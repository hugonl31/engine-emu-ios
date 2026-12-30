#include "game.hpp"
// placeName 19033
Value f367(Value r_9824, Value type_9825, Box* NAMES13_9431) { 
return (truthy(({ Value t5034; t5034 = ({ const Value t5035 = get(NAMES13_9431->v, NM(497), SITE(3174)); if (t5035.none()) goto L5033; element(t5035, type_9825); }); L5033: t5034; })) ? ({ Value t5025 = add(({ const Value t5021 = r_9824; ({ const Value t5022[] = {element(element(get(NAMES13_9431->v, NM(497), SITE(3164)), type_9825), 0.0)}; invoke(t5021, NM(302), SITE(3165), t5022, uint32_t(1)); }); }), TX(197)); add(t5025, ({ const Value t5023 = r_9824; ({ const Value t5024[] = {element(element(get(NAMES13_9431->v, NM(497), SITE(3166)), type_9825), 1.0)}; invoke(t5023, NM(302), SITE(3167), t5024, uint32_t(1)); }); })); }) : ({ Value t5032 = ({ const Value t5026 = r_9824; ({ const Value t5027[] = {get(NAMES13_9431->v, NM(95), SITE(3168))}; invoke(t5026, NM(302), SITE(3169), t5027, uint32_t(1)); }); }); add(t5032, ({ const Value t5028 = r_9824; ({ const Value t5029[] = {({ const Value t5031 = element(get(NAMES13_9431->v, NM(96), SITE(3170)), type_9825); truthy(t5031) ? t5031 : ({ Value t5030 = get(NAMES13_9431->v, NM(96), SITE(3171)); element(t5030, get(NAMES13_9431->v, NM(447), SITE(3172))); }); })}; invoke(t5028, NM(302), SITE(3173), t5029, uint32_t(1)); }); })); }));
}
// idOf3 19045
double f373(double j_9839, double i_9840, Box* N8_9444) { 
return ((j_9839 * num(N8_9444->v)) + i_9840);
}
// function 19557
Value w428(const Call& c) { (void)c;     Value R3_10000 = c[0]; 
return Value((truthy(get(R3_10000, NM(459), SITE(3386))) ? 1.0 : 0.0));
}
// bodies 22154
Value f503(Value T4_10564, Value o_10565, Value out10_10566) { Globals& G = *now_; if (missing(out10_10566)) out10_10566 = Value(array()); 
(void)({ const double t6577 = 0.0; set(out10_10566, NM(54), Value(t6577), SITE(4412)); t6577; });
Value g_10567 = get(o_10565, NM(608), SITE(4413)); Value p_10568 = ({ const Value t6578[] = {o_10565}; call(G.partsOf_789, undefined, t6578, uint32_t(1)); }); double y_10569 = (-(num(({ const Value t6579 = get(T4_10564, NM(4), SITE(4414)); ({ const Value t6580[] = {get(o_10565, NM(77), SITE(4415)), get(o_10565, NM(53), SITE(4416)), get(o_10565, NM(114), SITE(4417))}; invoke(t6579, NM(108), SITE(4418), t6580, uint32_t(3)); }); })) - 30.0)); Value w_10570 = ({ const Value t6581[] = {o_10565}; call(G.halfOf_800, undefined, t6581, uint32_t(1)); });
if (!truthy(p_10568)) {
{
(void)({ const Value t6582 = out10_10566; ({ const Value t6583[] = {made(SHAPE(81), {get(o_10565, NM(77), SITE(4419)), Value(y_10569), (truthy(g_10567) ? get(g_10567, NM(602), SITE(4420)) : Value(0.0)), Value((num(get(o_10565, NM(58), SITE(4421))) / 2.0)), w_10570})}; invoke(t6582, NM(2), SITE(4422), t6583, uint32_t(1)); }); });
return out10_10566;
}
}
Value mid5_10571 = (less(lengthOf(p_10568, SITE(4428)), Value(1.0), 1) ? Value((({ Value t6586 = ({ Value t6585 = ({ Value t6584 = get(element(p_10568, 0.0), NM(53), SITE(4423)); add(t6584, Value((num(get(element(p_10568, 0.0), NM(58), SITE(4424))) / 2.0))); }); add(t6585, get(element(p_10568, 1.0), NM(53), SITE(4425))); }); (num(t6586) - (num(get(element(p_10568, 1.0), NM(58), SITE(4426))) / 2.0)); }) / 2.0)) : get(element(p_10568, 0.0), NM(53), SITE(4427)));
(void)({ const Value t6587 = p_10568; ({ const Value t6588[] = {Value(function(w504, "", 2, {out10_10566, o_10565, mid5_10571, Value(y_10569), g_10567, w_10570}, 2))}; invoke(t6587, NM(21), SITE(4429), t6588, uint32_t(1)); }); });
return out10_10566;
}
// function 25318
Value w549(const Call& c) { (void)c;   const Value kit5_10849 = c.fn->held_()[0]; const Value o_10819 = c.fn->held_()[1]; const Value R3_10854 = c.fn->held_()[2]; const Value L3_10855 = c.fn->held_()[3];   
return f554(kit5_10849, get(o_10819, NM(57), SITE(5057)), R3_10854, false, L3_10855);
}
// straw 25592
Value f558(Value a2_11009, Value b_11010, Value S37_10988, Value tint4_10983, Value c2_10980, Value w_10981, Value line8_10984) { Globals& G = *now_; 
Value p_11011 = listed({add(element(S37_10988, 0.0), Value(0.13)), add(element(S37_10988, 1.0), Value(0.1))}); Value d_11012 = ({ const Value t7738[] = {Value((num(element(p_11011, 0.0)) - num(a2_11009))), Value((num(element(p_11011, 1.0)) - num(b_11010)))}; call(G.hypot2_852, undefined, t7738, uint32_t(2)); });
if (less(d_11012, Value(0.36), 1)) {
{
(void)({ Value t7740 = listed({listed({a2_11009, b_11010}), listed({add(a2_11009, Value(0.02)), add(b_11010, Value(0.1))})}); f556(t7740, 0.014, ({ const Value t7739[] = {TX(339)}; call(tint4_10983, undefined, t7739, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
}
(void)({ const Value t7742 = ({ const Value t7741[] = {TX(339)}; call(tint4_10983, undefined, t7741, uint32_t(1)); }); set(c2_10980, NM(158), t7742, SITE(5291)); t7742; });
(void)({ const Value t7744 = ({ const Value t7743[] = {Value(0.014), Value((0.9 * num(w_10981)))}; call(G.max2_849, undefined, t7743, uint32_t(2)); }); set(c2_10980, NM(162), t7744, SITE(5292)); t7744; });
(void)({ const Value t7745 = c2_10980; invoke(t7745, NM(159), SITE(5293), nullptr, uint32_t(0)); });
(void)({ const Value t7746 = c2_10980; ({ const Value t7747[] = {a2_11009, b_11010}; invoke(t7746, NM(166), SITE(5294), t7747, uint32_t(2)); }); });
(void)({ const Value t7748 = c2_10980; ({ const Value t7749[] = {add(a2_11009, Value(0.01)), add(b_11010, Value(0.09)), element(p_11011, 0.0), element(p_11011, 1.0)}; invoke(t7748, NM(212), SITE(5295), t7749, uint32_t(4)); }); });
(void)({ const Value t7750 = c2_10980; invoke(t7750, NM(163), SITE(5296), nullptr, uint32_t(0)); });
return undefined;
}
// gascan 25709
Value w581(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ double t7879 = (num(x_10991) - 0.14); double t7880 = (num(y_10992) - 0.34); f555(Value(t7879), Value(t7880), 0.3, 0.3, ({ const Value t7878[] = {TX(364)}; call(tint4_10983, undefined, t7878, uint32_t(1)); }), undefined, area5_10986); });
(void)f556(listed({listed({Value((num(x_10991) - 0.06)), Value((num(y_10992) - 0.04))}), listed({add(x_10991, Value(0.04)), Value((num(y_10992) - 0.04))})}), 0.03, undefined, line8_10984, c2_10980, w_10981);
return undefined;
}
// pad 25908
Value w634(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
(void)({ double t8110 = (num(x_10991) - 0.02); double t8111 = (num(y_10992) - 0.06); f555(Value(t8110), Value(t8111), 0.24, 0.17, ({ const Value t8109[] = {TX(420)}; call(tint4_10983, undefined, t8109, uint32_t(1)); }), undefined, area5_10986); });
(void)({ double t8113 = (num(y_10992) - 0.04); f555(x_10991, Value(t8113), 0.2, 0.13, ({ const Value t8112[] = {TX(421)}; call(tint4_10983, undefined, t8112, uint32_t(1)); }), Value(false), area5_10986); });
return undefined;
}
// lower2 26554
Value f665(Value L3_11281, Value col_11282, Box* c2_11072) { Globals& G = *now_; 
(void)({ const Value t8933 = c2_11072->v; invoke(t8933, NM(159), SITE(5788), nullptr, uint32_t(0)); });
for (Walk t8934(L3_11281); t8934.next();) { Value l_11283 = t8934.now();
(void)({ Value t8937 = c2_11072->v; Value t8938 = listed({listed({({ const Value t8935[] = {element(element(get(l_11283, NM(221), SITE(5789)), 1.0), 0.0), element(element(get(l_11283, NM(221), SITE(5790)), 2.0), 0.0), Value(0.6)}; call(G.mix3_223, undefined, t8935, uint32_t(3)); }), ({ const Value t8936[] = {element(element(get(l_11283, NM(221), SITE(5791)), 1.0), 1.0), element(element(get(l_11283, NM(221), SITE(5792)), 2.0), 1.0), Value(0.6)}; call(G.mix3_223, undefined, t8936, uint32_t(3)); })}), element(get(l_11283, NM(221), SITE(5793)), 2.0), element(get(l_11283, NM(221), SITE(5794)), 3.0), element(get(l_11283, NM(221), SITE(5795)), 4.0)}); f652(t8937, t8938, listed({Value((num(element(get(l_11283, NM(4), SITE(5796)), 2.0)) * 0.96)), Value((num(element(get(l_11283, NM(4), SITE(5797)), 2.0)) * 1.02)), Value((num(element(get(l_11283, NM(4), SITE(5798)), 3.0)) * 1.03)), Value((num(element(get(l_11283, NM(4), SITE(5799)), 4.0)) * 1.03))})); });
}
(void)({ const Value t8939 = col_11282; set(c2_11072->v, NM(25), t8939, SITE(5800)); t8939; });
(void)({ const Value t8940 = c2_11072->v; invoke(t8940, NM(161), SITE(5801), nullptr, uint32_t(0)); });
return undefined;
}
// function 28374
Value w727(const Call& c) { (void)c;   Box* c2_11745 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_11757 = c.fn->held_()[1]; Box* A3_11769 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_11750 = c.fn->held_()[3]; const Value f3_11794 = c.fn->held_()[4];  Value g_11795 = c[0]; 
Value k_11796 = c2_11745->v;
(void)(A3_11769->v = (equal(g_11795, c2_11745->v) ? al_11757 : Value(1.0)));
(void)(c2_11745->v = g_11795);
(void)({ const Value t11168 = K_11750; ({ const Value t11169[] = {g_11795}; invoke(t11168, NM(101), SITE(7131), t11169, uint32_t(1)); }); });
(void)call(f3_11794, undefined, nullptr, uint32_t(0));
(void)(c2_11745->v = k_11796);
(void)({ const Value t11170 = K_11750; ({ const Value t11171[] = {k_11796}; invoke(t11170, NM(101), SITE(7132), t11171, uint32_t(1)); }); });
return undefined;
}
// shopBack 30126
Value f796(Value K_12334, Value i_12335) { Globals& G = *now_; 
const Value t12656 = K_12334; needObject(t12656); Value c2_12336 = get(t12656, NM(128), SITE(8096)); Value world_12337 = get(t12656, NM(119), SITE(8097)); Value css12_12338 = get(t12656, NM(233), SITE(8098)); Value mixc16_12339 = get(t12656, NM(234), SITE(8099)); Value L3_12340 = get(t12656, NM(171), SITE(8100)); Value PX_12341 = get(t12656, NM(296), SITE(8101)); Value PY_12342 = get(t12656, NM(297), SITE(8102)); Value X02_12343 = get(t12656, NM(117), SITE(8103)); Value X12_12344 = get(t12656, NM(118), SITE(8104)); Value line8_12345 = get(t12656, NM(48), SITE(8105)); Value white2_12346 = get(t12656, NM(332), SITE(8106)); double a2_12347 = Jmax((({ Value t12657 = get(i_12335, NM(77), SITE(8107)); (num(t12657) - num(get(G.STOP_674, NM(100), SITE(8108)))); }) - 30.0), num(X02_12343)); double b_12348 = Jmin(num(add(({ Value t12658 = get(i_12335, NM(77), SITE(8109)); add(t12658, get(G.STOP_674, NM(100), SITE(8110))); }), Value(30.0))), num(X12_12344));
if ((b_12348 <= a2_12347)) {
return undefined;
}
Value XS_12349 = ({ const Value t12659 = K_12334; ({ const Value t12660[] = {Value(a2_12347), Value(b_12348), Value(3.0)}; invoke(t12659, NM(366), SITE(8111), t12660, uint32_t(3)); }); }); double n3_12350 = (num(lengthOf(XS_12349, SITE(8112))) - 1.0);
Value near13_12351 = Value(function(w797, "near13", 1, {i_12335}, 2)); Value far7_12352 = Value(function(w798, "far7", 1, {i_12335}, 2));
(void)f752(K_12334, i_12335, XS_12349);
Value tar5_12354 = ({ const Value t12661[] = {({ const Value t12662 = L3_12340; ({ const Value t12663[] = {({ const Value t12667 = ({ Value t12665; t12665 = ({ const Value t12666 = get(get(get(K_12334, NM(119), SITE(8113)), NM(78), SITE(8114)), NM(522), SITE(8115)); if (t12666.none()) goto L12664; get(t12666, NM(364), SITE(8116)); }); L12664: t12665; }); truthy(t12667) ? t12667 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t12662, NM(267), SITE(8117), t12663, uint32_t(1)); }); }), get(get(K_12334, NM(171), SITE(8118)), NM(48), SITE(8119)), Value(0.08)}; call(mixc16_12339, undefined, t12661, uint32_t(3)); });
(void)({ const Value t12668 = c2_12336; invoke(t12668, NM(159), SITE(8120), nullptr, uint32_t(0)); });
(void)f799(near13_12351, undefined, n3_12350, XS_12349, c2_12336, PX_12341, PY_12342, world_12337);
(void)f799(far7_12352, Value(true), n3_12350, XS_12349, c2_12336, PX_12341, PY_12342, world_12337);
(void)({ const Value t12669 = c2_12336; invoke(t12669, NM(164), SITE(8121), nullptr, uint32_t(0)); });
(void)({ const Value t12674 = ({ const Value t12670[] = {(less(white2_12346, Value(0.3), 1) ? ({ const Value t12671[] = {tar5_12354, ({ const Value t12672 = L3_12340; ({ const Value t12673[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t12672, NM(267), SITE(8122), t12673, uint32_t(1)); }); }), Value((0.25 * num(white2_12346)))}; call(mixc16_12339, undefined, t12671, uint32_t(3)); }) : tar5_12354)}; call(css12_12338, undefined, t12670, uint32_t(1)); }); set(c2_12336, NM(25), t12674, SITE(8123)); t12674; });
(void)({ const Value t12675 = c2_12336; invoke(t12675, NM(161), SITE(8124), nullptr, uint32_t(0)); });
if (less(get(get(K_12334, NM(120), SITE(8125)), NM(488), SITE(8126)), Value(0.05), 1)) {
{
(void)({ const Value t12678 = ({ const Value t12676[] = {({ const Value t12677[] = {get(L3_12340, NM(274), SITE(8127)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12339, undefined, t12677, uint32_t(3)); }), Value((0.24 * num(get(get(K_12334, NM(120), SITE(8128)), NM(488), SITE(8129)))))}; call(css12_12338, undefined, t12676, uint32_t(2)); }); set(c2_12336, NM(25), t12678, SITE(8130)); t12678; });
(void)({ const Value t12679 = c2_12336; invoke(t12679, NM(161), SITE(8131), nullptr, uint32_t(0)); });
}
}
Value mark_12355 = ({ const Value t12680[] = {get(L3_12340, NM(48), SITE(8132)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc16_12339, undefined, t12680, uint32_t(3)); });
(void)f800(Value(function(w801, "", 1, {near13_12351, i_12335}, 2)), 0.75, 1.4, c2_12336, n3_12350, XS_12349, PX_12341, PY_12342, world_12337, css12_12338, mark_12355);
(void)f800(Value(function(w802, "", 1, {far7_12352, i_12335}, 2)), 0.45, 1.0, c2_12336, n3_12350, XS_12349, PX_12341, PY_12342, world_12337, css12_12338, mark_12355);
Value slab2_12357 = Value(function(w803, "slab2", 5, {X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338}, 2));
(void)({ double t12684 = (num(get(i_12335, NM(77), SITE(8133))) - 17.0); Value t12685 = add(get(i_12335, NM(77), SITE(8134)), Value(17.0)); f803(Value(t12684), t12685, Value(11.45), Value(23.9), ({ const Value t12681[] = {({ const Value t12682 = L3_12340; ({ const Value t12683[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t12682, NM(267), SITE(8135), t12683, uint32_t(1)); }); }), get(L3_12340, NM(78), SITE(8136)), Value(0.1)}; call(mixc16_12339, undefined, t12681, uint32_t(3)); }), undefined, X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338); });
if (less(get(L3_12340, NM(203), SITE(8137)), Value(0.01), 1)) {
{
(void)({ double t12686 = (num(get(i_12335, NM(77), SITE(8138))) - 19.0); Value t12687 = add(get(i_12335, NM(77), SITE(8139)), Value(19.0)); Value t12688 = listed({Value(255.0), Value(226.0), Value(178.0)}); f803(Value(t12686), t12687, Value(13.9), Value(23.4), t12688, Value((0.2 * num(get(L3_12340, NM(203), SITE(8140))))), X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338); });
(void)({ double t12689 = (num(get(i_12335, NM(77), SITE(8141))) - 19.0); Value t12690 = add(get(i_12335, NM(77), SITE(8142)), Value(19.0)); Value t12691 = listed({Value(255.0), Value(226.0), Value(178.0)}); f803(Value(t12689), t12690, Value(11.45), Value(13.9), t12691, Value((0.1 * num(get(L3_12340, NM(203), SITE(8143))))), X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338); });
}
}
(void)({ Value t12692 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f804(K_12334, i_12335, slab2_12357, mark_12355, t12692, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_12380 = 0.0;
for (; ({ double t12694 = q2_12380; less(Value(t12694), get(G.STOP_674, NM(875), SITE(8144)), 0); }); (q2_12380 = (q2_12380 + 1.0))) {
{
Value X_12381 = ({ const Value t12695[] = {i_12335, Value(q2_12380)}; call(G.dockAt_680, undefined, t12695, uint32_t(2)); });
for (Walk t12696(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t12696.next();) { const Value t12697 = listOf(t12696.now()); Value za_12382 = element(t12697, 0.0); Value zb_12383 = element(t12697, 1.0);
(void)({ double t12698 = (num(X_12381) - 2.7); f803(Value(t12698), add(X_12381, Value(2.7)), za_12382, zb_12383, mark_12355, Value(0.55), X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338); });
}
}
} }
return undefined;
}
Value w796(const Call& c) { (void)c;  return Value(f796(c[0], c[1])); }
// H6 30200
Value f808(Value X_12424, Value level2_12413, Value world_12415) { 
return ({ const Value t12782 = level2_12413; !t12782.none() ? t12782 : ({ const Value t12780 = world_12415; ({ const Value t12781[] = {X_12424}; invoke(t12780, NM(40), SITE(8192), t12781, uint32_t(1)); }); }); });
}
// table2 31162
Value f886(Value B12_12796, Value look7_12797, Value P14_12798, Value x_12799, Value r_12800) { 
Value w_12801 = ({ const Value t13614[] = {get(look7_12797, NM(621), SITE(8760))}; call(P14_12798, undefined, t13614, uint32_t(1)); }); Value leg3_12802 = ({ const Value t13615[] = {({ const Value t13616 = get(look7_12797, NM(621), SITE(8761)); ({ const Value t13617[] = {Value(function(w887, "", 1, {}, 2))}; invoke(t13616, NM(16), SITE(8762), t13617, uint32_t(1)); }); })}; call(P14_12798, undefined, t13615, uint32_t(1)); });
for (Walk t13618(listed({Value((-1.0)), Value(1.0)})); t13618.next();) { Value q2_12804 = t13618.now();
{
(void)({ const Value t13619 = B12_12796; ({ const Value t13620[] = {Value((num(add(x_12799, Value((num(q2_12804) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_12801}; invoke(t13619, NM(214), SITE(8763), t13620, uint32_t(5)); }); });
(void)({ const Value t13621 = B12_12796; ({ const Value t13622[] = {Value((num(add(x_12799, Value((num(q2_12804) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_12802, Value(false)}; invoke(t13621, NM(214), SITE(8764), t13622, uint32_t(6)); }); });
(void)({ const Value t13623 = B12_12796; ({ const Value t13624[] = {add(add(x_12799, Value((num(q2_12804) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_12802, Value(false)}; invoke(t13623, NM(214), SITE(8765), t13624, uint32_t(6)); }); });
}
}
(void)({ const Value t13625 = B12_12796; ({ const Value t13626[] = {Value((num(x_12799) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_12801}; invoke(t13625, NM(214), SITE(8766), t13626, uint32_t(5)); }); });
(void)({ const Value t13627 = B12_12796; ({ const Value t13628[] = {Value((num(x_12799) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_12802, Value(false)}; invoke(t13627, NM(214), SITE(8767), t13628, uint32_t(6)); }); });
(void)({ const Value t13629 = B12_12796; ({ const Value t13630[] = {add(x_12799, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_12802, Value(false)}; invoke(t13629, NM(214), SITE(8768), t13630, uint32_t(6)); }); });
(void)({ r_12800; undefined; });
return undefined;
}
// function 31433
static Sleeper g896(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12856 = c[0]; 
Value o_12857 = ({ const Value t13887 = S37_12856; ({ const Value t13888[] = {({ Obj* t13889 = object(3); copyInto(t13889, ({ const Value t13890 = S37_12856; ({ const Value t13891[] = {TX(671)}; invoke(t13890, NM(909), SITE(8812), t13891, uint32_t(1)); }); })); t13889->put(NM(143), Value(2.0)); t13889->put(NM(144), TX(922)); Value{t13889}; }), ({ const Value t13892 = S37_12856; ({ const Value t13893[] = {TX(12), TX(9)}; invoke(t13892, NM(919), SITE(8813), t13893, uint32_t(2)); }); })}; invoke(t13887, NM(920), SITE(8814), t13888, uint32_t(2)); }); }); Value d_12858 = ({ const Value t13894 = S37_12856; ({ const Value t13895[] = {TX(695), o_12857}; invoke(t13894, NM(921), SITE(8815), t13895, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13896 = o_12857; ({ const Value t13897[] = {get(S37_12856, NM(7), SITE(8816)), get(S37_12856, NM(108), SITE(8817)), made(SHAPE(181), {Value(0.8)})}; invoke(t13896, NM(918), SITE(8818), t13897, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13898[] = {S37_12856, d_12858, Value(2.0)}; call(G.sniff_6073, undefined, t13898, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13899[] = {S37_12856, d_12858, Value(true)}; call(G.pee_6074, undefined, t13899, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13900 = o_12857; ({ const Value t13901[] = {TX(789), Value(3.0), made(SHAPE(104), {TX(781)})}; invoke(t13900, NM(922), SITE(8819), t13901, uint32_t(3)); }); })});
Value big3_12859 = ({ const Value t13902 = S37_12856; ({ const Value t13903[] = {TX(684), TX(9)}; invoke(t13902, NM(920), SITE(8820), t13903, uint32_t(2)); }); }); Value e_12860 = ({ const Value t13904 = S37_12856; ({ const Value t13905[] = {({ const Value t13906[] = {S37_12856}; call(G.breed_1130, undefined, t13906, uint32_t(1)); }), big3_12859}; invoke(t13904, NM(921), SITE(8821), t13905, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13907 = big3_12859; ({ const Value t13908[] = {add(get(S37_12856, NM(7), SITE(8822)), Value(2.2)), get(S37_12856, NM(108), SITE(8823))}; invoke(t13907, NM(918), SITE(8824), t13908, uint32_t(2)); }); })});
(void)({ const Value t13909[] = {S37_12856, d_12858, Value((-14.0))}; call(G.bark_1131, undefined, t13909, uint32_t(3)); });
(void)({ const bool t13910 = true; set(d_12858, NM(923), Value(t13910), SITE(8825)); t13910; });
{ double i_12861 = 0.0;
for (; (i_12861 < 3.0); (i_12861 = (i_12861 + 1.0))) {
{
(void)(co_await Each{({ const Value t13912 = d_12858; ({ const Value t13913[] = {add(get(S37_12856, NM(7), SITE(8826)), Value(0.9)), Value((num(get(S37_12856, NM(108), SITE(8827))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t13912, NM(918), SITE(8828), t13913, uint32_t(3)); }); })});
(void)({ const Value t13914[] = {S37_12856, d_12858, Value((-16.0))}; call(G.bark_1131, undefined, t13914, uint32_t(3)); });
(void)(co_await Each{({ const Value t13915 = d_12858; ({ const Value t13916[] = {add(get(S37_12856, NM(7), SITE(8829)), Value(0.5)), Value((num(get(S37_12856, NM(108), SITE(8830))) - 0.1))}; invoke(t13915, NM(918), SITE(8831), t13916, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t13917 = S37_12856; ({ const Value t13918[] = {({ const Value t13919 = big3_12859; ({ const Value t13920[] = {TX(792), Value(2.0)}; invoke(t13919, NM(922), SITE(8832), t13920, uint32_t(2)); }); }), ({ const Value t13921 = o_12857; ({ const Value t13922[] = {TX(923), Value(2.0)}; invoke(t13921, NM(922), SITE(8833), t13922, uint32_t(2)); }); })}; invoke(t13917, NM(270), SITE(8834), t13918, uint32_t(2)); }); })});
(void)({ const bool t13923 = false; set(d_12858, NM(923), Value(t13923), SITE(8835)); t13923; });
(void)({ const Value t13924 = S37_12856; ({ const Value t13925[] = {({ const Value t13926 = big3_12859; ({ const Value t13927[] = {Value(1.0)}; invoke(t13926, NM(924), SITE(8836), t13927, uint32_t(1)); }); })}; invoke(t13924, NM(317), SITE(8837), t13925, uint32_t(1)); }); });
(void)({ e_12860; undefined; });
(void)(co_await Each{({ const Value t13928 = o_12857; ({ const Value t13929[] = {Value((-1.0)), made(SHAPE(181), {Value(0.9)})}; invoke(t13928, NM(924), SITE(8838), t13929, uint32_t(2)); }); })});
co_return undefined;
}
Value w896(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g896(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31986
static Sleeper g986(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13048 = c[0]; 
Value c2_13049 = listed({({ const Value t15076 = S37_13048; ({ const Value t15077[] = {TX(1006), Value((num(get(S37_13048, NM(7), SITE(9612))) - 0.7)), add(get(S37_13048, NM(108), SITE(9613)), Value(0.05))}; invoke(t15076, NM(927), SITE(9614), t15077, uint32_t(3)); }); }), ({ const Value t15078 = S37_13048; ({ const Value t15079[] = {TX(1006), add(get(S37_13048, NM(7), SITE(9615)), Value(0.7)), add(get(S37_13048, NM(108), SITE(9616)), Value(0.05)), made(SHAPE(189), {TX(842)})}; invoke(t15078, NM(927), SITE(9617), t15079, uint32_t(4)); }); })}); Value l_13050 = ({ const Value t15080[] = {S37_13048, Value(function(w987, "", 1, {}, 2)), Value(2.0)}; call(G.group_1109, undefined, t15080, uint32_t(3)); });
(void)(co_await Each{({ const Value t15081 = S37_13048; ({ const Value t15082[] = {({ const Value t15083 = element(l_13050, 1.0); ({ const Value t15084[] = {Value((num(get(S37_13048, NM(7), SITE(9618))) - 0.7)), get(S37_13048, NM(108), SITE(9619))}; invoke(t15083, NM(918), SITE(9620), t15084, uint32_t(2)); }); }), ({ const Value t15085 = element(l_13050, 0.0); ({ const Value t15086[] = {add(get(S37_13048, NM(7), SITE(9621)), Value(0.7)), get(S37_13048, NM(108), SITE(9622))}; invoke(t15085, NM(918), SITE(9623), t15086, uint32_t(2)); }); })}; invoke(t15081, NM(270), SITE(9624), t15082, uint32_t(2)); }); })});
(void)({ const Value t15087 = l_13050; ({ const Value t15088[] = {Value(function(w988, "", 1, {}, 2))}; invoke(t15087, NM(21), SITE(9625), t15088, uint32_t(1)); }); });
{ double i_13053 = 0.0;
for (; (i_13053 < 6.0); (i_13053 = (i_13053 + 1.0))) {
{

(void)(co_await Each{({ const Value t15090 = S37_13048; ({ Arr* t15091 = array(1); spread(t15091, ({ const Value t15092 = l_13050; ({ const Value t15093[] = {Value(function(w990, "", 1, {S37_13048}, 2))}; invoke(t15092, NM(16), SITE(9626), t15093, uint32_t(1)); }); })); const Value t15091r = invoke(t15090, NM(270), SITE(9627), t15091->a, uint32_t(t15091->n)); keep(t15091); t15091r; }); })});
if (truthy(({ const Value t15094 = S37_13048; ({ const Value t15095[] = {Value(0.2)}; invoke(t15094, NM(221), SITE(9628), t15095, uint32_t(1)); }); }))) {
(void)({ const Value t15096 = S37_13048; ({ const Value t15097[] = {TX(1007), Value((-26.0)), element(l_13050, 0.0)}; invoke(t15096, NM(902), SITE(9629), t15097, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t15098 = l_13050; ({ const Value t15099[] = {Value(function(w991, "", 1, {}, 2))}; invoke(t15098, NM(21), SITE(9630), t15099, uint32_t(1)); }); });
(void)({ const Value t15100 = c2_13049; ({ const Value t15101[] = {Value(function(w992, "", 1, {}, 2))}; invoke(t15100, NM(21), SITE(9631), t15101, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15102 = S37_13048; ({ Arr* t15103 = array(1); spread(t15103, ({ const Value t15104 = l_13050; ({ const Value t15105[] = {Value(function(w993, "", 1, {}, 2))}; invoke(t15104, NM(16), SITE(9632), t15105, uint32_t(1)); }); })); const Value t15103r = invoke(t15102, NM(270), SITE(9633), t15103->a, uint32_t(t15103->n)); keep(t15103); t15103r; }); })});
co_return undefined;
}
Value w986(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g986(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32156
static Sleeper g1019(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13112 = c[0]; 
Value l_13113 = ({ const Value t15454[] = {S37_13112, listed({TX(39), TX(671)}), Value(3.0)}; call(G.group_1109, undefined, t15454, uint32_t(3)); });
(void)({ const Value t15455 = l_13113; ({ const Value t15456[] = {Value(function(w1020, "", 1, {}, 2))}; invoke(t15455, NM(21), SITE(9879), t15456, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15457 = S37_13112; ({ Arr* t15458 = array(1); spread(t15458, ({ const Value t15459 = l_13113; ({ const Value t15460[] = {Value(function(w1021, "", 2, {S37_13112}, 2))}; invoke(t15459, NM(16), SITE(9880), t15460, uint32_t(1)); }); })); const Value t15458r = invoke(t15457, NM(270), SITE(9881), t15458->a, uint32_t(t15458->n)); keep(t15458); t15458r; }); })});
for (Walk t15461(listed({TX(1025), TX(1035), TX(815), TX(1035), TX(256), TX(730), TX(908)})); t15461.next();) { Value p_13117 = t15461.now();
{
Value d_13118 = ({ const Value t15462 = S37_13112; ({ const Value t15463[] = {Value((-1.0)), Value(1.0)}; invoke(t15462, NM(919), SITE(9882), t15463, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15464 = S37_13112; ({ Arr* t15465 = array(1); spread(t15465, ({ const Value t15466 = l_13113; ({ const Value t15467[] = {Value(function(w1022, "", 1, {p_13117, d_13118}, 2))}; invoke(t15466, NM(16), SITE(9883), t15467, uint32_t(1)); }); })); const Value t15465r = invoke(t15464, NM(270), SITE(9884), t15465->a, uint32_t(t15465->n)); keep(t15465); t15465r; }); })});
}
}
(void)(co_await Each{({ const Value t15468 = S37_13112; ({ Arr* t15469 = array(1); spread(t15469, ({ const Value t15470 = l_13113; ({ const Value t15471[] = {Value(function(w1023, "", 1, {}, 2))}; invoke(t15470, NM(16), SITE(9885), t15471, uint32_t(1)); }); })); const Value t15469r = invoke(t15468, NM(270), SITE(9886), t15469->a, uint32_t(t15469->n)); keep(t15469); t15469r; }); })});
co_return undefined;
}
Value w1019(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1019(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32461
static Sleeper g1070(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_12854 = c.fn->held_()[0]; Value S37_13219 = c[0]; 
Value a2_13220 = ({ const Value t16113 = S37_13219; ({ const Value t16114[] = {({ const Value t16115 = S37_13219; ({ const Value t16116[] = {TX(679), ({ Obj* t16117 = object(2); copyInto(t16117, CREW_12854); t16117->put(NM(653), ({ 0.0; undefined; })); Value{t16117}; })}; invoke(t16115, NM(909), SITE(10343), t16116, uint32_t(2)); }); }), TX(687)}; invoke(t16113, NM(920), SITE(10344), t16114, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16118 = a2_13220; ({ const Value t16119[] = {get(S37_13219, NM(7), SITE(10345)), get(S37_13219, NM(108), SITE(10346)), made(SHAPE(191), {Value(true)})}; invoke(t16118, NM(918), SITE(10347), t16119, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16120 = a2_13220; ({ const Value t16121[] = {TX(908), Value(1.7)}; invoke(t16120, NM(922), SITE(10348), t16121, uint32_t(2)); }); })});
(void)({ const Value t16122 = S37_13219; ({ const Value t16123[] = {TX(707), Value((-24.0)), a2_13220, Value(0.6)}; invoke(t16122, NM(902), SITE(10349), t16123, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16124 = a2_13220; ({ const Value t16125[] = {TX(692), ({ const Value t16126 = S37_13219; ({ const Value t16127[] = {Value(5.0), Value(8.0)}; invoke(t16126, NM(115), SITE(10350), t16127, uint32_t(2)); }); }), made(SHAPE(104), {TX(781)})}; invoke(t16124, NM(922), SITE(10351), t16125, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16128 = a2_13220; ({ const Value t16129[] = {TX(470), Value(1.6)}; invoke(t16128, NM(922), SITE(10352), t16129, uint32_t(2)); }); })});
if (truthy(({ const Value t16130 = S37_13219; ({ const Value t16131[] = {Value(0.5)}; invoke(t16130, NM(221), SITE(10353), t16131, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t16132 = a2_13220; ({ const Value t16133[] = {TX(919), Value(3.0), made(SHAPE(104), {TX(693)})}; invoke(t16132, NM(922), SITE(10354), t16133, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t16134 = a2_13220; ({ const Value t16135[] = {TX(908), Value(1.7)}; invoke(t16134, NM(922), SITE(10355), t16135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16136 = a2_13220; ({ const Value t16137[] = {TX(908), Value(1.7)}; invoke(t16136, NM(922), SITE(10356), t16137, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16138 = a2_13220; ({ const Value t16139[] = {TX(687), made(SHAPE(191), {Value(true)})}; invoke(t16138, NM(924), SITE(10357), t16139, uint32_t(2)); }); })});
co_return undefined;
}
Value w1070(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1070(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33223
Value w1175(const Call& c) { (void)c;   const Value a2_13448 = c.fn->held_()[0];  Value q2_13453 = c[0]; 
return Value(!equal(q2_13453, a2_13448));
}
// function 33660
Value w1213(const Call& c) { (void)c;   const Value S37_13531 = c.fn->held_()[0];   
return ({ const Value t18769 = get(get(S37_13531, NM(939), SITE(12143)), NM(787), SITE(12144)); truthy(t18769) ? t18769 : Value(less(get(get(S37_13531, NM(939), SITE(12145)), NM(947), SITE(12146)), Value(0.4), 1)); });
}
// function 33792
static Sleeper g1230(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13567 = c.fn->held_()[0]; const Value k_13569 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18994 = S37_13567; ({ const Value t18995[] = {Value(1.6)}; invoke(t18994, NM(856), SITE(12312), t18995, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18996 = k_13569; ({ const Value t18997[] = {Value(1.0), made(SHAPE(181), {Value(1.2)})}; invoke(t18996, NM(924), SITE(12313), t18997, uint32_t(2)); }); })});
co_return undefined;
}
Value w1230(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1230(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34107
static Sleeper g1265(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13668 = c[0]; 
Value a2_13669 = ({ const Value t19544 = S37_13668; ({ const Value t19545[] = {({ const Value t19546 = S37_13668; ({ const Value t19547[] = {TX(672), TX(912), TX(689)}; invoke(t19546, NM(919), SITE(12633), t19547, uint32_t(3)); }); }), ({ const Value t19548 = S37_13668; ({ const Value t19549[] = {TX(12), TX(9)}; invoke(t19548, NM(919), SITE(12634), t19549, uint32_t(2)); }); })}; invoke(t19544, NM(920), SITE(12635), t19545, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19550 = a2_13669; ({ const Value t19551[] = {Value((num(get(G.WC_1085, NM(861), SITE(12636))) - 0.5)), get(G.Z_1127, NM(341), SITE(12637)), made(SHAPE(191), {Value(true)})}; invoke(t19550, NM(918), SITE(12638), t19551, uint32_t(3)); }); })});
{ double i_13671 = 0.0;
for (; (i_13671 < 3.0); (i_13671 = (i_13671 + 1.0))) {
{
(void)({ const double t19553 = 1.0; set(a2_13669, NM(114), Value(t19553), SITE(12639)); t19553; });
(void)({ const Value t19554 = S37_13668; ({ const Value t19555[] = {TX(1210), Value((-22.0)), a2_13669}; invoke(t19554, NM(902), SITE(12640), t19555, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19556 = a2_13669; ({ const Value t19557[] = {TX(1148), Value(0.9)}; invoke(t19556, NM(922), SITE(12641), t19557, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19558 = a2_13669; ({ const Value t19559[] = {TX(708), ({ const Value t19560 = S37_13668; ({ const Value t19561[] = {Value(2.0), Value(4.0)}; invoke(t19560, NM(115), SITE(12642), t19561, uint32_t(2)); }); })}; invoke(t19558, NM(922), SITE(12643), t19559, uint32_t(2)); }); })});
}
} }
(void)({ const Value t19562 = a2_13669; ({ const Value t19563[] = {TX(1053), Value((-20.0))}; invoke(t19562, NM(967), SITE(12644), t19563, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19564 = a2_13669; ({ const Value t19565[] = {TX(923), Value(2.4)}; invoke(t19564, NM(922), SITE(12645), t19565, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19566 = a2_13669; ({ const Value t19567[] = {Value(16.5), get(G.Z_1127, NM(533), SITE(12646)), made(SHAPE(191), {Value(true)})}; invoke(t19566, NM(918), SITE(12647), t19567, uint32_t(3)); }); })});
(void)({ const Value t19568 = S37_13668; ({ const Value t19569[] = {TX(1204), Value((-27.0)), a2_13669}; invoke(t19568, NM(902), SITE(12648), t19569, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19570 = a2_13669; ({ const Value t19571[] = {TX(1206), Value(8.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19570, NM(922), SITE(12649), t19571, uint32_t(3)); }); })});
Value o_13670 = ({ const Value t19572 = S37_13668; ({ const Value t19573[] = {TX(671), get(G.WC_1085, NM(861), SITE(12650)), get(G.Z_1127, NM(341), SITE(12651))}; invoke(t19572, NM(448), SITE(12652), t19573, uint32_t(3)); }); });
(void)({ const double t19574 = 1.0; set(o_13670, NM(114), Value(t19574), SITE(12653)); t19574; });
(void)({ const Value t19575 = S37_13668; ({ const Value t19576[] = {TX(1127), Value((-24.0)), o_13670}; invoke(t19575, NM(902), SITE(12654), t19576, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19577 = o_13670; ({ const Value t19578[] = {TX(762), Value(2.0)}; invoke(t19577, NM(922), SITE(12655), t19578, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19579 = o_13670; ({ const Value t19580[] = {TX(792), Value(2.4)}; invoke(t19579, NM(922), SITE(12656), t19580, uint32_t(2)); }); })});
(void)({ const Value t19581 = S37_13668; ({ const Value t19582[] = {({ const Value t19583 = o_13670; ({ const Value t19584[] = {Value((-1.0))}; invoke(t19583, NM(924), SITE(12657), t19584, uint32_t(1)); }); })}; invoke(t19581, NM(317), SITE(12658), t19582, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19585 = a2_13669; ({ const Value t19586[] = {TX(926), Value(2.0)}; invoke(t19585, NM(922), SITE(12659), t19586, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19587 = a2_13669; ({ const Value t19588[] = {Value(1.0)}; invoke(t19587, NM(924), SITE(12660), t19588, uint32_t(1)); }); })});
co_return undefined;
}
Value w1265(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1265(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34315
static Sleeper g1299(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13749 = c[0]; 
Value a2_13750 = ({ const Value t20031 = S37_13749; ({ const Value t20032[] = {({ const Value t20033 = S37_13749; ({ const Value t20034[] = {TX(672), TX(718), TX(689)}; invoke(t20033, NM(919), SITE(12939), t20034, uint32_t(3)); }); }), TX(9)}; invoke(t20031, NM(920), SITE(12940), t20032, uint32_t(2)); }); });
(void)({ const Value t20035 = TX(151); set(a2_13750, NM(57), t20035, SITE(12941)); t20035; });
(void)(co_await Each{({ const Value t20036 = a2_13750; ({ const Value t20037[] = {get(S37_13749, NM(7), SITE(12942)), get(S37_13749, NM(108), SITE(12943))}; invoke(t20036, NM(918), SITE(12944), t20037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20038 = a2_13750; ({ const Value t20039[] = {TX(180), Value(2.0)}; invoke(t20038, NM(922), SITE(12945), t20039, uint32_t(2)); }); })});
(void)({ const Value t20040 = ({ 0.0; undefined; }); set(a2_13750, NM(57), t20040, SITE(12946)); t20040; });
Value c2_13751 = ({ const Value t20041 = S37_13749; ({ const Value t20042[] = {TX(1006), get(S37_13749, NM(7), SITE(12947)), add(get(S37_13749, NM(108), SITE(12948)), Value(0.04))}; invoke(t20041, NM(927), SITE(12949), t20042, uint32_t(3)); }); }); Value g_13752 = ({ const Value t20043 = S37_13749; ({ const Value t20044[] = {TX(1227), add(get(S37_13749, NM(7), SITE(12950)), Value(1.0)), get(S37_13749, NM(108), SITE(12951))}; invoke(t20043, NM(927), SITE(12952), t20044, uint32_t(3)); }); }); Value k_13753 = ({ const Value t20045 = S37_13749; ({ const Value t20046[] = {TX(763), add(get(S37_13749, NM(7), SITE(12953)), Value(1.0)), Value((num(get(S37_13749, NM(108), SITE(12954))) - 0.04)), made(SHAPE(231), {Value(0.8), Value(0.16)})}; invoke(t20045, NM(927), SITE(12955), t20046, uint32_t(4)); }); });
(void)({ const double t20047 = 1.0; set(a2_13750, NM(114), Value(t20047), SITE(12956)); t20047; });
(void)({ const Value t20048 = TX(866); set(a2_13750, NM(458), t20048, SITE(12957)); t20048; });
{ double i_13754 = 0.0;
for (; ({ double t20052 = i_13754; less(Value(t20052), ({ const Value t20050 = S37_13749; ({ const Value t20051[] = {Value(5.0), Value(7.0)}; invoke(t20050, NM(919), SITE(12958), t20051, uint32_t(2)); }); }), 0); }); (i_13754 = (i_13754 + 1.0))) {
(void)(co_await Each{({ const Value t20053 = a2_13750; ({ const Value t20054[] = {({ const Value t20055 = S37_13749; ({ const Value t20056[] = {TX(866), TX(1166), TX(1009), TX(866)}; invoke(t20055, NM(919), SITE(12959), t20056, uint32_t(4)); }); }), ({ const Value t20057 = S37_13749; ({ const Value t20058[] = {Value(5.0), Value(10.0)}; invoke(t20057, NM(115), SITE(12960), t20058, uint32_t(2)); }); }), made(SHAPE(107), {({ const Value t20059 = S37_13749; ({ const Value t20060[] = {TX(623), ({ 0.0; undefined; }), TX(676)}; invoke(t20059, NM(919), SITE(12961), t20060, uint32_t(3)); }); }), TX(1167)})}; invoke(t20053, NM(922), SITE(12962), t20054, uint32_t(3)); }); })});
} }
(void)({ const double t20061 = 0.0; set(a2_13750, NM(458), Value(t20061), SITE(12963)); t20061; });
(void)({ const bool t20062 = true; set(k_13753, NM(928), Value(t20062), SITE(12964)); t20062; });
(void)(co_await Each{({ const Value t20063 = a2_13750; ({ const Value t20064[] = {TX(180), Value(3.0)}; invoke(t20063, NM(922), SITE(12965), t20064, uint32_t(2)); }); })});
(void)({ const bool t20066 = ({ const bool t20065 = true; set(g_13752, NM(928), Value(t20065), SITE(12966)); t20065; }); set(c2_13751, NM(928), Value(t20066), SITE(12967)); t20066; });
(void)(co_await Each{({ const Value t20067 = a2_13750; ({ const Value t20068[] = {Value(1.0)}; invoke(t20067, NM(924), SITE(12968), t20068, uint32_t(1)); }); })});
co_return undefined;
}
Value w1299(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1299(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wall4 41646
Value f1554(double dx_15042, double dy_15043, Value f3_15044, double v_15045, Value c2_15017, Value A3_15019, Value q2_15018) { if (missing(v_15045)) v_15045 = 1.0; 
(void)({ const Value t24931 = c2_15017; invoke(t24931, NM(31), SITE(16338), nullptr, uint32_t(0)); });
(void)({ const double t24932 = (num(A3_15019) * v_15045); set(c2_15017, NM(45), Value(t24932), SITE(16339)); t24932; });
(void)({ const Value t24933 = c2_15017; ({ const Value t24934[] = {Value(dx_15042), Value(dy_15043)}; invoke(t24933, NM(180), SITE(16340), t24934, uint32_t(2)); }); });
(void)({ const Value t24935 = f3_15044; set(c2_15017, NM(25), t24935, SITE(16341)); t24935; });
(void)({ const Value t24936 = c2_15017; ({ const Value t24937[] = {get(q2_15018, NM(112), SITE(16342)), TX(207)}; invoke(t24936, NM(161), SITE(16343), t24937, uint32_t(2)); }); });
(void)({ const Value t24938 = c2_15017; invoke(t24938, NM(38), SITE(16344), nullptr, uint32_t(0)); });
return undefined;
}
// function 44694
Value w1627(const Call& c) { (void)c;   const Value k_15547 = c.fn->held_()[0];  Value f3_15548 = c[0]; 
return Value(equal(get(f3_15548, NM(56), SITE(16957)), k_15547));
}
// high4 48319
double f1733(Value e_16720, Value plane2_16699, Value r_16686, Value f3_16621, double T1_16706) { 
return (truthy(plane2_16699) ? (({ Value t28841 = get(get(e_16720, NM(221), SITE(18832)), NM(1139), SITE(18833)); (num(t28841) - num(element(get(r_16686, NM(122), SITE(18834)), 0.0))); }) * num(f3_16621)) : T1_16706);
}
// fetchLive 49085
static Sleeper g1746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_16913 = c[0]; Value t29046 = c[1]; if (t29046.undef()) t29046 = get(global(NM(1111), SITE(18992)), NM(1208), SITE(18993)); Value get_16914 = t29046; 
{ bool t29049 = false; Value t29048; try {
Value u_16915 = glue({TX(1610), get(place9_16913, NM(394), SITE(18994)), TX(1611), get(place9_16913, NM(1209), SITE(18995)), TX(1612)}); Value stop2_16916 = construct(global(NM(1210), SITE(18996)), nullptr, uint32_t(0)); Value k_16917 = ({ const Value t29050[] = {Value(function(w1747, "", 0, {stop2_16916}, 2)), Value(8000.0)}; call(global(NM(1030), SITE(18997)), undefined, t29050, uint32_t(2)); }); Value r_16918 = (co_await Wait{({ const Value t29051[] = {u_16915, made(SHAPE(325), {get(stop2_16916, NM(1211), SITE(18998)), TX(1613), TX(1614)})}; call(get_16914, undefined, t29051, uint32_t(2)); })});
(void)({ const Value t29052[] = {k_16917}; call(global(NM(1214), SITE(18999)), undefined, t29052, uint32_t(1)); });
if (!truthy(get(r_16918, NM(1215), SITE(19000)))) {
co_return null;
}
Value d_16919 = (co_await Wait{({ const Value t29053 = r_16918; invoke(t29053, NM(1216), SITE(19001), nullptr, uint32_t(0)); })});
co_return f1749(d_16919);
}
 catch (Thrown& t29047) { t29049 = true; t29048 = t29047.v; } if (t29049) { 
co_return null;
} }
}
Value w1746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 53056
Value w1855(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17525 = c.fn->held_()[0]; const double l_17624 = num(c.fn->held_()[1]); const double n3_17620 = num(c.fn->held_()[2]);  Value X_17625 = c[0]; 
return Value(({ double t30460 = ({ Value t30459 = ({ const Value t30456[] = {({ const Value t30457 = world_17525; ({ const Value t30458[] = {X_17625}; invoke(t30457, NM(116), SITE(19823), t30458, uint32_t(1)); }); })}; call(G.base_236, undefined, t30456, uint32_t(1)); }); (num(t30459) - G.OURS_230); }); (t30460 + (G.LANE_229 * (l_17624 - n3_17620))); }));
}
// function 53227
Value w1890(const Call& c) { Globals& G = *now_; (void)c;   Box* l_17831 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t30801 = G.OURS_230; (t30801 + ({ double t30800 = G.LANE_229; (t30800 * (num(l_17831->v) - 0.5)); })); }));
}
// function 56164
Value w2022(const Call& c) { (void)c;   const Value world_18575 = c.fn->held_()[0]; const Value x12_19245 = c.fn->held_()[1]; const double yj_19248 = num(c.fn->held_()[2]); const double m3_19230 = num(c.fn->held_()[3]); Box* i_19234 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_19223 = num(c.fn->held_()[5]); const Value z_19224 = c.fn->held_()[6]; const double X_19235 = num(c.fn->held_()[7]); const bool awake_19243 = truthy(c.fn->held_()[8]); const double on13_19242 = num(c.fn->held_()[9]); const Value r_19236 = c.fn->held_()[10]; const double p_19237 = num(c.fn->held_()[11]);  Value K_19255 = c[0]; 
return ({ const Value t34443 = get(world_18575, NM(78), SITE(22182)); ({ const Value t34444[] = {K_19255, x12_19245, Value((yj_19248 + 1.5)), Value(m3_19230), made(SHAPE(385), {i_19234->v, Value(n3_19223), z_19224, Value(X_19235), Value((awake_19243 ? on13_19242 : 0.0)), Value(less(r_19236, Value((p_19237 * 0.5)), 0))})}; invoke(t34443, NM(1414), SITE(22183), t34444, uint32_t(5)); }); });
}
// function 60255
Value w2363(const Call& c) { (void)c;   const Value K_21363 = c.fn->held_()[0]; const Value R3_21369 = c.fn->held_()[1]; const double d_21380 = num(c.fn->held_()[2]);  Value z_21381 = c[0]; 
return listed({({ const Value t39550 = K_21363; ({ const Value t39551[] = {({ Value t39556 = ({ const Value t39552 = R3_21369; ({ const Value t39553[] = {z_21381}; invoke(t39552, NM(83), SITE(25325), t39553, uint32_t(1)); }); }); add(t39556, Value(((d_21380 * num(({ const Value t39554 = R3_21369; ({ const Value t39555[] = {z_21381}; invoke(t39554, NM(4), SITE(25326), t39555, uint32_t(1)); }); }))) / 2.0))); }), z_21381}; invoke(t39550, NM(296), SITE(25327), t39551, uint32_t(2)); }); }), ({ const Value t39557 = K_21363; ({ const Value t39558[] = {({ const Value t39559 = get(K_21363, NM(78), SITE(25328)); ({ const Value t39560[] = {({ Value t39565 = ({ const Value t39561 = R3_21369; ({ const Value t39562[] = {z_21381}; invoke(t39561, NM(83), SITE(25329), t39562, uint32_t(1)); }); }); add(t39565, Value(((d_21380 * num(({ const Value t39563 = R3_21369; ({ const Value t39564[] = {z_21381}; invoke(t39563, NM(4), SITE(25330), t39564, uint32_t(1)); }); }))) / 2.0))); }), z_21381}; invoke(t39559, NM(53), SITE(25331), t39560, uint32_t(2)); }); }), z_21381}; invoke(t39557, NM(297), SITE(25332), t39558, uint32_t(2)); }); })});
}
// X 63683
Value w2450(const Call& c) { (void)c;   const Value P14_21900 = c.fn->held_()[0];  Value q2_21938 = c[0]; 
return ({ const Value t40756 = P14_21900; ({ const Value t40757[] = {q2_21938}; invoke(t40756, NM(83), SITE(26069), t40757, uint32_t(1)); }); });
}
// function 64446
Value w2506(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22361 = c.fn->held_()[0]; const double X_22359 = num(c.fn->held_()[1]); const Value w_22360 = c.fn->held_()[2];  Value q2_22362 = c[0]; 
return Value(((({ Value t41436 = get(q2_22362, NM(108), SITE(26499)); less(t41436, Value((num(z_22361) - 25.0)), 1); }) && ({ Value t41439 = add(Value(X_22359), w_22360); less(t41439, Value(({ Value t41438 = get(q2_22362, NM(77), SITE(26500)); (num(t41438) - num(({ Value t41437 = G.HALF2_1981; element(t41437, get(q2_22362, NM(85), SITE(26501))); }))); })), 1); })) && less(Value(X_22359), ({ Value t41441 = get(q2_22362, NM(77), SITE(26502)); add(t41441, ({ Value t41440 = G.HALF2_1981; element(t41440, get(q2_22362, NM(85), SITE(26503))); })); }), 0)));
}
// function 65344
Value w2545(const Call& c) { (void)c;   const Value c2_22542 = c.fn->held_()[0];   
return ({ const Value t42042 = c2_22542; invoke(t42042, NM(161), SITE(26824), nullptr, uint32_t(0)); });
}
// function 76041
Value w2828(const Call& c) { (void)c;   const Value c2_24830 = c.fn->held_()[0]; const Value PX_24834 = c.fn->held_()[1]; const double z_24839 = num(c.fn->held_()[2]); const double m3_24840 = num(c.fn->held_()[3]); const Value PY_24835 = c.fn->held_()[4]; const Value world_24833 = c.fn->held_()[5];  Value X_24879 = c[0]; Value i_24880 = c[1]; 
return ({ const Value t46991 = c2_24830; const Value t46992 = element(t46991, (truthy(i_24880) ? TX(102) : TX(103))); ({ const Value t46993[] = {({ const Value t46994[] = {X_24879, Value(z_24839)}; call(PX_24834, undefined, t46994, uint32_t(2)); }), Value((f2826(X_24879, PY_24835, world_24833, z_24839, m3_24840) + (0.35 * m3_24840)))}; call(t46992, t46991, t46993, uint32_t(2)); }); });
}
// shophouse 80198
Value f2885(Value K_25337, Value i_25338, Value X_25339, Value m3_25340) { Globals& G = *now_; 
Value sd_25341 = get(get(K_25337, NM(119), SITE(30241)), NM(106), SITE(30242)); double G16_25342 = 4.4; double b_25343 = std::floor((num(i_25338) / 5.0)); Value P14_25346 = ({ const Value t47880[] = {K_25337, ({ const Value t47881 = K_25337; ({ const Value t47882[] = {X_25339, Value(60.0)}; invoke(t47881, NM(296), SITE(30243), t47882, uint32_t(2)); }); }), add(({ const Value t47883 = K_25337; ({ const Value t47884[] = {({ const Value t47885 = get(K_25337, NM(119), SITE(30244)); ({ const Value t47886[] = {add(X_25339, Value(2.0))}; invoke(t47885, NM(40), SITE(30245), t47886, uint32_t(1)); }); }), Value(60.0)}; invoke(t47883, NM(297), SITE(30246), t47884, uint32_t(2)); }); }), Value(2.0)), m3_25340, ({ const Value t47887 = K_25337; ({ const Value t47888[] = {get(K_25337, NM(48), SITE(30247)), Value(0.7)}; invoke(t47887, NM(233), SITE(30248), t47888, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t47880, uint32_t(5)); }); Value mat5_25347 = ({ const Value t47889[] = {K_25337}; call(G.near6_2238, undefined, t47889, uint32_t(1)); }); const Value t47890 = K_25337; needObject(t47890); Value L3_25348 = get(t47890, NM(171), SITE(30249)); double fl_25349 = (2.0 + double(i32((num(f2886(1.0, sd_25341, b_25343)) * 2.6)) | i32(0.0))); bool old3_25350 = less(f2886(2.0, sd_25341, b_25343), Value(0.5), 0); double h4_25351 = 3.4; double top2_25352 = (3.9 + ((fl_25349 - 1.0) * h4_25351)); Value wall4_25353 = ({ const Value t47891[] = {(less(f2887(1.0, sd_25341, i_25338), Value(0.8), 0) ? ({ Value t47892 = (old3_25350 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t47892, double(i32((num(f2886(3.0, sd_25341, b_25343)) * 3.0)) | i32(0.0))); }) : ({ Value t47893 = G.WASH_2281; element(t47893, double(i32((num(f2887(2.0, sd_25341, i_25338)) * 8.0)) | i32(0.0))); }))}; call(mat5_25347, undefined, t47891, uint32_t(1)); }); Value trim_25354 = ({ const Value t47894[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_25347, undefined, t47894, uint32_t(1)); }); Value t_25355 = get(K_25337, NM(102), SITE(30250)); bool open11_25356 = (less(t_25355, add(Value(5.6), f2887(3.0, sd_25341, i_25338)), 1) && less(t_25355, Value((20.4 + (2.4 * num(f2887(4.0, sd_25341, i_25338))))), 0)); Value dark5_25357 = ({ const Value t47895[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_25347, undefined, t47895, uint32_t(1)); }); bool big3_25358 = less(m3_25340, Value(5.0), 1);
(void)({ const Value t47896 = P14_25346; ({ const Value t47897[] = {Value(0.0), Value(0.0), Value(G16_25342), Value(top2_25352), wall4_25353}; invoke(t47896, NM(82), SITE(30251), t47897, uint32_t(5)); }); });
if (old3_25350) {
{
(void)({ const Value t47898 = P14_25346; ({ const Value t47899[] = {listed({listed({Value((-0.2)), Value(top2_25352)}), listed({Value(0.1), Value((top2_25352 + 1.7))}), listed({Value((G16_25342 - 0.1)), Value((top2_25352 + 1.7))}), listed({Value((G16_25342 + 0.2)), Value(top2_25352)})}), ({ const Value t47900[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_25347, undefined, t47900, uint32_t(1)); })}; invoke(t47898, NM(245), SITE(30252), t47899, uint32_t(2)); }); });
(void)({ const Value t47901 = P14_25346; ({ const Value t47902[] = {Value((-0.1)), Value((top2_25352 - 0.2)), Value((G16_25342 + 0.2)), Value(0.26), trim_25354}; invoke(t47901, NM(82), SITE(30253), t47902, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t47903 = P14_25346; ({ const Value t47904[] = {Value((-0.05)), Value((top2_25352 - 0.1)), Value((G16_25342 + 0.1)), Value(0.9), trim_25354}; invoke(t47903, NM(82), SITE(30254), t47904, uint32_t(5)); }); });
if (less(f2887(5.0, sd_25341, i_25338), Value(0.4), 0)) {
{
(void)({ const Value t47905 = P14_25346; ({ const Value t47906[] = {Value(0.7), Value((top2_25352 + 0.8)), Value(2.4), Value(2.0), wall4_25353}; invoke(t47905, NM(82), SITE(30255), t47906, uint32_t(5)); }); });
(void)({ const Value t47907 = P14_25346; ({ const Value t47908[] = {listed({listed({Value(0.3), Value((top2_25352 + 2.7))}), listed({Value(0.3), Value((top2_25352 + 2.95))}), listed({Value(3.6), Value((top2_25352 + 3.3))}), listed({Value(3.6), Value((top2_25352 + 3.05))})}), ({ const Value t47909[] = {({ Value t47910 = G.TIN2_2279; element(t47910, double(i32((num(f2887(6.0, sd_25341, i_25338)) * 5.0)) | i32(0.0))); })}; call(mat5_25347, undefined, t47909, uint32_t(1)); })}; invoke(t47907, NM(245), SITE(30256), t47908, uint32_t(2)); }); });
}
} else {
if (less(f2887(5.0, sd_25341, i_25338), Value(0.7), 0)) {
{
(void)({ const Value t47911 = P14_25346; ({ const Value t47912[] = {Value(2.9), Value((top2_25352 + 1.8)), Value(0.55), ({ const Value t47913[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_25347, undefined, t47913, uint32_t(1)); })}; invoke(t47911, NM(231), SITE(30257), t47912, uint32_t(4)); }); });
(void)({ const Value t47914 = P14_25346; ({ const Value t47915[] = {Value(2.35), Value((top2_25352 + 0.8)), Value(1.1), Value(1.0), ({ const Value t47916[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_25347, undefined, t47916, uint32_t(1)); })}; invoke(t47914, NM(82), SITE(30258), t47915, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_25361 = 1.0;
for (; (f3_25361 < fl_25349); (f3_25361 = (f3_25361 + 1.0))) {
{
double y_25362 = (3.9 + ((f3_25361 - 1.0) * h4_25351));
if (old3_25350) {
{
for (Walk t47918(listed({Value(0.5), Value(2.5)})); t47918.next();) { Value a2_25363 = t47918.now();
{
(void)({ const Value t47919 = P14_25346; ({ const Value t47920[] = {listed({listed({a2_25363, Value((y_25362 + 0.5))}), listed({a2_25363, Value((y_25362 + 1.9))}), listed({a2_25363, Value((y_25362 + 2.5)), add(a2_25363, Value(0.7)), Value((y_25362 + 2.5))}), listed({add(a2_25363, Value(1.4)), Value((y_25362 + 2.5)), add(a2_25363, Value(1.4)), Value((y_25362 + 1.9))}), listed({add(a2_25363, Value(1.4)), Value((y_25362 + 0.5))})}), ({ const Value t47921[] = {K_25337, ({ const Value t47922[] = {i_25338, Value(f3_25361), Value(double(i32(num(a2_25363)) | i32(0.0)))}; call(G.hash_226, undefined, t47922, uint32_t(3)); })}; call(G.pane3_2240, undefined, t47921, uint32_t(2)); })}; invoke(t47919, NM(481), SITE(30259), t47920, uint32_t(2)); }); });
(void)({ const Value t47923 = P14_25346; ({ const Value t47924[] = {Value((num(a2_25363) - 0.34)), Value((y_25362 + 0.5)), Value(0.34), Value(1.5), ({ const Value t47925[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_25347, undefined, t47925, uint32_t(1)); })}; invoke(t47923, NM(82), SITE(30260), t47924, uint32_t(5)); }); });
(void)({ const Value t47926 = P14_25346; ({ const Value t47927[] = {add(a2_25363, Value(1.4)), Value((y_25362 + 0.5)), Value(0.34), Value(1.5), ({ const Value t47928[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_25347, undefined, t47928, uint32_t(1)); })}; invoke(t47926, NM(82), SITE(30261), t47927, uint32_t(5)); }); });
}
}
(void)({ const Value t47929 = P14_25346; ({ const Value t47930[] = {Value(0.0), Value((y_25362 - 0.12)), Value(G16_25342), Value(0.22), trim_25354}; invoke(t47929, NM(82), SITE(30262), t47930, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t47931 = P14_25346; ({ const Value t47932[] = {Value(0.35), Value((y_25362 + 0.1)), Value((G16_25342 - 0.7)), Value(2.5), ({ const Value t47933[] = {K_25337, ({ const Value t47934[] = {i_25338, Value(f3_25361), Value(3.0)}; call(G.hash_226, undefined, t47934, uint32_t(3)); })}; call(G.pane3_2240, undefined, t47933, uint32_t(2)); })}; invoke(t47931, NM(82), SITE(30263), t47932, uint32_t(5)); }); });
(void)({ const Value t47935 = P14_25346; ({ const Value t47936[] = {listed({listed({listed({Value(1.6), Value((y_25362 + 0.1))}), listed({Value(1.6), Value((y_25362 + 2.6))})}), listed({listed({Value(2.9), Value((y_25362 + 0.1))}), listed({Value(2.9), Value((y_25362 + 2.6))})})}), dark5_25357, Value(1.0)}; invoke(t47935, NM(246), SITE(30264), t47936, uint32_t(3)); }); });
(void)({ const Value t47937 = P14_25346; ({ const Value t47938[] = {Value((-0.02)), Value((y_25362 - 0.15)), Value((G16_25342 + 0.04)), Value(0.25), trim_25354}; invoke(t47937, NM(82), SITE(30265), t47938, uint32_t(5)); }); });
Value l_25364 = listed({listed({listed({Value(0.0), Value((y_25362 + 1.0))}), listed({Value(G16_25342), Value((y_25362 + 1.0))})})});
if (big3_25358) {
{ double e_25365 = 0.0;
for (; (e_25365 < 8.0); (e_25365 = (e_25365 + 1.0))) {
(void)({ const Value t47940 = l_25364; ({ const Value t47941[] = {listed({listed({Value((0.2 + (e_25365 * 0.57))), Value((y_25362 + 0.1))}), listed({Value((0.2 + (e_25365 * 0.57))), Value((y_25362 + 1.0))})})}; invoke(t47940, NM(2), SITE(30266), t47941, uint32_t(1)); }); });
} }
}
(void)({ const Value t47942 = P14_25346; ({ const Value t47943[] = {l_25364, (less(f2887(7.0, sd_25341, i_25338), Value(0.5), 0) ? trim_25354 : dark5_25357), Value(0.9)}; invoke(t47942, NM(246), SITE(30267), t47943, uint32_t(3)); }); });
if (less(f2887((8.0 + f3_25361), sd_25341, i_25338), Value(0.4), 0)) {
(void)({ Value t47944 = made(SHAPE(450), {K_25337, P14_25346, mat5_25347, i_25338}); f2678(t47944, 2.0, (y_25362 + 2.2), 2.4, 4.0, G.CLOTHS_2204, 0.7); });
}
}
}
if (less(f2887((14.0 + f3_25361), sd_25341, i_25338), Value(0.35), 0)) {
(void)({ const Value t47945 = P14_25346; ({ const Value t47946[] = {Value((G16_25342 - 0.95)), Value((y_25362 + 0.2)), Value(0.75), Value(0.5), ({ const Value t47947[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_25347, undefined, t47947, uint32_t(1)); })}; invoke(t47945, NM(82), SITE(30268), t47946, uint32_t(5)); }); });
}
}
} }
if (open11_25356) {
{
(void)({ const Value t47948 = P14_25346; ({ const Value t47949[] = {Value(0.2), Value(0.05), Value((G16_25342 - 0.4)), Value(2.9), ({ const Value t47950 = K_25337; ({ const Value t47951[] = {({ const Value t47952 = K_25337; ({ const Value t47953[] = {({ const Value t47954 = L3_25348; ({ const Value t47955[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t47954, NM(267), SITE(30269), t47955, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L3_25348, NM(203), SITE(30270)))))}; invoke(t47952, NM(234), SITE(30271), t47953, uint32_t(3)); }); })}; invoke(t47950, NM(233), SITE(30272), t47951, uint32_t(1)); }); })}; invoke(t47948, NM(82), SITE(30273), t47949, uint32_t(5)); }); });
double g_25366 = double(i32((num(f2887(20.0, sd_25341, i_25338)) * 3.0)) | i32(0.0));
{ double e_25367 = 0.0;
for (; (e_25367 < 5.0); (e_25367 = (e_25367 + 1.0))) {
if ((g_25366 == 0.0)) {
(void)({ const Value t47957 = P14_25346; ({ const Value t47958[] = {Value((0.4 + (e_25367 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t47959[] = {i_25338, Value(e_25367), Value(5.0)}; call(G.hash_226, undefined, t47959, uint32_t(3)); }))))), ({ const Value t47960[] = {({ Value t47961 = G.FRUITS_2415; element(t47961, Jmod(double(i32(num(add(Value((e_25367 * 3.0)), i_25338))) & i32(63.0)), 7.0)); })}; call(mat5_25347, undefined, t47960, uint32_t(1)); }), Value(false)}; invoke(t47957, NM(82), SITE(30274), t47958, uint32_t(6)); }); });
} else {
if ((g_25366 == 1.0)) {
(void)({ const Value t47962 = P14_25346; ({ const Value t47963[] = {listed({listed({listed({Value((0.5 + (e_25367 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_25367 * 0.8))), Value(2.2)})})}), ({ const Value t47964[] = {({ Value t47965 = G.CLOTHS_2204; element(t47965, Jmod(double(i32(num(add(Value((e_25367 * 2.0)), i_25338))) & i32(63.0)), 10.0)); })}; call(mat5_25347, undefined, t47964, uint32_t(1)); }), Value((0.34 * num(m3_25340)))}; invoke(t47962, NM(246), SITE(30275), t47963, uint32_t(3)); }); });
} else {
if ((e_25367 < 3.0)) {
{
(void)({ const Value t47966 = P14_25346; ({ const Value t47967[] = {Value((0.6 + (e_25367 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t47968[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_25347, undefined, t47968, uint32_t(1)); }), Value(false)}; invoke(t47966, NM(82), SITE(30276), t47967, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f2887(21.0, sd_25341, i_25338), Value(0.6), 0)) {
(void)({ const Value t47969 = K_25337; ({ const Value t47970[] = {({ Value t47971 = add(X_25339, Value(1.2)); add(t47971, Value((2.0 * num(f2887(22.0, sd_25341, i_25338))))); }), Value(60.0), ({ Obj* t47972 = object(3); copyInto(t47972, ({ const Value t47973 = K_25337; ({ const Value t47974[] = {Value(double(i32(num(i_25338)) & i32(4095.0)))}; invoke(t47973, NM(353), SITE(30277), t47974, uint32_t(1)); }); })); t47972->put(NM(113), (less(f2887(23.0, sd_25341, i_25338), Value(0.5), 0) ? TX(866) : TX(61))); t47972->put(NM(114), Value((less(f2887(24.0, sd_25341, i_25338), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47972}; })}; invoke(t47969, NM(125), SITE(30278), t47970, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t47975 = P14_25346; ({ const Value t47976[] = {Value(0.2), Value(0.05), Value((G16_25342 - 0.4)), Value(2.9), ({ const Value t47977[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_25347, undefined, t47977, uint32_t(1)); })}; invoke(t47975, NM(82), SITE(30279), t47976, uint32_t(5)); }); });
if (big3_25358) {
(void)({ const Value t47978 = P14_25346; ({ const Value t47979[] = {({ const Value t47980 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t47981[] = {Value(function(w2888, "", 1, {Value(G16_25342)}, 2))}; invoke(t47980, NM(16), SITE(30280), t47981, uint32_t(1)); }); }), ({ const Value t47982 = K_25337; ({ const Value t47983[] = {G.BLACK10_2202, Value(0.2)}; invoke(t47982, NM(233), SITE(30281), t47983, uint32_t(2)); }); }), Value(0.6)}; invoke(t47978, NM(246), SITE(30282), t47979, uint32_t(3)); }); });
}
}
}
if (less(f2887(25.0, sd_25341, i_25338), Value(0.82), 0)) {
{
Value w_25369 = ({ Value t47984 = G.KHMER_2424; element(t47984, Jmod((Jmod((num(i_25338) * 3.0), 10.0) + 10.0), 10.0)); }); Value q22_25370 = ({ Value t47985 = G.TILE3_2416; element(t47985, double(i32((num(f2887(26.0, sd_25341, i_25338)) * 5.0)) | i32(0.0))); });
(void)({ const Value t47986 = P14_25346; ({ const Value t47987[] = {Value(0.1), Value(3.02), Value((G16_25342 - 0.2)), Value(1.24), ({ const Value t47988[] = {q22_25370}; call(mat5_25347, undefined, t47988, uint32_t(1)); })}; invoke(t47986, NM(82), SITE(30283), t47987, uint32_t(5)); }); });
(void)({ const Value t47989 = P14_25346; ({ const Value t47990[] = {element(w_25369, 0.0), Value((G16_25342 / 2.0)), Value(3.62), Value(0.56), ({ const Value t47991 = K_25337; ({ const Value t47992[] = {({ const Value t47993 = K_25337; ({ const Value t47994[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L3_25348, NM(203), SITE(30284))}; invoke(t47993, NM(234), SITE(30285), t47994, uint32_t(3)); }); }), Value(0.97)}; invoke(t47991, NM(233), SITE(30286), t47992, uint32_t(2)); }); })}; invoke(t47989, NM(37), SITE(30287), t47990, uint32_t(5)); }); });
if (less(m3_25340, Value(5.0), 1)) {
(void)({ const Value t47995 = P14_25346; ({ const Value t47996[] = {element(w_25369, 1.0), Value((G16_25342 / 2.0)), Value(3.14), Value(0.3), ({ const Value t47997 = K_25337; ({ const Value t47998[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t47997, NM(233), SITE(30288), t47998, uint32_t(2)); }); })}; invoke(t47995, NM(37), SITE(30289), t47996, uint32_t(5)); }); });
}
if ((less(f2887(27.0, sd_25341, i_25338), Value(0.4), 0) && less(get(L3_25348, NM(203), SITE(30290)), Value(0.02), 1))) {
(void)({ const Value t47999[] = {K_25337, P14_25346, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G16_25342 - 0.1)), Value(3.02)}), listed({Value((G16_25342 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t48001 = G.NEON3_2236; element(t48001, ({ Value t48000 = G.COLS3_2237; element(t48000, double(i32((num(f2887(28.0, sd_25341, i_25338)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_25356 ? 1.0 : 0.2))}; call(G.tube4_2243, undefined, t47999, uint32_t(6)); });
}
}
}
if (less(f2887(29.0, sd_25341, i_25338), Value(0.5), 0)) {
(void)({ const Value t48002 = P14_25346; ({ const Value t48003[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G16_25342 + 0.2)), Value(2.3)}), listed({Value((G16_25342 + 0.1)), Value(2.95)})}), ({ const Value t48004[] = {({ Value t48005 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t48005, double(i32((num(f2887(30.0, sd_25341, i_25338)) * 4.0)) | i32(0.0))); })}; call(mat5_25347, undefined, t48004, uint32_t(1)); })}; invoke(t48002, NM(245), SITE(30291), t48003, uint32_t(2)); }); });
}
if ((old3_25350 && less(f2887(31.0, sd_25341, i_25338), Value(0.3), 0))) {
(void)({ const Value t48006 = P14_25346; ({ const Value t48007[] = {({ const Value t48008[] = {Value(double(i32(num(i_25338)) & i32(255.0))), Value((G16_25342 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t48008, uint32_t(7)); }), ({ const Value t48009[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_25347, undefined, t48009, uint32_t(1)); })}; invoke(t48006, NM(245), SITE(30292), t48007, uint32_t(2)); }); });
}
return undefined;
}
// r 83885
Value f2949(double e_25984, Value world_25964, Value n3_25955, Box* i_25978) { Globals& G = *now_; 
return ({ const Value t49171[] = {get(world_25964, NM(106), SITE(31028)), Value(((1750.0 + e_25984) + (num(n3_25955) * 7.0))), i_25978->v}; call(G.hash_226, undefined, t49171, uint32_t(3)); });
}
// function 84256
Value w2976(const Call& c) { (void)c;   const Value w_26256 = c.fn->held_()[0];  Value __26282 = c[0]; Value e_26283 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_26283) * (num(w_26256) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_26283) * (num(w_26256) - 0.8)) / 9.0))), Value(2.35)})});
}
// function 87278
Value w3008(const Call& c) { (void)c;   const Value me_26496 = c.fn->held_()[0];  Value o2_26561 = c[0]; 
return Value(((less(get(o2_26561, NM(114), SITE(31929)), Value(0.0), 1) && ({ Value t50806 = get(o2_26561, NM(77), SITE(31930)); less(t50806, get(me_26496, NM(77), SITE(31931)), 0); })) && less(get(o2_26561, NM(167), SITE(31932)), Value(1.5), 0)));
}
// tree 88803
Value w3035(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_26692 = c.fn->held_()[0]; const double X_26694 = num(c.fn->held_()[1]); const double z_26695 = num(c.fn->held_()[2]);  Value x_26725 = c[0]; Value dz_26726 = c[1]; Value w_26727 = c[2]; Value h4_26728 = c[3]; Value sd_26729 = c[4]; 
return ({ const Value t50976 = U2_26692; ({ const Value t50977[] = {TX(256), add(Value(X_26694), x_26725), add(Value(z_26695), dz_26726), w_26727, h4_26728, sd_26729, get(G.TOWER2_2700, NM(261), SITE(32057))}; invoke(t50976, NM(936), SITE(32058), t50977, uint32_t(7)); }); });
}
// house4 89252
Value f3078(Value B12_27077, double w_27078, double h4_27079, double sd_27080, bool rock3_27081, Value n3_27082) { Globals& G = *now_; if (missing(n3_27082)) n3_27082 = Value(0.0); 
Value st4_27084 = ({ Value t51726 = listed({element(G.STONE3_2690, 0.0), element(G.STONE3_2690, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t51726, double(i32((num(f3079(1.0, sd_27080)) * 6.0)) | i32(0.0))); }); Value what_27085 = ({ const Value t51727[] = {G.SHOPS2_2761, n3_27082}; call(G.nameAt_2716, undefined, t51727, uint32_t(2)); }); double a2_27086 = ((-w_27078) / 2.0); double g_27087 = 4.1; Value tint4_27088 = ({ Value t51728 = listed({G.WARM18_2683, G.WARM18_2683, G.COOL2_2684, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t51728, double(i32((num(f3079(3.0, sd_27080)) * 4.0)) | i32(0.0))); }); Value sign4_27089 = ({ Value t51729 = listed({G.TEAL_2686, G.ROSE_2685, G.AMBER_2687, G.WARM18_2683, G.VIOLET_2688, G.COOL2_2684}); element(t51729, double(i32((num(f3079(4.0, sd_27080)) * 6.0)) | i32(0.0))); }); double floors2_27090 = Jround(((h4_27079 - g_27087) / 3.3));
if (less(f3079(5.0, sd_27080), Value(0.3), 0)) {
(void)({ const Value t51730 = B12_27077; ({ const Value t51731[] = {listed({listed({Value(a2_27086), Value(0.0)}), listed({Value(a2_27086), Value((h4_27079 - 3.0))}), listed({Value(a2_27086), Value(h4_27079), Value((a2_27086 + 3.0)), Value(h4_27079)}), listed({Value(((-a2_27086) - 3.0)), Value(h4_27079)}), listed({Value((-a2_27086)), Value(h4_27079), Value((-a2_27086)), Value((h4_27079 - 3.0))}), listed({Value((-a2_27086)), Value(0.0)})}), st4_27084}; invoke(t51730, NM(245), SITE(32591), t51731, uint32_t(2)); }); });
} else {
(void)({ const Value t51732 = B12_27077; ({ const Value t51733[] = {Value(a2_27086), Value(0.0), Value(w_27078), Value(h4_27079), st4_27084}; invoke(t51732, NM(82), SITE(32592), t51733, uint32_t(5)); }); });
}
(void)({ const Value t51734 = B12_27077; ({ const Value t51735[] = {Value((a2_27086 + 0.5)), Value(0.35), Value((w_27078 - 1.0)), Value((g_27087 - 1.0)), ({ const Value t51736 = B12_27077; ({ const Value t51737[] = {tint4_27088, Value(1.0), Value(0.42)}; invoke(t51736, NM(101), SITE(32593), t51737, uint32_t(3)); }); }), Value(0.6)}; invoke(t51734, NM(82), SITE(32594), t51735, uint32_t(6)); }); });
{ double e_27092 = 0.0;
for (; (e_27092 < 3.0); (e_27092 = (e_27092 + 1.0))) {
{
double y_27093 = (0.75 + (e_27092 * 0.72)); double X02_27094 = (a2_27086 + 1.0); double n4_27095 = std::floor(((w_27078 * 0.42) / 0.42));
(void)({ const Value t51739 = B12_27077; ({ const Value t51740[] = {Value(X02_27094), Value((y_27093 - 0.1)), Value((n4_27095 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t51739, NM(82), SITE(32595), t51740, uint32_t(6)); }); });
{ double i_27096 = 0.0;
for (; (i_27096 < n4_27095); (i_27096 = (i_27096 + 1.0))) {
{
if (less(({ const Value t51742[] = {Value(sd_27080), Value(81.0), Value(i_27096), Value(e_27092)}; call(G.hash_226, undefined, t51742, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_27097 = ({ Value t51744 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t51744, double(i32((num(({ const Value t51743[] = {Value(sd_27080), Value(82.0), Value(i_27096), Value(e_27092)}; call(G.hash_226, undefined, t51743, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t51745 = B12_27077; ({ const Value t51746[] = {Value(((X02_27094 + (i_27096 * 0.42)) + 0.04)), Value(y_27093), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t51747[] = {Value(sd_27080), Value(83.0), Value(i_27096), Value(e_27092)}; call(G.hash_226, undefined, t51747, uint32_t(4)); }))))), (truthy(get(B12_27077, NM(115), SITE(32596))) ? ({ const Value t51748[] = {listed({Value(((num(element(q2_27097, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_27097, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_27097, 2.0)) * 0.55) + 10.0))})}; call(G.css32_2763, undefined, t51748, uint32_t(1)); }) : q2_27097), Value(0.0)}; invoke(t51745, NM(82), SITE(32597), t51746, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t51749 = B12_27077; ({ const Value t51750[] = {Value((w_27078 * 0.08)), Value(0.35), Value((w_27078 * 0.22)), Value(1.05), (truthy(get(B12_27077, NM(115), SITE(32598))) ? ({ const Value t51751[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_2763, undefined, t51751, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t51749, NM(82), SITE(32599), t51750, uint32_t(6)); }); });
{ double i_27098 = 0.0;
for (; (i_27098 < 4.0); (i_27098 = (i_27098 + 1.0))) {
{
double x_27099 = ((a2_27086 + 1.5) + ((i_27098 * (w_27078 - 3.0)) / 3.0));
(void)({ const Value t51753 = B12_27077; ({ const Value t51754[] = {listed({listed({Value(x_27099), Value((g_27087 - 0.7))}), listed({Value(x_27099), Value((g_27087 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t51753, NM(48), SITE(32600), t51754, uint32_t(3)); }); });
(void)({ const Value t51755 = B12_27077; ({ const Value t51756[] = {Value(x_27099), Value((g_27087 - 1.4)), Value(0.22), ({ const Value t51757 = B12_27077; ({ const Value t51758[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t51757, NM(101), SITE(32601), t51758, uint32_t(3)); }); })}; invoke(t51755, NM(231), SITE(32602), t51756, uint32_t(4)); }); });
if (truthy(get(B12_27077, NM(115), SITE(32603)))) {
(void)({ const Value t51759 = B12_27077; ({ const Value t51760[] = {Value(x_27099), Value((g_27087 - 1.4)), Value(2.2), tint4_27088, Value(0.5)}; invoke(t51759, NM(314), SITE(32604), t51760, uint32_t(5)); }); });
}
}
} }
{ double x_27100 = (a2_27086 + 0.5);
for (; (x_27100 <= ((-a2_27086) - 0.4)); (void)(x_27100 = (x_27100 + ((w_27078 - 1.0) / 4.0)))) {
(void)({ const Value t51762 = B12_27077; ({ const Value t51763[] = {listed({listed({Value(x_27100), Value(0.35)}), listed({Value(x_27100), Value((g_27087 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t51762, NM(48), SITE(32605), t51763, uint32_t(3)); }); });
} }
(void)({ const Value t51764 = B12_27077; ({ const Value t51765[] = {Value(((-a2_27086) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t51766 = B12_27077; ({ const Value t51767[] = {tint4_27088, Value(1.0), Value(0.5)}; invoke(t51766, NM(101), SITE(32606), t51767, uint32_t(3)); }); }), Value(0.7)}; invoke(t51764, NM(82), SITE(32607), t51765, uint32_t(6)); }); });
(void)({ const Value t51768 = B12_27077; ({ const Value t51769[] = {Value(a2_27086), Value((g_27087 - 0.7)), Value(w_27078), Value(0.75), (less(f3079(6.0, sd_27080), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t51770 = sign4_27089; ({ const Value t51771[] = {Value(function(w3080, "", 1, {}, 2))}; invoke(t51770, NM(16), SITE(32608), t51771, uint32_t(1)); }); })), Value(0.4)}; invoke(t51768, NM(82), SITE(32609), t51769, uint32_t(6)); }); });
(void)({ const Value t51772 = B12_27077; ({ const Value t51773[] = {what_27085, Value((a2_27086 + (w_27078 * 0.36))), Value((g_27087 - 0.55)), Value(0.66), (truthy(get(B12_27077, NM(115), SITE(32611))) ? ({ const Value t51774 = sign4_27089; ({ const Value t51775[] = {Value(function(w3081, "", 1, {}, 2))}; invoke(t51774, NM(16), SITE(32610), t51775, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t51772, NM(37), SITE(32612), t51773, uint32_t(5)); }); });
if (less(f3079(7.0, sd_27080), Value(0.5), 0)) {
(void)({ const Value t51776 = B12_27077; ({ const Value t51777[] = {listed({listed({Value((a2_27086 + 0.3)), Value((g_27087 - 0.7))}), listed({Value(((a2_27086 - 0.2) + 0.3)), Value((g_27087 - 1.4))}), listed({Value((a2_27086 + (w_27078 * 0.62))), Value((g_27087 - 1.4))}), listed({Value((a2_27086 + (w_27078 * 0.6))), Value((g_27087 - 0.7))})}), ({ Value t51778 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t51778, double(i32((num(f3079(8.0, sd_27080)) * 3.0)) | i32(0.0))); })}; invoke(t51776, NM(245), SITE(32613), t51777, uint32_t(2)); }); });
}
{ double f3_27103 = 0.0;
for (; (f3_27103 < floors2_27090); (f3_27103 = (f3_27103 + 1.0))) {
{
double y_27104 = ((g_27087 + 0.5) + (f3_27103 * 3.3)); Value k_27105 = f3079((20.0 + f3_27103), sd_27080);
(void)({ const Value t51780 = B12_27077; ({ const Value t51781[] = {Value((a2_27086 + 0.5)), Value(((-a2_27086) - 0.5)), Value(y_27104), Value((y_27104 + 2.7)), Value((2.2 + (1.2 * num(f3079(9.0, sd_27080))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_27080 + (f3_27103 * 5.0))), Value((rock3_27081 ? 0.72 : 0.56))}; invoke(t51780, NM(1606), SITE(32614), t51781, uint32_t(10)); }); });
if (less(k_27105, Value(0.62), 0)) {
{
double X_27106 = (a2_27086 + (w_27078 * (0.06 + (0.3 * num(f3079((30.0 + f3_27103), sd_27080)))))); double W8_27107 = (w_27078 * (0.3 + (0.4 * num(f3079((40.0 + f3_27103), sd_27080)))));
(void)({ const Value t51782 = B12_27077; ({ const Value t51783[] = {Value(X_27106), Value((y_27104 - 0.35)), Value(W8_27107), Value(0.22), element(G.STONE3_2690, 2.0), Value(0.5)}; invoke(t51782, NM(82), SITE(32615), t51783, uint32_t(6)); }); });
(void)({ const Value t51784 = B12_27077; ({ const Value t51785[] = {listed({listed({Value(X_27106), Value((y_27104 + 0.65))}), listed({Value((X_27106 + W8_27107)), Value((y_27104 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t51784, NM(48), SITE(32616), t51785, uint32_t(3)); }); });
{ double e_27108 = 0.0;
for (; (e_27108 <= W8_27107); (void)(e_27108 = (e_27108 + 0.5))) {
(void)({ const Value t51787 = B12_27077; ({ const Value t51788[] = {listed({listed({Value((X_27106 + e_27108)), Value((y_27104 - 0.2))}), listed({Value((X_27106 + e_27108)), Value((y_27104 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t51787, NM(48), SITE(32617), t51788, uint32_t(4)); }); });
} }
if (less(k_27105, Value(0.34), 0)) {
(void)({ const Value t51789 = B12_27077; ({ const Value t51790[] = {Value((X_27106 + 0.1)), Value((y_27104 - 0.15)), Value((W8_27107 * 0.6)), Value(0.8), Value((sd_27080 + f3_27103))}; invoke(t51789, NM(71), SITE(32618), t51790, uint32_t(5)); }); });
} else {
if (less(k_27105, Value(0.5), 0)) {
{
(void)({ const Value t51791 = B12_27077; ({ const Value t51792[] = {listed({listed({Value((X_27106 + 0.3)), Value((y_27104 + 1.5))}), listed({Value(((X_27106 + W8_27107) - 0.3)), Value((y_27104 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t51791, NM(48), SITE(32619), t51792, uint32_t(3)); }); });
{ double e_27109 = 0.0;
for (; (e_27109 < ((W8_27107 / 0.7) - 1.0)); (e_27109 = (e_27109 + 1.0))) {
{
Value q2_27110 = ({ Value t51795 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t51795, double(i32((num(({ const Value t51794[] = {Value(sd_27080), Value(84.0), Value(e_27109), Value(f3_27103)}; call(G.hash_226, undefined, t51794, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t51796 = B12_27077; ({ const Value t51797[] = {Value(((X_27106 + 0.5) + (e_27109 * 0.7))), Value((y_27104 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_27109) & i32(1.0))))), q2_27110, Value(0.0)}; invoke(t51796, NM(82), SITE(32620), t51797, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3079(10.0, sd_27080), Value(0.6), 0)) {
(void)({ const Value t51798 = B12_27077; ({ const Value t51799[] = {Value(a2_27086), Value(h4_27079), Value(w_27078), Value(1.5), Value(sd_27080)}; invoke(t51798, NM(71), SITE(32621), t51799, uint32_t(5)); }); });
} else {
{
(void)({ const Value t51800 = B12_27077; ({ const Value t51801[] = {Value((a2_27086 + 1.0)), Value(h4_27079), Value(2.0), Value(1.4), element(G.METAL2_2691, 0.0)}; invoke(t51800, NM(82), SITE(32622), t51801, uint32_t(5)); }); });
(void)({ const Value t51802 = B12_27077; ({ const Value t51803[] = {listed({listed({Value(((-a2_27086) - 2.0)), Value(h4_27079)}), listed({Value(((-a2_27086) - 2.0)), Value((h4_27079 + 4.0))})}), null}; invoke(t51802, NM(48), SITE(32623), t51803, uint32_t(2)); }); });
}
}
if (less(f3079(11.0, sd_27080), Value(0.4), 0)) {
{
(void)({ const Value t51804 = B12_27077; ({ const Value t51805[] = {Value(((-a2_27086) - 1.1)), Value((g_27087 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_27079 - g_27087) - 2.0))), (truthy(get(B12_27077, NM(115), SITE(32625))) ? ({ const Value t51806[] = {({ const Value t51807 = sign4_27089; ({ const Value t51808[] = {Value(function(w3082, "", 1, {}, 2))}; invoke(t51807, NM(16), SITE(32624), t51808, uint32_t(1)); }); })}; call(G.css32_2763, undefined, t51806, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t51804, NM(82), SITE(32626), t51805, uint32_t(6)); }); });
{ double e_27112 = 0.0;
for (; (e_27112 < 3.0); (e_27112 = (e_27112 + 1.0))) {
(void)({ const Value t51810 = B12_27077; ({ const Value t51811[] = {Value(((-a2_27086) - 0.7)), Value(((g_27087 + 1.7) + (e_27112 * 1.4))), Value(0.26), ({ const Value t51812 = B12_27077; ({ const Value t51813[] = {sign4_27089, Value(1.0), Value(0.7)}; invoke(t51812, NM(101), SITE(32627), t51813, uint32_t(3)); }); })}; invoke(t51810, NM(231), SITE(32628), t51811, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B12_27077, NM(115), SITE(32629)))) {
(void)({ const Value t51814 = B12_27077; ({ const Value t51815[] = {Value(0.0), Value(0.4), Value((w_27078 * 0.6)), tint4_27088, Value(0.22)}; invoke(t51814, NM(314), SITE(32630), t51815, uint32_t(5)); }); });
}
return undefined;
}
// P14 89373
Value f3084(Value q2_27130, Value K_27113, Value L3_27117) { 
return ({ const Value t51926 = K_27113; ({ const Value t51927[] = {({ const Value t51928 = get(K_27113, NM(171), SITE(32711)); ({ const Value t51929[] = {q2_27130}; invoke(t51928, NM(267), SITE(32712), t51929, uint32_t(1)); }); }), get(L3_27117, NM(78), SITE(32713)), Value(0.12)}; invoke(t51926, NM(234), SITE(32714), t51927, uint32_t(3)); }); });
}
Value w3084(const Call& c) { (void)c; const Value K_27113 = c.fn->held_()[0]; const Value L3_27117 = c.fn->held_()[1]; return Value(f3084(c[0], K_27113, L3_27117)); }
// t 89554
Value f3122(Value q2_27256, Value K_27248) { 
return ({ const Value t52192 = K_27248; ({ const Value t52193[] = {({ const Value t52194 = K_27248; ({ const Value t52195[] = {({ const Value t52196 = get(K_27248, NM(171), SITE(32852)); ({ const Value t52197[] = {q2_27256}; invoke(t52196, NM(267), SITE(32853), t52197, uint32_t(1)); }); }), get(get(K_27248, NM(171), SITE(32854)), NM(78), SITE(32855)), Value(0.1)}; invoke(t52194, NM(234), SITE(32856), t52195, uint32_t(3)); }); })}; invoke(t52192, NM(233), SITE(32857), t52193, uint32_t(1)); }); });
}
// rock3 89839
Value f3157(double z_27469, double u_27470, Value K_27432, Value Q2_27433, Value mixc16_27437, Value fog_27449, Value day17_27444) { 
return ({ Value t52818 = ({ const Value t52816[] = {f3152(u_27470, mixc16_27437, day17_27444), fog_27449, Value((u_27470 * 0.4))}; call(mixc16_27437, undefined, t52816, uint32_t(3)); }); f3057(K_27432, Q2_27433, Value(z_27469), t52818, ({ const Value t52817[] = {f3153(u_27470, mixc16_27437, day17_27444), fog_27449, Value((u_27470 * 0.3))}; call(mixc16_27437, undefined, t52817, uint32_t(3)); })); });
}
// mixc 90548
Value w3230(const Call& c) { (void)c;     Value p_27954 = c[0]; 
return p_27954;
}
// redtower 95086
Value f3438(Value K_29628, double X_29629, double D9_29630) { Globals& G = *now_; if (missing(D9_29630)) D9_29630 = 820.0; 
const Value t57401 = K_29628; needObject(t57401); Value L3_29631 = get(t57401, NM(171), SITE(36062)); Value mixc16_29632 = get(t57401, NM(234), SITE(36063)); Value css12_29633 = get(t57401, NM(233), SITE(36064)); Value tone3_29634 = get(t57401, NM(284), SITE(36065)); Value c2_29635 = get(t57401, NM(128), SITE(36066)); double m3_29636 = ({ Value t57402 = get(K_29628, NM(181), SITE(36067)); (num(t57402) / num(add(Value(D9_29630), get(K_29628, NM(285), SITE(36068))))); }); Value x_29637 = ({ const Value t57403 = K_29628; ({ const Value t57404[] = {Value(X_29629), Value(D9_29630)}; invoke(t57403, NM(296), SITE(36069), t57404, uint32_t(2)); }); });
if ((less(x_29637, Value((num(get(get(K_29628, NM(82), SITE(36070)), NM(7), SITE(36071))) - (70.0 * m3_29636))), 0) || less(x_29637, add(get(K_29628, NM(300), SITE(36072)), Value((70.0 * m3_29636))), 1))) {
return undefined;
}
Value P14_29638 = ({ const Value t57405[] = {K_29628, x_29637, ({ const Value t57406 = K_29628; ({ const Value t57407[] = {Value((num(({ const Value t57408 = get(K_29628, NM(119), SITE(36073)); ({ const Value t57409[] = {Value(X_29629)}; invoke(t57408, NM(40), SITE(36074), t57409, uint32_t(1)); }); })) - 4.0)), Value(D9_29630)}; invoke(t57406, NM(297), SITE(36075), t57407, uint32_t(2)); }); }), Value(m3_29636), TX(1443)}; call(G.pen6_2956, undefined, t57405, uint32_t(5)); }); Value n3_29639 = ({ const Value t57410[] = {K_29628}; call(G.eve3_2965, undefined, t57410, uint32_t(1)); }); Value o_29640 = ({ const Value t57411[] = {({ const Value t57412[] = {({ const Value t57413[] = {({ const Value t57414[] = {Value(D9_29630), ({ const Value t57415 = L3_29631; ({ const Value t57416[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t57415, NM(267), SITE(36076), t57416, uint32_t(1)); }); })}; call(tone3_29634, undefined, t57414, uint32_t(2)); }), get(L3_29631, NM(78), SITE(36077)), Value((0.3 * (1.0 - num(get(L3_29631, NM(263), SITE(36078))))))}; call(mixc16_29632, undefined, t57413, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_29639)))}; call(mixc16_29632, undefined, t57412, uint32_t(3)); })}; call(css12_29633, undefined, t57411, uint32_t(1)); }); Value w_29641 = ({ const Value t57417[] = {({ const Value t57418[] = {({ const Value t57419[] = {({ const Value t57420[] = {Value(D9_29630), ({ const Value t57421 = L3_29631; ({ const Value t57422[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t57421, NM(267), SITE(36079), t57422, uint32_t(1)); }); })}; call(tone3_29634, undefined, t57420, uint32_t(2)); }), get(L3_29631, NM(78), SITE(36080)), Value((0.3 * (1.0 - num(get(L3_29631, NM(263), SITE(36081))))))}; call(mixc16_29632, undefined, t57419, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_29639)))}; call(mixc16_29632, undefined, t57418, uint32_t(3)); })}; call(css12_29633, undefined, t57417, uint32_t(1)); });
if (less(n3_29639, Value(0.05), 1)) {
(void)({ const Value t57423[] = {K_29628, x_29637, ({ const Value t57424 = P14_29638; ({ const Value t57425[] = {Value(150.0)}; invoke(t57424, NM(241), SITE(36082), t57425, uint32_t(1)); }); }), Value((190.0 * m3_29636)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_29639)))}; call(G.glow2_2242, undefined, t57423, uint32_t(6)); });
}
double lw_29643 = Jmax(1.0, (2.6 * m3_29636));
(void)f3440(0.0, 145.0, o_29640, (lw_29643 * 1.7), lw_29643, P14_29638);
Value X12_29645 = Value(array());
{ double h4_29653 = 0.0; double i_29654 = 0.0;
for (; (h4_29653 < 250.0); (i_29654 = (i_29654 + 1.0))) {
{
double s2_29655 = ((h4_29653 < 145.0) ? Jmax(9.0, (num(f3439(h4_29653)) * 0.75)) : 9.0); double q2_29656 = Jmin(250.0, (h4_29653 + s2_29655));
(void)({ const Value t57427 = X12_29645; ({ const Value t57428[] = {listed({listed({Value((-num(f3439(h4_29653)))), Value(h4_29653)}), listed({f3439(q2_29656), Value(q2_29656)})}), listed({listed({f3439(h4_29653), Value(h4_29653)}), listed({Value((-num(f3439(q2_29656)))), Value(q2_29656)})}), listed({listed({Value((-num(f3439(q2_29656)))), Value(q2_29656)}), listed({f3439(q2_29656), Value(q2_29656)})})}; invoke(t57427, NM(2), SITE(36083), t57428, uint32_t(3)); }); });
(void)(h4_29653 = q2_29656);
}
} }
(void)({ const Value t57429 = P14_29638; ({ const Value t57430[] = {X12_29645, o_29640, Value(Jmax(0.55, (lw_29643 * 0.42)))}; invoke(t57429, NM(246), SITE(36084), t57430, uint32_t(3)); }); });
(void)({ const Value t57431 = P14_29638; ({ const Value t57432[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_29640}; invoke(t57431, NM(481), SITE(36085), t57432, uint32_t(3)); }); });
(void)f3440(145.0, 170.0, o_29640, (lw_29643 * 1.4), lw_29643, P14_29638);
(void)f3440(170.0, 198.0, w_29641, (lw_29643 * 1.4), lw_29643, P14_29638);
(void)f3440(198.0, 226.0, o_29640, (lw_29643 * 1.3), lw_29643, P14_29638);
(void)f3440(226.0, 250.0, w_29641, (lw_29643 * 1.2), lw_29643, P14_29638);
(void)({ const Value t57433 = P14_29638; ({ const Value t57434[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_29640, Value(false)}; invoke(t57433, NM(245), SITE(36086), t57434, uint32_t(3)); }); });
(void)({ const Value t57435 = P14_29638; ({ const Value t57436[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_29641, Value(false)}; invoke(t57435, NM(82), SITE(36087), t57436, uint32_t(6)); }); });
(void)({ const Value t57437 = P14_29638; ({ const Value t57438[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_29641, Value(false)}; invoke(t57437, NM(82), SITE(36088), t57438, uint32_t(6)); }); });
(void)({ const Value t57439 = P14_29638; ({ const Value t57440[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_29641, Value(false)}; invoke(t57439, NM(82), SITE(36089), t57440, uint32_t(6)); }); });
(void)({ const Value t57441 = P14_29638; ({ const Value t57442[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t57443[] = {({ const Value t57444[] = {({ const Value t57445[] = {({ const Value t57446 = L3_29631; ({ const Value t57447[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t57446, NM(267), SITE(36090), t57447, uint32_t(1)); }); }), get(L3_29631, NM(274), SITE(36091)), Value(0.3)}; call(mixc16_29632, undefined, t57445, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_29639}; call(mixc16_29632, undefined, t57444, uint32_t(3)); })}; call(css12_29633, undefined, t57443, uint32_t(1)); }), Value(false)}; invoke(t57441, NM(82), SITE(36092), t57442, uint32_t(6)); }); });
(void)({ const Value t57448 = P14_29638; ({ const Value t57449[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_29641, Value(false)}; invoke(t57448, NM(82), SITE(36093), t57449, uint32_t(6)); }); });
if (less(n3_29639, Value(0.05), 1)) {
{
(void)({ const Value t57451 = ({ const Value t57450[] = {G.RED15_2949, n3_29639}; call(css12_29633, undefined, t57450, uint32_t(2)); }); set(c2_29635, NM(25), t57451, SITE(36094)); t57451; });
(void)({ const Value t57452 = c2_29635; ({ const Value t57453[] = {Value((num(x_29637) - 1.0)), Value((num(({ const Value t57454 = P14_29638; ({ const Value t57455[] = {Value(334.0)}; invoke(t57454, NM(241), SITE(36095), t57455, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t57452, NM(44), SITE(36096), t57453, uint32_t(4)); }); });
}
}
return undefined;
}
// function 95357
Value w3464(const Call& c) { (void)c;     Value v_29858 = c[0]; 
return Value((num(v_29858) * 0.74));
}
// function 96273
Value w3565(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30484 = c[0]; Value P14_30485 = c[1]; Value r_30486 = c[2]; Value i_30487 = c[3]; Value G16_30488 = c[4]; Value X_30489 = c[5]; 
double n3_30490 = std::fabs(num(i_30487));
if (less(({ const Value t59661[] = {Value(1.0)}; call(r_30486, undefined, t59661, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t59662[] = {K2_30484, P14_30485, Value((num(G16_30488) * 0.4)), Value(7.0), TX(2293), ({ const Value t59663[] = {Value(n3_30490), Value(6.0)}; call(G.mod2_3019, undefined, t59663, uint32_t(2)); })}; call(G.grow2_3006, undefined, t59662, uint32_t(6)); });
(void)({ const Value t59664[] = {K2_30484, P14_30485, Value((num(G16_30488) * 0.78)), Value(2.0)}; call(G.lantern_3066, undefined, t59664, uint32_t(4)); });
(void)({ const Value t59665 = P14_30485; ({ const Value t59666[] = {({ Arr* t59667 = array(3); t59667->push(listed({listed({Value(0.0), Value(0.5)}), listed({G16_30488, Value(0.5)})})); t59667->push(listed({listed({Value(0.0), Value(1.0)}), listed({G16_30488, Value(1.0)})})); spread(t59667, ({ const Value t59668 = global(NM(154), SITE(37099)); ({ const Value t59669[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3566, "", 2, {G16_30488}, 2))}; invoke(t59668, NM(100), SITE(37100), t59669, uint32_t(2)); }); })); Value{t59667}; }), ({ const Value t59671 = ({ const Value t59670[] = {K2_30484}; call(G.near6_2238, undefined, t59670, uint32_t(1)); }); ({ const Value t59672[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t59671, undefined, t59672, uint32_t(1)); }); }), Value(1.3)}; invoke(t59665, NM(246), SITE(37101), t59666, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t59673[] = {Value(1.0)}; call(r_30486, undefined, t59673, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t59674[] = {K2_30484, P14_30485, Value(0.6), Value((num(G16_30488) - 1.4)), Value(n3_30490)}; call(G.storehouse_3071, undefined, t59674, uint32_t(5)); });
} else {
(void)f3559(K2_30484, P14_30485, 0.2, (num(G16_30488) - 0.5), n3_30490, X_30489);
}
}
return undefined;
}
// function 96384
Value w3571(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_30510 = c.fn->held_()[0]; const double a2_30511 = num(c.fn->held_()[1]); const double h4_30521 = num(c.fn->held_()[2]); const double bh_30524 = num(c.fn->held_()[3]); const double w_30512 = num(c.fn->held_()[4]); const Value K_30509 = c.fn->held_()[5]; const double on13_30523 = num(c.fn->held_()[6]);  Value q2_30531 = c[0]; Value e_30532 = c[1]; 
return ({ const Value t59796 = P14_30510; ({ const Value t59797[] = {Value((a2_30511 - 0.1)), Value(((h4_30521 - 0.06) - ((num(add(e_30532, Value(1.0))) * bh_30524) / 3.0))), Value((w_30512 + 0.2)), Value(((bh_30524 / 3.0) + 0.02)), ({ const Value t59798[] = {K_30509, q2_30531, Value(on13_30523)}; call(G.lit5_2967, undefined, t59798, uint32_t(3)); }), Value(false)}; invoke(t59796, NM(82), SITE(37152), t59797, uint32_t(6)); }); });
}
// nakamise 96634
Value f3587(Value K_30668, Value i_30669, Value T4_30670) { Globals& G = *now_; 
Value P14_30671 = ({ const Value t60250[] = {K_30668, T4_30670}; call(G.at6_3072, undefined, t60250, uint32_t(2)); }); Value f3_30672 = ({ const Value t60251[] = {K_30668}; call(G.near6_2238, undefined, t60251, uint32_t(1)); }); const Value t60252 = K_30668; needObject(t60252); Value L3_30673 = get(t60252, NM(171), SITE(37352)); Value s2_30674 = get(i_30669, NM(106), SITE(37353)); double n3_30675 = 6.0; double w_30676 = 3.6; Value GOODS4_30677 = listed({listed({TX(2318), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2319), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2320), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2321), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2322), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2323), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2324), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2325), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_30678 = ({ const Value t60253[] = {K_30668}; call(G.hourOf_2954, undefined, t60253, uint32_t(1)); }); bool open11_30679 = (less(t_30678, Value(9.0), 1) && less(t_30678, Value(19.5), 0));
{ double e_30680 = 0.0;
for (; (e_30680 < n3_30675); (e_30680 = (e_30680 + 1.0))) {
{
double a2_30681 = ((e_30680 - (n3_30675 / 2.0)) * w_30676); const Value t60256 = listOf(element(GOODS4_30677, ({ const Value t60255[] = {add(s2_30674, Value(e_30680)), Value(8.0)}; call(G.mod2_3019, undefined, t60255, uint32_t(2)); }))); Value name_30682 = element(t60256, 0.0); Value q2_30683 = element(t60256, 1.0);
(void)({ const Value t60257 = P14_30671; ({ const Value t60258[] = {Value(a2_30681), Value(0.0), Value(w_30676), Value(4.4), ({ const Value t60259[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_30672, undefined, t60259, uint32_t(1)); })}; invoke(t60257, NM(82), SITE(37354), t60258, uint32_t(5)); }); });
if (open11_30679) {
{
(void)({ const Value t60260 = P14_30671; ({ const Value t60261[] = {Value((a2_30681 + 0.25)), Value(0.0), Value((w_30676 - 0.5)), Value(2.6), ({ const Value t60262 = K_30668; ({ const Value t60263[] = {({ const Value t60264 = K_30668; ({ const Value t60265[] = {({ const Value t60266 = L3_30673; ({ const Value t60267[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t60266, NM(267), SITE(37355), t60267, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t60268[] = {K_30668}; call(G.eve3_2965, undefined, t60268, uint32_t(1)); })))))}; invoke(t60264, NM(234), SITE(37356), t60265, uint32_t(3)); }); })}; invoke(t60262, NM(233), SITE(37357), t60263, uint32_t(1)); }); })}; invoke(t60260, NM(82), SITE(37358), t60261, uint32_t(5)); }); });
{ double k_30684 = 0.0;
for (; (k_30684 < 10.0); (k_30684 = (k_30684 + 1.0))) {
(void)({ const Value t60270 = P14_30671; ({ const Value t60271[] = {Value(((a2_30681 + 0.35) + (Jmod(k_30684, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_30684 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t60272[] = {({ const Value t60273 = K_30668; ({ const Value t60274[] = {q2_30683, ({ Value t60277 = G.BAND_2952; element(t60277, ({ const Value t60275[] = {Value(({ double t60276 = k_30684; (t60276 + e_30680); })), Value(8.0)}; call(G.mod2_3019, undefined, t60275, uint32_t(2)); })); }), Value(0.35)}; invoke(t60273, NM(234), SITE(37359), t60274, uint32_t(3)); }); })}; call(f3_30672, undefined, t60272, uint32_t(1)); }), Value(false)}; invoke(t60270, NM(82), SITE(37360), t60271, uint32_t(6)); }); });
} }
(void)({ const Value t60278 = P14_30671; ({ const Value t60279[] = {Value((a2_30681 + 0.2)), Value(0.1), Value((w_30676 - 0.4)), Value(0.5), ({ const Value t60280[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_30672, undefined, t60280, uint32_t(1)); })}; invoke(t60278, NM(82), SITE(37361), t60279, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t60281 = P14_30671; ({ const Value t60282[] = {Value((a2_30681 + 0.2)), Value(0.0), Value((w_30676 - 0.4)), Value(2.7), ({ const Value t60283[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_30672, undefined, t60283, uint32_t(1)); })}; invoke(t60281, NM(82), SITE(37362), t60282, uint32_t(5)); }); });
(void)({ const Value t60284 = P14_30671; ({ const Value t60285[] = {({ const Value t60286 = global(NM(154), SITE(37363)); ({ const Value t60287[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3588, "", 2, {Value(a2_30681), Value(w_30676)}, 2))}; invoke(t60286, NM(100), SITE(37364), t60287, uint32_t(2)); }); }), ({ const Value t60288[] = {K_30668, Value(0.2)}; call(G.shade7_2973, undefined, t60288, uint32_t(2)); }), Value(0.8)}; invoke(t60284, NM(246), SITE(37365), t60285, uint32_t(3)); }); });
}
}
(void)({ const Value t60289[] = {K_30668, P14_30671, Value((a2_30681 + 0.2)), Value(2.8), Value((w_30676 - 0.4)), Value(0.8), name_30682, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(529), {Value((open11_30679 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate3_2971, undefined, t60289, uint32_t(9)); });
(void)({ const Value t60290 = P14_30671; ({ const Value t60291[] = {listed({listed({Value((a2_30681 - 0.1)), Value(4.3)}), listed({Value((a2_30681 + 0.2)), Value(5.1)}), listed({Value(((a2_30681 + w_30676) - 0.2)), Value(5.1)}), listed({Value(((a2_30681 + w_30676) + 0.1)), Value(4.3)})}), ({ const Value t60292[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_30672, undefined, t60292, uint32_t(1)); })}; invoke(t60290, NM(245), SITE(37366), t60291, uint32_t(2)); }); });
(void)({ const Value t60293[] = {K_30668, P14_30671, Value((a2_30681 + (w_30676 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_2978, undefined, t60293, uint32_t(7)); });
}
} }
if (open11_30679) {
{ double e_30687 = 0.0;
for (; (e_30687 < 5.0); (e_30687 = (e_30687 + 1.0))) {
(void)({ const Value t60295[] = {K_30668, get(i_30669, NM(77), SITE(37367)), Value((num(get(i_30669, NM(108), SITE(37368))) - 0.7)), Value(({ double t60296 = (num(s2_30674) * 11.0); (t60296 + e_30687); })), Value(26.0), Value((0.6 + (0.1 * e_30687))), (truthy(Jmod(e_30687, 2.0)) ? Value(object()) : made(SHAPE(165), {({ Value t60297 = listed({TX(2326), TX(2327), TX(2328)}); element(t60297, Jmod(e_30687, 3.0)); }), ({ Value t60298 = listed({TX(2326), TX(2327), TX(2328)}); element(t60298, Jmod(e_30687, 3.0)); })}))}; call(G.goes_3076, undefined, t60295, uint32_t(7)); });
} }
}
return undefined;
}
Value w3587(const Call& c) { (void)c;  return Value(f3587(c[0], c[1], c[2])); }
// run9 98083
Value f3634(Value X_31072, double z_31073, double h4_31074, double w_31075, Value q2_31076, double a2_31077, Value PX_31060, double len2_31068, Value K_31056, Value PY_31061, Value c2_31057, Value css12_31059, Value f3_31063, Value dz_31064, Value world_31062) { 
Value x02_31078 = ({ const Value t61476[] = {Value((num(X_31072) - len2_31068)), Value(z_31073)}; call(PX_31060, undefined, t61476, uint32_t(2)); }); Value x12_31079 = ({ const Value t61477[] = {add(X_31072, Value(len2_31068)), Value(z_31073)}; call(PX_31060, undefined, t61477, uint32_t(2)); });
if ((less(x12_31079, get(get(K_31056, NM(82), SITE(37968)), NM(7), SITE(37969)), 0) || less(x02_31078, get(K_31056, NM(300), SITE(37970)), 1))) {
return undefined;
}
Value y02_31080 = ({ const Value t61478[] = {add(f3633(Value((num(X_31072) - len2_31068)), world_31062), Value(h4_31074)), Value(z_31073)}; call(PY_31061, undefined, t61478, uint32_t(2)); }); Value y12_31081 = ({ const Value t61479[] = {add(f3633(add(X_31072, Value(len2_31068)), world_31062), Value(h4_31074)), Value(z_31073)}; call(PY_31061, undefined, t61479, uint32_t(2)); }); Value g_31082 = ({ const Value t61480 = c2_31057; ({ const Value t61481[] = {x02_31078, Value(0.0), x12_31079, Value(0.0)}; invoke(t61480, NM(265), SITE(37971), t61481, uint32_t(4)); }); });
(void)({ const Value t61482 = g_31082; ({ const Value t61483[] = {Value(0.0), ({ const Value t61484[] = {q2_31076, Value(0.0)}; call(css12_31059, undefined, t61484, uint32_t(2)); })}; invoke(t61482, NM(43), SITE(37972), t61483, uint32_t(2)); }); });
(void)({ const Value t61485 = g_31082; ({ const Value t61486[] = {Value(0.5), ({ const Value t61487[] = {q2_31076, Value(a2_31077)}; call(css12_31059, undefined, t61487, uint32_t(2)); })}; invoke(t61485, NM(43), SITE(37973), t61486, uint32_t(2)); }); });
(void)({ const Value t61488 = g_31082; ({ const Value t61489[] = {Value(1.0), ({ const Value t61490[] = {q2_31076, Value(0.0)}; call(css12_31059, undefined, t61490, uint32_t(2)); })}; invoke(t61488, NM(43), SITE(37974), t61489, uint32_t(2)); }); });
(void)({ const Value t61491 = c2_31057; invoke(t61491, NM(159), SITE(37975), nullptr, uint32_t(0)); });
(void)({ const Value t61492 = c2_31057; ({ const Value t61493[] = {x02_31078, y02_31080}; invoke(t61492, NM(166), SITE(37976), t61493, uint32_t(2)); }); });
(void)({ const Value t61494 = c2_31057; ({ const Value t61495[] = {x12_31079, y12_31081}; invoke(t61494, NM(165), SITE(37977), t61495, uint32_t(2)); }); });
(void)({ const Value t61496 = g_31082; set(c2_31057, NM(158), t61496, SITE(37978)); t61496; });
(void)({ const double t61498 = ({ double t61497 = (w_31075 * num(f3_31063)); (t61497 / num(add(Value(z_31073), dz_31064))); }); set(c2_31057, NM(162), Value(t61498), SITE(37979)); t61498; });
(void)({ const Value t61499 = c2_31057; invoke(t61499, NM(163), SITE(37980), nullptr, uint32_t(0)); });
return undefined;
}
// leaf4 100866
Value f3651(Value q2_31265) { 
return ({ const Value t61874 = ({ const Value t61871 = ({ const Value t61869 = q2_31265; !truthy(t61869) ? t61869 : Value(({ Value t61868 = element(q2_31265, 1.0); less(t61868, Value((num(element(q2_31265, 0.0)) * 1.12)), 1); })); }); !truthy(t61871) ? t61871 : Value(({ Value t61870 = element(q2_31265, 1.0); less(t61870, Value((num(element(q2_31265, 2.0)) * 1.3)), 1); })); }); !truthy(t61874) ? t61874 : Value(less(({ Value t61873 = ({ Value t61872 = element(q2_31265, 0.0); add(t61872, element(q2_31265, 1.0)); }); add(t61873, element(q2_31265, 2.0)); }), Value(330.0), 0)); });
}
// at14 101349
Value f3698(Value p_31656, Value o_31657, double h4_31658, Value out10_31635) { 
return listed({({ Value t62448 = get(p_31656, NM(7), SITE(38448)); add(t62448, Value((num(get(p_31656, NM(128), SITE(38449))) * num(o_31657)))); }), Value(({ Value t62449 = add(get(p_31656, NM(200), SITE(38450)), Value(h4_31658)); (num(t62449) - num(get(out10_31635, NM(8), SITE(38451)))); })), ({ Value t62450 = get(p_31656, NM(108), SITE(38452)); add(t62450, Value((num(get(p_31656, NM(115), SITE(38453))) * num(o_31657)))); })});
}
// band5 101982
Value f3743(Value e_31948, Value s0_31949, Value s1_31950, Value h0_31951, Value h1_31952, double d0_31953, double d1_31954, Value c0_31955, Value c1_31956, double k_31957, double grit_31958, Value L3_31888, Value C5_31895, Value sc_31887, Value out10_31889, Value t_31890, Value K_31894) { if (missing(k_31957)) k_31957 = 18.0; if (missing(grit_31958)) grit_31958 = 0.0; 
Value p_31959 = f3733(s0_31949, C5_31895, sc_31887, out10_31889); Value q2_31960 = f3733(s1_31950, C5_31895, sc_31887, out10_31889); Value A3_31961 = f3734(p_31959, Value(({ Value t63279 = f3735(p_31959, e_31948); (num(t63279) - (num(e_31948) * d0_31953)); })), h0_31951, out10_31889); Value B12_31962 = f3734(q2_31960, Value(({ Value t63280 = f3735(q2_31960, e_31948); (num(t63280) - (num(e_31948) * d0_31953)); })), h0_31951, out10_31889); Value D9_31963 = f3734(q2_31960, Value(({ Value t63281 = f3735(q2_31960, e_31948); (num(t63281) - (num(e_31948) * d1_31954)); })), h1_31952, out10_31889); Value E2_31964 = f3734(p_31959, Value(({ Value t63282 = f3735(p_31959, e_31948); (num(t63282) - (num(e_31948) * d1_31954)); })), h1_31952, out10_31889); double a0_31965 = (truthy(grit_31958) ? f3742(s0_31949, t_31890, K_31894) : 0.0); double a1_31966 = (truthy(grit_31958) ? f3742(s1_31950, t_31890, K_31894) : 0.0); Value g0_31967 = (truthy(grit_31958) ? h0_31951 : Value(0.0)); Value g1_31968 = (truthy(grit_31958) ? h1_31952 : Value(0.0));
(void)({ const Value t63283 = L3_31888; ({ const Value t63284[] = {A3_31961, c0_31955, Value(k_31957), Value(a0_31965), g0_31967}; invoke(t63283, NM(448), SITE(38844), t63284, uint32_t(5)); }); });
(void)({ const Value t63285 = L3_31888; ({ const Value t63286[] = {B12_31962, c1_31956, Value(k_31957), Value(a1_31966), g0_31967}; invoke(t63285, NM(448), SITE(38845), t63286, uint32_t(5)); }); });
(void)({ const Value t63287 = L3_31888; ({ const Value t63288[] = {D9_31963, c1_31956, Value(k_31957), Value(a1_31966), g1_31968}; invoke(t63287, NM(448), SITE(38846), t63288, uint32_t(5)); }); });
(void)({ const Value t63289 = L3_31888; ({ const Value t63290[] = {A3_31961, c0_31955, Value(k_31957), Value(a0_31965), g0_31967}; invoke(t63289, NM(448), SITE(38847), t63290, uint32_t(5)); }); });
(void)({ const Value t63291 = L3_31888; ({ const Value t63292[] = {D9_31963, c1_31956, Value(k_31957), Value(a1_31966), g1_31968}; invoke(t63291, NM(448), SITE(38848), t63292, uint32_t(5)); }); });
(void)({ const Value t63293 = L3_31888; ({ const Value t63294[] = {E2_31964, c0_31955, Value(k_31957), Value(a0_31965), g1_31968}; invoke(t63293, NM(448), SITE(38849), t63294, uint32_t(5)); }); });
return undefined;
}
// function 104726
Value w3834(const Call& c) { (void)c;   const Value out10_32660 = c.fn->held_()[0];  Value i_32707 = c[0]; Value X_32708 = c[1]; Value h4_32709 = c[2]; 
(void)({ const Value t64081 = out10_32660; ({ const Value t64082[] = {made(SHAPE(583), {listed({listed({X_32708, Value((-2.7))}), listed({add(X_32708, Value(0.6)), Value((-2.7))}), listed({add(X_32708, Value(0.6)), Value((-2.35))}), listed({X_32708, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t64081, NM(2), SITE(39252), t64082, uint32_t(1)); }); });
return undefined;
}
// function 105109
Value w3894(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_33092 = c.fn->held_()[0];   
return ({ const Value t64525[] = {element(get(m3_33092, NM(181), SITE(39402)), 0.0)}; call(G.seamOn_3341, undefined, t64525, uint32_t(1)); });
}
// function 107069
Value w3925(const Call& c) { (void)c;   const Value r_33409 = c.fn->held_()[0];  Value q2_33423 = c[0]; 
return Value(((((((!equal(q2_33423, r_33409) && ({ Value t65349 = get(q2_33423, NM(222), SITE(39983)); less(t65349, get(r_33409, NM(222), SITE(39984)), 1); })) && ({ Value t65350 = get(q2_33423, NM(223), SITE(39985)); less(t65350, get(r_33409, NM(223), SITE(39986)), 0); })) && ({ Value t65351 = get(q2_33423, NM(224), SITE(39987)); less(t65351, add(get(r_33409, NM(224), SITE(39988)), Value(0.3)), 1); })) && ({ Value t65352 = get(q2_33423, NM(225), SITE(39989)); less(t65352, get(r_33409, NM(225), SITE(39990)), 0); })) && less(get(q2_33423, NM(4), SITE(39991)), Value(3.0), 0)) && less(get(q2_33423, NM(182), SITE(39992)), Value(0.5), 1)));
}
// apart3 107292
Value f3938(Value l_33503) { 
Value box10_33504 = ({ const Value t65528 = l_33503; ({ const Value t65529[] = {Value(function(w3939, "", 1, {}, 2))}; invoke(t65528, NM(16), SITE(40236), t65529, uint32_t(1)); }); }); double G16_33506 = 0.05;
Value by3_33508 = ({ const Value t65534 = ({ const Value t65532 = ({ const Value t65530 = l_33503; ({ const Value t65531[] = {Value(function(w3943, "", 2, {}, 2))}; invoke(t65530, NM(16), SITE(40237), t65531, uint32_t(1)); }); }); ({ const Value t65533[] = {Value(function(w3944, "", 1, {l_33503}, 2))}; invoke(t65532, NM(52), SITE(40238), t65533, uint32_t(1)); }); }); ({ const Value t65535[] = {Value(function(w3945, "", 2, {l_33503}, 2))}; invoke(t65534, NM(67), SITE(40239), t65535, uint32_t(1)); }); });
(void)({ const Value t65536 = by3_33508; ({ const Value t65537[] = {Value(function(w3946, "", 2, {l_33503, by3_33508, Value(G16_33506), box10_33504}, 2))}; invoke(t65536, NM(21), SITE(40240), t65537, uint32_t(1)); }); });
return undefined;
}
// function 107371
Value w3950(const Call& c) { (void)c;     Value s2_33539 = c[0]; 
return Value(((equal(get(s2_33539, NM(1714), SITE(40420)), TX(61)) || equal(get(s2_33539, NM(1714), SITE(40421)), TX(1779))) || equal(get(s2_33539, NM(1714), SITE(40422)), TX(2111))));
}
// function 107603
Value w3982(const Call& c) { (void)c;   const Value q2_33708 = c.fn->held_()[0]; const double nl_33713 = num(c.fn->held_()[1]);  Value __33723 = c[0]; Value i_33724 = c[1]; 
return ({ Value t66068 = get(q2_33708, NM(224), SITE(40723)); add(t66068, Value(({ Value t66067 = get(q2_33708, NM(182), SITE(40724)); (num(t66067) * (truthy(({ const Value t66066 = get(q2_33708, NM(15), SITE(40725)); !truthy(t66066) ? t66066 : Value(less(get(q2_33708, NM(4), SITE(40726)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_33724)) / nl_33713)))) : (num(i_33724) / nl_33713))); }))); });
}
// P32 107612
Value f3989(Value t_33738, Value w2_33739, Value y2_33740, double xs_33710, Value z_33711) { 
return listed({Value((xs_33710 + (num(w2_33739) * std::sin(num(t_33738))))), y2_33740, Value((num(z_33711) - (num(w2_33739) * std::cos(num(t_33738)))))});
}
// steam2 109756
Value f4213(Value A3_35101, Value st4_35102) { Globals& G = *now_; 
Value m3_35103 = get(get(A3_35101, NM(4), SITE(42263)), NM(92), SITE(42264)); Value S37_35104 = ({ const Value t68289[] = {get(A3_35101, NM(4), SITE(42265))}; call(G.siteOf_3331, undefined, t68289, uint32_t(1)); });
if ((!equal(get(S37_35104, NM(483), SITE(42266)), TX(458)) || !truthy(get(st4_35102, NM(790), SITE(42267))))) {
return undefined;
}
if (!equal(get(A3_35101, NM(1761), SITE(42268)), m3_35103)) {
{
(void)({ const Value t68290 = m3_35103; set(A3_35101, NM(1761), t68290, SITE(42269)); t68290; });
(void)({ const Value t68291 = construct(global(NM(396), SITE(42270)), nullptr, uint32_t(0)); set(A3_35101, NM(1762), t68291, SITE(42271)); t68291; });
}
}
double n0_35105 = std::floor(({ double t68293 = (({ Value t68292 = get(st4_35102, NM(77), SITE(42272)); (num(t68292) - num(get(m3_35103, NM(77), SITE(42273)))); }) - 8.0); (t68293 / G.G12_3512); })); Value l_35106 = Value(array()); Value e_35107 = get(A3_35101, NM(805), SITE(42274)); Value L3_35108 = ({ Value t68295; t68295 = ({ const Value t68296 = get(A3_35101, NM(988), SITE(42275)); if (t68296.none()) goto L68294; get(t68296, NM(171), SITE(42276)); }); L68294: t68295; });
double made4_35110 = 0.0;
{ double n3_35117 = n0_35105;
for (; (n3_35117 < (n0_35105 + 4.0)); (n3_35117 = (n3_35117 + 1.0))) {
for (Walk t68298(listed({Value((-1.0)), Value(1.0)})); t68298.next();) { Value s2_35118 = t68298.now();
{
double k_35119 = ({ double t68299 = (n3_35117 * 2.0); (t68299 + double(less(s2_35118, Value(0.0), 1))); });
Value q2_35120 = ({ const Value t68300 = get(A3_35101, NM(1762), SITE(42277)); ({ const Value t68301[] = {Value(k_35119)}; invoke(t68300, NM(176), SITE(42278), t68301, uint32_t(1)); }); });
if (!truthy(q2_35120)) {
{
if (truthy(({ const double t68302 = made4_35110; made4_35110 = (t68302 + 1.0); t68302; }))) {
continue;
}
(void)({ const Value t68303 = get(A3_35101, NM(1762), SITE(42279)); ({ const Value t68304[] = {Value(k_35119), (q2_35120 = get(({ double t68305 = n3_35117; f3824(S37_35104, Value(t68305), s2_35118, get(m3_35103, NM(1704), SITE(42280)), MISSING); }), NM(1763), SITE(42281)))}; invoke(t68303, NM(179), SITE(42282), t68304, uint32_t(2)); }); });
}
}
for (Walk t68306(q2_35120); t68306.next();) { Value p_35121 = t68306.now();
for (Walk t68307(({ const Value t68309[] = {p_35121, get(st4_35102, NM(123), SITE(42283)), Value(0.0)}; call(G.puffs3_3329, undefined, t68309, uint32_t(3)); })); t68307.next();) { const Value t68308 = listOf(t68307.now()); Value dx_35122 = element(t68308, 0.0); Value y_35123 = element(t68308, 1.0); Value r_35124 = element(t68308, 2.0); Value a2_35125 = element(t68308, 3.0);
{
Value w_35126 = ({ const Value t68310 = get(A3_35101, NM(1433), SITE(42284)); ({ const Value t68311[] = {add(({ Value t68312 = get(m3_35103, NM(77), SITE(42285)); add(t68312, get(p_35121, NM(83), SITE(42286))); }), dx_35122), (less(s2_35118, Value(0.0), 0) ? Value(({ double t68313 = (G.EL2_3504 - 0.15); (t68313 - num(get(p_35121, NM(217), SITE(42287)))); })) : ({ double t68314 = (G.ER2_3505 + 0.15); add(Value(t68314), get(p_35121, NM(217), SITE(42288))); })), y_35123}; invoke(t68310, NM(826), SITE(42289), t68311, uint32_t(3)); }); });
(void)({ const Value t68315 = l_35106; ({ const Value t68316[] = {listed({Value(({ Value t68317 = element(w_35126, 0.0); (num(t68317) - num(element(e_35107, 0.0))); })), Value(({ Value t68318 = element(w_35126, 1.0); (num(t68318) - num(element(e_35107, 1.0))); })), Value(({ Value t68319 = element(w_35126, 2.0); (num(t68319) - num(element(e_35107, 2.0))); })), r_35124, f4214(get(p_35121, NM(128), SITE(42290)), L3_35108), a2_35125})}; invoke(t68315, NM(2), SITE(42291), t68316, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_35106, SITE(42292)))) {
return undefined;
}
Value g_35111 = get(get(A3_35101, NM(312), SITE(42293)), NM(236), SITE(42294)); Value X_35112 = get(A3_35101, NM(1471), SITE(42295)); Value b_35113 = ({ const Value t68321 = A3_35101; Value t68320 = get(t68321, NM(1764), SITE(42296)); if (!truthy(t68320)) { t68320 = ({ const Value t68322[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(510), SITE(42298)), t68322, uint32_t(1)); }); set(t68321, NM(1764), t68320, SITE(42297)); } t68320; });
double j_35114 = 0.0;
for (Walk t68323(({ const Value t68325 = l_35106; ({ const Value t68326[] = {Value(0.0), Value(160.0)}; invoke(t68325, NM(211), SITE(42299), t68326, uint32_t(2)); }); })); t68323.next();) { const Value t68324 = listOf(t68323.now()); Value x_35127 = element(t68324, 0.0); Value y_35128 = element(t68324, 1.0); Value z_35129 = element(t68324, 2.0); Value r_35130 = element(t68324, 3.0); Value c2_35131 = element(t68324, 4.0); Value a2_35132 = element(t68324, 5.0);
for (Walk t68327(G.CORNER2_3502); t68327.next();) { const Value t68328 = listOf(t68327.now()); Value u_35133 = element(t68328, 0.0); Value v_35134 = element(t68328, 1.0);
{
(void)({ double t68331 = ({ const double t68329 = j_35114; j_35114 = (t68329 + 1.0); t68329; }); ({ const Value t68330 = add(x_35127, Value(((num(element(X_35112, 0.0)) * num(u_35133)) * num(r_35130)))); put(b_35113, Value(t68331), t68330); t68330; }); });
(void)({ double t68334 = ({ const double t68332 = j_35114; j_35114 = (t68332 + 1.0); t68332; }); ({ const Value t68333 = add(y_35128, Value((num(v_35134) * num(r_35130)))); put(b_35113, Value(t68334), t68333); t68333; }); });
(void)({ double t68337 = ({ const double t68335 = j_35114; j_35114 = (t68335 + 1.0); t68335; }); ({ const Value t68336 = add(z_35129, Value(((num(element(X_35112, 2.0)) * num(u_35133)) * num(r_35130)))); put(b_35113, Value(t68337), t68336); t68336; }); });
(void)({ const Value t68339 = u_35133; put(b_35113, Value(({ const double t68338 = j_35114; j_35114 = (t68338 + 1.0); t68338; })), t68339); t68339; });
(void)({ const Value t68341 = v_35134; put(b_35113, Value(({ const double t68340 = j_35114; j_35114 = (t68340 + 1.0); t68340; })), t68341); t68341; });
(void)({ double t68344 = ({ const double t68342 = j_35114; j_35114 = (t68342 + 1.0); t68342; }); ({ const Value t68343 = element(c2_35131, 0.0); put(b_35113, Value(t68344), t68343); t68343; }); });
(void)({ double t68347 = ({ const double t68345 = j_35114; j_35114 = (t68345 + 1.0); t68345; }); ({ const Value t68346 = element(c2_35131, 1.0); put(b_35113, Value(t68347), t68346); t68346; }); });
(void)({ double t68350 = ({ const double t68348 = j_35114; j_35114 = (t68348 + 1.0); t68348; }); ({ const Value t68349 = element(c2_35131, 2.0); put(b_35113, Value(t68350), t68349); t68349; }); });
(void)({ const Value t68352 = a2_35132; put(b_35113, Value(({ const double t68351 = j_35114; j_35114 = (t68351 + 1.0); t68351; })), t68352); t68352; });
}
}
}
(void)({ const Value t68353 = g_35111; ({ const Value t68354[] = {get(g_35111, NM(1673), SITE(42300))}; invoke(t68353, NM(1674), SITE(42301), t68354, uint32_t(1)); }); });
(void)({ const Value t68355 = g_35111; ({ const Value t68356[] = {Value(false)}; invoke(t68355, NM(1675), SITE(42302), t68356, uint32_t(1)); }); });
(void)({ const Value t68357 = get(A3_35101, NM(312), SITE(42303)); ({ const Value t68358[] = {TX(2379)}; invoke(t68357, NM(599), SITE(42304), t68358, uint32_t(1)); }); });
(void)({ const Value t68359 = g_35111; ({ const Value t68360[] = {element(get(get(get(get(get(A3_35101, NM(312), SITE(42305)), NM(221), SITE(42306)), NM(857), SITE(42307)), NM(853), SITE(42308)), NM(53), SITE(42309)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68359, NM(1676), SITE(42310), t68360, uint32_t(4)); }); });
(void)({ const Value t68361 = get(A3_35101, NM(312), SITE(42311)); ({ const Value t68362[] = {TX(2379), b_35113, Value(j_35114)}; invoke(t68361, NM(790), SITE(42312), t68362, uint32_t(3)); }); });
(void)({ const Value t68363 = g_35111; ({ const Value t68364[] = {Value(true)}; invoke(t68363, NM(1675), SITE(42313), t68364, uint32_t(1)); }); });
return undefined;
}
Value w4213(const Call& c) { (void)c;  return Value(f4213(c[0], c[1])); }
// function 109807
Value w4219(const Call& c) { Globals& G = *now_; (void)c;   const Value i_35148 = c.fn->held_()[0]; const double o0_35141 = num(c.fn->held_()[1]); const Value A3_35135 = c.fn->held_()[2]; const Value m3_35137 = c.fn->held_()[3]; const Value e_35140 = c.fn->held_()[4];  const Value t68398 = listOf(c[0]); Value u_35149 = element(t68398, 0.0); Value v_35150 = element(t68398, 1.0); 
return ({ double t68402 = ({ double t68399 = (num(get(G.TOWER3_3327, NM(83), SITE(42345))) - 0.09); (t68399 - (0.02 * num(i_35148))); }); double t68403 = ({ double t68400 = (o0_35141 - num(get(G.TOWER3_3327, NM(431), SITE(42346)))); (t68400 + (num(u_35149) * num(get(G.TOWER3_3327, NM(126), SITE(42347))))); }); f4217(Value(t68402), t68403, ({ Value t68401 = get(G.TOWER3_3327, NM(8), SITE(42348)); add(t68401, Value((num(v_35150) * num(get(G.TOWER3_3327, NM(126), SITE(42349)))))); }), A3_35135, m3_35137, e_35140); });
}
// far7 110127
double f4260(Value p_35416) { 
return ((-num(get(p_35416, NM(1665), SITE(42675)))) - 10.4);
}
Value w4260(const Call& c) { (void)c;  return Value(f4260(c[0])); }
// r 110156
Value f4270(double n4_35460, Value w_35445, Box* i_35454) { Globals& G = *now_; 
return ({ const Value t68898[] = {get(w_35445, NM(106), SITE(42706)), Value((4700.0 + n4_35460)), i_35454->v}; call(G.hash_226, undefined, t68898, uint32_t(3)); });
}
// clump 110322
Value f4290(double X_35585, double z_35586, Value side7_35587, double wide4_35588, double H6_35589, Value seed2_35590, Value sc_35568, Value L3_35569, Value out10_35572) { 
double M7_35591 = 12.0; double deep4_35592 = Jmin((wide4_35588 * 0.6), (z_35586 * 0.12)); Value R3_35593 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_35594 = f4298(X_35585, Value(z_35586), side7_35587, sc_35568, out10_35572); Value l_35595 = ({ const Value t69080 = R3_35593; ({ const Value t69081[] = {Value(function(w4291, "", 2, {Value(M7_35591), seed2_35590, Value(X_35585), Value(wide4_35588), Value(z_35586), Value(deep4_35592), side7_35587, c0_35594, Value(H6_35589), sc_35568, out10_35572}, 2))}; invoke(t69080, NM(16), SITE(42822), t69081, uint32_t(1)); }); }); Value top2_35596 = ({ const Value t69082 = c0_35594; ({ const Value t69083[] = {add(get(c0_35594, NM(182), SITE(42823)), Value(H6_35589))}; invoke(t69082, NM(216), SITE(42824), t69083, uint32_t(1)); }); });
{ Box* e_35605 = box(Value(0.0));
for (bool t69084 = false;; t69084 = true) { if (t69084) { e_35605 = box(e_35605->v); (e_35605->v = Value((num(e_35605->v) + 1.0)));
 } if (!({ Value t69085 = e_35605->v; less(t69085, lengthOf(R3_35593, SITE(42825)), 0); })) break;
{ Box* i_35606 = box(Value(0.0));
for (bool t69086 = false;; t69086 = true) { if (t69086) { i_35606 = box(i_35606->v); (i_35606->v = Value((num(i_35606->v) + 1.0)));
 } if (!less(i_35606->v, Value(M7_35591), 0)) break;
{
double k_35607 = Jmod(num(add(i_35606->v, Value(1.0))), M7_35591); double sun_35608 = ({ double t69087 = (0.8 + ((0.16 * num(e_35605->v)) / 3.0)); (t69087 + (0.1 * std::cos((((num(add(i_35606->v, Value(0.5))) / M7_35591) * 6.2832) + 1.9)))); }); Value c2_35609 = ({ const Value t69088 = sc_35568; ({ const Value t69089[] = {({ const Value t69090 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t69091[] = {Value(function(w4293, "", 1, {Value(sun_35608), seed2_35590, Value(reinterpret_cast<uint64_t>(e_35605), 0), Value(reinterpret_cast<uint64_t>(i_35606), 0)}, 2))}; invoke(t69090, NM(16), SITE(42826), t69091, uint32_t(1)); }); }), Value(0.5)}; invoke(t69088, NM(281), SITE(42827), t69089, uint32_t(2)); }); });
(void)({ const Value t69092 = L3_35569; ({ const Value t69093[] = {({ Value t69094 = element(l_35595, e_35605->v); element(t69094, i_35606->v); }), element(element(l_35595, e_35605->v), k_35607), ({ const Value t69098 = ({ Value t69096; t69096 = ({ const Value t69097 = element(l_35595, add(e_35605->v, Value(1.0))); if (t69097.none()) goto L69095; element(t69097, k_35607); }); L69095: t69096; }); truthy(t69098) ? t69098 : top2_35596; }), ({ const Value t69102 = ({ Value t69100; t69100 = ({ const Value t69101 = element(l_35595, add(e_35605->v, Value(1.0))); if (t69101.none()) goto L69099; element(t69101, num(i_35606->v)); }); L69099: t69100; }); truthy(t69102) ? t69102 : top2_35596; }), c2_35609, Value(4.0), ({ Value t69103 = i_35606->v; f4294(num(t69103), element(element(R3_35593, e_35605->v), 0.0), M7_35591, wide4_35588, seed2_35590, H6_35589); }), ({ Value t69104 = add(i_35606->v, Value(1.0)); f4294(num(t69104), element(element(R3_35593, e_35605->v), 0.0), M7_35591, wide4_35588, seed2_35590, H6_35589); }), ({ Value t69109 = add(i_35606->v, Value(1.0)); f4294(num(t69109), ({ const Value t69108 = ({ Value t69106; t69106 = ({ const Value t69107 = element(R3_35593, add(e_35605->v, Value(1.0))); if (t69107.none()) goto L69105; element(t69107, 0.0); }); L69105: t69106; }); truthy(t69108) ? t69108 : Value(1.0); }), M7_35591, wide4_35588, seed2_35590, H6_35589); }), ({ Value t69114 = i_35606->v; f4294(num(t69114), ({ const Value t69113 = ({ Value t69111; t69111 = ({ const Value t69112 = element(R3_35593, add(e_35605->v, Value(1.0))); if (t69112.none()) goto L69110; element(t69112, 0.0); }); L69110: t69111; }); truthy(t69113) ? t69113 : Value(1.0); }), M7_35591, wide4_35588, seed2_35590, H6_35589); })}; invoke(t69092, NM(1626), SITE(42828), t69093, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 112868
Value w4347(const Call& c) { (void)c;   const Value b_35922 = c.fn->held_()[0];  Value v_35924 = c[0]; Value e_35925 = c[1]; 
return Value((num(element(b_35922, e_35925)) - num(v_35924)));
}
// big3 112872
bool f4348(Value n3_35926, Value d_35906) { 
return (({ double t69507 = std::fabs(num(element(element(d_35906, 0.0), n3_35926))); double t69508 = std::fabs(num(element(element(d_35906, 1.0), n3_35926))); Jmax(Jmax(t69507, t69508), std::fabs(num(element(element(d_35906, 2.0), n3_35926)))); }) > 1.5);
}
// plain8 113046
Value f4383(double w_36082, double h4_36083, double belt2_36084, Value box10_36085) { 
double W8_36086 = (w_36082 / 2.0); Value sec7_36087 = (truthy(box10_36085) ? listed({listed({Value((W8_36086 * 0.8)), Value(26.0)}), listed({Value((W8_36086 * 0.97)), Value(34.0)}), listed({Value(W8_36086), Value(60.0)}), listed({Value(W8_36086), Value((h4_36083 * 0.93))}), listed({Value((W8_36086 * 0.97)), Value((h4_36083 * 0.98))}), listed({Value((W8_36086 * 0.8)), Value(h4_36083)}), listed({Value(0.0), Value(h4_36083)})}) : listed({listed({Value((W8_36086 * 0.78)), Value(16.0)}), listed({Value((W8_36086 * 0.92)), Value(22.0)}), listed({Value(W8_36086), Value(45.0)}), listed({Value((W8_36086 * 0.99)), Value((belt2_36084 * 0.85))}), listed({Value((W8_36086 * 0.93)), Value(belt2_36084)}), listed({Value((W8_36086 * 0.74)), Value((h4_36083 * 0.93))}), listed({Value((W8_36086 * 0.6)), Value((h4_36083 * 0.985))}), listed({Value((W8_36086 * 0.3)), Value(h4_36083)}), listed({Value(0.0), Value(h4_36083)})}));
Value glass3_36089 = glue({TX(1643), Value(((-W8_36086) * 0.68)), TX(1), Value((belt2_36084 + 2.0)), TX(2502), Value(((-W8_36086) * 0.56)), TX(1), Value((h4_36083 * 0.93)), TX(2502), Value((W8_36086 * 0.56)), TX(1), Value((h4_36083 * 0.93)), TX(2502), Value((W8_36086 * 0.68)), TX(1), Value((belt2_36084 + 2.0)), TX(2503)}); double low9_36090 = Jmin(belt2_36084, 100.0);
return made(SHAPE(646), {Value(w_36082), Value(h4_36083), Value(belt2_36084), sec7_36087, (truthy(box10_36085) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w4389, "rear", 1, {box10_36085, glass3_36089, Value(h4_36083), Value(W8_36086), Value(low9_36090), sec7_36087}, 0)), Value(function(w4390, "front", 1, {box10_36085, Value(W8_36086), Value(h4_36083), glass3_36089, Value(low9_36090), sec7_36087}, 0))});
}
// function 113972
Value w4561(const Call& c) { (void)c;   const Value r_37093 = c.fn->held_()[0];  Value p_37112 = c[0]; 
return ({ Arr* t71231 = array(2); spread(t71231, p_37112); t71231->push(r_37093); Value{t71231}; });
}
// bikehat 117869
Value f4612(Value P14_37362, double y_37363, double front6_37364) { Globals& G = *now_; 
Value d_37365 = glue({TX(2554), Value((y_37363 - 1.0)), TX(2555), Value((y_37363 + 11.0)), TX(2556), Value((y_37363 + 13.0)), TX(2557), Value((y_37363 + 13.0)), TX(2558), Value((y_37363 + 13.0)), TX(2559), Value((y_37363 + 11.0)), TX(2560), Value((y_37363 - 1.0)), TX(2528), Value((y_37363 - (truthy(front6_37364) ? (-2.0) : 4.0))), TX(2561), Value((y_37363 - 1.0)), TX(2503)});
if (!truthy(front6_37364)) {
(void)({ const Value t72129 = P14_37362; ({ const Value t72130[] = {({ const Value t72131[] = {Value(0.0), Value((y_37363 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov_3629, undefined, t72131, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t72129, NM(181), SITE(44346), t72130, uint32_t(2)); }); });
}
(void)({ const Value t72132 = P14_37362; ({ const Value t72133[] = {d_37365, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t72132, NM(181), SITE(44347), t72133, uint32_t(2)); }); });
(void)({ const Value t72134 = P14_37362; ({ const Value t72135[] = {d_37365, Value((y_37363 - 3.0)), Value((y_37363 + 13.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t72134, NM(236), SITE(44348), t72135, uint32_t(4)); }); });
for (Walk t72136(listed({Value(3.6)})); t72136.next();) { Value x_37366 = t72136.now();
(void)({ const Value t72137 = P14_37362; ({ const Value t72138[] = {glue({TX(1643), x_37366, TX(1), Value((y_37363 + 1.0)), TX(2502), Value((num(x_37366) * 0.7)), TX(1), Value((y_37363 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t72137, NM(1805), SITE(44349), t72138, uint32_t(4)); }); });
}
(void)({ const Value t72139 = P14_37362; ({ const Value t72140[] = {({ const Value t72141[] = {Value((-0.9)), Value((y_37363 + 1.0)), Value(0.9), Value((y_37363 + 11.0)), Value(0.8)}; call(G.bx_3628, undefined, t72141, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t72139, NM(181), SITE(44350), t72140, uint32_t(2)); }); });
(void)({ const Value t72142 = P14_37362; ({ const Value t72143[] = {d_37365, Value(0.4), TX(1424), Value(0.6)}; invoke(t72142, NM(183), SITE(44351), t72143, uint32_t(4)); }); });
return undefined;
}
// function 132126
Value w4651(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37548 = c.fn->held_()[0];  Value d_37559 = c[0]; 
return listed({add(get(d_37559, NM(77), SITE(44588)), Value(40.0)), Value((num(get(d_37559, NM(75), SITE(44589))) - 40.0)), Value(3.2), get(({ const Value t72568[] = {w_37548, d_37559, Value((-1.0))}; call(G.linesOf_3398, undefined, t72568, uint32_t(3)); }), NM(1612), SITE(44590))});
}
// function 137233
Value w4703(const Call& c) { (void)c;   const Value P14_37845 = c.fn->held_()[0]; const double e_37906 = num(c.fn->held_()[1]);  const Value t73279 = listOf(c[0]); Value z_37907 = element(t73279, 0.0); Value w_37908 = element(t73279, 1.0); Value h4_37909 = element(t73279, 2.0); 
return ({ const Value t73280[] = {Value((e_37906 * num(w_37908))), Value((num(h4_37909) - 0.012)), z_37907}; call(P14_37845, undefined, t73280, uint32_t(3)); });
}
// glyph 141210
double f4737(Value x_38236, Value i_38237, double px3_38238, Value py2_38239, double k_38240, Value dist_38241, Value o_38242) { Globals& G = *now_; if (missing(o_38242)) o_38242 = Value(object()); 
Value a2_38243 = element(G.ART_1315, i_38237); Value q2_38244 = ({ const Value t73919 = get(a2_38243, NM(1831), SITE(45450)); !t73919.none() ? t73919 : get(a2_38243, NM(532), SITE(45451)); }); Value nose_38245 = add(q2_38244, Value(({ double t73921 = (num(get(a2_38243, NM(532), SITE(45452))) - num(q2_38244)); (t73921 * num(({ const Value t73920 = get(o_38242, NM(1003), SITE(45453)); truthy(t73920) ? t73920 : Value(0.0); }))); })));
(void)({ double t73925 = (px3_38238 - (num(nose_38245) * k_38240)); f1787(x_38236, i_38237, Value(t73925), py2_38239, Value(k_38240), made(SHAPE(678), {({ Value t73923; t73923 = ({ const Value t73924 = get(o_38242, NM(267), SITE(45454)); if (t73924.none()) goto L73922; get(t73924, NM(128), SITE(45455)); }); L73922: t73923; })})); });
(void)({ double t73927 = (px3_38238 - (num(nose_38245) * k_38240)); f1633(x_38236, i_38237, Value(t73927), py2_38239, Value(k_38240), ({ Obj* t73926 = object(2); t73926->put(NM(544), Value((num(dist_38241) / num(get(element(get(a2_38243, NM(583), SITE(45456)), 0.0), NM(126), SITE(45457)))))); copyInto(t73926, o_38242); Value{t73926}; })); });
return (num(lengthOf(a2_38243, SITE(45458))) * k_38240);
}
// table10 141905
Value w4741(const Call& c) { (void)c;     Value t_38258 = c[0]; Value r_38259 = restArgs(c, 1); 
Value s2_38260 = ({ const Value t74003 = r_38259; ({ const Value t74004[] = {TX(2)}; invoke(t74003, NM(17), SITE(45557), t74004, uint32_t(1)); }); });
return (truthy(s2_38260) ? glue({TX(2703), t_38258, TX(2704), s2_38260, TX(2705)}) : TX(2));
}
// untilStop 142597
Value f4778(Value ghost2_38415, Value finish2_38416, Value end_38417) { 
Value n3_38418 = ({ const Value t74323 = ghost2_38415; ({ const Value t74324[] = {Value(function(w4779, "", 1, {finish2_38416}, 2))}; invoke(t74323, NM(500), SITE(45731), t74324, uint32_t(1)); }); });
if (less(n3_38418, Value(0.0), 0)) {
(void)(n3_38418 = Value((num(lengthOf(ghost2_38415, SITE(45732))) - 1.0)));
}
Value pos_38419 = ({ const Value t74325 = ghost2_38415; ({ const Value t74326[] = {Value(0.0), add(n3_38418, Value(1.0))}; invoke(t74325, NM(211), SITE(45733), t74326, uint32_t(2)); }); });
Value p_38420 = element(pos_38419, n3_38418); double v_38421 = (({ Value t74327 = element(pos_38419, n3_38418); (num(t74327) - num(element(pos_38419, Jmax(0.0, (num(n3_38418) - 1.0))))); }) * 10.0);
double dec_38422 = Jmax(6.9, ({ double t74330 = ({ double t74328 = v_38421; (t74328 * v_38421); }); (t74330 / (2.0 * Jmax(5.0, ({ double t74329 = (num(end_38417) - 12.0); (t74329 - num(p_38420)); })))); }));
while (((v_38421 > 0.0) && less(lengthOf(pos_38419, SITE(45734)), Value(2400.0), 0))) {
{
(void)(v_38421 = Jmax(0.0, (v_38421 - (dec_38422 * 0.1))));
(void)(p_38420 = ({ Value t74331 = p_38420; add(t74331, Value((v_38421 * 0.1))); }));
(void)({ const Value t74332 = pos_38419; ({ const Value t74333[] = {p_38420}; invoke(t74332, NM(2), SITE(45735), t74333, uint32_t(1)); }); });
}
}
return pos_38419;
}
// bubble2 146585
Value f4795(Value x_38496, Value text2_38497, Value a2_38498, double top2_38499, Value w_38500, double alpha_38501, Value wide4_38502) { Globals& G = *now_; if (missing(alpha_38501)) alpha_38501 = 1.0; if (missing(wide4_38502)) wide4_38502 = Value(128.0); 
if (!(alpha_38501 > 0.01)) {
return undefined;
}
(void)({ const Value t74433 = ({ const Value t74432[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t74432, uint32_t(2)); }); set(x_38496, NM(24), t74433, SITE(45799)); t74433; });
Value words2_38503 = ({ const Value t74434 = text2_38497; ({ const Value t74435[] = {TX(197)}; invoke(t74434, NM(20), SITE(45800), t74435, uint32_t(1)); }); }); Value L3_38504 = listed({TX(2)});
for (Walk t74436(words2_38503); t74436.next();) { Value q2_38510 = t74436.now();
{
Value s2_38511 = (truthy(({ const Value t74439 = L3_38504; ({ const Value t74440[] = {Value((-1.0))}; invoke(t74439, NM(53), SITE(45802), t74440, uint32_t(1)); }); })) ? add(add(({ const Value t74437 = L3_38504; ({ const Value t74438[] = {Value((-1.0))}; invoke(t74437, NM(53), SITE(45801), t74438, uint32_t(1)); }); }), TX(197)), q2_38510) : q2_38510);
if (truthy(({ const bool t74445 = less(get(({ const Value t74441 = x_38496; ({ const Value t74442[] = {s2_38511}; invoke(t74441, NM(26), SITE(45803), t74442, uint32_t(1)); }); }), NM(27), SITE(45804)), wide4_38502, 1); !t74445 ? Value(t74445) : ({ const Value t74443 = L3_38504; ({ const Value t74444[] = {Value((-1.0))}; invoke(t74443, NM(53), SITE(45805), t74444, uint32_t(1)); }); }); }))) {
(void)({ const Value t74446 = L3_38504; ({ const Value t74447[] = {q2_38510}; invoke(t74446, NM(2), SITE(45806), t74447, uint32_t(1)); }); });
} else {
(void)({ const Value t74448 = s2_38511; put(L3_38504, Value((num(lengthOf(L3_38504, SITE(45807))) - 1.0)), t74448); t74448; });
}
}
}
double W8_38505 = num(add(({ const Value t74449 = global(NM(14), SITE(45808)); ({ Arr* t74450 = array(1); spread(t74450, ({ const Value t74451 = L3_38504; ({ const Value t74452[] = {Value(function(w4796, "", 1, {x_38496}, 2))}; invoke(t74451, NM(16), SITE(45809), t74452, uint32_t(1)); }); })); const Value t74450r = invoke(t74449, NM(288), SITE(45810), t74450->a, uint32_t(t74450->n)); keep(t74450); t74450r; }); }), Value(14.0))); double H6_38506 = ((num(lengthOf(L3_38504, SITE(45811))) * 14.0) + 8.0); Value l_38507 = ({ const Value t74453[] = {Value((num(a2_38498) - (W8_38505 * 0.5))), Value(4.0), Value(((num(w_38500) - W8_38505) - 4.0))}; call(G.clamp22_4466, undefined, t74453, uint32_t(3)); }); double y_38508 = Jmax(3.0, ((top2_38499 - H6_38506) - 7.0)); Value p_38509 = ({ const Value t74454[] = {a2_38498, add(l_38507, Value(10.0)), Value((num(add(l_38507, Value(W8_38505))) - 10.0))}; call(G.clamp22_4466, undefined, t74454, uint32_t(3)); });
(void)({ const Value t74455 = x_38496; invoke(t74455, NM(31), SITE(45812), nullptr, uint32_t(0)); });
(void)({ const double t74456 = alpha_38501; set(x_38496, NM(45), Value(t74456), SITE(45813)); t74456; });
(void)({ const Value t74457 = TX(2721); set(x_38496, NM(25), t74457, SITE(45814)); t74457; });
(void)({ const Value t74458 = G.INK7_4469; set(x_38496, NM(158), t74458, SITE(45815)); t74458; });
(void)({ const double t74459 = 1.2; set(x_38496, NM(162), Value(t74459), SITE(45816)); t74459; });
(void)({ const Value t74460 = x_38496; invoke(t74460, NM(159), SITE(45817), nullptr, uint32_t(0)); });
(void)({ const Value t74461 = x_38496; ({ const Value t74462[] = {l_38507, Value(y_38508), Value(W8_38505), Value(H6_38506), Value(6.0)}; invoke(t74461, NM(1508), SITE(45818), t74462, uint32_t(5)); }); });
(void)({ const Value t74463 = x_38496; invoke(t74463, NM(163), SITE(45819), nullptr, uint32_t(0)); });
(void)({ const Value t74464 = x_38496; invoke(t74464, NM(161), SITE(45820), nullptr, uint32_t(0)); });
(void)({ const Value t74465 = x_38496; invoke(t74465, NM(159), SITE(45821), nullptr, uint32_t(0)); });
(void)({ const Value t74466 = x_38496; ({ const Value t74467[] = {Value((num(p_38509) - 5.0)), Value(((y_38508 + H6_38506) - 0.6))}; invoke(t74466, NM(166), SITE(45822), t74467, uint32_t(2)); }); });
(void)({ const Value t74468 = x_38496; ({ const Value t74469[] = {p_38509, Value(((y_38508 + H6_38506) + 6.0))}; invoke(t74468, NM(165), SITE(45823), t74469, uint32_t(2)); }); });
(void)({ const Value t74470 = x_38496; ({ const Value t74471[] = {add(p_38509, Value(5.0)), Value(((y_38508 + H6_38506) - 0.6))}; invoke(t74470, NM(165), SITE(45824), t74471, uint32_t(2)); }); });
(void)({ const Value t74472 = x_38496; invoke(t74472, NM(161), SITE(45825), nullptr, uint32_t(0)); });
(void)({ const Value t74473 = x_38496; invoke(t74473, NM(159), SITE(45826), nullptr, uint32_t(0)); });
(void)({ const Value t74474 = x_38496; ({ const Value t74475[] = {Value((num(p_38509) - 5.0)), Value((y_38508 + H6_38506))}; invoke(t74474, NM(166), SITE(45827), t74475, uint32_t(2)); }); });
(void)({ const Value t74476 = x_38496; ({ const Value t74477[] = {p_38509, Value(((y_38508 + H6_38506) + 6.0))}; invoke(t74476, NM(165), SITE(45828), t74477, uint32_t(2)); }); });
(void)({ const Value t74478 = x_38496; ({ const Value t74479[] = {add(p_38509, Value(5.0)), Value((y_38508 + H6_38506))}; invoke(t74478, NM(165), SITE(45829), t74479, uint32_t(2)); }); });
(void)({ const Value t74480 = x_38496; invoke(t74480, NM(163), SITE(45830), nullptr, uint32_t(0)); });
(void)({ const Value t74481 = TX(2722); set(x_38496, NM(25), t74481, SITE(45831)); t74481; });
(void)({ const Value t74482 = TX(11); set(x_38496, NM(28), t74482, SITE(45832)); t74482; });
(void)({ const Value t74483 = L3_38504; ({ const Value t74484[] = {Value(function(w4797, "", 2, {x_38496, l_38507, Value(W8_38505), Value(y_38508)}, 2))}; invoke(t74483, NM(21), SITE(45833), t74484, uint32_t(1)); }); });
(void)({ const Value t74485 = x_38496; invoke(t74485, NM(38), SITE(45834), nullptr, uint32_t(0)); });
(void)({ const Value t74486 = TX(12); set(x_38496, NM(28), t74486, SITE(45835)); t74486; });
return listed({l_38507, Value(y_38508), Value(W8_38505), Value(H6_38506)});
}
// chance 151069
Value f4871(Value s2_38839, Value c2_38840, Value x_38841, Value who4_38842, Box* clamp52_38599, Box* HANDS2_38566) { 
return (equal(who4_38842, TX(2880)) ? ({ const Value t75124[] = {Value(({ double t75127 = ({ double t75125 = (0.21 * (1.0 - (num(get(s2_38839, NM(1972), SITE(46581))) / 100.0))); (t75125 * (less(get(x_38841, NM(1958), SITE(46582)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t75127 * (1.0 - ((0.4 * num(({ const Value t75126 = get(c2_38840, NM(1973), SITE(46583)); truthy(t75126) ? t75126 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp52_38599->v, undefined, t75124, uint32_t(3)); }) : Value(({ Value t75128 = get(element(HANDS2_38566->v, who4_38842), NM(1974), SITE(46584)); (num(t75128) * (equal(who4_38842, TX(2884)) ? 0.6 : 1.0)); })));
}
// function 151161
Value w4885(const Call& c) { (void)c;   const Value mine5_38875 = c.fn->held_()[0]; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_38877 = c[0]; 
return Value(!truthy(f4884(x_38877, FAULTS2_38567)));
}
// function 153506
Value w5053(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39417 = c.fn->held_()[0];  Value c2_39421 = c[0]; 
return ({ const Value t76827 = ({ const Value t76826[] = {s2_39417, c2_39421}; call(G.ready6_4716, undefined, t76826, uint32_t(2)); }); !truthy(t76827) ? t76827 : Value(!truthy(get(c2_39421, NM(1929), SITE(48072)))); });
}
// wearRun 155032
Value f5126(Value s2_39687, Value e_39688, Value car3_39689, Value res_39690, Value start3_39691, Value notes_39692) { Globals& G = *now_; 
Value c2_39693 = ({ const Value t77883 = ({ Value t77882 = G.CARS4_4615; element(t77882, get(car3_39689, NM(110), SITE(49174))); }); truthy(t77883) ? t77883 : made(SHAPE(811), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_39694 = ({ double t77892 = ({ double t77891 = ({ double t77889 = Jpow(({ Value t77887 = ({ Value t77885 = get(({ Value t77884 = G.T3_4620; element(t77884, get(car3_39689, NM(110), SITE(49175))); }), NM(1861), SITE(49176)); element(t77885, get(e_39688, NM(1337), SITE(49177))); }); (num(t77887) / num(element(get(({ Value t77886 = G.T3_4620; element(t77886, get(car3_39689, NM(110), SITE(49178))); }), NM(1861), SITE(49179)), 2.0))); }), 0.7); (t77889 * num(({ Value t77888 = G.LEVELWEAR_4655; element(t77888, get(s2_39687, NM(422), SITE(49180))); }))); }); (t77891 * num(({ const Value t77890[] = {car3_39689}; call(G.spare3_4740, undefined, t77890, uint32_t(1)); }))); }); (t77892 * (truthy(get(e_39688, NM(2048), SITE(49181))) ? 0.8 : 1.0)); }); Value ty_39695 = ({ Value t77893 = G.TYRES2_4634; element(t77893, get(get(car3_39689, NM(1696), SITE(49182)), NM(56), SITE(49183))); }); Value out10_39697 = made(SHAPE(812), {Value(false), TX(2)}); double newEng_39698 = (less(get(car3_39689, NM(1501), SITE(49184)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_39699 = f5127(TX(1110), get(res_39690, NM(1840), SITE(49185)), start3_39691); double dB_39700 = f5127(TX(2727), get(res_39690, NM(1847), SITE(49186)), start3_39691); double dT_39701 = f5127(TX(3094), get(res_39690, NM(1696), SITE(49187)), start3_39691);
(void)({ const double t77903 = Jmax(0.0, ({ double t77902 = (num(get(car3_39689, NM(1840), SITE(49188))) - dE_39699); (t77902 - ({ double t77901 = (({ double t77899 = ({ double t77897 = ({ double t77895 = (num(get(c2_39693, NM(543), SITE(49189))) * k_39694); (t77895 * num(({ const Value t77894[] = {car3_39689, TX(2751)}; call(G.wearOf_4687, undefined, t77894, uint32_t(2)); }))); }); (t77897 * num(({ const Value t77896[] = {car3_39689}; call(G.mixWear_4700, undefined, t77896, uint32_t(1)); }))); }); (t77899 * num(({ const Value t77898 = get(car3_39689, NM(1920), SITE(49190)); truthy(t77898) ? t77898 : Value(1.0); }))); }) * newEng_39698); (t77901 * (truthy(({ const Value t77900 = get(e_39688, NM(1324), SITE(49191)); !truthy(t77900) ? t77900 : Value(!truthy(get(e_39688, NM(2111), SITE(49192)))); })) ? 1.5 : 1.0)); })); })); set(car3_39689, NM(1840), Value(t77903), SITE(49193)); t77903; });
(void)({ const double t77907 = Jmax(0.0, ({ double t77906 = (num(get(car3_39689, NM(1847), SITE(49194))) - dB_39700); (t77906 - ({ double t77905 = ((0.38 * k_39694) * num(get(ty_39695, NM(2138), SITE(49195)))); (t77905 * num(({ const Value t77904[] = {car3_39689, TX(51)}; call(G.wearOf_4687, undefined, t77904, uint32_t(2)); }))); })); })); set(car3_39689, NM(1847), Value(t77907), SITE(49196)); t77907; });
(void)({ const double t77909 = Jmax(0.0, ({ Value t77908 = get(car3_39689, NM(1919), SITE(49197)); (num(t77908) - ((0.85 * k_39694) * num(get(ty_39695, NM(2138), SITE(49198))))); })); set(car3_39689, NM(1919), Value(t77909), SITE(49199)); t77909; });
if (truthy(get(c2_39693, NM(1918), SITE(49200)))) {
(void)({ const double t77910 = Jmax(0.0, (num(get(car3_39689, NM(1921), SITE(49201))) - (0.35 * k_39694))); set(car3_39689, NM(1921), Value(t77910), SITE(49202)); t77910; });
}
if (truthy(get(res_39690, NM(1921), SITE(49203)))) {
(void)({ const double t77911 = 0.0; set(car3_39689, NM(1921), Value(t77911), SITE(49204)); t77911; });
}
(void)({ Value t77914 = get(car3_39689, NM(1696), SITE(49209)); ({ const double t77913 = (truthy(get(res_39690, NM(2071), SITE(49208))) ? 0.0 : Jmax(0.0, ({ Value t77912 = get(get(car3_39689, NM(1696), SITE(49205)), NM(12), SITE(49206)); (num(t77912) - Jmax((dT_39701 * 0.5), (100.0 / num(get(ty_39695, NM(873), SITE(49207)))))); }))); set(t77914, NM(12), Value(t77913), SITE(49210)); t77913; }); });
if (less(get(res_39690, NM(2051), SITE(49211)), Value(0.0), 1)) {
{
(void)({ const double t77918 = Jmax(0.0, num(({ const Value t77915[] = {Value(({ Value t77917 = ({ const Value t77916 = get(car3_39689, NM(676), SITE(49212)); truthy(t77916) ? t77916 : Value(0.0); }); (num(t77917) - (num(get(res_39690, NM(2051), SITE(49213))) / 0.3)); }))}; call(G.r2_4601, undefined, t77915, uint32_t(1)); }))); set(car3_39689, NM(676), Value(t77918), SITE(49214)); t77918; });
(void)({ const bool t77919 = true; set(e_39688, NM(2139), Value(t77919), SITE(49215)); t77919; });
}
}
if (less(get(car3_39689, NM(1501), SITE(49216)), Value(800.0), 0)) {
(void)({ const bool t77920 = true; set(car3_39689, NM(2140), Value(t77920), SITE(49217)); t77920; });
}
if (((dE_39699 > 4.0) && !truthy(get(car3_39689, NM(1929), SITE(49218))))) {
{
(void)({ const Value t77921 = notes_39692; ({ const Value t77922[] = {TX(3346)}; invoke(t77921, NM(2), SITE(49219), t77922, uint32_t(1)); }); });
}
}
if (((dB_39700 > 4.0) && !truthy(get(car3_39689, NM(1929), SITE(49220))))) {
(void)({ const Value t77923 = notes_39692; ({ const Value t77924[] = {TX(3347)}; invoke(t77923, NM(2), SITE(49221), t77924, uint32_t(1)); }); });
}
if (truthy(({ const bool t77926 = (less(get(car3_39689, NM(1840), SITE(49222)), Value(0.0), 1) && less(get(car3_39689, NM(1840), SITE(49223)), Value(22.0), 0)); !t77926 ? Value(t77926) : ({ const Value t77925[] = {s2_39687, Value(((22.0 - num(get(car3_39689, NM(1840), SITE(49224)))) / 130.0))}; call(G.hit_4611, undefined, t77925, uint32_t(2)); }); }))) {
(void)({ const double t77927 = 0.0; set(car3_39689, NM(1840), Value(t77927), SITE(49225)); t77927; });
}
if (truthy(get(car3_39689, NM(1929), SITE(49226)))) {
{
Value t_39704 = ({ const Value t77928 = G.W7_4870; ({ const Value t77929[] = {s2_39687, car3_39689, TX(38)}; invoke(t77928, NM(1904), SITE(49227), t77929, uint32_t(3)); }); });
(void)({ const Value t77933 = glue({TX(3320), ({ const Value t77932 = get(({ Value t77930 = G.DOOMED_93; element(t77930, get(car3_39689, NM(1929), SITE(49228))); }), NM(1786), SITE(49229)); truthy(t77932) ? t77932 : get(({ Value t77931 = G.DOOMED_93; element(t77931, get(car3_39689, NM(1929), SITE(49230))); }), NM(503), SITE(49231)); }), TX(3348)}); set(out10_39697, NM(2132), t77933, SITE(49232)); t77933; });
(void)({ const bool t77934 = true; set(out10_39697, NM(904), Value(t77934), SITE(49233)); t77934; });
(void)({ const Value t77935 = notes_39692; ({ const Value t77936[] = {t_39704}; invoke(t77935, NM(2), SITE(49234), t77936, uint32_t(1)); }); });
return out10_39697;
}
}
{
Value t_39705 = ({ const Value t77937 = G.W7_4870; ({ const Value t77938[] = {s2_39687, car3_39689}; invoke(t77937, NM(1125), SITE(49235), t77938, uint32_t(2)); }); });
if (truthy(t_39705)) {
(void)({ const Value t77939 = notes_39692; ({ const Value t77940[] = {t_39705}; invoke(t77939, NM(2), SITE(49236), t77940, uint32_t(1)); }); });
}
}
for (Walk t77941(listed({listed({TX(1110), TX(1110), listed({TX(3349), TX(3350), TX(3351)})}), listed({TX(2727), TX(2727), listed({TX(3352), TX(3353)})}), listed({TX(2728), TX(2728), listed({TX(3354), TX(3355)})})})); t77941.next();) { const Value t77942 = listOf(t77941.now()); Value f3_39706 = element(t77942, 0.0); Value name_39707 = element(t77942, 1.0); Value what_39708 = element(t77942, 2.0);
if ((less(element(car3_39689, f3_39706), Value(0.0), 2) && !truthy(get(out10_39697, NM(2132), SITE(49237))))) {
{
(void)({ const Value t77943 = glue({TX(3320), name_39707, TX(3348)}); set(out10_39697, NM(2132), t77943, SITE(49238)); t77943; });
(void)({ const bool t77944 = true; set(out10_39697, NM(904), Value(t77944), SITE(49239)); t77944; });
(void)({ const Value t77945 = notes_39692; ({ const Value t77946[] = {({ const Value t77947[] = {s2_39687, add(TX(3356), f3_39706), what_39708}; call(G.say2_4613, undefined, t77947, uint32_t(3)); })}; invoke(t77945, NM(2), SITE(49240), t77946, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_39689, NM(1840), SITE(49241)), Value(0.0), 1) && less(get(car3_39689, NM(1840), SITE(49242)), Value(15.0), 0)) && !truthy(get(car3_39689, NM(1404), SITE(49243))))) {
{
(void)({ const bool t77948 = true; set(car3_39689, NM(1404), Value(t77948), SITE(49244)); t77948; });
(void)({ const Value t77949 = notes_39692; ({ const Value t77950[] = {TX(3357)}; invoke(t77949, NM(2), SITE(49245), t77950, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t77952 = ({ const bool t77951 = less(get(car3_39689, NM(1921), SITE(49246)), Value(0.0), 2); !t77951 ? Value(t77951) : get(c2_39693, NM(1918), SITE(49247)); }); !truthy(t77952) ? t77952 : Value(!truthy(get(car3_39689, NM(2141), SITE(49248)))); }))) {
{
(void)({ const bool t77953 = true; set(car3_39689, NM(2141), Value(t77953), SITE(49249)); t77953; });
(void)({ const Value t77954 = notes_39692; ({ const Value t77955[] = {TX(3358)}; invoke(t77954, NM(2), SITE(49250), t77955, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t77956 = get(c2_39693, NM(1918), SITE(49251)); !truthy(t77956) ? t77956 : Value(less(get(car3_39689, NM(1921), SITE(49252)), Value(0.0), 1)); }))) {
(void)({ const bool t77957 = false; set(car3_39689, NM(2141), Value(t77957), SITE(49253)); t77957; });
}
if (less(get(car3_39689, NM(1840), SITE(49254)), Value(30.0), 1)) {
(void)({ const bool t77958 = false; set(car3_39689, NM(1404), Value(t77958), SITE(49255)); t77958; });
}
if (less(get(res_39690, NM(1982), SITE(49256)), Value(0.0), 1)) {
{
(void)({ const bool t77959 = true; set(out10_39697, NM(904), Value(t77959), SITE(49257)); t77959; });
Value l_39709 = Value(array());
(void)f5129(s2_39687, e_39688, car3_39689, num(get(res_39690, NM(1982), SITE(49258))), l_39709, out10_39697);
if (truthy(get(out10_39697, NM(2131), SITE(49259)))) {
(void)({ const double t77960 = 0.0; set(notes_39692, NM(54), Value(t77960), SITE(49260)); t77960; });
}
(void)({ const Value t77961 = l_39709; ({ const Value t77962[] = {glue({TX(3359), Value(Jround(num(get(res_39690, NM(1982), SITE(49261))))), TX(3360)})}; invoke(t77961, NM(974), SITE(49262), t77962, uint32_t(1)); }); });
(void)({ const Value t77965 = made(SHAPE(813), {Value(Jround(num(get(res_39690, NM(1982), SITE(49263))))), Value(!!truthy(get(out10_39697, NM(2132), SITE(49264)))), ({ const Value t77963 = l_39709; ({ const Value t77964[] = {TX(197)}; invoke(t77963, NM(17), SITE(49265), t77964, uint32_t(1)); }); })}); set(e_39688, NM(1982), t77965, SITE(49266)); t77965; });
(void)({ const Value t77966 = notes_39692; ({ Arr* t77967 = array(1); spread(t77967, l_39709); const Value t77967r = invoke(t77966, NM(974), SITE(49267), t77967->a, uint32_t(t77967->n)); keep(t77967); t77967r; }); });
}
}
return out10_39697;
}
// function 156509
Value w5236(const Call& c) { (void)c;     Value p2_40087 = c[0]; 
return ({ const Value t79421 = p2_40087; ({ const Value t79422[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3777), Value(0.0)}; invoke(t79421, NM(126), SITE(50568), t79422, uint32_t(6)); }); });
}
// plan3 156536
Value f5241(Value i_40111, Value wide4_40112, Value G16_40113) { Globals& G = *now_; if (missing(wide4_40112)) wide4_40112 = Value(0.0); 
Value A3_40114 = element(G.ART_1315, i_40111); double c2_40115 = (num(({ Value t79447 = get(A3_40114, NM(534), SITE(50588)); add(t79447, get(A3_40114, NM(532), SITE(50589))); })) / 2.0); double h4_40116 = Jmax(1.95, (num(lengthOf(A3_40114, SITE(50590))) / 2.0)); double l_40117 = ((c2_40115 - h4_40116) - 0.22); double r_40118 = ((c2_40115 + h4_40116) + 0.2); Value W8_40119 = Value(array());
(void)f5242(TX(1814), (l_40117 - 1.66), 0.0, TX(2409), undefined, W8_40119);
(void)f5242(TX(3780), (l_40117 - 1.42), 0.155, TX(1814), undefined, W8_40119);
(void)f5242(TX(3781), (l_40117 - 0.52), 0.88, TX(1814), undefined, W8_40119);
(void)f5242(TX(3782), (l_40117 - 1.6), 0.88, TX(1814), undefined, W8_40119);
(void)f5242(TX(3783), (l_40117 - 1.2), 0.88, TX(1814), undefined, W8_40119);
(void)f5242(TX(3784), (l_40117 - 0.98), 0.88, TX(1814), made(SHAPE(196), {listed({Value(0.36), Value(0.15)})}), W8_40119);
(void)f5242(TX(3785), (l_40117 - 1.62), 1.3, TX(1078), undefined, W8_40119);
(void)f5242(TX(3786), (c2_40115 - 2.2), 1.62, TX(1078), undefined, W8_40119);
(void)f5242(TX(3787), (c2_40115 - 0.68), 1.7, TX(1078), undefined, W8_40119);
(void)f5242(TX(1229), (c2_40115 - 0.08), 2.28, TX(1078), undefined, W8_40119);
(void)f5242(TX(3788), (c2_40115 - 0.02), 1.78, TX(1078), made(SHAPE(196), {listed({Value(0.62), Value(0.36)})}), W8_40119);
(void)f5242(TX(150), (c2_40115 + 0.92), 2.02, TX(1078), undefined, W8_40119);
(void)f5242(TX(3789), (c2_40115 + 0.96), 2.05, TX(150), made(SHAPE(196), {listed({Value(0.42), Value(0.27)})}), W8_40119);
(void)f5242(TX(3790), (c2_40115 + 1.44), 2.05, TX(150), made(SHAPE(196), {listed({Value(0.62), Value(0.2)})}), W8_40119);
(void)f5242(TX(3791), (c2_40115 + 1.12), 1.52, TX(1078), made(SHAPE(196), {listed({Value(0.38), Value(0.38)})}), W8_40119);
(void)f5242(TX(3792), (c2_40115 + 1.72), 1.52, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.3)})}), W8_40119);
(void)f5242(TX(809), r_40118, 0.0, TX(2409), undefined, W8_40119);
(void)f5242(TX(3793), (r_40118 - 0.01), 0.88, TX(809), undefined, W8_40119);
(void)f5242(TX(797), (r_40118 + 0.1), 2.2, TX(1078), undefined, W8_40119);
(void)f5242(TX(3794), (r_40118 + 0.78), 1.12, TX(1078), undefined, W8_40119);
(void)f5242(TX(3795), (r_40118 + 0.74), 1.0, TX(1078), made(SHAPE(196), {listed({Value(0.34), Value(0.03)})}), W8_40119);
(void)f5242(TX(3796), (r_40118 + 0.87), 1.03, TX(3795), made(SHAPE(196), {listed({Value(0.082), Value(0.095)})}), W8_40119);
(void)f5242(TX(3797), (r_40118 + 0.68), 0.0, TX(2409), undefined, W8_40119);
(void)f5242(TX(2151), (r_40118 + 1.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.65), Value(0.41)})}), W8_40119);
(void)f5242(TX(3798), (r_40118 + 1.55), 0.41, TX(2151), undefined, W8_40119);
(void)f5242(TX(3799), (r_40118 + 1.97), 0.41, TX(2151), made(SHAPE(837), {TX(694)}), W8_40119);
(void)f5242(TX(3800), (r_40118 + 1.44), 1.1, TX(1078), undefined, W8_40119);
if (less(wide4_40112, Value(0.7), 1)) {
{
(void)f5242(TX(3801), (l_40117 - 2.42), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.65), Value(1.03)})}), W8_40119);
(void)f5242(TX(3802), (l_40117 - 2.36), 1.55, TX(1078), made(SHAPE(196), {listed({Value(0.52), Value(0.72)})}), W8_40119);
}
}
if (less(wide4_40112, Value(1.6), 1)) {
(void)f5242(TX(3803), (r_40118 + 2.5), 0.0, TX(2409), undefined, W8_40119);
}
if (less(wide4_40112, Value(2.6), 1)) {
(void)f5242(TX(687), (r_40118 + 2.95), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.92), Value(2.05)})}), W8_40119);
}
return made(SHAPE(838), {W8_40119, ({ const Value t79448 = global(NM(50), SITE(50591)); ({ const Value t79449[] = {({ const Value t79450 = W8_40119; ({ const Value t79451[] = {Value(function(w5243, "", 1, {}, 2))}; invoke(t79450, NM(16), SITE(50592), t79451, uint32_t(1)); }); })}; invoke(t79448, NM(1082), SITE(50593), t79449, uint32_t(1)); }); }), Value(l_40117), Value(r_40118), Value(c2_40115), listed({Value(Jmin((c2_40115 - 1.65), (truthy(({ const Value t79455 = ({ Value t79453; t79453 = ({ const Value t79454 = G16_40113; if (t79454.none()) goto L79452; get(t79454, NM(2169), SITE(50595)); }); L79452: t79453; }); !truthy(t79455) ? t79455 : get(G16_40113, NM(930), SITE(50596)); })) ? (num(get(G16_40113, NM(1916), SITE(50594))) - 0.75) : 9000000000.0))), Value(Jmax((c2_40115 + 1.65), num((truthy(({ const Value t79459 = ({ Value t79457; t79457 = ({ const Value t79458 = G16_40113; if (t79458.none()) goto L79456; get(t79458, NM(2169), SITE(50598)); }); L79456: t79457; }); !truthy(t79459) ? t79459 : get(G16_40113, NM(930), SITE(50599)); })) ? add(get(G16_40113, NM(1916), SITE(50597)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_40115 - 1.35)), Value((c2_40115 + 1.15))}), Value((r_40118 + 0.4))});
}
Value w5241(const Call& c) { (void)c;  return Value(f5241(c[0], c[1], c[2])); }
// hang2 156646
Value f5249(Value id_40168, Value f3_40169, Value o_40170, Value p_40139, Value X_40134, Value B12_40138, Value k_40133, Value P14_40131) { if (missing(o_40170)) o_40170 = Value(object()); 
Value q2_40171 = f5248(id_40168, P14_40131);
if (truthy(q2_40171)) {
(void)({ const Value t79578 = p_40139; ({ const Value t79579[] = {({ const Value t79580[] = {get(q2_40171, NM(7), SITE(50668))}; call(X_40134, undefined, t79580, uint32_t(1)); }), Value((num(B12_40138) - (num(get(q2_40171, NM(8), SITE(50669))) * num(k_40133)))), f3_40169, o_40170}; invoke(t79578, NM(53), SITE(50670), t79579, uint32_t(4)); }); });
}
return undefined;
}
// view 160804
Value w5568(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41200 = c.fn->held_()[0];  Value t_41204 = c[0]; 
return (less(t_41204, Value(7.6), 0) ? listed({X_41200, Value(0.95), ({ const Value t82352[] = {Value(1.55), Value(1.85), ({ const Value t82353[] = {t_41204, Value(0.0), Value(6.0)}; call(G.S19_5088, undefined, t82353, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82352, uint32_t(3)); })}) : (less(t_41204, Value(12.9), 0) ? listed({({ const Value t82354[] = {add(X_41200, Value(0.02)), Value((num(X_41200) - 0.28)), ({ const Value t82355[] = {t_41204, Value(10.0), Value(11.2)}; call(G.S19_5088, undefined, t82355, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82354, uint32_t(3)); }), ({ const Value t82356[] = {Value(0.66), Value(0.36), ({ const Value t82357[] = {t_41204, Value(10.0), Value(11.2)}; call(G.S19_5088, undefined, t82357, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82356, uint32_t(3)); }), ({ const Value t82358[] = {Value(6.0), Value(8.0), ({ const Value t82359[] = {t_41204, Value(10.0), Value(11.2)}; call(G.S19_5088, undefined, t82359, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82358, uint32_t(3)); })}) : listed({Value((num(X_41200) - 0.1)), Value(0.95), Value(1.7)})));
}
// view 160847
Value w5584(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41227 = c.fn->held_()[0]; const double y02_41228 = num(c.fn->held_()[1]);  Value t_41232 = c[0]; 
return (less(t_41232, Value(7.6), 0) ? listed({X_41227, Value(1.0), ({ const Value t82477[] = {Value(1.45), Value(1.7), ({ const Value t82478[] = {t_41232, Value(0.0), Value(6.0)}; call(G.S19_5088, undefined, t82478, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82477, uint32_t(3)); })}) : (less(t_41232, Value(13.1), 0) ? listed({({ const Value t82479[] = {Value((num(X_41227) - 0.05)), add(X_41227, Value(0.1)), ({ const Value t82480[] = {t_41232, Value(10.0), Value(11.4)}; call(G.S19_5088, undefined, t82480, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82479, uint32_t(3)); }), ({ const Value t82481[] = {Value(0.36), Value((y02_41228 + 0.1)), ({ const Value t82482[] = {t_41232, Value(10.0), Value(11.4)}; call(G.S19_5088, undefined, t82482, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82481, uint32_t(3)); }), ({ const Value t82483[] = {Value(4.6), Value(5.2), ({ const Value t82484[] = {t_41232, Value(10.0), Value(11.4)}; call(G.S19_5088, undefined, t82484, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82483, uint32_t(3)); })}) : listed({X_41227, Value(1.0), Value(1.6)})));
}
// x 161167
Value f5671(Value t_41505, double hit2_41499) { Globals& G = *now_; 
return (less(t_41505, Value(hit2_41499), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_41505) / hit2_41499)), 1.35)) + 0.5)) : ({ const Value t82944[] = {Value(0.5), Value(0.0), ({ const Value t82945[] = {t_41505, Value(hit2_41499), Value((hit2_41499 + 0.35))}; call(G.S19_5088, undefined, t82945, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82944, uint32_t(3)); }));
}
// function 161179
Value w5676(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41497 = c.fn->held_()[0]; const double push_41509 = num(c.fn->held_()[1]); const Value t_41507 = c.fn->held_()[2];  Value p_41516 = c[0]; 
(void)({ const Value t82972[] = {p_41516, add(get(P14_41497, NM(341), SITE(52607)), Value(0.6)), Value(5.0), Value((push_41509 * 0.3)), Value(1.0)}; call(G.tyres_5099, undefined, t82972, uint32_t(5)); });
if (less(t_41507, Value(9.6), 0)) {
(void)({ const Value t82973 = p_41516; ({ const Value t82974[] = {add(get(P14_41497, NM(183), SITE(52608)), Value(0.72)), Value(0.02), Value(function(w5677, "", 1, {}, 2))}; invoke(t82973, NM(431), SITE(52609), t82974, uint32_t(3)); }); });
}
if (truthy(({ const Value t82975[] = {t_41507, Value(9.0), Value(10.2)}; call(G.on6_5089, undefined, t82975, uint32_t(3)); }))) {
(void)({ const Value t82976 = p_41516; ({ const Value t82977[] = {add(get(P14_41497, NM(183), SITE(52610)), Value(0.62)), Value((0.3 + (num(({ const Value t82978[] = {t_41507, Value(9.4), Value(10.2)}; call(G.S19_5088, undefined, t82978, uint32_t(3)); })) * 1.3))), Value(function(w5678, "", 1, {}, 2))}; invoke(t82976, NM(431), SITE(52611), t82977, uint32_t(3)); }); });
}
return undefined;
}
// mostly 161285
Value f5716(Value c2_41621, Value d_41622) { 
const Value t83147 = c2_41621; needObject(t83147); Value P14_41623 = get(t83147, NM(633), SITE(52727)); Value G16_41624 = get(t83147, NM(425), SITE(52728)); bool v_41625 = !equal(get(d_41622, NM(135), SITE(52729)), TX(1285)); Value X_41626 = add(get(P14_41623, NM(126), SITE(52730)), Value(0.15)); double len2_41627 = 11.2;
return made(SHAPE(885), {Value(len2_41627), (v_41625 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w5717, "view", 1, {Value(v_41625), X_41626}, 2)), ({ Arr* t83148 = array(3); t83148->push(listed({Value(0.4), TX(2776), TX(4439)})); spread(t83148, (v_41625 ? listed({listed({Value(4.5), TX(2776), TX(4440)})}) : Value(array()))); t83148->push(listed({Value((v_41625 ? 8.0 : 5.0)), TX(2795), TX(4441)})); Value{t83148}; }), listed({listed({Value(3.6), TX(951), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(951), Value(2.0), Value(0.6)})}), Value(function(w5718, "at", 1, {X_41626, Value(v_41625), d_41622, G16_41624}, 0))});
}
// wheels 161584
Value f5760(Value c2_41832) { 
const Value t83583 = c2_41832; needObject(t83583); Value G16_41833 = get(t83583, NM(425), SITE(53018)); Value n3_41834 = get(G16_41833, NM(539), SITE(53019)); Value w_41835 = get(G16_41833, NM(359), SITE(53020)); Value up6_41836 = ({ const Value t83584 = get(c2_41832, NM(635), SITE(53021)); !t83584.none() ? t83584 : Value((equal(get(c2_41832, NM(909), SITE(53022)), TX(2886)) ? 0.5 : 0.2)); }); Value hx7_41837 = get(w_41835, NM(7), SITE(53023)); Value hy2_41838 = add(up6_41836, get(w_41835, NM(126), SITE(53024))); Value r_41839 = get(w_41835, NM(126), SITE(53025)); Value mx_41840 = ({ Value t83585 = add(hx7_41837, r_41839); add(t83585, Value((equal(get(c2_41832, NM(909), SITE(53026)), TX(2886)) ? 0.3 : 0.22))); }); Value pose3_41841 = (equal(get(c2_41832, NM(909), SITE(53027)), TX(2886)) ? TX(180) : TX(4497)); double wait_41842 = ((num(hx7_41837) - (num(r_41839) * 2.0)) - 0.32);
bool one8_41843 = equal(get(G16_41833, NM(56), SITE(53028)), TX(1226)); bool marta_41844 = equal(get(c2_41832, NM(909), SITE(53029)), TX(2886)); double from3_41845 = 3.02; Value light4_41846 = (truthy(get(G16_41833, NM(1133), SITE(53030))) ? TX(4417) : TX(4405)); Value gun_41847 = made(SHAPE(107), {TX(4497), TX(4072)}); double CLICK_41848 = 4.62;
return made(SHAPE(848), {TX(3094), listed({add(hx7_41837, Value(0.1)), Value((0.95 + (num(up6_41836) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_41832, NM(909), SITE(53031)), TX(3094)})}), ({ Arr* t83586 = array(5); spread(t83586, (one8_41843 ? listed({listed({Value(0.03), TX(4498)})}) : ({ const Value t83587 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t83588[] = {Value(function(w5761, "", 1, {}, 2))}; invoke(t83587, NM(16), SITE(53032), t83588, uint32_t(1)); }); }))); t83586->push(listed({Value(1.3), light4_41846, Value((-2.0))})); t83586->push(listed({Value(1.4), TX(4377), Value((-2.0)), Value(0.4), Value((marta_41844 ? 2.18 : 2.97))})); t83586->push(listed({Value(2.95), TX(4417), Value((-7.0))})); spread(t83586, (marta_41844 ? listed({listed({Value(4.05), TX(2672)}), listed({Value(CLICK_41848), TX(4408)})}) : (one8_41843 ? listed({listed({Value((from3_41845 + 0.02)), TX(4498)})}) : ({ const Value t83589 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t83590[] = {Value(function(w5762, "", 1, {Value(from3_41845)}, 2))}; invoke(t83589, NM(16), SITE(53033), t83590, uint32_t(1)); }); })))); Value{t83586}; }), Value(function(w5763, "at", 1, {hx7_41837, Value(marta_41844), mx_41840, hy2_41838, r_41839, Value(wait_41842), Value(from3_41845), Value(one8_41843), c2_41832, pose3_41841, gun_41847, Value(CLICK_41848), up6_41836, n3_41834, G16_41833}, 0))});
}
Value w5760(const Call& c) { (void)c;  return Value(f5760(c[0])); }
// edge5 164200
Value f5882(double k_42326, double N8_42324, Box* n3_42320, Value at14_42315, Value mid5_42321, double half5_42322, Value R3_42311, double deep4_42323) { 
Value l_42327 = Value(array());
{ double m3_42328 = 0.0;
for (; (m3_42328 <= N8_42324); (m3_42328 = (m3_42328 + 1.0))) {
{
double u_42329 = (((m3_42328 / N8_42324) * 2.0) - 1.0); double w_42330 = (std::sqrt((1.0 - (u_42329 * u_42329))) * (0.7 + ({ double t84412 = (0.3 * std::sin(({ double t84410 = (m3_42328 * 1.15); (t84410 + (num(n3_42320->v) * 1.7)); }))); (t84412 * std::cos(num(({ double t84411 = (m3_42328 * 0.6); add(Value(t84411), n3_42320->v); })))); })));
(void)({ const Value t84413 = l_42327; ({ const Value t84414[] = {({ const Value t84415[] = {add(mid5_42321, Value(((u_42329 * half5_42322) * ((k_42326 > 0.9) ? 1.0 : 0.8)))), add(add(R3_42311, Value(0.002)), Value(((deep4_42323 * k_42326) * w_42330)))}; call(at14_42315, undefined, t84415, uint32_t(2)); })}; invoke(t84413, NM(2), SITE(53478), t84414, uint32_t(1)); }); });
}
} }
{ double m3_42331 = N8_42324;
for (; (m3_42331 >= 0.0); (void)(m3_42331 = (m3_42331 - 2.0))) {
(void)({ const Value t84417 = l_42327; ({ const Value t84418[] = {({ const Value t84419[] = {add(mid5_42321, Value((((((m3_42331 / N8_42324) * 2.0) - 1.0) * half5_42322) * ((k_42326 > 0.9) ? 1.0 : 0.8)))), Value((num(R3_42311) - 0.004))}; call(at14_42315, undefined, t84419, uint32_t(2)); })}; invoke(t84417, NM(2), SITE(53479), t84418, uint32_t(1)); }); });
} }
return l_42327;
}
// view 164602
Value w5951(const Call& c) { Globals& G = *now_; (void)c;   const double A3_42608 = num(c.fn->held_()[0]); const double B12_42609 = num(c.fn->held_()[1]); const Value P14_42604 = c.fn->held_()[2]; const Value view10_42610 = c.fn->held_()[3];  Value t_42611 = c[0]; 
return (truthy(({ const Value t84904[] = {t_42611, Value(A3_42608), Value(B12_42609)}; call(G.on11_5259, undefined, t84904, uint32_t(3)); })) ? listed({get(P14_42604, NM(128), SITE(53888)), Value(1.3), Value((({ Value t84903 = get(P14_42604, NM(300), SITE(53889)); (num(t84903) - num(get(P14_42604, NM(12), SITE(53890)))); }) / 1.7))}) : view10_42610);
}
// function 164923
Value w5975(const Call& c) { (void)c;   const Value f3_42688 = c.fn->held_()[0];  Value c3_42690 = c[0]; 
return Value(({ Value t85070 = get(c3_42690, NM(110), SITE(54039)); equal(t85070, get(get(f3_42688, NM(217), SITE(54040)), NM(110), SITE(54041))); }));
}
// loadCar 172669
Value f6019(Value car3_42895) { Globals& G = *now_; 
Value t_42896 = get(G.host3_5565, NM(939), SITE(54483)); bool on13_42897 = ((({ Value t85626 = get(G.S36_5584, NM(2321), SITE(54484)); equal(t85626, get(G.S36_5584, NM(110), SITE(54485))); }) && less(get(t_42896, NM(2322), SITE(54486)), Value(0.0), 1)) && less(get(t_42896, NM(1840), SITE(54487)), Value(0.0), 1));
if (truthy(({ const bool t85628 = ({ Value t85627 = get(G.S36_5584, NM(2321), SITE(54488)); !equal(t85627, ({ 0.0; undefined; })); }); !t85628 ? Value(t85628) : get(t_42896, NM(2323), SITE(54489)); }))) {
(void)({ Value t85631 = get(G.S36_5584, NM(2320), SITE(54493)); Value t85632 = get(G.S36_5584, NM(2321), SITE(54494)); ({ const Value t85630 = listed({get(t_42896, NM(2323), SITE(54490)), ({ const Value t85629 = global(NM(511), SITE(54491)); invoke(t85629, NM(939), SITE(54492), nullptr, uint32_t(0)); })}); put(t85631, t85632, t85630); t85630; }); });
}
(void)f6023();
(void)({ const Value t85634 = ({ const Value t85633[] = {call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.toSim_4016, undefined, t85633, uint32_t(1)); }); ({ const Value t85635[] = {Value(function(w6020, "", 1, {}, 2))}; invoke(t85634, NM(21), SITE(54495), t85635, uint32_t(1)); }); });
(void)({ const Value t85636 = G.host3_5565; ({ const Value t85637[] = {TX(3094), made(SHAPE(1049), {get(get(car3_42895, NM(2117), SITE(54496)), NM(750), SITE(54497)), get(get(car3_42895, NM(2117), SITE(54498)), NM(299), SITE(54499))})}; invoke(t85636, NM(2318), SITE(54500), t85637, uint32_t(2)); }); });
bool out10_42898 = equal(get(G.S36_5584, NM(1019), SITE(54501)), TX(2787)); Value full_42899 = ((out10_42898 && !truthy(get(G.S36_5584, NM(1784), SITE(54504)))) ? ({ Obj* t85638 = object(2); copyInto(t85638, get(car3_42895, NM(2117), SITE(54502))); t85638->put(NM(441), ({ const Value t85639[] = {car3_42895}; call(G.tankful_5607, undefined, t85639, uint32_t(1)); })); Value{t85638}; }) : get(car3_42895, NM(2117), SITE(54503)));
(void)({ const Value t85640 = G.host3_5565; ({ const Value t85641[] = {TX(4746), made(SHAPE(1051), {get(G.S36_5584, NM(110), SITE(54505)), Value(equal(get(G.S36_5584, NM(1019), SITE(54506)), TX(38))), ((out10_42898 && !truthy(get(G.S36_5584, NM(1784), SITE(54508)))) ? full_42899 : get(car3_42895, NM(2117), SITE(54507))), get(car3_42895, NM(518), SITE(54509)), get(car3_42895, NM(2306), SITE(54510)), get(car3_42895, NM(1433), SITE(54511)), f6018(get(G.S36_5584, NM(110), SITE(54512)))})}; invoke(t85640, NM(2318), SITE(54513), t85641, uint32_t(2)); }); });
(void)({ const Value t85642 = G.host3_5565; ({ const Value t85643[] = {TX(2732), made(SHAPE(1052), {Value(46.0), Value(double((equal(get(G.S36_5584, NM(1019), SITE(54514)), TX(2201)) && !truthy(get(G.S36_5584, NM(1784), SITE(54515))))))})}; invoke(t85642, NM(2318), SITE(54516), t85643, uint32_t(2)); }); });
(void)({ const bool t85644 = false; set(G.S36_5584, NM(2324), Value(t85644), SITE(54517)); t85644; });
if (truthy(({ const bool t85649 = on13_42897; t85649 ? Value(t85649) : ({ const Value t85648 = ({ Value t85646; t85646 = ({ const Value t85647 = get(G.S36_5584, NM(1784), SITE(54518)); if (t85647.none()) goto L85645; get(t85647, NM(336), SITE(54519)); }); L85645: t85646; }); !truthy(t85648) ? t85648 : Value(!truthy(get(get(get(G.S36_5584, NM(1784), SITE(54520)), NM(336), SITE(54521)), NM(457), SITE(54522)))); }); }))) {
(void)({ const Value t85650 = G.host3_5565; ({ const Value t85651[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t85650, NM(2318), SITE(54523), t85651, uint32_t(2)); }); });
} else {
if (({ Value t85652 = get(G.S36_5584, NM(2321), SITE(54524)); !equal(t85652, get(G.S36_5584, NM(110), SITE(54525))); })) {
(void)({ const Value t85653 = G.host3_5565; ({ const Value t85654[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t85653, NM(2318), SITE(54526), t85654, uint32_t(2)); }); });
}
}
(void)({ Value t85656 = G.S36_5584; ({ const Value t85655 = get(G.S36_5584, NM(110), SITE(54527)); set(t85656, NM(2321), t85655, SITE(54528)); t85655; }); });
(void)({ Value t85659 = G.S36_5584; ({ const Value t85658 = ({ const Value t85657 = global(NM(1028), SITE(54529)); invoke(t85657, NM(939), SITE(54530), nullptr, uint32_t(0)); }); set(t85659, NM(2325), t85658, SITE(54531)); t85658; }); });
(void)({ const Value t85661 = ({ const Value t85660 = G.runs4_5837; invoke(t85660, NM(2326), SITE(54532), nullptr, uint32_t(0)); }); ({ const Value t85662[] = {Value(function(w6021, "", 1, {}, 2))}; invoke(t85661, NM(21), SITE(54533), t85662, uint32_t(1)); }); });
Value w_42900 = (truthy(get(G.S36_5584, NM(1784), SITE(54539))) ? ({ const Value t85663 = G.runs4_5837; invoke(t85663, NM(543), SITE(54534), nullptr, uint32_t(0)); }) : ({ const bool t85665 = equal(get(get(G.S36_5584, NM(2327), SITE(54535)), NM(2328), SITE(54536)), Value(2.0)); !t85665 ? Value(t85665) : ({ Value t85664 = get(G.S36_5584, NM(543), SITE(54537)); element(t85664, get(G.S36_5584, NM(110), SITE(54538))); }); }));
if (truthy(w_42900)) {
(void)({ const Value t85666 = w_42900; ({ const Value t85667[] = {Value(function(w6022, "", 2, {}, 2))}; invoke(t85666, NM(21), SITE(54540), t85667, uint32_t(1)); }); });
}
return undefined;
}
// function 173302
Value w6050(const Call& c) { (void)c;   Box* id_43001 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_42999 = c.fn->held_()[1]; const Value key7_43000 = c.fn->held_()[2]; Box* box10_43002 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value set7_43003 = c.fn->held_()[4];  Value e_43012 = c[0]; 
if (({ Value t86064 = get(e_43012, NM(2358), SITE(54993)); equal(t86064, id_43001->v); })) {
(void)f6048(e_43012, el2_42999, key7_43000, box10_43002, set7_43003);
}
return undefined;
}
// function 175668
Value w6094(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43163 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t87358 = G.tour_5829; ({ const Value t87359[] = {t_43163->v}; invoke(t87358, NM(307), SITE(56465), t87359, uint32_t(1)); }); });
}
// function 519
Value w6171(const Call& c) { (void)c;     const Value t87898 = listOf(c[0]); Value n3_43338 = element(t87898, 0.0); Value l_43339 = element(t87898, 1.0); 
return ({ Arr* t87899 = array(2); t87899->push(made(SHAPE(959), {n3_43338})); spread(t87899, ({ const Value t87900 = l_43339; ({ const Value t87901[] = {Value(function(w6172, "", 1, {}, 2))}; invoke(t87900, NM(16), SITE(57008), t87901, uint32_t(1)); }); })); Value{t87899}; });
}
// slim 650
Value w6186(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t87981[] = {Value((num(global(NM(9), SITE(57094))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t87981, uint32_t(3)); });
}
// kmOf 1105
Value f6259(Value D9_43745, Value TOP13_43720, Value bodyOf3_43710) { 
return (less(({ const Value t88657 = get(get(D9_43745, NM(930), SITE(57696)), NM(2311), SITE(57697)); truthy(t88657) ? t88657 : Value(0.0); }), Value(125.0), 1) ? f6258(D9_43745, TOP13_43720, bodyOf3_43710) : Value(120.0));
}
// back 1933
Value w6326(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44169 = c[0]; Value S37_44170 = c[1]; Value D9_44171 = c[2]; 
Value W8_44172 = TX(5464); Value st4_44173 = made(SHAPE(1135), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t89832 = p_44169; ({ const Value t89833[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t89834 = p_44169; ({ const Value t89835[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5465), TX(5466), TX(245)}; invoke(t89834, NM(1062), SITE(58380), t89835, uint32_t(7)); }); }), TX(5187), Value(1.4)}; invoke(t89832, NM(278), SITE(58381), t89833, uint32_t(5)); }); });
(void)({ const Value t89836 = p_44169; ({ const Value t89837[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5467), TX(5160), Value(1.2)}; invoke(t89836, NM(278), SITE(58382), t89837, uint32_t(5)); }); });
for (Walk t89838(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t89838.next();) { const Value t89839 = listOf(t89838.now()); Value X_44174 = element(t89839, 0.0); Value y_44175 = element(t89839, 1.0); Value r_44176 = element(t89839, 2.0);
{
(void)({ const Value t89840 = p_44169; ({ const Value t89841[] = {X_44174, y_44175, add(r_44176, Value(2.0)), TX(5160)}; invoke(t89840, NM(231), SITE(58383), t89841, uint32_t(4)); }); });
(void)({ const Value t89842 = p_44169; ({ const Value t89843[] = {X_44174, y_44175, r_44176, TX(5468), TX(5469)}; invoke(t89842, NM(683), SITE(58384), t89843, uint32_t(5)); }); });
(void)({ const Value t89844 = p_44169; ({ const Value t89845[] = {X_44174, y_44175, Value((num(r_44176) - 0.6)), Value(0.8), TX(5470)}; invoke(t89844, NM(47), SITE(58385), t89845, uint32_t(5)); }); });
}
}
(void)({ const Value t89846 = p_44169; ({ const Value t89847[] = {S37_44170, Value(58.0), made(SHAPE(1111), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44172, W8_44172, W8_44172}), TX(5201)})}; invoke(t89846, NM(2509), SITE(58386), t89847, uint32_t(3)); }); });
(void)({ const Value t89848 = p_44169; ({ const Value t89849[] = {S37_44170, get(S37_44170, NM(1097), SITE(58387)), get(S37_44170, NM(288), SITE(58388)), Value(57.0), Value(3.2), TX(5471)}; invoke(t89848, NM(901), SITE(58389), t89849, uint32_t(6)); }); });
(void)({ const Value t89850 = p_44169; ({ const Value t89851[] = {S37_44170, Value(41.0), Value(13.0), W8_44172, made(SHAPE(1112), {st4_44173, TX(5472)})}; invoke(t89850, NM(2510), SITE(58390), t89851, uint32_t(5)); }); });
(void)({ const Value t89852 = p_44169; ({ const Value t89853[] = {add(add(TX(5177), get(S37_44170, NM(2511), SITE(58391))), TX(2674)), Value((-98.0)), Value(42.0), Value(6.6), W8_44172, made(SHAPE(1115), {Value(46.0)})}; invoke(t89852, NM(596), SITE(58392), t89853, uint32_t(6)); }); });
(void)({ const Value t89854[] = {p_44169, Value(28.0), Value(2.0), Value(58.0), f6258(D9_44171, TOP13_43720, bodyOf3_43710), made(SHAPE(1136), {Value((-126.0)), Value(126.0), Value(8.4), st4_44173, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_43728, undefined, t89854, uint32_t(6)); });
(void)({ const Value t89855 = p_44169; ({ const Value t89856[] = {get(U2_43709, NM(115), SITE(58393)), Value(28.0), Value((-17.0)), Value(6.6), W8_44172}; invoke(t89855, NM(596), SITE(58394), t89856, uint32_t(5)); }); });
for (Walk t89857(get(self, NM(1154), SITE(58395))); t89857.next();) { const Value t89858 = listOf(t89857.now()); Value X_44177 = element(t89858, 0.0); Value y_44178 = element(t89858, 1.0); Value n3_44179 = element(t89858, 2.0); Value l_44180 = element(t89858, 3.0); Value r_44181 = element(t89858, 4.0);
{
(void)({ const Value t89859 = p_44169; ({ const Value t89860[] = {X_44177, y_44178, Value(32.0), TX(5160)}; invoke(t89859, NM(231), SITE(58396), t89860, uint32_t(4)); }); });
(void)({ const Value t89861 = p_44169; ({ const Value t89862[] = {X_44177, y_44178, Value(30.4), TX(5468), TX(5469)}; invoke(t89861, NM(683), SITE(58397), t89862, uint32_t(5)); }); });
{ double k_44182 = 0.0;
for (; (k_44182 <= 4.0); (k_44182 = (k_44182 + 1.0))) {
{
Value w_44183 = ({ const Value t89864[] = {Value(((-60.0) + (k_44182 * 30.0)))}; call(clk2_43698, undefined, t89864, uint32_t(1)); }); double c2_44184 = std::cos(num(w_44183)); double s2_44185 = std::sin(num(w_44183)); bool hot3_44186 = (equal(n3_44179, TX(5134)) ? (k_44182 == 4.0) : (k_44182 == 0.0));
(void)({ const Value t89865 = p_44169; ({ const Value t89866[] = {(hot3_44186 ? TX(5201) : W8_44172), Value((truthy(Jmod(k_44182, 2.0)) ? 1.1 : 2.2)), add(X_44177, Value((c2_44184 * 27.0))), add(add(y_44178, Value(4.0)), Value((s2_44185 * 27.0))), add(X_44177, Value((c2_44184 * 20.0))), add(add(y_44178, Value(4.0)), Value((s2_44185 * 20.0)))}; invoke(t89865, NM(48), SITE(58398), t89866, uint32_t(6)); }); });
}
} }
(void)({ const Value t89867 = p_44169; ({ const Value t89868[] = {l_44180, Value((num(X_44177) - 20.0)), add(y_44178, Value(12.0)), Value(7.0), W8_44172, st4_44173}; invoke(t89867, NM(2508), SITE(58399), t89868, uint32_t(6)); }); });
(void)({ const Value t89869 = p_44169; ({ const Value t89870[] = {r_44181, add(X_44177, Value(20.0)), add(y_44178, Value(12.0)), Value(7.0), W8_44172, st4_44173}; invoke(t89869, NM(2508), SITE(58400), t89870, uint32_t(6)); }); });
(void)({ const Value t89871 = p_44169; ({ const Value t89872[] = {n3_44179, X_44177, add(y_44178, Value(19.0)), Value(6.0), W8_44172, made(SHAPE(1115), {Value(28.0)})}; invoke(t89871, NM(596), SITE(58401), t89872, uint32_t(6)); }); });
}
}
return undefined;
}
// live 2007
Value w6332(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value SANS3_43712 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_44220 = c[0]; Value S37_44221 = c[1]; Value D9_44222 = c[2]; Value v_44223 = c[3]; 
Value t_44224 = get(v_44223, NM(122), SITE(58444)); Value N8_44225 = TX(5485); Value hub2_44226 = TX(1710);
(void)({ const Value t89943 = listed({({ const Value t89941[] = {t_44224, D9_44222}; call(fuel2_43704, undefined, t89941, uint32_t(2)); }), ({ const Value t89942[] = {t_44224}; call(water5_43703, undefined, t89942, uint32_t(1)); })}); ({ const Value t89944[] = {Value(function(w6333, "", 2, {p_44220, clk2_43698, clamp52_43700, N8_44225, hub2_44226, self}, 2))}; invoke(t89943, NM(21), SITE(58445), t89944, uint32_t(1)); }); });
(void)({ const Value t89950 = listed({listed({TX(5475), ({ const Value t89945 = get(v_44223, NM(101), SITE(58446)); !truthy(t89945) ? t89945 : Value(!truthy(get(t_44224, NM(2322), SITE(58447)))); })}), listed({TX(5475), ({ const Value t89948 = ({ const Value t89946 = get(v_44223, NM(101), SITE(58448)); !truthy(t89946) ? t89946 : get(t_44224, NM(2322), SITE(58449)); }); !truthy(t89948) ? t89948 : Value(less(({ const Value t89947 = get(t_44224, NM(2481), SITE(58450)); truthy(t89947) ? t89947 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5200), ({ const Value t89949 = get(v_44223, NM(101), SITE(58451)); !truthy(t89949) ? t89949 : Value(!!truthy(get(t_44224, NM(2522), SITE(58452)))); })}), listed({TX(5475), Value(!!truthy(get(t_44224, NM(552), SITE(58453))))})}); ({ const Value t89951[] = {Value(function(w6334, "", 2, {p_44220}, 2))}; invoke(t89950, NM(21), SITE(58454), t89951, uint32_t(1)); }); });
(void)f6257(p_44220, get(v_44223, NM(899), SITE(58455)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t89952 = p_44220; ({ const Value t89953[] = {get(v_44223, NM(35), SITE(58456)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t89954 = v_44223; ({ const Value t89955[] = {TX(5478), TX(5486)}; invoke(t89954, NM(239), SITE(58457), t89955, uint32_t(2)); }); }), ({ Obj* t89956 = object(2); copyInto(t89956, SANS3_43712); t89956->put(NM(2461), Value(14.0)); Value{t89956}; })}; invoke(t89952, NM(2508), SITE(58458), t89953, uint32_t(6)); }); });
for (Walk t89957(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t89959[] = {Value(((-128.0) + (256.0 * num(f6262(v_44223, f6258(D9_44222, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89959, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t89960 = p_44220; ({ const Value t89961[] = {S37_44221, get(v_44223, NM(0), SITE(58459))}; invoke(t89960, NM(1385), SITE(58460), t89961, uint32_t(2)); }); })})})); t89957.next();) { const Value t89958 = listOf(t89957.now()); Value X_44234 = element(t89958, 0.0); Value y_44235 = element(t89958, 1.0); Value L3_44236 = element(t89958, 2.0); Value w_44237 = element(t89958, 3.0);
{
(void)({ const Value t89962 = p_44220; ({ const Value t89963[] = {X_44234, y_44235, w_44237, TX(5209), L3_44236, Value(3.0), N8_44225, Value(0.0)}; invoke(t89962, NM(552), SITE(58461), t89963, uint32_t(8)); }); });
(void)({ const Value t89964 = p_44220; ({ const Value t89965[] = {X_44234, y_44235, Value(9.0), hub2_44226}; invoke(t89964, NM(231), SITE(58462), t89965, uint32_t(4)); }); });
(void)({ const Value t89966 = p_44220; ({ const Value t89967[] = {X_44234, y_44235, Value(9.0), Value(0.9), TX(5487)}; invoke(t89966, NM(47), SITE(58463), t89967, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2453
Value w6369(const Call& c) { (void)c;   const Value p_44491 = c.fn->held_()[0];  const Value t90652 = listOf(c[0]); Value c2_44511 = element(t90652, 0.0); Value on13_44512 = element(t90652, 1.0); Value i_44513 = c[1]; 
return ({ const Value t90653 = p_44491; ({ const Value t90654[] = {Value(((-20.0) + (num(i_44513) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_44512) ? c2_44511 : TX(5182))}; invoke(t90653, NM(82), SITE(58858), t90654, uint32_t(6)); }); });
}
// tape2 2540
Value f6377(Value s2_44561, double x_44562, double y_44563, double w_44564, Value p_44556) { 
(void)({ const Value t90823 = p_44556; ({ const Value t90824[] = {Value((x_44562 - (w_44564 / 2.0))), Value((y_44563 - 6.0)), Value(w_44564), Value(12.0), Value(1.0), TX(5642), TX(5257), Value(0.5)}; invoke(t90823, NM(82), SITE(58956), t90824, uint32_t(8)); }); });
(void)({ const Value t90825 = p_44556; ({ const Value t90826[] = {s2_44561, Value(x_44562), Value(y_44563), Value(8.4), TX(5626), made(SHAPE(1144), {TX(5620), Value(700.0), Value((w_44564 - 4.0)), Value(4.5)})}; invoke(t90825, NM(596), SITE(58957), t90826, uint32_t(6)); }); });
return undefined;
}
// ring 4114
Value w6476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45240 = c[0]; Value py2_45241 = c[1]; Value r_45242 = c[2]; Value w_45243 = c[3]; Value c2_45244 = c[4]; Value t92185 = c[5]; if (t92185.undef()) t92185 = Value(0.0); Value a2_45245 = t92185; Value t92186 = c[6]; if (t92186.undef()) t92186 = Value(G.TAU2_97); Value b_45246 = t92186; 
if (truthy(({ const Value t92187 = self; ({ const Value t92188[] = {px3_45240, py2_45241}; invoke(t92187, NM(928), SITE(59766), t92188, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45247 = get(self, NM(7), SITE(59767));
(void)({ const Value t92189 = c2_45244; set(x_45247, NM(158), t92189, SITE(59768)); t92189; });
(void)({ const Value t92190 = w_45243; set(x_45247, NM(162), t92190, SITE(59769)); t92190; });
(void)({ const Value t92191 = x_45247; invoke(t92191, NM(159), SITE(59770), nullptr, uint32_t(0)); });
(void)({ const Value t92192 = x_45247; ({ const Value t92193[] = {px3_45240, py2_45241, r_45242, a2_45245, b_45246, Value(less(b_45246, a2_45245, 0))}; invoke(t92192, NM(175), SITE(59771), t92193, uint32_t(6)); }); });
(void)({ const Value t92194 = x_45247; invoke(t92194, NM(163), SITE(59772), nullptr, uint32_t(0)); });
return undefined;
}
// rnd5 4217
double f6492(Box* s2_45318) { 
return (num((s2_45318->v = Value(Jmod((num(s2_45318->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// X 6117
Value w6684(const Call& c) { (void)c;     Value f3_46256 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_46256))));
}
// marks 6694
Value w6738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46531 = c[0]; Value D9_46532 = c[1]; Value S37_46533 = c[2]; Value t_46534 = c[3]; Value o_46535 = c[4]; Value rpm_46536 = c[5]; Value on13_46537 = c[6]; Value rim4_46538 = c[7]; 
Value x_46539 = get(p_46531, NM(7), SITE(62399)); double size2_46540 = Jmax(6.4, (5.4 / num(get(p_46531, NM(135), SITE(62400)))));
if (truthy(({ const Value t95953 = ({ const Value t95951 = on13_46537; !truthy(t95951) ? t95951 : Value(({ Value t95950 = get(self, NM(420), SITE(62401)); less(t95950, Value((num(get(S37_46533, NM(1097), SITE(62402))) * 0.08)), 1); })); }); !truthy(t95953) ? t95953 : Value(({ double t95952 = (num(get(self, NM(420), SITE(62403))) - num(rpm_46536)); (t95952 > (num(get(S37_46533, NM(288), SITE(62404))) * 0.004)); })); }))) {
{
Value q2_46547 = f6739(Value(({ Value t95954 = get(self, NM(420), SITE(62405)); Jmin(num(t95954), num(get(S37_46533, NM(288), SITE(62406)))); })), D9_46532, S37_46533, rpm_46536, p_46531, rim4_46538, size2_46540);
if (truthy(q2_46547)) {
{
if (truthy(({ const Value t95955 = get(D9_46532, NM(2158), SITE(62407)); !truthy(t95955) ? t95955 : Value(!truthy(get(D9_46532, NM(1755), SITE(62408)))); }))) {
{
Value a2_46548 = ({ const Value t95956 = p_46531; ({ const Value t95957[] = {S37_46533, get(self, NM(420), SITE(62409))}; invoke(t95956, NM(1385), SITE(62410), t95957, uint32_t(2)); }); });
(void)({ const Value t95958 = p_46531; ({ const Value t95959[] = {get(S37_46533, NM(7), SITE(62411)), get(S37_46533, NM(8), SITE(62412)), a2_46548, TX(934), Value((num(get(S37_46533, NM(126), SITE(62413))) * 0.8)), Value(1.8), get(D9_46532, NM(2158), SITE(62414)), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t95958, NM(552), SITE(62415), t95959, uint32_t(9)); }); });
}
} else {
(void)({ const Value t95960 = p_46531; ({ const Value t95961[] = {({ const Value t95962 = get(D9_46532, NM(420), SITE(62416)); truthy(t95962) ? t95962 : TX(6320); }), Value(2.2), element(q2_46547, 0.0), element(q2_46547, 1.0), ({ Value t95963 = element(q2_46547, 0.0); add(t95963, Value((num(element(q2_46547, 2.0)) * size2_46540))); }), ({ Value t95964 = element(q2_46547, 1.0); add(t95964, Value((num(element(q2_46547, 3.0)) * size2_46540))); })}; invoke(t95960, NM(48), SITE(62417), t95961, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_46535, NM(271), SITE(62418)), Value(false)) && less(get(t_46534, NM(2393), SITE(62419)), Value(0.0), 1)) && ({ Value t95965 = get(t_46534, NM(2393), SITE(62420)); less(t95965, get(S37_46533, NM(288), SITE(62421)), 0); }))) {
{
Value q2_46549 = f6739(get(t_46534, NM(2393), SITE(62422)), D9_46532, S37_46533, rpm_46536, p_46531, rim4_46538, size2_46540);
if (truthy(q2_46549)) {
{
const Value t95966 = listOf(q2_46549); Value a2_46550 = element(t95966, 0.0); Value b_46551 = element(t95966, 1.0); Value c2_46552 = element(t95966, 2.0); Value s2_46553 = element(t95966, 3.0);
(void)({ const Value t95967 = x_46539; invoke(t95967, NM(159), SITE(62423), nullptr, uint32_t(0)); });
(void)({ const Value t95968 = x_46539; ({ const Value t95969[] = {a2_46550, b_46551}; invoke(t95968, NM(166), SITE(62424), t95969, uint32_t(2)); }); });
(void)({ const Value t95970 = x_46539; ({ const Value t95971[] = {Value(({ Value t95972 = add(a2_46550, Value(((num(c2_46552) * size2_46540) * 1.5))); (num(t95972) - ((num(s2_46553) * size2_46540) * 0.85)); })), ({ Value t95973 = add(b_46551, Value(((num(s2_46553) * size2_46540) * 1.5))); add(t95973, Value(((num(c2_46552) * size2_46540) * 0.85))); })}; invoke(t95970, NM(165), SITE(62425), t95971, uint32_t(2)); }); });
(void)({ const Value t95974 = x_46539; ({ const Value t95975[] = {({ Value t95976 = add(a2_46550, Value(((num(c2_46552) * size2_46540) * 1.5))); add(t95976, Value(((num(s2_46553) * size2_46540) * 0.85))); }), Value(({ Value t95977 = add(b_46551, Value(((num(s2_46553) * size2_46540) * 1.5))); (num(t95977) - ((num(c2_46552) * size2_46540) * 0.85)); }))}; invoke(t95974, NM(165), SITE(62426), t95975, uint32_t(2)); }); });
(void)({ const Value t95978 = x_46539; invoke(t95978, NM(164), SITE(62427), nullptr, uint32_t(0)); });
(void)({ const Value t95979 = TX(82); set(x_46539, NM(156), t95979, SITE(62428)); t95979; });
(void)({ const Value t95981 = ({ const Value t95980 = get(D9_46532, NM(266), SITE(62429)); truthy(t95980) ? t95980 : TX(1534); }); set(x_46539, NM(158), t95981, SITE(62430)); t95981; });
(void)({ const double t95982 = 2.6; set(x_46539, NM(162), Value(t95982), SITE(62431)); t95982; });
(void)({ const Value t95983 = x_46539; invoke(t95983, NM(163), SITE(62432), nullptr, uint32_t(0)); });
(void)({ const Value t95985 = ({ const Value t95984 = get(D9_46532, NM(2007), SITE(62433)); truthy(t95984) ? t95984 : TX(6321); }); set(x_46539, NM(25), t95985, SITE(62434)); t95985; });
(void)({ const Value t95986 = x_46539; invoke(t95986, NM(161), SITE(62435), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// wear 6761
Value w6743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46573 = c[0]; Value a2_46574 = restArgs(c, 1); 
(void)({ const Value t96034 = x_46573; invoke(t96034, NM(31), SITE(62487), nullptr, uint32_t(0)); });
(void)({ const Value t96035 = TX(1871); set(x_46573, NM(33), t96035, SITE(62488)); t96035; });
(void)({ const double t96036 = (4.0 * num(get(get(self, NM(77), SITE(62489)), NM(217), SITE(62490)))); set(x_46573, NM(34), Value(t96036), SITE(62491)); t96036; });
(void)({ Arr* t96037 = array(2); t96037->push(x_46573); spread(t96037, a2_46574); const Value t96037r = call(G.wear_74, undefined, t96037->a, uint32_t(t96037->n)); keep(t96037); t96037r; });
(void)({ const Value t96038 = x_46573; invoke(t96038, NM(38), SITE(62492), nullptr, uint32_t(0)); });
return undefined;
}
// mark 7534
Value w6842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46964 = c[0]; Value glow3_46965 = c[1]; 
return ({ Value t96740 = ({ Value t96739 = get(G.U_21, NM(115), SITE(63159)); add(t96739, (truthy(get(self, NM(204), SITE(63160))) ? Value(num(({ const Value t96738[] = {t_46964}; call(G.lit_196, undefined, t96738, uint32_t(1)); }))) : TX(2))); }); add(t96740, Value(Jround((num(glow3_46965) * 8.0)))); });
}
// function 7613
Value w6851(const Call& c) { (void)c;   const Value g_47004 = c.fn->held_()[0]; const Value ink_46983 = c.fn->held_()[1]; const Value tone3_46975 = c.fn->held_()[2]; const Value glow3_46976 = c.fn->held_()[3];  const Value t96896 = listOf(c[0]); Value a2_47005 = element(t96896, 0.0); Value q2_47006 = element(t96896, 1.0); 
return ({ const Value t96897 = g_47004; ({ const Value t96898[] = {a2_47005, f6849(q2_47006, undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96897, NM(43), SITE(63312), t96898, uint32_t(2)); }); });
}
// lit 7990
Value w6885(const Call& c) { (void)c;     Value t_47267 = c[0]; 
return Value((({ Value t97506 = get(t_47267, NM(1394), SITE(63897)); equal(t97506, ({ 0.0; undefined; })); }) || less(get(t_47267, NM(1394), SITE(63898)), Value(0.0), 1)));
}
// r 11984
Value w7185(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48648 = c.fn->held_()[0]; Box* i_48684 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_48688 = c[0]; 
return ({ const Value t100598[] = {get(get(K_48648, NM(119), SITE(66316)), NM(106), SITE(66317)), add(Value(1480.0), e_48688), i_48684->v}; call(G.hash_226, undefined, t100598, uint32_t(3)); });
}
// fill 11984
Value w7186(const Call& c) { (void)c;   const Value K_48648 = c.fn->held_()[0];  Value q2_48689 = c[0]; 
return ({ const Value t100599 = K_48648; ({ const Value t100600[] = {({ const Value t100601 = K_48648; ({ const Value t100602[] = {({ const Value t100603 = get(K_48648, NM(171), SITE(66318)); ({ const Value t100604[] = {q2_48689}; invoke(t100603, NM(267), SITE(66319), t100604, uint32_t(1)); }); }), get(get(K_48648, NM(171), SITE(66320)), NM(78), SITE(66321)), Value((0.35 * num(get(get(K_48648, NM(171), SITE(66322)), NM(203), SITE(66323)))))}; invoke(t100601, NM(234), SITE(66324), t100602, uint32_t(3)); }); })}; invoke(t100599, NM(233), SITE(66325), t100600, uint32_t(1)); }); });
}
// dom 12875
Value w7269(const Call& c) { (void)c;     Value K_49088 = c[0]; Value i_49089 = c[1]; Value T4_49090 = c[2]; 
(void)({ Value t101492 = ({ Obj* t101490 = object(2); copyInto(t101490, T4_49090); t101490->put(NM(83), Value(({ Value t101491 = get(T4_49090, NM(83), SITE(66850)); (num(t101491) - (60.0 * num(get(T4_49090, NM(235), SITE(66851))))); }))); Value{t101490}; }); f220(K_49088, t101492, get(i_49089, NM(106), SITE(66852))); });
Value P14_49091 = f126(K_49088, T4_49090, undefined);
(void)({ const Value t101493 = P14_49091; ({ const Value t101494[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t101493, NM(82), SITE(66853), t101494, uint32_t(5)); }); });
{ double e_49092 = 0.0;
for (; (e_49092 < 14.0); (e_49092 = (e_49092 + 1.0))) {
{
double u_49093 = ({ double t101496 = (num(get(K_49088, NM(123), SITE(66854))) * 0.06); (t101496 + (e_49092 * 1.9)); }); bool w_49094 = (Jmod(e_49092, 3.0) == 0.0);
(void)({ const Value t101497 = K_49088; ({ const Value t101498[] = {Value((({ double t101499 = (num(get(i_49089, NM(77), SITE(66855))) - 40.0); (t101499 + (e_49092 * 6.4)); }) + (w_49094 ? (3.0 * std::sin(u_49093)) : 0.0))), Value((num(get(i_49089, NM(108), SITE(66856))) - 3.0)), ({ Obj* t101500 = object(4); copyInto(t101500, ({ const Value t101501 = K_49088; ({ const Value t101502[] = {Value(double(i32(num(({ Value t101503 = get(i_49089, NM(106), SITE(66857)); add(t101503, Value(e_49092)); }))) & i32(4095.0)))}; invoke(t101501, NM(353), SITE(66858), t101502, uint32_t(1)); }); })); t101500->put(NM(114), Value(((std::cos(u_49093) > 0.0) ? 1.0 : (-1.0)))); t101500->put(NM(111), (w_49094 ? Value(((3.0 * std::sin(u_49093)) / 0.23)) : ({ 0.0; undefined; }))); t101500->put(NM(57), ((Jmod(e_49092, 4.0) == 1.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t101500}; })}; invoke(t101497, NM(125), SITE(66859), t101498, uint32_t(3)); }); });
}
} }
return undefined;
}
// hut 13475
Value w7294(const Call& c) { Globals& G = *now_; (void)c;     Value K_49315 = c[0]; Value x_49316 = c[1]; Value y_49317 = c[2]; Value m3_49318 = c[3]; Value seed2_49319 = c[4]; Value mat5_49320 = c[5]; Value stone2_49321 = c[6]; 
const Value t102062 = K_49315; needObject(t102062); Value c2_49322 = get(t102062, NM(128), SITE(67208)); double w_49323 = (6.0 + (3.0 * num(({ const Value t102063[] = {seed2_49319, Value(1.0)}; call(G.hash_226, undefined, t102063, uint32_t(2)); }))));
(void)({ const Value t102064 = get(K_49315, NM(239), SITE(67209)); set(c2_49322, NM(158), t102064, SITE(67210)); t102064; });
(void)({ const double t102065 = (less(m3_49318, Value(3.0), 1) ? 1.0 : 0.7); set(c2_49322, NM(162), Value(t102065), SITE(67211)); t102065; });

(void)({ Value t102067 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_49323), Value(2.4)}), listed({Value(w_49323), Value((-0.3))})}); f7297(t102067, ({ const Value t102066[] = {(truthy(stone2_49321) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_49320, undefined, t102066, uint32_t(1)); }), c2_49322, x_49316, m3_49318, y_49317); });
(void)({ Value t102070 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_49323 - 0.2)), Value(4.3)}), listed({Value((w_49323 + 0.8)), Value(2.2)})}); f7297(t102070, (less(get(K_49315, NM(332), SITE(67212)), Value(0.3), 1) ? ({ const Value t102068[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49320, undefined, t102068, uint32_t(1)); }) : ({ const Value t102069[] = {(truthy(stone2_49321) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_49320, undefined, t102069, uint32_t(1)); })), c2_49322, x_49316, m3_49318, y_49317); });
if (less(m3_49318, Value(1.0), 1)) {
{
(void)({ const Value t102078 = ({ const Value t102071 = K_49315; ({ const Value t102072[] = {({ const Value t102073[] = {K_49315, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t102074 = get(K_49315, NM(171), SITE(67213)); ({ const Value t102075[] = {({ const Value t102076[] = {seed2_49319, Value(2.0)}; call(G.hash_226, undefined, t102076, uint32_t(2)); }), ({ const Value t102077[] = {seed2_49319, Value(3.0)}; call(G.hash_226, undefined, t102077, uint32_t(2)); })}; invoke(t102074, NM(269), SITE(67214), t102075, uint32_t(2)); }); }))))}; call(G.lamp_548, undefined, t102073, uint32_t(3)); })}; invoke(t102071, NM(233), SITE(67215), t102072, uint32_t(1)); }); }); set(c2_49322, NM(25), t102078, SITE(67216)); t102078; });
(void)({ const Value t102079 = c2_49322; ({ const Value t102080[] = {f7295(Value((w_49323 * 0.22)), x_49316, m3_49318), Value(f7296(Value(1.7), y_49317, m3_49318)), Value((0.9 * num(m3_49318))), Value((0.8 * num(m3_49318)))}; invoke(t102079, NM(44), SITE(67217), t102080, uint32_t(4)); }); });
(void)({ const Value t102081 = c2_49322; ({ const Value t102082[] = {f7295(Value((w_49323 * 0.6)), x_49316, m3_49318), Value(f7296(Value(1.8), y_49317, m3_49318)), Value((1.0 * num(m3_49318))), Value((1.8 * num(m3_49318)))}; invoke(t102081, NM(44), SITE(67218), t102082, uint32_t(4)); }); });
if ((!truthy(stone2_49321) && less(m3_49318, Value(3.0), 1))) {
{
(void)({ const Value t102083 = c2_49322; invoke(t102083, NM(159), SITE(67219), nullptr, uint32_t(0)); });
{ double b_49334 = 0.4;
for (; (b_49334 < 2.3); (void)(b_49334 = (b_49334 + 0.4))) {
{
(void)({ const Value t102085 = c2_49322; ({ const Value t102086[] = {f7295(Value(0.0), x_49316, m3_49318), Value(f7296(Value(b_49334), y_49317, m3_49318))}; invoke(t102085, NM(166), SITE(67220), t102086, uint32_t(2)); }); });
(void)({ const Value t102087 = c2_49322; ({ const Value t102088[] = {f7295(Value(w_49323), x_49316, m3_49318), Value(f7296(Value(b_49334), y_49317, m3_49318))}; invoke(t102087, NM(165), SITE(67221), t102088, uint32_t(2)); }); });
}
} }
(void)({ const double t102089 = 0.5; set(c2_49322, NM(162), Value(t102089), SITE(67222)); t102089; });
(void)({ const Value t102090 = c2_49322; invoke(t102090, NM(163), SITE(67223), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_49323);
}
// function 13809
Value w7340(const Call& c) { (void)c;   const Value K_49558 = c.fn->held_()[0]; const Value i_49559 = c.fn->held_()[1]; const double w_49569 = num(c.fn->held_()[2]);  Value a2_49591 = c[0]; 
return Value((f7336(a2_49591, K_49558, i_49559, w_49569) - 1.5));
}
// css_ 14012
Value w7350(const Call& c) { Globals& G = *now_; (void)c;     Value K_49679 = c[0]; Value a2_49680 = c[1]; 
return ({ const Value t103011 = K_49679; ({ const Value t103012[] = {({ const Value t103013[] = {K_49679, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_49680) * num(({ const Value t103014 = get(K_49679, NM(171), SITE(67887)); ({ const Value t103015[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t103014, NM(101), SITE(67888), t103015, uint32_t(4)); }); }))))}; call(G.lamp_548, undefined, t103013, uint32_t(3)); })}; invoke(t103011, NM(233), SITE(67889), t103012, uint32_t(1)); }); });
}
// needle 15928
Value w7450(const Call& c) { Globals& G = *now_; (void)c;     Value K_50525 = c[0]; Value i_50526 = c[1]; Value T4_50527 = c[2]; 
double g_50528 = Jmax(1.3, (0.9 / num(get(T4_50527, NM(235), SITE(69786))))); Value P14_50529 = f126(K_50525, T4_50527, made(SHAPE(807), {Value(g_50528)})); Value rock3_50530 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_50531 = 5.0;
{ double e_50532 = 0.0;
for (; (e_50532 < n3_50531); (e_50532 = (e_50532 + 1.0))) {
{
double a2_50533 = ({ double t105762 = ((e_50532 - 2.0) * 27.0); (t105762 + (12.0 * num(({ const Value t105760 = T4_50527; ({ const Value t105761[] = {Value(1.0), Value(e_50532)}; invoke(t105760, NM(126), SITE(69787), t105761, uint32_t(2)); }); })))); }); double h4_50534 = (40.0 + ({ double t105765 = (42.0 * num(({ const Value t105763 = T4_50527; ({ const Value t105764[] = {Value(2.0), Value(e_50532)}; invoke(t105763, NM(126), SITE(69788), t105764, uint32_t(2)); }); }))); (t105765 * std::sin((((e_50532 + 0.7) / 5.4) * M_PI))); })); double w_50535 = (11.0 + (9.0 * num(({ const Value t105766 = T4_50527; ({ const Value t105767[] = {Value(3.0), Value(e_50532)}; invoke(t105766, NM(126), SITE(69789), t105767, uint32_t(2)); }); })))); Value l_50536 = listed({listed({Value((a2_50533 - (w_50535 * 0.8))), Value((-8.0))})});
{ double q2_50537 = 0.0;
for (; (q2_50537 <= 8.0); (q2_50537 = (q2_50537 + 1.0))) {
(void)({ const Value t105769 = l_50536; ({ const Value t105770[] = {listed({Value((a2_50533 - (w_50535 * ({ double t105773 = (0.5 - (0.16 * (q2_50537 / 8.0))); (t105773 + (0.12 * num(({ const Value t105771 = T4_50527; ({ const Value t105772[] = {Value((20.0 + q2_50537)), Value(e_50532)}; invoke(t105771, NM(126), SITE(69790), t105772, uint32_t(2)); }); })))); })))), Value(((h4_50534 * q2_50537) / 8.0))})}; invoke(t105769, NM(2), SITE(69791), t105770, uint32_t(1)); }); });
} }
{ double q2_50538 = 8.0;
for (; (q2_50538 >= 0.0); (q2_50538 = (q2_50538 - 1.0))) {
(void)({ const Value t105775 = l_50536; ({ const Value t105776[] = {listed({Value((a2_50533 + (w_50535 * ({ double t105779 = (0.46 - (0.12 * (q2_50538 / 8.0))); (t105779 + (0.14 * num(({ const Value t105777 = T4_50527; ({ const Value t105778[] = {Value((30.0 + q2_50538)), Value(e_50532)}; invoke(t105777, NM(126), SITE(69792), t105778, uint32_t(2)); }); })))); })))), Value(((h4_50534 * q2_50538) / 8.0))})}; invoke(t105775, NM(2), SITE(69793), t105776, uint32_t(1)); }); });
} }
(void)({ const Value t105780 = l_50536; ({ const Value t105781[] = {listed({Value((a2_50533 + (w_50535 * 0.8))), Value((-8.0))})}; invoke(t105780, NM(2), SITE(69794), t105781, uint32_t(1)); }); });
(void)({ const Value t105782 = P14_50529; ({ const Value t105783[] = {l_50536, rock3_50530}; invoke(t105782, NM(245), SITE(69795), t105783, uint32_t(2)); }); });
(void)({ const Value t105784 = P14_50529; ({ const Value t105785[] = {({ const Value t105788 = ({ const Value t105786 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t105787[] = {Value(function(w7451, "", 1, {Value(a2_50533), Value(w_50535), Value(h4_50534)}, 2))}; invoke(t105786, NM(16), SITE(69796), t105787, uint32_t(1)); }); }); ({ const Value t105789[] = {listed({listed({listed({Value((a2_50533 + (w_50535 * 0.08))), Value((h4_50534 * 0.95))}), listed({Value((a2_50533 + (w_50535 * 0.14))), Value((h4_50534 * 0.1))})})})}; invoke(t105788, NM(386), SITE(69797), t105789, uint32_t(1)); }); }), ({ const Value t105790 = K_50525; ({ const Value t105791[] = {G.BLACK2_395, Value(0.28)}; invoke(t105790, NM(233), SITE(69798), t105791, uint32_t(2)); }); }), Value(0.8)}; invoke(t105784, NM(246), SITE(69799), t105785, uint32_t(3)); }); });
(void)({ const Value t105792 = P14_50529; ({ const Value t105793[] = {listed({listed({Value((a2_50533 + (w_50535 * 0.12))), Value(h4_50534)}), listed({Value((a2_50533 + (w_50535 * 0.4))), Value(h4_50534)}), listed({Value((a2_50533 + (w_50535 * 0.5))), Value(0.0)}), listed({Value((a2_50533 + (w_50535 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t105792, NM(250), SITE(69800), t105793, uint32_t(2)); }); });
if (((less(get(get(K_50525, NM(171), SITE(69801)), NM(352), SITE(69802)), Value(0.0), 1) && less(get(get(K_50525, NM(120), SITE(69803)), NM(103), SITE(69804)), Value(0.05), 0)) && (e_50532 < 2.0))) {
{
double u_50540 = (0.3 + (0.5 * std::fabs(std::sin(({ double t105794 = (num(get(K_50525, NM(123), SITE(69805))) * 0.008); (t105794 + e_50532); }))))); double y_50541 = (h4_50534 * u_50540);
(void)({ const Value t105795 = P14_50529; ({ const Value t105796[] = {listed({listed({listed({Value((a2_50533 - (w_50535 * 0.2))), Value(h4_50534)}), listed({Value((a2_50533 - (w_50535 * 0.3))), Value(y_50541)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t105795, NM(246), SITE(69806), t105796, uint32_t(3)); }); });
(void)({ const Value t105797 = P14_50529; ({ const Value t105798[] = {Value((a2_50533 - (w_50535 * 0.34))), Value(y_50541), Value(1.0), Value(1.7), ({ Value t105799 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t105799, e_50532); }), Value(false)}; invoke(t105797, NM(82), SITE(69807), t105798, uint32_t(6)); }); });
(void)({ const Value t105800 = P14_50529; ({ const Value t105801[] = {Value((a2_50533 - (w_50535 * 0.3))), Value(h4_50534), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t105800, NM(82), SITE(69808), t105801, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t105802[] = {K_50525, P14_50529, Value(104.0), Value(15.0), get(i_50526, NM(106), SITE(69809))}; call(G.skirt_578, undefined, t105802, uint32_t(5)); });
return undefined;
}
// line2 19741
Value w7702(const Call& c) { (void)c;     Value c2_51888 = c[0]; Value p_51889 = c[1]; 
(void)({ const Value t109187 = c2_51888; invoke(t109187, NM(159), SITE(71885), nullptr, uint32_t(0)); });
(void)({ const Value t109188 = p_51889; ({ const Value t109189[] = {Value(function(w7703, "", 2, {c2_51888}, 2))}; invoke(t109188, NM(21), SITE(71886), t109189, uint32_t(1)); }); });
return undefined;
}
// mind 20934
Value w7752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52039 = c[0]; Value odd3_52040 = c[1]; Value back5_52041 = c[2]; Value town2_52042 = c[3]; 
if (truthy(({ const Value t109577 = ({ const Value t109574 = get(get(self, NM(830), SITE(72167)), NM(2693), SITE(72168)); truthy(t109574) ? t109574 : ({ const Value t109573 = odd3_52040; !truthy(t109573) ? t109573 : get(get(self, NM(830), SITE(72169)), NM(2132), SITE(72170)); }); }); !truthy(t109577) ? t109577 : Value(!truthy(({ const Value t109575 = G.SILENT_745; ({ const Value t109576[] = {get(o_52039, NM(135), SITE(72171))}; invoke(t109575, NM(57), SITE(72172), t109576, uint32_t(1)); }); }))); }))) {
return ({ const Value t109578 = self; ({ const Value t109579[] = {o_52039, odd3_52040}; invoke(t109578, NM(876), SITE(72173), t109579, uint32_t(2)); }); });
}
Value q2_52043 = get(self, NM(1154), SITE(72174)); double p_52044 = ({ double t109581 = ({ Value t109580 = (truthy(odd3_52040) ? get(q2_52043, NM(2694), SITE(72175)) : get(q2_52043, NM(632), SITE(72176))); (num(t109580) * (less(get(o_52039, NM(114), SITE(72177)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t109581 * (truthy(town2_52042) ? 0.5 : 1.0)); });
(void)({ const double t109582 = 0.0; set(o_52039, NM(2695), Value(t109582), SITE(72178)); t109582; });
Value r_52045 = ({ const Value t109583 = self; invoke(t109583, NM(1269), SITE(72179), nullptr, uint32_t(0)); });
if (({ Value t109585 = ({ const Value t109584 = self; invoke(t109584, NM(1269), SITE(72180), nullptr, uint32_t(0)); }); less(t109585, Value((truthy(odd3_52040) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t109587 = (0.7 + (0.5 * num(({ const Value t109586 = self; invoke(t109586, NM(1269), SITE(72181), nullptr, uint32_t(0)); })))); set(o_52039, NM(204), Value(t109587), SITE(72182)); t109587; });
}
if ((less(r_52045, Value(p_52044), 1) || ({ Value t109588 = get(get(self, NM(830), SITE(72183)), NM(123), SITE(72184)); less(t109588, get(self, NM(2103), SITE(72185)), 0); }))) {
return undefined;
}
Value how_52046 = ({ const Value t109589[] = {get(q2_52043, NM(2687), SITE(72186)), ({ const Value t109590 = self; invoke(t109590, NM(1269), SITE(72187), nullptr, uint32_t(0)); })}; call(G.pickWay_754, undefined, t109589, uint32_t(2)); });
if (truthy(({ const Value t109594 = ({ const Value t109592 = back5_52041; !truthy(t109592) ? t109592 : Value(({ Value t109591 = how_52046; equal(t109591, Value(G.TAP_749)); })); }); !truthy(t109594) ? t109594 : Value(less(({ const Value t109593 = self; invoke(t109593, NM(1269), SITE(72188), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_52046 = Value(G.SHORT3_750));
}
if (truthy(({ const Value t109595 = self; ({ const Value t109596[] = {o_52039, how_52046, (truthy(odd3_52040) ? (truthy(back5_52041) ? TX(6657) : TX(6658)) : TX(61))}; invoke(t109595, NM(2683), SITE(72189), t109596, uint32_t(3)); }); }))) {
{
(void)({ const double t109597 = 1.0; set(o_52039, NM(2695), Value(t109597), SITE(72190)); t109597; });
(void)({ const Value t109602 = ({ Value t109601 = get(get(self, NM(830), SITE(72191)), NM(123), SITE(72192)); add(t109601, ({ Arr* t109598 = array(2); spread(t109598, ({ const Value t109599 = get(q2_52043, NM(458), SITE(72193)); truthy(t109599) ? t109599 : listed({Value(15.0), Value(90.0)}); })); t109598->push(Value(Jpow(num(({ const Value t109600 = self; invoke(t109600, NM(1269), SITE(72194), nullptr, uint32_t(0)); })), 2.2))); const Value t109598r = call(G.mix3_223, undefined, t109598->a, uint32_t(t109598->n)); keep(t109598); t109598r; })); }); set(self, NM(2103), t109602, SITE(72195)); t109602; });
}
}
return undefined;
}
// send 21330
Value w7786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52142 = c[0]; Value s2_52143 = c[1]; Value v_52144 = c[2]; Value here3_52145 = c[3]; Value st4_52146 = c[4]; 
Value T4_52147 = get(self, NM(830), SITE(72498)); Value Q2_52148 = get(T4_52147, NM(830), SITE(72499)); Value q2_52149 = element(Q2_52148, k_52142); Value S37_52150 = (equal(k_52142, TX(307)) ? ({ Obj* t109874 = object(2); copyInto(t109874, get(Q2_52148, NM(2724), SITE(72500))); copyInto(t109874, q2_52149); Value{t109874}; }) : q2_52149); Value e_52151 = ({ const Value t109875 = self; ({ const Value t109876[] = {S37_52150}; invoke(t109875, NM(930), SITE(72501), t109876, uint32_t(1)); }); }); Value k0_52152 = element(e_52151, 0.0); double cap4_52153 = ((num(element(element(G.CAN_757, k0_52152), 1.0)) / 3.6) * 0.97); Value name_52154 = element(G.KIND6_771, k_52142); bool law_52155 = !equal(name_52154, TX(6666)); double lim9_52156 = (num(get(here3_52145, NM(468), SITE(72502))) / 3.6); Value moto2_52157 = get(T4_52147, NM(1071), SITE(72503));
Box* over21_52158 = box((law_52155 ? ({ const Value t109877[] = {Value((1.0 + (0.08 * num(({ const Value t109878 = self; invoke(t109878, NM(1269), SITE(72504), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q2_52148, NM(479), SITE(72505)), 2.0)}; call(G.clamp4_222, undefined, t109877, uint32_t(3)); }) : ({ const Value t109879 = self; ({ Arr* t109880 = array(1); spread(t109880, get(S37_52150, NM(479), SITE(72506))); const Value t109880r = invoke(t109879, NM(431), SITE(72507), t109880->a, uint32_t(t109880->n)); keep(t109880); t109880r; }); }))); Box* free4_52159 = box(Value(Jmin(cap4_52153, (num(({ const Value t109881 = self; ({ Arr* t109882 = array(1); spread(t109882, get(S37_52150, NM(1396), SITE(72508))); const Value t109882r = invoke(t109881, NM(431), SITE(72509), t109882->a, uint32_t(t109882->n)); keep(t109882); t109882r; }); })) / 3.6))));
if (equal(name_52154, TX(6667))) {
(void)(free4_52159->v = Value(Jmin(cap4_52153, ({ Value t109885 = free4_52159->v; Jmax(num(t109885), (cap4_52153 * num(({ const Value t109883 = self; ({ const Value t109884[] = {Value(0.8), Value(0.985)}; invoke(t109883, NM(431), SITE(72510), t109884, uint32_t(2)); }); })))); }))));
}
double wild3_52160 = (law_52155 ? 1.12 : 1.5);
double W8_52162 = f7787(moto2_52157, free4_52159, T4_52147, here3_52145, wild3_52160, lim9_52156, over21_52158, cap4_52153);
bool ours3_52163 = less(({ const Value t109886 = self; invoke(t109886, NM(1269), SITE(72511), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_52163 && (std::fabs((W8_52162 - num(v_52144))) < 3.5))) {
{
if (!truthy(lim9_52156)) {
(void)(free4_52159->v = Value(Jmin(cap4_52153, num(add(v_52144, Value(6.0))))));
} else {
if (law_52155) {
(void)(over21_52158->v = Value(({ Value t109887 = element(get(Q2_52148, NM(479), SITE(72512)), 2.0); Jmin(num(t109887), (num(add(v_52144, Value(3.0))) / lim9_52156)); })));
} else {
(void)(over21_52158->v = Value(({ Value t109888 = add(element(get(S37_52150, NM(479), SITE(72513)), 1.0), Value(0.1)); Jmin(num(t109888), (num(add(v_52144, Value(5.0))) / lim9_52156)); })));
}
}
(void)(W8_52162 = f7787(moto2_52157, free4_52159, T4_52147, here3_52145, wild3_52160, lim9_52156, over21_52158, cap4_52153));
}
}
Value ahead3_52164 = add(add(get(T4_52147, NM(337), SITE(72514)), Value(2.0)), Value((std::fabs(num(v_52144)) * 2.5))); Value at14_52165 = (!ours3_52163 ? add(add(s2_52143, ahead3_52164), Value(40.0)) : (({ double t109890 = W8_52162; less(Value(t109890), add(v_52144, Value(1.2)), 1); }) ? Value((num(s2_52143) - num(({ const Value t109889[] = {Value(((W8_52162 - num(v_52144)) * 9.0)), add(Value(180.0), v_52144), Value(700.0)}; call(G.clamp4_222, undefined, t109889, uint32_t(3)); })))) : add(s2_52143, ahead3_52164)));
if ((less(at14_52165, s2_52143, 0) && ((num(v_52144) - W8_52162) > (-1.2)))) {
return Value(false);
}
Value o_52166 = ({ const Value t109891 = T4_52147; ({ const Value t109892[] = {at14_52165, Value((ours3_52163 ? 1.0 : (-1.0))), ({ const Value t109893 = get(T4_52147, NM(4), SITE(72515)); ({ const Value t109894[] = {at14_52165, Value(0.0)}; invoke(t109893, NM(53), SITE(72516), t109894, uint32_t(2)); }); }), Value(0.0), get(st4_52146, NM(1393), SITE(72517)), listed({k0_52152, Value(1.0), Value(1.0)}), Value(function(w7788, "", 1, {k0_52152, e_52151, S37_52150, name_52154, Value(reinterpret_cast<uint64_t>(over21_52158), 0), Value(reinterpret_cast<uint64_t>(free4_52159), 0), Value(cap4_52153), Value(wild3_52160), moto2_52157, Value(law_52155), self}, 2))}; invoke(t109891, NM(232), SITE(72518), t109892, uint32_t(7)); }); });
if (!truthy(o_52166)) {
return Value(false);
}
if ((std::fabs((num(get(o_52166, NM(77), SITE(72519))) - num(s2_52143))) < 100.0)) {
{
(void)({ const Value t109895 = get(T4_52147, NM(183), SITE(72520)); invoke(t109895, NM(202), SITE(72521), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t109896 = get(self, NM(2278), SITE(72522)); const Value t109897 = name_52154; const Value t109898 = element(t109896, t109897); const double t109899 = (num(t109898) + 1.0); put(t109896, t109897, Value(t109899)); t109899; });
return Value(true);
}
// constructor 21994
Value w7856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52515 = c[0]; 
(void)({ const Value t110862 = T4_52515; set(self, NM(830), t110862, SITE(73574)); t110862; });
(void)({ const Value t110863 = construct(global(NM(396), SITE(73575)), nullptr, uint32_t(0)); set(self, NM(470), t110863, SITE(73576)); t110863; });
(void)({ const Value t110864 = Value(array()); set(self, NM(183), t110864, SITE(73577)); t110864; });
Value w_52516 = get(T4_52515, NM(4), SITE(73578));
(void)({ const Value t110865 = Value(function(w7857, "", 1, {w_52516, T4_52515}, 2)); set(w_52516, NM(1655), t110865, SITE(73579)); t110865; });
return self;
}
// fresh 22044
Value w7860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110898 = 0.0; set(get(self, NM(183), SITE(73617)), NM(54), Value(t110898), SITE(73618)); t110898; });
(void)({ Value t110901 = get(self, NM(2746), SITE(73620)); ({ const double t110900 = ({ const double t110899 = 0.0; put(get(self, NM(2746), SITE(73619)), Value(1.0), Value(t110899)); t110899; }); put(t110901, Value(0.0), Value(t110900)); t110900; }); });
return undefined;
}
// talk 24858
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value t_53744 = c[0]; 
return made(SHAPE(1367), {listed({Value((0.3 + (0.08 * num(({ const Value t114565[] = {Value((num(t_53744) * 2.3))}; call(G.sin2_846, undefined, t114565, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t114566[] = {Value((num(t_53744) * 3.1))}; call(G.sin2_846, undefined, t114566, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t114567[] = {Value((num(t_53744) * 1.7))}; call(G.sin2_846, undefined, t114567, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t114568[] = {Value(0.0), ({ const Value t114569[] = {Value((num(t_53744) * 1.9))}; call(G.sin2_846, undefined, t114569, uint32_t(1)); })}; call(G.max2_849, undefined, t114568, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t114570[] = {Value((num(t_53744) * 2.0))}; call(G.sin2_846, undefined, t114570, uint32_t(1)); }))))});
}
// fill 24993
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value t_53831 = c[0]; 
return made(SHAPE(1391), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t114721[] = {Value((num(t_53831) * 0.5))}; call(G.sin2_846, undefined, t114721, uint32_t(1)); }))))});
}
// scratch 25030
Value w8142(const Call& c) { Globals& G = *now_; (void)c;     Value t_53859 = c[0]; 
return made(SHAPE(1392), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t114763[] = {Value((num(t_53859) * 13.0))}; call(G.sin2_846, undefined, t114763, uint32_t(1)); })))))}), G.E_860, Value(0.12), Value(0.02)});
}
// creep 25057
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value t_53879 = c[0]; 
return made(SHAPE(1406), {Value(0.2), Value(((-num(G.PI3_851)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t114800[] = {Value((num(t_53879) * 5.0))}; call(G.sin2_846, undefined, t114800, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// function 25994
Value w8171(const Call& c) { (void)c;   const Value s2_53902 = c.fn->held_()[0];  Value i_53904 = c[0]; 
return ({ const Value t114847[] = {({ Value t114848 = element(s2_53902, i_53904); add(t114848, element(s2_53902, i_53904)); }), Value(16.0)}; call(global(NM(1106), SITE(77707)), undefined, t114847, uint32_t(2)); });
}
// function 30521
Value w8368(const Call& c) { (void)c;     Value g_54660 = c[0]; 
return Value(!truthy(get(g_54660, NM(2823), SITE(79009))));
}
// function 31270
static Sleeper g8432(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_54914 = c.fn->held_()[0]; const Value o_54915 = c.fn->held_()[1]; Value S37_54916 = c[0]; 
Value s2_54917 = ({ const Value t117544 = S37_54916; ({ const Value t117545[] = {Value((-1.0)), Value(1.0)}; invoke(t117544, NM(919), SITE(79872), t117545, uint32_t(2)); }); }); Value X_54918 = ({ const Value t117546 = Value(function(w8433, "", 1, {S37_54916}, 2)); ({ const Value t117547[] = {Value(Jmax((-12.0), Jmin(12.0, num(get(S37_54916, NM(7), SITE(79873))))))}; call(t117546, undefined, t117547, uint32_t(1)); }); }); Value y_54919 = ({ const Value t117553 = ({ Value t117549; t117549 = ({ const Value t117550 = get(S37_54916, NM(929), SITE(79874)); const Value t117551 = get(t117550, NM(249), SITE(79875)); if (t117551.none()) goto L117548; ({ const Value t117552[] = {X_54918}; call(t117551, t117550, t117552, uint32_t(1)); }); }); L117548: t117549; }); !t117553.none() ? t117553 : Value(5.45); }); Value b_54920 = ({ const Value t117554 = S37_54916; ({ const Value t117555[] = {kind3_54914, null, made(SHAPE(1432), {Value((num(X_54918) - (num(s2_54917) * 15.0))), Value(14.25), add(y_54919, ({ const Value t117556 = S37_54916; ({ const Value t117557[] = {Value(2.5), Value(6.0)}; invoke(t117556, NM(115), SITE(79876), t117557, uint32_t(2)); }); })), s2_54917, ({ const Value t117558 = get(o_54915, NM(135), SITE(79877)); truthy(t117558) ? t117558 : Value(1.0); }), Value(0.02)})}; invoke(t117554, NM(921), SITE(79878), t117555, uint32_t(3)); }); });
(void)({ const bool t117559 = true; set(S37_54916, NM(299), Value(t117559), SITE(79879)); t117559; });
(void)(co_await Each{({ const Value t117560 = b_54920; ({ const Value t117561[] = {X_54918, y_54919, made(SHAPE(255), {Value(true)})}; invoke(t117560, NM(940), SITE(79880), t117561, uint32_t(3)); }); })});
Value T4_54921 = ({ const Value t117562 = S37_54916; ({ const Value t117563[] = {Value(18.0), Value(55.0)}; invoke(t117562, NM(115), SITE(79881), t117563, uint32_t(2)); }); });
{ double t_54923 = 0.0;
for (; less(Value(t_54923), T4_54921, 0); (void)(t_54923 = (t_54923 + 4.0))) {
{
if ((t_54923 > 13.0)) {
(void)({ const bool t117565 = false; set(S37_54916, NM(299), Value(t117565), SITE(79882)); t117565; });
}
if (truthy(({ const Value t117568 = ({ const Value t117566 = S37_54916; ({ const Value t117567[] = {Value(0.35)}; invoke(t117566, NM(221), SITE(79883), t117567, uint32_t(1)); }); }); !truthy(t117568) ? t117568 : get(o_54915, NM(902), SITE(79884)); }))) {
(void)({ const Value t117569 = S37_54916; ({ const Value t117570[] = {({ const Value t117571 = S37_54916; ({ const Value t117572[] = {get(o_54915, NM(902), SITE(79885))}; invoke(t117571, NM(919), SITE(79886), t117572, uint32_t(1)); }); }), ({ const Value t117573 = get(o_54915, NM(903), SITE(79887)); truthy(t117573) ? t117573 : Value((-16.0)); }), b_54920}; invoke(t117569, NM(902), SITE(79888), t117570, uint32_t(3)); }); });
}
if (truthy(({ const Value t117574 = S37_54916; ({ const Value t117575[] = {Value(0.3)}; invoke(t117574, NM(221), SITE(79889), t117575, uint32_t(1)); }); }))) {
(void)({ const double t117576 = (-num(get(b_54920, NM(114), SITE(79890)))); set(b_54920, NM(114), Value(t117576), SITE(79891)); t117576; });
}
(void)({ const double t117579 = (truthy(({ const Value t117577 = S37_54916; ({ const Value t117578[] = {Value(0.3)}; invoke(t117577, NM(221), SITE(79892), t117578, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_54920, NM(761), Value(t117579), SITE(79893)); t117579; });
(void)(co_await Each{({ const Value t117580 = S37_54916; ({ const Value t117581[] = {({ const Value t117582 = S37_54916; ({ const Value t117583[] = {Value(2.0), Value(5.0)}; invoke(t117582, NM(115), SITE(79894), t117583, uint32_t(2)); }); })}; invoke(t117580, NM(856), SITE(79895), t117581, uint32_t(1)); }); })});
if (truthy(({ const Value t117584 = get(get(S37_54916, NM(939), SITE(79896)), NM(787), SITE(79897)); truthy(t117584) ? t117584 : Value(less(get(get(S37_54916, NM(939), SITE(79898)), NM(947), SITE(79899)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t117585 = S37_54916; ({ const Value t117586[] = {Value(0.06)}; invoke(t117585, NM(221), SITE(79900), t117586, uint32_t(1)); }); }))) {
(void)({ const Value t117587 = S37_54916; ({ const Value t117588[] = {TX(995), get(b_54920, NM(7), SITE(79901)), Value(14.0), Value(60.0), made(SHAPE(196), {Value(0.08)})}; invoke(t117587, NM(933), SITE(79902), t117588, uint32_t(5)); }); });
}
}
} }
(void)({ const double t117589 = 0.0; set(b_54920, NM(761), Value(t117589), SITE(79903)); t117589; });
(void)(co_await Each{({ const Value t117590 = b_54920; ({ const Value t117591[] = {({ Value t117594 = get(b_54920, NM(7), SITE(79904)); add(t117594, Value((num(({ const Value t117592 = S37_54916; ({ const Value t117593[] = {Value((-1.0)), Value(1.0)}; invoke(t117592, NM(919), SITE(79905), t117593, uint32_t(2)); }); })) * 17.0))); }), add(y_54919, ({ const Value t117595 = S37_54916; ({ const Value t117596[] = {Value(3.0), Value(7.0)}; invoke(t117595, NM(115), SITE(79906), t117596, uint32_t(2)); }); })), made(SHAPE(256), {Value(false)})}; invoke(t117590, NM(940), SITE(79907), t117591, uint32_t(3)); }); })});
(void)({ const bool t117597 = true; set(b_54920, NM(928), Value(t117597), SITE(79908)); t117597; });
co_return undefined;
}
Value w8432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33959
Value w8472(const Call& c) { (void)c;   const Value from3_55006 = c.fn->held_()[0];  Value a2_55025 = c[0]; 
return ({ const Value t118107 = a2_55025; ({ const Value t118108[] = {Value((equal(from3_55006, TX(12)) ? (-1.0) : 1.0))}; invoke(t118107, NM(924), SITE(80272), t118108, uint32_t(1)); }); });
}
// function 35466
static Sleeper g8495(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55084 = c[0]; 
(void)({ const Value t118362 = S37_55084; ({ const Value t118363[] = {TX(1814), get(S37_55084, NM(7), SITE(80469)), add(get(S37_55084, NM(108), SITE(80470)), Value(0.1))}; invoke(t118362, NM(927), SITE(80471), t118363, uint32_t(3)); }); });
Value side7_55085 = ({ const Value t118364 = S37_55084; ({ const Value t118365[] = {TX(12), TX(9)}; invoke(t118364, NM(919), SITE(80472), t118365, uint32_t(2)); }); }); Value a2_55086 = ({ const Value t118366 = S37_55084; ({ const Value t118367[] = {({ const Value t118368 = S37_55084; ({ const Value t118369[] = {TX(39), TX(672)}; invoke(t118368, NM(919), SITE(80473), t118369, uint32_t(2)); }); }), side7_55085}; invoke(t118366, NM(920), SITE(80474), t118367, uint32_t(2)); }); }); Value b_55087 = ({ const Value t118370 = S37_55084; ({ const Value t118371[] = {({ const Value t118372 = S37_55084; ({ const Value t118373[] = {TX(671), TX(886)}; invoke(t118372, NM(919), SITE(80475), t118373, uint32_t(2)); }); }), side7_55085}; invoke(t118370, NM(920), SITE(80476), t118371, uint32_t(2)); }); });
(void)({ const Value t118374 = b_55087; const Value t118376 = get(t118374, NM(7), SITE(80477)); const double t118377 = (num(t118376) - (num(get(b_55087, NM(114), SITE(80478))) * 0.9)); set(t118374, NM(7), Value(t118377), SITE(80479)); t118377; });
(void)(co_await Each{({ const Value t118378 = S37_55084; ({ const Value t118379[] = {({ const Value t118380 = a2_55086; ({ const Value t118381[] = {Value((num(get(S37_55084, NM(7), SITE(80480))) - 0.45)), get(S37_55084, NM(108), SITE(80481))}; invoke(t118380, NM(918), SITE(80482), t118381, uint32_t(2)); }); }), ({ const Value t118382 = b_55087; ({ const Value t118383[] = {add(get(S37_55084, NM(7), SITE(80483)), Value(0.35)), get(S37_55084, NM(108), SITE(80484))}; invoke(t118382, NM(918), SITE(80485), t118383, uint32_t(2)); }); })}; invoke(t118378, NM(270), SITE(80486), t118379, uint32_t(2)); }); })});
(void)({ const double t118385 = ({ const double t118384 = 1.0; set(b_55087, NM(114), Value(t118384), SITE(80487)); t118384; }); set(a2_55086, NM(114), Value(t118385), SITE(80488)); t118385; });
(void)({ const Value t118387 = ({ const Value t118386 = TX(866); set(b_55087, NM(458), t118386, SITE(80489)); t118386; }); set(a2_55086, NM(458), t118387, SITE(80490)); t118387; });
{ double i_55088 = 0.0;
for (; (i_55088 < 4.0); (i_55088 = (i_55088 + 1.0))) {
{
(void)(co_await Each{({ const Value t118389 = S37_55084; ({ const Value t118390[] = {({ const Value t118391 = a2_55086; ({ const Value t118392[] = {({ const Value t118393 = S37_55084; ({ const Value t118394[] = {TX(1010), TX(866), TX(1166), TX(1009)}; invoke(t118393, NM(919), SITE(80491), t118394, uint32_t(4)); }); }), ({ const Value t118395 = S37_55084; ({ const Value t118396[] = {Value(5.0), Value(9.0)}; invoke(t118395, NM(115), SITE(80492), t118396, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t118397 = S37_55084; ({ const Value t118398[] = {TX(676), TX(623)}; invoke(t118397, NM(919), SITE(80493), t118398, uint32_t(2)); }); })})}; invoke(t118391, NM(922), SITE(80494), t118392, uint32_t(3)); }); }), ({ const Value t118399 = b_55087; ({ const Value t118400[] = {({ const Value t118401 = S37_55084; ({ const Value t118402[] = {TX(1010), TX(866), TX(1166)}; invoke(t118401, NM(919), SITE(80495), t118402, uint32_t(3)); }); }), ({ const Value t118403 = S37_55084; ({ const Value t118404[] = {Value(5.0), Value(9.0)}; invoke(t118403, NM(115), SITE(80496), t118404, uint32_t(2)); }); })}; invoke(t118399, NM(922), SITE(80497), t118400, uint32_t(2)); }); })}; invoke(t118389, NM(270), SITE(80498), t118390, uint32_t(2)); }); })});
if (truthy(({ const Value t118405 = S37_55084; ({ const Value t118406[] = {Value(0.3)}; invoke(t118405, NM(221), SITE(80499), t118406, uint32_t(1)); }); }))) {
(void)({ const Value t118407 = S37_55084; ({ const Value t118408[] = {TX(1034), Value((-24.0)), b_55087}; invoke(t118407, NM(902), SITE(80500), t118408, uint32_t(3)); }); });
}
}
} }
(void)({ const double t118410 = ({ const double t118409 = 0.0; set(b_55087, NM(458), Value(t118409), SITE(80501)); t118409; }); set(a2_55086, NM(458), Value(t118410), SITE(80502)); t118410; });
(void)(co_await Each{({ const Value t118411 = S37_55084; ({ const Value t118412[] = {({ const Value t118413 = a2_55086; invoke(t118413, NM(924), SITE(80503), nullptr, uint32_t(0)); }), ({ const Value t118414 = b_55087; invoke(t118414, NM(924), SITE(80504), nullptr, uint32_t(0)); })}; invoke(t118411, NM(270), SITE(80505), t118412, uint32_t(2)); }); })});
co_return undefined;
}
Value w8495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pen2 38121
Value w8751(const Call& c) { (void)c;     Value K_55899 = c[0]; Value a2_55900 = c[1]; Value x_55901 = c[2]; Value y_55902 = c[3]; Value m3_55903 = c[4]; Value line8_55904 = c[5]; 
Value c2_55905 = get(K_55899, NM(128), SITE(83332)); Value d_55906 = ({ const Value t121924 = get(a2_55900, NM(114), SITE(83333)); truthy(t121924) ? t121924 : Value(1.0); }); Value X_55907 = Value(function(w8752, "X", 1, {x_55901, m3_55903, d_55906}, 2)); Value Y_55908 = Value(function(w8753, "Y", 1, {y_55902, m3_55903}, 2));
return made(SHAPE(1477), {c2_55905, X_55907, Y_55908, m3_55903, Value(function(w8754, "box", 5, {c2_55905, X_55907, Y_55908, m3_55903, line8_55904, x_55901, d_55906, y_55902}, 0)), Value(function(w8755, "poly", 2, {c2_55905, X_55907, Y_55908, line8_55904, x_55901, m3_55903, d_55906, y_55902}, 0)), Value(function(w8757, "disc", 4, {c2_55905, X_55907, Y_55908, m3_55903, line8_55904, x_55901, d_55906, y_55902}, 0)), Value(function(w8758, "line", 2, {c2_55905, X_55907, Y_55908, m3_55903, x_55901, d_55906, y_55902}, 0)), Value(function(w8760, "oval", 5, {c2_55905, X_55907, Y_55908, m3_55903, x_55901, d_55906, y_55902}, 0))});
}
// ladder 38349
Value w8796(const Call& c) { Globals& G = *now_; (void)c;     Value K_56225 = c[0]; Value a2_56226 = c[1]; Value x_56227 = c[2]; Value y_56228 = c[3]; Value m3_56229 = c[4]; Value t_56230 = c[5]; 
Value P14_56231 = ({ const Value t122292[] = {K_56225, a2_56226, x_56227, y_56228, m3_56229}; call(G.pen2_1186, undefined, t122292, uint32_t(5)); }); Value q2_56232 = ({ const Value t122293[] = {TX(1058)}; call(t_56230, undefined, t122293, uint32_t(1)); });
(void)({ const Value t122294 = P14_56231; ({ const Value t122295[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_56232, Value(0.05)}; invoke(t122294, NM(48), SITE(83492), t122295, uint32_t(3)); }); });
(void)({ const Value t122296 = P14_56231; ({ const Value t122297[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_56232, Value(0.05)}; invoke(t122296, NM(48), SITE(83493), t122297, uint32_t(3)); }); });
{ double i_56233 = 1.0;
for (; (i_56233 < 10.0); (i_56233 = (i_56233 + 1.0))) {
(void)({ const Value t122299 = P14_56231; ({ const Value t122300[] = {listed({listed({Value(((-0.5) + (i_56233 * 0.06))), Value((i_56233 * 0.32))}), listed({Value(((-0.2) + (i_56233 * 0.055))), Value((i_56233 * 0.32))})}), q2_56232}; invoke(t122299, NM(48), SITE(83494), t122300, uint32_t(2)); }); });
} }
return undefined;
}
// clamp7 40898
Value w8895(const Call& c) { (void)c;     Value v_56805 = c[0]; Value t123744 = c[1]; if (t123744.undef()) t123744 = Value(0.0); Value a2_56806 = t123744; Value t123745 = c[2]; if (t123745.undef()) t123745 = Value(1.0); Value b_56807 = t123745; 
return (less(v_56805, a2_56806, 0) ? a2_56806 : (less(v_56805, b_56807, 1) ? b_56807 : v_56805));
}
// draw 41380
Value w8911(const Call& c) { (void)c;     Value x_56903 = c[0]; Value w_56904 = c[1]; Value h4_56905 = c[2]; Value r_56906 = c[3]; 
(void)({ const Value t123892 = TX(6866); set(x_56903, NM(25), t123892, SITE(84683)); t123892; });
(void)({ const Value t123893 = x_56903; ({ const Value t123894[] = {Value(0.0), Value(0.0), w_56904, h4_56905}; invoke(t123893, NM(44), SITE(84684), t123894, uint32_t(4)); }); });
for (Walk t123895(listed({listed({Value(1.0), TX(6867), TX(6868)}), listed({Value(0.82), TX(6869), TX(6870)}), listed({Value(0.6), TX(6871), TX(6872)})})); t123895.next();) { const Value t123896 = listOf(t123895.now()); Value s2_56907 = element(t123896, 0.0); Value a2_56908 = element(t123896, 1.0); Value b_56909 = element(t123896, 2.0);
{
Value g_56910 = ({ const Value t123897 = x_56903; ({ const Value t123898[] = {Value((num(w_56904) * 0.45)), Value(0.0), w_56904, Value(0.0)}; invoke(t123897, NM(265), SITE(84685), t123898, uint32_t(4)); }); });
(void)({ const Value t123899 = g_56910; ({ const Value t123900[] = {Value(0.0), a2_56908}; invoke(t123899, NM(43), SITE(84686), t123900, uint32_t(2)); }); });
(void)({ const Value t123901 = g_56910; ({ const Value t123902[] = {Value(1.0), b_56909}; invoke(t123901, NM(43), SITE(84687), t123902, uint32_t(2)); }); });
(void)({ const Value t123903 = g_56910; set(x_56903, NM(25), t123903, SITE(84688)); t123903; });
(void)({ const Value t123904 = x_56903; invoke(t123904, NM(159), SITE(84689), nullptr, uint32_t(0)); });
(void)({ const Value t123905 = x_56903; ({ const Value t123906[] = {w_56904, Value(0.0)}; invoke(t123905, NM(166), SITE(84690), t123906, uint32_t(2)); }); });
(void)({ const Value t123907 = x_56903; ({ const Value t123908[] = {w_56904, h4_56905}; invoke(t123907, NM(165), SITE(84691), t123908, uint32_t(2)); }); });
double n3_56911 = 7.0;
{ double i_56912 = 0.0;
for (; (i_56912 < n3_56911); (i_56912 = (i_56912 + 1.0))) {
{
double y12_56913 = (num(h4_56905) * (1.0 - (i_56912 / n3_56911))); double y02_56914 = (num(h4_56905) * (1.0 - ((i_56912 + 1.0) / n3_56911))); double L3_56915 = ((num(w_56904) * (0.2 + (0.36 * num(({ Value t123910 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t123910, i_56912); }))))) * num(s2_56907)); double X_56916 = (num(w_56904) - L3_56915); double ym_56917 = ((y02_56914 + y12_56913) / 2.0);
(void)({ const Value t123911 = x_56903; ({ const Value t123912[] = {Value((num(w_56904) - (L3_56915 * 0.35))), Value(y12_56913), Value((X_56916 + (L3_56915 * 0.3))), Value((ym_56917 + (num(h4_56905) * 0.06))), Value(X_56916), Value((ym_56917 - ({ double t123913 = (num(h4_56905) * 0.03); (t123913 * (truthy(Jmod(i_56912, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t123911, NM(213), SITE(84692), t123912, uint32_t(6)); }); });
(void)({ const Value t123914 = x_56903; ({ const Value t123915[] = {Value((X_56916 + (L3_56915 * 0.35))), Value((ym_56917 - (num(h4_56905) * 0.05))), Value((num(w_56904) - (L3_56915 * 0.3))), Value((y02_56914 + (num(h4_56905) * 0.03))), Value((num(w_56904) - ((num(w_56904) * 0.13) * num(s2_56907)))), Value(y02_56914)}; invoke(t123914, NM(213), SITE(84693), t123915, uint32_t(6)); }); });
}
} }
(void)({ const Value t123916 = x_56903; ({ const Value t123917[] = {w_56904, Value(0.0)}; invoke(t123916, NM(165), SITE(84694), t123917, uint32_t(2)); }); });
(void)({ const Value t123918 = x_56903; invoke(t123918, NM(161), SITE(84695), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// darkRed 41545
Value w8931(const Call& c) { (void)c;     Value b_56996 = c[0]; 
return Value((((less(element(b_56996, 0.0), Value(124.0), 0) && less(element(b_56996, 0.0), Value(34.0), 1)) && ({ Value t124074 = element(b_56996, 0.0); less(t124074, Value((num(element(b_56996, 1.0)) * 1.8)), 1); })) && ({ Value t124075 = element(b_56996, 0.0); less(t124075, Value((num(element(b_56996, 2.0)) * 1.4)), 1); })));
}
// knobs 44635
Value w8963(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57123 = c[0]; Value R3_57124 = c[1]; 
double n3_57125 = Jround(((G.TAU22_1286 * num(R3_57124)) / 4.6)); double b_57126 = (num(R3_57124) - 1.5);
Box* l_57127 = box(element(G.TREAD_1312, R3_57124));
if (!truthy(l_57127->v)) {
{
(void)(l_57127->v = ({ Value t124338 = G.TREAD_1312; ({ const Value t124337 = Value(array()); put(t124338, R3_57124, t124337); t124337; }); }));
{ double i_57128 = 0.0;
for (; (i_57128 < n3_57125); (i_57128 = (i_57128 + 1.0))) {
{
double t_57129 = (({ double t124340 = i_57128; (t124340 * G.TAU22_1286); }) / n3_57125);
(void)f8964(Value(b_57126), (-1.45), l_57127, t_57129, R3_57124);
(void)f8964(R3_57124, (-1.15), l_57127, t_57129, R3_57124);
(void)f8964(R3_57124, 1.15, l_57127, t_57129, R3_57124);
(void)f8964(Value(b_57126), 1.45, l_57127, t_57129, R3_57124);
}
} }
}
}
(void)({ const Value t124341 = l_57127->v; ({ const Value t124342[] = {Value(function(w8965, "", 2, {c2_57123}, 2))}; invoke(t124341, NM(21), SITE(84880), t124342, uint32_t(1)); }); });
(void)({ const Value t124343 = c2_57123; invoke(t124343, NM(164), SITE(84881), nullptr, uint32_t(0)); });
return undefined;
}
// function 44755
Value w8985(const Call& c) { (void)c;     Value v_57172 = c[0]; 
return ({ const Value t124453 = ({ const Value t124451 = Value(Jround(num(v_57172))); ({ const Value t124452[] = {Value(16.0)}; invoke(t124451, NM(986), SITE(84983), t124452, uint32_t(1)); }); }); ({ const Value t124454[] = {Value(2.0), TX(10)}; invoke(t124453, NM(987), SITE(84984), t124454, uint32_t(2)); }); });
}
// tailAt 44757
Value w8986(const Call& c) { Globals& G = *now_; (void)c;     Value i_57173 = c[0]; 
if (truthy(element(G.TAILS_1321, i_57173))) {
return element(G.TAILS_1321, i_57173);
}
Value best2_57174 = null;
for (Walk t124455(({ const Value t124456 = get(element(G.D3_1293, i_57173), NM(534), SITE(84985)); ({ const Value t124457[] = {TX(1387)}; invoke(t124456, NM(20), SITE(84986), t124457, uint32_t(1)); }); })); t124455.next();) { Value part_57175 = t124455.now();
{
Value b_57176 = ({ const Value t124464 = ({ const Value t124458 = regex(TX(6924), ""); ({ const Value t124459[] = {part_57175}; invoke(t124458, NM(210), SITE(84987), t124459, uint32_t(1)); }); }); !truthy(t124464) ? t124464 : ({ const Value t124462 = ({ const Value t124460 = part_57175; ({ const Value t124461[] = {regex(TX(6828), "g")}; invoke(t124460, NM(1045), SITE(84988), t124461, uint32_t(1)); }); }); ({ const Value t124463[] = {global(NM(1043), SITE(84989))}; invoke(t124462, NM(16), SITE(84990), t124463, uint32_t(1)); }); }); });
if (truthy(b_57176)) {
{
Value q2_57180 = listed({({ Value t124465 = element(b_57176, 0.0); add(t124465, Value((num(element(b_57176, 2.0)) / 2.0))); }), ({ Value t124466 = element(b_57176, 1.0); add(t124466, Value((num(element(b_57176, 3.0)) / 2.0))); })});
if ((!truthy(best2_57174) || ({ Value t124467 = element(q2_57180, 0.0); less(t124467, element(best2_57174, 0.0), 0); }))) {
(void)(best2_57174 = q2_57180);
}
continue;
}
}
Value n3_57177 = ({ const Value t124471 = ({ const Value t124470 = ({ const Value t124468 = part_57175; ({ const Value t124469[] = {regex(TX(1398), "g")}; invoke(t124468, NM(1045), SITE(84991), t124469, uint32_t(1)); }); }); truthy(t124470) ? t124470 : Value(array()); }); ({ const Value t124472[] = {Value(function(w8987, "", 1, {}, 2))}; invoke(t124471, NM(16), SITE(84992), t124472, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_57177, SITE(84993)))) {
continue;
}
double x_57178 = ({ Value t124475 = ({ const Value t124473 = n3_57177; ({ const Value t124474[] = {Value(function(w8988, "", 2, {}, 2)), Value(0.0)}; invoke(t124473, NM(498), SITE(84994), t124474, uint32_t(2)); }); }); (num(t124475) / num(lengthOf(n3_57177, SITE(84995)))); }); double y_57179 = ({ Value t124478 = ({ const Value t124476 = n3_57177; ({ const Value t124477[] = {Value(function(w8989, "", 2, {}, 2)), Value(0.0)}; invoke(t124476, NM(498), SITE(84996), t124477, uint32_t(2)); }); }); (num(t124478) / num(lengthOf(n3_57177, SITE(84997)))); });
if ((!truthy(best2_57174) || less(Value(x_57178), element(best2_57174, 0.0), 0))) {
(void)(best2_57174 = listed({Value(x_57178), Value(y_57179)}));
}
}
}
return ({ Value t124480 = G.TAILS_1321; ({ const Value t124479 = best2_57174; put(t124480, i_57173, t124479); t124479; }); });
}
// by3 46297
Value f9106(Value f3_57296, Value l_57294) { 
return ({ const Value t124708 = l_57294; ({ const Value t124709[] = {f3_57296}; invoke(t124708, NM(52), SITE(85125), t124709, uint32_t(1)); }); });
}
// med 46986
Value w9214(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57857 = c[0]; Value seed2_57858 = c[1]; Value r_57859 = c[2]; 
Value l_57860 = Value(array()); double foot8_57861 = 0.07; double n3_57862 = (2.0 + double(i32((num(call(r_57859, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top2_57863 = double(i32((num(call(r_57859, undefined, nullptr, uint32_t(0))) * n3_57862)) | i32(0.0));
(void)({ const Value t125701[] = {l_57860, r_57859, Value((num(W8_57857) * 0.08)), Value((num(W8_57857) * 0.92)), Value(foot8_57861), ({ const Value t125702[] = {Value(0.12), Value(0.2)}; call(r_57859, undefined, t125702, uint32_t(2)); }), Value((std::ceil((num(W8_57857) * 6.0)) + 3.0))}; call(G.bank2_1388, undefined, t125701, uint32_t(7)); });
{ double i_57864 = 0.0;
for (; (i_57864 < n3_57862); (i_57864 = (i_57864 + 1.0))) {
{
double at14_57865 = (num(W8_57857) * (0.17 + ((0.66 * num(({ double t125705 = i_57864; add(Value(t125705), ({ const Value t125704[] = {Value(0.15), Value(0.85)}; call(r_57859, undefined, t125704, uint32_t(2)); })); }))) / n3_57862))); Value t_57866 = ((i_57864 == top2_57863) ? ({ const Value t125706[] = {Value(0.54), Value(0.69)}; call(r_57859, undefined, t125706, uint32_t(2)); }) : ({ const Value t125707[] = {Value(0.25), Value(0.5)}; call(r_57859, undefined, t125707, uint32_t(2)); })); double wa_57867 = ({ double t125709 = ((num(W8_57857) * num(({ const Value t125708[] = {Value(0.13), Value(0.24)}; call(r_57859, undefined, t125708, uint32_t(2)); }))) * std::sqrt((2.6 / n3_57862))); double t125710 = (num(W8_57857) * 0.28); Jmin(Jmin(t125709, t125710), (num(t_57866) * 2.2)); });
(void)({ Value t125715 = ({ const Value t125711[] = {W8_57857, Value(at14_57865), Value(wa_57867)}; call(G.within2_1387, undefined, t125711, uint32_t(3)); }); Value t125716 = ({ const Value t125712[] = {Value(1.4), Value(2.3)}; call(r_57859, undefined, t125712, uint32_t(2)); }); Value t125717 = ({ const Value t125713[] = {Value((-0.25)), Value(0.04)}; call(r_57859, undefined, t125713, uint32_t(2)); }); f1705(l_57860, r_57859, t125715, Value(foot8_57861), t_57866, wa_57867, t125716, t125717, ({ const Value t125714[] = {Value((-0.05)), Value(0.08)}; call(r_57859, undefined, t125714, uint32_t(2)); })); });
}
} }
return listed({l_57860, made(SHAPE(1525), {Value(3.0), Value(6.0), Value(foot8_57861), Value(1.15)}), made(SHAPE(1524), {Value(foot8_57861), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// function 47291
Value w9250(const Call& c) { Globals& G = *now_; (void)c;   const double ca_58246 = num(c.fn->held_()[0]); const double sa_58247 = num(c.fn->held_()[1]); const Value s0_58248 = c.fn->held_()[2]; const Value s1_58249 = c.fn->held_()[3]; const Value ph_58242 = c.fn->held_()[4]; const Value torn_58250 = c.fn->held_()[5]; const Value p_58244 = c.fn->held_()[6]; const Value gap3_58251 = c.fn->held_()[7];  Value U2_58252 = c[0]; Value Z6_58253 = c[1]; Value lod_58254 = c[2]; 
double x_58255 = ({ double t126184 = (num(U2_58252) * ca_58246); (t126184 + (num(Z6_58253) * sa_58247)); }); double y_58256 = ({ double t126185 = ((-num(U2_58252)) * sa_58247); (t126185 + (num(Z6_58253) * ca_58246)); }); Value m3_58257 = ({ const Value t126186[] = {add(Value((x_58255 * 0.05)), s0_58248), ({ Value t126187 = add(Value((y_58256 * 0.05)), s1_58249); add(t126187, Value((num(ph_58242) * 0.005))); })}; call(G.fb_1378, undefined, t126186, uint32_t(2)); }); double w_58258 = (0.1 * num(m3_58257)); Value n3_58259 = ({ const Value t126188[] = {add(add(Value(((x_58255 * 0.125) * num(torn_58250))), s1_58249), Value(w_58258)), Value(((y_58256 * 0.135) + w_58258))}; call(G.fb_1378, undefined, t126188, uint32_t(2)); }); Value g_58260 = ({ const Value t126189[] = {({ Value t126190 = add(add(Value((x_58255 * 0.15)), s0_58248), Value((0.5 * w_58258))); add(t126190, Value((0.06 * num(n3_58259)))); }), ({ Value t126191 = add(Value((y_58256 * 0.17)), s1_58249); add(t126191, Value((0.06 * num(n3_58259)))); })}; call(G.wo_1379, undefined, t126189, uint32_t(2)); }); Value g2_58261 = ({ const Value t126192[] = {({ Value t126193 = add(Value((x_58255 * 0.36)), s1_58249); add(t126193, Value((0.05 * num(n3_58259)))); }), ({ Value t126194 = add(Value((y_58256 * 0.4)), s0_58248); add(t126194, Value((0.05 * num(n3_58259)))); })}; call(G.wo_1379, undefined, t126192, uint32_t(2)); }); Value f3_58262 = ({ const Value t126195[] = {Value(((x_58255 * 0.44) + (0.12 * num(n3_58259)))), add(Value((y_58256 * 0.52)), s0_58248)}; call(G.fb_1378, undefined, t126195, uint32_t(2)); }); Value e_58263 = ({ const Value t126196[] = {add(Value((x_58255 * 1.25)), s1_58249), Value((y_58256 * 1.5))}; call(G.fb_1378, undefined, t126196, uint32_t(2)); }); double d_58264 = ({ double t126205 = ({ double t126203 = ({ double t126197 = (truthy(get(p_58244, NM(568), SITE(85478))) ? 0.66 : 0.56); (t126197 + (1.15 * num(m3_58257))); }); (t126203 + ({ double t126202 = ({ double t126200 = ({ double t126198 = (0.66 * num(n3_58259)); (t126198 + (0.72 * (num(g_58260) - 0.52))); }); (t126200 + ({ double t126199 = (0.26 * num(lod_58254)); (t126199 * (num(g2_58261) - 0.5)); })); }); (t126202 * num(({ const Value t126201[] = {Value(0.45), Value(1.0), lod_58254}; call(G.mix3_223, undefined, t126201, uint32_t(3)); }))); })); }); (t126205 + ((({ double t126204 = (0.22 * num(f3_58262)); (t126204 + ((0.09 * num(e_58263)) * num(lod_58254))); }) * num(lod_58254)) * num(lod_58254))); });
Value k_58265 = Value(1.0);
if (truthy(get(p_58244, NM(568), SITE(85479)))) {
{
double t_58266 = (1.0 / num(Z6_58253));
(void)(k_58265 = ({ const Value t126206[] = {Value(({ double t126211 = ({ double t126209 = ({ double t126208 = (t_58266 - num(get(p_58244, NM(568), SITE(85480)))); (t126208 - (0.06 * num(({ const Value t126207[] = {Value((((num(U2_58252) * t_58266) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1378, undefined, t126207, uint32_t(2)); })))); }); (t126209 - (0.016 * num(n3_58259))); }); (t126211 - (({ double t126210 = (0.02 * num(f3_58262)); (t126210 + (0.012 * num(e_58263))); }) * num(lod_58254))); })), Value((-0.006)), Value(0.034)}; call(G.ease_225, undefined, t126206, uint32_t(3)); }));
}
}
(void)(G.A_1380 = Value(({ Value t126216 = ({ const Value t126212[] = {Value(({ Value t126215 = ({ const Value t126213[] = {Value(d_58264), Value((num(gap3_58251) - 0.16)), add(gap3_58251, Value(0.34))}; call(G.ease_225, undefined, t126213, uint32_t(3)); }); (num(t126215) * (0.6 + (0.4 * num(({ const Value t126214[] = {Value(d_58264), Value(0.15), Value(0.62)}; call(G.ease_225, undefined, t126214, uint32_t(3)); }))))); }))}; call(G.clamp4_222, undefined, t126212, uint32_t(1)); }); (num(t126216) * num(k_58265)); })));
(void)(G.H2_1381 = Value(((0.16 * d_58264) * num(lod_58254))));
(void)(G.O_1382 = ({ const Value t126217[] = {({ Value t126219 = ({ const Value t126218[] = {Value(d_58264), Value(0.1), Value(0.92)}; call(G.ease_225, undefined, t126218, uint32_t(3)); }); add(t126219, Value(((0.1 * num(f3_58262)) * num(lod_58254)))); })}; call(G.clamp4_222, undefined, t126217, uint32_t(1)); }));
return undefined;
}
// P14 49565
Value w9377(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58891 = c.fn->held_()[0]; const Value y_58892 = c.fn->held_()[1];  Value col_58914 = c[0]; Value a2_58915 = c[1]; 
return ({ const Value t128336 = self; ({ const Value t128337[] = {K_58891, get(y_58892, NM(108), SITE(87392)), col_58914, a2_58915}; invoke(t128336, NM(267), SITE(87393), t128337, uint32_t(4)); }); });
}
// shelter 49939
Value w9403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59023 = c[0]; Value out10_59024 = c[1]; 
const Value t128868 = K_59023; needObject(t128868); Value here3_59025 = get(t128868, NM(120), SITE(87780)); Value time_59026 = get(t128868, NM(123), SITE(87781)); Value near13_59027 = get(t128868, NM(197), SITE(87782)); Value q2_59028 = ({ const Value t128871 = get(self, NM(554), SITE(87783)); truthy(t128871) ? t128871 : ({ const Value t128869 = self; ({ const Value t128870[] = {here3_59025}; invoke(t128869, NM(520), SITE(87784), t128870, uint32_t(1)); }); }); }); Value st4_59029 = ({ const Value t128872 = near13_59027; ({ const Value t128873[] = {Value(function(w9404, "", 1, {K_59023}, 2))}; invoke(t128872, NM(355), SITE(87785), t128873, uint32_t(1)); }); }); double wet7_59030 = ({ Value t128874 = get(q2_59028, NM(103), SITE(87786)); Jmax(num(t128874), (0.8 * num(get(here3_59025, NM(1255), SITE(87787))))); });
(void)({ const Value t128877 = ({ const Value t128875 = get(self, NM(1450), SITE(87788)); ({ const Value t128876[] = {Value(function(w9405, "", 1, {time_59026}, 2))}; invoke(t128875, NM(52), SITE(87789), t128876, uint32_t(1)); }); }); set(self, NM(1450), t128877, SITE(87790)); t128877; });
if (truthy(({ const Value t128880 = ({ const Value t128878 = st4_59029; !truthy(t128878) ? t128878 : Value((wet7_59030 > 0.28)); }); !truthy(t128880) ? t128880 : Value(!({ Value t128879 = get(self, NM(2929), SITE(87791)); less(t128879, add(time_59026, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(2929), SITE(87792)), time_59026, 1)) {
{
Value r_59033 = get(self, NM(1269), SITE(87793)); bool first3_59034 = (({ Value t128881 = get(self, NM(2929), SITE(87794)); equal(t128881, ({ 0.0; undefined; })); }) || ((num(time_59026) - num(get(self, NM(2929), SITE(87795)))) > 60.0));
(void)({ const Value t128883 = ({ Value t128882 = add(time_59026, Value(7.0)); add(t128882, Value((26.0 * num(call(r_59033, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(2929), t128883, SITE(87796)); t128883; });
if ((!first3_59034 || less(call(r_59033, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_59035 = (less(call(r_59033, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_59036 = ({ Value t128888 = get(st4_59029, NM(77), SITE(87797)); add(t128888, ({ const Value t128887 = ({ Value t128885; t128885 = ({ const Value t128886 = get(get(get(self, NM(4), SITE(87798)), NM(78), SITE(87799)), NM(522), SITE(87800)); if (t128886.none()) goto L128884; get(t128886, NM(861), SITE(87801)); }); L128884: t128885; }); !t128887.none() ? t128887 : Value(3.2); })); }); double edge5_59037 = ((side7_59035 < 0.0) ? (num(door4_59036) - num(get(K_59023, NM(117), SITE(87802)))) : (num(get(K_59023, NM(118), SITE(87803))) - num(door4_59036))); double a2_59038 = ({ double t128889 = (27.0 + (8.0 * num(call(r_59033, undefined, nullptr, uint32_t(0))))); Jmax(t128889, ((edge5_59037 + 3.0) + (3.0 * num(call(r_59033, undefined, nullptr, uint32_t(0)))))); });
if ((a2_59038 < 75.0)) {
(void)({ const Value t128890 = get(self, NM(1450), SITE(87804)); ({ const Value t128891[] = {made(SHAPE(1559), {door4_59036, time_59026, Value(side7_59035), Value((a2_59038 / 3.6)), Value(a2_59038), Value(double(i32((num(call(r_59033, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_59033, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t128890, NM(2), SITE(87805), t128891, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_59029)) {
(void)({ const Value t128892 = ({ 0.0; undefined; }); set(self, NM(2929), t128892, SITE(87806)); t128892; });
}
}
for (Walk t128893(get(self, NM(1450), SITE(87807))); t128893.next();) { Value e_59039 = t128893.now();
{
double v_59040 = 3.6; Value X_59041 = ({ Value t128896 = get(e_59039, NM(77), SITE(87808)); add(t128896, Value(({ Value t128895 = get(e_59039, NM(84), SITE(87809)); (num(t128895) * Jmax(0.0, ({ Value t128894 = get(e_59039, NM(95), SITE(87810)); (num(t128894) - (v_59040 * (num(time_59026) - num(get(e_59039, NM(1138), SITE(87811)))))); }))); }))); });
double left_59042 = ({ Value t128897 = get(e_59039, NM(830), SITE(87812)); (num(t128897) - (num(time_59026) - num(get(e_59039, NM(1138), SITE(87813))))); });
if ((left_59042 <= 0.0)) {
continue;
}
(void)({ const Value t128898 = out10_59024; ({ const Value t128899[] = {listed({get(e_59039, NM(108), SITE(87814)), Value(function(w9406, "", 0, {K_59023, Value(left_59042), X_59041, e_59039, time_59026, here3_59025, self}, 2))})}; invoke(t128898, NM(2), SITE(87815), t128899, uint32_t(1)); }); });
}
}
return undefined;
}
// xAt 50044
Value f9412(Value h4_59110, Value K_59078, Value q2_59079, Value time_59085, Value z_59087) { Globals& G = *now_; 
return ({ const Value t129117 = K_59078; ({ const Value t129118[] = {({ Value t129128 = ({ Value t129124 = ({ Value t129119 = get(q2_59079, NM(83), SITE(88010)); add(t129119, Value(((num(get(q2_59079, NM(1799), SITE(88011))) * num(h4_59110)) * 0.55))); }); add(t129124, Value(({ double t129123 = (22.0 * num(({ const Value t129120[] = {Value(7.0), Value(1.0), Value(({ double t129121 = (num(h4_59110) / 120.0); (t129121 + (num(time_59085) * 0.16)); }))}; call(G.noise_227, undefined, t129120, uint32_t(3)); }))); (t129123 * num(({ const Value t129122[] = {h4_59110, Value(0.0), Value(80.0)}; call(G.ease_225, undefined, t129122, uint32_t(3)); }))); }))); }); add(t129128, Value(({ double t129127 = (6.0 * std::sin(({ double t129125 = (num(h4_59110) / 38.0); (t129125 - (num(time_59085) * 1.3)); }))); (t129127 * num(({ const Value t129126[] = {h4_59110, Value(0.0), Value(40.0)}; call(G.ease_225, undefined, t129126, uint32_t(3)); }))); }))); }), z_59087}; invoke(t129117, NM(296), SITE(88012), t129118, uint32_t(2)); }); });
}
// bottles 51543
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value p_60240 = c[0]; 
(void)({ const Value t131165 = p_60240; ({ const Value t131166[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t131165, NM(315), SITE(89621), t131166, uint32_t(3)); }); });
for (Walk t131167(listed({listed({Value((-0.13)), Value(1.3), TX(1630)}), listed({Value(0.12), Value(1.12), TX(3823)})})); t131167.next();) { const Value t131168 = listOf(t131167.now()); Value a2_60241 = element(t131168, 0.0); Value h4_60242 = element(t131168, 1.0); Value c2_60243 = element(t131168, 2.0);
{
(void)({ const Value t131169 = p_60240; ({ const Value t131170[] = {Value((num(a2_60241) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_60242) - 0.25)), ({ const Value t131171 = p_60240; ({ const Value t131172[] = {Value((num(a2_60241) - 0.1)), Value(0.0), add(a2_60241, Value(0.1)), Value(0.0), listed({Value(0.0), TX(7016)}), listed({Value(0.35), c2_60243}), listed({Value(1.0), TX(7017)})}; invoke(t131171, NM(236), SITE(89622), t131172, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t131169, NM(126), SITE(89623), t131170, uint32_t(7)); }); });
(void)({ const Value t131173 = p_60240; ({ const Value t131174[] = {Value((num(a2_60241) - 0.03)), Value((num(h4_60242) - 0.15)), Value(0.06), Value(0.1), TX(3838)}; invoke(t131173, NM(126), SITE(89624), t131174, uint32_t(5)); }); });
(void)({ const Value t131175 = p_60240; ({ const Value t131176[] = {add(a2_60241, Value(0.05)), Value((num(h4_60242) - 0.08)), Value(0.035), TX(335)}; invoke(t131175, NM(112), SITE(89625), t131176, uint32_t(4)); }); });
}
}
(void)({ const Value t131177 = p_60240; ({ const Value t131178[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5574), Value(0.04)}; invoke(t131177, NM(255), SITE(89626), t131178, uint32_t(3)); }); });
(void)({ const Value t131179 = p_60240; ({ const Value t131180[] = {Value(0.24), Value(0.1), Value(0.1), TX(210)}; invoke(t131179, NM(112), SITE(89627), t131180, uint32_t(4)); }); });
(void)({ const Value t131181 = p_60240; ({ const Value t131182[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1631), Value(0.02)}; invoke(t131181, NM(183), SITE(89628), t131182, uint32_t(3)); }); });
(void)({ const Value t131183 = p_60240; ({ const Value t131184[] = {TX(7018), Value(0.0), G.RED6_1503, Value(0.018)}; invoke(t131183, NM(217), SITE(89629), t131184, uint32_t(4)); }); });
(void)({ const Value t131185 = p_60240; ({ const Value t131186[] = {TX(7019), Value(0.0), TX(3975), Value(0.018)}; invoke(t131185, NM(217), SITE(89630), t131186, uint32_t(4)); }); });
return undefined;
}
// bench 51556
Value w9542(const Call& c) { Globals& G = *now_; (void)c;     Value p_60244 = c[0]; Value t131187 = c[1]; if (t131187.undef()) t131187 = Value(object()); Value s2_60245 = t131187; 
(void)({ const Value t131188 = p_60244; ({ const Value t131189[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t131188, NM(315), SITE(89631), t131189, uint32_t(3)); }); });
for (Walk t131190(listed({Value(0.06), Value(1.46)})); t131190.next();) { Value a2_60246 = t131190.now();
(void)({ const Value t131191 = p_60244; ({ const Value t131192[] = {a2_60246, Value(0.0), Value(0.08), Value(0.8), G.OLD_1500}; invoke(t131191, NM(126), SITE(89632), t131192, uint32_t(5)); }); });
}
(void)({ const Value t131193 = p_60244; ({ const Value t131194[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(7020)}; invoke(t131193, NM(126), SITE(89633), t131194, uint32_t(5)); }); });
(void)({ const Value t131195 = p_60244; ({ const Value t131196[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t131197 = p_60244; ({ const Value t131198[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(7021)}), listed({Value(1.0), TX(4238)})}; invoke(t131197, NM(236), SITE(89634), t131198, uint32_t(6)); }); })}; invoke(t131195, NM(126), SITE(89635), t131196, uint32_t(5)); }); });
for (Walk t131199(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t131199.next();) { const Value t131200 = listOf(t131199.now()); Value a2_60247 = element(t131200, 0.0); Value b_60248 = element(t131200, 1.0);
(void)({ const Value t131201 = p_60244; ({ const Value t131202[] = {listed({listed({a2_60247, Value(0.868)}), listed({b_60248, Value(0.866)})}), TX(7022), Value(0.012)}; invoke(t131201, NM(183), SITE(89636), t131202, uint32_t(3)); }); });
}
(void)({ const Value t131203 = p_60244; ({ const Value t131204[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3835)}; invoke(t131203, NM(126), SITE(89637), t131204, uint32_t(5)); }); });
(void)({ const Value t131205 = p_60244; ({ const Value t131206[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK5_1502}; invoke(t131205, NM(112), SITE(89638), t131206, uint32_t(4)); }); });
return undefined;
}
// spud 51906
Value w9602(const Call& c) { Globals& G = *now_; (void)c;     Value p_60414 = c[0]; Value t131746 = c[1]; if (t131746.undef()) t131746 = Value(0.05); Value r_60415 = t131746; Value done2_60416 = c[2]; 
(void)({ const Value t131747 = p_60414; ({ const Value t131748[] = {Value(0.0), Value(0.0), Value((num(r_60415) * 1.25)), r_60415, (truthy(done2_60416) ? TX(7139) : G.SPUD_1566), G.INK4_1561, Value(0.004)}; invoke(t131747, NM(216), SITE(89938), t131748, uint32_t(7)); }); });
for (Walk t131749(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t131749.next();) { const Value t131750 = listOf(t131749.now()); Value a2_60417 = element(t131750, 0.0); Value b_60418 = element(t131750, 1.0);
(void)({ const Value t131751 = p_60414; ({ const Value t131752[] = {Value((num(a2_60417) * num(r_60415))), Value((num(b_60418) * num(r_60415))), Value((num(r_60415) * 0.1)), (truthy(done2_60416) ? TX(6279) : TX(7140)), Value(0.0)}; invoke(t131751, NM(112), SITE(89939), t131752, uint32_t(5)); }); });
}
return undefined;
}
// pen3 52097
Value w9622(const Call& c) { Globals& G = *now_; (void)c;     Value x_60473 = c[0]; Value k_60474 = c[1]; 
return ({ const Value t131848[] = {x_60473, k_60474}; construct(G.Pen2_1496, t131848, uint32_t(2)); });
}
// constructor 53950
Value w9718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t132662 = 0.0; set(self, NM(95), Value(t132662), SITE(90477)); t132662; });
(void)({ const double t132663 = 0.0; set(self, NM(77), Value(t132663), SITE(90478)); t132663; });
(void)({ const double t132664 = 0.0; set(self, NM(122), Value(t132664), SITE(90479)); t132664; });
return self;
}
// dodges 54978
Value w9802(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t133621 = G.fine__1756; !equal(t133621, ({ 0.0; undefined; })); })) {
return G.fine__1756;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__1756 = Value(true));
}
{ try {
Value e_61373 = ({ const Value t133623 = global(NM(5), SITE(91131)); ({ const Value t133624[] = {TX(18)}; invoke(t133623, NM(39), SITE(91132), t133624, uint32_t(1)); }); });
(void)({ const double t133626 = ({ const double t133625 = 512.0; set(e_61373, NM(40), Value(t133625), SITE(91133)); t133625; }); set(e_61373, NM(27), Value(t133626), SITE(91134)); t133626; });
Value x_61374 = ({ const Value t133627 = e_61373; ({ const Value t133628[] = {TX(19)}; invoke(t133627, NM(41), SITE(91135), t133628, uint32_t(1)); }); }); Value g_61375 = ({ const Value t133629 = x_61374; ({ const Value t133630[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t133629, NM(265), SITE(91136), t133630, uint32_t(4)); }); });
(void)({ const Value t133631 = g_61375; ({ const Value t133632[] = {Value(0.0), TX(544)}; invoke(t133631, NM(43), SITE(91137), t133632, uint32_t(2)); }); });
(void)({ const Value t133633 = g_61375; ({ const Value t133634[] = {Value(0.5), TX(544)}; invoke(t133633, NM(43), SITE(91138), t133634, uint32_t(2)); }); });
(void)({ const Value t133635 = g_61375; ({ const Value t133636[] = {Value(0.5), TX(14)}; invoke(t133635, NM(43), SITE(91139), t133636, uint32_t(2)); }); });
(void)({ const Value t133637 = g_61375; ({ const Value t133638[] = {Value(1.0), TX(14)}; invoke(t133637, NM(43), SITE(91140), t133638, uint32_t(2)); }); });
(void)({ const Value t133639 = TX(7235); set(x_61374, NM(25), t133639, SITE(91141)); t133639; });
(void)({ const Value t133640 = x_61374; ({ const Value t133641[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t133640, NM(44), SITE(91142), t133641, uint32_t(4)); }); });
(void)({ const Value t133642 = TX(1867); set(x_61374, NM(220), t133642, SITE(91143)); t133642; });
(void)({ const Value t133643 = g_61375; set(x_61374, NM(25), t133643, SITE(91144)); t133643; });
(void)({ const Value t133644 = x_61374; ({ const Value t133645[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t133644, NM(44), SITE(91145), t133645, uint32_t(4)); }); });
Value a2_61376 = element(get(({ const Value t133646 = x_61374; ({ const Value t133647[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t133646, NM(1040), SITE(91146), t133647, uint32_t(4)); }); }), NM(629), SITE(91147)), 0.0); Value b_61377 = element(get(({ const Value t133648 = x_61374; ({ const Value t133649[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t133648, NM(1040), SITE(91148), t133649, uint32_t(4)); }); }), NM(629), SITE(91149)), 0.0);
(void)(G.fine__1756 = Value(((std::fabs((num(a2_61376) - 120.0)) < 5.0) && (std::fabs((num(b_61377) - 60.0)) < 3.0))));
(void)({ const double t133651 = ({ const double t133650 = 0.0; set(e_61373, NM(40), Value(t133650), SITE(91150)); t133650; }); set(e_61373, NM(27), Value(t133651), SITE(91151)); t133651; });
}
 catch (Thrown& t133622) { (void)t133622; 
(void)(G.fine__1756 = Value(false));
} }
return G.fine__1756;
}
// X 60221
Value w9898(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62066 = c.fn->held_()[0]; const double d_62067 = num(c.fn->held_()[1]); const Value sd_62068 = c.fn->held_()[2];  Value z_62069 = c[0]; 
return ({ Value t135453 = ({ Value t135449 = get(i_62066, NM(77), SITE(92255)); add(t135449, Value(((d_62067 * (num(z_62069) - 70.0)) * 0.1))); }); add(t135453, Value(({ double t135452 = (34.0 * std::sin(({ double t135450 = ((num(z_62069) - 70.0) / 150.0); (t135450 + Jmod(num(sd_62068), 6.0)); }))); (t135452 * num(({ const Value t135451[] = {Value(((num(z_62069) - 70.0) / 260.0))}; call(G.clamp4_222, undefined, t135451, uint32_t(1)); }))); }))); });
}
// h4 60325
Value f9904(double n3_62087, Value sd_62084) { Globals& G = *now_; 
return ({ const Value t135644[] = {sd_62084, Value(n3_62087)}; call(G.hash_226, undefined, t135644, uint32_t(2)); });
}
// overlift 60374
Value w9908(const Call& c) { Globals& G = *now_; (void)c;     Value K_62109 = c[0]; Value i_62110 = c[1]; 
(void)({ const Value t135649[] = {K_62109, i_62110, Value(100.0), Value(940.0)}; call(G.lift_1799, undefined, t135649, uint32_t(4)); });
return undefined;
}
// species 61065
Value w9993(const Call& c) { (void)c;     Value r_62461 = c[0]; 
return (less(r_62461, Value(0.16), 0) ? listed({TX(1774), Value(4.0), Value(9.0)}) : (less(r_62461, Value(0.4), 0) ? listed({TX(7358), Value(0.8), Value(1.8)}) : listed({TX(110), Value(0.7), Value(3.4)})));
}
// function 61120
Value w10002(const Call& c) { (void)c;     Value e_62472 = c[0]; 
return Value(less(get(e_62472, NM(332), SITE(92811)), Value(0.5), 1));
}
// gelato 61207
Value w10016(const Call& c) { Globals& G = *now_; (void)c;     Value K_62527 = c[0]; Value q2_62528 = c[1]; Value T4_62529 = c[2]; 
if ((!truthy(({ const Value t136389[] = {K_62527}; call(G.warm6_1857, undefined, t136389, uint32_t(1)); })) || less(get(get(K_62527, NM(120), SITE(92861)), NM(103), SITE(92862)), Value(0.3), 1))) {
return undefined;
}
Value P14_62530 = f126(K_62527, T4_62529, undefined);
(void)({ const Value t136390[] = {P14_62530, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_1862, undefined, t136390, uint32_t(6)); });
for (Walk t136391(listed({Value((-0.8)), Value(0.8)})); t136391.next();) { Value a2_62531 = t136391.now();
(void)({ const Value t136392 = P14_62530; ({ const Value t136393[] = {a2_62531, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t136392, NM(231), SITE(92863), t136393, uint32_t(4)); }); });
}
(void)({ const Value t136394[] = {P14_62530, TX(7360), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_1865, undefined, t136394, uint32_t(6)); });
if (truthy(({ const Value t136395[] = {K_62527}; call(G.out4_1856, undefined, t136395, uint32_t(1)); }))) {
{
(void)({ const Value t136396[] = {K_62527, q2_62528, Value((-2.0)), made(SHAPE(1597), {Value(1.0), TX(2097)})}; call(G.one3_1859, undefined, t136396, uint32_t(4)); });
{ double e_62532 = 0.0;
for (; (e_62532 < 4.0); (e_62532 = (e_62532 + 1.0))) {
(void)({ const Value t136398 = K_62527; ({ const Value t136399[] = {({ Value t136400 = add(get(q2_62528, NM(77), SITE(92864)), Value(2.2)); add(t136400, Value((e_62532 * 0.95))); }), get(q2_62528, NM(108), SITE(92865)), (truthy(double(i32(e_62532) & i32(1.0))) ? ({ const Value t136401[] = {K_62527, ({ Value t136402 = get(q2_62528, NM(110), SITE(92866)); add(t136402, Value(e_62532)); }), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_403, undefined, t136401, uint32_t(3)); }) : ({ Obj* t136403 = object(3); copyInto(t136403, ({ const Value t136404 = K_62527; ({ const Value t136405[] = {({ Value t136406 = get(q2_62528, NM(110), SITE(92867)); add(t136406, Value(e_62532)); })}; invoke(t136404, NM(353), SITE(92868), t136405, uint32_t(1)); }); })); t136403->put(NM(114), Value((-1.0))); t136403->put(NM(57), ((e_62532 == 0.0) ? TX(623) : ({ 0.0; undefined; }))); Value{t136403}; }))}; invoke(t136398, NM(125), SITE(92869), t136399, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 61445
Value w10039(const Call& c) { (void)c;   const Value P14_62663 = c.fn->held_()[0];  const Value t136712 = listOf(c[0]); Value t_62664 = element(t136712, 0.0); Value a2_62665 = element(t136712, 1.0); 
(void)({ const Value t136713 = P14_62663; ({ const Value t136714[] = {Value((num(a2_62665) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t136713, NM(82), SITE(93042), t136714, uint32_t(5)); }); });
(void)({ const Value t136715 = P14_62663; ({ const Value t136716[] = {Value((num(a2_62665) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t136715, NM(82), SITE(93043), t136716, uint32_t(5)); }); });
(void)({ const Value t136717 = P14_62663; ({ const Value t136718[] = {t_62664, a2_62665, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t136717, NM(37), SITE(93044), t136718, uint32_t(5)); }); });
return undefined;
}
// kerbstones 61513
Value w10045(const Call& c) { Globals& G = *now_; (void)c;     Value K_62698 = c[0]; Value q2_62699 = c[1]; Value T4_62700 = c[2]; 
Value P14_62701 = f126(K_62698, T4_62700, undefined);
{ double e_62702 = 0.0;
for (; (e_62702 < 12.0); (e_62702 = (e_62702 + 1.0))) {
{
const Value t136790 = listOf(({ const Value t136787 = T4_62700; ({ const Value t136788[] = {({ Value t136789 = get(q2_62699, NM(77), SITE(93086)); add(t136789, Value(((e_62702 - 5.5) * 3.2))); })}; invoke(t136787, NM(53), SITE(93087), t136788, uint32_t(1)); }); })); Value x_62703 = element(t136790, 0.0); Value y_62704 = element(t136790, 1.0); Value Q2_62705 = f126(K_62698, ({ Obj* t136791 = object(3); copyInto(t136791, T4_62700); t136791->put(NM(7), x_62703); t136791->put(NM(8), y_62704); Value{t136791}; }), undefined); double h4_62706 = (0.75 + (0.2 * num(({ const Value t136792[] = {get(q2_62699, NM(110), SITE(93088)), Value(e_62702)}; call(G.hash_226, undefined, t136792, uint32_t(2)); }))));
(void)({ const Value t136793 = Q2_62705; ({ const Value t136794[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_62706 * 0.8))}), listed({Value((-0.1)), Value(h4_62706)}), listed({Value(0.12), Value((h4_62706 * 0.98))}), listed({Value(0.22), Value((h4_62706 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t136793, NM(245), SITE(93089), t136794, uint32_t(2)); }); });
if (less(get(K_62698, NM(332), SITE(93090)), Value(0.3), 1)) {
(void)({ const Value t136795 = Q2_62705; ({ const Value t136796[] = {Value((-0.2)), Value((h4_62706 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t136795, NM(82), SITE(93091), t136796, uint32_t(6)); }); });
}
}
} }
(void)({ P14_62701; undefined; });
return undefined;
}
// postbus 61523
Value w10046(const Call& c) { Globals& G = *now_; (void)c;     Value K_62707 = c[0]; Value q2_62708 = c[1]; Value T4_62709 = c[2]; 
(void)({ const Value t136797 = K_62707; ({ const Value t136798[] = {made(SHAPE(1262), {TX(1853), get(q2_62708, NM(77), SITE(93092)), Value(1.0), Value(0.0), Value(11.0), TX(7389), Value(0.0), Value(less(get(get(K_62707, NM(171), SITE(93093)), NM(352), SITE(93094)), Value(1.0), 1))}), get(q2_62708, NM(108), SITE(93095)), Value(function(w10047, "", 1, {K_62707, q2_62708}, 2))}; invoke(t136797, NM(1476), SITE(93096), t136798, uint32_t(3)); }); });
if (truthy(({ const Value t136799[] = {K_62707}; call(G.out4_1856, undefined, t136799, uint32_t(1)); }))) {
{ double e_62711 = 0.0;
for (; (e_62711 < 4.0); (e_62711 = (e_62711 + 1.0))) {
(void)({ const Value t136801[] = {K_62707, q2_62708, Value((7.2 + (e_62711 * 1.2))), made(SHAPE(187), {Value((truthy(double(i32(e_62711) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_62711) & i32(1.0))) ? TX(72) : TX(934))}), Value(e_62711)}; call(G.one3_1859, undefined, t136801, uint32_t(5)); });
} }
}
return undefined;
}
// thick 63275
Value f10192(Value l_63459, Value col_63460, double t_63461, Value c2_63449, Value P14_63445, Value w_63452) { 
(void)({ const Value t138954 = ({ const Value t138953 = TX(82); set(c2_63449, NM(156), t138953, SITE(94406)); t138953; }); set(c2_63449, NM(157), t138954, SITE(94407)); t138954; });
(void)({ const Value t138955 = P14_63445; ({ const Value t138956[] = {listed({l_63459}), get(P14_63445, NM(239), SITE(94408)), Value(((t_63461 * num(w_63452)) + 1.2))}; invoke(t138955, NM(246), SITE(94409), t138956, uint32_t(3)); }); });
(void)({ const Value t138957 = P14_63445; ({ const Value t138958[] = {listed({l_63459}), col_63460, Value((t_63461 * num(w_63452)))}; invoke(t138957, NM(246), SITE(94410), t138958, uint32_t(3)); }); });
return undefined;
}
// room 63784
Value w10243(const Call& c) { (void)c;      
return made(SHAPE(1614), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(90)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})});
}
// function 64428
Value w10302(const Call& c) { (void)c;     Value a2_64006 = c[0]; Value b_64007 = c[1]; 
return Value(({ Value t140136 = element(a2_64006, 0.0); (num(t140136) - num(element(b_64007, 0.0))); }));
}
// species 65155
Value w10349(const Call& c) { (void)c;     Value r_64106 = c[0]; 
return (less(r_64106, Value(0.7), 0) ? listed({TX(1829), Value(0.3), Value(0.8)}) : listed({TX(110), Value(0.5), Value(1.6)}));
}
// function 65713
Value w10383(const Call& c) { (void)c;   const Value K_64219 = c.fn->held_()[0]; const Value z_64221 = c.fn->held_()[1];  Value X_64228 = c[0]; 
return ({ const Value t140411 = get(K_64219, NM(78), SITE(95300)); ({ const Value t140412[] = {X_64228, z_64221}; invoke(t140411, NM(53), SITE(95301), t140412, uint32_t(2)); }); });
}
// function 66566
Value w10466(const Call& c) { (void)c;   const Value a2_64768 = c.fn->held_()[0];  Value e_64769 = c[0]; 
return listed({listed({Value((num(a2_64768) - (0.6 * std::cos((num(e_64769) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_64769) * 1.047)))))}), listed({add(a2_64768, Value((0.6 * std::cos((num(e_64769) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_64769) * 1.047)))))})});
}
// kayaks 67929
Value w10618(const Call& c) { Globals& G = *now_; (void)c;     Value K_65649 = c[0]; Value q2_65650 = c[1]; Value T4_65651 = c[2]; 
if (!truthy(({ const Value t144226[] = {K_65649, q2_65650}; call(G.byWater_2063, undefined, t144226, uint32_t(2)); }))) {
return undefined;
}
Value P14_65652 = f126(K_65649, T4_65651, undefined);
{ double e_65653 = 0.0;
for (; (e_65653 < 4.0); (e_65653 = (e_65653 + 1.0))) {
(void)({ const Value t144228 = P14_65652; ({ const Value t144229[] = {listed({listed({Value(((-4.0) + (e_65653 * 0.2))), Value((0.1 + (e_65653 * 0.3)))}), listed({Value(((-3.4) + (e_65653 * 0.2))), Value((0.36 + (e_65653 * 0.3)))}), listed({Value((1.0 + (e_65653 * 0.2))), Value((0.36 + (e_65653 * 0.3)))}), listed({Value((1.8 + (e_65653 * 0.2))), Value((0.12 + (e_65653 * 0.3)))}), listed({Value(((-1.0) + (e_65653 * 0.2))), Value((0.02 + (e_65653 * 0.3)))})}), ({ Value t144230 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t144230, e_65653); })}; invoke(t144228, NM(245), SITE(97650), t144229, uint32_t(2)); }); });
} }
(void)({ const Value t144231[] = {P14_65652, TX(7842), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_2074, undefined, t144231, uint32_t(7)); });
if (truthy(({ const Value t144232[] = {K_65649}; call(G.out5_2065, undefined, t144232, uint32_t(1)); }))) {
{
(void)({ const Value t144233[] = {K_65649, q2_65650, Value(2.6), made(SHAPE(1288), {Value(1.0), TX(625)})}; call(G.one4_2068, undefined, t144233, uint32_t(4)); });
(void)({ const Value t144234[] = {K_65649, q2_65650, Value(6.4), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t144234, uint32_t(5)); });
}
}
return undefined;
}
// guardpost 68030
Value w10631(const Call& c) { Globals& G = *now_; (void)c;     Value K_65702 = c[0]; Value q2_65703 = c[1]; Value T4_65704 = c[2]; 
Value P14_65705 = f126(K_65702, T4_65704, undefined);
(void)({ const Value t144344 = P14_65705; ({ const Value t144345[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t144344, NM(82), SITE(97707), t144345, uint32_t(5)); }); });
(void)({ const Value t144346 = P14_65705; ({ const Value t144347[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t144346, NM(82), SITE(97708), t144347, uint32_t(5)); }); });
(void)({ const Value t144348 = P14_65705; ({ const Value t144349[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_65703, NM(110), SITE(97709)), made(SHAPE(427), {Value(1.0)})}; invoke(t144348, NM(254), SITE(97710), t144349, uint32_t(10)); }); });
(void)({ const Value t144350 = P14_65705; ({ const Value t144351[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P14_65705, NM(239), SITE(97711)), Value(2.0)}; invoke(t144350, NM(246), SITE(97712), t144351, uint32_t(3)); }); });
{ double e_65707 = 0.0;
for (; (e_65707 < 7.0); (e_65707 = (e_65707 + 1.0))) {
(void)({ const Value t144353 = P14_65705; ({ const Value t144354[] = {Value((2.0 + (e_65707 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_65707) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t144353, NM(82), SITE(97713), t144354, uint32_t(6)); }); });
} }
Value l_65706 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_65708 = (-9.0);
for (; (a2_65708 <= (-2.0)); (void)(a2_65708 = (a2_65708 + 1.75))) {
(void)({ const Value t144356 = l_65706; ({ const Value t144357[] = {listed({listed({Value(a2_65708), Value(0.0)}), listed({Value(a2_65708), Value(2.2)}), listed({Value((a2_65708 - 0.3)), Value(2.5)})})}; invoke(t144356, NM(2), SITE(97714), t144357, uint32_t(1)); }); });
} }
(void)({ const Value t144358 = P14_65705; ({ const Value t144359[] = {l_65706, get(P14_65705, NM(239), SITE(97715)), Value(0.9)}; invoke(t144358, NM(246), SITE(97716), t144359, uint32_t(3)); }); });
(void)({ const Value t144360 = P14_65705; ({ const Value t144361[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t144360, NM(257), SITE(97717), t144361, uint32_t(4)); }); });
(void)({ const Value t144362[] = {K_65702, q2_65703, Value(1.7), made(SHAPE(1667), {Value(1.0), TX(7857), TX(7857), Value(1.0), TX(7858)})}; call(G.one4_2068, undefined, t144362, uint32_t(4)); });
return undefined;
}
// piles 70281
Value w10846(const Call& c) { Globals& G = *now_; (void)c;     Value T4_66823 = c[0]; Value P14_66824 = c[1]; Value x_66825 = c[2]; Value y_66826 = c[3]; Value w_66827 = c[4]; Value n3_66828 = c[5]; Value t146748 = c[6]; if (t146748.undef()) t146748 = Value(0.075); Value k_66829 = t146748; 
double s2_66830 = (num(w_66827) / num(n3_66828));
{ double e_66831 = 0.0;
for (; less(Value(e_66831), n3_66828, 0); (e_66831 = (e_66831 + 1.0))) {
{
Value col_66832 = ({ const Value t146750 = T4_66823; ({ const Value t146751[] = {({ Value t146754 = G.FRUIT2_2173; element(t146754, double(i32((num(({ const Value t146752 = T4_66823; ({ const Value t146753[] = {Value((70.0 + e_66831))}; invoke(t146752, NM(126), SITE(99057), t146753, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t146750, NM(161), SITE(99058), t146751, uint32_t(1)); }); }); Value a2_66833 = add(x_66825, Value((s2_66830 * (e_66831 + 0.5))));
for (Walk t146755(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t146755.next();) { const Value t146756 = listOf(t146755.now()); Value u_66834 = element(t146756, 0.0); Value v_66835 = element(t146756, 1.0);
(void)({ const Value t146757 = P14_66824; ({ const Value t146758[] = {add(a2_66833, Value(((num(u_66834) * num(k_66829)) * 1.7))), ({ Value t146759 = add(y_66826, k_66829); add(t146759, Value(((num(v_66835) * num(k_66829)) * 1.6))); }), k_66829, col_66832, Value(less(get(P14_66824, NM(235), SITE(99059)), Value(9.0), 1))}; invoke(t146757, NM(231), SITE(99060), t146758, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// termites 70354
Value w10868(const Call& c) { Globals& G = *now_; (void)c;     Value K_66905 = c[0]; Value q2_66906 = c[1]; Value T4_66907 = c[2]; 
Value P14_66908 = ({ const Value t146872[] = {K_66905, q2_66906, T4_66907}; call(G.straight2_2161, undefined, t146872, uint32_t(3)); }); Value n3_66909 = ({ const Value t146873[] = {T4_66907, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2162, undefined, t146873, uint32_t(4)); });
{ double j_66910 = 0.0;
for (; less(Value(j_66910), n3_66909, 0); (j_66910 = (j_66910 + 1.0))) {
{
double x_66911 = (j_66910 * 3.4); double h4_66912 = (1.3 + (1.7 * num(({ const Value t146875 = T4_66907; ({ const Value t146876[] = {Value((3.0 + j_66910))}; invoke(t146875, NM(126), SITE(99137), t146876, uint32_t(1)); }); })))); Value l_66913 = Value(array()); Value r_66914 = Value(array());
{ double e_66915 = 0.0;
for (; (e_66915 <= 6.0); (e_66915 = (e_66915 + 1.0))) {
{
double u_66916 = (e_66915 / 6.0); double w_66917 = (((Jpow((1.0 - u_66916), 0.7) * h4_66912) * 0.36) + 0.05);
(void)({ const Value t146878 = l_66913; ({ const Value t146879[] = {listed({Value(((x_66911 - (w_66917 * (0.85 + (0.3 * num(({ const Value t146880 = T4_66907; ({ const Value t146881[] = {Value(({ double t146882 = (10.0 + (j_66910 * 9.0)); (t146882 + e_66915); }))}; invoke(t146880, NM(126), SITE(99138), t146881, uint32_t(1)); }); })))))) + (u_66916 * 0.14))), Value((u_66916 * h4_66912))})}; invoke(t146878, NM(2), SITE(99139), t146879, uint32_t(1)); }); });
(void)({ const Value t146883 = r_66914; ({ const Value t146884[] = {listed({Value(((x_66911 + (w_66917 * (0.85 + (0.3 * num(({ const Value t146885 = T4_66907; ({ const Value t146886[] = {Value(({ double t146887 = (40.0 + (j_66910 * 9.0)); (t146887 + e_66915); }))}; invoke(t146885, NM(126), SITE(99140), t146886, uint32_t(1)); }); })))))) + (u_66916 * 0.14))), Value((u_66916 * h4_66912))})}; invoke(t146883, NM(974), SITE(99141), t146884, uint32_t(1)); }); });
}
} }
(void)({ const Value t146888 = T4_66907; ({ const Value t146889[] = {({ const Value t146890 = P14_66908; ({ const Value t146891[] = {Value(x_66911)}; invoke(t146890, NM(83), SITE(99142), t146891, uint32_t(1)); }); }), ({ const Value t146892 = P14_66908; ({ const Value t146893[] = {Value(0.0)}; invoke(t146892, NM(241), SITE(99143), t146893, uint32_t(1)); }); }), Value(0.9)}; invoke(t146888, NM(315), SITE(99144), t146889, uint32_t(3)); }); });
(void)({ const Value t146894 = P14_66908; ({ const Value t146895[] = {({ Arr* t146896 = array(2); spread(t146896, l_66913); spread(t146896, r_66914); Value{t146896}; }), ({ const Value t146897 = T4_66907; ({ const Value t146898[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t146897, NM(161), SITE(99145), t146898, uint32_t(1)); }); })}; invoke(t146894, NM(245), SITE(99146), t146895, uint32_t(2)); }); });
(void)({ const Value t146899 = P14_66908; ({ const Value t146900[] = {({ Arr* t146901 = array(3); t146901->push(listed({Value((x_66911 + 0.1)), Value((h4_66912 * 0.98))})); spread(t146901, ({ const Value t146902 = r_66914; ({ const Value t146903[] = {Value(0.0), Value(7.0)}; invoke(t146902, NM(211), SITE(99147), t146903, uint32_t(2)); }); })); t146901->push(listed({Value((x_66911 + 0.1)), Value(0.0)})); Value{t146901}; }), ({ const Value t146904 = K_66905; ({ const Value t146905[] = {G.BLACK9_2151, Value(0.15)}; invoke(t146904, NM(233), SITE(99148), t146905, uint32_t(2)); }); }), Value(false)}; invoke(t146899, NM(245), SITE(99149), t146900, uint32_t(3)); }); });
}
} }
return undefined;
}
// meerkats 70419
Value w10885(const Call& c) { Globals& G = *now_; (void)c;     Value K_66968 = c[0]; Value q2_66969 = c[1]; Value T4_66970 = c[2]; 
Value P14_66971 = ({ const Value t146972[] = {K_66968, q2_66969, T4_66970}; call(G.straight2_2161, undefined, t146972, uint32_t(3)); }); Value n3_66972 = ({ const Value t146973[] = {T4_66970, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2162, undefined, t146973, uint32_t(4)); });
(void)({ const Value t146974 = P14_66971; ({ const Value t146975[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t146976 = T4_66970; ({ const Value t146977[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t146976, NM(161), SITE(99193), t146977, uint32_t(1)); }); })}; invoke(t146974, NM(245), SITE(99194), t146975, uint32_t(2)); }); });
{ double j_66973 = 0.0;
for (; less(Value(j_66973), n3_66972, 0); (j_66973 = (j_66973 + 1.0))) {
(void)({ const Value t146979 = K_66968; ({ const Value t146980[] = {TX(884), Value(({ double t146984 = ({ double t146981 = (num(get(q2_66969, NM(77), SITE(99195))) - 1.2); (t146981 + ((j_66973 * 2.6) / num(n3_66972))); }); (t146984 + (0.2 * num(({ const Value t146982 = T4_66970; ({ const Value t146983[] = {Value((20.0 + j_66973))}; invoke(t146982, NM(126), SITE(99196), t146983, uint32_t(1)); }); })))); })), get(q2_66969, NM(108), SITE(99197)), made(SHAPE(1735), {Value(((std::sin(({ double t146985 = (num(get(K_66968, NM(123), SITE(99198))) * 0.7); (t146985 + (j_66973 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t146986 = P14_66971; ({ const Value t146987[] = {Value((0.12 + (0.1 * double(i32(j_66973) & i32(1.0)))))}; invoke(t146986, NM(241), SITE(99199), t146987, uint32_t(1)); }); }), Value(1.15)})}; invoke(t146979, NM(946), SITE(99200), t146980, uint32_t(4)); }); });
} }
return undefined;
}
// nestpole 70771
Value w10934(const Call& c) { Globals& G = *now_; (void)c;     Value K_67238 = c[0]; Value q2_67239 = c[1]; Value T4_67240 = c[2]; 
Value P14_67241 = ({ const Value t147869[] = {K_67238, q2_67239, T4_67240}; call(G.straight2_2161, undefined, t147869, uint32_t(3)); }); Value wood4_67242 = ({ const Value t147870 = T4_67240; ({ const Value t147871[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t147870, NM(161), SITE(99742), t147871, uint32_t(1)); }); });
(void)({ const Value t147872 = P14_67241; ({ const Value t147873[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_67242, Value(Jmax(1.8, (0.18 * num(get(P14_67241, NM(235), SITE(99743))))))}; invoke(t147872, NM(246), SITE(99744), t147873, uint32_t(3)); }); });
(void)({ Value t147874 = get(T4_67240, NM(161), SITE(99745)); f2618(K_67238, P14_67241, t147874, 0.0, 4.2, 1.5, 1.3, get(q2_67239, NM(110), SITE(99746))); });
return undefined;
}
// function 70994
Value w10960(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67374 = c.fn->held_()[0]; const Value i_67375 = c.fn->held_()[1]; const Value T4_67376 = c.fn->held_()[2]; const double n3_67377 = num(c.fn->held_()[3]);   
Value F6_67393 = ({ const Value t148224[] = {K_67374, i_67375, T4_67376, Value((f10958(1.0, n3_67377, T4_67376) + 3.6))}; call(G.at5_2181, undefined, t148224, uint32_t(4)); });
(void)f2607(K_67374, F6_67393, 0.0, 0.9);
(void)({ const Value t148225 = K_67374; ({ const Value t148226[] = {add(({ Value t148227 = get(i_67375, NM(77), SITE(99986)); add(t148227, Value(f10958(1.0, n3_67377, T4_67376))); }), Value(5.0)), Value((num(get(i_67375, NM(108), SITE(99987))) - 1.0)), ({ Obj* t148228 = object(4); copyInto(t148228, ({ const Value t148229 = K_67374; ({ const Value t148230[] = {Value(Jmod(num(get(i_67375, NM(106), SITE(99988))), 83.0))}; invoke(t148229, NM(353), SITE(99989), t148230, uint32_t(1)); }); })); t148228->put(NM(113), TX(866)); t148228->put(NM(538), TX(1976)); t148228->put(NM(114), Value((-1.0))); Value{t148228}; })}; invoke(t148225, NM(125), SITE(99990), t148226, uint32_t(3)); }); });
(void)({ const Value t148231 = K_67374; ({ const Value t148232[] = {add(({ Value t148233 = get(i_67375, NM(77), SITE(99991)); add(t148233, Value(f10958(1.0, n3_67377, T4_67376))); }), Value(2.2)), Value((num(get(i_67375, NM(108), SITE(99992))) - 1.0)), ({ Obj* t148234 = object(3); copyInto(t148234, ({ const Value t148235 = K_67374; ({ const Value t148236[] = {Value(Jmod(num(get(i_67375, NM(106), SITE(99993))), 79.0))}; invoke(t148235, NM(353), SITE(99994), t148236, uint32_t(1)); }); })); t148234->put(NM(113), TX(866)); t148234->put(NM(538), TX(1976)); Value{t148234}; })}; invoke(t148231, NM(125), SITE(99995), t148232, uint32_t(3)); }); });
(void)({ const Value t148237[] = {K_67374, F6_67393, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_2157, undefined, t148237, uint32_t(6)); });
return undefined;
}
// function 71021
Value w10965(const Call& c) { (void)c;   const Value T4_67398 = c.fn->held_()[0]; const Value K_67396 = c.fn->held_()[1]; const Value i_67397 = c.fn->held_()[2];   
return f10963(listed({listed({TX(7954), Value((-20.0)), Value(1.0)}), listed({TX(7954), Value((-15.0)), Value(1.0)}), listed({TX(1041), Value(20.0), Value((-1.0))}), listed({TX(1097), Value(32.0), Value((-1.0))})}), T4_67398, K_67396, i_67397);
}
// function 71257
Value w10993(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67553 = c.fn->held_()[0]; const Value i_67554 = c.fn->held_()[1]; const Value T4_67555 = c.fn->held_()[2];   
return ({ const Value t148836 = G.things5_2189; ({ const Value t148837[] = {K_67553, i_67554, T4_67555}; invoke(t148836, NM(3017), SITE(100434), t148837, uint32_t(3)); }); });
}
// function 71330
Value w11001(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67586 = c.fn->held_()[0]; const Value i_67587 = c.fn->held_()[1]; const Value T4_67588 = c.fn->held_()[2];   
double u_67598 = (num(get(K_67586, NM(123), SITE(100551))) * 0.12); double bx2_67599 = ((24.0 * num(({ const Value t148976[] = {get(i_67587, NM(106), SITE(100552)), Value(5.0), Value(u_67598)}; call(G.noise_227, undefined, t148976, uint32_t(3)); }))) * 1.5); double bz_67600 = (4.0 * num(({ const Value t148977[] = {get(i_67587, NM(106), SITE(100553)), Value(6.0), Value(u_67598)}; call(G.noise_227, undefined, t148977, uint32_t(3)); })));
{ double j_67601 = 0.0;
for (; (j_67601 < 13.0); (j_67601 = (j_67601 + 1.0))) {
{
bool keep4_67602 = (j_67601 < 2.0); double X_67603 = (keep4_67602 ? (truthy(j_67601) ? 30.0 : (-30.0)) : ({ double t148984 = ({ double t148981 = (bx2_67599 * (0.35 + (0.06 * j_67601))); (t148981 + ({ double t148980 = ((j_67601 - 7.0) * 4.0); (t148980 * (1.0 - (0.2 * std::fabs(num(({ const Value t148979[] = {Value(j_67601), Value(7.0), Value(u_67598)}; call(G.noise_227, undefined, t148979, uint32_t(3)); })))))); })); }); (t148984 + (3.0 * num(({ const Value t148982[] = {({ Value t148983 = get(i_67587, NM(106), SITE(100554)); add(t148983, Value(j_67601)); }), Value(8.0), Value((u_67598 * 2.4))}; call(G.noise_227, undefined, t148982, uint32_t(3)); })))); })); Value z_67604 = ({ Value t148985 = add(add(get(i_67587, NM(108), SITE(100555)), Value(3.0)), Value(bz_67600)); add(t148985, Value(((Jmod(j_67601, 5.0) - 2.0) * 2.0))); }); double d_67605 = ((X_67603 < bx2_67599) ? 1.0 : (-1.0));
if ((keep4_67602 || (std::fabs(X_67603) < 33.0))) {
(void)({ const Value t148986 = K_67586; ({ const Value t148987[] = {add(get(i_67587, NM(77), SITE(100556)), Value(X_67603)), z_67604, ({ Obj* t148988 = object(5); copyInto(t148988, ({ const Value t148989 = K_67586; ({ const Value t148990[] = {Value(Jmod(num(({ Value t148991 = get(i_67587, NM(106), SITE(100557)); add(t148991, Value(j_67601)); })), 53.0))}; invoke(t148989, NM(353), SITE(100558), t148990, uint32_t(1)); }); })); t148988->put(NM(130), (truthy(double(i32(j_67601) & i32(1.0))) ? TX(8004) : TX(8005))); t148988->put(NM(135), Value(0.86)); t148988->put(NM(114), Value(d_67605)); t148988->put(NM(111), (keep4_67602 ? ({ 0.0; undefined; }) : Value(({ double t148992 = (num(get(K_67586, NM(123), SITE(100559))) * 7.0); (t148992 + j_67601); })))); Value{t148988}; })}; invoke(t148986, NM(125), SITE(100560), t148987, uint32_t(3)); }); });
}
}
} }
{
Value P14_67606 = ({ const Value t148993[] = {K_67586, add(get(i_67587, NM(77), SITE(100561)), Value(bx2_67599)), add(add(get(i_67587, NM(108), SITE(100562)), Value(3.0)), Value(bz_67600)), get(T4_67588, NM(48), SITE(100563))}; call(G.spot_2155, undefined, t148993, uint32_t(4)); });
(void)({ const Value t148994 = P14_67606; ({ const Value t148995[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t148996[] = {get(i_67587, NM(106), SITE(100564)), Value(9.0), Value((u_67598 * 5.0))}; call(G.noise_227, undefined, t148996, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t148997 = T4_67588; ({ const Value t148998[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t148997, NM(240), SITE(100565), t148998, uint32_t(1)); }); }), Value(true)}; invoke(t148994, NM(231), SITE(100566), t148995, uint32_t(5)); }); });
}
{ double j_67607 = 0.0;
for (; (j_67607 < 9.0); (j_67607 = (j_67607 + 1.0))) {
(void)({ const Value t149000 = K_67586; ({ const Value t149001[] = {Value(({ double t149005 = ({ double t149002 = (num(get(i_67587, NM(77), SITE(100567))) - 26.0); (t149002 + (j_67607 * 6.2)); }); (t149005 + (num(({ const Value t149003 = T4_67588; ({ const Value t149004[] = {Value((j_67607 + 20.0))}; invoke(t149003, NM(126), SITE(100568), t149004, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_67587, NM(108), SITE(100569))) - 7.0)), ({ Obj* t149006 = object(2); copyInto(t149006, ({ const Value t149007 = K_67586; ({ const Value t149008[] = {Value(Jmod(num(({ Value t149009 = get(i_67587, NM(106), SITE(100570)); add(t149009, Value(j_67607)); })), 61.0))}; invoke(t149007, NM(353), SITE(100571), t149008, uint32_t(1)); }); })); t149006->put(NM(113), (truthy(Jmod(j_67607, 3.0)) ? TX(61) : TX(866))); Value{t149006}; })}; invoke(t149000, NM(125), SITE(100572), t149001, uint32_t(3)); }); });
} }
return undefined;
}
// function 71371
Value w11003(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67608 = c.fn->held_()[0]; const Value T4_67610 = c.fn->held_()[1]; const double W8_67616 = num(c.fn->held_()[2]); const Value m3_67615 = c.fn->held_()[3]; const Value PY_67613 = c.fn->held_()[4]; const Value i_67609 = c.fn->held_()[5];   
{ double j_67626 = 0.0;
for (; (j_67626 < 7.0); (j_67626 = (j_67626 + 1.0))) {
{
double a2_67627 = ((-0.6) + (j_67626 * 0.2));
Value P14_67628 = ({ const Value t149059[] = {K_67608, ({ Value t149060 = get(T4_67610, NM(83), SITE(100615)); add(t149060, Value(((a2_67627 * W8_67616) * num(m3_67615)))); }), Value(({ Value t149066 = ({ const Value t149061[] = {({ const Value t149062 = get(K_67608, NM(78), SITE(100616)); ({ const Value t149063[] = {add(get(i_67609, NM(77), SITE(100617)), Value((a2_67627 * W8_67616))), get(i_67609, NM(108), SITE(100618))}; invoke(t149062, NM(53), SITE(100619), t149063, uint32_t(2)); }); }), get(i_67609, NM(108), SITE(100620))}; call(PY_67613, undefined, t149061, uint32_t(2)); }); (num(t149066) - (((13.0 * (1.0 - (a2_67627 * a2_67627))) * (0.35 + (0.4 * num(({ const Value t149064 = T4_67610; ({ const Value t149065[] = {Value(j_67626)}; invoke(t149064, NM(126), SITE(100621), t149065, uint32_t(1)); }); }))))) * num(m3_67615))); })), Value(Jmax(num(m3_67615), 2.0)), get(T4_67610, NM(48), SITE(100622))}; call(G.pen4_1892, undefined, t149059, uint32_t(5)); });
(void)({ const Value t149067 = P14_67628; ({ const Value t149068[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t149069 = T4_67610; ({ const Value t149070[] = {({ Value t149072 = G.STRONG_2152; element(t149072, Jmod(num(({ double t149071 = (j_67626 * 2.0); add(Value(t149071), get(i_67609, NM(106), SITE(100623))); })), 9.0)); })}; invoke(t149069, NM(240), SITE(100624), t149070, uint32_t(1)); }); }), Value(false)}; invoke(t149067, NM(82), SITE(100625), t149068, uint32_t(6)); }); });
(void)({ const Value t149073 = P14_67628; ({ const Value t149074[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t149075 = T4_67610; ({ const Value t149076[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t149075, NM(240), SITE(100626), t149076, uint32_t(1)); }); })}; invoke(t149073, NM(231), SITE(100627), t149074, uint32_t(4)); }); });
(void)({ const Value t149077 = P14_67628; ({ const Value t149078[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t149079 = T4_67610; ({ const Value t149080[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t149079, NM(240), SITE(100628), t149080, uint32_t(1)); }); }), Value(false)}; invoke(t149077, NM(82), SITE(100629), t149078, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 72033
Value w11033(const Call& c) { (void)c;     Value a2_67817 = c[0]; 
return listed({listed({a2_67817, Value(0.0)}), listed({a2_67817, Value(2.4)})});
}
// function 72144
Value w11058(const Call& c) { (void)c;   const Value K2_67911 = c.fn->held_()[0]; const Value X_67908 = c.fn->held_()[1]; const Value z_67909 = c.fn->held_()[2]; const Value o_67910 = c.fn->held_()[3];   
return ({ const Value t149916 = K2_67911; ({ const Value t149917[] = {X_67908, z_67909, o_67910}; invoke(t149916, NM(125), SITE(101170), t149917, uint32_t(3)); }); });
}
// tuft2 72292
Value w11073(const Call& c) { (void)c;     Value S37_67952 = c[0]; Value x_67953 = c[1]; Value y_67954 = c[2]; 
return ({ const Value t150013 = get(S37_67952, NM(633), SITE(101215)); ({ const Value t150014[] = {listed({listed({Value((num(x_67953) - 0.16)), y_67954}), listed({Value((num(x_67953) - 0.3)), add(y_67954, Value(0.3))}), listed({Value((num(x_67953) - 0.08)), add(y_67954, Value(0.22))}), listed({x_67953, add(y_67954, Value(0.42))}), listed({add(x_67953, Value(0.1)), add(y_67954, Value(0.22))}), listed({add(x_67953, Value(0.3)), add(y_67954, Value(0.3))}), listed({add(x_67953, Value(0.16)), y_67954})}), ({ const Value t150015 = S37_67952; ({ const Value t150016[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t150015, NM(240), SITE(101216), t150016, uint32_t(1)); }); }), Value(false)}; invoke(t150013, NM(245), SITE(101217), t150014, uint32_t(3)); }); });
}
// set6 72917
Value w11159(const Call& c) { (void)c;     Value n3_68250 = c[0]; Value f3_68251 = c[1]; 
return ({ const Value t150887 = global(NM(154), SITE(101744)); ({ const Value t150888[] = {made(SHAPE(11), {n3_68250}), Value(function(w11160, "", 2, {f3_68251}, 2))}; invoke(t150887, NM(100), SITE(101745), t150888, uint32_t(2)); }); });
}
// sampans 74147
Value w11225(const Call& c) { Globals& G = *now_; (void)c;     Value K_68723 = c[0]; Value i_68724 = c[1]; Value T4_68725 = c[2]; 
const Value t152076 = T4_68725; needObject(t152076); Value r_68726 = get(t152076, NM(126), SITE(102443)); const Value t152077 = K_68723; needObject(t152077); Value c2_68727 = get(t152077, NM(128), SITE(102444)); double end_68728 = (less(({ Value t152080; t152080 = ({ const Value t152084 = get(({ Value t152083 = get(K_68723, NM(372), SITE(102447)); element(t152083, get(({ const Value t152081 = get(K_68723, NM(119), SITE(102448)); ({ const Value t152082[] = {get(i_68724, NM(77), SITE(102449)), Value(12.0)}; invoke(t152081, NM(53), SITE(102450), t152082, uint32_t(2)); }); }), NM(376), SITE(102451))); }), NM(421), SITE(102452)); if (t152084.none()) goto L152079; get(t152084, NM(422), SITE(102453)); }); L152079: t152080; }), Value(1.0), 1) ? (num(({ const Value t152078[] = {get(K_68723, NM(119), SITE(102445)), get(i_68724, NM(77), SITE(102446))}; call(G.far2_477, undefined, t152078, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_68728 < 130.0)) {
return undefined;
}
{ double j_68729 = 0.0;
for (; (j_68729 < 4.0); (j_68729 = (j_68729 + 1.0))) {
{
const Value t152090 = listOf((truthy(get(K_68723, NM(523), SITE(102455))) ? listed({Value(((j_68729 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_68729) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t152086[] = {({ Value t152088 = get(K_68723, NM(123), SITE(102454)); add(t152088, Value((300.0 * num(({ const Value t152087[] = {Value((4.0 + j_68729))}; call(r_68726, undefined, t152087, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t152089[] = {Value(j_68729)}; call(r_68726, undefined, t152089, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2036, undefined, t152086, uint32_t(4)); }))); Value run9_68730 = element(t152090, 0.0); Value off3_68731 = element(t152090, 1.0); Value turned3_68732 = element(t152090, 2.0); Value z_68733 = (truthy(get(K_68723, NM(523), SITE(102457))) ? get(i_68724, NM(108), SITE(102456)) : add(Value((104.0 + (((end_68728 - 104.0) * j_68729) / 3.0))), off3_68731)); double m3_68734 = ({ Value t152091 = get(K_68723, NM(181), SITE(102458)); (num(t152091) / num(add(z_68733, get(K_68723, NM(285), SITE(102459))))); }); Value P14_68735 = ({ const Value t152092[] = {K_68723, ({ const Value t152093 = K_68723; ({ const Value t152094[] = {add(get(i_68724, NM(77), SITE(102460)), run9_68730), z_68733}; invoke(t152093, NM(296), SITE(102461), t152094, uint32_t(2)); }); }), ({ const Value t152095 = K_68723; ({ const Value t152096[] = {({ const Value t152097[] = {K_68723}; call(G.level_2291, undefined, t152097, uint32_t(1)); }), z_68733}; invoke(t152095, NM(297), SITE(102462), t152096, uint32_t(2)); }); }), Value(m3_68734), get(T4_68725, NM(48), SITE(102463)), ({ const Value t152098[] = {turned3_68732, Value(0.4)}; call(G.broad_2038, undefined, t152098, uint32_t(2)); })}; call(G.pen5_2241, undefined, t152092, uint32_t(6)); });
(void)({ const double t152099 = 0.9; set(c2_68727, NM(162), Value(t152099), SITE(102464)); t152099; });
bool barge_68736 = ((j_68729 == 3.0) && less(({ const Value t152100[] = {Value(9.0)}; call(r_68726, undefined, t152100, uint32_t(1)); }), Value(0.7), 0));
if (barge_68736) {
{
(void)({ const Value t152101 = P14_68735; ({ const Value t152102[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t152103 = T4_68725; ({ const Value t152104[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t152103, NM(240), SITE(102465), t152104, uint32_t(1)); }); })}; invoke(t152101, NM(481), SITE(102466), t152102, uint32_t(2)); }); });
(void)({ const Value t152105 = P14_68735; ({ const Value t152106[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t152107 = T4_68725; ({ const Value t152108[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t152107, NM(240), SITE(102467), t152108, uint32_t(1)); }); })}; invoke(t152105, NM(82), SITE(102468), t152106, uint32_t(5)); }); });
(void)({ const Value t152109 = P14_68735; ({ const Value t152110[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t152111 = T4_68725; ({ const Value t152112[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t152111, NM(240), SITE(102469), t152112, uint32_t(1)); }); })}; invoke(t152109, NM(245), SITE(102470), t152110, uint32_t(2)); }); });
(void)({ const Value t152113 = P14_68735; ({ const Value t152114[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t152115[] = {K_68723, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t152115, uint32_t(3)); })}; invoke(t152113, NM(82), SITE(102471), t152114, uint32_t(5)); }); });
(void)({ const Value t152116 = P14_68735; ({ const Value t152117[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t152118 = T4_68725; ({ const Value t152119[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t152118, NM(240), SITE(102472), t152119, uint32_t(1)); }); })}; invoke(t152116, NM(231), SITE(102473), t152117, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t152120[] = {K_68723, P14_68735, Value(0.0), Value(7.0), ({ const Value t152121 = T4_68725; ({ const Value t152122[] = {({ Value t152123 = G.TEAK_2280; element(t152123, j_68729); })}; invoke(t152121, NM(240), SITE(102474), t152122, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t152120, uint32_t(5)); });
if ((m3_68734 > 1.6)) {
{
Value Q2_68737 = ({ const Value t152124[] = {K_68723, ({ const Value t152125 = P14_68735; ({ const Value t152126[] = {Value((-2.4))}; invoke(t152125, NM(83), SITE(102475), t152126, uint32_t(1)); }); }), ({ const Value t152127 = P14_68735; ({ const Value t152128[] = {Value(0.6)}; invoke(t152127, NM(241), SITE(102476), t152128, uint32_t(1)); }); }), Value(m3_68734), get(T4_68725, NM(48), SITE(102477)), get(P14_68735, NM(114), SITE(102478))}; call(G.pen5_2241, undefined, t152124, uint32_t(6)); }); double w_68738 = (std::sin(({ double t152129 = (num(get(K_68723, NM(123), SITE(102479))) * 1.6); (t152129 + j_68729); })) * 0.2);
(void)({ const Value t152130 = Q2_68737; ({ const Value t152131[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t152132 = T4_68725; ({ const Value t152133[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t152132, NM(240), SITE(102480), t152133, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_68734)))}; invoke(t152130, NM(246), SITE(102481), t152131, uint32_t(3)); }); });
(void)({ const Value t152134 = Q2_68737; ({ const Value t152135[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_68738 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_68738 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t152136 = T4_68725; ({ const Value t152137[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t152136, NM(240), SITE(102482), t152137, uint32_t(1)); }); })}; invoke(t152134, NM(245), SITE(102483), t152135, uint32_t(2)); }); });
(void)({ const Value t152138 = Q2_68737; ({ const Value t152139[] = {listed({listed({listed({Value((0.2 + (w_68738 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_68738)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_68738)), Value(1.9)}), listed({Value((1.8 - w_68738)), Value((-0.7))})})}), get(T4_68725, NM(48), SITE(102484)), Value(1.0)}; invoke(t152138, NM(246), SITE(102485), t152139, uint32_t(3)); }); });
(void)({ const Value t152140[] = {K_68723, ({ const Value t152141 = Q2_68737; ({ const Value t152142[] = {Value((0.1 + (w_68738 * 0.4)))}; invoke(t152141, NM(83), SITE(102486), t152142, uint32_t(1)); }); }), ({ const Value t152143 = P14_68735; ({ const Value t152144[] = {Value(0.6)}; invoke(t152143, NM(241), SITE(102487), t152144, uint32_t(1)); }); }), Value(m3_68734), Value(1.62), Value(0.3), z_68733}; call(G.cone4_2282, undefined, t152140, uint32_t(7)); });
}
}
}
}
(void)({ const Value t152145 = P14_68735; ({ const Value t152146[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t152147 = K_68723; ({ const Value t152148[] = {({ const Value t152149 = K_68723; ({ const Value t152150[] = {get(get(K_68723, NM(171), SITE(102488)), NM(48), SITE(102489)), G.WHITE12_2231, Value((0.4 * num(get(get(K_68723, NM(171), SITE(102490)), NM(263), SITE(102491)))))}; invoke(t152149, NM(234), SITE(102492), t152150, uint32_t(3)); }); }), Value(0.35)}; invoke(t152147, NM(233), SITE(102493), t152148, uint32_t(2)); }); }), Value(0.8)}; invoke(t152145, NM(246), SITE(102494), t152146, uint32_t(3)); }); });
if (less(get(get(K_68723, NM(171), SITE(102495)), NM(203), SITE(102496)), Value(0.01), 1)) {
(void)({ const Value t152151[] = {K_68723, P14_68735, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_2278, Value(0.9), Value(2.0)}; call(G.lampRow_2292, undefined, t152151, uint32_t(6)); });
}
}
} }
return undefined;
}
// shrinerock 74303
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K_68841 = c[0]; Value i_68842 = c[1]; Value T4_68843 = c[2]; 
Value P14_68844 = ({ const Value t152453[] = {K_68841, get(T4_68843, NM(83), SITE(102693)), add(get(T4_68843, NM(8), SITE(102694)), Value(2.0)), get(T4_68843, NM(235), SITE(102695)), get(T4_68843, NM(48), SITE(102696))}; call(G.pen5_2241, undefined, t152453, uint32_t(5)); }); const Value t152454 = T4_68843; needObject(t152454); Value r_68845 = get(t152454, NM(126), SITE(102697)); const Value t152455 = K_68841; needObject(t152455); Value c2_68846 = get(t152455, NM(128), SITE(102698));
(void)({ const double t152456 = 0.9; set(c2_68846, NM(162), Value(t152456), SITE(102699)); t152456; });
(void)({ const Value t152457 = P14_68844; ({ const Value t152458[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t152459 = T4_68843; ({ const Value t152460[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t152459, NM(240), SITE(102700), t152460, uint32_t(1)); }); })}; invoke(t152457, NM(245), SITE(102701), t152458, uint32_t(2)); }); });
(void)({ const Value t152461 = P14_68844; ({ const Value t152462[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t152463 = K_68841; ({ const Value t152464[] = {G.BLACK11_2233, Value(0.3)}; invoke(t152463, NM(233), SITE(102702), t152464, uint32_t(2)); }); }), Value(0.9)}; invoke(t152461, NM(246), SITE(102703), t152462, uint32_t(3)); }); });
Value Q2_68847 = ({ const Value t152465[] = {K_68841, ({ const Value t152466 = P14_68844; ({ const Value t152467[] = {Value((-1.0))}; invoke(t152466, NM(83), SITE(102704), t152467, uint32_t(1)); }); }), ({ const Value t152468 = P14_68844; ({ const Value t152469[] = {Value(5.2)}; invoke(t152468, NM(241), SITE(102705), t152469, uint32_t(1)); }); }), get(T4_68843, NM(235), SITE(102706)), get(T4_68843, NM(48), SITE(102707))}; call(G.pen5_2241, undefined, t152465, uint32_t(5)); });
(void)({ const Value t152470 = Q2_68847; ({ const Value t152471[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t152472 = T4_68843; ({ const Value t152473[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t152472, NM(240), SITE(102708), t152473, uint32_t(1)); }); })}; invoke(t152470, NM(82), SITE(102709), t152471, uint32_t(5)); }); });
(void)({ const Value t152474 = Q2_68847; ({ const Value t152475[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t152476[] = {K_68841, Value(0.05), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t152476, uint32_t(3)); })}; invoke(t152474, NM(82), SITE(102710), t152475, uint32_t(5)); }); });
(void)({ const Value t152477 = Q2_68847; ({ const Value t152478[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t152479 = T4_68843; ({ const Value t152480[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t152479, NM(240), SITE(102711), t152480, uint32_t(1)); }); })}; invoke(t152477, NM(481), SITE(102712), t152478, uint32_t(2)); }); });
(void)({ const Value t152481[] = {K_68841, Q2_68847, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_2236, NM(1097), SITE(102713)), Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t152481, uint32_t(6)); });
(void)({ const Value t152482 = Q2_68847; ({ const Value t152483[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T4_68843, NM(48), SITE(102714)), Value(0.8)}; invoke(t152482, NM(246), SITE(102715), t152483, uint32_t(3)); }); });
for (Walk t152484(listed({Value((-2.9)), Value(2.9)})); t152484.next();) { Value d_68848 = t152484.now();
(void)({ const Value t152485 = Q2_68847; ({ const Value t152486[] = {d_68848, Value(1.6), Value(0.24), ({ const Value t152487 = T4_68843; ({ const Value t152488[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t152487, NM(240), SITE(102716), t152488, uint32_t(1)); }); })}; invoke(t152485, NM(231), SITE(102717), t152486, uint32_t(4)); }); });
}
{ double e_68849 = 0.0;
for (; (e_68849 < 4.0); (e_68849 = (e_68849 + 1.0))) {
{
Value u_68850 = ({ Value t152490 = get(K_68841, NM(123), SITE(102718)); f58(t152490, 0.16, e_68849, Value(4.0), undefined); });
(void)({ Value t152499 = ({ const Value t152491 = Q2_68847; ({ const Value t152492[] = {Value((0.6 + (std::sin(({ double t152493 = (num(u_68850) * 7.0); (t152493 + e_68849); })) * 0.4)))}; invoke(t152491, NM(83), SITE(102719), t152492, uint32_t(1)); }); }); Value t152500 = ({ const Value t152494 = Q2_68847; ({ const Value t152495[] = {Value((0.8 + (num(u_68850) * 5.0)))}; invoke(t152494, NM(241), SITE(102720), t152495, uint32_t(1)); }); }); double t152501 = ({ double t152496 = (0.12 + (num(u_68850) * 0.6)); (t152496 * num(get(T4_68843, NM(235), SITE(102721)))); }); Value t152502 = ({ const Value t152497 = K_68841; ({ const Value t152498[] = {get(get(K_68841, NM(171), SITE(102722)), NM(274), SITE(102723)), G.WHITE12_2231, Value(0.3)}; invoke(t152497, NM(234), SITE(102724), t152498, uint32_t(3)); }); }); double t152503 = (0.38 * (1.0 - num(u_68850))); f66(c2_68846, t152499, t152500, t152501, t152502, Value(t152503), Value(e_68849)); });
}
} }
(void)({ const Value t152504 = P14_68844; ({ const Value t152505[] = {({ const Value t152506[] = {get(i_68842, NM(106), SITE(102725)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_2255, undefined, t152506, uint32_t(7)); }), ({ const Value t152507 = T4_68843; ({ const Value t152508[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t152507, NM(240), SITE(102726), t152508, uint32_t(1)); }); })}; invoke(t152504, NM(245), SITE(102727), t152505, uint32_t(2)); }); });
(void)({ const Value t152509 = P14_68844; ({ const Value t152510[] = {({ const Value t152511[] = {add(get(i_68842, NM(106), SITE(102728)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_2255, undefined, t152511, uint32_t(7)); }), ({ const Value t152512 = T4_68843; ({ const Value t152513[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t152512, NM(240), SITE(102729), t152513, uint32_t(1)); }); })}; invoke(t152509, NM(245), SITE(102730), t152510, uint32_t(2)); }); });
(void)({ r_68845; undefined; });
return undefined;
}
// kmstone 74623
Value w11260(const Call& c) { Globals& G = *now_; (void)c;     Value K_69065 = c[0]; Value q2_69066 = c[1]; Value T4_69067 = c[2]; 
const Value t153199 = T4_69067; needObject(t153199); Value m3_69068 = get(t153199, NM(235), SITE(103172)); Value P14_69069 = ({ const Value t153200[] = {K_69065, get(T4_69067, NM(7), SITE(103173)), get(T4_69067, NM(8), SITE(103174)), m3_69068, get(T4_69067, NM(239), SITE(103175))}; call(G.pen5_2241, undefined, t153200, uint32_t(5)); }); Value f3_69070 = get(T4_69067, NM(161), SITE(103176)); double km_69071 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_69066, NM(77), SITE(103177))) / 1000.0))), 98.0));
(void)({ const Value t153201 = T4_69067; ({ const Value t153202[] = {get(T4_69067, NM(7), SITE(103178)), get(T4_69067, NM(8), SITE(103179)), Value(0.4)}; invoke(t153201, NM(315), SITE(103180), t153202, uint32_t(3)); }); });
(void)({ const double t153203 = 1.0; set(get(K_69065, NM(128), SITE(103181)), NM(162), Value(t153203), SITE(103182)); t153203; });
(void)({ const Value t153204 = P14_69069; ({ const Value t153205[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t153206[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_69070, undefined, t153206, uint32_t(1)); })}; invoke(t153204, NM(481), SITE(103183), t153205, uint32_t(2)); }); });
(void)({ const Value t153207 = P14_69069; ({ const Value t153208[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t153209[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_69070, undefined, t153209, uint32_t(1)); })}; invoke(t153207, NM(481), SITE(103184), t153208, uint32_t(2)); }); });
(void)({ const Value t153210 = P14_69069; ({ const Value t153211[] = {Value(toStr(Value(km_69071))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t153212 = K_69065; ({ const Value t153213[] = {G.BLACK11_2233, Value(0.8)}; invoke(t153212, NM(233), SITE(103185), t153213, uint32_t(2)); }); })}; invoke(t153210, NM(37), SITE(103186), t153211, uint32_t(5)); }); });
if (less(({ const Value t153214 = T4_69067; ({ const Value t153215[] = {Value(1.0)}; invoke(t153214, NM(126), SITE(103187), t153215, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_69072 = 0.0;
for (; (e_69072 < 5.0); (e_69072 = (e_69072 + 1.0))) {
{
double a2_69073 = (0.34 + (e_69072 * 0.07)); double h4_69074 = (0.16 + (0.2 * num(({ const Value t153217[] = {get(q2_69066, NM(110), SITE(103188)), Value(e_69072)}; call(G.hash_226, undefined, t153217, uint32_t(2)); })))); double s2_69075 = ((e_69072 - 2.0) * 0.05);
(void)({ const Value t153218 = P14_69069; ({ const Value t153219[] = {listed({listed({Value((a2_69073 - 0.025)), Value(0.0)}), listed({Value((a2_69073 + s2_69075)), Value(h4_69074)}), listed({Value((a2_69073 + 0.025)), Value(0.0)})}), ({ const Value t153220[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_69070, undefined, t153220, uint32_t(1)); }), Value(false)}; invoke(t153218, NM(245), SITE(103189), t153219, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 76188
Value w11338(const Call& c) { (void)c;   const double cy_69633 = num(c.fn->held_()[0]);  Value __69650 = c[0]; Value e_69651 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_69651) * 1.24))), Value((cy_69633 - (num(e_69651) * 0.84)))}), listed({Value(((-4.6) - (num(e_69651) * 1.24))), Value(((cy_69633 + 1.0) - (num(e_69651) * 0.84)))})});
}
// function 76773
Value w11394(const Call& c) { (void)c;   const Value l_70083 = c.fn->held_()[0];  Value e_70096 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_70083, e_70096), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_70083, e_70096), 0.0), Value(0.3)), add(element(element(l_70083, e_70096), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_70083, e_70096), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_70083, e_70096), 0.0)) - 0.3)), add(element(element(l_70083, e_70096), 1.0), Value(1.2))})})});
}
// cabbages 76869
Value w11401(const Call& c) { Globals& G = *now_; (void)c;     Value K_70164 = c[0]; Value q2_70165 = c[1]; Value T4_70166 = c[2]; 
Value f3_70167 = get(T4_70166, NM(161), SITE(105150)); const Value t156321 = K_70164; needObject(t156321); Value c2_70168 = get(t156321, NM(128), SITE(105151));
{ double j_70170 = 5.0;
for (; (j_70170 >= 0.0); (j_70170 = (j_70170 - 1.0))) {
{
Value z_70171 = ({ Value t156323 = get(q2_70165, NM(108), SITE(105152)); add(t156323, Value((j_70170 * 1.5))); }); const Value t156325 = listOf(({ const Value t156324[] = {K_70164, get(q2_70165, NM(77), SITE(105153)), z_70171}; call(G.foot4_2283, undefined, t156324, uint32_t(3)); })); Value x_70172 = element(t156325, 0.0); Value y_70173 = element(t156325, 1.0); Value m3_70174 = element(t156325, 2.0); bool on13_70175 = (Jmod(j_70170, 3.0) == 2.0); double w_70176 = (9.0 - (0.3 * j_70170));
(void)({ const Value t156327 = ({ const Value t156326[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_70167, undefined, t156326, uint32_t(1)); }); set(c2_70168, NM(25), t156327, SITE(105154)); t156327; });
(void)({ const Value t156328 = c2_70168; ({ const Value t156329[] = {Value((num(x_70172) - (w_70176 * num(m3_70174)))), Value((num(y_70173) - (0.16 * num(m3_70174)))), Value(((w_70176 * 2.0) * num(m3_70174))), Value(((0.3 * num(m3_70174)) + 1.0))}; invoke(t156328, NM(44), SITE(105155), t156329, uint32_t(4)); }); });
(void)({ const Value t156330 = c2_70168; invoke(t156330, NM(159), SITE(105156), nullptr, uint32_t(0)); });
{ double e_70177 = 0.0;
for (; (e_70177 < 26.0); (e_70177 = (e_70177 + 1.0))) {
{
Value px3_70178 = add(x_70172, Value(((((-w_70176) + 0.4) + ((e_70177 * ((2.0 * w_70176) - 0.8)) / 25.0)) * num(m3_70174))));
if (on13_70175) {
{
(void)({ const Value t156332 = c2_70168; ({ const Value t156333[] = {px3_70178, y_70173}; invoke(t156332, NM(166), SITE(105157), t156333, uint32_t(2)); }); });
(void)({ const Value t156334 = c2_70168; ({ const Value t156335[] = {Value((num(px3_70178) - (0.1 * num(m3_70174)))), Value((num(y_70173) - (0.5 * num(m3_70174))))}; invoke(t156334, NM(165), SITE(105158), t156335, uint32_t(2)); }); });
(void)({ const Value t156336 = c2_70168; ({ const Value t156337[] = {px3_70178, y_70173}; invoke(t156336, NM(166), SITE(105159), t156337, uint32_t(2)); }); });
(void)({ const Value t156338 = c2_70168; ({ const Value t156339[] = {add(px3_70178, Value((0.12 * num(m3_70174)))), Value((num(y_70173) - (0.46 * num(m3_70174))))}; invoke(t156338, NM(165), SITE(105160), t156339, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t156340 = c2_70168; ({ const Value t156341[] = {add(px3_70178, Value((0.26 * num(m3_70174)))), Value((num(y_70173) - (0.16 * num(m3_70174))))}; invoke(t156340, NM(166), SITE(105161), t156341, uint32_t(2)); }); });
(void)({ const Value t156342 = c2_70168; ({ const Value t156343[] = {px3_70178, Value((num(y_70173) - (0.16 * num(m3_70174)))), Value((0.26 * num(m3_70174))), Value((0.18 * num(m3_70174))), Value(0.0), Value(0.0), Value(G.TAU40_2307)}; invoke(t156342, NM(160), SITE(105162), t156343, uint32_t(7)); }); });
}
}
}
} }
if (on13_70175) {
{
(void)({ const Value t156345 = ({ const Value t156344[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_70167, undefined, t156344, uint32_t(1)); }); set(c2_70168, NM(158), t156345, SITE(105163)); t156345; });
(void)({ const double t156346 = Jmax(1.0, (0.07 * num(m3_70174))); set(c2_70168, NM(162), Value(t156346), SITE(105164)); t156346; });
(void)({ const Value t156347 = c2_70168; invoke(t156347, NM(163), SITE(105165), nullptr, uint32_t(0)); });
(void)({ const double t156348 = 0.9; set(c2_70168, NM(162), Value(t156348), SITE(105166)); t156348; });
}
} else {
{
(void)({ const Value t156350 = ({ const Value t156349[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_70167, undefined, t156349, uint32_t(1)); }); set(c2_70168, NM(25), t156350, SITE(105167)); t156350; });
(void)({ const Value t156351 = c2_70168; invoke(t156351, NM(161), SITE(105168), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_70179 = 0.0;
for (; (e_70179 < 2.0); (e_70179 = (e_70179 + 1.0))) {
(void)({ const Value t156353[] = {K_70164, Value(({ double t156354 = (num(get(q2_70165, NM(77), SITE(105169))) - 4.0); (t156354 + (e_70179 * 7.0)); })), Value((num(get(q2_70165, NM(108), SITE(105170))) - 0.4)), ({ Value t156355 = get(q2_70165, NM(110), SITE(105171)); add(t156355, Value(e_70179)); }), made(SHAPE(4), {TX(625), Value((truthy(e_70179) ? (-1.0) : 1.0))})}; call(G.farmer_2285, undefined, t156353, uint32_t(5)); });
} }
Value P14_70169 = ({ const Value t156356[] = {K_70164, ({ Value t156357 = get(T4_70166, NM(7), SITE(105172)); add(t156357, Value((1.2 * num(get(T4_70166, NM(235), SITE(105173)))))); }), get(T4_70166, NM(8), SITE(105174)), get(T4_70166, NM(235), SITE(105175)), get(T4_70166, NM(239), SITE(105176))}; call(G.pen5_2241, undefined, t156356, uint32_t(5)); });
(void)({ const Value t156358 = P14_70169; ({ const Value t156359[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t156360[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_70167, undefined, t156360, uint32_t(1)); })}; invoke(t156358, NM(481), SITE(105177), t156359, uint32_t(2)); }); });
(void)({ const Value t156361 = P14_70169; ({ const Value t156362[] = {({ const Value t156363[] = {get(q2_70165, NM(110), SITE(105178)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t156363, uint32_t(7)); }), ({ const Value t156364[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_70167, undefined, t156364, uint32_t(1)); })}; invoke(t156361, NM(245), SITE(105179), t156362, uint32_t(2)); }); });
return undefined;
}
// tukrank 77075
Value w11416(const Call& c) { Globals& G = *now_; (void)c;     Value K_70303 = c[0]; Value q2_70304 = c[1]; Value T4_70305 = c[2]; 
double n3_70306 = (3.0 + double(i32((num(({ const Value t156754 = T4_70305; ({ const Value t156755[] = {Value(1.0)}; invoke(t156754, NM(126), SITE(105438), t156755, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_70307 = 0.0;
for (; (e_70307 < n3_70306); (e_70307 = (e_70307 + 1.0))) {
(void)({ const Value t156757 = K_70303; ({ const Value t156758[] = {made(SHAPE(476), {TX(1996), ({ Value t156759 = get(q2_70304, NM(110), SITE(105439)); add(t156759, Value(e_70307)); }), ({ Value t156760 = get(q2_70304, NM(77), SITE(105440)); add(t156760, Value(((e_70307 - (n3_70306 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t156762 = listed({TX(8042), TX(8054), TX(8055), TX(8053), TX(8102)}); element(t156762, Jmod(double(i32(num(({ Value t156761 = get(q2_70304, NM(110), SITE(105441)); add(t156761, Value(e_70307)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_70304, NM(108), SITE(105442)), ({ const Value t156763[] = {K_70303, q2_70304}; call(G.verge3_2338, undefined, t156763, uint32_t(2)); })}; invoke(t156757, NM(1476), SITE(105443), t156758, uint32_t(3)); }); });
} }
(void)({ const Value t156764 = K_70303; ({ const Value t156765[] = {Value(((num(get(q2_70304, NM(77), SITE(105444))) - (n3_70306 * 2.4)) - 1.0)), get(q2_70304, NM(108), SITE(105445)), ({ Obj* t156766 = object(4); copyInto(t156766, ({ const Value t156767 = K_70303; ({ const Value t156768[] = {get(q2_70304, NM(110), SITE(105446))}; invoke(t156767, NM(353), SITE(105447), t156768, uint32_t(1)); }); })); t156766->put(NM(113), TX(866)); t156766->put(NM(538), TX(1044)); t156766->put(NM(114), Value(1.0)); Value{t156766}; })}; invoke(t156764, NM(125), SITE(105448), t156765, uint32_t(3)); }); });
(void)({ const Value t156769 = K_70303; ({ const Value t156770[] = {Value(((num(get(q2_70304, NM(77), SITE(105449))) - (n3_70306 * 2.4)) - 2.6)), get(q2_70304, NM(108), SITE(105450)), ({ Obj* t156771 = object(3); copyInto(t156771, ({ const Value t156772 = K_70303; ({ const Value t156773[] = {add(get(q2_70304, NM(110), SITE(105451)), Value(1.0))}; invoke(t156772, NM(353), SITE(105452), t156773, uint32_t(1)); }); })); t156771->put(NM(113), TX(59)); t156771->put(NM(114), Value(1.0)); Value{t156771}; })}; invoke(t156769, NM(125), SITE(105453), t156770, uint32_t(3)); }); });
return undefined;
}
// function 77942
Value w11472(const Call& c) { (void)c;   const Value K_70660 = c.fn->held_()[0]; const Value i_70661 = c.fn->held_()[1];   
{ double e_70673 = 0.0;
for (; (e_70673 < 3.0); (e_70673 = (e_70673 + 1.0))) {
(void)({ Value t157664 = ({ Value t157662 = add(get(i_70661, NM(77), SITE(105948)), Value(27.0)); add(t157662, Value((e_70673 * 1.3))); }); double t157665 = (num(get(i_70661, NM(108), SITE(105949))) - 1.6); Value t157666 = ({ Value t157663 = get(i_70661, NM(106), SITE(105950)); add(t157663, Value(e_70673)); }); f2882(K_70660, t157664, Value(t157665), t157666, (truthy(double(i32(e_70673) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// dry 79837
Value w11610(const Call& c) { Globals& G = *now_; (void)c;     Value d_71354 = c[0]; 
return Value(((0.3 * num(({ const Value t159394[] = {d_71354}; call(G.green2_2384, undefined, t159394, uint32_t(1)); }))) - 0.08));
}
// wat 80357
Value w11675(const Call& c) { Globals& G = *now_; (void)c;     Value K_71564 = c[0]; Value i_71565 = c[1]; Value T4_71566 = c[2]; 
Value P14_71567 = ({ const Value t160033[] = {K_71564, T4_71566, i_71565}; call(G.P03_2436, undefined, t160033, uint32_t(3)); }); Value mat5_71568 = ({ const Value t160034[] = {K_71564}; call(G.near6_2238, undefined, t160034, uint32_t(1)); }); const Value t160035 = K_71564; needObject(t160035); Value L3_71569 = get(t160035, NM(171), SITE(107339)); Value gold_71570 = ({ const Value t160036[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_71568, undefined, t160036, uint32_t(1)); }); Value red_71571 = ({ const Value t160037[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_71568, undefined, t160037, uint32_t(1)); }); Value rim4_71572 = ({ const Value t160038[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_71568, undefined, t160038, uint32_t(1)); }); Value w_71573 = ({ const Value t160039[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_71568, undefined, t160039, uint32_t(1)); });
(void)({ const Value t160040 = P14_71567; ({ const Value t160041[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t160042[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_71568, undefined, t160042, uint32_t(1)); })}; invoke(t160040, NM(82), SITE(107340), t160041, uint32_t(5)); }); });
(void)({ const Value t160043 = P14_71567; ({ const Value t160044[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_71573}; invoke(t160043, NM(82), SITE(107341), t160044, uint32_t(5)); }); });
(void)({ const Value t160045 = P14_71567; ({ const Value t160046[] = {({ const Value t160049 = ({ const Value t160047 = global(NM(154), SITE(107342)); ({ const Value t160048[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w11676, "", 2, {}, 2))}; invoke(t160047, NM(100), SITE(107343), t160048, uint32_t(2)); }); }); ({ const Value t160050[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t160049, NM(386), SITE(107344), t160050, uint32_t(1)); }); }), gold_71570, Value(1.4)}; invoke(t160045, NM(246), SITE(107345), t160046, uint32_t(3)); }); });
(void)({ const Value t160051 = P14_71567; ({ const Value t160052[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_71573}; invoke(t160051, NM(82), SITE(107346), t160052, uint32_t(5)); }); });
{ double e_71577 = 0.0;
for (; (e_71577 < 8.0); (e_71577 = (e_71577 + 1.0))) {
{
double x_71578 = ((-13.8) + (e_71577 * 3.94));
(void)({ const Value t160054 = P14_71567; ({ const Value t160055[] = {Value((x_71578 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold_71570}; invoke(t160054, NM(82), SITE(107347), t160055, uint32_t(5)); }); });
(void)({ const Value t160056 = P14_71567; ({ const Value t160057[] = {listed({listed({Value((x_71578 - 0.7)), Value(8.9)}), listed({Value(x_71578), Value(7.7)}), listed({Value((x_71578 + 0.7)), Value(8.9)})}), gold_71570, Value(false)}; invoke(t160056, NM(245), SITE(107348), t160057, uint32_t(3)); }); });
}
} }
for (Walk t160058(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t160058.next();) { Value x_71579 = t160058.now();
{
(void)({ const Value t160059 = P14_71567; ({ const Value t160060[] = {Value((num(x_71579) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t160061[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_71568, undefined, t160061, uint32_t(1)); })}; invoke(t160059, NM(82), SITE(107349), t160060, uint32_t(5)); }); });
(void)({ const Value t160062 = P14_71567; ({ const Value t160063[] = {listed({listed({Value((num(x_71579) - 0.95)), Value(6.6)}), listed({x_71579, Value(8.2)}), listed({add(x_71579, Value(0.95)), Value(6.6)})}), gold_71570}; invoke(t160062, NM(245), SITE(107350), t160063, uint32_t(2)); }); });
}
}
(void)({ const Value t160064 = P14_71567; ({ const Value t160065[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t160066 = K_71564; ({ const Value t160067[] = {({ const Value t160068 = K_71564; ({ const Value t160069[] = {({ const Value t160070 = L3_71569; ({ const Value t160071[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t160070, NM(267), SITE(107351), t160071, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L3_71569, NM(203), SITE(107352)))))}; invoke(t160068, NM(234), SITE(107353), t160069, uint32_t(3)); }); })}; invoke(t160066, NM(233), SITE(107354), t160067, uint32_t(1)); }); })}; invoke(t160064, NM(82), SITE(107355), t160065, uint32_t(5)); }); });
(void)({ const Value t160072 = P14_71567; ({ const Value t160073[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold_71570}; invoke(t160072, NM(245), SITE(107356), t160073, uint32_t(2)); }); });

(void)f11677(17.6, 8.6, 3.0, 0.55, P14_71567, red_71571, rim4_71572, T4_71566, gold_71570);
(void)f11677(14.0, 11.0, 3.2, 0.5, P14_71567, red_71571, rim4_71572, T4_71566, gold_71570);
(void)({ const Value t160074 = P14_71567; ({ const Value t160075[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold_71570}; invoke(t160074, NM(245), SITE(107357), t160075, uint32_t(2)); }); });
(void)({ const Value t160076 = P14_71567; ({ const Value t160077[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_71571}; invoke(t160076, NM(245), SITE(107358), t160077, uint32_t(2)); }); });
(void)({ const Value t160078 = P14_71567; ({ const Value t160079[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold_71570, Value(false)}; invoke(t160078, NM(245), SITE(107359), t160079, uint32_t(3)); }); });
for (Walk t160080(listed({Value((-1.0)), Value(1.0)})); t160080.next();) { Value d_71585 = t160080.now();
(void)({ const Value t160081 = P14_71567; ({ const Value t160082[] = {listed({listed({Value((num(d_71585) * 7.4)), Value(11.4)}), listed({Value((num(d_71585) * 8.8)), Value(11.6), Value((num(d_71585) * 9.1)), Value(13.6)})}), null, gold_71570, Value(Jmax(1.4, (0.24 * num(get(T4_71566, NM(235), SITE(107360))))))}; invoke(t160081, NM(481), SITE(107361), t160082, uint32_t(4)); }); });
}
(void)({ const Value t160083 = P14_71567; ({ const Value t160084[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold_71570}; invoke(t160083, NM(245), SITE(107362), t160084, uint32_t(2)); }); });
if (less(get(L3_71569, NM(203), SITE(107363)), Value(0.02), 1)) {
{
(void)({ const Value t160085[] = {K_71564, ({ const Value t160086 = P14_71567; ({ const Value t160087[] = {Value(0.0)}; invoke(t160086, NM(83), SITE(107364), t160087, uint32_t(1)); }); }), ({ const Value t160088 = P14_71567; ({ const Value t160089[] = {Value(9.0)}; invoke(t160088, NM(241), SITE(107365), t160089, uint32_t(1)); }); }), Value((24.0 * num(get(T4_71566, NM(235), SITE(107366))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L3_71569, NM(203), SITE(107367)))))}; call(G.glow2_2242, undefined, t160085, uint32_t(6)); });
(void)({ const Value t160090[] = {K_71564, P14_71567, ({ const Value t160091 = global(NM(154), SITE(107368)); ({ const Value t160092[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11678, "", 2, {}, 2))}; invoke(t160091, NM(100), SITE(107369), t160092, uint32_t(2)); }); }), G.WARM11_2200, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t160090, uint32_t(6)); });
}
}
for (Walk t160093(listed({Value((-1.0)), Value(1.0)})); t160093.next();) { Value d_71588 = t160093.now();
{
(void)({ const Value t160094 = P14_71567; ({ const Value t160095[] = {listed({listed({listed({Value((num(d_71588) * 19.0)), Value(0.0)}), listed({Value((num(d_71588) * 19.0)), Value(8.0)})})}), gold_71570, Value(1.6)}; invoke(t160094, NM(246), SITE(107370), t160095, uint32_t(3)); }); });
(void)({ const Value t160096 = P14_71567; ({ const Value t160097[] = {listed({listed({Value((num(d_71588) * 19.0)), Value(8.0)}), listed({Value(((num(d_71588) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_71564, NM(123), SITE(107371))) * 2.6)))))}), listed({Value(((num(d_71588) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_71588) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_71588) * 19.0)), Value(5.6)})}), ({ const Value t160098[] = {(less(d_71588, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_71568, undefined, t160098, uint32_t(1)); })}; invoke(t160096, NM(245), SITE(107372), t160097, uint32_t(2)); }); });
}
}
if ((less(get(K_71564, NM(102), SITE(107373)), Value(5.5), 1) && less(get(K_71564, NM(102), SITE(107374)), Value(18.5), 0))) {
{ double e_71589 = 0.0;
for (; (e_71589 < 4.0); (e_71589 = (e_71589 + 1.0))) {
(void)({ const Value t160100 = K_71564; ({ const Value t160101[] = {Value(({ double t160102 = (num(get(i_71565, NM(77), SITE(107375))) - 6.0); (t160102 + (e_71589 * 3.4)); })), Value((num(get(i_71565, NM(108), SITE(107376))) - 1.2)), ({ Obj* t160103 = object(3); copyInto(t160103, ({ const Value t160104 = K_71564; ({ const Value t160105[] = {Value(double(i32(num(({ Value t160106 = get(i_71565, NM(106), SITE(107377)); add(t160106, Value(e_71589)); }))) & i32(4095.0)))}; invoke(t160104, NM(353), SITE(107378), t160105, uint32_t(1)); }); })); copyInto(t160103, ((e_71589 < 3.0) ? made(SHAPE(1806), {TX(8057), TX(8057), TX(7801)}) : Value(object()))); t160103->put(NM(114), Value((truthy(double(i32(e_71589) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t160103}; })}; invoke(t160100, NM(125), SITE(107379), t160101, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 80479
Value w11700(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71675 = c.fn->held_()[0]; const Value X_71671 = c.fn->held_()[1];  Value q2_71683 = c[0]; 
return ({ const Value t160253[] = {({ const Value t160254[] = {sd_71675, Value(610.0), Value((num(add(X_71671, q2_71683)) / 1700.0))}; call(G.noise_227, undefined, t160254, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_225, undefined, t160253, uint32_t(3)); });
}
// room 83558
Value w11919(const Call& c) { (void)c;      
return made(SHAPE(1782), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(643)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// shade 83580
Value w11923(const Call& c) { (void)c;      
return undefined;
}
// function 84616
Value w11983(const Call& c) { (void)c;     Value __73397 = c[0]; Value e_73398 = c[1]; 
return listed({Value(((-11.0) + (num(e_73398) * 1.8))), Value(3.3)});
}
// minigolf 85431
Value w12065(const Call& c) { Globals& G = *now_; (void)c;     Value K_73980 = c[0]; Value i_73981 = c[1]; Value T4_73982 = c[2]; 
Value P14_73983 = ({ const Value t167008[] = {K_73980, T4_73982}; call(G.P04_2543, undefined, t167008, uint32_t(2)); }); const Value t167009 = T4_73982; needObject(t167009); Value mat5_73984 = get(t167009, NM(240), SITE(111358)); Value r_73985 = get(t167009, NM(126), SITE(111359)); Value rock3_73986 = ({ const Value t167010[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_73984, undefined, t167010, uint32_t(1)); }); double up6_73987 = Jmod(num(({ Value t167011 = get(K_73980, NM(123), SITE(111360)); add(t167011, Value(Jmod(num(get(i_73981, NM(106), SITE(111361))), 20.0))); })), 20.0);
(void)({ const Value t167012 = P14_73983; ({ const Value t167013[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_73986}; invoke(t167012, NM(245), SITE(111362), t167013, uint32_t(2)); }); });
(void)({ const Value t167014 = P14_73983; ({ const Value t167015[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t167016[] = {K_73980, Value(0.12)}; call(G.dark2_2545, undefined, t167016, uint32_t(2)); }), Value(false)}; invoke(t167014, NM(245), SITE(111363), t167015, uint32_t(3)); }); });
Value wtr_73988 = ({ const Value t167017[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_73984, undefined, t167017, uint32_t(1)); });
(void)({ const Value t167018 = P14_73983; ({ const Value t167019[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_73988, Value(false)}; invoke(t167018, NM(245), SITE(111364), t167019, uint32_t(3)); }); });
(void)({ const Value t167020 = P14_73983; ({ const Value t167021[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t167022 = K_73980; ({ const Value t167023[] = {({ const Value t167024 = K_73980; ({ const Value t167025[] = {get(get(K_73980, NM(171), SITE(111365)), NM(274), SITE(111366)), G.WHITE16_2535, Value(0.6)}; invoke(t167024, NM(234), SITE(111367), t167025, uint32_t(3)); }); }), Value(0.7)}; invoke(t167022, NM(233), SITE(111368), t167023, uint32_t(2)); }); }), Value(1.0)}; invoke(t167020, NM(246), SITE(111369), t167021, uint32_t(3)); }); });
if ((up6_73987 < 4.0)) {
{
{ double e_73991 = 0.0;
for (; (e_73991 < 7.0); (e_73991 = (e_73991 + 1.0))) {
{
Value u_73992 = ({ Value t167027 = get(K_73980, NM(123), SITE(111370)); f58(t167027, 1.2, e_73991, Value(7.0), undefined); });
(void)({ Value t167038 = get(K_73980, NM(128), SITE(111371)); Value t167039 = ({ const Value t167028 = P14_73983; ({ const Value t167029[] = {Value(((-4.7) + (((e_73991 - 3.0) * num(u_73992)) * 1.2)))}; invoke(t167028, NM(83), SITE(111372), t167029, uint32_t(1)); }); }); Value t167040 = ({ const Value t167030 = P14_73983; ({ const Value t167031[] = {Value(({ double t167032 = (13.0 + (7.0 * num(u_73992))); (t167032 - ((5.0 * num(u_73992)) * num(u_73992))); }))}; invoke(t167030, NM(241), SITE(111373), t167031, uint32_t(1)); }); }); double t167041 = ({ double t167033 = (0.5 + (1.3 * num(u_73992))); (t167033 * num(get(P14_73983, NM(235), SITE(111374)))); }); Value t167042 = ({ const Value t167034 = K_73980; ({ const Value t167035[] = {get(get(K_73980, NM(171), SITE(111375)), NM(274), SITE(111376)), G.WHITE16_2535, Value(0.7)}; invoke(t167034, NM(234), SITE(111377), t167035, uint32_t(3)); }); }); double t167043 = ({ double t167037 = (0.5 * (1.0 - num(u_73992))); (t167037 * num(({ const Value t167036[] = {Value(Jmin(up6_73987, (4.0 - up6_73987))), Value(0.0), Value(0.8)}; call(G.ease_225, undefined, t167036, uint32_t(3)); }))); }); f66(t167038, t167039, t167040, t167041, t167042, Value(t167043), Value(e_73991)); });
}
} }
}
}
(void)({ const Value t167044 = P14_73983; ({ const Value t167045[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t167046[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_73984, undefined, t167046, uint32_t(1)); })}; invoke(t167044, NM(82), SITE(111378), t167045, uint32_t(5)); }); });
for (Walk t167047(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t167047.next();) { const Value t167048 = listOf(t167047.now()); Value x_73993 = element(t167048, 0.0); Value q2_73994 = element(t167048, 1.0);
{
(void)({ const Value t167049 = P14_73983; ({ const Value t167050[] = {listed({listed({listed({x_73993, Value(0.4)}), listed({x_73993, Value(2.6)})})}), ({ const Value t167051[] = {G.CREAM3_2542}; call(mat5_73984, undefined, t167051, uint32_t(1)); }), Value(1.2)}; invoke(t167049, NM(246), SITE(111379), t167050, uint32_t(3)); }); });
(void)({ const Value t167052 = P14_73983; ({ const Value t167053[] = {listed({listed({x_73993, Value(2.6)}), listed({add(x_73993, Value(1.1)), Value(2.2)}), listed({x_73993, Value(1.8)})}), ({ const Value t167054[] = {q2_73994}; call(mat5_73984, undefined, t167054, uint32_t(1)); })}; invoke(t167052, NM(245), SITE(111380), t167053, uint32_t(2)); }); });
}
}
Value h4_73989 = ({ const Value t167055[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_73984, undefined, t167055, uint32_t(1)); });
(void)({ const Value t167056 = P14_73983; ({ const Value t167057[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_73989}; invoke(t167056, NM(481), SITE(111381), t167057, uint32_t(2)); }); });
(void)({ const Value t167058 = P14_73983; ({ const Value t167059[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_73989, Value(Jmax(1.4, (0.34 * num(get(P14_73983, NM(235), SITE(111382))))))}; invoke(t167058, NM(246), SITE(111383), t167059, uint32_t(3)); }); });
(void)({ const Value t167060 = P14_73983; ({ const Value t167061[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t167062[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_73984, undefined, t167062, uint32_t(1)); })}; invoke(t167060, NM(245), SITE(111384), t167061, uint32_t(2)); }); });
Value b_73990 = ({ const Value t167063[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_73984, undefined, t167063, uint32_t(1)); });
(void)({ const Value t167064 = P14_73983; ({ const Value t167065[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_73990}; invoke(t167064, NM(481), SITE(111385), t167065, uint32_t(2)); }); });
(void)({ const Value t167066 = P14_73983; ({ const Value t167067[] = {Value((-12.0)), Value(4.4), Value(0.8), b_73990}; invoke(t167066, NM(231), SITE(111386), t167067, uint32_t(4)); }); });
(void)({ const Value t167068 = P14_73983; ({ const Value t167069[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t167070[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_73984, undefined, t167070, uint32_t(1)); }), Value(false)}; invoke(t167068, NM(481), SITE(111387), t167069, uint32_t(3)); }); });
(void)({ const Value t167071 = P14_73983; ({ const Value t167072[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_73990, Value(Jmax(1.8, (0.5 * num(get(P14_73983, NM(235), SITE(111388))))))}; invoke(t167071, NM(246), SITE(111389), t167072, uint32_t(3)); }); });
(void)({ const Value t167073 = P14_73983; ({ const Value t167074[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t167075[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73984, undefined, t167075, uint32_t(1)); }), Value(1.5)}; invoke(t167073, NM(246), SITE(111390), t167074, uint32_t(3)); }); });
(void)({ const Value t167076 = P14_73983; ({ const Value t167077[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t167078[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_73984, undefined, t167078, uint32_t(1)); })}; invoke(t167076, NM(82), SITE(111391), t167077, uint32_t(5)); }); });
(void)({ const Value t167079 = P14_73983; ({ const Value t167080[] = {({ Value t167081 = listed({TX(8366), TX(8367), TX(8368)}); element(t167081, Jmod(num(get(i_73981, NM(106), SITE(111392))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t167082[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_73984, undefined, t167082, uint32_t(1)); })}; invoke(t167079, NM(37), SITE(111393), t167080, uint32_t(5)); }); });
(void)({ const Value t167083[] = {K_73980, P14_73983, ({ Value t167084 = listed({TX(8366), TX(8367), TX(8368)}); element(t167084, Jmod(num(get(i_73981, NM(106), SITE(111394))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_2236, NM(1097), SITE(111395)), Value((less(get(get(K_73980, NM(171), SITE(111396)), NM(203), SITE(111397)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2244, undefined, t167083, uint32_t(8)); });
if (less(get(get(K_73980, NM(121), SITE(111398)), NM(122), SITE(111399)), Value(9.0), 1)) {
{ double e_73995 = 0.0;
for (; (e_73995 < 4.0); (e_73995 = (e_73995 + 1.0))) {
(void)({ const Value t167086 = K_73980; ({ const Value t167087[] = {Value(({ double t167088 = (num(get(i_73981, NM(77), SITE(111400))) - 24.0); (t167088 + (e_73995 * 13.0)); })), Value((num(get(i_73981, NM(108), SITE(111401))) - 1.0)), ({ Obj* t167089 = object(4); copyInto(t167089, ({ const Value t167090 = K_73980; ({ const Value t167091[] = {({ Value t167092 = get(i_73981, NM(106), SITE(111402)); add(t167092, Value(e_73995)); })}; invoke(t167090, NM(353), SITE(111403), t167091, uint32_t(1)); }); })); t167089->put(NM(113), (truthy(double(i32(e_73995) & i32(1.0))) ? TX(625) : TX(61))); t167089->put(NM(114), Value((truthy(double(i32(e_73995) & i32(1.0))) ? 1.0 : (-1.0)))); t167089->put(NM(135), Value(((e_73995 == 2.0) ? 0.7 : 1.0))); Value{t167089}; })}; invoke(t167086, NM(125), SITE(111404), t167087, uint32_t(3)); }); });
} }
}
for (Walk t167093(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t167093.next();) { Value x_73996 = t167093.now();
(void)({ double t167096 = (7.0 + (3.0 * num(({ const Value t167094[] = {add(x_73996, Value(30.0))}; call(r_73985, undefined, t167094, uint32_t(1)); })))); double t167097 = double(i32(num(add(get(i_73981, NM(106), SITE(111405)), x_73996))) & i32(1023.0)); f2912(K_73980, P14_73983, x_73996, Value(t167096), Value(t167097), ({ const Value t167095[] = {G.LEAF2_2539}; call(mat5_73984, undefined, t167095, uint32_t(1)); }), undefined); });
}
(void)({ const Value t167098[] = {K_73980, P14_73983, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t167098, uint32_t(6)); });
if (less(get(get(K_73980, NM(171), SITE(111406)), NM(203), SITE(111407)), Value(0.01), 1)) {
(void)({ const Value t167099[] = {K_73980, ({ const Value t167100 = P14_73983; ({ const Value t167101[] = {Value((-5.0))}; invoke(t167100, NM(83), SITE(111408), t167101, uint32_t(1)); }); }), ({ const Value t167102 = P14_73983; ({ const Value t167103[] = {Value(7.0)}; invoke(t167102, NM(241), SITE(111409), t167103, uint32_t(1)); }); }), Value((11.0 * num(get(P14_73983, NM(235), SITE(111410))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_73980, NM(171), SITE(111411)), NM(203), SITE(111412)))))}; call(G.glow2_2242, undefined, t167099, uint32_t(6)); });
}
return undefined;
}
// stiltcabin 85469
Value w12066(const Call& c) { Globals& G = *now_; (void)c;     Value K_73997 = c[0]; Value i_73998 = c[1]; Value T4_73999 = c[2]; 
Value P14_74000 = ({ const Value t167104[] = {K_73997, T4_73999}; call(G.P04_2543, undefined, t167104, uint32_t(2)); }); const Value t167105 = T4_73999; needObject(t167105); Value mat5_74001 = get(t167105, NM(240), SITE(111413)); Value r_74002 = get(t167105, NM(126), SITE(111414)); Value wd_74003 = ({ const Value t167106[] = {({ Value t167107 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t167107, Jmod(num(get(i_73998, NM(106), SITE(111415))), 3.0)); })}; call(mat5_74001, undefined, t167106, uint32_t(1)); }); Value tin_74004 = ({ const Value t167108[] = {({ Value t167109 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t167109, Jmod(double(i32(num(get(i_73998, NM(106), SITE(111416)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_74001, undefined, t167108, uint32_t(1)); });
(void)({ const double t167110 = 0.9; set(get(K_73997, NM(128), SITE(111417)), NM(162), Value(t167110), SITE(111418)); t167110; });
(void)({ const Value t167111 = P14_74000; ({ const Value t167112[] = {({ const Value t167113 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t167114[] = {Value(function(w12067, "", 1, {}, 2))}; invoke(t167113, NM(16), SITE(111419), t167114, uint32_t(1)); }); }), wd_74003, Value(Jmax(1.6, (0.3 * num(get(P14_74000, NM(235), SITE(111420))))))}; invoke(t167111, NM(246), SITE(111421), t167112, uint32_t(3)); }); });
(void)({ const Value t167115 = P14_74000; ({ const Value t167116[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_74003}; invoke(t167115, NM(82), SITE(111422), t167116, uint32_t(5)); }); });
(void)({ const Value t167117 = P14_74000; ({ const Value t167118[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_74003}; invoke(t167117, NM(82), SITE(111423), t167118, uint32_t(5)); }); });
if (less(get(P14_74000, NM(235), SITE(111424)), Value(3.0), 1)) {
(void)({ const Value t167119 = P14_74000; ({ const Value t167120[] = {({ const Value t167121[] = {P14_74000, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2583, undefined, t167121, uint32_t(6)); }), ({ const Value t167122[] = {K_73997, Value(0.14)}; call(G.dark2_2545, undefined, t167122, uint32_t(2)); }), Value(0.7)}; invoke(t167119, NM(246), SITE(111425), t167120, uint32_t(3)); }); });
}
(void)({ const Value t167123 = P14_74000; ({ const Value t167124[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_74004}; invoke(t167123, NM(245), SITE(111426), t167124, uint32_t(2)); }); });
(void)({ const Value t167125 = P14_74000; ({ const Value t167126[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_74003, Value(1.5)}; invoke(t167125, NM(246), SITE(111427), t167126, uint32_t(3)); }); });
for (Walk t167127(listed({Value((-4.8)), Value(1.4)})); t167127.next();) { Value x_74006 = t167127.now();
(void)({ const Value t167128 = P14_74000; ({ const Value t167129[] = {x_74006, Value(3.2), Value(1.4), Value(1.2), ({ const Value t167130[] = {K_73997, ({ const Value t167131[] = {add(x_74006, Value(9.0))}; call(r_74002, undefined, t167131, uint32_t(1)); })}; call(G.pane3_2240, undefined, t167130, uint32_t(2)); })}; invoke(t167128, NM(82), SITE(111428), t167129, uint32_t(5)); }); });
}
(void)({ const Value t167132 = P14_74000; ({ const Value t167133[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t167134[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_74001, undefined, t167134, uint32_t(1)); })}; invoke(t167132, NM(82), SITE(111429), t167133, uint32_t(5)); }); });
(void)({ const Value t167135 = P14_74000; ({ const Value t167136[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t167137[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_74001, undefined, t167137, uint32_t(1)); })}; invoke(t167135, NM(481), SITE(111430), t167136, uint32_t(3)); }); });
(void)({ const Value t167138 = P14_74000; ({ const Value t167139[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_74003, Value(Jmax(1.5, (0.3 * num(get(P14_74000, NM(235), SITE(111431))))))}; invoke(t167138, NM(246), SITE(111432), t167139, uint32_t(3)); }); });
(void)({ const Value t167140[] = {K_73997, P14_74000, Value((-21.0)), Value(5.0), ({ const Value t167141[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_74001, undefined, t167141, uint32_t(1)); }), made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2466, undefined, t167140, uint32_t(6)); });
(void)({ const Value t167142[] = {K_73997, P14_74000, listed({listed({Value(4.6), Value(4.7)})}), G.WARM16_2536, Value(1.0), Value(4.0)}; call(G.lampRow_2292, undefined, t167142, uint32_t(6)); });
if (less(get(get(K_73997, NM(171), SITE(111433)), NM(203), SITE(111434)), Value(0.02), 1)) {
{
(void)({ Value t167146 = get(K_73997, NM(128), SITE(111438)); ({ const Value t167145 = ({ const Value t167143 = K_73997; ({ const Value t167144[] = {G.WARM16_2536, Value((0.14 * num(get(get(K_73997, NM(171), SITE(111435)), NM(203), SITE(111436)))))}; invoke(t167143, NM(233), SITE(111437), t167144, uint32_t(2)); }); }); set(t167146, NM(25), t167145, SITE(111439)); t167145; }); });
(void)({ const Value t167147 = get(K_73997, NM(128), SITE(111440)); ({ const Value t167148[] = {({ const Value t167149 = P14_74000; ({ const Value t167150[] = {Value(3.6)}; invoke(t167149, NM(83), SITE(111441), t167150, uint32_t(1)); }); }), ({ const Value t167151 = P14_74000; ({ const Value t167152[] = {Value(0.0)}; invoke(t167151, NM(241), SITE(111442), t167152, uint32_t(1)); }); }), Value((2.0 * num(get(P14_74000, NM(235), SITE(111443))))), Value((3.0 * num(get(P14_74000, NM(235), SITE(111444)))))}; invoke(t167147, NM(44), SITE(111445), t167148, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t167155 = less(({ const Value t167153[] = {Value(3.0)}; call(r_74002, undefined, t167153, uint32_t(1)); }), Value(0.7), 0); !t167155 ? Value(t167155) : ({ const Value t167154[] = {K_73997}; call(G.day13_2548, undefined, t167154, uint32_t(1)); }); }))) {
{
(void)({ const Value t167156[] = {K_73997, P14_74000, Value((-15.6)), Value(0.6), ({ const Value t167157[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_74001, undefined, t167157, uint32_t(1)); }), ({ const Value t167158[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_74001, undefined, t167158, uint32_t(1)); })}; call(G.body_2553, undefined, t167156, uint32_t(6)); });
(void)({ const Value t167159 = P14_74000; ({ const Value t167160[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t167161[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_74001, undefined, t167161, uint32_t(1)); }), Value(0.9)}; invoke(t167159, NM(246), SITE(111446), t167160, uint32_t(3)); }); });
}
}
for (Walk t167162(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t167162.next();) { const Value t167163 = listOf(t167162.now()); Value x_74007 = element(t167163, 0.0); Value h4_74008 = element(t167163, 1.0);
(void)({ double t167165 = double(i32(num(add(get(i_73998, NM(106), SITE(111447)), x_74007))) & i32(1023.0)); f2912(K_73997, P14_74000, x_74007, h4_74008, Value(t167165), ({ const Value t167164[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_74001, undefined, t167164, uint32_t(1)); }), TX(8369)); });
}
return undefined;
}
// function 88274
Value w12326(const Call& c) { (void)c;     Value v_75162 = c[0]; 
return Value((num(v_75162) * 0.4));
}
// campus 88279
Value w12329(const Call& c) { (void)c;     Value r_75165 = c[0]; 
return Value((9.0 + (4.0 * num(r_75165))));
}
// P14 89622
Value f12443(Value q2_75559, Value B12_75555) { 
return (truthy(get(B12_75555, NM(115), SITE(113359))) ? listed({Value(((num(element(q2_75559, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_75559, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_75559, 2.0)) * 0.34) + 14.0))}) : q2_75559);
}
Value w12443(const Call& c) { (void)c; const Value B12_75555 = c.fn->held_()[0]; return Value(f12443(c[0], B12_75555)); }
// lamp6 90818
Value w12478(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75623 = c[0]; Value x_75624 = c[1]; Value y_75625 = c[2]; Value r_75626 = c[3]; Value col_75627 = c[4]; Value a2_75628 = c[5]; 
if (less(a2_75628, Value(0.004), 0)) {
return undefined;
}
Value g_75629 = ({ const Value t170523 = c2_75623; ({ const Value t170524[] = {x_75624, y_75625, Value(0.0), x_75624, y_75625, r_75626}; invoke(t170523, NM(42), SITE(113435), t170524, uint32_t(6)); }); });
(void)({ const Value t170525 = g_75629; ({ const Value t170526[] = {Value(0.0), ({ const Value t170527[] = {col_75627, a2_75628}; call(G.css2_1628, undefined, t170527, uint32_t(2)); })}; invoke(t170525, NM(43), SITE(113436), t170526, uint32_t(2)); }); });
(void)({ const Value t170528 = g_75629; ({ const Value t170529[] = {Value(0.35), ({ const Value t170530[] = {col_75627, Value((num(a2_75628) * 0.32))}; call(G.css2_1628, undefined, t170530, uint32_t(2)); })}; invoke(t170528, NM(43), SITE(113437), t170529, uint32_t(2)); }); });
(void)({ const Value t170531 = g_75629; ({ const Value t170532[] = {Value(1.0), ({ const Value t170533[] = {col_75627, Value(0.0)}; call(G.css2_1628, undefined, t170533, uint32_t(2)); })}; invoke(t170531, NM(43), SITE(113438), t170532, uint32_t(2)); }); });
(void)({ const Value t170534 = g_75629; set(c2_75623, NM(25), t170534, SITE(113439)); t170534; });
(void)({ const Value t170535 = c2_75623; ({ const Value t170536[] = {Value((num(x_75624) - num(r_75626))), Value((num(y_75625) - num(r_75626))), Value((2.0 * num(r_75626))), Value((2.0 * num(r_75626)))}; invoke(t170535, NM(44), SITE(113440), t170536, uint32_t(4)); }); });
return undefined;
}
// pipe 91051
Value w12490(const Call& c) { (void)c;     Value B12_75660 = c[0]; Value y_75661 = c[1]; Value q2_75662 = c[2]; Value w_75663 = c[3]; 
(void)({ const Value t170591 = B12_75660; ({ const Value t170592[] = {listed({listed({Value((-6.0)), y_75661}), listed({Value(6.0), y_75661})}), q2_75662, w_75663}; invoke(t170591, NM(48), SITE(113475), t170592, uint32_t(3)); }); });
(void)({ const Value t170593 = B12_75660; ({ const Value t170594[] = {listed({listed({Value((-6.0)), add(y_75661, Value((num(w_75663) * 0.24)))}), listed({Value(6.0), add(y_75661, Value((num(w_75663) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_75663) * 0.16)), Value(0.7)}; invoke(t170593, NM(48), SITE(113476), t170594, uint32_t(4)); }); });
{ double x_75664 = (-5.0);
for (; (x_75664 < 6.0); (void)(x_75664 = (x_75664 + 3.4))) {
(void)({ const Value t170596 = B12_75660; ({ const Value t170597[] = {Value(x_75664), Value((num(y_75661) - (num(w_75663) * 0.7))), Value(0.16), Value((num(w_75663) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t170596, NM(82), SITE(113477), t170597, uint32_t(6)); }); });
} }
return undefined;
}
// shell5 91806
Value f12538(Value x_75891, double w_75892, double H6_75893, Value c2_75882, Value P14_75880, Value wall4_75885, Value mat5_75881) { 
(void)({ const Value t171138 = c2_75882; invoke(t171138, NM(31), SITE(113746), nullptr, uint32_t(0)); });
(void)({ const Value t171139 = c2_75882; invoke(t171139, NM(159), SITE(113747), nullptr, uint32_t(0)); });
(void)({ const Value t171140 = c2_75882; ({ const Value t171141[] = {({ const Value t171142 = P14_75880; ({ const Value t171143[] = {Value(((num(x_75891) - w_75892) - 1.0))}; invoke(t171142, NM(83), SITE(113748), t171143, uint32_t(1)); }); }), ({ const Value t171144 = P14_75880; ({ const Value t171145[] = {Value(H6_75893)}; invoke(t171144, NM(241), SITE(113749), t171145, uint32_t(1)); }); }), Value((((2.0 * w_75892) + 2.0) * num(get(P14_75880, NM(235), SITE(113750))))), Value(((H6_75893 * num(get(P14_75880, NM(235), SITE(113751)))) + 2.0))}; invoke(t171140, NM(214), SITE(113752), t171141, uint32_t(4)); }); });
(void)({ const Value t171146 = c2_75882; invoke(t171146, NM(290), SITE(113753), nullptr, uint32_t(0)); });
(void)({ const Value t171147 = P14_75880; ({ const Value t171148[] = {listed({listed({Value((num(x_75891) - w_75892)), Value(0.0)}), listed({Value((num(x_75891) - w_75892)), Value(4.6), Value((num(x_75891) - (w_75892 * 0.5))), Value(6.2)}), listed({x_75891, Value(7.2), add(x_75891, Value((w_75892 * 0.5))), Value(6.2)}), listed({add(x_75891, Value(w_75892)), Value(4.6), add(x_75891, Value(w_75892)), Value(0.0)})}), wall4_75885}; invoke(t171147, NM(481), SITE(113754), t171148, uint32_t(2)); }); });
(void)({ const Value t171149 = c2_75882; const Value t171151 = get(t171149, NM(45), SITE(113755)); const double t171152 = (num(t171151) * 0.4); set(t171149, NM(45), Value(t171152), SITE(113756)); t171152; });
(void)({ const Value t171153 = P14_75880; ({ const Value t171154[] = {({ const Value t171155 = global(NM(154), SITE(113757)); ({ const Value t171156[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w12539, "", 2, {x_75891, Value(w_75892)}, 2))}; invoke(t171155, NM(100), SITE(113758), t171156, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t171153, NM(246), SITE(113759), t171154, uint32_t(3)); }); });
(void)({ const Value t171157 = c2_75882; const Value t171159 = get(t171157, NM(45), SITE(113760)); const double t171160 = (num(t171159) / 0.4); set(t171157, NM(45), Value(t171160), SITE(113761)); t171160; });
(void)({ const Value t171161 = c2_75882; invoke(t171161, NM(38), SITE(113762), nullptr, uint32_t(0)); });
if ((H6_75893 < 6.4)) {
(void)({ const Value t171162 = P14_75880; ({ const Value t171163[] = {listed({listed({listed({Value((num(x_75891) - (w_75892 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_75893 / 7.4), 2.0))))))), Value(H6_75893)}), listed({add(x_75891, Value((w_75892 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_75893 / 7.4), 2.0))))))), Value(H6_75893)})})}), ({ const Value t171164[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_75881, undefined, t171164, uint32_t(1)); }), Value(1.6)}; invoke(t171162, NM(246), SITE(113763), t171163, uint32_t(3)); }); });
}
return undefined;
}
// function 92319
Value w12568(const Call& c) { (void)c;     Value v_76125 = c[0]; 
return Value(Jmin(255.0, (num(v_76125) * 1.25)));
}
// span4 93952
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value d_76780 = c[0]; Value a2_76781 = c[1]; Value b_76782 = c[2]; Value c2_76783 = c[3]; Value e_76784 = c[4]; 
return Value(({ Value t173586 = ({ const Value t173584[] = {d_76780, a2_76781, b_76782}; call(G.ease_225, undefined, t173584, uint32_t(3)); }); (num(t173586) * (1.0 - num(({ const Value t173585[] = {d_76780, c2_76783, e_76784}; call(G.ease_225, undefined, t173585, uint32_t(3)); })))); }));
}
// whole 94833
Value w12776(const Call& c) { Globals& G = *now_; (void)c;     Value n3_77239 = c[0]; Value f3_77240 = c[1]; Value K_77241 = c[2]; Value P14_77242 = c[3]; Value a2_77243 = c[4]; Value w_77244 = c[5]; Value s2_77245 = c[6]; Value X_77246 = c[7]; Value o_77247 = restArgs(c, 8); 
return ({ const Value t174411[] = {K_77241, glue({n3_77239, s2_77245, TX(115), Value(Jround(num(add(X_77246, a2_77243))))}), ({ const Value t174412 = P14_77242; ({ const Value t174413[] = {Value(0.0)}; invoke(t174412, NM(83), SITE(115563), t174413, uint32_t(1)); }); }), ({ const Value t174414 = P14_77242; ({ const Value t174415[] = {Value(0.0)}; invoke(t174414, NM(241), SITE(115564), t174415, uint32_t(1)); }); }), get(P14_77242, NM(235), SITE(115565)), listed({Value((num(a2_77243) - 5.0)), Value(90.0), add(add(a2_77243, w_77244), Value(5.0)), Value(2.0)}), Value(function(w12777, "", 2, {f3_77240, a2_77243, w_77244, s2_77245, X_77246, o_77247}, 2)), Value(function(w12778, "", 1, {P14_77242}, 2))}; call(G.kept4_1684, undefined, t174411, uint32_t(8)); });
}
// rim 97920
Value w12930(const Call& c) { Globals& G = *now_; (void)c;     Value K_78281 = c[0]; Value P14_78282 = c[1]; Value a2_78283 = c[2]; Value b_78284 = c[3]; Value y_78285 = c[4]; Value seed2_78286 = c[5]; Value n3_78287 = c[6]; 
Value f3_78288 = ({ const Value t177005[] = {K_78281}; call(G.near6_2238, undefined, t177005, uint32_t(1)); });
{ Box* e_78289 = box(Value(0.0));
for (bool t177006 = false;; t177006 = true) { if (t177006) { e_78289 = box(e_78289->v); (e_78289->v = Value((num(e_78289->v) + 1.0)));
 } if (!less(e_78289->v, n3_78287, 0)) break;
{
double w_78290 = ({ double t177008 = ((num(b_78284) - num(a2_78283)) / num(n3_78287)); (t177008 * (0.42 + (0.22 * num(({ const Value t177007[] = {seed2_78286, e_78289->v, Value(11.0)}; call(G.hash_226, undefined, t177007, uint32_t(3)); }))))); });
Value x_78291 = add(a2_78283, Value((({ double t177009 = (num(b_78284) - num(a2_78283)); (t177009 * num(add(e_78289->v, Value(0.5)))); }) / num(n3_78287)))); double h4_78292 = (0.34 + (0.2 * num(({ const Value t177010[] = {seed2_78286, e_78289->v, Value(12.0)}; call(G.hash_226, undefined, t177010, uint32_t(3)); }))));
(void)({ const Value t177011 = P14_78282; ({ const Value t177012[] = {({ const Value t177013 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t177014[] = {Value(function(w12931, "", 2, {x_78291, Value(w_78290), seed2_78286, Value(reinterpret_cast<uint64_t>(e_78289), 0), y_78285, Value(h4_78292)}, 2))}; invoke(t177013, NM(16), SITE(116885), t177014, uint32_t(1)); }); }), ({ const Value t177015[] = {(truthy(({ const bool t177017 = less(get(K_78281, NM(332), SITE(116886)), Value(0.4), 1); !t177017 ? Value(t177017) : Value(double(i32(num(e_78289->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t177016 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t177016, Jmod(num(e_78289->v), 3.0)); }))}; call(f3_78288, undefined, t177015, uint32_t(1)); })}; invoke(t177011, NM(245), SITE(116887), t177012, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 98151
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value v_78385 = c[0]; 
return ({ const Value t177192 = ({ const Value t177190 = Value(Jround(num(({ const Value t177189[] = {v_78385, Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t177189, uint32_t(3)); })))); ({ const Value t177191[] = {Value(16.0)}; invoke(t177190, NM(986), SITE(117000), t177191, uint32_t(1)); }); }); ({ const Value t177193[] = {Value(2.0), TX(10)}; invoke(t177192, NM(987), SITE(117001), t177193, uint32_t(2)); }); });
}
// crowBird 98211
Value w12960(const Call& c) { (void)c;     Value P14_78444 = c[0]; Value a2_78445 = c[1]; Value d_78446 = c[2]; Value q2_78447 = c[3]; Value t177296 = c[4]; if (t177296.undef()) t177296 = Value(0.0); Value y_78448 = t177296; 
(void)({ const Value t177297 = P14_78444; ({ const Value t177298[] = {listed({listed({Value((num(a2_78445) - (0.26 * num(d_78446)))), add(y_78448, Value(0.16))}), listed({Value((num(a2_78445) - (0.02 * num(d_78446)))), add(y_78448, Value(0.28))}), listed({add(a2_78445, Value((0.12 * num(d_78446)))), add(y_78448, Value(0.36))}), listed({add(a2_78445, Value((0.2 * num(d_78446)))), add(y_78448, Value(0.34))}), listed({add(a2_78445, Value((0.27 * num(d_78446)))), add(y_78448, Value(0.3))}), listed({add(a2_78445, Value((0.18 * num(d_78446)))), add(y_78448, Value(0.28))}), listed({add(a2_78445, Value((0.1 * num(d_78446)))), add(y_78448, Value(0.16))}), listed({Value((num(a2_78445) - (0.06 * num(d_78446)))), add(y_78448, Value(0.12))})}), q2_78447, Value(false)}; invoke(t177297, NM(245), SITE(117050), t177298, uint32_t(3)); }); });
(void)({ const Value t177299 = P14_78444; ({ const Value t177300[] = {listed({listed({listed({a2_78445, y_78448}), listed({a2_78445, add(y_78448, Value(0.14))})}), listed({listed({add(a2_78445, Value((0.06 * num(d_78446)))), y_78448}), listed({add(a2_78445, Value((0.05 * num(d_78446)))), add(y_78448, Value(0.14))})})}), q2_78447, Value(0.8)}; invoke(t177299, NM(246), SITE(117051), t177300, uint32_t(3)); }); });
return undefined;
}
// ricework 98428
Value w12985(const Call& c) { Globals& G = *now_; (void)c;     Value K_78582 = c[0]; Value q2_78583 = c[1]; Value T4_78584 = c[2]; 
const Value t177759 = listOf(({ const Value t177757[] = {({ const Value t177758[] = {K_78582}; call(G.dayOf2_2953, undefined, t177758, uint32_t(1)); })}; call(G.crop2_2959, undefined, t177757, uint32_t(1)); })); Value k_78585 = element(t177759, 0.0); double dir_78586 = (less(({ const Value t177760 = T4_78584; ({ const Value t177761[] = {Value(1.0)}; invoke(t177760, NM(126), SITE(117304), t177761, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t177765 = listOf(({ const Value t177762[] = {get(K_78582, NM(123), SITE(117305)), Value(0.8), Value(44.0), Value((num(({ const Value t177763 = T4_78584; ({ const Value t177764[] = {Value(2.0)}; invoke(t177763, NM(126), SITE(117306), t177764, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3016, undefined, t177762, uint32_t(5)); })); Value u_78587 = element(t177765, 0.0); Value a2_78588 = element(t177765, 1.0); Value X_78589 = ({ Value t177766 = get(q2_78583, NM(77), SITE(117307)); add(t177766, Value((dir_78586 * num(u_78587)))); }); Value P14_78590 = ({ const Value t177767[] = {K_78582, ({ const Value t177768 = K_78582; ({ const Value t177769[] = {X_78589, get(q2_78583, NM(108), SITE(117308))}; invoke(t177768, NM(296), SITE(117309), t177769, uint32_t(2)); }); }), add(({ const Value t177770 = K_78582; ({ const Value t177771[] = {({ const Value t177772 = get(K_78582, NM(78), SITE(117310)); ({ const Value t177773[] = {X_78589, get(q2_78583, NM(108), SITE(117311))}; invoke(t177772, NM(53), SITE(117312), t177773, uint32_t(2)); }); }), get(q2_78583, NM(108), SITE(117313))}; invoke(t177770, NM(297), SITE(117314), t177771, uint32_t(2)); }); }), Value(1.0)), get(T4_78584, NM(235), SITE(117315)), get(T4_78584, NM(239), SITE(117316)), Value(dir_78586)}; call(G.pen6_2956, undefined, t177767, uint32_t(6)); }); Value f3_78591 = ({ const Value t177774[] = {K_78582}; call(G.near6_2238, undefined, t177774, uint32_t(1)); }); Value g_78592 = get(get(K_78582, NM(128), SITE(117317)), NM(45), SITE(117318));
(void)({ const double t177775 = 0.9; set(get(K_78582, NM(128), SITE(117319)), NM(162), Value(t177775), SITE(117320)); t177775; });
if ((equal(k_78585, TX(43)) || (equal(k_78585, TX(1984)) && less(({ const Value t177776[] = {K_78582}; call(G.dayOf2_2953, undefined, t177776, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_78593 = 0.0;
for (; (j_78593 < 2.0); (j_78593 = (j_78593 + 1.0))) {
(void)({ const Value t177778 = K_78582; ({ const Value t177779[] = {({ Value t177780 = get(q2_78583, NM(77), SITE(117321)); add(t177780, Value((j_78593 * 3.0))); }), get(q2_78583, NM(108), SITE(117322)), ({ Obj* t177781 = object(7); copyInto(t177781, ({ const Value t177782 = K_78582; ({ const Value t177783[] = {({ Value t177784 = get(q2_78583, NM(110), SITE(117323)); add(t177784, Value(j_78593)); })}; invoke(t177782, NM(353), SITE(117324), t177783, uint32_t(1)); }); })); t177781->put(NM(143), Value(2.0)); t177781->put(NM(144), TX(8640)); t177781->put(NM(113), TX(625)); t177781->put(NM(123), Value(({ double t177785 = (num(get(K_78582, NM(123), SITE(117325))) * 0.3); (t177785 + j_78593); }))); t177781->put(NM(114), Value((truthy(j_78593) ? 1.0 : (-1.0)))); t177781->put(NM(131), TX(8641)); Value{t177781}; })}; invoke(t177778, NM(125), SITE(117326), t177779, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t177787 = get(K_78582, NM(128), SITE(117327)); ({ const double t177786 = (num(g_78592) * num(a2_78588)); set(t177787, NM(45), Value(t177786), SITE(117328)); t177786; }); });
if ((equal(k_78585, TX(57)) || equal(k_78585, TX(36)))) {
{
(void)({ const Value t177788 = P14_78590; ({ const Value t177789[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t177790[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_78591, undefined, t177790, uint32_t(1)); })}; invoke(t177788, NM(82), SITE(117329), t177789, uint32_t(5)); }); });
(void)({ const Value t177791 = P14_78590; ({ const Value t177792[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t177793[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_78591, undefined, t177793, uint32_t(1)); }), Value(1.4)}; invoke(t177791, NM(246), SITE(117330), t177792, uint32_t(3)); }); });
(void)({ const Value t177794 = P14_78590; ({ const Value t177795[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t177796[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_78591, undefined, t177796, uint32_t(1)); })}; invoke(t177794, NM(231), SITE(117331), t177795, uint32_t(4)); }); });
(void)({ const Value t177797 = P14_78590; ({ const Value t177798[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t177799[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_78591, undefined, t177799, uint32_t(1)); })}; invoke(t177797, NM(231), SITE(117332), t177798, uint32_t(4)); }); });
(void)({ const Value t177800 = P14_78590; ({ const Value t177801[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t177802[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_78591, undefined, t177802, uint32_t(1)); })}; invoke(t177800, NM(245), SITE(117333), t177801, uint32_t(2)); }); });
(void)({ const Value t177803 = get(K_78582, NM(128), SITE(117334)); invoke(t177803, NM(31), SITE(117335), nullptr, uint32_t(0)); });
(void)({ const Value t177804 = get(K_78582, NM(128), SITE(117336)); ({ const Value t177805[] = {Value(0.0), Value(((-0.5) * num(get(T4_78584, NM(235), SITE(117337)))))}; invoke(t177804, NM(180), SITE(117338), t177805, uint32_t(2)); }); });
(void)({ const Value t177806 = K_78582; ({ const Value t177807[] = {X_78589, get(q2_78583, NM(108), SITE(117339)), ({ Obj* t177808 = object(5); copyInto(t177808, ({ const Value t177809 = K_78582; ({ const Value t177810[] = {get(q2_78583, NM(110), SITE(117340))}; invoke(t177809, NM(353), SITE(117341), t177810, uint32_t(1)); }); })); t177808->put(NM(143), Value(2.0)); t177808->put(NM(144), TX(8640)); t177808->put(NM(113), TX(866)); t177808->put(NM(114), Value(dir_78586)); Value{t177808}; })}; invoke(t177806, NM(125), SITE(117342), t177807, uint32_t(3)); }); });
(void)({ const Value t177811 = get(K_78582, NM(128), SITE(117343)); invoke(t177811, NM(38), SITE(117344), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t177812 = P14_78590; ({ const Value t177813[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t177814[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_78591, undefined, t177814, uint32_t(1)); })}; invoke(t177812, NM(82), SITE(117345), t177813, uint32_t(5)); }); });
(void)({ const Value t177815 = P14_78590; ({ const Value t177816[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t177817[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_78591, undefined, t177817, uint32_t(1)); })}; invoke(t177815, NM(82), SITE(117346), t177816, uint32_t(5)); }); });
(void)({ const Value t177818 = P14_78590; ({ const Value t177819[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t177820[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_78591, undefined, t177820, uint32_t(1)); })}; invoke(t177818, NM(82), SITE(117347), t177819, uint32_t(5)); }); });
(void)({ const Value t177821 = P14_78590; ({ const Value t177822[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t177823[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_78591, undefined, t177823, uint32_t(1)); })}; invoke(t177821, NM(245), SITE(117348), t177822, uint32_t(2)); }); });
(void)({ const Value t177824 = P14_78590; ({ const Value t177825[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t177826[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_78591, undefined, t177826, uint32_t(1)); })}; invoke(t177824, NM(82), SITE(117349), t177825, uint32_t(5)); }); });
(void)({ const Value t177827 = P14_78590; ({ const Value t177828[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t177829[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_78591, undefined, t177829, uint32_t(1)); }), Value(2.0)}; invoke(t177827, NM(246), SITE(117350), t177828, uint32_t(3)); }); });
}
}
(void)({ const Value t177830 = g_78592; set(get(K_78582, NM(128), SITE(117351)), NM(45), t177830, SITE(117352)); t177830; });
return undefined;
}
// frogs 98504
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value K_78634 = c[0]; Value q2_78635 = c[1]; Value T4_78636 = c[2]; 
const Value t177934 = K_78634; needObject(t177934); Value c2_78637 = get(t177934, NM(128), SITE(117397)); Value L3_78638 = get(t177934, NM(171), SITE(117398));
{ double e_78639 = 0.0;
for (; (e_78639 < 5.0); (e_78639 = (e_78639 + 1.0))) {
{
Value u_78640 = ({ Value t177936 = get(K_78634, NM(123), SITE(117399)); double t177937 = e_78639; f58(t177936, 0.35, t177937, Value(5.0), get(q2_78635, NM(110), SITE(117400))); }); Value m3_78641 = get(T4_78636, NM(235), SITE(117401)); const Value t177942 = listOf(({ const Value t177938 = T4_78636; ({ const Value t177939[] = {({ Value t177941 = get(q2_78635, NM(77), SITE(117402)); add(t177941, Value(((num(({ const Value t177940[] = {get(q2_78635, NM(110), SITE(117403)), Value(e_78639)}; call(G.hash_226, undefined, t177940, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t177938, NM(53), SITE(117404), t177939, uint32_t(1)); }); })); Value x_78642 = element(t177942, 0.0); Value y_78643 = element(t177942, 1.0);
(void)({ const Value t177947 = ({ const Value t177943 = K_78634; ({ const Value t177944[] = {({ const Value t177945 = K_78634; ({ const Value t177946[] = {get(L3_78638, NM(274), SITE(117405)), G.WHITE23_2945, Value(0.3)}; invoke(t177945, NM(234), SITE(117406), t177946, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_78640))))}; invoke(t177943, NM(233), SITE(117407), t177944, uint32_t(2)); }); }); set(c2_78637, NM(158), t177947, SITE(117408)); t177947; });
(void)({ const double t177948 = 0.8; set(c2_78637, NM(162), Value(t177948), SITE(117409)); t177948; });
(void)({ const Value t177949 = c2_78637; invoke(t177949, NM(159), SITE(117410), nullptr, uint32_t(0)); });
(void)({ const Value t177950 = c2_78637; ({ const Value t177951[] = {x_78642, y_78643, Value(((0.1 + (0.6 * num(u_78640))) * num(m3_78641))), Value(((0.02 + (0.09 * num(u_78640))) * num(m3_78641))), Value(0.0), Value(0.0), Value(G.TAU53_2944)}; invoke(t177950, NM(160), SITE(117411), t177951, uint32_t(7)); }); });
(void)({ const Value t177952 = c2_78637; invoke(t177952, NM(163), SITE(117412), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// vendrow 98618
Value w13003(const Call& c) { Globals& G = *now_; (void)c;     Value K_78732 = c[0]; Value q2_78733 = c[1]; Value T4_78734 = c[2]; 
Value P14_78735 = ({ const Value t178185[] = {K_78732, T4_78734}; call(G.at7_3111, undefined, t178185, uint32_t(2)); }); double n3_78736 = (3.0 + double(i32((num(({ const Value t178186 = T4_78734; ({ const Value t178187[] = {Value(1.0)}; invoke(t178186, NM(126), SITE(117557), t178187, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t178188 = T4_78734; ({ const Value t178189[] = {get(T4_78734, NM(7), SITE(117558)), get(T4_78734, NM(8), SITE(117559)), Value((n3_78736 * 0.55))}; invoke(t178188, NM(315), SITE(117560), t178189, uint32_t(3)); }); });
{ double e_78737 = 0.0;
for (; (e_78737 < n3_78736); (e_78737 = (e_78737 + 1.0))) {
(void)({ double t178192 = ((e_78737 - (n3_78736 / 2.0)) * 1.08); f3454(K_78732, P14_78735, Value(t178192), ({ Value t178191 = get(q2_78733, NM(110), SITE(117561)); add(t178191, Value((e_78737 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t178193 = T4_78734; ({ const Value t178194[] = {Value(2.0)}; invoke(t178193, NM(126), SITE(117562), t178194, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t178195 = K_78732; ({ const Value t178196[] = {get(q2_78733, NM(77), SITE(117563)), Value((num(get(q2_78733, NM(108), SITE(117564))) - 0.3)), ({ Obj* t178197 = object(3); copyInto(t178197, ({ const Value t178198 = K_78732; ({ const Value t178199[] = {get(q2_78733, NM(110), SITE(117565))}; invoke(t178198, NM(353), SITE(117566), t178199, uint32_t(1)); }); })); t178197->put(NM(113), TX(657)); t178197->put(NM(114), Value(1.0)); Value{t178197}; })}; invoke(t178195, NM(125), SITE(117567), t178196, uint32_t(3)); }); });
}
return undefined;
}
// one8 98654
Value f13008(Value X_78765, Value j_78766, Value dir_78767, Value u_78768, Value K_78757, Value q2_78758, Value summer3_78761, bool par_78763, Value T4_78759) { Globals& G = *now_; 
(void)({ Value t178272 = get(q2_78758, NM(108), SITE(117608)); Value t178273 = add(Value((num(get(q2_78758, NM(110), SITE(117609))) * 3.0)), j_78766); f3636(K_78757, X_78765, t178272, t178273, made(SHAPE(1919), {summer3_78761, dir_78767, (equal(u_78768, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t178271[] = {u_78768}; call(G.step3_3116, undefined, t178271, uint32_t(1)); })) * 1.25)), j_78766)), Value((equal(j_78766, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_78763 && !truthy(j_78766))) {
{
Value P14_78769 = ({ const Value t178274[] = {K_78757, ({ const Value t178275 = K_78757; ({ const Value t178276[] = {X_78765, get(q2_78758, NM(108), SITE(117610))}; invoke(t178275, NM(296), SITE(117611), t178276, uint32_t(2)); }); }), ({ const Value t178277 = K_78757; ({ const Value t178278[] = {({ const Value t178279 = get(K_78757, NM(119), SITE(117612)); ({ const Value t178280[] = {X_78765}; invoke(t178279, NM(40), SITE(117613), t178280, uint32_t(1)); }); }), get(q2_78758, NM(108), SITE(117614))}; invoke(t178277, NM(297), SITE(117615), t178278, uint32_t(2)); }); }), get(T4_78759, NM(235), SITE(117616)), get(T4_78759, NM(239), SITE(117617)), dir_78767}; call(G.pen6_2956, undefined, t178274, uint32_t(6)); }); Value f3_78770 = ({ const Value t178281[] = {K_78757}; call(G.near6_2238, undefined, t178281, uint32_t(1)); }); Value c2_78771 = ({ Value t178283 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t178283, ({ const Value t178282[] = {get(q2_78758, NM(110), SITE(117618)), Value(3.0)}; call(G.mod2_3019, undefined, t178282, uint32_t(2)); })); });
(void)({ const Value t178284 = P14_78769; ({ const Value t178285[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t178286[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78770, undefined, t178286, uint32_t(1)); }), Value(1.0)}; invoke(t178284, NM(246), SITE(117619), t178285, uint32_t(3)); }); });
(void)({ const Value t178287 = P14_78769; ({ const Value t178288[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t178289[] = {c2_78771}; call(f3_78770, undefined, t178289, uint32_t(1)); })}; invoke(t178287, NM(481), SITE(117620), t178288, uint32_t(2)); }); });
(void)({ const Value t178290 = P14_78769; ({ const Value t178291[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t178292[] = {({ const Value t178293[] = {c2_78771, G.WHITE23_2945, Value(0.4)}; call(G.rgb7_2960, undefined, t178293, uint32_t(3)); })}; call(f3_78770, undefined, t178292, uint32_t(1)); }), Value(0.8)}; invoke(t178290, NM(246), SITE(117621), t178291, uint32_t(3)); }); });
}
}
return undefined;
}
Value w13008(const Call& c) { (void)c; const Value K_78757 = c.fn->held_()[0]; const Value q2_78758 = c.fn->held_()[1]; const Value summer3_78761 = c.fn->held_()[2]; const bool par_78763 = truthy(c.fn->held_()[3]); const Value T4_78759 = c.fn->held_()[4]; return Value(f13008(c[0], c[1], c[2], c[3], K_78757, q2_78758, summer3_78761, par_78763, T4_78759)); }
// N34 99622
Value w13106(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79290 = c[0]; Value k_79291 = c[1]; Value X_79292 = c[2]; Value a2_79293 = c[3]; Value b_79294 = c[4]; Value c2_79295 = c[5]; 
return Value(({ double t179755 = ({ double t179753 = (num(({ const Value t179751[] = {sd_79290, k_79291, Value((num(X_79292) / num(a2_79293)))}; call(G.noise_227, undefined, t179751, uint32_t(3)); })) * 0.6); (t179753 + (num(({ const Value t179752[] = {sd_79290, add(k_79291, Value(40.0)), Value((num(X_79292) / num(b_79294)))}; call(G.noise_227, undefined, t179752, uint32_t(3)); })) * 0.27)); }); (t179755 + (num(({ const Value t179754[] = {sd_79290, add(k_79291, Value(80.0)), Value((num(X_79292) / num(c2_79295)))}; call(G.noise_227, undefined, t179754, uint32_t(3)); })) * 0.13)); }));
}
// species 99805
Value w13129(const Call& c) { (void)c;     Value r_79404 = c[0]; 
return (less(r_79404, Value(0.55), 0) ? listed({TX(2254), Value(5.0), Value(9.0)}) : (less(r_79404, Value(0.8), 0) ? listed({TX(2261), Value(6.0), Value(10.0)}) : listed({TX(2313), Value(5.0), Value(7.0)})));
}
// species 100133
Value w13136(const Call& c) { (void)c;     Value r_79411 = c[0]; 
return (less(r_79411, Value(0.4), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : (less(r_79411, Value(0.66), 0) ? listed({TX(2313), Value(5.0), Value(9.0)}) : (less(r_79411, Value(0.84), 0) ? listed({TX(2254), Value(6.0), Value(11.0)}) : listed({TX(8548), Value(8.0), Value(13.0)}))));
}
// function 100897
Value w13205(const Call& c) { (void)c;   const Value a2_79703 = c.fn->held_()[0]; const Value b_79704 = c.fn->held_()[1]; const Value side7_79705 = c.fn->held_()[2]; Box* out10_79706 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_79707 = c[0]; 
(void)(out10_79706->v = ({ const Value t180415 = ({ const Value t180413 = K_79707; ({ const Value t180414[] = {a2_79703, b_79704, side7_79705}; invoke(t180413, NM(1362), SITE(118924), t180414, uint32_t(3)); }); }); ({ const Value t180416[] = {Value(function(w13206, "", 1, {a2_79703, b_79704}, 2))}; invoke(t180415, NM(52), SITE(118925), t180416, uint32_t(1)); }); }));
return Value(1.0);
}
// ground 101462
Value w13233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79804 = c[0]; Value lat2_79805 = c[1]; 
Value c2_79806 = get(self, NM(128), SITE(119035)); Value p_79807 = ({ Obj* t180577 = object(4); t180577->put(NM(77), X_79804); t180577->put(NM(200), ({ const Value t180578 = get(c2_79806, NM(4), SITE(119036)); ({ const Value t180579[] = {X_79804}; invoke(t180578, NM(40), SITE(119037), t180579, uint32_t(1)); }); })); t180577->put(NM(1665), Value((num(({ const Value t180580[] = {({ const Value t180581 = get(c2_79806, NM(4), SITE(119038)); ({ const Value t180582[] = {X_79804}; invoke(t180581, NM(116), SITE(119039), t180582, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t180580, uint32_t(1)); })) - 30.0))); copyInto(t180577, ({ const Value t180583 = get(c2_79806, NM(122), SITE(119040)); ({ const Value t180584[] = {X_79804, Value(object())}; invoke(t180583, NM(981), SITE(119041), t180584, uint32_t(2)); }); })); Value{t180577}; }); Value h4_79808 = ({ const Value t180585 = c2_79806; ({ const Value t180586[] = {p_79807, Value((-1.0)), Value((-num(lat2_79805))), X_79804}; invoke(t180585, NM(1166), SITE(119042), t180586, uint32_t(4)); }); }); Value w_79809 = ({ const Value t180587 = c2_79806; ({ const Value t180588[] = {X_79804, ({ const Value t180589 = c2_79806; ({ const Value t180590[] = {p_79807, lat2_79805}; invoke(t180589, NM(3098), SITE(119043), t180590, uint32_t(2)); }); }), h4_79808}; invoke(t180587, NM(1472), SITE(119044), t180588, uint32_t(3)); }); });
return (equal(w_79809, null) ? h4_79808 : Value(Jmax(num(h4_79808), num(w_79809))));
}
// bare 101543
Value w13246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines4_79908 = c[0]; Value X_79909 = c[1]; Value z_79910 = c[2]; 
for (Walk t180733(lines4_79908); t180733.next();) { Value l_79911 = t180733.now();
if ((({ double t180734 = std::fabs((num(X_79909) - num(get(l_79911, NM(77), SITE(119131))))); (t180734 < (num(get(l_79911, NM(345), SITE(119132))) - 60.0)); }) && less(z_79910, Value(((num(get(l_79911, NM(108), SITE(119133))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// p 101707
Value f13268(double q2_80085) { 
return listed({Value((1.5 * std::cos((((q2_80085 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_80085 * M_PI) / 5.0) - 0.5)))))});
}
// P14 103135
Value w13339(const Call& c) { (void)c;   const Value X_80459 = c.fn->held_()[0]; const Value r_80462 = c.fn->held_()[1]; const Value y_80460 = c.fn->held_()[2]; const Value flat10_80464 = c.fn->held_()[3]; const Value d_80461 = c.fn->held_()[4];  const Value t181546 = listOf(c[0]); Value w_80474 = element(t181546, 0.0); Value h4_80475 = element(t181546, 1.0); Value t_80476 = c[1]; 
return listed({add(X_80459, Value(((std::cos(num(t_80476)) * num(r_80462)) * num(w_80474)))), add(y_80460, Value(((num(h4_80475) * num(r_80462)) * num(flat10_80464)))), add(d_80461, Value(((std::sin(num(t_80476)) * num(r_80462)) * num(w_80474))))});
}
// function 105770
Value w13521(const Call& c) { (void)c;   Box* l_81542 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_81545 = c[0]; Value e_81546 = c[1]; 
if (equal(what_81545, TX(2114))) {
(void)({ const Value t184296 = get(l_81542->v, NM(1044), SITE(121081)); ({ const Value t184297[] = {e_81546}; invoke(t184296, NM(2), SITE(121082), t184297, uint32_t(1)); }); });
} else {
if (equal(what_81545, TX(1793))) {
(void)({ Value t184299 = l_81542->v; ({ const Value t184298 = get(e_81546, NM(108), SITE(121083)); set(t184299, NM(1612), t184298, SITE(121084)); t184298; }); });
}
}
return undefined;
}
// function 106068
Value w13588(const Call& c) { (void)c;     Value v_81847 = c[0]; 
return Value((num(v_81847) / 255.0));
}
// wr 106096
Value f13598(Value e_81913, double o3_81914, Value r_81915, Value W8_81866) { 
Value v_81916 = ({ const Value t185001[] = {e_81913, Value(o3_81914)}; call(W8_81866, undefined, t185001, uint32_t(2)); });
return listed({({ Value t185002 = element(v_81916, 0.0); add(t185002, Value((num(r_81915) * 0.55))); }), ({ Value t185003 = element(v_81916, 1.0); add(t185003, Value((num(r_81915) * 0.5))); })});
}
// function 106497
Value w13714(const Call& c) { (void)c;   const Value o_82496 = c.fn->held_()[0];  Value f3_82499 = c[0]; 
return add(({ const Value t185656[] = {f3_82499}; call(o_82496, undefined, t185656, uint32_t(1)); }), Value(0.8));
}
// step 106686
Value w13752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t185914 = !truthy(get(self, NM(862), SITE(122130))); !t185914 ? Value(t185914) : get(self, NM(3149), SITE(122131)); }))) {
{
(void)({ const Value t185915 = self; invoke(t185915, NM(91), SITE(122132), nullptr, uint32_t(0)); });
(void)({ const Value t185917 = ({ const Value t185916 = self; invoke(t185916, NM(3149), SITE(122133), nullptr, uint32_t(0)); }); set(self, NM(862), t185917, SITE(122134)); t185917; });
(void)({ const Value t185920 = ({ Arr* t185918 = array(1); spread(t185918, ({ const Value t185919 = get(self, NM(862), SITE(122135)); invoke(t185919, NM(1296), SITE(122136), nullptr, uint32_t(0)); })); Value{t185918}; }); set(self, NM(74), t185920, SITE(122137)); t185920; });
(void)({ const double t185921 = 0.0; set(self, NM(53), Value(t185921), SITE(122138)); t185921; });
return undefined;
}
}
if (!truthy(get(self, NM(862), SITE(122139)))) {
{
(void)({ const Value t185922 = self; invoke(t185922, NM(91), SITE(122140), nullptr, uint32_t(0)); });
(void)({ const Value t185923 = get(self, NM(115), SITE(122141)); set(self, NM(3150), t185923, SITE(122142)); t185923; });
Value D9_82688 = ({ const Value t185924 = construct(global(NM(396), SITE(122143)), nullptr, uint32_t(0)); set(self, NM(862), t185924, SITE(122144)); t185924; }); Value w_82689 = get(get(self, NM(1302), SITE(122145)), NM(4), SITE(122146)); Value q2_82690 = get(self, NM(554), SITE(122147)); Value a2_82691 = ({ const Value t185926 = get(q2_82690, NM(95), SITE(122148)); !t185926.none() ? t185926 : Value(({ Value t185925 = get(q2_82690, NM(1058), SITE(122149)); (num(t185925) - num(get(q2_82690, NM(90), SITE(122150)))); })); }); Value b_82692 = ({ const Value t185928 = get(q2_82690, NM(96), SITE(122151)); !t185928.none() ? t185928 : ({ Value t185927 = get(q2_82690, NM(1058), SITE(122152)); add(t185927, get(q2_82690, NM(90), SITE(122153))); }); });
(void)({ const Value t185929 = construct(global(NM(396), SITE(122154)), nullptr, uint32_t(0)); set(self, NM(909), t185929, SITE(122155)); t185929; });
for (Walk t185930(listed({Value((-1.0)), Value(1.0)})); t185930.next();) { Value side7_82693 = t185930.now();
{
Value Q2_82694 = ({ const Value t185931[] = {w_82689, q2_82690, side7_82693}; call(G.place32_2782, undefined, t185931, uint32_t(3)); });
(void)f3225(w_82689, Q2_82694, a2_82691, b_82692, Value(function(w13753, "", 2, {Q2_82694, D9_82688, side7_82693, self}, 2)), undefined);
}
}
if (!equal(get(q2_82690, NM(56), SITE(122156)), TX(1784))) {
(void)({ const Value t185932 = self; ({ const Value t185933[] = {a2_82691, b_82692}; invoke(t185932, NM(1689), SITE(122157), t185933, uint32_t(2)); }); });
}
(void)({ const Value t185936 = ({ Arr* t185934 = array(1); spread(t185934, ({ const Value t185935 = D9_82688; invoke(t185935, NM(1296), SITE(122158), nullptr, uint32_t(0)); })); Value{t185934}; }); set(self, NM(74), t185936, SITE(122159)); t185936; });
(void)({ const double t185937 = 0.0; set(self, NM(53), Value(t185937), SITE(122160)); t185937; });
return undefined;
}
}
if (({ Value t185938 = get(self, NM(53), SITE(122161)); less(t185938, lengthOf(get(self, NM(74), SITE(122162)), SITE(122163)), 0); })) {
{
(void)({ const Value t185939 = self; ({ const Value t185940[] = {({ Value t185945 = get(self, NM(74), SITE(122164)); element(t185945, ({ const Value t185941 = self; const double t185943 = num(get(t185941, NM(53), SITE(122165))); const double t185944 = (t185943 + 1.0); set(t185941, NM(53), Value(t185944), SITE(122166)); t185943; })); })}; invoke(t185939, NM(3151), SITE(122167), t185940, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(122), SITE(122168)))) {
{
(void)({ const Value t185948 = ({ const Value t185946 = get(self, NM(74), SITE(122169)); ({ const Value t185947[] = {Value(function(w13754, "", 1, {}, 2))}; invoke(t185946, NM(52), SITE(122170), t185947, uint32_t(1)); }); }); set(self, NM(74), t185948, SITE(122171)); t185948; });
(void)({ const Value t185949 = self; invoke(t185949, NM(147), SITE(122172), nullptr, uint32_t(0)); });
(void)({ const Value t185952 = ({ const Value t185950 = get(get(self, NM(1302), SITE(122173)), NM(312), SITE(122174)); ({ const Value t185951[] = {get(self, NM(3147), SITE(122175)), get(self, NM(3148), SITE(122176))}; invoke(t185950, NM(1321), SITE(122177), t185951, uint32_t(2)); }); }); set(self, NM(122), t185952, SITE(122178)); t185952; });
(void)({ const Value t185954 = ({ const Value t185953 = get(self, NM(74), SITE(122179)); invoke(t185953, NM(211), SITE(122180), nullptr, uint32_t(0)); }); set(self, NM(3152), t185954, SITE(122181)); t185954; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3152), SITE(122182)), SITE(122183)))) {
{
(void)({ const Value t185955 = self; ({ const Value t185956[] = {({ const Value t185957 = get(self, NM(3152), SITE(122184)); invoke(t185957, NM(202), SITE(122185), nullptr, uint32_t(0)); })}; invoke(t185955, NM(448), SITE(122186), t185956, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t185958 = get(get(self, NM(1302), SITE(122187)), NM(312), SITE(122188)); ({ const Value t185959[] = {get(self, NM(122), SITE(122189))}; invoke(t185958, NM(3091), SITE(122190), t185959, uint32_t(1)); }); });
(void)({ const bool t185960 = true; set(self, NM(1879), Value(t185960), SITE(122191)); t185960; });
return undefined;
}
// paint 106738
Value w13756(const Call& c) { Globals& G = *now_; (void)c;   Box* i_82708 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_82709 = c[0]; 
return ({ const Value t186004[] = {i_82708->v, B12_82709}; call(G.bystander_2840, undefined, t186004, uint32_t(2)); });
}
// function 108052
Value w13835(const Call& c) { (void)c;     Value s2_83096 = c[0]; 
return Value((less(get(s2_83096, NM(4), SITE(122735)), Value(1.6), 1) && less(get(s2_83096, NM(182), SITE(122736)), Value(1.4), 1)));
}
// chute 108359
Value w13851(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_6651;
}
// function 111212
Value w14096(const Call& c) { (void)c;   const double k_84147 = num(c.fn->held_()[0]);  Value v_84148 = c[0]; 
return Value((num(v_84148) * k_84147));
}
// show 112350
Value w14244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85156 = c[0]; 
(void)({ const Value t190988 = self; ({ const Value t190989[] = {q2_85156}; invoke(t190988, NM(1447), SITE(126962), t190989, uint32_t(1)); }); });
(void)({ const Value t190992 = ({ const Value t190990 = get(self, NM(1321), SITE(126963)); ({ const Value t190991[] = {get(q2_85156, NM(2302), SITE(126964))}; invoke(t190990, NM(176), SITE(126965), t190991, uint32_t(1)); }); }); set(q2_85156, NM(182), t190992, SITE(126966)); t190992; });
(void)({ const double t190993 = 0.0; set(self, NM(2710), Value(t190993), SITE(126967)); t190993; });
if (truthy(get(self, NM(3227), SITE(126968)))) {
{
(void)({ const bool t190994 = false; set(self, NM(3227), Value(t190994), SITE(126969)); t190994; });
(void)({ const bool t190995 = true; set(self, NM(3216), Value(t190995), SITE(126970)); t190995; });
}
}
if (!truthy(element(get(self, NM(135), SITE(126971)), 0.0))) {
{
(void)({ const Value t190996 = q2_85156; put(get(self, NM(135), SITE(126972)), Value(0.0), t190996); t190996; });
(void)({ const double t190997 = 1.0; set(self, NM(122), Value(t190997), SITE(126973)); t190997; });
}
} else {
{
(void)({ const Value t190998 = q2_85156; put(get(self, NM(135), SITE(126974)), Value(1.0), t190998); t190998; });
(void)({ const double t190999 = 0.0; set(self, NM(122), Value(t190999), SITE(126975)); t190999; });
}
}
(void)({ const double t191000 = 0.0; set(self, NM(1136), Value(t191000), SITE(126976)); t191000; });
return undefined;
}
// e 113915
Value f14322(Value s2_85489, Value q2_85484) { 
double l_85490 = ({ const double t191742 = ({ double t191741 = ({ Value t191739 = element(s2_85489, 0.0); (num(t191739) - num(element(q2_85484, 0.0))); }); Jhypot(t191741, ({ Value t191740 = element(s2_85489, 1.0); (num(t191740) - num(element(q2_85484, 1.0))); })); }); truthy(t191742) ? t191742 : 1.0; }); double k_85491 = (Jmin(num(element(q2_85484, 2.0)), (l_85490 / 2.0)) / l_85490);
return listed({({ Value t191744 = element(q2_85484, 0.0); add(t191744, Value((({ Value t191743 = element(s2_85489, 0.0); (num(t191743) - num(element(q2_85484, 0.0))); }) * k_85491))); }), ({ Value t191746 = element(q2_85484, 1.0); add(t191746, Value((({ Value t191745 = element(s2_85489, 1.0); (num(t191745) - num(element(q2_85484, 1.0))); }) * k_85491))); })});
}
// back 114341
Value w14350(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85574 = c[0]; 
(void)({ const Value t191978[] = {P14_85574, TX(8847)}; call(G.line5_3651, undefined, t191978, uint32_t(2)); });
(void)({ const Value t191979 = P14_85574; ({ const Value t191980[] = {({ const Value t191981[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3630, undefined, t191981, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191979, NM(181), SITE(127596), t191980, uint32_t(3)); }); });
(void)({ const Value t191982 = P14_85574; ({ const Value t191983[] = {({ const Value t191984[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3628, undefined, t191984, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t191982, NM(181), SITE(127597), t191983, uint32_t(3)); }); });
(void)({ const Value t191985 = P14_85574; ({ const Value t191986[] = {({ const Value t191987[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx_3628, undefined, t191987, uint32_t(4)); }), TX(2510), Value(0.85)}; invoke(t191985, NM(181), SITE(127598), t191986, uint32_t(3)); }); });
(void)({ const Value t191988[] = {P14_85574, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8848), Value(true), Value(2.2)}; call(G.lam_6673, undefined, t191988, uint32_t(5)); });
(void)({ const Value t191989 = P14_85574; ({ const Value t191990[] = {TX(1421), ({ const Value t191991[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3628, undefined, t191991, uint32_t(5)); })}; invoke(t191989, NM(257), SITE(127599), t191990, uint32_t(2)); }); });
(void)({ const Value t191992 = P14_85574; ({ const Value t191993[] = {({ const Value t191994[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3628, undefined, t191994, uint32_t(5)); }), TX(8816)}; invoke(t191992, NM(96), SITE(127600), t191993, uint32_t(2)); }); });
return undefined;
}
// back 115277
Value w14417(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85748 = c[0]; 
Value g_85749 = ({ const Value t193022[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t193022, uint32_t(7)); });
(void)({ const Value t193023[] = {P14_85748, g_85749, Value(224.0), Value(326.0), Value(3.0)}; call(G.one6_3671, undefined, t193023, uint32_t(5)); });
(void)({ const Value t193024[] = {P14_85748, g_85749, Value(function(w14418, "", 0, {P14_85748}, 2))}; call(G.inside9_3635, undefined, t193024, uint32_t(3)); });
(void)({ const Value t193025 = P14_85748; ({ const Value t193026[] = {({ const Value t193027[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan2_3630, undefined, t193027, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.7)}; invoke(t193025, NM(183), SITE(127890), t193026, uint32_t(4)); }); });
(void)({ const Value t193028[] = {P14_85748, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents2_3691, undefined, t193028, uint32_t(6)); });
(void)({ const Value t193029[] = {P14_85748, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents2_3691, undefined, t193029, uint32_t(6)); });
(void)({ const Value t193030 = P14_85748; ({ const Value t193031[] = {TX(8921), Value(0.5), TX(2505), Value(0.4)}; invoke(t193030, NM(183), SITE(127891), t193031, uint32_t(4)); }); });
(void)({ const Value t193032 = P14_85748; ({ const Value t193033[] = {({ const Value t193034[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan2_3630, undefined, t193034, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t193032, NM(181), SITE(127892), t193033, uint32_t(3)); }); });
(void)({ const Value t193035[] = {P14_85748, Value(143.0), TX(1830)}; call(G.plate4_6677, undefined, t193035, uint32_t(3)); });
(void)({ const Value t193036[] = {P14_85748, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(8922), Value(true), Value(4.0), TX(2510)}; call(G.lam_6673, undefined, t193036, uint32_t(6)); });
(void)({ const Value t193037[] = {P14_85748, Value(44.0), Value(72.0), TX(1446), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6676, undefined, t193037, uint32_t(7)); });
(void)({ const Value t193038 = P14_85748; ({ const Value t193039[] = {({ const Value t193040[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx_3628, undefined, t193040, uint32_t(5)); }), TX(8816)}; invoke(t193038, NM(96), SITE(127893), t193039, uint32_t(2)); }); });
(void)({ const Value t193041 = P14_85748; ({ const Value t193042[] = {TX(1421), ({ const Value t193043[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx_3628, undefined, t193043, uint32_t(5)); })}; invoke(t193041, NM(257), SITE(127894), t193042, uint32_t(2)); }); });
(void)({ const Value t193044 = P14_85748; ({ const Value t193045[] = {({ const Value t193046[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx_3628, undefined, t193046, uint32_t(5)); }), TX(45)}; invoke(t193044, NM(96), SITE(127895), t193045, uint32_t(2)); }); });
(void)({ const Value t193047[] = {P14_85748, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_3643, undefined, t193047, uint32_t(4)); });
(void)({ const Value t193048 = P14_85748; ({ const Value t193049[] = {({ const Value t193050[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov_3629, undefined, t193050, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t193048, NM(96), SITE(127896), t193049, uint32_t(3)); }); });
return undefined;
}
// face 115667
Value w14447(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85814 = c[0]; 
(void)({ const Value t193477 = P14_85814; ({ const Value t193478[] = {({ const Value t193479[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3628, undefined, t193479, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193477, NM(181), SITE(128018), t193478, uint32_t(3)); }); });
(void)({ const Value t193480 = P14_85814; ({ const Value t193481[] = {({ const Value t193482[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3628, undefined, t193482, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t193480, NM(181), SITE(128019), t193481, uint32_t(3)); }); });
return undefined;
}
// front 119753
Value w14738(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86622 = c[0]; 
Value B12_86623 = ({ const Value t198737[] = {G.S46_3772, TX(9568)}; call(G.hull4_3759, undefined, t198737, uint32_t(2)); });
(void)({ const Value t198738 = P14_86622; ({ const Value t198739[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t198738, NM(539), SITE(129707), t198739, uint32_t(3)); }); });
(void)({ const Value t198740 = P14_86622; ({ const Value t198741[] = {({ const Value t198742[] = {TX(9569)}; call(G.m_3758, undefined, t198742, uint32_t(1)); }), TX(1424)}; invoke(t198740, NM(181), SITE(129708), t198741, uint32_t(2)); }); });
(void)({ const Value t198743 = P14_86622; ({ const Value t198744[] = {B12_86623}; invoke(t198743, NM(181), SITE(129709), t198744, uint32_t(1)); }); });
(void)({ const Value t198745[] = {P14_86622, B12_86623, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round10_3762, undefined, t198745, uint32_t(6)); });
(void)({ const Value t198746[] = {P14_86622, B12_86623, Value(115.0), Value(126.0), TX(1355), Value(0.16)}; call(G.band3_3763, undefined, t198746, uint32_t(6)); });
(void)({ const Value t198747 = P14_86622; ({ const Value t198748[] = {({ const Value t198749[] = {TX(9570)}; call(G.m_3758, undefined, t198749, uint32_t(1)); }), TX(1424)}; invoke(t198747, NM(181), SITE(129710), t198748, uint32_t(2)); }); });
(void)({ const Value t198750 = P14_86622; ({ const Value t198751[] = {({ const Value t198752[] = {TX(9571)}; call(G.m_3758, undefined, t198752, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t198750, NM(236), SITE(129711), t198751, uint32_t(4)); }); });
(void)({ const Value t198753 = P14_86622; ({ const Value t198754[] = {({ const Value t198755[] = {TX(9572)}; call(G.m_3758, undefined, t198755, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t198753, NM(181), SITE(129712), t198754, uint32_t(3)); }); });
(void)({ const Value t198756 = P14_86622; ({ const Value t198757[] = {({ const Value t198758[] = {TX(9573)}; call(G.s_3757, undefined, t198758, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t198756, NM(1805), SITE(129713), t198757, uint32_t(4)); }); });
(void)({ const Value t198759 = P14_86622; ({ const Value t198760[] = {({ const Value t198761[] = {TX(9574)}; call(G.s_3757, undefined, t198761, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t198759, NM(183), SITE(129714), t198760, uint32_t(4)); }); });
(void)({ const Value t198762 = P14_86622; ({ const Value t198763[] = {({ const Value t198764[] = {TX(9575)}; call(G.s_3757, undefined, t198764, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t198762, NM(183), SITE(129715), t198763, uint32_t(4)); }); });
Value K_86624 = ({ const Value t198765[] = {TX(9576)}; call(G.m_3758, undefined, t198765, uint32_t(1)); });
(void)({ const Value t198766 = P14_86622; ({ const Value t198767[] = {K_86624, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.08)}), listed({Value(0.35), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t198766, NM(236), SITE(129716), t198767, uint32_t(4)); }); });
(void)({ const Value t198768 = P14_86622; ({ const Value t198769[] = {({ const Value t198770[] = {TX(9577)}; call(G.s_3757, undefined, t198770, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t198768, NM(183), SITE(129717), t198769, uint32_t(4)); }); });
(void)({ const Value t198771 = P14_86622; ({ const Value t198772[] = {({ const Value t198773[] = {TX(9578)}; call(G.s_3757, undefined, t198773, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t198771, NM(183), SITE(129718), t198772, uint32_t(4)); }); });
(void)({ const Value t198774 = P14_86622; ({ const Value t198775[] = {({ const Value t198776[] = {TX(9579)}; call(G.s_3757, undefined, t198776, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t198774, NM(1806), SITE(129719), t198775, uint32_t(4)); }); });
(void)({ const Value t198777 = P14_86622; ({ const Value t198778[] = {({ const Value t198779[] = {TX(9580)}; call(G.s_3757, undefined, t198779, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.45)}; invoke(t198777, NM(1805), SITE(129720), t198778, uint32_t(4)); }); });
(void)({ const Value t198780 = P14_86622; ({ const Value t198781[] = {({ const Value t198782[] = {TX(9581)}; call(G.s_3757, undefined, t198782, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198780, NM(1806), SITE(129721), t198781, uint32_t(4)); }); });
Value L3_86625 = TX(9582);
(void)({ const Value t198783 = P14_86622; ({ const Value t198784[] = {({ const Value t198785[] = {L3_86625}; call(G.s_3757, undefined, t198785, uint32_t(1)); }), TX(1424)}; invoke(t198783, NM(96), SITE(129722), t198784, uint32_t(2)); }); });
(void)({ const Value t198786 = P14_86622; ({ const Value t198787[] = {({ const Value t198788[] = {TX(9583)}; call(G.s_3757, undefined, t198788, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t198786, NM(96), SITE(129723), t198787, uint32_t(2)); }); });
(void)({ const Value t198789 = P14_86622; ({ const Value t198790[] = {({ const Value t198791[] = {TX(9583)}; call(G.s_3757, undefined, t198791, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t198789, NM(1806), SITE(129724), t198790, uint32_t(4)); }); });
(void)({ const Value t198792 = P14_86622; ({ const Value t198793[] = {({ const Value t198794[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring3_3760, undefined, t198794, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t198792, NM(96), SITE(129725), t198793, uint32_t(2)); }); });
(void)({ const Value t198795 = P14_86622; ({ const Value t198796[] = {({ const Value t198797[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring3_3760, undefined, t198797, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t198795, NM(1805), SITE(129726), t198796, uint32_t(4)); }); });
(void)({ const Value t198798 = P14_86622; ({ const Value t198799[] = {TX(180), ({ const Value t198800[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3760, undefined, t198800, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t198798, NM(257), SITE(129727), t198799, uint32_t(3)); }); });
(void)({ const Value t198801 = P14_86622; ({ const Value t198802[] = {({ const Value t198803[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3760, undefined, t198803, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t198801, NM(1806), SITE(129728), t198802, uint32_t(4)); }); });
for (Walk t198804(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t198804.next();) { const Value t198805 = listOf(t198804.now()); Value x_86630 = element(t198805, 0.0); Value y_86631 = element(t198805, 1.0); Value r_86632 = element(t198805, 2.0);
{
(void)({ const Value t198806 = P14_86622; ({ const Value t198807[] = {({ const Value t198808[] = {glue({Value((num(x_86630) - num(r_86632))), TX(1), Value((num(y_86631) - 2.6)), TX(9208), add(x_86630, r_86632), TX(1), Value((num(y_86631) - 2.0)), TX(9208), Value((num(add(x_86630, r_86632)) - 0.3)), TX(1), add(y_86631, Value(1.6)), TX(197), x_86630, TX(1), Value((num(add(y_86631, r_86632)) - 0.4)), TX(197), Value(((num(x_86630) - num(r_86632)) + 0.4)), TX(1), add(y_86631, Value(0.8)), TX(9509)})}; call(G.s_3757, undefined, t198808, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t198806, NM(96), SITE(129729), t198807, uint32_t(2)); }); });
(void)({ const Value t198809 = P14_86622; ({ const Value t198810[] = {TX(180), ({ const Value t198811[] = {glue({Value(((num(x_86630) - num(r_86632)) + 1.2)), TX(1), Value((num(y_86631) - 1.8)), TX(9208), Value((num(add(x_86630, r_86632)) - 1.2)), TX(1), Value((num(y_86631) - 1.4)), TX(9208), Value((num(add(x_86630, r_86632)) - 1.4)), TX(1), add(y_86631, Value(1.0)), TX(197), x_86630, TX(1), Value((num(add(y_86631, r_86632)) - 1.5)), TX(197), Value(((num(x_86630) - num(r_86632)) + 1.5)), TX(1), add(y_86631, Value(0.4)), TX(9509)})}; call(G.s_3757, undefined, t198811, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t198809, NM(257), SITE(129730), t198810, uint32_t(3)); }); });
(void)({ const Value t198812 = P14_86622; ({ const Value t198813[] = {glue({TX(1643), x_86630, TX(1), Value((num(y_86631) - 2.0)), TX(9584), add(y_86631, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t198812, NM(1805), SITE(129731), t198813, uint32_t(4)); }); });
}
}
(void)({ const Value t198814 = P14_86622; ({ const Value t198815[] = {TX(1857), ({ const Value t198816[] = {TX(9585)}; call(G.s_3757, undefined, t198816, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t198814, NM(257), SITE(129732), t198815, uint32_t(3)); }); });
(void)({ const Value t198817 = P14_86622; ({ const Value t198818[] = {TX(8818), ({ const Value t198819[] = {TX(9586)}; call(G.s_3757, undefined, t198819, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t198817, NM(257), SITE(129733), t198818, uint32_t(3)); }); });
(void)({ const Value t198820 = P14_86622; ({ const Value t198821[] = {({ const Value t198822[] = {L3_86625}; call(G.s_3757, undefined, t198822, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t198820, NM(1805), SITE(129734), t198821, uint32_t(4)); }); });
Value M7_86626 = TX(9587);
(void)({ const Value t198823 = P14_86622; ({ const Value t198824[] = {({ const Value t198825[] = {M7_86626}; call(G.s_3757, undefined, t198825, uint32_t(1)); }), TX(1424)}; invoke(t198823, NM(96), SITE(129735), t198824, uint32_t(2)); }); });
(void)({ const Value t198826 = P14_86622; ({ const Value t198827[] = {({ const Value t198828[] = {M7_86626}; call(G.s_3757, undefined, t198828, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t198826, NM(1806), SITE(129736), t198827, uint32_t(4)); }); });
(void)({ const Value t198829 = P14_86622; ({ const Value t198830[] = {({ const Value t198831[] = {M7_86626}; call(G.s_3757, undefined, t198831, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t198829, NM(1805), SITE(129737), t198830, uint32_t(4)); }); });
(void)({ const Value t198832 = P14_86622; ({ const Value t198833[] = {({ const Value t198834[] = {TX(9588)}; call(G.s_3757, undefined, t198834, uint32_t(1)); }), Value(1.1), TX(1416), Value(0.8)}; invoke(t198832, NM(1805), SITE(129738), t198833, uint32_t(4)); }); });
{ double y_86633 = 26.0;
for (; (y_86633 < 46.0); (void)(y_86633 = (y_86633 + 2.0))) {
(void)({ const Value t198836 = P14_86622; ({ const Value t198837[] = {glue({TX(1643), ({ const Value t198838[] = {Value((46.0 + ((y_86633 - 26.0) * 0.36)))}; call(G.n2_3755, undefined, t198838, uint32_t(1)); }), TX(1), Value(y_86633), TX(2502), ({ const Value t198839[] = {Value((80.0 + Jmin(7.0, ((y_86633 - 26.0) * 0.5))))}; call(G.n2_3755, undefined, t198839, uint32_t(1)); }), TX(1), ({ const Value t198840[] = {Value((y_86633 + 2.2))}; call(G.n2_3755, undefined, t198840, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t198836, NM(1805), SITE(129739), t198837, uint32_t(4)); }); });
} }
{ double x_86634 = 48.0;
for (; (x_86634 < 84.0); (void)(x_86634 = (x_86634 + 2.6))) {
(void)({ const Value t198842 = P14_86622; ({ const Value t198843[] = {glue({TX(1643), Value(x_86634), TX(1), ({ const Value t198844[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_86634)) * 0.9)))}; call(G.n2_3755, undefined, t198844, uint32_t(1)); }), TX(2502), ({ const Value t198845[] = {Value((x_86634 + 1.0))}; call(G.n2_3755, undefined, t198845, uint32_t(1)); }), TX(1), ({ const Value t198846[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_86634)) * 2.0)))}; call(G.n2_3755, undefined, t198846, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t198842, NM(1805), SITE(129740), t198843, uint32_t(4)); }); });
} }
for (Walk t198847(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t198847.next();) { const Value t198848 = listOf(t198847.now()); Value a2_86635 = element(t198848, 0.0); Value b_86636 = element(t198848, 1.0); Value c2_86637 = element(t198848, 2.0); Value d_86638 = element(t198848, 3.0);
{
(void)({ const Value t198849 = P14_86622; ({ const Value t198850[] = {({ const Value t198851[] = {glue({a2_86635, TX(1), b_86636, TX(9208), Value((num(add(a2_86635, c2_86637)) / 2.0)), TX(1), Value((({ double t198852 = (num(b_86636) * 0.25); (t198852 + (num(d_86638) * 0.75)); }) - 0.2)), TX(197), c2_86637, TX(1), d_86638, TX(9208), Value((num(c2_86637) - 0.3)), TX(1), Value((num(d_86638) - 2.4)), TX(9208), Value((num(add(a2_86635, c2_86637)) / 2.0)), TX(1), Value((({ double t198853 = (num(b_86636) * 0.25); (t198853 + (num(d_86638) * 0.75)); }) - 2.6)), TX(197), Value((num(a2_86635) - 0.9)), TX(1), Value((num(b_86636) - 2.2)), TX(9209)})}; call(G.s_3757, undefined, t198851, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t198849, NM(96), SITE(129741), t198850, uint32_t(2)); }); });
(void)({ const Value t198854 = P14_86622; ({ const Value t198855[] = {({ const Value t198856[] = {glue({a2_86635, TX(1), b_86636, TX(9208), Value((num(add(a2_86635, c2_86637)) / 2.0)), TX(1), Value((({ double t198857 = (num(b_86636) * 0.25); (t198857 + (num(d_86638) * 0.75)); }) - 0.2)), TX(197), c2_86637, TX(1), d_86638, TX(1396)})}; call(G.s_3757, undefined, t198856, uint32_t(1)); }), Value(0.55), TX(1423), Value(0.85)}; invoke(t198854, NM(1805), SITE(129742), t198855, uint32_t(4)); }); });
}
}
Value F6_86627 = ({ const Value t198858[] = {TX(9589)}; call(G.m_3758, undefined, t198858, uint32_t(1)); }); Value I2_86628 = ({ const Value t198859[] = {TX(9590)}; call(G.m_3758, undefined, t198859, uint32_t(1)); });
(void)({ const Value t198860 = P14_86622; ({ const Value t198861[] = {F6_86627, TX(1423)}; invoke(t198860, NM(181), SITE(129743), t198861, uint32_t(2)); }); });
(void)({ const Value t198862 = P14_86622; ({ const Value t198863[] = {F6_86627, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(1575), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t198862, NM(236), SITE(129744), t198863, uint32_t(4)); }); });
(void)({ const Value t198864 = P14_86622; ({ const Value t198865[] = {F6_86627, Value(0.4), TX(2505), Value(0.8)}; invoke(t198864, NM(183), SITE(129745), t198865, uint32_t(4)); }); });
(void)({ const Value t198866 = P14_86622; ({ const Value t198867[] = {I2_86628, TX(1424)}; invoke(t198866, NM(181), SITE(129746), t198867, uint32_t(2)); }); });
(void)({ const Value t198868 = P14_86622; ({ const Value t198869[] = {I2_86628, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(1424)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t198868, NM(236), SITE(129747), t198869, uint32_t(4)); }); });
for (Walk t198870(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t198870.next();) { Value y_86639 = t198870.now();
(void)({ const Value t198871 = P14_86622; ({ const Value t198872[] = {glue({TX(1643), ({ const Value t198873[] = {Value((-(38.0 + ((num(y_86639) - 22.0) * 0.23))))}; call(G.n2_3755, undefined, t198873, uint32_t(1)); }), TX(1), y_86639, TX(9244), ({ const Value t198874[] = {Value((38.0 + ((num(y_86639) - 22.0) * 0.23)))}; call(G.n2_3755, undefined, t198874, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t198871, NM(183), SITE(129748), t198872, uint32_t(4)); }); });
}
(void)({ const Value t198875 = P14_86622; ({ const Value t198876[] = {({ const Value t198877[] = {TX(9591)}; call(G.m_3758, undefined, t198877, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t198875, NM(181), SITE(129749), t198876, uint32_t(2)); }); });
(void)({ const Value t198878 = P14_86622; ({ const Value t198879[] = {({ const Value t198880[] = {TX(9591)}; call(G.m_3758, undefined, t198880, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t198878, NM(236), SITE(129750), t198879, uint32_t(4)); }); });
for (Walk t198881(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t198881.next();) { const Value t198882 = listOf(t198881.now()); Value y_86640 = element(t198882, 0.0); Value w_86641 = element(t198882, 1.0);
{
(void)({ const Value t198883 = P14_86622; ({ const Value t198884[] = {glue({TX(1643), Value((-num(w_86641))), TX(1), y_86640, TX(9244), w_86641}), Value(0.9), TX(1423), Value(1.0)}; invoke(t198883, NM(183), SITE(129751), t198884, uint32_t(4)); }); });
(void)({ const Value t198885 = P14_86622; ({ const Value t198886[] = {glue({TX(1643), Value((-num(w_86641))), TX(1), Value((num(y_86640) - 0.55)), TX(9244), w_86641}), Value(0.35), TX(1424), Value(0.7)}; invoke(t198885, NM(183), SITE(129752), t198886, uint32_t(4)); }); });
}
}
for (Walk t198887(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t198887.next();) { const Value t198888 = listOf(t198887.now()); Value a2_86642 = element(t198888, 0.0); Value b_86643 = element(t198888, 1.0);
for (Walk t198889(listed({Value(7.2), Value(21.8), Value(36.2)})); t198889.next();) { Value x_86644 = t198889.now();
{

(void)({ const Value t198890 = P14_86622; ({ const Value t198891[] = {glue({TX(1643), f14739(a2_86642, x_86644), TX(1), a2_86642, TX(2502), f14739(b_86643, x_86644), TX(1), b_86643}), Value(0.75), TX(1423), Value(0.95)}; invoke(t198890, NM(1805), SITE(129753), t198891, uint32_t(4)); }); });
(void)({ const Value t198892 = P14_86622; ({ const Value t198893[] = {glue({TX(1643), add(f14739(a2_86642, x_86644), Value(0.5)), TX(1), a2_86642, TX(2502), add(f14739(b_86643, x_86644), Value(0.5)), TX(1), b_86643}), Value(0.3), TX(1424), Value(0.7)}; invoke(t198892, NM(1805), SITE(129754), t198893, uint32_t(4)); }); });
}
}
}
(void)({ const Value t198894 = P14_86622; ({ const Value t198895[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t198894, NM(573), SITE(129755), t198895, uint32_t(4)); }); });
(void)({ const Value t198896[] = {P14_86622, B12_86623, Value(12.0), Value(24.0), TX(1355), Value(0.16)}; call(G.band3_3763, undefined, t198896, uint32_t(6)); });
Value U2_86629 = ({ const Value t198897[] = {TX(9592)}; call(G.m_3758, undefined, t198897, uint32_t(1)); });
(void)({ const Value t198898 = P14_86622; ({ const Value t198899[] = {U2_86629, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t198898, NM(181), SITE(129756), t198899, uint32_t(2)); }); });
(void)({ const Value t198900 = P14_86622; ({ const Value t198901[] = {U2_86629, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t198900, NM(236), SITE(129757), t198901, uint32_t(4)); }); });
(void)({ const Value t198902 = P14_86622; ({ const Value t198903[] = {({ const Value t198904[] = {TX(9593)}; call(G.s_3757, undefined, t198904, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t198902, NM(183), SITE(129758), t198903, uint32_t(4)); }); });
for (Walk t198905(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t198905.next();) { const Value t198906 = listOf(t198905.now()); Value x_86647 = element(t198906, 0.0); Value y_86648 = element(t198906, 1.0);
(void)({ const Value t198907 = P14_86622; ({ const Value t198908[] = {({ const Value t198909[] = {x_86647, y_86648, Value(0.9)}; call(G.ring3_3760, undefined, t198909, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t198907, NM(1805), SITE(129759), t198908, uint32_t(4)); }); });
}
return undefined;
}
// rear 120571
Value w14764(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86832 = c[0]; 
Value B12_86833 = ({ const Value t200395[] = {G.S82_3771, TX(9854)}; call(G.hull4_3759, undefined, t200395, uint32_t(2)); });
(void)({ const Value t200396 = P14_86832; ({ const Value t200397[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t200396, NM(539), SITE(130293), t200397, uint32_t(3)); }); });
(void)({ const Value t200398 = P14_86832; ({ const Value t200399[] = {({ const Value t200400[] = {TX(9855)}; call(G.m_3758, undefined, t200400, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200398, NM(181), SITE(130294), t200399, uint32_t(2)); }); });
(void)({ const Value t200401 = P14_86832; ({ const Value t200402[] = {({ const Value t200403[] = {TX(9855)}; call(G.m_3758, undefined, t200403, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t200401, NM(236), SITE(130295), t200402, uint32_t(4)); }); });
(void)({ const Value t200404 = P14_86832; ({ const Value t200405[] = {B12_86833}; invoke(t200404, NM(181), SITE(130296), t200405, uint32_t(1)); }); });
(void)({ const Value t200406[] = {P14_86832, B12_86833, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round10_3762, undefined, t200406, uint32_t(6)); });
(void)({ const Value t200407 = P14_86832; ({ const Value t200408[] = {({ const Value t200409[] = {TX(9856)}; call(G.m_3758, undefined, t200409, uint32_t(1)); }), TX(1424)}; invoke(t200407, NM(181), SITE(130297), t200408, uint32_t(2)); }); });
(void)({ const Value t200410 = P14_86832; ({ const Value t200411[] = {({ const Value t200412[] = {TX(9857)}; call(G.m_3758, undefined, t200412, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t200410, NM(236), SITE(130298), t200411, uint32_t(4)); }); });
(void)({ const Value t200413 = P14_86832; ({ const Value t200414[] = {({ const Value t200415[] = {TX(9858)}; call(G.s_3757, undefined, t200415, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.28)}), listed({Value(0.6), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200413, NM(1806), SITE(130299), t200414, uint32_t(4)); }); });
Value G16_86834 = ({ const Value t200416[] = {TX(9859)}; call(G.s_3757, undefined, t200416, uint32_t(1)); });
(void)({ const Value t200417 = P14_86832; ({ const Value t200418[] = {G16_86834, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t200417, NM(96), SITE(130300), t200418, uint32_t(2)); }); });
(void)({ const Value t200419 = P14_86832; ({ const Value t200420[] = {G16_86834, Value(0.35), TX(1424), Value(0.7)}; invoke(t200419, NM(1805), SITE(130301), t200420, uint32_t(4)); }); });
(void)({ const Value t200421 = P14_86832; ({ const Value t200422[] = {({ const Value t200423[] = {TX(9860)}; call(G.s_3757, undefined, t200423, uint32_t(1)); }), TX(1424)}; invoke(t200421, NM(96), SITE(130302), t200422, uint32_t(2)); }); });
{ double y_86838 = 45.0;
for (; (y_86838 < 82.0); (void)(y_86838 = (y_86838 + 1.7))) {
(void)({ const Value t200425 = P14_86832; ({ const Value t200426[] = {glue({TX(9861), Value(y_86838), TX(2502), Value((88.0 + ((y_86838 - 45.0) * 0.1))), TX(1), Value(y_86838)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t200425, NM(1805), SITE(130303), t200426, uint32_t(4)); }); });
} }
for (Walk t200427(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t200427.next();) { const Value t200428 = listOf(t200427.now()); Value x_86839 = element(t200428, 0.0); Value y_86840 = element(t200428, 1.0);
(void)({ const Value t200429 = P14_86832; ({ const Value t200430[] = {({ const Value t200431[] = {x_86839, y_86840, Value(0.55)}; call(G.ring3_3760, undefined, t200431, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200429, NM(96), SITE(130304), t200430, uint32_t(3)); }); });
}
(void)({ const Value t200432 = P14_86832; ({ const Value t200433[] = {({ const Value t200434[] = {TX(9862)}; call(G.m_3758, undefined, t200434, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t200432, NM(236), SITE(130305), t200433, uint32_t(4)); }); });
(void)({ const Value t200435 = P14_86832; ({ const Value t200436[] = {TX(9863), Value(0.45), TX(2505), Value(0.7)}; invoke(t200435, NM(1805), SITE(130306), t200436, uint32_t(4)); }); });
(void)({ const Value t200437 = P14_86832; ({ const Value t200438[] = {TX(9864), Value(0.3), TX(2505), Value(0.4)}; invoke(t200437, NM(1805), SITE(130307), t200438, uint32_t(4)); }); });
(void)({ const Value t200439 = P14_86832; ({ const Value t200440[] = {({ const Value t200441[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3761, undefined, t200441, uint32_t(5)); }), TX(1424)}; invoke(t200439, NM(96), SITE(130308), t200440, uint32_t(2)); }); });
(void)({ const Value t200442 = P14_86832; ({ const Value t200443[] = {({ const Value t200444[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3761, undefined, t200444, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t200442, NM(1805), SITE(130309), t200443, uint32_t(4)); }); });
{ double y_86841 = 67.2;
for (; (y_86841 < 86.0); (void)(y_86841 = (y_86841 + 1.75))) {
{
double e_86842 = ((y_86841 < 70.0) ? ((70.0 - y_86841) * 1.0) : ((y_86841 > 82.0) ? ((y_86841 - 82.0) * 1.0) : 0.0));
(void)({ const Value t200446 = P14_86832; ({ const Value t200447[] = {glue({TX(1643), Value((3.0 + e_86842)), TX(1), Value(y_86841), TX(2502), Value((60.2 - e_86842)), TX(1), Value(y_86841)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t200446, NM(1805), SITE(130310), t200447, uint32_t(4)); }); });
}
} }
for (Walk t200448(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t200448.next();) { const Value t200449 = listOf(t200448.now()); Value x_86843 = element(t200449, 0.0); Value y_86844 = element(t200449, 1.0);
(void)({ const Value t200450 = P14_86832; ({ const Value t200451[] = {({ const Value t200452[] = {x_86843, y_86844, Value(0.5)}; call(G.ring3_3760, undefined, t200452, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200450, NM(96), SITE(130311), t200451, uint32_t(3)); }); });
}
Value L3_86835 = ({ const Value t200453[] = {TX(9865)}; call(G.s_3757, undefined, t200453, uint32_t(1)); });
(void)({ const Value t200454 = P14_86832; ({ const Value t200455[] = {TX(46), ({ const Value t200456[] = {TX(9866)}; call(G.s_3757, undefined, t200456, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t200454, NM(257), SITE(130312), t200455, uint32_t(3)); }); });
(void)({ const Value t200457 = P14_86832; ({ const Value t200458[] = {TX(1857), ({ const Value t200459[] = {TX(9867)}; call(G.s_3757, undefined, t200459, uint32_t(1)); })}; invoke(t200457, NM(257), SITE(130313), t200458, uint32_t(2)); }); });
(void)({ const Value t200460 = P14_86832; ({ const Value t200461[] = {TX(2524), ({ const Value t200462[] = {TX(9868)}; call(G.s_3757, undefined, t200462, uint32_t(1)); })}; invoke(t200460, NM(257), SITE(130314), t200461, uint32_t(2)); }); });
(void)({ const Value t200463 = P14_86832; ({ const Value t200464[] = {L3_86835, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t200463, NM(1806), SITE(130315), t200464, uint32_t(4)); }); });
(void)({ const Value t200465 = P14_86832; ({ const Value t200466[] = {TX(9869), Value(0.5), TX(1424), Value(0.7)}; invoke(t200465, NM(1805), SITE(130316), t200466, uint32_t(4)); }); });
(void)({ const Value t200467 = P14_86832; ({ const Value t200468[] = {L3_86835, Value(0.7), TX(1424), Value(0.9)}; invoke(t200467, NM(1805), SITE(130317), t200468, uint32_t(4)); }); });
(void)({ const Value t200469 = P14_86832; ({ const Value t200470[] = {({ const Value t200471[] = {TX(9870)}; call(G.s_3757, undefined, t200471, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t200469, NM(1806), SITE(130318), t200470, uint32_t(4)); }); });
(void)({ const Value t200472 = P14_86832; ({ const Value t200473[] = {TX(9871), Value(0.3), TX(2505), Value(0.4)}; invoke(t200472, NM(1805), SITE(130319), t200473, uint32_t(4)); }); });
Value U2_86836 = ({ const Value t200474[] = {TX(9872)}; call(G.m_3758, undefined, t200474, uint32_t(1)); });
(void)({ const Value t200475 = P14_86832; ({ const Value t200476[] = {U2_86836}; invoke(t200475, NM(181), SITE(130320), t200476, uint32_t(1)); }); });
(void)({ const Value t200477 = P14_86832; ({ const Value t200478[] = {U2_86836, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.35), TX(1416), Value(0.45)}), listed({Value(0.8), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t200477, NM(236), SITE(130321), t200478, uint32_t(4)); }); });
(void)({ const Value t200479 = P14_86832; ({ const Value t200480[] = {U2_86836, Value(0.4), TX(2505), Value(0.65)}; invoke(t200479, NM(183), SITE(130322), t200480, uint32_t(4)); }); });
(void)({ const Value t200481 = P14_86832; ({ const Value t200482[] = {({ const Value t200483[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3761, undefined, t200483, uint32_t(5)); }), TX(1416), Value(0.35)}; invoke(t200481, NM(181), SITE(130323), t200482, uint32_t(3)); }); });
{ double y_86845 = 46.9; double q2_86846 = 0.0;
for (; (y_86845 < 54.4); (void)(y_86845 = (y_86845 + 0.95)), (q2_86846 = (q2_86846 + 1.0))) {
{ double x_86847 = (0.55 + (Jmod(q2_86846, 2.0) * 0.55));
for (; (x_86847 < 67.6); (void)(x_86847 = (x_86847 + 1.1))) {
(void)({ const Value t200486 = P14_86832; ({ const Value t200487[] = {({ const Value t200488[] = {Value(x_86847), Value(y_86845), Value(0.34)}; call(G.ring3_3760, undefined, t200488, uint32_t(3)); }), TX(1424), Value(0.85)}; invoke(t200486, NM(96), SITE(130324), t200487, uint32_t(3)); }); });
} }
} }
(void)({ const Value t200489 = P14_86832; ({ const Value t200490[] = {({ const Value t200491[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3761, undefined, t200491, uint32_t(5)); }), Value(0.25), TX(2505), Value(0.5)}; invoke(t200489, NM(1805), SITE(130325), t200490, uint32_t(4)); }); });
(void)({ const Value t200492 = P14_86832; ({ const Value t200493[] = {TX(9873), Value(0.3), TX(2505), Value(0.4)}; invoke(t200492, NM(1805), SITE(130326), t200493, uint32_t(4)); }); });
(void)({ const Value t200494 = P14_86832; ({ const Value t200495[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t200494, NM(743), SITE(130327), t200495, uint32_t(5)); }); });
Value T4_86837 = ({ const Value t200496[] = {TX(9874)}; call(G.m_3758, undefined, t200496, uint32_t(1)); });
(void)({ const Value t200497 = P14_86832; ({ const Value t200498[] = {T4_86837}; invoke(t200497, NM(181), SITE(130328), t200498, uint32_t(1)); }); });
(void)({ const Value t200499 = P14_86832; ({ const Value t200500[] = {T4_86837, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(1416), Value(0.18)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(0.62), TX(1416), Value(0.5)}), listed({Value(0.8), TX(1416), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t200499, NM(236), SITE(130329), t200500, uint32_t(4)); }); });
(void)({ const Value t200501 = P14_86832; ({ const Value t200502[] = {TX(9875), Value(0.45), TX(2505), Value(0.8)}; invoke(t200501, NM(183), SITE(130330), t200502, uint32_t(4)); }); });
(void)({ const Value t200503 = P14_86832; ({ const Value t200504[] = {TX(9876), Value(0.25), TX(2505), Value(0.3)}; invoke(t200503, NM(183), SITE(130331), t200504, uint32_t(4)); }); });
(void)({ const Value t200505 = P14_86832; ({ const Value t200506[] = {({ const Value t200507[] = {TX(9877)}; call(G.m_3758, undefined, t200507, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t200505, NM(181), SITE(130332), t200506, uint32_t(3)); }); });
if (!truthy(get(get(P14_86832, NM(112), SITE(130333)), NM(978), SITE(130334)))) {
{
Value W8_86848 = ({ const Value t200508[] = {TX(9878)}; call(G.m_3758, undefined, t200508, uint32_t(1)); });
(void)({ const Value t200509 = P14_86832; ({ const Value t200510[] = {W8_86848}; invoke(t200509, NM(181), SITE(130335), t200510, uint32_t(1)); }); });
(void)({ const Value t200511 = P14_86832; ({ const Value t200512[] = {W8_86848, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.75)}), listed({Value(0.5), TX(1416), Value(0.38)}), listed({Value(0.85), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200511, NM(236), SITE(130336), t200512, uint32_t(4)); }); });
(void)({ const Value t200513 = P14_86832; ({ const Value t200514[] = {TX(9879), Value(0.35), TX(2505), Value(0.5)}; invoke(t200513, NM(183), SITE(130337), t200514, uint32_t(4)); }); });
(void)({ const Value t200515 = P14_86832; ({ const Value t200516[] = {TX(9880), Value(0.5), TX(1355), Value(0.7)}; invoke(t200515, NM(183), SITE(130338), t200516, uint32_t(4)); }); });
(void)({ const Value t200517 = P14_86832; ({ const Value t200518[] = {TX(9881), Value(0.4), TX(2505), Value(0.6)}; invoke(t200517, NM(183), SITE(130339), t200518, uint32_t(4)); }); });
Value V3_86849 = ({ const Value t200519[] = {TX(9882)}; call(G.s_3757, undefined, t200519, uint32_t(1)); });
(void)({ const Value t200520 = P14_86832; ({ const Value t200521[] = {V3_86849}; invoke(t200520, NM(96), SITE(130340), t200521, uint32_t(1)); }); });
(void)({ const Value t200522 = P14_86832; ({ const Value t200523[] = {V3_86849, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t200522, NM(1806), SITE(130341), t200523, uint32_t(4)); }); });
(void)({ const Value t200524 = P14_86832; ({ const Value t200525[] = {V3_86849, Value(0.35), TX(2505), Value(0.6)}; invoke(t200524, NM(1805), SITE(130342), t200525, uint32_t(4)); }); });
Value E2_86850 = ({ const Value t200526[] = {TX(9883)}; call(G.s_3757, undefined, t200526, uint32_t(1)); });
(void)({ const Value t200527 = P14_86832; ({ const Value t200528[] = {E2_86850}; invoke(t200527, NM(96), SITE(130343), t200528, uint32_t(1)); }); });
(void)({ const Value t200529 = P14_86832; ({ const Value t200530[] = {E2_86850, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200529, NM(1806), SITE(130344), t200530, uint32_t(4)); }); });
(void)({ const Value t200531 = P14_86832; ({ const Value t200532[] = {E2_86850, Value(0.35), TX(2505), Value(0.7)}; invoke(t200531, NM(1805), SITE(130345), t200532, uint32_t(4)); }); });
}
}
(void)({ const Value t200533 = P14_86832; ({ const Value t200534[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t200533, NM(573), SITE(130346), t200534, uint32_t(4)); }); });
return undefined;
}
// function 121100
Value w14780(const Call& c) { (void)c;     Value t_86975 = c[0]; 
Value c2_86976 = ({ const Value t201471 = t_86975; ({ const Value t201472[] = {TX(1396)}; invoke(t201471, NM(1059), SITE(130669), t201472, uint32_t(1)); }); }); const Value t201479 = listOf(({ const Value t201477 = ({ const Value t201475 = ({ const Value t201473 = t_86975; ({ const Value t201474[] = {TX(1396), TX(2)}; invoke(t201473, NM(1537), SITE(130670), t201474, uint32_t(2)); }); }); ({ const Value t201476[] = {TX(1)}; invoke(t201475, NM(20), SITE(130671), t201476, uint32_t(1)); }); }); ({ const Value t201478[] = {global(NM(1043), SITE(130672))}; invoke(t201477, NM(16), SITE(130673), t201478, uint32_t(1)); }); })); Value x_86977 = element(t201479, 0.0); Value y_86978 = element(t201479, 1.0);
return listed({x_86977, y_86978, c2_86976});
}
// function 121207
Value w14810(const Call& c) { (void)c;     Value p_87123 = c[0]; 
return element(p_87123, 1.0);
}
// function 122446
Value w14854(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87348 = c.fn->held_()[0];   
Value b_87349 = ({ const Value t204309[] = {TX(10601)}; call(G.shut_3784, undefined, t204309, uint32_t(1)); });
(void)({ const Value t204310 = P14_87348; ({ const Value t204311[] = {b_87349, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t204310, NM(236), SITE(131606), t204311, uint32_t(4)); }); });
(void)({ const Value t204312 = P14_87348; ({ const Value t204313[] = {({ const Value t204314[] = {TX(10602)}; call(G.run4_3785, undefined, t204314, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204312, NM(183), SITE(131607), t204313, uint32_t(4)); }); });
(void)({ const Value t204315 = P14_87348; ({ const Value t204316[] = {({ const Value t204317[] = {TX(10603)}; call(G.run4_3785, undefined, t204317, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t204315, NM(183), SITE(131608), t204316, uint32_t(4)); }); });
(void)({ const Value t204318 = P14_87348; ({ const Value t204319[] = {({ const Value t204320[] = {TX(10604)}; call(G.run4_3785, undefined, t204320, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t204318, NM(183), SITE(131609), t204319, uint32_t(4)); }); });
(void)({ const Value t204321 = P14_87348; ({ const Value t204322[] = {({ const Value t204323[] = {TX(10605)}; call(G.run4_3785, undefined, t204323, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t204321, NM(183), SITE(131610), t204322, uint32_t(4)); }); });
return undefined;
}
// bonnet 126212
Value w15018(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88243 = c[0]; 
for (Walk t210962(listed({Value((-1.0)), Value(1.0)})); t210962.next();) { Value s2_88245 = t210962.now();
{
Value d_88247 = glue({TX(1643), Value(f15019(9.0, s2_88245)), TX(11896), Value(f15019(12.0, s2_88245)), TX(11897), Value(f15019(18.0, s2_88245)), TX(11898), Value(f15019(24.0, s2_88245)), TX(11899), Value(f15019(31.0, s2_88245)), TX(11900), Value(f15019(36.0, s2_88245)), TX(11901), Value(f15019(38.0, s2_88245)), TX(11902), Value(f15019(10.0, s2_88245)), TX(11903)});
(void)({ const Value t210963 = P14_88243; ({ const Value t210964[] = {d_88247, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210963, NM(236), SITE(134103), t210964, uint32_t(4)); }); });
(void)({ const Value t210965 = P14_88243; ({ const Value t210966[] = {d_88247, Value(0.35), TX(2505), Value(0.6)}; invoke(t210965, NM(183), SITE(134104), t210966, uint32_t(4)); }); });
(void)({ const Value t210967 = P14_88243; ({ const Value t210968[] = {glue({TX(1643), Value(f15019(14.0, s2_88245)), TX(11904), Value(f15019(20.0, s2_88245)), TX(11905)}), Value(1.0), TX(2531), Value(1.0)}; invoke(t210967, NM(183), SITE(134105), t210968, uint32_t(4)); }); });
(void)({ const Value t210969 = P14_88243; ({ const Value t210970[] = {({ const Value t210971[] = {Value(f15019(20.4, s2_88245)), Value((-16.6)), Value(3.3)}; call(G.el_3868, undefined, t210971, uint32_t(3)); }), TX(2549)}; invoke(t210969, NM(181), SITE(134106), t210970, uint32_t(2)); }); });
(void)({ const Value t210972 = P14_88243; ({ const Value t210973[] = {({ const Value t210974[] = {Value(f15019(20.4, s2_88245)), Value((-16.6)), Value(3.3)}; call(G.el_3868, undefined, t210974, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2549), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210972, NM(236), SITE(134107), t210973, uint32_t(4)); }); });
(void)({ const Value t210975 = P14_88243; ({ const Value t210976[] = {({ const Value t210977[] = {Value(f15019(20.4, s2_88245)), Value((-16.6)), Value(3.3)}; call(G.el_3868, undefined, t210977, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t210975, NM(183), SITE(134108), t210976, uint32_t(4)); }); });
}
}
Value b_88244 = TX(11906);
(void)({ const Value t210978 = P14_88243; ({ const Value t210979[] = {b_88244, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210978, NM(236), SITE(134109), t210979, uint32_t(4)); }); });
(void)({ const Value t210980 = P14_88243; ({ const Value t210981[] = {b_88244, Value(0.4), TX(2505), Value(0.6)}; invoke(t210980, NM(183), SITE(134110), t210981, uint32_t(4)); }); });
for (Walk t210982(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t210982.next();) { const Value t210983 = listOf(t210982.now()); Value x02_88249 = element(t210983, 0.0); Value x12_88250 = element(t210983, 1.0);
(void)({ const Value t210984 = P14_88243; ({ const Value t210985[] = {glue({TX(1643), x02_88249, TX(11907), Value((num(add(x02_88249, x12_88250)) / 2.0)), TX(11908), x12_88250, TX(11909)}), Value(0.4), ((equal(x02_88249, Value(10.0)) || equal(x02_88249, Value(56.0))) ? TX(1416) : TX(1355)), Value(0.7)}; invoke(t210984, NM(183), SITE(134111), t210985, uint32_t(4)); }); });
}
(void)({ const Value t210986 = P14_88243; ({ const Value t210987[] = {TX(11910), Value(0.4), TX(1355), Value(0.6)}; invoke(t210986, NM(183), SITE(134112), t210987, uint32_t(4)); }); });
return undefined;
}
// dash 128400
Value w15099(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88860 = c[0]; 
Value T4_88861 = TX(12646);
(void)({ const Value t214687 = P14_88860; ({ const Value t214688[] = {T4_88861, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t214687, NM(181), SITE(135572), t214688, uint32_t(2)); }); });
(void)({ const Value t214689 = P14_88860; ({ const Value t214690[] = {TX(12647), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t214689, NM(236), SITE(135573), t214690, uint32_t(4)); }); });
Value B12_88862 = TX(12648);
(void)({ const Value t214691 = P14_88860; ({ const Value t214692[] = {B12_88862, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t214691, NM(236), SITE(135574), t214692, uint32_t(4)); }); });
(void)({ const Value t214693 = P14_88860; ({ const Value t214694[] = {B12_88862, Value(0.4), TX(1424), Value(0.9)}; invoke(t214693, NM(183), SITE(135575), t214694, uint32_t(4)); }); });
for (Walk t214695(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t214695.next();) { const Value t214696 = listOf(t214695.now()); Value x_88865 = element(t214696, 0.0); Value w_88866 = element(t214696, 1.0);
{
(void)({ const Value t214697 = P14_88860; ({ const Value t214698[] = {({ const Value t214699[] = {x_88865, Value((-28.0)), w_88866, Value(3.8), Value(0.8)}; call(G.box7_3836, undefined, t214699, uint32_t(5)); }), TX(1424)}; invoke(t214697, NM(181), SITE(135576), t214698, uint32_t(2)); }); });
{ double i_88867 = 1.0;
for (; (i_88867 < 6.0); (i_88867 = (i_88867 + 1.0))) {
(void)({ const Value t214701 = P14_88860; ({ const Value t214702[] = {glue({TX(1643), Value(({ double t214703 = (num(x_88865) - (num(w_88866) / 2.0)); (t214703 + ((num(w_88866) * i_88867) / 6.0)); })), TX(12649), Value(({ double t214704 = (num(x_88865) - (num(w_88866) / 2.0)); (t214704 + ((num(w_88866) * i_88867) / 6.0)); })), TX(12650)}), Value(0.3), TX(2532), Value(0.6)}; invoke(t214701, NM(183), SITE(135577), t214702, uint32_t(4)); }); });
} }
(void)({ const Value t214705 = P14_88860; ({ const Value t214706[] = {glue({TX(1643), Value(((num(x_88865) - (num(w_88866) / 2.0)) + 0.6)), TX(12651), Value((num(add(x_88865, Value((num(w_88866) / 2.0)))) - 0.6)), TX(12652)}), Value(0.35), TX(2549), Value(0.5)}; invoke(t214705, NM(183), SITE(135578), t214706, uint32_t(4)); }); });
}
}
(void)({ const Value t214707 = P14_88860; ({ const Value t214708[] = {({ const Value t214709[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_3835, undefined, t214709, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t214707, NM(181), SITE(135579), t214708, uint32_t(2)); }); });
(void)({ const Value t214710 = P14_88860; ({ const Value t214711[] = {({ const Value t214712[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_3835, undefined, t214712, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t214710, NM(183), SITE(135580), t214711, uint32_t(4)); }); });
(void)({ const Value t214713 = P14_88860; ({ const Value t214714[] = {({ const Value t214715[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box7_3836, undefined, t214715, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t214713, NM(181), SITE(135581), t214714, uint32_t(2)); }); });
(void)({ const Value t214716 = P14_88860; ({ const Value t214717[] = {({ const Value t214718[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box7_3836, undefined, t214718, uint32_t(5)); }), TX(1424)}; invoke(t214716, NM(181), SITE(135582), t214717, uint32_t(2)); }); });
{ double k_88868 = (-1.0);
for (; (k_88868 < 2.0); (k_88868 = (k_88868 + 1.0))) {
(void)({ const Value t214720 = P14_88860; ({ const Value t214721[] = {glue({TX(12653), Value(((-30.4) + (k_88868 * 1.7))), TX(12654), Value(((-30.4) + (k_88868 * 1.7)))}), Value(0.4), TX(2532), Value(0.7)}; invoke(t214720, NM(183), SITE(135583), t214721, uint32_t(4)); }); });
} }
(void)({ const Value t214722 = P14_88860; ({ const Value t214723[] = {TX(12655), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t214722, NM(181), SITE(135584), t214723, uint32_t(2)); }); });
(void)({ const Value t214724 = P14_88860; ({ const Value t214725[] = {TX(12655), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t214724, NM(236), SITE(135585), t214725, uint32_t(4)); }); });
(void)({ const Value t214726 = P14_88860; ({ const Value t214727[] = {TX(12656), Value(0.5), TX(1424), Value(0.8)}; invoke(t214726, NM(183), SITE(135586), t214727, uint32_t(4)); }); });
Value C5_88863 = TX(12657);
(void)({ const Value t214728 = P14_88860; ({ const Value t214729[] = {C5_88863, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t214728, NM(181), SITE(135587), t214729, uint32_t(2)); }); });
(void)({ const Value t214730 = P14_88860; ({ const Value t214731[] = {C5_88863, Value(0.4), TX(1424), Value(0.8)}; invoke(t214730, NM(183), SITE(135588), t214731, uint32_t(4)); }); });
for (Walk t214732(listed({TX(12658), TX(12659)})); t214732.next();) { Value d_88869 = t214732.now();
{
(void)({ const Value t214733 = P14_88860; ({ const Value t214734[] = {d_88869, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t214733, NM(236), SITE(135589), t214734, uint32_t(4)); }); });
(void)({ const Value t214735 = P14_88860; ({ const Value t214736[] = {d_88869, Value(0.3), TX(1424), Value(0.8)}; invoke(t214735, NM(183), SITE(135590), t214736, uint32_t(4)); }); });
}
}
for (Walk t214737(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t214737.next();) { const Value t214738 = listOf(t214737.now()); Value x_88870 = element(t214738, 0.0); Value y_88871 = element(t214738, 1.0);
{
(void)({ const Value t214739 = P14_88860; ({ const Value t214740[] = {({ const Value t214741[] = {x_88870, y_88871, Value(1.2), Value(0.95)}; call(G.ell_3835, undefined, t214741, uint32_t(4)); }), TX(1424)}; invoke(t214739, NM(181), SITE(135591), t214740, uint32_t(2)); }); });
(void)({ const Value t214742 = P14_88860; ({ const Value t214743[] = {({ const Value t214744[] = {x_88870, add(y_88871, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_3835, undefined, t214744, uint32_t(4)); }), TX(1575), Value(0.7)}; invoke(t214742, NM(181), SITE(135592), t214743, uint32_t(3)); }); });
}
}
(void)({ const Value t214745 = P14_88860; ({ const Value t214746[] = {({ const Value t214747[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box7_3836, undefined, t214747, uint32_t(5)); }), TX(1424)}; invoke(t214745, NM(181), SITE(135593), t214746, uint32_t(2)); }); });
(void)({ const Value t214748 = P14_88860; ({ const Value t214749[] = {({ const Value t214750[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box7_3836, undefined, t214750, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t214748, NM(181), SITE(135594), t214749, uint32_t(2)); }); });
(void)({ const Value t214751 = P14_88860; ({ const Value t214752[] = {({ const Value t214753[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t214753, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214751, NM(181), SITE(135595), t214752, uint32_t(2)); }); });
(void)({ const Value t214754 = P14_88860; ({ const Value t214755[] = {({ const Value t214756[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t214756, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214754, NM(181), SITE(135596), t214755, uint32_t(2)); }); });
(void)({ const Value t214757 = P14_88860; ({ const Value t214758[] = {({ const Value t214759[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_3835, undefined, t214759, uint32_t(4)); }), TX(2549)}; invoke(t214757, NM(181), SITE(135597), t214758, uint32_t(2)); }); });
(void)({ const Value t214760 = P14_88860; ({ const Value t214761[] = {({ const Value t214762[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_3835, undefined, t214762, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214760, NM(181), SITE(135598), t214761, uint32_t(2)); }); });
(void)({ const Value t214763[] = {P14_88860, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_3862, undefined, t214763, uint32_t(6)); });
Value H6_88864 = TX(12660);
(void)({ const Value t214764 = P14_88860; ({ const Value t214765[] = {H6_88864, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t214764, NM(181), SITE(135599), t214765, uint32_t(2)); }); });
(void)({ const Value t214766 = P14_88860; ({ const Value t214767[] = {H6_88864, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t214766, NM(236), SITE(135600), t214767, uint32_t(4)); }); });
(void)({ const Value t214768 = P14_88860; ({ const Value t214769[] = {TX(12661), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t214768, NM(181), SITE(135601), t214769, uint32_t(2)); }); });
(void)({ const Value t214770[] = {P14_88860, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_3841, undefined, t214770, uint32_t(5)); });
(void)({ const Value t214771 = P14_88860; ({ const Value t214772[] = {({ const Value t214773[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3836, undefined, t214773, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t214771, NM(181), SITE(135602), t214772, uint32_t(2)); }); });
(void)({ const Value t214774 = P14_88860; ({ const Value t214775[] = {({ const Value t214776[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3836, undefined, t214776, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t214774, NM(183), SITE(135603), t214775, uint32_t(4)); }); });
{ double i_88872 = (-1.0);
for (; (i_88872 < 2.0); (i_88872 = (i_88872 + 1.0))) {
(void)({ const Value t214778 = P14_88860; ({ const Value t214779[] = {glue({TX(1643), Value((23.6 + i_88872)), TX(12662), Value((23.6 + i_88872)), TX(12447)}), Value(0.25), TX(1424), Value(0.6)}; invoke(t214778, NM(183), SITE(135604), t214779, uint32_t(4)); }); });
} }
return undefined;
}
// zz 131178
double f15306(Value u_89969) { 
return ((-20.0) - (num(u_89969) * 100.0));
}
// constructor 132062
Value w15406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t220788 = ({ const Value t220787[] = {Value(6000.0)}; construct(G.Heap_3588, t220787, uint32_t(1)); }); set(self, NM(171), t220788, SITE(138232)); t220788; });
(void)({ const Value t220789 = Value(array()); set(self, NM(258), t220789, SITE(138233)); t220789; });
return self;
}
// wagon 132101
Value w15412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_90365 = c[0]; Value f3_90366 = c[1]; Value r_90367 = c[2]; Value e_90368 = c[3]; Value j_90369 = c[4]; Value m3_90370 = c[5]; 
Value L3_90371 = get(self, NM(171), SITE(138282)); Value d_90372 = listed({Value(({ Value t220856 = element(f3_90366, 0.0); (num(t220856) - num(element(r_90367, 0.0))); })), Value(({ Value t220857 = element(f3_90366, 1.0); (num(t220857) - num(element(r_90367, 1.0))); })), Value(({ Value t220858 = element(f3_90366, 2.0); (num(t220858) - num(element(r_90367, 2.0))); }))}); double len2_90373 = ({ const double t220860 = ({ Value t220859 = element(d_90372, 0.0); Jhypot(num(t220859), num(element(d_90372, 2.0))); }); truthy(t220860) ? t220860 : 1.0; }); Value U2_90374 = ({ const Value t220861 = d_90372; ({ const Value t220862[] = {Value(function(w15413, "", 1, {Value(len2_90373)}, 2))}; invoke(t220861, NM(16), SITE(138283), t220862, uint32_t(1)); }); }); Value V3_90375 = listed({Value((-num(element(U2_90374, 2.0)))), Value(0.0), element(U2_90374, 0.0)}); Value C5_90376 = ({ const Value t220863 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t220864[] = {Value(function(w15414, "", 1, {f3_90366, r_90367}, 2))}; invoke(t220863, NM(16), SITE(138284), t220864, uint32_t(1)); }); }); double h4_90377 = (len2_90373 / 2.0); double near13_90379 = ((({ double t220867 = ({ Value t220865 = element(C5_90376, 0.0); (num(t220865) * num(element(V3_90375, 0.0))); }); (t220867 + ({ Value t220866 = element(C5_90376, 2.0); (num(t220866) * num(element(V3_90375, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_90380 = get(self, NM(2679), SITE(138285)); double back5_90381 = ((({ double t220870 = ({ Value t220868 = element(C5_90376, 0.0); (num(t220868) * num(element(U2_90374, 0.0))); }); (t220870 + ({ Value t220869 = element(C5_90376, 2.0); (num(t220869) * num(element(U2_90374, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W8_90382 = get(S37_90365, NM(4), SITE(138286)); bool tram2_90383 = equal(S37_90365, G.TRAM_4026); Value body3_90384 = (tram2_90383 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band5_90385 = (tram2_90383 ? (truthy(j_90369) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_90386 = add(Value(3.0), m3_90370); bool far7_90387 = (({ Value t220871 = element(C5_90376, 0.0); Jhypot(num(t220871), num(element(C5_90376, 2.0))); }) > 420.0);
double end_90389 = (equal(e_90368, Value(0.0)) ? 1.0 : (equal(e_90368, Value((num(get(S37_90365, NM(115), SITE(138287))) - 1.0))) ? (-1.0) : 0.0)); double y2_90390 = (num(get(S37_90365, NM(225), SITE(138288))) - 0.55);
(void)f15416((-h4_90377), h4_90377, get(S37_90365, NM(224), SITE(138289)), Value(y2_90390), body3_90384, undefined, MISSING, k_90386, L3_90371, near13_90379, W8_90382, C5_90376, U2_90374, V3_90375);
(void)({ const Value t220872 = L3_90371; ({ const Value t220873[] = {f15415((-h4_90377), Value(y2_90390), Value((near13_90379 * num(W8_90382))), C5_90376, U2_90374, V3_90375), f15415(h4_90377, Value(y2_90390), Value((near13_90379 * num(W8_90382))), C5_90376, U2_90374, V3_90375), ({ Value t220874 = get(S37_90365, NM(225), SITE(138290)); f15415(h4_90377, t220874, Value(((near13_90379 * num(W8_90382)) * 0.72)), C5_90376, U2_90374, V3_90375); }), ({ Value t220875 = get(S37_90365, NM(225), SITE(138291)); f15415((-h4_90377), t220875, Value(((near13_90379 * num(W8_90382)) * 0.72)), C5_90376, U2_90374, V3_90375); }), ({ const Value t220876[] = {body3_90384, Value(1.05)}; call(G.sh2_4024, undefined, t220876, uint32_t(2)); }), k_90386}; invoke(t220872, NM(1626), SITE(138292), t220873, uint32_t(6)); }); });
(void)({ const Value t220877 = L3_90371; ({ const Value t220878[] = {({ Value t220879 = get(S37_90365, NM(225), SITE(138293)); f15415((-h4_90377), t220879, Value(((-num(W8_90382)) * 0.72)), C5_90376, U2_90374, V3_90375); }), ({ Value t220880 = get(S37_90365, NM(225), SITE(138294)); f15415(h4_90377, t220880, Value(((-num(W8_90382)) * 0.72)), C5_90376, U2_90374, V3_90375); }), ({ Value t220881 = get(S37_90365, NM(225), SITE(138295)); f15415(h4_90377, t220881, Value((num(W8_90382) * 0.72)), C5_90376, U2_90374, V3_90375); }), ({ Value t220882 = get(S37_90365, NM(225), SITE(138296)); f15415((-h4_90377), t220882, Value((num(W8_90382) * 0.72)), C5_90376, U2_90374, V3_90375); }), ({ const Value t220883[] = {body3_90384, Value(0.92)}; call(G.sh2_4024, undefined, t220883, uint32_t(2)); }), k_90386}; invoke(t220877, NM(1626), SITE(138297), t220878, uint32_t(6)); }); });
(void)({ Value t220884 = add(get(S37_90365, NM(224), SITE(138298)), Value(0.1)); f15416((-h4_90377), h4_90377, t220884, add(get(S37_90365, NM(224), SITE(138299)), Value(0.62)), band5_90385, k_90386, 0.015, k_90386, L3_90371, near13_90379, W8_90382, C5_90376, U2_90374, V3_90375); });
Value y02_90391 = add(get(S37_90365, NM(224), SITE(138300)), Value(1.0)); double y12_90392 = (y2_90390 - 0.08);
if (far7_90387) {
(void)f15416(((-h4_90377) + 0.5), (h4_90377 - 0.5), y02_90391, Value(y12_90392), PANE4_90380, Value(2.0), 0.015, k_90386, L3_90371, near13_90379, W8_90382, C5_90376, U2_90374, V3_90375);
} else {
{ double u_90407 = ((-h4_90377) + 0.5);
for (; ((u_90407 + 1.5) < h4_90377); (void)(u_90407 = (u_90407 + 1.75))) {
(void)({ double t220886 = u_90407; f15416(t220886, Jmin((h4_90377 - 0.4), (u_90407 + 1.55)), y02_90391, Value(y12_90392), PANE4_90380, Value(2.0), 0.015, k_90386, L3_90371, near13_90379, W8_90382, C5_90376, U2_90374, V3_90375); });
} }
}
double g_90393 = (back5_90381 * h4_90377);
(void)({ Value t220888 = get(S37_90365, NM(224), SITE(138301)); f15417(t220888, Value(y2_90390), W8_90382, W8_90382, ({ const Value t220887[] = {body3_90384, Value(0.86)}; call(G.sh2_4024, undefined, t220887, uint32_t(2)); }), k_90386, MISSING, L3_90371, g_90393, back5_90381, C5_90376, U2_90374, V3_90375); });
(void)({ Value t220890 = get(S37_90365, NM(225), SITE(138302)); double t220891 = (num(W8_90382) * 0.72); f15417(Value(y2_90390), t220890, W8_90382, Value(t220891), ({ const Value t220889[] = {body3_90384, Value(0.86)}; call(G.sh2_4024, undefined, t220889, uint32_t(2)); }), k_90386, MISSING, L3_90371, g_90393, back5_90381, C5_90376, U2_90374, V3_90375); });
if ((end_90389 == back5_90381)) {
{
(void)({ Value t220893 = add(get(S37_90365, NM(224), SITE(138303)), Value(0.1)); Value t220894 = add(get(S37_90365, NM(224), SITE(138304)), Value(0.62)); f15417(t220893, t220894, W8_90382, W8_90382, ({ const Value t220892[] = {band5_90385, Value(0.86)}; call(G.sh2_4024, undefined, t220892, uint32_t(2)); }), k_90386, 0.015, L3_90371, g_90393, back5_90381, C5_90376, U2_90374, V3_90375); });
(void)({ Value t220895 = add(y02_90391, Value(0.1)); double t220896 = (num(W8_90382) * 0.82); double t220897 = (num(W8_90382) * 0.82); f15417(t220895, Value(y12_90392), Value(t220896), Value(t220897), listed({Value(70.0), Value(82.0), Value(92.0)}), k_90386, 0.015, L3_90371, g_90393, back5_90381, C5_90376, U2_90374, V3_90375); });
Value lit6_90415 = ((back5_90381 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t220898(listed({Value((-1.0)), Value(1.0)})); t220898.next();) { Value v_90416 = t220898.now();
{
(void)({ const Value t220899 = L3_90371; ({ const Value t220900[] = {({ Value t220901 = add(get(S37_90365, NM(224), SITE(138305)), Value(0.68)); f15415((g_90393 + (back5_90381 * 0.03)), t220901, Value(((num(v_90416) * num(W8_90382)) * 0.5)), C5_90376, U2_90374, V3_90375); }), ({ Value t220902 = add(get(S37_90365, NM(224), SITE(138306)), Value(0.68)); f15415((g_90393 + (back5_90381 * 0.03)), t220902, Value(((num(v_90416) * num(W8_90382)) * 0.82)), C5_90376, U2_90374, V3_90375); }), ({ Value t220903 = add(get(S37_90365, NM(224), SITE(138307)), Value(0.9)); f15415((g_90393 + (back5_90381 * 0.03)), t220903, Value(((num(v_90416) * num(W8_90382)) * 0.82)), C5_90376, U2_90374, V3_90375); }), ({ Value t220904 = add(get(S37_90365, NM(224), SITE(138308)), Value(0.9)); f15415((g_90393 + (back5_90381 * 0.03)), t220904, Value(((num(v_90416) * num(W8_90382)) * 0.5)), C5_90376, U2_90374, V3_90375); }), lit6_90415, Value(2.0)}; invoke(t220899, NM(1626), SITE(138309), t220900, uint32_t(6)); }); });
(void)({ const Value t220905 = get(self, NM(258), SITE(138310)); ({ const Value t220906[] = {listed({({ Value t220907 = add(get(S37_90365, NM(224), SITE(138311)), Value(0.79)); f15415((g_90393 + (back5_90381 * 0.06)), t220907, Value(((num(v_90416) * num(W8_90382)) * 0.66)), C5_90376, U2_90374, V3_90375); }), ({ const Value t220908 = lit6_90415; ({ const Value t220909[] = {Value(function(w15418, "", 1, {}, 2))}; invoke(t220908, NM(16), SITE(138312), t220909, uint32_t(1)); }); }), Value(((back5_90381 > 0.0) ? 0.8 : 0.45))})}; invoke(t220905, NM(2), SITE(138313), t220906, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// put6 134647
Value w15631(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_91752 = c.fn->held_()[0]; const double sx_91754 = num(c.fn->held_()[1]); const double cx_91753 = num(c.fn->held_()[2]); const Value c2_91757 = c.fn->held_()[3];  Value z_91759 = c[0]; Value o_91760 = c[1]; Value y_91761 = c[2]; Value r_91762 = c[3]; Value a2_91763 = c[4]; 
return ({ const Value t224694 = self; ({ const Value t224695[] = {listed({({ Value t224697 = ({ Value t224696 = element(e_91752, 0.0); add(t224696, Value((sx_91754 * num(z_91759)))); }); add(t224697, Value((cx_91753 * num(o_91760)))); }), y_91761, Value(({ double t224699 = ({ Value t224698 = element(e_91752, 2.0); (num(t224698) - (cx_91753 * num(z_91759))); }); (t224699 + (sx_91754 * num(o_91760))); }))}), r_91762, c2_91757, a2_91763, listed({Value(0.0), Value(0.0)})}; invoke(t224694, NM(826), SITE(141653), t224695, uint32_t(5)); }); });
}
// add10 134806
Value f15648(double e_91897, Value col_91898, Value c2_91883) { 
{ double i_91899 = 0.0;
for (; (i_91899 < 3.0); (i_91899 = (i_91899 + 1.0))) {
(void)({ const Value t224988 = c2_91883; const Value t224989 = Value(i_91899); const Value t224990 = element(t224988, t224989); const Value t224991 = add(t224990, Value((e_91897 * num(element(col_91898, i_91899))))); put(t224988, t224989, t224991); t224991; });
} }
return undefined;
}
// p 134928
Value w15663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91990 = c[0]; Value t225153 = c[1]; if (t225153.undef()) t225153 = Value(true); Value shut3_91991 = t225153; 
return ({ const Value t225154[] = {({ const Value t225156 = (equal(Value(kindOf(t_91990)), TX(100)) ? ({ const Value t225155[] = {t_91990}; call(G.list3_4126, undefined, t225155, uint32_t(1)); }) : t_91990); ({ const Value t225157[] = {Value(function(w15664, "", 1, {self}, 2))}; invoke(t225156, NM(16), SITE(141985), t225157, uint32_t(1)); }); }), shut3_91991}; call(G.curve3_4127, undefined, t225154, uint32_t(2)); });
}
// also 135623
Value w15731(const Call& c) { (void)c;     Value P14_92289 = c[0]; Value near13_92290 = c[1]; Value far7_92291 = c[2]; 
Value r_92292 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t226136 = P14_92289; ({ const Value t226137[] = {({ const Value t226138 = far7_92291; ({ const Value t226139[] = {({ const Value t226142 = ({ const Value t226140 = far7_92291; ({ const Value t226141[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t226140, NM(15), SITE(142490), t226141, uint32_t(3)); }); }); ({ const Value t226143[] = {Value(function(w15732, "", 2, {r_92292}, 2))}; invoke(t226142, NM(16), SITE(142491), t226143, uint32_t(1)); }); })}; invoke(t226138, NM(221), SITE(142492), t226139, uint32_t(1)); }); }), TX(2549)}; invoke(t226136, NM(181), SITE(142493), t226137, uint32_t(2)); }); });
(void)({ const Value t226144 = P14_92289; ({ const Value t226145[] = {({ const Value t226146 = far7_92291; ({ const Value t226147[] = {({ const Value t226150 = ({ const Value t226148 = far7_92291; ({ const Value t226149[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t226148, NM(15), SITE(142494), t226149, uint32_t(3)); }); }); ({ const Value t226151[] = {Value(function(w15733, "", 2, {r_92292}, 2))}; invoke(t226150, NM(16), SITE(142495), t226151, uint32_t(1)); }); })}; invoke(t226146, NM(221), SITE(142496), t226147, uint32_t(1)); }); }), TX(1424)}; invoke(t226144, NM(181), SITE(142497), t226145, uint32_t(2)); }); });
for (Walk t226152(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t226152.next();) { Value y_92297 = t226152.now();
(void)({ const Value t226153 = P14_92289; ({ const Value t226154[] = {({ const Value t226155 = far7_92291; ({ const Value t226156[] = {listed({listed({Value(({ Value t226157 = element(r_92292, 0.0); (num(t226157) - std::sqrt((9.6 - (num(y_92297) * num(y_92297))))); })), add(element(r_92292, 1.0), y_92297)}), listed({({ Value t226158 = element(r_92292, 0.0); add(t226158, Value(std::sqrt((9.6 - (num(y_92297) * num(y_92297)))))); }), add(element(r_92292, 1.0), y_92297)})}), Value(false)}; invoke(t226155, NM(221), SITE(142498), t226156, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t226153, NM(183), SITE(142499), t226154, uint32_t(4)); }); });
}
return undefined;
}
// function 137420
Value w15874(const Call& c) { (void)c;     Value q2_92825 = c[0]; 
return Value(({ Value t228260 = get(q2_92825, NM(1136), SITE(143918)); less(t228260, get(q2_92825, NM(873), SITE(143919)), 0); }));
}
// function 137590
Value w15885(const Call& c) { (void)c;   const double belt2_92929 = num(c.fn->held_()[0]);  Value p_92934 = c[0]; 
return Value(less(element(p_92934, 1.0), Value(belt2_92929), 0));
}
// key3 138041
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value t_93100 = c[0]; Value x_93101 = c[1]; Value hip_93102 = c[2]; Value lean5_93103 = c[3]; Value nod_93104 = c[4]; Value L3_93105 = c[5]; Value R3_93106 = c[6]; Value l_93107 = c[7]; Value r_93108 = c[8]; Value face4_93109 = c[9]; Value t228867 = c[10]; if (t228867.undef()) t228867 = Value(1.0); Value layer_93110 = t228867; 
Value v_93111 = ({ const Value t228868[] = {Value(15.0)}; construct(global(NM(510), SITE(144239)), t228868, uint32_t(1)); }); Value a2_93112 = (truthy(({ const Value t228869 = global(NM(154), SITE(144240)); ({ const Value t228870[] = {l_93107}; invoke(t228869, NM(1467), SITE(144241), t228870, uint32_t(1)); }); })) ? l_93107 : element(G.SPOTS_4242, l_93107)); Value b_93113 = (truthy(({ const Value t228871 = global(NM(154), SITE(144242)); ({ const Value t228872[] = {r_93108}; invoke(t228871, NM(1467), SITE(144243), t228872, uint32_t(1)); }); })) ? r_93108 : element(G.SPOTS_4242, r_93108));
(void)({ const Value t228873 = v_93111; ({ const Value t228874[] = {listed({hip_93102, Value((num(lean5_93103) * G.D5_4202)), Value((num(nod_93104) * G.D5_4202)), element(L3_93105, 0.0), element(L3_93105, 1.0), Value(({ Value t228876 = ({ const Value t228875 = element(L3_93105, 2.0); truthy(t228875) ? t228875 : Value(0.0); }); (num(t228876) * G.D5_4202); })), element(R3_93106, 0.0), element(R3_93106, 1.0), Value(({ Value t228878 = ({ const Value t228877 = element(R3_93106, 2.0); truthy(t228877) ? t228877 : Value(0.0); }); (num(t228878) * G.D5_4202); })), element(a2_93112, 0.0), element(a2_93112, 1.0), element(b_93113, 0.0), element(b_93113, 1.0), x_93101, Value((num(face4_93109) * G.D5_4202))})}; invoke(t228873, NM(179), SITE(144244), t228874, uint32_t(1)); }); });
return made(SHAPE(2187), {t_93100, v_93111, layer_93110});
}
// function 138787
Value w15986(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_93346 = truthy(c.fn->held_()[0]);   
if (lid6_93346) {
(void)({ const double t229734 = 1.0; set(self, NM(3426), Value(t229734), SITE(144892)); t229734; });
}
(void)({ const double t229735 = Jmax(num(get(self, NM(911), SITE(144893))), 1.0); set(self, NM(911), Value(t229735), SITE(144894)); t229735; });
return undefined;
}
// function 141283
Value w16168(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_94654 = c[0]; 
(void)({ const Value t233432 = global(NM(2281), SITE(148340)); ({ const Value t233433[] = {TX(13782), get(e_94654, NM(2597), SITE(148341))}; invoke(t233432, NM(36), SITE(148342), t233433, uint32_t(2)); }); });
(void)({ const Value t233434 = null; set(self, NM(2696), t233434, SITE(148343)); t233434; });
(void)({ const Value t233435 = TX(13785); set(get(self, NM(3519), SITE(148344)), NM(3520), t233435, SITE(148345)); t233435; });
return undefined;
}
// map 141367
Value w16178(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof4_94721 = c.fn->held_()[0]; const bool over21_94717 = truthy(c.fn->held_()[1]); const double mapH_94718 = num(c.fn->held_()[2]); const Value h4_94710 = c.fn->held_()[3]; const double crown3_94722 = num(c.fn->held_()[4]); const Value menu_94719 = c.fn->held_()[5]; const Value wide4_94715 = c.fn->held_()[6]; const Value t_94705 = c.fn->held_()[7]; const Value x_94708 = c.fn->held_()[8]; const Value w_94709 = c.fn->held_()[9]; const Value f3_94714 = c.fn->held_()[10]; const Value rival_94706 = c.fn->held_()[11]; const Value end_94712 = c.fn->held_()[12]; const Value FIN_94711 = c.fn->held_()[13]; const Value side7_94723 = c.fn->held_()[14];   
Value B12_94753 = get(get(global(NM(5), SITE(148763)), NM(6), SITE(148764)), NM(18), SITE(148765)); Value tight2_94754 = ({ const Value t233831 = ({ const Value t233830 = ({ const Value t233829 = ({ const Value t233825 = roof4_94721; truthy(t233825) ? t233825 : Value(((over21_94717 && (mapH_94718 > 0.0)) && equal(({ Value t233822; t233822 = get(({ const Value t233823 = self; const Value t233824 = get(t233823, NM(3526), SITE(148766)); if (t233824.none()) goto L233821; call(t233824, t233823, nullptr, uint32_t(0)); }), NM(1343), SITE(148767)); L233821: t233822; }), Value(1.0)))); }); !truthy(t233829) ? t233829 : Value(!!truthy(({ Value t233827; t233827 = ({ const Value t233828 = get(self, NM(1475), SITE(148768)); if (t233828.none()) goto L233826; get(t233828, NM(2404), SITE(148769)); }); L233826: t233827; }))); }); !truthy(t233830) ? t233830 : Value(((num(get(get(self, NM(1475), SITE(148770)), NM(274), SITE(148771))) * num(h4_94710)) < ((crown3_94722 + mapH_94718) + 40.0))); }); set(self, NM(2518), t233831, SITE(148772)); t233831; });
if (!equal(({ const Value t233832 = B12_94753; ({ const Value t233833[] = {TX(4499)}; invoke(t233832, NM(2345), SITE(148773), t233833, uint32_t(1)); }); }), tight2_94754)) {
(void)({ const Value t233834 = B12_94753; ({ const Value t233835[] = {TX(4499), tight2_94754}; invoke(t233834, NM(19), SITE(148774), t233835, uint32_t(2)); }); });
}
if (truthy(({ const Value t233850 = roof4_94721; !truthy(t233850) ? t233850 : ({ const Value t233849 = ({ const Value t233840 = ({ const Value t233836 = B12_94753; ({ const Value t233837[] = {TX(5019)}; invoke(t233836, NM(2345), SITE(148775), t233837, uint32_t(1)); }); }); truthy(t233840) ? t233840 : ({ const Value t233838 = B12_94753; ({ const Value t233839[] = {TX(13789)}; invoke(t233838, NM(2345), SITE(148776), t233839, uint32_t(1)); }); }); }); truthy(t233849) ? t233849 : ({ const bool t233848 = !truthy(({ const Value t233841 = B12_94753; ({ const Value t233842[] = {TX(4885)}; invoke(t233841, NM(2345), SITE(148777), t233842, uint32_t(1)); }); })); !t233848 ? Value(t233848) : ({ const bool t233847 = !truthy(({ const Value t233843 = B12_94753; ({ const Value t233844[] = {TX(4744)}; invoke(t233843, NM(2345), SITE(148778), t233844, uint32_t(1)); }); })); t233847 ? Value(t233847) : ({ const Value t233845 = B12_94753; ({ const Value t233846[] = {TX(4743)}; invoke(t233845, NM(2345), SITE(148779), t233846, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (((!truthy(menu_94719) && less(get(G.HUD_63, NM(218), SITE(148780)), Value(2.0), 0)) && !truthy(({ const Value t233854 = ({ const bool t233853 = (!truthy(wide4_94715) && !less(get(t_94705, NM(1756), SITE(148781)), Value(0.0), 1)); !t233853 ? Value(t233853) : ({ const Value t233851 = get(get(global(NM(5), SITE(148782)), NM(6), SITE(148783)), NM(18), SITE(148784)); ({ const Value t233852[] = {TX(4824)}; invoke(t233851, NM(2345), SITE(148785), t233852, uint32_t(1)); }); }); }); !truthy(t233854) ? t233854 : call(G.speaks_4303, undefined, nullptr, uint32_t(0)); })))) {
{
(void)({ const Value t233855 = x_94708; invoke(t233855, NM(31), SITE(148786), nullptr, uint32_t(0)); });
double l_94756 = (truthy(wide4_94715) ? (num(w_94709) * 0.15) : (truthy(tight2_94754) ? 190.0 : ({ double t233856 = (num(get(f3_94714, NM(183), SITE(148787))) - 6.0); (t233856 + (truthy(roof4_94721) ? 42.0 : 0.0)); }))); double r_94757 = (truthy(wide4_94715) ? ({ double t233860 = (num(w_94709) * 0.215); Jmax(t233860, num(add(({ double t233859 = (num(w_94709) - num(get(f3_94714, NM(303), SITE(148788)))); add(Value(t233859), ({ const Value t233857 = self; ({ const Value t233858[] = {x_94708, rival_94706}; invoke(t233857, NM(2039), SITE(148789), t233858, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t233861 = (num(get(f3_94714, NM(126), SITE(148790))) - 6.0); (t233861 + (truthy(roof4_94721) ? 42.0 : 0.0)); }));
(void)({ const Value t233862 = x_94708; ({ const Value t233863[] = {Value(l_94756), Value((crown3_94722 + (over21_94717 ? 4.0 : 0.0)))}; invoke(t233862, NM(180), SITE(148791), t233863, uint32_t(2)); }); });
if (truthy(tight2_94754)) {
{
(void)({ const Value t233864 = TX(13790); set(x_94708, NM(25), t233864, SITE(148792)); t233864; });
(void)({ const Value t233865 = x_94708; invoke(t233865, NM(159), SITE(148793), nullptr, uint32_t(0)); });
(void)({ const Value t233866 = x_94708; ({ const Value t233867[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_94709) - l_94756) - r_94757) + 4.0)), Value(36.0), Value(7.0)}; invoke(t233866, NM(1508), SITE(148794), t233867, uint32_t(5)); }); });
(void)({ const Value t233868 = x_94708; invoke(t233868, NM(161), SITE(148795), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t233869 = self; ({ const Value t233870[] = {x_94708, Value(((num(w_94709) - l_94756) - r_94757)), Value((truthy(wide4_94715) ? 42.0 : mapH_94718)), end_94712, FIN_94711, t_94705, rival_94706, ({ const Value t233871 = wide4_94715; truthy(t233871) ? t233871 : Value(over21_94717); }), tight2_94754}; invoke(t233869, NM(16), SITE(148796), t233870, uint32_t(9)); }); });
(void)({ const Value t233872 = x_94708; invoke(t233872, NM(38), SITE(148797), nullptr, uint32_t(0)); });
}
}
double down5_94755 = (less(w_94709, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t233885 = G.HUD_63; ({ const double t233884 = (truthy(({ const Value t233883 = ({ const Value t233878 = ({ const Value t233877 = ({ const Value t233876 = wide4_94715; !truthy(t233876) ? t233876 : Value(!truthy(get(f3_94714, NM(1972), SITE(148803)))); }); !truthy(t233877) ? t233877 : Value(!!truthy(get(self, NM(1701), SITE(148804)))); }); !truthy(t233878) ? t233878 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); }); !truthy(t233883) ? t233883 : Value(equal(({ Value t233880; t233880 = get(({ const Value t233881 = self; const Value t233882 = get(t233881, NM(3526), SITE(148805)); if (t233882.none()) goto L233879; call(t233882, t233881, nullptr, uint32_t(0)); }), NM(1343), SITE(148806)); L233879: t233880; }), Value(0.0))); })) ? Jround(({ double t233875 = (num(w_94709) * (truthy(({ const Value t233873 = get(get(global(NM(5), SITE(148798)), NM(6), SITE(148799)), NM(18), SITE(148800)); ({ const Value t233874[] = {TX(4819)}; invoke(t233873, NM(2345), SITE(148801), t233874, uint32_t(1)); }); })) ? (less(w_94709, Value(700.0), 0) ? 0.318 : 0.352) : 0.386)); (t233875 - num(get(f3_94714, NM(3529), SITE(148802)))); })) : 0.0); set(t233885, NM(187), Value(t233884), SITE(148807)); t233884; }); });
(void)({ Value t233891 = G.HUD_63; ({ const Value t233890 = ({ const bool t233889 = less(get(G.HUD_63, NM(187), SITE(148808)), Value(0.0), 1); t233889 ? Value(t233889) : ({ const Value t233888 = ({ const Value t233887 = ({ const Value t233886 = wide4_94715; !truthy(t233886) ? t233886 : Value(!truthy(get(f3_94714, NM(1972), SITE(148809)))); }); !truthy(t233887) ? t233887 : Value(!truthy(get(self, NM(1701), SITE(148810)))); }); !truthy(t233888) ? t233888 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); }); }); set(t233891, NM(2233), t233890, SITE(148811)); t233890; }); });
if (truthy(({ const Value t233892 = get(G.HUD_63, NM(2233), SITE(148812)); !truthy(t233892) ? t233892 : Value(less(get(G.HUD_63, NM(218), SITE(148813)), Value(3.0), 0)); }))) {
{
Value q2_94758 = listed({listed({TX(5102), get(t_94705, NM(1840), SITE(148814))}), listed({TX(5103), get(t_94705, NM(1847), SITE(148815))})}); double y_94759 = ({ double t233893 = (num(h4_94710) - num(get(f3_94714, NM(3531), SITE(148816)))); (t233893 - (truthy(side7_94723) ? (down5_94755 + 62.0) : 34.0)); }); Value l_94760 = (truthy(side7_94723) ? Value(({ double t233894 = (num(w_94709) - num(get(f3_94714, NM(126), SITE(148817)))); (t233894 - G.BIG_57); })) : get(f3_94714, NM(183), SITE(148818)));
(void)({ const Value t233895 = x_94708; invoke(t233895, NM(31), SITE(148819), nullptr, uint32_t(0)); });
(void)({ const Value t233896 = TX(1871); set(x_94708, NM(33), t233896, SITE(148820)); t233896; });
(void)({ const double t233897 = 4.0; set(x_94708, NM(34), Value(t233897), SITE(148821)); t233897; });
for (Walk t233898(({ const Value t233901 = q2_94758; invoke(t233901, NM(51), SITE(148822), nullptr, uint32_t(0)); })); t233898.next();) { const Value t233899 = listOf(t233898.now()); Value i_94761 = element(t233899, 0.0); const Value t233900 = listOf(element(t233899, 1.0)); Value n3_94762 = element(t233900, 0.0); Value v_94763 = element(t233900, 1.0);
if (less(v_94763, Value(99.5), 0)) {
(void)({ const Value t233902 = self; ({ const Value t233903[] = {x_94708, n3_94762, ({ Value t233904 = add(l_94760, Value(2.0)); add(t233904, Value((num(i_94761) * 36.0))); }), Value(y_94759), Value(28.0), v_94763}; invoke(t233902, NM(543), SITE(148823), t233903, uint32_t(6)); }); });
}
}
(void)({ const Value t233905 = x_94708; invoke(t233905, NM(38), SITE(148824), nullptr, uint32_t(0)); });
}
}
{
Value hid_94764 = ({ const Value t233913 = ({ const Value t233906 = get(get(global(NM(5), SITE(148825)), NM(6), SITE(148826)), NM(18), SITE(148827)); ({ const Value t233907[] = {TX(4824)}; invoke(t233906, NM(2345), SITE(148828), t233907, uint32_t(1)); }); }); !truthy(t233913) ? t233913 : Value(!!truthy(({ Value t233909; t233909 = ({ const Value t233910 = get(self, NM(1475), SITE(148829)); if (t233910.none()) goto L233908; ({ const Value t233911[] = {get(f3_94714, NM(183), SITE(148830)), Value(((num(h4_94710) - num(get(f3_94714, NM(3531), SITE(148831)))) - 2.0)), Value((num(({ Value t233912 = get(f3_94714, NM(183), SITE(148832)); add(t233912, Value(G.BIG_57)); })) - 4.0)), Value(((num(h4_94710) - num(get(f3_94714, NM(3531), SITE(148833)))) + 30.0))}; invoke(t233910, NM(1290), SITE(148834), t233911, uint32_t(4)); }); }); L233908: t233909; }))); });
if (truthy(({ const Value t233918 = ({ const Value t233914 = wide4_94715; !truthy(t233914) ? t233914 : Value(less(get(G.HUD_63, NM(218), SITE(148835)), Value(3.0), 0)); }); !truthy(t233918) ? t233918 : Value(!truthy(({ const Value t233917 = hid_94764; !truthy(t233917) ? t233917 : ({ const Value t233915 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t233916[] = {get(self, NM(110), SITE(148836))}; invoke(t233915, NM(277), SITE(148837), t233916, uint32_t(1)); }); }); }))); }))) {
(void)({ double t233926 = Jround(({ double t233920 = std::fabs(num(({ const Value t233919 = get(t_94705, NM(1830), SITE(148838)); truthy(t233919) ? t233919 : Value(0.0); }))); (t233920 * num(get(G.U_21, NM(135), SITE(148839)))); })); Value t233927 = get(G.U_21, NM(115), SITE(148840)); Value t233928 = (truthy(hid_94764) ? add(({ const Value t233921 = get(self, NM(1475), SITE(148841)); ({ const Value t233922[] = {get(f3_94714, NM(183), SITE(148842)), Value(((num(h4_94710) - num(get(f3_94714, NM(3531), SITE(148843)))) - 40.0)), Value((num(w_94709) - num(get(f3_94714, NM(126), SITE(148844))))), Value(((num(h4_94710) - num(get(f3_94714, NM(3531), SITE(148845)))) - 2.0))}; invoke(t233921, NM(470), SITE(148846), t233922, uint32_t(4)); }); }), Value(10.0)) : (truthy(side7_94723) ? Value(({ double t233923 = (num(w_94709) - num(get(f3_94714, NM(126), SITE(148847)))); (t233923 - G.BIG_57); })) : get(f3_94714, NM(183), SITE(148848)))); double t233929 = ({ double t233924 = (num(h4_94710) - num(get(f3_94714, NM(3531), SITE(148849)))); (t233924 + (truthy(hid_94764) ? (-8.0) : (truthy(side7_94723) ? (-down5_94755) : 28.0))); }); f6(x_94708, t_94705, t233926, t233927, t233928, t233929, Value((less(get(t_94705, NM(2393), SITE(148850)), Value(0.0), 1) && ({ Value t233925 = get(t_94705, NM(0), SITE(148851)); less(t233925, Value((num(get(t_94705, NM(2393), SITE(148852))) * 0.985)), 1); })))); });
}
}
return undefined;
}
// function 141966
Value w16230(const Call& c) { Globals& G = *now_; (void)c;     Value p_94950 = c[0]; 
return Value(({ Value t234463 = get(p_94950, NM(49), SITE(149329)); equal(t234463, get(G.D7_4338, NM(939), SITE(149330))); }));
}
// function 143902
Value w16589(const Call& c) { Globals& G = *now_; (void)c;     Value e_95671 = c[0]; 
return Value(({ double t237935 = ({ double t237932 = ({ Value t237930 = ({ Value t237929 = ({ const Value t237926[] = {e_95671, TX(117), TX(6582), TX(156)}; call(G.at12_4391, undefined, t237926, uint32_t(4)); }); add(t237929, ({ const Value t237927 = e_95671; ({ const Value t237928[] = {TX(6477), Value(3000.0)}; invoke(t237927, NM(2193), SITE(152093), t237928, uint32_t(2)); }); })); }); (num(t237930) * (equal(get(e_95671, NM(1901), SITE(152094)), Value(6.0)) ? 1.0 : 0.0)); }); (t237932 * num(({ const Value t237931[] = {e_95671, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_4392, undefined, t237931, uint32_t(4)); }))); }); (t237935 * (1.0 - num(({ const Value t237933 = e_95671; ({ const Value t237934[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t237933, NM(395), SITE(152095), t237934, uint32_t(3)); }); })))); }));
}
// function 143908
Value w16594(const Call& c) { (void)c;     Value e_95676 = c[0]; 
return Value((equal(get(e_95676, NM(419), SITE(152116)), TX(2107)) ? 1.0 : (equal(get(e_95676, NM(419), SITE(152115)), TX(181)) ? 0.7 : 0.0)));
}
// function 143915
Value w16600(const Call& c) { Globals& G = *now_; (void)c;     Value e_95682 = c[0]; 
return Value(({ Value t237972 = ({ const Value t237968[] = {e_95682}; call(G.big2_4400, undefined, t237968, uint32_t(1)); }); (num(t237972) * ({ double t237971 = ({ double t237970 = ({ double t237969 = (0.35 * num(get(e_95682, NM(326), SITE(152123)))); (t237969 + (0.9 * num(get(e_95682, NM(263), SITE(152124))))); }); (t237970 + (0.8 * num(get(e_95682, NM(3664), SITE(152125))))); }); (t237971 + (0.5 * num(get(e_95682, NM(3663), SITE(152126))))); })); }));
}
// function 143924
Value w16611(const Call& c) { Globals& G = *now_; (void)c;     Value e_95693 = c[0]; 
return Value((({ double t238071 = ({ Value t238070 = ({ const Value t238068 = get(e_95693, NM(1620), SITE(152166)); truthy(t238068) ? t238068 : ({ const Value t238067[] = {e_95693, TX(2022)}; call(G.at12_4391, undefined, t238067, uint32_t(2)); }); }); (num(t238070) * num(({ const Value t238069[] = {get(e_95693, NM(273), SITE(152167)), Value(1.0), Value(4.0)}; call(G.up3_4389, undefined, t238069, uint32_t(3)); }))); }); (t238071 * double(less(get(e_95693, NM(104), SITE(152168)), Value((-2.0)), 1))); }) * 0.9));
}
// function 144033
Value w16661(const Call& c) { (void)c;     Value e_95751 = c[0]; 
return Value((({ Value t238254 = ({ const Value t238250 = e_95751; ({ const Value t238251[] = {TX(155)}; invoke(t238250, NM(53), SITE(152249), t238251, uint32_t(1)); }); }); (num(t238254) * num(add(({ const Value t238252 = e_95751; ({ const Value t238253[] = {Value((-7.0)), Value((-2.0))}; invoke(t238252, NM(377), SITE(152250), t238253, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 144035
Value w16663(const Call& c) { (void)c;     Value e_95753 = c[0]; 
return Value((({ Value t238264 = ({ const Value t238260 = e_95753; ({ const Value t238261[] = {TX(155)}; invoke(t238260, NM(53), SITE(152253), t238261, uint32_t(1)); }); }); (num(t238264) * num(({ const Value t238262 = e_95753; ({ const Value t238263[] = {Value((-5.0)), Value(0.0)}; invoke(t238262, NM(377), SITE(152254), t238263, uint32_t(2)); }); }))); }) * 1.3));
}
// function 144144
Value w16766(const Call& c) { (void)c;     Value e_95856 = c[0]; 
return Value((truthy(({ const Value t238982 = e_95856; ({ const Value t238983[] = {TX(155)}; invoke(t238982, NM(53), SITE(152658), t238983, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 144370
Value w16814(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far7_95957 = c.fn->held_()[0]; const Value t_95956 = c.fn->held_()[1];  Value r_95965 = c[0]; 
return Value((!truthy(({ const Value t239550 = ({ const Value t239547[] = {r_95965}; call(far7_95957, undefined, t239547, uint32_t(1)); }); truthy(t239550) ? t239550 : Value(((less(get(r_95965, NM(494), SITE(153108)), t_95956, 1) && less(get(r_95965, NM(115), SITE(153109)), Value(0.0), 2)) && (less(t_95956, get(r_95965, NM(871), SITE(153110)), 1) || less(({ const Value t239548 = self; ({ const Value t239549[] = {get(r_95965, NM(167), SITE(153111))}; invoke(t239548, NM(1889), SITE(153112), t239549, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t239551 = get(self, NM(12), SITE(153113)); ({ const Value t239552[] = {get(r_95965, NM(167), SITE(153114)), t_95956}; invoke(t239551, NM(179), SITE(153115), t239552, uint32_t(2)); }); }); (false); })));
}
// clock 144545
Value w16843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96064 = c[0]; 
Value e_96065 = get(self, NM(216), SITE(153446)); Value h4_96066 = get(o_96064, NM(102), SITE(153447));
if ((looseEqual(h4_96066, null) || !(equal(get(e_96065, NM(78), SITE(153448)), TX(35)) || equal(get(e_96065, NM(78), SITE(153449)), TX(42))))) {
return undefined;
}
double q2_96067 = std::floor(((num(h4_96066) * 4.0) + 0.000001));
if ((equal(get(self, NM(1647), SITE(153450)), null) || (std::fabs((q2_96067 - num(get(self, NM(1647), SITE(153451))))) > 1.0))) {
{
(void)({ const double t239896 = q2_96067; set(self, NM(1647), Value(t239896), SITE(153452)); t239896; });
return undefined;
}
}
if (equal(Value(q2_96067), get(self, NM(1647), SITE(153453)))) {
return undefined;
}
(void)({ const double t239897 = q2_96067; set(self, NM(1647), Value(t239897), SITE(153454)); t239897; });
if (truthy(({ const Value t239902 = ({ const bool t239899 = ({ Value t239898 = get(self, NM(122), SITE(153455)); less(t239898, get(self, NM(1338), SITE(153456)), 0); }); t239899 ? Value(t239899) : get(e_96065, NM(453), SITE(153457)); }); truthy(t239902) ? t239902 : Value(!truthy(lengthOf(({ const Value t239900 = self; ({ const Value t239901[] = {TX(4629)}; invoke(t239900, NM(3692), SITE(153458), t239901, uint32_t(1)); }); }), SITE(153459)))); }))) {
return undefined;
}
Value C5_96068 = element(({ const Value t239905 = ({ const Value t239903 = get(self, NM(86), SITE(153460)); ({ const Value t239904[] = {Value(function(w16844, "", 1, {self}, 2))}; invoke(t239903, NM(52), SITE(153461), t239904, uint32_t(1)); }); }); ({ const Value t239906[] = {Value(function(w16845, "", 2, {self}, 2))}; invoke(t239905, NM(67), SITE(153462), t239906, uint32_t(1)); }); }), 0.0);
if (!truthy(C5_96068)) {
return undefined;
}
double H6_96069 = Jmod((Jmod(std::floor((q2_96067 / 4.0)), 24.0) + 24.0), 24.0); double n3_96070 = Jmod((Jmod(q2_96067, 4.0) + 4.0), 4.0); bool sleep_96071 = (((H6_96069 >= 22.0) || (H6_96069 < 6.0)) && less(({ const Value t239907[] = {get(C5_96068, NM(106), SITE(153463)), Value(41.0)}; call(G.hash_226, undefined, t239907, uint32_t(2)); }), Value(0.55), 0));
if (sleep_96071) {
return undefined;
}
double pitch_96072 = (0.86 + (0.3 * num(({ const Value t239908[] = {get(C5_96068, NM(106), SITE(153464)), Value(40.0)}; call(G.hash_226, undefined, t239908, uint32_t(2)); })))); double hour_96073 = (truthy(n3_96070) ? 0.0 : ({ const double t239909 = Jmod(H6_96069, 12.0); truthy(t239909) ? t239909 : 12.0; })); double small11_96074 = ({ const double t239911 = n3_96070; truthy(t239911) ? t239911 : (less(({ const Value t239910[] = {get(C5_96068, NM(106), SITE(153465)), Value(42.0)}; call(G.hash_226, undefined, t239910, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring6_96075 = Value(function(w16846, "ring6", 4, {C5_96068, self}, 2)); Value own8_96076 = Value(function(w16848, "own8", 2, {C5_96068, self}, 2)); Value low9_96077 = ({ const Value t239912[] = {TX(4629), Value(46.0)}; call(own8_96076, undefined, t239912, uint32_t(2)); }); Value high4_96078 = ({ const Value t239914 = ({ const Value t239913[] = {TX(14071), Value(47.0)}; call(own8_96076, undefined, t239913, uint32_t(2)); }); truthy(t239914) ? t239914 : low9_96077; });
double w_96079 = 0.4;
{ double i_96093 = 0.0;
for (; (i_96093 < small11_96074); (i_96093 = (i_96093 + 1.0)), (void)(w_96079 = (w_96079 + 1.55))) {
(void)({ const Value t239916[] = {high4_96078, Value(w_96079), Value((pitch_96072 * 1.12)), Value(106.0)}; call(ring6_96075, undefined, t239916, uint32_t(4)); });
} }
if (truthy(small11_96074)) {
(void)(w_96079 = (w_96079 + 1.3));
}
double beat3_96080 = (2.1 + (0.7 * num(({ const Value t239917[] = {get(C5_96068, NM(106), SITE(153466)), Value(43.0)}; call(G.hash_226, undefined, t239917, uint32_t(2)); }))));
{ double i_96094 = 0.0;
for (; (i_96094 < hour_96073); (i_96094 = (i_96094 + 1.0)), (void)(w_96079 = ({ double t239919 = w_96079; (t239919 + (beat3_96080 + (0.02 * num(({ const Value t239918 = self; invoke(t239918, NM(1269), SITE(153467), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t239921[] = {low9_96077, Value(w_96079), Value(pitch_96072), Value(111.0)}; call(ring6_96075, undefined, t239921, uint32_t(4)); });
} }
(void)({ Value t239923; t239923 = ({ const Value t239924 = self; const Value t239925 = get(t239924, NM(1913), SITE(153468)); if (t239925.none()) goto L239922; ({ const Value t239926[] = {made(SHAPE(2296), {get(self, NM(122), SITE(153469)), Value(hour_96073), Value(small11_96074), h4_96066})}; call(t239925, t239924, t239926, uint32_t(1)); }); }); L239922: t239923; });
Value P14_96081 = ({ const Value t239927 = self; ({ const Value t239928[] = {TX(14072)}; invoke(t239927, NM(3692), SITE(153470), t239928, uint32_t(1)); }); }); Value feast_96082 = ({ const bool t239932 = !truthy(n3_96070); !t239932 ? Value(t239932) : ({ const bool t239931 = (((H6_96069 == 18.0) || (H6_96069 == 12.0)) && less(({ const Value t239929[] = {get(C5_96068, NM(106), SITE(153471)), Value(44.0)}; call(G.hash_226, undefined, t239929, uint32_t(2)); }), Value(0.75), 0)); t239931 ? Value(t239931) : ({ const Value t239930 = get(e_96065, NM(3666), SITE(153472)); !truthy(t239930) ? t239930 : Value((H6_96069 == 10.0)); }); }); });
if (truthy(({ const Value t239933 = lengthOf(P14_96081, SITE(153473)); !truthy(t239933) ? t239933 : feast_96082; }))) {
{
(void)(w_96079 = (w_96079 + 4.0));
{ double i_96095 = 0.0;
for (; (i_96095 < 3.0); (i_96095 = (i_96095 + 1.0))) {
{
Value k_96096 = element(P14_96081, ({ double t239937 = double(i32(({ Value t239936 = ({ const Value t239935[] = {get(C5_96068, NM(106), SITE(153474)), Value(45.0)}; call(G.hash_226, undefined, t239935, uint32_t(2)); }); (num(t239936) * num(lengthOf(P14_96081, SITE(153475)))); })) | i32(0.0)); Jmod(t239937, num(lengthOf(P14_96081, SITE(153476)))); }));
(void)({ const Value t239938[] = {k_96096, Value(w_96079), Value(pitch_96072), Value(108.0)}; call(ring6_96075, undefined, t239938, uint32_t(4)); });
(void)(w_96079 = ({ double t239941 = w_96079; (t239941 + ((num(({ const Value t239939 = get(self, NM(112), SITE(153477)); ({ const Value t239940[] = {k_96096}; invoke(t239939, NM(151), SITE(153478), t239940, uint32_t(1)); }); })) / pitch_96072) - 1.6)); }));
}
} }
}
}
(void)({ const Value t239943 = add(({ Value t239942 = get(self, NM(122), SITE(153479)); add(t239942, Value(w_96079)); }), Value(45.0)); set(self, NM(1338), t239943, SITE(153480)); t239943; });
return undefined;
}
// endBed 145682
Value w16960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96552 = c[0]; Value s2_96553 = c[1]; 
Value b_96554 = element(get(self, NM(289), SITE(155193)), k_96552);
(void)eraseAt(get(self, NM(289), SITE(155194)), k_96552);
if (!truthy(b_96554)) {
return undefined;
}
(void)({ const bool t241690 = true; set(b_96554, NM(2132), Value(t241690), SITE(155195)); t241690; });
if (truthy(get(b_96554, NM(627), SITE(155196)))) {
{ try {
Value a2_96555 = get(get(self, NM(1992), SITE(155197)), NM(3625), SITE(155198));
(void)({ const Value t241692 = get(get(b_96554, NM(627), SITE(155199)), NM(627), SITE(155200)); ({ const Value t241693[] = {Value(0.0), a2_96555, Value((num(s2_96553) / 3.0))}; invoke(t241692, NM(3627), SITE(155201), t241693, uint32_t(3)); }); });
(void)({ const Value t241694 = get(b_96554, NM(845), SITE(155202)); ({ const Value t241695[] = {add(a2_96555, Value((num(s2_96553) * 1.6)))}; invoke(t241694, NM(944), SITE(155203), t241695, uint32_t(1)); }); });
}
 catch (Thrown& t241691) { (void)t241691; 
} }
}
return undefined;
}
// function 146205
Value w17017(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_96791 = c[0]; 
(void)({ const Value t242407 = ({ const Value t242405 = global(NM(50), SITE(155862)); ({ const Value t242406[] = {d_96791}; invoke(t242405, NM(51), SITE(155863), t242406, uint32_t(1)); }); }); set(self, NM(979), t242407, SITE(155864)); t242407; });
return undefined;
}
// function 146828
Value w17139(const Call& c) { (void)c;     Value a2_97133 = c[0]; 
return listed({a2_97133, get(a2_97133, NM(7), SITE(156784))});
}
// pts3 147236
Value f17164(Value l_97334) { Globals& G = *now_; 
return ({ const Value t244039 = ({ const Value t244037 = ({ const Value t244036[] = {l_97334}; call(G.evened_50, undefined, t244036, uint32_t(1)); }); ({ const Value t244038[] = {Value(function(w17165, "", 2, {}, 2))}; invoke(t244037, NM(16), SITE(157182), t244038, uint32_t(1)); }); }); ({ const Value t244040[] = {Value(function(w17166, "", 1, {}, 2))}; invoke(t244039, NM(52), SITE(157183), t244040, uint32_t(1)); }); });
}
// function 147492
Value w17181(const Call& c) { (void)c;   const Value x_97404 = c.fn->held_()[0]; const double a2_97417 = num(c.fn->held_()[1]); const Value k_97406 = c.fn->held_()[2]; const double y_97418 = num(c.fn->held_()[3]); const double b_97419 = num(c.fn->held_()[4]); const double shake_97413 = num(c.fn->held_()[5]);   
(void)({ const Value t244326 = x_97404; invoke(t244326, NM(159), SITE(157426), nullptr, uint32_t(0)); });
(void)({ const Value t244327 = x_97404; ({ const Value t244328[] = {Value((a2_97417 - (0.17 * num(k_97406)))), Value(y_97418)}; invoke(t244327, NM(166), SITE(157427), t244328, uint32_t(2)); }); });
(void)({ const Value t244329 = x_97404; ({ const Value t244330[] = {Value((b_97419 + (0.1 * num(k_97406)))), Value(((y_97418 + (0.1 * num(k_97406))) + shake_97413)), Value(b_97419), Value((y_97418 - (0.1 * num(k_97406)))), Value(b_97419), Value((y_97418 - (0.75 * num(k_97406))))}; invoke(t244329, NM(213), SITE(157428), t244330, uint32_t(6)); }); });
(void)({ const Value t244331 = x_97404; ({ const Value t244332[] = {Value((b_97419 + (shake_97413 * 0.4))), Value((-9.0))}; invoke(t244331, NM(165), SITE(157429), t244332, uint32_t(2)); }); });
return undefined;
}
// seen2 148520
bool f17303(Value a2_98142, Value b_98143, Value box10_98120, Value right_98121, Value K_98118, Value s2_98122, Value k_98117) { 
return (({ Value t246143 = f17300(b_98143, box10_98120, K_98118, s2_98122, k_98117); less(t246143, get(box10_98120, NM(7), SITE(158964)), 1); }) && less(f17300(a2_98142, box10_98120, K_98118, s2_98122, k_98117), right_98121, 0));
}
// function 150157
Value w17460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value f3_98710 = c.fn->held_()[0]; const Value seen2_98749 = c.fn->held_()[1]; const Value x_98704 = c.fn->held_()[2]; const Value t_98703 = c.fn->held_()[3]; const double e_98729 = num(c.fn->held_()[4]); const Value l_98728 = c.fn->held_()[5]; const double y_98724 = num(c.fn->held_()[6]);   
Value at14_98845 = ({ const Value t248563 = self; ({ const Value t248564[] = {f3_98710}; invoke(t248563, NM(2316), SITE(161793), t248564, uint32_t(1)); }); });
if (!truthy(seen2_98749)) {
(void)({ double t248567 = Jround(({ double t248566 = std::fabs(num(({ const Value t248565 = get(t_98703, NM(1830), SITE(161794)); truthy(t248565) ? t248565 : Value(0.0); }))); (t248566 * num(get(G.U_21, NM(135), SITE(161795)))); })); Value t248568 = get(G.U_21, NM(115), SITE(161796)); Value t248569 = (truthy(at14_98845) ? Value((e_98729 - G.BIG_57)) : l_98728); f6(x_98704, t_98703, t248567, t248568, t248569, (truthy(at14_98845) ? (y_98724 - 34.0) : (y_98724 + 16.0)), undefined); });
}
if (truthy(({ const Value t248572 = call(G.eights_70, undefined, nullptr, uint32_t(0)); !truthy(t248572) ? t248572 : Value(!truthy(({ const Value t248570 = get(get(global(NM(5), SITE(161797)), NM(6), SITE(161798)), NM(18), SITE(161799)); ({ const Value t248571[] = {TX(4859)}; invoke(t248570, NM(2345), SITE(161800), t248571, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t248573 = x_98704; invoke(t248573, NM(31), SITE(161801), nullptr, uint32_t(0)); });
(void)({ const Value t248574 = TX(1871); set(x_98704, NM(33), t248574, SITE(161802)); t248574; });
(void)({ const double t248575 = 4.0; set(x_98704, NM(34), Value(t248575), SITE(161803)); t248575; });
if (less(get(t_98703, NM(1840), SITE(161804)), Value(99.5), 0)) {
(void)({ const Value t248576 = self; ({ const Value t248577[] = {x_98704, TX(5102), add(l_98728, Value(2.0)), Value((y_98724 - 20.0)), Value(28.0), get(t_98703, NM(1840), SITE(161805))}; invoke(t248576, NM(543), SITE(161806), t248577, uint32_t(6)); }); });
}
if (less(get(t_98703, NM(1847), SITE(161807)), Value(99.5), 0)) {
(void)({ const Value t248578 = self; ({ const Value t248579[] = {x_98704, TX(5103), add(l_98728, Value(38.0)), Value((y_98724 - 20.0)), Value(28.0), get(t_98703, NM(1847), SITE(161808))}; invoke(t248578, NM(543), SITE(161809), t248579, uint32_t(6)); }); });
}
(void)({ const Value t248580 = x_98704; invoke(t248580, NM(38), SITE(161810), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lasting 150838
Value w17538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99069 = c[0]; Value dt_99070 = c[1]; Value road6_99071 = c[2]; 
Box* s2_99072 = box(Value(0.0)); Box* w_99073 = box(Value(0.0));
double v_99075 = std::fabs(num(({ const Value t249250 = get(t_99069, NM(1830), SITE(162346)); truthy(t249250) ? t249250 : Value(0.0); }))); Value beat3_99076 = Value(function(w17540, "beat3", 1, {self}, 2));
if ((less(get(t_99069, NM(2391), SITE(162347)), Value(0.0), 1) && !less(get(t_99069, NM(2322), SITE(162348)), Value(0.0), 1))) {
(void)f17539((truthy(({ const Value t249251[] = {Value(5.0)}; call(beat3_99076, undefined, t249251, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_99072, w_99073);
}
double slip3_99077 = std::fabs(num(({ const Value t249252 = get(t_99069, NM(1994), SITE(162349)); truthy(t249252) ? t249252 : Value(0.0); })));
if ((((slip3_99077 > 0.12) && (std::fabs(num(({ const Value t249253 = get(t_99069, NM(2550), SITE(162350)); truthy(t249253) ? t249253 : Value(0.0); }))) > (v_99075 + 4.0))) && less(get(t_99069, NM(2646), SITE(162351)), Value(0.1), 1))) {
(void)({ double t249256 = (0.1 + (0.22 * num(({ const Value t249254[] = {Value(slip3_99077)}; call(G.clamp28_4562, undefined, t249254, uint32_t(1)); })))); f17539(t249256, (0.22 + (0.5 * num(({ const Value t249255[] = {Value(slip3_99077)}; call(G.clamp28_4562, undefined, t249255, uint32_t(1)); })))), s2_99072, w_99073); });
}
if (less(get(t_99069, NM(2398), SITE(162352)), Value(0.0), 1)) {
(void)({ double t249259 = (truthy(({ const Value t249257[] = {Value(12.0)}; call(beat3_99076, undefined, t249257, uint32_t(1)); })) ? 0.42 : 0.08); f17539(t249259, (truthy(({ const Value t249258[] = {Value(12.0)}; call(beat3_99076, undefined, t249258, uint32_t(1)); })) ? 0.5 : 0.1), s2_99072, w_99073); });
} else {
if ((less(get(t_99069, NM(977), SITE(162353)), Value(0.0), 1) && (v_99075 > 5.0))) {
(void)f17539(0.38, 0.3, s2_99072, w_99073);
}
}
{
double c2_99081 = (1.0 - num(({ const Value t249260 = get(t_99069, NM(1919), SITE(162354)); !t249260.none() ? t249260 : Value(1.0); }))); Value x_99082 = ({ const Value t249261[] = {Value((c2_99081 * 1.15))}; call(G.clamp28_4562, undefined, t249261, uint32_t(1)); }); double grip_99083 = Jpow((1.0 - ({ double t249262 = (num(x_99082) * num(x_99082)); (t249262 * (3.0 - (2.0 * num(x_99082)))); })), 1.5); bool half5_99084 = (((less(get(t_99069, NM(2322), SITE(162355)), Value(0.0), 1) && !equal(({ const Value t249263 = get(t_99069, NM(35), SITE(162356)); truthy(t249263) ? t249263 : Value(0.0); }), Value(0.0))) && (c2_99081 > 0.3)) && (c2_99081 < 0.8));
if (truthy(({ const Value t249265 = ({ const bool t249264 = half5_99084; !t249264 ? Value(t249264) : get(self, NM(470), SITE(162357)); }); !truthy(t249265) ? t249265 : Value((grip_99083 > 0.03)); }))) {
{
(void)({ const bool t249266 = false; set(self, NM(470), Value(t249266), SITE(162358)); t249266; });
(void)({ const Value t249267 = self; ({ const Value t249268[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t249267, NM(858), SITE(162359), t249268, uint32_t(3)); }); });
}
}
if ((c2_99081 > 0.8)) {
(void)({ const bool t249269 = true; set(self, NM(470), Value(t249269), SITE(162360)); t249269; });
}
if ((half5_99084 && (less(get(t_99069, NM(3863), SITE(162361)), Value(0.0), 1) || (v_99075 < 8.0)))) {
{
double r_99085 = (0.75 + (0.25 * std::sin((num(get(self, NM(830), SITE(162362))) * 73.0))));
(void)f17539((0.05 * r_99085), ((0.1 + (0.22 * num(({ const Value t249270[] = {Value((grip_99083 * 3.0))}; call(G.clamp28_4562, undefined, t249270, uint32_t(1)); })))) * r_99085), s2_99072, w_99073);
}
}
}
if ((less(get(t_99069, NM(1846), SITE(162363)), Value(0.0), 1) && less(get(t_99069, NM(2322), SITE(162364)), Value(0.0), 1))) {
(void)f17539(0.1, (truthy(({ const Value t249271[] = {Value(14.0)}; call(beat3_99076, undefined, t249271, uint32_t(1)); })) ? 0.42 : 0.1), s2_99072, w_99073);
}
if ((less(get(t_99069, NM(2071), SITE(162365)), Value(0.0), 1) && (v_99075 > 4.0))) {
{
Value f3_99086 = ({ const Value t249272[] = {Value((v_99075 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp28_4562, undefined, t249272, uint32_t(3)); });
(void)f17539((truthy(({ const Value t249273[] = {f3_99086}; call(beat3_99076, undefined, t249273, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_99072, w_99073);
}
}
if (truthy(road6_99071)) {
{
double q2_99087 = ({ Value t249277 = ({ const Value t249274[] = {({ const Value t249275 = get(road6_99071, NM(2217), SITE(162366)); truthy(t249275) ? t249275 : Value(0.0); })}; call(G.clamp28_4562, undefined, t249274, uint32_t(1)); }); (num(t249277) * num(({ const Value t249276[] = {Value((v_99075 / 35.0))}; call(G.clamp28_4562, undefined, t249276, uint32_t(1)); }))); });
if ((q2_99087 > 0.04)) {
{
double r_99088 = (0.7 + ({ double t249278 = (0.3 * std::sin((num(get(self, NM(830), SITE(162367))) * 41.0))); (t249278 * std::sin((num(get(self, NM(830), SITE(162368))) * 27.3))); }));
(void)f17539(((0.42 * q2_99087) * r_99088), ((0.3 * q2_99087) * r_99088), s2_99072, w_99073);
}
}
if (truthy(({ const Value t249280 = ({ const Value t249279 = get(road6_99071, NM(293), SITE(162369)); !truthy(t249279) ? t249279 : Value((v_99075 > 15.0)); }); !truthy(t249280) ? t249280 : Value((v_99075 < 150.0)); }))) {
(void)({ const Value t249281 = self; ({ const Value t249282[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t249281, NM(858), SITE(162370), t249282, uint32_t(3)); }); });
}
if (less(get(road6_99071, NM(1703), SITE(162371)), Value(0.0), 1)) {
{
(void)({ const Value t249283 = self; ({ const Value t249284[] = {Value((70.0 + (90.0 * num(get(road6_99071, NM(1703), SITE(162372)))))), Value((0.35 + (0.5 * num(get(road6_99071, NM(1703), SITE(162373)))))), Value((0.3 + (0.4 * num(get(road6_99071, NM(1703), SITE(162374))))))}; invoke(t249283, NM(858), SITE(162375), t249284, uint32_t(3)); }); });
(void)({ const Value t249285 = self; ({ const Value t249286[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road6_99071, NM(1703), SITE(162376)))))), Value(0.1), Value(210.0)}; invoke(t249285, NM(858), SITE(162377), t249286, uint32_t(4)); }); });
(void)({ const double t249287 = 0.0; set(road6_99071, NM(1703), Value(t249287), SITE(162378)); t249287; });
}
}
}
}
return listed({s2_99072->v, w_99073->v});
}
// lines 151961
Value w17686(const Call& c) { (void)c;      
return listed({listed({TX(2453), TX(14420), TX(162)}), listed({TX(2), TX(14857)}), listed({TX(2453), TX(14858), TX(6409)})});
}
// lineId 152649
Value w17838(const Call& c) { (void)c;     Value scene3_99390 = c[0]; Value who4_99391 = c[1]; Value text2_99392 = c[2]; 
double h4_99393 = 7.0;
for (Walk t249576(add(who4_99391, text2_99392)); t249576.next();) { Value c2_99394 = t249576.now();
(void)(h4_99393 = double(u32(num(({ double t249579 = (h4_99393 * 31.0); add(Value(t249579), ({ const Value t249577 = c2_99394; ({ const Value t249578[] = {Value(0.0)}; invoke(t249577, NM(150), SITE(162832), t249578, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_99390, TX(2801), who4_99391, TX(2801), ({ const Value t249580 = Value(h4_99393); ({ const Value t249581[] = {Value(36.0)}; invoke(t249580, NM(986), SITE(162833), t249581, uint32_t(1)); }); })});
}
// worded 152828
Value w17875(const Call& c) { Globals& G = *now_; (void)c;     Value x_99467 = c[0]; Value i_99468 = c[1]; 
return ({ const Value t249685 = x_99467; !truthy(t249685) ? t249685 : ({ Obj* t249678 = object(2); copyInto(t249678, x_99467); copyInto(t249678, ({ const Value t249684 = element(x_99467, ({ const Value t249679[] = {i_99468}; call(G.kindOf6_4628, undefined, t249679, uint32_t(1)); })); truthy(t249684) ? t249684 : (truthy(({ const Value t249683 = get(x_99467, NM(2793), SITE(162874)); !truthy(t249683) ? t249683 : ({ const Value t249680 = G.TWIN_4645; ({ const Value t249681[] = {({ const Value t249682[] = {i_99468}; call(G.bodyOf_89, undefined, t249682, uint32_t(1)); })}; invoke(t249680, NM(277), SITE(162875), t249681, uint32_t(1)); }); }); })) ? get(x_99467, NM(2793), SITE(162873)) : Value(object())); })); Value{t249678}; }); });
}
// setting 153022
Value w17910(const Call& c) { (void)c;     Value car3_99534 = c[0]; 
return glue({({ const Value t249778 = ({ Value t249776; t249776 = ({ const Value t249777 = get(car3_99534, NM(179), SITE(162952)); if (t249777.none()) goto L249775; get(t249777, NM(2051), SITE(162953)); }); L249775: t249776; }); truthy(t249778) ? t249778 : Value(0.0); }), TX(1397), ({ const Value t249782 = ({ Value t249780; t249780 = ({ const Value t249781 = get(car3_99534, NM(179), SITE(162954)); if (t249781.none()) goto L249779; get(t249781, NM(1914), SITE(162955)); }); L249779: t249780; }); truthy(t249782) ? t249782 : Value(1.0); }), TX(1397), get(get(car3_99534, NM(1696), SITE(162956)), NM(56), SITE(162957))});
}
// function 153151
Value w17949(const Call& c) { (void)c;     Value h4_99622 = c[0]; 
return ({ const bool t249937 = less(get(h4_99622, NM(115), SITE(163053)), Value(0.0), 1); !t249937 ? Value(t249937) : get(h4_99622, NM(64), SITE(163054)); });
}
// function 153428
Value w17989(const Call& c) { (void)c;     Value q2_99677 = c[0]; 
return Value(less(get(q2_99677, NM(8), SITE(163147)), Value(2000.0), 0));
}
// text 153611
Value w18057(const Call& c) { Globals& G = *now_; (void)c;     Value r_99748 = c[0]; 
return glue({TX(15411), ({ const Value t250187[] = {({ const Value t250188[] = {r_99748}; call(G.he_4676, undefined, t250188, uint32_t(1)); })}; call(G.cap3_4678, undefined, t250187, uint32_t(1)); }), TX(15412)});
}
// ok 153620
Value w18092(const Call& c) { (void)c;     Value s2_99771 = c[0]; 
return Value(less(get(s2_99771, NM(885), SITE(163300)), Value(5.0), 3));
}
// ran 155656
Value w18271(const Call& c) { Globals& G = *now_; (void)c;     Value e_100215 = c[0]; 
Value l_100216 = ({ const Value t251730 = get(e_100215, NM(1913), SITE(164481)); ({ const Value t251731[] = {Value((-1.0))}; invoke(t251730, NM(53), SITE(164482), t251731, uint32_t(1)); }); });
return (truthy(l_100216) ? ({ Arr* t251732 = array(3); t251732->push(listed({TX(15711), (truthy(({ const Value t251734 = get(l_100216, NM(1471), SITE(164484)); truthy(t251734) ? t251734 : Value(!looseEqual(get(l_100216, NM(2052), SITE(164485)), null)); })) ? ({ const Value t251733[] = {get(l_100216, NM(1471), SITE(164483)), Value(3.0)}; call(G.sec5_4606, undefined, t251733, uint32_t(2)); }) : TX(3421))})); t251732->push(listed({TX(15712), (looseEqual(get(l_100216, NM(2052), SITE(164487)), null) ? TX(3421) : ({ const Value t251735[] = {get(l_100216, NM(2052), SITE(164486)), Value(3.0)}; call(G.sec5_4606, undefined, t251735, uint32_t(2)); }))})); spread(t251732, (truthy(get(l_100216, NM(2054), SITE(164489))) ? listed({listed({TX(15713), ({ const Value t251736[] = {get(l_100216, NM(2054), SITE(164488))}; call(G.sec5_4606, undefined, t251736, uint32_t(1)); })})}) : Value(array()))); Value{t251732}; }) : Value(array()));
}
// function 155694
Value w18291(const Call& c) { (void)c;     Value m3_100256 = c[0]; 
return ({ const bool t251905 = !truthy(get(m3_100256, NM(854), SITE(164679))); t251905 ? Value(t251905) : ({ const Value t251903 = regex(TX(15743), ""); ({ const Value t251904[] = {get(m3_100256, NM(854), SITE(164680))}; invoke(t251903, NM(210), SITE(164681), t251904, uint32_t(1)); }); }); });
}
// function 155723
Value w18304(const Call& c) { (void)c;   const Value c2_100287 = c.fn->held_()[0];  Value x_100288 = c[0]; 
return Value(({ Value t252041 = get(x_100288, NM(49), SITE(164863)); equal(t252041, get(c2_100287, NM(49), SITE(164864))); }));
}
// function 155779
Value w18338(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100360 = c[0]; 
return ({ const Value t252448[] = {c3_100360}; call(G.winterCar_4843, undefined, t252448, uint32_t(1)); });
}
// garage 155781
Value w18343(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100366 = c[0]; Value id_100367 = c[1]; 
Value g_100368 = Value(array());
if ((looseEqual(id_100367, null) || !truthy(({ const Value t252452[] = {s2_100366, id_100367}; call(G.own7_4719, undefined, t252452, uint32_t(2)); })))) {
{
for (Walk t252453(get(s2_100366, NM(1391), SITE(165208))); t252453.next();) { Value c3_100378 = t252453.now();
(void)({ const Value t252454 = g_100368; ({ const Value t252455[] = {made(SHAPE(2524), {TX(2525), get(c3_100378, NM(110), SITE(165209)), ({ const Value t252456[] = {s2_100366, c3_100378}; call(G.asLeft_4867, undefined, t252456, uint32_t(2)); }), ({ const Value t252457[] = {get(c3_100378, NM(110), SITE(165210))}; call(G.ours2_4624, undefined, t252457, uint32_t(1)); }), ({ const Value t252458[] = {c3_100378}; call(G.coatOf_4694, undefined, t252458, uint32_t(1)); }), (({ Value t252463 = get(c3_100378, NM(924), SITE(165223)); less(t252463, ({ const Value t252462[] = {s2_100366}; call(G.stamp2_4718, undefined, t252462, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t252460 = ({ const Value t252459 = get(c3_100378, NM(1838), SITE(165211)); !truthy(t252459) ? t252459 : Value(!truthy(get(c3_100378, NM(1450), SITE(165212)))); }); !truthy(t252460) ? t252460 : Value(!truthy(get(c3_100378, NM(1501), SITE(165213)))); })) ? TX(15947) : TX(3638)) : (truthy(get(c3_100378, NM(1915), SITE(165222))) ? TX(3639) : (truthy(get(c3_100378, NM(1929), SITE(165221))) ? ((less(get(c3_100378, NM(1840), SITE(165214)), Value(0.0), 1) && less(get(c3_100378, NM(1847), SITE(165215)), Value(0.0), 1)) ? TX(15948) : TX(15949)) : glue({get(({ Value t252461 = G.CARS4_4615; element(t252461, get(c3_100378, NM(110), SITE(165216))); }), NM(395), SITE(165217)), TX(2762), (truthy(get(c3_100378, NM(1450), SITE(165220))) ? glue({get(c3_100378, NM(1450), SITE(165218)), TX(3460), (less(get(c3_100378, NM(1450), SITE(165219)), Value(1.0), 1) ? TX(494) : TX(2))}) : TX(15950)), TX(15951)})))), listed({({ const Value t252464[] = {TX(15952), (equal(({ Value t252466; t252466 = ({ const Value t252467 = get(c3_100378, NM(1915), SITE(165226)); if (t252467.none()) goto L252465; get(t252467, NM(85), SITE(165227)); }); L252465: t252466; }), TX(2742)) ? listed({TX(1110), Value(toStr(get(c3_100378, NM(49), SITE(165224))))}) : listed({TX(192), get(c3_100378, NM(49), SITE(165225))}))}; call(G.go_4862, undefined, t252464, uint32_t(2)); })})})}; invoke(t252454, NM(2), SITE(165228), t252455, uint32_t(1)); }); });
}
(void)({ const Value t252468 = g_100368; ({ const Value t252469[] = {made(SHAPE(2525), {Value(1.0), TX(15953), ({ const Value t252478 = ({ const Value t252476 = ({ const Value t252474 = ({ const Value t252472 = ({ const Value t252470 = global(NM(50), SITE(165229)); ({ const Value t252471[] = {G.GEAR_4720}; invoke(t252470, NM(442), SITE(165230), t252471, uint32_t(1)); }); }); ({ const Value t252473[] = {Value(function(w18344, "", 1, {s2_100366}, 2))}; invoke(t252472, NM(52), SITE(165231), t252473, uint32_t(1)); }); }); ({ const Value t252475[] = {Value(function(w18345, "", 1, {}, 2))}; invoke(t252474, NM(16), SITE(165232), t252475, uint32_t(1)); }); }); ({ const Value t252477[] = {TX(2680)}; invoke(t252476, NM(17), SITE(165233), t252477, uint32_t(1)); }); }); truthy(t252478) ? t252478 : TX(15954); }), ({ const Value t252483 = ({ const Value t252481 = ({ const Value t252479 = global(NM(50), SITE(165234)); ({ const Value t252480[] = {G.GEAR_4720}; invoke(t252479, NM(442), SITE(165235), t252480, uint32_t(1)); }); }); ({ const Value t252482[] = {Value(function(w18346, "", 1, {s2_100366}, 2))}; invoke(t252481, NM(52), SITE(165236), t252482, uint32_t(1)); }); }); ({ const Value t252484[] = {Value(function(w18347, "", 1, {}, 2))}; invoke(t252483, NM(16), SITE(165237), t252484, uint32_t(1)); }); })})}; invoke(t252468, NM(2), SITE(165238), t252469, uint32_t(1)); }); });
(void)({ const Value t252485 = g_100368; ({ Arr* t252486 = array(1); spread(t252486, ({ const Value t252487 = G.W7_4870; ({ const Value t252488[] = {s2_100366}; invoke(t252487, NM(870), SITE(165239), t252488, uint32_t(1)); }); })); const Value t252486r = invoke(t252485, NM(2), SITE(165240), t252486->a, uint32_t(t252486->n)); keep(t252486); t252486r; }); });
if (!truthy(lengthOf(get(s2_100366, NM(1391), SITE(165241)), SITE(165242)))) {
(void)({ const Value t252489 = g_100368; ({ const Value t252490[] = {made(SHAPE(708), {TX(15955), TX(15956), listed({({ const Value t252491[] = {TX(15797), listed({TX(3634)})}; call(G.go_4862, undefined, t252491, uint32_t(2)); })})})}; invoke(t252489, NM(974), SITE(165243), t252490, uint32_t(1)); }); });
}
return made(SHAPE(2526), {TX(192), TX(15957), g_100368, G.SCREENS_4864});
}
}
if (truthy(get(({ const Value t252492[] = {s2_100366, id_100367}; call(G.own7_4719, undefined, t252492, uint32_t(2)); }), NM(1929), SITE(165244)))) {
return ({ const Value t252493 = G.W7_4870; ({ const Value t252494[] = {s2_100366, ({ const Value t252495[] = {s2_100366, id_100367}; call(G.own7_4719, undefined, t252495, uint32_t(2)); })}; invoke(t252493, NM(1906), SITE(165245), t252494, uint32_t(2)); }); });
}
if (equal(({ Value t252497; t252497 = ({ const Value t252499 = get(({ const Value t252498[] = {s2_100366, id_100367}; call(G.own7_4719, undefined, t252498, uint32_t(2)); }), NM(1915), SITE(165246)); if (t252499.none()) goto L252496; get(t252499, NM(85), SITE(165247)); }); L252496: t252497; }), TX(2742))) {
return ({ const Value t252500 = G.W7_4870; ({ const Value t252501[] = {s2_100366, Value(toStr(id_100367))}; invoke(t252500, NM(1905), SITE(165248), t252501, uint32_t(2)); }); });
}
Value c2_100369 = ({ const Value t252502[] = {s2_100366, id_100367}; call(G.own7_4719, undefined, t252502, uint32_t(2)); }); Value k_100370 = ({ Value t252503 = G.CARS4_4615; element(t252503, get(c2_100369, NM(110), SITE(165249))); }); Value heard_100371 = ({ const Value t252504 = get(c2_100369, NM(1912), SITE(165250)); ({ const Value t252505[] = {Value(function(w18348, "", 1, {}, 2))}; invoke(t252504, NM(52), SITE(165251), t252505, uint32_t(1)); }); }); bool away3_100372 = ({ Value t252507 = get(c2_100369, NM(924), SITE(165252)); less(t252507, ({ const Value t252506[] = {s2_100366}; call(G.stamp2_4718, undefined, t252506, uint32_t(1)); }), 1); }); Value gone2_100373 = (away3_100372 ? ({ const Value t252508[] = {s2_100366, c2_100369}; call(G.whoHas_4868, undefined, t252508, uint32_t(2)); }) : (truthy(get(c2_100369, NM(1915), SITE(165253))) ? TX(3295) : TX(2))); Value jobs_100374 = ({ const Value t252514 = ({ Arr* t252509 = array(8); spread(t252509, ({ const Value t252512 = ({ const Value t252510 = heard_100371; ({ const Value t252511[] = {Value(function(w18349, "", 1, {}, 2))}; invoke(t252510, NM(52), SITE(165254), t252511, uint32_t(1)); }); }); ({ const Value t252513[] = {Value(function(w18350, "", 1, {}, 2))}; invoke(t252512, NM(16), SITE(165255), t252513, uint32_t(1)); }); })); t252509->push(TX(3202)); t252509->push(TX(3193)); t252509->push(TX(3192)); t252509->push(TX(51)); t252509->push(TX(2728)); spread(t252509, (truthy(get(k_100370, NM(1918), SITE(165256))) ? listed({TX(2726)}) : Value(array()))); spread(t252509, (less(get(c2_100369, NM(6), SITE(165257)), Value(80.0), 0) ? listed({TX(1446)}) : Value(array()))); Value{t252509}; }); ({ const Value t252515[] = {Value(function(w18351, "", 1, {c2_100369, k_100370}, 2))}; invoke(t252514, NM(52), SITE(165258), t252515, uint32_t(1)); }); });
(void)({ const Value t252516 = g_100368; ({ const Value t252517[] = {made(SHAPE(708), {TX(15900), (truthy(lengthOf(heard_100371, SITE(165262))) ? ({ const Value t252520 = ({ const Value t252518 = heard_100371; ({ const Value t252519[] = {Value(function(w18352, "", 1, {s2_100366, c2_100369}, 2))}; invoke(t252518, NM(16), SITE(165259), t252519, uint32_t(1)); }); }); ({ const Value t252521[] = {TX(197)}; invoke(t252520, NM(17), SITE(165260), t252521, uint32_t(1)); }); }) : (truthy(get(c2_100369, NM(1924), SITE(165261))) ? TX(15958) : TX(15959))), listed({({ const Value t252522[] = {TX(15960), listed({TX(178), get(c2_100369, NM(49), SITE(165263))}), made(SHAPE(714), {Value(1.0), (less(({ const Value t252523 = get(c2_100369, NM(1973), SITE(165264)); truthy(t252523) ? t252523 : Value(0.0); }), Value(70.0), 3) ? TX(15961) : TX(15962)), gone2_100373})}; call(G.ch_4861, undefined, t252522, uint32_t(3)); }), ({ const Value t252524[] = {TX(15963), listed({TX(2385), get(c2_100369, NM(49), SITE(165265)), TX(2884)}), made(SHAPE(713), {Value(50.0), TX(15964), gone2_100373})}; call(G.ch_4861, undefined, t252524, uint32_t(3)); }), ({ const Value t252525[] = {TX(15965), listed({TX(2385), get(c2_100369, NM(49), SITE(165266)), TX(2886)}), made(SHAPE(713), {Value(140.0), TX(15966), gone2_100373})}; call(G.ch_4861, undefined, t252525, uint32_t(3)); }), ({ const Value t252526[] = {TX(2902), listed({TX(2733), get(c2_100369, NM(49), SITE(165267))}), made(SHAPE(716), {Value(200.0), Value(1.0), glue({TX(15967), (truthy(get(k_100370, NM(1918), SITE(165268))) ? TX(15968) : TX(15969)), TX(15970)}), (truthy(({ const Value t252527[] = {s2_100366, c2_100369}; call(G.ready6_4716, undefined, t252527, uint32_t(2)); })) ? TX(2) : (away3_100372 ? gone2_100373 : TX(3093)))})}; call(G.ch_4861, undefined, t252526, uint32_t(3)); })})})}; invoke(t252516, NM(2), SITE(165269), t252517, uint32_t(1)); }); });
if (truthy(({ const Value t252530 = ({ const Value t252528[] = {s2_100366, c2_100369}; call(G.ready6_4716, undefined, t252528, uint32_t(2)); }); !truthy(t252530) ? t252530 : ({ const Value t252529[] = {get(c2_100369, NM(110), SITE(165270))}; call(G.roadable_4691, undefined, t252529, uint32_t(1)); }); }))) {
(void)({ const Value t252531 = g_100368; ({ const Value t252532[] = {made(SHAPE(705), {TX(2), listed({made(SHAPE(2527), {TX(2900), listed({TX(2787), get(c2_100369, NM(49), SITE(165271))}), (less(get(c2_100369, NM(1501), SITE(165273)), Value(800.0), 0) ? glue({TX(15971), ({ const Value t252533[] = {get(c2_100369, NM(110), SITE(165272)), TX(3208), TX(3209)}; call(G.by2_4632, undefined, t252533, uint32_t(3)); }), TX(15972)}) : TX(15973))})})})}; invoke(t252531, NM(2), SITE(165274), t252532, uint32_t(1)); }); });
}
if (truthy(get(c2_100369, NM(1915), SITE(165275)))) {
(void)({ const Value t252534 = g_100368; ({ const Value t252535[] = {made(SHAPE(708), {TX(2873), glue({get(({ const Value t252536[] = {get(get(c2_100369, NM(1915), SITE(165276)), NM(85), SITE(165277)), get(c2_100369, NM(110), SITE(165278))}; call(G.jobOf_4648, undefined, t252536, uint32_t(2)); }), NM(64), SITE(165279)), TX(2762), get(get(c2_100369, NM(1915), SITE(165280)), NM(12), SITE(165281)), TX(2948), (less(get(get(c2_100369, NM(1915), SITE(165282)), NM(12), SITE(165283)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2863)}), listed({({ const Value t252537[] = {TX(2864), listed({TX(2865), get(c2_100369, NM(49), SITE(165284))}), made(SHAPE(2528), {Value(1.0)})}; call(G.ch_4861, undefined, t252537, uint32_t(3)); })})})}; invoke(t252534, NM(2), SITE(165285), t252535, uint32_t(1)); }); });
}
(void)({ const Value t252538 = g_100368; ({ Arr* t252539 = array(1); spread(t252539, ({ const Value t252540 = G.W7_4870; ({ const Value t252541[] = {s2_100366, c2_100369}; invoke(t252540, NM(861), SITE(165286), t252541, uint32_t(2)); }); })); const Value t252539r = invoke(t252538, NM(2), SITE(165287), t252539->a, uint32_t(t252539->n)); keep(t252539); t252539r; }); });
for (Walk t252542(jobs_100374); t252542.next();) { Value j_100388 = t252542.now();
{
Value w_100389 = ({ const Value t252547 = ({ const Value t252545 = ({ const Value t252543 = global(NM(50), SITE(165288)); ({ const Value t252544[] = {G.HANDS_4649}; invoke(t252543, NM(442), SITE(165289), t252544, uint32_t(1)); }); }); ({ const Value t252546[] = {Value(function(w18353, "", 1, {s2_100366, c2_100369, j_100388}, 2))}; invoke(t252545, NM(16), SITE(165290), t252546, uint32_t(1)); }); }); ({ const Value t252548[] = {Value(function(w18354, "", 1, {}, 2))}; invoke(t252547, NM(52), SITE(165291), t252548, uint32_t(1)); }); });
(void)({ const Value t252549 = g_100368; ({ const Value t252550[] = {made(SHAPE(2529), {Value(1.0), glue({TX(15974), ({ const Value t252551[] = {({ const Value t252552 = global(NM(14), SITE(165292)); ({ Arr* t252553 = array(1); spread(t252553, ({ const Value t252554 = w_100389; ({ const Value t252555[] = {Value(function(w18355, "", 1, {}, 2))}; invoke(t252554, NM(16), SITE(165293), t252555, uint32_t(1)); }); })); const Value t252553r = invoke(t252552, NM(287), SITE(165294), t252553->a, uint32_t(t252553->n)); keep(t252553); t252553r; }); })}; call(G.money_4604, undefined, t252551, uint32_t(1)); })}), get(({ const Value t252556[] = {j_100388, get(c2_100369, NM(110), SITE(165295))}; call(G.jobOf_4648, undefined, t252556, uint32_t(2)); }), NM(64), SITE(165296)), glue({(truthy(element(G.JOBS_4785, j_100388)) ? get(({ const Value t252557[] = {j_100388, get(c2_100369, NM(110), SITE(165297))}; call(G.jobOf_4648, undefined, t252557, uint32_t(2)); }), NM(1684), SITE(165298)) : ({ const Value t252562 = ({ const Value t252560 = listed({get(({ const Value t252558[] = {j_100388, get(c2_100369, NM(110), SITE(165299))}; call(G.faultOf_4647, undefined, t252558, uint32_t(2)); }), NM(128), SITE(165300)), get(({ const Value t252559[] = {j_100388, get(c2_100369, NM(110), SITE(165301))}; call(G.faultOf_4647, undefined, t252559, uint32_t(2)); }), NM(1684), SITE(165302))}); ({ const Value t252561[] = {global(NM(501), SITE(165303))}; invoke(t252560, NM(52), SITE(165304), t252561, uint32_t(1)); }); }); ({ const Value t252563[] = {TX(197)}; invoke(t252562, NM(17), SITE(165305), t252563, uint32_t(1)); }); })), (({ Value t252568 = ({ const Value t252564 = global(NM(14), SITE(165306)); ({ Arr* t252565 = array(1); spread(t252565, ({ const Value t252566 = w_100389; ({ const Value t252567[] = {Value(function(w18356, "", 1, {}, 2))}; invoke(t252566, NM(16), SITE(165307), t252567, uint32_t(1)); }); })); const Value t252565r = invoke(t252564, NM(287), SITE(165308), t252565->a, uint32_t(t252565->n)); keep(t252565); t252565r; }); }); less(t252568, Value(f4985(c2_100369)), 1); }) ? TX(15975) : TX(2))}), ({ const Value t252569 = w_100389; ({ const Value t252570[] = {Value(function(w18357, "", 1, {c2_100369, j_100388}, 2))}; invoke(t252569, NM(16), SITE(165309), t252570, uint32_t(1)); }); })})}; invoke(t252549, NM(2), SITE(165310), t252550, uint32_t(1)); }); });
}
}
(void)({ const Value t252571 = g_100368; ({ const Value t252572[] = {made(SHAPE(2529), {Value(1.0), glue({Value(Jround(num(get(get(c2_100369, NM(1696), SITE(165311)), NM(12), SITE(165312))))), TX(15976)}), TX(2692), glue({({ const Value t252573[] = {get(c2_100369, NM(110), SITE(165313)), get(get(c2_100369, NM(1696), SITE(165314)), NM(56), SITE(165315))}; call(G.tyreName_4635, undefined, t252573, uint32_t(2)); }), TX(2801)}), ({ Arr* t252574 = array(2); spread(t252574, ({ const Value t252575 = get(c2_100369, NM(870), SITE(165316)); ({ const Value t252576[] = {Value(function(w18358, "", 2, {c2_100369}, 2))}; invoke(t252575, NM(16), SITE(165317), t252576, uint32_t(1)); }); })); spread(t252574, ({ const Value t252578 = ({ const Value t252577[] = {get(c2_100369, NM(110), SITE(165318))}; call(G.kindsFor_4636, undefined, t252577, uint32_t(1)); }); ({ const Value t252579[] = {Value(function(w18359, "", 1, {c2_100369}, 2))}; invoke(t252578, NM(16), SITE(165319), t252579, uint32_t(1)); }); })); Value{t252574}; })})}; invoke(t252571, NM(2), SITE(165320), t252572, uint32_t(1)); }); });
{
Value l_100399 = ({ const Value t252580[] = {get(c2_100369, NM(110), SITE(165321))}; call(G.hornsFor_4733, undefined, t252580, uint32_t(1)); }); Value now5_100400 = ({ const Value t252581[] = {({ const Value t252582[] = {c2_100369}; call(G.hornOf_4732, undefined, t252582, uint32_t(1)); })}; call(G.hornAt_4731, undefined, t252581, uint32_t(1)); }); Value off3_100401 = gone2_100373;
if (truthy(lengthOf(l_100399, SITE(165322)))) {
(void)({ const Value t252583 = g_100368; ({ const Value t252584[] = {made(SHAPE(2529), {Value(1.0), (truthy(now5_100400) ? get(now5_100400, NM(64), SITE(165323)) : get(({ const Value t252585[] = {get(c2_100369, NM(110), SITE(165324))}; call(G.builtHorn_4734, undefined, t252585, uint32_t(1)); }), NM(64), SITE(165325))), TX(15977), (truthy(now5_100400) ? get(now5_100400, NM(476), SITE(165326)) : get(({ const Value t252586[] = {get(c2_100369, NM(110), SITE(165327))}; call(G.builtHorn_4734, undefined, t252586, uint32_t(1)); }), NM(37), SITE(165328))), ({ Arr* t252587 = array(2); spread(t252587, (truthy(now5_100400) ? listed({({ const Value t252588[] = {glue({TX(15978), ({ const Value t252589[] = {get(now5_100400, NM(64), SITE(165329))}; call(G.low6_4679, undefined, t252589, uint32_t(1)); })}), listed({TX(15979), get(c2_100369, NM(49), SITE(165330))}), made(SHAPE(2530), {get(now5_100400, NM(115), SITE(165331)), TX(15980), off3_100401})}; call(G.ch_4861, undefined, t252588, uint32_t(3)); })}) : Value(array()))); spread(t252587, ({ const Value t252594 = ({ const Value t252592 = ({ const Value t252590 = l_100399; ({ const Value t252591[] = {Value(function(w18360, "", 1, {now5_100400}, 2))}; invoke(t252590, NM(52), SITE(165332), t252591, uint32_t(1)); }); }); ({ const Value t252593[] = {Value(function(w18361, "", 2, {s2_100366}, 2))}; invoke(t252592, NM(67), SITE(165333), t252593, uint32_t(1)); }); }); ({ const Value t252595[] = {Value(function(w18362, "", 1, {s2_100366, c2_100369, off3_100401}, 2))}; invoke(t252594, NM(16), SITE(165334), t252595, uint32_t(1)); }); })); Value{t252587}; })})}; invoke(t252583, NM(2), SITE(165335), t252584, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_100369, NM(1952), SITE(165336)))) {
(void)({ const Value t252596 = g_100368; ({ const Value t252597[] = {made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(15981), listed({TX(4183), get(c2_100369, NM(49), SITE(165337))}), glue({TX(15982), get(({ const Value t252598[] = {get(c2_100369, NM(110), SITE(165338)), ({ const Value t252599[] = {c2_100369}; call(G.coatOf_4694, undefined, t252599, uint32_t(1)); })}; call(G.paintOf2_1263, undefined, t252598, uint32_t(2)); }), NM(115), SITE(165339)), TX(15983), ({ const Value t252600[] = {({ const Value t252601[] = {get(c2_100369, NM(110), SITE(165340)), TX(1341)}; call(G.sprayPrice_4695, undefined, t252601, uint32_t(2)); })}; call(G.money_4604, undefined, t252600, uint32_t(1)); }), TX(2801)}), gone2_100373})})})}; invoke(t252596, NM(2), SITE(165341), t252597, uint32_t(1)); }); });
}
(void)({ const Value t252602 = g_100368; ({ const Value t252603[] = {made(SHAPE(2525), {Value(1.0), TX(15984), glue({(equal(get(c2_100369, NM(1922), SITE(165351)), Value(1.0)) ? ({ const Value t252604[] = {({ const Value t252614 = ({ Arr* t252605 = array(2); t252605->push(({ const Value t252606[] = {get(c2_100369, NM(110), SITE(165342)), (equal(({ const Value t252607[] = {get(c2_100369, NM(110), SITE(165343))}; call(G.bodyOf_89, undefined, t252607, uint32_t(1)); }), Value(12.0)) ? TX(15985) : TX(15986)), TX(15987)}; call(G.by2_4632, undefined, t252606, uint32_t(3)); })); spread(t252605, ({ const Value t252612 = ({ const Value t252610 = ({ const Value t252608 = global(NM(50), SITE(165344)); ({ const Value t252609[] = {G.PARTS2_4796}; invoke(t252608, NM(442), SITE(165345), t252609, uint32_t(1)); }); }); ({ const Value t252611[] = {Value(function(w18363, "", 1, {c2_100369}, 2))}; invoke(t252610, NM(52), SITE(165346), t252611, uint32_t(1)); }); }); ({ const Value t252613[] = {Value(function(w18364, "", 1, {}, 2))}; invoke(t252612, NM(16), SITE(165347), t252613, uint32_t(1)); }); })); Value{t252605}; }); ({ const Value t252615[] = {TX(2680)}; invoke(t252614, NM(17), SITE(165348), t252615, uint32_t(1)); }); })}; call(G.cap3_4678, undefined, t252604, uint32_t(1)); }) : glue({TX(15982), ({ const Value t252616[] = {({ const Value t252617[] = {get(c2_100369, NM(110), SITE(165349)), get(c2_100369, NM(1922), SITE(165350))}; call(G.finalName_4800, undefined, t252617, uint32_t(2)); })}; call(G.low6_4679, undefined, t252616, uint32_t(1)); })})), TX(2801), (truthy(get(c2_100369, NM(1923), SITE(165352))) ? TX(2) : TX(15988))}), ({ Arr* t252618 = array(3); spread(t252618, (!equal(get(k_100370, NM(56), SITE(165355)), TX(1159)) ? ({ const Value t252621 = ({ const Value t252619 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t252620[] = {Value(function(w18365, "", 1, {c2_100369}, 2))}; invoke(t252619, NM(52), SITE(165353), t252620, uint32_t(1)); }); }); ({ const Value t252622[] = {Value(function(w18366, "", 1, {c2_100369, gone2_100373}, 2))}; invoke(t252621, NM(472), SITE(165354), t252622, uint32_t(1)); }); }) : Value(array()))); spread(t252618, ({ const Value t252627 = ({ const Value t252625 = ({ const Value t252623 = global(NM(50), SITE(165356)); ({ const Value t252624[] = {G.PARTS2_4796}; invoke(t252623, NM(442), SITE(165357), t252624, uint32_t(1)); }); }); ({ const Value t252626[] = {Value(function(w18368, "", 1, {c2_100369}, 2))}; invoke(t252625, NM(52), SITE(165358), t252626, uint32_t(1)); }); }); ({ const Value t252628[] = {Value(function(w18369, "", 1, {c2_100369}, 2))}; invoke(t252627, NM(16), SITE(165359), t252628, uint32_t(1)); }); })); spread(t252618, (truthy(get(get(c2_100369, NM(531), SITE(165363)), NM(2051), SITE(165364))) ? listed({({ const Value t252629[] = {TX(15989), listed({TX(814), get(c2_100369, NM(49), SITE(165360))}), made(SHAPE(713), {Value(90.0), glue({Value(Jround(((num(({ const Value t252630 = get(c2_100369, NM(676), SITE(165361)); truthy(t252630) ? t252630 : Value(0.0); })) / 5.0) * 100.0))), TX(15990)}), (less(get(c2_100369, NM(676), SITE(165362)), Value(5.0), 3) ? TX(15513) : TX(2))})}; call(G.ch_4861, undefined, t252629, uint32_t(3)); })}) : Value(array()))); Value{t252618}; })})}; invoke(t252602, NM(2), SITE(165365), t252603, uint32_t(1)); }); });
(void)({ const Value t252631 = g_100368; ({ const Value t252632[] = {made(SHAPE(2525), {Value(1.0), TX(15991), (!truthy(get(c2_100369, NM(588), SITE(165379))) ? TX(15992) : (truthy(({ const Value t252636 = get(get(c2_100369, NM(588), SITE(165372)), NM(2340), SITE(165373)); truthy(t252636) ? t252636 : Value(((!truthy(get(get(c2_100369, NM(588), SITE(165374)), NM(2340), SITE(165375))) && !truthy(get(get(c2_100369, NM(588), SITE(165376)), NM(1215), SITE(165377)))) && ({ Value t252635 = get(c2_100369, NM(1924), SITE(165378)); equal(t252635, ({ const Value t252634[] = {s2_100366}; call(G.stamp2_4718, undefined, t252634, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_100369, NM(588), SITE(165368)), NM(1215), SITE(165369))) ? (equal(get(get(c2_100369, NM(588), SITE(165366)), NM(135), SITE(165367)), TX(14577)) ? TX(15993) : TX(15994)) : TX(15995)) : glue({({ const Value t252633[] = {get(get(c2_100369, NM(588), SITE(165370)), NM(135), SITE(165371))}; call(G.cap3_4678, undefined, t252633, uint32_t(1)); }), TX(15996)}))), (equal(get(k_100370, NM(56), SITE(165381)), TX(1159)) ? Value(array()) : ({ const Value t252637 = listed({TX(14577), TX(13991)}); ({ const Value t252638[] = {Value(function(w18370, "", 1, {s2_100366, c2_100369}, 2))}; invoke(t252637, NM(472), SITE(165380), t252638, uint32_t(1)); }); }))})}; invoke(t252631, NM(2), SITE(165382), t252632, uint32_t(1)); }); });
if (truthy(({ const Value t252639 = get(get(c2_100369, NM(531), SITE(165383)), NM(2051), SITE(165384)); truthy(t252639) ? t252639 : get(get(c2_100369, NM(531), SITE(165385)), NM(1914), SITE(165386)); }))) {
(void)({ const Value t252640 = g_100368; ({ const Value t252641[] = {made(SHAPE(2510), {TX(15823), TX(15997), ({ const Value t252642[] = {c2_100369}; call(G.tuneLimits_4830, undefined, t252642, uint32_t(1)); }), ({ const Value t252643[] = {s2_100366, c2_100369}; call(G.dials_4844, undefined, t252643, uint32_t(2)); })})}; invoke(t252640, NM(2), SITE(165387), t252641, uint32_t(1)); }); });
}
Value et_100375 = ({ const Value t252644[] = {c2_100369}; call(G.expected_4712, undefined, t252644, uint32_t(1)); }); Value miss_100376 = ({ const Value t252645 = listed({TX(3033), TX(3032), TX(3035), TX(3034), TX(3036)}); ({ const Value t252646[] = {Value(function(w18372, "", 1, {c2_100369}, 2))}; invoke(t252645, NM(52), SITE(165388), t252646, uint32_t(1)); }); });
if (truthy(({ const Value t252647 = listed({TX(2525)}); ({ const Value t252648[] = {get(k_100370, NM(56), SITE(165389))}; invoke(t252647, NM(277), SITE(165390), t252648, uint32_t(1)); }); }))) {
(void)({ const Value t252649 = g_100368; ({ const Value t252650[] = {made(SHAPE(2525), {Value(1.0), TX(15998), glue({TX(15999), ({ const Value t252651[] = {et_100375}; call(G.sec5_4606, undefined, t252651, uint32_t(1)); }), TX(3480), ({ const Value t252658 = ({ const Value t252656 = ({ const Value t252654 = ({ const Value t252652 = global(NM(50), SITE(165391)); ({ const Value t252653[] = {get(c2_100369, NM(2048), SITE(165392))}; invoke(t252652, NM(442), SITE(165393), t252653, uint32_t(1)); }); }); ({ const Value t252655[] = {Value(function(w18373, "", 1, {}, 2))}; invoke(t252654, NM(16), SITE(165394), t252655, uint32_t(1)); }); }); ({ const Value t252657[] = {TX(2680)}; invoke(t252656, NM(17), SITE(165395), t252657, uint32_t(1)); }); }); truthy(t252658) ? t252658 : TX(16000); })}), ({ const Value t252659 = miss_100376; ({ const Value t252660[] = {Value(function(w18374, "", 1, {c2_100369}, 2))}; invoke(t252659, NM(16), SITE(165396), t252660, uint32_t(1)); }); })})}; invoke(t252649, NM(2), SITE(165397), t252650, uint32_t(1)); }); });
}
Value now4_100377 = ({ const Value t252661[] = {s2_100366, c2_100369}; call(G.asLeft_4867, undefined, t252661, uint32_t(2)); });
if (truthy(get(c2_100369, NM(2087), SITE(165398)))) {
(void)({ const Value t252662 = g_100368; ({ const Value t252663[] = {made(SHAPE(708), {TX(2906), ({ const Value t252664[] = {c2_100369}; call(G.NOTYOURS_4840, undefined, t252664, uint32_t(1)); }), Value(array())})}; invoke(t252662, NM(2), SITE(165399), t252663, uint32_t(1)); }); });
} else {
(void)({ const Value t252665 = g_100368; ({ const Value t252666[] = {made(SHAPE(2529), {Value(1.0), ({ const Value t252667[] = {({ const Value t252668[] = {now4_100377, ({ const Value t252669[] = {c2_100369}; call(G.dealer_4742, undefined, t252669, uint32_t(1)); })}; call(G.ofWorth_4744, undefined, t252668, uint32_t(2)); })}; call(G.money_4604, undefined, t252667, uint32_t(1)); }), TX(2906), ({ const Value t252679 = ({ const Value t252677 = listed({(less(({ const Value t252675[] = {c2_100369}; call(G.told3_4741, undefined, t252675, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(16001), ({ const Value t252670[] = {Value(({ Value t252674 = ({ const Value t252671[] = {now4_100377, ({ const Value t252672[] = {c2_100369}; call(G.dealer_4742, undefined, t252672, uint32_t(1)); })}; call(G.ofWorth_4744, undefined, t252671, uint32_t(2)); }); (num(t252674) - num(({ const Value t252673[] = {now4_100377, Value(0.76)}; call(G.ofWorth_4744, undefined, t252673, uint32_t(2)); }))); }))}; call(G.money_4604, undefined, t252670, uint32_t(1)); }), TX(2801)}) : TX(2)), (truthy(({ const Value t252676[] = {c2_100369}; call(G.hornOf_4732, undefined, t252676, uint32_t(1)); })) ? TX(16002) : TX(2))}); ({ const Value t252678[] = {global(NM(501), SITE(165400))}; invoke(t252677, NM(52), SITE(165401), t252678, uint32_t(1)); }); }); ({ const Value t252680[] = {TX(197)}; invoke(t252679, NM(17), SITE(165402), t252680, uint32_t(1)); }); }), listed({({ const Value t252681[] = {TX(16003), listed({TX(4588), get(c2_100369, NM(49), SITE(165403))}), made(SHAPE(2492), {({ const Value t252682[] = {now4_100377, ({ const Value t252683[] = {c2_100369}; call(G.dealer_4742, undefined, t252683, uint32_t(1)); })}; call(G.ofWorth_4744, undefined, t252682, uint32_t(2)); }), TX(16004), (away3_100372 ? gone2_100373 : (truthy(get(c2_100369, NM(1915), SITE(165404))) ? TX(15470) : TX(2)))})}; call(G.ch_4861, undefined, t252681, uint32_t(3)); }), ({ const Value t252684[] = {TX(16005), listed({TX(16006), get(c2_100369, NM(49), SITE(165405))}), made(SHAPE(713), {Value(40.0), glue({TX(16007), ({ const Value t252688 = ({ const Value t252686 = ({ const Value t252685[] = {c2_100369}; call(G.advert_4743, undefined, t252685, uint32_t(1)); }); ({ const Value t252687[] = {Value(function(w18375, "", 1, {now4_100377}, 2))}; invoke(t252686, NM(16), SITE(165406), t252687, uint32_t(1)); }); }); ({ const Value t252689[] = {TX(3505)}; invoke(t252688, NM(17), SITE(165407), t252689, uint32_t(1)); }); }), TX(16008)}), (truthy(get(c2_100369, NM(1959), SITE(165409))) ? TX(2824) : (away3_100372 ? gone2_100373 : (truthy(get(c2_100369, NM(1915), SITE(165408))) ? TX(15470) : TX(2))))})}; call(G.ch_4861, undefined, t252684, uint32_t(3)); })})})}; invoke(t252665, NM(2), SITE(165410), t252666, uint32_t(1)); }); });
}
return made(SHAPE(2531), {TX(192), (equal(get(c2_100369, NM(56), SITE(165412)), TX(1159)) ? null : made(SHAPE(61), {({ const Value t252690 = get(c2_100369, NM(1973), SITE(165411)); truthy(t252690) ? t252690 : Value(0.0); })})), ({ const Value t252691[] = {get(c2_100369, NM(110), SITE(165413))}; call(G.ours2_4624, undefined, t252691, uint32_t(1)); }), glue({((away3_100372 && ({ Value t252706 = ({ Value t252704; t252704 = ({ const Value t252705 = get(c2_100369, NM(53), SITE(165420)); if (t252705.none()) goto L252703; element(t252705, 1.0); }); L252703: t252704; }); equal(t252706, get(c2_100369, NM(924), SITE(165421))); })) ? glue({TX(2950), element(({ const Value t252693 = get(({ Value t252692 = G.HANDS_4649; element(t252692, element(get(c2_100369, NM(53), SITE(165414)), 0.0)); }), NM(64), SITE(165415)); ({ const Value t252694[] = {TX(197)}; invoke(t252693, NM(20), SITE(165416), t252694, uint32_t(1)); }); }), 0.0), TX(16009), ((({ Value t252702 = get(c2_100369, NM(924), SITE(165419)); (num(t252702) - num(({ const Value t252701[] = {s2_100366}; call(G.stamp2_4718, undefined, t252701, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16010), ({ const Value t252700 = ({ Value t252697 = G.WORD2_4833; element(t252697, ({ Value t252696 = get(c2_100369, NM(924), SITE(165417)); (num(t252696) - num(({ const Value t252695[] = {s2_100366}; call(G.stamp2_4718, undefined, t252695, uint32_t(1)); }))); })); }); truthy(t252700) ? t252700 : Value(({ Value t252699 = get(c2_100369, NM(924), SITE(165418)); (num(t252699) - num(({ const Value t252698[] = {s2_100366}; call(G.stamp2_4718, undefined, t252698, uint32_t(1)); }))); })); }), TX(16011)}) : TX(16012)), TX(2762)}) : TX(2)), get(k_100370, NM(395), SITE(165422)), (truthy(get(c2_100369, NM(1933), SITE(165424))) ? glue({TX(2680), ({ const Value t252707[] = {get(c2_100369, NM(1933), SITE(165423))}; call(G.kms_4859, undefined, t252707, uint32_t(1)); })}) : TX(2)), TX(2762), (truthy(get(c2_100369, NM(1450), SITE(165427))) ? glue({get(c2_100369, NM(1450), SITE(165425)), TX(3460), (less(get(c2_100369, NM(1450), SITE(165426)), Value(1.0), 1) ? TX(494) : TX(2)), TX(15951)}) : TX(16013)), (truthy(({ const Value t252711 = ({ const Value t252710[] = {get(c2_100369, NM(110), SITE(165429))}; call(G.roadable_4691, undefined, t252710, uint32_t(1)); }); !truthy(t252711) ? t252711 : Value(!truthy(get(c2_100369, NM(1952), SITE(165430)))); })) ? glue({TX(197), get(({ Value t252709 = G.FEEL_4735; element(t252709, ({ const Value t252708[] = {c2_100369}; call(G.feelAt_4736, undefined, t252708, uint32_t(1)); })); }), NM(64), SITE(165428)), TX(2801)}) : TX(2)), TX(197), ((less(get(c2_100369, NM(1501), SITE(165432)), Value(800.0), 0) && !({ Value t252713 = get(c2_100369, NM(924), SITE(165433)); less(t252713, ({ const Value t252712[] = {s2_100366}; call(G.stamp2_4718, undefined, t252712, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_100369, NM(1501), SITE(165431)))))), TX(3098)}) : TX(2))}), get(c2_100369, NM(110), SITE(165434)), ({ const Value t252714[] = {c2_100369}; call(G.coatOf_4694, undefined, t252714, uint32_t(1)); }), f5114(s2_100366, c2_100369), (truthy(({ const Value t252715[] = {s2_100366, c2_100369}; call(G.ready6_4716, undefined, t252715, uint32_t(2)); })) ? get(c2_100369, NM(49), SITE(165435)) : null), TX(16014), ({ Arr* t252716 = array(7); t252716->push(listed({TX(2659), (truthy(get(c2_100369, NM(1961), SITE(165438))) ? TX(203) : (truthy(get(c2_100369, NM(403), SITE(165437))) ? TX(16015) : ({ const Value t252717[] = {get(now4_100377, NM(1840), SITE(165436))}; call(G.cond_4860, undefined, t252717, uint32_t(1)); })))})); t252716->push(listed({TX(2677), ({ const Value t252718[] = {get(now4_100377, NM(1847), SITE(165439))}; call(G.cond_4860, undefined, t252718, uint32_t(1)); })})); t252716->push(listed({TX(4847), ({ const Value t252719[] = {get(now4_100377, NM(1919), SITE(165440))}; call(G.cond_4860, undefined, t252719, uint32_t(1)); })})); spread(t252716, (truthy(get(k_100370, NM(1918), SITE(165442))) ? listed({listed({TX(16016), ({ const Value t252720[] = {get(now4_100377, NM(1921), SITE(165441))}; call(G.cond_4860, undefined, t252720, uint32_t(1)); })})}) : Value(array()))); t252716->push(listed({TX(16017), (truthy(({ Value t252728 = get(get(s2_100366, NM(1913), SITE(165452)), NM(2007), SITE(165453)); element(t252728, get(c2_100369, NM(110), SITE(165454))); })) ? ({ const Value t252721[] = {({ Value t252722 = get(get(s2_100366, NM(1913), SITE(165443)), NM(2007), SITE(165444)); element(t252722, get(c2_100369, NM(110), SITE(165445))); }), Value(3.0)}; call(G.sec5_4606, undefined, t252721, uint32_t(2)); }) : (truthy(({ Value t252726; t252726 = ({ const Value t252727 = get(get(s2_100366, NM(1913), SITE(165449)), NM(1068), SITE(165450)); if (t252727.none()) goto L252725; element(t252727, get(c2_100369, NM(110), SITE(165451))); }); L252725: t252726; })) ? add(({ const Value t252723[] = {({ Value t252724 = get(get(s2_100366, NM(1913), SITE(165446)), NM(1068), SITE(165447)); element(t252724, get(c2_100369, NM(110), SITE(165448))); }), Value(3.0)}; call(G.sec5_4606, undefined, t252723, uint32_t(2)); }), TX(16018)) : TX(16019)))})); spread(t252716, (truthy(({ Value t252732; t252732 = ({ const Value t252733 = get(get(s2_100366, NM(1913), SITE(165458)), NM(337), SITE(165459)); if (t252733.none()) goto L252731; element(t252733, get(c2_100369, NM(110), SITE(165460))); }); L252731: t252732; })) ? listed({listed({TX(16020), ({ const Value t252729[] = {({ Value t252730 = get(get(s2_100366, NM(1913), SITE(165455)), NM(337), SITE(165456)); element(t252730, get(c2_100369, NM(110), SITE(165457))); }), Value(3.0)}; call(G.sec5_4606, undefined, t252729, uint32_t(2)); })})}) : Value(array()))); t252716->push(listed({TX(3653), ({ const Value t252734[] = {get(s2_100366, NM(885), SITE(165461))}; call(G.money_4604, undefined, t252734, uint32_t(1)); })})); Value{t252716}; }), g_100368, listed({TX(2892)})});
}
// function 155785
Value w18344(const Call& c) { (void)c;   const Value s2_100366 = c.fn->held_()[0];  Value k2_100379 = c[0]; 
return element(get(s2_100366, NM(35), SITE(165462)), k2_100379);
}
// function 155799
Value w18356(const Call& c) { (void)c;     Value x_100393 = c[0]; 
return get(get(x_100393, NM(554), SITE(165493)), NM(525), SITE(165494));
}
// ctx 155914
Value w18428(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100518 = c[0]; 
return ({ const Value t253126 = G.TALE_4871; ({ const Value t253127[] = {s2_100518}; invoke(t253126, NM(1992), SITE(165915), t253127, uint32_t(1)); }); });
}
// function 155919
Value w18433(const Call& c) { (void)c;      
return Value(0.0);
}
// fuel 156142
Value w18466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100616 = c[0]; 
return Value(({ Value t253492 = get(({ const Value t253487[] = {get(({ Value t253488 = get(get(self, NM(3526), SITE(166337)), NM(1391), SITE(166338)); element(t253488, get(get(r_100616, NM(930), SITE(166339)), NM(110), SITE(166340))); }), NM(1169), SITE(166341))}; call(G.tankOf_27, undefined, t253487, uint32_t(1)); }), NM(288), SITE(166342)); Jmin(num(t253492), num(({ const Value t253491 = get(get(r_100616, NM(930), SITE(166343)), NM(441), SITE(166344)); !t253491.none() ? t253491 : Value((num(get(({ const Value t253489[] = {get(({ Value t253490 = get(get(self, NM(3526), SITE(166345)), NM(1391), SITE(166346)); element(t253490, get(get(r_100616, NM(930), SITE(166347)), NM(110), SITE(166348))); }), NM(1169), SITE(166349))}; call(G.tankOf_27, undefined, t253489, uint32_t(1)); }), NM(288), SITE(166350))) * 0.35)); }))); }));
}
// tune 156146
Value w18467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_100617 = c[0]; 
Value r_100618 = get(get(get(self, NM(3526), SITE(166351)), NM(601), SITE(166352)), NM(1784), SITE(166353)); Value c2_100619 = get(r_100618, NM(930), SITE(166354)); Value s2_100620 = ({ const Value t253493 = get(c2_100619, NM(179), SITE(166355)); truthy(t253493) ? t253493 : Value(object()); }); Value x_100621 = get(c2_100619, NM(2117), SITE(166356));
return ({ Obj* t253494 = object(7); copyInto(t253494, fresh4_100617); t253494->put(NM(1914), ({ const Value t253495 = get(s2_100620, NM(1914), SITE(166357)); !t253495.none() ? t253495 : Value(1.0); })); t253494->put(NM(2051), ({ const Value t253496 = get(s2_100620, NM(2051), SITE(166358)); !t253496.none() ? t253496 : Value(0.0); })); t253494->put(NM(2137), element(get(x_100621, NM(2137), SITE(166359)), 0.0)); t253494->put(NM(750), get(c2_100619, NM(750), SITE(166360))); t253494->put(NM(299), get(c2_100619, NM(299), SITE(166361))); copyInto(t253494, (truthy(({ const Value t253499 = get(r_100618, NM(412), SITE(166363)); !truthy(t253499) ? t253499 : Value(!truthy(get(r_100618, NM(1965), SITE(166364)))); })) ? made(SHAPE(2422), {({ const Value t253497 = self; ({ const Value t253498[] = {r_100618}; invoke(t253497, NM(441), SITE(166362), t253498, uint32_t(1)); }); })}) : Value(object()))); Value{t253494}; });
}
// function 157115
Value w18570(const Call& c) { (void)c;     Value p_100890 = c[0]; 
return ({ const Value t254223 = ({ const Value t254221 = p_100890; ({ const Value t254222[] = {Value(function(w18571, "", 1, {}, 2))}; invoke(t254221, NM(16), SITE(167170), t254222, uint32_t(1)); }); }); ({ const Value t254224[] = {TX(197)}; invoke(t254223, NM(17), SITE(167171), t254224, uint32_t(1)); }); });
}
// highFor 157635
Value w18669(const Call& c) { (void)c;     Value G16_101052 = c[0]; Value t254498 = c[1]; if (t254498.undef()) t254498 = get(G16_101052, NM(200), SITE(167449)); Value H6_101053 = t254498; 
return Value(Jmax(0.42, ({ Value t254499 = add(H6_101053, Value(0.27)); (num(t254499) - num(get(G16_101052, NM(528), SITE(167450)))); })));
}
// function 157860
Value w18691(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101112 = c.fn->held_()[0]; const Value f3_101114 = c.fn->held_()[1]; const Value d_101115 = c.fn->held_()[2]; const Value s2_101113 = c.fn->held_()[3]; const double ear_101117 = num(c.fn->held_()[4]);  Value p2_101121 = c[0]; 
return ({ const Value t254752[] = {p2_101121, t_101112, f3_101114, d_101115, get(s2_101113, NM(635), SITE(167579)), Value(ear_101117)}; call(G.face3_4978, undefined, t254752, uint32_t(6)); });
}
// DIM 158745
Value w18849(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_5021;
}
// HIGH 158747
Value w18851(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_5019);
}
// LIVE 158748
Value w18852(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_5029;
}
// hex12 158769
Value w18869(const Call& c) { (void)c;     Value h4_101474 = c[0]; 
return ({ const Value t255630 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t255631[] = {Value(function(w18870, "", 1, {h4_101474}, 2))}; invoke(t255630, NM(16), SITE(168234), t255631, uint32_t(1)); }); });
}
// function 159241
Value w18900(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101566 = c[0]; 
const Value t255866 = c2_101566; needObject(t255866); Value x_101567 = get(t255866, NM(7), SITE(168467)); Value V3_101568 = get(t255866, NM(2206), SITE(168468)); Value s2_101569 = get(t255866, NM(77), SITE(168469)); Value t_101570 = get(t255866, NM(122), SITE(168470)); const Value t255867 = V3_101568; needObject(t255867); Value w_101571 = get(t255867, NM(4), SITE(168471)); Value y_101572 = get(t255867, NM(8), SITE(168472));
if (equal(get(s2_101569, NM(488), SITE(168473)), Value(1.0))) {
{
(void)({ const Value t255868 = TX(16422); set(x_101567, NM(158), t255868, SITE(168474)); t255868; });
(void)({ const double t255869 = 1.0; set(x_101567, NM(162), Value(t255869), SITE(168475)); t255869; });
(void)({ const Value t255870 = x_101567; invoke(t255870, NM(159), SITE(168476), nullptr, uint32_t(0)); });
{ double n3_101574 = 0.0;
for (; (n3_101574 < 60.0); (n3_101574 = (n3_101574 + 1.0))) {
{
double a2_101575 = ({ double t255872 = ((Jmod((n3_101574 * 61.0), 100.0) / 100.0) * num(w_101571)); (t255872 + (Jmod(n3_101574, 7.0) * 3.0)); }); double b_101576 = Jmod(({ double t255874 = ((Jmod((n3_101574 * 37.0), 100.0) / 100.0) * num(y_101572)); (t255874 + ({ double t255873 = (num(t_101570) * 6.0); (t255873 * num(get(V3_101568, NM(135), SITE(168477)))); })); }), num(y_101572));
(void)({ const Value t255875 = x_101567; ({ const Value t255876[] = {Value(a2_101575), Value(b_101576)}; invoke(t255875, NM(166), SITE(168478), t255876, uint32_t(2)); }); });
(void)({ const Value t255877 = x_101567; ({ const Value t255878[] = {Value((a2_101575 - 2.0)), Value((b_101576 + (0.16 * num(get(V3_101568, NM(135), SITE(168479))))))}; invoke(t255877, NM(165), SITE(168480), t255878, uint32_t(2)); }); });
}
} }
(void)({ const Value t255879 = x_101567; invoke(t255879, NM(163), SITE(168481), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_101569, NM(488), SITE(168482)), Value(2.0))) {
{
(void)({ const Value t255880 = TX(3776); set(x_101567, NM(25), t255880, SITE(168483)); t255880; });
{ double n3_101577 = 0.0;
for (; (n3_101577 < 50.0); (n3_101577 = (n3_101577 + 1.0))) {
{
double a2_101578 = Jmod(num(add(Value(({ double t255883 = ((Jmod((n3_101577 * 61.0), 100.0) / 100.0) * num(w_101571)); (t255883 + (9.0 * std::sin(({ double t255882 = (num(t_101570) * 0.8); (t255882 + n3_101577); })))); })), w_101571)), num(w_101571)); double b_101579 = Jmod(({ double t255886 = ((Jmod((n3_101577 * 37.0), 100.0) / 100.0) * num(y_101572)); (t255886 + ({ double t255885 = ({ double t255884 = (num(t_101570) * 0.7); (t255884 * num(get(V3_101568, NM(135), SITE(168484)))); }); (t255885 * (1.0 + (Jmod(n3_101577, 3.0) * 0.25))); })); }), num(y_101572));
(void)({ const Value t255887 = x_101567; ({ const Value t255888[] = {Value(a2_101578), Value(b_101579), Value(2.0), Value(2.0)}; invoke(t255887, NM(44), SITE(168485), t255888, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_101569, NM(488), SITE(168486)), Value(3.0))) {
{
(void)({ const Value t255889 = TX(16423); set(x_101567, NM(25), t255889, SITE(168487)); t255889; });
(void)({ const Value t255890 = x_101567; ({ const Value t255891[] = {Value(0.0), Value(0.0), w_101571, get(V3_101568, NM(182), SITE(168488))}; invoke(t255890, NM(44), SITE(168489), t255891, uint32_t(4)); }); });
}
}
Value d_101573 = ({ const Value t255892[] = {({ const Value t255893 = get(s2_101569, NM(102), SITE(168490)); !t255893.none() ? t255893 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t255892, uint32_t(1)); });
if (less(d_101573, Value(0.5), 0)) {
{
(void)({ const Value t255895 = glue({TX(16424), Value(({ double t255894 = (equal(get(get(c2_101566, NM(633), SITE(168491)), NM(929), SITE(168492)), TX(3316)) ? 0.06 : 0.34); (t255894 * (1.0 - (num(d_101573) * 2.0))); })), TX(21)}); set(x_101567, NM(25), t255895, SITE(168493)); t255895; });
(void)({ const Value t255896 = x_101567; ({ const Value t255897[] = {Value(0.0), Value(0.0), w_101571, y_101572}; invoke(t255896, NM(44), SITE(168494), t255897, uint32_t(4)); }); });
}
}
return undefined;
}
// function 159283
Value w18908(const Call& c) { (void)c;   Box* s2_101588 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101588->v = Value(Jmod((num(s2_101588->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 159291
Value w18913(const Call& c) { (void)c;     Value c2_101593 = c[0]; 
return Value(!truthy(get(c2_101593, NM(1952), SITE(168519))));
}
// trestle 159402
Value w18924(const Call& c) { (void)c;     Value p_101625 = c[0]; 
(void)({ const Value t256052 = p_101625; ({ const Value t256053[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t256052, NM(315), SITE(168591), t256053, uint32_t(3)); }); });
for (Walk t256054(listed({Value(0.16), Value(1.2)})); t256054.next();) { Value a2_101626 = t256054.now();
{
(void)({ const Value t256055 = p_101625; ({ const Value t256056[] = {listed({listed({Value((num(a2_101626) - 0.1)), Value(0.0)}), listed({a2_101626, Value(0.74)})}), TX(4053), Value(0.04)}; invoke(t256055, NM(183), SITE(168592), t256056, uint32_t(3)); }); });
(void)({ const Value t256057 = p_101625; ({ const Value t256058[] = {listed({listed({add(a2_101626, Value(0.14)), Value(0.0)}), listed({add(a2_101626, Value(0.04)), Value(0.74)})}), TX(4053), Value(0.04)}; invoke(t256057, NM(183), SITE(168593), t256058, uint32_t(3)); }); });
(void)({ const Value t256059 = p_101625; ({ const Value t256060[] = {listed({listed({Value((num(a2_101626) - 0.06)), Value(0.3)}), listed({add(a2_101626, Value(0.1)), Value(0.3)})}), TX(3988), Value(0.03)}; invoke(t256059, NM(183), SITE(168594), t256060, uint32_t(3)); }); });
}
}
(void)({ const Value t256061 = p_101625; ({ const Value t256062[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t256063 = p_101625; ({ const Value t256064[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(16453)}), listed({Value(1.0), TX(16454)})}; invoke(t256063, NM(236), SITE(168595), t256064, uint32_t(6)); }); })}; invoke(t256061, NM(126), SITE(168596), t256062, uint32_t(5)); }); });
(void)({ const Value t256065 = p_101625; ({ const Value t256066[] = {Value(1.3), Value(0.77), Value(0.02), TX(3852)}; invoke(t256065, NM(112), SITE(168597), t256066, uint32_t(4)); }); });
(void)({ const Value t256067 = p_101625; ({ const Value t256068[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(16455), Value(0.0)}; invoke(t256067, NM(126), SITE(168598), t256068, uint32_t(6)); }); });
(void)({ const Value t256069 = listed({listed({Value(0.44), TX(4068), TX(16456)}), listed({Value(0.66), TX(16457), TX(16458)}), listed({Value(0.88), TX(4173), TX(16459)})}); ({ const Value t256070[] = {Value(function(w18925, "", 2, {p_101625}, 2))}; invoke(t256069, NM(21), SITE(168599), t256070, uint32_t(1)); }); });
return undefined;
}
// dim12 159829
Value f18943(Value c2_101680, Value d_101676) { Globals& G = *now_; 
return ({ const Value t256269[] = {({ const Value t256270 = c2_101680; ({ const Value t256271[] = {Value(function(w18944, "", 1, {d_101676}, 2))}; invoke(t256270, NM(16), SITE(168705), t256271, uint32_t(1)); }); })}; call(G.css11_5024, undefined, t256269, uint32_t(1)); });
}
// function 159920
Value w18967(const Call& c) { (void)c;     Value c2_101737 = c[0]; 
double u_101738 = Jmod((num(get(c2_101737, NM(122), SITE(168796))) * 0.7), 1.0); Value q2_101739 = get(get(get(c2_101737, NM(633), SITE(168797)), NM(53), SITE(168798)), NM(3947), SITE(168799));
(void)({ const Value t256402 = get(c2_101737, NM(221), SITE(168800)); ({ const Value t256403[] = {({ const Value t256404 = c2_101737; ({ const Value t256405[] = {add(get(q2_101739, NM(7), SITE(168801)), Value(0.32))}; invoke(t256404, NM(83), SITE(168802), t256405, uint32_t(1)); }); }), Value(({ Value t256407 = get(get(c2_101737, NM(2206), SITE(168803)), NM(88), SITE(168804)); (num(t256407) - ({ double t256406 = (num(get(q2_101739, NM(8), SITE(168805))) - 0.32); (t256406 * num(get(get(c2_101737, NM(2206), SITE(168806)), NM(135), SITE(168807)))); })); })), Value(function(w18968, "", 1, {c2_101737, Value(u_101738)}, 2))}; invoke(t256402, NM(53), SITE(168808), t256403, uint32_t(3)); }); });
(void)({ const Value t256408 = get(c2_101737, NM(221), SITE(168809)); ({ const Value t256409[] = {({ const Value t256410 = c2_101737; ({ const Value t256411[] = {add(get(q2_101739, NM(7), SITE(168810)), Value(0.33))}; invoke(t256410, NM(83), SITE(168811), t256411, uint32_t(1)); }); }), Value(({ Value t256412 = get(get(c2_101737, NM(2206), SITE(168812)), NM(88), SITE(168813)); (num(t256412) - (0.85 * num(get(get(c2_101737, NM(2206), SITE(168814)), NM(135), SITE(168815))))); })), Value(function(w18969, "", 1, {Value(u_101738)}, 2))}; invoke(t256408, NM(53), SITE(168816), t256409, uint32_t(3)); }); });
return undefined;
}
// function 160158
Value w19007(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101839 = c[0]; 
const Value t256695 = c2_101839; needObject(t256695); Value P14_101840 = get(t256695, NM(633), SITE(169047)); Value w_101841 = ({ const Value t256696[] = {TX(2880), get(P14_101840, NM(447), SITE(169048))}; construct(G.Way2_4929, t256696, uint32_t(2)); });
(void)({ const Value t256711 = ({ const Value t256709 = ({ const Value t256707 = ({ const Value t256705 = ({ const Value t256703 = ({ const Value t256701 = ({ const Value t256699 = ({ const Value t256697 = w_101841; ({ const Value t256698[] = {Value(1.0)}; invoke(t256697, NM(644), SITE(169049), t256698, uint32_t(1)); }); }); ({ const Value t256700[] = {TX(925), Value(3.4), made(SHAPE(107), {TX(4315), TX(4068)})}; invoke(t256699, NM(922), SITE(169050), t256700, uint32_t(3)); }); }); ({ const Value t256702[] = {TX(988), Value(1.6)}; invoke(t256701, NM(922), SITE(169051), t256702, uint32_t(2)); }); }); ({ const Value t256704[] = {TX(925), Value(2.6), made(SHAPE(2604), {TX(4315), TX(4068), made(SHAPE(907), {Value(0.6)})})}; invoke(t256703, NM(922), SITE(169052), t256704, uint32_t(3)); }); }); ({ const Value t256706[] = {TX(926), Value(1.4)}; invoke(t256705, NM(922), SITE(169053), t256706, uint32_t(2)); }); }); ({ const Value t256708[] = {TX(925), Value(2.4), made(SHAPE(107), {TX(4315), TX(4068)})}; invoke(t256707, NM(922), SITE(169054), t256708, uint32_t(3)); }); }); ({ const Value t256710[] = {TX(816), Value(1.4)}; invoke(t256709, NM(922), SITE(169055), t256710, uint32_t(2)); }); }); invoke(t256711, NM(75), SITE(169056), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101841, NM(122), SITE(169057)), Value(array()), Value(array()), Value(function(w19008, "at", 1, {w_101841, P14_101840}, 2))});
}
// function 160161
Value w19009(const Call& c) { (void)c;   const Value P14_101840 = c.fn->held_()[0];  Value p_101843 = c[0]; 
return ({ const Value t256715 = p_101843; ({ const Value t256716[] = {add(get(P14_101840, NM(447), SITE(169059)), Value(0.52)), Value(1.5), Value(function(w19010, "", 1, {}, 2))}; invoke(t256715, NM(431), SITE(169060), t256716, uint32_t(3)); }); });
}
// function 160196
Value w19022(const Call& c) { (void)c;     Value q2_101873 = c[0]; 
return Value(less(({ Value t256807 = ({ const Value t256801 = ({ Value t256799; t256799 = ({ const Value t256800 = get(q2_101873, NM(447), SITE(169122)); if (t256800.none()) goto L256798; get(t256800, NM(2037), SITE(169123)); }); L256798: t256799; }); truthy(t256801) ? t256801 : Value(0.0); }); add(t256807, ({ const Value t256806 = ({ Value t256803; t256803 = ({ const Value t256805 = ({ const Value t256804 = get(q2_101873, NM(447), SITE(169124)); if (t256804.none()) goto L256802; get(t256804, NM(1361), SITE(169125)); }); if (t256805.none()) goto L256802; lengthOf(t256805, SITE(169126)); }); L256802: t256803; }); truthy(t256806) ? t256806 : Value(0.0); })); }), Value(0.0), 1));
}
// on6 160253
Value w19046(const Call& c) { (void)c;     Value t_101914 = c[0]; Value a2_101915 = c[1]; Value b_101916 = c[2]; 
return Value((less(t_101914, a2_101915, 3) && less(t_101914, b_101916, 0)));
}
// function 162503
Value w19283(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102570 = c.fn->held_()[0];  Value p2_102575 = c[0]; 
return ({ const Value t258442[] = {p2_102575, made(SHAPE(2571), {t_102570, Value((less(t_102570, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_1550, undefined, t258442, uint32_t(2)); });
}
// function 162527
Value w19291(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102596 = c[0]; 
const Value t258500 = c2_102596; needObject(t258500); Value P14_102597 = get(t258500, NM(633), SITE(170238)); Value k_102598 = ({ const Value t258501[] = {TX(944), Value((num(get(P14_102597, NM(12), SITE(170239))) - 0.5))}; construct(G.Way2_4929, t258501, uint32_t(2)); }); Value h4_102599 = ({ const Value t258502[] = {TX(2886), get(P14_102597, NM(447), SITE(170240))}; construct(G.Way2_4929, t258502, uint32_t(2)); }); Value x_102600 = add(get(P14_102597, NM(2182), SITE(170241)), Value(0.45));
(void)({ const Value t258511 = ({ const Value t258509 = ({ const Value t258507 = ({ const Value t258505 = ({ const Value t258503 = k_102598; ({ const Value t258504[] = {add(x_102600, Value(0.25)), Value(1.1)}; invoke(t258503, NM(918), SITE(170242), t258504, uint32_t(2)); }); }); ({ const Value t258506[] = {Value((-1.0))}; invoke(t258505, NM(644), SITE(170243), t258506, uint32_t(1)); }); }); ({ const Value t258508[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.34), Value(0.18)})})})}; invoke(t258507, NM(922), SITE(170244), t258508, uint32_t(3)); }); }); ({ const Value t258510[] = {get(P14_102597, NM(3957), SITE(170245)), Value(1.1), made(SHAPE(107), {TX(623), TX(3909)})}; invoke(t258509, NM(918), SITE(170246), t258510, uint32_t(3)); }); }); ({ const Value t258512[] = {Value(1.0)}; invoke(t258511, NM(644), SITE(170247), t258512, uint32_t(1)); }); });
Value t0_102601 = get(k_102598, NM(122), SITE(170248));
(void)({ const Value t258519 = ({ const Value t258517 = ({ const Value t258515 = ({ const Value t258513 = k_102598; ({ const Value t258514[] = {TX(3934), Value(3.2), made(SHAPE(2604), {TX(623), TX(3909), made(SHAPE(2642), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t258513, NM(922), SITE(170249), t258514, uint32_t(3)); }); }); ({ const Value t258516[] = {add(x_102600, Value(0.25)), Value(1.2), made(SHAPE(107), {TX(623), TX(3909)})}; invoke(t258515, NM(918), SITE(170250), t258516, uint32_t(3)); }); }); ({ const Value t258518[] = {Value((num(get(P14_102597, NM(12), SITE(170251))) - 0.5)), Value(1.2)}; invoke(t258517, NM(918), SITE(170252), t258518, uint32_t(2)); }); }); ({ const Value t258520[] = {Value(1.0)}; invoke(t258519, NM(75), SITE(170253), t258520, uint32_t(1)); }); });
(void)({ const Value t258527 = ({ const Value t258525 = ({ const Value t258523 = ({ const Value t258521 = h4_102599; ({ const Value t258522[] = {Value((num(t0_102601) - 0.4))}; invoke(t258521, NM(935), SITE(170254), t258522, uint32_t(1)); }); }); ({ const Value t258524[] = {Value((-1.0))}; invoke(t258523, NM(644), SITE(170255), t258524, uint32_t(1)); }); }); ({ const Value t258526[] = {TX(762), Value(3.8)}; invoke(t258525, NM(922), SITE(170256), t258526, uint32_t(2)); }); }); invoke(t258527, NM(75), SITE(170257), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(k_102598, NM(122), SITE(170258)), listed({listed({Value((num(t0_102601) - 0.2)), TX(944), TX(16706)}), listed({add(t0_102601, Value(2.0)), TX(2886), TX(16707)})}), Value(array()), Value(function(w19292, "at", 1, {h4_102599, k_102598}, 2))});
}
// function 164834
Value w19669(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_103601 = c.fn->held_()[0];  Value id_103608 = c[0]; 
(void)({ Value t261595 = get(self, NM(2088), SITE(173138)); ({ const Value t261594 = ({ const Value t261593 = ({ Value t261591; t261591 = ({ const Value t261592 = element(G.BY_5167, id_103608); if (t261592.none()) goto L261590; element(t261592, 3.0); }); L261590: t261591; }); truthy(t261593) ? t261593 : TX(2); }); set(t261595, NM(2317), t261594, SITE(173139)); t261594; }); });
(void)({ Value t261597; t261597 = ({ const Value t261598 = app_103601; const Value t261599 = get(t261598, NM(2286), SITE(173140)); if (t261599.none()) goto L261596; ({ const Value t261600[] = {get(self, NM(509), SITE(173141)), id_103608}; call(t261599, t261598, t261600, uint32_t(2)); }); }); L261596: t261597; });
return undefined;
}
// live 165055
Value w19708(const Call& c) { (void)c;      
return undefined;
}
// skip 165831
Value w19809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(101), SITE(174027))) || ({ Value t263031 = get(self, NM(122), SITE(174028)); less(t263031, ({ Value t263030 = G.END_5350; element(t263030, get(self, NM(101), SITE(174029))); }), 3); }))) {
return undefined;
}
(void)({ Value t263033; t263033 = ({ const Value t263034 = get(get(self, NM(3526), SITE(174030)), NM(902), SITE(174031)); if (t263034.none()) goto L263032; invoke(t263034, NM(3967), SITE(174032), nullptr, uint32_t(0)); }); L263032: t263033; });
(void)({ const Value t263036 = ({ Value t263035 = G.END_5350; element(t263035, get(self, NM(101), SITE(174033))); }); set(self, NM(122), t263036, SITE(174034)); t263036; });
(void)({ const double t263037 = 99.0; set(self, NM(3622), Value(t263037), SITE(174035)); t263037; });
if ((equal(get(self, NM(101), SITE(174036)), TX(3014)) && !truthy(get(self, NM(336), SITE(174037))))) {
{
(void)({ const bool t263038 = true; set(self, NM(336), Value(t263038), SITE(174038)); t263038; });
(void)({ const double t263039 = (G.START4_5312 + 0.4); set(self, NM(4000), Value(t263039), SITE(174039)); t263039; });
(void)({ const double t263040 = 6.0; set(self, NM(2136), Value(t263040), SITE(174040)); t263040; });
}
}
(void)({ const bool t263041 = true; set(self, NM(1273), Value(t263041), SITE(174041)); t263041; });
(void)({ const Value t263042 = self; invoke(t263042, NM(1954), SITE(174042), nullptr, uint32_t(0)); });
return undefined;
}
// function 166388
Value w19855(const Call& c) { Globals& G = *now_; (void)c;   const double l_104435 = num(c.fn->held_()[0]);  Value p3_104449 = c[0]; 
(void)({ const Value t263905 = p3_104449; ({ const Value t263906[] = {Value(0.0), Value((-0.019)), Value((l_104435 - 0.06)), Value(0.038), TX(4140), Value(1.0), Value(0.006), Value(0.005)}; invoke(t263905, NM(126), SITE(174887), t263906, uint32_t(8)); }); });
(void)({ const Value t263907 = p3_104449; ({ const Value t263908[] = {listed({listed({Value((l_104435 - 0.06)), Value((-0.019))}), listed({Value(l_104435), Value(0.0)}), listed({Value((l_104435 - 0.06)), Value(0.019)})}), TX(17107), G.INK17_5340, Value(0.005)}; invoke(t263907, NM(221), SITE(174888), t263908, uint32_t(4)); }); });
(void)({ const Value t263909 = p3_104449; ({ const Value t263910[] = {listed({listed({Value((l_104435 - 0.018)), Value((-0.006))}), listed({Value(l_104435), Value(0.0)}), listed({Value((l_104435 - 0.018)), Value(0.006)})}), TX(17105), Value(0.0)}; invoke(t263909, NM(221), SITE(174889), t263910, uint32_t(3)); }); });
(void)({ const Value t263911 = p3_104449; ({ const Value t263912[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4282), G.INK17_5340, Value(0.0), Value(0.005)}; invoke(t263911, NM(126), SITE(174890), t263912, uint32_t(8)); }); });
return undefined;
}
// heapOf 166626
Value w19906(const Call& c) { Globals& G = *now_; (void)c;     Value v_104642 = c[0]; 
double n3_104643 = Jmax(0.0, std::floor((num(v_104642) / G.PACK_5371)));
return made(SHAPE(2718), {Value(n3_104643), Value(Jmax(0.0, (num(v_104642) - (n3_104643 * G.PACK_5371)))), v_104642});
}
// make6 167238
Value f19984(double w_104894, double h4_104895) { 
Value c2_104903 = ({ const Value t265076 = global(NM(5), SITE(175689)); ({ const Value t265077[] = {TX(18)}; invoke(t265076, NM(39), SITE(175690), t265077, uint32_t(1)); }); });
(void)({ const double t265078 = w_104894; set(c2_104903, NM(27), Value(t265078), SITE(175691)); t265078; });
(void)({ const double t265079 = h4_104895; set(c2_104903, NM(40), Value(t265079), SITE(175692)); t265079; });
return c2_104903;
}
// live 167931
Value w20081(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105320 = c.fn->held_()[0];  Value p_105328 = c[0]; Value t_105329 = c[1]; 
(void)({ const Value t266030 = p_105328; ({ const Value t266031[] = {Value(0.5), Value(0.02), Value(function(w20082, "", 1, {q2_105320}, 2))}; invoke(t266030, NM(431), SITE(176152), t266031, uint32_t(3)); }); });
(void)({ const Value t266032[] = {p_105328, Value(2.55), TX(2886), made(SHAPE(2738), {t_105329, (less(t_105329, Value(3.4), 0) ? TX(625) : TX(58)), Value((less(t_105329, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_5423, undefined, t266032, uint32_t(4)); });
(void)({ const Value t266033[] = {p_105328, Value(3.75), TX(2880), made(SHAPE(2739), {add(t_105329, Value(1.0)), Value((-1.0)), TX(60)})}; call(G.man2_5423, undefined, t266033, uint32_t(4)); });
return undefined;
}
// cash 167975
Value w20090(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105349 = c[0]; 
return made(SHAPE(2740), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5440, listed({listed({Value(0.6), TX(4416), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4416), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(693), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(693), Value((-2.0)), Value(0.4)})}), Value(function(w20091, "back", 3, {}, 2)), Value(function(w20092, "live", 2, {q2_105349}, 2))});
}
// back 168091
Value w20111(const Call& c) { Globals& G = *now_; (void)c;     Value p_105405 = c[0]; Value w_105406 = c[1]; Value h4_105407 = c[2]; 
(void)({ const Value t266195[] = {p_105405, Value((-0.1)), add(w_105406, Value(0.2)), h4_105407, TX(17383)}; call(G.block6_5435, undefined, t266195, uint32_t(5)); });
(void)({ const Value t266196 = p_105405; ({ const Value t266197[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17384), G.INK20_5413}; invoke(t266196, NM(126), SITE(176224), t266197, uint32_t(6)); }); });
(void)({ const Value t266198 = p_105405; ({ const Value t266199[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4109), G.INK20_5413}; invoke(t266198, NM(126), SITE(176225), t266199, uint32_t(6)); }); });
(void)({ const Value t266200 = p_105405; ({ const Value t266201[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1661)}; invoke(t266200, NM(126), SITE(176226), t266201, uint32_t(5)); }); });
(void)({ const Value t266202 = p_105405; ({ const Value t266203[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17385), G.INK20_5413, Value(0.02)}; invoke(t266202, NM(126), SITE(176227), t266203, uint32_t(7)); }); });
for (Walk t266204(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t266204.next();) { const Value t266205 = listOf(t266204.now()); Value a2_105408 = element(t266205, 0.0); Value y_105409 = element(t266205, 1.0);
{
(void)({ const Value t266206 = p_105405; ({ const Value t266207[] = {a2_105408, y_105409, Value(0.38), Value(0.27), TX(17386), G.INK20_5413, Value(0.01)}; invoke(t266206, NM(126), SITE(176228), t266207, uint32_t(7)); }); });
(void)({ const Value t266208 = p_105405; ({ const Value t266209[] = {add(a2_105408, Value(0.04)), add(y_105409, Value(0.05)), Value(0.3), Value(0.05), TX(4153), Value(0.0)}; invoke(t266208, NM(126), SITE(176229), t266209, uint32_t(6)); }); });
(void)({ const Value t266210 = p_105405; ({ const Value t266211[] = {add(a2_105408, Value(0.04)), add(y_105409, Value(0.15)), Value(0.3), Value(0.05), TX(4153), Value(0.0)}; invoke(t266210, NM(126), SITE(176230), t266211, uint32_t(6)); }); });
}
}
(void)({ const Value t266212[] = {p_105405, w_105406, TX(17387)}; call(G.tarmac2_5434, undefined, t266212, uint32_t(3)); });
{ double i_105410 = 0.0;
for (; (i_105410 < 26.0); (i_105410 = (i_105410 + 1.0))) {
{
double a2_105411 = (num(({ const Value t266214[] = {Value(9.0), Value(i_105410)}; call(G.hash_226, undefined, t266214, uint32_t(2)); })) * num(w_105406));
(void)({ const Value t266215 = p_105405; ({ const Value t266216[] = {listed({listed({Value(a2_105411), Value(G.BACK6_5417)}), listed({Value((a2_105411 + (0.04 * (num(({ const Value t266217[] = {Value(8.0), Value(i_105410)}; call(G.hash_226, undefined, t266217, uint32_t(2)); })) - 0.5)))), Value(({ double t266219 = (G.BACK6_5417 + 0.08); (t266219 + (0.1 * num(({ const Value t266218[] = {Value(7.0), Value(i_105410)}; call(G.hash_226, undefined, t266218, uint32_t(2)); })))); }))})}), TX(17388), Value(0.014)}; invoke(t266215, NM(183), SITE(176231), t266216, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 168560
Value w20188(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105611 = c[0]; 
return ({ const Value t266839[] = {p2_105611, made(SHAPE(570), {TX(3831)})}; call(G.mug_1532, undefined, t266839, uint32_t(2)); });
}
// function 169548
Value w20322(const Call& c) { (void)c;   const Value size2_106067 = c.fn->held_()[0]; const Value c2_106068 = c.fn->held_()[1]; const Value s2_106064 = c.fn->held_()[2];  Value p2_106070 = c[0]; 
Value x_106071 = get(p2_106070, NM(7), SITE(177031));
(void)({ const Value t267889 = x_106071; invoke(t267889, NM(31), SITE(177032), nullptr, uint32_t(0)); });
(void)({ const Value t267890 = x_106071; ({ const Value t267891[] = {Value((num(size2_106067) / 20.0)), Value(((-num(size2_106067)) / 20.0))}; invoke(t267890, NM(155), SITE(177033), t267891, uint32_t(2)); }); });
(void)({ const Value t267892 = TX(17642); set(x_106071, NM(24), t267892, SITE(177034)); t267892; });
(void)({ const Value t267893 = c2_106068; set(x_106071, NM(25), t267893, SITE(177035)); t267893; });
(void)({ const Value t267894 = x_106071; ({ const Value t267895[] = {s2_106064, Value(0.0), Value(0.0)}; invoke(t267894, NM(29), SITE(177036), t267895, uint32_t(3)); }); });
(void)({ const Value t267896 = x_106071; invoke(t267896, NM(38), SITE(177037), nullptr, uint32_t(0)); });
return undefined;
}
// tapetwo 169668
Value w20345(const Call& c) { (void)c;      
return made(SHAPE(1041), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(4727), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20346, "back", 3, {}, 2)), Value(function(w20347, "live", 3, {}, 2))});
}
// back 169687
Value w20349(const Call& c) { Globals& G = *now_; (void)c;     Value p_106127 = c[0]; Value w_106128 = c[1]; Value h4_106129 = c[2]; 
(void)({ const Value t268104[] = {p_106127, w_106128, h4_106129, TX(17681), TX(17682)}; call(G.night10_5432, undefined, t268104, uint32_t(5)); });
(void)({ const Value t268105[] = {p_106127, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_5479, undefined, t268105, uint32_t(5)); });
(void)({ const Value t268106[] = {p_106127, w_106128, Value(0.72)}; call(G.hills4_5477, undefined, t268106, uint32_t(3)); });
(void)({ const Value t268107[] = {p_106127, w_106128, Value(0.62)}; call(G.trees2_5478, undefined, t268107, uint32_t(3)); });
(void)({ const Value t268108 = p_106127; ({ const Value t268109[] = {Value((-0.1)), Value(0.2), add(w_106128, Value(0.2)), Value(0.46), TX(17284), Value(0.0)}; invoke(t268108, NM(126), SITE(177121), t268109, uint32_t(6)); }); });
(void)({ const Value t268110[] = {p_106127, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_5488, undefined, t268110, uint32_t(4)); });
(void)({ const Value t268111[] = {p_106127, w_106128, Value(0.2), TX(17683), TX(17684), Value(40.0)}; call(G.grass2_5476, undefined, t268111, uint32_t(6)); });
(void)({ const Value t268112 = p_106127; ({ const Value t268113[] = {Value(1.85), Value(0.0), Value(function(w20350, "", 1, {}, 2)), Value(0.022)}; invoke(t268112, NM(431), SITE(177122), t268113, uint32_t(4)); }); });
return undefined;
}
// function 170580
Value w20504(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106535 = c[0]; 
(void)({ const Value t269287 = p2_106535; ({ const Value t269288[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4072), G.INK21_5468, Value(0.02)}; invoke(t269287, NM(126), SITE(177636), t269288, uint32_t(7)); }); });
(void)({ const Value t269289 = p2_106535; ({ const Value t269290[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(17892), G.INK21_5468, Value(0.01)}; invoke(t269289, NM(126), SITE(177637), t269290, uint32_t(7)); }); });
(void)({ const Value t269291 = p2_106535; ({ const Value t269292[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK21_5468, Value(0.012)}; invoke(t269291, NM(175), SITE(177638), t269292, uint32_t(7)); }); });
return undefined;
}
// shelf 172150
Value w20784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_107265 = c[0]; Value moves_107266 = c[1]; Value to_107267 = c[2]; 
Value s2_107268 = get(self, NM(77), SITE(179543)); Value car3_107269 = ({ const Value t271668 = ({ const Value t271666 = get(s2_107268, NM(1391), SITE(179544)); ({ const Value t271667[] = {Value(function(w20785, "", 1, {}, 2))}; invoke(t271666, NM(355), SITE(179545), t271667, uint32_t(1)); }); }); truthy(t271668) ? t271668 : element(get(s2_107268, NM(1391), SITE(179546)), 0.0); }); Value l_107270 = ({ const Value t271674 = ({ const Value t271669 = global(NM(50), SITE(179547)); ({ const Value t271670[] = {({ const Value t271672 = ({ const Value t271671 = moves_107266; truthy(t271671) ? t271671 : Value(array()); }); ({ const Value t271673[] = {Value(function(w20786, "", 2, {}, 2)), Value(object())}; invoke(t271672, NM(498), SITE(179548), t271673, uint32_t(2)); }); })}; invoke(t271669, NM(51), SITE(179549), t271670, uint32_t(1)); }); }); ({ const Value t271675[] = {Value(function(w20787, "", 1, {}, 2))}; invoke(t271674, NM(52), SITE(179550), t271675, uint32_t(1)); }); }); Value b_107271 = get(get(self, NM(1742), SITE(179551)), NM(82), SITE(179552));
if (truthy(to_107267)) {
(void)({ Value t271679 = get(b_107271, NM(2362), SITE(179555)); ({ const Value t271678 = ({ const Value t271676 = global(NM(2598), SITE(179553)); ({ const Value t271677[] = {to_107267}; invoke(t271676, NM(2599), SITE(179554), t271677, uint32_t(1)); }); }); set(t271679, NM(918), t271678, SITE(179556)); t271678; }); });
} else {
(void)eraseName(get(b_107271, NM(2362), SITE(179557)), NM(918));
}
(void)({ const Value t271680 = b_107271; ({ const Value t271681[] = {TX(17041), (truthy(to_107267) ? TX(13840) : TX(17239))}; invoke(t271680, NM(2356), SITE(179558), t271681, uint32_t(2)); }); });
(void)({ const Value t271682 = get(self, NM(1742), SITE(179559)); ({ const Value t271683[] = {made(SHAPE(2878), {key7_107265, get(s2_107268, NM(885), SITE(179560)), Value(({ Value t271686 = get(s2_107268, NM(885), SITE(179561)); (num(t271686) - num(({ const Value t271684 = l_107270; ({ const Value t271685[] = {Value(function(w20788, "", 2, {}, 2)), Value(0.0)}; invoke(t271684, NM(498), SITE(179562), t271685, uint32_t(2)); }); }))); })), l_107270, ({ const Value t271690 = ({ Value t271688; t271688 = ({ const Value t271689 = get(s2_107268, NM(1960), SITE(179563)); if (t271689.none()) goto L271687; get(t271689, NM(12), SITE(179564)); }); L271687: t271688; }); truthy(t271690) ? t271690 : Value(0.0); }), ({ const Value t271692 = car3_107269; !truthy(t271692) ? t271692 : made(SHAPE(1043), {get(car3_107269, NM(110), SITE(179565)), ({ const Value t271691[] = {car3_107269}; call(G.coatOf_4694, undefined, t271691, uint32_t(1)); })}); }), Value(function(w20789, "words", 1, {}, 2)), G.___5545})}; invoke(t271682, NM(448), SITE(179566), t271683, uint32_t(1)); }); });
return TX(18158);
}
// function 172491
Value w20928(const Call& c) { (void)c;     Value r_107582 = c[0]; 
return ({ const Value t272698 = r_107582; invoke(t272698, NM(1216), SITE(180545), nullptr, uint32_t(0)); });
}
// function 172855
Value w20971(const Call& c) { Globals& G = *now_; (void)c;   const Value g_107628 = c.fn->held_()[0]; const Value k_107629 = c.fn->held_()[1];  Value __107630 = c[0]; Value n3_107631 = c[1]; 
return ({ const Value t272871[] = {g_107628, Value((num(n3_107631) * num(k_107629)))}; call(G.along2_4364, undefined, t272871, uint32_t(2)); });
}
// buzz 172911
Value w20973(const Call& c) { Globals& G = *now_; (void)c;     Value ms_107635 = c[0]; 
if (truthy(get(get(G.S36_5584, NM(2360), SITE(180756)), NM(3306), SITE(180757)))) {
{
Box* at14_107636 = box(Value(0.0));
if (truthy(({ const Value t272880 = global(NM(154), SITE(180758)); ({ const Value t272881[] = {ms_107635}; invoke(t272880, NM(1467), SITE(180759), t272881, uint32_t(1)); }); }))) {
(void)({ const Value t272882 = ms_107635; ({ const Value t272883[] = {Value(function(w20974, "", 2, {Value(reinterpret_cast<uint64_t>(at14_107636), 0)}, 2))}; invoke(t272882, NM(21), SITE(180760), t272883, uint32_t(1)); }); });
} else {
if (less(ms_107635, Value(30.0), 3)) {
(void)({ const Value t272884 = G.rum_5853; ({ const Value t272885[] = {Value(Jmax(60.0, num(ms_107635))), Value((less(ms_107635, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_107635, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t272884, NM(858), SITE(180761), t272885, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t272889 = get(get(G.S36_5584, NM(2360), SITE(180762)), NM(3306), SITE(180763)); !truthy(t272889) ? t272889 : ({ Value t272887; t272887 = ({ const Value t272888 = get(global(NM(2423), SITE(180764)), NM(4050), SITE(180765)); if (t272888.none()) goto L272886; get(t272888, NM(4051), SITE(180766)); }); L272886: t272887; }); }))) {
{ try {
(void)({ Value t272892; t272892 = ({ const Value t272893 = global(NM(2423), SITE(180767)); const Value t272894 = get(t272893, NM(4052), SITE(180768)); if (t272894.none()) goto L272891; ({ const Value t272895[] = {ms_107635}; call(t272894, t272893, t272895, uint32_t(1)); }); }); L272891: t272892; });
}
 catch (Thrown& t272890) { (void)t272890; 
} }
}
return undefined;
}
// flatWay 174210
Value w21132(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(181709)), Value(520.0), 2));
}
// function 174317
Value w21199(const Call& c) { (void)c;   const Value o_107912 = c.fn->held_()[0];  Value k_107914 = c[0]; 
return listed({k_107914, element(o_107912, k_107914)});
}
// function 174613
Value w21244(const Call& c) { Globals& G = *now_; (void)c;     Value e_107959 = c[0]; 
if (equal(get(get(e_107959, NM(3548), SITE(182411)), NM(49), SITE(182412)), TX(18905))) {
{
(void)({ const Value t274652 = G.drivers_4341; ({ const Value t274653[] = {get(get(e_107959, NM(3548), SITE(182413)), NM(495), SITE(182414))}; invoke(t274652, NM(4067), SITE(182415), t274653, uint32_t(1)); }); });
(void)f6063();
(void)f6061(G.sheet9_5780, Value(true));
}
}
return undefined;
}
// first2 174936
Value w21308(const Call& c) { Globals& G = *now_; (void)c;      
Value l_108000 = call(G.things19_5843, undefined, nullptr, uint32_t(0));
return ({ const Value t274842 = ({ const Value t274840 = l_108000; ({ const Value t274841[] = {Value(function(w21309, "", 1, {}, 2))}; invoke(t274840, NM(355), SITE(182576), t274841, uint32_t(1)); }); }); truthy(t274842) ? t274842 : element(l_108000, 0.0); });
}
// function 174993
Value w21341(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_5855, undefined, nullptr, uint32_t(0));
}
// wake5 175873
Value w21394(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_5889) {
{
(void)(G.on12_5889 = true);
(void)({ const Value t275131[] = {G.go3_5895, Value(0.0)}; call(global(NM(1030), SITE(182885)), undefined, t275131, uint32_t(2)); });
}
}
return undefined;
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f367, "road.js:25 placeName"},
{(const void*)f373, "road.js:31 idOf3"},
{(const void*)w428, "road.js:192 function"},
{(const void*)f503, "roadsolid.js:20 bodies"},
{(const void*)w549, "figure.js:175 function"},
{(const void*)f558, "figure.js:201 straw"},
{(const void*)w581, "figure.js:208 gascan"},
{(const void*)w634, "figure.js:214 pad"},
{(const void*)f665, "fauna.js:180 lower2"},
{(const void*)w727, "wildkin.js:99 function"},
{(const void*)f796, "roadstop.js:14 shopBack"}, {(const void*)w796, "roadstop.js:14 shopBack"},
{(const void*)f808, "roadstop.js:33 H6"},
{(const void*)f886, "restplace.js:79 table2"},
{(const void*)g896, "stationlocal.js:49 function"}, {(const void*)w896, "stationlocal.js:49 function"},
{(const void*)g986, "stationlocal.js:109 function"}, {(const void*)w986, "stationlocal.js:109 function"},
{(const void*)g1019, "stationlocal.js:123 function"}, {(const void*)w1019, "stationlocal.js:123 function"},
{(const void*)g1070, "stationlocal.js:155 function"}, {(const void*)w1070, "stationlocal.js:155 function"},
{(const void*)w1175, "stationwild.js:47 function"},
{(const void*)w1213, "stationwild.js:59 function"},
{(const void*)g1230, "stationwild.js:63 function"}, {(const void*)w1230, "stationwild.js:63 function"},
{(const void*)g1265, "stationrest.js:53 function"}, {(const void*)w1265, "stationrest.js:53 function"},
{(const void*)g1299, "stationrest.js:64 function"}, {(const void*)w1299, "stationrest.js:64 function"},
{(const void*)f1554, "carvents.js:51 wall4"},
{(const void*)w1627, "carart.js:1301 function"},
{(const void*)f1733, "clouds.js:204 high4"},
{(const void*)g1746, "weather.js:197 fetchLive"}, {(const void*)w1746, "weather.js:197 fetchLive"},
{(const void*)w1855, "roadpaint.js:36 function"},
{(const void*)w1890, "roadpaint.js:69 function"},
{(const void*)w2022, "roadview.js:369 function"},
{(const void*)w2363, "alpsvillage.js:34 function"},
{(const void*)w2450, "nevadaview.js:321 X"},
{(const void*)w2506, "nevadaland.js:129 function"},
{(const void*)w2545, "nevadacanyon.js:39 function"},
{(const void*)w2828, "asiaplaces.js:133 function"},
{(const void*)f2885, "asiabazaar.js:43 shophouse"},
{(const void*)f2949, "floridaplaces.js:56 r"},
{(const void*)w2976, "floridaplaces.js:116 function"},
{(const void*)w3008, "moonlock.js:48 function"},
{(const void*)w3035, "moontown.js:142 tree"},
{(const void*)f3078, "mooncity.js:78 house4"},
{(const void*)f3084, "mooncity.js:95 P14"}, {(const void*)w3084, "mooncity.js:95 P14"},
{(const void*)f3122, "mooncity.js:116 t"},
{(const void*)f3157, "mooncity.js:151 rock3"},
{(const void*)w3230, "mooncity.js:247 mixc"},
{(const void*)f3438, "japantokyo.js:71 redtower"},
{(const void*)w3464, "japantokyo.js:135 function"},
{(const void*)w3565, "japantowns.js:40 function"},
{(const void*)w3571, "japansights.js:21 function"},
{(const void*)f3587, "japansights.js:55 nakamise"}, {(const void*)w3587, "japansights.js:55 nakamise"},
{(const void*)f3634, "japanroad.js:24 run9"},
{(const void*)f3651, "stamps.js:71 leaf4"},
{(const void*)f3698, "gallery.js:15 at14"},
{(const void*)f3743, "borewall.js:11 band5"},
{(const void*)w3834, "sites.js:315 function"},
{(const void*)w3894, "mend.js:27 function"},
{(const void*)w3925, "form3.js:21 function"},
{(const void*)f3938, "form3.js:67 apart3"},
{(const void*)w3950, "form3.js:82 function"},
{(const void*)w3982, "form3.js:151 function"},
{(const void*)f3989, "form3.js:152 P32"},
{(const void*)f4213, "meet.js:102 steam2"}, {(const void*)w4213, "meet.js:102 steam2"},
{(const void*)w4219, "meet.js:111 function"},
{(const void*)f4260, "tokyo.js:34 far7"}, {(const void*)w4260, "tokyo.js:34 far7"},
{(const void*)f4270, "tokyo.js:42 r"},
{(const void*)f4290, "wetland.js:24 clump"},
{(const void*)w4347, "skin.js:29 function"},
{(const void*)f4348, "skin.js:30 big3"},
{(const void*)f4383, "solid.js:22 plain8"},
{(const void*)w4561, "traffic.js:28 function"},
{(const void*)f4612, "traffic.js:563 bikehat"},
{(const void*)w4651, "moonview.js:28 function"},
{(const void*)w4703, "fork.js:24 function"},
{(const void*)f4737, "strip.js:8 glyph"},
{(const void*)w4741, "carbook.js:18 table10"},
{(const void*)f4778, "rival.js:22 untilStop"},
{(const void*)f4795, "stage.js:13 bubble2"},
{(const void*)f4871, "builder.js:17 chance"},
{(const void*)w4885, "builder.js:41 function"},
{(const void*)w5053, "career.js:439 function"},
{(const void*)f5126, "career.js:782 wearRun"},
{(const void*)w5236, "shopyard.js:19 function"},
{(const void*)f5241, "shoprudy.js:9 plan3"}, {(const void*)w5241, "shoprudy.js:9 plan3"},
{(const void*)f5249, "shoprudy.js:30 hang2"},
{(const void*)w5568, "shopshed.js:121 view"},
{(const void*)w5584, "shopshed.js:136 view"},
{(const void*)f5671, "shopshed.js:250 x"},
{(const void*)w5676, "shopshed.js:254 function"},
{(const void*)f5716, "shopshed.js:283 mostly"},
{(const void*)f5760, "shopacts.js:14 wheels"}, {(const void*)w5760, "shopacts.js:14 wheels"},
{(const void*)f5882, "shopdeal.js:11 edge5"},
{(const void*)w5951, "shopbig.js:41 view"},
{(const void*)w5975, "shopfilm.js:52 function"},
{(const void*)f6019, "main.js:68 loadCar"},
{(const void*)w6050, "main.js:213 function"},
{(const void*)w6094, "main.js:642 function"},
{(const void*)w6171, "draw.js:115 function"},
{(const void*)w6186, "draw.js:168 slim"},
{(const void*)f6259, "dials2.js:10 kmOf"},
{(const void*)w6326, "dials2.js:176 back"},
{(const void*)w6332, "dials2.js:193 live"},
{(const void*)w6369, "dials2.js:290 function"},
{(const void*)f6377, "dials2.js:310 tape2"},
{(const void*)w6476, "dials.js:78 ring"},
{(const void*)f6492, "dials.js:91 rnd5"},
{(const void*)w6684, "dials.js:433 X"},
{(const void*)w6738, "dials.js:552 marks"},
{(const void*)w6743, "dials.js:568 wear"},
{(const void*)w6842, "clocks.js:233 mark"},
{(const void*)w6851, "clocks.js:249 function"},
{(const void*)w6885, "clocks.js:340 lit"},
{(const void*)w7185, "germanyview.js:89 r"},
{(const void*)w7186, "germanyview.js:89 fill"},
{(const void*)w7269, "germanydom.js:63 dom"},
{(const void*)w7294, "alpsview.js:33 hut"},
{(const void*)w7340, "alpsview.js:79 function"},
{(const void*)w7350, "alpsview.js:103 css_"},
{(const void*)w7450, "germanysights.js:104 needle"},
{(const void*)w7702, "roadfine.js:6 line2"},
{(const void*)w7752, "roadhorn.js:43 mind"},
{(const void*)w7786, "roadfast.js:27 send"},
{(const void*)w7856, "roadclose.js:91 constructor"},
{(const void*)w7860, "roadknown.js:7 fresh"},
{(const void*)w8049, "figure.js:18 talk"},
{(const void*)w8117, "figure.js:87 fill"},
{(const void*)w8142, "figure.js:112 scratch"},
{(const void*)w8159, "figure.js:130 creep"},
{(const void*)w8171, "fauna.js:10 function"},
{(const void*)w8368, "roadstop.js:115 function"},
{(const void*)g8432, "stationlocal.js:15 function"}, {(const void*)w8432, "stationlocal.js:15 function"},
{(const void*)w8472, "stationrest.js:32 function"},
{(const void*)g8495, "stationplays.js:77 function"}, {(const void*)w8495, "stationplays.js:77 function"},
{(const void*)w8751, "stationlife.js:245 pen2"},
{(const void*)w8796, "stationlife.js:262 ladder"},
{(const void*)w8895, "bodylight.js:5 clamp7"},
{(const void*)w8911, "paint.js:78 draw"},
{(const void*)w8931, "paint.js:106 darkRed"},
{(const void*)w8963, "carart.js:1294 knobs"},
{(const void*)w8985, "carart.js:1330 function"},
{(const void*)w8986, "carart.js:1331 tailAt"},
{(const void*)f9106, "roadage.js:53 by3"},
{(const void*)w9214, "cloudpaint.js:89 med"},
{(const void*)w9250, "cloudpaint.js:175 function"},
{(const void*)w9377, "wild.js:83 P14"},
{(const void*)w9403, "wild.js:134 shelter"},
{(const void*)f9412, "wild.js:145 xAt"},
{(const void*)w9541, "shopthings.js:97 bottles"},
{(const void*)w9542, "shopthings.js:100 bench"},
{(const void*)w9602, "shopwrecks.js:9 spud"},
{(const void*)w9622, "shopwrecks.js:79 pen3"},
{(const void*)w9718, "light.js:160 constructor"},
{(const void*)w9802, "roadview.js:154 dodges"},
{(const void*)w9898, "alpsvillage.js:30 X"},
{(const void*)f9904, "alpsvillage.js:50 h4"},
{(const void*)w9908, "alpsvillage.js:65 overlift"},
{(const void*)w9993, "alpsregions.js:32 species"},
{(const void*)w10002, "alpsregions.js:44 function"},
{(const void*)w10016, "alpslittles.js:19 gelato"},
{(const void*)w10039, "alpslittles.js:56 function"},
{(const void*)w10045, "alpslittles.js:66 kerbstones"},
{(const void*)w10046, "alpslittles.js:68 postbus"},
{(const void*)f10192, "nevadaview.js:254 thick"},
{(const void*)w10243, "nevadaview.js:340 room"},
{(const void*)w10302, "nevadaland.js:125 function"},
{(const void*)w10349, "nevadaregions.js:60 species"},
{(const void*)w10383, "nevadasights.js:8 function"},
{(const void*)w10466, "nevadasights.js:104 function"},
{(const void*)w10618, "nevadalittles.js:124 kayaks"},
{(const void*)w10631, "nevadalittles.js:135 guardpost"},
{(const void*)w10846, "africalittles.js:26 piles"},
{(const void*)w10868, "africalittles.js:42 termites"},
{(const void*)w10885, "africalittles.js:52 meerkats"},
{(const void*)w10934, "africalittles.js:95 nestpole"},
{(const void*)w10960, "africaview.js:26 function"},
{(const void*)w10965, "africaview.js:29 function"},
{(const void*)w10993, "africaview.js:54 function"},
{(const void*)w11001, "africaview.js:59 function"},
{(const void*)w11003, "africaview.js:61 function"},
{(const void*)w11033, "africaview.js:161 function"},
{(const void*)w11058, "stalls.js:22 function"},
{(const void*)w11073, "africamarket.js:7 tuft2"},
{(const void*)w11159, "asiaview.js:33 set6"},
{(const void*)w11225, "asiaview.js:259 sampans"},
{(const void*)w11235, "asiaview.js:283 shrinerock"},
{(const void*)w11260, "asiaview.js:317 kmstone"},
{(const void*)w11338, "asiaplaces.js:161 function"},
{(const void*)w11394, "asiaplaces.js:214 function"},
{(const void*)w11401, "asiaplaces.js:229 cabbages"},
{(const void*)w11416, "asiaplaces.js:248 tukrank"},
{(const void*)w11472, "africaplaces.js:146 function"},
{(const void*)w11610, "africa.js:169 dry"},
{(const void*)w11675, "asiabazaar.js:71 wat"},
{(const void*)w11700, "asia.js:18 function"},
{(const void*)w11919, "floridaview.js:352 room"},
{(const void*)w11923, "floridaview.js:353 shade"},
{(const void*)w11983, "floridaplaces.js:165 function"},
{(const void*)w12065, "floridaplaces.js:242 minigolf"},
{(const void*)w12066, "floridaplaces.js:245 stiltcabin"},
{(const void*)w12326, "moontown.js:43 function"},
{(const void*)w12329, "moontown.js:45 campus"},
{(const void*)f12443, "mooncity.js:127 P14"}, {(const void*)w12443, "mooncity.js:127 P14"},
{(const void*)w12478, "moonsky.js:62 lamp6"},
{(const void*)w12490, "moonlockview.js:17 pipe"},
{(const void*)f12538, "moonsights.js:15 shell5"},
{(const void*)w12568, "moonstation.js:41 function"},
{(const void*)w12686, "japankit.js:11 span4"},
{(const void*)w12776, "japantokyo.js:18 whole"},
{(const void*)w12930, "japanplaces.js:98 rim"},
{(const void*)w12950, "japanlittles.js:19 function"},
{(const void*)w12960, "japanlittles.js:37 crowBird"},
{(const void*)w12985, "japanlittles.js:67 ricework"},
{(const void*)w12991, "japanlittles.js:73 frogs"},
{(const void*)w13003, "japanlittles.js:85 vendrow"},
{(const void*)f13008, "japanlittles.js:89 one8"}, {(const void*)w13008, "japanlittles.js:89 one8"},
{(const void*)w13106, "japan.js:6 N34"},
{(const void*)w13129, "japan.js:55 species"},
{(const void*)w13136, "japan.js:83 species"},
{(const void*)w13205, "stamps.js:77 function"},
{(const void*)w13233, "rails.js:22 ground"},
{(const void*)w13246, "rails.js:49 bare"},
{(const void*)f13268, "rails.js:90 p"},
{(const void*)w13339, "sites.js:78 P14"},
{(const void*)w13521, "moon.js:17 function"},
{(const void*)w13588, "moon.js:83 function"},
{(const void*)f13598, "moon.js:92 wr"},
{(const void*)w13714, "moon.js:161 function"},
{(const void*)w13752, "moon.js:192 step"},
{(const void*)w13756, "moon.js:201 paint"},
{(const void*)w13835, "houses.js:8 function"},
{(const void*)w13851, "meet.js:1 chute"},
{(const void*)w14096, "scene.js:177 function"},
{(const void*)w14244, "sky.js:42 show"},
{(const void*)f14322, "traffic.js:14 e"},
{(const void*)w14350, "traffic.js:96 back"},
{(const void*)w14417, "traffic.js:236 back"},
{(const void*)w14447, "traffic.js:278 face"},
{(const void*)w14738, "eight.js:324 front"},
{(const void*)w14764, "eight.js:585 rear"},
{(const void*)w14780, "young.js:6 function"},
{(const void*)w14810, "young.js:33 function"},
{(const void*)w14854, "young.js:475 function"},
{(const void*)w15018, "icons.js:494 bonnet"},
{(const void*)w15099, "cars3.js:441 dash"},
{(const void*)f15306, "out.js:60 zz"},
{(const void*)w15406, "moonview.js:7 constructor"},
{(const void*)w15412, "moonview.js:17 wagon"},
{(const void*)w15631, "view.js:113 put6"},
{(const void*)f15648, "view.js:151 add10"},
{(const void*)w15663, "room.js:25 p"},
{(const void*)w15731, "eight.js:8 also"},
{(const void*)w15874, "heat.js:12 function"},
{(const void*)w15885, "scene.js:87 function"},
{(const void*)w15936, "scene.js:194 key3"},
{(const void*)w15986, "scene.js:397 function"},
{(const void*)w16168, "strip.js:23 function"},
{(const void*)w16178, "strip.js:41 map"},
{(const void*)w16230, "profile.js:12 function"},
{(const void*)w16589, "surroundlife.js:185 function"},
{(const void*)w16594, "surroundlife.js:191 function"},
{(const void*)w16600, "surroundlife.js:197 function"},
{(const void*)w16611, "surroundlife.js:202 function"},
{(const void*)w16661, "surround.js:50 function"},
{(const void*)w16663, "surround.js:52 function"},
{(const void*)w16766, "surround.js:160 function"},
{(const void*)w16814, "surround.js:216 function"},
{(const void*)w16843, "surround.js:250 clock"},
{(const void*)w16960, "station.js:204 endBed"},
{(const void*)w17017, "announcer.js:27 function"},
{(const void*)w17139, "stage.js:60 function"},
{(const void*)f17164, "stage.js:119 pts3"},
{(const void*)w17181, "stage.js:148 function"},
{(const void*)f17303, "venue.js:164 seen2"},
{(const void*)w17460, "tour.js:212 function"},
{(const void*)w17538, "rumble.js:16 lasting"},
{(const void*)w17686, "story.js:265 lines"},
{(const void*)w17838, "story.js:592 lineId"},
{(const void*)w17875, "career.js:118 worded"},
{(const void*)w17910, "career.js:231 setting"},
{(const void*)w17949, "career.js:298 function"},
{(const void*)w17989, "career.js:407 function"},
{(const void*)w18057, "career.js:495 text"},
{(const void*)w18092, "career.js:503 ok"},
{(const void*)w18271, "career.js:949 ran"},
{(const void*)w18291, "career.js:966 function"},
{(const void*)w18304, "career.js:980 function"},
{(const void*)w18338, "career.js:1007 function"},
{(const void*)w18343, "career.js:1008 garage"},
{(const void*)w18344, "career.js:1009 function"},
{(const void*)w18356, "career.js:1016 function"},
{(const void*)w18428, "career.js:1065 ctx"},
{(const void*)w18433, "careerrun.js:6 function"},
{(const void*)w18466, "careerrun.js:78 fuel"},
{(const void*)w18467, "careerrun.js:80 tune"},
{(const void*)w18570, "shopcar.js:40 function"},
{(const void*)w18669, "shopunder.js:43 highFor"},
{(const void*)w18691, "shopollie.js:43 function"},
{(const void*)w18849, "shopdrive.js:1 DIM"},
{(const void*)w18851, "shopdrive.js:1 HIGH"},
{(const void*)w18852, "shopdrive.js:1 LIVE"},
{(const void*)w18869, "shopdrive.js:7 hex12"},
{(const void*)w18900, "shopdrive.js:68 function"},
{(const void*)w18908, "shophome.js:5 function"},
{(const void*)w18913, "shophome.js:8 function"},
{(const void*)w18924, "shophome.js:29 trestle"},
{(const void*)f18943, "shophome.js:77 dim12"},
{(const void*)w18967, "shophome.js:94 function"},
{(const void*)w19007, "shophome.js:134 function"},
{(const void*)w19009, "shophome.js:134 function"},
{(const void*)w19022, "shophome.js:137 function"},
{(const void*)w19046, "shopshed.js:5 on6"},
{(const void*)w19283, "shoplife.js:37 function"},
{(const void*)w19291, "shoplife.js:40 function"},
{(const void*)w19669, "shopfilm.js:37 function"},
{(const void*)w19708, "firstplaces.js:36 live"},
{(const void*)w19809, "firstevening.js:52 skip"},
{(const void*)w19855, "firstevening.js:153 function"},
{(const void*)w19906, "tin.js:14 heapOf"},
{(const void*)f19984, "lastweek.js:51 make6"},
{(const void*)w20081, "weekcard.js:102 live"},
{(const void*)w20090, "weekcard.js:110 cash"},
{(const void*)w20111, "weekcard.js:122 back"},
{(const void*)w20188, "weekcard.js:175 function"},
{(const void*)w20322, "storyart.js:85 function"},
{(const void*)w20345, "storyart.js:95 tapetwo"},
{(const void*)w20349, "storyart.js:97 back"},
{(const void*)w20504, "storyart.js:180 function"},
{(const void*)w20784, "careerview.js:145 shelf"},
{(const void*)w20928, "main.js:20 function"},
{(const void*)w20971, "main.js:111 function"},
{(const void*)w20973, "main.js:123 buzz"},
{(const void*)w21132, "main.js:353 flatWay"},
{(const void*)w21199, "main.js:404 function"},
{(const void*)w21244, "main.js:443 function"},
{(const void*)w21308, "main.js:494 first2"},
{(const void*)w21341, "main.js:501 function"},
{(const void*)w21394, "makerwork.js:4 wake5"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
