#include "game.hpp"
// stretches 8966
Value f9(Value land2_7607, Value R4_7608, Value road6_7609, Value seed2_7610, Value id_7611, Value L3_7612, Value items_7613) { Globals& G = *now_; 
Value first3_7614 = ({ const Value t123[] = {land2_7607, R4_7608, road6_7609}; call(G.usual_282, undefined, t123, uint32_t(3)); }); Value out10_7615 = listed({made(SHAPE(0), {Value(0.0), first3_7614})}); Value q2_7616 = ({ const Value t127 = ({ const Value t124 = global(NM(51), SITE(86)); ({ const Value t125[] = {({ const Value t126[] = {land2_7607, R4_7608, road6_7609}; call(G.wantOf_281, undefined, t126, uint32_t(3)); })}; invoke(t124, NM(52), SITE(87), t125, uint32_t(1)); }); }); ({ const Value t128[] = {Value(function(w10, "", 1, {}, 2))}; invoke(t127, NM(53), SITE(88), t128, uint32_t(1)); }); }); Value cell3_7617 = element(G.CELL_278, road6_7609);
if (((!truthy(lengthOf(q2_7616, SITE(89))) || !truthy(cell3_7617)) || less(L3_7612, Value(5000.0), 0))) {
return out10_7615;
}

{ Box* k_7626 = box(Value(0.0));
for (bool t129 = false;; t129 = true) { if (t129) { k_7626 = box(k_7626->v); (k_7626->v = Value((num(k_7626->v) + 1.0)));
 } if (!({ double t130 = (num(add(k_7626->v, Value(0.5))) * num(cell3_7617)); (t130 < (num(L3_7612) - 1500.0)); })) break;
{

Value u_7628 = f14(Value(0.0), seed2_7610, id_7611, k_7626); Value what_7629 = null;
for (Walk t131(q2_7616); t131.next();) { const Value t132 = listOf(t131.now()); Value name_7633 = element(t132, 0.0); Value p_7634 = element(t132, 1.0);
if (less((u_7628 = Value(({ Value t133 = u_7628; (num(t133) - (num(p_7634) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_7629 = name_7633);
break;
}
}
}
if (!truthy(what_7629)) {
continue;
}
double from3_7630 = Jmax(1400.0, ({ double t134 = ((num(k_7626->v) * num(cell3_7617)) + 300.0); (t134 + (900.0 * num(f14(Value(1.0), seed2_7610, id_7611, k_7626)))); })); double to_7631 = ({ double t136 = (num(L3_7612) - 1400.0); Jmin(t136, ({ double t135 = (num(k_7626->v) * num(cell3_7617)); (t135 + (num(cell3_7617) * (0.72 + (0.24 * num(f14(Value(2.0), seed2_7610, id_7611, k_7626)))))); })); });
if (((to_7631 - from3_7630) < 1500.0)) {
continue;
}
if (equal(what_7629, TX(24))) {
{
Value x_7635 = Value(from3_7630); bool side7_7636 = less(f14(Value(3.0), seed2_7610, id_7611, k_7626), Value(0.5), 0);
Value l_7637 = Value(array());
while (less(x_7635, Value((to_7631 - 900.0)), 0)) {
{
double e_7638 = Jmin(to_7631, num(({ Value t137 = add(x_7635, Value(1500.0)); add(t137, Value((600.0 * num(f14(add(Value(4.0), lengthOf(l_7637, SITE(90))), seed2_7610, id_7611, k_7626))))); })));
(void)({ const Value t138 = l_7637; ({ const Value t139[] = {listed({x_7635, Value((((to_7631 - e_7638) < 900.0) ? to_7631 : e_7638)), (side7_7636 ? TX(24) : TX(25))})}; invoke(t138, NM(2), SITE(91), t139, uint32_t(1)); }); });
(void)(side7_7636 = !side7_7636);
(void)(x_7635 = element(({ const Value t140 = l_7637; ({ const Value t141[] = {Value((-1.0))}; invoke(t140, NM(54), SITE(92), t141, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t142(l_7637); t142.next();) { const Value t143 = listOf(t142.now()); Value a2_7639 = element(t143, 0.0); Value b_7640 = element(t143, 1.0); Value n3_7641 = element(t143, 2.0);
if (!f11(a2_7639, b_7640, true, items_7613)) {
{
(void)({ const double t144 = 0.0; set(l_7637, NM(55), Value(t144), SITE(93)); t144; });
break;
}
} else {
(void)({ n3_7641; undefined; });
}
}
for (Walk t145(l_7637); t145.next();) { const Value t146 = listOf(t145.now()); Value a2_7642 = element(t146, 0.0); Value n3_7643 = element(t146, 2.0);
(void)({ const Value t147 = out10_7615; ({ const Value t148[] = {made(SHAPE(0), {a2_7642, n3_7643})}; invoke(t147, NM(2), SITE(94), t148, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_7637, SITE(95)))) {
(void)({ const Value t149 = out10_7615; ({ const Value t150[] = {made(SHAPE(0), {element(({ const Value t151 = l_7637; ({ const Value t152[] = {Value((-1.0))}; invoke(t151, NM(54), SITE(96), t152, uint32_t(1)); }); }), 1.0), first3_7614})}; invoke(t149, NM(2), SITE(97), t150, uint32_t(1)); }); });
}
}
} else {
if (f11(Value(from3_7630), Value(to_7631), (!equal(what_7629, TX(26)) && !equal(what_7629, TX(27))), items_7613)) {
(void)({ const Value t153 = out10_7615; ({ const Value t154[] = {made(SHAPE(0), {Value(from3_7630), what_7629}), made(SHAPE(0), {Value(to_7631), first3_7614})}; invoke(t153, NM(2), SITE(98), t154, uint32_t(2)); }); });
}
}
}
} }
return out10_7615;
}
// h4 8971
Value f14(Value e_7632, Value seed2_7610, Value id_7611, Box* k_7626) { Globals& G = *now_; 
return ({ const Value t172[] = {seed2_7610, add(Value(960.0), e_7632), id_7611, k_7626->v}; call(G.hash_259, undefined, t172, uint32_t(4)); });
}
// of3 9739
Value f28(Value l_7719, double n3_7720, Value r_7707) { 
return element(l_7719, double(i32(({ Value t345 = ({ const Value t344[] = {Value(n3_7720)}; call(r_7707, undefined, t344, uint32_t(1)); }); (num(t345) * num(lengthOf(l_7719, SITE(243)))); })) | i32(0.0)));
}
// leg3 10055
Value f57(double d_7914, double s2_7886, double co_7887, bool back5_7882, Value o_7880, double sway2_7894, double hip_7888, Value L3_7890) { 
double swing3_7915 = ((d_7914 > 0.0) ? s2_7886 : (-s2_7886)); double lift6_7916 = (Jmax(0.0, ((d_7914 > 0.0) ? co_7887 : (-co_7887))) * 0.12); double X_7917 = (d_7914 * 0.09); double y_7918 = ((0.05 + lift6_7916) + (((back5_7882 ? 0.045 : (-0.02)) * swing3_7915) * 0.6)); double kx2_7919 = (X_7917 * 1.12); double ky2_7920 = (0.46 + (lift6_7916 * 0.55)); Value bare6_7921 = ({ const Value t623 = get(o_7880, NM(93), SITE(508)); truthy(t623) ? t623 : get(o_7880, NM(94), SITE(509)); });
(void)({ Value t624 = listed({listed({Value(((d_7914 * 0.085) + sway2_7894)), Value((hip_7888 - 0.03))}), listed({Value(kx2_7919), Value(ky2_7920)}), listed({Value(X_7917), Value(y_7918)})}); f54(t624, 0.125, (truthy(bare6_7921) ? get(o_7880, NM(89), SITE(510)) : get(o_7880, NM(97), SITE(511))), L3_7890); });
if (truthy(get(o_7880, NM(93), SITE(512)))) {
(void)({ Value t625 = listed({listed({Value(((d_7914 * 0.085) + sway2_7894)), Value((hip_7888 - 0.03))}), listed({Value(kx2_7919), Value((ky2_7920 + 0.05))})}); f54(t625, 0.15, get(o_7880, NM(97), SITE(513)), L3_7890); });
}
(void)({ Value t627 = listed({listed({Value(X_7917), Value((y_7918 - 0.005))}), listed({Value((X_7917 + (d_7914 * 0.02))), Value(((y_7918 - 0.02) - (back5_7882 ? 0.0 : 0.015)))})}); f54(t627, 0.085, ({ const Value t626 = get(o_7880, NM(162), SITE(514)); truthy(t626) ? t626 : TX(73); }), L3_7890); });
return undefined;
}
// X 11095
Value f140(Value a2_8512, Value x_8500, Box* ox_8510, double m3_8498, Value dir_8499) { 
return add(x_8500, Value(((num(add(a2_8512, ox_8510->v)) * m3_8498) * num(dir_8499))));
}
Value w140(const Call& c) { (void)c; const Value x_8500 = c.fn->held_()[0]; Box* ox_8510 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_8498 = num(c.fn->held_()[2]); const Value dir_8499 = c.fn->held_()[3]; return Value(f140(c[0], x_8500, ox_8510, m3_8498, dir_8499)); }
// gab 18187
Value f298(double a2_9840, double w2_9841, double H6_9842, double R4_9843, Value wall5_9844, Value roof5_9845, Value walls2_9818, Value dim15_9812, Value css12_9805, Value mixc17_9806, Value K_9799, Value o_9803, Value L3_9807, Value c2_9804, Value X_9814, Value Yb_9815, Value x_9800, Value m3_9802, Value y_9801) { 
(void)({ const Value t4136 = walls2_9818; ({ const Value t4137[] = {listed({Value(a2_9840), Value(w2_9841), Value(H6_9842), Value(R4_9843)})}; invoke(t4136, NM(2), SITE(2649), t4137, uint32_t(1)); }); });
(void)({ Value t4138 = listed({listed({Value(a2_9840), Value(0.0)}), listed({Value(a2_9840), Value(H6_9842)}), listed({Value((a2_9840 + (w2_9841 / 2.0))), Value((H6_9842 + R4_9843))}), listed({Value((a2_9840 + w2_9841)), Value(H6_9842)}), listed({Value((a2_9840 + w2_9841)), Value(0.0)})}); f296(t4138, f292(wall5_9844, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807), c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
(void)({ Value t4139 = listed({listed({Value((a2_9840 - 0.5)), Value((H6_9842 - 0.4))}), listed({Value((a2_9840 + (w2_9841 / 2.0))), Value(((H6_9842 + R4_9843) + 0.5))}), listed({Value(((a2_9840 + w2_9841) + 0.5)), Value((H6_9842 - 0.4))}), listed({Value((a2_9840 + (w2_9841 / 2.0))), Value(((H6_9842 + R4_9843) - 0.8))})}); f296(t4139, f293(roof5_9845, K_9799, dim15_9812, css12_9805, mixc17_9806, o_9803, L3_9807), c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
return undefined;
}
// windAt 20886
Value f461(Value s2_10643, Value t_10644, Box* of3_10083, Box* seed2_10028, Box* blend4_10073, Box* REG_10031, Box* find2_10069, Box* EDGE6_10072, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* N8_10046, Box* chapters_10040, Box* build9_10064) { Globals& G = *now_; 
Value W9_10645 = f451(s2_10643, Value(function(w462, "", 1, {}, 2)), blend4_10073, REG_10031, find2_10069, EDGE6_10072, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064); double slow5_10646 = (0.75 + (0.55 * num(({ const Value t5601[] = {seed2_10028->v, Value(81.0), Value(({ double t5602 = (num(s2_10643) / 30000.0); (t5602 + (num(t_10644) * 0.4)); }))}; call(G.noise_260, undefined, t5601, uint32_t(3)); })))); double v_10647 = (num(W9_10645) * (slow5_10646 + (0.18 * num(({ const Value t5603[] = {seed2_10028->v, Value(82.0), Value((num(t_10644) * 220.0))}; call(G.noise_260, undefined, t5603, uint32_t(3)); }))))); double dir_10648 = ({ double t5606 = (250.0 * G.RAD2_797); (t5606 + (num(({ const Value t5604[] = {seed2_10028->v, Value(83.0), Value(({ double t5605 = (num(s2_10643) / 90000.0); (t5605 + (num(t_10644) * 0.12)); }))}; call(G.noise_260, undefined, t5604, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_10647)), Value(dir_10648), Value((num(W9_10645) * slow5_10646))});
}
Value w461(const Call& c) { (void)c; Box* of3_10083 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_10073 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE6_10072 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f461(c[0], c[1], of3_10083, seed2_10028, blend4_10073, REG_10031, find2_10069, EDGE6_10072, here3_10068, journeys9_10038, JOURNEYS_10032, N8_10046, chapters_10040, build9_10064)); }
// inside4 21799
Value f518(Value c2_11097, Value o_11098, Value q2_11099, double m3_11100, Value T5_11101, Value open11_11102) { Globals& G = *now_; 
if (truthy(get(o_11098, NM(583), SITE(4081)))) {
return undefined;
}
Value look7_11103 = get(o_11098, NM(121), SITE(4082)); double id_11104 = double(i32(num(get(o_11098, NM(50), SITE(4083)))) | i32(0.0)); Value air_11105 = ({ const Value t6329 = G.OPEN3_896; ({ const Value t6330[] = {get(o_11098, NM(163), SITE(4084))}; invoke(t6329, NM(58), SITE(4085), t6330, uint32_t(1)); }); }); Value S37_11106 = get(q2_11099, NM(581), SITE(4086)); Value R4_11107 = ({ Value t6331 = G.RIDE_ALONG_895; element(t6331, get(o_11098, NM(163), SITE(4087))); }); Value al_11108 = get(c2_11097, NM(30), SITE(4088));
if (truthy(open11_11102)) {
{
if (!truthy(air_11105)) {
return undefined;
}
(void)({ Value t6333; t6333 = ({ const Value t6334 = R4_11107; if (t6334.none()) goto L6332; ({ const Value t6335[] = {Value(function(w519, "", 2, {Value(id_11104), c2_11097, T5_11101, look7_11103}, 2))}; invoke(t6334, NM(21), SITE(4089), t6335, uint32_t(1)); }); }); L6332: t6333; });
if (truthy(({ const Value t6337 = S37_11106; !truthy(t6337) ? t6337 : ({ const Value t6336 = get(q2_11099, NM(584), SITE(4090)); truthy(t6336) ? t6336 : Value(equal(get(o_11098, NM(163), SITE(4091)), TX(314))); }); }))) {
(void)({ Value t6338 = element(S37_11106, 0.0); Value t6339 = element(S37_11106, 1.0); f517(c2_11097, T5_11101, t6338, t6339, Value(id_11104), look7_11103, made(SHAPE(81), {Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t6342 = ({ const Value t6341 = ({ const bool t6340 = (m3_11100 < 6.0); t6340 ? Value(t6340) : get(q2_11099, NM(584), SITE(4092)); }); truthy(t6341) ? t6341 : Value(equal(get(o_11098, NM(163), SITE(4093)), TX(314))); }); truthy(t6342) ? t6342 : Value(!truthy(get(q2_11099, NM(265), SITE(4094)))); }))) {
return undefined;
}
(void)({ const Value t6343 = c2_11097; invoke(t6343, NM(35), SITE(4095), nullptr, uint32_t(0)); });
(void)({ const Value t6344 = c2_11097; ({ const Value t6345[] = {get(q2_11099, NM(265), SITE(4096))}; invoke(t6344, NM(316), SITE(4097), t6345, uint32_t(1)); }); });
(void)({ const double t6346 = (num(al_11108) * (truthy(get(o_11098, NM(585), SITE(4098))) ? 0.2 : 0.62)); set(c2_11097, NM(30), Value(t6346), SITE(4099)); t6346; });
if (truthy(({ const Value t6347 = R4_11107; !truthy(t6347) ? t6347 : Value(!truthy(air_11105)); }))) {
(void)({ const Value t6348 = R4_11107; ({ const Value t6349[] = {Value(function(w520, "", 2, {Value(id_11104), c2_11097, T5_11101, look7_11103, o_11098}, 2))}; invoke(t6348, NM(21), SITE(4100), t6349, uint32_t(1)); }); });
}
if (truthy(S37_11106)) {
{
if (less(({ const Value t6350[] = {Value(id_11104), Value(57.0)}; call(G.hash_259, undefined, t6350, uint32_t(2)); }), Value(0.35), 0)) {
(void)({ double t6351 = (num(element(S37_11106, 0.0)) - 0.06); double t6352 = (num(element(S37_11106, 1.0)) - 0.03); f517(c2_11097, T5_11101, Value(t6351), Value(t6352), Value((id_11104 + 977.0)), look7_11103, made(SHAPE(82), {Value(0.0), get(o_11098, NM(585), SITE(4101))})); });
}
(void)({ Value t6353 = element(S37_11106, 0.0); Value t6354 = element(S37_11106, 1.0); f517(c2_11097, T5_11101, t6353, t6354, Value(id_11104), look7_11103, made(SHAPE(83), {Value(1.0), get(o_11098, NM(585), SITE(4102))})); });
}
}
(void)({ const Value t6355 = c2_11097; invoke(t6355, NM(40), SITE(4103), nullptr, uint32_t(0)); });
return undefined;
}
// wrench 27896
Value w674(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value line8_11916 = c.fn->held_()[3]; const Value c2_11912 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
return ({ Value t8717 = listed({listed({Value((num(x_11923) - 0.02)), Value((num(y_11924) - 0.03))}), listed({add(x_11923, Value(0.2)), add(y_11924, Value(0.1))})}); f619(t8717, 0.045, ({ const Value t8716[] = {TX(490)}; call(tint4_11915, undefined, t8716, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
}
// accordion 27944
Value w687(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_11920 = c.fn->held_()[0]; const Value L3_11911 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3];   
Value a2_11977 = listed({add(element(S37_11920, 0.0), Value(0.06)), Value((num(element(S37_11920, 1.0)) - 0.44))}); Value W9_11978 = ({ const Value t8779[] = {Value(0.18), Value(({ Value t8780 = element(L3_11911, 0.0); (num(t8780) - num(element(a2_11977, 0.0))); }))}; call(G.max2_1068, undefined, t8779, uint32_t(2)); });
{ double i_11979 = 0.0;
for (; (i_11979 < 5.0); (i_11979 = (i_11979 + 1.0))) {
(void)({ Value t8785 = ({ Value t8783 = add(element(a2_11977, 0.0), Value(0.06)); add(t8783, Value((({ double t8782 = i_11979; (t8782 * (num(W9_11978) - 0.06)); }) / 5.0))); }); Value t8786 = add(element(a2_11977, 1.0), Value(0.02)); double t8787 = ((num(W9_11978) - 0.06) / 5.0); f618(t8785, t8786, t8787, 0.3, ({ const Value t8784[] = {(truthy(double(i32(i_11979) & i32(1.0))) ? TX(508) : TX(509))}; call(tint4_11915, undefined, t8784, uint32_t(1)); }), Value(false), area5_11918); });
} }
(void)({ Value t8789 = element(a2_11977, 0.0); Value t8790 = element(a2_11977, 1.0); f618(t8789, t8790, 0.08, 0.34, ({ const Value t8788[] = {TX(84)}; call(tint4_11915, undefined, t8788, uint32_t(1)); }), undefined, area5_11918); });
(void)({ Value t8792 = add(element(a2_11977, 0.0), W9_11978); Value t8793 = element(a2_11977, 1.0); f618(t8792, t8793, 0.08, 0.34, ({ const Value t8791[] = {TX(84)}; call(tint4_11915, undefined, t8791, uint32_t(1)); }), undefined, area5_11918); });
return undefined;
}
// function 31974
Value w838(const Call& c) { (void)c;     Value v_13157 = c[0]; 
return Value((num(v_13157) * 0.86));
}
// glow 32903
Value w907(const Call& c) { (void)c;   const Value css12_13539 = c.fn->held_()[0]; const Value L3_13541 = c.fn->held_()[1];  Value t13916 = c[0]; if (t13916.undef()) t13916 = Value(1.0); Value al_13554 = t13916; 
return ({ const Value t13917[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_13541, NM(223), SITE(8992))))) * num(al_13554)))}; call(css12_13539, undefined, t13917, uint32_t(2)); });
}
// function 33663
Value w955(const Call& c) { (void)c;   const Value K_13683 = c.fn->held_()[0]; const Value r_13697 = c.fn->held_()[1]; const Value i_13684 = c.fn->held_()[2];  Value q2_13752 = c[0]; Value e_13753 = c[1]; 
return ({ const Value t14403 = ({ Value t14402 = get(K_13683, NM(399), SITE(9315)); element(t14402, get(K_13683, NM(400), SITE(9316))); }); ({ const Value t14404[] = {Value(Jmod(num(add(q2_13752, f933(Value(40.0), i_13684))), 1.0)), Value(0.0), ({ const Value t14405 = get(i_13684, NM(454), SITE(9317)); !t14405.none() ? t14405 : Value(200.0); })}; invoke(t14403, NM(934), SITE(9318), t14404, uint32_t(3)); }); });
}
// function 34253
Value w1001(const Call& c) { (void)c;   const Value S37_13963 = c.fn->held_()[0];  Value a2_13970 = c[0]; 
Value p_13971 = ({ const Value t15305 = S37_13963; ({ const Value t15306[] = {TX(857), TX(826), TX(1045), TX(768), TX(67), TX(856)}; invoke(t15305, NM(959), SITE(9794), t15306, uint32_t(6)); }); });
return ({ const Value t15307 = a2_13970; ({ const Value t15308[] = {p_13971, ({ const Value t15309 = S37_13963; ({ const Value t15310[] = {Value(3.0), Value(7.0)}; invoke(t15309, NM(145), SITE(9795), t15310, uint32_t(2)); }); }), made(SHAPE(119), {(equal(p_13971, TX(857)) ? TX(858) : (equal(p_13971, TX(768)) ? TX(717) : ({ 0.0; undefined; })))})}; invoke(t15307, NM(962), SITE(9796), t15308, uint32_t(3)); }); });
}
// function 34336
static Sleeper g1019(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14005 = c[0]; 
Value l_14006 = ({ const Value t15462[] = {S37_14005, Value(function(w1020, "", 1, {}, 2)), Value(2.0)}; call(G.group2_1348, undefined, t15462, uint32_t(3)); });
(void)(co_await Each{({ const Value t15463 = S37_14005; ({ Arr* t15464 = array(1); spread(t15464, ({ const Value t15465 = l_14006; ({ const Value t15466[] = {Value(function(w1021, "", 2, {S37_14005}, 2))}; invoke(t15465, NM(16), SITE(9898), t15466, uint32_t(1)); }); })); const Value t15464r = invoke(t15463, NM(299), SITE(9899), t15464->a, uint32_t(t15464->n)); keep(t15464); t15464r; }); })});
(void)(co_await Each{({ const Value t15467 = element(l_14006, 0.0); ({ const Value t15468[] = {TX(1064), Value(5.0), made(SHAPE(119), {TX(1064)})}; invoke(t15467, NM(962), SITE(9900), t15468, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15469 = element(l_14006, 1.0); ({ const Value t15470[] = {TX(565), Value(3.0)}; invoke(t15469, NM(962), SITE(9901), t15470, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15471 = S37_14005; ({ Arr* t15472 = array(1); spread(t15472, ({ const Value t15473 = l_14006; ({ const Value t15474[] = {Value(function(w1022, "", 1, {}, 2))}; invoke(t15473, NM(16), SITE(9902), t15474, uint32_t(1)); }); })); const Value t15472r = invoke(t15471, NM(299), SITE(9903), t15472->a, uint32_t(t15472->n)); keep(t15472); t15472r; }); })});
(void)(co_await Each{({ const Value t15475 = S37_14005; ({ Arr* t15476 = array(1); spread(t15476, ({ const Value t15477 = l_14006; ({ const Value t15478[] = {Value(function(w1023, "", 1, {}, 2))}; invoke(t15477, NM(16), SITE(9904), t15478, uint32_t(1)); }); })); const Value t15476r = invoke(t15475, NM(299), SITE(9905), t15476->a, uint32_t(t15476->n)); keep(t15476); t15476r; }); })});
(void)(co_await Each{({ const Value t15479 = S37_14005; ({ Arr* t15480 = array(1); spread(t15480, ({ const Value t15481 = l_14006; ({ const Value t15482[] = {Value(function(w1024, "", 1, {}, 2))}; invoke(t15481, NM(16), SITE(9906), t15482, uint32_t(1)); }); })); const Value t15480r = invoke(t15479, NM(299), SITE(9907), t15480->a, uint32_t(t15480->n)); keep(t15480); t15480r; }); })});
co_return undefined;
}
Value w1019(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1019(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34722
static Sleeper g1081(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_14132 = c.fn->held_()[0]; const Value a2_14134 = c.fn->held_()[1];  
while (less(get(t_14132, NM(679), SITE(10476)), Value(0.0), 1)) {
{
(void)({ const Value t16293 = ({ Value t16292 = get(a2_14134, NM(7), SITE(10477)); add(t16292, Value((num(get(a2_14134, NM(144), SITE(10478))) * 0.42))); }); set(t_14132, NM(7), t16293, SITE(10479)); t16293; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1081(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1081(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34789
Value w1097(const Call& c) { (void)c;     Value q2_14162 = c[0]; 
return Value(({ const bool t16429 = true; set(q2_14162, NM(968), Value(t16429), SITE(10576)); t16429; }));
}
// n 35002
Value w1136(const Call& c) { (void)c;     Value S37_14243 = c[0]; 
return ({ const Value t16894 = S37_14243; ({ const Value t16895[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t16894, NM(959), SITE(10906), t16895, uint32_t(3)); }); });
}
// function 35277
static Sleeper g1181(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14336 = c.fn->held_()[0]; const Value i_14341 = c.fn->held_()[1]; const Value r_14340 = c.fn->held_()[2]; const Value v_14339 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17497 = S37_14336; ({ const Value t17498[] = {Value((num(i_14341) * 0.7))}; invoke(t17497, NM(894), SITE(11288), t17498, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17499 = r_14340; ({ const Value t17500[] = {Value(({ double t17501 = (num(get(v_14339, NM(7), SITE(11289))) - 0.2); (t17501 - (num(i_14341) * 0.5)); })), get(v_14339, NM(114), SITE(11290)), made(SHAPE(213), {Value(true), Value(1.1)})}; invoke(t17499, NM(958), SITE(11291), t17500, uint32_t(3)); }); })});
(void)({ const bool t17502 = true; set(r_14340, NM(968), Value(t17502), SITE(11292)); t17502; });
co_return undefined;
}
Value w1181(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1181(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35330
Value w1190(const Call& c) { (void)c;     Value a2_14357 = c[0]; 
return ({ const Value t17667 = a2_14357; ({ const Value t17668[] = {TX(884), Value(1.8), made(SHAPE(210), {Value(1.0)})}; invoke(t17667, NM(962), SITE(11374), t17668, uint32_t(3)); }); });
}
// function 37461
Value w1428(const Call& c) { (void)c;   const Value S37_14975 = c.fn->held_()[0];  Value a2_14982 = c[0]; Value k_14983 = c[1]; 
return ({ const Value t22099 = a2_14982; ({ const Value t22100[] = {({ const Value t22101 = S37_14975; ({ const Value t22102[] = {TX(776), TX(565), TX(856), TX(1030)}; invoke(t22101, NM(959), SITE(14340), t22102, uint32_t(4)); }); }), ({ const Value t22103 = S37_14975; ({ const Value t22104[] = {Value(3.0), Value(6.0)}; invoke(t22103, NM(145), SITE(14341), t22104, uint32_t(2)); }); }), made(SHAPE(119), {(truthy(k_14983) ? ({ 0.0; undefined; }) : ({ const Value t22105 = S37_14975; ({ const Value t22106[] = {({ 0.0; undefined; }), TX(1313)}; invoke(t22105, NM(959), SITE(14342), t22106, uint32_t(2)); }); }))})}; invoke(t22099, NM(962), SITE(14343), t22100, uint32_t(3)); }); });
}
// function 37563
static Sleeper g1451(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15029 = c[0]; 
Value a2_15030 = ({ const Value t22408 = S37_15029; ({ const Value t22409[] = {({ const Value t22410 = S37_15029; ({ const Value t22411[] = {TX(40), TX(815), TX(991)}; invoke(t22410, NM(959), SITE(14524), t22411, uint32_t(3)); }); }), TX(13)}; invoke(t22408, NM(960), SITE(14525), t22409, uint32_t(2)); }); });
(void)({ const Value t22412 = TX(1086); set(a2_15030, NM(58), t22412, SITE(14526)); t22412; });
(void)(co_await Each{({ const Value t22413 = a2_15030; ({ const Value t22414[] = {Value((num(get(S37_15029, NM(7), SITE(14527))) - 1.4)), get(S37_15029, NM(138), SITE(14528)), G.slow2_1360}; invoke(t22413, NM(958), SITE(14529), t22414, uint32_t(3)); }); })});
{ double i_15032 = 0.0;
for (; (i_15032 < 3.0); (i_15032 = (i_15032 + 1.0))) {
{
(void)(co_await Each{({ const Value t22416 = a2_15030; ({ const Value t22417[] = {TX(883), ({ const Value t22418 = S37_15029; ({ const Value t22419[] = {Value(3.0), Value(5.0)}; invoke(t22418, NM(145), SITE(14530), t22419, uint32_t(2)); }); })}; invoke(t22416, NM(962), SITE(14531), t22417, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22420 = a2_15030; ({ const Value t22421[] = {TX(776), Value(2.4)}; invoke(t22420, NM(962), SITE(14532), t22421, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22422 = a2_15030; ({ const Value t22423[] = {({ Value t22426 = get(a2_15030, NM(7), SITE(14533)); add(t22426, ({ const Value t22424 = S37_15029; ({ const Value t22425[] = {Value(0.7), Value(1.2)}; invoke(t22424, NM(145), SITE(14534), t22425, uint32_t(2)); }); })); }), get(S37_15029, NM(138), SITE(14535)), G.slow2_1360}; invoke(t22422, NM(958), SITE(14536), t22423, uint32_t(3)); }); })});
}
} }
Value b_15031 = ({ const Value t22427 = S37_15029; ({ const Value t22428[] = {TX(1048), TX(9)}; invoke(t22427, NM(960), SITE(14537), t22428, uint32_t(2)); }); });
(void)({ const Value t22429 = ({ 0.0; undefined; }); set(b_15031, NM(58), t22429, SITE(14538)); t22429; });
(void)(co_await Each{({ const Value t22430 = b_15031; ({ const Value t22431[] = {add(get(a2_15030, NM(7), SITE(14539)), Value(1.1)), get(S37_15029, NM(138), SITE(14540)), G.slow2_1360}; invoke(t22430, NM(958), SITE(14541), t22431, uint32_t(3)); }); })});
(void)({ const double t22432 = (-1.0); set(b_15031, NM(144), Value(t22432), SITE(14542)); t22432; });
(void)({ const double t22433 = 1.0; set(a2_15030, NM(144), Value(t22433), SITE(14543)); t22433; });
(void)(co_await Each{({ const Value t22434 = S37_15029; ({ const Value t22435[] = {({ const Value t22436 = a2_15030; ({ const Value t22437[] = {TX(1024), Value(4.0)}; invoke(t22436, NM(962), SITE(14544), t22437, uint32_t(2)); }); }), ({ const Value t22438 = b_15031; ({ const Value t22439[] = {TX(212), Value(4.0)}; invoke(t22438, NM(962), SITE(14545), t22439, uint32_t(2)); }); })}; invoke(t22434, NM(299), SITE(14546), t22435, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22440 = b_15031; ({ const Value t22441[] = {TX(885), Value(1.6)}; invoke(t22440, NM(962), SITE(14547), t22441, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22442 = S37_15029; ({ const Value t22443[] = {({ const Value t22444 = a2_15030; ({ const Value t22445[] = {Value(1.0), G.slow2_1360}; invoke(t22444, NM(964), SITE(14548), t22445, uint32_t(2)); }); }), ({ const Value t22446 = b_15031; ({ const Value t22447[] = {Value(1.0), G.slow2_1360}; invoke(t22446, NM(964), SITE(14549), t22447, uint32_t(2)); }); })}; invoke(t22442, NM(299), SITE(14550), t22443, uint32_t(2)); }); })});
co_return undefined;
}
Value w1451(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1451(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39379
Value w1531(const Call& c) { (void)c;   const Value S37_15299 = c.fn->held_()[0];  Value a2_15303 = c[0]; Value i_15304 = c[1]; 
return ({ const Value t24060 = a2_15303; ({ const Value t24061[] = {Value(({ double t24062 = (num(get(S37_15299, NM(7), SITE(15626))) - 2.0); (t24062 + (num(i_15304) * 1.1)); })), get(S37_15299, NM(138), SITE(15627))}; invoke(t24060, NM(958), SITE(15628), t24061, uint32_t(2)); }); });
}
// function 39426
Value w1545(const Call& c) { (void)c;     Value a2_15324 = c[0]; 
return ({ const Value t24165 = a2_15324; ({ const Value t24166[] = {Value(0.0)}; invoke(t24165, NM(964), SITE(15693), t24166, uint32_t(1)); }); });
}
// X 41362
Value f1579(double i_15542, Value g_15525, Value q2_15535) { Globals& G = *now_; 
return ({ Value t24713 = get(g_15525, NM(113), SITE(16185)); add(t24713, Value((truthy(get(q2_15535, NM(484), SITE(16188))) ? (({ double t24712 = (num(({ const Value t24711[] = {get(g_15525, NM(50), SITE(16186)), Value(i_15542)}; call(G.hash_259, undefined, t24711, uint32_t(2)); })) - 0.5); (t24712 * num(get(q2_15535, NM(484), SITE(16187)))); }) * 2.0) : 0.0))); });
}
// spokes 47233
Value f1694(Value st4_16556) { Globals& G = *now_; 
if (truthy(({ const Value t26758 = st4_16556; ({ const Value t26759[] = {TX(1390)}; invoke(t26758, NM(379), SITE(17608), t26759, uint32_t(1)); }); }))) {
return f1697(st4_16556);
}
const Value t26762 = listOf(({ const Value t26760 = st4_16556; ({ const Value t26761[] = {TX(231)}; invoke(t26760, NM(20), SITE(17609), t26761, uint32_t(1)); }); })); Value kind3_16557 = element(t26762, 0.0); Value v_16558 = tail(t26762, 1); Value a2_16559 = ({ const Value t26763 = v_16558; ({ const Value t26764[] = {global(NM(1085), SITE(17610))}; invoke(t26763, NM(16), SITE(17611), t26764, uint32_t(1)); }); }); Value p_16560 = construct(global(NM(396), SITE(17612)), nullptr, uint32_t(0)); Value q2_16561 = construct(global(NM(396), SITE(17613)), nullptr, uint32_t(0));
if (equal(kind3_16557, TX(1500))) {
{
const Value t26765 = listOf(a2_16559); Value n3_16574 = element(t26765, 0.0); Value w0_16575 = element(t26765, 1.0); Value w1_16576 = element(t26765, 2.0); Value t26766 = element(t26765, 3.0); if (t26766.undef()) t26766 = Value(0.0); Value twin_16577 = t26766;
{ double i_16578 = 0.0;
for (; less(Value(i_16578), n3_16574, 0); (i_16578 = (i_16578 + 1.0))) {
{
double t_16579 = (({ double t26768 = i_16578; (t26768 * G.TAU23_1530); }) / num(n3_16574));
for (Walk t26769((truthy(twin_16577) ? listed({Value((-num(twin_16577))), twin_16577}) : listed({Value(0.0)}))); t26769.next();) { Value o_16580 = t26769.now();
{
(void)({ double t26770 = ((num(o_16580) * 0.4) - num(w0_16575)); f1695(p_16560, t_16579, 0.2, Value(t26770), Value(0.95), Value((num(o_16580) - num(w1_16576)))); });
(void)({ Value t26771 = add(Value((num(o_16580) * 0.4)), w0_16575); f1695(p_16560, t_16579, 0.2, t26771, Value(0.95), add(o_16580, w1_16576)); });
}
}
(void)f1695(q2_16561, t_16579, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_16557, TX(1501))) {
{
const Value t26772 = listOf(a2_16559); Value n3_16581 = element(t26772, 0.0); Value t26773 = element(t26772, 1.0); if (t26773.undef()) t26773 = Value(0.0); Value lean5_16582 = t26773;
{ double i_16583 = 0.0;
for (; less(Value(i_16583), n3_16581, 0); (i_16583 = (i_16583 + 1.0))) {
{
double t_16584 = (({ double t26775 = i_16583; (t26775 * G.TAU23_1530); }) / num(n3_16581));
(void)f1695(p_16560, t_16584, 0.22, Value(0.0), Value(0.95), lean5_16582);
if (((Jmod(i_16583, 2.0) == 0.0) || less(n3_16581, Value(9.0), 0))) {
(void)f1695(q2_16561, t_16584, 0.2, Value(0.0), Value(0.95), lean5_16582);
}
}
} }
}
}
if (equal(kind3_16557, TX(1502))) {
{
const Value t26776 = listOf(a2_16559); Value n3_16585 = element(t26776, 0.0); Value t26777 = element(t26776, 1.0); if (t26777.undef()) t26777 = Value(0.98); Value R4_16586 = t26777;
if (less(R4_16586, Value(0.98), 0)) {
{
(void)({ const Value t26778 = p_16560; ({ const Value t26779[] = {R4_16586, Value(0.0)}; invoke(t26778, NM(186), SITE(17614), t26779, uint32_t(2)); }); });
(void)({ const Value t26780 = p_16560; ({ const Value t26781[] = {Value(0.0), Value(0.0), R4_16586, Value(0.0), Value(G.TAU23_1530)}; invoke(t26780, NM(195), SITE(17615), t26781, uint32_t(5)); }); });
}
}
{ double i_16587 = 0.0;
for (; less(Value(i_16587), n3_16585, 0); (i_16587 = (i_16587 + 1.0))) {
{
double t_16588 = (({ double t26783 = i_16587; (t26783 * G.TAU23_1530); }) / num(n3_16585));
(void)({ double t26784 = (truthy(Jmod(i_16587, 2.0)) ? 0.13 : (-0.13)); f1695(p_16560, t_16588, 0.13, Value(t26784), R4_16586, Value((truthy(Jmod(i_16587, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_16587, 4.0) == 0.0)) {
(void)f1695(q2_16561, t_16588, 0.1, Value(0.0), R4_16586, Value(0.0));
}
}
} }
return ({ const Value t26785 = global(NM(51), SITE(17616)); ({ const Value t26786[] = {listed({p_16560, q2_16561}), made(SHAPE(330), {R4_16586})}; invoke(t26785, NM(453), SITE(17617), t26786, uint32_t(2)); }); });
}
}
if (equal(kind3_16557, TX(1503))) {
{
const Value t26787 = listOf(a2_16559); Value n3_16589 = element(t26787, 0.0); Value r_16590 = element(t26787, 1.0); Value h4_16591 = element(t26787, 2.0); Value ring7_16592 = element(t26787, 3.0);
if (truthy(ring7_16592)) {
{
(void)({ const Value t26788 = p_16560; ({ const Value t26789[] = {ring7_16592, Value(0.0)}; invoke(t26788, NM(186), SITE(17618), t26789, uint32_t(2)); }); });
(void)({ const Value t26790 = p_16560; ({ const Value t26791[] = {Value(0.0), Value(0.0), ring7_16592, Value(0.0), Value(G.TAU23_1530)}; invoke(t26790, NM(195), SITE(17619), t26791, uint32_t(5)); }); });
}
}
{ double i_16593 = 0.0;
for (; less(Value(i_16593), n3_16589, 0); (i_16593 = (i_16593 + 1.0))) {
{
double t_16594 = (({ double t26793 = i_16593; (t26793 * G.TAU23_1530); }) / num(n3_16589));
(void)({ const Value t26794 = p_16560; ({ const Value t26795[] = {add(Value((num(r_16590) * std::cos(t_16594))), h4_16591), Value((num(r_16590) * std::sin(t_16594)))}; invoke(t26794, NM(186), SITE(17620), t26795, uint32_t(2)); }); });
(void)({ const Value t26796 = p_16560; ({ const Value t26797[] = {Value((num(r_16590) * std::cos(t_16594))), Value((num(r_16590) * std::sin(t_16594))), h4_16591, Value(0.0), Value(G.TAU23_1530)}; invoke(t26796, NM(195), SITE(17621), t26797, uint32_t(5)); }); });
if ((Jmod(i_16593, 2.0) == 0.0)) {
(void)({ double t26798 = (num(r_16590) - num(h4_16591)); f1695(q2_16561, t_16594, t26798, Value(0.0), add(r_16590, h4_16591), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_16557, TX(1504))) {
{
(void)f1672(p_16560, q2_16561, ({ const Value t26799 = st4_16556; ({ const Value t26800[] = {Value(4.0)}; invoke(t26799, NM(231), SITE(17622), t26800, uint32_t(1)); }); }), undefined);
Value plate6_16595 = construct(global(NM(396), SITE(17623)), nullptr, uint32_t(0)); Value hole5_16596 = construct(global(NM(396), SITE(17624)), nullptr, uint32_t(0));
(void)({ const Value t26801 = plate6_16595; ({ const Value t26802[] = {Value(1.0), Value(0.0)}; invoke(t26801, NM(186), SITE(17625), t26802, uint32_t(2)); }); });
(void)({ const Value t26803 = plate6_16595; ({ const Value t26804[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1530)}; invoke(t26803, NM(195), SITE(17626), t26804, uint32_t(5)); }); });
(void)({ const Value t26805 = plate6_16595; invoke(t26805, NM(184), SITE(17627), nullptr, uint32_t(0)); });
(void)f1672(plate6_16595, hole5_16596, element(({ const Value t26808 = ({ const Value t26806 = st4_16556; ({ const Value t26807[] = {Value(4.0)}; invoke(t26806, NM(231), SITE(17628), t26807, uint32_t(1)); }); }); ({ const Value t26809[] = {TX(583)}; invoke(t26808, NM(20), SITE(17629), t26809, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_16560, q2_16561, Value(1.0), plate6_16595});
}
}
if (equal(kind3_16557, TX(239))) {
return f1681(({ const Value t26810 = st4_16556; ({ const Value t26811[] = {Value(5.0)}; invoke(t26810, NM(231), SITE(17630), t26811, uint32_t(1)); }); }));
}
if (equal(kind3_16557, TX(1505))) {
{
const Value t26812 = listOf(a2_16559); Value n3_16597 = element(t26812, 0.0); Value lean5_16598 = element(t26812, 1.0); Value wide4_16599 = element(t26812, 2.0); Value X_16600 = construct(global(NM(396), SITE(17631)), nullptr, uint32_t(0));
{ double i_16601 = 0.0;
for (; less(Value(i_16601), n3_16597, 0); (i_16601 = (i_16601 + 1.0))) {
for (Walk t26814(listed({Value((-num(lean5_16598))), lean5_16598})); t26814.next();) { Value g_16602 = t26814.now();
{
double t_16603 = (({ double t26815 = i_16601; (t26815 * G.TAU23_1530); }) / num(n3_16597));
(void)({ const Value t26816 = X_16600; ({ const Value t26817[] = {Value((0.26 * std::cos(t_16603))), Value((0.26 * std::sin(t_16603)))}; invoke(t26816, NM(186), SITE(17632), t26817, uint32_t(2)); }); });
(void)({ const Value t26818 = X_16600; ({ const Value t26819[] = {Value((0.9 * std::cos(num(add(Value(t_16603), g_16602))))), Value((0.9 * std::sin(num(add(Value(t_16603), g_16602)))))}; invoke(t26818, NM(185), SITE(17633), t26819, uint32_t(2)); }); });
if ((Jmod(i_16601, 2.0) == 0.0)) {
{
(void)({ const Value t26820 = q2_16561; ({ const Value t26821[] = {Value((0.2 * std::cos(t_16603))), Value((0.2 * std::sin(t_16603)))}; invoke(t26820, NM(186), SITE(17634), t26821, uint32_t(2)); }); });
(void)({ const Value t26822 = q2_16561; ({ const Value t26823[] = {Value((0.92 * std::cos(num(add(Value(t_16603), g_16602))))), Value((0.92 * std::sin(num(add(Value(t_16603), g_16602)))))}; invoke(t26822, NM(185), SITE(17635), t26823, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_16600, q2_16561, Value(1.0), null, wide4_16599});
}
}
if (equal(kind3_16557, TX(1506))) {
{
(void)({ const Value t26824 = p_16560; ({ const Value t26825[] = {Value(0.55), Value(0.0)}; invoke(t26824, NM(186), SITE(17636), t26825, uint32_t(2)); }); });
(void)({ const Value t26826 = p_16560; ({ const Value t26827[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU23_1530)}; invoke(t26826, NM(195), SITE(17637), t26827, uint32_t(5)); }); });
(void)f1695(p_16560, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1695(p_16560, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1695(q2_16561, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_16557, TX(1507))) {
{
{ double i_16604 = 0.0;
for (; (i_16604 < 3.0); (i_16604 = (i_16604 + 1.0))) {
(void)f1695(p_16560, (({ double t26829 = i_16604; (t26829 * G.TAU23_1530); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f1695(q2_16561, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t26830 = p_16560; ({ const Value t26831[] = {Value(0.17), Value(0.0)}; invoke(t26830, NM(186), SITE(17638), t26831, uint32_t(2)); }); });
(void)({ const Value t26832 = p_16560; ({ const Value t26833[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU23_1530)}; invoke(t26832, NM(195), SITE(17639), t26833, uint32_t(5)); }); });
return listed({p_16560, q2_16561, Value((equal(kind3_16557, TX(1503)) ? (truthy(element(a2_16559, 3.0)) ? 2.0 : (less(element(a2_16559, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// weatherOn 53061
Value f1858(Value world_18162, Value here3_18163, Value L3_18164, Value time_18165, Value s2_18166) { Globals& G = *now_; 
Value W9_18167 = get(world_18162, NM(436), SITE(19935));
if ((!truthy(get(world_18162, NM(521), SITE(19936))) || !truthy(({ Value t30363; t30363 = ({ const Value t30364 = W9_18167; if (t30364.none()) goto L30362; get(t30364, NM(1307), SITE(19937)); }); L30362: t30363; })))) {
return null;
}
Value q2_18168 = ({ const Value t30365 = G.views_1732; ({ const Value t30366[] = {world_18162}; invoke(t30365, NM(196), SITE(19938), t30366, uint32_t(1)); }); });
if (!truthy(q2_18168)) {
(void)({ const Value t30367 = G.views_1732; ({ const Value t30368[] = {world_18162, (q2_18168 = ({ const Value t30369[] = {world_18162}; construct(G.View_1735, t30369, uint32_t(1)); }))}; invoke(t30367, NM(199), SITE(19939), t30368, uint32_t(2)); }); });
}
(void)({ const Value t30370 = q2_18168; ({ const Value t30371[] = {here3_18163, L3_18164, time_18165, s2_18166}; invoke(t30370, NM(1225), SITE(19940), t30371, uint32_t(4)); }); });
return q2_18168;
}
// function 55583
Value w1926(const Call& c) { (void)c;   const Value o_18523 = c.fn->held_()[0]; const Value c2_18524 = c.fn->held_()[1];  Value p_18661 = c[0]; Value x_18662 = c[1]; Value y_18663 = c[2]; Value k_18664 = c[3]; 
if (equal(get(p_18661, NM(163), SITE(20450)), TX(257))) {
(void)f1924(p_18661, x_18662, y_18663, k_18664, true, o_18523, c2_18524);
}
return undefined;
}
// col 55855
Value f1932(Value q2_18709, Value K_18681) { Globals& G = *now_; 
return ({ const Value t31600[] = {K_18681, q2_18709}; call(G.tarCol_1860, undefined, t31600, uint32_t(2)); });
}
// function 56018
Value w1960(const Call& c) { (void)c;   const Value z_18863 = c.fn->held_()[0];  Value X_18865 = c[0]; 
return add(z_18863, Value(0.16));
}
// max12 56121
double f1973(Value k_18986, Value M7_18895, Value Q5_18894) { 
double n3_18987 = 0.0;
{ double i_18988 = 0.0;
for (; less(Value(i_18988), M7_18895, 2); (void)(i_18988 = (i_18988 + 8.0))) {
(void)(n3_18987 = ({ double t31982 = n3_18987; Jmax(t31982, num(element(element(Q5_18894, i_18988), k_18986))); }));
} }
return std::ceil((n3_18987 - 0.02));
}
// rimmed 57266
Value f2070(Value K_19728, Value ink2_19729, Value a2_19730) { Globals& G = *now_; 
const Value t33268 = K_19728; needObject(t33268); Value c2_19731 = get(t33268, NM(159), SITE(21456)); Value L3_19732 = get(t33268, NM(191), SITE(21457)); Value css12_19733 = get(t33268, NM(262), SITE(21458)); Value mixc17_19734 = get(t33268, NM(263), SITE(21459)); Value box10_19735 = get(t33268, NM(112), SITE(21460)); Value right_19736 = get(t33268, NM(326), SITE(21461));
if (less(get(L3_19732, NM(226), SITE(21462)), Value(0.02), 0)) {
return ({ const Value t33269[] = {ink2_19729, a2_19730}; call(css12_19733, undefined, t33269, uint32_t(2)); });
}
Value g_19737 = ({ const Value t33270 = c2_19731; ({ const Value t33271[] = {get(box10_19735, NM(7), SITE(21463)), Value(0.0), right_19736, Value(0.0)}; invoke(t33270, NM(294), SITE(21464), t33271, uint32_t(4)); }); }); Value S37_19738 = get(L3_19732, NM(114), SITE(21465));
{ double i_19739 = 0.0;
for (; (i_19739 <= 2.0); (i_19739 = (i_19739 + 1.0))) {
(void)({ const Value t33273 = g_19737; ({ const Value t33274[] = {Value((i_19739 / 2.0)), ({ const Value t33275[] = {({ const Value t33276[] = {ink2_19729, get(L3_19732, NM(261), SITE(21466)), Value(({ Value t33279 = get(L3_19732, NM(226), SITE(21467)); (num(t33279) * num(({ const Value t33277[] = {Value((0.35 + ({ double t33278 = (0.45 * num(S37_19738)); (t33278 * (i_19739 - 1.0)); })))}; call(G.clamp4_255, undefined, t33277, uint32_t(1)); }))); }))}; call(mixc17_19734, undefined, t33276, uint32_t(3)); }), a2_19730}; call(css12_19733, undefined, t33275, uint32_t(2)); })}; invoke(t33273, NM(45), SITE(21468), t33274, uint32_t(2)); }); });
} }
return g_19737;
}
// function 58959
Value w2102(const Call& c) { (void)c;   const double lit7_20212 = num(c.fn->held_()[0]); const Value dark5_20246 = c.fn->held_()[1];  Value v2_20263 = c[0]; 
return Value(({ double t35207 = (num(v2_20263) * lit7_20212); (t35207 * (truthy(dark5_20246) ? 0.8 : 1.12)); }));
}
// r 59629
Value f2170(double n3_20782, Value world_19757, Box* i_20766) { Globals& G = *now_; 
return ({ const Value t36358[] = {get(world_19757, NM(136), SITE(23351)), Value((940.0 + n3_20782)), i_20766->v}; call(G.hash_259, undefined, t36358, uint32_t(3)); });
}
// function 59944
Value w2195(const Call& c) { (void)c;     Value w2_20968 = c[0]; 
return get(w2_20968, NM(223), SITE(23623));
}
// function 60537
Value w2224(const Call& c) { (void)c;     Value q2_21228 = c[0]; Value r_21229 = c[1]; 
return add(q2_21228, element(r_21229, 1.0));
}
// beamOf 58051
Value f2368(Value o_22203, Box* L3_19812, Value world_19757, Box* need3_19820) { Globals& G = *now_; 
return (f2367(o_22203) ? Value(0.0) : ({ const Value t40235[] = {L3_19812->v, ({ const Value t40236[] = {get(world_19757, NM(136), SITE(25645)), Value(991.0), Value(double(i32(num(get(o_22203, NM(50), SITE(25646)))) | i32(0.0)))}; call(G.hash_259, undefined, t40236, uint32_t(3)); }), need3_19820->v}; call(G.driver2_1915, undefined, t40235, uint32_t(3)); }));
}
// X 61887
double f2462(Value x_22609, Box* s2_19778, Box* carX_19786, Box* dz_19768, Box* f3_19776, Value at15_22605) { 
return ({ Value t40655 = add(s2_19778->v, Value((({ double t40650 = (num(x_22609) - num(carX_19786->v)); (t40650 * num(add(Value(21.5), dz_19768->v))); }) / num(f3_19776->v)))); (num(t40655) - num(({ const Value t40654 = ({ Value t40652; t40652 = ({ const Value t40653 = at15_22605; if (t40653.none()) goto L40651; get(t40653, NM(78), SITE(25896)); }); L40651: t40652; }); truthy(t40654) ? t40654 : Value(0.0); }))); });
}
// piste 63623
Value f2503(Value K_22837, Value i_22838, Value T5_22839) { Globals& G = *now_; 
const Value t41090 = K_22837; needObject(t41090); Value c2_22840 = get(t41090, NM(159), SITE(26295)); Value css12_22841 = get(t41090, NM(262), SITE(26296)); Value L3_22842 = get(t41090, NM(191), SITE(26297)); Value R4_22843 = ({ const Value t41091[] = {i_22838}; call(G.runOf_2050, undefined, t41091, uint32_t(1)); }); Value white2_22844 = ({ const Value t41092[] = {K_22837}; call(G.snowy_2037, undefined, t41092, uint32_t(1)); }); Value zs_22845 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_22847 = f2504((-1.0), zs_22845, K_22837, R4_22843); Value r_22848 = f2504(1.0, zs_22845, K_22837, R4_22843);
if ((({ Value t41097 = ({ const Value t41093 = global(NM(14), SITE(26298)); ({ Arr* t41094 = array(1); spread(t41094, ({ const Value t41095 = l_22847; ({ const Value t41096[] = {Value(function(w2506, "", 1, {}, 2))}; invoke(t41095, NM(16), SITE(26299), t41096, uint32_t(1)); }); })); const Value t41094r = invoke(t41093, NM(251), SITE(26300), t41094->a, uint32_t(t41094->n)); keep(t41094); t41094r; }); }); less(t41097, add(get(K_22837, NM(326), SITE(26301)), Value(60.0)), 1); }) || ({ Value t41102 = ({ const Value t41098 = global(NM(14), SITE(26302)); ({ Arr* t41099 = array(1); spread(t41099, ({ const Value t41100 = r_22848; ({ const Value t41101[] = {Value(function(w2507, "", 1, {}, 2))}; invoke(t41100, NM(16), SITE(26303), t41101, uint32_t(1)); }); })); const Value t41099r = invoke(t41098, NM(250), SITE(26304), t41099->a, uint32_t(t41099->n)); keep(t41099); t41099r; }); }); less(t41102, Value((num(get(get(K_22837, NM(112), SITE(26305)), NM(7), SITE(26306))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t41103(listed({l_22847, r_22848})); t41103.next();) { Value q2_22858 = t41103.now();
{ double n3_22859 = 1.0;
for (; ({ double t41105 = n3_22859; less(Value(t41105), lengthOf(q2_22858, SITE(26307)), 0); }); (n3_22859 = (n3_22859 + 1.0))) {
(void)({ Value t41108 = element(q2_22858, n3_22859); ({ const double t41107 = ({ Value t41106 = element(element(q2_22858, n3_22859), 1.0); Jmin(num(t41106), (num(element(element(q2_22858, (n3_22859 - 1.0)), 1.0)) - 0.3)); }); put(t41108, Value(1.0), Value(t41107)); t41107; }); });
} }
}
(void)({ const Value t41109 = c2_22840; invoke(t41109, NM(179), SITE(26308), nullptr, uint32_t(0)); });
(void)({ const Value t41110 = l_22847; ({ const Value t41111[] = {Value(function(w2508, "", 2, {c2_22840}, 2))}; invoke(t41110, NM(21), SITE(26309), t41111, uint32_t(1)); }); });
(void)({ const Value t41114 = ({ const Value t41113 = ({ const Value t41112 = r_22848; invoke(t41112, NM(231), SITE(26310), nullptr, uint32_t(0)); }); invoke(t41113, NM(221), SITE(26311), nullptr, uint32_t(0)); }); ({ const Value t41115[] = {Value(function(w2509, "", 1, {c2_22840}, 2))}; invoke(t41114, NM(21), SITE(26312), t41115, uint32_t(1)); }); });
(void)({ const Value t41116 = c2_22840; invoke(t41116, NM(184), SITE(26313), nullptr, uint32_t(0)); });
Value g_22849 = ({ const Value t41117 = c2_22840; ({ const Value t41118[] = {Value(0.0), element(element(l_22847, 0.0), 1.0), Value(0.0), element(({ const Value t41119 = l_22847; ({ const Value t41120[] = {Value((-1.0))}; invoke(t41119, NM(54), SITE(26314), t41120, uint32_t(1)); }); }), 1.0)}; invoke(t41117, NM(294), SITE(26315), t41118, uint32_t(4)); }); }); Value a2_22850 = (truthy(white2_22844) ? ({ const Value t41121 = K_22837; ({ const Value t41122[] = {get(L3_22842, NM(79), SITE(26316)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L3_22842, NM(292), SITE(26317))))))}; invoke(t41121, NM(263), SITE(26318), t41122, uint32_t(3)); }); }) : ({ const Value t41123 = L3_22842; ({ const Value t41124[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t41123, NM(296), SITE(26319), t41124, uint32_t(1)); }); })); Value b_22851 = (truthy(white2_22844) ? ({ const Value t41125 = K_22837; ({ const Value t41126[] = {a2_22850, get(L3_22842, NM(302), SITE(26320)), Value(0.35)}; invoke(t41125, NM(263), SITE(26321), t41126, uint32_t(3)); }); }) : ({ const Value t41127 = K_22837; ({ const Value t41128[] = {({ const Value t41129 = L3_22842; ({ const Value t41130[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t41129, NM(296), SITE(26322), t41130, uint32_t(1)); }); }), get(L3_22842, NM(302), SITE(26323)), Value(0.3)}; invoke(t41127, NM(263), SITE(26324), t41128, uint32_t(3)); }); }));
(void)({ const Value t41131 = g_22849; ({ const Value t41132[] = {Value(0.0), ({ const Value t41133[] = {({ const Value t41134 = K_22837; ({ const Value t41135[] = {a2_22850, get(L3_22842, NM(79), SITE(26325)), Value((truthy(white2_22844) ? 0.0 : (0.3 * (1.0 - num(get(L3_22842, NM(292), SITE(26326)))))))}; invoke(t41134, NM(263), SITE(26327), t41135, uint32_t(3)); }); })}; call(css12_22841, undefined, t41133, uint32_t(1)); })}; invoke(t41131, NM(45), SITE(26328), t41132, uint32_t(2)); }); });
(void)({ const Value t41136 = g_22849; ({ const Value t41137[] = {Value(1.0), ({ const Value t41138[] = {({ const Value t41139 = K_22837; ({ const Value t41140[] = {b_22851, get(L3_22842, NM(79), SITE(26329)), Value((truthy(white2_22844) ? 0.0 : (0.3 * (1.0 - num(get(L3_22842, NM(292), SITE(26330)))))))}; invoke(t41139, NM(263), SITE(26331), t41140, uint32_t(3)); }); })}; call(css12_22841, undefined, t41138, uint32_t(1)); })}; invoke(t41136, NM(45), SITE(26332), t41137, uint32_t(2)); }); });
(void)({ const Value t41141 = g_22849; set(c2_22840, NM(27), t41141, SITE(26333)); t41141; });
(void)({ const Value t41142 = c2_22840; invoke(t41142, NM(181), SITE(26334), nullptr, uint32_t(0)); });
if (truthy(white2_22844)) {
{
(void)({ const Value t41143 = c2_22840; invoke(t41143, NM(179), SITE(26335), nullptr, uint32_t(0)); });
{ Box* u_22863 = box(Value((-3.0)));
for (bool t41144 = false;; t41144 = true) { if (t41144) { u_22863 = box(u_22863->v); (u_22863->v = Value((num(u_22863->v) + 1.0)));
 } if (!less(u_22863->v, Value(3.0), 2)) break;
(void)({ const Value t41147 = ({ const Value t41145 = zs_22845; ({ const Value t41146[] = {Value(0.0), Value(9.0)}; invoke(t41145, NM(231), SITE(26336), t41146, uint32_t(2)); }); }); ({ const Value t41148[] = {Value(function(w2510, "", 2, {R4_22843, Value(reinterpret_cast<uint64_t>(u_22863), 0), c2_22840, K_22837}, 2))}; invoke(t41147, NM(21), SITE(26337), t41148, uint32_t(1)); }); });
} }
(void)({ const Value t41152 = ({ const Value t41149[] = {({ const Value t41150 = K_22837; ({ const Value t41151[] = {get(L3_22842, NM(79), SITE(26338)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L3_22842, NM(292), SITE(26339))))))}; invoke(t41150, NM(263), SITE(26340), t41151, uint32_t(3)); }); }), Value(0.3)}; call(css12_22841, undefined, t41149, uint32_t(2)); }); set(c2_22840, NM(178), t41152, SITE(26341)); t41152; });
(void)({ const double t41153 = 0.8; set(c2_22840, NM(182), Value(t41153), SITE(26342)); t41153; });
(void)({ const Value t41154 = c2_22840; invoke(t41154, NM(183), SITE(26343), nullptr, uint32_t(0)); });
}
}
for (Walk t41155(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t41155.next();) { Value z_22867 = t41155.now();
for (Walk t41156(listed({Value((-1.0)), Value(1.0)})); t41156.next();) { Value d_22868 = t41156.now();
{
Value P15_22869 = ({ const Value t41157[] = {K_22837, ({ Value t41162 = ({ const Value t41158 = R4_22843; ({ const Value t41159[] = {z_22867}; invoke(t41158, NM(113), SITE(26344), t41159, uint32_t(1)); }); }); add(t41162, Value((num(d_22868) * ((num(({ const Value t41160 = R4_22843; ({ const Value t41161[] = {z_22867}; invoke(t41160, NM(4), SITE(26345), t41161, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_22867, get(i_22838, NM(136), SITE(26346))}; call(G.at4_2036, undefined, t41157, uint32_t(4)); });
(void)({ const Value t41163 = P15_22869; ({ const Value t41164[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_22844) ? (less(d_22868, Value(0.0), 1) ? G.RED9_2031 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P15_22869, NM(264), SITE(26347))))))}; invoke(t41163, NM(275), SITE(26348), t41164, uint32_t(3)); }); });
}
}
}
bool lateRun_22852 = (Jmod(Jmod(num(({ Value t41165 = get(get(K_22837, NM(149), SITE(26349)), NM(376), SITE(26350)); add(t41165, Value(double(i32((num(get(get(K_22837, NM(151), SITE(26351)), NM(152), SITE(26352))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_22853 = (((less(get(L3_22842, NM(223), SITE(26353)), Value(0.3), 1) && lateRun_22852) && less(get(K_22837, NM(132), SITE(26354)), Value(16.0), 1)) && less(get(K_22837, NM(132), SITE(26355)), Value(21.6), 0));
if (truthy(({ const Value t41166 = white2_22844; !truthy(t41166) ? t41166 : Value(night11_22853); }))) {
for (Walk t41167(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t41167.next();) { Value z_22870 = t41167.now();
{
Value P15_22871 = ({ const Value t41168[] = {K_22837, Value((({ Value t41173 = ({ const Value t41169 = R4_22843; ({ const Value t41170[] = {z_22870}; invoke(t41169, NM(113), SITE(26356), t41170, uint32_t(1)); }); }); (num(t41173) - (num(({ const Value t41171 = R4_22843; ({ const Value t41172[] = {z_22870}; invoke(t41171, NM(4), SITE(26357), t41172, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_22870, Value(3.0)}; call(G.at4_2036, undefined, t41168, uint32_t(4)); });
(void)({ const Value t41174 = P15_22871; ({ const Value t41175[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t41174, NM(275), SITE(26358), t41175, uint32_t(3)); }); });
(void)({ const Value t41176 = P15_22871; ({ const Value t41177[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t41176, NM(286), SITE(26359), t41177, uint32_t(5)); }); });
(void)({ const Value t41178 = P15_22871; ({ const Value t41179[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t41178, NM(288), SITE(26360), t41179, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t41181 = ({ const Value t41180 = white2_22844; !truthy(t41180) ? t41180 : Value(less(get(L3_22842, NM(223), SITE(26361)), Value(0.3), 1)); }); !truthy(t41181) ? t41181 : Value(!night11_22853); }))) {
{
Value a3_22872 = ({ const Value t41182[] = {K_22837, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_466, undefined, t41182, uint32_t(4)); }); double z_22873 = (150.0 + ((130.0 * num(add(get(a3_22872, NM(7), SITE(26362)), Value(1.0)))) / 2.0)); Value P15_22874 = ({ const Value t41183[] = {K_22837, add(({ const Value t41184 = R4_22843; ({ const Value t41185[] = {Value(z_22873)}; invoke(t41184, NM(113), SITE(26363), t41185, uint32_t(1)); }); }), Value(6.0)), Value(z_22873)}; call(G.at4_2036, undefined, t41183, uint32_t(3)); });
(void)({ const Value t41186 = P15_22874; ({ const Value t41187[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED9_2031}; invoke(t41186, NM(112), SITE(26364), t41187, uint32_t(5)); }); });
(void)({ const Value t41188 = P15_22874; ({ const Value t41189[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t41188, NM(112), SITE(26365), t41189, uint32_t(5)); }); });
(void)({ const Value t41190 = P15_22874; ({ const Value t41191[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t41190, NM(112), SITE(26366), t41191, uint32_t(5)); }); });
(void)({ const Value t41192 = P15_22874; ({ const Value t41193[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t41192, NM(286), SITE(26367), t41193, uint32_t(5)); }); });
(void)({ const Value t41194 = P15_22874; ({ const Value t41195[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t41194, NM(288), SITE(26368), t41195, uint32_t(5)); }); });
}
}
if (truthy(white2_22844)) {
{
if ((less(get(L3_22842, NM(377), SITE(26369)), Value(0.0), 1) || night11_22853)) {
{ Box* j_22875 = box(Value(15.0));
for (bool t41196 = false;; t41196 = true) { if (t41196) { j_22875 = box(j_22875->v); (j_22875->v = Value((num(j_22875->v) - 1.0)));
 } if (!less(j_22875->v, Value(0.0), 3)) break;
{
double u_22877 = Jmod(num(({ double t41198 = ({ Value t41197 = get(K_22837, NM(153), SITE(26370)); (num(t41197) / (40.0 + (26.0 * num(f2511(1.0, i_22838, j_22875))))); }); add(Value(t41198), f2511(2.0, i_22838, j_22875)); })), 1.0); double z_22878 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_22877)))); double f3_22879 = ({ double t41200 = ({ Value t41199 = get(K_22837, NM(153), SITE(26371)); (num(t41199) * (1.1 + (0.5 * num(f2511(3.0, i_22838, j_22875))))); }); (t41200 + (6.0 * num(f2511(4.0, i_22838, j_22875)))); }); Value w_22880 = ({ const Value t41201 = R4_22843; ({ const Value t41202[] = {Value(z_22878)}; invoke(t41201, NM(4), SITE(26372), t41202, uint32_t(1)); }); }); Value X_22881 = ({ Value t41205 = ({ const Value t41203 = R4_22843; ({ const Value t41204[] = {Value(z_22878)}; invoke(t41203, NM(113), SITE(26373), t41204, uint32_t(1)); }); }); add(t41205, Value((num(w_22880) * ((0.22 * std::sin(f3_22879)) + (0.22 * (num(f2511(5.0, i_22838, j_22875)) - 0.5)))))); }); double m3_22882 = ({ Value t41206 = get(K_22837, NM(201), SITE(26374)); (num(t41206) / num(add(Value(z_22878), get(K_22837, NM(313), SITE(26375))))); }); double s2_22883 = ((1.72 * m3_22882) * (less(f2511(6.0, i_22838, j_22875), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_22883 < 1.6)) {
continue;
}
Value x_22884 = ({ const Value t41207 = K_22837; ({ const Value t41208[] = {X_22881, Value(z_22878)}; invoke(t41207, NM(322), SITE(26376), t41208, uint32_t(2)); }); }); Value y_22885 = ({ const Value t41209 = K_22837; ({ const Value t41210[] = {({ const Value t41211 = get(K_22837, NM(79), SITE(26377)); ({ const Value t41212[] = {X_22881, Value(z_22878)}; invoke(t41211, NM(54), SITE(26378), t41212, uint32_t(2)); }); }), Value(z_22878)}; invoke(t41209, NM(323), SITE(26379), t41210, uint32_t(2)); }); }); double lean5_22886 = std::cos(f3_22879);
if (((s2_22883 > 5.0) && (std::fabs(lean5_22886) < 0.55))) {
(void)({ double t41213 = (num(x_22884) - ((Jsign(std::sin(f3_22879)) * s2_22883) * 0.3)); double t41214 = (num(y_22885) - (s2_22883 * 0.08)); Value t41215 = listed({Value(236.0), Value(240.0), Value(244.0)}); f69(c2_22840, Value(t41213), Value(t41214), (s2_22883 * 0.22), t41215, Value(0.4), j_22875->v); });
}
(void)({ const Value t41216[] = {K_22837, x_22884, y_22885, Value(s2_22883), Value(lean5_22886), ({ const Value t41217[] = {({ const Value t41218 = L3_22842; ({ const Value t41219[] = {({ const Value t41220[] = {({ Value t41222 = G.SUITS2_2034; element(t41222, Jmod(num(({ Value t41221 = j_22875->v; add(t41221, get(i_22838, NM(136), SITE(26380))); })), 9.0)); })}; call(G.hex4_2052, undefined, t41220, uint32_t(1)); })}; invoke(t41218, NM(296), SITE(26381), t41219, uint32_t(1)); }); })}; call(css12_22841, undefined, t41217, uint32_t(1)); }), Value(less(f2511(7.0, i_22838, j_22875), Value(0.3), 0))}; call(G.rider3_2051, undefined, t41216, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t41223 = c2_22840; invoke(t41223, NM(179), SITE(26382), nullptr, uint32_t(0)); });
{ double n3_22888 = 0.0;
for (; (n3_22888 <= 60.0); (n3_22888 = (n3_22888 + 1.0))) {
{
double z_22889 = (95.0 * std::exp(((std::log(5.0) * n3_22888) / 60.0))); Value X_22890 = ({ Value t41230 = ({ const Value t41225 = R4_22843; ({ const Value t41226[] = {Value(z_22889)}; invoke(t41225, NM(113), SITE(26383), t41226, uint32_t(1)); }); }); add(t41230, Value(({ double t41229 = (num(({ const Value t41227 = R4_22843; ({ const Value t41228[] = {Value(z_22889)}; invoke(t41227, NM(4), SITE(26384), t41228, uint32_t(1)); }); })) * 0.36); (t41229 * std::sin((n3_22888 * 0.62))); }))); });
(void)({ const Value t41231 = c2_22840; const Value t41232 = element(t41231, (truthy(n3_22888) ? TX(116) : TX(117))); ({ const Value t41233[] = {({ const Value t41234 = K_22837; ({ const Value t41235[] = {X_22890, Value(z_22889)}; invoke(t41234, NM(322), SITE(26385), t41235, uint32_t(2)); }); }), ({ const Value t41236 = K_22837; ({ const Value t41237[] = {({ const Value t41238 = get(K_22837, NM(79), SITE(26386)); ({ const Value t41239[] = {X_22890, Value(z_22889)}; invoke(t41238, NM(54), SITE(26387), t41239, uint32_t(2)); }); }), Value(z_22889)}; invoke(t41236, NM(323), SITE(26388), t41237, uint32_t(2)); }); })}; call(t41232, t41231, t41233, uint32_t(2)); }); });
}
} }
(void)({ const Value t41242 = ({ const Value t41240 = T5_22839; ({ const Value t41241[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t41240, NM(269), SITE(26389), t41241, uint32_t(1)); }); }); set(c2_22840, NM(178), t41242, SITE(26390)); t41242; });
(void)({ const double t41243 = 2.2; set(c2_22840, NM(182), Value(t41243), SITE(26391)); t41243; });
(void)({ const Value t41244 = TX(91); set(c2_22840, NM(176), t41244, SITE(26392)); t41244; });
(void)({ const Value t41245 = c2_22840; invoke(t41245, NM(183), SITE(26393), nullptr, uint32_t(0)); });
if (truthy(({ const Value t41247 = ({ const Value t41246[] = {K_22837}; call(G.out3_2038, undefined, t41246, uint32_t(1)); }); !truthy(t41247) ? t41247 : Value(less(get(L3_22842, NM(377), SITE(26394)), Value(0.0), 1)); }))) {
{ double j_22891 = 0.0;
for (; (j_22891 < 5.0); (j_22891 = (j_22891 + 1.0))) {
{
double u_22892 = Jmod(({ double t41251 = (num(get(K_22837, NM(153), SITE(26395))) / 48.0); (t41251 + (({ double t41250 = j_22891; (t41250 + (0.8 * num(({ const Value t41249[] = {Value(j_22891), get(i_22838, NM(136), SITE(26396))}; call(G.hash_259, undefined, t41249, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_22893 = (60.0 * (1.0 - u_22892)); double z_22894 = (95.0 * std::exp(((std::log(5.0) * n3_22893) / 60.0))); Value X_22895 = ({ Value t41256 = ({ const Value t41252 = R4_22843; ({ const Value t41253[] = {Value(z_22894)}; invoke(t41252, NM(113), SITE(26397), t41253, uint32_t(1)); }); }); add(t41256, Value(((num(({ const Value t41254 = R4_22843; ({ const Value t41255[] = {Value(z_22894)}; invoke(t41254, NM(4), SITE(26398), t41255, uint32_t(1)); }); })) * 0.36) * std::sin((n3_22893 * 0.62))))); }); Value P15_22896 = ({ const Value t41257[] = {K_22837, X_22895, Value(z_22894), Value(j_22891)}; call(G.at4_2036, undefined, t41257, uint32_t(4)); }); double dir_22897 = ((std::cos((n3_22893 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_22898 = ((std::fabs(std::sin((n3_22893 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P15_22896, NM(264), SITE(26399)), Value(1.1), 0)) {
continue;
}
for (Walk t41258(listed({Value((-0.55)), Value(0.55)})); t41258.next();) { Value b2_22899 = t41258.now();
(void)({ const Value t41259 = P15_22896; ({ const Value t41260[] = {b2_22899, Value((0.36 + f3_22898)), Value(0.34), null}; invoke(t41259, NM(261), SITE(26400), t41260, uint32_t(4)); }); });
}
(void)({ const Value t41261 = P15_22896; ({ const Value t41262[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_22898))}), listed({Value((-0.1)), Value((0.85 + f3_22898))}), listed({Value(0.4), Value((0.9 + f3_22898))}), listed({Value(0.55), Value((0.36 + f3_22898))})})}), ({ Value t41263 = G.SUITS__2049; element(t41263, Jmod(j_22891, 6.0)); }), Value(1.2)}; invoke(t41261, NM(275), SITE(26401), t41262, uint32_t(3)); }); });
(void)({ const Value t41264 = P15_22896; ({ const Value t41265[] = {Value((-0.2)), Value((0.95 + f3_22898)), Value((0.25 * dir_22897)), Value((1.5 + f3_22898)), Value(0.36), ({ Value t41266 = G.SUITS__2049; element(t41266, Jmod((j_22891 + 2.0), 6.0)); })}; invoke(t41264, NM(276), SITE(26402), t41265, uint32_t(6)); }); });
(void)({ const Value t41267 = P15_22896; ({ const Value t41268[] = {Value((0.34 * dir_22897)), Value((1.72 + f3_22898)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t41267, NM(261), SITE(26403), t41268, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2503(const Call& c) { (void)c;  return Value(f2503(c[0], c[1], c[2])); }
// function 65676
Value w2540(const Call& c) { Globals& G = *now_; (void)c;   const Value o_23026 = c.fn->held_()[0]; const Value q2_23029 = c.fn->held_()[1]; const Value K_23025 = c.fn->held_()[2]; const Value z_23027 = c.fn->held_()[3];  Value c2_23030 = c[0]; Value dim15_23031 = c[1]; Value x02_23032 = c[2]; 
(void)({ const Value t41553 = c2_23030; ({ const Value t41554[] = {Value((-num(x02_23032))), Value(0.0)}; invoke(t41553, NM(200), SITE(26607), t41554, uint32_t(2)); }); });
(void)({ const Value t41560 = ({ const Value t41555[] = {({ const Value t41556[] = {(equal(({ Value t41558; t41558 = ({ const Value t41559 = get(o_23026, NM(296), SITE(26609)); if (t41559.none()) goto L41557; element(t41559, 0.0); }); L41557: t41558; }), TX(1442)) ? get(o_23026, NM(296), SITE(26608)) : TX(1970))}; call(G.hexed_2135, undefined, t41556, uint32_t(1)); })}; call(dim15_23031, undefined, t41555, uint32_t(1)); }); set(c2_23030, NM(27), t41560, SITE(26610)); t41560; });
(void)({ const Value t41561 = c2_23030; ({ const Value t41562[] = {element(q2_23029, 0.0)}; invoke(t41561, NM(181), SITE(26611), t41562, uint32_t(1)); }); });
(void)({ const Value t41563 = c2_23030; ({ const Value t41564[] = {element(q2_23029, 0.0)}; invoke(t41563, NM(183), SITE(26612), t41564, uint32_t(1)); }); });
if ((({ Value t41565 = get(K_23025, NM(201), SITE(26613)); (num(t41565) / num(add(z_23027, get(K_23025, NM(313), SITE(26614))))); }) > 5.0)) {
{
(void)({ const Value t41566 = c2_23030; const Value t41568 = get(t41566, NM(182), SITE(26615)); const double t41569 = (num(t41568) * 0.7); set(t41566, NM(182), Value(t41569), SITE(26616)); t41569; });
(void)({ const Value t41570 = c2_23030; const Value t41572 = get(t41570, NM(30), SITE(26617)); const double t41573 = (num(t41572) * 0.5); set(t41570, NM(30), Value(t41573), SITE(26618)); t41573; });
(void)({ const Value t41574 = c2_23030; ({ const Value t41575[] = {element(q2_23029, 1.0)}; invoke(t41574, NM(183), SITE(26619), t41575, uint32_t(1)); }); });
(void)({ const Value t41576 = c2_23030; const Value t41578 = get(t41576, NM(30), SITE(26620)); const double t41579 = (num(t41578) / 0.5); set(t41576, NM(30), Value(t41579), SITE(26621)); t41579; });
}
}
return undefined;
}
// function 73680
Value w2755(const Call& c) { (void)c;   const Value cl_24549 = c.fn->held_()[0];  Value e_24556 = c[0]; 
return ({ const Value t44822[] = {({ const Value t44823 = cl_24549; ({ const Value t44824[] = {e_24556, add(e_24556, Value(2.0))}; invoke(t44823, NM(231), SITE(28577), t44824, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(28576)), undefined, t44822, uint32_t(2)); });
}
// sunshade 75642
Value w2814(const Call& c) { (void)c;     Value S37_24977 = c[0]; Value x_24978 = c[1]; Value col_24979 = c[2]; Value t45728 = c[3]; if (t45728.undef()) t45728 = Value(object()); const Value t45729 = t45728; needObject(t45729); Value t45730 = get(t45729, NM(202), SITE(29136)); if (t45730.undef()) t45730 = Value(2.35); Value h4_24980 = t45730; Value t45731 = get(t45729, NM(4), SITE(29137)); if (t45731.undef()) t45731 = Value(1.35); Value w_24981 = t45731; Value two8_24982 = get(t45729, NM(528), SITE(29138)); 
const Value t45732 = S37_24977; needObject(t45732); Value P15_24983 = get(t45732, NM(677), SITE(29139)); Value mat5_24984 = get(t45732, NM(269), SITE(29140));
(void)({ const Value t45733 = P15_24983; ({ const Value t45734[] = {listed({listed({listed({x_24978, Value(0.0)}), listed({x_24978, h4_24980})})}), get(S37_24977, NM(268), SITE(29141)), Value(1.3)}; invoke(t45733, NM(275), SITE(29142), t45734, uint32_t(3)); }); });
Value e_24985 = listed({listed({Value((num(x_24978) - num(w_24981))), Value((num(h4_24980) - 0.52))}), listed({Value((num(x_24978) - (num(w_24981) * 0.62))), Value((num(h4_24980) - 0.12))}), listed({x_24978, add(h4_24980, Value(0.1))}), listed({add(x_24978, Value((num(w_24981) * 0.62))), Value((num(h4_24980) - 0.12))}), listed({add(x_24978, w_24981), Value((num(h4_24980) - 0.52))}), listed({add(x_24978, Value((num(w_24981) * 0.5))), Value((num(h4_24980) - 0.44))}), listed({x_24978, Value((num(h4_24980) - 0.54))}), listed({Value((num(x_24978) - (num(w_24981) * 0.5))), Value((num(h4_24980) - 0.44))})});
(void)({ const Value t45735 = P15_24983; ({ const Value t45736[] = {e_24985, ({ const Value t45737[] = {col_24979}; call(mat5_24984, undefined, t45737, uint32_t(1)); })}; invoke(t45735, NM(274), SITE(29143), t45736, uint32_t(2)); }); });
if (truthy(two8_24982)) {
(void)({ const Value t45738 = P15_24983; ({ const Value t45739[] = {listed({listed({Value((num(x_24978) - (num(w_24981) * 0.34))), Value((num(h4_24980) - 0.48))}), listed({Value((num(x_24978) - (num(w_24981) * 0.2))), Value((num(h4_24980) - 0.02))}), listed({x_24978, add(h4_24980, Value(0.1))}), listed({add(x_24978, Value((num(w_24981) * 0.2))), Value((num(h4_24980) - 0.02))}), listed({add(x_24978, Value((num(w_24981) * 0.34))), Value((num(h4_24980) - 0.48))}), listed({x_24978, Value((num(h4_24980) - 0.54))})}), ({ const Value t45740[] = {two8_24982}; call(mat5_24984, undefined, t45740, uint32_t(1)); }), Value(false)}; invoke(t45738, NM(274), SITE(29144), t45739, uint32_t(3)); }); });
}
return undefined;
}
// tar 77135
Value f2903(Value K_25609) { Globals& G = *now_; 
const Value t46989 = K_25609; needObject(t46989); Value c2_25610 = get(t46989, NM(159), SITE(29913)); Value L3_25611 = get(t46989, NM(191), SITE(29914)); Value css12_25612 = get(t46989, NM(262), SITE(29915)); Value mixc17_25613 = get(t46989, NM(263), SITE(29916)); Value world_25614 = get(t46989, NM(149), SITE(29917)); Value PX_25615 = get(t46989, NM(322), SITE(29918)); Value PY_25616 = get(t46989, NM(323), SITE(29919)); Value X02_25617 = get(t46989, NM(147), SITE(29920)); Value X12_25618 = get(t46989, NM(148), SITE(29921)); Value FARS2_25619 = get(t46989, NM(1507), SITE(29922)); Value f3_25620 = get(t46989, NM(201), SITE(29923)); Value dz_25621 = get(t46989, NM(313), SITE(29924)); Value here3_25622 = get(t46989, NM(150), SITE(29925)); Value sd_25623 = get(world_25614, NM(136), SITE(29926));
if (truthy(get(here3_25622, NM(481), SITE(29927)))) {
return undefined;
}
Value b0_25625 = f2904(get(K_25609, NM(78), SITE(29928)), world_25614);
if (less(b0_25625, Value(0.05), 0)) {
return undefined;
}
Value fast_25626 = ({ const Value t46990[] = {Value((num(get(K_25609, NM(397), SITE(29929))) / 1.3))}; call(G.clamp4_255, undefined, t46990, uint32_t(1)); }); double calm2_25627 = (1.0 - (0.8 * num(fast_25626))); double sm_25628 = (num(get(K_25609, NM(397), SITE(29930))) * 0.45); Value wet7_25630 = get(here3_25622, NM(519), SITE(29931));
if (less(b0_25625, Value(0.25), 1)) {
for (Walk t46991(listed({listed({add(FARS2_25619, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t46991.next();) { const Value t46992 = listOf(t46991.now()); Value z_25637 = element(t46992, 0.0); Value dir_25638 = element(t46992, 1.0); Value w_25639 = element(t46992, 2.0);
{
if (less(FARS2_25619, Value(40.0), 1)) {
break;
}
Value a2_25640 = Value(array()); double n0_25641 = std::floor((num(X02_25617) / 1.1)); double n12_25642 = std::ceil((num(X12_25618) / 1.1));
(void)({ const Value t46993 = c2_25610; invoke(t46993, NM(179), SITE(29932), nullptr, uint32_t(0)); });
{ double i_25643 = n0_25641;
for (; (i_25643 <= n12_25642); (i_25643 = (i_25643 + 1.0))) {
{
double X_25644 = (i_25643 * 1.1); double q2_25645 = (Jmax(0.0, ({ double t46998 = (num(w_25639) * num(f2904(Value(X_25644), world_25614))); (t46998 * ({ double t46997 = ((1.1 * num(({ const Value t46995[] = {sd_25623, Value(1320.0), Value(((X_25644 / 6.0) + (num(dir_25638) * 40.0)))}; call(G.noise_260, undefined, t46995, uint32_t(3)); }))) + 0.5); (t46997 + ((0.7 * num(({ const Value t46996[] = {sd_25623, Value(1321.0), Value((X_25644 / 1.7))}; call(G.noise_260, undefined, t46996, uint32_t(3)); }))) * calm2_25627)); })); })) * 1.7); double zz_25646 = (num(z_25637) - (num(dir_25638) * q2_25645));
(void)({ const Value t46999 = c2_25610; const Value t47000 = element(t46999, ((i_25643 > n0_25641) ? TX(116) : TX(117))); ({ const Value t47001[] = {({ const Value t47002[] = {Value(X_25644), Value(zz_25646)}; call(PX_25615, undefined, t47002, uint32_t(2)); }), ({ const Value t47003[] = {f2906(Value(X_25644), world_25614), Value(zz_25646)}; call(PY_25616, undefined, t47003, uint32_t(2)); })}; call(t47000, t46999, t47001, uint32_t(2)); }); });
(void)({ const Value t47004 = a2_25640; ({ const Value t47005[] = {Value(X_25644)}; invoke(t47004, NM(2), SITE(29933), t47005, uint32_t(1)); }); });
}
} }
for (Walk t47006(({ const Value t47007 = a2_25640; invoke(t47007, NM(221), SITE(29934), nullptr, uint32_t(0)); })); t47006.next();) { Value X_25647 = t47006.now();
(void)({ const Value t47008 = c2_25610; ({ const Value t47009[] = {({ const Value t47010[] = {X_25647, add(z_25637, Value((num(dir_25638) * 0.5)))}; call(PX_25615, undefined, t47010, uint32_t(2)); }), ({ const Value t47011[] = {f2906(X_25647, world_25614), add(z_25637, Value((num(dir_25638) * 0.5)))}; call(PY_25616, undefined, t47011, uint32_t(2)); })}; invoke(t47008, NM(185), SITE(29935), t47009, uint32_t(2)); }); });
}
(void)({ const Value t47012 = c2_25610; invoke(t47012, NM(184), SITE(29936), nullptr, uint32_t(0)); });
(void)({ const Value t47020 = ({ const Value t47013[] = {({ const Value t47014[] = {({ const Value t47015 = K_25609; ({ const Value t47016[] = {({ const Value t47017 = L3_25611; ({ const Value t47018[] = {({ const Value t47019[] = {G.RUST3_2531, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_25630)))}; call(mixc17_25613, undefined, t47019, uint32_t(3)); })}; invoke(t47017, NM(296), SITE(29937), t47018, uint32_t(1)); }); })}; invoke(t47015, NM(309), SITE(29938), t47016, uint32_t(1)); }); }), get(K_25609, NM(391), SITE(29939)), Value(0.25)}; call(mixc17_25613, undefined, t47014, uint32_t(3)); })}; call(css12_25612, undefined, t47013, uint32_t(1)); }); set(c2_25610, NM(27), t47020, SITE(29940)); t47020; });
(void)({ const Value t47021 = c2_25610; invoke(t47021, NM(181), SITE(29941), nullptr, uint32_t(0)); });
if ((calm2_25627 > 0.4)) {
{
(void)({ const Value t47023 = ({ const Value t47022[] = {G.BLACK11_2484, Value((0.3 * calm2_25627))}; call(css12_25612, undefined, t47022, uint32_t(2)); }); set(c2_25610, NM(178), t47023, SITE(29942)); t47023; });
(void)({ const double t47024 = 0.7; set(c2_25610, NM(182), Value(t47024), SITE(29943)); t47024; });
(void)({ const Value t47025 = c2_25610; invoke(t47025, NM(183), SITE(29944), nullptr, uint32_t(0)); });
}
}
}
}
}
Value full_25631 = ({ const Value t47026[] = {Value(Jmax(num(wet7_25630), ({ double t47028 = (0.35 * (less(({ const Value t47027[] = {sd_25623, Value(1340.0), Value((num(get(K_25609, NM(78), SITE(29945))) / 9000.0))}; call(G.noise_260, undefined, t47027, uint32_t(3)); }), Value(0.1), 1) ? 1.0 : 0.0)); (t47028 * (less(f2904(get(K_25609, NM(78), SITE(29946)), world_25614), Value(0.8), 1) ? 1.0 : 0.0)); }))), Value(0.12), Value(0.5)}; call(G.ease_258, undefined, t47026, uint32_t(3)); }); Value holes2_25632 = ({ const Value t47029[] = {world_25614, Value((num(X02_25617) - 2.0)), add(X12_25618, Value(2.0))}; call(G.holesOf_1604, undefined, t47029, uint32_t(3)); });

if (truthy(lengthOf(holes2_25632, SITE(29947)))) {
{
(void)f2907(1.25, 0.0, (0.3 * num(wet7_25630)), c2_25610, holes2_25632, f3_25620, dz_25621, PX_25615, PY_25616, sm_25628, world_25614);
(void)({ const Value t47035 = ({ const Value t47030[] = {({ const Value t47031[] = {({ const Value t47032 = L3_25611; ({ const Value t47033[] = {({ const Value t47034[] = {G.RUST3_2531, listed({Value(96.0), Value(82.0), Value(66.0)}), Value(0.5)}; call(mixc17_25613, undefined, t47034, uint32_t(3)); })}; invoke(t47032, NM(296), SITE(29948), t47033, uint32_t(1)); }); }), get(L3_25611, NM(79), SITE(29949)), Value(0.3)}; call(mixc17_25613, undefined, t47031, uint32_t(3)); }), Value(((0.8 * calm2_25627) + 0.1))}; call(css12_25612, undefined, t47030, uint32_t(2)); }); set(c2_25610, NM(27), t47035, SITE(29950)); t47035; });
(void)({ const Value t47036 = c2_25610; invoke(t47036, NM(181), SITE(29951), nullptr, uint32_t(0)); });
(void)f2907(1.0, 0.0, (0.3 * num(wet7_25630)), c2_25610, holes2_25632, f3_25620, dz_25621, PX_25615, PY_25616, sm_25628, world_25614);
(void)({ const Value t47038 = ({ const Value t47037[] = {G.BLACK11_2484, Value(((0.55 * calm2_25627) + 0.1))}; call(css12_25612, undefined, t47037, uint32_t(2)); }); set(c2_25610, NM(27), t47038, SITE(29952)); t47038; });
(void)({ const Value t47039 = c2_25610; invoke(t47039, NM(181), SITE(29953), nullptr, uint32_t(0)); });
if (less(full_25631, Value(0.02), 1)) {
{
(void)f2907(0.92, 0.3, (0.3 * num(wet7_25630)), c2_25610, holes2_25632, f3_25620, dz_25621, PX_25615, PY_25616, sm_25628, world_25614);
(void)({ const Value t47040 = c2_25610; invoke(t47040, NM(35), SITE(29954), nullptr, uint32_t(0)); });
(void)({ const Value t47041 = full_25631; set(c2_25610, NM(30), t47041, SITE(29955)); t47041; });
(void)({ const Value t47043 = ({ const Value t47042[] = {K_25609}; call(G.sheen_2525, undefined, t47042, uint32_t(1)); }); set(c2_25610, NM(27), t47043, SITE(29956)); t47043; });
(void)({ const Value t47044 = c2_25610; invoke(t47044, NM(181), SITE(29957), nullptr, uint32_t(0)); });
(void)({ const Value t47045 = c2_25610; invoke(t47045, NM(40), SITE(29958), nullptr, uint32_t(0)); });
if ((less(get(here3_25622, NM(133), SITE(29959)), Value(0.1), 1) && (calm2_25627 > 0.4))) {
{
(void)({ const Value t47046 = c2_25610; invoke(t47046, NM(179), SITE(29960), nullptr, uint32_t(0)); });
for (Walk t47047(holes2_25632); t47047.next();) { const Value t47048 = listOf(t47047.now()); Value X_25658 = element(t47048, 0.0); Value z_25659 = element(t47048, 1.0); Value r_25660 = element(t47048, 2.0);
{
double m3_25661 = (num(f3_25620) / num(add(z_25659, dz_25621))); const Value t47050 = listOf(({ Value t47049 = get(K_25609, NM(153), SITE(29961)); f62(t47049, Value(1.6), Value(0.0), Value((num(X_25658) * 9.0))); })); Value t_25662 = element(t47050, 0.0); Value q2_25663 = element(t47050, 1.0); Value x_25664 = ({ const Value t47051[] = {add(X_25658, Value(((num(({ const Value t47052[] = {Value(1.0)}; call(q2_25663, undefined, t47052, uint32_t(1)); })) - 0.5) * num(r_25660)))), z_25659}; call(PX_25615, undefined, t47051, uint32_t(2)); }); Value y_25665 = ({ const Value t47053[] = {f2906(X_25658, world_25614), z_25659}; call(PY_25616, undefined, t47053, uint32_t(2)); });
(void)({ const Value t47054 = c2_25610; ({ const Value t47055[] = {add(x_25664, Value((((num(r_25660) * m3_25661) * num(t_25662)) * 0.6))), y_25665}; invoke(t47054, NM(186), SITE(29962), t47055, uint32_t(2)); }); });
(void)({ const Value t47056 = c2_25610; ({ const Value t47057[] = {x_25664, y_25665, Value((((num(r_25660) * m3_25661) * num(t_25662)) * 0.6)), Value((((num(r_25660) * m3_25661) * num(t_25662)) * 0.12)), Value(0.0), Value(0.0), Value(G.TAU40_2481)}; invoke(t47056, NM(180), SITE(29963), t47057, uint32_t(7)); }); });
}
}
(void)({ const Value t47060 = ({ const Value t47058[] = {({ const Value t47059[] = {get(L3_25611, NM(49), SITE(29964)), G.WHITE13_2482, Value(0.4)}; call(mixc17_25613, undefined, t47059, uint32_t(3)); }), Value(0.5)}; call(css12_25612, undefined, t47058, uint32_t(2)); }); set(c2_25610, NM(178), t47060, SITE(29965)); t47060; });
(void)({ const double t47061 = 0.7; set(c2_25610, NM(182), Value(t47061), SITE(29966)); t47061; });
(void)({ const Value t47062 = c2_25610; invoke(t47062, NM(183), SITE(29967), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(full_25631, Value(0.15), 1) && (std::fabs(num(get(K_25609, NM(187), SITE(29968)))) > 3.0))) {
for (Walk t47063(holes2_25632); t47063.next();) { const Value t47064 = listOf(t47063.now()); Value X_25666 = element(t47064, 0.0); Value z_25667 = element(t47064, 1.0); Value r_25668 = element(t47064, 2.0);
{
double u_25669 = (({ double t47065 = (num(get(K_25609, NM(886), SITE(29969))) - num(X_25666)); (t47065 / Jmax(4.0, num(get(K_25609, NM(187), SITE(29970))))); }) + 0.04);
if ((((std::fabs(({ double t47067 = (num(z_25667) - 30.0); (t47067 - num(({ const Value t47066 = get(get(K_25609, NM(151), SITE(29971)), NM(892), SITE(29972)); truthy(t47066) ? t47066 : Value(0.0); }))); })) > 1.3) || (u_25669 < 0.0)) || (u_25669 > 0.42))) {
continue;
}
double m3_25670 = (num(f3_25620) / num(add(z_25667, dz_25621))); Value x_25671 = ({ const Value t47068[] = {X_25666, z_25667}; call(PX_25615, undefined, t47068, uint32_t(2)); }); Value y_25672 = ({ const Value t47069[] = {f2906(X_25666, world_25614), z_25667}; call(PY_25616, undefined, t47069, uint32_t(2)); }); Value P15_25673 = ({ const Value t47070[] = {K_25609, x_25671, y_25672, Value(m3_25670), TX(2)}; call(G.pen5_2492, undefined, t47070, uint32_t(5)); });
(void)({ const Value t47071 = c2_25610; invoke(t47071, NM(179), SITE(29973), nullptr, uint32_t(0)); });
{ double q2_25674 = 0.0;
for (; (q2_25674 < 16.0); (q2_25674 = (q2_25674 + 1.0))) {
{
double a2_25675 = ((-0.95) + (1.9 * num(({ const Value t47073[] = {Value(q2_25674), Value(double(i32(num(X_25666)) | i32(0.0)))}; call(G.hash_259, undefined, t47073, uint32_t(2)); })))); double sp_25676 = ({ double t47076 = (2.0 + (3.4 * num(({ const Value t47074[] = {Value(q2_25674), Value(double(i32(num(X_25666)) | i32(0.0))), Value(1.0)}; call(G.hash_259, undefined, t47074, uint32_t(3)); })))); (t47076 * num(({ const Value t47075[] = {Value((num(get(K_25609, NM(187), SITE(29974))) / 16.0)), Value(0.5), Value(1.4)}; call(G.clamp4_255, undefined, t47075, uint32_t(3)); }))); }); double px3_25677 = ((((std::sin(a2_25675) * sp_25676) * u_25669) * 1.6) + (num(r_25668) * a2_25675)); double py2_25678 = (((std::cos(a2_25675) * sp_25676) * u_25669) - ((4.9 * u_25669) * u_25669));
if ((py2_25678 > 0.0)) {
(void)({ const Value t47077 = c2_25610; ({ const Value t47078[] = {({ const Value t47079 = P15_25673; ({ const Value t47080[] = {Value(px3_25677)}; invoke(t47079, NM(113), SITE(29975), t47080, uint32_t(1)); }); }), ({ const Value t47081 = P15_25673; ({ const Value t47082[] = {Value(py2_25678)}; invoke(t47081, NM(270), SITE(29976), t47082, uint32_t(1)); }); }), Value(1.6), Value(1.6)}; invoke(t47077, NM(244), SITE(29977), t47078, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t47086 = ({ const Value t47083[] = {({ const Value t47084[] = {get(L3_25611, NM(302), SITE(29978)), ({ const Value t47085[] = {get(L3_25611, NM(49), SITE(29979)), G.WHITE13_2482, Value(0.6)}; call(mixc17_25613, undefined, t47085, uint32_t(3)); }), Value(0.5)}; call(mixc17_25613, undefined, t47084, uint32_t(3)); }), Value(0.85)}; call(css12_25612, undefined, t47083, uint32_t(2)); }); set(c2_25610, NM(27), t47086, SITE(29980)); t47086; });
(void)({ const Value t47087 = c2_25610; invoke(t47087, NM(181), SITE(29981), nullptr, uint32_t(0)); });
(void)({ const Value t47088[] = {K_25609, x_25671, Value((num(y_25672) - (0.3 * m3_25670))), Value(((1.0 + (4.0 * u_25669)) * m3_25670)), ({ const Value t47089[] = {get(L3_25611, NM(302), SITE(29982)), G.WHITE13_2482, Value(0.3)}; call(mixc17_25613, undefined, t47089, uint32_t(3)); }), Value(((0.3 * (1.0 - (u_25669 / 0.42))) * num(full_25631)))}; call(G.glow3_2493, undefined, t47088, uint32_t(6)); });
}
}
}
if (((less(b0_25625, Value(0.5), 1) && (calm2_25627 > 0.35)) && less(FARS2_25619, Value(40.0), 0))) {
{
(void)({ const Value t47090 = c2_25610; invoke(t47090, NM(179), SITE(29983), nullptr, uint32_t(0)); });
{ double i_25679 = std::floor((num(X02_25617) / 1.3));
for (; ({ double t47092 = i_25679; (t47092 < (num(X12_25618) / 1.3)); }); (i_25679 = (i_25679 + 1.0))) {
{
if (({ Value t47094 = ({ const Value t47093[] = {sd_25623, Value(1350.0), Value(i_25679)}; call(G.hash_259, undefined, t47093, uint32_t(3)); }); less(t47094, Value((num(f2904(Value((i_25679 * 1.3)), world_25614)) * 0.5)), 1); })) {
continue;
}
double X_25680 = (num(({ double t47096 = i_25679; add(Value(t47096), ({ const Value t47095[] = {sd_25623, Value(1351.0), Value(i_25679)}; call(G.hash_259, undefined, t47095, uint32_t(3)); })); })) * 1.3); double z_25681 = ({ double t47098 = (num(FARS2_25619) - 0.1); (t47098 - (0.7 * num(({ const Value t47097[] = {sd_25623, Value(1352.0), Value(i_25679)}; call(G.hash_259, undefined, t47097, uint32_t(3)); })))); }); double m3_25682 = (num(f3_25620) / num(add(Value(z_25681), dz_25621))); Value x_25683 = ({ const Value t47099[] = {Value(X_25680), Value(z_25681)}; call(PX_25615, undefined, t47099, uint32_t(2)); }); Value y_25684 = ({ const Value t47100[] = {f2906(Value(X_25680), world_25614), Value(z_25681)}; call(PY_25616, undefined, t47100, uint32_t(2)); }); double t_25685 = ((0.12 + (0.4 * num(({ const Value t47101[] = {sd_25623, Value(1353.0), Value(i_25679)}; call(G.hash_259, undefined, t47101, uint32_t(3)); })))) * m3_25682);
{ double e_25686 = (-2.0);
for (; (e_25686 < 3.0); (e_25686 = (e_25686 + 1.0))) {
{
(void)({ const Value t47103 = c2_25610; ({ const Value t47104[] = {x_25683, y_25684}; invoke(t47103, NM(186), SITE(29984), t47104, uint32_t(2)); }); });
(void)({ const Value t47105 = c2_25610; ({ const Value t47106[] = {add(x_25683, Value((e_25686 * 1.2))), Value((num(y_25684) - (t_25685 * 0.7))), ({ Value t47108 = add(x_25683, Value((e_25686 * 2.4))); add(t47108, Value((std::sin(({ double t47107 = (num(get(K_25609, NM(153), SITE(29985))) * 1.4); (t47107 + i_25679); })) * 0.5))); }), Value((num(y_25684) - (t_25685 * (1.0 - (0.1 * std::fabs(e_25686))))))}; invoke(t47105, NM(242), SITE(29986), t47106, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t47113 = ({ const Value t47109[] = {({ const Value t47110[] = {({ const Value t47111 = L3_25611; ({ const Value t47112[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t47111, NM(296), SITE(29987), t47112, uint32_t(1)); }); }), get(L3_25611, NM(79), SITE(29988)), Value(0.1)}; call(mixc17_25613, undefined, t47110, uint32_t(3)); }), Value((0.9 * calm2_25627))}; call(css12_25612, undefined, t47109, uint32_t(2)); }); set(c2_25610, NM(178), t47113, SITE(29989)); t47113; });
(void)({ const double t47114 = 1.0; set(c2_25610, NM(182), Value(t47114), SITE(29990)); t47114; });
(void)({ const Value t47115 = c2_25610; invoke(t47115, NM(183), SITE(29991), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2903(const Call& c) { (void)c;  return Value(f2903(c[0])); }
// ring7 77161
Value f2907(double k_25648, double dy_25649, double more7_25650, Value c2_25610, Value holes2_25632, Value f3_25620, Value dz_25621, Value PX_25615, Value PY_25616, double sm_25628, Value world_25614) { Globals& G = *now_; if (missing(more7_25650)) more7_25650 = 0.0; 
(void)({ const Value t47121 = c2_25610; invoke(t47121, NM(179), SITE(29995), nullptr, uint32_t(0)); });
for (Walk t47122(holes2_25632); t47122.next();) { const Value t47123 = listOf(t47122.now()); Value X_25651 = element(t47123, 0.0); Value z_25652 = element(t47123, 1.0); Value r_25653 = element(t47123, 2.0);
{
double m3_25654 = (num(f3_25620) / num(add(z_25652, dz_25621))); Value x_25655 = ({ const Value t47124[] = {X_25651, z_25652}; call(PX_25615, undefined, t47124, uint32_t(2)); }); Value y_25656 = add(({ const Value t47125[] = {f2906(X_25651, world_25614), z_25652}; call(PY_25616, undefined, t47125, uint32_t(2)); }), Value(dy_25649)); double R4_25657 = ((num(r_25653) * (1.0 + more7_25650)) * m3_25654);
(void)({ const Value t47126 = c2_25610; ({ const Value t47127[] = {add(add(x_25655, Value(R4_25657)), Value(((sm_25628 * m3_25654) * 0.5))), y_25656}; invoke(t47126, NM(186), SITE(29996), t47127, uint32_t(2)); }); });
(void)({ const Value t47128 = c2_25610; ({ const Value t47129[] = {x_25655, y_25656, Value(((R4_25657 * k_25648) + ((sm_25628 * m3_25654) * 0.5))), Value(Jmax(1.0, ((R4_25657 * k_25648) * 0.19))), Value(0.0), Value(0.0), Value(G.TAU40_2481)}; invoke(t47128, NM(180), SITE(29997), t47129, uint32_t(7)); }); });
}
}
return undefined;
}
// snowcaps 80826
Value f2984(Value K_26417, Value n3_26418, Value z_26419, Value i0_26420, Value N8_26421, Value x02_26422, Value dx_26423, Value SP_26424, Value Y_26425) { Globals& G = *now_; 
const Value t48802 = K_26417; needObject(t48802); Value c2_26426 = get(t48802, NM(159), SITE(30900)); Value css12_26427 = get(t48802, NM(262), SITE(30901)); Value mixc17_26428 = get(t48802, NM(263), SITE(30902)); Value L3_26429 = get(t48802, NM(191), SITE(30903)); Value world_26430 = get(t48802, NM(149), SITE(30904)); Value sd_26431 = get(world_26430, NM(136), SITE(30905)); double low9_26433 = ({ Value t48805 = f2985(({ Value t48803 = get(K_26417, NM(399), SITE(30906)); element(t48803, get(K_26417, NM(400), SITE(30907))); }), world_26430, K_26417); Jmin(num(t48805), num(f2985(({ Value t48804 = get(K_26417, NM(399), SITE(30908)); element(t48804, get(K_26417, NM(402), SITE(30909))); }), world_26430, K_26417))); });
if ((low9_26433 > 6000.0)) {
return undefined;
}
double m3_26434 = ({ Value t48806 = get(K_26417, NM(201), SITE(30910)); (num(t48806) / num(add(z_26419, get(K_26417, NM(313), SITE(30911))))); }); Value air_26435 = ({ const Value t48807 = K_26417; ({ const Value t48808[] = {z_26419}; invoke(t48807, NM(318), SITE(30912), t48808, uint32_t(1)); }); }); Value D10_26436 = Value(array()); Value S37_26437 = Value(array());
bool any2_26438 = false;
{ double i_26442 = 0.0;
for (; less(Value(i_26442), N8_26421, 0); (i_26442 = (i_26442 + 1.0))) {
{
double X_26443 = (num(add(i0_26420, Value(i_26442))) * num(dx_26423)); Value on13_26444 = ({ const Value t48810 = world_26430; ({ const Value t48811[] = {Value(X_26443), Value(function(w2986, "", 1, {world_26430, K_26417}, 2))}; invoke(t48810, NM(328), SITE(30913), t48811, uint32_t(2)); }); }); double h4_26445 = (less(on13_26444, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t48812 = get(K_26417, NM(79), SITE(30914)); ({ const Value t48813[] = {Value(X_26443), z_26419}; invoke(t48812, NM(54), SITE(30915), t48813, uint32_t(2)); }); })) - low9_26433)));
(void)({ const Value t48814 = D10_26436; ({ const Value t48815[] = {Value(h4_26445)}; invoke(t48814, NM(2), SITE(30916), t48815, uint32_t(1)); }); });
(void)({ const Value t48816 = S37_26437; ({ const Value t48817[] = {Value(Jmax(0.0, ({ double t48820 = (0.62 + (0.8 * num(({ const Value t48818[] = {sd_26431, add(Value(2520.0), n3_26418), Value((X_26443 / (num(z_26419) * 0.055)))}; call(G.noise_260, undefined, t48818, uint32_t(3)); })))); (t48820 + (0.45 * num(({ const Value t48819[] = {sd_26431, add(Value(2540.0), n3_26418), Value((X_26443 / (num(z_26419) * 0.014)))}; call(G.noise_260, undefined, t48819, uint32_t(3)); })))); })))}; invoke(t48816, NM(2), SITE(30917), t48817, uint32_t(1)); }); });
if ((h4_26445 > 0.0)) {
(void)(any2_26438 = true);
}
}
} }
if (!any2_26438) {
return undefined;
}
Value col_26439 = ({ const Value t48821[] = {({ const Value t48822[] = {({ const Value t48823 = L3_26429; ({ const Value t48824[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t48823, NM(296), SITE(30918), t48824, uint32_t(1)); }); }), get(L3_26429, NM(302), SITE(30919)), Value((0.22 + (num(air_26435) * 0.4)))}; call(mixc17_26428, undefined, t48822, uint32_t(3)); }), ({ const Value t48825[] = {({ const Value t48826 = K_26417; ({ const Value t48827[] = {z_26419}; invoke(t48826, NM(312), SITE(30920), t48827, uint32_t(1)); }); }), G.WHITE15_2601, Value(0.05)}; call(mixc17_26428, undefined, t48825, uint32_t(3)); }), Value((1.0 - num(get(L3_26429, NM(292), SITE(30921)))))}; call(mixc17_26428, undefined, t48821, uint32_t(3)); });
Value rock3_26440 = ({ const Value t48828[] = {({ const Value t48829[] = {({ const Value t48830 = K_26417; ({ const Value t48831[] = {z_26419}; invoke(t48830, NM(312), SITE(30922), t48831, uint32_t(1)); }); }), ({ const Value t48832 = L3_26429; ({ const Value t48833[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t48832, NM(296), SITE(30923), t48833, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_26428, undefined, t48829, uint32_t(3)); }), get(L3_26429, NM(302), SITE(30924)), Value((0.3 * num(air_26435)))}; call(mixc17_26428, undefined, t48828, uint32_t(3)); });
{ Box* e_26447 = box(Value(0.0));
for (bool t48834 = false;; t48834 = true) { if (t48834) { e_26447 = box(e_26447->v); (e_26447->v = Value((num(e_26447->v) + 1.0)));
 } if (!less(e_26447->v, Value(8.0), 0)) break;
{
double H6_26448 = ((low9_26433 + 700.0) - (125.0 * num(e_26447->v))); double thick_26449 = (26.0 + (34.0 * num(({ const Value t48835[] = {sd_26431, Value(2571.0), e_26447->v}; call(G.hash_259, undefined, t48835, uint32_t(3)); }))));
(void)({ const Value t48836 = c2_26426; invoke(t48836, NM(179), SITE(30925), nullptr, uint32_t(0)); });
Value u_26451 = f2987(0.0, i0_26420, dx_26423, sd_26431, e_26447, z_26419, K_26417, H6_26448, Y_26425, thick_26449, m3_26434); bool any3_26452 = false;
{ double i_26458 = 1.0;
for (; less(Value(i_26458), N8_26421, 0); (i_26458 = (i_26458 + 1.0))) {
{
Value v_26459 = f2987(i_26458, i0_26420, dx_26423, sd_26431, e_26447, z_26419, K_26417, H6_26448, Y_26425, thick_26449, m3_26434);
if (((less(element(D10_26436, i_26458), Value(0.0), 1) && less(element(D10_26436, (i_26458 - 1.0)), Value(0.0), 1)) && ((({ Value t48838 = element(u_26451, 1.0); (num(t48838) - num(element(u_26451, 0.0))); }) > 0.3) || (({ Value t48839 = element(v_26459, 1.0); (num(t48839) - num(element(v_26459, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t48840 = c2_26426; ({ const Value t48841[] = {add(x02_26422, Value(((i_26458 - 1.0) * num(SP_26424)))), element(u_26451, 0.0)}; invoke(t48840, NM(186), SITE(30926), t48841, uint32_t(2)); }); });
(void)({ const Value t48842 = c2_26426; ({ const Value t48843[] = {add(add(x02_26422, Value((i_26458 * num(SP_26424)))), Value(0.3)), element(v_26459, 0.0)}; invoke(t48842, NM(185), SITE(30927), t48843, uint32_t(2)); }); });
(void)({ const Value t48844 = c2_26426; ({ const Value t48845[] = {add(add(x02_26422, Value((i_26458 * num(SP_26424)))), Value(0.3)), element(v_26459, 1.0)}; invoke(t48844, NM(185), SITE(30928), t48845, uint32_t(2)); }); });
(void)({ const Value t48846 = c2_26426; ({ const Value t48847[] = {add(x02_26422, Value(((i_26458 - 1.0) * num(SP_26424)))), element(u_26451, 1.0)}; invoke(t48846, NM(185), SITE(30929), t48847, uint32_t(2)); }); });
(void)({ const Value t48848 = c2_26426; invoke(t48848, NM(184), SITE(30930), nullptr, uint32_t(0)); });
(void)(any3_26452 = true);
}
}
(void)(u_26451 = v_26459);
}
} }
if (any3_26452) {
{
(void)({ const Value t48850 = ({ const Value t48849[] = {rock3_26440, Value(0.3)}; call(css12_26427, undefined, t48849, uint32_t(2)); }); set(c2_26426, NM(27), t48850, SITE(30931)); t48850; });
(void)({ const Value t48851[] = {Value(function(w2988, "", 0, {c2_26426}, 2))}; call(G.plain_505, undefined, t48851, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t48852 = c2_26426; invoke(t48852, NM(179), SITE(30932), nullptr, uint32_t(0)); });
{ double i_26460 = 1.0;
for (; less(Value(i_26460), N8_26421, 0); (i_26460 = (i_26460 + 1.0))) {
{
double a2_26462 = f2989((i_26460 - 1.0), D10_26436, sd_26431, n3_26418, i0_26420, dx_26423, z_26419, S37_26437); double b_26463 = f2989(i_26460, D10_26436, sd_26431, n3_26418, i0_26420, dx_26423, z_26419, S37_26437);
if (((a2_26462 + b_26463) < 3.0)) {
continue;
}
(void)({ const Value t48854 = c2_26426; ({ const Value t48855[] = {add(x02_26422, Value(((i_26460 - 1.0) * num(SP_26424)))), element(Y_26425, (i_26460 - 1.0))}; invoke(t48854, NM(186), SITE(30933), t48855, uint32_t(2)); }); });
(void)({ const Value t48856 = c2_26426; ({ const Value t48857[] = {add(add(x02_26422, Value((i_26460 * num(SP_26424)))), Value(0.3)), element(Y_26425, i_26460)}; invoke(t48856, NM(185), SITE(30934), t48857, uint32_t(2)); }); });
(void)({ const Value t48858 = c2_26426; ({ const Value t48859[] = {add(add(x02_26422, Value((i_26460 * num(SP_26424)))), Value(0.3)), add(element(Y_26425, i_26460), Value((b_26463 * m3_26434)))}; invoke(t48858, NM(185), SITE(30935), t48859, uint32_t(2)); }); });
(void)({ const Value t48860 = c2_26426; ({ const Value t48861[] = {add(x02_26422, Value(((i_26460 - 1.0) * num(SP_26424)))), add(element(Y_26425, (i_26460 - 1.0)), Value((a2_26462 * m3_26434)))}; invoke(t48860, NM(185), SITE(30936), t48861, uint32_t(2)); }); });
(void)({ const Value t48862 = c2_26426; invoke(t48862, NM(184), SITE(30937), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48864 = ({ const Value t48863[] = {col_26439, Value(0.7)}; call(css12_26427, undefined, t48863, uint32_t(2)); }); set(c2_26426, NM(27), t48864, SITE(30938)); t48864; });
(void)({ const Value t48865[] = {Value(function(w2990, "", 0, {c2_26426}, 2))}; call(G.plain_505, undefined, t48865, uint32_t(1)); });
(void)({ const Value t48866 = c2_26426; invoke(t48866, NM(179), SITE(30939), nullptr, uint32_t(0)); });
{ double e_26465 = 0.0;
for (; (e_26465 < 6.0); (e_26465 = (e_26465 + 1.0))) {
{
double H6_26466 = ((low9_26433 + 640.0) - (130.0 * e_26465));
bool on13_26467 = false;
{ double i_26468 = 0.0;
for (; less(Value(i_26468), N8_26421, 0); (i_26468 = (i_26468 + 1.0))) {
{
double X_26469 = (num(add(i0_26420, Value(i_26468))) * num(dx_26423)); Value y_26470 = ({ const Value t48869 = K_26417; ({ const Value t48870[] = {Value((H6_26466 + (34.0 * num(({ const Value t48871[] = {sd_26431, Value((2550.0 + e_26465)), Value((X_26469 / (num(z_26419) * 0.05)))}; call(G.noise_260, undefined, t48871, uint32_t(3)); }))))), z_26419}; invoke(t48869, NM(323), SITE(30940), t48870, uint32_t(2)); }); }); bool yes_26471 = ((less(element(D10_26436, i_26468), Value(0.0), 1) && less(y_26470, add(element(Y_26425, i_26468), Value(2.0)), 1)) && less(({ const Value t48872[] = {sd_26431, Value((2560.0 + e_26465)), Value((X_26469 / (num(z_26419) * 0.017)))}; call(G.noise_260, undefined, t48872, uint32_t(3)); }), Value(0.26), 1));
if (yes_26471) {
(void)({ const Value t48873 = c2_26426; const Value t48874 = element(t48873, (on13_26467 ? TX(116) : TX(117))); ({ const Value t48875[] = {add(x02_26422, Value((i_26468 * num(SP_26424)))), y_26470}; call(t48874, t48873, t48875, uint32_t(2)); }); });
}
(void)(on13_26467 = yes_26471);
}
} }
}
} }
(void)({ const Value t48877 = ({ const Value t48876[] = {col_26439, Value(0.5)}; call(css12_26427, undefined, t48876, uint32_t(2)); }); set(c2_26426, NM(178), t48877, SITE(30941)); t48877; });
(void)({ const double t48878 = Jmax(0.7, (11.0 * m3_26434)); set(c2_26426, NM(182), Value(t48878), SITE(30942)); t48878; });
(void)({ const Value t48879 = c2_26426; invoke(t48879, NM(183), SITE(30943), nullptr, uint32_t(0)); });
return undefined;
}
// function 81169
Value w3017(const Call& c) { Globals& G = *now_; (void)c;   const Value ink2_26733 = c.fn->held_()[0]; const Value draw4_26714 = c.fn->held_()[1]; const Value r_26736 = c.fn->held_()[2]; Box* i_26734 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G17_26713 = num(c.fn->held_()[4]); const double X_26735 = num(c.fn->held_()[5]);  Value K2_26742 = c[0]; Value P15_26743 = c[1]; 
(void)({ const double t49468 = 0.9; set(get(K2_26742, NM(159), SITE(31224)), NM(182), Value(t49468), SITE(31225)); t49468; });
(void)({ const Value t49469 = ink2_26733; set(get(K2_26742, NM(159), SITE(31226)), NM(178), t49469, SITE(31227)); t49469; });
(void)({ const Value t49470[] = {K2_26742, P15_26743, r_26736, ({ const Value t49471[] = {K2_26742}; call(G.near6_2489, undefined, t49471, uint32_t(1)); }), i_26734->v, Value(G17_26713), Value(X_26735)}; call(draw4_26714, undefined, t49470, uint32_t(7)); });
return undefined;
}
// ok2 85208
bool f3044(double X_26998, Value K_26974) { Globals& G = *now_; 
return less(({ const Value t50002[] = {K_26974, Value(X_26998), TX(2129)}; call(G.share4_2762, undefined, t50002, uint32_t(3)); }), Value(0.6), 1);
}
// function 90830
Value w3155(const Call& c) { (void)c;   const Value W9_27977 = c.fn->held_()[0]; const Value now4_27978 = c.fn->held_()[1];  Value a2_28028 = c[0]; Value b_28029 = c[1]; 
return Value(({ const double t52524 = ({ double t52522 = f3154(element(b_28029, 2.0), W9_27977, now4_27978); (t52522 - f3154(element(a2_28028, 2.0), W9_27977, now4_27978)); }); truthy(t52524) ? t52524 : ({ Value t52523 = element(a2_28028, 0.0); (num(t52523) - num(element(b_28029, 0.0))); }); }));
}
// make6 91244
Value f3168(double n3_28119, double W9_28116, double H6_28117, Value q2_28113, Value lo_28109, Value paint4_28112) { Globals& G = *now_; 
Value el2_28120 = ({ const Value t52592 = global(NM(5), SITE(33037)); ({ const Value t52593[] = {TX(19)}; invoke(t52592, NM(41), SITE(33038), t52593, uint32_t(1)); }); });
(void)({ const double t52594 = W9_28116; set(el2_28120, NM(29), Value(t52594), SITE(33039)); t52594; });
(void)({ const double t52595 = H6_28117; set(el2_28120, NM(42), Value(t52595), SITE(33040)); t52595; });
Value c2_28121 = ({ const Value t52596 = el2_28120; ({ const Value t52597[] = {TX(20)}; invoke(t52596, NM(43), SITE(33041), t52597, uint32_t(1)); }); });
if (!truthy(c2_28121)) {
return null;
}
(void)({ const Value t52598 = c2_28121; ({ const Value t52599[] = {q2_28113, Value(0.0), Value(0.0), Value((-num(q2_28113))), Value((W9_28116 / 2.0)), Value(((H6_28117 - 1.0) + (num(lo_28109) * num(q2_28113))))}; invoke(t52598, NM(567), SITE(33042), t52599, uint32_t(6)); }); });
(void)({ const Value t52600[] = {({ const Value t52601[] = {c2_28121, Value(n3_28119), Value(({ double t52602 = (1.0 / num(q2_28113)); (t52602 * num(call(G.dpr_2955, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_2951, t52601, uint32_t(3)); })}; call(paint4_28112, undefined, t52600, uint32_t(1)); });
return el2_28120;
}
// lift2 92493
Value f3192(Value K_28279, double X_28280, Value z_28281, Value g_28282, double h4_28283, Value r_28284) { Globals& G = *now_; 
if (truthy(get(K_28279, NM(1629), SITE(33260)))) {
return undefined;
}
double u_28285 = ({ double t52901 = ({ Value t52900 = get(K_28279, NM(153), SITE(33261)); (num(t52900) * (0.05 + (0.04 * num(r_28284)))); }); (t52901 + (num(r_28284) * 9.0)); }); double q2_28286 = Jmod((Jmod(u_28285, 2.0) + 2.0), 2.0); double y_28287 = (h4_28283 * num(({ const Value t52902[] = {Value(((q2_28286 < 1.0) ? q2_28286 : (2.0 - q2_28286))), Value(0.12), Value(0.88)}; call(G.ease_258, undefined, t52902, uint32_t(3)); }))); double m3_28288 = ({ Value t52903 = get(K_28279, NM(201), SITE(33262)); (num(t52903) / num(add(z_28281, get(K_28279, NM(313), SITE(33263))))); }); Value x_28289 = ({ const Value t52904 = K_28279; ({ const Value t52905[] = {Value(X_28280), z_28281}; invoke(t52904, NM(322), SITE(33264), t52905, uint32_t(2)); }); }); Value Y_28290 = ({ const Value t52906 = K_28279; ({ const Value t52907[] = {add(g_28282, Value(y_28287)), z_28281}; invoke(t52906, NM(323), SITE(33265), t52907, uint32_t(2)); }); }); double e_28291 = Jmax(1.6, (2.4 * m3_28288));
(void)({ Value t52911 = get(K_28279, NM(159), SITE(33267)); ({ const Value t52910 = ({ const Value t52908 = K_28279; ({ const Value t52909[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t52908, NM(262), SITE(33266), t52909, uint32_t(2)); }); }); set(t52911, NM(27), t52910, SITE(33268)); t52910; }); });
(void)({ const Value t52912 = get(K_28279, NM(159), SITE(33269)); ({ const Value t52913[] = {Value((num(x_28289) - (e_28291 / 2.0))), Value((num(Y_28290) - e_28291)), Value(e_28291), Value(e_28291)}; invoke(t52912, NM(46), SITE(33270), t52913, uint32_t(4)); }); });
(void)({ const Value t52914[] = {K_28279, x_28289, Value((num(Y_28290) - (e_28291 / 2.0))), Value((3.2 * e_28291)), G.WARM20_2941, Value(0.45)}; call(G.glow3_2493, undefined, t52914, uint32_t(6)); });
return undefined;
}
// function 92928
Value w3235(const Call& c) { Globals& G = *now_; (void)c;   const double h4_28608 = num(c.fn->held_()[0]); const double sd_28609 = num(c.fn->held_()[1]); const bool rock3_28576 = truthy(c.fn->held_()[2]); const Value i_28605 = c.fn->held_()[3]; const Value Q5_28568 = c.fn->held_()[4];  Value B13_28613 = c[0]; 
return f3221(B13_28613, 14.4, h4_28608, sd_28609, rock3_28576, add(i_28605, Value(std::floor((num(({ const Value t53758[] = {get(Q5_28568, NM(136), SITE(33819)), Value(7450.0)}; call(G.hash_259, undefined, t53758, uint32_t(2)); })) * 22.0)))));
}
// bridge 93550
Value f3312(Value K_29014, Value Q5_29015, double z_29016) { Globals& G = *now_; 
if (truthy(get(K_29014, NM(1629), SITE(34312)))) {
{
(void)({ const Value t54695 = K_29014; ({ const Value t54696[] = {TX(65), made(SHAPE(501), {Value(z_29016)})}; invoke(t54695, NM(1629), SITE(34313), t54696, uint32_t(2)); }); });
return undefined;
}
}
const Value t54697 = K_29014; needObject(t54697); Value c2_29017 = get(t54697, NM(159), SITE(34314)); Value f3_29018 = get(t54697, NM(201), SITE(34315)); Value dz_29019 = get(t54697, NM(313), SITE(34316)); Value time_29020 = get(t54697, NM(153), SITE(34317)); double m3_29021 = (num(f3_29018) / num(add(Value(z_29016), dz_29019))); const Value t54699 = listOf(({ const Value t54698[] = {K_29014, Value(z_29016), Value(90.0)}; call(G.span3_2998, undefined, t54698, uint32_t(3)); })); Value x02_29022 = element(t54699, 0.0); Value x12_29023 = element(t54699, 1.0); double a2_29024 = Jmax(num(x02_29022), num(({ const Value t54700 = Q5_29015; ({ const Value t54701[] = {Value(z_29016)}; invoke(t54700, NM(125), SITE(34318), t54701, uint32_t(1)); }); }))); double b_29025 = Jmin(num(x12_29023), num(({ const Value t54702 = Q5_29015; ({ const Value t54703[] = {Value(z_29016)}; invoke(t54702, NM(126), SITE(34319), t54703, uint32_t(1)); }); })));
if ((b_29025 <= a2_29024)) {
return undefined;
}
double S37_29026 = 150.0; double H6_29027 = 13.0; Value st4_29029 = ({ const Value t54704 = K_29014; ({ const Value t54705[] = {({ const Value t54706 = K_29014; ({ const Value t54707[] = {({ const Value t54708 = get(K_29014, NM(191), SITE(34320)); ({ const Value t54709[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t54708, NM(296), SITE(34321), t54709, uint32_t(1)); }); }), get(get(K_29014, NM(191), SITE(34322)), NM(79), SITE(34323)), Value(0.12)}; invoke(t54706, NM(263), SITE(34324), t54707, uint32_t(3)); }); })}; invoke(t54704, NM(262), SITE(34325), t54705, uint32_t(1)); }); }); Value ln_29030 = ({ const Value t54710 = K_29014; ({ const Value t54711[] = {get(K_29014, NM(49), SITE(34326)), Value(0.6)}; invoke(t54710, NM(262), SITE(34327), t54711, uint32_t(2)); }); });
(void)({ const Value t54712 = c2_29017; invoke(t54712, NM(179), SITE(34328), nullptr, uint32_t(0)); });
{ double i_29033 = std::floor((a2_29024 / S37_29026));
for (; (i_29033 <= std::ceil((b_29025 / S37_29026))); (i_29033 = (i_29033 + 1.0))) {
{
double X_29034 = (i_29033 * S37_29026);
if ((less(Value(X_29034), ({ const Value t54714 = Q5_29015; ({ const Value t54715[] = {Value(z_29016)}; invoke(t54714, NM(125), SITE(34329), t54715, uint32_t(1)); }); }), 0) || less(Value(X_29034), ({ const Value t54716 = Q5_29015; ({ const Value t54717[] = {Value(z_29016)}; invoke(t54716, NM(126), SITE(34330), t54717, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t54718 = c2_29017; ({ const Value t54719[] = {Value((num(({ const Value t54720 = K_29014; ({ const Value t54721[] = {Value(X_29034), Value(z_29016)}; invoke(t54720, NM(322), SITE(34331), t54721, uint32_t(2)); }); })) - (2.0 * m3_29021))), f3313(Value(X_29034), (-G.DEEP2_3034), K_29014, Q5_29015, z_29016)}; invoke(t54718, NM(186), SITE(34332), t54719, uint32_t(2)); }); });
(void)({ const Value t54722 = c2_29017; ({ const Value t54723[] = {Value((num(({ const Value t54724 = K_29014; ({ const Value t54725[] = {Value(X_29034), Value(z_29016)}; invoke(t54724, NM(322), SITE(34333), t54725, uint32_t(2)); }); })) - (0.8 * m3_29021))), f3313(Value(X_29034), 46.0, K_29014, Q5_29015, z_29016)}; invoke(t54722, NM(185), SITE(34334), t54723, uint32_t(2)); }); });
(void)({ const Value t54726 = c2_29017; ({ const Value t54727[] = {add(({ const Value t54728 = K_29014; ({ const Value t54729[] = {Value(X_29034), Value(z_29016)}; invoke(t54728, NM(322), SITE(34335), t54729, uint32_t(2)); }); }), Value((0.8 * m3_29021))), f3313(Value(X_29034), 46.0, K_29014, Q5_29015, z_29016)}; invoke(t54726, NM(185), SITE(34336), t54727, uint32_t(2)); }); });
(void)({ const Value t54730 = c2_29017; ({ const Value t54731[] = {add(({ const Value t54732 = K_29014; ({ const Value t54733[] = {Value(X_29034), Value(z_29016)}; invoke(t54732, NM(322), SITE(34337), t54733, uint32_t(2)); }); }), Value((2.0 * m3_29021))), f3313(Value(X_29034), (-G.DEEP2_3034), K_29014, Q5_29015, z_29016)}; invoke(t54730, NM(185), SITE(34338), t54731, uint32_t(2)); }); });
}
} }
(void)({ const Value t54734 = st4_29029; set(c2_29017, NM(27), t54734, SITE(34339)); t54734; });
(void)({ const Value t54735 = c2_29017; invoke(t54735, NM(181), SITE(34340), nullptr, uint32_t(0)); });
(void)({ const Value t54736 = ln_29030; set(c2_29017, NM(178), t54736, SITE(34341)); t54736; });
(void)({ const double t54737 = 0.8; set(c2_29017, NM(182), Value(t54737), SITE(34342)); t54737; });
(void)({ const Value t54738 = c2_29017; invoke(t54738, NM(183), SITE(34343), nullptr, uint32_t(0)); });
(void)({ const Value t54739 = c2_29017; invoke(t54739, NM(179), SITE(34344), nullptr, uint32_t(0)); });
{ double i_29035 = std::floor((a2_29024 / S37_29026));
for (; (i_29035 <= std::ceil((b_29025 / S37_29026))); (i_29035 = (i_29035 + 1.0))) {
{
double X_29036 = (i_29035 * S37_29026);
if ((less(Value(X_29036), ({ const Value t54741 = Q5_29015; ({ const Value t54742[] = {Value(z_29016)}; invoke(t54741, NM(125), SITE(34345), t54742, uint32_t(1)); }); }), 0) || less(Value(X_29036), ({ const Value t54743 = Q5_29015; ({ const Value t54744[] = {Value(z_29016)}; invoke(t54743, NM(126), SITE(34346), t54744, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_29037 = 1.0;
for (; (e_29037 < 8.0); (e_29037 = (e_29037 + 1.0))) {
for (Walk t54746(listed({Value((-1.0)), Value(1.0)})); t54746.next();) { Value s2_29038 = t54746.now();
{
Value p_29039 = ({ const Value t54747[] = {Value((X_29036 + (((num(s2_29038) * e_29037) * S37_29026) * 0.062))), ({ const Value t54748 = Q5_29015; ({ const Value t54749[] = {Value(z_29016)}; invoke(t54748, NM(125), SITE(34347), t54749, uint32_t(1)); }); }), ({ const Value t54750 = Q5_29015; ({ const Value t54751[] = {Value(z_29016)}; invoke(t54750, NM(126), SITE(34348), t54751, uint32_t(1)); }); })}; call(G.clamp4_255, undefined, t54747, uint32_t(3)); });
(void)({ const Value t54752 = c2_29017; ({ const Value t54753[] = {({ const Value t54754 = K_29014; ({ const Value t54755[] = {Value(X_29036), Value(z_29016)}; invoke(t54754, NM(322), SITE(34349), t54755, uint32_t(2)); }); }), f3313(Value(X_29036), (45.0 - (e_29037 * 3.0)), K_29014, Q5_29015, z_29016)}; invoke(t54752, NM(186), SITE(34350), t54753, uint32_t(2)); }); });
(void)({ const Value t54756 = c2_29017; ({ const Value t54757[] = {({ const Value t54758 = K_29014; ({ const Value t54759[] = {p_29039, Value(z_29016)}; invoke(t54758, NM(322), SITE(34351), t54759, uint32_t(2)); }); }), f3313(p_29039, H6_29027, K_29014, Q5_29015, z_29016)}; invoke(t54756, NM(185), SITE(34352), t54757, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t54762 = ({ const Value t54760 = K_29014; ({ const Value t54761[] = {get(K_29014, NM(49), SITE(34353)), Value(0.45)}; invoke(t54760, NM(262), SITE(34354), t54761, uint32_t(2)); }); }); set(c2_29017, NM(178), t54762, SITE(34355)); t54762; });
(void)({ const Value t54763 = c2_29017; invoke(t54763, NM(183), SITE(34356), nullptr, uint32_t(0)); });
(void)({ const Value t54764 = c2_29017; invoke(t54764, NM(179), SITE(34357), nullptr, uint32_t(0)); });
(void)({ const Value t54765 = c2_29017; ({ const Value t54766[] = {({ const Value t54767 = K_29014; ({ const Value t54768[] = {Value(a2_29024), Value(z_29016)}; invoke(t54767, NM(322), SITE(34358), t54768, uint32_t(2)); }); }), f3313(Value(a2_29024), H6_29027, K_29014, Q5_29015, z_29016)}; invoke(t54765, NM(186), SITE(34359), t54766, uint32_t(2)); }); });
(void)({ const Value t54769 = c2_29017; ({ const Value t54770[] = {({ const Value t54771 = K_29014; ({ const Value t54772[] = {Value(b_29025), Value(z_29016)}; invoke(t54771, NM(322), SITE(34360), t54772, uint32_t(2)); }); }), f3313(Value(b_29025), H6_29027, K_29014, Q5_29015, z_29016)}; invoke(t54769, NM(185), SITE(34361), t54770, uint32_t(2)); }); });
(void)({ const Value t54773 = c2_29017; ({ const Value t54774[] = {({ const Value t54775 = K_29014; ({ const Value t54776[] = {Value(b_29025), Value(z_29016)}; invoke(t54775, NM(322), SITE(34362), t54776, uint32_t(2)); }); }), f3313(Value(b_29025), (H6_29027 - 2.0), K_29014, Q5_29015, z_29016)}; invoke(t54773, NM(185), SITE(34363), t54774, uint32_t(2)); }); });
(void)({ const Value t54777 = c2_29017; ({ const Value t54778[] = {({ const Value t54779 = K_29014; ({ const Value t54780[] = {Value(a2_29024), Value(z_29016)}; invoke(t54779, NM(322), SITE(34364), t54780, uint32_t(2)); }); }), f3313(Value(a2_29024), (H6_29027 - 2.0), K_29014, Q5_29015, z_29016)}; invoke(t54777, NM(185), SITE(34365), t54778, uint32_t(2)); }); });
(void)({ const Value t54781 = st4_29029; set(c2_29017, NM(27), t54781, SITE(34366)); t54781; });
(void)({ const Value t54782 = c2_29017; invoke(t54782, NM(181), SITE(34367), nullptr, uint32_t(0)); });
(void)({ const Value t54783 = ln_29030; set(c2_29017, NM(178), t54783, SITE(34368)); t54783; });
(void)({ const Value t54784 = c2_29017; invoke(t54784, NM(183), SITE(34369), nullptr, uint32_t(0)); });
(void)({ const Value t54787 = ({ const Value t54785 = K_29014; ({ const Value t54786[] = {G.WARM20_2941, Value(0.95)}; invoke(t54785, NM(262), SITE(34370), t54786, uint32_t(2)); }); }); set(c2_29017, NM(27), t54787, SITE(34371)); t54787; });
{ double X_29040 = (std::ceil((a2_29024 / 18.0)) * 18.0);
for (; (X_29040 < b_29025); (void)(X_29040 = (X_29040 + 18.0))) {
(void)({ const Value t54789 = c2_29017; ({ const Value t54790[] = {Value((num(({ const Value t54791 = K_29014; ({ const Value t54792[] = {Value(X_29040), Value(z_29016)}; invoke(t54791, NM(322), SITE(34372), t54792, uint32_t(2)); }); })) - 0.8)), f3313(Value(X_29040), (H6_29027 + 3.0), K_29014, Q5_29015, z_29016), Value(1.6), Value(1.6)}; invoke(t54789, NM(46), SITE(34373), t54790, uint32_t(4)); }); });
} }
for (Walk t54793(listed({Value(1.0), Value((-1.0))})); t54793.next();) { Value d_29041 = t54793.now();
{
(void)({ const Value t54796 = ({ const Value t54794 = K_29014; ({ const Value t54795[] = {(less(d_29041, Value(0.0), 1) ? G.WHITE19_2995 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t54794, NM(262), SITE(34374), t54795, uint32_t(2)); }); }); set(c2_29017, NM(27), t54796, SITE(34375)); t54796; });
double off3_29042 = ((num(d_29041) * 13.0) * num(time_29020));
{ double i_29043 = std::floor(((a2_29024 - off3_29042) / 37.0));
for (; (i_29043 <= std::ceil(((b_29025 - off3_29042) / 37.0))); (i_29043 = (i_29043 + 1.0))) {
if (less(({ const Value t54798[] = {get(Q5_29015, NM(136), SITE(34376)), add(Value(7640.0), d_29041), Value(i_29043)}; call(G.hash_259, undefined, t54798, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t54799 = c2_29017; ({ const Value t54800[] = {({ const Value t54801 = K_29014; ({ const Value t54802[] = {Value(((i_29043 * 37.0) + off3_29042)), Value(z_29016)}; invoke(t54801, NM(322), SITE(34377), t54802, uint32_t(2)); }); }), f3313(get(K_29014, NM(78), SITE(34378)), (H6_29027 + 0.6), K_29014, Q5_29015, z_29016), Value(2.2), Value(1.4)}; invoke(t54799, NM(46), SITE(34379), t54800, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// one9 94032
double f3358(double e_29373, double n3_29374, Value Q5_29361) { Globals& G = *now_; 
return double(i32((num(({ const Value t55605[] = {get(Q5_29361, NM(136), SITE(34924)), Value(7801.0), Value(e_29373)}; call(G.hash_259, undefined, t55605, uint32_t(3)); })) * n3_29374)) | i32(0.0));
}
// squeeze2 94364
double f3399(double az_29594, double k_29595, double view10_29589) { Globals& G = *now_; if (missing(k_29595)) k_29595 = 0.3; 
double d_29596 = (az_29594 - view10_29589);
(void)(d_29596 = ({ double t55999 = d_29596; (t55999 - ({ double t55998 = G.TAU49_3043; (t55998 * Jround(({ double t55997 = d_29596; (t55997 / G.TAU49_3043); }))); })); }));
return (view10_29589 + (d_29596 * k_29595));
}
// rock 96871
Value f3501(Value K_30456, Value x_30457, double y_30458, double R4_30459, Value sd_30460, double a2_30461, Value col_30462, Value ink2_30463) { Globals& G = *now_; 
const Value t57876 = K_30456; needObject(t57876); Value c2_30464 = get(t57876, NM(159), SITE(36332)); Value css12_30465 = get(t57876, NM(262), SITE(36333)); Value mixc17_30466 = get(t57876, NM(263), SITE(36334)); Value L3_30467 = get(t57876, NM(191), SITE(36335)); Value l_30468 = ({ const Value t57877[] = {sd_30460, Value(9.0), Value(1.0)}; call(G.pts_3179, undefined, t57877, uint32_t(3)); }); double C6_30469 = std::cos(a2_30461); double S37_30470 = std::sin(a2_30461); Value q2_30471 = ({ const Value t57878 = l_30468; ({ const Value t57879[] = {Value(function(w3502, "", 1, {x_30457, Value(C6_30469), Value(S37_30470), Value(R4_30459), Value(y_30458)}, 2))}; invoke(t57878, NM(16), SITE(36336), t57879, uint32_t(1)); }); });
(void)({ const Value t57880 = c2_30464; invoke(t57880, NM(179), SITE(36337), nullptr, uint32_t(0)); });
(void)({ const Value t57881 = q2_30471; ({ const Value t57882[] = {Value(function(w3503, "", 2, {c2_30464}, 2))}; invoke(t57881, NM(21), SITE(36338), t57882, uint32_t(1)); }); });
(void)({ const Value t57883 = c2_30464; invoke(t57883, NM(184), SITE(36339), nullptr, uint32_t(0)); });
(void)({ const Value t57885 = ({ const Value t57884[] = {col_30462}; call(css12_30465, undefined, t57884, uint32_t(1)); }); set(c2_30464, NM(27), t57885, SITE(36340)); t57885; });
(void)({ const Value t57886 = c2_30464; invoke(t57886, NM(181), SITE(36341), nullptr, uint32_t(0)); });
if ((R4_30459 > 3.0)) {
{
(void)({ const Value t57887 = c2_30464; invoke(t57887, NM(35), SITE(36342), nullptr, uint32_t(0)); });
(void)({ const Value t57888 = c2_30464; invoke(t57888, NM(316), SITE(36343), nullptr, uint32_t(0)); });
Value s2_30476 = ({ const Value t57889 = get(L3_30467, NM(114), SITE(36344)); truthy(t57889) ? t57889 : Value(0.5); });
(void)({ const Value t57890 = c2_30464; invoke(t57890, NM(179), SITE(36345), nullptr, uint32_t(0)); });
(void)({ const Value t57891 = c2_30464; ({ const Value t57892[] = {Value((num(x_30457) - ((num(s2_30476) * R4_30459) * 0.9))), Value((y_30458 + (R4_30459 * 0.55))), Value((R4_30459 * 1.05)), Value((R4_30459 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU53_3146)}; invoke(t57891, NM(180), SITE(36346), t57892, uint32_t(7)); }); });
(void)({ const Value t57895 = ({ const Value t57893[] = {({ const Value t57894[] = {col_30462, G.BLACK19_3149, Value(0.6)}; call(mixc17_30466, undefined, t57894, uint32_t(3)); }), Value(0.62)}; call(css12_30465, undefined, t57893, uint32_t(2)); }); set(c2_30464, NM(27), t57895, SITE(36347)); t57895; });
(void)({ const Value t57896 = c2_30464; invoke(t57896, NM(181), SITE(36348), nullptr, uint32_t(0)); });
if ((R4_30459 > 9.0)) {
{
(void)({ const Value t57899 = ({ const Value t57897[] = {({ const Value t57898[] = {col_30462, G.BLACK19_3149, Value(0.5)}; call(mixc17_30466, undefined, t57898, uint32_t(3)); }), Value(0.6)}; call(css12_30465, undefined, t57897, uint32_t(2)); }); set(c2_30464, NM(178), t57899, SITE(36349)); t57899; });
(void)({ const double t57900 = 0.8; set(c2_30464, NM(182), Value(t57900), SITE(36350)); t57900; });
{ double e_30477 = 0.0;
for (; (e_30477 < 4.0); (e_30477 = (e_30477 + 1.0))) {
{
double u_30478 = ((num(({ const Value t57902[] = {sd_30460, Value(e_30477), Value(5.0)}; call(G.hash_259, undefined, t57902, uint32_t(3)); })) - 0.5) * 1.1); double v_30479 = ((num(({ const Value t57903[] = {sd_30460, Value(e_30477), Value(6.0)}; call(G.hash_259, undefined, t57903, uint32_t(3)); })) - 0.5) * 1.1); double r_30480 = ((0.08 + (0.12 * num(({ const Value t57904[] = {sd_30460, Value(e_30477), Value(7.0)}; call(G.hash_259, undefined, t57904, uint32_t(3)); })))) * R4_30459);
(void)({ const Value t57905 = c2_30464; invoke(t57905, NM(179), SITE(36351), nullptr, uint32_t(0)); });
(void)({ const Value t57906 = c2_30464; ({ const Value t57907[] = {add(x_30457, Value((((u_30478 * C6_30469) - (v_30479 * S37_30470)) * R4_30459))), Value((y_30458 + (((u_30478 * S37_30470) + (v_30479 * C6_30469)) * R4_30459))), Value(r_30480), Value((r_30480 * 0.8)), Value(a2_30461), Value(0.0), Value(G.TAU53_3146)}; invoke(t57906, NM(180), SITE(36352), t57907, uint32_t(7)); }); });
(void)({ const Value t57908 = c2_30464; invoke(t57908, NM(183), SITE(36353), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t57909 = c2_30464; invoke(t57909, NM(40), SITE(36354), nullptr, uint32_t(0)); });
(void)({ const Value t57910 = c2_30464; invoke(t57910, NM(179), SITE(36355), nullptr, uint32_t(0)); });
(void)({ const Value t57911 = q2_30471; ({ const Value t57912[] = {Value(function(w3504, "", 2, {c2_30464}, 2))}; invoke(t57911, NM(21), SITE(36356), t57912, uint32_t(1)); }); });
(void)({ const Value t57913 = c2_30464; invoke(t57913, NM(184), SITE(36357), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57914 = ink2_30463; set(c2_30464, NM(178), t57914, SITE(36358)); t57914; });
(void)({ const double t57915 = 0.8; set(c2_30464, NM(182), Value(t57915), SITE(36359)); t57915; });
(void)({ const Value t57916 = c2_30464; invoke(t57916, NM(183), SITE(36360), nullptr, uint32_t(0)); });
return undefined;
}
// h4 98050
Value f3530(double q2_30674, Value sd_30642, Box* i_30655, Value n3_30623) { Globals& G = *now_; 
return ({ const Value t58354[] = {sd_30642, Value((3400.0 + q2_30674)), i_30655->v, n3_30623}; call(G.hash_259, undefined, t58354, uint32_t(4)); });
}
// function 98752
Value w3590(const Call& c) { (void)c;   const Value a2_31178 = c.fn->held_()[0]; const double w_31179 = num(c.fn->held_()[1]);  Value __31193 = c[0]; Value e_31194 = c[1]; 
return listed({listed({a2_31178, Value((0.3 + (num(e_31194) * 0.34)))}), listed({add(a2_31178, Value(w_31179)), Value((0.3 + (num(e_31194) * 0.34)))})});
}
// function 98871
Value w3602(const Call& c) { (void)c;     Value v_31277 = c[0]; 
return Value((num(v_31277) * 0.86));
}
// r 104889
Value f3846(double e_33148, double key7_33131, Box* i_33132) { Globals& G = *now_; 
return ({ const Value t64163[] = {Value(key7_33131), Value((1840.0 + e_33148)), i_33132->v}; call(G.hash_259, undefined, t64163, uint32_t(3)); });
}
// band7 105121
Value f3886(Value o0_33500, double y02_33501, Value o1_33502, double y12_33503, Value col_33504, Value R4_33477, Value p_33497, Value q2_33498, Value at__33469, Value L3_33467) { 
return ({ Value t64750 = f3884(p_33497, ({ const Value t64746[] = {p_33497}; call(o0_33500, undefined, t64746, uint32_t(1)); }), Value(y02_33501), at__33469); Value t64751 = f3884(q2_33498, ({ const Value t64747[] = {q2_33498}; call(o0_33500, undefined, t64747, uint32_t(1)); }), Value(y02_33501), at__33469); Value t64752 = f3884(q2_33498, ({ const Value t64748[] = {q2_33498}; call(o1_33502, undefined, t64748, uint32_t(1)); }), Value(y12_33503), at__33469); f3885(t64750, t64751, t64752, f3884(p_33497, ({ const Value t64749[] = {p_33497}; call(o1_33502, undefined, t64749, uint32_t(1)); }), Value(y12_33503), at__33469), col_33504, L3_33467); });
}
// W9 105231
Value f3907(double e_33651, Value X_33622, Value z_33621) { 
return listed({Value((Jmod(num(X_33622), 4000.0) + e_33651)), z_33621});
}
// wide4 105423
Value f3923(Value A3_33815, Value N8_33727) { 
return ({ const Value t65336 = A3_33815; ({ const Value t65337[] = {Value(function(w3924, "", 2, {A3_33815, N8_33727}, 2))}; invoke(t65336, NM(16), SITE(40301), t65337, uint32_t(1)); }); });
}
// function 106392
Value w4048(const Call& c) { (void)c;   const Value out10_34417 = c.fn->held_()[0];  Value p2_34475 = c[0]; Value o_34476 = c[1]; Value y2_34477 = c[2]; 
return f4036(p2_34475, o_34476, (num(y2_34477) - num(get(p2_34475, NM(220), SITE(41119)))), out10_34417);
}
// function 107348
Value w4111(const Call& c) { (void)c;   const double f3_35073 = num(c.fn->held_()[0]);  Value e_35074 = c[0]; 
return Value((num(e_35074) * f3_35073));
}
// x 107469
Value f4121(double t_35134, Value a2_35125, Value b_35126) { 
return ({ Value t67371 = element(a2_35125, 0.0); add(t67371, Value((({ Value t67370 = element(b_35126, 0.0); (num(t67370) - num(element(a2_35125, 0.0))); }) * t_35134))); });
}
// strips 109822
Value w4176(const Call& c) { (void)c;      
return Value(array());
}
// below2 110019
Value f4205(Value sc_35679, Value X_35680, Value o_35681, Value h4_35682) { Globals& G = *now_; 
if (truthy(({ const bool t68165 = (less(o_35681, Value(110.0), 0) || !equal(get(get(get(sc_35679, NM(4), SITE(41892)), NM(79), SITE(41893)), NM(50), SITE(41894)), TX(35))); t68165 ? Value(t68165) : get(get(sc_35679, NM(4), SITE(41895)), NM(122), SITE(41896)); }))) {
return h4_35682;
}
double k_35683 = ({ Value t68168 = ({ const Value t68166[] = {get(sc_35679, NM(4), SITE(41897)), X_35680}; call(G.rimAt_3703, undefined, t68166, uint32_t(2)); }); (num(t68168) * num(({ const Value t68167[] = {o_35681, Value(110.0), Value(190.0)}; call(G.ease_258, undefined, t68167, uint32_t(3)); }))); });
return ((k_35683 > 0.0) ? ({ const Value t68169[] = {h4_35682, Value(Jmin(num(h4_35682), (num(({ const Value t68170 = get(sc_35679, NM(4), SITE(41898)); ({ const Value t68171[] = {X_35680}; invoke(t68170, NM(42), SITE(41899), t68171, uint32_t(1)); }); })) - 420.0))), Value(k_35683)}; call(G.mix3_256, undefined, t68169, uint32_t(3)); }) : h4_35682);
}
// function 113022
Value w4397(const Call& c) { (void)c;     Value s2_36951 = c[0]; 
return get(s2_36951, NM(126), SITE(43821));
}
// o 114567
Value f4515(Value d_37669, Value s2_37662) { Globals& G = *now_; 
return (less(s2_37662, Value(0.0), 0) ? Value(((G.EL2_3870 - 0.15) - num(d_37669))) : add(Value((G.ER2_3871 + 0.15)), d_37669));
}
// function 114586
Value w4520(const Call& c) { (void)c;   const Value S37_37636 = c.fn->held_()[0]; const Value out10_37620 = c.fn->held_()[1]; Box* n3_37663 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_37662 = c.fn->held_()[3]; const double a2_37623 = num(c.fn->held_()[4]); const Value b_37624 = c.fn->held_()[5]; const Value cache2_37625 = c.fn->held_()[6]; const Value sc_37618 = c.fn->held_()[7]; const Value S03_37622 = c.fn->held_()[8];  Value e_37688 = c[0]; Value i_37689 = c[1]; 
if (truthy(({ const bool t72050 = f4531(get(e_37688, NM(113), SITE(44863)), a2_37623, b_37624); !t72050 ? Value(t72050) : ({ const Value t72049 = ({ const bool t72048 = !truthy(get(e_37688, NM(92), SITE(44864))); t72048 ? Value(t72048) : get(S37_37636, NM(278), SITE(44865)); }); truthy(t72049) ? t72049 : Value((Jmod(num(i_37689), 2.0) == 0.0)); }); }))) {
(void)({ const Value t72051 = get(out10_37620, NM(287), SITE(44866)); ({ const Value t72052[] = {({ Obj* t72053 = object(7); t72053->put(NM(253), ({ Value t72054 = get(e_37688, NM(113), SITE(44867)); Value t72055 = f4515(get(e_37688, NM(247), SITE(44868)), s2_37662); f4529(t72054, t72055, get(e_37688, NM(8), SITE(44869)), out10_37620, cache2_37625, sc_37618, S03_37622); })); t72053->put(NM(157), get(e_37688, NM(157), SITE(44870))); t72053->put(NM(159), get(e_37688, NM(159), SITE(44871))); t72053->put(NM(125), get(e_37688, NM(125), SITE(44872))); t72053->put(NM(213), add(Value((num(n3_37663->v) * 2.0)), s2_37662)); copyInto(t72053, get(e_37688, NM(1649), SITE(44873))); copyInto(t72053, (truthy(get(e_37688, NM(1727), SITE(44877))) ? made(SHAPE(656), {({ Value t72057 = get(e_37688, NM(113), SITE(44874)); f4529(t72057, f4515(Value(({ Value t72056 = get(e_37688, NM(247), SITE(44875)); (num(t72056) - num(get(e_37688, NM(1727), SITE(44876)))); })), s2_37662), Value(0.05), out10_37620, cache2_37625, sc_37618, S03_37622); })}) : Value(object()))); Value{t72053}; })}; invoke(t72051, NM(2), SITE(44878), t72052, uint32_t(1)); }); });
}
return undefined;
}
// board7 114731
Value f4539(Value text2_37847, Value warn_37848) { 
Value c2_37849 = ({ const Value t72126 = global(NM(5), SITE(44899)); ({ const Value t72127[] = {TX(19)}; invoke(t72126, NM(41), SITE(44900), t72127, uint32_t(1)); }); });
(void)({ const double t72128 = 256.0; set(c2_37849, NM(29), Value(t72128), SITE(44901)); t72128; });
(void)({ const double t72129 = 128.0; set(c2_37849, NM(42), Value(t72129), SITE(44902)); t72129; });
Value x_37850 = ({ const Value t72130 = c2_37849; ({ const Value t72131[] = {TX(20)}; invoke(t72130, NM(43), SITE(44903), t72131, uint32_t(1)); }); });
(void)({ const Value t72132 = (truthy(warn_37848) ? TX(2571) : TX(2572)); set(x_37850, NM(27), t72132, SITE(44904)); t72132; });
(void)({ const Value t72133 = x_37850; ({ const Value t72134[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t72133, NM(46), SITE(44905), t72134, uint32_t(4)); }); });
(void)({ const Value t72135 = TX(2573); set(x_37850, NM(178), t72135, SITE(44906)); t72135; });
(void)({ const double t72136 = 6.0; set(x_37850, NM(182), Value(t72136), SITE(44907)); t72136; });
(void)({ const Value t72137 = x_37850; ({ const Value t72138[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t72137, NM(388), SITE(44908), t72138, uint32_t(4)); }); });
(void)({ const Value t72139 = TX(2574); set(x_37850, NM(27), t72139, SITE(44909)); t72139; });
(void)({ const Value t72140 = TX(2575); set(x_37850, NM(26), t72140, SITE(44910)); t72140; });
(void)({ const Value t72141 = TX(11); set(x_37850, NM(31), t72141, SITE(44911)); t72141; });
(void)({ const Value t72142 = TX(2513); set(x_37850, NM(1803), t72142, SITE(44912)); t72142; });
(void)({ const Value t72143 = x_37850; ({ const Value t72144[] = {text2_37847, Value(128.0), Value(69.0)}; invoke(t72143, NM(33), SITE(44913), t72144, uint32_t(3)); }); });
return c2_37849;
}
Value w4539(const Call& c) { (void)c;  return Value(f4539(c[0], c[1])); }
// has10 115359
Value f4637(Value X_38481, Value k_38482, Value w_38442) { 
return ({ const Value t73170 = w_38442; ({ const Value t73171[] = {X_38481, Value(function(w4638, "", 1, {k_38482}, 2))}; invoke(t73170, NM(328), SITE(45621), t73171, uint32_t(2)); }); });
}
// sy 118377
double f4673(Value y_38677, Value A3_38644) { 
return ({ Value t73487 = get(A3_38644, NM(8), SITE(45790)); (num(t73487) - (num(y_38677) * num(get(A3_38644, NM(163), SITE(45791))))); });
}
// function 118754
Value w4743(const Call& c) { (void)c;   const Value l_39059 = c.fn->held_()[0]; const Value o_39058 = c.fn->held_()[1];  Value a2_39060 = restArgs(c, 0); 
(void)({ const Value t74634 = l_39059; ({ const Value t74635[] = {a2_39060}; invoke(t74634, NM(2), SITE(46469), t74635, uint32_t(1)); }); });
(void)({ Arr* t74636 = array(1); spread(t74636, a2_39060); const Value t74636r = call(o_39058, undefined, t74636->a, uint32_t(t74636->n)); keep(t74636); t74636r; });
return undefined;
}
// function 118837
Value w4751(const Call& c) { (void)c;   const Value wideH_39007 = c.fn->held_()[0]; const Value Lh_38999 = c.fn->held_()[1]; const double zH_39000 = num(c.fn->held_()[2]); const Value E2_38967 = c.fn->held_()[3]; const Value w_38977 = c.fn->held_()[4]; const Value len2_38979 = c.fn->held_()[5]; const Value Ol_38987 = c.fn->held_()[6];  Value __39087 = c[0]; Value y_39088 = c[1]; 
return Value(f4749(Value(Jmin(num(y_39088), (num(Lh_38999) - 2.0))), zH_39000, E2_38967, w_38977, len2_38979, Ol_38987));
}
// f3 119070
Value w4800(const Call& c) { (void)c;   const double tw_38983 = num(c.fn->held_()[0]); const double kE_38985 = num(c.fn->held_()[1]); const double S37_38973 = num(c.fn->held_()[2]); const double sideY_38982 = num(c.fn->held_()[3]); const double th2_38984 = num(c.fn->held_()[4]); const double TT_38975 = num(c.fn->held_()[5]);  Value p_39377 = c[0]; 
return ({ double t74938 = (-num(element(p_39377, 0.0))); f4763(Value(t74938), element(p_39377, 1.0), Value(1.0), tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975); });
}
// P15 143277
Value w5045(const Call& c) { (void)c;   const Value B13_40877 = c.fn->held_()[0]; const double turn6_40881 = num(c.fn->held_()[1]); const Value cx_40880 = c.fn->held_()[2]; const Value f3_40878 = c.fn->held_()[3]; const Value box10_40875 = c.fn->held_()[4]; const Value hy2_40879 = c.fn->held_()[5];  Value X_40890 = c[0]; Value h4_40891 = c[1]; Value z_40892 = c[2]; 
double Z6_40893 = Jmax(0.12, num(z_40892)); Value a2_40894 = add(X_40890, Value(((num(z_40892) - (num(get(B13_40877, NM(54), SITE(48130))) * 0.55)) * turn6_40881)));
return listed({add(cx_40880, Value(((num(a2_40894) / Z6_40893) * num(f3_40878)))), ({ Value t77658 = add(get(box10_40875, NM(8), SITE(48131)), hy2_40879); add(t77658, Value((((num(get(B13_40877, NM(679), SITE(48132))) - num(h4_40891)) / Z6_40893) * num(f3_40878)))); })});
}
// function 148307
Value w5111(const Call& c) { (void)c;   const Value el2_41361 = c.fn->held_()[0]; const Value i_41362 = c.fn->held_()[1]; const Value o_41363 = c.fn->held_()[2];   
return f5109(el2_41361, i_41362, o_41363);
}
// dream2 158085
Value f5218(Value s2_41897, Box* die2_41653) { Globals& G = *now_; 
Value l_41898 = ({ const Value t79555 = global(NM(51), SITE(49610)); ({ const Value t79556[] = {G.DOOMED_122}; invoke(t79555, NM(468), SITE(49611), t79556, uint32_t(1)); }); }); Value gone2_41899 = ({ const Value t79557 = get(get(s2_41897, NM(2003), SITE(49612)), NM(2008), SITE(49613)); truthy(t79557) ? t79557 : Value(array()); }); double n3_41900 = std::floor(({ Value t79560 = ({ const Value t79558[] = {({ const Value t79559 = get(s2_41897, NM(136), SITE(49614)); truthy(t79559) ? t79559 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_41653->v, undefined, t79558, uint32_t(3)); }); (num(t79560) * num(lengthOf(l_41898, SITE(49615)))); })); Value d_41901 = get(get(s2_41897, NM(2003), SITE(49616)), NM(2006), SITE(49617));
if (truthy(d_41901)) {
return listed({get(d_41901, NM(163), SITE(49618))});
}
return ({ const Value t79565 = ({ const Value t79563 = ({ const Value t79561 = l_41898; ({ const Value t79562[] = {Value(function(w5219, "", 2, {l_41898, Value(n3_41900)}, 2))}; invoke(t79561, NM(16), SITE(49619), t79562, uint32_t(1)); }); }); ({ const Value t79564[] = {Value(function(w5220, "", 1, {gone2_41899}, 2))}; invoke(t79563, NM(53), SITE(49620), t79564, uint32_t(1)); }); }); ({ const Value t79566[] = {Value(0.0), Value(2.0)}; invoke(t79565, NM(231), SITE(49621), t79566, uint32_t(2)); }); });
}
// function 158528
Value w5280(const Call& c) { (void)c;   const Value c2_42041 = c.fn->held_()[0];  Value x_42042 = c[0]; 
return Value(({ Value t79987 = get(x_42042, NM(50), SITE(49987)); equal(t79987, ({ Value t79985; t79985 = ({ const Value t79986 = get(c2_42041, NM(1992), SITE(49988)); if (t79986.none()) goto L79984; get(t79986, NM(423), SITE(49989)); }); L79984: t79985; })); }));
}
// function 159547
Value w5312(const Call& c) { (void)c;     const Value t80238 = listOf(c[0]); Value k_42174 = element(t80238, 0.0); Value label2_42175 = element(t80238, 1.0); Value note2_42176 = element(t80238, 2.0); Value off3_42177 = element(t80238, 3.0); 
return made(SHAPE(786), {k_42174, label2_42175, note2_42176, ({ const Value t80239 = off3_42177; truthy(t80239) ? t80239 : TX(2); })});
}
// function 160489
Value w5393(const Call& c) { (void)c;   const Value now4_42456 = c.fn->held_()[0];  Value l_42462 = c[0]; 
return Value(less(get(l_42462, NM(907), SITE(51068)), now4_42456, 3));
}
// function 161696
Value w5439(const Call& c) { (void)c;     Value l_42628 = c[0]; 
return Value((equal(get(l_42628, NM(247), SITE(51513)), Value(2.0)) && !truthy(get(l_42628, NM(265), SITE(51514)))));
}
// seasonEnd 162449
Value f5507(Value s2_42904) { Globals& G = *now_; 
Value o_42905 = made(SHAPE(861), {get(s2_42904, NM(421), SITE(52926)), Value(array()), get(s2_42904, NM(2025), SITE(52927)), Value(array())});
for (Walk t83019(({ const Value t83020 = global(NM(51), SITE(52928)); ({ const Value t83021[] = {G.CLASSES_5075}; invoke(t83020, NM(468), SITE(52929), t83021, uint32_t(1)); }); })); t83019.next();) { Value c2_42907 = t83019.now();
{
Value l_42908 = f5349(s2_42904, c2_42907); Value k_42909 = ({ const Value t83022 = l_42908; ({ const Value t83023[] = {Value(function(w5508, "", 1, {}, 2))}; invoke(t83022, NM(470), SITE(52930), t83023, uint32_t(1)); }); });
if ((less(k_42909, Value(0.0), 3) && less(get(element(l_42908, k_42909), NM(2107), SITE(52931)), Value(16.0), 1))) {
{
(void)({ const Value t83024 = get(o_42905, NM(2228), SITE(52932)); ({ const Value t83025[] = {made(SHAPE(862), {c2_42907, lengthOf(({ const Value t83029 = ({ const Value t83026 = global(NM(51), SITE(52933)); ({ const Value t83027[] = {({ const Value t83028 = get(element(get(s2_42904, NM(2107), SITE(52934)), c2_42907), NM(2135), SITE(52935)); truthy(t83028) ? t83028 : Value(object()); })}; invoke(t83026, NM(1329), SITE(52936), t83027, uint32_t(1)); }); }); ({ const Value t83030[] = {global(NM(530), SITE(52937))}; invoke(t83029, NM(53), SITE(52938), t83030, uint32_t(1)); }); }), SITE(52939)), add(k_42909, Value(1.0)), get(element(l_42908, k_42909), NM(2107), SITE(52940)), get(element(l_42908, 0.0), NM(65), SITE(52941))})}; invoke(t83024, NM(2), SITE(52942), t83025, uint32_t(1)); }); });
if (equal(k_42909, Value(0.0))) {
{
(void)({ const Value t83031 = get(o_42905, NM(2015), SITE(52943)); ({ const Value t83032[] = {c2_42907}; invoke(t83031, NM(2), SITE(52944), t83032, uint32_t(1)); }); });
(void)({ const Value t83033 = get(s2_42904, NM(2113), SITE(52945)); ({ const Value t83034[] = {made(SHAPE(863), {get(s2_42904, NM(421), SITE(52946)), c2_42907})}; invoke(t83033, NM(2), SITE(52947), t83034, uint32_t(1)); }); });
if (!equal(c2_42907, TX(3662))) {
(void)({ Value t83038 = ({ const Value t83036 = get(s2_42904, NM(2003), SITE(52951)); Value t83035 = get(t83036, NM(679), SITE(52949)); if (!truthy(t83035)) { t83035 = Value(object()); set(t83036, NM(679), t83035, SITE(52950)); } t83035; }); ({ const Value t83037 = get(s2_42904, NM(421), SITE(52948)); put(t83038, c2_42907, t83037); t83037; }); });
}
(void)({ const Value t83039[] = {s2_42904, Value(10.0)}; call(G.known2_5109, undefined, t83039, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_5076, k_42909))) {
(void)({ const Value t83043 = ({ Value t83042 = ({ const Value t83040 = get(o_42905, NM(2230), SITE(52952)); truthy(t83040) ? t83040 : Value(0.0); }); add(t83042, f5334(s2_42904, Value(({ Value t83041 = get(element(G.CLASSES_5075, c2_42907), NM(2015), SITE(52953)); (num(t83041) * num(element(G.FUND_5076, k_42909))); })), TX(3105), Value(false))); }); set(o_42905, NM(2230), t83043, SITE(52954)); t83043; });
}
}
}
}
}
(void)({ const Value t83047 = ({ const Value t83046 = ({ const Value t83044 = get(o_42905, NM(2015), SITE(52955)); ({ const Value t83045[] = {TX(3662)}; invoke(t83044, NM(305), SITE(52956), t83045, uint32_t(1)); }); }); !truthy(t83046) ? t83046 : Value(!truthy(get(get(s2_42904, NM(2003), SITE(52957)), NM(1865), SITE(52958)))); }); set(o_42905, NM(2231), t83047, SITE(52959)); t83047; });
if (truthy(get(o_42905, NM(2231), SITE(52960)))) {
(void)({ Value t83049 = get(s2_42904, NM(2003), SITE(52962)); ({ const Value t83048 = get(s2_42904, NM(421), SITE(52961)); set(t83049, NM(1865), t83048, SITE(52963)); t83048; }); });
}
(void)({ const Value t83052 = (truthy(lengthOf(get(o_42905, NM(2228), SITE(52966)), SITE(52967))) ? ({ const Value t83050 = get(o_42905, NM(2228), SITE(52964)); ({ const Value t83051[] = {Value(function(w5509, "", 1, {}, 2))}; invoke(t83050, NM(16), SITE(52965), t83051, uint32_t(1)); }); }) : listed({TX(3663)})); set(o_42905, NM(275), t83052, SITE(52968)); t83052; });
Value main_42906 = ({ const Value t83053 = get(o_42905, NM(2228), SITE(52969)); ({ const Value t83054[] = {Value(function(w5510, "", 1, {}, 2))}; invoke(t83053, NM(53), SITE(52970), t83054, uint32_t(1)); }); });
for (Walk t83055((truthy(lengthOf(main_42906, SITE(52973))) ? main_42906 : ({ const Value t83056 = get(o_42905, NM(2228), SITE(52971)); ({ const Value t83057[] = {Value(0.0), Value(1.0)}; invoke(t83056, NM(231), SITE(52972), t83057, uint32_t(2)); }); }))); t83055.next();) { Value p_42913 = t83055.now();
(void)({ const Value t83058[] = {s2_42904, glue({TX(3664), (equal(get(p_42913, NM(969), SITE(52980)), Value(1.0)) ? glue({get(({ Value t83059 = G.CLASSES_5075; element(t83059, get(p_42913, NM(2134), SITE(52974))); }), NM(65), SITE(52975)), TX(3665)}) : glue({({ const Value t83060[] = {({ const Value t83061[] = {get(p_42913, NM(969), SITE(52976))}; call(G.nth_5260, undefined, t83061, uint32_t(1)); })}; call(G.cap3_5102, undefined, t83060, uint32_t(1)); }), TX(3555), get(({ Value t83062 = G.CLASSES_5075; element(t83062, get(p_42913, NM(2134), SITE(52977))); }), NM(65), SITE(52978)), TX(2845), get(p_42913, NM(485), SITE(52979)), TX(3666)}))}), (equal(get(p_42913, NM(969), SITE(52981)), Value(1.0)) ? TX(2869) : TX(2))}; call(G.note_5105, undefined, t83058, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_42905, NM(2228), SITE(52982)), SITE(52983)))) {
(void)({ const Value t83063[] = {s2_42904, TX(3667)}; call(G.note_5105, undefined, t83063, uint32_t(2)); });
}
if (truthy(get(o_42905, NM(2231), SITE(52984)))) {
(void)({ const Value t83064[] = {s2_42904, TX(3668), TX(2869)}; call(G.note_5105, undefined, t83064, uint32_t(3)); });
}
if (f5511(s2_42904, o_42905)) {
(void)({ const Value t83065 = get(o_42905, NM(275), SITE(52985)); ({ const Value t83066[] = {glue({TX(3669), ({ const Value t83067[] = {Value(33.0)}; call(G.carName_5045, undefined, t83067, uint32_t(1)); }), TX(3670)})}; invoke(t83065, NM(2), SITE(52986), t83066, uint32_t(1)); }); });
}
(void)({ const Value t83068 = o_42905; set(s2_42904, NM(510), t83068, SITE(52987)); t83068; });
return undefined;
}
// function 164183
Value w5652(const Call& c) { (void)c;     Value q2_43356 = c[0]; 
return Value((num(element(({ const Value t84296 = q2_43356; ({ const Value t84297[] = {TX(1)}; invoke(t84296, NM(20), SITE(53895), t84297, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 164267
Value w5662(const Call& c) { (void)c;   const Value V4_43403 = c.fn->held_()[0]; const Value k_43407 = c.fn->held_()[1];  Value p2_43415 = c[0]; 
double D10_43416 = (({ Value t84400 = get(V4_43403, NM(202), SITE(53978)); (num(t84400) - num(get(V4_43403, NM(8), SITE(53979)))); }) / num(k_43407));
(void)({ const Value t84401 = p2_43415; ({ const Value t84402[] = {Value((-0.11)), Value((-D10_43416)), Value(0.22), Value(D10_43416), ({ const Value t84403 = p2_43415; ({ const Value t84404[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1723)}), listed({Value(0.4), TX(3974)}), listed({Value(1.0), TX(1723)})}; invoke(t84403, NM(265), SITE(53980), t84404, uint32_t(7)); }); })}; invoke(t84401, NM(157), SITE(53981), t84402, uint32_t(5)); }); });
(void)({ const Value t84405 = p2_43415; ({ const Value t84406[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1730)}; invoke(t84405, NM(157), SITE(53982), t84406, uint32_t(5)); }); });
return undefined;
}
// plan6 164720
Value f5711(Value i_43580, Value wide4_43581, Value G17_43582) { Globals& G = *now_; if (missing(wide4_43581)) wide4_43581 = Value(0.0); 
Value A3_43583 = element(G.ART_1559, i_43580); double c2_43584 = (num(({ Value t84701 = get(A3_43583, NM(577), SITE(54160)); add(t84701, get(A3_43583, NM(575), SITE(54161))); })) / 2.0); double h4_43585 = ({ double t84702 = G.HALF5_5381; Jmax(t84702, (num(lengthOf(A3_43583, SITE(54162))) / 2.0)); }); double l_43586 = ((c2_43584 - h4_43585) - 0.22); double r_43587 = ((c2_43584 + h4_43585) + 0.2); Value W9_43588 = Value(array());
(void)f5712(TX(4021), (l_43586 - 1.66), 0.0, TX(2494), undefined, W9_43588);
(void)f5712(TX(4022), (l_43586 - 1.6), 1.62, TX(1181), undefined, W9_43588);
(void)f5712(TX(4023), (c2_43584 - 2.16), 1.34, TX(1181), undefined, W9_43588);
(void)f5712(TX(4024), (c2_43584 - 0.88), 1.96, TX(1181), undefined, W9_43588);
(void)f5712(TX(4025), (c2_43584 - 0.22), 1.44, TX(1181), undefined, W9_43588);
(void)f5712(TX(4026), (c2_43584 - 0.16), 2.1, TX(4025), made(SHAPE(224), {listed({Value(1.06), Value(0.2)})}), W9_43588);
(void)f5712(TX(4027), (c2_43584 + 1.2), 1.5, TX(1181), undefined, W9_43588);
(void)f5712(TX(714), (c2_43584 + 1.36), 2.3, TX(1181), made(SHAPE(224), {listed({Value(0.4), Value(0.3)})}), W9_43588);
(void)f5712(TX(4028), (r_43587 + 0.06), 0.0, TX(2494), undefined, W9_43588);
(void)f5712(TX(4029), (r_43587 + 0.15), 0.74, TX(4028), undefined, W9_43588);
(void)f5712(TX(4030), (r_43587 + 0.64), 0.0, TX(2494), undefined, W9_43588);
(void)f5712(TX(4031), (r_43587 + 1.86), 0.0, TX(2494), undefined, W9_43588);
(void)f5712(TX(4032), (r_43587 + 0.7), 1.72, TX(1181), undefined, W9_43588);
if (less(wide4_43581, Value(0.8), 1)) {
(void)f5712(TX(4033), (l_43586 - 2.5), 0.0, TX(2494), made(SHAPE(224), {listed({Value(0.74), Value(0.8)})}), W9_43588);
}
if (less(wide4_43581, Value(1.7), 1)) {
(void)f5712(TX(4034), (r_43587 + 2.7), 0.0, TX(2494), made(SHAPE(224), {listed({Value(0.8), Value(0.9)})}), W9_43588);
}
Value R4_43590 = ({ const Value t84703[] = {({ const Value t84704 = G17_43582; truthy(t84704) ? t84704 : made(SHAPE(902), {Value(c2_43584), made(SHAPE(681), {Value(c2_43584), Value(0.0)}), made(SHAPE(681), {Value(c2_43584), Value(0.0)})}); })}; call(G.run8_5393, undefined, t84703, uint32_t(1)); });
return made(SHAPE(903), {W9_43588, ({ const Value t84705 = global(NM(51), SITE(54163)); ({ const Value t84706[] = {({ const Value t84707 = W9_43588; ({ const Value t84708[] = {Value(function(w5713, "", 1, {}, 2))}; invoke(t84707, NM(16), SITE(54164), t84708, uint32_t(1)); }); })}; invoke(t84705, NM(1122), SITE(54165), t84706, uint32_t(1)); }); }), Value(l_43586), Value(r_43587), Value(c2_43584), R4_43590, listed({Value(((c2_43584 - num(R4_43590)) - 0.13)), add(add(Value(c2_43584), R4_43590), Value(0.13))}), listed({Value((c2_43584 - 1.25)), Value((c2_43584 + 1.05))}), Value((r_43587 + 1.22)), Value((l_43586 - 0.58)), Value((l_43586 - 0.06)), ({ const bool t84710 = !!truthy(G17_43582); !t84710 ? Value(t84710) : ({ const Value t84709[] = {G17_43582}; call(G.fits_5391, undefined, t84709, uint32_t(1)); }); }), Value((r_43587 + 0.27)), Value(Jmin((c2_43584 - 0.5), 9.0))});
}
Value w5711(const Call& c) { (void)c;  return Value(f5711(c[0], c[1], c[2])); }
// function 164953
Value w5719(const Call& c) { (void)c;   const Value w_43606 = c.fn->held_()[0]; const Value k_43603 = c.fn->held_()[1]; const Value X_43604 = c.fn->held_()[2]; const Value P15_43601 = c.fn->held_()[3];  Value p2_43633 = c[0]; 
double L3_43634 = (num(w_43606) / num(k_43603));
(void)({ const Value t84862 = p2_43633; ({ const Value t84863[] = {Value(0.0), Value(0.02), Value(L3_43634), Value(0.11), TX(4060)}; invoke(t84862, NM(157), SITE(54245), t84863, uint32_t(5)); }); });
(void)({ const Value t84864 = p2_43633; ({ const Value t84865[] = {Value(0.0), Value(0.0), Value(L3_43634), Value(0.025), TX(4061)}; invoke(t84864, NM(157), SITE(54246), t84865, uint32_t(5)); }); });
(void)({ const Value t84866 = p2_43633; ({ const Value t84867[] = {Value(0.0), Value(0.125), Value(L3_43634), Value(0.02), TX(4062)}; invoke(t84866, NM(157), SITE(54247), t84867, uint32_t(5)); }); });
(void)({ const Value t84868 = p2_43633; ({ const Value t84869[] = {TX(4063), Value((num(({ const Value t84870[] = {Value((num(get(P15_43601, NM(159), SITE(54248))) - 0.2))}; call(X_43604, undefined, t84870, uint32_t(1)); })) / num(k_43603))), Value(0.05), Value(0.055), TX(4064)}; invoke(t84868, NM(152), SITE(54249), t84869, uint32_t(5)); }); });
return undefined;
}
// hang2 165004
Value f5726(Value id_43658, Value f3_43659, Value p_43609, Value X_43604, Value B13_43608, Value k_43603, Value P15_43601) { 
Value q3_43660 = f5725(id_43658, P15_43601);
if (truthy(q3_43660)) {
(void)({ const Value t84890 = p_43609; ({ const Value t84891[] = {({ const Value t84892[] = {get(q3_43660, NM(7), SITE(54258))}; call(X_43604, undefined, t84892, uint32_t(1)); }), Value((num(B13_43608) - (num(get(q3_43660, NM(8), SITE(54259))) * num(k_43603)))), f3_43659}; invoke(t84890, NM(54), SITE(54260), t84891, uint32_t(3)); }); });
}
return undefined;
}
// dim15 165225
Value f5749(Value c2_43720, Value d_43714) { Globals& G = *now_; 
return ({ const Value t85101[] = {({ const Value t85102 = c2_43720; ({ const Value t85103[] = {Value(function(w5750, "", 1, {d_43714}, 2))}; invoke(t85102, NM(16), SITE(54354), t85103, uint32_t(1)); }); })}; call(G.css10_5414, undefined, t85101, uint32_t(1)); });
}
// function 166065
Value w5825(const Call& c) { (void)c;   const Value dim15_43889 = c.fn->held_()[0];  Value p3_43996 = c[0]; 
(void)({ const Value t85914 = p3_43996; ({ const Value t85915[] = {Value(0.0), Value(0.0), Value(0.31), TX(1803)}; invoke(t85914, NM(142), SITE(54769), t85915, uint32_t(4)); }); });
(void)({ const Value t85916 = p3_43996; ({ const Value t85917[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t85918[] = {TX(1790)}; call(dim15_43889, undefined, t85918, uint32_t(1)); })}; invoke(t85916, NM(142), SITE(54770), t85917, uint32_t(4)); }); });
return undefined;
}
// function 166745
Value w5864(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44048 = c.fn->held_()[0];  Value p2_44115 = c[0]; 
return ({ const Value t86361[] = {p2_44115, made(SHAPE(307), {Value((truthy(get(get(H6_44048, NM(38), SITE(55021)), NM(2294), SITE(55022))) ? 2.0 : (truthy(get(get(H6_44048, NM(38), SITE(55019)), NM(1848), SITE(55020))) ? 1.0 : 0.0)))})}; call(G.overall_5489, undefined, t86361, uint32_t(2)); });
}
// act4 167120
Value f5905(Value id_44197, Value c2_44198, Value ACTS3_44199) { Globals& G = *now_; 
Value G17_44200 = get(c2_44198, NM(451), SITE(55167)); Value me_44201 = ({ Obj* t86618 = object(3); copyInto(t86618, c2_44198); t86618->put(NM(949), TX(2963)); t86618->put(NM(1391), TX(4417)); Value{t86618}; });
Value own9_44202 = ({ const bool t86619 = !truthy(get(G17_44200, NM(92), SITE(55168))); !t86619 ? Value(t86619) : f5676(id_44197, me_44201, ACTS3_44199); });
if (truthy(own9_44202)) {
return ({ const Value t86620[] = {own9_44202}; call(G.talk_5501, undefined, t86620, uint32_t(1)); });
}
if (truthy(({ const Value t86621 = get(G17_44200, NM(92), SITE(55169)); truthy(t86621) ? t86621 : Value(!truthy(element(ACTS3_44199, id_44197))); }))) {
return (truthy(({ const Value t86622 = get(G17_44200, NM(92), SITE(55170)); !truthy(t86622) ? t86622 : Value(equal(id_44197, TX(2825))); })) ? null : null);
}
Value a2_44203 = ({ const Value t86623 = ACTS3_44199; const Value t86624 = element(t86623, id_44197); ({ const Value t86625[] = {me_44201}; call(t86624, t86623, t86625, uint32_t(1)); }); });
return (truthy(get(a2_44203, NM(401), SITE(55173))) ? null : ({ const Value t86626[] = {({ const Value t86627[] = {a2_44203, ({ Value t86629; t86629 = ({ const Value t86630 = get(c2_44198, NM(595), SITE(55171)); if (t86630.none()) goto L86628; get(t86630, NM(475), SITE(55172)); }); L86628: t86629; })}; call(G.hired_5502, undefined, t86627, uint32_t(2)); })}; call(G.talk_5501, undefined, t86626, uint32_t(1)); }));
}
Value w5905(const Call& c) { (void)c;  return Value(f5905(c[0], c[1], c[2])); }
// x 167926
double f5953(double t_44338, double run9_44330, double t1_44329) { Globals& G = *now_; 
return ((-run9_44330) * ({ double t87055 = (1.0 - (num(({ const Value t87053[] = {Value(t_44338), Value(0.0), Value(t1_44329)}; call(G.S19_5512, undefined, t87053, uint32_t(3)); })) * 0.25)); (t87055 - (0.75 * num(({ const Value t87054[] = {Value((t_44338 / t1_44329))}; call(G.clamp40_5508, undefined, t87054, uint32_t(1)); })))); }));
}
// function 168369
Value w6082(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44730 = c[0]; 
return ({ const Value t87702 = p2_44730; ({ const Value t87703[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4533), G.INK14_5511, Value(0.005)}; invoke(t87702, NM(253), SITE(55842), t87703, uint32_t(4)); }); });
}
// passes 168404
Value f6088(Value G17_44746, double a2_44747, double b_44748, double c2_44749, double d_44750) { 
Value x02_44751 = get(G17_44746, NM(577), SITE(55888)); Value x12_44752 = get(G17_44746, NM(575), SITE(55889)); double go4_44753 = Jmin((num(get(G17_44746, NM(59), SITE(55890))) * 0.74), (2.35 * (b_44748 - a2_44747))); double top3_44754 = Jmin(({ Value t87787 = get(G17_44746, NM(454), SITE(55891)); (num(t87787) - (truthy(get(G17_44746, NM(92), SITE(55892))) ? 0.3 : 0.2)); }), 1.72); double low9_44755 = Jmax(num(add(get(G17_44746, NM(571), SITE(55893)), Value(0.16))), 0.5); double m3_44756 = ((top3_44754 + low9_44755) / 2.0); Value tall2_44757 = (less(get(G17_44746, NM(454), SITE(55895)), Value(2.1), 1) ? Value(2.0) : add(get(G17_44746, NM(454), SITE(55894)), Value(0.3))); Value from3_44758 = add(x02_44751, Value((equal(get(G17_44746, NM(57), SITE(55898)), TX(1387)) ? (num(get(G17_44746, NM(59), SITE(55896))) * 0.29) : ((num(get(G17_44746, NM(59), SITE(55897))) - go4_44753) * 0.1)))); double back5_44759 = (num(x12_44752) - (go4_44753 * 0.98));
return made(SHAPE(983), {Value(top3_44754), Value(low9_44755), Value(function(w6089, "at", 1, {Value(b_44748), Value(a2_44747), from3_44758, Value(go4_44753), Value(top3_44754), G17_44746, x02_44751, x12_44752, tall2_44757, Value(m3_44756), Value(c2_44749), Value(d_44750), Value(back5_44759), Value(low9_44755)}, 0))});
}
// function 171517
Value w6267(const Call& c) { Globals& G = *now_; (void)c;   const Value y_45550 = c.fn->held_()[0];  Value p_45558 = c[0]; 
return ({ const Value t89192[] = {p_45558, Value((num(get(y_45550, NM(7), SITE(56823))) - 0.36)), Value(1.72), TX(4652)}; call(G.over21_5674, undefined, t89192, uint32_t(4)); });
}
// function 176057
Value w6343(const Call& c) { (void)c;   const Value f3_45854 = c.fn->held_()[0]; const Value o_45853 = c.fn->held_()[1]; const Value old3_45858 = c.fn->held_()[2]; const double sway2_45863 = num(c.fn->held_()[3]);  Value p3_45875 = c[0]; 
return ({ const Value t89846 = p3_45875; ({ const Value t89847[] = {Value(0.0), Value(0.0), Value(function(w6344, "", 1, {f3_45854, o_45853}, 2)), Value((({ double t89849 = (-num(({ const Value t89848 = get(o_45853, NM(648), SITE(57358)); truthy(t89848) ? t89848 : Value(0.0); }))); (t89849 - (0.05 * num(old3_45858))); }) + sway2_45863)), Value(0.245), Value(0.245)}; invoke(t89846, NM(457), SITE(57359), t89847, uint32_t(6)); }); });
}
// say4 179936
Value w6388(const Call& c) { Globals& G = *now_; (void)c;     Value text2_46006 = c[0]; Value t90291 = c[1]; if (t90291.undef()) t90291 = TX(2); Value cls_46007 = t90291; Value t90292 = c[2]; if (t90292.undef()) t90292 = Value(0.0); Value hold4_46008 = t90292; 
Value p_46009 = ({ const Value t90293[] = {TX(4831)}; call(G.__5981, undefined, t90293, uint32_t(1)); });
if ((!truthy(hold4_46008) && ({ Value t90295 = ({ const Value t90294 = global(NM(1071), SITE(57827)); invoke(t90294, NM(979), SITE(57828), nullptr, uint32_t(0)); }); less(t90295, G.sayT_6045, 0); }))) {
return undefined;
}
if (truthy(({ const Value t90298 = text2_46006; !truthy(t90298) ? t90298 : ({ const Value t90296 = get(G.body2_5982, NM(18), SITE(57829)); ({ const Value t90297[] = {TX(4832)}; invoke(t90296, NM(2413), SITE(57830), t90297, uint32_t(1)); }); }); }))) {
(void)(text2_46006 = ({ const Value t90299[] = {text2_46006}; call(G.spoken_6288, undefined, t90299, uint32_t(1)); }));
}
if (({ Value t90300 = get(p_46009, NM(83), SITE(57831)); !equal(t90300, text2_46006); })) {
{
Value l_46010 = ({ const Value t90301 = text2_46006; ({ const Value t90302[] = {regex(TX(4833), "")}; invoke(t90301, NM(20), SITE(57832), t90302, uint32_t(1)); }); });
(void)({ const Value t90303 = TX(2); set(p_46009, NM(83), t90303, SITE(57833)); t90303; });
if (less(lengthOf(l_46010, SITE(57834)), Value(1.0), 1)) {
for (Walk t90304(l_46010); t90304.next();) { Value q2_46011 = t90304.now();
{
Value e_46012 = ({ const Value t90305 = global(NM(5), SITE(57835)); ({ const Value t90306[] = {TX(4834)}; invoke(t90305, NM(41), SITE(57836), t90306, uint32_t(1)); }); });
(void)({ const Value t90307 = q2_46011; set(e_46012, NM(83), t90307, SITE(57837)); t90307; });
(void)({ const Value t90308 = p_46009; ({ const Value t90309[] = {e_46012}; invoke(t90308, NM(2414), SITE(57838), t90309, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t90310 = text2_46006; set(p_46009, NM(83), t90310, SITE(57839)); t90310; });
}
}
}
(void)({ const Value t90311[] = {p_46009}; call(G.fitted_6044, undefined, t90311, uint32_t(1)); });
(void)({ const Value t90312 = cls_46007; set(p_46009, NM(2415), t90312, SITE(57840)); t90312; });
(void)(G.sayT_6045 = (truthy(hold4_46008) ? add(({ const Value t90313 = global(NM(1071), SITE(57841)); invoke(t90313, NM(979), SITE(57842), nullptr, uint32_t(0)); }), hold4_46008) : Value(0.0)));
return undefined;
}
// function 180232
Value w6393(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46047 = c[0]; 
return Value(({ Value t90425 = element(s2_46047, 1.0); less(t90425, add(get(get(get(G.S36_6008, NM(970), SITE(57951)), NM(1468), SITE(57952)), NM(1763), SITE(57953)), Value(3.0)), 2); }));
}
// fingerTime 310
Value w6506(const Call& c) { (void)c;     Value e_46335 = c[0]; 
return ({ const Value t92161 = ({ Value t92159; t92159 = ({ const Value t92160 = get(e_46335, NM(2525), SITE(59869)); if (t92160.none()) goto L92158; get(t92160, NM(2516), SITE(59870)); }); L92158: t92159; }); truthy(t92161) ? t92161 : get(e_46335, NM(2515), SITE(59871)); });
}
// label 490
Value w6525(const Call& c) { Globals& G = *now_; (void)c;     Value x_46398 = c[0]; Value t_46399 = c[1]; Value px3_46400 = c[2]; Value py2_46401 = c[3]; Value t92349 = c[4]; if (t92349.undef()) t92349 = Value(11.0); Value size2_46402 = t92349; Value t92350 = c[5]; if (t92350.undef()) t92350 = get(G.C_30, NM(279), SITE(60087)); Value color_46403 = t92350; Value t92351 = c[6]; if (t92351.undef()) t92351 = TX(13); Value align_46404 = t92351; Value t92352 = c[7]; if (t92352.undef()) t92352 = Value(500.0); Value w_46405 = t92352; 
(void)({ const Value t92354 = ({ const Value t92353[] = {size2_46402, w_46405}; call(G.F_31, undefined, t92353, uint32_t(2)); }); set(x_46398, NM(26), t92354, SITE(60088)); t92354; });
(void)({ const Value t92355 = color_46403; set(x_46398, NM(27), t92355, SITE(60089)); t92355; });
(void)({ const Value t92356 = align_46404; set(x_46398, NM(31), t92356, SITE(60090)); t92356; });
(void)({ const Value t92357[] = {x_46398, t_46399, px3_46400, py2_46401}; call(G.ink_50, undefined, t92357, uint32_t(4)); });
(void)({ const Value t92358 = TX(13); set(x_46398, NM(31), t92358, SITE(60091)); t92358; });
return undefined;
}
// setCar 532
Value w6533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46423 = c[0]; 
(void)({ const Value t92402 = ({ const Value t92401[] = {car3_46423}; call(G.channels_58, undefined, t92401, uint32_t(1)); }); set(self, NM(265), t92402, SITE(60128)); t92402; });
(void)({ const Value t92403 = Value(object()); set(self, NM(2535), t92403, SITE(60129)); t92403; });
(void)({ const Value t92404 = get(self, NM(803), SITE(60130)); invoke(t92404, NM(198), SITE(60131), nullptr, uint32_t(0)); });
(void)({ const bool t92405 = true; set(get(self, NM(78), SITE(60132)), NM(2429), Value(t92405), SITE(60133)); t92405; });
return undefined;
}
// thirsty 717
Value w6563(const Call& c) { (void)c;     Value t_46516 = c[0]; Value car3_46517 = c[1]; 
return Value(!!truthy(({ const Value t92607 = get(t_46516, NM(2540), SITE(60324)); !t92607.none() ? t92607 : Value(({ Value t92606 = get(t_46516, NM(2445), SITE(60325)); less(t92606, Value(Jmax(0.4, (num(({ const Value t92605 = ({ Value t92603; t92603 = ({ const Value t92604 = get(car3_46517, NM(547), SITE(60326)); if (t92604.none()) goto L92602; get(t92604, NM(250), SITE(60327)); }); L92602: t92603; }); truthy(t92605) ? t92605 : Value(60.0); })) * 0.04))), 0); })); })));
}
// function 798
Value w6577(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46552 = c.fn->held_()[0]; Box* X_46565 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_46556 = c.fn->held_()[2]; const double fz_46564 = num(c.fn->held_()[3]); const Value grey2_46563 = c.fn->held_()[4]; const Value W9_46567 = c.fn->held_()[5]; const double gap3_46569 = num(c.fn->held_()[6]);  Value q2_46580 = c[0]; Value i_46581 = c[1]; 
(void)({ const Value t92724[] = {x_46552, q2_46580, X_46565->v, y_46556, Value(fz_46564), grey2_46563}; call(G.figure_96, undefined, t92724, uint32_t(6)); });
(void)(X_46565->v = ({ Value t92725 = X_46565->v; add(t92725, add(element(W9_46567, i_46581), Value(gap3_46569))); }));
return undefined;
}
// part2 1883
Value f6714(double m3_47310, Value n3_47311, double hot3_47312, Value clk2_47035, Value p_47302, Value W9_47305, Value dim15_47306) { 
{ double k_47314 = 0.0;
for (; (k_47314 <= 4.0); (k_47314 = (k_47314 + 1.0))) {
{
Value w2_47315 = ({ const Value t94359[] = {Value(((m3_47310 - 34.0) + (k_47314 * 17.0)))}; call(clk2_47035, undefined, t94359, uint32_t(1)); }); double c2_47316 = std::cos(num(w2_47315)); double s2_47317 = std::sin(num(w2_47315));
(void)({ const Value t94360 = p_47302; ({ const Value t94361[] = {((k_47314 == hot3_47312) ? TX(5446) : W9_47305), Value((truthy(Jmod(k_47314, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_47316 * 37.0))), Value(((-38.0) + (s2_47317 * 37.0))), Value(((-108.0) + (c2_47316 * 31.5))), Value(((-38.0) + (s2_47317 * 31.5)))}; invoke(t94360, NM(49), SITE(61686), t94361, uint32_t(6)); }); });
}
} }
Value w_47313 = ({ const Value t94362[] = {Value(m3_47310)}; call(clk2_47035, undefined, t94362, uint32_t(1)); });
(void)({ const Value t94363 = p_47302; ({ const Value t94364[] = {n3_47311, Value(((-108.0) + (std::cos(num(w_47313)) * 17.0))), Value(((-38.0) + (std::sin(num(w_47313)) * 17.0))), Value(6.6), dim15_47306, made(SHAPE(1173), {Value(5.2), Value(20.0)})}; invoke(t94363, NM(108), SITE(61687), t94364, uint32_t(6)); }); });
return undefined;
}
// live 2019
Value w6722(const Call& c) { (void)c;   const Value clk2_47035 = c.fn->held_()[0]; const Value clamp54_47037 = c.fn->held_()[1]; const Value fuel2_47041 = c.fn->held_()[2]; const Value water5_47040 = c.fn->held_()[3]; const Value oilP2_47038 = c.fn->held_()[4]; const Value volt2_47043 = c.fn->held_()[5]; const Value U2_47046 = c.fn->held_()[6]; const Value num22_47044 = c.fn->held_()[7]; const Value SANS3_47049 = c.fn->held_()[8]; const Value TOP13_47057 = c.fn->held_()[9]; const Value bodyOf3_47047 = c.fn->held_()[10];  Value p_47374 = c[0]; Value S37_47375 = c[1]; Value D10_47376 = c[2]; Value v_47377 = c[3]; 
Value t_47378 = get(v_47377, NM(152), SITE(61784)); Value R4_47379 = TX(5492); Value I2_47380 = TX(5493);
(void)({ const Value t94531 = p_47374; ({ const Value t94532[] = {Value((-105.0)), Value((-36.0)), ({ const Value t94533[] = {Value((320.0 - (100.0 * num(({ const Value t94534[] = {Value((1.0 - num(({ const Value t94535[] = {t_47378, D10_47376}; call(fuel2_47041, undefined, t94535, uint32_t(2)); }))))}; call(clamp54_47037, undefined, t94534, uint32_t(1)); })))))}; call(clk2_47035, undefined, t94533, uint32_t(1)); }), TX(1038), Value(35.0), Value(2.0), R4_47379, Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t94531, NM(593), SITE(61785), t94532, uint32_t(9)); }); });
(void)({ const Value t94536 = p_47374; ({ const Value t94537[] = {Value((-105.0)), Value((-36.0)), ({ const Value t94538[] = {Value((140.0 - (100.0 * num(({ const Value t94539[] = {({ const Value t94540[] = {t_47378}; call(water5_47040, undefined, t94540, uint32_t(1)); })}; call(clamp54_47037, undefined, t94539, uint32_t(1)); })))))}; call(clk2_47035, undefined, t94538, uint32_t(1)); }), TX(1038), Value(35.0), Value(2.0), R4_47379, Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t94536, NM(593), SITE(61786), t94537, uint32_t(9)); }); });
(void)({ const Value t94541 = p_47374; ({ const Value t94542[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1803)}; invoke(t94541, NM(261), SITE(61787), t94542, uint32_t(4)); }); });
(void)({ const Value t94543 = p_47374; ({ const Value t94544[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4607)}; invoke(t94543, NM(48), SITE(61788), t94544, uint32_t(5)); }); });
(void)({ const Value t94545 = p_47374; ({ const Value t94546[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t94547[] = {t_47378}; call(oilP2_47038, undefined, t94547, uint32_t(1)); }), R4_47379}; invoke(t94545, NM(2586), SITE(61789), t94546, uint32_t(7)); }); });
(void)({ const Value t94548 = p_47374; ({ const Value t94549[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t94550[] = {t_47378}; call(volt2_47043, undefined, t94550, uint32_t(1)); }), R4_47379}; invoke(t94548, NM(2586), SITE(61790), t94549, uint32_t(7)); }); });
if (truthy(get(v_47377, NM(131), SITE(61791)))) {
(void)({ const Value t94551 = p_47374; ({ const Value t94552[] = {Value(toStr(Value(Jround(num(({ const Value t94553 = U2_47046; ({ const Value t94554[] = {TX(5044), ({ const Value t94555 = get(t_47378, NM(2391), SITE(61792)); !t94555.none() ? t94555 : Value(20.0); })}; invoke(t94553, NM(328), SITE(61793), t94554, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5232), TX(5494), made(SHAPE(1166), {Value(3.0), Value(32.0)})}; invoke(t94551, NM(2587), SITE(61794), t94552, uint32_t(7)); }); });
}
(void)({ const Value t94556[] = {p_47374, get(v_47377, NM(940), SITE(61795)), Value(105.0), Value((-7.0)), Value(13.5), I2_47380, Value(34.0)}; call(num22_47044, undefined, t94556, uint32_t(7)); });
(void)({ const Value t94557 = p_47374; ({ const Value t94558[] = {get(v_47377, NM(38), SITE(61796)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t94559 = v_47377; ({ const Value t94560[] = {I2_47380, TX(5495)}; invoke(t94559, NM(268), SITE(61797), t94560, uint32_t(2)); }); }), ({ Obj* t94561 = object(2); copyInto(t94561, SANS3_47049); t94561->put(NM(2432), Value(20.0)); Value{t94561}; })}; invoke(t94557, NM(2580), SITE(61798), t94558, uint32_t(6)); }); });
for (Walk t94562(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t94564[] = {Value(((-128.0) + (256.0 * num(f6677(v_47377, f6673(D10_47376, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t94564, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t94565 = p_47374; ({ const Value t94566[] = {S37_47375, get(v_47377, NM(0), SITE(61799))}; invoke(t94565, NM(1421), SITE(61800), t94566, uint32_t(2)); }); }), Value(54.0)})})); t94562.next();) { const Value t94563 = listOf(t94562.now()); Value x_47381 = element(t94563, 0.0); Value y_47382 = element(t94563, 1.0); Value w_47383 = element(t94563, 2.0); Value L3_47384 = element(t94563, 3.0);
{
(void)({ const Value t94567 = p_47374; ({ const Value t94568[] = {x_47381, y_47382, w_47383, TX(5280), L3_47384, Value(4.0), R4_47379, Value(0.0)}; invoke(t94567, NM(593), SITE(61801), t94568, uint32_t(8)); }); });
(void)({ const Value t94569 = p_47374; ({ const Value t94570[] = {x_47381, y_47382, Value((truthy(x_47381) ? 7.4 : 10.0)), TX(1803)}; invoke(t94569, NM(261), SITE(61802), t94570, uint32_t(4)); }); });
(void)({ const Value t94571 = p_47374; ({ const Value t94572[] = {x_47381, y_47382, Value((truthy(x_47381) ? 7.4 : 10.0)), Value(1.0), TX(4607)}; invoke(t94571, NM(48), SITE(61803), t94572, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2762
Value w6780(const Call& c) { (void)c;     Value r_47810 = c[0]; 
return Value((std::ceil(((num(r_47810) * 1.1) / 1000.0)) * 1000.0));
}
// function 3118
Value w6812(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48041 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value clamp54_47037 = c.fn->held_()[2]; const Value N8_48046 = c.fn->held_()[3]; const Value H6_48047 = c.fn->held_()[4];  Value f3_48048 = c[0]; Value i_48049 = c[1]; 
const Value t96218 = listOf(element(get(self, NM(1192), SITE(62761)), i_48049)); Value x_48050 = element(t96218, 0.0); Value y_48051 = element(t96218, 1.0); double r_48052 = (less(i_48049, Value(3.0), 1) ? 13.4 : (truthy(i_48049) ? 9.2 : 12.6));
(void)({ const Value t96219 = p_48041; ({ const Value t96220[] = {x_48050, y_48051, ({ const Value t96221[] = {Value(((-52.0) + (104.0 * num(({ const Value t96222[] = {f3_48048, Value((-0.03)), Value(1.05)}; call(clamp54_47037, undefined, t96222, uint32_t(3)); })))))}; call(clk2_47035, undefined, t96221, uint32_t(1)); }), TX(5309), Value(r_48052), Value(1.9), N8_48046, Value(3.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t96219, NM(593), SITE(62762), t96220, uint32_t(9)); }); });
(void)({ const Value t96223 = p_48041; ({ const Value t96224[] = {x_48050, y_48051, Value(2.6), H6_48047}; invoke(t96223, NM(261), SITE(62763), t96224, uint32_t(4)); }); });
return undefined;
}
// function 4352
Value w6883(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_48486 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_48487 = c.fn->held_()[1]; const Value py2_48488 = c.fn->held_()[2]; const Value h4_48489 = c.fn->held_()[3]; const Value on13_48490 = c.fn->held_()[4]; const Value o_48492 = c.fn->held_()[5];   
return ({ const Value t97156 = self; ({ const Value t97157[] = {s2_48486->v, px3_48487, py2_48488, h4_48489, on13_48490, null, ({ Obj* t97158 = object(2); copyInto(t97158, o_48492); t97158->put(NM(2601), Value(1.0)); Value{t97158}; })}; invoke(t97156, NM(2587), SITE(63328), t97157, uint32_t(7)); }); });
}
// k 5144
Value f6981(double cx_49004, double cy_49005, double r_49006, double a0_49007, double a1_49008, double n3_49009, Value red_49010, Value p_49001) { Globals& G = *now_; 
(void)({ const Value t98250 = p_49001; ({ const Value t98251[] = {Value(cx_49004), Value(cy_49005), Value(r_49006), TX(5260)}; invoke(t98250, NM(261), SITE(64063), t98251, uint32_t(4)); }); });
(void)({ const Value t98252 = p_49001; ({ const Value t98253[] = {Value(cx_49004), Value(cy_49005), Value((r_49006 - 0.8)), Value(1.2), TX(5625)}; invoke(t98252, NM(48), SITE(64064), t98253, uint32_t(5)); }); });
(void)({ const Value t98254 = p_49001; ({ const Value t98255[] = {Value(cx_49004), Value(cy_49005), Value((r_49006 - 3.4)), TX(5548), TX(5441)}; invoke(t98254, NM(726), SITE(64065), t98255, uint32_t(5)); }); });
{ double i_49011 = 0.0;
for (; (i_49011 <= n3_49009); (i_49011 = (i_49011 + 1.0))) {
{
Value a2_49012 = ({ const Value t98257[] = {({ const Value t98258[] = {Value(a0_49007), Value(a1_49008), Value((i_49011 / n3_49009))}; call(G.mix_129, undefined, t98258, uint32_t(3)); })}; call(G.clk_128, undefined, t98257, uint32_t(1)); }); double c2_49013 = std::cos(num(a2_49012)); double q2_49014 = std::sin(num(a2_49012)); double l_49015 = (truthy(Jmod(i_49011, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t98259 = p_49001; ({ const Value t98260[] = {(truthy(({ const Value t98261 = red_49010; !truthy(t98261) ? t98261 : Value((i_49011 >= (n3_49009 - 1.0))); })) ? TX(5388) : TX(5989)), Value((truthy(Jmod(i_49011, 2.0)) ? 1.3 : 2.4)), Value((cx_49004 + (c2_49013 * (r_49006 - 5.0)))), Value((cy_49005 + (q2_49014 * (r_49006 - 5.0)))), Value((cx_49004 + (c2_49013 * ((r_49006 - 5.0) - l_49015)))), Value((cy_49005 + (q2_49014 * ((r_49006 - 5.0) - l_49015))))}; invoke(t98259, NM(49), SITE(64066), t98260, uint32_t(6)); }); });
}
} }
return undefined;
}
// front 5675
Value w7015(const Call& c) { (void)c;     Value p_49208 = c[0]; Value S37_49209 = c[1]; 
Value a2_49210 = ({ const Value t99060 = p_49208; ({ const Value t99061[] = {S37_49209, get(S37_49209, NM(24), SITE(64559))}; invoke(t99060, NM(1421), SITE(64560), t99061, uint32_t(2)); }); }); double c2_49211 = std::cos(num(a2_49210)); double s2_49212 = std::sin(num(a2_49210));
(void)({ const Value t99062 = p_49208; ({ const Value t99063[] = {TX(6135), Value(3.4), Value((c2_49211 * 75.0)), Value(((-11.0) + (s2_49212 * 75.0))), Value((c2_49211 * 86.0)), Value(((-11.0) + (s2_49212 * 86.0)))}; invoke(t99062, NM(49), SITE(64561), t99063, uint32_t(6)); }); });
return undefined;
}
// rowOf 6046
Value w7042(const Call& c) { (void)c;     Value n3_49381 = c[0]; Value f3_49382 = c[1]; 
{ double i_49383 = 0.0;
for (; less(Value(i_49383), n3_49381, 0); (i_49383 = (i_49383 + 1.0))) {
(void)({ const Value t99600[] = {Value(i_49383), Value(((i_49383 + 0.5) / num(n3_49381)))}; call(f3_49382, undefined, t99600, uint32_t(2)); });
} }
return undefined;
}
// function 8636
Value w7346(const Call& c) { (void)c;   const Value b_50739 = c.fn->held_()[0]; const Value a2_50741 = c.fn->held_()[1]; const Value i_50740 = c.fn->held_()[2];  Value v_50742 = c[0]; 
return Value((less(v_50742, b_50739, 2) && less(v_50742, ({ const Value t103035 = element(a2_50741, (num(i_50740) - 1.0)); truthy(t103035) ? t103035 : Value(0.0); }), 1)));
}
// function 8646
Value w7349(const Call& c) { (void)c;     Value q2_50749 = c[0]; 
return ({ const Value t103063 = global(NM(2666), SITE(68053)); ({ const Value t103064[] = {q2_50749}; invoke(t103063, NM(2667), SITE(68054), t103064, uint32_t(1)); }); });
}
// place 9077
Value w7407(const Call& c) { (void)c;     Value g_50938 = c[0]; 
double a2_50939 = (num(g_50938) * num(g_50938));
return Value((((0.21 * Jsign(num(g_50938))) * a2_50939) / (a2_50939 + 1.35)));
}
// noon 9585
Value w7441(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_318;
}
// ball 10254
Value w7506(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51486 = c[0]; Value x_51487 = c[1]; Value y_51488 = c[2]; Value r_51489 = c[3]; Value col_51490 = c[4]; Value a2_51491 = c[5]; Value n3_51492 = c[6]; 
Value M7_51493 = ({ const Value t104416 = c2_51486; invoke(t104416, NM(245), SITE(69104), nullptr, uint32_t(0)); }); double k_51494 = ({ Value t104417 = get(M7_51493, NM(125), SITE(69105)); Jhypot(num(t104417), num(get(M7_51493, NM(126), SITE(69106)))); }); Value X_51495 = ({ double t104419 = ({ double t104418 = (num(get(M7_51493, NM(125), SITE(69107))) * num(x_51487)); (t104418 + (num(get(M7_51493, NM(159), SITE(69108))) * num(y_51488))); }); add(Value(t104419), get(M7_51493, NM(246), SITE(69109))); }); Value Y_51496 = ({ double t104421 = ({ double t104420 = (num(get(M7_51493, NM(126), SITE(69110))) * num(x_51487)); (t104420 + (num(get(M7_51493, NM(247), SITE(69111))) * num(y_51488))); }); add(Value(t104421), get(M7_51493, NM(201), SITE(69112))); }); double R4_51497 = (num(r_51489) * k_51494); double A3_51498 = (num(a2_51491) * num(get(c2_51486, NM(30), SITE(69113))));
if (truthy(({ const Value t104425 = ({ const Value t104422 = G.last_408; !truthy(t104422) ? t104422 : Value((std::fabs((num(n3_51492) - num(get(G.last_408, NM(145), SITE(69114))))) == 1.0)); }); !truthy(t104425) ? t104425 : Value(({ Value t104424 = ({ Value t104423 = G.list_407; element(t104423, (num(lengthOf(G.list_407, SITE(69115))) - 1.0)); }); equal(t104424, get(G.last_408, NM(595), SITE(69116))); })); }))) {
{
Value q3_51500 = get(G.last_408, NM(595), SITE(69117)); Value l_51501 = get(G.last_408, NM(203), SITE(69118));
(void)({ const Value t104426 = l_51501; ({ const Value t104427[] = {listed({X_51495, Y_51496, Value(R4_51497)})}; invoke(t104426, NM(2), SITE(69119), t104427, uint32_t(1)); }); });
Value a0_51502 = element(l_51501, 0.0); Value b0_51503 = element(l_51501, 0.0);
for (Walk t104428(l_51501); t104428.next();) { Value p_51504 = t104428.now();
if (({ Value t104429 = element(p_51504, 2.0); less(t104429, element(a0_51502, 2.0), 0); })) {
(void)(a0_51502 = p_51504);
}
}
for (Walk t104430(l_51501); t104430.next();) { Value p_51505 = t104430.now();
if (({ double t104437 = ({ double t104433 = ({ Value t104431 = element(p_51505, 0.0); (num(t104431) - num(element(a0_51502, 0.0))); }); Jhypot(t104433, ({ Value t104432 = element(p_51505, 1.0); (num(t104432) - num(element(a0_51502, 1.0))); })); }); (t104437 > ({ double t104436 = ({ Value t104434 = element(b0_51503, 0.0); (num(t104434) - num(element(a0_51502, 0.0))); }); Jhypot(t104436, ({ Value t104435 = element(b0_51503, 1.0); (num(t104435) - num(element(a0_51502, 1.0))); })); })); })) {
(void)(b0_51503 = p_51505);
}
}
(void)({ const Value t104438 = element(a0_51502, 0.0); put(q3_51500, Value(0.0), t104438); t104438; });
(void)({ const Value t104439 = element(a0_51502, 1.0); put(q3_51500, Value(1.0), t104439); t104439; });
(void)({ const double t104441 = ({ Value t104440 = element(b0_51503, 0.0); (num(t104440) - num(element(a0_51502, 0.0))); }); put(q3_51500, Value(2.0), Value(t104441)); t104441; });
(void)({ const double t104443 = ({ Value t104442 = element(b0_51503, 1.0); (num(t104442) - num(element(a0_51502, 1.0))); }); put(q3_51500, Value(3.0), Value(t104443)); t104443; });
(void)({ const Value t104444 = element(a0_51502, 2.0); put(q3_51500, Value(4.0), t104444); t104444; });
(void)({ const double t104446 = ({ Value t104445 = element(a0_51502, 2.0); Jmax(num(t104445), num(element(b0_51503, 2.0))); }); put(q3_51500, Value(5.0), Value(t104446)); t104446; });
(void)({ const double t104447 = Jmax(num(element(q3_51500, 7.0)), A3_51498); put(q3_51500, Value(7.0), Value(t104447)); t104447; });
(void)({ const Value t104448 = n3_51492; set(G.last_408, NM(145), t104448, SITE(69120)); t104448; });
return undefined;
}
}
Value q2_51499 = listed({X_51495, Y_51496, Value(0.0), Value(((-2.0) * R4_51497)), Value(R4_51497), Value((R4_51497 * 1.6)), col_51490, Value(A3_51498)});
(void)({ const Value t104449 = G.list_407; ({ const Value t104450[] = {q2_51499}; invoke(t104449, NM(2), SITE(69121), t104450, uint32_t(1)); }); });
(void)(G.last_408 = made(SHAPE(1280), {n3_51492, q2_51499, listed({listed({X_51495, Y_51496, Value(R4_51497)})})}));
return undefined;
}
// run2 12622
Value w7624(const Call& c) { (void)c;     Value K_52071 = c[0]; Value P15_52072 = c[1]; Value v_52073 = c[2]; Value ph_52074 = c[3]; Value dir_52075 = c[4]; 
return Value((num(dir_52075) * ({ double t105643 = Jmod(num(add(Value(Jmod(({ double t105642 = (num(get(K_52071, NM(153), SITE(69975))) * num(v_52073)); (t105642 + (num(ph_52074) * num(P15_52072))); }), num(P15_52072))), P15_52072)), num(P15_52072)); (t105643 - (num(P15_52072) / 2.0)); })));
}
// windowsLit 13274
Value w7691(const Call& c) { (void)c;     Value K_52434 = c[0]; 
return ({ const Value t106503 = K_52434; ({ const Value t106504[] = {({ const Value t106505 = K_52434; ({ const Value t106506[] = {({ const Value t106507 = get(K_52434, NM(191), SITE(70470)); ({ const Value t106508[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t106507, NM(296), SITE(70471), t106508, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t106509 = get(K_52434, NM(191), SITE(70472)); ({ const Value t106510[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t106509, NM(131), SITE(70473), t106510, uint32_t(4)); }); }))))}; invoke(t106505, NM(263), SITE(70474), t106506, uint32_t(3)); }); })}; invoke(t106503, NM(262), SITE(70475), t106504, uint32_t(1)); }); });
}
// stone 13348
Value w7696(const Call& c) { Globals& G = *now_; (void)c;     Value k_52456 = c[0]; 
Value q2_52457 = ({ const Value t106537 = G.STONE_576; ({ const Value t106538[] = {Value(function(w7697, "", 1, {k_52456}, 2))}; invoke(t106537, NM(16), SITE(70500), t106538, uint32_t(1)); }); });
(void)({ const double t106539 = 1.0; set(q2_52457, NM(933), Value(t106539), SITE(70501)); t106539; });
return q2_52457;
}
// function 14054
Value w7790(const Call& c) { (void)c;   const Value S37_52829 = c.fn->held_()[0];  Value x_52844 = c[0]; 
return listed({x_52844, ({ const Value t107503 = S37_52829; ({ const Value t107504[] = {x_52844, ({ const Value t107505 = S37_52829; ({ const Value t107506[] = {x_52844}; invoke(t107505, NM(362), SITE(71161), t107506, uint32_t(1)); }); })}; invoke(t107503, NM(202), SITE(71162), t107504, uint32_t(2)); }); })});
}
// leg3 14055
Value w7792(const Call& c) { (void)c;   const Value c2_52836 = c.fn->held_()[0]; const Value F6_52830 = c.fn->held_()[1]; const Value K_52823 = c.fn->held_()[2]; const Value P15_52831 = c.fn->held_()[3];  Value x02_52846 = c[0]; Value y02_52847 = c[1]; Value x12_52848 = c[2]; Value y12_52849 = c[3]; Value w_52850 = c[4]; Value col_52851 = c[5]; 
(void)({ const Value t107511 = c2_52836; invoke(t107511, NM(179), SITE(71165), nullptr, uint32_t(0)); });
(void)({ const Value t107512 = c2_52836; ({ const Value t107513[] = {({ const Value t107514 = F6_52830; ({ const Value t107515[] = {x02_52846}; invoke(t107514, NM(113), SITE(71166), t107515, uint32_t(1)); }); }), ({ const Value t107516 = F6_52830; ({ const Value t107517[] = {y02_52847}; invoke(t107516, NM(270), SITE(71167), t107517, uint32_t(1)); }); })}; invoke(t107512, NM(186), SITE(71168), t107513, uint32_t(2)); }); });
(void)({ const Value t107518 = c2_52836; ({ const Value t107519[] = {({ const Value t107520 = F6_52830; ({ const Value t107521[] = {x12_52848}; invoke(t107520, NM(113), SITE(71169), t107521, uint32_t(1)); }); }), ({ const Value t107522 = F6_52830; ({ const Value t107523[] = {y12_52849}; invoke(t107522, NM(270), SITE(71170), t107523, uint32_t(1)); }); })}; invoke(t107518, NM(185), SITE(71171), t107519, uint32_t(2)); }); });
(void)({ const double t107524 = Jmax(1.4, (num(w_52850) * num(get(F6_52830, NM(264), SITE(71172))))); set(c2_52836, NM(182), Value(t107524), SITE(71173)); t107524; });
(void)({ const Value t107528 = ({ const Value t107525 = K_52823; ({ const Value t107526[] = {({ const Value t107527[] = {col_52851}; call(P15_52831, undefined, t107527, uint32_t(1)); })}; invoke(t107525, NM(262), SITE(71174), t107526, uint32_t(1)); }); }); set(c2_52836, NM(178), t107528, SITE(71175)); t107528; });
(void)({ const Value t107529 = c2_52836; invoke(t107529, NM(183), SITE(71176), nullptr, uint32_t(0)); });
return undefined;
}
// function 14326
Value w7827(const Call& c) { (void)c;     Value __53056 = c[0]; Value e_53057 = c[1]; 
return listed({listed({Value(({ double t108158 = ((-8.6) + (num(e_53057) * 0.76)); (t108158 + (0.14 * Jmod(num(e_53057), 3.0))); })), Value((truthy(double(i32(num(e_53057)) & i32(1.0))) ? 0.0 : 0.38))}), listed({Value(({ double t108159 = ((-8.55) + (num(e_53057) * 0.76)); (t108159 + (0.1 * Jmod(num(e_53057), 4.0))); })), Value((truthy(double(i32(num(e_53057)) & i32(1.0))) ? 0.38 : 0.75))})});
}
// Y 14737
double f7856(Value b_53182, Value y_53171, Value m3_53172) { 
return (num(y_53171) - (num(b_53182) * num(m3_53172)));
}
// refuge 14806
Value w7865(const Call& c) { Globals& G = *now_; (void)c;     Value K_53222 = c[0]; Value i_53223 = c[1]; Value T5_53224 = c[2]; 
const Value t108544 = K_53222; needObject(t108544); Value c2_53225 = get(t108544, NM(159), SITE(71813)); const Value t108545 = T5_53224; needObject(t108545); Value m3_53226 = get(t108545, NM(264), SITE(71814)); Value X_53227 = get(t108545, NM(113), SITE(71815)); Value y_53228 = get(t108545, NM(8), SITE(71816)); Value mat5_53229 = get(t108545, NM(269), SITE(71817)); double w_53230 = 17.0;
(void)({ const Value t108546 = get(T5_53224, NM(49), SITE(71818)); set(c2_53225, NM(178), t108546, SITE(71819)); t108546; });
(void)({ const double t108547 = 0.8; set(c2_53225, NM(182), Value(t108547), SITE(71820)); t108547; });

(void)({ Value t108549 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_53230), Value(0.0)}), listed({Value((w_53230 + 4.0)), Value((-4.0))})}); f7866(t108549, ({ const Value t108548[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_53229, undefined, t108548, uint32_t(1)); }), c2_53225, X_53227, m3_53226, y_53228); });
(void)({ Value t108551 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_53230), Value(7.5)}), listed({Value(w_53230), Value(0.0)})}); f7866(t108551, ({ const Value t108550[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_53229, undefined, t108550, uint32_t(1)); }), c2_53225, X_53227, m3_53226, y_53228); });
(void)({ Value t108554 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_53230 - 2.0)), Value(11.5)}), listed({Value((w_53230 + 1.0)), Value(7.3)})}); f7866(t108554, (less(get(K_53222, NM(357), SITE(71821)), Value(0.3), 1) ? ({ const Value t108552[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_53229, undefined, t108552, uint32_t(1)); }) : ({ const Value t108553[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_53229, undefined, t108553, uint32_t(1)); })), c2_53225, X_53227, m3_53226, y_53228); });
{ double f3_53237 = 0.0;
for (; (f3_53237 < 2.0); (f3_53237 = (f3_53237 + 1.0))) {
{ double e_53238 = 0.0;
for (; (e_53238 < 6.0); (e_53238 = (e_53238 + 1.0))) {
{
(void)({ const Value t108568 = ({ const Value t108557 = K_53222; ({ const Value t108558[] = {({ const Value t108559[] = {K_53222, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t108560 = get(K_53222, NM(191), SITE(71822)); ({ const Value t108561[] = {({ const Value t108562 = T5_53224; ({ const Value t108563[] = {Value(4.0), Value(({ double t108564 = (e_53238 * 2.0); (t108564 + f3_53237); }))}; invoke(t108562, NM(157), SITE(71823), t108563, uint32_t(2)); }); }), ({ const Value t108565 = T5_53224; ({ const Value t108566[] = {Value(14.0), Value(({ double t108567 = (e_53238 * 2.0); (t108567 + f3_53237); }))}; invoke(t108565, NM(157), SITE(71824), t108566, uint32_t(2)); }); })}; invoke(t108560, NM(298), SITE(71825), t108561, uint32_t(2)); }); }))))}; call(G.lamp_683, undefined, t108559, uint32_t(3)); })}; invoke(t108557, NM(262), SITE(71826), t108558, uint32_t(1)); }); }); set(c2_53225, NM(27), t108568, SITE(71827)); t108568; });
(void)({ const Value t108569 = c2_53225; ({ const Value t108570[] = {add(X_53227, Value(((1.4 + (e_53238 * 2.7)) * num(m3_53226)))), Value((num(y_53228) - ((2.6 + (f3_53237 * 3.2)) * num(m3_53226)))), Value(Jmax(1.0, (1.1 * num(m3_53226)))), Value(Jmax(1.0, (1.3 * num(m3_53226))))}; invoke(t108569, NM(46), SITE(71828), t108570, uint32_t(4)); }); });
if (less(m3_53226, Value(1.0), 1)) {
{
(void)({ const Value t108572 = ({ const Value t108571[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_53229, undefined, t108571, uint32_t(1)); }); set(c2_53225, NM(27), t108572, SITE(71829)); t108572; });
(void)({ const Value t108573 = c2_53225; ({ const Value t108574[] = {add(X_53227, Value(((0.9 + (e_53238 * 2.7)) * num(m3_53226)))), Value((num(y_53228) - ((2.6 + (f3_53237 * 3.2)) * num(m3_53226)))), Value((0.45 * num(m3_53226))), Value((1.3 * num(m3_53226)))}; invoke(t108573, NM(46), SITE(71830), t108574, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t108576 = ({ const Value t108575[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_53229, undefined, t108575, uint32_t(1)); }); set(c2_53225, NM(27), t108576, SITE(71831)); t108576; });
if (less(m3_53226, Value(0.7), 1)) {
(void)({ const Value t108577 = c2_53225; ({ const Value t108578[] = {add(X_53227, Value((7.9 * num(m3_53226)))), Value((num(y_53228) - (2.3 * num(m3_53226)))), Value((1.3 * num(m3_53226))), Value((2.3 * num(m3_53226)))}; invoke(t108577, NM(46), SITE(71832), t108578, uint32_t(4)); }); });
}
(void)({ Value t108579 = add(X_53227, Value(((w_53230 + 2.5) * num(m3_53226)))); f249(K_53222, t108579, y_53228, Value(Jmax(num(m3_53226), 0.8)), 8.0, get(i_53223, NM(136), SITE(71833))); });
return undefined;
}
// ibex 15426
Value w7923(const Call& c) { (void)c;     Value K_53570 = c[0]; Value q2_53571 = c[1]; 
(void)({ const Value t109432 = K_53570; ({ const Value t109433[] = {q2_53571, TX(574), made(SHAPE(262), {Value(10.0)})}; invoke(t109432, NM(1482), SITE(72416), t109433, uint32_t(3)); }); });
return undefined;
}
// brickchurch 17336
Value w8026(const Call& c) { Globals& G = *now_; (void)c;     Value K_54477 = c[0]; Value i_54478 = c[1]; Value T5_54479 = c[2]; 
Value P15_54480 = f139(K_54477, T5_54479, made(SHAPE(1325), {Value(1.0), Value((less(({ const Value t112408 = T5_54479; ({ const Value t112409[] = {Value(1.0)}; invoke(t112408, NM(157), SITE(74450), t112409, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_54481 = ({ Value t112412 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t112412, double(i32((num(({ const Value t112410 = T5_54479; ({ const Value t112411[] = {Value(2.0)}; invoke(t112410, NM(157), SITE(74451), t112411, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_54482 = (34.0 + (14.0 * num(({ const Value t112413 = T5_54479; ({ const Value t112414[] = {Value(3.0)}; invoke(t112413, NM(157), SITE(74452), t112414, uint32_t(1)); }); }))));
(void)({ const Value t112415 = P15_54480; ({ const Value t112416[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_54481, G.TILE_463, Value(0.0)}; invoke(t112415, NM(95), SITE(74453), t112416, uint32_t(8)); }); });
{ double e_54483 = 0.0;
for (; (e_54483 < 7.0); (e_54483 = (e_54483 + 1.0))) {
(void)({ const Value t112418 = P15_54480; ({ const Value t112419[] = {Value((10.0 + (e_54483 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T5_54479, NM(264), SITE(74454)), Value(1.0), 1))}; invoke(t112418, NM(112), SITE(74455), t112419, uint32_t(6)); }); });
} }
(void)({ const Value t112420 = P15_54480; ({ const Value t112421[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_54478, NM(136), SITE(74456)), made(SHAPE(451), {Value(1.0), Value(0.5)})}; invoke(t112420, NM(283), SITE(74457), t112421, uint32_t(10)); }); });
(void)({ const Value t112422 = P15_54480; ({ const Value t112423[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_54482), b_54481}; invoke(t112422, NM(112), SITE(74458), t112423, uint32_t(5)); }); });
for (Walk t112424(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t112424.next();) { const Value t112425 = listOf(t112424.now()); Value u_54484 = element(t112425, 0.0); Value n3_54485 = element(t112425, 1.0); Value d_54486 = element(t112425, 2.0); Value w_54487 = element(t112425, 3.0); Value hh_54488 = element(t112425, 4.0);
(void)({ const Value t112426 = P15_54480; ({ const Value t112427[] = {Value((-0.6)), Value((h4_54482 * num(u_54484))), n3_54485, Value(1.0), d_54486, Value(0.0), w_54487, hh_54488, add(get(i_54478, NM(136), SITE(74459)), Value(3.0)), made(SHAPE(1331), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t112426, NM(283), SITE(74460), t112427, uint32_t(10)); }); });
}
if (less(({ const Value t112428 = T5_54479; ({ const Value t112429[] = {Value(4.0)}; invoke(t112428, NM(157), SITE(74461), t112429, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t112430 = P15_54480; ({ const Value t112431[] = {listed({listed({Value((-3.6)), Value(h4_54482)}), listed({Value(3.5), Value((h4_54482 + 34.0))}), listed({Value(10.6), Value(h4_54482)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t112430, NM(274), SITE(74462), t112431, uint32_t(2)); }); });
} else {
{
(void)({ const Value t112432 = P15_54480; ({ const Value t112433[] = {listed({listed({Value((-3.0)), Value(h4_54482)}), listed({Value((-3.0)), Value((h4_54482 + 3.0))}), listed({Value((-0.6)), Value((h4_54482 + 3.0))}), listed({Value((-0.6)), Value((h4_54482 + 6.0))}), listed({Value(1.6), Value((h4_54482 + 6.0))}), listed({Value(1.6), Value((h4_54482 + 9.0))}), listed({Value(5.4), Value((h4_54482 + 9.0))}), listed({Value(5.4), Value((h4_54482 + 6.0))}), listed({Value(7.6), Value((h4_54482 + 6.0))}), listed({Value(7.6), Value((h4_54482 + 3.0))}), listed({Value(10.0), Value((h4_54482 + 3.0))}), listed({Value(10.0), Value(h4_54482)})}), b_54481}; invoke(t112432, NM(274), SITE(74463), t112433, uint32_t(2)); }); });
(void)({ const Value t112434 = P15_54480; ({ const Value t112435[] = {Value(0.4), Value((h4_54482 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1331), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t112434, NM(283), SITE(74464), t112435, uint32_t(10)); }); });
}
}
(void)({ const Value t112436 = P15_54480; ({ const Value t112437[] = {Value(3.5), Value((h4_54482 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t112436, NM(261), SITE(74465), t112437, uint32_t(5)); }); });
(void)({ const Value t112438 = P15_54480; ({ const Value t112439[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_54482)}), listed({Value(10.0), Value(h4_54482)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t112438, NM(281), SITE(74466), t112439, uint32_t(3)); }); });
(void)({ const Value t112440 = P15_54480; ({ const Value t112441[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(91), Value(3.0)}; invoke(t112440, NM(290), SITE(74467), t112441, uint32_t(5)); }); });
(void)({ const Value t112442 = P15_54480; ({ const Value t112443[] = {Value(56.0), Value(0.0), Value(14.0), TX(91), Value(1.0)}; invoke(t112442, NM(290), SITE(74468), t112443, uint32_t(5)); }); });
return undefined;
}
// function 18598
Value w8135(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55143 = c.fn->held_()[0];  Value K_55144 = c[0]; Value i_55145 = c[1]; Value T5_55146 = c[2]; 
if (truthy(({ const Value t114094[] = {K_55144, i_55145, get(i_55145, NM(138), SITE(75478))}; call(G.wet2_765, undefined, t114094, uint32_t(3)); }))) {
(void)({ const Value t114095 = G.sights3_714; const Value t114096 = element(t114095, k_55143); ({ const Value t114097[] = {K_55144, i_55145, T5_55146}; call(t114096, t114095, t114097, uint32_t(3)); }); });
}
return undefined;
}
// canoes 19430
Value w8199(const Call& c) { Globals& G = *now_; (void)c;     Value K_55412 = c[0]; Value q2_55413 = c[1]; Value T5_55414 = c[2]; 
Value P15_55415 = f139(K_55412, T5_55414, undefined);
{ double e_55416 = 0.0;
for (; (e_55416 < 4.0); (e_55416 = (e_55416 + 1.0))) {
{
double b_55417 = (0.5 + (e_55416 * 0.55));
(void)({ const Value t114684 = P15_55415; ({ const Value t114685[] = {listed({listed({Value((-3.6)), Value((b_55417 + 0.15))}), listed({Value((-3.0)), Value(b_55417)}), listed({Value(2.8), Value(b_55417)}), listed({Value(3.4), Value((b_55417 + 0.15))}), listed({Value(2.8), Value((b_55417 + 0.34))}), listed({Value((-3.0)), Value((b_55417 + 0.34))})}), ({ Value t114686 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t114686, e_55416); })}; invoke(t114684, NM(274), SITE(75860), t114685, uint32_t(2)); }); });
}
} }
(void)({ const Value t114687 = P15_55415; ({ const Value t114688[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P15_55415, NM(268), SITE(75861)), Value(1.3)}; invoke(t114687, NM(275), SITE(75862), t114688, uint32_t(3)); }); });
if (truthy(({ const Value t114691 = ({ const Value t114689[] = {K_55412}; call(G.out_779, undefined, t114689, uint32_t(1)); }); !truthy(t114691) ? t114691 : ({ const Value t114690[] = {K_55412}; call(G.warm3_780, undefined, t114690, uint32_t(1)); }); }))) {
{ double e_55418 = 0.0;
for (; (e_55418 < 3.0); (e_55418 = (e_55418 + 1.0))) {
(void)({ const Value t114693 = K_55412; ({ const Value t114694[] = {({ Value t114695 = add(get(q2_55413, NM(78), SITE(75863)), Value(4.6)); add(t114695, Value((e_55418 * 1.3))); }), get(q2_55413, NM(138), SITE(75864)), ({ Obj* t114696 = object(5); copyInto(t114696, ({ const Value t114697 = K_55412; ({ const Value t114698[] = {({ Value t114699 = get(q2_55413, NM(140), SITE(75865)); add(t114699, Value(e_55418)); })}; invoke(t114697, NM(378), SITE(75866), t114698, uint32_t(1)); }); })); t114696->put(NM(91), TX(6736)); t114696->put(NM(58), TX(1038)); t114696->put(NM(144), Value((truthy(double(i32(e_55418) & i32(1.0))) ? (-1.0) : 1.0))); t114696->put(NM(163), Value(((e_55418 == 2.0) ? 0.7 : 1.0))); Value{t114696}; })}; invoke(t114693, NM(156), SITE(75867), t114694, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 19926
Value w8243(const Call& c) { (void)c;   const Value h4_55700 = c.fn->held_()[0];  Value s2_55701 = c[0]; 
Value l_55702 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_55703 = (0.13 + (0.07 * num(({ const Value t115536[] = {s2_55701, Value(1.0)}; call(h4_55700, undefined, t115536, uint32_t(2)); }))));
{ double i_55704 = 1.0;
for (; (i_55704 < 7.0); (i_55704 = (i_55704 + 1.0))) {
(void)({ const Value t115538 = l_55702; ({ const Value t115539[] = {listed({Value(({ double t115541 = ((-w_55703) * std::sin((M_PI * (0.16 + ((0.84 * i_55704) / 7.0))))); (t115541 * (0.8 + (0.4 * num(({ const Value t115540[] = {s2_55701, Value(i_55704)}; call(h4_55700, undefined, t115540, uint32_t(2)); }))))); })), Value((i_55704 / 7.0))})}; invoke(t115538, NM(2), SITE(76386), t115539, uint32_t(1)); }); });
} }
(void)({ const Value t115542 = l_55702; ({ const Value t115543[] = {listed({Value(0.02), Value(1.0)})}; invoke(t115542, NM(2), SITE(76387), t115543, uint32_t(1)); }); });
{ double i_55705 = 6.0;
for (; (i_55705 > 0.0); (i_55705 = (i_55705 - 1.0))) {
(void)({ const Value t115545 = l_55702; ({ const Value t115546[] = {listed({Value(({ double t115548 = (w_55703 * std::sin((M_PI * (0.16 + ((0.84 * i_55705) / 7.0))))); (t115548 * (0.8 + (0.4 * num(({ const Value t115547[] = {s2_55701, Value(i_55705), Value(2.0)}; call(h4_55700, undefined, t115547, uint32_t(3)); }))))); })), Value((i_55705 / 7.0))})}; invoke(t115545, NM(2), SITE(76388), t115546, uint32_t(1)); }); });
} }
(void)({ const Value t115549 = l_55702; ({ const Value t115550[] = {listed({Value(0.06), Value(0.0)})}; invoke(t115549, NM(2), SITE(76389), t115550, uint32_t(1)); }); });
return l_55702;
}
// end 21335
Value w8308(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55922 = c[0]; Value w_55923 = c[1]; Value h4_55924 = c[2]; 
(void)({ const Value t115833 = P15_55922; ({ const Value t115834[] = {({ const Value t115835[] = {Value((-4.0)), Value((-4.0)), add(w_55923, Value(4.0)), add(h4_55924, Value(4.0))}; call(G.bx_858, undefined, t115835, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t115833, NM(201), SITE(76482), t115834, uint32_t(2)); }); });
Value d_55925 = ({ const Value t115836[] = {Value((num(w_55923) / 2.0)), Value((num(h4_55924) * 0.45)), Value(14.5), Value(17.5)}; call(G.ov_859, undefined, t115836, uint32_t(4)); });
(void)({ const Value t115837 = P15_55922; ({ const Value t115838[] = {d_55925, G.HOG_866}; invoke(t115837, NM(201), SITE(76483), t115838, uint32_t(2)); }); });
(void)({ const Value t115839 = P15_55922; ({ const Value t115840[] = {d_55925, Value(6.0), Value(44.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t115839, NM(265), SITE(76484), t115840, uint32_t(4)); }); });
(void)({ const Value t115841 = P15_55922; ({ const Value t115842[] = {glue({TX(260), Value((num(w_55923) / 2.0)), TX(6777), Value((num(w_55923) / 2.0)), TX(6778)}), Value(1.6), TX(242), Value(0.4)}; invoke(t115841, NM(203), SITE(76485), t115842, uint32_t(4)); }); });
(void)({ const Value t115843 = P15_55922; ({ const Value t115844[] = {glue({TX(260), Value((num(w_55923) / 2.0)), TX(6779)}), Value(1.8), listed({Value(176.0), Value(108.0), Value(102.0)}), Value(1.0)}; invoke(t115843, NM(203), SITE(76486), t115844, uint32_t(4)); }); });
{ double e_55926 = 1.0;
for (; (e_55926 < 4.0); (e_55926 = (e_55926 + 1.0))) {
(void)({ const Value t115846 = P15_55922; ({ const Value t115847[] = {glue({TX(260), Value(((num(w_55923) * e_55926) / 4.0)), TX(6780), Value(((num(w_55923) * e_55926) / 4.0)), TX(1), add(h4_55924, Value(2.0))}), Value(1.6), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t115846, NM(203), SITE(76487), t115847, uint32_t(4)); }); });
} }
(void)({ const Value t115848 = P15_55922; ({ const Value t115849[] = {glue({TX(2612), Value((num(h4_55924) * 0.5)), TX(241), w_55923, TX(1), Value((num(h4_55924) * 0.5))}), Value(1.6), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t115848, NM(203), SITE(76488), t115849, uint32_t(4)); }); });
(void)({ const Value t115850 = P15_55922; ({ const Value t115851[] = {({ const Value t115852[] = {Value((num(w_55923) / 2.0)), Value((num(h4_55924) / 2.0)), Value(((num(w_55923) / 2.0) - 1.6)), Value(((num(h4_55924) / 2.0) - 1.6))}; call(G.ov_859, undefined, t115852, uint32_t(4)); }), Value(3.4), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t115850, NM(203), SITE(76489), t115851, uint32_t(4)); }); });
return undefined;
}
// ask 22808
Value w8375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_56130 = c[0]; 
Value T5_56131 = get(self, NM(561), SITE(76846)); Value s2_56132 = get(T5_56131, NM(78), SITE(76847)); Value me_56133 = ({ const Value t116338 = T5_56131; ({ const Value t116339[] = {Value(({ Value t116340 = get(T5_56131, NM(964), SITE(76848)); Jmax(Jmax(0.0, num(t116340)), num(get(T5_56131, NM(563), SITE(76849)))); }))}; invoke(t116338, NM(510), SITE(76850), t116339, uint32_t(1)); }); }); Value o_56134 = element(({ const Value t116343 = ({ const Value t116341 = get(T5_56131, NM(203), SITE(76851)); ({ const Value t116342[] = {Value(function(w8376, "", 1, {s2_56132, T5_56131, me_56133}, 2))}; invoke(t116341, NM(53), SITE(76852), t116342, uint32_t(1)); }); }); ({ const Value t116344[] = {Value(function(w8377, "", 2, {}, 2))}; invoke(t116343, NM(68), SITE(76853), t116344, uint32_t(1)); }); }), 0.0);
if (!truthy(o_56134)) {
return null;
}
(void)({ const Value t116346 = o_56134; Value t116345 = get(t116346, NM(2764), SITE(76854)); if (t116345.none()) { t116345 = ({ Value t116348 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t116348, std::floor((num(({ const Value t116347 = self; invoke(t116347, NM(1305), SITE(76856), nullptr, uint32_t(0)); })) * 10.0))); }); set(t116346, NM(2764), t116345, SITE(76855)); } t116345; });
if ((({ Value t116350 = get(T5_56131, NM(153), SITE(76857)); (num(t116350) - num(({ const Value t116349 = get(o_56134, NM(2765), SITE(76858)); !t116349.none() ? t116349 : Value((-9.0)); }))); }) < 0.7)) {
return o_56134;
}
(void)({ const Value t116351 = get(T5_56131, NM(153), SITE(76859)); set(o_56134, NM(2765), t116351, SITE(76860)); t116351; });
(void)({ const Value t116353 = add(({ const Value t116352 = get(o_56134, NM(1346), SITE(76861)); truthy(t116352) ? t116352 : Value(0.0); }), Value(1.0)); set(o_56134, NM(1346), t116353, SITE(76862)); t116353; });
if (({ Value t116354 = get(o_56134, NM(1346), SITE(76863)); less(t116354, get(o_56134, NM(2764), SITE(76864)), 0); })) {
return o_56134;
}
double n3_56135 = (6.0 + (4.0 * num(({ const Value t116355 = self; invoke(t116355, NM(1305), SITE(76865), nullptr, uint32_t(0)); }))));
(void)({ const Value t116356 = get(self, NM(2023), SITE(76866)); ({ const Value t116357[] = {made(SHAPE(1370), {o_56134, Value((truthy(slow5_56130) ? (0.9 + (1.4 * num(({ const Value t116358 = self; invoke(t116358, NM(1305), SITE(76867), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t116359 = self; invoke(t116359, NM(1305), SITE(76868), nullptr, uint32_t(0)); })))))), Value(function(w8378, "do", 1, {Value(n3_56135), T5_56131}, 2))})}; invoke(t116356, NM(2), SITE(76869), t116357, uint32_t(1)); }); });
return o_56134;
}
// slip 23638
Value w8454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56425 = c[0]; Value l_56426 = c[1]; Value secs2_56427 = c[2]; Value hurry_56428 = c[3]; 
if (equal(o_56425, get(self, NM(561), SITE(77687)))) {
{
(void)({ const Value t117142 = made(SHAPE(1385), {(less(l_56426, Value(0.0), 0) ? Value(({ double t117141 = G.SELF_997; Jmax(t117141, num(({ const Value t117139 = get(self, NM(561), SITE(77688)); ({ const Value t117140[] = {o_56425}; invoke(t117139, NM(445), SITE(77689), t117140, uint32_t(1)); }); }))); })) : l_56426), hurry_56428}); set(self, NM(2798), t117142, SITE(77690)); t117142; });
return undefined;
}
}
Value T5_56429 = get(self, NM(561), SITE(77691));
if ((((((less(l_56426, Value(0.0), 0) && less(get(o_56425, NM(144), SITE(77692)), Value(0.0), 1)) && less(get(T5_56429, NM(964), SITE(77693)), Value((-0.3)), 0)) && ({ Value t117143 = get(T5_56429, NM(78), SITE(77694)); less(t117143, Value((num(get(o_56425, NM(78), SITE(77695))) - 14.0)), 1); })) && ({ double t117145 = ({ Value t117144 = get(T5_56429, NM(78), SITE(77696)); (num(t117144) - num(get(o_56425, NM(78), SITE(77697)))); }); (t117145 < (40.0 + (num(get(o_56425, NM(187), SITE(77698))) * 4.0))); })) && (std::fabs(num(get(T5_56429, NM(187), SITE(77699)))) < 9.0))) {
(void)(l_56426 = Value(0.0));
}
if (((less(l_56426, Value(0.0), 0) && less(get(o_56425, NM(2799), SITE(77700)), Value(0.0), 1)) && ({ Value t117146 = get(o_56425, NM(2070), SITE(77701)); less(t117146, l_56426, 0); }))) {
(void)(l_56426 = get(o_56425, NM(2070), SITE(77702)));
}
(void)({ const Value t117147 = l_56426; set(o_56425, NM(2070), t117147, SITE(77703)); t117147; });
(void)({ const double t117149 = Jmax(num(({ const Value t117148 = get(o_56425, NM(2799), SITE(77704)); truthy(t117148) ? t117148 : Value(0.0); })), num(secs2_56427)); set(o_56425, NM(2799), Value(t117149), SITE(77705)); t117149; });
(void)({ const Value t117150 = hurry_56428; set(o_56425, NM(1063), t117150, SITE(77706)); t117150; });
return undefined;
}
// aisle 23944
Value w8479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56590 = c[0]; Value v_56591 = c[1]; Value N8_56592 = c[2]; 
Value T5_56593 = get(self, NM(561), SITE(78166));
if (truthy(get(T5_56593, NM(2815), SITE(78167)))) {
return null;
}
bool need3_56594 = false;
double reach7_56595 = ((num(v_56591) * 5.5) + 30.0);
for (Walk t117563(get(T5_56593, NM(203), SITE(78168))); t117563.next();) { Value o_56596 = t117563.now();
{
if (truthy(({ const Value t117564 = get(o_56596, NM(552), SITE(78169)); truthy(t117564) ? t117564 : Value(less(get(o_56596, NM(144), SITE(78170)), Value(0.0), 0)); }))) {
continue;
}
double d_56597 = (num(get(o_56596, NM(78), SITE(78171))) - num(s2_56590));
if (((d_56597 < (((-num(({ Value t117565 = get(o_56596, NM(59), SITE(78172)); add(t117565, get(T5_56593, NM(59), SITE(78173))); }))) / 2.0) - 1.0)) || (d_56597 > reach7_56595))) {
continue;
}
double slow5_56598 = (num(v_56591) - num(get(o_56596, NM(187), SITE(78174))));
if (((slow5_56598 < 2.5) || !truthy(({ const Value t117573 = ({ const Value t117569 = ({ const bool t117566 = less(get(o_56596, NM(187), SITE(78175)), Value(2.5), 0); t117566 ? Value(t117566) : get(o_56596, NM(1482), SITE(78176)); }); truthy(t117569) ? t117569 : ({ const bool t117568 = ({ Value t117567 = get(o_56596, NM(2070), SITE(78177)); !equal(t117567, ({ 0.0; undefined; })); }); !t117568 ? Value(t117568) : get(o_56596, NM(20), SITE(78178)); }); }); truthy(t117573) ? t117573 : ({ const bool t117572 = less(get(o_56596, NM(187), SITE(78179)), Value(9.0), 0); !t117572 ? Value(t117572) : ({ const Value t117570 = get(T5_56593, NM(203), SITE(78180)); ({ const Value t117571[] = {Value(function(w8480, "", 1, {o_56596}, 2))}; invoke(t117570, NM(56), SITE(78181), t117571, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_56599 = ((d_56597 - (num(({ Value t117574 = get(o_56596, NM(59), SITE(78182)); add(t117574, get(T5_56593, NM(59), SITE(78183))); })) / 2.0)) / slow5_56598);
if ((t_56599 > 5.5)) {
continue;
}
if (((less(N8_56592, Value(1.0), 1) && !truthy(({ const Value t117575 = get(T5_56593, NM(203), SITE(78184)); ({ const Value t117576[] = {Value(function(w8481, "", 1, {o_56596, v_56591}, 2))}; invoke(t117575, NM(56), SITE(78185), t117576, uint32_t(1)); }); }))) && less(get(o_56596, NM(54), SITE(78186)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t117577 = true; set(o_56596, NM(20), Value(t117577), SITE(78187)); t117577; });
(void)({ const Value t117579 = (truthy(({ const bool t117578 = less(get(o_56596, NM(54), SITE(78189)), Value(0.55), 1); t117578 ? Value(t117578) : get(o_56596, NM(548), SITE(78190)); })) ? add(get(o_56596, NM(548), SITE(78188)), Value(0.3)) : Value((less(N8_56592, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_56596, NM(2070), t117579, SITE(78191)); t117579; });
(void)({ const double t117580 = 1.2; set(o_56596, NM(2799), Value(t117580), SITE(78192)); t117580; });
if ((t_56599 < 3.0)) {
(void)(need3_56594 = true);
}
}
}
if (!need3_56594) {
return null;
}
({ const Value t117581 = get(self, NM(1888), SITE(78193)); const Value t117583 = get(t117581, NM(996), SITE(78194)); const double t117584 = (num(t117583) + 1.0); set(t117581, NM(996), Value(t117584), SITE(78195)); t117584; });
for (Walk t117585(get(T5_56593, NM(203), SITE(78196))); t117585.next();) { Value o_56602 = t117585.now();
if (((((less(get(o_56602, NM(144), SITE(78197)), Value(0.0), 0) && !truthy(get(o_56602, NM(552), SITE(78198)))) && ({ Value t117586 = get(o_56602, NM(78), SITE(78199)); less(t117586, Value((num(s2_56590) - 4.0)), 1); })) && ((num(get(o_56602, NM(78), SITE(78200))) - num(s2_56590)) < reach7_56595)) && equal(N8_56592, Value(1.0)))) {
{
(void)({ const double t117588 = Jmin(num(({ const Value t117587 = get(o_56602, NM(2070), SITE(78201)); !t117587.none() ? t117587 : Value(9.0); })), (-0.35)); set(o_56602, NM(2070), Value(t117588), SITE(78202)); t117588; });
(void)({ const double t117589 = 0.8; set(o_56602, NM(2799), Value(t117589), SITE(78203)); t117589; });
}
}
}
return Value((less(N8_56592, Value(1.0), 1) ? 0.5 : 0.47));
}
// step 24265
Value w8504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56717 = c[0]; Value off3_56718 = c[1]; 
Value T5_56719 = get(self, NM(561), SITE(78510));
if (truthy(({ const Value t117868 = off3_56718; truthy(t117868) ? t117868 : Value(less(dt_56717, Value(0.0), 2)); }))) {
return undefined;
}
Value me_56720 = ({ const Value t117869[] = {T5_56719}; call(G.mine_1006, undefined, t117869, uint32_t(1)); });
for (Walk t117870(get(T5_56719, NM(203), SITE(78511))); t117870.next();) { Value o_56721 = t117870.now();
{
if (truthy(({ const Value t117874 = get(o_56721, NM(552), SITE(78512)); truthy(t117874) ? t117874 : Value(({ double t117873 = std::fabs(({ Value t117871 = get(o_56721, NM(78), SITE(78513)); (num(t117871) - num(get(T5_56719, NM(78), SITE(78514)))); })); (t117873 > (({ double t117872 = (num(get(o_56721, NM(59), SITE(78515))) / 2.0); (t117872 + (num(get(T5_56719, NM(59), SITE(78516))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_56722 = f566(T5_56719, o_56721, G.B_1011);
{ double n3_56723 = 0.0;
for (; ({ double t117876 = n3_56723; less(Value(t117876), lengthOf(l_56722, SITE(78517)), 0); }); (n3_56723 = (n3_56723 + 1.0))) {
{
Value x_56724 = ({ Value t117877 = me_56720; f568(t117877, element(l_56722, n3_56723)); });
if ((!truthy(x_56724) || less(get(x_56724, NM(158), SITE(78518)), Value(0.0), 2))) {
continue;
}
double u_56725 = ({ Value t117879 = get(T5_56719, NM(187), SITE(78519)); (num(t117879) - ({ Value t117878 = get(o_56721, NM(187), SITE(78520)); (num(t117878) * num(get(o_56721, NM(144), SITE(78521)))); })); }); double weight_56726 = (truthy(({ const Value t117882 = G.HEAVY2_1013; ({ const Value t117883[] = {get(T5_56719, NM(57), SITE(78527))}; invoke(t117882, NM(58), SITE(78528), t117883, uint32_t(1)); }); })) ? (truthy(get(o_56721, NM(634), SITE(78522))) ? 0.5 : 0.12) : (truthy(({ const Value t117880 = G.LIGHT_1014; ({ const Value t117881[] = {get(T5_56719, NM(57), SITE(78525))}; invoke(t117880, NM(58), SITE(78526), t117881, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_56721, NM(634), SITE(78524))) ? 0.85 : (less(get(o_56721, NM(59), SITE(78523)), Value(2.7), 0) ? 0.1 : 0.5)))); double side7_56727 = (-num(get(x_56724, NM(114), SITE(78529))));
if (truthy(({ const Value t117888 = ({ const Value t117886 = ({ const bool t117885 = ((less(get(o_56721, NM(144), SITE(78530)), Value(0.0), 1) && ({ double t117884 = n3_56723; (t117884 == (num(lengthOf(l_56722, SITE(78531))) - 1.0)); })) && less(get(x_56724, NM(158), SITE(78532)), Value(0.45), 1)); !t117885 ? Value(t117885) : get(x_56724, NM(386), SITE(78533)); }); !truthy(t117886) ? t117886 : Value((u_56725 > 0.0)); }); !truthy(t117888) ? t117888 : Value(({ Value t117887 = get(x_56724, NM(95), SITE(78534)); less(t117887, Value((1.2 + ((u_56725 * num(dt_56717)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t117890 = o_56721; Value t117889 = get(t117890, NM(2824), SITE(78535)); if (t117889.none()) { t117889 = get(o_56721, NM(187), SITE(78537)); set(t117890, NM(2824), t117889, SITE(78536)); } t117889; });
(void)({ const double t117893 = ({ Value t117892 = add(get(T5_56719, NM(187), SITE(78538)), Value(0.6)); Jmin(num(t117892), num(add(({ Value t117891 = get(o_56721, NM(187), SITE(78539)); add(t117891, Value((60.0 * num(dt_56717)))); }), Value((u_56725 * 0.5))))); }); set(o_56721, NM(187), Value(t117893), SITE(78540)); t117893; });
(void)({ const Value t117894 = o_56721; const Value t117896 = get(t117894, NM(78), SITE(78541)); const Value t117897 = add(t117896, Value(({ Value t117898 = get(x_56724, NM(95), SITE(78542)); Jmin(num(t117898), (16.0 * num(dt_56717))); }))); set(t117894, NM(78), t117897, SITE(78543)); t117897; });
}
}
double part2_56728 = ({ Value t117899 = get(x_56724, NM(158), SITE(78544)); Jmin(num(t117899), (7.0 * num(dt_56717))); }); double ours3_56729 = Jmin((part2_56728 * weight_56726), (5.5 * num(dt_56717))); Value y_56730 = add(get(me_56720, NM(8), SITE(78545)), Value((side7_56727 * ours3_56729))); double a2_56731 = ({ double t117900 = (-num(y_56730)); (t117900 / G.LANE3_1008); });
const Value t117903 = listOf(({ const Value t117901 = self; ({ const Value t117902[] = {Value(0.0)}; invoke(t117901, NM(445), SITE(78546), t117902, uint32_t(1)); }); })); Value lo_56732 = element(t117903, 0.0); Value hi_56733 = element(t117903, 1.0); bool free4_56734 = ((side7_56727 > 0.0) ? less(y_56730, add(hi_56733, Value(0.05)), 2) : less(y_56730, Value((num(lo_56732) - 0.05)), 3));
if (free4_56734) {
{
(void)({ const Value t117906 = ((a2_56731 < 0.0) ? Value(((-num(y_56730)) / 2.4)) : ({ const Value t117904 = get(T5_56719, NM(593), SITE(78547)); ({ const Value t117905[] = {Value(a2_56731)}; invoke(t117904, NM(964), SITE(78548), t117905, uint32_t(1)); }); })); set(T5_56719, NM(964), t117906, SITE(78549)); t117906; });
if (((num(get(T5_56719, NM(1497), SITE(78550))) * (-side7_56727)) < 0.0)) {
(void)({ const Value t117907 = T5_56719; const Value t117909 = get(t117907, NM(1497), SITE(78551)); const double t117910 = (num(t117909) * 0.3); set(t117907, NM(1497), Value(t117910), SITE(78552)); t117910; });
}
(void)(me_56720 = ({ const Value t117911[] = {T5_56719}; call(G.mine_1006, undefined, t117911, uint32_t(1)); }));
}
}
double his2_56735 = (part2_56728 - (free4_56734 ? ours3_56729 : 0.0));
{
double s2_56736 = ((-side7_56727) * his2_56735);
if (truthy(n3_56723)) {
{
Value g_56737 = get(o_56721, NM(652), SITE(78553)); double L3_56738 = (num(get(element(l_56722, n3_56723), NM(202), SITE(78554))) * 2.0);
if (truthy(g_56737)) {
{
(void)({ const Value t117912 = g_56737; const Value t117914 = get(t117912, NM(577), SITE(78555)); const Value t117915 = add(t117914, Value((s2_56736 * num(get(o_56721, NM(144), SITE(78556)))))); set(t117912, NM(577), t117915, SITE(78557)); t117915; });
(void)({ const Value t117916 = g_56737; const Value t117918 = get(t117916, NM(647), SITE(78558)); const double t117919 = (num(t117918) - ((s2_56736 * num(get(o_56721, NM(144), SITE(78559)))) / (L3_56738 * 0.75))); set(t117916, NM(647), Value(t117919), SITE(78560)); t117919; });
(void)({ const Value t117921 = ({ const Value t117920 = get(g_56737, NM(651), SITE(78561)); !t117920.none() ? t117920 : Value(0.0); }); set(g_56737, NM(651), t117921, SITE(78562)); t117921; });
}
}
}
} else {
{
double k_56739 = (({ Value t117926 = ({ const Value t117922 = get(T5_56719, NM(4), SITE(78563)); ({ const Value t117923[] = {get(o_56721, NM(78), SITE(78564)), add(get(o_56721, NM(54), SITE(78565)), Value(0.01)), get(o_56721, NM(144), SITE(78566))}; invoke(t117922, NM(138), SITE(78567), t117923, uint32_t(3)); }); }); (num(t117926) - num(({ const Value t117924 = get(T5_56719, NM(4), SITE(78568)); ({ const Value t117925[] = {get(o_56721, NM(78), SITE(78569)), get(o_56721, NM(54), SITE(78570)), get(o_56721, NM(144), SITE(78571))}; invoke(t117924, NM(138), SITE(78572), t117925, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t117927 = o_56721; const Value t117929 = get(t117927, NM(54), SITE(78573)); const Value t117930 = add(t117929, Value(((-s2_56736) / ({ const double t117931 = k_56739; truthy(t117931) ? t117931 : 3.7; })))); set(t117927, NM(54), t117930, SITE(78574)); t117930; });
}
}
}
if ((({ Value t117933 = get(T5_56719, NM(153), SITE(78575)); (num(t117933) - num(({ const Value t117932 = get(o_56721, NM(896), SITE(78576)); !t117932.none() ? t117932 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_56740 = ({ const Value t117934[] = {Value(({ double t117936 = (0.12 + (std::fabs(u_56725) * (truthy(({ const Value t117935 = get(x_56724, NM(386), SITE(78577)); !truthy(t117935) ? t117935 : Value(less(get(x_56724, NM(158), SITE(78578)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t117936 + (num(get(x_56724, NM(158), SITE(78579))) * 0.5)); }))}; call(G.clamp4_255, undefined, t117934, uint32_t(1)); });
({ const Value t117937 = self; const Value t117939 = get(t117937, NM(1888), SITE(78580)); const double t117940 = (num(t117939) + 1.0); set(t117937, NM(1888), Value(t117940), SITE(78581)); t117940; });
(void)({ const Value t117941 = made(SHAPE(1395), {hard_56740, Value(side7_56727), Value(std::fabs(u_56725)), o_56721}); set(self, NM(1762), t117941, SITE(78582)); t117941; });
(void)({ const double t117942 = ((-side7_56727) * num(hard_56740)); set(o_56721, NM(2825), Value(t117942), SITE(78583)); t117942; });
}
}
(void)({ const Value t117943 = get(T5_56719, NM(153), SITE(78584)); set(o_56721, NM(896), t117943, SITE(78585)); t117943; });
}
} }
}
}
return undefined;
}
// nose 24346
Value w8513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56752 = c[0]; Value dz_56753 = c[1]; 
double d_56754 = (std::fabs(num(dz_56753)) / G.LANE_263); double a2_56755 = ({ double t117971 = ({ Value t117969 = ({ const Value t117968[] = {o_56752, Value(2.0)}; call(G.sway_1021, undefined, t117968, uint32_t(2)); }); (num(t117969) * num(get(self, NM(686), SITE(78608)))); }); (t117971 * num(({ const Value t117970 = self; invoke(t117970, NM(2826), SITE(78609), nullptr, uint32_t(0)); }))); }); Value r_56756 = ({ const Value t117972 = self; ({ const Value t117973[] = {o_56752}; invoke(t117972, NM(1624), SITE(78610), t117973, uint32_t(1)); }); }); double k_56757 = 0.98;
if (truthy(({ const Value t117977 = ({ const Value t117974[] = {o_56752}; call(G.two2_843, undefined, t117974, uint32_t(1)); }); !truthy(t117977) ? t117977 : Value(({ Value t117976 = get(o_56752, NM(187), SITE(78611)); less(t117976, ({ const Value t117975[] = {o_56752}; call(G.walk_849, undefined, t117975, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t117978 = self; ({ const Value t117979[] = {o_56752, Value((std::fabs(num(dz_56753)) * 0.97)), dz_56753, Value(a2_56755)}; invoke(t117978, NM(2827), SITE(78612), t117979, uint32_t(4)); }); });
}
return add(({ Value t117983 = ({ const Value t117980 = self; ({ const Value t117981[] = {o_56752, dz_56753, Value(a2_56755)}; invoke(t117980, NM(998), SITE(78613), t117981, uint32_t(3)); }); }); add(t117983, Value(((d_56754 < (((k_56757 * num(r_56756)) * num(r_56756)) / a2_56755)) ? (2.0 * std::sqrt(((d_56754 * k_56757) / a2_56755))) : ({ double t117982 = (d_56754 / num(r_56756)); (t117982 + ((k_56757 * num(r_56756)) / a2_56755)); })))); }), Value(0.04));
}
// function 24523
Value w8535(const Call& c) { (void)c;   const Value z0_56904 = c.fn->held_()[0]; const Value to_56907 = c.fn->held_()[1]; const Value h4_56903 = c.fn->held_()[2];  Value e_56910 = c[0]; 
return Value((({ Value t118245 = get(e_56910, NM(126), SITE(78829)); less(t118245, Value((Jmin(num(z0_56904), num(to_56907)) - num(h4_56903))), 1); }) && ({ Value t118246 = get(e_56910, NM(125), SITE(78830)); less(t118246, add(Value(Jmax(num(z0_56904), num(to_56907))), h4_56903), 0); })));
}
// isMassif 26641
Value w8677(const Call& c) { (void)c;     Value land2_57859 = c[0]; Value z_57860 = c[1]; 
return ({ Value t121455; t121455 = element(({ const Value t121456 = get(land2_57859, NM(654), SITE(82510)); if (t121456.none()) goto L121454; get(t121456, NM(655), SITE(82511)); }), z_57860); L121454: t121455; });
}
// eat 26944
Value w8696(const Call& c) { Globals& G = *now_; (void)c;     Value t_57893 = c[0]; 
Value u_57894 = ({ const Value t121502[] = {t_57893, Value(3.4), Value(0.5)}; call(G.tog_1076, undefined, t121502, uint32_t(3)); });
return made(SHAPE(1425), {({ const Value t121503[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_57894}; call(G.mid2_1077, undefined, t121503, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t121505 = (0.05 * num(({ const Value t121504[] = {Value((num(t_57893) * 9.0))}; call(G.sin2_1065, undefined, t121504, uint32_t(1)); }))); (t121505 * (1.0 - num(u_57894))); })))});
}
// clap 27042
Value w8739(const Call& c) { Globals& G = *now_; (void)c;     Value t_57955 = c[0]; 
Value u_57956 = ({ const Value t121617[] = {({ const Value t121618[] = {Value((num(t_57955) * 8.0))}; call(G.sin2_1065, undefined, t121618, uint32_t(1)); })}; call(G.abs_1067, undefined, t121617, uint32_t(1)); });
return made(SHAPE(1425), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_57956))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_57956))))}), Value((0.04 * num(({ const Value t121619[] = {Value((num(t_57955) * 4.0))}; call(G.sin2_1065, undefined, t121619, uint32_t(1)); }))))});
}
// trace 29960
Value w8837(const Call& c) { (void)c;     Value c2_58177 = c[0]; Value l_58178 = c[1]; Value t121963 = c[2]; if (t121963.undef()) t121963 = Value(0.55); Value k_58179 = t121963; 
Value n3_58180 = lengthOf(l_58178, SITE(82618)); double t_58181 = (num(k_58179) / 3.0);
(void)({ const Value t121964 = c2_58177; ({ const Value t121965[] = {element(element(l_58178, 0.0), 0.0), element(element(l_58178, 0.0), 1.0)}; invoke(t121964, NM(186), SITE(82619), t121965, uint32_t(2)); }); });
{ double i_58182 = 0.0;
for (; less(Value(i_58182), n3_58180, 0); (i_58182 = (i_58182 + 1.0))) {
{
Value p_58183 = element(l_58178, Jmod((num(add(Value(i_58182), n3_58180)) - 1.0), num(n3_58180))); Value a2_58184 = element(l_58178, i_58182); Value b_58185 = element(l_58178, Jmod((i_58182 + 1.0), num(n3_58180))); Value q2_58186 = element(l_58178, Jmod((i_58182 + 2.0), num(n3_58180)));
(void)({ const Value t121967 = c2_58177; ({ const Value t121968[] = {({ Value t121970 = element(a2_58184, 0.0); add(t121970, Value((({ Value t121969 = element(b_58185, 0.0); (num(t121969) - num(element(p_58183, 0.0))); }) * t_58181))); }), ({ Value t121972 = element(a2_58184, 1.0); add(t121972, Value((({ Value t121971 = element(b_58185, 1.0); (num(t121971) - num(element(p_58183, 1.0))); }) * t_58181))); }), Value(({ Value t121974 = element(b_58185, 0.0); (num(t121974) - (({ Value t121973 = element(q2_58186, 0.0); (num(t121973) - num(element(a2_58184, 0.0))); }) * t_58181)); })), Value(({ Value t121976 = element(b_58185, 1.0); (num(t121976) - (({ Value t121975 = element(q2_58186, 1.0); (num(t121975) - num(element(a2_58184, 1.0))); }) * t_58181)); })), element(b_58185, 0.0), element(b_58185, 1.0)}; invoke(t121967, NM(243), SITE(82620), t121968, uint32_t(6)); }); });
}
} }
(void)({ const Value t121977 = c2_58177; invoke(t121977, NM(184), SITE(82621), nullptr, uint32_t(0)); });
return undefined;
}
// function 31256
Value w8890(const Call& c) { (void)c;   const double r_58389 = num(c.fn->held_()[0]); const Value v2_58388 = c.fn->held_()[1]; const bool on13_58390 = truthy(c.fn->held_()[2]);  Value __58391 = c[0]; Value i_58392 = c[1]; 
{ double e_58393 = (-r_58389);
for (; (e_58393 <= r_58389); (e_58393 = (e_58393 + 1.0))) {
if (equal(({ const Value t122333 = element(v2_58388, add(i_58392, Value(e_58393))); !t122333.none() ? t122333 : element(v2_58388, i_58392); }), Value(on13_58390))) {
return Value(on13_58390);
}
} }
return Value(!on13_58390);
}
// opens 31551
Value w8933(const Call& c) { Globals& G = *now_; (void)c;     Value x_58564 = c[0]; Value len2_58565 = c[1]; Value mid5_58566 = c[2]; Value things21_58567 = c[3]; 
return Value(!truthy(get(({ Value t122702 = made(SHAPE(1472), {x_58564, get(G.YARD_1221, NM(1421), SITE(83091)), Value(0.0), len2_58565, Value(0.0), Value(1.8)}); Value t122703 = get(G.YARD_1221, NM(900), SITE(83092)); f820(t122702, t122703, mid5_58566, ({ Arr* t122699 = array(2); spread(t122699, things21_58567); t122699->push(made(SHAPE(1471), {({ const Value t122700[] = {add(({ Value t122701 = add(x_58564, Value((num(len2_58565) / 2.0))); add(t122701, Value(G.KEEP3_1223)); }), Value(2.25)), get(G.YARD_1221, NM(1421), SITE(83093)), Value(4.5), Value(1.8)}; call(G.box3_1233, undefined, t122700, uint32_t(4)); })})); Value{t122699}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(896), SITE(83094))));
}
// locked 31710
Value w8958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(909), SITE(83225)), NM(957), SITE(83226))) ? ({ const Value t122848 = ({ const Value t122847 = get(self, NM(909), SITE(83222)); invoke(t122847, NM(299), SITE(83223), nullptr, uint32_t(0)); }); ({ const Value t122849[] = {Value(function(w8959, "", 1, {}, 2))}; invoke(t122848, NM(53), SITE(83224), t122849, uint32_t(1)); }); }) : Value(array()));
}
// function 33053
Value w9041(const Call& c) { Globals& G = *now_; (void)c;   const Value front6_59048 = c.fn->held_()[0]; const Value id_59046 = c.fn->held_()[1]; const Value i_59047 = c.fn->held_()[2];  Value x_59050 = c[0]; 
if (truthy(front6_59048)) {
return ({ const Value t124263 = element(G.AHEAD_1306, id_59046); !t124263.none() ? t124263 : Value(5.35); });
}
if (equal(id_59046, TX(62))) {
{
Value k_59051 = ({ const Value t124264[] = {get(i_59047, NM(403), SITE(84053)), get(i_59047, NM(505), SITE(84054))}; call(G.pumpsOf_335, undefined, t124264, uint32_t(2)); });
if (!equal(k_59051, TX(746))) {
return Value((equal(k_59051, TX(1890)) ? 6.0 : 5.75));
}
double n3_59052 = 0.0;
while (((n3_59052 < 3.0) && less(x_59050, element(({ Value t124265 = G.THATCH3_1305; element(t124265, (n3_59052 + 1.0)); }), 0.0), 1))) {
(n3_59052 = (n3_59052 + 1.0));
}
const Value t124267 = listOf(({ Value t124266 = G.THATCH3_1305; element(t124266, n3_59052); })); Value a2_59053 = element(t124267, 0.0); Value h4_59054 = element(t124267, 1.0); const Value t124269 = listOf(({ Value t124268 = G.THATCH3_1305; element(t124268, (n3_59052 + 1.0)); })); Value b_59055 = element(t124269, 0.0); Value j_59056 = element(t124269, 1.0);
return Value((num(add(h4_59054, Value(({ double t124271 = ({ double t124270 = (num(j_59056) - num(h4_59054)); (t124270 * (num(x_59050) - num(a2_59053))); }); (t124271 / (num(b_59055) - num(a2_59053))); })))) - 0.08));
}
}
return ({ const Value t124274 = element(G.TOPS2_1303, id_59046); !t124274.none() ? t124274 : (equal(get(i_59047, NM(121), SITE(84057)), TX(222)) ? Value((5.25 + (num(x_59050) * 0.0136))) : ({ const Value t124273 = ({ Value t124272 = G.OWN3_1304; element(t124272, get(i_59047, NM(121), SITE(84055))); }); !t124273.none() ? t124273 : get(G.OWN3_1304, NM(551), SITE(84056)); })); });
}
// doorOf 33066
Value w9042(const Call& c) { Globals& G = *now_; (void)c;     Value world_59057 = c[0]; Value i_59058 = c[1]; 
Value R4_59059 = ({ const Value t124275[] = {world_59057, i_59058}; call(G.roomOf_1302, undefined, t124275, uint32_t(2)); });
return (truthy(R4_59059) ? ({ Value t124276 = element(get(R4_59059, NM(899), SITE(84058)), 0.0); add(t124276, Value((num(element(get(R4_59059, NM(899), SITE(84059)), 1.0)) / 2.0))); }) : ({ const Value t124280 = ({ Value t124278; t124278 = ({ const Value t124279 = get(get(world_59057, NM(79), SITE(84060)), NM(551), SITE(84061)); if (t124279.none()) goto L124277; get(t124279, NM(899), SITE(84062)); }); L124277: t124278; }); !t124280.none() ? t124280 : Value(3.2); }));
}
// bring 33215
Value w9072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t124597 = c[0]; if (t124597.undef()) t124597 = Value(object()); Value o_59150 = t124597; 
Value i_59151 = get(self, NM(140), SITE(84329)); bool rest5_59152 = equal(({ Value t124599; t124599 = ({ const Value t124600 = i_59151; if (t124600.none()) goto L124598; get(t124600, NM(57), SITE(84330)); }); L124598: t124599; }), TX(42)); Value lane3_59153 = (rest5_59152 ? TX(1211) : ({ const Value t124601 = get(o_59150, NM(548), SITE(84331)); truthy(t124601) ? t124601 : TX(1211); })); Value land2_59154 = get(get(get(self, NM(4), SITE(84332)), NM(79), SITE(84333)), NM(627), SITE(84334));
if ((!truthy(i_59151) || less(lengthOf(get(self, NM(203), SITE(84335)), SITE(84336)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t124607 = equal(lane3_59153, TX(1036)); !t124607 ? Value(t124607) : ({ const Value t124606 = ({ const Value t124602 = get(self, NM(203), SITE(84337)); ({ const Value t124603[] = {Value(function(w9073, "", 1, {}, 2))}; invoke(t124602, NM(56), SITE(84338), t124603, uint32_t(1)); }); }); truthy(t124606) ? t124606 : Value(less(lengthOf(({ const Value t124604 = get(self, NM(203), SITE(84339)); ({ const Value t124605[] = {Value(function(w9074, "", 1, {i_59151}, 2))}; invoke(t124604, NM(53), SITE(84340), t124605, uint32_t(1)); }); }), SITE(84341)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_59155 = ({ const Value t124620 = get(o_59150, NM(163), SITE(84342)); truthy(t124620) ? t124620 : element(({ const Value t124608[] = {({ const Value t124617 = ({ const Value t124616 = ({ const Value t124615 = ({ const Value t124614 = ({ Value t124610; t124610 = ({ const Value t124611 = get(get(self, NM(4), SITE(84343)), NM(79), SITE(84344)); const Value t124612 = get(t124611, NM(384), SITE(84345)); if (t124612.none()) goto L124609; ({ const Value t124613[] = {get(self, NM(4), SITE(84346)), get(i_59151, NM(78), SITE(84347))}; call(t124612, t124611, t124613, uint32_t(2)); }); }); L124609: t124610; }); !truthy(t124614) ? t124614 : get(land2_59154, NM(1770), SITE(84348)); }); truthy(t124615) ? t124615 : get(land2_59154, NM(1435), SITE(84349)); }); truthy(t124616) ? t124616 : G.KINDS5_1310; }); ({ const Value t124618[] = {Value(function(w9075, "", 1, {}, 2))}; invoke(t124617, NM(53), SITE(84350), t124618, uint32_t(1)); }); }), ({ const Value t124619 = self; invoke(t124619, NM(157), SITE(84351), nullptr, uint32_t(0)); })}; call(G.pick2_929, undefined, t124608, uint32_t(2)); }), 0.0); }); Value len2_59156 = get(f527(k_59155, undefined), NM(59), SITE(84352)); Value p_59157 = (equal(lane3_59153, TX(1036)) ? made(SHAPE(1484), {Value((-1.0)), ({ Value t124622 = get(i_59151, NM(78), SITE(84353)); add(t124622, ({ const Value t124621 = get(o_59150, NM(7), SITE(84354)); !t124621.none() ? t124621 : Value((-3.0)); })); })}) : (truthy(get(o_59150, NM(529), SITE(84358))) ? ({ const Value t124627 = ({ const Value t124623 = self; ({ const Value t124624[] = {lane3_59153, len2_59156, Value(false)}; invoke(t124623, NM(2903), SITE(84355), t124624, uint32_t(3)); }); }); truthy(t124627) ? t124627 : ({ const Value t124625 = self; ({ const Value t124626[] = {lane3_59153, len2_59156, Value(true)}; invoke(t124625, NM(2903), SITE(84356), t124626, uint32_t(3)); }); }); }) : ({ const Value t124628 = self; ({ const Value t124629[] = {lane3_59153, len2_59156}; invoke(t124628, NM(2903), SITE(84357), t124629, uint32_t(2)); }); })));
if (!truthy(p_59157)) {
return null;
}
Value c2_59158 = get(land2_59154, NM(296), SITE(84359)); Value g_59159 = made(SHAPE(1485), {lane3_59153, (rest5_59152 ? TX(17) : element(G.HOME_1313, lane3_59153)), element(G.YARD_1221, (rest5_59152 ? TX(17) : lane3_59153)), Value(0.0), get(p_59157, NM(927), SITE(84360)), k_59155, TX(2), Value(1.0), len2_59156, get(p_59157, NM(954), SITE(84361)), Value(({ double t124631 = ({ Value t124630 = get(i_59151, NM(78), SITE(84362)); (num(t124630) - num(get(G.STOP_811, NM(130), SITE(84363)))); }); (t124631 - (truthy(get(o_59150, NM(989), SITE(84364))) ? 20.0 : 60.0)); })), Value((truthy(get(o_59150, NM(989), SITE(84365))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t124634 = get(o_59150, NM(296), SITE(84366)); truthy(t124634) ? t124634 : element(c2_59158, double(i32(({ Value t124633 = ({ const Value t124632 = self; invoke(t124632, NM(157), SITE(84367), nullptr, uint32_t(0)); }); (num(t124633) * num(lengthOf(c2_59158, SITE(84368)))); })) | i32(0.0))); }), ({ const Value t124635 = get(o_59150, NM(974), SITE(84369)); truthy(t124635) ? t124635 : TX(2500); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t124636 = self; invoke(t124636, NM(157), SITE(84370), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_59150, NM(529), SITE(84371)))), Value(1000000000.0), Value(!!truthy(get(o_59150, NM(989), SITE(84372))))});
(void)({ const Value t124637 = get(g_59159, NM(475), SITE(84373)); set(g_59159, NM(533), t124637, SITE(84374)); t124637; });
Value L3_59160 = (equal(Value(kindOf(get(land2_59154, NM(1472), SITE(84378)))), TX(125)) ? ({ const Value t124638 = land2_59154; ({ const Value t124639[] = {k_59155, ({ const Value t124640 = get(self, NM(979), SITE(84375)); truthy(t124640) ? t124640 : made(SHAPE(423), {Value(0.0)}); })}; invoke(t124638, NM(1472), SITE(84376), t124639, uint32_t(2)); }); }) : ({ Value t124642; t124642 = ({ const Value t124643 = get(land2_59154, NM(1472), SITE(84377)); if (t124643.none()) goto L124641; element(t124643, k_59155); }); L124641: t124642; }));
if (truthy(({ const Value t124646 = L3_59160; !truthy(t124646) ? t124646 : Value(({ Value t124645 = ({ const Value t124644 = self; invoke(t124644, NM(157), SITE(84379), nullptr, uint32_t(0)); }); less(t124645, element(L3_59160, 1.0), 0); })); }))) {
(void)({ const Value t124649 = element(({ const Value t124647[] = {element(L3_59160, 0.0), ({ const Value t124648 = self; invoke(t124648, NM(157), SITE(84380), nullptr, uint32_t(0)); })}; call(G.pick2_929, undefined, t124647, uint32_t(2)); }), 0.0); set(g_59159, NM(611), t124649, SITE(84381)); t124649; });
}
for (Walk t124650(get(self, NM(203), SITE(84382))); t124650.next();) { Value q2_59164 = t124650.now();
if (({ double t124653 = std::fabs(({ Value t124651 = get(q2_59164, NM(78), SITE(84383)); (num(t124651) - num(get(g_59159, NM(78), SITE(84384)))); })); (t124653 < ((num(({ Value t124652 = get(q2_59164, NM(59), SITE(84385)); add(t124652, get(g_59159, NM(59), SITE(84386))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t124654 = get(self, NM(203), SITE(84387)); ({ const Value t124655[] = {g_59159}; invoke(t124654, NM(2), SITE(84388), t124655, uint32_t(1)); }); });
return g_59159;
}
// function 33448
Value w9089(const Call& c) { (void)c;   const Value b_59262 = c.fn->held_()[0];  Value t_59263 = c[0]; 
return Value(f818(b_59262, get(t_59263, NM(112), SITE(84867)), Value(0.05), Value(0.05)));
}
// function 38732
Value w9235(const Call& c) { (void)c;   const Value S37_59664 = c.fn->held_()[0]; const bool walks2_59667 = truthy(c.fn->held_()[1]); const Value to_59674 = c.fn->held_()[2];  Value b_59684 = c[0]; Value i_59685 = c[1]; 
return ({ const Value t127408 = Value(function(w9236, "", 0, {S37_59664, i_59685, b_59684, Value(walks2_59667), to_59674}, 0)); call(t127408, undefined, nullptr, uint32_t(0)); });
}
// stone 40871
Value w9450(const Call& c) { Globals& G = *now_; (void)c;     Value K_60388 = c[0]; Value a2_60389 = c[1]; Value x_60390 = c[2]; Value y_60391 = c[3]; Value m3_60392 = c[4]; Value t_60393 = c[5]; Value line8_60394 = c[6]; 
Value P15_60395 = ({ const Value t129799[] = {K_60388, a2_60389, x_60390, y_60391, m3_60392, line8_60394}; call(G.pen2_1427, undefined, t129799, uint32_t(6)); }); Value k_60396 = ({ const Value t129800 = get(a2_60389, NM(197), SITE(88615)); truthy(t129800) ? t129800 : Value(1.0); });
if (truthy(get(a2_60389, NM(224), SITE(88616)))) {
{
Value g_60397 = ({ const Value t129801 = get(K_60388, NM(159), SITE(88617)); ({ const Value t129802[] = {x_60390, Value((num(y_60391) - (0.08 * num(m3_60392)))), Value(0.0), x_60390, Value((num(y_60391) - (0.08 * num(m3_60392)))), Value((0.9 * num(m3_60392)))}; invoke(t129801, NM(44), SITE(88618), t129802, uint32_t(6)); }); });
(void)({ const Value t129803 = g_60397; ({ const Value t129804[] = {Value(0.0), TX(6934)}; invoke(t129803, NM(45), SITE(88619), t129804, uint32_t(2)); }); });
(void)({ const Value t129805 = g_60397; ({ const Value t129806[] = {Value(1.0), TX(6935)}; invoke(t129805, NM(45), SITE(88620), t129806, uint32_t(2)); }); });
(void)({ const Value t129807 = g_60397; set(get(K_60388, NM(159), SITE(88621)), NM(27), t129807, SITE(88622)); t129807; });
(void)({ const Value t129808 = get(K_60388, NM(159), SITE(88623)); ({ const Value t129809[] = {Value((num(x_60390) - (0.9 * num(m3_60392)))), Value((num(y_60391) - num(m3_60392))), Value((1.8 * num(m3_60392))), Value((1.8 * num(m3_60392)))}; invoke(t129808, NM(46), SITE(88624), t129809, uint32_t(4)); }); });
}
}
(void)({ const Value t129810 = P15_60395; ({ const Value t129811[] = {listed({listed({Value(((-0.17) * num(k_60396))), Value(0.0)}), listed({Value(((-0.19) * num(k_60396))), Value(0.1)}), listed({Value(((-0.09) * num(k_60396))), Value(0.19)}), listed({Value((0.1 * num(k_60396))), Value(0.18)}), listed({Value((0.18 * num(k_60396))), Value(0.09)}), listed({Value((0.15 * num(k_60396))), Value(0.0)})}), (truthy(get(a2_60389, NM(224), SITE(88626))) ? TX(6936) : ({ const Value t129812[] = {({ const Value t129813 = get(a2_60389, NM(170), SITE(88625)); truthy(t129813) ? t129813 : TX(6937); })}; call(t_60393, undefined, t129812, uint32_t(1)); }))}; invoke(t129810, NM(306), SITE(88627), t129811, uint32_t(2)); }); });
return undefined;
}
// holesOf 49064
Value w9785(const Call& c) { Globals& G = *now_; (void)c;     Value w_61710 = c[0]; Value a2_61711 = c[1]; Value b_61712 = c[2]; 
double G17_61713 = 7.0; Value out10_61714 = Value(array()); Value sd_61715 = get(w_61710, NM(136), SITE(90329));
if (!equal(get(get(w_61710, NM(79), SITE(90330)), NM(50), SITE(90331)), TX(79))) {
return out10_61714;
}
{ double i_61716 = (num(({ const Value t132468[] = {Value((num(a2_61711) / G17_61713))}; call(G.floor4_1588, undefined, t132468, uint32_t(1)); })) - 1.0);
for (; less(Value((i_61716 * G17_61713)), b_61712, 0); (i_61716 = (i_61716 + 1.0))) {
{
Value bad_61717 = ({ const Value t132469 = w_61710; ({ const Value t132470[] = {Value(((i_61716 + 0.5) * G17_61713)), Value(function(w9786, "", 1, {}, 2))}; invoke(t132469, NM(328), SITE(90332), t132470, uint32_t(2)); }); });
if (less(bad_61717, Value(0.4), 1)) {
{
{ double e_61719 = 0.0;
for (; (e_61719 < 2.0); (e_61719 = (e_61719 + 1.0))) {
if (({ Value t132473 = ({ const Value t132472[] = {sd_61715, Value((1313.0 + e_61719)), Value(i_61716)}; call(G.hash_259, undefined, t132472, uint32_t(3)); }); less(t132473, Value(((num(bad_61717) * 0.24) - 0.06)), 0); })) {
{
double X_61720 = (num(({ double t132475 = i_61716; add(Value(t132475), ({ const Value t132474[] = {sd_61715, Value(1310.0), Value(i_61716), Value(e_61719)}; call(G.hash_259, undefined, t132474, uint32_t(4)); })); })) * G17_61713);
double z_61721 = (29.0 + (6.2 * num(({ const Value t132476[] = {sd_61715, Value(1311.0), Value(i_61716), Value(e_61719)}; call(G.hash_259, undefined, t132476, uint32_t(4)); })))); double r_61722 = (0.2 + (0.7 * Jpow(num(({ const Value t132477[] = {sd_61715, Value(1312.0), Value(i_61716), Value(e_61719)}; call(G.hash_259, undefined, t132477, uint32_t(4)); })), 2.0))); Value q2_61723 = ({ const Value t132478 = w_61710; ({ const Value t132479[] = {Value(X_61720)}; invoke(t132478, NM(146), SITE(90333), t132479, uint32_t(1)); }); });
if ((((less(Value(X_61720), a2_61711, 3) && less(Value(X_61720), b_61712, 0)) && (z_61721 < (num(({ const Value t132480[] = {q2_61723}; call(G.farOf_274, undefined, t132480, uint32_t(1)); })) - (r_61722 * 0.5)))) && !truthy(lengthOf(({ const Value t132481 = w_61710; ({ const Value t132482[] = {Value(X_61720), Value((X_61720 + 1.0)), TX(65)}; invoke(t132481, NM(75), SITE(90334), t132482, uint32_t(3)); }); }), SITE(90335))))) {
(void)({ const Value t132483 = out10_61714; ({ const Value t132484[] = {listed({Value(X_61720), Value(z_61721), Value(r_61722)})}; invoke(t132483, NM(2), SITE(90336), t132484, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} }
return out10_61714;
}
// function 50137
Value w9945(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62747 = c.fn->held_()[0]; const Value s1_62748 = c.fn->held_()[1]; const double sa_62745 = num(c.fn->held_()[2]); const double ca_62744 = num(c.fn->held_()[3]); const Value k_62746 = c.fn->held_()[4]; const Value s2_62740 = c.fn->held_()[5]; const Value ph_62741 = c.fn->held_()[6]; const double feather2_62749 = num(c.fn->held_()[7]);  Value U2_62750 = c[0]; Value Z6_62751 = c[1]; Value lod_62752 = c[2]; 
Value m3_62753 = ({ const Value t134071[] = {add(Value((num(U2_62750) * 0.1)), s0_62747), add(Value((num(Z6_62751) * 0.1)), s1_62748)}; call(G.fb_1622, undefined, t134071, uint32_t(2)); }); Value m22_62754 = ({ const Value t134072[] = {add(Value((num(U2_62750) * 0.5)), s1_62748), add(Value((num(Z6_62751) * 0.3)), s0_62747)}; call(G.fb_1622, undefined, t134072, uint32_t(2)); }); double y_62755 = ({ double t134073 = (num(U2_62750) * sa_62745); (t134073 + (num(Z6_62751) * ca_62744)); }); double x_62756 = (({ double t134075 = ({ double t134074 = (num(U2_62750) * ca_62744); (t134074 - (num(Z6_62751) * sa_62745)); }); (t134075 + (0.07 * num(m3_62753))); }) * num(k_62746));
double q2_62757 = 0.0;
{ double j_62758 = (-1.0);
for (; (j_62758 < 2.0); (j_62758 = (j_62758 + 1.0))) {
{
double i_62759 = (std::floor(x_62756) + j_62758); Value on13_62760 = ({ const Value t134077[] = {s2_62740, Value(31.0), Value(i_62759)}; call(G.hash_259, undefined, t134077, uint32_t(3)); });
if (less(on13_62760, Value(0.1), 0)) {
continue;
}
double e_62761 = (((x_62756 - i_62759) - 0.5) - (0.3 * (num(({ const Value t134078[] = {s2_62740, Value(33.0), Value(i_62759)}; call(G.hash_259, undefined, t134078, uint32_t(3)); })) - 0.5))); double wd_62762 = (0.13 + (0.15 * num(({ const Value t134079[] = {s2_62740, Value(32.0), Value(i_62759)}; call(G.hash_259, undefined, t134079, uint32_t(3)); })))); Value sh3_62763 = ({ Value t134082 = ({ const Value t134080[] = {Value((((y_62755 * 0.15) + (num(on13_62760) * 7.7)) + (0.12 * e_62761))), Value(({ double t134081 = (num(on13_62760) * 3.3); (t134081 + (num(ph_62741) * 0.003)); }))}; call(G.fb_1622, undefined, t134080, uint32_t(2)); }); add(t134082, Value((0.35 * num(m22_62754)))); }); Value bar3_62764 = ({ const Value t134083[] = {Value((((y_62755 + ((feather2_62749 * e_62761) * 0.7)) * 0.95) + (num(on13_62760) * 5.0))), add(Value((x_62756 * 0.1)), s1_62748)}; call(G.fb_1622, undefined, t134083, uint32_t(2)); }); Value th2_62765 = ({ const Value t134084[] = {add(Value(((y_62755 + ((feather2_62749 * e_62761) * 1.2)) * 2.3)), on13_62760), add(Value((e_62761 * 0.3)), s0_62747)}; call(G.fb_1622, undefined, t134084, uint32_t(2)); }); double v_62766 = ((e_62761 + (0.1 * num(m22_62754))) / wd_62762);
(void)(q2_62757 = ({ double t134090 = q2_62757; (t134090 + ({ double t134089 = (std::exp((((-v_62766) * v_62766) * 1.1)) * num(({ const Value t134085[] = {sh3_62763, Value((-0.55)), Value(0.12)}; call(G.ease_258, undefined, t134085, uint32_t(3)); }))); (t134089 * num(({ const Value t134086[] = {Value(({ double t134088 = (0.62 + (num(({ const Value t134087[] = {Value(0.15), Value(0.85), lod_62752}; call(G.mix3_256, undefined, t134087, uint32_t(3)); })) * num(bar3_62764))); (t134088 + ((0.6 * num(th2_62765)) * num(lod_62752))); }))}; call(G.clamp4_255, undefined, t134086, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1624 = Value((1.0 - std::exp(((-1.5) * q2_62757)))));
(void)(G.H2_1625 = Value(0.0));
(void)(G.O_1626 = Value((0.2 * (1.0 - num(G.A_1624)))));
return undefined;
}
// byHand 50752
Value w9969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_62841 = c[0]; Value W9_62842 = c[1]; Value dt_62843 = c[2]; Value here3_62844 = c[3]; 
if ((equal(({ Value t134260; t134260 = ({ const Value t134261 = W9_62842; if (t134261.none()) goto L134259; get(t134261, NM(979), SITE(90880)); }); L134259: t134260; }), TX(7088)) && !truthy(kind3_62841))) {
{
Value e2_62852 = ({ const Value t134262[] = {Value(1.0), ({ const Value t134263[] = {get(get(W9_62842, NM(2952), SITE(90881)), NM(887), SITE(90882)), Value(0.0), Value(0.14)}; call(G.ease_258, undefined, t134263, uint32_t(3)); }), ({ const Value t134264 = get(W9_62842, NM(568), SITE(90883)); !t134264.none() ? t134264 : Value(1.0); })}; call(G.mix3_256, undefined, t134262, uint32_t(3)); });
if (less(e2_62852, Value(1.0), 0)) {
for (Walk t134265(G.OF2_1663); t134265.next();) { Value k_62853 = t134265.now();
(void)({ const Value t134266 = get(get(self, NM(120), SITE(90884)), NM(125), SITE(90885)); const Value t134267 = k_62853; const Value t134268 = element(t134266, t134267); const double t134269 = (num(t134268) * num(e2_62852)); put(t134266, t134267, Value(t134269)); t134269; });
}
}
}
}
Value q2_62845 = ({ const Value t134271 = self; Value t134270 = get(t134271, NM(593), SITE(90886)); if (!truthy(t134270)) { t134270 = made(SHAPE(1595), {Value(0.0), Value(object())}); set(t134271, NM(593), t134270, SITE(90887)); } t134270; }); bool first3_62846 = less(get(self, NM(145), SITE(90888)), Value(2.0), 0); double e_62847 = (first3_62846 ? 1.0 : (1.0 - std::exp(((-num(dt_62843)) / 1.6)))); Value to_62848 = (truthy(kind3_62841) ? element(G.SKIES_1661, kind3_62841) : null);
(void)({ const Value t134272 = q2_62845; const Value t134274 = get(t134272, NM(131), SITE(90889)); const Value t134275 = add(t134274, Value((({ double t134276 = (truthy(to_62848) ? 1.0 : 0.0); (t134276 - num(get(q2_62845, NM(131), SITE(90890)))); }) * e_62847))); set(t134272, NM(131), t134275, SITE(90891)); t134275; });
if (less(get(q2_62845, NM(131), SITE(90892)), Value(0.001), 0)) {
{
(void)({ const double t134277 = 0.0; set(q2_62845, NM(131), Value(t134277), SITE(90893)); t134277; });
(void)({ const Value t134278 = Value(object()); set(q2_62845, NM(125), t134278, SITE(90894)); t134278; });
return undefined;
}
}
Value size2_62849 = (truthy(({ const Value t134282 = ({ const Value t134281 = to_62848; !truthy(t134281) ? t134281 : Value(equal(get(W9_62842, NM(979), SITE(90898)), TX(7088))); }); !truthy(t134282) ? t134282 : Value(less(element(get(to_62848, NM(159), SITE(90899)), 0.0), Value(0.1), 1)); })) ? ({ const Value t134279[] = {Value((0.25 + ({ double t134280 = (0.75 * num(get(get(W9_62842, NM(2952), SITE(90895)), NM(887), SITE(90896)))); (t134280 / num(element(get(to_62848, NM(159), SITE(90897)), 0.0))); })))}; call(G.clamp4_255, undefined, t134279, uint32_t(1)); }) : Value(1.0)); double on13_62850 = ({ double t134288 = ({ Value t134285 = get(q2_62845, NM(131), SITE(90900)); (num(t134285) * (1.0 - num(({ const Value t134283[] = {({ const Value t134284 = get(here3_62844, NM(133), SITE(90901)); truthy(t134284) ? t134284 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_258, undefined, t134283, uint32_t(3)); })))); }); (t134288 * (1.0 - num(({ const Value t134286[] = {({ const Value t134287 = get(here3_62844, NM(209), SITE(90902)); truthy(t134287) ? t134287 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_258, undefined, t134286, uint32_t(3)); })))); }); Value a2_62851 = get(get(self, NM(120), SITE(90903)), NM(125), SITE(90904));
for (Walk t134289(G.OF2_1663); t134289.next();) { Value k_62854 = t134289.now();
{
if (truthy(to_62848)) {
(void)({ Value t134297 = get(q2_62845, NM(125), SITE(90908)); ({ const Value t134296 = ({ Value t134295 = ({ const Value t134290 = element(get(q2_62845, NM(125), SITE(90905)), k_62854); truthy(t134290) ? t134290 : Value(0.0); }); add(t134295, Value(({ double t134294 = ({ double t134293 = (num(({ const Value t134291 = element(to_62848, k_62854); truthy(t134291) ? t134291 : Value(0.0); })) * num(size2_62849)); (t134293 - num(({ const Value t134292 = element(get(q2_62845, NM(125), SITE(90906)), k_62854); truthy(t134292) ? t134292 : Value(0.0); }))); }); (t134294 * (less(get(q2_62845, NM(131), SITE(90907)), Value(0.02), 0) ? 1.0 : e_62847)); }))); }); put(t134297, k_62854, t134296); t134296; }); });
}
(void)({ const Value t134300 = ({ const Value t134298[] = {element(a2_62851, k_62854), ({ const Value t134299 = element(get(q2_62845, NM(125), SITE(90909)), k_62854); truthy(t134299) ? t134299 : Value(0.0); }), Value(on13_62850)}; call(G.mix3_256, undefined, t134298, uint32_t(3)); }); put(a2_62851, k_62854, t134300); t134300; });
}
}
return undefined;
}
// gnome 52379
Value w10065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63363 = c[0]; Value e_63364 = c[1]; Value c2_63365 = c[2]; Value P15_63366 = c[3]; Value t_63367 = c[4]; 
(void)({ const Value t136131 = c2_63365; ({ const Value t136132[] = {Value((0.16 * std::sin((num(t_63367) * 1.6))))}; invoke(t136131, NM(597), SITE(92578), t136132, uint32_t(1)); }); });
(void)({ const Value t136133 = self; ({ const Value t136134[] = {c2_63365, P15_63366, Value(0.0), Value(1.25)}; invoke(t136133, NM(2999), SITE(92579), t136134, uint32_t(4)); }); });
return undefined;
}
// function 53215
Value w10136(const Call& c) { (void)c;     Value p_63773 = c[0]; 
return ({ const Value t137363 = ({ const Value t137361 = p_63773; ({ const Value t137362[] = {TX(1)}; invoke(t137361, NM(20), SITE(93598), t137362, uint32_t(1)); }); }); ({ const Value t137364[] = {Value(function(w10137, "", 1, {}, 2))}; invoke(t137363, NM(16), SITE(93599), t137364, uint32_t(1)); }); });
}
// caliper 54146
Value w10211(const Call& c) { (void)c;     Value p_64661 = c[0]; Value x_64662 = c[1]; Value y_64663 = c[2]; Value t138787 = c[3]; if (t138787.undef()) t138787 = Value(0.5); Value rot_64664 = t138787; Value t138788 = c[4]; if (t138788.undef()) t138788 = TX(1682); Value col_64665 = t138788; 
return ({ const Value t138789 = p_64661; ({ const Value t138790[] = {x_64662, y_64663, Value(function(w10212, "", 1, {col_64665}, 2)), rot_64664}; invoke(t138789, NM(457), SITE(94769), t138790, uint32_t(4)); }); });
}
// state 54993
Value w10320(const Call& c) { (void)c;      
return made(SHAPE(1627), {Value(0.0)});
}
// C6 55001
Value f10322(Value a2_64998, Value b_64999, bool late3_64995) { 
return (late3_64995 ? b_64999 : a2_64998);
}
// function 57514
Value w10453(const Call& c) { (void)c;     Value i_65656 = c[0]; 
return Value(equal(get(i_65656, NM(115), SITE(96166)), TX(213)));
}
// edgeOf 58007
Value w10508(const Call& c) { Globals& G = *now_; (void)c;     Value col_65991 = c[0]; Value line8_65992 = c[1]; 
return ({ const Value t141794[] = {({ const Value t141795[] = {col_65991, line8_65992, Value(0.34)}; call(G.mixc2_1876, undefined, t141795, uint32_t(3)); }), ({ const Value t141796[] = {col_65991, G.BLACK7_1954, Value(0.66)}; call(G.mixc2_1876, undefined, t141796, uint32_t(3)); }), ({ const Value t141797[] = {Value(({ double t141799 = ({ double t141798 = (num(element(col_65991, 0.0)) * 0.3); (t141798 + (num(element(col_65991, 1.0)) * 0.59)); }); (t141799 + (num(element(col_65991, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_258, undefined, t141797, uint32_t(3)); })}; call(G.mixc2_1876, undefined, t141794, uint32_t(3)); });
}
// liftstation 63314
Value w10566(const Call& c) { Globals& G = *now_; (void)c;     Value K_66473 = c[0]; Value i_66474 = c[1]; Value T5_66475 = c[2]; 
double dir_66476 = (less(({ const Value t143109 = T5_66475; ({ const Value t143110[] = {Value(1.0)}; invoke(t143109, NM(157), SITE(97315), t143110, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_66477 = f139(K_66473, T5_66475, made(SHAPE(1325), {Value(1.0), Value(dir_66476)})); const Value t143111 = K_66473; needObject(t143111); Value c2_66478 = get(t143111, NM(159), SITE(97316)); Value css12_66479 = get(t143111, NM(262), SITE(97317));
Value s0_66480 = ({ Value t143116 = get(i_66474, NM(78), SITE(97318)); add(t143116, Value(({ double t143115 = ({ Value t143114 = get(T5_66475, NM(113), SITE(97319)); (num(t143114) - num(({ const Value t143112 = K_66473; ({ const Value t143113[] = {get(i_66474, NM(78), SITE(97320)), get(i_66474, NM(138), SITE(97321))}; invoke(t143112, NM(322), SITE(97322), t143113, uint32_t(2)); }); }))); }); (t143115 / num(get(T5_66475, NM(264), SITE(97323)))); }))); }); double z1_66481 = Jmax(1200.0, (num(get(i_66474, NM(138), SITE(97324))) * 5.0)); double N8_66483 = 8.0; Value M7_66484 = ({ const Value t143117 = global(NM(174), SITE(97325)); ({ const Value t143118[] = {made(SHAPE(12), {Value((N8_66483 + 1.0))}), Value(function(w10568, "", 2, {Value(N8_66483), i_66474, Value(z1_66481), K_66473, s0_66480, Value(dir_66476)}, 2))}; invoke(t143117, NM(130), SITE(97326), t143118, uint32_t(2)); }); });
double top3_66485 = 1000000000.0;
for (Walk t143119(M7_66484); t143119.next();) { Value q2_66494 = t143119.now();
{
(void)(top3_66485 = ({ double t143120 = top3_66485; Jmin(t143120, num(get(q2_66494, NM(8), SITE(97327)))); }));
(void)({ const double t143121 = top3_66485; set(q2_66494, NM(208), Value(t143121), SITE(97328)); t143121; });
(void)({ const double t143122 = (equal(q2_66494, element(M7_66484, 0.0)) ? 9.8 : 13.0); set(q2_66494, NM(202), Value(t143122), SITE(97329)); t143122; });
(void)({ const double t143123 = (equal(q2_66494, element(M7_66484, 0.0)) ? 1.4 : 2.6); set(q2_66494, NM(4), Value(t143123), SITE(97330)); t143123; });
}
}

{
Value q2_66502 = element(M7_66484, N8_66483); double w_66503 = (9.0 * num(get(q2_66502, NM(264), SITE(97331)))); double h4_66504 = (5.0 * num(get(q2_66502, NM(264), SITE(97332))));
(void)({ const Value t143126 = ({ const Value t143124 = T5_66475; ({ const Value t143125[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t143124, NM(269), SITE(97333), t143125, uint32_t(1)); }); }); set(c2_66478, NM(27), t143126, SITE(97334)); t143126; });
(void)({ const Value t143127 = c2_66478; ({ const Value t143128[] = {Value((num(get(q2_66502, NM(7), SITE(97335))) - w_66503)), Value((num(get(q2_66502, NM(208), SITE(97336))) - h4_66504)), Value((2.0 * w_66503)), Value(h4_66504)}; invoke(t143127, NM(46), SITE(97337), t143128, uint32_t(4)); }); });
(void)({ const Value t143131 = ({ const Value t143129 = T5_66475; ({ const Value t143130[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t143129, NM(269), SITE(97338), t143130, uint32_t(1)); }); }); set(c2_66478, NM(27), t143131, SITE(97339)); t143131; });
(void)({ const Value t143132 = c2_66478; ({ const Value t143133[] = {Value((num(get(q2_66502, NM(7), SITE(97340))) - (w_66503 * 1.1))), Value((num(get(q2_66502, NM(208), SITE(97341))) - (h4_66504 * 1.5))), Value((2.2 * w_66503)), Value((h4_66504 * 0.55))}; invoke(t143132, NM(46), SITE(97342), t143133, uint32_t(4)); }); });
}
{ double e_66505 = (N8_66483 - 1.0);
for (; (e_66505 >= 0.0); (e_66505 = (e_66505 - 1.0))) {
{
Value q2_66506 = element(M7_66484, (e_66505 + 1.0));
if (((e_66505 + 1.0) < N8_66483)) {
{
(void)({ const Value t143135 = f10569(q2_66506, css12_66479, K_66473); set(c2_66478, NM(178), t143135, SITE(97343)); t143135; });
(void)({ const double t143136 = Jmax(0.8, (0.55 * num(get(q2_66506, NM(264), SITE(97344))))); set(c2_66478, NM(182), Value(t143136), SITE(97345)); t143136; });
(void)({ const Value t143137 = c2_66478; invoke(t143137, NM(179), SITE(97346), nullptr, uint32_t(0)); });
(void)({ const Value t143138 = c2_66478; ({ const Value t143139[] = {get(q2_66506, NM(7), SITE(97347)), get(q2_66506, NM(208), SITE(97348))}; invoke(t143138, NM(186), SITE(97349), t143139, uint32_t(2)); }); });
(void)({ const Value t143140 = c2_66478; ({ const Value t143141[] = {get(q2_66506, NM(7), SITE(97350)), Value(({ Value t143143 = get(q2_66506, NM(8), SITE(97351)); (num(t143143) - ({ Value t143142 = get(q2_66506, NM(202), SITE(97352)); (num(t143142) * num(get(q2_66506, NM(264), SITE(97353)))); })); }))}; invoke(t143140, NM(185), SITE(97354), t143141, uint32_t(2)); }); });
(void)({ const Value t143144 = c2_66478; ({ const Value t143145[] = {Value(({ Value t143147 = get(q2_66506, NM(7), SITE(97355)); (num(t143147) - ({ Value t143146 = get(q2_66506, NM(4), SITE(97356)); (num(t143146) * num(get(q2_66506, NM(264), SITE(97357)))); })); })), Value(({ Value t143149 = get(q2_66506, NM(8), SITE(97358)); (num(t143149) - ({ Value t143148 = get(q2_66506, NM(202), SITE(97359)); (num(t143148) * num(get(q2_66506, NM(264), SITE(97360)))); })); }))}; invoke(t143144, NM(186), SITE(97361), t143145, uint32_t(2)); }); });
(void)({ const Value t143150 = c2_66478; ({ const Value t143151[] = {({ Value t143153 = get(q2_66506, NM(7), SITE(97362)); add(t143153, Value(({ Value t143152 = get(q2_66506, NM(4), SITE(97363)); (num(t143152) * num(get(q2_66506, NM(264), SITE(97364)))); }))); }), Value(({ Value t143155 = get(q2_66506, NM(8), SITE(97365)); (num(t143155) - ({ Value t143154 = get(q2_66506, NM(202), SITE(97366)); (num(t143154) * num(get(q2_66506, NM(264), SITE(97367)))); })); }))}; invoke(t143150, NM(185), SITE(97368), t143151, uint32_t(2)); }); });
(void)({ const Value t143156 = c2_66478; invoke(t143156, NM(183), SITE(97369), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t143157 = f10569(element(M7_66484, e_66505), css12_66479, K_66473); set(c2_66478, NM(178), t143157, SITE(97370)); t143157; });
(void)({ const double t143158 = Jmax(0.6, (0.1 * num(get(element(M7_66484, e_66505), NM(264), SITE(97371))))); set(c2_66478, NM(182), Value(t143158), SITE(97372)); t143158; });
(void)({ const Value t143159 = c2_66478; invoke(t143159, NM(179), SITE(97373), nullptr, uint32_t(0)); });
for (Walk t143160(listed({Value((-1.0)), Value(1.0)})); t143160.next();) { Value o_66507 = t143160.now();
{ double g_66508 = 0.0;
for (; (g_66508 <= 8.0); (g_66508 = (g_66508 + 1.0))) {
(void)({ const Value t143162 = c2_66478; const Value t143163 = element(t143162, (truthy(g_66508) ? TX(116) : TX(117))); ({ Arr* t143164 = array(1); spread(t143164, ({ double t143165 = e_66505; f10570(t143165, (g_66508 / 8.0), o_66507, M7_66484); })); const Value t143164r = call(t143163, t143162, t143164->a, uint32_t(t143164->n)); keep(t143164); t143164r; }); });
} }
}
(void)({ const Value t143166 = c2_66478; invoke(t143166, NM(183), SITE(97374), nullptr, uint32_t(0)); });
if ((less(get(K_66473, NM(132), SITE(97375)), Value(8.0), 1) && less(get(K_66473, NM(132), SITE(97376)), Value(22.0), 0))) {
for (Walk t143167(listed({Value((-1.0)), Value(1.0)})); t143167.next();) { Value o_66509 = t143167.now();
{ double j_66510 = 1.0;
for (; (j_66510 >= 0.0); (j_66510 = (j_66510 - 1.0))) {
{
double v_66511 = Jmod((Jmod(({ double t143169 = ((num(o_66509) * num(get(K_66473, NM(153), SITE(97377)))) / 14.0); (t143169 + (j_66510 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t143170 = listOf(f10570(e_66505, v_66511, o_66509, M7_66484)); Value x_66512 = element(t143170, 0.0); Value y_66513 = element(t143170, 1.0); Value m3_66514 = ({ const Value t143171[] = {get(element(M7_66484, e_66505), NM(264), SITE(97378)), get(element(M7_66484, (e_66505 + 1.0)), NM(264), SITE(97379)), Value(v_66511)}; call(G.mix3_256, undefined, t143171, uint32_t(3)); });
if (less(m3_66514, Value(0.12), 0)) {
continue;
}
(void)({ const Value t143172 = get(P15_66477, NM(268), SITE(97380)); set(c2_66478, NM(178), t143172, SITE(97381)); t143172; });
(void)({ const double t143173 = Jmax(0.6, (0.1 * num(m3_66514))); set(c2_66478, NM(182), Value(t143173), SITE(97382)); t143173; });
(void)({ const Value t143174 = c2_66478; invoke(t143174, NM(179), SITE(97383), nullptr, uint32_t(0)); });
(void)({ const Value t143175 = c2_66478; ({ const Value t143176[] = {x_66512, y_66513}; invoke(t143175, NM(186), SITE(97384), t143176, uint32_t(2)); }); });
(void)({ const Value t143177 = c2_66478; ({ const Value t143178[] = {x_66512, add(y_66513, Value((1.5 * num(m3_66514))))}; invoke(t143177, NM(185), SITE(97385), t143178, uint32_t(2)); }); });
(void)({ const Value t143179 = c2_66478; invoke(t143179, NM(183), SITE(97386), nullptr, uint32_t(0)); });
(void)({ const Value t143182 = ({ const Value t143180 = T5_66475; ({ const Value t143181[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t143180, NM(269), SITE(97387), t143181, uint32_t(1)); }); }); set(c2_66478, NM(27), t143182, SITE(97388)); t143182; });
(void)({ const Value t143183 = c2_66478; ({ const Value t143184[] = {Value((num(x_66512) - (1.1 * num(m3_66514)))), add(y_66513, Value((1.5 * num(m3_66514)))), Value((2.2 * num(m3_66514))), Value((2.3 * num(m3_66514)))}; invoke(t143183, NM(46), SITE(97389), t143184, uint32_t(4)); }); });
(void)({ const Value t143192 = ({ const Value t143185[] = {({ const Value t143186 = K_66473; ({ const Value t143187[] = {({ const Value t143188 = get(K_66473, NM(191), SITE(97390)); ({ const Value t143189[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t143188, NM(296), SITE(97391), t143189, uint32_t(1)); }); }), G.WARM4_459, Value((0.8 * num(({ const Value t143190 = get(K_66473, NM(191), SITE(97392)); ({ const Value t143191[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t143190, NM(131), SITE(97393), t143191, uint32_t(4)); }); }))))}; invoke(t143186, NM(263), SITE(97394), t143187, uint32_t(3)); }); })}; call(css12_66479, undefined, t143185, uint32_t(1)); }); set(c2_66478, NM(27), t143192, SITE(97395)); t143192; });
(void)({ const Value t143193 = c2_66478; ({ const Value t143194[] = {Value((num(x_66512) - (0.9 * num(m3_66514)))), add(y_66513, Value((1.8 * num(m3_66514)))), Value((1.8 * num(m3_66514))), Value((0.9 * num(m3_66514)))}; invoke(t143193, NM(46), SITE(97396), t143194, uint32_t(4)); }); });
if (less(m3_66514, Value(1.2), 1)) {
{
(void)({ const Value t143195 = get(T5_66475, NM(49), SITE(97397)); set(c2_66478, NM(178), t143195, SITE(97398)); t143195; });
(void)({ const double t143196 = 0.7; set(c2_66478, NM(182), Value(t143196), SITE(97399)); t143196; });
(void)({ const Value t143197 = c2_66478; ({ const Value t143198[] = {Value((num(x_66512) - (1.1 * num(m3_66514)))), add(y_66513, Value((1.5 * num(m3_66514)))), Value((2.2 * num(m3_66514))), Value((2.3 * num(m3_66514)))}; invoke(t143197, NM(388), SITE(97400), t143198, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t143199 = P15_66477; ({ const Value t143200[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t143199, NM(274), SITE(97401), t143200, uint32_t(2)); }); });
(void)({ const Value t143201 = P15_66477; ({ const Value t143202[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t143203 = K_66473; ({ const Value t143204[] = {({ const Value t143205 = K_66473; ({ const Value t143206[] = {({ const Value t143207 = get(K_66473, NM(191), SITE(97402)); ({ const Value t143208[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t143207, NM(296), SITE(97403), t143208, uint32_t(1)); }); }), G.WARM4_459, Value((0.5 * num(({ const Value t143209 = get(K_66473, NM(191), SITE(97404)); ({ const Value t143210[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t143209, NM(131), SITE(97405), t143210, uint32_t(4)); }); }))))}; invoke(t143205, NM(263), SITE(97406), t143206, uint32_t(3)); }); })}; invoke(t143203, NM(262), SITE(97407), t143204, uint32_t(1)); }); })}; invoke(t143201, NM(274), SITE(97408), t143202, uint32_t(2)); }); });
(void)({ const Value t143211 = P15_66477; ({ const Value t143212[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_66474, NM(136), SITE(97409)), made(SHAPE(451), {Value(1.0), Value(0.9)})}; invoke(t143211, NM(283), SITE(97410), t143212, uint32_t(10)); }); });
(void)({ const Value t143213 = P15_66477; ({ const Value t143214[] = {TX(7392), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t143213, NM(39), SITE(97411), t143214, uint32_t(5)); }); });
return undefined;
}
// function 63940
Value w10649(const Call& c) { (void)c;   const Value K_66874 = c.fn->held_()[0]; const Value mat5_66880 = c.fn->held_()[1]; const Value css12_66876 = c.fn->held_()[2]; const Value mixc17_66877 = c.fn->held_()[3]; const Value z_66875 = c.fn->held_()[4]; const Value L3_66878 = c.fn->held_()[5]; const double dark5_66879 = num(c.fn->held_()[6]);  Value q2_66883 = c[0]; 
return (less(get(K_66874, NM(357), SITE(97961)), Value(0.3), 1) ? f10648(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_66876, mixc17_66877, K_66874, z_66875, L3_66878, dark5_66879) : ({ const Value t144119[] = {({ const Value t144120[] = {({ const Value t144121 = K_66874; ({ const Value t144122[] = {z_66875, ({ const Value t144123 = L3_66878; ({ const Value t144124[] = {q2_66883}; invoke(t144123, NM(404), SITE(97958), t144124, uint32_t(1)); }); })}; invoke(t144121, NM(312), SITE(97959), t144122, uint32_t(2)); }); }), get(L3_66878, NM(79), SITE(97960)), Value(dark5_66879)}; call(mixc17_66877, undefined, t144120, uint32_t(3)); })}; call(css12_66876, undefined, t144119, uint32_t(1)); }));
}
// function 64148
Value w10678(const Call& c) { (void)c;   const Value w_67012 = c.fn->held_()[0]; const double H6_67013 = num(c.fn->held_()[1]);  Value __67025 = c[0]; Value e_67026 = c[1]; 
return listed({Value(((num(w_67012) * num(e_67026)) / 40.0)), Value(((H6_67013 * 0.62) + (double(i32(num(e_67026)) & i32(1.0)) * 0.35)))});
}
// function 64913
Value w10757(const Call& c) { (void)c;   const Value K_67336 = c.fn->held_()[0]; const Value q2_67337 = c.fn->held_()[1];  Value X_67339 = c[0]; 
return ({ const Value t144998 = get(K_67336, NM(79), SITE(98538)); ({ const Value t144999[] = {X_67339, get(q2_67337, NM(138), SITE(98539))}; invoke(t144998, NM(54), SITE(98540), t144999, uint32_t(2)); }); });
}
// warm7 65014
Value w10767(const Call& c) { (void)c;     Value e_67398 = c[0]; 
return Value(less(get(e_67398, NM(357), SITE(98652)), Value(0.25), 0));
}
// function 65291
Value w10786(const Call& c) { (void)c;   const Value h4_67437 = c.fn->held_()[0];  Value s2_67439 = c[0]; 
Value l_67440 = Value(array()); double n3_67441 = 9.0;
{ double e_67442 = 0.0;
for (; (e_67442 <= n3_67441); (e_67442 = (e_67442 + 1.0))) {
(void)({ const Value t145200 = l_67440; ({ const Value t145201[] = {listed({Value((-(0.03 + ({ double t145203 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_67442) / n3_67441))))); (t145203 * (0.85 + (0.3 * num(({ const Value t145202[] = {s2_67439, Value(e_67442)}; call(h4_67437, undefined, t145202, uint32_t(2)); }))))); })))), Value(((e_67442 / n3_67441) * 0.96))})}; invoke(t145200, NM(2), SITE(98665), t145201, uint32_t(1)); }); });
} }
(void)({ const Value t145204 = l_67440; ({ const Value t145205[] = {listed({Value(0.0), Value(1.0)})}; invoke(t145204, NM(2), SITE(98666), t145205, uint32_t(1)); }); });
{ double e_67443 = n3_67441;
for (; (e_67443 >= 0.0); (e_67443 = (e_67443 - 1.0))) {
(void)({ const Value t145207 = l_67440; ({ const Value t145208[] = {listed({Value((0.03 + ({ double t145210 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_67443) / n3_67441))))); (t145210 * (0.85 + (0.3 * num(({ const Value t145209[] = {s2_67439, Value(e_67443), Value(1.0)}; call(h4_67437, undefined, t145209, uint32_t(3)); }))))); }))), Value(((e_67443 / n3_67441) * 0.96))})}; invoke(t145207, NM(2), SITE(98667), t145208, uint32_t(1)); }); });
} }
(void)({ const Value t145213 = ({ const Value t145211 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t145212[] = {Value(function(w10787, "", 1, {h4_67437, s2_67439}, 2))}; invoke(t145211, NM(16), SITE(98668), t145212, uint32_t(1)); }); }); set(l_67440, NM(272), t145213, SITE(98669)); t145213; });
return l_67440;
}
// function 65296
Value w10787(const Call& c) { (void)c;   const Value h4_67437 = c.fn->held_()[0]; const Value s2_67439 = c.fn->held_()[1];  Value e_67444 = c[0]; 
double u_67445 = ({ double t145215 = (0.3 + (0.15 * num(e_67444))); (t145215 + (0.05 * num(({ const Value t145214[] = {s2_67439, add(Value(20.0), e_67444)}; call(h4_67437, undefined, t145214, uint32_t(2)); })))); }); double w_67446 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_67445)))))); double d_67447 = (less(({ const Value t145216[] = {s2_67439, add(Value(30.0), e_67444)}; call(h4_67437, undefined, t145216, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_67446) * d_67447)), Value((u_67445 - 0.04))}), listed({Value((((-w_67446) * 0.7) * d_67447)), Value((u_67445 + 0.03))}), listed({Value(((w_67446 * 0.5) * d_67447)), Value((u_67445 + 0.045))}), listed({Value(((w_67446 * 0.1) * d_67447)), Value(u_67445)})});
}
// species 68499
Value w11060(const Call& c) { (void)c;     Value r_68750 = c[0]; 
return (less(r_68750, Value(0.8), 0) ? listed({TX(7691), Value(0.8), Value(1.8)}) : listed({TX(7868), Value(3.0), Value(6.0)}));
}
// function 72119
Value w11418(const Call& c) { (void)c;     Value u_70803 = c[0]; 
return listed({Value((-num(f11414((58.0 + (num(u_70803) * 92.0)))))), Value((58.0 + (num(u_70803) * 92.0)))});
}
// function 72382
Value w11441(const Call& c) { (void)c;   const double a2_70973 = num(c.fn->held_()[0]); const double w_70974 = num(c.fn->held_()[1]);  Value __70976 = c[0]; Value e_70977 = c[1]; 
return listed({listed({Value(a2_70973), Value((3.0 + (num(e_70977) * 0.5)))}), listed({Value((a2_70973 + w_70974)), Value((3.0 + (num(e_70977) * 0.5)))})});
}
// umbrella 73382
Value w11511(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154819[] = {Value(7.0), G.umbrella4_2379}; call(G.set6_2371, undefined, t154819, uint32_t(2)); });
}
// panes3 73574
Value w11546(const Call& c) { (void)c;     Value a2_71395 = c[0]; Value b_71396 = c[1]; Value n3_71397 = c[2]; Value y02_71398 = c[3]; Value y12_71399 = c[4]; Value t154909 = c[5]; if (t154909.undef()) t154909 = Value(0.08); Value gap3_71400 = t154909; 
Value t_71401 = TX(2);
double w_71402 = (({ double t154910 = (num(b_71396) - num(a2_71395)); (t154910 - (num(gap3_71400) * (num(n3_71397) - 1.0))); }) / num(n3_71397));
{ double i_71403 = 0.0;
for (; less(Value(i_71403), n3_71397, 0); (i_71403 = (i_71403 + 1.0))) {
{
Value x_71404 = add(a2_71395, Value(({ double t154912 = i_71403; (t154912 * num(add(Value(w_71402), gap3_71400))); })));
(void)(t_71401 = ({ Value t154917 = t_71401; add(t154917, glue({TX(260), ({ const Value t154913 = x_71404; ({ const Value t154914[] = {Value(2.0)}; invoke(t154913, NM(194), SITE(104479), t154914, uint32_t(1)); }); }), TX(231), y02_71398, TX(1716), y12_71399, TX(1979), ({ const Value t154915 = add(x_71404, Value(w_71402)); ({ const Value t154916[] = {Value(2.0)}; invoke(t154915, NM(194), SITE(104480), t154916, uint32_t(1)); }); }), TX(1716), y02_71398, TX(3777)})); }));
}
} }
return t_71401;
}
// each 73736
Value w11568(const Call& c) { (void)c;   const Value K_71505 = c.fn->held_()[0]; const Value l_71509 = c.fn->held_()[1]; const Value T5_71507 = c.fn->held_()[2];  Value j_71512 = c[0]; 
return made(SHAPE(1774), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_71505, NM(153), SITE(104558))) * 0.7)), j_71512)))))), Value((equal(element(l_71509, j_71512), TX(1254)) ? (0.86 + (0.22 * num(({ const Value t155063 = T5_71507; ({ const Value t155064[] = {add(Value(20.0), j_71512)}; invoke(t155063, NM(157), SITE(104559), t155064, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t155065 = T5_71507; ({ const Value t155066[] = {add(Value(20.0), j_71512)}; invoke(t155065, NM(157), SITE(104560), t155066, uint32_t(1)); }); }))))))});
}
// crocs 73864
Value w11603(const Call& c) { Globals& G = *now_; (void)c;     Value K_71638 = c[0]; Value q2_71639 = c[1]; Value T5_71640 = c[2]; 
Value lv_71641 = ({ const Value t155284 = ({ Value t155277; t155277 = ({ const Value t155279 = get(({ Value t155278 = get(K_71638, NM(399), SITE(104692)); element(t155278, get(K_71638, NM(400), SITE(104693))); }), NM(447), SITE(104694)); if (t155279.none()) goto L155276; get(t155279, NM(448), SITE(104695)); }); L155276: t155277; }); !t155284.none() ? t155284 : ({ Value t155281; t155281 = ({ const Value t155283 = get(({ Value t155282 = get(K_71638, NM(399), SITE(104696)); element(t155282, get(K_71638, NM(402), SITE(104697))); }), NM(447), SITE(104698)); if (t155283.none()) goto L155280; get(t155283, NM(448), SITE(104699)); }); L155280: t155281; }); });
if (equal(lv_71641, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_71642 = ({ const Value t155285[] = {T5_71640, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2416, undefined, t155285, uint32_t(4)); }); Value y_71643 = ({ const Value t155286 = K_71638; ({ const Value t155287[] = {lv_71641, get(q2_71639, NM(138), SITE(104700))}; invoke(t155286, NM(323), SITE(104701), t155287, uint32_t(2)); }); }); double m3_71644 = ({ Value t155289 = get(K_71638, NM(201), SITE(104702)); (num(t155289) / num(({ Value t155288 = get(q2_71639, NM(138), SITE(104703)); add(t155288, get(K_71638, NM(313), SITE(104704))); }))); }); Value P15_71645 = ({ const Value t155290[] = {K_71638, ({ const Value t155291 = K_71638; ({ const Value t155292[] = {get(q2_71639, NM(78), SITE(104705)), get(q2_71639, NM(138), SITE(104706))}; invoke(t155291, NM(322), SITE(104707), t155292, uint32_t(2)); }); }), y_71643, Value(m3_71644), get(T5_71640, NM(268), SITE(104708))}; call(G.pen4_2144, undefined, t155290, uint32_t(5)); }); double L3_71646 = (5.0 + (5.5 * num(n3_71642)));
(void)({ const Value t155293 = P15_71645; ({ const Value t155294[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L3_71646 * 0.4)), Value(0.34)}), listed({Value((L3_71646 * 0.8)), Value(0.16)}), listed({Value(L3_71646), Value((-0.1))})}), ({ const Value t155295 = T5_71640; ({ const Value t155296[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t155295, NM(181), SITE(104709), t155296, uint32_t(1)); }); })}; invoke(t155293, NM(274), SITE(104710), t155294, uint32_t(2)); }); });
{ double j_71647 = 0.0;
for (; less(Value(j_71647), n3_71642, 0); (j_71647 = (j_71647 + 1.0))) {
(void)({ const Value t155298 = K_71638; ({ const Value t155299[] = {TX(8105), ({ Value t155300 = add(get(q2_71639, NM(78), SITE(104711)), Value(0.4)); add(t155300, Value((j_71647 * 5.5))); }), get(q2_71639, NM(138), SITE(104712)), made(SHAPE(1794), {Value((less(({ const Value t155301 = T5_71640; ({ const Value t155302[] = {Value((8.0 + j_71647))}; invoke(t155301, NM(157), SITE(104713), t155302, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_71643) - (0.28 * m3_71644)))})}; invoke(t155298, NM(986), SITE(104714), t155299, uint32_t(4)); }); });
} }
return undefined;
}
// tailor 74112
Value w11639(const Call& c) { Globals& G = *now_; (void)c;     Value K_71834 = c[0]; Value q2_71835 = c[1]; Value T5_71836 = c[2]; 
Value P15_71837 = ({ const Value t155931[] = {K_71834, q2_71835, T5_71836}; call(G.straight2_2415, undefined, t155931, uint32_t(3)); });
(void)({ const Value t155932[] = {K_71834, P15_71837, Value(0.0), Value(3.4), Value(2.2), ({ const Value t155933 = T5_71836; ({ const Value t155934[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t155933, NM(181), SITE(105107), t155934, uint32_t(1)); }); })}; call(G.shade4_2425, undefined, t155932, uint32_t(6)); });
(void)({ const Value t155935 = P15_71837; ({ const Value t155936[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T5_71836, NM(268), SITE(105108)), Value(0.9)}; invoke(t155935, NM(275), SITE(105109), t155936, uint32_t(3)); }); });
{ Box* e_71838 = box(Value(0.0));
for (bool t155937 = false;; t155937 = true) { if (t155937) { e_71838 = box(e_71838->v); (e_71838->v = Value((num(e_71838->v) + 1.0)));
 } if (!less(e_71838->v, Value(4.0), 0)) break;
{
double a2_71839 = ((-1.5) + (num(e_71838->v) * 0.8)); Value col_71840 = ({ const Value t155938 = T5_71836; ({ const Value t155939[] = {({ const Value t155940 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t155941[] = {Value(function(w11640, "", 1, {q2_71835, Value(reinterpret_cast<uint64_t>(e_71838), 0)}, 2))}; invoke(t155940, NM(16), SITE(105110), t155941, uint32_t(1)); }); })}; invoke(t155938, NM(181), SITE(105111), t155939, uint32_t(1)); }); });
(void)({ const Value t155942 = P15_71837; ({ const Value t155943[] = {listed({listed({Value(a2_71839), Value(1.84)}), listed({Value((a2_71839 - 0.12)), Value(1.6)}), listed({Value((a2_71839 + 0.02)), Value(1.55)}), listed({Value((a2_71839 - 0.08)), Value(0.95)}), listed({Value((a2_71839 + 0.5)), Value(0.95)}), listed({Value((a2_71839 + 0.4)), Value(1.55)}), listed({Value((a2_71839 + 0.54)), Value(1.6)}), listed({Value((a2_71839 + 0.42)), Value(1.84)})}), col_71840}; invoke(t155942, NM(274), SITE(105112), t155943, uint32_t(2)); }); });
}
} }
(void)({ const Value t155944[] = {K_71834, P15_71837, T5_71836, Value(0.5), Value(1.2), ({ const Value t155945 = T5_71836; ({ const Value t155946[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t155945, NM(181), SITE(105113), t155946, uint32_t(1)); }); })}; call(G.table6_2424, undefined, t155944, uint32_t(6)); });
(void)({ const Value t155947 = P15_71837; ({ const Value t155948[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t155949 = T5_71836; ({ const Value t155950[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t155949, NM(181), SITE(105114), t155950, uint32_t(1)); }); })}; invoke(t155947, NM(274), SITE(105115), t155948, uint32_t(2)); }); });
(void)({ const Value t155951 = P15_71837; ({ const Value t155952[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t155953 = T5_71836; ({ const Value t155954[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t155953, NM(181), SITE(105116), t155954, uint32_t(1)); }); }), Value(true)}; invoke(t155951, NM(261), SITE(105117), t155952, uint32_t(5)); }); });
(void)({ const Value t155955 = K_71834; ({ const Value t155956[] = {Value((num(get(q2_71835, NM(78), SITE(105118))) - 0.5)), get(q2_71835, NM(138), SITE(105119)), ({ Obj* t155957 = object(3); copyInto(t155957, ({ const Value t155958 = K_71834; ({ const Value t155959[] = {get(q2_71835, NM(140), SITE(105120))}; invoke(t155958, NM(378), SITE(105121), t155959, uint32_t(1)); }); })); t155957->put(NM(143), TX(969)); t155957->put(NM(581), TX(1147)); Value{t155957}; })}; invoke(t155955, NM(156), SITE(105122), t155956, uint32_t(3)); }); });
return undefined;
}
// function 74551
Value w11694(const Call& c) { (void)c;   const Value K_72119 = c.fn->held_()[0]; const Value k_72123 = c.fn->held_()[1]; const Value i_72120 = c.fn->held_()[2];   
{ double j_72124 = 0.0;
for (; (j_72124 < 5.0); (j_72124 = (j_72124 + 1.0))) {
(void)({ const Value t156781 = K_72119; ({ const Value t156782[] = {k_72123, Value(({ double t156784 = (num(get(i_72120, NM(78), SITE(105679))) - 9.5); (t156784 + ({ double t156783 = j_72124; (t156783 * (equal(k_72123, TX(1336)) ? 1.5 : 2.6)); })); })), Value((num(get(i_72120, NM(138), SITE(105680))) - 1.0)), made(SHAPE(1809), {Value((truthy(double(i32(j_72124) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t156785 = (num(get(K_72119, NM(153), SITE(105681))) * 0.3); (t156785 + (j_72124 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(8142), TX(8142), ({ Value t156786 = get(K_72119, NM(153), SITE(105682)); add(t156786, Value(j_72124)); }), Value(double(i32(j_72124) & i32(3.0)))})}; invoke(t156781, NM(986), SITE(105683), t156782, uint32_t(4)); }); });
} }
return undefined;
}
// function 74929
Value w11727(const Call& c) { (void)c;   const double x_72351 = num(c.fn->held_()[0]); const double w_72353 = num(c.fn->held_()[1]); const double h4_72352 = num(c.fn->held_()[2]);  Value u_72354 = c[0]; 
return listed({listed({Value((x_72351 - (w_72353 * 0.84))), Value((h4_72352 * num(u_72354)))}), listed({Value((x_72351 + (w_72353 * 0.74))), Value((h4_72352 * (num(u_72354) - 0.02)))})});
}
// X 75539
double f11757(Value e_72534, Value i_72524, Value w_72526, double n3_72529) { 
return ({ double t158180 = (num(get(i_72524, NM(78), SITE(106618))) - num(w_72526)); (t158180 + (((2.0 * num(w_72526)) * num(e_72534)) / n3_72529)); });
}
// function 75587
Value w11778(const Call& c) { (void)c;   const Value K2_72588 = c.fn->held_()[0]; const Value n3_72584 = c.fn->held_()[1]; const Value X_72585 = c.fn->held_()[2]; const Value z_72586 = c.fn->held_()[3]; const Value o_72587 = c.fn->held_()[4];   
return ({ const Value t158268 = K2_72588; ({ const Value t158269[] = {n3_72584, X_72585, z_72586, o_72587}; invoke(t158268, NM(986), SITE(106691), t158269, uint32_t(4)); }); });
}
// function 75742
Value w11792(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72627 = c.fn->held_()[0];   
{ double e_72630 = 0.0;
for (; (e_72630 < 6.0); (e_72630 = (e_72630 + 1.0))) {
(void)({ double t158383 = ((-1.4) + (e_72630 * 0.56)); Value t158384 = ((Jmod(e_72630, 3.0) == 2.0) ? G.ONION_2464 : ((e_72630 == 4.0) ? G.GREEN2_2466 : G.TOMATO_2463)); f2815(S37_72627, t158383, 0.68, 0.46, 0.32, t158384, 3.0, (e_72630 * 9.0)); });
} }
{ double e_72631 = 0.0;
for (; (e_72631 < 4.0); (e_72631 = (e_72631 + 1.0))) {
{
(void)({ double t158388 = ((-1.35) + (e_72631 * 0.72)); f2817(S37_72627, t158388, 0.0, 0.52, 0.36, ({ Value t158387 = G.PLASTIC_2455; element(t158387, Jmod(double(i32(num(({ double t158386 = e_72631; add(Value(t158386), get(S37_72627, NM(140), SITE(106745))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t158389 = ((-1.35) + (e_72631 * 0.72)); Value t158390 = (truthy(double(i32(e_72631) & i32(1.0))) ? G.TOMATO_2463 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2815(S37_72627, t158389, 0.35, 0.46, 0.18, t158390, 3.0, ((e_72631 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// function 75852
Value w11810(const Call& c) { (void)c;   const double x_72686 = num(c.fn->held_()[0]);  Value __72687 = c[0]; Value k_72688 = c[1]; 
return listed({listed({Value(((x_72686 - 0.46) + (num(k_72688) * 0.23))), Value(0.0)}), listed({Value(((x_72686 - 0.3) + (num(k_72688) * 0.15))), Value(0.66)})});
}
// pots 75936
Value w11822(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72720 = c[0]; 
const Value t158701 = S37_72720; needObject(t158701); Value P15_72721 = get(t158701, NM(677), SITE(106944)); Value mat5_72722 = get(t158701, NM(269), SITE(106945)); Value r_72723 = get(t158701, NM(157), SITE(106946));
{ double e_72729 = 0.0;
for (; (e_72729 < 5.0); (e_72729 = (e_72729 + 1.0))) {
(void)({ double t158705 = ((-1.9) + (e_72729 * 0.84)); f11823(t158705, 0.0, 0.78, ({ Value t158704 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t158704, Jmod(num(({ double t158703 = e_72729; add(Value(t158703), get(S37_72720, NM(140), SITE(106947))); })), 3.0)); }), P15_72721, mat5_72722); });
} }
{ double e_72730 = 0.0;
for (; (e_72730 < 3.0); (e_72730 = (e_72730 + 1.0))) {
(void)({ double t158708 = ((-1.3) + (e_72730 * 0.92)); f11823(t158708, 0.7, 0.62, ({ Value t158707 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t158707, e_72730); }), P15_72721, mat5_72722); });
} }
(void)({ const Value t158709 = S37_72720; ({ const Value t158710[] = {Value(function(w11824, "", 0, {P15_72721, mat5_72722}, 2))}; invoke(t158709, NM(1077), SITE(106948), t158710, uint32_t(1)); }); });
(void)({ const Value t158711[] = {S37_72720, Value(1.3)}; call(G.seller_2470, undefined, t158711, uint32_t(2)); });
(void)({ const Value t158712[] = {S37_72720, listed({Value((-2.7))})}; call(G.buyers_2471, undefined, t158712, uint32_t(2)); });
if (less(({ const Value t158713[] = {Value(4.0)}; call(r_72723, undefined, t158713, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t158714[] = {S37_72720, Value(0.8), ({ const Value t158715 = S37_72720; ({ const Value t158716[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t158715, NM(959), SITE(106949), t158716, uint32_t(2)); }); })}; call(G.sunshade_6726, undefined, t158714, uint32_t(3)); });
}
return undefined;
}
// mats 76052
Value w11837(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72774 = c[0]; 
const Value t158869 = S37_72774; needObject(t158869); Value P15_72775 = get(t158869, NM(677), SITE(107029)); Value mat5_72776 = get(t158869, NM(269), SITE(107030));
{ double e_72777 = 0.0;
for (; (e_72777 < 5.0); (e_72777 = (e_72777 + 1.0))) {
{
double x_72778 = ((-1.8) + (e_72777 * 0.5)); double h4_72779 = (1.5 + (0.3 * num(({ const Value t158871 = S37_72774; ({ const Value t158872[] = {Value((10.0 + e_72777))}; invoke(t158871, NM(157), SITE(107031), t158872, uint32_t(1)); }); }))));
(void)({ const Value t158873 = P15_72775; ({ const Value t158874[] = {listed({listed({Value((x_72778 - 0.17)), Value(0.0)}), listed({Value((x_72778 - 0.13)), Value(h4_72779)}), listed({Value((x_72778 + 0.15)), Value(h4_72779)}), listed({Value((x_72778 + 0.19)), Value(0.0)})}), ({ const Value t158875[] = {({ Value t158877 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t158877, Jmod(num(({ double t158876 = e_72777; add(Value(t158876), get(S37_72774, NM(140), SITE(107032))); })), 4.0)); })}; call(mat5_72776, undefined, t158875, uint32_t(1)); })}; invoke(t158873, NM(274), SITE(107033), t158874, uint32_t(2)); }); });
}
} }
(void)({ const Value t158878 = S37_72774; ({ const Value t158879[] = {Value(function(w11838, "", 0, {P15_72775, mat5_72776, S37_72774}, 2))}; invoke(t158878, NM(1077), SITE(107034), t158879, uint32_t(1)); }); });
(void)({ const Value t158880[] = {S37_72774, Value(0.4)}; call(G.seller_2470, undefined, t158880, uint32_t(2)); });
(void)({ const Value t158881[] = {S37_72774, listed({Value(3.0)})}; call(G.buyers_2471, undefined, t158881, uint32_t(2)); });
return undefined;
}
// sail2 77746
Value f11965(double a2_73548, double h4_73549, double w_73550, Value P15_73546, Value T5_73535, double m3_73545, Value css12_73538) { Globals& G = *now_; 
(void)({ const Value t160798 = P15_73546; ({ const Value t160799[] = {listed({listed({Value((a2_73548 - (w_73550 * 0.5))), Value(4.0)}), listed({Value((a2_73548 - (w_73550 * 0.62))), Value((h4_73549 * 0.6)), Value((a2_73548 - (w_73550 * 0.3))), Value(h4_73549)}), listed({Value((a2_73548 + (w_73550 * 0.2))), Value((h4_73549 + 1.6))}), listed({Value((a2_73548 + (w_73550 * 0.72))), Value((h4_73549 * 0.55)), Value((a2_73548 + (w_73550 * 0.52))), Value(4.2)})}), ({ const Value t160800 = T5_73535; ({ const Value t160801[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t160800, NM(269), SITE(108174), t160801, uint32_t(1)); }); })}; invoke(t160798, NM(512), SITE(108175), t160799, uint32_t(2)); }); });
if ((m3_73545 > 0.8)) {
(void)({ const Value t160802 = P15_73546; ({ const Value t160803[] = {({ const Value t160804 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t160805[] = {Value(function(w11966, "", 1, {Value(a2_73548), Value(w_73550), Value(h4_73549)}, 2))}; invoke(t160804, NM(16), SITE(108176), t160805, uint32_t(1)); }); }), ({ const Value t160806[] = {G.BLACK11_2484, Value(0.3)}; call(css12_73538, undefined, t160806, uint32_t(2)); }), Value(0.7)}; invoke(t160802, NM(275), SITE(108177), t160803, uint32_t(3)); }); });
}
return undefined;
}
// petrol 78091
Value w11993(const Call& c) { Globals& G = *now_; (void)c;     Value K_73786 = c[0]; Value q2_73787 = c[1]; Value T5_73788 = c[2]; 
const Value t161576 = T5_73788; needObject(t161576); Value m3_73789 = get(t161576, NM(264), SITE(108668)); Value r_73790 = get(t161576, NM(157), SITE(108669)); Value P15_73791 = ({ const Value t161577[] = {K_73786, get(T5_73788, NM(7), SITE(108670)), get(T5_73788, NM(8), SITE(108671)), m3_73789, get(T5_73788, NM(268), SITE(108672))}; call(G.pen5_2492, undefined, t161577, uint32_t(5)); }); Value f3_73792 = get(T5_73788, NM(181), SITE(108673));
(void)({ const Value t161578 = T5_73788; ({ const Value t161579[] = {get(T5_73788, NM(7), SITE(108674)), get(T5_73788, NM(8), SITE(108675)), Value(1.0)}; invoke(t161578, NM(340), SITE(108676), t161579, uint32_t(3)); }); });
(void)({ const double t161580 = 0.9; set(get(K_73786, NM(159), SITE(108677)), NM(182), Value(t161580), SITE(108678)); t161580; });
(void)({ const Value t161581 = P15_73791; ({ const Value t161582[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t161583[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_73792, undefined, t161583, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_73789))))}; invoke(t161581, NM(275), SITE(108679), t161582, uint32_t(3)); }); });
{ double e_73794 = 0.0;
for (; (e_73794 < 8.0); (e_73794 = (e_73794 + 1.0))) {
{
double a2_73795 = ((-0.86) + (Jmod(e_73794, 4.0) * 0.4)); double b_73796 = ((e_73794 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t161585 = P15_73791; ({ const Value t161586[] = {Value(a2_73795), Value(b_73796), Value(0.22), Value(0.3), ({ const Value t161587[] = {(truthy(Jmod(e_73794, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_73792, undefined, t161587, uint32_t(1)); })}; invoke(t161585, NM(112), SITE(108680), t161586, uint32_t(5)); }); });
(void)({ const Value t161588 = P15_73791; ({ const Value t161589[] = {Value((a2_73795 + 0.07)), Value((b_73796 + 0.3)), Value(0.08), Value(0.12), ({ const Value t161590[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_73792, undefined, t161590, uint32_t(1)); }), Value(false)}; invoke(t161588, NM(112), SITE(108681), t161589, uint32_t(6)); }); });
}
} }
(void)({ const Value t161591 = P15_73791; ({ const Value t161592[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t161593[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_73792, undefined, t161593, uint32_t(1)); })}; invoke(t161591, NM(112), SITE(108682), t161592, uint32_t(5)); }); });
(void)({ const Value t161594 = P15_73791; ({ const Value t161595[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t161594, NM(275), SITE(108683), t161595, uint32_t(1)); }); });
Value oil3_73793 = ({ const Value t161597 = ({ const Value t161596[] = {get(K_73786, NM(149), SITE(108684)), get(q2_73787, NM(78), SITE(108685)), TX(3884)}; call(G.wordAt_342, undefined, t161596, uint32_t(3)); }); truthy(t161597) ? t161597 : TX(8191); });
(void)({ const Value t161598 = P15_73791; ({ const Value t161599[] = {oil3_73793, Value(1.75), Value(0.74), ({ const Value t161600[] = {oil3_73793, Value(1.2), Value(0.38)}; call(G.fitOf_351, undefined, t161600, uint32_t(3)); }), ({ const Value t161601 = K_73786; ({ const Value t161602[] = {({ const Value t161603 = get(K_73786, NM(191), SITE(108686)); ({ const Value t161604[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t161603, NM(296), SITE(108687), t161604, uint32_t(1)); }); })}; invoke(t161601, NM(262), SITE(108688), t161602, uint32_t(1)); }); })}; invoke(t161598, NM(39), SITE(108689), t161599, uint32_t(5)); }); });
if (less(({ const Value t161605[] = {Value(1.0)}; call(r_73790, undefined, t161605, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t161606[] = {P15_73791, Value((-2.0)), ({ const Value t161607[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_73792, undefined, t161607, uint32_t(1)); })}; call(G.stool_2553, undefined, t161606, uint32_t(3)); });
(void)({ const Value t161608 = K_73786; ({ const Value t161609[] = {Value((num(get(q2_73787, NM(78), SITE(108690))) - 2.0)), get(q2_73787, NM(138), SITE(108691)), ({ Obj* t161610 = object(2); copyInto(t161610, ({ const Value t161611 = K_73786; ({ const Value t161612[] = {get(q2_73787, NM(140), SITE(108692))}; invoke(t161611, NM(378), SITE(108693), t161612, uint32_t(1)); }); })); t161610->put(NM(143), TX(969)); Value{t161610}; })}; invoke(t161608, NM(156), SITE(108694), t161609, uint32_t(3)); }); });
}
}
if (less(({ const Value t161613[] = {Value(2.0)}; call(r_73790, undefined, t161613, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t161614[] = {K_73786, add(get(q2_73787, NM(78), SITE(108695)), Value(4.0)), get(q2_73787, NM(138), SITE(108696)), add(get(q2_73787, NM(140), SITE(108697)), Value(2.0))}; call(G.scoot_2555, undefined, t161614, uint32_t(4)); });
}
return undefined;
}
// ricedry 78281
Value w12008(const Call& c) { Globals& G = *now_; (void)c;     Value K_73941 = c[0]; Value q2_73942 = c[1]; Value T5_73943 = c[2]; 
double z_73944 = (num(get(K_73941, NM(1507), SITE(108974))) - 0.2); const Value t161997 = K_73941; needObject(t161997); Value c2_73945 = get(t161997, NM(159), SITE(108975)); Value css12_73946 = get(t161997, NM(262), SITE(108976)); double w_73947 = (7.0 + (5.0 * num(({ const Value t161998 = T5_73943; ({ const Value t161999[] = {Value(1.0)}; invoke(t161998, NM(157), SITE(108977), t161999, uint32_t(1)); }); })))); double a2_73948 = (num(get(q2_73942, NM(78), SITE(108978))) - w_73947); Value b_73949 = add(get(q2_73942, NM(78), SITE(108979)), Value(w_73947));
(void)({ const Value t162000 = c2_73945; invoke(t162000, NM(179), SITE(108980), nullptr, uint32_t(0)); });
{ double e_73952 = 0.0;
for (; (e_73952 <= 10.0); (e_73952 = (e_73952 + 1.0))) {
{
Value X_73953 = ({ const Value t162002[] = {Value(a2_73948), b_73949, Value((e_73952 / 10.0))}; call(G.mix3_256, undefined, t162002, uint32_t(3)); });
(void)({ const Value t162003 = c2_73945; ({ const Value t162004[] = {({ const Value t162005 = K_73941; ({ const Value t162006[] = {X_73953, Value((z_73944 + 2.2))}; invoke(t162005, NM(322), SITE(108981), t162006, uint32_t(2)); }); }), ({ const Value t162007 = K_73941; ({ const Value t162008[] = {f12009(X_73953, K_73941), Value((z_73944 + 2.2))}; invoke(t162007, NM(323), SITE(108982), t162008, uint32_t(2)); }); })}; invoke(t162003, NM(185), SITE(108983), t162004, uint32_t(2)); }); });
}
} }
{ double e_73954 = 10.0;
for (; (e_73954 >= 0.0); (e_73954 = (e_73954 - 1.0))) {
{
Value X_73955 = ({ const Value t162010[] = {Value(a2_73948), b_73949, Value((e_73954 / 10.0))}; call(G.mix3_256, undefined, t162010, uint32_t(3)); });
(void)({ const Value t162011 = c2_73945; ({ const Value t162012[] = {({ const Value t162013 = K_73941; ({ const Value t162014[] = {X_73955, Value(z_73944)}; invoke(t162013, NM(322), SITE(108984), t162014, uint32_t(2)); }); }), ({ const Value t162015 = K_73941; ({ const Value t162016[] = {f12009(X_73955, K_73941), Value(z_73944)}; invoke(t162015, NM(323), SITE(108985), t162016, uint32_t(2)); }); })}; invoke(t162011, NM(185), SITE(108986), t162012, uint32_t(2)); }); });
}
} }
(void)({ const Value t162017 = c2_73945; invoke(t162017, NM(184), SITE(108987), nullptr, uint32_t(0)); });
(void)({ const Value t162023 = ({ const Value t162018[] = {({ const Value t162019 = K_73941; ({ const Value t162020[] = {({ const Value t162021 = get(K_73941, NM(191), SITE(108988)); ({ const Value t162022[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t162021, NM(296), SITE(108989), t162022, uint32_t(1)); }); }), get(get(K_73941, NM(191), SITE(108990)), NM(79), SITE(108991)), Value(0.08)}; invoke(t162019, NM(263), SITE(108992), t162020, uint32_t(3)); }); })}; call(css12_73946, undefined, t162018, uint32_t(1)); }); set(c2_73945, NM(27), t162023, SITE(108993)); t162023; });
(void)({ const Value t162024 = c2_73945; invoke(t162024, NM(181), SITE(108994), nullptr, uint32_t(0)); });
(void)({ const Value t162026 = ({ const Value t162025[] = {get(K_73941, NM(49), SITE(108995)), Value(0.4)}; call(css12_73946, undefined, t162025, uint32_t(2)); }); set(c2_73945, NM(178), t162026, SITE(108996)); t162026; });
(void)({ const double t162027 = 0.8; set(c2_73945, NM(182), Value(t162027), SITE(108997)); t162027; });
(void)({ const Value t162028 = c2_73945; invoke(t162028, NM(183), SITE(108998), nullptr, uint32_t(0)); });
(void)({ const Value t162029 = c2_73945; invoke(t162029, NM(179), SITE(108999), nullptr, uint32_t(0)); });
{ double e_73956 = 1.0;
for (; (e_73956 < 6.0); (e_73956 = (e_73956 + 1.0))) {
{
double zz_73957 = (z_73944 + ((2.2 * e_73956) / 6.0));
(void)({ const Value t162031 = c2_73945; ({ const Value t162032[] = {({ const Value t162033 = K_73941; ({ const Value t162034[] = {Value((a2_73948 + 0.4)), Value(zz_73957)}; invoke(t162033, NM(322), SITE(109000), t162034, uint32_t(2)); }); }), ({ const Value t162035 = K_73941; ({ const Value t162036[] = {f12009(Value(a2_73948), K_73941), Value(zz_73957)}; invoke(t162035, NM(323), SITE(109001), t162036, uint32_t(2)); }); })}; invoke(t162031, NM(186), SITE(109002), t162032, uint32_t(2)); }); });
(void)({ const Value t162037 = c2_73945; ({ const Value t162038[] = {({ const Value t162039 = K_73941; ({ const Value t162040[] = {Value((num(b_73949) - 0.4)), Value(zz_73957)}; invoke(t162039, NM(322), SITE(109003), t162040, uint32_t(2)); }); }), ({ const Value t162041 = K_73941; ({ const Value t162042[] = {f12009(b_73949, K_73941), Value(zz_73957)}; invoke(t162041, NM(323), SITE(109004), t162042, uint32_t(2)); }); })}; invoke(t162037, NM(185), SITE(109005), t162038, uint32_t(2)); }); });
}
} }
(void)({ const Value t162046 = ({ const Value t162043[] = {({ const Value t162044 = get(K_73941, NM(191), SITE(109006)); ({ const Value t162045[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t162044, NM(296), SITE(109007), t162045, uint32_t(1)); }); }), Value(0.5)}; call(css12_73946, undefined, t162043, uint32_t(2)); }); set(c2_73945, NM(178), t162046, SITE(109008)); t162046; });
(void)({ const double t162047 = 0.7; set(c2_73945, NM(182), Value(t162047), SITE(109009)); t162047; });
(void)({ const Value t162048 = c2_73945; invoke(t162048, NM(183), SITE(109010), nullptr, uint32_t(0)); });
(void)({ const Value t162049[] = {K_73941, ({ Value t162050 = get(q2_73942, NM(78), SITE(109011)); add(t162050, Value(((w_73947 - 1.0) * std::sin((num(get(K_73941, NM(153), SITE(109012))) * 0.08))))); }), Value((z_73944 + 1.4)), get(q2_73942, NM(140), SITE(109013)), made(SHAPE(1836), {Value((num(get(K_73941, NM(153), SITE(109014))) * 1.8)), Value(((std::cos((num(get(K_73941, NM(153), SITE(109015))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(720)})}; call(G.farmer_2541, undefined, t162049, uint32_t(5)); });
return undefined;
}
// surfers 81324
Value w12193(const Call& c) { Globals& G = *now_; (void)c;     Value K_75314 = c[0]; Value i_75315 = c[1]; Value T5_75316 = c[2]; 
Value m3_75317 = get(T5_75316, NM(264), SITE(111298)); Value y_75318 = ({ const Value t165768 = K_75314; ({ const Value t165769[] = {Value(0.0), get(i_75315, NM(138), SITE(111299))}; invoke(t165768, NM(323), SITE(111300), t165769, uint32_t(2)); }); });
{ double j_75319 = 0.0;
for (; (j_75319 < 5.0); (j_75319 = (j_75319 + 1.0))) {
{
double u_75320 = Jmod(({ double t165771 = (num(get(K_75314, NM(153), SITE(111301))) / 14.0); (t165771 + (j_75319 * 0.31)); }), 1.0); bool ride6_75321 = ((j_75319 < 2.0) && (u_75320 < 0.5)); Value X_75322 = ({ Value t165773 = ({ Value t165772 = get(i_75315, NM(78), SITE(111302)); add(t165772, Value(((j_75319 - 2.0) * 16.0))); }); add(t165773, Value((ride6_75321 ? ((((u_75320 * 2.0) - 0.5) * 34.0) * (truthy(j_75319) ? 1.0 : (-1.0))) : 0.0))); }); Value P15_75323 = ({ const Value t165774[] = {K_75314, ({ const Value t165775 = K_75314; ({ const Value t165776[] = {X_75322, get(i_75315, NM(138), SITE(111303))}; invoke(t165775, NM(322), SITE(111304), t165776, uint32_t(2)); }); }), add(y_75318, Value((ride6_75321 ? 0.0 : (0.6 * std::sin(num(({ Value t165777 = get(K_75314, NM(153), SITE(111305)); add(t165777, Value(j_75319)); }))))))), m3_75317, get(T5_75316, NM(49), SITE(111306)), Value((truthy(j_75319) ? 1.0 : (-1.0)))}; call(G.pen5_2492, undefined, t165774, uint32_t(6)); }); Value a2_75324 = get(get(K_75314, NM(159), SITE(111307)), NM(30), SITE(111308));
if (ride6_75321) {
(void)({ Value t165782 = get(K_75314, NM(159), SITE(111309)); ({ const double t165781 = ({ double t165780 = (num(a2_75324) * num(({ const Value t165778[] = {Value(u_75320), Value(0.0), Value(0.05)}; call(G.ease_258, undefined, t165778, uint32_t(3)); }))); (t165780 * num(({ const Value t165779[] = {Value(u_75320), Value(0.5), Value(0.45)}; call(G.ease_258, undefined, t165779, uint32_t(3)); }))); }); set(t165782, NM(30), Value(t165781), SITE(111310)); t165781; }); });
}
(void)({ const Value t165783 = P15_75323; ({ const Value t165784[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t165785 = T5_75316; ({ const Value t165786[] = {({ Value t165787 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t165787, Jmod(j_75319, 3.0)); })}; invoke(t165785, NM(269), SITE(111311), t165786, uint32_t(1)); }); })}; invoke(t165783, NM(512), SITE(111312), t165784, uint32_t(2)); }); });
Value q2_75325 = ({ const Value t165788 = T5_75316; ({ const Value t165789[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t165788, NM(269), SITE(111313), t165789, uint32_t(1)); }); });
if (ride6_75321) {
{
(void)({ const Value t165790 = P15_75323; ({ const Value t165791[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_75325, Value(Jmax(1.2, (0.2 * num(m3_75317))))}; invoke(t165790, NM(275), SITE(111314), t165791, uint32_t(3)); }); });
(void)({ const Value t165792 = P15_75323; ({ const Value t165793[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t165794 = T5_75316; ({ const Value t165795[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t165794, NM(269), SITE(111315), t165795, uint32_t(1)); }); }), Value(false)}; invoke(t165792, NM(261), SITE(111316), t165793, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t165796 = P15_75323; ({ const Value t165797[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_75325, Value(Jmax(1.4, (0.3 * num(m3_75317))))}; invoke(t165796, NM(275), SITE(111317), t165797, uint32_t(3)); }); });
(void)({ const Value t165798 = P15_75323; ({ const Value t165799[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t165800 = T5_75316; ({ const Value t165801[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t165800, NM(269), SITE(111318), t165801, uint32_t(1)); }); }), Value(false)}; invoke(t165798, NM(261), SITE(111319), t165799, uint32_t(5)); }); });
}
}
(void)({ const Value t165802 = a2_75324; set(get(K_75314, NM(159), SITE(111320)), NM(30), t165802, SITE(111321)); t165802; });
}
} }
return undefined;
}
// strand 82222
Value w12302(const Call& c) { Globals& G = *now_; (void)c;     Value X_76037 = c[0]; Value z_76038 = c[1]; Value base10_76039 = c[2]; Value k_76040 = c[3]; Value sd_76041 = c[4]; 
return (less(z_76038, Value(45.0), 0) ? base10_76039 : ({ const Value t167824[] = {base10_76039, Value((1.4 + (0.8 * num(({ const Value t167825[] = {sd_76041, k_76040, X_76037, z_76038}; call(G.roll2_2649, undefined, t167825, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t167826[] = {z_76038, Value(45.0), Value(92.0)}; call(G.ease_258, undefined, t167826, uint32_t(3)); })), 0.6))}; call(G.mix3_256, undefined, t167824, uint32_t(3)); }));
}
// rainNorth 82230
Value w12305(const Call& c) { Globals& G = *now_; (void)c;     Value d_76056 = c[0]; 
return Value(({ Value t167839 = ({ const Value t167837[] = {d_76056, Value(175.0), Value(215.0)}; call(G.ease_258, undefined, t167837, uint32_t(3)); }); (num(t167839) * (1.0 - num(({ const Value t167838[] = {d_76056, Value(262.0), Value(310.0)}; call(G.ease_258, undefined, t167838, uint32_t(3)); })))); }));
}
// byCape 82231
Value w12306(const Call& c) { (void)c;     Value a2_76057 = c[0]; Value b_76058 = c[1]; Value t167840 = c[2]; if (t167840.undef()) t167840 = Value(1.0); Value most_76059 = t167840; 
return Value(function(w12307, "", 1, {a2_76057, b_76058, most_76059}, 2));
}
// function 83696
Value w12385(const Call& c) { (void)c;   const Value S37_76213 = c.fn->held_()[0]; const double d_76216 = num(c.fn->held_()[1]);   
(void)f2815(S37_76213, (d_76216 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_76213, NM(140), SITE(112746)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t168251 = S37_76213; ({ const Value t168252[] = {Value((d_76216 * 2.9)), made(SHAPE(1819), {Value((-0.2)), Value((-d_76216)), TX(68)})}; invoke(t168251, NM(156), SITE(112747), t168252, uint32_t(2)); }); });
return undefined;
}
// function 83958
Value w12421(const Call& c) { (void)c;     Value e_76372 = c[0]; 
return Value(less(get(e_76372, NM(223), SITE(112970)), Value(0.4), 1));
}
// pier 85421
Value w12521(const Call& c) { Globals& G = *now_; (void)c;     Value K_76690 = c[0]; Value i_76691 = c[1]; Value T5_76692 = c[2]; 
const Value t169105 = K_76690; needObject(t169105); Value c2_76693 = get(t169105, NM(159), SITE(113190)); Value css12_76694 = get(t169105, NM(262), SITE(113191)); Value L3_76695 = get(t169105, NM(191), SITE(113192)); Value ink2_76697 = get(T5_76692, NM(49), SITE(113193));
(void)({ const double t169106 = 0.9; set(c2_76693, NM(182), Value(t169106), SITE(113194)); t169106; });
(void)({ const Value t169107 = ink2_76697; set(c2_76693, NM(178), t169107, SITE(113195)); t169107; });
Value Z6_76699 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D10_76700 = 5.2;
{ double e_76708 = (num(lengthOf(Z6_76699, SITE(113196))) - 1.0);
for (; (e_76708 >= 0.0); (e_76708 = (e_76708 - 1.0))) {
{
Value z_76709 = element(Z6_76699, e_76708); double m3_76710 = ({ Value t169109 = get(K_76690, NM(201), SITE(113197)); (num(t169109) / num(add(z_76709, get(K_76690, NM(313), SITE(113198))))); });
(void)({ const Value t169110 = c2_76693; invoke(t169110, NM(179), SITE(113199), nullptr, uint32_t(0)); });
for (Walk t169111(listed({Value((-2.6)), Value(2.6)})); t169111.next();) { Value x_76711 = t169111.now();
{
const Value t169112 = listOf(f12522(z_76709, x_76711, Value(D10_76700), K_76690, i_76691)); Value px3_76712 = element(t169112, 0.0); Value py2_76713 = element(t169112, 1.0); const Value t169113 = listOf(f12522(z_76709, x_76711, Value((less(z_76709, Value(112.0), 0) ? 0.8 : 0.0)), K_76690, i_76691)); Value y02_76714 = element(t169113, 1.0);
(void)({ const Value t169114 = c2_76693; ({ const Value t169115[] = {Value((num(px3_76712) - (0.22 * m3_76710))), py2_76713, Value((0.44 * m3_76710)), Value((num(y02_76714) - num(py2_76713)))}; invoke(t169114, NM(244), SITE(113200), t169115, uint32_t(4)); }); });
}
}
(void)({ const Value t169116 = f12523(z_76709, css12_76694, K_76690, L3_76695); set(c2_76693, NM(27), t169116, SITE(113201)); t169116; });
(void)({ const Value t169117 = c2_76693; invoke(t169117, NM(181), SITE(113202), nullptr, uint32_t(0)); });
(void)({ const Value t169118 = c2_76693; invoke(t169118, NM(183), SITE(113203), nullptr, uint32_t(0)); });
(void)({ const Value t169119 = c2_76693; invoke(t169119, NM(179), SITE(113204), nullptr, uint32_t(0)); });
for (Walk t169120(listed({Value((-1.0)), Value(1.0)})); t169120.next();) { Value d_76715 = t169120.now();
{
(void)({ const Value t169121 = c2_76693; ({ Arr* t169122 = array(1); spread(t169122, f12522(z_76709, Value(((-2.6) * num(d_76715))), Value(1.6), K_76690, i_76691)); const Value t169122r = invoke(t169121, NM(186), SITE(113205), t169122->a, uint32_t(t169122->n)); keep(t169122); t169122r; }); });
(void)({ const Value t169123 = c2_76693; ({ Arr* t169124 = array(1); spread(t169124, f12522(z_76709, Value((2.6 * num(d_76715))), Value((D10_76700 - 0.8)), K_76690, i_76691)); const Value t169124r = invoke(t169123, NM(185), SITE(113206), t169124->a, uint32_t(t169124->n)); keep(t169124); t169124r; }); });
}
}
(void)({ const Value t169125 = c2_76693; invoke(t169125, NM(183), SITE(113207), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t169126 = c2_76693; invoke(t169126, NM(179), SITE(113208), nullptr, uint32_t(0)); });
(void)({ const Value t169127 = c2_76693; ({ Arr* t169128 = array(1); spread(t169128, f12522(element(Z6_76699, 0.0), Value((-3.0)), Value(D10_76700), K_76690, i_76691)); const Value t169128r = invoke(t169127, NM(186), SITE(113209), t169128->a, uint32_t(t169128->n)); keep(t169128); t169128r; }); });
(void)({ const Value t169129 = c2_76693; ({ Arr* t169130 = array(1); spread(t169130, f12522(Value(330.0), Value((-3.0)), Value(D10_76700), K_76690, i_76691)); const Value t169130r = invoke(t169129, NM(185), SITE(113210), t169130->a, uint32_t(t169130->n)); keep(t169130); t169130r; }); });
(void)({ const Value t169131 = c2_76693; ({ Arr* t169132 = array(1); spread(t169132, f12522(Value(330.0), Value(3.0), Value(D10_76700), K_76690, i_76691)); const Value t169132r = invoke(t169131, NM(185), SITE(113211), t169132->a, uint32_t(t169132->n)); keep(t169132); t169132r; }); });
(void)({ const Value t169133 = c2_76693; ({ Arr* t169134 = array(1); spread(t169134, f12522(element(Z6_76699, 0.0), Value(3.0), Value(D10_76700), K_76690, i_76691)); const Value t169134r = invoke(t169133, NM(185), SITE(113212), t169134->a, uint32_t(t169134->n)); keep(t169134); t169134r; }); });
(void)({ const Value t169135 = c2_76693; invoke(t169135, NM(184), SITE(113213), nullptr, uint32_t(0)); });
(void)({ const Value t169136 = f12523(Value(110.0), css12_76694, K_76690, L3_76695); set(c2_76693, NM(27), t169136, SITE(113214)); t169136; });
(void)({ const Value t169137 = c2_76693; invoke(t169137, NM(181), SITE(113215), nullptr, uint32_t(0)); });
(void)({ const Value t169138 = c2_76693; invoke(t169138, NM(183), SITE(113216), nullptr, uint32_t(0)); });
(void)({ const Value t169139 = c2_76693; invoke(t169139, NM(179), SITE(113217), nullptr, uint32_t(0)); });
for (Walk t169140(listed({Value((-3.0)), Value(3.0)})); t169140.next();) { Value x_76716 = t169140.now();
for (Walk t169141(listed({Value(0.55), Value(1.1)})); t169141.next();) { Value h4_76717 = t169141.now();
{
(void)({ const Value t169142 = c2_76693; ({ Arr* t169143 = array(1); spread(t169143, ({ Value t169144 = element(Z6_76699, 0.0); f12522(t169144, x_76716, add(Value(D10_76700), h4_76717), K_76690, i_76691); })); const Value t169143r = invoke(t169142, NM(186), SITE(113218), t169143->a, uint32_t(t169143->n)); keep(t169143); t169143r; }); });
(void)({ const Value t169145 = c2_76693; ({ Arr* t169146 = array(1); spread(t169146, f12522(Value(330.0), x_76716, add(Value(D10_76700), h4_76717), K_76690, i_76691)); const Value t169146r = invoke(t169145, NM(185), SITE(113219), t169146->a, uint32_t(t169146->n)); keep(t169146); t169146r; }); });
}
}
}
for (Walk t169147(Z6_76699); t169147.next();) { Value z_76718 = t169147.now();
for (Walk t169148(listed({Value((-3.0)), Value(3.0)})); t169148.next();) { Value x_76719 = t169148.now();
{
(void)({ const Value t169149 = c2_76693; ({ Arr* t169150 = array(1); spread(t169150, f12522(z_76718, x_76719, Value(D10_76700), K_76690, i_76691)); const Value t169150r = invoke(t169149, NM(186), SITE(113220), t169150->a, uint32_t(t169150->n)); keep(t169150); t169150r; }); });
(void)({ const Value t169151 = c2_76693; ({ Arr* t169152 = array(1); spread(t169152, f12522(z_76718, x_76719, Value((D10_76700 + 1.1)), K_76690, i_76691)); const Value t169152r = invoke(t169151, NM(185), SITE(113221), t169152->a, uint32_t(t169152->n)); keep(t169152); t169152r; }); });
}
}
}
(void)({ const Value t169153 = c2_76693; invoke(t169153, NM(183), SITE(113222), nullptr, uint32_t(0)); });
Value E2_76701 = ({ const Value t169154[] = {K_76690, ({ const Value t169155 = K_76690; ({ const Value t169156[] = {get(i_76691, NM(78), SITE(113223)), Value(330.0)}; invoke(t169155, NM(322), SITE(113224), t169156, uint32_t(2)); }); }), ({ const Value t169157 = K_76690; ({ const Value t169158[] = {Value(D10_76700), Value(330.0)}; invoke(t169157, NM(323), SITE(113225), t169158, uint32_t(2)); }); }), Value(({ Value t169159 = get(K_76690, NM(201), SITE(113226)); (num(t169159) / num(add(Value(330.0), get(K_76690, NM(313), SITE(113227))))); })), ink2_76697}; call(G.pen5_2492, undefined, t169154, uint32_t(5)); }); Value mat5_76702 = get(T5_76692, NM(269), SITE(113228));
(void)({ const Value t169160 = E2_76701; ({ const Value t169161[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t169162[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_76702, undefined, t169162, uint32_t(1)); })}; invoke(t169160, NM(112), SITE(113229), t169161, uint32_t(5)); }); });
(void)({ const Value t169163 = E2_76701; ({ const Value t169164[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t169165[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_76702, undefined, t169165, uint32_t(1)); })}; invoke(t169163, NM(112), SITE(113230), t169164, uint32_t(5)); }); });
(void)({ const Value t169166 = E2_76701; ({ const Value t169167[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t169168[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_76702, undefined, t169168, uint32_t(1)); })}; invoke(t169166, NM(274), SITE(113231), t169167, uint32_t(2)); }); });
(void)({ const Value t169169 = E2_76701; ({ const Value t169170[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t169171[] = {K_76690, ({ const Value t169172 = T5_76692; ({ const Value t169173[] = {Value(2.0)}; invoke(t169172, NM(157), SITE(113232), t169173, uint32_t(1)); }); })}; call(G.pane3_2491, undefined, t169171, uint32_t(2)); })}; invoke(t169169, NM(112), SITE(113233), t169170, uint32_t(5)); }); });
(void)({ const Value t169174 = E2_76701; ({ const Value t169175[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t169176[] = {K_76690, ({ const Value t169177 = T5_76692; ({ const Value t169178[] = {Value(3.0)}; invoke(t169177, NM(157), SITE(113234), t169178, uint32_t(1)); }); })}; call(G.pane3_2491, undefined, t169176, uint32_t(2)); })}; invoke(t169174, NM(112), SITE(113235), t169175, uint32_t(5)); }); });
{ double e_76720 = 3.0;
for (; (e_76720 >= 0.0); (e_76720 = (e_76720 - 1.0))) {
{
double z_76721 = (104.0 + (40.0 * e_76720)); double m3_76722 = ({ Value t169180 = get(K_76690, NM(201), SITE(113236)); (num(t169180) / num(add(Value(z_76721), get(K_76690, NM(313), SITE(113237))))); }); const Value t169181 = listOf(f12522(Value(z_76721), Value(2.3), Value(D10_76700), K_76690, i_76691)); Value x_76723 = element(t169181, 0.0); Value y_76724 = element(t169181, 1.0);
if ((less(({ const Value t169182 = T5_76692; ({ const Value t169183[] = {Value((20.0 + e_76720))}; invoke(t169182, NM(157), SITE(113238), t169183, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L3_76695, NM(223), SITE(113239)), Value(0.9), 0))) {
{
Value Q5_76725 = ({ const Value t169184[] = {K_76690, x_76723, y_76724, Value(m3_76722), ink2_76697}; call(G.pen5_2492, undefined, t169184, uint32_t(5)); });
(void)({ const Value t169185 = Q5_76725; ({ const Value t169186[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t169187[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_76702, undefined, t169187, uint32_t(1)); }), Value(false)}; invoke(t169185, NM(112), SITE(113240), t169186, uint32_t(6)); }); });
(void)({ const Value t169188 = Q5_76725; ({ const Value t169189[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t169190[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_76702, undefined, t169190, uint32_t(1)); }), Value(false)}; invoke(t169188, NM(261), SITE(113241), t169189, uint32_t(5)); }); });
(void)({ const Value t169191 = Q5_76725; ({ const Value t169192[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t169193[] = {({ Value t169195 = G.SHADE_2733; element(t169195, Jmod(num(({ Value t169194 = get(i_76691, NM(136), SITE(113242)); add(t169194, Value(e_76720)); })), 6.0)); })}; call(mat5_76702, undefined, t169193, uint32_t(1)); }), Value(false)}; invoke(t169191, NM(112), SITE(113243), t169192, uint32_t(6)); }); });
(void)({ const Value t169196 = Q5_76725; ({ const Value t169197[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D10_76700))})})}), ({ const Value t169198[] = {get(K_76690, NM(49), SITE(113244)), Value(0.5)}; call(css12_76694, undefined, t169198, uint32_t(2)); }), Value(0.7)}; invoke(t169196, NM(275), SITE(113245), t169197, uint32_t(3)); }); });
}
}
}
} }
Value F6_76703 = ({ const Value t169199[] = {K_76690, ({ const Value t169200 = K_76690; ({ const Value t169201[] = {get(i_76691, NM(78), SITE(113246)), Value(96.0)}; invoke(t169200, NM(322), SITE(113247), t169201, uint32_t(2)); }); }), ({ const Value t169202 = K_76690; ({ const Value t169203[] = {Value(D10_76700), Value(96.0)}; invoke(t169202, NM(323), SITE(113248), t169203, uint32_t(2)); }); }), Value(({ Value t169204 = get(K_76690, NM(201), SITE(113249)); (num(t169204) / num(add(Value(96.0), get(K_76690, NM(313), SITE(113250))))); })), ink2_76697}; call(G.pen5_2492, undefined, t169199, uint32_t(5)); });
(void)({ const Value t169205 = F6_76703; ({ const Value t169206[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t169207[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_76702, undefined, t169207, uint32_t(1)); })}; invoke(t169205, NM(112), SITE(113251), t169206, uint32_t(5)); }); });
(void)({ const Value t169208 = F6_76703; ({ const Value t169209[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t169210[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_76702, undefined, t169210, uint32_t(1)); }), Value(1.6)}; invoke(t169208, NM(275), SITE(113252), t169209, uint32_t(3)); }); });
(void)({ const Value t169211 = F6_76703; ({ const Value t169212[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t169213[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_76702, undefined, t169213, uint32_t(1)); })}; invoke(t169211, NM(112), SITE(113253), t169212, uint32_t(5)); }); });
(void)({ const Value t169214 = F6_76703; ({ const Value t169215[] = {({ Value t169216 = listed({TX(8409), TX(8410), TX(8411)}); element(t169216, Jmod(num(get(i_76691, NM(136), SITE(113254))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t169217[] = {G.WHITE16_2726, Value(0.95)}; call(css12_76694, undefined, t169217, uint32_t(2)); })}; invoke(t169214, NM(39), SITE(113255), t169215, uint32_t(5)); }); });
(void)({ const Value t169218[] = {K_76690, F6_76703, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM17_2727}; call(G.lampRow_2548, undefined, t169218, uint32_t(4)); });
{ double e_76726 = 1.0;
for (; ({ double t169220 = e_76726; less(Value(t169220), lengthOf(Z6_76699, SITE(113256)), 0); }); (void)(e_76726 = (e_76726 + 2.0))) {
{
double m3_76727 = ({ Value t169222 = get(K_76690, NM(201), SITE(113257)); (num(t169222) / num(({ Value t169221 = element(Z6_76699, e_76726); add(t169221, get(K_76690, NM(313), SITE(113258))); }))); }); const Value t169223 = listOf(f12522(element(Z6_76699, e_76726), Value((-3.0)), Value((D10_76700 + 3.0)), K_76690, i_76691)); Value x_76728 = element(t169223, 0.0); Value y_76729 = element(t169223, 1.0);
(void)({ const Value t169224[] = {K_76690, made(SHAPE(1867), {Value(m3_76727), Value(function(w12524, "X", 0, {x_76728}, 2)), Value(function(w12525, "Y", 0, {y_76729}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM17_2727}; call(G.lampRow_2548, undefined, t169224, uint32_t(4)); });
}
} }
return undefined;
}
// chickees 85870
Value w12557(const Call& c) { Globals& G = *now_; (void)c;     Value K_77023 = c[0]; Value i_77024 = c[1]; Value T5_77025 = c[2]; 
const Value t170208 = T5_77025; needObject(t170208); Value r_77026 = get(t170208, NM(157), SITE(113834)); Value P15_77027 = ({ const Value t170209[] = {K_77023, i_77024, T5_77025}; call(G.begin_2737, undefined, t170209, uint32_t(3)); }); Value straw3_77028 = ({ const Value t170210 = T5_77025; ({ const Value t170211[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t170210, NM(269), SITE(113835), t170211, uint32_t(1)); }); }); Value dk_77029 = ({ const Value t170212 = T5_77025; ({ const Value t170213[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t170212, NM(269), SITE(113836), t170213, uint32_t(1)); }); }); Value wood4_77030 = ({ const Value t170214 = T5_77025; ({ const Value t170215[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t170214, NM(269), SITE(113837), t170215, uint32_t(1)); }); });
for (Walk t170216(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t170216.next();) { const Value t170217 = listOf(t170216.now()); Value a2_77031 = element(t170217, 0.0); Value w_77032 = element(t170217, 1.0); Value h4_77033 = element(t170217, 2.0);
{
(void)({ const Value t170218 = P15_77027; ({ const Value t170219[] = {listed({listed({listed({Value((num(a2_77031) - (num(w_77032) * 0.4))), Value(0.0)}), listed({Value((num(a2_77031) - (num(w_77032) * 0.4))), Value(3.0)})}), listed({listed({add(a2_77031, Value((num(w_77032) * 0.4))), Value(0.0)}), listed({add(a2_77031, Value((num(w_77032) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_77031) - (num(w_77032) * 0.12))), Value(0.0)}), listed({Value((num(a2_77031) - (num(w_77032) * 0.12))), Value(3.0)})}), listed({listed({add(a2_77031, Value((num(w_77032) * 0.16))), Value(0.0)}), listed({add(a2_77031, Value((num(w_77032) * 0.16))), Value(3.0)})})}), wood4_77030, Value(Jmax(1.2, (0.2 * num(get(P15_77027, NM(264), SITE(113838))))))}; invoke(t170218, NM(275), SITE(113839), t170219, uint32_t(3)); }); });
(void)({ const Value t170220 = P15_77027; ({ const Value t170221[] = {Value((num(a2_77031) - (num(w_77032) * 0.42))), Value(0.7), Value((num(w_77032) * 0.84)), Value(0.2), wood4_77030}; invoke(t170220, NM(112), SITE(113840), t170221, uint32_t(5)); }); });
(void)({ const Value t170222 = P15_77027; ({ const Value t170223[] = {listed({listed({Value((num(a2_77031) - (num(w_77032) * 0.62))), Value((2.4 * num(h4_77033)))}), listed({Value((num(a2_77031) - (num(w_77032) * 0.3))), Value((4.6 * num(h4_77033)))}), listed({Value((num(a2_77031) - (num(w_77032) * 0.12))), Value((5.7 * num(h4_77033)))}), listed({add(a2_77031, Value((num(w_77032) * 0.12))), Value((5.7 * num(h4_77033)))}), listed({add(a2_77031, Value((num(w_77032) * 0.3))), Value((4.6 * num(h4_77033)))}), listed({add(a2_77031, Value((num(w_77032) * 0.62))), Value((2.4 * num(h4_77033)))})}), straw3_77028}; invoke(t170222, NM(274), SITE(113841), t170223, uint32_t(2)); }); });
if (less(get(P15_77027, NM(264), SITE(113842)), Value(2.0), 1)) {
(void)({ const Value t170224 = P15_77027; ({ const Value t170225[] = {({ const Value t170228 = ({ const Value t170226 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t170227[] = {Value(function(w12558, "", 1, {a2_77031, w_77032, h4_77033}, 2))}; invoke(t170226, NM(16), SITE(113843), t170227, uint32_t(1)); }); }); ({ const Value t170229[] = {({ const Value t170230 = global(NM(174), SITE(113844)); ({ const Value t170231[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12559, "", 2, {a2_77031, w_77032, h4_77033}, 2))}; invoke(t170230, NM(130), SITE(113845), t170231, uint32_t(2)); }); })}; invoke(t170228, NM(412), SITE(113846), t170229, uint32_t(1)); }); }), dk_77029, Value(0.7)}; invoke(t170224, NM(275), SITE(113847), t170225, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t170232[] = {Value(1.0)}; call(r_77026, undefined, t170232, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t170233 = K_77023; ({ const Value t170234[] = {Value((num(get(i_77024, NM(78), SITE(113848))) - 2.0)), Value((num(get(i_77024, NM(138), SITE(113849))) - 1.0)), ({ Obj* t170235 = object(2); copyInto(t170235, ({ const Value t170236 = K_77023; ({ const Value t170237[] = {get(i_77024, NM(136), SITE(113850))}; invoke(t170236, NM(378), SITE(113851), t170237, uint32_t(1)); }); })); t170235->put(NM(143), TX(969)); Value{t170235}; })}; invoke(t170233, NM(156), SITE(113852), t170234, uint32_t(3)); }); });
(void)({ const Value t170238 = K_77023; ({ const Value t170239[] = {add(get(i_77024, NM(78), SITE(113853)), Value(5.0)), Value((num(get(i_77024, NM(138), SITE(113854))) - 1.0)), ({ Obj* t170240 = object(2); copyInto(t170240, ({ const Value t170241 = K_77023; ({ const Value t170242[] = {add(get(i_77024, NM(136), SITE(113855)), Value(1.0))}; invoke(t170241, NM(378), SITE(113856), t170242, uint32_t(1)); }); })); t170240->put(NM(143), TX(719)); Value{t170240}; })}; invoke(t170238, NM(156), SITE(113857), t170239, uint32_t(3)); }); });
}
}
{ double e_77037 = 0.0;
for (; (e_77037 < 3.0); (e_77037 = (e_77037 + 1.0))) {
{
Value u_77038 = ({ Value t170244 = get(K_77023, NM(153), SITE(113858)); f61(t170244, 0.1, e_77037, Value(3.0), undefined); });
(void)({ Value t170252 = get(K_77023, NM(159), SITE(113859)); Value t170253 = ({ const Value t170245 = P15_77027; ({ const Value t170246[] = {Value((4.6 + (num(u_77038) * 3.0)))}; invoke(t170245, NM(113), SITE(113860), t170246, uint32_t(1)); }); }); Value t170254 = ({ const Value t170247 = P15_77027; ({ const Value t170248[] = {Value((0.8 + (num(u_77038) * 5.0)))}; invoke(t170247, NM(270), SITE(113861), t170248, uint32_t(1)); }); }); double t170255 = ({ double t170249 = (0.25 + (0.8 * num(u_77038))); (t170249 * num(get(P15_77027, NM(264), SITE(113862)))); }); Value t170256 = ({ const Value t170250 = K_77023; ({ const Value t170251[] = {get(get(K_77023, NM(191), SITE(113863)), NM(302), SITE(113864)), G.WHITE16_2726, Value(0.25)}; invoke(t170250, NM(263), SITE(113865), t170251, uint32_t(3)); }); }); double t170257 = (0.4 * (1.0 - num(u_77038))); f69(t170252, t170253, t170254, t170255, t170256, Value(t170257), Value(e_77037)); });
}
} }
if (less(get(get(K_77023, NM(191), SITE(113866)), NM(223), SITE(113867)), Value(0.02), 1)) {
(void)({ const Value t170258[] = {K_77023, ({ const Value t170259 = P15_77027; ({ const Value t170260[] = {Value(4.6)}; invoke(t170259, NM(113), SITE(113868), t170260, uint32_t(1)); }); }), ({ const Value t170261 = P15_77027; ({ const Value t170262[] = {Value(0.4)}; invoke(t170261, NM(270), SITE(113869), t170262, uint32_t(1)); }); }), Value((4.6 * num(get(P15_77027, NM(264), SITE(113870))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_77023, NM(191), SITE(113871)), NM(223), SITE(113872)))))}; call(G.glow3_2493, undefined, t170258, uint32_t(6)); });
}
(void)({ const Value t170263[] = {K_77023, P15_77027, Value(19.0), Value(6.0), wood4_77030, made(SHAPE(516), {Value(0.5)})}; call(G.boat2_2724, undefined, t170263, uint32_t(6)); });
return undefined;
}
// icecream 86453
Value w12603(const Call& c) { Globals& G = *now_; (void)c;     Value K_77423 = c[0]; Value q2_77424 = c[1]; Value T5_77425 = c[2]; 
(void)({ const Value t171519[] = {K_77423, made(SHAPE(1317), {TX(809), get(q2_77424, NM(78), SITE(114622)), Value(1.0), Value(0.0), Value(5.4), TX(8476), Value(0.0), Value(1.0)}), Value((num(get(q2_77424, NM(138), SITE(114623))) - 1.2)), (less(get(q2_77424, NM(138), SITE(114626)), Value(52.0), 0) ? get(get(K_77423, NM(149), SITE(114624)), NM(42), SITE(114625)) : Value(function(w12604, "", 1, {K_77423, q2_77424}, 2)))}; call(G.park_2741, undefined, t171519, uint32_t(4)); });
double n3_77426 = (2.0 + double(i32((num(({ const Value t171520 = T5_77425; ({ const Value t171521[] = {Value(1.0)}; invoke(t171520, NM(157), SITE(114627), t171521, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_77428 = 0.0;
for (; (j_77428 < n3_77426); (j_77428 = (j_77428 + 1.0))) {
(void)({ const Value t171523 = K_77423; ({ const Value t171524[] = {Value(({ double t171525 = (num(get(q2_77424, NM(78), SITE(114628))) - 1.6); (t171525 - (j_77428 * 0.9)); })), add(get(q2_77424, NM(138), SITE(114629)), Value(0.8)), ({ Obj* t171526 = object(3); copyInto(t171526, ({ const Value t171527 = K_77423; ({ const Value t171528[] = {({ Value t171529 = get(q2_77424, NM(140), SITE(114630)); add(t171529, Value((j_77428 * 3.0))); })}; invoke(t171527, NM(378), SITE(114631), t171528, uint32_t(1)); }); })); t171526->put(NM(163), Value((truthy(double(i32(j_77428) & i32(1.0))) ? 0.68 : 1.0))); t171526->put(NM(144), Value(1.0)); Value{t171526}; })}; invoke(t171523, NM(156), SITE(114632), t171524, uint32_t(3)); }); });
} }
if (less(get(get(K_77423, NM(191), SITE(114633)), NM(223), SITE(114634)), Value(0.02), 1)) {
{
Value P15_77429 = ({ const Value t171530[] = {K_77423, T5_77425}; call(G.small6_2738, undefined, t171530, uint32_t(2)); });
(void)({ const Value t171531[] = {K_77423, P15_77429, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_2487, NM(849), SITE(114635)), Value(1.2)}; call(G.tube4_2494, undefined, t171531, uint32_t(5)); });
}
}
return undefined;
}
// pelicanposts 86597
Value w12622(const Call& c) { Globals& G = *now_; (void)c;     Value K_77539 = c[0]; Value q2_77540 = c[1]; Value T5_77541 = c[2]; 
Value P15_77542 = ({ const Value t171846[] = {K_77539, get(T5_77541, NM(7), SITE(114866)), ({ const Value t171847 = K_77539; ({ const Value t171848[] = {Value(0.0), get(q2_77540, NM(138), SITE(114867))}; invoke(t171847, NM(323), SITE(114868), t171848, uint32_t(2)); }); }), get(T5_77541, NM(264), SITE(114869)), get(T5_77541, NM(268), SITE(114870))}; call(G.pen5_2492, undefined, t171846, uint32_t(5)); });
{ double j_77543 = 0.0;
for (; (j_77543 < 4.0); (j_77543 = (j_77543 + 1.0))) {
{
double a2_77544 = ((-3.6) + (j_77543 * 2.4)); double h4_77545 = (1.6 + (0.5 * num(({ const Value t171850 = T5_77541; ({ const Value t171851[] = {Value(j_77543)}; invoke(t171850, NM(157), SITE(114871), t171851, uint32_t(1)); }); }))));
(void)({ const Value t171852 = P15_77542; ({ const Value t171853[] = {Value((a2_77544 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_77545 + 0.6)), ({ const Value t171854 = T5_77541; ({ const Value t171855[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t171854, NM(181), SITE(114872), t171855, uint32_t(1)); }); })}; invoke(t171852, NM(112), SITE(114873), t171853, uint32_t(5)); }); });
if (less(({ const Value t171856 = T5_77541; ({ const Value t171857[] = {Value((10.0 + j_77543))}; invoke(t171856, NM(157), SITE(114874), t171857, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t171858 = K_77539; ({ const Value t171859[] = {TX(896), add(get(q2_77540, NM(78), SITE(114875)), Value(a2_77544)), get(q2_77540, NM(138), SITE(114876)), made(SHAPE(1868), {({ const Value t171860 = P15_77542; ({ const Value t171861[] = {Value(h4_77545)}; invoke(t171860, NM(270), SITE(114877), t171861, uint32_t(1)); }); }), Value((less(({ const Value t171862 = T5_77541; ({ const Value t171863[] = {Value((20.0 + j_77543))}; invoke(t171862, NM(157), SITE(114878), t171863, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8486)})}; invoke(t171858, NM(986), SITE(114879), t171859, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t171864 = P15_77542; ({ const Value t171865[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t171866 = T5_77541; ({ const Value t171867[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t171866, NM(181), SITE(114880), t171867, uint32_t(1)); }); }), Value(1.2)}; invoke(t171864, NM(275), SITE(114881), t171865, uint32_t(3)); }); });
return undefined;
}
// dunes2 87321
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value X_77901 = c[0]; Value z_77902 = c[1]; Value base10_77903 = c[2]; Value k_77904 = c[3]; Value sd_77905 = c[4]; Value w_77906 = c[5]; Value land2_77907 = c[6]; 
(void)({ const Value t172854 = land2_77907; ({ const Value t172855[] = {X_77901, Value(1000000000.0), Value(0.0)}; invoke(t172854, NM(367), SITE(115553), t172855, uint32_t(3)); }); });
Value shore6_77908 = ({ const Value t172856[] = {land2_77907, X_77901, add(({ const Value t172857[] = {sd_77905, X_77901}; call(G.SHORE_2497, undefined, t172857, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2814, undefined, t172856, uint32_t(4)); }); Value n3_77909 = ({ const Value t172858[] = {sd_77905, k_77904, X_77901, z_77902}; call(G.roll3_2812, undefined, t172858, uint32_t(4)); });
if (less(z_77902, shore6_77908, 0)) {
{
double top3_77910 = ({ double t172868 = ({ double t172866 = (({ Value t172861 = ({ const Value t172859[] = {z_77902, Value(58.0), Value(68.0)}; call(G.ease_258, undefined, t172859, uint32_t(3)); }); (num(t172861) * (1.0 - num(({ const Value t172860[] = {z_77902, Value(76.0), Value(92.0)}; call(G.ease_258, undefined, t172860, uint32_t(3)); })))); }) * 3.4); (t172866 * num(({ const Value t172862[] = {({ Value t172865 = ({ const Value t172863[] = {sd_77905, Value(1625.0), Value((num(X_77901) / 95.0))}; call(G.noise_260, undefined, t172863, uint32_t(3)); }); add(t172865, Value((0.4 * num(({ const Value t172864[] = {sd_77905, Value(1626.0), Value((num(X_77901) / 31.0))}; call(G.noise_260, undefined, t172864, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_258, undefined, t172862, uint32_t(3)); }))); }); (t172868 * (1.0 - (0.97 * num(({ const Value t172867[] = {w_77906, X_77901}; call(G.low5_2818, undefined, t172867, uint32_t(2)); }))))); });
return ({ Value t172873 = add(({ const Value t172869[] = {Value((num(base10_77903) - 0.5)), ({ const Value t172870[] = {Value(Jmax(2.2, (num(base10_77903) - 3.2))), Value(0.9), ({ const Value t172871[] = {z_77902, Value(66.0), shore6_77908}; call(G.ease_258, undefined, t172871, uint32_t(3)); })}; call(G.mix3_256, undefined, t172870, uint32_t(3)); }), ({ const Value t172872[] = {z_77902, Value(40.0), Value(58.0)}; call(G.ease_258, undefined, t172872, uint32_t(3)); })}; call(G.mix3_256, undefined, t172869, uint32_t(3)); }), Value(top3_77910)); add(t172873, Value((0.2 * num(n3_77909)))); });
}
}
return Value(((less(z_77902, Value(5000.0), 1) && less(({ const Value t172874[] = {sd_77905, add(k_77904, Value(200.0)), Value((num(X_77901) / 3400.0))}; call(G.noise_260, undefined, t172874, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_77902))) : (-8.0)));
}
// cigarworks 88104
Value w12723(const Call& c) { Globals& G = *now_; (void)c;     Value K_78125 = c[0]; Value i_78126 = c[1]; Value T5_78127 = c[2]; 
Value P15_78128 = ({ const Value t173434[] = {K_78125, i_78126, T5_78127}; call(G.PT3_2802, undefined, t173434, uint32_t(3)); }); const Value t173435 = T5_78127; needObject(t173435); Value mat5_78129 = get(t173435, NM(269), SITE(115853)); Value br_78130 = ({ const Value t173436[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_78129, undefined, t173436, uint32_t(1)); }); Value pale2_78131 = ({ const Value t173437[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_78129, undefined, t173437, uint32_t(1)); }); double h4_78132 = 14.0;
(void)({ const Value t173438 = P15_78128; ({ const Value t173439[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_78132), br_78130}; invoke(t173438, NM(112), SITE(115854), t173439, uint32_t(5)); }); });
(void)({ const Value t173440 = P15_78128; ({ const Value t173441[] = {Value((-34.6)), Value((h4_78132 - 0.3)), Value(61.2), Value(0.8), pale2_78131}; invoke(t173440, NM(112), SITE(115855), t173441, uint32_t(5)); }); });
(void)({ const Value t173442 = P15_78128; ({ const Value t173443[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_78131, Value(false)}; invoke(t173442, NM(112), SITE(115856), t173443, uint32_t(6)); }); });
{ double f3_78134 = 0.0;
for (; (f3_78134 < 3.0); (f3_78134 = (f3_78134 + 1.0))) {
{ double e_78135 = 0.0;
for (; (e_78135 < 17.0); (e_78135 = (e_78135 + 1.0))) {
{
double x_78136 = ((-32.4) + (e_78135 * 3.45));
(void)({ const Value t173446 = P15_78128; ({ const Value t173447[] = {listed({listed({Value((x_78136 - 0.9)), Value((1.0 + (f3_78134 * 4.5)))}), listed({Value((x_78136 - 0.9)), Value((3.2 + (f3_78134 * 4.5)))}), listed({Value(x_78136), Value((4.1 + (f3_78134 * 4.5))), Value((x_78136 + 0.9)), Value((3.2 + (f3_78134 * 4.5)))}), listed({Value((x_78136 + 0.9)), Value((1.0 + (f3_78134 * 4.5)))})}), ({ const Value t173448[] = {K_78125, ({ const Value t173449[] = {get(i_78126, NM(136), SITE(115857)), Value(e_78135), Value(f3_78134)}; call(G.hash_259, undefined, t173449, uint32_t(3)); })}; call(G.pane3_2491, undefined, t173448, uint32_t(2)); }), Value(less(get(P15_78128, NM(264), SITE(115858)), Value(2.0), 1))}; invoke(t173446, NM(512), SITE(115859), t173447, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t173450 = P15_78128; ({ const Value t173451[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_78130}; invoke(t173450, NM(112), SITE(115860), t173451, uint32_t(5)); }); });
(void)({ const Value t173452 = P15_78128; ({ const Value t173453[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_78131}; invoke(t173452, NM(112), SITE(115861), t173453, uint32_t(5)); }); });
(void)({ const Value t173454 = P15_78128; ({ const Value t173455[] = {Value(30.5), Value(21.8), Value(2.0), pale2_78131}; invoke(t173454, NM(261), SITE(115862), t173455, uint32_t(4)); }); });
Value t_78133 = get(get(K_78125, NM(151), SITE(115863)), NM(152), SITE(115864));
(void)({ const Value t173456 = P15_78128; ({ const Value t173457[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_78133) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_78133) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t173458 = Jmod(num(t_78133), 1.0); (t173458 * G.TAU44_2792); })) * 1.5))), Value((21.8 + (std::cos(({ double t173459 = Jmod(num(t_78133), 1.0); (t173459 * G.TAU44_2792); })) * 1.5)))})})}), ({ const Value t173460[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_78129, undefined, t173460, uint32_t(1)); }), Value(1.2)}; invoke(t173456, NM(275), SITE(115865), t173457, uint32_t(3)); }); });
(void)({ const Value t173461 = P15_78128; ({ const Value t173462[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t173463[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_78129, undefined, t173463, uint32_t(1)); })}; invoke(t173461, NM(274), SITE(115866), t173462, uint32_t(2)); }); });
(void)({ const Value t173464 = P15_78128; ({ const Value t173465[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t173466[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_78129, undefined, t173466, uint32_t(1)); })}; invoke(t173464, NM(112), SITE(115867), t173465, uint32_t(5)); }); });
(void)({ const Value t173467 = P15_78128; ({ const Value t173468[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_78131}; invoke(t173467, NM(112), SITE(115868), t173468, uint32_t(5)); }); });
(void)({ const Value t173469 = P15_78128; ({ const Value t173470[] = {TX(8529), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t173471[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_78129, undefined, t173471, uint32_t(1)); })}; invoke(t173469, NM(39), SITE(115869), t173470, uint32_t(5)); }); });
(void)({ const Value t173472 = P15_78128; ({ const Value t173473[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_78132)}), listed({Value(26.0), Value(h4_78132)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t173474[] = {K_78125, Value(0.05)}; call(G.dark2_2803, undefined, t173474, uint32_t(2)); }), Value(false)}; invoke(t173472, NM(274), SITE(115870), t173473, uint32_t(3)); }); });
if (less(get(get(K_78125, NM(191), SITE(115871)), NM(223), SITE(115872)), Value(0.01), 1)) {
(void)({ const Value t173475[] = {K_78125, ({ const Value t173476 = P15_78128; ({ const Value t173477[] = {Value(30.5)}; invoke(t173476, NM(113), SITE(115873), t173477, uint32_t(1)); }); }), ({ const Value t173478 = P15_78128; ({ const Value t173479[] = {Value(21.8)}; invoke(t173478, NM(270), SITE(115874), t173479, uint32_t(1)); }); }), Value((6.0 * num(get(P15_78128, NM(264), SITE(115875))))), G.WARM18_2794, Value((0.5 * num(get(get(K_78125, NM(191), SITE(115876)), NM(223), SITE(115877)))))}; call(G.glow3_2493, undefined, t173475, uint32_t(6)); });
}
for (Walk t173480(listed({Value((-40.0)), Value(40.0)})); t173480.next();) { Value x_78137 = t173480.now();
(void)({ double t173482 = double(i32(num(add(get(i_78126, NM(136), SITE(115878)), x_78137))) & i32(1023.0)); f3055(K_78125, P15_78128, x_78137, Value(13.0), Value(t173482), ({ const Value t173481[] = {G.LEAF2_2797}; call(mat5_78129, undefined, t173481, uint32_t(1)); }), TX(2132)); });
}
return undefined;
}
// wallart 88148
Value w12727(const Call& c) { Globals& G = *now_; (void)c;     Value K_78154 = c[0]; Value i_78155 = c[1]; Value T5_78156 = c[2]; 
Value P15_78157 = ({ const Value t173550[] = {K_78154, i_78155, T5_78156}; call(G.PT3_2802, undefined, t173550, uint32_t(3)); }); Value mat5_78158 = ({ const Value t173551[] = {K_78154}; call(G.near6_2489, undefined, t173551, uint32_t(1)); }); double k_78159 = Jmod(num(get(i_78155, NM(136), SITE(115915))), 3.0); Value bg_78160 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_78159);
(void)({ const Value t173552 = P15_78157; ({ const Value t173553[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t173554[] = {bg_78160}; call(mat5_78158, undefined, t173554, uint32_t(1)); })}; invoke(t173552, NM(112), SITE(115916), t173553, uint32_t(5)); }); });
(void)({ const Value t173555 = P15_78157; ({ const Value t173556[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t173557[] = {G.CREAM5_2800}; call(mat5_78158, undefined, t173557, uint32_t(1)); })}; invoke(t173555, NM(112), SITE(115917), t173556, uint32_t(5)); }); });

(void)({ const Value t173558 = P15_78157; ({ Arr* t173559 = array(2); t173559->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t173559, f12728(({ const Value t173560 = K_78154; ({ const Value t173561[] = {bg_78160, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t173560, NM(263), SITE(115918), t173561, uint32_t(3)); }); }), false, mat5_78158)); const Value t173559r = invoke(t173558, NM(274), SITE(115919), t173559->a, uint32_t(t173559->n)); keep(t173559); t173559r; }); });
(void)({ const Value t173562 = P15_78157; ({ Arr* t173563 = array(4); t173563->push(Value(12.0)); t173563->push(Value(4.6)); t173563->push(Value(1.7)); spread(t173563, f12728(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_78158)); const Value t173563r = invoke(t173562, NM(261), SITE(115920), t173563->a, uint32_t(t173563->n)); keep(t173563); t173563r; }); });
for (Walk t173564(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t173564.next();) { const Value t173565 = listOf(t173564.now()); Value x_78164 = element(t173565, 0.0); Value h4_78165 = element(t173565, 1.0);
(void)({ double t173567 = double(i32(num(add(get(i_78155, NM(136), SITE(115921)), x_78164))) & i32(1023.0)); f3055(K_78154, P15_78157, x_78164, h4_78165, Value(t173567), ({ const Value t173566[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_78158, undefined, t173566, uint32_t(1)); }), undefined); });
}
(void)({ const Value t173568 = P15_78157; ({ Arr* t173569 = array(4); t173569->push(Value((-4.4))); t173569->push(Value(5.2)); t173569->push(Value(1.0)); spread(t173569, f12728(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_78158)); const Value t173569r = invoke(t173568, NM(261), SITE(115922), t173569->a, uint32_t(t173569->n)); keep(t173569); t173569r; }); });
(void)({ const Value t173570 = P15_78157; ({ Arr* t173571 = array(2); t173571->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t173571, f12728(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_78158)); const Value t173571r = invoke(t173570, NM(274), SITE(115923), t173571->a, uint32_t(t173571->n)); keep(t173571); t173571r; }); });
(void)({ const Value t173572 = P15_78157; ({ Arr* t173573 = array(2); t173573->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t173573, f12728(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_78158)); const Value t173573r = invoke(t173572, NM(274), SITE(115924), t173573->a, uint32_t(t173573->n)); keep(t173573); t173573r; }); });
(void)({ const Value t173574 = P15_78157; ({ Arr* t173575 = array(2); t173575->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t173575, f12728(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_78158)); const Value t173575r = invoke(t173574, NM(274), SITE(115925), t173575->a, uint32_t(t173575->n)); keep(t173575); t173575r; }); });
(void)({ const Value t173576 = P15_78157; ({ const Value t173577[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t173578[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_78158, undefined, t173578, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_78157, NM(264), SITE(115926))))))}; invoke(t173576, NM(275), SITE(115927), t173577, uint32_t(3)); }); });
{ double e_78166 = 0.0;
for (; (e_78166 < 3.0); (e_78166 = (e_78166 + 1.0))) {
{
double x_78167 = (5.0 + (e_78166 * 2.3)); double y_78168 = (1.2 + (double(i32(e_78166) & i32(1.0)) * 0.8));
(void)({ const Value t173580 = P15_78157; ({ Arr* t173581 = array(2); t173581->push(listed({listed({Value((x_78167 - 1.0)), Value(y_78168)}), listed({Value(x_78167), Value((y_78168 + 0.9)), Value((x_78167 + 1.0)), Value(y_78168)}), listed({Value(x_78167), Value((y_78168 - 0.7)), Value((x_78167 - 1.0)), Value(y_78168)})})); spread(t173581, f12728(({ Value t173582 = G.LOUD_2835; element(t173582, Jmod((e_78166 + k_78159), 8.0)); }), false, mat5_78158)); const Value t173581r = invoke(t173580, NM(512), SITE(115928), t173581->a, uint32_t(t173581->n)); keep(t173581); t173581r; }); });
(void)({ const Value t173583 = P15_78157; ({ Arr* t173584 = array(2); t173584->push(listed({listed({Value((x_78167 - 0.9)), Value(y_78168)}), listed({Value((x_78167 - 1.6)), Value((y_78168 + 0.5))}), listed({Value((x_78167 - 1.6)), Value((y_78168 - 0.4))})})); spread(t173584, f12728(({ Value t173585 = G.LOUD_2835; element(t173585, Jmod((e_78166 + k_78159), 8.0)); }), false, mat5_78158)); const Value t173584r = invoke(t173583, NM(274), SITE(115929), t173584->a, uint32_t(t173584->n)); keep(t173584); t173584r; }); });
}
} }
if (truthy(({ const Value t173586[] = {K_78154}; call(G.day13_2806, undefined, t173586, uint32_t(1)); }))) {
{
(void)({ const Value t173587 = P15_78157; ({ const Value t173588[] = {({ Arr* t173589 = array(3); t173589->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t173589->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t173589, ({ const Value t173590 = global(NM(174), SITE(115930)); ({ const Value t173591[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12729, "", 2, {}, 2))}; invoke(t173590, NM(130), SITE(115931), t173591, uint32_t(2)); }); })); Value{t173589}; }), ({ const Value t173592[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_78158, undefined, t173592, uint32_t(1)); }), Value(1.2)}; invoke(t173587, NM(275), SITE(115932), t173588, uint32_t(3)); }); });
(void)({ const Value t173593[] = {K_78154, P15_78157, Value(18.8), Value(3.2), ({ const Value t173594[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_78158, undefined, t173594, uint32_t(1)); }), ({ const Value t173595[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_78158, undefined, t173595, uint32_t(1)); }), Value(0.0)}; call(G.body_2811, undefined, t173593, uint32_t(7)); });
}
}
(void)({ const Value t173596 = P15_78157; ({ const Value t173597[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t173598[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_78158, undefined, t173598, uint32_t(1)); }), Value(false)}; invoke(t173596, NM(112), SITE(115933), t173597, uint32_t(6)); }); });
return undefined;
}
// trainingtrack 88403
Value w12745(const Call& c) { Globals& G = *now_; (void)c;     Value K_78305 = c[0]; Value i_78306 = c[1]; Value T5_78307 = c[2]; 
Value P15_78308 = ({ const Value t174096[] = {K_78305, T5_78307}; call(G.P04_2801, undefined, t174096, uint32_t(2)); }); const Value t174097 = T5_78307; needObject(t174097); Value mat5_78309 = get(t174097, NM(269), SITE(116180)); Value r_78310 = get(t174097, NM(157), SITE(116181));
(void)({ const Value t174098 = P15_78308; ({ const Value t174099[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t174100[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_78309, undefined, t174100, uint32_t(1)); }), Value(false)}; invoke(t174098, NM(274), SITE(116182), t174099, uint32_t(3)); }); });
Value w_78311 = ({ const Value t174101[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_78309, undefined, t174101, uint32_t(1)); });
(void)({ const Value t174102 = P15_78308; ({ const Value t174103[] = {({ Arr* t174104 = array(2); t174104->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t174104, ({ const Value t174105[] = {P15_78308, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2841, undefined, t174105, uint32_t(6)); })); Value{t174104}; }), w_78311, Value(1.1)}; invoke(t174102, NM(275), SITE(116183), t174103, uint32_t(3)); }); });
{ double e_78313 = 0.0;
for (; (e_78313 < 5.0); (e_78313 = (e_78313 + 1.0))) {
{
double x_78314 = ((-80.0) + (e_78313 * 40.0));
(void)({ const Value t174107 = P15_78308; ({ const Value t174108[] = {Value((x_78314 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_78311}; invoke(t174107, NM(112), SITE(116184), t174108, uint32_t(5)); }); });
(void)({ const Value t174109 = P15_78308; ({ const Value t174110[] = {Value((x_78314 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t174111[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_78309, undefined, t174111, uint32_t(1)); }), Value(false)}; invoke(t174109, NM(112), SITE(116185), t174110, uint32_t(6)); }); });
(void)({ const Value t174112 = P15_78308; ({ const Value t174113[] = {Value((x_78314 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t174114[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_78309, undefined, t174114, uint32_t(1)); }), Value(false)}; invoke(t174112, NM(112), SITE(116186), t174113, uint32_t(6)); }); });
}
} }
(void)({ const Value t174115 = P15_78308; ({ const Value t174116[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t174117[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_78309, undefined, t174117, uint32_t(1)); })}; invoke(t174115, NM(112), SITE(116187), t174116, uint32_t(5)); }); });
(void)({ const Value t174118 = P15_78308; ({ const Value t174119[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_78311, Value(1.3)}; invoke(t174118, NM(275), SITE(116188), t174119, uint32_t(3)); }); });
(void)({ const Value t174120 = P15_78308; ({ const Value t174121[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t174122[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_78309, undefined, t174122, uint32_t(1)); })}; invoke(t174120, NM(274), SITE(116189), t174121, uint32_t(2)); }); });
{ double e_78315 = 0.0;
for (; (e_78315 < 3.0); (e_78315 = (e_78315 + 1.0))) {
(void)({ const Value t174124[] = {K_78305, P15_78308, Value(((-12.4) + (e_78315 * 2.6))), Value(5.4), ({ const Value t174125[] = {({ Value t174127 = G.SHADE_2733; element(t174127, Jmod(num(({ Value t174126 = get(i_78306, NM(136), SITE(116190)); add(t174126, Value(e_78315)); })), 6.0)); })}; call(mat5_78309, undefined, t174125, uint32_t(1)); }), ({ const Value t174128[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_78309, undefined, t174128, uint32_t(1)); }), Value(0.0)}; call(G.body_2811, undefined, t174124, uint32_t(7)); });
} }
bool early2_78312 = (less(get(get(K_78305, NM(151), SITE(116191)), NM(152), SITE(116192)), Value(6.0), 1) && less(get(get(K_78305, NM(151), SITE(116193)), NM(152), SITE(116194)), Value(12.5), 0));
if ((early2_78312 || (less(get(get(K_78305, NM(151), SITE(116195)), NM(152), SITE(116196)), Value(17.0), 0) && less(get(get(K_78305, NM(151), SITE(116197)), NM(152), SITE(116198)), Value(14.0), 1)))) {
{
Value t_78316 = ({ Value t174130 = get(K_78305, NM(153), SITE(116199)); add(t174130, Value((num(({ const Value t174129[] = {Value(1.0)}; call(r_78310, undefined, t174129, uint32_t(1)); })) * 50.0))); });
{ double e_78317 = 2.0;
for (; (e_78317 >= 0.0); (e_78317 = (e_78317 - 1.0))) {
{
const Value t174133 = listOf(({ const Value t174132[] = {Value((num(t_78316) - (e_78317 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2290, undefined, t174132, uint32_t(4)); })); Value u_78318 = element(t174133, 0.0); Value off3_78319 = element(t174133, 1.0); Value h4_78320 = element(t174133, 2.0);
(void)({ Value t174138 = add(get(i_78306, NM(78), SITE(116200)), u_78318); double t174139 = ({ double t174135 = ({ double t174134 = (num(get(i_78306, NM(138), SITE(116201))) - 3.0); (t174134 - (e_78317 * 1.1)); }); (t174135 + (num(off3_78319) * 0.4)); }); Value t174140 = ({ Value t174136 = get(i_78306, NM(136), SITE(116202)); add(t174136, Value(e_78317)); }); double t174141 = (less(h4_78320, Value(0.0), 0) ? (-1.0) : 1.0); f3129(K_78305, t174138, Value(t174139), t174140, t174141, ({ double t174137 = ((num(t_78316) * 12.0) * 0.55); (t174137 + e_78317); }), T5_78307, true); });
}
} }
}
}
(void)({ const Value t174142 = P15_78308; ({ const Value t174143[] = {({ Arr* t174144 = array(2); t174144->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t174144, ({ const Value t174145[] = {P15_78308, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2841, undefined, t174145, uint32_t(6)); })); Value{t174144}; }), w_78311, Value(1.1)}; invoke(t174142, NM(275), SITE(116203), t174143, uint32_t(3)); }); });
return undefined;
}
// oakgate 88429
Value w12746(const Call& c) { Globals& G = *now_; (void)c;     Value K_78321 = c[0]; Value i_78322 = c[1]; Value T5_78323 = c[2]; 
Value P15_78324 = ({ const Value t174146[] = {K_78321, T5_78323}; call(G.P04_2801, undefined, t174146, uint32_t(2)); }); Value mat5_78325 = get(T5_78323, NM(269), SITE(116204)); Value br_78326 = ({ const Value t174147[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_78325, undefined, t174147, uint32_t(1)); }); Value w_78327 = ({ const Value t174148[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_78325, undefined, t174148, uint32_t(1)); });
for (Walk t174149(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t174149.next();) { const Value t174150 = listOf(t174149.now()); Value x_78328 = element(t174150, 0.0); Value z_78329 = element(t174150, 1.0); Value h4_78330 = element(t174150, 2.0);
{
Value zz_78331 = add(get(i_78322, NM(138), SITE(116205)), z_78329); Value Q5_78332 = ({ const Value t174151[] = {K_78321, ({ const Value t174152 = K_78321; ({ const Value t174153[] = {add(get(i_78322, NM(78), SITE(116206)), x_78328), zz_78331}; invoke(t174152, NM(322), SITE(116207), t174153, uint32_t(2)); }); }), add(({ const Value t174154 = K_78321; ({ const Value t174155[] = {({ const Value t174156 = get(K_78321, NM(79), SITE(116208)); ({ const Value t174157[] = {add(get(i_78322, NM(78), SITE(116209)), x_78328), zz_78331}; invoke(t174156, NM(54), SITE(116210), t174157, uint32_t(2)); }); }), zz_78331}; invoke(t174154, NM(323), SITE(116211), t174155, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t174158 = get(K_78321, NM(201), SITE(116212)); (num(t174158) / num(add(zz_78331, get(K_78321, NM(313), SITE(116213))))); })), get(T5_78323, NM(49), SITE(116214))}; call(G.pen5_2492, undefined, t174151, uint32_t(5)); });
(void)({ double t174168 = double(i32(num(({ Value t174159 = get(i_78322, NM(136), SITE(116215)); add(t174159, Value((num(x_78328) * 3.0))); }))) | i32(0.0)); f3055(K_78321, Q5_78332, Value(0.0), h4_78330, Value(t174168), ({ const Value t174160 = K_78321; ({ const Value t174161[] = {({ const Value t174162 = K_78321; ({ const Value t174163[] = {({ const Value t174164 = K_78321; ({ const Value t174165[] = {zz_78331, ({ const Value t174166 = get(K_78321, NM(191), SITE(116216)); ({ const Value t174167[] = {G.OAK_2798}; invoke(t174166, NM(296), SITE(116217), t174167, uint32_t(1)); }); })}; invoke(t174164, NM(312), SITE(116218), t174165, uint32_t(2)); }); }), get(get(K_78321, NM(191), SITE(116219)), NM(79), SITE(116220)), Value((0.3 * (1.0 - num(get(get(K_78321, NM(191), SITE(116221)), NM(292), SITE(116222))))))}; invoke(t174162, NM(263), SITE(116223), t174163, uint32_t(3)); }); })}; invoke(t174160, NM(262), SITE(116224), t174161, uint32_t(1)); }); }), TX(2133)); });
}
}
(void)({ const Value t174169 = P15_78324; ({ const Value t174170[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t174171[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_78325, undefined, t174171, uint32_t(1)); }), Value(false)}; invoke(t174169, NM(274), SITE(116225), t174170, uint32_t(3)); }); });
for (Walk t174172(listed({Value((-1.0)), Value(1.0)})); t174172.next();) { Value d_78333 = t174172.now();
{
(void)({ const Value t174173 = P15_78324; ({ const Value t174174[] = {listed({listed({Value((num(d_78333) * 4.6)), Value(0.0)}), listed({Value((num(d_78333) * 4.6)), Value(1.8)}), listed({Value((num(d_78333) * 9.0)), Value(1.7), Value((num(d_78333) * 13.0)), Value(1.0)}), listed({Value((num(d_78333) * 13.0)), Value(0.0)})}), br_78326}; invoke(t174173, NM(512), SITE(116226), t174174, uint32_t(2)); }); });
(void)({ const Value t174175 = P15_78324; ({ const Value t174176[] = {Value(((num(d_78333) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_78326}; invoke(t174175, NM(112), SITE(116227), t174176, uint32_t(5)); }); });
(void)({ const Value t174177 = P15_78324; ({ const Value t174178[] = {Value(((num(d_78333) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_78327}; invoke(t174177, NM(112), SITE(116228), t174178, uint32_t(5)); }); });
(void)({ const Value t174179 = P15_78324; ({ const Value t174180[] = {Value((num(d_78333) * 5.0)), Value(4.0), Value(0.42), w_78327}; invoke(t174179, NM(261), SITE(116229), t174180, uint32_t(4)); }); });
(void)({ const Value t174181 = P15_78324; ({ const Value t174182[] = {({ Arr* t174183 = array(4); t174183->push(listed({listed({Value((num(d_78333) * 4.1)), Value(0.2)}), listed({Value((num(d_78333) * 4.1)), Value(2.6)})})); t174183->push(listed({listed({Value((num(d_78333) * 4.1)), Value(2.6)}), listed({Value((num(d_78333) * 1.2)), Value(3.0)})})); t174183->push(listed({listed({Value((num(d_78333) * 4.1)), Value(0.4)}), listed({Value((num(d_78333) * 1.2)), Value(0.4)})})); spread(t174183, ({ const Value t174184 = global(NM(174), SITE(116230)); ({ const Value t174185[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12747, "", 2, {d_78333}, 2))}; invoke(t174184, NM(130), SITE(116231), t174185, uint32_t(2)); }); })); Value{t174183}; }), ({ const Value t174186[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_78325, undefined, t174186, uint32_t(1)); }), Value(1.1)}; invoke(t174181, NM(275), SITE(116232), t174182, uint32_t(3)); }); });
}
}
(void)({ const Value t174187 = P15_78324; ({ const Value t174188[] = {({ Value t174189 = listed({TX(8538), TX(8539), TX(8540), TX(8541)}); element(t174189, Jmod(num(get(i_78322, NM(136), SITE(116233))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_78327}; invoke(t174187, NM(39), SITE(116234), t174188, uint32_t(5)); }); });
(void)({ const Value t174190[] = {K_78321, P15_78324, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM18_2794, Value(1.0), Value(3.0)}; call(G.lampRow_2548, undefined, t174190, uint32_t(6)); });
return undefined;
}
// function 88944
Value w12806(const Call& c) { (void)c;     Value x_78728 = c[0]; 
return f12804(listed({listed({x_78728, Value(0.4)}), listed({x_78728, Value(13.0)})}));
}
// yachtrow 89640
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value K_79124 = c[0]; Value i_79125 = c[1]; Value T5_79126 = c[2]; 
Value mat5_79127 = ({ const Value t176577[] = {K_79124}; call(G.near6_2489, undefined, t176577, uint32_t(1)); }); Value z_79128 = get(i_79125, NM(138), SITE(117537)); double m3_79129 = ({ Value t176578 = get(K_79124, NM(201), SITE(117538)); (num(t176578) / num(add(z_79128, get(K_79124, NM(313), SITE(117539))))); }); const Value t176579 = K_79124; needObject(t176579); Value L3_79130 = get(t176579, NM(191), SITE(117540)); Value night11_79131 = ({ const Value t176580 = L3_79130; ({ const Value t176581[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t176580, NM(131), SITE(117541), t176581, uint32_t(4)); }); });
{ Box* e_79132 = box(Value(3.0));
for (bool t176582 = false;; t176582 = true) { if (t176582) { e_79132 = box(e_79132->v); (e_79132->v = Value((num(e_79132->v) - 1.0)));
 } if (!less(e_79132->v, Value(0.0), 3)) break;
{
double len2_79134 = (30.0 + (26.0 * num(f12879(1.0, i_79125, e_79132)))); double a2_79135 = ((-96.0) + (num(e_79132->v) * 58.0)); double h4_79136 = (len2_79134 / 34.0); Value P15_79137 = ({ const Value t176583[] = {K_79124, ({ const Value t176584 = K_79124; ({ const Value t176585[] = {add(get(i_79125, NM(78), SITE(117542)), Value(a2_79135)), z_79128}; invoke(t176584, NM(322), SITE(117543), t176585, uint32_t(2)); }); }), ({ const Value t176586 = K_79124; ({ const Value t176587[] = {Value((0.08 * std::sin(num(({ double t176588 = (num(get(K_79124, NM(153), SITE(117544))) * 0.7); add(Value(t176588), e_79132->v); }))))), z_79128}; invoke(t176586, NM(323), SITE(117545), t176587, uint32_t(2)); }); }), Value(m3_79129), get(T5_79126, NM(49), SITE(117546)), Value((truthy(double(i32(num(e_79132->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2492, undefined, t176583, uint32_t(6)); }); Value hull6_79138 = ({ const Value t176589[] = {(less(f12879(2.0, i_79125, e_79132), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f12879(2.0, i_79125, e_79132), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_79127, undefined, t176589, uint32_t(1)); }); Value white2_79139 = ({ const Value t176590[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_79127, undefined, t176590, uint32_t(1)); }); Value win3_79140 = ({ const Value t176591 = K_79124; ({ const Value t176592[] = {({ const Value t176593 = K_79124; ({ const Value t176594[] = {({ const Value t176595 = L3_79130; ({ const Value t176596[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t176595, NM(296), SITE(117547), t176596, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_79131)))}; invoke(t176593, NM(263), SITE(117548), t176594, uint32_t(3)); }); })}; invoke(t176591, NM(262), SITE(117549), t176592, uint32_t(1)); }); });
(void)({ const double t176597 = 0.9; set(get(K_79124, NM(159), SITE(117550)), NM(182), Value(t176597), SITE(117551)); t176597; });
if ((({ Value t176600 = ({ const Value t176598 = P15_79137; ({ const Value t176599[] = {Value((-60.0))}; invoke(t176598, NM(113), SITE(117552), t176599, uint32_t(1)); }); }); less(t176600, add(get(K_79124, NM(326), SITE(117553)), Value(300.0)), 1); }) || ({ Value t176603 = ({ const Value t176601 = P15_79137; ({ const Value t176602[] = {Value(60.0)}; invoke(t176601, NM(113), SITE(117554), t176602, uint32_t(1)); }); }); less(t176603, Value((num(get(get(K_79124, NM(112), SITE(117555)), NM(7), SITE(117556))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t176604 = P15_79137; ({ const Value t176605[] = {listed({listed({Value(((-len2_79134) / 2.0)), Value((-0.4))}), listed({Value((((-len2_79134) / 2.0) - 0.4)), Value((2.4 * h4_79136))}), listed({Value((len2_79134 * 0.28)), Value((2.8 * h4_79136))}), listed({Value((len2_79134 / 2.0)), Value((4.0 * h4_79136))}), listed({Value((len2_79134 * 0.4)), Value(0.4)}), listed({Value((len2_79134 * 0.36)), Value((-0.4))})}), hull6_79138}; invoke(t176604, NM(274), SITE(117557), t176605, uint32_t(2)); }); });
(void)({ const Value t176606 = P15_79137; ({ const Value t176607[] = {listed({listed({listed({Value(((-len2_79134) / 2.0)), Value(0.5)}), listed({Value((len2_79134 * 0.39)), Value(0.7)})})}), ({ const Value t176608[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_79127, undefined, t176608, uint32_t(1)); }), Value(1.0)}; invoke(t176606, NM(275), SITE(117558), t176607, uint32_t(3)); }); });
(void)({ const Value t176609 = P15_79137; ({ const Value t176610[] = {listed({listed({listed({Value(((-len2_79134) * 0.4)), Value((1.6 * h4_79136))}), listed({Value((len2_79134 * 0.26)), Value((1.9 * h4_79136))})})}), win3_79140, Value(Jmax(1.2, (0.5 * m3_79129)))}; invoke(t176609, NM(275), SITE(117559), t176610, uint32_t(3)); }); });
(void)({ const Value t176611 = P15_79137; ({ const Value t176612[] = {listed({listed({Value(((-len2_79134) * 0.42)), Value((2.5 * h4_79136))}), listed({Value(((-len2_79134) * 0.4)), Value((4.7 * h4_79136))}), listed({Value((len2_79134 * 0.16)), Value((4.7 * h4_79136))}), listed({Value((len2_79134 * 0.27)), Value((2.8 * h4_79136))})}), white2_79139}; invoke(t176611, NM(274), SITE(117560), t176612, uint32_t(2)); }); });
(void)({ const Value t176613 = P15_79137; ({ const Value t176614[] = {listed({listed({Value(((-len2_79134) * 0.36)), Value((3.0 * h4_79136))}), listed({Value(((-len2_79134) * 0.36)), Value((4.2 * h4_79136))}), listed({Value((len2_79134 * 0.14)), Value((4.2 * h4_79136))}), listed({Value((len2_79134 * 0.22)), Value((3.1 * h4_79136))})}), win3_79140}; invoke(t176613, NM(274), SITE(117561), t176614, uint32_t(2)); }); });
(void)({ const Value t176615 = P15_79137; ({ const Value t176616[] = {listed({listed({Value(((-len2_79134) * 0.3)), Value((4.7 * h4_79136))}), listed({Value(((-len2_79134) * 0.28)), Value((6.7 * h4_79136))}), listed({Value((len2_79134 * 0.04)), Value((6.7 * h4_79136))}), listed({Value((len2_79134 * 0.13)), Value((4.7 * h4_79136))})}), white2_79139}; invoke(t176615, NM(274), SITE(117562), t176616, uint32_t(2)); }); });
(void)({ const Value t176617 = P15_79137; ({ const Value t176618[] = {listed({listed({Value(((-len2_79134) * 0.22)), Value((5.1 * h4_79136))}), listed({Value(((-len2_79134) * 0.22)), Value((6.2 * h4_79136))}), listed({Value((len2_79134 * 0.02)), Value((6.2 * h4_79136))}), listed({Value((len2_79134 * 0.09)), Value((5.1 * h4_79136))})}), win3_79140}; invoke(t176617, NM(274), SITE(117563), t176618, uint32_t(2)); }); });
if ((len2_79134 > 42.0)) {
{
(void)({ const Value t176619 = P15_79137; ({ const Value t176620[] = {listed({listed({Value(((-len2_79134) * 0.2)), Value((6.7 * h4_79136))}), listed({Value(((-len2_79134) * 0.18)), Value((8.2 * h4_79136))}), listed({Value(((-len2_79134) * 0.02)), Value((8.2 * h4_79136))}), listed({Value((len2_79134 * 0.02)), Value((6.7 * h4_79136))})}), white2_79139}; invoke(t176619, NM(274), SITE(117564), t176620, uint32_t(2)); }); });
}
}
(void)({ const Value t176621 = P15_79137; ({ const Value t176622[] = {listed({listed({listed({Value(((-len2_79134) * 0.1)), Value((6.7 * h4_79136))}), listed({Value(((-len2_79134) * 0.13)), Value((11.0 * h4_79136))})}), listed({listed({Value(((-len2_79134) * 0.16)), Value((9.4 * h4_79136))}), listed({Value(((-len2_79134) * 0.08)), Value((9.4 * h4_79136))})})}), white2_79139, Value(1.4)}; invoke(t176621, NM(275), SITE(117565), t176622, uint32_t(3)); }); });
(void)({ const Value t176623 = P15_79137; ({ const Value t176624[] = {Value(((-len2_79134) * 0.13)), Value((11.0 * h4_79136)), Value(0.2), ({ const Value t176625 = K_79124; ({ const Value t176626[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L3_79130, NM(223), SITE(117566))}; invoke(t176625, NM(262), SITE(117567), t176626, uint32_t(2)); }); }), Value(false)}; invoke(t176623, NM(261), SITE(117568), t176624, uint32_t(5)); }); });
if (less(night11_79131, Value(0.02), 1)) {
{
(void)({ const Value t176627 = P15_79137; ({ const Value t176628[] = {Value(((-len2_79134) * 0.45)), Value((-0.5)), Value((len2_79134 * 0.8)), Value(0.5), ({ const Value t176629 = K_79124; ({ const Value t176630[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_79131)))}; invoke(t176629, NM(262), SITE(117569), t176630, uint32_t(2)); }); }), Value(false)}; invoke(t176627, NM(112), SITE(117570), t176628, uint32_t(6)); }); });
(void)({ const Value t176631[] = {K_79124, ({ const Value t176632 = P15_79137; ({ const Value t176633[] = {Value(0.0)}; invoke(t176632, NM(113), SITE(117571), t176633, uint32_t(1)); }); }), ({ const Value t176634 = P15_79137; ({ const Value t176635[] = {Value((-0.4))}; invoke(t176634, NM(270), SITE(117572), t176635, uint32_t(1)); }); }), Value(((len2_79134 * 0.4) * m3_79129)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_79131)))}; call(G.glow3_2493, undefined, t176631, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// function 90732
Value w12963(const Call& c) { (void)c;      
return Value(0.0);
}
// boat 91940
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79983 = c[0]; Value w_79984 = c[1]; Value h4_79985 = c[2]; Value sd_79986 = c[3]; 
Value q2_79987 = ({ Value t178193 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t178193, double(i32(num(sd_79986)) & i32(3.0))); });
(void)({ const Value t178194 = B13_79983; ({ const Value t178195[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_79987}; invoke(t178194, NM(274), SITE(118394), t178195, uint32_t(2)); }); });
(void)({ const Value t178196 = B13_79983; ({ const Value t178197[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE18_2961, Value(0.12)}; invoke(t178196, NM(49), SITE(118395), t178197, uint32_t(3)); }); });
(void)({ const Value t178198 = B13_79983; ({ const Value t178199[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST2_2981, Value(0.11)}; invoke(t178198, NM(49), SITE(118396), t178199, uint32_t(3)); }); });
(void)({ const Value t178200 = B13_79983; ({ const Value t178201[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t178200, NM(274), SITE(118397), t178201, uint32_t(3)); }); });
return undefined;
}
// PLAY 92871
Value w13178(const Call& c) { (void)c;     Value B13_80276 = c[0]; 
(void)({ const Value t178837 = B13_80276; ({ const Value t178838[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t178837, NM(49), SITE(118855), t178838, uint32_t(3)); }); });
(void)({ const Value t178839 = B13_80276; ({ const Value t178840[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t178839, NM(49), SITE(118856), t178840, uint32_t(4)); }); });
(void)({ const Value t178841 = B13_80276; ({ const Value t178842[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t178841, NM(49), SITE(118857), t178842, uint32_t(4)); }); });
(void)({ const Value t178843 = B13_80276; ({ const Value t178844[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t178843, NM(112), SITE(118858), t178844, uint32_t(5)); }); });
(void)({ const Value t178845 = B13_80276; ({ const Value t178846[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t178845, NM(49), SITE(118859), t178846, uint32_t(3)); }); });
return undefined;
}
// mural 94717
Value w13244(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80480 = c[0]; Value w_80481 = c[1]; Value h4_80482 = c[2]; Value sd_80483 = c[3]; 
(void)({ const Value t179262[] = {B13_80480, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3080, undefined, t179262, uint32_t(3)); });
{ Box* i_80484 = box(Value(0.0));
for (bool t179263 = false;; t179263 = true) { if (t179263) { i_80484 = box(i_80484->v); (i_80484->v = Value((num(i_80484->v) + 1.0)));
 } if (!less(i_80484->v, Value(5.0), 0)) break;
{
double x_80485 = ((-5.1) + (num(i_80484->v) * 2.1)); double y_80486 = (1.9 + (0.3 * num(({ const Value t179264[] = {sd_80483, i_80484->v}; call(G.hash_259, undefined, t179264, uint32_t(2)); }))));
(void)({ const Value t179265 = B13_80480; ({ const Value t179266[] = {Value((x_80485 - 0.06)), Value((y_80486 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t179265, NM(112), SITE(119111), t179266, uint32_t(6)); }); });
(void)({ const Value t179267 = B13_80480; ({ const Value t179268[] = {Value(x_80485), Value(y_80486), Value(1.74), Value(1.38), ({ Value t179269 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t179269, Jmod(num(add(sd_80483, i_80484->v)), 5.0)); }), Value(0.0)}; invoke(t179267, NM(112), SITE(119112), t179268, uint32_t(6)); }); });
double t_80488 = Jmod(num(add(sd_80483, i_80484->v)), 5.0); Value bright3_80489 = ({ Value t179270 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t179270, std::floor((5.0 * num(f13245(1.0, sd_80483, i_80484))))); });
if (((t_80488 == 0.0) || (t_80488 == 3.0))) {
{
(void)({ const Value t179271 = B13_80480; ({ const Value t179272[] = {Value((x_80485 + 1.3)), Value((y_80486 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t179271, NM(261), SITE(119113), t179272, uint32_t(4)); }); });
(void)({ const Value t179273 = B13_80480; ({ const Value t179274[] = {listed({listed({Value(x_80485), Value(y_80486)}), listed({Value(x_80485), Value((y_80486 + 0.3))}), listed({Value((x_80485 + 1.74)), Value((y_80486 + 0.24))}), listed({Value((x_80485 + 1.74)), Value(y_80486)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t179273, NM(274), SITE(119114), t179274, uint32_t(3)); }); });
(void)({ const Value t179275 = B13_80480; ({ const Value t179276[] = {listed({listed({Value((x_80485 + 0.4)), Value((y_80486 + 0.3))}), listed({Value((x_80485 + 0.4)), Value((y_80486 + 0.8))}), listed({Value((x_80485 + 0.55)), Value((y_80486 + 1.1))}), listed({Value((x_80485 + 0.7)), Value((y_80486 + 0.8))}), listed({Value((x_80485 + 0.7)), Value((y_80486 + 0.3))})}), bright3_80489, Value(0.0)}; invoke(t179275, NM(274), SITE(119115), t179276, uint32_t(3)); }); });
}
} else {
if ((t_80488 == 1.0)) {
{
(void)({ const Value t179277 = B13_80480; ({ const Value t179278[] = {listed({listed({Value(x_80485), Value(y_80486)}), listed({Value(x_80485), Value((y_80486 + 0.3))}), listed({Value((x_80485 + 1.74)), Value((y_80486 + 0.3))}), listed({Value((x_80485 + 1.74)), Value(y_80486)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t179277, NM(274), SITE(119116), t179278, uint32_t(3)); }); });
(void)({ const Value t179279 = B13_80480; ({ const Value t179280[] = {Value((x_80485 + 0.3)), Value((y_80486 + 0.3)), Value(0.6), Value(0.4), bright3_80489, Value(0.0)}; invoke(t179279, NM(112), SITE(119117), t179280, uint32_t(6)); }); });
(void)({ const Value t179281 = B13_80480; ({ const Value t179282[] = {listed({listed({Value((x_80485 + 0.2)), Value((y_80486 + 0.7))}), listed({Value((x_80485 + 0.6)), Value((y_80486 + 1.05))}), listed({Value((x_80485 + 1.0)), Value((y_80486 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t179281, NM(274), SITE(119118), t179282, uint32_t(3)); }); });
(void)({ const Value t179283 = B13_80480; ({ const Value t179284[] = {Value((x_80485 + 1.4)), Value((y_80486 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t179283, NM(261), SITE(119119), t179284, uint32_t(4)); }); });
}
} else {
if ((t_80488 == 2.0)) {
{
(void)({ const Value t179285 = B13_80480; ({ const Value t179286[] = {Value((x_80485 + 0.3)), Value((y_80486 + 0.3)), Value(1.1), Value(0.3), bright3_80489, Value(0.0)}; invoke(t179285, NM(112), SITE(119120), t179286, uint32_t(6)); }); });
(void)({ const Value t179287 = B13_80480; ({ const Value t179288[] = {Value((x_80485 + 0.55)), Value((y_80486 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t179287, NM(261), SITE(119121), t179288, uint32_t(4)); }); });
(void)({ const Value t179289 = B13_80480; ({ const Value t179290[] = {Value((x_80485 + 1.15)), Value((y_80486 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t179289, NM(261), SITE(119122), t179290, uint32_t(4)); }); });
(void)({ const Value t179291 = B13_80480; ({ const Value t179292[] = {Value((x_80485 + 0.6)), Value((y_80486 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t179291, NM(112), SITE(119123), t179292, uint32_t(6)); }); });
}
} else {
{
for (Walk t179293(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t179293.next();) { const Value t179294 = listOf(t179293.now()); Value e_80491 = element(t179294, 0.0); Value k_80492 = element(t179294, 1.0);
{
(void)({ const Value t179295 = B13_80480; ({ const Value t179296[] = {listed({listed({add(Value(x_80485), e_80491), Value((y_80486 + 0.1))}), listed({add(Value(x_80485), e_80491), add(Value((y_80486 + 0.1)), k_80492)})}), bright3_80489, Value(0.1)}; invoke(t179295, NM(49), SITE(119124), t179296, uint32_t(3)); }); });
(void)({ const Value t179297 = B13_80480; ({ const Value t179298[] = {add(Value(x_80485), e_80491), add(Value((y_80486 + 0.2)), k_80492), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t179297, NM(261), SITE(119125), t179298, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t179299 = B13_80480; ({ const Value t179300[] = {add(add(TX(8706), Value((1.0 + Jmod(num(sd_80483), 4.0)))), TX(1211)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t179299, NM(39), SITE(119126), t179300, uint32_t(5)); }); });
(void)({ const Value t179301 = B13_80480; ({ const Value t179302[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_80483, Value(1.0)), Value(0.8)}; invoke(t179301, NM(72), SITE(119127), t179302, uint32_t(6)); }); });
(void)({ const Value t179303 = B13_80480; ({ const Value t179304[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179303, NM(112), SITE(119128), t179304, uint32_t(5)); }); });
for (Walk t179305(listed({Value((-1.8)), Value(1.7)})); t179305.next();) { Value x_80493 = t179305.now();
(void)({ const Value t179306 = B13_80480; ({ const Value t179307[] = {x_80493, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179306, NM(112), SITE(119129), t179307, uint32_t(5)); }); });
}
(void)({ const Value t179308[] = {B13_80480, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3079, undefined, t179308, uint32_t(2)); });
return undefined;
}
// quad 94959
Value w13257(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80534 = c.fn->held_()[0]; const Value p_80537 = c.fn->held_()[1]; const Value X_80535 = c.fn->held_()[2]; const Value G17_80536 = c.fn->held_()[3];  Value a2_80541 = c[0]; Value b_80542 = c[1]; Value h0_80543 = c[2]; Value h1_80544 = c[3]; Value col_80545 = c[4]; Value t179408 = c[5]; if (t179408.undef()) t179408 = Value(0.0); Value d0_80546 = t179408; Value t179409 = c[6]; if (t179409.undef()) t179409 = d0_80546; Value d1_80547 = t179409; Value t179410 = c[7]; if (t179410.undef()) t179410 = Value(0.5); Value ink2_80548 = t179410; 
const Value t179411 = K_80534; needObject(t179411); Value c2_80549 = get(t179411, NM(159), SITE(119177));
(void)({ const Value t179412 = c2_80549; invoke(t179412, NM(179), SITE(119178), nullptr, uint32_t(0)); });
(void)({ const Value t179413 = c2_80549; ({ Arr* t179414 = array(1); spread(t179414, f13256(a2_80541, h0_80543, d0_80546, K_80534, X_80535, G17_80536)); const Value t179414r = invoke(t179413, NM(186), SITE(119179), t179414->a, uint32_t(t179414->n)); keep(t179414); t179414r; }); });
(void)({ const Value t179415 = c2_80549; ({ Arr* t179416 = array(1); spread(t179416, f13256(b_80542, h0_80543, d1_80547, K_80534, X_80535, G17_80536)); const Value t179416r = invoke(t179415, NM(185), SITE(119180), t179416->a, uint32_t(t179416->n)); keep(t179416); t179416r; }); });
(void)({ const Value t179417 = c2_80549; ({ Arr* t179418 = array(1); spread(t179418, f13256(b_80542, h1_80544, d1_80547, K_80534, X_80535, G17_80536)); const Value t179418r = invoke(t179417, NM(185), SITE(119181), t179418->a, uint32_t(t179418->n)); keep(t179418); t179418r; }); });
(void)({ const Value t179419 = c2_80549; ({ Arr* t179420 = array(1); spread(t179420, f13256(a2_80541, h1_80544, d0_80546, K_80534, X_80535, G17_80536)); const Value t179420r = invoke(t179419, NM(185), SITE(119182), t179420->a, uint32_t(t179420->n)); keep(t179420); t179420r; }); });
(void)({ const Value t179421 = c2_80549; invoke(t179421, NM(184), SITE(119183), nullptr, uint32_t(0)); });
(void)({ const Value t179422 = col_80545; set(c2_80549, NM(27), t179422, SITE(119184)); t179422; });
(void)({ const Value t179423 = c2_80549; invoke(t179423, NM(181), SITE(119185), nullptr, uint32_t(0)); });
if (truthy(ink2_80548)) {
{
(void)({ const Value t179426 = ({ const Value t179424 = K_80534; ({ const Value t179425[] = {G.BLACK17_3069, ink2_80548}; invoke(t179424, NM(262), SITE(119186), t179425, uint32_t(2)); }); }); set(c2_80549, NM(178), t179426, SITE(119187)); t179426; });
(void)({ const double t179427 = 0.8; set(c2_80549, NM(182), Value(t179427), SITE(119188)); t179427; });
(void)({ const Value t179428 = c2_80549; invoke(t179428, NM(183), SITE(119189), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 95343
Value w13283(const Call& c) { (void)c;   const Value x_80646 = c.fn->held_()[0]; const double w_80647 = num(c.fn->held_()[1]);  Value __80649 = c[0]; Value e_80650 = c[1]; 
return listed({listed({Value((num(x_80646) - w_80647)), Value((0.6 + (num(e_80650) * 0.6)))}), listed({add(x_80646, Value(w_80647)), Value((0.6 + (num(e_80650) * 0.6)))})});
}
// shop 96018
Value w13323(const Call& c) { Globals& G = *now_; (void)c;     Value K_80973 = c[0]; Value i_80974 = c[1]; Value B13_80975 = c[2]; Value T5_80976 = c[3]; 
(void)({ const double t180766 = 1.0; set(get(K_80973, NM(159), SITE(119960)), NM(182), Value(t180766), SITE(119961)); t180766; });
Value P15_80977 = ({ const Value t180767[] = {K_80973, ({ const Value t180768 = B13_80975; ({ const Value t180769[] = {Value(0.0)}; invoke(t180768, NM(113), SITE(119962), t180769, uint32_t(1)); }); }), ({ const Value t180770 = B13_80975; ({ const Value t180771[] = {Value(0.0)}; invoke(t180770, NM(270), SITE(119963), t180771, uint32_t(1)); }); }), get(B13_80975, NM(264), SITE(119964)), get(T5_80976, NM(268), SITE(119965))}; call(G.pen5_2492, undefined, t180767, uint32_t(5)); }); Value mat5_80978 = Value(function(w13324, "mat5", 1, {K_80973, T5_80976}, 2));
(void)({ const Value t180772 = Value(function(w13325, "", 1, {T5_80976}, 2)); set(mat5_80978, NM(1664), t180772, SITE(119966)); t180772; });
(void)({ const Value t180773 = G.SHOP_3130; const Value t180774 = element(t180773, ({ const Value t180775[] = {i_80974}; call(G.kindOf6_3123, undefined, t180775, uint32_t(1)); })); ({ const Value t180776[] = {K_80973, i_80974, B13_80975, T5_80976, P15_80977, mat5_80978}; call(t180774, t180773, t180776, uint32_t(6)); }); });
return undefined;
}
// himawari 97494
Value w13437(const Call& c) { Globals& G = *now_; (void)c;     Value d_81549 = c[0]; 
return ({ const Value t182070[] = {d_81549, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_3216, undefined, t182070, uint32_t(5)); });
}
// chochin 97691
Value w13475(const Call& c) { Globals& G = *now_; (void)c;     Value K_81743 = c[0]; Value P15_81744 = c[1]; Value x_81745 = c[2]; Value y_81746 = c[3]; Value w_81747 = c[4]; Value h4_81748 = c[5]; Value t_81749 = c[6]; Value t182418 = c[7]; if (t182418.undef()) t182418 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_81750 = t182418; Value t182419 = c[8]; if (t182419.undef()) t182419 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink2_81751 = t182419; Value t182420 = c[9]; if (t182420.undef()) t182420 = Value(1.0); Value on13_81752 = t182420; 
double n3_81753 = (num(({ const Value t182421[] = {K_81743}; call(G.eve3_3224, undefined, t182421, uint32_t(1)); })) * num(on13_81752));
if ((n3_81753 > 0.02)) {
(void)({ const Value t182422[] = {K_81743, ({ const Value t182423 = P15_81744; ({ const Value t182424[] = {x_81745}; invoke(t182423, NM(113), SITE(120938), t182424, uint32_t(1)); }); }), ({ const Value t182425 = P15_81744; ({ const Value t182426[] = {y_81746}; invoke(t182425, NM(270), SITE(120939), t182426, uint32_t(1)); }); }), Value(((Jmax(num(w_81747), num(h4_81748)) * 1.5) * num(get(P15_81744, NM(264), SITE(120940))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_81753))}; call(G.glow3_2493, undefined, t182422, uint32_t(6)); });
}
const Value t182427 = K_81743; needObject(t182427); Value c2_81754 = get(t182427, NM(159), SITE(120941));
(void)({ const Value t182428 = c2_81754; invoke(t182428, NM(179), SITE(120942), nullptr, uint32_t(0)); });
(void)({ const Value t182429 = c2_81754; ({ const Value t182430[] = {({ const Value t182431 = P15_81744; ({ const Value t182432[] = {x_81745}; invoke(t182431, NM(113), SITE(120943), t182432, uint32_t(1)); }); }), ({ const Value t182433 = P15_81744; ({ const Value t182434[] = {y_81746}; invoke(t182433, NM(270), SITE(120944), t182434, uint32_t(1)); }); }), Value(({ double t182435 = (num(w_81747) / 2.0); (t182435 * num(get(P15_81744, NM(264), SITE(120945)))); })), Value(({ double t182436 = (num(h4_81748) / 2.0); (t182436 * num(get(P15_81744, NM(264), SITE(120946)))); })), Value(0.0), Value(0.0), Value(G.TAU54_3203)}; invoke(t182429, NM(180), SITE(120947), t182430, uint32_t(7)); }); });
(void)({ const Value t182440 = ({ const Value t182437[] = {K_81743, ({ const Value t182438 = K_81743; ({ const Value t182439[] = {q2_81750, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_81753))}; invoke(t182438, NM(263), SITE(120948), t182439, uint32_t(3)); }); }), on13_81752}; call(G.lit6_3226, undefined, t182437, uint32_t(3)); }); set(c2_81754, NM(27), t182440, SITE(120949)); t182440; });
(void)({ const Value t182441 = c2_81754; invoke(t182441, NM(181), SITE(120950), nullptr, uint32_t(0)); });
if (((num(w_81747) * num(get(P15_81744, NM(264), SITE(120951)))) > 5.0)) {
{
(void)({ const Value t182443 = ({ const Value t182442[] = {K_81743, Value(0.3)}; call(G.shade7_3232, undefined, t182442, uint32_t(2)); }); set(c2_81754, NM(178), t182443, SITE(120952)); t182443; });
(void)({ const Value t182444 = c2_81754; invoke(t182444, NM(183), SITE(120953), nullptr, uint32_t(0)); });
}
}
if (((num(h4_81748) * num(get(P15_81744, NM(264), SITE(120954)))) > 12.0)) {
(void)({ const Value t182445 = P15_81744; ({ const Value t182446[] = {({ const Value t182447 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t182448[] = {Value(function(w13476, "", 1, {x_81745, w_81747, y_81746, h4_81748}, 2))}; invoke(t182447, NM(16), SITE(120955), t182448, uint32_t(1)); }); }), ({ const Value t182449[] = {K_81743, Value(0.16)}; call(G.shade7_3232, undefined, t182449, uint32_t(2)); }), Value(0.6)}; invoke(t182445, NM(275), SITE(120956), t182446, uint32_t(3)); }); });
}
for (Walk t182450(listed({Value((-1.0)), Value(1.0)})); t182450.next();) { Value d_81756 = t182450.now();
(void)({ const Value t182451 = P15_81744; ({ const Value t182452[] = {Value((num(x_81745) - (num(w_81747) * 0.3))), Value(({ Value t182453 = add(y_81746, Value(((num(d_81756) * num(h4_81748)) * 0.48))); (num(t182453) - (num(h4_81748) * 0.04)); })), Value((num(w_81747) * 0.6)), Value((num(h4_81748) * 0.08)), ({ const Value t182455 = ({ const Value t182454[] = {K_81743}; call(G.near6_2489, undefined, t182454, uint32_t(1)); }); ({ const Value t182456[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t182455, undefined, t182456, uint32_t(1)); }); }), Value(false)}; invoke(t182451, NM(112), SITE(120957), t182452, uint32_t(6)); }); });
}
if (truthy(t_81749)) {
(void)({ const Value t182457[] = {K_81743, P15_81744, t_81749, x_81745, add(add(y_81746, Value(((num(lengthOf(({ Arr* t182458 = array(1); spread(t182458, t_81749); Value{t182458}; }), SITE(120958))) * num(h4_81748)) * 0.13))), Value(0.02)), Value((num(h4_81748) * 0.24)), ({ const Value t182459 = K_81743; ({ const Value t182460[] = {ink2_81751, Value(0.92)}; invoke(t182459, NM(262), SITE(120959), t182460, uint32_t(2)); }); })}; call(G.down2_3223, undefined, t182457, uint32_t(7)); });
}
return undefined;
}
// function 97852
Value w13499(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81897 = c[0]; 
return ({ const Value t182646[] = {add(s2_81897, Value(4.0))}; call(G.thicket_2518, undefined, t182646, uint32_t(1)); });
}
// localtrain 100665
Value w13605(const Call& c) { Globals& G = *now_; (void)c;     Value K_82475 = c[0]; Value i_82476 = c[1]; Value T5_82477 = c[2]; 
const Value t183673 = K_82475; needObject(t183673); Value c2_82478 = get(t183673, NM(159), SITE(121517)); Value L3_82479 = get(t183673, NM(191), SITE(121518)); Value z_82480 = get(i_82476, NM(138), SITE(121519)); double A3_82481 = 900.0; double m3_82482 = ({ Value t183674 = get(K_82475, NM(201), SITE(121520)); (num(t183674) / num(add(z_82480, get(K_82475, NM(313), SITE(121521))))); }); Value f3_82484 = get(T5_82477, NM(269), SITE(121522)); double xa_82485 = ({ double t183679 = (num(get(i_82476, NM(78), SITE(121523))) - A3_82481); Jmax(t183679, (({ Value t183678 = get(K_82475, NM(78), SITE(121524)); (num(t183678) - (({ Value t183677 = ({ const Value t183675 = K_82475; ({ const Value t183676[] = {get(K_82475, NM(78), SITE(121525)), z_82480}; invoke(t183675, NM(322), SITE(121526), t183676, uint32_t(2)); }); }); (num(t183677) - num(get(get(K_82475, NM(112), SITE(121527)), NM(7), SITE(121528)))); }) / m3_82482)); }) - 12.0)); }); double xb_82486 = ({ Value t183684 = add(get(i_82476, NM(78), SITE(121529)), Value(A3_82481)); Jmin(num(t183684), num(add(({ Value t183683 = get(K_82475, NM(78), SITE(121530)); add(t183683, Value((({ Value t183682 = get(K_82475, NM(326), SITE(121531)); (num(t183682) - num(({ const Value t183680 = K_82475; ({ const Value t183681[] = {get(K_82475, NM(78), SITE(121532)), z_82480}; invoke(t183680, NM(322), SITE(121533), t183681, uint32_t(2)); }); }))); }) / m3_82482))); }), Value(12.0)))); });
double n3_82487 = 14.0;
if ((xb_82486 > xa_82485)) {
{
(void)({ const Value t183685 = c2_82478; invoke(t183685, NM(179), SITE(121534), nullptr, uint32_t(0)); });
{ double e_82493 = 0.0;
for (; (e_82493 <= n3_82487); (e_82493 = (e_82493 + 1.0))) {
(void)({ const Value t183687 = c2_82478; ({ const Value t183688[] = {f13607(({ const Value t183689[] = {Value(xa_82485), Value(xb_82486), Value((e_82493 / n3_82487))}; call(G.mix3_256, undefined, t183689, uint32_t(3)); }), K_82475, z_82480), f13606(({ const Value t183690[] = {Value(xa_82485), Value(xb_82486), Value((e_82493 / n3_82487))}; call(G.mix3_256, undefined, t183690, uint32_t(3)); }), K_82475, z_82480)}; invoke(t183687, NM(185), SITE(121535), t183688, uint32_t(2)); }); });
} }
{ double e_82494 = n3_82487;
for (; (e_82494 >= 0.0); (e_82494 = (e_82494 - 1.0))) {
(void)({ const Value t183692 = c2_82478; ({ const Value t183693[] = {f13607(({ const Value t183694[] = {Value(xa_82485), Value(xb_82486), Value((e_82494 / n3_82487))}; call(G.mix3_256, undefined, t183694, uint32_t(3)); }), K_82475, z_82480), add(f13606(({ const Value t183695[] = {Value(xa_82485), Value(xb_82486), Value((e_82494 / n3_82487))}; call(G.mix3_256, undefined, t183695, uint32_t(3)); }), K_82475, z_82480), Value((2.4 * m3_82482)))}; invoke(t183692, NM(185), SITE(121536), t183693, uint32_t(2)); }); });
} }
(void)({ const Value t183696 = c2_82478; invoke(t183696, NM(184), SITE(121537), nullptr, uint32_t(0)); });
(void)({ const Value t183698 = ({ const Value t183697[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_82484, undefined, t183697, uint32_t(1)); }); set(c2_82478, NM(27), t183698, SITE(121538)); t183698; });
(void)({ const Value t183699 = c2_82478; invoke(t183699, NM(181), SITE(121539), nullptr, uint32_t(0)); });
(void)({ const Value t183700 = c2_82478; invoke(t183700, NM(179), SITE(121540), nullptr, uint32_t(0)); });
{ double e_82495 = 0.0;
for (; (e_82495 <= n3_82487); (e_82495 = (e_82495 + 1.0))) {
(void)({ const Value t183702 = c2_82478; ({ const Value t183703[] = {f13607(({ const Value t183704[] = {Value(xa_82485), Value(xb_82486), Value((e_82495 / n3_82487))}; call(G.mix3_256, undefined, t183704, uint32_t(3)); }), K_82475, z_82480), Value((num(f13606(({ const Value t183705[] = {Value(xa_82485), Value(xb_82486), Value((e_82495 / n3_82487))}; call(G.mix3_256, undefined, t183705, uint32_t(3)); }), K_82475, z_82480)) - 1.0))}; invoke(t183702, NM(185), SITE(121541), t183703, uint32_t(2)); }); });
} }
(void)({ const Value t183707 = ({ const Value t183706[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_82484, undefined, t183706, uint32_t(1)); }); set(c2_82478, NM(178), t183707, SITE(121542)); t183707; });
(void)({ const double t183708 = Jmax(1.2, (0.3 * m3_82482)); set(c2_82478, NM(182), Value(t183708), SITE(121543)); t183708; });
(void)({ const Value t183709 = c2_82478; invoke(t183709, NM(183), SITE(121544), nullptr, uint32_t(0)); });
Value t_82491 = f66(i_82476, get(K_82475, NM(153), SITE(121545))); Value col_82492 = ({ Value t183711 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t183711, ({ const Value t183710[] = {get(i_82476, NM(136), SITE(121546)), Value(4.0)}; call(G.mod2_3278, undefined, t183710, uint32_t(2)); })); });
if (truthy(t_82491)) {
{ double e_82496 = 0.0;
for (; ({ double t183713 = e_82496; less(Value(t183713), get(t_82491, NM(145), SITE(121547)), 0); }); (e_82496 = (e_82496 + 1.0))) {
{
double X_82497 = ({ Value t183716 = get(t_82491, NM(7), SITE(121548)); (num(t183716) - ({ Value t183715 = get(t_82491, NM(144), SITE(121549)); (num(t183715) * (10.0 + ({ double t183714 = e_82496; (t183714 * num(get(t_82491, NM(189), SITE(121550)))); }))); })); });
if (((((X_82497 < (num(get(i_82476, NM(78), SITE(121551))) - A3_82481)) || less(Value(X_82497), add(get(i_82476, NM(78), SITE(121552)), Value(A3_82481)), 1)) || (X_82497 < (xa_82485 - 10.0))) || (X_82497 > (xb_82486 + 10.0)))) {
continue;
}
(void)({ const Value t183717 = c2_82478; invoke(t183717, NM(35), SITE(121553), nullptr, uint32_t(0)); });
(void)({ const Value t183718 = c2_82478; ({ const Value t183719[] = {f13607(Value(X_82497), K_82475, z_82480), Value((num(f13606(Value(X_82497), K_82475, z_82480)) - 1.5))}; invoke(t183718, NM(200), SITE(121554), t183719, uint32_t(2)); }); });
(void)({ const Value t183720 = c2_82478; ({ const Value t183721[] = {Value((-std::atan((({ Value t183726 = ({ const Value t183722 = get(K_82475, NM(79), SITE(121555)); ({ const Value t183723[] = {Value((X_82497 + 6.0)), z_82480}; invoke(t183722, NM(54), SITE(121556), t183723, uint32_t(2)); }); }); (num(t183726) - num(({ const Value t183724 = get(K_82475, NM(79), SITE(121557)); ({ const Value t183725[] = {Value((X_82497 - 6.0)), z_82480}; invoke(t183724, NM(54), SITE(121558), t183725, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t183720, NM(597), SITE(121559), t183721, uint32_t(1)); }); });
Value P15_82498 = ({ const Value t183727[] = {K_82475, Value(0.0), Value(0.0), Value(m3_82482), get(T5_82477, NM(49), SITE(121560))}; call(G.pen6_3215, undefined, t183727, uint32_t(5)); });
(void)({ const Value t183728 = P15_82498; ({ const Value t183729[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t183730[] = {col_82492}; call(f3_82484, undefined, t183730, uint32_t(1)); })}; invoke(t183728, NM(112), SITE(121561), t183729, uint32_t(5)); }); });
(void)({ const Value t183731 = P15_82498; ({ const Value t183732[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t183733[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_82484, undefined, t183733, uint32_t(1)); }), Value(false)}; invoke(t183731, NM(112), SITE(121562), t183732, uint32_t(6)); }); });
(void)({ const Value t183734 = P15_82498; ({ const Value t183735[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t183736[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_82484, undefined, t183736, uint32_t(1)); })}; invoke(t183734, NM(112), SITE(121563), t183735, uint32_t(5)); }); });
{ double q2_82499 = 0.0;
for (; (q2_82499 < 7.0); (q2_82499 = (q2_82499 + 1.0))) {
(void)({ const Value t183738 = P15_82498; ({ const Value t183739[] = {Value(((-7.0) + (q2_82499 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t183740 = K_82475; ({ const Value t183741[] = {({ const Value t183742 = K_82475; ({ const Value t183743[] = {({ const Value t183744 = L3_82479; ({ const Value t183745[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t183744, NM(296), SITE(121564), t183745, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t183746[] = {K_82475}; call(G.eve3_3224, undefined, t183746, uint32_t(1)); })}; invoke(t183742, NM(263), SITE(121565), t183743, uint32_t(3)); }); })}; invoke(t183740, NM(262), SITE(121566), t183741, uint32_t(1)); }); }), Value(false)}; invoke(t183738, NM(112), SITE(121567), t183739, uint32_t(6)); }); });
} }
for (Walk t183747(listed({Value((-9.0)), Value(7.8)})); t183747.next();) { Value q2_82500 = t183747.now();
(void)({ const Value t183748 = P15_82498; ({ const Value t183749[] = {q2_82500, Value(1.1), Value(1.2), Value(2.2), ({ const Value t183750[] = {({ const Value t183751 = K_82475; ({ const Value t183752[] = {col_82492, G.WHITE24_3204, Value(0.25)}; invoke(t183751, NM(263), SITE(121568), t183752, uint32_t(3)); }); })}; call(f3_82484, undefined, t183750, uint32_t(1)); })}; invoke(t183748, NM(112), SITE(121569), t183749, uint32_t(5)); }); });
}
(void)({ const Value t183753 = P15_82498; ({ const Value t183754[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t183755[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_82484, undefined, t183755, uint32_t(1)); })}; invoke(t183753, NM(112), SITE(121570), t183754, uint32_t(5)); }); });
(void)({ const Value t183756 = P15_82498; ({ const Value t183757[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t183758[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_82484, undefined, t183758, uint32_t(1)); })}; invoke(t183756, NM(112), SITE(121571), t183757, uint32_t(5)); }); });
if ((e_82496 == 0.0)) {
(void)({ const Value t183759[] = {K_82475, ({ const Value t183760 = P15_82498; ({ const Value t183761[] = {Value((num(get(t_82491, NM(144), SITE(121572))) * 9.6))}; invoke(t183760, NM(113), SITE(121573), t183761, uint32_t(1)); }); }), ({ const Value t183762 = P15_82498; ({ const Value t183763[] = {Value(1.6)}; invoke(t183762, NM(270), SITE(121574), t183763, uint32_t(1)); }); }), Value((3.0 * m3_82482)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t183764[] = {K_82475}; call(G.eve3_3224, undefined, t183764, uint32_t(1)); })))))}; call(G.glow3_2493, undefined, t183759, uint32_t(6)); });
}
(void)({ const Value t183765 = c2_82478; invoke(t183765, NM(40), SITE(121575), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t183766(listed({Value((-1.0)), Value(1.0)})); t183766.next();) { Value e_82501 = t183766.now();
{
Value X_82502 = ({ Value t183767 = get(i_82476, NM(78), SITE(121576)); add(t183767, Value((num(e_82501) * A3_82481))); }); Value x_82503 = f13607(X_82502, K_82475, z_82480);
if ((less(x_82503, Value((num(get(get(K_82475, NM(112), SITE(121577)), NM(7), SITE(121578))) - (60.0 * m3_82482))), 0) || less(x_82503, add(get(K_82475, NM(326), SITE(121579)), Value((60.0 * m3_82482))), 1))) {
continue;
}
Value P15_82504 = ({ const Value t183768[] = {K_82475, x_82503, add(f13606(X_82502, K_82475, z_82480), Value((2.0 * m3_82482))), Value(m3_82482), get(T5_82477, NM(49), SITE(121580))}; call(G.pen6_3215, undefined, t183768, uint32_t(5)); });
{ double k_82505 = 0.0;
for (; (k_82505 < 14.0); (k_82505 = (k_82505 + 1.0))) {
(void)({ const Value t183770[] = {K_82475, P15_82504, Value(((-26.0) + (k_82505 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t183771 = T5_82477; ({ const Value t183772[] = {Value((70.0 + k_82505))}; invoke(t183771, NM(157), SITE(121581), t183772, uint32_t(1)); }); }))))), ({ Value t183773 = listed({TX(2413), TX(8731), TX(8732)}); element(t183773, Jmod(k_82505, 3.0)); }), ({ const Value t183774[] = {({ Value t183775 = get(i_82476, NM(136), SITE(121582)); add(t183775, Value(k_82505)); }), Value(6.0)}; call(G.mod2_3278, undefined, t183774, uint32_t(2)); })}; call(G.grow2_3265, undefined, t183770, uint32_t(6)); });
} }
}
}
return undefined;
}
// factoryhall 100805
Value w13619(const Call& c) { Globals& G = *now_; (void)c;     Value K_82581 = c[0]; Value i_82582 = c[1]; Value T5_82583 = c[2]; 
Value P15_82584 = ({ const Value t184025[] = {K_82581, T5_82583}; call(G.at7_3331, undefined, t184025, uint32_t(2)); }); Value q2_82585 = get(T5_82583, NM(269), SITE(121704)); Value s2_82586 = get(i_82582, NM(136), SITE(121705));
(void)({ const Value t184026 = P15_82584; ({ const Value t184027[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t184028[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_82585, undefined, t184028, uint32_t(1)); })}; invoke(t184026, NM(112), SITE(121706), t184027, uint32_t(5)); }); });
(void)({ const Value t184029 = P15_82584; ({ const Value t184030[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t184031[] = {({ Value t184033 = G.BAND_3211; element(t184033, ({ const Value t184032[] = {s2_82586, Value(7.0)}; call(G.mod2_3278, undefined, t184032, uint32_t(2)); })); })}; call(q2_82585, undefined, t184031, uint32_t(1)); }), Value(false)}; invoke(t184029, NM(112), SITE(121707), t184030, uint32_t(6)); }); });
(void)({ const Value t184034 = P15_82584; ({ const Value t184035[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t184036[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_82585, undefined, t184036, uint32_t(1)); })}; invoke(t184034, NM(112), SITE(121708), t184035, uint32_t(5)); }); });
(void)({ const Value t184037 = P15_82584; ({ const Value t184038[] = {({ Value t184040 = listed({TX(8767), TX(8768), TX(8769)}); element(t184040, ({ const Value t184039[] = {s2_82586, Value(3.0)}; call(G.mod2_3278, undefined, t184039, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t184041[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_82585, undefined, t184041, uint32_t(1)); })}; invoke(t184037, NM(39), SITE(121709), t184038, uint32_t(5)); }); });
(void)({ const Value t184042[] = {K_82581, P15_82584, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_82586, made(SHAPE(1967), {Value(0.9)})}; call(G.panes4_3231, undefined, t184042, uint32_t(10)); });
(void)({ const Value t184043 = P15_82584; ({ const Value t184044[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t184045[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_82585, undefined, t184045, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P15_82584, NM(264), SITE(121710))))))}; invoke(t184043, NM(275), SITE(121711), t184044, uint32_t(3)); }); });
(void)({ const Value t184046[] = {K_82581, P15_82584, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_82586}; call(G.steam_3273, undefined, t184046, uint32_t(8)); });
(void)({ const Value t184047[] = {K_82581, P15_82584, ({ const Value t184048 = global(NM(174), SITE(121712)); ({ const Value t184049[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13620, "", 2, {}, 2))}; invoke(t184048, NM(130), SITE(121713), t184049, uint32_t(2)); }); }), s2_82586}; call(G.trees_3336, undefined, t184047, uint32_t(4)); });
return undefined;
}
// teafactory 100965
Value w13633(const Call& c) { Globals& G = *now_; (void)c;     Value K_82703 = c[0]; Value i_82704 = c[1]; Value T5_82705 = c[2]; 
Value P15_82706 = ({ const Value t184354[] = {K_82703, T5_82705}; call(G.at7_3331, undefined, t184354, uint32_t(2)); }); Value f3_82707 = ({ const Value t184355[] = {K_82703}; call(G.near6_2489, undefined, t184355, uint32_t(1)); }); Value s2_82708 = get(i_82704, NM(136), SITE(121863));
(void)({ const Value t184356 = P15_82706; ({ const Value t184357[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t184358[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_82707, undefined, t184358, uint32_t(1)); })}; invoke(t184356, NM(112), SITE(121864), t184357, uint32_t(5)); }); });
(void)({ const Value t184359 = P15_82706; ({ const Value t184360[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t184361[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_82707, undefined, t184361, uint32_t(1)); })}; invoke(t184359, NM(274), SITE(121865), t184360, uint32_t(2)); }); });
(void)({ const Value t184362 = P15_82706; ({ const Value t184363[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t184364[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_82707, undefined, t184364, uint32_t(1)); })}; invoke(t184362, NM(112), SITE(121866), t184363, uint32_t(5)); }); });
(void)({ const Value t184365 = P15_82706; ({ const Value t184366[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t184367[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_82707, undefined, t184367, uint32_t(1)); })}; invoke(t184365, NM(112), SITE(121867), t184366, uint32_t(5)); }); });
(void)({ const Value t184368 = P15_82706; ({ const Value t184369[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t184370[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_82707, undefined, t184370, uint32_t(1)); })}; invoke(t184368, NM(112), SITE(121868), t184369, uint32_t(5)); }); });
(void)({ const Value t184371 = P15_82706; ({ const Value t184372[] = {TX(8771), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t184373[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_82707, undefined, t184373, uint32_t(1)); })}; invoke(t184371, NM(39), SITE(121869), t184372, uint32_t(5)); }); });
if (truthy(({ const Value t184379 = ({ const Value t184374 = G.WHEN_3217; ({ const Value t184375[] = {({ const Value t184376[] = {K_82703}; call(G.dayOf2_3212, undefined, t184376, uint32_t(1)); })}; invoke(t184374, NM(1690), SITE(121870), t184375, uint32_t(1)); }); }); truthy(t184379) ? t184379 : Value((less(({ const Value t184377[] = {K_82703}; call(G.dayOf2_3212, undefined, t184377, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t184378[] = {K_82703}; call(G.dayOf2_3212, undefined, t184378, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t184380[] = {K_82703, P15_82706, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_82708}; call(G.steam_3273, undefined, t184380, uint32_t(8)); });
}
(void)({ const Value t184381[] = {K_82703, add(get(i_82704, NM(78), SITE(121871)), Value(11.0)), Value((num(get(i_82704, NM(138), SITE(121872))) - 3.0)), TX(2429), Value((-1.0)), s2_82708}; call(G.park3_3334, undefined, t184381, uint32_t(6)); });
(void)({ const Value t184382[] = {K_82703, P15_82706, listed({listed({Value(17.0), Value(6.0), TX(2439)}), listed({Value((-17.0)), Value(8.0), TX(2396)})}), s2_82708}; call(G.trees_3336, undefined, t184382, uint32_t(4)); });
return undefined;
}
// function 101696
Value w13697(const Call& c) { Globals& G = *now_; (void)c;     Value v_83158 = c[0]; 
return ({ const Value t185684 = ({ const Value t185682 = Value(Jround(num(({ const Value t185681[] = {v_83158, Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t185681, uint32_t(3)); })))); ({ const Value t185683[] = {Value(16.0)}; invoke(t185682, NM(1027), SITE(122564), t185683, uint32_t(1)); }); }); ({ const Value t185685[] = {Value(2.0), TX(10)}; invoke(t185684, NM(1028), SITE(122565), t185685, uint32_t(2)); }); });
}
// jogger 102366
Value w13773(const Call& c) { Globals& G = *now_; (void)c;     Value K_83650 = c[0]; Value q2_83651 = c[1]; Value T5_83652 = c[2]; 
(void)({ const Value t187166[] = {K_83650, get(q2_83651, NM(78), SITE(123410)), get(q2_83651, NM(138), SITE(123411)), get(q2_83651, NM(140), SITE(123412)), Value(80.0), Value(2.9), Value(object()), Value(function(w13774, "", 3, {K_83650, q2_83651}, 2))}; call(G.goes_3335, undefined, t187166, uint32_t(8)); });
return undefined;
}
// function 104127
Value w13916(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_84318 = c[0]; 
if (less(get(self, NM(887), SITE(124247)), Value(0.02), 1)) {
(void)({ const double t188673 = ({ Value t188672 = ({ const Value t188671 = get(o_84318, NM(887), SITE(124248)); truthy(t188671) ? t188671 : Value(0.0); }); Jmax(num(t188672), num(get(self, NM(887), SITE(124249)))); }); set(o_84318, NM(887), Value(t188673), SITE(124250)); t188673; });
}
return undefined;
}
// mixc5 104559
Value w13970(const Call& c) { Globals& G = *now_; (void)c;     Value a2_84545 = c[0]; Value b_84546 = c[1]; Value t_84547 = c[2]; 
return listed({({ const Value t189048[] = {element(a2_84545, 0.0), element(b_84546, 0.0), t_84547}; call(G.mix3_256, undefined, t189048, uint32_t(3)); }), ({ const Value t189049[] = {element(a2_84545, 1.0), element(b_84546, 1.0), t_84547}; call(G.mix3_256, undefined, t189049, uint32_t(3)); }), ({ const Value t189050[] = {element(a2_84545, 2.0), element(b_84546, 2.0), t_84547}; call(G.mix3_256, undefined, t189050, uint32_t(3)); })});
}
// function 106021
Value w14051(const Call& c) { (void)c;   const Value T5_85010 = c.fn->held_()[0]; const double m3_85016 = num(c.fn->held_()[1]); const Value x_85022 = c.fn->held_()[2]; const double O2_85017 = num(c.fn->held_()[3]);  Value z_85023 = c[0]; 
return ({ const Value t189804 = T5_85010; ({ const Value t189805[] = {add(Value(m3_85016), x_85022), add(Value(O2_85017), z_85023)}; invoke(t189804, NM(679), SITE(124981), t189805, uint32_t(2)); }); });
}
// blk 108421
Value f14227(Value X02_86148, Value X12_86149, double d0_86150, double d1_86151, double y02_86152, double y12_86153, Value c2_86154, Value top3_86155, Value K_86129) { Globals& G = *now_; 
(void)({ const Value t191663 = K_86129; ({ const Value t191664[] = {X02_86148, X12_86149, Value(y02_86152), Value(y12_86153), Value(d0_86150), ({ const Value t191665[] = {c2_86154, Value(0.92)}; call(G.dim8_3648, undefined, t191665, uint32_t(2)); })}; invoke(t191663, NM(366), SITE(125977), t191664, uint32_t(6)); }); });
(void)({ const Value t191666 = K_86129; ({ const Value t191667[] = {X02_86148, Value(d0_86150), Value(d1_86151), Value(y02_86152), Value(y12_86153), ({ const Value t191668[] = {c2_86154, Value(0.74)}; call(G.dim8_3648, undefined, t191668, uint32_t(2)); })}; invoke(t191666, NM(114), SITE(125978), t191667, uint32_t(6)); }); });
if (truthy(top3_86155)) {
(void)({ const Value t191669 = K_86129; ({ const Value t191670[] = {X02_86148, X12_86149, Value(d0_86150), Value(d1_86151), Value(y12_86153), Value(y12_86153), ({ const Value t191671[] = {c2_86154, Value(1.06)}; call(G.dim8_3648, undefined, t191671, uint32_t(2)); })}; invoke(t191669, NM(444), SITE(125979), t191670, uint32_t(7)); }); });
}
return undefined;
}
// function 109816
Value w14310(const Call& c) { (void)c;     Value q2_86603 = c[0]; 
return get(q2_86603, NM(515), SITE(126751));
}
// function 110852
Value w14389(const Call& c) { (void)c;   const Value s2_86943 = c.fn->held_()[0];  Value q2_86945 = c[0]; 
return Value((less(s2_86943, Value((num(get(q2_86945, NM(125), SITE(127227))) - 2.0)), 1) && less(s2_86943, add(get(q2_86945, NM(126), SITE(127228)), Value(2.0)), 0)));
}
// lat 110896
Value w14396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_86979 = c[0]; Value f3_86980 = c[1]; Value z_86981 = c[2]; 
return Value((less(side7_86979, Value(0.0), 0) ? (30.0 - num(z_86981)) : (num(add(get(f3_86980, NM(1714), SITE(127284)), z_86981)) - 35.6)));
}
// sub2 111333
Value f14497(Value p_87555, Value q2_87556) { 
return listed({Value(({ Value t194735 = element(p_87555, 0.0); (num(t194735) - num(element(q2_87556, 0.0))); })), Value(({ Value t194736 = element(p_87555, 1.0); (num(t194736) - num(element(q2_87556, 1.0))); })), Value(({ Value t194737 = element(p_87555, 2.0); (num(t194737) - num(element(q2_87556, 2.0))); }))});
}
// function 111548
Value w14581(const Call& c) { (void)c;   const Value k_87878 = c.fn->held_()[0];  Value p_87892 = c[0]; Value o2_87893 = c[1]; Value y_87894 = c[2]; 
return ({ const Value t195120 = k_87878; ({ const Value t195121[] = {p_87892, o2_87893, Value((num(y_87894) - num(get(p_87892, NM(220), SITE(127991)))))}; invoke(t195120, NM(3210), SITE(127992), t195121, uint32_t(3)); }); });
}
// far 111706
Value w14607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88055 = c[0]; 
Value a2_88056 = ({ const Value t195338 = get(get(self, NM(595), SITE(128174)), NM(125), SITE(128175)); !t195338.none() ? t195338 : get(get(self, NM(595), SITE(128176)), NM(78), SITE(128177)); }); Value b_88057 = ({ const Value t195339 = get(get(self, NM(595), SITE(128178)), NM(126), SITE(128179)); !t195339.none() ? t195339 : get(get(self, NM(595), SITE(128180)), NM(76), SITE(128181)); });
return Value((less(s2_88055, a2_88056, 0) ? (num(a2_88056) - num(s2_88055)) : (less(s2_88055, b_88057, 1) ? (num(s2_88055) - num(b_88057)) : 0.0)));
}
// canopy 113443
Value w14712(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3898;
}
// get 116293
Value f14923(Value s2_89479, Value K_89471, Value line8_89356, Value span7_89399, Value fine_89332, Value D10_89331, Value side7_89398) { 
Value l_89480 = ({ const Value t198499 = K_89471; ({ const Value t198500[] = {f14920(s2_89479, fine_89332, D10_89331, side7_89398)}; invoke(t198499, NM(196), SITE(130790), t198500, uint32_t(1)); }); });
if (!truthy(l_89480)) {
{
Value p_89481 = ({ const Value t198501[] = {s2_89479}; call(line8_89356, undefined, t198501, uint32_t(1)); });
(void)({ const Value t198502 = K_89471; ({ const Value t198503[] = {f14920(s2_89479, fine_89332, D10_89331, side7_89398), (l_89480 = ({ const Value t198505 = ({ const Value t198504[] = {p_89481}; call(span7_89399, undefined, t198504, uint32_t(1)); }); ({ const Value t198506[] = {Value(function(w14924, "", 1, {}, 2))}; invoke(t198505, NM(16), SITE(130791), t198506, uint32_t(1)); }); }))}; invoke(t198502, NM(199), SITE(130792), t198503, uint32_t(2)); }); });
}
}
return l_89480;
}
// field 116529
Value w14965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89646 = c[0]; 
double S03_89647 = (num(k_89646) * G.WOOD6_3933); Value o_89648 = ({ const Value t198589 = get(self, NM(152), SITE(130912)); ({ const Value t198590[] = {Value(S03_89647), Value(object())}; invoke(t198589, NM(54), SITE(130913), t198590, uint32_t(2)); }); });
return made(SHAPE(2072), {Value(S03_89647), Value(G.WOOD6_3933), get(o_89648, NM(7), SITE(130914)), get(o_89648, NM(8), SITE(130915)), get(o_89648, NM(138), SITE(130916)), Value(array()), get(self, NM(357), SITE(130917)), ({ const Value t198591 = get(self, NM(4), SITE(130918)); ({ const Value t198592[] = {Value((S03_89647 - 700.0)), Value(((S03_89647 + G.WOOD6_3933) + 700.0))}; invoke(t198591, NM(75), SITE(130919), t198592, uint32_t(2)); }); })});
}
// function 117065
Value w15064(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_90246 = c.fn->held_()[0]; const Value W9_90241 = c.fn->held_()[1];  Value e_90247 = c[0]; 
return Value(({ double t199714 = std::fabs((num(get(e_90247, NM(78), SITE(131854))) - num(m3_90246))); less(Value(t199714), ({ Value t199713 = get(G.STOP_811, NM(130), SITE(131855)); add(t199713, Value((num(W9_90241) / 2.0))); }), 0); }));
}
// stamp 117119
Value w15072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90286 = c[0]; Value out10_90287 = c[1]; Value t199782 = c[2]; if (t199782.undef()) t199782 = Value(2.0); Value level2_90288 = t199782; 
Value slope2_90289 = (equal(get(i_90286, NM(57), SITE(131939)), TX(753)) ? Value(function(w15073, "", 1, {i_90286, self}, 2)) : (equal(get(i_90286, NM(57), SITE(131938)), TX(2054)) ? Value(function(w15074, "", 1, {i_90286, self}, 2)) : null)); Value f3_90290 = element(element(G.LEVELS2_3941, level2_90288), 1.0); Value old3_90292 = get(i_90286, NM(1730), SITE(131940)); Value opt_90293 = made(SHAPE(2089), {get(self, NM(357), SITE(131941)), (truthy(get(i_90286, NM(86), SITE(131943))) ? null : get(i_90286, NM(112), SITE(131942))), Value((!!truthy(get(i_90286, NM(408), SITE(131944))) && !truthy(get(i_90286, NM(86), SITE(131945))))), ({ const bool t199790 = !truthy(get(i_90286, NM(408), SITE(131946))); !t199790 ? Value(t199790) : ((equal(get(i_90286, NM(57), SITE(131960)), TX(753)) || equal(get(i_90286, NM(57), SITE(131961)), TX(2054))) ? ({ const Value t199783[] = {get(i_90286, NM(57), SITE(131947)), slope2_90289}; call(G.read3_3807, undefined, t199783, uint32_t(2)); }) : ((equal(get(i_90286, NM(57), SITE(131958)), TX(1239)) || equal(get(i_90286, NM(57), SITE(131959)), TX(758))) ? ({ const Value t199784[] = {get(i_90286, NM(57), SITE(131948))}; call(G.read3_3807, undefined, t199784, uint32_t(1)); }) : (equal(get(i_90286, NM(57), SITE(131957)), TX(4270)) ? ({ const Value t199785[] = {get(get(i_90286, NM(595), SITE(131949)), NM(115), SITE(131950))}; call(G.read3_3807, undefined, t199785, uint32_t(1)); }) : (truthy(({ const bool t199789 = equal(get(i_90286, NM(57), SITE(131953)), TX(8994)); !t199789 ? Value(t199789) : ({ const Value t199787 = G.HUTS_3569; ({ const Value t199788[] = {get(get(i_90286, NM(595), SITE(131954)), NM(65), SITE(131955))}; invoke(t199787, NM(58), SITE(131956), t199788, uint32_t(1)); }); }); })) ? ({ const Value t199786[] = {get(get(i_90286, NM(595), SITE(131951)), NM(65), SITE(131952))}; call(G.read3_3807, undefined, t199786, uint32_t(1)); }) : null)))); })});
(void)({ const bool t199791 = true; set(i_90286, NM(898), Value(t199791), SITE(131962)); t199791; });
(void)({ const Value t199792 = level2_90288; set(i_90286, NM(448), t199792, SITE(131963)); t199792; });
(void)({ const bool t199793 = false; set(i_90286, NM(86), Value(t199793), SITE(131964)); t199793; });
Value w_90294 = get(self, NM(4), SITE(131965)); Value st4_90295 = get(self, NM(151), SITE(131966)); Value paint4_90296 = Value(function(w15076, "paint4", 2, {st4_90295, i_90286, opt_90293, f3_90290, old3_90292}, 2));
Value m0_90297 = get(i_90286, NM(264), SITE(131967)); Value g0_90298 = get(i_90286, NM(282), SITE(131968)); Value c0_90299 = get(i_90286, NM(1078), SITE(131969)); Value h0_90300 = get(i_90286, NM(472), SITE(131970));
(void)({ const Value t199797 = ({ const Value t199796 = ({ const Value t199795 = ({ const Value t199794 = null; set(i_90286, NM(472), t199794, SITE(131971)); t199794; }); set(i_90286, NM(1078), t199795, SITE(131972)); t199795; }); set(i_90286, NM(282), t199796, SITE(131973)); t199796; }); set(i_90286, NM(264), t199797, SITE(131974)); t199797; });
{ Finally fin_199798([&] {
(void)({ const Value t199799 = get(self, NM(338), SITE(131975)); ({ const Value t199800[] = {m0_90297}; invoke(t199799, NM(498), SITE(131976), t199800, uint32_t(1)); }); });
(void)({ const Value t199801 = get(self, NM(338), SITE(131977)); ({ const Value t199802[] = {g0_90298}; invoke(t199801, NM(498), SITE(131978), t199802, uint32_t(1)); }); });
(void)({ const Value t199803 = get(self, NM(338), SITE(131979)); ({ const Value t199804[] = {c0_90299}; invoke(t199803, NM(498), SITE(131980), t199804, uint32_t(1)); }); });
(void)({ const Value t199805 = get(self, NM(338), SITE(131981)); ({ const Value t199806[] = {h0_90300}; invoke(t199805, NM(498), SITE(131982), t199806, uint32_t(1)); }); });
});
try {
if (equal(get(i_90286, NM(57), SITE(131983)), TX(752))) {
{
Value c3_90319 = ({ Value t199808 = get(i_90286, NM(39), SITE(131984)); f4539(t199808, get(i_90286, NM(32), SITE(131985))); }); Value t_90320 = ({ const Value t199809 = get(self, NM(338), SITE(131986)); ({ const Value t199810[] = {Value(256.0), Value(128.0)}; invoke(t199809, NM(1354), SITE(131987), t199810, uint32_t(2)); }); });
(void)({ const Value t199811 = get(self, NM(338), SITE(131988)); ({ const Value t199812[] = {t_90320, c3_90319}; invoke(t199811, NM(181), SITE(131989), t199812, uint32_t(2)); }); });
(void)({ const Value t199813 = made(SHAPE(2090), {t_90320, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w15077, "free", 0, {t_90320, self}, 2))}); set(i_90286, NM(1730), t199813, SITE(131990)); t199813; });
Value p2_90321 = ({ const Value t199814 = self; ({ const Value t199815[] = {get(i_90286, NM(113), SITE(131991)), out10_90287}; invoke(t199814, NM(193), SITE(131992), t199815, uint32_t(2)); }); });
(void)({ const Value t199816 = self; ({ const Value t199817[] = {i_90286, out10_90287, p2_90321, (less(get(i_90286, NM(114), SITE(131995)), Value(0.0), 0) ? Value(((-num(get(p2_90321, NM(1698), SITE(131993)))) - 1.3)) : add(get(p2_90321, NM(1699), SITE(131994)), Value(1.3))), get(p2_90321, NM(220), SITE(131996))}; invoke(t199816, NM(676), SITE(131997), t199817, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_90286, NM(57), SITE(131998)), TX(1330))) {
{
Value Q6_90322 = ({ const Value t199818 = w_90294; ({ const Value t199819[] = {get(i_90286, NM(113), SITE(131999))}; invoke(t199818, NM(146), SITE(132000), t199819, uint32_t(1)); }); }); Value z_90323 = ({ Value t199824 = ({ const Value t199820[] = {Q6_90322}; call(G.farOf_274, undefined, t199820, uint32_t(1)); }); add(t199824, ({ const Value t199821[] = {Q6_90322, Value((-1.0)), ({ const Value t199822 = get(self, NM(114), SITE(132001)); ({ const Value t199823[] = {get(i_90286, NM(113), SITE(132002)), Value((-1.0))}; invoke(t199822, NM(534), SITE(132003), t199823, uint32_t(2)); }); })}; call(G.signOff_1204, undefined, t199821, uint32_t(3)); })); }); Value H7_90324 = ({ const Value t199825 = w_90294; ({ const Value t199826[] = {get(i_90286, NM(113), SITE(132004))}; invoke(t199825, NM(42), SITE(132005), t199826, uint32_t(1)); }); });
(void)({ const Value t199828 = ({ Value t199827 = made(SHAPE(2091), {get(i_90286, NM(113), SITE(132006)), z_90323, H7_90324, Value(15.0), Value(5.0), Value(256.0)}); f15076(t199827, Value(function(w15078, "", 1, {i_90286}, 2)), st4_90295, i_90286, opt_90293, f3_90290, old3_90292); }); set(i_90286, NM(1730), t199828, SITE(132007)); t199828; });
if (!truthy(get(i_90286, NM(1730), SITE(132008)))) {
return undefined;
}
Value p2_90325 = ({ const Value t199829 = self; ({ const Value t199830[] = {get(i_90286, NM(113), SITE(132009)), out10_90287}; invoke(t199829, NM(193), SITE(132010), t199830, uint32_t(2)); }); }); Value o_90326 = ({ const Value t199831 = self; ({ const Value t199832[] = {get(i_90286, NM(113), SITE(132011)), p2_90325, get(get(i_90286, NM(1730), SITE(132012)), NM(254), SITE(132013)), ({ const Value t199833[] = {Q6_90322, Value(1.0), ({ const Value t199834 = get(self, NM(114), SITE(132014)); ({ const Value t199835[] = {get(i_90286, NM(113), SITE(132015)), Value(1.0)}; invoke(t199834, NM(534), SITE(132016), t199835, uint32_t(2)); }); })}; call(G.signOff_1204, undefined, t199833, uint32_t(3)); }), out10_90287}; invoke(t199831, NM(3289), SITE(132017), t199832, uint32_t(5)); }); });
if (truthy(({ const bool t199837 = !truthy(get(self, NM(350), SITE(132018))); !t199837 ? Value(t199837) : ({ const Value t199836[] = {w_90294, get(i_90286, NM(113), SITE(132019))}; call(G.at9_3515, undefined, t199836, uint32_t(2)); }); }))) {
{
(void)({ const Value t199838 = self; ({ const Value t199839[] = {i_90286, out10_90287, p2_90325, ({ Value t199840 = add(get(p2_90325, NM(1699), SITE(132020)), Value(0.25)); add(t199840, Value(Jmax(0.0, ((-num(get(get(i_90286, NM(1730), SITE(132021)), NM(254), SITE(132022)))) - 0.85)))); }), get(p2_90325, NM(220), SITE(132023)), Value(false), Value((-0.7))}; invoke(t199838, NM(676), SITE(132024), t199839, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t199841 = self; ({ const Value t199842[] = {i_90286, out10_90287, p2_90325, o_90326, get(p2_90325, NM(220), SITE(132025)), Value(false), Value(({ Value t199849 = ({ const Value t199843 = self; ({ const Value t199844[] = {p2_90325, add(o_90326, get(get(i_90286, NM(1730), SITE(132026)), NM(254), SITE(132027)))}; invoke(t199843, NM(2244), SITE(132028), t199844, uint32_t(2)); }); }); Value t199850 = ({ const Value t199845 = self; ({ const Value t199846[] = {p2_90325, o_90326}; invoke(t199845, NM(2244), SITE(132029), t199846, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t199849)), num(t199850)), num(({ const Value t199847 = self; ({ const Value t199848[] = {p2_90325, add(o_90326, get(get(i_90286, NM(1730), SITE(132030)), NM(255), SITE(132031)))}; invoke(t199847, NM(2244), SITE(132032), t199848, uint32_t(2)); }); }))); }))}; invoke(t199841, NM(676), SITE(132033), t199842, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_90286, NM(57), SITE(132034)), TX(2499))) {
{
(void)({ const Value t199854 = ({ Value t199853 = made(SHAPE(2092), {Value((num(get(get(i_90286, NM(140), SITE(132035)), NM(78), SITE(132036))) - 58.0)), Value(26.3), ({ const Value t199851 = w_90294; ({ const Value t199852[] = {Value((num(get(get(i_90286, NM(140), SITE(132037)), NM(78), SITE(132038))) - 58.0))}; invoke(t199851, NM(42), SITE(132039), t199852, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f15076(t199853, Value(function(w15080, "", 1, {i_90286}, 2)), st4_90295, i_90286, opt_90293, f3_90290, old3_90292); }); set(i_90286, NM(1730), t199854, SITE(132040)); t199854; });
if (!truthy(get(i_90286, NM(1730), SITE(132041)))) {
return undefined;
}
Value p2_90328 = ({ const Value t199855 = self; ({ const Value t199856[] = {get(i_90286, NM(113), SITE(132042)), out10_90287}; invoke(t199855, NM(193), SITE(132043), t199856, uint32_t(2)); }); });
(void)({ const Value t199857 = self; ({ const Value t199858[] = {i_90286, out10_90287, p2_90328, Value(({ Value t199859 = add(get(p2_90328, NM(1699), SITE(132044)), Value(1.4)); (num(t199859) - num(get(get(i_90286, NM(1730), SITE(132045)), NM(254), SITE(132046)))); })), ({ const Value t199860 = self; ({ const Value t199861[] = {p2_90328, Value(1.0), Value(({ Value t199862 = add(get(p2_90328, NM(1699), SITE(132047)), Value(1.4)); (num(t199862) - num(get(get(i_90286, NM(1730), SITE(132048)), NM(254), SITE(132049)))); })), get(i_90286, NM(113), SITE(132050))}; invoke(t199860, NM(1204), SITE(132051), t199861, uint32_t(4)); }); })}; invoke(t199857, NM(676), SITE(132052), t199858, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_90286, NM(57), SITE(132053)), TX(2498))) {
{
(void)({ const Value t199866 = ({ Value t199865 = made(SHAPE(2092), {get(get(i_90286, NM(140), SITE(132054)), NM(78), SITE(132055)), Value(25.0), ({ const Value t199863 = w_90294; ({ const Value t199864[] = {get(get(i_90286, NM(140), SITE(132056)), NM(78), SITE(132057))}; invoke(t199863, NM(42), SITE(132058), t199864, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(512.0), Value(128.0)}); f15076(t199865, Value(function(w15081, "", 1, {i_90286}, 2)), st4_90295, i_90286, opt_90293, f3_90290, old3_90292); }); set(i_90286, NM(1730), t199866, SITE(132059)); t199866; });
if (truthy(get(i_90286, NM(1730), SITE(132060)))) {
(void)({ const Value t199869 = ({ const Value t199867 = get(self, NM(338), SITE(132061)); ({ const Value t199868[] = {TX(2507), f4024(self, i_90286, out10_90287)}; invoke(t199867, NM(1797), SITE(132062), t199868, uint32_t(2)); }); }); set(i_90286, NM(264), t199869, SITE(132063)); t199869; });
}
return undefined;
}
}
if ((equal(get(i_90286, NM(57), SITE(132064)), TX(1239)) || equal(get(i_90286, NM(57), SITE(132065)), TX(758)))) {
{
bool shop2_90331 = equal(get(i_90286, NM(57), SITE(132066)), TX(1239)); Value H7_90332 = ({ const Value t199870 = w_90294; ({ const Value t199871[] = {get(i_90286, NM(594), SITE(132067))}; invoke(t199870, NM(42), SITE(132068), t199871, uint32_t(1)); }); });
(void)({ const Value t199873 = ({ Value t199872 = made(SHAPE(2093), {get(i_90286, NM(594), SITE(132069)), (shop2_90331 ? Value(25.0) : get(G.WC_1321, NM(138), SITE(132070))), H7_90332, Value(26.0), Value(3.0), Value((shop2_90331 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_90331)}); f15076(t199872, Value(function(w15082, "", 1, {Value(shop2_90331), i_90286, H7_90332}, 2)), st4_90295, i_90286, opt_90293, f3_90290, old3_90292); }); set(i_90286, NM(1730), t199873, SITE(132071)); t199873; });
if ((!truthy(get(i_90286, NM(1730), SITE(132072))) || !truthy(f4403(i_90286, get(i_90286, NM(57), SITE(132073)), undefined)))) {
return undefined;
}
if (shop2_90331) {
(void)({ const Value t199875 = ({ const Value t199874[] = {get(get(w_90294, NM(79), SITE(132074)), NM(50), SITE(132075)), get(i_90286, NM(140), SITE(132076)), get(i_90286, NM(594), SITE(132077)), Value(G.SHOP2_3718)}; call(G.flanks2_3561, undefined, t199874, uint32_t(4)); }); set(i_90286, NM(1795), t199875, SITE(132078)); t199875; });
}
(void)({ const Value t199877 = i_90286; Value t199876 = get(t199877, NM(969), SITE(132079)); if (!truthy(t199876)) { t199876 = ({ Value t199880 = get(i_90286, NM(594), SITE(132081)); Value t199881 = (shop2_90331 ? Value(G.SHOP2_3718) : get(G.WC_1321, NM(138), SITE(132082))); Value t199882 = listed({(shop2_90331 ? ({ const Value t199878[] = {w_90294, get(i_90286, NM(140), SITE(132083))}; call(G.doorOf_1308, undefined, t199878, uint32_t(2)); }) : Value(({ Value t199879 = get(G.WC_1321, NM(899), SITE(132084)); (num(t199879) - num(get(G.WC_1321, NM(594), SITE(132085)))); })))}); f4433(self, i_90286, out10_90287, t199880, t199881, (shop2_90331 ? 1.0 : (-1.0)), t199882, get(i_90286, NM(141), SITE(132086))); }); set(t199877, NM(969), t199876, SITE(132080)); } t199876; });
(void)f4448(self, i_90286, out10_90287, get(i_90286, NM(969), SITE(132087)));
return undefined;
}
}
if (equal(get(i_90286, NM(57), SITE(132088)), TX(753))) {
{
Value H7_90334 = ({ const Value t199883 = get(self, NM(3170), SITE(132089)); ({ const Value t199884[] = {get(i_90286, NM(1841), SITE(132090)), get(i_90286, NM(138), SITE(132091))}; invoke(t199883, NM(54), SITE(132092), t199884, uint32_t(2)); }); });
(void)({ const Value t199886 = ({ Value t199885 = made(SHAPE(2094), {get(i_90286, NM(1841), SITE(132093)), get(i_90286, NM(138), SITE(132094)), H7_90334, Value(2.2), Value((less(get(i_90286, NM(138), SITE(132095)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_90286, NM(138), SITE(132097)), Value(240.0), 0) && less(get(i_90286, NM(454), SITE(132098)), Value(120.0), 0)) ? 512.0 : (less(get(i_90286, NM(138), SITE(132096)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_90286, NM(813), SITE(132099)), Value(0.5)), get(i_90286, NM(454), SITE(132100)), Value((less(get(i_90286, NM(138), SITE(132103)), Value(200.0), 0) ? 4.0 : (less(get(i_90286, NM(138), SITE(132102)), Value(300.0), 0) ? 2.4 : (less(get(i_90286, NM(138), SITE(132101)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_90286, NM(138), SITE(132104)), Value(600.0), 0))}); f15076(t199885, Value(function(w15083, "", 1, {i_90286}, 2)), st4_90295, i_90286, opt_90293, f3_90290, old3_90292); }); set(i_90286, NM(1730), t199886, SITE(132105)); t199886; });
if (!truthy(get(i_90286, NM(1730), SITE(132106)))) {
return undefined;
}
Value solid3_90335 = ({ const bool t199887 = less(get(i_90286, NM(138), SITE(132107)), Value(600.0), 0); !t199887 ? Value(t199887) : f4403(i_90286, TX(753), slope2_90289); });
(void)({ const Value t199888 = self; ({ const Value t199889[] = {i_90286, out10_90287, H7_90334, solid3_90335}; invoke(t199888, NM(3290), SITE(132108), t199889, uint32_t(4)); }); });
if (truthy(solid3_90335)) {
(void)f4448(self, i_90286, out10_90287, ({ const Value t199891 = i_90286; Value t199890 = get(t199891, NM(969), SITE(132109)); if (!truthy(t199890)) { t199890 = ({ Value t199892 = get(i_90286, NM(813), SITE(132111)); Value t199893 = Value(function(w15084, "", 0, {i_90286}, 2)); Value t199894 = Value(function(w15085, "", 3, {i_90286, self}, 2)); f4423(self, i_90286, out10_90287, t199892, t199893, t199894, Value(function(w15086, "", 1, {i_90286, H7_90334, self}, 2))); }); set(t199891, NM(969), t199890, SITE(132110)); } t199890; }));
}
return undefined;
}
}
if (equal(get(i_90286, NM(57), SITE(132112)), TX(755))) {
{
(void)({ const Value t199895 = get(self, NM(350), SITE(132113)); ({ const Value t199896[] = {self, i_90286, out10_90287, paint4_90296}; invoke(t199895, NM(386), SITE(132114), t199896, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_90286, NM(57), SITE(132115)), TX(2054))) {
{
Value X2_90341 = add(get(i_90286, NM(1841), SITE(132116)), Value(25.0)); Value face5_90342 = ({ const Value t199897 = get(i_90286, NM(688), SITE(132117)); truthy(t199897) ? t199897 : get(get(get(st4_90295, NM(4), SITE(132118)), NM(79), SITE(132119)), NM(3291), SITE(132120)); }); Value z_90343 = (truthy(get(i_90286, NM(688), SITE(132128))) ? get(get(i_90286, NM(688), SITE(132121)), NM(138), SITE(132122)) : (truthy(face5_90342) ? ({ const Value t199898 = face5_90342; ({ const Value t199899[] = {({ const Value t199900 = w_90294; ({ const Value t199901[] = {add(X2_90341, Value((truthy(get(i_90286, NM(127), SITE(132125))) ? (num(({ Value t199902 = element(get(i_90286, NM(127), SITE(132123)), 0.0); add(t199902, element(get(i_90286, NM(127), SITE(132124)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t199900, NM(117), SITE(132126), t199901, uint32_t(1)); }); })}; invoke(t199898, NM(138), SITE(132127), t199899, uint32_t(1)); }); }) : Value(60.0))); Value H7_90344 = ({ const Value t199903 = w_90294; ({ const Value t199904[] = {X2_90341}; invoke(t199903, NM(42), SITE(132129), t199904, uint32_t(1)); }); });
(void)({ const Value t199906 = ({ Value t199905 = made(SHAPE(2095), {X2_90341, z_90343, H7_90344, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_90286, NM(1898), SITE(132130)))), Value(25.2), Value(!truthy(get(i_90286, NM(688), SITE(132131)))), Value(!truthy(get(i_90286, NM(688), SITE(132132))))}); f15076(t199905, Value(function(w15087, "", 1, {face5_90342, st4_90295}, 2)), st4_90295, i_90286, opt_90293, f3_90290, old3_90292); }); set(i_90286, NM(1730), t199906, SITE(132133)); t199906; });
if (!truthy(get(i_90286, NM(1730), SITE(132134)))) {
return undefined;
}
if (truthy(get(get(i_90286, NM(1730), SITE(132135)), NM(366), SITE(132136)))) {
(void)({ const Value t199907 = get(get(i_90286, NM(1730), SITE(132137)), NM(366), SITE(132138)); set(i_90286, NM(1898), t199907, SITE(132139)); t199907; });
}
(void)({ Value t199909 = get(i_90286, NM(1730), SITE(132141)); ({ const Value t199908 = get(i_90286, NM(1898), SITE(132140)); set(t199909, NM(366), t199908, SITE(132142)); t199908; }); });
Value solid3_90345 = ({ const bool t199910 = !truthy(get(i_90286, NM(688), SITE(132143))); !t199910 ? Value(t199910) : f4403(i_90286, TX(2054), slope2_90289); });
if ((!truthy(solid3_90345) && !truthy(get(i_90286, NM(688), SITE(132144))))) {
{
(void)({ const Value t199911 = get(i_90286, NM(1730), SITE(132145)); invoke(t199911, NM(498), SITE(132146), nullptr, uint32_t(0)); });
(void)({ const Value t199912 = null; set(i_90286, NM(1730), t199912, SITE(132147)); t199912; });
(void)({ const bool t199913 = true; set(i_90286, NM(1798), Value(t199913), SITE(132148)); t199913; });
return undefined;
}
}
(void)({ const Value t199914 = self; ({ const Value t199915[] = {i_90286, out10_90287, solid3_90345}; invoke(t199914, NM(1414), SITE(132149), t199915, uint32_t(3)); }); });
if (truthy(solid3_90345)) {
{
(void)({ const Value t199917 = i_90286; Value t199916 = get(t199917, NM(969), SITE(132150)); if (!truthy(t199916)) { t199916 = ({ Value t199918 = Value(function(w15088, "", 1, {i_90286}, 2)); Value t199919 = Value(function(w15089, "", 1, {}, 2)); f4423(self, i_90286, out10_90287, Value(50.0), t199918, t199919, Value(function(w15090, "", 1, {w_90294, X2_90341, H7_90344}, 2))); }); set(t199917, NM(969), t199916, SITE(132151)); } t199916; });
if (truthy(get(i_90286, NM(127), SITE(132152)))) {
(void)({ Value t199921 = get(i_90286, NM(969), SITE(132154)); ({ const Value t199920 = get(i_90286, NM(127), SITE(132153)); set(t199921, NM(127), t199920, SITE(132155)); t199920; }); });
}
(void)f4448(self, i_90286, out10_90287, get(i_90286, NM(969), SITE(132156)));
if (!truthy(get(i_90286, NM(472), SITE(132157)))) {
{
(void)({ const Value t199922 = get(self, NM(338), SITE(132158)); ({ const Value t199923[] = {get(i_90286, NM(264), SITE(132159))}; invoke(t199922, NM(498), SITE(132160), t199923, uint32_t(1)); }); });
(void)({ const Value t199924 = get(self, NM(338), SITE(132161)); ({ const Value t199925[] = {get(i_90286, NM(1078), SITE(132162))}; invoke(t199924, NM(498), SITE(132163), t199925, uint32_t(1)); }); });
(void)({ const Value t199926 = get(i_90286, NM(1730), SITE(132164)); invoke(t199926, NM(498), SITE(132165), nullptr, uint32_t(0)); });
(void)({ const Value t199929 = ({ const Value t199928 = ({ const Value t199927 = null; set(i_90286, NM(1730), t199927, SITE(132166)); t199927; }); set(i_90286, NM(1078), t199928, SITE(132167)); t199928; }); set(i_90286, NM(264), t199929, SITE(132168)); t199929; });
(void)({ const bool t199930 = true; set(i_90286, NM(1798), Value(t199930), SITE(132169)); t199930; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_90286, NM(57), SITE(132170)), TX(3715))) {
{
Value X2_90350 = add(get(i_90286, NM(1841), SITE(132171)), Value(25.0)); Value G17_90351 = get(i_90286, NM(451), SITE(132172));
(void)({ const Value t199934 = ({ Value t199933 = made(SHAPE(2096), {X2_90350, Value(47.0), ({ const Value t199931 = w_90294; ({ const Value t199932[] = {X2_90350}; invoke(t199931, NM(42), SITE(132173), t199932, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G17_90351) * 1.2))), Value(4.7), Value(17.0)})}); f15076(t199933, Value(function(w15091, "", 1, {st4_90295}, 2)), st4_90295, i_90286, opt_90293, f3_90290, old3_90292); }); set(i_90286, NM(1730), t199934, SITE(132174)); t199934; });
if (truthy(get(i_90286, NM(1730), SITE(132175)))) {
(void)({ const Value t199935 = self; ({ const Value t199936[] = {i_90286, out10_90287}; invoke(t199935, NM(3292), SITE(132176), t199936, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t199940 = (equal(get(i_90286, NM(57), SITE(132177)), TX(8994)) && !truthy(get(i_90286, NM(3288), SITE(132178)))); !t199940 ? Value(t199940) : ({ const Value t199939 = get(get(i_90286, NM(595), SITE(132179)), NM(1419), SITE(132180)); truthy(t199939) ? t199939 : ({ const Value t199937 = G.LIVE3_3684; ({ const Value t199938[] = {get(get(i_90286, NM(595), SITE(132181)), NM(65), SITE(132182))}; invoke(t199937, NM(58), SITE(132183), t199938, uint32_t(1)); }); }); }); }))) {
{
Value q3_90353 = get(i_90286, NM(595), SITE(132184)); Value p2_90354 = ({ const Value t199941 = self; ({ const Value t199942[] = {get(i_90286, NM(113), SITE(132185)), out10_90287}; invoke(t199941, NM(193), SITE(132186), t199942, uint32_t(2)); }); }); Value edge5_90355 = (less(get(i_90286, NM(114), SITE(132189)), Value(0.0), 0) ? get(p2_90354, NM(1698), SITE(132187)) : get(p2_90354, NM(1699), SITE(132188))); Value z0_90356 = (less(get(i_90286, NM(114), SITE(132191)), Value(0.0), 0) ? add(Value(30.0), get(p2_90354, NM(1698), SITE(132190))) : Value(35.6)); double lat2_90357 = ({ Value t199946 = get(i_90286, NM(114), SITE(132192)); (num(t199946) * num(add(edge5_90355, (truthy(get(q3_90353, NM(1419), SITE(132199))) ? get(q3_90353, NM(892), SITE(132193)) : Value(({ double t199945 = (truthy(({ const Value t199943 = get(self, NM(114), SITE(132194)); ({ const Value t199944[] = {get(i_90286, NM(113), SITE(132195)), get(i_90286, NM(114), SITE(132196))}; invoke(t199943, NM(534), SITE(132197), t199944, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t199945, (num(get(q3_90353, NM(138), SITE(132198))) - num(z0_90356))); })))))); }); Value z_90358 = ({ const Value t199947 = self; ({ const Value t199948[] = {p2_90354, Value(lat2_90357)}; invoke(t199947, NM(1707), SITE(132200), t199948, uint32_t(2)); }); }); Value feet4_90359 = Value(array()); Value h4_90360 = ({ const Value t199949 = self; ({ const Value t199950[] = {p2_90354, get(i_90286, NM(114), SITE(132201)), Value(std::fabs(lat2_90357)), get(i_90286, NM(113), SITE(132202))}; invoke(t199949, NM(1204), SITE(132203), t199950, uint32_t(4)); }); });
if ((less(h4_90360, Value((num(get(p2_90354, NM(220), SITE(132204))) - 200.0)), 0) || (less(get(i_90286, NM(114), SITE(132205)), Value(0.0), 0) && !equal(({ const Value t199951 = self; ({ const Value t199952[] = {get(i_90286, NM(113), SITE(132206)), z_90358, h4_90360}; invoke(t199951, NM(1506), SITE(132207), t199952, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t199953 = true; set(i_90286, NM(1798), Value(t199953), SITE(132208)); t199953; });
return undefined;
}
}
{ double k_90361 = (-G.FEET_3685);
for (; ({ double t199955 = k_90361; (t199955 <= G.FEET_3685); }); (k_90361 = (k_90361 + 1.0))) {
{
Value X_90362 = ({ Value t199957 = get(i_90286, NM(113), SITE(132209)); add(t199957, Value(({ double t199956 = k_90361; (t199956 * G.STEP10_3686); }))); }); Value P15_90363 = ({ const Value t199958 = self; ({ const Value t199959[] = {X_90362, out10_90287}; invoke(t199958, NM(193), SITE(132210), t199959, uint32_t(2)); }); }); Value e_90364 = (less(get(i_90286, NM(114), SITE(132213)), Value(0.0), 0) ? get(P15_90363, NM(1698), SITE(132211)) : get(P15_90363, NM(1699), SITE(132212)));
{ double j_90365 = (-G.ROWS6_3687);
for (; ({ double t199961 = j_90365; (t199961 <= G.ROWS6_3687); }); (j_90365 = (j_90365 + 1.0))) {
{
double o_90366 = ({ Value t199963 = get(i_90286, NM(114), SITE(132214)); (num(t199963) * (lat2_90357 + ({ double t199962 = j_90365; (t199962 * G.APART2_3688); }))); });
(void)({ const Value t199964 = feet4_90359; ({ const Value t199965[] = {(less(Value(o_90366), add(e_90364, Value(0.3)), 0) ? get(P15_90363, NM(220), SITE(132215)) : ({ const Value t199966 = self; ({ const Value t199967[] = {P15_90363, get(i_90286, NM(114), SITE(132216)), Value(o_90366), X_90362}; invoke(t199966, NM(1204), SITE(132217), t199967, uint32_t(4)); }); }))}; invoke(t199964, NM(2), SITE(132218), t199965, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_90353, NM(1419), SITE(132219)))) {
{
double N8_90367 = ((2.0 * G.ROWS6_3687) + 1.0);
{ double k_90368 = (G.FEET_3685 - 7.0);
for (; ({ double t199969 = k_90368; (t199969 < (G.FEET_3685 + 7.0)); }); (k_90368 = (k_90368 + 1.0))) {
{ double j_90369 = 1.0;
for (; (j_90369 < (N8_90367 - 2.0)); (j_90369 = (j_90369 + 1.0))) {
{
double a2_90370 = ({ double t199971 = (k_90368 * N8_90367); (t199971 + j_90369); }); Value l_90371 = listed({Value(a2_90370), Value((a2_90370 + 1.0)), Value((a2_90370 + N8_90367)), Value(((a2_90370 + N8_90367) + 1.0))}); Value hs_90372 = ({ const Value t199972 = l_90371; ({ const Value t199973[] = {Value(function(w15092, "", 1, {feet4_90359}, 2))}; invoke(t199972, NM(16), SITE(132220), t199973, uint32_t(1)); }); });
if ((({ Value t199978 = ({ const Value t199974 = global(NM(14), SITE(132221)); ({ Arr* t199975 = array(1); spread(t199975, hs_90372); const Value t199975r = invoke(t199974, NM(250), SITE(132222), t199975->a, uint32_t(t199975->n)); keep(t199975); t199975r; }); }); (num(t199978) - num(({ const Value t199976 = global(NM(14), SITE(132223)); ({ Arr* t199977 = array(1); spread(t199977, hs_90372); const Value t199977r = invoke(t199976, NM(251), SITE(132224), t199977->a, uint32_t(t199977->n)); keep(t199977); t199977r; }); }))); }) > 4.0)) {
{
(void)({ const bool t199979 = true; set(i_90286, NM(1798), Value(t199979), SITE(132225)); t199979; });
return undefined;
}
}
Value X_90373 = ({ Value t199982 = get(i_90286, NM(113), SITE(132226)); add(t199982, Value(({ double t199981 = (({ double t199980 = k_90368; (t199980 - G.FEET_3685); }) + 0.5); (t199981 * G.STEP10_3686); }))); }); Value P15_90374 = ({ const Value t199983 = self; ({ const Value t199984[] = {X_90373, out10_90287}; invoke(t199983, NM(193), SITE(132227), t199984, uint32_t(2)); }); }); double o_90375 = ({ Value t199987 = get(i_90286, NM(114), SITE(132228)); (num(t199987) * (lat2_90357 + ({ double t199986 = (({ double t199985 = j_90369; (t199985 - G.ROWS6_3687); }) + 0.5); (t199986 * G.APART2_3688); }))); });
if (less(Value(o_90375), add((less(get(i_90286, NM(114), SITE(132231)), Value(0.0), 0) ? get(P15_90374, NM(1698), SITE(132229)) : get(P15_90374, NM(1699), SITE(132230))), Value(0.4)), 0)) {
continue;
}
double d_90376 = ({ double t199993 = (num(({ Value t199990 = ({ Value t199989 = ({ Value t199988 = element(hs_90372, 0.0); add(t199988, element(hs_90372, 1.0)); }); add(t199989, element(hs_90372, 2.0)); }); add(t199990, element(hs_90372, 3.0)); })) / 4.0); (t199993 - num(({ const Value t199991 = self; ({ const Value t199992[] = {P15_90374, get(i_90286, NM(114), SITE(132232)), Value(o_90375), X_90373}; invoke(t199991, NM(1204), SITE(132233), t199992, uint32_t(4)); }); }))); });
if ((d_90376 > 0.0)) {
for (Walk t199994(l_90371); t199994.next();) { Value m4_90378 = t199994.now();
(void)({ const Value t199995 = feet4_90359; const Value t199996 = m4_90378; const Value t199997 = element(t199995, t199996); const double t199998 = (num(t199997) - (d_90376 + 0.04)); put(t199995, t199996, Value(t199998)); t199998; });
}
}
}
} }
} }
}
}
(void)({ const Value t199999 = made(SHAPE(2097), {get(q3_90353, NM(78), SITE(132234)), get(q3_90353, NM(138), SITE(132235)), get(q3_90353, NM(140), SITE(132236)), get(q3_90353, NM(65), SITE(132237)), get(i_90286, NM(114), SITE(132238)), Value(lat2_90357), feet4_90359, get(q3_90353, NM(1419), SITE(132239))}); set(i_90286, NM(832), t199999, SITE(132240)); t199999; });
return undefined;
}
}
Value P05_90308 = ({ Value t200001; t200001 = ({ const Value t200002 = get(get(w_90294, NM(79), SITE(132241)), NM(3190), SITE(132242)); if (t200002.none()) goto L200000; element(t200002, get(get(i_90286, NM(595), SITE(132243)), NM(65), SITE(132244))); }); L200000: t200001; });
if (truthy(({ const Value t200004 = P05_90308; !truthy(t200004) ? t200004 : Value(({ Value t200003 = get(i_90286, NM(420), SITE(132245)); equal(t200003, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t200007 = ({ Obj* t200005 = object(2); copyInto(t200005, get(i_90286, NM(595), SITE(132246))); t200005->put(NM(138), ({ const Value t200006[] = {get(i_90286, NM(595), SITE(132247)), get(self, NM(3170), SITE(132248))}; call(P05_90308, undefined, t200006, uint32_t(2)); })); Value{t200005}; }); set(i_90286, NM(595), t200007, SITE(132249)); t200007; });
}
Value q2_90309 = get(i_90286, NM(595), SITE(132250)); Value hut8_90310 = ({ const Value t200014 = ({ const bool t200010 = (equal(get(i_90286, NM(57), SITE(132251)), TX(8994)) && !truthy(get(i_90286, NM(3288), SITE(132252)))); !t200010 ? Value(t200010) : ({ const Value t200008 = G.HUTS_3569; ({ const Value t200009[] = {get(q2_90309, NM(65), SITE(132253))}; invoke(t200008, NM(58), SITE(132254), t200009, uint32_t(1)); }); }); }); !truthy(t200014) ? t200014 : Value(!truthy(({ const bool t200013 = less(get(q2_90309, NM(138), SITE(132255)), Value(60.0), 0); !t200013 ? Value(t200013) : ({ const Value t200011 = get(out10_90287, NM(75), SITE(132256)); ({ const Value t200012[] = {Value(function(w15093, "", 1, {i_90286}, 2))}; invoke(t200011, NM(56), SITE(132257), t200012, uint32_t(1)); }); }); }))); }); Value H6_90311 = ({ const Value t200015 = get(self, NM(3170), SITE(132258)); ({ const Value t200016[] = {get(q2_90309, NM(78), SITE(132259)), get(q2_90309, NM(138), SITE(132260))}; invoke(t200015, NM(54), SITE(132261), t200016, uint32_t(2)); }); }); Value ground5_90312 = (less(get(q2_90309, NM(138), SITE(132264)), Value(53.0), 0) ? ({ const Value t200017 = w_90294; ({ const Value t200018[] = {get(q2_90309, NM(78), SITE(132262))}; invoke(t200017, NM(42), SITE(132263), t200018, uint32_t(1)); }); }) : H6_90311);
(void)({ const Value t200022 = ({ const bool t200021 = equal(get(i_90286, NM(57), SITE(132265)), TX(8994)); t200021 ? Value(t200021) : ({ const Value t200019 = G.LEVEL6_3961; ({ const Value t200020[] = {get(q2_90309, NM(115), SITE(132266))}; invoke(t200019, NM(58), SITE(132267), t200020, uint32_t(1)); }); }); }); set(i_90286, NM(681), t200022, SITE(132268)); t200022; });
Value Q5_90313 = (truthy(({ const Value t200024 = get(i_90286, NM(681), SITE(132269)); !truthy(t200024) ? t200024 : Value(less(get(q2_90309, NM(138), SITE(132270)), Value(53.0), 0)); })) ? ({ Obj* t200023 = object(2); copyInto(t200023, q2_90309); t200023->put(NM(138), Value(53.0)); Value{t200023}; }) : q2_90309); bool sight_90314 = equal(get(i_90286, NM(57), SITE(132271)), TX(4270)); double m3_90315 = Jmax((sight_90314 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_90309, NM(138), SITE(132272)))) * 1.25));
(void)({ const Value t200041 = ({ Value t200040 = made(SHAPE(2098), {get(q2_90309, NM(78), SITE(132273)), get(Q5_90313, NM(138), SITE(132274)), (truthy(({ Value t200028; t200028 = ({ const Value t200029 = get(get(get(get(self, NM(151), SITE(132277)), NM(4), SITE(132278)), NM(79), SITE(132279)), NM(1460), SITE(132280)); if (t200029.none()) goto L200027; ({ const Value t200030[] = {get(q2_90309, NM(115), SITE(132281))}; invoke(t200029, NM(58), SITE(132282), t200030, uint32_t(1)); }); }); L200027: t200028; })) ? ({ const Value t200025 = w_90294; ({ const Value t200026[] = {get(q2_90309, NM(78), SITE(132275))}; invoke(t200025, NM(42), SITE(132276), t200026, uint32_t(1)); }); }) : ground5_90312), Value(m3_90315), Value((sight_90314 ? ({ double t200031 = G.SHARP3_3935; (t200031 / Jmax(200.0, num(get(q2_90309, NM(138), SITE(132283))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t200032 = G.ALONG_3958; ({ const Value t200033[] = {get(q2_90309, NM(115), SITE(132284))}; invoke(t200032, NM(58), SITE(132285), t200033, uint32_t(1)); }); }))), Value((truthy(({ const Value t200034 = G.ALONG_3958; ({ const Value t200035[] = {get(q2_90309, NM(115), SITE(132286))}; invoke(t200034, NM(58), SITE(132287), t200035, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t200039 = hut8_90310; truthy(t200039) ? t200039 : Value(((sight_90314 && !truthy(({ const Value t200036 = G.ALONG_3958; ({ const Value t200037[] = {get(q2_90309, NM(115), SITE(132288))}; invoke(t200036, NM(58), SITE(132289), t200037, uint32_t(1)); }); }))) && !truthy(get(({ const Value t200038[] = {get(q2_90309, NM(115), SITE(132290))}; call(G.hintOf_3808, undefined, t200038, uint32_t(1)); }), NM(681), SITE(132291))))); })}); f15076(t200040, Value(function(w15094, "", 1, {i_90286, Value(sight_90314), q2_90309, ground5_90312, Q5_90313}, 2)), st4_90295, i_90286, opt_90293, f3_90290, old3_90292); }); set(i_90286, NM(1730), t200041, SITE(132292)); t200041; });
if (!truthy(get(i_90286, NM(1730), SITE(132293)))) {
return undefined;
}
if (truthy(({ const Value t200045 = ({ const Value t200044 = ({ const bool t200042 = sight_90314; t200042 ? Value(t200042) : hut8_90310; }); !truthy(t200044) ? t200044 : ({ const Value t200043 = get(get(i_90286, NM(1730), SITE(132294)), NM(1791), SITE(132295)); truthy(t200043) ? t200043 : get(i_90286, NM(408), SITE(132296)); }); }); !truthy(t200045) ? t200045 : f4403(i_90286, (truthy(hut8_90310) ? get(q2_90309, NM(65), SITE(132297)) : get(q2_90309, NM(115), SITE(132298))), undefined); }))) {
{
Value lake4_90381 = (less(get(q2_90309, NM(138), SITE(132302)), Value(53.0), 3) ? ({ const Value t200046 = self; ({ const Value t200047[] = {get(q2_90309, NM(78), SITE(132299)), get(q2_90309, NM(138), SITE(132300)), H6_90311}; invoke(t200046, NM(1506), SITE(132301), t200047, uint32_t(3)); }); }) : null); bool wet7_90382 = !equal(lake4_90381, null); Value isle_90383 = ({ const bool t200049 = (wet7_90382 && sight_90314); !t200049 ? Value(t200049) : get(({ const Value t200048[] = {get(q2_90309, NM(115), SITE(132303))}; call(G.hintOf_3808, undefined, t200048, uint32_t(1)); }), NM(1796), SITE(132304)); });
if ((wet7_90382 && less(get(i_90286, NM(114), SITE(132305)), Value(0.0), 1))) {
{
(void)({ const Value t200050 = get(i_90286, NM(1730), SITE(132306)); invoke(t200050, NM(498), SITE(132307), nullptr, uint32_t(0)); });
(void)({ const Value t200051 = null; set(i_90286, NM(1730), t200051, SITE(132308)); t200051; });
(void)({ const bool t200052 = true; set(i_90286, NM(1798), Value(t200052), SITE(132309)); t200052; });
return undefined;
}
}
(void)({ const Value t200054 = i_90286; Value t200053 = get(t200054, NM(969), SITE(132310)); if (!truthy(t200053)) { t200053 = ({ Value t200057 = ({ const Value t200055 = self; ({ const Value t200056[] = {get(i_90286, NM(113), SITE(132312)), out10_90287}; invoke(t200055, NM(193), SITE(132313), t200056, uint32_t(2)); }); }); Value t200058 = (truthy(hut8_90310) ? get(q2_90309, NM(65), SITE(132314)) : get(q2_90309, NM(115), SITE(132315))); f4408(self, i_90286, out10_90287, t200057, t200058, (truthy(isle_90383) ? add(lake4_90381, Value(0.7)) : (wet7_90382 ? H6_90311 : ({ 0.0; undefined; })))); }); set(t200054, NM(969), t200053, SITE(132311)); } t200053; });
(void)({ const Value t200059 = isle_90383; set(get(i_90286, NM(969), SITE(132316)), NM(1796), t200059, SITE(132317)); t200059; });
(void)f4448(self, i_90286, out10_90287, get(i_90286, NM(969), SITE(132318)));
return undefined;
}
}
Value c2_90316 = get(i_90286, NM(1730), SITE(132319)); Value p_90317 = ({ const Value t200060 = self; ({ const Value t200061[] = {get(i_90286, NM(113), SITE(132320)), out10_90287}; invoke(t200060, NM(193), SITE(132321), t200061, uint32_t(2)); }); }); double half5_90318 = ({ double t200062 = (-num(get(c2_90316, NM(254), SITE(132322)))); Jmax(t200062, num(get(c2_90316, NM(255), SITE(132323)))); });
if (({ Value t200063 = get(i_90286, NM(420), SITE(132324)); equal(t200063, ({ 0.0; undefined; })); })) {
{
Value street9_90384 = ({ const bool t200066 = less(get(q2_90309, NM(138), SITE(132325)), Value(60.0), 0); !t200066 ? Value(t200066) : ({ const Value t200064 = get(out10_90287, NM(75), SITE(132326)); ({ const Value t200065[] = {Value(function(w15095, "", 1, {i_90286}, 2))}; invoke(t200064, NM(56), SITE(132327), t200065, uint32_t(1)); }); }); }); Value z0_90385 = (less(get(i_90286, NM(114), SITE(132329)), Value(0.0), 0) ? add(Value(30.0), get(p_90317, NM(1698), SITE(132328))) : Value(35.6)); double off3_90386 = ({ double t200067 = Jmax(2.0, (num(get(q2_90309, NM(138), SITE(132330))) - num(z0_90385))); (t200067 * (truthy(street9_90384) ? 0.42 : 1.0)); });
Value lat2_90387 = (less(get(i_90286, NM(114), SITE(132333)), Value(0.0), 0) ? Value(((-num(get(p_90317, NM(1698), SITE(132331)))) - off3_90386)) : add(get(p_90317, NM(1699), SITE(132332)), Value(off3_90386)));
Value edge5_90388 = (less(get(i_90286, NM(114), SITE(132336)), Value(0.0), 0) ? get(p_90317, NM(1698), SITE(132334)) : get(p_90317, NM(1699), SITE(132335))); bool wet7_90389 = (!equal(({ const Value t200068 = self; ({ const Value t200069[] = {get(q2_90309, NM(78), SITE(132337)), get(q2_90309, NM(138), SITE(132338)), H6_90311}; invoke(t200068, NM(1506), SITE(132339), t200069, uint32_t(3)); }); }), null) && less(get(q2_90309, NM(138), SITE(132340)), Value(53.0), 3)); Value need3_90390 = ({ Value t200073 = add(edge5_90388, (truthy(get(i_90286, NM(3288), SITE(132346))) ? add(get(G.BAY_1191, NM(325), SITE(132341)), Value(0.7)) : Value((truthy(({ const bool t200072 = !sight_90314; !t200072 ? Value(t200072) : ({ const Value t200070 = get(self, NM(114), SITE(132342)); ({ const Value t200071[] = {get(i_90286, NM(113), SITE(132343)), get(i_90286, NM(114), SITE(132344))}; invoke(t200070, NM(534), SITE(132345), t200071, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t200073, Value(Jmin(Jmax(num((less(get(i_90286, NM(114), SITE(132349)), Value(0.0), 0) ? get(c2_90316, NM(255), SITE(132347)) : Value((-num(get(c2_90316, NM(254), SITE(132348))))))), Jmin(half5_90318, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_90387))), need3_90390, 0)) {
(void)(lat2_90387 = Value((num(get(i_90286, NM(114), SITE(132350))) * num(need3_90390))));
}
if ((wet7_90389 && less(get(i_90286, NM(114), SITE(132351)), Value(0.0), 1))) {
{
(void)({ const Value t200074 = get(i_90286, NM(1730), SITE(132352)); invoke(t200074, NM(498), SITE(132353), nullptr, uint32_t(0)); });
(void)({ const Value t200075 = null; set(i_90286, NM(1730), t200075, SITE(132354)); t200075; });
(void)({ const bool t200076 = true; set(i_90286, NM(1798), Value(t200076), SITE(132355)); t200076; });
return undefined;
}
}
Value z_90391 = ({ const Value t200077 = self; ({ const Value t200078[] = {p_90317, lat2_90387}; invoke(t200077, NM(1707), SITE(132356), t200078, uint32_t(2)); }); }); Value h4_90392 = ({ const Value t200079 = self; ({ const Value t200080[] = {p_90317, get(i_90286, NM(114), SITE(132357)), Value(std::fabs(num(lat2_90387))), get(i_90286, NM(113), SITE(132358))}; invoke(t200079, NM(1204), SITE(132359), t200080, uint32_t(4)); }); });
if ((less(get(i_90286, NM(114), SITE(132360)), Value(0.0), 0) && less(h4_90392, Value((num(get(p_90317, NM(220), SITE(132361))) - 200.0)), 0))) {
{
(void)({ const Value t200081 = get(i_90286, NM(1730), SITE(132362)); invoke(t200081, NM(498), SITE(132363), nullptr, uint32_t(0)); });
(void)({ const Value t200082 = null; set(i_90286, NM(1730), t200082, SITE(132364)); t200082; });
(void)({ const bool t200083 = true; set(i_90286, NM(1798), Value(t200083), SITE(132365)); t200083; });
return undefined;
}
}
(void)({ const Value t200084 = lat2_90387; set(i_90286, NM(420), t200084, SITE(132366)); t200084; });
Value W9_90393 = (less(get(i_90286, NM(114), SITE(132369)), Value(0.0), 0) ? ({ const Value t200085 = self; ({ const Value t200086[] = {get(i_90286, NM(113), SITE(132367)), z_90391, h4_90392}; invoke(t200085, NM(1506), SITE(132368), t200086, uint32_t(3)); }); }) : null);
(void)({ const Value t200088 = (wet7_90389 ? H6_90311 : Value(Jmax(num(h4_90392), num(({ const Value t200087 = W9_90393; !t200087.none() ? t200087 : Value((-1000000000.0)); }))))); set(i_90286, NM(208), t200088, SITE(132370)); t200088; });
(void)({ const bool t200089 = (wet7_90389 || !equal(W9_90393, null)); set(i_90286, NM(1464), Value(t200089), SITE(132371)); t200089; });
if (equal(get(q2_90309, NM(65), SITE(132372)), TX(1898))) {
{
(void)({ const double t200090 = 0.0; set(i_90286, NM(97), Value(t200090), SITE(132373)); t200090; });
for (Walk t200091(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t200091.next();) { Value u_90395 = t200091.now();
(void)({ const double t200097 = ({ Value t200096 = get(i_90286, NM(97), SITE(132374)); Jmin(num(t200096), (({ Value t200095 = ({ const Value t200092 = self; ({ const Value t200093[] = {p_90317, get(i_90286, NM(114), SITE(132375)), Value(({ Value t200094 = add(edge5_90388, Value(0.1)); Jmax(num(t200094), std::fabs(num(add(lat2_90387, u_90395)))); })), get(i_90286, NM(113), SITE(132376))}; invoke(t200092, NM(1204), SITE(132377), t200093, uint32_t(4)); }); }); (num(t200095) - num(get(i_90286, NM(208), SITE(132378)))); }) - 0.2)); }); set(i_90286, NM(97), Value(t200097), SITE(132379)); t200097; });
}
}
} else {
if (((!wet7_90389 && equal(W9_90393, null)) && (({ Value t200098 = get(c2_90316, NM(255), SITE(132380)); (num(t200098) - num(get(c2_90316, NM(254), SITE(132381)))); }) > 6.0))) {
{
Value low9_90396 = get(i_90286, NM(208), SITE(132382)); Value high4_90397 = get(i_90286, NM(208), SITE(132383));
for (Walk t200099(listed({Value((num(get(c2_90316, NM(254), SITE(132384))) * 0.9)), Value((num(get(c2_90316, NM(254), SITE(132385))) * 0.5)), Value((num(get(c2_90316, NM(255), SITE(132386))) * 0.5)), Value((num(get(c2_90316, NM(255), SITE(132387))) * 0.9))})); t200099.next();) { Value u_90398 = t200099.now();
{
Value o_90399 = add(lat2_90387, u_90398);
if (({ double t200100 = (num(o_90399) * num(get(i_90286, NM(114), SITE(132388)))); less(Value(t200100), add(edge5_90388, Value(1.0)), 0); })) {
continue;
}
Value h5_90400 = ({ const Value t200101 = self; ({ const Value t200102[] = {p_90317, get(i_90286, NM(114), SITE(132389)), Value(std::fabs(num(o_90399))), get(i_90286, NM(113), SITE(132390))}; invoke(t200101, NM(1204), SITE(132391), t200102, uint32_t(4)); }); });
(void)(low9_90396 = Value(Jmin(num(low9_90396), num(h5_90400))));
(void)(high4_90397 = Value(Jmax(num(high4_90397), num(h5_90400))));
}
}
if (((((sight_90314 && !equal(get(q2_90309, NM(115), SITE(132392)), TX(8996))) && (half5_90318 < 45.0)) && (({ Value t200103 = high4_90397; (num(t200103) - num(low9_90396)); }) > 0.7)) && (({ Value t200104 = high4_90397; (num(t200104) - num(low9_90396)); }) < 7.0))) {
{
(void)({ const double t200105 = (num(high4_90397) - 0.3); set(i_90286, NM(208), Value(t200105), SITE(132393)); t200105; });
(void)({ const Value t200106 = low9_90396; set(i_90286, NM(782), t200106, SITE(132394)); t200106; });
}
} else {
(void)({ const double t200107 = 1.0; set(i_90286, NM(3293), Value(t200107), SITE(132395)); t200107; });
}
}
} else {
if (((!wet7_90389 && equal(W9_90393, null)) && (({ Value t200108 = get(c2_90316, NM(255), SITE(132396)); (num(t200108) - num(get(c2_90316, NM(254), SITE(132397)))); }) > 1.6))) {
(void)({ const double t200109 = 1.0; set(i_90286, NM(3293), Value(t200109), SITE(132398)); t200109; });
}
}
}
if (truthy(({ const Value t200111 = ({ const Value t200110 = get(i_90286, NM(3293), SITE(132399)); !truthy(t200110) ? t200110 : Value(!sight_90314); }); !truthy(t200111) ? t200111 : Value(!equal(get(q2_90309, NM(65), SITE(132400)), TX(1898))); }))) {
{ Value u_90401 = get(c2_90316, NM(254), SITE(132401)); Value was_90402 = null;
for (; ({ Value t200113 = u_90401; less(t200113, get(c2_90316, NM(255), SITE(132402)), 2); }); (void)(u_90401 = add(u_90401, Value(2.0)))) {
{
Value o_90403 = ({ Value t200114 = lat2_90387; add(t200114, u_90401); });
if (({ double t200115 = (num(o_90403) * num(get(i_90286, NM(114), SITE(132403)))); less(Value(t200115), add(edge5_90388, Value(1.0)), 0); })) {
continue;
}
Value h5_90404 = ({ const Value t200116 = self; ({ const Value t200117[] = {p_90317, get(i_90286, NM(114), SITE(132404)), Value(std::fabs(num(o_90403))), get(i_90286, NM(113), SITE(132405))}; invoke(t200116, NM(1204), SITE(132406), t200117, uint32_t(4)); }); });
if ((!equal(was_90402, null) && (std::fabs((num(h5_90404) - num(was_90402))) > 2.0))) {
{
(void)({ const Value t200118 = get(i_90286, NM(1730), SITE(132407)); invoke(t200118, NM(498), SITE(132408), nullptr, uint32_t(0)); });
(void)({ const Value t200119 = null; set(i_90286, NM(1730), t200119, SITE(132409)); t200119; });
(void)({ const bool t200120 = true; set(i_90286, NM(1798), Value(t200120), SITE(132410)); t200120; });
return undefined;
}
}
(void)(was_90402 = h5_90404);
}
} }
}
}
}
if (truthy(({ const Value t200126 = ({ const Value t200121 = G.ALONG_3958; ({ const Value t200122[] = {get(q2_90309, NM(115), SITE(132411))}; invoke(t200121, NM(58), SITE(132412), t200122, uint32_t(1)); }); }); truthy(t200126) ? t200126 : Value((sight_90314 && ({ Value t200125 = (less(get(i_90286, NM(114), SITE(132416)), Value(0.0), 0) ? get(c2_90316, NM(255), SITE(132413)) : Value(({ double t200123 = (-num(get(c2_90316, NM(254), SITE(132414)))); Jmax(t200123, num(get(c2_90316, NM(255), SITE(132415)))); }))); less(t200125, Value((({ double t200124 = std::fabs(num(get(i_90286, NM(420), SITE(132417)))); (t200124 - num((less(get(i_90286, NM(114), SITE(132420)), Value(0.0), 0) ? get(p_90317, NM(1698), SITE(132418)) : get(p_90317, NM(1699), SITE(132419))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t200129 = ({ const Value t200127 = G.ALONG_3958; ({ const Value t200128[] = {get(q2_90309, NM(115), SITE(132421))}; invoke(t200127, NM(58), SITE(132422), t200128, uint32_t(1)); }); }); truthy(t200129) ? t200129 : get(i_90286, NM(1464), SITE(132423)); }))) {
(void)({ const Value t200130 = self; ({ const Value t200131[] = {i_90286, out10_90287}; invoke(t200130, NM(393), SITE(132424), t200131, uint32_t(2)); }); });
} else {
(void)({ const Value t200132 = self; ({ const Value t200133[] = {i_90286, out10_90287, ground5_90312}; invoke(t200132, NM(2385), SITE(132425), t200133, uint32_t(3)); }); });
}
(void)({ const bool t200134 = true; set(i_90286, NM(95), Value(t200134), SITE(132426)); t200134; });
(void)({ const Value t200135 = ({ 0.0; undefined; }); set(i_90286, NM(782), t200135, SITE(132427)); t200135; });
}
} else {
if (truthy(get(i_90286, NM(3293), SITE(132428)))) {
(void)({ const Value t200136 = self; ({ const Value t200137[] = {i_90286, out10_90287, p_90317, ground5_90312, Value((less(get(i_90286, NM(114), SITE(132429)), Value(0.0), 1) && !truthy(get(get(i_90286, NM(1730), SITE(132430)), NM(39), SITE(132431)))))}; invoke(t200136, NM(3293), SITE(132432), t200137, uint32_t(5)); }); });
} else {
(void)({ const Value t200138 = self; ({ const Value t200139[] = {i_90286, out10_90287, p_90317, get(i_90286, NM(420), SITE(132433)), Value(({ Value t200141 = get(i_90286, NM(208), SITE(132434)); (num(t200141) - (truthy(({ const bool t200140 = sight_90314; !t200140 ? Value(t200140) : get(i_90286, NM(681), SITE(132435)); })) ? 0.25 : 0.0)); })), Value((less(get(i_90286, NM(114), SITE(132436)), Value(0.0), 1) && !truthy(get(get(i_90286, NM(1730), SITE(132437)), NM(39), SITE(132438))))), get(i_90286, NM(97), SITE(132439))}; invoke(t200138, NM(676), SITE(132440), t200139, uint32_t(7)); }); });
}
}
if (({ Value t200142 = get(i_90286, NM(782), SITE(132441)); !equal(t200142, ({ 0.0; undefined; })); })) {
(void)({ const Value t200143 = self; ({ const Value t200144[] = {i_90286, out10_90287}; invoke(t200143, NM(3294), SITE(132442), t200144, uint32_t(2)); }); });
}
if (truthy(({ Value t200146; t200146 = ({ const Value t200148 = ({ const Value t200147 = get(i_90286, NM(1730), SITE(132443)); if (t200147.none()) goto L200145; get(t200147, NM(1732), SITE(132444)); }); if (t200148.none()) goto L200145; lengthOf(t200148, SITE(132445)); }); L200145: t200146; }))) {
{
Value c3_90405 = get(i_90286, NM(1730), SITE(132446)); bool flip4_90406 = (less(get(i_90286, NM(114), SITE(132447)), Value(0.0), 1) && !truthy(get(c3_90405, NM(39), SITE(132448)))); Value l0_90407 = ({ const Value t200149[] = {p_90317, get(i_90286, NM(420), SITE(132449))}; call(G.bow2_3457, undefined, t200149, uint32_t(2)); });
(void)({ const Value t200151 = ({ const Value t200150[] = {get(c3_90405, NM(1732), SITE(132450)), Value(function(w15096, "", 2, {i_90286, out10_90287, Value(flip4_90406), c3_90405, p_90317, l0_90407, self}, 2))}; call(G.vents_3574, undefined, t200150, uint32_t(2)); }); set(i_90286, NM(1732), t200151, SITE(132451)); t200151; });
}
}
if (!sight_90314) {
(void)({ const bool t200152 = true; set(i_90286, NM(2177), Value(t200152), SITE(132452)); t200152; });
}
}
 catch (Thrown& t199807) { (void)t199807; Value e_90412 = t199807.v;
(void)({ const bool t200153 = !truthy(get(i_90286, NM(264), SITE(132453))); set(i_90286, NM(1798), Value(t200153), SITE(132454)); t200153; });
if (!truthy(get(self, NM(2408), SITE(132455)))) {
(void)({ const Value t200154 = construct(global(NM(482), SITE(132456)), nullptr, uint32_t(0)); set(self, NM(2408), t200154, SITE(132457)); t200154; });
}
Value n3_90413 = ({ const Value t200162 = ({ const Value t200161 = ({ Value t200156; t200156 = ({ const Value t200157 = get(i_90286, NM(595), SITE(132458)); if (t200157.none()) goto L200155; get(t200157, NM(115), SITE(132459)); }); L200155: t200156; }); truthy(t200161) ? t200161 : ({ Value t200159; t200159 = ({ const Value t200160 = get(i_90286, NM(595), SITE(132460)); if (t200160.none()) goto L200158; get(t200160, NM(65), SITE(132461)); }); L200158: t200159; }); }); truthy(t200162) ? t200162 : get(i_90286, NM(57), SITE(132462)); });
if (!truthy(({ const Value t200163 = get(self, NM(2408), SITE(132463)); ({ const Value t200164[] = {n3_90413}; invoke(t200163, NM(58), SITE(132464), t200164, uint32_t(1)); }); }))) {
{
(void)({ const Value t200165 = get(self, NM(2408), SITE(132465)); ({ const Value t200166[] = {n3_90413}; invoke(t200165, NM(240), SITE(132466), t200166, uint32_t(1)); }); });
(void)({ const Value t200167 = global(NM(2351), SITE(132467)); ({ const Value t200168[] = {TX(8997), n3_90413, get(e_90412, NM(2665), SITE(132468))}; invoke(t200167, NM(32), SITE(132469), t200168, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 117258
Value w15092(const Call& c) { (void)c;   const Value feet4_90359 = c.fn->held_()[0];  Value m4_90377 = c[0]; 
return element(feet4_90359, m4_90377);
}
// function 118107
Value w15172(const Call& c) { (void)c;   const Value gl_90959 = c.fn->held_()[0];   
Value l_90984 = Value(array()); double n3_90985 = 14.0;
{ double i_90986 = 0.0;
for (; (i_90986 < n3_90985); (i_90986 = (i_90986 + 1.0))) {
(void)({ const Value t201557 = l_90984; ({ const Value t201558[] = {Value((i_90986 / n3_90985)), Value(0.0), Value(((i_90986 + 1.0) / n3_90985)), Value(0.0), Value(((i_90986 + 1.0) / n3_90985)), Value(1.0), Value((i_90986 / n3_90985)), Value(0.0), Value(((i_90986 + 1.0) / n3_90985)), Value(1.0), Value((i_90986 / n3_90985)), Value(1.0)}; invoke(t201557, NM(2), SITE(133975), t201558, uint32_t(12)); }); });
} }
return ({ const Value t201559 = gl_90959; ({ const Value t201560[] = {TX(7114), ({ const Value t201561[] = {l_90984}; construct(global(NM(539), SITE(133976)), t201561, uint32_t(1)); })}; invoke(t201559, NM(1797), SITE(133977), t201560, uint32_t(2)); }); });
}
// function 118191
Value w15186(const Call& c) { (void)c;     Value n3_91034 = c[0]; 
return Value(double(i32(num(n3_91034)) | i32(0.0)));
}
// back 120118
Value w15280(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91364 = c[0]; 
(void)({ const Value t202374 = P15_91364; ({ const Value t202375[] = {TX(9047), Value(0.5), TX(2589), Value(0.7)}; invoke(t202374, NM(203), SITE(134331), t202375, uint32_t(4)); }); });
(void)({ const Value t202376[] = {P15_91364, TX(9048)}; call(G.line5_4026, undefined, t202376, uint32_t(2)); });
(void)({ const Value t202377 = P15_91364; ({ const Value t202378[] = {({ const Value t202379[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan2_4005, undefined, t202379, uint32_t(5)); }), TX(1517), Value(0.8)}; invoke(t202377, NM(201), SITE(134332), t202378, uint32_t(3)); }); });
(void)({ const Value t202380 = P15_91364; ({ const Value t202381[] = {({ const Value t202382[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx2_4003, undefined, t202382, uint32_t(5)); }), TX(1523), Value(0.85)}; invoke(t202380, NM(201), SITE(134333), t202381, uint32_t(3)); }); });
(void)({ const Value t202383[] = {P15_91364, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(9049), Value(false), Value(3.0), TX(9000)}; call(G.lam_7176, undefined, t202383, uint32_t(6)); });
(void)({ const Value t202384 = P15_91364; ({ const Value t202385[] = {TX(1522), ({ const Value t202386[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx2_4003, undefined, t202386, uint32_t(5)); })}; invoke(t202384, NM(286), SITE(134334), t202385, uint32_t(2)); }); });
(void)({ const Value t202387 = P15_91364; ({ const Value t202388[] = {({ const Value t202389[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan2_4005, undefined, t202389, uint32_t(5)); }), TX(2594)}; invoke(t202387, NM(201), SITE(134335), t202388, uint32_t(2)); }); });
for (Walk t202390(listed({Value(56.0), Value(47.0)})); t202390.next();) { Value x_91365 = t202390.now();
(void)({ const Value t202391 = P15_91364; ({ const Value t202392[] = {({ const Value t202393[] = {x_91365, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov2_4004, undefined, t202393, uint32_t(4)); }), TX(2632)}; invoke(t202391, NM(126), SITE(134336), t202392, uint32_t(2)); }); });
}
for (Walk t202394(listed({Value(56.0), Value(47.0)})); t202394.next();) { Value x_91366 = t202394.now();
(void)({ const Value t202395 = P15_91364; ({ const Value t202396[] = {({ const Value t202397[] = {x_91366, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov2_4004, undefined, t202397, uint32_t(4)); }), TX(242)}; invoke(t202395, NM(126), SITE(134337), t202396, uint32_t(2)); }); });
}
(void)({ const Value t202398 = P15_91364; ({ const Value t202399[] = {({ const Value t202400[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx2_4003, undefined, t202400, uint32_t(5)); }), TX(9000)}; invoke(t202398, NM(126), SITE(134338), t202399, uint32_t(2)); }); });
return undefined;
}
// function 122092
Value w15430(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_91694 = c.fn->held_()[0]; const Value x12_91695 = c.fn->held_()[1]; const Value y02_91696 = c.fn->held_()[2]; const Value y12_91697 = c.fn->held_()[3]; const Value r_91698 = c.fn->held_()[4];  Value P15_91699 = c[0]; 
Value m3_91700 = ({ const Value t204430[] = {x02_91694, x12_91695, Value(0.74)}; call(G.I_4001, undefined, t204430, uint32_t(3)); }); Value d_91701 = ({ const Value t204431[] = {x02_91694, y02_91696, m3_91700, y12_91697, r_91698}; call(G.bx2_4003, undefined, t204431, uint32_t(5)); });
(void)({ const Value t204432 = P15_91699; ({ const Value t204433[] = {({ const Value t204434[] = {Value((num(x02_91694) - 2.0)), Value((num(y02_91696) - 2.0)), add(x12_91695, Value(2.0)), add(y12_91697, Value(2.0)), add(r_91698, Value(1.0))}; call(G.bx2_4003, undefined, t204434, uint32_t(5)); }), TX(242)}; invoke(t204432, NM(126), SITE(134910), t204433, uint32_t(2)); }); });
(void)({ Value t204437 = ({ const Value t204435[] = {x02_91694, m3_91700, Value(0.3)}; call(G.I_4001, undefined, t204435, uint32_t(3)); }); Value t204438 = ({ const Value t204436[] = {y02_91696, y12_91697, Value(0.5)}; call(G.I_4001, undefined, t204436, uint32_t(3)); }); double t204439 = ((num(y12_91697) - num(y02_91696)) * 0.32); f4907(P15_91699, d_91701, y02_91696, y12_91697, t204437, t204438, t204439, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t204440 = P15_91699; ({ const Value t204441[] = {({ const Value t204442[] = {({ const Value t204443[] = {x02_91694, m3_91700, Value(0.74)}; call(G.I_4001, undefined, t204443, uint32_t(3)); }), ({ const Value t204444[] = {y02_91696, y12_91697, Value(0.5)}; call(G.I_4001, undefined, t204444, uint32_t(3)); }), Value(((num(y12_91697) - num(y02_91696)) * 0.26))}; call(G.ov2_4004, undefined, t204442, uint32_t(3)); }), Value(0.7), TX(2632), Value(0.8)}; invoke(t204440, NM(569), SITE(134911), t204441, uint32_t(4)); }); });
(void)({ const Value t204445 = P15_91699; ({ const Value t204446[] = {TX(1946), ({ const Value t204447[] = {add(m3_91700, Value(1.0)), y02_91696, x12_91695, y12_91697, r_91698}; call(G.bx2_4003, undefined, t204447, uint32_t(5)); })}; invoke(t204445, NM(286), SITE(134912), t204446, uint32_t(2)); }); });
return undefined;
}
// lamps 122186
Value w15437(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91713 = c[0]; 
(void)({ Value t204537 = ({ const Value t204536[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_4002, undefined, t204536, uint32_t(4)); }); f4907(P16_91713, t204537, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t204538 = P16_91713; ({ const Value t204539[] = {TX(1946), ({ const Value t204540[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_4002, undefined, t204540, uint32_t(4)); })}; invoke(t204538, NM(286), SITE(134941), t204539, uint32_t(2)); }); });
(void)({ const Value t204541 = P16_91713; ({ const Value t204542[] = {({ const Value t204543[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov2_4004, undefined, t204543, uint32_t(3)); }), TX(242)}; invoke(t204541, NM(126), SITE(134942), t204542, uint32_t(2)); }); });
(void)f4919(P16_91713, 76.0, 60.0, 4.0);
return undefined;
}
// first 122698
Value w15474(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91821 = c[0]; 
(void)({ const Value t205059[] = {P15_91821, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_4094, undefined, t205059, uint32_t(4)); });
return undefined;
}
// nose 122905
Value w15497(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91871 = c[0]; 
(void)({ const Value t205309 = P15_91871; ({ const Value t205310[] = {({ const Value t205311[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx2_4003, undefined, t205311, uint32_t(5)); }), TX(1692)}; invoke(t205309, NM(126), SITE(135184), t205310, uint32_t(2)); }); });
(void)({ const Value t205312[] = {P15_91871, Value(60.0), Value(60.0)}; call(G.drawbar_4099, undefined, t205312, uint32_t(3)); });
return undefined;
}
// back 123024
Value w15505(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91887 = c[0]; 
(void)({ const Value t205451[] = {P15_91887, ({ const Value t205452[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan2_4005, undefined, t205452, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one6_4046, undefined, t205451, uint32_t(5)); });
(void)({ const Value t205453[] = {P15_91887, ({ const Value t205454[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan2_4005, undefined, t205454, uint32_t(5)); }), Value(function(w15506, "", 0, {P15_91887}, 2))}; call(G.inside10_4010, undefined, t205453, uint32_t(3)); });
(void)({ const Value t205455[] = {P15_91887, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents2_4066, undefined, t205455, uint32_t(6)); });
(void)({ const Value t205456 = P15_91887; ({ const Value t205457[] = {({ const Value t205458[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx2_4003, undefined, t205458, uint32_t(5)); }), Value(0.7), TX(2589), Value(0.7)}; invoke(t205456, NM(203), SITE(135233), t205457, uint32_t(4)); }); });
(void)({ const Value t205459[] = {P15_91887, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(9224), Value(true), Value(3.0)}; call(G.lam_7176, undefined, t205459, uint32_t(5)); });
(void)({ const Value t205460[] = {P15_91887, Value(36.0), Value(66.0), TX(1544), Value(126.0), Value(121.0)}; call(G.bump2_7179, undefined, t205460, uint32_t(6)); });
(void)({ const Value t205461 = P15_91887; ({ const Value t205462[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t205461, NM(614), SITE(135234), t205462, uint32_t(4)); }); });
(void)({ const Value t205463 = P15_91887; ({ const Value t205464[] = {TX(1522), ({ const Value t205465[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx2_4003, undefined, t205465, uint32_t(5)); })}; invoke(t205463, NM(286), SITE(135235), t205464, uint32_t(2)); }); });
for (Walk t205466(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t205466.next();) { Value x_91888 = t205466.now();
(void)({ const Value t205467 = P15_91887; ({ const Value t205468[] = {({ const Value t205469[] = {Value((num(x_91888) - 4.0)), Value(349.0), add(x_91888, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx2_4003, undefined, t205469, uint32_t(5)); }), TX(46)}; invoke(t205467, NM(201), SITE(135236), t205468, uint32_t(2)); }); });
}
(void)({ const Value t205470[] = {P15_91887, Value(108.0), Value(340.0)}; call(G.tops_4082, undefined, t205470, uint32_t(3)); });
(void)({ const Value t205471[] = {P15_91887, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2632)}; call(G.rungs_4047, undefined, t205471, uint32_t(7)); });
(void)({ const Value t205472[] = {P15_91887, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_4018, undefined, t205472, uint32_t(4)); });
(void)({ const Value t205473 = P15_91887; ({ const Value t205474[] = {({ const Value t205475[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx2_4003, undefined, t205475, uint32_t(5)); }), TX(9000)}; invoke(t205473, NM(126), SITE(135237), t205474, uint32_t(2)); }); });
(void)({ const Value t205476 = P15_91887; ({ const Value t205477[] = {({ const Value t205478[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx2_4003, undefined, t205478, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t205476, NM(201), SITE(135238), t205477, uint32_t(3)); }); });
return undefined;
}
// rear 125992
Value w15679(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92546 = c[0]; 
Value B13_92547 = ({ const Value t210279[] = {G.S52_4147, TX(9970)}; call(G.hull4_4136, undefined, t210279, uint32_t(2)); });
(void)({ const Value t210280 = P15_92546; ({ const Value t210281[] = {({ const Value t210282[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box5_4138, undefined, t210282, uint32_t(5)); }), TX(1517)}; invoke(t210280, NM(126), SITE(136875), t210281, uint32_t(2)); }); });
(void)({ const Value t210283 = P15_92546; ({ const Value t210284[] = {({ const Value t210285[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring4_4137, undefined, t210285, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t210283, NM(201), SITE(136876), t210284, uint32_t(2)); }); });
(void)({ const Value t210286 = P15_92546; ({ const Value t210287[] = {B13_92547}; invoke(t210286, NM(201), SITE(136877), t210287, uint32_t(1)); }); });
(void)({ const Value t210288[] = {P15_92546, B13_92547, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round11_4139, undefined, t210288, uint32_t(6)); });
(void)({ const Value t210289 = P15_92546; ({ const Value t210290[] = {({ const Value t210291[] = {TX(9971)}; call(G.s_4134, undefined, t210291, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.6), TX(1456), Value(0.12)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t210289, NM(1869), SITE(136878), t210290, uint32_t(4)); }); });
(void)({ const Value t210292 = P15_92546; ({ const Value t210293[] = {({ const Value t210294[] = {TX(9972)}; call(G.s_4134, undefined, t210294, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1857), Value(0.75)}), listed({Value(0.5), TX(1857), Value(0.5)}), listed({Value(1.0), TX(1857), Value(0.04)})})}; invoke(t210292, NM(1869), SITE(136879), t210293, uint32_t(4)); }); });
(void)({ const Value t210295 = P15_92546; ({ const Value t210296[] = {({ const Value t210297[] = {TX(9973)}; call(G.m_4135, undefined, t210297, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(1517), Value(0.15)}), listed({Value(0.6), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t210295, NM(265), SITE(136880), t210296, uint32_t(4)); }); });
(void)({ const Value t210298 = P15_92546; ({ const Value t210299[] = {({ const Value t210300[] = {TX(9974)}; call(G.s_4134, undefined, t210300, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.5)}; invoke(t210298, NM(569), SITE(136881), t210299, uint32_t(4)); }); });
(void)({ const Value t210301 = P15_92546; ({ const Value t210302[] = {({ const Value t210303[] = {TX(9975)}; call(G.s_4134, undefined, t210303, uint32_t(1)); })}; invoke(t210301, NM(126), SITE(136882), t210302, uint32_t(1)); }); });
(void)({ const Value t210304 = P15_92546; ({ const Value t210305[] = {({ const Value t210306[] = {TX(9975)}; call(G.s_4134, undefined, t210306, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.35)})})}; invoke(t210304, NM(1869), SITE(136883), t210305, uint32_t(4)); }); });
(void)({ const Value t210307 = P15_92546; ({ const Value t210308[] = {({ const Value t210309[] = {TX(9975)}; call(G.s_4134, undefined, t210309, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.6)}; invoke(t210307, NM(569), SITE(136884), t210308, uint32_t(4)); }); });
(void)({ const Value t210310 = P15_92546; ({ const Value t210311[] = {({ const Value t210312[] = {TX(9976)}; call(G.s_4134, undefined, t210312, uint32_t(1)); })}; invoke(t210310, NM(126), SITE(136885), t210311, uint32_t(1)); }); });
(void)({ const Value t210313 = P15_92546; ({ const Value t210314[] = {({ const Value t210315[] = {TX(9976)}; call(G.s_4134, undefined, t210315, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.5)}; invoke(t210313, NM(569), SITE(136886), t210314, uint32_t(4)); }); });
(void)({ const Value t210316 = P15_92546; ({ const Value t210317[] = {TX(9977), Value(0.8), TX(1517), Value(1.0)}; invoke(t210316, NM(569), SITE(136887), t210317, uint32_t(4)); }); });
(void)({ const Value t210318 = P15_92546; ({ const Value t210319[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t210318, NM(786), SITE(136888), t210319, uint32_t(4)); }); });
(void)({ const Value t210320 = P15_92546; ({ const Value t210321[] = {({ const Value t210322[] = {TX(9978)}; call(G.m_4135, undefined, t210322, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t210320, NM(201), SITE(136889), t210321, uint32_t(2)); }); });
(void)({ const Value t210323 = P15_92546; ({ const Value t210324[] = {({ const Value t210325[] = {TX(9978)}; call(G.m_4135, undefined, t210325, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t210323, NM(265), SITE(136890), t210324, uint32_t(4)); }); });
for (Walk t210326(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t210326.next();) { const Value t210327 = listOf(t210326.now()); Value a2_92551 = element(t210327, 0.0); Value b_92552 = element(t210327, 1.0); Value c2_92553 = element(t210327, 2.0); Value d_92554 = element(t210327, 3.0); Value w_92555 = element(t210327, 4.0);
{
(void)({ const Value t210328 = P15_92546; ({ const Value t210329[] = {glue({TX(260), a2_92551, TX(1), b_92552, TX(241), c2_92553, TX(1), d_92554}), w_92555, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t210328, NM(569), SITE(136891), t210329, uint32_t(4)); }); });
(void)({ const Value t210330 = P15_92546; ({ const Value t210331[] = {glue({TX(260), a2_92551, TX(1), add(b_92552, Value((num(w_92555) * 0.25))), TX(241), c2_92553, TX(1), add(d_92554, Value((num(w_92555) * 0.25)))}), Value((num(w_92555) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t210330, NM(569), SITE(136892), t210331, uint32_t(4)); }); });
}
}
(void)({ const Value t210332 = P15_92546; ({ const Value t210333[] = {({ const Value t210334[] = {TX(9979)}; call(G.m_4135, undefined, t210334, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210332, NM(201), SITE(136893), t210333, uint32_t(2)); }); });
(void)({ const Value t210335 = P15_92546; ({ const Value t210336[] = {({ const Value t210337[] = {TX(9980)}; call(G.m_4135, undefined, t210337, uint32_t(1)); }), TX(242)}; invoke(t210335, NM(201), SITE(136894), t210336, uint32_t(2)); }); });
(void)({ const Value t210338 = P15_92546; ({ const Value t210339[] = {({ const Value t210340[] = {TX(9981)}; call(G.s_4134, undefined, t210340, uint32_t(1)); }), TX(242)}; invoke(t210338, NM(126), SITE(136895), t210339, uint32_t(2)); }); });
for (Walk t210341(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t210341.next();) { const Value t210342 = listOf(t210341.now()); Value x_92556 = element(t210342, 0.0); Value y_92557 = element(t210342, 1.0);
{
(void)({ const Value t210343 = P15_92546; ({ const Value t210344[] = {glue({TX(260), x_92556, TX(1), Value((less(x_92556, Value(10.0), 0) ? 6.0 : 13.0)), TX(241), x_92556, TX(1), y_92557}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t210343, NM(569), SITE(136896), t210344, uint32_t(4)); }); });
}
}
(void)({ const Value t210345 = P15_92546; ({ const Value t210346[] = {({ const Value t210347[] = {TX(9982)}; call(G.s_4134, undefined, t210347, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t210345, NM(203), SITE(136897), t210346, uint32_t(4)); }); });
(void)({ const Value t210348 = P15_92546; ({ const Value t210349[] = {({ const Value t210350[] = {TX(9983)}; call(G.m_4135, undefined, t210350, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t210348, NM(201), SITE(136898), t210349, uint32_t(2)); }); });
(void)({ const Value t210351 = P15_92546; ({ const Value t210352[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t210351, NM(582), SITE(136899), t210352, uint32_t(3)); }); });
(void)({ const Value t210353 = P15_92546; ({ const Value t210354[] = {({ const Value t210355[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box5_4138, undefined, t210355, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t210353, NM(1869), SITE(136900), t210354, uint32_t(4)); }); });
(void)({ const Value t210356 = P15_92546; ({ const Value t210357[] = {({ const Value t210358[] = {TX(9984)}; call(G.m_4135, undefined, t210358, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210356, NM(201), SITE(136901), t210357, uint32_t(2)); }); });
(void)({ const Value t210359 = P15_92546; ({ const Value t210360[] = {({ const Value t210361[] = {TX(9984)}; call(G.m_4135, undefined, t210361, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t210359, NM(265), SITE(136902), t210360, uint32_t(4)); }); });
Value E2_92548 = ({ const Value t210362[] = {TX(9985)}; call(G.s_4134, undefined, t210362, uint32_t(1)); }); Value F6_92549 = ({ const Value t210363[] = {TX(9986)}; call(G.m_4135, undefined, t210363, uint32_t(1)); }); Value G17_92550 = ({ const Value t210364[] = {TX(9987)}; call(G.m_4135, undefined, t210364, uint32_t(1)); });
if (!truthy(get(get(P15_92546, NM(142), SITE(136903)), NM(1019), SITE(136904)))) {
{
(void)({ const Value t210365 = P15_92546; ({ const Value t210366[] = {G17_92550, TX(263)}; invoke(t210365, NM(201), SITE(136905), t210366, uint32_t(2)); }); });
(void)({ const Value t210367 = P15_92546; ({ const Value t210368[] = {G17_92550, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.22)})})}; invoke(t210367, NM(265), SITE(136906), t210368, uint32_t(4)); }); });
(void)({ const Value t210369 = P15_92546; ({ const Value t210370[] = {({ const Value t210371[] = {TX(9988)}; call(G.m_4135, undefined, t210371, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210369, NM(201), SITE(136907), t210370, uint32_t(2)); }); });
(void)({ const Value t210372 = P15_92546; ({ const Value t210373[] = {F6_92549, TX(263)}; invoke(t210372, NM(201), SITE(136908), t210373, uint32_t(2)); }); });
(void)({ const Value t210374 = P15_92546; ({ const Value t210375[] = {F6_92549, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(1.0), TX(242), Value(0.02)})})}; invoke(t210374, NM(265), SITE(136909), t210375, uint32_t(4)); }); });
(void)({ const Value t210376 = P15_92546; ({ const Value t210377[] = {TX(9989), Value(0.4), TX(2589), Value(0.6)}; invoke(t210376, NM(203), SITE(136910), t210377, uint32_t(4)); }); });
(void)({ const Value t210378 = P15_92546; ({ const Value t210379[] = {E2_92548}; invoke(t210378, NM(126), SITE(136911), t210379, uint32_t(1)); }); });
(void)({ const Value t210380 = P15_92546; ({ const Value t210381[] = {E2_92548, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t210380, NM(1869), SITE(136912), t210381, uint32_t(4)); }); });
(void)({ const Value t210382 = P15_92546; ({ const Value t210383[] = {E2_92548, Value(0.3), TX(2589), Value(0.7)}; invoke(t210382, NM(569), SITE(136913), t210383, uint32_t(4)); }); });
}
}
(void)({ const Value t210384 = P15_92546; ({ const Value t210385[] = {({ const Value t210386[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box5_4138, undefined, t210386, uint32_t(5)); }), TX(242)}; invoke(t210384, NM(201), SITE(136914), t210385, uint32_t(2)); }); });
(void)({ const Value t210387 = P15_92546; ({ const Value t210388[] = {TX(1522), ({ const Value t210389[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box5_4138, undefined, t210389, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t210387, NM(286), SITE(136915), t210388, uint32_t(3)); }); });
{ double y_92558 = 47.2;
for (; (y_92558 < 51.0); (void)(y_92558 = (y_92558 + 1.1))) {
{ double x_92559 = (-4.0);
for (; (x_92559 < 4.2); (void)(x_92559 = (x_92559 + 1.1))) {
(void)({ const Value t210392 = P15_92546; ({ const Value t210393[] = {({ const Value t210394[] = {Value(x_92559), Value(y_92558), Value(0.32)}; call(G.ring4_4137, undefined, t210394, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t210392, NM(201), SITE(136916), t210393, uint32_t(3)); }); });
} }
} }
(void)({ const Value t210395 = P15_92546; ({ const Value t210396[] = {({ const Value t210397[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box5_4138, undefined, t210397, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t210395, NM(201), SITE(136917), t210396, uint32_t(2)); }); });
return undefined;
}
// function 126755
Value w15708(const Call& c) { (void)c;     const Value t211788 = listOf(c[0]); Value x_92776 = element(t211788, 0.0); Value y_92777 = element(t211788, 1.0); Value c2_92778 = element(t211788, 2.0); 
return listed({Value((-num(x_92776))), y_92777, c2_92778});
}
// vent3 126815
Value w15726(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92859 = c[0]; Value x_92860 = c[1]; Value y_92861 = c[2]; Value w_92862 = c[3]; Value h4_92863 = c[4]; Value t211888 = c[5]; if (t211888.undef()) t211888 = Value(3.0); Value n3_92864 = t211888; Value t211889 = c[6]; if (t211889.undef()) t211889 = Value(1.0); Value m3_92865 = t211889; 
(void)({ const Value t211890 = P15_92859; ({ const Value t211891[] = {({ const Value t211892[] = {x_92860, y_92861, w_92862, h4_92863, Value(0.8)}; call(G.box6_4164, undefined, t211892, uint32_t(5)); }), TX(242)}; invoke(t211890, NM(201), SITE(137424), t211891, uint32_t(2)); }); });
(void)({ const Value t211893 = P15_92859; ({ const Value t211894[] = {({ const Value t211895[] = {x_92860, y_92861, w_92862, h4_92863, Value(0.8)}; call(G.box6_4164, undefined, t211895, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t211893, NM(203), SITE(137425), t211894, uint32_t(4)); }); });
{ double i_92866 = 1.0;
for (; less(Value(i_92866), n3_92864, 2); (i_92866 = (i_92866 + 1.0))) {
(void)({ const Value t211897 = P15_92859; ({ const Value t211898[] = {glue({TX(260), add(x_92860, Value(0.6)), TX(1), ({ const Value t211899[] = {add(y_92861, Value(({ double t211900 = (num(h4_92863) * i_92866); (t211900 / num(add(n3_92864, Value(1.0)))); })))}; call(G.R_4155, undefined, t211899, uint32_t(1)); }), TX(2590), Value((num(w_92862) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t211897, NM(203), SITE(137426), t211898, uint32_t(4)); }); });
} }
{ double i_92867 = 1.0;
for (; less(Value(i_92867), m3_92865, 2); (i_92867 = (i_92867 + 1.0))) {
(void)({ const Value t211902 = P15_92859; ({ const Value t211903[] = {glue({TX(260), ({ const Value t211904[] = {add(x_92860, Value(({ double t211905 = (num(w_92862) * i_92867); (t211905 / num(add(m3_92865, Value(1.0)))); })))}; call(G.R_4155, undefined, t211904, uint32_t(1)); }), TX(1), add(y_92861, Value(0.6)), TX(2591), Value((num(h4_92863) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t211902, NM(203), SITE(137427), t211903, uint32_t(4)); }); });
} }
return undefined;
}
// rear 129708
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93476 = c[0]; 
Value D10_93477 = ({ const Value t217480[] = {G.B21_4226}; call(G.sym_4210, undefined, t217480, uint32_t(1)); });
(void)({ const Value t217481 = P15_93476; ({ const Value t217482[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t217481, NM(582), SITE(139356), t217482, uint32_t(3)); }); });
(void)({ const Value t217483[] = {P15_93476, Value(128.0), Value(13.0), Value(30.0)}; call(G.under9_4216, undefined, t217483, uint32_t(4)); });
(void)({ const Value t217484 = P15_93476; ({ const Value t217485[] = {D10_93477}; invoke(t217484, NM(201), SITE(139357), t217485, uint32_t(1)); }); });
(void)({ const Value t217486[] = {P15_93476, D10_93477, Value(89.8), Value(23.0), Value(144.2)}; call(G.round12_4214, undefined, t217486, uint32_t(5)); });
(void)({ const Value t217487[] = {P15_93476, D10_93477, Value(54.0), Value(62.0), Value(68.0), TX(1456), Value(0.5)}; call(G.band6_4215, undefined, t217487, uint32_t(7)); });
(void)({ const Value t217488[] = {P15_93476, D10_93477, Value(33.0), Value(45.0), Value(57.0), TX(1517), Value(0.3)}; call(G.band6_4215, undefined, t217488, uint32_t(7)); });
Value W9_93478 = TX(11316);
(void)({ const Value t217489[] = {P15_93476, W9_93478, TX(11317), Value(103.0), Value(132.0), listed({listed({Value(33.0), Value(109.0), Value(22.0), Value(12.0)}), listed({Value(33.0), Value(121.0), Value(21.0), Value(11.0)})})}; call(G.pane6_4217, undefined, t217489, uint32_t(6)); });
(void)({ const Value t217490 = P15_93476; ({ const Value t217491[] = {W9_93478, Value(0.45), TX(2589), Value(0.7)}; invoke(t217490, NM(203), SITE(139358), t217491, uint32_t(4)); }); });
Value S37_93479 = TX(11318);
(void)({ const Value t217492 = P15_93476; ({ const Value t217493[] = {S37_93479}; invoke(t217492, NM(201), SITE(139359), t217493, uint32_t(1)); }); });
(void)({ const Value t217494 = P15_93476; ({ const Value t217495[] = {S37_93479, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.4), TX(1517), Value(0.2)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t217494, NM(265), SITE(139360), t217495, uint32_t(4)); }); });
(void)({ const Value t217496 = P15_93476; ({ const Value t217497[] = {TX(11319), Value(0.5), TX(2589), Value(0.8)}; invoke(t217496, NM(203), SITE(139361), t217497, uint32_t(4)); }); });
(void)({ const Value t217498 = P15_93476; ({ const Value t217499[] = {TX(1522), TX(11320), TX(9000)}; invoke(t217498, NM(286), SITE(139362), t217499, uint32_t(3)); }); });
(void)({ const Value t217500 = P15_93476; ({ const Value t217501[] = {({ const Value t217502[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_4212, undefined, t217502, uint32_t(4)); }), TX(242)}; invoke(t217500, NM(201), SITE(139363), t217501, uint32_t(2)); }); });
(void)({ const Value t217503 = P15_93476; ({ const Value t217504[] = {TX(11321), Value(1.2), TX(242), Value(1.0)}; invoke(t217503, NM(203), SITE(139364), t217504, uint32_t(4)); }); });
(void)({ const Value t217505 = P15_93476; ({ const Value t217506[] = {TX(11322), Value(0.8), TX(242), Value(1.0)}; invoke(t217505, NM(203), SITE(139365), t217506, uint32_t(4)); }); });
(void)({ const Value t217507 = P15_93476; ({ const Value t217508[] = {TX(11323), TX(2594)}; invoke(t217507, NM(201), SITE(139366), t217508, uint32_t(2)); }); });
(void)({ const Value t217509 = P15_93476; ({ const Value t217510[] = {TX(11324), Value(0.55), TX(2589), Value(0.85)}; invoke(t217509, NM(569), SITE(139367), t217510, uint32_t(4)); }); });
(void)({ const Value t217511 = P15_93476; ({ const Value t217512[] = {TX(11325), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t217511, NM(1869), SITE(139368), t217512, uint32_t(4)); }); });
(void)({ const Value t217513 = P15_93476; ({ const Value t217514[] = {TX(11326), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t217513, NM(1869), SITE(139369), t217514, uint32_t(4)); }); });
(void)({ const Value t217515 = P15_93476; ({ const Value t217516[] = {({ const Value t217517[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_4212, undefined, t217517, uint32_t(3)); }), TX(2616)}; invoke(t217515, NM(201), SITE(139370), t217516, uint32_t(2)); }); });
(void)({ const Value t217518 = P15_93476; ({ const Value t217519[] = {({ const Value t217520[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_4212, undefined, t217520, uint32_t(3)); }), TX(242)}; invoke(t217518, NM(201), SITE(139371), t217519, uint32_t(2)); }); });
(void)({ const Value t217521 = P15_93476; ({ const Value t217522[] = {({ const Value t217523[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_4212, undefined, t217523, uint32_t(3)); }), Value(0.7), TX(2632), Value(0.9)}; invoke(t217521, NM(203), SITE(139372), t217522, uint32_t(4)); }); });
Value L3_93480 = TX(11327);
(void)({ const Value t217524 = P15_93476; ({ const Value t217525[] = {L3_93480, TX(242)}; invoke(t217524, NM(126), SITE(139373), t217525, uint32_t(2)); }); });
(void)({ const Value t217526 = P15_93476; ({ const Value t217527[] = {TX(47), TX(11328), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t217526, NM(286), SITE(139374), t217527, uint32_t(3)); }); });
(void)({ const Value t217528 = P15_93476; ({ const Value t217529[] = {TX(11329), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t217528, NM(126), SITE(139375), t217529, uint32_t(2)); }); });
(void)({ const Value t217530 = P15_93476; ({ const Value t217531[] = {TX(11330), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t217530, NM(126), SITE(139376), t217531, uint32_t(2)); }); });
(void)({ const Value t217532 = P15_93476; ({ const Value t217533[] = {TX(1946), TX(11331), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t217532, NM(286), SITE(139377), t217533, uint32_t(3)); }); });
(void)({ const Value t217534 = P15_93476; ({ const Value t217535[] = {TX(2608), TX(11332), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t217534, NM(286), SITE(139378), t217535, uint32_t(3)); }); });
(void)({ const Value t217536 = P15_93476; ({ const Value t217537[] = {TX(11333), Value(0.7), TX(242), Value(1.0)}; invoke(t217536, NM(569), SITE(139379), t217537, uint32_t(4)); }); });
(void)({ const Value t217538 = P15_93476; ({ const Value t217539[] = {L3_93480, Value(0.45), TX(2589), Value(0.8)}; invoke(t217538, NM(569), SITE(139380), t217539, uint32_t(4)); }); });
(void)({ const Value t217540 = P15_93476; ({ const Value t217541[] = {TX(11334), Value(0.4), TX(2589), Value(0.45)}; invoke(t217540, NM(569), SITE(139381), t217541, uint32_t(4)); }); });
Value N8_93481 = TX(11335);
(void)({ const Value t217542 = P15_93476; ({ const Value t217543[] = {N8_93481, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(1517), Value(0.15)}), listed({Value(0.7), TX(1517), Value(0.45)}), listed({Value(1.0), TX(1857), Value(0.6)})})}; invoke(t217542, NM(265), SITE(139382), t217543, uint32_t(4)); }); });
(void)({ const Value t217544 = P15_93476; ({ const Value t217545[] = {({ const Value t217546[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box7_4213, undefined, t217546, uint32_t(5)); }), TX(242)}; invoke(t217544, NM(201), SITE(139383), t217545, uint32_t(2)); }); });
(void)({ const Value t217547 = P15_93476; ({ const Value t217548[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t217547, NM(614), SITE(139384), t217548, uint32_t(4)); }); });
(void)({ const Value t217549 = P15_93476; ({ const Value t217550[] = {TX(192), TX(11336), TX(9000)}; invoke(t217549, NM(286), SITE(139385), t217550, uint32_t(3)); }); });
Value U2_93482 = TX(11337);
(void)({ const Value t217551 = P15_93476; ({ const Value t217552[] = {U2_93482, TX(2594)}; invoke(t217551, NM(201), SITE(139386), t217552, uint32_t(2)); }); });
(void)({ const Value t217553 = P15_93476; ({ const Value t217554[] = {U2_93482, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.7), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t217553, NM(265), SITE(139387), t217554, uint32_t(4)); }); });
(void)({ const Value t217555 = P15_93476; ({ const Value t217556[] = {TX(11338), TX(242)}; invoke(t217555, NM(201), SITE(139388), t217556, uint32_t(2)); }); });
{ double x_93483 = (-40.0);
for (; (x_93483 <= 40.0); (void)(x_93483 = (x_93483 + 4.0))) {
(void)({ const Value t217558 = P15_93476; ({ const Value t217559[] = {glue({TX(260), Value(x_93483), TX(11339)}), Value(0.4), TX(2616), Value(0.5)}; invoke(t217558, NM(203), SITE(139389), t217559, uint32_t(4)); }); });
} }
(void)({ const Value t217560 = P15_93476; ({ const Value t217561[] = {U2_93482, Value(0.4), TX(2589), Value(0.6)}; invoke(t217560, NM(203), SITE(139390), t217561, uint32_t(4)); }); });
(void)({ const Value t217562 = P15_93476; ({ const Value t217563[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t217562, NM(786), SITE(139391), t217563, uint32_t(3)); }); });
(void)({ const Value t217564 = P15_93476; ({ const Value t217565[] = {({ const Value t217566[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_4212, undefined, t217566, uint32_t(3)); }), Value(0.8), TX(1523), Value(0.9)}; invoke(t217564, NM(569), SITE(139392), t217565, uint32_t(4)); }); });
return undefined;
}
// draw 136352
Value w16142(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95357 = c[0]; Value L3_95358 = c[1]; Value X_95359 = c[2]; 
const Value t229387 = listOf(({ const Value t229386[] = {P15_95357, L3_95358, X_95359, made(SHAPE(2152), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_4333, undefined, t229386, uint32_t(4)); })); Value x_95360 = element(t229387, 0.0); Value y_95361 = element(t229387, 1.0);
(void)({ const Value t229388[] = {P15_95357, ({ const Value t229389[] = {Value((num(x_95360) * 0.72)), Value(0.0), Value((num(x_95360) * 0.34)), Value((num(y_95361) - 5.0)), Value(6.0)}; call(G.between4_4344, undefined, t229389, uint32_t(5)); }), Value(0.0), y_95361, Value(0.12)}; call(G.raise_4336, undefined, t229388, uint32_t(5)); });
(void)({ const Value t229390[] = {P15_95357, ({ const Value t229391[] = {Value((num(x_95360) * 0.72)), Value(0.0), Value((num(x_95360) * 0.34)), Value((num(y_95361) - 5.0)), Value(6.0)}; call(G.two7_4342, undefined, t229391, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_4335, undefined, t229390, uint32_t(4)); });
return undefined;
}
// hex7 136647
Value w16175(const Call& c) { (void)c;     Value s2_95533 = c[0]; 
return ({ const Value t229773 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t229774[] = {Value(function(w16176, "", 1, {s2_95533}, 2))}; invoke(t229773, NM(16), SITE(143808), t229774, uint32_t(1)); }); });
}
// cross4 136658
Value w16183(const Call& c) { (void)c;     Value a2_95549 = c[0]; Value b_95550 = c[1]; 
return listed({Value(({ double t229798 = ({ Value t229796 = element(a2_95549, 1.0); (num(t229796) * num(element(b_95550, 2.0))); }); (t229798 - ({ Value t229797 = element(a2_95549, 2.0); (num(t229797) * num(element(b_95550, 1.0))); })); })), Value(({ double t229801 = ({ Value t229799 = element(a2_95549, 2.0); (num(t229799) * num(element(b_95550, 0.0))); }); (t229801 - ({ Value t229800 = element(a2_95549, 0.0); (num(t229800) * num(element(b_95550, 2.0))); })); })), Value(({ double t229804 = ({ Value t229802 = element(a2_95549, 0.0); (num(t229802) * num(element(b_95550, 1.0))); }); (t229804 - ({ Value t229803 = element(a2_95549, 1.0); (num(t229803) * num(element(b_95550, 0.0))); })); }))});
}
// throws 137628
Value w16322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_96044 = c[0]; Value far7_96045 = c[1]; 
const Value t230978 = self; needObject(t230978); Value gl_96046 = get(t230978, NM(338), SITE(144881)); Value S37_96047 = ({ const Value t230980 = self; Value t230979 = get(t230980, NM(78), SITE(144882)); if (!truthy(t230979)) { t230979 = ({ const Value t230981[] = {Value(54.0)}; construct(global(NM(539), SITE(144884)), t230981, uint32_t(1)); }); set(t230980, NM(78), t230979, SITE(144883)); } t230979; });
if (truthy(get(self, NM(964), SITE(144885)))) {
for (Walk t230982(get(self, NM(964), SITE(144886))); t230982.next();) { Value q2_96048 = t230982.now();
{
if ((!truthy(get(q2_96048, NM(152), SITE(144887))) || less(get(q2_96048, NM(362), SITE(144888)), far7_96045, 1))) {
continue;
}
double W9_96049 = ({ Value t230983 = get(get(q2_96048, NM(152), SITE(144889)), NM(4), SITE(144890)); (num(t230983) / num(get(q2_96048, NM(1334), SITE(144891)))); });
double j_96050 = 0.0;
for (Walk t230984(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t230984.next();) { const Value t230985 = listOf(t230984.now()); Value u_96051 = element(t230985, 0.0); Value v_96052 = element(t230985, 1.0);
{
(void)({ double t230989 = ({ const double t230987 = j_96050; j_96050 = (t230987 + 1.0); t230987; }); ({ const double t230988 = ({ Value t230986 = get(q2_96048, NM(7), SITE(144892)); (num(t230986) - num(element(eye4_96044, 0.0))); }); put(S37_96047, Value(t230989), Value(t230988)); t230988; }); });
(void)({ double t230993 = ({ const double t230991 = j_96050; j_96050 = (t230991 + 1.0); t230991; }); ({ const double t230992 = ({ Value t230990 = get(q2_96048, NM(8), SITE(144893)); (num(t230990) - num(element(eye4_96044, 1.0))); }); put(S37_96047, Value(t230993), Value(t230992)); t230992; }); });
(void)({ double t230997 = ({ const double t230995 = j_96050; j_96050 = (t230995 + 1.0); t230995; }); ({ const double t230996 = ({ Value t230994 = get(q2_96048, NM(4), SITE(144894)); (num(t230994) - num(element(eye4_96044, 2.0))); }); put(S37_96047, Value(t230997), Value(t230996)); t230996; }); });
(void)({ const Value t230999 = u_96051; put(S37_96047, Value(({ const double t230998 = j_96050; j_96050 = (t230998 + 1.0); t230998; })), t230999); t230999; });
(void)({ double t231002 = ({ const double t231000 = j_96050; j_96050 = (t231000 + 1.0); t231000; }); ({ const double t231001 = (truthy(v_96052) ? (1.0 - (num(get(q2_96048, NM(3358), SITE(144895))) / W9_96049)) : 0.0); put(S37_96047, Value(t231002), Value(t231001)); t231001; }); });
(void)({ double t231005 = ({ const double t231003 = j_96050; j_96050 = (t231003 + 1.0); t231003; }); ({ const double t231004 = ((num(u_96051) - 0.5) * W9_96049); put(S37_96047, Value(t231005), Value(t231004)); t231004; }); });
(void)({ double t231008 = ({ const double t231006 = j_96050; j_96050 = (t231006 + 1.0); t231006; }); ({ const double t231007 = (truthy(v_96052) ? 0.0 : (W9_96049 - num(get(q2_96048, NM(3358), SITE(144896))))); put(S37_96047, Value(t231008), Value(t231007)); t231007; }); });
(void)({ const double t231010 = 0.0; put(S37_96047, Value(({ const double t231009 = j_96050; j_96050 = (t231009 + 1.0); t231009; })), Value(t231010)); t231010; });
(void)({ const double t231012 = 0.0; put(S37_96047, Value(({ const double t231011 = j_96050; j_96050 = (t231011 + 1.0); t231011; })), Value(t231012)); t231012; });
}
}
(void)({ const Value t231013 = gl_96046; ({ const Value t231014[] = {TX(405), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231013, NM(199), SITE(144897), t231014, uint32_t(2)); }); });
(void)({ const Value t231015 = gl_96046; ({ const Value t231016[] = {get(q2_96048, NM(152), SITE(144898))}; invoke(t231015, NM(959), SITE(144899), t231016, uint32_t(1)); }); });
(void)({ const Value t231017 = gl_96046; ({ const Value t231018[] = {TX(1455), S37_96047, Value(54.0)}; invoke(t231017, NM(832), SITE(144900), t231018, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 137710
Value w16332(const Call& c) { (void)c;     Value h4_96097 = c[0]; 
return listed({h4_96097, Value(true)});
}
// constructor 138113
Value w16376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96427 = c[0]; 
(void)({ const Value t231720 = gl_96427; set(self, NM(338), t231720, SITE(145423)); t231720; });
(void)({ const Value t231721 = null; set(self, NM(152), t231721, SITE(145424)); t231721; });
(void)({ const Value t231722 = TX(2); set(self, NM(213), t231722, SITE(145425)); t231722; });
(void)({ const double t231723 = 0.0; set(self, NM(145), Value(t231723), SITE(145426)); t231723; });
(void)({ const double t231724 = 0.0; set(self, NM(1938), Value(t231724), SITE(145427)); t231724; });
(void)({ const Value t231726 = ({ const Value t231725[] = {Value((30.0 * G.MOST14_4413))}; construct(global(NM(539), SITE(145428)), t231725, uint32_t(1)); }); set(self, NM(247), t231726, SITE(145429)); t231726; });
(void)({ const Value t231727 = null; set(self, NM(159), t231727, SITE(145430)); t231727; });
return self;
}
// function 140301
Value w16531(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_97322 = c.fn->held_()[0]; const Value s2_97326 = c.fn->held_()[1]; const Value time_97331 = c.fn->held_()[2];   
return ({ const Value t234793 = get(self, NM(350), SITE(148151)); ({ const Value t234794[] = {st4_97322, s2_97326, time_97331}; invoke(t234793, NM(2123), SITE(148152), t234794, uint32_t(3)); }); });
}
// function 140361
Value w16538(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_97357 = c.fn->held_()[0]; const Value L3_97358 = c.fn->held_()[1];   
return ({ const Value t234805 = get(self, NM(1020), SITE(148162)); ({ const Value t234806[] = {self, K_97357, L3_97358}; invoke(t234805, NM(1021), SITE(148163), t234806, uint32_t(3)); }); });
}
// lamps_ 140838
Value w16584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97714 = c[0]; Value s2_97715 = c[1]; Value st4_97716 = c[2]; Value dt_97717 = c[3]; const Value t235455 = c[4]; needObject(t235455); Value me_97718 = get(t235455, NM(886), SITE(148722)); Value side7_97719 = get(t235455, NM(114), SITE(148723)); Value gr_97720 = get(t235455, NM(1717), SITE(148724)); 
Value e_97721 = get(self, NM(846), SITE(148725)); Value own9_97722 = get(get(self, NM(1020), SITE(148726)), NM(886), SITE(148727)); Value all6_97723 = get(get(self, NM(1020), SITE(148728)), NM(203), SITE(148729));
const Value t235463 = listOf((truthy(own9_97722) ? f16588(own9_97722, e_97721) : listed({listed({Value(({ Value t235458 = ({ Value t235457 = ({ Value t235456 = get(me_97718, NM(7), SITE(148730)); add(t235456, Value((std::sin(num(get(me_97718, NM(125), SITE(148731)))) * 2.1))); }); add(t235457, Value((std::cos(num(get(me_97718, NM(125), SITE(148732)))) * num(side7_97719)))); }); (num(t235458) - num(element(e_97721, 0.0))); })), Value(({ Value t235459 = add(get(me_97718, NM(8), SITE(148733)), Value(0.66)); (num(t235459) - num(element(e_97721, 1.0))); })), Value(({ double t235462 = ({ double t235461 = ({ Value t235460 = get(me_97718, NM(138), SITE(148734)); (num(t235460) - (std::cos(num(get(me_97718, NM(125), SITE(148735)))) * 2.1)); }); (t235461 + (std::sin(num(get(me_97718, NM(125), SITE(148736)))) * num(side7_97719))); }); (t235462 - num(element(e_97721, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_97718, NM(125), SITE(148737))))), gr_97720, Value((-std::cos(num(get(me_97718, NM(125), SITE(148738))))))})}))); Value at15_97726 = element(t235463, 0.0); Value to_97727 = element(t235463, 1.0); Value out10_97728 = made(SHAPE(2242), {({ const Value t235464 = at15_97726; ({ const Value t235465[] = {Value(0.0), Value(3.0)}; invoke(t235464, NM(231), SITE(148739), t235465, uint32_t(2)); }); }), to_97727, listed({get(K_97714, NM(1347), SITE(148740)), Value(({ Value t235468 = get(K_97714, NM(1407), SITE(148741)); Jmax(num(t235468), num(({ const Value t235466 = self; ({ const Value t235467[] = {K_97714, st4_97716, dt_97717, all6_97723}; invoke(t235466, NM(1844), SITE(148742), t235467, uint32_t(4)); }); }))); })), Value(({ double t235475 = (0.9 * num(get(K_97714, NM(1364), SITE(148743)))); (t235475 * ({ double t235474 = (truthy(({ Value t235470; t235470 = ({ const Value t235471 = get(get(self, NM(4), SITE(148744)), NM(1810), SITE(148745)); if (t235471.none()) goto L235469; get(t235471, NM(67), SITE(148746)); }); L235469: t235470; })) ? 0.5 : 1.0); Jmin(t235474, (1.0 - (0.5 * num(({ const Value t235472[] = {({ const Value t235473 = get(get(K_97714, NM(150), SITE(148747)), NM(887), SITE(148748)); truthy(t235473) ? t235473 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_258, undefined, t235472, uint32_t(3)); }))))); })); })), element(at15_97726, 3.0)}), Value(0.0), ({ const Value t235477 = self; Value t235476 = get(t235477, NM(3468), SITE(148749)); if (!truthy(t235476)) { t235476 = ({ const Value t235478[] = {Value(16.0)}; construct(global(NM(539), SITE(148751)), t235478, uint32_t(1)); }); set(t235477, NM(3468), t235476, SITE(148750)); } t235476; }), ({ const Value t235480 = self; Value t235479 = get(t235480, NM(2443), SITE(148752)); if (!truthy(t235479)) { t235479 = ({ const Value t235481[] = {Value(16.0)}; construct(global(NM(539), SITE(148754)), t235481, uint32_t(1)); }); set(t235480, NM(2443), t235479, SITE(148753)); } t235479; })});
(void)({ const Value t235483 = listed({get(out10_97728, NM(3463), SITE(148755)), to_97727, ({ const Value t235482[] = {get(K_97714, NM(1347), SITE(148756))}; call(G.clamp4_255, undefined, t235482, uint32_t(1)); })}); set(self, NM(3469), t235483, SITE(148757)); t235483; });
Value near13_97729 = Value(array());
for (Walk t235484(all6_97723); t235484.next();) { Value q2_97740 = t235484.now();
if (truthy(({ const Value t235487 = ({ const Value t235486 = ({ const bool t235485 = equal(get(q2_97740, NM(145), SITE(148758)), Value(0.0)); !t235485 ? Value(t235485) : get(q2_97740, NM(142), SITE(148759)); }); !truthy(t235486) ? t235486 : Value(less(get(q2_97740, NM(247), SITE(148760)), Value(260.0), 0)); }); !truthy(t235487) ? t235487 : get(get(self, NM(1020), SITE(148761)), NM(276), SITE(148762)); }))) {
{
Value lit7_97741 = ({ const Value t235488 = get(self, NM(1020), SITE(148763)); ({ const Value t235489[] = {get(q2_97740, NM(142), SITE(148764)), self, K_97714, get(K_97714, NM(191), SITE(148765))}; invoke(t235488, NM(276), SITE(148766), t235489, uint32_t(4)); }); });
if ((less(lit7_97741, Value(0.05), 1) || less(get(get(q2_97740, NM(142), SITE(148767)), NM(3470), SITE(148768)), Value(0.02), 1))) {
(void)({ const Value t235490 = near13_97729; ({ const Value t235491[] = {listed({Value(({ double t235492 = std::fabs((num(get(q2_97740, NM(247), SITE(148769))) - 12.0)); (t235492 + (less(get(get(q2_97740, NM(142), SITE(148770)), NM(144), SITE(148771)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_97740, lit7_97741})}; invoke(t235490, NM(2), SITE(148772), t235491, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t235493 = near13_97729; ({ const Value t235494[] = {Value(function(w16589, "", 2, {}, 2))}; invoke(t235493, NM(68), SITE(148773), t235494, uint32_t(1)); }); });
double n3_97730 = 0.0;
double go4_97731 = Jmin(1.0, (num(dt_97717) * 4.0));
(void)({ const Value t235495 = near13_97729; ({ const Value t235496[] = {Value(function(w16590, "", 2, {st4_97716, Value(go4_97731)}, 2))}; invoke(t235495, NM(21), SITE(148774), t235496, uint32_t(1)); }); });
(void)({ const Value t235497 = near13_97729; ({ const Value t235498[] = {Value(function(w16591, "", 2, {}, 2))}; invoke(t235497, NM(68), SITE(148775), t235498, uint32_t(1)); }); });
for (Walk t235499(({ const Value t235501 = near13_97729; ({ const Value t235502[] = {Value(0.0), Value(4.0)}; invoke(t235501, NM(231), SITE(148776), t235502, uint32_t(2)); }); })); t235499.next();) { const Value t235500 = listOf(t235499.now()); Value q2_97749 = element(t235500, 1.0);
{
if (less(get(get(q2_97749, NM(142), SITE(148777)), NM(3470), SITE(148778)), Value(0.02), 0)) {
continue;
}
const Value t235503 = listOf(f16588(q2_97749, e_97721)); Value a2_97750 = element(t235503, 0.0); Value t_97751 = element(t235503, 1.0);
(void)({ const Value t235504 = element(out10_97728, TX(13639)); ({ const Value t235505[] = {a2_97750, Value((n3_97730 * 4.0))}; invoke(t235504, NM(199), SITE(148779), t235505, uint32_t(2)); }); });
(void)({ const Value t235506 = element(out10_97728, TX(13640)); ({ const Value t235507[] = {({ Arr* t235508 = array(2); spread(t235508, t_97751); t235508->push(get(get(q2_97749, NM(142), SITE(148780)), NM(3470), SITE(148781))); Value{t235508}; }), Value((n3_97730 * 4.0))}; invoke(t235506, NM(199), SITE(148782), t235507, uint32_t(2)); }); });
(n3_97730 = (n3_97730 + 1.0));
}
}
(void)({ const double t235509 = n3_97730; set(out10_97728, NM(3465), Value(t235509), SITE(148783)); t235509; });
return out10_97728;
}
// sh3 141121
Value w16638(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_98019 = c[0]; Value b_98020 = c[1]; 
return ({ const Value t236024[] = {({ Arr* t236025 = array(2); spread(t236025, ({ const Value t236026 = a2_98019; ({ const Value t236027[] = {Value(function(w16639, "", 2, {a2_98019, self}, 2))}; invoke(t236026, NM(16), SITE(149061), t236027, uint32_t(1)); }); })); spread(t236025, ({ const Value t236030 = ({ const Value t236029 = ({ Arr* t236028 = array(1); spread(t236028, b_98020); Value{t236028}; }); invoke(t236029, NM(221), SITE(149062), nullptr, uint32_t(0)); }); ({ const Value t236031[] = {Value(function(w16640, "", 2, {b_98020, self}, 2))}; invoke(t236030, NM(16), SITE(149063), t236031, uint32_t(1)); }); })); Value{t236025}; }), Value(true)}; call(G.curve4_4534, undefined, t236024, uint32_t(2)); });
}
// post 141151
Value w16644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_98039 = c[0]; Value u1_98040 = c[1]; Value v_98041 = c[2]; Value t236057 = c[3]; if (t236057.undef()) t236057 = Value(1.6); Value w_98042 = t236057; Value t236058 = c[4]; if (t236058.undef()) t236058 = TX(242); Value col_98043 = t236058; 
Value a2_98044 = ({ const Value t236059 = self; ({ const Value t236060[] = {u0_98039}; invoke(t236059, NM(13), SITE(149094), t236060, uint32_t(1)); }); }); const Value t236061 = listOf(get(get(self, NM(595), SITE(149095)), NM(208), SITE(149096))); Value vf_98045 = element(t236061, 1.0); Value vt_98046 = element(get(get(self, NM(595), SITE(149097)), NM(13), SITE(149098)), 1.0); Value fr_98047 = (truthy(get(get(self, NM(595), SITE(149101)), NM(297), SITE(149102))) ? element(get(get(self, NM(595), SITE(149099)), NM(297), SITE(149100)), 0.0) : Value(0.0));
double o_98048 = ({ double t236062 = (num(w_98042) * 0.5); (t236062 / num(get(self, NM(78), SITE(149103)))); }); double W9_98049 = (std::fabs(o_98048) + 0.3);
Value u_98050 = u1_98040; Value y_98051 = v_98041;
{ double i_98054 = 1.0;
for (; (i_98054 <= 240.0); (i_98054 = (i_98054 + 1.0))) {
{
Value n3_98055 = ({ const Value t236064[] = {a2_98044, v_98041, Value((i_98054 / 40.0))}; call(G.mix11_4532, undefined, t236064, uint32_t(3)); }); Value x_98056 = ({ const Value t236065[] = {u0_98039, u1_98040, Value((i_98054 / 40.0))}; call(G.mix11_4532, undefined, t236065, uint32_t(3)); });
(void)(u_98050 = x_98056);
(void)(y_98051 = n3_98055);
if ((({ Value t236069 = add(element(({ const Value t236066 = self; ({ const Value t236067[] = {Value(({ double t236068 = (num(n3_98055) - num(vf_98045)); (t236068 / (num(vt_98046) - num(vf_98045))); })), Value(1.0)}; invoke(t236066, NM(897), SITE(149104), t236067, uint32_t(2)); }); }), 0.0), fr_98047); less(t236069, add(x_98056, Value(W9_98049)), 3); }) || less(n3_98055, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_98051) - num(a2_98044)) < 6.0)) {
return undefined;
}
Value b_98052 = add(({ const Value t236070 = self; ({ const Value t236071[] = {Value((num(u0_98039) - o_98048))}; invoke(t236070, NM(13), SITE(149105), t236071, uint32_t(1)); }); }), Value(0.1)); Value d_98053 = add(({ const Value t236072 = self; ({ const Value t236073[] = {add(u0_98039, Value(o_98048))}; invoke(t236072, NM(13), SITE(149106), t236073, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t236074 = get(self, NM(677), SITE(149107)); ({ const Value t236075[] = {({ const Value t236076 = self; ({ const Value t236077[] = {listed({listed({Value((num(u0_98039) - o_98048)), b_98052, Value(true)}), listed({Value((num(u_98050) - o_98048)), y_98051, Value(true)}), listed({add(u_98050, Value(o_98048)), y_98051, Value(true)}), listed({add(u0_98039, Value(o_98048)), d_98053, Value(true)})})}; invoke(t236076, NM(253), SITE(149108), t236077, uint32_t(1)); }); }), col_98043}; invoke(t236074, NM(201), SITE(149109), t236075, uint32_t(2)); }); });
(void)({ const Value t236078 = get(self, NM(677), SITE(149110)); ({ const Value t236079[] = {({ const Value t236080 = self; ({ const Value t236081[] = {listed({listed({Value((num(u0_98039) - (o_98048 * 0.5))), add(b_98052, Value(0.2))}), listed({Value((num(u_98050) - (o_98048 * 0.5))), y_98051})}), Value(false)}; invoke(t236080, NM(253), SITE(149111), t236081, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t236078, NM(203), SITE(149112), t236079, uint32_t(4)); }); });
return undefined;
}
// function 142851
Value w16768(const Call& c) { (void)c;   const Value v_98454 = c.fn->held_()[0]; const Value L3_98453 = c.fn->held_()[1];  Value n3_98456 = c[0]; Value i_98457 = c[1]; 
return Value(({ double t238114 = (num(n3_98456) * 0.8); (t238114 + ({ Value t238113 = element(v_98454, i_98457); (num(t238113) * (0.035 + (0.05 * num(({ const Value t238112 = get(L3_98453, NM(223), SITE(150133)); truthy(t238112) ? t238112 : Value(0.0); }))))); })); }));
}
// all6 143212
Value f16799(Value f3_98663, Value x_98648, Value D10_98651, Value cx_98653, Value k_98652, Value cy_98654) { Globals& G = *now_; 
(void)({ const Value t238800 = x_98648; invoke(t238800, NM(179), SITE(150818), nullptr, uint32_t(0)); });
{ double i_98664 = 0.0;
for (; ({ double t238802 = i_98664; (t238802 < (G.N6_4582 * 6.0)); }); (void)(i_98664 = (i_98664 + 6.0))) {
{
Value r_98665 = element(D10_98651, (i_98664 + 2.0));
if (less(r_98665, Value(0.0), 1)) {
(void)({ const Value t238803[] = {add(cx_98653, Value((num(element(D10_98651, i_98664)) * num(k_98652)))), Value((num(cy_98654) - (num(element(D10_98651, (i_98664 + 1.0))) * num(k_98652)))), Value((num(r_98665) * num(k_98652))), Value(({ double t238804 = (num(r_98665) * num(k_98652)); (t238804 * (1.05 + std::fabs(num(element(D10_98651, (i_98664 + 5.0)))))); })), element(D10_98651, (i_98664 + 5.0))}; call(f3_98663, undefined, t238803, uint32_t(5)); });
}
}
} }
return undefined;
}
// function 143219
Value w16800(const Call& c) { Globals& G = *now_; (void)c;   const Value x_98648 = c.fn->held_()[0];  Value a2_98666 = c[0]; Value b_98667 = c[1]; Value r_98668 = c[2]; Value s2_98669 = c[3]; 
(void)({ const Value t238805 = x_98648; ({ const Value t238806[] = {add(a2_98666, r_98668), b_98667}; invoke(t238805, NM(186), SITE(150819), t238806, uint32_t(2)); }); });
(void)({ const Value t238807 = x_98648; ({ const Value t238808[] = {a2_98666, b_98667, r_98668, s2_98669, Value(0.0), Value(0.0), Value(G.TAU61_4587)}; invoke(t238807, NM(180), SITE(150820), t238808, uint32_t(7)); }); });
return undefined;
}
// X 143240
Value f16804(Value d_98689, Value cx_98653, Value fx2_98679, double w_98686, Value dir_98683, Value k_98652) { 
return add(cx_98653, Value((num(add(fx2_98679, Value(((std::cos(w_98686) * num(d_98689)) * num(dir_98683))))) * num(k_98652))));
}
// hit 144716
Value w16914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_99120 = c[0]; 
if (truthy(({ const Value t239874 = get(self, NM(76), SITE(151588)); !truthy(t239874) ? t239874 : Value((std::fabs(({ Value t239873 = get(self, NM(76), SITE(151589)); (num(t239873) - num(get(self, NM(575), SITE(151590)))); })) < 6.0)); }))) {
(void)({ const Value t239875 = get(self, NM(76), SITE(151591)); set(self, NM(575), t239875, SITE(151592)); t239875; });
}
bool bike2_99121 = equal(get(self, NM(57), SITE(151593)), TX(1327));
(void)({ const Value t239878 = ({ Obj* t239876 = object(7); copyInto(t239876, ({ const Value t239877[] = {kmh_99120, get(self, NM(57), SITE(151594))}; call(G.blow_3847, undefined, t239877, uint32_t(2)); })); t239876->put(NM(2971), Value(0.0)); t239876->put(NM(136), listed({call(G.bi_3834, undefined, nullptr, uint32_t(0)), call(G.bi_3834, undefined, nullptr, uint32_t(0)), call(G.bi_3834, undefined, nullptr, uint32_t(0)), call(G.bi_3834, undefined, nullptr, uint32_t(0)), call(G.bi_3834, undefined, nullptr, uint32_t(0)), call(G.bi_3834, undefined, nullptr, uint32_t(0))})); t239876->put(NM(3026), Value(false)); t239876->put(NM(807), Value(false)); t239876->put(NM(108), Value((-1.0))); t239876->put(NM(895), Value((bike2_99121 || equal(get(self, NM(57), SITE(151595)), TX(3969))))); Value{t239876}; }); set(self, NM(2058), t239878, SITE(151596)); t239878; });
if (truthy(({ const bool t239879 = bike2_99121; !t239879 ? Value(t239879) : get(get(self, NM(2058), SITE(151597)), NM(2024), SITE(151598)); }))) {
(void)({ const Value t239880 = self; invoke(t239880, NM(3545), SITE(151599), nullptr, uint32_t(0)); });
}
return undefined;
}
// wants 145334
Value w16957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1376), SITE(152612));
}
// strip5 146742
Value w17045(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_100186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_100182 = c.fn->held_()[1]; const Value A3_100177 = c.fn->held_()[2]; const Value q2_100178 = c.fn->held_()[3]; const Value e_100183 = c.fn->held_()[4];  Value x02_100191 = c[0]; Value z0_100192 = c[1]; Value x12_100193 = c[2]; Value z1_100194 = c[3]; Value w_100195 = c[4]; Value c2_100196 = c[5]; Value a2_100197 = c[6]; 
if (({ Value t243204 = add(j_100186->v, Value(54.0)); less(t243204, lengthOf(l_100182, SITE(154456)), 1); })) {
return undefined;
}
double n3_100198 = ({ const double t243206 = ({ double t243205 = (num(x12_100193) - num(x02_100191)); Jhypot(t243205, (num(z1_100194) - num(z0_100192))); }); truthy(t243206) ? t243206 : 1.0; }); double ox_100199 = (((-(num(z1_100194) - num(z0_100192))) / n3_100198) * num(w_100195)); double oz_100200 = (((num(x12_100193) - num(x02_100191)) / n3_100198) * num(w_100195)); Value p_100201 = listed({({ const Value t243207 = self; ({ const Value t243208[] = {A3_100177, q2_100178, Value((num(x02_100191) - ox_100199)), Value((num(z0_100192) - oz_100200)), Value(0.022)}; invoke(t243207, NM(54), SITE(154457), t243208, uint32_t(5)); }); }), ({ const Value t243209 = self; ({ const Value t243210[] = {A3_100177, q2_100178, Value((num(x12_100193) - ox_100199)), Value((num(z1_100194) - oz_100200)), Value(0.022)}; invoke(t243209, NM(54), SITE(154458), t243210, uint32_t(5)); }); }), ({ const Value t243211 = self; ({ const Value t243212[] = {A3_100177, q2_100178, add(x12_100193, Value(ox_100199)), add(z1_100194, Value(oz_100200)), Value(0.022)}; invoke(t243211, NM(54), SITE(154459), t243212, uint32_t(5)); }); }), ({ const Value t243213 = self; ({ const Value t243214[] = {A3_100177, q2_100178, add(x02_100191, Value(ox_100199)), add(z0_100192, Value(oz_100200)), Value(0.022)}; invoke(t243213, NM(54), SITE(154460), t243214, uint32_t(5)); }); })});
for (Walk t243215(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t243215.next();) { const Value t243216 = listOf(t243215.now()); Value i_100202 = element(t243216, 0.0); Value v_100203 = element(t243216, 1.0);
{
(void)({ double t243220 = ({ const double t243218 = num(j_100186->v); j_100186->v = Value((t243218 + 1.0)); t243218; }); ({ const double t243219 = ({ Value t243217 = element(element(p_100201, i_100202), 0.0); (num(t243217) - num(element(e_100183, 0.0))); }); put(l_100182, Value(t243220), Value(t243219)); t243219; }); });
(void)({ double t243224 = ({ const double t243222 = num(j_100186->v); j_100186->v = Value((t243222 + 1.0)); t243222; }); ({ const double t243223 = ({ Value t243221 = element(element(p_100201, i_100202), 1.0); (num(t243221) - num(element(e_100183, 1.0))); }); put(l_100182, Value(t243224), Value(t243223)); t243223; }); });
(void)({ double t243228 = ({ const double t243226 = num(j_100186->v); j_100186->v = Value((t243226 + 1.0)); t243226; }); ({ const double t243227 = ({ Value t243225 = element(element(p_100201, i_100202), 2.0); (num(t243225) - num(element(e_100183, 2.0))); }); put(l_100182, Value(t243228), Value(t243227)); t243227; }); });
(void)({ const double t243230 = 0.0; put(l_100182, Value(({ const double t243229 = num(j_100186->v); j_100186->v = Value((t243229 + 1.0)); t243229; })), Value(t243230)); t243230; });
(void)({ const Value t243232 = v_100203; put(l_100182, Value(({ const double t243231 = num(j_100186->v); j_100186->v = Value((t243231 + 1.0)); t243231; })), t243232); t243232; });
(void)({ double t243235 = ({ const double t243233 = num(j_100186->v); j_100186->v = Value((t243233 + 1.0)); t243233; }); ({ const Value t243234 = element(c2_100196, 0.0); put(l_100182, Value(t243235), t243234); t243234; }); });
(void)({ double t243238 = ({ const double t243236 = num(j_100186->v); j_100186->v = Value((t243236 + 1.0)); t243236; }); ({ const Value t243237 = element(c2_100196, 1.0); put(l_100182, Value(t243238), t243237); t243237; }); });
(void)({ double t243241 = ({ const double t243239 = num(j_100186->v); j_100186->v = Value((t243239 + 1.0)); t243239; }); ({ const Value t243240 = element(c2_100196, 2.0); put(l_100182, Value(t243241), t243240); t243240; }); });
(void)({ const Value t243243 = a2_100197; put(l_100182, Value(({ const double t243242 = num(j_100186->v); j_100186->v = Value((t243242 + 1.0)); t243242; })), t243243); t243243; });
}
}
return undefined;
}
// level 147193
Value w17081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100436 = c[0]; Value box10_100437 = c[1]; Value q2_100438 = c[2]; 
if (!truthy(get(q2_100438, NM(1376), SITE(154872)))) {
return get(q2_100438, NM(302), SITE(154873));
}
if (({ Value t243675 = get(box10_100437, NM(202), SITE(154874)); less(t243675, Value((num(get(box10_100437, NM(4), SITE(154875))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_100439 = ({ const Value t243676 = get(q2_100438, NM(208), SITE(154876)); !t243676.none() ? t243676 : Value(6.0); }); Value C6_100440 = ({ const bool t243680 = equal(get(q2_100438, NM(1376), SITE(154877)), Value(2.0)); !t243680 ? Value(t243680) : ({ Value t243678; t243678 = ({ const Value t243679 = element(G.ENDS2_4348, i_100436); if (t243679.none()) goto L243677; get(t243679, NM(1486), SITE(154878)); }); L243677: t243678; }); }); Value D10_100441 = ({ Value t243682; t243682 = ({ const Value t243683 = C6_100440; if (t243683.none()) goto L243681; get(t243683, NM(2130), SITE(154879)); }); L243681: t243682; });
if (truthy(({ const Value t243684 = C6_100440; !truthy(t243684) ? t243684 : Value(!truthy(D10_100441)); }))) {
return ({ 0.0; undefined; });
}
double y_100442 = (truthy(C6_100440) ? ({ double t243692 = ({ double t243688 = (num(get(box10_100437, NM(202), SITE(154880))) - num(foot8_100439)); (t243688 - ({ double t243687 = ({ double t243685 = (num(element(D10_100441, 2.0)) * 1.16); (t243685 - num(element(D10_100441, 1.0))); }); (t243687 * num(({ const Value t243686[] = {box10_100437}; call(G.scaleOf_4706, undefined, t243686, uint32_t(1)); }))); })); }); Jmin(t243692, (-num(({ const Value t243689 = G.Cab_4579; ({ const Value t243690[] = {i_100436, box10_100437, ({ const Value t243691[] = {box10_100437}; call(G.scaleOf_4706, undefined, t243691, uint32_t(1)); }), made(SHAPE(2293), {Value(1.0), Value(function(w17082, "floor", 2, {foot8_100439, box10_100437}, 2))})}; invoke(t243689, NM(3611), SITE(154881), t243690, uint32_t(4)); }); })))); }) : ({ double t243693 = (num(get(box10_100437, NM(202), SITE(154882))) - num(foot8_100439)); (t243693 - (0.29 * num(get(box10_100437, NM(4), SITE(154883))))); }));
Value low9_100443 = ({ const Value t243694[] = {Value((y_100442 / num(get(box10_100437, NM(202), SITE(154884))))), Value((truthy(C6_100440) ? 0.26 : 0.4)), Value((truthy(C6_100440) ? 0.64 : ({ double t243698 = (truthy(({ const Value t243695[] = {i_100436}; call(G.lensOf_4595, undefined, t243695, uint32_t(1)); })) ? 0.5 : 0.62); (t243698 * (1.0 - ({ Value t243697 = ({ const Value t243696 = get(q2_100438, NM(1156), SITE(154885)); truthy(t243696) ? t243696 : Value(0.0); }); (num(t243697) / num(get(box10_100437, NM(202), SITE(154886)))); }))); })))}; call(G.clamp21_4704, undefined, t243694, uint32_t(3)); });
double up6_100444 = ({ double t243700 = ({ Value t243699 = get(self, NM(407), SITE(154887)); (num(t243699) * num(get(self, NM(407), SITE(154888)))); }); (t243700 * (3.0 - (2.0 * num(get(self, NM(407), SITE(154889)))))); }); double high4_100445 = Jmin(num(low9_100443), G.HIGH4_4708);
if (truthy(({ const Value t243703 = ({ const Value t243702 = C6_100440; !truthy(t243702) ? t243702 : ({ const Value t243701 = get(q2_100438, NM(498), SITE(154890)); truthy(t243701) ? t243701 : Value(less(get(self, NM(407), SITE(154891)), Value(0.0), 1)); }); }); !truthy(t243703) ? t243703 : Value(less(Value(high4_100445), low9_100443, 0)); }))) {
(void)({ const Value t243704 = listed({Value((high4_100445 * num(get(box10_100437, NM(202), SITE(154892))))), Value((num(low9_100443) * num(get(box10_100437, NM(202), SITE(154893)))))}); set(self, NM(188), t243704, SITE(154894)); t243704; });
}
return (truthy(C6_100440) ? add(low9_100443, Value(((high4_100445 - num(low9_100443)) * up6_100444))) : low9_100443);
}
// function 148128
Value w17161(const Call& c) { (void)c;     Value c2_100879 = c[0]; 
return Value(equal(get(get(c2_100879, NM(1206), SITE(156441)), NM(3636), SITE(156442)), Value(6.0)));
}
// worry 148908
Value w17268(const Call& c) { (void)c;     Value c2_101126 = c[0]; 
return ({ const Value t245949 = get(get(c2_101126, NM(979), SITE(157203)), NM(896), SITE(157204)); !truthy(t245949) ? t245949 : Value(less(get(c2_101126, NM(2214), SITE(157205)), Value(0.0), 1)); });
}
// function 149005
Value w17279(const Call& c) { (void)c;     Value v_101151 = c[0]; 
return ({ Value t246194; t246194 = get(({ const Value t246195 = get(v_101151, NM(253), SITE(157414)); if (t246195.none()) goto L246193; get(t246195, NM(159), SITE(157415)); }), NM(949), SITE(157416)); L246193: t246194; });
}
// doused 149283
Value w17291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_101179 = get(self, NM(979), SITE(157571));
if (truthy(({ const Value t246366 = get(n3_101179, NM(2468), SITE(157572)); truthy(t246366) ? t246366 : Value((!truthy(get(n3_101179, NM(1242), SITE(157573))) && !truthy(get(get(n3_101179, NM(2408), SITE(157574)), NM(1242), SITE(157575))))); }))) {
return undefined;
}
(void)({ const bool t246367 = true; set(n3_101179, NM(2468), Value(t246367), SITE(157576)); t246367; });
(void)({ const bool t246368 = false; set(n3_101179, NM(1242), Value(t246368), SITE(157577)); t246368; });
(void)({ const Value t246369 = null; set(n3_101179, NM(3711), t246369, SITE(157578)); t246369; });
if ((less(get(self, NM(2214), SITE(157579)), Value(0.0), 1) && !truthy(get(n3_101179, NM(2124), SITE(157580))))) {
{
(void)({ const double t246370 = Jmin(num(get(self, NM(2214), SITE(157581))), 0.5); set(self, NM(2214), Value(t246370), SITE(157582)); t246370; });
(void)({ const double t246371 = Jmin(num(get(self, NM(1479), SITE(157583))), 3.0); set(self, NM(1479), Value(t246371), SITE(157584)); t246371; });
return ({ const Value t246372 = self; ({ const Value t246373[] = {Value(0.8), Value(3.0), listed({TX(14172), TX(14167)}), made(SHAPE(2342), {Value(0.15), Value(0.8)})}; invoke(t246372, NM(3695), SITE(157585), t246373, uint32_t(4)); }); });
}
}
double w_101180 = (truthy(({ const Value t246378 = ({ const Value t246374 = get(self, NM(1392), SITE(157586)); ({ const Value t246375[] = {Value(function(w17292, "", 1, {self}, 2))}; invoke(t246374, NM(56), SITE(157587), t246375, uint32_t(1)); }); }); truthy(t246378) ? t246378 : ({ const Value t246376 = get(self, NM(473), SITE(157588)); ({ const Value t246377[] = {Value(function(w17293, "", 1, {}, 2))}; invoke(t246376, NM(56), SITE(157589), t246377, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t246379 = self; ({ const Value t246380[] = {Value(0.2)}; invoke(t246379, NM(3440), SITE(157590), t246380, uint32_t(1)); }); });
(void)({ const Value t246383 = ({ const Value t246381 = get(self, NM(473), SITE(157591)); ({ const Value t246382[] = {Value(function(w17294, "", 1, {}, 2))}; invoke(t246381, NM(53), SITE(157592), t246382, uint32_t(1)); }); }); set(self, NM(473), t246383, SITE(157593)); t246383; });
(void)({ const Value t246384 = self; ({ const Value t246385[] = {Value(3.0), listed({TX(1078), TX(1078), TX(14180)}), made(SHAPE(2342), {Value(0.6), Value(w_101180)})}; invoke(t246384, NM(2838), SITE(157594), t246385, uint32_t(3)); }); });
(void)({ const Value t246386 = self; ({ const Value t246387[] = {Value((num(get(self, NM(1083), SITE(157595))) * 0.5)), Value(2.0), listed({TX(1322), TX(14166)}), made(SHAPE(2339), {Value((w_101180 + 2.0))})}; invoke(t246386, NM(3695), SITE(157596), t246387, uint32_t(4)); }); });
return undefined;
}
// function 149693
Value w17349(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t247133 = false; set(self, NM(3730), Value(t247133), SITE(158315)); t247133; });
return undefined;
}
// function 149966
Value w17399(const Call& c) { (void)c;     Value e_101484 = c[0]; 
return Value((({ double t247671 = ({ double t247668 = ({ Value t247664 = ({ const Value t247660 = e_101484; ({ const Value t247661[] = {TX(239)}; invoke(t247660, NM(54), SITE(158759), t247661, uint32_t(1)); }); }); (num(t247664) * (truthy(({ const Value t247662 = e_101484; ({ const Value t247663[] = {TX(187)}; invoke(t247662, NM(54), SITE(158760), t247663, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t247668 * num(({ Value t247667 = ({ Value t247666 = ({ Value t247665 = get(e_101484, NM(3763), SITE(158761)); add(t247665, get(e_101484, NM(3762), SITE(158762))); }); add(t247666, Value((0.3 * num(get(e_101484, NM(351), SITE(158763)))))); }); add(t247667, Value((0.12 * num(get(e_101484, NM(292), SITE(158764)))))); }))); }); (t247671 * num(({ const Value t247669 = e_101484; ({ const Value t247670[] = {Value(135.0), Value(205.0)}; invoke(t247669, NM(421), SITE(158765), t247670, uint32_t(2)); }); }))); }) * 0.7));
}
// function 150038
Value w17466(const Call& c) { Globals& G = *now_; (void)c;     Value e_101551 = c[0]; 
return Value((({ double t248142 = ({ Value t248139 = ({ const Value t248136[] = {e_101551, TX(14214), TX(14212), TX(207), TX(14215)}; call(G.at13_4799, undefined, t248136, uint32_t(5)); }); (num(t248139) * num(({ Value t248138 = ({ Value t248137 = get(e_101551, NM(351), SITE(158989)); add(t248137, Value((0.7 * num(get(e_101551, NM(3763), SITE(158990)))))); }); add(t248138, Value((truthy(get(e_101551, NM(1361), SITE(158992))) ? (0.4 * num(get(e_101551, NM(292), SITE(158991)))) : 0.0))); }))); }); (t248142 * num(({ const Value t248140 = e_101551; ({ const Value t248141[] = {Value(95.0), Value(300.0)}; invoke(t248140, NM(421), SITE(158993), t248141, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150084
Value w17508(const Call& c) { Globals& G = *now_; (void)c;     Value e_101593 = c[0]; 
return Value((({ Value t248440 = ({ Value t248438 = ({ const Value t248426[] = {e_101593, TX(14218)}; call(G.at13_4799, undefined, t248426, uint32_t(2)); }); add(t248438, ({ const Value t248437 = ({ const Value t248434 = ({ const Value t248431 = ({ const Value t248427 = e_101593; ({ const Value t248428[] = {TX(14229), Value(600.0)}; invoke(t248427, NM(2267), SITE(159122), t248428, uint32_t(2)); }); }); truthy(t248431) ? t248431 : ({ const Value t248429 = e_101593; ({ const Value t248430[] = {TX(14230), Value(600.0)}; invoke(t248429, NM(2267), SITE(159123), t248430, uint32_t(2)); }); }); }); truthy(t248434) ? t248434 : ({ const Value t248432 = e_101593; ({ const Value t248433[] = {TX(8301), Value(600.0)}; invoke(t248432, NM(2267), SITE(159124), t248433, uint32_t(2)); }); }); }); truthy(t248437) ? t248437 : ({ const Value t248435 = e_101593; ({ const Value t248436[] = {TX(8297), Value(500.0)}; invoke(t248435, NM(2267), SITE(159125), t248436, uint32_t(2)); }); }); })); }); (num(t248440) * num(({ const Value t248439[] = {e_101593, Value(1.0), Value(2.6)}; call(G.airy_4804, undefined, t248439, uint32_t(3)); }))); }) * 0.9));
}
// function 150182
Value w17593(const Call& c) { (void)c;     Value e_101681 = c[0]; 
return Value(1.0);
}
// function 150288
Value w17650(const Call& c) { (void)c;     Value e_101743 = c[0]; 
return Value(({ double t249326 = ({ double t249323 = ({ double t249320 = (truthy(({ const Value t249318 = get(e_101743, NM(1361), SITE(159552)); truthy(t249318) ? t249318 : Value(less(get(e_101743, NM(133), SITE(159553)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t249320 * num(({ Value t249319 = get(e_101743, NM(351), SITE(159554)); add(t249319, Value((0.8 * num(get(e_101743, NM(3763), SITE(159555)))))); }))); }); (t249323 * num(({ const Value t249321 = e_101743; ({ const Value t249322[] = {Value(180.0), Value(265.0)}; invoke(t249321, NM(421), SITE(159556), t249322, uint32_t(2)); }); }))); }); (t249326 * num(({ const Value t249324 = e_101743; ({ const Value t249325[] = {TX(14199), TX(222), TX(1920)}; invoke(t249324, NM(54), SITE(159557), t249325, uint32_t(3)); }); }))); }));
}
// function 150364
Value w17718(const Call& c) { (void)c;     Value e_101811 = c[0]; 
return Value(({ double t249769 = ({ double t249768 = ({ Value t249765 = ({ const Value t249761 = e_101811; ({ const Value t249762[] = {Value(75.0), Value(195.0)}; invoke(t249761, NM(421), SITE(159805), t249762, uint32_t(2)); }); }); (num(t249765) * num(({ const Value t249763 = e_101811; ({ const Value t249764[] = {Value((-3.0)), Value(3.0)}; invoke(t249763, NM(404), SITE(159806), t249764, uint32_t(2)); }); }))); }); (t249768 * num(({ const Value t249766 = e_101811; ({ const Value t249767[] = {TX(1943), TX(1890), TX(14193), TX(239)}; invoke(t249766, NM(54), SITE(159807), t249767, uint32_t(4)); }); }))); }); (t249769 * (truthy(get(e_101811, NM(1794), SITE(159808))) ? 0.5 : 1.0)); }));
}
// sees 150461
Value w17750(const Call& c) { (void)c;   const Value S37_101859 = c.fn->held_()[0];  Value what_101862 = c[0]; Value r_101863 = c[1]; 
return ({ const Value t250126 = S37_101859; ({ const Value t250127[] = {what_101862, r_101863}; invoke(t250126, NM(3774), SITE(160046), t250127, uint32_t(2)); }); });
}
// takes 150572
Value w17765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_101905 = c[0]; 
return ({ const Value t250296 = get(self, NM(142), SITE(160207)); ({ const Value t250297[] = {({ const Value t250298 = get(element(element(G.VOX_4825, v_101905), 7.0), NM(1084), SITE(160208)); truthy(t250298) ? t250298 : v_101905; })}; invoke(t250296, NM(2886), SITE(160209), t250297, uint32_t(1)); }); });
}
// do 150780
Value w17802(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_102044 = c.fn->held_()[0]; const Value C6_102026 = c.fn->held_()[1]; const Value L3_102047 = c.fn->held_()[2]; const Value rate_102046 = c.fn->held_()[3];   
return ({ const Value t250770 = get(self, NM(142), SITE(160658)); ({ const Value t250771[] = {made(SHAPE(2369), {k_102044, TX(14179), get(C6_102026, NM(78), SITE(160659)), get(C6_102026, NM(138), SITE(160660)), Value(25.0), Value(({ Value t250775 = ({ const Value t250772 = self; ({ const Value t250773[] = {L3_102047, get(C6_102026, NM(78), SITE(160661)), get(C6_102026, NM(138), SITE(160662)), Value(25.0)}; invoke(t250772, NM(3789), SITE(160663), t250773, uint32_t(4)); }); }); (num(t250775) - (0.8 * num(({ const Value t250774 = self; invoke(t250774, NM(1305), SITE(160664), nullptr, uint32_t(0)); })))); })), rate_102046})}; invoke(t250770, NM(932), SITE(160665), t250771, uint32_t(1)); }); });
}
// where 151282
Value w17854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102265 = c[0]; Value L3_102266 = c[1]; Value look7_102267 = c[2]; 
double dx_102268 = (({ Value t251609 = get(q2_102265, NM(7), SITE(161444)); (num(t251609) - num(({ const Value t251608 = ({ Value t251606; t251606 = ({ const Value t251607 = get(L3_102266, NM(886), SITE(161445)); if (t251607.none()) goto L251605; get(t251607, NM(7), SITE(161446)); }); L251605: t251606; }); !t251608.none() ? t251608 : Value(0.0); }))); }) - num(look7_102267)); double d_102269 = Jhypot(dx_102268, 13.0);
return listed({({ const Value t251610[] = {Value((dx_102268 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4831, undefined, t251610, uint32_t(3)); }), Value(((-20.0) * std::log10((d_102269 / 13.0))))});
}
// ring 151837
Value w17911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102467 = c[0]; Value E2_102468 = c[1]; 
Value R4_102469 = get(c2_102467, NM(3843), SITE(162298)); double n3_102470 = std::ceil((num(R4_102469) * Jmin(3.4, num(({ Value t252427 = get(E2_102468, NM(577), SITE(162299)); add(t252427, Value((num(({ const Value t252426 = ({ Value t252422; t252422 = ({ const Value t252425 = ({ const Value t252423 = get(E2_102468, NM(576), SITE(162300)); ({ const Value t252424[] = {Value((-1.0))}; invoke(t252423, NM(54), SITE(162301), t252424, uint32_t(1)); }); }); if (t252425.none()) goto L252421; element(t252425, 0.0); }); L252421: t252422; }); truthy(t252426) ? t252426 : Value(0.0); })) * 0.55))); }))))); Value G17_102471 = ({ const Value t252428[] = {Value(n3_102470)}; construct(global(NM(539), SITE(162302)), t252428, uint32_t(1)); }); Value A3_102472 = ({ const Value t252429[] = {Value((double(i32(n3_102470) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(539), SITE(162303)), t252429, uint32_t(1)); }); Value b_102473 = ({ const Value t252430 = c2_102467; ({ const Value t252431[] = {Value(2.0), Value(n3_102470), R4_102469}; invoke(t252430, NM(3844), SITE(162304), t252431, uint32_t(3)); }); });
double sum5_102474 = 0.0;

(void)({ double t252433 = ({ double t252432 = (truthy(lengthOf(get(E2_102468, NM(576), SITE(162305)), SITE(162306))) ? 0.28 : 1.0); (t252432 * std::exp((((-6.9) * 0.012) / num(get(E2_102468, NM(577), SITE(162307)))))); }); f17912(Value(0.012), n3_102470, Value(t252433), (num(get(E2_102468, NM(577), SITE(162308))) / 6.9), 0.0, R4_102469, n3_102470, G17_102471); });
for (Walk t252434(get(E2_102468, NM(576), SITE(162309))); t252434.next();) { const Value t252435 = listOf(t252434.now()); Value at15_102487 = element(t252435, 0.0); Value k2_102488 = element(t252435, 1.0);
(void)({ double t252436 = (0.6 * num(R4_102469)); f17912(at15_102487, t252436, k2_102488, 0.05, (0.012 * num(R4_102469)), R4_102469, n3_102470, G17_102471); });
}
{ double i_102489 = 0.0;
for (; ({ double t252438 = i_102489; less(Value(t252438), lengthOf(A3_102472, SITE(162310)), 0); }); (i_102489 = (i_102489 + 1.0))) {
(void)({ double t252441 = i_102489; ({ const double t252440 = (1.0 - std::exp((({ double t252439 = ((-6.283) * num(get(E2_102468, NM(1538), SITE(162311)))); (t252439 * (1.0 - (((0.55 * i_102489) * 64.0) / n3_102470))); }) / num(R4_102469)))); put(A3_102472, Value(t252441), Value(t252440)); t252440; }); });
} }
{ double ch2_102490 = 0.0;
for (; (ch2_102490 < 2.0); (ch2_102490 = (ch2_102490 + 1.0))) {
{
Value x_102491 = ({ const Value t252443 = b_102473; ({ const Value t252444[] = {Value(ch2_102490)}; invoke(t252443, NM(3845), SITE(162312), t252444, uint32_t(1)); }); });
double y_102492 = 0.0; double z_102493 = 0.0; double r_102494 = double(i32((7919.0 * (ch2_102490 + 1.0))) | i32(0.0));
{ double i_102495 = 0.0;
for (; (i_102495 < n3_102470); (i_102495 = (i_102495 + 1.0))) {
{
(void)(r_102494 = double(i32((Jimul(r_102494, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_102496 = element(A3_102472, double(i32(i_102495) >> (u32(6.0) & 31)));
(void)(y_102492 = ({ double t252447 = y_102492; (t252447 + (num(a2_102496) * ({ double t252446 = (r_102494 / 2147483648.0); (t252446 - y_102492); }))); }));
(void)(z_102493 = ({ double t252449 = z_102493; (t252449 + (num(a2_102496) * ({ double t252448 = y_102492; (t252448 - z_102493); }))); }));
double v_102497 = ({ double t252450 = z_102493; (t252450 * num(element(G17_102471, i_102495))); });
(void)({ const double t252451 = v_102497; put(x_102491, Value(i_102495), Value(t252451)); t252451; });
(void)(sum5_102474 = (sum5_102474 + (v_102497 * v_102497)));
}
} }
}
} }
double k_102476 = (1.0 / std::sqrt((sum5_102474 / 2.0)));
{ double ch2_102498 = 0.0;
for (; (ch2_102498 < 2.0); (ch2_102498 = (ch2_102498 + 1.0))) {
{
Value x_102499 = ({ const Value t252453 = b_102473; ({ const Value t252454[] = {Value(ch2_102498)}; invoke(t252453, NM(3845), SITE(162313), t252454, uint32_t(1)); }); });
{ double i_102500 = 0.0;
for (; (i_102500 < n3_102470); (i_102500 = (i_102500 + 1.0))) {
(void)({ const Value t252456 = x_102499; const Value t252457 = Value(i_102500); const Value t252458 = element(t252456, t252457); const double t252459 = (num(t252458) * k_102476); put(t252456, t252457, Value(t252459)); t252459; });
} }
}
} }
return b_102473;
}
// function 152668
Value w18035(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_102916 = c.fn->held_()[0];  Value q2_102928 = c[0]; 
return lengthOf(({ const Value t253771 = self; ({ const Value t253772[] = {q2_102928, fig_102916}; invoke(t253771, NM(110), SITE(163420), t253772, uint32_t(2)); }); }), SITE(163421));
}
// function 152753
Value w18065(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_102997 = c[0]; 
return ({ const Value t253956 = ({ const Value t253954 = global(NM(51), SITE(163565)); ({ const Value t253955[] = {get(self, NM(979), SITE(163566))}; invoke(t253954, NM(1329), SITE(163567), t253955, uint32_t(1)); }); }); ({ const Value t253957[] = {Value(function(w18066, "", 2, {k2_102997, self}, 2)), Value(0.5)}; invoke(t253956, NM(469), SITE(163568), t253957, uint32_t(2)); }); });
}
// any 152795
Value w18078(const Call& c) { (void)c;     Value l_103028 = c[0]; 
return element(l_103028, double(i32(({ double t253998 = chance(); (t253998 * num(lengthOf(l_103028, SITE(163591)))); })) | i32(0.0)));
}
// function 153456
Value w18121(const Call& c) { (void)c;     Value q2_103295 = c[0]; 
return Value((({ Value t254856 = element(q2_103295, 1.0); !equal(t254856, ({ 0.0; undefined; })); }) && less(element(q2_103295, 0.0), Value(300.0), 1)));
}
// at 154162
Value w18178(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_103558 = c.fn->held_()[0]; const Value height_103562 = c.fn->held_()[1]; const Value a2_103561 = c.fn->held_()[2]; const Value s2_103559 = c.fn->held_()[3]; const Value H6_103560 = c.fn->held_()[4];  Value X_103568 = c[0]; Value t_103569 = c[1]; 
Value o_103570 = ({ Obj* t255810 = object(9); copyInto(t255810, ({ const Value t255811 = w_103558; ({ const Value t255812[] = {X_103568, t_103569}; invoke(t255811, NM(54), SITE(165138), t255812, uint32_t(2)); }); })); t255810->put(NM(42), f18172(X_103568, s2_103559, H6_103560, w_103558)); t255810->put(NM(417), Value(0.0)); t255810->put(NM(464), Value(0.0)); t255810->put(NM(512), Value(0.0)); t255810->put(NM(437), a2_103561); t255810->put(NM(481), null); t255810->put(NM(516), null); t255810->put(NM(129), null); Value{t255810}; }); Value h4_103571 = get(self, NM(150), SITE(165139));
if (truthy(h4_103571)) {
{
for (Keys t255813(h4_103571); t255813.next();) { Value k_103572 = t255813.now();
if (!truthy(({ const Value t255814 = G.PLACE4_4895; ({ const Value t255815[] = {k_103572}; invoke(t255814, NM(58), SITE(165140), t255815, uint32_t(1)); }); }))) {
(void)({ const Value t255816 = element(h4_103571, k_103572); put(o_103570, k_103572, t255816); t255816; });
}
}
}
}
return o_103570;
}
// function 154379
Value w18205(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_103706 = c.fn->held_()[0]; const Value I2_103758 = c.fn->held_()[1]; const double w_103757 = num(c.fn->held_()[2]); const Value now4_103723 = c.fn->held_()[3]; const double W1_103759 = num(c.fn->held_()[4]); const double H1_103760 = num(c.fn->held_()[5]);  Value px3_103764 = c[0]; Value py2_103765 = c[1]; Value k__103766 = c[2]; Value die2_103767 = c[3]; 
return ({ const Value t256334 = c2_103706; ({ const Value t256335[] = {I2_103758, Value((num(k__103766) * w_103757)), Value(((f4124(now4_103723, die2_103767, ({ const Value t256336 = get(self, NM(1143), SITE(165604)); truthy(t256336) ? t256336 : Value(0.0); })) * 2.0) * w_103757)), Value(w_103757), Value((2.0 * w_103757)), Value((num(px3_103764) - (W1_103759 / 2.0))), Value((num(py2_103765) - H1_103760)), Value(W1_103759), Value(H1_103760)}; invoke(t256334, NM(47), SITE(165605), t256335, uint32_t(9)); }); });
}
// q_ 154519
double f18230(Value v_103892) { 
return (Jround((num(v_103892) / 10.0)) * 10.0);
}
Value w18230(const Call& c) { (void)c;  return Value(f18230(c[0])); }
// function 154730
Value w18253(const Call& c) { (void)c;     Value p_104073 = c[0]; 
return element(p_104073, 0.0);
}
// poly2 154780
Value f18262(Value l_104119, Value q2_104120, Value ink2_104090, Value c2_104077, Value L3_104081, Value K_104076, Value finish2_104074, double m3_104094, double foot8_104093, Value box10_104078, Value s2_104080, Value k_104075) { 
(void)({ const Value t256966 = f18256(q2_104120, L3_104081, K_104076); set(c2_104077, NM(27), t256966, SITE(166132)); t256966; });
(void)({ const Value t256967 = c2_104077; invoke(t256967, NM(179), SITE(166133), nullptr, uint32_t(0)); });
(void)({ const Value t256968 = l_104119; ({ const Value t256969[] = {Value(function(w18263, "", 2, {c2_104077, finish2_104074, Value(m3_104094), Value(foot8_104093), box10_104078, K_104076, s2_104080, k_104075}, 2))}; invoke(t256968, NM(21), SITE(166134), t256969, uint32_t(1)); }); });
(void)({ const Value t256970 = c2_104077; invoke(t256970, NM(181), SITE(166135), nullptr, uint32_t(0)); });
return undefined;
}
// Y 157361
double f18520(Value z_105245, double hy2_105222, double high4_105227, double K_105231) { 
return (hy2_105222 + ((high4_105227 * K_105231) / num(z_105245)));
}
// yearDay 158065
Value w18579(const Call& c) { (void)c;     Value week2_105474 = c[0]; Value t261181 = c[1]; if (t261181.undef()) t261181 = Value(0.0); Value plus2_105475 = t261181; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t261182 = week2_105474; truthy(t261182) ? t261182 : Value(1.0); })) - 1.0))))), plus2_105475);
}
// ask 158660
Value w18615(const Call& c) { (void)c;      
return listed({TX(14727), listed({listed({TX(1330), TX(14728), TX(14729)}), listed({TX(2866), TX(14730), TX(14731)})})});
}
// act 158888
Value w18684(const Call& c) { (void)c;     Value x_105578 = c[0]; 
(void)({ Value t261240 = get(x_105578, NM(201), SITE(170701)); ({ const double t261239 = ({ const double t261238 = 1.0; set(get(x_105578, NM(201), SITE(170699)), NM(2062), Value(t261238), SITE(170700)); t261238; }); set(t261240, NM(2077), Value(t261239), SITE(170702)); t261239; }); });
return undefined;
}
// act 158949
Value w18706(const Call& c) { (void)c;     Value x_105594 = c[0]; 
(void)({ const double t261248 = 1.0; set(get(x_105594, NM(201), SITE(170713)), NM(2079), Value(t261248), SITE(170714)); t261248; });
return undefined;
}
// then 159119
Value w18760(const Call& c) { (void)c;     Value x_105641 = c[0]; Value k_105642 = c[1]; 
return (equal(k_105642, TX(239)) ? listed({listed({TX(1493), TX(15297)}), listed({TX(2), TX(15298)}), listed({TX(2538), TX(15299), TX(15300)})}) : (equal(k_105642, TX(2951)) ? listed({listed({TX(2), TX(15301)})}) : listed({listed({TX(2), TX(15302)})})));
}
// none 159174
Value w18772(const Call& c) { (void)c;     Value x_105656 = c[0]; Value D10_105657 = c[1]; 
(void)({ const Value t261300 = TX(3046); set(get(get(x_105656, NM(78), SITE(170785)), NM(2060), SITE(170786)), NM(76), t261300, SITE(170787)); t261300; });
(void)({ const double t261301 = 1.0; set(get(x_105656, NM(201), SITE(170788)), NM(2078), Value(t261301), SITE(170789)); t261301; });
(void)({ const Value t261302 = D10_105657; ({ const Value t261303[] = {get(x_105656, NM(78), SITE(170790))}; invoke(t261302, NM(2576), SITE(170791), t261303, uint32_t(1)); }); });
return TX(15348);
}
// tease 159330
Value w18811(const Call& c) { (void)c;     Value x_105703 = c[0]; 
return (equal(get(get(get(x_105703, NM(78), SITE(170887)), NM(2060), SITE(170888)), NM(76), SITE(170889)), TX(3047)) ? TX(15516) : (equal(get(get(get(x_105703, NM(78), SITE(170884)), NM(2060), SITE(170885)), NM(76), SITE(170886)), TX(3048)) ? TX(15517) : TX(15518)));
}
// by2 159806
Value w18899(const Call& c) { Globals& G = *now_; (void)c;     Value i_105818 = c[0]; Value bike2_105819 = c[1]; Value other2_105820 = c[2]; 
return (truthy(({ const Value t261460[] = {i_105818}; call(G.bikey_5053, undefined, t261460, uint32_t(1)); })) ? bike2_105819 : other2_105820);
}
// person5 160128
Value w18972(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105961 = c[0]; Value id_105962 = c[1]; 
return ({ const Value t261721 = ({ const Value t261715 = element(G.RIVALS_5092, id_105962); truthy(t261715) ? t261715 : ({ Value t261712; t261712 = ({ const Value t261714 = ({ const Value t261713 = get(s2_105961, NM(2111), SITE(171191)); if (t261713.none()) goto L261711; get(t261713, NM(1435), SITE(171192)); }); if (t261714.none()) goto L261711; element(t261714, id_105962); }); L261711: t261712; }); }); truthy(t261721) ? t261721 : ({ const Value t261719 = ({ const Value t261718 = ({ const Value t261716 = global(NM(51), SITE(171193)); ({ const Value t261717[] = {get(s2_105961, NM(2021), SITE(171194))}; invoke(t261716, NM(1329), SITE(171195), t261717, uint32_t(1)); }); }); invoke(t261718, NM(681), SITE(171196), nullptr, uint32_t(0)); }); ({ const Value t261720[] = {Value(function(w18973, "", 1, {id_105962}, 2))}; invoke(t261719, NM(380), SITE(171197), t261720, uint32_t(1)); }); }); });
}
// landOf3 160230
Value w19006(const Call& c) { Globals& G = *now_; (void)c;     Value id_106019 = c[0]; 
Value t_106020 = ({ const Value t261825 = Value(toStr(({ const Value t261824 = id_106019; !t261824.none() ? t261824 : TX(2); }))); invoke(t261825, NM(2056), SITE(171266), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND2_5173, t_106020)) ? t_106020 : (truthy(({ const Value t261836 = regex(TX(15639), ""); ({ const Value t261837[] = {t_106020}; invoke(t261836, NM(230), SITE(171272), t261837, uint32_t(1)); }); })) ? TX(43) : (truthy(({ const Value t261834 = regex(TX(15638), ""); ({ const Value t261835[] = {t_106020}; invoke(t261834, NM(230), SITE(171271), t261835, uint32_t(1)); }); })) ? TX(35) : (truthy(({ const Value t261832 = regex(TX(15637), ""); ({ const Value t261833[] = {t_106020}; invoke(t261832, NM(230), SITE(171270), t261833, uint32_t(1)); }); })) ? TX(79) : (truthy(({ const Value t261830 = regex(TX(15636), ""); ({ const Value t261831[] = {t_106020}; invoke(t261830, NM(230), SITE(171269), t261831, uint32_t(1)); }); })) ? TX(34) : (truthy(({ const Value t261828 = regex(TX(15635), ""); ({ const Value t261829[] = {t_106020}; invoke(t261828, NM(230), SITE(171268), t261829, uint32_t(1)); }); })) ? TX(146) : (truthy(({ const Value t261826 = regex(TX(15634), ""); ({ const Value t261827[] = {t_106020}; invoke(t261826, NM(230), SITE(171267), t261827, uint32_t(1)); }); })) ? TX(64) : TX(36))))))));
}
// ok 160634
Value w19081(const Call& c) { (void)c;     Value s2_106109 = c[0]; 
return ({ const Value t261995 = get(s2_106109, NM(1427), SITE(171398)); ({ const Value t261996[] = {Value(function(w19082, "", 1, {s2_106109}, 2))}; invoke(t261995, NM(56), SITE(171399), t261996, uint32_t(1)); }); });
}
// title 160638
Value w19098(const Call& c) { (void)c;      
return TX(15684);
}
// text 160641
Value w19109(const Call& c) { (void)c;      
return TX(15691);
}
// base9 162702
Value w19310(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106592 = c[0]; 
return ({ Arr* t263564 = array(3); t263564->push(listed({TX(3734), ({ const Value t263565[] = {get(s2_106592, NM(1963), SITE(172661))}; call(G.money_5028, undefined, t263565, uint32_t(1)); })})); t263564->push(listed({TX(2933), Value(toStr(get(s2_106592, NM(2034), SITE(172662))))})); spread(t263564, (truthy(get(s2_106592, NM(2036), SITE(172665))) ? listed({listed({TX(15983), ({ const Value t263566[] = {get(get(s2_106592, NM(2036), SITE(172663)), NM(12), SITE(172664))}; call(G.money_5028, undefined, t263566, uint32_t(1)); })})}) : Value(array()))); Value{t263564}; });
}
// function 162824
Value w19388(const Call& c) { (void)c;     Value x_106757 = c[0]; 
return get(get(x_106757, NM(595), SITE(173648)), NM(554), SITE(173649));
}
// function 163202
Value w19506(const Call& c) { (void)c;   const Value S37_106992 = c.fn->held_()[0]; const Value host4_106991 = c.fn->held_()[1];   
return f19504(76.0, ({ const Value t265339 = ({ Value t265336; t265336 = ({ const Value t265338 = ({ const Value t265337 = get(S37_106992, NM(1847), SITE(174564)); if (t265337.none()) goto L265335; get(t265337, NM(970), SITE(174565)); }); if (t265338.none()) goto L265335; get(t265338, NM(829), SITE(174566)); }); L265335: t265336; }); truthy(t265339) ? t265339 : Value(0.0); }), host4_106991);
}
// LIVE 163943
Value w19581(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_5339;
}
// page4 164019
Value w19593(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W9_107182 = c.fn->held_()[0]; const Value H6_107183 = c.fn->held_()[1]; const Value M7_107179 = c.fn->held_()[2];  Value n3_107187 = c[0]; 
Value c2_107188 = ({ const Value t265837 = ({ const Value t265840 = self; Value t265839 = get(t265840, NM(4033), SITE(175179)); if (!truthy(t265839)) { t265839 = Value(array()); set(t265840, NM(4033), t265839, SITE(175180)); } t265839; }); const Value t265838 = n3_107187; Value t265836 = element(t265837, t265838); if (!truthy(t265836)) { t265836 = ({ const Value t265843 = ({ const Value t265841 = global(NM(5), SITE(175181)); ({ const Value t265842[] = {TX(19)}; invoke(t265841, NM(41), SITE(175182), t265842, uint32_t(1)); }); }); ({ const Value t265844[] = {TX(20)}; invoke(t265843, NM(43), SITE(175183), t265844, uint32_t(1)); }); }); put(t265837, t265838, t265836); } t265836; });
if ((!equal(get(get(c2_107188, NM(1532), SITE(175184)), NM(29), SITE(175185)), W9_107182) || !equal(get(get(c2_107188, NM(1532), SITE(175186)), NM(42), SITE(175187)), H6_107183))) {
{
(void)({ const Value t265845 = W9_107182; set(get(c2_107188, NM(1532), SITE(175188)), NM(29), t265845, SITE(175189)); t265845; });
(void)({ const Value t265846 = H6_107183; set(get(c2_107188, NM(1532), SITE(175190)), NM(42), t265846, SITE(175191)); t265846; });
}
}
(void)({ const Value t265847 = c2_107188; ({ const Value t265848[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265847, NM(567), SITE(175192), t265848, uint32_t(6)); }); });
(void)({ const Value t265849 = TX(110); set(c2_107188, NM(237), t265849, SITE(175193)); t265849; });
(void)({ const double t265850 = 1.0; set(c2_107188, NM(30), Value(t265850), SITE(175194)); t265850; });
(void)({ const Value t265851 = c2_107188; ({ const Value t265852[] = {Value(0.0), Value(0.0), W9_107182, H6_107183}; invoke(t265851, NM(1835), SITE(175195), t265852, uint32_t(4)); }); });
(void)({ const Value t265853 = c2_107188; ({ const Value t265854[] = {M7_107179}; invoke(t265853, NM(567), SITE(175196), t265854, uint32_t(1)); }); });
return c2_107188;
}
// inside 164133
Value w19602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107243 = c[0]; Value v_107244 = c[1]; Value k_107245 = c[2]; Value s2_107246 = c[3]; 
Value d_107247 = get(({ Value t265970 = G.ART_1559; element(t265970, get(self, NM(140), SITE(175276))); }), NM(295), SITE(175277)); Value a2_107248 = ({ Value t265971 = G.ART_1559; element(t265971, get(self, NM(140), SITE(175278))); });
if (!truthy(d_107247)) {
return undefined;
}
(void)({ const Value t265972 = x_107243; invoke(t265972, NM(35), SITE(175279), nullptr, uint32_t(0)); });
(void)({ const Value t265973 = x_107243; ({ const Value t265974[] = {({ const Value t265975 = v_107244; ({ const Value t265976[] = {get(get(self, NM(1184), SITE(175280)), NM(254), SITE(175281))}; invoke(t265975, NM(113), SITE(175282), t265976, uint32_t(1)); }); }), get(v_107244, NM(8), SITE(175283))}; invoke(t265973, NM(200), SITE(175284), t265974, uint32_t(2)); }); });
(void)({ const Value t265977 = x_107243; ({ const Value t265978[] = {Value((num(k_107245) / 100.0)), Value(((-num(k_107245)) / 100.0))}; invoke(t265977, NM(175), SITE(175285), t265978, uint32_t(2)); }); });
Value q2_107249 = ({ const Value t265979[] = {({ Value t265981; t265981 = ({ const Value t265983 = ({ const Value t265982[] = {get(self, NM(140), SITE(175286))}; call(G.panes2_1561, undefined, t265982, uint32_t(1)); }); if (t265983.none()) goto L265980; get(t265983, NM(273), SITE(175287)); }); L265980: t265981; })}; construct(global(NM(396), SITE(175288)), t265979, uint32_t(1)); }); Value lf_107250 = get(get(self, NM(1184), SITE(175289)), NM(891), SITE(175290));
if (truthy(({ const Value t265988 = ({ const Value t265987 = get(s2_107246, NM(899), SITE(175291)); !truthy(t265987) ? t265987 : ({ Value t265985; t265985 = ({ const Value t265986 = lf_107250; if (t265986.none()) goto L265984; get(t265986, NM(203), SITE(175292)); }); L265984: t265985; }); }); !truthy(t265988) ? t265988 : get(lf_107250, NM(157), SITE(175293)); }))) {
(void)({ const Value t265989 = q2_107249; ({ const Value t265990[] = {({ const Value t265991[] = {add(add(TX(260), ({ const Value t265997 = ({ const Value t265995 = ({ Arr* t265992 = array(2); spread(t265992, get(lf_107250, NM(203), SITE(175294))); spread(t265992, ({ const Value t265994 = ({ Arr* t265993 = array(1); spread(t265993, get(lf_107250, NM(157), SITE(175295))); Value{t265993}; }); invoke(t265994, NM(221), SITE(175296), nullptr, uint32_t(0)); })); Value{t265992}; }); ({ const Value t265996[] = {Value(function(w19603, "", 1, {}, 2))}; invoke(t265995, NM(16), SITE(175297), t265996, uint32_t(1)); }); }); ({ const Value t265998[] = {TX(1982)}; invoke(t265997, NM(17), SITE(175298), t265998, uint32_t(1)); }); })), TX(3777))}; construct(global(NM(396), SITE(175299)), t265991, uint32_t(1)); })}; invoke(t265989, NM(2745), SITE(175300), t265990, uint32_t(1)); }); });
}
(void)({ const Value t265999 = x_107243; invoke(t265999, NM(35), SITE(175301), nullptr, uint32_t(0)); });
(void)({ const Value t266000 = x_107243; ({ const Value t266001[] = {q2_107249}; invoke(t266000, NM(316), SITE(175302), t266001, uint32_t(1)); }); });
double sx_107251 = ({ double t266009 = ((num(get(get(a2_107248, NM(581), SITE(175303)), NM(7), SITE(175304))) * 100.0) - 42.0); Jmax(t266009, (truthy(({ Value t266007; t266007 = ({ const Value t266008 = lf_107250; if (t266008.none()) goto L266006; get(t266008, NM(203), SITE(175309)); }); L266006: t266007; })) ? ((num(({ const Value t266002 = global(NM(14), SITE(175305)); ({ Arr* t266003 = array(1); spread(t266003, ({ const Value t266004 = get(lf_107250, NM(203), SITE(175306)); ({ const Value t266005[] = {Value(function(w19605, "", 1, {}, 2))}; invoke(t266004, NM(16), SITE(175307), t266005, uint32_t(1)); }); })); const Value t266003r = invoke(t266002, NM(251), SITE(175308), t266003->a, uint32_t(t266003->n)); keep(t266003); t266003r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_107252 = (num(get(a2_107248, NM(42), SITE(175310))) * 100.0); Value g_107253 = ({ const Value t266010 = get(s2_107246, NM(239), SITE(175311)); truthy(t266010) ? t266010 : Value(0.0); }); Value dk_107254 = (less(g_107253, Value(0.3), 1) ? TX(1611) : null);
if (less(g_107253, Value(0.01), 1)) {
{
(void)({ const Value t266011 = glue({TX(16500), Value((0.55 * num(g_107253))), TX(22)}); set(x_107243, NM(27), t266011, SITE(175312)); t266011; });
(void)({ const Value t266012 = x_107243; ({ const Value t266013[] = {Value((sx_107251 - 200.0)), Value(0.0), Value(420.0), Value((hi_107252 + 20.0))}; invoke(t266012, NM(46), SITE(175313), t266013, uint32_t(4)); }); });
Value G17_107258 = ({ const Value t266014 = x_107243; ({ const Value t266015[] = {Value((sx_107251 + 6.0)), Value((hi_107252 * 0.66)), Value(0.0), Value((sx_107251 + 6.0)), Value((hi_107252 * 0.66)), Value(95.0)}; invoke(t266014, NM(44), SITE(175314), t266015, uint32_t(6)); }); });
(void)({ const Value t266016 = G17_107258; ({ const Value t266017[] = {Value(0.0), glue({TX(1628), g_107253, TX(22)})}; invoke(t266016, NM(45), SITE(175315), t266017, uint32_t(2)); }); });
(void)({ const Value t266018 = G17_107258; ({ const Value t266019[] = {Value(0.25), glue({TX(16501), Value((0.8 * num(g_107253))), TX(22)})}; invoke(t266018, NM(45), SITE(175316), t266019, uint32_t(2)); }); });
(void)({ const Value t266020 = G17_107258; ({ const Value t266021[] = {Value(1.0), TX(16502)}; invoke(t266020, NM(45), SITE(175317), t266021, uint32_t(2)); }); });
(void)({ const Value t266022 = G17_107258; set(x_107243, NM(27), t266022, SITE(175318)); t266022; });
(void)({ const Value t266023 = x_107243; ({ const Value t266024[] = {Value((sx_107251 - 120.0)), Value(0.0), Value(260.0), Value((hi_107252 + 20.0))}; invoke(t266023, NM(46), SITE(175319), t266024, uint32_t(4)); }); });
}
}
if (truthy(get(s2_107246, NM(617), SITE(175320)))) {
{
(void)({ const Value t266025 = TX(91); set(x_107243, NM(177), t266025, SITE(175321)); t266025; });

Value u_107260 = (equal(get(s2_107246, NM(617), SITE(175323)), Value(true)) ? Value(1.0) : get(s2_107246, NM(617), SITE(175322)));
(void)({ Value t266027 = listed({listed({Value(sx_107251), Value(30.0)}), listed({Value((sx_107251 + 3.0)), Value((hi_107252 - 11.0))})}); f19606(t266027, ({ const Value t266026[] = {Value((num(u_107260) * 2.0))}; call(G.clamp33_5328, undefined, t266026, uint32_t(1)); }), dk_107254, x_107243); });
(void)({ Value t266029 = listed({listed({Value((sx_107251 + 2.0)), Value((hi_107252 - 14.0))}), listed({Value((sx_107251 - 62.0)), Value((hi_107252 * 0.5))})}); f19606(t266029, ({ const Value t266028[] = {Value(((num(u_107260) * 2.0) - 1.0))}; call(G.clamp33_5328, undefined, t266028, uint32_t(1)); }), dk_107254, x_107243); });
if (truthy(get(s2_107246, NM(2126), SITE(175324)))) {
{
(void)({ Value t266031 = listed({listed({Value((sx_107251 + 3.0)), Value((hi_107252 - 11.0))}), listed({Value((sx_107251 + 78.0)), Value((hi_107252 - 13.0))})}); f19606(t266031, ({ const Value t266030[] = {Value(((num(u_107260) * 2.0) - 0.6))}; call(G.clamp33_5328, undefined, t266030, uint32_t(1)); }), dk_107254, x_107243); });
(void)({ Value t266033 = listed({listed({Value((sx_107251 + 78.0)), Value((hi_107252 - 13.0))}), listed({Value((sx_107251 + 128.0)), Value((hi_107252 * 0.62))})}); f19606(t266033, ({ const Value t266032[] = {Value(((num(u_107260) * 2.0) - 1.0))}; call(G.clamp33_5328, undefined, t266032, uint32_t(1)); }), dk_107254, x_107243); });
}
}
}
}
(void)({ const Value t266034 = x_107243; invoke(t266034, NM(40), SITE(175325), nullptr, uint32_t(0)); });
(void)({ const Value t266035 = x_107243; invoke(t266035, NM(40), SITE(175326), nullptr, uint32_t(0)); });
return undefined;
}
// function 165344
Value w19769(const Call& c) { (void)c;   const double a2_107602 = num(c.fn->held_()[0]);  Value q2_107614 = c[0]; Value r_107615 = c[1]; 
return Value(({ double t266889 = std::sin(num(add(Value(a2_107602), r_107615))); (t266889 - std::sin(num(add(Value(a2_107602), q2_107614)))); }));
}
// handchain 165537
Value w19802(const Call& c) { (void)c;     Value x_107725 = c[0]; Value a2_107726 = c[1]; Value t_107727 = c[2]; 
return Value(function(w19803, "", 1, {t_107727, x_107725, a2_107726}, 2));
}
// function 166170
Value w19915(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107868 = c.fn->held_()[0];  Value p2_107871 = c[0]; 
return ({ const Value t267541[] = {p2_107871, made(SHAPE(921), {q2_107868})}; call(G.mug_1780, undefined, t267541, uint32_t(2)); });
}
// function 166942
Value w19994(const Call& c) { (void)c;     Value c2_108096 = c[0]; 
return ({ const Value t268208 = c2_108096; ({ const Value t268209[] = {TX(4264), Value(function(w19995, "", 1, {c2_108096}, 2))}; invoke(t268208, NM(2285), SITE(176943), t268209, uint32_t(2)); }); });
}
// function 166981
Value w20013(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108123 = c[0]; 
Value d_108124 = ({ const Value t268280[] = {({ const Value t268281 = get(get(c2_108123, NM(78), SITE(177026)), NM(132), SITE(177027)); !t268281.none() ? t268281 : Value(14.0); })}; call(G.dayOf4_5312, undefined, t268280, uint32_t(1)); }); Value x_108125 = get(c2_108123, NM(7), SITE(177028)); Value a2_108126 = ({ const Value t268282 = c2_108123; ({ const Value t268283[] = {get(get(c2_108123, NM(677), SITE(177029)), NM(12), SITE(177030))}; invoke(t268282, NM(113), SITE(177031), t268283, uint32_t(1)); }); }); Value k_108127 = get(get(c2_108123, NM(560), SITE(177032)), NM(163), SITE(177033));
(void)({ const Value t268284 = glue({TX(16791), Value((0.16 * num(d_108124))), TX(22)}); set(x_108125, NM(27), t268284, SITE(177034)); t268284; });
(void)({ const Value t268285 = x_108125; invoke(t268285, NM(179), SITE(177035), nullptr, uint32_t(0)); });
(void)({ const Value t268286 = x_108125; ({ const Value t268287[] = {Value((num(a2_108126) - 2.0)), Value(({ Value t268288 = get(get(c2_108123, NM(560), SITE(177036)), NM(8), SITE(177037)); (num(t268288) - (1.9 * num(k_108127))); }))}; invoke(t268286, NM(186), SITE(177038), t268287, uint32_t(2)); }); });
(void)({ const Value t268289 = x_108125; ({ const Value t268290[] = {add(a2_108126, Value((0.7 * num(k_108127)))), get(get(c2_108123, NM(560), SITE(177039)), NM(8), SITE(177040))}; invoke(t268289, NM(185), SITE(177041), t268290, uint32_t(2)); }); });
(void)({ const Value t268291 = x_108125; ({ const Value t268292[] = {Value((num(a2_108126) - 2.0)), get(get(c2_108123, NM(560), SITE(177042)), NM(8), SITE(177043))}; invoke(t268291, NM(185), SITE(177044), t268292, uint32_t(2)); }); });
(void)({ const Value t268293 = x_108125; invoke(t268293, NM(184), SITE(177045), nullptr, uint32_t(0)); });
(void)({ const Value t268294 = x_108125; invoke(t268294, NM(181), SITE(177046), nullptr, uint32_t(0)); });
return undefined;
}
// answer2 167015
Value w20019(const Call& c) { (void)c;     Value shop2_108148 = c[0]; Value id_108149 = c[1]; Value n3_108150 = c[2]; Value S37_108151 = c[3]; 
if (equal(id_108149, TX(4264))) {
{
(void)({ const Value t268358[] = {TX(1088), Value((-6.0))}; call(S37_108151, undefined, t268358, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_108149, TX(249))) {
{
(void)({ const Value t268359[] = {TX(1035)}; call(S37_108151, undefined, t268359, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_108149, TX(1435))) {
{
(void)({ const Value t268360[] = {TX(386)}; call(S37_108151, undefined, t268360, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_108149, TX(3863))) {
{
(void)({ const Value t268361[] = {TX(1170)}; call(S37_108151, undefined, t268361, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_108149, TX(1385))) {
{
(void)({ const Value t268362[] = {TX(4018), Value((-8.0))}; call(S37_108151, undefined, t268362, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_108149, TX(4266))) {
{
(void)({ const Value t268363[] = {TX(1235), Value((-6.0))}; call(S37_108151, undefined, t268363, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 167150
Value w20032(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108179 = c[0]; 
const Value t268428 = c2_108179; needObject(t268428); Value P15_108180 = get(t268428, NM(677), SITE(177150)); Value g_108181 = ({ const Value t268429[] = {TX(4417), ({ const Value t268430[] = {P15_108180}; call(G.door3_5503, undefined, t268430, uint32_t(1)); }), made(SHAPE(935), {made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t268429, uint32_t(3)); }); Value h4_108182 = ({ const Value t268431[] = {TX(2963), get(P15_108180, NM(475), SITE(177151))}; construct(G.Way2_5353, t268431, uint32_t(2)); }); double x_108183 = (num(get(P15_108180, NM(475), SITE(177152))) - 0.75);
(void)({ const Value t268434 = ({ const Value t268432 = g_108181; ({ const Value t268433[] = {Value(x_108183), Value(1.0)}; invoke(t268432, NM(958), SITE(177153), t268433, uint32_t(2)); }); }); ({ const Value t268435[] = {Value(1.0)}; invoke(t268434, NM(688), SITE(177154), t268435, uint32_t(1)); }); });
Value t0_108184 = get(g_108181, NM(152), SITE(177155));
(void)({ const Value t268438 = ({ const Value t268436 = g_108181; ({ const Value t268437[] = {TX(565), Value(2.6)}; invoke(t268436, NM(962), SITE(177156), t268437, uint32_t(2)); }); }); ({ const Value t268439[] = {TX(856), Value(1.6)}; invoke(t268438, NM(962), SITE(177157), t268439, uint32_t(2)); }); });
Value t1_108185 = get(g_108181, NM(152), SITE(177158));
(void)({ const Value t268443 = ({ const Value t268440 = g_108181; ({ const Value t268441[] = {({ const Value t268442[] = {P15_108180}; call(G.door3_5503, undefined, t268442, uint32_t(1)); }), Value(0.8), made(SHAPE(927), {made(SHAPE(98), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t268440, NM(958), SITE(177159), t268441, uint32_t(3)); }); }); ({ const Value t268444[] = {Value(1.0)}; invoke(t268443, NM(76), SITE(177160), t268444, uint32_t(1)); }); });
(void)({ const Value t268455 = ({ const Value t268453 = ({ const Value t268451 = ({ const Value t268449 = ({ const Value t268447 = ({ const Value t268445 = h4_108182; ({ const Value t268446[] = {Value((num(t0_108184) - 0.2))}; invoke(t268445, NM(975), SITE(177161), t268446, uint32_t(1)); }); }); ({ const Value t268448[] = {Value((-1.0))}; invoke(t268447, NM(688), SITE(177162), t268448, uint32_t(1)); }); }); ({ const Value t268450[] = {TX(70), Value(2.6)}; invoke(t268449, NM(962), SITE(177163), t268450, uint32_t(2)); }); }); ({ const Value t268452[] = {TX(1031), Value(1.6)}; invoke(t268451, NM(962), SITE(177164), t268452, uint32_t(2)); }); }); ({ const Value t268454[] = {TX(1063), Value(1.4)}; invoke(t268453, NM(962), SITE(177165), t268454, uint32_t(2)); }); }); invoke(t268455, NM(76), SITE(177166), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {({ const Value t268456[] = {g_108181, h4_108182}; call(G.longest_5354, undefined, t268456, uint32_t(2)); }), listed({listed({add(t0_108184, Value(0.2)), TX(4417), TX(16805)})}), listed({listed({t1_108185, TX(4018), Value((-10.0)), Value(0.3)})}), Value(function(w20033, "at", 1, {g_108181, h4_108182, t1_108185}, 2))});
}
// wreck2 167723
Value w20136(const Call& c) { Globals& G = *now_; (void)c;     Value p_108452 = c[0]; Value bare6_108453 = c[1]; Value t_108454 = c[2]; 

(void)({ const Value t269271 = p_108452; ({ const Value t269272[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6334), G.INK14_5511, Value(0.04)}; invoke(t269271, NM(157), SITE(177678), t269272, uint32_t(7)); }); });
{ double a2_108460 = 4.7;
for (; (a2_108460 < 11.0); (void)(a2_108460 = (a2_108460 + 0.5))) {
(void)({ const Value t269274 = p_108452; ({ const Value t269275[] = {Value(a2_108460), Value(0.0), Value(0.06), Value(2.5), TX(16900), Value(0.0)}; invoke(t269274, NM(157), SITE(177679), t269275, uint32_t(6)); }); });
} }
(void)({ const Value t269276 = p_108452; ({ const Value t269277[] = {TX(16901), TX(16902), G.INK14_5511, Value(0.02)}; invoke(t269276, NM(247), SITE(177680), t269277, uint32_t(4)); }); });
(void)({ const Value t269278 = p_108452; ({ const Value t269279[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1790), G.INK14_5511, Value(0.04)}; invoke(t269278, NM(157), SITE(177681), t269279, uint32_t(7)); }); });
for (Walk t269280(listed({Value(0.3), Value(1.95)})); t269280.next();) { Value y_108461 = t269280.now();
(void)({ const Value t269281 = p_108452; ({ const Value t269282[] = {Value(0.02), add(y_108461, Value(0.1)), Value(0.1), TX(16903), G.INK14_5511, Value(0.012)}; invoke(t269281, NM(142), SITE(177682), t269282, uint32_t(6)); }); });
}
for (Walk t269283(listed({Value(0.82), Value(1.6)})); t269283.next();) { Value y_108462 = t269283.now();
(void)({ const Value t269284 = p_108452; ({ const Value t269285[] = {Value(0.25), y_108462, Value(6.2), Value(0.11), TX(1756), G.INK14_5511, Value(0.01)}; invoke(t269284, NM(157), SITE(177683), t269285, uint32_t(7)); }); });
}
for (Walk t269286(listed({Value(2.5), Value(3.9), Value(5.6)})); t269286.next();) { Value a2_108463 = t269286.now();
(void)({ const Value t269287 = p_108452; ({ const Value t269288[] = {a2_108463, Value(0.9), Value(0.12), Value(0.74), TX(16904), G.INK14_5511, Value(0.008)}; invoke(t269287, NM(157), SITE(177684), t269288, uint32_t(7)); }); });
}
for (Walk t269289(listed({Value(0.02), Value(2.2)})); t269289.next();) { Value y_108464 = t269289.now();
(void)f20137(1.35, y_108464, MISSING, p_108452);
}
(void)({ const Value t269290 = p_108452; ({ const Value t269291[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1772), G.INK14_5511, Value(0.02)}; invoke(t269290, NM(157), SITE(177685), t269291, uint32_t(7)); }); });
for (Walk t269292(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t269292.next();) { Value y_108465 = t269292.now();
(void)f20137(5.0, y_108465, MISSING, p_108452);
}
(void)({ const Value t269293 = p_108452; ({ const Value t269294[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1772), G.INK14_5511, Value(0.02)}; invoke(t269293, NM(157), SITE(177686), t269294, uint32_t(7)); }); });
(void)({ const Value t269295 = p_108452; ({ const Value t269296[] = {Value(5.0), Value(1.26), Value(0.26), TX(1730)}; invoke(t269295, NM(142), SITE(177687), t269296, uint32_t(4)); }); });
(void)({ const Value t269297 = p_108452; ({ const Value t269298[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1719), Value(0.09)}; invoke(t269297, NM(284), SITE(177688), t269298, uint32_t(3)); }); });
(void)({ const Value t269299 = p_108452; ({ const Value t269300[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4243), G.INK14_5511, Value(0.1)}; invoke(t269299, NM(157), SITE(177689), t269300, uint32_t(7)); }); });
(void)({ const Value t269301 = p_108452; ({ const Value t269302[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3903), G.INK14_5511, Value(0.12)}; invoke(t269301, NM(157), SITE(177690), t269302, uint32_t(7)); }); });
(void)({ const Value t269303 = p_108452; ({ const Value t269304[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4219), G.INK14_5511, Value(0.08)}; invoke(t269303, NM(157), SITE(177691), t269304, uint32_t(7)); }); });
if (!truthy(bare6_108453)) {
{
(void)({ const Value t269305 = p_108452; ({ const Value t269306[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(16905), G.INK14_5511, Value(0.06)}; invoke(t269305, NM(157), SITE(177692), t269306, uint32_t(7)); }); });
(void)({ const Value t269307 = p_108452; ({ const Value t269308[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4229), G.INK14_5511, Value(0.05)}; invoke(t269307, NM(157), SITE(177693), t269308, uint32_t(7)); }); });
{ double n3_108466 = 0.0;
for (; (n3_108466 < 7.0); (n3_108466 = (n3_108466 + 1.0))) {
(void)({ const Value t269310 = p_108452; ({ const Value t269311[] = {Value((0.8 + (n3_108466 * 0.18))), Value(1.01), Value(0.014), TX(1754), Value(0.0)}; invoke(t269310, NM(142), SITE(177694), t269311, uint32_t(5)); }); });
} }
(void)({ const Value t269312 = p_108452; ({ const Value t269313[] = {Value(1.8), Value(1.26), Value(0.035), TX(1753)}; invoke(t269312, NM(142), SITE(177695), t269313, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t269314 = p_108452; ({ const Value t269315[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5362), Value(0.0)}; invoke(t269314, NM(157), SITE(177696), t269315, uint32_t(6)); }); });
for (Walk t269316(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t269316.next();) { const Value t269317 = listOf(t269316.now()); Value a2_108467 = element(t269317, 0.0); Value b_108468 = element(t269317, 1.0);
(void)({ const Value t269318 = p_108452; ({ const Value t269319[] = {glue({TX(260), a2_108467, TX(231), b_108468, TX(16906)}), Value(0.0), TX(1769), Value(0.02)}; invoke(t269318, NM(247), SITE(177697), t269319, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 170135
Value w20415(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_109173 = c.fn->held_()[0];  Value e_109174 = c[0]; 
(void)({ const Value t270933 = get(self, NM(553), SITE(178945)); ({ const Value t270934[] = {id_109173}; invoke(t270933, NM(527), SITE(178946), t270934, uint32_t(1)); }); });
(void)({ const Value t270936 = add(({ const Value t270935 = global(NM(540), SITE(178947)); invoke(t270935, NM(979), SITE(178948), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1592), t270936, SITE(178949)); t270936; });
(void)({ const Value t270937 = global(NM(2351), SITE(178950)); ({ const Value t270938[] = {TX(16988), e_109174}; invoke(t270937, NM(32), SITE(178951), t270938, uint32_t(2)); }); });
return undefined;
}
// function 170612
Value w20476(const Call& c) { (void)c;   const Value q2_109367 = c.fn->held_()[0]; const Value now4_109364 = c.fn->held_()[1];   
return Value(({ Value t271728 = element(q2_109367, 0.0); (num(t271728) - num(call(now4_109364, undefined, nullptr, uint32_t(0)))); }));
}
// floor9 170804
Value f20515(Value f3_109485, Value p_109468, Value X_109469, Value V4_109448) { 
return ({ const Value t272325 = p_109468; ({ const Value t272326[] = {({ const Value t272327[] = {Value(0.0)}; call(X_109469, undefined, t272327, uint32_t(1)); }), get(V4_109448, NM(8), SITE(180302)), f3_109485}; invoke(t272325, NM(54), SITE(180303), t272326, uint32_t(3)); }); });
}
Value w20515(const Call& c) { (void)c; const Value p_109468 = c.fn->held_()[0]; const Value X_109469 = c.fn->held_()[1]; const Value V4_109448 = c.fn->held_()[2]; return Value(f20515(c[0], p_109468, X_109469, V4_109448)); }
// constructor 171056
Value w20560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_109633 = c[0]; 
(void)({ const Value t272580 = app_109633; set(self, NM(3625), t272580, SITE(180573)); t272580; });
Value box10_109634 = ({ const Value t272583 = ({ const Value t272581 = global(NM(5), SITE(180574)); ({ const Value t272582[] = {TX(14143)}; invoke(t272581, NM(41), SITE(180575), t272582, uint32_t(1)); }); }); set(self, NM(112), t272583, SITE(180576)); t272583; });
(void)({ const Value t272584 = TX(17032); set(box10_109634, NM(2415), t272584, SITE(180577)); t272584; });
(void)({ const Value t272585 = TX(17033); set(box10_109634, NM(82), t272585, SITE(180578)); t272585; });
(void)({ const Value t272588 = ({ const Value t272586 = box10_109634; ({ const Value t272587[] = {TX(14025)}; invoke(t272586, NM(2436), SITE(180579), t272587, uint32_t(1)); }); }); set(self, NM(4100), t272588, SITE(180580)); t272588; });
(void)({ const Value t272591 = ({ const Value t272589 = box10_109634; ({ const Value t272590[] = {TX(2481)}; invoke(t272589, NM(2436), SITE(180581), t272590, uint32_t(1)); }); }); set(self, NM(2164), t272591, SITE(180582)); t272591; });
(void)({ const Value t272594 = ({ const Value t272592 = box10_109634; ({ const Value t272593[] = {TX(19)}; invoke(t272592, NM(2436), SITE(180583), t272593, uint32_t(1)); }); }); set(self, NM(159), t272594, SITE(180584)); t272594; });
Value snd_109635 = ({ const Value t272596 = ({ const Value t272595[] = {get(app_109633, NM(551), SITE(180585))}; construct(G.ShopSound_5634, t272595, uint32_t(1)); }); set(self, NM(943), t272596, SITE(180586)); t272596; });
(void)({ const Value t272598 = ({ const Value t272597[] = {get(self, NM(159), SITE(180587)), made(SHAPE(2756), {Value(function(w20561, "load", 0, {app_109633}, 2)), Value(function(w20562, "save", 1, {app_109633}, 2)), Value(function(w20563, "engineOf", 1, {}, 2)), Value(function(w20564, "sound", 0, {snd_109635}, 2)), Value(function(w20565, "hold", 0, {snd_109635}, 2)), Value(function(w20566, "tick", 1, {snd_109635}, 2))})}; construct(G.Shop_5647, t272597, uint32_t(2)); }); set(self, NM(387), t272598, SITE(180588)); t272598; });
(void)({ Value t272600; t272600 = ({ const Value t272602 = ({ const Value t272601 = get(global(NM(1150), SITE(180589)), NM(5), SITE(180590)); if (t272601.none()) goto L272599; get(t272601, NM(4101), SITE(180591)); }); if (t272602.none()) goto L272599; const Value t272603 = get(t272602, NM(2421), SITE(180592)); if (t272603.none()) goto L272599; ({ const Value t272604[] = {TX(17034), Value(function(w20567, "", 0, {self}, 2))}; call(t272603, t272602, t272604, uint32_t(2)); }); }); L272599: t272600; });
(void)({ Value t272606 = get(self, NM(387), SITE(180593)); ({ const Value t272605 = Value(function(w20568, "", 1, {app_109633, self}, 2)); set(t272606, NM(2618), t272605, SITE(180594)); t272605; }); });
(void)({ Value t272608 = get(get(self, NM(387), SITE(180595)), NM(2266), SITE(180596)); ({ const Value t272607 = Value(function(w20569, "", 0, {app_109633}, 2)); set(t272608, NM(2179), t272607, SITE(180597)); t272607; }); });
(void)({ const Value t272609 = get(self, NM(4100), SITE(180598)); ({ const Value t272610[] = {TX(4486), Value(function(w20570, "", 1, {self}, 2))}; invoke(t272609, NM(2421), SITE(180599), t272610, uint32_t(2)); }); });
return self;
}
// floor8 171249
Value w20609(const Call& c) { Globals& G = *now_; (void)c;     Value p_109734 = c[0]; Value G17_109735 = c[1]; Value m3_109736 = c[2]; Value t272939 = c[3]; if (t272939.undef()) t272939 = Value(1.0); Value u_109737 = t272939; 
if (less(get(m3_109736, NM(2270), SITE(180926)), Value(0.05), 1)) {
{
double r_109738 = (0.06 + (0.15 * num(get(m3_109736, NM(2270), SITE(180927)))));
(void)({ const Value t272940 = p_109734; ({ const Value t272941[] = {get(G17_109735, NM(1993), SITE(180928)), Value(0.012), Value((r_109738 * num(u_109737))), Value(((0.02 * num(u_109737)) + 0.004)), TX(17047), Value(0.0)}; invoke(t272940, NM(246), SITE(180929), t272941, uint32_t(6)); }); });
(void)({ const Value t272942 = p_109734; ({ const Value t272943[] = {Value((num(get(G17_109735, NM(1993), SITE(180930))) - (r_109738 * 0.3))), Value(0.018), Value((r_109738 * 0.3)), Value(0.005), TX(17048), Value(0.0)}; invoke(t272942, NM(246), SITE(180931), t272943, uint32_t(6)); }); });
if (less(get(m3_109736, NM(2270), SITE(180932)), Value(0.4), 1)) {
(void)({ const Value t272944 = p_109734; ({ const Value t272945[] = {add(get(G17_109735, NM(1993), SITE(180933)), Value((r_109738 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(17049), Value(0.0)}; invoke(t272944, NM(246), SITE(180934), t272945, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_109736, NM(1506), SITE(180935)))) {
{
Value x_109739 = (equal(get(G17_109735, NM(57), SITE(180938)), TX(1327)) ? add(get(G17_109735, NM(1993), SITE(180936)), Value(0.1)) : Value((num(get(G17_109735, NM(575), SITE(180937))) - 0.42)));
(void)({ const Value t272946 = p_109734; ({ const Value t272947[] = {x_109739, Value(0.01), Value(0.19), Value(0.02), TX(17050), Value(0.0)}; invoke(t272946, NM(246), SITE(180939), t272947, uint32_t(6)); }); });
(void)({ const Value t272948 = p_109734; ({ const Value t272949[] = {add(x_109739, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(17051), Value(0.0)}; invoke(t272948, NM(246), SITE(180940), t272949, uint32_t(6)); }); });
(void)({ const Value t272950 = p_109734; ({ const Value t272951[] = {Value((num(x_109739) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(17052), Value(0.0)}; invoke(t272950, NM(246), SITE(180941), t272951, uint32_t(6)); }); });
}
}
if (truthy(get(m3_109736, NM(38), SITE(180942)))) {
{
(void)({ const Value t272952 = p_109734; ({ const Value t272953[] = {get(G17_109735, NM(112), SITE(180943)), Value(0.01), Value(0.06), Value(0.011), TX(17053), Value(0.0)}; invoke(t272952, NM(246), SITE(180944), t272953, uint32_t(6)); }); });
}
}
if (truthy(get(m3_109736, NM(1423), SITE(180945)))) {
for (Walk t272954(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t272954.next();) { const Value t272955 = listOf(t272954.now()); Value a2_109740 = element(t272955, 0.0); Value r_109741 = element(t272955, 1.0);
(void)({ const Value t272956 = p_109734; ({ const Value t272957[] = {({ const Value t272958[] = {({ Value t272959 = get(get(G17_109735, NM(576), SITE(180946)), NM(7), SITE(180947)); add(t272959, get(get(G17_109735, NM(576), SITE(180948)), NM(157), SITE(180949))); }), Value(({ Value t272960 = get(get(G17_109735, NM(386), SITE(180950)), NM(7), SITE(180951)); (num(t272960) - num(get(get(G17_109735, NM(386), SITE(180952)), NM(157), SITE(180953)))); })), a2_109740}; call(G.mix30_5653, undefined, t272958, uint32_t(3)); }), Value(0.008), r_109741, Value(0.008), TX(5270), Value(0.0)}; invoke(t272956, NM(246), SITE(180954), t272957, uint32_t(6)); }); });
}
}
if (truthy(get(m3_109736, NM(2340), SITE(180955)))) {
(void)({ const Value t272961 = p_109734; ({ const Value t272962[] = {Value((num(get(({ const Value t272963[] = {G17_109735}; call(G.pipe5_5659, undefined, t272963, uint32_t(1)); }), NM(7), SITE(180956))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(17054), Value(0.0)}; invoke(t272961, NM(246), SITE(180957), t272962, uint32_t(6)); }); });
}
return undefined;
}
// show 171787
Value w20689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_109943 = c[0]; Value t273283 = c[1]; if (t273283.undef()) t273283 = Value(object()); Value o_109944 = t273283; 
(void)({ const Value t273284 = global(NM(51), SITE(181184)); ({ const Value t273285[] = {self, made(SHAPE(2771), {q2_109943, get(q2_109943, NM(445), SITE(181185)), q2_109943, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t273284, NM(453), SITE(181186), t273285, uint32_t(2)); }); });
(void)({ const Value t273286 = get(self, NM(970), SITE(181187)); ({ const Value t273287[] = {get(q2_109943, NM(140), SITE(181188)), ({ const Value t273288 = get(q2_109943, NM(1062), SITE(181189)); truthy(t273288) ? t273288 : Value(0.0); }), get(q2_109943, NM(3515), SITE(181190))}; invoke(t273286, NM(199), SITE(181191), t273287, uint32_t(3)); }); });
(void)({ Value t273290 = get(self, NM(1618), SITE(181192)); ({ const Value t273289 = ({ 0.0; undefined; }); set(t273290, NM(140), t273289, SITE(181193)); t273289; }); });
(void)({ const Value t273291 = get(get(self, NM(970), SITE(181194)), NM(265), SITE(181195)); set(self, NM(451), t273291, SITE(181196)); t273291; });
(void)({ const double t273292 = 1.0; set(get(self, NM(1376), SITE(181197)), NM(138), Value(t273292), SITE(181198)); t273292; });
Value s2_109945 = ({ const Value t273294 = ({ const Value t273293 = get(q2_109943, NM(1375), SITE(181199)); truthy(t273293) ? t273293 : get(q2_109943, NM(1978), SITE(181200)); }); truthy(t273294) ? t273294 : Value(1.0); }); Value set8_109946 = ({ Value t273295 = G.SETS4_5552; element(t273295, get(q2_109943, NM(445), SITE(181201))); });
(void)({ const Value t273296 = (truthy(set8_109946) ? Value(object()) : f6217(get(q2_109943, NM(445), SITE(181202)), q2_109943)); set(self, NM(1105), t273296, SITE(181203)); t273296; });
(void)({ const Value t273298 = made(SHAPE(2772), {s2_109945, Value(array()), ({ Value t273297 = listed({TX(3397), TX(4507), TX(4502)}); element(t273297, Jmod(num(s2_109945), 3.0)); })}); set(self, NM(187), t273298, SITE(181204)); t273298; });
const Value t273299 = listOf(listed({get(self, NM(4), SITE(181205)), get(self, NM(202), SITE(181206))})); Value w_109947 = element(t273299, 0.0); Value h4_109948 = element(t273299, 1.0);
if (truthy(w_109947)) {
(void)({ const Value t273300 = self; ({ const Value t273301[] = {w_109947, h4_109948}; invoke(t273300, NM(3960), SITE(181207), t273301, uint32_t(2)); }); });
}
(void)({ const Value t273302 = o_109944; set(self, NM(3721), t273302, SITE(181208)); t273302; });
return self;
}
// next 171894
Value w20709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_109982 = ({ const Value t273482 = get(self, NM(4062), SITE(181353)); invoke(t273482, NM(271), SITE(181354), nullptr, uint32_t(0)); });
if (!truthy(q2_109982)) {
return ({ const Value t273483 = self; invoke(t273483, NM(873), SITE(181355), nullptr, uint32_t(0)); });
}
({ const Value t273484 = self; const Value t273486 = get(t273484, NM(2040), SITE(181356)); const double t273487 = (num(t273486) + 1.0); set(t273484, NM(2040), Value(t273487), SITE(181357)); t273487; });
(void)({ Value t273489; t273489 = ({ const Value t273490 = get(self, NM(3625), SITE(181358)); const Value t273491 = get(t273490, NM(1392), SITE(181359)); if (t273491.none()) goto L273488; ({ const Value t273492[] = {get(q2_109982, NM(445), SITE(181360))}; call(t273491, t273490, t273492, uint32_t(1)); }); }); L273488: t273489; });
(void)({ Value t273494; t273494 = ({ const Value t273495 = get(self, NM(943), SITE(181361)); if (t273495.none()) goto L273493; ({ const Value t273496[] = {get(q2_109982, NM(445), SITE(181362)), ({ Value t273497 = get(self, NM(1405), SITE(181363)); element(t273497, get(self, NM(2040), SITE(181364))); })}; invoke(t273495, NM(398), SITE(181365), t273496, uint32_t(2)); }); }); L273493: t273494; });
if (truthy(lengthOf(get(self, NM(4062), SITE(181366)), SITE(181367)))) {
(void)({ Value t273499; t273499 = ({ const Value t273500 = get(self, NM(943), SITE(181368)); if (t273500.none()) goto L273498; ({ const Value t273501[] = {get(element(get(self, NM(4062), SITE(181369)), 0.0), NM(445), SITE(181370)), ({ Value t273502 = get(self, NM(1405), SITE(181371)); element(t273502, add(get(self, NM(2040), SITE(181372)), Value(1.0))); })}; invoke(t273500, NM(398), SITE(181373), t273501, uint32_t(2)); }); }); L273498: t273499; });
}
if (truthy(get(self, NM(943), SITE(181374)))) {
(void)({ Value t273504 = get(self, NM(943), SITE(181376)); ({ const Value t273503 = get(q2_109982, NM(445), SITE(181375)); set(t273504, NM(445), t273503, SITE(181377)); t273503; }); });
}
(void)({ const Value t273506 = ({ const Value t273505[] = {q2_109982}; call(G.dateOf_5703, undefined, t273505, uint32_t(1)); }); set(self, NM(979), t273506, SITE(181378)); t273506; });
(void)({ const double t273507 = 0.0; set(get(self, NM(538), SITE(181379)), NM(898), Value(t273507), SITE(181380)); t273507; });
(void)({ const Value t273508 = get(self, NM(538), SITE(181381)); ({ const Value t273509[] = {({ Obj* t273510 = object(2); t273510->put(NM(3515), ({ const Value t273511 = self; ({ const Value t273512[] = {q2_109982}; invoke(t273511, NM(970), SITE(181382), t273512, uint32_t(1)); }); })); copyInto(t273510, q2_109982); Value{t273510}; }), made(SHAPE(2775), {Value(function(w20710, "done", 0, {self}, 2)), Value(function(w20711, "engine", 1, {q2_109982, self}, 2))})}; invoke(t273508, NM(1077), SITE(181383), t273509, uint32_t(2)); }); });
return undefined;
}
// function 174217
Value w21011(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111237 = c[0]; 
(void)({ const Value t276797 = p3_111237; ({ const Value t276798[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t276797, NM(340), SITE(183818), t276798, uint32_t(4)); }); });
(void)({ const Value t276799 = p3_111237; ({ const Value t276800[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_5815, Value(0.0135)}; invoke(t276799, NM(195), SITE(183819), t276800, uint32_t(7)); }); });
(void)({ const Value t276801 = p3_111237; ({ const Value t276802[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17508), Value(0.009)}; invoke(t276801, NM(195), SITE(183820), t276802, uint32_t(7)); }); });
(void)({ const Value t276803 = p3_111237; ({ const Value t276804[] = {TX(17509), ({ const Value t276805 = p3_111237; ({ const Value t276806[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17383)}), listed({Value(0.4), TX(17510)}), listed({Value(1.0), TX(17511)})}; invoke(t276805, NM(265), SITE(183821), t276806, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t276803, NM(247), SITE(183822), t276804, uint32_t(4)); }); });
(void)({ const Value t276807 = p3_111237; ({ const Value t276808[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17512), G.INK20_5815, Value(0.0014)}; invoke(t276807, NM(246), SITE(183823), t276808, uint32_t(7)); }); });
(void)({ const Value t276809 = p3_111237; ({ const Value t276810[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17387), Value(0.0)}; invoke(t276809, NM(246), SITE(183824), t276810, uint32_t(6)); }); });
return undefined;
}
// function 175382
Value w21186(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111891 = c[0]; 
return ({ const Value t278361[] = {p3_111891, Value(3.0)}; call(G.lying_1753, undefined, t278361, uint32_t(2)); });
}
// function 175424
Value w21195(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111903 = c[0]; 
(void)({ const Value t278407 = p2_111903; ({ const Value t278408[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17652), G.INK21_5837, Value(0.01)}; invoke(t278407, NM(157), SITE(184546), t278408, uint32_t(7)); }); });
(void)({ const Value t278409 = p2_111903; ({ const Value t278410[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4192), Value(0.0)}; invoke(t278409, NM(157), SITE(184547), t278410, uint32_t(6)); }); });
return undefined;
}
// X 175853
Value w21268(const Call& c) { (void)c;   const Value P15_112095 = c.fn->held_()[0]; const Value cx_112092 = c.fn->held_()[1]; const double M7_112088 = num(c.fn->held_()[2]);  Value a2_112096 = c[0]; 
return Value((num(add(Value((num(a2_112096) - num(get(P15_112095, NM(159), SITE(184834))))), cx_112092)) * M7_112088));
}
// sleeve 175909
Value w21277(const Call& c) { (void)c;     Value p_112123 = c[0]; Value q2_112124 = c[1]; Value c2_112125 = c[2]; Value w_112126 = c[3]; 
return ({ const Value t279050 = p_112123; ({ const Value t279051[] = {q2_112124, c2_112125, w_112126}; invoke(t279050, NM(284), SITE(184876), t279051, uint32_t(3)); }); });
}
// stars 176215
Value w21290(const Call& c) { Globals& G = *now_; (void)c;     Value p_112202 = c[0]; Value w_112203 = c[1]; Value h4_112204 = c[2]; Value y_112205 = c[3]; Value t279151 = c[4]; if (t279151.undef()) t279151 = Value(40.0); Value n3_112206 = t279151; 
{ double i_112207 = 0.0;
for (; less(Value(i_112207), n3_112206, 0); (i_112207 = (i_112207 + 1.0))) {
(void)({ const Value t279153 = p_112202; ({ const Value t279154[] = {Value((num(({ const Value t279155[] = {Value(7.0), Value(i_112207)}; call(G.hash_259, undefined, t279155, uint32_t(2)); })) * num(w_112203))), ({ const Value t279156[] = {y_112205, h4_112204, ({ const Value t279157[] = {Value(8.0), Value(i_112207)}; call(G.hash_259, undefined, t279157, uint32_t(2)); })}; call(G.mix39_5894, undefined, t279156, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(17822), Value((0.3 + (0.5 * num(({ const Value t279158[] = {Value(9.0), Value(i_112207)}; call(G.hash_259, undefined, t279158, uint32_t(2)); }))))), TX(22)}), Value(0.0)}; invoke(t279153, NM(157), SITE(184920), t279154, uint32_t(6)); }); });
} }
return undefined;
}
// thistle 176303
Value w21309(const Call& c) { (void)c;     Value p_112292 = c[0]; Value a2_112293 = c[1]; Value b_112294 = c[2]; Value t279310 = c[3]; if (t279310.undef()) t279310 = Value(1.0); Value s2_112295 = t279310; 
return ({ const Value t279311 = p_112292; ({ const Value t279312[] = {a2_112293, b_112294, Value(function(w21310, "", 1, {}, 2)), Value(0.0), s2_112295}; invoke(t279311, NM(457), SITE(184987), t279312, uint32_t(5)); }); });
}
// back 176451
Value w21335(const Call& c) { Globals& G = *now_; (void)c;     Value p_112378 = c[0]; Value w_112379 = c[1]; Value h4_112380 = c[2]; Value q2_112381 = c[3]; 
(void)({ const Value t279554[] = {p_112378, Value((-0.1)), add(w_112379, Value(0.2)), add(h4_112380, Value(0.2)), TX(17883)}; call(G.block6_5859, undefined, t279554, uint32_t(5)); });
for (Walk t279555(listed({Value(1.2), Value(3.4), Value(5.6)})); t279555.next();) { Value a2_112382 = t279555.now();
(void)({ const Value t279556 = p_112378; ({ const Value t279557[] = {a2_112382, Value(2.5), Value(1.2), Value(0.8), TX(17884), G.INK22_5892, Value(0.02)}; invoke(t279556, NM(157), SITE(185111), t279557, uint32_t(7)); }); });
}
(void)({ const Value t279558 = p_112378; ({ const Value t279559[] = {Value((-0.1)), Value((-2.0)), add(w_112379, Value(0.2)), Value(2.72), ({ const Value t279560 = p_112378; ({ const Value t279561[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17885)}), listed({Value(1.0), TX(17886)})}; invoke(t279560, NM(265), SITE(185112), t279561, uint32_t(6)); }); }), Value(0.0)}; invoke(t279558, NM(157), SITE(185113), t279559, uint32_t(6)); }); });
for (Walk t279562(G.UNDERSHEETS_5925); t279562.next();) { const Value t279563 = listOf(t279562.now()); Value i_112383 = element(t279563, 0.0); Value a2_112384 = element(t279563, 1.0); Value y_112385 = element(t279563, 2.0); Value s2_112386 = element(t279563, 3.0); Value al_112387 = element(t279563, 4.0);
(void)({ const Value t279564 = p_112378; ({ const Value t279565[] = {al_112387, Value(function(w21336, "", 0, {p_112378, a2_112384, y_112385, q2_112381, i_112383, s2_112386}, 2))}; invoke(t279564, NM(1025), SITE(185114), t279565, uint32_t(2)); }); });
}
(void)({ const Value t279566 = p_112378; ({ const Value t279567[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17546)}; invoke(t279566, NM(157), SITE(185115), t279567, uint32_t(5)); }); });
{ double i_112389 = 0.0;
for (; (i_112389 < 6.0); (i_112389 = (i_112389 + 1.0))) {
(void)({ const Value t279569 = p_112378; ({ const Value t279570[] = {Value((6.6 + (i_112389 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4606), Value(0.0)}; invoke(t279569, NM(157), SITE(185116), t279570, uint32_t(6)); }); });
} }
return undefined;
}
// function 176721
Value w21383(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112500 = c[0]; 
(void)({ const Value t279936 = p2_112500; ({ const Value t279937[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t279936, NM(340), SITE(185293), t279937, uint32_t(4)); }); });
(void)({ const Value t279938[] = {p2_112500, Value(0.0), Value(2.3), Value(1.0), TX(17951), Value(0.23)}; call(G.planks3_5868, undefined, t279938, uint32_t(6)); });
(void)({ const Value t279939 = p2_112500; ({ const Value t279940[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(16768)}; invoke(t279939, NM(157), SITE(185294), t279940, uint32_t(5)); }); });
for (Walk t279941(listed({Value(1.45), Value(1.78)})); t279941.next();) { Value y_112501 = t279941.now();
{
(void)({ const Value t279942 = p2_112500; ({ const Value t279943[] = {Value(0.1), y_112501, Value(2.1), Value(0.03), TX(3813)}; invoke(t279942, NM(157), SITE(185295), t279943, uint32_t(5)); }); });
{ double i_112502 = 0.0;
for (; (i_112502 < 15.0); (i_112502 = (i_112502 + 1.0))) {
{
(void)({ const Value t279945 = p2_112500; ({ const Value t279946[] = {Value((0.15 + (i_112502 * 0.135))), add(y_112501, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_112502, 4.0) == 3.0) ? TX(1754) : TX(17952)), G.INK22_5892, Value(0.008)}; invoke(t279945, NM(157), SITE(185296), t279946, uint32_t(7)); }); });
(void)({ const Value t279947 = p2_112500; ({ const Value t279948[] = {Value((0.15 + (i_112502 * 0.135))), add(y_112501, Value(0.06)), Value(0.095), Value(0.05), TX(17953), Value(0.0)}; invoke(t279947, NM(157), SITE(185297), t279948, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t279949 = p2_112500; ({ const Value t279950[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17954)}; invoke(t279949, NM(157), SITE(185298), t279950, uint32_t(5)); }); });
for (Walk t279951(listed({Value(0.0), Value(2.23)})); t279951.next();) { Value a2_112503 = t279951.now();
(void)({ const Value t279952 = p2_112500; ({ const Value t279953[] = {a2_112503, Value(1.0), Value(0.07), Value(1.1), TX(17955)}; invoke(t279952, NM(157), SITE(185299), t279953, uint32_t(5)); }); });
}
(void)({ const Value t279954 = p2_112500; ({ const Value t279955[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(17124)}; invoke(t279954, NM(253), SITE(185300), t279955, uint32_t(2)); }); });
{ double i_112504 = 0.0;
for (; (i_112504 < 9.0); (void)(i_112504 = (i_112504 + 2.0))) {
(void)({ const Value t279957 = p2_112500; ({ const Value t279958[] = {listed({listed({Value(((-0.2) + (i_112504 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_112504 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_112504 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_112504 * 0.29))), Value(2.36)})}), TX(17956), Value(0.0)}; invoke(t279957, NM(253), SITE(185301), t279958, uint32_t(3)); }); });
} }
(void)({ const Value t279959 = p2_112500; ({ const Value t279960[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(17956)}; invoke(t279959, NM(157), SITE(185302), t279960, uint32_t(5)); }); });
(void)({ const Value t279961 = p2_112500; ({ const Value t279962[] = {TX(17957), Value(1.15), Value(2.47), Value(0.24), TX(3904)}; invoke(t279961, NM(152), SITE(185303), t279962, uint32_t(5)); }); });
(void)({ const Value t279963 = p2_112500; ({ const Value t279964[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(17835)}; invoke(t279963, NM(157), SITE(185304), t279964, uint32_t(5)); }); });
(void)({ const Value t279965 = p2_112500; ({ const Value t279966[] = {TX(17958), Value(0.64), Value(0.66), Value(0.115), TX(17953)}; invoke(t279965, NM(152), SITE(185305), t279966, uint32_t(5)); }); });
(void)({ const Value t279967 = p2_112500; ({ const Value t279968[] = {TX(17959), Value(0.64), Value(0.51), Value(0.09), TX(17444)}; invoke(t279967, NM(152), SITE(185306), t279968, uint32_t(5)); }); });
(void)({ const Value t279969 = p2_112500; ({ const Value t279970[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(17835)}; invoke(t279969, NM(157), SITE(185307), t279970, uint32_t(5)); }); });
(void)({ const Value t279971 = p2_112500; ({ const Value t279972[] = {TX(2544), Value(1.76), Value(0.66), Value(0.115), TX(3904)}; invoke(t279971, NM(152), SITE(185308), t279972, uint32_t(5)); }); });
(void)({ const Value t279973 = p2_112500; ({ const Value t279974[] = {TX(17960), Value(1.76), Value(0.51), Value(0.09), TX(17444)}; invoke(t279973, NM(152), SITE(185309), t279974, uint32_t(5)); }); });
return undefined;
}
// chalkout 176775
Value w21391(const Call& c) { (void)c;      
return made(SHAPE(2850), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(17964), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21392, "back", 3, {}, 2)), Value(function(w21393, "live", 3, {}, 2))});
}
// hall 176858
Value w21409(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280121[] = {Value(0.0)}; call(G.HALL4_5927, undefined, t280121, uint32_t(1)); });
}
// inspect 177205
Value w21470(const Call& c) { (void)c;     Value q2_112691 = c[0]; 
return made(SHAPE(2868), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4486), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4486), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4486), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4486), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(18072), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w21471, "back", 3, {q2_112691}, 2)), Value(function(w21472, "live", 3, {}, 2))});
}
// function 177507
Value w21507(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_112808 = c.fn->held_()[0]; const Value r_112810 = c.fn->held_()[1]; const Value b_112809 = c.fn->held_()[2];  Value __112812 = c[0]; Value i_112813 = c[1]; 
return listed({add(a2_112808, Value((num(r_112810) * num(({ const Value t280934[] = {Value(({ double t280935 = ((num(i_112813) * num(G.TAU87_5891)) / 6.0); (t280935 + (num(a2_112808) * 9.0)); }))}; call(G.cos10_5896, undefined, t280934, uint32_t(1)); }))))), add(b_112809, Value((num(r_112810) * num(({ const Value t280936[] = {Value(({ double t280937 = ((num(i_112813) * num(G.TAU87_5891)) / 6.0); (t280937 + (num(a2_112808) * 9.0)); }))}; call(G.sin11_5895, undefined, t280936, uint32_t(1)); })))))});
}
// function 177583
Value w21532(const Call& c) { Globals& G = *now_; (void)c;     Value p_112884 = c[0]; Value w_112885 = c[1]; Value h4_112886 = c[2]; 
(void)({ const Value t281059[] = {p_112884, w_112885, h4_112886, made(SHAPE(2909), {Value(0.5), Value(0.17), listed({TX(18139), TX(18140)}), listed({TX(18141), TX(18142)}), TX(18143), TX(18144), TX(18145)})}; call(G.FAR13_5943, undefined, t281059, uint32_t(4)); });
{ double i_112887 = 0.0;
for (; (i_112887 < 5.0); (i_112887 = (i_112887 + 1.0))) {
(void)({ const Value t281061 = p_112884; ({ const Value t281062[] = {Value((0.1 + (0.17 * i_112887))), Value(((num(h4_112886) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(18146), Value(0.0)}; invoke(t281061, NM(157), SITE(185787), t281062, uint32_t(6)); }); });
} }
return undefined;
}
// function 177926
Value w21605(const Call& c) { (void)c;     Value p2_113122 = c[0]; Value h4_113123 = c[1]; 
return ({ const Value t281666 = p2_113122; ({ const Value t281667[] = {add(element(h4_113123, 0.0), Value(0.09)), Value((num(element(h4_113123, 1.0)) - 0.06)), Value(function(w21606, "", 1, {}, 2))}; invoke(t281666, NM(457), SITE(186068), t281667, uint32_t(3)); }); });
}
// function 178074
Value w21633(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113216 = c[0]; 
(void)({ const Value t281905 = p2_113216; ({ const Value t281906[] = {TX(18278), TX(3803), G.INK22_5892, Value(0.003)}; invoke(t281905, NM(247), SITE(186182), t281906, uint32_t(4)); }); });
{ double i_113217 = 0.0;
for (; (i_113217 < 4.0); (i_113217 = (i_113217 + 1.0))) {
(void)({ const Value t281908 = p2_113216; ({ const Value t281909[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_113217 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_113217 * 0.022)))})}), TX(18279), Value(0.004)}; invoke(t281908, NM(203), SITE(186183), t281909, uint32_t(3)); }); });
} }
return undefined;
}
// what 178196
Value w21662(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113295 = c[0]; 
(void)({ const Value t282077 = get(p2_113295, NM(7), SITE(186253)); invoke(t282077, NM(35), SITE(186254), nullptr, uint32_t(0)); });
(void)({ const Value t282078 = get(p2_113295, NM(7), SITE(186255)); ({ const Value t282079[] = {Value(0.56), Value((-0.3))}; invoke(t282078, NM(200), SITE(186256), t282079, uint32_t(2)); }); });
(void)({ const Value t282080 = get(p2_113295, NM(7), SITE(186257)); ({ const Value t282081[] = {Value((-0.35))}; invoke(t282080, NM(597), SITE(186258), t282081, uint32_t(1)); }); });
(void)({ const Value t282082 = p2_113295; ({ const Value t282083[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK22_5892, Value(0.034)}; invoke(t282082, NM(246), SITE(186259), t282083, uint32_t(7)); }); });
(void)({ const Value t282084 = p2_113295; ({ const Value t282085[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18316), Value(0.024)}; invoke(t282084, NM(246), SITE(186260), t282085, uint32_t(7)); }); });
(void)({ const Value t282086 = get(p2_113295, NM(7), SITE(186261)); invoke(t282086, NM(40), SITE(186262), nullptr, uint32_t(0)); });
return undefined;
}
// from3 178545
Value f21716(Value lines5_113468, Value at15_113469, Value name_113463, Value l_113466) { 
for (Walk t282579(lines5_113468); t282579.next();) { Value q2_113470 = t282579.now();
if (equal(element(q2_113470, 0.0), TX(1493))) {
(void)(at15_113469 = element(q2_113470, 1.0));
} else {
if (truthy(({ const Value t282580 = element(q2_113470, 0.0); !truthy(t282580) ? t282580 : Value(equal(at15_113469, name_113463)); }))) {
(void)({ const Value t282581 = l_113466; ({ const Value t282582[] = {element(q2_113470, 0.0)}; invoke(t282581, NM(240), SITE(186660), t282582, uint32_t(1)); }); });
}
}
}
return undefined;
}
// line 178599
Value w21725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113486 = c[0]; 
(void)({ const Value t282658 = ({ const Value t282656 = get(self, NM(2164), SITE(186759)); ({ const Value t282657[] = {TX(18349)}; invoke(t282656, NM(2439), SITE(186760), t282657, uint32_t(1)); }); }); ({ const Value t282659[] = {Value(function(w21726, "", 1, {}, 2))}; invoke(t282658, NM(21), SITE(186761), t282659, uint32_t(1)); }); });
Value p_113487 = ({ const Value t282660 = global(NM(5), SITE(186762)); ({ const Value t282661[] = {TX(2481)}; invoke(t282660, NM(41), SITE(186763), t282661, uint32_t(1)); }); });
(void)({ const Value t282663 = glue({TX(5032), (truthy(element(q2_113486, 0.0)) ? (({ Value t282662 = element(q2_113486, 0.0); equal(t282662, get(self, NM(1236), SITE(186764))); }) ? TX(18350) : TX(2)) : (equal(element(q2_113486, 3.0), TX(15751)) ? TX(18351) : TX(18352)))}); set(p_113487, NM(2415), t282663, SITE(186765)); t282663; });
(void)({ const Value t282671 = glue({(truthy(({ const Value t282668 = element(q2_113486, 0.0); !truthy(t282668) ? t282668 : Value(({ Value t282667 = element(q2_113486, 0.0); !equal(t282667, get(self, NM(1236), SITE(186767))); })); })) ? glue({TX(14043), ({ const Value t282664 = self; ({ const Value t282665[] = {({ const Value t282666[] = {element(q2_113486, 0.0)}; call(G.NAME3_5959, undefined, t282666, uint32_t(1)); })}; invoke(t282664, NM(202), SITE(186766), t282665, uint32_t(1)); }); }), TX(6559)}) : TX(2)), ({ const Value t282669 = self; ({ const Value t282670[] = {element(q2_113486, 1.0)}; invoke(t282669, NM(202), SITE(186768), t282670, uint32_t(1)); }); })}); set(p_113487, NM(82), t282671, SITE(186769)); t282671; });
(void)({ const Value t282672 = get(self, NM(2164), SITE(186770)); ({ const Value t282673[] = {p_113487}; invoke(t282672, NM(2414), SITE(186771), t282673, uint32_t(1)); }); });
(void)({ const Value t282674 = element(q2_113486, 0.0); set(self, NM(1236), t282674, SITE(186772)); t282674; });
if (!truthy(get(self, NM(644), SITE(186773)))) {
(void)({ Value t282676; t282676 = ({ const Value t282677 = get(get(self, NM(3625), SITE(186774)), NM(2233), SITE(186775)); if (t282677.none()) goto L282675; ({ const Value t282678[] = {get(self, NM(50), SITE(186776)), element(q2_113486, 0.0), element(q2_113486, 1.0), get(self, NM(199), SITE(186777))}; invoke(t282677, NM(1007), SITE(186778), t282678, uint32_t(4)); }); }); L282675: t282676; });
}
(void)({ const Value t282679 = get(self, NM(1429), SITE(186779)); ({ const Value t282680[] = {element(q2_113486, 0.0), Value((1.0 + (num(lengthOf(element(q2_113486, 1.0), SITE(186780))) * 0.055)))}; invoke(t282679, NM(1007), SITE(186781), t282680, uint32_t(2)); }); });
if (truthy(({ const bool t282681 = !truthy(element(q2_113486, 0.0)); !t282681 ? Value(t282681) : element(q2_113486, 2.0); }))) {
(void)({ const Value t282682 = get(self, NM(1429), SITE(186782)); ({ const Value t282683[] = {element(q2_113486, 2.0)}; invoke(t282682, NM(1744), SITE(186783), t282683, uint32_t(1)); }); });
}
(void)({ Value t282685 = get(self, NM(2164), SITE(186786)); ({ const Value t282684 = get(get(self, NM(2164), SITE(186784)), NM(4133), SITE(186785)); set(t282685, NM(2437), t282684, SITE(186787)); t282684; }); });
return undefined;
}
// fitted 179924
Value w22005(const Call& c) { Globals& G = *now_; (void)c;     Value p_114004 = c[0]; 
Value k_114005 = ({ Value t284694 = get(G.SAY_39, NM(4), SITE(188914)); add(t284694, get(p_114004, NM(83), SITE(188915))); });
if (equal(get(p_114004, NM(163), SITE(188916)), k_114005)) {
return undefined;
}
(void)({ const Value t284695 = k_114005; set(p_114004, NM(163), t284695, SITE(188917)); t284695; });
double z_114006 = 15.0;
if (truthy(get(G.SAY_39, NM(4), SITE(188918)))) {
{
(void)({ const Value t284696 = TX(18675); set(G.ruler2_6043, NM(26), t284696, SITE(188919)); t284696; });
(void)(z_114006 = Jmax(12.5, Jmin(15.0, (std::floor(({ double t284699 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(188920))) - 4.0)); (t284699 / Jmax(1.0, num(get(({ const Value t284697 = G.ruler2_6043; ({ const Value t284698[] = {get(p_114004, NM(83), SITE(188921))}; invoke(t284697, NM(28), SITE(188922), t284698, uint32_t(1)); }); }), NM(29), SITE(188923))))); })) / 2.0))));
}
}
(void)({ const Value t284700 = get(p_114004, NM(22), SITE(188924)); ({ const Value t284701[] = {TX(18676), add(Value(z_114006), TX(8))}; invoke(t284700, NM(23), SITE(188925), t284701, uint32_t(2)); }); });
return undefined;
}
// function 179982
Value w22010(const Call& c) { (void)c;     Value q2_114017 = c[0]; 
return Value(equal(element(q2_114017, 0.0), Value(3.0)));
}
// upDown 180555
Value w22050(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t285227 = true; set(G.S36_6008, NM(1785), Value(t285227), SITE(189404)); t285227; });
(void)(G.footOnly_6085 = ({ const Value t285228 = call(G.pro_6084, undefined, nullptr, uint32_t(0)); !truthy(t285228) ? t285228 : call(G.starts_6087, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t285229 = call(G.pro_6084, undefined, nullptr, uint32_t(0)); !truthy(t285229) ? t285229 : Value(less(get(get(G.host3_5989, NM(979), SITE(189405)), NM(38), SITE(189406)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_6088 = 1.0);
(void)call(G.foot7_6092, undefined, nullptr, uint32_t(0));
Value t_114090 = get(G.host3_5989, NM(979), SITE(189407));
(void)({ const Value t285230[] = {G.inT_6086}; call(global(NM(1250), SITE(189408)), undefined, t285230, uint32_t(1)); });
if (((((equal(get(t_114090, NM(38), SITE(189409)), Value(0.0)) && !truthy(get(t_114090, NM(2454), SITE(189410)))) && less(get(t_114090, NM(2390), SITE(189411)), Value(0.0), 1)) && (std::fabs(num(get(t_114090, NM(1904), SITE(189412)))) < 3.0)) && !less(get(t_114090, NM(1820), SITE(189413)), Value(1.0), 1))) {
(void)(G.inT_6086 = ({ const Value t285231[] = {Value(function(w22051, "", 0, {}, 2)), Value(130.0)}; call(global(NM(1073), SITE(189414)), undefined, t285231, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t285232 = G.host3_5989; ({ const Value t285233[] = {TX(4969), made(SHAPE(67), {Value(1.0)})}; invoke(t285232, NM(2386), SITE(189415), t285233, uint32_t(2)); }); });
}
return undefined;
}
// parkIt 180651
Value w22063(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_114096 = c[0]; 
if (truthy(({ const Value t285272 = ({ const bool t285270 = (!equal(get(G.S36_6008, NM(1060), SITE(189458)), TX(2870)) || G.shut2_6023); t285270 ? Value(t285270) : get(get(G.S36_6008, NM(970), SITE(189459)), NM(967), SITE(189460)); }); truthy(t285272) ? t285272 : Value(!truthy(({ const bool t285271 = equal(get(G.S36_6008, NM(347), SITE(189461)), TX(2870)); t285271 ? Value(t285271) : stop2_114096; }))); }))) {
return undefined;
}
if (truthy(({ const Value t285274 = stop2_114096; !truthy(t285274) ? t285274 : Value((less(get(get(G.host3_5989, NM(979), SITE(189462)), NM(2390), SITE(189463)), Value(0.0), 1) || (std::fabs(num(({ const Value t285273 = get(get(G.host3_5989, NM(979), SITE(189464)), NM(1904), SITE(189465)); truthy(t285273) ? t285273 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t285275 = G.host3_5989; ({ const Value t285276[] = {TX(4880)}; invoke(t285275, NM(2386), SITE(189466), t285276, uint32_t(1)); }); });
}
(void)(G.handSelf_6101 = true);
(void)(G.handOn_6098 = Value(true));
(void)(G.pulled_6103 = false);
(void)(G.heldIn_6118 = (truthy(stop2_114096) ? Value(0.0) : get(get(G.host3_5989, NM(979), SITE(189467)), NM(38), SITE(189468))));
(void)({ const Value t285277 = G.host3_5989; ({ const Value t285278[] = {TX(2815), made(SHAPE(1096), {Value(70.0), Value(1.0)})}; invoke(t285277, NM(2386), SITE(189469), t285278, uint32_t(2)); }); });
return undefined;
}
// pressed 182312
Value w22407(const Call& c) { Globals& G = *now_; (void)c;     Value t_114419 = c[0]; 
Value now4_114420 = ({ const Value t286856 = global(NM(1071), SITE(190906)); invoke(t286856, NM(979), SITE(190907), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S36_6008, NM(1060), SITE(190908)), TX(39)) && !G.shut2_6023) && less(get(t_114419, NM(2390), SITE(190909)), Value(0.0), 1)) && !equal(get(t_114419, NM(38), SITE(190910)), Value(0.0))) && !truthy(get(t_114419, NM(2454), SITE(190911)))) && less(get(G.S36_6008, NM(1940), SITE(190912)), Value(0.3), 1)) && less(get(G.S36_6008, NM(1996), SITE(190913)), Value(0.8), 1)) && (std::fabs(num(get(t_114419, NM(1904), SITE(190914)))) < 1.0))) {
(void)(G.footAt_6301 = now4_114420);
}
return Value(((num(now4_114420) - num(G.footAt_6301)) > 1800.0));
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f9, "roadshape.js:44 stretches"},
{(const void*)f14, "roadshape.js:48 h4"},
{(const void*)f28, "peoples.js:71 of3"},
{(const void*)f57, "townfolk.js:67 leg3"},
{(const void*)f140, "germanykit.js:7 X"}, {(const void*)w140, "germanykit.js:7 X"},
{(const void*)f298, "germanyland.js:85 gab"},
{(const void*)f461, "road.js:204 windAt"}, {(const void*)w461, "road.js:204 windAt"},
{(const void*)f518, "roadfine.js:48 inside4"},
{(const void*)w674, "figure.js:212 wrench"},
{(const void*)w687, "figure.js:213 accordion"},
{(const void*)w838, "stationroom.js:79 function"},
{(const void*)w907, "roadstop.js:52 glow"},
{(const void*)w955, "restplace.js:52 function"},
{(const void*)w1001, "stationlocal.js:61 function"},
{(const void*)g1019, "stationlocal.js:71 function"}, {(const void*)w1019, "stationlocal.js:71 function"},
{(const void*)g1081, "stationlocal.js:114 function"}, {(const void*)w1081, "stationlocal.js:114 function"},
{(const void*)w1097, "stationlocal.js:124 function"},
{(const void*)w1136, "stationlocal.js:143 n"},
{(const void*)g1181, "stationwild.js:12 function"}, {(const void*)w1181, "stationwild.js:12 function"},
{(const void*)w1190, "stationwild.js:17 function"},
{(const void*)w1428, "stationmoonrest.js:32 function"},
{(const void*)g1451, "stationmoonrest.js:42 function"}, {(const void*)w1451, "stationmoonrest.js:42 function"},
{(const void*)w1531, "stationmoon.js:33 function"},
{(const void*)w1545, "stationmoon.js:35 function"},
{(const void*)f1579, "roadsky.js:54 X"},
{(const void*)f1694, "carart.js:1241 spokes"},
{(const void*)f1858, "weatherview.js:24 weatherOn"},
{(const void*)w1926, "groundwork.js:25 function"},
{(const void*)f1932, "roadpaint.js:16 col"},
{(const void*)w1960, "roadpaint.js:48 function"},
{(const void*)f1973, "roadpaint.js:64 max12"},
{(const void*)f2070, "lightview.js:38 rimmed"},
{(const void*)w2102, "roadview.js:367 function"},
{(const void*)f2170, "roadview.js:461 r"},
{(const void*)w2195, "roadview.js:508 function"},
{(const void*)w2224, "roadview.js:563 function"},
{(const void*)f2368, "roadview.js:201 beamOf"},
{(const void*)f2462, "roadview.js:771 X"},
{(const void*)f2503, "alpsvillage.js:33 piste"}, {(const void*)w2503, "alpsvillage.js:33 piste"},
{(const void*)w2540, "nevadaview.js:63 function"},
{(const void*)w2755, "africalittles.js:16 function"},
{(const void*)w2814, "stalls.js:37 sunshade"},
{(const void*)f2903, "asiaview.js:174 tar"}, {(const void*)w2903, "asiaview.js:174 tar"},
{(const void*)f2907, "asiaview.js:180 ring7"},
{(const void*)f2984, "africaplaces.js:40 snowcaps"},
{(const void*)w3017, "africaplaces.js:108 function"},
{(const void*)f3044, "floridaview.js:91 ok2"},
{(const void*)w3155, "moonlock.js:54 function"},
{(const void*)f3168, "moonstamp.js:38 make6"},
{(const void*)f3192, "mooncity.js:36 lift2"},
{(const void*)w3235, "mooncity.js:97 function"},
{(const void*)f3312, "mooncity.js:179 bridge"},
{(const void*)f3358, "mooncity.js:231 one9"},
{(const void*)f3399, "moonsky.js:64 squeeze2"},
{(const void*)f3501, "dreamview.js:131 rock"},
{(const void*)f3530, "japankit.js:143 h4"},
{(const void*)w3590, "japantokyo.js:95 function"},
{(const void*)w3602, "japantokyo.js:126 function"},
{(const void*)f3846, "gorge.js:23 r"},
{(const void*)f3886, "bridges.js:15 band7"},
{(const void*)f3907, "bridges.js:49 W9"},
{(const void*)f3923, "earth.js:47 wide4"},
{(const void*)w4048, "gallery.js:21 function"},
{(const void*)w4111, "fans.js:31 function"},
{(const void*)f4121, "fans.js:50 x"},
{(const void*)w4176, "mend.js:12 strips"},
{(const void*)f4205, "canyon.js:15 below2"},
{(const void*)w4397, "form3.js:202 function"},
{(const void*)f4515, "meet.js:41 o"},
{(const void*)w4520, "meet.js:44 function"},
{(const void*)f4539, "meet.js:77 board7"}, {(const void*)w4539, "meet.js:77 board7"},
{(const void*)f4637, "wetland.js:10 has10"},
{(const void*)f4673, "skin.js:18 sy"},
{(const void*)w4743, "solid.js:37 function"},
{(const void*)w4751, "solid.js:47 function"},
{(const void*)w4800, "solid.js:76 f3"},
{(const void*)w5045, "fork.js:13 P15"},
{(const void*)w5111, "garage.js:12 function"},
{(const void*)f5218, "builder.js:15 dream2"},
{(const void*)w5280, "builder.js:136 function"},
{(const void*)w5312, "story.js:550 function"},
{(const void*)w5393, "career.js:421 function"},
{(const void*)w5439, "career.js:696 function"},
{(const void*)f5507, "career.js:871 seasonEnd"},
{(const void*)w5652, "shopcar.js:50 function"},
{(const void*)w5662, "shopmarta.js:18 function"},
{(const void*)f5711, "shopollie.js:15 plan6"}, {(const void*)w5711, "shopollie.js:15 plan6"},
{(const void*)w5719, "shopollie.js:58 function"},
{(const void*)f5726, "shopollie.js:64 hang2"},
{(const void*)f5749, "shopollie.js:89 dim15"},
{(const void*)w5825, "shopdrive.js:48 function"},
{(const void*)w5864, "shophome.js:61 function"},
{(const void*)f5905, "shophome.js:124 act4"}, {(const void*)w5905, "shophome.js:124 act4"},
{(const void*)f5953, "shopshed.js:163 x"},
{(const void*)w6082, "shopshed.js:296 function"},
{(const void*)f6088, "shoppaint.js:10 passes"},
{(const void*)w6267, "shopdeal.js:100 function"},
{(const void*)w6343, "storynear.js:75 function"},
{(const void*)w6388, "main.js:122 say4"},
{(const void*)w6393, "main.js:186 function"},
{(const void*)w6506, "draw.js:41 fingerTime"},
{(const void*)w6525, "draw.js:101 label"},
{(const void*)w6533, "draw.js:118 setCar"},
{(const void*)w6563, "draw.js:193 thirsty"},
{(const void*)w6577, "draw.js:215 function"},
{(const void*)f6714, "dials2.js:98 part2"},
{(const void*)w6722, "dials2.js:122 live"},
{(const void*)w6780, "dials2.js:280 max"},
{(const void*)w6812, "dials2.js:353 function"},
{(const void*)w6883, "dials.js:58 function"},
{(const void*)f6981, "dials.js:217 k"},
{(const void*)w7015, "dials.js:312 front"},
{(const void*)w7042, "dials.js:375 rowOf"},
{(const void*)w7346, "report.js:42 function"},
{(const void*)w7349, "report.js:46 function"},
{(const void*)w7407, "motion.js:26 place"},
{(const void*)w7441, "shelter.js:17 noon"},
{(const void*)w7506, "puff.js:14 ball"},
{(const void*)w7624, "germanyview.js:81 run2"},
{(const void*)w7691, "germanydom.js:12 windowsLit"},
{(const void*)w7696, "germanydom.js:21 stone"},
{(const void*)w7790, "pumproofs.js:63 function"},
{(const void*)w7792, "pumproofs.js:65 leg3"},
{(const void*)w7827, "germanystation.js:69 function"},
{(const void*)f7856, "alpsview.js:33 Y"},
{(const void*)w7865, "alpsview.js:41 refuge"},
{(const void*)w7923, "alpsview.js:131 ibex"},
{(const void*)w8026, "germanysights.js:116 brickchurch"},
{(const void*)w8135, "germanyland.js:172 function"},
{(const void*)w8199, "germanylittles.js:63 canoes"},
{(const void*)w8243, "europe.js:23 function"},
{(const void*)w8308, "loads.js:27 end"},
{(const void*)w8375, "roadhorn.js:55 ask"},
{(const void*)w8454, "roadclose.js:14 slip"},
{(const void*)w8479, "roadclose.js:84 aisle"},
{(const void*)w8504, "roadsolid.js:56 step"},
{(const void*)w8513, "roadroom.js:18 nose"},
{(const void*)w8535, "roadroom.js:62 function"},
{(const void*)w8677, "massif.js:17 isMassif"},
{(const void*)w8696, "figure.js:24 eat"},
{(const void*)w8739, "figure.js:68 clap"},
{(const void*)w8837, "wildkin.js:8 trace"},
{(const void*)w8890, "roadside.js:48 function"},
{(const void*)w8933, "roadyard.js:51 opens"},
{(const void*)w8958, "stationroom.js:23 locked"},
{(const void*)w9041, "roadstop.js:92 function"},
{(const void*)w9042, "roadstop.js:94 doorOf"},
{(const void*)w9072, "roadstop.js:135 bring"},
{(const void*)w9089, "roadstop.js:182 function"},
{(const void*)w9235, "stationplays.js:112 function"},
{(const void*)w9450, "stationlife.js:252 stone"},
{(const void*)w9785, "roadage.js:45 holesOf"},
{(const void*)w9945, "cloudpaint.js:180 function"},
{(const void*)w9969, "clouds.js:123 byHand"},
{(const void*)w10065, "wild.js:72 gnome"},
{(const void*)w10136, "weatherview.js:63 function"},
{(const void*)w10211, "shopthings.js:48 caliper"},
{(const void*)w10320, "shopwrecks.js:83 state"},
{(const void*)f10322, "shopwrecks.js:85 C6"},
{(const void*)w10453, "roadview.js:81 function"},
{(const void*)w10508, "roadview.js:181 edgeOf"},
{(const void*)w10566, "alpssights.js:89 liftstation"},
{(const void*)w10649, "alpsland.js:22 function"},
{(const void*)w10678, "alpsland.js:70 function"},
{(const void*)w10757, "alpslittles.js:68 function"},
{(const void*)w10767, "alps.js:4 warm7"},
{(const void*)w10786, "alps.js:65 function"},
{(const void*)w10787, "alps.js:65 function"},
{(const void*)w11060, "nevadaregions.js:50 species"},
{(const void*)w11418, "nevadacity.js:51 function"},
{(const void*)w11441, "nevadacity.js:101 function"},
{(const void*)w11511, "africaplants.js:32 umbrella"},
{(const void*)w11546, "africahouses.js:40 panes3"},
{(const void*)w11568, "africalittles.js:33 each"},
{(const void*)w11603, "africalittles.js:54 crocs"},
{(const void*)w11639, "africalittles.js:83 tailor"},
{(const void*)w11694, "africaview.js:39 function"},
{(const void*)w11727, "africaview.js:69 function"},
{(const void*)f11757, "stalls.js:9 X"},
{(const void*)w11778, "stalls.js:22 function"},
{(const void*)w11792, "africamarket.js:10 function"},
{(const void*)w11810, "africamarket.js:23 function"},
{(const void*)w11822, "africamarket.js:33 pots"},
{(const void*)w11837, "africamarket.js:44 mats"},
{(const void*)f11965, "asiaview.js:283 sail2"},
{(const void*)w11993, "asiaview.js:323 petrol"},
{(const void*)w12008, "asiaview.js:348 ricedry"},
{(const void*)w12193, "africaplaces.js:132 surfers"},
{(const void*)w12302, "africa.js:27 strand"},
{(const void*)w12305, "africa.js:32 rainNorth"},
{(const void*)w12306, "africa.js:32 byCape"},
{(const void*)w12385, "asiabazaar.js:34 function"},
{(const void*)w12421, "asiabazaar.js:80 function"},
{(const void*)w12521, "floridaview.js:137 pier"},
{(const void*)w12557, "floridaview.js:185 chickees"},
{(const void*)w12603, "floridaview.js:241 icecream"},
{(const void*)w12622, "floridaview.js:258 pelicanposts"},
{(const void*)w12689, "floridaplaces.js:30 dunes2"},
{(const void*)w12723, "floridaplaces.js:163 cigarworks"},
{(const void*)w12727, "floridaplaces.js:167 wallart"},
{(const void*)w12745, "floridaplaces.js:190 trainingtrack"},
{(const void*)w12746, "floridaplaces.js:192 oakgate"},
{(const void*)w12806, "floridaplaces.js:240 function"},
{(const void*)w12878, "floridacity.js:48 yachtrow"},
{(const void*)w12963, "moonlock.js:28 function"},
{(const void*)w13093, "moontown.js:66 boat"},
{(const void*)w13178, "mooncity.js:90 PLAY"},
{(const void*)w13244, "moonlockview.js:28 mural"},
{(const void*)w13257, "moonlockview.js:73 quad"},
{(const void*)w13283, "moonsights.js:15 function"},
{(const void*)w13323, "moonstation.js:71 shop"},
{(const void*)w13437, "japankit.js:15 himawari"},
{(const void*)w13475, "japankit.js:82 chochin"},
{(const void*)w13499, "japankit.js:105 function"},
{(const void*)w13605, "japanplaces.js:25 localtrain"},
{(const void*)w13619, "japanplaces.js:37 factoryhall"},
{(const void*)w13633, "japanplaces.js:49 teafactory"},
{(const void*)w13697, "japanlittles.js:19 function"},
{(const void*)w13773, "japanlittles.js:107 jogger"},
{(const void*)w13916, "stamps.js:11 function"},
{(const void*)w13970, "coarse.js:6 mixc5"},
{(const void*)w14051, "roofs.js:102 function"},
{(const void*)f14227, "sites.js:137 blk"},
{(const void*)w14310, "mend.js:9 function"},
{(const void*)w14389, "moon.js:26 function"},
{(const void*)w14396, "moon.js:35 lat"},
{(const void*)f14497, "moon.js:130 sub2"},
{(const void*)w14581, "moon.js:162 function"},
{(const void*)w14607, "moon.js:187 far"},
{(const void*)w14712, "meet.js:1 canopy"},
{(const void*)f14923, "scene.js:194 get"},
{(const void*)w14965, "scene.js:227 field"},
{(const void*)w15064, "scene.js:334 function"},
{(const void*)w15072, "scene.js:346 stamp"},
{(const void*)w15092, "scene.js:361 function"},
{(const void*)w15172, "sky.js:69 function"},
{(const void*)w15186, "pen.js:23 function"},
{(const void*)w15280, "traffic.js:126 back"},
{(const void*)w15430, "traffic.js:392 function"},
{(const void*)w15437, "traffic.js:407 lamps"},
{(const void*)w15474, "traffic.js:470 first"},
{(const void*)w15497, "traffic.js:501 nose"},
{(const void*)w15505, "traffic.js:511 back"},
{(const void*)w15679, "eight.js:517 rear"},
{(const void*)w15708, "young.js:11 function"},
{(const void*)w15726, "young.js:27 vent3"},
{(const void*)w15843, "street.js:216 rear"},
{(const void*)w16142, "hoods.js:74 draw"},
{(const void*)w16175, "ends.js:4 hex7"},
{(const void*)w16183, "out.js:6 cross4"},
{(const void*)w16322, "herd.js:29 throws"},
{(const void*)w16332, "moonview.js:10 function"},
{(const void*)w16376, "folk.js:6 constructor"},
{(const void*)w16531, "view.js:58 function"},
{(const void*)w16538, "view.js:66 function"},
{(const void*)w16584, "view.js:153 lamps_"},
{(const void*)w16638, "room.js:52 sh3"},
{(const void*)w16644, "room.js:62 post"},
{(const void*)w16768, "cab.js:44 function"},
{(const void*)f16799, "glass.js:19 all6"},
{(const void*)w16800, "glass.js:21 function"},
{(const void*)f16804, "glass.js:23 X"},
{(const void*)w16914, "scene.js:329 hit"},
{(const void*)w16957, "scene.js:518 wants"},
{(const void*)w17045, "crash.js:87 strip5"},
{(const void*)w17081, "ride.js:33 level"},
{(const void*)w17161, "order.js:4 function"},
{(const void*)w17268, "crowd.js:28 worry"},
{(const void*)w17279, "crowd.js:67 function"},
{(const void*)w17291, "crowd.js:137 doused"},
{(const void*)w17349, "crowd.js:264 function"},
{(const void*)w17399, "surroundlife.js:32 function"},
{(const void*)w17466, "surroundlife.js:102 function"},
{(const void*)w17508, "surroundlife.js:147 function"},
{(const void*)w17593, "surroundlife.js:211 function"},
{(const void*)w17650, "surround.js:85 function"},
{(const void*)w17718, "surround.js:160 function"},
{(const void*)w17750, "surround.js:185 sees"},
{(const void*)w17765, "surround.js:212 takes"},
{(const void*)w17802, "surround.js:253 do"},
{(const void*)w17854, "station.js:86 where"},
{(const void*)w17911, "station.js:191 ring"},
{(const void*)w18035, "announcer.js:94 function"},
{(const void*)w18065, "announcer.js:117 function"},
{(const void*)w18078, "stage.js:5 any"},
{(const void*)w18121, "stage.js:119 function"},
{(const void*)w18178, "venue.js:54 at"},
{(const void*)w18205, "venue.js:107 function"},
{(const void*)f18230, "venue.js:128 q_"}, {(const void*)w18230, "venue.js:128 q_"},
{(const void*)w18253, "venue.js:161 function"},
{(const void*)f18262, "venue.js:168 poly2"},
{(const void*)f18520, "hello.js:73 Y"},
{(const void*)w18579, "yearday.js:2 yearDay"},
{(const void*)w18615, "story.js:79 ask"},
{(const void*)w18684, "story.js:210 act"},
{(const void*)w18706, "story.js:247 act"},
{(const void*)w18760, "story.js:333 then"},
{(const void*)w18772, "story.js:350 none"},
{(const void*)w18811, "story.js:418 tease"},
{(const void*)w18899, "career.js:81 by2"},
{(const void*)w18972, "career.js:274 person5"},
{(const void*)w19006, "career.js:339 landOf3"},
{(const void*)w19081, "career.js:493 ok"},
{(const void*)w19098, "career.js:497 title"},
{(const void*)w19109, "career.js:500 text"},
{(const void*)w19310, "career.js:956 base9"},
{(const void*)w19388, "career.js:1016 function"},
{(const void*)w19506, "careerrun.js:85 function"},
{(const void*)w19581, "shopmarta.js:1 LIVE"},
{(const void*)w19593, "shopcar.js:19 page4"},
{(const void*)w19602, "shopcar.js:39 inside"},
{(const void*)w19769, "shopollie.js:108 function"},
{(const void*)w19802, "shopollie.js:151 handchain"},
{(const void*)w19915, "shopdrive.js:60 function"},
{(const void*)w19994, "shophome.js:91 function"},
{(const void*)w20013, "shophome.js:99 function"},
{(const void*)w20019, "shophome.js:105 answer2"},
{(const void*)w20032, "shophome.js:131 function"},
{(const void*)w20136, "shopshed.js:87 wreck2"},
{(const void*)w20415, "shopsound.js:27 function"},
{(const void*)w20476, "shop.js:47 function"},
{(const void*)f20515, "shop.js:84 floor9"}, {(const void*)w20515, "shop.js:84 floor9"},
{(const void*)w20560, "shopview.js:16 constructor"},
{(const void*)w20609, "shopdeal.js:19 floor8"},
{(const void*)w20689, "shopfilm.js:21 show"},
{(const void*)w20709, "shopfilm.js:44 next"},
{(const void*)w21011, "lastweek.js:34 function"},
{(const void*)w21186, "weekcard.js:147 function"},
{(const void*)w21195, "weekcard.js:152 function"},
{(const void*)w21268, "weekcard.js:208 X"},
{(const void*)w21277, "storynear.js:23 sleeve"},
{(const void*)w21290, "storyart.js:24 stars"},
{(const void*)w21309, "storyart.js:40 thistle"},
{(const void*)w21335, "storyart.js:68 back"},
{(const void*)w21383, "storyart.js:98 function"},
{(const void*)w21391, "storyart.js:101 chalkout"},
{(const void*)w21409, "storyart.js:111 hall"},
{(const void*)w21470, "storyart.js:138 inspect"},
{(const void*)w21507, "storyart.js:165 function"},
{(const void*)w21532, "storyart.js:179 function"},
{(const void*)w21605, "storyart.js:204 function"},
{(const void*)w21633, "storyart.js:213 function"},
{(const void*)w21662, "storyart.js:223 what"},
{(const void*)f21716, "storyview.js:32 from3"},
{(const void*)w21725, "storyview.js:45 line"},
{(const void*)w22005, "main.js:121 fitted"},
{(const void*)w22010, "main.js:129 function"},
{(const void*)w22050, "main.js:254 upDown"},
{(const void*)w22063, "main.js:266 parkIt"},
{(const void*)w22407, "main.js:548 pressed"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
