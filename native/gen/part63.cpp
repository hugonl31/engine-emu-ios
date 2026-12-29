#include "game.hpp"
// carLies 8018
Value f73(Value D9_7151, Value ground4_7152, Value X_7153, Value z_7154, double len_7155, Value dir_7156, double near13_7157, double soft9_7158, double foot7_7159) { Globals& G = *now_; if (missing(soft9_7158)) soft9_7158 = 0.0; if (missing(foot7_7159)) foot7_7159 = 0.0; 
double high4_7160 = ((len_7155 > 7.0) ? 3.4 : ((len_7155 < 3.0) ? 0.95 : 1.0)); Value o_7161 = Value(array());
for (Walk t652(listed({Value((-0.82)), Value(0.82)})); t652.next();) { Value side7_7162 = t652.now();
{
for (Walk t653(((len_7155 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t653.next();) { Value e_7163 = t653.now();
{
double dz_7164 = ((num(side7_7162) * (((len_7155 > 7.0) || (std::fabs(num(e_7163)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_7162)) * foot7_7159)); Value a2_7165 = add(add(X_7153, Value((num(e_7163) * len_7155))), Value((Jsign(num(e_7163)) * foot7_7159)));
(void)({ const Value t654 = o_7161; ({ const Value t655[] = {listed({a2_7165, ({ const Value t656[] = {a2_7165, add(z_7154, Value(dz_7164))}; call(ground4_7152, undefined, t656, uint32_t(2)); }), Value(Jmax(near13_7157, num(add(z_7154, Value(dz_7164)))))})}; invoke(t654, NM(5), SITE(542), t655, uint32_t(1)); }); });
}
}
for (Walk t657(((len_7155 > 7.0) ? G.BOX2_258 : G.CAR_257)); t657.next();) { const Value t658 = listOf(t657.now()); Value u_7166 = element(t658, 0.0); Value h4_7167 = element(t658, 1.0);
{
double dz_7168 = (num(side7_7162) * (((len_7155 > 7.0) || (std::fabs(num(u_7166)) < 0.45)) ? 1.0 : 0.55));
double T4_7169 = (num(h4_7167) * high4_7160); double r_7170 = (foot7_7159 + ((soft9_7158 * T4_7169) * Jhypot(1.0, num(get(D9_7151, NM(168), SITE(543)))))); Value a2_7171 = ({ Value t660 = ({ Value t659 = add(X_7153, Value(((num(u_7166) * len_7155) * num(dir_7156)))); add(t659, Value((num(get(D9_7151, NM(0), SITE(544))) * T4_7169))); }); add(t660, Value((Jsign((num(u_7166) * num(dir_7156))) * r_7170))); }); double b_7172 = Jmax(near13_7157, num(add(({ Value t661 = add(z_7154, Value(dz_7168)); add(t661, Value((num(get(D9_7151, NM(88), SITE(545))) * T4_7169))); }), Value((Jsign(num(side7_7162)) * r_7170)))));
(void)({ const Value t662 = o_7161; ({ const Value t663[] = {listed({a2_7171, ({ const Value t664[] = {a2_7171, Value(b_7172)}; call(ground4_7152, undefined, t664, uint32_t(2)); }), Value(b_7172)})}; invoke(t662, NM(5), SITE(546), t663, uint32_t(1)); }); });
}
}
}
}
return o_7161;
}
// dimBox 8393
Value w106(const Call& c) { (void)c;   Box* P14_7383 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7428 = c[0]; Value b_7429 = c[1]; Value w_7430 = c[2]; Value h4_7431 = c[3]; Value t979 = c[4]; if (t979.undef()) t979 = Value(0.2); Value q2_7432 = t979; 
(void)({ const Value t980 = P14_7383->v; ({ const Value t981[] = {listed({listed({a2_7428, b_7429}), listed({add(a2_7428, w_7430), b_7429}), listed({add(a2_7428, w_7430), add(b_7429, h4_7431)}), listed({a2_7428, add(b_7429, h4_7431)})}), q2_7432}; invoke(t980, NM(218), SITE(688), t981, uint32_t(2)); }); });
return undefined;
}
// at14 9283
Value f139(Value o_7738, double a2_7739, Value view10_7732, Value box10_7729, double w_7734, Value f3_7731, Value K_7725, Value here3_7727) { Globals& G = *now_; 
double d_7740 = (num(get(o_7738, NM(301), SITE(1089))) - num(view10_7732));
(void)(d_7740 = ({ double t1610 = d_7740; (t1610 - ({ double t1609 = G.TAU8_332; (t1609 * Jround(({ double t1608 = d_7740; (t1608 / G.TAU8_332); }))); })); }));
return listed({({ Value t1615 = add(get(box10_7729, NM(0), SITE(1090)), Value((w_7734 / 2.0))); add(t1615, Value((num(f3_7731) * (truthy(({ Value t1613; t1613 = ({ const Value t1614 = get(K_7725, NM(103), SITE(1091)); if (t1614.none()) goto L1612; get(t1614, NM(40), SITE(1092)); }); L1612: t1613; })) ? d_7740 : std::tan(num(({ const Value t1611[] = {Value(d_7740), Value((-1.4)), Value(1.4)}; call(G.clamp_25, undefined, t1611, uint32_t(3)); }))))))); }), Value(({ double t1617 = (a2_7739 * (1.0 - num(({ const Value t1616[] = {Value(std::fabs(d_7740)), Value(1.0), Value(1.3)}; call(G.ease_28, undefined, t1616, uint32_t(3)); })))); (t1617 * (1.0 - (num(get(here3_7727, NM(171), SITE(1093))) * 0.9))); }))});
}
// again3 17180
Value f300(Value what_9140, Value x2_9141, Value put__8970) { 
return ({ const Value t4637 = put__8970; ({ const Value t4638[] = {Value(function(w301, "", 1, {what_9140, x2_9141}, 2))}; invoke(t4637, NM(8), SITE(2910), t4638, uint32_t(1)); }); });
}
// placeName 16891
Value f330(Value r_9249, Value type_9250, Box* NAMES13_8856) { 
return (truthy(({ Value t4755; t4755 = ({ const Value t4756 = get(NAMES13_8856->v, NM(477), SITE(3015)); if (t4756.none()) goto L4754; element(t4756, type_9250); }); L4754: t4755; })) ? ({ Value t4746 = add(({ const Value t4742 = r_9249; ({ const Value t4743[] = {element(element(get(NAMES13_8856->v, NM(477), SITE(3005)), type_9250), 0.0)}; invoke(t4742, NM(274), SITE(3006), t4743, uint32_t(1)); }); }), TX(190)); add(t4746, ({ const Value t4744 = r_9249; ({ const Value t4745[] = {element(element(get(NAMES13_8856->v, NM(477), SITE(3007)), type_9250), 1.0)}; invoke(t4744, NM(274), SITE(3008), t4745, uint32_t(1)); }); })); }) : ({ Value t4753 = ({ const Value t4747 = r_9249; ({ const Value t4748[] = {get(NAMES13_8856->v, NM(75), SITE(3009))}; invoke(t4747, NM(274), SITE(3010), t4748, uint32_t(1)); }); }); add(t4753, ({ const Value t4749 = r_9249; ({ const Value t4750[] = {({ const Value t4752 = element(get(NAMES13_8856->v, NM(76), SITE(3011)), type_9250); truthy(t4752) ? t4752 : ({ Value t4751 = get(NAMES13_8856->v, NM(76), SITE(3012)); element(t4751, get(NAMES13_8856->v, NM(426), SITE(3013))); }); })}; invoke(t4749, NM(274), SITE(3014), t4750, uint32_t(1)); }); })); }));
}
// height 17312
Value f370(Value s2_9336, Box* find2_8891, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851, Box* N8_8869, Box* chapters_8863, Box* build8_8887) { 
Value c2_9337 = f368(s2_9336, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887);
return element(({ const Value t4873 = c2_9337; ({ const Value t4874[] = {Value((num(s2_9336) - num(get(c2_9337, NM(78), SITE(3099)))))}; invoke(t4873, NM(407), SITE(3100), t4874, uint32_t(1)); }); }), 0.0);
}
Value w370(const Call& c) { (void)c; Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f370(c[0], find2_8891, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887)); }
// function 22558
Value w502(const Call& c) { (void)c;   const Value c2_10239 = c.fn->held_()[0];  Value q2_10333 = c[0]; Value i_10334 = c[1]; 
return ({ const Value t7055 = c2_10239; const Value t7056 = element(t7055, (truthy(i_10334) ? TX(89) : TX(90))); ({ const Value t7057[] = {element(q2_10333, 0.0), element(q2_10333, 1.0)}; call(t7056, t7055, t7057, uint32_t(2)); }); });
}
// bread 22919
Value w527(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3];   
return ({ double t7396 = (num(x_10400) - 0.03); f515(Value(t7396), y_10401, 0.16, 0.055, ({ const Value t7395[] = {TX(342)}; call(tint4_10392, undefined, t7395, uint32_t(1)); }), undefined, area5_10395); });
}
// headAt 23606
Value f616(Value f3_10614, Box* c2_10474, Value N8_10541, Value face4_10548, double squeeze2_10547, double hs_10539, Value ha_10542) { 
(void)({ const Value t8255 = c2_10474->v; invoke(t8255, NM(54), SITE(5346), nullptr, uint32_t(0)); });
(void)({ const Value t8256 = c2_10474->v; ({ const Value t8257[] = {element(N8_10541, 0.0), element(N8_10541, 1.0)}; invoke(t8256, NM(165), SITE(5347), t8257, uint32_t(2)); }); });
if (truthy(face4_10548)) {
{
(void)({ const Value t8258 = c2_10474->v; ({ const Value t8259[] = {Value(0.03), Value(0.02)}; invoke(t8258, NM(165), SITE(5348), t8259, uint32_t(2)); }); });
(void)({ const Value t8260 = c2_10474->v; ({ const Value t8261[] = {Value((squeeze2_10547 * hs_10539)), Value(hs_10539)}; invoke(t8260, NM(137), SITE(5349), t8261, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8262 = c2_10474->v; ({ const Value t8263[] = {ha_10542}; invoke(t8262, NM(531), SITE(5350), t8263, uint32_t(1)); }); });
(void)({ const Value t8264 = c2_10474->v; ({ const Value t8265[] = {Value((hs_10539 * squeeze2_10547)), Value(hs_10539)}; invoke(t8264, NM(137), SITE(5351), t8265, uint32_t(2)); }); });
}
}
(void)call(f3_10614, undefined, nullptr, uint32_t(0));
(void)({ const Value t8266 = c2_10474->v; invoke(t8266, NM(61), SITE(5352), nullptr, uint32_t(0)); });
return undefined;
}
// function 23987
Value w636(const Call& c) { (void)c;   const Value face4_10548 = c.fn->held_()[0]; Box* c2_10474 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_10480 = c.fn->held_()[2];   
if (!truthy(face4_10548)) {
(void)({ const Value t8708 = c2_10474->v; ({ const Value t8709[] = {get(q2_10480, NM(186), SITE(5637))}; invoke(t8708, NM(145), SITE(5638), t8709, uint32_t(1)); }); });
}
return undefined;
}
// function 26597
Value w710(const Call& c) { Globals& G = *now_; (void)c;   const Value i_11438 = c.fn->held_()[0]; const Value side7_11449 = c.fn->held_()[1];  Value X_11451 = c[0]; 
return Value((({ double t11462 = ((num(X_11451) - num(get(i_11438, NM(64), SITE(7340)))) * num(side7_11449)); less(Value(t11462), add(get(G.STOP_554, NM(484), SITE(7341)), Value(2.0)), 1); }) && ({ Value t11464 = ({ const Value t11463[] = {Value((num(X_11451) - num(get(i_11438, NM(64), SITE(7342)))))}; call(G.abs4_855, undefined, t11463, uint32_t(1)); }); less(t11464, add(get(G.STOP_554, NM(80), SITE(7343)), Value(30.0)), 0); })));
}
// function 27542
Value w787(const Call& c) { (void)c;   const Value look7_11897 = c.fn->held_()[0]; const Value own8_11898 = c.fn->held_()[1]; const Value K_11882 = c.fn->held_()[2]; const Value i_11883 = c.fn->held_()[3]; const Value B12_11912 = c.fn->held_()[4]; const Value T4_11900 = c.fn->held_()[5]; const Value box10_11896 = c.fn->held_()[6];   
return ({ const Value t12519 = ({ const Value t12518 = get(look7_11897, NM(217), SITE(8017)); truthy(t12518) ? t12518 : get(own8_11898, NM(217), SITE(8018)); }); ({ const Value t12520[] = {K_11882, i_11883, B12_11912, T4_11900, box10_11896}; call(t12519, undefined, t12520, uint32_t(5)); }); });
}
// function 28236
Value w823(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_12033 = c.fn->held_()[0];  Value B12_12083 = c[0]; 
(void)({ const Value t12930 = B12_12083; ({ const Value t12931[] = {Value((G.SCOPE_949 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t12932[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P14_12033, undefined, t12932, uint32_t(1)); })}; invoke(t12930, NM(235), SITE(8303), t12931, uint32_t(5)); }); });
(void)({ const Value t12933 = B12_12083; ({ const Value t12934[] = {listed({listed({Value((G.SCOPE_949 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_949 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_949 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_949 + 0.3)), Value(1.12)})}), ({ const Value t12935[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P14_12033, undefined, t12935, uint32_t(1)); })}; invoke(t12933, NM(250), SITE(8304), t12934, uint32_t(2)); }); });
return undefined;
}
// function 29220
Value w944(const Call& c) { (void)c;   const Value S37_12429 = c.fn->held_()[0];  Value a2_12436 = c[0]; 
const Value t14658 = listOf(f943(S37_12429)); Value p_12437 = element(t14658, 0.0); Value q2_12438 = element(t14658, 1.0);
return ({ const Value t14659 = a2_12436; ({ const Value t14660[] = {p_12437, ({ const Value t14661 = S37_12429; ({ const Value t14662[] = {Value(5.0), Value(10.0)}; invoke(t14661, NM(97), SITE(9336), t14662, uint32_t(2)); }); }), made(SHAPE(98), {q2_12438})}; invoke(t14659, NM(904), SITE(9337), t14660, uint32_t(3)); }); });
}
// function 29343
Value w965(const Call& c) { (void)c;   const Value S37_12473 = c.fn->held_()[0]; const Value T4_12475 = c.fn->held_()[1];  Value i_12479 = c[0]; 
return ({ const Value t14949 = S37_12473; ({ const Value t14950[] = {element(T4_12475, 0.0), null, made(SHAPE(191), {({ Value t14951 = add(get(S37_12473, NM(0), SITE(9546)), Value(1.2)); add(t14951, Value((num(i_12479) * 0.3))); }), Value((num(get(S37_12473, NM(88), SITE(9547))) - 0.06))})}; invoke(t14949, NM(903), SITE(9548), t14950, uint32_t(3)); }); });
}
// function 30059
static Sleeper g1080(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12721 = c[0]; 
Value a2_12722 = ({ const Value t16561 = S37_12721; ({ const Value t16562[] = {TX(709), TX(35)}; invoke(t16561, NM(902), SITE(10596), t16562, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16563 = a2_12722; ({ const Value t16564[] = {get(S37_12721, NM(0), SITE(10597)), get(S37_12721, NM(88), SITE(10598))}; invoke(t16563, NM(900), SITE(10599), t16564, uint32_t(2)); }); })});
(void)({ const Value t16565 = S37_12721; ({ const Value t16566[] = {({ const Value t16567 = a2_12722; ({ const Value t16568[] = {TX(964), Value(26.0)}; invoke(t16567, NM(904), SITE(10600), t16568, uint32_t(2)); }); })}; invoke(t16565, NM(291), SITE(10601), t16566, uint32_t(1)); }); });
Value l_12723 = Value(array());
{ double i_12724 = 0.0;
for (; (i_12724 < 5.0); (i_12724 = (i_12724 + 1.0))) {
{
Value b_12725 = ({ const Value t16570 = S37_12721; ({ const Value t16571[] = {TX(675), ({ const Value t16572 = S37_12721; ({ const Value t16573[] = {TX(35), TX(32)}; invoke(t16572, NM(901), SITE(10602), t16573, uint32_t(2)); }); })}; invoke(t16570, NM(902), SITE(10603), t16571, uint32_t(2)); }); });
(void)({ const Value t16574 = l_12723; ({ const Value t16575[] = {b_12725}; invoke(t16574, NM(5), SITE(10604), t16575, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16576 = b_12725; ({ const Value t16577[] = {({ Value t16579 = get(S37_12721, NM(0), SITE(10605)); add(t16579, Value(({ double t16578 = (truthy(double(i32(i_12724) & i32(1.0))) ? 1.0 : (-1.0)); (t16578 * (0.9 + (double(i32(i_12724) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_12721, NM(88), SITE(10606))}; invoke(t16576, NM(900), SITE(10607), t16577, uint32_t(2)); }); })});
(void)({ const double t16580 = 1.0; set(b_12725, NM(96), Value(t16580), SITE(10608)); t16580; });
(void)({ const Value t16581 = S37_12721; ({ const Value t16582[] = {({ const Value t16583 = b_12725; ({ const Value t16584[] = {TX(964), Value((26.0 - (i_12724 * 3.0)))}; invoke(t16583, NM(904), SITE(10609), t16584, uint32_t(2)); }); })}; invoke(t16581, NM(291), SITE(10610), t16582, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t16585 = S37_12721; ({ const Value t16586[] = {Value(4.0)}; invoke(t16585, NM(837), SITE(10611), t16586, uint32_t(1)); }); })});
for (Walk t16587(listed({TX(966), TX(965), TX(781)})); t16587.next();) { Value p_12726 = t16587.now();
(void)(co_await Each{({ const Value t16588 = S37_12721; ({ Arr* t16589 = array(1); spread(t16589, ({ const Value t16590 = l_12723; ({ const Value t16591[] = {Value(function(w1081, "", 1, {p_12726}, 2))}; invoke(t16590, NM(41), SITE(10612), t16591, uint32_t(1)); }); })); const Value t16589r = invoke(t16588, NM(240), SITE(10613), t16589->a, uint32_t(t16589->n)); keep(t16589); t16589r; }); })});
}
(void)({ const Value t16592 = S37_12721; ({ const Value t16593[] = {TX(782), Value((-14.0)), a2_12722}; invoke(t16592, NM(884), SITE(10614), t16593, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16594 = S37_12721; ({ Arr* t16595 = array(2); t16595->push(({ const Value t16596 = a2_12722; ({ const Value t16597[] = {TX(899), Value(2.0)}; invoke(t16596, NM(904), SITE(10615), t16597, uint32_t(2)); }); })); spread(t16595, ({ const Value t16598 = l_12723; ({ const Value t16599[] = {Value(function(w1082, "", 1, {}, 2))}; invoke(t16598, NM(41), SITE(10616), t16599, uint32_t(1)); }); })); const Value t16595r = invoke(t16594, NM(240), SITE(10617), t16595->a, uint32_t(t16595->n)); keep(t16595); t16595r; }); })});
(void)(co_await Each{({ const Value t16600 = S37_12721; ({ Arr* t16601 = array(2); t16601->push(({ const Value t16602 = a2_12722; ({ const Value t16603[] = {Value(1.0)}; invoke(t16602, NM(906), SITE(10618), t16603, uint32_t(1)); }); })); spread(t16601, ({ const Value t16604 = l_12723; ({ const Value t16605[] = {Value(function(w1083, "", 1, {}, 2))}; invoke(t16604, NM(41), SITE(10619), t16605, uint32_t(1)); }); })); const Value t16601r = invoke(t16600, NM(240), SITE(10620), t16601->a, uint32_t(t16601->n)); keep(t16601); t16601r; }); })});
co_return undefined;
}
Value w1080(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1080(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30647
static Sleeper g1137(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12865 = c[0]; 
Value v_12866 = (co_await Each{({ const Value t17775 = S37_12865; ({ const Value t17776[] = {made(SHAPE(235), {TX(923), Value((num(({ const Value t17777[] = {S37_12865}; call(G.door_971, undefined, t17777, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t17775, NM(912), SITE(11441), t17776, uint32_t(1)); }); })});
if (!truthy(v_12866)) {
co_return undefined;
}
Value l_12867 = listed({({ const Value t17778 = v_12866; ({ const Value t17779[] = {TX(903)}; invoke(t17778, NM(906), SITE(11442), t17779, uint32_t(1)); }); }), ({ const Value t17780 = v_12866; ({ const Value t17781[] = {TX(903), Value(0.7)}; invoke(t17780, NM(906), SITE(11443), t17781, uint32_t(2)); }); })});
(void)({ const Value t17782 = l_12867; ({ const Value t17783[] = {Value(function(w1138, "", 1, {}, 2))}; invoke(t17782, NM(12), SITE(11444), t17783, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17784 = S37_12865; ({ const Value t17785[] = {({ const Value t17786 = element(l_12867, 0.0); ({ const Value t17787[] = {add(get(v_12866, NM(336), SITE(11445)), Value(1.0)), get(v_12866, NM(91), SITE(11446)), made(SHAPE(185), {Value(true)})}; invoke(t17786, NM(900), SITE(11447), t17787, uint32_t(3)); }); }), ({ const Value t17788 = element(l_12867, 1.0); ({ const Value t17789[] = {Value((num(get(v_12866, NM(513), SITE(11448))) - 1.0)), get(v_12866, NM(91), SITE(11449)), made(SHAPE(185), {Value(true)})}; invoke(t17788, NM(900), SITE(11450), t17789, uint32_t(3)); }); })}; invoke(t17784, NM(240), SITE(11451), t17785, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17790 = S37_12865; ({ const Value t17791[] = {({ const Value t17792 = element(l_12867, 0.0); ({ const Value t17793[] = {TX(951), Value(3.0), made(SHAPE(181), {Value((-1.0)), TX(951)})}; invoke(t17792, NM(904), SITE(11452), t17793, uint32_t(3)); }); }), ({ const Value t17794 = element(l_12867, 1.0); ({ const Value t17795[] = {TX(726), Value(3.0), made(SHAPE(98), {TX(49)})}; invoke(t17794, NM(904), SITE(11453), t17795, uint32_t(3)); }); })}; invoke(t17790, NM(240), SITE(11454), t17791, uint32_t(2)); }); })});
(void)({ Value t17797 = element(l_12867, 0.0); ({ const Value t17796 = ({ 0.0; undefined; }); set(t17797, NM(10), t17796, SITE(11455)); t17796; }); });
Value s2_12868 = ({ const Value t17798 = S37_12865; ({ const Value t17799[] = {TX(903), TX(32)}; invoke(t17798, NM(902), SITE(11456), t17799, uint32_t(2)); }); });
(void)({ const Value t17800 = TX(139); set(s2_12868, NM(10), t17800, SITE(11457)); t17800; });
(void)(co_await Each{({ const Value t17801 = s2_12868; ({ const Value t17802[] = {add(get(v_12866, NM(336), SITE(11458)), Value(2.0)), get(v_12866, NM(91), SITE(11459))}; invoke(t17801, NM(900), SITE(11460), t17802, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17803 = S37_12865; ({ const Value t17804[] = {({ const Value t17805 = element(l_12867, 0.0); ({ const Value t17806[] = {TX(1102), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t17805, NM(904), SITE(11461), t17806, uint32_t(3)); }); }), ({ const Value t17807 = s2_12868; ({ const Value t17808[] = {TX(1102), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t17807, NM(904), SITE(11462), t17808, uint32_t(3)); }); })}; invoke(t17803, NM(240), SITE(11463), t17804, uint32_t(2)); }); })});
(void)({ const Value t17809 = TX(139); set(s2_12868, NM(10), t17809, SITE(11464)); t17809; });
(void)({ const Value t17810 = S37_12865; ({ const Value t17811[] = {({ const Value t17812 = s2_12868; ({ const Value t17813[] = {Value(1.0), made(SHAPE(175), {Value(2.0)})}; invoke(t17812, NM(906), SITE(11465), t17813, uint32_t(2)); }); })}; invoke(t17810, NM(291), SITE(11466), t17811, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17814 = S37_12865; ({ const Value t17815[] = {({ const Value t17816 = v_12866; ({ const Value t17817[] = {element(l_12867, 0.0)}; invoke(t17816, NM(913), SITE(11467), t17817, uint32_t(1)); }); }), ({ const Value t17818 = v_12866; ({ const Value t17819[] = {element(l_12867, 1.0), Value(0.6)}; invoke(t17818, NM(913), SITE(11468), t17819, uint32_t(2)); }); })}; invoke(t17814, NM(240), SITE(11469), t17815, uint32_t(2)); }); })});
(void)({ const Value t17820 = v_12866; invoke(t17820, NM(914), SITE(11470), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17821 = S37_12865; ({ const Value t17822[] = {Value(0.8)}; invoke(t17821, NM(837), SITE(11471), t17822, uint32_t(1)); }); })});
(void)({ const Value t17823 = v_12866; invoke(t17823, NM(936), SITE(11472), nullptr, uint32_t(0)); });
Value c2_12869 = (co_await Each{({ const Value t17824[] = {S37_12865, Value((num(({ const Value t17825[] = {S37_12865}; call(G.door_971, undefined, t17825, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_5726, undefined, t17824, uint32_t(3)); })});
if (truthy(c2_12869)) {
{
Value p_12871 = ({ const Value t17826 = c2_12869; ({ const Value t17827[] = {({ const Value t17828 = S37_12865; invoke(t17828, NM(934), SITE(11473), nullptr, uint32_t(0)); })}; invoke(t17826, NM(906), SITE(11474), t17827, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17829 = p_12871; ({ const Value t17830[] = {add(get(c2_12869, NM(336), SITE(11475)), Value(1.2)), get(c2_12869, NM(91), SITE(11476))}; invoke(t17829, NM(900), SITE(11477), t17830, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17831 = p_12871; ({ const Value t17832[] = {TX(951), Value(3.0), made(SHAPE(98), {TX(951)})}; invoke(t17831, NM(904), SITE(11478), t17832, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17833 = p_12871; ({ const Value t17834[] = {TX(783), Value(2.0)}; invoke(t17833, NM(904), SITE(11479), t17834, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17835 = p_12871; ({ const Value t17836[] = {Value(9.0)}; invoke(t17835, NM(337), SITE(11480), t17836, uint32_t(1)); }); })});
(void)({ const Value t17837 = TX(614); set(p_12871, NM(10), t17837, SITE(11481)); t17837; });
(void)(co_await Each{({ const Value t17838 = p_12871; ({ const Value t17839[] = {TX(665), Value(7.0), made(SHAPE(98), {TX(614)})}; invoke(t17838, NM(904), SITE(11482), t17839, uint32_t(3)); }); })});
(void)({ const Value t17840 = ({ 0.0; undefined; }); set(p_12871, NM(10), t17840, SITE(11483)); t17840; });
(void)(co_await Each{({ const Value t17841 = c2_12869; ({ const Value t17842[] = {p_12871}; invoke(t17841, NM(913), SITE(11484), t17842, uint32_t(1)); }); })});
(void)({ const Value t17843 = c2_12869; invoke(t17843, NM(914), SITE(11485), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17844 = S37_12865; ({ const Value t17845[] = {Value(1.4)}; invoke(t17844, NM(837), SITE(11486), t17845, uint32_t(1)); }); })});
(void)({ const Value t17846 = c2_12869; invoke(t17846, NM(915), SITE(11487), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1137(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1137(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30752
Value w1148(const Call& c) { (void)c;   const Value S37_12882 = c.fn->held_()[0];   
return ({ const bool t18039 = less(get(get(S37_12882, NM(921), SITE(11635)), NM(929), SITE(11636)), Value(0.4), 1); t18039 ? Value(t18039) : get(get(S37_12882, NM(921), SITE(11637)), NM(766), SITE(11638)); });
}
// function 31028
Value w1186(const Call& c) { (void)c;   const Value S37_12953 = c.fn->held_()[0];  Value q2_12957 = c[0]; Value i_12958 = c[1]; 
return ({ const Value t18624 = q2_12957; ({ const Value t18625[] = {Value((num(add(get(S37_12953, NM(0), SITE(12059)), Value(4.0))) - num(i_12958))), get(S37_12953, NM(88), SITE(12060)), made(SHAPE(185), {Value(true)})}; invoke(t18624, NM(900), SITE(12061), t18625, uint32_t(3)); }); });
}
// function 32169
static Sleeper g1324(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13353 = c[0]; 
Value a2_13354 = ({ const Value t21015 = S37_13353; ({ const Value t21016[] = {({ const Value t21017 = S37_13353; ({ const Value t21018[] = {TX(663), TX(903)}; invoke(t21017, NM(901), SITE(13558), t21018, uint32_t(2)); }); }), TX(35)}; invoke(t21015, NM(902), SITE(13559), t21016, uint32_t(2)); }); });
(void)({ const Value t21019 = ({ 0.0; undefined; }); set(a2_13354, NM(10), t21019, SITE(13560)); t21019; });
(void)(co_await Each{({ const Value t21020 = a2_13354; ({ const Value t21021[] = {get(G.WC_945, NM(841), SITE(13561)), Value(24.2), G.slow_981}; invoke(t21020, NM(900), SITE(13562), t21021, uint32_t(3)); }); })});
(void)({ const bool t21022 = true; set(a2_13354, NM(933), Value(t21022), SITE(13563)); t21022; });
(void)(co_await Each{({ const Value t21023 = S37_13353; ({ const Value t21024[] = {Value(8.0)}; invoke(t21023, NM(837), SITE(13564), t21024, uint32_t(1)); }); })});
(void)({ const Value t21025 = S37_13353; ({ const Value t21026[] = {TX(1044), Value((-20.0)), f1282(S37_13353)}; invoke(t21025, NM(884), SITE(13565), t21026, uint32_t(3)); }); });
Value b_13355 = ({ const Value t21027 = S37_13353; ({ const Value t21028[] = {TX(877), TX(35)}; invoke(t21027, NM(902), SITE(13566), t21028, uint32_t(2)); }); }); Value c2_13356 = ({ const Value t21029 = S37_13353; ({ const Value t21030[] = {TX(670), TX(32)}; invoke(t21029, NM(902), SITE(13567), t21030, uint32_t(2)); }); });
(void)({ const Value t21031 = ({ 0.0; undefined; }); set(b_13355, NM(10), t21031, SITE(13568)); t21031; });
(void)({ const Value t21032 = TX(139); set(c2_13356, NM(10), t21032, SITE(13569)); t21032; });
(void)(co_await Each{({ const Value t21033 = b_13355; ({ const Value t21034[] = {Value((num(get(G.WC_945, NM(841), SITE(13570))) - 1.0)), Value(24.2), G.slow_981}; invoke(t21033, NM(900), SITE(13571), t21034, uint32_t(3)); }); })});
(void)({ const double t21035 = 1.0; set(b_13355, NM(96), Value(t21035), SITE(13572)); t21035; });
(void)(co_await Each{({ const Value t21036 = b_13355; ({ const Value t21037[] = {TX(753), Value(2.0)}; invoke(t21036, NM(904), SITE(13573), t21037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21038 = b_13355; ({ const Value t21039[] = {TX(783), Value(2.0)}; invoke(t21038, NM(904), SITE(13574), t21039, uint32_t(2)); }); })});
(void)({ const Value t21040 = S37_13353; ({ const Value t21041[] = {TX(1058), Value((-24.0)), b_13355}; invoke(t21040, NM(884), SITE(13575), t21041, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21042 = c2_13356; ({ const Value t21043[] = {add(get(G.WC_945, NM(841), SITE(13576)), Value(1.1)), Value(24.2), G.slow_981}; invoke(t21042, NM(900), SITE(13577), t21043, uint32_t(3)); }); })});
(void)({ const double t21044 = (-1.0); set(c2_13356, NM(96), Value(t21044), SITE(13578)); t21044; });
(void)(co_await Each{({ const Value t21045 = c2_13356; ({ const Value t21046[] = {TX(173), Value(5.0)}; invoke(t21045, NM(904), SITE(13579), t21046, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21047 = c2_13356; ({ const Value t21048[] = {TX(753), Value(1.6)}; invoke(t21047, NM(904), SITE(13580), t21048, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21049 = c2_13356; ({ const Value t21050[] = {TX(756), Value(1.4)}; invoke(t21049, NM(904), SITE(13581), t21050, uint32_t(2)); }); })});
(void)({ const Value t21051 = S37_13353; ({ const Value t21052[] = {TX(1121), Value((-20.0)), c2_13356}; invoke(t21051, NM(884), SITE(13582), t21052, uint32_t(3)); }); });
(void)({ const bool t21053 = false; set(a2_13354, NM(933), Value(t21053), SITE(13583)); t21053; });
(void)({ const double t21054 = 24.2; set(a2_13354, NM(88), Value(t21054), SITE(13584)); t21054; });
(void)({ const Value t21055 = get(G.WC_945, NM(841), SITE(13585)); set(a2_13354, NM(0), t21055, SITE(13586)); t21055; });
(void)(co_await Each{({ const Value t21056 = S37_13353; ({ const Value t21057[] = {({ const Value t21058 = a2_13354; ({ const Value t21059[] = {TX(781), Value(2.0)}; invoke(t21058, NM(904), SITE(13587), t21059, uint32_t(2)); }); }), ({ const Value t21060 = b_13355; ({ const Value t21061[] = {TX(965), Value(2.0)}; invoke(t21060, NM(904), SITE(13588), t21061, uint32_t(2)); }); }), ({ const Value t21062 = c2_13356; ({ const Value t21063[] = {TX(899), Value(2.0)}; invoke(t21062, NM(904), SITE(13589), t21063, uint32_t(2)); }); })}; invoke(t21056, NM(240), SITE(13590), t21057, uint32_t(3)); }); })});
(void)({ const Value t21064 = S37_13353; ({ const Value t21065[] = {TX(1025), Value((-20.0)), b_13355}; invoke(t21064, NM(884), SITE(13591), t21065, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21066 = S37_13353; ({ const Value t21067[] = {({ const Value t21068 = a2_13354; ({ const Value t21069[] = {Value((-1.0)), G.slow_981}; invoke(t21068, NM(906), SITE(13592), t21069, uint32_t(2)); }); }), ({ const Value t21070 = b_13355; ({ const Value t21071[] = {Value((-1.0)), G.slow_981}; invoke(t21070, NM(906), SITE(13593), t21071, uint32_t(2)); }); }), ({ const Value t21072 = c2_13356; ({ const Value t21073[] = {Value(1.0), G.slow_981}; invoke(t21072, NM(906), SITE(13594), t21073, uint32_t(2)); }); })}; invoke(t21066, NM(240), SITE(13595), t21067, uint32_t(3)); }); })});
co_return undefined;
}
Value w1324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33866
static Sleeper g1385(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13577 = c[0]; 
Value t_13578 = ({ const Value t22404 = S37_13577; ({ const Value t22405[] = {TX(877), TX(35)}; invoke(t22404, NM(902), SITE(14475), t22405, uint32_t(2)); }); }); Value l_13579 = ({ const Value t22406[] = {S37_13577, listed({TX(663), TX(903), TX(662)}), Value(3.0)}; call(G.group4_998, undefined, t22406, uint32_t(3)); });
(void)({ const Value t22407 = ({ 0.0; undefined; }); set(t_13578, NM(10), t22407, SITE(14476)); t22407; });
(void)({ const Value t22408 = TX(1321); set(t_13578, NM(634), t22408, SITE(14477)); t22408; });
(void)({ const Value t22409 = l_13579; ({ const Value t22410[] = {Value(function(w1386, "", 1, {}, 2))}; invoke(t22409, NM(12), SITE(14478), t22410, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22411 = S37_13577; ({ Arr* t22412 = array(2); t22412->push(({ const Value t22413 = t_13578; ({ const Value t22414[] = {add(get(S37_13577, NM(0), SITE(14479)), Value(2.2)), get(S37_13577, NM(88), SITE(14480))}; invoke(t22413, NM(900), SITE(14481), t22414, uint32_t(2)); }); })); spread(t22412, ({ const Value t22415 = l_13579; ({ const Value t22416[] = {Value(function(w1387, "", 2, {S37_13577}, 2))}; invoke(t22415, NM(41), SITE(14482), t22416, uint32_t(1)); }); })); const Value t22412r = invoke(t22411, NM(240), SITE(14483), t22412->a, uint32_t(t22412->n)); keep(t22412); t22412r; }); })});
(void)({ const double t22417 = (-1.0); set(t_13578, NM(96), Value(t22417), SITE(14484)); t22417; });
(void)({ const Value t22418 = l_13579; ({ const Value t22419[] = {Value(function(w1388, "", 1, {}, 2))}; invoke(t22418, NM(12), SITE(14485), t22419, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22420 = S37_13577; ({ Arr* t22421 = array(2); t22421->push(({ const Value t22422 = t_13578; ({ const Value t22423[] = {TX(48), Value(4.0)}; invoke(t22422, NM(904), SITE(14486), t22423, uint32_t(2)); }); })); spread(t22421, ({ const Value t22424 = l_13579; ({ const Value t22425[] = {Value(function(w1389, "", 1, {}, 2))}; invoke(t22424, NM(41), SITE(14487), t22425, uint32_t(1)); }); })); const Value t22421r = invoke(t22420, NM(240), SITE(14488), t22421->a, uint32_t(t22421->n)); keep(t22421); t22421r; }); })});
(void)(co_await Each{({ const Value t22426[] = {S37_13577, t_13578, add(get(S37_13577, NM(0), SITE(14489)), Value(0.6)), Value(0.12)}; call(G.bound_5750, undefined, t22426, uint32_t(4)); })});
(void)({ const double t22427 = (-1.0); set(t_13578, NM(96), Value(t22427), SITE(14490)); t22427; });
for (Walk t22428(l_13579); t22428.next();) { Value a2_13585 = t22428.now();
{
Value x_13586 = get(a2_13585, NM(0), SITE(14491));
(void)(co_await Each{({ const Value t22429[] = {S37_13577, a2_13585, add(x_13586, Value(1.6)), ({ const Value t22430 = S37_13577; ({ const Value t22431[] = {Value(0.3), Value(0.9)}; invoke(t22430, NM(97), SITE(14492), t22431, uint32_t(2)); }); })}; call(G.bound_5750, undefined, t22429, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22432 = a2_13585; ({ const Value t22433[] = {({ const Value t22434 = S37_13577; ({ const Value t22435[] = {TX(806), TX(917), TX(722)}; invoke(t22434, NM(901), SITE(14493), t22435, uint32_t(3)); }); }), Value(1.6)}; invoke(t22432, NM(904), SITE(14494), t22433, uint32_t(2)); }); })});
(void)({ const double t22436 = (-1.0); set(a2_13585, NM(96), Value(t22436), SITE(14495)); t22436; });
(void)(co_await Each{({ const Value t22437 = a2_13585; ({ const Value t22438[] = {x_13586, get(S37_13577, NM(88), SITE(14496))}; invoke(t22437, NM(900), SITE(14497), t22438, uint32_t(2)); }); })});
(void)({ const double t22439 = 1.0; set(a2_13585, NM(96), Value(t22439), SITE(14498)); t22439; });
}
}
(void)({ const Value t22440 = S37_13577; ({ const Value t22441[] = {TX(723), Value((-20.0)), element(l_13579, 0.0)}; invoke(t22440, NM(884), SITE(14499), t22441, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22442 = S37_13577; ({ Arr* t22443 = array(2); t22443->push(({ const Value t22444 = t_13578; ({ const Value t22445[] = {TX(807), Value(2.0)}; invoke(t22444, NM(904), SITE(14500), t22445, uint32_t(2)); }); })); spread(t22443, ({ const Value t22446 = l_13579; ({ const Value t22447[] = {Value(function(w1390, "", 1, {}, 2))}; invoke(t22446, NM(41), SITE(14501), t22447, uint32_t(1)); }); })); const Value t22443r = invoke(t22442, NM(240), SITE(14502), t22443->a, uint32_t(t22443->n)); keep(t22443); t22443r; }); })});
(void)(co_await Each{({ const Value t22448 = S37_13577; ({ Arr* t22449 = array(2); t22449->push(({ const Value t22450 = t_13578; ({ const Value t22451[] = {Value(1.0)}; invoke(t22450, NM(906), SITE(14503), t22451, uint32_t(1)); }); })); spread(t22449, ({ const Value t22452 = l_13579; ({ const Value t22453[] = {Value(function(w1391, "", 1, {}, 2))}; invoke(t22452, NM(41), SITE(14504), t22453, uint32_t(1)); }); })); const Value t22449r = invoke(t22448, NM(240), SITE(14505), t22449->a, uint32_t(t22449->n)); keep(t22449); t22449r; }); })});
co_return undefined;
}
Value w1385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// line8 38974
Value f1520(double dy_14516, Value c2_14505, Value l_14511, Value n3_14513) { 
(void)({ const Value t24660 = c2_14505; invoke(t24660, NM(141), SITE(16160), nullptr, uint32_t(0)); });
(void)({ const Value t24661 = c2_14505; ({ const Value t24662[] = {element(element(l_14511, 0.0), 0.0), add(element(element(l_14511, 0.0), 1.0), Value(dy_14516))}; invoke(t24661, NM(148), SITE(16161), t24662, uint32_t(2)); }); });
{ double i_14517 = 1.0;
for (; ({ double t24664 = i_14517; (t24664 < (num(n3_14513) - 1.0)); }); (i_14517 = (i_14517 + 1.0))) {
(void)({ const Value t24665 = c2_14505; ({ const Value t24666[] = {element(element(l_14511, i_14517), 0.0), add(element(element(l_14511, i_14517), 1.0), Value(dy_14516)), Value((num(({ Value t24667 = element(element(l_14511, i_14517), 0.0); add(t24667, element(element(l_14511, (i_14517 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t24668 = element(element(l_14511, i_14517), 1.0); add(t24668, element(element(l_14511, (i_14517 + 1.0)), 1.0)); })) / 2.0) + dy_14516))}; invoke(t24665, NM(329), SITE(16162), t24666, uint32_t(4)); }); });
} }
(void)({ const Value t24669 = c2_14505; ({ const Value t24670[] = {element(element(l_14511, (num(n3_14513) - 1.0)), 0.0), add(element(element(l_14511, (num(n3_14513) - 1.0)), 1.0), Value(dy_14516))}; invoke(t24669, NM(147), SITE(16163), t24670, uint32_t(2)); }); });
return undefined;
}
// function 41398
Value w1527(const Call& c) { (void)c;   const Value items_14552 = c.fn->held_()[0];  Value t_14595 = c[0]; Value i_14596 = c[1]; 
if (!truthy(get(t_14595, NM(81), SITE(16266)))) {
return undefined;
}
Value a2_14597 = element(items_14552, (num(i_14596) - 1.0)); Value z_14598 = element(items_14552, (num(i_14596) - 2.0));
double h4_14599 = (truthy(get(a2_14597, NM(1007), SITE(16272))) ? std::atan2((-1.0), 0.0) : ({ double t24803 = ({ double t24802 = ({ Value t24800 = get(a2_14597, NM(33), SITE(16267)); (num(t24800) - num(get(z_14598, NM(33), SITE(16268)))); }); std::atan2(t24802, ({ Value t24801 = get(a2_14597, NM(0), SITE(16269)); (num(t24801) - num(get(z_14598, NM(0), SITE(16270)))); })); }); (t24803 + (2.0 * std::atan(num(get(a2_14597, NM(76), SITE(16271)))))); }));
double q2_14600 = (({ double t24806 = ({ Value t24804 = get(t_14595, NM(33), SITE(16273)); (num(t24804) - num(get(a2_14597, NM(33), SITE(16274)))); }); std::atan2(t24806, ({ Value t24805 = get(t_14595, NM(0), SITE(16275)); (num(t24805) - num(get(a2_14597, NM(0), SITE(16276)))); })); }) - h4_14599);
(void)(q2_14600 = ({ double t24807 = std::sin(q2_14600); std::atan2(t24807, std::cos(q2_14600)); }));
(void)({ const double t24808 = std::tan((q2_14600 / 2.0)); set(t_14595, NM(76), Value(t24808), SITE(16277)); t24808; });
return undefined;
}
// bezierCurveTo 41575
Value w1551(const Call& c) { (void)c;   const Value o_14755 = c.fn->held_()[0]; const double c2_14750 = num(c.fn->held_()[1]); const double d_14751 = num(c.fn->held_()[2]);  Value a2_14761 = c[0]; Value b_14762 = c[1]; Value e_14763 = c[2]; Value g_14764 = c[3]; Value x_14765 = c[4]; Value y_14766 = c[5]; 
return ({ const Value t25109 = o_14755; ({ Arr* t25110 = array(3); spread(t25110, f1548(a2_14761, b_14762, c2_14750, d_14751)); spread(t25110, f1548(e_14763, g_14764, c2_14750, d_14751)); spread(t25110, f1548(x_14765, y_14766, c2_14750, d_14751)); const Value t25110r = invoke(t25109, NM(340), SITE(16455), t25110->a, uint32_t(t25110->n)); keep(t25110); t25110r; }); });
}
// function 41856
Value w1577(const Call& c) { (void)c;     Value t_14918 = c[0]; 
return ({ const Value t25397 = t_14918; invoke(t25397, NM(1038), SITE(16622), nullptr, uint32_t(0)); });
}
// function 48913
Value w1720(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_16399 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_16398 = c.fn->held_()[1]; const Value s2_16396 = c.fn->held_()[2]; const Value R3_16397 = c.fn->held_()[3];  Value p2_16400 = c[0]; 
bool low9_16401 = (std::cos((({ Value t28847 = q2_16399->v; (num(t28847) * num(G.TAU28_1400)); }) / 9.0)) < 0.1);
(void)({ const Value t28848 = p2_16400; ({ const Value t28849[] = {TX(1652), TX(1653), G.INK4_1401, Value(0.004)}; invoke(t28848, NM(768), SITE(18822), t28849, uint32_t(4)); }); });
(void)({ const Value t28850 = p2_16400; ({ const Value t28851[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_16398}; invoke(t28850, NM(108), SITE(18823), t28851, uint32_t(5)); }); });
{ double e_16402 = 0.0;
for (; (e_16402 < 9.0); (e_16402 = (e_16402 + 1.0))) {
(void)({ const Value t28853 = p2_16400; ({ const Value t28854[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_16402 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_16402 * 0.025)))})}), TX(1654), Value(0.007)}; invoke(t28853, NM(168), SITE(18824), t28854, uint32_t(3)); }); });
} }
(void)({ const Value t28855 = p2_16400; ({ const Value t28856[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1645)}; invoke(t28855, NM(584), SITE(18825), t28856, uint32_t(2)); }); });
{ double e_16403 = 0.0;
for (; (e_16403 < 6.0); (e_16403 = (e_16403 + 1.0))) {
(void)({ const Value t28858 = p2_16400; ({ const Value t28859[] = {listed({listed({Value(((-0.106) - (e_16403 * 0.005))), Value((0.458 + (e_16403 * 0.025)))}), listed({Value((0.106 + (e_16403 * 0.005))), Value((0.458 + (e_16403 * 0.025)))})}), TX(1655), Value(0.006)}; invoke(t28858, NM(168), SITE(18826), t28859, uint32_t(3)); }); });
} }
for (Walk t28860(listed({Value((-1.0)), Value(1.0)})); t28860.next();) { Value d_16404 = t28860.now();
{
(void)({ const Value t28861 = p2_16400; ({ const Value t28862[] = {listed({listed({Value((num(d_16404) * 0.035)), Value(0.17)}), listed({Value((num(d_16404) * 0.083)), Value(0.6)})}), G.INK4_1401, Value(0.022)}; invoke(t28861, NM(168), SITE(18827), t28862, uint32_t(3)); }); });
(void)({ const Value t28863 = p2_16400; ({ const Value t28864[] = {listed({listed({Value((num(d_16404) * 0.035)), Value(0.17)}), listed({Value((num(d_16404) * 0.083)), Value(0.6)})}), TX(1656), Value(0.013)}; invoke(t28863, NM(168), SITE(18828), t28864, uint32_t(3)); }); });
(void)({ const Value t28865 = p2_16400; ({ const Value t28866[] = {Value(((num(d_16404) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1639), G.INK4_1401, Value(0.02)}; invoke(t28865, NM(108), SITE(18829), t28866, uint32_t(7)); }); });
(void)({ const Value t28867 = p2_16400; ({ const Value t28868[] = {Value((num(d_16404) * 0.083)), Value(0.638), Value(0.02), TX(1640), G.INK4_1401, Value(0.003)}; invoke(t28867, NM(94), SITE(18830), t28868, uint32_t(6)); }); });
}
}
(void)({ const Value t28869 = p2_16400; ({ const Value t28870[] = {Value(0.0), Value(0.52), Value(0.014), TX(1657), G.INK4_1401, Value(0.003)}; invoke(t28869, NM(94), SITE(18831), t28870, uint32_t(6)); }); });
(void)({ const Value t28871 = p2_16400; ({ const Value t28872[] = {TX(1658), Value(0.0), TX(1643), Value(0.008)}; invoke(t28871, NM(768), SITE(18832), t28872, uint32_t(4)); }); });
(void)({ const Value t28873 = p2_16400; ({ const Value t28874[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1659), Value(0.0)}; invoke(t28873, NM(108), SITE(18833), t28874, uint32_t(6)); }); });
if ((low9_16401 && !equal(get(s2_16396, NM(1256), SITE(18834)), Value(0.0)))) {
{
{ double n3_16405 = 0.0;
for (; (n3_16405 < 5.0); (n3_16405 = (n3_16405 + 1.0))) {
{
double x_16406 = ((-0.09) + (num(call(R3_16397, undefined, nullptr, uint32_t(0))) * 0.15)); double y_16407 = (0.24 + (num(call(R3_16397, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t28876 = p2_16400; ({ const Value t28877[] = {Value(x_16406), Value(y_16407), Value((0.04 + (num(call(R3_16397, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R3_16397, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R3_16397, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_1404 : G.CLOD_1405), Value(0.0), Value(0.008)}; invoke(t28876, NM(108), SITE(18835), t28877, uint32_t(7)); }); });
}
} }
(void)({ const Value t28878 = p2_16400; ({ const Value t28879[] = {glue({TX(1660)}), G.EARTH_1404, Value(0.0)}; invoke(t28878, NM(768), SITE(18836), t28879, uint32_t(3)); }); });
}
}
return undefined;
}
// holes2 50149
Value f1825(double w_17120, Value a2_17121, Value b_17122, Value smear_17084, Value A_2_17102) { Globals& G = *now_; 
Value l_17123 = Value(array());
if (less(smear_17084, Value(5.0), 0)) {
{
{ double j_17124 = std::floor((num(a2_17121) / G.CELL7_1182));
for (; less(Value(({ double t30193 = j_17124; (t30193 * G.CELL7_1182); })), b_17122, 0); (j_17124 = (j_17124 + 1.0))) {
for (Walk t30194(({ const Value t30195 = A_2_17102; ({ const Value t30196[] = {Value(j_17124), Value(w_17120)}; invoke(t30195, NM(1288), SITE(19620), t30196, uint32_t(2)); }); })); t30194.next();) { Value g_17125 = t30194.now();
if ((less(element(g_17125, 1.0), a2_17121, 1) && less(element(g_17125, 0.0), b_17122, 0))) {
(void)({ const Value t30197 = l_17123; ({ const Value t30198[] = {g_17125}; invoke(t30197, NM(5), SITE(19621), t30198, uint32_t(1)); }); });
}
}
} }
}
}
return l_17123;
}
// at14 52308
Value f1930(double u_18225, Value v2_18226, Value w__18227, double al_18228, Value g_18205, Value sky3_18201, Value body3_18199, Value rim4_18200, double full_18202, double hide_18204) { Globals& G = *now_; 
return ({ const Value t32963 = g_18205; ({ const Value t32964[] = {Value(u_18225), ({ const Value t32965[] = {({ const Value t32966[] = {sky3_18201, ({ const Value t32967[] = {body3_18199, rim4_18200, v2_18226}; call(G.mixc_1469, undefined, t32967, uint32_t(3)); }), Value((full_18202 * num(w__18227)))}; call(G.mixc_1469, undefined, t32966, uint32_t(3)); }), Value((al_18228 * hide_18204))}; call(G.css_1468, undefined, t32965, uint32_t(2)); })}; invoke(t32963, NM(234), SITE(21333), t32964, uint32_t(2)); }); });
}
// rivers 53108
Value f1967(double n3_18538, Value world_17913, Box* land_17929, Box* PX_17947, Box* PY_17948, Box* WX_17969, Box* f3_17932, Box* dz_17924, Box* RG_17925, Box* ra_17963, Box* rb_17964, Value box10_17912, Box* right_17946, Box* water5_18024, Value seaAt_18021, Box* c2_17911, Box* L3_17968, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
if (truthy(get(get(world_17913, NM(63), SITE(21718)), NM(829), SITE(21719)))) {
return undefined;
}
for (Walk t33693(({ const Value t33694 = get(land_17929->v, NM(1395), SITE(21720)); truthy(t33694) ? t33694 : Value(array()); })); t33693.next();) { Value b_18539 = t33693.now();
{
if (less(get(b_18539, NM(430), SITE(21721)), Value(15.0), 0)) {
continue;
}
double lean5_18540 = ((num(({ const Value t33695[] = {Value(double(i32(num(get(b_18539, NM(64), SITE(21722)))) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t33695, uint32_t(2)); })) - 0.5) * 0.9); Value a2_18542 = f1968(n3_18538, b_18539, lean5_18540, land_17929, PX_17947, PY_17948, WX_17969, f3_17932, dz_17924, carX_17942, s2_17934, yh_17944, H0_17941); Value e_18543 = f1968((n3_18538 + 1.0), b_18539, lean5_18540, land_17929, PX_17947, PY_17948, WX_17969, f3_17932, dz_17924, carX_17942, s2_17934, yh_17944, H0_17941); Value far6_18544 = ({ const bool t33696 = (n3_18538 > 0.0); !t33696 ? Value(t33696) : f1968((n3_18538 - 1.0), b_18539, lean5_18540, land_17929, PX_17947, PY_17948, WX_17969, f3_17932, dz_17924, carX_17942, s2_17934, yh_17944, H0_17941); }); Value tip2_18545 = ({ const Value t33703 = ({ const Value t33699 = ({ const Value t33697 = get(element(RG_17925->v, ra_17963->v), NM(636), SITE(21723)); truthy(t33697) ? t33697 : get(element(RG_17925->v, rb_17964->v), NM(636), SITE(21724)); }); truthy(t33699) ? t33699 : Value(less(({ const Value t33698 = get(element(RG_17925->v, ra_17963->v), NM(873), SITE(21725)); truthy(t33698) ? t33698 : Value(0.0); }), Value(0.6), 1)); }); truthy(t33703) ? t33703 : Value(!truthy(({ const Value t33702 = ({ const Value t33700 = far6_18544; !truthy(t33700) ? t33700 : a2_18542; }); !truthy(t33702) ? t33702 : Value(({ Value t33701 = element(a2_18542, 1.0); less(t33701, add(element(far6_18544, 1.0), Value(2.0)), 3); })); }))); });
if (((((!truthy(a2_18542) || !truthy(e_18543)) || ({ Value t33704 = element(e_18543, 1.0); less(t33704, add(element(a2_18542, 1.0), Value(2.0)), 0); })) || ({ double t33706 = ({ Value t33705 = element(a2_18542, 0.0); Jmax(num(t33705), num(element(e_18543, 0.0))); }); (t33706 < (num(get(box10_17912, NM(0), SITE(21726))) - 40.0)); })) || ({ double t33708 = ({ Value t33707 = element(a2_18542, 0.0); Jmin(num(t33707), num(element(e_18543, 0.0))); }); less(Value(t33708), add(right_17946->v, Value(40.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t33710 = water5_18024->v; !truthy(t33710) ? t33710 : Value(f2192(Value((num(({ Value t33709 = get(b_18539, NM(64), SITE(21727)); add(t33709, get(b_18539, NM(65), SITE(21728))); })) / 2.0)), land_17929, world_17913, RG_17925)); }))) {
continue;
}
Value l_18546 = Value(array());
{ double q2_18550 = 0.0;
for (; (q2_18550 <= 8.0); (q2_18550 = (q2_18550 + 1.0))) {
{
double t_18551 = (q2_18550 / 8.0); Value zz_18552 = ({ const Value t33712[] = {element(G.Z3_1538, n3_18538), element(G.Z3_1538, (n3_18538 + 1.0)), Value(t_18551)}; call(G.mix_26, undefined, t33712, uint32_t(3)); }); double off4_18553 = (((((less(({ const Value t33713[] = {Value(double(i32(num(get(b_18539, NM(64), SITE(21729)))) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t33713, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0) * std::sin((std::log(num(zz_18552)) * 3.4))) * num(f3_17932->v)) / num(zz_18552));
(void)({ const Value t33714 = l_18546; ({ const Value t33715[] = {listed({add(({ const Value t33716[] = {element(a2_18542, 0.0), element(e_18543, 0.0), Value(t_18551)}; call(G.mix_26, undefined, t33716, uint32_t(3)); }), Value(off4_18553)), ({ const Value t33717[] = {element(a2_18542, 1.0), element(e_18543, 1.0), Value(t_18551)}; call(G.mix_26, undefined, t33717, uint32_t(3)); }), Value(({ Value t33720 = ({ const Value t33718[] = {element(a2_18542, 2.0), element(e_18543, 2.0), Value(t_18551)}; call(G.mix_26, undefined, t33718, uint32_t(3)); }); (num(t33720) * num((truthy(tip2_18545) ? ({ const Value t33719[] = {Value(t_18551), Value((-0.02)), Value(0.75)}; call(G.ease_28, undefined, t33719, uint32_t(3)); }) : Value(1.0)))); }))})}; invoke(t33714, NM(5), SITE(21730), t33715, uint32_t(1)); }); });
}
} }
(void)({ const Value t33721 = c2_17911->v; invoke(t33721, NM(141), SITE(21731), nullptr, uint32_t(0)); });
(void)({ const Value t33722 = l_18546; ({ const Value t33723[] = {Value(function(w1969, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; invoke(t33722, NM(12), SITE(21732), t33723, uint32_t(1)); }); });
for (Walk t33724(({ const Value t33725 = l_18546; invoke(t33725, NM(187), SITE(21733), nullptr, uint32_t(0)); })); t33724.next();) { Value p_18556 = t33724.now();
(void)({ const Value t33726 = c2_17911->v; ({ const Value t33727[] = {({ Value t33728 = element(p_18556, 0.0); add(t33728, Value((num(element(p_18556, 2.0)) / 2.0))); }), element(p_18556, 1.0)}; invoke(t33726, NM(147), SITE(21734), t33727, uint32_t(2)); }); });
}
(void)({ const Value t33729 = c2_17911->v; invoke(t33729, NM(146), SITE(21735), nullptr, uint32_t(0)); });
(void)({ Value t33743 = c2_17911->v; ({ const Value t33742 = ({ const Value t33730[] = {(truthy(({ const Value t33736 = WX_17969->v; !truthy(t33736) ? t33736 : Value(less(get(WX_17969->v, NM(1396), SITE(21742)), Value(1.02), 1)); })) ? ({ const Value t33731[] = {({ const Value t33732[] = {get(L3_17968->v, NM(246), SITE(21736)), get(L3_17968->v, NM(204), SITE(21737)), Value(0.2)}; call(G.mixc_1469, undefined, t33732, uint32_t(3)); }), ({ const Value t33733 = L3_17968->v; ({ const Value t33734[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t33733, NM(237), SITE(21738), t33734, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_17969->v, NM(1396), SITE(21739))) - 1.0)))}; call(G.mixc_1469, undefined, t33731, uint32_t(3)); }) : ({ const Value t33735[] = {get(L3_17968->v, NM(246), SITE(21740)), get(L3_17968->v, NM(204), SITE(21741)), Value(0.2)}; call(G.mixc_1469, undefined, t33735, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t33737[] = {Value((num(({ const Value t33741 = ({ Value t33739; t33739 = ({ const Value t33740 = WX_17969->v; if (t33740.none()) goto L33738; get(t33740, NM(1396), SITE(21743)); }); L33738: t33739; }); truthy(t33741) ? t33741 : Value(1.0); })) - 1.0))}; call(G.clamp_25, undefined, t33737, uint32_t(1)); })))))}; call(G.css_1468, undefined, t33730, uint32_t(2)); }); set(t33743, NM(49), t33742, SITE(21744)); t33742; }); });
(void)({ const Value t33744 = c2_17911->v; invoke(t33744, NM(143), SITE(21745), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 53561
Value w2004(const Call& c) { (void)c;   const double k2_18766 = num(c.fn->held_()[0]);  Value w2_18819 = c[0]; 
return element(get(w2_18819, NM(190), SITE(22182)), k2_18766);
}
// dust2 54413
Value f2053(Value X_19238, Value H6_19239, Value z_19240, Value dir_19241, Value n3_19242, Value long3_19243, Value tall_19244, Value a0_19245, Value fast_19246, Box* f3_17932, Box* dz_17924, Box* time_17926, Box* c2_17911, Box* PX_17947, Box* PY_17948, Box* tone3_18008, Box* L3_17968, Box* here3_17939, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941, Box* ground4_18001, Box* airy2_18006, Value st4_17914) { Globals& G = *now_; if (missing(fast_19246)) fast_19246 = Value(5.0); 
double m3_19247 = (num(f3_17932->v) / num(add(z_19240, dz_17924->v)));
{ double j_19248 = 0.0;
for (; less(Value(j_19248), n3_19242, 0); (j_19248 = (j_19248 + 1.0))) {
{
double go4_19249 = ({ double t35826 = ((num(time_17926->v) * num(fast_19246)) / num(long3_19243)); (t35826 + (j_19248 / num(n3_19242))); }); Value a2_19250 = ({ Value t35829 = ({ const Value t35827[] = {Value(go4_19249)}; call(G.frac__1595, undefined, t35827, uint32_t(1)); }); add(t35829, Value((((num(({ const Value t35828[] = {Value(j_19248), Value(78.0), Value(std::floor(go4_19249))}; call(G.hash_29, undefined, t35828, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_19242)))); });
if ((less(a2_19250, Value(0.0), 0) || less(a2_19250, Value(1.0), 1))) {
continue;
}
double X13_19251 = (num(X_19238) - ((num(dir_19241) * num(a2_19250)) * num(long3_19243)));
double r_19252 = (({ double t35831 = Jmin(0.9, (0.12 + (num(tall_19244) * 0.5))); (t35831 + ({ double t35830 = (num(tall_19244) * 0.7); (t35830 * Jpow(num(a2_19250), 0.7)); })); }) * m3_19247);
for (Walk t35832(listed({Value(0.0), Value(1.0), Value(2.0)})); t35832.next();) { Value e_19253 = t35832.now();
(void)({ Value t35843 = c2_17911->v; double t35844 = ({ Value t35833 = f2154(Value(X13_19251), z_19240, carX_17942, s2_17934, f3_17932, dz_17924); (num(t35833) - (((((num(dir_19241) * num(e_19253)) * num(long3_19243)) / num(n3_19242)) / 3.0) * m3_19247)); }); double t35845 = ({ double t35837 = f2155(({ const Value t35834[] = {Value(X13_19251)}; call(H6_19239, undefined, t35834, uint32_t(1)); }), z_19240, yh_17944, H0_17941, f3_17932, dz_17924); (t35837 - Jmax((r_19252 * 0.72), ((0.35 + ({ double t35836 = (num(a2_19250) * num(tall_19244)); (t35836 * (0.55 + (0.5 * num(({ const Value t35835[] = {Value(j_19248), e_19253, Value(77.0)}; call(G.hash_29, undefined, t35835, uint32_t(3)); }))))); })) * m3_19247))); }); double t35846 = (r_19252 * (1.0 - (0.14 * num(e_19253)))); Value t35847 = ({ const Value t35838[] = {f2174(z_19240, undefined, ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), ({ const Value t35839[] = {get(L3_17968->v, NM(246), SITE(22975)), G.WARM7_1543, Value(0.15)}; call(G.mixc_1469, undefined, t35839, uint32_t(3)); }), Value(0.55)}; call(G.mixc_1469, undefined, t35838, uint32_t(3)); }); double t35848 = ({ double t35842 = ({ double t35841 = ({ double t35840 = (num(a0_19245) * 0.85); (t35840 * (1.0 - num(a2_19250))); }); (t35841 * Jmin(1.0, (num(a2_19250) * 14.0))); }); (t35842 * (1.0 - num(get(here3_17939->v, NM(468), SITE(22976))))); }); f55(t35843, Value(t35844), Value(t35845), t35846, t35847, Value(t35848), add(Value(j_19248), e_19253)); });
}
}
} }
return undefined;
}
Value w2053(const Call& c) { (void)c; Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_17914 = c.fn->held_()[15]; return Value(f2053(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_17932, dz_17924, time_17926, c2_17911, PX_17947, PY_17948, tone3_18008, L3_17968, here3_17939, carX_17942, s2_17934, yh_17944, H0_17941, ground4_18001, airy2_18006, st4_17914)); }
// function 54484
Value w2061(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19297 = c[0]; Value i_19298 = c[1]; 
return ({ const Value t36032 = c2_17911->v; const Value t36033 = element(t36032, (truthy(i_19298) ? TX(89) : TX(90))); ({ const Value t36034[] = {element(p_19297, 0.0), Value(({ Value t36035 = element(p_19297, 1.0); (num(t36035) - num(element(p_19297, 2.0))); }))}; call(t36033, t36032, t36034, uint32_t(2)); }); });
}
// high4 54864
double f2087(Value X_19424, Value up__19412, Value tip2_19414) { 
return (num(up__19412) * num((truthy(tip2_19414) ? ({ const Value t36315[] = {X_19424}; call(tip2_19414, undefined, t36315, uint32_t(1)); }) : Value(1.0))));
}
// picnic2 55244
Value f2113(double x_19614, Value y_19615, Value a2_19616, Box* c2_17911) { Globals& G = *now_; 
(void)({ Value t36869 = c2_17911->v; ({ const Value t36868 = ({ const Value t36867[] = {G.WHITE8_1544, a2_19616}; call(G.css_1468, undefined, t36867, uint32_t(2)); }); set(t36869, NM(140), t36868, SITE(23567)); t36868; }); });
(void)({ const double t36870 = 1.2; set(c2_17911->v, NM(144), Value(t36870), SITE(23568)); t36870; });
(void)({ const Value t36871 = c2_17911->v; invoke(t36871, NM(141), SITE(23569), nullptr, uint32_t(0)); });
(void)({ const Value t36872 = c2_17911->v; ({ const Value t36873[] = {Value((x_19614 - 4.0)), Value((num(y_19615) - 2.0))}; invoke(t36872, NM(148), SITE(23570), t36873, uint32_t(2)); }); });
(void)({ const Value t36874 = c2_17911->v; ({ const Value t36875[] = {Value((x_19614 + 4.0)), Value((num(y_19615) - 2.0))}; invoke(t36874, NM(147), SITE(23571), t36875, uint32_t(2)); }); });
(void)({ const Value t36876 = c2_17911->v; ({ const Value t36877[] = {Value((x_19614 - 6.0)), add(y_19615, Value(1.4))}; invoke(t36876, NM(148), SITE(23572), t36877, uint32_t(2)); }); });
(void)({ const Value t36878 = c2_17911->v; ({ const Value t36879[] = {Value((x_19614 + 6.0)), add(y_19615, Value(1.4))}; invoke(t36878, NM(147), SITE(23573), t36879, uint32_t(2)); }); });
(void)({ const Value t36880 = c2_17911->v; ({ const Value t36881[] = {Value((x_19614 - 2.4)), Value((num(y_19615) - 2.0))}; invoke(t36880, NM(148), SITE(23574), t36881, uint32_t(2)); }); });
(void)({ const Value t36882 = c2_17911->v; ({ const Value t36883[] = {Value((x_19614 - 4.4)), add(y_19615, Value(5.0))}; invoke(t36882, NM(147), SITE(23575), t36883, uint32_t(2)); }); });
(void)({ const Value t36884 = c2_17911->v; ({ const Value t36885[] = {Value((x_19614 + 2.4)), Value((num(y_19615) - 2.0))}; invoke(t36884, NM(148), SITE(23576), t36885, uint32_t(2)); }); });
(void)({ const Value t36886 = c2_17911->v; ({ const Value t36887[] = {Value((x_19614 + 4.4)), add(y_19615, Value(5.0))}; invoke(t36886, NM(147), SITE(23577), t36887, uint32_t(2)); }); });
(void)({ const Value t36888 = c2_17911->v; invoke(t36888, NM(145), SITE(23578), nullptr, uint32_t(0)); });
return undefined;
}
// function 61195
Value w2429(const Call& c) { Globals& G = *now_; (void)c;   const Value z_21536 = c.fn->held_()[0]; const double X_21534 = num(c.fn->held_()[1]); const Value w_21535 = c.fn->held_()[2];  Value q2_21537 = c[0]; 
return Value(((({ Value t40553 = get(q2_21537, NM(88), SITE(25942)); less(t40553, Value((num(z_21536) - 25.0)), 1); }) && ({ Value t40556 = add(Value(X_21534), w_21535); less(t40556, Value(({ Value t40555 = get(q2_21537, NM(64), SITE(25943)); (num(t40555) - num(({ Value t40554 = G.HALF2_1820; element(t40554, get(q2_21537, NM(149), SITE(25944))); }))); })), 1); })) && less(Value(X_21534), ({ Value t40558 = get(q2_21537, NM(64), SITE(25945)); add(t40558, ({ Value t40557 = G.HALF2_1820; element(t40557, get(q2_21537, NM(149), SITE(25946))); })); }), 0)));
}
// X 63900
Value f2478(Value l_21864, Value x_21858, double d_21860, double y_21859) { 
return ({ const Value t41321 = l_21864; ({ const Value t41322[] = {Value(function(w2479, "", 1, {x_21858, Value(d_21860), Value(y_21859)}, 2))}; invoke(t41321, NM(41), SITE(26382), t41322, uint32_t(1)); }); });
}
// X 68406
Value w2556(const Call& c) { (void)c;   const Value P14_22308 = c.fn->held_()[0];  Value a2_22342 = c[0]; 
return ({ const Value t42459 = P14_22308; ({ const Value t42460[] = {a2_22342}; invoke(t42459, NM(90), SITE(27070), t42460, uint32_t(1)); }); });
}
// path4 68463
Value f2568(Value c2_22384, Value top2_22398, Value y12_22401) { 
(void)({ const Value t42624 = c2_22384; invoke(t42624, NM(141), SITE(27186), nullptr, uint32_t(0)); });
(void)({ const Value t42625 = c2_22384; ({ const Value t42626[] = {element(element(top2_22398, 0.0), 0.0), y12_22401}; invoke(t42625, NM(148), SITE(27187), t42626, uint32_t(2)); }); });
for (Walk t42627(top2_22398); t42627.next();) { const Value t42628 = listOf(t42627.now()); Value x_22418 = element(t42628, 0.0); Value y_22419 = element(t42628, 1.0);
(void)({ const Value t42629 = c2_22384; ({ const Value t42630[] = {x_22418, y_22419}; invoke(t42629, NM(147), SITE(27188), t42630, uint32_t(2)); }); });
}
(void)({ const Value t42631 = c2_22384; ({ const Value t42632[] = {element(({ const Value t42633 = top2_22398; ({ const Value t42634[] = {Value((-1.0))}; invoke(t42633, NM(6), SITE(27189), t42634, uint32_t(1)); }); }), 0.0), y12_22401}; invoke(t42631, NM(147), SITE(27190), t42632, uint32_t(2)); }); });
(void)({ const Value t42635 = c2_22384; invoke(t42635, NM(146), SITE(27191), nullptr, uint32_t(0)); });
return undefined;
}
// function 71901
Value w2700(const Call& c) { (void)c;   const double X_23517 = num(c.fn->held_()[0]); const Value wide4_23515 = c.fn->held_()[1];  Value q2_23521 = c[0]; 
return Value(((equal(get(q2_23521, NM(9), SITE(28542)), TX(165)) && less(get(q2_23521, NM(88), SITE(28543)), Value(90.0), 0)) && ({ double t44827 = std::fabs(((X_23517 + 2.6) - num(get(q2_23521, NM(64), SITE(28544))))); less(Value(t44827), ({ const Value t44826 = element(wide4_23515, get(q2_23521, NM(149), SITE(28545))); truthy(t44826) ? t44826 : Value(9.0); }), 0); })));
}
// canal 78370
Value f2819(Value K_24668) { Globals& G = *now_; 
const Value t47315 = K_24668; needObject(t47315); Value c2_24669 = get(t47315, NM(110), SITE(29886)); Value css11_24670 = get(t47315, NM(198), SITE(29887)); Value mixc14_24671 = get(t47315, NM(199), SITE(29888)); Value L3_24672 = get(t47315, NM(154), SITE(29889)); Value PX_24673 = get(t47315, NM(268), SITE(29890)); Value PY_24674 = get(t47315, NM(269), SITE(29891)); Value world_24675 = get(t47315, NM(101), SITE(29892)); Value box10_24676 = get(t47315, NM(212), SITE(29893)); Value right_24677 = get(t47315, NM(272), SITE(29894)); Value f3_24678 = get(t47315, NM(166), SITE(29895)); Value dz_24679 = get(t47315, NM(257), SITE(29896)); double st4_24680 = 8.0; double z1_24681 = 79.0; double z0_24682 = 56.5; double m3_24683 = (num(f3_24678) / num(add(Value(z1_24681), dz_24679))); double a2_24684 = (std::floor((({ Value t47318 = get(K_24668, NM(64), SITE(29897)); (num(t47318) - (({ Value t47317 = ({ const Value t47316[] = {get(K_24668, NM(64), SITE(29898)), Value(z1_24681)}; call(PX_24673, undefined, t47316, uint32_t(2)); }); (num(t47317) - num(get(box10_24676, NM(0), SITE(29899)))); }) / m3_24683)); }) / st4_24680)) - 2.0); double b_24685 = (std::ceil((num(({ Value t47320 = get(K_24668, NM(64), SITE(29900)); add(t47320, Value(((num(right_24677) - num(({ const Value t47319[] = {get(K_24668, NM(64), SITE(29901)), Value(z1_24681)}; call(PX_24673, undefined, t47319, uint32_t(2)); }))) / m3_24683))); })) / st4_24680)) + 2.0);
Box* l_24688 = box(Value(array()));
Value water5_24689 = (truthy(get(L3_24672, NM(295), SITE(29905))) ? ({ const Value t47321[] = {get(L3_24672, NM(246), SITE(29902)), get(L3_24672, NM(38), SITE(29903)), Value(0.35)}; call(mixc14_24671, undefined, t47321, uint32_t(3)); }) : get(L3_24672, NM(246), SITE(29904)));

{ double i_24698 = a2_24684;
for (; (i_24698 <= b_24685); (i_24698 = (i_24698 + 1.0))) {
{
double X_24699 = (i_24698 * st4_24680);
if (f2821(X_24699, K_24668)) {
(void)({ const Value t47323 = l_24688->v; ({ const Value t47324[] = {Value(X_24699)}; invoke(t47323, NM(5), SITE(29906), t47324, uint32_t(1)); }); });
} else {
(void)f2822(l_24688, c2_24669, PX_24673, z1_24681, PY_24674, z0_24682, css11_24670, mixc14_24671, water5_24689, L3_24672, K_24668, world_24675);
}
}
} }
(void)f2822(l_24688, c2_24669, PX_24673, z1_24681, PY_24674, z0_24682, css11_24670, mixc14_24671, water5_24689, L3_24672, K_24668, world_24675);
(void)({ const Value t47325 = c2_24669; invoke(t47325, NM(141), SITE(29907), nullptr, uint32_t(0)); });
{ double e_24700 = 0.0;
for (; (e_24700 < 3.0); (e_24700 = (e_24700 + 1.0))) {
{
double z_24701 = (75.0 - (e_24700 * 6.0)); double m22_24702 = (num(f3_24678) / num(add(Value(z_24701), dz_24679)));
{ double i_24703 = (a2_24684 * 3.0);
for (; (i_24703 <= (b_24685 * 3.0)); (i_24703 = (i_24703 + 1.0))) {
{
double X_24704 = ((num(({ double t47329 = i_24703; add(Value(t47329), ({ const Value t47328[] = {get(world_24675, NM(86), SITE(29908)), Value((1680.0 + e_24700)), Value(i_24703)}; call(G.hash_29, undefined, t47328, uint32_t(3)); })); })) * st4_24680) / 3.0); Value n3_24705 = ({ const Value t47330[] = {get(world_24675, NM(86), SITE(29909)), Value((1683.0 + e_24700)), Value((X_24704 / 26.0))}; call(G.noise_30, undefined, t47330, uint32_t(3)); });
if ((less(n3_24705, Value(0.12), 0) || !f2821(X_24704, K_24668))) {
continue;
}
Value x_24706 = ({ const Value t47331[] = {Value(X_24704), Value(z_24701)}; call(PX_24673, undefined, t47331, uint32_t(2)); }); Value y_24707 = ({ const Value t47332[] = {f2820(Value(X_24704), K_24668, world_24675), Value(z_24701)}; call(PY_24674, undefined, t47332, uint32_t(2)); }); double w_24708 = ((0.3 + (0.3 * num(({ const Value t47333[] = {get(world_24675, NM(86), SITE(29910)), Value(1686.0), Value(i_24703), Value(e_24700)}; call(G.hash_29, undefined, t47333, uint32_t(4)); })))) * m22_24702);
(void)({ const Value t47334 = c2_24669; ({ const Value t47335[] = {add(x_24706, Value(w_24708)), y_24707}; invoke(t47334, NM(148), SITE(29911), t47335, uint32_t(2)); }); });
(void)({ const Value t47336 = c2_24669; ({ const Value t47337[] = {x_24706, y_24707, Value(w_24708), Value(Jmax(0.7, (w_24708 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU41_2304)}; invoke(t47336, NM(142), SITE(29912), t47337, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t47342 = ({ const Value t47338[] = {({ const Value t47339[] = {({ const Value t47340 = L3_24672; ({ const Value t47341[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t47340, NM(237), SITE(29913), t47341, uint32_t(1)); }); }), get(L3_24672, NM(63), SITE(29914)), Value(0.15)}; call(mixc14_24671, undefined, t47339, uint32_t(3)); })}; call(css11_24670, undefined, t47338, uint32_t(1)); }); set(c2_24669, NM(49), t47342, SITE(29915)); t47342; });
(void)({ const Value t47343 = c2_24669; invoke(t47343, NM(143), SITE(29916), nullptr, uint32_t(0)); });
return undefined;
}
// function 79404
Value w2833(const Call& c) { (void)c;   const Value c2_24871 = c.fn->held_()[0]; const Value P14_24863 = c.fn->held_()[1]; const Value a2_24864 = c.fn->held_()[2]; const Value h4_24865 = c.fn->held_()[3];  const Value t47664 = listOf(c[0]); Value x_24873 = element(t47664, 0.0); Value y_24874 = element(t47664, 1.0); Value i_24875 = c[1]; 
return ({ const Value t47665 = c2_24871; const Value t47666 = element(t47665, (truthy(i_24875) ? TX(89) : TX(90))); ({ const Value t47667[] = {({ const Value t47668 = P14_24863; ({ const Value t47669[] = {add(a2_24864, Value((num(x_24873) * num(h4_24865))))}; invoke(t47668, NM(90), SITE(30137), t47669, uint32_t(1)); }); }), ({ const Value t47670 = P14_24863; ({ const Value t47671[] = {Value((num(y_24874) * num(h4_24865)))}; invoke(t47670, NM(207), SITE(30138), t47671, uint32_t(1)); }); })}; call(t47666, t47665, t47667, uint32_t(2)); }); });
}
// tower4 82651
Value f2908(Value K_25520, Value P14_25521, double i_25522, double w_25523, double fl_25524) { Globals& G = *now_; 
const Value t49142 = K_25520; needObject(t49142); Value c2_25525 = get(t49142, NM(110), SITE(30856)); Value L3_25526 = get(t49142, NM(154), SITE(30857)); Value mat5_25528 = ({ const Value t49143[] = {K_25520}; call(G.near6_2076, undefined, t49143, uint32_t(1)); }); double F6_25529 = 3.25; double form_25530 = double(i32((num(f2909(1.0, i_25522)) * 4.0)) | i32(0.0)); double y02_25531 = 8.0; double H6_25532 = (y02_25531 + (fl_25524 * F6_25529)); Value wall4_25533 = ({ const Value t49144[] = {((form_25530 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t49145 = G.PASTEL_2309; element(t49145, double(i32((num(f2909(2.0, i_25522)) * 8.0)) | i32(0.0))); }))}; call(mat5_25528, undefined, t49144, uint32_t(1)); }); Value pale2_25534 = ({ const Value t49146[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_25528, undefined, t49146, uint32_t(1)); }); Value glassy_25535 = ({ const Value t49147 = K_25520; ({ const Value t49148[] = {({ const Value t49149 = K_25520; ({ const Value t49150[] = {({ const Value t49151 = K_25520; ({ const Value t49152[] = {({ const Value t49153 = L3_25526; ({ const Value t49154[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t49153, NM(237), SITE(30858), t49154, uint32_t(1)); }); }), get(L3_25526, NM(246), SITE(30859)), Value(0.28)}; invoke(t49151, NM(199), SITE(30860), t49152, uint32_t(3)); }); }), get(L3_25526, NM(63), SITE(30861)), Value(0.1)}; invoke(t49149, NM(199), SITE(30862), t49150, uint32_t(3)); }); })}; invoke(t49147, NM(198), SITE(30863), t49148, uint32_t(1)); }); }); Value col_25536 = ({ Value t49156 = G.NEON3_2074; element(t49156, ({ Value t49155 = listed({TX(2050), TX(2052), TX(2051), TX(2053)}); element(t49155, double(i32((num(f2909(3.0, i_25522)) * 4.0)) | i32(0.0))); })); }); bool big3_25537 = less(get(P14_25521, NM(200), SITE(30864)), Value(2.4), 1);
(void)({ const Value t49157 = P14_25521; ({ const Value t49158[] = {Value((-1.6)), Value((-1.5)), Value((w_25523 + 3.2)), Value((y02_25531 + 1.5)), ({ const Value t49159[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_25528, undefined, t49159, uint32_t(1)); })}; invoke(t49157, NM(212), SITE(30865), t49158, uint32_t(5)); }); });
(void)({ const Value t49160 = P14_25521; ({ const Value t49161[] = {Value(0.6), Value(0.4), Value((w_25523 - 1.2)), Value(4.0), ({ const Value t49162 = K_25520; ({ const Value t49163[] = {({ const Value t49164 = K_25520; ({ const Value t49165[] = {({ const Value t49166 = L3_25526; ({ const Value t49167[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t49166, NM(237), SITE(30866), t49167, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t49168 = L3_25526; ({ const Value t49169[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t49168, NM(81), SITE(30867), t49169, uint32_t(4)); }); }))))}; invoke(t49164, NM(199), SITE(30868), t49165, uint32_t(3)); }); })}; invoke(t49162, NM(198), SITE(30869), t49163, uint32_t(1)); }); })}; invoke(t49160, NM(212), SITE(30870), t49161, uint32_t(5)); }); });
(void)f229(K_25520, P14_25521, Value(0.6), 0.4, (w_25523 - 1.2), 4.0, Value(i_25522), ({ const Value t49170 = L3_25526; ({ const Value t49171[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t49170, NM(81), SITE(30871), t49171, uint32_t(4)); }); }));
(void)({ const Value t49172 = P14_25521; ({ const Value t49173[] = {Value((-2.0)), Value((y02_25531 - 0.7)), Value((w_25523 + 4.0)), Value(0.9), pale2_25534}; invoke(t49172, NM(212), SITE(30872), t49173, uint32_t(5)); }); });
for (Walk t49174(listed({Value(0.06), Value(0.5), Value(0.94)})); t49174.next();) { Value e_25539 = t49174.now();
(void)({ Value t49181 = ({ const Value t49175[] = {K_25520, ({ const Value t49176 = P14_25521; ({ const Value t49177[] = {Value(0.0)}; invoke(t49176, NM(90), SITE(30873), t49177, uint32_t(1)); }); }), ({ const Value t49178 = P14_25521; ({ const Value t49179[] = {Value(y02_25531)}; invoke(t49178, NM(207), SITE(30874), t49179, uint32_t(1)); }); }), get(P14_25521, NM(200), SITE(30875)), get(P14_25521, NM(205), SITE(30876))}; call(G.pen5_2079, undefined, t49175, uint32_t(5)); }); double t49182 = (w_25523 * num(e_25539)); double t49183 = double(i32((i_25522 + (num(e_25539) * 9.0))) | i32(0.0)); f2832(K_25520, t49181, Value(t49182), Value(5.4), Value(t49183), ({ const Value t49180[] = {G.LEAF3_2432}; call(mat5_25528, undefined, t49180, uint32_t(1)); }), undefined); });
}
(void)({ const Value t49184 = P14_25521; ({ const Value t49185[] = {Value(0.0), Value(y02_25531), Value(w_25523), Value((H6_25532 - y02_25531)), wall4_25533}; invoke(t49184, NM(212), SITE(30877), t49185, uint32_t(5)); }); });
(void)({ const Value t49186 = P14_25521; ({ const Value t49187[] = {Value((w_25523 * 0.04)), Value(y02_25531), Value((w_25523 * 0.92)), Value((H6_25532 - y02_25531)), glassy_25535, Value(false)}; invoke(t49186, NM(212), SITE(30878), t49187, uint32_t(6)); }); });
if (less(get(L3_25526, NM(189), SITE(30879)), Value(0.01), 1)) {
{ double g_25540 = 0.0;
for (; (g_25540 < 7.0); (g_25540 = (g_25540 + 1.0))) {
{
Value on13_25541 = ({ const Value t49189 = L3_25526; ({ const Value t49190[] = {({ const Value t49191[] = {Value(i_25522), Value(g_25540), Value(5.0)}; call(G.hash_29, undefined, t49191, uint32_t(3)); }), ({ const Value t49192[] = {Value(i_25522), Value(g_25540), Value(6.0)}; call(G.hash_29, undefined, t49192, uint32_t(3)); })}; invoke(t49189, NM(239), SITE(30880), t49190, uint32_t(2)); }); });
if (less(on13_25541, Value(0.03), 0)) {
continue;
}
(void)({ const Value t49193 = c2_25525; invoke(t49193, NM(141), SITE(30881), nullptr, uint32_t(0)); });
double n3_25542 = 6.0;
{ double f3_25543 = 0.0;
for (; (f3_25543 < fl_25524); (f3_25543 = (f3_25543 + 1.0))) {
{ double e_25544 = 0.0;
for (; (e_25544 < n3_25542); (e_25544 = (e_25544 + 1.0))) {
if (({ double t49197 = double(i32((num(({ const Value t49196[] = {Value(i_25522), Value(f3_25543), Value(e_25544)}; call(G.hash_29, undefined, t49196, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t49197 == g_25540); })) {
(void)({ const Value t49198 = c2_25525; ({ const Value t49199[] = {({ const Value t49200 = P14_25521; ({ const Value t49201[] = {Value((w_25523 * (0.06 + ((e_25544 * 0.9) / n3_25542))))}; invoke(t49200, NM(90), SITE(30882), t49201, uint32_t(1)); }); }), ({ const Value t49202 = P14_25521; ({ const Value t49203[] = {Value(((y02_25531 + (f3_25543 * F6_25529)) + 2.7))}; invoke(t49202, NM(207), SITE(30883), t49203, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_25523 * 0.11) * num(get(P14_25521, NM(200), SITE(30884)))))), Value(Jmax(1.1, (2.0 * num(get(P14_25521, NM(200), SITE(30885))))))}; invoke(t49198, NM(235), SITE(30886), t49199, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t49206 = ({ const Value t49204 = K_25520; ({ const Value t49205[] = {((g_25540 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM16_2431), Value((0.84 * num(on13_25541)))}; invoke(t49204, NM(198), SITE(30887), t49205, uint32_t(2)); }); }); set(c2_25525, NM(49), t49206, SITE(30888)); t49206; });
(void)({ const Value t49207 = c2_25525; invoke(t49207, NM(143), SITE(30889), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t49208 = c2_25525; invoke(t49208, NM(141), SITE(30890), nullptr, uint32_t(0)); });
{ double f3_25545 = 0.0;
for (; (f3_25545 <= fl_25524); (f3_25545 = (f3_25545 + 1.0))) {
{
Value y_25546 = ({ const Value t49210 = P14_25521; ({ const Value t49211[] = {Value((y02_25531 + (f3_25545 * F6_25529)))}; invoke(t49210, NM(207), SITE(30891), t49211, uint32_t(1)); }); }); double q2_25547 = ({ double t49212 = (f3_25545 * 0.42); (t49212 + (num(f2909(4.0, i_25522)) * 6.0)); }); double a2_25548 = ((form_25530 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_25547))))) : ((form_25530 == 1.0) ? (-0.3) : ((form_25530 == 2.0) ? (truthy(Jmod(double(i32(f3_25545) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_25549 = ((form_25530 == 0.0) ? ((w_25523 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_25547 + 2.4)))))) : ((form_25530 == 1.0) ? (w_25523 + 0.3) : ((form_25530 == 2.0) ? (truthy(Jmod(double(i32(f3_25545) >> (u32(2.0) & 31)), 2.0)) ? (w_25523 + 0.2) : (w_25523 + 1.6)) : (w_25523 + 1.2))));
(void)({ const Value t49213 = c2_25525; ({ const Value t49214[] = {({ const Value t49215 = P14_25521; ({ const Value t49216[] = {Value(a2_25548)}; invoke(t49215, NM(90), SITE(30892), t49216, uint32_t(1)); }); }), y_25546}; invoke(t49213, NM(148), SITE(30893), t49214, uint32_t(2)); }); });
(void)({ const Value t49217 = c2_25525; ({ const Value t49218[] = {({ const Value t49219 = P14_25521; ({ const Value t49220[] = {Value(b_25549)}; invoke(t49219, NM(90), SITE(30894), t49220, uint32_t(1)); }); }), y_25546}; invoke(t49217, NM(147), SITE(30895), t49218, uint32_t(2)); }); });
}
} }
(void)({ const Value t49221 = pale2_25534; set(c2_25525, NM(140), t49221, SITE(30896)); t49221; });
(void)({ const double t49222 = Jmax(1.1, (0.5 * num(get(P14_25521, NM(200), SITE(30897))))); set(c2_25525, NM(144), Value(t49222), SITE(30898)); t49222; });
(void)({ const Value t49223 = c2_25525; invoke(t49223, NM(145), SITE(30899), nullptr, uint32_t(0)); });
if (big3_25537) {
{
(void)({ const double t49224 = 0.7; set(c2_25525, NM(144), Value(t49224), SITE(30900)); t49224; });
(void)({ const Value t49227 = ({ const Value t49225 = K_25520; ({ const Value t49226[] = {get(K_25520, NM(204), SITE(30901)), Value(0.3)}; invoke(t49225, NM(198), SITE(30902), t49226, uint32_t(2)); }); }); set(c2_25525, NM(140), t49227, SITE(30903)); t49227; });
(void)({ const Value t49228 = c2_25525; invoke(t49228, NM(141), SITE(30904), nullptr, uint32_t(0)); });
{ double f3_25550 = 0.0;
for (; (f3_25550 < fl_25524); (f3_25550 = (f3_25550 + 1.0))) {
{
Value y_25551 = ({ const Value t49230 = P14_25521; ({ const Value t49231[] = {Value(((y02_25531 + (f3_25550 * F6_25529)) + 1.15))}; invoke(t49230, NM(207), SITE(30905), t49231, uint32_t(1)); }); });
(void)({ const Value t49232 = c2_25525; ({ const Value t49233[] = {({ const Value t49234 = P14_25521; ({ const Value t49235[] = {Value((-0.2))}; invoke(t49234, NM(90), SITE(30906), t49235, uint32_t(1)); }); }), y_25551}; invoke(t49232, NM(148), SITE(30907), t49233, uint32_t(2)); }); });
(void)({ const Value t49236 = c2_25525; ({ const Value t49237[] = {({ const Value t49238 = P14_25521; ({ const Value t49239[] = {Value((w_25523 * 0.3))}; invoke(t49238, NM(90), SITE(30908), t49239, uint32_t(1)); }); }), y_25551}; invoke(t49236, NM(147), SITE(30909), t49237, uint32_t(2)); }); });
(void)({ const Value t49240 = c2_25525; ({ const Value t49241[] = {({ const Value t49242 = P14_25521; ({ const Value t49243[] = {Value((w_25523 * 0.68))}; invoke(t49242, NM(90), SITE(30910), t49243, uint32_t(1)); }); }), y_25551}; invoke(t49240, NM(148), SITE(30911), t49241, uint32_t(2)); }); });
(void)({ const Value t49244 = c2_25525; ({ const Value t49245[] = {({ const Value t49246 = P14_25521; ({ const Value t49247[] = {Value((w_25523 + 0.2))}; invoke(t49246, NM(90), SITE(30912), t49247, uint32_t(1)); }); }), y_25551}; invoke(t49244, NM(147), SITE(30913), t49245, uint32_t(2)); }); });
}
} }
(void)({ const Value t49248 = c2_25525; invoke(t49248, NM(145), SITE(30914), nullptr, uint32_t(0)); });
}
}
if (!(form_25530 == 1.0)) {
(void)({ const Value t49249 = P14_25521; ({ const Value t49250[] = {Value((w_25523 * 0.44)), Value(y02_25531), Value((w_25523 * 0.1)), Value(((H6_25532 - y02_25531) + 2.0)), wall4_25533}; invoke(t49249, NM(212), SITE(30915), t49250, uint32_t(5)); }); });
}
if ((form_25530 == 1.0)) {
{
(void)({ const Value t49251 = P14_25521; ({ const Value t49252[] = {listed({listed({Value(0.0), Value(H6_25532)}), listed({Value((w_25523 * 0.2)), Value((H6_25532 + 3.4))}), listed({Value(w_25523), Value((H6_25532 + 6.4))}), listed({Value(w_25523), Value(H6_25532)})}), wall4_25533}; invoke(t49251, NM(211), SITE(30916), t49252, uint32_t(2)); }); });
(void)({ const Value t49253 = P14_25521; ({ const Value t49254[] = {listed({listed({Value((w_25523 * 0.08)), Value((H6_25532 + 0.5))}), listed({Value((w_25523 * 0.22)), Value((H6_25532 + 2.8))}), listed({Value((w_25523 * 0.94)), Value((H6_25532 + 5.4))}), listed({Value((w_25523 * 0.94)), Value((H6_25532 + 0.5))})}), glassy_25535}; invoke(t49253, NM(211), SITE(30917), t49254, uint32_t(2)); }); });
}
} else {
if ((form_25530 == 3.0)) {
{ double e_25552 = 0.0;
for (; (e_25552 < 3.0); (e_25552 = (e_25552 + 1.0))) {
(void)({ const Value t49256 = P14_25521; ({ const Value t49257[] = {Value((w_25523 * (0.12 + (0.1 * e_25552)))), Value((H6_25532 + (e_25552 * 3.0))), Value((w_25523 * (0.76 - (0.2 * e_25552)))), Value(3.0), (truthy(double(i32(e_25552) & i32(1.0))) ? pale2_25534 : wall4_25533)}; invoke(t49256, NM(212), SITE(30918), t49257, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t49258 = P14_25521; ({ const Value t49259[] = {Value((w_25523 * 0.2)), Value(H6_25532), Value((w_25523 * 0.6)), Value(4.4), pale2_25534}; invoke(t49258, NM(212), SITE(30919), t49259, uint32_t(5)); }); });
}
}
if (less(get(L3_25526, NM(189), SITE(30920)), Value(0.01), 1)) {
{
(void)({ const Value t49260[] = {K_25520, P14_25521, ((form_25530 == 1.0) ? listed({listed({listed({Value(0.0), Value((H6_25532 + 0.3))}), listed({Value((w_25523 * 0.2)), Value((H6_25532 + 3.7))}), listed({Value(w_25523), Value((H6_25532 + 6.7))})})}) : listed({listed({listed({Value((w_25523 * 0.1)), Value((H6_25532 + 0.4))}), listed({Value((w_25523 * 0.9)), Value((H6_25532 + 0.4))})}), listed({listed({Value((w_25523 * 0.44)), Value(y02_25531)}), listed({Value((w_25523 * 0.44)), Value(H6_25532)})})})), col_25536, Value(1.3), ({ const Value t49261 = L3_25526; ({ const Value t49262[] = {f2909(7.0, i_25522), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t49261, NM(81), SITE(30921), t49262, uint32_t(4)); }); })}; call(G.tube4_2081, undefined, t49260, uint32_t(6)); });
(void)({ const Value t49263 = P14_25521; ({ const Value t49264[] = {Value((w_25523 * 0.5)), Value((H6_25532 + ((form_25530 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t49265 = K_25520; ({ const Value t49266[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_25526, NM(189), SITE(30922))}; invoke(t49265, NM(198), SITE(30923), t49266, uint32_t(2)); }); }), Value(false)}; invoke(t49263, NM(215), SITE(30924), t49264, uint32_t(5)); }); });
}
}
return undefined;
}
// function 86643
Value w3080(const Call& c) { Globals& G = *now_; (void)c;   const double w_26636 = num(c.fn->held_()[0]); const double h4_26637 = num(c.fn->held_()[1]); const double sd_26635 = num(c.fn->held_()[2]);  Value B12_26639 = c[0]; 
return ({ const Value t51873 = G.TOWER2_2537; ({ const Value t51874[] = {B12_26639, Value(w_26636), Value(h4_26637), Value(sd_26635)}; invoke(t51873, NM(229), SITE(32577), t51874, uint32_t(4)); }); });
}
// y 86717
Value f3088(Value X_26718, double h4_26719, Value K_26701, Value Q_26702, double z_26703) { 
return ({ const Value t52131 = K_26701; ({ const Value t52132[] = {add(({ const Value t52133 = Q_26702; ({ const Value t52134[] = {X_26718}; invoke(t52133, NM(342), SITE(32728), t52134, uint32_t(1)); }); }), Value(h4_26719)), Value(z_26703)}; invoke(t52131, NM(269), SITE(32729), t52132, uint32_t(2)); }); });
}
// pools2 86806
Value f3094(Value K_26762, Value Q_26763, double z_26764) { Globals& G = *now_; 
if (truthy(get(K_26762, NM(1575), SITE(32784)))) {
{
(void)({ const Value t52230 = K_26762; ({ const Value t52231[] = {TX(2139), made(SHAPE(470), {Value(z_26764)})}; invoke(t52230, NM(1575), SITE(32785), t52231, uint32_t(2)); }); });
return undefined;
}
}
double G15_26765 = 90.0; const Value t52233 = listOf(({ const Value t52232[] = {K_26762, Value(z_26764), Value(30.0)}; call(G.span3_2577, undefined, t52232, uint32_t(3)); })); Value x02_26766 = element(t52233, 0.0); Value x12_26767 = element(t52233, 1.0);
{ double i_26768 = std::floor((num(x02_26766) / G15_26765));
for (; ({ double t52235 = i_26768; (t52235 <= std::ceil((num(x12_26767) / G15_26765))); }); (i_26768 = (i_26768 + 1.0))) {
{
if (less(({ const Value t52236[] = {get(Q_26763, NM(86), SITE(32786)), Value(7660.0), Value(i_26768)}; call(G.hash_29, undefined, t52236, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_26769 = ((i_26768 + 0.5) * G15_26765); double m3_26770 = ({ Value t52237 = get(K_26762, NM(166), SITE(32787)); (num(t52237) / num(add(Value(z_26764), get(K_26762, NM(257), SITE(32788))))); }); Value x_26771 = ({ const Value t52238 = K_26762; ({ const Value t52239[] = {Value(X_26769), Value(z_26764)}; invoke(t52238, NM(268), SITE(32789), t52239, uint32_t(2)); }); }); Value y_26772 = ({ const Value t52240 = K_26762; ({ const Value t52241[] = {({ const Value t52242 = Q_26763; ({ const Value t52243[] = {Value(X_26769)}; invoke(t52242, NM(342), SITE(32790), t52243, uint32_t(1)); }); }), Value(z_26764)}; invoke(t52240, NM(269), SITE(32791), t52241, uint32_t(2)); }); }); double w_26773 = (16.0 + (12.0 * num(({ const Value t52244[] = {get(Q_26763, NM(86), SITE(32792)), Value(7661.0), Value(i_26768)}; call(G.hash_29, undefined, t52244, uint32_t(3)); }))));
if ((less(Value((X_26769 - w_26773)), ({ const Value t52245 = Q_26763; ({ const Value t52246[] = {Value(z_26764)}; invoke(t52245, NM(75), SITE(32793), t52246, uint32_t(1)); }); }), 0) || less(Value((X_26769 + w_26773)), ({ const Value t52247 = Q_26763; ({ const Value t52248[] = {Value(z_26764)}; invoke(t52247, NM(76), SITE(32794), t52248, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_26774 = ({ const Value t52250 = ({ Value t52249 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t52249, double(i32(Jmod(i_26768, 3.0)) & i32(3.0))); }); truthy(t52250) ? t52250 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_26775 = (0.5 + (0.12 * std::sin(({ double t52251 = (num(get(K_26762, NM(105), SITE(32795))) * 0.4); (t52251 + i_26768); }))));
(void)({ Value t52257 = get(K_26762, NM(110), SITE(32798)); ({ const Value t52256 = ({ const Value t52252 = K_26762; ({ const Value t52253[] = {({ const Value t52254 = K_26762; ({ const Value t52255[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_26774, Value((a2_26775 * 0.6))}; invoke(t52254, NM(199), SITE(32796), t52255, uint32_t(3)); }); })}; invoke(t52252, NM(198), SITE(32797), t52253, uint32_t(1)); }); }); set(t52257, NM(49), t52256, SITE(32799)); t52256; }); });
(void)({ const Value t52258 = get(K_26762, NM(110), SITE(32800)); invoke(t52258, NM(141), SITE(32801), nullptr, uint32_t(0)); });
(void)({ const Value t52259 = get(K_26762, NM(110), SITE(32802)); ({ const Value t52260[] = {x_26771, y_26772, Value((w_26773 * m3_26770)), Value(Jmax(1.5, (2.2 * m3_26770))), Value(0.0), Value(0.0), Value(G.TAU46_2573)}; invoke(t52259, NM(142), SITE(32803), t52260, uint32_t(7)); }); });
(void)({ const Value t52261 = get(K_26762, NM(110), SITE(32804)); invoke(t52261, NM(143), SITE(32805), nullptr, uint32_t(0)); });
(void)({ Value t52267 = get(K_26762, NM(110), SITE(32808)); ({ const Value t52266 = ({ const Value t52262 = K_26762; ({ const Value t52263[] = {({ const Value t52264 = K_26762; ({ const Value t52265[] = {col_26774, G.WHITE18_2574, Value(0.4)}; invoke(t52264, NM(199), SITE(32806), t52265, uint32_t(3)); }); }), Value(0.7)}; invoke(t52262, NM(198), SITE(32807), t52263, uint32_t(2)); }); }); set(t52267, NM(140), t52266, SITE(32809)); t52266; }); });
(void)({ const double t52268 = 0.8; set(get(K_26762, NM(110), SITE(32810)), NM(144), Value(t52268), SITE(32811)); t52268; });
(void)({ const Value t52269 = get(K_26762, NM(110), SITE(32812)); invoke(t52269, NM(145), SITE(32813), nullptr, uint32_t(0)); });
(void)({ const Value t52270[] = {K_26762, x_26771, y_26772, Value(((w_26773 * m3_26770) * 1.6)), col_26774, Value((0.3 * a2_26775))}; call(G.glow2_2080, undefined, t52270, uint32_t(6)); });
}
} }
return undefined;
}
// earth 87372
Value f3168(Value c2_27191, double r_27192, Value li_27193) { Globals& G = *now_; 
(void)({ const Value t53129 = c2_27191; invoke(t53129, NM(54), SITE(33427), nullptr, uint32_t(0)); });
Value h4_27194 = ({ const Value t53130 = c2_27191; ({ const Value t53131[] = {Value(0.0), Value(0.0), Value((r_27192 * 0.9)), Value(0.0), Value(0.0), Value((r_27192 * 1.35))}; invoke(t53130, NM(244), SITE(33428), t53131, uint32_t(6)); }); });
(void)({ const Value t53132 = h4_27194; ({ const Value t53133[] = {Value(0.0), ({ const Value t53134[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css_1468, undefined, t53134, uint32_t(2)); })}; invoke(t53132, NM(234), SITE(33429), t53133, uint32_t(2)); }); });
(void)({ const Value t53135 = h4_27194; ({ const Value t53136[] = {Value(1.0), ({ const Value t53137[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css_1468, undefined, t53137, uint32_t(2)); })}; invoke(t53135, NM(234), SITE(33430), t53136, uint32_t(2)); }); });
(void)({ const Value t53138 = h4_27194; set(c2_27191, NM(49), t53138, SITE(33431)); t53138; });
(void)({ const Value t53139 = c2_27191; ({ const Value t53140[] = {Value(((-r_27192) * 1.4)), Value(((-r_27192) * 1.4)), Value((r_27192 * 2.8)), Value((r_27192 * 2.8))}; invoke(t53139, NM(243), SITE(33432), t53140, uint32_t(4)); }); });
(void)({ const Value t53141[] = {c2_27191, Value(r_27192)}; call(G.round7_2633, undefined, t53141, uint32_t(2)); });
(void)({ const Value t53142 = c2_27191; invoke(t53142, NM(54), SITE(33433), nullptr, uint32_t(0)); });
(void)({ const Value t53143 = c2_27191; invoke(t53143, NM(262), SITE(33434), nullptr, uint32_t(0)); });
(void)({ const Value t53145 = ({ const Value t53144[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css_1468, undefined, t53144, uint32_t(1)); }); set(c2_27191, NM(49), t53145, SITE(33435)); t53145; });
(void)({ const Value t53146 = c2_27191; ({ const Value t53147[] = {Value((-r_27192)), Value((-r_27192)), Value((2.0 * r_27192)), Value((2.0 * r_27192))}; invoke(t53146, NM(243), SITE(33436), t53147, uint32_t(4)); }); });
for (Walk t53148(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t53148.next();) { const Value t53149 = listOf(t53148.now()); Value x_27195 = element(t53149, 0.0); Value y_27196 = element(t53149, 1.0); Value w_27197 = element(t53149, 2.0); Value hh_27198 = element(t53149, 3.0); Value a2_27199 = element(t53149, 4.0); Value col_27200 = element(t53149, 5.0);
{
(void)({ const Value t53150 = c2_27191; invoke(t53150, NM(141), SITE(33437), nullptr, uint32_t(0)); });
{ double i_27201 = 0.0;
for (; (i_27201 <= 18.0); (i_27201 = (i_27201 + 1.0))) {
{
double t_27202 = ({ double t53152 = (i_27201 / 18.0); (t53152 * G.TAU47_2622); }); double k_27203 = (1.0 + (0.28 * num(({ const Value t53153[] = {Value(77.0), Value(double(i32((num(x_27195) * 90.0)) | i32(0.0))), Value((Jmod(i_27201, 18.0) * 0.8))}; call(G.noise_30, undefined, t53153, uint32_t(3)); }))));
double px3_27204 = (({ Value t53154 = add(x_27195, Value((((std::cos(t_27202) * num(w_27197)) * k_27203) * std::cos(num(a2_27199))))); (num(t53154) - (((std::sin(t_27202) * num(hh_27198)) * k_27203) * std::sin(num(a2_27199)))); }) * r_27192); double py2_27205 = (num(({ Value t53155 = add(y_27196, Value((((std::cos(t_27202) * num(w_27197)) * k_27203) * std::sin(num(a2_27199))))); add(t53155, Value((((std::sin(t_27202) * num(hh_27198)) * k_27203) * std::cos(num(a2_27199))))); })) * r_27192);
if (truthy(i_27201)) { (void)({ const Value t53156 = c2_27191; ({ const Value t53157[] = {Value(px3_27204), Value(py2_27205)}; invoke(t53156, NM(147), SITE(33438), t53157, uint32_t(2)); }); });
 } else { (void)({ const Value t53158 = c2_27191; ({ const Value t53159[] = {Value(px3_27204), Value(py2_27205)}; invoke(t53158, NM(148), SITE(33439), t53159, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t53161 = ({ const Value t53160[] = {col_27200, Value(0.9)}; call(G.css_1468, undefined, t53160, uint32_t(2)); }); set(c2_27191, NM(49), t53161, SITE(33440)); t53161; });
(void)({ const Value t53162 = c2_27191; invoke(t53162, NM(143), SITE(33441), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53163 = TX(72); set(c2_27191, NM(139), t53163, SITE(33442)); t53163; });
{ double i_27206 = 0.0;
for (; (i_27206 < 15.0); (i_27206 = (i_27206 + 1.0))) {
{
double y_27207 = (((num(({ const Value t53165[] = {Value(5.0), Value(i_27206)}; call(G.hash_29, undefined, t53165, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_27208 = (((num(({ const Value t53166[] = {Value(6.0), Value(i_27206)}; call(G.hash_29, undefined, t53166, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_27209 = (0.16 + (0.34 * num(({ const Value t53167[] = {Value(7.0), Value(i_27206)}; call(G.hash_29, undefined, t53167, uint32_t(2)); }))));
(void)({ const Value t53168 = c2_27191; invoke(t53168, NM(141), SITE(33443), nullptr, uint32_t(0)); });
(void)({ const Value t53169 = c2_27191; ({ const Value t53170[] = {Value(((x_27208 - w_27209) * r_27192)), Value(((y_27207 + 0.04) * r_27192))}; invoke(t53169, NM(148), SITE(33444), t53170, uint32_t(2)); }); });
(void)({ const Value t53171 = c2_27191; ({ const Value t53172[] = {Value((x_27208 * r_27192)), Value(((y_27207 - 0.12) * r_27192)), Value(((x_27208 + w_27209) * r_27192)), Value(((y_27207 + (0.1 * (num(({ const Value t53173[] = {Value(8.0), Value(i_27206)}; call(G.hash_29, undefined, t53173, uint32_t(2)); })) - 0.4))) * r_27192))}; invoke(t53171, NM(329), SITE(33445), t53172, uint32_t(4)); }); });
(void)({ const Value t53176 = ({ const Value t53174[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t53175[] = {Value(9.0), Value(i_27206)}; call(G.hash_29, undefined, t53175, uint32_t(2)); })))))}; call(G.css_1468, undefined, t53174, uint32_t(2)); }); set(c2_27191, NM(140), t53176, SITE(33446)); t53176; });
(void)({ const double t53178 = ((0.05 + (0.09 * num(({ const Value t53177[] = {Value(10.0), Value(i_27206)}; call(G.hash_29, undefined, t53177, uint32_t(2)); })))) * r_27192); set(c2_27191, NM(144), Value(t53178), SITE(33447)); t53178; });
(void)({ const Value t53179 = c2_27191; invoke(t53179, NM(145), SITE(33448), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t53180 = c2_27191; invoke(t53180, NM(61), SITE(33449), nullptr, uint32_t(0)); });
(void)({ const Value t53181[] = {c2_27191, Value(r_27192), li_27193, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_6095, undefined, t53181, uint32_t(5)); });
(void)({ const Value t53182 = c2_27191; invoke(t53182, NM(61), SITE(33450), nullptr, uint32_t(0)); });
(void)({ const Value t53183 = c2_27191; invoke(t53183, NM(54), SITE(33451), nullptr, uint32_t(0)); });
(void)({ const Value t53184 = c2_27191; ({ const Value t53185[] = {element(li_27193, 0.0)}; invoke(t53184, NM(531), SITE(33452), t53185, uint32_t(1)); }); });
(void)({ const Value t53186 = c2_27191; invoke(t53186, NM(141), SITE(33453), nullptr, uint32_t(0)); });
(void)({ const Value t53187 = c2_27191; ({ const Value t53188[] = {Value(0.0), Value(0.0), Value(r_27192), Value((-1.2)), Value(1.2)}; invoke(t53187, NM(158), SITE(33454), t53188, uint32_t(5)); }); });
(void)({ const Value t53190 = ({ const Value t53189[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css_1468, undefined, t53189, uint32_t(2)); }); set(c2_27191, NM(140), t53190, SITE(33455)); t53190; });
(void)({ const double t53191 = 0.9; set(c2_27191, NM(144), Value(t53191), SITE(33456)); t53191; });
(void)({ const Value t53192 = c2_27191; invoke(t53192, NM(145), SITE(33457), nullptr, uint32_t(0)); });
(void)({ const Value t53193 = c2_27191; invoke(t53193, NM(61), SITE(33458), nullptr, uint32_t(0)); });
return undefined;
}
// function 88201
Value w3201(const Call& c) { (void)c;   const Value K_27569 = c.fn->held_()[0]; const Value w_27578 = c.fn->held_()[1];   
return f3213(K_27569, w_27578);
}
// r 89497
Value f3252(double q2_27974, Value sd_27905, Value n3_27878, Box* e_27966, Box* i_27965) { Globals& G = *now_; 
return ({ const Value t54878[] = {sd_27905, add(({ double t54879 = (3030.0 + (num(n3_27878) * 4.0)); add(Value(t54879), e_27966->v); }), Value((q2_27974 * 50.0))), i_27965->v}; call(G.hash_29, undefined, t54878, uint32_t(3)); });
}
// woods3 91330
Value f3316(Value K_28439, Value n3_28440, Value z_28441, Value i0_28442, Value N8_28443, Value x02_28444, Value dx_28445, Value SP_28446, Value Y_28447) { Globals& G = *now_; 
const Value t55819 = K_28439; needObject(t55819); Value c2_28448 = get(t55819, NM(110), SITE(35042)); Value L3_28449 = get(t55819, NM(154), SITE(35043)); Value css11_28450 = get(t55819, NM(198), SITE(35044)); Value mixc14_28451 = get(t55819, NM(199), SITE(35045)); Value world_28452 = get(t55819, NM(101), SITE(35046)); Value land_28453 = get(t55819, NM(63), SITE(35047)); Value PY_28454 = get(t55819, NM(269), SITE(35048)); Value tone3_28455 = get(t55819, NM(256), SITE(35049)); Value G15_28456 = element(G.CROWN_2849, z_28441); double m3_28457 = ({ Value t55820 = get(K_28439, NM(166), SITE(35050)); (num(t55820) / num(add(z_28441, get(K_28439, NM(257), SITE(35051))))); }); Value sd_28458 = get(world_28452, NM(86), SITE(35052)); Value R3_28459 = element(get(land_28453, NM(586), SITE(35053)), n3_28440); double a2_28460 = (std::floor(((num(i0_28442) * num(dx_28445)) / num(G15_28456))) - 13.0); double b_28461 = (std::ceil(((num(add(i0_28442, N8_28443)) * num(dx_28445)) / num(G15_28456))) + 13.0); Value W_2_28462 = construct(global(NM(375), SITE(35054)), nullptr, uint32_t(0)); Value fall3_28465 = ({ const Value t55821[] = {K_28439}; call(G.seasonHue_2850, undefined, t55821, uint32_t(1)); }); Value top2_28466 = Value(array()); Value kind3_28467 = Value(array()); Value all6_28468 = Value(array()); Value TH2_28469 = Value(array()); Value low9_28470 = (truthy(({ const Value t55825 = get(({ Value t55823 = get(K_28439, NM(351), SITE(35055)); element(t55823, get(K_28439, NM(352), SITE(35056))); }), NM(439), SITE(35057)); truthy(t55825) ? t55825 : get(({ Value t55824 = get(K_28439, NM(351), SITE(35058)); element(t55824, get(K_28439, NM(354), SITE(35059))); }), NM(439), SITE(35060)); })) ? ({ const Value t55822[] = {Value(0.6), z_28441}; call(PY_28454, undefined, t55822, uint32_t(2)); }) : Value(1000000000.0)); Value B12_28471 = get(get(world_28452, NM(63), SITE(35061)), NM(958), SITE(35062)); Value room8_28472 = ({ const Value t55830 = ({ const Value t55828 = ({ const Value t55826 = get(K_28439, NM(183), SITE(35063)); ({ const Value t55827[] = {Value(function(w3321, "", 1, {z_28441, world_28452}, 2))}; invoke(t55826, NM(4), SITE(35064), t55827, uint32_t(1)); }); }); ({ const Value t55829[] = {Value(function(w3322, "", 1, {B12_28471, z_28441}, 2))}; invoke(t55828, NM(41), SITE(35065), t55829, uint32_t(1)); }); }); ({ const Value t55831[] = {({ const Value t55834 = ({ const Value t55832 = get(K_28439, NM(183), SITE(35066)); ({ const Value t55833[] = {Value(function(w3323, "", 1, {}, 2))}; invoke(t55832, NM(4), SITE(35067), t55833, uint32_t(1)); }); }); ({ const Value t55835[] = {Value(function(w3324, "", 1, {z_28441}, 2))}; invoke(t55834, NM(41), SITE(35068), t55835, uint32_t(1)); }); })}; invoke(t55830, NM(366), SITE(35069), t55831, uint32_t(1)); }); });
bool any2_28473 = false; double left_28474 = 16.0;
{ double i_28496 = a2_28460;
for (; (i_28496 <= b_28461); (i_28496 = (i_28496 + 1.0))) {
{
double X_28497 = (i_28496 * num(G15_28456)); Value H6_28498 = f3319(((X_28497 / num(dx_28445)) - num(i0_28442)), R3_28459, land_28453, n3_28440, K_28439, i0_28442); double k0_28499 = std::floor((X_28497 / 160.0)); double up6_28500 = (num(H6_28498) - num(({ const Value t55837 = world_28452; ({ const Value t55838[] = {Value(X_28497)}; invoke(t55837, NM(344), SITE(35070), t55838, uint32_t(1)); }); }))); Value D9_28501 = f3315(world_28452, n3_28440, i_28496, X_28497); Value g_28502 = get(D9_28501, NM(201), SITE(35071)); Value p_28503 = ({ const Value t55839[] = {f3317(k0_28499, W_2_28462, world_28452), f3317((k0_28499 + 1.0), W_2_28462, world_28452), Value(((X_28497 / 160.0) - k0_28499))}; call(G.mix_26, undefined, t55839, uint32_t(3)); });
(void)({ double t55844 = (i_28496 - a2_28460); ({ const double t55843 = (less(p_28503, Value(0.05), 0) ? 0.0 : ({ Value t55842 = ({ const Value t55840[] = {Value((up6_28500 + (7.0 * num(g_28502)))), Value(3.5), Value(9.0)}; call(G.ease_28, undefined, t55840, uint32_t(3)); }); (num(t55842) * num(({ const Value t55841[] = {add(p_28503, Value((num(g_28502) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_28, undefined, t55841, uint32_t(3)); }))); })); put(top2_28466, Value(t55844), Value(t55843)); t55843; }); });
for (Walk t55845(room8_28472); t55845.next();) { const Value t55846 = listOf(t55845.now()); Value S37_28504 = element(t55846, 0.0); Value W8_28505 = element(t55846, 1.0);
{
double e_28506 = (std::fabs((X_28497 - num(S37_28504))) - num(W8_28505));
if ((e_28506 < 14.0)) {
(void)({ const Value t55847 = top2_28466; const Value t55848 = Value((i_28496 - a2_28460)); const Value t55849 = element(t55847, t55848); const double t55850 = (num(t55849) * num(({ const Value t55851[] = {Value((e_28506 / 14.0))}; call(G.clamp_25, undefined, t55851, uint32_t(1)); }))); put(t55847, t55848, Value(t55850)); t55850; });
}
}
}
(void)({ double t55853 = (i_28496 - a2_28460); ({ const Value t55852 = get(D9_28501, NM(9), SITE(35072)); put(kind3_28467, Value(t55853), t55852); t55852; }); });
(void)({ const Value t55854 = D9_28501; put(all6_28468, Value((i_28496 - a2_28460)), t55854); t55854; });
if (less(element(top2_28466, (i_28496 - a2_28460)), Value(0.1), 1)) {
(void)(any2_28473 = true);
}
}
} }
if (!any2_28473) {
return undefined;
}
Value z2_28475 = element(made(SHAPE(518), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_28441); double dx2_28476 = ({ double t55855 = (5.0 * num(z2_28475)); (t55855 / num(get(K_28439, NM(166), SITE(35073)))); }); Value n22_28477 = add(n3_28440, Value(1.0)); Value R22_28478 = element(get(land_28453, NM(586), SITE(35074)), n22_28477); Value p0_28479 = ({ const Value t55856 = K_28439; ({ const Value t55857[] = {get(K_28439, NM(64), SITE(35075)), z2_28475}; invoke(t55856, NM(268), SITE(35076), t55857, uint32_t(2)); }); }); double bands_28482 = (less(z_28441, Value(1000.0), 1) ? 6.0 : (less(z_28441, Value(200.0), 1) ? 11.0 : 7.0)); Value base9_28483 = listed({({ const Value t55858[] = {z_28441, ({ const Value t55859 = K_28439; ({ const Value t55860[] = {({ const Value t55861 = L3_28449; ({ const Value t55862[] = {listed({Value(58.0), Value(73.0), Value(46.0)})}; invoke(t55861, NM(237), SITE(35077), t55862, uint32_t(1)); }); }), Value(0.8)}; invoke(t55859, NM(253), SITE(35078), t55860, uint32_t(2)); }); })}; call(tone3_28455, undefined, t55858, uint32_t(2)); }), ({ const Value t55863[] = {z_28441, ({ const Value t55864 = K_28439; ({ const Value t55865[] = {({ const Value t55866 = L3_28449; ({ const Value t55867[] = {listed({Value(68.0), Value(84.0), Value(54.0)})}; invoke(t55866, NM(237), SITE(35079), t55867, uint32_t(1)); }); }), Value(0.8)}; invoke(t55864, NM(253), SITE(35080), t55865, uint32_t(2)); }); })}; call(tone3_28455, undefined, t55863, uint32_t(2)); }), ({ const Value t55868[] = {z_28441, ({ const Value t55869 = K_28439; ({ const Value t55870[] = {({ const Value t55871 = L3_28449; ({ const Value t55872[] = {element(fall3_28465, 0.0)}; invoke(t55871, NM(237), SITE(35081), t55872, uint32_t(1)); }); }), Value(0.9)}; invoke(t55869, NM(253), SITE(35082), t55870, uint32_t(2)); }); })}; call(tone3_28455, undefined, t55868, uint32_t(2)); }), ({ const Value t55873[] = {z_28441, ({ const Value t55874 = K_28439; ({ const Value t55875[] = {({ const Value t55876 = L3_28449; ({ const Value t55877[] = {element(fall3_28465, 1.0)}; invoke(t55876, NM(237), SITE(35083), t55877, uint32_t(1)); }); }), Value(0.9)}; invoke(t55874, NM(253), SITE(35084), t55875, uint32_t(2)); }); })}; call(tone3_28455, undefined, t55873, uint32_t(2)); })});
(void)({ const Value t55878 = c2_28448; invoke(t55878, NM(54), SITE(35085), nullptr, uint32_t(0)); });
(void)({ const double t55879 = 0.7; set(c2_28448, NM(144), Value(t55879), SITE(35086)); t55879; });

{ Box* q2_28515 = box(Value(0.0));
for (bool t55880 = false;; t55880 = true) { if (t55880) { q2_28515 = box(q2_28515->v); (q2_28515->v = Value((num(q2_28515->v) + 1.0)));
 } if (!less(q2_28515->v, Value(bands_28482), 0)) break;
{
Value sets2_28516 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_28517 = box(Value(a2_28460));
for (bool t55881 = false;; t55881 = true) { if (t55881) { i_28517 = box(i_28517->v); (i_28517->v = Value((num(i_28517->v) + 1.0)));
 } if (!less(i_28517->v, Value(b_28461), 2)) break;
{
Value t_28518 = ({ Value t55882 = i_28517->v; f3327(num(t55882), num(q2_28515->v), a2_28460, b_28461, TH2_28469, all6_28468, sd_28458, n3_28440, top2_28466); });
if (less(t_28518, Value(0.1), 0)) {
continue;
}
Value H_2_28519 = get(element(all6_28468, (num(i_28517->v) - a2_28460)), NM(167), SITE(35087)); double X_28521 = (num(({ Value t55884 = ({ Value t55883 = i_28517->v; add(t55883, Value((0.5 * double(i32(num(q2_28515->v)) & i32(1.0))))); }); add(t55884, Value((0.5 * (num(f3328(0.0, sd_28458, n3_28440, i_28517, q2_28515, H_2_28519)) - 0.5)))); })) * num(G15_28456)); double u_28522 = ((X_28521 / num(dx_28445)) - num(i0_28442)); double j_28523 = std::floor(u_28522); Value y_28524 = ({ Value t55889 = (((j_28523 >= 0.0) && (j_28523 < (num(N8_28443) - 1.0))) ? ({ const Value t55885[] = {element(Y_28447, j_28523), element(Y_28447, (j_28523 + 1.0)), Value((u_28522 - j_28523))}; call(G.mix_26, undefined, t55885, uint32_t(3)); }) : ({ const Value t55886[] = {f3319(u_28522, R3_28459, land_28453, n3_28440, K_28439, i0_28442), z_28441}; call(PY_28454, undefined, t55886, uint32_t(2)); })); add(t55889, Value(({ double t55888 = (({ double t55887 = (num(q2_28515->v) * num(G15_28456)); (t55887 * (0.8 + (0.28 * num(q2_28515->v)))); }) * m3_28457); (t55888 * (1.0 + (0.35 * (num(f3328(5.0, sd_28458, n3_28440, i_28517, q2_28515, H_2_28519)) - 0.5)))); }))); }); bool leafy_28525 = less(({ Value t55890 = element(kind3_28467, (num(i_28517->v) - a2_28460)); add(t55890, Value((0.5 * (num(f3328(7.0, sd_28458, n3_28440, i_28517, q2_28515, H_2_28519)) - 0.5)))); }), Value((-0.05)), 2); double T4_28526 = ({ double t55891 = (((!leafy_28525 ? (15.0 + (8.0 * num(f3328(1.0, sd_28458, n3_28440, i_28517, q2_28515, H_2_28519)))) : (9.0 + (5.0 * num(f3328(1.0, sd_28458, n3_28440, i_28517, q2_28515, H_2_28519))))) * m3_28457) * num(t_28518)); (t55891 * (0.8 + (0.07 * num(q2_28515->v)))); });
if (truthy(({ const Value t55902 = ({ const Value t55898 = ({ const Value t55895 = ({ const bool t55894 = ({ double t55892 = (num(y_28524) - T4_28526); less(Value(t55892), get(K_28439, NM(266), SITE(35088)), 1); }); t55894 ? Value(t55894) : ({ const Value t55893 = q2_28515->v; !truthy(t55893) ? t55893 : Value(less(t_28518, Value(0.75), 0)); }); }); truthy(t55895) ? t55895 : Value(less(y_28524, low9_28470, 1)); }); truthy(t55898) ? t55898 : ({ const Value t55897 = q2_28515->v; !truthy(t55897) ? t55897 : Value(({ double t55896 = (num(y_28524) - T4_28526); less(Value(t55896), f3326(X_28521, PY_28454, R22_28478, land_28453, n22_28477, K_28439, dx2_28476, z2_28475, z_28441, p0_28479), 1); })); }); }); truthy(t55902) ? t55902 : Value((less(q2_28515->v, Value(3.0), 1) && less(y_28524, ({ const Value t55899[] = {add(({ const Value t55900 = world_28452; ({ const Value t55901[] = {Value(X_28521)}; invoke(t55900, NM(344), SITE(35089), t55901, uint32_t(1)); }); }), Value(2.0)), z_28441}; call(PY_28454, undefined, t55899, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_28527 = (!leafy_28525 ? (less(f3328(2.0, sd_28458, n3_28440, i_28517, q2_28515, H_2_28519), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3328(2.0, sd_28458, n3_28440, i_28517, q2_28515, H_2_28519), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t55903 = element(sets2_28516, k_28527); ({ const Value t55904[] = {({ const Value t55905 = K_28439; ({ const Value t55906[] = {Value(X_28521), z_28441}; invoke(t55905, NM(268), SITE(35090), t55906, uint32_t(2)); }); }), y_28524, Value(T4_28526), f3328(3.0, sd_28458, n3_28440, i_28517, q2_28515, H_2_28519), Value((((less(add(q2_28515->v, Value(1.0)), Value(bands_28482), 0) && less(add(y_28524, Value(((num(G15_28456) * (0.8 + (0.28 * num(q2_28515->v)))) * m3_28457))), low9_28470, 0)) && (({ Value t55910 = ({ double t55907 = (num(i_28517->v) - 1.0); f3327(t55907, num(add(q2_28515->v, Value(1.0))), a2_28460, b_28461, TH2_28469, all6_28468, sd_28458, n3_28440, top2_28466); }); Value t55911 = ({ Value t55908 = i_28517->v; f3327(num(t55908), num(add(q2_28515->v, Value(1.0))), a2_28460, b_28461, TH2_28469, all6_28468, sd_28458, n3_28440, top2_28466); }); Jmin(Jmin(num(t55910), num(t55911)), num(({ Value t55909 = add(i_28517->v, Value(1.0)); f3327(num(t55909), num(add(q2_28515->v, Value(1.0))), a2_28460, b_28461, TH2_28469, all6_28468, sd_28458, n3_28440, top2_28466); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_28468, (num(i_28517->v) - a2_28460)), NM(906), SITE(35091))}; invoke(t55903, NM(5), SITE(35092), t55904, uint32_t(6)); }); });
}
} }
{ double k_28529 = 0.0;
for (; (k_28529 < 4.0); (k_28529 = (k_28529 + 1.0))) {
{
Value l_28530 = element(sets2_28516, k_28529);
if (!truthy(lengthOf(l_28530, SITE(35093)))) {
continue;
}
(void)({ const Value t55913 = c2_28448; invoke(t55913, NM(141), SITE(35094), nullptr, uint32_t(0)); });
{ double e_28531 = 0.0;
for (; ({ double t55915 = e_28531; less(Value(t55915), lengthOf(l_28530, SITE(35095)), 0); }); (void)(e_28531 = (e_28531 + 6.0))) {
{
Value x_28532 = element(l_28530, e_28531); Value y_28533 = element(l_28530, (e_28531 + 1.0)); Value T4_28534 = element(l_28530, (e_28531 + 2.0)); Value r_28535 = element(l_28530, (e_28531 + 3.0)); Value foot7_28536 = element(l_28530, (e_28531 + 4.0)); double u_28537 = Jmax(0.35, (num(T4_28534) * 0.035)); double W8_28538 = ({ double t55917 = ({ double t55916 = (num(G15_28456) * m3_28457); (t55916 * ((k_28529 < 2.0) ? 0.56 : 0.78)); }); (t55917 * (0.9 + (0.3 * num(r_28535)))); }); double F6_28539 = Jmin(num(low9_28470), num(add(y_28533, Value(((1.1 * num(G15_28456)) * m3_28457)))));
Value O2_28540 = null;
if (truthy(({ const bool t55918 = equal(get(c2_28448, NM(286), SITE(35096)), Value(true)); !t55918 ? Value(t55918) : get(G.KEPT_256, NM(81), SITE(35097)); }))) {
{
Value out9_28541 = element(l_28530, (e_28531 + 5.0)); Value was_28542 = element(out9_28541, q2_28515->v);
if (truthy(({ const Value t55924 = ({ const Value t55923 = ({ const Value t55922 = ({ const Value t55921 = ({ const Value t55919 = was_28542; !truthy(t55919) ? t55919 : Value(equal(get(was_28542, NM(200), SITE(35098)), Value(m3_28457))); }); !truthy(t55921) ? t55921 : Value(({ Value t55920 = get(was_28542, NM(117), SITE(35099)); equal(t55920, Value(k_28529)); })); }); !truthy(t55922) ? t55922 : Value(equal(get(was_28542, NM(173), SITE(35100)), foot7_28536)); }); !truthy(t55923) ? t55923 : Value((std::fabs((num(get(was_28542, NM(811), SITE(35101))) - num(T4_28534))) < 0.02)); }); !truthy(t55924) ? t55924 : Value((std::fabs(num(add(Value((num(get(was_28542, NM(255), SITE(35102))) - F6_28539)), y_28533))) < 0.02)); }))) {
{
if (truthy(({ const Value t55927 = get(was_28542, NM(186), SITE(35103)); !truthy(t55927) ? t55927 : ({ const Value t55925 = c2_28448; ({ const Value t55926[] = {get(was_28542, NM(186), SITE(35104)), x_28532, y_28533}; invoke(t55925, NM(1617), SITE(35105), t55926, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_28540 = was_28542);
}
} else {
(void)({ Value t55929 = q2_28515->v; ({ const Value t55928 = made(SHAPE(519), {Value(m3_28457), Value(k_28529), foot7_28536, T4_28534, Value((F6_28539 - num(y_28533))), null}); put(out9_28541, t55929, t55928); t55928; }); });
}
}
}
if ((k_28529 < 2.0)) {
{
if (truthy(foot7_28536)) {
{
(void)({ const Value t55930 = c2_28448; ({ const Value t55931[] = {Value((num(x_28532) - u_28537)), y_28533}; invoke(t55930, NM(148), SITE(35106), t55931, uint32_t(2)); }); });
(void)({ const Value t55932 = c2_28448; ({ const Value t55933[] = {Value((num(x_28532) - u_28537)), Value((num(y_28533) - (num(T4_28534) * 0.1)))}; invoke(t55932, NM(147), SITE(35107), t55933, uint32_t(2)); }); });
(void)({ const Value t55934 = c2_28448; ({ const Value t55935[] = {Value((num(x_28532) - (W8_28538 * 0.55))), Value((num(y_28533) - (num(T4_28534) * 0.07)))}; invoke(t55934, NM(147), SITE(35108), t55935, uint32_t(2)); }); });
}
} else {
(void)({ const Value t55936 = c2_28448; ({ const Value t55937[] = {Value((num(x_28532) - W8_28538)), Value(F6_28539)}; invoke(t55936, NM(148), SITE(35109), t55937, uint32_t(2)); }); });
}
(void)({ const Value t55938 = c2_28448; ({ const Value t55939[] = {Value((num(x_28532) - (W8_28538 * 0.96))), Value((num(y_28533) - (num(T4_28534) * (truthy(foot7_28536) ? 0.13 : 0.3))))}; invoke(t55938, NM(147), SITE(35110), t55939, uint32_t(2)); }); });
(void)({ const Value t55940 = c2_28448; ({ const Value t55941[] = {Value((num(x_28532) - (W8_28538 * 0.5))), Value((num(y_28533) - (num(T4_28534) * 0.74)))}; invoke(t55940, NM(147), SITE(35111), t55941, uint32_t(2)); }); });
(void)({ const Value t55942 = c2_28448; ({ const Value t55943[] = {add(x_28532, Value(((W8_28538 * 0.1) * (num(r_28535) - 0.5)))), Value((num(y_28533) - num(T4_28534)))}; invoke(t55942, NM(147), SITE(35112), t55943, uint32_t(2)); }); });
(void)({ const Value t55944 = c2_28448; ({ const Value t55945[] = {add(x_28532, Value((W8_28538 * 0.52))), Value((num(y_28533) - (num(T4_28534) * 0.7)))}; invoke(t55944, NM(147), SITE(35113), t55945, uint32_t(2)); }); });
(void)({ const Value t55946 = c2_28448; ({ const Value t55947[] = {add(x_28532, Value(W8_28538)), Value((num(y_28533) - (num(T4_28534) * (truthy(foot7_28536) ? 0.11 : 0.26))))}; invoke(t55946, NM(147), SITE(35114), t55947, uint32_t(2)); }); });
if (truthy(foot7_28536)) {
{
(void)({ const Value t55948 = c2_28448; ({ const Value t55949[] = {add(x_28532, Value((W8_28538 * 0.5))), Value((num(y_28533) - (num(T4_28534) * 0.06)))}; invoke(t55948, NM(147), SITE(35115), t55949, uint32_t(2)); }); });
(void)({ const Value t55950 = c2_28448; ({ const Value t55951[] = {add(x_28532, Value(u_28537)), Value((num(y_28533) - (num(T4_28534) * 0.1)))}; invoke(t55950, NM(147), SITE(35116), t55951, uint32_t(2)); }); });
(void)({ const Value t55952 = c2_28448; ({ const Value t55953[] = {add(x_28532, Value(u_28537)), y_28533}; invoke(t55952, NM(147), SITE(35117), t55953, uint32_t(2)); }); });
}
} else {
(void)({ const Value t55954 = c2_28448; ({ const Value t55955[] = {add(x_28532, Value(W8_28538)), Value(F6_28539)}; invoke(t55954, NM(147), SITE(35118), t55955, uint32_t(2)); }); });
}
}
} else {
{
double o_28543 = (((num(r_28535) - 0.5) * W8_28538) * 0.7); double H6_28544 = (num(T4_28534) * (0.86 + (0.3 * num(r_28535))));
if (truthy(foot7_28536)) {
{
(void)({ const Value t55956 = c2_28448; ({ const Value t55957[] = {Value((num(x_28532) - u_28537)), y_28533}; invoke(t55956, NM(148), SITE(35119), t55957, uint32_t(2)); }); });
(void)({ const Value t55958 = c2_28448; ({ const Value t55959[] = {Value((num(x_28532) - u_28537)), Value((num(y_28533) - (num(T4_28534) * 0.16)))}; invoke(t55958, NM(147), SITE(35120), t55959, uint32_t(2)); }); });
(void)({ const Value t55960 = c2_28448; ({ const Value t55961[] = {Value((num(x_28532) - (W8_28538 * 0.95))), Value((num(y_28533) - (num(T4_28534) * 0.06))), Value((num(x_28532) - (W8_28538 * 1.02))), Value((num(y_28533) - (H6_28544 * 0.3)))}; invoke(t55960, NM(329), SITE(35121), t55961, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t55962 = c2_28448; ({ const Value t55963[] = {Value((num(x_28532) - (W8_28538 * 0.6))), Value(F6_28539)}; invoke(t55962, NM(148), SITE(35122), t55963, uint32_t(2)); }); });
(void)({ const Value t55964 = c2_28448; ({ const Value t55965[] = {Value((num(x_28532) - (W8_28538 * 1.12))), add(y_28533, Value((num(T4_28534) * 0.1))), Value((num(x_28532) - (W8_28538 * 1.02))), Value((num(y_28533) - (H6_28544 * 0.22)))}; invoke(t55964, NM(329), SITE(35123), t55965, uint32_t(4)); }); });
}
}
(void)({ const Value t55966 = c2_28448; ({ const Value t55967[] = {Value((num(x_28532) - (W8_28538 * 1.04))), Value((num(y_28533) - (H6_28544 * 0.56))), Value(((num(x_28532) - (W8_28538 * 0.62)) + (o_28543 * 0.4))), Value((num(y_28533) - (H6_28544 * 0.6)))}; invoke(t55966, NM(329), SITE(35124), t55967, uint32_t(4)); }); });
(void)({ const Value t55968 = c2_28448; ({ const Value t55969[] = {Value(((num(x_28532) - (W8_28538 * 0.6)) + o_28543)), Value((num(y_28533) - (H6_28544 * 0.96))), Value(((num(x_28532) - (W8_28538 * 0.12)) + o_28543)), Value((num(y_28533) - (H6_28544 * 0.98)))}; invoke(t55968, NM(329), SITE(35125), t55969, uint32_t(4)); }); });
(void)({ const Value t55970 = c2_28448; ({ const Value t55971[] = {add(add(x_28532, Value((W8_28538 * 0.38))), Value(o_28543)), Value((num(y_28533) - (H6_28544 * 1.02))), add(add(x_28532, Value((W8_28538 * 0.48))), Value((o_28543 * 0.5))), Value((num(y_28533) - (H6_28544 * 0.7)))}; invoke(t55970, NM(329), SITE(35126), t55971, uint32_t(4)); }); });
(void)({ const Value t55972 = c2_28448; ({ const Value t55973[] = {add(x_28532, Value((W8_28538 * 0.98))), Value((num(y_28533) - (H6_28544 * 0.68))), add(x_28532, Value((W8_28538 * 1.02))), Value((num(y_28533) - (H6_28544 * 0.26)))}; invoke(t55972, NM(329), SITE(35127), t55973, uint32_t(4)); }); });
if (truthy(foot7_28536)) {
{
(void)({ const Value t55974 = c2_28448; ({ const Value t55975[] = {add(x_28532, Value((W8_28538 * 0.95))), Value((num(y_28533) - (num(T4_28534) * 0.05))), add(x_28532, Value(u_28537)), Value((num(y_28533) - (num(T4_28534) * 0.16)))}; invoke(t55974, NM(329), SITE(35128), t55975, uint32_t(4)); }); });
(void)({ const Value t55976 = c2_28448; ({ const Value t55977[] = {add(x_28532, Value(u_28537)), y_28533}; invoke(t55976, NM(147), SITE(35129), t55977, uint32_t(2)); }); });
}
} else {
(void)({ const Value t55978 = c2_28448; ({ const Value t55979[] = {add(x_28532, Value((W8_28538 * 1.1))), add(y_28533, Value((num(T4_28534) * 0.08))), add(x_28532, Value((W8_28538 * 0.62))), Value(F6_28539)}; invoke(t55978, NM(329), SITE(35130), t55979, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t55980 = O2_28540; !truthy(t55980) ? t55980 : Value((left_28474 > 0.0)); }))) {
{
(left_28474 = (left_28474 - 1.0));
(void)({ Value t55984 = O2_28540; ({ const Value t55983 = ({ const Value t55981 = c2_28448; ({ const Value t55982[] = {x_28532, y_28533}; invoke(t55981, NM(619), SITE(35131), t55982, uint32_t(2)); }); }); set(t55984, NM(186), t55983, SITE(35132)); t55983; }); });
}
}
}
} }
(void)({ const Value t55988 = ({ const Value t55985[] = {({ const Value t55986[] = {element(base9_28483, k_28529), G.BLACK20_2785, Value((0.05 + (0.055 * Jmod(({ double t55987 = (num(q2_28515->v) * 2.0); (t55987 + k_28529); }), 3.0))))}; call(mixc14_28451, undefined, t55986, uint32_t(3)); })}; call(css11_28450, undefined, t55985, uint32_t(1)); }); set(c2_28448, NM(49), t55988, SITE(35133)); t55988; });
(void)({ const Value t55989 = c2_28448; invoke(t55989, NM(143), SITE(35134), nullptr, uint32_t(0)); });
if ((less(z_28441, Value(120.0), 0) && less(get(L3_28449, NM(231), SITE(35135)), Value(0.3), 1))) {
{
(void)({ const Value t55992 = ({ const Value t55990[] = {({ const Value t55991[] = {element(base9_28483, k_28529), G.BLACK20_2785, Value(0.3)}; call(mixc14_28451, undefined, t55991, uint32_t(3)); }), Value(0.5)}; call(css11_28450, undefined, t55990, uint32_t(2)); }); set(c2_28448, NM(140), t55992, SITE(35136)); t55992; });
(void)({ const Value t55993 = c2_28448; invoke(t55993, NM(145), SITE(35137), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t55994 = c2_28448; invoke(t55994, NM(61), SITE(35138), nullptr, uint32_t(0)); });
return undefined;
}
// street5 91489
Value f3332(Value K_28577, double Z6_28578, double G15_28579, Value looks_28580, Value draw4_28581, Value o_28582) { Globals& G = *now_; if (missing(o_28582)) o_28582 = Value(object()); 
const Value t56087 = K_28577; needObject(t56087); Value world_28583 = get(t56087, NM(101), SITE(35203)); Value box10_28584 = get(t56087, NM(212), SITE(35204)); Value right_28585 = get(t56087, NM(272), SITE(35205)); Value PX_28586 = get(t56087, NM(268), SITE(35206)); Value PY_28587 = get(t56087, NM(269), SITE(35207)); Value f3_28588 = get(t56087, NM(166), SITE(35208)); Value dz_28589 = get(t56087, NM(257), SITE(35209)); Value s2_28590 = get(t56087, NM(64), SITE(35210)); Value around_28591 = get(t56087, NM(183), SITE(35211)); Value clearOf_28592 = get(t56087, NM(277), SITE(35212)); Value c2_28593 = get(t56087, NM(110), SITE(35213)); double m3_28594 = (num(f3_28588) / num(add(Value(Z6_28578), dz_28589))); double a2_28595 = (std::floor(((num(s2_28590) - ((({ Value t56089 = ({ const Value t56088[] = {s2_28590, Value(Z6_28578)}; call(PX_28586, undefined, t56088, uint32_t(2)); }); (num(t56089) - num(get(box10_28584, NM(0), SITE(35214)))); }) + 30.0) / m3_28594)) / G15_28579)) - 1.0); double b_28596 = std::ceil((num(add(s2_28590, Value((((num(right_28585) - num(({ const Value t56090[] = {s2_28590, Value(Z6_28578)}; call(PX_28586, undefined, t56090, uint32_t(2)); }))) + 30.0) / m3_28594)))) / G15_28579)); Value ink_28597 = ({ const Value t56091 = K_28577; ({ const Value t56092[] = {get(K_28577, NM(204), SITE(35215)), Value(0.5)}; invoke(t56091, NM(198), SITE(35216), t56092, uint32_t(2)); }); }); Value B12_28598 = get(get(get(K_28577, NM(101), SITE(35217)), NM(63), SITE(35218)), NM(958), SITE(35219)); Value sights8_28599 = ({ const Value t56093 = around_28591; ({ const Value t56094[] = {Value(function(w3333, "", 1, {}, 2))}; invoke(t56093, NM(4), SITE(35220), t56094, uint32_t(1)); }); });
(void)({ const double t56095 = 0.8; set(c2_28593, NM(144), Value(t56095), SITE(35221)); t56095; });
for (Walk t56096(({ const Value t56099 = ({ const Value t56097 = global(NM(136), SITE(35222)); ({ const Value t56098[] = {made(SHAPE(10), {Value(((b_28596 - a2_28595) + 1.0))}), Value(function(w3334, "", 2, {Value(a2_28595)}, 2))}; invoke(t56097, NM(80), SITE(35223), t56098, uint32_t(2)); }); }); ({ const Value t56100[] = {Value(function(w3335, "", 2, {Value(G15_28579), s2_28590}, 2))}; invoke(t56099, NM(21), SITE(35224), t56100, uint32_t(1)); }); })); t56096.next();) { Value i_28605 = t56096.now();
{
double X_28606 = (num(i_28605) * G15_28579); double mid6_28607 = (X_28606 + (G15_28579 / 2.0)); Value l_28608 = ({ const Value t56101[] = {K_28577, Value(mid6_28607)}; call(G.lookAt2_2859, undefined, t56101, uint32_t(2)); });
if (truthy(({ const Value t56114 = ({ const bool t56108 = ((!truthy(l_28608) || !truthy(({ const Value t56102 = looks_28580; ({ const Value t56103[] = {get(l_28608, NM(70), SITE(35225))}; invoke(t56102, NM(249), SITE(35226), t56103, uint32_t(1)); }); }))) || !truthy(({ const Value t56104[] = {Value(mid6_28607), Value(((G15_28579 / 2.0) + 9.0))}; call(clearOf_28592, undefined, t56104, uint32_t(2)); }))); t56108 ? Value(t56108) : ({ const bool t56107 = !truthy(get(o_28582, NM(240), SITE(35227))); !t56107 ? Value(t56107) : ({ const Value t56105 = sights8_28599; ({ const Value t56106[] = {Value(function(w3336, "", 1, {Value(mid6_28607), B12_28598, Value(G15_28579)}, 2))}; invoke(t56105, NM(8), SITE(35228), t56106, uint32_t(1)); }); }); }); }); truthy(t56114) ? t56114 : ({ Value t56110; t56110 = ({ const Value t56111 = o_28582; const Value t56112 = get(t56111, NM(1618), SITE(35229)); if (t56112.none()) goto L56109; ({ const Value t56113[] = {Value(mid6_28607), l_28608}; call(t56112, t56111, t56113, uint32_t(2)); }); }); L56109: t56110; }); }))) {
continue;
}
Value H6_28609 = ((Z6_28578 < 52.0) ? ({ const Value t56115 = world_28583; ({ const Value t56116[] = {Value(mid6_28607)}; invoke(t56115, NM(344), SITE(35230), t56116, uint32_t(1)); }); }) : Value(({ Value t56121 = ({ const Value t56117 = world_28583; ({ const Value t56118[] = {Value(mid6_28607)}; invoke(t56117, NM(344), SITE(35231), t56118, uint32_t(1)); }); }); Jmin(num(t56121), num(add(({ const Value t56119 = get(K_28577, NM(63), SITE(35232)); ({ const Value t56120[] = {Value(mid6_28607), Value(Z6_28578)}; invoke(t56119, NM(6), SITE(35233), t56120, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t56122[] = {K_28577, ({ const Value t56123[] = {K_28577, ({ const Value t56124[] = {Value(X_28606), Value(Z6_28578)}; call(PX_28586, undefined, t56124, uint32_t(2)); }), add(({ const Value t56125[] = {H6_28609, Value(Z6_28578)}; call(PY_28587, undefined, t56125, uint32_t(2)); }), Value(1.0)), Value(m3_28594), ink_28597}; call(G.pen6_2793, undefined, t56123, uint32_t(5)); }), Value(function(w3337, "", 1, {world_28583, Value(Z6_28578), i_28605}, 2)), i_28605, Value(G15_28579), Value(X_28606), l_28608}; call(draw4_28581, undefined, t56122, uint32_t(7)); });
}
}
return undefined;
}
// put6 91631
Value f3340(Value a2_28628, Value b_28629, Value t_28630, double L0_28622, double nb_28623, Value hide_28624) { Globals& G = *now_; 
{ double q2_28631 = Jmax(0.0, std::ceil(({ double t56222 = (num(a2_28628) - L0_28622); (t56222 / G.BIN2_2875); })));
for (; ({ double t56224 = q2_28631; (t56224 <= Jmin((nb_28623 - 1.0), (std::floor(({ double t56223 = (num(b_28629) - L0_28622); (t56223 / G.BIN2_2875); })) - 1.0))); }); (q2_28631 = (q2_28631 + 1.0))) {
if (less(t_28630, element(hide_28624, q2_28631), 0)) {
(void)({ const Value t56225 = t_28630; put(hide_28624, Value(q2_28631), t56225); t56225; });
}
} }
return undefined;
}
// skyline4 91660
Value f3346(Value K_28678, Value z_28679, Value i0_28680, Value N8_28681, Value x02_28682, Value dx_28683, Value SP_28684, Value Y_28685, Value key7_28686) { Globals& G = *now_; if (missing(key7_28686)) key7_28686 = TX(1766); 
const Value t56234 = K_28678; needObject(t56234); Value c2_28687 = get(t56234, NM(110), SITE(35314)); Value L3_28688 = get(t56234, NM(154), SITE(35315)); Value css11_28689 = get(t56234, NM(198), SITE(35316)); Value mixc14_28690 = get(t56234, NM(199), SITE(35317)); Value tone3_28691 = get(t56234, NM(256), SITE(35318)); Value world_28692 = get(t56234, NM(101), SITE(35319)); Value G15_28693 = element(G.GRID_2874, z_28679);
if (!truthy(G15_28693)) {
return undefined;
}
Value sd_28694 = get(world_28692, NM(86), SITE(35320)); double m3_28695 = ({ Value t56235 = get(K_28678, NM(166), SITE(35321)); (num(t56235) / num(add(z_28679, get(K_28678, NM(257), SITE(35322))))); }); Value air_28696 = ({ const Value t56236 = K_28678; ({ const Value t56237[] = {z_28679}; invoke(t56236, NM(264), SITE(35323), t56237, uint32_t(1)); }); }); double dim11_28697 = (0.06 + (0.5 * (1.0 - num(get(L3_28688, NM(231), SITE(35324)))))); double k_28698 = Jmax(0.35, (1.0 - num(air_28696))); double sun_28699 = std::sin(({ Value t56240 = get(get(get(K_28678, NM(295), SITE(35325)), NM(230), SITE(35326)), NM(301), SITE(35327)); (num(t56240) - (num(({ const Value t56238 = world_28692; ({ const Value t56239[] = {get(K_28678, NM(64), SITE(35328))}; invoke(t56238, NM(390), SITE(35329), t56239, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_28700 = ({ const Value t56241[] = {get(L3_28688, NM(230), SITE(35330)), Value(0.2), Value(0.4)}; call(G.ease_28, undefined, t56241, uint32_t(3)); });
double top2_28701 = (num(get(K_28678, NM(587), SITE(35331))) - 300.0); Value gl_28702 = ({ const Value t56242 = G.GLASS6_2873; ({ const Value t56243[] = {Value(function(w3347, "", 1, {c2_28687, Value(top2_28701), K_28678, mixc14_28690, tone3_28691, z_28679, L3_28688, Value(dim11_28697), css11_28689}, 2))}; invoke(t56242, NM(41), SITE(35332), t56243, uint32_t(1)); }); }); Value wall4_28703 = ({ const Value t56244 = G.BODY2_2872; ({ const Value t56245[] = {Value(function(w3348, "", 1, {css11_28689, mixc14_28690, tone3_28691, z_28679, L3_28688, Value(dim11_28697)}, 2))}; invoke(t56244, NM(41), SITE(35333), t56245, uint32_t(1)); }); }); Value side7_28704 = ({ const Value t56246 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t56247[] = {Value(function(w3349, "", 1, {css11_28689, mixc14_28690, tone3_28691, z_28679, L3_28688, Value(dim11_28697), shone_28700, Value(sun_28699)}, 2))}; invoke(t56246, NM(41), SITE(35334), t56247, uint32_t(1)); }); }); Value dark4_28705 = ({ const Value t56248[] = {({ const Value t56249[] = {({ const Value t56250[] = {z_28679, ({ const Value t56251 = L3_28688; ({ const Value t56252[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t56251, NM(237), SITE(35335), t56252, uint32_t(1)); }); })}; call(tone3_28691, undefined, t56250, uint32_t(2)); }), get(L3_28688, NM(63), SITE(35336)), Value((dim11_28697 + 0.1))}; call(mixc14_28690, undefined, t56249, uint32_t(3)); })}; call(css11_28689, undefined, t56248, uint32_t(1)); }); Value beacon3_28706 = Value(array());
for (Walk t56253(({ const Value t56255 = element(f3338(K_28678, key7_28686), z_28679); truthy(t56255) ? t56255 : Value(array()); })); t56253.next();) { const Value t56254 = t56253.now(); needObject(t56254); Value r_28714 = get(t56254, NM(108), SITE(35337)); Value i_28715 = get(t56254, NM(92), SITE(35338)); Value X_28716 = get(t56254, NM(90), SITE(35339)); Value lk_28717 = get(t56254, NM(1621), SITE(35340)); Value w_28718 = get(t56254, NM(30), SITE(35341)); Value h4_28719 = get(t56254, NM(167), SITE(35342)); Value x_28720 = get(t56254, NM(0), SITE(35343)); Value W8_28721 = get(t56254, NM(749), SITE(35344)); Value H6_28722 = get(t56254, NM(186), SITE(35345)); Value y_28723 = get(t56254, NM(33), SITE(35346)); Value t_28724 = get(t56254, NM(104), SITE(35347)); Value glass3_28725 = get(t56254, NM(236), SITE(35348)); Value u_28726 = get(t56254, NM(834), SITE(35349)); Value kind3_28727 = get(t56254, NM(9), SITE(35350)); Value cw_28728 = get(t56254, NM(594), SITE(35351)); Value cr_28729 = get(t56254, NM(1622), SITE(35352)); Value form_28730 = get(t56254, NM(361), SITE(35353)); Value low9_28731 = get(t56254, NM(429), SITE(35354));
{
if (less(z_28679, Value(600.0), 0)) {
{
double D9_28737 = Jmin(num(w_28718), 20.0); Value l_28738 = (({ Value t56260 = add(x_28720, W8_28721); less(t56260, ({ const Value t56258 = K_28678; ({ const Value t56259[] = {get(K_28678, NM(64), SITE(35357)), z_28679}; invoke(t56258, NM(268), SITE(35358), t56259, uint32_t(2)); }); }), 0); }) ? add(x_28720, W8_28721) : (less(x_28720, ({ const Value t56256 = K_28678; ({ const Value t56257[] = {get(K_28678, NM(64), SITE(35355)), z_28679}; invoke(t56256, NM(268), SITE(35356), t56257, uint32_t(2)); }); }), 1) ? x_28720 : null));
if (!equal(l_28738, null)) {
{
Value x2_28739 = ({ const Value t56261 = K_28678; ({ const Value t56262[] = {add(X_28716, (equal(l_28738, x_28720) ? Value(0.0) : w_28718)), add(z_28679, Value(D9_28737))}; invoke(t56261, NM(268), SITE(35359), t56262, uint32_t(2)); }); }); double q2_28740 = ({ Value t56264 = add(z_28679, get(K_28678, NM(257), SITE(35360))); (num(t56264) / num(({ Value t56263 = add(z_28679, Value(D9_28737)); add(t56263, get(K_28678, NM(257), SITE(35361))); }))); }); Value y2_28741 = ({ Value t56265 = get(K_28678, NM(587), SITE(35362)); add(t56265, Value(((num(t_28724) - num(get(K_28678, NM(587), SITE(35363)))) * q2_28740))); });
(void)({ const Value t56266 = c2_28687; invoke(t56266, NM(141), SITE(35364), nullptr, uint32_t(0)); });
(void)({ const Value t56267 = c2_28687; ({ const Value t56268[] = {l_28738, t_28724}; invoke(t56267, NM(148), SITE(35365), t56268, uint32_t(2)); }); });
(void)({ const Value t56269 = c2_28687; ({ const Value t56270[] = {x2_28739, y2_28741}; invoke(t56269, NM(147), SITE(35366), t56270, uint32_t(2)); }); });
(void)({ const Value t56271 = c2_28687; ({ const Value t56272[] = {x2_28739, Value(Jmin(num(y_28723), num(add(low9_28731, Value(2.0)))))}; invoke(t56271, NM(147), SITE(35367), t56272, uint32_t(2)); }); });
(void)({ const Value t56273 = c2_28687; ({ const Value t56274[] = {l_28738, Value(Jmin(num(y_28723), num(add(low9_28731, Value(2.0)))))}; invoke(t56273, NM(147), SITE(35368), t56274, uint32_t(2)); }); });
(void)({ const Value t56275 = c2_28687; invoke(t56275, NM(146), SITE(35369), nullptr, uint32_t(0)); });
(void)({ const Value t56276 = element(element(side7_28704, (equal(l_28738, x_28720) ? 0.0 : 1.0)), u_28726); set(c2_28687, NM(49), t56276, SITE(35370)); t56276; });
(void)({ const Value t56277[] = {Value(Jmin(num(l_28738), num(x2_28739))), Value(Jmin(num(t_28724), num(y2_28741))), Value(Jmax(num(l_28738), num(x2_28739))), y_28723, Value(function(w3351, "", 0, {c2_28687}, 2))}; call(G.partOf_321, undefined, t56277, uint32_t(5)); });
}
}
}
}
(void)({ const Value t56278 = (truthy(glass3_28725) ? element(gl_28702, Jmod(num(u_28726), 4.0)) : element(wall4_28703, u_28726)); set(c2_28687, NM(49), t56278, SITE(35371)); t56278; });
(void)({ const Value t56279 = c2_28687; invoke(t56279, NM(141), SITE(35372), nullptr, uint32_t(0)); });
Value a2_28732 = x_28720; Value b_28733 = W8_28721; Value tt_28734 = t_28724;
double foot7_28735 = Jmin(num(y_28723), num(add(low9_28731, Value(2.0)))); double Hs_28736 = (foot7_28735 - num(t_28724));
if (less(form_28730, Value(0.2), 0)) {
{
(void)({ const Value t56280 = c2_28687; ({ const Value t56281[] = {x_28720, Value(foot7_28735)}; invoke(t56280, NM(148), SITE(35373), t56281, uint32_t(2)); }); });
(void)({ const Value t56282 = c2_28687; ({ const Value t56283[] = {x_28720, add(t_28724, Value((10.0 * m3_28695)))}; invoke(t56282, NM(147), SITE(35374), t56283, uint32_t(2)); }); });
(void)({ const Value t56284 = c2_28687; ({ const Value t56285[] = {add(x_28720, Value((num(W8_28721) * 0.4))), t_28724}; invoke(t56284, NM(147), SITE(35375), t56285, uint32_t(2)); }); });
(void)({ const Value t56286 = c2_28687; ({ const Value t56287[] = {add(x_28720, W8_28721), t_28724}; invoke(t56286, NM(147), SITE(35376), t56287, uint32_t(2)); }); });
(void)({ const Value t56288 = c2_28687; ({ const Value t56289[] = {add(x_28720, W8_28721), Value(foot7_28735)}; invoke(t56288, NM(147), SITE(35377), t56289, uint32_t(2)); }); });
(void)({ const Value t56290 = c2_28687; invoke(t56290, NM(146), SITE(35378), nullptr, uint32_t(0)); });
}
} else {
if (less(form_28730, Value(0.42), 0)) {
{
(void)({ const Value t56291 = c2_28687; ({ const Value t56292[] = {x_28720, add(t_28724, Value((num(H6_28722) * 0.3))), W8_28721, Value(Jmax(0.0, (Hs_28736 - (num(H6_28722) * 0.3))))}; invoke(t56291, NM(235), SITE(35379), t56292, uint32_t(4)); }); });
(void)({ const Value t56293 = c2_28687; ({ const Value t56294[] = {add(x_28720, Value((num(W8_28721) * 0.14))), t_28724, Value((num(W8_28721) * 0.72)), Value((num(H6_28722) * 0.32))}; invoke(t56293, NM(235), SITE(35380), t56294, uint32_t(4)); }); });
}
} else {
if (less(form_28730, Value(0.56), 0)) {
{
double R3_28742 = (num(W8_28721) * 0.3);
(void)({ const Value t56295 = c2_28687; ({ const Value t56296[] = {x_28720, Value(foot7_28735)}; invoke(t56295, NM(148), SITE(35381), t56296, uint32_t(2)); }); });
(void)({ const Value t56297 = c2_28687; ({ const Value t56298[] = {x_28720, add(t_28724, Value(R3_28742))}; invoke(t56297, NM(147), SITE(35382), t56298, uint32_t(2)); }); });
(void)({ const Value t56299 = c2_28687; ({ const Value t56300[] = {x_28720, t_28724, add(x_28720, Value(R3_28742)), t_28724}; invoke(t56299, NM(329), SITE(35383), t56300, uint32_t(4)); }); });
(void)({ const Value t56301 = c2_28687; ({ const Value t56302[] = {Value((num(add(x_28720, W8_28721)) - R3_28742)), t_28724}; invoke(t56301, NM(147), SITE(35384), t56302, uint32_t(2)); }); });
(void)({ const Value t56303 = c2_28687; ({ const Value t56304[] = {add(x_28720, W8_28721), t_28724, add(x_28720, W8_28721), add(t_28724, Value(R3_28742))}; invoke(t56303, NM(329), SITE(35385), t56304, uint32_t(4)); }); });
(void)({ const Value t56305 = c2_28687; ({ const Value t56306[] = {add(x_28720, W8_28721), Value(foot7_28735)}; invoke(t56305, NM(147), SITE(35386), t56306, uint32_t(2)); }); });
(void)({ const Value t56307 = c2_28687; invoke(t56307, NM(146), SITE(35387), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t56308 = c2_28687; ({ const Value t56309[] = {x_28720, t_28724, W8_28721, Value(Jmax(1.0, Hs_28736))}; invoke(t56308, NM(235), SITE(35388), t56309, uint32_t(4)); }); });
}
}
}
if ((less(z_28679, Value(400.0), 1) || less(get(L3_28688, NM(189), SITE(35389)), Value(0.6), 1))) {
(void)({ const Value t56310[] = {Value(function(w3352, "", 0, {c2_28687}, 2))}; call(G.plain_322, undefined, t56310, uint32_t(1)); });
} else {
(void)({ const Value t56311[] = {x_28720, t_28724, add(x_28720, W8_28721), y_28723, Value(function(w3353, "", 0, {c2_28687}, 2))}; call(G.partOf_321, undefined, t56311, uint32_t(5)); });
}
if ((less(form_28730, Value(0.42), 0) && less(form_28730, Value(0.2), 3))) {
{
(void)(a2_28732 = add(x_28720, Value((num(W8_28721) * 0.14))));
(void)(b_28733 = Value((num(W8_28721) * 0.72)));
(void)(tt_28734 = t_28724);
}
}
(void)({ const Value t56312[] = {K_28678, kind3_28727, a2_28732, add(tt_28734, Value((2.0 * m3_28695))), b_28733, Value((({ double t56313 = (num(low9_28731) - num(tt_28734)); Jmin(t56313, (num(H6_28722) * ((less(form_28730, Value(0.42), 0) && less(form_28730, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_28695))), cw_28728, cr_28729, Value(({ double t56314 = ((truthy(glass3_28725) ? 0.85 : 0.75) * k_28698); (t56314 * (0.12 + (0.88 * num(get(L3_28688, NM(231), SITE(35390)))))); })), i_28715}; call(G.cover2_2868, undefined, t56312, uint32_t(10)); });
if ((less(form_28730, Value(0.42), 0) && less(form_28730, Value(0.2), 3))) {
(void)({ const Value t56315[] = {K_28678, kind3_28727, x_28720, add(t_28724, Value((num(H6_28722) * 0.3))), W8_28721, Value(({ double t56317 = ({ double t56316 = (num(low9_28731) - num(t_28724)); (t56316 - (num(H6_28722) * 0.3)); }); Jmin(t56317, (num(H6_28722) * 0.7)); })), cw_28728, cr_28729, Value(((0.8 * k_28698) * (0.12 + (0.88 * num(get(L3_28688, NM(231), SITE(35391))))))), add(i_28715, Value(1.0))}; call(G.cover2_2868, undefined, t56315, uint32_t(10)); });
}
(void)({ const Value t56318[] = {K_28678, a2_28732, add(tt_28734, Value((3.0 * m3_28695))), b_28733, Value(((num(low9_28731) - num(tt_28734)) - (3.0 * m3_28695))), cw_28728, cr_28729, add(Value((num(i_28715) * 7.0)), z_28679), Value((k_28698 * (truthy(glass3_28725) ? 0.9 : 0.8)))}; call(G.nightly_2871, undefined, t56318, uint32_t(9)); });
if ((m3_28695 > 0.8)) {
{
Value q2_28743 = ({ const Value t56319[] = {Value(8.0)}; call(r_28714, undefined, t56319, uint32_t(1)); });
if (less(q2_28743, Value(0.5), 0)) {
{
(void)({ const Value t56320 = dark4_28705; set(c2_28687, NM(49), t56320, SITE(35392)); t56320; });
(void)({ const Value t56321 = c2_28687; ({ const Value t56322[] = {add(x_28720, Value((num(W8_28721) * (0.2 + (0.3 * num(({ const Value t56323[] = {Value(9.0)}; call(r_28714, undefined, t56323, uint32_t(1)); }))))))), Value((num(t_28724) - (3.0 * m3_28695))), Value((num(W8_28721) * 0.3)), Value(((3.0 * m3_28695) + 0.5))}; invoke(t56321, NM(243), SITE(35393), t56322, uint32_t(4)); }); });
}
} else {
if ((less(q2_28743, Value(0.62), 0) && less(h4_28719, Value(60.0), 1))) {
{
(void)({ const Value t56324 = c2_28687; invoke(t56324, NM(141), SITE(35394), nullptr, uint32_t(0)); });
(void)({ const Value t56325 = c2_28687; ({ const Value t56326[] = {add(x_28720, Value((num(W8_28721) * 0.5))), t_28724}; invoke(t56325, NM(148), SITE(35395), t56326, uint32_t(2)); }); });
(void)({ const Value t56327 = c2_28687; ({ const Value t56328[] = {add(x_28720, Value((num(W8_28721) * 0.5))), Value((num(t_28724) - (13.0 * m3_28695)))}; invoke(t56327, NM(147), SITE(35396), t56328, uint32_t(2)); }); });
(void)({ const Value t56329 = c2_28687; ({ const Value t56330[] = {Value((num(add(x_28720, Value((num(W8_28721) * 0.5)))) - (4.0 * m3_28695))), Value((num(t_28724) - (10.0 * m3_28695)))}; invoke(t56329, NM(148), SITE(35397), t56330, uint32_t(2)); }); });
(void)({ const Value t56331 = c2_28687; ({ const Value t56332[] = {add(add(x_28720, Value((num(W8_28721) * 0.5))), Value((13.0 * m3_28695))), Value((num(t_28724) - (17.0 * m3_28695)))}; invoke(t56331, NM(147), SITE(35398), t56332, uint32_t(2)); }); });
(void)({ const Value t56338 = ({ const Value t56333[] = {({ const Value t56334[] = {({ const Value t56335[] = {z_28679, ({ const Value t56336 = L3_28688; ({ const Value t56337[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t56336, NM(237), SITE(35399), t56337, uint32_t(1)); }); })}; call(tone3_28691, undefined, t56335, uint32_t(2)); }), get(L3_28688, NM(63), SITE(35400)), Value(dim11_28697)}; call(mixc14_28690, undefined, t56334, uint32_t(3)); })}; call(css11_28689, undefined, t56333, uint32_t(1)); }); set(c2_28687, NM(140), t56338, SITE(35401)); t56338; });
(void)({ const double t56339 = Jmax(0.8, (0.5 * m3_28695)); set(c2_28687, NM(144), Value(t56339), SITE(35402)); t56339; });
(void)({ const Value t56340 = c2_28687; invoke(t56340, NM(145), SITE(35403), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_28719, Value(60.0), 0) && ({ Value t56342 = ({ const Value t56341[] = {Value(10.0)}; call(r_28714, undefined, t56341, uint32_t(1)); }); less(t56342, Value((equal(lk_28717, TX(1896)) ? 0.7 : 0.34)), 0); })) && (m3_28695 > 1.5))) {
{
Value col_28744 = ({ const Value t56343[] = {({ const Value t56344 = G.BAND_2789; ({ const Value t56345[] = {Value(0.0), Value(8.0)}; invoke(t56344, NM(197), SITE(35404), t56345, uint32_t(2)); }); }), ({ const Value t56346[] = {Value(11.0)}; call(r_28714, undefined, t56346, uint32_t(1)); })}; call(G.pickOf2_2857, undefined, t56343, uint32_t(2)); }); Value P14_28745 = ({ const Value t56347[] = {K_28678, x_28720, t_28724, Value(m3_28695)}; call(G.pen6_2793, undefined, t56347, uint32_t(4)); });
(void)({ const Value t56348[] = {K_28678, P14_28745, Value((num(w_28718) * 0.12)), Value(0.8), Value((num(w_28718) * 0.76)), Value(4.6), ({ const Value t56349[] = {({ Arr* t56350 = array(5); spread(t56350, get(G.WORD_2799, NM(1623), SITE(35405))); spread(t56350, ({ const Value t56351 = get(G.WORD_2799, NM(1624), SITE(35406)); ({ const Value t56352[] = {Value(0.0), Value(1.0)}; invoke(t56351, NM(197), SITE(35407), t56352, uint32_t(2)); }); })); t56350->push(TX(2199)); t56350->push(TX(2200)); t56350->push(TX(2201)); Value{t56350}; }), ({ const Value t56353[] = {Value(12.0)}; call(r_28714, undefined, t56353, uint32_t(1)); })}; call(G.pickOf2_2857, undefined, t56349, uint32_t(2)); }), (less(({ const Value t56354[] = {Value(13.0)}; call(r_28714, undefined, t56354, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_28744), made(SHAPE(523), {({ const Value t56355[] = {K_28678}; call(G.signOn_2858, undefined, t56355, uint32_t(1)); }), (less(({ const Value t56356[] = {Value(13.0)}; call(r_28714, undefined, t56356, uint32_t(1)); }), Value(0.4), 0) ? col_28744 : null), Value(false)})}; call(G.plate3_2808, undefined, t56348, uint32_t(9)); });
}
}
}
}
if ((less(h4_28719, Value(62.0), 1) && less(({ const Value t56357[] = {K_28678}; call(G.eve3_2802, undefined, t56357, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t56358 = beacon3_28706; ({ const Value t56359[] = {add(x_28720, Value((num(W8_28721) * 0.06))), t_28724, add(x_28720, Value((num(W8_28721) * 0.94))), t_28724}; invoke(t56358, NM(5), SITE(35408), t56359, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_28706, SITE(35409)))) {
{
double a2_28746 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_28678, NM(105), SITE(35410))) * 2.1)), z_28679))), 2.0))); Value q2_28747 = ({ const Value t56360[] = {Value((1.5 * m3_28695)), Value(0.7), Value(2.2)}; call(G.clamp_25, undefined, t56360, uint32_t(3)); });
(void)({ const Value t56361 = c2_28687; invoke(t56361, NM(141), SITE(35411), nullptr, uint32_t(0)); });
{ double i_28748 = 0.0;
for (; ({ double t56363 = i_28748; less(Value(t56363), lengthOf(beacon3_28706, SITE(35412)), 0); }); (void)(i_28748 = (i_28748 + 2.0))) {
(void)({ const Value t56364 = c2_28687; ({ const Value t56365[] = {Value(({ Value t56366 = element(beacon3_28706, i_28748); (num(t56366) - (num(q2_28747) / 2.0)); })), Value((num(element(beacon3_28706, (i_28748 + 1.0))) - num(q2_28747))), q2_28747, q2_28747}; invoke(t56364, NM(235), SITE(35413), t56365, uint32_t(4)); }); });
} }
(void)({ const Value t56369 = ({ const Value t56367[] = {G.RED13_2786, Value((num(({ const Value t56368[] = {K_28678}; call(G.eve3_2802, undefined, t56368, uint32_t(1)); })) * a2_28746))}; call(css11_28689, undefined, t56367, uint32_t(2)); }); set(c2_28687, NM(49), t56369, SITE(35414)); t56369; });
(void)({ const Value t56370 = c2_28687; invoke(t56370, NM(143), SITE(35415), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 91712
Value w3353(const Call& c) { (void)c;   const Value c2_28687 = c.fn->held_()[0];   
return ({ const Value t56411 = c2_28687; invoke(t56411, NM(143), SITE(35439), nullptr, uint32_t(0)); });
}
// r 92048
Value f3387(double n3_29008, Value s2_28995) { Globals& G = *now_; 
return ({ const Value t57146[] = {s2_28995, Value(n3_29008), Value(35.0)}; call(G.hash_29, undefined, t57146, uint32_t(3)); });
}
// function 92547
Value w3439(const Call& c) { (void)c;   const double p_29353 = num(c.fn->held_()[0]); const Value q2_29354 = c.fn->held_()[1];  Value e_29355 = c[0]; 
return Value(((equal(get(e_29355, NM(9), SITE(36173)), TX(17)) || equal(get(e_29355, NM(9), SITE(36174)), TX(18))) ? (std::fabs((p_29353 - num(get(e_29355, NM(64), SITE(36167))))) < 110.0) : (((!equal(get(e_29355, NM(9), SITE(36168)), TX(165)) && !equal(get(e_29355, NM(9), SITE(36169)), TX(40))) && less(q2_29354, Value((num(get(e_29355, NM(64), SITE(36170))) - 6.0)), 1)) && less(Value(p_29353), add(({ const Value t58087 = get(e_29355, NM(65), SITE(36171)); !t58087.none() ? t58087 : get(e_29355, NM(64), SITE(36172)); }), Value(6.0)), 0))));
}
// posthouse 92868
Value f3475(Value K_29557, Value P14_29558, double a2_29559, double w_29560, double s2_29561, Value X_29562) { Globals& G = *now_; 
Value f3_29563 = ({ const Value t58512[] = {K_29557}; call(G.near6_2076, undefined, t58512, uint32_t(1)); }); Value wood4_29565 = ({ const Value t58513[] = {({ Value t58514 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t58514, double(i32((num(f3476(1.0, s2_29561)) * 3.0)) | i32(0.0))); })}; call(f3_29563, undefined, t58513, uint32_t(1)); }); Value t_29566 = ({ const Value t58515[] = {K_29557}; call(G.hourOf_2791, undefined, t58515, uint32_t(1)); }); bool open11_29567 = (less(t_29566, Value(7.5), 1) && less(t_29566, Value(20.0), 0)); double y12_29568 = 2.75; double y2_29569 = 5.3;
(void)({ const Value t58516 = P14_29558; ({ const Value t58517[] = {Value((a2_29559 + 0.3)), Value(0.0), Value((w_29560 - 0.6)), Value(y12_29568), ({ const Value t58518[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_29563, undefined, t58518, uint32_t(1)); })}; invoke(t58516, NM(212), SITE(36435), t58517, uint32_t(5)); }); });
(void)({ const Value t58519[] = {K_29557, P14_29558, Value((a2_29559 + 0.5)), Value(0.3), Value((w_29560 * 0.4)), Value(2.05), wood4_29565, Value(s2_29561)}; call(G.lattice2_2901, undefined, t58519, uint32_t(8)); });
if ((open11_29567 && less(f3476(2.0, s2_29561), Value(0.7), 0))) {
{
(void)({ const Value t58520 = P14_29558; ({ const Value t58521[] = {Value((a2_29559 + (w_29560 * 0.5))), Value(0.1), Value((w_29560 * 0.4)), Value(2.2), ({ const Value t58522 = K_29557; ({ const Value t58523[] = {({ const Value t58524 = K_29557; ({ const Value t58525[] = {({ const Value t58526 = get(K_29557, NM(154), SITE(36436)); ({ const Value t58527[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t58526, NM(237), SITE(36437), t58527, uint32_t(1)); }); }), G.WARM21_2783, Value(((0.8 * num(({ const Value t58528[] = {K_29557}; call(G.eve3_2802, undefined, t58528, uint32_t(1)); }))) + 0.1))}; invoke(t58524, NM(199), SITE(36438), t58525, uint32_t(3)); }); })}; invoke(t58522, NM(198), SITE(36439), t58523, uint32_t(1)); }); })}; invoke(t58520, NM(212), SITE(36440), t58521, uint32_t(5)); }); });
{ double e_29572 = 0.0;
for (; (e_29572 < 4.0); (e_29572 = (e_29572 + 1.0))) {
(void)({ const Value t58530 = P14_29558; ({ const Value t58531[] = {Value(((a2_29559 + (w_29560 * 0.52)) + ((e_29572 * w_29560) * 0.09))), Value(0.1), Value((w_29560 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t58532[] = {Value(s2_29561), Value(e_29572)}; call(G.hash_29, undefined, t58532, uint32_t(2)); }))))), ({ const Value t58533[] = {({ Value t58534 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t58534, e_29572); })}; call(f3_29563, undefined, t58533, uint32_t(1)); }), Value(false)}; invoke(t58530, NM(212), SITE(36441), t58531, uint32_t(6)); }); });
} }
(void)({ const Value t58535[] = {K_29557, P14_29558, Value((a2_29559 + (w_29560 * 0.5))), Value(2.4), Value((w_29560 * 0.4)), Value(0.7), ({ Value t58536 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t58536, double(i32((num(f3476(3.0, s2_29561)) * 3.0)) | i32(0.0))); }), ({ const Value t58537[] = {listed({TX(2203), TX(2261), TX(2260), TX(2262), TX(2263), TX(2264)}), Value(s2_29561)}; call(G.turnOf_2854, undefined, t58537, uint32_t(2)); })}; call(G.noren_2816, undefined, t58535, uint32_t(8)); });
}
} else {
(void)({ const Value t58538[] = {K_29557, P14_29558, Value((a2_29559 + (w_29560 * 0.5))), Value(0.3), Value((w_29560 * 0.4)), Value(2.05), Value(5.0), Value(s2_29561), wood4_29565}; call(G.shoji_2900, undefined, t58538, uint32_t(9)); });
}
(void)({ const Value t58539 = P14_29558; ({ const Value t58540[] = {Value((a2_29559 - 0.1)), Value(y12_29568), Value((w_29560 + 0.2)), Value((y2_29569 - y12_29568)), ({ const Value t58541[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_29563, undefined, t58541, uint32_t(1)); })}; invoke(t58539, NM(212), SITE(36442), t58540, uint32_t(5)); }); });
(void)({ const Value t58542 = P14_29558; ({ const Value t58543[] = {Value((a2_29559 - 0.2)), Value((y12_29568 - 0.1)), Value((w_29560 + 0.4)), Value(0.24), wood4_29565}; invoke(t58542, NM(212), SITE(36443), t58543, uint32_t(5)); }); });
(void)({ const Value t58544[] = {K_29557, P14_29558, Value((a2_29559 + 0.2)), Value((y12_29568 + 0.5)), Value((w_29560 - 0.4)), Value(1.35), wood4_29565, Value((s2_29561 + 3.0)), Value(0.22)}; call(G.lattice2_2901, undefined, t58544, uint32_t(9)); });
(void)({ const Value t58545 = P14_29558; ({ const Value t58546[] = {listed({listed({listed({Value((a2_29559 - 0.15)), Value((y12_29568 + 0.55))}), listed({Value(((a2_29559 + w_29560) + 0.15)), Value((y12_29568 + 0.55))})})}), wood4_29565, Value(1.6)}; invoke(t58545, NM(213), SITE(36444), t58546, uint32_t(3)); }); });
Value top2_29570 = ({ const Value t58547[] = {({ const Value t58548 = K_29557; ({ const Value t58549[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3476(5.0, s2_29561), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t58548, NM(199), SITE(36445), t58549, uint32_t(3)); }); })}; call(f3_29563, undefined, t58547, uint32_t(1)); });
(void)({ const Value t58550[] = {K_29557, P14_29558, Value((a2_29559 + (w_29560 / 2.0))), Value(w_29560), Value(y2_29569), Value(1.8), top2_29570, made(SHAPE(545), {TX(146), Value(0.7), Value(0.5), Value(false)})}; call(G.roof2_2811, undefined, t58550, uint32_t(8)); });
if ((less(f3476(5.0, s2_29561), Value(0.5), 0) && less(get(P14_29558, NM(200), SITE(36446)), Value(4.0), 1))) {
{ double e_29573 = 0.0;
for (; (e_29573 < 10.0); (e_29573 = (e_29573 + 1.0))) {
(void)({ const Value t58552 = P14_29558; ({ const Value t58553[] = {({ const Value t58554[] = {Value((s2_29561 + e_29573)), Value((a2_29559 + (w_29560 * (0.06 + (0.098 * e_29573))))), Value(((y2_29569 + 0.45) + (0.62 * double(i32(e_29573) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_2093, undefined, t58554, uint32_t(7)); }), ({ const Value t58555[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_29563, undefined, t58555, uint32_t(1)); }), Value(false)}; invoke(t58552, NM(211), SITE(36447), t58553, uint32_t(3)); }); });
} }
}
if (less(f3476(6.0, s2_29561), Value(0.8), 0)) {
{
(void)({ const Value t58556 = P14_29558; ({ const Value t58557[] = {Value((a2_29559 + (w_29560 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t58558 = K_29557; ({ const Value t58559[] = {({ const Value t58560 = K_29557; ({ const Value t58561[] = {({ const Value t58562 = get(K_29557, NM(154), SITE(36448)); ({ const Value t58563[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t58562, NM(237), SITE(36449), t58563, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t58564[] = {K_29557}; call(G.eve3_2802, undefined, t58564, uint32_t(1)); })}; invoke(t58560, NM(199), SITE(36450), t58561, uint32_t(3)); }); })}; invoke(t58558, NM(198), SITE(36451), t58559, uint32_t(1)); }); })}; invoke(t58556, NM(212), SITE(36452), t58557, uint32_t(5)); }); });
(void)({ const Value t58565[] = {K_29557, P14_29558, ({ const Value t58566[] = {listed({TX(2265), TX(2261), TX(2266)}), f3476(7.0, s2_29561)}; call(G.pickOf2_2857, undefined, t58566, uint32_t(2)); }), Value(((a2_29559 + (w_29560 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t58567 = K_29557; ({ const Value t58568[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t58567, NM(198), SITE(36453), t58568, uint32_t(1)); }); })}; call(G.down2_2801, undefined, t58565, uint32_t(7)); });
if (less(({ const Value t58569[] = {K_29557}; call(G.eve3_2802, undefined, t58569, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t58570[] = {K_29557, ({ const Value t58571 = P14_29558; ({ const Value t58572[] = {Value((a2_29559 + (w_29560 * 0.48)))}; invoke(t58571, NM(90), SITE(36454), t58572, uint32_t(1)); }); }), ({ const Value t58573 = P14_29558; ({ const Value t58574[] = {Value(1.9)}; invoke(t58573, NM(207), SITE(36455), t58574, uint32_t(1)); }); }), Value((2.4 * num(get(P14_29558, NM(200), SITE(36456))))), G.WARM21_2783, Value((0.45 * num(({ const Value t58575[] = {K_29557}; call(G.eve3_2802, undefined, t58575, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t58570, uint32_t(6)); });
}
}
}
if (less(f3476(8.0, s2_29561), Value(0.3), 0)) {
{
(void)({ const Value t58576 = P14_29558; ({ const Value t58577[] = {Value((a2_29559 + (w_29560 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t58578[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_29563, undefined, t58578, uint32_t(1)); })}; invoke(t58576, NM(212), SITE(36457), t58577, uint32_t(5)); }); });
{ double e_29574 = 0.0;
for (; (e_29574 < 4.0); (e_29574 = (e_29574 + 1.0))) {
(void)({ const Value t58580 = P14_29558; ({ const Value t58581[] = {({ const Value t58582[] = {Value(((s2_29561 * 3.0) + e_29574)), Value((((a2_29559 + (w_29560 * 0.1)) + 0.2) + (e_29574 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_2093, undefined, t58582, uint32_t(7)); }), ({ const Value t58583[] = {(truthy(double(i32(e_29574) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_29563, undefined, t58583, uint32_t(1)); }), Value(false)}; invoke(t58580, NM(211), SITE(36458), t58581, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 93179
Value w3492(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_29703 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_29691 = c.fn->held_()[1]; const Value P14_29694 = c.fn->held_()[2]; const Value d_29706 = c.fn->held_()[3]; const double k_29704 = num(c.fn->held_()[4]); const double y_29705 = num(c.fn->held_()[5]); const Value s2_29698 = c.fn->held_()[6];   
if (!truthy(q2_29703->v)) {
return undefined;
}
(void)({ const Value t59032[] = {K_29691, P14_29694, Value((((num(d_29706) * 4.5) * k_29704) - (0.8 * k_29704))), Value(((3.4 * k_29704) + y_29705)), Value((1.6 * k_29704)), Value((1.0 * k_29704)), ({ const Value t59033[] = {({ const Value t59034 = get(G.WORD_2799, NM(841), SITE(36627)); ({ const Value t59035[] = {Value(function(w3493, "", 1, {}, 2))}; invoke(t59034, NM(4), SITE(36628), t59035, uint32_t(1)); }); }), ({ const Value t59036[] = {s2_29698, q2_29703->v, add(d_29706, Value(2.0))}; call(G.hash_29, undefined, t59036, uint32_t(3)); })}; call(G.pickOf2_2857, undefined, t59033, uint32_t(2)); }), ({ Value t59038 = G.BAND_2789; element(t59038, ({ const Value t59037[] = {add(add(s2_29698, Value((num(q2_29703->v) * 2.0))), d_29706), Value(8.0)}; call(G.mod2_2856, undefined, t59037, uint32_t(2)); })); }), made(SHAPE(524), {Value(0.8)})}; call(G.plate3_2808, undefined, t59032, uint32_t(9)); });
if (less(q2_29703->v, Value(5.0), 0)) {
(void)({ const Value t59039[] = {K_29691, P14_29694, Value(((num(d_29706) * 2.4) * k_29704)), Value(((6.0 * k_29704) + y_29705)), Value((0.7 * k_29704)), Value((0.9 * k_29704)), TX(26)}; call(G.chochin_2815, undefined, t59039, uint32_t(7)); });
}
return undefined;
}
// farwall 94683
Value f3542(Value K_30138) { Globals& G = *now_; 
if ((!truthy(get(({ Value t60318 = get(K_30138, NM(351), SITE(37246)); element(t60318, get(K_30138, NM(352), SITE(37247))); }), NM(1127), SITE(37248))) && !truthy(get(({ Value t60319 = get(K_30138, NM(351), SITE(37249)); element(t60319, get(K_30138, NM(354), SITE(37250))); }), NM(1127), SITE(37251))))) {
return undefined;
}
const Value t60320 = K_30138; needObject(t60320); Value L3_30139 = get(t60320, NM(154), SITE(37252)); Value css11_30140 = get(t60320, NM(198), SITE(37253)); Value mixc14_30141 = get(t60320, NM(199), SITE(37254)); Value f3_30142 = get(t60320, NM(166), SITE(37255)); Value dz_30143 = get(t60320, NM(257), SITE(37256)); Value PX_30144 = get(t60320, NM(268), SITE(37257)); Value PY_30145 = get(t60320, NM(269), SITE(37258)); Value world_30146 = get(t60320, NM(101), SITE(37259)); Value c2_30147 = get(t60320, NM(110), SITE(37260)); Value z_30148 = add(get(K_30138, NM(1452), SITE(37261)), Value(0.7)); double m3_30149 = (num(f3_30142) / num(add(z_30148, dz_30143))); Value F6_30150 = ({ const Value t60321[] = {K_30138}; call(G.near6_2076, undefined, t60321, uint32_t(1)); }); double thin2_30151 = (1.0 - (0.8 * num(({ const Value t60322[] = {Value(((num(get(K_30138, NM(349), SITE(37262))) * m3_30149) / 14.0))}; call(G.clamp_25, undefined, t60322, uint32_t(1)); }))));
for (Walk t60323(({ const Value t60325[] = {K_30138, Value(10.0), Value(function(w3543, "", 1, {K_30138}, 2))}; call(G.runs2_2940, undefined, t60325, uint32_t(3)); })); t60323.next();) { const Value t60324 = listOf(t60323.now()); Value a2_30153 = element(t60324, 0.0); Value b_30154 = element(t60324, 1.0);
{
(void)({ const Value t60326[] = {K_30138, a2_30153, b_30154, z_30148, Value((-0.2)), Value(1.05), ({ const Value t60327[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_30150, undefined, t60327, uint32_t(1)); })}; call(G.band2_2941, undefined, t60326, uint32_t(7)); });
(void)({ const Value t60328[] = {K_30138, a2_30153, b_30154, z_30148, Value(0.93), Value(1.05), ({ const Value t60329[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_30150, undefined, t60329, uint32_t(1)); })}; call(G.band2_2941, undefined, t60328, uint32_t(7)); });
for (Walk t60330(({ const Value t60332[] = {K_30138, Value(10.0), Value(function(w3544, "", 1, {a2_30153, b_30154, world_30146}, 2))}; call(G.runs2_2940, undefined, t60332, uint32_t(3)); })); t60330.next();) { const Value t60331 = listOf(t60330.now()); Value p_30156 = element(t60331, 0.0); Value q2_30157 = element(t60331, 1.0);
{
bool clear2_30158 = less(({ const Value t60333[] = {get(world_30146, NM(86), SITE(37263)), Value(4812.0), Value(std::floor((num(p_30156) / 400.0)))}; call(G.hash_29, undefined, t60333, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t60334[] = {K_30138, p_30156, q2_30157, z_30148, Value(1.05), Value(3.1), (clear2_30158 ? ({ const Value t60335[] = {({ const Value t60336[] = {({ const Value t60337 = L3_30139; ({ const Value t60338[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t60337, NM(237), SITE(37264), t60338, uint32_t(1)); }); }), get(L3_30139, NM(246), SITE(37265)), Value(0.5)}; call(mixc14_30141, undefined, t60336, uint32_t(3)); }), Value(0.34)}; call(css11_30140, undefined, t60335, uint32_t(2)); }) : ({ const Value t60339[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_30150, undefined, t60339, uint32_t(1)); }))}; call(G.band2_2941, undefined, t60334, uint32_t(7)); });
if (!clear2_30158) {
(void)({ const Value t60340[] = {K_30138, p_30156, q2_30157, z_30148, Value(1.7), Value(1.86), ({ const Value t60341[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_30150, undefined, t60341, uint32_t(1)); })}; call(G.band2_2941, undefined, t60340, uint32_t(7)); });
}
(void)({ const Value t60342[] = {K_30138, p_30156, q2_30157, z_30148, Value(4.0), Value(1.05), Value(3.15), ({ const Value t60343[] = {({ const Value t60344[] = {({ const Value t60345 = L3_30139; ({ const Value t60346[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t60345, NM(237), SITE(37266), t60346, uint32_t(1)); }); }), get(L3_30139, NM(63), SITE(37267)), Value(0.2)}; call(mixc14_30141, undefined, t60344, uint32_t(3)); }), Value((0.75 * thin2_30151))}; call(css11_30140, undefined, t60343, uint32_t(2)); }), Value(1.1)}; call(G.posts_2942, undefined, t60342, uint32_t(9)); });
(void)({ const Value t60347[] = {K_30138, p_30156, q2_30157, z_30148, Value(3.05), Value(3.2), ({ const Value t60348[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_30150, undefined, t60348, uint32_t(1)); })}; call(G.band2_2941, undefined, t60347, uint32_t(7)); });
}
}
(void)({ const Value t60349[] = {K_30138, a2_30153, b_30154, z_30148, Value(8.0), Value(0.0), Value(0.95), ({ const Value t60350[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_30151))}; call(css11_30140, undefined, t60350, uint32_t(2)); }), Value(1.0)}; call(G.posts_2942, undefined, t60349, uint32_t(9)); });
{ double X_30159 = (std::ceil((num(a2_30153) / 40.0)) * 40.0);
for (; less(Value(X_30159), b_30154, 0); (void)(X_30159 = (X_30159 + 40.0))) {
{
Value x_30160 = ({ const Value t60352[] = {Value(X_30159), z_30148}; call(PX_30144, undefined, t60352, uint32_t(2)); }); Value y_30161 = ({ const Value t60353[] = {add(({ const Value t60354 = world_30146; ({ const Value t60355[] = {Value(X_30159)}; invoke(t60354, NM(344), SITE(37268), t60355, uint32_t(1)); }); }), Value(9.4)), z_30148}; call(PY_30145, undefined, t60353, uint32_t(2)); });
(void)({ const Value t60356 = c2_30147; invoke(t60356, NM(141), SITE(37269), nullptr, uint32_t(0)); });
(void)({ const Value t60357 = c2_30147; ({ const Value t60358[] = {x_30160, ({ const Value t60359[] = {add(({ const Value t60360 = world_30146; ({ const Value t60361[] = {Value(X_30159)}; invoke(t60360, NM(344), SITE(37270), t60361, uint32_t(1)); }); }), Value(1.0)), z_30148}; call(PY_30145, undefined, t60359, uint32_t(2)); })}; invoke(t60357, NM(148), SITE(37271), t60358, uint32_t(2)); }); });
(void)({ const Value t60362 = c2_30147; ({ const Value t60363[] = {x_30160, y_30161}; invoke(t60362, NM(147), SITE(37272), t60363, uint32_t(2)); }); });
(void)({ const Value t60364 = c2_30147; ({ const Value t60365[] = {x_30160, Value((num(y_30161) - (0.7 * m3_30149))), add(x_30160, Value((1.9 * m3_30149))), Value((num(y_30161) - (0.8 * m3_30149)))}; invoke(t60364, NM(329), SITE(37273), t60365, uint32_t(4)); }); });
(void)({ const Value t60367 = ({ const Value t60366[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_30150, undefined, t60366, uint32_t(1)); }); set(c2_30147, NM(140), t60367, SITE(37274)); t60367; });
(void)({ const double t60368 = 1.5; set(c2_30147, NM(144), Value(t60368), SITE(37275)); t60368; });
(void)({ const Value t60369 = c2_30147; invoke(t60369, NM(145), SITE(37276), nullptr, uint32_t(0)); });
(void)({ const Value t60375 = ({ const Value t60370[] = {({ const Value t60371[] = {({ const Value t60372 = L3_30139; ({ const Value t60373[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t60372, NM(237), SITE(37277), t60373, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t60374[] = {K_30138}; call(G.eve3_2802, undefined, t60374, uint32_t(1)); })}; call(mixc14_30141, undefined, t60371, uint32_t(3)); })}; call(css11_30140, undefined, t60370, uint32_t(1)); }); set(c2_30147, NM(49), t60375, SITE(37278)); t60375; });
(void)({ const Value t60376 = c2_30147; ({ const Value t60377[] = {add(x_30160, Value((1.5 * m3_30149))), Value((num(y_30161) - (0.92 * m3_30149))), Value((1.1 * m3_30149)), Value((0.2 * m3_30149))}; invoke(t60376, NM(243), SITE(37279), t60377, uint32_t(4)); }); });
if (less(({ const Value t60378[] = {K_30138}; call(G.eve3_2802, undefined, t60378, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60379[] = {K_30138, add(x_30160, Value((2.0 * m3_30149))), Value((num(y_30161) - (0.7 * m3_30149))), Value((3.6 * m3_30149)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t60380[] = {K_30138}; call(G.eve3_2802, undefined, t60380, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t60379, uint32_t(6)); });
}
}
} }
if (less(({ const Value t60381[] = {K_30138}; call(G.eve3_2802, undefined, t60381, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_30162 = (std::ceil((num(a2_30153) / 8.0)) * 8.0);
for (; less(Value(X_30162), b_30154, 0); (void)(X_30162 = (X_30162 + 8.0))) {
{
(void)({ const Value t60385 = ({ const Value t60383[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t60384[] = {K_30138}; call(G.eve3_2802, undefined, t60384, uint32_t(1)); }))) * thin2_30151))}; call(css11_30140, undefined, t60383, uint32_t(2)); }); set(c2_30147, NM(49), t60385, SITE(37280)); t60385; });
(void)({ const Value t60386 = c2_30147; ({ const Value t60387[] = {Value((num(({ const Value t60388[] = {Value(X_30162), z_30148}; call(PX_30144, undefined, t60388, uint32_t(2)); })) - 1.0)), ({ const Value t60389[] = {add(({ const Value t60390 = world_30146; ({ const Value t60391[] = {Value(X_30162)}; invoke(t60390, NM(344), SITE(37281), t60391, uint32_t(1)); }); }), Value(0.8)), z_30148}; call(PY_30145, undefined, t60389, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t60386, NM(243), SITE(37282), t60387, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// function 96080
Value w3562(const Call& c) { Globals& G = *now_; (void)c;   const Value z_30307 = c.fn->held_()[0]; const Value K_30305 = c.fn->held_()[1]; const Value n3_30306 = c.fn->held_()[2]; const Value i0_30308 = c.fn->held_()[3]; const Value N8_30309 = c.fn->held_()[4]; const Value x02_30310 = c.fn->held_()[5]; const Value dx_30311 = c.fn->held_()[6]; const Value SP_30312 = c.fn->held_()[7]; const Value Y_30313 = c.fn->held_()[8]; const Value A3_30314 = c.fn->held_()[9]; const Value B12_30315 = c.fn->held_()[10];   
if (truthy(({ const bool t60772 = equal(z_30307, Value(15000.0)); !t60772 ? Value(t60772) : ({ const Value t60771 = f3561(TX(2361), A3_30314, B12_30315); truthy(t60771) ? t60771 : f3561(TX(2362), A3_30314, B12_30315); }); }))) {
(void)f3293(K_30305);
}
if (truthy(({ const bool t60773 = (less(z_30307, Value(1800.0), 2) && less(z_30307, Value(95.0), 3)); !t60773 ? Value(t60773) : f3561(TX(2363), A3_30314, B12_30315); }))) {
(void)f3316(K_30305, n3_30306, z_30307, i0_30308, N8_30309, x02_30310, dx_30311, SP_30312, Y_30313);
}
if (truthy(({ const Value t60774 = element(G.FIELD3_2977, z_30307); !truthy(t60774) ? t60774 : f3561(TX(1971), A3_30314, B12_30315); }))) {
(void)f3300(K_30305, n3_30306, z_30307, i0_30308, N8_30309, x02_30310, dx_30311, SP_30312, Y_30313);
}
if (truthy(({ const Value t60775 = element(G.FIELD3_2977, z_30307); !truthy(t60775) ? t60775 : f3561(TX(1970), A3_30314, B12_30315); }))) {
(void)f3307(K_30305, n3_30306, z_30307, i0_30308, N8_30309, x02_30310, dx_30311, SP_30312, Y_30313);
}
return undefined;
}
// function 98070
Value w3642(const Call& c) { (void)c;   const Value out9_30801 = c.fn->held_()[0];  Value p2_30859 = c[0]; Value o_30860 = c[1]; Value y2_30861 = c[2]; 
return f3630(p2_30859, o_30860, (num(y2_30861) - num(get(p2_30859, NM(186), SITE(37851)))), out9_30801);
}
// mouths 98535
Value f3646(Value sc_30898, Value L3_30899, Value out9_30900) { Globals& G = *now_; 
Value w_30901 = get(sc_30898, NM(30), SITE(37874));
for (Walk t61516(({ const Value t61517[] = {w_30901, ({ Value t61518 = get(out9_30900, NM(64), SITE(37875)); add(t61518, Value((num(get(out9_30900, NM(11), SITE(37876))) / 2.0))); })}; call(G.near9_3096, undefined, t61517, uint32_t(2)); })); t61516.next();) { Value t_30902 = t61516.now();
for (Walk t61519(listed({listed({get(t_30902, NM(64), SITE(37877)), Value(1.0)}), listed({get(t_30902, NM(65), SITE(37878)), Value((-1.0))})})); t61519.next();) { const Value t61520 = listOf(t61519.now()); Value m3_30903 = element(t61520, 0.0); Value dir_30904 = element(t61520, 1.0);
if ((less(m3_30903, get(out9_30900, NM(64), SITE(37879)), 3) && less(m3_30903, ({ Value t61521 = get(out9_30900, NM(64), SITE(37880)); add(t61521, get(out9_30900, NM(11), SITE(37881))); }), 0))) {
(void)f3647(sc_30898, L3_30899, out9_30900, t_30902, m3_30903, dir_30904);
}
}
}
return undefined;
}
// function 103860
Value w3897(const Call& c) { (void)c;     Value v_32546 = c[0]; 
return element(v_32546, 1.0);
}
// hold2 103935
Value f3907(Value f3_32603, Value lumps_32604, double near13_32605, double near24_32606) { Globals& G = *now_; 

Value all6_32610 = ({ Arr* t64411 = array(2); spread(t64411, ({ const Value t64412 = get(f3_32603, NM(168), SITE(39739)); ({ const Value t64413[] = {Value(function(w3912, "", 1, {}, 2))}; invoke(t64412, NM(41), SITE(39740), t64413, uint32_t(1)); }); })); spread(t64411, ({ const Value t64414 = lumps_32604; ({ const Value t64415[] = {Value(function(w3913, "", 1, {}, 2))}; invoke(t64414, NM(41), SITE(39741), t64415, uint32_t(1)); }); })); Value{t64411}; });



Value free4_32618 = ({ const Value t64416 = all6_32610; ({ const Value t64417[] = {Value(function(w3921, "", 1, {}, 2))}; invoke(t64416, NM(4), SITE(39742), t64417, uint32_t(1)); }); }); Value T4_32619 = construct(global(NM(375), SITE(39743)), nullptr, uint32_t(0));
for (Walk t64418(free4_32618); t64418.next();) { Value p_32646 = t64418.now();
(void)({ const Value t64419 = T4_32619; ({ const Value t64420[] = {p_32646, Value(array())}; invoke(t64419, NM(162), SITE(39744), t64420, uint32_t(2)); }); });
}
for (Walk t64421(free4_32618); t64421.next();) { Value p_32647 = t64421.now();
for (Walk t64422(all6_32610); t64422.next();) { Value q2_32648 = t64422.now();
if ((!equal(p_32647, q2_32648) && !truthy(({ const Value t64429 = ({ const Value t64423 = T4_32619; ({ const Value t64424[] = {q2_32648}; invoke(t64423, NM(10), SITE(39745), t64424, uint32_t(1)); }); }); !truthy(t64429) ? t64429 : ({ const Value t64427 = ({ const Value t64425 = T4_32619; ({ const Value t64426[] = {q2_32648}; invoke(t64425, NM(159), SITE(39746), t64426, uint32_t(1)); }); }); ({ const Value t64428[] = {Value(function(w3922, "", 1, {p_32647}, 2))}; invoke(t64427, NM(8), SITE(39747), t64428, uint32_t(1)); }); }); })))) {
{
double g_32650 = f3917(p_32647, q2_32648, near24_32606, near13_32605);
if ((g_32650 < 1000000000.0)) {
{
(void)({ const Value t64432 = ({ const Value t64430 = T4_32619; ({ const Value t64431[] = {p_32647}; invoke(t64430, NM(159), SITE(39748), t64431, uint32_t(1)); }); }); ({ const Value t64433[] = {listed({q2_32648, Value(g_32650)})}; invoke(t64432, NM(5), SITE(39749), t64433, uint32_t(1)); }); });
(void)({ Value t64435; t64435 = ({ const Value t64438 = ({ const Value t64436 = T4_32619; ({ const Value t64437[] = {q2_32648}; invoke(t64436, NM(159), SITE(39750), t64437, uint32_t(1)); }); }); if (t64438.none()) goto L64434; ({ const Value t64439[] = {listed({p_32647, Value(g_32650)})}; invoke(t64438, NM(5), SITE(39751), t64439, uint32_t(1)); }); }); L64434: t64435; });
}
}
}
}
}
}
for (Walk t64440(({ const Value t64441 = T4_32619; invoke(t64441, NM(1278), SITE(39752), nullptr, uint32_t(0)); })); t64440.next();) { Value l_32651 = t64440.now();
{
double g_32652 = num(add(({ const Value t64442 = global(NM(39), SITE(39753)); ({ Arr* t64443 = array(1); spread(t64443, ({ const Value t64444 = l_32651; ({ const Value t64445[] = {Value(function(w3923, "", 1, {}, 2))}; invoke(t64444, NM(41), SITE(39754), t64445, uint32_t(1)); }); })); const Value t64443r = invoke(t64442, NM(259), SITE(39755), t64443->a, uint32_t(t64443->n)); keep(t64443); t64443r; }); }), Value(0.8)));
for (Walk t64446(l_32651); t64446.next();) { Value e_32654 = t64446.now();
(void)({ const bool t64447 = less(element(e_32654, 1.0), Value(g_32652), 2); put(e_32654, Value(2.0), Value(t64447)); t64447; });
}
}
}

{ (void)f3924(free4_32618, T4_32619);
for (; ; ) {
{
Value best2_32659 = null;
for (Walk t64449(free4_32618); t64449.next();) { Value p2_32668 = t64449.now();
if (!truthy(get(p2_32668, NM(1197), SITE(39756)))) {
{
for (Walk t64450(({ const Value t64452 = T4_32619; ({ const Value t64453[] = {p2_32668}; invoke(t64452, NM(159), SITE(39757), t64453, uint32_t(1)); }); })); t64450.next();) { const Value t64451 = listOf(t64450.now()); Value q3_32669 = element(t64451, 0.0); Value g_32670 = element(t64451, 1.0);
if (truthy(get(q3_32669, NM(1197), SITE(39758)))) {
{
double k_32671 = ({ Value t64455 = add(g_32670, Value((f3920(p2_32668, q3_32669) * 0.002))); (num(t64455) - Jmin(0.05, (({ Value t64454 = element(get(q3_32669, NM(0), SITE(39759)), 2.0); (num(t64454) - num(element(get(q3_32669, NM(0), SITE(39760)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_32659) || less(Value(k_32671), element(best2_32659, 0.0), 0))) {
(void)(best2_32659 = listed({Value(k_32671), p2_32668, q3_32669}));
}
}
}
}
}
}
}
if (!truthy(best2_32659)) {
break;
}
const Value t64456 = listOf(best2_32659); Value p_32660 = element(t64456, 1.0); Value q2_32661 = element(t64456, 2.0); Value D9_32662 = (truthy(get(p_32660, NM(64), SITE(39763))) ? get(get(p_32660, NM(64), SITE(39761)), NM(842), SITE(39762)) : Value(0.0)); double y_32663 = (num(({ Value t64457 = element(get(p_32660, NM(0), SITE(39764)), 1.0); add(t64457, element(get(p_32660, NM(0), SITE(39765)), 3.0)); })) / 2.0); Value s2_32664 = get(q2_32661, NM(64), SITE(39766));
Value to_32665 = undefined;
if (!truthy(s2_32664)) {
(void)(to_32665 = Value(({ Value t64458 = get(get(q2_32661, NM(200), SITE(39767)), NM(76), SITE(39768)); (num(t64458) - (num(D9_32662) / 2.0)); })));
} else {
if (((equal(get(s2_32664, NM(9), SITE(39769)), TX(1839)) || equal(get(s2_32664, NM(9), SITE(39770)), TX(2402))) || ({ Value t64459 = element(get(p_32660, NM(0), SITE(39771)), 1.0); less(t64459, Value((num(element(get(q2_32661, NM(0), SITE(39772)), 3.0)) - near13_32605)), 1); }))) {
(void)(to_32665 = ({ Value t64460 = get(s2_32664, NM(76), SITE(39773)); add(t64460, Value(((num(get(s2_32664, NM(842), SITE(39774))) - num(D9_32662)) / 2.0))); }));
} else {
{
Value face4_32672 = ({ const Value t64461[] = {s2_32664, ({ const Value t64462[] = {Value(y_32663), element(get(q2_32661, NM(0), SITE(39775)), 1.0), element(get(q2_32661, NM(0), SITE(39776)), 3.0)}; call(G.clamp_25, undefined, t64462, uint32_t(3)); })}; call(G.lean2_3246, undefined, t64461, uint32_t(2)); });
(void)(to_32665 = (truthy(({ const Value t64466 = D9_32662; !truthy(t64466) ? t64466 : Value(({ Value t64465 = ({ const Value t64463[] = {element(get(p_32660, NM(0), SITE(39777)), 0.0), element(get(p_32660, NM(0), SITE(39778)), 2.0), get(s2_32664, NM(304), SITE(39779)), get(s2_32664, NM(610), SITE(39780))}; call(G.cross3_3241, undefined, t64463, uint32_t(4)); }); less(t64465, Value((0.5 * ({ Value t64464 = element(get(p_32660, NM(0), SITE(39781)), 2.0); (num(t64464) - num(element(get(p_32660, NM(0), SITE(39782)), 0.0))); }))), 0); })); })) ? add(face4_32672, Value(0.07)) : Value((num(face4_32672) - (truthy(D9_32662) ? (num(D9_32662) - 0.02) : 0.1)))));
}
}
}
double by2_32666 = ({ Value t64467 = to_32665; (num(t64467) - num(f3915(p_32660))); }); Value group6_32667 = ({ const Value t64468[] = {listed({p_32660})}; construct(global(NM(433), SITE(39783)), t64468, uint32_t(1)); });
for (Walk t64469(group6_32667); t64469.next();) { Value e_32673 = t64469.now();
for (Walk t64470(({ const Value t64472 = T4_32619; ({ const Value t64473[] = {e_32673}; invoke(t64472, NM(159), SITE(39784), t64473, uint32_t(1)); }); })); t64470.next();) { const Value t64471 = listOf(t64470.now()); Value o_32674 = element(t64471, 0.0);
if ((!truthy(get(o_32674, NM(1197), SITE(39785))) && (f3920(e_32673, o_32674) < 0.7))) {
(void)({ const Value t64474 = group6_32667; ({ const Value t64475[] = {o_32674}; invoke(t64474, NM(437), SITE(39786), t64475, uint32_t(1)); }); });
}
}
}
for (Walk t64476(group6_32667); t64476.next();) { Value e_32675 = t64476.now();
{
(void)({ const bool t64477 = true; set(e_32675, NM(1197), Value(t64477), SITE(39787)); t64477; });
if (truthy(get(e_32675, NM(64), SITE(39788)))) {
{
(void)({ const Value t64478 = get(e_32675, NM(64), SITE(39789)); const Value t64480 = get(t64478, NM(76), SITE(39790)); const Value t64481 = add(t64480, Value(by2_32666)); set(t64478, NM(76), t64481, SITE(39791)); t64481; });
}
} else {
{
(void)({ const Value t64482 = get(e_32675, NM(200), SITE(39792)); const Value t64484 = get(t64482, NM(76), SITE(39793)); const Value t64485 = add(t64484, Value(by2_32666)); set(t64482, NM(76), t64485, SITE(39794)); t64485; });
for (Walk t64486(get(get(e_32675, NM(200), SITE(39795)), NM(168), SITE(39796))); t64486.next();) { Value l_32676 = t64486.now();
(void)({ const Value t64487 = l_32676; const Value t64488 = Value(4.0); const Value t64489 = element(t64487, t64488); const Value t64490 = add(t64489, Value(by2_32666)); put(t64487, t64488, t64490); t64490; });
}
}
}
}
}
(void)f3924(free4_32618, T4_32619);
}
} }
for (Walk t64491(all6_32610); t64491.next();) { Value p_32677 = t64491.now();
if (truthy(get(p_32677, NM(200), SITE(39797)))) {
{
for (Walk t64492(all6_32610); t64492.next();) { Value q2_32678 = t64492.now();
if (truthy(({ const Value t64495 = ({ const Value t64494 = get(q2_32678, NM(64), SITE(39798)); !truthy(t64494) ? t64494 : Value(less(({ const Value t64493[] = {get(p_32677, NM(0), SITE(39799)), get(q2_32678, NM(0), SITE(39800))}; call(G.apartX_3263, undefined, t64493, uint32_t(2)); }), Value(near13_32605), 0)); }); !truthy(t64495) ? t64495 : Value((f3920(p_32677, q2_32678) < 1.0)); }))) {
for (Walk t64496(get(get(p_32677, NM(200), SITE(39801)), NM(168), SITE(39802))); t64496.next();) { Value l_32679 = t64496.now();
for (Walk t64497(listed({get(get(q2_32678, NM(64), SITE(39803)), NM(584), SITE(39804)), ({ Value t64499; t64499 = ({ const Value t64500 = get(get(q2_32678, NM(64), SITE(39805)), NM(217), SITE(39806)); if (t64500.none()) goto L64498; get(t64500, NM(584), SITE(39807)); }); L64498: t64499; })})); t64497.next();) { Value e_32680 = t64497.now();
{
if (!truthy(e_32680)) {
continue;
}
Value g_32681 = ({ const bool t64503 = equal(element(l_32679, 5.0), null); !t64503 ? Value(t64503) : ({ const Value t64501[] = {e_32680, Value((num(({ Value t64502 = element(l_32679, 1.0); add(t64502, element(l_32679, 3.0)); })) / 2.0))}; call(G.span5_3234, undefined, t64501, uint32_t(2)); }); });
if (truthy(g_32681)) {
{
if ((({ Value t64504 = element(l_32679, 0.0); less(t64504, element(g_32681, 1.0), 3); }) && (({ Value t64505 = element(l_32679, 0.0); (num(t64505) - num(element(g_32681, 1.0))); }) < near13_32605))) {
(void)({ const double t64506 = (num(element(g_32681, 1.0)) - 0.03); put(l_32679, Value(0.0), Value(t64506)); t64506; });
} else {
if ((({ Value t64507 = element(l_32679, 2.0); less(t64507, element(g_32681, 0.0), 2); }) && (({ Value t64508 = element(g_32681, 0.0); (num(t64508) - num(element(l_32679, 2.0))); }) < near13_32605))) {
(void)({ const Value t64509 = add(element(g_32681, 0.0), Value(0.03)); put(l_32679, Value(2.0), t64509); t64509; });
}
}
}
}
Value h4_32682 = ({ const Value t64510[] = {e_32680, ({ const Value t64511[] = {Value((num(({ Value t64512 = element(l_32679, 0.0); add(t64512, element(l_32679, 2.0)); })) / 2.0)), add(element(get(q2_32678, NM(0), SITE(39808)), 0.0), Value(0.02)), Value((num(element(get(q2_32678, NM(0), SITE(39809)), 2.0)) - 0.02))}; call(G.clamp_25, undefined, t64511, uint32_t(3)); })}; call(G.span22_3235, undefined, t64510, uint32_t(2)); });
if (truthy(h4_32682)) {
{
if ((({ Value t64513 = element(l_32679, 1.0); less(t64513, element(h4_32682, 1.0), 3); }) && (({ Value t64514 = element(l_32679, 1.0); (num(t64514) - num(element(h4_32682, 1.0))); }) < near13_32605))) {
(void)({ const double t64515 = (num(element(h4_32682, 1.0)) - 0.05); put(l_32679, Value(1.0), Value(t64515)); t64515; });
} else {
if ((({ Value t64516 = element(l_32679, 3.0); less(t64516, element(h4_32682, 0.0), 2); }) && (({ Value t64517 = element(h4_32682, 0.0); (num(t64517) - num(element(l_32679, 3.0))); }) < near13_32605))) {
(void)({ const Value t64518 = add(element(h4_32682, 0.0), Value(0.05)); put(l_32679, Value(3.0), t64518); t64518; });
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
(void)({ const Value t64523 = ({ const Value t64519 = global(NM(39), SITE(39810)); ({ Arr* t64520 = array(2); t64520->push(Value(0.0)); spread(t64520, ({ const Value t64521 = get(f3_32603, NM(168), SITE(39811)); ({ const Value t64522[] = {Value(function(w3926, "", 1, {}, 2))}; invoke(t64521, NM(41), SITE(39812), t64522, uint32_t(1)); }); })); const Value t64520r = invoke(t64519, NM(259), SITE(39813), t64520->a, uint32_t(t64520->n)); keep(t64520); t64520r; }); }); set(f3_32603, NM(1687), t64523, SITE(39814)); t64523; });
(void)({ const Value t64528 = ({ const Value t64524 = global(NM(39), SITE(39815)); ({ Arr* t64525 = array(2); t64525->push(Value(0.0)); spread(t64525, ({ const Value t64526 = get(f3_32603, NM(168), SITE(39816)); ({ const Value t64527[] = {Value(function(w3927, "", 1, {}, 2))}; invoke(t64526, NM(41), SITE(39817), t64527, uint32_t(1)); }); })); const Value t64525r = invoke(t64524, NM(260), SITE(39818), t64525->a, uint32_t(t64525->n)); keep(t64525); t64525r; }); }); set(f3_32603, NM(1688), t64528, SITE(39819)); t64528; });
return undefined;
}
// root 103936
Value f3908(Value s2_32621) { 
while (truthy(get(s2_32621, NM(1272), SITE(39820)))) {
(void)(s2_32621 = get(s2_32621, NM(1272), SITE(39821)));
}
return s2_32621;
}
// function 104085
Value w3934(const Call& c) { (void)c;   const double nx_32699 = num(c.fn->held_()[0]); Box* y12_32720 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_32719 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_32716 = c.fn->held_()[3];   
double a2_32754 = nx_32699; double b2_32755 = 0.0; double u_32756 = nx_32699; double v_32757 = 0.0;
double h5_32758 = ({ Value t64718 = y12_32720->v; (num(t64718) - num(y02_32719->v)); });
for (Walk t64719(l_32716); t64719.next();) { Value e_32759 = t64719.now();
{
double x_32760 = Jmod(num(e_32759), nx_32699); double y_32761 = double(i32((num(e_32759) / nx_32699)) | i32(0.0));
if (less(Value(y_32761), add(y02_32719->v, Value((h5_32758 * 0.68))), 1)) {
{
(void)(a2_32754 = Jmin(a2_32754, x_32760));
(void)(b2_32755 = Jmax(b2_32755, (x_32760 + 1.0)));
}
}
if (less(Value(y_32761), add(y02_32719->v, Value((h5_32758 * 0.4))), 0)) {
{
(void)(u_32756 = Jmin(u_32756, x_32760));
(void)(v_32757 = Jmax(v_32757, (x_32760 + 1.0)));
}
}
}
}
return Value(({ double t64722 = ({ double t64720 = b2_32755; (t64720 - a2_32754); }); (t64722 < (0.42 * ({ double t64721 = v_32757; (t64721 - u_32756); }))); }));
}
// function 104726
Value w3989(const Call& c) { (void)c;     Value a2_33123 = c[0]; Value b_33124 = c[1]; 
return Value(({ Value t65322 = element(b_33124, 0.0); (num(t65322) - num(element(a2_33123, 0.0))); }));
}
// function 105504
Value w4038(const Call& c) { (void)c;   const Value seats2_33333 = c.fn->held_()[0]; const double a2_33318 = num(c.fn->held_()[1]); const Value b_33319 = c.fn->held_()[2]; const Value s2_33357 = c.fn->held_()[3]; const Value S37_33331 = c.fn->held_()[4]; const Value low9_33361 = c.fn->held_()[5]; const Value sc_33313 = c.fn->held_()[6]; const Value S03_33317 = c.fn->held_()[7]; const Value cache2_33320 = c.fn->held_()[8]; const Value out9_33315 = c.fn->held_()[9];  const Value t66094 = listOf(c[0]); Value X_33376 = element(t66094, 0.0); Value d_33377 = element(t66094, 1.0); Value y_33378 = element(t66094, 2.0); Value who4_33379 = element(t66094, 3.0); Value die2_33380 = element(t66094, 4.0); Value h4_33381 = element(t66094, 5.0); Value sit2_33382 = element(t66094, 6.0); 
if (f4050(X_33376, a2_33318, b_33319)) {
(void)({ const Value t66095 = seats2_33333; ({ const Value t66096[] = {listed({({ Value t66098 = f4034(d_33377, s2_33357); f4048(X_33376, t66098, ({ Value t66097 = (truthy(sit2_33382) ? Value((num(y_33378) - 0.46)) : y_33378); add(t66097, f4035((less(d_33377, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_33376) / 8.0)) * 8.0)), Value((Jround((num(d_33377) / 4.0)) * 4.0))})), S37_33331, low9_33361, a2_33318, b_33319, sc_33313, s2_33357, S03_33317, cache2_33320, out9_33315)); }), out9_33315, cache2_33320, sc_33313, S03_33317); }), who4_33379, die2_33380, h4_33381})}; invoke(t66095, NM(5), SITE(40890), t66096, uint32_t(1)); }); });
}
return undefined;
}
// function 108678
Value w4244(const Call& c) { (void)c;     Value v_34609 = c[0]; 
return ({ const Value t67678 = v_34609; ({ const Value t67679[] = {Value(1.0)}; invoke(t67678, NM(157), SITE(41935), t67679, uint32_t(1)); }); });
}
// function 109057
Value w4315(const Call& c) { (void)c;   const Value skin3_34858 = c.fn->held_()[0];  Value p_35007 = c[0]; 
return Value(({ Value t68688 = get(skin3_34858, NM(38), SITE(42456)); (num(t68688) - num(element(p_35007, 1.0))); }));
}
// function 109072
Value w4321(const Call& c) { (void)c;      
return null;
}
// function 109280
Value w4362(const Call& c) { (void)c;   const Value rod2_34865 = c.fn->held_()[0];   
return rod2_34865;
}
// function 111631
Value w4425(const Call& c) { (void)c;     Value v_35571 = c[0]; 
return Value((num(v_35571) * 0.45));
}
// start3 146054
Value f4688(Value s2_37020, Value c2_37021, Value e_37022, Box* bodily_36794, Box* OWNED2_36793, Box* FAULTS2_36736) { 
(void)f4686(c2_37021, bodily_36794, OWNED2_36793, FAULTS2_36736);
(void)({ const Value t72376 = ({ const Value t72374 = get(s2_37020, NM(1884), SITE(44765)); ({ const Value t72375[] = {Value(function(w4689, "", 1, {c2_37021}, 2))}; invoke(t72374, NM(4), SITE(44766), t72375, uint32_t(1)); }); }); set(s2_37020, NM(1884), t72376, SITE(44767)); t72376; });
(void)({ const Value t72380 = made(SHAPE(707), {get(e_37022, NM(117), SITE(44768)), e_37022, Value(array()), Value(!!truthy(({ Value t72378; t72378 = ({ const Value t72379 = get(e_37022, NM(1078), SITE(44769)); if (t72379.none()) goto L72377; get(t72379, NM(619), SITE(44770)); }); L72377: t72378; }))), Value(array())}); set(c2_37021, NM(428), t72380, SITE(44771)); t72380; });
return undefined;
}
// answer3 147449
Value f4745(Value s2_37192, Value id_37193, Value k_37194, Box* ctx_37154, Value D9_37152, Box* n3_37153) { Globals& G = *now_; 
Value c2_37195 = element(G.SCENES_4382, id_37193); Value x_37196 = f4761(s2_37192, n3_37153, D9_37152); bool was_37197 = !!truthy(get(get(s2_37192, NM(1934), SITE(45158)), NM(204), SITE(45159)));
if ((equal(id_37193, TX(2875)) || equal(id_37193, TX(2880)))) {
(void)({ Value t72817 = get(x_37196, NM(166), SITE(45160)); ({ const double t72816 = (equal(id_37193, TX(2875)) ? 1.0 : 0.0); set(t72817, NM(239), Value(t72816), SITE(45161)); t72816; }); });
}
(void)({ const Value t72818 = k_37194; put(get(x_37196, NM(768), SITE(45162)), id_37193, t72818); t72818; });
(void)({ Value t72820; t72820 = ({ const Value t72821 = c2_37195; const Value t72822 = get(t72821, NM(1927), SITE(45163)); if (t72822.none()) goto L72819; ({ const Value t72823[] = {x_37196, k_37194, D9_37152}; call(t72822, t72821, t72823, uint32_t(3)); }); }); L72819: t72820; });
(void)({ const Value t72824 = D9_37152; ({ const Value t72825[] = {s2_37192, ({ const Value t72826 = c2_37195; ({ const Value t72827[] = {x_37196, k_37194, Value(was_37197)}; invoke(t72826, NM(1862), SITE(45164), t72827, uint32_t(3)); }); })}; invoke(t72824, NM(456), SITE(45165), t72825, uint32_t(2)); }); });
(void)({ const Value t72828 = TX(26); set(get(s2_37192, NM(1934), SITE(45166)), NM(1896), t72828, SITE(45167)); t72828; });
return undefined;
}
Value w4745(const Call& c) { (void)c; Box* ctx_37154 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_37152 = c.fn->held_()[1]; Box* n3_37153 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4745(c[0], c[1], c[2], ctx_37154, D9_37152, n3_37153)); }
// on13 147943
Value f4799(Value k_37381, Value mine5_37372, Value car3_37369, Value out9_37376) { 
if (truthy(({ const Value t73326 = mine5_37372; !truthy(t73326) ? t73326 : Value(!truthy(element(get(car3_37369, NM(1998), SITE(45625)), k_37381))); }))) {
(void)({ const Value t73327 = out9_37376; ({ const Value t73328[] = {k_37381}; invoke(t73327, NM(5), SITE(45626), t73328, uint32_t(1)); }); });
}
return undefined;
}
// seasonEnd 150215
Value f4954(Value s2_37965) { Globals& G = *now_; 
Value o_37966 = made(SHAPE(798), {get(s2_37965, NM(374), SITE(47904)), Value(array()), get(s2_37965, NM(1898), SITE(47905)), Value(array())});
for (Walk t75655(({ const Value t75656 = global(NM(2), SITE(47906)); ({ const Value t75657[] = {G.CLASSES_4438}; invoke(t75656, NM(421), SITE(47907), t75657, uint32_t(1)); }); })); t75655.next();) { Value c2_37968 = t75655.now();
{
Value l_37969 = f4807(s2_37965, c2_37968); Value k_37970 = ({ const Value t75658 = l_37969; ({ const Value t75659[] = {Value(function(w4955, "", 1, {}, 2))}; invoke(t75658, NM(480), SITE(47908), t75659, uint32_t(1)); }); });
if ((less(k_37970, Value(0.0), 3) && less(get(element(l_37969, k_37970), NM(1981), SITE(47909)), Value(16.0), 1))) {
{
(void)({ const Value t75660 = get(o_37966, NM(2095), SITE(47910)); ({ const Value t75661[] = {made(SHAPE(799), {c2_37968, lengthOf(({ const Value t75665 = ({ const Value t75662 = global(NM(2), SITE(47911)); ({ const Value t75663[] = {({ const Value t75664 = get(element(get(s2_37965, NM(1981), SITE(47912)), c2_37968), NM(2009), SITE(47913)); truthy(t75664) ? t75664 : Value(object()); })}; invoke(t75662, NM(1278), SITE(47914), t75663, uint32_t(1)); }); }); ({ const Value t75666[] = {global(NM(481), SITE(47915))}; invoke(t75665, NM(4), SITE(47916), t75666, uint32_t(1)); }); }), SITE(47917)), add(k_37970, Value(1.0)), get(element(l_37969, k_37970), NM(1981), SITE(47918)), get(element(l_37969, 0.0), NM(18), SITE(47919))})}; invoke(t75660, NM(5), SITE(47920), t75661, uint32_t(1)); }); });
if (equal(k_37970, Value(0.0))) {
{
(void)({ const Value t75667 = get(o_37966, NM(1888), SITE(47921)); ({ const Value t75668[] = {c2_37968}; invoke(t75667, NM(5), SITE(47922), t75668, uint32_t(1)); }); });
(void)({ const Value t75669 = get(s2_37965, NM(1987), SITE(47923)); ({ const Value t75670[] = {made(SHAPE(800), {get(s2_37965, NM(374), SITE(47924)), c2_37968})}; invoke(t75669, NM(5), SITE(47925), t75670, uint32_t(1)); }); });
if (!equal(c2_37968, TX(3445))) {
(void)({ Value t75674 = ({ const Value t75672 = get(s2_37965, NM(1875), SITE(47929)); Value t75671 = get(t75672, NM(616), SITE(47927)); if (!truthy(t75671)) { t75671 = Value(object()); set(t75672, NM(616), t75671, SITE(47928)); } t75671; }); ({ const Value t75673 = get(s2_37965, NM(374), SITE(47926)); put(t75674, c2_37968, t75673); t75673; }); });
}
(void)({ const Value t75675[] = {s2_37965, Value(10.0)}; call(G.known2_4472, undefined, t75675, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_4439, k_37970))) {
(void)({ const Value t75679 = ({ Value t75678 = ({ const Value t75676 = get(o_37966, NM(2097), SITE(47930)); truthy(t75676) ? t75676 : Value(0.0); }); add(t75678, f4792(s2_37965, Value(({ Value t75677 = get(element(G.CLASSES_4438, c2_37968), NM(1888), SITE(47931)); (num(t75677) * num(element(G.FUND_4439, k_37970))); })), TX(2925), Value(false))); }); set(o_37966, NM(2097), t75679, SITE(47932)); t75679; });
}
}
}
}
}
(void)({ const Value t75683 = ({ const Value t75682 = ({ const Value t75680 = get(o_37966, NM(1888), SITE(47933)); ({ const Value t75681[] = {TX(3445)}; invoke(t75680, NM(249), SITE(47934), t75681, uint32_t(1)); }); }); !truthy(t75682) ? t75682 : Value(!truthy(get(get(s2_37965, NM(1875), SITE(47935)), NM(1772), SITE(47936)))); }); set(o_37966, NM(2098), t75683, SITE(47937)); t75683; });
if (truthy(get(o_37966, NM(2098), SITE(47938)))) {
(void)({ Value t75685 = get(s2_37965, NM(1875), SITE(47940)); ({ const Value t75684 = get(s2_37965, NM(374), SITE(47939)); set(t75685, NM(1772), t75684, SITE(47941)); t75684; }); });
}
(void)({ const Value t75688 = (truthy(lengthOf(get(o_37966, NM(2095), SITE(47944)), SITE(47945))) ? ({ const Value t75686 = get(o_37966, NM(2095), SITE(47942)); ({ const Value t75687[] = {Value(function(w4956, "", 1, {}, 2))}; invoke(t75686, NM(41), SITE(47943), t75687, uint32_t(1)); }); }) : listed({TX(3446)})); set(o_37966, NM(213), t75688, SITE(47946)); t75688; });
Value main_37967 = ({ const Value t75689 = get(o_37966, NM(2095), SITE(47947)); ({ const Value t75690[] = {Value(function(w4957, "", 1, {}, 2))}; invoke(t75689, NM(4), SITE(47948), t75690, uint32_t(1)); }); });
for (Walk t75691((truthy(lengthOf(main_37967, SITE(47951))) ? main_37967 : ({ const Value t75692 = get(o_37966, NM(2095), SITE(47949)); ({ const Value t75693[] = {Value(0.0), Value(1.0)}; invoke(t75692, NM(197), SITE(47950), t75693, uint32_t(2)); }); }))); t75691.next();) { Value p_37974 = t75691.now();
(void)({ const Value t75694[] = {s2_37965, glue({TX(3447), (equal(get(p_37974, NM(911), SITE(47958)), Value(1.0)) ? glue({get(({ Value t75695 = G.CLASSES_4438; element(t75695, get(p_37974, NM(2008), SITE(47952))); }), NM(18), SITE(47953)), TX(3448)}) : glue({({ const Value t75696[] = {({ const Value t75697[] = {get(p_37974, NM(911), SITE(47954))}; call(G.nth_4606, undefined, t75697, uint32_t(1)); })}; call(G.cap3_4465, undefined, t75696, uint32_t(1)); }), TX(3349), get(({ Value t75698 = G.CLASSES_4438; element(t75698, get(p_37974, NM(2008), SITE(47955))); }), NM(18), SITE(47956)), TX(2661), get(p_37974, NM(436), SITE(47957)), TX(3449)}))}), (equal(get(p_37974, NM(911), SITE(47959)), Value(1.0)) ? TX(2685) : TX(26))}; call(G.note_4468, undefined, t75694, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_37966, NM(2095), SITE(47960)), SITE(47961)))) {
(void)({ const Value t75699[] = {s2_37965, TX(3450)}; call(G.note_4468, undefined, t75699, uint32_t(2)); });
}
if (truthy(get(o_37966, NM(2098), SITE(47962)))) {
(void)({ const Value t75700[] = {s2_37965, TX(3451), TX(2685)}; call(G.note_4468, undefined, t75700, uint32_t(3)); });
}
if (f4958(s2_37965, o_37966)) {
(void)({ const Value t75701 = get(o_37966, NM(213), SITE(47963)); ({ const Value t75702[] = {glue({TX(3452), ({ const Value t75703[] = {Value(33.0)}; call(G.carName_4418, undefined, t75703, uint32_t(1)); }), TX(3453)})}; invoke(t75701, NM(5), SITE(47964), t75702, uint32_t(1)); }); });
}
(void)({ const Value t75704 = o_37966; set(s2_37965, NM(459), t75704, SITE(47965)); t75704; });
return undefined;
}
// function 150386
Value w4986(const Call& c) { Globals& G = *now_; (void)c;     Value i_38042 = c[0]; 
return element(get(element(G.T3_4417, i_38042), NM(1807), SITE(48258)), 2.0);
}
// function 150387
Value w4988(const Call& c) { (void)c;     Value x_38044 = c[0]; Value y_38045 = c[1]; 
return Value(({ Value t76043 = ({ const Value t76039 = regex(TX(3515), ""); ({ const Value t76040[] = {x_38044}; invoke(t76039, NM(196), SITE(48260), t76040, uint32_t(1)); }); }); (num(t76043) - num(({ const Value t76041 = regex(TX(3515), ""); ({ const Value t76042[] = {y_38045}; invoke(t76041, NM(196), SITE(48261), t76042, uint32_t(1)); }); }))); }));
}
// function 150403
Value w5002(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_38014 = c.fn->held_()[0];  Value d_38064 = c[0]; 
return glue({TX(3519), ({ const Value t76058[] = {({ const Value t76059 = global(NM(39), SITE(48286)); ({ Arr* t76060 = array(1); spread(t76060, ({ const Value t76061[] = {car3_38014, d_38064}; call(G.lastRuns_4498, undefined, t76061, uint32_t(2)); })); const Value t76060r = invoke(t76059, NM(259), SITE(48287), t76060->a, uint32_t(t76060->n)); keep(t76060); t76060r; }); })}; call(G.sec5_4403, undefined, t76058, uint32_t(1)); }), TX(3520), element(listed({TX(3521), TX(3522), TX(26), TX(3152)}), d_38064), TX(2700)});
}
// function 151046
Value w5016(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_38098 = c.fn->held_()[0]; const double x02_38102 = num(c.fn->held_()[1]); const double W8_38100 = num(c.fn->held_()[2]); const double S37_38099 = num(c.fn->held_()[3]); const double y02_38103 = num(c.fn->held_()[4]); const double H6_38101 = num(c.fn->held_()[5]); const Value i_38095 = c.fn->held_()[6]; const Value coat3_38096 = c.fn->held_()[7]; const Value m3_38093 = c.fn->held_()[8];  Value p2_38108 = c[0]; 
double mid6_38109 = (num(({ Value t76177 = get(A3_38098, NM(514), SITE(48405)); add(t76177, get(A3_38098, NM(512), SITE(48406))); })) / 2.0); double at14_38110 = ((x02_38102 + (W8_38100 / 2.0)) - (mid6_38109 * S37_38099)); double g_38111 = (y02_38103 + 0.052);
if (equal(m3_38093, Value(0.0))) {
{
(void)f5017(TX(3545), TX(3546), p2_38108, x02_38102, y02_38103, W8_38100, H6_38101);
(void)({ const Value t76178 = p2_38108; ({ const Value t76179[] = {glue({TX(1626), Value(x02_38102), TX(190), Value((y02_38103 + 0.15)), TX(3547), Value((y02_38103 + 0.21)), TX(3548), Value((y02_38103 + 0.17)), TX(3549), Value((y02_38103 + 0.23)), TX(3550), Value((y02_38103 + 0.18)), TX(3551), Value((y02_38103 + 0.22)), TX(1605), Value(y02_38103), TX(1876), Value(x02_38102), TX(3552)}), TX(3553), Value(0.0)}; invoke(t76178, NM(768), SITE(48407), t76179, uint32_t(3)); }); });
(void)f5019(undefined, p2_38108, i_38095, at14_38110, g_38111, S37_38099, coat3_38096, A3_38098);
(void)({ const Value t76180 = p2_38108; ({ const Value t76181[] = {glue({TX(1626), Value(x02_38102), TX(190), Value(y02_38103), TX(1605), Value((g_38111 + ((num(get(A3_38098, NM(344), SITE(48408))) * S37_38099) * 0.23))), TX(3554), Value((g_38111 + ((num(get(A3_38098, NM(344), SITE(48409))) * S37_38099) * 0.33))), TX(3555), Value((g_38111 + ((num(get(A3_38098, NM(344), SITE(48410))) * S37_38099) * 0.24))), TX(3556), Value((g_38111 + ((num(get(A3_38098, NM(344), SITE(48411))) * S37_38099) * 0.33))), TX(3557), Value((g_38111 + ((num(get(A3_38098, NM(344), SITE(48412))) * S37_38099) * 0.25))), TX(1605), Value(y02_38103), TX(3552)}), TX(3558), Value(0.0)}; invoke(t76180, NM(768), SITE(48413), t76181, uint32_t(3)); }); });
{ double n4_38124 = 0.0;
for (; (n4_38124 < 26.0); (n4_38124 = (n4_38124 + 1.0))) {
(void)({ const Value t76183 = p2_38108; ({ const Value t76184[] = {Value((x02_38102 + ((Jmod((n4_38124 * 73.0), 100.0) / 100.0) * W8_38100))), Value((y02_38103 + ((Jmod((n4_38124 * 41.0), 97.0) / 97.0) * H6_38101))), Value(0.003), TX(259), Value(0.0)}; invoke(t76183, NM(94), SITE(48414), t76184, uint32_t(5)); }); });
} }
}
}
if (equal(m3_38093, Value(1.0))) {
{
(void)f5017(TX(3559), TX(3560), p2_38108, x02_38102, y02_38103, W8_38100, H6_38101);
(void)f5018(TX(3561), MISSING, p2_38108, x02_38102, y02_38103, W8_38100);
for (Walk t76185(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t76185.next();) { Value a3_38128 = t76185.now();
(void)({ const Value t76186 = p2_38108; ({ const Value t76187[] = {listed({listed({a3_38128, Value(g_38111)}), listed({a3_38128, Value((g_38111 + 0.13))}), listed({Value((num(a3_38128) - 0.02)), Value((g_38111 + 0.17))}), listed({a3_38128, Value((g_38111 + 0.12))}), listed({add(a3_38128, Value(0.02)), Value((g_38111 + 0.18))})}), TX(3562), Value(0.005)}; invoke(t76186, NM(168), SITE(48415), t76187, uint32_t(3)); }); });
}
(void)f5021(p2_38108, x02_38102, W8_38100, g_38111, A3_38098, S37_38099);
(void)f5019(undefined, p2_38108, i_38095, at14_38110, g_38111, S37_38099, coat3_38096, A3_38098);
const Value t76188 = listOf(f5020(Value(1.75), 1.525, at14_38110, S37_38099, g_38111)); Value a2_38125 = element(t76188, 0.0); Value b_38126 = element(t76188, 1.0); const Value t76189 = listOf(f5020(Value(0.35), 1.5, at14_38110, S37_38099, g_38111)); Value c2_38127 = element(t76189, 0.0);
(void)({ const Value t76190 = p2_38108; ({ const Value t76191[] = {c2_38127, Value((num(b_38126) - 0.002)), Value((num(a2_38125) - num(c2_38127))), Value(0.02), TX(3563), Value(0.0)}; invoke(t76190, NM(108), SITE(48416), t76191, uint32_t(6)); }); });
(void)({ const Value t76192 = p2_38108; ({ const Value t76193[] = {c2_38127, add(b_38126, Value(0.002)), Value(0.009), TX(3564)}; invoke(t76192, NM(94), SITE(48417), t76193, uint32_t(4)); }); });
(void)({ const Value t76194 = p2_38108; ({ const Value t76195[] = {c2_38127, add(b_38126, Value(0.002)), Value(0.004), TX(1619)}; invoke(t76194, NM(94), SITE(48418), t76195, uint32_t(4)); }); });
{ double n4_38129 = 0.0;
for (; (n4_38129 < 14.0); (n4_38129 = (n4_38129 + 1.0))) {
(void)({ const Value t76197 = p2_38108; ({ const Value t76198[] = {listed({listed({Value((x02_38102 + (n4_38129 * 0.028))), Value(((y02_38103 + 0.25) - (Jmod(n4_38129, 3.0) * 0.02)))}), listed({Value(((x02_38102 + (n4_38129 * 0.028)) - 0.006)), Value(((y02_38103 + 0.235) - (Jmod(n4_38129, 3.0) * 0.02)))})}), TX(3565), Value(0.002)}; invoke(t76197, NM(168), SITE(48419), t76198, uint32_t(3)); }); });
} }
}
}
if (equal(m3_38093, Value(2.0))) {
{
(void)f5017(TX(3566), TX(3567), p2_38108, x02_38102, y02_38103, W8_38100, H6_38101);
(void)f5018(TX(3568), MISSING, p2_38108, x02_38102, y02_38103, W8_38100);
(void)f5021(p2_38108, x02_38102, W8_38100, g_38111, A3_38098, S37_38099);
(void)f5019(undefined, p2_38108, i_38095, at14_38110, g_38111, S37_38099, coat3_38096, A3_38098);
const Value t76199 = listOf(f5020(add(get(A3_38098, NM(514), SITE(48420)), Value(0.02)), 0.96, at14_38110, S37_38099, g_38111)); Value a2_38130 = element(t76199, 0.0); Value b_38131 = element(t76199, 1.0);
(void)({ const Value t76200 = p2_38108; ({ const Value t76201[] = {listed({listed({a2_38130, b_38131}), listed({Value((num(a2_38130) - 0.036)), add(b_38131, Value(0.012))}), listed({Value((num(a2_38130) - 0.038)), add(b_38131, Value(0.02))}), listed({a2_38130, add(b_38131, Value(0.01))})}), TX(1614)}; invoke(t76200, NM(584), SITE(48421), t76201, uint32_t(2)); }); });
(void)({ const Value t76202 = p2_38108; ({ const Value t76203[] = {Value((num(a2_38130) - 0.003)), Value((num(b_38131) - 0.034)), Value(0.013), Value(0.034), TX(3569), Value(0.0)}; invoke(t76202, NM(108), SITE(48422), t76203, uint32_t(6)); }); });
(void)({ const Value t76204 = p2_38108; ({ const Value t76205[] = {add(a2_38130, Value(0.003)), Value((num(b_38131) - 0.018)), Value(0.008), TX(1614)}; invoke(t76204, NM(94), SITE(48423), t76205, uint32_t(4)); }); });
}
}
if (equal(m3_38093, Value(3.0))) {
{
(void)f5017(TX(3570), TX(3571), p2_38108, x02_38102, y02_38103, W8_38100, H6_38101);
(void)f5018(TX(3572), MISSING, p2_38108, x02_38102, y02_38103, W8_38100);
(void)f5021(p2_38108, x02_38102, W8_38100, g_38111, A3_38098, S37_38099);
(void)f5019(undefined, p2_38108, i_38095, at14_38110, g_38111, S37_38099, coat3_38096, A3_38098);
{ double n4_38132 = 0.0;
for (; (n4_38132 < 46.0); (n4_38132 = (n4_38132 + 1.0))) {
{
double a2_38133 = (x02_38102 + ((Jmod((n4_38132 * 61.0), 100.0) / 100.0) * W8_38100)); double b_38134 = (y02_38103 + ((Jmod((n4_38132 * 37.0), 89.0) / 89.0) * H6_38101));
(void)({ const Value t76207 = p2_38108; ({ const Value t76208[] = {listed({listed({Value(a2_38133), Value(b_38134)}), listed({Value((a2_38133 - 0.006)), Value((b_38134 - 0.022))})}), TX(3573), Value(0.0018)}; invoke(t76207, NM(168), SITE(48424), t76208, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_38093, Value(4.0))) {
{
(void)f5017(TX(3574), TX(3575), p2_38108, x02_38102, y02_38103, W8_38100, H6_38101);
(void)f5018(TX(3576), MISSING, p2_38108, x02_38102, y02_38103, W8_38100);
(void)f5021(p2_38108, x02_38102, W8_38100, g_38111, A3_38098, S37_38099);
const Value t76209 = listOf(f5020(Value(2.02), 0.0, at14_38110, S37_38099, g_38111)); Value a2_38135 = element(t76209, 0.0); const Value t76210 = listOf(f5020(Value((num(get(A3_38098, NM(512), SITE(48425))) - 0.25)), 0.42, at14_38110, S37_38099, g_38111)); Value n4_38136 = element(t76210, 0.0); Value z_38137 = element(t76210, 1.0); Value x_38138 = get(p2_38108, NM(0), SITE(48426));
(void)({ const Value t76211 = x_38138; invoke(t76211, NM(54), SITE(48427), nullptr, uint32_t(0)); });
(void)({ const Value t76212 = x_38138; invoke(t76212, NM(141), SITE(48428), nullptr, uint32_t(0)); });
(void)({ const Value t76213 = x_38138; ({ const Value t76214[] = {Value(x02_38102), Value(y02_38103), Value((num(a2_38135) - x02_38102)), Value(H6_38101)}; invoke(t76213, NM(235), SITE(48429), t76214, uint32_t(4)); }); });
(void)({ const Value t76215 = x_38138; invoke(t76215, NM(262), SITE(48430), nullptr, uint32_t(0)); });
(void)f5019(undefined, p2_38108, i_38095, at14_38110, g_38111, S37_38099, coat3_38096, A3_38098);
(void)({ const Value t76216 = x_38138; invoke(t76216, NM(61), SITE(48431), nullptr, uint32_t(0)); });
const Value t76219 = listOf(f5020(get(({ const Value t76217 = get(A3_38098, NM(557), SITE(48432)); ({ const Value t76218[] = {Value((-1.0))}; invoke(t76217, NM(6), SITE(48433), t76218, uint32_t(1)); }); }), NM(0), SITE(48434)), 0.32, at14_38110, S37_38099, g_38111)); Value f3_38139 = element(t76219, 0.0); Value q2_38140 = element(t76219, 1.0);
(void)({ const Value t76220 = p2_38108; ({ const Value t76221[] = {a2_38135, Value((num(q2_38140) - 0.004)), Value((num(n4_38136) - num(a2_38135))), Value(0.014), TX(1618), Value(0.0)}; invoke(t76220, NM(108), SITE(48435), t76221, uint32_t(6)); }); });
(void)({ const Value t76222 = p2_38108; ({ const Value t76223[] = {element(f5020(Value(2.2), 0.0, at14_38110, S37_38099, g_38111), 0.0), add(q2_38140, Value(0.01)), Value(function(w5022, "", 1, {}, 2))}; invoke(t76222, NM(410), SITE(48436), t76223, uint32_t(3)); }); });
(void)({ const Value t76224 = p2_38108; ({ const Value t76225[] = {f3_38139, q2_38140, Value(function(w5023, "", 1, {i_38095, A3_38098, Value(S37_38099), coat3_38096}, 2))}; invoke(t76224, NM(410), SITE(48437), t76225, uint32_t(3)); }); });
(void)({ const Value t76226 = x_38138; invoke(t76226, NM(54), SITE(48438), nullptr, uint32_t(0)); });
(void)({ const Value t76227 = x_38138; ({ const Value t76228[] = {n4_38136, z_38137}; invoke(t76227, NM(165), SITE(48439), t76228, uint32_t(2)); }); });
(void)({ const Value t76229 = x_38138; ({ const Value t76230[] = {Value((-0.92))}; invoke(t76229, NM(531), SITE(48440), t76230, uint32_t(1)); }); });
(void)({ const Value t76231 = x_38138; ({ const Value t76232[] = {Value((-num(n4_38136))), Value((-num(z_38137)))}; invoke(t76231, NM(165), SITE(48441), t76232, uint32_t(2)); }); });
(void)({ const Value t76233 = x_38138; invoke(t76233, NM(141), SITE(48442), nullptr, uint32_t(0)); });
(void)({ const Value t76234 = x_38138; ({ const Value t76235[] = {a2_38135, Value((g_38111 + (0.2 * S37_38099))), Value(0.3), Value((1.1 * S37_38099))}; invoke(t76234, NM(235), SITE(48443), t76235, uint32_t(4)); }); });
(void)({ const Value t76236 = x_38138; invoke(t76236, NM(262), SITE(48444), nullptr, uint32_t(0)); });
(void)f5019(made(SHAPE(769), {({ const Value t76237 = get(A3_38098, NM(557), SITE(48445)); ({ const Value t76238[] = {Value(function(w5024, "", 2, {}, 2))}; invoke(t76237, NM(41), SITE(48446), t76238, uint32_t(1)); }); })}), p2_38108, i_38095, at14_38110, g_38111, S37_38099, coat3_38096, A3_38098);
(void)({ const Value t76239 = x_38138; invoke(t76239, NM(61), SITE(48447), nullptr, uint32_t(0)); });
}
}
if (equal(m3_38093, Value(5.0))) {
{
(void)({ const Value t76240 = p2_38108; ({ const Value t76241[] = {Value(x02_38102), Value(y02_38103), Value(W8_38100), Value(H6_38101), TX(3577), Value(0.0)}; invoke(t76240, NM(108), SITE(48448), t76241, uint32_t(6)); }); });
(void)({ const Value t76242 = p2_38108; ({ const Value t76243[] = {Value((x02_38102 + (W8_38100 / 2.0))), Value((g_38111 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t76242, NM(288), SITE(48449), t76243, uint32_t(6)); }); });
(void)f5018(TX(3578), 0.055, p2_38108, x02_38102, y02_38103, W8_38100);
(void)f5021(p2_38108, x02_38102, W8_38100, g_38111, A3_38098, S37_38099);
(void)f5019(undefined, p2_38108, i_38095, at14_38110, g_38111, S37_38099, coat3_38096, A3_38098);
double k_38145 = (S37_38099 * 0.33);
(void)({ const Value t76244 = p2_38108; ({ const Value t76245[] = {i_38095, Value(((x02_38102 + 0.05) - (num(get(A3_38098, NM(514), SITE(48450))) * k_38145))), Value((y02_38103 + 0.215)), Value(k_38145), made(SHAPE(809), {coat3_38096, Value(1.0)})}; invoke(t76244, NM(912), SITE(48451), t76245, uint32_t(5)); }); });
(void)({ const Value t76246 = p2_38108; ({ const Value t76247[] = {i_38095, Value((((x02_38102 + W8_38100) - 0.05) + (num(get(A3_38098, NM(514), SITE(48452))) * k_38145))), Value((y02_38103 + 0.215)), Value(k_38145), made(SHAPE(810), {coat3_38096, Value(1.0), Value((-1.0))})}; invoke(t76246, NM(912), SITE(48453), t76247, uint32_t(5)); }); });
}
}
if (equal(m3_38093, Value(6.0))) {
{
(void)f5017(TX(3579), TX(3580), p2_38108, x02_38102, y02_38103, W8_38100, H6_38101);
(void)({ const Value t76248 = p2_38108; ({ const Value t76249[] = {Value((x02_38102 + 0.29)), Value((y02_38103 + 0.13)), Value(0.035), TX(3581), Value(0.0)}; invoke(t76248, NM(94), SITE(48454), t76249, uint32_t(5)); }); });
(void)f5018(TX(3582), 0.07, p2_38108, x02_38102, y02_38103, W8_38100);
(void)f5021(p2_38108, x02_38102, W8_38100, g_38111, A3_38098, S37_38099);
(void)f5019(made(SHAPE(811), {Value(true)}), p2_38108, i_38095, at14_38110, g_38111, S37_38099, coat3_38096, A3_38098);
const Value t76250 = listOf(f5020(get(get(element(G.ART_1168, 11.0), NM(559), SITE(48455)), NM(0), SITE(48456)), 0.68, at14_38110, S37_38099, g_38111)); Value a2_38146 = element(t76250, 0.0); Value b_38147 = element(t76250, 1.0);
(void)({ const Value t76251 = p2_38108; ({ const Value t76252[] = {add(a2_38146, Value(0.02)), b_38147, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t76251, NM(288), SITE(48457), t76252, uint32_t(5)); }); });
(void)({ const Value t76253 = p2_38108; ({ const Value t76254[] = {listed({listed({Value((num(a2_38146) - 0.002)), add(b_38147, Value(0.014))}), listed({add(a2_38146, Value(0.004)), add(b_38147, Value(0.021))})}), G.INK3_1332, Value(0.002)}; invoke(t76253, NM(168), SITE(48458), t76254, uint32_t(3)); }); });
(void)({ const Value t76255 = p2_38108; ({ const Value t76256[] = {listed({listed({add(a2_38146, Value(0.004)), add(b_38147, Value(0.012))}), listed({add(a2_38146, Value(0.012)), add(b_38147, Value(0.019))})}), G.INK3_1332, Value(0.002)}; invoke(t76255, NM(168), SITE(48459), t76256, uint32_t(3)); }); });
}
}
if (equal(m3_38093, Value(7.0))) {
{
(void)f5017(TX(3583), TX(3584), p2_38108, x02_38102, y02_38103, W8_38100, H6_38101);
(void)({ const Value t76257 = p2_38108; ({ const Value t76258[] = {Value(x02_38102), Value((y02_38103 + 0.062)), Value(W8_38100), Value(0.05), TX(3585), Value(0.0)}; invoke(t76257, NM(108), SITE(48460), t76258, uint32_t(6)); }); });
(void)f5018(TX(3586), 0.075, p2_38108, x02_38102, y02_38103, W8_38100);
(void)({ const Value t76259 = p2_38108; ({ const Value t76260[] = {Value(0.36), Value((y02_38103 + 0.24)), Value(0.018), TX(3587), Value(0.0)}; invoke(t76259, NM(94), SITE(48461), t76260, uint32_t(5)); }); });
(void)({ const Value t76261 = p2_38108; ({ const Value t76262[] = {listed({listed({Value(0.075), Value((y02_38103 + 0.04))}), listed({Value(0.085), Value((y02_38103 + 0.19))})}), TX(3588), Value(0.004)}; invoke(t76261, NM(168), SITE(48462), t76262, uint32_t(3)); }); });
(void)({ const Value t76263 = p2_38108; ({ const Value t76264[] = {glue({TX(3589), Value((y02_38103 + 0.175)), TX(3590), Value((y02_38103 + 0.24)), TX(3591), Value((y02_38103 + 0.185)), TX(3552)}), TX(3592)}; invoke(t76263, NM(768), SITE(48463), t76264, uint32_t(2)); }); });
(void)f5021(p2_38108, x02_38102, W8_38100, g_38111, A3_38098, S37_38099);
(void)f5019(undefined, p2_38108, i_38095, at14_38110, g_38111, S37_38099, coat3_38096, A3_38098);
const Value t76265 = listOf(f5020(Value(1.0), 1.43, at14_38110, S37_38099, g_38111)); Value a2_38148 = element(t76265, 0.0); Value b_38149 = element(t76265, 1.0);
(void)({ const Value t76266 = p2_38108; ({ const Value t76267[] = {glue({TX(1626), a2_38148, TX(190), b_38149, TX(1879), add(a2_38148, Value(0.05)), TX(190), b_38149, TX(1879), add(a2_38148, Value(0.047)), TX(190), Value((num(b_38149) - 0.05)), TX(1879), add(a2_38148, Value(0.003)), TX(190), Value((num(b_38149) - 0.05)), TX(3552)}), TX(327)}; invoke(t76266, NM(768), SITE(48464), t76267, uint32_t(2)); }); });
for (Walk t76268(listed({Value(0.01), Value(0.024), Value(0.038)})); t76268.next();) { Value q2_38150 = t76268.now();
(void)({ const Value t76269 = p2_38108; ({ const Value t76270[] = {add(a2_38148, q2_38150), Value((num(b_38149) - 0.05)), Value(0.006), Value(0.05), TX(3593), Value(0.0)}; invoke(t76269, NM(108), SITE(48465), t76270, uint32_t(6)); }); });
}
}
}
if (equal(m3_38093, Value(8.0))) {
{
(void)({ const Value t76271 = p2_38108; ({ const Value t76272[] = {Value(x02_38102), Value(y02_38103), Value(W8_38100), Value(H6_38101), TX(3594), Value(0.0)}; invoke(t76271, NM(108), SITE(48466), t76272, uint32_t(6)); }); });
(void)({ const Value t76273 = p2_38108; ({ const Value t76274[] = {glue({TX(3595), Value((y02_38103 + H6_38101)), TX(3596), Value((y02_38103 + H6_38101)), TX(3597), Value((y02_38103 + 0.03)), TX(3598)}), TX(3599), Value(0.0)}; invoke(t76273, NM(768), SITE(48467), t76274, uint32_t(3)); }); });
(void)f5018(TX(3600), 0.055, p2_38108, x02_38102, y02_38103, W8_38100);
(void)f5021(p2_38108, x02_38102, W8_38100, g_38111, A3_38098, S37_38099);
(void)f5019(undefined, p2_38108, i_38095, at14_38110, g_38111, S37_38099, coat3_38096, A3_38098);
const Value t76275 = listOf(f5020(Value(0.0), 0.78, at14_38110, S37_38099, g_38111)); Value a2_38151 = element(t76275, 0.0); Value b_38152 = element(t76275, 1.0);
(void)({ const Value t76276 = p2_38108; ({ const Value t76277[] = {glue({TX(1626), Value((num(a2_38151) - 0.035)), TX(190), Value((num(b_38152) - 0.025)), TX(1508), a2_38151, TX(190), add(b_38152, Value(0.035)), TX(190), add(a2_38151, Value(0.045)), TX(190), Value((num(b_38152) - 0.01))}), Value(0.0), TX(1831), Value(0.004)}; invoke(t76276, NM(768), SITE(48468), t76277, uint32_t(4)); }); });
}
}
if (equal(m3_38093, Value(9.0))) {
{
(void)({ const Value t76278 = p2_38108; ({ const Value t76279[] = {Value(x02_38102), Value(y02_38103), Value(W8_38100), Value(H6_38101), TX(3601), Value(0.0)}; invoke(t76278, NM(108), SITE(48469), t76279, uint32_t(6)); }); });
(void)f5018(TX(3602), 0.055, p2_38108, x02_38102, y02_38103, W8_38100);
(void)({ const Value t76280 = p2_38108; ({ const Value t76281[] = {Value(0.13), Value((g_38111 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t76280, NM(288), SITE(48470), t76281, uint32_t(5)); }); });
(void)f5021(p2_38108, x02_38102, W8_38100, g_38111, A3_38098, S37_38099);
(void)f5019(undefined, p2_38108, i_38095, at14_38110, g_38111, S37_38099, coat3_38096, A3_38098);
{ double n4_38153 = 0.0;
for (; (n4_38153 < 7.0); (n4_38153 = (n4_38153 + 1.0))) {
(void)({ const Value t76283 = p2_38108; ({ const Value t76284[] = {Value((0.275 + (n4_38153 * 0.019))), Value(y02_38103), Value(0.0195), Value(H6_38101), (truthy(double(i32(n4_38153) & i32(1.0))) ? TX(3603) : TX(3604)), Value(0.0)}; invoke(t76283, NM(108), SITE(48471), t76284, uint32_t(6)); }); });
} }
(void)({ const Value t76285 = p2_38108; ({ const Value t76286[] = {listed({listed({Value(0.275), Value(y02_38103)}), listed({Value(0.268), Value(y02_38103)}), listed({Value(0.272), Value((y02_38103 + H6_38101))}), listed({Value(0.275), Value((y02_38103 + H6_38101))})}), TX(3605), Value(0.0)}; invoke(t76285, NM(584), SITE(48472), t76286, uint32_t(3)); }); });
}
}
if (equal(m3_38093, Value(10.0))) {
{
(void)({ const Value t76287 = p2_38108; ({ const Value t76288[] = {Value(x02_38102), Value(y02_38103), Value(W8_38100), Value(H6_38101), TX(3606), Value(0.0)}; invoke(t76287, NM(108), SITE(48473), t76288, uint32_t(6)); }); });
{ double n4_38154 = 0.0;
for (; (n4_38154 < 10.0); (n4_38154 = (n4_38154 + 1.0))) {
(void)({ const Value t76290 = p2_38108; ({ const Value t76291[] = {Value((x02_38102 + (n4_38154 * 0.04))), Value(y02_38103), Value(0.018), Value(H6_38101), TX(3607), Value(0.0)}; invoke(t76290, NM(108), SITE(48474), t76291, uint32_t(6)); }); });
} }
(void)f5018(TX(3608), 0.055, p2_38108, x02_38102, y02_38103, W8_38100);
(void)({ const Value t76292 = p2_38108; ({ const Value t76293[] = {Value(0.35), Value((y02_38103 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t76292, NM(288), SITE(48475), t76293, uint32_t(5)); }); });
(void)f5021(p2_38108, x02_38102, W8_38100, g_38111, A3_38098, S37_38099);
(void)f5019(undefined, p2_38108, i_38095, at14_38110, g_38111, S37_38099, coat3_38096, A3_38098);
(void)({ const Value t76294 = p2_38108; ({ const Value t76295[] = {Value(0.345), Value(g_38111), Value(0.01), Value(0.045), TX(3609)}; invoke(t76294, NM(108), SITE(48476), t76295, uint32_t(5)); }); });
(void)({ const Value t76296 = p2_38108; ({ const Value t76297[] = {TX(3610), TX(3611), Value(0.0)}; invoke(t76296, NM(768), SITE(48477), t76297, uint32_t(3)); }); });
(void)({ const Value t76298 = p2_38108; ({ const Value t76299[] = {TX(3612), TX(3613), TX(3614), Value(0.002)}; invoke(t76298, NM(768), SITE(48478), t76299, uint32_t(4)); }); });
}
}
if (equal(m3_38093, Value(11.0))) {
{
(void)f5017(TX(3615), TX(3616), p2_38108, x02_38102, y02_38103, W8_38100, H6_38101);
(void)f5018(TX(3617), 0.062, p2_38108, x02_38102, y02_38103, W8_38100);
(void)({ const Value t76300 = p2_38108; ({ const Value t76301[] = {listed({listed({Value(0.32), Value(g_38111)}), listed({Value(0.4), Value(g_38111)}), listed({Value(0.36), Value((g_38111 + 0.15))})}), TX(3618)}; invoke(t76300, NM(584), SITE(48479), t76301, uint32_t(2)); }); });
for (Walk t76302(listed({listed({Value(0.345), Value(0.03), TX(3619)}), listed({Value(0.37), Value(0.05), TX(3592)}), listed({Value(0.36), Value(0.09), TX(3619)})})); t76302.next();) { const Value t76303 = listOf(t76302.now()); Value a3_38158 = element(t76303, 0.0); Value b2_38159 = element(t76303, 1.0); Value c3_38160 = element(t76303, 2.0);
(void)({ const Value t76304 = p2_38108; ({ const Value t76305[] = {a3_38158, add(Value(g_38111), b2_38159), Value(0.005), c3_38160, Value(0.0)}; invoke(t76304, NM(94), SITE(48480), t76305, uint32_t(5)); }); });
}
(void)f5021(p2_38108, x02_38102, W8_38100, g_38111, A3_38098, S37_38099);
(void)f5019(undefined, p2_38108, i_38095, at14_38110, g_38111, S37_38099, coat3_38096, A3_38098);
const Value t76306 = listOf(f5020(Value(1.1), 1.13, at14_38110, S37_38099, g_38111)); Value a2_38155 = element(t76306, 0.0); Value b_38156 = element(t76306, 1.0); const Value t76307 = listOf(f5020(Value(1.1), 0.1, at14_38110, S37_38099, g_38111)); Value c2_38157 = element(t76307, 0.0);
(void)({ const Value t76308 = p2_38108; ({ const Value t76309[] = {Value((num(a2_38155) - 0.006)), Value((g_38111 + (0.15 * S37_38099))), Value(0.012), Value(((num(b_38156) - g_38111) - (0.15 * S37_38099))), TX(3620), Value(0.0)}; invoke(t76308, NM(108), SITE(48481), t76309, uint32_t(6)); }); });
(void)({ const Value t76310 = p2_38108; ({ const Value t76311[] = {glue({TX(1626), a2_38155, TX(190), b_38156, TX(1508), Value((num(a2_38155) - 0.05)), TX(190), add(b_38156, Value(0.045)), TX(190), Value((num(a2_38155) - 0.045)), TX(190), add(b_38156, Value(0.008)), TX(1508), Value((num(a2_38155) - 0.04)), TX(190), Value((num(b_38156) - 0.01)), TX(190), a2_38155, TX(190), b_38156, TX(1508), add(a2_38155, Value(0.05)), TX(190), add(b_38156, Value(0.045)), TX(190), add(a2_38155, Value(0.045)), TX(190), add(b_38156, Value(0.008)), TX(1508), add(a2_38155, Value(0.04)), TX(190), Value((num(b_38156) - 0.01)), TX(190), a2_38155, TX(190), b_38156, TX(3552)}), TX(3621), TX(3622), Value(0.002)}; invoke(t76310, NM(768), SITE(48482), t76311, uint32_t(4)); }); });
(void)({ const Value t76312 = p2_38108; ({ const Value t76313[] = {a2_38155, b_38156, Value(0.008), TX(3623)}; invoke(t76312, NM(94), SITE(48483), t76313, uint32_t(4)); }); });
}
}
return undefined;
}
// put6 151283
Value f5037(Value id_38241, double x_38242, double y_38243, Value on13_38244, Value more7_38245, Value W8_38239) { Globals& G = *now_; 
const Value t76501 = listOf(({ const Value t76500 = ({ const Value t76499 = ({ Value t76492; t76492 = ({ const Value t76493 = more7_38245; if (t76493.none()) goto L76491; get(t76493, NM(160), SITE(48582)); }); L76491: t76492; }); truthy(t76499) ? t76499 : ({ Value t76498 = G.SIZE3_4655; element(t76498, ({ const Value t76497 = ({ Value t76495; t76495 = ({ const Value t76496 = more7_38245; if (t76496.none()) goto L76494; get(t76496, NM(2110), SITE(48583)); }); L76494: t76495; }); truthy(t76497) ? t76497 : id_38241; })); }); }); truthy(t76500) ? t76500 : listed({Value(0.3), Value(0.3)}); })); Value w_38246 = element(t76501, 0.0); Value h5_38247 = element(t76501, 1.0);
(void)({ const Value t76502 = W8_38239; ({ const Value t76503[] = {({ Obj* t76504 = object(7); t76504->put(NM(1), id_38241); t76504->put(NM(0), Value(x_38242)); t76504->put(NM(33), Value(y_38243)); t76504->put(NM(30), w_38246); t76504->put(NM(167), h5_38247); t76504->put(NM(81), on13_38244); copyInto(t76504, more7_38245); Value{t76504}; })}; invoke(t76502, NM(5), SITE(48584), t76503, uint32_t(1)); }); });
return undefined;
}
// function 151458
Value w5075(const Call& c) { (void)c;   const Value s2_38252 = c.fn->held_()[0];  Value p2_38328 = c[0]; 
return ({ const Value t76696 = p2_38328; ({ const Value t76697[] = {Value(0.04), Value(0.0), Value(function(w5076, "", 1, {s2_38252}, 2))}; invoke(t76696, NM(410), SITE(48700), t76697, uint32_t(3)); }); });
}
// function 151500
Value w5087(const Call& c) { (void)c;     Value p2_38363 = c[0]; 
{ double n3_38364 = 0.0;
for (; (n3_38364 < 11.0); (n3_38364 = (n3_38364 + 1.0))) {
{
double u_38365 = (n3_38364 * 0.62); double r_38366 = (0.075 - (n3_38364 * 0.006));
(void)({ const Value t76783 = p2_38363; ({ const Value t76784[] = {Value((std::cos(u_38365) * r_38366)), Value((std::sin(u_38365) * r_38366)), Value((0.022 - (n3_38364 * 0.0014))), TX(3729), TX(3730), Value(0.005)}; invoke(t76783, NM(94), SITE(48744), t76784, uint32_t(6)); }); });
}
} }
return undefined;
}
// man 152150
Value f5117(Value t_38492, Value who4_38493, Value keys3_38494, Value base9_38495) { Globals& G = *now_; if (missing(base9_38495)) base9_38495 = Value(object()); 
double n3_38496 = 0.0;
while ((({ double t77069 = (n3_38496 + 1.0); less(Value(t77069), lengthOf(keys3_38494, SITE(48964)), 0); }) && less(element(element(keys3_38494, (n3_38496 + 1.0)), 0.0), t_38492, 2))) {
(n3_38496 = (n3_38496 + 1.0));
}
const Value t77070 = listOf(element(keys3_38494, n3_38496)); Value t0_38497 = element(t77070, 0.0); Value x02_38498 = element(t77070, 1.0); Value pose3_38499 = element(t77070, 2.0); Value t77071 = element(t77070, 3.0); if (t77071.undef()) t77071 = Value(object()); Value o_38500 = t77071; Value nx_38501 = element(keys3_38494, (n3_38496 + 1.0)); Value m3_38502 = ({ Obj* t77072 = object(7); t77072->put(NM(891), who4_38493); t77072->put(NM(0), x02_38498); t77072->put(NM(95), pose3_38499); t77072->put(NM(104), Value((num(t_38492) - num(t0_38497)))); t77072->put(NM(96), Value(1.0)); copyInto(t77072, base9_38495); copyInto(t77072, o_38500); Value{t77072}; });
if (truthy(({ const Value t77073 = nx_38501; !truthy(t77073) ? t77073 : Value((std::fabs((num(element(nx_38501, 1.0)) - num(x02_38498))) > 0.02)); }))) {
{
Value u_38503 = (truthy(get(o_38500, NM(951), SITE(48965))) ? ({ const Value t77074[] = {t_38492, t0_38497, element(nx_38501, 0.0)}; call(G.S15_4683, undefined, t77074, uint32_t(3)); }) : ({ const Value t77075[] = {Value(({ double t77076 = (num(t_38492) - num(t0_38497)); (t77076 / (num(element(nx_38501, 0.0)) - num(t0_38497))); }))}; call(G.clamp33_4681, undefined, t77075, uint32_t(1)); }));
(void)({ const Value t77078 = ({ const Value t77077[] = {x02_38498, element(nx_38501, 1.0), u_38503}; call(G.mix20_4680, undefined, t77077, uint32_t(3)); }); set(m3_38502, NM(0), t77078, SITE(48966)); t77078; });
if (!truthy(get(o_38500, NM(951), SITE(48967)))) {
{
(void)({ const double t77080 = ({ double t77079 = ((num(get(m3_38502, NM(0), SITE(48968))) - num(x02_38498)) / 0.42); (t77079 * Jsign((num(element(nx_38501, 1.0)) - num(x02_38498)))); }); set(m3_38502, NM(93), Value(t77080), SITE(48969)); t77080; });
(void)({ const double t77081 = Jsign((num(element(nx_38501, 1.0)) - num(x02_38498))); set(m3_38502, NM(96), Value(t77081), SITE(48970)); t77081; });
if (truthy(get(o_38500, NM(513), SITE(48971)))) {
{
(void)({ const double t77082 = (-num(get(m3_38502, NM(96), SITE(48972)))); set(m3_38502, NM(96), Value(t77082), SITE(48973)); t77082; });
(void)({ const double t77083 = (-num(get(m3_38502, NM(93), SITE(48974)))); set(m3_38502, NM(93), Value(t77083), SITE(48975)); t77083; });
}
}
}
}
}
}
return m3_38502;
}
Value w5117(const Call& c) { (void)c;  return Value(f5117(c[0], c[1], c[2], c[3])); }
// function 152310
Value w5123(const Call& c) { Globals& G = *now_; (void)c;   const Value y_38533 = c.fn->held_()[0]; const double v_38532 = num(c.fn->held_()[1]);  Value p2_38539 = c[0]; 
(void)({ const Value t77129 = p2_38539; ({ const Value t77130[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t77129, NM(289), SITE(49010), t77130, uint32_t(3)); }); });
(void)({ const Value t77131[] = {p2_38539, Value(Jmax(0.14, (num(y_38533) - 0.035))), Value((0.4 + (0.4 * v_38532)))}; call(G.jack_1350, undefined, t77131, uint32_t(3)); });
(void)({ const Value t77132[] = {p2_38539, Value(Jmax(0.14, (num(y_38533) - 0.035)))}; call(G.wood3_4703, undefined, t77132, uint32_t(2)); });
return undefined;
}
// function 152821
Value w5184(const Call& c) { (void)c;     Value p3_38749 = c[0]; 
(void)({ const Value t77625 = p3_38749; ({ const Value t77626[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(3901), Value(1.0), Value(0.008)}; invoke(t77625, NM(108), SITE(49262), t77626, uint32_t(7)); }); });
(void)({ const Value t77627 = p3_38749; ({ const Value t77628[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1608), Value(1.0), Value(0.008)}; invoke(t77627, NM(108), SITE(49263), t77628, uint32_t(7)); }); });
(void)({ const Value t77629 = p3_38749; ({ const Value t77630[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(3900)}; invoke(t77629, NM(108), SITE(49264), t77630, uint32_t(5)); }); });
return undefined;
}
// function 154427
Value w5300(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39153 = c[0]; 
return ({ const Value t78885[] = {p2_39153, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4075), TX(3710)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4081), TX(4106)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4107), TX(3863)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4029), TX(4108)})})}; call(G.tins_1383, undefined, t78885, uint32_t(2)); });
}
// function 155614
Value w5391(const Call& c) { (void)c;   const Value t_39366 = c.fn->held_()[0]; const Value X_39362 = c.fn->held_()[1]; const Value u_39367 = c.fn->held_()[2];  Value p_39371 = c[0]; 
if (less(t_39366, Value(12.2), 1)) {
(void)({ const Value t79591 = p_39371; ({ const Value t79592[] = {add(X_39362, Value(1.5)), Value(0.0), Value(function(w5392, "", 1, {}, 2))}; invoke(t79591, NM(410), SITE(50261), t79592, uint32_t(3)); }); });
} else {
(void)({ const Value t79593 = p_39371; ({ const Value t79594[] = {X_39362, Value(0.19), Value(function(w5393, "", 1, {u_39367, t_39366}, 2))}; invoke(t79593, NM(410), SITE(50262), t79594, uint32_t(3)); }); });
}
return undefined;
}
// found 155678
Value f5402(Value c2_39400, Value d_39401) { Globals& G = *now_; 
const Value t79666 = c2_39400; needObject(t79666); Value P14_39402 = get(t79666, NM(614), SITE(50321)); Value G15_39403 = get(t79666, NM(404), SITE(50322)); Value w_39404 = ({ const Value t79667[] = {G15_39403}; call(G.screen4_4868, undefined, t79667, uint32_t(1)); }); Value y_39405 = ({ const Value t79668[] = {TX(2781), add(get(get(get(P14_39402, NM(6), SITE(50323)), NM(2181), SITE(50324)), NM(0), SITE(50325)), Value(0.4)), made(SHAPE(871), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t79668, uint32_t(3)); }); bool v_39406 = equal(get(d_39401, NM(117), SITE(50326)), TX(4236)); Value X_39407 = (equal(get(d_39401, NM(117), SITE(50330)), TX(2555)) ? add(get(G15_39403, NM(512), SITE(50327)), Value(0.75)) : Value(({ Value t79669 = add(element(w_39404, 0.0), Value(0.62)); Jmax(num(t79669), num(add(get(get(G15_39403, NM(336), SITE(50328)), NM(0), SITE(50329)), Value(0.1)))); })));
(void)({ const Value t79674 = ({ const Value t79672 = ({ const Value t79670 = y_39405; ({ const Value t79671[] = {TX(665), Value(1.5), made(SHAPE(98), {TX(614)})}; invoke(t79670, NM(904), SITE(50331), t79671, uint32_t(3)); }); }); ({ const Value t79673[] = {X_39407, Value(1.0), made(SHAPE(98), {TX(614)})}; invoke(t79672, NM(900), SITE(50332), t79673, uint32_t(3)); }); }); ({ const Value t79675[] = {Value((-1.0))}; invoke(t79674, NM(625), SITE(50333), t79675, uint32_t(1)); }); });
Value t0_39408 = get(y_39405, NM(104), SITE(50334));
(void)({ const Value t79680 = ({ const Value t79678 = ({ const Value t79676 = y_39405; ({ const Value t79677[] = {TX(3938), Value(0.9)}; invoke(t79676, NM(904), SITE(50335), t79677, uint32_t(2)); }); }); ({ const Value t79679[] = {TX(916), Value(40.0)}; invoke(t79678, NM(904), SITE(50336), t79679, uint32_t(2)); }); }); invoke(t79680, NM(65), SITE(50337), nullptr, uint32_t(0)); });
Value c1_39409 = add(t0_39408, Value(2.0)); Value c22_39410 = add(c1_39409, Value(3.4)); Value c3_39411 = add(c22_39410, Value(2.8)); Value len_39412 = add(c3_39411, Value(3.0)); Value l_39413 = ({ Value t79681 = made(SHAPE(872), {listed({TX(4237), TX(4238), TX(26), TX(4239)}), listed({TX(4240), TX(4241), TX(4242), TX(4243)}), listed({TX(4244), TX(4245), TX(4246), TX(4239)}), listed({TX(4247), TX(4248), TX(4249), TX(4239)})}); element(t79681, get(d_39401, NM(117), SITE(50338))); }); double hx7_39414 = (num(X_39407) - 0.39); double hy2_39415 = 1.24;
return made(SHAPE(865), {len_39412, listed({c1_39409, c22_39410, c3_39411}), Value(function(w5403, "view", 1, {c1_39409, c3_39411, P14_39402, c22_39410, Value(hx7_39414), Value(hy2_39415), d_39401, G15_39403}, 2)), Value(array()), ({ Arr* t79682 = array(2); t79682->push(listed({add(t0_39408, Value(0.8)), TX(684)})); spread(t79682, (v_39406 ? Value(array()) : listed({listed({add(c3_39411, Value(0.04)), TX(977)})}))); Value{t79682}; }), Value(function(w5404, "at", 1, {y_39405, t0_39408, w_39404, c3_39411, Value(v_39406), d_39401, G15_39403, Value(hx7_39414), Value(hy2_39415), l_39413, c22_39410}, 0))});
}
// function 155844
Value w5439(const Call& c) { (void)c;     Value p2_39534 = c[0]; 
for (Walk t79843(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t79843.next();) { Value a2_39535 = t79843.now();
(void)({ const Value t79844 = p2_39534; ({ const Value t79845[] = {listed({listed({Value((std::sin(num(a2_39535)) * 0.1)), Value((std::cos(num(a2_39535)) * 0.1))}), listed({Value((std::sin(num(a2_39535)) * 0.19)), Value((std::cos(num(a2_39535)) * 0.19))})}), TX(1657), Value(0.016)}; invoke(t79844, NM(168), SITE(50459), t79845, uint32_t(3)); }); });
}
return undefined;
}
// x 155912
Value f5466(Value t_39625, double hit2_39619) { Globals& G = *now_; 
return (less(t_39625, Value(hit2_39619), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_39625) / hit2_39619)), 1.35)) + 0.5)) : ({ const Value t79975[] = {Value(0.5), Value(0.0), ({ const Value t79976[] = {t_39625, Value(hit2_39619), Value((hit2_39619 + 0.35))}; call(G.S19_4850, undefined, t79976, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79975, uint32_t(3)); }));
}
// function 155926
Value w5472(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39637 = c[0]; 
return ({ const Value t80010[] = {p2_39637, Value(1.0)}; call(G.shadesOn_4857, undefined, t80010, uint32_t(2)); });
}
// passes 156124
Value f5531(Value G15_39796, double a2_39797, double b_39798, double c2_39799, double d_39800) { 
Value x02_39801 = get(G15_39796, NM(514), SITE(50817)); Value x12_39802 = get(G15_39796, NM(512), SITE(50818)); double go4_39803 = Jmin((num(get(G15_39796, NM(11), SITE(50819))) * 0.74), (2.35 * (b_39798 - a2_39797))); double top2_39804 = Jmin(({ Value t80366 = get(G15_39796, NM(407), SITE(50820)); (num(t80366) - (truthy(get(G15_39796, NM(1115), SITE(50821))) ? 0.3 : 0.2)); }), 1.72); double low9_39805 = Jmax(num(add(get(G15_39796, NM(508), SITE(50822)), Value(0.16))), 0.5); double m3_39806 = ((top2_39804 + low9_39805) / 2.0); Value tall_39807 = (less(get(G15_39796, NM(407), SITE(50824)), Value(2.1), 1) ? Value(2.0) : add(get(G15_39796, NM(407), SITE(50823)), Value(0.3))); Value from3_39808 = add(x02_39801, Value((equal(get(G15_39796, NM(9), SITE(50827)), TX(1276)) ? (num(get(G15_39796, NM(11), SITE(50825))) * 0.29) : ((num(get(G15_39796, NM(11), SITE(50826))) - go4_39803) * 0.1)))); double back4_39809 = (num(x12_39802) - (go4_39803 * 0.98));
return made(SHAPE(919), {Value(top2_39804), Value(low9_39805), Value(function(w5532, "at", 1, {Value(b_39798), Value(a2_39797), from3_39808, Value(go4_39803), Value(top2_39804), G15_39796, x02_39801, x12_39802, tall_39807, Value(m3_39806), Value(c2_39799), Value(d_39800), Value(back4_39809), Value(low9_39805)}, 0))});
}
// sheet9 156179
Value f5538(Value p_39850, Value G15_39831, Value t_39843, double D9_39836, double A3_39833) { 
double a2_39851 = (num(get(G15_39831, NM(514), SITE(50879))) - 0.5); Value b_39852 = add(get(G15_39831, NM(512), SITE(50880)), Value(0.55)); double h4_39853 = Jmax(2.6, num(add(get(G15_39831, NM(407), SITE(50881)), Value(0.4))));
(void)({ const Value t80410 = p_39850; ({ const Value t80411[] = {Value(a2_39851), Value(0.01), Value((num(b_39852) - a2_39851)), Value(h4_39853), TX(4323), TX(4324), Value(0.0), Value(0.01)}; invoke(t80410, NM(108), SITE(50882), t80411, uint32_t(8)); }); });
{ double x_39854 = (a2_39851 + 0.22); double n3_39855 = 0.0;
for (; less(Value(x_39854), b_39852, 0); (void)(x_39854 = (x_39854 + 0.31)), (n3_39855 = (n3_39855 + 1.0))) {
(void)({ const Value t80413 = p_39850; ({ const Value t80414[] = {listed({listed({Value(x_39854), Value(h4_39853)}), listed({Value(({ double t80417 = ({ double t80415 = x_39854; (t80415 + (0.05 * std::sin((n3_39855 * 2.3)))); }); (t80417 + ((less(t_39843, Value(D9_39836), 0) && less(t_39843, Value(A3_39833), 1)) ? (0.012 * std::sin(({ double t80416 = (num(t_39843) * 5.0); (t80416 + n3_39855); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_39855) & i32(1.0))) ? TX(4325) : TX(4326)), Value(0.016)}; invoke(t80413, NM(168), SITE(50883), t80414, uint32_t(3)); }); });
} }
{ double x_39856 = (a2_39851 + 0.1);
for (; less(Value(x_39856), b_39852, 0); (void)(x_39856 = (x_39856 + 0.72))) {
(void)({ const Value t80419 = p_39850; ({ const Value t80420[] = {Value(x_39856), Value((h4_39853 - 0.02)), Value(function(w5539, "", 1, {}, 2)), Value((0.06 * std::sin((x_39856 * 5.0))))}; invoke(t80419, NM(410), SITE(50884), t80420, uint32_t(4)); }); });
} }
return undefined;
}
Value w5538(const Call& c) { (void)c; const Value G15_39831 = c.fn->held_()[0]; const Value t_39843 = c.fn->held_()[1]; const double D9_39836 = num(c.fn->held_()[2]); const double A3_39833 = num(c.fn->held_()[3]); return Value(f5538(c[0], G15_39831, t_39843, D9_39836, A3_39833)); }
// function 156667
Value w5642(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_40267 = c.fn->held_()[0]; const bool a2_40264 = truthy(c.fn->held_()[1]); const Value i1_40249 = c.fn->held_()[2]; const Value t_40263 = c.fn->held_()[3]; const Value i2_40250 = c.fn->held_()[4]; const Value H1_40251 = c.fn->held_()[5]; const Value H22_40255 = c.fn->held_()[6]; const Value c2_40247 = c.fn->held_()[7]; const Value G15_40248 = c.fn->held_()[8];  Value p_40274 = c[0]; 
return ({ const Value t81154 = h4_40267; ({ const Value t81155[] = {p_40274, (a2_40264 ? i1_40249 : (less(t_40263, Value(7.15), 0) ? i2_40250 : ({ 0.0; undefined; }))), made(SHAPE(968), {Value((0.04 * std::sin((num(t_40263) * 4.0)))), (a2_40264 ? H1_40251 : H22_40255), Value(((a2_40264 && equal(get(c2_40247, NM(891), SITE(51289)), TX(2785))) && equal(i1_40249, ({ const Value t81156[] = {get(G15_40248, NM(92), SITE(51290))}; call(G.bodyOf_161, undefined, t81156, uint32_t(1)); }))))})}; invoke(t81154, NM(279), SITE(51291), t81155, uint32_t(3)); }); });
}
// make5 156700
Value f5652(Value id_40310, Value c2_40311) { Globals& G = *now_; 
if (truthy(({ const Value t81210 = ({ const bool t81208 = equal(id_40310, TX(3787)); !t81208 ? Value(t81208) : get(c2_40311, NM(529), SITE(51321)); }); !truthy(t81210) ? t81210 : ({ const Value t81209[] = {get(get(c2_40311, NM(529), SITE(51322)), NM(92), SITE(51323))}; call(G.stubs_1430, undefined, t81209, uint32_t(1)); }); }))) {
(void)(id_40310 = TX(4370));
}
Value G15_40312 = get(c2_40311, NM(404), SITE(51324)); Value own8_40313 = ({ Value t81212; t81212 = ({ const Value t81214 = ({ Value t81213 = G.OWN9_4889; element(t81213, get(c2_40311, NM(398), SITE(51325))); }); if (t81214.none()) goto L81211; const Value t81215 = get(t81214, NM(1927), SITE(51326)); if (t81215.none()) goto L81211; ({ const Value t81216[] = {id_40310, c2_40311, G.ACTS2_4925}; call(t81215, t81214, t81216, uint32_t(3)); }); }); L81211: t81212; });
if (truthy(own8_40313)) {
return own8_40313;
}
if (truthy(get(G15_40312, NM(1115), SITE(51327)))) {
{
if (truthy(({ const Value t81217 = listed({TX(1101), TX(2626), TX(2627), TX(3786), TX(2625)}); ({ const Value t81218[] = {id_40310}; invoke(t81217, NM(249), SITE(51328), t81218, uint32_t(1)); }); }))) {
return f5584(c2_40311, id_40310);
}
if (truthy(({ const Value t81219 = listed({TX(4370), TX(2370), TX(2360), TX(3787), TX(4375)}); ({ const Value t81220[] = {id_40310}; invoke(t81219, NM(249), SITE(51329), t81220, uint32_t(1)); }); }))) {
return ({ Obj* t81221 = object(2); copyInto(t81221, f5584(c2_40311, TX(3786))); t81221->put(NM(213), listed({listed({Value(1.0), get(c2_40311, NM(891), SITE(51330)), ({ const Value t81223 = ({ Value t81222 = made(SHAPE(972), {TX(2360), TX(2370), TX(3787), TX(4370)}); element(t81222, id_40310); }); truthy(t81223) ? t81223 : TX(4370); })})})); Value{t81221}; });
}
if (equal(id_40310, TX(2641))) {
{
Value a2_40314 = f5584(c2_40311, TX(1101));
return ({ Obj* t81224 = object(9); copyInto(t81224, a2_40314); t81224->put(NM(1), TX(2641)); t81224->put(NM(356), Value(1.0)); t81224->put(NM(11), Value(8.6)); t81224->put(NM(77), listed({Value(0.0), Value(8.6)})); t81224->put(NM(213), listed({listed({Value(0.8), get(c2_40311, NM(891), SITE(51331)), TX(2641)}), listed({Value(6.6), get(c2_40311, NM(891), SITE(51332)), TX(3940)})})); t81224->put(NM(914), listed({Value(5.6), Value(6.2)})); t81224->put(NM(2132), ({ Arr* t81225 = array(1); spread(t81225, ({ const Value t81228 = ({ const Value t81226 = get(a2_40314, NM(2132), SITE(51333)); ({ const Value t81227[] = {Value(function(w5653, "", 1, {}, 2))}; invoke(t81226, NM(4), SITE(51334), t81227, uint32_t(1)); }); }); ({ const Value t81229[] = {Value(function(w5654, "", 1, {}, 2))}; invoke(t81228, NM(41), SITE(51335), t81229, uint32_t(1)); }); })); Value{t81225}; })); t81224->put(NM(6), Value(function(w5655, "at", 1, {a2_40314, c2_40311}, 2))); Value{t81224}; });
}
}
}
}
return ({ const Value t81232 = ({ const Value t81231 = ({ Value t81230 = G.ACTS2_4925; element(t81230, id_40310); }); truthy(t81231) ? t81231 : get(G.ACTS2_4925, NM(2138), SITE(51336)); }); ({ const Value t81233[] = {c2_40311}; call(t81232, undefined, t81233, uint32_t(1)); }); });
}
// function 156709
Value w5653(const Call& c) { (void)c;     Value q2_40315 = c[0]; 
return Value(less(element(q2_40315, 0.0), Value(4.0), 0));
}
// function 159207
Value w5702(const Call& c) { (void)c;   const Value G15_40554 = c.fn->held_()[0]; const Value d_40552 = c.fn->held_()[1]; const Value t_40567 = c.fn->held_()[2];  Value p2_40576 = c[0]; 
return f5678(p2_40576, G15_40554, get(d_40552, NM(200), SITE(51695)), t_40567);
}
// view 159322
Value w5735(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_40676 = c.fn->held_()[0]; const Value a2_40678 = c.fn->held_()[1];  Value t_40687 = c[0]; 
return listed({({ const Value t81881[] = {Value((num(add(add(get(G15_40676, NM(514), SITE(51847)), a2_40678), Value(1.4))) / 2.0)), add(a2_40678, Value(0.25)), ({ const Value t81882[] = {t_40687, Value(1.5), Value(3.0)}; call(G.S35_5020, undefined, t81882, uint32_t(3)); })}; call(G.mix31_5017, undefined, t81881, uint32_t(3)); }), Value(1.25), ({ const Value t81883[] = {Value(1.2), Value(1.6), ({ const Value t81884[] = {t_40687, Value(1.5), Value(3.0)}; call(G.S35_5020, undefined, t81884, uint32_t(3)); })}; call(G.mix31_5017, undefined, t81883, uint32_t(3)); })});
}
// function 167014
Value w5810(const Call& c) { (void)c;   const Value t_40998 = c.fn->held_()[0];  Value r_41005 = c[0]; Value g_41006 = c[1]; 
return Value(({ double t82570 = (num(r_41005) * num(get(t_40998, NM(2082), SITE(52365)))); (t82570 * num(({ const Value t82569 = element(get(t_40998, NM(2263), SITE(52366)), g_41006); !t82569.none() ? t82569 : Value(1.0); }))); }));
}
// ground 817
Value w6004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_41569 = c[0]; Value X_41570 = c[1]; Value eye4_41571 = c[2]; Value k_41572 = c[3]; Value w_41573 = c[4]; Value y02_41574 = c[5]; Value y12_41575 = c[6]; Value col_41576 = c[7]; Value t85057 = c[8]; if (t85057.undef()) t85057 = Value(6.0); Value n3_41577 = t85057; 
double v_41578 = std::fabs(num(get(self, NM(150), SITE(54968)))); Value q2_41579 = ({ const Value t85058[] = {Value(v_41578), Value(8.0), Value(30.0)}; call(G.ease_28, undefined, t85058, uint32_t(3)); });
if ((!truthy(get(self, NM(1437), SITE(54969))) || less(q2_41579, Value(0.02), 0))) {
return undefined;
}
double sm_41580 = (v_41578 * 0.03);
(void)({ const Value t85059 = col_41576; set(c2_41569, NM(140), t85059, SITE(54970)); t85059; });
(void)({ const double t85060 = 1.0; set(c2_41569, NM(144), Value(t85060), SITE(54971)); t85060; });
(void)({ const Value t85061 = c2_41569; const Value t85063 = get(t85061, NM(163), SITE(54972)); const double t85064 = (num(t85063) * num(q2_41579)); set(t85061, NM(163), Value(t85064), SITE(54973)); t85064; });
(void)({ const Value t85065 = c2_41569; invoke(t85065, NM(141), SITE(54974), nullptr, uint32_t(0)); });
{ double e_41581 = 0.0;
for (; less(Value(e_41581), n3_41577, 0); (e_41581 = (e_41581 + 1.0))) {
{
Value y_41582 = ({ const Value t85067[] = {y02_41574, y12_41575, Value(((e_41581 + 0.5) / num(n3_41577)))}; call(G.mix_26, undefined, t85067, uint32_t(3)); }); double gap3_41583 = (6.0 + (1.7 * e_41581));
{ double i_41584 = (std::floor(((num(eye4_41571) - sm_41580) / gap3_41583)) - 1.0);
for (; ({ double t85069 = (i_41584 * gap3_41583); less(Value(t85069), add(add(eye4_41571, Value((num(w_41573) / num(k_41572)))), Value(sm_41580)), 0); }); (i_41584 = (i_41584 + 1.0))) {
{
Value r_41585 = ({ const Value t85070[] = {Value(77.0), Value((1600.0 + e_41581)), Value(i_41584)}; call(G.hash_29, undefined, t85070, uint32_t(3)); });
if (less(r_41585, Value(0.55), 1)) {
continue;
}
double m3_41586 = (({ double t85071 = i_41584; (t85071 + (num(r_41585) / 0.55)); }) * gap3_41583); double l_41587 = (0.2 + (sm_41580 * (0.4 + (0.77 * num(({ const Value t85072[] = {Value(78.0), Value((1600.0 + e_41581)), Value(i_41584)}; call(G.hash_29, undefined, t85072, uint32_t(3)); }))))));
(void)({ const Value t85073 = c2_41569; ({ const Value t85074[] = {({ const Value t85075[] = {Value((m3_41586 - l_41587))}; call(X_41570, undefined, t85075, uint32_t(1)); }), y_41582}; invoke(t85073, NM(148), SITE(54975), t85074, uint32_t(2)); }); });
(void)({ const Value t85076 = c2_41569; ({ const Value t85077[] = {({ const Value t85078[] = {Value((m3_41586 + l_41587))}; call(X_41570, undefined, t85078, uint32_t(1)); }), y_41582}; invoke(t85076, NM(147), SITE(54976), t85077, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t85079 = c2_41569; invoke(t85079, NM(145), SITE(54977), nullptr, uint32_t(0)); });
(void)({ const Value t85080 = c2_41569; const Value t85082 = get(t85080, NM(163), SITE(54978)); const double t85083 = (num(t85082) / num(q2_41579)); set(t85080, NM(163), Value(t85083), SITE(54979)); t85083; });
return undefined;
}
// function 1588
Value w6071(const Call& c) { (void)c;     Value a2_42014 = c[0]; Value i_42015 = c[1]; 
return add(a2_42014, Value((truthy(get(i_42015, NM(97), SITE(55869))) ? 0.72 : 1.0)));
}
// function 1732
Value w6100(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_42100 = num(c.fn->held_()[0]); const Value b_42117 = c.fn->held_()[1]; const double fs_42103 = num(c.fn->held_()[2]); const Value cw_42099 = c.fn->held_()[3]; const Value row7_42098 = c.fn->held_()[4]; const Value h4_42096 = c.fn->held_()[5]; const double L3_42097 = num(c.fn->held_()[6]); const Value w_42095 = c.fn->held_()[7]; const double y02_42101 = num(c.fn->held_()[8]);  Value c2_42118 = c[0]; Value i_42119 = c[1]; 
const Value t86205 = listOf(f6095(i_42119, row7_42098, cw_42099, h4_42096, ch2_42100, L3_42097, w_42095, y02_42101)); Value px3_42120 = element(t86205, 0.0); Value py2_42121 = element(t86205, 1.0); double y_42122 = (num(add(py2_42121, Value(ch2_42100))) - 9.0);
(void)({ const Value t86206[] = {b_42117, element(c2_42118, 1.0), px3_42120, Value(((y_42122 - (fs_42103 * 0.82)) - 9.0)), Value(13.0)}; call(G.label_134, undefined, t86206, uint32_t(5)); });
(void)({ const Value t86208 = ({ const Value t86207[] = {Value(12.0)}; call(G.F_115, undefined, t86207, uint32_t(1)); }); set(b_42117, NM(48), t86208, SITE(56030)); t86208; });
(void)({ const Value t86209 = get(G.C_114, NM(218), SITE(56031)); set(b_42117, NM(49), t86209, SITE(56032)); t86209; });
(void)({ const Value t86210 = TX(32); set(b_42117, NM(52), t86210, SITE(56033)); t86210; });
(void)({ const Value t86211 = b_42117; ({ const Value t86212[] = {element(c2_42118, 2.0), Value((num(add(px3_42120, cw_42099)) - 2.0)), Value((y_42122 - 6.0))}; invoke(t86211, NM(53), SITE(56034), t86212, uint32_t(3)); }); });
(void)({ const Value t86213 = TX(35); set(b_42117, NM(52), t86213, SITE(56035)); t86213; });
(void)({ const Value t86214 = get(G.C_114, NM(204), SITE(56036)); set(b_42117, NM(49), t86214, SITE(56037)); t86214; });
(void)({ const Value t86215 = b_42117; ({ const Value t86216[] = {px3_42120, Value(y_42122), cw_42099, Value(2.0)}; invoke(t86215, NM(243), SITE(56038), t86216, uint32_t(4)); }); });
{ double k_42123 = 0.0;
for (; (k_42123 <= 10.0); (k_42123 = (k_42123 + 1.0))) {
{
(void)({ const Value t86218 = (truthy(Jmod(k_42123, 5.0)) ? TX(4964) : TX(4965)); set(b_42117, NM(49), t86218, SITE(56039)); t86218; });
(void)({ const Value t86219 = b_42117; ({ const Value t86220[] = {add(px3_42120, Value((({ double t86221 = (num(cw_42099) - 1.0); (t86221 * k_42123); }) / 10.0))), Value((y_42122 + 2.0)), Value(1.0), Value((truthy(Jmod(k_42123, 5.0)) ? 2.0 : 4.0))}; invoke(t86219, NM(243), SITE(56040), t86220, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 1956
Value w6129(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value X_42275 = c.fn->held_()[0]; const Value h4_42272 = c.fn->held_()[1]; const double foot7_42273 = num(c.fn->held_()[2]); const Value w_42271 = c.fn->held_()[3]; const double H6_42274 = num(c.fn->held_()[4]); const Value hi_42276 = c.fn->held_()[5];  Value b_42280 = c[0]; 
double step4_42281 = (less(get(get(self, NM(912), SITE(56331)), NM(1811), SITE(56332)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(912), SITE(56329)), NM(1811), SITE(56330)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(912), SITE(56327)), NM(1811), SITE(56328)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_42282 = step4_42281;
for (; ({ double t86560 = r_42282; less(Value(t86560), get(self, NM(2509), SITE(56333)), 0); }); (void)(r_42282 = (r_42282 + step4_42281))) {
{
(void)({ const Value t86561 = TX(1476); set(b_42280, NM(49), t86561, SITE(56334)); t86561; });
(void)({ const Value t86562 = b_42280; ({ const Value t86563[] = {({ const Value t86564[] = {Value(r_42282)}; call(X_42275, undefined, t86564, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_42272) - foot7_42273))}; invoke(t86562, NM(243), SITE(56335), t86563, uint32_t(4)); }); });
bool edge5_42283 = ({ Value t86566 = ({ const Value t86565[] = {Value(r_42282)}; call(X_42275, undefined, t86565, uint32_t(1)); }); less(t86566, Value((num(w_42271) - 14.0)), 1); });
(void)({ const Value t86567[] = {b_42280, add(({ const Value t86568 = Value((r_42282 / 1000.0)); invoke(t86568, NM(968), SITE(56336), nullptr, uint32_t(0)); }), TX(2368)), (edge5_42283 ? Value((num(w_42271) - 1.0)) : ({ const Value t86569[] = {Value(r_42282)}; call(X_42275, undefined, t86569, uint32_t(1)); })), Value((num(h4_42272) - 3.0)), Value(11.0), get(G.C_114, NM(218), SITE(56337)), (edge5_42283 ? TX(32) : TX(34))}; call(G.label_134, undefined, t86567, uint32_t(7)); });
}
} }
(void)({ const Value t86570 = TX(4988); set(b_42280, NM(49), t86570, SITE(56338)); t86570; });
(void)({ const Value t86571 = b_42280; ({ const Value t86572[] = {({ const Value t86573[] = {get(get(self, NM(912), SITE(56339)), NM(1811), SITE(56340))}; call(X_42275, undefined, t86573, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_42272) - foot7_42273))}; invoke(t86571, NM(243), SITE(56341), t86572, uint32_t(4)); }); });
(void)({ const Value t86574 = listed({TX(4908), TX(4910)}); ({ const Value t86575[] = {Value(function(w6130, "", 2, {Value(H6_42274), b_42280, w_42271, X_42275, hi_42276, self}, 2))}; invoke(t86574, NM(12), SITE(56342), t86575, uint32_t(1)); }); });
return undefined;
}
// live 2892
Value w6211(const Call& c) { (void)c; Value self = c.self;  const Value water5_42353 = c.fn->held_()[0]; const Value fuel2_42354 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2]; const Value clamp52_42350 = c.fn->held_()[3]; const Value SANS3_42361 = c.fn->held_()[4]; const Value SOFT7_42365 = c.fn->held_()[5]; const Value U2_42359 = c.fn->held_()[6];  Value p_42802 = c[0]; Value S37_42803 = c[1]; Value D9_42804 = c[2]; Value v_42805 = c[3]; 
Value t_42806 = get(v_42805, NM(104), SITE(57127)); Value N8_42807 = TX(5340); Value hub2_42808 = TX(5341);
(void)({ const Value t87882 = listed({({ const Value t87880[] = {t_42806}; call(water5_42353, undefined, t87880, uint32_t(1)); }), ({ const Value t87881[] = {t_42806, D9_42804}; call(fuel2_42354, undefined, t87881, uint32_t(2)); })}); ({ const Value t87883[] = {Value(function(w6212, "", 2, {p_42802, clk2_42348, clamp52_42350, N8_42807, hub2_42808, self}, 2))}; invoke(t87882, NM(12), SITE(57128), t87883, uint32_t(1)); }); });
(void)({ const Value t87889 = listed({listed({TX(5342), ({ const Value t87884 = get(v_42805, NM(81), SITE(57129)); !truthy(t87884) ? t87884 : Value(!truthy(get(t_42806, NM(2273), SITE(57130)))); })}), listed({TX(5342), ({ const Value t87887 = ({ const Value t87885 = get(v_42805, NM(81), SITE(57131)); !truthy(t87885) ? t87885 : get(t_42806, NM(2273), SITE(57132)); }); !truthy(t87887) ? t87887 : Value(less(({ const Value t87886 = get(t_42806, NM(2511), SITE(57133)); truthy(t87886) ? t87886 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5068), ({ const Value t87888 = get(v_42805, NM(81), SITE(57134)); !truthy(t87888) ? t87888 : Value(!!truthy(get(t_42806, NM(2535), SITE(57135)))); })}), listed({TX(5342), Value(!!truthy(get(t_42806, NM(527), SITE(57136))))})}); ({ const Value t87890[] = {Value(function(w6213, "", 2, {p_42802}, 2))}; invoke(t87889, NM(12), SITE(57137), t87890, uint32_t(1)); }); });
(void)f6146(p_42802, get(v_42805, NM(881), SITE(57138)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT7_42365);
(void)({ const Value t87891 = p_42802; ({ const Value t87892[] = {get(v_42805, NM(57), SITE(57139)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t87893 = v_42805; ({ const Value t87894[] = {TX(5330), TX(5343)}; invoke(t87893, NM(205), SITE(57140), t87894, uint32_t(2)); }); }), ({ Obj* t87895 = object(2); copyInto(t87895, SANS3_42361); t87895->put(NM(2493), Value(14.0)); Value{t87895}; })}; invoke(t87891, NM(2521), SITE(57141), t87892, uint32_t(6)); }); });
for (Walk t87896(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t87898 = p_42802; ({ const Value t87899[] = {S37_42803, get(v_42805, NM(28), SITE(57142))}; invoke(t87898, NM(1370), SITE(57143), t87899, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t87900[] = {Value(((-126.0) + (252.0 * num(f6151(v_42805, f6147(D9_42804), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t87900, uint32_t(1)); })})})); t87896.next();) { const Value t87897 = listOf(t87896.now()); Value X_42816 = element(t87897, 0.0); Value y_42817 = element(t87897, 1.0); Value L3_42818 = element(t87897, 2.0); Value w_42819 = element(t87897, 3.0);
{
(void)({ const Value t87901 = p_42802; ({ const Value t87902[] = {X_42816, y_42817, w_42819, TX(5047), L3_42818, Value(4.0), N8_42807, Value(6.0)}; invoke(t87901, NM(527), SITE(57144), t87902, uint32_t(8)); }); });
(void)({ const Value t87903 = p_42802; ({ const Value t87904[] = {X_42816, y_42817, Value(11.0), hub2_42808}; invoke(t87903, NM(215), SITE(57145), t87904, uint32_t(4)); }); });
(void)({ const Value t87905 = p_42802; ({ const Value t87906[] = {X_42816, y_42817, Value(11.0), Value(0.9), TX(4386)}; invoke(t87905, NM(313), SITE(57146), t87906, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3550
Value w6267(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_42352 = c.fn->held_()[0]; const Value water5_42353 = c.fn->held_()[1]; const Value oilP2_42351 = c.fn->held_()[2]; const Value clamp52_42350 = c.fn->held_()[3]; const Value press3_42355 = c.fn->held_()[4]; const Value fuel2_42354 = c.fn->held_()[5]; const Value clk2_42348 = c.fn->held_()[6]; const Value SANS3_42361 = c.fn->held_()[7]; const Value SOFT7_42365 = c.fn->held_()[8]; const Value U2_42359 = c.fn->held_()[9];  Value p_43221 = c[0]; Value S37_43222 = c[1]; Value D9_43223 = c[2]; Value v_43224 = c[3]; 
Value t_43225 = get(v_43224, NM(104), SITE(57722)); Value N8_43226 = TX(5524); Value hub2_43227 = TX(238);
(void)({ const Value t88917 = listed({({ const Value t88911[] = {t_43225}; call(oilT2_42352, undefined, t88911, uint32_t(1)); }), ({ const Value t88912[] = {t_43225}; call(water5_42353, undefined, t88912, uint32_t(1)); }), ({ const Value t88913[] = {t_43225}; call(oilP2_42351, undefined, t88913, uint32_t(1)); }), ({ const Value t88914[] = {({ const Value t88915[] = {t_43225, D9_43223}; call(press3_42355, undefined, t88915, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp52_42350, undefined, t88914, uint32_t(3)); }), ({ const Value t88916[] = {t_43225, D9_43223}; call(fuel2_42354, undefined, t88916, uint32_t(2)); })}); ({ const Value t88918[] = {Value(function(w6268, "", 2, {p_43221, clk2_42348, clamp52_42350, N8_43226, hub2_43227, self}, 2))}; invoke(t88917, NM(12), SITE(57723), t88918, uint32_t(1)); }); });
(void)({ const Value t88924 = listed({listed({TX(5342), ({ const Value t88919 = get(v_43224, NM(81), SITE(57724)); !truthy(t88919) ? t88919 : Value(!truthy(get(t_43225, NM(2273), SITE(57725)))); })}), listed({TX(5342), ({ const Value t88922 = ({ const Value t88920 = get(v_43224, NM(81), SITE(57726)); !truthy(t88920) ? t88920 : get(t_43225, NM(2273), SITE(57727)); }); !truthy(t88922) ? t88922 : Value(less(({ const Value t88921 = get(t_43225, NM(2511), SITE(57728)); truthy(t88921) ? t88921 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5068), ({ const Value t88923 = get(v_43224, NM(81), SITE(57729)); !truthy(t88923) ? t88923 : Value(!!truthy(get(t_43225, NM(2535), SITE(57730)))); })}), listed({TX(5342), Value(!!truthy(get(t_43225, NM(527), SITE(57731))))})}); ({ const Value t88925[] = {Value(function(w6269, "", 2, {p_43221}, 2))}; invoke(t88924, NM(12), SITE(57732), t88925, uint32_t(1)); }); });
(void)f6146(p_43221, get(v_43224, NM(881), SITE(57733)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT7_42365);
(void)({ const Value t88926 = p_43221; ({ const Value t88927[] = {get(v_43224, NM(57), SITE(57734)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t88928 = v_43224; ({ const Value t88929[] = {TX(5282), TX(5467)}; invoke(t88928, NM(205), SITE(57735), t88929, uint32_t(2)); }); }), ({ Obj* t88930 = object(2); copyInto(t88930, SANS3_42361); t88930->put(NM(2493), Value(15.0)); Value{t88930}; })}; invoke(t88926, NM(2521), SITE(57736), t88927, uint32_t(6)); }); });
for (Walk t88931(listed({listed({Value((-58.0)), ({ const Value t88933[] = {Value(((-125.0) + (250.0 * num(f6151(v_43224, f6147(D9_43223), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t88933, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t88934 = p_43221; ({ const Value t88935[] = {S37_43222, get(v_43224, NM(28), SITE(57737))}; invoke(t88934, NM(1370), SITE(57738), t88935, uint32_t(2)); }); })})})); t88931.next();) { const Value t88932 = listOf(t88931.now()); Value X_43239 = element(t88932, 0.0); Value w_43240 = element(t88932, 1.0);
{
(void)({ const Value t88936 = p_43221; ({ const Value t88937[] = {X_43239, Value(4.0), w_43240, TX(5047), Value(51.0), Value(2.8), N8_43226, Value(0.0)}; invoke(t88936, NM(527), SITE(57739), t88937, uint32_t(8)); }); });
(void)({ const Value t88938 = p_43221; ({ const Value t88939[] = {X_43239, Value(4.0), Value(9.6), hub2_43227}; invoke(t88938, NM(215), SITE(57740), t88939, uint32_t(4)); }); });
(void)({ const Value t88940 = p_43221; ({ const Value t88941[] = {X_43239, Value(4.0), Value(9.6), Value(0.9), TX(5525)}; invoke(t88940, NM(313), SITE(57741), t88941, uint32_t(5)); }); });
}
}
return undefined;
}
// line 4952
Value w6348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_43799 = c[0]; Value w_43800 = c[1]; Value q2_43801 = restArgs(c, 2); 
Value x_43802 = get(self, NM(0), SITE(58413));
(void)({ const Value t90079 = c2_43799; set(x_43802, NM(140), t90079, SITE(58414)); t90079; });
(void)({ const Value t90080 = w_43800; set(x_43802, NM(144), t90080, SITE(58415)); t90080; });
(void)({ const Value t90081 = x_43802; invoke(t90081, NM(141), SITE(58416), nullptr, uint32_t(0)); });
(void)({ const Value t90082 = x_43802; ({ const Value t90083[] = {element(q2_43801, 0.0), element(q2_43801, 1.0)}; invoke(t90082, NM(148), SITE(58417), t90083, uint32_t(2)); }); });
{ double i_43803 = 2.0;
for (; ({ double t90085 = i_43803; less(Value(t90085), lengthOf(q2_43801, SITE(58418)), 0); }); (void)(i_43803 = (i_43803 + 2.0))) {
(void)({ const Value t90086 = x_43802; ({ const Value t90087[] = {element(q2_43801, i_43803), element(q2_43801, (i_43803 + 1.0))}; invoke(t90086, NM(147), SITE(58419), t90087, uint32_t(2)); }); });
} }
(void)({ const Value t90088 = x_43802; invoke(t90088, NM(145), SITE(58420), nullptr, uint32_t(0)); });
return undefined;
}
// ticks 5152
Value w6370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_43922 = c[0]; Value r_43923 = c[1]; Value t90310 = c[2]; if (t90310.undef()) t90310 = Value(object()); const Value t90311 = t90310; needObject(t90311); Value t90312 = get(t90311, NM(2532), SITE(58566)); if (t90312.undef()) t90312 = Value(10.0); Value div_43924 = t90312; Value t90313 = get(t90311, NM(528), SITE(58567)); if (t90313.undef()) t90313 = Value(5.0); Value mid6_43925 = t90313; Value t90314 = get(t90311, NM(154), SITE(58568)); if (t90314.undef()) t90314 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L3_43926 = t90314; Value t90315 = get(t90311, NM(749), SITE(58569)); if (t90315.undef()) t90315 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W8_43927 = t90315; Value t90316 = get(t90311, NM(110), SITE(58570)); if (t90316.undef()) t90316 = listed({TX(1348), TX(1348), TX(5645)}); Value c2_43928 = t90316; Value red_43929 = get(t90311, NM(1080), SITE(58571)); Value dots2_43930 = get(t90311, NM(804), SITE(58572)); Value t90317 = get(t90311, NM(80), SITE(58573)); if (t90317.undef()) t90317 = Value(0.0); Value from3_43931 = t90317; 
Value x_43932 = get(self, NM(0), SITE(58574)); double st4_43933 = (num(get(S37_43922, NM(2542), SITE(58575))) / num(div_43924));
{ double i_43934 = 0.0;
for (; ({ double t90319 = (i_43934 * st4_43933); less(Value(t90319), add(get(S37_43922, NM(260), SITE(58576)), Value(1.0)), 2); }); (i_43934 = (i_43934 + 1.0))) {
{
double v_43935 = (i_43934 * st4_43933); double b_43936 = ((Jmod(i_43934, num(div_43924)) == 0.0) ? 0.0 : ((Jmod(i_43934, num(mid6_43925)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L3_43926, b_43936)) || less(Value(v_43935), from3_43931, 0))) {
continue;
}
Value a2_43937 = ({ const Value t90320 = self; ({ const Value t90321[] = {S37_43922, Value(v_43935)}; invoke(t90320, NM(1370), SITE(58577), t90321, uint32_t(2)); }); }); double C1_43938 = std::cos(num(a2_43937)); double S110_43939 = std::sin(num(a2_43937)); Value col_43940 = (truthy(({ const Value t90322 = red_43929; !truthy(t90322) ? t90322 : Value((v_43935 >= (num(get(S37_43922, NM(1080), SITE(58578))) - 1.0))); })) ? red_43929 : element(c2_43928, b_43936));
if (truthy(({ const Value t90323 = dots2_43930; !truthy(t90323) ? t90323 : Value(b_43936); }))) {
(void)({ const Value t90324 = self; ({ const Value t90325[] = {({ Value t90326 = get(S37_43922, NM(0), SITE(58579)); add(t90326, Value((C1_43938 * num(r_43923)))); }), ({ Value t90327 = get(S37_43922, NM(33), SITE(58580)); add(t90327, Value((S110_43939 * num(r_43923)))); }), element(W8_43927, b_43936), col_43940}; invoke(t90324, NM(215), SITE(58581), t90325, uint32_t(4)); }); });
} else {
{
(void)({ const Value t90328 = col_43940; set(x_43932, NM(140), t90328, SITE(58582)); t90328; });
(void)({ const Value t90329 = element(W8_43927, b_43936); set(x_43932, NM(144), t90329, SITE(58583)); t90329; });
(void)({ const Value t90330 = x_43932; invoke(t90330, NM(141), SITE(58584), nullptr, uint32_t(0)); });
(void)({ const Value t90331 = x_43932; ({ const Value t90332[] = {({ Value t90333 = get(S37_43922, NM(0), SITE(58585)); add(t90333, Value((C1_43938 * (num(r_43923) - num(element(L3_43926, b_43936)))))); }), ({ Value t90334 = get(S37_43922, NM(33), SITE(58586)); add(t90334, Value((S110_43939 * (num(r_43923) - num(element(L3_43926, b_43936)))))); })}; invoke(t90331, NM(148), SITE(58587), t90332, uint32_t(2)); }); });
(void)({ const Value t90335 = x_43932; ({ const Value t90336[] = {({ Value t90337 = get(S37_43922, NM(0), SITE(58588)); add(t90337, Value((C1_43938 * num(r_43923)))); }), ({ Value t90338 = get(S37_43922, NM(33), SITE(58589)); add(t90338, Value((S110_43939 * num(r_43923)))); })}; invoke(t90335, NM(147), SITE(58590), t90336, uint32_t(2)); }); });
(void)({ const Value t90339 = x_43932; invoke(t90339, NM(145), SITE(58591), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// block 5387
Value w6398(const Call& c) { (void)c;     Value p_44065 = c[0]; Value S37_44066 = c[1]; Value col_44067 = c[2]; 
{ double i_44068 = 0.0;
for (; (i_44068 < 22.0); (i_44068 = (i_44068 + 1.0))) {
{
Value a2_44069 = add(({ const Value t90692 = p_44065; ({ const Value t90693[] = {S37_44066, Value((({ Value t90694 = get(S37_44066, NM(260), SITE(58821)); (num(t90694) * i_44068); }) / 22.0))}; invoke(t90692, NM(1370), SITE(58822), t90693, uint32_t(2)); }); }), Value(0.012)); double b_44070 = (num(({ const Value t90695 = p_44065; ({ const Value t90696[] = {S37_44066, Value((({ Value t90697 = get(S37_44066, NM(260), SITE(58823)); (num(t90697) * (i_44068 + 1.0)); }) / 22.0))}; invoke(t90695, NM(1370), SITE(58824), t90696, uint32_t(2)); }); })) - 0.012); Value c2_44071 = ({ const Value t90698[] = {Value(i_44068), Value((({ Value t90699 = get(S37_44066, NM(260), SITE(58825)); (num(t90699) * (i_44068 + 0.5)); }) / 22.0))}; call(col_44067, undefined, t90698, uint32_t(2)); });
if (!truthy(c2_44071)) {
continue;
}
Value q2_44072 = listed({Value(std::cos(num(a2_44069))), Value(std::sin(num(a2_44069))), Value(std::cos(b_44070)), Value(std::sin(b_44070))});
(void)({ const Value t90700 = p_44065; ({ const Value t90701[] = {listed({Value((num(element(q2_44072, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_44072, 1.0)) * 104.0))), Value((num(element(q2_44072, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_44072, 1.0)) * 128.0))), Value((num(element(q2_44072, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_44072, 3.0)) * 128.0))), Value((num(element(q2_44072, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_44072, 3.0)) * 104.0)))})}; invoke(t90700, NM(210), SITE(58826), t90701, uint32_t(1)); }); });
(void)({ const Value t90702 = c2_44071; set(get(p_44065, NM(0), SITE(58827)), NM(49), t90702, SITE(58828)); t90702; });
(void)({ const Value t90703 = get(p_44065, NM(0), SITE(58829)); invoke(t90703, NM(143), SITE(58830), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// back 5415
Value w6401(const Call& c) { Globals& G = *now_; (void)c;     Value p_44080 = c[0]; Value S37_44081 = c[1]; 
for (Walk t90726(listed({Value((-1.0)), Value(1.0)})); t90726.next();) { Value m3_44082 = t90726.now();
{
(void)({ const Value t90727 = p_44080; ({ const Value t90728[] = {listed({Value((num(m3_44082) * 40.0)), Value((-52.0)), Value((num(m3_44082) * 134.0)), Value((-58.0)), Value((num(m3_44082) * 144.0)), Value((-46.0)), Value((num(m3_44082) * 138.0)), Value(64.0), Value((num(m3_44082) * 126.0)), Value(74.0), Value((num(m3_44082) * 40.0)), Value(80.0)}), Value(7.0), TX(5594), TX(5715), Value(1.2)}; invoke(t90727, NM(250), SITE(58849), t90728, uint32_t(5)); }); });
(void)({ const Value t90729 = p_44080; ({ const Value t90730[] = {listed({Value((num(m3_44082) * 48.0)), Value((-45.0)), Value((num(m3_44082) * 130.0)), Value((-51.0)), Value((num(m3_44082) * 137.0)), Value((-42.0)), Value((num(m3_44082) * 131.0)), Value(60.0), Value((num(m3_44082) * 121.0)), Value(67.0), Value((num(m3_44082) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t90731 = p_44080; ({ const Value t90732[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5716), TX(5717)}; invoke(t90731, NM(1044), SITE(58850), t90732, uint32_t(6)); }); })}; invoke(t90729, NM(250), SITE(58851), t90730, uint32_t(3)); }); });
}
}
(void)({ const Value t90733 = p_44080; ({ const Value t90734[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t90735 = p_44080; ({ const Value t90736[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5166), TX(5049), TX(5163)}; invoke(t90735, NM(1044), SITE(58852), t90736, uint32_t(7)); }); })}; invoke(t90733, NM(215), SITE(58853), t90734, uint32_t(4)); }); });
(void)({ const Value t90737 = p_44080; ({ const Value t90738[] = {Value(0.0), Value(0.0), Value(96.5), TX(4405)}; invoke(t90737, NM(215), SITE(58854), t90738, uint32_t(4)); }); });
(void)({ const Value t90739 = p_44080; ({ const Value t90740[] = {Value(0.0), Value(0.0), Value(87.0), TX(5718), TX(5719)}; invoke(t90739, NM(663), SITE(58855), t90740, uint32_t(5)); }); });
(void)({ const Value t90741 = p_44080; ({ const Value t90742[] = {S37_44081, get(S37_44081, NM(1080), SITE(58856)), get(S37_44081, NM(260), SITE(58857)), Value(83.0), Value(8.0), TX(5720)}; invoke(t90741, NM(883), SITE(58858), t90742, uint32_t(6)); }); });
(void)({ const Value t90743 = p_44080; ({ const Value t90744[] = {S37_44081, Value(86.0), made(SHAPE(1105), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(1348), TX(1348), TX(5721)}), TX(5722)})}; invoke(t90743, NM(2522), SITE(58859), t90744, uint32_t(3)); }); });
(void)({ const Value t90745 = p_44080; ({ const Value t90746[] = {S37_44081, Value(64.0), Value(12.0), TX(259), made(SHAPE(1106), {G.WIDE2_194, TX(5722)})}; invoke(t90745, NM(2523), SITE(58860), t90746, uint32_t(5)); }); });
(void)({ const Value t90747 = p_44080; ({ const Value t90748[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(259), ({ const Value t90749[] = {Value(190.0)}; call(G.clk_171, undefined, t90749, uint32_t(1)); }), ({ const Value t90750[] = {Value(440.0)}; call(G.clk_171, undefined, t90750, uint32_t(1)); })}; invoke(t90747, NM(313), SITE(58861), t90748, uint32_t(7)); }); });
(void)({ const Value t90751 = p_44080; ({ const Value t90752[] = {TX(5042), Value(28.0), Value((-14.0)), Value(8.0), TX(259), made(SHAPE(1146), {TX(5486), Value(700.0)})}; invoke(t90751, NM(570), SITE(58862), t90752, uint32_t(6)); }); });
(void)({ const Value t90753 = p_44080; ({ const Value t90754[] = {add(TX(5044), get(S37_44081, NM(2524), SITE(58863))), Value(29.0), Value((-4.5)), Value(7.0), TX(259), made(SHAPE(1147), {TX(5486), Value(700.0), Value(27.0)})}; invoke(t90753, NM(570), SITE(58864), t90754, uint32_t(6)); }); });
(void)({ const Value t90755 = p_44080; ({ const Value t90756[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5723), TX(259), Value(1.2)}; invoke(t90755, NM(250), SITE(58865), t90756, uint32_t(5)); }); });
(void)({ const Value t90757 = p_44080; ({ const Value t90758[] = {TX(3693), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5724)}; invoke(t90757, NM(570), SITE(58866), t90758, uint32_t(5)); }); });
(void)({ const Value t90759 = p_44080; ({ const Value t90760[] = {TX(5005), Value((-118.0)), Value(14.0), Value(7.6), TX(5724)}; invoke(t90759, NM(570), SITE(58867), t90760, uint32_t(5)); }); });
return undefined;
}
// back 6703
Value w6508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44637 = c[0]; Value S37_44638 = c[1]; 
(void)({ const Value t92632 = p_44637; ({ const Value t92633[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5266), TX(5791), Value(1.4)}; invoke(t92632, NM(250), SITE(60040), t92633, uint32_t(5)); }); });
(void)({ const Value t92634 = p_44637; ({ const Value t92635[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t92636 = p_44637; ({ const Value t92637[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6081), TX(6082)}; invoke(t92636, NM(1044), SITE(60041), t92637, uint32_t(6)); }); }), TX(6083)}; invoke(t92634, NM(250), SITE(60042), t92635, uint32_t(4)); }); });
for (Walk t92638(listed({Value((-1.0)), Value(1.0)})); t92638.next();) { Value m3_44641 = t92638.now();
(void)({ const Value t92639 = p_44637; ({ const Value t92640[] = {listed({Value((num(m3_44641) * 128.0)), Value((-80.0)), Value((num(m3_44641) * 104.0)), Value((-62.0)), Value((num(m3_44641) * 112.0)), Value(72.0), Value((num(m3_44641) * 118.0)), Value(90.0), Value((num(m3_44641) * 140.0)), Value(66.0)}), Value(0.0), TX(6084), TX(6085), Value(1.2)}; invoke(t92639, NM(250), SITE(60043), t92640, uint32_t(5)); }); });
}
(void)({ const Value t92641 = p_44637; ({ const Value t92642[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6086), TX(6085), Value(1.2)}; invoke(t92641, NM(250), SITE(60044), t92642, uint32_t(5)); }); });
(void)({ const Value t92643 = p_44637; ({ const Value t92644[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6087), TX(6085), Value(1.2)}; invoke(t92643, NM(250), SITE(60045), t92644, uint32_t(5)); }); });
(void)({ const Value t92645[] = {Value(40.0), Value(function(w6509, "", 2, {p_44637, S37_44638, self}, 2))}; call(G.rowOf_201, undefined, t92645, uint32_t(2)); });
double n3_44639 = ({ Value t92646 = get(S37_44638, NM(260), SITE(60046)); (num(t92646) / num(get(S37_44638, NM(2542), SITE(60047)))); }); Value e_44640 = ({ const Value t92647 = p_44637; ({ const Value t92648[] = {S37_44638, Value((192.0 / n3_44639)), Value(8.0)}; invoke(t92647, NM(276), SITE(60048), t92648, uint32_t(3)); }); });
{ Value i_44644 = Value(0.0);
for (; less(i_44644, Value(n3_44639), 2); (void)(i_44644 = add(i_44644, e_44640))) {
{
double f3_44645 = (num(i_44644) / n3_44639);
(void)({ const Value t92650 = p_44637; ({ const Value t92651[] = {Value(({ double t92653 = ({ Value t92652 = i_44644; (num(t92652) * num(get(S37_44638, NM(2542), SITE(60049)))); }); (t92653 / num(get(S37_44638, NM(2524), SITE(60050)))); })), ({ const Value t92654 = self; ({ const Value t92655[] = {Value(f3_44645)}; invoke(t92654, NM(90), SITE(60051), t92655, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t92657 = ({ Value t92656 = i_44644; (num(t92656) * num(get(S37_44638, NM(2542), SITE(60052)))); }); less(Value(t92657), get(S37_44638, NM(1080), SITE(60053)), 3); }) ? TX(6088) : TX(6089)), ({ Obj* t92658 = object(2); copyInto(t92658, G.SQUARE_195); t92658->put(NM(104), Value(0.12)); Value{t92658}; })}; invoke(t92650, NM(2521), SITE(60054), t92651, uint32_t(6)); }); });
}
} }
(void)({ const Value t92659 = p_44637; ({ const Value t92660[] = {add(TX(5044), get(S37_44638, NM(2524), SITE(60055))), Value(84.0), Value(21.0), Value(8.0), TX(6090)}; invoke(t92659, NM(570), SITE(60056), t92660, uint32_t(5)); }); });
return undefined;
}
// n 7717
Value w6589(const Call& c) { (void)c;     Value r_45021 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t93673[] = {Value(4.0)}; call(r_45021, undefined, t93673, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// flush 8745
Value w6625(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held2_304) {
{
(void)(G.held2_304 = false);
(void)({ const Value t93849 = get(G.P_288, NM(147), SITE(61003)); ({ const Value t93850[] = {G.c_290, G.px_307, G.py_308}; invoke(t93849, NM(280), SITE(61004), t93850, uint32_t(3)); }); });
(void)(G.ax_305 = G.px_307);
(void)(G.ay_306 = G.py_308);
}
}
return undefined;
}
// pick 9120
Value w6655(const Call& c) { (void)c;     Value r_45246 = c[0]; const Value t93959 = listOf(c[1]); Value a2_45247 = element(t93959, 0.0); Value b_45248 = element(t93959, 1.0); 
return add(a2_45247, Value(((num(b_45248) - num(a2_45247)) * num(r_45246))));
}
// still2 9368
Value w6679(const Call& c) { Globals& G = *now_; (void)c;     Value K_45367 = c[0]; Value H6_45368 = c[1]; Value far6_45369 = c[2]; Value own8_45370 = c[3]; 
return ({ Value t94198 = ({ const Value t94193 = K_45367; ({ const Value t94194[] = {H6_45368, far6_45369}; invoke(t94193, NM(269), SITE(61322), t94194, uint32_t(2)); }); }); double t94199 = (0.58 - (0.5 * num(({ const Value t94195[] = {K_45367}; call(G.roughOf_337, undefined, t94195, uint32_t(1)); })))); f145(K_45367, H6_45368, far6_45369, t94198, t94199, ({ const Value t94196 = get(K_45367, NM(154), SITE(61323)); ({ const Value t94197[] = {own8_45370}; invoke(t94196, NM(237), SITE(61324), t94197, uint32_t(1)); }); }), Value(90.0)); });
}
// function 10556
Value w6779(const Call& c) { (void)c;   const Value k_45970 = c.fn->held_()[0];  Value v_45972 = c[0]; 
return Value((num(v_45972) * num(k_45970)));
}
// storehouses 13288
Value w6953(const Call& c) { Globals& G = *now_; (void)c;     Value K_47202 = c[0]; Value i_47203 = c[1]; Value T4_47204 = c[2]; 
Value R3_47205 = ({ const Value t99310[] = {K_47202}; call(G.river2_453, undefined, t99310, uint32_t(1)); }); Value y_47206 = (truthy(R3_47205) ? ({ const Value t99311 = K_47202; ({ const Value t99312[] = {get(R3_47205, NM(401), SITE(64828)), get(i_47203, NM(88), SITE(64829))}; invoke(t99311, NM(269), SITE(64830), t99312, uint32_t(2)); }); }) : get(T4_47204, NM(33), SITE(64831))); double n3_47207 = 7.0;
{ double e_47208 = 0.0;
for (; (e_47208 < n3_47207); (e_47208 = (e_47208 + 1.0))) {
{
double w_47209 = 23.0; Value P14_47210 = ({ Value t99315 = ({ Obj* t99314 = object(2); copyInto(t99314, T4_47204); t99314->put(NM(33), y_47206); Value{t99314}; }); f92(K_47202, t99315, made(SHAPE(907), {Value(((e_47208 - (n3_47207 / 2.0)) * w_47209))})); }); Value s2_47211 = ({ Value t99316 = get(i_47203, NM(86), SITE(64832)); add(t99316, Value((e_47208 * 5.0))); }); double h4_47212 = (23.0 + (5.0 * num(({ const Value t99317 = T4_47204; ({ const Value t99318[] = {Value(2.0), Value(e_47208)}; invoke(t99317, NM(108), SITE(64833), t99318, uint32_t(2)); }); })))); Value wall4_47213 = ({ Value t99321 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t99321, double(i32((num(({ const Value t99319 = T4_47204; ({ const Value t99320[] = {Value(3.0), Value(e_47208)}; invoke(t99319, NM(108), SITE(64834), t99320, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t99322 = P14_47210; ({ const Value t99323[] = {Value(0.0), Value((-1.0)), Value(w_47209), Value(h4_47212), wall4_47213}; invoke(t99322, NM(212), SITE(64835), t99323, uint32_t(5)); }); });
(void)({ const Value t99324 = P14_47210; ({ const Value t99325[] = {Value(0.0), Value((-1.0)), Value(w_47209), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t99324, NM(212), SITE(64836), t99325, uint32_t(6)); }); });
(void)({ const Value t99326 = P14_47210; ({ const Value t99327[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_47211, made(SHAPE(1228), {Value(0.92), Value(0.75)})}; invoke(t99326, NM(222), SITE(64837), t99327, uint32_t(10)); }); });
bool gab_47214 = less(({ const Value t99328 = T4_47204; ({ const Value t99329[] = {Value(4.0), Value(e_47208)}; invoke(t99328, NM(108), SITE(64838), t99329, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_47214) {
(void)({ const Value t99330 = P14_47210; ({ const Value t99331[] = {listed({listed({Value((w_47209 * 0.3)), Value((h4_47212 - 1.0))}), listed({Value((w_47209 * 0.3)), Value((h4_47212 + 3.0))}), listed({Value((w_47209 * 0.37)), Value((h4_47212 + 3.0))}), listed({Value((w_47209 * 0.37)), Value((h4_47212 + 6.0))}), listed({Value((w_47209 * 0.44)), Value((h4_47212 + 6.0))}), listed({Value((w_47209 * 0.5)), Value((h4_47212 + 9.6))}), listed({Value((w_47209 * 0.56)), Value((h4_47212 + 6.0))}), listed({Value((w_47209 * 0.63)), Value((h4_47212 + 6.0))}), listed({Value((w_47209 * 0.63)), Value((h4_47212 + 3.0))}), listed({Value((w_47209 * 0.7)), Value((h4_47212 + 3.0))}), listed({Value((w_47209 * 0.7)), Value((h4_47212 - 1.0))})}), wall4_47213}; invoke(t99330, NM(211), SITE(64839), t99331, uint32_t(2)); }); });
}
(void)({ const Value t99332 = P14_47210; ({ const Value t99333[] = {({ Arr* t99334 = array(4); t99334->push(listed({Value((-0.2)), Value((h4_47212 - 1.0))})); t99334->push(listed({Value(2.4), Value((h4_47212 + 4.4))})); t99334->push(listed({Value((gab_47214 ? (w_47209 * 0.3) : (w_47209 - 2.4))), Value((h4_47212 + 4.4))})); spread(t99334, (gab_47214 ? listed({listed({Value((w_47209 * 0.3)), Value((h4_47212 - 1.0))})}) : listed({listed({Value((w_47209 + 0.2)), Value((h4_47212 - 1.0))})}))); Value{t99334}; }), ({ const Value t99335 = P14_47210; ({ const Value t99336[] = {G.COPPER2_459}; invoke(t99335, NM(217), SITE(64840), t99336, uint32_t(1)); }); })}; invoke(t99332, NM(211), SITE(64841), t99333, uint32_t(2)); }); });
if (gab_47214) {
(void)({ const Value t99337 = P14_47210; ({ const Value t99338[] = {listed({listed({Value((w_47209 * 0.7)), Value((h4_47212 - 1.0))}), listed({Value((w_47209 * 0.7)), Value((h4_47212 + 4.4))}), listed({Value((w_47209 - 2.4)), Value((h4_47212 + 4.4))}), listed({Value((w_47209 + 0.2)), Value((h4_47212 - 1.0))})}), ({ const Value t99339 = P14_47210; ({ const Value t99340[] = {G.COPPER2_459}; invoke(t99339, NM(217), SITE(64842), t99340, uint32_t(1)); }); })}; invoke(t99337, NM(211), SITE(64843), t99338, uint32_t(2)); }); });
}
if ((Jmod(e_47208, 3.0) == 1.0)) {
{
(void)({ const Value t99341 = P14_47210; ({ const Value t99342[] = {Value((w_47209 - 3.4)), Value(0.0), Value(5.4), Value((h4_47212 + 8.0)), wall4_47213}; invoke(t99341, NM(212), SITE(64844), t99342, uint32_t(5)); }); });
(void)({ const Value t99343 = P14_47210; ({ const Value t99344[] = {listed({listed({Value((w_47209 - 4.0)), Value((h4_47212 + 8.0))}), listed({Value((w_47209 - 0.7)), Value((h4_47212 + 17.0))}), listed({Value((w_47209 + 2.6)), Value((h4_47212 + 8.0))})}), G.COPPER2_459}; invoke(t99343, NM(211), SITE(64845), t99344, uint32_t(2)); }); });
}
}
if (less(get(T4_47204, NM(200), SITE(64846)), Value(0.9), 1)) {
{
Value l_47215 = Value(array());
{ double q2_47216 = 0.0;
for (; (q2_47216 < 5.0); (q2_47216 = (q2_47216 + 1.0))) {
(void)({ const Value t99346 = l_47215; ({ const Value t99347[] = {listed({listed({Value(((w_47209 * 0.5) - 1.4)), Value((3.5 + (q2_47216 * 4.2)))}), listed({Value(((w_47209 * 0.5) + 1.4)), Value((3.5 + (q2_47216 * 4.2)))})})}; invoke(t99346, NM(5), SITE(64847), t99347, uint32_t(1)); }); });
} }
(void)({ const Value t99348 = P14_47210; ({ const Value t99349[] = {l_47215, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t99348, NM(213), SITE(64848), t99349, uint32_t(3)); }); });
}
}
(void)({ const Value t99350 = P14_47210; ({ const Value t99351[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_47212)}), listed({Value(w_47209), Value(h4_47212)}), listed({Value(w_47209), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t99350, NM(220), SITE(64849), t99351, uint32_t(3)); }); });
}
} }
(void)({ const Value t99352[] = {K_47202, f92(K_47202, ({ Obj* t99353 = object(2); copyInto(t99353, T4_47204); t99353->put(NM(33), y_47206); Value{t99353}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_287, undefined, t99352, uint32_t(5)); });
return undefined;
}
// bavfarm 13576
Value w6969(const Call& c) { (void)c;     Value K_47352 = c[0]; Value i_47353 = c[1]; Value T4_47354 = c[2]; 
Value P14_47355 = f92(K_47352, T4_47354, made(SHAPE(1229), {Value(1.0), Value((less(({ const Value t99783 = T4_47354; ({ const Value t99784[] = {Value(1.0)}; invoke(t99783, NM(108), SITE(65117), t99784, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_47356 = ({ Value t99787 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t99787, double(i32((num(({ const Value t99785 = T4_47354; ({ const Value t99786[] = {Value(2.0)}; invoke(t99785, NM(108), SITE(65118), t99786, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_47357 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t99788 = P14_47355; ({ const Value t99789[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_47357, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t99788, NM(133), SITE(65119), t99789, uint32_t(9)); }); });
(void)({ const Value t99790 = P14_47355; ({ const Value t99791[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_47356}; invoke(t99790, NM(212), SITE(65120), t99791, uint32_t(5)); }); });
(void)({ const Value t99792 = P14_47355; ({ const Value t99793[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t99792, NM(212), SITE(65121), t99793, uint32_t(5)); }); });
(void)({ const Value t99794 = P14_47355; ({ const Value t99795[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_47357}; invoke(t99794, NM(211), SITE(65122), t99795, uint32_t(2)); }); });
(void)({ const Value t99796 = P14_47355; ({ const Value t99797[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_47356}; invoke(t99796, NM(211), SITE(65123), t99797, uint32_t(2)); }); });
(void)({ const Value t99798 = P14_47355; ({ const Value t99799[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_47353, NM(86), SITE(65124)), made(SHAPE(27), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t99798, NM(222), SITE(65125), t99799, uint32_t(10)); }); });
(void)({ const Value t99800 = P14_47355; ({ const Value t99801[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_47356}; invoke(t99800, NM(212), SITE(65126), t99801, uint32_t(5)); }); });
if ((less(get(get(K_47352, NM(154), SITE(65127)), NM(231), SITE(65128)), Value(0.1), 1) && less(get(K_47352, NM(307), SITE(65129)), Value(0.3), 0))) {
(void)({ const Value t99802 = P14_47355; ({ const Value t99803[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t99806 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t99806, double(i32((num(({ const Value t99804 = T4_47354; ({ const Value t99805[] = {Value(4.0)}; invoke(t99804, NM(108), SITE(65130), t99805, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t99802, NM(212), SITE(65131), t99803, uint32_t(6)); }); });
}
(void)({ const Value t99807 = P14_47355; ({ const Value t99808[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t99809 = P14_47355; ({ const Value t99810[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t99809, NM(217), SITE(65132), t99810, uint32_t(1)); }); })}; invoke(t99807, NM(211), SITE(65133), t99808, uint32_t(2)); }); });
(void)({ const Value t99811 = P14_47355; ({ const Value t99812[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t99811, NM(212), SITE(65134), t99812, uint32_t(5)); }); });
(void)({ const Value t99813 = P14_47355; ({ const Value t99814[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t99813, NM(211), SITE(65135), t99814, uint32_t(2)); }); });
(void)({ const Value t99815 = P14_47355; ({ const Value t99816[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(72), Value(Jmod(num(get(i_47353, NM(86), SITE(65136))), 6.0))}; invoke(t99815, NM(229), SITE(65137), t99816, uint32_t(5)); }); });
if (less(({ const Value t99817 = T4_47354; ({ const Value t99818[] = {Value(5.0)}; invoke(t99817, NM(108), SITE(65138), t99818, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_47358 = 0.0;
for (; (e_47358 < 5.0); (e_47358 = (e_47358 + 1.0))) {
(void)({ const Value t99820 = P14_47355; ({ const Value t99821[] = {Value((43.0 + (e_47358 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t99820, NM(212), SITE(65139), t99821, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 14346
Value w7021(const Call& c) { Globals& G = *now_; (void)c;     Value K_47800 = c[0]; Value i_47801 = c[1]; Value T4_47802 = c[2]; 
return ({ const Value t101293 = G.sights2_461; ({ const Value t101294[] = {K_47800, i_47801, T4_47802}; invoke(t101293, NM(2566), SITE(66002), t101294, uint32_t(3)); }); });
}
// avenue 14524
Value w7043(const Call& c) { Globals& G = *now_; (void)c;     Value K_47960 = c[0]; Value l_47961 = c[1]; Value T4_47962 = c[2]; 
const Value t101581 = K_47960; needObject(t101581); Value c2_47963 = get(t101581, NM(110), SITE(66151)); Value css11_47964 = get(t101581, NM(198), SITE(66152)); Value mixc14_47965 = get(t101581, NM(199), SITE(66153)); Value L3_47966 = get(t101581, NM(154), SITE(66154)); const Value t101582 = T4_47962; needObject(t101582); Value m3_47967 = get(t101582, NM(200), SITE(66155)); bool naked_47968 = less(get(K_47960, NM(248), SITE(66156)), Value(0.5), 1);
for (Walk t101583(l_47961); t101583.next();) { Value p_47969 = t101583.now();
{
double h4_47970 = ((13.0 + (4.0 * num(get(p_47969, NM(167), SITE(66157))))) * num(m3_47967)); Value sh3_47971 = ({ Value t101585 = get(get(K_47960, NM(247), SITE(66158)), NM(40), SITE(66159)); element(t101585, double(i32(({ double t101584 = (num(get(p_47969, NM(92), SITE(66160))) * 5.0); (t101584 + double(i32((num(get(p_47969, NM(167), SITE(66161))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_47968) {
{
(void)({ const Value t101592 = ({ const Value t101586[] = {({ const Value t101587[] = {({ const Value t101588 = K_47960; ({ const Value t101589[] = {get(T4_47962, NM(88), SITE(66162)), ({ const Value t101590 = L3_47966; ({ const Value t101591[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t101590, NM(237), SITE(66163), t101591, uint32_t(1)); }); })}; invoke(t101588, NM(256), SITE(66164), t101589, uint32_t(2)); }); }), get(L3_47966, NM(63), SITE(66165)), Value((0.4 * (1.0 - num(get(L3_47966, NM(231), SITE(66166))))))}; call(mixc14_47965, undefined, t101587, uint32_t(3)); })}; call(css11_47964, undefined, t101586, uint32_t(1)); }); set(c2_47963, NM(140), t101592, SITE(66167)); t101592; });
(void)({ const Value t101593 = TX(72); set(c2_47963, NM(139), t101593, SITE(66168)); t101593; });
for (Walk t101594(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t101594.next();) { const Value t101595 = listOf(t101594.now()); Value lo_47974 = element(t101595, 0.0); Value hi_47975 = element(t101595, 1.0); Value thick_47976 = element(t101595, 2.0);
{
(void)({ const Value t101596 = c2_47963; invoke(t101596, NM(141), SITE(66169), nullptr, uint32_t(0)); });
for (Walk t101597(({ Value t101599 = get(get(K_47960, NM(247), SITE(66170)), NM(248), SITE(66171)); element(t101599, Jmod((Jmod(num(get(p_47969, NM(92), SITE(66172))), 6.0) + 6.0), 6.0)); })); t101597.next();) { const Value t101598 = listOf(t101597.now()); Value a2_47977 = element(t101598, 0.0); Value b_47978 = element(t101598, 1.0); Value e_47979 = element(t101598, 2.0); Value g_47980 = element(t101598, 3.0); Value deep4_47981 = element(t101598, 4.0);
if ((less(deep4_47981, lo_47974, 3) && less(deep4_47981, hi_47975, 2))) {
{
(void)({ const Value t101600 = c2_47963; ({ const Value t101601[] = {({ Value t101602 = get(p_47969, NM(0), SITE(66173)); add(t101602, Value((num(a2_47977) * h4_47970))); }), Value(({ Value t101603 = get(p_47969, NM(33), SITE(66174)); (num(t101603) - (num(b_47978) * h4_47970)); }))}; invoke(t101600, NM(148), SITE(66175), t101601, uint32_t(2)); }); });
(void)({ const Value t101604 = c2_47963; ({ const Value t101605[] = {({ Value t101606 = get(p_47969, NM(0), SITE(66176)); add(t101606, Value((num(e_47979) * h4_47970))); }), Value(({ Value t101607 = get(p_47969, NM(33), SITE(66177)); (num(t101607) - (num(g_47980) * h4_47970)); }))}; invoke(t101604, NM(147), SITE(66178), t101605, uint32_t(2)); }); });
}
}
}
(void)({ const double t101608 = Jmax(1.0, (num(thick_47976) * num(m3_47967))); set(c2_47963, NM(144), Value(t101608), SITE(66179)); t101608; });
(void)({ const Value t101609 = c2_47963; invoke(t101609, NM(145), SITE(66180), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101610 = TX(657); set(c2_47963, NM(139), t101610, SITE(66181)); t101610; });
}
} else {
{
(void)({ const Value t101611 = c2_47963; invoke(t101611, NM(141), SITE(66182), nullptr, uint32_t(0)); });
(void)({ const Value t101612 = K_47960; ({ const Value t101613[] = {c2_47963, sh3_47971, get(p_47969, NM(0), SITE(66183)), get(p_47969, NM(33), SITE(66184)), Value(h4_47970)}; invoke(t101612, NM(250), SITE(66185), t101613, uint32_t(5)); }); });
(void)({ const Value t101622 = ({ const Value t101614[] = {({ const Value t101615[] = {({ const Value t101616 = K_47960; ({ const Value t101617[] = {get(T4_47962, NM(88), SITE(66186)), ({ const Value t101618 = L3_47966; ({ const Value t101619[] = {({ const Value t101620[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t101621 = get(K_47960, NM(252), SITE(66187)); (num(t101621) * (0.5 + (0.5 * num(get(p_47969, NM(167), SITE(66188)))))); }))}; call(mixc14_47965, undefined, t101620, uint32_t(3)); })}; invoke(t101618, NM(237), SITE(66189), t101619, uint32_t(1)); }); })}; invoke(t101616, NM(256), SITE(66190), t101617, uint32_t(2)); }); }), get(L3_47966, NM(63), SITE(66191)), Value((0.45 * (1.0 - num(get(L3_47966, NM(231), SITE(66192))))))}; call(mixc14_47965, undefined, t101615, uint32_t(3)); })}; call(css11_47964, undefined, t101614, uint32_t(1)); }); set(c2_47963, NM(49), t101622, SITE(66193)); t101622; });
(void)({ const Value t101623 = c2_47963; invoke(t101623, NM(143), SITE(66194), nullptr, uint32_t(0)); });
(void)({ const Value t101624 = get(T4_47962, NM(205), SITE(66195)); set(c2_47963, NM(140), t101624, SITE(66196)); t101624; });
(void)({ const double t101625 = 0.7; set(c2_47963, NM(144), Value(t101625), SITE(66197)); t101625; });
(void)({ const Value t101626 = c2_47963; invoke(t101626, NM(54), SITE(66198), nullptr, uint32_t(0)); });
(void)({ const Value t101627 = c2_47963; const Value t101629 = get(t101627, NM(163), SITE(66199)); const double t101630 = (num(t101629) * 0.45); set(t101627, NM(163), Value(t101630), SITE(66200)); t101630; });
(void)({ const Value t101631 = c2_47963; invoke(t101631, NM(145), SITE(66201), nullptr, uint32_t(0)); });
(void)({ const Value t101632 = c2_47963; invoke(t101632, NM(61), SITE(66202), nullptr, uint32_t(0)); });
(void)({ const Value t101633 = c2_47963; invoke(t101633, NM(141), SITE(66203), nullptr, uint32_t(0)); });
(void)({ const Value t101634 = K_47960; ({ const Value t101635[] = {c2_47963, sh3_47971, Value((num(get(p_47969, NM(0), SITE(66204))) - (0.02 * h4_47970))), Value((num(get(p_47969, NM(33), SITE(66205))) - (0.26 * h4_47970))), Value((h4_47970 * 0.66))}; invoke(t101634, NM(250), SITE(66206), t101635, uint32_t(5)); }); });
(void)({ const Value t101637 = ({ const Value t101636[] = {G.WHITE2_275, Value((0.055 * num(get(L3_47966, NM(231), SITE(66207)))))}; call(css11_47964, undefined, t101636, uint32_t(2)); }); set(c2_47963, NM(49), t101637, SITE(66208)); t101637; });
(void)({ const Value t101638 = c2_47963; invoke(t101638, NM(143), SITE(66209), nullptr, uint32_t(0)); });
}
}
double w_47972 = (0.34 * num(m3_47967));
(void)({ const Value t101641 = ({ const Value t101639 = T4_47962; ({ const Value t101640[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t101639, NM(143), SITE(66210), t101640, uint32_t(1)); }); }); set(c2_47963, NM(49), t101641, SITE(66211)); t101641; });

(void)f7044(0.0, 4.2, w_47972, c2_47963, p_47969, m3_47967);
(void)({ const Value t101644 = ({ const Value t101642 = T4_47962; ({ const Value t101643[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t101642, NM(143), SITE(66212), t101643, uint32_t(1)); }); }); set(c2_47963, NM(49), t101644, SITE(66213)); t101644; });
(void)f7044(0.4, 1.9, w_47972, c2_47963, p_47969, m3_47967);
}
}
return undefined;
}
// dusk 15195
Value w7106(const Call& c) { (void)c;     Value e_48258 = c[0]; 
return Value(less(get(e_48258, NM(189), SITE(66563)), Value(0.25), 1));
}
// species 15196
Value w7111(const Call& c) { (void)c;     Value r_48263 = c[0]; 
return (less(r_48263, Value(0.75), 0) ? listed({TX(72), Value(7.0), Value(13.0)}) : listed({TX(79), Value(1.5), Value(3.0)}));
}
// roadworks 16356
Value w7189(const Call& c) { (void)c;     Value K_48714 = c[0]; Value q2_48715 = c[1]; Value T4_48716 = c[2]; 
Value P14_48717 = f92(K_48714, T4_48716, undefined);
{ double e_48718 = 0.0;
for (; (e_48718 < 7.0); (e_48718 = (e_48718 + 1.0))) {
{
double a2_48719 = ((-8.0) + (e_48718 * 2.6));
(void)({ const Value t103401 = P14_48717; ({ const Value t103402[] = {listed({listed({Value((a2_48719 - 0.24)), Value(0.0)}), listed({Value((a2_48719 - 0.06)), Value(0.7)}), listed({Value((a2_48719 + 0.06)), Value(0.7)}), listed({Value((a2_48719 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t103401, NM(211), SITE(67337), t103402, uint32_t(2)); }); });
(void)({ const Value t103403 = P14_48717; ({ const Value t103404[] = {Value((a2_48719 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t103403, NM(212), SITE(67338), t103404, uint32_t(6)); }); });
}
} }
(void)({ const Value t103405 = P14_48717; ({ const Value t103406[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t103405, NM(211), SITE(67339), t103406, uint32_t(2)); }); });
(void)({ const Value t103407 = P14_48717; ({ const Value t103408[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t103407, NM(212), SITE(67340), t103408, uint32_t(5)); }); });
(void)({ const Value t103409 = P14_48717; ({ const Value t103410[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t103409, NM(215), SITE(67341), t103410, uint32_t(4)); }); });
(void)({ const Value t103411 = P14_48717; ({ const Value t103412[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t103411, NM(215), SITE(67342), t103412, uint32_t(4)); }); });
(void)({ const Value t103413 = P14_48717; ({ const Value t103414[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P14_48717, NM(205), SITE(67343)), Value(1.4)}; invoke(t103413, NM(213), SITE(67344), t103414, uint32_t(3)); }); });
if (less(get(get(K_48714, NM(154), SITE(67345)), NM(328), SITE(67346)), Value((-3.0)), 1)) {
{ double e_48720 = 0.0;
for (; (e_48720 < 3.0); (e_48720 = (e_48720 + 1.0))) {
(void)({ const Value t103416 = K_48714; ({ const Value t103417[] = {Value(({ double t103418 = (num(get(q2_48715, NM(64), SITE(67347))) - 6.0); (t103418 + (e_48720 * 3.1)); })), get(q2_48715, NM(88), SITE(67348)), ({ Obj* t103419 = object(8); copyInto(t103419, ({ const Value t103420 = K_48714; ({ const Value t103421[] = {({ Value t103422 = get(q2_48715, NM(92), SITE(67349)); add(t103422, Value(e_48720)); })}; invoke(t103420, NM(330), SITE(67350), t103421, uint32_t(1)); }); })); t103419->put(NM(112), TX(6368)); t103419->put(NM(113), TX(6368)); t103419->put(NM(125), Value(4.0)); t103419->put(NM(126), TX(6369)); t103419->put(NM(95), ({ Value t103423 = listed({TX(616), TX(51), TX(616)}); element(t103423, e_48720); })); t103419->put(NM(10), ({ Value t103424 = listed({TX(617), TX(614), TX(925)}); element(t103424, e_48720); })); t103419->put(NM(96), Value((truthy(double(i32(e_48720) & i32(1.0))) ? (-1.0) : 1.0))); Value{t103419}; })}; invoke(t103416, NM(107), SITE(67351), t103417, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_48714, NM(105), SITE(67352))) * 6.0)) > 0.0)) {
(void)({ const Value t103425 = P14_48717; ({ const Value t103426[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t103425, NM(225), SITE(67353), t103426, uint32_t(6)); }); });
}
return undefined;
}
// function 18854
Value w7294(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_49053 = c[0]; 
return ({ const Value t104160 = self; ({ const Value t104161[] = {q2_49053, Value(G.TAP_625), TX(6397)}; invoke(t104160, NM(2583), SITE(67899), t104161, uint32_t(3)); }); });
}
// tail 19513
Value w7359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_49306 = c[0]; Value half5_49307 = c[1]; Value rel_49308 = c[2]; 
return Value((num(add(add(gap3_49306, Value((2.0 * num(half5_49307)))), Value(3.0))) / Jmax(1.0, num(rel_49308))));
}
// function 19639
Value w7368(const Call& c) { (void)c;     Value i_49392 = c[0]; 
return Value(((equal(get(i_49392, NM(9), SITE(68898)), TX(17)) || equal(get(i_49392, NM(9), SITE(68899)), TX(18))) || equal(get(i_49392, NM(9), SITE(68900)), TX(166))));
}
// fresh 20380
Value w7438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t105946 = 0.0; set(self, NM(168), Value(t105946), SITE(69758)); t105946; });
(void)({ const Value t105947 = null; set(self, NM(117), t105947, SITE(69759)); t105947; });
(void)({ const Value t105948 = null; set(self, NM(529), t105948, SITE(69760)); t105948; });
(void)({ const Value t105949 = null; set(self, NM(275), t105949, SITE(69761)); t105949; });
(void)({ const Value t105950 = null; set(self, NM(550), t105950, SITE(69762)); t105950; });
(void)({ const bool t105951 = false; set(self, NM(362), Value(t105951), SITE(69763)); t105951; });
(void)({ const double t105952 = 0.0; set(self, NM(2638), Value(t105952), SITE(69764)); t105952; });
(void)({ const Value t105953 = get(self, NM(1416), SITE(69765)); ({ const Value t105954[] = {Value(0.0)}; invoke(t105953, NM(143), SITE(69766), t105954, uint32_t(1)); }); });
(void)({ const double t105955 = 0.0; set(self, NM(2667), Value(t105955), SITE(69767)); t105955; });
return undefined;
}
// over 21159
Value w7499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out9_50143 = c[0]; 
return (truthy(({ const Value t107112 = get(self, NM(447), SITE(71006)); !truthy(t107112) ? t107112 : Value(less(out9_50143, Value(0.0), 1)); })) ? Value((num(({ const Value t107111[] = {get(self, NM(447), SITE(71005)), out9_50143}; call(G.oursAt_41, undefined, t107111, uint32_t(2)); })) / 3.7)) : out9_50143);
}
// pee 22299
Value w7569(const Call& c) { Globals& G = *now_; (void)c;     Value t_50514 = c[0]; 
return made(SHAPE(1318), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t108288[] = {t_50514, Value(7.0), Value(1.2)}; call(G.tog_720, undefined, t108288, uint32_t(3)); })))))});
}
// pray 22418
Value w7640(const Call& c) { Globals& G = *now_; (void)c;     Value t_50596 = c[0]; 
return made(SHAPE(1358), {Value(0.3), Value((0.9 * num(({ const Value t108441[] = {t_50596, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_720, undefined, t108441, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// function 23259
Value w7661(const Call& c) { (void)c;   const Value q2_50636 = c.fn->held_()[0]; const Value k_50631 = c.fn->held_()[1];  Value v_50638 = c[0]; Value i_50639 = c[1]; 
return Value(Jround(num(add(v_50638, Value(((num(element(q2_50636, i_50639)) - num(v_50638)) * num(k_50631)))))));
}
// furry 25143
Value w7686(const Call& c) { Globals& G = *now_; (void)c;     Value l_50773 = c[0]; Value i_50774 = c[1]; Value j_50775 = c[2]; Value len_50776 = c[3]; Value gap3_50777 = c[4]; 
Value s2_50778 = Value(array());
{ double n3_50779 = 0.0;
for (; ({ double t108709 = n3_50779; less(Value(t108709), lengthOf(l_50773, SITE(72542)), 0); }); (n3_50779 = (n3_50779 + 1.0))) {
{
Value a2_50780 = element(l_50773, n3_50779); Value b_50781 = element(l_50773, ({ double t108710 = (n3_50779 + 1.0); Jmod(t108710, num(lengthOf(l_50773, SITE(72543)))); }));
if ((less(Value(n3_50779), i_50774, 0) || less(Value(n3_50779), j_50775, 3))) {
{
(void)({ const Value t108711 = s2_50778; ({ const Value t108712[] = {glue({TX(1879), element(a2_50780, 0.0), TX(190), element(a2_50780, 1.0)})}; invoke(t108711, NM(5), SITE(72544), t108712, uint32_t(1)); }); });
continue;
}
}
double d_50782 = ({ double t108715 = ({ Value t108713 = element(b_50781, 0.0); (num(t108713) - num(element(a2_50780, 0.0))); }); Jhypot(t108715, ({ Value t108714 = element(b_50781, 1.0); (num(t108714) - num(element(a2_50780, 1.0))); })); }); Value k_50783 = ({ const Value t108716[] = {Value(1.0), Value(Jround((d_50782 / num(gap3_50777))))}; call(G.max4_783, undefined, t108716, uint32_t(2)); }); double u_50784 = (({ Value t108717 = element(b_50781, 0.0); (num(t108717) - num(element(a2_50780, 0.0))); }) / d_50782); double v_50785 = (({ Value t108718 = element(b_50781, 1.0); (num(t108718) - num(element(a2_50780, 1.0))); }) / d_50782);
{ double e_50786 = 0.0;
for (; less(Value(e_50786), k_50783, 0); (e_50786 = (e_50786 + 1.0))) {
{
Value x_50787 = ({ const Value t108720[] = {element(a2_50780, 0.0), element(b_50781, 0.0), Value((e_50786 / num(k_50783)))}; call(G.mix_26, undefined, t108720, uint32_t(3)); }); Value y_50788 = ({ const Value t108721[] = {element(a2_50780, 1.0), element(b_50781, 1.0), Value((e_50786 / num(k_50783)))}; call(G.mix_26, undefined, t108721, uint32_t(3)); }); double h4_50789 = (num(len_50776) * (0.7 + (0.6 * num(({ const Value t108722[] = {Value(n3_50779), Value(e_50786), Value(5.0)}; call(G.hash_29, undefined, t108722, uint32_t(3)); }))))); double r_50790 = (d_50782 / num(k_50783));
(void)({ const Value t108723 = s2_50778; ({ const Value t108724[] = {glue({TX(1879), ({ const Value t108725 = x_50787; ({ const Value t108726[] = {Value(4.0)}; invoke(t108725, NM(157), SITE(72545), t108726, uint32_t(1)); }); }), TX(190), ({ const Value t108727 = y_50788; ({ const Value t108728[] = {Value(4.0)}; invoke(t108727, NM(157), SITE(72546), t108728, uint32_t(1)); }); }), TX(1508), ({ const Value t108729 = Value((num(add(x_50787, Value(((u_50784 * r_50790) * 0.5)))) - ((v_50785 * h4_50789) * 0.6))); ({ const Value t108730[] = {Value(4.0)}; invoke(t108729, NM(157), SITE(72547), t108730, uint32_t(1)); }); }), TX(190), ({ const Value t108731 = add(add(y_50788, Value(((v_50785 * r_50790) * 0.5))), Value(((u_50784 * h4_50789) * 0.6))); ({ const Value t108732[] = {Value(4.0)}; invoke(t108731, NM(157), SITE(72548), t108732, uint32_t(1)); }); }), TX(190), ({ const Value t108733 = Value((num(add(x_50787, Value(((u_50784 * r_50790) * 1.15)))) - (v_50785 * h4_50789))); ({ const Value t108734[] = {Value(4.0)}; invoke(t108733, NM(157), SITE(72549), t108734, uint32_t(1)); }); }), TX(190), ({ const Value t108735 = add(add(y_50788, Value(((v_50785 * r_50790) * 1.15))), Value((u_50784 * h4_50789))); ({ const Value t108736[] = {Value(4.0)}; invoke(t108735, NM(157), SITE(72550), t108736, uint32_t(1)); }); })})}; invoke(t108723, NM(5), SITE(72551), t108724, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(1626), ({ const Value t108739 = ({ const Value t108737 = s2_50778; ({ const Value t108738[] = {TX(26)}; invoke(t108737, NM(42), SITE(72552), t108738, uint32_t(1)); }); }); ({ const Value t108740[] = {Value(1.0)}; invoke(t108739, NM(197), SITE(72553), t108740, uint32_t(1)); }); })), TX(3552));
}
// knee 26272
Value w7717(const Call& c) { (void)c;     Value r_50895 = c[0]; Value k_50896 = c[1]; Value s2_50897 = c[2]; 
return (less(r_50895, k_50896, 2) ? r_50895 : add(k_50896, Value(((num(r_50895) - num(k_50896)) * num(s2_50897)))));
}
// cap4 26455
Value w7741(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_50997 = c.fn->held_()[0];  Value X_51001 = c[0]; Value d_51002 = c[1]; 
return Value((!truthy(({ const Value t109110 = self; ({ const Value t109111[] = {Value(std::floor(({ Value t109112 = add(X_51001, d_51002); (num(t109112) / G.STEP3_836); }))), side7_50997}; invoke(t109110, NM(81), SITE(72803), t109111, uint32_t(2)); }); })) && !equal(({ const Value t109113 = self; ({ const Value t109114[] = {add(X_51001, d_51002), side7_50997}; invoke(t109113, NM(362), SITE(72804), t109114, uint32_t(2)); }); }), TX(44))));
}
// busy3 27015
Value w7825(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(529), SITE(73402)), SITE(73403)), Value(0.0), 1) || less(get(self, NM(2701), SITE(73404)), Value(0.0), 1)));
}
// beside4 27794
Value w7868(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len_51398 = c.fn->held_()[0]; const Value l_51404 = c.fn->held_()[1];  Value x_51419 = c[0]; 
return ({ const Value t110450 = get(self, NM(168), SITE(73848)); ({ const Value t110451[] = {Value(function(w7869, "", 1, {x_51419, len_51398, l_51404}, 2))}; invoke(t110450, NM(8), SITE(73849), t110451, uint32_t(1)); }); });
}
// function 27794
Value w7869(const Call& c) { (void)c;   const Value x_51419 = c.fn->held_()[0]; const Value len_51398 = c.fn->held_()[1]; const Value l_51404 = c.fn->held_()[2];  Value g_51420 = c[0]; 
return ({ const bool t110456 = (equal(get(g_51420, NM(498), SITE(73850)), TX(923)) && !truthy(get(g_51420, NM(910), SITE(73851)))); !t110456 ? Value(t110456) : ({ const bool t110455 = ({ double t110452 = std::fabs((num(get(g_51420, NM(896), SITE(73852))) - num(x_51419))); (t110452 < ((num(add(get(g_51420, NM(11), SITE(73853)), len_51398)) / 2.0) + 0.6)); }); t110455 ? Value(t110455) : ({ const Value t110453 = l_51404; ({ const Value t110454[] = {Value(function(w7870, "", 1, {x_51419}, 2))}; invoke(t110453, NM(8), SITE(73854), t110454, uint32_t(1)); }); }); }); });
}
// function 28062
Value w7895(const Call& c) { (void)c;   const Value K_51549 = c.fn->held_()[0]; const Value g_51551 = c.fn->held_()[1]; const Value z_51552 = c.fn->held_()[2];   
return ({ const Value t110969 = K_51549; ({ const Value t110970[] = {g_51551, z_51552}; invoke(t110969, NM(1454), SITE(74444), t110970, uint32_t(2)); }); });
}
// function 28578
static Sleeper g7928(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_51662 = c.fn->held_()[0]; const Value kind3_51661 = c.fn->held_()[1]; Value S37_51663 = c[0]; 
Value m3_51664 = ({ const Value t111394 = S37_51663; ({ const Value t111395[] = {({ const Value t111396 = get(o_51662, NM(891), SITE(74763)); truthy(t111396) ? t111396 : TX(675); }), ({ const Value t111397 = S37_51663; ({ const Value t111398[] = {TX(35), TX(32)}; invoke(t111397, NM(901), SITE(74764), t111398, uint32_t(2)); }); })}; invoke(t111394, NM(902), SITE(74765), t111395, uint32_t(2)); }); }); Value d_51665 = ({ const Value t111399 = S37_51663; ({ const Value t111400[] = {kind3_51661, m3_51664, ({ Obj* t111401 = object(1); copyInto(t111401, ({ const Value t111404 = get(o_51662, NM(156), SITE(74766)); !truthy(t111404) ? t111404 : made(SHAPE(489), {({ const Value t111402 = S37_51663; ({ const Value t111403[] = {get(o_51662, NM(156), SITE(74767))}; invoke(t111402, NM(901), SITE(74768), t111403, uint32_t(1)); }); })}); })); Value{t111401}; })}; invoke(t111399, NM(903), SITE(74769), t111400, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111405 = m3_51664; ({ const Value t111406[] = {get(S37_51663, NM(0), SITE(74770)), get(S37_51663, NM(88), SITE(74771)), made(SHAPE(175), {({ const Value t111407 = get(o_51662, NM(150), SITE(74772)); truthy(t111407) ? t111407 : Value(1.0); })})}; invoke(t111405, NM(900), SITE(74773), t111406, uint32_t(3)); }); })});
(void)({ const Value t111408 = TX(50); set(m3_51664, NM(95), t111408, SITE(74774)); t111408; });
(void)(co_await Each{({ const Value t111409[] = {S37_51663, d_51665, Value(2.0)}; call(G.sniff_5737, undefined, t111409, uint32_t(3)); })});
if (truthy(get(o_51662, NM(884), SITE(74775)))) {
(void)({ const Value t111410 = S37_51663; ({ const Value t111411[] = {({ const Value t111412 = S37_51663; ({ const Value t111413[] = {get(o_51662, NM(884), SITE(74776))}; invoke(t111412, NM(901), SITE(74777), t111413, uint32_t(1)); }); }), Value((-20.0)), d_51665}; invoke(t111410, NM(884), SITE(74778), t111411, uint32_t(3)); }); });
}
if (truthy(get(o_51662, NM(740), SITE(74779)))) {
{
(void)({ const bool t111414 = true; set(d_51665, NM(905), Value(t111414), SITE(74780)); t111414; });
(void)({ const double t111415 = 1.0; set(d_51665, NM(740), Value(t111415), SITE(74781)); t111415; });
(void)(co_await Each{({ const Value t111416 = S37_51663; ({ const Value t111417[] = {({ const Value t111418 = S37_51663; ({ const Value t111419[] = {Value(5.0), Value(10.0)}; invoke(t111418, NM(97), SITE(74782), t111419, uint32_t(2)); }); })}; invoke(t111416, NM(837), SITE(74783), t111417, uint32_t(1)); }); })});
(void)({ const double t111420 = 0.0; set(d_51665, NM(740), Value(t111420), SITE(74784)); t111420; });
}
}
if (truthy(({ const Value t111421 = S37_51663; ({ const Value t111422[] = {Value(0.6)}; invoke(t111421, NM(584), SITE(74785), t111422, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t111423[] = {S37_51663, d_51665}; call(G.pee_5738, undefined, t111423, uint32_t(2)); })});
}
if (truthy(({ const Value t111424 = S37_51663; ({ const Value t111425[] = {Value(0.35)}; invoke(t111424, NM(584), SITE(74786), t111425, uint32_t(1)); }); }))) {
{
Value p_51666 = (co_await Each{({ const Value t111426[] = {S37_51663, d_51665, Value(0.6)}; call(G.poo_5739, undefined, t111426, uint32_t(3)); })});
(void)({ const Value t111427 = TX(51); set(m3_51664, NM(95), t111427, SITE(74787)); t111427; });
(void)(co_await Each{({ const Value t111428[] = {S37_51663, m3_51664, p_51666}; call(G.pickup_5740, undefined, t111428, uint32_t(3)); })});
}
}
(void)({ const bool t111429 = false; set(d_51665, NM(905), Value(t111429), SITE(74788)); t111429; });
(void)({ const Value t111430 = TX(51); set(m3_51664, NM(95), t111430, SITE(74789)); t111430; });
if (truthy(({ const Value t111431 = S37_51663; ({ const Value t111432[] = {Value(0.5)}; invoke(t111431, NM(584), SITE(74790), t111432, uint32_t(1)); }); }))) {
{
Value k_51667 = ({ const Value t111433 = S37_51663; ({ const Value t111434[] = {({ const Value t111435 = S37_51663; ({ const Value t111436[] = {TX(935), TX(712), TX(709)}; invoke(t111435, NM(901), SITE(74791), t111436, uint32_t(3)); }); })}; invoke(t111433, NM(902), SITE(74792), t111434, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111437 = k_51667; ({ const Value t111438[] = {add(get(S37_51663, NM(0), SITE(74793)), Value(1.3)), get(S37_51663, NM(88), SITE(74794))}; invoke(t111437, NM(900), SITE(74795), t111438, uint32_t(2)); }); })});
(void)({ const double t111439 = (-1.0); set(k_51667, NM(96), Value(t111439), SITE(74796)); t111439; });
(void)(co_await Each{({ const Value t111440 = S37_51663; ({ const Value t111441[] = {({ const Value t111442 = k_51667; ({ const Value t111443[] = {TX(460), Value(2.0)}; invoke(t111442, NM(904), SITE(74797), t111443, uint32_t(2)); }); }), ({ const Value t111444 = m3_51664; ({ const Value t111445[] = {TX(753), Value(2.0)}; invoke(t111444, NM(904), SITE(74798), t111445, uint32_t(2)); }); })}; invoke(t111440, NM(240), SITE(74799), t111441, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111446 = k_51667; ({ const Value t111447[] = {TX(780), Value(5.0)}; invoke(t111446, NM(904), SITE(74800), t111447, uint32_t(2)); }); })});
if (truthy(({ const Value t111448 = S37_51663; ({ const Value t111449[] = {Value(0.4)}; invoke(t111448, NM(584), SITE(74801), t111449, uint32_t(1)); }); }))) {
(void)({ const Value t111450 = S37_51663; ({ const Value t111451[] = {TX(949), Value((-20.0)), k_51667}; invoke(t111450, NM(884), SITE(74802), t111451, uint32_t(3)); }); });
}
(void)({ const Value t111452 = S37_51663; ({ const Value t111453[] = {({ const Value t111454 = k_51667; invoke(t111454, NM(906), SITE(74803), nullptr, uint32_t(0)); })}; invoke(t111452, NM(291), SITE(74804), t111453, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t111455 = m3_51664; ({ const Value t111456[] = {Value((equal(get(m3_51664, NM(80), SITE(74805)), TX(35)) ? 1.0 : (-1.0))), made(SHAPE(175), {({ const Value t111457 = get(o_51662, NM(150), SITE(74806)); truthy(t111457) ? t111457 : Value(1.0); })})}; invoke(t111455, NM(906), SITE(74807), t111456, uint32_t(2)); }); })});
co_return undefined;
}
Value w7928(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7928(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32939
static Sleeper g7996(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51858 = c[0]; 
Value a2_51859 = ({ const Value t112478 = S37_51858; ({ const Value t112479[] = {TX(675)}; invoke(t112478, NM(902), SITE(75556), t112479, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t112480 = a2_51859; ({ const Value t112481[] = {get(S37_51858, NM(0), SITE(75557)), get(S37_51858, NM(88), SITE(75558))}; invoke(t112480, NM(900), SITE(75559), t112481, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112482 = a2_51859; ({ const Value t112483[] = {TX(916), ({ const Value t112484 = S37_51858; ({ const Value t112485[] = {Value(5.0), Value(9.0)}; invoke(t112484, NM(97), SITE(75560), t112485, uint32_t(2)); }); }), made(SHAPE(98), {TX(1202)})}; invoke(t112482, NM(904), SITE(75561), t112483, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t112486 = a2_51859; ({ const Value t112487[] = {TX(460), Value(1.6)}; invoke(t112486, NM(904), SITE(75562), t112487, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112488 = a2_51859; ({ const Value t112489[] = {TX(460), Value(1.6), made(SHAPE(177), {Value((-num(get(a2_51859, NM(96), SITE(75563)))))})}; invoke(t112488, NM(904), SITE(75564), t112489, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t112490 = a2_51859; ({ const Value t112491[] = {TX(979), Value(2.5), made(SHAPE(98), {TX(1202)})}; invoke(t112490, NM(904), SITE(75565), t112491, uint32_t(3)); }); })});
if (truthy(({ const Value t112492 = S37_51858; ({ const Value t112493[] = {Value(0.6)}; invoke(t112492, NM(584), SITE(75566), t112493, uint32_t(1)); }); }))) {
{
Value b_51860 = ({ const Value t112494 = S37_51858; ({ const Value t112495[] = {({ const Value t112496 = S37_51858; ({ const Value t112497[] = {TX(16), TX(663), TX(662), TX(898)}; invoke(t112496, NM(901), SITE(75567), t112497, uint32_t(4)); }); })}; invoke(t112494, NM(902), SITE(75568), t112495, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t112498 = b_51860; ({ const Value t112499[] = {add(get(S37_51858, NM(0), SITE(75569)), Value(1.0)), get(S37_51858, NM(88), SITE(75570))}; invoke(t112498, NM(900), SITE(75571), t112499, uint32_t(2)); }); })});
(void)({ const double t112500 = 1.0; set(a2_51859, NM(96), Value(t112500), SITE(75572)); t112500; });
(void)(co_await Each{({ const Value t112501 = b_51860; ({ const Value t112502[] = {TX(48), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t112501, NM(904), SITE(75573), t112502, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t112503 = S37_51858; ({ const Value t112504[] = {({ const Value t112505 = b_51860; ({ const Value t112506[] = {TX(460), Value(3.0), made(SHAPE(177), {({ const Value t112507 = S37_51858; ({ const Value t112508[] = {Value((-1.0)), Value(1.0)}; invoke(t112507, NM(901), SITE(75574), t112508, uint32_t(2)); }); })})}; invoke(t112505, NM(904), SITE(75575), t112506, uint32_t(3)); }); }), ({ const Value t112509 = a2_51859; ({ const Value t112510[] = {TX(753), Value(3.0)}; invoke(t112509, NM(904), SITE(75576), t112510, uint32_t(2)); }); })}; invoke(t112503, NM(240), SITE(75577), t112504, uint32_t(2)); }); })});
if (truthy(({ const Value t112511 = S37_51858; ({ const Value t112512[] = {Value(0.35)}; invoke(t112511, NM(584), SITE(75578), t112512, uint32_t(1)); }); }))) {
{
Value c2_51861 = ({ const Value t112513 = S37_51858; ({ const Value t112514[] = {TX(675)}; invoke(t112513, NM(902), SITE(75579), t112514, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t112515 = c2_51861; ({ const Value t112516[] = {add(get(S37_51858, NM(0), SITE(75580)), Value(2.0)), get(S37_51858, NM(88), SITE(75581))}; invoke(t112515, NM(900), SITE(75582), t112516, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112517 = S37_51858; ({ const Value t112518[] = {({ const Value t112519 = c2_51861; ({ const Value t112520[] = {TX(460), Value(3.0), made(SHAPE(177), {Value((-num(get(b_51860, NM(96), SITE(75583)))))})}; invoke(t112519, NM(904), SITE(75584), t112520, uint32_t(3)); }); }), ({ const Value t112521 = b_51860; ({ const Value t112522[] = {TX(914), Value(3.0)}; invoke(t112521, NM(904), SITE(75585), t112522, uint32_t(2)); }); })}; invoke(t112517, NM(240), SITE(75586), t112518, uint32_t(2)); }); })});
(void)({ const Value t112523 = S37_51858; ({ const Value t112524[] = {({ const Value t112525 = c2_51861; invoke(t112525, NM(906), SITE(75587), nullptr, uint32_t(0)); })}; invoke(t112523, NM(291), SITE(75588), t112524, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t112526 = S37_51858; ({ const Value t112527[] = {({ const Value t112528 = a2_51859; ({ const Value t112529[] = {TX(1102), Value(1.6)}; invoke(t112528, NM(904), SITE(75589), t112529, uint32_t(2)); }); }), ({ const Value t112530 = b_51860; ({ const Value t112531[] = {TX(1102), Value(1.6)}; invoke(t112530, NM(904), SITE(75590), t112531, uint32_t(2)); }); })}; invoke(t112526, NM(240), SITE(75591), t112527, uint32_t(2)); }); })});
(void)({ const Value t112532 = S37_51858; ({ const Value t112533[] = {({ const Value t112534 = b_51860; invoke(t112534, NM(906), SITE(75592), nullptr, uint32_t(0)); })}; invoke(t112532, NM(291), SITE(75593), t112533, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t112535 = a2_51859; invoke(t112535, NM(906), SITE(75594), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// still 34382
Value w8081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t114034 = ({ 0.0; undefined; }); set(self, NM(93), t114034, SITE(76675)); t114034; });
(void)({ const bool t114035 = false; set(self, NM(311), Value(t114035), SITE(76676)); t114035; });
(void)({ const Value t114036 = null; set(self, NM(965), t114036, SITE(76677)); t114036; });
return undefined;
}
// z 34705
Value w8121(const Call& c) { (void)c;   const Value g_52250 = c.fn->held_()[0];   
return Value(f8119(g_52250));
}
// deep4 35157
Value f8202(Value a2_52506, Value c2_52507, Value P14_52489, Value b_52503) { Globals& G = *now_; 
double X_52508 = ({ Value t115236 = add(a2_52506, P14_52489); (num(t115236) - num(get(b_52503, NM(0), SITE(77803)))); }); double Y_52509 = ({ double t115237 = (30.0 - num(c2_52507)); (t115237 - num(get(b_52503, NM(33), SITE(77804)))); });
return ({ const Value t115238[] = {Value(({ Value t115241 = ({ const Value t115239[] = {Value(({ double t115240 = (X_52508 * num(get(b_52503, NM(110), SITE(77805)))); (t115240 + (Y_52509 * num(get(b_52503, NM(64), SITE(77806))))); }))}; call(G.abs7_1024, undefined, t115239, uint32_t(1)); }); (num(t115241) - num(get(b_52503, NM(75), SITE(77807)))); })), Value(({ Value t115244 = ({ const Value t115242[] = {Value(({ double t115243 = (Y_52509 * num(get(b_52503, NM(110), SITE(77808)))); (t115243 - (X_52508 * num(get(b_52503, NM(64), SITE(77809))))); }))}; call(G.abs7_1024, undefined, t115242, uint32_t(1)); }); (num(t115244) - num(get(b_52503, NM(76), SITE(77810)))); }))}; call(G.max8_1023, undefined, t115238, uint32_t(2)); });
}
// dark 35308
Value w8231(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52596 = c[0]; 
return add(TX(1332), ({ const Value t115479 = ({ const Value t115477 = ({ const Value t115476[] = {q2_52596}; call(G.hx4_1029, undefined, t115476, uint32_t(1)); }); ({ const Value t115478[] = {Value(function(w8232, "", 1, {}, 2))}; invoke(t115477, NM(41), SITE(77991), t115478, uint32_t(1)); }); }); ({ const Value t115480[] = {TX(26)}; invoke(t115479, NM(42), SITE(77992), t115480, uint32_t(1)); }); }));
}
// stool 35483
Value w8259(const Call& c) { Globals& G = *now_; (void)c;     Value K_52779 = c[0]; Value a2_52780 = c[1]; Value x_52781 = c[2]; Value y_52782 = c[3]; Value m3_52783 = c[4]; Value t_52784 = c[5]; Value line8_52785 = c[6]; 
Value P14_52786 = ({ const Value t115730[] = {K_52779, a2_52780, x_52781, y_52782, m3_52783, line8_52785}; call(G.pen2_1046, undefined, t115730, uint32_t(6)); });
(void)({ const Value t115731 = P14_52786; ({ const Value t115732[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t115733[] = {({ const Value t115734 = get(a2_52780, NM(131), SITE(78109)); truthy(t115734) ? t115734 : TX(820); })}; call(t_52784, undefined, t115733, uint32_t(1)); })}; invoke(t115731, NM(250), SITE(78110), t115732, uint32_t(2)); }); });
return undefined;
}
// tyre 35562
Value w8281(const Call& c) { Globals& G = *now_; (void)c;     Value K_52950 = c[0]; Value a2_52951 = c[1]; Value x_52952 = c[2]; Value y_52953 = c[3]; Value m3_52954 = c[4]; Value t_52955 = c[5]; Value line8_52956 = c[6]; 
Value P14_52957 = ({ const Value t115879[] = {K_52950, a2_52951, x_52952, y_52953, m3_52954, line8_52956}; call(G.pen2_1046, undefined, t115879, uint32_t(6)); });
(void)({ const Value t115880 = P14_52957; ({ const Value t115881[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t115882[] = {TX(426)}; call(t_52955, undefined, t115882, uint32_t(1)); })}; invoke(t115880, NM(215), SITE(78163), t115881, uint32_t(4)); }); });
(void)({ const Value t115883 = P14_52957; ({ const Value t115884[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t115885[] = {TX(71)}; call(t_52955, undefined, t115885, uint32_t(1)); }), Value(false)}; invoke(t115883, NM(215), SITE(78164), t115884, uint32_t(5)); }); });
return undefined;
}
// skateboard 35615
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value K_52992 = c[0]; Value a2_52993 = c[1]; Value x_52994 = c[2]; Value y_52995 = c[3]; Value m3_52996 = c[4]; Value t_52997 = c[5]; 
Value P14_52998 = ({ const Value t115979[] = {K_52992, a2_52993, x_52994, y_52995, m3_52996}; call(G.pen2_1046, undefined, t115979, uint32_t(5)); });
(void)({ const Value t115980 = P14_52998; ({ const Value t115981[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t115982[] = {TX(420)}; call(t_52997, undefined, t115982, uint32_t(1)); }), Value(0.035)}; invoke(t115980, NM(204), SITE(78222), t115981, uint32_t(3)); }); });
(void)({ const Value t115983 = P14_52998; ({ const Value t115984[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t115985[] = {TX(70)}; call(t_52997, undefined, t115985, uint32_t(1)); }), Value(false)}; invoke(t115983, NM(215), SITE(78223), t115984, uint32_t(5)); }); });
(void)({ const Value t115986 = P14_52998; ({ const Value t115987[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t115988[] = {TX(70)}; call(t_52997, undefined, t115988, uint32_t(1)); }), Value(false)}; invoke(t115986, NM(215), SITE(78224), t115987, uint32_t(5)); }); });
return undefined;
}
// mix4 41925
Value w8456(const Call& c) { (void)c;     Value a2_53844 = c[0]; Value b_53845 = c[1]; Value t_53846 = c[2]; 
Value x_53848 = f8457(a2_53844); Value y_53849 = f8457(b_53845);
return add(TX(1332), ({ const Value t117962 = ({ const Value t117960 = x_53848; ({ const Value t117961[] = {Value(function(w8459, "", 2, {y_53849, t_53846}, 2))}; invoke(t117960, NM(41), SITE(79614), t117961, uint32_t(1)); }); }); ({ const Value t117963[] = {TX(26)}; invoke(t117962, NM(42), SITE(79615), t117963, uint32_t(1)); }); }));
}
// turbo 43300
Value w8541(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_1359;
}
// mouth 43661
Value w8622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_54210 = c[0]; Value S03_54211 = c[1]; Value line8_54212 = c[2]; Value area5_54213 = c[3]; 
Value w_54214 = get(self, NM(30), SITE(79960));
for (Walk t118707(get(N8_54210, NM(926), SITE(79961))); t118707.next();) { Value i_54215 = t118707.now();
for (Walk t118708(listed({Value((-1.0)), Value(1.0)})); t118708.next();) { Value d_54216 = t118708.now();
{
Value e_54217 = ({ Value t118709 = get(i_54215, NM(64), SITE(79962)); add(t118709, Value((num(d_54216) * num(get(G.STOP_554, NM(80), SITE(79963)))))); }); Value a2_54218 = ({ const Value t118710[] = {e_54217, Value((num(e_54217) - (num(d_54216) * 46.0)))}; call(G.min9_1188, undefined, t118710, uint32_t(2)); }); Value b_54219 = ({ const Value t118711[] = {e_54217, Value((num(e_54217) - (num(d_54216) * 46.0)))}; call(G.max9_1189, undefined, t118711, uint32_t(2)); });
if ((less(b_54219, S03_54211, 0) || less(a2_54218, add(S03_54211, Value(G.CELL7_1182)), 3))) {
continue;
}
Value p_54220 = Value(array());
{ Value X_54221 = ({ const Value t118713[] = {a2_54218, S03_54211}; call(G.max9_1189, undefined, t118713, uint32_t(2)); });
for (; ({ Value t118715 = X_54221; less(t118715, add(({ const Value t118714[] = {b_54219, add(S03_54211, Value(G.CELL7_1182))}; call(G.min9_1188, undefined, t118714, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_54221 = add(X_54221, Value(5.0)))) {
(void)({ const Value t118716 = p_54220; ({ const Value t118717[] = {listed({X_54221, Value((({ Value t118721 = ({ const Value t118718[] = {({ const Value t118719 = w_54214; ({ const Value t118720[] = {X_54221}; invoke(t118719, NM(98), SITE(79964), t118720, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t118718, uint32_t(1)); }); (num(t118721) - G.OURS_33); }) + 0.1))})}; invoke(t118716, NM(5), SITE(79965), t118717, uint32_t(1)); }); });
} }
(void)({ const Value t118722[] = {p_54220, Value(0.07), Value(0.5)}; call(line8_54212, undefined, t118722, uint32_t(3)); });
for (Walk t118723(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t118723.next();) { Value u_54222 = t118723.now();
for (Walk t118724(listed({Value(0.0), Value(0.55)})); t118724.next();) { Value v_54223 = t118724.now();
{
Value q2_54224 = Value(array());
{ Value X_54225 = ({ const Value t118726[] = {Value((num(a2_54218) - 24.0)), S03_54211}; call(G.max9_1189, undefined, t118726, uint32_t(2)); });
for (; ({ Value t118728 = X_54225; less(t118728, add(({ const Value t118727[] = {add(b_54219, Value(24.0)), add(S03_54211, Value(G.CELL7_1182))}; call(G.min9_1188, undefined, t118727, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_54225 = add(X_54225, Value(5.0)))) {
{
double o_54226 = (num(u_54222) - ({ Value t118732 = ({ const Value t118729[] = {Value(({ double t118731 = ({ Value t118730 = X_54225; (num(t118730) - ((num(v_54223) * 12.0) * num(d_54216))); }); (t118731 - num(get(i_54215, NM(64), SITE(79966)))); }))}; call(G.slip_555, undefined, t118729, uint32_t(1)); }); (num(t118732) * num(get(G.STOP_554, NM(835), SITE(79967)))); }));
if (((o_54226 > (({ Value t118736 = ({ const Value t118733[] = {({ const Value t118734 = w_54214; ({ const Value t118735[] = {X_54225}; invoke(t118734, NM(98), SITE(79968), t118735, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t118733, uint32_t(1)); }); (num(t118736) - G.OURS_33); }) + 0.15)) && less(({ const Value t118737[] = {Value(({ double t118739 = ({ Value t118738 = X_54225; (num(t118738) - ((num(v_54223) * 12.0) * num(d_54216))); }); (t118739 - num(get(i_54215, NM(64), SITE(79969)))); }))}; call(G.slip_555, undefined, t118737, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t118740 = q2_54224; ({ const Value t118741[] = {listed({X_54225, Value(o_54226)})}; invoke(t118740, NM(5), SITE(79970), t118741, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t118742[] = {q2_54224, Value(0.34), Value(0.9), made(SHAPE(1470), {Value(1.0)})}; call(line8_54212, undefined, t118742, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// function 44327
Value w8690(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_54770 = c.fn->held_()[0]; const Value s1_54771 = c.fn->held_()[1]; const Value ph_54764 = c.fn->held_()[2]; const double ca_54767 = num(c.fn->held_()[3]); const double sa_54768 = num(c.fn->held_()[4]); const Value k_54769 = c.fn->held_()[5];  Value U2_54772 = c[0]; Value Z6_54773 = c[1]; Value lod_54774 = c[2]; 
Value m3_54775 = ({ const Value t119499[] = {add(Value((num(U2_54772) * 0.1)), s0_54770), ({ Value t119500 = add(Value((num(Z6_54773) * 0.1)), s1_54771); add(t119500, Value((num(ph_54764) * 0.004))); })}; call(G.fb_1220, undefined, t119499, uint32_t(2)); }); double w_54776 = (0.06 * num(m3_54775)); double x_54777 = (({ double t119501 = (num(U2_54772) * ca_54767); (t119501 + (num(Z6_54773) * sa_54768)); }) + w_54776); double y_54778 = (({ double t119502 = ((-num(U2_54772)) * sa_54768); (t119502 + (num(Z6_54773) * ca_54767)); }) + w_54776); Value g_54779 = ({ const Value t119503[] = {add(Value(((x_54777 * num(k_54769)) * 0.16)), s0_54770), add(Value(((y_54778 * num(k_54769)) * 0.085)), s1_54771)}; call(G.wo_1221, undefined, t119503, uint32_t(2)); }); double wave_54780 = (0.5 + (0.5 * std::sin(({ double t119504 = ((y_54778 * num(k_54769)) * 1.55); (t119504 + (5.0 * num(m3_54775))); })))); double q2_54781 = ({ double t119505 = (((num(g_54779) * 0.8) + (0.2 * wave_54780)) - 0.5); (t119505 + (0.14 * num(m3_54775))); }); Value big3_54782 = ({ const Value t119506[] = {({ Value t119509 = ({ const Value t119507[] = {add(Value((num(U2_54772) * 0.16)), s1_54771), add(Value((num(Z6_54773) * 0.16)), s0_54770)}; call(G.fb_1220, undefined, t119507, uint32_t(2)); }); add(t119509, Value((0.25 * num(({ const Value t119508[] = {Value((num(U2_54772) * 0.6)), add(Value((num(Z6_54773) * 0.6)), s1_54771)}; call(G.fb_1220, undefined, t119508, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_28, undefined, t119506, uint32_t(3)); });
(void)(G.A_1222 = Value((num(({ const Value t119510[] = {Value(0.36), ({ const Value t119511[] = {Value(q2_54781), Value((-0.04)), Value(0.34)}; call(G.ease_28, undefined, t119511, uint32_t(3)); }), lod_54774}; call(G.mix_26, undefined, t119510, uint32_t(3)); })) * num(big3_54782))));
(void)(G.H2_1223 = Value((0.012 * q2_54781)));
(void)(G.O_1224 = Value((0.16 * (1.0 - num(g_54779)))));
return undefined;
}
// step 46201
Value w8790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55322 = c[0]; Value dt_55323 = c[1]; 
(void)({ const Value t121045 = K_55322; set(self, NM(2793), t121045, SITE(81422)); t121045; });
Value o_55324 = get(K_55322, NM(102), SITE(81423)); Value q2_55325 = ({ const Value t121048 = ({ const Value t121046 = self; ({ const Value t121047[] = {o_55324}; invoke(t121046, NM(499), SITE(81424), t121047, uint32_t(1)); }); }); set(self, NM(529), t121048, SITE(81425)); t121048; }); Value r_55326 = get(self, NM(1251), SITE(81426));
if (less(dt_55323, Value(0.0), 1)) {
for (Keys t121049(G.RATES2_1312); t121049.next();) { Value k_55327 = t121049.now();
{
Value R3_55328 = element(G.RATES2_1312, k_55327); Value on13_55329 = (truthy(get(o_55324, NM(432), SITE(81428))) ? Value(0.0) : ({ const Value t121050 = R3_55328; ({ const Value t121051[] = {q2_55325}; invoke(t121050, NM(889), SITE(81427), t121051, uint32_t(1)); }); }));
if (({ Value t121052 = element(get(self, NM(2610), SITE(81429)), k_55327); equal(t121052, ({ 0.0; undefined; })); })) {
(void)({ Value t121056 = get(self, NM(2610), SITE(81434)); ({ const Value t121055 = (truthy(get(R3_55328, NM(436), SITE(81433))) ? ({ const Value t121053[] = {element(get(R3_55328, NM(436), SITE(81430)), 0.0), element(get(R3_55328, NM(436), SITE(81431)), 1.0), call(r_55326, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t121053, uint32_t(3)); }) : Value((({ double t121054 = ((-std::log((1.0 - (0.999 * num(call(r_55326, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t121054 / num(get(R3_55328, NM(167), SITE(81432)))); }) * 0.7))); put(t121056, k_55327, t121055); t121055; }); });
}
if (less(on13_55329, Value(0.02), 0)) {
continue;
}
(void)({ const Value t121057 = get(self, NM(2610), SITE(81435)); const Value t121058 = k_55327; const Value t121059 = element(t121057, t121058); const double t121060 = (num(t121059) - (num(dt_55323) * num(on13_55329))); put(t121057, t121058, Value(t121060)); t121060; });
if (less(element(get(self, NM(2610), SITE(81436)), k_55327), Value(0.0), 2)) {
{
(void)({ Value t121065 = get(self, NM(2610), SITE(81440)); ({ const double t121064 = ({ Value t121063 = get(R3_55328, NM(1529), SITE(81437)); (num(t121063) - ({ double t121062 = std::log((1.0 - (0.999 * num(call(r_55326, undefined, nullptr, uint32_t(0)))))); (t121062 * Jmax(10.0, ({ double t121061 = (3600.0 / num(get(R3_55328, NM(167), SITE(81438)))); (t121061 - num(get(R3_55328, NM(1529), SITE(81439)))); }))); })); }); put(t121065, k_55327, Value(t121064)); t121064; }); });
if (less(lengthOf(get(self, NM(168), SITE(81441)), SITE(81442)), Value(9.0), 0)) {
(void)({ const Value t121066 = self; ({ const Value t121067[] = {K_55322, k_55327}; invoke(t121066, NM(2299), SITE(81443), t121067, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_55330 = lengthOf(get(self, NM(168), SITE(81444)), SITE(81445));
for (; truthy(({ const double t121069 = num(i_55330); i_55330 = Value((t121069 - 1.0)); t121069; })); ) {
{
Value e_55331 = ({ Value t121070 = get(self, NM(168), SITE(81446)); element(t121070, i_55330); });
(void)({ const Value t121071 = e_55331; const Value t121073 = get(t121071, NM(104), SITE(81447)); const Value t121074 = add(t121073, dt_55323); set(t121071, NM(104), t121074, SITE(81448)); t121074; });
(void)({ const Value t121075 = e_55331; const Value t121077 = get(t121075, NM(90), SITE(81449)); const Value t121078 = add(t121077, Value((num(({ Value t121081 = get(e_55331, NM(2794), SITE(81450)); add(t121081, Value(({ double t121080 = (0.16 * num(get(e_55331, NM(2795), SITE(81451)))); (t121080 * num(({ const Value t121079[] = {get(e_55331, NM(1), SITE(81452)), Value(3.0), Value((num(get(e_55331, NM(104), SITE(81453))) * 0.9))}; call(G.noise_30, undefined, t121079, uint32_t(3)); }))); }))); })) * num(dt_55323)))); set(t121075, NM(90), t121078, SITE(81454)); t121078; });
Value x_55332 = ({ const Value t121082 = K_55322; ({ const Value t121083[] = {get(e_55331, NM(90), SITE(81455)), get(e_55331, NM(88), SITE(81456))}; invoke(t121082, NM(268), SITE(81457), t121083, uint32_t(2)); }); }); double pad2_55333 = ({ double t121085 = (5.0 * num(get(K_55322, NM(166), SITE(81458)))); (t121085 / num(({ Value t121084 = get(e_55331, NM(88), SITE(81459)); add(t121084, get(K_55322, NM(257), SITE(81460))); }))); });
if (((less(get(e_55331, NM(104), SITE(81461)), Value(45.0), 1) || (less(get(e_55331, NM(96), SITE(81465)), Value(0.0), 0) ? less(x_55332, Value((num(get(get(K_55322, NM(212), SITE(81462)), NM(0), SITE(81463))) - pad2_55333)), 0) : less(x_55332, add(get(K_55322, NM(272), SITE(81464)), Value(pad2_55333)), 1))) || (less(get(e_55331, NM(96), SITE(81469)), Value(0.0), 0) ? less(x_55332, add(get(K_55322, NM(272), SITE(81466)), Value(900.0)), 1) : less(x_55332, Value((num(get(get(K_55322, NM(212), SITE(81467)), NM(0), SITE(81468))) - 900.0)), 0)))) {
(void)({ const Value t121086 = get(self, NM(168), SITE(81470)); ({ const Value t121087[] = {i_55330, Value(1.0)}; invoke(t121086, NM(292), SITE(81471), t121087, uint32_t(2)); }); });
} else {
if (((equal(get(e_55331, NM(117), SITE(81472)), TX(441)) && !truthy(get(e_55331, NM(1989), SITE(81473)))) && (std::fabs((num(x_55332) - (num(({ Value t121088 = get(get(K_55322, NM(212), SITE(81474)), NM(0), SITE(81475)); add(t121088, get(K_55322, NM(272), SITE(81476))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t121089 = true; set(e_55331, NM(1989), Value(t121089), SITE(81477)); t121089; });
(void)({ const Value t121090 = get(self, NM(1320), SITE(81478)); ({ const Value t121091[] = {made(SHAPE(340), {TX(6683), Value((num(get(e_55331, NM(88), SITE(81479))) * 0.6)), Value(0.0)})}; invoke(t121090, NM(5), SITE(81480), t121091, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// breath 46858
Value w8834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55555 = c[0]; Value x_55556 = c[1]; Value y_55557 = c[2]; Value m3_55558 = c[3]; Value d_55559 = c[4]; Value seed2_55560 = c[5]; Value t122044 = c[6]; if (t122044.undef()) t122044 = Value(1.0); Value big3_55561 = t122044; 
if (less(m3_55558, Value(6.0), 0)) {
return undefined;
}
double T4_55562 = 3.4; double u_55563 = Jmod(num(({ double t122046 = (num(get(K_55555, NM(105), SITE(82157))) / T4_55562); add(Value(t122046), ({ const Value t122045[] = {Value(double(i32(num(seed2_55560)) | i32(0.0))), Value(7.0)}; call(G.hash_29, undefined, t122045, uint32_t(2)); })); })), 1.0); double a2_55564 = ({ double t122051 = ({ double t122049 = ((1.0 - num(({ const Value t122047[] = {get(get(K_55555, NM(102), SITE(82158)), NM(84), SITE(82159)), Value((-3.0)), Value(3.0)}; call(G.ease_28, undefined, t122047, uint32_t(3)); }))) * 0.95); (t122049 * num(({ const Value t122048[] = {Value(u_55563), Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t122048, uint32_t(3)); }))); }); (t122051 * (1.0 - num(({ const Value t122050[] = {Value(u_55563), Value(0.2), Value(0.7)}; call(G.ease_28, undefined, t122050, uint32_t(3)); })))); });
if ((a2_55564 < 0.02)) {
return undefined;
}
(void)({ const Value t122052 = get(self, NM(150), SITE(82160)); ({ const Value t122053[] = {get(K_55555, NM(110), SITE(82161)), Value(({ Value t122054 = add(x_55556, Value((((num(d_55559) * (0.12 + (0.9 * u_55563))) * num(m3_55558)) * num(big3_55561)))); (num(t122054) - (((num(get(get(K_55555, NM(102), SITE(82162)), NM(245), SITE(82163))) * 0.05) * u_55563) * num(m3_55558))); })), Value((num(y_55557) - ((0.35 * u_55563) * num(m3_55558)))), Value((((0.12 + (0.55 * u_55563)) * num(m3_55558)) * num(big3_55561))), Value((((0.09 + (0.34 * u_55563)) * num(m3_55558)) * num(big3_55561))), ({ const Value t122055 = K_55555; ({ const Value t122056[] = {get(get(K_55555, NM(154), SITE(82164)), NM(246), SITE(82165)), get(K_55555, NM(1005), SITE(82166)), Value(0.85)}; invoke(t122055, NM(199), SITE(82167), t122056, uint32_t(3)); }); }), Value(a2_55564)}; invoke(t122052, NM(59), SITE(82168), t122053, uint32_t(7)); }); });
return undefined;
}
// at14 49254
Value f9085(double y_57143, Value x_57138, Value push_57139, double y12_57141, Value near13_57140) { Globals& G = *now_; 
return ({ Value t125342 = add(x_57138, Value((num(push_57139) * Jpow(std::sin((M_PI * num(({ const Value t125341[] = {Value((y_57143 / y12_57141))}; call(G.clamp8_1399, undefined, t125341, uint32_t(1)); })))), 0.7)))); add(t125342, Value((truthy(near13_57140) ? (-0.05) : 0.12))); });
}
// casa 56142
Value w9257(const Call& c) { Globals& G = *now_; (void)c;     Value P14_58048 = c[0]; Value a2_58049 = c[1]; Value b_58050 = c[2]; Value w_58051 = c[3]; Value f3_58052 = c[4]; Value s2_58053 = c[5]; Value t127065 = c[6]; if (t127065.undef()) t127065 = Value(object()); Value o_58054 = t127065; 
double h4_58055 = ((num(f3_58052) * 3.0) + 0.8); Value q2_58056 = ({ Value t127067 = G.SKIN4_1605; element(t127067, double(i32((num(({ const Value t127066[] = {s2_58053, Value(1.0)}; call(G.hash_29, undefined, t127066, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t127068 = P14_58048; ({ const Value t127069[] = {a2_58049, b_58050, w_58051, Value(h4_58055), q2_58056}; invoke(t127068, NM(212), SITE(85711), t127069, uint32_t(5)); }); });
(void)({ const Value t127070 = P14_58048; ({ const Value t127071[] = {listed({listed({Value((num(a2_58049) - 0.6)), Value((num(add(b_58050, Value(h4_58055))) - 0.1))}), listed({add(a2_58049, Value(1.6)), add(add(b_58050, Value(h4_58055)), Value(1.7))}), listed({Value((num(add(a2_58049, w_58051)) - 1.6)), add(add(b_58050, Value(h4_58055)), Value(1.7))}), listed({add(add(a2_58049, w_58051), Value(0.6)), Value((num(add(b_58050, Value(h4_58055))) - 0.1))})}), ({ const Value t127072 = P14_58048; ({ const Value t127073[] = {G.TERRA_1606}; invoke(t127072, NM(217), SITE(85712), t127073, uint32_t(1)); }); })}; invoke(t127070, NM(211), SITE(85713), t127071, uint32_t(2)); }); });
double n3_58057 = Jmax(2.0, Jround((num(w_58051) / 3.0))); double d_58058 = (num(w_58051) / n3_58057);
if (less(get(P14_58048, NM(200), SITE(85714)), Value(1.6), 1)) {
{
Value sh3_58059 = ({ Value t127075 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t127075, double(i32((num(({ const Value t127074[] = {s2_58053, Value(2.0)}; call(G.hash_29, undefined, t127074, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_58060 = 0.0;
for (; (e_58060 < n3_58057); (e_58060 = (e_58060 + 1.0))) {
{ double g_58061 = 0.0;
for (; less(Value(g_58061), f3_58052, 0); (g_58061 = (g_58061 + 1.0))) {
(void)({ const Value t127078 = P14_58048; ({ const Value t127079[] = {Value((num(add(a2_58049, Value((d_58058 * (e_58060 + 0.5))))) - 1.0)), add(add(b_58050, Value((g_58061 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh3_58059, Value(false)}; invoke(t127078, NM(212), SITE(85715), t127079, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t127080 = P14_58048; ({ const Value t127081[] = {Value((num(add(a2_58049, Value((d_58058 * 0.5)))) - 0.5)), add(b_58050, Value(1.0)), Value(n3_58057), f3_58052, Value(d_58058), Value(3.0), Value(1.0), Value(1.6), s2_58053}; invoke(t127080, NM(222), SITE(85716), t127081, uint32_t(9)); }); });
if (truthy(get(o_58054, NM(158), SITE(85717)))) {
{ double e_58062 = 0.0;
for (; (e_58062 < n3_58057); (e_58062 = (e_58062 + 1.0))) {
{
Value x_58063 = add(a2_58049, Value((d_58058 * (e_58062 + 0.5))));
(void)({ const Value t127083 = P14_58048; ({ const Value t127084[] = {listed({listed({Value((num(x_58063) - 0.9)), b_58050}), listed({Value((num(x_58063) - 0.9)), add(b_58050, Value(1.8))}), listed({x_58063, add(b_58050, Value(2.6))}), listed({add(x_58063, Value(0.9)), add(b_58050, Value(1.8))}), listed({add(x_58063, Value(0.9)), b_58050})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t127083, NM(211), SITE(85718), t127084, uint32_t(3)); }); });
}
} }
}
return Value(h4_58055);
}
// function 56357
Value w9271(const Call& c) { (void)c;     Value __58180 = c[0]; Value e_58181 = c[1]; 
return listed({Value(((-50.0) + (num(e_58181) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_58181)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// function 56975
Value w9333(const Call& c) { (void)c;   const Value K_58600 = c.fn->held_()[0]; const Value X_58603 = c.fn->held_()[1]; const Value i_58601 = c.fn->held_()[2]; const double dir_58602 = num(c.fn->held_()[3]);  const Value t128600 = listOf(c[0]); Value z_58606 = element(t128600, 0.0); Value h4_58607 = element(t128600, 1.0); 
return listed({z_58606, add(({ const Value t128601 = get(K_58600, NM(63), SITE(86657)); ({ const Value t128602[] = {f9332(z_58606, i_58601, dir_58602), z_58606}; invoke(t128601, NM(6), SITE(86658), t128602, uint32_t(2)); }); }), h4_58607)});
}
// function 57912
Value w9439(const Call& c) { (void)c;     Value e_59033 = c[0]; 
return Value(less(get(e_59033, NM(307), SITE(87269)), Value(0.5), 1));
}
// disc 58358
Value f9489(double a2_59300, Value P14_59297) { 
(void)({ const Value t130134 = P14_59297; ({ const Value t130135[] = {Value((a2_59300 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t130134, NM(212), SITE(87609), t130135, uint32_t(5)); }); });
(void)({ const Value t130136 = P14_59297; ({ const Value t130137[] = {listed({listed({listed({Value(a2_59300), Value(0.2)}), listed({Value((a2_59300 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t130136, NM(213), SITE(87610), t130137, uint32_t(3)); }); });
return undefined;
}
// roof 58762
Value w9519(const Call& c) { (void)c;     Value K_59394 = c[0]; Value i_59395 = c[1]; Value B12_59396 = c[2]; Value T4_59397 = c[3]; Value box10_59398 = c[4]; 
const Value t130357 = K_59394; needObject(t130357); Value c2_59399 = get(t130357, NM(110), SITE(87739)); Value css11_59400 = get(t130357, NM(198), SITE(87740)); Value L3_59401 = get(t130357, NM(154), SITE(87741)); Value F6_59402 = ({ const Value t130358[] = {Value(22.0)}; call(box10_59398, undefined, t130358, uint32_t(1)); }); double y_59403 = 4.5; Value wood4_59404 = ({ const Value t130359 = T4_59397; ({ const Value t130360[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t130359, NM(614), SITE(87742), t130360, uint32_t(1)); }); }); Value snow2_59405 = get(K_59394, NM(307), SITE(87743));
for (Walk t130361(listed({Value((-12.0)), Value(12.0)})); t130361.next();) { Value x_59407 = t130361.now();
{
(void)({ const Value t130362 = B12_59396; ({ const Value t130363[] = {Value((num(x_59407) - 0.16)), Value(0.0), Value(0.32), Value(y_59403), wood4_59404}; invoke(t130362, NM(235), SITE(87744), t130363, uint32_t(5)); }); });
(void)({ const Value t130364 = B12_59396; ({ const Value t130365[] = {listed({listed({listed({x_59407, Value(3.4)}), listed({add(x_59407, Value((less(x_59407, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_59403)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t130364, NM(213), SITE(87745), t130365, uint32_t(4)); }); });
}
}
(void)({ const Value t130366 = c2_59399; invoke(t130366, NM(141), SITE(87746), nullptr, uint32_t(0)); });
(void)({ const Value t130367 = c2_59399; ({ const Value t130368[] = {({ const Value t130369 = B12_59396; ({ const Value t130370[] = {Value((-13.4))}; invoke(t130369, NM(90), SITE(87747), t130370, uint32_t(1)); }); }), ({ const Value t130371 = B12_59396; ({ const Value t130372[] = {Value(y_59403)}; invoke(t130371, NM(207), SITE(87748), t130372, uint32_t(1)); }); })}; invoke(t130367, NM(148), SITE(87749), t130368, uint32_t(2)); }); });
(void)({ const Value t130373 = c2_59399; ({ const Value t130374[] = {({ const Value t130375 = B12_59396; ({ const Value t130376[] = {Value(13.4)}; invoke(t130375, NM(90), SITE(87750), t130376, uint32_t(1)); }); }), ({ const Value t130377 = B12_59396; ({ const Value t130378[] = {Value(y_59403)}; invoke(t130377, NM(207), SITE(87751), t130378, uint32_t(1)); }); })}; invoke(t130373, NM(147), SITE(87752), t130374, uint32_t(2)); }); });
(void)({ const Value t130379 = c2_59399; ({ const Value t130380[] = {({ const Value t130381 = F6_59402; ({ const Value t130382[] = {Value(13.4)}; invoke(t130381, NM(90), SITE(87753), t130382, uint32_t(1)); }); }), ({ const Value t130383 = F6_59402; ({ const Value t130384[] = {Value(y_59403)}; invoke(t130383, NM(207), SITE(87754), t130384, uint32_t(1)); }); })}; invoke(t130379, NM(147), SITE(87755), t130380, uint32_t(2)); }); });
(void)({ const Value t130385 = c2_59399; ({ const Value t130386[] = {({ const Value t130387 = F6_59402; ({ const Value t130388[] = {Value((-13.4))}; invoke(t130387, NM(90), SITE(87756), t130388, uint32_t(1)); }); }), ({ const Value t130389 = F6_59402; ({ const Value t130390[] = {Value(y_59403)}; invoke(t130389, NM(207), SITE(87757), t130390, uint32_t(1)); }); })}; invoke(t130385, NM(147), SITE(87758), t130386, uint32_t(2)); }); });
(void)({ const Value t130391 = c2_59399; invoke(t130391, NM(146), SITE(87759), nullptr, uint32_t(0)); });
(void)({ const Value t130397 = ({ const Value t130392[] = {({ const Value t130393 = K_59394; ({ const Value t130394[] = {({ const Value t130395 = T4_59397; ({ const Value t130396[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t130395, NM(614), SITE(87760), t130396, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L3_59401, NM(189), SITE(87761)))))}; invoke(t130393, NM(199), SITE(87762), t130394, uint32_t(3)); }); })}; call(css11_59400, undefined, t130392, uint32_t(1)); }); set(c2_59399, NM(49), t130397, SITE(87763)); t130397; });
(void)({ const Value t130398 = c2_59399; invoke(t130398, NM(143), SITE(87764), nullptr, uint32_t(0)); });
(void)({ const Value t130399 = B12_59396; ({ const Value t130400[] = {listed({listed({Value((-14.0)), Value((y_59403 - 0.1))}), listed({Value((-12.6)), Value((y_59403 + 1.5))}), listed({Value(12.6), Value((y_59403 + 1.5))}), listed({Value(14.0), Value((y_59403 - 0.1))})}), ({ const Value t130401 = T4_59397; ({ const Value t130402[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t130401, NM(614), SITE(87765), t130402, uint32_t(1)); }); })}; invoke(t130399, NM(250), SITE(87766), t130400, uint32_t(2)); }); });
Value l_59406 = Value(array());
{ double e_59408 = 1.0;
for (; (e_59408 < 4.0); (e_59408 = (e_59408 + 1.0))) {
(void)({ const Value t130404 = l_59406; ({ const Value t130405[] = {listed({listed({Value(((-14.0) + ((1.4 * e_59408) / 4.0))), Value(((y_59403 - 0.1) + ((1.6 * e_59408) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_59408) / 4.0))), Value(((y_59403 - 0.1) + ((1.6 * e_59408) / 4.0)))})})}; invoke(t130404, NM(5), SITE(87767), t130405, uint32_t(1)); }); });
} }
(void)({ const Value t130406 = B12_59396; ({ const Value t130407[] = {l_59406, Value(0.8), Value(0.4)}; invoke(t130406, NM(213), SITE(87768), t130407, uint32_t(3)); }); });
if (less(snow2_59405, Value(0.3), 1)) {
(void)({ const Value t130408 = B12_59396; ({ const Value t130409[] = {listed({listed({Value((-14.0)), Value((y_59403 + 0.1))}), listed({Value((-12.7)), Value((y_59403 + 1.5))}), listed({Value((-12.4)), Value(((y_59403 + 1.5) + (0.4 * num(snow2_59405))))}), listed({Value(12.4), Value(((y_59403 + 1.5) + (0.4 * num(snow2_59405))))}), listed({Value(12.7), Value((y_59403 + 1.5))}), listed({Value(14.0), Value((y_59403 + 0.1))}), listed({Value(12.4), Value((y_59403 + 0.9))}), listed({Value(6.0), Value((y_59403 + 0.7))}), listed({Value(0.0), Value((y_59403 + 1.0))}), listed({Value((-7.0)), Value((y_59403 + 0.75))})}), ({ const Value t130410 = K_59394; ({ const Value t130411[] = {get(L3_59401, NM(63), SITE(87769)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L3_59401, NM(231), SITE(87770))))))}; invoke(t130410, NM(199), SITE(87771), t130411, uint32_t(3)); }); }), Value(false)}; invoke(t130408, NM(250), SITE(87772), t130409, uint32_t(3)); }); });
}
(void)({ const Value t130412 = B12_59396; ({ const Value t130413[] = {Value((-13.8)), Value((y_59403 - 0.32)), Value(27.6), Value(0.3), wood4_59404}; invoke(t130412, NM(235), SITE(87773), t130413, uint32_t(5)); }); });
(void)({ const Value t130414 = B12_59396; ({ const Value t130415[] = {get(i_59395, NM(18), SITE(87774)), Value(0.0), Value((y_59403 + 0.45)), Value(0.74), ({ const Value t130416[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css11_59400, undefined, t130416, uint32_t(2)); }), Value(700.0), TX(34)}; invoke(t130414, NM(60), SITE(87775), t130415, uint32_t(7)); }); });
if (less(get(L3_59401, NM(189), SITE(87776)), Value(0.01), 1)) {
{
(void)({ const Value t130420 = ({ const Value t130417[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t130418 = L3_59401; ({ const Value t130419[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t130418, NM(81), SITE(87777), t130419, uint32_t(4)); }); }))))}; call(css11_59400, undefined, t130417, uint32_t(2)); }); set(c2_59399, NM(49), t130420, SITE(87778)); t130420; });
{ double e_59409 = (-10.0);
for (; (e_59409 <= 10.0); (void)(e_59409 = (e_59409 + 4.0))) {
(void)({ const Value t130422 = c2_59399; ({ const Value t130423[] = {({ const Value t130424 = B12_59396; ({ const Value t130425[] = {Value(e_59409)}; invoke(t130424, NM(90), SITE(87779), t130425, uint32_t(1)); }); }), ({ const Value t130426 = B12_59396; ({ const Value t130427[] = {Value((y_59403 - 0.34))}; invoke(t130426, NM(207), SITE(87780), t130427, uint32_t(1)); }); }), Value((1.4 * num(get(B12_59396, NM(200), SITE(87781))))), Value(1.6)}; invoke(t130422, NM(243), SITE(87782), t130423, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// yucca 59002
Value w9555(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59566 = c[0]; 
Value m3_59567 = Value(array());
{ double i_59568 = 0.0;
for (; (i_59568 < 13.0); (i_59568 = (i_59568 + 1.0))) {
{
double a2_59569 = ((-1.35) + ((2.7 * i_59568) / 12.0)); double L3_59570 = (0.5 + (0.16 * num(({ const Value t130656[] = {s2_59566, Value(i_59568)}; call(G.hash_29, undefined, t130656, uint32_t(2)); }))));
(void)({ const Value t130657 = m3_59567; ({ const Value t130658[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_59569) * L3_59570)), Value((0.06 + (std::cos(a2_59569) * L3_59570)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t130657, NM(5), SITE(87906), t130658, uint32_t(1)); }); });
}
} }
if (less(({ const Value t130659[] = {s2_59566, Value(40.0)}; call(G.hash_29, undefined, t130659, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t130660 = m3_59567; ({ const Value t130661[] = {({ const Value t130662[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_1739, undefined, t130662, uint32_t(6)); })}; invoke(t130660, NM(5), SITE(87907), t130661, uint32_t(1)); }); });
(void)({ const Value t130663 = m3_59567; ({ const Value t130664[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t130663, NM(5), SITE(87908), t130664, uint32_t(1)); }); });
}
}
return ({ const Value t130665[] = {m3_59567}; call(G.many_1737, undefined, t130665, uint32_t(1)); });
}
// pronghorn 60121
Value w9636(const Call& c) { (void)c;     Value K_60050 = c[0]; Value q2_60051 = c[1]; Value T4_60052 = c[2]; 
(void)({ const Value t132299 = K_60050; ({ const Value t132300[] = {q2_60051, TX(7188), made(SHAPE(1192), {Value(double(i32((3.0 + (num(({ const Value t132301 = T4_60052; ({ const Value t132302[] = {Value(1.0)}; invoke(t132301, NM(108), SITE(88934), t132302, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(7189), TX(7190)}), listed({TX(7191), TX(7192)})})})}; invoke(t132299, NM(1430), SITE(88935), t132300, uint32_t(3)); }); });
return undefined;
}
// share 60684
Value w9704(const Call& c) { (void)c;     Value K_60417 = c[0]; Value k_60418 = c[1]; 
return Value(function(w9705, "", 1, {K_60417, k_60418}, 2));
}
// function 63027
Value w9874(const Call& c) { (void)c;   const Value K_61157 = c.fn->held_()[0]; const Value i_61158 = c.fn->held_()[1];  Value X_61164 = c[0]; 
return ({ const Value t134690 = get(K_61157, NM(63), SITE(90370)); ({ const Value t134691[] = {X_61164, Value((num(get(i_61158, NM(88), SITE(90371))) - 1.0))}; invoke(t134690, NM(6), SITE(90372), t134691, uint32_t(2)); }); });
}
// flock 63997
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value K_61773 = c[0]; Value q2_61774 = c[1]; Value k_61775 = c[2]; Value n3_61776 = c[3]; Value wide4_61777 = c[4]; Value t136395 = c[5]; if (t136395.undef()) t136395 = Value(object()); Value o_61778 = t136395; 
{ Box* e_61779 = box(Value(0.0));
for (bool t136396 = false;; t136396 = true) { if (t136396) { e_61779 = box(e_61779->v); (e_61779->v = Value((num(e_61779->v) + 1.0)));
 } if (!less(e_61779->v, n3_61776, 0)) break;
{
double t_61781 = ({ double t136398 = ({ Value t136397 = get(K_61773, NM(105), SITE(91429)); (num(t136397) * (0.1 + (0.06 * num(f9978(1.0, q2_61774, e_61779))))); }); (t136398 + (num(f9978(2.0, q2_61774, e_61779)) * 9.0)); });
(void)({ const Value t136399 = K_61773; ({ const Value t136400[] = {(truthy(({ const Value t136401 = get(o_61778, NM(436), SITE(91431)); !truthy(t136401) ? t136401 : e_61779->v; })) ? get(o_61778, NM(436), SITE(91430)) : k_61775), ({ Value t136403 = get(q2_61774, NM(64), SITE(91432)); add(t136403, Value(((((num(({ Value t136402 = add(e_61779->v, Value(0.5)); add(t136402, Value((0.6 * (num(f9978(3.0, q2_61774, e_61779)) - 0.5)))); })) / num(n3_61776)) - 0.5) * 2.0) * num(wide4_61777)))); }), get(q2_61774, NM(88), SITE(91433)), made(SHAPE(1598), {Value((less(f9978(4.0, q2_61774, e_61779), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_61778, NM(502), SITE(91434))) ? Value(0.0) : ({ const Value t136404[] = {Value(std::sin(t_61781)), Value((-0.3)), Value(0.1)}; call(G.ease_28, undefined, t136404, uint32_t(3)); })), ({ double t136406 = ({ Value t136405 = get(K_61773, NM(105), SITE(91435)); (num(t136405) * num(add(Value(1.0), f9978(5.0, q2_61774, e_61779)))); }); add(Value(t136406), e_61779->v); }), ({ Value t136410 = ({ const Value t136407 = get(o_61778, NM(793), SITE(91436)); truthy(t136407) ? t136407 : listed({TX(372)}); }); element(t136410, double(i32(({ Value t136409 = f9978(6.0, q2_61774, e_61779); (num(t136409) * num(lengthOf(({ const Value t136408 = get(o_61778, NM(793), SITE(91437)); truthy(t136408) ? t136408 : listed({Value(1.0)}); }), SITE(91438)))); })) | i32(0.0))); }), get(o_61778, NM(736), SITE(91439)), Value(({ Value t136412 = ({ const Value t136411 = get(o_61778, NM(117), SITE(91440)); truthy(t136411) ? t136411 : Value(1.0); }); (num(t136412) * (0.88 + (0.2 * num(f9978(7.0, q2_61774, e_61779))))); })), TX(7514), get(o_61778, NM(821), SITE(91441))})}; invoke(t136399, NM(928), SITE(91442), t136400, uint32_t(4)); }); });
}
} }
return undefined;
}
// oldwreck 64589
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value K_62128 = c[0]; Value q2_62129 = c[1]; Value T4_62130 = c[2]; 
if (!truthy(({ const Value t137271[] = {K_62128, q2_62129}; call(G.byWater_1901, undefined, t137271, uint32_t(2)); }))) {
return undefined;
}
Value P14_62131 = f92(K_62128, T4_62130, undefined);
(void)({ const Value t137272 = P14_62131; ({ const Value t137273[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t137272, NM(211), SITE(91983), t137273, uint32_t(2)); }); });
(void)({ const Value t137274 = P14_62131; ({ const Value t137275[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t137274, NM(211), SITE(91984), t137275, uint32_t(2)); }); });
(void)({ const Value t137276 = P14_62131; ({ const Value t137277[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t137276, NM(211), SITE(91985), t137277, uint32_t(3)); }); });
(void)({ const Value t137278 = P14_62131; ({ const Value t137279[] = {({ const Value t137280 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t137281[] = {Value(function(w10041, "", 1, {}, 2))}; invoke(t137280, NM(41), SITE(91986), t137281, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t137278, NM(213), SITE(91987), t137279, uint32_t(3)); }); });
(void)({ const Value t137282 = P14_62131; ({ const Value t137283[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t137282, NM(211), SITE(91988), t137283, uint32_t(3)); }); });
if (truthy(({ const Value t137287 = ({ const Value t137284[] = {K_62128}; call(G.out5_1903, undefined, t137284, uint32_t(1)); }); !truthy(t137287) ? t137287 : Value(less(({ const Value t137285 = T4_62130; ({ const Value t137286[] = {Value(1.0)}; invoke(t137285, NM(108), SITE(91989), t137286, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t137288[] = {K_62128, q2_62129, Value((-6.4)), made(SHAPE(204), {TX(615), Value(1.0)})}; call(G.one4_1906, undefined, t137288, uint32_t(4)); });
}
return undefined;
}
// function 65434
Value w10136(const Call& c) { (void)c;     Value u_62686 = c[0]; 
return listed({Value((-num(f10132((58.0 + (num(u_62686) * 92.0)))))), Value((58.0 + (num(u_62686) * 92.0)))});
}
// neonyard 65579
Value w10146(const Call& c) { Globals& G = *now_; (void)c;     Value K_62775 = c[0]; Value i_62776 = c[1]; Value T4_62777 = c[2]; 
Value P14_62778 = ({ const Value t138973[] = {K_62775, T4_62777}; call(G.kit4_1922, undefined, t138973, uint32_t(2)); }); Value d_62779 = get(get(K_62775, NM(154), SITE(93017)), NM(189), SITE(93018));
(void)({ const Value t138974 = P14_62778; ({ const Value t138975[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t138974, NM(211), SITE(93019), t138975, uint32_t(3)); }); });

(void)f10147(TX(7618), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_62775, P14_62778, d_62779);
(void)f10147(TX(1876), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_62775, P14_62778, d_62779);
(void)({ const Value t138976 = P14_62778; ({ const Value t138977[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t138976, NM(213), SITE(93020), t138977, uint32_t(3)); }); });
(void)({ const Value t138978 = P14_62778; ({ const Value t138979[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t138978, NM(211), SITE(93021), t138979, uint32_t(2)); }); });
(void)({ const Value t138980[] = {K_62775, P14_62778, TX(7619), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_1728, NM(1517), SITE(93022)), ({ const Value t138981[] = {K_62775, Value(3.0)}; call(G.flick_1735, undefined, t138981, uint32_t(2)); })}; call(G.word_1929, undefined, t138980, uint32_t(8)); });
Value st4_62781 = ({ const Value t138982[] = {Value(16.0), Value(function(w10148, "", 1, {}, 2))}; call(G.ring_1931, undefined, t138982, uint32_t(2)); });
(void)({ const Value t138983 = P14_62778; ({ const Value t138984[] = {st4_62781, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t138983, NM(211), SITE(93023), t138984, uint32_t(2)); }); });
(void)({ const Value t138985[] = {K_62775, P14_62778, listed({st4_62781}), get(G.NEON2_1728, NM(878), SITE(93024)), Value(1.4)}; call(G.tube3_1733, undefined, t138985, uint32_t(5)); });
(void)f10147(TX(6751), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_62775, P14_62778, d_62779);
(void)({ const Value t138986 = P14_62778; ({ const Value t138987[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t138986, NM(211), SITE(93025), t138987, uint32_t(2)); }); });
(void)({ const Value t138988 = P14_62778; ({ const Value t138989[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t138988, NM(211), SITE(93026), t138989, uint32_t(2)); }); });
(void)({ const Value t138990[] = {K_62775, P14_62778, TX(1871), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_1728, NM(1080), SITE(93027)), ({ const Value t138991[] = {K_62775, Value(9.0)}; call(G.flick_1735, undefined, t138991, uint32_t(2)); })}; call(G.word_1929, undefined, t138990, uint32_t(8)); });
(void)({ const Value t138992 = P14_62778; ({ const Value t138993[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t138992, NM(213), SITE(93028), t138993, uint32_t(3)); }); });
(void)({ const Value t138994 = P14_62778; ({ const Value t138995[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t138994, NM(211), SITE(93029), t138995, uint32_t(2)); }); });
{ double e_62793 = 0.0;
for (; (e_62793 < 8.0); (e_62793 = (e_62793 + 1.0))) {
(void)({ const Value t138997 = P14_62778; ({ const Value t138998[] = {Value((23.8 + (e_62793 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_62793 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t138999 = (num(get(K_62775, NM(105), SITE(93030))) * 2.6); (t138999 - e_62793); })))))}; invoke(t138997, NM(225), SITE(93031), t138998, uint32_t(5)); }); });
} }
(void)({ const Value t139000 = P14_62778; ({ const Value t139001[] = {({ Arr* t139002 = array(2); t139002->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t139002, ({ const Value t139003 = global(NM(136), SITE(93032)); ({ const Value t139004[] = {made(SHAPE(10), {Value(17.0)}), Value(function(w10149, "", 2, {}, 2))}; invoke(t139003, NM(80), SITE(93033), t139004, uint32_t(2)); }); })); Value{t139002}; }), ({ const Value t139005 = K_62775; ({ const Value t139006[] = {get(get(K_62775, NM(154), SITE(93034)), NM(204), SITE(93035)), Value(0.4)}; invoke(t139005, NM(198), SITE(93036), t139006, uint32_t(2)); }); }), Value(0.8)}; invoke(t139000, NM(213), SITE(93037), t139001, uint32_t(3)); }); });
(void)({ const Value t139007[] = {K_62775, i_62776, Value((num(get(i_62776, NM(88), SITE(93038))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(181), {Value(1.0), TX(615)})}), listed({Value((-4.6)), made(SHAPE(1246), {Value((-1.0)), TX(950)})}), listed({Value(9.0), made(SHAPE(177), {Value(1.0)})})})}; call(G.people4_1925, undefined, t139007, uint32_t(4)); });
return undefined;
}
// function 68872
Value w10482(const Call& c) { (void)c;   const Value K_64413 = c.fn->held_()[0]; const Value c2_64419 = c.fn->held_()[1]; const Value i_64414 = c.fn->held_()[2];  Value X_64432 = c[0]; Value z_64433 = c[1]; Value o_64434 = c[2]; 
return f10481(X_64432, z_64433, Value(function(w10483, "", 0, {K_64413, X_64432, z_64433, o_64434}, 2)), c2_64419, K_64413, i_64414);
}
// coconuts 69285
Value w10546(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64620 = c[0]; 
const Value t143632 = S37_64620; needObject(t143632); Value P14_64621 = get(t143632, NM(614), SITE(95893)); Value mat5_64622 = get(t143632, NM(206), SITE(95894)); Value K_64623 = get(t143632, NM(970), SITE(95895));
(void)({ const Value t143633[] = {S37_64620, Value((-0.5)), ({ const Value t143634 = S37_64620; ({ const Value t143635[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t143634, NM(901), SITE(95896), t143635, uint32_t(2)); }); })}; call(G.sunshade_5927, undefined, t143633, uint32_t(3)); });
(void)({ const Value t143636 = P14_64621; ({ const Value t143637[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t143638[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_64622, undefined, t143638, uint32_t(1)); })}; invoke(t143636, NM(212), SITE(95897), t143637, uint32_t(5)); }); });
(void)({ const Value t143639 = P14_64621; ({ const Value t143640[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t143641[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_64622, undefined, t143641, uint32_t(1)); })}; invoke(t143639, NM(215), SITE(95898), t143640, uint32_t(4)); }); });
(void)({ const Value t143642 = P14_64621; ({ const Value t143643[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t143644[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_64622, undefined, t143644, uint32_t(1)); })}; invoke(t143642, NM(215), SITE(95899), t143643, uint32_t(4)); }); });
(void)({ const Value t143645 = S37_64620; ({ const Value t143646[] = {Value(function(w10547, "", 0, {S37_64620}, 2))}; invoke(t143645, NM(1016), SITE(95900), t143646, uint32_t(1)); }); });
(void)({ const Value t143647[] = {S37_64620, listed({Value(0.0)})}; call(G.buyers_2057, undefined, t143647, uint32_t(2)); });
(void)({ K_64623; undefined; });
return undefined;
}
// reed2 69810
Value w10610(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64926 = c[0]; 
Value m3_64927 = Value(array());
{ double i_64928 = 0.0;
for (; (i_64928 < 11.0); (i_64928 = (i_64928 + 1.0))) {
{
double a2_64929 = ({ double t144292 = ((-0.62) + ((1.24 * i_64928) / 10.0)); (t144292 + (0.12 * (num(({ const Value t144291[] = {s2_64926, Value(i_64928)}; call(G.hash_29, undefined, t144291, uint32_t(2)); })) - 0.5))); }); double L3_64930 = (0.62 + (0.3 * num(({ const Value t144293[] = {s2_64926, Value(i_64928), Value(2.0)}; call(G.hash_29, undefined, t144293, uint32_t(3)); })))); double x_64931 = (std::sin(a2_64929) * L3_64930); double y_64932 = (std::cos(a2_64929) * L3_64930);
(void)({ const Value t144294 = m3_64927; ({ const Value t144295[] = {listed({listed({Value(((a2_64929 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_64931 * 0.55) - 0.008)), Value((y_64932 * 0.62))}), listed({Value((x_64931 * 1.12)), Value(y_64932)}), listed({Value(((x_64931 * 0.55) + 0.014)), Value((y_64932 * 0.6))}), listed({Value(((a2_64929 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t144294, NM(5), SITE(96233), t144295, uint32_t(1)); }); });
if ((Jmod(i_64928, 3.0) == 1.0)) {
(void)({ const Value t144296 = m3_64927; ({ const Value t144297[] = {({ const Value t144298[] = {add(s2_64926, Value(i_64928)), Value((x_64931 * 0.8)), Value(Jmin(0.97, (y_64932 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_2093, undefined, t144298, uint32_t(7)); }), ({ const Value t144299[] = {Value((a2_64929 * 0.08)), Value(0.0), Value((x_64931 * 0.8)), Value((y_64932 + 0.06)), Value(0.005)}; call(G.stick3_2090, undefined, t144299, uint32_t(5)); })}; invoke(t144296, NM(5), SITE(96234), t144297, uint32_t(2)); }); });
}
}
} }
return ({ const Value t144300[] = {m3_64927}; call(G.many3_2089, undefined, t144300, uint32_t(1)); });
}
// skyscrapers 71125
Value w10674(const Call& c) { Globals& G = *now_; (void)c;     Value K_65441 = c[0]; Value i_65442 = c[1]; Value T4_65443 = c[2]; 
const Value t145885 = T4_65443; needObject(t145885); Value r_65444 = get(t145885, NM(108), SITE(97266)); const Value t145886 = K_65441; needObject(t145886); Value c2_65445 = get(t145886, NM(110), SITE(97267)); Value css11_65446 = get(t145886, NM(198), SITE(97268)); Value L3_65447 = get(t145886, NM(154), SITE(97269)); double m3_65448 = Jmax(num(get(T4_65443, NM(200), SITE(97270))), 0.3); Value P14_65449 = ({ const Value t145887[] = {K_65441, get(T4_65443, NM(90), SITE(97271)), add(get(T4_65443, NM(33), SITE(97272)), Value(2.0)), Value(m3_65448), get(T4_65443, NM(204), SITE(97273))}; call(G.pen5_2079, undefined, t145887, uint32_t(5)); }); Value l_65450 = Value(array());
(void)({ const double t145888 = 0.8; set(c2_65445, NM(144), Value(t145888), SITE(97274)); t145888; });
{ double j_65451 = 0.0;
for (; (j_65451 < 13.0); (j_65451 = (j_65451 + 1.0))) {
{
double a2_65452 = ({ double t145891 = ((j_65451 - 6.5) * 24.0); (t145891 + (12.0 * num(({ const Value t145890[] = {Value(1.0), Value(j_65451)}; call(r_65444, undefined, t145890, uint32_t(2)); })))); }); double mid6_65453 = (1.0 - (std::fabs((j_65451 - 6.0)) / 7.0)); double h4_65454 = ({ double t145894 = (18.0 + (30.0 * num(({ const Value t145892[] = {Value(2.0), Value(j_65451)}; call(r_65444, undefined, t145892, uint32_t(2)); })))); (t145894 + ((120.0 * mid6_65453) * num(({ const Value t145893[] = {Value(3.0), Value(j_65451)}; call(r_65444, undefined, t145893, uint32_t(2)); })))); }); double w_65455 = (13.0 + (9.0 * num(({ const Value t145895[] = {Value(4.0), Value(j_65451)}; call(r_65444, undefined, t145895, uint32_t(2)); })))); Value q2_65456 = ({ const Value t145896 = T4_65443; ({ const Value t145897[] = {({ Value t145899 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t145899, double(i32((num(({ const Value t145898[] = {Value(5.0), Value(j_65451)}; call(r_65444, undefined, t145898, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t145896, NM(206), SITE(97275), t145897, uint32_t(1)); }); });
(void)({ const Value t145900 = P14_65449; ({ const Value t145901[] = {Value(a2_65452), Value(0.0), Value(w_65455), Value(h4_65454), q2_65456}; invoke(t145900, NM(212), SITE(97276), t145901, uint32_t(5)); }); });
if (less(({ const Value t145902[] = {Value(6.0), Value(j_65451)}; call(r_65444, undefined, t145902, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t145903 = P14_65449; ({ const Value t145904[] = {Value((a2_65452 + (w_65455 * 0.14))), Value(h4_65454), Value((w_65455 * 0.72)), Value(5.0), q2_65456}; invoke(t145903, NM(212), SITE(97277), t145904, uint32_t(5)); }); });
(void)({ const Value t145905 = P14_65449; ({ const Value t145906[] = {Value((a2_65452 + (w_65455 * 0.3))), Value((h4_65454 + 5.0)), Value((w_65455 * 0.4)), Value(4.0), q2_65456}; invoke(t145905, NM(212), SITE(97278), t145906, uint32_t(5)); }); });
}
}
if ((h4_65454 > 80.0)) {
{
(void)({ const Value t145907 = P14_65449; ({ const Value t145908[] = {listed({listed({listed({Value((a2_65452 + (w_65455 / 2.0))), Value((less(({ const Value t145909[] = {Value(6.0), Value(j_65451)}; call(r_65444, undefined, t145909, uint32_t(2)); }), Value(0.35), 0) ? (h4_65454 + 9.0) : h4_65454))}), listed({Value((a2_65452 + (w_65455 / 2.0))), Value((h4_65454 + 16.0))})})})}; invoke(t145907, NM(213), SITE(97279), t145908, uint32_t(1)); }); });
if (truthy(get(T4_65443, NM(1080), SITE(97280)))) { (void)({ const Value t145910 = l_65450; ({ const Value t145911[] = {listed({Value((a2_65452 + (w_65455 / 2.0))), Value((h4_65454 + 16.0))})}; invoke(t145910, NM(5), SITE(97281), t145911, uint32_t(1)); }); });
 }
}
}
double rows3_65457 = Jmin(9.0, double(i32(((h4_65454 * m3_65448) / 5.0)) | i32(0.0))); double cols_65458 = Jmin(4.0, double(i32(((w_65455 * m3_65448) / 3.0)) | i32(0.0)));
if (less(get(L3_65447, NM(189), SITE(97282)), Value(0.01), 1)) {
{
(void)({ const Value t145913 = ({ const Value t145912[] = {G.WARM11_2070, Value((0.8 * num(get(L3_65447, NM(189), SITE(97283)))))}; call(css11_65446, undefined, t145912, uint32_t(2)); }); set(c2_65445, NM(49), t145913, SITE(97284)); t145913; });
{ double e_65459 = 0.0;
for (; (e_65459 < rows3_65457); (e_65459 = (e_65459 + 1.0))) {
{ double k_65460 = 0.0;
for (; (k_65460 < cols_65458); (k_65460 = (k_65460 + 1.0))) {
if (less(({ const Value t145916[] = {({ Value t145917 = get(i_65442, NM(86), SITE(97285)); add(t145917, Value(j_65451)); }), Value(e_65459), Value(k_65460)}; call(G.hash_29, undefined, t145916, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t145918 = c2_65445; ({ const Value t145919[] = {({ const Value t145920 = P14_65449; ({ const Value t145921[] = {Value((a2_65452 + ((w_65455 * (k_65460 + 0.4)) / cols_65458)))}; invoke(t145920, NM(90), SITE(97286), t145921, uint32_t(1)); }); }), ({ const Value t145922 = P14_65449; ({ const Value t145923[] = {Value(((h4_65454 * (e_65459 + 0.7)) / rows3_65457))}; invoke(t145922, NM(207), SITE(97287), t145923, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t145918, NM(243), SITE(97288), t145919, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t145924[] = {Value(7.0), Value(j_65451)}; call(r_65444, undefined, t145924, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t145929 = ({ const Value t145925[] = {({ Value t145928 = G.NEON3_2074; element(t145928, ({ Value t145927 = G.COLS3_2075; element(t145927, Jmod(({ double t145926 = j_65451; (t145926 + std::floor((num(get(K_65441, NM(105), SITE(97289))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L3_65447, NM(189), SITE(97290)))))}; call(css11_65446, undefined, t145925, uint32_t(2)); }); set(c2_65445, NM(49), t145929, SITE(97291)); t145929; });
(void)({ const Value t145930 = c2_65445; ({ const Value t145931[] = {({ const Value t145932 = P14_65449; ({ const Value t145933[] = {Value(a2_65452)}; invoke(t145932, NM(90), SITE(97292), t145933, uint32_t(1)); }); }), ({ const Value t145934 = P14_65449; ({ const Value t145935[] = {Value(h4_65454)}; invoke(t145934, NM(207), SITE(97293), t145935, uint32_t(1)); }); }), Value((w_65455 * m3_65448)), Value(1.5)}; invoke(t145930, NM(243), SITE(97294), t145931, uint32_t(4)); }); });
(void)({ const Value t145936 = c2_65445; ({ const Value t145937[] = {({ const Value t145938 = P14_65449; ({ const Value t145939[] = {Value(a2_65452)}; invoke(t145938, NM(90), SITE(97295), t145939, uint32_t(1)); }); }), ({ const Value t145940 = P14_65449; ({ const Value t145941[] = {Value(h4_65454)}; invoke(t145940, NM(207), SITE(97296), t145941, uint32_t(1)); }); }), Value(1.2), Value(((h4_65454 * m3_65448) * 0.7))}; invoke(t145936, NM(243), SITE(97297), t145937, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_65448 > 0.5)) {
{
Value n3_65461 = ({ const Value t145942[] = {Value(double(i32((h4_65454 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp_25, undefined, t145942, uint32_t(3)); });
(void)({ const Value t145943 = P14_65449; ({ const Value t145944[] = {({ const Value t145945 = global(NM(136), SITE(97298)); ({ const Value t145946[] = {made(SHAPE(10), {Value((num(n3_65461) - 1.0))}), Value(function(w10675, "", 2, {Value(a2_65452), Value(w_65455), Value(h4_65454), n3_65461}, 2))}; invoke(t145945, NM(80), SITE(97299), t145946, uint32_t(2)); }); }), ({ const Value t145947[] = {G.BLACK11_2071, Value(0.14)}; call(css11_65446, undefined, t145947, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_65448)))}; invoke(t145943, NM(213), SITE(97300), t145944, uint32_t(3)); }); });
(void)({ const Value t145948 = P14_65449; ({ const Value t145949[] = {Value((a2_65452 + (w_65455 * 0.62))), Value(0.0), Value((w_65455 * 0.38)), Value(h4_65454), ({ const Value t145950[] = {G.BLACK11_2071, Value(0.09)}; call(css11_65446, undefined, t145950, uint32_t(2)); }), Value(false)}; invoke(t145948, NM(212), SITE(97301), t145949, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t145951(l_65450); t145951.next();) { const Value t145952 = listOf(t145951.now()); Value a2_65464 = element(t145952, 0.0); Value b_65465 = element(t145952, 1.0);
{
(void)({ const Value t145954 = ({ const Value t145953[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_65447, NM(189), SITE(97302))}; call(css11_65446, undefined, t145953, uint32_t(2)); }); set(c2_65445, NM(49), t145954, SITE(97303)); t145954; });
(void)({ const Value t145955 = c2_65445; ({ const Value t145956[] = {Value((num(({ const Value t145957 = P14_65449; ({ const Value t145958[] = {a2_65464}; invoke(t145957, NM(90), SITE(97304), t145958, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t145959 = P14_65449; ({ const Value t145960[] = {b_65465}; invoke(t145959, NM(207), SITE(97305), t145960, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t145955, NM(243), SITE(97306), t145956, uint32_t(4)); }); });
}
}
return undefined;
}
// region 72164
Value w10746(const Call& c) { (void)c;     Value K_66013 = c[0]; Value X_66014 = c[1]; 
return get(({ const Value t147517 = get(K_66013, NM(101), SITE(98437)); ({ const Value t147518[] = {X_66014}; invoke(t147517, NM(66), SITE(98438), t147518, uint32_t(1)); }); }), NM(69), SITE(98439));
}
// longtails 72938
Value w10773(const Call& c) { Globals& G = *now_; (void)c;     Value K_66197 = c[0]; Value i_66198 = c[1]; Value T4_66199 = c[2]; 
const Value t147955 = T4_66199; needObject(t147955); Value r_66200 = get(t147955, NM(108), SITE(98671)); const Value t147956 = K_66197; needObject(t147956); Value c2_66201 = get(t147956, NM(110), SITE(98672)); double n3_66202 = (3.0 + double(i32((num(({ const Value t147957[] = {Value(1.0)}; call(r_66200, undefined, t147957, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_66203 = 0.0;
for (; (j_66203 < n3_66202); (j_66203 = (j_66203 + 1.0))) {
{
Value z_66204 = ({ Value t147959 = get(i_66198, NM(88), SITE(98673)); add(t147959, Value((Jmod(j_66203, 2.0) * 9.0))); }); double m3_66205 = ({ Value t147960 = get(K_66197, NM(166), SITE(98674)); (num(t147960) / num(add(z_66204, get(K_66197, NM(257), SITE(98675))))); }); Value P14_66206 = ({ const Value t147961[] = {K_66197, ({ const Value t147962 = K_66197; ({ const Value t147963[] = {({ Value t147964 = get(i_66198, NM(64), SITE(98676)); add(t147964, Value(((j_66203 - (n3_66202 / 2.0)) * 12.5))); }), z_66204}; invoke(t147962, NM(268), SITE(98677), t147963, uint32_t(2)); }); }), ({ Value t147968 = ({ const Value t147965 = K_66197; ({ const Value t147966[] = {Value(0.0), z_66204}; invoke(t147965, NM(269), SITE(98678), t147966, uint32_t(2)); }); }); add(t147968, Value((0.5 * std::sin(({ double t147967 = (num(get(K_66197, NM(105), SITE(98679))) * 0.9); (t147967 + (j_66203 * 2.0)); }))))); }), Value(m3_66205), get(T4_66199, NM(204), SITE(98680)), Value((less(({ const Value t147969[] = {Value(9.0)}; call(r_66200, undefined, t147969, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2079, undefined, t147961, uint32_t(6)); }); Value q2_66207 = ({ const Value t147970 = T4_66199; ({ const Value t147971[] = {({ Value t147973 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t147973, double(i32((num(({ const Value t147972[] = {Value((10.0 + j_66203))}; call(r_66200, undefined, t147972, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t147970, NM(206), SITE(98681), t147971, uint32_t(1)); }); });
(void)({ const double t147974 = 0.9; set(c2_66201, NM(144), Value(t147974), SITE(98682)); t147974; });
(void)({ const Value t147975[] = {K_66197, ({ const Value t147976 = P14_66206; ({ const Value t147977[] = {Value(0.0)}; invoke(t147976, NM(90), SITE(98683), t147977, uint32_t(1)); }); }), ({ const Value t147978 = P14_66206; ({ const Value t147979[] = {Value(0.0)}; invoke(t147978, NM(207), SITE(98684), t147979, uint32_t(1)); }); }), Value((9.0 * m3_66205)), Value((0.7 * m3_66205))}; call(G.mirrorOf_2126, undefined, t147975, uint32_t(5)); });
(void)({ const Value t147980 = P14_66206; ({ const Value t147981[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_66207}; invoke(t147980, NM(461), SITE(98685), t147981, uint32_t(2)); }); });
(void)({ const Value t147982 = P14_66206; ({ const Value t147983[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t147984 = T4_66199; ({ const Value t147985[] = {({ Value t147986 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t147986, Jmod(j_66203, 3.0)); })}; invoke(t147984, NM(206), SITE(98686), t147985, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_66205)))}; invoke(t147982, NM(213), SITE(98687), t147983, uint32_t(3)); }); });
(void)({ const Value t147987 = P14_66206; ({ const Value t147988[] = {({ const Value t147989 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t147990[] = {Value(function(w10774, "", 1, {}, 2))}; invoke(t147989, NM(41), SITE(98688), t147990, uint32_t(1)); }); }), ({ const Value t147991 = T4_66199; ({ const Value t147992[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t147991, NM(206), SITE(98689), t147992, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_66205)))}; invoke(t147987, NM(213), SITE(98690), t147988, uint32_t(3)); }); });
(void)({ const Value t147993 = P14_66206; ({ const Value t147994[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t147995 = T4_66199; ({ const Value t147996[] = {({ Value t147998 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t147998, double(i32((num(({ const Value t147997[] = {Value((20.0 + j_66203))}; call(r_66200, undefined, t147997, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t147995, NM(206), SITE(98691), t147996, uint32_t(1)); }); })}; invoke(t147993, NM(461), SITE(98692), t147994, uint32_t(2)); }); });
(void)({ const Value t147999 = P14_66206; ({ const Value t148000[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T4_66199, NM(204), SITE(98693)), Value(1.1)}; invoke(t147999, NM(213), SITE(98694), t148000, uint32_t(3)); }); });
(void)({ const Value t148001 = P14_66206; ({ const Value t148002[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t148003 = T4_66199; ({ const Value t148004[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t148003, NM(206), SITE(98695), t148004, uint32_t(1)); }); })}; invoke(t148001, NM(212), SITE(98696), t148002, uint32_t(5)); }); });
{ double e_66209 = 0.0;
for (; (e_66209 < 3.0); (e_66209 = (e_66209 + 1.0))) {
(void)({ const Value t148006 = P14_66206; ({ const Value t148007[] = {listed({listed({Value((5.8 - (e_66209 * 0.16))), Value((2.9 - (e_66209 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_66209 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t148009 = ({ double t148008 = (num(get(K_66197, NM(105), SITE(98697))) * 2.2); (t148008 + e_66209); }); (t148009 + j_66203); }))))), Value((1.7 - (e_66209 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_66209 * 0.2)))}), listed({Value((6.1 - (e_66209 * 0.16))), Value((2.9 - (e_66209 * 0.34)))})}), ({ const Value t148010 = T4_66199; ({ const Value t148011[] = {({ Value t148012 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t148012, e_66209); })}; invoke(t148010, NM(206), SITE(98698), t148011, uint32_t(1)); }); }), Value(false)}; invoke(t148006, NM(461), SITE(98699), t148007, uint32_t(3)); }); });
} }
if ((less(get(get(K_66197, NM(154), SITE(98700)), NM(189), SITE(98701)), Value(0.01), 1) && (Jmod(j_66203, 2.0) == 0.0))) {
(void)({ const Value t148013[] = {K_66197, P14_66206, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM12_2146, Value(0.8), Value(1.8)}; call(G.lampRow_2129, undefined, t148013, uint32_t(6)); });
}
}
} }
return undefined;
}
// at14 73363
Value f10816(double a2_66543, Value z_66544, Value K_66517, Value X_66525, Value H6_66528) { 
return listed({({ const Value t149074 = K_66517; ({ const Value t149075[] = {add(X_66525, Value(a2_66543)), z_66544}; invoke(t149074, NM(268), SITE(99318), t149075, uint32_t(2)); }); }), add(({ const Value t149076 = K_66517; ({ const Value t149077[] = {H6_66528, z_66544}; invoke(t149076, NM(269), SITE(99319), t149077, uint32_t(2)); }); }), Value(1.0))});
}
// ropebridge 74557
Value w10895(const Call& c) { Globals& G = *now_; (void)c;     Value K_67145 = c[0]; Value i_67146 = c[1]; Value T4_67147 = c[2]; 
Value P14_67148 = ({ const Value t150643[] = {K_67145, T4_67147, ({ const Value t150644[] = {T4_67147}; call(G.flip_2190, undefined, t150644, uint32_t(1)); })}; call(G.P02_2187, undefined, t150643, uint32_t(3)); }); Value st4_67149 = ({ const Value t150645 = T4_67147; ({ const Value t150646[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t150645, NM(206), SITE(100249), t150646, uint32_t(1)); }); });
(void)({ const Value t150647 = P14_67148; ({ const Value t150648[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_67149}; invoke(t150647, NM(212), SITE(100250), t150648, uint32_t(5)); }); });
{ double e_67150 = (-4.0);
for (; (e_67150 < 5.0); (e_67150 = (e_67150 + 1.0))) {
(void)({ const Value t150650 = P14_67148; ({ const Value t150651[] = {Value(((e_67150 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_67149}; invoke(t150650, NM(212), SITE(100251), t150651, uint32_t(5)); }); });
} }
(void)({ const Value t150652 = P14_67148; ({ const Value t150653[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_67149}; invoke(t150652, NM(211), SITE(100252), t150653, uint32_t(2)); }); });
(void)({ const Value t150654 = P14_67148; ({ const Value t150655[] = {({ const Value t150658 = ({ const Value t150656 = global(NM(136), SITE(100253)); ({ const Value t150657[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w10896, "", 2, {}, 2))}; invoke(t150656, NM(80), SITE(100254), t150657, uint32_t(2)); }); }); ({ const Value t150659[] = {({ const Value t150660 = global(NM(136), SITE(100255)); ({ const Value t150661[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w10897, "", 2, {}, 2))}; invoke(t150660, NM(80), SITE(100256), t150661, uint32_t(2)); }); })}; invoke(t150658, NM(366), SITE(100257), t150659, uint32_t(1)); }); }), ({ const Value t150662 = T4_67147; ({ const Value t150663[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t150662, NM(206), SITE(100258), t150663, uint32_t(1)); }); }), Value(1.0)}; invoke(t150654, NM(213), SITE(100259), t150655, uint32_t(3)); }); });
if (less(get(get(K_67145, NM(154), SITE(100260)), NM(189), SITE(100261)), Value(0.01), 1)) {
(void)({ const Value t150664[] = {K_67145, P14_67148, ({ Arr* t150665 = array(2); t150665->push(listed({Value(0.0), Value(46.0)})); spread(t150665, ({ const Value t150666 = global(NM(136), SITE(100262)); ({ const Value t150667[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10898, "", 2, {}, 2))}; invoke(t150666, NM(80), SITE(100263), t150667, uint32_t(2)); }); })); Value{t150665}; }), G.WARM13_2183, Value(1.0), Value(5.0)}; call(G.lampRow_2129, undefined, t150664, uint32_t(6)); });
}
return undefined;
}
// fruit 76703
Value w11057(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67931 = c[0]; 
const Value t152700 = S37_67931; needObject(t152700); Value P14_67932 = get(t152700, NM(614), SITE(101459)); Value mat5_67933 = get(t152700, NM(206), SITE(101460)); Value r_67934 = get(t152700, NM(108), SITE(101461));
if (less(({ const Value t152701[] = {Value(1.0)}; call(r_67934, undefined, t152701, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t152702[] = {S37_67931, Value(0.0), ({ const Value t152703 = S37_67931; ({ const Value t152704[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t152703, NM(901), SITE(101462), t152704, uint32_t(2)); }); }), made(SHAPE(1707), {(less(({ const Value t152705[] = {Value(3.0)}; call(r_67934, undefined, t152705, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE11_2039 : ({ 0.0; undefined; }))})}; call(G.sunshade_5927, undefined, t152702, uint32_t(4)); });
} else {
(void)({ const Value t152706[] = {S37_67931, Value(0.0), Value(3.8), Value(2.1), ({ const Value t152707 = S37_67931; ({ const Value t152708[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t152707, NM(901), SITE(101463), t152708, uint32_t(2)); }); })}; call(G.tarp_5926, undefined, t152706, uint32_t(5)); });
}
(void)({ const Value t152709[] = {S37_67931, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_2047, undefined, t152709, uint32_t(4)); });
(void)({ const Value t152710 = S37_67931; ({ const Value t152711[] = {Value(function(w11058, "", 0, {S37_67931, r_67934}, 2))}; invoke(t152710, NM(1016), SITE(101464), t152711, uint32_t(1)); }); });
(void)({ const Value t152712[] = {S37_67931, Value(0.4)}; call(G.seller2_2255, undefined, t152712, uint32_t(2)); });
(void)({ const Value t152713[] = {S37_67931, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2256, undefined, t152713, uint32_t(2)); });
(void)({ const Value t152714 = S37_67931; ({ const Value t152715[] = {Value(0.0), Value(1.95)}; invoke(t152714, NM(1527), SITE(101465), t152715, uint32_t(2)); }); });
return undefined;
}
// clouds 77169
Value w11131(const Call& c) { Globals& G = *now_; (void)c;     Value X_68208 = c[0]; Value z_68209 = c[1]; Value base9_68210 = c[2]; Value k_68211 = c[3]; Value sd_68212 = c[4]; 
Value n3_68213 = ({ const Value t153438[] = {sd_68212, k_68211, X_68208, Value(((num(z_68209) * 0.42) + 230.0)), Value(((num(z_68209) * 0.15) + 70.0)), Value(((num(z_68209) * 0.05) + 22.0))}; call(G.N3_2286, undefined, t153438, uint32_t(6)); }); double off3_68214 = Jmax(0.0, (num(z_68209) - 38.0)); Value open11_68215 = ({ const Value t153439[] = {z_68209, Value(function(w11132, "", 1, {sd_68212, X_68208}, 2))}; call(G.softly_2292, undefined, t153439, uint32_t(2)); }); Value r_68216 = ({ const Value t153440[] = {sd_68212, add(k_68211, Value(100.0)), X_68208, Value(((num(z_68209) * 0.28) + 700.0))}; call(G.ridge5_2287, undefined, t153440, uint32_t(4)); });
if (less(z_68209, Value(60.0), 0)) {
return Value((num(base9_68210) - ((off3_68214 * 0.5) * num(open11_68215))));
}
Value hill2_68217 = ({ Value t153441 = add(base9_68210, Value(((Jmin(off3_68214, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_68213)))))); add(t153441, Value((Jmax(0.0, (num(z_68209) - 2200.0)) * 0.02))); }); double cape2_68218 = (num(({ const Value t153442[] = {sd_68212, add(k_68211, Value(200.0)), Value((num(X_68208) / ((num(z_68209) * 0.5) + 800.0)))}; call(G.noise_30, undefined, t153442, uint32_t(3)); })) - 0.06); Value out9_68219 = (less(z_68209, Value(2000.0), 0) ? Value(({ Value t153444 = ({ const Value t153443[] = {Value(20.0), z_68209}; call(G.deep2_2291, undefined, t153443, uint32_t(2)); }); Jmax(num(t153444), (num(base9_68210) - (off3_68214 * (0.62 + (0.35 * num(n3_68213)))))); })) : ((cape2_68218 > 0.0) ? Value(({ double t153445 = ((1.0 - std::exp(((-cape2_68218) * 4.2))) * (less(z_68209, Value(20000.0), 1) ? 900.0 : 620.0)); (t153445 * (0.55 + (0.6 * num(r_68216)))); })) : ({ const Value t153446[] = {Value(25.0), z_68209}; call(G.deep2_2291, undefined, t153446, uint32_t(2)); })));
return ({ const Value t153447[] = {hill2_68217, out9_68219, open11_68215}; call(G.mix_26, undefined, t153447, uint32_t(3)); });
}
// function 77978
Value w11162(const Call& c) { Globals& G = *now_; (void)c;     Value K_68271 = c[0]; 
Value t_68272 = ({ const Value t153493 = get(K_68271, NM(183), SITE(101878)); ({ const Value t153494[] = {Value(function(w11163, "", 1, {K_68271}, 2))}; invoke(t153493, NM(332), SITE(101879), t153494, uint32_t(1)); }); }); Value look7_68273 = ({ const Value t153499 = t_68272; !truthy(t153499) ? t153499 : get(({ Value t153498 = get(K_68271, NM(351), SITE(101880)); element(t153498, get(({ const Value t153495 = get(K_68271, NM(101), SITE(101881)); ({ const Value t153496[] = {Value((num(({ Value t153497 = get(t_68272, NM(64), SITE(101882)); add(t153497, get(t_68272, NM(65), SITE(101883))); })) / 2.0))}; invoke(t153495, NM(66), SITE(101884), t153496, uint32_t(1)); }); }), NM(68), SITE(101885))); }), NM(70), SITE(101886)); });
if (truthy(({ const Value t153500 = t_68272; !truthy(t153500) ? t153500 : Value(!equal(look7_68273, TX(16))); }))) {
(void)({ const Value t153501[] = {K_68271, Value((equal(look7_68273, TX(144)) ? 0.34 : (truthy(look7_68273) ? 0.92 : 0.6)))}; call(G.stalls_2269, undefined, t153501, uint32_t(2)); });
}
return undefined;
}
// baldcypress 78107
Value w11181(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68372 = c[0]; 
Value bark2_68373 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_68374 = listed({bark2_68373});
{ double i_68376 = 0.0;
for (; (i_68376 < 9.0); (i_68376 = (i_68376 + 1.0))) {
{
double y_68377 = (0.42 + ((0.5 * i_68376) / 8.0)); double d_68378 = (truthy(double(i32(i_68376) & i32(1.0))) ? 1.0 : (-1.0)); double w_68379 = ({ double t153652 = (0.17 - ((0.1 * i_68376) / 8.0)); (t153652 * (0.6 + (0.6 * num(({ const Value t153651[] = {s2_68372, Value(i_68376)}; call(G.hash_29, undefined, t153651, uint32_t(2)); }))))); });
(void)({ const Value t153653 = m3_68374; ({ const Value t153654[] = {({ const Value t153655[] = {Value(0.0), Value((y_68377 - 0.02)), Value((d_68378 * w_68379)), Value((y_68377 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_2090, undefined, t153655, uint32_t(6)); })}; invoke(t153653, NM(5), SITE(102000), t153654, uint32_t(1)); }); });
(void)({ const Value t153656 = m3_68374; ({ const Value t153657[] = {({ const Value t153658[] = {Value(({ double t153659 = (num(s2_68372) * 9.0); (t153659 + i_68376); })), Value(((d_68378 * w_68379) * 0.8)), Value((y_68377 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_2093, undefined, t153658, uint32_t(7)); })}; invoke(t153656, NM(5), SITE(102001), t153657, uint32_t(1)); }); });
if (less(({ const Value t153660[] = {s2_68372, Value(i_68376), Value(4.0)}; call(G.hash_29, undefined, t153660, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t153661 = m3_68374; ({ const Value t153662[] = {listed({listed({Value((((d_68378 * w_68379) * 0.7) - 0.01)), Value((y_68377 + 0.01))}), listed({Value(((d_68378 * w_68379) * 0.7)), Value((y_68377 - 0.1))}), listed({Value((((d_68378 * w_68379) * 0.7) + 0.01)), Value((y_68377 + 0.01))})})}; invoke(t153661, NM(5), SITE(102002), t153662, uint32_t(1)); }); });
}
}
} }
for (Walk t153663(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t153663.next();) { Value x_68380 = t153663.now();
(void)({ const Value t153664 = m3_68374; ({ const Value t153665[] = {listed({listed({Value((num(x_68380) - 0.012)), Value(0.0)}), listed({Value((num(x_68380) - 0.004)), Value(0.05)}), listed({add(x_68380, Value(0.005)), Value(0.05)}), listed({add(x_68380, Value(0.012)), Value(0.0)})})}; invoke(t153664, NM(5), SITE(102003), t153665, uint32_t(1)); }); });
}
Value g_68375 = ({ const Value t153666[] = {m3_68374}; call(G.many3_2089, undefined, t153666, uint32_t(1)); });
(void)({ const Value t153667 = bark2_68373; set(g_68375, NM(195), t153667, SITE(102004)); t153667; });
(void)({ const double t153668 = 14.0; set(g_68375, NM(1403), Value(t153668), SITE(102005)); t153668; });
(void)({ const Value t153669 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_68375, NM(312), t153669, SITE(102006)); t153669; });
return g_68375;
}
// function 78221
Value w11201(const Call& c) { (void)c;     Value x_68432 = c[0]; 
return glue({TX(1626), Value((num(x_68432) - 0.18)), TX(7941), x_68432, TX(7942), add(x_68432, Value(0.18)), TX(7943), add(x_68432, Value(0.13)), TX(7944), add(x_68432, Value(0.13)), TX(7945)});
}
// share3 78229
Value w11203(const Call& c) { (void)c;     Value K_68435 = c[0]; Value X_68436 = c[1]; Value k_68437 = c[2]; 
return ({ const Value t153771 = get(K_68435, NM(101), SITE(102030)); ({ const Value t153772[] = {X_68436, Value(function(w11204, "", 1, {k_68437}, 2))}; invoke(t153771, NM(274), SITE(102031), t153772, uint32_t(2)); }); });
}
// planted2 78494
Value w11205(const Call& c) { Globals& G = *now_; (void)c;     Value K_68439 = c[0]; Value X_68440 = c[1]; Value z_68441 = c[2]; 
return Value(less(({ const Value t153773[] = {get(get(K_68439, NM(101), SITE(102032)), NM(86), SITE(102033)), Value((1740.0 + (less(z_68441, Value(400.0), 1) ? 3.0 : (less(z_68441, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_68440) / ((num(z_68441) * 0.8) + 150.0)))}; call(G.noise_30, undefined, t153773, uint32_t(3)); }), Value((-0.12)), 1));
}
// roll3 80456
Value w11373(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69656 = c[0]; Value k_69657 = c[1]; Value X_69658 = c[2]; Value z_69659 = c[3]; 
return Value(({ double t157549 = ({ double t157547 = (num(({ const Value t157545[] = {sd_69656, k_69657, Value((num(X_69658) / ((num(z_69659) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t157545, uint32_t(3)); })) * 0.6); (t157547 + (num(({ const Value t157546[] = {sd_69656, add(k_69657, Value(40.0)), Value((num(X_69658) / ((num(z_69659) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t157546, uint32_t(3)); })) * 0.27)); }); (t157549 + (num(({ const Value t157548[] = {sd_69656, add(k_69657, Value(80.0)), Value((num(X_69658) / ((num(z_69659) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t157548, uint32_t(3)); })) * 0.13)); }));
}
// function 81735
Value w11451(const Call& c) { (void)c;   const double H6_70224 = num(c.fn->held_()[0]);  Value __70229 = c[0]; Value e_70230 = c[1]; 
return listed({listed({f11449((num(e_70230) * 5.0), H6_70224), Value((num(e_70230) * 5.0))}), listed({Value((-num(f11449(((num(e_70230) * 5.0) + 5.0), H6_70224)))), Value(((num(e_70230) * 5.0) + 5.0))})});
}
// species 83658
Value w11630(const Call& c) { (void)c;     Value r_71039 = c[0]; 
return (less(r_71039, Value(0.6), 0) ? listed({TX(2044), Value(6.0), Value(11.0)}) : (less(r_71039, Value(0.8), 0) ? listed({TX(2034), Value(10.0), Value(15.0)}) : listed({TX(2035), Value(7.0), Value(11.0)})));
}
// function 83722
Value w11633(const Call& c) { (void)c;     Value k_71042 = c[0]; 
return listed({k_71042, listed({(equal(k_71042, TX(8153)) ? listed({TX(8127), TX(3111), TX(8128), TX(8129), TX(8130), TX(8131), TX(7651), TX(8132), TX(8133)}) : (equal(k_71042, TX(8152)) ? listed({TX(8134), TX(8135), TX(8136), TX(8137), TX(8138), TX(8139), TX(7638)}) : listed({TX(8140), TX(8141), TX(8142), TX(8143), TX(8144), TX(8145), TX(8146), TX(8147), TX(8148), TX(8149), TX(8150), TX(8151)}))), (equal(k_71042, TX(4040)) ? listed({TX(8154), TX(8155), TX(8156), TX(8157), TX(8154)}) : (equal(k_71042, TX(8152)) ? listed({TX(8158), TX(8159), TX(8160), TX(8161), TX(8162)}) : (equal(k_71042, TX(8153)) ? listed({TX(8163), TX(8164), TX(8129), TX(7659), TX(8128), TX(8165)}) : listed({TX(8166), TX(8167), TX(8168), TX(8169), TX(8170), TX(7659), TX(8171), TX(8172)}))))})});
}
// lamp5 85136
Value w11788(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71791 = c[0]; Value x_71792 = c[1]; Value y_71793 = c[2]; Value t162976 = c[3]; if (t162976.undef()) t162976 = Value(2.2); Value r_71794 = t162976; Value t162977 = c[4]; if (t162977.undef()) t162977 = Value(0.5); Value a2_71795 = t162977; 
if (less(get(get(get(E2_71791, NM(970), SITE(107299)), NM(154), SITE(107300)), NM(189), SITE(107301)), Value(0.03), 1)) {
(void)({ const Value t162978[] = {get(E2_71791, NM(970), SITE(107302)), ({ const Value t162979 = get(E2_71791, NM(614), SITE(107303)); ({ const Value t162980[] = {x_71792}; invoke(t162979, NM(90), SITE(107304), t162980, uint32_t(1)); }); }), ({ const Value t162981 = get(E2_71791, NM(614), SITE(107305)); ({ const Value t162982[] = {y_71793}; invoke(t162981, NM(207), SITE(107306), t162982, uint32_t(1)); }); }), Value((num(r_71794) * num(get(E2_71791, NM(200), SITE(107307))))), G.WARM17_2520, Value((num(a2_71795) * num(get(get(get(E2_71791, NM(970), SITE(107308)), NM(154), SITE(107309)), NM(189), SITE(107310)))))}; call(G.glow2_2080, undefined, t162978, uint32_t(6)); });
}
return undefined;
}
// room4 89353
Value w12025(const Call& c) { (void)c;     Value c2_72818 = c[0]; Value x_72819 = c[1]; 
Value s2_72820 = add(get(c2_72818, NM(78), SITE(108902)), x_72819); Value t_72821 = get(c2_72818, NM(1272), SITE(108903)); Value d_72822 = get(c2_72818, NM(825), SITE(108904));
if (truthy(({ Value t165599; t165599 = ({ const Value t165602 = ({ const Value t165601 = ({ const Value t165600 = t_72821; truthy(t165600) ? t165600 : d_72822; }); if (t165601.none()) goto L165598; get(t165601, NM(2917), SITE(108905)); }); ({ const Value t165603[] = {Value(function(w12026, "", 1, {s2_72820}, 2))}; invoke(t165602, NM(8), SITE(108906), t165603, uint32_t(1)); }); }); L165598: t165599; }))) {
return Value(false);
}
if (truthy(({ const Value t165605 = ({ const Value t165604 = t_72821; !truthy(t165604) ? t165604 : Value(less(s2_72820, Value((num(get(t_72821, NM(64), SITE(108907))) - 300.0)), 1)); }); !truthy(t165605) ? t165605 : Value(less(s2_72820, add(get(t_72821, NM(65), SITE(108908)), Value(300.0)), 0)); }))) {
return ({ const Value t165606 = get(t_72821, NM(1316), SITE(108909)); ({ const Value t165607[] = {Value(function(w12027, "", 1, {s2_72820}, 2))}; invoke(t165606, NM(8), SITE(108910), t165607, uint32_t(1)); }); });
}
if (truthy(({ const Value t165609 = ({ const Value t165608 = d_72822; !truthy(t165608) ? t165608 : Value(less(s2_72820, Value((num(get(d_72822, NM(64), SITE(108911))) - 300.0)), 1)); }); !truthy(t165609) ? t165609 : Value(less(s2_72820, add(get(d_72822, NM(65), SITE(108912)), Value(300.0)), 0)); }))) {
return Value((({ double t165610 = (num(s2_72820) - 190.0); less(Value(t165610), get(d_72822, NM(64), SITE(108913)), 1); }) && ({ Value t165611 = add(s2_72820, Value(190.0)); less(t165611, get(d_72822, NM(65), SITE(108914)), 0); })));
}
return Value(true);
}
// function 90293
Value w12095(const Call& c) { (void)c;     Value s2_73232 = c[0]; 
return f3292(s2_73232, 0.8);
}
// ajisai 90928
Value w12178(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73629 = c[0]; 
return ({ const Value t167319[] = {({ Arr* t167320 = array(2); t167320->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t167320, ({ const Value t167324 = ({ Arr* t167321 = array(1); spread(t167321, ({ const Value t167323 = ({ const Value t167322[] = {Value(6.0)}; call(global(NM(136), SITE(109871)), undefined, t167322, uint32_t(1)); }); invoke(t167323, NM(421), SITE(109872), nullptr, uint32_t(0)); })); Value{t167321}; }); ({ const Value t167325[] = {Value(function(w12179, "", 1, {s2_73629}, 2))}; invoke(t167324, NM(41), SITE(109873), t167325, uint32_t(1)); }); })); Value{t167320}; })}; call(G.many3_2089, undefined, t167319, uint32_t(1)); });
}
// high2 91032
Value w12195(const Call& c) { Globals& G = *now_; (void)c;     Value r_73707 = c[0]; 
(void)(r_73707 = Value(std::fabs(num(r_73707))));
{ double i_73708 = 1.0;
for (; ({ double t167480 = i_73708; less(Value(t167480), lengthOf(G.FUJI_2844, SITE(109922)), 0); }); (i_73708 = (i_73708 + 1.0))) {
if (({ Value t167482 = r_73707; less(t167482, element(({ Value t167481 = G.FUJI_2844; element(t167481, i_73708); }), 0.0), 0); })) {
{
const Value t167484 = listOf(({ Value t167483 = G.FUJI_2844; element(t167483, (i_73708 - 1.0)); })); Value a2_73709 = element(t167484, 0.0); Value h4_73710 = element(t167484, 1.0); const Value t167486 = listOf(({ Value t167485 = G.FUJI_2844; element(t167485, i_73708); })); Value b_73711 = element(t167486, 0.0); Value g_73712 = element(t167486, 1.0);
return ({ const Value t167487[] = {h4_73710, g_73712, Value(({ double t167488 = (num(r_73707) - num(a2_73709)); (t167488 / (num(b_73711) - num(a2_73709))); }))}; call(G.mix_26, undefined, t167487, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// can3 91526
Value w12216(const Call& c) { (void)c;     Value w_73819 = c[0]; Value h4_73820 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
Value o_73821 = ({ const Value t167642 = global(NM(31), SITE(110019)); ({ const Value t167643[] = {TX(310)}; invoke(t167642, NM(604), SITE(110020), t167643, uint32_t(1)); }); });
(void)({ const Value t167644 = w_73819; set(o_73821, NM(51), t167644, SITE(110021)); t167644; });
(void)({ const Value t167645 = h4_73820; set(o_73821, NM(344), t167645, SITE(110022)); t167645; });
return o_73821;
}
// W8 91605
Value f12224(double a2_73898, double b_73899, Value K_73876) { Globals& G = *now_; 
return ({ const Value t167768[] = {K_73876, Value(a2_73898), Value(b_73899)}; call(G.windows2_2803, undefined, t167768, uint32_t(3)); });
}
// build 98171
Value w12657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_76294 = c[0]; Value P14_76295 = c[1]; Value at14_76296 = c[2]; Value step4_76297 = c[3]; Value fine_76298 = c[4]; Value out9_76299 = c[5]; 
Value lines3_76300 = ({ const Value t173743 = self; ({ const Value t173744[] = {get(element(P14_76295, 0.0), NM(64), SITE(113445)), get(element(P14_76295, (num(lengthOf(P14_76295, SITE(113446))) - 1.0)), NM(64), SITE(113447))}; invoke(t173743, NM(183), SITE(113448), t173744, uint32_t(2)); }); });
if (!truthy(lengthOf(lines3_76300, SITE(113449)))) {
return undefined;
}
Value c2_76301 = get(self, NM(110), SITE(113450));
for (Walk t173745(lines3_76300); t173745.next();) { Value l_76302 = t173745.now();
{
Value w_76303 = get(l_76302, NM(271), SITE(113451)); Value o_76304 = get(l_76302, NM(373), SITE(113452));
{ double i_76313 = 0.0;
for (; ({ double t173747 = i_76313; (t173747 < (num(lengthOf(P14_76295, SITE(113453))) - 1.0)); }); (i_76313 = (i_76313 + 1.0))) {
{
Value a2_76314 = element(P14_76295, i_76313); Value b_76315 = element(P14_76295, (i_76313 + 1.0)); double ea_76316 = f12659(get(a2_76314, NM(64), SITE(113454)), l_76302); double eb_76317 = f12659(get(b_76315, NM(64), SITE(113455)), l_76302);
if ((Jmax(ea_76316, eb_76317) < (-78.0))) {
continue;
}
Value A3_76318 = ({ const Value t173748 = self; ({ const Value t173749[] = {l_76302, get(a2_76314, NM(64), SITE(113456))}; invoke(t173748, NM(6), SITE(113457), t173749, uint32_t(2)); }); }); Value B12_76319 = ({ const Value t173750 = self; ({ const Value t173751[] = {l_76302, get(b_76315, NM(64), SITE(113458))}; invoke(t173750, NM(6), SITE(113459), t173751, uint32_t(2)); }); }); Value ga_76320 = ({ const Value t173752 = self; ({ const Value t173753[] = {l_76302, get(a2_76314, NM(64), SITE(113460)), TX(2084)}; invoke(t173752, NM(6), SITE(113461), t173753, uint32_t(3)); }); }); Value gb_76321 = ({ const Value t173754 = self; ({ const Value t173755[] = {l_76302, get(b_76315, NM(64), SITE(113462)), TX(2084)}; invoke(t173754, NM(6), SITE(113463), t173755, uint32_t(3)); }); }); double da_76322 = (num(A3_76318) - num(ga_76320)); double db5_76323 = (num(B12_76319) - num(gb_76321));
if ((Jmin(ea_76316, eb_76317) > (-8.0))) {
{
if (truthy(({ const Value t173756 = get(l_76302, NM(113), SITE(113464)); truthy(t173756) ? t173756 : Value((Jmax(da_76322, db5_76323) > 6.5)); }))) {
{
double t_76335 = 1.7;
(void)({ Value t173757 = add(o_76304, w_76303); double t173758 = (num(A3_76318) - t_76335); Value t173759 = listed({add(o_76304, w_76303), A3_76318}); Value t173760 = add(o_76304, w_76303); double t173761 = (num(B12_76319) - t_76335); Value t173762 = listed({add(o_76304, w_76303), B12_76319}); f12663(t173757, Value(t173758), t173759, t173760, Value(t173761), t173762, get(l_76302, NM(317), SITE(113465)), MISSING, L3_76294, at14_76296, a2_76314, b_76315, o_76304); });
(void)({ Value t173763 = add(o_76304, w_76303); Value t173764 = listed({add(o_76304, w_76303), add(A3_76318, Value((truthy(get(l_76302, NM(113), SITE(113466))) ? 1.0 : 0.5)))}); Value t173765 = add(o_76304, w_76303); Value t173766 = listed({add(o_76304, w_76303), add(B12_76319, Value((truthy(get(l_76302, NM(113), SITE(113467))) ? 1.0 : 0.5)))}); f12663(t173763, A3_76318, t173764, t173765, B12_76319, t173766, f12660(get(l_76302, NM(317), SITE(113468)), 1.08), MISSING, L3_76294, at14_76296, a2_76314, b_76315, o_76304); });
(void)({ double t173767 = (num(o_76304) - num(w_76303)); double t173768 = (num(A3_76318) - t_76335); Value t173769 = listed({add(o_76304, w_76303), Value((num(A3_76318) - t_76335))}); double t173770 = (num(o_76304) - num(w_76303)); double t173771 = (num(B12_76319) - t_76335); Value t173772 = listed({add(o_76304, w_76303), Value((num(B12_76319) - t_76335))}); f12663(Value(t173767), Value(t173768), t173769, Value(t173770), Value(t173771), t173772, f12660(get(l_76302, NM(317), SITE(113469)), 0.48), MISSING, L3_76294, at14_76296, a2_76314, b_76315, o_76304); });
(void)({ Value t173773 = add(o_76304, w_76303); Value t173774 = listed({Value((num(o_76304) - num(w_76303))), A3_76318}); Value t173775 = add(o_76304, w_76303); Value t173776 = listed({Value((num(o_76304) - num(w_76303))), B12_76319}); f12663(t173773, A3_76318, t173774, t173775, B12_76319, t173776, f12658(G.STONE4_3071, c2_76301), 0.0, L3_76294, at14_76296, a2_76314, b_76315, o_76304); });
(void)({ double t173777 = (num(o_76304) - num(w_76303)); Value t173778 = listed({Value((num(o_76304) - num(w_76303))), add(A3_76318, Value((truthy(get(l_76302, NM(113), SITE(113470))) ? 1.0 : 0.5)))}); double t173779 = (num(o_76304) - num(w_76303)); Value t173780 = listed({Value((num(o_76304) - num(w_76303))), add(B12_76319, Value((truthy(get(l_76302, NM(113), SITE(113471))) ? 1.0 : 0.5)))}); f12663(Value(t173777), A3_76318, t173778, Value(t173779), B12_76319, t173780, f12660(get(l_76302, NM(317), SITE(113472)), 0.8), MISSING, L3_76294, at14_76296, a2_76314, b_76315, o_76304); });
if (((Jmod(Jround(num(get(a2_76314, NM(64), SITE(113473)))), 40.0) == 0.0) && ({ Value t173782 = get(a2_76314, NM(64), SITE(113474)); less(t173782, Value(({ Value t173781 = get(l_76302, NM(64), SITE(113475)); (num(t173781) - num(get(l_76302, NM(321), SITE(113476)))); })), 1); }))) {
{
double h4_76336 = (1.5 + (truthy(get(l_76302, NM(113), SITE(113477))) ? 0.0 : 0.5)); double f3_76337 = (Jmin(num(ga_76320), num(A3_76318)) - 2.0); Value g_76338 = ({ const Value t173783[] = {a2_76314, Value(0.0), Value(0.0)}; call(at14_76296, undefined, t173783, uint32_t(3)); }); Value dx_76339 = ({ double t173786 = (-num(element(({ const Value t173784[] = {a2_76314, Value(0.0), Value(0.0)}; call(at14_76296, undefined, t173784, uint32_t(3)); }), 0.0))); add(Value(t173786), element(({ const Value t173785[] = {b_76315, Value(0.0), Value(0.0)}; call(at14_76296, undefined, t173785, uint32_t(3)); }), 0.0)); }); Value dz_76340 = ({ double t173788 = (-num(element(g_76338, 2.0))); add(Value(t173788), element(({ const Value t173787[] = {b_76315, Value(0.0), Value(0.0)}; call(at14_76296, undefined, t173787, uint32_t(3)); }), 2.0)); }); double n3_76341 = ({ const double t173789 = Jhypot(num(dx_76339), num(dz_76340)); truthy(t173789) ? t173789 : 1.0; });
for (Walk t173790((truthy(get(l_76302, NM(113), SITE(113478))) ? listed({Value(((-num(w_76303)) + 1.6)), Value((num(w_76303) - 1.6))}) : listed({Value(0.0)}))); t173790.next();) { Value m3_76344 = t173790.now();
{
double r_76345 = (truthy(get(l_76302, NM(113), SITE(113479))) ? (h4_76336 * 0.62) : (num(w_76303) * 0.86)); double x02_76346 = (num(add(o_76304, m3_76344)) - r_76345); Value x12_76347 = add(add(o_76304, m3_76344), Value(r_76345));
(void)({ const Value t173791 = L3_76294; ({ const Value t173792[] = {({ const Value t173793[] = {a2_76314, Value(x02_76346), Value(f3_76337)}; call(at14_76296, undefined, t173793, uint32_t(3)); }), ({ const Value t173794[] = {a2_76314, x12_76347, Value(f3_76337)}; call(at14_76296, undefined, t173794, uint32_t(3)); }), ({ const Value t173795[] = {a2_76314, x12_76347, Value((num(A3_76318) - t_76335))}; call(at14_76296, undefined, t173795, uint32_t(3)); }), ({ const Value t173796[] = {a2_76314, Value(x02_76346), Value((num(A3_76318) - t_76335))}; call(at14_76296, undefined, t173796, uint32_t(3)); }), f12660(get(l_76302, NM(317), SITE(113480)), 0.72), Value(3.0)}; invoke(t173791, NM(1606), SITE(113481), t173792, uint32_t(6)); }); });
(void)({ const Value t173797 = L3_76294; ({ const Value t173798[] = {({ const Value t173799[] = {a2_76314, x12_76347, Value(f3_76337)}; call(at14_76296, undefined, t173799, uint32_t(3)); }), f12664(({ const Value t173800[] = {a2_76314, x12_76347, Value(f3_76337)}; call(at14_76296, undefined, t173800, uint32_t(3)); }), dx_76339, n3_76341, dz_76340), f12664(({ const Value t173801[] = {a2_76314, x12_76347, Value((num(A3_76318) - t_76335))}; call(at14_76296, undefined, t173801, uint32_t(3)); }), dx_76339, n3_76341, dz_76340), ({ const Value t173802[] = {a2_76314, x12_76347, Value((num(A3_76318) - t_76335))}; call(at14_76296, undefined, t173802, uint32_t(3)); }), f12660(get(l_76302, NM(317), SITE(113482)), 0.92), Value(3.0)}; invoke(t173797, NM(1606), SITE(113483), t173798, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_76322, db5_76323) > (-0.6))) {
{
Value wa_76348 = add(w_76303, Value((Jmax(0.3, (da_76322 + 0.8)) * 1.5))); Value wb_76349 = add(w_76303, Value((Jmax(0.3, (db5_76323 + 0.8)) * 1.5))); Value C5_76350 = f12658(({ const Value t173803[] = {get(({ const Value t173804 = c2_76301; ({ const Value t173805[] = {get(a2_76314, NM(64), SITE(113484)), get(l_76302, NM(88), SITE(113485)), ga_76320, Value((-1.0))}; invoke(t173804, NM(1678), SITE(113486), t173805, uint32_t(4)); }); }), NM(110), SITE(113487)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_3082, undefined, t173803, uint32_t(3)); }), c2_76301);
(void)({ Value t173806 = add(o_76304, wa_76348); double t173807 = (num(ga_76320) - 0.8); Value t173808 = listed({add(o_76304, w_76303), A3_76318}); Value t173809 = add(o_76304, wb_76349); double t173810 = (num(gb_76321) - 0.8); Value t173811 = listed({add(o_76304, w_76303), B12_76319}); f12663(t173806, Value(t173807), t173808, t173809, Value(t173810), t173811, f12660(C5_76350, 0.94), 0.0, L3_76294, at14_76296, a2_76314, b_76315, o_76304); });
(void)({ Value t173812 = add(o_76304, w_76303); Value t173813 = listed({Value((num(o_76304) - num(w_76303))), A3_76318}); Value t173814 = add(o_76304, w_76303); Value t173815 = listed({Value((num(o_76304) - num(w_76303))), B12_76319}); f12663(t173812, A3_76318, t173813, t173814, B12_76319, t173815, f12658(G.STONE4_3071, c2_76301), 0.0, L3_76294, at14_76296, a2_76314, b_76315, o_76304); });
(void)({ double t173816 = (num(o_76304) - num(w_76303)); Value t173817 = listed({Value((num(o_76304) - num(wa_76348))), Value((num(ga_76320) - 0.8))}); double t173818 = (num(o_76304) - num(w_76303)); Value t173819 = listed({Value((num(o_76304) - num(wb_76349))), Value((num(gb_76321) - 0.8))}); f12663(Value(t173816), A3_76318, t173817, Value(t173818), B12_76319, t173819, f12660(C5_76350, 0.84), 0.0, L3_76294, at14_76296, a2_76314, b_76315, o_76304); });
}
}
}
if (truthy(({ const Value t173820 = fine_76298; !truthy(t173820) ? t173820 : Value((Jmax(da_76322, db5_76323) > (-0.6))); }))) {
for (Walk t173821((less(w_76303, Value(4.0), 1) ? listed({Value(((-num(w_76303)) * 0.46)), Value((num(w_76303) * 0.46))}) : listed({Value(0.0)}))); t173821.next();) { Value m3_76351 = t173821.now();
for (Walk t173822(listed({Value((-0.72)), Value(0.72)})); t173822.next();) { Value e_76352 = t173822.now();
{
Value x_76353 = add(add(o_76304, m3_76351), e_76352);
(void)({ Value t173823 = add(x_76353, Value(0.07)); Value t173824 = add(A3_76318, Value(0.16)); Value t173825 = listed({Value((num(x_76353) - 0.07)), add(A3_76318, Value(0.16))}); Value t173826 = add(x_76353, Value(0.07)); Value t173827 = add(B12_76319, Value(0.16)); Value t173828 = listed({Value((num(x_76353) - 0.07)), add(B12_76319, Value(0.16))}); f12663(t173823, t173824, t173825, t173826, t173827, t173828, G.STEEL4_3070, MISSING, L3_76294, at14_76296, a2_76314, b_76315, o_76304); });
(void)({ Value t173829 = add(x_76353, Value(0.07)); Value t173830 = listed({add(x_76353, Value(0.07)), add(A3_76318, Value(0.16))}); Value t173831 = add(x_76353, Value(0.07)); Value t173832 = listed({add(x_76353, Value(0.07)), add(B12_76319, Value(0.16))}); f12663(t173829, A3_76318, t173830, t173831, B12_76319, t173832, f12660(G.STEEL4_3070, 0.7), MISSING, L3_76294, at14_76296, a2_76314, b_76315, o_76304); });
}
}
}
}
if (truthy(({ const Value t173834 = ({ const Value t173833 = get(l_76302, NM(1053), SITE(113488)); !truthy(t173833) ? t173833 : fine_76298; }); !truthy(t173834) ? t173834 : Value((Jmax(da_76322, db5_76323) > (-0.6))); }))) {
{
double x_76354 = ((num(o_76304) - num(w_76303)) + 0.5); double y_76355 = (truthy(get(l_76302, NM(113), SITE(113489))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_76314, NM(64), SITE(113490)))), 50.0) == 0.0)) {
{
(void)({ const Value t173835 = c2_76301; ({ const Value t173836[] = {L3_76294, ({ Obj* t173837 = object(2); copyInto(t173837, a2_76314); t173837->put(NM(186), A3_76318); Value{t173837}; }), at14_76296, Value(x_76354), Value(0.24), Value(y_76355), Value(0.2), G.POLE_3074}; invoke(t173835, NM(863), SITE(113491), t173836, uint32_t(8)); }); });
(void)({ const Value t173838 = c2_76301; ({ const Value t173839[] = {L3_76294, ({ Obj* t173840 = object(2); copyInto(t173840, a2_76314); t173840->put(NM(186), A3_76318); Value{t173840}; }), at14_76296, Value((x_76354 + (num(w_76303) * 0.62))), Value((num(w_76303) * 1.24)), Value(0.12), Value(0.1), G.POLE_3074, Value((y_76355 - 0.5))}; invoke(t173838, NM(863), SITE(113492), t173839, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_76316), std::fabs(eb_76317)) < 76.0)) {
{
double ra_76357 = f12665(ea_76316); double rb_76358 = f12665(eb_76317);
if (((ra_76357 + rb_76358) > 0.0)) {
{
double high4_76360 = (truthy(get(l_76302, NM(113), SITE(113493))) ? 24.0 : 13.0); Value R3_76361 = add(w_76303, Value(24.0)); Value C5_76362 = ({ const Value t173841 = c2_76301; ({ const Value t173842[] = {get(a2_76314, NM(64), SITE(113494))}; invoke(t173841, NM(1394), SITE(113495), t173842, uint32_t(1)); }); });
{ double j_76368 = 0.0;
for (; (j_76368 < 6.0); (j_76368 = (j_76368 + 1.0))) {
{
const Value t173844 = listOf(f12666(ra_76357, ga_76320, j_76368, o_76304, R3_76361, high4_76360)); Value x02_76369 = element(t173844, 0.0); Value y02_76370 = element(t173844, 1.0); const Value t173845 = listOf(f12666(ra_76357, ga_76320, (j_76368 + 1.0), o_76304, R3_76361, high4_76360)); Value x12_76371 = element(t173845, 0.0); Value y12_76372 = element(t173845, 1.0); const Value t173846 = listOf(f12666(rb_76358, gb_76321, j_76368, o_76304, R3_76361, high4_76360)); Value u0_76373 = element(t173846, 0.0); Value v0_76374 = element(t173846, 1.0); const Value t173847 = listOf(f12666(rb_76358, gb_76321, (j_76368 + 1.0), o_76304, R3_76361, high4_76360)); Value u1_76375 = element(t173847, 0.0); Value v1_76376 = element(t173847, 1.0);
(void)({ const Value t173848 = L3_76294; ({ const Value t173849[] = {({ const Value t173850[] = {a2_76314, x02_76369, y02_76370}; call(at14_76296, undefined, t173850, uint32_t(3)); }), ({ const Value t173851[] = {b_76315, u0_76373, v0_76374}; call(at14_76296, undefined, t173851, uint32_t(3)); }), ({ const Value t173852[] = {b_76315, u1_76375, v1_76376}; call(at14_76296, undefined, t173852, uint32_t(3)); }), ({ const Value t173853[] = {a2_76314, x12_76371, y12_76372}; call(at14_76296, undefined, t173853, uint32_t(3)); }), f12658(f12660(C5_76362, (0.8 + (0.1 * j_76368))), c2_76301), Value(4.0), listed({Value(Jmod(num(get(a2_76314, NM(64), SITE(113496))), 4000.0)), Value((num(y02_76370) * 3.0))}), listed({Value(Jmod(num(get(b_76315, NM(64), SITE(113497))), 4000.0)), Value((num(v0_76374) * 3.0))}), listed({Value(Jmod(num(get(b_76315, NM(64), SITE(113498))), 4000.0)), Value((num(v1_76376) * 3.0))}), listed({Value(Jmod(num(get(a2_76314, NM(64), SITE(113499))), 4000.0)), Value((num(y12_76372) * 3.0))})}; invoke(t173848, NM(1606), SITE(113500), t173849, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine_76298)) {
{
Value h4_76377 = Value(array());
{ Value X_76378 = get(element(P14_76295, 0.0), NM(64), SITE(113501));
for (; ({ Value t173856 = X_76378; less(t173856, add(get(element(P14_76295, (num(lengthOf(P14_76295, SITE(113502))) - 1.0)), NM(64), SITE(113503)), Value(0.1)), 2); }); (void)(X_76378 = ({ Value t173854 = X_76378; add(t173854, Value(G.PACE2_3080)); }))) {
(void)({ const Value t173857 = h4_76377; ({ const Value t173858[] = {({ const Value t173859 = self; ({ const Value t173860[] = {l_76302, X_76378}; invoke(t173859, NM(6), SITE(113504), t173860, uint32_t(2)); }); })}; invoke(t173857, NM(5), SITE(113505), t173858, uint32_t(1)); }); });
} }
(void)({ const Value t173861 = get(out9_76299, NM(419), SITE(113506)); ({ const Value t173862[] = {made(SHAPE(617), {TX(2192), get(element(P14_76295, 0.0), NM(64), SITE(113507)), Value(true), Value(true), made(SHAPE(1882), {Value(true), get(l_76302, NM(64), SITE(113508)), get(l_76302, NM(88), SITE(113509)), get(l_76302, NM(86), SITE(113510)), get(l_76302, NM(149), SITE(113511)), get(l_76302, NM(373), SITE(113512)), get(l_76302, NM(321), SITE(113513)), get(l_76302, NM(271), SITE(113514)), h4_76377})})}; invoke(t173861, NM(5), SITE(113515), t173862, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// speakers 99426
Value w12746(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76846 = c[0]; Value d_76847 = c[1]; Value t174564 = c[2]; if (t174564.undef()) t174564 = Value(3.0); Value n3_76848 = t174564; 
(void)({ const Value t174565 = self; ({ const Value t174566[] = {X_76846, d_76847}; invoke(t174565, NM(6), SITE(113950), t174566, uint32_t(2)); }); });
{ double i_76849 = 0.0;
for (; less(Value(i_76849), n3_76848, 0); (i_76849 = (i_76849 + 1.0))) {
{
double y_76850 = (i_76849 * 1.02);
(void)({ const Value t174568 = self; ({ const Value t174569[] = {X_76846, add(X_76846, Value(1.2)), d_76847, add(d_76847, Value(0.9)), Value(y_76850), Value((y_76850 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t174568, NM(212), SITE(113951), t174569, uint32_t(7)); }); });
(void)({ const Value t174570 = self; ({ const Value t174571[] = {add(X_76846, Value(0.6)), Value((y_76850 + 0.4)), Value(0.34), Value((num(d_76847) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t174570, NM(215), SITE(113952), t174571, uint32_t(5)); }); });
(void)({ const Value t174572 = self; ({ const Value t174573[] = {add(X_76846, Value(0.6)), Value((y_76850 + 0.82)), Value(0.11), Value((num(d_76847) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t174572, NM(215), SITE(113953), t174573, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 100629
Value w12852(const Call& c) { (void)c;   const Value K_77540 = c.fn->held_()[0]; const Value PAINTS2_77550 = c.fn->held_()[1];  Value a2_77593 = c[0]; 
return ({ const Value t176535 = K_77540; ({ const Value t176536[] = {a2_77593, add(Value(3.6), ({ const Value t176537 = K_77540; invoke(t176537, NM(108), SITE(114863), nullptr, uint32_t(0)); })), ({ const Value t176538 = K_77540; ({ const Value t176539[] = {PAINTS2_77550}; invoke(t176538, NM(901), SITE(114864), t176539, uint32_t(1)); }); }), Value(7.0)}; invoke(t176535, NM(2994), SITE(114865), t176536, uint32_t(4)); }); });
}
// constructor 101775
Value w12905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_77810 = c[0]; Value stamps_77811 = c[1]; 
(void)({ const Value t177039 = gl_77810; set(self, NM(286), t177039, SITE(115181)); t177039; });
(void)({ const Value t177040 = stamps_77811; set(self, NM(103), t177040, SITE(115182)); t177040; });
(void)({ const Value t177043 = ({ const Value t177041 = gl_77810; ({ const Value t177042[] = {Value(G.S13_3201), Value(G.S13_3201)}; invoke(t177041, NM(1303), SITE(115183), t177042, uint32_t(2)); }); }); set(self, NM(1303), t177043, SITE(115184)); t177043; });
(void)({ const Value t177044 = construct(global(NM(375), SITE(115185)), nullptr, uint32_t(0)); set(self, NM(1591), t177044, SITE(115186)); t177044; });
(void)({ const Value t177045 = call(G.sheet3_3204, undefined, nullptr, uint32_t(0)); set(self, NM(110), t177045, SITE(115187)); t177045; });
(void)({ const Value t177047 = ({ const Value t177046[] = {Value((24.0 * 60000.0))}; construct(global(NM(1719), SITE(115188)), t177046, uint32_t(1)); }); set(self, NM(76), t177047, SITE(115189)); t177047; });
(void)({ const Value t177049 = ({ const Value t177048[] = {get(self, NM(76), SITE(115190))}; construct(global(NM(490), SITE(115191)), t177048, uint32_t(1)); }); set(self, NM(166), t177049, SITE(115192)); t177049; });
(void)({ const Value t177051 = ({ const Value t177050[] = {get(self, NM(76), SITE(115193))}; construct(global(NM(1119), SITE(115194)), t177050, uint32_t(1)); }); set(self, NM(834), t177051, SITE(115195)); t177051; });
return self;
}
// dir 102007
Value w12934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_77995 = c[0]; Value s2_77996 = c[1]; 
double k_77997 = Jround((num(s2_77996) / 10.0));
if (!equal(get(self, NM(3007), SITE(115445)), Value(k_77997))) {
{
(void)({ const double t177409 = k_77997; set(self, NM(3007), Value(t177409), SITE(115446)); t177409; });
Value a2_77998 = get(({ const Value t177410 = get(sc_77995, NM(104), SITE(115447)); ({ const Value t177411[] = {Value((k_77997 * 10.0)), Value(object())}; invoke(t177410, NM(6), SITE(115448), t177411, uint32_t(2)); }); }), NM(75), SITE(115449));
(void)({ const Value t177412 = listed({Value(std::cos(num(a2_77998))), Value(std::sin(num(a2_77998)))}); set(self, NM(2641), t177412, SITE(115450)); t177412; });
}
}
return get(self, NM(2641), SITE(115451));
}
// function 102255
Value w12999(const Call& c) { (void)c;   const Value fine_78205 = c.fn->held_()[0];  Value f3_78232 = c[0]; 
return f12982(f3_78232, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_78205);
}
// function 102437
Value w13043(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_78427 = c.fn->held_()[0]; const Value S110_78428 = c.fn->held_()[1]; const Value F6_78420 = c.fn->held_()[2]; const Value r0_78435 = c.fn->held_()[3]; const Value L3_78419 = c.fn->held_()[4]; const Value pt_78421 = c.fn->held_()[5]; const double l0_78434 = num(c.fn->held_()[6]); const double H6_78431 = num(c.fn->held_()[7]); const Value fine_78425 = c.fn->held_()[8]; const Value sc_78418 = c.fn->held_()[9]; const Value at14_78436 = c.fn->held_()[10]; const bool glass3_78433 = truthy(c.fn->held_()[11]); const Value q2_78417 = c.fn->held_()[12];  Value g_78480 = c[0]; Value n3_78481 = c[1]; 
if ((less(g_78480, S03_78427, 0) || less(g_78480, S110_78428, 3))) {
return undefined;
}
Value f3_78482 = ({ const Value t178161[] = {Value((num(g_78480) - 0.6))}; call(F6_78420, undefined, t178161, uint32_t(1)); }); Value e_78483 = ({ const Value t178162[] = {add(g_78480, Value(0.6))}; call(F6_78420, undefined, t178162, uint32_t(1)); }); double jl_78484 = (-7.7); Value jr_78485 = add(get(f3_78482, NM(1651), SITE(115899)), Value(0.7)); double G15_78486 = 5.6; Value c2_78487 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_78488 = f13030(f3_78482);
for (Walk t178163(listed({listed({f3_78482, Value(1.0)}), listed({e_78483, Value(0.94)})})); t178163.next();) { const Value t178164 = listOf(t178163.now()); Value p_78490 = element(t178164, 0.0); Value s2_78491 = element(t178164, 1.0);
{

(void)f13044(Value(l0_78434), Value(jl_78484), 0.0, H6_78431, c2_78487, L3_78419, pt_78421, p_78490, s2_78491);
(void)f13044(jr_78485, rr2_78488, 0.0, H6_78431, c2_78487, L3_78419, pt_78421, p_78490, s2_78491);
(void)f13044(Value(jl_78484), jr_78485, G15_78486, H6_78431, listed({Value(78.0), Value(84.0), Value(90.0)}), L3_78419, pt_78421, p_78490, s2_78491);
}
}
for (Walk t178165(listed({listed({Value(jl_78484), Value(0.0), Value(jl_78484), Value(G15_78486), Value(0.7)}), listed({jr_78485, Value(0.0), jr_78485, Value(G15_78486), Value(0.62)}), listed({Value(jl_78484), Value(G15_78486), jr_78485, Value(G15_78486), Value(0.42)})})); t178165.next();) { const Value t178166 = listOf(t178165.now()); Value x02_78498 = element(t178166, 0.0); Value y02_78499 = element(t178166, 1.0); Value x12_78500 = element(t178166, 2.0); Value y12_78501 = element(t178166, 3.0); Value s2_78502 = element(t178166, 4.0);
(void)({ const Value t178167 = L3_78419; ({ const Value t178168[] = {({ const Value t178169[] = {f3_78482, x02_78498, y02_78499}; call(pt_78421, undefined, t178169, uint32_t(3)); }), ({ const Value t178170[] = {e_78483, x02_78498, y02_78499}; call(pt_78421, undefined, t178170, uint32_t(3)); }), ({ const Value t178171[] = {e_78483, x12_78500, y12_78501}; call(pt_78421, undefined, t178171, uint32_t(3)); }), ({ const Value t178172[] = {f3_78482, x12_78500, y12_78501}; call(pt_78421, undefined, t178172, uint32_t(3)); }), ({ const Value t178173[] = {c2_78487, s2_78502}; call(G.dim6_3212, undefined, t178173, uint32_t(2)); }), Value(18.0)}; invoke(t178167, NM(1606), SITE(115900), t178168, uint32_t(6)); }); });
}

(void)f13045((-0.9), 0.9, jl_78484, jr_78485, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_78420, g_78480, L3_78419, pt_78421);
(void)f13045((-0.33), 0.33, jl_78484, jr_78485, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_78420, g_78480, L3_78419, pt_78421);
if (truthy(fine_78425)) {
{
{ double x_78511 = jl_78484;
for (; ({ double t178175 = x_78511; (t178175 < (num(jr_78485) - 0.3)); }); (void)(x_78511 = (x_78511 + 1.2))) {
{
(void)({ double t178176 = x_78511; double t178177 = Jmin(num(jr_78485), (x_78511 + 0.6)); f13045((-0.9), (-0.5), t178176, Value(t178177), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_78420, g_78480, L3_78419, pt_78421); });
(void)({ double t178178 = Jmin(num(jr_78485), (x_78511 + 0.6)); double t178179 = Jmin(num(jr_78485), (x_78511 + 1.2)); f13045(0.5, 0.9, t178178, Value(t178179), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_78420, g_78480, L3_78419, pt_78421); });
}
} }
}
}
(void)({ const Value t178180 = sc_78418; ({ const Value t178181[] = {L3_78419, ({ const Value t178182[] = {Value((num(g_78480) - 0.98))}; call(F6_78420, undefined, t178182, uint32_t(1)); }), at14_78436, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t178180, NM(863), SITE(115901), t178181, uint32_t(10)); }); });
(void)({ const Value t178183 = sc_78418; ({ const Value t178184[] = {L3_78419, ({ const Value t178185[] = {Value((num(g_78480) - 0.9))}; call(F6_78420, undefined, t178185, uint32_t(1)); }), at14_78436, Value((num(jr_78485) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t178183, NM(863), SITE(115902), t178184, uint32_t(10)); }); });
if (glass3_78433) {
{
double h1_78512 = 9.9; double lo_78513 = (-8.85); Value ro_78514 = add(get(f3_78482, NM(1651), SITE(115903)), Value(1.85)); Value p_78515 = ({ const Value t178186[] = {Value((num(g_78480) - 1.5))}; call(F6_78420, undefined, t178186, uint32_t(1)); }); Value r_78516 = ({ const Value t178187[] = {add(g_78480, Value(1.5))}; call(F6_78420, undefined, t178187, uint32_t(1)); }); Value W8_78517 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t178188(listed({p_78515, r_78516})); t178188.next();) { Value m3_78522 = t178188.now();
{
(void)({ Value t178189 = listed({m3_78522, Value(lo_78513), Value(7.6)}); f13046(t178189, listed({m3_78522, ro_78514}), W8_78517, L3_78419, pt_78421, h1_78512); });
(void)({ const Value t178190 = L3_78419; ({ const Value t178191[] = {({ const Value t178192[] = {m3_78522, Value(lo_78513), Value((-1.6))}; call(pt_78421, undefined, t178192, uint32_t(3)); }), ({ const Value t178193[] = {m3_78522, Value((lo_78513 + 0.32)), Value((-1.6))}; call(pt_78421, undefined, t178193, uint32_t(3)); }), ({ const Value t178194[] = {m3_78522, Value((lo_78513 + 0.32)), Value(7.7)}; call(pt_78421, undefined, t178194, uint32_t(3)); }), ({ const Value t178195[] = {m3_78522, Value(lo_78513), Value(7.7)}; call(pt_78421, undefined, t178195, uint32_t(3)); }), W8_78517, Value(3.0)}; invoke(t178190, NM(1606), SITE(115904), t178191, uint32_t(6)); }); });
(void)({ const Value t178196 = L3_78419; ({ const Value t178197[] = {({ const Value t178198[] = {m3_78522, Value((num(ro_78514) - 0.32)), Value((-1.6))}; call(pt_78421, undefined, t178198, uint32_t(3)); }), ({ const Value t178199[] = {m3_78522, ro_78514, Value((-1.6))}; call(pt_78421, undefined, t178199, uint32_t(3)); }), ({ const Value t178200[] = {m3_78522, ro_78514, Value(7.7)}; call(pt_78421, undefined, t178200, uint32_t(3)); }), ({ const Value t178201[] = {m3_78522, Value((num(ro_78514) - 0.32)), Value(7.7)}; call(pt_78421, undefined, t178201, uint32_t(3)); }), W8_78517, Value(3.0)}; invoke(t178196, NM(1606), SITE(115905), t178197, uint32_t(6)); }); });
}
}
(void)({ Value t178203 = listed({p_78515, Value(lo_78513), Value((-1.6))}); Value t178204 = listed({r_78516, Value(lo_78513)}); f13046(t178203, t178204, ({ const Value t178202[] = {W8_78517, Value(0.84)}; call(G.dim6_3212, undefined, t178202, uint32_t(2)); }), L3_78419, pt_78421, h1_78512); });
(void)({ Value t178206 = listed({p_78515, ro_78514, Value((-1.6))}); Value t178207 = listed({r_78516, ro_78514}); f13046(t178206, t178207, ({ const Value t178205[] = {W8_78517, Value(0.74)}; call(G.dim6_3212, undefined, t178205, uint32_t(2)); }), L3_78419, pt_78421, h1_78512); });
(void)({ const Value t178208 = L3_78419; ({ const Value t178209[] = {({ const Value t178210[] = {p_78515, Value(lo_78513), Value(h1_78512)}; call(pt_78421, undefined, t178210, uint32_t(3)); }), ({ const Value t178211[] = {p_78515, ro_78514, Value(h1_78512)}; call(pt_78421, undefined, t178211, uint32_t(3)); }), ({ const Value t178212[] = {r_78516, ro_78514, Value(h1_78512)}; call(pt_78421, undefined, t178212, uint32_t(3)); }), ({ const Value t178213[] = {r_78516, Value(lo_78513), Value(h1_78512)}; call(pt_78421, undefined, t178213, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t178208, NM(1606), SITE(115906), t178209, uint32_t(6)); }); });
for (Walk t178214(listed({p_78515, r_78516})); t178214.next();) { Value m3_78523 = t178214.now();
{
Value m22_78524 = ({ const Value t178215[] = {({ Value t178216 = get(m3_78523, NM(64), SITE(115907)); add(t178216, Value((equal(m3_78523, p_78515) ? (-0.03) : 0.03))); })}; call(F6_78420, undefined, t178215, uint32_t(1)); });
(void)({ const Value t178217 = L3_78419; ({ const Value t178218[] = {({ const Value t178219[] = {m22_78524, Value(lo_78513), Value(7.95)}; call(pt_78421, undefined, t178219, uint32_t(3)); }), ({ const Value t178220[] = {m22_78524, ro_78514, Value(7.95)}; call(pt_78421, undefined, t178220, uint32_t(3)); }), ({ const Value t178221[] = {m22_78524, ro_78514, Value(8.25)}; call(pt_78421, undefined, t178221, uint32_t(3)); }), ({ const Value t178222[] = {m22_78524, Value(lo_78513), Value(8.25)}; call(pt_78421, undefined, t178222, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t178217, NM(1606), SITE(115908), t178218, uint32_t(6)); }); });
}
}
if ((({ Value t178223 = get(q2_78417, NM(91), SITE(115909)); equal(t178223, Value((truthy(n3_78481) ? (-1.0) : 1.0))); }) && (equal(n3_78481, Value(0.0)) || equal(n3_78481, Value((num(lengthOf(get(q2_78417, NM(1565), SITE(115910)), SITE(115911))) - 1.0)))))) {
{
Value s2_78525 = (truthy(n3_78481) ? r_78516 : p_78515);
(void)({ const Value t178224 = sc_78418; ({ const Value t178225[] = {L3_78419, s2_78525, at14_78436, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_78512), Value(3.0)}; invoke(t178224, NM(863), SITE(115912), t178225, uint32_t(10)); }); });
(void)({ const Value t178226 = sc_78418; ({ const Value t178227[] = {L3_78419, s2_78525, at14_78436, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_78512), Value(3.0)}; invoke(t178226, NM(863), SITE(115913), t178227, uint32_t(10)); }); });
(void)({ const Value t178228 = L3_78419; ({ const Value t178229[] = {({ const Value t178230[] = {s2_78525, Value((-5.8)), Value(10.2)}; call(pt_78421, undefined, t178230, uint32_t(3)); }), ({ const Value t178231[] = {s2_78525, Value(0.6), Value(10.2)}; call(pt_78421, undefined, t178231, uint32_t(3)); }), ({ const Value t178232[] = {s2_78525, Value(0.6), Value(11.25)}; call(pt_78421, undefined, t178232, uint32_t(3)); }), ({ const Value t178233[] = {s2_78525, Value((-5.8)), Value(11.25)}; call(pt_78421, undefined, t178233, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t178228, NM(1606), SITE(115914), t178229, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// at14 102621
Value f13088(Value p_78751, Value o2_78752, Value y_78753, Value pt_78741) { 
return ({ const Value t178547[] = {p_78751, o2_78752, Value((num(y_78753) - num(get(p_78751, NM(186), SITE(116125)))))}; call(pt_78741, undefined, t178547, uint32_t(3)); });
}
Value w13088(const Call& c) { (void)c; const Value pt_78741 = c.fn->held_()[0]; return Value(f13088(c[0], c[1], c[2], pt_78741)); }
// function 102755
Value w13152(const Call& c) { (void)c;   const Value o_79000 = c.fn->held_()[0];  Value f3_79013 = c[0]; 
return add(({ const Value t178821[] = {f3_79013}; call(o_79000, undefined, t178821, uint32_t(1)); }), Value(3.4));
}
// quad 106401
Value w13355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_79792 = c[0]; Value b_79793 = c[1]; Value c2_79794 = c[2]; Value d_79795 = c[3]; Value col_79796 = c[4]; Value t180347 = c[5]; if (t180347.undef()) t180347 = Value(3.0); Value k_79797 = t180347; Value t180348 = c[6]; if (t180348.undef()) t180348 = G.Z22_3412; Value wa_79798 = t180348; Value t180349 = c[7]; if (t180349.undef()) t180349 = G.Z22_3412; Value wb_79799 = t180349; Value t180350 = c[8]; if (t180350.undef()) t180350 = G.Z22_3412; Value wc2_79800 = t180350; Value t180351 = c[9]; if (t180351.undef()) t180351 = G.Z22_3412; Value wd_79801 = t180351; Value t180352 = c[10]; if (t180352.undef()) t180352 = col_79796; Value c22_79802 = t180352; 
(void)({ const Value t180353 = self; ({ Arr* t180354 = array(4); t180354->push(a2_79792); t180354->push(col_79796); t180354->push(k_79797); spread(t180354, wa_79798); const Value t180354r = invoke(t180353, NM(427), SITE(117549), t180354->a, uint32_t(t180354->n)); keep(t180354); t180354r; }); });
(void)({ const Value t180355 = self; ({ Arr* t180356 = array(4); t180356->push(b_79793); t180356->push(col_79796); t180356->push(k_79797); spread(t180356, wb_79799); const Value t180356r = invoke(t180355, NM(427), SITE(117550), t180356->a, uint32_t(t180356->n)); keep(t180356); t180356r; }); });
(void)({ const Value t180357 = self; ({ Arr* t180358 = array(4); t180358->push(c2_79794); t180358->push(c22_79802); t180358->push(k_79797); spread(t180358, wc2_79800); const Value t180358r = invoke(t180357, NM(427), SITE(117551), t180358->a, uint32_t(t180358->n)); keep(t180358); t180358r; }); });
(void)({ const Value t180359 = self; ({ Arr* t180360 = array(4); t180360->push(a2_79792); t180360->push(col_79796); t180360->push(k_79797); spread(t180360, wa_79798); const Value t180360r = invoke(t180359, NM(427), SITE(117552), t180360->a, uint32_t(t180360->n)); keep(t180360); t180360r; }); });
(void)({ const Value t180361 = self; ({ Arr* t180362 = array(4); t180362->push(c2_79794); t180362->push(c22_79802); t180362->push(k_79797); spread(t180362, wc2_79800); const Value t180362r = invoke(t180361, NM(427), SITE(117553), t180362->a, uint32_t(t180362->n)); keep(t180362); t180362r; }); });
(void)({ const Value t180363 = self; ({ Arr* t180364 = array(4); t180364->push(d_79795); t180364->push(c22_79802); t180364->push(k_79797); spread(t180364, wd_79801); const Value t180364r = invoke(t180363, NM(427), SITE(117554), t180364->a, uint32_t(t180364->n)); keep(t180364); t180364r; }); });
return undefined;
}
// function 106875
Value w13453(const Call& c) { (void)c;     Value i_80199 = c[0]; 
return Value((equal(get(i_80199, NM(9), SITE(118411)), TX(17)) || (equal(get(i_80199, NM(9), SITE(118412)), TX(18)) && ({ Value t181251 = get(i_80199, NM(86), SITE(118413)); !equal(t181251, ({ 0.0; undefined; })); }))));
}
// m3 106971
Value f13479(Value q2_80320, Value e_80318) { Globals& G = *now_; 
return add(add(Value((((-({ double t181611 = ({ double t181610 = G.LANE_32; (t181610 * num(get(get(q2_80320, NM(529), SITE(118671)), NM(97), SITE(118672)))); }); (t181611 + (num(get(get(q2_80320, NM(529), SITE(118673)), NM(1290), SITE(118674))) / 2.0)); })) + 1.85) - 0.0)), e_80318), Value(0.0));
}
// function 107030
Value w13485(const Call& c) { (void)c;   Box* X_80375 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_80377 = c[0]; 
return Value((({ Value t181629 = X_80375->v; less(t181629, get(t_80377, NM(64), SITE(118683)), 1); }) && ({ Value t181630 = X_80375->v; less(t181630, get(t_80377, NM(65), SITE(118684)), 0); })));
}
// function 107072
Value w13493(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80397 = c.fn->held_()[0];  Value i_80402 = c[0]; 
return Value(((equal(get(i_80402, NM(9), SITE(118728)), TX(17)) || (equal(get(i_80402, NM(9), SITE(118729)), TX(18)) && ({ Value t181680 = get(i_80402, NM(86), SITE(118730)); !equal(t181680, ({ 0.0; undefined; })); }))) && ({ double t181681 = std::fabs((num(s2_80397) - num(get(i_80402, NM(64), SITE(118731))))); less(Value(t181681), add(get(G.STOP_554, NM(80), SITE(118732)), Value(40.0)), 0); })));
}
// function 107235
Value w13529(const Call& c) { (void)c;   const double X_80648 = num(c.fn->held_()[0]);  Value q3_80671 = c[0]; 
return Value(((X_80648 > (num(get(q3_80671, NM(64), SITE(119061))) - 14.0)) && less(Value(X_80648), add(get(q3_80671, NM(65), SITE(119062)), Value(14.0)), 0)));
}
// function 107449
Value w13565(const Call& c) { (void)c;   const Value st4_80782 = c.fn->held_()[0];  Value K_80848 = c[0]; 
return ({ const Value t182587 = get(get(st4_80782, NM(30), SITE(119759)), NM(63), SITE(119760)); ({ const Value t182588[] = {K_80848}; invoke(t182587, NM(1368), SITE(119761), t182588, uint32_t(1)); }); });
}
// pipe 108338
Value w13669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_81490 = c[0]; Value y_81491 = c[1]; Value r_81492 = c[2]; Value t183936 = c[3]; if (t183936.undef()) t183936 = r_81492; Value ry_81493 = t183936; Value t183937 = c[4]; if (t183937.undef()) t183937 = Value(true); Value both_81494 = t183937; 
Value F6_81496 = (truthy(both_81494) ? TX(563) : TX(1337));
(void)({ const Value t183938 = self; const Value t183939 = element(t183938, F6_81496); ({ const Value t183940[] = {f13670(r_81492, ry_81493, x_81490, y_81491), TX(2502)}; call(t183939, t183938, t183940, uint32_t(2)); }); });
(void)({ const Value t183941 = self; const Value t183942 = element(t183941, F6_81496); ({ const Value t183943[] = {({ double t183944 = (num(r_81492) * 0.82); f13670(Value(t183944), Value((num(ry_81493) * 0.82)), x_81490, y_81491); }), TX(1415)}; call(t183942, t183941, t183943, uint32_t(2)); }); });
(void)({ const Value t183945 = self; const Value t183946 = element(t183945, (truthy(both_81494) ? TX(8546) : TX(3229))); ({ const Value t183947[] = {f13670(r_81492, ry_81493, x_81490, y_81491), Value(0.4), TX(1415), Value(0.8)}; call(t183946, t183945, t183947, uint32_t(4)); }); });
return undefined;
}
// nose 110756
Value w13796(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81867 = c[0]; 
Value v_81868 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4418(P14_81867, v_81868, TX(35), made(SHAPE(651), {Value(192.0), Value(66.0), Value(1.25), Value(0.0), Value(2.4)}));
(void)({ const Value t185420[] = {P14_81867, ({ Arr* t185421 = array(1); spread(t185421, v_81868); const Value t185421r = call(G.pan2_3453, undefined, t185421->a, uint32_t(t185421->n)); keep(t185421); t185421r; }), Value(function(w13797, "", 0, {P14_81867}, 2))}; call(G.inside9_3458, undefined, t185420, uint32_t(3)); });
(void)({ const Value t185422[] = {P14_81867, Value(136.0), Value(112.0)}; call(G.wipe2_3468, undefined, t185422, uint32_t(3)); });
(void)({ Value t185424 = ({ const Value t185423[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_3450, undefined, t185423, uint32_t(4)); }); f4398(P14_81867, t185424, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t185425 = P14_81867; ({ const Value t185426[] = {({ const Value t185427[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov_3452, undefined, t185427, uint32_t(3)); }), Value(0.8), TX(2521), Value(0.7)}; invoke(t185425, NM(1775), SITE(121543), t185426, uint32_t(4)); }); });
(void)({ const Value t185428 = P14_81867; ({ const Value t185429[] = {TX(1839), ({ const Value t185430[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_3450, undefined, t185430, uint32_t(4)); })}; invoke(t185428, NM(225), SITE(121544), t185429, uint32_t(2)); }); });
(void)({ const Value t185431[] = {P14_81867, ({ const Value t185432[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan2_3453, undefined, t185432, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_3476, undefined, t185431, uint32_t(4)); });
(void)({ const Value t185433[] = {P14_81867, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_3475, undefined, t185433, uint32_t(6)); });
(void)({ const Value t185434[] = {P14_81867, Value(42.0), Value(70.0), TX(1437), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6335, undefined, t185434, uint32_t(7)); });
(void)({ const Value t185435[] = {P14_81867, Value(57.0), TX(1813)}; call(G.plate4_6336, undefined, t185435, uint32_t(3)); });
(void)({ const Value t185436 = P14_81867; ({ const Value t185437[] = {({ const Value t185438[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov_3452, undefined, t185438, uint32_t(4)); }), TX(1415)}; invoke(t185436, NM(76), SITE(121545), t185437, uint32_t(2)); }); });
(void)f4410(P14_81867, 88.0, 57.0, 4.6);
(void)({ const Value t185439 = P14_81867; ({ const Value t185440[] = {({ const Value t185441[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx_3451, undefined, t185441, uint32_t(5)); }), TX(1417)}; invoke(t185439, NM(76), SITE(121546), t185440, uint32_t(2)); }); });
return undefined;
}
// nose 111307
Value w13846(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81961 = c[0]; 
(void)({ const Value t186085[] = {P14_81961, ({ const Value t186086[] = {G.TROL_3520}; call(G.shell2_3456, undefined, t186086, uint32_t(1)); }), Value(function(w13847, "", 0, {P14_81961}, 2))}; call(G.inside9_3458, undefined, t186085, uint32_t(3)); });
(void)({ const Value t186087 = P14_81961; ({ const Value t186088[] = {({ const Value t186089[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3451, undefined, t186089, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t186087, NM(166), SITE(121728), t186088, uint32_t(2)); }); });
(void)({ const Value t186090 = P14_81961; ({ const Value t186091[] = {({ const Value t186092[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3451, undefined, t186092, uint32_t(5)); }), Value(1.2), TX(2534), Value(0.9)}; invoke(t186090, NM(168), SITE(121729), t186091, uint32_t(4)); }); });
(void)({ Value t186093 = listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}); f4418(P14_81961, t186093, TX(35), made(SHAPE(1993), {Value(194.0), Value(60.0), Value(1.1)})); });
(void)({ const Value t186094 = P14_81961; ({ const Value t186095[] = {({ const Value t186096[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3451, undefined, t186096, uint32_t(4)); }), TX(1437)}; invoke(t186094, NM(76), SITE(121730), t186095, uint32_t(2)); }); });
(void)({ const Value t186097 = P14_81961; ({ const Value t186098[] = {({ const Value t186099[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3451, undefined, t186099, uint32_t(4)); }), Value(0.6), TX(2484), Value(0.6)}; invoke(t186097, NM(1775), SITE(121731), t186098, uint32_t(4)); }); });
(void)({ const Value t186100 = P14_81961; ({ const Value t186101[] = {({ const Value t186102[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3452, undefined, t186102, uint32_t(3)); }), TX(2534)}; invoke(t186100, NM(166), SITE(121732), t186101, uint32_t(2)); }); });
(void)({ const Value t186103 = P14_81961; ({ const Value t186104[] = {({ const Value t186105[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3452, undefined, t186105, uint32_t(3)); }), Value(0.5), TX(1415), Value(0.6)}; invoke(t186103, NM(168), SITE(121733), t186104, uint32_t(4)); }); });
(void)({ const Value t186106 = P14_81961; ({ const Value t186107[] = {({ const Value t186108[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3452, undefined, t186108, uint32_t(3)); }), TX(1579)}; invoke(t186106, NM(166), SITE(121734), t186107, uint32_t(2)); }); });
(void)({ const Value t186109 = P14_81961; ({ const Value t186110[] = {({ const Value t186111[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3452, undefined, t186111, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t186109, NM(201), SITE(121735), t186110, uint32_t(4)); }); });
(void)f4397(P14_81961, TX(173), Value(82.0), 80.0, 9.0, TX(1414), undefined);
(void)({ const Value t186112 = P14_81961; ({ const Value t186113[] = {TX(1839), ({ const Value t186114[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov_3452, undefined, t186114, uint32_t(3)); })}; invoke(t186112, NM(225), SITE(121736), t186113, uint32_t(2)); }); });
for (Walk t186115(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t186115.next();) { Value x_81962 = t186115.now();
(void)({ const Value t186116 = P14_81961; ({ const Value t186117[] = {({ const Value t186118[] = {Value((num(x_81962) - 12.0)), Value(56.0), add(x_81962, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx_3451, undefined, t186118, uint32_t(5)); }), Value(0.9), TX(2534), Value(0.6)}; invoke(t186116, NM(168), SITE(121737), t186117, uint32_t(4)); }); });
}
(void)({ const Value t186119 = P14_81961; ({ const Value t186120[] = {({ const Value t186121[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_3450, undefined, t186121, uint32_t(4)); }), TX(2489)}; invoke(t186119, NM(166), SITE(121738), t186120, uint32_t(2)); }); });
{ double x_81963 = 8.0;
for (; (x_81963 < 100.0); (void)(x_81963 = (x_81963 + 14.0))) {
(void)({ const Value t186123 = P14_81961; ({ const Value t186124[] = {glue({TX(1626), Value(x_81963), TX(8678), Value((x_81963 + 1.0)), TX(8679)}), Value(2.0), TX(2534), Value(0.55)}; invoke(t186123, NM(1775), SITE(121739), t186124, uint32_t(4)); }); });
} }
(void)({ const Value t186125[] = {P14_81961, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2489)}; call(G.ears2_3467, undefined, t186125, uint32_t(6)); });
return undefined;
}
// first 112081
Value w13899(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82075 = c[0]; Value back4_82076 = c[1]; 
if (truthy(back4_82076)) {
{
Value c2_82077 = ({ const Value t186693[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx_3451, undefined, t186693, uint32_t(5)); });
(void)({ const Value t186694 = P14_82075; ({ const Value t186695[] = {c2_82077, TX(2534)}; invoke(t186694, NM(166), SITE(121899), t186695, uint32_t(2)); }); });
(void)({ const Value t186696 = P14_82075; ({ const Value t186697[] = {c2_82077, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t186696, NM(201), SITE(121900), t186697, uint32_t(4)); }); });
(void)({ const Value t186698[] = {P14_82075, ({ const Value t186699[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx_3451, undefined, t186699, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one6_3494, undefined, t186698, uint32_t(5)); });
Value b_82078 = ({ const Value t186700[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx_3451, undefined, t186700, uint32_t(5)); });
(void)({ const Value t186701 = P14_82075; ({ const Value t186702[] = {b_82078, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t186701, NM(166), SITE(121901), t186702, uint32_t(2)); }); });
(void)({ const Value t186703 = P14_82075; ({ const Value t186704[] = {b_82078, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(1.0), TX(1415), Value(0.3)})})}; invoke(t186703, NM(201), SITE(121902), t186704, uint32_t(4)); }); });
}
}
for (Walk t186705(listed({Value(60.0)})); t186705.next();) { Value x_82079 = t186705.now();
{
(void)({ const Value t186706 = P14_82075; ({ const Value t186707[] = {({ const Value t186708[] = {Value((num(x_82079) - 7.0)), Value(296.0), add(x_82079, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx_3451, undefined, t186708, uint32_t(5)); }), TX(2489)}; invoke(t186706, NM(76), SITE(121903), t186707, uint32_t(2)); }); });
(void)({ const Value t186709 = P14_82075; ({ const Value t186710[] = {({ const Value t186711[] = {Value((num(x_82079) - 6.0)), Value(301.0), add(x_82079, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3451, undefined, t186711, uint32_t(5)); }), TX(1417)}; invoke(t186709, NM(76), SITE(121904), t186710, uint32_t(2)); }); });
(void)({ const Value t186712 = P14_82075; ({ const Value t186713[] = {({ const Value t186714[] = {Value((num(x_82079) - 6.0)), Value(301.0), add(x_82079, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3451, undefined, t186714, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.25)})})}; invoke(t186712, NM(1776), SITE(121905), t186713, uint32_t(4)); }); });
}
}
if (!truthy(back4_82076)) {
(void)({ const Value t186715 = P14_82075; ({ const Value t186716[] = {({ const Value t186717[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx_3451, undefined, t186717, uint32_t(4)); }), TX(1437)}; invoke(t186715, NM(166), SITE(121906), t186716, uint32_t(2)); }); });
}
return undefined;
}
// front 113110
Value w13982(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82316 = c[0]; 
(void)({ const Value t187898[] = {P14_82316, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3553}; call(G.arm_3556, undefined, t187898, uint32_t(5)); });
(void)({ const Value t187899[] = {P14_82316, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_3553}; call(G.leg_3555, undefined, t187899, uint32_t(5)); });
(void)({ const Value t187900[] = {P14_82316, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_3553}; call(G.trunk2_3557, undefined, t187900, uint32_t(6)); });
(void)({ const Value t187901 = P14_82316; ({ const Value t187902[] = {TX(8786), Value(0.8), TX(1415), Value(0.7)}; invoke(t187901, NM(168), SITE(122291), t187902, uint32_t(4)); }); });
(void)({ const Value t187903 = P14_82316; ({ const Value t187904[] = {({ const Value t187905[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov_3452, undefined, t187905, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t187903, NM(76), SITE(122292), t187904, uint32_t(2)); }); });
(void)({ const Value t187906 = P14_82316; ({ const Value t187907[] = {({ const Value t187908[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov_3452, undefined, t187908, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t187906, NM(76), SITE(122293), t187907, uint32_t(2)); }); });
(void)({ const Value t187909[] = {P14_82316, Value(31.0), Value(13.0)}; call(G.tyre_3552, undefined, t187909, uint32_t(3)); });
(void)({ const Value t187910 = P14_82316; ({ const Value t187911[] = {TX(8787), Value(4.6), TX(2502), Value(1.0)}; invoke(t187910, NM(1775), SITE(122294), t187911, uint32_t(4)); }); });
(void)({ const Value t187912 = P14_82316; ({ const Value t187913[] = {TX(8788), Value(1.2), TX(1415), Value(0.4)}; invoke(t187912, NM(1775), SITE(122295), t187913, uint32_t(4)); }); });
(void)({ const Value t187914 = P14_82316; ({ const Value t187915[] = {({ const Value t187916[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx_3451, undefined, t187916, uint32_t(5)); }), TX(2521)}; invoke(t187914, NM(76), SITE(122296), t187915, uint32_t(2)); }); });
(void)({ const Value t187917 = P14_82316; ({ const Value t187918[] = {({ const Value t187919[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx_3451, undefined, t187919, uint32_t(5)); }), TX(2489)}; invoke(t187917, NM(76), SITE(122297), t187918, uint32_t(2)); }); });
(void)({ const Value t187920 = P14_82316; ({ const Value t187921[] = {TX(8789), TX(1437)}; invoke(t187920, NM(166), SITE(122298), t187921, uint32_t(2)); }); });
(void)({ const Value t187922[] = {P14_82316, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3561, undefined, t187922, uint32_t(4)); });
Value f3_82317 = ({ const Value t187923[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_3450, undefined, t187923, uint32_t(6)); });
(void)({ const Value t187924 = P14_82316; ({ const Value t187925[] = {f3_82317, TX(1437)}; invoke(t187924, NM(166), SITE(122299), t187925, uint32_t(2)); }); });
(void)({ const Value t187926 = P14_82316; ({ const Value t187927[] = {f3_82317, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3459, Value(0.4)}), listed({Value(0.5), G.SH_3459, Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t187926, NM(201), SITE(122300), t187927, uint32_t(4)); }); });
(void)({ const Value t187928 = P14_82316; ({ const Value t187929[] = {f3_82317, Value(0.6), TX(2484), Value(0.7)}; invoke(t187928, NM(168), SITE(122301), t187929, uint32_t(4)); }); });
Value s2_82318 = ({ const Value t187930[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_3450, undefined, t187930, uint32_t(4)); });
(void)({ const Value t187931 = P14_82316; ({ const Value t187932[] = {s2_82318, G.SKY3_3461, Value(0.75)}; invoke(t187931, NM(166), SITE(122302), t187932, uint32_t(3)); }); });
(void)({ const Value t187933 = P14_82316; ({ const Value t187934[] = {s2_82318, Value(0.7), TX(2489), Value(0.9)}; invoke(t187933, NM(168), SITE(122303), t187934, uint32_t(4)); }); });
(void)({ const Value t187935 = P14_82316; ({ const Value t187936[] = {({ const Value t187937[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov_3452, undefined, t187937, uint32_t(4)); }), TX(1415)}; invoke(t187935, NM(166), SITE(122304), t187936, uint32_t(2)); }); });
(void)({ const Value t187938 = P14_82316; ({ const Value t187939[] = {TX(173), ({ const Value t187940[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov_3452, undefined, t187940, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t187938, NM(225), SITE(122305), t187939, uint32_t(3)); }); });
(void)({ const Value t187941 = P14_82316; ({ const Value t187942[] = {TX(1839), ({ const Value t187943[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov_3452, undefined, t187943, uint32_t(4)); })}; invoke(t187941, NM(225), SITE(122306), t187942, uint32_t(2)); }); });
(void)({ const Value t187944 = P14_82316; ({ const Value t187945[] = {TX(8790), Value(1.4), TX(2489), Value(1.0)}; invoke(t187944, NM(1775), SITE(122307), t187945, uint32_t(4)); }); });
(void)({ const Value t187946[] = {P14_82316, Value(150.0), TX(1437), Value(1.0)}; call(G.lid2_3558, undefined, t187946, uint32_t(4)); });
return undefined;
}
// first 113648
Value w14007(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82397 = c[0]; Value back4_82398 = c[1]; 
(void)({ const Value t188658 = P14_82397; ({ const Value t188659[] = {({ const Value t188660[] = {Value((-54.0)), Value(100.0), Value(54.0), Value(140.0), Value(12.0)}; call(G.bx_3451, undefined, t188660, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t188658, NM(166), SITE(122556), t188659, uint32_t(2)); }); });
for (Walk t188661(listed({Value(0.0)})); t188661.next();) { Value x_82400 = t188661.now();
(void)({ const Value t188662[] = {P14_82397, Value(26.0), Value(128.0), Value(1.3), Value(0.9)}; call(G.seat_3462, undefined, t188662, uint32_t(5)); });
}
if (!truthy(get(get(P14_82397, NM(94), SITE(122557)), NM(519), SITE(122558)))) {
{
if (truthy(back4_82398)) { (void)f4411(P14_82397, Value((-24.0)), Value(144.0), 0.92, listed({Value(92.0), Value(124.0), Value(122.0)}), undefined, undefined, undefined);
 } else { (void)({ Value t188663 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t188664 = ({ 0.0; undefined; }); f4411(P14_82397, Value(24.0), Value(144.0), 0.92, t188663, t188664, ({ 0.0; undefined; }), Value(true)); });
 }
}
}
Value d_82399 = TX(8846);
(void)({ const Value t188665 = P14_82397; ({ const Value t188666[] = {d_82399, Value(106.0), Value(176.0), listed({listed({Value(0.0), listed({Value(120.0), Value(150.0), Value(160.0)}), Value(0.16)}), listed({Value(0.6), listed({Value(140.0), Value(170.0), Value(182.0)}), Value(0.24)}), listed({Value(1.0), listed({Value(206.0), Value(224.0), Value(232.0)}), Value(0.5)})})}; invoke(t188665, NM(201), SITE(122559), t188666, uint32_t(4)); }); });
(void)({ const Value t188667 = P14_82397; ({ const Value t188668[] = {d_82399, Value(1.8), TX(2521), Value(0.9)}; invoke(t188667, NM(168), SITE(122560), t188668, uint32_t(4)); }); });
(void)({ const Value t188669 = P14_82397; ({ const Value t188670[] = {TX(8847), TX(1558), Value(0.3)}; invoke(t188669, NM(166), SITE(122561), t188670, uint32_t(3)); }); });
return undefined;
}
// back 114321
Value w14073(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82526 = c[0]; 
for (Walk t189336(listed({Value(0.0), Value(46.0), Value(92.0)})); t189336.next();) { Value x_82527 = t189336.now();
{
Value d_82528 = ({ const Value t189337[] = {listed({Value((num(x_82527) - (truthy(x_82527) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_82527, Value(5.0)), Value(121.0)}), listed({Value(((num(x_82527) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t189338 = (num(x_82527) * 1.24); (t189338 - (truthy(x_82527) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3450, undefined, t189337, uint32_t(4)); });
(void)({ const Value t189339 = P14_82526; ({ const Value t189340[] = {d_82528, TX(1407)}; invoke(t189339, NM(76), SITE(122748), t189340, uint32_t(2)); }); });
(void)({ const Value t189341 = P14_82526; ({ const Value t189342[] = {glue({TX(1626), add(x_82527, Value(5.5)), TX(8712), ({ const Value t189343[] = {Value(((num(x_82527) * 1.24) + 5.5))}; call(G.N4_3448, undefined, t189343, uint32_t(1)); }), TX(8876)}), Value(0.8), TX(1415), Value(0.5)}; invoke(t189341, NM(1775), SITE(122749), t189342, uint32_t(4)); }); });
}
}
(void)({ const Value t189344 = P14_82526; ({ const Value t189345[] = {({ const Value t189346[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3451, undefined, t189346, uint32_t(5)); }), TX(1346)}; invoke(t189344, NM(166), SITE(122750), t189345, uint32_t(2)); }); });
(void)({ const Value t189347 = P14_82526; ({ const Value t189348[] = {({ const Value t189349[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3451, undefined, t189349, uint32_t(5)); }), Value(0.6), TX(2484), Value(0.7)}; invoke(t189347, NM(168), SITE(122751), t189348, uint32_t(4)); }); });
(void)({ const Value t189350 = P14_82526; ({ const Value t189351[] = {({ const Value t189352[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan2_3453, undefined, t189352, uint32_t(5)); }), TX(1407)}; invoke(t189350, NM(166), SITE(122752), t189351, uint32_t(2)); }); });
(void)({ const Value t189353[] = {P14_82526, ({ const Value t189354[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_3450, undefined, t189354, uint32_t(4)); }), Value(function(w14074, "", 0, {P14_82526}, 2))}; call(G.inside9_3458, undefined, t189353, uint32_t(3)); });
(void)({ const Value t189355[] = {P14_82526, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_3573, undefined, t189355, uint32_t(5)); });
(void)({ const Value t189356[] = {P14_82526, Value(116.0), Value(92.0)}; call(G.moontail_3571, undefined, t189356, uint32_t(3)); });
return undefined;
}
// bonnet 119148
Value w14284(const Call& c) { (void)c;     Value P14_83758 = c[0]; 
(void)({ const Value t198982 = P14_83758; ({ const Value t198983[] = {TX(10716), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t198982, NM(201), SITE(126026), t198983, uint32_t(4)); }); });
(void)({ const Value t198984 = P14_83758; ({ const Value t198985[] = {TX(10717), Value(0.9), TX(1415), Value(1.0)}; invoke(t198984, NM(168), SITE(126027), t198985, uint32_t(4)); }); });
(void)({ const Value t198986 = P14_83758; ({ const Value t198987[] = {TX(10718), Value(0.9), TX(1415), Value(1.0)}; invoke(t198986, NM(168), SITE(126028), t198987, uint32_t(4)); }); });
return undefined;
}
// rim3 120595
Value w14355(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84142 = c[0]; Value r_84143 = c[1]; Value t_84144 = c[2]; Value t201442 = c[3]; if (t201442.undef()) t201442 = TX(10471); Value col_84145 = t201442; Value t201443 = c[4]; if (t201443.undef()) t201443 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit6_84146 = t201443; 
Value e_84147 = ({ const Value t201444[] = {Value(0.0), Value(0.0), r_84143}; call(G.el_3691, undefined, t201444, uint32_t(3)); });
(void)({ const Value t201445 = P14_84142; ({ const Value t201446[] = {e_84147, t_84144, col_84145, Value(1.0)}; invoke(t201445, NM(168), SITE(127022), t201446, uint32_t(4)); }); });
(void)({ const Value t201447 = P14_84142; ({ const Value t201448[] = {({ const Value t201449[] = {Value(0.0), Value(0.0), Value((num(r_84143) - (num(t_84144) * 0.32)))}; call(G.el_3691, undefined, t201449, uint32_t(3)); }), Value((num(t_84144) * 0.3)), TX(1415), Value(0.5)}; invoke(t201447, NM(168), SITE(127023), t201448, uint32_t(4)); }); });
(void)({ const Value t201450 = P14_84142; ({ const Value t201451[] = {glue({TX(1626), Value(((-num(r_84143)) * 0.82)), TX(25), Value(({ double t201452 = (num(r_84143) * 0.57); (t201452 + (num(t_84144) * 0.2)); })), TX(9782), add(r_84143, Value((num(t_84144) * 0.2))), TX(25), add(r_84143, Value((num(t_84144) * 0.2))), TX(6436), Value((num(r_84143) * 0.82)), TX(25), Value(({ double t201453 = (num(r_84143) * 0.57); (t201453 + (num(t_84144) * 0.2)); }))}), Value((num(t_84144) * 0.22)), lit6_84146, Value(0.55)}; invoke(t201450, NM(168), SITE(127024), t201451, uint32_t(4)); }); });
return undefined;
}
// function 123602
Value w14463(const Call& c) { (void)c;   const Value s2_84895 = c.fn->held_()[0];  const Value t206799 = listOf(c[0]); Value x_84899 = element(t206799, 0.0); Value y_84900 = element(t206799, 1.0); 
return glue({Value((num(s2_84895) * num(x_84899))), TX(25), y_84900});
}
// rear 125430
Value w14529(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85312 = c[0]; 
(void)({ const Value t210211 = P14_85312; ({ const Value t210212[] = {({ const Value t210213[] = {TX(12964)}; call(G.half2_3605, undefined, t210213, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t210211, NM(166), SITE(130292), t210212, uint32_t(2)); }); });
(void)({ const Value t210214 = P14_85312; ({ const Value t210215[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t210214, NM(518), SITE(130293), t210215, uint32_t(3)); }); });
for (Walk t210216(listed({Value(1.0), Value((-1.0))})); t210216.next();) { Value s2_85317 = t210216.now();
{
Value d_85318 = ({ const Value t210217[] = {glue({Value((num(s2_85317) * 17.0)), TX(12965), Value((num(s2_85317) * 21.0)), TX(12966), Value((num(s2_85317) * 57.0)), TX(12967), Value((num(s2_85317) * 59.0)), TX(12968)})}; call(G.shut_3607, undefined, t210217, uint32_t(1)); });
(void)({ const Value t210218 = P14_85312; ({ const Value t210219[] = {d_85318, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t210218, NM(201), SITE(130294), t210219, uint32_t(4)); }); });
}
}
(void)({ const Value t210220 = P14_85312; ({ const Value t210221[] = {TX(12969), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t210220, NM(1775), SITE(130295), t210221, uint32_t(4)); }); });
Value G15_85313 = ({ const Value t210222[] = {TX(12970)}; call(G.half2_3605, undefined, t210222, uint32_t(1)); });
(void)({ const Value t210223 = P14_85312; ({ const Value t210224[] = {G15_85313, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t210223, NM(166), SITE(130296), t210224, uint32_t(2)); }); });
(void)({ const Value t210225 = P14_85312; ({ const Value t210226[] = {G15_85313, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.6), TX(1415), Value(0.12)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t210225, NM(201), SITE(130297), t210226, uint32_t(4)); }); });
(void)({ const Value t210227 = P14_85312; ({ const Value t210228[] = {G15_85313, Value(0.5), TX(1415), Value(0.8)}; invoke(t210227, NM(168), SITE(130298), t210228, uint32_t(4)); }); });
(void)({ const Value t210229 = P14_85312; ({ const Value t210230[] = {({ const Value t210231[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3610, undefined, t210231, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t210229, NM(166), SITE(130299), t210230, uint32_t(2)); }); });
(void)({ const Value t210232 = P14_85312; ({ const Value t210233[] = {({ const Value t210234[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3610, undefined, t210234, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t210232, NM(168), SITE(130300), t210233, uint32_t(4)); }); });
for (Walk t210235(listed({Value((-6.8)), Value(6.8)})); t210235.next();) { Value x_85319 = t210235.now();
for (Walk t210236(listed({Value(26.4), Value(34.6)})); t210236.next();) { Value y_85320 = t210236.now();
(void)({ const Value t210237 = P14_85312; ({ const Value t210238[] = {({ const Value t210239[] = {x_85319, y_85320, Value(0.8)}; call(G.ov2_3609, undefined, t210239, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t210237, NM(166), SITE(130301), t210238, uint32_t(2)); }); });
}
}
(void)({ const Value t210240 = P14_85312; ({ const Value t210241[] = {TX(12971), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t210240, NM(1775), SITE(130302), t210241, uint32_t(4)); }); });
(void)({ const Value t210242 = P14_85312; ({ const Value t210243[] = {TX(12972), Value(0.5), TX(1558), Value(0.3)}; invoke(t210242, NM(1775), SITE(130303), t210243, uint32_t(4)); }); });
(void)({ const Value t210244 = P14_85312; ({ const Value t210245[] = {TX(12973), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t210244, NM(1775), SITE(130304), t210245, uint32_t(4)); }); });
Value C5_85314 = ({ const Value t210246[] = {TX(12974)}; call(G.shut_3607, undefined, t210246, uint32_t(1)); });
(void)({ const Value t210247 = P14_85312; ({ const Value t210248[] = {C5_85314, TX(1437)}; invoke(t210247, NM(76), SITE(130305), t210248, uint32_t(2)); }); });
(void)({ const Value t210249 = P14_85312; ({ const Value t210250[] = {C5_85314, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1749), Value(0.55)}), listed({Value(0.4), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.08)})})}; invoke(t210249, NM(1776), SITE(130306), t210250, uint32_t(4)); }); });
(void)({ const Value t210251 = P14_85312; ({ const Value t210252[] = {({ const Value t210253[] = {TX(12975)}; call(G.run4_3608, undefined, t210253, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.8)}; invoke(t210251, NM(1775), SITE(130307), t210252, uint32_t(4)); }); });
Value D9_85315 = ({ const Value t210254[] = {TX(12976)}; call(G.half2_3605, undefined, t210254, uint32_t(1)); });
(void)({ const Value t210255 = P14_85312; ({ const Value t210256[] = {D9_85315, TX(1437)}; invoke(t210255, NM(166), SITE(130308), t210256, uint32_t(2)); }); });
(void)({ const Value t210257 = P14_85312; ({ const Value t210258[] = {D9_85315, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.12), TX(1407), Value(0.1)}), listed({Value(0.34), TX(1346), Value(0.14)}), listed({Value(0.42), TX(1407), Value(0.12)}), listed({Value(0.7), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1558), Value(0.34)})})}; invoke(t210257, NM(201), SITE(130309), t210258, uint32_t(4)); }); });
(void)({ const Value t210259 = P14_85312; ({ const Value t210260[] = {D9_85315, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.1), TX(1558), Value(0.1)}), listed({Value(0.2), TX(1415), Value(0.12)}), listed({Value(0.3), TX(1415), Value(0.16)}), listed({Value(0.42), TX(1558), Value(0.08)}), listed({Value(0.5), TX(1558), Value(0.14)}), listed({Value(0.58), TX(1558), Value(0.08)}), listed({Value(0.7), TX(1415), Value(0.16)}), listed({Value(0.8), TX(1415), Value(0.12)}), listed({Value(0.9), TX(1558), Value(0.1)}), listed({Value(1.0), TX(1415), Value(0.3)})})}; invoke(t210259, NM(1774), SITE(130310), t210260, uint32_t(4)); }); });
(void)({ const Value t210261 = P14_85312; ({ const Value t210262[] = {({ const Value t210263[] = {TX(12977)}; call(G.run4_3608, undefined, t210263, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.4)}; invoke(t210261, NM(168), SITE(130311), t210262, uint32_t(4)); }); });
(void)({ const Value t210264 = P14_85312; ({ const Value t210265[] = {({ const Value t210266[] = {TX(12978)}; call(G.run4_3608, undefined, t210266, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.4)}; invoke(t210264, NM(168), SITE(130312), t210265, uint32_t(4)); }); });
Value L3_85316 = ({ const Value t210267[] = {TX(12979)}; call(G.half2_3605, undefined, t210267, uint32_t(1)); });
(void)({ const Value t210268 = P14_85312; ({ const Value t210269[] = {L3_85316, TX(1437)}; invoke(t210268, NM(166), SITE(130313), t210269, uint32_t(2)); }); });
(void)({ const Value t210270 = P14_85312; ({ const Value t210271[] = {L3_85316, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(0.5), TX(1415), Value(0.15)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t210270, NM(201), SITE(130314), t210271, uint32_t(4)); }); });
(void)({ const Value t210272 = P14_85312; ({ const Value t210273[] = {({ const Value t210274[] = {TX(12980)}; call(G.run4_3608, undefined, t210274, uint32_t(1)); }), Value(0.5), TX(1415), Value(0.8)}; invoke(t210272, NM(168), SITE(130315), t210273, uint32_t(4)); }); });
for (Walk t210275(listed({listed({Value(90.0), TX(1839), listed({Value(214.0), Value(118.0), Value(30.0)})}), listed({Value(78.6), TX(23), listed({Value(176.0), Value(26.0), Value(30.0)})})})); t210275.next();) { const Value t210276 = listOf(t210275.now()); Value x_85321 = element(t210276, 0.0); Value k_85322 = element(t210276, 1.0); Value c2_85323 = element(t210276, 2.0);
{
(void)({ const Value t210277 = P14_85312; ({ const Value t210278[] = {({ const Value t210279[] = {x_85321, Value(53.0), Value(5.3)}; call(G.ov2_3609, undefined, t210279, uint32_t(3)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210277, NM(76), SITE(130316), t210278, uint32_t(2)); }); });
(void)({ const Value t210280 = P14_85312; ({ const Value t210281[] = {k_85322, ({ const Value t210282[] = {x_85321, Value(53.0), Value(4.6)}; call(G.ov2_3609, undefined, t210282, uint32_t(3)); }), c2_85323}; invoke(t210280, NM(225), SITE(130317), t210281, uint32_t(3)); }); });
(void)({ const Value t210283 = P14_85312; ({ const Value t210284[] = {({ const Value t210285[] = {x_85321, Value(53.0), Value(4.6)}; call(G.ov2_3609, undefined, t210285, uint32_t(3)); }), Value(48.0), Value(58.0), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(0.7), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.35)})})}; invoke(t210283, NM(1776), SITE(130318), t210284, uint32_t(4)); }); });
}
}
(void)({ const Value t210286 = P14_85312; ({ const Value t210287[] = {({ const Value t210288[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box6_3610, undefined, t210288, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t210286, NM(166), SITE(130319), t210287, uint32_t(2)); }); });
(void)({ const Value t210289 = P14_85312; ({ const Value t210290[] = {TX(1576), ({ const Value t210291[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box6_3610, undefined, t210291, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t210289, NM(225), SITE(130320), t210290, uint32_t(3)); }); });
if (!truthy(get(get(P14_85312, NM(94), SITE(130321)), NM(960), SITE(130322)))) {
{
(void)({ const Value t210292 = P14_85312; ({ const Value t210293[] = {TX(12981), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t210292, NM(166), SITE(130323), t210293, uint32_t(2)); }); });
Value W8_85324 = TX(12982);
(void)({ const Value t210294 = P14_85312; ({ const Value t210295[] = {W8_85324, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t210294, NM(166), SITE(130324), t210295, uint32_t(2)); }); });
(void)({ const Value t210296 = P14_85312; ({ const Value t210297[] = {W8_85324, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1558), Value(0.04)}), listed({Value(0.9), TX(1558), Value(0.12)}), listed({Value(1.0), TX(1558), Value(0.35)})})}; invoke(t210296, NM(201), SITE(130325), t210297, uint32_t(4)); }); });
(void)({ const Value t210298 = P14_85312; ({ const Value t210299[] = {TX(12983), Value(0.5), TX(1415), Value(0.8)}; invoke(t210298, NM(168), SITE(130326), t210299, uint32_t(4)); }); });
(void)({ const Value t210300 = P14_85312; ({ const Value t210301[] = {TX(12984), TX(1437)}; invoke(t210300, NM(76), SITE(130327), t210301, uint32_t(2)); }); });
}
}
return undefined;
}
// constructor 126688
Value w14677(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say5_86079 = c[0]; 
(void)({ const Value t212262 = say5_86079; set(self, NM(949), t212262, SITE(130890)); t212262; });
(void)({ const Value t212263 = null; set(self, NM(201), t212263, SITE(130891)); t212263; });
(void)({ const Value t212264 = Value(array()); set(self, NM(3123), t212264, SITE(130892)); t212264; });
return self;
}
// home 126976
Value w14710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t212577; t212577 = ({ const Value t212578 = get(self, NM(117), SITE(131281)); if (t212578.none()) goto L212576; invoke(t212578, NM(3133), SITE(131282), nullptr, uint32_t(0)); }); L212576: t212577; });
(void)({ Value t212580; t212580 = ({ const Value t212581 = get(self, NM(616), SITE(131283)); if (t212581.none()) goto L212579; invoke(t212581, NM(3133), SITE(131284), nullptr, uint32_t(0)); }); L212579: t212580; });
(void)({ const Value t212583 = ({ const Value t212582 = null; set(self, NM(616), t212582, SITE(131285)); t212582; }); set(self, NM(117), t212583, SITE(131286)); t212583; });
(void)({ const Value t212585 = ({ const Value t212584[] = {made(SHAPE(1578), {get(self, NM(30), SITE(131287))}), Value(function(w14711, "", 0, {self}, 2))}; construct(G.Maker_3804, t212584, uint32_t(2)); }); set(self, NM(200), t212585, SITE(131288)); t212585; });
(void)({ const bool t212586 = true; set(get(self, NM(200), SITE(131289)), NM(74), Value(t212586), SITE(131290)); t212586; });
if (truthy(get(self, NM(1253), SITE(131291)))) {
{
(void)({ const Value t212587 = get(self, NM(200), SITE(131292)); ({ const Value t212588[] = {({ Obj* t212589 = object(2); copyInto(t212589, get(self, NM(1253), SITE(131293))); t212589->put(NM(2958), get(self, NM(1780), SITE(131294))); Value{t212589}; })}; invoke(t212587, NM(6), SITE(131295), t212588, uint32_t(1)); }); });
}
}
(void)({ const Value t212590 = get(self, NM(183), SITE(131296)); invoke(t212590, NM(161), SITE(131297), nullptr, uint32_t(0)); });
(void)({ const Value t212591 = get(self, NM(271), SITE(131298)); invoke(t212591, NM(161), SITE(131299), nullptr, uint32_t(0)); });
(void)({ const Value t212592 = get(self, NM(596), SITE(131300)); invoke(t212592, NM(161), SITE(131301), nullptr, uint32_t(0)); });
return undefined;
}
// trail 128795
Value w14870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_87194 = c[0]; Value p_87195 = c[1]; Value v_87196 = c[2]; const Value t215229 = c[3]; needObject(t215229); Value len_87197 = get(t215229, NM(11), SITE(133578)); Value w_87198 = get(t215229, NM(30), SITE(133579)); Value much2_87199 = get(t215229, NM(1563), SITE(133580)); Value col_87200 = get(t215229, NM(156), SITE(133581)); Value time_87201 = get(t215229, NM(105), SITE(133582)); Value wind_87202 = get(t215229, NM(245), SITE(133583)); Value t215230 = get(t215229, NM(407), SITE(133584)); if (t215230.undef()) t215230 = Value(1.0); Value high4_87203 = t215230; Value t215231 = get(t215229, NM(86), SITE(133585)); if (t215231.undef()) t215231 = Value(0.0); Value seed2_87204 = t215231; 
double speed_87205 = ({ Value t215232 = element(v_87196, 0.0); Jhypot(num(t215232), num(element(v_87196, 2.0))); });
if ((less(much2_87199, Value(0.02), 0) || (speed_87205 < 5.0))) {
return undefined;
}
double N8_87206 = 11.0; double life_87207 = (0.95 + (0.35 * num(high4_87203))); double dx_87208 = (num(element(v_87196, 0.0)) / speed_87205); double dz_87209 = (num(element(v_87196, 2.0)) / speed_87205);
{ Box* i_87210 = box(Value(0.0));
for (bool t215233 = false;; t215233 = true) { if (t215233) { i_87210 = box(i_87210->v); (i_87210->v = Value((num(i_87210->v) + 1.0)));
 } if (!less(i_87210->v, Value(N8_87206), 0)) break;
{
double u_87212 = ({ double t215235 = ({ double t215234 = (num(time_87201) / life_87207); (t215234 * (0.85 + (0.3 * f14871(1.0, i_87210, seed2_87204)))); }); (t215235 + f14871(2.0, i_87210, seed2_87204)); }); double k_87213 = std::floor(u_87212); double q2_87214 = (u_87212 - k_87213); Value h22_87215 = ({ const Value t215236 = Value(function(w14872, "", 1, {}, 2)); ({ const Value t215237[] = {Value((std::sin(num(add(Value(((k_87213 * 7.13) + (num(i_87210->v) * 3.1))), seed2_87204))) * 9137.3))}; call(t215236, undefined, t215237, uint32_t(1)); }); }); double age2_87216 = (q2_87214 * life_87207); double back4_87217 = (({ double t215238 = (num(len_87197) * 0.5); (t215238 * (truthy(Jmod(num(i_87210->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_87205 * age2_87216) * (1.0 - (0.32 * std::exp(((-age2_87216) * 3.0)))))); double side7_87218 = ({ double t215240 = ({ double t215239 = ((truthy(double(i32(num(i_87210->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_87198)); (t215239 * (0.32 + (0.25 * num(h22_87215)))); }); (t215240 + (((num(h22_87215) - 0.5) * age2_87216) * 2.2)); }); double up6_87219 = (0.12 + ((num(high4_87203) * (0.35 + (0.75 * num(h22_87215)))) * (1.0 - std::exp(((-age2_87216) * 3.2)))));
(void)({ const Value t215241 = self; ({ const Value t215242[] = {Value(({ double t215243 = ((num(element(p_87195, 0.0)) - (dx_87208 * back4_87217)) - (dz_87209 * side7_87218)); (t215243 + ((num(element(wind_87202, 0.0)) * age2_87216) * 0.55)); })), add(element(p_87195, 1.0), Value(up6_87219)), Value(({ double t215244 = ((num(element(p_87195, 2.0)) - (dz_87209 * back4_87217)) + (dx_87208 * side7_87218)); (t215244 + ((num(element(wind_87202, 2.0)) * age2_87216) * 0.55)); })), Value(((0.3 + (1.5 * Jpow(age2_87216, 0.75))) * (0.65 + (0.35 * num(high4_87203))))), col_87200, Value((((num(much2_87199) * 0.3) * Jpow((1.0 - q2_87214), 1.4)) * Jmin(1.0, (q2_87214 * 9.0))))}; invoke(t215241, NM(688), SITE(133586), t215242, uint32_t(6)); }); });
}
} }
(void)({ id_87194; undefined; });
return undefined;
}
// function 129640
Value w14966(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_87679 = c.fn->held_()[0]; const double go4_87694 = num(c.fn->held_()[1]);  const Value t216851 = listOf(c[0]); Value q2_87707 = element(t216851, 1.0); Value lit6_87708 = element(t216851, 2.0); Value i_87709 = c[1]; 
(void)({ Value t216859 = get(q2_87707, NM(94), SITE(135060)); ({ const Value t216858 = ({ Value t216857 = ({ const Value t216852 = get(get(q2_87707, NM(94), SITE(135053)), NM(3238), SITE(135054)); !t216852.none() ? t216852 : (truthy(get(st4_87679, NM(502), SITE(135055))) ? lit6_87708 : Value(0.0)); }); add(t216857, Value(({ double t216856 = ({ double t216855 = (less(i_87709, Value(3.0), 0) ? (num(lit6_87708) * (1.0 - num(({ const Value t216853[] = {get(q2_87707, NM(768), SITE(135056)), Value(150.0), Value(250.0)}; call(G.ease_28, undefined, t216853, uint32_t(3)); })))) : 0.0); (t216855 - num(({ const Value t216854 = get(get(q2_87707, NM(94), SITE(135057)), NM(3238), SITE(135058)); !t216854.none() ? t216854 : Value(0.0); }))); }); (t216856 * (truthy(get(st4_87679, NM(502), SITE(135059))) ? 1.0 : go4_87694)); }))); }); set(t216859, NM(3238), t216858, SITE(135061)); t216858; }); });
return undefined;
}
// function 130553
Value w15069(const Call& c) { (void)c;     const Value t217847 = listOf(c[0]); Value v_88235 = element(t217847, 0.0); Value i_88236 = c[1]; Value a2_88237 = c[2]; 
return Value(equal(({ const Value t217848 = a2_88237; ({ const Value t217849[] = {Value(function(w15070, "", 1, {v_88235}, 2))}; invoke(t217848, NM(480), SITE(135928), t217849, uint32_t(1)); }); }), i_88236));
}
// mix11 130737
Value w15083(const Call& c) { (void)c;     Value a2_88330 = c[0]; Value b_88331 = c[1]; Value t_88332 = c[2]; 
return add(a2_88330, Value(((num(b_88331) - num(a2_88330)) * num(t_88332))));
}
// function 130796
Value w15098(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_88390 = c.fn->held_()[0];  const Value t218213 = listOf(c[0]); Value b_88392 = element(t218213, 0.0); Value h4_88393 = element(t218213, 1.0); 
return element(({ const Value t218214 = self; ({ const Value t218215[] = {b_88392, h4_88393, o_88390}; invoke(t218214, NM(6), SITE(136259), t218215, uint32_t(3)); }); }), 1.0);
}
// box 130831
Value w15105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_88432 = c[0]; Value h0_88433 = c[1]; Value b1_88434 = c[2]; Value h1_88435 = c[3]; Value t218267 = c[4]; if (t218267.undef()) t218267 = Value(1.0); Value r_88436 = t218267; 
double x_88437 = Jmin(num(r_88436), ((num(b1_88434) - num(b0_88432)) / 2.01)); double y_88438 = Jmin(num(r_88436), ((num(h1_88435) - num(h0_88433)) / 2.01));
return ({ const Value t218268 = listed({listed({add(b0_88432, Value(x_88437)), h0_88433}), listed({Value((num(b1_88434) - x_88437)), h0_88433}), listed({Value((num(b1_88434) - (x_88437 * 0.29))), add(h0_88433, Value((y_88438 * 0.29)))}), listed({b1_88434, add(h0_88433, Value(y_88438))}), listed({b1_88434, Value((num(h1_88435) - y_88438))}), listed({Value((num(b1_88434) - (x_88437 * 0.29))), Value((num(h1_88435) - (y_88438 * 0.29)))}), listed({Value((num(b1_88434) - x_88437)), h1_88435}), listed({add(b0_88432, Value(x_88437)), h1_88435}), listed({add(b0_88432, Value((x_88437 * 0.29))), Value((num(h1_88435) - (y_88438 * 0.29)))}), listed({b0_88432, Value((num(h1_88435) - y_88438))}), listed({b0_88432, add(h0_88433, Value(y_88438))}), listed({add(b0_88432, Value((x_88437 * 0.29))), add(h0_88433, Value((y_88438 * 0.29)))})}); ({ const Value t218269[] = {Value(function(w15106, "", 2, {}, 2))}; invoke(t218268, NM(41), SITE(136281), t218269, uint32_t(1)); }); });
}
// function 130880
Value w15125(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_88520 = c[0]; 
return listed({Value(({ Value t218446 = element(p_88520, 0.0); (num(t218446) * num(get(self, NM(64), SITE(136375)))); })), element(p_88520, 1.0)});
}
// crank3 131734
Value w15183(const Call& c) { (void)c;     Value D9_88738 = c[0]; Value b_88739 = c[1]; Value h4_88740 = c[2]; Value x_88741 = c[3]; Value y_88742 = c[4]; Value t219538 = c[5]; if (t219538.undef()) t219538 = TX(2521); Value col_88743 = t219538; Value t219539 = c[6]; if (t219539.undef()) t219539 = TX(1415); Value tip2_88744 = t219539; 
(void)({ const Value t219540 = D9_88738; ({ const Value t219541[] = {({ const Value t219542 = D9_88738; ({ const Value t219543[] = {b_88739, h4_88740, Value(2.4)}; invoke(t219542, NM(40), SITE(136925), t219543, uint32_t(3)); }); }), TX(2489), Value(1.0), Value(1.0)}; invoke(t219540, NM(166), SITE(136926), t219541, uint32_t(4)); }); });
(void)({ const Value t219544 = D9_88738; ({ const Value t219545[] = {({ const Value t219546 = D9_88738; ({ const Value t219547[] = {b_88739, h4_88740, Value(2.4)}; invoke(t219546, NM(40), SITE(136927), t219547, uint32_t(3)); }); }), Value(0.3), TX(2503), Value(0.8), Value(1.0)}; invoke(t219544, NM(313), SITE(136928), t219545, uint32_t(5)); }); });
(void)({ const Value t219548 = D9_88738; ({ const Value t219549[] = {listed({listed({b_88739, h4_88740}), listed({add(b_88739, x_88741), add(h4_88740, y_88742)})}), Value(1.8), col_88743, Value(1.0), Value(3.0)}; invoke(t219548, NM(168), SITE(136929), t219549, uint32_t(5)); }); });
(void)({ const Value t219550 = D9_88738; ({ const Value t219551[] = {listed({listed({Value((num(b_88739) - 0.3)), h4_88740}), listed({Value((num(add(b_88739, x_88741)) - 0.3)), add(h4_88740, y_88742)})}), Value(0.3), TX(1558), Value(0.3), Value(3.0)}; invoke(t219550, NM(168), SITE(136930), t219551, uint32_t(5)); }); });
(void)({ const Value t219552 = D9_88738; ({ const Value t219553[] = {({ const Value t219554 = D9_88738; ({ const Value t219555[] = {add(b_88739, x_88741), add(h4_88740, y_88742), Value(2.0)}; invoke(t219554, NM(40), SITE(136931), t219555, uint32_t(3)); }); }), tip2_88744, Value(1.0), Value(6.0)}; invoke(t219552, NM(166), SITE(136932), t219553, uint32_t(4)); }); });
(void)({ const Value t219556 = D9_88738; ({ const Value t219557[] = {({ const Value t219558 = D9_88738; ({ const Value t219559[] = {add(b_88739, x_88741), add(h4_88740, y_88742), Value(2.0)}; invoke(t219558, NM(40), SITE(136933), t219559, uint32_t(3)); }); }), Value(0.3), TX(2503), Value(0.7), Value(6.0)}; invoke(t219556, NM(313), SITE(136934), t219557, uint32_t(5)); }); });
return undefined;
}
// function 133303
Value w15299(const Call& c) { (void)c;   const double belt2_89225 = num(c.fn->held_()[0]);  Value p_89230 = c[0]; 
return Value(less(element(p_89230, 1.0), Value(belt2_89225), 0));
}
// hit 134310
Value w15377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_89515 = c[0]; 
if (truthy(({ const Value t221986 = get(self, NM(65), SITE(138638)); !truthy(t221986) ? t221986 : Value((std::fabs(({ Value t221985 = get(self, NM(65), SITE(138639)); (num(t221985) - num(get(self, NM(512), SITE(138640)))); })) < 6.0)); }))) {
(void)({ const Value t221987 = get(self, NM(65), SITE(138641)); set(self, NM(512), t221987, SITE(138642)); t221987; });
}
bool bike2_89516 = equal(get(self, NM(9), SITE(138643)), TX(1217));
(void)({ const Value t221990 = ({ Obj* t221988 = object(7); copyInto(t221988, ({ const Value t221989[] = {kmh_89515, get(self, NM(9), SITE(138644))}; call(G.blow_3307, undefined, t221989, uint32_t(2)); })); t221988->put(NM(2776), Value(0.0)); t221988->put(NM(86), listed({call(G.bi_3294, undefined, nullptr, uint32_t(0)), call(G.bi_3294, undefined, nullptr, uint32_t(0)), call(G.bi_3294, undefined, nullptr, uint32_t(0)), call(G.bi_3294, undefined, nullptr, uint32_t(0)), call(G.bi_3294, undefined, nullptr, uint32_t(0)), call(G.bi_3294, undefined, nullptr, uint32_t(0))})); t221988->put(NM(2828), Value(false)); t221988->put(NM(743), Value(false)); t221988->put(NM(570), Value((-1.0))); t221988->put(NM(59), Value((bike2_89516 || equal(get(self, NM(9), SITE(138645)), TX(3744))))); Value{t221988}; }); set(self, NM(1932), t221990, SITE(138646)); t221990; });
if (truthy(({ const bool t221991 = bike2_89516; !t221991 ? Value(t221991) : get(get(self, NM(1932), SITE(138647)), NM(1897), SITE(138648)); }))) {
(void)({ const Value t221992 = self; invoke(t221992, NM(3326), SITE(138649), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 134386
Value w15385(const Call& c) { Globals& G = *now_; (void)c;   const double n3_89553 = num(c.fn->held_()[0]);  Value q2_89555 = c[0]; 
return ({ Value t222139 = G.SUITS2_4066; element(t222139, Jmod(num(add(Value(n3_89553), q2_89555)), 5.0)); });
}
// function 134463
Value w15394(const Call& c) { (void)c;     Value s2_89630 = c[0]; 
(void)({ const bool t222474 = false; set(s2_89630, NM(1028), Value(t222474), SITE(138905)); t222474; });
(void)({ const Value t222475 = TX(2589); set(s2_89630, NM(10), t222475, SITE(138906)); t222475; });
return undefined;
}
// draw 136945
Value w15573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90939 = c[0]; Value rival_90940 = c[1]; Value dt_90941 = c[2]; 
(void)({ const Value t226164 = get(self, NM(64), SITE(142354)); ({ const Value t226165[] = {Value(!truthy(({ Value t226167; t226167 = ({ const Value t226168 = get(self, NM(1454), SITE(142355)); if (t226168.none()) goto L226166; get(t226168, NM(1661), SITE(142356)); }); L226166: t226167; })))}; invoke(t226164, NM(2368), SITE(142357), t226165, uint32_t(1)); }); });
{ Finally fin_226169([&] {
(void)({ const Value t226170 = get(self, NM(64), SITE(142358)); invoke(t226170, NM(65), SITE(142359), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t226171 = self; ({ const Value t226172[] = {t_90939, rival_90940, dt_90941}; invoke(t226171, NM(237), SITE(142360), t226172, uint32_t(3)); }); });
}
}
return undefined;
}
// function 137479
Value w15638(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_91153 = c.fn->held_()[0];  Value e_91154 = c[0]; 
Value b_91155 = ({ const Value t226931 = get(e_91154, NM(3419), SITE(143106)); ({ const Value t226932[] = {TX(13630)}; invoke(t226931, NM(3420), SITE(143107), t226932, uint32_t(1)); }); });
if (truthy(({ Value t226934; t226934 = get(({ const Value t226935 = b_91155; if (t226935.none()) goto L226933; get(t226935, NM(2316), SITE(143108)); }), NM(21), SITE(143109)); L226933: t226934; }))) {
{
(void)({ const Value t226936 = get(app_91153, NM(1498), SITE(143110)); ({ const Value t226937[] = {TX(13631), get(get(b_91155, NM(2316), SITE(143111)), NM(21), SITE(143112))}; invoke(t226936, NM(162), SITE(143113), t226937, uint32_t(2)); }); });
(void)({ const Value t226938 = self; ({ const Value t226939[] = {get(self, NM(92), SITE(143114))}; invoke(t226938, NM(350), SITE(143115), t226939, uint32_t(1)); }); });
}
} else {
if (truthy(b_91155)) {
{
(void)({ const Value t226940 = app_91153; ({ const Value t226941[] = {Value(num(get(get(b_91155, NM(2316), SITE(143116)), NM(92), SITE(143117))))}; invoke(t226940, NM(901), SITE(143118), t226941, uint32_t(1)); }); });
(void)({ const Value t226942 = self; ({ const Value t226943[] = {Value(num(get(get(b_91155, NM(2316), SITE(143119)), NM(92), SITE(143120))))}; invoke(t226942, NM(350), SITE(143121), t226943, uint32_t(1)); }); });
}
}
}
return undefined;
}
// m3 137896
double f15694(double p_91324, double q2_91325) { 
return (((p_91324 > 0.0) && (q2_91325 > 0.0)) ? Jmin(Jmin(((p_91324 + q2_91325) / 2.0), (3.0 * p_91324)), (3.0 * q2_91325)) : 0.0);
}
// often 138695
Value w15749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_91489 = c[0]; 
(void)({ const Value t228338 = ({ const Value t228336 = get(self, NM(3452), SITE(144478)); ({ const Value t228337[] = {Value(function(w15750, "", 1, {self}, 2))}; invoke(t228336, NM(4), SITE(144479), t228337, uint32_t(1)); }); }); set(self, NM(3452), t228338, SITE(144480)); t228338; });
return ({ const Value t228344 = ({ const Value t228339 = G.FEW3_4187; ({ const Value t228340[] = {Value(function(w15751, "", 1, {self}, 2))}; invoke(t228339, NM(8), SITE(144481), t228340, uint32_t(1)); }); }); truthy(t228344) ? t228344 : Value((({ Value t228343 = get(self, NM(104), SITE(144482)); (num(t228343) - num(({ const Value t228342 = ({ Value t228341 = get(self, NM(1989), SITE(144483)); element(t228341, get(c2_91489, NM(949), SITE(144484))); }); !t228342.none() ? t228342 : Value((-99.0)); }))); }) < 30.0)); });
}
// deal 138819
Value w15780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_91576 = c[0]; 
if (truthy(({ const Value t228615 = ({ const bool t228612 = ((!truthy(({ const Value t228609 = self; invoke(t228609, NM(3500), SITE(144777), nullptr, uint32_t(0)); })) || !truthy(({ const Value t228610 = self; invoke(t228610, NM(102), SITE(144778), nullptr, uint32_t(0)); }))) || ({ Value t228611 = get(self, NM(2454), SITE(144779)); equal(t228611, Value(G.RUN4_4178)); })); t228612 ? Value(t228612) : get(self, NM(3502), SITE(144780)); }); truthy(t228615) ? t228615 : Value(less(({ const Value t228614 = add(({ const Value t228613 = get(self, NM(3503), SITE(144781)); truthy(t228613) ? t228613 : Value(0.0); }), dt_91576); set(self, NM(3503), t228614, SITE(144782)); t228614; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t228616 = 0.0; set(self, NM(3503), Value(t228616), SITE(144783)); t228616; });
Value need3_91577 = Value(object());
for (Walk t228617(G.HAND_4189); t228617.next();) { Value g_91578 = t228617.now();
{
(void)({ const Value t228619 = add(({ const Value t228618 = element(need3_91577, g_91578); truthy(t228618) ? t228618 : Value(0.0); }), Value(1.0)); put(need3_91577, g_91578, t228619); t228619; });
if (((({ Value t228620 = get(self, NM(1023), SITE(144784)); less(t228620, element(element(G.KIND12_4184, g_91578), 2.0), 0); }) || !truthy(element(get(self, NM(1485), SITE(144785)), g_91578))) || ({ Value t228622 = lengthOf(({ const Value t228621 = element(get(self, NM(527), SITE(144786)), g_91578); truthy(t228621) ? t228621 : Value(array()); }), SITE(144787)); less(t228622, element(need3_91577, g_91578), 3); }))) {
continue;
}
Value S37_91579 = get(self, NM(3450), SITE(144788)); double top2_91580 = (0.36 + (0.7 * num(get(self, NM(1023), SITE(144789))))); Value L3_91581 = ({ const Value t228623 = element(get(self, NM(1485), SITE(144790)), g_91578); ({ const Value t228624[] = {Value(function(w15781, "", 1, {Value(top2_91580), g_91578, S37_91579, self}, 2))}; invoke(t228623, NM(4), SITE(144791), t228624, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_91581, SITE(144792)))) {
continue;
}
Value c2_91582 = element(L3_91581, double(i32(({ Value t228626 = ({ const Value t228625 = self; invoke(t228625, NM(1251), SITE(144793), nullptr, uint32_t(0)); }); (num(t228626) * num(lengthOf(L3_91581, SITE(144794)))); })) | i32(0.0)));
(void)({ const Value t228630 = ({ const Value t228628 = get(self, NM(527), SITE(144795)); const Value t228629 = g_91578; Value t228627 = element(t228628, t228629); if (!truthy(t228627)) { t228627 = Value(array()); put(t228628, t228629, t228627); } t228627; }); ({ const Value t228631[] = {get(c2_91582, NM(1), SITE(144796))}; invoke(t228630, NM(5), SITE(144797), t228631, uint32_t(1)); }); });
(void)({ const bool t228632 = true; set(self, NM(3502), Value(t228632), SITE(144798)); t228632; });
(void)({ const Value t228635 = ({ const Value t228633 = self; ({ const Value t228634[] = {get(c2_91582, NM(1), SITE(144799))}; invoke(t228633, NM(1190), SITE(144800), t228634, uint32_t(1)); }); }); ({ const Value t228636[] = {Value(function(w15782, "", 0, {self}, 2))}; invoke(t228635, NM(1201), SITE(144801), t228636, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 139198
Value w15919(const Call& c) { (void)c;     Value e_91787 = c[0]; 
return Value((({ double t229770 = ({ Value t229767 = ({ const Value t229762 = e_91787; ({ const Value t229763[] = {TX(1836), TX(47)}; invoke(t229762, NM(6), SITE(145543), t229763, uint32_t(2)); }); }); (num(t229767) * num(({ Value t229766 = ({ double t229765 = ({ double t229764 = (num(get(e_91787, NM(3534), SITE(145544))) * 1.4); (t229764 + (0.6 * num(get(e_91787, NM(231), SITE(145545))))); }); add(Value(t229765), get(e_91787, NM(3535), SITE(145546))); }); add(t229766, Value((0.4 * num(get(e_91787, NM(300), SITE(145547)))))); }))); }); (t229770 * num(({ const Value t229768 = e_91787; ({ const Value t229769[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t229768, NM(374), SITE(145548), t229769, uint32_t(3)); }); }))); }) * 0.9));
}
// function 139261
Value w15978(const Call& c) { Globals& G = *now_; (void)c;     Value e_91846 = c[0]; 
return Value((({ double t230277 = (truthy(({ const Value t230268 = ({ const Value t230264 = e_91846; ({ const Value t230265[] = {Value(2500.0)}; invoke(t230264, NM(183), SITE(145756), t230265, uint32_t(1)); }); }); truthy(t230268) ? t230268 : ({ const Value t230266 = e_91846; ({ const Value t230267[] = {TX(40)}; invoke(t230266, NM(6), SITE(145757), t230267, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t230277 * num(((equal(get(e_91846, NM(63), SITE(145766)), TX(12)) || equal(get(e_91846, NM(63), SITE(145767)), TX(19))) ? (equal(get(e_91846, NM(308), SITE(145761)), Value(365.0)) ? ({ const Value t230269[] = {get(e_91846, NM(82), SITE(145758)), Value(23.7), Value(23.95)}; call(G.up3_4198, undefined, t230269, uint32_t(3)); }) : Value((equal(get(e_91846, NM(308), SITE(145760)), Value(1.0)) ? (1.0 - num(({ const Value t230270[] = {get(e_91846, NM(82), SITE(145759)), Value(0.8), Value(1.3)}; call(G.up3_4198, undefined, t230270, uint32_t(3)); }))) : 0.0))) : (equal(get(e_91846, NM(63), SITE(145765)), TX(644)) ? Value(({ double t230275 = ({ double t230273 = (equal(get(e_91846, NM(1849), SITE(145762)), Value(6.0)) ? 1.0 : 0.0); (t230273 * num(({ const Value t230271 = e_91846; ({ const Value t230272[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t230271, NM(374), SITE(145763), t230272, uint32_t(3)); }); }))); }); (t230275 * num(({ const Value t230274[] = {e_91846, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_4201, undefined, t230274, uint32_t(4)); }))); })) : (equal(get(e_91846, NM(308), SITE(145764)), Value(185.0)) ? ({ const Value t230276[] = {e_91846, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_4201, undefined, t230276, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 139282
Value w15999(const Call& c) { Globals& G = *now_; (void)c;     Value e_91867 = c[0]; 
return Value((({ double t230399 = ({ Value t230398 = ({ const Value t230396 = get(e_91867, NM(1600), SITE(145826)); truthy(t230396) ? t230396 : ({ const Value t230395[] = {e_91867, TX(2007)}; call(G.at12_4200, undefined, t230395, uint32_t(2)); }); }); (num(t230398) * num(({ const Value t230397[] = {get(e_91867, NM(245), SITE(145827)), Value(1.0), Value(4.0)}; call(G.up3_4198, undefined, t230397, uint32_t(3)); }))); }); (t230399 * double(less(get(e_91867, NM(84), SITE(145828)), Value((-2.0)), 1))); }) * 0.9));
}
// function 139299
Value w16012(const Call& c) { Globals& G = *now_; (void)c;     Value e_91883 = c[0]; 
return Value(({ Value t230419 = ({ const Value t230417[] = {e_91883}; call(G.eve5_4216, undefined, t230417, uint32_t(1)); }); (num(t230419) * num(({ const Value t230418[] = {e_91883}; call(G.dry5_4214, undefined, t230418, uint32_t(1)); }))); }));
}
// function 139314
Value w16021(const Call& c) { (void)c;     Value e_91892 = c[0]; 
return Value(1.0);
}
// clear 139524
Value w16180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t231482 = 0.0; set(self, NM(104), Value(t231482), SITE(146421)); t231482; });
(void)({ const Value t231483 = Value(array()); set(self, NM(770), t231483, SITE(146422)); t231483; });
(void)({ const Value t231484 = Value(array()); set(self, NM(1896), t231484, SITE(146423)); t231484; });
(void)({ const Value t231485 = construct(global(NM(375), SITE(146424)), nullptr, uint32_t(0)); set(self, NM(2759), t231485, SITE(146425)); t231485; });
(void)({ const Value t231486 = construct(global(NM(375), SITE(146426)), nullptr, uint32_t(0)); set(self, NM(37), t231486, SITE(146427)); t231486; });
(void)({ const Value t231487 = construct(global(NM(375), SITE(146428)), nullptr, uint32_t(0)); set(self, NM(3538), t231487, SITE(146429)); t231487; });
(void)({ const Value t231488 = Value(array()); set(self, NM(3539), t231488, SITE(146430)); t231488; });
(void)({ const double t231489 = 0.0; set(self, NM(3217), Value(t231489), SITE(146431)); t231489; });
(void)({ const double t231490 = 0.0; set(self, NM(474), Value(t231490), SITE(146432)); t231490; });
(void)({ const double t231492 = (8.0 + (20.0 * num(({ const Value t231491 = self; invoke(t231491, NM(1251), SITE(146433), nullptr, uint32_t(0)); })))); set(self, NM(438), Value(t231492), SITE(146434)); t231492; });
(void)({ const double t231493 = 0.0; set(self, NM(502), Value(t231493), SITE(146435)); t231493; });
(void)({ const double t231494 = (-9.0); set(self, NM(70), Value(t231494), SITE(146436)); t231494; });
(void)({ const double t231495 = (-1000000000.0); set(self, NM(3540), Value(t231495), SITE(146437)); t231495; });
(void)({ const bool t231496 = false; set(self, NM(3541), Value(t231496), SITE(146438)); t231496; });
(void)({ const Value t231497 = null; set(self, NM(1627), t231497, SITE(146439)); t231497; });
(void)({ const double t231498 = (-1000000000.0); set(self, NM(1322), Value(t231498), SITE(146440)); t231498; });
(void)({ const double t231499 = (-1000000000.0); set(self, NM(2701), Value(t231499), SITE(146441)); t231499; });
(void)({ const Value t231500 = Value(array()); set(self, NM(62), t231500, SITE(146442)); t231500; });
(void)({ const Value t231501 = null; set(self, NM(599), t231501, SITE(146443)); t231501; });
(void)({ const double t231502 = 0.0; set(self, NM(777), Value(t231502), SITE(146444)); t231502; });
(void)({ const double t231503 = 0.0; set(self, NM(3531), Value(t231503), SITE(146445)); t231503; });
(void)({ const Value t231504 = Value(object()); set(self, NM(1927), t231504, SITE(146446)); t231504; });
(void)({ const Value t231505 = Value(object()); set(self, NM(3542), t231505, SITE(146447)); t231505; });
(void)({ const double t231506 = 0.0; set(self, NM(3543), Value(t231506), SITE(146448)); t231506; });
(void)({ const Value t231507 = null; set(self, NM(3544), t231507, SITE(146449)); t231507; });
(void)({ const Value t231508 = null; set(self, NM(359), t231508, SITE(146450)); t231508; });
(void)({ const double t231510 = (70.0 + (90.0 * num(({ const Value t231509 = self; invoke(t231509, NM(1251), SITE(146451), nullptr, uint32_t(0)); })))); set(self, NM(1513), Value(t231510), SITE(146452)); t231510; });
(void)({ const Value t231511 = Value(array()); set(self, NM(194), t231511, SITE(146453)); t231511; });
(void)({ const double t231512 = 3.0; set(self, NM(59), Value(t231512), SITE(146454)); t231512; });
(void)({ const Value t231514 = ({ const Value t231513 = get(self, NM(1730), SITE(146455)); !t231513.none() ? t231513 : Value(0.0); }); set(self, NM(1730), t231514, SITE(146456)); t231514; });
return undefined;
}
// function 139617
Value w16191(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_92092 = c.fn->held_()[0]; const Value r_92093 = c.fn->held_()[1];  Value i_92094 = c[0]; 
return Value((equal(get(i_92094, NM(149), SITE(146549)), what_92092) && less(Value(({ double t231657 = ({ Value t231656 = get(i_92094, NM(64), SITE(146550)); (num(t231656) - num(get(self, NM(1730), SITE(146551)))); }); Jhypot(t231657, num(get(i_92094, NM(88), SITE(146552)))); })), r_92093, 0)));
}
// function 140608
Value w16304(const Call& c) { (void)c;   const Value H6_92536 = c.fn->held_()[0];  Value k2_92552 = c[0]; 
return element(element(H6_92536, k2_92552), 1.0);
}
// air 141388
Value w16386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t234517; t234517 = ({ const Value t234518 = get(self, NM(73), SITE(149308)); if (t234518.none()) goto L234516; lengthOf(t234518, SITE(149309)); }); L234516: t234517; }))) {
return null;
}
double t_92894 = ({ Value t234521 = ({ Value t234520 = ({ const Value t234519 = self; invoke(t234519, NM(1949), SITE(149310), nullptr, uint32_t(0)); }); add(t234520, get(self, NM(86), SITE(149311))); }); Jmod(num(t234521), num(get(self, NM(240), SITE(149312)))); }); Value q2_92895 = ({ const Value t234522 = get(self, NM(73), SITE(149313)); ({ const Value t234523[] = {Value(function(w16387, "", 1, {Value(t_92894)}, 2))}; invoke(t234522, NM(1685), SITE(149314), t234523, uint32_t(1)); }); });
return made(SHAPE(2278), {q2_92895, Value(({ double t234524 = (t_92894 - num(get(q2_92895, NM(6), SITE(149315)))); (t234524 - G.GAP3_4249); }))});
}
// at14 141606
Value f16412(Value f3_92984) { 
return ({ const Value t234823[] = {add(TX(13912), f3_92984), TX(13119)}; construct(global(NM(3130), SITE(149605)), t234823, uint32_t(2)); });
}
// function 141632
Value w16419(const Call& c) { (void)c;   const Value d_93004 = c.fn->held_()[0]; const Value more7_92981 = c.fn->held_()[1]; const Value who4_93001 = c.fn->held_()[2]; const Value all6_93006 = c.fn->held_()[3];  Value f3_93012 = c[0]; Value n3_93013 = c[1]; 
return ({ const Value t234882 = ({ const Value t234877 = ({ const Value t234876 = get(d_93004, NM(2249), SITE(149635)); truthy(t234876) ? t234876 : Value(array()); }); ({ const Value t234878[] = {add(n3_93013, Value(1.0))}; invoke(t234877, NM(249), SITE(149636), t234878, uint32_t(1)); }); }); truthy(t234882) ? t234882 : ({ const Value t234879 = more7_92981; ({ const Value t234880[] = {listed({who4_93001, f3_93012, f16416(add(n3_93013, Value(1.0)), all6_93006), ({ const Value t234881 = get(d_93004, NM(1570), SITE(149637)); truthy(t234881) ? t234881 : Value(24000.0); })})}; invoke(t234879, NM(5), SITE(149638), t234880, uint32_t(1)); }); }); });
}
// function 143433
Value w16606(const Call& c) { (void)c;   const Value q__93888 = c.fn->held_()[0];  Value p_93897 = c[0]; 
return ({ const Value t237642 = p_93897; ({ const Value t237643[] = {q__93888}; invoke(t237642, NM(41), SITE(151964), t237643, uint32_t(1)); }); });
}
// lies 143774
Value w16654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_94202 = c[0]; Value S37_94203 = c[1]; 
Value M7_94204 = get(self, NM(3654), SITE(152408));
if (((!truthy(M7_94204) || !equal(get(M7_94204, NM(1716), SITE(152409)), S37_94203)) || ({ Value t238172 = get(M7_94204, NM(1612), SITE(152410)); !equal(t238172, get(self, NM(1612), SITE(152411))); }))) {
{
(void)(M7_94204 = ({ const Value t238173 = construct(global(NM(375), SITE(152412)), nullptr, uint32_t(0)); set(self, NM(3654), t238173, SITE(152413)); t238173; }));
(void)({ const Value t238174 = S37_94203; set(M7_94204, NM(1716), t238174, SITE(152414)); t238174; });
(void)({ Value t238176 = M7_94204; ({ const Value t238175 = get(self, NM(1612), SITE(152415)); set(t238176, NM(1612), t238175, SITE(152416)); t238175; }); });
}
}
Value l_94205 = ({ const Value t238177 = M7_94204; ({ const Value t238178[] = {n3_94202}; invoke(t238177, NM(159), SITE(152417), t238178, uint32_t(1)); }); });
if (!truthy(l_94205)) {
{
if (less(get(M7_94204, NM(160), SITE(152418)), Value(40.0), 1)) {
(void)({ const Value t238179 = M7_94204; invoke(t238179, NM(161), SITE(152419), nullptr, uint32_t(0)); });
}
(void)({ const Value t238180 = M7_94204; ({ const Value t238181[] = {n3_94202, (l_94205 = ({ const Value t238184 = ({ double t238182 = (num(n3_94202) * 50.0); double t238183 = ((num(n3_94202) * 50.0) + 50.0); f3720(S37_94203, Value(t238182), Value(t238183), get(self, NM(1612), SITE(152420))); }); ({ const Value t238185[] = {Value(function(w16655, "", 1, {n3_94202}, 2))}; invoke(t238184, NM(4), SITE(152421), t238185, uint32_t(1)); }); }))}; invoke(t238180, NM(162), SITE(152422), t238181, uint32_t(2)); }); });
}
}
return l_94205;
}
// can 145748
Value w16857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3402), SITE(155178)))) {
return ({ const Value t240733 = ({ Value t240731; t240731 = ({ const Value t240732 = get(global(NM(1093), SITE(155179)), NM(3724), SITE(155180)); if (t240732.none()) goto L240730; get(t240732, NM(3723), SITE(155181)); }); L240730: t240731; }); !t240733.none() ? t240733 : null; });
}
Value p_95002 = ({ const Value t240734 = get(self, NM(718), SITE(155182)); invoke(t240734, NM(332), SITE(155183), nullptr, uint32_t(0)); });
return (truthy(p_95002) ? Value(!!truthy(({ Value t240736; t240736 = ({ const Value t240737 = get(p_95002, NM(3719), SITE(155184)); if (t240737.none()) goto L240735; get(t240737, NM(3720), SITE(155185)); }); L240735: t240736; }))) : null);
}
// none 146739
Value w16956(const Call& c) { (void)c;      
return TX(14451);
}
// tease 146998
Value w17039(const Call& c) { (void)c;      
return TX(14769);
}
// none 147168
Value w17076(const Call& c) { Globals& G = *now_; (void)c;     Value x_95255 = c[0]; Value D9_95256 = c[1]; 
Value was_95257 = ({ const Value t241025[] = {x_95255}; call(G.moved_4380, undefined, t241025, uint32_t(1)); });
if (!truthy(get(get(get(x_95255, NM(64), SITE(155537)), NM(1934), SITE(155538)), NM(65), SITE(155539)))) {
(void)({ const Value t241026 = TX(2868); set(get(get(x_95255, NM(64), SITE(155540)), NM(1934), SITE(155541)), NM(65), t241026, SITE(155542)); t241026; });
}
if (!truthy(was_95257)) {
(void)({ const Value t241027 = D9_95256; ({ const Value t241028[] = {get(x_95255, NM(64), SITE(155543))}; invoke(t241027, NM(2517), SITE(155544), t241028, uint32_t(1)); }); });
}
return (truthy(was_95257) ? TX(14934) : glue({TX(14935), G.FOOT_4375, TX(14936)}));
}
// b 148440
Value w17307(const Call& c) { Globals& G = *now_; (void)c;     Value r_95606 = c[0]; 
return listed({add(TX(15134), ({ const Value t241579[] = {r_95606}; call(G.him_4462, undefined, t241579, uint32_t(1)); })), TX(15135)});
}
// function 149142
Value w17441(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95844 = c.fn->held_()[0];  Value c3_95867 = c[0]; 
return ({ const Value t242646 = ({ const Value t242645[] = {s2_95844, c3_95867}; call(G.fit_4559, undefined, t242645, uint32_t(2)); }); !truthy(t242646) ? t242646 : Value(!truthy(get(c3_95867, NM(1869), SITE(156806)))); });
}
// level 149364
Value w17462(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95926 = c[0]; Value v_95927 = c[1]; 
(void)({ const Value t242820[] = {s2_95926}; call(G.free2_4568, undefined, t242820, uint32_t(1)); });
(void)({ const Value t242822 = ({ const Value t242821[] = {Value(num(v_95927)), Value(0.0), Value(4.0)}; call(G.clamp29_4397, undefined, t242821, uint32_t(3)); }); set(s2_95926, NM(401), t242822, SITE(156973)); t242822; });
return undefined;
}
// price 149369
Value w17465(const Call& c) { (void)c;      
return Value(400.0);
}
// skyText 149414
Value w17480(const Call& c) { (void)c;     Value e_95950 = c[0]; 
return (equal(({ Value t242865; t242865 = ({ const Value t242866 = get(e_95950, NM(295), SITE(157021)); if (t242866.none()) goto L242864; get(t242866, NM(83), SITE(157022)); }); L242864: t242865; }), TX(3121)) ? TX(15373) : (equal(({ Value t242862; t242862 = ({ const Value t242863 = get(e_95950, NM(295), SITE(157019)); if (t242863.none()) goto L242861; get(t242863, NM(83), SITE(157020)); }); L242861: t242862; }), TX(3122)) ? TX(15374) : TX(26)));
}
// function 149457
Value w17487(const Call& c) { Globals& G = *now_; (void)c;     Value i_95965 = c[0]; 
return element(G.T3_4417, i_95965);
}
// dials 150325
Value w17511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96015 = c[0]; Value c2_96016 = c[1]; 
Value l_96017 = ({ const Value t242998[] = {c2_96016}; call(G.tuneLimits_4601, undefined, t242998, uint32_t(1)); }); Value o_96018 = Value(array());
for (Walk t242999(listed({listed({TX(4373), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(4788)}), listed({TX(4748), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(4926)})})); t242999.next();) { const Value t243000 = listOf(t242999.now()); Value k_96019 = element(t243000, 0.0); Value list4_96020 = element(t243000, 1.0); Value name_96021 = element(t243000, 2.0);
if (({ Value t243001 = element(element(l_96017, k_96019), 1.0); less(t243001, Value((equal(k_96019, TX(4373)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t243002(list4_96020); t243002.next();) { Value v_96022 = t243002.now();
if (!equal(({ const Value t243006 = ({ Value t243004; t243004 = ({ const Value t243005 = get(c2_96016, NM(162), SITE(157140)); if (t243005.none()) goto L243003; element(t243005, k_96019); }); L243003: t243004; }); !t243006.none() ? t243006 : Value((equal(k_96019, TX(4373)) ? 0.0 : 1.0)); }), v_96022)) {
(void)({ const Value t243007 = o_96018; ({ const Value t243008[] = {({ const Value t243009[] = {glue({name_96021, TX(190), ((equal(k_96019, TX(4373)) && !truthy(v_96022)) ? TX(3125) : add(Value(Jround((num(v_96022) * 100.0))), TX(4665)))}), listed({TX(2631), get(c2_96016, NM(1), SITE(157141)), k_96019, v_96022}), made(SHAPE(694), {(equal(k_96019, TX(4373)) ? (less(v_96022, Value(0.2), 1) ? TX(15386) : (truthy(v_96022) ? TX(15387) : TX(26))) : (less(v_96022, Value(1.1), 1) ? TX(15388) : TX(26)))})}; call(G.ch_4625, undefined, t243009, uint32_t(3)); })}; invoke(t243007, NM(5), SITE(157142), t243008, uint32_t(1)); }); });
}
}
}
}
}
return o_96018;
}
// function 150532
Value w17567(const Call& c) { (void)c;     Value x_96152 = c[0]; 
return Value(!truthy(get(x_96152, NM(835), SITE(157801))));
}
// function 150607
Value w17639(const Call& c) { (void)c;     Value h4_96273 = c[0]; 
return get(h4_96273, NM(231), SITE(158384));
}
// function 151547
Value w17752(const Call& c) { (void)c;   const Value c2_96515 = c.fn->held_()[0];  Value p_96516 = c[0]; 
return ({ const Value t244862 = p_96516; ({ const Value t244863[] = {Value(0.37), Value(0.28), Value(function(w17753, "", 1, {}, 2)), ({ Value t244865 = ({ const Value t244864 = get(get(c2_96515, NM(64), SITE(159281)), NM(2888), SITE(159282)); !t244864.none() ? t244864 : Value((-0.02)); }); add(t244865, Value((0.003 * std::sin((num(get(c2_96515, NM(104), SITE(159283))) * 2.2))))); })}; invoke(t244862, NM(410), SITE(159284), t244863, uint32_t(4)); }); });
}
// function 151631
Value w17782(const Call& c) { (void)c;   const double L3_96574 = num(c.fn->held_()[0]); const Value c2_96572 = c.fn->held_()[1]; const double a2_96573 = num(c.fn->held_()[2]);  Value p_96577 = c[0]; 
return ({ const Value t245003 = p_96577; ({ const Value t245004[] = {Value(0.0), Value(0.0), Value(function(w17783, "", 1, {Value(L3_96574), c2_96572}, 2)), Value(a2_96573)}; invoke(t245003, NM(410), SITE(159448), t245004, uint32_t(4)); }); });
}
// pumping 151658
Value w17788(const Call& c) { (void)c;     Value t_96593 = c[0]; Value s2_96594 = c[1]; 
return (({ Value t245035 = get(s2_96594, NM(861), SITE(159486)); !equal(t245035, ({ 0.0; undefined; })); }) ? get(s2_96594, NM(861), SITE(159485)) : Value((Jmod(num(t_96593), 53.0) > 43.0)));
}
// line8 151876
Value f17815(Value P14_96701, Value u2_96702, Value dk_96694, Value x_96683) { Globals& G = *now_; 
if (less(u2_96702, Value(0.0), 2)) {
return undefined;
}
for (Walk t245377(listed({listed({({ const Value t245379 = dk_96694; truthy(t245379) ? t245379 : TX(203); }), Value(6.4)}), listed({({ const Value t245380 = dk_96694; truthy(t245380) ? t245380 : TX(15892); }), Value(4.0)})})); t245377.next();) { const Value t245378 = listOf(t245377.now()); Value c2_96703 = element(t245378, 0.0); Value w_96704 = element(t245378, 1.0);
{
(void)({ const Value t245381 = c2_96703; set(x_96683, NM(140), t245381, SITE(159782)); t245381; });
(void)({ const Value t245382 = w_96704; set(x_96683, NM(144), t245382, SITE(159783)); t245382; });
(void)({ const Value t245383 = x_96683; invoke(t245383, NM(141), SITE(159784), nullptr, uint32_t(0)); });
(void)({ const Value t245384 = x_96683; ({ Arr* t245385 = array(1); spread(t245385, element(P14_96701, 0.0)); const Value t245385r = invoke(t245384, NM(148), SITE(159785), t245385->a, uint32_t(t245385->n)); keep(t245385); t245385r; }); });
(void)({ const Value t245386 = x_96683; ({ const Value t245387[] = {({ const Value t245388[] = {element(element(P14_96701, 0.0), 0.0), element(element(P14_96701, 1.0), 0.0), u2_96702}; call(G.mix18_4665, undefined, t245388, uint32_t(3)); }), ({ const Value t245389[] = {element(element(P14_96701, 0.0), 1.0), element(element(P14_96701, 1.0), 1.0), u2_96702}; call(G.mix18_4665, undefined, t245389, uint32_t(3)); })}; invoke(t245386, NM(147), SITE(159786), t245387, uint32_t(2)); }); });
(void)({ const Value t245390 = x_96683; invoke(t245390, NM(145), SITE(159787), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// covered 152560
Value w17926(const Call& c) { Globals& G = *now_; (void)c;     Value p_96906 = c[0]; Value t245834 = c[1]; if (t245834.undef()) t245834 = Value(object()); Value s2_96907 = t245834; 
(void)({ const Value t245835 = p_96906; ({ const Value t245836[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t245835, NM(289), SITE(160153), t245836, uint32_t(3)); }); });
for (Walk t245837(listed({Value(0.24), Value(0.92)})); t245837.next();) { Value a2_96908 = t245837.now();
{
(void)({ const Value t245838 = p_96906; ({ const Value t245839[] = {listed({listed({a2_96908, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(3924), Value(0.05)}; invoke(t245838, NM(223), SITE(160154), t245839, uint32_t(3)); }); });
(void)({ const Value t245840 = p_96906; ({ const Value t245841[] = {a2_96908, Value(0.04), Value(0.04), G.IRON_4727}; invoke(t245840, NM(94), SITE(160155), t245841, uint32_t(4)); }); });
}
}
if (truthy(get(s2_96907, NM(248), SITE(160156)))) {
{
(void)({ const Value t245842 = p_96906; ({ const Value t245843[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(3924), Value(0.07)}; invoke(t245842, NM(223), SITE(160157), t245843, uint32_t(3)); }); });
(void)({ const Value t245844 = p_96906; ({ const Value t245845[] = {Value(0.58), Value(0.92), Value(function(w17927, "", 1, {}, 2))}; invoke(t245844, NM(410), SITE(160158), t245845, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t245846 = p_96906; ({ const Value t245847[] = {TX(15937), ({ const Value t245848 = p_96906; ({ const Value t245849[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(15938)}), listed({Value(0.5), G.SHEET2_4726}), listed({Value(1.0), TX(5987)})}; invoke(t245848, NM(201), SITE(160159), t245849, uint32_t(7)); }); })}; invoke(t245846, NM(768), SITE(160160), t245847, uint32_t(2)); }); });
(void)({ const Value t245850[] = {p_96906, listed({TX(15939), TX(15940), TX(15941), TX(15942), TX(15943)})}; call(G.folds_4736, undefined, t245850, uint32_t(2)); });
(void)({ const Value t245851 = p_96906; ({ const Value t245852[] = {Value(0.58), Value(0.9), Value(function(w17928, "", 1, {}, 2)), Value(0.03)}; invoke(t245851, NM(410), SITE(160161), t245852, uint32_t(4)); }); });
return undefined;
}
// function 153013
Value w17958(const Call& c) { (void)c;     Value c2_97011 = c[0]; 
return ({ const Value t246125 = c2_97011; ({ const Value t246126[] = {TX(3799), Value(function(w17959, "", 1, {c2_97011}, 2))}; invoke(t246125, NM(2156), SITE(160329), t246126, uint32_t(2)); }); });
}
// at 153221
Value w18002(const Call& c) { (void)c;   const Value a2_97135 = c.fn->held_()[0]; const Value more7_97136 = c.fn->held_()[1];  Value t_97140 = c[0]; 
Value q2_97141 = ({ const Value t246403 = a2_97135; ({ const Value t246404[] = {t_97140}; invoke(t246403, NM(6), SITE(160587), t246404, uint32_t(1)); }); });
for (Walk t246405(({ const Value t246406 = get(q2_97141, NM(2133), SITE(160588)); truthy(t246406) ? t246406 : Value(array()); })); t246405.next();) { Value m3_97142 = t246405.now();
{
if (equal(get(m3_97142, NM(891), SITE(160589)), TX(2787))) {
(void)({ const Value t246407 = TX(2786); set(m3_97142, NM(891), t246407, SITE(160590)); t246407; });
}
if (equal(get(m3_97142, NM(891), SITE(160591)), TX(935))) {
(void)({ const Value t246408 = TX(3201); set(m3_97142, NM(891), t246408, SITE(160592)); t246408; });
}
}
}
return ({ Obj* t246409 = object(2); copyInto(t246409, q2_97141); copyInto(t246409, more7_97136); Value{t246409}; });
}
// function 153340
Value w18023(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97189 = c[0]; 
const Value t246492 = c2_97189; needObject(t246492); Value P14_97190 = get(t246492, NM(614), SITE(160640)); Value w_97191 = ({ const Value t246493[] = {TX(2786), get(P14_97190, NM(426), SITE(160641))}; construct(G.Way2_4691, t246493, uint32_t(2)); });
(void)({ const Value t246516 = ({ const Value t246514 = ({ const Value t246512 = ({ const Value t246510 = ({ const Value t246508 = ({ const Value t246506 = ({ const Value t246504 = ({ const Value t246502 = ({ const Value t246500 = ({ const Value t246498 = ({ const Value t246496 = ({ const Value t246494 = w_97191; ({ const Value t246495[] = {Value((-1.0))}; invoke(t246494, NM(625), SITE(160642), t246495, uint32_t(1)); }); }); ({ const Value t246497[] = {TX(173), Value(1.6)}; invoke(t246496, NM(904), SITE(160643), t246497, uint32_t(2)); }); }); ({ const Value t246499[] = {Value(1.0)}; invoke(t246498, NM(625), SITE(160644), t246499, uint32_t(1)); }); }); ({ const Value t246501[] = {TX(979), Value(1.2)}; invoke(t246500, NM(904), SITE(160645), t246501, uint32_t(2)); }); }); ({ const Value t246503[] = {Value((num(get(P14_97190, NM(110), SITE(160646))) - 0.8)), Value(1.0)}; invoke(t246502, NM(900), SITE(160647), t246503, uint32_t(2)); }); }); ({ const Value t246505[] = {Value(1.0)}; invoke(t246504, NM(625), SITE(160648), t246505, uint32_t(1)); }); }); ({ const Value t246507[] = {TX(779), Value(1.8)}; invoke(t246506, NM(904), SITE(160649), t246507, uint32_t(2)); }); }); ({ const Value t246509[] = {TX(917), Value(1.4)}; invoke(t246508, NM(904), SITE(160650), t246509, uint32_t(2)); }); }); ({ const Value t246511[] = {TX(979), Value(1.2)}; invoke(t246510, NM(904), SITE(160651), t246511, uint32_t(2)); }); }); ({ const Value t246513[] = {TX(783), Value(1.6)}; invoke(t246512, NM(904), SITE(160652), t246513, uint32_t(2)); }); }); ({ const Value t246515[] = {get(P14_97190, NM(426), SITE(160653)), Value(1.0)}; invoke(t246514, NM(900), SITE(160654), t246515, uint32_t(2)); }); }); invoke(t246516, NM(65), SITE(160655), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97191, NM(104), SITE(160656)), listed({listed({Value((num(get(w_97191, NM(104), SITE(160657))) - 5.6)), TX(2786), TX(16029)})}), Value(array()), Value(function(w18024, "at", 1, {w_97191}, 2))});
}
// function 154656
Value w18202(const Call& c) { (void)c;   const Value t_97529 = c.fn->held_()[0];  Value p_97533 = c[0]; 
double f3_97534 = (0.5 + (0.5 * std::sin((num(t_97529) * 40.0))));
(void)({ const Value t247539 = p_97533; ({ const Value t247540[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_97534) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(16166), Value(0.0)}; invoke(t247539, NM(584), SITE(161392), t247540, uint32_t(3)); }); });
(void)({ const Value t247541 = p_97533; ({ const Value t247542[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_97534) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(16166), Value(0.0)}; invoke(t247541, NM(584), SITE(161393), t247542, uint32_t(3)); }); });
return undefined;
}
// function 154914
Value w18255(const Call& c) { (void)c;   const Value x_97652 = c.fn->held_()[0];  Value p_97656 = c[0]; 
return ({ const Value t247885 = p_97656; ({ const Value t247886[] = {Value((num(x_97652) - 0.56)), Value(0.0), Value(function(w18256, "", 1, {}, 2))}; invoke(t247885, NM(410), SITE(161684), t247886, uint32_t(3)); }); });
}
// function 155631
Value w18391(const Call& c) { (void)c;   const Value G15_97996 = c.fn->held_()[0]; const Value j_97999 = c.fn->held_()[1];  Value p2_98003 = c[0]; 
return ({ const Value t248861 = p2_98003; ({ const Value t248862[] = {Value((num(get(G15_97996, NM(512), SITE(162262))) - 0.74)), add(Value((0.5 - num(get(get(G15_97996, NM(513), SITE(162263)), NM(108), SITE(162264))))), j_97999), Value(function(w18392, "", 1, {}, 2))}; invoke(t248861, NM(410), SITE(162265), t248862, uint32_t(3)); }); });
}
// function 157113
Value w18485(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98258 = c[0]; 
const Value t249278 = c2_98258; needObject(t249278); Value P14_98259 = get(t249278, NM(614), SITE(162543)); Value near13_98260 = add(get(P14_98259, NM(426), SITE(162544)), Value(1.0)); Value w_98261 = ({ const Value t249279[] = {get(c2_98258, NM(892), SITE(162545)), Value((num(get(P14_98259, NM(37), SITE(162546))) - 0.4))}; construct(G.Way2_4691, t249279, uint32_t(2)); }); Value h4_98262 = ({ const Value t249280[] = {TX(2785), get(P14_98259, NM(426), SITE(162547))}; construct(G.Way2_4691, t249280, uint32_t(2)); });
(void)({ const Value t249283 = ({ const Value t249281 = w_98261; ({ const Value t249282[] = {Value((num(get(P14_98259, NM(426), SITE(162548))) - 0.78)), Value(1.3)}; invoke(t249281, NM(900), SITE(162549), t249282, uint32_t(2)); }); }); ({ const Value t249284[] = {Value(1.0)}; invoke(t249283, NM(625), SITE(162550), t249284, uint32_t(1)); }); });
Value t_98263 = get(w_98261, NM(104), SITE(162551));
(void)({ const Value t249293 = ({ const Value t249291 = ({ const Value t249289 = ({ const Value t249287 = ({ const Value t249285 = w_98261; ({ const Value t249286[] = {TX(48), Value(3.2)}; invoke(t249285, NM(904), SITE(162552), t249286, uint32_t(2)); }); }); ({ const Value t249288[] = {TX(738), Value(3.0)}; invoke(t249287, NM(904), SITE(162553), t249288, uint32_t(2)); }); }); ({ const Value t249290[] = {TX(783), Value(1.6)}; invoke(t249289, NM(904), SITE(162554), t249290, uint32_t(2)); }); }); ({ const Value t249292[] = {Value((num(get(P14_98259, NM(37), SITE(162555))) - 0.5)), Value(1.3)}; invoke(t249291, NM(900), SITE(162556), t249292, uint32_t(2)); }); }); ({ const Value t249294[] = {Value(1.0)}; invoke(t249293, NM(65), SITE(162557), t249294, uint32_t(1)); }); });
(void)({ const Value t249303 = ({ const Value t249301 = ({ const Value t249299 = ({ const Value t249297 = ({ const Value t249295 = h4_98262; ({ const Value t249296[] = {Value((num(t_98263) - 0.4))}; invoke(t249295, NM(917), SITE(162558), t249296, uint32_t(1)); }); }); ({ const Value t249298[] = {Value((-1.0))}; invoke(t249297, NM(625), SITE(162559), t249298, uint32_t(1)); }); }); ({ const Value t249300[] = {TX(932), Value(6.0)}; invoke(t249299, NM(904), SITE(162560), t249300, uint32_t(2)); }); }); ({ const Value t249302[] = {TX(979), Value(2.0)}; invoke(t249301, NM(904), SITE(162561), t249302, uint32_t(2)); }); }); invoke(t249303, NM(65), SITE(162562), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {add(({ const Value t249304[] = {w_98261, h4_98262}; call(G.long_4938, undefined, t249304, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_98263, Value(0.2)), TX(3201), TX(16338)}), listed({add(t_98263, Value(4.2)), TX(2785), TX(16338)})}), Value(array()), Value(function(w18486, "at", 1, {h4_98262, w_98261}, 2))});
}
// function 157390
Value w18574(const Call& c) { (void)c;      
return Value(1.0);
}
// function 157557
Value w18600(const Call& c) { (void)c;   const Value file2_98538 = c.fn->held_()[0];  Value r_98542 = c[0]; 
if (!truthy(get(r_98542, NM(1197), SITE(163151)))) {
throw Thrown{({ Value t250001 = add(file2_98538, TX(190)); add(t250001, get(r_98542, NM(2444), SITE(163152))); })};
}
return ({ const Value t250002 = r_98542; invoke(t250002, NM(3501), SITE(163153), nullptr, uint32_t(0)); });
}
// duck 157840
Value w18623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_4956, NM(81), SITE(163366)), NM(160), SITE(163367))) ? ({ const Value t250245[] = {Value(G.UNDER2_4965)}; call(G.db4_4961, undefined, t250245, uint32_t(1)); }) : Value(1.0));
}
// where 158323
Value w18683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98797 = c[0]; 
return (truthy(({ Value t251005; t251005 = ({ const Value t251006 = get(self, NM(150), SITE(164113)); if (t251006.none()) goto L251004; get(t251006, NM(2115), SITE(164114)); }); L251004: t251005; })) ? Value((1.0 - num(({ const Value t251002 = q2_98797; !t251002.none() ? t251002 : Value(0.5); })))) : ({ const Value t251003 = q2_98797; !t251003.none() ? t251003 : Value(0.5); }));
}
// function 158477
Value w18719(const Call& c) { (void)c;     Value q3_98880 = c[0]; 
return Value(equal(get(q3_98880, NM(1), SITE(164492)), TX(16403)));
}
// function 158825
Value w18786(const Call& c) { (void)c;   const Value c2_99090 = c.fn->held_()[0];  Value q2_99097 = c[0]; 
return Value(({ Value t252045 = get(q2_99097, NM(92), SITE(165146)); equal(t252045, get(c2_99090, NM(92), SITE(165147))); }));
}
// function 158857
Value w18796(const Call& c) { (void)c;   const Value id_99109 = c.fn->held_()[0];  Value c3_99119 = c[0]; 
return Value(({ Value t252107 = get(c3_99119, NM(1), SITE(165213)); equal(t252107, Value(num(id_99109))); }));
}
// pushed2 159165
Value w18851(const Call& c) { (void)c;     Value G15_99268 = c[0]; 
return get(G15_99268, NM(1115), SITE(165496));
}
// spot5 159289
Value w18873(const Call& c) { (void)c;     Value P14_99315 = c[0]; Value m3_99316 = c[1]; 
return Value(({ Value t252489 = add(get(P14_99315, NM(108), SITE(165544)), Value(0.3)); Jmin(num(t252489), (num(get(P14_99315, NM(272), SITE(165545))) - num(m3_99316))); }));
}
// function 159947
Value w18961(const Call& c) { Globals& G = *now_; (void)c;     Value p2_99612 = c[0]; 
(void)({ const Value t253277 = p2_99612; ({ const Value t253278[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU81_5043), TX(1680), Value(0.035)}; invoke(t253277, NM(158), SITE(166020), t253278, uint32_t(7)); }); });
return undefined;
}
// function 160649
Value w19055(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_99952 = c.fn->held_()[0];   
return Value((num(at14_99952) - num(get(self, NM(104), SITE(166747)))));
}
// block 161715
Value w19192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100581 = c[0]; Value a2_100582 = c[1]; Value b_100583 = c[2]; 
(void)({ const Value t255840 = p_100581; ({ const Value t255841[] = {Value((num(a2_100582) - 0.08)), b_100583, Value(0.16), Value(0.07), ({ const Value t255842 = p_100581; ({ const Value t255843[] = {Value(0.0), b_100583, Value(0.0), add(b_100583, Value(0.07)), listed({Value(0.0), TX(4094)}), listed({Value(1.0), TX(16876)})}; invoke(t255842, NM(201), SITE(168030), t255843, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t255840, NM(108), SITE(168031), t255841, uint32_t(8)); }); });
(void)({ const Value t255844 = p_100581; ({ const Value t255845[] = {listed({listed({Value((num(a2_100582) - 0.08)), add(b_100583, Value(0.055))}), listed({Value((num(a2_100582) - 0.03)), add(b_100583, Value(0.07))})}), TX(16796), Value(0.0014)}; invoke(t255844, NM(168), SITE(168032), t255845, uint32_t(3)); }); });
(void)({ const Value t255846 = p_100581; ({ const Value t255847[] = {listed({listed({add(a2_100582, Value(0.08)), add(b_100583, Value(0.055))}), listed({add(a2_100582, Value(0.03)), add(b_100583, Value(0.07))})}), TX(16796), Value(0.0014)}; invoke(t255846, NM(168), SITE(168033), t255847, uint32_t(3)); }); });
for (Walk t255848(listed({Value((-0.042)), Value(0.042)})); t255848.next();) { Value d_100584 = t255848.now();
(void)({ const Value t255849 = p_100581; ({ const Value t255850[] = {Value((num(add(a2_100582, d_100584)) - 0.003)), b_100583, Value(0.006), Value(0.07), TX(3679), Value(0.0)}; invoke(t255849, NM(108), SITE(168034), t255850, uint32_t(6)); }); });
}
(void)({ const Value t255851 = self; ({ const Value t255852[] = {p_100581, TX(16877), a2_100582, add(b_100583, Value(0.024)), Value(0.024), Value(0.07), TX(4471), Value(700.0)}; invoke(t255851, NM(60), SITE(168035), t255852, uint32_t(8)); }); });
return undefined;
}
// one8 162344
Value f19279(Value p_101009, double w_101005, double h4_101006, Value k_101003, Value q2_101002) { 
return ({ const Value t256803 = p_101009; ({ const Value t256804[] = {Value((w_101005 / 2.0)), Value((h4_101006 - (0.06 * num(k_101003)))), Value(function(w19280, "", 1, {q2_101002}, 2))}; invoke(t256803, NM(6), SITE(168576), t256804, uint32_t(3)); }); });
}
// function 162683
Value w19331(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101142 = c[0]; 
return ({ const Value t257156 = p3_101142; ({ const Value t257157[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17028), G.INK21_5172, Value(0.004), Value(0.008)}; invoke(t257156, NM(108), SITE(168716), t257157, uint32_t(8)); }); });
}
// function 162874
Value w19360(const Call& c) { (void)c;   const Value x_101224 = c.fn->held_()[0]; const double r_101225 = num(c.fn->held_()[1]); const Value t_101223 = c.fn->held_()[2];  Value p2_101227 = c[0]; 
(void)({ const Value t257368 = p2_101227; ({ const Value t257369[] = {Value(0.0), Value(0.0), Value(function(w19361, "", 1, {}, 2)), Value(({ double t257370 = ((-num(x_101224)) / r_101225); (t257370 * (less(t_101223, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t257368, NM(410), SITE(168815), t257369, uint32_t(4)); }); });
return undefined;
}
// function 162917
Value w19368(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101243 = c[0]; 
(void)({ const Value t257425[] = {p3_101243, made(SHAPE(568), {TX(17050)})}; call(G.drum_1375, undefined, t257425, uint32_t(2)); });
(void)({ const Value t257426 = p3_101243; ({ const Value t257427[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17051), G.INK21_5172, Value(0.01)}; invoke(t257426, NM(108), SITE(168833), t257427, uint32_t(7)); }); });
(void)({ const Value t257428 = p3_101243; ({ const Value t257429[] = {TX(17052), TX(6698), G.INK21_5172, Value(0.008)}; invoke(t257428, NM(768), SITE(168834), t257429, uint32_t(4)); }); });
(void)({ const Value t257430 = p3_101243; ({ const Value t257431[] = {Value(0.255), Value(0.465), Value(0.011), TX(16997), Value(0.0)}; invoke(t257430, NM(94), SITE(168835), t257431, uint32_t(5)); }); });
(void)({ const Value t257432 = p3_101243; ({ const Value t257433[] = {Value(0.325), Value(0.465), Value(0.011), TX(16997), Value(0.0)}; invoke(t257432, NM(94), SITE(168836), t257433, uint32_t(5)); }); });
(void)({ const Value t257434 = p3_101243; ({ const Value t257435[] = {Value(0.29), Value(0.37), Value(0.014), TX(1693), Value(0.0)}; invoke(t257434, NM(94), SITE(168837), t257435, uint32_t(5)); }); });
return undefined;
}
// function 163192
Value w19414(const Call& c) { (void)c;     Value p2_101363 = c[0]; 
(void)({ const Value t257808 = p2_101363; ({ const Value t257809[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t257808, NM(289), SITE(168957), t257809, uint32_t(3)); }); });
for (Walk t257810(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t257810.next();) { Value a2_101364 = t257810.now();
(void)({ const Value t257811 = p2_101363; ({ const Value t257812[] = {Value((num(a2_101364) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(17116)}; invoke(t257811, NM(108), SITE(168958), t257812, uint32_t(5)); }); });
}
(void)({ const Value t257813 = p2_101363; ({ const Value t257814[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(16255)}; invoke(t257813, NM(108), SITE(168959), t257814, uint32_t(5)); }); });
(void)({ const Value t257815 = p2_101363; ({ const Value t257816[] = {Value(0.0), Value(0.13), Value(function(w19415, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t257815, NM(410), SITE(168960), t257816, uint32_t(5)); }); });
return undefined;
}
// sleeve 163556
Value w19478(const Call& c) { (void)c;     Value p_101527 = c[0]; Value q2_101528 = c[1]; Value c2_101529 = c[2]; Value w_101530 = c[3]; 
return ({ const Value t258273 = p_101527; ({ const Value t258274[] = {q2_101528, c2_101529, w_101530}; invoke(t258273, NM(223), SITE(169231), t258274, uint32_t(3)); }); });
}
// strip3 164113
Value w19541(const Call& c) { Globals& G = *now_; (void)c;     Value p_101798 = c[0]; Value w_101799 = c[1]; Value h4_101800 = c[2]; Value t258812 = c[3]; if (t258812.undef()) t258812 = Value(object()); Value o_101801 = t258812; 
(void)({ Arr* t258813 = array(4); t258813->push(p_101798); t258813->push(w_101799); t258813->push(h4_101800); spread(t258813, ({ const Value t258814 = get(o_101801, NM(295), SITE(169494)); truthy(t258814) ? t258814 : listed({TX(17273), TX(17274)}); })); const Value t258813r = call(G.night10_5191, undefined, t258813->a, uint32_t(t258813->n)); keep(t258813); t258813r; });
if (truthy(get(o_101801, NM(2246), SITE(169495)))) {
(void)({ const Value t258815[] = {p_101798, w_101799, h4_101800, Value(1.6)}; call(G.stars_5236, undefined, t258815, uint32_t(4)); });
}
if (truthy(get(o_101801, NM(171), SITE(169496)))) {
{
(void)({ const Value t258816[] = {p_101798, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_5235, undefined, t258816, uint32_t(4)); });
(void)({ const Value t258817[] = {p_101798, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_5235, undefined, t258817, uint32_t(5)); });
}
}
(void)({ Arr* t258818 = array(4); t258818->push(p_101798); t258818->push(w_101799); t258818->push(Value(0.72)); spread(t258818, ({ const Value t258819 = get(o_101801, NM(2250), SITE(169497)); truthy(t258819) ? t258819 : Value(array()); })); const Value t258818r = call(G.hills4_5233, undefined, t258818->a, uint32_t(t258818->n)); keep(t258818); t258818r; });
(void)({ const Value t258820[] = {p_101798, w_101799, Value(0.62), get(o_101801, NM(873), SITE(169498))}; call(G.trees2_5234, undefined, t258820, uint32_t(4)); });
(void)({ const Value t258821 = p_101798; ({ const Value t258822[] = {Value((-0.1)), Value(0.3), add(w_101799, Value(0.2)), Value(0.36), ({ const Value t258823 = get(o_101801, NM(312), SITE(169499)); truthy(t258823) ? t258823 : TX(16939); }), Value(0.0)}; invoke(t258821, NM(108), SITE(169500), t258822, uint32_t(6)); }); });
if (({ Value t258824 = get(o_101801, NM(2247), SITE(169501)); !equal(t258824, ({ 0.0; undefined; })); })) {
(void)({ const Value t258825[] = {p_101798, get(o_101801, NM(2247), SITE(169502)), Value(0.55), ({ const Value t258826 = get(o_101801, NM(2248), SITE(169503)); truthy(t258826) ? t258826 : Value(0.3); }), made(SHAPE(2680), {get(o_101801, NM(190), SITE(169504)), get(o_101801, NM(105), SITE(169505))})}; call(G.tower5_5244, undefined, t258825, uint32_t(5)); });
}
(void)({ const Value t258827[] = {p_101798, w_101799, ({ const Value t258828 = get(o_101801, NM(391), SITE(169506)); truthy(t258828) ? t258828 : TX(17275); }), Value(0.42)}; call(G.tarmac2_5193, undefined, t258827, uint32_t(4)); });
(void)({ const Value t258829 = p_101798; ({ const Value t258830[] = {Value((-0.1)), Value(0.4), add(w_101799, Value(0.2)), Value(0.03), TX(17276), Value(0.0)}; invoke(t258829, NM(108), SITE(169507), t258830, uint32_t(6)); }); });
return undefined;
}
// live 164534
Value w19614(const Call& c) { Globals& G = *now_; (void)c;     Value p_101963 = c[0]; Value t_101964 = c[1]; Value q3_101965 = c[2]; 
(void)({ const Value t259402 = q3_101965; ({ const Value t259403[] = {p_101963, t_101964, TX(2876), Value(1.65), made(SHAPE(547), {TX(50)})}; invoke(t259402, NM(1927), SITE(169750), t259403, uint32_t(5)); }); });
(void)({ const Value t259404 = p_101963; ({ const Value t259405[] = {Value(3.2), Value(0.0), Value(function(w19615, "", 1, {}, 2))}; invoke(t259404, NM(410), SITE(169751), t259405, uint32_t(3)); }); });
(void)({ const Value t259406[] = {p_101963, t_101964, Value(3.22), Value(0.86)}; call(G.steam3_5190, undefined, t259406, uint32_t(4)); });
(void)({ const Value t259407 = q3_101965; ({ const Value t259408[] = {p_101963, t_101964, TX(2675), Value(4.05), made(SHAPE(1246), {Value((-1.0)), TX(50)})}; invoke(t259407, NM(1927), SITE(169752), t259408, uint32_t(5)); }); });
Value a2_101966 = ({ const Value t259409 = q3_101965; ({ const Value t259410[] = {p_101963, t_101964, TX(14387), Value(6.7), made(SHAPE(2703), {Value((-1.0)), TX(17396), TX(17396), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t259409, NM(1927), SITE(169753), t259410, uint32_t(6)); }); });
if (!equal(a2_101966, null)) {
{
(void)({ const Value t259411 = p_101963; ({ const Value t259412[] = {a2_101966, Value(0.0), Value(function(w19617, "", 1, {}, 2))}; invoke(t259411, NM(410), SITE(169754), t259412, uint32_t(3)); }); });
}
}
return undefined;
}
// function 164673
Value w19643(const Call& c) { (void)c;     Value p2_102028 = c[0]; 
(void)({ const Value t259596 = p2_102028; ({ const Value t259597[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(16520)}; invoke(t259596, NM(108), SITE(169823), t259597, uint32_t(5)); }); });
(void)({ const Value t259598 = p2_102028; ({ const Value t259599[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(16520)}; invoke(t259598, NM(108), SITE(169824), t259599, uint32_t(5)); }); });
return undefined;
}
// function 165075
Value w19707(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_102213 = c.fn->held_()[0];  Value p_102214 = c[0]; Value w_102215 = c[1]; Value h4_102216 = c[2]; 
(void)({ const Value t260078[] = {p_102214, w_102215, h4_102216, ({ Obj* t260079 = object(3); t260079->put(NM(33), Value(0.3)); t260079->put(NM(117), Value(0.34)); copyInto(t260079, (equal(get(q2_102213, NM(901), SITE(170043)), TX(2860)) ? made(SHAPE(2732), {listed({TX(17481), TX(17482)}), TX(17483)}) : made(SHAPE(2733), {listed({TX(17484), TX(17485)}), listed({TX(17486), TX(17487)}), TX(17488), TX(17489), TX(17490), listed({Value(0.86), Value(0.1)})}))); Value{t260079}; })}; call(G.FAR12_5274, undefined, t260078, uint32_t(4)); });
return undefined;
}
// over 165323
Value w19759(const Call& c) { (void)c;     Value p_102384 = c[0]; Value t_102385 = c[1]; Value q3_102386 = c[2]; 
return ({ const Value t260529 = p_102384; ({ const Value t260530[] = {Value(1.36), Value((num(get(q3_102386, NM(186), SITE(170250))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t260529, NM(288), SITE(170251), t260530, uint32_t(5)); }); });
}
// waltnear 165428
Value w19783(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102457 = c[0]; 
return ({ const Value t260682[] = {Value(1.8), Value(0.0), Value(function(w19784, "", 3, {}, 2)), made(SHAPE(2739), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4260), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(3793), Value((-20.0)), Value(0.5)})}), Value(function(w19785, "live", 3, {}, 2)), Value(function(w19790, "over", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260682, uint32_t(4)); });
}
// function 165451
Value w19792(const Call& c) { Globals& G = *now_; (void)c;     Value p_102478 = c[0]; Value w_102479 = c[1]; Value h4_102480 = c[2]; 
(void)({ const Value t260730 = p_102478; ({ const Value t260731[] = {Value((-0.1)), Value((-0.1)), add(w_102479, Value(0.2)), add(h4_102480, Value(0.2)), ({ const Value t260732 = p_102478; ({ const Value t260733[] = {Value(0.0), Value(0.0), Value(0.0), h4_102480, listed({Value(0.0), TX(17018)}), listed({Value(1.0), TX(17604)})}; invoke(t260732, NM(201), SITE(170351), t260733, uint32_t(6)); }); }), Value(0.0)}; invoke(t260730, NM(108), SITE(170352), t260731, uint32_t(6)); }); });
{ double i_102482 = 0.0;
for (; (i_102482 < 90.0); (i_102482 = (i_102482 + 1.0))) {
(void)({ const Value t260735 = p_102478; ({ const Value t260736[] = {Value((num(({ const Value t260737[] = {Value(i_102482), Value(1.0)}; call(G.hash_29, undefined, t260737, uint32_t(2)); })) * num(w_102479))), Value((num(({ const Value t260738[] = {Value(i_102482), Value(2.0)}; call(G.hash_29, undefined, t260738, uint32_t(2)); })) * num(h4_102480))), Value(0.012), Value(0.006), (truthy(Jmod(i_102482, 2.0)) ? TX(17605) : TX(17606)), Value(0.0)}; invoke(t260735, NM(599), SITE(170353), t260736, uint32_t(6)); }); });
} }
double y_102481 = (num(h4_102480) / 2.0);
(void)({ const Value t260739 = p_102478; ({ const Value t260740[] = {Value(0.46), Value((y_102481 - 0.16)), Value(0.3), Value(0.05), TX(17607), Value(0.0)}; invoke(t260739, NM(599), SITE(170354), t260740, uint32_t(6)); }); });
(void)({ const Value t260741 = p_102478; ({ const Value t260742[] = {listed({listed({Value(0.2), Value((y_102481 - 0.16))}), listed({Value(0.72), Value((y_102481 - 0.17))}), listed({Value(0.69), Value((y_102481 + 0.15))}), listed({Value(0.24), Value((y_102481 + 0.16))})}), TX(17608), G.INK22_5224, Value(0.003)}; invoke(t260741, NM(584), SITE(170355), t260742, uint32_t(4)); }); });
(void)({ const Value t260743 = p_102478; ({ const Value t260744[] = {listed({listed({Value(0.2), Value((y_102481 - 0.16))}), listed({Value(0.72), Value((y_102481 - 0.17))}), listed({Value(0.715), Value((y_102481 - 0.12))}), listed({Value(0.207), Value((y_102481 - 0.11))})}), TX(17609), Value(0.0)}; invoke(t260743, NM(584), SITE(170356), t260744, uint32_t(3)); }); });
(void)({ const Value t260745 = p_102478; ({ const Value t260746[] = {listed({listed({Value(0.38), Value(y_102481)}), listed({Value(0.54), Value(y_102481)})}), TX(5210), Value(0.0035)}; invoke(t260745, NM(168), SITE(170357), t260746, uint32_t(3)); }); });
(void)({ const Value t260747 = p_102478; ({ const Value t260748[] = {listed({listed({Value(0.46), Value((y_102481 - 0.08))}), listed({Value(0.46), Value((y_102481 + 0.08))})}), TX(5210), Value(0.0035)}; invoke(t260747, NM(168), SITE(170358), t260748, uint32_t(3)); }); });
(void)({ const Value t260749 = p_102478; ({ const Value t260750[] = {TX(17610), Value(0.46), Value((y_102481 - 0.145)), Value(0.036), TX(3679)}; invoke(t260749, NM(104), SITE(170359), t260750, uint32_t(5)); }); });
return undefined;
}
// function 165625
Value w19824(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102588 = c[0]; 
(void)({ const Value t260999[] = {p2_102588, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_5276, undefined, t260999, uint32_t(4)); });
(void)({ const Value t261000[] = {p2_102588, TX(17297), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_5266, undefined, t261000, uint32_t(5)); });
(void)({ const Value t261001[] = {p2_102588, TX(17298), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_5266, undefined, t261001, uint32_t(5)); });
(void)({ const Value t261002[] = {p2_102588, TX(17299), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_5266, undefined, t261002, uint32_t(5)); });
(void)({ const Value t261003[] = {p2_102588, TX(17300), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_5266, undefined, t261003, uint32_t(5)); });
(void)({ const Value t261004 = p2_102588; ({ const Value t261005[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(17643), Value(0.003)}; invoke(t261004, NM(168), SITE(170479), t261005, uint32_t(3)); }); });
(void)({ const Value t261006 = p2_102588; ({ const Value t261007[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(17643), Value(0.003)}; invoke(t261006, NM(168), SITE(170480), t261007, uint32_t(3)); }); });
(void)({ const Value t261008[] = {p2_102588, TX(17301), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_5266, undefined, t261008, uint32_t(5)); });
(void)({ const Value t261009[] = {p2_102588, TX(17302), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_5266, undefined, t261009, uint32_t(5)); });
(void)({ const Value t261010 = p2_102588; ({ const Value t261011[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(16930), Value(0.002)}; invoke(t261010, NM(168), SITE(170481), t261011, uint32_t(3)); }); });
(void)({ const Value t261012 = p2_102588; ({ const Value t261013[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(16930), Value(0.002)}; invoke(t261012, NM(168), SITE(170482), t261013, uint32_t(3)); }); });
return undefined;
}
// ricknear 165808
Value w19867(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102712 = c[0]; 
return ({ const Value t261265[] = {Value(1.7), Value(0.0), Value(function(w19868, "", 3, {}, 2)), made(SHAPE(2728), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(17266), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w19869, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t261265, uint32_t(4)); });
}
// function 166652
Value w19995(const Call& c) { Globals& G = *now_; (void)c;   const Value e_102945 = c.fn->held_()[0];  Value q2_102962 = c[0]; 
return ({ const Value t262413 = ({ Value t262412 = get(e_102945, NM(1888), SITE(171882)); add(t262412, get(e_102945, NM(60), SITE(171883))); }); ({ const Value t262414[] = {get(element(G.RIVALS_4455, q2_102962), NM(97), SITE(171884))}; invoke(t262413, NM(249), SITE(171885), t262414, uint32_t(1)); }); });
}
// function 166658
Value w19997(const Call& c) { (void)c;     Value c2_102970 = c[0]; 
return Value(!truthy(get(c2_102970, NM(1878), SITE(171910))));
}
// bark 166665
Value w20002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102978 = c[0]; Value t_102979 = c[1]; 
return glue({TX(17780), ({ const Value t262449[] = {({ const Value t262453 = ({ Value t262451; t262451 = ({ const Value t262452 = element(G.RIVALS_4455, id_102978); if (t262452.none()) goto L262450; get(t262452, NM(97), SITE(171913)); }); L262450: t262451; }); truthy(t262453) ? t262453 : TX(26); })}; call(G.h3_5297, undefined, t262449, uint32_t(1)); }), TX(17781), ({ const Value t262454[] = {t_102979}; call(G.h3_5297, undefined, t262454, uint32_t(1)); }), TX(4684)});
}
// home 166708
Value w20020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103015 = c[0]; 
Value s2_103016 = get(self, NM(64), SITE(171995)); Value now4_103017 = f4976(s2_103016); Value car3_103018 = get(now4_103017, NM(912), SITE(171996)); Value q2_103019 = get(self, NM(3907), SITE(171997)); Value out9_103020 = listed({(truthy(({ const Value t262541 = q2_103019; !truthy(t262541) ? t262541 : Value(({ Value t262540 = get(q2_103019, NM(1849), SITE(172001)); equal(t262540, get(s2_103016, NM(1849), SITE(172002))); })); })) ? ({ const Value t262538 = self; ({ const Value t262539[] = {get(q2_103019, NM(179), SITE(171998)), get(q2_103019, NM(1997), SITE(171999)), listed({TX(2926)})}; invoke(t262538, NM(851), SITE(172000), t262539, uint32_t(3)); }); }) : TX(26)), ({ const Value t262542 = self; invoke(t262542, NM(2024), SITE(172003), nullptr, uint32_t(0)); })});
Value fresh4_103021 = ({ const Value t262543 = get(now4_103017, NM(2100), SITE(172004)); !truthy(t262543) ? t262543 : Value(!truthy(get(get(now4_103017, NM(2100), SITE(172005)), NM(1896), SITE(172006)))); });
for (Walk t262544(get(now4_103017, NM(2101), SITE(172007))); t262544.next();) { Value g_103022 = t262544.now();
if ((equal(get(g_103022, NM(9), SITE(172008)), TX(857)) && !truthy(fresh4_103021))) {
(void)({ const Value t262545 = out9_103020; ({ const Value t262546[] = {Value((less(lengthOf(get(g_103022, NM(60), SITE(172009)), SITE(172010)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(17816), ({ const Value t262547 = self; ({ const Value t262548[] = {g_103022}; invoke(t262547, NM(3913), SITE(172011), t262548, uint32_t(1)); }); }), TX(17794), ({ const Value t262549[] = {get(g_103022, NM(1888), SITE(172012))}; call(G.h3_5297, undefined, t262549, uint32_t(1)); }), TX(17817), ({ const Value t262550[] = {get(g_103022, NM(60), SITE(172013))}; call(G.h3_5297, undefined, t262550, uint32_t(1)); }), TX(17818), ({ const Value t262553 = ({ const Value t262551 = get(g_103022, NM(1902), SITE(172014)); ({ const Value t262552[] = {Value(function(w20021, "", 1, {self}, 2))}; invoke(t262551, NM(41), SITE(172015), t262552, uint32_t(1)); }); }); ({ const Value t262554[] = {TX(26)}; invoke(t262553, NM(42), SITE(172016), t262554, uint32_t(1)); }); }), TX(17763)})}; invoke(t262545, NM(292), SITE(172017), t262546, uint32_t(3)); }); });
}
}
if (truthy(get(now4_103017, NM(2100), SITE(172018)))) {
if (truthy(fresh4_103021)) { (void)({ const Value t262555 = out9_103020; ({ Arr* t262556 = array(4); t262556->push(Value(1.0)); t262556->push(Value(0.0)); t262556->push(({ const Value t262557 = get(self, NM(2295), SITE(172019)); ({ const Value t262558[] = {get(now4_103017, NM(2100), SITE(172020))}; invoke(t262557, NM(1698), SITE(172021), t262558, uint32_t(1)); }); })); spread(t262556, ({ const Value t262561 = ({ const Value t262559 = get(now4_103017, NM(2101), SITE(172022)); ({ const Value t262560[] = {Value(function(w20022, "", 1, {}, 2))}; invoke(t262559, NM(4), SITE(172023), t262560, uint32_t(1)); }); }); ({ const Value t262562[] = {Value(function(w20023, "", 1, {now4_103017}, 2))}; invoke(t262561, NM(41), SITE(172024), t262562, uint32_t(1)); }); })); const Value t262556r = invoke(t262555, NM(292), SITE(172025), t262556->a, uint32_t(t262556->n)); keep(t262556); t262556r; }); });
 } else { (void)({ const Value t262563 = out9_103020; ({ const Value t262564[] = {({ const Value t262565 = get(self, NM(2295), SITE(172026)); ({ const Value t262566[] = {get(now4_103017, NM(2100), SITE(172027))}; invoke(t262565, NM(1698), SITE(172028), t262566, uint32_t(1)); }); })}; invoke(t262563, NM(5), SITE(172029), t262564, uint32_t(1)); }); });
 }
}
if (truthy(car3_103018)) {
(void)({ const Value t262567 = out9_103020; ({ const Value t262568[] = {glue({TX(17819), get(car3_103018, NM(1), SITE(172030)), TX(17820), ({ const Value t262569[] = {({ const Value t262570[] = {get(car3_103018, NM(92), SITE(172031))}; call(G.ours2_4421, undefined, t262570, uint32_t(1)); })}; call(G.h3_5297, undefined, t262569, uint32_t(1)); }), TX(15849), ({ const Value t262571[] = {made(SHAPE(1022), {get(car3_103018, NM(92), SITE(172032)), ({ const Value t262572[] = {car3_103018}; call(G.coatOf_4481, undefined, t262572, uint32_t(1)); })})}; call(G.pic_5290, undefined, t262571, uint32_t(1)); }), TX(16700), ({ const Value t262573[] = {get(now4_103017, NM(499), SITE(172033))}; call(G.h3_5297, undefined, t262573, uint32_t(1)); }), (truthy(({ const Value t262579 = ({ const Value t262577 = get(car3_103018, NM(1901), SITE(172035)); truthy(t262577) ? t262577 : Value(looseEqual(get(car3_103018, NM(1923), SITE(172036)), null)); }); truthy(t262579) ? t262579 : Value(!truthy(({ const Value t262578[] = {get(car3_103018, NM(92), SITE(172037))}; call(G.roadable_4478, undefined, t262578, uint32_t(1)); }))); })) ? TX(26) : glue({TX(190), ({ const Value t262574[] = {get(({ Value t262576 = G.FEEL_4519; element(t262576, ({ const Value t262575[] = {car3_103018}; call(G.feelAt_4520, undefined, t262575, uint32_t(1)); })); }), NM(18), SITE(172034))}; call(G.h3_5297, undefined, t262574, uint32_t(1)); }), TX(2700)})), TX(4655), ({ const Value t262580[] = {car3_103018}; call(G.bars4_5303, undefined, t262580, uint32_t(1)); }), TX(4687)})}; invoke(t262567, NM(5), SITE(172038), t262568, uint32_t(1)); }); });
} else {
(void)({ const Value t262581 = out9_103020; ({ const Value t262582[] = {glue({TX(17821), (truthy(lengthOf(get(s2_103016, NM(1376), SITE(172039)), SITE(172040))) ? TX(17822) : TX(17823)), TX(17824)})}; invoke(t262581, NM(5), SITE(172041), t262582, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_103016, NM(1376), SITE(172042)), SITE(172043)), Value(1.0), 1)) {
(void)({ const Value t262583 = out9_103020; ({ const Value t262584[] = {glue({TX(17825), ({ const Value t262589 = ({ const Value t262587 = ({ const Value t262585 = get(s2_103016, NM(1376), SITE(172044)); ({ const Value t262586[] = {Value(function(w20024, "", 1, {car3_103018}, 2))}; invoke(t262585, NM(4), SITE(172045), t262586, uint32_t(1)); }); }); ({ const Value t262588[] = {Value(function(w20025, "", 1, {}, 2))}; invoke(t262587, NM(41), SITE(172046), t262588, uint32_t(1)); }); }); ({ const Value t262590[] = {TX(26)}; invoke(t262589, NM(42), SITE(172047), t262590, uint32_t(1)); }); }), TX(4638)})}; invoke(t262583, NM(5), SITE(172048), t262584, uint32_t(1)); }); });
}
for (Walk t262591(get(now4_103017, NM(2101), SITE(172049))); t262591.next();) { Value g_103028 = t262591.now();
if (!equal(get(g_103028, NM(9), SITE(172050)), TX(857))) {
(void)({ const Value t262592 = out9_103020; ({ const Value t262593[] = {({ const Value t262594 = self; ({ const Value t262595[] = {TX(3790), get(g_103028, NM(1888), SITE(172051)), TX(26), TX(15419), Value(function(w20026, "", 0, {g_103028, self}, 2))}; invoke(t262594, NM(3914), SITE(172052), t262595, uint32_t(5)); }); })}; invoke(t262592, NM(5), SITE(172053), t262593, uint32_t(1)); }); });
}
}
for (Walk t262596(get(now4_103017, NM(2102), SITE(172054))); t262596.next();) { Value d_103030 = t262596.now();
{
Value x_103031 = get(d_103030, NM(1957), SITE(172055));
if (truthy(get(d_103030, NM(840), SITE(172056)))) {
continue;
}
Value rows3_103032 = (truthy(x_103031) ? listed({({ Obj* t262597 = object(2); copyInto(t262597, x_103031); t262597->put(NM(1903), glue({get(d_103030, NM(18), SITE(172057)), TX(2664), get(x_103031, NM(1903), SITE(172058))})); Value{t262597}; })}) : Value(array()));
(void)({ const Value t262598 = out9_103020; ({ const Value t262599[] = {glue({TX(17806), ({ const Value t262602 = ({ const Value t262600 = rows3_103032; ({ const Value t262601[] = {Value(function(w20028, "", 1, {self}, 2))}; invoke(t262600, NM(41), SITE(172059), t262601, uint32_t(1)); }); }); ({ const Value t262603[] = {TX(26)}; invoke(t262602, NM(42), SITE(172060), t262603, uint32_t(1)); }); }), (truthy(lengthOf(get(d_103030, NM(1595), SITE(172078)), SITE(172079))) ? ({ Value t262611 = (truthy(({ Value t262608 = get(self, NM(1797), SITE(172064)); element(t262608, get(d_103030, NM(18), SITE(172065))); })) ? ({ const Value t262606 = ({ const Value t262604 = get(d_103030, NM(1595), SITE(172061)); ({ const Value t262605[] = {Value(function(w20029, "", 1, {self}, 2))}; invoke(t262604, NM(41), SITE(172062), t262605, uint32_t(1)); }); }); ({ const Value t262607[] = {TX(26)}; invoke(t262606, NM(42), SITE(172063), t262607, uint32_t(1)); }); }) : TX(26)); add(t262611, glue({TX(17807), get(d_103030, NM(18), SITE(172066)), TX(17826), (truthy(x_103031) ? (truthy(({ Value t262609 = get(self, NM(1797), SITE(172070)); element(t262609, get(d_103030, NM(18), SITE(172071))); })) ? TX(17827) : glue({lengthOf(get(d_103030, NM(1595), SITE(172067)), SITE(172068)), TX(17828), get(d_103030, NM(18), SITE(172069))})) : glue({get(d_103030, NM(18), SITE(172072)), TX(2664), get(d_103030, NM(2005), SITE(172073))})), TX(17829), (truthy(({ Value t262610 = get(self, NM(1797), SITE(172074)); element(t262610, get(d_103030, NM(18), SITE(172075))); })) ? TX(4649) : TX(4648)), TX(17830)})); }) : (truthy(x_103031) ? TX(26) : glue({TX(17831), get(d_103030, NM(18), SITE(172076)), TX(2664), ({ const Value t262612[] = {get(d_103030, NM(2005), SITE(172077))}; call(G.h3_5297, undefined, t262612, uint32_t(1)); }), TX(4684)}))), TX(4638)})}; invoke(t262598, NM(5), SITE(172080), t262599, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_103017, NM(1171), SITE(172081)), SITE(172082)))) {
(void)({ const Value t262613 = out9_103020; ({ const Value t262614[] = {glue({TX(17806), ({ const Value t262617 = ({ const Value t262615 = get(now4_103017, NM(1171), SITE(172083)); ({ const Value t262616[] = {Value(function(w20030, "", 1, {self}, 2))}; invoke(t262615, NM(41), SITE(172084), t262616, uint32_t(1)); }); }); ({ const Value t262618[] = {TX(26)}; invoke(t262617, NM(42), SITE(172085), t262618, uint32_t(1)); }); }), TX(4638)})}; invoke(t262613, NM(5), SITE(172086), t262614, uint32_t(1)); }); });
}
for (Walk t262619(get(now4_103017, NM(2103), SITE(172087))); t262619.next();) { Value p_103036 = t262619.now();
(void)({ const Value t262620 = out9_103020; ({ const Value t262621[] = {glue({TX(17832), ({ const Value t262622[] = {get(p_103036, NM(1485), SITE(172088))}; call(G.h3_5297, undefined, t262622, uint32_t(1)); }), TX(17781), ({ const Value t262623[] = {get(p_103036, NM(60), SITE(172089))}; call(G.h3_5297, undefined, t262623, uint32_t(1)); }), TX(2661), get(p_103036, NM(921), SITE(172090)), TX(2643), get(p_103036, NM(1355), SITE(172091)), TX(15434), get(p_103036, NM(852), SITE(172092)), TX(15842)})}; invoke(t262620, NM(5), SITE(172093), t262621, uint32_t(1)); }); });
}
(void)({ const Value t262624 = out9_103020; ({ const Value t262625[] = {glue({TX(17833), ({ const Value t262628 = ({ const Value t262626 = get(now4_103017, NM(2105), SITE(172094)); ({ const Value t262627[] = {Value(function(w20031, "", 1, {}, 2))}; invoke(t262626, NM(41), SITE(172095), t262627, uint32_t(1)); }); }); ({ const Value t262629[] = {TX(26)}; invoke(t262628, NM(42), SITE(172096), t262629, uint32_t(1)); }); }), TX(4638)})}; invoke(t262624, NM(5), SITE(172097), t262625, uint32_t(1)); }); });
if (truthy(get(now4_103017, NM(1844), SITE(172098)))) {
(void)({ const Value t262630 = out9_103020; ({ const Value t262631[] = {({ const Value t262632 = get(self, NM(2295), SITE(172099)); ({ const Value t262633[] = {get(now4_103017, NM(1844), SITE(172100))}; invoke(t262632, NM(1844), SITE(172101), t262633, uint32_t(1)); }); })}; invoke(t262630, NM(5), SITE(172102), t262631, uint32_t(1)); }); });
}
if (truthy(({ const bool t262635 = !truthy(({ const Value t262634[] = {s2_103016, TX(2793)}; call(G.hint_6479, undefined, t262634, uint32_t(2)); })); !t262635 ? Value(t262635) : lengthOf(get(s2_103016, NM(1986), SITE(172103)), SITE(172104)); }))) {
(void)({ const Value t262636 = out9_103020; ({ const Value t262637[] = {glue({TX(17834), ({ const Value t262638[] = {get(({ const Value t262639 = get(s2_103016, NM(1986), SITE(172105)); ({ const Value t262640[] = {Value((-1.0))}; invoke(t262639, NM(6), SITE(172106), t262640, uint32_t(1)); }); }), NM(104), SITE(172107))}; call(G.h3_5297, undefined, t262638, uint32_t(1)); }), TX(4684)})}; invoke(t262636, NM(5), SITE(172108), t262637, uint32_t(1)); }); });
}
return made(SHAPE(2784), {glue({TX(17835), get(s2_103016, NM(1849), SITE(172109)), TX(2643), Value(G.WEEKS_4395)}), glue({TX(3463), get(s2_103016, NM(374), SITE(172110))}), ({ const Value t262641 = out9_103020; ({ const Value t262642[] = {TX(26)}; invoke(t262641, NM(42), SITE(172111), t262642, uint32_t(1)); }); }), ({ Value t262649 = ({ const Value t262643 = self; ({ const Value t262644[] = {get(now4_103017, NM(1912), SITE(172112)), get(get(now4_103017, NM(1912), SITE(172113)), NM(1115), SITE(172114))}; invoke(t262643, NM(1912), SITE(172115), t262644, uint32_t(2)); }); }); add(t262649, (truthy(get(now4_103017, NM(2104), SITE(172125))) ? glue({TX(17836), Value((num(({ const Value t262645 = get(self, NM(73), SITE(172116)); ({ const Value t262646[] = {get(now4_103017, NM(2104), SITE(172117))}; invoke(t262645, NM(5), SITE(172118), t262646, uint32_t(1)); }); })) - 1.0)), TX(4652), ({ const Value t262647[] = {get(get(now4_103017, NM(2104), SITE(172119)), NM(1903), SITE(172120))}; call(G.h3_5297, undefined, t262647, uint32_t(1)); }), (truthy(get(get(now4_103017, NM(2104), SITE(172123)), NM(1115), SITE(172124))) ? glue({TX(17716), ({ const Value t262648[] = {get(get(now4_103017, NM(2104), SITE(172121)), NM(1115), SITE(172122))}; call(G.h3_5297, undefined, t262648, uint32_t(1)); }), TX(17702)}) : TX(26)), TX(4687)}) : TX(26))); })});
}
// function 166815
Value w20071(const Call& c) { (void)c;     Value q2_103140 = c[0]; 
return element(q2_103140, 0.0);
}
// function 166868
Value w20106(const Call& c) { (void)c;   const Value main_103189 = c.fn->held_()[0];  Value c2_103199 = c[0]; 
return Value((!equal(c2_103199, main_103189) && !equal(({ Value t263202; t263202 = ({ const Value t263203 = get(c2_103199, NM(904), SITE(172679)); if (t263203.none()) goto L263201; element(t263203, 0.0); }); L263201: t263202; }), TX(15742))));
}
// function 167156
Value w20140(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_5353, undefined, nullptr, uint32_t(0))));
}
// function 167929
Value w20222(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5455, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5439, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 168215
Value w20270(const Call& c) { (void)c;   const Value k_103361 = c.fn->held_()[0]; const Value on13_103363 = c.fn->held_()[1]; const Value q2_103364 = c.fn->held_()[2];  const Value t264051 = listOf(c[0]); Value v_103365 = element(t264051, 0.0); Value n3_103366 = element(t264051, 1.0); Value i_103367 = c[1]; 
return glue({TX(18088), k_103361, TX(18089), v_103365, TX(4686), (equal(v_103365, on13_103363) ? TX(2400) : TX(26)), TX(13696), Value(equal(v_103365, on13_103363)), TX(18090), ({ const Value t264052 = q2_103364; ({ const Value t264053[] = {i_103367}; invoke(t264052, NM(274), SITE(173467), t264053, uint32_t(1)); }); }), TX(4652), n3_103366, TX(4687)});
}
// padPut 168301
Value w20329(const Call& c) { Globals& G = *now_; (void)c;     Value o_103463 = c[0]; 
Value c2_103464 = ({ Obj* t264443 = object(3); copyInto(t264443, ({ const Value t264444 = G.store4_4149; ({ const Value t264445[] = {TX(84), Value(object())}; invoke(t264444, NM(159), SITE(173840), t264445, uint32_t(2)); }); })); copyInto(t264443, o_103463); t264443->put(NM(150), Value(2.0)); Value{t264443}; }); Value base9_103465 = ({ const Value t264446[] = {get(c2_103464, NM(2339), SITE(173841)), ({ const Value t264447[] = {c2_103464}; call(G.feet2_5494, undefined, t264447, uint32_t(1)); })}; call(G.layout3_4359, undefined, t264446, uint32_t(2)); });
if (truthy(get(c2_103464, NM(41), SITE(173842)))) {
(void)({ const Value t264454 = ({ const Value t264448 = global(NM(2), SITE(173843)); ({ const Value t264449[] = {({ const Value t264452 = ({ const Value t264450 = global(NM(2), SITE(173844)); ({ const Value t264451[] = {get(c2_103464, NM(41), SITE(173845))}; invoke(t264450, NM(3), SITE(173846), t264451, uint32_t(1)); }); }); ({ const Value t264453[] = {Value(function(w20330, "", 1, {base9_103465}, 2))}; invoke(t264452, NM(4), SITE(173847), t264453, uint32_t(1)); }); })}; invoke(t264448, NM(1066), SITE(173848), t264449, uint32_t(1)); }); }); set(c2_103464, NM(41), t264454, SITE(173849)); t264454; });
}
(void)({ const Value t264455 = G.store4_4149; ({ const Value t264456[] = {TX(84), c2_103464}; invoke(t264455, NM(162), SITE(173850), t264456, uint32_t(2)); }); });
(void)f5871();
return undefined;
}
// controls 168356
Value w20341(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t264503[] = {made(SHAPE(2801), {({ Obj* t264504 = object(2); copyInto(t264504, G.CONTROLS_5330); copyInto(t264504, ({ const Value t264505[] = {get(G.S36_5332, NM(2314), SITE(173875)), G.TOUCH_5500}; call(G.only_5501, undefined, t264505, uint32_t(2)); })); Value{t264504}; })})}; call(G.put5_5497, undefined, t264503, uint32_t(1)); });
(void)({ const Value t264506 = G.store4_4149; ({ const Value t264507[] = {TX(84), Value(object())}; invoke(t264506, NM(162), SITE(173876), t264507, uint32_t(2)); }); });
(void)f5871();
(void)f5853();
return undefined;
}
// function 168463
Value w20371(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t264806 = G.pa_5314; ({ const Value t264807[] = {Value(2.0), TX(17987)}; invoke(t264806, NM(949), SITE(174133), t264807, uint32_t(2)); }); });
}
// function 168623
Value w20381(const Call& c) { (void)c;      
return f5854(TX(2928), undefined);
}
// venue 168802
Value w20409(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_5511;
}
// level 168803
Value w20411(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5332, NM(401), SITE(174212));
}
// anim 168808
Value w20418(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5332, NM(1016), SITE(174241)), NM(2322), SITE(174242));
}
// function 169784
Value w20526(const Call& c) { (void)c;     Value w_103636 = c[0]; 
Value f3_103637 = ({ const Value t265317[] = {TX(18530), glue({TX(18531), ({ const Value t265318[] = {add(add(TX(18532), w_103636), TX(18533)), TX(13119)}; construct(global(NM(3130), SITE(174625)), t265318, uint32_t(2)); }), TX(76)}), made(SHAPE(2811), {w_103636})}; construct(global(NM(3950), SITE(174626)), t265317, uint32_t(3)); });
(void)({ const Value t265319 = get(global(NM(3949), SITE(174627)), NM(3866), SITE(174628)); ({ const Value t265320[] = {f3_103637}; invoke(t265319, NM(437), SITE(174629), t265320, uint32_t(1)); }); });
return ({ const Value t265321 = f3_103637; invoke(t265321, NM(544), SITE(174630), nullptr, uint32_t(0)); });
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)f73, "shadows.js:44 carLies"},
{(const void*)w106, "germanykit.js:18 dimBox"},
{(const void*)f139, "waterface.js:8 at14"},
{(const void*)f300, "road.js:138 again3"},
{(const void*)f330, "road.js:25 placeName"},
{(const void*)f370, "road.js:166 height"}, {(const void*)w370, "road.js:166 height"},
{(const void*)w502, "figure.js:157 function"},
{(const void*)w527, "figure.js:195 bread"},
{(const void*)f616, "fauna.js:156 headAt"},
{(const void*)w636, "fauna.js:195 function"},
{(const void*)w710, "roadyard.js:18 function"},
{(const void*)w787, "roadstop.js:56 function"},
{(const void*)w823, "restplace.js:44 function"},
{(const void*)w944, "stationlocal.js:109 function"},
{(const void*)w965, "stationlocal.js:121 function"},
{(const void*)g1080, "stationwild.js:24 function"}, {(const void*)w1080, "stationwild.js:24 function"},
{(const void*)g1137, "stationwild.js:53 function"}, {(const void*)w1137, "stationwild.js:53 function"},
{(const void*)w1148, "stationwild.js:55 function"},
{(const void*)w1186, "stationwild.js:64 function"},
{(const void*)g1324, "stationmoonrest.js:44 function"}, {(const void*)w1324, "stationmoonrest.js:44 function"},
{(const void*)g1385, "stationmoon.js:30 function"}, {(const void*)w1385, "stationmoon.js:30 function"},
{(const void*)f1520, "carpipes.js:43 line8"},
{(const void*)w1527, "carart.js:1188 function"},
{(const void*)w1551, "carart.js:1235 bezierCurveTo"},
{(const void*)w1577, "carart.js:1299 function"},
{(const void*)w1720, "shopwrecks.js:16 function"},
{(const void*)f1825, "roadpaint.js:60 holes2"},
{(const void*)f1930, "roadview.js:221 at14"},
{(const void*)f1967, "roadview.js:359 rivers"},
{(const void*)w2004, "roadview.js:423 function"},
{(const void*)f2053, "roadview.js:514 dust2"}, {(const void*)w2053, "roadview.js:514 dust2"},
{(const void*)w2061, "roadview.js:529 function"},
{(const void*)f2087, "roadview.js:596 high4"},
{(const void*)f2113, "roadview.js:643 picnic2"},
{(const void*)w2429, "nevadaland.js:125 function"},
{(const void*)f2478, "nevadasights.js:168 X"},
{(const void*)w2556, "africaview.js:91 X"},
{(const void*)f2568, "africaview.js:110 path4"},
{(const void*)w2700, "asiaview.js:394 function"},
{(const void*)f2819, "floridaview.js:90 canal"},
{(const void*)w2833, "floridaview.js:214 function"},
{(const void*)f2908, "floridacity.js:12 tower4"},
{(const void*)w3080, "mooncity.js:172 function"},
{(const void*)f3088, "mooncity.js:179 y"},
{(const void*)f3094, "mooncity.js:184 pools2"},
{(const void*)f3168, "moonsky.js:39 earth"},
{(const void*)w3201, "moonlockview.js:90 function"},
{(const void*)f3252, "dreamview.js:40 r"},
{(const void*)f3316, "japankit.js:169 woods3"},
{(const void*)f3332, "japantokyo.js:12 street5"},
{(const void*)f3340, "japantokyo.js:47 put6"},
{(const void*)f3346, "japantokyo.js:56 skyline4"},
{(const void*)w3353, "japantokyo.js:62 function"},
{(const void*)f3387, "japantokyo.js:138 r"},
{(const void*)w3439, "japantokyo.js:214 function"},
{(const void*)f3475, "japantowns.js:31 posthouse"},
{(const void*)w3492, "japansights.js:39 function"},
{(const void*)f3542, "japanroad.js:14 farwall"},
{(const void*)w3562, "japanview.js:11 function"},
{(const void*)w3642, "gallery.js:21 function"},
{(const void*)f3646, "portal.js:29 mouths"},
{(const void*)w3897, "form3.js:115 function"},
{(const void*)f3907, "form3.js:150 hold2"},
{(const void*)f3908, "form3.js:151 root"},
{(const void*)w3934, "form3.js:180 function"},
{(const void*)w3989, "loose.js:34 function"},
{(const void*)w4038, "meet.js:43 function"},
{(const void*)w4244, "solid.js:22 function"},
{(const void*)w4315, "solid.js:71 function"},
{(const void*)w4321, "solid.js:72 function"},
{(const void*)w4362, "solid.js:117 function"},
{(const void*)w4425, "traffic.js:350 function"},
{(const void*)f4688, "builder.js:34 start3"},
{(const void*)f4745, "story.js:552 answer3"}, {(const void*)w4745, "story.js:552 answer3"},
{(const void*)f4799, "career.js:242 on13"},
{(const void*)f4954, "career.js:830 seasonEnd"},
{(const void*)w4986, "career.js:871 function"},
{(const void*)w4988, "career.js:871 function"},
{(const void*)w5002, "career.js:878 function"},
{(const void*)w5016, "shopcal.js:9 function"},
{(const void*)f5037, "shoprudy.js:10 put6"},
{(const void*)w5075, "shoprudy.js:40 function"},
{(const void*)w5087, "shoprudy.js:50 function"},
{(const void*)f5117, "shopway.js:5 man"}, {(const void*)w5117, "shopway.js:5 man"},
{(const void*)w5123, "shopunder.js:19 function"},
{(const void*)w5184, "shopollie.js:70 function"},
{(const void*)w5300, "shophome.js:57 function"},
{(const void*)w5391, "shopshed.js:145 function"},
{(const void*)f5402, "shopshed.js:169 found"},
{(const void*)w5439, "shopshed.js:219 function"},
{(const void*)f5466, "shopshed.js:250 x"},
{(const void*)w5472, "shopshed.js:254 function"},
{(const void*)f5531, "shoppaint.js:10 passes"},
{(const void*)f5538, "shoppaint.js:32 sheet9"}, {(const void*)w5538, "shoppaint.js:32 sheet9"},
{(const void*)w5642, "shopacts.js:152 function"},
{(const void*)f5652, "shopacts.js:175 make5"},
{(const void*)w5653, "shopacts.js:177 function"},
{(const void*)w5702, "shopdeal.js:91 function"},
{(const void*)w5735, "shopbig.js:31 view"},
{(const void*)w5810, "main.js:49 function"},
{(const void*)w6004, "motion.js:79 ground"},
{(const void*)w6071, "draw.js:112 function"},
{(const void*)w6100, "draw.js:165 function"},
{(const void*)w6129, "draw.js:228 function"},
{(const void*)w6211, "dials2.js:175 live"},
{(const void*)w6267, "dials2.js:320 live"},
{(const void*)w6348, "dials.js:63 line"},
{(const void*)w6370, "dials.js:95 ticks"},
{(const void*)w6398, "dials.js:152 block"},
{(const void*)w6401, "dials.js:156 back"},
{(const void*)w6508, "dials.js:371 back"},
{(const void*)w6589, "trains.js:6 n"},
{(const void*)w6625, "form.js:10 flush"},
{(const void*)w6655, "water.js:41 pick"},
{(const void*)w6679, "waterface.js:29 still2"},
{(const void*)w6779, "germanydom.js:21 function"},
{(const void*)w6953, "germanysights.js:49 storehouses"},
{(const void*)w6969, "germanysights.js:81 bavfarm"},
{(const void*)w7021, "germanysights.js:186 function"},
{(const void*)w7043, "germanyland.js:36 avenue"},
{(const void*)w7106, "germanyregions.js:7 dusk"},
{(const void*)w7111, "germanyregions.js:8 species"},
{(const void*)w7189, "germanylittles.js:109 roadworks"},
{(const void*)w7294, "roadhorn.js:69 function"},
{(const void*)w7359, "roadclose.js:16 tail"},
{(const void*)w7368, "roadclose.js:47 function"},
{(const void*)w7438, "roadhand.js:14 fresh"},
{(const void*)w7499, "traffic.js:49 over"},
{(const void*)w7569, "figure.js:52 pee"},
{(const void*)w7640, "figure.js:123 pray"},
{(const void*)w7661, "fauna.js:11 function"},
{(const void*)w7686, "wildkin.js:11 furry"},
{(const void*)w7717, "nature.js:6 knee"},
{(const void*)w7741, "roadside.js:59 cap4"},
{(const void*)w7825, "stationroom.js:54 busy3"},
{(const void*)w7868, "roadstop.js:128 beside4"},
{(const void*)w7869, "roadstop.js:128 function"},
{(const void*)w7895, "roadstop.js:183 function"},
{(const void*)g7928, "stationlocal.js:29 function"}, {(const void*)w7928, "stationlocal.js:29 function"},
{(const void*)g7996, "stationplays.js:88 function"}, {(const void*)w7996, "stationplays.js:88 function"},
{(const void*)w8081, "stationlife.js:47 still"},
{(const void*)w8121, "stationlife.js:105 z"},
{(const void*)f8202, "stationlife.js:194 deep4"},
{(const void*)w8231, "stationlife.js:235 dark"},
{(const void*)w8259, "stationlife.js:255 stool"},
{(const void*)w8281, "stationlife.js:256 tyre"},
{(const void*)w8286, "stationlife.js:257 skateboard"},
{(const void*)w8456, "carart.js:1321 mix4"},
{(const void*)w8541, "shopthings.js:1 turbo"},
{(const void*)w8622, "roadage.js:131 mouth"},
{(const void*)w8690, "cloudpaint.js:163 function"},
{(const void*)w8790, "wild.js:33 step"},
{(const void*)w8834, "wild.js:112 breath"},
{(const void*)f9085, "shopwrecks.js:116 at14"},
{(const void*)w9257, "alpssights.js:21 casa"},
{(const void*)w9271, "alpssights.js:42 function"},
{(const void*)w9333, "alpsvillage.js:18 function"},
{(const void*)w9439, "alpsregions.js:44 function"},
{(const void*)f9489, "alpslittles.js:77 disc"},
{(const void*)w9519, "alps.js:81 roof"},
{(const void*)w9555, "nevadaview.js:34 yucca"},
{(const void*)w9636, "nevadaview.js:266 pronghorn"},
{(const void*)w9704, "nevadaland.js:23 share"},
{(const void*)w9874, "nevadasights.js:75 function"},
{(const void*)w9977, "nevadalittles.js:23 flock"},
{(const void*)w10040, "nevadalittles.js:109 oldwreck"},
{(const void*)w10136, "nevadacity.js:51 function"},
{(const void*)w10146, "nevadacity.js:77 neonyard"},
{(const void*)w10482, "stalls.js:18 function"},
{(const void*)w10546, "africamarket.js:38 coconuts"},
{(const void*)w10610, "asiaview.js:51 reed2"},
{(const void*)w10674, "asiaview.js:288 skyscrapers"},
{(const void*)w10746, "asiaplaces.js:9 region"},
{(const void*)w10773, "asiaplaces.js:164 longtails"},
{(const void*)f10816, "asiaplaces.js:203 at14"},
{(const void*)w10895, "africaplaces.js:134 ropebridge"},
{(const void*)w11057, "asiabazaar.js:15 fruit"},
{(const void*)w11131, "asia.js:18 clouds"},
{(const void*)w11162, "asia.js:144 function"},
{(const void*)w11181, "floridaview.js:24 baldcypress"},
{(const void*)w11201, "floridaview.js:57 function"},
{(const void*)w11203, "floridaview.js:63 share3"},
{(const void*)w11205, "floridaview.js:113 planted2"},
{(const void*)w11373, "floridaplaces.js:20 roll3"},
{(const void*)w11451, "floridaplaces.js:206 function"},
{(const void*)w11630, "florida.js:103 species"},
{(const void*)w11633, "florida.js:121 function"},
{(const void*)w11788, "moontown.js:72 lamp5"},
{(const void*)w12025, "moonrest.js:48 room4"},
{(const void*)w12095, "dreamview.js:186 function"},
{(const void*)w12178, "japankit.js:98 ajisai"},
{(const void*)w12195, "japankit.js:119 high2"},
{(const void*)w12216, "japantokyo.js:25 can3"},
{(const void*)f12224, "japantokyo.js:35 W8"},
{(const void*)w12657, "rails.js:25 build"},
{(const void*)w12746, "sites.js:65 speakers"},
{(const void*)w12852, "sites.js:229 function"},
{(const void*)w12905, "close.js:7 constructor"},
{(const void*)w12934, "close.js:40 dir"},
{(const void*)w12999, "moon.js:67 function"},
{(const void*)w13043, "moon.js:104 function"},
{(const void*)f13088, "moon.js:140 at14"}, {(const void*)w13088, "moon.js:140 at14"},
{(const void*)w13152, "moon.js:155 function"},
{(const void*)w13355, "scene.js:20 quad"},
{(const void*)w13453, "scene.js:107 function"},
{(const void*)f13479, "scene.js:126 m3"},
{(const void*)w13485, "scene.js:136 function"},
{(const void*)w13493, "scene.js:144 function"},
{(const void*)w13529, "scene.js:183 function"},
{(const void*)w13565, "scene.js:218 function"},
{(const void*)w13669, "pen.js:36 pipe"},
{(const void*)w13796, "traffic.js:237 nose"},
{(const void*)w13846, "traffic.js:295 nose"},
{(const void*)w13899, "traffic.js:414 first"},
{(const void*)w13982, "traffic.js:549 front"},
{(const void*)w14007, "traffic.js:604 first"},
{(const void*)w14073, "traffic.js:675 back"},
{(const void*)w14284, "street.js:89 bonnet"},
{(const void*)w14355, "icons.js:27 rim3"},
{(const void*)w14463, "cars3.js:381 function"},
{(const void*)w14529, "groupc.js:82 rear"},
{(const void*)w14677, "maker.js:5 constructor"},
{(const void*)w14710, "mirror.js:16 home"},
{(const void*)w14870, "fall.js:35 trail"},
{(const void*)w14966, "view.js:130 function"},
{(const void*)w15069, "clocks.js:286 function"},
{(const void*)w15083, "room.js:9 mix11"},
{(const void*)w15098, "room.js:27 function"},
{(const void*)w15105, "room.js:34 box"},
{(const void*)w15125, "room.js:52 function"},
{(const void*)w15183, "icons.js:3 crank3"},
{(const void*)w15299, "scene.js:87 function"},
{(const void*)w15377, "scene.js:327 hit"},
{(const void*)w15385, "scene.js:355 function"},
{(const void*)w15394, "scene.js:384 function"},
{(const void*)w15573, "strip.js:37 draw"},
{(const void*)w15638, "garage.js:20 function"},
{(const void*)f15694, "rival.js:6 m3"},
{(const void*)w15749, "crowd.js:227 often"},
{(const void*)w15780, "crowd.js:262 deal"},
{(const void*)w15919, "surroundlife.js:124 function"},
{(const void*)w15978, "surroundlife.js:186 function"},
{(const void*)w15999, "surroundlife.js:202 function"},
{(const void*)w16012, "surroundlife.js:209 function"},
{(const void*)w16021, "surroundlife.js:210 function"},
{(const void*)w16180, "surround.js:177 clear"},
{(const void*)w16191, "surround.js:189 function"},
{(const void*)w16304, "station.js:127 function"},
{(const void*)w16386, "radio.js:38 air"},
{(const void*)f16412, "announcer.js:46 at14"},
{(const void*)w16419, "announcer.js:53 function"},
{(const void*)w16606, "venue.js:100 function"},
{(const void*)w16654, "venue.js:154 lies"},
{(const void*)w16857, "rumble.js:10 can"},
{(const void*)w16956, "story.js:179 none"},
{(const void*)w17039, "story.js:325 tease"},
{(const void*)w17076, "story.js:386 none"},
{(const void*)w17307, "career.js:460 b"},
{(const void*)w17441, "career.js:580 function"},
{(const void*)w17462, "career.js:607 level"},
{(const void*)w17465, "career.js:609 price"},
{(const void*)w17480, "career.js:631 skyText"},
{(const void*)w17487, "career.js:652 function"},
{(const void*)w17511, "career.js:849 dials"},
{(const void*)w17567, "career.js:939 function"},
{(const void*)w17639, "career.js:976 function"},
{(const void*)w17752, "shoprudy.js:61 function"},
{(const void*)w17782, "shoprudy.js:72 function"},
{(const void*)w17788, "shoprudy.js:76 pumping"},
{(const void*)f17815, "shopcar.js:41 line8"},
{(const void*)w17926, "shopollie.js:35 covered"},
{(const void*)w17958, "shopollie.js:102 function"},
{(const void*)w18002, "shopollie.js:137 at"},
{(const void*)w18023, "shopollie.js:179 function"},
{(const void*)w18202, "shophome.js:90 function"},
{(const void*)w18255, "shophome.js:135 function"},
{(const void*)w18391, "shopshed.js:156 function"},
{(const void*)w18485, "shoplife.js:26 function"},
{(const void*)w18574, "shoplife.js:56 function"},
{(const void*)w18600, "shopvoice.js:46 function"},
{(const void*)w18623, "shopsound.js:23 duck"},
{(const void*)w18683, "shop.js:45 where"},
{(const void*)w18719, "shop.js:74 function"},
{(const void*)w18786, "shopview.js:26 function"},
{(const void*)w18796, "shopview.js:37 function"},
{(const void*)w18851, "shopdeal.js:81 pushed2"},
{(const void*)w18873, "shopbig.js:9 spot5"},
{(const void*)w18961, "firstplaces.js:68 function"},
{(const void*)w19055, "firstevening.js:68 function"},
{(const void*)w19192, "tin.js:102 block"},
{(const void*)f19279, "weekcard.js:55 one8"},
{(const void*)w19331, "weekcard.js:105 function"},
{(const void*)w19360, "weekcard.js:124 function"},
{(const void*)w19368, "weekcard.js:128 function"},
{(const void*)w19414, "weekcard.js:163 function"},
{(const void*)w19478, "storynear.js:23 sleeve"},
{(const void*)w19541, "storyart.js:66 strip3"},
{(const void*)w19614, "storyart.js:111 live"},
{(const void*)w19643, "storyart.js:121 function"},
{(const void*)w19707, "storyart.js:159 function"},
{(const void*)w19759, "storyart.js:178 over"},
{(const void*)w19783, "storyart.js:188 waltnear"},
{(const void*)w19792, "storyart.js:190 function"},
{(const void*)w19824, "storyart.js:200 function"},
{(const void*)w19867, "storyart.js:215 ricknear"},
{(const void*)w19995, "careerview.js:140 function"},
{(const void*)w19997, "careerview.js:145 function"},
{(const void*)w20002, "careerview.js:148 bark"},
{(const void*)w20020, "careerview.js:170 home"},
{(const void*)w20071, "careerview.js:231 function"},
{(const void*)w20106, "careerview.js:255 function"},
{(const void*)w20140, "main.js:88 function"},
{(const void*)w20222, "main.js:252 function"},
{(const void*)w20270, "main.js:301 function"},
{(const void*)w20329, "main.js:346 padPut"},
{(const void*)w20341, "main.js:357 controls"},
{(const void*)w20371, "main.js:375 function"},
{(const void*)w20381, "main.js:393 function"},
{(const void*)w20409, "main.js:425 venue"},
{(const void*)w20411, "main.js:426 level"},
{(const void*)w20418, "main.js:426 anim"},
{(const void*)w20526, "makerwork.js:6 function"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
