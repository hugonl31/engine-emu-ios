#include "game.hpp"
// half6 10566
Value f86(Value l_8738) { 
Value r_8739 = Value(array());
for (Walk t849(l_8738); t849.next();) { Value q2_8740 = t849.now();
{
while ((less(lengthOf(r_8739, SITE(678)), Value(1.0), 1) && (({ Value t850 = element(r_8739, (num(lengthOf(r_8739, SITE(679))) - 2.0)); f85(t850, element(r_8739, (num(lengthOf(r_8739, SITE(680))) - 1.0)), q2_8740); }) <= 0.0))) {
(void)({ const Value t851 = r_8739; invoke(t851, NM(223), SITE(681), nullptr, uint32_t(0)); });
}
(void)({ const Value t852 = r_8739; ({ const Value t853[] = {q2_8740}; invoke(t852, NM(2), SITE(682), t853, uint32_t(1)); }); });
}
}
(void)({ const Value t854 = r_8739; invoke(t854, NM(223), SITE(683), nullptr, uint32_t(0)); });
return r_8739;
}
// function 10942
Value w112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value soft9_8956 = c.fn->held_()[0]; const Value add11_8971 = c.fn->held_()[1];  Value t_8972 = c[0]; Value q2_8973 = c[1]; 
if ((less(t_8972, Value(1.0), 3) && (equal(q2_8973, TX(113)) || less(element(({ const Value t1132[] = {q2_8973}; call(G.colourOf_455, undefined, t1132, uint32_t(1)); }), 1.0), Value(0.02), 0)))) {
(void)({ const Value t1133 = soft9_8956; ({ const Value t1134[] = {self}; invoke(t1133, NM(241), SITE(800), t1134, uint32_t(1)); }); });
}
(void)({ const Value t1135 = add11_8971; ({ const Value t1136[] = {self, t_8972, q2_8973}; invoke(t1135, NM(237), SITE(801), t1136, uint32_t(3)); }); });
return undefined;
}
// function 11106
Value w137(const Call& c) { (void)c; Value self = c.self;  const Value only2_8980 = c.fn->held_()[0]; const Value was_9112 = c.fn->held_()[1]; const Value own__9113 = c.fn->held_()[2];   
return ({ const Value t1314 = (truthy(({ const Value t1313 = only2_8980; !truthy(t1313) ? t1313 : Value(!equal(self, only2_8980)); })) ? was_9112 : own__9113); ({ const Value t1315[] = {self, argumentsOf(c)}; invoke(t1314, NM(239), SITE(894), t1315, uint32_t(2)); }); });
}
// put7 12161
Value f189(Value l_9560, Value col_9561, double al_9562, Value c2_9507, Value css12_9508) { 
if ((!truthy(lengthOf(l_9560, SITE(1412))) || (al_9562 < 0.01))) {
return undefined;
}
(void)({ const Value t2128 = c2_9507; invoke(t2128, NM(180), SITE(1413), nullptr, uint32_t(0)); });
for (Walk t2129(l_9560); t2129.next();) { const Value t2130 = listOf(t2129.now()); Value x_9563 = element(t2130, 0.0); Value y_9564 = element(t2130, 1.0); Value w_9565 = element(t2130, 2.0); Value h4_9566 = element(t2130, 3.0);
{
(void)({ const Value t2131 = c2_9507; ({ const Value t2132[] = {x_9563, y_9564}; invoke(t2131, NM(187), SITE(1414), t2132, uint32_t(2)); }); });
(void)({ const Value t2133 = c2_9507; ({ const Value t2134[] = {add(x_9563, Value((num(w_9565) * 0.3))), Value((num(y_9564) - (num(h4_9566) * 0.5)))}; invoke(t2133, NM(186), SITE(1415), t2134, uint32_t(2)); }); });
(void)({ const Value t2135 = c2_9507; ({ const Value t2136[] = {add(x_9563, Value((num(w_9565) * 0.72))), Value((num(y_9564) - (num(h4_9566) * 0.4)))}; invoke(t2135, NM(186), SITE(1416), t2136, uint32_t(2)); }); });
(void)({ const Value t2137 = c2_9507; ({ const Value t2138[] = {add(x_9563, w_9565), y_9564}; invoke(t2137, NM(186), SITE(1417), t2138, uint32_t(2)); }); });
(void)({ const Value t2139 = c2_9507; ({ const Value t2140[] = {add(x_9563, Value((num(w_9565) * 0.5))), add(y_9564, Value((num(h4_9566) * 0.5)))}; invoke(t2139, NM(186), SITE(1418), t2140, uint32_t(2)); }); });
}
}
(void)({ const Value t2142 = ({ const Value t2141[] = {col_9561, Value(al_9562)}; call(css12_9508, undefined, t2141, uint32_t(2)); }); set(c2_9507, NM(27), t2142, SITE(1419)); t2142; });
(void)({ const Value t2143 = c2_9507; invoke(t2143, NM(182), SITE(1420), nullptr, uint32_t(0)); });
return undefined;
}
// function 12278
Value w201(const Call& c) { Globals& G = *now_; (void)c;   const Value u_9685 = c.fn->held_()[0]; const Value b_9606 = c.fn->held_()[1]; const Value c2_9607 = c.fn->held_()[2];  Value p_9686 = c[0]; Value i_9687 = c[1]; 
Value y_9688 = ({ Value t2416 = ({ const Value t2413[] = {element(p_9686, 3.0), element(p_9686, 1.0), u_9685}; call(G.mix3_261, undefined, t2413, uint32_t(3)); }); add(t2416, Value((1.2 * num(({ const Value t2414[] = {get(b_9606, NM(141), SITE(1630)), Value(3110.0), Value(({ Value t2415 = element(p_9686, 4.0); (num(t2415) / (num(get(b_9606, NM(218), SITE(1631))) * 0.3)); }))}; call(G.noise_265, undefined, t2414, uint32_t(3)); }))))); }); Value x_9689 = ({ const Value t2417[] = {element(p_9686, 2.0), element(p_9686, 0.0), u_9685}; call(G.mix3_261, undefined, t2417, uint32_t(3)); });
(void)({ const Value t2418 = c2_9607; const Value t2419 = element(t2418, (truthy(i_9687) ? TX(116) : TX(117))); ({ const Value t2420[] = {x_9689, y_9688}; call(t2419, t2418, t2420, uint32_t(2)); }); });
return undefined;
}
// r 14693
Value f257(double n3_10158, Value o_10139) { Globals& G = *now_; 
return ({ const Value t3465[] = {get(o_10139, NM(137), SITE(2243)), Value(n3_10158)}; call(G.hash_264, undefined, t3465, uint32_t(2)); });
}
// shopfront 18466
Value f310(Value K2_10578, Value P15_10579, double w_10580, double sign4_10581, Value r_10582) { Globals& G = *now_; 
const Value t4405 = K2_10578; needObject(t4405); Value L5_10583 = get(t4405, NM(192), SITE(2802)); Value css12_10584 = get(t4405, NM(263), SITE(2803)); Value mixc17_10585 = get(t4405, NM(264), SITE(2804)); Value t_10586 = element(G.STREET_762, Jmod((Jmod(sign4_10581, 15.0) + 15.0), 15.0)); double open__10587 = ({ Value t4411 = ({ const Value t4406 = L5_10583; ({ const Value t4407[] = {({ const Value t4408[] = {Value(14.0)}; call(r_10582, undefined, t4408, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4406, NM(132), SITE(2805), t4407, uint32_t(4)); }); }); (num(t4411) * ((({ Value t4410 = get(K2_10578, NM(133), SITE(2806)); less(t4410, add(Value(21.0), ({ const Value t4409[] = {Value(15.0)}; call(r_10582, undefined, t4409, uint32_t(1)); })), 1); }) || less(get(K2_10578, NM(133), SITE(2807)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_10588 = ({ Value t4413 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t4413, double(i32((num(({ const Value t4412[] = {Value(16.0)}; call(r_10582, undefined, t4412, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4414 = P15_10579; ({ const Value t4415[] = {Value(0.3), Value(0.3), Value((w_10580 - 0.6)), Value(2.7), ({ const Value t4416[] = {({ const Value t4417[] = {({ const Value t4418 = L5_10583; ({ const Value t4419[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t4418, NM(297), SITE(2808), t4419, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__10587))}; call(mixc17_10585, undefined, t4417, uint32_t(3)); })}; call(css12_10584, undefined, t4416, uint32_t(1)); })}; invoke(t4414, NM(113), SITE(2809), t4415, uint32_t(5)); }); });
(void)({ const Value t4420[] = {K2_10578, P15_10579, Value(0.3), Value(0.3), Value(((w_10580 * 0.7) - 0.3)), Value(2.7), made(SHAPE(41), {t_10586, Value(((sign4_10581 * 13.0) + 5.0)), Value(open__10587)})}; call(G.goods_6971, undefined, t4420, uint32_t(7)); });
(void)({ const Value t4421[] = {K2_10578, P15_10579, Value(((w_10580 * 0.7) + 1.1)), Value(0.3), Value(((w_10580 * 0.3) - 1.4)), Value(2.7), made(SHAPE(41), {t_10586, Value(((sign4_10581 * 13.0) + 6.0)), Value(open__10587)})}; call(G.goods_6971, undefined, t4421, uint32_t(7)); });
(void)({ const Value t4422 = P15_10579; ({ const Value t4423[] = {listed({listed({listed({Value((w_10580 * 0.34)), Value(0.3)}), listed({Value((w_10580 * 0.34)), Value(3.0)})}), listed({listed({Value((w_10580 * 0.7)), Value(0.3)}), listed({Value((w_10580 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4422, NM(276), SITE(2810), t4423, uint32_t(3)); }); });
(void)({ const Value t4424 = P15_10579; ({ const Value t4425[] = {Value(((w_10580 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t4424, NM(113), SITE(2811), t4425, uint32_t(5)); }); });
(void)({ const Value t4426 = P15_10579; ({ const Value t4427[] = {Value((-0.1)), Value(3.0), Value((w_10580 + 0.2)), Value(1.25), q2_10588}; invoke(t4426, NM(113), SITE(2812), t4427, uint32_t(5)); }); });
(void)({ const Value t4428 = P15_10579; ({ const Value t4429[] = {t_10586, Value((w_10580 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_10580 * 0.9) / num(lengthOf(t_10586, SITE(2813)))) * 1.9))), (less(get(L5_10583, NM(224), SITE(2814)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t4428, NM(39), SITE(2815), t4429, uint32_t(5)); }); });
(void)({ const Value t4430 = P15_10579; ({ const Value t4431[] = {Value((w_10580 / 2.0)), Value(1.6), Value((w_10580 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__10587))}; invoke(t4430, NM(289), SITE(2816), t4431, uint32_t(5)); }); });
return undefined;
}
// hold4 20557
Value f349(double q2_10872, double m3_10795, double lim9_10783, Value X_10793, Value H6_10799) { Globals& G = *now_; 
{ double i_10873 = 2.0;
for (; (i_10873 < (m3_10795 - 1.0)); (i_10873 = (i_10873 + 1.0))) {
{
double d_10874 = ((lim9_10783 * q2_10872) * ({ Value t5151 = element(X_10793, i_10873); (num(t5151) - num(element(X_10793, (i_10873 - 1.0)))); }));
(void)({ double t5154 = i_10873; ({ const Value t5153 = ({ const Value t5152[] = {element(H6_10799, i_10873), Value((num(element(H6_10799, (i_10873 - 1.0))) - d_10874)), add(element(H6_10799, (i_10873 - 1.0)), Value(d_10874))}; call(G.clamp4_260, undefined, t5152, uint32_t(3)); }); put(H6_10799, Value(t5154), t5153); t5153; }); });
}
} }
{ double i_10875 = (m3_10795 - 2.0);
for (; (i_10875 > 1.0); (i_10875 = (i_10875 - 1.0))) {
{
double d_10876 = ((lim9_10783 * q2_10872) * ({ Value t5156 = element(X_10793, (i_10875 + 1.0)); (num(t5156) - num(element(X_10793, i_10875))); }));
(void)({ double t5159 = i_10875; ({ const Value t5158 = ({ const Value t5157[] = {element(H6_10799, i_10875), Value((num(element(H6_10799, (i_10875 + 1.0))) - d_10876)), add(element(H6_10799, (i_10875 + 1.0)), Value(d_10876))}; call(G.clamp4_260, undefined, t5157, uint32_t(3)); }); put(H6_10799, Value(t5159), t5158); t5158; }); });
}
} }
return undefined;
}
// function 20784
Value w382(const Call& c) { (void)c;     Value q2_11030 = c[0]; 
return element(q2_11030, 0.0);
}
// of4 20989
Value f465(Value s2_11295, Value f3_11296, Box* blend4_10751, Box* REG_10709, Box* find2_10747, Box* EDGE7_10750, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706, Box* N9_10724, Box* chapters_10718, Box* build9_10742) { Globals& G = *now_; 
const Value t5651 = listOf(f453(s2_11295, find2_10747, EDGE7_10750, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742)); Value a2_11297 = element(t5651, 0.0); Value b_11298 = element(t5651, 1.0); Value t_11299 = element(t5651, 2.0);
return (truthy(t_11299) ? ({ const Value t5652[] = {({ const Value t5653[] = {element(REG_10709->v, a2_11297), a2_11297}; call(f3_11296, undefined, t5653, uint32_t(2)); }), ({ const Value t5654[] = {element(REG_10709->v, b_11298), b_11298}; call(f3_11296, undefined, t5654, uint32_t(2)); }), t_11299}; call(G.mix3_261, undefined, t5652, uint32_t(3)); }) : ({ const Value t5655[] = {element(REG_10709->v, a2_11297), a2_11297}; call(f3_11296, undefined, t5655, uint32_t(2)); }));
}
Value w465(const Call& c) { (void)c; Box* blend4_10751 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE7_10750 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f465(c[0], c[1], blend4_10751, REG_10709, find2_10747, EDGE7_10750, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742)); }
// pipesOf 23765
Value f598(Value i_12323, Value d_12324) { Globals& G = *now_; 
Value out10_12325 = Value(object()); Value tips_12326 = Value(array()); Value tubes2_12327 = Value(array()); Value P15_12328 = element(G.PIPES_991, i_12323);
for (Walk t7144(({ const Value t7150 = ({ Value t7146; t7146 = ({ const Value t7148 = ({ const Value t7147 = P15_12328; if (t7147.none()) goto L7145; get(t7147, NM(639), SITE(4500)); }); if (t7148.none()) goto L7145; ({ const Value t7149[] = {TX(235)}; invoke(t7148, NM(20), SITE(4501), t7149, uint32_t(1)); }); }); L7145: t7146; }); truthy(t7150) ? t7150 : Value(array()); })); t7144.next();) { Value ref_12329 = t7144.now();
{
const Value t7153 = listOf(({ const Value t7151 = ref_12329; ({ const Value t7152[] = {TX(129)}; invoke(t7151, NM(20), SITE(4502), t7152, uint32_t(1)); }); })); Value k_12330 = element(t7153, 0.0); Value r_12331 = element(t7153, 1.0); const Value t7158 = listOf(({ const Value t7156 = ({ const Value t7154 = r_12331; ({ const Value t7155[] = {TX(321)}; invoke(t7154, NM(20), SITE(4503), t7155, uint32_t(1)); }); }); ({ const Value t7157[] = {global(NM(640), SITE(4504))}; invoke(t7156, NM(16), SITE(4505), t7157, uint32_t(1)); }); })); Value a2_12332 = element(t7158, 0.0); Value t7159 = element(t7158, 1.0); if (t7159.undef()) t7159 = a2_12332; Value b_12333 = t7159;
(void)({ const Value t7160 = construct(global(NM(492), SITE(4506)), nullptr, uint32_t(0)); put(out10_12325, k_12330, t7160); t7160; });
{ Value n3_12334 = a2_12332;
for (; less(n3_12334, b_12333, 2); (n3_12334 = Value((num(n3_12334) + 1.0)))) {
(void)({ const Value t7162 = element(out10_12325, k_12330); ({ const Value t7163[] = {n3_12334}; invoke(t7162, NM(241), SITE(4507), t7163, uint32_t(1)); }); });
} }
}
}
for (Walk t7164(({ const Value t7168 = ({ Value t7166; t7166 = ({ const Value t7167 = P15_12328; if (t7167.none()) goto L7165; get(t7167, NM(253), SITE(4508)); }); L7165: t7166; }); truthy(t7168) ? t7168 : Value(array()); })); t7164.next();) { Value t_12335 = t7164.now();
{
Value m3_12336 = ({ const Value t7169 = t_12335; ({ const Value t7170[] = {regex(TX(322), "")}; invoke(t7169, NM(641), SITE(4509), t7170, uint32_t(1)); }); });
(void)({ const Value t7171 = tubes2_12327; ({ const Value t7172[] = {made(SHAPE(98), {Value(num(element(m3_12336, 1.0))), element(m3_12336, 2.0), ({ const Value t7173[] = {element(m3_12336, 3.0)}; call(G.nums_993, undefined, t7173, uint32_t(1)); })})}; invoke(t7171, NM(2), SITE(4510), t7172, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_12324, NM(242), SITE(4511))) && !truthy(get(d_12324, NM(642), SITE(4512)))) && !truthy(get(d_12324, NM(643), SITE(4513))))) {
(void)({ const Value t7175 = ({ const Value t7174[] = {get(d_12324, NM(644), SITE(4514))}; call(G.split2_992, undefined, t7174, uint32_t(1)); }); ({ const Value t7176[] = {Value(function(w599, "", 2, {out10_12325, d_12324, tubes2_12327, tips_12326}, 2))}; invoke(t7175, NM(21), SITE(4515), t7176, uint32_t(1)); }); });
}
return made(SHAPE(99), {out10_12325, tips_12326, tubes2_12327});
}
// function 26722
Value w663(const Call& c) { (void)c;     Value e_12801 = c[0]; 
return element(e_12801, 0.0);
}
// follow2 30757
Value f792(Value T6_13754, Value o_13755, Value dt_13756) { Globals& G = *now_; 
Value p_13757 = ({ const Value t10942[] = {o_13755}; call(G.partsOf_1204, undefined, t10942, uint32_t(1)); }); double y_13758 = (-(num(({ const Value t10943 = get(T6_13754, NM(4), SITE(7390)); ({ const Value t10944[] = {get(o_13755, NM(78), SITE(7391)), get(o_13755, NM(54), SITE(7392)), get(o_13755, NM(145), SITE(7393))}; invoke(t10943, NM(139), SITE(7394), t10944, uint32_t(3)); }); })) - 30.0));
(void)({ Value t10954 = ({ const Value t10946 = o_13755; Value t10945 = get(t10946, NM(420), SITE(7395)); if (!truthy(t10945)) { t10945 = Value(object()); set(t10946, NM(420), t10945, SITE(7396)); } t10945; }); Value t10955 = get(o_13755, NM(78), SITE(7397)); Value t10956 = get(o_13755, NM(145), SITE(7398)); double t10957 = (0.28 * num((truthy(p_13757) ? get(element(p_13757, 0.0), NM(59), SITE(7399)) : get(o_13755, NM(59), SITE(7400))))); Value t10958 = ({ const Value t10947[] = {o_13755}; call(G.two2_856, undefined, t10947, uint32_t(1)); }); Value t10959 = ({ const Value t10951 = ({ Value t10949; t10949 = ({ const Value t10950 = p_13757; if (t10950.none()) goto L10948; element(t10950, 1.0); }); L10948: t10949; }); truthy(t10951) ? t10951 : null; }); f791(t10954, t10955, Value(y_13758), t10956, t10957, dt_13756, 0.0, Value(0.0), t10958, t10959, (truthy(({ const Value t10953[] = {o_13755}; call(G.two2_856, undefined, t10953, uint32_t(1)); })) ? ({ const Value t10952 = get(o_13755, NM(567), SITE(7401)); truthy(t10952) ? t10952 : Value(0.0); }) : null)); });
return get(o_13755, NM(420), SITE(7402));
}
// arm3 34830
Value f834(Value q2_14142, Value far8_14143, Value S37_14055, Value P15_14047, Value bone2_14065, Value o_14039, Value skin4_14059, Value sleeve2_14076, Value tp_14058, bool big4_14048, Value tint4_14044, double M7_14041, Value disc_14068, Box* few2_14061, Value got_14062, Value c2_14035, Value line10_14045, double w_14042) { Globals& G = *now_; 
Value a2_14144 = listed({Value(({ Value t11858 = element(S37_14055, 0.0); (num(t11858) - (truthy(far8_14143) ? 0.03 : 0.0)); })), element(S37_14055, 1.0)}); const Value t11862 = listOf(({ const Value t11859[] = {a2_14144, q2_14142, Value(0.28), Value(0.27), Value((truthy(get(P15_14047, NM(694), SITE(8035))) ? 1.0 : ((2.0 * num(({ const Value t11860[] = {Value(({ Value t11861 = element(q2_14142, 1.0); (num(t11861) - num(element(S37_14055, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease3_1309, undefined, t11860, uint32_t(3)); }))) - 1.0)))}; call(G.joint_1315, undefined, t11859, uint32_t(5)); })); Value e_14145 = element(t11862, 0.0); Value b_14146 = element(t11862, 1.0);
(void)({ Value t11863 = listed({a2_14144, e_14145, b_14146}); f826(t11863, Value(0.075), (truthy(get(o_14039, NM(101), SITE(8036))) ? skin4_14059 : sleeve2_14076), few2_14061, got_14062, c2_14035, big4_14048, line10_14045, w_14042); });
if (truthy(get(o_14039, NM(101), SITE(8037)))) {
(void)f826(listed({a2_14144, ({ const Value t11864[] = {a2_14144, e_14145, Value(0.55)}; call(G.mid2_1311, undefined, t11864, uint32_t(3)); })}), Value(0.095), tp_14058, few2_14061, got_14062, c2_14035, big4_14048, line10_14045, w_14042);
}
if (truthy(({ const Value t11869 = ({ const Value t11868 = ({ Value t11866; t11866 = ({ const Value t11867 = get(o_14039, NM(836), SITE(8038)); if (t11867.none()) goto L11865; get(t11867, NM(671), SITE(8039)); }); L11865: t11866; }); !truthy(t11868) ? t11868 : Value(!truthy(far8_14143)); }); !truthy(t11869) ? t11869 : Value(big4_14048); }))) {
(void)({ Value t11871 = listed({a2_14144, e_14145, b_14146}); f828(t11871, 0.026, ({ const Value t11870[] = {get(get(o_14039, NM(836), SITE(8040)), NM(671), SITE(8041))}; call(tint4_14044, undefined, t11870, uint32_t(1)); }), c2_14035, w_14042); });
}
if (((((M7_14041 > G.NEAR3_1317) && !truthy(get(o_14039, NM(836), SITE(8042)))) && !truthy(get(o_14039, NM(101), SITE(8043)))) && !truthy(get(o_14039, NM(305), SITE(8044))))) {
(void)f828(listed({listed({Value((num(({ const Value t11872[] = {element(e_14145, 0.0), element(b_14146, 0.0), Value(0.86)}; call(G.mix5_1308, undefined, t11872, uint32_t(3)); })) - 0.001)), ({ const Value t11873[] = {element(e_14145, 1.0), element(b_14146, 1.0), Value(0.86)}; call(G.mix5_1308, undefined, t11873, uint32_t(3)); })}), listed({({ const Value t11874[] = {element(e_14145, 0.0), element(b_14146, 0.0), Value(0.9)}; call(G.mix5_1308, undefined, t11874, uint32_t(3)); }), ({ const Value t11875[] = {element(e_14145, 1.0), element(b_14146, 1.0), Value(0.9)}; call(G.mix5_1308, undefined, t11875, uint32_t(3)); })})}), 0.082, tp_14058, c2_14035, w_14042);
}
if (!truthy(get(P15_14047, NM(852), SITE(8045)))) {
(void)({ Value t11878 = element(b_14146, 0.0); Value t11879 = element(b_14146, 1.0); double t11880 = (truthy(get(o_14039, NM(836), SITE(8046))) ? 0.042 : 0.036); f832(t11878, t11879, Value(t11880), (truthy(get(o_14039, NM(836), SITE(8051))) ? ({ const Value t11876[] = {get(get(o_14039, NM(836), SITE(8047)), NM(715), SITE(8048))}; call(tint4_14044, undefined, t11876, uint32_t(1)); }) : (truthy(get(o_14039, NM(715), SITE(8050))) ? ({ const Value t11877[] = {get(o_14039, NM(715), SITE(8049))}; call(tint4_14044, undefined, t11877, uint32_t(1)); }) : skin4_14059)), Value(false), few2_14061, got_14062, c2_14035, big4_14048, line10_14045, w_14042); });
}
if (truthy(({ const Value t11882 = ({ const Value t11881 = get(o_14039, NM(853), SITE(8052)); !truthy(t11881) ? t11881 : Value(!truthy(far8_14143)); }); !truthy(t11882) ? t11882 : Value((M7_14041 > 40.0)); }))) {
{
Value q3_14147 = ({ const Value t11883[] = {a2_14144, e_14145, Value(0.42)}; call(G.mid2_1311, undefined, t11883, uint32_t(3)); });
(void)({ Value t11885 = element(q3_14147, 0.0); Value t11886 = element(q3_14147, 1.0); f832(t11885, t11886, Value(0.044), ({ const Value t11884[] = {TX(682)}; call(tint4_14044, undefined, t11884, uint32_t(1)); }), undefined, few2_14061, got_14062, c2_14035, big4_14048, line10_14045, w_14042); });
(void)({ Value t11888 = element(q3_14147, 0.0); Value t11889 = element(q3_14147, 1.0); f832(t11888, t11889, Value(0.029), ({ const Value t11887[] = {get(o_14039, NM(853), SITE(8053))}; call(tint4_14044, undefined, t11887, uint32_t(1)); }), Value(false), few2_14061, got_14062, c2_14035, big4_14048, line10_14045, w_14042); });
}
}
return b_14146;
}
// bag 35305
Value w871(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value o_14209 = c.fn->held_()[3]; const Value area5_14206 = c.fn->held_()[4]; const Value line10_14204 = c.fn->held_()[5]; const Value c2_14200 = c.fn->held_()[6]; const Value w_14201 = c.fn->held_()[7];   
(void)({ double t12323 = (num(x_14211) - 0.11); double t12324 = (num(y_14212) - 0.3); f847(Value(t12323), Value(t12324), 0.24, 0.26, ({ const Value t12321[] = {({ const Value t12322 = get(o_14209, NM(168), SITE(8337)); truthy(t12322) ? t12322 : TX(723); })}; call(tint4_14203, undefined, t12321, uint32_t(1)); }), undefined, area5_14206); });
(void)f848(listed({listed({Value((num(x_14211) - 0.05)), Value((num(y_14212) - 0.04))}), listed({x_14211, add(y_14212, Value(0.02))}), listed({add(x_14211, Value(0.06)), Value((num(y_14212) - 0.04))})}), 0.015, undefined, line10_14204, c2_14200, w_14201);
return undefined;
}
// function 37987
Value w1020(const Call& c) { Globals& G = *now_; (void)c;   const Value fine2_14975 = c.fn->held_()[0]; Box* A3_14989 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_14970 = c.fn->held_()[2]; Box* c2_14965 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base11_14973 = c.fn->held_()[4]; const Value close3_14976 = c.fn->held_()[5];   
if (truthy(fine2_14975)) {
{
(void)({ Value t15625 = c2_14965->v; ({ const double t15624 = ({ Value t15623 = A3_14989->v; (num(t15623) * num(get(K2_14970, NM(208), SITE(10136)))); }); set(t15625, NM(30), Value(t15624), SITE(10137)); t15624; }); });
(void)({ Value t15627 = c2_14965->v; ({ const Value t15626 = get(K2_14970, NM(49), SITE(10138)); set(t15627, NM(179), t15626, SITE(10139)); t15626; }); });
(void)({ Value t15629 = c2_14965->v; ({ const double t15628 = (num(get(K2_14970, NM(1009), SITE(10140))) * 2.0); set(t15629, NM(183), Value(t15628), SITE(10141)); t15628; }); });
(void)({ const Value t15630 = c2_14965->v; ({ const Value t15631[] = {get(G.IG_1397, NM(127), SITE(10142))}; invoke(t15630, NM(184), SITE(10143), t15631, uint32_t(1)); }); });
(void)({ Value t15633 = c2_14965->v; ({ const Value t15632 = A3_14989->v; set(t15633, NM(30), t15632, SITE(10144)); t15632; }); });
(void)({ Value t15636 = c2_14965->v; ({ const Value t15635 = ({ const Value t15634[] = {base11_14973, TX(946), Value(0.5)}; call(G.blend3_1335, undefined, t15634, uint32_t(3)); }); set(t15636, NM(27), t15635, SITE(10145)); t15635; }); });
(void)({ const Value t15637 = c2_14965->v; ({ const Value t15638[] = {get(G.IG_1397, NM(992), SITE(10146))}; invoke(t15637, NM(182), SITE(10147), t15638, uint32_t(1)); }); });
}
}
(void)({ const Value t15639 = base11_14973; set(c2_14965->v, NM(27), t15639, SITE(10148)); t15639; });
(void)({ const Value t15640 = c2_14965->v; ({ const Value t15641[] = {get(G.IG_1397, NM(127), SITE(10149))}; invoke(t15640, NM(182), SITE(10150), t15641, uint32_t(1)); }); });
if (truthy(fine2_14975)) {
{
(void)({ Value t15644 = c2_14965->v; ({ const Value t15643 = ({ const Value t15642[] = {base11_14973, TX(955), Value(0.5)}; call(G.blend3_1335, undefined, t15642, uint32_t(3)); }); set(t15644, NM(27), t15643, SITE(10151)); t15643; }); });
(void)({ const Value t15645 = c2_14965->v; ({ const Value t15646[] = {get(G.IG_1397, NM(1015), SITE(10152))}; invoke(t15645, NM(182), SITE(10153), t15646, uint32_t(1)); }); });
(void)({ Value t15649 = c2_14965->v; ({ const Value t15648 = ({ const Value t15647[] = {base11_14973, TX(955), Value(0.24)}; call(G.blend3_1335, undefined, t15647, uint32_t(3)); }); set(t15649, NM(27), t15648, SITE(10154)); t15648; }); });
(void)({ const Value t15650 = c2_14965->v; ({ const Value t15651[] = {get(G.IG_1397, NM(1016), SITE(10155))}; invoke(t15650, NM(182), SITE(10156), t15651, uint32_t(1)); }); });
Value g_15017 = ({ const Value t15652 = c2_14965->v; ({ const Value t15653[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t15652, NM(295), SITE(10157), t15653, uint32_t(4)); }); });
(void)({ const Value t15654 = g_15017; ({ const Value t15655[] = {Value(0.0), TX(956)}; invoke(t15654, NM(45), SITE(10158), t15655, uint32_t(2)); }); });
(void)({ const Value t15656 = g_15017; ({ const Value t15657[] = {Value(0.35), TX(856)}; invoke(t15656, NM(45), SITE(10159), t15657, uint32_t(2)); }); });
(void)({ const Value t15658 = g_15017; ({ const Value t15659[] = {Value(1.0), TX(957)}; invoke(t15658, NM(45), SITE(10160), t15659, uint32_t(2)); }); });
(void)({ const Value t15660 = g_15017; set(c2_14965->v, NM(27), t15660, SITE(10161)); t15660; });
(void)({ const Value t15661 = c2_14965->v; ({ const Value t15662[] = {get(G.IG_1397, NM(127), SITE(10162))}; invoke(t15661, NM(182), SITE(10163), t15662, uint32_t(1)); }); });
}
}
if (truthy(close3_14976)) {
{
(void)({ const Value t15663 = c2_14965->v; invoke(t15663, NM(180), SITE(10164), nullptr, uint32_t(0)); });
{ double i_15018 = 0.0;
for (; (i_15018 < 46.0); (i_15018 = (i_15018 + 1.0))) {
{
double X_15019 = (0.16 - (0.5 * num(({ const Value t15665[] = {Value(i_15018), Value(3.0)}; call(G.hash_264, undefined, t15665, uint32_t(2)); })))); Value Y_15020 = ({ const Value t15666[] = {Value(0.07), Value((num(({ const Value t15667[] = {G.TOP2_1393, Value(X_15019)}; call(G.at5_1395, undefined, t15667, uint32_t(2)); })) - 0.035)), ({ const Value t15668[] = {Value(i_15018), Value(4.0)}; call(G.hash_264, undefined, t15668, uint32_t(2)); })}; call(G.mix3_261, undefined, t15666, uint32_t(3)); });
(void)({ const Value t15669 = c2_14965->v; ({ const Value t15670[] = {Value(X_15019), Y_15020}; invoke(t15669, NM(187), SITE(10165), t15670, uint32_t(2)); }); });
(void)({ const Value t15671 = c2_14965->v; ({ const Value t15672[] = {Value((X_15019 - 0.008)), Value((num(Y_15020) - 0.002))}; invoke(t15671, NM(186), SITE(10166), t15672, uint32_t(2)); }); });
}
} }
(void)({ const Value t15673 = K2_14970; ({ const Value t15674[] = {TX(958), Value(0.008)}; invoke(t15673, NM(334), SITE(10167), t15674, uint32_t(2)); }); });
}
}
return undefined;
}
// slabSide 40206
Value f1088(Value K2_15555, Value i_15556, Value S37_15557, Value T6_15558, Value box11_15559) { Globals& G = *now_; 
const Value t17101 = K2_15555; needObject(t17101); Value c2_15560 = get(t17101, NM(160), SITE(11088)); Value L5_15561 = get(t17101, NM(192), SITE(11089)); Value P15_15562 = get(T6_15558, NM(832), SITE(11090)); Value N9_15563 = ({ const Value t17102[] = {add(get(S37_15557, NM(1046), SITE(11091)), Value(6.4))}; call(box11_15559, undefined, t17102, uint32_t(1)); }); Value F7_15564 = ({ const Value t17103[] = {add(get(S37_15557, NM(1047), SITE(11092)), Value(6.4))}; call(box11_15559, undefined, t17103, uint32_t(1)); }); Value y02_15565 = ({ const Value t17104 = S37_15557; ({ const Value t17105[] = {get(S37_15557, NM(1046), SITE(11093))}; invoke(t17104, NM(203), SITE(11094), t17105, uint32_t(1)); }); }); Value y12_15566 = ({ const Value t17106 = S37_15557; ({ const Value t17107[] = {get(S37_15557, NM(1047), SITE(11095))}; invoke(t17106, NM(203), SITE(11096), t17107, uint32_t(1)); }); }); Value n3_15567 = ({ const Value t17108 = get(S37_15557, NM(752), SITE(11097)); truthy(t17108) ? t17108 : Value(0.0); }); Value M7_15568 = ({ const Value t17110 = n3_15567; !truthy(t17110) ? t17110 : ({ const Value t17109[] = {add(add(get(S37_15557, NM(1046), SITE(11098)), n3_15567), Value(6.4))}; call(box11_15559, undefined, t17109, uint32_t(1)); }); }); Value ym_15569 = ({ const Value t17113 = n3_15567; !truthy(t17113) ? t17113 : ({ const Value t17111 = S37_15557; ({ const Value t17112[] = {add(get(S37_15557, NM(1046), SITE(11099)), n3_15567)}; invoke(t17111, NM(203), SITE(11100), t17112, uint32_t(1)); }); }); });

(void)({ Value t17115 = f1089(Value(0.0), n3_15567, F7_15564, S37_15557, y12_15566, M7_15568, ym_15569, N9_15563, y02_15565); f1092(t17115, ({ const Value t17114[] = {K2_15555, P15_15562, get(S37_15557, NM(1048), SITE(11101))}; call(G.below_676, undefined, t17114, uint32_t(3)); }), c2_15560); });
Value t_15572 = f1089(get(S37_15557, NM(153), SITE(11102)), n3_15567, F7_15564, S37_15557, y12_15566, M7_15568, ym_15569, N9_15563, y02_15565);
if (({ Value t17116 = element(element(t_15572, 0.0), 1.0); less(t17116, element(element(t_15572, (truthy(n3_15567) ? 2.0 : 1.0)), 1.0), 0); })) {
{
(void)f1092(t_15572, ({ const Value t17117 = K2_15555; ({ const Value t17118[] = {({ const Value t17119[] = {K2_15555, T6_15558, get(S37_15557, NM(13), SITE(11103))}; call(G.top_1525, undefined, t17119, uint32_t(3)); })}; invoke(t17117, NM(263), SITE(11104), t17118, uint32_t(1)); }); }), c2_15560);
if (truthy(({ const Value t17120 = get(S37_15557, NM(661), SITE(11105)); !truthy(t17120) ? t17120 : Value(!truthy(get(S37_15557, NM(408), SITE(11106)))); }))) {
{
Value q3_15589 = ({ const Value t17121 = K2_15555; ({ const Value t17122[] = {({ const Value t17123[] = {get(S37_15557, NM(661), SITE(11107))}; call(P15_15562, undefined, t17123, uint32_t(1)); }), Value(0.7)}; invoke(t17121, NM(263), SITE(11108), t17122, uint32_t(2)); }); });
(void)({ const Value t17124 = q3_15589; set(c2_15560, NM(179), t17124, SITE(11109)); t17124; });
(void)({ const double t17125 = 0.8; set(c2_15560, NM(183), Value(t17125), SITE(11110)); t17125; });
(void)({ const Value t17126 = c2_15560; invoke(t17126, NM(180), SITE(11111), nullptr, uint32_t(0)); });
{ Value x_15590 = add(get(S37_15557, NM(126), SITE(11112)), Value(1.0));
for (; ({ Value t17128 = x_15590; less(t17128, get(S37_15557, NM(127), SITE(11113)), 0); }); (void)(x_15590 = add(x_15590, Value(1.0)))) {
{
(void)({ const Value t17129 = c2_15560; ({ const Value t17130[] = {({ const Value t17131 = N9_15563; ({ const Value t17132[] = {x_15590}; invoke(t17131, NM(114), SITE(11114), t17132, uint32_t(1)); }); }), ({ const Value t17133 = N9_15563; ({ const Value t17134[] = {add(y02_15565, get(S37_15557, NM(153), SITE(11115)))}; invoke(t17133, NM(271), SITE(11116), t17134, uint32_t(1)); }); })}; invoke(t17129, NM(187), SITE(11117), t17130, uint32_t(2)); }); });
(void)({ const Value t17135 = c2_15560; ({ const Value t17136[] = {({ const Value t17137 = F7_15564; ({ const Value t17138[] = {x_15590}; invoke(t17137, NM(114), SITE(11118), t17138, uint32_t(1)); }); }), ({ const Value t17139 = F7_15564; ({ const Value t17140[] = {add(y12_15566, get(S37_15557, NM(153), SITE(11119)))}; invoke(t17139, NM(271), SITE(11120), t17140, uint32_t(1)); }); })}; invoke(t17135, NM(186), SITE(11121), t17136, uint32_t(2)); }); });
}
} }
(void)({ const Value t17141 = c2_15560; invoke(t17141, NM(184), SITE(11122), nullptr, uint32_t(0)); });
}
}
}
}

if (truthy(get(S37_15557, NM(408), SITE(11123)))) {
{
Value y_15596 = add(y02_15565, get(S37_15557, NM(153), SITE(11124))); Value mid5_15597 = ({ const Value t17142[] = {Value(((num(({ Value t17143 = get(S37_15557, NM(1046), SITE(11125)); add(t17143, get(S37_15557, NM(1047), SITE(11126))); })) / 2.0) + 6.4))}; call(box11_15559, undefined, t17142, uint32_t(1)); }); Value r_15600 = listed({({ double t17144 = (num(get(S37_15557, NM(126), SITE(11127))) - 0.3); f1096(Value(t17144), (num(y_15596) - 0.1), N9_15563); }), ({ Value t17145 = get(S37_15557, NM(126), SITE(11128)); f1095(t17145, add(y_15596, get(S37_15557, NM(408), SITE(11129))), mid5_15597); }), ({ Value t17146 = get(S37_15557, NM(127), SITE(11130)); f1095(t17146, add(y_15596, get(S37_15557, NM(408), SITE(11131))), mid5_15597); }), ({ Value t17147 = add(get(S37_15557, NM(127), SITE(11132)), Value(0.3)); f1096(t17147, (num(y_15596) - 0.1), N9_15563); })});
(void)f1092(r_15600, ({ const Value t17148 = K2_15555; ({ const Value t17149[] = {({ const Value t17150[] = {K2_15555, T6_15558, get(S37_15557, NM(13), SITE(11133))}; call(G.top_1525, undefined, t17150, uint32_t(3)); })}; invoke(t17148, NM(263), SITE(11134), t17149, uint32_t(1)); }); }), c2_15560);
(void)({ const Value t17154 = ({ const Value t17151 = K2_15555; ({ const Value t17152[] = {({ const Value t17153[] = {get(S37_15557, NM(661), SITE(11135))}; call(P15_15562, undefined, t17153, uint32_t(1)); }), Value(0.8)}; invoke(t17151, NM(263), SITE(11136), t17152, uint32_t(2)); }); }); set(c2_15560, NM(179), t17154, SITE(11137)); t17154; });
(void)({ const double t17155 = 0.9; set(c2_15560, NM(183), Value(t17155), SITE(11138)); t17155; });
(void)({ const Value t17156 = c2_15560; invoke(t17156, NM(180), SITE(11139), nullptr, uint32_t(0)); });
if (truthy(({ const Value t17157[] = {S37_15557}; call(G.reedy_1531, undefined, t17157, uint32_t(1)); }))) {
for (Walk t17158(listed({Value(0.25), Value(0.5), Value(0.75)})); t17158.next();) { Value u_15605 = t17158.now();
{
Value p_15607 = ({ Value t17159 = element(r_15600, 0.0); f1097(t17159, element(r_15600, 1.0), u_15605); }); Value q3_15608 = ({ Value t17160 = element(r_15600, 3.0); f1097(t17160, element(r_15600, 2.0), u_15605); });
(void)({ const Value t17161 = c2_15560; ({ const Value t17162[] = {element(p_15607, 0.0), element(p_15607, 1.0)}; invoke(t17161, NM(187), SITE(11140), t17162, uint32_t(2)); }); });
(void)({ const Value t17163 = c2_15560; ({ const Value t17164[] = {element(q3_15608, 0.0), element(q3_15608, 1.0)}; invoke(t17163, NM(186), SITE(11141), t17164, uint32_t(2)); }); });
}
}
} else {
{ Value x_15611 = add(get(S37_15557, NM(126), SITE(11142)), Value(0.8));
for (; ({ Value t17166 = x_15611; less(t17166, get(S37_15557, NM(127), SITE(11143)), 0); }); (void)(x_15611 = add(x_15611, Value(0.8)))) {
{
(void)({ const Value t17167 = c2_15560; ({ const Value t17168[] = {({ const Value t17169 = N9_15563; ({ const Value t17170[] = {x_15611}; invoke(t17169, NM(114), SITE(11144), t17170, uint32_t(1)); }); }), ({ const Value t17171 = N9_15563; ({ const Value t17172[] = {y_15596}; invoke(t17171, NM(271), SITE(11145), t17172, uint32_t(1)); }); })}; invoke(t17167, NM(187), SITE(11146), t17168, uint32_t(2)); }); });
(void)({ const Value t17173 = c2_15560; ({ const Value t17174[] = {({ const Value t17175 = mid5_15597; ({ const Value t17176[] = {x_15611}; invoke(t17175, NM(114), SITE(11147), t17176, uint32_t(1)); }); }), ({ const Value t17177 = mid5_15597; ({ const Value t17178[] = {add(y_15596, get(S37_15557, NM(408), SITE(11148)))}; invoke(t17177, NM(271), SITE(11149), t17178, uint32_t(1)); }); })}; invoke(t17173, NM(186), SITE(11150), t17174, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t17179 = c2_15560; invoke(t17179, NM(184), SITE(11151), nullptr, uint32_t(0)); });
(void)({ const Value t17180 = c2_15560; invoke(t17180, NM(180), SITE(11152), nullptr, uint32_t(0)); });
(void)({ const Value t17181 = r_15600; ({ const Value t17182[] = {Value(function(w1098, "", 2, {c2_15560}, 2))}; invoke(t17181, NM(21), SITE(11153), t17182, uint32_t(1)); }); });
(void)({ const Value t17183 = c2_15560; invoke(t17183, NM(185), SITE(11154), nullptr, uint32_t(0)); });
(void)({ const Value t17184 = get(T6_15558, NM(269), SITE(11155)); set(c2_15560, NM(179), t17184, SITE(11156)); t17184; });
(void)({ const double t17185 = 1.0; set(c2_15560, NM(183), Value(t17185), SITE(11157)); t17185; });
(void)({ const Value t17186 = c2_15560; invoke(t17186, NM(184), SITE(11158), nullptr, uint32_t(0)); });
}
}
(void)({ Value t17190 = get(S37_15557, NM(153), SITE(11159)); f1094(Value(0.0), t17190, ({ const Value t17187 = K2_15555; ({ const Value t17188[] = {({ const Value t17189[] = {get(S37_15557, NM(208), SITE(11160))}; call(P15_15562, undefined, t17189, uint32_t(1)); })}; invoke(t17187, NM(263), SITE(11161), t17188, uint32_t(1)); }); }), n3_15567, N9_15563, S37_15557, y02_15565, c2_15560, F7_15564, y12_15566, M7_15568, ym_15569); });
for (Walk t17191(listed({get(S37_15557, NM(49), SITE(11162)), get(S37_15557, NM(1049), SITE(11163))})); t17191.next();) { Value q3_15615 = t17191.now();
if (truthy(q3_15615)) {
(void)({ Value t17197 = element(q3_15615, 1.0); Value t17198 = element(q3_15615, 2.0); f1094(t17197, t17198, ({ const Value t17192 = K2_15555; ({ const Value t17193[] = {({ const Value t17194 = K2_15555; ({ const Value t17195[] = {({ const Value t17196[] = {element(q3_15615, 0.0)}; call(P15_15562, undefined, t17196, uint32_t(1)); }), element(q3_15615, 0.0), Value((0.6 * num(get(L5_15561, NM(224), SITE(11164)))))}; invoke(t17194, NM(264), SITE(11165), t17195, uint32_t(3)); }); })}; invoke(t17192, NM(263), SITE(11166), t17193, uint32_t(1)); }); }), n3_15567, N9_15563, S37_15557, y02_15565, c2_15560, F7_15564, y12_15566, M7_15568, ym_15569); });
}
}
(void)({ const Value t17199 = get(T6_15558, NM(269), SITE(11167)); set(c2_15560, NM(179), t17199, SITE(11168)); t17199; });
(void)({ const double t17200 = 1.0; set(c2_15560, NM(183), Value(t17200), SITE(11169)); t17200; });
(void)({ const Value t17201 = c2_15560; invoke(t17201, NM(180), SITE(11170), nullptr, uint32_t(0)); });
{
Value p_15616 = f1089(Value(0.0), n3_15567, F7_15564, S37_15557, y12_15566, M7_15568, ym_15569, N9_15563, y02_15565); Value q3_15617 = f1089(get(S37_15557, NM(153), SITE(11171)), n3_15567, F7_15564, S37_15557, y12_15566, M7_15568, ym_15569, N9_15563, y02_15565); Value o_15618 = (truthy(n3_15567) ? listed({element(p_15616, 1.0), element(p_15616, 2.0), element(p_15616, 3.0), element(p_15616, 4.0), element(q3_15617, 4.0), element(q3_15617, 3.0), element(q3_15617, 2.0), element(q3_15617, 1.0)}) : listed({element(p_15616, 1.0), element(p_15616, 2.0), element(q3_15617, 2.0), element(q3_15617, 1.0)}));
(void)({ const Value t17202 = o_15618; ({ const Value t17203[] = {Value(function(w1099, "", 2, {c2_15560}, 2))}; invoke(t17202, NM(21), SITE(11172), t17203, uint32_t(1)); }); });
(void)({ const Value t17204 = c2_15560; invoke(t17204, NM(185), SITE(11173), nullptr, uint32_t(0)); });
(void)({ const Value t17205 = c2_15560; invoke(t17205, NM(184), SITE(11174), nullptr, uint32_t(0)); });
}
if (less(get(L5_15561, NM(224), SITE(11175)), Value(0.01), 1)) {
{
(void)({ const Value t17208 = ({ const Value t17206 = K2_15555; ({ const Value t17207[] = {listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.9 * num(get(L5_15561, NM(224), SITE(11176)))))}; invoke(t17206, NM(263), SITE(11177), t17207, uint32_t(2)); }); }); set(c2_15560, NM(27), t17208, SITE(11178)); t17208; });
{ Value x_15622 = add(get(S37_15557, NM(126), SITE(11179)), Value(1.0));
for (; ({ Value t17210 = x_15622; less(t17210, Value((num(get(S37_15557, NM(127), SITE(11180))) - 1.2)), 0); }); (void)(x_15622 = add(x_15622, Value(2.8)))) {
(void)({ const Value t17211 = c2_15560; ({ const Value t17212[] = {({ const Value t17213 = N9_15563; ({ const Value t17214[] = {x_15622}; invoke(t17213, NM(114), SITE(11181), t17214, uint32_t(1)); }); }), Value((num(({ const Value t17215 = N9_15563; ({ const Value t17216[] = {y02_15565}; invoke(t17215, NM(271), SITE(11182), t17216, uint32_t(1)); }); })) - 1.0)), Value((1.3 * num(get(N9_15563, NM(265), SITE(11183))))), Value(1.6)}; invoke(t17211, NM(46), SITE(11184), t17212, uint32_t(4)); }); });
} }
}
}
Value q2_15574 = ({ Value t17217 = get(K2_15555, NM(150), SITE(11185)); f243(t17217, i_15556, get(T6_15558, NM(1040), SITE(11186))); }); double x02_15575 = (num(({ Value t17218 = get(S37_15557, NM(126), SITE(11187)); add(t17218, get(S37_15557, NM(127), SITE(11188))); })) / 2.0); Value z_15576 = ({ const Value t17219[] = {S37_15557}; call(G.wordSize_1532, undefined, t17219, uint32_t(1)); });
if (truthy(q2_15574)) {
{
Value y_15623 = add(y02_15565, (truthy(get(S37_15557, NM(408), SITE(11191))) ? add(get(S37_15557, NM(153), SITE(11189)), Value(0.12)) : Value((num(get(S37_15557, NM(153), SITE(11190))) - 0.02)))); Value y2_15624 = y_15623;
if (!truthy(get(q2_15574, NM(386), SITE(11192)))) {
for (Walk t17220(listed({Value((-1.0)), Value(1.0)})); t17220.next();) { Value e_15625 = t17220.now();
(void)({ const Value t17221 = N9_15563; ({ const Value t17222[] = {Value((x02_15575 + (((num(e_15625) * num(get(q2_15574, NM(4), SITE(11193)))) * num(z_15576)) * 0.36))), Value((num(y_15623) - 0.1)), Value(0.06), Value(0.4), ({ const Value t17223[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(P15_15562, undefined, t17223, uint32_t(1)); }), Value(false)}; invoke(t17221, NM(245), SITE(11194), t17222, uint32_t(6)); }); });
}
}
(void)f244(K2_15555, made(SHAPE(160), {get(N9_15563, NM(265), SITE(11195)), Value(function(w1100, "rect", 6, {N9_15563, Value(x02_15575), z_15576, y2_15624}, 2)), Value(function(w1101, "text", 7, {N9_15563, Value(x02_15575), z_15576, y2_15624}, 2))}), q2_15574);
}
}
return undefined;
}
// trace4 40339
Value f1109(Value z_15693, Value back6_15694, double n3_15682, Value XS_15681, Value c2_15668, Value PX_15673, Value PY_15674, Value world_15669) { 
{ double q2_15695 = 0.0;
for (; (q2_15695 <= n3_15682); (q2_15695 = (q2_15695 + 1.0))) {
{
Value X_15696 = element(XS_15681, (truthy(back6_15694) ? (n3_15682 - q2_15695) : q2_15695)); Value Z6_15697 = ({ const Value t17396[] = {X_15696}; call(z_15693, undefined, t17396, uint32_t(1)); });
(void)({ const Value t17397 = c2_15668; ({ const Value t17398[] = {({ const Value t17399[] = {X_15696, Z6_15697}; call(PX_15673, undefined, t17399, uint32_t(2)); }), ({ const Value t17400[] = {({ const Value t17401 = world_15669; ({ const Value t17402[] = {X_15696}; invoke(t17401, NM(42), SITE(11320), t17402, uint32_t(1)); }); }), Z6_15697}; call(PY_15674, undefined, t17400, uint32_t(2)); })}; invoke(t17397, NM(186), SITE(11321), t17398, uint32_t(2)); }); });
}
} }
return undefined;
}
// r 41214
Value f1161(Value n4_15990, Value i_15971) { Globals& G = *now_; 
return ({ const Value t18012[] = {({ const Value t18013 = get(i_15971, NM(137), SITE(11756)); truthy(t18013) ? t18013 : Value(1.0); }), n4_15990}; call(G.hash_264, undefined, t18012, uint32_t(2)); });
}
Value w1161(const Call& c) { (void)c; const Value i_15971 = c.fn->held_()[0]; return Value(f1161(c[0], i_15971)); }
// function 41226
Value w1167(const Call& c) { (void)c;   const Value i_15971 = c.fn->held_()[0]; const Value ink2_15979 = c.fn->held_()[1]; const Value z_15997 = c.fn->held_()[2];  Value K3_16008 = c[0]; 
return ({ const Value t18036 = f1117(K3_16008, i_15971, ink2_15979, undefined); ({ const Value t18037[] = {z_15997}; call(t18036, undefined, t18037, uint32_t(1)); }); });
}
// local 41684
Value f1206(Value P15_16188) { Globals& G = *now_; 
Value E2_16189 = listed({TX(36), TX(43)}); Value EU_16190 = listed({TX(36)}); Value AL_16191 = listed({TX(43)}); Value NV3_16192 = listed({TX(35)}); Value FL_16193 = listed({TX(34)}); Value AS2_16194 = listed({TX(79)}); Value AF_16195 = listed({TX(62)}); Value JP_16196 = listed({TX(146)}); Value MO_16197 = listed({TX(64)});
(void)({ const Value t18434[] = {TX(1017), Value(0.0), made(SHAPE(166), {listed({TX(1018), TX(660), TX(1019)}), E2_16189, TX(1020), Value(4.6), Value(9.0)}), call(G.picnic_1588, undefined, nullptr, uint32_t(0))}; call(P15_16188, undefined, t18434, uint32_t(4)); });
(void)({ const Value t18435[] = {TX(1021), Value(0.0), made(SHAPE(167), {E2_16189, listed({TX(1020), TX(71)}), Value(2.6)}), ({ const Value t18436[] = {listed({TX(40), TX(1022), TX(1023)}), listed({listed({TX(707), Value(2.0), Value(3.0), made(SHAPE(168), {TX(977), TX(1024), Value((-30.0))})}), listed({TX(1025), Value(8.0), Value(14.0), made(SHAPE(169), {TX(977)})}), listed({TX(1026), Value(8.0), Value(14.0), made(SHAPE(169), {TX(1027)})}), listed({TX(1025), Value(6.0), Value(10.0), made(SHAPE(169), {TX(977)})})})}; call(G.steps_1581, undefined, t18436, uint32_t(2)); })}; call(P15_16188, undefined, t18435, uint32_t(4)); });
(void)({ const Value t18437[] = {TX(1028), Value(0.0), made(SHAPE(170), {listed({TX(36), TX(43), TX(35), TX(34), TX(79), TX(62), TX(146)}), TX(1029), TX(41), Value(3.5), Value(10.0)}), ({ const Value t18438[] = {listed({TX(1030), TX(1023)}), listed({listed({TX(216), Value(3.0), Value(3.5), made(SHAPE(168), {TX(1031), TX(1032), Value((-22.0))})}), listed({TX(216), Value(3.0), Value(3.5), made(SHAPE(168), {TX(1031), TX(1032), Value((-22.0))})}), listed({TX(1033), Value(2.0), Value(3.0)}), listed({TX(216), Value(3.0), Value(3.5), made(SHAPE(168), {TX(1031), TX(1032), Value((-22.0))})})})}; call(G.steps_1581, undefined, t18438, uint32_t(2)); })}; call(P15_16188, undefined, t18437, uint32_t(4)); });
(void)({ const Value t18439[] = {TX(1034), Value(0.0), made(SHAPE(171), {listed({TX(1018), TX(660)}), E2_16189, TX(71)}), ({ const Value t18440[] = {TX(1035), listed({listed({TX(1026), Value(10.0), Value(20.0), made(SHAPE(172), {TX(1034), TX(1036)})}), listed({TX(1037), Value(1.5), Value(2.0)})}), made(SHAPE(173), {TX(254)})}; call(G.steps_1581, undefined, t18440, uint32_t(3)); })}; call(P15_16188, undefined, t18439, uint32_t(4)); });
(void)({ const Value t18441[] = {TX(1038), Value(0.0), made(SHAPE(174), {listed({TX(1018), TX(660)}), E2_16189, TX(71), TX(41)}), ({ const Value t18442[] = {listed({TX(1039), TX(1030), TX(1023)}), listed({listed({TX(1026), Value(9.0), Value(16.0), made(SHAPE(172), {TX(1040), TX(1041)})}), listed({TX(1042), Value(1.5), Value(2.0), made(SHAPE(169), {TX(1043)})}), listed({TX(1025), Value(5.0), Value(8.0), made(SHAPE(169), {TX(1044)})})}), made(SHAPE(173), {TX(254)})}; call(G.steps_1581, undefined, t18442, uint32_t(3)); })}; call(P15_16188, undefined, t18441, uint32_t(4)); });
(void)({ const Value t18443[] = {TX(1045), Value(1.0), made(SHAPE(167), {({ Arr* t18444 = array(2); spread(t18444, E2_16189); t18444->push(TX(34)); Value{t18444}; }), listed({TX(1020), TX(1029)}), Value(4.0)}), Value(function(w1207, "", 1, {}, 0))}; call(P15_16188, undefined, t18443, uint32_t(4)); });
(void)({ const Value t18445[] = {TX(1046), Value(1.0), made(SHAPE(167), {({ Arr* t18446 = array(2); spread(t18446, E2_16189); t18446->push(TX(62)); Value{t18446}; }), listed({TX(1020), TX(1029), TX(363)}), Value(4.0)}), Value(function(w1208, "", 1, {}, 0))}; call(P15_16188, undefined, t18445, uint32_t(4)); });
(void)({ const Value t18447[] = {TX(1047), Value(1.0), made(SHAPE(175), {({ Arr* t18448 = array(3); spread(t18448, E2_16189); t18448->push(TX(62)); t18448->push(TX(35)); Value{t18448}; }), listed({TX(1029), TX(363)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w1209, "", 1, {}, 0))}; call(P15_16188, undefined, t18447, uint32_t(4)); });
(void)({ const Value t18449[] = {TX(1048), Value(0.0), made(SHAPE(176), {E2_16189, TX(71), TX(41), Value(true)}), Value(function(w1217, "", 1, {}, 0))}; call(P15_16188, undefined, t18449, uint32_t(4)); });
(void)({ const Value t18450[] = {TX(658), Value(0.0), made(SHAPE(177), {E2_16189, TX(1049), Value(1.0), TX(1050)}), Value(function(w1218, "", 1, {}, 0))}; call(P15_16188, undefined, t18450, uint32_t(4)); });
(void)({ const Value t18451[] = {TX(1051), Value(0.0), made(SHAPE(178), {E2_16189, listed({TX(363), TX(1020), TX(1029)}), Value(1.0), Value(true)}), Value(function(w1219, "", 1, {}, 0))}; call(P15_16188, undefined, t18451, uint32_t(4)); });
(void)({ const Value t18452[] = {TX(1052), Value(0.0), made(SHAPE(179), {E2_16189, listed({TX(71), TX(1020)}), Value(3.0), Value(14.0)}), Value(function(w1224, "", 1, {}, 0))}; call(P15_16188, undefined, t18452, uint32_t(4)); });
(void)({ const Value t18453[] = {TX(1053), Value(1.0), made(SHAPE(179), {EU_16190, TX(1020), Value(4.0), Value(21.0)}), Value(function(w1225, "", 1, {}, 0))}; call(P15_16188, undefined, t18453, uint32_t(4)); });
(void)({ const Value t18454[] = {TX(1054), Value(0.0), made(SHAPE(167), {({ Arr* t18455 = array(3); spread(t18455, E2_16189); t18455->push(TX(35)); t18455->push(TX(34)); Value{t18455}; }), listed({TX(1020), TX(71)}), Value(5.5)}), Value(function(w1226, "", 1, {}, 0))}; call(P15_16188, undefined, t18454, uint32_t(4)); });
(void)({ const Value t18456[] = {TX(1055), Value(1.0), made(SHAPE(167), {({ Arr* t18457 = array(2); spread(t18457, E2_16189); t18457->push(TX(62)); Value{t18457}; }), listed({TX(1020), TX(363)}), Value(8.0)}), Value(function(w1231, "", 1, {}, 0))}; call(P15_16188, undefined, t18456, uint32_t(4)); });
(void)({ const Value t18458[] = {TX(1056), Value(0.0), made(SHAPE(180), {E2_16189, TX(1029), Value(1.0), Value(true)}), ({ const Value t18459[] = {TX(1035), listed({listed({TX(1042), Value(6.0), Value(10.0), made(SHAPE(169), {TX(1057)})}), listed({TX(1058), Value(2.0), Value(4.0)}), listed({TX(1042), Value(5.0), Value(8.0), made(SHAPE(169), {TX(1057)})}), listed({TX(1059), Value(1.5), Value(2.0), made(SHAPE(181), {TX(1059)})})})}; call(G.steps_1581, undefined, t18459, uint32_t(2)); })}; call(P15_16188, undefined, t18458, uint32_t(4)); });
(void)({ const Value t18460[] = {TX(1060), Value(0.0), made(SHAPE(182), {listed({TX(1018), TX(660), TX(1019), TX(1061)}), E2_16189, TX(71), Value(5.0), Value(true), Value(3.4), Value(function(w1234, "when", 1, {}, 2))}), ({ const Value t18461[] = {made(SHAPE(183), {made(SHAPE(184), {TX(1062), TX(1063), Value(1.0), listed({TX(1062), TX(1064)})}), TX(1065), TX(977), TX(1035)}), TX(1025)}; call(G.stall_1584, undefined, t18461, uint32_t(2)); })}; call(P15_16188, undefined, t18460, uint32_t(4)); });
(void)({ const Value t18462[] = {TX(1066), Value(1.0), made(SHAPE(185), {({ Arr* t18463 = array(2); spread(t18463, E2_16189); t18463->push(TX(34)); Value{t18463}; }), TX(1049), Value(1.0), Value(17.0), TX(1050)}), Value(function(w1235, "", 1, {}, 0))}; call(P15_16188, undefined, t18462, uint32_t(4)); });
(void)({ const Value t18464[] = {TX(1067), Value(2.0), made(SHAPE(167), {E2_16189, listed({TX(1020), TX(71)}), Value(4.0)}), ({ const Value t18465[] = {TX(1068), made(SHAPE(186), {Value(0.8), TX(1069)})}; call(G.oddPet_1586, undefined, t18465, uint32_t(2)); })}; call(P15_16188, undefined, t18464, uint32_t(4)); });
(void)({ const Value t18466[] = {TX(1070), Value(2.0), made(SHAPE(167), {E2_16189, TX(1020), Value(4.0)}), ({ const Value t18467[] = {TX(1071), made(SHAPE(187), {Value(0.6), TX(1072), Value(1.0)})}; call(G.oddPet_1586, undefined, t18467, uint32_t(2)); })}; call(P15_16188, undefined, t18466, uint32_t(4)); });
(void)({ const Value t18468[] = {TX(1073), Value(1.0), made(SHAPE(188), {AL_16191, listed({TX(363), TX(1020)}), Value(1.0)}), ({ const Value t18469[] = {TX(809), made(SHAPE(189), {Value(function(w1241, "n", 1, {}, 2)), listed({TX(1074), TX(1075), TX(1076)}), listed({TX(1077), TX(809)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_1582, undefined, t18469, uint32_t(2)); })}; call(P15_16188, undefined, t18468, uint32_t(4)); });
(void)({ const Value t18470[] = {TX(1078), Value(1.0), made(SHAPE(190), {listed({TX(1061), TX(1079)}), AL_16191, listed({TX(1020), TX(1029), TX(71)}), Value(4.0), Value(true)}), Value(function(w1242, "", 1, {}, 0))}; call(P15_16188, undefined, t18470, uint32_t(4)); });
(void)({ const Value t18471[] = {TX(1080), Value(0.0), made(SHAPE(167), {AL_16191, listed({TX(1020), TX(1029)}), Value(4.0)}), Value(function(w1247, "", 1, {}, 0))}; call(P15_16188, undefined, t18471, uint32_t(4)); });
(void)({ const Value t18472[] = {TX(1081), Value(0.0), made(SHAPE(191), {AL_16191, listed({TX(1029), TX(71)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t18473[] = {Value(function(w1253, "", 1, {}, 2)), listed({listed({TX(1082), Value(3.0), Value(3.5)}), listed({TX(1025), Value(6.0), Value(9.0), made(SHAPE(169), {TX(977)})}), listed({TX(1083), Value(2.0), Value(3.0), made(SHAPE(181), {TX(1084)})})}), made(SHAPE(192), {TX(981), Value(0.0)})}; call(G.steps_1581, undefined, t18473, uint32_t(3)); })}; call(P15_16188, undefined, t18472, uint32_t(4)); });
(void)({ const Value t18474[] = {TX(1085), Value(2.0), made(SHAPE(193), {listed({TX(1061)}), AL_16191, listed({TX(1020), TX(363)}), Value(6.0)}), Value(function(w1254, "", 1, {}, 0))}; call(P15_16188, undefined, t18474, uint32_t(4)); });
(void)({ const Value t18475[] = {TX(1086), Value(2.0), made(SHAPE(193), {listed({TX(1061), TX(660)}), AL_16191, listed({TX(1020), TX(1029)}), Value(3.0)}), ({ const Value t18476[] = {Value(function(w1255, "", 1, {}, 2)), listed({listed({TX(1087), Value(0.1), Value(0.2)}), listed({TX(1088), Value(6.0), Value(9.0), made(SHAPE(194), {TX(1089), Value((-14.0))})}), listed({TX(69), Value(3.0), Value(4.0)}), listed({TX(1083), Value(2.0), Value(3.0), made(SHAPE(181), {TX(1084)})})})}; call(G.steps_1581, undefined, t18476, uint32_t(2)); })}; call(P15_16188, undefined, t18475, uint32_t(4)); });
(void)({ const Value t18477[] = {TX(1090), Value(2.0), made(SHAPE(188), {AL_16191, listed({TX(1029), TX(1020)}), Value(1.0)}), ({ const Value t18478[] = {TX(837), made(SHAPE(195), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_1582, undefined, t18478, uint32_t(2)); })}; call(P15_16188, undefined, t18477, uint32_t(4)); });
(void)({ const Value t18479[] = {TX(1091), Value(1.0), made(SHAPE(196), {E2_16189, listed({TX(363), TX(1020), TX(71)}), Value(1.0), Value(true), Value(true)}), Value(function(w1256, "", 1, {}, 0))}; call(P15_16188, undefined, t18479, uint32_t(4)); });
(void)({ const Value t18480[] = {TX(1092), Value(1.0), made(SHAPE(197), {E2_16189, listed({TX(1020), TX(71)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t18481[] = {TX(1093), made(SHAPE(198), {Value(0.25), listed({TX(1094)}), Value(4.0)})}; call(G.beastBy_1582, undefined, t18481, uint32_t(2)); })}; call(P15_16188, undefined, t18480, uint32_t(4)); });
(void)({ const Value t18482[] = {TX(1095), Value(1.0), made(SHAPE(199), {TX(1096), E2_16189, listed({TX(71), TX(1020)}), Value(6.0), Value(3.0)}), ({ const Value t18483[] = {made(SHAPE(200), {TX(40), made(SHAPE(201), {Value(2.0), TX(1097), TX(1098), ({ 0.0; undefined; })}), TX(1095), TX(1099), Value(false), TX(1095), TX(263)})}; call(G.busker_1585, undefined, t18483, uint32_t(1)); })}; call(P15_16188, undefined, t18482, uint32_t(4)); });
(void)({ const Value t18484[] = {TX(1100), Value(1.0), made(SHAPE(199), {TX(1096), NV3_16192, listed({TX(71), TX(1020)}), Value(6.5), Value(5.0)}), ({ const Value t18485[] = {made(SHAPE(202), {made(SHAPE(203), {Value(9.0), TX(1101), Value(1.0), TX(775), TX(1102), TX(1103)}), TX(1104), TX(1105), TX(1106), TX(1107), Value(1.0)})}; call(G.busker_1585, undefined, t18485, uint32_t(1)); })}; call(P15_16188, undefined, t18484, uint32_t(4)); });
(void)({ const Value t18486[] = {TX(1108), Value(2.0), made(SHAPE(199), {TX(1096), NV3_16192, listed({TX(71), TX(1020)}), Value(7.0), Value(5.0)}), Value(function(w1257, "", 1, {}, 0))}; call(P15_16188, undefined, t18486, uint32_t(4)); });
(void)({ const Value t18487[] = {TX(1109), Value(1.0), made(SHAPE(204), {TX(1096), NV3_16192, listed({TX(71), TX(1020)}), Value(4.5)}), ({ const Value t18488[] = {made(SHAPE(205), {TX(1110), made(SHAPE(169), {({ 0.0; undefined; })}), TX(1111), TX(1112), Value(false), TX(1109), Value(30.0), Value(60.0)})}; call(G.busker_1585, undefined, t18488, uint32_t(1)); })}; call(P15_16188, undefined, t18487, uint32_t(4)); });
(void)({ const Value t18489[] = {TX(1110), Value(0.0), made(SHAPE(167), {NV3_16192, listed({TX(71), TX(1020)}), Value(2.4)}), ({ const Value t18490[] = {TX(1110), listed({listed({TX(1113), Value(4.0), Value(7.0)}), listed({TX(1114), Value(8.0), Value(16.0), made(SHAPE(169), {TX(1115)})}), listed({TX(1116), Value(1.0), Value(1.5)}), listed({TX(1033), Value(3.0), Value(5.0)}), listed({TX(1117), Value(0.5), Value(0.8), made(SHAPE(206), {TX(1118), Value((-30.0)), Value(0.3)})})})}; call(G.steps_1581, undefined, t18490, uint32_t(2)); })}; call(P15_16188, undefined, t18489, uint32_t(4)); });
(void)({ const Value t18491[] = {TX(1119), Value(1.0), made(SHAPE(167), {NV3_16192, listed({TX(1020), TX(363), TX(1029)}), Value(5.0)}), Value(function(w1268, "", 1, {}, 0))}; call(P15_16188, undefined, t18491, uint32_t(4)); });
(void)({ const Value t18492[] = {TX(1120), Value(2.0), made(SHAPE(167), {NV3_16192, TX(1020), Value(6.0)}), Value(function(w1269, "", 1, {}, 0))}; call(P15_16188, undefined, t18492, uint32_t(4)); });
(void)({ const Value t18493[] = {TX(1121), Value(1.0), made(SHAPE(188), {NV3_16192, listed({TX(1020), TX(363), TX(1029)}), Value(1.0)}), ({ const Value t18494[] = {TX(1122), made(SHAPE(207), {Value(function(w1270, "n", 1, {}, 2)), listed({TX(1123)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(1124), TX(1125)})})}; call(G.beastBy_1582, undefined, t18494, uint32_t(2)); })}; call(P15_16188, undefined, t18493, uint32_t(4)); });
(void)({ const Value t18495[] = {TX(1126), Value(1.0), made(SHAPE(188), {NV3_16192, listed({TX(363), TX(1020)}), Value(1.0)}), ({ const Value t18496[] = {TX(1127), made(SHAPE(208), {Value(1.6), Value(2.0), listed({TX(1127)}), Value((-20.0))})}; call(G.beastBy_1582, undefined, t18496, uint32_t(2)); })}; call(P15_16188, undefined, t18495, uint32_t(4)); });
(void)({ const Value t18497[] = {TX(1128), Value(1.0), made(SHAPE(188), {NV3_16192, listed({TX(1029), TX(1020), TX(363)}), Value(1.0)}), ({ const Value t18498[] = {TX(1128), made(SHAPE(209), {Value(3.4), Value(2.0)})}; call(G.beastBy_1582, undefined, t18498, uint32_t(2)); })}; call(P15_16188, undefined, t18497, uint32_t(4)); });
(void)({ const Value t18499[] = {TX(1129), Value(2.0), made(SHAPE(179), {NV3_16192, listed({TX(1020), TX(1029)}), Value(4.0), Value(16.0)}), Value(function(w1271, "", 1, {}, 0))}; call(P15_16188, undefined, t18499, uint32_t(4)); });
(void)({ const Value t18500[] = {TX(1130), Value(0.0), made(SHAPE(210), {NV3_16192, listed({TX(1029), TX(71)}), Value(function(w1272, "when", 1, {}, 2))}), ({ const Value t18501[] = {TX(1035), listed({listed({TX(369), Value(3.0), Value(5.0)}), listed({TX(1042), Value(2.0), Value(3.0), made(SHAPE(169), {TX(1131)})}), listed({TX(1059), Value(1.5), Value(2.0), made(SHAPE(181), {TX(1059)})}), listed({TX(1037), Value(2.0), Value(3.0)})})}; call(G.steps_1581, undefined, t18501, uint32_t(2)); })}; call(P15_16188, undefined, t18500, uint32_t(4)); });
(void)({ const Value t18502[] = {TX(1132), Value(0.0), made(SHAPE(211), {NV3_16192, TX(71), TX(41)}), ({ const Value t18503[] = {listed({TX(1039), TX(1110), TX(1023)}), listed({listed({TX(1026), Value(8.0), Value(14.0), made(SHAPE(172), {TX(1040), TX(1133)})}), listed({TX(1025), Value(5.0), Value(9.0), made(SHAPE(212), {TX(1044), TX(1134)})})}), made(SHAPE(173), {TX(254)})}; call(G.steps_1581, undefined, t18503, uint32_t(3)); })}; call(P15_16188, undefined, t18502, uint32_t(4)); });
(void)({ const Value t18504[] = {TX(1135), Value(0.0), made(SHAPE(167), {({ Arr* t18505 = array(2); spread(t18505, NV3_16192); t18505->push(TX(34)); Value{t18505}; }), TX(1029), Value(4.0)}), Value(function(w1273, "", 1, {}, 0))}; call(P15_16188, undefined, t18504, uint32_t(4)); });
(void)({ const Value t18506[] = {TX(1136), Value(2.0), made(SHAPE(167), {NV3_16192, listed({TX(71), TX(1020)}), Value(3.4)}), Value(function(w1277, "", 1, {}, 0))}; call(P15_16188, undefined, t18506, uint32_t(4)); });
(void)({ const Value t18507[] = {TX(1137), Value(1.0), made(SHAPE(167), {NV3_16192, listed({TX(1020), TX(363)}), Value(3.0)}), ({ const Value t18508[] = {Value(function(w1281, "", 1, {}, 2)), listed({listed({TX(1138), Value(2.0), Value(3.0)}), listed({TX(1139), Value(6.0), Value(10.0), made(SHAPE(169), {TX(263)})}), listed({TX(376), Value(1.5), Value(2.0)}), listed({TX(1140), Value(2.0), Value(3.0), made(SHAPE(206), {TX(1089), Value((-14.0)), Value(0.4)})}), listed({TX(1141), Value(2.0), Value(3.0)})})}; call(G.steps_1581, undefined, t18508, uint32_t(2)); })}; call(P15_16188, undefined, t18507, uint32_t(4)); });
(void)({ const Value t18509[] = {TX(1142), Value(2.0), made(SHAPE(167), {NV3_16192, TX(71), Value(5.0)}), Value(function(w1282, "", 1, {}, 0))}; call(P15_16188, undefined, t18509, uint32_t(4)); });
(void)({ const Value t18510[] = {TX(1143), Value(1.0), made(SHAPE(213), {({ Arr* t18511 = array(4); spread(t18511, FL_16193); t18511->push(TX(35)); t18511->push(TX(79)); t18511->push(TX(62)); Value{t18511}; }), listed({TX(1029), TX(71), TX(1020)}), Value(24.0), Value(3.0)}), Value(function(w1287, "", 1, {}, 0))}; call(P15_16188, undefined, t18510, uint32_t(4)); });
(void)({ const Value t18512[] = {TX(1144), Value(0.0), made(SHAPE(214), {FL_16193, listed({TX(71), TX(1029)}), Value(18.0)}), ({ const Value t18513[] = {Value(function(w1288, "", 1, {}, 2)), listed({listed({TX(1025), Value(7.0), Value(12.0), made(SHAPE(172), {TX(977), TX(1145)})}), listed({TX(1146), Value(3.0), Value(5.0)}), listed({TX(68), Value(5.0), Value(9.0), made(SHAPE(169), {TX(68)})})}), made(SHAPE(173), {TX(254)})}; call(G.steps_1581, undefined, t18513, uint32_t(3)); })}; call(P15_16188, undefined, t18512, uint32_t(4)); });
(void)({ const Value t18514[] = {TX(1147), Value(1.0), made(SHAPE(179), {FL_16193, listed({TX(1020), TX(363)}), Value(7.0), Value(12.0)}), Value(function(w1289, "", 1, {}, 0))}; call(P15_16188, undefined, t18514, uint32_t(4)); });
(void)({ const Value t18515[] = {TX(1148), Value(1.0), made(SHAPE(188), {FL_16193, listed({TX(1020), TX(363), TX(1029)}), Value(1.0)}), ({ const Value t18516[] = {TX(1148), made(SHAPE(215), {Value(function(w1290, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_1582, undefined, t18516, uint32_t(2)); })}; call(P15_16188, undefined, t18515, uint32_t(4)); });
(void)({ const Value t18517[] = {TX(1149), Value(1.0), made(SHAPE(179), {({ Arr* t18518 = array(2); spread(t18518, FL_16193); t18518->push(TX(36)); Value{t18518}; }), listed({TX(71), TX(1029)}), Value(4.0), Value(8.0)}), Value(function(w1291, "", 1, {}, 0))}; call(P15_16188, undefined, t18517, uint32_t(4)); });
(void)({ const Value t18519[] = {TX(1150), Value(1.0), made(SHAPE(216), {FL_16193, TX(1029), Value(1.0), TX(41)}), ({ const Value t18520[] = {TX(1151), made(SHAPE(217), {Value(1.0)})}; call(G.roofBird_1583, undefined, t18520, uint32_t(2)); })}; call(P15_16188, undefined, t18519, uint32_t(4)); });
(void)({ const Value t18521[] = {TX(1152), Value(0.0), made(SHAPE(218), {({ Arr* t18522 = array(2); spread(t18522, FL_16193); t18522->push(TX(36)); Value{t18522}; }), TX(1029), Value(1.0), TX(41), Value(true)}), Value(function(w1292, "", 1, {}, 0))}; call(P15_16188, undefined, t18521, uint32_t(4)); });
(void)({ const Value t18523[] = {TX(954), Value(1.0), made(SHAPE(219), {({ Arr* t18524 = array(2); spread(t18524, FL_16193); t18524->push(TX(79)); Value{t18524}; }), listed({TX(71), TX(1020), TX(1029)}), Value(1.0), Value(16.0)}), ({ const Value t18525[] = {TX(954), made(SHAPE(209), {Value(0.5), Value(5.0)})}; call(G.beastBy_1582, undefined, t18525, uint32_t(2)); })}; call(P15_16188, undefined, t18523, uint32_t(4)); });
(void)({ const Value t18526[] = {TX(1153), Value(0.0), made(SHAPE(178), {FL_16193, listed({TX(1020), TX(1029), TX(363)}), Value(1.0), Value(true)}), ({ const Value t18527[] = {TX(918), made(SHAPE(215), {Value(function(w1293, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_1582, undefined, t18527, uint32_t(2)); })}; call(P15_16188, undefined, t18526, uint32_t(4)); });
(void)({ const Value t18528[] = {TX(1154), Value(1.0), made(SHAPE(220), {TX(1096), listed({TX(1155)}), FL_16193, listed({TX(71), TX(1020)}), Value(6.0), Value(14.0)}), ({ const Value t18529[] = {made(SHAPE(221), {TX(1023), made(SHAPE(222), {Value(2.0), TX(1156), TX(1157), Value(1.0), ({ 0.0; undefined; })}), TX(1158), TX(1008), TX(1154), TX(1159)})}; call(G.busker_1585, undefined, t18529, uint32_t(1)); })}; call(P15_16188, undefined, t18528, uint32_t(4)); });
(void)({ const Value t18530[] = {TX(1160), Value(1.0), made(SHAPE(199), {TX(1096), FL_16193, listed({TX(71), TX(1020)}), Value(5.5), Value(16.0)}), ({ const Value t18531[] = {made(SHAPE(221), {TX(1069), made(SHAPE(223), {TX(1161), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(1104), TX(1105), TX(1160), TX(263)})}; call(G.busker_1585, undefined, t18531, uint32_t(1)); })}; call(P15_16188, undefined, t18530, uint32_t(4)); });
(void)({ const Value t18532[] = {TX(1162), Value(0.0), made(SHAPE(179), {FL_16193, listed({TX(1029), TX(71)}), Value(3.0), Value(17.0)}), ({ const Value t18533[] = {Value(function(w1294, "", 1, {}, 2)), listed({listed({TX(1025), Value(6.0), Value(9.0), made(SHAPE(169), {TX(1163)})}), listed({TX(1164), Value(3.0), Value(5.0)}), listed({TX(1165), Value(1.5), Value(2.0)})}), made(SHAPE(192), {TX(1166), Value(0.0)})}; call(G.steps_1581, undefined, t18533, uint32_t(3)); })}; call(P15_16188, undefined, t18532, uint32_t(4)); });
(void)({ const Value t18534[] = {TX(1167), Value(0.0), made(SHAPE(224), {({ Arr* t18535 = array(3); spread(t18535, FL_16193); t18535->push(TX(35)); t18535->push(TX(36)); Value{t18535}; }), listed({TX(1029), TX(71)}), Value(3.0), Value(1.0)}), Value(function(w1295, "", 1, {}, 0))}; call(P15_16188, undefined, t18534, uint32_t(4)); });
(void)({ const Value t18536[] = {TX(1168), Value(0.0), made(SHAPE(179), {FL_16193, listed({TX(71), TX(1020)}), Value(4.0), Value(14.0)}), Value(function(w1297, "", 1, {}, 0))}; call(P15_16188, undefined, t18536, uint32_t(4)); });
(void)({ const Value t18537[] = {TX(1169), Value(1.0), made(SHAPE(179), {FL_16193, TX(1020), Value(5.0), Value(14.0)}), Value(function(w1305, "", 1, {}, 0))}; call(P15_16188, undefined, t18537, uint32_t(4)); });
(void)({ const Value t18538[] = {TX(1170), Value(0.0), made(SHAPE(179), {FL_16193, listed({TX(1029), TX(1020)}), Value(3.0), Value(22.0)}), Value(function(w1306, "", 1, {}, 0))}; call(P15_16188, undefined, t18538, uint32_t(4)); });
(void)({ const Value t18539[] = {TX(1171), Value(2.0), made(SHAPE(167), {FL_16193, listed({TX(71), TX(1029)}), Value(3.0)}), Value(function(w1307, "", 1, {}, 0))}; call(P15_16188, undefined, t18539, uint32_t(4)); });
(void)({ const Value t18540[] = {TX(1172), Value(1.0), made(SHAPE(179), {({ Arr* t18541 = array(3); spread(t18541, FL_16193); t18541->push(TX(35)); t18541->push(TX(62)); Value{t18541}; }), listed({TX(1029), TX(1020)}), Value(5.0), Value(14.0)}), Value(function(w1308, "", 1, {}, 0))}; call(P15_16188, undefined, t18540, uint32_t(4)); });
(void)({ const Value t18542[] = {TX(1173), Value(0.0), made(SHAPE(167), {FL_16193, TX(1029), Value(3.0)}), ({ const Value t18543[] = {Value(function(w1311, "", 1, {}, 2)), listed({listed({TX(828), Value(1.6), Value(2.0)}), listed({TX(67), Value(4.0), Value(6.0)}), listed({TX(1140), Value(1.0), Value(1.5), made(SHAPE(225), {Value(0.3)})}), listed({TX(1025), Value(5.0), Value(8.0), made(SHAPE(169), {TX(1044)})})}), made(SHAPE(192), {TX(258), Value(0.0)})}; call(G.steps_1581, undefined, t18543, uint32_t(3)); })}; call(P15_16188, undefined, t18542, uint32_t(4)); });
(void)({ const Value t18544[] = {TX(1174), Value(0.0), made(SHAPE(226), {FL_16193, TX(71), TX(1175), Value(3.0)}), Value(function(w1312, "", 1, {}, 0))}; call(P15_16188, undefined, t18544, uint32_t(4)); });
(void)({ const Value t18545[] = {TX(1176), Value(0.0), made(SHAPE(190), {listed({TX(1177), TX(1178), TX(1179), TX(1180)}), AS2_16194, TX(71), Value(5.0), Value(true)}), ({ const Value t18546[] = {made(SHAPE(227), {made(SHAPE(228), {TX(1181), Value(1.0), TX(1176), listed({TX(1182), TX(790), TX(768)})}), TX(1183), TX(1184)})}; call(G.stall_1584, undefined, t18546, uint32_t(1)); })}; call(P15_16188, undefined, t18545, uint32_t(4)); });
(void)({ const Value t18547[] = {TX(1185), Value(0.0), made(SHAPE(193), {listed({TX(1177), TX(1178), TX(1179)}), AS2_16194, listed({TX(71), TX(1029)}), Value(5.0)}), ({ const Value t18548[] = {made(SHAPE(229), {made(SHAPE(230), {TX(1186), TX(1185), listed({TX(1187), TX(1188), TX(768), TX(1189)})}), TX(1022), TX(1190)})}; call(G.stall_1584, undefined, t18548, uint32_t(1)); })}; call(P15_16188, undefined, t18547, uint32_t(4)); });
(void)({ const Value t18549[] = {TX(1191), Value(0.0), made(SHAPE(166), {listed({TX(1177), TX(1178)}), AS2_16194, TX(71), Value(5.0), Value(18.0)}), ({ const Value t18550[] = {made(SHAPE(231), {made(SHAPE(230), {TX(1192), TX(1193), listed({TX(1194), TX(1195)})}), TX(1069), Value(function(w1313, "guest", 1, {}, 2)), TX(977)}), TX(1025)}; call(G.stall_1584, undefined, t18550, uint32_t(2)); })}; call(P15_16188, undefined, t18549, uint32_t(4)); });
(void)({ const Value t18551[] = {TX(1196), Value(0.0), made(SHAPE(190), {listed({TX(1197), TX(1180), TX(1198), TX(1199), TX(1200), TX(1201)}), ({ Arr* t18552 = array(2); spread(t18552, AS2_16194); spread(t18552, AF_16195); Value{t18552}; }), TX(71), Value(5.0), Value(true)}), ({ const Value t18553[] = {made(SHAPE(229), {made(SHAPE(228), {TX(93), Value(1.0), TX(1193), listed({TX(711), TX(1202), TX(1203)})}), TX(1023), TX(977)}), TX(1025)}; call(G.stall_1584, undefined, t18553, uint32_t(2)); })}; call(P15_16188, undefined, t18551, uint32_t(4)); });
(void)({ const Value t18554[] = {TX(1204), Value(1.0), made(SHAPE(232), {listed({TX(1178), TX(1179), TX(1180)}), AS2_16194, listed({TX(1029), TX(71), TX(363)}), Value(5.0), Value(1.0), Value(function(w1314, "when", 1, {}, 2))}), Value(function(w1315, "", 1, {}, 0))}; call(P15_16188, undefined, t18554, uint32_t(4)); });
(void)({ const Value t18555[] = {TX(1205), Value(1.0), made(SHAPE(193), {listed({TX(1177), TX(1178), TX(1179), TX(1198)}), AS2_16194, TX(1029), Value(4.0)}), Value(function(w1321, "", 1, {}, 0))}; call(P15_16188, undefined, t18555, uint32_t(4)); });
(void)({ const Value t18556[] = {TX(1206), Value(1.0), made(SHAPE(193), {listed({TX(1177), TX(1178)}), AS2_16194, listed({TX(71), TX(1020)}), Value(5.0)}), Value(function(w1326, "", 1, {}, 0))}; call(P15_16188, undefined, t18556, uint32_t(4)); });
(void)({ const Value t18557[] = {TX(1207), Value(0.0), made(SHAPE(193), {listed({TX(1177)}), AS2_16194, listed({TX(1020), TX(363)}), Value(5.0)}), Value(function(w1331, "", 1, {}, 0))}; call(P15_16188, undefined, t18557, uint32_t(4)); });
(void)({ const Value t18558[] = {TX(1208), Value(1.0), made(SHAPE(193), {listed({TX(1178), TX(1197), TX(1198)}), AS2_16194, listed({TX(71), TX(1029)}), Value(5.0)}), Value(function(w1336, "", 1, {}, 0))}; call(P15_16188, undefined, t18558, uint32_t(4)); });
(void)({ const Value t18559[] = {TX(1209), Value(0.0), made(SHAPE(178), {AS2_16194, listed({TX(1029), TX(71), TX(1020)}), Value(1.0), Value(true)}), Value(function(w1338, "", 1, {}, 0))}; call(P15_16188, undefined, t18559, uint32_t(4)); });
(void)({ const Value t18560[] = {TX(1210), Value(0.0), made(SHAPE(167), {AS2_16194, listed({TX(71)}), Value(3.0)}), Value(function(w1344, "", 1, {}, 0))}; call(P15_16188, undefined, t18560, uint32_t(4)); });
(void)({ const Value t18561[] = {TX(1211), Value(1.0), made(SHAPE(193), {listed({TX(1178), TX(1180), TX(1179)}), AS2_16194, listed({TX(1020), TX(363)}), Value(5.0)}), Value(function(w1345, "", 1, {}, 0))}; call(P15_16188, undefined, t18561, uint32_t(4)); });
(void)({ const Value t18562[] = {TX(1212), Value(1.0), made(SHAPE(233), {TX(1096), listed({TX(1177), TX(1197)}), AS2_16194, listed({TX(71), TX(1020)}), Value(5.0)}), ({ const Value t18563[] = {made(SHAPE(221), {TX(40), made(SHAPE(234), {Value(4.0), TX(1101), ({ 0.0; undefined; })}), TX(1213), TX(1112), TX(1212), TX(1159)})}; call(G.busker_1585, undefined, t18563, uint32_t(1)); })}; call(P15_16188, undefined, t18562, uint32_t(4)); });
(void)({ const Value t18564[] = {TX(1214), Value(2.0), made(SHAPE(233), {TX(1096), listed({TX(1198)}), AS2_16194, listed({TX(71), TX(1020)}), Value(6.0)}), ({ const Value t18565[] = {made(SHAPE(221), {TX(1023), made(SHAPE(235), {TX(775), TX(1215), ({ 0.0; undefined; })}), TX(1216), TX(1008), TX(1214), TX(1159)})}; call(G.busker_1585, undefined, t18565, uint32_t(1)); })}; call(P15_16188, undefined, t18564, uint32_t(4)); });
(void)({ const Value t18566[] = {TX(1217), Value(0.0), made(SHAPE(190), {listed({TX(1177), TX(1178), TX(1179), TX(1198)}), AS2_16194, listed({TX(71), TX(1020)}), Value(3.0), Value(true)}), ({ const Value t18567[] = {Value(function(w1346, "", 1, {}, 2)), listed({listed({TX(68), Value(6.0), Value(10.0), made(SHAPE(169), {TX(68)})}), listed({TX(1025), Value(6.0), Value(9.0), made(SHAPE(169), {TX(977)})}), listed({TX(1082), Value(3.0), Value(3.5)})})}; call(G.steps_1581, undefined, t18567, uint32_t(2)); })}; call(P15_16188, undefined, t18566, uint32_t(4)); });
(void)({ const Value t18568[] = {TX(1218), Value(2.0), made(SHAPE(193), {listed({TX(1177)}), AS2_16194, listed({TX(1029), TX(1020), TX(363)}), Value(7.0)}), Value(function(w1347, "", 1, {}, 0))}; call(P15_16188, undefined, t18568, uint32_t(4)); });
(void)({ const Value t18569[] = {TX(1219), Value(0.0), made(SHAPE(193), {listed({TX(1177), TX(1178)}), AS2_16194, listed({TX(71), TX(1029)}), Value(3.0)}), Value(function(w1353, "", 1, {}, 0))}; call(P15_16188, undefined, t18569, uint32_t(4)); });
(void)({ const Value t18570[] = {TX(1220), Value(1.0), made(SHAPE(233), {TX(1096), listed({TX(1201)}), AF_16195, listed({TX(71), TX(1020)}), Value(6.0)}), ({ const Value t18571[] = {made(SHAPE(221), {TX(1023), made(SHAPE(236), {TX(1064), TX(1221)}), TX(1008), TX(1008), TX(1220), TX(1159)})}; call(G.busker_1585, undefined, t18571, uint32_t(1)); })}; call(P15_16188, undefined, t18570, uint32_t(4)); });
(void)({ const Value t18572[] = {TX(1222), Value(1.0), made(SHAPE(233), {TX(1096), listed({TX(1223), TX(1200)}), AF_16195, listed({TX(71), TX(1020)}), Value(5.0)}), ({ const Value t18573[] = {made(SHAPE(237), {TX(40), made(SHAPE(169), {({ 0.0; undefined; })}), TX(60), TX(1224), TX(1222), Value((-15.0))})}; call(G.busker_1585, undefined, t18573, uint32_t(1)); })}; call(P15_16188, undefined, t18572, uint32_t(4)); });
(void)({ const Value t18574[] = {TX(1225), Value(2.0), made(SHAPE(233), {TX(1096), listed({TX(1223)}), AF_16195, listed({TX(71), TX(1020)}), Value(7.0)}), Value(function(w1354, "", 1, {}, 0))}; call(P15_16188, undefined, t18574, uint32_t(4)); });
(void)({ const Value t18575[] = {TX(1226), Value(0.0), made(SHAPE(238), {listed({TX(1200), TX(1227), TX(1223), TX(1201)}), AF_16195, listed({TX(1029), TX(363), TX(71)}), Value(1.0), Value(true)}), Value(function(w1360, "", 1, {}, 0))}; call(P15_16188, undefined, t18575, uint32_t(4)); });
(void)({ const Value t18576[] = {TX(1228), Value(0.0), made(SHAPE(167), {AF_16195, listed({TX(71), TX(1029)}), Value(5.0)}), Value(function(w1361, "", 1, {}, 0))}; call(P15_16188, undefined, t18576, uint32_t(4)); });
(void)({ const Value t18577[] = {TX(1229), Value(0.0), made(SHAPE(238), {listed({TX(1200), TX(1223), TX(1230), TX(1201)}), AF_16195, listed({TX(1029), TX(1020), TX(363)}), Value(1.0), Value(true)}), ({ const Value t18578[] = {TX(1231), made(SHAPE(239), {Value(function(w1363, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(1231)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_1582, undefined, t18578, uint32_t(2)); })}; call(P15_16188, undefined, t18577, uint32_t(4)); });
(void)({ const Value t18579[] = {TX(1232), Value(1.0), made(SHAPE(240), {listed({TX(1200), TX(1223), TX(1230)}), AF_16195, listed({TX(1020), TX(363), TX(1029)}), Value(1.0)}), ({ const Value t18580[] = {TX(1233), made(SHAPE(241), {Value(function(w1364, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(1234)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_1582, undefined, t18580, uint32_t(2)); })}; call(P15_16188, undefined, t18579, uint32_t(4)); });
(void)({ const Value t18581[] = {TX(1235), Value(1.0), made(SHAPE(240), {listed({TX(1200), TX(1223), TX(1230)}), AF_16195, listed({TX(363), TX(1020), TX(1029)}), Value(1.0)}), Value(function(w1365, "", 1, {}, 0))}; call(P15_16188, undefined, t18581, uint32_t(4)); });
(void)({ const Value t18582[] = {TX(1236), Value(1.0), made(SHAPE(242), {listed({TX(1200), TX(1223), TX(1230)}), AF_16195, TX(1029), Value(1.0), TX(41)}), ({ const Value t18583[] = {TX(1237), made(SHAPE(181), {listed({TX(1238)})})}; call(G.roofBird_1583, undefined, t18583, uint32_t(2)); })}; call(P15_16188, undefined, t18582, uint32_t(4)); });
(void)({ const Value t18584[] = {TX(1239), Value(1.0), made(SHAPE(243), {listed({TX(1200)}), AF_16195, TX(1029), Value(1.0), TX(41), Value(true)}), ({ const Value t18585[] = {TX(1240), made(SHAPE(217), {Value(1.0)})}; call(G.roofBird_1583, undefined, t18585, uint32_t(2)); })}; call(P15_16188, undefined, t18584, uint32_t(4)); });
(void)({ const Value t18586[] = {TX(1241), Value(1.0), made(SHAPE(242), {listed({TX(1200), TX(1223), TX(1230), TX(1201), TX(659)}), ({ Arr* t18587 = array(2); spread(t18587, AF_16195); t18587->push(TX(35)); Value{t18587}; }), TX(1029), Value(1.0), TX(41)}), ({ const Value t18588[] = {TX(1242), made(SHAPE(217), {Value(1.0)})}; call(G.roofBird_1583, undefined, t18588, uint32_t(2)); })}; call(P15_16188, undefined, t18586, uint32_t(4)); });
(void)({ const Value t18589[] = {TX(1243), Value(1.0), made(SHAPE(240), {listed({TX(1223), TX(1230)}), AF_16195, listed({TX(1020), TX(363)}), Value(1.0)}), ({ const Value t18590[] = {TX(1244), made(SHAPE(244), {Value(function(w1367, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_1582, undefined, t18590, uint32_t(2)); })}; call(P15_16188, undefined, t18589, uint32_t(4)); });
(void)({ const Value t18591[] = {TX(579), Value(0.0), made(SHAPE(193), {listed({TX(1200), TX(1223), TX(1230)}), AF_16195, listed({TX(1029), TX(71)}), Value(5.0)}), Value(function(w1368, "", 1, {}, 0))}; call(P15_16188, undefined, t18591, uint32_t(4)); });
(void)({ const Value t18592[] = {TX(1245), Value(0.0), made(SHAPE(245), {AF_16195, TX(1029), Value(3.0), Value(true)}), ({ const Value t18593[] = {listed({TX(1023), TX(1030), TX(1246)}), listed({listed({TX(216), Value(4.0), Value(7.0)}), listed({TX(1042), Value(2.0), Value(3.0)}), listed({TX(216), Value(4.0), Value(6.0)}), listed({TX(1033), Value(2.0), Value(3.0)})}), made(SHAPE(169), {TX(1247)})}; call(G.steps_1581, undefined, t18593, uint32_t(3)); })}; call(P15_16188, undefined, t18592, uint32_t(4)); });
(void)({ const Value t18594[] = {TX(1248), Value(1.0), made(SHAPE(246), {listed({TX(1200), TX(1227), TX(1223)}), AF_16195, TX(1049), Value(1.0), TX(1050)}), Value(function(w1374, "", 1, {}, 0))}; call(P15_16188, undefined, t18594, uint32_t(4)); });
(void)({ const Value t18595[] = {TX(1249), Value(1.0), made(SHAPE(167), {({ Arr* t18596 = array(2); spread(t18596, AF_16195); t18596->push(TX(79)); Value{t18596}; }), TX(71), Value(3.0)}), Value(function(w1378, "", 1, {}, 0))}; call(P15_16188, undefined, t18595, uint32_t(4)); });
Value moonhop_16198 = Value(function(w1379, "moonhop", 3, {}, 0));
Value CREW_16199 = made(SHAPE(247), {TX(1250), TX(1251), Value(1.0), TX(1252), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_16200 = listed({TX(1253), TX(1254), TX(1255), TX(1256), TX(1257)});
(void)({ const Value t18597[] = {TX(1258), Value(0.0), made(SHAPE(248), {JP_16196, TX(1029), TX(41), Value(3.4), Value(true)}), Value(function(w1380, "", 1, {CREW_16199}, 0))}; call(P15_16188, undefined, t18597, uint32_t(4)); });
(void)({ const Value t18598[] = {TX(1259), Value(0.0), made(SHAPE(248), {JP_16196, listed({TX(1029), TX(71)}), TX(41), Value(3.4), Value(true)}), Value(function(w1381, "", 1, {CREW_16199}, 0))}; call(P15_16188, undefined, t18598, uint32_t(4)); });
(void)({ const Value t18599[] = {TX(1260), Value(0.0), made(SHAPE(249), {JP_16196, TX(71), Value(true), Value(1.0)}), Value(function(w1382, "", 1, {}, 0))}; call(P15_16188, undefined, t18599, uint32_t(4)); });
(void)({ const Value t18600[] = {TX(1261), Value(1.0), made(SHAPE(167), {JP_16196, listed({TX(71), TX(1029)}), Value(3.0)}), Value(function(w1383, "", 1, {}, 0))}; call(P15_16188, undefined, t18600, uint32_t(4)); });
(void)({ const Value t18601[] = {TX(1262), Value(1.0), made(SHAPE(250), {Value(false), JP_16196, listed({TX(1029), TX(1020), TX(363)}), Value(4.6)}), Value(function(w1384, "", 1, {}, 0))}; call(P15_16188, undefined, t18601, uint32_t(4)); });
(void)({ const Value t18602[] = {TX(1263), Value(1.0), made(SHAPE(179), {JP_16196, TX(71), Value(3.0), Value(8.0)}), Value(function(w1390, "", 1, {KIMONO_16200}, 0))}; call(P15_16188, undefined, t18602, uint32_t(4)); });
(void)({ const Value t18603[] = {TX(1264), Value(0.0), made(SHAPE(251), {JP_16196, TX(71), Value(3.4), Value(false)}), Value(function(w1392, "", 1, {}, 0))}; call(P15_16188, undefined, t18603, uint32_t(4)); });
(void)({ const Value t18604[] = {TX(1265), Value(1.0), made(SHAPE(245), {JP_16196, listed({TX(71), TX(363)}), Value(2.4), Value(true)}), Value(function(w1397, "", 1, {}, 0))}; call(P15_16188, undefined, t18604, uint32_t(4)); });
(void)({ const Value t18605[] = {TX(1266), Value(0.0), made(SHAPE(245), {JP_16196, listed({TX(71), TX(1029)}), Value(3.0), Value(true)}), ({ const Value t18606[] = {listed({TX(1030), TX(1022), TX(1267)}), listed({listed({TX(205), Value(9.0), Value(15.0), made(SHAPE(168), {TX(980), TX(205), Value((-25.0))})}), listed({TX(216), Value(2.0), Value(3.0)}), listed({TX(205), Value(6.0), Value(10.0), made(SHAPE(168), {TX(980), TX(205), Value((-26.0))})}), listed({TX(1268), Value(1.7), Value(1.7)})}), made(SHAPE(252), {TX(254), TX(254)})}; call(G.steps_1581, undefined, t18606, uint32_t(3)); })}; call(P15_16188, undefined, t18605, uint32_t(4)); });
(void)({ const Value t18607[] = {TX(1269), Value(0.0), made(SHAPE(188), {JP_16196, listed({TX(71), TX(1020), TX(363)}), Value(1.0)}), ({ const Value t18608[] = {TX(1270), made(SHAPE(209), {Value(0.6), Value(7.0)})}; call(G.beastBy_1582, undefined, t18608, uint32_t(2)); })}; call(P15_16188, undefined, t18607, uint32_t(4)); });
(void)({ const Value t18609[] = {TX(1271), Value(0.0), made(SHAPE(253), {JP_16196, listed({TX(71), TX(363)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t18610[] = {listed({TX(1039), TX(1272), TX(1030), TX(1069)}), listed({listed({TX(1026), Value(14.0), Value(24.0), made(SHAPE(168), {TX(1183), TX(1273), Value((-24.0))})}), listed({TX(69), Value(2.0), Value(3.0)}), listed({TX(1025), Value(3.0), Value(5.0), made(SHAPE(169), {TX(977)})})}), made(SHAPE(173), {TX(254)})}; call(G.steps_1581, undefined, t18610, uint32_t(3)); })}; call(P15_16188, undefined, t18609, uint32_t(4)); });
(void)({ const Value t18611[] = {TX(1274), Value(0.0), made(SHAPE(254), {JP_16196, listed({TX(1020), TX(363), TX(1029)}), TX(42), Value(3.4), Value(false)}), Value(function(w1398, "", 1, {}, 0))}; call(P15_16188, undefined, t18611, uint32_t(4)); });
(void)({ const Value t18612[] = {TX(1275), Value(0.0), made(SHAPE(255), {MO_16197, listed({TX(1029), TX(1020), TX(71)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1399, "", 1, {moonhop_16198}, 0))}; call(P15_16188, undefined, t18612, uint32_t(4)); });
(void)({ const Value t18613[] = {TX(1276), Value(1.0), made(SHAPE(256), {MO_16197, TX(1020), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1400, "", 1, {}, 0))}; call(P15_16188, undefined, t18613, uint32_t(4)); });
(void)({ const Value t18614[] = {TX(1277), Value(1.0), made(SHAPE(256), {MO_16197, TX(1020), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1401, "", 1, {}, 0))}; call(P15_16188, undefined, t18614, uint32_t(4)); });
(void)({ const Value t18615[] = {TX(1278), Value(0.0), made(SHAPE(256), {MO_16197, listed({TX(1020), TX(1029), TX(363)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t18616[] = {TX(1023), listed({listed({TX(1139), Value(4.0), Value(7.0)}), listed({TX(1279), Value(4.0), Value(6.0), made(SHAPE(169), {TX(60)})}), listed({TX(1280), Value(4.0), Value(6.0), made(SHAPE(169), {TX(1043)})}), listed({TX(828), Value(2.0), Value(3.0)})}), made(SHAPE(257), {made(SHAPE(258), {Value(0.8)})})}; call(G.steps_1581, undefined, t18616, uint32_t(3)); })}; call(P15_16188, undefined, t18615, uint32_t(4)); });
(void)({ const Value t18617[] = {TX(1281), Value(0.0), made(SHAPE(256), {MO_16197, listed({TX(71), TX(1029)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1402, "", 1, {}, 0))}; call(P15_16188, undefined, t18617, uint32_t(4)); });
return undefined;
}
// function 41936
Value w1243(const Call& c) { (void)c;   const Value d_16285 = c.fn->held_()[0]; const Value S37_16283 = c.fn->held_()[1];  Value a2_16287 = c[0]; Value i_16288 = c[1]; 
return ({ const Value t19172 = a2_16287; ({ const Value t19173[] = {({ Value t19174 = add(get(d_16285, NM(7), SITE(12378)), Value(0.8)); add(t19174, Value((num(i_16288) * 0.6))); }), get(S37_16283, NM(139), SITE(12379)), made(SHAPE(269), {Value(true)})}; invoke(t19172, NM(1089), SITE(12380), t19173, uint32_t(3)); }); });
}
// roll5 42214
static Sleeper g1296(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_16384 = c.fn->held_()[0]; const double d_16386 = num(c.fn->held_()[1]); const Value S37_16382 = c.fn->held_()[2]; const Value b_16385 = c.fn->held_()[3]; Value x_16390 = c[0]; Value t19804 = c[1]; if (t19804.undef()) t19804 = Value(3.0); Value v_16391 = t19804; 
while ((((num(x_16390) - num(get(a2_16384, NM(7), SITE(12804)))) * d_16386) > 0.0)) {
{
Value dt_16392 = (co_await Rest{undefined});
if (truthy(({ const Value t19805 = get(S37_16382, NM(1044), SITE(12805)); ({ const Value t19806[] = {add(get(a2_16384, NM(7), SITE(12806)), Value((d_16386 * 1.1))), get(a2_16384, NM(139), SITE(12807)), get(a2_16384, NM(7), SITE(12808)), get(a2_16384, NM(139), SITE(12809))}; invoke(t19805, NM(1109), SITE(12810), t19806, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t19807 = a2_16384; const Value t19809 = get(t19807, NM(7), SITE(12811)); const Value t19810 = add(t19809, Value(((d_16386 * num(v_16391)) * num(dt_16392)))); set(t19807, NM(7), t19810, SITE(12812)); t19810; });
(void)({ const Value t19811 = get(a2_16384, NM(7), SITE(12813)); set(b_16385, NM(7), t19811, SITE(12814)); t19811; });
}
}
co_return undefined;
}
Value w1296(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1296(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42474
static Sleeper g1344(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16482 = c[0]; 
Value c2_16483 = ({ const Value t20308 = S37_16482; ({ const Value t20309[] = {TX(1364), get(S37_16482, NM(7), SITE(13174)), add(get(S37_16482, NM(139), SITE(13175)), Value(0.04)), made(SHAPE(267), {TX(1181)})}; invoke(t20308, NM(719), SITE(13176), t20309, uint32_t(4)); }); }); Value a2_16484 = ({ const Value t20310 = S37_16482; ({ const Value t20311[] = {TX(1267), TX(254)}; invoke(t20310, NM(1091), SITE(13177), t20311, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20312 = a2_16484; ({ const Value t20313[] = {get(S37_16482, NM(7), SITE(13178)), get(S37_16482, NM(139), SITE(13179))}; invoke(t20312, NM(1089), SITE(13180), t20313, uint32_t(2)); }); })});
(void)({ const double t20314 = 1.0; set(a2_16484, NM(145), Value(t20314), SITE(13181)); t20314; });
(void)({ const Value t20315 = TX(1369); set(a2_16484, NM(496), t20315, SITE(13182)); t20315; });
(void)({ const Value t20316 = S37_16482; ({ const Value t20317[] = {TX(1365), Value((-24.0)), a2_16484}; invoke(t20316, NM(1075), SITE(13183), t20317, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20318 = a2_16484; ({ const Value t20319[] = {TX(1369), ({ const Value t20320 = S37_16482; ({ const Value t20321[] = {Value(15.0), Value(30.0)}; invoke(t20320, NM(146), SITE(13184), t20321, uint32_t(2)); }); })}; invoke(t20318, NM(1093), SITE(13185), t20319, uint32_t(2)); }); })});
if (truthy(({ const Value t20324 = get(get(S37_16482, NM(586), SITE(13186)), NM(972), SITE(13187)); truthy(t20324) ? t20324 : ({ const Value t20322 = S37_16482; ({ const Value t20323[] = {Value(0.4)}; invoke(t20322, NM(254), SITE(13188), t20323, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t20325 = S37_16482; ({ const Value t20326[] = {TX(1344), Value((-22.0)), a2_16484}; invoke(t20325, NM(1075), SITE(13189), t20326, uint32_t(3)); }); });
(void)({ const double t20327 = 0.0; set(a2_16484, NM(496), Value(t20327), SITE(13190)); t20327; });
(void)(co_await Each{({ const Value t20328 = a2_16484; ({ const Value t20329[] = {TX(1308), Value(1.0)}; invoke(t20328, NM(1093), SITE(13191), t20329, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20330 = a2_16484; ({ const Value t20331[] = {((equal(get(get(S37_16482, NM(1044), SITE(13192)), NM(161), SITE(13193)), TX(1177)) || equal(get(get(S37_16482, NM(1044), SITE(13194)), NM(161), SITE(13195)), TX(1198))) ? TX(1165) : TX(1384)), Value(2.0)}; invoke(t20330, NM(1093), SITE(13196), t20331, uint32_t(2)); }); })});
}
}
(void)({ const double t20332 = 0.0; set(a2_16484, NM(496), Value(t20332), SITE(13197)); t20332; });
(void)(co_await Each{({ const Value t20333 = a2_16484; ({ const Value t20334[] = {TX(1082), Value(3.0)}; invoke(t20333, NM(1093), SITE(13198), t20334, uint32_t(2)); }); })});
(void)({ const bool t20335 = true; set(c2_16483, NM(1097), Value(t20335), SITE(13199)); t20335; });
(void)(co_await Each{({ const Value t20336 = a2_16484; invoke(t20336, NM(485), SITE(13200), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 44229
static Sleeper g1558(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16968 = c[0]; Value l_16969 = c[1]; 
Value a2_16970 = ({ const Value t24003 = S37_16968; ({ const Value t24004[] = {l_16969}; invoke(t24003, NM(1090), SITE(15652), t24004, uint32_t(1)); }); });
(void)({ const Value t24005 = S37_16968; ({ const Value t24006[] = {TX(1410), Value((-26.0)), a2_16970}; invoke(t24005, NM(1075), SITE(15653), t24006, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24007 = a2_16970; ({ const Value t24008[] = {TX(1368), Value(2.0)}; invoke(t24007, NM(1093), SITE(15654), t24008, uint32_t(2)); }); })});
co_return undefined;
}
Value w1558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44725
Value w1618(const Call& c) { (void)c;   const Value S37_17139 = c.fn->held_()[0];  Value __17143 = c[0]; Value i_17144 = c[1]; 
Value a2_17145 = ({ const Value t25116 = S37_17139; ({ const Value t25117[] = {({ const Value t25118 = S37_17139; ({ const Value t25119[] = {TX(40), TX(1022), TX(1246), TX(1023)}; invoke(t25118, NM(1090), SITE(16386), t25119, uint32_t(4)); }); }), TX(13)}; invoke(t25116, NM(1091), SITE(16387), t25117, uint32_t(2)); }); });
(void)({ const Value t25120 = a2_17145; const Value t25122 = get(t25120, NM(7), SITE(16388)); const double t25123 = (num(t25122) - (num(i_17144) * 0.8)); set(t25120, NM(7), Value(t25123), SITE(16389)); t25123; });
(void)({ const Value t25124 = TX(1588); set(a2_17145, NM(92), t25124, SITE(16390)); t25124; });
(void)({ const double t25126 = ({ double t25125 = (num(get(S37_17139, NM(7), SITE(16391))) - 1.8); (t25125 + (num(i_17144) * 0.85)); }); set(a2_17145, NM(543), Value(t25126), SITE(16392)); t25126; });
return a2_17145;
}
// function 46735
Value w1717(const Call& c) { (void)c;     Value p_17491 = c[0]; Value q2_17492 = c[1]; 
return Value(({ Value t27154 = element(q2_17492, 1.0); (num(t27154) - num(element(p_17491, 1.0))); }));
}
// shift 49690
Value f1811(Value f3_17907, Value c2_17851, double bob_17870) { 
(void)({ const Value t28553 = c2_17851; invoke(t28553, NM(35), SITE(18772), nullptr, uint32_t(0)); });
if (truthy(bob_17870)) {
(void)({ const Value t28554 = c2_17851; ({ const Value t28555[] = {Value(0.0), Value(bob_17870)}; invoke(t28554, NM(201), SITE(18773), t28555, uint32_t(2)); }); });
}
(void)call(f3_17907, undefined, nullptr, uint32_t(0));
(void)({ const Value t28556 = c2_17851; invoke(t28556, NM(40), SITE(18774), nullptr, uint32_t(0)); });
return undefined;
}
// is 52180
Value f1864(Value k_18712, Value R5_18678) { 
return (truthy(get(R5_18678, NM(1246), SITE(19689))) ? ({ const Value t30245 = R5_18678; ({ const Value t30246[] = {k_18712}; invoke(t30245, NM(1246), SITE(19688), t30246, uint32_t(1)); }); }) : Value((truthy(element(R5_18678, k_18712)) ? 1.0 : 0.0)));
}
// unlike3 52891
Value f1875(Value k_18822, Value x_18823, Value id_18824, Value H6_18769) { 
Value a3_18825 = null; Value b_18826 = null;
for (Walk t30437(listed({get(H6_18769, NM(1254), SITE(19906)), get(H6_18769, NM(1255), SITE(19907))})); t30437.next();) { Value l_18827 = t30437.now();
for (Walk t30438(l_18827); t30438.next();) { Value q2_18828 = t30438.now();
{
if (equal(element(q2_18828, 1.0), id_18824)) {
continue;
}
if (less(element(q2_18828, 0.0), x_18823, 0)) {
{
if ((!truthy(a3_18825) || ({ Value t30439 = element(q2_18828, 0.0); less(t30439, element(a3_18825, 0.0), 1); }))) {
(void)(a3_18825 = q2_18828);
}
}
} else {
if ((!truthy(b_18826) || ({ Value t30440 = element(q2_18828, 0.0); less(t30440, element(b_18826, 0.0), 0); }))) {
(void)(b_18826 = q2_18828);
}
}
}
}
}
{ double e_18829 = 0.0;
for (; truthy(({ const bool t30447 = (e_18829 < 3.0); !t30447 ? Value(t30447) : ({ const Value t30446 = ({ const Value t30443 = a3_18825; !truthy(t30443) ? t30443 : Value(({ Value t30442 = element(a3_18825, 2.0); equal(t30442, k_18822); })); }); truthy(t30446) ? t30446 : ({ const Value t30445 = b_18826; !truthy(t30445) ? t30445 : Value(({ Value t30444 = element(b_18826, 2.0); equal(t30444, k_18822); })); }); }); })); (e_18829 = (e_18829 + 1.0))) {
(void)(k_18822 = Value(Jmod(num(add(k_18822, Value(1.0))), 4.0)));
} }
return k_18822;
}
// function 57415
Value w1968(const Call& c) { (void)c;   const Value c2_19390 = c.fn->held_()[0];  Value p_19575 = c[0]; Value i_19576 = c[1]; 
return ({ const Value t31879 = c2_19390; const Value t31880 = element(t31879, (truthy(i_19576) ? TX(116) : TX(117))); ({ const Value t31881[] = {element(p_19575, 0.0), Value((({ Value t31882 = element(p_19575, 1.0); (num(t31882) - num(element(p_19575, 2.0))); }) - 1.0))}; call(t31880, t31879, t31881, uint32_t(2)); }); });
}
// function 61745
Value w2181(const Call& c) { (void)c;   const Value L5_21056 = c.fn->held_()[0]; const Value out10_21055 = c.fn->held_()[1];  Value i_21164 = c[0]; Value X_21165 = c[1]; Value h4_21166 = c[2]; 
if (less(({ const Value t34540[] = {Value(0.0)}; call(h4_21166, undefined, t34540, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_21167 = ({ Value t34542 = add(L5_21056, Value(1.0)); add(t34542, Value((8.0 * num(({ const Value t34541[] = {Value(1.0)}; call(h4_21166, undefined, t34541, uint32_t(1)); }))))); }); Value p_21168 = Value(array());
{ double k_21169 = 0.0;
for (; (k_21169 < 5.0); (k_21169 = (k_21169 + 1.0))) {
(void)({ const Value t34544 = p_21168; ({ const Value t34545[] = {listed({add(X_21165, Value(({ double t34547 = k_21169; (t34547 * (0.7 + (1.1 * num(({ const Value t34546[] = {Value(2.0)}; call(h4_21166, undefined, t34546, uint32_t(1)); }))))); }))), add(o_21167, Value(((num(({ const Value t34548[] = {Value(3.0), Value(k_21169)}; call(h4_21166, undefined, t34548, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t34544, NM(2), SITE(22182), t34545, uint32_t(1)); }); });
} }
(void)({ const Value t34549 = out10_21055; ({ const Value t34550[] = {made(SHAPE(409), {p_21168, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t34549, NM(2), SITE(22183), t34550, uint32_t(1)); }); });
if (less(({ const Value t34551[] = {Value(4.0)}; call(h4_21166, undefined, t34551, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t34552 = out10_21055; ({ const Value t34553[] = {made(SHAPE(409), {listed({element(p_21168, 2.0), listed({add(element(element(p_21168, 2.0), 0.0), Value(0.5)), ({ Value t34555 = element(element(p_21168, 2.0), 1.0); add(t34555, Value((1.2 * (less(({ const Value t34554[] = {Value(5.0)}; call(h4_21166, undefined, t34554, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_21168, 2.0), 0.0), Value(1.2)), ({ Value t34557 = element(element(p_21168, 2.0), 1.0); add(t34557, Value((1.9 * (less(({ const Value t34556[] = {Value(5.0)}; call(h4_21166, undefined, t34556, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t34552, NM(2), SITE(22184), t34553, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 62182
Value w2237(const Call& c) { (void)c;   const Value r10_21557 = c.fn->held_()[0];  Value p_21600 = c[0]; 
return ({ const Value t35116 = p_21600; ({ const Value t35117[] = {r10_21557}; invoke(t35116, NM(16), SITE(22445), t35117, uint32_t(1)); }); });
}
// R5 63315
Value f2250(double n3_21970, Value world_21663, Box* i_21948) { Globals& G = *now_; 
return ({ const Value t36681[] = {get(world_21663, NM(137), SITE(23574)), Value((912.0 + n3_21970)), i_21948->v}; call(G.hash_264, undefined, t36681, uint32_t(3)); });
}
// function 63386
Value w2256(const Call& c) { Globals& G = *now_; (void)c;     Value d_22027 = c[0]; 
return Value((num(d_22027) - ({ double t36811 = G.TAU35_2153; (t36811 * Jround((num(d_22027) / G.TAU35_2153))); })));
}
// shimmer 64376
Value f2315(double n3_22498, Value z_22499, double N9_22500, Value x02_22501, Box* here3_21689, Box* sunEl_21701, Box* L5_21718, Box* c2_21661, Box* s2_21684, Value world_21663, Box* PX_21697, Box* SP_21763, Box* Y_21821, Box* time_21676, Box* yh_21694, Box* carX_21692, Box* f3_21682, Box* dz_21674) { Globals& G = *now_; 
double hot4_22502 = ({ double t37776 = ({ Value t37775 = ({ const Value t37773[] = {get(here3_21689->v, NM(135), SITE(24106)), Value(17.0), Value(27.0)}; call(G.ease_263, undefined, t37773, uint32_t(3)); }); (num(t37775) * num(({ const Value t37774[] = {sunEl_21701->v, Value(12.0), Value(30.0)}; call(G.ease_263, undefined, t37774, uint32_t(3)); }))); }); (t37776 * (1.0 - num(get(here3_21689->v, NM(207), SITE(24107))))); });
if ((hot4_22502 < 0.05)) {
return undefined;
}
(void)({ Value t37780 = c2_21661->v; ({ const Value t37779 = ({ const Value t37777[] = {({ const Value t37778[] = {get(L5_21718->v, NM(303), SITE(24108)), G.WHITE11_2166, Value(0.15)}; call(G.mixc2_2024, undefined, t37778, uint32_t(3)); }), Value((0.75 * hot4_22502))}; call(G.css2_2023, undefined, t37777, uint32_t(2)); }); set(t37780, NM(27), t37779, SITE(24109)); t37779; }); });
(void)({ const Value t37781 = c2_21661->v; invoke(t37781, NM(180), SITE(24110), nullptr, uint32_t(0)); });
{ double i_22503 = 0.0;
for (; (i_22503 < 9.0); (i_22503 = (i_22503 + 1.0))) {
{
double gap3_22504 = ((330.0 * num(z_22499)) / 1800.0); double j_22505 = (({ double t37783 = std::floor((num(s2_21684->v) / gap3_22504)); (t37783 + i_22503); }) - 4.0);
if (less(({ const Value t37784[] = {get(world_21663, NM(137), SITE(24111)), Value(875.0), Value(j_22505), Value(n3_22498)}; call(G.hash_264, undefined, t37784, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_22506 = f2528(Value((num(add(Value(j_22505), ({ const Value t37785[] = {get(world_21663, NM(137), SITE(24112)), Value(876.0), Value(j_22505), Value(n3_22498)}; call(G.hash_264, undefined, t37785, uint32_t(4)); }))) * gap3_22504)), z_22499, carX_21692, s2_21684, f3_21682, dz_21674); double q2_22507 = Jround(({ double t37786 = (num(x_22506) - num(x02_22501)); (t37786 / num(SP_21763->v)); }));
if (((q2_22507 < 1.0) || (q2_22507 > (N9_22500 - 2.0)))) {
continue;
}
double W9_22508 = (26.0 + (50.0 * num(({ const Value t37787[] = {get(world_21663, NM(137), SITE(24113)), Value(877.0), Value(j_22505)}; call(G.hash_264, undefined, t37787, uint32_t(3)); })))); Value y_22509 = add(element(Y_21821->v, q2_22507), Value(2.2)); double u_22510 = ((num(time_21676->v) * 5.0) + j_22505);
if (less(y_22509, Value((num(yh_21694->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t37788 = c2_21661->v; ({ const Value t37789[] = {Value((num(x_22506) - W9_22508)), y_22509}; invoke(t37788, NM(187), SITE(24114), t37789, uint32_t(2)); }); });
{ double e_22511 = 1.0;
for (; (e_22511 <= 12.0); (e_22511 = (e_22511 + 1.0))) {
(void)({ const Value t37791 = c2_21661->v; ({ const Value t37792[] = {Value(({ double t37793 = (num(x_22506) - W9_22508); (t37793 + ((W9_22508 * e_22511) / 6.0)); })), Value((num(y_22509) - ({ double t37794 = std::sin(((e_22511 / 12.0) * M_PI)); (t37794 * (1.3 + (0.5 * std::sin((u_22510 + (e_22511 * 1.9)))))); })))}; invoke(t37791, NM(186), SITE(24115), t37792, uint32_t(2)); }); });
} }
{ double e_22512 = 11.0;
for (; (e_22512 >= 0.0); (e_22512 = (e_22512 - 1.0))) {
(void)({ const Value t37796 = c2_21661->v; ({ const Value t37797[] = {Value(({ double t37798 = (num(x_22506) - W9_22508); (t37798 + ((W9_22508 * e_22512) / 6.0)); })), add(y_22509, Value(({ double t37799 = std::sin(((e_22512 / 12.0) * M_PI)); (t37799 * (0.9 + (0.4 * std::sin(((u_22510 * 1.3) + (e_22512 * 2.3)))))); })))}; invoke(t37796, NM(186), SITE(24116), t37797, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t37800 = c2_21661->v; invoke(t37800, NM(182), SITE(24117), nullptr, uint32_t(0)); });
return undefined;
}
// rested 65520
Value f2393(Value a2_23117, Value b_23118, Value side8_23119, Box* land2_21679, Box* L5_21718, Box* white2_21712, Box* here3_21689, Box* bare6_21709, Box* autumn2_21708, Box* sunEl_21701, Box* doy_21707) { 
Value out11_23120 = Value(array());
for (Walk t39533(({ const Value t39535 = get(land2_21679->v, NM(115), SITE(25113)); ({ const Value t39536[] = {a2_23117, b_23118, side8_23119}; invoke(t39535, NM(1541), SITE(25114), t39536, uint32_t(3)); }); })); t39533.next();) { const Value t39534 = t39533.now(); needObject(t39534); Value q2_23121 = get(t39534, NM(763), SITE(25112));
if (truthy(({ const Value t39540 = q2_23121; !truthy(t39540) ? t39540 : ({ const bool t39539 = !truthy(get(q2_23121, NM(1079), SITE(25115))); t39539 ? Value(t39539) : ({ const Value t39537 = q2_23121; ({ const Value t39538[] = {made(SHAPE(463), {get(L5_21718->v, NM(224), SITE(25116)), white2_21712->v, here3_21689->v, Value((1.0 - num(bare6_21709->v))), autumn2_21708->v, sunEl_21701->v, doy_21707->v})}; invoke(t39537, NM(1079), SITE(25117), t39538, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t39541 = out11_23120; ({ const Value t39542[] = {q2_23121}; invoke(t39541, NM(2), SITE(25118), t39542, uint32_t(1)); }); });
}
}
return out11_23120;
}
Value w2393(const Call& c) { (void)c; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2393(c[0], c[1], c[2], land2_21679, L5_21718, white2_21712, here3_21689, bare6_21709, autumn2_21708, sunEl_21701, doy_21707)); }
// animal 65775
Value f2412(Value k2_23263, Value X_23264, Value z_23265, Value o_23266, Box* note2_21766, Box* c2_21661, Box* PX_21697, Value box11_21662, Box* right2_21696, Box* f3_21682, Box* dz_21674, Box* PY_21698, Value world_21663, Box* land2_21679, Box* tone3_21761, Box* L5_21718, Box* airy2_21759, Box* time_21676, Box* line10_21757, Box* WX_21719, Box* here3_21689, Box* carX_21692, Box* s2_21684, Box* yh_21694, Box* H0_21691, Value st6_21664, Box* keep4_21772, Box* big4_21765, Box* turn7_21678, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Box* v_21671, Box* vel_21670, Box* k_21681, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* pale2_21756, Box* white2_21712, Box* here__21716, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* RG_21675, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* across3_21837, Box* frost_21751, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* smear_21762, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* near14_21805, Box* clearOf_21812, Box* kit__21768) { Globals& G = *now_; 
if (truthy(note2_21766->v)) {
return ({ ({ const Value t39959 = note2_21766->v; ({ const Value t39960[] = {listed({k2_23263, X_23264, z_23265, o_23266, get(c2_21661->v, NM(30), SITE(25377))})}; invoke(t39959, NM(2), SITE(25378), t39960, uint32_t(1)); }); }); undefined; });
}
Value x_23267 = f2528(X_23264, z_23265, carX_21692, s2_21684, f3_21682, dz_21674);
if ((less(x_23267, Value((num(get(box11_21662, NM(7), SITE(25379))) - 40.0)), 0) || less(x_23267, add(right2_21696->v, Value(40.0)), 1))) {
return undefined;
}
double m3_23268 = ({ double t39961 = (num(f3_21682->v) / num(add(z_23265, dz_21674->v))); (t39961 * num(get(G.FINE_1316, NM(265), SITE(25380)))); }); Value y_23269 = ({ const Value t39967 = get(o_23266, NM(8), SITE(25381)); !t39967.none() ? t39967 : Value(({ double t39966 = f2529((less(z_23265, Value(52.0), 0) ? ({ const Value t39962 = world_21663; ({ const Value t39963[] = {X_23264}; invoke(t39962, NM(42), SITE(25382), t39963, uint32_t(1)); }); }) : ({ const Value t39964 = land2_21679->v; ({ const Value t39965[] = {X_23264, z_23265}; invoke(t39964, NM(54), SITE(25383), t39965, uint32_t(2)); }); })), z_23265, yh_21694, H0_21691, f3_21682, dz_21674); (t39966 + (less(z_23265, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim15_23270 = Value(function(w2413, "dim15", 1, {Value(reinterpret_cast<uint64_t>(tone3_21761), 0), z_23265, Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), st6_21664, Value(reinterpret_cast<uint64_t>(here3_21689), 0)}, 2)); double far8_23271 = f2547(z_23265, st6_21664, here3_21689); Value B14_23272 = ({ const Value t39971 = ({ Value t39969; t39969 = ({ const Value t39970 = get(get(world_21663, NM(79), SITE(25384)), NM(1181), SITE(25385)); if (t39970.none()) goto L39968; element(t39970, k2_23263); }); L39968: t39969; }); truthy(t39971) ? t39971 : element(G.BEASTS_1405, k2_23263); });
if (less(get(L5_21718->v, NM(292), SITE(25386)), Value(0.05), 1)) {
{
(void)({ Value t39974 = c2_21661->v; ({ const Value t39973 = ({ const Value t39972[] = {G.BLACK8_2169, Value((0.28 * num(get(L5_21718->v, NM(292), SITE(25387)))))}; call(G.css2_2023, undefined, t39972, uint32_t(2)); }); set(t39974, NM(27), t39973, SITE(25388)); t39973; }); });
(void)({ const Value t39975 = c2_21661->v; invoke(t39975, NM(180), SITE(25389), nullptr, uint32_t(0)); });
(void)({ const Value t39976 = c2_21661->v; ({ const Value t39977[] = {x_23267, y_23269, Value((({ Value t39980 = ({ const Value t39978 = get(B14_23272, NM(326), SITE(25390)); truthy(t39978) ? t39978 : Value((less(get(B14_23272, NM(471), SITE(25391)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t39980) * num(({ const Value t39979 = get(o_23266, NM(164), SITE(25392)); truthy(t39979) ? t39979 : Value(1.0); }))); }) * m3_23268)), Value(Jmax(0.9, (0.09 * m3_23268))), Value(0.0), Value(0.0), Value(G.TAU35_2153)}; invoke(t39976, NM(181), SITE(25393), t39977, uint32_t(7)); }); });
(void)({ const Value t39981 = c2_21661->v; invoke(t39981, NM(182), SITE(25394), nullptr, uint32_t(0)); });
}
}
Value g_23273 = (less(z_23265, Value(52.0), 0) ? Value(0.0) : ({ const Value t39982[] = {Value((({ Value t39987 = ({ const Value t39983 = land2_21679->v; ({ const Value t39984[] = {add(X_23264, Value(1.5)), z_23265}; invoke(t39983, NM(54), SITE(25395), t39984, uint32_t(2)); }); }); (num(t39987) - num(({ const Value t39985 = land2_21679->v; ({ const Value t39986[] = {Value((num(X_23264) - 1.5)), z_23265}; invoke(t39985, NM(54), SITE(25396), t39986, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_260, undefined, t39982, uint32_t(3)); }));
if (truthy(get(B14_23272, NM(334), SITE(25397)))) {
return ({ const Value t39988 = B14_23272; ({ const Value t39989[] = {c2_21661->v, x_23267, y_23269, Value(m3_23268), ({ Obj* t39990 = object(6); copyInto(t39990, o_23266); t39990->put(NM(154), time_21676->v); t39990->put(NM(190), Value((std::atan(num(g_23273)) * 0.5))); t39990->put(NM(313), Value(function(w2414, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_21761), 0), z_23265, Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), st6_21664, Value(reinterpret_cast<uint64_t>(here3_21689), 0)}, 2))); t39990->put(NM(49), ({ const Value t39991[] = {line10_21757->v, Value(((0.6 - (0.1 * num(get(L5_21718->v, NM(293), SITE(25398))))) * (1.0 - far8_23271)))}; call(G.css2_2023, undefined, t39991, uint32_t(2)); })); t39990->put(NM(4), Value(0.75)); Value{t39990}; })}; invoke(t39988, NM(334), SITE(25399), t39989, uint32_t(5)); }); });
}
(void)({ Value t40000 = c2_21661->v; f1029(t40000, k2_23263, x_23267, y_23269, Value(m3_23268), ({ Obj* t39992 = object(13); copyInto(t39992, o_23266); t39992->put(NM(154), time_21676->v); t39992->put(NM(318), (({ Value t39993 = get(o_23266, NM(50), SITE(25400)); !equal(t39993, ({ 0.0; undefined; })); }) ? dim15_23270 : ({ 0.0; undefined; }))); t39992->put(NM(297), dim15_23270); t39992->put(NM(190), Value((std::atan(num(g_23273)) * 0.8))); t39992->put(NM(182), f2413(get(o_23266, NM(194), SITE(25401)), undefined, tone3_21761, z_23265, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689)); t39992->put(NM(341), f2413(get(o_23266, NM(194), SITE(25402)), Value(0.35), tone3_21761, z_23265, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689)); t39992->put(NM(946), ({ const Value t39994 = get(o_23266, NM(946), SITE(25403)); !truthy(t39994) ? t39994 : f2413(get(o_23266, NM(946), SITE(25404)), undefined, tone3_21761, z_23265, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689); })); t39992->put(NM(616), ({ const Value t39995 = get(o_23266, NM(616), SITE(25405)); !truthy(t39995) ? t39995 : f2413(get(o_23266, NM(616), SITE(25406)), undefined, tone3_21761, z_23265, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689); })); t39992->put(NM(970), ({ const Value t39996 = get(o_23266, NM(970), SITE(25407)); !truthy(t39996) ? t39996 : f2413(TX(1691), undefined, tone3_21761, z_23265, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689); })); t39992->put(NM(972), f2413(({ const Value t39997 = get(o_23266, NM(972), SITE(25408)); truthy(t39997) ? t39997 : TX(831); }), undefined, tone3_21761, z_23265, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689)); t39992->put(NM(49), ({ const Value t39998[] = {({ const Value t39999[] = {line10_21757->v, f2415(get(o_23266, NM(194), SITE(25409)), L5_21718), Value(0.35)}; call(G.mixc2_2024, undefined, t39999, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L5_21718->v, NM(293), SITE(25410))))) * (1.0 - far8_23271)))}; call(G.css2_2023, undefined, t39998, uint32_t(2)); })); t39992->put(NM(4), Value(0.75)); Value{t39992}; })); });
if (truthy(({ const Value t40001 = WX_21719->v; !truthy(t40001) ? t40001 : Value(less(get(here3_21689->v, NM(135), SITE(25411)), Value(3.0), 0)); }))) {
(void)({ const Value t40002 = WX_21719->v; ({ const Value t40003[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), x_23267, y_23269, Value(m3_23268), ({ const Value t40004 = get(o_23266, NM(145), SITE(25412)); truthy(t40004) ? t40004 : Value(1.0); }), X_23264, B14_23272}; invoke(t40002, NM(979), SITE(25413), t40003, uint32_t(7)); }); });
}
return undefined;
}
Value w2412(const Call& c) { (void)c; Box* note2_21766 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_21662 = c.fn->held_()[3]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_21663 = c.fn->held_()[8]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_21719 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_21664 = c.fn->held_()[21]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2412(c[0], c[1], c[2], c[3], note2_21766, c2_21661, PX_21697, box11_21662, right2_21696, f3_21682, dz_21674, PY_21698, world_21663, land2_21679, tone3_21761, L5_21718, airy2_21759, time_21676, line10_21757, WX_21719, here3_21689, carX_21692, s2_21684, yh_21694, H0_21691, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, white2_21712, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)); }
// blinkOn 65819
bool f2419(Value p_23324, Box* time_21676) { 
return ({ double t40094 = Jmod(num(time_21676->v), num(p_23324)); (t40094 < (num(p_23324) / 2.0)); });
}
Value w2419(const Call& c) { (void)c; Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2419(c[0], time_21676)); }
// lobe2 66863
Value f2504(Value x_23837, double y_23838, Value dir_23839, double R5_23840, double h5_23841, double turn8_23842, double a2_23843, Value own10_23844, Box* c2_21661) { Globals& G = *now_; 
if ((a2_23843 < 0.004)) {
return undefined;
}
(void)({ const Value t41494 = c2_21661->v; invoke(t41494, NM(35), SITE(26324), nullptr, uint32_t(0)); });
(void)({ const Value t41495 = c2_21661->v; ({ const Value t41496[] = {x_23837, Value(y_23838)}; invoke(t41495, NM(201), SITE(26325), t41496, uint32_t(2)); }); });
(void)({ const Value t41497 = c2_21661->v; ({ const Value t41498[] = {dir_23839, Value(1.0)}; invoke(t41497, NM(176), SITE(26326), t41498, uint32_t(2)); }); });
(void)({ const Value t41499 = c2_21661->v; ({ const Value t41500[] = {Value(turn8_23842)}; invoke(t41499, NM(629), SITE(26327), t41500, uint32_t(1)); }); });
(void)({ const Value t41501 = c2_21661->v; ({ const Value t41502[] = {Value((R5_23840 / 2.0)), Value(h5_23841)}; invoke(t41501, NM(176), SITE(26328), t41502, uint32_t(2)); }); });
Value g_23845 = ({ const Value t41503 = c2_21661->v; ({ const Value t41504[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t41503, NM(44), SITE(26329), t41504, uint32_t(6)); }); });
for (Walk t41505(G.BEAM_2156); t41505.next();) { const Value t41506 = listOf(t41505.now()); Value t_23846 = element(t41506, 0.0); Value q2_23847 = element(t41506, 1.0);
(void)({ const Value t41507 = g_23845; ({ const Value t41508[] = {t_23846, ({ const Value t41509[] = {G.LAMP5_2168, Value((a2_23843 * num(q2_23847)))}; call(G.css2_2023, undefined, t41509, uint32_t(2)); })}; invoke(t41507, NM(45), SITE(26330), t41508, uint32_t(2)); }); });
}
(void)({ const Value t41510 = g_23845; set(c2_21661->v, NM(27), t41510, SITE(26331)); t41510; });
if (!truthy(own10_23844)) {
{
(void)({ const Value t41511 = c2_21661->v; invoke(t41511, NM(180), SITE(26332), nullptr, uint32_t(0)); });
(void)({ const Value t41512 = c2_21661->v; ({ const Value t41513[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t41512, NM(245), SITE(26333), t41513, uint32_t(4)); }); });
}
}
(void)({ const Value t41514 = c2_21661->v; invoke(t41514, NM(182), SITE(26334), nullptr, uint32_t(0)); });
(void)({ const Value t41515 = c2_21661->v; invoke(t41515, NM(40), SITE(26335), nullptr, uint32_t(0)); });
return undefined;
}
// function 63546
Value w2576(const Call& c) { (void)c;   Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24256 = c[0]; 
return Value(((equal(get(i_24256, NM(57), SITE(26795)), TX(48)) && less(Value((num(get(i_24256, NM(78), SITE(26796))) - 260.0)), X12_21797->v, 0)) && less(add(get(i_24256, NM(76), SITE(26797)), Value(260.0)), X02_21796->v, 1)));
}
// function 63736
Value w2607(const Call& c) { (void)c;   const Value R22_24353 = c.fn->held_()[0]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24317 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_24357 = num(c.fn->held_()[4]); const double q2_24358 = num(c.fn->held_()[5]);  Value k2_24370 = c[0]; Value way4_24371 = c[1]; 
return (truthy(f2604(Value((num(k2_24370) - num(way4_24371))), R22_24353, land2_21679, n3_24317, f3_21682, u2_24357, q2_24358)) ? f2606(k2_24370, way4_24371, u2_24357, q2_24358) : Value(1.0));
}
// y 72476
Value f2783(Value X_25452, Value zz_25453, Value K2_25427, Value land2_25435) { 
return ({ const Value t44566 = K2_25427; ({ const Value t44567[] = {(less(zz_25453, Value(60.0), 0) ? ({ const Value t44568 = get(K2_25427, NM(150), SITE(28283)); ({ const Value t44569[] = {X_25452}; invoke(t44568, NM(42), SITE(28284), t44569, uint32_t(1)); }); }) : ({ const Value t44570 = land2_25435; ({ const Value t44571[] = {X_25452, zz_25453}; invoke(t44570, NM(54), SITE(28285), t44571, uint32_t(2)); }); })), zz_25453}; invoke(t44566, NM(324), SITE(28286), t44567, uint32_t(2)); }); });
}
// function 72943
Value w2833(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25804 = c.fn->held_()[0];  Value q2_25807 = c[0]; 
return ({ const Value t45183[] = {K2_25804, q2_25807}; call(G.typeOf_2455, undefined, t45183, uint32_t(2)); });
}
// stripFronts 72972
Value f2834(Value K2_25808) { Globals& G = *now_; 
Value L5_25809 = get(K2_25808, NM(192), SITE(28673)); Value d_25810 = get(L5_25809, NM(224), SITE(28674));
(void)({ const Value t45184[] = {K2_25808, TX(39), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2835, "", 7, {L5_25809, d_25810}, 2))}; call(G.cells2_2457, undefined, t45184, uint32_t(6)); });
(void)f173(K2_25808, made(SHAPE(499), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2842, "has", 1, {}, 2)), ({ const Value t45185[] = {Value(true)}; call(G.palmRow_2454, undefined, t45185, uint32_t(1)); })}));
return undefined;
}
// wall6 73725
bool f2864(double i_26008, Value i0_25920, Value dx_25923, Value Y_25925, Value K2_25917, Value on13_25935, bool rim4_25937, Value z_25919, Value sd_25933) { Globals& G = *now_; 
double X_26009 = (num(add(i0_25920, Value(i_26008))) * num(dx_25923));
return (((({ Value t45677 = element(Y_25925, i_26008); less(t45677, add(get(K2_25917, NM(321), SITE(28921)), Value(30.0)), 0); }) && less(({ const Value t45678[] = {Value(X_26009)}; call(on13_25935, undefined, t45678, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_25937 && less(z_25919, Value(300.0), 0)) && less(z_25919, ({ const Value t45679[] = {sd_25933, Value(X_26009)}; call(G.edge5_2489, undefined, t45679, uint32_t(2)); }), 0))) && !truthy(({ const Value t45684 = ({ const bool t45680 = !rim4_25937; !t45680 ? Value(t45680) : get(K2_25917, NM(815), SITE(28922)); }); !truthy(t45684) ? t45684 : Value(({ Value t45683 = element(Y_25925, i_26008); less(t45683, ({ const Value t45681 = K2_25917; ({ const Value t45682[] = {Value((G.RIVER_2483 + 0.6)), z_25919}; invoke(t45681, NM(324), SITE(28923), t45682, uint32_t(2)); }); }), 1); })); })));
}
// fronts6 80121
Value f2950(Value K2_26556) { Globals& G = *now_; 
const Value t46977 = K2_26556; needObject(t46977); Value world_26557 = get(t46977, NM(150), SITE(29723)); Value right2_26558 = get(t46977, NM(327), SITE(29724)); Value box11_26559 = get(t46977, NM(113), SITE(29725)); Value PX_26560 = get(t46977, NM(323), SITE(29726)); Value PY_26561 = get(t46977, NM(324), SITE(29727)); Value f3_26562 = get(t46977, NM(202), SITE(29728)); Value dz_26563 = get(t46977, NM(314), SITE(29729)); Value s2_26564 = get(t46977, NM(78), SITE(29730)); Value around2_26565 = get(t46977, NM(218), SITE(29731)); Value clearOf_26566 = get(t46977, NM(332), SITE(29732)); double z_26567 = 60.0; double m3_26568 = (num(f3_26562) / num(add(Value(z_26567), dz_26563))); double G21_26569 = 13.0; double a2_26570 = std::floor(((num(s2_26564) - ((({ Value t46979 = ({ const Value t46978[] = {s2_26564, Value(z_26567)}; call(PX_26560, undefined, t46978, uint32_t(2)); }); (num(t46979) - num(get(box11_26559, NM(7), SITE(29733)))); }) + 70.0) / m3_26568)) / G21_26569)); double b_26571 = std::ceil((num(add(s2_26564, Value((((num(right2_26558) - num(({ const Value t46980[] = {s2_26564, Value(z_26567)}; call(PX_26560, undefined, t46980, uint32_t(2)); }))) + 20.0) / m3_26568)))) / G21_26569)); Value mat5_26572 = ({ const Value t46981[] = {K2_26556}; call(G.near5_2357, undefined, t46981, uint32_t(1)); }); Value ink2_26573 = ({ const Value t46982 = K2_26556; ({ const Value t46983[] = {get(K2_26556, NM(49), SITE(29734)), Value(0.75)}; invoke(t46982, NM(263), SITE(29735), t46983, uint32_t(2)); }); });
(void)({ const double t46984 = 1.0; set(get(K2_26556, NM(160), SITE(29736)), NM(183), Value(t46984), SITE(29737)); t46984; });
(void)({ const Value t46985 = ink2_26573; set(get(K2_26556, NM(160), SITE(29738)), NM(179), t46985, SITE(29739)); t46985; });
{ Box* i_26574 = box(Value(a2_26570));
for (bool t46986 = false;; t46986 = true) { if (t46986) { i_26574 = box(i_26574->v); (i_26574->v = Value((num(i_26574->v) + 1.0)));
 } if (!less(i_26574->v, Value(b_26571), 2)) break;
{
double X_26575 = (num(i_26574->v) * G21_26569); Value r_26576 = Value(function(w2951, "r", 1, {world_26557, Value(reinterpret_cast<uint64_t>(i_26574), 0)}, 2)); Value t_26577 = ({ const Value t46987[] = {K2_26556, Value(X_26575)}; call(G.homeAt_380, undefined, t46987, uint32_t(2)); });
if (truthy(({ const bool t46991 = (!truthy(t_26577) || !truthy(({ const Value t46988[] = {Value((X_26575 + 6.0)), Value(22.0)}; call(clearOf_26566, undefined, t46988, uint32_t(2)); }))); t46991 ? Value(t46991) : ({ const Value t46989 = around2_26565; ({ const Value t46990[] = {Value(function(w2952, "", 1, {Value(X_26575)}, 2))}; invoke(t46989, NM(56), SITE(29740), t46990, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_26578 = ({ const Value t46992[] = {K2_26556, ({ const Value t46993[] = {Value(X_26575), Value(z_26567)}; call(PX_26560, undefined, t46993, uint32_t(2)); }), add(({ const Value t46994[] = {({ const Value t46995 = world_26557; ({ const Value t46996[] = {Value((X_26575 + 5.0))}; invoke(t46995, NM(42), SITE(29741), t46996, uint32_t(1)); }); }), Value(z_26567)}; call(PY_26561, undefined, t46994, uint32_t(2)); }), Value(2.0)), Value(m3_26568), ink2_26573}; call(G.pen4_2359, undefined, t46992, uint32_t(5)); });
if (truthy(({ const double t46997 = double(i32(num(i_26574->v)) & i32(1.0)); !truthy(t46997) ? Value(t46997) : Value(less(f2951(Value(0.0), world_26557, i_26574), Value(0.68), 1)); }))) {
{
(void)({ Value t47000 = (less(f2951(Value(20.0), world_26557, i_26574), Value(0.5), 0) ? TX(2121) : TX(2122)); double t47001 = (7.0 + (2.0 * num(f2951(Value(21.0), world_26557, i_26574)))); Value t47002 = i_26574->v; Value t47003 = ({ 0.0; undefined; }); f2923(K2_26556, t47000, Value((X_26575 + 6.0)), Value(z_26567), Value(t47001), t47002, mat5_26572, t47003, ({ const Value t46998 = P15_26578; ({ const Value t46999[] = {Value(0.0)}; invoke(t46998, NM(271), SITE(29742), t46999, uint32_t(1)); }); })); });
(void)({ const Value t47004[] = {K2_26556, ({ const Value t47005[] = {K2_26556, i_26574->v, Value((-2.0))}; call(G.day10_2613, undefined, t47005, uint32_t(3)); }), Value(function(w2953, "", 0, {K2_26556, P15_26578, Value(X_26575), Value(z_26567), Value(reinterpret_cast<uint64_t>(i_26574), 0)}, 2))}; call(G.show_2615, undefined, t47004, uint32_t(3)); });
continue;
}
}
(void)f2941(K2_26556, P15_26578, r_26576, mat5_26572, i_26574->v, Value(X_26575));
}
} }
return undefined;
}
Value w2950(const Call& c) { (void)c;  return Value(f2950(c[0])); }
// r 81722
Value f3028(double n4_27165, double e_27166, Value o_27147) { Globals& G = *now_; if (missing(e_27166)) e_27166 = 0.0; 
return ({ const Value t48212[] = {get(o_27147, NM(137), SITE(30513)), Value(n4_27165), Value(e_27166)}; call(G.hash_264, undefined, t48212, uint32_t(3)); });
}
// out10 81729
Value f3030(Value c2_27148, Value l_27156) { 
(void)({ const Value t48217 = c2_27148; invoke(t48217, NM(180), SITE(30518), nullptr, uint32_t(0)); });
(void)({ const Value t48218 = l_27156; ({ const Value t48219[] = {Value(function(w3031, "", 2, {c2_27148}, 2))}; invoke(t48218, NM(21), SITE(30519), t48219, uint32_t(1)); }); });
(void)({ const Value t48220 = c2_27148; invoke(t48220, NM(185), SITE(30520), nullptr, uint32_t(0)); });
return undefined;
}
// shophouse 88695
Value f3199(Value K2_28668, Value i_28669, Value X_28670, Value m3_28671) { Globals& G = *now_; 
Value sd_28672 = get(get(K2_28668, NM(150), SITE(32257)), NM(137), SITE(32258)); double G21_28673 = 4.4; double b_28674 = std::floor((num(i_28669) / 5.0)); Value P15_28677 = ({ const Value t51415[] = {K2_28668, ({ const Value t51416 = K2_28668; ({ const Value t51417[] = {X_28670, Value(60.0)}; invoke(t51416, NM(323), SITE(32259), t51417, uint32_t(2)); }); }), add(({ const Value t51418 = K2_28668; ({ const Value t51419[] = {({ const Value t51420 = get(K2_28668, NM(150), SITE(32260)); ({ const Value t51421[] = {add(X_28670, Value(2.0))}; invoke(t51420, NM(42), SITE(32261), t51421, uint32_t(1)); }); }), Value(60.0)}; invoke(t51418, NM(324), SITE(32262), t51419, uint32_t(2)); }); }), Value(2.0)), m3_28671, ({ const Value t51422 = K2_28668; ({ const Value t51423[] = {get(K2_28668, NM(49), SITE(32263)), Value(0.7)}; invoke(t51422, NM(263), SITE(32264), t51423, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t51415, uint32_t(5)); }); Value mat5_28678 = ({ const Value t51424[] = {K2_28668}; call(G.near6_2704, undefined, t51424, uint32_t(1)); }); const Value t51425 = K2_28668; needObject(t51425); Value L5_28679 = get(t51425, NM(192), SITE(32265)); double fl_28680 = (2.0 + double(i32((num(f3200(1.0, sd_28672, b_28674)) * 2.6)) | i32(0.0))); bool old3_28681 = less(f3200(2.0, sd_28672, b_28674), Value(0.5), 0); double h4_28682 = 3.4; double top3_28683 = (3.9 + ((fl_28680 - 1.0) * h4_28682)); Value wall6_28684 = ({ const Value t51426[] = {(less(f3201(1.0, sd_28672, i_28669), Value(0.8), 0) ? ({ Value t51427 = (old3_28681 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t51427, double(i32((num(f3200(3.0, sd_28672, b_28674)) * 3.0)) | i32(0.0))); }) : ({ Value t51428 = G.WASH_2751; element(t51428, double(i32((num(f3201(2.0, sd_28672, i_28669)) * 8.0)) | i32(0.0))); }))}; call(mat5_28678, undefined, t51426, uint32_t(1)); }); Value trim_28685 = ({ const Value t51429[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_28678, undefined, t51429, uint32_t(1)); }); Value t_28686 = get(K2_28668, NM(133), SITE(32266)); bool open11_28687 = (less(t_28686, add(Value(5.6), f3201(3.0, sd_28672, i_28669)), 1) && less(t_28686, Value((20.4 + (2.4 * num(f3201(4.0, sd_28672, i_28669))))), 0)); Value dark5_28688 = ({ const Value t51430[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_28678, undefined, t51430, uint32_t(1)); }); bool big4_28689 = less(m3_28671, Value(5.0), 1);
(void)({ const Value t51431 = P15_28677; ({ const Value t51432[] = {Value(0.0), Value(0.0), Value(G21_28673), Value(top3_28683), wall6_28684}; invoke(t51431, NM(113), SITE(32267), t51432, uint32_t(5)); }); });
if (old3_28681) {
{
(void)({ const Value t51433 = P15_28677; ({ const Value t51434[] = {listed({listed({Value((-0.2)), Value(top3_28683)}), listed({Value(0.1), Value((top3_28683 + 1.7))}), listed({Value((G21_28673 - 0.1)), Value((top3_28683 + 1.7))}), listed({Value((G21_28673 + 0.2)), Value(top3_28683)})}), ({ const Value t51435[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_28678, undefined, t51435, uint32_t(1)); })}; invoke(t51433, NM(275), SITE(32268), t51434, uint32_t(2)); }); });
(void)({ const Value t51436 = P15_28677; ({ const Value t51437[] = {Value((-0.1)), Value((top3_28683 - 0.2)), Value((G21_28673 + 0.2)), Value(0.26), trim_28685}; invoke(t51436, NM(113), SITE(32269), t51437, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t51438 = P15_28677; ({ const Value t51439[] = {Value((-0.05)), Value((top3_28683 - 0.1)), Value((G21_28673 + 0.1)), Value(0.9), trim_28685}; invoke(t51438, NM(113), SITE(32270), t51439, uint32_t(5)); }); });
if (less(f3201(5.0, sd_28672, i_28669), Value(0.4), 0)) {
{
(void)({ const Value t51440 = P15_28677; ({ const Value t51441[] = {Value(0.7), Value((top3_28683 + 0.8)), Value(2.4), Value(2.0), wall6_28684}; invoke(t51440, NM(113), SITE(32271), t51441, uint32_t(5)); }); });
(void)({ const Value t51442 = P15_28677; ({ const Value t51443[] = {listed({listed({Value(0.3), Value((top3_28683 + 2.7))}), listed({Value(0.3), Value((top3_28683 + 2.95))}), listed({Value(3.6), Value((top3_28683 + 3.3))}), listed({Value(3.6), Value((top3_28683 + 3.05))})}), ({ const Value t51444[] = {({ Value t51445 = G.TIN3_2749; element(t51445, double(i32((num(f3201(6.0, sd_28672, i_28669)) * 5.0)) | i32(0.0))); })}; call(mat5_28678, undefined, t51444, uint32_t(1)); })}; invoke(t51442, NM(275), SITE(32272), t51443, uint32_t(2)); }); });
}
} else {
if (less(f3201(5.0, sd_28672, i_28669), Value(0.7), 0)) {
{
(void)({ const Value t51446 = P15_28677; ({ const Value t51447[] = {Value(2.9), Value((top3_28683 + 1.8)), Value(0.55), ({ const Value t51448[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_28678, undefined, t51448, uint32_t(1)); })}; invoke(t51446, NM(262), SITE(32273), t51447, uint32_t(4)); }); });
(void)({ const Value t51449 = P15_28677; ({ const Value t51450[] = {Value(2.35), Value((top3_28683 + 0.8)), Value(1.1), Value(1.0), ({ const Value t51451[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_28678, undefined, t51451, uint32_t(1)); })}; invoke(t51449, NM(113), SITE(32274), t51450, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_28692 = 1.0;
for (; (f3_28692 < fl_28680); (f3_28692 = (f3_28692 + 1.0))) {
{
double y_28693 = (3.9 + ((f3_28692 - 1.0) * h4_28682));
if (old3_28681) {
{
for (Walk t51453(listed({Value(0.5), Value(2.5)})); t51453.next();) { Value a2_28694 = t51453.now();
{
(void)({ const Value t51454 = P15_28677; ({ const Value t51455[] = {listed({listed({a2_28694, Value((y_28693 + 0.5))}), listed({a2_28694, Value((y_28693 + 1.9))}), listed({a2_28694, Value((y_28693 + 2.5)), add(a2_28694, Value(0.7)), Value((y_28693 + 2.5))}), listed({add(a2_28694, Value(1.4)), Value((y_28693 + 2.5)), add(a2_28694, Value(1.4)), Value((y_28693 + 1.9))}), listed({add(a2_28694, Value(1.4)), Value((y_28693 + 0.5))})}), ({ const Value t51456[] = {K2_28668, ({ const Value t51457[] = {i_28669, Value(f3_28692), Value(double(i32(num(a2_28694)) | i32(0.0)))}; call(G.hash_264, undefined, t51457, uint32_t(3)); })}; call(G.pane3_2706, undefined, t51456, uint32_t(2)); })}; invoke(t51454, NM(522), SITE(32275), t51455, uint32_t(2)); }); });
(void)({ const Value t51458 = P15_28677; ({ const Value t51459[] = {Value((num(a2_28694) - 0.34)), Value((y_28693 + 0.5)), Value(0.34), Value(1.5), ({ const Value t51460[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_28678, undefined, t51460, uint32_t(1)); })}; invoke(t51458, NM(113), SITE(32276), t51459, uint32_t(5)); }); });
(void)({ const Value t51461 = P15_28677; ({ const Value t51462[] = {add(a2_28694, Value(1.4)), Value((y_28693 + 0.5)), Value(0.34), Value(1.5), ({ const Value t51463[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_28678, undefined, t51463, uint32_t(1)); })}; invoke(t51461, NM(113), SITE(32277), t51462, uint32_t(5)); }); });
}
}
(void)({ const Value t51464 = P15_28677; ({ const Value t51465[] = {Value(0.0), Value((y_28693 - 0.12)), Value(G21_28673), Value(0.22), trim_28685}; invoke(t51464, NM(113), SITE(32278), t51465, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t51466 = P15_28677; ({ const Value t51467[] = {Value(0.35), Value((y_28693 + 0.1)), Value((G21_28673 - 0.7)), Value(2.5), ({ const Value t51468[] = {K2_28668, ({ const Value t51469[] = {i_28669, Value(f3_28692), Value(3.0)}; call(G.hash_264, undefined, t51469, uint32_t(3)); })}; call(G.pane3_2706, undefined, t51468, uint32_t(2)); })}; invoke(t51466, NM(113), SITE(32279), t51467, uint32_t(5)); }); });
(void)({ const Value t51470 = P15_28677; ({ const Value t51471[] = {listed({listed({listed({Value(1.6), Value((y_28693 + 0.1))}), listed({Value(1.6), Value((y_28693 + 2.6))})}), listed({listed({Value(2.9), Value((y_28693 + 0.1))}), listed({Value(2.9), Value((y_28693 + 2.6))})})}), dark5_28688, Value(1.0)}; invoke(t51470, NM(276), SITE(32280), t51471, uint32_t(3)); }); });
(void)({ const Value t51472 = P15_28677; ({ const Value t51473[] = {Value((-0.02)), Value((y_28693 - 0.15)), Value((G21_28673 + 0.04)), Value(0.25), trim_28685}; invoke(t51472, NM(113), SITE(32281), t51473, uint32_t(5)); }); });
Value l_28695 = listed({listed({listed({Value(0.0), Value((y_28693 + 1.0))}), listed({Value(G21_28673), Value((y_28693 + 1.0))})})});
if (big4_28689) {
{ double e_28696 = 0.0;
for (; (e_28696 < 8.0); (e_28696 = (e_28696 + 1.0))) {
(void)({ const Value t51475 = l_28695; ({ const Value t51476[] = {listed({listed({Value((0.2 + (e_28696 * 0.57))), Value((y_28693 + 0.1))}), listed({Value((0.2 + (e_28696 * 0.57))), Value((y_28693 + 1.0))})})}; invoke(t51475, NM(2), SITE(32282), t51476, uint32_t(1)); }); });
} }
}
(void)({ const Value t51477 = P15_28677; ({ const Value t51478[] = {l_28695, (less(f3201(7.0, sd_28672, i_28669), Value(0.5), 0) ? trim_28685 : dark5_28688), Value(0.9)}; invoke(t51477, NM(276), SITE(32283), t51478, uint32_t(3)); }); });
if (less(f3201((8.0 + f3_28692), sd_28672, i_28669), Value(0.4), 0)) {
(void)({ Value t51479 = made(SHAPE(523), {K2_28668, P15_28677, mat5_28678, i_28669}); f2992(t51479, 2.0, (y_28693 + 2.2), 2.4, 4.0, G.CLOTHS_2671, 0.7); });
}
}
}
if (less(f3201((14.0 + f3_28692), sd_28672, i_28669), Value(0.35), 0)) {
(void)({ const Value t51480 = P15_28677; ({ const Value t51481[] = {Value((G21_28673 - 0.95)), Value((y_28693 + 0.2)), Value(0.75), Value(0.5), ({ const Value t51482[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_28678, undefined, t51482, uint32_t(1)); })}; invoke(t51480, NM(113), SITE(32284), t51481, uint32_t(5)); }); });
}
}
} }
if (open11_28687) {
{
(void)({ const Value t51483 = P15_28677; ({ const Value t51484[] = {Value(0.2), Value(0.05), Value((G21_28673 - 0.4)), Value(2.9), ({ const Value t51485 = K2_28668; ({ const Value t51486[] = {({ const Value t51487 = K2_28668; ({ const Value t51488[] = {({ const Value t51489 = L5_28679; ({ const Value t51490[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t51489, NM(297), SITE(32285), t51490, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L5_28679, NM(224), SITE(32286)))))}; invoke(t51487, NM(264), SITE(32287), t51488, uint32_t(3)); }); })}; invoke(t51485, NM(263), SITE(32288), t51486, uint32_t(1)); }); })}; invoke(t51483, NM(113), SITE(32289), t51484, uint32_t(5)); }); });
double g_28697 = double(i32((num(f3201(20.0, sd_28672, i_28669)) * 3.0)) | i32(0.0));
{ double e_28698 = 0.0;
for (; (e_28698 < 5.0); (e_28698 = (e_28698 + 1.0))) {
if ((g_28697 == 0.0)) {
(void)({ const Value t51492 = P15_28677; ({ const Value t51493[] = {Value((0.4 + (e_28698 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t51494[] = {i_28669, Value(e_28698), Value(5.0)}; call(G.hash_264, undefined, t51494, uint32_t(3)); }))))), ({ const Value t51495[] = {({ Value t51496 = G.FRUITS_2886; element(t51496, Jmod(double(i32(num(add(Value((e_28698 * 3.0)), i_28669))) & i32(63.0)), 7.0)); })}; call(mat5_28678, undefined, t51495, uint32_t(1)); }), Value(false)}; invoke(t51492, NM(113), SITE(32290), t51493, uint32_t(6)); }); });
} else {
if ((g_28697 == 1.0)) {
(void)({ const Value t51497 = P15_28677; ({ const Value t51498[] = {listed({listed({listed({Value((0.5 + (e_28698 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_28698 * 0.8))), Value(2.2)})})}), ({ const Value t51499[] = {({ Value t51500 = G.CLOTHS_2671; element(t51500, Jmod(double(i32(num(add(Value((e_28698 * 2.0)), i_28669))) & i32(63.0)), 10.0)); })}; call(mat5_28678, undefined, t51499, uint32_t(1)); }), Value((0.34 * num(m3_28671)))}; invoke(t51497, NM(276), SITE(32291), t51498, uint32_t(3)); }); });
} else {
if ((e_28698 < 3.0)) {
{
(void)({ const Value t51501 = P15_28677; ({ const Value t51502[] = {Value((0.6 + (e_28698 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t51503[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_28678, undefined, t51503, uint32_t(1)); }), Value(false)}; invoke(t51501, NM(113), SITE(32292), t51502, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f3201(21.0, sd_28672, i_28669), Value(0.6), 0)) {
(void)({ const Value t51504 = K2_28668; ({ const Value t51505[] = {({ Value t51506 = add(X_28670, Value(1.2)); add(t51506, Value((2.0 * num(f3201(22.0, sd_28672, i_28669))))); }), Value(60.0), ({ Obj* t51507 = object(3); copyInto(t51507, ({ const Value t51508 = K2_28668; ({ const Value t51509[] = {Value(double(i32(num(i_28669)) & i32(4095.0)))}; invoke(t51508, NM(379), SITE(32293), t51509, uint32_t(1)); }); })); t51507->put(NM(144), (less(f3201(23.0, sd_28672, i_28669), Value(0.5), 0) ? TX(1224) : TX(70))); t51507->put(NM(145), Value((less(f3201(24.0, sd_28672, i_28669), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t51507}; })}; invoke(t51504, NM(157), SITE(32294), t51505, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t51510 = P15_28677; ({ const Value t51511[] = {Value(0.2), Value(0.05), Value((G21_28673 - 0.4)), Value(2.9), ({ const Value t51512[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_28678, undefined, t51512, uint32_t(1)); })}; invoke(t51510, NM(113), SITE(32295), t51511, uint32_t(5)); }); });
if (big4_28689) {
(void)({ const Value t51513 = P15_28677; ({ const Value t51514[] = {({ const Value t51515 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t51516[] = {Value(function(w3202, "", 1, {Value(G21_28673)}, 2))}; invoke(t51515, NM(16), SITE(32296), t51516, uint32_t(1)); }); }), ({ const Value t51517 = K2_28668; ({ const Value t51518[] = {G.BLACK11_2669, Value(0.2)}; invoke(t51517, NM(263), SITE(32297), t51518, uint32_t(2)); }); }), Value(0.6)}; invoke(t51513, NM(276), SITE(32298), t51514, uint32_t(3)); }); });
}
}
}
if (less(f3201(25.0, sd_28672, i_28669), Value(0.82), 0)) {
{
Value w_28700 = ({ Value t51522 = G.KHMER_2895; element(t51522, ({ Value t51521 = ({ double t51520 = ({ double t51519 = (num(i_28669) * 4.0); Jmod(t51519, num(lengthOf(G.KHMER_2895, SITE(32299)))); }); add(Value(t51520), lengthOf(G.KHMER_2895, SITE(32300))); }); Jmod(num(t51521), num(lengthOf(G.KHMER_2895, SITE(32301)))); })); }); Value q22_28701 = ({ Value t51523 = G.TILE3_2887; element(t51523, double(i32((num(f3201(26.0, sd_28672, i_28669)) * 5.0)) | i32(0.0))); });
(void)({ const Value t51524 = P15_28677; ({ const Value t51525[] = {Value(0.1), Value(3.02), Value((G21_28673 - 0.2)), Value(1.24), ({ const Value t51526[] = {q22_28701}; call(mat5_28678, undefined, t51526, uint32_t(1)); })}; invoke(t51524, NM(113), SITE(32302), t51525, uint32_t(5)); }); });
(void)({ const Value t51527 = P15_28677; ({ const Value t51528[] = {element(w_28700, 0.0), Value((G21_28673 / 2.0)), Value(3.62), Value(0.56), ({ const Value t51529 = K2_28668; ({ const Value t51530[] = {({ const Value t51531 = K2_28668; ({ const Value t51532[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L5_28679, NM(224), SITE(32303))}; invoke(t51531, NM(264), SITE(32304), t51532, uint32_t(3)); }); }), Value(0.97)}; invoke(t51529, NM(263), SITE(32305), t51530, uint32_t(2)); }); })}; invoke(t51527, NM(39), SITE(32306), t51528, uint32_t(5)); }); });
if (less(m3_28671, Value(5.0), 1)) {
(void)({ const Value t51533 = P15_28677; ({ const Value t51534[] = {element(w_28700, 1.0), Value((G21_28673 / 2.0)), Value(3.14), Value(0.3), ({ const Value t51535 = K2_28668; ({ const Value t51536[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t51535, NM(263), SITE(32307), t51536, uint32_t(2)); }); })}; invoke(t51533, NM(39), SITE(32308), t51534, uint32_t(5)); }); });
}
if ((less(f3201(27.0, sd_28672, i_28669), Value(0.4), 0) && less(get(L5_28679, NM(224), SITE(32309)), Value(0.02), 1))) {
(void)({ const Value t51537[] = {K2_28668, P15_28677, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G21_28673 - 0.1)), Value(3.02)}), listed({Value((G21_28673 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t51539 = G.NEON3_2702; element(t51539, ({ Value t51538 = G.COLS3_2703; element(t51538, double(i32((num(f3201(28.0, sd_28672, i_28669)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_28687 ? 1.0 : 0.2))}; call(G.tube5_2709, undefined, t51537, uint32_t(6)); });
}
}
}
if (less(f3201(29.0, sd_28672, i_28669), Value(0.5), 0)) {
(void)({ const Value t51540 = P15_28677; ({ const Value t51541[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G21_28673 + 0.2)), Value(2.3)}), listed({Value((G21_28673 + 0.1)), Value(2.95)})}), ({ const Value t51542[] = {({ Value t51543 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t51543, double(i32((num(f3201(30.0, sd_28672, i_28669)) * 4.0)) | i32(0.0))); })}; call(mat5_28678, undefined, t51542, uint32_t(1)); })}; invoke(t51540, NM(275), SITE(32310), t51541, uint32_t(2)); }); });
}
if ((old3_28681 && less(f3201(31.0, sd_28672, i_28669), Value(0.3), 0))) {
(void)({ const Value t51544 = P15_28677; ({ const Value t51545[] = {({ const Value t51546[] = {Value(double(i32(num(i_28669)) & i32(255.0))), Value((G21_28673 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2721, undefined, t51546, uint32_t(7)); }), ({ const Value t51547[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_28678, undefined, t51547, uint32_t(1)); })}; invoke(t51544, NM(275), SITE(32311), t51545, uint32_t(2)); }); });
}
return undefined;
}
// lev 90183
Value f3214(Value X_28874, Value K2_28851, Value world_28858) { 
return ({ Value t51831 = ({ Value t51826; t51826 = ({ const Value t51828 = get(({ Value t51827 = get(K2_28851, NM(400), SITE(32523)); element(t51827, get(K2_28851, NM(401), SITE(32524))); }), NM(464), SITE(32525)); if (t51828.none()) goto L51825; get(t51828, NM(465), SITE(32526)); }); L51825: t51826; }); add(t51831, Value(Jmax(0.0, (num(({ const Value t51829 = world_28858; ({ const Value t51830[] = {X_28874}; invoke(t51829, NM(42), SITE(32527), t51830, uint32_t(1)); }); })) - 5.5)))); });
}
// hanging 97475
Value f3364(Value K2_30169, Value Q6_30170, double z_30171, Value o_30172) { Globals& G = *now_; 
const Value t54746 = listOf(({ const Value t54745[] = {K2_30169, Value(z_30171), Value(40.0)}; call(G.span3_3213, undefined, t54745, uint32_t(3)); })); Value x02_30173 = element(t54746, 0.0); Value x12_30174 = element(t54746, 1.0); double m3_30175 = ({ Value t54747 = get(K2_30169, NM(202), SITE(34244)); (num(t54747) / num(add(Value(z_30171), get(K2_30169, NM(314), SITE(34245))))); }); Value see3_30176 = add(({ const Value t54748[] = {K2_30169, Value(z_30171)}; call(G.up2_3226, undefined, t54748, uint32_t(2)); }), Value(5.0));
{ Box* i_30177 = box(Value(std::floor((num(x02_30173) / num(get(o_30172, NM(1707), SITE(34246)))))));
for (bool t54749 = false;; t54749 = true) { if (t54749) { i_30177 = box(i_30177->v); (i_30177->v = Value((num(i_30177->v) + 1.0)));
 } if (!({ Value t54750 = i_30177->v; less(t54750, Value(std::ceil((num(x12_30174) / num(get(o_30172, NM(1707), SITE(34247)))))), 2); })) break;
{

if (({ Value t54752 = f3365(0.0, Q6_30170, z_30171, i_30177); less(t54752, ({ const Value t54751 = get(o_30172, NM(61), SITE(34248)); !t54751.none() ? t54751 : Value(0.4); }), 1); })) {
continue;
}
double X_30179 = ({ Value t54754 = ({ Value t54753 = add(i_30177->v, Value(0.5)); add(t54753, Value((0.3 * (num(f3365(1.0, Q6_30170, z_30171, i_30177)) - 0.5)))); }); (num(t54754) * num(get(o_30172, NM(1707), SITE(34249)))); }); Value R5_30180 = ({ const Value t54755 = Q6_30170; ({ const Value t54756[] = {Value(X_30179), Value(z_30171)}; invoke(t54755, NM(279), SITE(34250), t54756, uint32_t(2)); }); }); Value D10_30181 = ({ double t54759 = double(i32((num(f3365(2.0, Q6_30170, z_30171, i_30177)) * 5.0)) | i32(0.0)); f3355(Q6_30170, Value((z_30171 + 1.0)), t54759, ({ Obj* t54757 = object(2); copyInto(t54757, o_30172); t54757->put(NM(57), ({ const Value t54758 = get(o_30172, NM(57), SITE(34251)); truthy(t54758) ? t54758 : TX(2249); })); Value{t54757}; })); });
if ((((less(R5_30180, ({ Value t54761 = get(D10_30181, NM(203), SITE(34252)); add(t54761, ({ const Value t54760 = get(o_30172, NM(508), SITE(34253)); !t54760.none() ? t54760 : Value(34.0); })); }), 0) || less(Value(((num(R5_30180) - num(get(D10_30181, NM(203), SITE(34254)))) - 8.0)), see3_30176, 1)) || less(Value(X_30179), add(({ const Value t54762 = Q6_30170; ({ const Value t54763[] = {Value(z_30171)}; invoke(t54762, NM(126), SITE(34255), t54763, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_30179 > (num(({ const Value t54764 = Q6_30170; ({ const Value t54765[] = {Value(z_30171)}; invoke(t54764, NM(127), SITE(34256), t54765, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t54766[] = {K2_30169, glue({get(D10_30181, NM(57), SITE(34257)), TX(348), get(D10_30181, NM(4), SITE(34258)), TX(348), get(D10_30181, NM(203), SITE(34259)), TX(348), get(D10_30181, NM(1704), SITE(34260))}), Value((num(get(D10_30181, NM(4), SITE(34261))) * 1.5)), Value(((-num(get(D10_30181, NM(203), SITE(34262)))) - 24.0)), Value(9.0), ({ const Value t54767 = K2_30169; ({ const Value t54768[] = {Value(X_30179), Value(z_30171)}; invoke(t54767, NM(323), SITE(34263), t54768, uint32_t(2)); }); }), ({ const Value t54769 = K2_30169; ({ const Value t54770[] = {add(add(add(({ const Value t54771 = Q6_30170; ({ const Value t54772[] = {Value(X_30179)}; invoke(t54771, NM(392), SITE(34264), t54772, uint32_t(1)); }); }), R5_30180), Value(5.0)), Value((z_30171 * 0.015))), Value(z_30171)}; invoke(t54769, NM(324), SITE(34265), t54770, uint32_t(2)); }); }), Value(m3_30175), Value(function(w3366, "", 1, {D10_30181}, 2))}; call(G.lay_7423, undefined, t54766, uint32_t(9)); });
}
} }
return undefined;
}
// y 98258
Value f3460(double X_30733, double h4_30734, Value K2_30719, Value Q6_30720, double z_30722) { 
return ({ const Value t56173 = K2_30719; ({ const Value t56174[] = {add(({ const Value t56175 = Q6_30720; ({ const Value t56176[] = {Value(X_30733)}; invoke(t56175, NM(392), SITE(35085), t56176, uint32_t(1)); }); }), Value(h4_30734)), Value(z_30722)}; invoke(t56173, NM(324), SITE(35086), t56174, uint32_t(2)); }); });
}
// earth 99187
Value f3564(Value c2_31381, double r_31382, Value li_31383) { Globals& G = *now_; 
(void)({ const Value t57631 = c2_31381; invoke(t57631, NM(35), SITE(36052), nullptr, uint32_t(0)); });
Value h4_31384 = ({ const Value t57632 = c2_31381; ({ const Value t57633[] = {Value(0.0), Value(0.0), Value((r_31382 * 0.9)), Value(0.0), Value(0.0), Value((r_31382 * 1.35))}; invoke(t57632, NM(44), SITE(36053), t57633, uint32_t(6)); }); });
(void)({ const Value t57634 = h4_31384; ({ const Value t57635[] = {Value(0.0), ({ const Value t57636[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_2023, undefined, t57636, uint32_t(2)); })}; invoke(t57634, NM(45), SITE(36054), t57635, uint32_t(2)); }); });
(void)({ const Value t57637 = h4_31384; ({ const Value t57638[] = {Value(1.0), ({ const Value t57639[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_2023, undefined, t57639, uint32_t(2)); })}; invoke(t57637, NM(45), SITE(36055), t57638, uint32_t(2)); }); });
(void)({ const Value t57640 = h4_31384; set(c2_31381, NM(27), t57640, SITE(36056)); t57640; });
(void)({ const Value t57641 = c2_31381; ({ const Value t57642[] = {Value(((-r_31382) * 1.4)), Value(((-r_31382) * 1.4)), Value((r_31382 * 2.8)), Value((r_31382 * 2.8))}; invoke(t57641, NM(46), SITE(36057), t57642, uint32_t(4)); }); });
(void)({ const Value t57643[] = {c2_31381, Value(r_31382)}; call(G.round7_3269, undefined, t57643, uint32_t(2)); });
(void)({ const Value t57644 = c2_31381; invoke(t57644, NM(35), SITE(36058), nullptr, uint32_t(0)); });
(void)({ const Value t57645 = c2_31381; invoke(t57645, NM(317), SITE(36059), nullptr, uint32_t(0)); });
(void)({ const Value t57647 = ({ const Value t57646[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_2023, undefined, t57646, uint32_t(1)); }); set(c2_31381, NM(27), t57647, SITE(36060)); t57647; });
(void)({ const Value t57648 = c2_31381; ({ const Value t57649[] = {Value((-r_31382)), Value((-r_31382)), Value((2.0 * r_31382)), Value((2.0 * r_31382))}; invoke(t57648, NM(46), SITE(36061), t57649, uint32_t(4)); }); });
for (Walk t57650(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t57650.next();) { const Value t57651 = listOf(t57650.now()); Value x_31385 = element(t57651, 0.0); Value y_31386 = element(t57651, 1.0); Value w_31387 = element(t57651, 2.0); Value hh_31388 = element(t57651, 3.0); Value a2_31389 = element(t57651, 4.0); Value col_31390 = element(t57651, 5.0);
{
(void)({ const Value t57652 = c2_31381; invoke(t57652, NM(180), SITE(36062), nullptr, uint32_t(0)); });
{ double i_31391 = 0.0;
for (; (i_31391 <= 18.0); (i_31391 = (i_31391 + 1.0))) {
{
double t_31392 = ({ double t57654 = (i_31391 / 18.0); (t57654 * G.TAU50_3258); }); double k_31393 = (1.0 + (0.28 * num(({ const Value t57655[] = {Value(77.0), Value(double(i32((num(x_31385) * 90.0)) | i32(0.0))), Value((Jmod(i_31391, 18.0) * 0.8))}; call(G.noise_265, undefined, t57655, uint32_t(3)); }))));
double px3_31394 = (({ Value t57656 = add(x_31385, Value((((std::cos(t_31392) * num(w_31387)) * k_31393) * std::cos(num(a2_31389))))); (num(t57656) - (((std::sin(t_31392) * num(hh_31388)) * k_31393) * std::sin(num(a2_31389)))); }) * r_31382); double py2_31395 = (num(({ Value t57657 = add(y_31386, Value((((std::cos(t_31392) * num(w_31387)) * k_31393) * std::sin(num(a2_31389))))); add(t57657, Value((((std::sin(t_31392) * num(hh_31388)) * k_31393) * std::cos(num(a2_31389))))); })) * r_31382);
if (truthy(i_31391)) { (void)({ const Value t57658 = c2_31381; ({ const Value t57659[] = {Value(px3_31394), Value(py2_31395)}; invoke(t57658, NM(186), SITE(36063), t57659, uint32_t(2)); }); });
 } else { (void)({ const Value t57660 = c2_31381; ({ const Value t57661[] = {Value(px3_31394), Value(py2_31395)}; invoke(t57660, NM(187), SITE(36064), t57661, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t57663 = ({ const Value t57662[] = {col_31390, Value(0.9)}; call(G.css2_2023, undefined, t57662, uint32_t(2)); }); set(c2_31381, NM(27), t57663, SITE(36065)); t57663; });
(void)({ const Value t57664 = c2_31381; invoke(t57664, NM(182), SITE(36066), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57665 = TX(91); set(c2_31381, NM(178), t57665, SITE(36067)); t57665; });
{ double i_31396 = 0.0;
for (; (i_31396 < 15.0); (i_31396 = (i_31396 + 1.0))) {
{
double y_31397 = (((num(({ const Value t57667[] = {Value(5.0), Value(i_31396)}; call(G.hash_264, undefined, t57667, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_31398 = (((num(({ const Value t57668[] = {Value(6.0), Value(i_31396)}; call(G.hash_264, undefined, t57668, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_31399 = (0.16 + (0.34 * num(({ const Value t57669[] = {Value(7.0), Value(i_31396)}; call(G.hash_264, undefined, t57669, uint32_t(2)); }))));
(void)({ const Value t57670 = c2_31381; invoke(t57670, NM(180), SITE(36068), nullptr, uint32_t(0)); });
(void)({ const Value t57671 = c2_31381; ({ const Value t57672[] = {Value(((x_31398 - w_31399) * r_31382)), Value(((y_31397 + 0.04) * r_31382))}; invoke(t57671, NM(187), SITE(36069), t57672, uint32_t(2)); }); });
(void)({ const Value t57673 = c2_31381; ({ const Value t57674[] = {Value((x_31398 * r_31382)), Value(((y_31397 - 0.12) * r_31382)), Value(((x_31398 + w_31399) * r_31382)), Value(((y_31397 + (0.1 * (num(({ const Value t57675[] = {Value(8.0), Value(i_31396)}; call(G.hash_264, undefined, t57675, uint32_t(2)); })) - 0.4))) * r_31382))}; invoke(t57673, NM(243), SITE(36070), t57674, uint32_t(4)); }); });
(void)({ const Value t57678 = ({ const Value t57676[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t57677[] = {Value(9.0), Value(i_31396)}; call(G.hash_264, undefined, t57677, uint32_t(2)); })))))}; call(G.css2_2023, undefined, t57676, uint32_t(2)); }); set(c2_31381, NM(179), t57678, SITE(36071)); t57678; });
(void)({ const double t57680 = ((0.05 + (0.09 * num(({ const Value t57679[] = {Value(10.0), Value(i_31396)}; call(G.hash_264, undefined, t57679, uint32_t(2)); })))) * r_31382); set(c2_31381, NM(183), Value(t57680), SITE(36072)); t57680; });
(void)({ const Value t57681 = c2_31381; invoke(t57681, NM(184), SITE(36073), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57682 = c2_31381; invoke(t57682, NM(40), SITE(36074), nullptr, uint32_t(0)); });
(void)({ const Value t57683[] = {c2_31381, Value(r_31382), li_31383, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_7494, undefined, t57683, uint32_t(5)); });
(void)({ const Value t57684 = c2_31381; invoke(t57684, NM(40), SITE(36075), nullptr, uint32_t(0)); });
(void)({ const Value t57685 = c2_31381; invoke(t57685, NM(35), SITE(36076), nullptr, uint32_t(0)); });
(void)({ const Value t57686 = c2_31381; ({ const Value t57687[] = {element(li_31383, 0.0)}; invoke(t57686, NM(629), SITE(36077), t57687, uint32_t(1)); }); });
(void)({ const Value t57688 = c2_31381; invoke(t57688, NM(180), SITE(36078), nullptr, uint32_t(0)); });
(void)({ const Value t57689 = c2_31381; ({ const Value t57690[] = {Value(0.0), Value(0.0), Value(r_31382), Value((-1.2)), Value(1.2)}; invoke(t57689, NM(196), SITE(36079), t57690, uint32_t(5)); }); });
(void)({ const Value t57692 = ({ const Value t57691[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_2023, undefined, t57691, uint32_t(2)); }); set(c2_31381, NM(179), t57692, SITE(36080)); t57692; });
(void)({ const double t57693 = 0.9; set(c2_31381, NM(183), Value(t57693), SITE(36081)); t57693; });
(void)({ const Value t57694 = c2_31381; invoke(t57694, NM(184), SITE(36082), nullptr, uint32_t(0)); });
(void)({ const Value t57695 = c2_31381; invoke(t57695, NM(40), SITE(36083), nullptr, uint32_t(0)); });
return undefined;
}
// function 100220
Value w3619(const Call& c) { (void)c;     Value v_31924 = c[0]; 
return Value((num(v_31924) * 0.8));
}
// mat5 102013
Value f3674(Value q2_32363, Value K2_32345, Box* mat5_32362) { 
return ({ const Value t59717 = K2_32345; ({ const Value t59718[] = {({ const Value t59719 = mat5_32362->v; ({ const Value t59720[] = {q2_32363}; invoke(t59719, NM(1731), SITE(37302), t59720, uint32_t(1)); }); })}; invoke(t59717, NM(263), SITE(37303), t59718, uint32_t(1)); }); });
}
Value w3674(const Call& c) { (void)c; const Value K2_32345 = c.fn->held_()[0]; Box* mat5_32362 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3674(c[0], K2_32345, mat5_32362)); }
// own9 102025
double f3679(double j_32389, Value K2_32372) { Globals& G = *now_; 
return double(i32((num(({ const Value t59818[] = {get(get(K2_32372, NM(150), SITE(37342)), NM(137), SITE(37343)), Value(3701.0), Value(j_32389)}; call(G.hash_264, undefined, t59818, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// function 103477
Value w3744(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_32884 = c.fn->held_()[0]; const Value mixc17_32885 = c.fn->held_()[1]; const Value tone3_32886 = c.fn->held_()[2]; const Value z_32874 = c.fn->held_()[3]; const Value L5_32883 = c.fn->held_()[4]; const double dim15_32892 = num(c.fn->held_()[5]); const Value shone_32895 = c.fn->held_()[6]; const double sun_32894 = num(c.fn->held_()[7]);  Value d_32906 = c[0]; 
return ({ const Value t60858 = G.BODY3_3506; ({ const Value t60859[] = {Value(function(w3745, "", 2, {css12_32884, mixc17_32885, tone3_32886, z_32874, L5_32883, Value(dim15_32892), shone_32895, d_32906, Value(sun_32894)}, 2))}; invoke(t60858, NM(16), SITE(38020), t60859, uint32_t(1)); }); });
}
// screen2 103901
Value f3791(Value K2_33236, Value P15_33237, double a2_33238, double b_33239, double w_33240, double h4_33241, Value s2_33242) { Globals& G = *now_; 
const Value t61683 = K2_33236; needObject(t61683); Value c2_33243 = get(t61683, NM(160), SITE(38354)); Value L5_33244 = get(t61683, NM(192), SITE(38355)); Value time_33245 = get(t61683, NM(154), SITE(38356)); double T6_33246 = ({ double t61685 = (num(time_33245) / 7.0); (t61685 + (num(({ const Value t61684[] = {s2_33242, Value(1.0)}; call(G.hash_264, undefined, t61684, uint32_t(2)); })) * 9.0)); }); double n3_33247 = std::floor(T6_33246); double v_33248 = (T6_33246 - n3_33247); Value k_33249 = ({ const Value t61686[] = {add(Value(n3_33247), s2_33242), Value(5.0)}; call(G.mod2_3490, undefined, t61686, uint32_t(2)); }); double on13_33250 = (0.5 + (0.5 * num(({ const Value t61687[] = {K2_33236}; call(G.eve3_3436, undefined, t61687, uint32_t(1)); })))); Value q2_33251 = ({ Value t61689 = G.BAND_3423; element(t61689, ({ const Value t61688[] = {add(Value((n3_33247 * 3.0)), s2_33242), Value(8.0)}; call(G.mod2_3490, undefined, t61688, uint32_t(2)); })); }); Value q22_33252 = ({ Value t61691 = G.BAND_3423; element(t61691, ({ const Value t61690[] = {add(add(Value((n3_33247 * 5.0)), s2_33242), Value(2.0)), Value(8.0)}; call(G.mod2_3490, undefined, t61690, uint32_t(2)); })); });
(void)({ const Value t61692 = P15_33237; ({ const Value t61693[] = {Value((a2_33238 - 0.25)), Value((b_33239 - 0.25)), Value((w_33240 + 0.5)), Value((h4_33241 + 0.5)), ({ const Value t61695 = ({ const Value t61694[] = {K2_33236}; call(G.near6_2704, undefined, t61694, uint32_t(1)); }); ({ const Value t61696[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t61695, undefined, t61696, uint32_t(1)); }); })}; invoke(t61692, NM(113), SITE(38357), t61693, uint32_t(5)); }); });
(void)({ const Value t61697 = c2_33243; invoke(t61697, NM(35), SITE(38358), nullptr, uint32_t(0)); });
(void)({ const Value t61698 = c2_33243; invoke(t61698, NM(180), SITE(38359), nullptr, uint32_t(0)); });
(void)({ const Value t61699 = c2_33243; ({ const Value t61700[] = {({ const Value t61701 = P15_33237; ({ const Value t61702[] = {Value(a2_33238)}; invoke(t61701, NM(114), SITE(38360), t61702, uint32_t(1)); }); }), ({ const Value t61703 = P15_33237; ({ const Value t61704[] = {Value((b_33239 + h4_33241))}; invoke(t61703, NM(271), SITE(38361), t61704, uint32_t(1)); }); }), Value((w_33240 * num(get(P15_33237, NM(265), SITE(38362))))), Value((h4_33241 * num(get(P15_33237, NM(265), SITE(38363)))))}; invoke(t61699, NM(245), SITE(38364), t61700, uint32_t(4)); }); });
(void)({ const Value t61705 = c2_33243; invoke(t61705, NM(317), SITE(38365), nullptr, uint32_t(0)); });
(void)({ const Value t61706 = P15_33237; ({ const Value t61707[] = {Value(a2_33238), Value(b_33239), Value(w_33240), Value(h4_33241), ({ const Value t61708 = K2_33236; ({ const Value t61709[] = {({ const Value t61710 = K2_33236; ({ const Value t61711[] = {G.BLACK21_3419, q2_33251, Value(((0.55 * on13_33250) + 0.2))}; invoke(t61710, NM(264), SITE(38366), t61711, uint32_t(3)); }); })}; invoke(t61708, NM(263), SITE(38367), t61709, uint32_t(1)); }); }), Value(false)}; invoke(t61706, NM(113), SITE(38368), t61707, uint32_t(6)); }); });
if (equal(k_33249, Value(0.0))) {
{
{ double e_33253 = 0.0;
for (; (e_33253 < 9.0); (e_33253 = (e_33253 + 1.0))) {
(void)({ const Value t61713 = P15_33237; ({ const Value t61714[] = {Value((a2_33238 + (w_33240 * num(({ const Value t61715[] = {s2_33242, Value(e_33253), Value(n3_33247)}; call(G.hash_264, undefined, t61715, uint32_t(3)); }))))), Value(((b_33239 + (h4_33241 * num(({ const Value t61716[] = {({ double t61719 = (v_33248 * num(add(Value(0.6), ({ const Value t61717[] = {s2_33242, Value(e_33253)}; call(G.hash_264, undefined, t61717, uint32_t(2)); })))); add(Value(t61719), ({ const Value t61718[] = {s2_33242, Value(e_33253), Value(5.0)}; call(G.hash_264, undefined, t61718, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3490, undefined, t61716, uint32_t(2)); })))) - (h4_33241 * 0.1))), Value((w_33240 * (0.04 + (0.06 * num(({ const Value t61720[] = {s2_33242, Value(e_33253), Value(7.0)}; call(G.hash_264, undefined, t61720, uint32_t(3)); })))))), ({ const Value t61721 = K2_33236; ({ const Value t61722[] = {(truthy(double(i32(e_33253) & i32(1.0))) ? q22_33252 : G.WHITE26_3416), Value(0.7)}; invoke(t61721, NM(263), SITE(38369), t61722, uint32_t(2)); }); }), Value(false)}; invoke(t61713, NM(262), SITE(38370), t61714, uint32_t(5)); }); });
} }
(void)({ const Value t61723 = P15_33237; ({ const Value t61724[] = {TX(2380), Value((a2_33238 + (w_33240 / 2.0))), Value((b_33239 + (h4_33241 * 0.28))), Value((h4_33241 * 0.5)), ({ const Value t61725 = K2_33236; ({ const Value t61726[] = {G.WHITE26_3416, Value(0.95)}; invoke(t61725, NM(263), SITE(38371), t61726, uint32_t(2)); }); })}; invoke(t61723, NM(39), SITE(38372), t61724, uint32_t(5)); }); });
}
} else {
if (equal(k_33249, Value(1.0))) {
{
(void)({ const Value t61727 = P15_33237; ({ const Value t61728[] = {listed({listed({Value(a2_33238), Value(b_33239)}), listed({Value(a2_33238), Value((b_33239 + (h4_33241 * 0.42)))}), listed({Value((a2_33238 + (w_33240 * 0.3))), Value((b_33239 + (h4_33241 * 0.62)))}), listed({Value((a2_33238 + (w_33240 * 0.46))), Value((b_33239 + (h4_33241 * 0.8)))}), listed({Value((a2_33238 + (w_33240 * 0.54))), Value((b_33239 + (h4_33241 * 0.8)))}), listed({Value((a2_33238 + (w_33240 * 0.7))), Value((b_33239 + (h4_33241 * 0.6)))}), listed({Value((a2_33238 + w_33240)), Value((b_33239 + (h4_33241 * 0.4)))}), listed({Value((a2_33238 + w_33240)), Value(b_33239)})}), ({ const Value t61729 = K2_33236; ({ const Value t61730[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t61729, NM(263), SITE(38373), t61730, uint32_t(2)); }); }), Value(false)}; invoke(t61727, NM(275), SITE(38374), t61728, uint32_t(3)); }); });
(void)({ const Value t61731 = P15_33237; ({ const Value t61732[] = {listed({listed({Value((a2_33238 + (w_33240 * 0.38))), Value((b_33239 + (h4_33241 * 0.7)))}), listed({Value((a2_33238 + (w_33240 * 0.46))), Value((b_33239 + (h4_33241 * 0.8)))}), listed({Value((a2_33238 + (w_33240 * 0.54))), Value((b_33239 + (h4_33241 * 0.8)))}), listed({Value((a2_33238 + (w_33240 * 0.62))), Value((b_33239 + (h4_33241 * 0.7)))}), listed({Value((a2_33238 + (w_33240 * 0.5))), Value((b_33239 + (h4_33241 * 0.73)))})}), ({ const Value t61733 = K2_33236; ({ const Value t61734[] = {G.WHITE26_3416, Value(0.95)}; invoke(t61733, NM(263), SITE(38375), t61734, uint32_t(2)); }); }), Value(false)}; invoke(t61731, NM(275), SITE(38376), t61732, uint32_t(3)); }); });
(void)({ const Value t61735 = P15_33237; ({ const Value t61736[] = {Value((a2_33238 + (w_33240 * (0.15 + (0.6 * v_33248))))), Value((b_33239 + (h4_33241 * 0.8))), Value((h4_33241 * 0.09)), ({ const Value t61737 = K2_33236; ({ const Value t61738[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t61737, NM(263), SITE(38377), t61738, uint32_t(1)); }); }), Value(false)}; invoke(t61735, NM(262), SITE(38378), t61736, uint32_t(5)); }); });
}
} else {
if (equal(k_33249, Value(2.0))) {
{ double e_33254 = (-1.0);
for (; (e_33254 < 7.0); (e_33254 = (e_33254 + 1.0))) {
{
double x_33255 = (a2_33238 + (w_33240 * (((e_33254 * 0.2) + (v_33248 * 0.4)) - 0.2)));
(void)({ const Value t61740 = P15_33237; ({ const Value t61741[] = {listed({listed({Value(x_33255), Value(b_33239)}), listed({Value((x_33255 + (w_33240 * 0.1))), Value(b_33239)}), listed({Value((x_33255 + (w_33240 * 0.3))), Value((b_33239 + h4_33241))}), listed({Value((x_33255 + (w_33240 * 0.2))), Value((b_33239 + h4_33241))})}), ({ const Value t61742 = K2_33236; ({ const Value t61743[] = {(truthy(double(i32(e_33254) & i32(1.0))) ? q22_33252 : G.WHITE26_3416), Value(0.55)}; invoke(t61742, NM(263), SITE(38379), t61743, uint32_t(2)); }); }), Value(false)}; invoke(t61740, NM(275), SITE(38380), t61741, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_33249, Value(3.0))) {
{
(void)({ const Value t61744 = P15_33237; ({ const Value t61745[] = {TX(2346), Value((a2_33238 + (w_33240 * 0.5))), Value((b_33239 + (h4_33241 * 0.55))), Value((h4_33241 * 0.26)), ({ const Value t61746 = K2_33236; ({ const Value t61747[] = {G.WHITE26_3416, Value(0.95)}; invoke(t61746, NM(263), SITE(38381), t61747, uint32_t(2)); }); })}; invoke(t61744, NM(39), SITE(38382), t61745, uint32_t(5)); }); });
(void)({ const Value t61748 = P15_33237; ({ const Value t61749[] = {Value((a2_33238 + (w_33240 * 0.4))), Value((b_33239 + (h4_33241 * 0.08))), Value((w_33240 * 0.2)), Value((h4_33241 * 0.38)), ({ const Value t61750 = K2_33236; ({ const Value t61751[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t61750, NM(263), SITE(38383), t61751, uint32_t(1)); }); }), Value(false)}; invoke(t61748, NM(113), SITE(38384), t61749, uint32_t(6)); }); });
(void)({ const Value t61752 = P15_33237; ({ const Value t61753[] = {Value((a2_33238 + (w_33240 * 0.38))), Value((b_33239 + (h4_33241 * 0.42))), Value((w_33240 * 0.24)), Value((h4_33241 * 0.1)), ({ const Value t61754 = K2_33236; ({ const Value t61755[] = {G.WHITE26_3416}; invoke(t61754, NM(263), SITE(38385), t61755, uint32_t(1)); }); }), Value(false)}; invoke(t61752, NM(113), SITE(38386), t61753, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t61756 = P15_33237; ({ const Value t61757[] = {Value((a2_33238 + (w_33240 / 2.0))), Value((b_33239 + (h4_33241 / 2.0))), Value((h4_33241 * (0.12 + (0.4 * v_33248)))), null, ({ const Value t61758 = K2_33236; ({ const Value t61759[] = {G.WHITE26_3416, Value((1.0 - v_33248))}; invoke(t61758, NM(263), SITE(38387), t61759, uint32_t(2)); }); })}; invoke(t61756, NM(262), SITE(38388), t61757, uint32_t(5)); }); });
(void)({ const Value t61760 = P15_33237; ({ const Value t61761[] = {({ Value t61763 = listed({TX(2381), TX(2382), TX(2383)}); element(t61763, ({ const Value t61762[] = {Value(n3_33247), Value(3.0)}; call(G.mod2_3490, undefined, t61762, uint32_t(2)); })); }), Value((a2_33238 + (w_33240 / 2.0))), Value((b_33239 + (h4_33241 * 0.4))), Value((h4_33241 * 0.26)), ({ const Value t61764 = K2_33236; ({ const Value t61765[] = {G.WHITE26_3416, Value(0.96)}; invoke(t61764, NM(263), SITE(38389), t61765, uint32_t(2)); }); })}; invoke(t61760, NM(39), SITE(38390), t61761, uint32_t(5)); }); });
}
}
}
}
}
if (((w_33240 * num(get(P15_33237, NM(265), SITE(38391)))) > 60.0)) {
{
(void)({ const Value t61768 = ({ const Value t61766 = K2_33236; ({ const Value t61767[] = {G.BLACK21_3419, Value(0.12)}; invoke(t61766, NM(263), SITE(38392), t61767, uint32_t(2)); }); }); set(c2_33243, NM(27), t61768, SITE(38393)); t61768; });
{ Value y_33256 = ({ const Value t61770 = P15_33237; ({ const Value t61771[] = {Value((b_33239 + h4_33241))}; invoke(t61770, NM(271), SITE(38394), t61771, uint32_t(1)); }); });
for (; ({ Value t61774 = y_33256; less(t61774, ({ const Value t61772 = P15_33237; ({ const Value t61773[] = {Value(b_33239)}; invoke(t61772, NM(271), SITE(38395), t61773, uint32_t(1)); }); }), 0); }); (void)(y_33256 = add(y_33256, Value(3.0)))) {
(void)({ const Value t61775 = c2_33243; ({ const Value t61776[] = {({ const Value t61777 = P15_33237; ({ const Value t61778[] = {Value(a2_33238)}; invoke(t61777, NM(114), SITE(38396), t61778, uint32_t(1)); }); }), y_33256, Value((w_33240 * num(get(P15_33237, NM(265), SITE(38397))))), Value(0.8)}; invoke(t61775, NM(46), SITE(38398), t61776, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t61779 = c2_33243; invoke(t61779, NM(40), SITE(38399), nullptr, uint32_t(0)); });
(void)({ const Value t61780[] = {K2_33236, P15_33237, Value(a2_33238), Value(b_33239), Value(w_33240), Value(h4_33241), q2_33251, Value(0.5)}; call(G.halo4_3441, undefined, t61780, uint32_t(8)); });
return undefined;
}
// r 104028
Value f3799(double n3_33294, Value s2_33282) { Globals& G = *now_; 
return ({ const Value t61889[] = {s2_33282, Value(n3_33294), Value(41.0)}; call(G.hash_264, undefined, t61889, uint32_t(3)); });
}
// back6 104093
double f3813(double Zf_33312) { 
return Zf_33312;
}
Value w3813(const Call& c) { (void)c; const double Zf_33312 = num(c.fn->held_()[0]); return Value(f3813(Zf_33312)); }
// rails2 104166
Value f3819(Value K2_33403, Value ahead3_33404) { Globals& G = *now_; if (missing(ahead3_33404)) ahead3_33404 = Value(false); 
const Value t62129 = K2_33403; needObject(t62129); Value c2_33405 = get(t62129, NM(160), SITE(38536)); Value L5_33406 = get(t62129, NM(192), SITE(38537)); Value css12_33407 = get(t62129, NM(263), SITE(38538)); Value world_33408 = get(t62129, NM(150), SITE(38539)); Value PX_33409 = get(t62129, NM(323), SITE(38540)); Value PY_33410 = get(t62129, NM(324), SITE(38541)); Value f3_33411 = get(t62129, NM(202), SITE(38542)); Value dz_33412 = get(t62129, NM(314), SITE(38543)); Value time_33413 = get(t62129, NM(154), SITE(38544)); double z_33414 = G.FZ_3489; double m3_33415 = (num(f3_33411) / num(add(Value(z_33414), dz_33412))); double G21_33416 = 9.0; Value H6_33417 = get(G.METRO_409, NM(471), SITE(38545)); double a2_33418 = (std::floor(((num(get(K2_33403, NM(148), SITE(38546))) - 14.0) / G21_33416)) - 1.0); double b_33419 = std::ceil((num(add(get(K2_33403, NM(149), SITE(38547)), Value(14.0))) / G21_33416)); Value brick2_33421 = ({ const Value t62130[] = {K2_33403}; call(G.near6_2704, undefined, t62130, uint32_t(1)); }); Value ink2_33422 = ({ const Value t62131[] = {get(K2_33403, NM(49), SITE(38548)), Value(0.5)}; call(css12_33407, undefined, t62131, uint32_t(2)); });
(void)({ const double t62132 = 0.8; set(c2_33405, NM(183), Value(t62132), SITE(38549)); t62132; });
{ double i_33427 = a2_33418;
for (; (i_33427 <= b_33419); (i_33427 = (i_33427 + 1.0))) {
{
double X_33428 = (i_33427 * G21_33416);
if (!f3820(Value((X_33428 + (G21_33416 / 2.0))), K2_33403)) {
continue;
}
double s2_33429 = std::fabs(i_33427); Value P15_33430 = ({ const Value t62134[] = {K2_33403, ({ const Value t62135[] = {Value(X_33428), Value(z_33414)}; call(PX_33409, undefined, t62135, uint32_t(2)); }), add(({ const Value t62136[] = {({ const Value t62137 = world_33408; ({ const Value t62138[] = {Value((X_33428 + (G21_33416 / 2.0)))}; invoke(t62137, NM(42), SITE(38550), t62138, uint32_t(1)); }); }), Value(z_33414)}; call(PY_33410, undefined, t62136, uint32_t(2)); }), Value(1.0)), Value(m3_33415), ink2_33422}; call(G.pen6_3427, undefined, t62134, uint32_t(5)); }); Value wall6_33431 = ({ const Value t62139[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_33421, undefined, t62139, uint32_t(1)); });
if (!truthy(({ const Value t62140 = K2_33403; ({ const Value t62141[] = {Value((X_33428 + (G21_33416 / 2.0))), Value(13.0)}; invoke(t62140, NM(332), SITE(38551), t62141, uint32_t(2)); }); }))) {
{
(void)({ const Value t62142 = P15_33430; ({ const Value t62143[] = {Value(0.0), Value((num(H6_33417) - 1.4)), Value(G21_33416), Value(2.4), ({ const Value t62144[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_33421, undefined, t62144, uint32_t(1)); })}; invoke(t62142, NM(113), SITE(38552), t62143, uint32_t(5)); }); });
if (truthy(({ const Value t62148 = ({ const Value t62145[] = {get(K2_33403, NM(218), SITE(38553)), Value(i_33427)}; call(G.pierAt_3524, undefined, t62145, uint32_t(2)); }); !truthy(t62148) ? t62148 : Value(!truthy(({ const Value t62146 = K2_33403; ({ const Value t62147[] = {Value((X_33428 - (G21_33416 / 2.0))), Value(13.0)}; invoke(t62146, NM(332), SITE(38554), t62147, uint32_t(2)); }); }))); }))) {
(void)({ const Value t62149 = P15_33430; ({ const Value t62150[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H6_33417) - 1.4)), ({ const Value t62151[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_33421, undefined, t62151, uint32_t(1)); })}; invoke(t62149, NM(113), SITE(38555), t62150, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t62152 = P15_33430; ({ const Value t62153[] = {Value(0.0), Value(0.0), Value(G21_33416), H6_33417, wall6_33431}; invoke(t62152, NM(113), SITE(38556), t62153, uint32_t(5)); }); });
(void)({ const Value t62154 = P15_33430; ({ const Value t62155[] = {({ const Value t62156 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t62157[] = {Value(function(w3822, "", 1, {Value(G21_33416)}, 2))}; invoke(t62156, NM(16), SITE(38557), t62157, uint32_t(1)); }); }), ({ const Value t62158[] = {K2_33403, Value(0.1)}; call(G.shade8_3444, undefined, t62158, uint32_t(2)); }), Value(0.6)}; invoke(t62154, NM(276), SITE(38558), t62155, uint32_t(3)); }); });
Value u_33433 = f3821(1.0, s2_33429); Value arch4_33434 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G21_33416 / 2.0)), Value(4.7)}), listed({Value((G21_33416 - 1.2)), Value(4.6), Value((G21_33416 - 1.1)), Value(2.9)}), listed({Value((G21_33416 - 1.1)), Value(0.0)})});
(void)({ const Value t62159 = P15_33430; ({ const Value t62160[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G21_33416 / 2.0)), Value(5.1)}), listed({Value((G21_33416 - 0.9)), Value(5.0), Value((G21_33416 - 0.75)), Value(2.9)}), listed({Value((G21_33416 - 0.75)), Value(0.0)})}), ({ const Value t62161[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_33421, undefined, t62161, uint32_t(1)); })}; invoke(t62159, NM(522), SITE(38559), t62160, uint32_t(2)); }); });
(void)({ const Value t62162 = P15_33430; ({ const Value t62163[] = {arch4_33434, ({ const Value t62164[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_33421, undefined, t62164, uint32_t(1)); })}; invoke(t62162, NM(522), SITE(38560), t62163, uint32_t(2)); }); });
if (less(u_33433, Value(0.8), 0)) {
{
(void)({ const Value t62165 = P15_33430; ({ const Value t62166[] = {Value(1.2), Value(0.0), Value((G21_33416 - 2.4)), Value(2.7), ({ const Value t62167[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_33421, undefined, t62167, uint32_t(1)); })}; invoke(t62165, NM(113), SITE(38561), t62166, uint32_t(5)); }); });
(void)({ const Value t62168 = P15_33430; ({ const Value t62169[] = {Value(1.5), Value(0.8), Value(((G21_33416 - 3.0) * 0.55)), Value(1.5), ({ const Value t62170[] = {({ const Value t62171 = K2_33403; ({ const Value t62172[] = {({ const Value t62173 = L5_33406; ({ const Value t62174[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t62173, NM(297), SITE(38562), t62174, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t62175[] = {K2_33403}; call(G.eve3_3436, undefined, t62175, uint32_t(1)); }))) + 0.1))}; invoke(t62171, NM(264), SITE(38563), t62172, uint32_t(3)); }); })}; call(css12_33407, undefined, t62170, uint32_t(1)); })}; invoke(t62168, NM(113), SITE(38564), t62169, uint32_t(5)); }); });
(void)({ const Value t62176 = P15_33430; ({ const Value t62177[] = {Value((1.6 + ((G21_33416 - 3.0) * 0.6))), Value(0.0), Value(((G21_33416 - 3.0) * 0.34)), Value(2.1), ({ const Value t62178[] = {({ const Value t62179 = K2_33403; ({ const Value t62180[] = {({ const Value t62181 = L5_33406; ({ const Value t62182[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t62181, NM(297), SITE(38565), t62182, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t62183[] = {K2_33403}; call(G.eve3_3436, undefined, t62183, uint32_t(1)); }))) + 0.1))}; invoke(t62179, NM(264), SITE(38566), t62180, uint32_t(3)); }); })}; call(css12_33407, undefined, t62178, uint32_t(1)); })}; invoke(t62176, NM(113), SITE(38567), t62177, uint32_t(5)); }); });
(void)({ const Value t62184[] = {K2_33403, P15_33430, Value((1.5 + ((G21_33416 - 3.0) * 0.58))), Value(2.3), Value(((G21_33416 - 3.0) * 0.4)), Value(0.8), ({ const Value t62185[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3821(2.0, s2_33429)}; call(G.pickOf3_3491, undefined, t62185, uint32_t(2)); }), ({ const Value t62186[] = {listed({TX(2351), TX(2352), TX(2352), TX(2390), TX(2352), TX(2352)}), Value(s2_33429)}; call(G.turnOf_3488, undefined, t62186, uint32_t(2)); })}; call(G.noren_3450, undefined, t62184, uint32_t(8)); });
(void)({ const Value t62187[] = {K2_33403, P15_33430, Value(1.4), Value(2.75), Value((G21_33416 - 2.8)), Value(0.85), ({ const Value t62188[] = {listed({TX(2370), TX(2371), TX(2372), TX(2390), TX(2391), TX(2347)}), Value(s2_33429)}; call(G.turnOf_3488, undefined, t62188, uint32_t(2)); }), ({ const Value t62189[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3821(5.0, s2_33429)}; call(G.pickOf3_3491, undefined, t62189, uint32_t(2)); }), made(SHAPE(600), {Value(1.0)})}; call(G.plate4_3442, undefined, t62187, uint32_t(9)); });
{ double e_33437 = 0.0;
for (; (e_33437 < 4.0); (e_33437 = (e_33437 + 1.0))) {
(void)({ const Value t62191[] = {K2_33403, P15_33430, Value((1.7 + (e_33437 * 1.85))), Value((2.4 - (0.1 * double(i32(e_33437) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_33437) & i32(1.0))) ? TX(2) : TX(2373)), ((e_33437 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_33437 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_3449, undefined, t62191, uint32_t(9)); });
} }
if ((less(({ const Value t62192[] = {K2_33403}; call(G.hourOf_3425, undefined, t62192, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t62193[] = {K2_33403}; call(G.hourOf_3425, undefined, t62193, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_33438 = 0.0;
for (; (e_33438 < 3.0); (e_33438 = (e_33438 + 1.0))) {
if (less(f3821((10.0 + e_33438), s2_33429), Value(0.7), 0)) {
{
(void)({ const Value t62195 = P15_33430; ({ const Value t62196[] = {Value(((2.0 + (e_33438 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t62197[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_33421, undefined, t62197, uint32_t(1)); })}; invoke(t62195, NM(113), SITE(38568), t62196, uint32_t(5)); }); });
(void)({ const Value t62198 = K2_33403; ({ const Value t62199[] = {Value(((X_33428 + 2.0) + (e_33438 * 2.0))), Value((z_33414 - 1.0)), ({ Obj* t62200 = object(3); copyInto(t62200, ({ const Value t62201 = K2_33403; ({ const Value t62202[] = {Value(((s2_33429 * 7.0) + e_33438))}; invoke(t62201, NM(379), SITE(38569), t62202, uint32_t(1)); }); })); t62200->put(NM(144), (less(f3821((14.0 + e_33438), s2_33429), Value(0.5), 0) ? TX(1224) : TX(70))); t62200->put(NM(145), Value((truthy(double(i32(e_33438) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t62200}; })}; invoke(t62198, NM(157), SITE(38570), t62199, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t62203[] = {K2_33403}; call(G.eve3_3436, undefined, t62203, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t62204[] = {K2_33403, P15_33430, Value(1.2), Value(0.0), Value((G21_33416 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_3441, undefined, t62204, uint32_t(8)); });
}
}
} else {
if (less(u_33433, Value(0.9), 0)) {
{
{ double e_33439 = 0.0;
for (; (e_33439 < 3.0); (e_33439 = (e_33439 + 1.0))) {
if (truthy(get(K2_33403, NM(1583), SITE(38571)))) { (void)({ const Value t62206 = P15_33430; ({ const Value t62207[] = {listed({listed({listed({Value((2.0 + (e_33439 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_33439 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_33439 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_33439 * 1.8))), Value(0.0)})})}), ({ const Value t62208[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_33421, undefined, t62208, uint32_t(1)); }), Value(1.2)}; invoke(t62206, NM(276), SITE(38572), t62207, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t62209 = P15_33430; ({ const Value t62210[] = {Value(1.3), Value(0.0), Value((G21_33416 - 2.6)), Value(2.6), ({ const Value t62211[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_33421, undefined, t62211, uint32_t(1)); })}; invoke(t62209, NM(113), SITE(38573), t62210, uint32_t(5)); }); });
(void)f3765(K2_33403, P15_33430, Value(2.0), Value(s2_33429), MISSING);
(void)f3765(K2_33403, P15_33430, Value(3.1), Value((s2_33429 + 1.0)), MISSING);
}
}
}
(void)({ const Value t62212 = P15_33430; ({ const Value t62213[] = {Value((-0.05)), Value((num(H6_33417) - 0.5)), Value((G21_33416 + 0.1)), Value(0.5), ({ const Value t62214[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_33421, undefined, t62214, uint32_t(1)); })}; invoke(t62212, NM(113), SITE(38574), t62213, uint32_t(5)); }); });
}
} }
Value run9_33423 = (truthy(ahead3_33404) ? Value(array()) : ({ Arr* t62215 = array(1); spread(t62215, ({ const Value t62216[] = {({ const Value t62219 = ({ const Value t62217 = listed({Value((num(get(K2_33403, NM(148), SITE(38575))) - 60.0)), get(K2_33403, NM(78), SITE(38576)), add(get(K2_33403, NM(149), SITE(38577)), Value(60.0))}); ({ const Value t62218[] = {Value(function(w3823, "", 1, {K2_33403}, 2))}; invoke(t62217, NM(16), SITE(38578), t62218, uint32_t(1)); }); }); ({ const Value t62220[] = {Value(function(w3824, "", 1, {}, 2))}; invoke(t62219, NM(53), SITE(38579), t62220, uint32_t(1)); }); })}; construct(global(NM(492), SITE(38580)), t62216, uint32_t(1)); })); Value{t62215}; }));
for (Walk t62221(run9_33423); t62221.next();) { Value t_33442 = t62221.now();
for (Walk t62222(listed({Value(0.0), Value(1.0)})); t62222.next();) { Value k_33443 = t62222.now();
{
Value A3_33444 = get(t_33442, NM(126), SITE(38581)); Value T6_33445 = f68(A3_33444, get(t_33442, NM(127), SITE(38582)), k_33443, time_33413);
if (!truthy(T6_33445)) {
continue;
}
const Value t62223 = T6_33445; needObject(t62223); Value dir_33446 = get(t62223, NM(145), SITE(38583)); Value X_33447 = get(t62223, NM(7), SITE(38584)); Value q2_33448 = get(t62223, NM(194), SITE(38585));
{ double e_33449 = 0.0;
for (; ({ double t62225 = e_33449; less(Value(t62225), get(G.METRO_409, NM(193), SITE(38586)), 0); }); (e_33449 = (e_33449 + 1.0))) {
{
Value Xc_33450 = add(X_33447, Value(({ double t62226 = (e_33449 + 0.5); (t62226 * num(get(G.METRO_409, NM(192), SITE(38587)))); }))); Value x_33451 = ({ const Value t62227[] = {Xc_33450, Value(((z_33414 + 1.0) + (num(k_33443) * 4.0)))}; call(PX_33409, undefined, t62227, uint32_t(2)); }); double mm_33452 = (num(f3_33411) / num(add(Value(((z_33414 + 1.0) + (num(k_33443) * 4.0))), dz_33412)));
if ((((less(x_33451, Value((num(get(get(K2_33403, NM(113), SITE(38588)), NM(7), SITE(38589))) - (12.0 * mm_33452))), 0) || less(x_33451, add(get(K2_33403, NM(327), SITE(38590)), Value((12.0 * mm_33452))), 1)) || less(Xc_33450, A3_33444, 0)) || less(Xc_33450, get(t_33442, NM(127), SITE(38591)), 1))) {
continue;
}
(void)({ Value t62233 = ({ const Value t62228[] = {add(add(({ const Value t62229 = world_33408; ({ const Value t62230[] = {Xc_33450}; invoke(t62229, NM(42), SITE(38592), t62230, uint32_t(1)); }); }), H6_33417), Value(0.5)), Value(((z_33414 + 1.0) + (num(k_33443) * 4.0)))}; call(PY_33410, undefined, t62228, uint32_t(2)); }); double t62234 = ((less(dir_33446, Value(0.0), 1) ? ({ double t62232 = e_33449; (t62232 == (num(get(G.METRO_409, NM(193), SITE(38594))) - 1.0)); }) : (e_33449 == 0.0)) ? 1.0 : ((less(dir_33446, Value(0.0), 1) ? (e_33449 == 0.0) : ({ double t62231 = e_33449; (t62231 == (num(get(G.METRO_409, NM(193), SITE(38593))) - 1.0)); })) ? (-1.0) : 0.0)); f3825(K2_33403, x_33451, t62233, mm_33452, q2_33448, dir_33446, t62234, e_33449, undefined); });
}
} }
}
}
}
(void)({ const Value t62235 = c2_33405; invoke(t62235, NM(180), SITE(38595), nullptr, uint32_t(0)); });
bool p_33424 = false;
Value l_33425 = Value(array());
{ double X_33453 = (num(get(K2_33403, NM(148), SITE(38596))) - 20.0);
for (; ({ double t62237 = X_33453; less(Value(t62237), add(get(K2_33403, NM(149), SITE(38597)), Value(20.0)), 2); }); (void)(X_33453 = (X_33453 + 6.0))) {
(void)({ const Value t62238 = l_33425; ({ const Value t62239[] = {Value(X_33453)}; invoke(t62238, NM(2), SITE(38598), t62239, uint32_t(1)); }); });
} }
for (Walk t62240(listed({Value(1.2), Value(0.0)})); t62240.next();) { Value h4_33454 = t62240.now();
{
(void)(p_33424 = false);
(void)({ const Value t62241 = c2_33405; invoke(t62241, NM(180), SITE(38599), nullptr, uint32_t(0)); });
for (Walk t62242(l_33425); t62242.next();) { Value X_33455 = t62242.now();
{
if (!f3820(X_33455, K2_33403)) {
{
(void)(p_33424 = false);
continue;
}
}
(void)({ const Value t62243 = c2_33405; const Value t62244 = element(t62243, (p_33424 ? TX(116) : TX(117))); ({ const Value t62245[] = {({ const Value t62246[] = {X_33455, Value(z_33414)}; call(PX_33409, undefined, t62246, uint32_t(2)); }), ({ const Value t62247[] = {add(add(({ const Value t62248 = world_33408; ({ const Value t62249[] = {X_33455}; invoke(t62248, NM(42), SITE(38600), t62249, uint32_t(1)); }); }), H6_33417), h4_33454), Value(z_33414)}; call(PY_33410, undefined, t62247, uint32_t(2)); })}; call(t62244, t62243, t62245, uint32_t(2)); }); });
(void)(p_33424 = true);
}
}
(void)({ const Value t62253 = ({ const Value t62251 = ({ const Value t62250[] = {K2_33403}; call(G.near6_2704, undefined, t62250, uint32_t(1)); }); ({ const Value t62252[] = {(truthy(h4_33454) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t62251, undefined, t62252, uint32_t(1)); }); }); set(c2_33405, NM(179), t62253, SITE(38601)); t62253; });
(void)({ const double t62254 = (truthy(h4_33454) ? 1.4 : Jmax(2.0, (0.9 * m3_33415))); set(c2_33405, NM(183), Value(t62254), SITE(38602)); t62254; });
(void)({ const Value t62255 = c2_33405; invoke(t62255, NM(184), SITE(38603), nullptr, uint32_t(0)); });
}
}
{ double X_33456 = (std::ceil(((num(get(K2_33403, NM(148), SITE(38604))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t62257 = X_33456; less(Value(t62257), add(get(K2_33403, NM(149), SITE(38605)), Value(20.0)), 0); }); (void)(X_33456 = (X_33456 + 2.2))) {
if (f3820(Value(X_33456), K2_33403)) {
{
(void)({ const Value t62258 = c2_33405; ({ const Value t62259[] = {({ const Value t62260[] = {Value(X_33456), Value(z_33414)}; call(PX_33409, undefined, t62260, uint32_t(2)); }), ({ const Value t62261[] = {add(({ const Value t62262 = world_33408; ({ const Value t62263[] = {Value(X_33456)}; invoke(t62262, NM(42), SITE(38606), t62263, uint32_t(1)); }); }), H6_33417), Value(z_33414)}; call(PY_33410, undefined, t62261, uint32_t(2)); })}; invoke(t62258, NM(187), SITE(38607), t62259, uint32_t(2)); }); });
(void)({ const Value t62264 = c2_33405; ({ const Value t62265[] = {({ const Value t62266[] = {Value(X_33456), Value(z_33414)}; call(PX_33409, undefined, t62266, uint32_t(2)); }), ({ const Value t62267[] = {add(add(({ const Value t62268 = world_33408; ({ const Value t62269[] = {Value(X_33456)}; invoke(t62268, NM(42), SITE(38608), t62269, uint32_t(1)); }); }), H6_33417), Value(1.2)), Value(z_33414)}; call(PY_33410, undefined, t62267, uint32_t(2)); })}; invoke(t62264, NM(186), SITE(38609), t62265, uint32_t(2)); }); });
}
}
} }
(void)({ const double t62270 = 0.8; set(c2_33405, NM(183), Value(t62270), SITE(38610)); t62270; });
(void)({ const Value t62274 = ({ const Value t62272 = ({ const Value t62271[] = {K2_33403}; call(G.near6_2704, undefined, t62271, uint32_t(1)); }); ({ const Value t62273[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t62272, undefined, t62273, uint32_t(1)); }); }); set(c2_33405, NM(179), t62274, SITE(38611)); t62274; });
(void)({ const Value t62275 = c2_33405; invoke(t62275, NM(184), SITE(38612), nullptr, uint32_t(0)); });
if (truthy(ahead3_33404)) {
return undefined;
}
{ double X_33457 = (std::ceil(((num(get(K2_33403, NM(148), SITE(38613))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t62277 = X_33457; less(Value(t62277), add(get(K2_33403, NM(149), SITE(38614)), Value(30.0)), 0); }); (void)(X_33457 = (X_33457 + 36.0))) {
if (f3820(Value(X_33457), K2_33403)) {
{
Value P15_33458 = ({ const Value t62278[] = {K2_33403, ({ const Value t62279[] = {Value(X_33457), Value(z_33414)}; call(PX_33409, undefined, t62279, uint32_t(2)); }), ({ const Value t62280[] = {add(({ const Value t62281 = world_33408; ({ const Value t62282[] = {Value(X_33457)}; invoke(t62281, NM(42), SITE(38615), t62282, uint32_t(1)); }); }), H6_33417), Value(z_33414)}; call(PY_33410, undefined, t62280, uint32_t(2)); }), Value(m3_33415), ink2_33422}; call(G.pen6_3427, undefined, t62278, uint32_t(5)); });
(void)({ const Value t62283 = P15_33458; ({ const Value t62284[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t62286 = ({ const Value t62285[] = {K2_33403}; call(G.near6_2704, undefined, t62285, uint32_t(1)); }); ({ const Value t62287[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t62286, undefined, t62287, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_33415)))}; invoke(t62283, NM(276), SITE(38616), t62284, uint32_t(3)); }); });
if (f3820(Value((X_33457 + 36.0)), K2_33403)) {
(void)({ const Value t62288 = P15_33458; ({ const Value t62289[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t62290[] = {get(K2_33403, NM(49), SITE(38617)), Value(0.5)}; call(css12_33407, undefined, t62290, uint32_t(2)); }), Value(0.7)}; invoke(t62288, NM(276), SITE(38618), t62289, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 105014
Value w3890(const Call& c) { (void)c;     Value __33923 = c[0]; Value e_33924 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_33924) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_33924) * 3.0))), Value(9.5)})});
}
// function 105506
Value w3933(const Call& c) { (void)c;   const double y_34281 = num(c.fn->held_()[0]); const double a2_34271 = num(c.fn->held_()[1]); const Value L__34279 = c.fn->held_()[2]; const Value w_34275 = c.fn->held_()[3]; const Value K2_34269 = c.fn->held_()[4]; const Value e_34280 = c.fn->held_()[5]; const Value s2_34273 = c.fn->held_()[6]; const double d_34282 = num(c.fn->held_()[7]);  Value i_34292 = c[0]; 
return listed({listed({Value(f3932((0.2 + (num(i_34292) * 0.17)), a2_34271, L__34279, w_34275)), Value(((y_34281 + f3931((0.2 + (num(i_34292) * 0.17)), K2_34269, e_34280, s2_34273, d_34282, L__34279)) + 0.28))}), listed({Value(f3932((0.24 + (num(i_34292) * 0.17)), a2_34271, L__34279, w_34275)), Value((y_34281 + f3931((0.2 + (num(i_34292) * 0.17)), K2_34269, e_34280, s2_34273, d_34282, L__34279)))}), listed({Value(f3932((0.2 + (num(i_34292) * 0.17)), a2_34271, L__34279, w_34275)), Value(((y_34281 + f3931((0.2 + (num(i_34292) * 0.17)), K2_34269, e_34280, s2_34273, d_34282, L__34279)) - 0.28))})});
}
// function 109923
Value w4008(const Call& c) { (void)c;   const Value C7_34936 = c.fn->held_()[0];  Value v_34957 = c[0]; Value i_34958 = c[1]; 
return Value((({ double t65850 = (0.74 * num(v_34957)); (t65850 + (0.26 * num(element(get(C7_34936, NM(160), SITE(40378)), i_34958)))); }) * 0.92));
}
// r 110104
Value f4034(Value e_35255, Value sd_35238, Box* s2_35241, Value side8_35240) { Globals& G = *now_; 
return ({ const Value t66325[] = {sd_35238, add(Value(1790.0), e_35255), s2_35241->v, side8_35240}; call(G.hash_264, undefined, t66325, uint32_t(4)); });
}
// rod 111077
Value f4181(Value L5_36058, Value a2_36059, Value s2_36060, double o_36061, double r0_36062, double y02_36063, double y12_36064, Value c2_36065, double k_36066, Value lid6_36067, double r12_36068) { Globals& G = *now_; if (missing(r12_36068)) r12_36068 = r0_36062; 

{ double e_36073 = 0.0;
for (; (e_36073 < 8.0); (e_36073 = (e_36073 + 1.0))) {
(void)({ const Value t67689 = L5_36058; ({ const Value t67690[] = {f4182(Value((e_36073 + 1.0)), y02_36063, y02_36063, r12_36068, r0_36062, a2_36059, s2_36060, o_36061), f4182(Value(e_36073), y02_36063, y02_36063, r12_36068, r0_36062, a2_36059, s2_36060, o_36061), f4182(Value(e_36073), y12_36064, y02_36063, r12_36068, r0_36062, a2_36059, s2_36060, o_36061), f4182(Value((e_36073 + 1.0)), y12_36064, y02_36063, r12_36068, r0_36062, a2_36059, s2_36060, o_36061), ((k_36066 == G.UNDER2_3776) ? c2_36065 : ({ const Value t67691[] = {c2_36065, ({ Value t67692 = listed({Value(0.8), Value(0.88), Value(0.96), Value(1.0), Value(0.94), Value(0.86), Value(0.78), Value(0.74)}); element(t67692, e_36073); })}; call(G.dim5_3774, undefined, t67691, uint32_t(2)); })), Value(k_36066)}; invoke(t67689, NM(1437), SITE(41794), t67690, uint32_t(6)); }); });
} }
if (truthy(lid6_36067)) {
for (Walk t67693(listed({Value(0.0), Value(2.0), Value(4.0)})); t67693.next();) { Value e_36074 = t67693.now();
(void)({ const Value t67694 = L5_36058; ({ const Value t67695[] = {f4182(Value(7.0), y12_36064, y02_36063, r12_36068, r0_36062, a2_36059, s2_36060, o_36061), f4182(add(e_36074, Value(2.0)), y12_36064, y02_36063, r12_36068, r0_36062, a2_36059, s2_36060, o_36061), f4182(add(e_36074, Value(1.0)), y12_36064, y02_36063, r12_36068, r0_36062, a2_36059, s2_36060, o_36061), f4182(e_36074, y12_36064, y02_36063, r12_36068, r0_36062, a2_36059, s2_36060, o_36061), ((k_36066 == G.UNDER2_3776) ? c2_36065 : ({ const Value t67696[] = {c2_36065, Value(1.05)}; call(G.dim5_3774, undefined, t67696, uint32_t(2)); })), Value(k_36066)}; invoke(t67694, NM(1437), SITE(41795), t67695, uint32_t(6)); }); });
}
}
return undefined;
}
// below3 112639
Value f4306(Value sc_37071, Value X_37072, Value o_37073, Value h4_37074) { Globals& G = *now_; 
if (truthy(({ const bool t69230 = (less(o_37073, Value(110.0), 0) || !equal(get(get(get(sc_37071, NM(4), SITE(42563)), NM(79), SITE(42564)), NM(50), SITE(42565)), TX(35))); t69230 ? Value(t69230) : get(get(sc_37071, NM(4), SITE(42566)), NM(123), SITE(42567)); }))) {
return h4_37074;
}
double k_37075 = ({ Value t69233 = ({ const Value t69231[] = {get(sc_37071, NM(4), SITE(42568)), X_37072}; call(G.rimAt_3889, undefined, t69231, uint32_t(2)); }); (num(t69233) * num(({ const Value t69232[] = {o_37073, Value(110.0), Value(190.0)}; call(G.ease_263, undefined, t69232, uint32_t(3)); }))); });
return ((k_37075 > 0.0) ? ({ const Value t69234[] = {h4_37074, Value(Jmin(num(h4_37074), (num(({ const Value t69235 = get(sc_37071, NM(4), SITE(42569)); ({ const Value t69236[] = {X_37072}; invoke(t69235, NM(42), SITE(42570), t69236, uint32_t(1)); }); })) - 420.0))), Value(k_37075)}; call(G.mix3_261, undefined, t69234, uint32_t(3)); }) : h4_37074);
}
// r 113114
Value f4350(double n4_37582, Value w_37573, Value i_37574) { Globals& G = *now_; 
return ({ const Value t70033[] = {get(w_37573, NM(137), SITE(42939)), Value(1471.0), ({ const Value t70034 = get(i_37574, NM(137), SITE(42940)); truthy(t70034) ? t70034 : Value(double(i32(num(get(i_37574, NM(78), SITE(42941)))) | i32(0.0))); }), Value(n4_37582)}; call(G.hash_264, undefined, t70033, uint32_t(4)); });
}
// ears 115090
Value f4386(Value p_37765) { 
(void)(p_37765 = ({ const Value t70680 = p_37765; invoke(t70680, NM(232), SITE(43788), nullptr, uint32_t(0)); }));
Value out10_37766 = Value(array());
double guard2_37767 = 200.0;
while (truthy(({ const bool t70682 = less(lengthOf(p_37765, SITE(43789)), Value(3.0), 1); !t70682 ? Value(t70682) : Value(({ const double t70681 = guard2_37767; guard2_37767 = (t70681 - 1.0); t70681; })); }))) {
{
bool hit3_37768 = false;
{ double i_37769 = 0.0;
for (; ({ double t70684 = i_37769; less(Value(t70684), lengthOf(p_37765, SITE(43790)), 0); }); (i_37769 = (i_37769 + 1.0))) {
{
Value a2_37770 = ({ Value t70687 = p_37765; element(t70687, ({ double t70686 = (num(({ double t70685 = i_37769; add(Value(t70685), lengthOf(p_37765, SITE(43791))); })) - 1.0); Jmod(t70686, num(lengthOf(p_37765, SITE(43792)))); })); }); Value b_37771 = ({ Value t70688 = p_37765; element(t70688, i_37769); }); Value c2_37772 = ({ Value t70690 = p_37765; element(t70690, ({ double t70689 = (i_37769 + 1.0); Jmod(t70689, num(lengthOf(p_37765, SITE(43793)))); })); }); double k_37773 = ({ double t70697 = ({ double t70693 = ({ Value t70691 = element(b_37771, 0.0); (num(t70691) - num(element(a2_37770, 0.0))); }); (t70693 * ({ Value t70692 = element(c2_37772, 1.0); (num(t70692) - num(element(b_37771, 1.0))); })); }); (t70697 - ({ double t70696 = ({ Value t70694 = element(b_37771, 1.0); (num(t70694) - num(element(a2_37770, 1.0))); }); (t70696 * ({ Value t70695 = element(c2_37772, 0.0); (num(t70695) - num(element(b_37771, 0.0))); })); })); });
if ((k_37773 < 1e-7)) {
{
if ((k_37773 > (-1e-7))) {
{
(void)({ const Value t70698 = p_37765; ({ const Value t70699[] = {Value(i_37769), Value(1.0)}; invoke(t70698, NM(344), SITE(43794), t70699, uint32_t(2)); }); });
(void)(hit3_37768 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t70700 = p_37765; ({ const Value t70701[] = {Value(function(w4387, "", 1, {a2_37770, b_37771, c2_37772}, 2))}; invoke(t70700, NM(56), SITE(43795), t70701, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t70702 = out10_37766; ({ const Value t70703[] = {listed({a2_37770, b_37771, c2_37772})}; invoke(t70702, NM(2), SITE(43796), t70703, uint32_t(1)); }); });
(void)({ const Value t70704 = p_37765; ({ const Value t70705[] = {Value(i_37769), Value(1.0)}; invoke(t70704, NM(344), SITE(43797), t70705, uint32_t(2)); }); });
(void)(hit3_37768 = true);
break;
}
} }
if (!hit3_37768) {
break;
}
}
}
if (equal(lengthOf(p_37765, SITE(43798)), Value(3.0))) {
(void)({ const Value t70706 = out10_37766; ({ const Value t70707[] = {p_37765}; invoke(t70706, NM(2), SITE(43799), t70707, uint32_t(1)); }); });
}
return out10_37766;
}
// wall6 115396
Value f4449(Value q2_38081, Value x_38082, Value sx_38083, Value side8_37844, Value mute_38058, Box* blind_38062, Box* D10_37842, Box* ex_37836, Box* eb_37837, bool tall2_38053, Box* B13_37841, Value s2_37829, Value U2_37819, Value c0_37813, Value c1_37814, Value win3_38054, Value nc_38057, Value y02_38055, Value dy_38056, Value V5_37811, Box* at18_37835, Value f3_37807, Value tone3_37810, Value card5_37808, double W9_37817, double T6_37818) { Globals& G = *now_; 
Value n3_38084 = f4436(sx_38083, 0.0, 0.0, ex_37836, eb_37837); Value col2_38085 = side8_37844;
if (truthy(lengthOf(mute_38058, SITE(44145)))) {
{
Value rest5_38086 = q2_38081;
for (Walk t71151(mute_38058); t71151.next();) { const Value t71152 = listOf(t71151.now()); Value a2_38087 = element(t71152, 0.0); Value b_38088 = element(t71152, 1.0);
{
if (!truthy(rest5_38086)) {
return undefined;
}
Value low9_38089 = f4448(rest5_38086, a2_38087, (-1.0)); Value mid5_38090 = f4448(rest5_38086, a2_38087, 1.0); Value high4_38091 = ({ const Value t71153 = mid5_38090; !truthy(t71153) ? t71153 : f4448(mid5_38090, b_38088, 1.0); }); Value bare6_38092 = ({ const Value t71154 = mid5_38090; !truthy(t71154) ? t71154 : f4448(mid5_38090, b_38088, (-1.0)); });
if (truthy(low9_38089)) {
(void)f4453(low9_38089, x_38082, sx_38083, n3_38084, col2_38085, tall2_38053, B13_37841, s2_37829, U2_37819, c0_37813, c1_37814, D10_37842, win3_38054, nc_38057, y02_38055, dy_38056, V5_37811, at18_37835, card5_37808, W9_37817, T6_37818);
}
if (truthy(bare6_38092)) {
(void)f4439(bare6_38092, G.PLAIN6_3982, col2_38085, n3_38084, undefined, undefined, V5_37811, at18_37835);
}
(void)(rest5_38086 = high4_38091);
}
}
if (truthy(rest5_38086)) {
(void)f4453(rest5_38086, x_38082, sx_38083, n3_38084, col2_38085, tall2_38053, B13_37841, s2_37829, U2_37819, c0_37813, c1_37814, D10_37842, win3_38054, nc_38057, y02_38055, dy_38056, V5_37811, at18_37835, card5_37808, W9_37817, T6_37818);
}
}
} else {
(void)f4453(q2_38081, x_38082, sx_38083, n3_38084, col2_38085, tall2_38053, B13_37841, s2_37829, U2_37819, c0_37813, c1_37814, D10_37842, win3_38054, nc_38057, y02_38055, dy_38056, V5_37811, at18_37835, card5_37808, W9_37817, T6_37818);
}
if (truthy(({ const Value t71165 = blind_38062->v; !truthy(t71165) ? t71165 : Value(({ double t71164 = ({ Value t71163 = ({ const Value t71155 = global(NM(14), SITE(44146)); ({ Arr* t71156 = array(1); spread(t71156, ({ const Value t71157 = q2_38081; ({ const Value t71158[] = {Value(function(w4450, "", 1, {}, 2))}; invoke(t71157, NM(16), SITE(44147), t71158, uint32_t(1)); }); })); const Value t71156r = invoke(t71155, NM(251), SITE(44148), t71156->a, uint32_t(t71156->n)); keep(t71156); t71156r; }); }); (num(t71163) - num(({ const Value t71159 = global(NM(14), SITE(44149)); ({ Arr* t71160 = array(1); spread(t71160, ({ const Value t71161 = q2_38081; ({ const Value t71162[] = {Value(function(w4451, "", 1, {}, 2))}; invoke(t71161, NM(16), SITE(44150), t71162, uint32_t(1)); }); })); const Value t71160r = invoke(t71159, NM(252), SITE(44151), t71160->a, uint32_t(t71160->n)); keep(t71160); t71160r; }); }))); }); (t71164 > (num(D10_37842->v) - 0.1)); })); }))) {
(void)f4458(x_38082, sx_38083, n3_38084, side8_37844, num(({ const Value t71166 = global(NM(14), SITE(44152)); ({ Arr* t71167 = array(1); spread(t71167, ({ const Value t71168 = q2_38081; ({ const Value t71169[] = {Value(function(w4452, "", 1, {}, 2))}; invoke(t71168, NM(16), SITE(44153), t71169, uint32_t(1)); }); })); const Value t71167r = invoke(t71166, NM(251), SITE(44154), t71167->a, uint32_t(t71167->n)); keep(t71167); t71167r; }); })), s2_37829, f3_37807, B13_37841, D10_37842, tone3_37810, V5_37811, at18_37835);
}
return undefined;
}
Value w4449(const Call& c) { (void)c; const Value side8_37844 = c.fn->held_()[0]; const Value mute_38058 = c.fn->held_()[1]; Box* blind_38062 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D10_37842 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_37836 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_37837 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_38053 = truthy(c.fn->held_()[6]); Box* B13_37841 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_37829 = c.fn->held_()[8]; const Value U2_37819 = c.fn->held_()[9]; const Value c0_37813 = c.fn->held_()[10]; const Value c1_37814 = c.fn->held_()[11]; const Value win3_38054 = c.fn->held_()[12]; const Value nc_38057 = c.fn->held_()[13]; const Value y02_38055 = c.fn->held_()[14]; const Value dy_38056 = c.fn->held_()[15]; const Value V5_37811 = c.fn->held_()[16]; Box* at18_37835 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value f3_37807 = c.fn->held_()[18]; const Value tone3_37810 = c.fn->held_()[19]; const Value card5_37808 = c.fn->held_()[20]; const double W9_37817 = num(c.fn->held_()[21]); const double T6_37818 = num(c.fn->held_()[22]); return Value(f4449(c[0], c[1], c[2], side8_37844, mute_38058, blind_38062, D10_37842, ex_37836, eb_37837, tall2_38053, B13_37841, s2_37829, U2_37819, c0_37813, c1_37814, win3_38054, nc_38057, y02_38055, dy_38056, V5_37811, at18_37835, f3_37807, tone3_37810, card5_37808, W9_37817, T6_37818)); }
// function 116783
Value w4587(const Call& c) { (void)c;     Value a2_38933 = c[0]; Value b_38934 = c[1]; 
return Value(({ const double t72561 = ({ Value t72559 = get(b_38934, NM(248), SITE(45284)); (num(t72559) - num(get(a2_38933, NM(248), SITE(45285)))); }); truthy(t72561) ? t72561 : ({ Value t72560 = get(a2_38933, NM(141), SITE(45286)); (num(t72560) - num(get(b_38934, NM(141), SITE(45287)))); }); }));
}
// own9 117119
bool f4634(Value X_39153, double a2_39030, Value b_39031) { 
return (less(X_39153, Value(a2_39030), 3) && less(X_39153, b_39031, 0));
}
// tokyo 117750
Value f4692(Value sc_39576, Value L5_39577, Value at18_39578, Value out10_39579) { Globals& G = *now_; 
Value w_39580 = get(sc_39576, NM(4), SITE(46041)); Value S03_39581 = get(out10_39579, NM(78), SITE(46042)); Value S110_39582 = add(S03_39581, get(out10_39579, NM(59), SITE(46043))); Value V5_39583 = Value(array());
for (Walk t73789(f33(w_39580, S03_39581, S110_39582)); t73789.next();) { Value q2_39584 = t73789.now();
{
if (equal(get(q2_39584, NM(122), SITE(46044)), TX(2340))) {
(void)f4693(sc_39576, L5_39577, at18_39578, out10_39579, q2_39584, V5_39583);
} else {
if (equal(get(q2_39584, NM(122), SITE(46045)), TX(676))) {
(void)f4700(sc_39576, L5_39577, at18_39578, out10_39579, q2_39584);
} else {
if (truthy(({ const Value t73790 = listed({TX(2342), TX(2047), TX(2341)}); ({ const Value t73791[] = {get(q2_39584, NM(122), SITE(46046))}; invoke(t73790, NM(306), SITE(46047), t73791, uint32_t(1)); }); }))) {
(void)f4711(sc_39576, L5_39577, at18_39578, out10_39579, q2_39584, V5_39583);
}
}
}
}
}
(void)({ const Value t73792[] = {sc_39576, out10_39579, V5_39583}; call(G.hang_4090, undefined, t73792, uint32_t(3)); });
return undefined;
}
// low9 117845
double f4705(Value X_39681, Value hh_39673, double H6_39657, Value a0_39669, Value b0_39670) { 
return ((f4702(X_39681, H6_39657, a0_39669, b0_39670) < 5.2) ? (-5.0) : (f4702(X_39681, H6_39657, a0_39669, b0_39670) - 1.6));
}
Value w4705(const Call& c) { (void)c; const Value hh_39673 = c.fn->held_()[0]; const double H6_39657 = num(c.fn->held_()[1]); const Value a0_39669 = c.fn->held_()[2]; const Value b0_39670 = c.fn->held_()[3]; return Value(f4705(c[0], hh_39673, H6_39657, a0_39669, b0_39670)); }
// function 121433
Value w4833(const Call& c) { (void)c;     Value p_40381 = c[0]; 
return listed({element(p_40381, 0.0), element(p_40381, 1.0)});
}
// function 122258
Value w5001(const Call& c) { (void)c;   const Value g_41368 = c.fn->held_()[0];  Value v_41373 = c[0]; Value i_41374 = c[1]; 
return Value((num(v_41373) - (num(element(g_41368, i_41374)) * 0.6)));
}
// lit8 142787
Value f5145(Value v_42258, Value k_42256) { 
return ({ const Value t78457 = v_42258; ({ const Value t78458[] = {Value(function(w5146, "", 2, {k_42256}, 2))}; invoke(t78457, NM(16), SITE(48628), t78458, uint32_t(1)); }); });
}
// face7 150115
Value f5202(Value l_42756, double v_42757, Value x_42726, Value P15_42741, Value light5_42732, Value c2_42740) { Globals& G = *now_; 
(void)({ const Value t79494 = x_42726; invoke(t79494, NM(180), SITE(49308), nullptr, uint32_t(0)); });
(void)({ const Value t79495 = l_42756; ({ const Value t79496[] = {Value(function(w5203, "", 2, {x_42726, P15_42741}, 2))}; invoke(t79495, NM(21), SITE(49309), t79496, uint32_t(1)); }); });
(void)({ const Value t79497 = x_42726; invoke(t79497, NM(185), SITE(49310), nullptr, uint32_t(0)); });
(void)({ const Value t79499 = ({ const Value t79498[] = {f5199(v_42757, light5_42732, c2_42740)}; call(G.css8_4932, undefined, t79498, uint32_t(1)); }); set(x_42726, NM(27), t79499, SITE(49311)); t79499; });
(void)({ const Value t79500 = x_42726; invoke(t79500, NM(182), SITE(49312), nullptr, uint32_t(0)); });
(void)({ const Value t79502 = ({ const Value t79501[] = {f5199(v_42757, light5_42732, c2_42740)}; call(G.css8_4932, undefined, t79501, uint32_t(1)); }); set(x_42726, NM(179), t79502, SITE(49313)); t79502; });
(void)({ const double t79503 = 1.0; set(x_42726, NM(183), Value(t79503), SITE(49314)); t79503; });
(void)({ const Value t79504 = x_42726; invoke(t79504, NM(184), SITE(49315), nullptr, uint32_t(0)); });
return undefined;
}
// D10 151946
Value f5253(Value x2_43005, Value n3_42998, double hold4_42997) { 
Value o_43006 = ({ const Value t80049[] = {n3_42998}; construct(global(NM(467), SITE(49664)), t80049, uint32_t(1)); });
{ double i_43007 = 0.0;
for (; ({ double t80051 = i_43007; (t80051 < (num(n3_42998) - 3.0)); }); (i_43007 = (i_43007 + 1.0))) {
{
double e_43008 = (hold4_42997 * ({ double t80054 = ({ double t80053 = ({ Value t80052 = element(x2_43005, (i_43007 + 3.0)); (num(t80052) - (3.0 * num(element(x2_43005, (i_43007 + 2.0))))); }); (t80053 + (3.0 * num(element(x2_43005, (i_43007 + 1.0))))); }); (t80054 - num(element(x2_43005, i_43007))); }));
(void)({ const Value t80055 = o_43006; const Value t80056 = Value(i_43007); const Value t80057 = element(t80055, t80056); const double t80058 = (num(t80057) - e_43008); put(t80055, t80056, Value(t80058)); t80058; });
(void)({ const Value t80059 = o_43006; const Value t80060 = Value((i_43007 + 1.0)); const Value t80061 = element(t80059, t80060); const Value t80062 = add(t80061, Value((3.0 * e_43008))); put(t80059, t80060, t80062); t80062; });
(void)({ const Value t80063 = o_43006; const Value t80064 = Value((i_43007 + 2.0)); const Value t80065 = element(t80063, t80064); const double t80066 = (num(t80065) - (3.0 * e_43008)); put(t80063, t80064, Value(t80066)); t80066; });
(void)({ const Value t80067 = o_43006; const Value t80068 = Value((i_43007 + 3.0)); const Value t80069 = element(t80067, t80068); const Value t80070 = add(t80069, Value(e_43008)); put(t80067, t80068, t80070); t80070; });
}
} }
{ double i_43009 = 0.0;
for (; less(Value(i_43009), n3_42998, 0); (i_43009 = (i_43009 + 1.0))) {
(void)({ const Value t80072 = o_43006; const Value t80073 = Value(i_43009); const Value t80074 = element(t80072, t80073); const Value t80075 = add(t80074, element(x2_43005, i_43009)); put(t80072, t80073, t80075); t80075; });
} }
return o_43006;
}
// part2 163435
Value f5349(Value a2_43596, Value b_43597, double ds_43598, double dy_43599, double ox_43600, double oy_43601, double hs_43602, Value hw_43603, Value S37_43604) { if (missing(S37_43604)) S37_43604 = Value(f5346(a2_43596, b_43597, ds_43598, dy_43599, ox_43600, oy_43601, hs_43602, hw_43603)); 
double wa_43605 = (truthy(get(a2_43596, NM(1023), SITE(50440))) ? 0.0 : (truthy(get(b_43597, NM(1023), SITE(50439))) ? 1.0 : ({ Value t81027 = get(b_43597, NM(1978), SITE(50436)); (num(t81027) / num(({ Value t81026 = get(a2_43596, NM(1978), SITE(50437)); add(t81026, get(b_43597, NM(1978), SITE(50438))); }))); }))); double e_43606 = 0.004;
if (truthy(S37_43604)) {
{
double d_43607 = ((ds_43598 >= 0.0) ? 1.0 : (-1.0));
(void)({ const Value t81028 = a2_43596; const Value t81030 = get(t81028, NM(78), SITE(50441)); const double t81031 = (num(t81030) - ((d_43607 * (ox_43600 + e_43606)) * wa_43605)); set(t81028, NM(78), Value(t81031), SITE(50442)); t81031; });
(void)({ const Value t81032 = b_43597; const Value t81034 = get(t81032, NM(78), SITE(50443)); const Value t81035 = add(t81034, Value(((d_43607 * (ox_43600 + e_43606)) * (1.0 - wa_43605)))); set(t81032, NM(78), t81035, SITE(50444)); t81035; });
}
} else {
{
double d_43608 = ((dy_43599 >= 0.0) ? 1.0 : (-1.0)); Value free4_43609 = (truthy(get(a2_43596, NM(1023), SITE(50446))) ? b_43597 : (truthy(get(b_43597, NM(1023), SITE(50445))) ? a2_43596 : null)); double D10_43610 = (equal(free4_43609, a2_43596) ? (-d_43608) : d_43608); Value stuck_43611 = ({ const Value t81038 = free4_43609; !truthy(t81038) ? t81038 : Value((((D10_43610 > 0.0) ? ({ Value t81036 = get(free4_43609, NM(2034), SITE(50447)); (num(t81036) - num(get(free4_43609, NM(8), SITE(50448)))); }) : ({ Value t81037 = get(free4_43609, NM(8), SITE(50449)); (num(t81037) - num(get(free4_43609, NM(2035), SITE(50450)))); })) < (oy_43601 + e_43606))); });
if (truthy(stuck_43611)) {
{
Value m3_43612 = (truthy(get(a2_43596, NM(1023), SITE(50451))) ? a2_43596 : b_43597); double x_43613 = (((D10_43610 > 0.0) ? (-1.0) : 1.0) * (oy_43601 + e_43606));
(void)({ const Value t81039 = m3_43612; const Value t81041 = get(t81039, NM(8), SITE(50452)); const Value t81042 = add(t81041, Value(x_43613)); set(t81039, NM(8), t81042, SITE(50453)); t81042; });
(void)({ const Value t81044 = add(({ const Value t81043 = get(m3_43612, NM(2036), SITE(50454)); truthy(t81043) ? t81043 : Value(0.0); }), Value(x_43613)); set(m3_43612, NM(2036), t81044, SITE(50455)); t81044; });
}
} else {
{
(void)({ const Value t81045 = a2_43596; const Value t81047 = get(t81045, NM(8), SITE(50456)); const double t81048 = (num(t81047) - ((d_43608 * (oy_43601 + e_43606)) * wa_43605)); set(t81045, NM(8), Value(t81048), SITE(50457)); t81048; });
(void)({ const Value t81049 = b_43597; const Value t81051 = get(t81049, NM(8), SITE(50458)); const Value t81052 = add(t81051, Value(((d_43608 * (oy_43601 + e_43606)) * (1.0 - wa_43605)))); set(t81049, NM(8), t81052, SITE(50459)); t81052; });
}
}
}
}
return undefined;
}
// function 165062
Value w5395(const Call& c) { Globals& G = *now_; (void)c;     Value k2_43919 = c[0]; 
return get(element(G.KITS_126, k2_43919), NM(65), SITE(51008));
}
// rest 164865
Value w5454(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_43779 = c.fn->held_()[0]; Box* own9_43754 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_43750 = c.fn->held_()[2]; Box* stamp3_43753 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_43748 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_43747 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_43804 = c.fn->held_()[6]; const Value hit3_43756 = c.fn->held_()[7]; Box* HANDS3_43742 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_43782 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_43746 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_43763 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_43773 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_43774 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_43771 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_43765 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_43781 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_43801 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known5_43751 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_43783 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_43800 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_44082 = c[0]; Value id_44083 = c[1]; 
(void)({ const Value t81987[] = {s2_44082}; call(free4_43779, undefined, t81987, uint32_t(1)); });
Value c2_44084 = ({ const Value t81988[] = {s2_44082, id_44083}; call(own9_43754->v, undefined, t81988, uint32_t(2)); }); Value x_44085 = ({ const Value t81992 = ({ Value t81990; t81990 = ({ const Value t81991 = c2_44084; if (t81991.none()) goto L81989; get(t81991, NM(487), SITE(51471)); }); L81989: t81990; }); !truthy(t81992) ? t81992 : f5418(c2_44084); });
(void)({ const Value t81993[] = {({ const Value t82000 = ({ const Value t81996 = x_44085; !truthy(t81996) ? t81996 : Value(({ Value t81995 = get(c2_44084, NM(590), SITE(51472)); less(t81995, ({ const Value t81994[] = {s2_44082}; call(stamp3_43753->v, undefined, t81994, uint32_t(1)); }), 2); })); }); !truthy(t82000) ? t82000 : Value(!truthy(({ Value t81998; t81998 = ({ const Value t81999 = get(c2_44084, NM(2092), SITE(51473)); if (t81999.none()) goto L81997; get(t81999, NM(12), SITE(51474)); }); L81997: t81998; }))); }), TX(3048)}; call(need3_43750, undefined, t81993, uint32_t(2)); });
Value l_44086 = ({ const Value t82002 = get(({ Value t82001 = G.KITS_126; element(t82001, get(get(c2_44084, NM(487), SITE(51475)), NM(164), SITE(51476))); }), NM(827), SITE(51477)); ({ const Value t82003[] = {Value(function(w5455, "", 1, {c2_44084}, 2))}; invoke(t82002, NM(53), SITE(51478), t82003, uint32_t(1)); }); }); Value p_44087 = f5464(c2_44084, round53_43774, HANDS3_43742);
(void)({ const Value t82004[] = {s2_44082, get(p_44087, NM(517), SITE(51479))}; call(cash3_43748->v, undefined, t82004, uint32_t(2)); });
(void)({ const Value t82005[] = {s2_44082, Value((-num(get(p_44087, NM(517), SITE(51480))))), TX(3168)}; call(pay3_43747->v, undefined, t82005, uint32_t(3)); });
Value t_44088 = TX(2);
for (Walk t82006(l_44086); t82006.next();) { Value x2_44090 = t82006.now();
(void)(t_44088 = ({ Value t82008 = get(x2_44090, NM(50), SITE(51481)); f5369(s2_44082, c2_44084, t82008, ({ const Value t82007[] = {s2_44082, get(get(HANDS3_43742->v, NM(2151), SITE(51482)), NM(2146), SITE(51483))}; call(hit3_43756, undefined, t82007, uint32_t(2)); }), TX(3123), FAULTS2_43743, cap5_43771, the2_43765, canHave2_43781, bodily_43801, known5_43751, stamp3_43753, sponsorOffers2_43783, OWNED2_43800); }));
}
(void)({ const Value t82011 = ({ Value t82010 = ({ const Value t82009[] = {s2_44082}; call(stamp3_43753->v, undefined, t82009, uint32_t(1)); }); add(t82010, get(p_44087, NM(2136), SITE(51484))); }); set(c2_44084, NM(590), t82011, SITE(51485)); t82011; });
(void)({ const Value t82012 = listed({TX(3123), get(c2_44084, NM(590), SITE(51486))}); set(c2_44084, NM(54), t82012, SITE(51487)); t82012; });
(void)({ const Value t82013 = glue({TX(3170), t_44088}); set(c2_44084, NM(2056), t82013, SITE(51488)); t82013; });
(void)({ const Value t82014[] = {s2_44082, TX(3123), get(({ Value t82015 = G.KITS_126; element(t82015, get(get(c2_44084, NM(487), SITE(51489)), NM(164), SITE(51490))); }), NM(6), SITE(51491)), TX(3171), ({ const Value t82018 = ({ const Value t82016 = l_44086; ({ const Value t82017[] = {Value(function(w5456, "", 1, {}, 2))}; invoke(t82016, NM(510), SITE(51492), t82017, uint32_t(1)); }); }); ({ const Value t82019[] = {Value(0.0), Value(8.0)}; invoke(t82018, NM(232), SITE(51493), t82019, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_43782->v, undefined, t82014, uint32_t(7)); });
(void)({ const Value t82020[] = {s2_44082, glue({TX(3172), ({ const Value t82021[] = {get(({ Value t82022 = G.KITS_126; element(t82022, get(get(c2_44084, NM(487), SITE(51494)), NM(164), SITE(51495))); }), NM(6), SITE(51496))}; call(carName2_43763->v, undefined, t82021, uint32_t(1)); }), TX(3173), ({ const Value t82023[] = {get(p_44087, NM(517), SITE(51497))}; call(money2_43773->v, undefined, t82023, uint32_t(1)); }), TX(3001), get(p_44087, NM(2136), SITE(51498)), TX(3174)})}; call(note2_43746->v, undefined, t82020, uint32_t(2)); });
return undefined;
}
// function 166221
Value w5504(const Call& c) { (void)c;   const Value q2_44233 = c.fn->held_()[0];  Value k2_44241 = c[0]; 
return Value(!truthy(({ const Value t82358 = q2_44233; ({ const Value t82359[] = {k2_44241}; invoke(t82358, NM(306), SITE(51809), t82359, uint32_t(1)); }); })));
}
// function 168680
Value w5712(const Call& c) { (void)c;     Value __44961 = c[0]; Value k3_44962 = c[1]; 
return k3_44962;
}
// build 169347
Value w5770(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45207 = c.fn->held_()[0];   
Value c2_45210 = element(({ const Value t85765 = ({ const Value t85763 = get(s2_45207, NM(1503), SITE(55156)); ({ const Value t85764[] = {Value(function(w5771, "", 1, {}, 2))}; invoke(t85763, NM(53), SITE(55157), t85764, uint32_t(1)); }); }); ({ const Value t85766[] = {Value(function(w5772, "", 2, {}, 2))}; invoke(t85765, NM(68), SITE(55158), t85766, uint32_t(1)); }); }), 0.0);
(void)({ const Value t85767[] = {c2_45210, TX(3887)}; call(G.need2_5639, undefined, t85767, uint32_t(2)); });
Value p_45211 = ({ const Value t85768[] = {c2_45210}; call(G.buildPrice_5689, undefined, t85768, uint32_t(1)); });
(void)({ const Value t85769[] = {s2_45207, p_45211}; call(G.cash_5642, undefined, t85769, uint32_t(2)); });
(void)f5589(s2_45207, Value((-num(p_45211))), TX(3156));
(void)({ const double t85770 = Jmax(num(get(c2_45210, NM(1968), SITE(55159))), 95.0); set(c2_45210, NM(1968), Value(t85770), SITE(55160)); t85770; });
(void)({ const double t85771 = Jmax(num(get(c2_45210, NM(1975), SITE(55161))), 90.0); set(c2_45210, NM(1975), Value(t85771), SITE(55162)); t85771; });
(void)({ const double t85772 = Jmax(num(get(c2_45210, NM(2096), SITE(55163))), 90.0); set(c2_45210, NM(2096), Value(t85772), SITE(55164)); t85772; });
(void)({ const double t85774 = ({ Value t85773 = get(c2_45210, NM(6), SITE(55165)); Jmax(num(t85773), Jmin(92.0, num(add(get(c2_45210, NM(6), SITE(55166)), Value(20.0))))); }); set(c2_45210, NM(6), Value(t85774), SITE(55167)); t85774; });
(void)({ const Value t85775 = Value(array()); set(c2_45210, NM(2090), t85775, SITE(55168)); t85775; });
(void)eraseName(c2_45210, NM(447));
(void)({ const double t85776 = 0.8; set(c2_45210, NM(2097), Value(t85776), SITE(55169)); t85776; });
(void)({ const double t85777 = 0.0; set(c2_45210, NM(652), Value(t85777), SITE(55170)); t85777; });
(void)({ const Value t85778 = null; set(c2_45210, NM(787), t85778, SITE(55171)); t85778; });
(void)({ const double t85779 = 9999.0; set(c2_45210, NM(1607), Value(t85779), SITE(55172)); t85779; });
(void)({ const Value t85780 = null; set(c2_45210, NM(2092), t85780, SITE(55173)); t85780; });
(void)({ const Value t85781[] = {c2_45210, Value(0.35)}; call(G.learn_5585, undefined, t85781, uint32_t(2)); });
(void)({ const Value t85784 = ({ const Value t85782[] = {({ Value t85783 = get(s2_45207, NM(619), SITE(55174)); add(t85783, Value(((100.0 - num(get(s2_45207, NM(619), SITE(55175)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp39_5448, undefined, t85782, uint32_t(3)); }); set(s2_45207, NM(619), t85784, SITE(55176)); t85784; });
(void)({ const Value t85785[] = {s2_45207, glue({TX(3888), ({ const Value t85786[] = {get(c2_45210, NM(141), SITE(55177))}; call(G.the_5473, undefined, t85786, uint32_t(1)); }), TX(3889)})}; call(G.note_5529, undefined, t85785, uint32_t(2)); });
return undefined;
}
// function 170629
Value w5872(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45552 = c[0]; 
return ({ const Value t86713 = p2_45552; ({ const Value t86714[] = {Value(0.26), Value(0.06), G.jacket_1931, Value(0.0), Value(0.88)}; invoke(t86713, NM(419), SITE(55856), t86714, uint32_t(5)); }); });
}
// view 171556
Value w5946(const Call& c) { (void)c;   const double cut3_45800 = num(c.fn->held_()[0]); const Value ex_45801 = c.fn->held_()[1]; const double d_45802 = num(c.fn->held_()[2]); const Value a2_45797 = c.fn->held_()[3];  Value t_45805 = c[0]; 
return (less(t_45805, Value(cut3_45800), 0) ? listed({add(ex_45801, Value((d_45802 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t87235 = a2_45797; ({ const Value t87236[] = {t_45805}; invoke(t87235, NM(348), SITE(56212), t87236, uint32_t(1)); }); }));
}
// f3 172826
double f6058(double a2_46228, Value u_46226, double W9_46191) { 
return (truthy(u_46226) ? (W9_46191 - a2_46228) : a2_46228);
}
// function 174301
Value w6174(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_46545 = c.fn->held_()[0]; const Value i_46552 = c.fn->held_()[1]; const Value j_46553 = c.fn->held_()[2];  Value q2_46555 = c[0]; Value k_46556 = c[1]; 
return (truthy(k_46556) ? ({ Value t89412 = ({ const Value t89411[] = {element(element(Q6_46545, i_46552), 1.0), element(element(Q6_46545, j_46553), 1.0), Value(0.3)}; call(G.mix25_5933, undefined, t89411, uint32_t(3)); }); add(t89412, Value((truthy(i_46552) ? 0.02 : 0.01))); }) : q2_46555);
}
// function 174804
Value w6196(const Call& c) { (void)c;   const Value t_46593 = c.fn->held_()[0]; const Value X_46587 = c.fn->held_()[1]; const Value u_46594 = c.fn->held_()[2];  Value p_46598 = c[0]; 
if (less(t_46593, Value(13.1), 1)) {
(void)({ const Value t89600 = p_46598; ({ const Value t89601[] = {add(X_46587, Value(1.65)), Value(0.0), Value(function(w6197, "", 1, {}, 2))}; invoke(t89600, NM(419), SITE(57420), t89601, uint32_t(3)); }); });
} else {
(void)({ const Value t89602 = p_46598; ({ const Value t89603[] = {X_46587, Value(0.02), Value(function(w6198, "", 1, {u_46594, t_46593}, 2))}; invoke(t89602, NM(419), SITE(57421), t89603, uint32_t(3)); }); });
}
return undefined;
}
// stops 174996
Value f6233(Value c2_46714, Value d_46715) { 
const Value t89834 = c2_46714; needObject(t89834); Value P15_46716 = get(t89834, NM(832), SITE(57577)); Value G21_46717 = get(t89834, NM(468), SITE(57578)); bool v_46718 = equal(get(d_46715, NM(164), SITE(57579)), TX(4650)); double dead2_46720 = 1.6; Value X_46721 = (v_46718 ? add(get(G21_46717, NM(752), SITE(57580)), Value(0.35)) : add(get(G21_46717, NM(160), SITE(57581)), Value(0.1))); double len3_46722 = 11.5;
return made(SHAPE(1028), {Value(len3_46722), listed({Value(0.6)}), Value((v_46718 ? dead2_46720 : (len3_46722 - 0.2))), (v_46718 ? listed({Value(7.0)}) : Value(array())), Value(function(w6236, "view", 1, {Value(v_46718), G21_46717, P15_46716}, 2)), (v_46718 ? Value(array()) : listed({listed({Value(7.6), TX(4609), TX(4677)})})), ({ Arr* t89835 = array(3); t89835->push(listed({Value(dead2_46720), TX(359), Value(5.0), Value(0.3)})); spread(t89835, (v_46718 ? Value(array()) : listed({listed({Value((dead2_46720 - 0.05)), TX(4674), Value(6.0), Value(0.4), Value((dead2_46720 + 0.9))}), listed({Value((dead2_46720 + 0.9)), TX(4675), Value(3.0), Value(0.5)}), listed({Value((dead2_46720 + 0.91)), TX(4211), Value(2.0), Value(0.5)})}))); t89835->push(listed({Value(4.5), TX(1484)})); Value{t89835}; }), Value(function(w6237, "at", 1, {G21_46717, Value(v_46718), X_46721, P15_46716, Value(dead2_46720), d_46715}, 0))});
}
Value w6233(const Call& c) { (void)c;  return Value(f6233(c[0], c[1])); }
// slide4 175094
Value f6270(Value t_46835, double x02_46830, Value G21_46827, double t0_46829) { Globals& G = *now_; 
return ({ const Value t89978[] = {Value(x02_46830), Value((num(get(G21_46827, NM(703), SITE(57684))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_46835) - t0_46829))) * 1.8))))}; call(G.mix25_5933, undefined, t89978, uint32_t(3)); });
}
// function 175615
Value w6393(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_47275 = truthy(c.fn->held_()[0]); const Value t_47284 = c.fn->held_()[1];  Value p2_47293 = c[0]; 
return (lift6_47275 ? ({ const Value t90854[] = {p2_47293, t_47284}; call(G.drainer_1945, undefined, t90854, uint32_t(2)); }) : ({ const Value t90855 = p2_47293; ({ const Value t90856[] = {Value((-0.23)), Value(0.0), Value(function(w6394, "", 1, {t_47284}, 2))}; invoke(t90855, NM(419), SITE(58264), t90856, uint32_t(3)); }); }));
}
// at 175641
Value w6398(const Call& c) { Globals& G = *now_; (void)c;   const bool big4_47306 = truthy(c.fn->held_()[0]); const Value c2_47300 = c.fn->held_()[1]; const Value mx_47305 = c.fn->held_()[2]; const Value ex_47303 = c.fn->held_()[3]; const double y_47304 = num(c.fn->held_()[4]); const Value what_47301 = c.fn->held_()[5]; const Value G21_47302 = c.fn->held_()[6];  Value t_47308 = c[0]; 
double out10_47309 = ({ Value t90878 = ({ const Value t90876[] = {t_47308, Value(0.9), Value(1.5)}; call(G.S21_5996, undefined, t90876, uint32_t(3)); }); (num(t90878) * (big4_47306 ? 1.0 : (1.0 - num(({ const Value t90877[] = {t_47308, Value(3.0), Value(3.6)}; call(G.S21_5996, undefined, t90877, uint32_t(3)); }))))); }); Value m3_47310 = ({ Value t90879 = get(c2_47300, NM(731), SITE(58277)); Value t90880 = listed({listed({Value(0.0), mx_47305, TX(4767), made(SHAPE(169), {TX(4206)})}), listed({Value(0.9), mx_47305, TX(4208)}), listed({Value((big4_47306 ? 9.0 : 3.6)), mx_47305, TX(4767), made(SHAPE(169), {TX(4206)})})}); f5930(t_47308, t90879, t90880, made(SHAPE(260), {Value((-1.0))})); }); Value hx7_47311 = ({ const Value t90881[] = {add(ex_47303, Value(0.06)), Value((num(mx_47305) - 0.36)), Value(out10_47309)}; call(G.mix27_5992, undefined, t90881, uint32_t(3)); }); Value hy2_47312 = ({ const Value t90882[] = {Value(y_47304), Value((big4_47306 ? 0.3 : 0.74)), Value(out10_47309)}; call(G.mix27_5992, undefined, t90882, uint32_t(3)); });
if (truthy(({ const Value t90883[] = {t_47308, Value(0.9), Value((big4_47306 ? 9.0 : 3.6))}; call(G.on8_5997, undefined, t90883, uint32_t(3)); }))) {
(void)({ Value t90884 = add(hx7_47311, Value(0.08)); f5931(m3_47310, t90884, hy2_47312, made(SHAPE(981), {Value(1.0)})); });
} else {
(void)({ Value t90886 = add(ex_47303, Value(0.14)); f5931(m3_47310, t90886, Value(((y_47304 + 0.04) + (0.035 * num(({ const Value t90885[] = {t_47308, Value((less(t_47308, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_5773, undefined, t90885, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1095), {made(SHAPE(1098), {Value((big4_47306 && (out10_47309 > 0.02)))}), listed({m3_47310}), listed({Value(function(w6399, "", 1, {what_47301, ex_47303, t_47308, Value(out10_47309), Value(big4_47306), hx7_47311, G21_47302, hy2_47312}, 2))})});
}
// function 175657
Value w6404(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47308 = c.fn->held_()[0];  Value p3_47318 = c[0]; 
return ({ const Value t90907[] = {p3_47318, made(SHAPE(1099), {Value(less(t_47308, Value(2.3), 1)), Value((num(t_47308) * 5.0))})}; call(G.turbo_1910, undefined, t90907, uint32_t(2)); });
}
// function 178202
Value w6499(const Call& c) { (void)c;     Value q2_47721 = c[0]; 
return element(q2_47721, 1.0);
}
// haggle 178350
Value f6504(Value c2_47757, Value d_47758) { Globals& G = *now_; 
const Value t91663 = c2_47757; needObject(t91663); Value P15_47759 = get(t91663, NM(832), SITE(58789)); Value G21_47760 = get(t91663, NM(468), SITE(58790)); Value q2_47761 = ({ Value t91664 = G.SELLERS_6090; element(t91664, get(d_47758, NM(131), SITE(58791))); }); Value a2_47762 = ({ const Value t91665[] = {P15_47759}; call(G.spot4_6092, undefined, t91665, uint32_t(1)); }); double say6_47763 = 2.6; bool shut3_47764 = equal(get(d_47758, NM(76), SITE(58792)), TX(4826)); double len3_47765 = (shut3_47764 ? 9.6 : (equal(get(d_47758, NM(76), SITE(58793)), TX(4827)) ? 7.6 : 6.4)); Value door4_47766 = add(get(P15_47759, NM(160), SITE(58794)), Value(0.1)); Value line10_47767 = ({ Value t91666 = made(SHAPE(1131), {TX(4828), TX(4829), TX(4830), TX(4831)}); element(t91666, get(d_47758, NM(76), SITE(58795))); }); Value s2_47768 = ({ const Value t91667[] = {get(q2_47761, NM(731), SITE(58796)), add(a2_47762, Value(1.0))}; construct(G.Way2_5779, t91667, uint32_t(2)); });
(void)({ const Value t91670 = ({ const Value t91668 = s2_47768; ({ const Value t91669[] = {Value((-1.0))}; invoke(t91668, NM(838), SITE(58797), t91669, uint32_t(1)); }); }); ({ const Value t91671[] = {TX(1300), Value(say6_47763)}; invoke(t91670, NM(1093), SITE(58798), t91671, uint32_t(2)); }); });
if (shut3_47764) {
(void)({ const Value t91676 = ({ const Value t91674 = ({ const Value t91672 = s2_47768; ({ const Value t91673[] = {TX(828), Value(0.9)}; invoke(t91672, NM(1093), SITE(58799), t91673, uint32_t(2)); }); }); ({ const Value t91675[] = {door4_47766, Value(1.7)}; invoke(t91674, NM(1089), SITE(58800), t91675, uint32_t(2)); }); }); ({ const Value t91677[] = {Value(1.0)}; invoke(t91676, NM(76), SITE(58801), t91677, uint32_t(1)); }); });
} else {
(void)({ const Value t91680 = ({ const Value t91678 = s2_47768; ({ const Value t91679[] = {(equal(get(d_47758, NM(76), SITE(58803)), TX(4832)) ? TX(1141) : (equal(get(d_47758, NM(76), SITE(58802)), TX(4827)) ? TX(1087) : TX(1300))), Value(9.0), (equal(get(d_47758, NM(76), SITE(58804)), TX(4827)) ? made(SHAPE(169), {TX(68)}) : Value(object()))}; invoke(t91678, NM(1093), SITE(58805), t91679, uint32_t(3)); }); }); invoke(t91680, NM(76), SITE(58806), nullptr, uint32_t(0)); });
}
Value in__47769 = get(s2_47768, NM(153), SITE(58807)); Value y_47770 = G.man_7979;
return made(SHAPE(1046), {Value(len3_47765), ({ const Value t91681[] = {P15_47759, G21_47760}; call(G.look5_6093, undefined, t91681, uint32_t(2)); }), listed({listed({Value((shut3_47764 ? (say6_47763 + 0.1) : say6_47763)), get(q2_47761, NM(731), SITE(58808)), line10_47767})}), ({ Arr* t91682 = array(2); t91682->push(listed({Value(0.1), TX(4669), Value(0.0), Value(0.5), Value(len3_47765)})); spread(t91682, (shut3_47764 ? listed({listed({add(in__47769, Value(1.88)), TX(1409), Value(0.0), Value(0.5)}), listed({add(in__47769, Value(2.64)), TX(183), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t91682}; }), Value(function(w6505, "at", 1, {y_47770, a2_47762, Value(say6_47763), d_47758, Value(shut3_47764), in__47769, q2_47761, c2_47757, G21_47760, s2_47768, P15_47759}, 0))});
}
// function 181095
Value w6591(const Call& c) { (void)c;   const Value P15_48092 = c.fn->held_()[0]; Box* t_48094 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t92293 = listOf(c[0]); Value a2_48102 = element(t92293, 0.0); Value x_48103 = element(t92293, 1.0); Value i_48104 = c[1]; 
return ({ const Value t92294 = get(P15_48092, NM(2308), SITE(59287)); ({ const Value t92295[] = {listed({add(t_48094->v, a2_48102), TX(1342), Value((1.0 - (Jmod(num(i_48104), 2.0) * 2.0))), Value((0.3 + (num(x_48103) * 0.05))), Value(0.9)})}; invoke(t92294, NM(2), SITE(59288), t92295, uint32_t(1)); }); });
}
// function 185642
Value w6624(const Call& c) { (void)c;   const Value out10_48242 = c.fn->held_()[0];  Value i_48253 = c[0]; 
return Value(!truthy(({ const Value t92669 = out10_48242; ({ const Value t92670[] = {Value(function(w6625, "", 1, {i_48253}, 2))}; invoke(t92669, NM(56), SITE(59557), t92670, uint32_t(1)); }); })));
}
// function 187439
Value w6634(const Call& c) { (void)c;   const Value l_48267 = c.fn->held_()[0];  Value q2_48269 = c[0]; 
return Value(equal(get(q2_48269, NM(50), SITE(59593)), l_48267));
}
// constructor 544
Value w6813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_48792 = c[0]; 
(void)({ const Value t95369 = ({ const Value t95368[] = {el2_48792}; construct(G.Surface_52, t95368, uint32_t(1)); }); set(self, NM(78), t95369, SITE(62547)); t95369; });
(void)({ const Value t95370 = Value(object()); set(self, NM(2647), t95370, SITE(62548)); t95370; });
(void)({ const Value t95371 = construct(G.Calm_58, nullptr, uint32_t(0)); set(self, NM(949), t95371, SITE(62549)); t95371; });
return self;
}
// value 890
Value w6867(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48996 = c[0]; Value t_48997 = c[1]; Value calm2_48998 = c[2]; 
const Value t95804 = listOf(c2_48996); Value k_48999 = element(t95804, 0.0); Value name_49000 = element(t95804, 1.0); Value unit5_49001 = element(t95804, 2.0); Value dec_49002 = element(t95804, 3.0); Value top3_49003 = element(t95804, 4.0); Value t95805 = element(t95804, 5.0); if (t95805.undef()) t95805 = Value(0.0); Value warn_49004 = t95805; Value t95806 = element(t95804, 6.0); if (t95806.undef()) t95806 = Value(0.0); Value alarm_49005 = t95806; Value t95807 = element(t95804, 7.0); if (t95807.undef()) t95807 = Value(0.0); Value low__49006 = t95807; Value t95808 = element(t95804, 8.0); if (t95808.undef()) t95808 = Value(1.0); Value mul_49007 = t95808; Value t95809 = element(t95804, 9.0); if (t95809.undef()) t95809 = Value(0.0); Value plus2_49008 = t95809; Value v_49009 = add(Value((num(({ const Value t95810 = element(t_48997, k_48999); !t95810.none() ? t95810 : Value(0.0); })) * num(mul_49007))), plus2_49008); Value q2_49010 = ({ const Value t95811[] = {k_48999, v_49009, warn_49004, alarm_49005}; call(G.worry_115, undefined, t95811, uint32_t(4)); }); Value a2_49011 = ({ const Value t95812[] = {top3_49003, dec_49002}; call(G.fix_32, undefined, t95812, uint32_t(2)); }); Value b_49012 = ({ const Value t95813[] = {low__49006, dec_49002}; call(G.fix_32, undefined, t95813, uint32_t(2)); });
return listed({name_49000, ({ const Value t95814[] = {({ const Value t95815 = calm2_48998; ({ const Value t95816[] = {k_48999, v_49009, Value((num(top3_49003) - num(low__49006))), dec_49002}; invoke(t95815, NM(54), SITE(62903), t95816, uint32_t(4)); }); }), dec_49002}; call(G.fix_32, undefined, t95814, uint32_t(2)); }), unit5_49001, ((equal(k_48999, TX(5351)) && less(element(t_48997, k_48999), Value(0.7), 0)) ? get(G.C_30, NM(24), SITE(62904)) : (equal(q2_49010, get(G.C_30, NM(581), SITE(62906))) ? get(G.C_30, NM(39), SITE(62905)) : q2_49010)), (({ Value t95817 = lengthOf(b_49012, SITE(62907)); less(t95817, lengthOf(a2_49011, SITE(62908)), 1); }) ? b_49012 : a2_49011)});
}
// setCar 932
Value w6877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_49030 = c[0]; 
(void)({ const Value t95855 = car3_49030; set(self, NM(1099), t95855, SITE(62951)); t95855; });
(void)({ const Value t95856 = null; set(self, NM(300), t95856, SITE(62952)); t95856; });
(void)({ const Value t95857 = get(self, NM(949), SITE(62953)); invoke(t95857, NM(199), SITE(62954), nullptr, uint32_t(0)); });
Value all6_49031 = ({ const Value t95858 = global(NM(51), SITE(62955)); ({ const Value t95859[] = {({ const Value t95863 = ({ const Value t95861 = ({ const Value t95860[] = {car3_49030}; call(G.channels_62, undefined, t95860, uint32_t(1)); }); ({ const Value t95862[] = {Value(function(w6878, "", 1, {}, 2))}; invoke(t95861, NM(510), SITE(62956), t95862, uint32_t(1)); }); }); ({ const Value t95864[] = {Value(function(w6879, "", 1, {}, 2))}; invoke(t95863, NM(16), SITE(62957), t95864, uint32_t(1)); }); })}; invoke(t95858, NM(1344), SITE(62958), t95859, uint32_t(1)); }); });
Value want_49032 = ({ const Value t95867 = get(self, NM(2491), SITE(62959)); truthy(t95867) ? t95867 : ({ const Value t95865 = G.SIDE_STD_113; ({ const Value t95866[] = {Value(function(w6880, "", 1, {car3_49030}, 2))}; invoke(t95865, NM(16), SITE(62960), t95866, uint32_t(1)); }); }); });
(void)(want_49032 = ({ const Value t95869 = ({ Arr* t95868 = array(1); spread(t95868, want_49032); Value{t95868}; }); ({ const Value t95870[] = {Value(function(w6881, "", 2, {}, 2))}; invoke(t95869, NM(68), SITE(62961), t95870, uint32_t(1)); }); }));
(void)({ const Value t95877 = ({ const Value t95875 = ({ const Value t95873 = ({ const Value t95871 = want_49032; ({ const Value t95872[] = {Value(function(w6882, "", 1, {car3_49030, all6_49031}, 2))}; invoke(t95871, NM(16), SITE(62962), t95872, uint32_t(1)); }); }); ({ const Value t95874[] = {global(NM(540), SITE(62963))}; invoke(t95873, NM(53), SITE(62964), t95874, uint32_t(1)); }); }); ({ const Value t95876[] = {Value(0.0), Value(8.0)}; invoke(t95875, NM(232), SITE(62965), t95876, uint32_t(2)); }); }); set(self, NM(160), t95877, SITE(62966)); t95877; });
{
Value L5_49042 = ({ const Value t95878 = G.RUN_87; ({ const Value t95879[] = {Value(function(w6883, "", 1, {all6_49031}, 2))}; invoke(t95878, NM(16), SITE(62967), t95879, uint32_t(1)); }); }); Value rest5_49043 = ({ const Value t95880 = get(self, NM(160), SITE(62968)); ({ const Value t95881[] = {Value(function(w6884, "", 1, {}, 2))}; invoke(t95880, NM(53), SITE(62969), t95881, uint32_t(1)); }); }); Value sort2_49044 = Value(function(w6885, "sort2", 1, {self}, 2));
(void)({ const Value t95888 = ({ const Value t95882[] = {({ const Value t95886 = ({ Arr* t95883 = array(2); spread(t95883, ({ const Value t95884 = L5_49042; ({ const Value t95885[] = {Value(0.0), Value(4.0)}; invoke(t95884, NM(232), SITE(62970), t95885, uint32_t(2)); }); })); spread(t95883, rest5_49043); Value{t95883}; }); ({ const Value t95887[] = {Value(0.0), Value(Jmax(4.0, num(lengthOf(get(self, NM(160), SITE(62971)), SITE(62972)))))}; invoke(t95886, NM(232), SITE(62973), t95887, uint32_t(2)); }); })}; call(sort2_49044, undefined, t95882, uint32_t(1)); }); set(self, NM(636), t95888, SITE(62974)); t95888; });
(void)({ const Value t95893 = ({ const Value t95889[] = {({ const Value t95891 = ({ Arr* t95890 = array(2); spread(t95890, L5_49042); spread(t95890, rest5_49043); Value{t95890}; }); ({ const Value t95892[] = {Value(0.0), Value(6.0)}; invoke(t95891, NM(232), SITE(62975), t95892, uint32_t(2)); }); })}; call(sort2_49044, undefined, t95889, uint32_t(1)); }); set(self, NM(2652), t95893, SITE(62976)); t95893; });
}
(void)({ const Value t95897 = ({ const Value t95894[] = {({ const Value t95895 = get(self, NM(160), SITE(62977)); ({ const Value t95896[] = {Value(function(w6887, "", 1, {}, 2))}; invoke(t95895, NM(16), SITE(62978), t95896, uint32_t(1)); }); })}; construct(global(NM(492), SITE(62979)), t95894, uint32_t(1)); }); set(self, NM(479), t95897, SITE(62980)); t95897; });
(void)({ Value t95899 = G.HUD_70; ({ const Value t95898 = lengthOf(get(self, NM(160), SITE(62981)), SITE(62982)); set(t95899, NM(2653), t95898, SITE(62983)); t95898; }); });
(void)({ Value t95901 = G.HUD_70; ({ const Value t95900 = get(self, NM(160), SITE(62984)); set(t95901, NM(115), t95900, SITE(62985)); t95900; }); });
(void)({ const bool t95902 = true; set(get(self, NM(78), SITE(62986)), NM(2536), Value(t95902), SITE(62987)); t95902; });
return undefined;
}
// max 2261
Value w7026(const Call& c) { (void)c;      
return Value(6000.0);
}
// back 2805
Value w7071(const Call& c) { (void)c; Value self = c.self;  const Value figured_49456 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4];  Value p_50208 = c[0]; Value S37_50209 = c[1]; Value D10_50210 = c[2]; 
Value W9_50211 = TX(5882); Value st6_50212 = made(SHAPE(1232), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t98659 = p_50208; ({ const Value t98660[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t98661 = p_50208; ({ const Value t98662[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5883), TX(4410), TX(1820)}; invoke(t98661, NM(658), SITE(64904), t98662, uint32_t(7)); }); }), TX(5824), Value(1.4)}; invoke(t98659, NM(307), SITE(64905), t98660, uint32_t(5)); }); });
(void)({ const Value t98663 = p_50208; ({ const Value t98664[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5557), TX(5579), Value(1.0)}; invoke(t98663, NM(307), SITE(64906), t98664, uint32_t(5)); }); });
(void)({ const Value t98665[] = {p_50208, Value((-58.0)), Value(2.0), Value(55.0), f6962(D10_50210, TOP16_49448, bodyOf3_49438), made(SHAPE(1286), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st6_50212, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_49456, undefined, t98665, uint32_t(6)); });
(void)({ const Value t98666 = p_50208; ({ const Value t98667[] = {get(U2_49437, NM(146), SITE(64907)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5884)}; invoke(t98666, NM(109), SITE(64908), t98667, uint32_t(5)); }); });
(void)({ const Value t98668 = p_50208; ({ const Value t98669[] = {S37_50209, get(S37_50209, NM(24), SITE(64909)), get(S37_50209, NM(251), SITE(64910)), Value(52.6), Value(3.8), TX(5885)}; invoke(t98668, NM(1074), SITE(64911), t98669, uint32_t(6)); }); });
(void)({ const Value t98670 = p_50208; ({ const Value t98671[] = {S37_50209, Value(55.0), made(SHAPE(1287), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W9_50211, W9_50211, TX(5886)}), Value(5.0), TX(5729)})}; invoke(t98670, NM(2688), SITE(64912), t98671, uint32_t(3)); }); });
(void)({ const Value t98672 = p_50208; ({ const Value t98673[] = {S37_50209, Value(40.0), Value(11.2), W9_50211, made(SHAPE(1259), {st6_50212, TX(5729)})}; invoke(t98672, NM(2689), SITE(64913), t98673, uint32_t(5)); }); });
(void)({ const Value t98674 = p_50208; ({ const Value t98675[] = {add(add(TX(5468), get(S37_50209, NM(2690), SITE(64914))), TX(5887)), Value(58.0), Value((-20.0)), Value(6.0), TX(5884), made(SHAPE(1262), {Value(44.0)})}; invoke(t98674, NM(109), SITE(64915), t98675, uint32_t(6)); }); });
{ double k_50213 = 0.0;
for (; (k_50213 <= 4.0); (k_50213 = (k_50213 + 1.0))) {
{
Value w_50214 = ({ const Value t98677[] = {Value((212.0 - (16.0 * k_50213)))}; call(clk2_49426, undefined, t98677, uint32_t(1)); }); double c2_50215 = std::cos(num(w_50214)); double s2_50216 = std::sin(num(w_50214));
(void)({ const Value t98678 = p_50208; ({ const Value t98679[] = {((k_50213 > 3.0) ? TX(5888) : W9_50211), Value((truthy(Jmod(k_50213, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_50215 * 55.0))), Value((2.0 + (s2_50216 * 55.0))), Value((58.0 + (c2_50215 * 50.5))), Value((2.0 + (s2_50216 * 50.5)))}; invoke(t98678, NM(49), SITE(64916), t98679, uint32_t(6)); }); });
}
} }
if ((!truthy(get(p_50208, NM(322), SITE(64917))) && ((5.4 * num(get(p_50208, NM(164), SITE(64918)))) > 5.0))) {
(void)({ const Value t98680 = p_50208; ({ const Value t98681[] = {TX(3327), Value(58.0), Value(64.0), Value(5.4), TX(5884), made(SHAPE(173), {Value(5.0)})}; invoke(t98680, NM(109), SITE(64919), t98681, uint32_t(6)); }); });
} else {
(void)({ const Value t98682 = p_50208; ({ const Value t98683[] = {TX(5889), Value(58.0), Value(39.5), Value(Jmax(8.0, (8.6 / num(get(p_50208, NM(164), SITE(64920)))))), TX(5884)}; invoke(t98682, NM(407), SITE(64921), t98683, uint32_t(5)); }); });
}
for (Walk t98684(get(self, NM(1216), SITE(64922))); t98684.next();) { const Value t98685 = listOf(t98684.now()); Value X_50217 = element(t98685, 0.0); Value y_50218 = element(t98685, 1.0);
for (Walk t98686(listed({Value((-1.0)), Value(1.0)})); t98686.next();) { Value d_50219 = t98686.now();
{
{ double k_50220 = 0.0;
for (; (k_50220 <= 4.0); (k_50220 = (k_50220 + 1.0))) {
{
Value w_50221 = ({ const Value t98688[] = {Value((num(d_50219) * (130.0 - (20.0 * k_50220))))}; call(clk2_49426, undefined, t98688, uint32_t(1)); }); double c2_50222 = std::cos(num(w_50221)); double s2_50223 = std::sin(num(w_50221)); bool hot3_50224 = (less(X_50217, Value(0.0), 0) ? (less(d_50219, Value(0.0), 0) ? (k_50220 == 4.0) : (k_50220 == 0.0)) : (k_50220 == 0.0));
(void)({ const Value t98689 = p_50208; ({ const Value t98690[] = {(hot3_50224 ? TX(5888) : W9_50211), Value((truthy(Jmod(k_50220, 2.0)) ? 1.0 : 2.0)), add(X_50217, Value((c2_50222 * 27.0))), add(y_50218, Value((s2_50223 * 27.0))), add(X_50217, Value((c2_50222 * (truthy(Jmod(k_50220, 2.0)) ? 23.4 : 21.0)))), add(y_50218, Value((s2_50223 * (truthy(Jmod(k_50220, 2.0)) ? 23.4 : 21.0))))}; invoke(t98689, NM(49), SITE(64923), t98690, uint32_t(6)); }); });
}
} }
(void)({ const Value t98691 = p_50208; ({ const Value t98692[] = {(less(X_50217, Value(0.0), 0) ? (less(d_50219, Value(0.0), 0) ? TX(5428) : TX(5425)) : (less(d_50219, Value(0.0), 0) ? TX(4111) : TX(1733))), add(X_50217, Value((num(d_50219) * 11.0))), Value((num(y_50218) - 28.0)), Value(5.2), TX(5884), made(SHAPE(1277), {Value(20.0), Value(5.0)})}; invoke(t98691, NM(109), SITE(64924), t98692, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 3145
Value w7100(const Call& c) { (void)c;   const Value p_50403 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value Y_50406 = c.fn->held_()[2];  const Value t99198 = listOf(c[0]); Value x_50427 = element(t99198, 0.0); Value y_50428 = element(t99198, 1.0); Value n4_50429 = element(t99198, 2.0); Value b_50430 = element(t99198, 3.0); Value i_50431 = c[1]; 
double r_50432 = (less(i_50431, Value(3.0), 1) ? 17.0 : (truthy(i_50431) ? 12.2 : 16.0));
(void)({ const Value t99199 = p_50403; ({ const Value t99200[] = {x_50427, y_50428, Value((r_50432 + 0.8)), TX(5843)}; invoke(t99199, NM(262), SITE(65212), t99200, uint32_t(4)); }); });
(void)({ const Value t99201 = p_50403; ({ const Value t99202[] = {x_50427, y_50428, Value(r_50432), TX(4750), TX(5968)}; invoke(t99201, NM(873), SITE(65213), t99202, uint32_t(5)); }); });
(void)({ const Value t99203 = p_50403; ({ const Value t99204[] = {x_50427, y_50428, Value((r_50432 + 0.3)), Value(0.7), TX(5969)}; invoke(t99203, NM(48), SITE(65214), t99204, uint32_t(5)); }); });
{ double k_50433 = 0.0;
for (; (k_50433 <= 8.0); (k_50433 = (k_50433 + 1.0))) {
{
Value g_50434 = ({ const Value t99206[] = {Value(((-52.0) + (k_50433 * 13.0)))}; call(clk2_49426, undefined, t99206, uint32_t(1)); }); double c2_50435 = std::cos(num(g_50434)); double s2_50436 = std::sin(num(g_50434)); bool h4_50437 = (((!equal(i_50431, Value(0.0)) && !equal(i_50431, Value(2.0))) && (k_50433 == 8.0)) || (equal(i_50431, Value(2.0)) && (k_50433 == 0.0)));
(void)({ const Value t99207 = p_50403; ({ const Value t99208[] = {(h4_50437 ? TX(5971) : Y_50406), Value((truthy(Jmod(k_50433, 4.0)) ? 1.2 : 2.0)), add(x_50427, Value((c2_50435 * (r_50432 - 1.6)))), add(y_50428, Value((s2_50436 * (r_50432 - 1.6)))), add(x_50427, Value((c2_50435 * (r_50432 - (truthy(Jmod(k_50433, 4.0)) ? 3.0 : 4.6))))), add(y_50428, Value((s2_50436 * (r_50432 - (truthy(Jmod(k_50433, 4.0)) ? 3.0 : 4.6)))))}; invoke(t99207, NM(49), SITE(65215), t99208, uint32_t(6)); }); });
}
} }
(void)({ const Value t99209 = p_50403; ({ const Value t99210[] = {n4_50429, x_50427, add(y_50428, Value((r_50432 * 0.6))), Value(((less(i_50431, Value(0.0), 1) && less(i_50431, Value(4.0), 0)) ? 4.2 : 4.8)), Y_50406, made(SHAPE(1272), {Value(3.6), Value((r_50432 * 1.4))})}; invoke(t99209, NM(109), SITE(65216), t99210, uint32_t(6)); }); });
return undefined;
}
// back 3231
Value w7109(const Call& c) { (void)c; Value self = c.self;  const Value figured_49456 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4];  Value p_50487 = c[0]; Value S37_50488 = c[1]; Value D10_50489 = c[2]; 
Value W9_50490 = TX(5981); Value st6_50491 = made(SHAPE(1232), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t99327 = p_50487; ({ const Value t99328[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t99329 = p_50487; ({ const Value t99330[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5771), TX(5922), TX(5919)}; invoke(t99329, NM(658), SITE(65281), t99330, uint32_t(7)); }); }), TX(5478), Value(1.4)}; invoke(t99327, NM(307), SITE(65282), t99328, uint32_t(5)); }); });
(void)({ const Value t99331 = p_50487; ({ const Value t99332[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5633), TX(5451), Value(1.2)}; invoke(t99331, NM(307), SITE(65283), t99332, uint32_t(5)); }); });
for (Walk t99333(listed({Value((-1.0)), Value(1.0)})); t99333.next();) { Value s2_50492 = t99333.now();
{
double X_50493 = (num(s2_50492) * 147.0);
(void)({ const Value t99334 = p_50487; ({ const Value t99335[] = {Value((X_50493 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t99336 = p_50487; ({ const Value t99337[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5955), TX(5982), TX(5983)}; invoke(t99336, NM(658), SITE(65284), t99337, uint32_t(7)); }); }), TX(1820), Value(1.0)}; invoke(t99334, NM(113), SITE(65285), t99335, uint32_t(8)); }); });
(void)({ const Value t99338 = p_50487; ({ const Value t99339[] = {Value(X_50493), Value((-32.0)), Value(18.6), TX(5461)}; invoke(t99338, NM(262), SITE(65286), t99339, uint32_t(4)); }); });
(void)({ const Value t99340 = p_50487; ({ const Value t99341[] = {Value(X_50493), Value((-32.0)), Value(17.6), Value(1.4), TX(5984)}; invoke(t99340, NM(48), SITE(65287), t99341, uint32_t(5)); }); });
{ double k_50494 = (-2.0);
for (; (k_50494 <= 2.0); (k_50494 = (k_50494 + 1.0))) {
{
double h4_50495 = std::sqrt((256.0 - (({ double t99343 = k_50494; (t99343 * k_50494); }) * 36.0)));
(void)({ const Value t99344 = p_50487; ({ const Value t99345[] = {TX(5958), Value(2.0), Value((X_50493 - (h4_50495 * 0.96))), Value((((-32.0) + (k_50494 * 6.0)) - 3.0)), Value((X_50493 + (h4_50495 * 0.96))), Value((((-32.0) + (k_50494 * 6.0)) + 3.0))}; invoke(t99344, NM(49), SITE(65288), t99345, uint32_t(6)); }); });
}
} }
(void)({ const Value t99346 = p_50487; ({ const Value t99347[] = {Value(X_50493), Value(36.0), Value(20.0), TX(5531)}; invoke(t99346, NM(262), SITE(65289), t99347, uint32_t(4)); }); });
(void)({ const Value t99348 = p_50487; ({ const Value t99349[] = {Value(X_50493), Value(36.0), Value(19.4), Value(1.0), TX(5985)}; invoke(t99348, NM(48), SITE(65290), t99349, uint32_t(5)); }); });
(void)({ const Value t99350 = p_50487; ({ const Value t99351[] = {Value((X_50493 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t99352 = p_50487; ({ const Value t99353[] = {Value((X_50493 - 5.0)), Value(0.0), Value((X_50493 + 5.0)), Value(0.0), TX(5986), TX(5987)}; invoke(t99352, NM(658), SITE(65291), t99353, uint32_t(6)); }); })}; invoke(t99350, NM(113), SITE(65292), t99351, uint32_t(6)); }); });
(void)({ const Value t99354 = p_50487; ({ const Value t99355[] = {TX(5988), Value(1.8), Value(X_50493), Value(20.0), Value(X_50493), Value(28.0)}; invoke(t99354, NM(49), SITE(65293), t99355, uint32_t(6)); }); });
(void)({ const Value t99356 = p_50487; ({ const Value t99357[] = {(less(s2_50492, Value(0.0), 0) ? TX(5989) : TX(5990)), Value(X_50493), Value(66.0), Value(6.0), TX(5991), made(SHAPE(1262), {Value(34.0)})}; invoke(t99356, NM(109), SITE(65294), t99357, uint32_t(6)); }); });
}
}
(void)({ const Value t99358[] = {p_50487, Value((-54.0)), Value(12.0), Value(52.0), f6962(D10_50489, TOP16_49448, bodyOf3_49438), made(SHAPE(1286), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st6_50491, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_49456, undefined, t99358, uint32_t(6)); });
(void)({ const Value t99359 = p_50487; ({ const Value t99360[] = {get(U2_49437, NM(146), SITE(65295)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5992)}; invoke(t99359, NM(109), SITE(65296), t99360, uint32_t(5)); }); });
(void)({ const Value t99361 = p_50487; ({ const Value t99362[] = {S37_50488, get(S37_50488, NM(24), SITE(65297)), get(S37_50488, NM(251), SITE(65298)), Value(47.6), Value(4.6), TX(5993)}; invoke(t99361, NM(1074), SITE(65299), t99362, uint32_t(6)); }); });
(void)({ const Value t99363 = p_50487; ({ const Value t99364[] = {S37_50488, Value(52.0), made(SHAPE(1258), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_50490, W9_50490, W9_50490}), TX(5994)})}; invoke(t99363, NM(2688), SITE(65300), t99364, uint32_t(3)); }); });
(void)({ const Value t99365 = p_50487; ({ const Value t99366[] = {S37_50488, Value(34.6), Value(11.0), W9_50490, made(SHAPE(1259), {st6_50491, TX(5995)})}; invoke(t99365, NM(2689), SITE(65301), t99366, uint32_t(5)); }); });
(void)({ const Value t99367 = p_50487; ({ const Value t99368[] = {add(add(TX(5468), get(S37_50488, NM(2690), SITE(65302))), TX(2801)), Value(54.0), Value((-8.0)), Value(6.0), TX(5992), made(SHAPE(1262), {Value(44.0)})}; invoke(t99367, NM(109), SITE(65303), t99368, uint32_t(6)); }); });
(void)({ const Value t99369 = get(self, NM(1216), SITE(65304)); ({ const Value t99370[] = {Value(function(w7110, "", 2, {clk2_49426, p_50487, W9_50490}, 2))}; invoke(t99369, NM(21), SITE(65305), t99370, uint32_t(1)); }); });
(void)({ const Value t99371 = p_50487; ({ const Value t99372[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5531), TX(5635), Value(0.8)}; invoke(t99371, NM(113), SITE(65306), t99372, uint32_t(8)); }); });
return undefined;
}
// pos 5508
Value w7288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_51514 = c[0]; Value r_51515 = c[1]; 
Value f3_51516 = ({ const Value t101776[] = {Value((num(r_51515) / num(get(S37_51514, NM(251), SITE(66838)))))}; call(G.clamp2_132, undefined, t101776, uint32_t(1)); });
return listed({({ const Value t101777 = self; ({ const Value t101778[] = {f3_51516}; invoke(t101777, NM(114), SITE(66839), t101778, uint32_t(1)); }); }), ({ Value t101782 = add(({ const Value t101779 = self; ({ const Value t101780[] = {f3_51516}; invoke(t101779, NM(13), SITE(66840), t101780, uint32_t(1)); }); }), Value(12.0)); add(t101782, Value((9.0 * num(({ const Value t101781[] = {Value((num(f3_51516) * 3.0))}; call(G.clamp2_132, undefined, t101781, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// back 5837
Value w7313(const Call& c) { Globals& G = *now_; (void)c;     Value p_51654 = c[0]; Value S37_51655 = c[1]; 
(void)({ const Value t102241 = p_51654; ({ const Value t102242[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5766), TX(6359), Value(1.4)}; invoke(t102241, NM(307), SITE(67132), t102242, uint32_t(5)); }); });
(void)({ const Value t102243 = p_51654; ({ const Value t102244[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5946)}; invoke(t102243, NM(307), SITE(67133), t102244, uint32_t(3)); }); });
(void)({ const Value t102245 = p_51654; ({ const Value t102246[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6360)}; invoke(t102245, NM(262), SITE(67134), t102246, uint32_t(4)); }); });
(void)({ const Value t102247 = p_51654; ({ const Value t102248[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6361), TX(6362)}; invoke(t102247, NM(873), SITE(67135), t102248, uint32_t(5)); }); });
(void)({ const Value t102249 = p_51654; ({ const Value t102250[] = {S37_51655, Value(85.0), made(SHAPE(1302), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6363), TX(6363), TX(6364)}), TX(6365)})}; invoke(t102249, NM(2688), SITE(67136), t102250, uint32_t(3)); }); });
(void)({ const Value t102251 = p_51654; ({ const Value t102252[] = {S37_51655, get(S37_51655, NM(24), SITE(67137)), get(S37_51655, NM(251), SITE(67138)), Value(86.0), Value(2.4), TX(6365)}; invoke(t102251, NM(1074), SITE(67139), t102252, uint32_t(6)); }); });
(void)({ const Value t102253 = p_51654; ({ const Value t102254[] = {S37_51655, Value(62.0), Value(13.5), TX(6363), made(SHAPE(1259), {({ Obj* t102255 = object(2); copyInto(t102255, G.SANS_162); t102255->put(NM(153), Value(0.14)); Value{t102255}; }), TX(6366)})}; invoke(t102253, NM(2689), SITE(67140), t102254, uint32_t(5)); }); });
(void)({ const Value t102256 = p_51654; ({ const Value t102257[] = {add(TX(5518), get(S37_51655, NM(2690), SITE(67141))), Value((-42.0)), Value(38.0), Value(8.0), TX(6367)}; invoke(t102256, NM(109), SITE(67142), t102257, uint32_t(5)); }); });
for (Walk t102258(listed({listed({Value(55.0), TX(1291)}), listed({Value(105.0), TX(1734)})})); t102258.next();) { const Value t102259 = listOf(t102258.now()); Value px3_51656 = element(t102259, 0.0); Value a2_51657 = element(t102259, 1.0);
{
double y_51658 = (equal(px3_51656, Value(55.0)) ? (-57.0) : (-40.0)); double r_51659 = 24.0;
(void)({ const Value t102260 = p_51654; ({ const Value t102261[] = {px3_51656, Value(y_51658), Value(r_51659), TX(6360)}; invoke(t102260, NM(262), SITE(67143), t102261, uint32_t(4)); }); });
(void)({ const Value t102262 = p_51654; ({ const Value t102263[] = {px3_51656, Value(y_51658), Value((r_51659 - 1.2)), TX(6361), TX(6362)}; invoke(t102262, NM(873), SITE(67144), t102263, uint32_t(5)); }); });
{ double i_51660 = 0.0;
for (; (i_51660 <= 4.0); (i_51660 = (i_51660 + 1.0))) {
{
Value q2_51661 = ({ const Value t102265[] = {Value(((-70.0) + (i_51660 * 35.0)))}; call(G.clk_133, undefined, t102265, uint32_t(1)); }); double c2_51662 = std::cos(num(q2_51661)); double s2_51663 = std::sin(num(q2_51661));
(void)({ const Value t102266 = p_51654; ({ const Value t102267[] = {(equal(px3_51656, Value(55.0)) ? ((i_51660 == 4.0) ? TX(6365) : TX(6363)) : (truthy(i_51660) ? TX(6363) : TX(6365))), Value((truthy(Jmod(i_51660, 2.0)) ? 1.2 : 2.2)), add(px3_51656, Value((c2_51662 * 20.6))), Value(((y_51658 + 5.0) + (s2_51663 * 20.6))), add(px3_51656, Value((c2_51662 * 15.0))), Value(((y_51658 + 5.0) + (s2_51663 * 15.0)))}; invoke(t102266, NM(49), SITE(67145), t102267, uint32_t(6)); }); });
}
} }
(void)({ const Value t102268 = p_51654; ({ const Value t102269[] = {(equal(px3_51656, Value(55.0)) ? TX(5428) : TX(5425)), px3_51656, Value((y_51658 + 15.0)), Value(7.6), TX(6363), made(SHAPE(173), {Value(6.4)})}; invoke(t102268, NM(109), SITE(67146), t102269, uint32_t(6)); }); });
}
}
(void)({ const Value t102270 = p_51654; ({ const Value t102271[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6368), TX(6369), Value(1.4)}; invoke(t102270, NM(113), SITE(67147), t102271, uint32_t(8)); }); });
(void)({ const Value t102272 = p_51654; ({ const Value t102273[] = {TX(6278), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t102272, NM(49), SITE(67148), t102273, uint32_t(6)); }); });
return undefined;
}
// cell 6117
Value w7338(const Call& c) { (void)c; Value self = c.self;    Value p_51796 = c[0]; Value f3_51797 = c[1]; Value c2_51798 = c[2]; 
Value x_51799 = ({ const Value t102663 = self; ({ const Value t102664[] = {f3_51797}; invoke(t102663, NM(114), SITE(67399), t102664, uint32_t(1)); }); }); Value y_51800 = ({ const Value t102665 = self; ({ const Value t102666[] = {f3_51797}; invoke(t102665, NM(271), SITE(67400), t102666, uint32_t(1)); }); });
(void)({ const Value t102667 = p_51796; ({ const Value t102668[] = {listed({Value(((num(x_51799) - 2.6) + 4.0)), Value((num(y_51800) - 22.0)), add(add(x_51799, Value(2.4)), Value(4.0)), Value((num(y_51800) - 24.5)), Value((num(add(x_51799, Value(2.4))) - 4.0)), y_51800, Value(((num(x_51799) - 2.6) - 4.0)), add(y_51800, Value(2.5))})}; invoke(t102667, NM(274), SITE(67401), t102668, uint32_t(1)); }); });
(void)({ const Value t102669 = c2_51798; set(get(p_51796, NM(7), SITE(67402)), NM(27), t102669, SITE(67403)); t102669; });
(void)({ const Value t102670 = get(p_51796, NM(7), SITE(67404)); invoke(t102670, NM(182), SITE(67405), nullptr, uint32_t(0)); });
return undefined;
}
// function 8122
Value w7566(const Call& c) { (void)c;     Value c2_52814 = c[0]; 
return Value(((!truthy(get(c2_52814, NM(754), SITE(69604))) && less(get(c2_52814, NM(158), SITE(69605)), Value(2.6), 1)) && !equal(get(c2_52814, NM(164), SITE(69606)), TX(5375))));
}
// known 8988
Value w7685(const Call& c) { Globals& G = *now_; (void)c;     Value land2_53299 = c[0]; 
if (truthy(get(land2_53299, NM(2809), SITE(70755)))) {
return undefined;
}
(void)({ const bool t106417 = true; set(land2_53299, NM(2809), Value(t106417), SITE(70756)); t106417; });
for (Walk t106418(({ const Value t106420 = global(NM(51), SITE(70757)); ({ const Value t106421[] = {({ const Value t106423 = ({ Value t106422 = G.TOWNS_284; element(t106422, get(land2_53299, NM(50), SITE(70758))); }); truthy(t106423) ? t106423 : Value(object()); })}; invoke(t106420, NM(52), SITE(70759), t106421, uint32_t(1)); }); })); t106418.next();) { const Value t106419 = listOf(t106418.now()); Value id_53300 = element(t106419, 0.0); Value q2_53301 = element(t106419, 1.0);
{
Value R5_53302 = ({ Value t106425; t106425 = ({ const Value t106426 = get(land2_53299, NM(435), SITE(70760)); if (t106426.none()) goto L106424; element(t106426, id_53300); }); L106424: t106425; });
if (!truthy(R5_53302)) {
continue;
}
(void)({ const Value t106428 = R5_53302; Value t106427 = get(t106428, NM(73), SITE(70761)); if (t106427.none()) { t106427 = get(q2_53301, NM(73), SITE(70763)); set(t106428, NM(73), t106427, SITE(70762)); } t106427; });
if (truthy(({ const Value t106429 = get(q2_53301, NM(2810), SITE(70764)); !truthy(t106429) ? t106429 : Value(!truthy(get(R5_53302, NM(451), SITE(70765)))); }))) {
(void)({ const Value t106431 = R5_53302; Value t106430 = get(t106431, NM(2810), SITE(70766)); if (t106430.none()) { t106430 = get(q2_53301, NM(2810), SITE(70768)); set(t106431, NM(2810), t106430, SITE(70767)); } t106430; });
}
}
}
return undefined;
}
// lookOf 9883
Value w7769(const Call& c) { Globals& G = *now_; (void)c;     Value w_53794 = c[0]; Value X_53795 = c[1]; 
Value M7_53796 = ({ const Value t107304 = w_53794; Value t107303 = get(t107304, NM(2821), SITE(71443)); if (!truthy(t107303)) { t107303 = construct(global(NM(439), SITE(71445)), nullptr, uint32_t(0)); set(t107304, NM(2821), t107303, SITE(71444)); } t107303; }); Value q2_53797 = ({ const Value t107305 = w_53794; ({ const Value t107306[] = {X_53795}; invoke(t107305, NM(118), SITE(71446), t107306, uint32_t(1)); }); }); Value key7_53798 = get(q2_53797, NM(129), SITE(71447));
Value e_53799 = ({ const Value t107307 = M7_53796; ({ const Value t107308[] = {key7_53798}; invoke(t107307, NM(197), SITE(71448), t107308, uint32_t(1)); }); });
if (!truthy(e_53799)) {
{
Value a2_53800 = get(({ const Value t107309 = w_53794; ({ const Value t107310[] = {Value((num(get(q2_53797, NM(129), SITE(71449))) - 5.0))}; invoke(t107309, NM(118), SITE(71450), t107310, uint32_t(1)); }); }), NM(121), SITE(71451)); Value b_53801 = get(({ const Value t107311 = w_53794; ({ const Value t107312[] = {add(get(q2_53797, NM(76), SITE(71452)), Value(5.0))}; invoke(t107311, NM(118), SITE(71453), t107312, uint32_t(1)); }); }), NM(121), SITE(71454));
(void)({ const Value t107313 = M7_53796; ({ const Value t107314[] = {key7_53798, (e_53799 = made(SHAPE(1376), {get(get(q2_53797, NM(121), SITE(71455)), NM(122), SITE(71456)), ({ Value t107315 = get(q2_53797, NM(129), SITE(71457)); add(t107315, Value((truthy(get(a2_53800, NM(122), SITE(71458))) ? 0.0 : G.OPEN_375))); }), Value(({ Value t107316 = get(q2_53797, NM(76), SITE(71459)); (num(t107316) - (truthy(get(b_53801, NM(122), SITE(71460))) ? 0.0 : G.OPEN_375)); })), get(q2_53797, NM(129), SITE(71461)), get(q2_53797, NM(76), SITE(71462)), Value((num(({ Value t107317 = get(q2_53797, NM(129), SITE(71463)); add(t107317, get(q2_53797, NM(76), SITE(71464))); })) / 2.0)), get(q2_53797, NM(121), SITE(71465)), get(get(q2_53797, NM(121), SITE(71466)), NM(1207), SITE(71467)), Value(!!truthy(get(a2_53800, NM(122), SITE(71468)))), Value(!!truthy(get(b_53801, NM(122), SITE(71469))))}))}; invoke(t107313, NM(200), SITE(71470), t107314, uint32_t(2)); }); });
if (less(get(M7_53796, NM(198), SITE(71471)), Value(60.0), 1)) {
(void)({ const Value t107318 = M7_53796; ({ const Value t107319[] = {get(({ const Value t107321 = ({ const Value t107320 = M7_53796; invoke(t107320, NM(479), SITE(71472), nullptr, uint32_t(0)); }); invoke(t107321, NM(535), SITE(71473), nullptr, uint32_t(0)); }), NM(536), SITE(71474))}; invoke(t107318, NM(537), SITE(71475), t107319, uint32_t(1)); }); });
}
}
}
return ((less(X_53795, get(e_53799, NM(126), SITE(71476)), 1) && less(X_53795, get(e_53799, NM(127), SITE(71477)), 0)) ? e_53799 : null);
}
// say 10396
Value w7799(const Call& c) { (void)c;     Value l_53909 = c[0]; 
return Value(function(w7800, "", 1, {l_53909}, 2));
}
// beginPath 11667
Value w7837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_493 = (G.held_494 = false));
(void)(G.x0_481 = (G.y0_482 = Value(1000000000.0)));
(void)(G.x1_483 = (G.y1_484 = Value((-1000000000.0))));
(void)({ const Value t107672 = get(G.P2_478, NM(180), SITE(71704)); ({ const Value t107673[] = {self}; invoke(t107672, NM(237), SITE(71705), t107673, uint32_t(1)); }); });
return undefined;
}
// function 12368
Value w7898(const Call& c) { (void)c;   const Value c2_54259 = c.fn->held_()[0]; const Value X_54260 = c.fn->held_()[1]; const Value Y_54261 = c.fn->held_()[2]; const Value x_54254 = c.fn->held_()[3]; const Value m3_54256 = c.fn->held_()[4]; const Value dir_54258 = c.fn->held_()[5]; const Value y_54255 = c.fn->held_()[6];  const Value t108046 = listOf(c[0]); Value a2_54275 = element(t108046, 0.0); Value b_54276 = element(t108046, 1.0); Value i_54277 = c[1]; 
return ({ const Value t108047 = c2_54259; const Value t108048 = element(t108047, (truthy(i_54277) ? TX(116) : TX(117))); ({ const Value t108049[] = {f7893(a2_54275, x_54254, m3_54256, dir_54258), Value(f7894(b_54276, y_54255, m3_54256))}; call(t108048, t108047, t108049, uint32_t(2)); }); });
}
// stationhall 13693
Value w8020(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55033 = c[0]; Value i_55034 = c[1]; Value T6_55035 = c[2]; 
Value P15_55036 = f139(K2_55033, T6_55035, made(SHAPE(1392), {Value(1.0)})); double W9_55037 = 92.0; double H6_55038 = 24.0; Value gl_55039 = ({ const Value t109946 = K2_55033; ({ const Value t109947[] = {({ const Value t109948 = K2_55033; ({ const Value t109949[] = {({ const Value t109950 = K2_55033; ({ const Value t109951[] = {({ const Value t109952 = get(K2_55033, NM(192), SITE(73232)); ({ const Value t109953[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t109952, NM(297), SITE(73233), t109953, uint32_t(1)); }); }), get(get(K2_55033, NM(192), SITE(73234)), NM(303), SITE(73235)), Value(0.3)}; invoke(t109950, NM(264), SITE(73236), t109951, uint32_t(3)); }); }), G.WARM4_466, Value((0.35 * num(({ const Value t109954 = get(K2_55033, NM(192), SITE(73237)); ({ const Value t109955[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t109954, NM(132), SITE(73238), t109955, uint32_t(4)); }); }))))}; invoke(t109948, NM(264), SITE(73239), t109949, uint32_t(3)); }); }), Value(0.96)}; invoke(t109946, NM(263), SITE(73240), t109947, uint32_t(2)); }); }); Value q2_55040 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t109956 = P15_55036; ({ const Value t109957[] = {Value((-W9_55037)), Value((-2.0)), Value((2.0 * W9_55037)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t109956, NM(113), SITE(73241), t109957, uint32_t(5)); }); });
{ double e_55042 = 0.0;
for (; (e_55042 < 12.0); (e_55042 = (e_55042 + 1.0))) {
(void)({ const Value t109959 = P15_55036; ({ const Value t109960[] = {listed({listed({Value((((-W9_55037) + 4.0) + (e_55042 * 15.4))), Value(0.0)}), listed({Value((((-W9_55037) + 4.0) + (e_55042 * 15.4))), Value(2.7)}), listed({Value((((-W9_55037) + 4.7) + (e_55042 * 15.4))), Value(4.0)}), listed({Value((((-W9_55037) + 6.4) + (e_55042 * 15.4))), Value(5.0)}), listed({Value((((-W9_55037) + 8.5) + (e_55042 * 15.4))), Value(5.3)}), listed({Value((((-W9_55037) + 10.6) + (e_55042 * 15.4))), Value(5.0)}), listed({Value((((-W9_55037) + 12.3) + (e_55042 * 15.4))), Value(4.0)}), listed({Value((((-W9_55037) + 13.0) + (e_55042 * 15.4))), Value(2.7)}), listed({Value((((-W9_55037) + 13.0) + (e_55042 * 15.4))), Value(0.0)})}), ({ const Value t109961 = K2_55033; ({ const Value t109962[] = {({ const Value t109963 = K2_55033; ({ const Value t109964[] = {({ const Value t109965 = get(K2_55033, NM(192), SITE(73242)); ({ const Value t109966[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t109965, NM(297), SITE(73243), t109966, uint32_t(1)); }); }), G.WARM4_466, Value((0.6 * num(({ const Value t109967 = get(K2_55033, NM(192), SITE(73244)); ({ const Value t109968[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t109967, NM(132), SITE(73245), t109968, uint32_t(4)); }); }))))}; invoke(t109963, NM(264), SITE(73246), t109964, uint32_t(3)); }); })}; invoke(t109961, NM(263), SITE(73247), t109962, uint32_t(1)); }); })}; invoke(t109959, NM(275), SITE(73248), t109960, uint32_t(2)); }); });
} }
for (Walk t109969(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t109969.next();) { const Value t109970 = listOf(t109969.now()); Value v_55043 = element(t109970, 0.0); Value k_55044 = element(t109970, 1.0);
{
Value x_55045 = ({ const Value t109971[] = {K2_55033, v_55043, Value(9.0), add(k_55044, Value((num(get(i_55034, NM(137), SITE(73249))) * 0.01))), Value((less(k_55044, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_472, undefined, t109971, uint32_t(5)); });
{ double e_55046 = 0.0;
for (; (e_55046 < 7.0); (e_55046 = (e_55046 + 1.0))) {
{
Value a2_55047 = add(x_55045, Value(((e_55046 - 3.5) * 25.0)));
if ((std::fabs(num(a2_55047)) > 330.0)) {
continue;
}
bool red_55048 = less(k_55044, Value(0.5), 0);
(void)({ const Value t109973 = P15_55036; ({ const Value t109974[] = {a2_55047, Value(5.6), Value(24.4), Value(3.9), (red_55048 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t109973, NM(113), SITE(73250), t109974, uint32_t(5)); }); });
(void)({ const Value t109975 = P15_55036; ({ const Value t109976[] = {a2_55047, Value(6.2), Value(24.4), Value(0.5), (red_55048 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t109975, NM(113), SITE(73251), t109976, uint32_t(6)); }); });
(void)({ const Value t109977 = P15_55036; ({ const Value t109978[] = {add(a2_55047, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(500), {Value(1.0)})}; invoke(t109977, NM(284), SITE(73252), t109978, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t109979 = P15_55036; ({ const Value t109980[] = {listed({listed({Value((-W9_55037)), Value(9.8)}), listed({Value((-W9_55037)), Value(15.0)}), listed({Value(((-W9_55037) + 3.0)), Value(20.0)}), listed({Value(((-W9_55037) + 8.0)), Value(H6_55038)}), listed({Value((W9_55037 - 8.0)), Value(H6_55038)}), listed({Value((W9_55037 - 3.0)), Value(20.0)}), listed({Value(W9_55037), Value(15.0)}), listed({Value(W9_55037), Value(9.8)})}), gl_55039}; invoke(t109979, NM(275), SITE(73253), t109980, uint32_t(2)); }); });
(void)({ const Value t109981 = P15_55036; ({ const Value t109982[] = {listed({listed({Value(((-W9_55037) + 6.0)), Value(H6_55038)}), listed({Value(((-W9_55037) + 9.0)), Value((H6_55038 + 3.0))}), listed({Value((W9_55037 - 9.0)), Value((H6_55038 + 3.0))}), listed({Value((W9_55037 - 6.0)), Value(H6_55038)})}), ({ const Value t109983 = P15_55036; ({ const Value t109984[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t109983, NM(279), SITE(73254), t109984, uint32_t(1)); }); })}; invoke(t109981, NM(275), SITE(73255), t109982, uint32_t(2)); }); });
Value l_55041 = Value(array());
{ double e_55049 = 0.0;
for (; (e_55049 <= 20.0); (e_55049 = (e_55049 + 1.0))) {
{
double a2_55050 = ((-W9_55037) + ((e_55049 * W9_55037) / 10.0));
(void)({ const Value t109986 = l_55041; ({ const Value t109987[] = {listed({listed({Value(a2_55050), Value(9.8)}), listed({Value(a2_55050), Value(15.4)}), listed({({ const Value t109988[] = {Value(a2_55050), Value(0.0), Value(0.02)}; call(G.mix3_261, undefined, t109988, uint32_t(3)); }), Value(H6_55038)})})}; invoke(t109986, NM(2), SITE(73256), t109987, uint32_t(1)); }); });
}
} }
(void)({ const Value t109989 = l_55041; ({ const Value t109990[] = {listed({listed({Value((-W9_55037)), Value(13.0)}), listed({Value(W9_55037), Value(13.0)})}), listed({listed({Value(((-W9_55037) + 1.6)), Value(17.6)}), listed({Value((W9_55037 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W9_55037) + 5.0)), Value(21.4)}), listed({Value((W9_55037 - 5.0)), Value(21.4)})})}; invoke(t109989, NM(2), SITE(73257), t109990, uint32_t(3)); }); });
(void)({ const Value t109991 = P15_55036; ({ const Value t109992[] = {l_55041, q2_55040, Value(Jmax(1.0, (0.34 * num(get(T6_55035, NM(265), SITE(73258))))))}; invoke(t109991, NM(276), SITE(73259), t109992, uint32_t(3)); }); });
(void)({ const Value t109993 = P15_55036; ({ const Value t109994[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t109995 = K2_55033; ({ const Value t109996[] = {({ const Value t109997 = K2_55033; ({ const Value t109998[] = {({ const Value t109999 = K2_55033; ({ const Value t110000[] = {get(i_55034, NM(139), SITE(73260)), ({ const Value t110001 = get(K2_55033, NM(192), SITE(73261)); ({ const Value t110002[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t110001, NM(297), SITE(73262), t110002, uint32_t(1)); }); })}; invoke(t109999, NM(313), SITE(73263), t110000, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t110003 = get(K2_55033, NM(192), SITE(73264)); ({ const Value t110004[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t110003, NM(132), SITE(73265), t110004, uint32_t(4)); }); }))))}; invoke(t109997, NM(264), SITE(73266), t109998, uint32_t(3)); }); })}; invoke(t109995, NM(263), SITE(73267), t109996, uint32_t(1)); }); })}; invoke(t109993, NM(262), SITE(73268), t109994, uint32_t(4)); }); });
(void)({ const Value t110005 = P15_55036; ({ const Value t110006[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t110007 = (num(get(get(K2_55033, NM(152), SITE(73269)), NM(153), SITE(73270))) / 12.0); (t110007 * G.TAU7_464); })) * 1.4)), Value((28.6 + (std::cos(({ double t110008 = (num(get(get(K2_55033, NM(152), SITE(73271)), NM(153), SITE(73272))) / 12.0); (t110008 * G.TAU7_464); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t110009 = get(get(K2_55033, NM(152), SITE(73273)), NM(153), SITE(73274)); (num(t110009) * G.TAU7_464); })) * 2.1)), Value((28.6 + (std::cos(({ Value t110010 = get(get(K2_55033, NM(152), SITE(73275)), NM(153), SITE(73276)); (num(t110010) * G.TAU7_464); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t110005, NM(276), SITE(73277), t110006, uint32_t(3)); }); });
(void)({ const Value t110011 = P15_55036; ({ const Value t110012[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_466, Value(0.22)}; invoke(t110011, NM(289), SITE(73278), t110012, uint32_t(5)); }); });
return undefined;
}
// below 14183
Value w8094(const Call& c) { (void)c;     Value K2_55314 = c[0]; Value P15_55315 = c[1]; Value q2_55316 = c[2]; 
return ({ const Value t110693 = K2_55314; ({ const Value t110694[] = {({ const Value t110695 = K2_55314; ({ const Value t110696[] = {({ const Value t110697[] = {({ const Value t110698 = q2_55316; ({ const Value t110699[] = {Value(function(w8095, "", 1, {}, 2))}; invoke(t110698, NM(16), SITE(73754), t110699, uint32_t(1)); }); })}; call(P15_55315, undefined, t110697, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.42 * num(get(get(K2_55314, NM(192), SITE(73755)), NM(224), SITE(73756)))))}; invoke(t110695, NM(264), SITE(73757), t110696, uint32_t(3)); }); })}; invoke(t110693, NM(263), SITE(73758), t110694, uint32_t(1)); }); });
}
// snowblower 16163
Value w8253(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56284 = c[0]; Value q2_56285 = c[1]; Value T6_56286 = c[2]; 
const Value t113665 = K2_56284; needObject(t113665); Value c2_56287 = get(t113665, NM(160), SITE(75827)); Value css12_56288 = get(t113665, NM(263), SITE(75828)); Value L5_56289 = get(t113665, NM(192), SITE(75829)); Value a2_56290 = ({ const Value t113666[] = {K2_56284, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t113667 = T6_56286; ({ const Value t113668[] = {Value(1.0)}; invoke(t113667, NM(158), SITE(75830), t113668, uint32_t(1)); }); })) * 2.0))}; call(G.loop_692, undefined, t113666, uint32_t(5)); }); Value X_56291 = ({ Value t113669 = get(q2_56285, NM(78), SITE(75831)); add(t113669, get(a2_56290, NM(7), SITE(75832))); });
(void)({ const Value t113670 = K2_56284; ({ const Value t113671[] = {made(SHAPE(1416), {TX(1944), X_56291, get(a2_56290, NM(145), SITE(75833)), Value(0.7), Value(4.0), TX(6883), get(a2_56290, NM(111), SITE(75834)), Value(less(get(L5_56289, NM(378), SITE(75835)), Value(1.5), 1))}), get(q2_56285, NM(139), SITE(75836)), get(T6_56286, NM(1545), SITE(75837))}; invoke(t113670, NM(1583), SITE(75838), t113671, uint32_t(3)); }); });
const Value t113674 = listOf(({ const Value t113672 = T6_56286; ({ const Value t113673[] = {add(X_56291, Value((num(get(a2_56290, NM(145), SITE(75839))) * 2.4)))}; invoke(t113672, NM(54), SITE(75840), t113673, uint32_t(1)); }); })); Value x_56292 = element(t113674, 0.0); Value y_56293 = element(t113674, 1.0); Value m3_56294 = get(T6_56286, NM(265), SITE(75841));
{ double e_56295 = 0.0;
for (; (e_56295 < 22.0); (e_56295 = (e_56295 + 1.0))) {
{
Value u_56296 = ({ Value t113676 = get(K2_56284, NM(154), SITE(75842)); f61(t113676, 0.9, e_56295, Value(22.0), undefined); });
(void)({ Value t113680 = add(x_56292, Value((((num(get(a2_56290, NM(145), SITE(75843))) * num(u_56296)) * 8.0) * num(m3_56294)))); double t113681 = (num(y_56293) - ((1.0 + ({ double t113677 = (num(u_56296) * 10.0); (t113677 * (1.0 - num(u_56296))); })) * num(m3_56294))); double t113682 = ((0.22 + (num(u_56296) * 1.1)) * num(m3_56294)); Value t113683 = ({ const Value t113678 = K2_56284; ({ const Value t113679[] = {get(L5_56289, NM(303), SITE(75844)), G.WHITE5_683, Value(0.6)}; invoke(t113678, NM(264), SITE(75845), t113679, uint32_t(3)); }); }); double t113684 = (0.7 * (1.0 - (num(u_56296) * 0.8))); f69(c2_56287, t113680, Value(t113681), t113682, t113683, Value(t113684), Value(e_56295)); });
}
} }
(void)({ css12_56288; undefined; });
return undefined;
}
// launch 16784
Value w8281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56529 = c[0]; Value i_56530 = c[1]; Value T6_56531 = c[2]; 
Value A3_56532 = ({ const Value t114338[] = {K2_56529, i_56530, T6_56531, Value(6.0), Value(620.0)}; call(G.afloat_719, undefined, t114338, uint32_t(5)); });
if (!truthy(A3_56532)) {
return undefined;
}
Value P15_56533 = ({ Value t114339 = get(A3_56532, NM(571), SITE(76269)); f139(K2_56529, t114339, made(SHAPE(260), {get(A3_56532, NM(145), SITE(76270))})); }); bool f3_56534 = less(({ const Value t114340 = T6_56531; ({ const Value t114341[] = {Value(5.0)}; invoke(t114340, NM(158), SITE(76271), t114341, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t114342[] = {K2_56529, P15_56533, Value((-14.0)), Value(24.0)}; call(G.wake2_718, undefined, t114342, uint32_t(4)); });
if (f3_56534) {
{
(void)({ const Value t114343 = P15_56533; ({ const Value t114344[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t114343, NM(275), SITE(76272), t114344, uint32_t(2)); }); });
(void)({ const Value t114345 = P15_56533; ({ const Value t114346[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t114345, NM(113), SITE(76273), t114346, uint32_t(5)); }); });
(void)({ const Value t114347 = P15_56533; ({ const Value t114348[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t114347, NM(113), SITE(76274), t114348, uint32_t(5)); }); });
(void)({ const Value t114349 = P15_56533; ({ const Value t114350[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_56530, NM(137), SITE(76275)), made(SHAPE(500), {Value(1.0)})}; invoke(t114349, NM(284), SITE(76276), t114350, uint32_t(10)); }); });
(void)({ const Value t114351 = P15_56533; ({ const Value t114352[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t114351, NM(113), SITE(76277), t114352, uint32_t(5)); }); });
{ double e_56535 = 0.0;
for (; (e_56535 < 9.0); (e_56535 = (e_56535 + 1.0))) {
if (((less(({ const Value t114354 = T6_56531; ({ const Value t114355[] = {Value(6.0), Value(e_56535)}; invoke(t114354, NM(158), SITE(76278), t114355, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K2_56529, NM(151), SITE(76279)), NM(134), SITE(76280)), Value(0.1), 0)) && less(get(get(K2_56529, NM(192), SITE(76281)), NM(378), SITE(76282)), Value((-4.0)), 1))) {
(void)({ const Value t114356 = P15_56533; ({ const Value t114357[] = {Value(((-11.0) + (e_56535 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t114358 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t114358, Jmod(e_56535, 3.0)); }), Value(false)}; invoke(t114356, NM(113), SITE(76283), t114357, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t114359 = P15_56533; ({ const Value t114360[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t114359, NM(275), SITE(76284), t114360, uint32_t(2)); }); });
(void)({ const Value t114361 = P15_56533; ({ const Value t114362[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t114361, NM(113), SITE(76285), t114362, uint32_t(5)); }); });
(void)({ const Value t114363 = P15_56533; ({ const Value t114364[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t114363, NM(275), SITE(76286), t114364, uint32_t(2)); }); });
(void)({ const Value t114365 = P15_56533; ({ const Value t114366[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_56530, NM(137), SITE(76287)), made(SHAPE(500), {Value(1.0)})}; invoke(t114365, NM(284), SITE(76288), t114366, uint32_t(10)); }); });
(void)({ const Value t114367 = P15_56533; ({ const Value t114368[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P15_56533, NM(269), SITE(76289)), Value(0.8)}; invoke(t114367, NM(276), SITE(76290), t114368, uint32_t(3)); }); });
}
}
(void)({ const Value t114369[] = {K2_56529, P15_56533, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_477, undefined, t114369, uint32_t(5)); });
return undefined;
}
// spires 16832
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56549 = c[0]; Value i_56550 = c[1]; Value T6_56551 = c[2]; 
Value g_56552 = ({ const Value t114420 = K2_56549; ({ const Value t114421[] = {Value(0.3), get(T6_56551, NM(265), SITE(76322))}; invoke(t114420, NM(34), SITE(76323), t114421, uint32_t(2)); }); }); Value P15_56553 = f139(K2_56549, T6_56551, made(SHAPE(932), {g_56552}));
{ double e_56554 = 0.0;
for (; (e_56554 < 30.0); (e_56554 = (e_56554 + 1.0))) {
{
double a2_56555 = ({ double t114425 = ((e_56554 - 15.0) * 21.0); (t114425 + (9.0 * num(({ const Value t114423 = T6_56551; ({ const Value t114424[] = {Value(1.0), Value(e_56554)}; invoke(t114423, NM(158), SITE(76324), t114424, uint32_t(2)); }); })))); }); double h4_56556 = (17.0 + (12.0 * num(({ const Value t114426 = T6_56551; ({ const Value t114427[] = {Value(2.0), Value(e_56554)}; invoke(t114426, NM(158), SITE(76325), t114427, uint32_t(2)); }); })))); double w_56557 = (18.0 + (8.0 * num(({ const Value t114428 = T6_56551; ({ const Value t114429[] = {Value(3.0), Value(e_56554)}; invoke(t114428, NM(158), SITE(76326), t114429, uint32_t(2)); }); })))); Value q2_56558 = ({ const Value t114430 = T6_56551; ({ const Value t114431[] = {Value(4.0), Value(e_56554)}; invoke(t114430, NM(158), SITE(76327), t114431, uint32_t(2)); }); });
(void)({ const Value t114432 = P15_56553; ({ const Value t114433[] = {Value(a2_56555), Value((-3.0)), Value(w_56557), Value(h4_56556), (less(q2_56558, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_56558, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t114432, NM(113), SITE(76328), t114433, uint32_t(5)); }); });
(void)({ const Value t114434 = P15_56553; ({ const Value t114435[] = {listed({listed({Value((a2_56555 - 0.5)), Value((h4_56556 - 3.4))}), listed({Value((a2_56555 + 3.0)), Value((h4_56556 + 3.0))}), listed({Value(((a2_56555 + w_56557) - 3.0)), Value((h4_56556 + 3.0))}), listed({Value(((a2_56555 + w_56557) + 0.5)), Value((h4_56556 - 3.4))})}), ({ const Value t114436 = P15_56553; ({ const Value t114437[] = {(less(q2_56558, Value(0.4), 0) ? G.COPPER2_720 : G.TILE_470)}; invoke(t114436, NM(279), SITE(76329), t114437, uint32_t(1)); }); })}; invoke(t114434, NM(275), SITE(76330), t114435, uint32_t(2)); }); });
(void)({ const Value t114438 = P15_56553; ({ const Value t114439[] = {Value((a2_56555 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t114440 = get(i_56550, NM(137), SITE(76331)); add(t114440, Value(e_56554)); }), made(SHAPE(1389), {Value(0.8)})}; invoke(t114438, NM(284), SITE(76332), t114439, uint32_t(10)); }); });
}
} }
(void)({ const Value t114441 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t114442[] = {Value(function(w8284, "", 1, {P15_56553}, 2))}; invoke(t114441, NM(21), SITE(76333), t114442, uint32_t(1)); }); });
return undefined;
}
// dusk 18684
Value w8439(const Call& c) { (void)c;     Value e_57579 = c[0]; 
return Value(less(get(e_57579, NM(224), SITE(77990)), Value(0.25), 1));
}
// species 19091
Value w8455(const Call& c) { (void)c;     Value r_57595 = c[0]; 
return (less(r_57595, Value(0.5), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : (less(r_57595, Value(0.62), 0) ? listed({TX(1920), Value(13.0), Value(20.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// brassband 19443
Value w8489(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57790 = c[0]; Value q2_57791 = c[1]; Value T6_57792 = c[2]; 
if ((!truthy(({ const Value t117647[] = {K2_57790}; call(G.out_787, undefined, t117647, uint32_t(1)); })) || !truthy(({ const Value t117648[] = {K2_57790}; call(G.warm3_788, undefined, t117648, uint32_t(1)); })))) {
return undefined;
}
Value P15_57793 = f139(K2_57790, T6_57792, undefined);
(void)({ const Value t117649 = P15_57793; ({ const Value t117650[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t117649, NM(113), SITE(78296), t117650, uint32_t(5)); }); });
{ double e_57794 = 0.0;
for (; (e_57794 < 7.0); (e_57794 = (e_57794 + 1.0))) {
{
double a2_57795 = ((-4.2) + (e_57794 * 1.4)); const Value t117654 = listOf(({ const Value t117652 = T6_57792; ({ const Value t117653[] = {add(get(q2_57791, NM(78), SITE(78297)), Value(a2_57795))}; invoke(t117652, NM(54), SITE(78298), t117653, uint32_t(1)); }); })); Value x_57796 = element(t117654, 0.0); Value y_57797 = element(t117654, 1.0);
(void)({ const Value t117655 = K2_57790; ({ const Value t117656[] = {get(P15_57793, NM(160), SITE(78299)), x_57796, Value((num(y_57797) - (0.55 * num(get(T6_57792, NM(265), SITE(78300)))))), get(T6_57792, NM(265), SITE(78301)), ({ Obj* t117657 = object(9); copyInto(t117657, ({ const Value t117658 = K2_57790; ({ const Value t117659[] = {({ Value t117660 = get(q2_57791, NM(141), SITE(78302)); add(t117660, Value(e_57794)); })}; invoke(t117658, NM(379), SITE(78303), t117659, uint32_t(1)); }); })); t117657->put(NM(92), ({ const Value t117661 = T6_57792; ({ const Value t117662[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t117661, NM(182), SITE(78304), t117662, uint32_t(1)); }); })); t117657->put(NM(98), ({ const Value t117663 = T6_57792; ({ const Value t117664[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t117663, NM(182), SITE(78305), t117664, uint32_t(1)); }); })); t117657->put(NM(90), ({ const Value t117665 = T6_57792; ({ const Value t117666[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t117665, NM(182), SITE(78306), t117666, uint32_t(1)); }); })); t117657->put(NM(104), Value(2.0)); t117657->put(NM(105), ({ const Value t117667 = T6_57792; ({ const Value t117668[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t117667, NM(182), SITE(78307), t117668, uint32_t(1)); }); })); t117657->put(NM(58), TX(977)); t117657->put(NM(49), get(T6_57792, NM(269), SITE(78308))); t117657->put(NM(154), ({ Value t117669 = get(K2_57790, NM(154), SITE(78309)); add(t117669, Value(e_57794)); })); Value{t117657}; })}; invoke(t117655, NM(1593), SITE(78310), t117656, uint32_t(5)); }); });
(void)({ const Value t117670 = P15_57793; ({ const Value t117671[] = {Value((a2_57795 + 0.45)), Value(1.95), Value(((e_57794 == 3.0) ? 0.5 : 0.26)), ((e_57794 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t117670, NM(262), SITE(78311), t117671, uint32_t(4)); }); });
}
} }
{ double e_57798 = 0.0;
for (; (e_57798 < 6.0); (e_57798 = (e_57798 + 1.0))) {
(void)({ const Value t117673[] = {P15_57793, Value(((-5.0) + (e_57798 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_791, undefined, t117673, uint32_t(9)); });
} }
return undefined;
}
// function 21406
Value w8596(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_58290 = c.fn->held_()[0]; const Value top3_58291 = c.fn->held_()[1];  Value P15_58292 = c[0]; Value w_58293 = c[1]; Value h4_58294 = c[2]; 
{ double e_58295 = 0.0;
for (; (e_58295 < 9.0); (e_58295 = (e_58295 + 1.0))) {
{
double a2_58296 = (((e_58295 / 8.0) - 0.5) * 1.9); double l_58297 = (num(h4_58294) * (0.72 + (0.24 * num(({ const Value t118781[] = {Value(e_58295), Value(5.0)}; call(G.hash_264, undefined, t118781, uint32_t(2)); }))))); double X_58298 = ((num(w_58293) / 2.0) + ((l_58297 * 0.62) * std::sin(a2_58296))); double Y_58299 = (l_58297 * std::cos((a2_58296 * 0.75))); double k_58300 = (0.7 + (0.4 * num(({ const Value t118782[] = {Value(e_58295), Value(8.0)}; call(G.hash_264, undefined, t118782, uint32_t(2)); }))));
(void)({ const Value t118783 = P15_58292; ({ const Value t118784[] = {glue({TX(264), Value(((num(w_58293) / 2.0) - 2.0)), TX(6958), Value(((((num(w_58293) / 2.0) + X_58298) / 2.0) - 5.0)), TX(1), Value((Y_58299 * 0.6)), TX(235), Value(X_58298), TX(1), Value(Y_58299), TX(265), Value(((((num(w_58293) / 2.0) + X_58298) / 2.0) + 5.0)), TX(1), Value((Y_58299 * 0.5)), TX(235), Value(((num(w_58293) / 2.0) + 2.0)), TX(6959)}), ({ const Value t118785 = q2_58290; ({ const Value t118786[] = {Value(function(w8597, "", 1, {Value(k_58300)}, 2))}; invoke(t118785, NM(16), SITE(78926), t118786, uint32_t(1)); }); })}; invoke(t118783, NM(202), SITE(78927), t118784, uint32_t(2)); }); });
if (truthy(top3_58291)) {
(void)({ const Value t118787 = P15_58292; ({ const Value t118788[] = {({ const Value t118789[] = {Value(X_58298), Value((Y_58299 - 1.0)), Value(4.2)}; call(G.ov_873, undefined, t118789, uint32_t(3)); }), ({ const Value t118790 = top3_58291; ({ const Value t118791[] = {Value(function(w8598, "", 1, {Value(k_58300)}, 2))}; invoke(t118790, NM(16), SITE(78928), t118791, uint32_t(1)); }); })}; invoke(t118787, NM(202), SITE(78929), t118788, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 21481
Value w8608(const Call& c) { Globals& G = *now_; (void)c;     Value __58338 = c[0]; Value e_58339 = c[1]; 
return listed({Value((105.0 * (num(({ const Value t118883[] = {Value(5.0), e_58339}; call(G.hash_264, undefined, t118883, uint32_t(2)); })) - 0.5))), Value(((235.0 + (100.0 * num(({ const Value t118884[] = {Value(5.0), e_58339, Value(2.0)}; call(G.hash_264, undefined, t118884, uint32_t(3)); })))) - 30.0)), Value((52.0 * (num(({ const Value t118885[] = {Value(5.0), e_58339, Value(7.0)}; call(G.hash_264, undefined, t118885, uint32_t(3)); })) - 0.5)))});
}
// draw 22997
Value w8642(const Call& c) { Globals& G = *now_; (void)c;     Value x_58466 = c[0]; Value w_58467 = c[1]; Value h4_58468 = c[2]; Value r_58469 = c[3]; 
(void)({ const Value t119084 = TX(6980); set(x_58466, NM(27), t119084, SITE(79055)); t119084; });
(void)({ const Value t119085 = x_58466; ({ const Value t119086[] = {Value(0.0), Value(0.0), w_58467, h4_58468}; invoke(t119085, NM(46), SITE(79056), t119086, uint32_t(4)); }); });
(void)({ const Value t119087[] = {x_58466, w_58467, h4_58468, r_58469, listed({TX(6981), TX(6982), TX(6983), TX(6984)}), Value(26.0), Value(0.35)}; call(G.cloudy_925, undefined, t119087, uint32_t(7)); });
{ double i_58470 = 0.0;
for (; (i_58470 < 150.0); (i_58470 = (i_58470 + 1.0))) {
{
Value t_58471 = call(r_58469, undefined, nullptr, uint32_t(0)); double X_58472 = (num(w_58467) * num(t_58471)); double Y_58473 = ({ double t119091 = (num(h4_58468) * (0.62 - (0.3 * num(t_58471)))); (t119091 + ({ double t119090 = ({ double t119089 = (num(h4_58468) * 0.3); (t119089 * (num(call(r_58469, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t119090 * num(call(r_58469, undefined, nullptr, uint32_t(0)))); })); }); double R5_58474 = (num(h4_58468) * (0.05 + (0.16 * num(call(r_58469, undefined, nullptr, uint32_t(0)))))); Value g_58475 = ({ const Value t119092 = x_58466; ({ const Value t119093[] = {Value(X_58472), Value(Y_58473), Value(0.0), Value(X_58472), Value(Y_58473), Value(R5_58474)}; invoke(t119092, NM(44), SITE(79057), t119093, uint32_t(6)); }); });
(void)({ const Value t119094 = g_58475; ({ const Value t119095[] = {Value(0.0), TX(6985)}; invoke(t119094, NM(45), SITE(79058), t119095, uint32_t(2)); }); });
(void)({ const Value t119096 = g_58475; ({ const Value t119097[] = {Value(1.0), TX(6986)}; invoke(t119096, NM(45), SITE(79059), t119097, uint32_t(2)); }); });
(void)({ const Value t119098 = g_58475; set(x_58466, NM(27), t119098, SITE(79060)); t119098; });
(void)({ const Value t119099 = x_58466; ({ const Value t119100[] = {Value((X_58472 - R5_58474)), Value((Y_58473 - R5_58474)), Value((2.0 * R5_58474)), Value((2.0 * R5_58474))}; invoke(t119099, NM(46), SITE(79061), t119100, uint32_t(4)); }); });
}
} }
{ double i_58476 = 0.0;
for (; (i_58476 < 520.0); (i_58476 = (i_58476 + 1.0))) {
{
(void)({ const double t119102 = (0.3 + (0.7 * num(call(r_58469, undefined, nullptr, uint32_t(0))))); set(x_58466, NM(30), Value(t119102), SITE(79062)); t119102; });
(void)({ const Value t119104 = ({ Value t119103 = listed({TX(398), TX(6987), TX(6988)}); element(t119103, Jmod(i_58476, 3.0)); }); set(x_58466, NM(27), t119104, SITE(79063)); t119104; });
double s2_58477 = ((Jpow(num(call(r_58469, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t119105 = x_58466; invoke(t119105, NM(180), SITE(79064), nullptr, uint32_t(0)); });
(void)({ const Value t119106 = x_58466; ({ const Value t119107[] = {Value((num(call(r_58469, undefined, nullptr, uint32_t(0))) * num(w_58467))), Value((num(call(r_58469, undefined, nullptr, uint32_t(0))) * num(h4_58468))), Value(s2_58477), Value(0.0), Value(7.0)}; invoke(t119106, NM(196), SITE(79065), t119107, uint32_t(5)); }); });
(void)({ const Value t119108 = x_58466; invoke(t119108, NM(182), SITE(79066), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t119109 = 1.0; set(x_58466, NM(30), Value(t119109), SITE(79067)); t119109; });
return undefined;
}
// function 23069
Value w8649(const Call& c) { (void)c;   const Value g_58524 = c.fn->held_()[0];  const Value t119183 = listOf(c[0]); Value c2_58525 = element(t119183, 0.0); Value p_58526 = element(t119183, 1.0); 
return ({ const Value t119184 = g_58524; ({ const Value t119185[] = {p_58526, c2_58525}; invoke(t119184, NM(45), SITE(79104), t119185, uint32_t(2)); }); });
}
// lineTo 26596
Value w8758(const Call& c) { (void)c;   Box* ox_58867 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58868 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58863 = c.fn->held_()[2]; const Value B13_58865 = c.fn->held_()[3]; const Value P15_58866 = c.fn->held_()[4];  Value x_58886 = c[0]; Value y_58887 = c[1]; 
(void)({ Value t119880 = add(x_58886, ox_58867->v); f8756(t119880, add(y_58887, oy_58868->v), B13_58865, P15_58866); });
(void)({ const Value t119881 = p_58863; ({ const Value t119882[] = {add(x_58886, ox_58867->v), add(y_58887, oy_58868->v)}; invoke(t119881, NM(186), SITE(79481), t119882, uint32_t(2)); }); });
return undefined;
}
// hexOf 28989
Value w8878(const Call& c) { (void)c;     Value h4_59167 = c[0]; 
return ({ const Value t120485 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t120486[] = {Value(function(w8879, "", 1, {h4_59167}, 2))}; invoke(t120485, NM(16), SITE(79829), t120486, uint32_t(1)); }); });
}
// function 29901
Value w8931(const Call& c) { (void)c;   const Value s2_59326 = c.fn->held_()[0];  Value o_59339 = c[0]; 
return ({ const Value t120961 = ({ const Value t120959 = ({ const Value t120958 = ({ const Value t120957 = ({ const Value t120956 = get(o_59339, NM(2901), SITE(80324)); !truthy(t120956) ? t120956 : Value(less(get(o_59339, NM(145), SITE(80325)), Value(0.0), 1)); }); !truthy(t120957) ? t120957 : Value(!truthy(get(o_59339, NM(562), SITE(80326)))); }); !truthy(t120958) ? t120958 : Value(((num(get(o_59339, NM(78), SITE(80327))) - num(s2_59326)) < 260.0)); }); !truthy(t120959) ? t120959 : Value(((num(get(o_59339, NM(78), SITE(80328))) - num(s2_59326)) > (-650.0))); }); !truthy(t120961) ? t120961 : Value((({ Value t120960 = get(o_59339, NM(78), SITE(80329)); less(t120960, add(s2_59326, Value(30.0)), 0); }) || less(get(o_59339, NM(54), SITE(80330)), Value(0.1), 1))); });
}
// function 30136
Value w8955(const Call& c) { (void)c;   Box* x_59473 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_59479 = c[0]; 
return ({ const Value t121356 = ({ const Value t121353 = ({ const Value t121350 = listed({TX(41), TX(65), TX(48), TX(211), TX(209), TX(42), TX(212), TX(61)}); ({ const Value t121351[] = {get(i_59479, NM(57), SITE(80736))}; invoke(t121350, NM(306), SITE(80737), t121351, uint32_t(1)); }); }); !truthy(t121353) ? t121353 : Value(({ Value t121352 = get(i_59479, NM(78), SITE(80738)); less(t121352, add(x_59473->v, Value(330.0)), 0); })); }); !truthy(t121356) ? t121356 : Value(({ Value t121355 = ({ const Value t121354 = get(i_59479, NM(76), SITE(80739)); !t121354.none() ? t121354 : get(i_59479, NM(78), SITE(80740)); }); less(t121355, Value((num(x_59473->v) - 330.0)), 1); })); });
}
// tell 31815
Value w9109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60364 = c[0]; Value how_60365 = c[1]; Value why_60366 = c[2]; Value t123524 = c[3]; if (t123524.undef()) t123524 = Value(0.1); Value wait_60367 = t123524; Value t123525 = c[4]; if (t123525.undef()) t123525 = Value(false); Value beside7_60368 = t123525; 
Value H6_60369 = get(get(self, NM(571), SITE(82938)), NM(1446), SITE(82939));
(void)({ const double t123527 = Jmax(num(({ const Value t123526 = get(o_60364, NM(225), SITE(82940)); truthy(t123526) ? t123526 : Value(0.0); })), 0.9); set(o_60364, NM(225), Value(t123527), SITE(82941)); t123527; });
(void)({ const Value t123528 = get(H6_60369, NM(2121), SITE(82942)); ({ const Value t123529[] = {made(SHAPE(1501), {o_60364, add(wait_60367, Value((0.25 * num(({ const Value t123530 = get(self, NM(571), SITE(82943)); invoke(t123530, NM(1347), SITE(82944), nullptr, uint32_t(0)); }))))), Value(function(w9110, "do", 1, {beside7_60368, H6_60369, how_60365, why_60366, self}, 2))})}; invoke(t123528, NM(2), SITE(82945), t123529, uint32_t(1)); }); });
return undefined;
}
// flee 31859
Value w9117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60389 = c[0]; Value r_60390 = c[1]; Value t_60391 = c[2]; Value why_60392 = c[3]; Value how_60393 = c[4]; 
Value T6_60394 = get(self, NM(571), SITE(83021)); Value S37_60395 = get(self, NM(804), SITE(83022)); bool first4_60396 = ({ Value t123598 = get(o_60389, NM(2912), SITE(83023)); equal(t123598, ({ 0.0; undefined; })); });
if (truthy(get(r_60390, NM(343), SITE(83024)))) {
{
Value q2_60398 = get(r_60390, NM(343), SITE(83025)); Value was_60399 = get(q2_60398, NM(2912), SITE(83026));
(void)({ const Value t123599 = ({ 0.0; undefined; }); set(q2_60398, NM(2166), t123599, SITE(83027)); t123599; });
(void)({ const double t123600 = 0.0; set(q2_60398, NM(2909), Value(t123600), SITE(83028)); t123600; });
(void)({ const Value t123603 = ({ const Value t123601 = S37_60395; ({ const Value t123602[] = {q2_60398, get(r_60390, NM(543), SITE(83029))}; invoke(t123601, NM(2166), SITE(83030), t123602, uint32_t(2)); }); }); set(q2_60398, NM(2912), t123603, SITE(83031)); t123603; });
(void)({ const Value t123604 = get(T6_60394, NM(1010), SITE(83032)); ({ const Value t123605[] = {q2_60398, get(q2_60398, NM(2912), SITE(83033)), Value(1.1), Value(true)}; invoke(t123604, NM(2166), SITE(83034), t123605, uint32_t(4)); }); });
if (truthy(({ const bool t123606 = equal(was_60399, ({ 0.0; undefined; })); t123606 ? Value(t123606) : get(r_60390, NM(111), SITE(83035)); }))) {
{
({ const Value t123607 = get(self, NM(1940), SITE(83036)); const Value t123608 = (truthy(get(r_60390, NM(111), SITE(83037))) ? TX(7109) : TX(7110)); const Value t123609 = element(t123607, t123608); const double t123610 = (num(t123609) + 1.0); put(t123607, t123608, Value(t123610)); t123610; });
(void)({ const Value t123611 = self; ({ const Value t123612[] = {q2_60398, Value(G.LONG2_1136), TX(7108), Value(0.15)}; invoke(t123611, NM(2306), SITE(83038), t123612, uint32_t(4)); }); });
}
}
if (truthy(get(r_60390, NM(111), SITE(83039)))) {
(void)({ const Value t123613 = get(get(r_60390, NM(111), SITE(83040)), NM(742), SITE(83041)); set(q2_60398, NM(2965), t123613, SITE(83042)); t123613; });
}
(void)({ const Value t123614 = add(get(T6_60394, NM(154), SITE(83043)), Value(1.2)); set(q2_60398, NM(2966), t123614, SITE(83044)); t123614; });
(void)({ Value t123616; t123616 = ({ const Value t123617 = self; const Value t123618 = get(t123617, NM(2091), SITE(83045)); if (t123618.none()) goto L123615; ({ const Value t123619[] = {made(SHAPE(1545), {q2_60398, (truthy(get(r_60390, NM(111), SITE(83046))) ? Value(9.0) : t_60391), ({ const Value t123620 = get(r_60390, NM(111), SITE(83047)); truthy(t123620) ? t123620 : made(SHAPE(1546), {get(r_60390, NM(543), SITE(83048)), Value(false)}); }), (truthy(get(r_60390, NM(111), SITE(83049))) ? TX(7109) : TX(7110))})}; call(t123618, t123617, t123619, uint32_t(1)); }); }); L123615: t123616; });
}
}
Value l_60397 = ({ const Value t123621 = S37_60395; ({ const Value t123622[] = {o_60389, get(r_60390, NM(139), SITE(83050))}; invoke(t123621, NM(2166), SITE(83051), t123622, uint32_t(2)); }); });
(void)({ const Value t123623 = ({ 0.0; undefined; }); set(o_60389, NM(2166), t123623, SITE(83052)); t123623; });
(void)({ const double t123624 = 0.0; set(o_60389, NM(2909), Value(t123624), SITE(83053)); t123624; });
(void)({ const Value t123625 = l_60397; set(o_60389, NM(2912), t123625, SITE(83054)); t123625; });
(void)({ const Value t123626 = get(r_60390, NM(742), SITE(83055)); set(o_60389, NM(2965), t123626, SITE(83056)); t123626; });
(void)({ const Value t123627 = (truthy(get(r_60390, NM(1250), SITE(83058))) ? get(r_60390, NM(139), SITE(83057)) : ({ 0.0; undefined; })); set(o_60389, NM(2961), t123627, SITE(83059)); t123627; });
(void)({ const Value t123628 = get(T6_60394, NM(1010), SITE(83060)); ({ const Value t123629[] = {o_60389, l_60397, Value(Jmax(0.7, Jmin(3.0, num(add(t_60391, Value(0.5)))))), Value(true)}; invoke(t123628, NM(2166), SITE(83061), t123629, uint32_t(4)); }); });
if ((((!truthy(get(r_60390, NM(742), SITE(83062))) && (std::fabs((num(l_60397) - Jround(num(l_60397)))) < 0.2)) && less(l_60397, Value((-0.2)), 1)) && less(l_60397, Value((num(({ const Value t123630[] = {get(o_60389, NM(763), SITE(83063)), get(o_60389, NM(145), SITE(83064))}; call(G.lanesOf_280, undefined, t123630, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t123631 = Jround(num(l_60397)); set(o_60389, NM(558), Value(t123631), SITE(83065)); t123631; });
(void)({ const double t123632 = 0.0; set(o_60389, NM(2481), Value(t123632), SITE(83066)); t123632; });
}
}
(void)({ Value t123634; t123634 = ({ const Value t123635 = self; const Value t123636 = get(t123635, NM(2091), SITE(83067)); if (t123636.none()) goto L123633; ({ const Value t123637[] = {made(SHAPE(1545), {o_60389, t_60391, r_60390, why_60392})}; call(t123636, t123635, t123637, uint32_t(1)); }); }); L123633: t123634; });
if (!first4_60396) {
return undefined;
}
({ const Value t123638 = get(self, NM(1940), SITE(83068)); const Value t123639 = why_60392; const Value t123640 = element(t123638, t123639); const double t123641 = (num(t123640) + 1.0); put(t123638, t123639, Value(t123641)); t123641; });
(void)({ const double t123642 = 1.0; set(self, NM(2400), Value(t123642), SITE(83069)); t123642; });
(void)({ const Value t123643 = why_60392; set(self, NM(1250), t123643, SITE(83070)); t123643; });
if (!equal(how_60393, ({ 0.0; undefined; }))) {
(void)({ const Value t123644 = self; ({ const Value t123645[] = {o_60389, how_60393, TX(7108)}; invoke(t123644, NM(2306), SITE(83071), t123645, uint32_t(3)); }); });
}
return undefined;
}
// sane 32941
Value w9201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60854 = c[0]; Value s2_60855 = c[1]; 
Value v_60856 = ({ const Value t125179 = self; ({ const Value t125180[] = {o_60854, ({ const Value t125181 = get(self, NM(111), SITE(84673)); ({ const Value t125182[] = {s2_60855}; invoke(t125181, NM(54), SITE(84674), t125182, uint32_t(1)); }); })}; invoke(t125179, NM(1509), SITE(84675), t125180, uint32_t(2)); }); });
{ double q2_60857 = 1.0;
for (; ({ double t125186 = q2_60857; (t125186 < (6.0 + ({ double t125185 = (({ Value t125184 = v_60856; (num(t125184) * num(v_60856)); }) / 1.6); (t125185 / G.STEP_1154); }))); }); (q2_60857 = (q2_60857 + 1.0))) {
{
Value x_60858 = ({ const Value t125187 = self; ({ const Value t125188[] = {o_60854, ({ const Value t125189 = get(self, NM(111), SITE(84676)); ({ const Value t125190[] = {add(s2_60855, Value(({ double t125192 = ({ Value t125191 = get(o_60854, NM(145), SITE(84677)); (num(t125191) * q2_60857); }); (t125192 * G.STEP_1154); })))}; invoke(t125189, NM(54), SITE(84678), t125190, uint32_t(1)); }); })}; invoke(t125187, NM(1509), SITE(84679), t125188, uint32_t(2)); }); });
if (less(x_60858, v_60856, 0)) {
(void)(v_60856 = Value(({ Value t125195 = v_60856; Jmin(num(t125195), std::sqrt(({ double t125194 = (num(x_60858) * num(x_60858)); (t125194 + ({ double t125193 = (1.6 * (q2_60857 - 1.0)); (t125193 * G.STEP_1154); })); }))); })));
}
}
} }
return v_60856;
}
// lim 34440
Value w9264(const Call& c) { (void)c;     Value x_61344 = c[0]; Value t126930 = c[1]; if (t126930.undef()) t126930 = Value(0.0); Value a2_61345 = t126930; Value t126931 = c[2]; if (t126931.undef()) t126931 = Value(1.0); Value b_61346 = t126931; 
return (less(x_61344, a2_61345, 0) ? a2_61345 : (less(x_61344, b_61346, 1) ? b_61346 : x_61344));
}
// sitguitar 34558
Value w9317(const Call& c) { Globals& G = *now_; (void)c;     Value t_61429 = c[0]; 
return made(SHAPE(1576), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t127064[] = {Value((num(t_61429) * 9.0))}; call(G.sin2_1299, undefined, t127064, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t127065[] = {Value((num(t_61429) * 2.0))}; call(G.sin2_1299, undefined, t127065, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t127066[] = {Value(0.0), ({ const Value t127067[] = {Value((num(t_61429) * 9.0))}; call(G.sin2_1299, undefined, t127067, uint32_t(1)); })}; call(G.max2_1302, undefined, t127066, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t127068[] = {Value((num(t_61429) * 4.5))}; call(G.sin2_1299, undefined, t127068, uint32_t(1)); })))))});
}
// tree 34621
Value w9362(const Call& c) { Globals& G = *now_; (void)c;     Value t_61476 = c[0]; 
return made(SHAPE(1596), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t127141[] = {Value((num(t_61476) * 1.7))}; call(G.sin2_1299, undefined, t127141, uint32_t(1)); }))))});
}
// reach2 38319
Value w9449(const Call& c) { (void)c;     Value q2_61758 = c[0]; 
Value x_61759 = Value(0.0); Value y_61760 = Value(0.0); double low9_61761 = 9.0;
double s2_61762 = std::sin((-num(get(q2_61758, NM(950), SITE(87165))))); double k_61763 = std::cos(num(get(q2_61758, NM(950), SITE(87166))));
for (Walk t127615(({ const Value t127617 = get(q2_61758, NM(203), SITE(87167)); ({ const Value t127618[] = {regex(TX(7134), "g")}; invoke(t127617, NM(2452), SITE(87168), t127618, uint32_t(1)); }); })); t127615.next();) { const Value t127616 = listOf(t127615.now()); Value t_61766 = element(t127616, 1.0); Value n3_61767 = element(t127616, 2.0);
{
Value v_61768 = ({ const Value t127622 = ({ const Value t127621 = ({ const Value t127619 = n3_61767; ({ const Value t127620[] = {regex(TX(7133), "g")}; invoke(t127619, NM(641), SITE(87169), t127620, uint32_t(1)); }); }); truthy(t127621) ? t127621 : Value(array()); }); ({ const Value t127623[] = {global(NM(640), SITE(87170))}; invoke(t127622, NM(16), SITE(87171), t127623, uint32_t(1)); }); });
if (equal(t_61766, TX(2032))) {
(void)(x_61759 = element(v_61768, 0.0));
} else {
if (equal(t_61766, TX(1733))) {
(void)(y_61760 = element(v_61768, 0.0));
} else {
{
(void)(x_61759 = element(v_61768, (num(lengthOf(v_61768, SITE(87172))) - 2.0)));
(void)(y_61760 = element(v_61768, (num(lengthOf(v_61768, SITE(87173))) - 1.0)));
}
}
}
(void)(low9_61761 = ({ double t127625 = low9_61761; Jmin(t127625, ({ double t127624 = (num(x_61759) * s2_61762); (t127624 + (num(y_61760) * k_61763)); })); }));
}
}
double need3_61764 = Jmax(0.0, (num(({ double t127626 = low9_61761; add(Value(t127626), element(get(q2_61758, NM(254), SITE(87174)), 1.0)); })) - 0.05)); double dip2_61765 = Jmin((0.07 * num(get(q2_61758, NM(471), SITE(87175)))), need3_61764);
(void)({ const double t127627 = Jmin(0.45, ((need3_61764 - dip2_61765) / Jmax(0.1, (-low9_61761)))); set(q2_61758, NM(96), Value(t127627), SITE(87176)); t127627; });
return Value(dip2_61765);
}
// knee 38630
Value w9458(const Call& c) { (void)c;     Value r_61801 = c[0]; Value k_61802 = c[1]; Value s2_61803 = c[2]; 
return (less(r_61801, k_61802, 2) ? r_61801 : add(k_61802, Value(((num(r_61801) - num(k_61802)) * num(s2_61803)))));
}
// function 38773
Value w9472(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_61848 = c.fn->held_()[0]; const Value side8_61849 = c.fn->held_()[1];  Value z_61864 = c[0]; 
return ({ const Value t127803 = self; ({ const Value t127804[] = {X_61848, side8_61849, z_61864}; invoke(t127803, NM(529), SITE(87316), t127804, uint32_t(3)); }); });
}
// function 38798
Value w9480(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_61870 = c.fn->held_()[0]; const Value n3_61869 = c.fn->held_()[1]; const double m3_61871 = num(c.fn->held_()[2]);  Value q2_61886 = c[0]; Value i_61887 = c[1]; 
return ({ const Value t127830 = q2_61886; !truthy(t127830) ? t127830 : Value(!truthy(({ const Value t127828 = self; ({ const Value t127829[] = {Value(f9476(i_61887, n3_61869, m3_61871)), side8_61870}; invoke(t127828, NM(410), SITE(87327), t127829, uint32_t(2)); }); }))); });
}
// kerb 38837
Value w9487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61931 = c[0]; Value side8_61932 = c[1]; 
Value w_61933 = get(self, NM(4), SITE(87360)); Value c2_61934 = ({ const Value t127903 = w_61933; ({ const Value t127904[] = {X_61931}; invoke(t127903, NM(118), SITE(87361), t127904, uint32_t(1)); }); });
if (truthy(({ const Value t127908 = ({ const Value t127907 = ({ const Value t127906 = ({ const Value t127905 = get(w_61933, NM(123), SITE(87362)); truthy(t127905) ? t127905 : get(self, NM(351), SITE(87363)); }); truthy(t127906) ? t127906 : Value(!truthy(get(get(c2_61934, NM(121), SITE(87364)), NM(130), SITE(87365)))); }); truthy(t127907) ? t127907 : Value(((num(X_61931) - num(get(c2_61934, NM(129), SITE(87366)))) < 420.0)); }); truthy(t127908) ? t127908 : Value(((num(get(c2_61934, NM(76), SITE(87367))) - num(X_61931)) < 420.0)); }))) {
return Value(false);
}
Value q2_61935 = ({ const Value t127909 = w_61933; ({ const Value t127910[] = {X_61931}; invoke(t127909, NM(147), SITE(87368), t127910, uint32_t(1)); }); });
if (less(get(q2_61935, NM(544), SITE(87369)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t127911(({ const Value t127912 = w_61933; ({ const Value t127913[] = {Value((num(X_61931) - 300.0)), add(X_61931, Value(300.0))}; invoke(t127912, NM(75), SITE(87370), t127913, uint32_t(2)); }); })); t127911.next();) { Value i_61936 = t127911.now();
if (((((equal(get(i_61936, NM(57), SITE(87371)), TX(234)) && (std::fabs((num(get(i_61936, NM(78), SITE(87372))) - num(X_61931))) < 55.0)) || ((equal(get(i_61936, NM(57), SITE(87373)), TX(41)) || equal(get(i_61936, NM(57), SITE(87374)), TX(42))) && ({ double t127914 = std::fabs((num(get(i_61936, NM(78), SITE(87375))) - num(X_61931))); less(Value(t127914), add(get(G.STOP_824, NM(131), SITE(87376)), Value(45.0)), 0); }))) || (((equal(get(i_61936, NM(57), SITE(87377)), TX(65)) || equal(get(i_61936, NM(57), SITE(87378)), TX(48))) && less(X_61931, Value((num(get(i_61936, NM(78), SITE(87379))) - 40.0)), 1)) && less(X_61931, add(get(i_61936, NM(76), SITE(87380)), Value(40.0)), 0))) || (((equal(get(i_61936, NM(57), SITE(87381)), TX(204)) && less(get(i_61936, NM(139), SITE(87382)), Value(62.0), 0)) && less(side8_61932, Value(0.0), 0)) && (std::fabs((num(get(i_61936, NM(78), SITE(87383))) - num(X_61931))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// track 38876
Value w9494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61960 = c[0]; Value z_61961 = c[1]; Value side8_61962 = c[2]; 
Value w_61963 = get(self, NM(4), SITE(87450)); Value q2_61964 = ({ const Value t127996 = w_61963; ({ const Value t127997[] = {X_61960}; invoke(t127996, NM(147), SITE(87451), t127997, uint32_t(1)); }); });
if (truthy(({ const Value t128003 = ({ const Value t128000 = ({ const Value t127998 = self; ({ const Value t127999[] = {X_61960, side8_61962, Value(16.0)}; invoke(t127998, NM(410), SITE(87452), t127999, uint32_t(3)); }); }); truthy(t128000) ? t128000 : Value(less(get(q2_61964, NM(544), SITE(87453)), Value(0.02), 1)); }); truthy(t128003) ? t128003 : ({ const Value t128001 = self; ({ const Value t128002[] = {X_61960, side8_61962}; invoke(t128001, NM(529), SITE(87454), t128002, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t128004(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t128004.next();) { Value d_61967 = t128004.now();
if (truthy(({ const Value t128005 = self; ({ const Value t128006[] = {Value(std::floor(({ Value t128007 = add(X_61960, d_61967); (num(t128007) / G.STEP3_1429); }))), side8_61962}; invoke(t128005, NM(132), SITE(87455), t128006, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t128013 = less(side8_61962, Value(0.0), 0); !t128013 ? Value(t128013) : ({ Value t128009; t128009 = lengthOf(({ const Value t128010 = get(self, NM(79), SITE(87456)); const Value t128011 = get(t128010, NM(1434), SITE(87457)); if (t128011.none()) goto L128008; ({ const Value t128012[] = {Value((num(X_61960) - 20.0)), add(X_61960, Value(20.0))}; call(t128011, t128010, t128012, uint32_t(2)); }); }), SITE(87458)); L128008: t128009; }); }))) {
return Value(false);
}
Value was_61965 = ({ const Value t128014 = w_61963; ({ const Value t128015[] = {X_61960}; invoke(t128014, NM(42), SITE(87459), t128015, uint32_t(1)); }); }); double at18_61966 = 45.0;
if ((std::fabs(({ Value t128018 = ({ const Value t128016 = self; ({ const Value t128017[] = {X_61960, Value(53.0), side8_61962}; invoke(t128016, NM(392), SITE(87460), t128017, uint32_t(3)); }); }); (num(t128018) - num(was_61965)); })) > 1.6)) {
return Value(false);
}
{ double e_61968 = 53.0;
for (; less(Value(e_61968), z_61961, 2); (void)(e_61968 = (e_61968 + 5.0))) {
{
Value h4_61969 = ({ const Value t128020 = self; ({ const Value t128021[] = {X_61960, Value(e_61968), side8_61962}; invoke(t128020, NM(392), SITE(87461), t128021, uint32_t(3)); }); });
if (({ double t128023 = std::fabs((num(h4_61969) - num(was_61965))); (t128023 > ((0.24 * ({ double t128022 = e_61968; (t128022 - at18_61966); })) + 0.3)); })) {
return Value(false);
}
(void)(was_61965 = h4_61969);
(void)(at18_61966 = e_61968);
}
} }
return Value(true);
}
// scare 39411
Value w9572(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs2_62208 = c[0]; 
(void)({ const Value t128622 = secs2_62208; set(self, NM(3038), t128622, SITE(87966)); t128622; });
return undefined;
}
// rows2 39814
Value w9586(const Call& c) { (void)c;     Value x02_62254 = c[0]; Value x12_62255 = c[1]; Value l_62256 = c[2]; 
return ({ const Value t128869 = l_62256; ({ const Value t128870[] = {Value(function(w9587, "", 1, {x02_62254, x12_62255}, 2))}; invoke(t128869, NM(16), SITE(88151), t128870, uint32_t(1)); }); });
}
// function 39944
Value w9598(const Call& c) { (void)c;   const Value B13_62322 = c.fn->held_()[0]; const double t_62339 = num(c.fn->held_()[1]); const double w_62338 = num(c.fn->held_()[2]); const Value P15_62324 = c.fn->held_()[3]; const bool swiss_62342 = truthy(c.fn->held_()[4]); const Value red_62340 = c.fn->held_()[5]; const Value WH_62341 = c.fn->held_()[6];  const Value t129146 = listOf(c[0]); Value x_62344 = element(t129146, 0.0); Value q2_62345 = element(t129146, 1.0); Value n3_62346 = c[1]; 
(void)({ const Value t129147 = B13_62322; ({ const Value t129148[] = {listed({listed({listed({x_62344, Value(0.0)}), listed({x_62344, Value(7.4)})})}), Value(Jmax(1.2, (0.09 * num(get(B13_62322, NM(265), SITE(88280)))))), Value(1.0), listed({Value(206.0), Value(206.0), Value(202.0)})}; invoke(t129147, NM(276), SITE(88281), t129148, uint32_t(4)); }); });

if (swiss_62342) {
{
(void)f9600(0.0, 1.35, 5.9, 7.25, red_62340, B13_62322, x_62344, w_62338, P15_62324, t_62339, n3_62346);
(void)f9600(0.27, 1.08, 6.44, 6.71, WH_62341, B13_62322, x_62344, w_62338, P15_62324, t_62339, n3_62346);
(void)f9600(0.54, 0.81, 6.17, 6.98, WH_62341, B13_62322, x_62344, w_62338, P15_62324, t_62339, n3_62346);
return undefined;
}
}
if (!truthy(q2_62345)) {
{
(void)({ const Value t129149 = listed({listed({Value(92.0), Value(140.0), Value(90.0)}), WH_62341, red_62340}); ({ const Value t129150[] = {Value(function(w9601, "", 2, {B13_62322, x_62344, Value(w_62338), P15_62324, Value(t_62339), n3_62346}, 2))}; invoke(t129149, NM(21), SITE(88282), t129150, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t129151 = q2_62345; ({ const Value t129152[] = {Value(function(w9602, "", 2, {q2_62345, B13_62322, x_62344, Value(w_62338), P15_62324, Value(t_62339), n3_62346}, 2))}; invoke(t129151, NM(21), SITE(88283), t129152, uint32_t(1)); }); });
return undefined;
}
// palm 40285
Value w9623(const Call& c) { (void)c;     Value B13_62507 = c[0]; Value T6_62508 = c[1]; Value x_62509 = c[2]; Value h4_62510 = c[3]; Value t_62511 = c[4]; 
(void)({ const Value t129668 = B13_62507; ({ const Value t129669[] = {listed({listed({Value((num(x_62509) - 0.17)), Value(0.0)}), listed({Value((num(x_62509) - 0.02)), Value((num(h4_62510) * 0.5))}), listed({add(x_62509, Value(0.2)), h4_62510}), listed({add(x_62509, Value(0.36)), h4_62510}), listed({add(x_62509, Value(0.16)), Value((num(h4_62510) * 0.5))}), listed({add(x_62509, Value(0.15)), Value(0.0)})}), ({ const Value t129670 = T6_62508; ({ const Value t129671[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t129670, NM(832), SITE(88506), t129671, uint32_t(1)); }); })}; invoke(t129668, NM(307), SITE(88507), t129669, uint32_t(2)); }); });
{ double e_62512 = 0.0;
for (; (e_62512 < 11.0); (e_62512 = (e_62512 + 1.0))) {
{
double s2_62513 = (truthy(double(i32(e_62512) & i32(1.0))) ? (-1.0) : 1.0); double f3_62514 = (std::floor((e_62512 / 2.0)) / 5.0); double l_62515 = (2.7 - (0.9 * std::fabs((f3_62514 - 0.4)))); double up6_62516 = (1.7 - (2.3 * f3_62514)); double d_62517 = ((1.15 + (0.5 * f3_62514)) + (0.05 * std::sin(({ double t129673 = (num(t_62511) * 1.3); (t129673 + e_62512); })))); Value p_62519 = Value(array());
{ double g_62522 = 0.0;
for (; (g_62522 < 6.0); (g_62522 = (g_62522 + 1.0))) {
(void)({ const Value t129675 = p_62519; ({ const Value t129676[] = {f9624((g_62522 / 5.0), 0.0, x_62509, s2_62513, l_62515, f3_62514, h4_62510, up6_62516, d_62517)}; invoke(t129675, NM(2), SITE(88508), t129676, uint32_t(1)); }); });
} }
{ double g_62523 = 4.0;
for (; (g_62523 > 0.0); (g_62523 = (g_62523 - 1.0))) {
(void)({ const Value t129678 = p_62519; ({ const Value t129679[] = {({ double t129680 = (g_62523 / 5.0); f9624(t129680, ((0.42 * std::sin(((g_62523 / 5.0) * M_PI))) + 0.08), x_62509, s2_62513, l_62515, f3_62514, h4_62510, up6_62516, d_62517); })}; invoke(t129678, NM(2), SITE(88509), t129679, uint32_t(1)); }); });
} }
(void)({ const Value t129681 = B13_62507; ({ const Value t129682[] = {p_62519, ({ const Value t129683 = T6_62508; ({ const Value t129684[] = {(truthy(Jmod(e_62512, 3.0)) ? listed({Value(96.0), Value(128.0), Value(72.0)}) : listed({Value(118.0), Value(146.0), Value(82.0)}))}; invoke(t129683, NM(832), SITE(88510), t129684, uint32_t(1)); }); }), Value(false)}; invoke(t129681, NM(307), SITE(88511), t129682, uint32_t(3)); }); });
}
} }
(void)({ const Value t129685 = B13_62507; ({ const Value t129686[] = {add(x_62509, Value(0.28)), Value((num(h4_62510) - 0.1)), Value(0.2), ({ const Value t129687 = T6_62508; ({ const Value t129688[] = {listed({Value(134.0), Value(106.0), Value(70.0)})}; invoke(t129687, NM(832), SITE(88512), t129688, uint32_t(1)); }); })}; invoke(t129685, NM(262), SITE(88513), t129686, uint32_t(4)); }); });
return undefined;
}
// r 40489
Value w9633(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62531 = c.fn->held_()[0];  Value n3_62541 = c[0]; 
return ({ const Value t129706[] = {({ const Value t129707 = get(i_62531, NM(137), SITE(88531)); truthy(t129707) ? t129707 : Value(1.0); }), n3_62541}; call(G.hash_264, undefined, t129706, uint32_t(2)); });
}
// function 40830
Value w9674(const Call& c) { (void)c;     Value g2_62697 = c[0]; 
return Value(equal(get(g2_62697, NM(558), SITE(88986)), TX(1291)));
}
// ride3 42845
Value w9745(const Call& c) { (void)c;     Value S37_62967 = c[0]; Value kind3_62968 = c[1]; Value car3_62969 = c[2]; Value t131379 = c[3]; if (t131379.undef()) t131379 = Value(object()); Value o_62970 = t131379; 
Value p_62971 = ({ const Value t131380 = S37_62967; ({ const Value t131381[] = {kind3_62968, get(car3_62969, NM(7), SITE(89980)), Value((num(get(car3_62969, NM(139), SITE(89981))) - 0.1)), o_62970}; invoke(t131380, NM(719), SITE(89982), t131381, uint32_t(4)); }); });
(void)({ const Value t131382 = S37_62967; ({ const Value t131383[] = {({ const Value t131384 = Value(function(w9746, "", 0, {car3_62969, S37_62967, p_62971, o_62970}, 0)); call(t131384, undefined, nullptr, uint32_t(0)); })}; invoke(t131382, NM(343), SITE(89983), t131383, uint32_t(1)); }); });
return p_62971;
}
// function 44156
Value w9750(const Call& c) { (void)c;   const Value S37_62974 = c.fn->held_()[0]; const Value o_62973 = c.fn->held_()[1]; const Value from3_62977 = c.fn->held_()[2];  Value __62983 = c[0]; Value i_62984 = c[1]; 
Value a2_62985 = ({ const Value t131491 = S37_62974; ({ const Value t131492[] = {({ const Value t131493 = S37_62974; ({ const Value t131494[] = {({ const Value t131495 = get(o_62973, NM(731), SITE(90063)); truthy(t131495) ? t131495 : listed({TX(1023), TX(1246), TX(1303), TX(1072), TX(40), TX(1022), TX(1069)}); })}; invoke(t131493, NM(1090), SITE(90064), t131494, uint32_t(1)); }); }), from3_62977}; invoke(t131491, NM(1091), SITE(90065), t131492, uint32_t(2)); }); });
(void)({ const Value t131496 = a2_62985; const Value t131498 = get(t131496, NM(7), SITE(90066)); const double t131499 = (num(t131498) - ((num(get(a2_62985, NM(145), SITE(90067))) * num(i_62984)) * 0.9)); set(t131496, NM(7), Value(t131499), SITE(90068)); t131499; });
return a2_62985;
}
// ends 44220
Value w9761(const Call& c) { (void)c;     Value S37_63000 = c[0]; Value g_63001 = c[1]; 
return listed({Value(({ double t131529 = ({ Value t131528 = get(g_63001, NM(78), SITE(90094)); (num(t131528) - num(get(get(S37_63000, NM(1098), SITE(90095)), NM(78), SITE(90096)))); }); (t131529 - (num(get(g_63001, NM(59), SITE(90097))) / 2.0)); })), Value(({ double t131531 = ({ Value t131530 = get(g_63001, NM(78), SITE(90098)); (num(t131530) - num(get(get(S37_63000, NM(1098), SITE(90099)), NM(78), SITE(90100)))); }); (t131531 + (num(get(g_63001, NM(59), SITE(90101))) / 2.0)); })), Value((30.0 - num(get(g_63001, NM(742), SITE(90102)))))});
}
// go 47320
static Sleeper g9877(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_63341 = c[0]; Value z_63342 = c[1]; Value t133667 = c[2]; if (t133667.undef()) t133667 = Value(object()); Value o_63343 = t133667; 
if (({ Value t133668 = z_63342; equal(t133668, ({ 0.0; undefined; })); })) {
{
(void)(z_63342 = get(self, NM(139), SITE(91624)));
if (truthy(({ const Value t133670 = get(self, NM(419), SITE(91625)); !truthy(t133670) ? t133670 : Value(({ Value t133669 = get(o_63343, NM(419), SITE(91626)); equal(t133669, ({ 0.0; undefined; })); })); }))) {
(void)(o_63343 = ({ Obj* t133671 = object(2); copyInto(t133671, o_63343); t133671->put(NM(419), Value(true)); Value{t133671}; }));
}
}
}
double v_63344 = ({ Value t133675 = ({ const Value t133673 = get(o_63343, NM(1072), SITE(91627)); truthy(t133673) ? t133673 : (truthy(get(o_63343, NM(362), SITE(91629))) ? Value(3.6) : ({ const Value t133672 = get(self, NM(1116), SITE(91628)); truthy(t133672) ? t133672 : Value(1.25); })); }); (num(t133675) * (truthy(({ const Value t133674 = get(self, NM(164), SITE(91630)); !truthy(t133674) ? t133674 : Value(less(get(self, NM(164), SITE(91631)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_63343, NM(710), SITE(91632)))) {
(void)({ const bool t133676 = true; set(self, NM(710), Value(t133676), SITE(91633)); t133676; });
}
Value mine6_63345 = ({ const Value t133677 = Value(object()); set(self, NM(2918), t133677, SITE(91634)); t133677; });
(void)({ const Value t133678 = listed({x_63341, z_63342}); set(self, NM(573), t133678, SITE(91635)); t133678; });
Value L5_63346 = get(get(self, NM(804), SITE(91636)), NM(1044), SITE(91637));
if (((({ Value t133679 = get(self, NM(111), SITE(91638)); equal(t133679, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(419), SITE(91639)))) && !truthy(get(self, NM(1105), SITE(91640))))) {
{
if ((({ Value t133680 = get(self, NM(7), SITE(91641)); less(t133680, Value((num(element(get(L5_63346, NM(348), SITE(91642)), 0.0)) - 0.5)), 0); }) || ({ Value t133681 = get(self, NM(7), SITE(91643)); less(t133681, add(element(get(L5_63346, NM(348), SITE(91644)), 1.0), Value(0.5)), 1); }))) {
{ double n3_63349 = 0.0;
for (; truthy(({ const bool t133687 = (n3_63349 < 12.0); !t133687 ? Value(t133687) : ({ const Value t133686 = ({ const Value t133683 = get(get(self, NM(804), SITE(91645)), NM(204), SITE(91646)); ({ const Value t133684[] = {Value(function(w9878, "", 1, {self}, 2))}; invoke(t133683, NM(56), SITE(91647), t133684, uint32_t(1)); }); }); truthy(t133686) ? t133686 : ({ const Value t133685[] = {L5_63346, self, get(self, NM(7), SITE(91648)), get(self, NM(139), SITE(91649)), made(SHAPE(1641), {Value(false)})}; call(G.touch_7151, undefined, t133685, uint32_t(5)); }); }); })); (n3_63349 = (n3_63349 + 1.0))) {
(void)({ const Value t133688 = self; const Value t133690 = get(t133688, NM(7), SITE(91650)); const Value t133691 = add(t133690, Value(((({ Value t133692 = get(self, NM(7), SITE(91651)); less(t133692, element(get(L5_63346, NM(348), SITE(91652)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t133688, NM(7), t133691, SITE(91653)); t133691; });
} }
}
}
}
Value W9_63347 = ({ const Value t133693 = L5_63346; ({ const Value t133694[] = {get(self, NM(7), SITE(91654)), get(self, NM(139), SITE(91655)), x_63341, z_63342, self, get(o_63343, NM(419), SITE(91656))}; invoke(t133693, NM(111), SITE(91657), t133694, uint32_t(6)); }); }); double last4_63348 = (num(lengthOf(W9_63347, SITE(91658))) - 1.0);
{ double n3_63351 = 0.0;
for (; (n3_63351 <= last4_63348); (n3_63351 = (n3_63351 + 1.0))) {
{
const Value t133696 = listOf(element(W9_63347, n3_63351)); Value X_63352 = element(t133696, 0.0); Value Y_63353 = element(t133696, 1.0); Value into2_63354 = element(t133696, 2.0); bool seen2_63355 = false; Value best2_63356 = Value(1000000000.0); Value slow5_63357 = Value(0.0); double free4_63358 = 0.0; double tries_63359 = 0.0;
if (truthy(({ const bool t133698 = ({ bool t133697 = !!truthy(into2_63354); !(t133697 == !!truthy(get(self, NM(419), SITE(91659)))); }); !t133698 ? Value(t133698) : get(get(self, NM(1044), SITE(91660)), NM(1088), SITE(91661)); }))) {
{
(void)(co_await Each{({ const Value t133699 = self; ({ const Value t133700[] = {Value(!!truthy(into2_63354))}; invoke(t133699, NM(1986), SITE(91662), t133700, uint32_t(1)); }); })});
if (!equal(get(self, NM(2918), SITE(91663)), mine6_63345)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2918), SITE(91664)), mine6_63345)) {
co_return undefined;
}
double dx_63360 = ({ Value t133702 = X_63352; (num(t133702) - num(get(self, NM(7), SITE(91665)))); }); double dz_63361 = ({ Value t133703 = Y_63353; (num(t133703) - num(get(self, NM(139), SITE(91666)))); }); Value d_63362 = ({ const Value t133704[] = {Value(dx_63360), Value(dz_63361)}; call(G.hypot5_1647, undefined, t133704, uint32_t(2)); });
if ((((((((n3_63351 == last4_63348) && !truthy(into2_63354)) && !truthy(get(self, NM(419), SITE(91667)))) && !seen2_63355) && less(d_63362, Value(1.6), 0)) && !truthy(get(o_63343, NM(3053), SITE(91668)))) && !equal(get(self, NM(57), SITE(91669)), TX(986)))) {
{
(void)(seen2_63355 = true);
(void)({ const Value t133705 = ({ Value t133707 = X_63352; f1788(L5_63346, self, t133707, Y_63353, undefined); }); const Value t133706 = listOf(t133705); X_63352 = element(t133706, 0.0); Y_63353 = element(t133706, 1.0); t133705; });
continue;
}
}
if (less(d_63362, Value((((((n3_63351 < last4_63348) && !truthy(into2_63354)) && !truthy(get(self, NM(419), SITE(91670)))) && !truthy(element(element(W9_63347, (n3_63351 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t133708 = !!truthy(into2_63354); set(self, NM(419), Value(t133708), SITE(91671)); t133708; });
break;
}
}
Value dt_63363 = (co_await Rest{undefined}); Value q2_63364 = ({ const Value t133709[] = {d_63362, Value((v_63344 * num(dt_63363)))}; call(G.min8_1644, undefined, t133709, uint32_t(2)); });
if (less(get(self, NM(2877), SITE(91672)), Value(0.0), 1)) {
{
(void)({ const Value t133710 = self; const Value t133712 = get(t133710, NM(2877), SITE(91673)); const double t133713 = (num(t133712) - num(dt_63363)); set(t133710, NM(2877), Value(t133713), SITE(91674)); t133713; });
continue;
}
}
Value ux_63365 = Value((dx_63360 / num(d_63362))); Value uz_63366 = Value((dz_63361 / num(d_63362)));
if ((!truthy(get(self, NM(419), SITE(91675))) && !truthy(into2_63354))) {
{
if (less(d_63362, Value((num(best2_63356) - 0.25)), 0)) {
{
(void)(best2_63356 = d_63362);
(void)(slow5_63357 = Value(0.0));
}
} else {
(void)(slow5_63357 = add(slow5_63357, dt_63363));
}
if (less(slow5_63357, Value(11.0), 1)) {
{
(void)(free4_63358 = 1.6);
(void)(slow5_63357 = Value(0.0));
(tries_63359 = (tries_63359 + 1.0));
}
}
(void)(free4_63358 = ({ double t133714 = free4_63358; (t133714 - (num(dt_63363) * v_63344)); }));
Value to2_63367 = (truthy(get(L5_63346, NM(447), SITE(91676))) ? listed({ux_63365, uz_63366}) : ((free4_63358 > 0.0) ? ({ const Value t133717 = ({ const bool t133716 = (tries_63359 < 3.0); !t133716 ? Value(t133716) : ({ const Value t133715[] = {L5_63346, self, X_63352, Y_63353, made(SHAPE(69), {Value(v_63344)}), made(SHAPE(1642), {Value(true)})}; call(G.ahead_7153, undefined, t133715, uint32_t(6)); }); }); truthy(t133717) ? t133717 : listed({ux_63365, uz_63366}); }) : ({ const Value t133718[] = {L5_63346, self, X_63352, Y_63353, made(SHAPE(69), {Value(v_63344)}), made(SHAPE(1643), {Value((less(slow5_63357, Value(9.0), 1) ? 0.3 : (less(slow5_63357, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_7153, undefined, t133718, uint32_t(6)); })));
if (!truthy(to2_63367)) {
{
(void)({ const Value t133719 = self; invoke(t133719, NM(562), SITE(91677), nullptr, uint32_t(0)); });
(void)({ const Value t133720 = null; set(self, NM(1152), t133720, SITE(91678)); t133720; });
continue;
}
}
(void)({ const Value t133721 = to2_63367; const Value t133722 = listOf(t133721); ux_63365 = element(t133722, 0.0); uz_63366 = element(t133722, 1.0); t133721; });
Value nx_63368 = ({ Value t133724 = get(self, NM(7), SITE(91679)); add(t133724, Value(({ Value t133723 = ux_63365; (num(t133723) * num(add(q2_63364, Value(0.15)))); }))); }); Value nz_63369 = ({ Value t133726 = get(self, NM(139), SITE(91680)); add(t133726, Value(({ Value t133725 = uz_63366; (num(t133725) * num(add(q2_63364, Value(0.15)))); }))); }); Value g_63370 = ({ const Value t133736 = ({ const Value t133727 = L5_63346; ({ const Value t133728[] = {nx_63368, nz_63369, get(self, NM(7), SITE(91681)), get(self, NM(139), SITE(91682))}; invoke(t133727, NM(1109), SITE(91683), t133728, uint32_t(4)); }); }); truthy(t133736) ? t133736 : ({ const bool t133735 = (!truthy(({ const Value t133729 = L5_63346; ({ const Value t133730[] = {x_63341, z_63342}; invoke(t133729, NM(1150), SITE(91684), t133730, uint32_t(2)); }); })) && !truthy(({ const Value t133731 = L5_63346; ({ const Value t133732[] = {get(self, NM(7), SITE(91685)), get(self, NM(139), SITE(91686))}; invoke(t133731, NM(1150), SITE(91687), t133732, uint32_t(2)); }); }))); !t133735 ? Value(t133735) : ({ const Value t133733 = L5_63346; ({ const Value t133734[] = {nx_63368, nz_63369}; invoke(t133733, NM(1150), SITE(91688), t133734, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t133742 = g_63370; !truthy(t133742) ? t133742 : Value(({ Value t133741 = ({ const Value t133738 = add(({ const Value t133737 = get(self, NM(1554), SITE(91689)); truthy(t133737) ? t133737 : Value(0.0); }), dt_63363); set(self, NM(1554), t133738, SITE(91690)); t133738; }); less(t133741, Value((truthy(({ const Value t133740 = get(g_63370, NM(59), SITE(91691)); !truthy(t133740) ? t133740 : ({ const Value t133739 = get(g_63370, NM(1097), SITE(91692)); truthy(t133739) ? t133739 : Value(less(get(g_63370, NM(153), SITE(91693)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t133743 = self; invoke(t133743, NM(562), SITE(91694), nullptr, uint32_t(0)); });
(void)(slow5_63357 = Value(0.0));
if (truthy(({ const bool t133748 = less(get(g_63370, NM(188), SITE(91695)), Value(0.1), 1); t133748 ? Value(t133748) : ({ const Value t133747 = ({ const Value t133745 = get(g_63370, NM(59), SITE(91696)); !truthy(t133745) ? t133745 : ({ const Value t133744 = get(g_63370, NM(1097), SITE(91697)); truthy(t133744) ? t133744 : Value(less(get(g_63370, NM(153), SITE(91698)), Value(0.0), 0)); }); }); !truthy(t133747) ? t133747 : Value(less(({ const Value t133746 = get(self, NM(1737), SITE(91699)); truthy(t133746) ? t133746 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t133750 = add(({ const Value t133749 = get(self, NM(1737), SITE(91700)); truthy(t133749) ? t133749 : Value(0.0); }), Value(1.0)); set(self, NM(1737), t133750, SITE(91701)); t133750; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t133751 = self; ({ const Value t133752[] = {x_63341, z_63342, o_63343}; invoke(t133751, NM(1089), SITE(91702), t133752, uint32_t(3)); }); })});
(void)({ const double t133753 = 0.0; set(self, NM(1737), Value(t133753), SITE(91703)); t133753; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t133757 = ({ const Value t133754[] = {Value(0.0), Value(({ Value t133756 = ({ const Value t133755 = get(self, NM(1554), SITE(91704)); truthy(t133755) ? t133755 : Value(0.0); }); (num(t133756) - (num(dt_63363) * 0.5)); }))}; call(G.max8_1645, undefined, t133754, uint32_t(2)); }); set(self, NM(1554), t133757, SITE(91705)); t133757; });
(void)({ const Value t133758 = self; const Value t133760 = get(t133758, NM(7), SITE(91706)); const Value t133761 = add(t133760, Value((num(ux_63365) * num(q2_63364)))); set(t133758, NM(7), t133761, SITE(91707)); t133761; });
(void)({ const Value t133762 = self; const Value t133764 = get(t133762, NM(139), SITE(91708)); const Value t133765 = add(t133764, Value((num(uz_63366) * num(q2_63364)))); set(t133762, NM(139), t133765, SITE(91709)); t133765; });
if ((less(({ const Value t133766[] = {ux_63365}; call(G.abs7_1646, undefined, t133766, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t133767[] = {Value(dx_63360)}; call(G.abs7_1646, undefined, t133767, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t133768 = (less(ux_63365, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(145), Value(t133768), SITE(91710)); t133768; });
}
(void)({ const Value t133769 = listed({Value((num(ux_63365) * v_63344)), Value((num(uz_63366) * v_63344))}); set(self, NM(1152), t133769, SITE(91711)); t133769; });
(void)({ const Value t133770 = self; ({ const Value t133771[] = {q2_63364, Value(v_63344)}; invoke(t133770, NM(1833), SITE(91712), t133771, uint32_t(2)); }); });
if (truthy(({ Value t133773; t133773 = ({ const Value t133774 = o_63343; const Value t133775 = get(t133774, NM(1112), SITE(91713)); if (t133775.none()) goto L133772; call(t133775, t133774, nullptr, uint32_t(0)); }); L133772: t133773; }))) {
{
(void)({ const Value t133776 = self; invoke(t133776, NM(562), SITE(91714), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t133777 = self; invoke(t133777, NM(562), SITE(91715), nullptr, uint32_t(0)); });
(void)({ const bool t133778 = false; set(self, NM(710), Value(t133778), SITE(91716)); t133778; });
co_return undefined;
}
Value w9877(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9877(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48164
Value w9987(const Call& c) { (void)c;   const Value L5_63684 = c.fn->held_()[0];  Value q2_63697 = c[0]; 
return Value(({ Value t134957 = element(get(q2_63697, NM(203), SITE(92817)), 0.0); equal(t134957, element(get(element(L5_63684, 0.0), NM(203), SITE(92818)), 0.0)); }));
}
// function 48337
Value w10022(const Call& c) { (void)c;     Value a2_63844 = c[0]; 
return ({ const Value t135267 = ({ const Value t135266 = get(a2_63844, NM(1146), SITE(93092)); !truthy(t135266) ? t135266 : Value(!truthy(get(a2_63844, NM(1097), SITE(93093)))); }); !truthy(t135267) ? t135267 : Value(less(get(a2_63844, NM(139), SITE(93094)), Value(24.95), 1)); });
}
// hat 48621
Value w10076(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64143 = c[0]; Value a2_64144 = c[1]; Value x_64145 = c[2]; Value y_64146 = c[3]; Value m3_64147 = c[4]; Value t_64148 = c[5]; Value line10_64149 = c[6]; 
Value P15_64150 = ({ const Value t135684[] = {K2_64143, a2_64144, x_64145, y_64146, m3_64147, line10_64149}; call(G.pen2_1668, undefined, t135684, uint32_t(6)); });
(void)({ const Value t135685 = P15_64150; ({ const Value t135686[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t135687[] = {({ const Value t135688 = get(a2_64144, NM(171), SITE(93331)); truthy(t135688) ? t135688 : TX(724); })}; call(t_64148, undefined, t135687, uint32_t(1)); })}; invoke(t135685, NM(307), SITE(93332), t135686, uint32_t(2)); }); });
return undefined;
}
// step 48911
Value w10115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_64442 = c[0]; 
double dt_64443 = (({ Value t136148 = get(self, NM(154), SITE(93581)); equal(t136148, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t136147 = get(st6_64442, NM(154), SITE(93579)); (num(t136147) - num(get(self, NM(154), SITE(93580)))); })); bool jump_64444 = (((({ Value t136149 = get(self, NM(154), SITE(93582)); equal(t136149, ({ 0.0; undefined; })); }) || (dt_64443 < 0.0)) || (dt_64443 > 2.0)) || ({ double t136152 = std::fabs(({ double t136151 = ({ Value t136150 = get(st6_64442, NM(78), SITE(93583)); (num(t136150) - num(get(self, NM(78), SITE(93584)))); }); (t136151 - (num(get(st6_64442, NM(188), SITE(93585))) * dt_64443)); })); (t136152 > (60.0 + std::fabs(num(get(st6_64442, NM(188), SITE(93586)))))); }));
(void)({ const Value t136153 = get(st6_64442, NM(154), SITE(93587)); set(self, NM(154), t136153, SITE(93588)); t136153; });
(void)({ const Value t136154 = get(st6_64442, NM(78), SITE(93589)); set(self, NM(78), t136154, SITE(93590)); t136154; });
if (jump_64444) {
{
(void)({ const double t136155 = 0.0; set(get(self, NM(204), SITE(93591)), NM(55), Value(t136155), SITE(93592)); t136155; });
(void)({ const double t136157 = Jmod(std::fabs(({ double t136156 = (Jround(num(get(st6_64442, NM(78), SITE(93593)))) * 13.0); (t136156 + Jround(num(get(st6_64442, NM(154), SITE(93594))))); })), 1000000.0); set(self, NM(146), Value(t136157), SITE(93595)); t136157; });
(void)({ const double t136159 = (4.0 * num(({ const Value t136158 = self; invoke(t136158, NM(1347), SITE(93596), nullptr, uint32_t(0)); }))); set(self, NM(1030), Value(t136159), SITE(93597)); t136159; });
if (less(({ const Value t136160 = self; invoke(t136160, NM(1347), SITE(93598), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t136161 = self; ({ const Value t136162[] = {st6_64442, Value(true)}; invoke(t136161, NM(3041), SITE(93599), t136162, uint32_t(2)); }); });
}
}
}
(void)({ const Value t136163 = self; const Value t136165 = get(t136163, NM(1030), SITE(93600)); const double t136166 = (num(t136165) - num(({ const Value t136167[] = {Value(dt_64443), Value(0.0), Value(2.0)}; call(G.clamp4_260, undefined, t136167, uint32_t(3)); }))); set(t136163, NM(1030), Value(t136166), SITE(93601)); t136166; });
if (less(get(self, NM(1030), SITE(93602)), Value(0.0), 0)) {
{
(void)({ const Value t136170 = ({ const Value t136168[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t136169 = self; invoke(t136169, NM(1347), SITE(93603), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_261, undefined, t136168, uint32_t(3)); }); set(self, NM(1030), t136170, SITE(93604)); t136170; });
(void)({ const Value t136171 = self; ({ const Value t136172[] = {st6_64442, Value(false)}; invoke(t136171, NM(3041), SITE(93605), t136172, uint32_t(2)); }); });
}
}
{ double i_64445 = (num(lengthOf(get(self, NM(204), SITE(93606)), SITE(93607))) - 1.0);
for (; (i_64445 >= 0.0); (i_64445 = (i_64445 - 1.0))) {
{
Value g_64446 = ({ Value t136174 = get(self, NM(204), SITE(93608)); element(t136174, i_64445); });
(void)({ const Value t136175 = g_64446; const Value t136177 = get(t136175, NM(153), SITE(93609)); const Value t136178 = add(t136177, ({ const Value t136179[] = {Value(dt_64443), Value(0.0), Value(2.0)}; call(G.clamp4_260, undefined, t136179, uint32_t(3)); })); set(t136175, NM(153), t136178, SITE(93610)); t136178; });
double blow3_64447 = (equal(get(get(g_64446, NM(1157), SITE(93612)), NM(1158), SITE(93613)), TX(7278)) ? 0.0 : ((-num(({ const Value t136180 = get(st6_64442, NM(302), SITE(93611)); truthy(t136180) ? t136180 : Value(0.0); }))) / 0.72));
if (less(get(g_64446, NM(153), SITE(93614)), Value(150.0), 1)) {
(void)({ const Value t136181 = g_64446; const Value t136183 = get(t136181, NM(188), SITE(93615)); const double t136184 = (num(t136183) * (1.0 + (0.02 * num(({ const Value t136185[] = {Value(dt_64443), Value(0.0), Value(2.0)}; call(G.clamp4_260, undefined, t136185, uint32_t(3)); }))))); set(t136181, NM(188), Value(t136184), SITE(93616)); t136184; });
}
if (truthy(get(get(g_64446, NM(1157), SITE(93617)), NM(1160), SITE(93618)))) {
{
double c2_64449 = ((({ Value t136186 = get(g_64446, NM(153), SITE(93619)); less(t136186, get(g_64446, NM(419), SITE(93620)), 1); }) && ({ Value t136187 = get(g_64446, NM(153), SITE(93621)); less(t136187, get(g_64446, NM(590), SITE(93622)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t136188 = g_64446; const Value t136190 = get(t136188, NM(160), SITE(93623)); const Value t136191 = add(t136190, ({ const Value t136192[] = {Value((c2_64449 - num(get(g_64446, NM(160), SITE(93624))))), Value(((-dt_64443) * 0.5)), Value((dt_64443 * 0.5))}; call(G.clamp4_260, undefined, t136192, uint32_t(3)); })); set(t136188, NM(160), t136191, SITE(93625)); t136191; });
(void)({ const Value t136193 = g_64446; const Value t136195 = get(t136193, NM(114), SITE(93626)); const Value t136196 = add(t136195, Value(((({ double t136198 = ({ Value t136197 = get(g_64446, NM(188), SITE(93627)); (num(t136197) * num(get(g_64446, NM(145), SITE(93628)))); }); (t136198 * (1.0 - num(get(g_64446, NM(160), SITE(93629))))); }) + blow3_64447) * dt_64443))); set(t136193, NM(114), t136196, SITE(93630)); t136196; });
(void)({ const Value t136199 = g_64446; const Value t136201 = get(t136199, NM(126), SITE(93631)); const Value t136202 = add(t136201, Value(({ double t136205 = ({ double t136204 = ({ double t136203 = (num(get(g_64446, NM(160), SITE(93632))) * dt_64443); (t136203 * num(get(g_64446, NM(188), SITE(93633)))); }); (t136204 / num(get(g_64446, NM(121), SITE(93634)))); }); (t136205 * num(get(g_64446, NM(720), SITE(93635)))); }))); set(t136199, NM(126), t136202, SITE(93636)); t136202; });
}
} else {
(void)({ const Value t136206 = g_64446; const Value t136208 = get(t136206, NM(114), SITE(93637)); const Value t136209 = add(t136208, Value((({ double t136213 = (({ Value t136210 = get(g_64446, NM(188), SITE(93638)); (num(t136210) * num(get(g_64446, NM(145), SITE(93639)))); }) + blow3_64447); (t136213 + (truthy(get(get(g_64446, NM(1157), SITE(93644)), NM(391), SITE(93645))) ? (4.0 * std::sin(num(({ double t136212 = ({ Value t136211 = get(g_64446, NM(153), SITE(93640)); (num(t136211) * num(get(get(g_64446, NM(1157), SITE(93641)), NM(391), SITE(93642)))); }); add(Value(t136212), get(g_64446, NM(2814), SITE(93643))); })))) : 0.0)); }) * dt_64443))); set(t136206, NM(114), t136209, SITE(93646)); t136209; });
}
double x_64448 = ({ double t136215 = ({ Value t136214 = get(g_64446, NM(114), SITE(93647)); (num(t136214) - num(get(st6_64442, NM(78), SITE(93648)))); }); (t136215 / num(get(g_64446, NM(139), SITE(93649)))); });
(void)({ const Value t136216 = g_64446; const Value t136218 = get(t136216, NM(221), SITE(93650)); const Value t136219 = add(t136218, Value((num(get(g_64446, NM(839), SITE(93651))) * dt_64443))); set(t136216, NM(221), t136219, SITE(93652)); t136219; });
if (less(get(g_64446, NM(839), SITE(93653)), Value(0.4), 1)) {
(void)({ const Value t136220 = g_64446; const Value t136222 = get(t136220, NM(839), SITE(93654)); const double t136223 = (num(t136222) - (dt_64443 * 0.25)); set(t136220, NM(839), Value(t136223), SITE(93655)); t136223; });
}
if ((less(Value(x_64448), add(({ Value t136225 = get(st6_64442, NM(327), SITE(93656)); add(t136225, Value(({ Value t136224 = get(g_64446, NM(928), SITE(93657)); (num(t136224) / num(get(g_64446, NM(139), SITE(93658)))); }))); }), Value(1.2)), 1) || (x_64448 < (({ double t136227 = (-num(get(st6_64442, NM(12), SITE(93659)))); (t136227 - ({ Value t136226 = get(g_64446, NM(928), SITE(93660)); (num(t136226) / num(get(g_64446, NM(139), SITE(93661)))); })); }) - 1.2)))) {
(void)({ const Value t136228 = get(self, NM(204), SITE(93662)); ({ const Value t136229[] = {Value(i_64445), Value(1.0)}; invoke(t136228, NM(344), SITE(93663), t136229, uint32_t(2)); }); });
}
}
} }
return self;
}
// hung 50441
Value w10171(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_1963;
}
// laptop 50495
Value w10220(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_1943;
}
// function 51042
Value w10346(const Call& c) { (void)c;   const Value G21_65244 = c.fn->held_()[0];  Value v_65248 = c[0]; Value i_65249 = c[1]; 
return Value(({ double t138041 = (num(v_65248) * 0.45); (t138041 + (num(element(G21_65244, i_65249)) * 0.55)); }));
}
// step 54072
Value w10540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66469 = c[0]; Value dt_66470 = c[1]; 
(void)({ const Value t140817 = K2_66469; set(self, NM(3137), t140817, SITE(96693)); t140817; });
Value o_66471 = get(K2_66469, NM(151), SITE(96694)); Value q2_66472 = ({ const Value t140820 = ({ const Value t140818 = self; ({ const Value t140819[] = {o_66471}; invoke(t140818, NM(559), SITE(96695), t140819, uint32_t(1)); }); }); set(self, NM(763), t140820, SITE(96696)); t140820; }); Value r_66473 = get(self, NM(1347), SITE(96697));
if (less(dt_66470, Value(0.0), 1)) {
for (Keys t140821(G.RATES2_1863); t140821.next();) { Value k_66474 = t140821.now();
{
Value R5_66475 = element(G.RATES2_1863, k_66474); Value on13_66476 = (truthy(get(o_66471, NM(491), SITE(96699))) ? Value(0.0) : ({ const Value t140822 = R5_66475; ({ const Value t140823[] = {q2_66472}; invoke(t140822, NM(1079), SITE(96698), t140823, uint32_t(1)); }); }));
if (({ Value t140824 = element(get(self, NM(2892), SITE(96700)), k_66474); equal(t140824, ({ 0.0; undefined; })); })) {
(void)({ Value t140828 = get(self, NM(2892), SITE(96705)); ({ const Value t140827 = (truthy(get(R5_66475, NM(495), SITE(96704))) ? ({ const Value t140825[] = {element(get(R5_66475, NM(495), SITE(96701)), 0.0), element(get(R5_66475, NM(495), SITE(96702)), 1.0), call(r_66473, undefined, nullptr, uint32_t(0))}; call(G.mix3_261, undefined, t140825, uint32_t(3)); }) : Value((({ double t140826 = ((-std::log((1.0 - (0.999 * num(call(r_66473, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t140826 / num(get(R5_66475, NM(203), SITE(96703)))); }) * 0.7))); put(t140828, k_66474, t140827); t140827; }); });
}
if (less(on13_66476, Value(0.02), 0)) {
continue;
}
(void)({ const Value t140829 = get(self, NM(2892), SITE(96706)); const Value t140830 = k_66474; const Value t140831 = element(t140829, t140830); const double t140832 = (num(t140831) - (num(dt_66470) * num(on13_66476))); put(t140829, t140830, Value(t140832)); t140832; });
if (less(element(get(self, NM(2892), SITE(96707)), k_66474), Value(0.0), 2)) {
{
(void)({ Value t140837 = get(self, NM(2892), SITE(96711)); ({ const double t140836 = ({ Value t140835 = get(R5_66475, NM(1655), SITE(96708)); (num(t140835) - ({ double t140834 = std::log((1.0 - (0.999 * num(call(r_66473, undefined, nullptr, uint32_t(0)))))); (t140834 * Jmax(10.0, ({ double t140833 = (3600.0 / num(get(R5_66475, NM(203), SITE(96709)))); (t140833 - num(get(R5_66475, NM(1655), SITE(96710)))); }))); })); }); put(t140837, k_66474, Value(t140836)); t140836; }); });
if (less(lengthOf(get(self, NM(204), SITE(96712)), SITE(96713)), Value(9.0), 0)) {
(void)({ const Value t140838 = self; ({ const Value t140839[] = {K2_66469, k_66474}; invoke(t140838, NM(2518), SITE(96714), t140839, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_66477 = lengthOf(get(self, NM(204), SITE(96715)), SITE(96716));
for (; truthy(({ const double t140841 = num(i_66477); i_66477 = Value((t140841 - 1.0)); t140841; })); ) {
{
Value e_66478 = ({ Value t140842 = get(self, NM(204), SITE(96717)); element(t140842, i_66477); });
(void)({ const Value t140843 = e_66478; const Value t140845 = get(t140843, NM(153), SITE(96718)); const Value t140846 = add(t140845, dt_66470); set(t140843, NM(153), t140846, SITE(96719)); t140846; });
(void)({ const Value t140847 = e_66478; const Value t140849 = get(t140847, NM(114), SITE(96720)); const Value t140850 = add(t140849, Value((num(({ Value t140853 = get(e_66478, NM(3138), SITE(96721)); add(t140853, Value(({ double t140852 = (0.16 * num(get(e_66478, NM(3139), SITE(96722)))); (t140852 * num(({ const Value t140851[] = {get(e_66478, NM(50), SITE(96723)), Value(3.0), Value((num(get(e_66478, NM(153), SITE(96724))) * 0.9))}; call(G.noise_265, undefined, t140851, uint32_t(3)); }))); }))); })) * num(dt_66470)))); set(t140847, NM(114), t140850, SITE(96725)); t140850; });
Value x_66479 = ({ const Value t140854 = K2_66469; ({ const Value t140855[] = {get(e_66478, NM(114), SITE(96726)), get(e_66478, NM(139), SITE(96727))}; invoke(t140854, NM(323), SITE(96728), t140855, uint32_t(2)); }); }); double pad3_66480 = ({ double t140857 = (5.0 * num(get(K2_66469, NM(202), SITE(96729)))); (t140857 / num(({ Value t140856 = get(e_66478, NM(139), SITE(96730)); add(t140856, get(K2_66469, NM(314), SITE(96731))); }))); });
if (((less(get(e_66478, NM(153), SITE(96732)), Value(45.0), 1) || (less(get(e_66478, NM(145), SITE(96736)), Value(0.0), 0) ? less(x_66479, Value((num(get(get(K2_66469, NM(113), SITE(96733)), NM(7), SITE(96734))) - pad3_66480)), 0) : less(x_66479, add(get(K2_66469, NM(327), SITE(96735)), Value(pad3_66480)), 1))) || (less(get(e_66478, NM(145), SITE(96740)), Value(0.0), 0) ? less(x_66479, add(get(K2_66469, NM(327), SITE(96737)), Value(900.0)), 1) : less(x_66479, Value((num(get(get(K2_66469, NM(113), SITE(96738)), NM(7), SITE(96739))) - 900.0)), 0)))) {
(void)({ const Value t140858 = get(self, NM(204), SITE(96741)); ({ const Value t140859[] = {i_66477, Value(1.0)}; invoke(t140858, NM(344), SITE(96742), t140859, uint32_t(2)); }); });
} else {
if (((equal(get(e_66478, NM(164), SITE(96743)), TX(809)) && !truthy(get(e_66478, NM(2198), SITE(96744)))) && (std::fabs((num(x_66479) - (num(({ Value t140860 = get(get(K2_66469, NM(113), SITE(96745)), NM(7), SITE(96746)); add(t140860, get(K2_66469, NM(327), SITE(96747))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t140861 = true; set(e_66478, NM(2198), Value(t140861), SITE(96748)); t140861; });
(void)({ const Value t140862 = get(self, NM(1449), SITE(96749)); ({ const Value t140863[] = {made(SHAPE(418), {TX(7330), Value((num(get(e_66478, NM(139), SITE(96750))) * 0.6)), Value(0.0)})}; invoke(t140862, NM(2), SITE(96751), t140863, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// field 55985
Value w10680(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// function 56202
Value w10711(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_67927 = c.fn->held_()[0]; const Value R5_67925 = c.fn->held_()[1]; const Value s2_67924 = c.fn->held_()[2];   
(void)({ const Value t144031 = p2_67927; ({ const Value t144032[] = {Value(0.0), Value(0.0), R5_67925, (truthy(get(s2_67924, NM(1354), SITE(99311))) ? ({ const Value t144033 = p2_67927; ({ const Value t144034[] = {Value((-num(R5_67925))), R5_67925, R5_67925, Value((-num(R5_67925))), listed({Value(0.0), TX(7350)}), listed({Value(0.45), TX(4318)}), listed({Value(1.0), TX(7351)})}; invoke(t144033, NM(266), SITE(99309), t144034, uint32_t(7)); }); }) : ({ const Value t144035 = p2_67927; ({ const Value t144036[] = {Value((-num(R5_67925))), R5_67925, R5_67925, Value((-num(R5_67925))), listed({Value(0.0), TX(7352)}), listed({Value(0.5), TX(7353)}), listed({Value(1.0), TX(7354)})}; invoke(t144035, NM(266), SITE(99310), t144036, uint32_t(7)); }); }))}; invoke(t144031, NM(143), SITE(99312), t144032, uint32_t(4)); }); });
(void)({ const Value t144037 = p2_67927; ({ const Value t144038[] = {Value(0.0), Value(0.0), Value((num(R5_67925) * 0.62)), TX(1747)}; invoke(t144037, NM(143), SITE(99313), t144038, uint32_t(4)); }); });
if (!truthy(get(s2_67924, NM(1354), SITE(99314)))) {
for (Walk t144039(listed({Value(0.72), Value(0.8), Value(0.9)})); t144039.next();) { Value q2_67928 = t144039.now();
(void)({ const Value t144040 = p2_67927; ({ const Value t144041[] = {Value(0.0), Value(0.0), Value((num(R5_67925) * num(q2_67928))), Value(0.0), Value(G.TAU29_1879), TX(7355), Value(0.003)}; invoke(t144040, NM(196), SITE(99315), t144041, uint32_t(7)); }); });
}
} else {
{ double n3_67929 = 0.0;
for (; (n3_67929 < 10.0); (n3_67929 = (n3_67929 + 1.0))) {
(void)({ const Value t144043 = p2_67927; ({ const Value t144044[] = {Value(((std::cos(((({ double t144045 = n3_67929; (t144045 * G.TAU29_1879); }) / 10.0) + 0.3)) * num(R5_67925)) * 0.82)), Value(((std::sin(((({ double t144046 = n3_67929; (t144046 * G.TAU29_1879); }) / 10.0) + 0.3)) * num(R5_67925)) * 0.82)), Value(0.006), TX(7356), Value(0.0)}; invoke(t144043, NM(143), SITE(99316), t144044, uint32_t(5)); }); });
} }
}
return undefined;
}
// rng 56795
Value w10781(const Call& c) { (void)c;     Box* s2_68158 = box(c[0]); 
return Value(function(w10782, "", 0, {Value(reinterpret_cast<uint64_t>(s2_68158), 0)}, 2));
}
// function 57764
Value w10864(const Call& c) { (void)c;     Value v_68441 = c[0]; 
return Value((num(v_68441) * 0.8));
}
// P15 60052
Value f10990(Value u_69141, Value v_69142, Value across3_69132, Value X_69127, Value y_69128, Value d_69129, Value S37_69135) { 
return (truthy(across3_69132) ? listed({X_69127, add(y_69128, v_69142), add(d_69129, Value((num(S37_69135) * num(u_69141))))}) : listed({Value((num(X_69127) - (num(S37_69135) * num(u_69141)))), add(y_69128, v_69142), d_69129}));
}
// cuts 62676
Value w11153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70232 = c[0]; Value b_70233 = c[1]; 
Value w_70234 = get(self, NM(4), SITE(102418)); double G21_70235 = 420.0; Value out10_70236 = Value(array());
{ double i_70237 = (std::floor((num(a2_70232) / G21_70235)) - 1.0);
for (; ({ double t149620 = i_70237; (t149620 <= (std::floor((num(b_70233) / G21_70235)) + 1.0)); }); (i_70237 = (i_70237 + 1.0))) {
{
Value q2_70238 = ({ const Value t149622 = self; Value t149621 = get(t149622, NM(128), SITE(102419)); if (!truthy(t149621)) { t149621 = construct(global(NM(439), SITE(102421)), nullptr, uint32_t(0)); set(t149622, NM(128), t149621, SITE(102420)); } t149621; });
Value c2_70239 = ({ const Value t149623 = q2_70238; ({ const Value t149624[] = {Value(i_70237)}; invoke(t149623, NM(197), SITE(102422), t149624, uint32_t(1)); }); });
if (({ Value t149625 = c2_70239; equal(t149625, ({ 0.0; undefined; })); })) {
{
double X_70240 = ((i_70237 + 0.5) * G21_70235); Value r_70241 = ({ const Value t149626 = w_70234; ({ const Value t149627[] = {Value(X_70240), Value(12.0)}; invoke(t149626, NM(54), SITE(102423), t149627, uint32_t(2)); }); }); Value R5_70242 = ({ Value t149628 = get(self, NM(400), SITE(102424)); element(t149628, get(r_70241, NM(404), SITE(102425))); }); Value p_70243 = ({ const Value t149629 = get(R5_70242, NM(1434), SITE(102426)); truthy(t149629) ? t149629 : Value(0.0); }); double half6_70244 = (60.0 + (135.0 * num(({ const Value t149630[] = {get(w_70234, NM(137), SITE(102427)), Value(981.0), Value(i_70237)}; call(G.hash_264, undefined, t149630, uint32_t(3)); }))));
(void)(c2_70239 = null);
if (less(({ const Value t149631[] = {get(w_70234, NM(137), SITE(102428)), Value(980.0), Value(i_70237)}; call(G.hash_264, undefined, t149631, uint32_t(3)); }), p_70243, 0)) {
{
(void)(c2_70239 = made(SHAPE(1796), {Value((X_70240 - half6_70244)), Value((X_70240 + half6_70244)), Value(({ double t149633 = (truthy(get(R5_70242, NM(3209), SITE(102429))) ? 4.5 : 3.5); (t149633 + (5.5 * Jpow(num(({ const Value t149632[] = {get(w_70234, NM(137), SITE(102430)), Value(982.0), Value(i_70237)}; call(G.hash_264, undefined, t149632, uint32_t(3)); })), 2.0))); })), get(r_70241, NM(404), SITE(102431)), Value(((num(({ const Value t149634[] = {get(w_70234, NM(137), SITE(102432)), Value(983.0), Value(i_70237)}; call(G.hash_264, undefined, t149634, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t149635[] = {get(w_70234, NM(137), SITE(102433)), Value(984.0), Value(i_70237)}; call(G.hash_264, undefined, t149635, uint32_t(3)); }), Value(0.5), 0)), Value(i_70237)}));
for (Walk t149636(({ const Value t149637 = w_70234; ({ const Value t149638[] = {Value((num(get(c2_70239, NM(126), SITE(102434))) - 90.0)), add(get(c2_70239, NM(127), SITE(102435)), Value(90.0))}; invoke(t149637, NM(75), SITE(102436), t149638, uint32_t(2)); }); })); t149636.next();) { Value o_70245 = t149636.now();
if (truthy(({ const bool t149643 = ((((equal(get(o_70245, NM(57), SITE(102437)), TX(65)) || equal(get(o_70245, NM(57), SITE(102438)), TX(49))) || equal(get(o_70245, NM(57), SITE(102439)), TX(48))) || equal(get(o_70245, NM(57), SITE(102440)), TX(41))) || equal(get(o_70245, NM(57), SITE(102441)), TX(61))); t149643 ? Value(t149643) : ({ const Value t149642 = ({ const bool t149641 = equal(get(o_70245, NM(57), SITE(102442)), TX(204)); !t149641 ? Value(t149641) : ({ const Value t149640 = ({ const Value t149639 = get(R5_70242, NM(497), SITE(102443)); truthy(t149639) ? t149639 : get(R5_70242, NM(849), SITE(102444)); }); truthy(t149640) ? t149640 : Value(less(get(o_70245, NM(139), SITE(102445)), Value(260.0), 0)); }); }); !truthy(t149642) ? t149642 : Value((std::fabs((num(get(o_70245, NM(78), SITE(102446))) - X_70240)) < (half6_70244 + 60.0))); }); }))) {
(void)(c2_70239 = null);
}
}
}
}
if (truthy(({ const Value t149648 = c2_70239; !truthy(t149648) ? t149648 : ({ const Value t149646 = ({ const Value t149644 = get(self, NM(360), SITE(102447)); ({ const Value t149645[] = {Value((num(get(c2_70239, NM(126), SITE(102448))) - 200.0)), add(get(c2_70239, NM(127), SITE(102449)), Value(200.0))}; invoke(t149644, NM(75), SITE(102450), t149645, uint32_t(2)); }); }); ({ const Value t149647[] = {Value(function(w11154, "", 1, {Value(X_70240), Value(half6_70244)}, 2))}; invoke(t149646, NM(56), SITE(102451), t149647, uint32_t(1)); }); }); }))) {
(void)(c2_70239 = null);
}
if (less(get(q2_70238, NM(198), SITE(102452)), Value(60.0), 1)) {
(void)({ const Value t149649 = q2_70238; invoke(t149649, NM(199), SITE(102453), nullptr, uint32_t(0)); });
}
(void)({ const Value t149650 = q2_70238; ({ const Value t149651[] = {Value(i_70237), c2_70239}; invoke(t149650, NM(200), SITE(102454), t149651, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t149653 = ({ const Value t149652 = c2_70239; !truthy(t149652) ? t149652 : Value(less(get(c2_70239, NM(127), SITE(102455)), a2_70232, 1)); }); !truthy(t149653) ? t149653 : Value(less(get(c2_70239, NM(126), SITE(102456)), b_70233, 0)); }))) {
(void)({ const Value t149654 = out10_70236; ({ const Value t149655[] = {c2_70239}; invoke(t149654, NM(2), SITE(102457), t149655, uint32_t(1)); }); });
}
}
} }
return out10_70236;
}
// twincastles 68233
Value w11244(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70883 = c[0]; Value i_70884 = c[1]; Value T6_70885 = c[2]; 
Value g_70886 = ({ const Value t151160 = K2_70883; ({ const Value t151161[] = {Value(0.5), get(T6_70885, NM(265), SITE(103270))}; invoke(t151160, NM(34), SITE(103271), t151161, uint32_t(2)); }); }); Value P15_70887 = f139(K2_70883, T6_70885, made(SHAPE(1428), {g_70886, Value((less(({ const Value t151162 = T6_70885; ({ const Value t151163[] = {Value(1.0)}; invoke(t151162, NM(158), SITE(103272), t151163, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_70888 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_70889 = ({ const Value t151164[] = {K2_70883, get(i_70884, NM(139), SITE(103273)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__696, undefined, t151164, uint32_t(4)); }); Value green4_70890 = ({ const Value t151165[] = {K2_70883, get(i_70884, NM(139), SITE(103274)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__696, undefined, t151165, uint32_t(3)); });
for (Walk t151166(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t151166.next();) { const Value t151167 = listOf(t151166.now()); Value a2_70891 = element(t151167, 0.0); Value w_70892 = element(t151167, 1.0); Value h4_70893 = element(t151167, 2.0);
{
double flat12_70894 = (num(w_70892) * 0.4); Value l_70896 = listed({listed({Value((num(a2_70891) - num(w_70892))), Value((-16.0))})});
{ double e_70902 = 0.0;
for (; (e_70902 <= 40.0); (e_70902 = (e_70902 + 1.0))) {
{
double x_70903 = ({ double t151170 = (num(a2_70891) - num(w_70892)); (t151170 + (({ double t151169 = (2.0 * num(w_70892)); (t151169 * e_70902); }) / 40.0)); });
(void)({ const Value t151171 = l_70896; ({ const Value t151172[] = {listed({Value(x_70903), Value(f11245(Value(x_70903), a2_70891, flat12_70894, w_70892, h4_70893, i_70884))})}; invoke(t151171, NM(2), SITE(103275), t151172, uint32_t(1)); }); });
}
} }
(void)({ const Value t151173 = l_70896; ({ const Value t151174[] = {listed({add(a2_70891, w_70892), Value((-16.0))})}; invoke(t151173, NM(2), SITE(103276), t151174, uint32_t(1)); }); });
(void)({ const Value t151175 = P15_70887; ({ const Value t151176[] = {l_70896, rock3_70889}; invoke(t151175, NM(275), SITE(103277), t151176, uint32_t(2)); }); });
(void)({ const Value t151177 = P15_70887; ({ const Value t151178[] = {({ Arr* t151179 = array(5); t151179->push(listed({add(a2_70891, Value((flat12_70894 * 0.4))), Value((num(h4_70893) - 8.0))})); spread(t151179, ({ const Value t151180 = l_70896; ({ const Value t151181[] = {Value(function(w11246, "", 1, {a2_70891, Value(flat12_70894)}, 2))}; invoke(t151180, NM(53), SITE(103278), t151181, uint32_t(1)); }); })); t151179->push(listed({add(a2_70891, w_70892), Value((-14.0))})); t151179->push(listed({add(a2_70891, Value((num(w_70892) * 0.3))), Value((-14.0))})); t151179->push(listed({add(a2_70891, Value((flat12_70894 * 0.7))), Value((num(h4_70893) * 0.4))})); Value{t151179}; }), Value(0.13)}; invoke(t151177, NM(280), SITE(103279), t151178, uint32_t(2)); }); });
Value g__70897 = listed({listed({Value((num(a2_70891) - num(w_70892))), Value((-16.0))})});
{ double e_70905 = 0.0;
for (; (e_70905 <= 24.0); (e_70905 = (e_70905 + 1.0))) {
{
double x_70906 = ({ double t151184 = (num(a2_70891) - num(w_70892)); (t151184 + (({ double t151183 = (2.0 * num(w_70892)); (t151183 * e_70905); }) / 24.0)); });
(void)({ const Value t151185 = g__70897; ({ const Value t151186[] = {listed({Value(x_70906), Value(({ double t151188 = f11245(Value(x_70906), a2_70891, flat12_70894, w_70892, h4_70893, i_70884); Jmin(t151188, ((num(h4_70893) * (0.2 + (0.26 * num(({ const Value t151187[] = {get(i_70884, NM(137), SITE(103280)), Value(e_70905), add(a2_70891, Value(7.0))}; call(G.hash_264, undefined, t151187, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t151185, NM(2), SITE(103281), t151186, uint32_t(1)); }); });
}
} }
(void)({ const Value t151189 = g__70897; ({ const Value t151190[] = {listed({add(a2_70891, w_70892), Value((-16.0))})}; invoke(t151189, NM(2), SITE(103282), t151190, uint32_t(1)); }); });
(void)({ const Value t151191 = P15_70887; ({ const Value t151192[] = {g__70897, green4_70890, Value(false)}; invoke(t151191, NM(275), SITE(103283), t151192, uint32_t(3)); }); });
Value v_70898 = Value(array());
{ double e_70907 = 0.0;
for (; (e_70907 < 12.0); (e_70907 = (e_70907 + 1.0))) {
{
Value x_70908 = add(a2_70891, Value(({ double t151195 = (num(w_70892) * 1.3); (t151195 * (num(({ const Value t151194[] = {get(i_70884, NM(137), SITE(103284)), Value(e_70907), add(a2_70891, Value(9.0))}; call(G.hash_264, undefined, t151194, uint32_t(3)); })) - 0.5)); }))); double b_70909 = ({ double t151197 = f11245(x_70908, a2_70891, flat12_70894, w_70892, h4_70893, i_70884); (t151197 * (0.6 + (0.3 * num(({ const Value t151196[] = {get(i_70884, NM(137), SITE(103285)), Value(e_70907), add(a2_70891, Value(11.0))}; call(G.hash_264, undefined, t151196, uint32_t(3)); }))))); });
if ((b_70909 > (num(h4_70893) * 0.4))) {
(void)({ const Value t151198 = v_70898; ({ const Value t151199[] = {listed({listed({x_70908, Value(b_70909)}), listed({add(x_70908, Value(1.5)), Value((b_70909 - 6.0))}), listed({Value((num(x_70908) - 1.0)), Value((b_70909 - 13.0))})})}; invoke(t151198, NM(2), SITE(103286), t151199, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t151200 = P15_70887; ({ const Value t151201[] = {v_70898, ({ const Value t151202 = K2_70883; ({ const Value t151203[] = {G.BLACK2_467, Value(0.22)}; invoke(t151202, NM(263), SITE(103287), t151203, uint32_t(2)); }); }), Value(0.8)}; invoke(t151200, NM(276), SITE(103288), t151201, uint32_t(3)); }); });
{ double e_70910 = 0.0;
for (; (e_70910 < 14.0); (e_70910 = (e_70910 + 1.0))) {
{
Value x_70911 = add(a2_70891, Value(({ double t151206 = (num(w_70892) * 1.8); (t151206 * (num(({ const Value t151205[] = {get(i_70884, NM(137), SITE(103289)), Value(e_70910), add(a2_70891, Value(13.0))}; call(G.hash_264, undefined, t151205, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t151207 = P15_70887; ({ const Value t151208[] = {x_70911, Value(({ double t151211 = (f11245(x_70911, a2_70891, flat12_70894, w_70892, h4_70893, i_70884) - 3.0); Jmin(t151211, (({ double t151210 = (num(h4_70893) * 0.3); (t151210 * num(({ const Value t151209[] = {get(i_70884, NM(137), SITE(103290)), Value(e_70910), add(a2_70891, Value(15.0))}; call(G.hash_264, undefined, t151209, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t151212[] = {get(i_70884, NM(137), SITE(103291)), Value(e_70910), add(a2_70891, Value(17.0))}; call(G.hash_264, undefined, t151212, uint32_t(3)); }))))), (truthy(Jmod(e_70910, 3.0)) ? TX(91) : TX(97)), Value(Jmod(e_70910, 5.0))}; invoke(t151207, NM(291), SITE(103292), t151208, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t151213 = P15_70887; ({ const Value t151214[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_70888}; invoke(t151213, NM(113), SITE(103293), t151214, uint32_t(5)); }); });
(void)({ const Value t151215 = P15_70887; ({ const Value t151216[] = {listed({({ const Value t151217 = global(NM(175), SITE(103294)); ({ const Value t151218[] = {made(SHAPE(12), {Value(41.0)}), Value(function(w11247, "", 2, {}, 2))}; invoke(t151217, NM(131), SITE(103295), t151218, uint32_t(2)); }); })}), s2_70888, Value(1.2)}; invoke(t151215, NM(276), SITE(103296), t151216, uint32_t(3)); }); });
(void)({ const Value t151219 = P15_70887; ({ const Value t151220[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_70888, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t151219, NM(96), SITE(103297), t151220, uint32_t(8)); }); });
(void)({ const Value t151221 = P15_70887; ({ const Value t151222[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_70888}; invoke(t151221, NM(113), SITE(103298), t151222, uint32_t(5)); }); });
(void)({ const Value t151223 = P15_70887; ({ const Value t151224[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_70884, NM(137), SITE(103299))}; invoke(t151223, NM(284), SITE(103300), t151224, uint32_t(9)); }); });
(void)({ const Value t151225 = P15_70887; ({ const Value t151226[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t151227 = P15_70887; ({ const Value t151228[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t151227, NM(279), SITE(103301), t151228, uint32_t(1)); }); })}; invoke(t151225, NM(275), SITE(103302), t151226, uint32_t(2)); }); });
(void)({ const Value t151229 = P15_70887; ({ const Value t151230[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_70888}; invoke(t151229, NM(275), SITE(103303), t151230, uint32_t(2)); }); });
(void)({ const Value t151231 = P15_70887; ({ const Value t151232[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_70884, NM(137), SITE(103304)), Value(1.0)), made(SHAPE(1433), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t151231, NM(284), SITE(103305), t151232, uint32_t(10)); }); });
(void)({ const Value t151233 = P15_70887; ({ const Value t151234[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t151233, NM(282), SITE(103306), t151234, uint32_t(3)); }); });
(void)({ const Value t151235 = P15_70887; ({ const Value t151236[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t151235, NM(282), SITE(103307), t151236, uint32_t(3)); }); });
return undefined;
}
// function 68526
Value w11277(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_71079 = c.fn->held_()[0];  Value K2_71080 = c[0]; Value n3_71081 = c[1]; Value z_71082 = c[2]; Value i0_71083 = c[3]; Value N9_71084 = c[4]; Value x02_71085 = c[5]; Value dx_71086 = c[6]; Value SP_71087 = c[7]; Value Y_71088 = c[8]; 
(void)({ const Value t151684[] = {K2_71080, n3_71081, z_71082, i0_71083, N9_71084, x02_71085, dx_71086, SP_71087, Y_71088}; call(first4_71079, undefined, t151684, uint32_t(9)); });
if (((!truthy(get(({ Value t151685 = get(K2_71080, NM(400), SITE(103640)); element(t151685, get(K2_71080, NM(401), SITE(103641))); }), NM(1615), SITE(103642))) && !truthy(get(({ Value t151686 = get(K2_71080, NM(400), SITE(103643)); element(t151686, get(K2_71080, NM(403), SITE(103644))); }), NM(1615), SITE(103645)))) || !truthy(element(G.rows3_2255, z_71082)))) {
return undefined;
}
for (Walk t151687(element(G.rows3_2255, z_71082)); t151687.next();) { Value zz_71089 = t151687.now();
(void)f173(K2_71080, made(SHAPE(499), {zz_71089, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_71089, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_71089), Value(10.0), Value(true), Value(function(w11278, "has", 1, {}, 2)), Value(function(w11279, "draw", 3, {}, 2))}));
}
return undefined;
}
// apres 68809
Value w11308(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71233 = c[0]; Value i_71234 = c[1]; Value T6_71235 = c[2]; 
Value P15_71236 = f139(K2_71233, T6_71235, undefined); Value sd_71237 = get(i_71234, NM(137), SITE(103913));
(void)({ Value t152143 = ({ const Value t152139 = P15_71236; ({ const Value t152140[] = {Value((-19.0))}; invoke(t152139, NM(114), SITE(103914), t152140, uint32_t(1)); }); }); Value t152144 = ({ const Value t152141 = P15_71236; ({ const Value t152142[] = {Value(0.0)}; invoke(t152141, NM(271), SITE(103915), t152142, uint32_t(1)); }); }); Value t152145 = get(P15_71236, NM(265), SITE(103916)); f250(K2_71233, t152143, t152144, t152145, made(SHAPE(491), {Value(15.0), Value(1.0), sd_71237, Value(true)})); });
(void)({ const Value t152146 = P15_71236; ({ const Value t152147[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t152146, NM(113), SITE(103917), t152147, uint32_t(5)); }); });
(void)({ const Value t152148 = P15_71236; ({ const Value t152149[] = {(truthy(({ const Value t152150[] = {K2_71233}; call(G.snowy_2252, undefined, t152150, uint32_t(1)); })) ? TX(7648) : TX(7649)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t152148, NM(39), SITE(103918), t152149, uint32_t(5)); }); });
(void)({ const Value t152151 = P15_71236; ({ const Value t152152[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t152151, NM(113), SITE(103919), t152152, uint32_t(5)); }); });
(void)({ const Value t152153 = P15_71236; ({ const Value t152154[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED9_2246}; invoke(t152153, NM(275), SITE(103920), t152154, uint32_t(2)); }); });
(void)({ const Value t152155 = P15_71236; ({ const Value t152156[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P15_71236, NM(269), SITE(103921)), Value(1.0)}; invoke(t152155, NM(276), SITE(103922), t152156, uint32_t(3)); }); });
(void)({ const Value t152157 = P15_71236; ({ const Value t152158[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t152157, NM(276), SITE(103923), t152158, uint32_t(3)); }); });
(void)({ const Value t152159 = P15_71236; ({ const Value t152160[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t152159, NM(113), SITE(103924), t152160, uint32_t(5)); }); });
(void)({ const Value t152161 = P15_71236; ({ const Value t152162[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t152161, NM(113), SITE(103925), t152162, uint32_t(5)); }); });
{ double e_71238 = 0.0;
for (; (e_71238 <= 12.0); (e_71238 = (e_71238 + 1.0))) {
(void)({ const Value t152164 = P15_71236; ({ const Value t152165[] = {Value((1.8 + (e_71238 * 1.2))), Value(2.45), Value(2.0), ({ Value t152166 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t152166, Jmod(e_71238, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t152164, NM(287), SITE(103926), t152165, uint32_t(6)); }); });
} }
(void)({ const Value t152167 = P15_71236; ({ const Value t152168[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_466, Value(0.42), Value(0.3)}; invoke(t152167, NM(289), SITE(103927), t152168, uint32_t(6)); }); });
(void)({ const Value t152169 = P15_71236; ({ const Value t152170[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_466, Value(0.3), Value(0.3)}; invoke(t152169, NM(289), SITE(103928), t152170, uint32_t(6)); }); });
if ((less(get(get(K2_71233, NM(151), SITE(103929)), NM(134), SITE(103930)), Value(0.5), 0) && less(get(K2_71233, NM(133), SITE(103931)), Value(9.5), 1))) {
{
double busy3_71239 = (truthy(({ const Value t152171[] = {K2_71233}; call(G.snowy_2252, undefined, t152171, uint32_t(1)); })) ? ((less(get(K2_71233, NM(133), SITE(103932)), Value(14.5), 1) && less(get(K2_71233, NM(133), SITE(103933)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_71240 = 0.0;
for (; (e_71240 < busy3_71239); (e_71240 = (e_71240 + 1.0))) {
(void)({ const Value t152173 = K2_71233; ({ const Value t152174[] = {Value(({ double t152177 = ({ double t152175 = (num(get(i_71234, NM(78), SITE(103934))) - 2.0); (t152175 + (e_71240 * 1.45)); }); (t152177 + (0.5 * num(({ const Value t152176[] = {sd_71237, Value(e_71240)}; call(G.hash_264, undefined, t152176, uint32_t(2)); })))); })), Value(({ double t152178 = (num(get(i_71234, NM(139), SITE(103935))) - 1.4); (t152178 - (Jmod(e_71240, 3.0) * 0.7)); })), ({ Obj* t152179 = object(7); copyInto(t152179, ({ const Value t152180 = K2_71233; ({ const Value t152181[] = {Value(double(i32(num(add(sd_71237, Value((e_71240 * 5.0))))) & i32(4095.0)))}; invoke(t152180, NM(379), SITE(103936), t152181, uint32_t(1)); }); })); t152179->put(NM(145), Value((truthy(double(i32(e_71240) & i32(1.0))) ? 1.0 : (-1.0)))); t152179->put(NM(144), (truthy(({ const Value t152184 = ({ const Value t152182[] = {K2_71233}; call(G.snowy_2252, undefined, t152182, uint32_t(1)); }); !truthy(t152184) ? t152184 : Value((std::sin(({ double t152183 = (num(get(K2_71233, NM(154), SITE(103937))) * 3.4); (t152183 + (e_71240 * 1.7)); })) > 0.55)); })) ? TX(1317) : ((Jmod(e_71240, 4.0) == 2.0) ? TX(1224) : TX(70)))); t152179->put(NM(756), TX(1401)); t152179->put(NM(58), (truthy(double(i32(e_71240) & i32(1.0))) ? TX(977) : ({ 0.0; undefined; }))); t152179->put(NM(104), Value((truthy(({ const Value t152185[] = {K2_71233}; call(G.snowy_2252, undefined, t152185, uint32_t(1)); })) ? 3.0 : 0.0))); t152179->put(NM(105), ({ Value t152186 = G.CAPS_2248; element(t152186, Jmod(e_71240, 6.0)); })); Value{t152179}; })}; invoke(t152173, NM(157), SITE(103938), t152174, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t152187[] = {K2_71233}; call(G.snowy_2252, undefined, t152187, uint32_t(1)); }))) {
(void)({ const Value t152188 = P15_71236; ({ const Value t152189[] = {({ const Value t152190 = global(NM(175), SITE(103939)); ({ const Value t152191[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w11309, "", 2, {}, 2))}; invoke(t152190, NM(131), SITE(103940), t152191, uint32_t(2)); }); }), ({ Value t152192 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t152192, double(i32(num(sd_71237)) & i32(1.0))); }), Value(1.1)}; invoke(t152188, NM(276), SITE(103941), t152189, uint32_t(3)); }); });
}
return undefined;
}
// neonText 70528
Value w11501(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72023 = c[0]; Value P15_72024 = c[1]; Value t_72025 = c[2]; Value a2_72026 = c[3]; Value b_72027 = c[4]; Value h4_72028 = c[5]; Value col_72029 = c[6]; Value t153722 = c[7]; if (t153722.undef()) t153722 = Value(1.0); Value on13_72030 = t153722; Value t153723 = c[8]; if (t153723.undef()) t153723 = TX(11); Value al_72031 = t153723; 
double n3_72032 = (num(get(get(K2_72023, NM(192), SITE(104899)), NM(224), SITE(104900))) * num(on13_72030)); const Value t153724 = K2_72023; needObject(t153724); Value c2_72033 = get(t153724, NM(160), SITE(104901));
if (((num(h4_72028) * num(get(P15_72024, NM(265), SITE(104902)))) < 3.4)) {
return undefined;
}
(void)({ const Value t153727 = ({ const Value t153725 = K2_72023; ({ const Value t153726[] = {Value((num(h4_72028) * num(get(P15_72024, NM(265), SITE(104903))))), Value(700.0)}; invoke(t153725, NM(312), SITE(104904), t153726, uint32_t(2)); }); }); set(c2_72033, NM(26), t153727, SITE(104905)); t153727; });
(void)({ const Value t153728 = al_72031; set(c2_72033, NM(31), t153728, SITE(104906)); t153728; });
Value q2_72034 = ({ const Value t153729[] = {Value(n3_72032), Value(0.02), Value(0.4)}; call(G.ease_263, undefined, t153729, uint32_t(3)); });
if ((n3_72032 > 0.02)) {
{
(void)({ const Value t153732 = ({ const Value t153730 = K2_72023; ({ const Value t153731[] = {col_72029, Value((0.3 * n3_72032))}; invoke(t153730, NM(263), SITE(104907), t153731, uint32_t(2)); }); }); set(c2_72033, NM(179), t153732, SITE(104908)); t153732; });
(void)({ const double t153733 = 3.0; set(c2_72033, NM(183), Value(t153733), SITE(104909)); t153733; });
(void)({ const Value t153734 = c2_72033; ({ const Value t153735[] = {t_72025, ({ const Value t153736 = P15_72024; ({ const Value t153737[] = {a2_72026}; invoke(t153736, NM(114), SITE(104910), t153737, uint32_t(1)); }); }), ({ const Value t153738 = P15_72024; ({ const Value t153739[] = {b_72027}; invoke(t153738, NM(271), SITE(104911), t153739, uint32_t(1)); }); })}; invoke(t153734, NM(1850), SITE(104912), t153735, uint32_t(3)); }); });
}
}
(void)({ const Value t153752 = ({ const Value t153740 = K2_72023; ({ const Value t153741[] = {({ const Value t153742 = K2_72023; ({ const Value t153743[] = {({ const Value t153744 = K2_72023; ({ const Value t153745[] = {({ const Value t153746 = get(K2_72023, NM(192), SITE(104913)); ({ const Value t153747[] = {({ const Value t153748 = K2_72023; ({ const Value t153749[] = {col_72029, G.WHITE12_2352, Value(0.3)}; invoke(t153748, NM(264), SITE(104914), t153749, uint32_t(3)); }); })}; invoke(t153746, NM(297), SITE(104915), t153747, uint32_t(1)); }); }), get(get(K2_72023, NM(192), SITE(104916)), NM(79), SITE(104917)), Value(0.15)}; invoke(t153744, NM(264), SITE(104918), t153745, uint32_t(3)); }); }), ({ const Value t153750 = K2_72023; ({ const Value t153751[] = {col_72029, G.WHITE12_2352, Value(0.45)}; invoke(t153750, NM(264), SITE(104919), t153751, uint32_t(3)); }); }), q2_72034}; invoke(t153742, NM(264), SITE(104920), t153743, uint32_t(3)); }); }), Value((1.0 - ((num(q2_72034) * 0.7) * (1.0 - n3_72032))))}; invoke(t153740, NM(263), SITE(104921), t153741, uint32_t(2)); }); }); set(c2_72033, NM(27), t153752, SITE(104922)); t153752; });
(void)({ const Value t153753 = c2_72033; ({ const Value t153754[] = {t_72025, ({ const Value t153755 = P15_72024; ({ const Value t153756[] = {a2_72026}; invoke(t153755, NM(114), SITE(104923), t153756, uint32_t(1)); }); }), ({ const Value t153757 = P15_72024; ({ const Value t153758[] = {b_72027}; invoke(t153757, NM(271), SITE(104924), t153758, uint32_t(1)); }); })}; invoke(t153753, NM(33), SITE(104925), t153754, uint32_t(3)); }); });
(void)({ const Value t153759 = TX(13); set(c2_72033, NM(31), t153759, SITE(104926)); t153759; });
(void)({ const double t153760 = 1.0; set(c2_72033, NM(183), Value(t153760), SITE(104927)); t153760; });
return undefined;
}
// many 70550
Value w11505(const Call& c) { (void)c;     Value l_72043 = c[0]; 
return ({ const Value t153768 = global(NM(51), SITE(104931)); ({ const Value t153769[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(558), {l_72043})}; invoke(t153768, NM(470), SITE(104932), t153769, uint32_t(2)); }); });
}
// function 72261
Value w11652(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_72880 = c.fn->held_()[0]; const Value b_72881 = c.fn->held_()[1];  Value doy_72882 = c[0]; 
double on13_72883 = ({ Value t156314 = ({ const Value t156312[] = {doy_72882, Value(254.0), Value(272.0)}; call(G.ease_263, undefined, t156312, uint32_t(3)); }); (num(t156314) * (1.0 - num(({ const Value t156313[] = {doy_72882, Value(292.0), Value(308.0)}; call(G.ease_263, undefined, t156313, uint32_t(3)); })))); }); Value off3_72884 = ({ Value t156317 = ({ const Value t156315[] = {doy_72882, Value(292.0), Value(308.0)}; call(G.ease_263, undefined, t156315, uint32_t(3)); }); add(t156317, Value((1.0 - num(({ const Value t156316[] = {doy_72882, Value(120.0), Value(150.0)}; call(G.ease_263, undefined, t156316, uint32_t(3)); }))))); }); Value dry6_72885 = ({ const Value t156318 = a2_72880; ({ const Value t156319[] = {Value(function(w11653, "", 2, {}, 2))}; invoke(t156318, NM(16), SITE(106536), t156319, uint32_t(1)); }); });
return ({ const Value t156320 = a2_72880; ({ const Value t156321[] = {Value(function(w11654, "", 2, {dry6_72885, off3_72884, b_72881, Value(on13_72883)}, 2))}; invoke(t156320, NM(16), SITE(106537), t156321, uint32_t(1)); }); });
}
// function 72278
Value w11659(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_72916 = c.fn->held_()[0]; const Value r_72915 = c.fn->held_()[1];  Value X_72917 = c[0]; Value z_72918 = c[1]; Value base11_72919 = c[2]; Value k_72920 = c[3]; Value sd_72921 = c[4]; 
if (less(z_72918, Value(60.0), 0)) {
return base11_72919;
}
Value q2_72922 = ({ const Value t156338[] = {sd_72921, k_72920, Value((num(X_72917) / ((num(z_72918) * 0.3) + 200.0)))}; call(G.noise_265, undefined, t156338, uint32_t(3)); });
return (less(z_72918, Value(3000.0), 0) ? add(base11_72919, Value(({ double t156340 = (num(rough_72916) * num(q2_72922)); (t156340 * num(({ const Value t156339[] = {z_72918, Value(60.0), Value(400.0)}; call(G.ease_263, undefined, t156339, uint32_t(3)); }))); }))) : (less(z_72918, Value(5000.0), 0) ? ({ Value t156343 = add(base11_72919, Value((num(rough_72916) * num(q2_72922)))); add(t156343, Value((14.0 * num(({ const Value t156341[] = {({ const Value t156342[] = {sd_72921, add(k_72920, Value(185.0)), Value((num(X_72917) / 3400.0))}; call(G.noise_265, undefined, t156342, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_263, undefined, t156341, uint32_t(3)); }))))); }) : ({ const Value t156344[] = {X_72917, z_72918, base11_72919, k_72920, sd_72921}; call(r_72915, undefined, t156344, uint32_t(5)); })));
}
// function 72651
Value w11690(const Call& c) { (void)c;     Value R5_73057 = c[0]; 
return Value((truthy(get(R5_73057, NM(1220), SITE(106570))) ? 1.0 : 0.0));
}
// cells2 72949
Value w11711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73141 = c[0]; Value type_73142 = c[1]; Value z_73143 = c[2]; Value G21_73144 = c[3]; Value key7_73145 = c[4]; Value f3_73146 = c[5]; 
double m3_73147 = ({ Value t156654 = get(K2_73141, NM(202), SITE(106686)); (num(t156654) / num(add(z_73143, get(K2_73141, NM(314), SITE(106687))))); }); Value sd_73148 = get(get(K2_73141, NM(150), SITE(106688)), NM(137), SITE(106689)); Value xl_73149 = ({ const Value t156655 = K2_73141; ({ const Value t156656[] = {get(K2_73141, NM(78), SITE(106690)), z_73143}; invoke(t156655, NM(323), SITE(106691), t156656, uint32_t(2)); }); }); double a2_73150 = (std::floor((({ Value t156657 = get(K2_73141, NM(78), SITE(106692)); (num(t156657) - ((num(xl_73149) - num(get(get(K2_73141, NM(113), SITE(106693)), NM(7), SITE(106694)))) / m3_73147)); }) / num(G21_73144))) - 1.0); double b_73151 = std::ceil((num(({ Value t156658 = get(K2_73141, NM(78), SITE(106695)); add(t156658, Value(((num(get(K2_73141, NM(327), SITE(106696))) - num(xl_73149)) / m3_73147))); })) / num(G21_73144))); Value ink2_73152 = ({ const Value t156659 = K2_73141; ({ const Value t156660[] = {get(K2_73141, NM(49), SITE(106697)), Value(0.75)}; invoke(t156659, NM(263), SITE(106698), t156660, uint32_t(2)); }); });
{ Box* i_73153 = box(Value(a2_73150));
for (bool t156661 = false;; t156661 = true) { if (t156661) { i_73153 = box(i_73153->v); (i_73153->v = Value((num(i_73153->v) + 1.0)));
 } if (!less(i_73153->v, Value(b_73151), 2)) break;
{
double X_73154 = (num(i_73153->v) * num(G21_73144)); Value t_73155 = ({ const Value t156662[] = {K2_73141, Value(X_73154), add(Value(X_73154), G21_73144)}; call(G.homeAt_380, undefined, t156662, uint32_t(3)); });
if (truthy(({ const bool t156668 = ((!truthy(t_73155) || !equal(({ const Value t156663[] = {K2_73141, t_73155}; call(G.typeOf_2455, undefined, t156663, uint32_t(2)); }), type_73142)) || !truthy(({ const Value t156664 = K2_73141; ({ const Value t156665[] = {Value((X_73154 + (num(G21_73144) / 2.0))), Value(((num(G21_73144) / 2.0) + 18.0))}; invoke(t156664, NM(332), SITE(106699), t156665, uint32_t(2)); }); }))); t156668 ? Value(t156668) : ({ const Value t156666 = get(K2_73141, NM(218), SITE(106700)); ({ const Value t156667[] = {Value(function(w11712, "", 1, {Value(X_73154), G21_73144}, 2))}; invoke(t156666, NM(56), SITE(106701), t156667, uint32_t(1)); }); }); }))) {
continue;
}
Value r_73156 = Value(function(w11713, "r", 1, {sd_73148, key7_73145, Value(reinterpret_cast<uint64_t>(i_73153), 0)}, 2)); Value x_73157 = ({ const Value t156669 = K2_73141; ({ const Value t156670[] = {Value(X_73154), z_73143}; invoke(t156669, NM(323), SITE(106702), t156670, uint32_t(2)); }); }); Value y_73158 = add(({ const Value t156671 = K2_73141; ({ const Value t156672[] = {({ const Value t156673 = get(K2_73141, NM(150), SITE(106703)); ({ const Value t156674[] = {Value((X_73154 + (num(G21_73144) / 2.0)))}; invoke(t156673, NM(42), SITE(106704), t156674, uint32_t(1)); }); }), z_73143}; invoke(t156671, NM(324), SITE(106705), t156672, uint32_t(2)); }); }), Value(2.0));
Value on13_73159 = ({ const Value t156675[] = {K2_73141, i_73153->v}; call(G.flick_2363, undefined, t156675, uint32_t(2)); });
(void)({ const Value t156676 = K2_73141; ({ const Value t156677[] = {glue({type_73142, on13_73159, TX(129), i_73153->v}), x_73157, y_73158, Value(m3_73147), listed({Value((-4.0)), Value(26.0), add(G21_73144, Value(5.0)), Value(2.5)}), Value(function(w11714, "", 2, {f3_73146, r_73156, Value(reinterpret_cast<uint64_t>(i_73153), 0), Value(X_73154), on13_73159}, 2)), Value(function(w11715, "", 1, {x_73157, y_73158, Value(m3_73147), ink2_73152, r_73156}, 2))}; invoke(t156676, NM(710), SITE(106706), t156677, uint32_t(7)); }); });
}
} }
return undefined;
}
// signName 72962
Value w11716(const Call& c) { Globals& G = *now_; (void)c;     Value n3_73165 = c[0]; 
(void)(n3_73165 = Value(Jmod((Jmod(num(n3_73165), 144.0) + 144.0), 144.0)));
return ({ Value t156688 = add(({ Value t156685 = G.FIRST2_2459; element(t156685, Jmod(num(n3_73165), 12.0)); }), TX(235)); add(t156688, ({ Value t156687 = G.SECOND_2460; element(t156687, Jmod(({ double t156686 = (num(n3_73165) * 5.0); (t156686 + double(i32((num(n3_73165) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// summer2 73160
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value e_73186 = c[0]; 
return ({ const bool t156728 = (less(get(e_73186, NM(359), SITE(106745)), Value(130.0), 1) && less(get(e_73186, NM(359), SITE(106746)), Value(270.0), 0)); !t156728 ? Value(t156728) : ({ const Value t156727[] = {e_73186}; call(G.dry_2472, undefined, t156727, uint32_t(1)); }); });
}
// h0 74586
double f11829(double k_73666, double on13_73659, Value t_73658) { 
return (on13_73659 * (7.0 + ({ double t157765 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_73658) * 0.8) + (k_73666 * 0.42)))))); (t157765 * (0.5 + (0.5 * std::sin(((num(t_73658) * 0.27) + (k_73666 * 0.13)))))); })));
}
// oldsawmill 75016
Value w11867(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73892 = c[0]; Value i_73893 = c[1]; Value T6_73894 = c[2]; 
Value P15_73895 = ({ const Value t158477[] = {K2_73892, T6_73894, made(SHAPE(260), {Value((less(({ const Value t158478 = T6_73894; ({ const Value t158479[] = {Value(1.0)}; invoke(t158478, NM(158), SITE(107790), t158479, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t158477, uint32_t(3)); });
(void)({ const Value t158480 = P15_73895; ({ const Value t158481[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t158480, NM(275), SITE(107791), t158481, uint32_t(2)); }); });
(void)({ const Value t158482 = P15_73895; ({ const Value t158483[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t158482, NM(280), SITE(107792), t158483, uint32_t(2)); }); });
(void)({ const Value t158484 = P15_73895; ({ const Value t158485[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t158484, NM(276), SITE(107793), t158485, uint32_t(3)); }); });
(void)({ const Value t158486 = P15_73895; ({ const Value t158487[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t158486, NM(113), SITE(107794), t158487, uint32_t(5)); }); });
(void)({ const Value t158488 = P15_73895; ({ const Value t158489[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t158488, NM(275), SITE(107795), t158489, uint32_t(2)); }); });
(void)({ const Value t158490 = P15_73895; ({ const Value t158491[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t158490, NM(113), SITE(107796), t158491, uint32_t(5)); }); });
(void)({ const Value t158492 = P15_73895; ({ const Value t158493[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t158492, NM(276), SITE(107797), t158493, uint32_t(3)); }); });
{ double e_73896 = 0.0;
for (; (e_73896 < 9.0); (e_73896 = (e_73896 + 1.0))) {
(void)({ const Value t158495 = P15_73895; ({ const Value t158496[] = {Value(({ double t158497 = ((-28.0) + (Jmod(e_73896, 5.0) * 1.5)); (t158497 + ((e_73896 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_73896 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t158495, NM(262), SITE(107798), t158496, uint32_t(4)); }); });
} }
return undefined;
}
// cairns 75930
Value w11973(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74508 = c[0]; Value q2_74509 = c[1]; Value T6_74510 = c[2]; 
Value P15_74511 = f139(K2_74508, T6_74510, undefined);
for (Walk t160046(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t160046.next();) { const Value t160047 = listOf(t160046.now()); Value a2_74512 = element(t160047, 0.0); Value n3_74513 = element(t160047, 1.0);
{ double e_74514 = 0.0;
for (; less(Value(e_74514), n3_74513, 0); (e_74514 = (e_74514 + 1.0))) {
(void)({ const Value t160049 = P15_74511; ({ const Value t160050[] = {add(a2_74512, Value((0.06 * std::sin(num(add(Value((e_74514 * 3.0)), a2_74512)))))), Value((0.1 + (e_74514 * 0.17))), Value((0.3 - (e_74514 * 0.033))), Value(0.1), (truthy(double(i32(e_74514) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t160049, NM(278), SITE(108767), t160050, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t160054 = ({ const Value t160051[] = {K2_74508}; call(G.out5_2534, undefined, t160051, uint32_t(1)); }); !truthy(t160054) ? t160054 : Value(less(({ const Value t160052 = T6_74510; ({ const Value t160053[] = {Value(2.0)}; invoke(t160052, NM(158), SITE(108768), t160053, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t160055[] = {K2_74508, q2_74509, Value(2.6), made(SHAPE(1859), {TX(979), Value((-1.0)), Value(2.0)})}; call(G.one4_2537, undefined, t160055, uint32_t(4)); });
}
return undefined;
}
// h4 77448
Value f12129(double q2_75479, Value i_75455, Box* e_75475, Value z_75461) { Globals& G = *now_; 
return ({ const Value t162611[] = {get(i_75455, NM(137), SITE(110319)), e_75475->v, add(add(Value(q2_75479), z_75461), Value(40.0))}; call(G.hash_264, undefined, t162611, uint32_t(3)); });
}
// h4 78286
Value f12180(double n4_75712, Value s2_75706) { Globals& G = *now_; 
return ({ const Value t162929[] = {s2_75706, Value(n4_75712)}; call(G.hash_264, undefined, t162929, uint32_t(2)); });
}
// karoobush 78354
Value w12189(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75790 = c[0]; 
Value L5_75791 = Value(array()); Value W9_75792 = Value(array()); double n3_75793 = 5.0;
{ double i_75794 = 0.0;
for (; (i_75794 < n3_75793); (i_75794 = (i_75794 + 1.0))) {
{
double u_75795 = ((((i_75794 + 0.5) / n3_75793) * 2.0) - 1.0);
(void)({ const Value t163001 = W9_75792; ({ const Value t163002[] = {({ const Value t163003[] = {Value(0.0), Value(0.0), Value((u_75795 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_2588, undefined, t163003, uint32_t(6)); })}; invoke(t163001, NM(2), SITE(110480), t163002, uint32_t(1)); }); });
(void)({ const Value t163004 = L5_75791; ({ const Value t163005[] = {({ const Value t163006[] = {Value(({ double t163007 = (num(s2_75790) * 5.0); (t163007 + i_75794); })), Value((u_75795 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_75795 * u_75795)))) + (0.1 * num(({ const Value t163008[] = {s2_75790, Value(i_75794)}; call(G.hash_264, undefined, t163008, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t163009[] = {s2_75790, Value(i_75794), Value(2.0)}; call(G.hash_264, undefined, t163009, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t163010[] = {s2_75790, Value(i_75794), Value(3.0)}; call(G.hash_264, undefined, t163010, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_2589, undefined, t163006, uint32_t(7)); })}; invoke(t163004, NM(2), SITE(110481), t163005, uint32_t(1)); }); });
}
} }
return ({ const Value t163011[] = {({ const Value t163012[] = {L5_75791, W9_75792}; call(G.many2_2587, undefined, t163012, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_2591, undefined, t163011, uint32_t(2)); });
}
// van 78744
Value w12249(const Call& c) { (void)c;     Value K2_75986 = c[0]; Value q2_75987 = c[1]; Value o_75988 = c[2]; 
return ({ const Value t163269 = K2_75986; ({ const Value t163270[] = {({ Obj* t163271 = object(6); t163271->put(NM(145), Value(1.0)); t163271->put(NM(188), Value(0.0)); t163271->put(NM(574), Value(0.0)); t163271->put(NM(742), Value(1.0)); t163271->put(NM(757), Value(true)); copyInto(t163271, o_75988); Value{t163271}; }), get(q2_75987, NM(139), SITE(110593)), get(get(K2_75986, NM(150), SITE(110594)), NM(42), SITE(110595))}; invoke(t163269, NM(1583), SITE(110596), t163270, uint32_t(3)); }); });
}
// elephants 78754
Value w12252(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75995 = c[0]; Value q2_75996 = c[1]; Value T6_75997 = c[2]; 
Value n3_75998 = ({ const Value t163277[] = {T6_75997, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2631, undefined, t163277, uint32_t(4)); }); Value l_75999 = ({ const Value t163278 = global(NM(175), SITE(110598)); ({ const Value t163279[] = {made(SHAPE(12), {n3_75998}), Value(function(w12253, "", 2, {}, 2))}; invoke(t163278, NM(131), SITE(110599), t163279, uint32_t(2)); }); });
if (less(({ const Value t163280 = T6_75997; ({ const Value t163281[] = {Value(3.0)}; invoke(t163280, NM(158), SITE(110600), t163281, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2926(K2_75995, q2_75996, T6_75997, l_75999, n3_75998, 6.2, 1.2, 130.0, made(SHAPE(1931), {Value(function(w12254, "each", 1, {K2_75995, l_75999, T6_75997}, 2))}));
} else {
(void)({ double t163282 = (6.0 * num(n3_75998)); f2924(K2_75995, q2_75996, T6_75997, l_75999, n3_75998, t163282, made(SHAPE(1932), {Value(1.6), Value(0.0), Value(function(w12255, "each", 1, {K2_75995}, 2))})); });
}
if (less(({ const Value t163283 = T6_75997; ({ const Value t163284[] = {Value(5.0)}; invoke(t163283, NM(158), SITE(110601), t163284, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_76004 = 0.0;
for (; (j_76004 < 3.0); (j_76004 = (j_76004 + 1.0))) {
(void)({ const Value t163286 = K2_75995; ({ const Value t163287[] = {TX(1231), Value(({ double t163288 = (num(get(q2_75996, NM(78), SITE(110602))) - 8.0); (t163288 + (j_76004 * 1.4)); })), Value((num(get(q2_75996, NM(139), SITE(110603))) - 2.0)), made(SHAPE(1933), {Value(1.0), Value(0.7)})}; invoke(t163286, NM(1114), SITE(110604), t163287, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 78938
Value w12298(const Call& c) { (void)c;     Value y_76184 = c[0]; 
return listed({listed({Value((-1.5)), y_76184}), listed({Value(0.1), add(y_76184, Value(0.03))})});
}
// nightgrill 79156
Value w12328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76336 = c[0]; Value q2_76337 = c[1]; Value T6_76338 = c[2]; 
Value P15_76339 = ({ const Value t164226[] = {K2_76336, q2_76337, T6_76338}; call(G.straight2_2630, undefined, t164226, uint32_t(3)); });
(void)({ const Value t164227[] = {K2_76336, P15_76339, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_2626, undefined, t164227, uint32_t(6)); });
(void)({ const Value t164228[] = {K2_76336, P15_76339, Value(0.0), ({ const Value t164229 = T6_76338; ({ const Value t164230[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t164229, NM(182), SITE(111195), t164230, uint32_t(1)); }); })}; call(G.parasol_2641, undefined, t164228, uint32_t(4)); });
(void)({ const Value t164231 = P15_76339; ({ const Value t164232[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t164233 = T6_76338; ({ const Value t164234[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t164233, NM(182), SITE(111196), t164234, uint32_t(1)); }); })}; invoke(t164231, NM(113), SITE(111197), t164232, uint32_t(5)); }); });
(void)({ const Value t164235 = P15_76339; ({ const Value t164236[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T6_76338, NM(269), SITE(111198)), Value(1.4)}; invoke(t164235, NM(276), SITE(111199), t164236, uint32_t(3)); }); });
(void)({ const Value t164237 = P15_76339; ({ const Value t164238[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t164239 = K2_76336; ({ const Value t164240[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t164239, NM(263), SITE(111200), t164240, uint32_t(2)); }); }), Value(false)}; invoke(t164237, NM(113), SITE(111201), t164238, uint32_t(6)); }); });
(void)({ const Value t164241[] = {K2_76336, ({ const Value t164242 = P15_76339; ({ const Value t164243[] = {Value(0.0)}; invoke(t164242, NM(114), SITE(111202), t164243, uint32_t(1)); }); }), ({ const Value t164244 = P15_76339; ({ const Value t164245[] = {Value(1.0)}; invoke(t164244, NM(271), SITE(111203), t164245, uint32_t(1)); }); }), Value((4.0 * num(get(P15_76339, NM(265), SITE(111204))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow2_2360, undefined, t164241, uint32_t(6)); });
{ double e_76340 = 0.0;
for (; (e_76340 < 5.0); (e_76340 = (e_76340 + 1.0))) {
(void)({ const Value t164247 = P15_76339; ({ const Value t164248[] = {Value(((-0.7) + (e_76340 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t164249 = T6_76338; ({ const Value t164250[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t164249, NM(182), SITE(111205), t164250, uint32_t(1)); }); }), Value(false)}; invoke(t164247, NM(113), SITE(111206), t164248, uint32_t(6)); }); });
} }
(void)({ const Value t164251 = K2_76336; ({ const Value t164252[] = {Value((num(get(q2_76337, NM(78), SITE(111207))) - 1.3)), get(q2_76337, NM(139), SITE(111208)), ({ Obj* t164253 = object(2); copyInto(t164253, ({ const Value t164254 = K2_76336; ({ const Value t164255[] = {get(q2_76337, NM(141), SITE(111209))}; invoke(t164254, NM(379), SITE(111210), t164255, uint32_t(1)); }); })); t164253->put(NM(144), TX(979)); Value{t164253}; })}; invoke(t164251, NM(157), SITE(111211), t164252, uint32_t(3)); }); });
{ double j_76341 = 0.0;
for (; (j_76341 < 3.0); (j_76341 = (j_76341 + 1.0))) {
(void)({ const Value t164257 = K2_76336; ({ const Value t164258[] = {({ Value t164259 = add(get(q2_76337, NM(78), SITE(111212)), Value(1.5)); add(t164259, Value((j_76341 * 0.8))); }), ({ Value t164260 = get(q2_76337, NM(139), SITE(111213)); add(t164260, Value((0.2 * j_76341))); }), ({ Obj* t164261 = object(3); copyInto(t164261, ({ const Value t164262 = K2_76336; ({ const Value t164263[] = {add(({ Value t164264 = get(q2_76337, NM(141), SITE(111214)); add(t164264, Value(j_76341)); }), Value(2.0))}; invoke(t164262, NM(379), SITE(111215), t164263, uint32_t(1)); }); })); t164261->put(NM(145), Value((-1.0))); t164261->put(NM(58), (truthy(j_76341) ? ({ 0.0; undefined; }) : TX(977))); Value{t164261}; })}; invoke(t164257, NM(157), SITE(111216), t164258, uint32_t(3)); }); });
} }
{
(void)({ const Value t164265 = P15_76339; ({ const Value t164266[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T6_76338, NM(269), SITE(111217)), Value(0.6)}; invoke(t164265, NM(276), SITE(111218), t164266, uint32_t(3)); }); });
{ double e_76342 = 0.0;
for (; (e_76342 < 4.0); (e_76342 = (e_76342 + 1.0))) {
(void)({ const Value t164268 = P15_76339; ({ const Value t164269[] = {Value(((-0.9) + (e_76342 * 0.6))), Value(2.2), Value(0.07), ({ const Value t164270 = K2_76336; ({ const Value t164271[] = {({ const Value t164272 = K2_76336; ({ const Value t164273[] = {({ const Value t164274 = get(K2_76336, NM(192), SITE(111219)); ({ const Value t164275[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t164274, NM(297), SITE(111220), t164275, uint32_t(1)); }); }), G.WARM12_2619, ({ const Value t164276[] = {K2_76336, get(q2_76337, NM(141), SITE(111221))}; call(G.lamp4_2614, undefined, t164276, uint32_t(2)); })}; invoke(t164272, NM(264), SITE(111222), t164273, uint32_t(3)); }); })}; invoke(t164270, NM(263), SITE(111223), t164271, uint32_t(1)); }); })}; invoke(t164268, NM(262), SITE(111224), t164269, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 79949
Value w12413(const Call& c) { (void)c;   const double x_76841 = num(c.fn->held_()[0]); const double w_76843 = num(c.fn->held_()[1]); const double h4_76842 = num(c.fn->held_()[2]);  Value u_76844 = c[0]; 
return listed({listed({Value((x_76841 - (w_76843 * 0.84))), Value((h4_76842 * num(u_76844)))}), listed({Value((x_76841 + (w_76843 * 0.74))), Value((h4_76842 * (num(u_76844) - 0.02)))})});
}
// function 80606
Value w12460(const Call& c) { (void)c;   const Value X_77070 = c.fn->held_()[0]; const Value z_77071 = c.fn->held_()[1]; const Value o_77072 = c.fn->held_()[2];  Value K3_77073 = c[0]; 
return f12458(K3_77073, X_77070, z_77071, Value(function(w12461, "", 0, {K3_77073, X_77070, z_77071, o_77072}, 2)));
}
// function 80762
Value w12478(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_77117 = c.fn->held_()[0];   
{ double e_77120 = 0.0;
for (; (e_77120 < 6.0); (e_77120 = (e_77120 + 1.0))) {
(void)({ double t166609 = ((-1.4) + (e_77120 * 0.56)); Value t166610 = ((Jmod(e_77120, 3.0) == 2.0) ? G.ONION_2679 : ((e_77120 == 4.0) ? G.GREEN3_2681 : G.TOMATO_2678)); f2988(S37_77117, t166609, 0.68, 0.46, 0.32, t166610, 3.0, (e_77120 * 9.0)); });
} }
{ double e_77121 = 0.0;
for (; (e_77121 < 4.0); (e_77121 = (e_77121 + 1.0))) {
{
(void)({ double t166614 = ((-1.35) + (e_77121 * 0.72)); f2990(S37_77117, t166614, 0.0, 0.52, 0.36, ({ Value t166613 = G.PLASTIC_2670; element(t166613, Jmod(double(i32(num(({ double t166612 = e_77121; add(Value(t166612), get(S37_77117, NM(141), SITE(112792))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t166615 = ((-1.35) + (e_77121 * 0.72)); Value t166616 = (truthy(double(i32(e_77121) & i32(1.0))) ? G.TOMATO_2678 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2988(S37_77117, t166615, 0.35, 0.46, 0.18, t166616, 3.0, ((e_77121 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// X 81423
double f12572(double u_77480, double bend4_77473) { 
return ((bend4_77473 * u_77480) * u_77480);
}
// scoot 82996
Value w12673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78224 = c[0]; Value X_78225 = c[1]; Value z_78226 = c[2]; Value k_78227 = c[3]; Value t169630 = c[4]; if (t169630.undef()) t169630 = Value(1.0); Value dir_78228 = t169630; 
return ({ const Value t169631 = K2_78224; ({ const Value t169632[] = {made(SHAPE(507), {TX(1518), X_78225, dir_78228, Value(0.0), Value(1.84), ({ Value t169633 = G.BIKES_2766; element(t169633, Jmod(num(k_78227), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_78226, (less(z_78226, Value(52.0), 0) ? get(get(K2_78224, NM(150), SITE(114596)), NM(42), SITE(114597)) : Value(function(w12674, "", 1, {K2_78224, z_78226}, 2)))}; invoke(t169631, NM(1583), SITE(114598), t169632, uint32_t(3)); }); });
}
// palmmill 85091
Value w12800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79193 = c[0]; Value i_79194 = c[1]; Value T6_79195 = c[2]; 
Value P15_79196 = ({ const Value t172399[] = {K2_79193, T6_79195, Value((less(({ const Value t172400 = T6_79195; ({ const Value t172401[] = {Value(1.0)}; invoke(t172400, NM(158), SITE(116389), t172401, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_2783, undefined, t172399, uint32_t(3)); }); const Value t172402 = K2_79193; needObject(t172402); Value c2_79197 = get(t172402, NM(160), SITE(116390)); Value L5_79198 = get(t172402, NM(192), SITE(116391)); Value time_79199 = get(t172402, NM(154), SITE(116392)); const Value t172403 = T6_79195; needObject(t172403); Value r_79200 = get(t172403, NM(158), SITE(116393)); Value tin_79201 = ({ const Value t172404 = T6_79195; ({ const Value t172405[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t172404, NM(270), SITE(116394), t172405, uint32_t(1)); }); }); Value blue2_79202 = ({ const Value t172406 = T6_79195; ({ const Value t172407[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t172406, NM(270), SITE(116395), t172407, uint32_t(1)); }); });
(void)({ const Value t172408 = P15_79196; ({ const Value t172409[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_79201}; invoke(t172408, NM(113), SITE(116396), t172409, uint32_t(5)); }); });
(void)({ const Value t172410 = P15_79196; ({ const Value t172411[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_79202}; invoke(t172410, NM(275), SITE(116397), t172411, uint32_t(2)); }); });
(void)({ const Value t172412 = P15_79196; ({ const Value t172413[] = {({ const Value t172414 = global(NM(175), SITE(116398)); ({ const Value t172415[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12801, "", 2, {}, 2))}; invoke(t172414, NM(131), SITE(116399), t172415, uint32_t(2)); }); }), ({ const Value t172416[] = {K2_79193, Value(0.13)}; call(G.shade6_2784, undefined, t172416, uint32_t(2)); }), Value(0.6)}; invoke(t172412, NM(276), SITE(116400), t172413, uint32_t(3)); }); });
(void)({ const Value t172417 = P15_79196; ({ const Value t172418[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t172419[] = {K2_79193, Value(0.55)}; call(G.shade6_2784, undefined, t172419, uint32_t(2)); })}; invoke(t172417, NM(113), SITE(116401), t172418, uint32_t(5)); }); });
(void)({ const Value t172420 = P15_79196; ({ const Value t172421[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_79201}; invoke(t172420, NM(113), SITE(116402), t172421, uint32_t(5)); }); });
(void)({ const Value t172422 = P15_79196; ({ const Value t172423[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_79202}; invoke(t172422, NM(275), SITE(116403), t172423, uint32_t(2)); }); });
{ double e_79205 = 0.0;
for (; (e_79205 < 3.0); (e_79205 = (e_79205 + 1.0))) {
{
double a2_79206 = (17.0 + (e_79205 * 7.0));
(void)({ const Value t172425 = P15_79196; ({ const Value t172426[] = {Value(a2_79206), Value(0.0), Value(5.8), Value(8.4), ({ const Value t172427 = T6_79195; ({ const Value t172428[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t172427, NM(270), SITE(116404), t172428, uint32_t(1)); }); })}; invoke(t172425, NM(113), SITE(116405), t172426, uint32_t(5)); }); });
(void)({ const Value t172429 = P15_79196; ({ const Value t172430[] = {listed({listed({Value(a2_79206), Value(8.4)}), listed({Value((a2_79206 + 0.4)), Value(9.7), Value((a2_79206 + 2.9)), Value(9.8)}), listed({Value((a2_79206 + 5.4)), Value(9.7), Value((a2_79206 + 5.8)), Value(8.4)})}), ({ const Value t172431 = T6_79195; ({ const Value t172432[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t172431, NM(270), SITE(116406), t172432, uint32_t(1)); }); })}; invoke(t172429, NM(522), SITE(116407), t172430, uint32_t(2)); }); });
(void)({ const Value t172433 = P15_79196; ({ const Value t172434[] = {listed({listed({listed({Value((a2_79206 + 1.0)), Value(0.0)}), listed({Value((a2_79206 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_79206 + 1.6)), Value(0.0)}), listed({Value((a2_79206 + 1.6)), Value(8.4)})})}), ({ const Value t172435[] = {K2_79193, Value(0.25)}; call(G.shade6_2784, undefined, t172435, uint32_t(2)); }), Value(0.7)}; invoke(t172433, NM(276), SITE(116408), t172434, uint32_t(3)); }); });
}
} }
for (Walk t172436(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t172436.next();) { const Value t172437 = listOf(t172436.now()); Value a2_79207 = element(t172437, 0.0); Value h4_79208 = element(t172437, 1.0);
{
(void)({ const Value t172438 = P15_79196; ({ const Value t172439[] = {a2_79207, Value(8.0), Value(1.4), Value((num(h4_79208) - 8.0)), ({ const Value t172440 = T6_79195; ({ const Value t172441[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t172440, NM(270), SITE(116409), t172441, uint32_t(1)); }); })}; invoke(t172438, NM(113), SITE(116410), t172439, uint32_t(5)); }); });
{ double e_79209 = 0.0;
for (; (e_79209 < 8.0); (e_79209 = (e_79209 + 1.0))) {
{
Value u_79210 = f61(time_79199, 0.07, e_79209, Value(8.0), a2_79207);
(void)({ Value t172452 = ({ const Value t172443 = P15_79196; ({ const Value t172444[] = {({ Value t172445 = add(a2_79207, Value(0.7)); add(t172445, Value(((16.0 * num(u_79210)) * num(u_79210)))); })}; invoke(t172443, NM(114), SITE(116411), t172444, uint32_t(1)); }); }); Value t172453 = ({ const Value t172446 = P15_79196; ({ const Value t172447[] = {({ Value t172448 = add(h4_79208, Value(0.6)); add(t172448, Value((13.0 * num(u_79210)))); })}; invoke(t172446, NM(271), SITE(116412), t172447, uint32_t(1)); }); }); double t172454 = ({ double t172449 = (1.0 + (4.4 * num(u_79210))); (t172449 * num(get(T6_79195, NM(265), SITE(116413)))); }); Value t172455 = ({ const Value t172450 = K2_79193; ({ const Value t172451[] = {get(L5_79198, NM(303), SITE(116414)), (less(a2_79207, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE16_2779), Value(0.4)}; invoke(t172450, NM(264), SITE(116415), t172451, uint32_t(3)); }); }); double t172456 = (0.5 * (1.0 - num(u_79210))); f69(c2_79197, t172452, t172453, t172454, t172455, Value(t172456), Value(e_79209)); });
}
} }
}
}
(void)({ const Value t172457 = P15_79196; ({ const Value t172458[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t172459 = T6_79195; ({ const Value t172460[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t172459, NM(270), SITE(116416), t172460, uint32_t(1)); }); }), Value(false)}; invoke(t172457, NM(275), SITE(116417), t172458, uint32_t(3)); }); });
{ double e_79211 = 0.0;
for (; (e_79211 < 26.0); (e_79211 = (e_79211 + 1.0))) {
(void)({ const Value t172462 = P15_79196; ({ const Value t172463[] = {Value(((-42.0) + (e_79211 * 0.55))), Value(({ double t172466 = (0.4 + ({ double t172464 = (Jmod(e_79211, 3.0) * 1.05); (t172464 * std::sin((((e_79211 + 0.5) / 26.0) * M_PI))); })); (t172466 + (0.3 * num(({ const Value t172465[] = {Value((20.0 + e_79211))}; call(r_79200, undefined, t172465, uint32_t(1)); })))); })), Value(0.55), ({ const Value t172467 = T6_79195; ({ const Value t172468[] = {({ Value t172469 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t172469, Jmod(e_79211, 3.0)); })}; invoke(t172467, NM(270), SITE(116418), t172468, uint32_t(1)); }); }), Value(less(get(T6_79195, NM(265), SITE(116419)), Value(3.0), 1))}; invoke(t172462, NM(262), SITE(116420), t172463, uint32_t(5)); }); });
} }
(void)({ const Value t172470 = K2_79193; ({ const Value t172471[] = {made(SHAPE(1991), {TX(2141), get(i_79194, NM(137), SITE(116421)), ({ Value t172472 = get(i_79194, NM(78), SITE(116422)); add(t172472, Value((num(get(P15_79196, NM(145), SITE(116423))) * (-50.0)))); }), get(P15_79196, NM(145), SITE(116424)), Value(0.0), Value(8.3), TX(8449), TX(8450), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_79194, NM(139), SITE(116425))) - 2.0)), Value(function(w12802, "", 1, {K2_79193, i_79194}, 2))}; invoke(t172470, NM(1583), SITE(116426), t172471, uint32_t(3)); }); });
if (less(get(L5_79198, NM(224), SITE(116427)), Value(0.01), 1)) {
(void)({ const Value t172473[] = {K2_79193, P15_79196, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_2763, undefined, t172473, uint32_t(6)); });
}
return undefined;
}
// function 85114
Value w12802(const Call& c) { (void)c;   const Value K2_79193 = c.fn->held_()[0]; const Value i_79194 = c.fn->held_()[1];  Value X_79212 = c[0]; 
return ({ const Value t172474 = get(K2_79193, NM(79), SITE(116428)); ({ const Value t172475[] = {X_79212, get(i_79194, NM(139), SITE(116429))}; invoke(t172474, NM(54), SITE(116430), t172475, uint32_t(2)); }); });
}
// bowl 86344
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79834 = c[0]; Value i_79835 = c[1]; Value T6_79836 = c[2]; 
Value P15_79837 = ({ const Value t174096[] = {K2_79834, T6_79836}; call(G.P02_2821, undefined, t174096, uint32_t(2)); }); const Value t174097 = K2_79834; needObject(t174097); Value L5_79838 = get(t174097, NM(192), SITE(117403)); const Value t174098 = T6_79836; needObject(t174098); Value r_79839 = get(t174098, NM(158), SITE(117404));
(void)({ const Value t174099 = P15_79837; ({ const Value t174100[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t174101 = T6_79836; ({ const Value t174102[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t174101, NM(270), SITE(117405), t174102, uint32_t(1)); }); })}; invoke(t174099, NM(522), SITE(117406), t174100, uint32_t(2)); }); });
{ double y_79840 = 0.0;
for (; (y_79840 < 6.0); (y_79840 = (y_79840 + 1.0))) {
{ double e_79841 = 0.0;
for (; (e_79841 < 26.0); (e_79841 = (e_79841 + 1.0))) {
{
double x_79842 = ((-74.0) + (e_79841 * 5.8)); Value k_79843 = ({ const Value t174105[] = {get(i_79835, NM(137), SITE(117407)), Value(y_79840), Value(e_79841)}; call(G.hash_264, undefined, t174105, uint32_t(3)); });
if ((std::fabs((x_79842 + 2.8)) > (62.0 + (y_79840 * 3.0)))) {
continue;
}
(void)({ const Value t174106 = P15_79837; ({ const Value t174107[] = {Value(x_79842), Value((3.0 + (y_79840 * 5.0))), Value(5.2), Value(4.4), ({ const Value t174108 = T6_79836; ({ const Value t174109[] = {({ Value t174110 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t174110, double(i32((num(k_79843) * 5.0)) | i32(0.0))); })}; invoke(t174108, NM(270), SITE(117408), t174109, uint32_t(1)); }); }), Value(false)}; invoke(t174106, NM(113), SITE(117409), t174107, uint32_t(6)); }); });
if (less(k_79843, Value(0.86), 1)) {
(void)({ const Value t174111 = P15_79837; ({ const Value t174112[] = {Value((x_79842 + 0.6)), Value((4.0 + (y_79840 * 5.0))), Value(4.0), Value(2.4), ({ const Value t174113[] = {K2_79834, Value(Jmod((num(k_79843) * 7.0), 1.0))}; call(G.pane3_2706, undefined, t174113, uint32_t(2)); }), Value(false)}; invoke(t174111, NM(113), SITE(117410), t174112, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t174114 = P15_79837; ({ const Value t174115[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t174116 = T6_79836; ({ const Value t174117[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t174116, NM(270), SITE(117411), t174117, uint32_t(1)); }); })}; invoke(t174114, NM(275), SITE(117412), t174115, uint32_t(2)); }); });
for (Walk t174118(listed({Value((-12.0)), Value(12.0)})); t174118.next();) { Value a2_79844 = t174118.now();
(void)({ const Value t174119 = P15_79837; ({ const Value t174120[] = {Value((num(a2_79844) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t174121[] = {K2_79834, Value(0.5)}; call(G.shade7_2823, undefined, t174121, uint32_t(2)); })}; invoke(t174119, NM(113), SITE(117413), t174120, uint32_t(5)); }); });
}
if (less(get(L5_79838, NM(224), SITE(117414)), Value(0.01), 1)) {
(void)({ const Value t174122[] = {K2_79834, ({ const Value t174123 = P15_79837; ({ const Value t174124[] = {Value(0.0)}; invoke(t174123, NM(114), SITE(117415), t174124, uint32_t(1)); }); }), ({ const Value t174125 = P15_79837; ({ const Value t174126[] = {Value(38.0)}; invoke(t174125, NM(271), SITE(117416), t174126, uint32_t(1)); }); }), Value((80.0 * num(get(T6_79836, NM(265), SITE(117417))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L5_79838, NM(224), SITE(117418)))))}; call(G.glow3_2708, undefined, t174122, uint32_t(6)); });
}
(void)({ r_79839; undefined; });
return undefined;
}
// blanketriders 87091
Value w12963(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80387 = c[0]; Value q2_80388 = c[1]; Value T6_80389 = c[2]; 
double n3_80390 = (1.0 + double(i32((num(({ const Value t175839 = T6_80389; ({ const Value t175840[] = {Value(1.0)}; invoke(t175839, NM(158), SITE(118484), t175840, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_80391 = (less(({ const Value t175841 = T6_80389; ({ const Value t175842[] = {Value(2.0)}; invoke(t175841, NM(158), SITE(118485), t175842, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_80392 = less(({ const Value t175843 = T6_80389; ({ const Value t175844[] = {Value(4.0)}; invoke(t175843, NM(158), SITE(118486), t175844, uint32_t(1)); }); }), Value(0.7), 0); const Value t175846 = listOf((run9_80392 ? ({ const Value t175845[] = {K2_80387, T6_80389, Value(1.7), Value(36.0)}; call(G.pace2_2849, undefined, t175845, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_80393 = element(t175846, 0.0); Value a2_80394 = element(t175846, 1.0); Value f3_80395 = get(T6_80389, NM(182), SITE(118487));
(void)({ const Value t175847[] = {K2_80387, a2_80394, Value(function(w12964, "", 0, {Value(n3_80390), q2_80388, Value(dir_80391), u_80393, K2_80387, T6_80389, Value(run9_80392), f3_80395}, 2))}; call(G.faded_2850, undefined, t175847, uint32_t(3)); });
return undefined;
}
// species 88200
Value w13029(const Call& c) { (void)c;     Value r_80591 = c[0]; 
return (less(r_80591, Value(0.34), 0) ? listed({TX(2175), Value(3.0), Value(6.0)}) : (less(r_80591, Value(0.48), 0) ? listed({TX(82), Value(5.0), Value(9.0)}) : (less(r_80591, Value(0.62), 0) ? listed({TX(8391), Value(5.0), Value(9.0)}) : (less(r_80591, Value(0.7), 0) ? listed({TX(8505), Value(7.0), Value(12.0)}) : (less(r_80591, Value(0.92), 0) ? listed({TX(261), Value(0.5), Value(1.2)}) : listed({TX(1955), Value(0.8), Value(1.8)}))))));
}
// function 88658
Value w13069(const Call& c) { (void)c;   const double x_80700 = num(c.fn->held_()[0]);  Value __80701 = c[0]; Value k_80702 = c[1]; 
return listed({listed({Value(((x_80700 - 0.5) + (num(k_80702) * 0.2))), Value(0.0)}), listed({Value(((x_80700 - 0.28) + (num(k_80702) * 0.11))), Value(0.7)})});
}
// r 88757
Value f13081(double n3_80742, Value K2_80730, Value i_80732) { Globals& G = *now_; 
return ({ const Value t176565[] = {get(get(K2_80730, NM(150), SITE(118857)), NM(137), SITE(118858)), Value((3400.0 + n3_80742)), i_80732}; call(G.hash_264, undefined, t176565, uint32_t(3)); });
}
// function 88910
Value w13104(const Call& c) { (void)c;   const double x_80845 = num(c.fn->held_()[0]); const double y_80847 = num(c.fn->held_()[1]);  Value __80850 = c[0]; Value k_80851 = c[1]; 
return listed({listed({Value((x_80845 + (num(k_80851) * 0.52))), Value(y_80847)}), listed({Value((x_80845 + (num(k_80851) * 0.52))), Value((y_80847 + 2.2))})});
}
// whitechapel 90969
Value w13253(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81583 = c[0]; Value i_81584 = c[1]; Value T6_81585 = c[2]; 
const Value t178774 = T6_81585; needObject(t178774); Value r_81586 = get(t178774, NM(158), SITE(120094)); Value P15_81587 = ({ const Value t178775[] = {K2_81583, i_81584, T6_81585}; call(G.begin_2952, undefined, t178775, uint32_t(3)); }); Value q2_81588 = ({ const Value t178776 = T6_81585; ({ const Value t178777[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t178776, NM(270), SITE(120095), t178777, uint32_t(1)); }); }); Value roof6_81589 = ({ const Value t178778 = T6_81585; ({ const Value t178779[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t178778, NM(270), SITE(120096), t178779, uint32_t(1)); }); });
(void)({ const Value t178780 = P15_81587; ({ const Value t178781[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_81588}; invoke(t178780, NM(113), SITE(120097), t178781, uint32_t(5)); }); });
(void)({ const Value t178782 = P15_81587; ({ const Value t178783[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof6_81589}; invoke(t178782, NM(275), SITE(120098), t178783, uint32_t(2)); }); });
(void)({ const Value t178784 = P15_81587; ({ const Value t178785[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_81588}; invoke(t178784, NM(113), SITE(120099), t178785, uint32_t(5)); }); });
(void)({ const Value t178786 = P15_81587; ({ const Value t178787[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof6_81589}; invoke(t178786, NM(275), SITE(120100), t178787, uint32_t(2)); }); });
(void)({ const Value t178788 = P15_81587; ({ const Value t178789[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_81588}; invoke(t178788, NM(113), SITE(120101), t178789, uint32_t(5)); }); });
(void)({ const Value t178790 = P15_81587; ({ const Value t178791[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof6_81589}; invoke(t178790, NM(275), SITE(120102), t178791, uint32_t(2)); }); });
(void)({ const Value t178792 = P15_81587; ({ const Value t178793[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t178792, NM(276), SITE(120103), t178793, uint32_t(1)); }); });
{ double e_81590 = 0.0;
for (; (e_81590 < 4.0); (e_81590 = (e_81590 + 1.0))) {
(void)({ const Value t178795 = P15_81587; ({ const Value t178796[] = {listed({listed({Value(((-1.6) + (e_81590 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_81590 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_81590 * 3.2))), Value(3.5), Value(((-0.4) + (e_81590 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_81590 * 3.2))), Value(1.2)})}), ({ const Value t178797[] = {K2_81583, ({ const Value t178798[] = {Value(e_81590)}; call(r_81586, undefined, t178798, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_2706, undefined, t178797, uint32_t(3)); })}; invoke(t178795, NM(522), SITE(120104), t178796, uint32_t(2)); }); });
} }
(void)({ const Value t178799 = P15_81587; ({ const Value t178800[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t178801 = T6_81585; ({ const Value t178802[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t178801, NM(270), SITE(120105), t178802, uint32_t(1)); }); })}; invoke(t178799, NM(113), SITE(120106), t178800, uint32_t(5)); }); });
(void)({ Value t178805 = get(i_81584, NM(137), SITE(120107)); f3226(K2_81583, P15_81587, Value(17.0), Value(11.0), t178805, ({ const Value t178803 = T6_81585; ({ const Value t178804[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t178803, NM(270), SITE(120108), t178804, uint32_t(1)); }); }), TX(2188)); });
return undefined;
}
// function 91202
Value w13271(const Call& c) { (void)c;     Value __81753 = c[0]; Value e_81754 = c[1]; 
return listed({Value(((-9.6) + (num(e_81754) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_81754)) & i32(1.0)))))});
}
// function 93576
Value w13459(const Call& c) { (void)c;     Value x_82973 = c[0]; 
return listed({x_82973, Value((f13451(x_82973) + 6.0))});
}
// pirateship 93627
Value w13463(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83004 = c[0]; Value i_83005 = c[1]; Value T6_83006 = c[2]; 
const Value t182954 = T6_83006; needObject(t182954); Value mat5_83007 = get(t182954, NM(270), SITE(122576)); Value r_83008 = get(t182954, NM(158), SITE(122577)); const Value t182958 = listOf(({ const Value t182955[] = {({ Value t182957 = get(K2_83004, NM(154), SITE(122578)); add(t182957, Value((num(({ const Value t182956[] = {Value(1.0)}; call(r_83008, undefined, t182956, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2985, undefined, t182955, uint32_t(3)); })); Value u_83009 = element(t182958, 0.0); Value dir_83010 = element(t182958, 1.0); Value P15_83011 = ({ const Value t182959[] = {K2_83004, ({ const Value t182960 = K2_83004; ({ const Value t182961[] = {add(get(i_83005, NM(78), SITE(122579)), u_83009), get(i_83005, NM(139), SITE(122580))}; invoke(t182960, NM(323), SITE(122581), t182961, uint32_t(2)); }); }), ({ const Value t182962 = K2_83004; ({ const Value t182963[] = {Value((0.15 * std::sin((num(get(K2_83004, NM(154), SITE(122582))) * 0.6)))), get(i_83005, NM(139), SITE(122583))}; invoke(t182962, NM(324), SITE(122584), t182963, uint32_t(2)); }); }), get(T6_83006, NM(265), SITE(122585)), get(T6_83006, NM(49), SITE(122586)), dir_83010}; call(G.pen5_2707, undefined, t182959, uint32_t(6)); }); Value h4_83012 = ({ const Value t182964[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_83007, undefined, t182964, uint32_t(1)); }); Value g_83013 = ({ const Value t182965[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_83007, undefined, t182965, uint32_t(1)); });
(void)({ const Value t182966 = P15_83011; ({ const Value t182967[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_83012}; invoke(t182966, NM(522), SITE(122587), t182967, uint32_t(2)); }); });
(void)({ const Value t182968 = P15_83011; ({ const Value t182969[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_83013, Value(Jmax(1.2, (0.5 * num(get(P15_83011, NM(265), SITE(122588))))))}; invoke(t182968, NM(276), SITE(122589), t182969, uint32_t(3)); }); });
{ double e_83014 = 0.0;
for (; (e_83014 < 7.0); (e_83014 = (e_83014 + 1.0))) {
(void)({ const Value t182971 = P15_83011; ({ const Value t182972[] = {Value(((-10.0) + (e_83014 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t182973[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_83007, undefined, t182973, uint32_t(1)); })}; invoke(t182971, NM(113), SITE(122590), t182972, uint32_t(5)); }); });
} }
for (Walk t182974(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t182974.next();) { const Value t182975 = listOf(t182974.now()); Value x_83015 = element(t182975, 0.0); Value H6_83016 = element(t182975, 1.0);
{
(void)({ const Value t182976 = P15_83011; ({ const Value t182977[] = {listed({listed({listed({x_83015, Value(5.0)}), listed({x_83015, H6_83016})})}), h4_83012, Value(Jmax(1.4, (0.5 * num(get(P15_83011, NM(265), SITE(122591))))))}; invoke(t182976, NM(276), SITE(122592), t182977, uint32_t(3)); }); });
for (Walk t182978(listed({Value(0.42), Value(0.7)})); t182978.next();) { Value y_83018 = t182978.now();
{
double w_83019 = (less(y_83018, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t182979 = P15_83011; ({ const Value t182980[] = {listed({listed({Value((num(x_83015) - w_83019)), Value((num(H6_83016) * num(y_83018)))}), listed({Value((num(x_83015) - (w_83019 * 0.8))), Value((num(H6_83016) * num(add(y_83018, Value(0.22)))))}), listed({add(x_83015, Value((w_83019 * 0.8))), Value((num(H6_83016) * num(add(y_83018, Value(0.22)))))}), listed({add(x_83015, Value(w_83019)), Value((num(H6_83016) * num(y_83018)))}), listed({add(x_83015, Value(0.8)), Value(((num(H6_83016) * num(y_83018)) - 1.4)), Value((num(x_83015) - w_83019)), Value((num(H6_83016) * num(y_83018)))})}), ({ const Value t182981[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_83007, undefined, t182981, uint32_t(1)); })}; invoke(t182979, NM(522), SITE(122593), t182980, uint32_t(2)); }); });
}
}
double s2_83017 = (0.5 * std::sin(num(add(Value((num(get(K2_83004, NM(154), SITE(122594))) * 2.0)), x_83015))));
(void)({ const Value t182982 = P15_83011; ({ const Value t182983[] = {listed({listed({x_83015, add(H6_83016, Value(2.0))}), listed({Value((num(x_83015) - 3.6)), add(add(H6_83016, Value(1.6)), Value(s2_83017))}), listed({Value((num(x_83015) - 3.6)), add(add(H6_83016, Value(0.2)), Value(s2_83017))}), listed({x_83015, H6_83016})}), ({ const Value t182984[] = {(less(x_83015, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_83007, undefined, t182984, uint32_t(1)); })}; invoke(t182982, NM(275), SITE(122595), t182983, uint32_t(2)); }); });
}
}
(void)({ const Value t182985 = P15_83011; ({ const Value t182986[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t182987[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_83007, undefined, t182987, uint32_t(1)); }), Value(0.9)}; invoke(t182985, NM(276), SITE(122596), t182986, uint32_t(3)); }); });
{ double e_83020 = 0.0;
for (; (e_83020 < 30.0); (e_83020 = (e_83020 + 1.0))) {
{
double x_83021 = ((-9.0) + (e_83020 * 0.9)); double y_83022 = (23.6 - (Jmod(e_83020, 9.0) * 0.3));
(void)({ const Value t182989 = P15_83011; ({ const Value t182990[] = {listed({listed({Value(x_83021), Value(y_83022)}), listed({Value((x_83021 + 0.3)), Value((y_83022 - 0.9))}), listed({Value((x_83021 + 0.6)), Value(y_83022)})}), ({ const Value t182991[] = {({ Value t182992 = G.LOUD_3050; element(t182992, Jmod(e_83020, 8.0)); })}; call(mat5_83007, undefined, t182991, uint32_t(1)); }), Value(false)}; invoke(t182989, NM(275), SITE(122597), t182990, uint32_t(3)); }); });
}
} }
{ double e_83023 = 0.0;
for (; (e_83023 < 6.0); (e_83023 = (e_83023 + 1.0))) {
(void)({ const Value t182994[] = {K2_83004, P15_83011, Value(((-9.0) + (e_83023 * 3.4))), Value(5.4), ({ const Value t182995[] = {({ Value t182997 = G.LOUD_3050; element(t182997, Jmod(num(({ double t182996 = e_83023; add(Value(t182996), get(i_83005, NM(137), SITE(122598))); })), 8.0)); })}; call(mat5_83007, undefined, t182995, uint32_t(1)); }), ({ const Value t182998[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_83007, undefined, t182998, uint32_t(1)); }), Value(0.0)}; call(G.body_3026, undefined, t182994, uint32_t(7)); });
} }
{ double e_83024 = 0.0;
for (; (e_83024 < 5.0); (e_83024 = (e_83024 + 1.0))) {
{
double z_83025 = ({ Value t183000 = add(get(i_83005, NM(139), SITE(122599)), Value(20.0)); (num(t183000) - (e_83024 * 12.0)); }); double X_83026 = ({ double t183002 = (num(({ Value t183001 = get(i_83005, NM(78), SITE(122600)); add(t183001, Value((num(u_83009) * 0.8))); })) - 50.0); (t183002 + (e_83024 * 26.0)); }); Value Q6_83027 = ({ const Value t183003[] = {K2_83004, ({ const Value t183004 = K2_83004; ({ const Value t183005[] = {Value(X_83026), Value(z_83025)}; invoke(t183004, NM(323), SITE(122601), t183005, uint32_t(2)); }); }), ({ const Value t183006 = K2_83004; ({ const Value t183007[] = {Value(0.0), Value(z_83025)}; invoke(t183006, NM(324), SITE(122602), t183007, uint32_t(2)); }); }), Value(({ Value t183008 = get(K2_83004, NM(202), SITE(122603)); (num(t183008) / num(add(Value(z_83025), get(K2_83004, NM(314), SITE(122604))))); })), get(T6_83006, NM(49), SITE(122605)), dir_83010}; call(G.pen5_2707, undefined, t183003, uint32_t(6)); });
(void)({ const Value t183009[] = {K2_83004, Q6_83027, Value(0.0), Value(6.4), ({ const Value t183010[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_83007, undefined, t183010, uint32_t(1)); }), made(SHAPE(562), {Value(0.9)})}; call(G.boat2_2939, undefined, t183009, uint32_t(6)); });
(void)({ const Value t183011[] = {K2_83004, Q6_83027, Value((-0.6)), Value(0.9), ({ const Value t183012[] = {({ Value t183013 = G.SHADE_2948; element(t183013, e_83024); })}; call(mat5_83007, undefined, t183012, uint32_t(1)); }), ({ const Value t183014[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_83007, undefined, t183014, uint32_t(1)); })}; call(G.body_3026, undefined, t183011, uint32_t(6)); });
(void)({ const Value t183015 = Q6_83027; ({ const Value t183016[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t183017[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_83007, undefined, t183017, uint32_t(1)); }), Value(0.9)}; invoke(t183015, NM(276), SITE(122606), t183016, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t183018[] = {K2_83004}; call(G.day13_3021, undefined, t183018, uint32_t(1)); }))) {
{
double t_83028 = Jmod(num(({ Value t183019 = get(K2_83004, NM(154), SITE(122607)); add(t183019, Value(Jmod(num(get(i_83005, NM(137), SITE(122608))), 13.0))); })), 13.0);
if ((t_83028 < 3.0)) {
{ double e_83029 = 0.0;
for (; (e_83029 < 4.0); (e_83029 = (e_83029 + 1.0))) {
(void)({ Value t183027 = get(K2_83004, NM(160), SITE(122609)); Value t183028 = ({ const Value t183021 = P15_83011; ({ const Value t183022[] = {Value(((-9.0) + (Jmod(e_83029, 2.0) * 12.0)))}; invoke(t183021, NM(114), SITE(122610), t183022, uint32_t(1)); }); }); Value t183029 = ({ const Value t183023 = P15_83011; ({ const Value t183024[] = {Value(((4.0 + (t_83028 * 1.6)) + e_83029))}; invoke(t183023, NM(271), SITE(122611), t183024, uint32_t(1)); }); }); double t183030 = ((1.6 + (t_83028 * 1.8)) * num(get(P15_83011, NM(265), SITE(122612)))); Value t183031 = ({ const Value t183025 = K2_83004; ({ const Value t183026[] = {get(get(K2_83004, NM(192), SITE(122613)), NM(303), SITE(122614)), G.WHITE19_3008, Value((0.6 * num(get(get(K2_83004, NM(192), SITE(122615)), NM(293), SITE(122616)))))}; invoke(t183025, NM(264), SITE(122617), t183026, uint32_t(3)); }); }); f69(t183027, t183028, t183029, t183030, t183031, Value((0.5 * (1.0 - (t_83028 / 3.0)))), Value(e_83029)); });
} }
}
}
}
(void)({ const Value t183032[] = {K2_83004, P15_83011, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM18_3009, Value(1.0), Value(3.0)}; call(G.lampRow_2763, undefined, t183032, uint32_t(6)); });
return undefined;
}
// function 94266
Value w13528(const Call& c) { (void)c;   const double n3_83466 = num(c.fn->held_()[0]); const Value K2_83462 = c.fn->held_()[1]; const Value q2_83463 = c.fn->held_()[2]; const double dir_83465 = num(c.fn->held_()[3]); const Value u_83467 = c.fn->held_()[4]; const Value T6_83464 = c.fn->held_()[5];   
{ double e_83469 = 0.0;
for (; (e_83469 < n3_83466); (e_83469 = (e_83469 + 1.0))) {
(void)({ Value t184461 = ({ Value t184457 = get(q2_83463, NM(78), SITE(123379)); add(t184457, Value((dir_83465 * (num(u_83467) - (e_83469 * 3.6))))); }); Value t184462 = ({ Value t184458 = get(q2_83463, NM(139), SITE(123380)); add(t184458, Value((double(i32(e_83469) & i32(1.0)) * 1.2))); }); Value t184463 = ({ Value t184459 = get(q2_83463, NM(141), SITE(123381)); add(t184459, Value(e_83469)); }); f3300(K2_83462, t184461, t184462, t184463, dir_83465, ({ double t184460 = (num(u_83467) * 1.3); (t184460 + e_83469); }), T6_83464, false); });
} }
return undefined;
}
// raccoons 94309
Value w13533(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83500 = c[0]; Value q2_83501 = c[1]; Value T6_83502 = c[2]; 
Value P15_83503 = ({ const Value t184528[] = {K2_83500, T6_83502}; call(G.S0_3058, undefined, t184528, uint32_t(2)); }); Value f3_83504 = get(T6_83502, NM(182), SITE(123426));
(void)({ const Value t184529 = P15_83503; ({ const Value t184530[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t184531[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_83504, undefined, t184531, uint32_t(1)); })}; invoke(t184529, NM(275), SITE(123427), t184530, uint32_t(2)); }); });
(void)({ const Value t184532 = P15_83503; ({ const Value t184533[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t184534[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_83504, undefined, t184534, uint32_t(1)); })}; invoke(t184532, NM(275), SITE(123428), t184533, uint32_t(2)); }); });
{ double e_83505 = 0.0;
for (; (e_83505 < 3.0); (e_83505 = (e_83505 + 1.0))) {
{
Value a2_83506 = ({ Value t184536 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t184536, e_83505); }); double b_83507 = ((e_83505 == 1.0) ? 0.92 : 0.0); double d_83508 = ((e_83505 == 2.0) ? (-1.0) : 1.0); Value g_83509 = ({ const Value t184537[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_83504, undefined, t184537, uint32_t(1)); });
(void)({ const Value t184538 = P15_83503; ({ const Value t184539[] = {listed({listed({Value((num(a2_83506) - (0.3 * d_83508))), Value(b_83507)}), listed({Value((num(a2_83506) - (0.36 * d_83508))), Value((b_83507 + 0.36)), a2_83506, Value((b_83507 + 0.34))}), listed({add(a2_83506, Value((0.3 * d_83508))), Value((b_83507 + 0.3)), add(a2_83506, Value((0.28 * d_83508))), Value(b_83507)})}), g_83509}; invoke(t184538, NM(522), SITE(123429), t184539, uint32_t(2)); }); });
double h4_83510 = ((b_83507 + 0.34) + (0.03 * std::sin(({ double t184540 = (num(get(K2_83500, NM(154), SITE(123430))) * 2.0); (t184540 + e_83505); })))); double W9_83511 = Jmax(1.6, (0.12 * num(get(T6_83502, NM(265), SITE(123431)))));
(void)({ const Value t184541 = P15_83503; ({ const Value t184542[] = {listed({listed({add(a2_83506, Value((0.2 * d_83508))), Value((h4_83510 + 0.06))}), listed({add(a2_83506, Value((0.22 * d_83508))), Value((h4_83510 + 0.2))}), listed({add(a2_83506, Value((0.3 * d_83508))), Value((h4_83510 + 0.1))})}), g_83509}; invoke(t184541, NM(275), SITE(123432), t184542, uint32_t(2)); }); });
(void)({ const Value t184543 = P15_83503; ({ const Value t184544[] = {listed({listed({add(a2_83506, Value((0.32 * d_83508))), Value((h4_83510 + 0.1))}), listed({add(a2_83506, Value((0.38 * d_83508))), Value((h4_83510 + 0.19))}), listed({add(a2_83506, Value((0.4 * d_83508))), Value((h4_83510 + 0.06))})}), g_83509}; invoke(t184543, NM(275), SITE(123433), t184544, uint32_t(2)); }); });
(void)({ const Value t184545 = P15_83503; ({ const Value t184546[] = {listed({listed({add(a2_83506, Value((0.18 * d_83508))), Value((h4_83510 + 0.02))}), listed({add(a2_83506, Value((0.28 * d_83508))), Value((h4_83510 + 0.12))}), listed({add(a2_83506, Value((0.4 * d_83508))), Value((h4_83510 + 0.08))}), listed({add(a2_83506, Value((0.52 * d_83508))), Value((h4_83510 - 0.06))}), listed({add(a2_83506, Value((0.34 * d_83508))), Value((h4_83510 - 0.11))}), listed({add(a2_83506, Value((0.2 * d_83508))), Value((h4_83510 - 0.08))})}), g_83509}; invoke(t184545, NM(275), SITE(123434), t184546, uint32_t(2)); }); });
(void)({ const Value t184547 = P15_83503; ({ const Value t184548[] = {listed({listed({add(a2_83506, Value((0.26 * d_83508))), Value((h4_83510 + 0.05))}), listed({add(a2_83506, Value((0.42 * d_83508))), Value((h4_83510 + 0.04))}), listed({add(a2_83506, Value((0.44 * d_83508))), Value((h4_83510 - 0.02))}), listed({add(a2_83506, Value((0.28 * d_83508))), Value((h4_83510 - 0.02))})}), ({ const Value t184549[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_83504, undefined, t184549, uint32_t(1)); }), Value(false)}; invoke(t184547, NM(275), SITE(123435), t184548, uint32_t(3)); }); });
(void)({ const Value t184550 = P15_83503; ({ const Value t184551[] = {listed({listed({listed({Value((num(a2_83506) - (0.3 * d_83508))), Value((b_83507 + 0.1))}), listed({Value((num(a2_83506) - (0.68 * d_83508))), Value((b_83507 + 0.16))})})}), g_83509, Value(W9_83511)}; invoke(t184550, NM(276), SITE(123436), t184551, uint32_t(3)); }); });
(void)({ const Value t184552 = P15_83503; ({ const Value t184553[] = {({ const Value t184554 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t184555[] = {Value(function(w13534, "", 1, {a2_83506, Value(d_83508), Value(b_83507)}, 2))}; invoke(t184554, NM(16), SITE(123437), t184555, uint32_t(1)); }); }), ({ const Value t184556[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_83504, undefined, t184556, uint32_t(1)); }), Value(W9_83511)}; invoke(t184552, NM(276), SITE(123438), t184553, uint32_t(3)); }); });
if (less(get(K2_83500, NM(1391), SITE(123439)), Value(0.3), 1)) {
{
(void)({ Value t184560 = get(K2_83500, NM(160), SITE(123441)); ({ const Value t184559 = ({ const Value t184557 = K2_83500; ({ const Value t184558[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t184557, NM(263), SITE(123440), t184558, uint32_t(2)); }); }); set(t184560, NM(27), t184559, SITE(123442)); t184559; }); });
(void)({ const Value t184561 = get(K2_83500, NM(160), SITE(123443)); ({ const Value t184562[] = {({ const Value t184563 = P15_83503; ({ const Value t184564[] = {add(a2_83506, Value((0.32 * d_83508)))}; invoke(t184563, NM(114), SITE(123444), t184564, uint32_t(1)); }); }), ({ const Value t184565 = P15_83503; ({ const Value t184566[] = {Value((b_83507 + 0.37))}; invoke(t184565, NM(271), SITE(123445), t184566, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t184561, NM(46), SITE(123446), t184562, uint32_t(4)); }); });
}
}
}
} }
{ double e_83513 = 0.0;
for (; (e_83513 < 4.0); (e_83513 = (e_83513 + 1.0))) {
(void)({ const Value t184568 = P15_83503; ({ const Value t184569[] = {Value(((-1.8) + (e_83513 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t184570[] = {({ Value t184571 = G.LOUD_3050; element(t184571, e_83513); })}; call(f3_83504, undefined, t184570, uint32_t(1)); }), Value(false)}; invoke(t184568, NM(113), SITE(123447), t184569, uint32_t(6)); }); });
} }
return undefined;
}
// roomAt 95702
Value w13647(const Call& c) { (void)c;     Value q2_83805 = c[0]; Value s2_83806 = c[1]; 
{ double i_83807 = 0.0;
for (; ({ double t185087 = i_83807; less(Value(t185087), get(q2_83805, NM(1692), SITE(123794)), 0); }); (i_83807 = (i_83807 + 1.0))) {
if ((less(s2_83806, ({ Value t185088 = get(q2_83805, NM(1691), SITE(123795)); element(t185088, i_83807); }), 3) && less(s2_83806, ({ Value t185089 = get(q2_83805, NM(1691), SITE(123796)); element(t185089, (i_83807 + 1.0)); }), 0))) {
return Value(i_83807);
}
} }
return (less(s2_83806, element(get(q2_83805, NM(1691), SITE(123798)), 0.0), 0) ? Value((-1.0)) : get(q2_83805, NM(1692), SITE(123797)));
}
// on 96083
Value w13684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_83938 = c[0]; Value t185297 = c[1]; if (t185297.undef()) t185297 = Value(1.0); Value a2_83939 = t185297; Value t185298 = c[2]; if (t185298.undef()) t185298 = Value(0.3); Value idle5_83940 = t185298; 
return ({ const Value t185299[] = {(truthy(get(self, NM(146), SITE(123963))) ? v_83938 : ({ const Value t185300[] = {G.GLASS6_3165, v_83938, idle5_83940}; call(G.mixc3_3155, undefined, t185300, uint32_t(3)); })), a2_83939}; call(G.css3_3154, undefined, t185299, uint32_t(2)); });
}
// crates 96908
Value w13778(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84465 = c[0]; Value w_84466 = c[1]; Value h4_84467 = c[2]; Value sd_84468 = c[3]; 
{ double i_84469 = 0.0;
for (; (i_84469 < 5.0); (i_84469 = (i_84469 + 1.0))) {
{
double x_84470 = ({ double t186412 = ((-1.4) + (Jmod(i_84469, 3.0) * 0.95)); (t186412 + ((i_84469 > 2.0) ? 0.45 : 0.0)); }); double y_84471 = ((i_84469 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t186413 = B13_84465; ({ const Value t186414[] = {Value(x_84470), Value(y_84471), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t186413, NM(113), SITE(124441), t186414, uint32_t(5)); }); });
{ double k_84472 = 0.0;
for (; (k_84472 < 4.0); (k_84472 = (k_84472 + 1.0))) {
(void)({ const Value t186416 = B13_84465; ({ const Value t186417[] = {Value(((x_84470 + 0.14) + (k_84472 * 0.2))), Value((y_84471 + 0.52)), Value(0.12), ({ const Value t186418[] = {B13_84465, ({ Value t186419 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t186419, double(i32(num(add(Value(i_84469), sd_84468))) & i32(3.0))); }), Value(0.8)}; call(G.dim2_3182, undefined, t186418, uint32_t(3)); })}; invoke(t186416, NM(262), SITE(124442), t186417, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// boatup 97191
Value w13814(const Call& c) { (void)c;     Value E2_84631 = c[0]; 
(void)({ const Value t186812 = E2_84631; ({ const Value t186813[] = {TX(8936), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_84631, NM(141), SITE(124724)))) & i32(3.0)))}; invoke(t186812, NM(486), SITE(124725), t186813, uint32_t(6)); }); });
if (less(get(E2_84631, NM(1094), SITE(124726)), Value(0.3), 1)) {
(void)({ const Value t186814 = E2_84631; ({ const Value t186815[] = {Value(1.0), Value((-1.6)), made(SHAPE(2059), {TX(216), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t186814, NM(731), SITE(124727), t186815, uint32_t(5)); }); });
}
return undefined;
}
// top 97418
Value w13843(const Call& c) { (void)c;   const Value h4_84710 = c.fn->held_()[0];  Value z_84717 = c[0]; 
return Value(({ Value t186976 = get(h4_84710, NM(471), SITE(124838)); (num(t186976) * (1.0 - (0.28 * Jpow((num(z_84717) / num(get(h4_84710, NM(159), SITE(124839)))), 2.0)))); }));
}
// b 97422
Value w13849(const Call& c) { (void)c;   const Value d_84721 = c.fn->held_()[0];  Value z_84725 = c[0]; 
return Value((num(({ Value t186981 = get(d_84721, NM(654), SITE(124848)); add(t186981, Value(f13847(z_84725, d_84721))); })) - 14.0));
}
// roof 99045
Value w13893(const Call& c) { (void)c;   const Value h4_84845 = c.fn->held_()[0]; const Value w_84834 = c.fn->held_()[1];  Value X_84847 = c[0]; Value z_84848 = c[1]; 
return Value(f3337(h4_84845, X_84847, z_84848, get(w_84834, NM(137), SITE(125022))));
}
// beaconmast 100567
Value w13983(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85268 = c[0]; Value q2_85269 = c[1]; Value T6_85270 = c[2]; 
Value P15_85271 = ({ const Value t188310[] = {K2_85268, T6_85270}; call(G.small8_3371, undefined, t188310, uint32_t(2)); }); Value f3_85272 = get(T6_85270, NM(182), SITE(125654)); double on13_85273 = ((Jmod(num(({ double t188313 = (num(get(K2_85268, NM(154), SITE(125655))) * 0.6); add(Value(t188313), ({ const Value t188311 = q2_85269; ({ const Value t188312[] = {Value(1.0)}; invoke(t188311, NM(158), SITE(125656), t188312, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t188314 = P15_85271; ({ const Value t188315[] = {f3666(P15_85271, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t188314, NM(276), SITE(125657), t188315, uint32_t(3)); }); });
(void)({ const Value t188316 = P15_85271; ({ const Value t188317[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t188318[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_85272, undefined, t188318, uint32_t(1)); })}; invoke(t188316, NM(113), SITE(125658), t188317, uint32_t(5)); }); });
(void)({ Value t188322 = get(K2_85268, NM(160), SITE(125660)); ({ const Value t188321 = ({ const Value t188319 = K2_85268; ({ const Value t188320[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_85273)))}; invoke(t188319, NM(263), SITE(125659), t188320, uint32_t(2)); }); }); set(t188322, NM(27), t188321, SITE(125661)); t188321; }); });
(void)({ const Value t188323 = get(K2_85268, NM(160), SITE(125662)); ({ const Value t188324[] = {({ const Value t188325 = P15_85271; ({ const Value t188326[] = {Value((-0.26))}; invoke(t188325, NM(114), SITE(125663), t188326, uint32_t(1)); }); }), ({ const Value t188327 = P15_85271; ({ const Value t188328[] = {Value(6.96)}; invoke(t188327, NM(271), SITE(125664), t188328, uint32_t(1)); }); }), Value((0.52 * num(get(T6_85270, NM(265), SITE(125665))))), Value((0.5 * num(get(T6_85270, NM(265), SITE(125666)))))}; invoke(t188323, NM(46), SITE(125667), t188324, uint32_t(4)); }); });
if ((on13_85273 > 0.5)) {
(void)({ const Value t188329[] = {K2_85268, ({ const Value t188330 = P15_85271; ({ const Value t188331[] = {Value(0.0)}; invoke(t188330, NM(114), SITE(125668), t188331, uint32_t(1)); }); }), ({ const Value t188332 = P15_85271; ({ const Value t188333[] = {Value(6.8)}; invoke(t188332, NM(271), SITE(125669), t188333, uint32_t(1)); }); }), Value((5.0 * num(get(T6_85270, NM(265), SITE(125670))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K2_85268, NM(192), SITE(125671)), NM(224), SITE(125672))))))}; call(G.glow3_2708, undefined, t188329, uint32_t(6)); });
}
(void)({ const Value t188334 = P15_85271; ({ const Value t188335[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t188336[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_85272, undefined, t188336, uint32_t(1)); })}; invoke(t188334, NM(113), SITE(125673), t188335, uint32_t(5)); }); });
return undefined;
}
// resting2 101124
Value w14021(const Call& c) { Globals& G = *now_; (void)c;     Value world_85520 = c[0]; Value i_85521 = c[1]; 
Value o_85522 = ({ const Value t189089[] = {world_85520, get(i_85521, NM(78), SITE(126064))}; call(G.roofOver_3141, undefined, t189089, uint32_t(2)); });
return (equal(o_85522, TX(364)) ? G.GLASS7_3355 : (equal(o_85522, TX(1908)) ? G.ROCK2_3354 : G.OPEN4_3353));
}
// y 103317
Value f14215(Value q2_86541, Value P15_86520, Value hz_86535, double k_86534) { 
Value Y_86542 = ({ const Value t191168 = P15_86520; ({ const Value t191169[] = {q2_86541}; invoke(t191168, NM(271), SITE(127205), t191169, uint32_t(1)); }); });
return listed({Y_86542, add(hz_86535, Value(((num(Y_86542) - num(hz_86535)) * k_86534)))});
}
// lattice2 104508
Value w14258(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86722 = c[0]; Value P15_86723 = c[1]; Value a2_86724 = c[2]; Value b_86725 = c[3]; Value w_86726 = c[4]; Value h4_86727 = c[5]; Value wood5_86728 = c[6]; Value s2_86729 = c[7]; Value t191398 = c[8]; if (t191398.undef()) t191398 = Value(0.16); Value step5_86730 = t191398; 
Value on13_86731 = ({ const Value t191399[] = {K2_86722, ({ const Value t191400[] = {s2_86729, Value(5.0)}; call(G.hash_264, undefined, t191400, uint32_t(2)); }), Value(0.4)}; call(G.windows2_3437, undefined, t191399, uint32_t(3)); });
(void)({ const Value t191401 = P15_86723; ({ const Value t191402[] = {a2_86724, b_86725, w_86726, h4_86727, ({ const Value t191403 = K2_86722; ({ const Value t191404[] = {({ const Value t191405 = K2_86722; ({ const Value t191406[] = {({ const Value t191407 = get(K2_86722, NM(192), SITE(127307)); ({ const Value t191408[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t191407, NM(297), SITE(127308), t191408, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_86731)))}; invoke(t191405, NM(264), SITE(127309), t191406, uint32_t(3)); }); })}; invoke(t191403, NM(263), SITE(127310), t191404, uint32_t(1)); }); })}; invoke(t191401, NM(113), SITE(127311), t191402, uint32_t(5)); }); });
Value l_86732 = Value(array()); double n3_86733 = Jmax(4.0, ({ double t191409 = Jround((num(w_86726) / num(step5_86730))); Jmin(t191409, Jround(((num(w_86726) * num(get(P15_86723, NM(265), SITE(127312)))) / 2.6))); }));
{ double e_86734 = 0.0;
for (; (e_86734 <= n3_86733); (e_86734 = (e_86734 + 1.0))) {
(void)({ const Value t191411 = l_86732; ({ const Value t191412[] = {listed({listed({add(a2_86724, Value(((num(w_86726) * e_86734) / n3_86733))), b_86725}), listed({add(a2_86724, Value(((num(w_86726) * e_86734) / n3_86733))), add(b_86725, h4_86727)})})}; invoke(t191411, NM(2), SITE(127313), t191412, uint32_t(1)); }); });
} }
(void)({ const Value t191413 = l_86732; ({ const Value t191414[] = {listed({listed({a2_86724, add(b_86725, Value((num(h4_86727) * 0.6)))}), listed({add(a2_86724, w_86726), add(b_86725, Value((num(h4_86727) * 0.6)))})})}; invoke(t191413, NM(2), SITE(127314), t191414, uint32_t(1)); }); });
(void)({ const Value t191415 = P15_86723; ({ const Value t191416[] = {l_86732, wood5_86728, Value(Jmax(0.7, (0.06 * num(get(P15_86723, NM(265), SITE(127315))))))}; invoke(t191415, NM(276), SITE(127316), t191416, uint32_t(3)); }); });
return undefined;
}
// function 105721
Value w14304(const Call& c) { (void)c;     Value __87066 = c[0]; Value e_87067 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_87067) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_87067) * 14.6))), Value(0.0)})});
}
// lovehotel 105742
Value w14307(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87079 = c[0]; Value i_87080 = c[1]; Value T6_87081 = c[2]; 
Value P15_87082 = ({ const Value t192277[] = {K2_87079, T6_87081}; call(G.at9_3543, undefined, t192277, uint32_t(2)); }); Value f3_87083 = ({ const Value t192278[] = {K2_87079}; call(G.near6_2704, undefined, t192278, uint32_t(1)); }); Value s2_87084 = get(i_87080, NM(137), SITE(127763)); Value q2_87085 = ({ Value t192280 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t192280, ({ const Value t192279[] = {s2_87084, Value(3.0)}; call(G.mod2_3490, undefined, t192279, uint32_t(2)); })); }); Value wall6_87086 = ({ const Value t192281[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_87083, undefined, t192281, uint32_t(1)); }); Value top3_87087 = ({ const Value t192282[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_87083, undefined, t192282, uint32_t(1)); });
(void)({ const Value t192283 = P15_87082; ({ const Value t192284[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall6_87086}; invoke(t192283, NM(113), SITE(127764), t192284, uint32_t(5)); }); });
(void)({ const Value t192285[] = {K2_87079, P15_87082, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_87084, made(SHAPE(606), {Value(0.34), Value(0.5)})}; call(G.panes4_3443, undefined, t192285, uint32_t(10)); });
for (Walk t192286(listed({Value((-13.0)), Value(13.0)})); t192286.next();) { Value x_87088 = t192286.now();
{
(void)({ const Value t192287 = P15_87082; ({ const Value t192288[] = {Value((num(x_87088) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall6_87086}; invoke(t192287, NM(113), SITE(127765), t192288, uint32_t(5)); }); });
(void)({ const Value t192289 = P15_87082; ({ const Value t192290[] = {listed({listed({Value((num(x_87088) - 3.0)), Value(17.0)}), listed({x_87088, Value(24.0)}), listed({add(x_87088, Value(3.0)), Value(17.0)})}), top3_87087}; invoke(t192289, NM(275), SITE(127766), t192290, uint32_t(2)); }); });
}
}
(void)({ const Value t192291 = P15_87082; ({ const Value t192292[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall6_87086}; invoke(t192291, NM(113), SITE(127767), t192292, uint32_t(5)); }); });
(void)({ const Value t192293 = P15_87082; ({ const Value t192294[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top3_87087}; invoke(t192293, NM(275), SITE(127768), t192294, uint32_t(2)); }); });
{ double e_87089 = 0.0;
for (; (e_87089 < 8.0); (e_87089 = (e_87089 + 1.0))) {
(void)({ const Value t192296 = P15_87082; ({ const Value t192297[] = {Value(((-12.0) + (e_87089 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall6_87086, Value(false)}; invoke(t192296, NM(113), SITE(127769), t192297, uint32_t(6)); }); });
} }
(void)({ const Value t192298[] = {K2_87079, P15_87082, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(9022), q2_87085, Value(object())}; call(G.plate4_3442, undefined, t192298, uint32_t(9)); });
(void)({ const Value t192299[] = {K2_87079, P15_87082, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_87085, Value(1.4)}; call(G.tube5_2709, undefined, t192299, uint32_t(5)); });
return undefined;
}
// foxes 106414
Value w14367(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87576 = c[0]; Value P15_87577 = c[1]; Value x_87578 = c[2]; Value d_87579 = c[3]; 
for (Walk t193779(listed({Value((-1.0)), Value(1.0)})); t193779.next();) { Value e_87580 = t193779.now();
{
Value a2_87581 = add(x_87578, Value((num(e_87580) * 1.5))); Value f3_87582 = ({ const Value t193781 = ({ const Value t193780[] = {K2_87576}; call(G.near6_2704, undefined, t193780, uint32_t(1)); }); ({ const Value t193782[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t193781, undefined, t193782, uint32_t(1)); }); });
(void)({ const Value t193783 = P15_87577; ({ const Value t193784[] = {Value((num(a2_87581) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t193786 = ({ const Value t193785[] = {K2_87576}; call(G.near6_2704, undefined, t193785, uint32_t(1)); }); ({ const Value t193787[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t193786, undefined, t193787, uint32_t(1)); }); })}; invoke(t193783, NM(113), SITE(128519), t193784, uint32_t(5)); }); });
(void)({ const Value t193788 = P15_87577; ({ const Value t193789[] = {listed({listed({Value((num(a2_87581) - ((0.3 * num(e_87580)) * num(d_87579)))), Value(0.9)}), listed({Value((num(a2_87581) - ((0.5 * num(e_87580)) * num(d_87579)))), Value(1.5)}), listed({Value((num(a2_87581) - ((0.3 * num(e_87580)) * num(d_87579)))), Value(1.9)}), listed({Value((num(a2_87581) - ((0.16 * num(e_87580)) * num(d_87579)))), Value(1.5)}), listed({a2_87581, Value(1.7)}), listed({add(a2_87581, Value(((0.06 * num(e_87580)) * num(d_87579)))), Value(2.05)}), listed({add(a2_87581, Value(((0.14 * num(e_87580)) * num(d_87579)))), Value(1.94)}), listed({add(a2_87581, Value(((0.24 * num(e_87580)) * num(d_87579)))), Value(2.04)}), listed({add(a2_87581, Value(((0.4 * num(e_87580)) * num(d_87579)))), Value(1.76)}), listed({add(a2_87581, Value(((0.2 * num(e_87580)) * num(d_87579)))), Value(1.6)}), listed({add(a2_87581, Value(((0.24 * num(e_87580)) * num(d_87579)))), Value(0.9)})}), f3_87582}; invoke(t193788, NM(275), SITE(128520), t193789, uint32_t(2)); }); });
(void)({ const Value t193790 = P15_87577; ({ const Value t193791[] = {Value((num(a2_87581) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t193793 = ({ const Value t193792[] = {K2_87576}; call(G.near6_2704, undefined, t193792, uint32_t(1)); }); ({ const Value t193794[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t193793, undefined, t193794, uint32_t(1)); }); }), Value(false)}; invoke(t193790, NM(113), SITE(128521), t193791, uint32_t(6)); }); });
}
}
return undefined;
}
// runs3 106455
Value w14371(const Call& c) { (void)c;     Value K2_87592 = c[0]; Value S37_87593 = c[1]; Value ok2_87594 = c[2]; 
Value l_87595 = Value(array());
Value a2_87596 = null;
{ Value X_87597 = Value((std::floor(((num(get(K2_87592, NM(148), SITE(128548))) - 30.0) / num(S37_87593))) * num(S37_87593)));
for (; ({ Value t193814 = X_87597; less(t193814, add(add(get(K2_87592, NM(149), SITE(128549)), Value(30.0)), S37_87593), 2); }); (void)(X_87597 = add(X_87597, S37_87593))) {
{
Value q2_87598 = ({ const bool t193818 = ({ Value t193815 = X_87597; less(t193815, add(get(K2_87592, NM(149), SITE(128550)), Value(30.0)), 2); }); !t193818 ? Value(t193818) : ({ const Value t193816[] = {({ Value t193817 = X_87597; add(t193817, Value((num(S37_87593) / 2.0))); })}; call(ok2_87594, undefined, t193816, uint32_t(1)); }); });
if (truthy(({ const Value t193819 = q2_87598; !truthy(t193819) ? t193819 : Value(equal(a2_87596, null)); }))) {
(void)(a2_87596 = X_87597);
}
if ((!truthy(q2_87598) && !equal(a2_87596, null))) {
{
(void)({ const Value t193820 = l_87595; ({ const Value t193821[] = {listed({a2_87596, X_87597})}; invoke(t193820, NM(2), SITE(128551), t193821, uint32_t(1)); }); });
(void)(a2_87596 = null);
}
}
}
} }
return l_87595;
}
// function 106840
Value w14412(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87797 = c.fn->held_()[0]; const Value q2_87798 = c.fn->held_()[1]; const bool small11_87800 = truthy(c.fn->held_()[2]);  Value X_87802 = c[0]; Value j_87803 = c[1]; Value dir_87804 = c[2]; Value u_87805 = c[3]; 
return ({ const Value t194325 = K2_87797; ({ const Value t194326[] = {X_87802, ({ Value t194327 = get(q2_87798, NM(139), SITE(128830)); add(t194327, Value((0.3 * double(i32(num(j_87803)) & i32(1.0))))); }), (small11_87800 ? ({ Obj* t194328 = object(8); copyInto(t194328, ({ const Value t194329 = K2_87797; ({ const Value t194330[] = {add(get(q2_87798, NM(141), SITE(128831)), j_87803)}; invoke(t194329, NM(379), SITE(128832), t194330, uint32_t(1)); }); })); t194328->put(NM(164), Value(0.68)); t194328->put(NM(145), dir_87804); t194328->put(NM(142), Value((num(({ const Value t194331[] = {u_87805}; call(G.step3_3587, undefined, t194331, uint32_t(1)); })) / 0.68))); t194328->put(NM(104), Value(1.0)); t194328->put(NM(105), TX(9064)); t194328->put(NM(58), TX(81)); t194328->put(NM(169), ({ Value t194332 = listed({TX(9065), TX(9066), TX(9067), TX(9068)}); element(t194332, Jmod(num(j_87803), 4.0)); })); Value{t194328}; }) : ({ Obj* t194333 = object(4); copyInto(t194333, ({ const Value t194334[] = {K2_87797, get(q2_87798, NM(141), SITE(128833)), j_87803}; call(G.uni_3588, undefined, t194334, uint32_t(3)); })); t194333->put(NM(164), Value(0.94)); t194333->put(NM(145), dir_87804); t194333->put(NM(142), add(({ const Value t194335[] = {u_87805}; call(G.step3_3587, undefined, t194335, uint32_t(1)); }), j_87803)); Value{t194333}; }))}; invoke(t194325, NM(157), SITE(128834), t194326, uint32_t(3)); }); });
}
// egrets 106927
Value w14419(const Call& c) { (void)c;     Value K2_87857 = c[0]; Value q2_87858 = c[1]; Value T6_87859 = c[2]; 
double n3_87860 = (2.0 + double(i32((num(({ const Value t194550 = T6_87859; ({ const Value t194551[] = {Value(1.0)}; invoke(t194550, NM(158), SITE(128966), t194551, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_87861 = 0.0;
for (; (j_87861 < n3_87860); (j_87861 = (j_87861 + 1.0))) {
(void)({ const Value t194553 = K2_87857; ({ const Value t194554[] = {TX(8457), ({ Value t194557 = get(q2_87858, NM(78), SITE(128967)); add(t194557, Value(((num(({ const Value t194555 = T6_87859; ({ const Value t194556[] = {Value((3.0 + j_87861))}; invoke(t194555, NM(158), SITE(128968), t194556, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t194560 = get(q2_87858, NM(139), SITE(128969)); (num(t194560) - (2.0 * num(({ const Value t194558 = T6_87859; ({ const Value t194559[] = {Value((14.0 + j_87861))}; invoke(t194558, NM(158), SITE(128970), t194559, uint32_t(1)); }); })))); })), made(SHAPE(1408), {Value((less(({ const Value t194561 = T6_87859; ({ const Value t194562[] = {Value((20.0 + j_87861))}; invoke(t194561, NM(158), SITE(128971), t194562, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(9078), ((std::sin(({ double t194563 = (num(get(K2_87857, NM(154), SITE(128973))) * 0.23); (t194563 + (j_87861 * 2.1)); })) > 0.7) ? Value((num(get(K2_87857, NM(154), SITE(128972))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t194553, NM(1114), SITE(128974), t194554, uint32_t(4)); }); });
} }
return undefined;
}
// lake3 108146
Value w14552(const Call& c) { Globals& G = *now_; (void)c;     Value X_88628 = c[0]; Value z_88629 = c[1]; Value base11_88630 = c[2]; Value k_88631 = c[3]; Value sd_88632 = c[4]; 
Value n3_88633 = ({ const Value t196546[] = {sd_88632, k_88631, X_88628, Value(((num(z_88629) * 0.42) + 230.0)), Value(((num(z_88629) * 0.15) + 70.0)), Value(((num(z_88629) * 0.05) + 22.0))}; call(G.N34_3631, undefined, t196546, uint32_t(6)); }); double S37_88634 = (84.0 + (16.0 * num(({ const Value t196547[] = {sd_88632, Value(620.0), Value((num(X_88628) / 700.0))}; call(G.noise_265, undefined, t196547, uint32_t(3)); }))));
if (less(z_88629, Value(S37_88634), 0)) {
return ({ Value t196550 = ({ const Value t196548[] = {Value((num(base11_88630) - 0.6)), Value(0.7), ({ const Value t196549[] = {z_88629, Value(66.0), Value((S37_88634 + 4.0))}; call(G.ease_263, undefined, t196549, uint32_t(3)); })}; call(G.mix3_261, undefined, t196548, uint32_t(3)); }); add(t196550, Value((0.2 * num(n3_88633)))); });
}
if (less(z_88629, Value(1500.0), 0)) {
{
double cape2_88635 = (less(z_88629, Value(400.0), 1) ? (num(({ const Value t196551[] = {sd_88632, add(k_88631, Value(200.0)), Value((num(X_88628) / ((num(z_88629) * 0.5) + 420.0)))}; call(G.noise_265, undefined, t196551, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_88635 > 0.0) ? (((1.0 - std::exp(((-cape2_88635) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_88633)))) : (-8.0)));
}
}
return Value(({ double t196554 = (14.0 + ({ double t196553 = (less(z_88629, Value(3000.0), 1) ? 150.0 : 90.0); (t196553 * num(({ const Value t196552[] = {sd_88632, add(k_88631, Value(100.0)), X_88628, Value(((num(z_88629) * 0.3) + 300.0))}; call(G.ribs2_3633, undefined, t196552, uint32_t(4)); }))); })); (t196554 + (less(z_88629, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// species 108617
Value w14571(const Call& c) { (void)c;     Value r_88684 = c[0]; 
return (less(r_88684, Value(0.4), 0) ? listed({TX(2425), Value(5.0), Value(9.0)}) : (less(r_88684, Value(0.66), 0) ? listed({TX(1725), Value(5.0), Value(9.0)}) : (less(r_88684, Value(0.84), 0) ? listed({TX(2386), Value(6.0), Value(11.0)}) : listed({TX(8984), Value(8.0), Value(13.0)}))));
}
// aside 109130
Value w14609(const Call& c) { Globals& G = *now_; (void)c;     Value p_88862 = c[0]; Value o_88863 = c[1]; 
return (truthy(get(p_88862, NM(1811), SITE(130389))) ? ({ const Value t197077[] = {p_88862, o_88863}; call(G.lay2_3677, undefined, t197077, uint32_t(2)); }) : listed({Value((num(get(p_88862, NM(160), SITE(130387))) * num(o_88863))), Value((num(get(p_88862, NM(146), SITE(130388))) * num(o_88863)))}));
}
// draw4 109237
Value w14627(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value at18_88921 = c.fn->held_()[0]; const Value draw__88934 = c.fn->held_()[1];  Value K2_88965 = c[0]; 
if (truthy(({ const Value t197208 = get(at18_88921, NM(3332), SITE(130501)); !truthy(t197208) ? t197208 : Value((less(get(get(K2_88965, NM(192), SITE(130502)), NM(224), SITE(130503)), Value(0.01), 1) || equal(get(get(get(self, NM(4), SITE(130504)), NM(79), SITE(130505)), NM(50), SITE(130506)), TX(64)))); }))) {
(void)({ Value t197209 = get(K2_88965, NM(160), SITE(130507)); f106(t197209, Value(function(w14628, "", 0, {draw__88934, K2_88965}, 2))); });
} else {
(void)({ const Value t197210[] = {K2_88965}; call(draw__88934, undefined, t197210, uint32_t(1)); });
}
return undefined;
}
// function 109617
Value w14672(const Call& c) { (void)c;   const Value a2_89128 = c.fn->held_()[0]; const Value b_89129 = c.fn->held_()[1]; const Value side8_89130 = c.fn->held_()[2]; Box* out10_89131 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K2_89132 = c[0]; 
(void)(out10_89131->v = ({ const Value t197510 = ({ const Value t197508 = K2_89132; ({ const Value t197509[] = {a2_89128, b_89129, side8_89130}; invoke(t197508, NM(1474), SITE(130779), t197509, uint32_t(3)); }); }); ({ const Value t197511[] = {Value(function(w14673, "", 1, {a2_89128, b_89129}, 2))}; invoke(t197510, NM(53), SITE(130780), t197511, uint32_t(1)); }); }));
return Value(1.0);
}
// bedOf 110360
Value w14699(const Call& c) { Globals& G = *now_; (void)c;     Value sc_89204 = c[0]; Value C7_89205 = c[1]; 
Value R5_89206 = ({ const Value t197583 = get(C7_89205, NM(365), SITE(130824)); truthy(t197583) ? t197583 : G.STONE5_3743; });
return ((equal(get(get(get(sc_89204, NM(4), SITE(130828)), NM(79), SITE(130829)), NM(50), SITE(130830)), TX(35)) && !truthy(get(sc_89204, NM(351), SITE(130831)))) ? ({ const Value t197584[] = {({ const Value t197585[] = {get(C7_89205, NM(160), SITE(130825)), Value(0.87)}; call(G.dim4_3742, undefined, t197585, uint32_t(2)); }), R5_89206, Value((0.85 * num(({ const Value t197586[] = {Value(({ Value t197587 = element(get(C7_89205, NM(160), SITE(130826)), 0.0); (num(t197587) / Jmax(1.0, num(element(get(C7_89205, NM(160), SITE(130827)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_263, undefined, t197586, uint32_t(3)); }))))}; call(G.mixc6_3741, undefined, t197584, uint32_t(3)); }) : R5_89206);
}
// A_ 110511
Value w14707(const Call& c) { Globals& G = *now_; (void)c;     Value sc_89244 = c[0]; Value K2_89245 = c[1]; 
return ({ const Value t197638 = K2_89245; Value t197637 = get(t197638, NM(1497), SITE(130882)); if (t197637.none()) { t197637 = ({ const Value t197639 = sc_89244; ({ const Value t197640[] = {({ const Value t197641[] = {(less(get(K2_89245, NM(1368), SITE(130887)), Value(0.01), 1) ? ({ const Value t197642[] = {get(K2_89245, NM(160), SITE(130884)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_89245, NM(1368), SITE(130885))}; call(G.mixc6_3741, undefined, t197642, uint32_t(3)); }) : get(K2_89245, NM(160), SITE(130886))), get(K2_89245, NM(618), SITE(130888))}; call(G.dim4_3742, undefined, t197641, uint32_t(2)); })}; invoke(t197639, NM(310), SITE(130889), t197640, uint32_t(1)); }); }); set(t197638, NM(1497), t197637, SITE(130883)); } t197637; });
}
// S_2 110514
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value sc_89250 = c[0]; Value K2_89251 = c[1]; 
return ({ const Value t197655 = K2_89251; Value t197654 = get(t197655, NM(804), SITE(130899)); if (t197654.none()) { t197654 = ({ const Value t197656 = sc_89250; ({ const Value t197657[] = {({ const Value t197658[] = {({ const Value t197659[] = {get(K2_89251, NM(160), SITE(130901)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_89251, NM(1368), SITE(130902))}; call(G.mixc6_3741, undefined, t197659, uint32_t(3)); }), Value(({ Value t197662 = get(K2_89251, NM(618), SITE(130903)); (num(t197662) * (1.0 - (0.12 * num(({ const Value t197660[] = {({ Value t197661 = get(K2_89251, NM(657), SITE(130904)); add(t197661, get(K2_89251, NM(1368), SITE(130905))); }), Value(0.0), Value(0.4)}; call(G.ease_263, undefined, t197660, uint32_t(3)); }))))); }))}; call(G.dim4_3742, undefined, t197658, uint32_t(2)); })}; invoke(t197656, NM(310), SITE(130906), t197657, uint32_t(1)); }); }); set(t197655, NM(804), t197654, SITE(130900)); } t197654; });
}
// stream 111156
Value w14771(const Call& c) { Globals& G = *now_; (void)c;     Value l_89694 = c[0]; 
double s2_89695 = (-12.2); double t_89696 = (-5.8); Value cream_89697 = listed({Value(238.0), Value(224.0), Value(192.0)});
(void)({ const Value t198309[] = {l_89694, Value(s2_89695), Value(27.4), Value(0.0), Value(7.0), Value(3.2), cream_89697}; call(G.onEnd_3789, undefined, t198309, uint32_t(7)); });
(void)({ const Value t198310[] = {l_89694, Value(s2_89695), Value(27.4), Value(0.0), Value(7.0), Value(0.42), listed({Value(125.0), Value(181.0), Value(174.0)}), Value(0.07)}; call(G.onEnd_3789, undefined, t198310, uint32_t(8)); });
(void)({ const Value t198311[] = {l_89694, Value(t_89696), Value(27.4), Value(3.2), Value(8.4), Value(0.9), cream_89697}; call(G.onEnd_3789, undefined, t198311, uint32_t(7)); });
for (Walk t198312(listed({listed({Value(s2_89695), Value(2.45), Value(7.0), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(s2_89695), Value(2.72), Value(7.0), listed({Value(125.0), Value(181.0), Value(174.0)})}), listed({Value(t_89696), Value(3.4), Value(8.4), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(t_89696), Value(3.68), Value(8.4), listed({Value(125.0), Value(181.0), Value(174.0)})})})); t198312.next();) { const Value t198313 = listOf(t198312.now()); Value o_89698 = element(t198313, 0.0); Value y_89699 = element(t198313, 1.0); Value w_89700 = element(t198313, 2.0); Value c2_89701 = element(t198313, 3.0);
(void)({ const Value t198314[] = {l_89694, o_89698, Value(27.4), y_89699, w_89700, Value(0.13), c2_89701, Value(0.07)}; call(G.onEnd_3789, undefined, t198314, uint32_t(8)); });
}
return undefined;
}
// function 111439
Value w14785(const Call& c) { (void)c;   const Value k_89748 = c.fn->held_()[0];  Value v_89749 = c[0]; 
return Value((num(v_89749) * num(k_89748)));
}
// line 111546
Value w14791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_89764 = c[0]; 
Value l_89765 = ({ const Value t198410 = get(self, NM(265), SITE(131265)); ({ const Value t198411[] = {get(g_89764, NM(78), SITE(131266))}; invoke(t198410, NM(197), SITE(131267), t198411, uint32_t(1)); }); });
if (truthy(l_89765)) {
return l_89765;
}
Value F7_89766 = ({ Value t198412 = G.LINES_3826; element(t198412, get(g_89764, NM(116), SITE(131268))); }); Value c2_89767 = get(self, NM(160), SITE(131269)); Value z_89768 = ({ const Value t198413 = self; ({ const Value t198414[] = {g_89764, F7_89766}; invoke(t198413, NM(3341), SITE(131270), t198414, uint32_t(2)); }); }); double lat2_89769 = (30.0 - num(z_89768)); double n3_89770 = std::ceil(({ Value t198415 = add(get(F7_89766, NM(371), SITE(131271)), Value(100.0)); (num(t198415) / G.GAP2_3827); })); Value G21_89771 = Value(array()); Value top3_89772 = Value(array()); Value S37_89773 = Value(array());
{ double e_89779 = (-n3_89770);
for (; (e_89779 <= n3_89770); (e_89779 = (e_89779 + 1.0))) {
{
Value X_89780 = ({ Value t198418 = get(g_89764, NM(78), SITE(131272)); add(t198418, Value(({ double t198417 = e_89779; (t198417 * G.GAP2_3827); }))); });
(void)({ const Value t198419 = G21_89771; ({ const Value t198420[] = {({ const Value t198421 = self; ({ const Value t198422[] = {X_89780, Value(lat2_89769)}; invoke(t198421, NM(392), SITE(131273), t198422, uint32_t(2)); }); })}; invoke(t198419, NM(2), SITE(131274), t198420, uint32_t(1)); }); });
if (truthy(({ const Value t198423 = lengthOf(S37_89773, SITE(131275)); !truthy(t198423) ? t198423 : Value(double(i32(e_89779) & i32(1.0))); }))) {
(void)({ const Value t198424 = S37_89773; ({ const Value t198425[] = {element(S37_89773, (num(lengthOf(S37_89773, SITE(131276))) - 1.0))}; invoke(t198424, NM(2), SITE(131277), t198425, uint32_t(1)); }); });
} else {
{
Value eye5_89781 = add(({ const Value t198426 = get(c2_89767, NM(4), SITE(131278)); ({ const Value t198427[] = {X_89780}; invoke(t198426, NM(42), SITE(131279), t198427, uint32_t(1)); }); }), Value(2.0));
double t_89782 = (-9.0);
for (Walk t198428(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t198428.next();) { Value u_89783 = t198428.now();
(void)(t_89782 = ({ double t198431 = t_89782; Jmax(t198431, ((num(({ const Value t198429 = self; ({ const Value t198430[] = {X_89780, Value((lat2_89769 * num(u_89783)))}; invoke(t198429, NM(392), SITE(131280), t198430, uint32_t(2)); }); })) - num(eye5_89781)) / num(u_89783))); }));
}
(void)({ const Value t198432 = S37_89773; ({ const Value t198433[] = {add(add(eye5_89781, Value(t_89782)), Value(1.0))}; invoke(t198432, NM(2), SITE(131281), t198433, uint32_t(1)); }); });
}
}
}
} }
Value N9_89774 = lengthOf(G21_89771, SITE(131282)); double d_89775 = ({ Value t198434 = get(F7_89766, NM(3342), SITE(131283)); (num(t198434) * G.GAP2_3827); }); double most2_89777 = (truthy(get(F7_89766, NM(98), SITE(131284))) ? 14.0 : 17.0);
{ double i_89788 = 0.0;
for (; less(Value(i_89788), N9_89774, 0); (i_89788 = (i_89788 + 1.0))) {
(void)({ const Value t198436 = top3_89772; ({ const Value t198437[] = {Value(({ Value t198440 = element(G21_89771, i_89788); Jmax(num(t198440), ({ double t198439 = ({ Value t198438 = element(S37_89773, i_89788); (num(t198438) - num(get(F7_89766, NM(614), SITE(131285)))); }); Jmin(t198439, (f14792(Value(i_89788), G21_89771) + most2_89777)); })); }))}; invoke(t198436, NM(2), SITE(131286), t198437, uint32_t(1)); }); });
} }
{ double i_89789 = 1.0;
for (; less(Value(i_89789), N9_89774, 0); (i_89789 = (i_89789 + 1.0))) {
(void)({ double t198444 = i_89789; ({ const double t198443 = ({ Value t198442 = element(top3_89772, i_89789); Jmax(num(t198442), (num(element(top3_89772, (i_89789 - 1.0))) - d_89775)); }); put(top3_89772, Value(t198444), Value(t198443)); t198443; }); });
} }
{ double i_89790 = (num(N9_89774) - 2.0);
for (; (i_89790 >= 0.0); (i_89790 = (i_89790 - 1.0))) {
(void)({ double t198448 = i_89790; ({ const double t198447 = ({ Value t198446 = element(top3_89772, i_89790); Jmax(num(t198446), (num(element(top3_89772, (i_89790 + 1.0))) - d_89775)); }); put(top3_89772, Value(t198448), Value(t198447)); t198447; }); });
} }
Value H6_89778 = ({ const Value t198449 = G21_89771; ({ const Value t198450[] = {Value(function(w14793, "", 2, {top3_89772, Value(most2_89777), G21_89771}, 2))}; invoke(t198449, NM(16), SITE(131287), t198450, uint32_t(1)); }); });
{ double r_89793 = 0.0;
for (; (r_89793 < 6.0); (r_89793 = (r_89793 + 1.0))) {
{ double i_89794 = 1.0;
for (; ({ double t198453 = i_89794; (t198453 < (num(N9_89774) - 1.0)); }); (i_89794 = (i_89794 + 1.0))) {
(void)({ Value t198460 = H6_89778; double t198461 = i_89794; ({ const double t198459 = (num(({ Value t198458 = ({ Value t198456 = ({ Value t198454 = H6_89778; element(t198454, (i_89794 - 1.0)); }); add(t198456, Value((2.0 * num(({ Value t198455 = H6_89778; element(t198455, i_89794); }))))); }); add(t198458, ({ Value t198457 = H6_89778; element(t198457, (i_89794 + 1.0)); })); })) / 4.0); put(t198460, Value(t198461), Value(t198459)); t198459; }); });
} }
} }
(void)(H6_89778 = ({ const Value t198462 = H6_89778; ({ const Value t198463[] = {Value(function(w14794, "", 2, {G21_89771, F7_89766}, 2))}; invoke(t198462, NM(16), SITE(131288), t198463, uint32_t(1)); }); }));
(void)(l_89765 = ({ Obj* t198464 = object(9); copyInto(t198464, F7_89766); t198464->put(NM(116), get(g_89764, NM(116), SITE(131289))); t198464->put(NM(78), get(g_89764, NM(78), SITE(131290))); t198464->put(NM(139), z_89768); t198464->put(NM(137), get(g_89764, NM(137), SITE(131291))); t198464->put(NM(437), Value(lat2_89769)); t198464->put(NM(146), Value(n3_89770)); t198464->put(NM(221), H6_89778); t198464->put(NM(468), G21_89771); Value{t198464}; }));
if (less(get(get(self, NM(265), SITE(131292)), NM(198), SITE(131293)), Value(40.0), 1)) {
(void)({ const Value t198465 = get(self, NM(265), SITE(131294)); invoke(t198465, NM(199), SITE(131295), nullptr, uint32_t(0)); });
}
(void)({ const Value t198466 = get(self, NM(265), SITE(131296)); ({ const Value t198467[] = {get(g_89764, NM(78), SITE(131297)), l_89765}; invoke(t198466, NM(200), SITE(131298), t198467, uint32_t(2)); }); });
return l_89765;
}
// function 111584
Value w14796(const Call& c) { (void)c;   const double a2_89801 = num(c.fn->held_()[0]);  Value t_89805 = c[0]; 
return Value(less(get(t_89805, NM(76), SITE(131318)), Value(a2_89801), 1));
}
// sh3 111750
Value f14828(Value c3_90020, double k_90021) { 
return ({ const Value t198810 = c3_90020; ({ const Value t198811[] = {Value(function(w14829, "", 1, {Value(k_90021)}, 2))}; invoke(t198810, NM(16), SITE(131539), t198811, uint32_t(1)); }); });
}
// g 113572
Value f14949(Value v_90591, Value f3_90592) { 
return (equal(Value(kindOf(v_90591)), TX(125)) ? ({ const Value t199663[] = {f3_90592}; call(v_90591, undefined, t199663, uint32_t(1)); }) : v_90591);
}
// function 113949
Value w15033(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_91076 = c.fn->held_()[0];  Value i_91077 = c[0]; 
return Value(({ double t200433 = std::fabs((num(get(i_91077, NM(78), SITE(132556))) - num(s2_91076))); less(Value(t200433), add(get(G.STOP_824, NM(131), SITE(132557)), Value(30.0)), 0); }));
}
// function 114126
Value w15093(const Call& c) { (void)c;   const Value o_91340 = c.fn->held_()[0];  Value f3_91348 = c[0]; 
return add(({ const Value t200739[] = {f3_91348}; call(o_91340, undefined, t200739, uint32_t(1)); }), Value(0.7));
}
// function 114167
Value w15114(const Call& c) { (void)c;   const Value o_91416 = c.fn->held_()[0];  Value f3_91418 = c[0]; 
return Value((num(({ const Value t200801[] = {f3_91418}; call(o_91416, undefined, t200801, uint32_t(1)); })) - 0.8));
}
// function 114352
Value w15152(const Call& c) { (void)c;     Value d_91607 = c[0]; 
return Value(!equal(get(d_91607, NM(292), SITE(133057)), Value(false)));
}
// X 114459
double f15161(Value x_91667, double w_91647, double q2_91645) { 
return ((num(x_91667) - (w_91647 / 2.0)) / q2_91645);
}
// leafy_ 114686
Value w15204(const Call& c) { (void)c;     Value c2_91895 = c[0]; 
return ({ const Value t201491 = ({ const Value t201489 = c2_91895; !truthy(t201489) ? t201489 : Value(({ Value t201488 = element(c2_91895, 1.0); less(t201488, Value((num(element(c2_91895, 0.0)) * 1.005)), 1); })); }); !truthy(t201491) ? t201491 : Value(({ Value t201490 = element(c2_91895, 1.0); less(t201490, Value((num(element(c2_91895, 2.0)) * 1.12)), 1); })); });
}
// function 115762
Value w15243(const Call& c) { (void)c;     Value s2_92032 = c[0]; 
return Value((less(get(s2_92032, NM(4), SITE(133684)), Value(1.6), 1) && less(get(s2_92032, NM(203), SITE(133685)), Value(1.4), 1)));
}
// function 117362
Value w15315(const Call& c) { (void)c;   const Value m3_92249 = c.fn->held_()[0]; const Value a2_92250 = c.fn->held_()[1]; const Value b_92251 = c.fn->held_()[2];  Value q2_92255 = c[0]; 
return Value((less(({ Value t202351 = get(m3_92249, NM(78), SITE(134059)); add(t202351, element(q2_92255, 0.0)); }), a2_92250, 3) && less(({ Value t202352 = get(m3_92249, NM(78), SITE(134060)); add(t202352, element(q2_92255, 0.0)); }), b_92251, 0)));
}
// canopy2 117587
Value w15316(const Call& c) { (void)c;      
Value c2_92256 = ({ const Value t202353 = global(NM(5), SITE(134061)); ({ const Value t202354[] = {TX(19)}; invoke(t202353, NM(41), SITE(134062), t202354, uint32_t(1)); }); });
(void)({ const double t202356 = ({ const double t202355 = 256.0; set(c2_92256, NM(42), Value(t202355), SITE(134063)); t202355; }); set(c2_92256, NM(29), Value(t202356), SITE(134064)); t202356; });
Value x_92257 = ({ const Value t202357 = c2_92256; ({ const Value t202358[] = {TX(20)}; invoke(t202357, NM(43), SITE(134065), t202358, uint32_t(1)); }); }); double n3_92258 = 12.0;
{ double i_92260 = 0.0;
for (; (i_92260 < n3_92258); (i_92260 = (i_92260 + 1.0))) {
{
double a2_92261 = (((i_92260 / n3_92258) * M_PI) * 2.0); double b_92262 = ((((i_92260 + 1.0) / n3_92258) * M_PI) * 2.0);
(void)({ const Value t202360 = x_92257; invoke(t202360, NM(180), SITE(134066), nullptr, uint32_t(0)); });
(void)({ const Value t202361 = x_92257; ({ const Value t202362[] = {Value((128.0 + (std::cos(a2_92261) * 14.0))), Value((128.0 + (std::sin(a2_92261) * 14.0)))}; invoke(t202361, NM(187), SITE(134067), t202362, uint32_t(2)); }); });
(void)({ const Value t202363 = x_92257; ({ const Value t202364[] = {Value((128.0 + (std::cos(a2_92261) * 118.0))), Value((128.0 + (std::sin(a2_92261) * 118.0)))}; invoke(t202363, NM(186), SITE(134068), t202364, uint32_t(2)); }); });
double e_92263 = ((a2_92261 + b_92262) / 2.0);
(void)({ const Value t202365 = x_92257; ({ const Value t202366[] = {Value((128.0 + (std::cos(e_92263) * 110.0))), Value((128.0 + (std::sin(e_92263) * 110.0))), Value((128.0 + (std::cos(b_92262) * 118.0))), Value((128.0 + (std::sin(b_92262) * 118.0)))}; invoke(t202365, NM(243), SITE(134069), t202366, uint32_t(4)); }); });
(void)({ const Value t202367 = x_92257; ({ const Value t202368[] = {Value((128.0 + (std::cos(b_92262) * 14.0))), Value((128.0 + (std::sin(b_92262) * 14.0)))}; invoke(t202367, NM(186), SITE(134070), t202368, uint32_t(2)); }); });
(void)({ const Value t202369 = x_92257; invoke(t202369, NM(185), SITE(134071), nullptr, uint32_t(0)); });
(void)({ const Value t202370 = (truthy(double(i32(i_92260) & i32(1.0))) ? TX(9195) : TX(9196)); set(x_92257, NM(27), t202370, SITE(134072)); t202370; });
(void)({ const Value t202371 = x_92257; invoke(t202371, NM(182), SITE(134073), nullptr, uint32_t(0)); });
(void)({ const Value t202372 = TX(9197); set(x_92257, NM(179), t202372, SITE(134074)); t202372; });
(void)({ const double t202373 = 2.0; set(x_92257, NM(183), Value(t202373), SITE(134075)); t202373; });
(void)({ const Value t202374 = x_92257; invoke(t202374, NM(184), SITE(134076), nullptr, uint32_t(0)); });
}
} }
Value g_92259 = ({ const Value t202375 = x_92257; ({ const Value t202376[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t202375, NM(44), SITE(134077), t202376, uint32_t(6)); }); });
(void)({ const Value t202377 = g_92259; ({ const Value t202378[] = {Value(0.0), TX(397)}; invoke(t202377, NM(45), SITE(134078), t202378, uint32_t(2)); }); });
(void)({ const Value t202379 = g_92259; ({ const Value t202380[] = {Value(1.0), TX(9198)}; invoke(t202379, NM(45), SITE(134079), t202380, uint32_t(2)); }); });
(void)({ const Value t202381 = TX(111); set(x_92257, NM(238), t202381, SITE(134080)); t202381; });
(void)({ const Value t202382 = g_92259; set(x_92257, NM(27), t202382, SITE(134081)); t202382; });
(void)({ const Value t202383 = x_92257; ({ const Value t202384[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t202383, NM(46), SITE(134082), t202384, uint32_t(4)); }); });
(void)({ const Value t202385 = TX(110); set(x_92257, NM(238), t202385, SITE(134083)); t202385; });
(void)({ const Value t202386 = TX(9199); set(x_92257, NM(27), t202386, SITE(134084)); t202386; });
(void)({ const Value t202387 = x_92257; ({ const Value t202388[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t202387, NM(46), SITE(134085), t202388, uint32_t(4)); }); });
return c2_92256;
}
// colours 118718
Value w15420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92768 = c[0]; Value z_92769 = c[1]; Value h4_92770 = c[2]; Value side8_92771 = c[3]; Value s0_92772 = c[4]; 
Value w_92773 = get(self, NM(4), SITE(134903)); const Value t203411 = listOf(({ const Value t203409 = w_92773; ({ const Value t203410[] = {X_92768}; invoke(t203409, NM(444), SITE(134904), t203410, uint32_t(1)); }); })); Value a2_92774 = element(t203411, 0.0); Value b_92775 = element(t203411, 1.0); Value t_92776 = element(t203411, 2.0); Value R5_92777 = ({ Value t203412 = get(get(self, NM(79), SITE(134905)), NM(400), SITE(134906)); element(t203412, (less(t_92776, Value(0.5), 0) ? a2_92774 : b_92775)); }); Value both2_92778 = Value(function(w15421, "both2", 1, {a2_92774, t_92776, b_92775, self}, 2));
Value c2_92779 = undefined;
if (truthy(get(self, NM(351), SITE(134907)))) {
{
Value A3_92788 = element(get(get(self, NM(79), SITE(134908)), NM(400), SITE(134909)), a2_92774); Value B13_92789 = element(get(get(self, NM(79), SITE(134910)), NM(400), SITE(134911)), b_92775); double d2_92790 = ({ double t203417 = (1.0 + (0.07 * num(({ const Value t203413[] = {get(w_92773, NM(137), SITE(134912)), Value(22.0), Value((num(X_92768) / 52.0)), Value((num(z_92769) / 60.0))}; call(G.noise2_266, undefined, t203413, uint32_t(4)); })))); (t203417 + ({ double t203416 = (0.035 * (1.0 - num(({ const Value t203414[] = {z_92769, Value(90.0), Value(260.0)}; call(G.ease_263, undefined, t203414, uint32_t(3)); })))); (t203416 * num(({ const Value t203415[] = {get(w_92773, NM(137), SITE(134913)), Value(23.0), Value((num(X_92768) / 17.0)), Value((num(z_92769) / 19.0))}; call(G.noise2_266, undefined, t203415, uint32_t(4)); }))); })); });
Value g_92791 = ({ const Value t203418[] = {({ const Value t203419 = self; ({ const Value t203420[] = {get(A3_92788, NM(392), SITE(134914))}; invoke(t203419, NM(586), SITE(134915), t203420, uint32_t(1)); }); }), ({ const Value t203421 = self; ({ const Value t203422[] = {get(B13_92789, NM(392), SITE(134916))}; invoke(t203421, NM(586), SITE(134917), t203422, uint32_t(1)); }); }), t_92776}; call(G.mixc11_4134, undefined, t203418, uint32_t(3)); }); Value r_92792 = ({ const Value t203423[] = {({ const Value t203426 = ({ const Value t203424 = self; ({ const Value t203425[] = {get(A3_92788, NM(365), SITE(134918))}; invoke(t203424, NM(586), SITE(134919), t203425, uint32_t(1)); }); }); truthy(t203426) ? t203426 : G.ROCK3_4139; }), ({ const Value t203429 = ({ const Value t203427 = self; ({ const Value t203428[] = {get(B13_92789, NM(365), SITE(134920))}; invoke(t203427, NM(586), SITE(134921), t203428, uint32_t(1)); }); }); truthy(t203429) ? t203429 : G.ROCK3_4139; }), t_92776}; call(G.mixc11_4134, undefined, t203423, uint32_t(3)); }); double q2_92793 = ({ Value t203434 = ({ Value t203431 = ({ Value t203430 = element(r_92792, 0.0); add(t203430, element(r_92792, 1.0)); }); add(t203431, element(r_92792, 2.0)); }); (num(t203434) / num(({ Value t203433 = ({ Value t203432 = element(g_92791, 0.0); add(t203432, element(g_92791, 1.0)); }); add(t203433, element(g_92791, 2.0)); }))); });
return made(SHAPE(2202), {({ const Value t203435 = g_92791; ({ const Value t203436[] = {Value(function(w15422, "", 1, {Value(d2_92790)}, 2))}; invoke(t203435, NM(16), SITE(134922), t203436, uint32_t(1)); }); }), ({ const Value t203437 = g_92791; ({ const Value t203438[] = {Value(function(w15423, "", 1, {Value(q2_92793)}, 2))}; invoke(t203437, NM(16), SITE(134923), t203438, uint32_t(1)); }); }), ({ Value t203439 = get(get(self, NM(79), SITE(134924)), NM(400), SITE(134925)); element(t203439, (less(t_92776, Value(0.5), 0) ? a2_92774 : b_92775)); })});
}
}
Value over24_92780 = ({ const Value t203440[] = {w_92773, X_92768}; call(G.over18_3848, undefined, t203440, uint32_t(2)); }); Value F7_92781 = ((less(z_92769, Value(57.0), 1) && !truthy(({ const Value t203446 = over24_92780; !truthy(t203446) ? t203446 : Value(less(z_92769, Value(280.0), 0)); }))) ? (truthy(({ const Value t203445 = get(R5_92777, NM(1676), SITE(134930)); !truthy(t203445) ? t203445 : Value(!truthy(get(R5_92777, NM(497), SITE(134931)))); })) ? ((less(z_92769, Value(1300.0), 0) && !truthy(get(w_92773, NM(123), SITE(134927)))) ? ({ const Value t203441 = self; ({ const Value t203442[] = {X_92768, z_92769, side8_92771}; invoke(t203441, NM(1274), SITE(134926), t203442, uint32_t(3)); }); }) : null) : (!truthy(get(R5_92777, NM(130), SITE(134929))) ? ({ const Value t203443 = self; ({ const Value t203444[] = {f3990(self, X_92768, z_92769, side8_92771), X_92768, z_92769, side8_92771}; invoke(t203443, NM(124), SITE(134928), t203444, uint32_t(4)); }); }) : null)) : null);
(void)(c2_92779 = (truthy(F7_92781) ? ({ const Value t203447[] = {({ const Value t203448 = self; ({ const Value t203449[] = {({ const Value t203450[] = {TX(982)}; call(both2_92778, undefined, t203450, uint32_t(1)); })}; invoke(t203448, NM(376), SITE(134932), t203449, uint32_t(1)); }); }), get(F7_92781, NM(160), SITE(134933)), ({ const Value t203451 = get(F7_92781, NM(1763), SITE(134934)); truthy(t203451) ? t203451 : Value(0.85); })}; call(G.mixc11_4134, undefined, t203447, uint32_t(3)); }) : ({ const Value t203452 = self; ({ const Value t203453[] = {({ const Value t203454[] = {TX(982)}; call(both2_92778, undefined, t203454, uint32_t(1)); })}; invoke(t203452, NM(376), SITE(134935), t203453, uint32_t(1)); }); })));
(void)(c2_92779 = ({ const Value t203455[] = {get(get(w_92773, NM(79), SITE(134936)), NM(50), SITE(134937)), c2_92779, get(self, NM(359), SITE(134938)), h4_92770}; call(G.straw_839, undefined, t203455, uint32_t(4)); }));
double d_92782 = ({ double t203461 = (1.0 + ({ double t203457 = (less(z_92769, Value(57.0), 0) ? 0.03 : 0.06); (t203457 * num(({ const Value t203456[] = {get(w_92773, NM(137), SITE(134939)), Value(22.0), Value((num(X_92768) / (40.0 + (num(z_92769) * 0.12)))), Value((num(z_92769) / (36.0 + (num(z_92769) * 0.16))))}; call(G.noise2_266, undefined, t203456, uint32_t(4)); }))); })); (t203461 + ({ double t203460 = (0.025 * (1.0 - num(({ const Value t203458[] = {z_92769, Value(90.0), Value(260.0)}; call(G.ease_263, undefined, t203458, uint32_t(3)); })))); (t203460 * num(({ const Value t203459[] = {get(w_92773, NM(137), SITE(134940)), Value(23.0), Value((num(X_92768) / 15.0)), Value((num(z_92769) / 17.0))}; call(G.noise2_266, undefined, t203459, uint32_t(4)); }))); })); });
Value far8_92783 = (truthy(get(R5_92777, NM(1460), SITE(134943))) ? ({ Arr* t203462 = array(2); t203462->push(z_92769); spread(t203462, (truthy(get(R5_92777, NM(1371), SITE(134942))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R5_92777, NM(1489), SITE(134941))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t203462r = call(G.ease_263, undefined, t203462->a, uint32_t(t203462->n)); keep(t203462); t203462r; }) : Value(0.0));
if (less(far8_92783, Value(0.0), 1)) {
(void)(c2_92779 = ({ const Value t203463[] = {c2_92779, ({ const Value t203464[] = {TX(984)}; call(both2_92778, undefined, t203464, uint32_t(1)); }), far8_92783}; call(G.mixc11_4134, undefined, t203463, uint32_t(3)); }));
}
(void)(c2_92779 = listed({Value((num(element(c2_92779, 0.0)) * d_92782)), Value((num(element(c2_92779, 1.0)) * d_92782)), Value((num(element(c2_92779, 2.0)) * d_92782))}));
Value rock3_92784 = ({ const Value t203465[] = {TX(1908)}; call(both2_92778, undefined, t203465, uint32_t(1)); });
return made(SHAPE(2203), {c2_92779, rock3_92784, R5_92777, over24_92780, F7_92781, ({ Value t203467; t203467 = ({ const Value t203468 = F7_92781; if (t203468.none()) goto L203466; get(t203468, NM(529), SITE(134944)); }); L203466: t203467; }), ({ Value t203470; t203470 = ({ const Value t203471 = F7_92781; if (t203471.none()) goto L203469; get(t203471, NM(813), SITE(134945)); }); L203469: t203470; }), ({ Value t203473; t203473 = ({ const Value t203474 = F7_92781; if (t203474.none()) goto L203472; get(t203474, NM(827), SITE(134946)); }); L203472: t203473; }), ({ Value t203476; t203476 = ({ const Value t203477 = F7_92781; if (t203477.none()) goto L203475; get(t203477, NM(953), SITE(134947)); }); L203475: t203476; })});
}
// function 119213
Value w15517(const Call& c) { (void)c;     Value i_93230 = c[0]; 
return Value((equal(get(i_93230, NM(57), SITE(135813)), TX(61)) && !truthy(get(i_93230, NM(125), SITE(135814)))));
}
// function 119644
Value w15598(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value S03_93701 = c.fn->held_()[0]; const Value S110_93702 = c.fn->held_()[1]; const Value side8_93708 = c.fn->held_()[2]; const Value sd_93707 = c.fn->held_()[3]; const Value tun_93703 = c.fn->held_()[4]; const Value out10_93700 = c.fn->held_()[5]; const Value st6_93706 = c.fn->held_()[6]; const Value all6_93704 = c.fn->held_()[7];  Value z0_93709 = c[0]; Value e_93710 = c[1]; 
double G21_93711 = (9.0 + (num(e_93710) * 1.5));
{ double i_93712 = std::ceil((num(S03_93701) / G21_93711));
for (; less(Value((i_93712 * G21_93711)), S110_93702, 0); (i_93712 = (i_93712 + 1.0))) {
{
Value j_93713 = ({ Value t205235 = add(Value((i_93712 * 9.0)), e_93710); add(t205235, Value((less(side8_93708, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_93714 = ({ double t205238 = (num(S110_93702) - 0.01); Jmin(t205238, (({ double t205237 = i_93712; (t205237 + (0.8 * num(({ const Value t205236[] = {sd_93707, Value(86.0), j_93713}; call(G.hash_264, undefined, t205236, uint32_t(3)); })))); }) * G21_93711)); });
if (truthy(({ const Value t205242 = ({ const Value t205239 = tun_93703; ({ const Value t205240[] = {Value(function(w15599, "", 1, {Value(X_93714)}, 2))}; invoke(t205239, NM(56), SITE(136503), t205240, uint32_t(1)); }); }); truthy(t205242) ? t205242 : Value(less(({ const Value t205241 = get(out10_93700, NM(1771), SITE(136504)); truthy(t205241) ? t205241 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_93715 = (num(z0_93709) * (1.0 + (0.12 * num(({ const Value t205243[] = {sd_93707, Value(87.0), j_93713}; call(G.hash_264, undefined, t205243, uint32_t(3)); }))))); Value p_93716 = ({ const Value t205244 = self; ({ const Value t205245[] = {Value(X_93714), out10_93700}; invoke(t205244, NM(194), SITE(136505), t205245, uint32_t(2)); }); }); double lat2_93717 = (less(side8_93708, Value(0.0), 0) ? (30.0 - z_93715) : (num(add(get(p_93716, NM(1765), SITE(136506)), Value(z_93715))) - 47.5)); Value h4_93718 = ({ const Value t205246 = self; ({ const Value t205247[] = {p_93716, side8_93708, Value(std::fabs(lat2_93717)), Value(X_93714)}; invoke(t205246, NM(1774), SITE(136507), t205247, uint32_t(4)); }); });
if (((equal(h4_93718, null) || (f3971(self, Value(X_93714), Value(z_93715), h4_93718, side8_93708) < 0.5)) || (less(side8_93708, Value(0.0), 0) && !equal(({ const Value t205248 = self; ({ const Value t205249[] = {Value(X_93714), Value(z_93715), h4_93718}; invoke(t205248, NM(1579), SITE(136508), t205249, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_93719 = ({ const Value t205250[] = {Value(z_93715)}; call(G.rowOf2_3695, undefined, t205250, uint32_t(1)); }); double x__93720 = (X_93714 + (less(side8_93708, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_93721 = less(({ Value t205255 = ({ Value t205253 = ({ const Value t205251[] = {sd_93707, add(Value(3585.0), n3_93719), Value((x__93720 / 130.0))}; call(G.noise_265, undefined, t205251, uint32_t(3)); }); add(t205253, Value((0.3 * num(({ const Value t205252[] = {sd_93707, add(Value(3586.0), n3_93719), Value((x__93720 / 40.0))}; call(G.noise_265, undefined, t205252, uint32_t(3)); }))))); }); add(t205255, Value((0.4 * (num(({ const Value t205254[] = {sd_93707, Value(88.0), j_93713}; call(G.hash_264, undefined, t205254, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_93722 = ({ const Value t205256[] = {sd_93707, Value(89.0), j_93713}; call(G.hash_264, undefined, t205256, uint32_t(3)); }); Value q2_93723 = ({ const Value t205257 = st6_93706; ({ const Value t205258[] = {(leafy_93721 ? (less(k_93722, Value(0.7), 0) ? TX(8983) : TX(2392)) : TX(2461)), Value(std::floor((num(k_93722) * 4.0))), Value(double(i32(i_93712) & i32(1.0))), ({ Value t205260 = (less(get(self, NM(358), SITE(136509)), Value(0.25), 1) ? TX(2238) : TX(2)); add(t205260, ({ const Value t205259 = get(st6_93706, NM(1459), SITE(136510)); truthy(t205259) ? t205259 : TX(2); })); })}; invoke(t205257, NM(291), SITE(136511), t205258, uint32_t(4)); }); }); double T6_93724 = ({ double t205261 = (leafy_93721 ? (11.0 + (6.0 * num(k_93722))) : (17.0 + (9.0 * num(k_93722)))); (t205261 * (1.0 + (0.05 * num(e_93710)))); }); double half6_93725 = ((T6_93724 * 0.5) / num(get(q2_93723, NM(198), SITE(136512)))); Value lb_93726 = ({ const Value t205262[] = {p_93716, Value(lat2_93717)}; call(G.lay2_3677, undefined, t205262, uint32_t(2)); }); Value x_93727 = ({ Value t205263 = get(p_93716, NM(7), SITE(136513)); add(t205263, element(lb_93726, 0.0)); }); Value zq_93728 = ({ Value t205264 = get(p_93716, NM(139), SITE(136514)); add(t205264, element(lb_93726, 1.0)); }); double y02_93729 = (({ double t205265 = (num(h4_93718) - num(get(out10_93700, NM(8), SITE(136515)))); (t205265 - ((T6_93724 * 0.06) / num(get(q2_93723, NM(198), SITE(136516))))); }) - 0.3); double y12_93730 = (y02_93729 + (T6_93724 / num(get(q2_93723, NM(198), SITE(136517))))); Value a2_93731 = listed({Value((num(x_93727) - (num(get(p_93716, NM(160), SITE(136518))) * half6_93725))), Value(y02_93729), Value((num(zq_93728) - (num(get(p_93716, NM(146), SITE(136519))) * half6_93725)))}); Value b_93732 = listed({add(x_93727, Value((num(get(p_93716, NM(160), SITE(136520))) * half6_93725))), Value(y02_93729), add(zq_93728, Value((num(get(p_93716, NM(146), SITE(136521))) * half6_93725)))}); Value u0_93733 = add(get(q2_93723, NM(578), SITE(136522)), Value(0.001)); Value u1_93734 = add(get(q2_93723, NM(578), SITE(136523)), Value(0.124)); Value v0_93735 = add(get(q2_93723, NM(188), SITE(136524)), Value(0.124)); Value v1_93736 = add(get(q2_93723, NM(188), SITE(136525)), Value(0.001));
(void)({ const Value t205267 = add(({ const Value t205266 = get(out10_93700, NM(1771), SITE(136526)); truthy(t205266) ? t205266 : Value(0.0); }), Value(1.0)); set(out10_93700, NM(1771), t205267, SITE(136527)); t205267; });
(void)({ const Value t205268 = all6_93704; ({ const Value t205269[] = {listed({Value(X_93714), ({ Arr* t205270 = array(24); spread(t205270, a2_93731); t205270->push(u0_93733); t205270->push(v0_93735); spread(t205270, b_93732); t205270->push(u1_93734); t205270->push(v0_93735); t205270->push(element(b_93732, 0.0)); t205270->push(Value(y12_93730)); t205270->push(element(b_93732, 2.0)); t205270->push(u1_93734); t205270->push(v1_93736); spread(t205270, a2_93731); t205270->push(u0_93733); t205270->push(v0_93735); t205270->push(element(b_93732, 0.0)); t205270->push(Value(y12_93730)); t205270->push(element(b_93732, 2.0)); t205270->push(u1_93734); t205270->push(v1_93736); t205270->push(element(a2_93731, 0.0)); t205270->push(Value(y12_93730)); t205270->push(element(a2_93731, 2.0)); t205270->push(u0_93733); t205270->push(v1_93736); Value{t205270}; })})}; invoke(t205268, NM(2), SITE(136528), t205269, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 119848
Value w15627(const Call& c) { (void)c;   const Value i_93874 = c.fn->held_()[0];  Value K2_93915 = c[0]; 
return (truthy(get(i_93874, NM(558), SITE(137408))) ? ({ const Value t206003 = K2_93915; ({ const Value t206004[] = {get(i_93874, NM(141), SITE(137404))}; invoke(t206003, NM(1478), SITE(137405), t206004, uint32_t(1)); }); }) : ({ const Value t206005 = K2_93915; ({ const Value t206006[] = {get(i_93874, NM(141), SITE(137406)), Value(function(w15628, "", 0, {}, 2))}; invoke(t206005, NM(407), SITE(137407), t206006, uint32_t(2)); }); }));
}
// function 120301
Value w15680(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_94311 = c.fn->held_()[0]; const Value sg_94340 = c.fn->held_()[1]; const Value out10_94312 = c.fn->held_()[2]; const Value off3_94318 = c.fn->held_()[3];  Value m3_94343 = c[0]; Value b_94344 = c[1]; 
Value p_94345 = ({ const Value t206572 = self; ({ const Value t206573[] = {Value(({ Value t206574 = add(get(i_94311, NM(114), SITE(138006)), Value(25.0)); (num(t206574) - (num(sg_94340) * num(m3_94343))); })), out10_94312}; invoke(t206572, NM(194), SITE(138007), t206573, uint32_t(2)); }); }); Value o_94346 = ({ const Value t206575[] = {p_94345, ({ Value t206576 = f15677(p_94345, i_94311, off3_94318); add(t206576, Value((num(sg_94340) * num(b_94344)))); })}; call(G.lay2_3677, undefined, t206575, uint32_t(2)); });
return listed({({ Value t206577 = get(p_94345, NM(7), SITE(138008)); add(t206577, element(o_94346, 0.0)); }), Value(({ Value t206578 = get(p_94345, NM(221), SITE(138009)); (num(t206578) - num(get(out10_94312, NM(8), SITE(138010)))); })), ({ Value t206579 = get(p_94345, NM(139), SITE(138011)); add(t206579, element(o_94346, 1.0)); })});
}
// function 120369
Value w15688(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_94405 = c[0]; 
return (truthy(({ const Value t206642 = self; ({ const Value t206643[] = {k_94405}; invoke(t206642, NM(2056), SITE(138060), t206643, uint32_t(1)); }); })) ? ({ const Value t206638 = self; ({ const Value t206639[] = {k_94405, Value(G.PIECE_4115), Value(10.0), ({ const Value t206640 = self; ({ const Value t206641[] = {k_94405}; invoke(t206640, NM(3409), SITE(138058), t206641, uint32_t(1)); }); }), Value(true)}; invoke(t206638, NM(3448), SITE(138059), t206639, uint32_t(5)); }); }) : null);
}
// footAt 120378
Value w15693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_94410 = c[0]; Value o_94411 = c[1]; 
Value p_94412 = ({ Obj* t206656 = object(2); t206656->put(NM(78), s2_94410); copyInto(t206656, ({ const Value t206657 = get(self, NM(153), SITE(138067)); ({ const Value t206658[] = {s2_94410, Value(object())}; invoke(t206657, NM(1150), SITE(138068), t206658, uint32_t(2)); }); })); Value{t206656}; }); double z_94413 = (30.0 - num(({ const Value t206659[] = {p_94412, o_94411}; call(G.bow2_3681, undefined, t206659, uint32_t(2)); })));
double low9_94414 = 1000000000.0;
for (Walk t206660(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t206660.next();) { Value e_94415 = t206660.now();
(void)(low9_94414 = ({ double t206670 = low9_94414; Value t206671 = ({ const Value t206661 = self; ({ const Value t206662[] = {({ Obj* t206663 = object(2); copyInto(t206663, p_94412); t206663->put(NM(78), add(s2_94410, e_94415)); Value{t206663}; }), Value((-1.0)), Value((-num(o_94411))), Value(z_94413)}; invoke(t206661, NM(949), SITE(138069), t206662, uint32_t(4)); }); }); Jmin(Jmin(t206670, num(t206671)), num(({ const Value t206664 = self; ({ const Value t206665[] = {({ const Value t206666 = self; ({ const Value t206667[] = {add(s2_94410, e_94415), ({ const Value t206669 = self; Value t206668 = get(t206669, NM(3449), SITE(138070)); if (!truthy(t206668)) { t206668 = made(SHAPE(2200), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t206669, NM(3449), t206668, SITE(138071)); } t206668; })}; invoke(t206666, NM(194), SITE(138072), t206667, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_94411))), add(s2_94410, e_94415)}; invoke(t206664, NM(1228), SITE(138073), t206665, uint32_t(4)); }); }))); }));
}
return Value(low9_94414);
}
// function 120826
Value w15719(const Call& c) { (void)c;     Value e_94559 = c[0]; 
return listed({get(e_94559, NM(141), SITE(138847)), get(e_94559, NM(2383), SITE(138848)), get(e_94559, NM(3470), SITE(138849))});
}
// r 120877
double f15728(double k_94608, Value e_94600) { 
double x_94609 = (std::sin(((num(get(e_94600, NM(146), SITE(138949))) * 12.9898) + (k_94608 * 78.233))) * 43758.5453);
return (x_94609 - std::floor(x_94609));
}
// grad 120964
Value w15744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94659 = c[0]; Value g_94660 = c[1]; Value stops2_94661 = c[2]; 
for (Walk t207540(stops2_94661); t207540.next();) { const Value t207541 = listOf(t207540.now()); Value t_94662 = element(t207541, 0.0); Value col_94663 = element(t207541, 1.0); Value t207542 = element(t207541, 2.0); if (t207542.undef()) t207542 = Value(1.0); Value a2_94664 = t207542;
(void)({ const Value t207543 = g_94660; ({ const Value t207544[] = {t_94662, ({ const Value t207545 = self; ({ const Value t207546[] = {col_94663, a2_94664}; invoke(t207545, NM(263), SITE(139020), t207546, uint32_t(2)); }); })}; invoke(t207543, NM(45), SITE(139021), t207544, uint32_t(2)); }); });
}
(void)({ const Value t207547 = g_94660; set(get(self, NM(160), SITE(139022)), NM(27), t207547, SITE(139023)); t207547; });
(void)({ const Value t207548 = get(self, NM(160), SITE(139024)); ({ const Value t207549[] = {p_94659}; invoke(t207548, NM(182), SITE(139025), t207549, uint32_t(1)); }); });
return undefined;
}
// p 122456
Value f15793(Value x_94883, double y_94884, Value z_94885, Value y12_94877, Value y02_94874, Value x12_94876, Value lift6_94880) { 
return listed({x_94883, add((truthy(y_94884) ? y12_94877 : y02_94874), (equal(x_94883, x12_94876) ? lift6_94880 : Value(0.0))), z_94885});
}
// function 122485
Value w15800(const Call& c) { (void)c;   const double N9_94930 = num(c.fn->held_()[0]); const Value w_94925 = c.fn->held_()[1]; const Value y_94924 = c.fn->held_()[2]; const Value up6_94926 = c.fn->held_()[3];  Value __94936 = c[0]; Value i_94937 = c[1]; 
return f15799((((num(i_94937) / N9_94930) * 2.0) - 1.0), w_94925, y_94924, up6_94926);
}
// e 122759
Value f15845(Value s2_95070, Value q2_95065) { 
double l_95071 = ({ const double t208264 = ({ double t208263 = ({ Value t208261 = element(s2_95070, 0.0); (num(t208261) - num(element(q2_95065, 0.0))); }); Jhypot(t208263, ({ Value t208262 = element(s2_95070, 1.0); (num(t208262) - num(element(q2_95065, 1.0))); })); }); truthy(t208264) ? t208264 : 1.0; }); double k_95072 = (Jmin(num(element(q2_95065, 2.0)), (l_95071 / 2.0)) / l_95071);
return listed({({ Value t208266 = element(q2_95065, 0.0); add(t208266, Value((({ Value t208265 = element(s2_95070, 0.0); (num(t208265) - num(element(q2_95065, 0.0))); }) * k_95072))); }), ({ Value t208268 = element(q2_95065, 1.0); add(t208268, Value((({ Value t208267 = element(s2_95070, 1.0); (num(t208267) - num(element(q2_95065, 1.0))); }) * k_95072))); })});
}
// face 123409
Value w15892(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95197 = c[0]; 
if (equal(get(get(P15_95197, NM(143), SITE(139464)), NM(770), SITE(139465)), TX(625))) {
(void)({ const Value t208733[] = {P15_95197, G.PATROL_4262}; call(G.livery_4256, undefined, t208733, uint32_t(2)); });
}
return undefined;
}
// lid 123602
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95246 = c[0]; 
(void)({ const Value t208891[] = {P15_95246, ({ const Value t208892[] = {G.PICK_4273}; call(G.shell2_4228, undefined, t208892, uint32_t(1)); }), Value(function(w15909, "", 0, {P15_95246}, 2))}; call(G.inside9_4230, undefined, t208891, uint32_t(3)); });
(void)({ const Value t208893 = P15_95246; ({ const Value t208894[] = {({ const Value t208895[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx3_4223, undefined, t208895, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(371)}), listed({Value(1.0), TX(293)})})}; invoke(t208893, NM(266), SITE(139522), t208894, uint32_t(4)); }); });
return undefined;
}
// face 124476
Value w15968(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95391 = c[0]; 
(void)({ const Value t209975 = P15_95391; ({ const Value t209976[] = {({ const Value t209977[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_4223, undefined, t209977, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t209975, NM(202), SITE(139824), t209976, uint32_t(3)); }); });
(void)({ const Value t209978 = P15_95391; ({ const Value t209979[] = {({ const Value t209980[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_4223, undefined, t209980, uint32_t(4)); }), TX(2685), Value(0.6)}; invoke(t209978, NM(202), SITE(139825), t209979, uint32_t(3)); }); });
return undefined;
}
// function 124602
Value w15981(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95410 = c.fn->held_()[0];   
return ({ const Value t210155 = P15_95410; ({ const Value t210156[] = {({ const Value t210157[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx3_4223, undefined, t210157, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t210155, NM(202), SITE(139873), t210156, uint32_t(2)); }); });
}
// nose 125900
Value w16079(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95646 = c[0]; 
{ double x_95647 = 14.0;
for (; (x_95647 < 116.0); (void)(x_95647 = (x_95647 + 25.0))) {
(void)({ const Value t211332 = P15_95646; ({ const Value t211333[] = {glue({TX(264), Value(x_95647), TX(9426), ({ const Value t211334[] = {Value((x_95647 * 1.07))}; call(G.N4_4220, undefined, t211334, uint32_t(1)); }), TX(9427)}), Value(3.0), TX(371), Value(0.8)}; invoke(t211332, NM(579), SITE(140226), t211333, uint32_t(4)); }); });
} }
(void)({ const Value t211335 = P15_95646; ({ const Value t211336[] = {({ const Value t211337[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_4223, undefined, t211337, uint32_t(5)); }), TX(293)}; invoke(t211335, NM(202), SITE(140227), t211336, uint32_t(2)); }); });
return undefined;
}
// front 127942
Value w16235(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96078 = c[0]; 
Value B13_96079 = ({ const Value t213932[] = {G.S22_4362, TX(9678)}; call(G.hull4_4356, undefined, t213932, uint32_t(2)); });
(void)({ const Value t213933 = P15_96078; ({ const Value t213934[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t213933, NM(754), SITE(141121), t213934, uint32_t(3)); }); });
(void)({ const Value t213935 = P15_96078; ({ const Value t213936[] = {({ const Value t213937[] = {TX(9679)}; call(G.m_4355, undefined, t213937, uint32_t(1)); }), TX(246)}; invoke(t213935, NM(202), SITE(141122), t213936, uint32_t(2)); }); });
(void)({ const Value t213938 = P15_96078; ({ const Value t213939[] = {B13_96079}; invoke(t213938, NM(202), SITE(141123), t213939, uint32_t(1)); }); });
(void)({ const Value t213940[] = {P15_96078, B13_96079, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round11_4359, undefined, t213940, uint32_t(6)); });
(void)({ const Value t213941 = P15_96078; ({ const Value t213942[] = {({ const Value t213943[] = {TX(9680)}; call(G.m_4355, undefined, t213943, uint32_t(1)); }), TX(246)}; invoke(t213941, NM(202), SITE(141124), t213942, uint32_t(2)); }); });
(void)({ const Value t213944 = P15_96078; ({ const Value t213945[] = {({ const Value t213946[] = {TX(9681)}; call(G.m_4355, undefined, t213946, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(364)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t213944, NM(266), SITE(141125), t213945, uint32_t(4)); }); });
(void)({ const Value t213947 = P15_96078; ({ const Value t213948[] = {({ const Value t213949[] = {TX(9682)}; call(G.s_4354, undefined, t213949, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t213947, NM(579), SITE(141126), t213948, uint32_t(4)); }); });
Value K2_96080 = ({ const Value t213950[] = {TX(9683)}; call(G.m_4355, undefined, t213950, uint32_t(1)); });
(void)({ const Value t213951 = P15_96078; ({ const Value t213952[] = {K2_96080, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(371), Value(0.22)}), listed({Value(0.35), TX(293), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.42)})})}; invoke(t213951, NM(266), SITE(141127), t213952, uint32_t(4)); }); });
(void)({ const Value t213953 = P15_96078; ({ const Value t213954[] = {({ const Value t213955[] = {TX(9684)}; call(G.s_4354, undefined, t213955, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.6), TX(293), Value(0.22)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t213953, NM(1923), SITE(141128), t213954, uint32_t(4)); }); });
(void)({ const Value t213956 = P15_96078; ({ const Value t213957[] = {({ const Value t213958[] = {TX(9685)}; call(G.s_4354, undefined, t213958, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.7)}; invoke(t213956, NM(579), SITE(141129), t213957, uint32_t(4)); }); });
(void)({ const Value t213959 = P15_96078; ({ const Value t213960[] = {({ const Value t213961[] = {TX(9686)}; call(G.s_4354, undefined, t213961, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(371), Value(0.0)}), listed({Value(0.6), TX(371), Value(0.28)}), listed({Value(1.0), TX(371), Value(0.05)})})}; invoke(t213959, NM(1923), SITE(141130), t213960, uint32_t(4)); }); });
(void)({ const Value t213962 = P15_96078; ({ const Value t213963[] = {({ const Value t213964[] = {TX(9687)}; call(G.s_4354, undefined, t213964, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.85)}; invoke(t213962, NM(204), SITE(141131), t213963, uint32_t(4)); }); });
(void)({ const Value t213965 = P15_96078; ({ const Value t213966[] = {({ const Value t213967[] = {TX(9688)}; call(G.s_4354, undefined, t213967, uint32_t(1)); }), TX(246)}; invoke(t213965, NM(127), SITE(141132), t213966, uint32_t(2)); }); });
(void)({ const Value t213968 = P15_96078; ({ const Value t213969[] = {({ const Value t213970[] = {TX(9689)}; call(G.s_4354, undefined, t213970, uint32_t(1)); }), TX(246), Value(0.9)}; invoke(t213968, NM(127), SITE(141133), t213969, uint32_t(3)); }); });
Value L5_96081 = ({ const Value t213971[] = {TX(9690)}; call(G.s_4354, undefined, t213971, uint32_t(1)); });
(void)({ const Value t213972 = P15_96078; ({ const Value t213973[] = {L5_96081, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t213972, NM(127), SITE(141134), t213973, uint32_t(2)); }); });
(void)({ const Value t213974 = P15_96078; ({ const Value t213975[] = {L5_96081, Value(0.4), TX(2629), Value(0.9)}; invoke(t213974, NM(579), SITE(141135), t213975, uint32_t(4)); }); });
(void)({ const Value t213976 = P15_96078; ({ const Value t213977[] = {L5_96081, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t213976, NM(1923), SITE(141136), t213977, uint32_t(4)); }); });
(void)({ const Value t213978 = P15_96078; ({ const Value t213979[] = {TX(216), ({ const Value t213980[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring4_4357, undefined, t213980, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t213978, NM(287), SITE(141137), t213979, uint32_t(3)); }); });
(void)({ const Value t213981 = P15_96078; ({ const Value t213982[] = {({ const Value t213983[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring4_4357, undefined, t213983, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t213981, NM(579), SITE(141138), t213982, uint32_t(4)); }); });
(void)({ const Value t213984 = P15_96078; ({ const Value t213985[] = {TX(9215), ({ const Value t213986[] = {TX(9691)}; call(G.s_4354, undefined, t213986, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t213984, NM(287), SITE(141139), t213985, uint32_t(3)); }); });
{ double y_96083 = 67.6;
for (; (y_96083 < 76.4); (void)(y_96083 = (y_96083 + 1.45))) {
(void)({ const Value t213988 = P15_96078; ({ const Value t213989[] = {glue({TX(9692), Value(y_96083), TX(9693), Value(y_96083)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t213988, NM(579), SITE(141140), t213989, uint32_t(4)); }); });
} }
(void)({ const Value t213990 = P15_96078; ({ const Value t213991[] = {TX(1999), ({ const Value t213992[] = {TX(9694)}; call(G.s_4354, undefined, t213992, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t213990, NM(287), SITE(141141), t213991, uint32_t(3)); }); });
(void)({ const Value t213993[] = {P15_96078, B13_96079, Value(44.0), Value(54.0), TX(293), Value(0.2)}; call(G.band5_4360, undefined, t213993, uint32_t(6)); });
(void)({ const Value t213994[] = {P15_96078, B13_96079, Value(18.0), Value(30.0), TX(293), Value(0.16)}; call(G.band5_4360, undefined, t213994, uint32_t(6)); });
(void)({ const Value t213995 = P15_96078; ({ const Value t213996[] = {({ const Value t213997[] = {TX(9695)}; call(G.s_4354, undefined, t213997, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.32)}; invoke(t213995, NM(204), SITE(141142), t213996, uint32_t(4)); }); });
Value M7_96082 = ({ const Value t213998[] = {TX(9696)}; call(G.m_4355, undefined, t213998, uint32_t(1)); });
(void)({ const Value t213999 = P15_96078; ({ const Value t214000[] = {M7_96082, TX(246)}; invoke(t213999, NM(202), SITE(141143), t214000, uint32_t(2)); }); });
(void)({ const Value t214001 = P15_96078; ({ const Value t214002[] = {M7_96082, Value(0.5), TX(2629), Value(0.8)}; invoke(t214001, NM(204), SITE(141144), t214002, uint32_t(4)); }); });
(void)({ const Value t214003 = P15_96078; ({ const Value t214004[] = {({ const Value t214005[] = {TX(9697)}; call(G.s_4354, undefined, t214005, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t214003, NM(1923), SITE(141145), t214004, uint32_t(4)); }); });
{ double x_96084 = 32.0;
for (; (x_96084 < 70.0); (void)(x_96084 = (x_96084 + 2.4))) {
(void)({ const Value t214007 = P15_96078; ({ const Value t214008[] = {glue({TX(264), Value(x_96084), TX(9698), Value(x_96084), TX(9699)}), Value(0.25), TX(246), Value(0.7)}; invoke(t214007, NM(579), SITE(141146), t214008, uint32_t(4)); }); });
} }
(void)({ const Value t214009 = P15_96078; ({ const Value t214010[] = {({ const Value t214011[] = {TX(9700)}; call(G.m_4355, undefined, t214011, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t214009, NM(202), SITE(141147), t214010, uint32_t(2)); }); });
(void)({ const Value t214012 = P15_96078; ({ const Value t214013[] = {({ const Value t214014[] = {TX(9701)}; call(G.s_4354, undefined, t214014, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t214012, NM(579), SITE(141148), t214013, uint32_t(4)); }); });
(void)({ const Value t214015 = P15_96078; ({ const Value t214016[] = {({ const Value t214017[] = {TX(9702)}; call(G.s_4354, undefined, t214017, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t214015, NM(579), SITE(141149), t214016, uint32_t(4)); }); });
(void)({ const Value t214018 = P15_96078; ({ const Value t214019[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t214018, NM(670), SITE(141150), t214019, uint32_t(4)); }); });
(void)({ const Value t214020 = P15_96078; ({ const Value t214021[] = {({ const Value t214022[] = {TX(9703)}; call(G.s_4354, undefined, t214022, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t214020, NM(579), SITE(141151), t214021, uint32_t(4)); }); });
return undefined;
}
// vent3 129912
Value w16318(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96660 = c[0]; Value x_96661 = c[1]; Value y_96662 = c[2]; Value w_96663 = c[3]; Value h4_96664 = c[4]; Value t217966 = c[5]; if (t217966.undef()) t217966 = Value(3.0); Value n3_96665 = t217966; Value t217967 = c[6]; if (t217967.undef()) t217967 = Value(1.0); Value m3_96666 = t217967; 
(void)({ const Value t217968 = P15_96660; ({ const Value t217969[] = {({ const Value t217970[] = {x_96661, y_96662, w_96663, h4_96664, Value(0.8)}; call(G.box7_4384, undefined, t217970, uint32_t(5)); }), TX(246)}; invoke(t217968, NM(202), SITE(142507), t217969, uint32_t(2)); }); });
(void)({ const Value t217971 = P15_96660; ({ const Value t217972[] = {({ const Value t217973[] = {x_96661, y_96662, w_96663, h4_96664, Value(0.8)}; call(G.box7_4384, undefined, t217973, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t217971, NM(204), SITE(142508), t217972, uint32_t(4)); }); });
{ double i_96667 = 1.0;
for (; less(Value(i_96667), n3_96665, 2); (i_96667 = (i_96667 + 1.0))) {
(void)({ const Value t217975 = P15_96660; ({ const Value t217976[] = {glue({TX(264), add(x_96661, Value(0.6)), TX(1), ({ const Value t217977[] = {add(y_96662, Value(({ double t217978 = (num(h4_96664) * i_96667); (t217978 / num(add(n3_96665, Value(1.0)))); })))}; call(G.R_4375, undefined, t217977, uint32_t(1)); }), TX(2630), Value((num(w_96663) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t217975, NM(204), SITE(142509), t217976, uint32_t(4)); }); });
} }
{ double i_96668 = 1.0;
for (; less(Value(i_96668), m3_96666, 2); (i_96668 = (i_96668 + 1.0))) {
(void)({ const Value t217980 = P15_96660; ({ const Value t217981[] = {glue({TX(264), ({ const Value t217982[] = {add(x_96661, Value(({ double t217983 = (num(w_96663) * i_96668); (t217983 / num(add(m3_96666, Value(1.0)))); })))}; call(G.R_4375, undefined, t217982, uint32_t(1)); }), TX(1), add(y_96662, Value(0.6)), TX(2631), Value((num(h4_96664) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t217980, NM(204), SITE(142510), t217981, uint32_t(4)); }); });
} }
return undefined;
}
// dash 131761
Value w16390(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97030 = c[0]; 
(void)({ const Value t221780 = P15_97030; ({ const Value t221781[] = {({ const Value t221782[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box7_4384, undefined, t221782, uint32_t(5)); }), TX(378)}; invoke(t221780, NM(127), SITE(143779), t221781, uint32_t(2)); }); });
(void)({ const Value t221783 = P15_97030; ({ const Value t221784[] = {({ const Value t221785[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box7_4384, undefined, t221785, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(267), Value(0.5)})})}; invoke(t221783, NM(1923), SITE(143780), t221784, uint32_t(4)); }); });
Value t_97031 = ({ const Value t221786[] = {TX(11154)}; call(G.half2_4379, undefined, t221786, uint32_t(1)); });
(void)({ const Value t221787 = P15_97030; ({ const Value t221788[] = {t_97031}; invoke(t221787, NM(202), SITE(143781), t221788, uint32_t(1)); }); });
(void)({ const Value t221789 = P15_97030; ({ const Value t221790[] = {t_97031, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.5), TX(1913), Value(0.1)}), listed({Value(0.85), TX(293), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.9)})})}; invoke(t221789, NM(266), SITE(143782), t221790, uint32_t(4)); }); });
(void)({ const Value t221791 = P15_97030; ({ const Value t221792[] = {t_97031, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1913), Value(0.9)}), listed({Value(0.24), TX(1913), Value(0.0)}), listed({Value(0.33), TX(293), Value(0.35)}), listed({Value(0.42), TX(1913), Value(0.0)}), listed({Value(0.58), TX(1913), Value(0.0)}), listed({Value(0.67), TX(293), Value(0.35)}), listed({Value(0.76), TX(1913), Value(0.0)}), listed({Value(1.0), TX(1913), Value(0.9)})})}; invoke(t221791, NM(1922), SITE(143783), t221792, uint32_t(4)); }); });
(void)({ const Value t221793 = P15_97030; ({ const Value t221794[] = {t_97031, Value(0.5), TX(2629), Value(0.8)}; invoke(t221793, NM(204), SITE(143784), t221794, uint32_t(4)); }); });
Value c2_97032 = ({ const Value t221795[] = {TX(11155)}; call(G.half2_4379, undefined, t221795, uint32_t(1)); });
(void)({ const Value t221796 = P15_97030; ({ const Value t221797[] = {c2_97032, TX(378)}; invoke(t221796, NM(202), SITE(143785), t221797, uint32_t(2)); }); });
(void)({ const Value t221798 = P15_97030; ({ const Value t221799[] = {c2_97032, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(378)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(378)}), listed({Value(1.0), TX(267)})})}; invoke(t221798, NM(266), SITE(143786), t221799, uint32_t(4)); }); });
(void)({ const Value t221800 = P15_97030; ({ const Value t221801[] = {c2_97032, Value(0.45), TX(246), Value(0.6)}; invoke(t221800, NM(204), SITE(143787), t221801, uint32_t(4)); }); });
(void)({ const Value t221802 = P15_97030; ({ const Value t221803[] = {({ const Value t221804[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov4_4383, undefined, t221804, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t221802, NM(202), SITE(143788), t221803, uint32_t(2)); }); });
(void)({ const Value t221805 = P15_97030; ({ const Value t221806[] = {({ const Value t221807[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov4_4383, undefined, t221807, uint32_t(3)); }), TX(246)}; invoke(t221805, NM(202), SITE(143789), t221806, uint32_t(2)); }); });
for (Walk t221808(listed({listed({Value((-8.9)), Value((-28.8)), TX(46)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(380)})})); t221808.next();) { const Value t221809 = listOf(t221808.now()); Value x_97033 = element(t221809, 0.0); Value y_97034 = element(t221809, 1.0); Value q2_97035 = element(t221809, 2.0);
(void)({ const Value t221810 = P15_97030; ({ const Value t221811[] = {({ const Value t221812[] = {x_97033, y_97034, Value(0.9)}; call(G.ov4_4383, undefined, t221812, uint32_t(3)); }), q2_97035}; invoke(t221810, NM(202), SITE(143790), t221811, uint32_t(2)); }); });
}
return undefined;
}
// draw 132230
Value w16406(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97115 = c[0]; 
(void)({ const Value t222652 = P15_97115; ({ const Value t222653[] = {TX(11314), Value(1.6), TX(246), Value(1.0)}; invoke(t222652, NM(579), SITE(144072), t222653, uint32_t(4)); }); });
(void)({ const Value t222654 = P15_97115; ({ const Value t222655[] = {({ const Value t222656[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov4_4383, undefined, t222656, uint32_t(4)); }), TX(246)}; invoke(t222654, NM(127), SITE(144073), t222655, uint32_t(2)); }); });
(void)({ const Value t222657 = P15_97115; ({ const Value t222658[] = {({ const Value t222659[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov4_4383, undefined, t222659, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t222657, NM(758), SITE(144074), t222658, uint32_t(4)); }); });
(void)({ const Value t222660[] = {P15_97115, ({ const Value t222661[] = {TX(11315)}; call(G.run4_4382, undefined, t222661, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube7_4405, undefined, t222660, uint32_t(5)); });
(void)({ const Value t222662[] = {P15_97115, ({ const Value t222663[] = {TX(11316)}; call(G.run4_4382, undefined, t222663, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube7_4405, undefined, t222662, uint32_t(5)); });
(void)({ const Value t222664 = P15_97115; ({ const Value t222665[] = {({ const Value t222666[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box7_4384, undefined, t222666, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t222664, NM(127), SITE(144075), t222665, uint32_t(2)); }); });
(void)({ const Value t222667 = P15_97115; ({ const Value t222668[] = {({ const Value t222669[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov4_4383, undefined, t222669, uint32_t(3)); }), TX(46), Value(0.8)}; invoke(t222667, NM(127), SITE(144076), t222668, uint32_t(3)); }); });
(void)({ const Value t222670 = P15_97115; ({ const Value t222671[] = {({ const Value t222672[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box7_4384, undefined, t222672, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t222670, NM(127), SITE(144077), t222671, uint32_t(2)); }); });
(void)({ const Value t222673[] = {P15_97115, TX(11317), Value(5.4), TX(246), Value(0.1)}; call(G.tube7_4405, undefined, t222673, uint32_t(5)); });
return undefined;
}
// front 133053
Value w16445(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97325 = c[0]; 
Value D10_97326 = ({ const Value t223944[] = {G.F24_4449}; call(G.sym_4430, undefined, t223944, uint32_t(1)); });
(void)({ const Value t223945 = P15_97325; ({ const Value t223946[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t223945, NM(754), SITE(144591), t223946, uint32_t(3)); }); });
(void)({ const Value t223947[] = {P15_97325, Value(124.0), Value(14.0), Value(37.0)}; call(G.under9_4436, undefined, t223947, uint32_t(4)); });
(void)({ const Value t223948 = P15_97325; ({ const Value t223949[] = {D10_97326}; invoke(t223948, NM(202), SITE(144592), t223949, uint32_t(1)); }); });
(void)({ const Value t223950[] = {P15_97325, D10_97326, Value(89.0), Value(35.0), Value(131.4)}; call(G.round12_4434, undefined, t223950, uint32_t(5)); });
Value W9_97327 = TX(11605);
(void)({ const Value t223951[] = {P15_97325, W9_97327, TX(11606), Value(93.0), Value(125.0)}; call(G.pane7_4437, undefined, t223951, uint32_t(5)); });
(void)({ const Value t223952 = P15_97325; ({ const Value t223953[] = {W9_97327, Value(1.0), TX(2672), Value(0.95)}; invoke(t223952, NM(204), SITE(144593), t223953, uint32_t(4)); }); });
(void)({ const Value t223954 = P15_97325; ({ const Value t223955[] = {W9_97327, Value(0.3), TX(2629), Value(0.4)}; invoke(t223954, NM(204), SITE(144594), t223955, uint32_t(4)); }); });
(void)({ const Value t223956 = P15_97325; ({ const Value t223957[] = {TX(11607), Value(0.8), TX(2672), Value(0.9)}; invoke(t223956, NM(204), SITE(144595), t223957, uint32_t(4)); }); });
(void)({ const Value t223958 = P15_97325; ({ const Value t223959[] = {TX(11608), Value(0.8), TX(2672), Value(0.9)}; invoke(t223958, NM(204), SITE(144596), t223959, uint32_t(4)); }); });
Value N9_97328 = TX(11609);
(void)({ const Value t223960 = P15_97325; ({ const Value t223961[] = {N9_97328, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(293), Value(0.75)}), listed({Value(0.4), TX(293), Value(0.35)}), listed({Value(1.0), TX(371), Value(0.25)})})}; invoke(t223960, NM(266), SITE(144597), t223961, uint32_t(4)); }); });
(void)({ const Value t223962 = P15_97325; ({ const Value t223963[] = {TX(11610), Value(0.5), TX(2629), Value(0.85)}; invoke(t223962, NM(579), SITE(144598), t223963, uint32_t(4)); }); });
(void)({ const Value t223964 = P15_97325; ({ const Value t223965[] = {TX(11611), Value(0.6), TX(371), Value(0.4)}; invoke(t223964, NM(204), SITE(144599), t223965, uint32_t(4)); }); });
(void)({ const Value t223966 = P15_97325; ({ const Value t223967[] = {TX(11612), Value(1.4), TX(371), Value(0.22)}; invoke(t223966, NM(579), SITE(144600), t223967, uint32_t(4)); }); });

(void)({ const Value t223968 = P15_97325; ({ const Value t223969[] = {f16446((-0.2)), TX(378)}; invoke(t223968, NM(202), SITE(144601), t223969, uint32_t(2)); }); });
(void)({ const Value t223970 = P15_97325; ({ const Value t223971[] = {f16446((-0.3)), Value(0.4), TX(2629), Value(0.8)}; invoke(t223970, NM(204), SITE(144602), t223971, uint32_t(4)); }); });
(void)({ const Value t223972 = P15_97325; ({ const Value t223973[] = {f16446(1.3), TX(403)}; invoke(t223972, NM(202), SITE(144603), t223973, uint32_t(2)); }); });
(void)({ const Value t223974 = P15_97325; ({ const Value t223975[] = {f16446(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(1.0), TX(246), Value(0.55)})})}; invoke(t223974, NM(266), SITE(144604), t223975, uint32_t(4)); }); });
Value q2_97330 = ({ const Value t223976[] = {TX(11613)}; call(G.sym_4430, undefined, t223976, uint32_t(1)); });
(void)({ const Value t223977 = P15_97325; ({ const Value t223978[] = {q2_97330, TX(246)}; invoke(t223977, NM(202), SITE(144605), t223978, uint32_t(2)); }); });
(void)({ const Value t223979 = P15_97325; ({ const Value t223980[] = {q2_97330, Value(0.5), TX(2656), Value(0.8)}; invoke(t223979, NM(204), SITE(144606), t223980, uint32_t(4)); }); });
{ double x_97334 = 1.6;
for (; (x_97334 < 56.0); (void)(x_97334 = (x_97334 + 2.4))) {
(void)({ const Value t223982 = P15_97325; ({ const Value t223983[] = {glue({TX(264), Value(x_97334), TX(1), Value(((x_97334 > 47.0) ? (59.4 + ((x_97334 - 47.0) * 0.45)) : 58.9)), TX(245), Value(x_97334), TX(1), Value((76.6 - (x_97334 * 0.035)))}), Value(0.28), TX(2656), Value(0.5)}; invoke(t223982, NM(579), SITE(144607), t223983, uint32_t(4)); }); });
} }
{ double y_97335 = 60.4;
for (; (y_97335 < 75.0); (void)(y_97335 = (y_97335 + 2.1))) {
(void)({ const Value t223985 = P15_97325; ({ const Value t223986[] = {glue({TX(264), Value((-(51.0 + ((y_97335 - 60.0) * 0.5)))), TX(1), Value(y_97335), TX(245), Value((51.0 + ((y_97335 - 60.0) * 0.5))), TX(1), Value(y_97335)}), Value(0.28), TX(2656), Value(0.5)}; invoke(t223985, NM(204), SITE(144608), t223986, uint32_t(4)); }); });
} }
(void)({ const Value t223987 = P15_97325; ({ const Value t223988[] = {TX(11614), TX(2672)}; invoke(t223987, NM(127), SITE(144609), t223988, uint32_t(2)); }); });
Value C7_97331 = ({ const Value t223989[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box8_4433, undefined, t223989, uint32_t(5)); });
(void)({ const Value t223990 = P15_97325; ({ const Value t223991[] = {C7_97331, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t223990, NM(202), SITE(144610), t223991, uint32_t(2)); }); });
(void)({ const Value t223992 = P15_97325; ({ const Value t223993[] = {C7_97331, Value(0.8), TX(378), Value(0.95)}; invoke(t223992, NM(204), SITE(144611), t223993, uint32_t(4)); }); });
(void)({ const Value t223994 = P15_97325; ({ const Value t223995[] = {({ const Value t223996[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box8_4433, undefined, t223996, uint32_t(5)); }), TX(246)}; invoke(t223994, NM(202), SITE(144612), t223995, uint32_t(2)); }); });
(void)({ const Value t223997 = P15_97325; ({ const Value t223998[] = {({ const Value t223999[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box8_4433, undefined, t223999, uint32_t(5)); }), Value(0.4), TX(2672), Value(0.8)}; invoke(t223997, NM(204), SITE(144613), t223998, uint32_t(4)); }); });
(void)({ const Value t224000 = P15_97325; ({ const Value t224001[] = {({ const Value t224002[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_4432, undefined, t224002, uint32_t(3)); }), TX(246)}; invoke(t224000, NM(127), SITE(144614), t224001, uint32_t(2)); }); });
(void)({ const Value t224003 = P15_97325; ({ const Value t224004[] = {({ const Value t224005[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_4432, undefined, t224005, uint32_t(3)); }), TX(378)}; invoke(t224003, NM(127), SITE(144615), t224004, uint32_t(2)); }); });
(void)({ const Value t224006 = P15_97325; ({ const Value t224007[] = {TX(9215), ({ const Value t224008[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_4432, undefined, t224008, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t224006, NM(287), SITE(144616), t224007, uint32_t(3)); }); });
{ double x_97336 = 43.0;
for (; (x_97336 < 52.0); (void)(x_97336 = (x_97336 + 1.6))) {
(void)({ const Value t224010 = P15_97325; ({ const Value t224011[] = {glue({TX(264), Value(x_97336), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_97336 - 47.0), 2.0))))), TX(245), Value(x_97336), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_97336 - 47.0), 2.0)))))}), Value(0.25), TX(2656), Value(0.6)}; invoke(t224010, NM(579), SITE(144617), t224011, uint32_t(4)); }); });
} }
(void)({ const Value t224012 = P15_97325; ({ const Value t224013[] = {({ const Value t224014[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_4432, undefined, t224014, uint32_t(4)); }), TX(371), Value(0.6)}; invoke(t224012, NM(127), SITE(144618), t224013, uint32_t(3)); }); });
(void)({ const Value t224015 = P15_97325; ({ const Value t224016[] = {({ const Value t224017[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_4432, undefined, t224017, uint32_t(4)); }), TX(246), Value(0.85)}; invoke(t224015, NM(127), SITE(144619), t224016, uint32_t(3)); }); });
(void)({ const Value t224018 = P15_97325; ({ const Value t224019[] = {({ const Value t224020[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_4432, undefined, t224020, uint32_t(3)); }), TX(378)}; invoke(t224018, NM(127), SITE(144620), t224019, uint32_t(2)); }); });
(void)({ const Value t224021 = P15_97325; ({ const Value t224022[] = {({ const Value t224023[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_4432, undefined, t224023, uint32_t(3)); }), Value(0.3), TX(2629), Value(0.6)}; invoke(t224021, NM(579), SITE(144621), t224022, uint32_t(4)); }); });
(void)({ const Value t224024 = P15_97325; ({ const Value t224025[] = {({ const Value t224026[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_4432, undefined, t224026, uint32_t(3)); }), TX(2656)}; invoke(t224024, NM(127), SITE(144622), t224025, uint32_t(2)); }); });
(void)({ const Value t224027 = P15_97325; ({ const Value t224028[] = {TX(216), ({ const Value t224029[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_4432, undefined, t224029, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t224027, NM(287), SITE(144623), t224028, uint32_t(3)); }); });
{ double x_97337 = 70.6;
for (; (x_97337 < 83.0); (void)(x_97337 = (x_97337 + 2.0))) {
(void)({ const Value t224031 = P15_97325; ({ const Value t224032[] = {glue({TX(264), Value(x_97337), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_97337 - 76.2), 2.0))))), TX(245), Value(x_97337), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_97337 - 76.2), 2.0)))))}), Value(0.25), TX(2656), Value(0.55)}; invoke(t224031, NM(579), SITE(144624), t224032, uint32_t(4)); }); });
} }
(void)({ const Value t224033 = P15_97325; ({ const Value t224034[] = {TX(11615), Value(0.5), TX(371), Value(0.5)}; invoke(t224033, NM(579), SITE(144625), t224034, uint32_t(4)); }); });
(void)({ const Value t224035 = P15_97325; ({ const Value t224036[] = {({ const Value t224037[] = {TX(11616)}; call(G.sym_4430, undefined, t224037, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(1.0), TX(246), Value(0.6)})})}; invoke(t224035, NM(266), SITE(144626), t224036, uint32_t(4)); }); });
(void)({ const Value t224038 = P15_97325; ({ const Value t224039[] = {({ const Value t224040[] = {TX(11617)}; call(G.sym_4430, undefined, t224040, uint32_t(1)); }), TX(246), Value(0.7)}; invoke(t224038, NM(202), SITE(144627), t224039, uint32_t(3)); }); });
(void)({ const Value t224041 = P15_97325; ({ const Value t224042[] = {({ const Value t224043[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_4432, undefined, t224043, uint32_t(4)); }), TX(246)}; invoke(t224041, NM(127), SITE(144628), t224042, uint32_t(2)); }); });
(void)({ const Value t224044 = P15_97325; ({ const Value t224045[] = {TX(1999), ({ const Value t224046[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_4432, undefined, t224046, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t224044, NM(287), SITE(144629), t224045, uint32_t(3)); }); });
(void)({ const Value t224047 = P15_97325; ({ const Value t224048[] = {TX(11618), TX(2634)}; invoke(t224047, NM(127), SITE(144630), t224048, uint32_t(2)); }); });
(void)({ const Value t224049 = P15_97325; ({ const Value t224050[] = {TX(11619), Value(0.5), TX(2656), Value(0.8)}; invoke(t224049, NM(579), SITE(144631), t224050, uint32_t(4)); }); });
Value M7_97332 = ({ const Value t224051[] = {TX(11620)}; call(G.sym_4430, undefined, t224051, uint32_t(1)); });
(void)({ const Value t224052 = P15_97325; ({ const Value t224053[] = {M7_97332, TX(378)}; invoke(t224052, NM(202), SITE(144632), t224053, uint32_t(2)); }); });
(void)({ const Value t224054 = P15_97325; ({ const Value t224055[] = {M7_97332, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2629), Value(0.7)}), listed({Value(0.14), TX(2656), Value(0.5)}), listed({Value(0.3), TX(267), Value(0.4)}), listed({Value(0.42), TX(2629), Value(0.35)}), listed({Value(0.52), TX(267), Value(0.7)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t224054, NM(266), SITE(144633), t224055, uint32_t(4)); }); });
(void)({ const Value t224056 = P15_97325; ({ const Value t224057[] = {M7_97332, Value(0.4), TX(2629), Value(0.8)}; invoke(t224056, NM(204), SITE(144634), t224057, uint32_t(4)); }); });
(void)({ const Value t224058 = P15_97325; ({ const Value t224059[] = {TX(11621), Value(0.4), TX(267), Value(0.8)}; invoke(t224058, NM(579), SITE(144635), t224059, uint32_t(4)); }); });
return undefined;
}
// tell 140126
Value w16855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99645 = c[0]; 
Value T6_99646 = ({ const Value t236279 = self; Value t236278 = get(t236279, NM(2282), SITE(149265)); if (!truthy(t236278)) { t236278 = construct(global(NM(439), SITE(149267)), nullptr, uint32_t(0)); set(t236279, NM(2282), t236278, SITE(149266)); } t236278; }); Value seen2_99647 = construct(global(NM(492), SITE(149268)), nullptr, uint32_t(0));
for (Walk t236280(listed({TX(1029), TX(4800), TX(1996)})); t236280.next();) { Value map_99650 = t236280.now();
for (Walk t236281(element(sc_99645, map_99650)); t236281.next();) { const Value t236282 = listOf(t236281.now()); Value k_99651 = element(t236282, 0.0); Value q2_99652 = element(t236282, 1.0);
{
Value key7_99653 = add(map_99650, k_99651);
(void)({ const Value t236283 = seen2_99647; ({ const Value t236284[] = {key7_99653}; invoke(t236283, NM(241), SITE(149269), t236284, uint32_t(1)); }); });
Box* e_99654 = box(({ const Value t236285 = T6_99646; ({ const Value t236286[] = {key7_99653}; invoke(t236285, NM(197), SITE(149270), t236286, uint32_t(1)); }); }));
if ((!truthy(e_99654->v) || !equal(get(e_99654->v, NM(763), SITE(149271)), q2_99652))) {
{
(void)({ const Value t236287 = T6_99646; ({ const Value t236288[] = {key7_99653, (e_99654->v = made(SHAPE(2317), {q2_99652, map_99650, k_99651, construct(global(NM(439), SITE(149272)), nullptr, uint32_t(0))}))}; invoke(t236287, NM(200), SITE(149273), t236288, uint32_t(2)); }); });
(void)({ const Value t236289 = self; ({ const Value t236290[] = {TX(13731), get(self, NM(1941), SITE(149274)), map_99650, k_99651, made(SHAPE(2318), {get(q2_99652, NM(78), SITE(149275)), get(q2_99652, NM(59), SITE(149276)), get(q2_99652, NM(7), SITE(149277)), get(q2_99652, NM(8), SITE(149278)), get(q2_99652, NM(139), SITE(149279)), f16856(get(q2_99652, NM(79), SITE(149280))), f16856(get(q2_99652, NM(456), SITE(149281))), f16856(get(q2_99652, NM(2576), SITE(149282))), f16856(get(q2_99652, NM(250), SITE(149283))), ({ const Value t236291 = get(q2_99652, NM(759), SITE(149284)); truthy(t236291) ? t236291 : Value(0.0); }), ({ const Value t236292 = get(q2_99652, NM(138), SITE(149285)); truthy(t236292) ? t236292 : Value(0.0); }), ({ const Value t236293 = get(q2_99652, NM(1953), SITE(149286)); truthy(t236293) ? t236293 : Value(0.0); }), f16856(get(q2_99652, NM(3392), SITE(149287))), lengthOf(({ const Value t236294 = get(q2_99652, NM(418), SITE(149288)); ({ const Value t236295[] = {Value(function(w16857, "", 1, {self}, 2))}; invoke(t236294, NM(53), SITE(149289), t236295, uint32_t(1)); }); }), SITE(149290)), ({ const Value t236296 = get(q2_99652, NM(288), SITE(149291)); truthy(t236296) ? t236296 : Value(array()); }), ({ const Value t236297 = get(q2_99652, NM(1050), SITE(149292)); truthy(t236297) ? t236297 : Value(array()); }), ({ const Value t236299 = ({ const Value t236298 = get(q2_99652, NM(3433), SITE(149293)); truthy(t236298) ? t236298 : Value(array()); }); ({ const Value t236300[] = {Value(function(w16858, "", 1, {}, 2))}; invoke(t236299, NM(16), SITE(149294), t236300, uint32_t(1)); }); })})}; invoke(t236289, NM(1135), SITE(149295), t236290, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t236301 = get(q2_99652, NM(1010), SITE(149296)); !truthy(t236301) ? t236301 : Value(!truthy(get(e_99654->v, NM(1010), SITE(149297)))); }))) {
{
(void)({ const bool t236302 = true; set(e_99654->v, NM(1010), Value(t236302), SITE(149298)); t236302; });
(void)({ const Value t236303 = self; ({ const Value t236304[] = {TX(5265), get(self, NM(1941), SITE(149299)), k_99651, f16856(get(q2_99652, NM(1010), SITE(149300))), f16856(get(get(sc_99645, NM(1010), SITE(149301)), NM(1397), SITE(149302)))}; invoke(t236303, NM(1135), SITE(149303), t236304, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t236305 = get(q2_99652, NM(1441), SITE(149304)); !truthy(t236305) ? t236305 : Value(!truthy(get(e_99654->v, NM(1441), SITE(149305)))); }))) {
{
(void)({ const bool t236306 = true; set(e_99654->v, NM(1441), Value(t236306), SITE(149306)); t236306; });
(void)({ const Value t236307 = self; ({ const Value t236308[] = {TX(1899), get(self, NM(1941), SITE(149307)), k_99651, f16856(get(q2_99652, NM(1441), SITE(149308))), f16856(get(sc_99645, NM(3390), SITE(149309)))}; invoke(t236307, NM(1135), SITE(149310), t236308, uint32_t(5)); }); });
}
}
(void)({ const Value t236309 = get(q2_99652, NM(418), SITE(149311)); ({ const Value t236310[] = {Value(function(w16859, "", 2, {Value(reinterpret_cast<uint64_t>(e_99654), 0), map_99650, k_99651, self}, 2))}; invoke(t236309, NM(21), SITE(149312), t236310, uint32_t(1)); }); });
}
}
}
for (Walk t236311(get(sc_99645, NM(493), SITE(149313))); t236311.next();) { const Value t236312 = listOf(t236311.now()); Value k_99660 = element(t236312, 0.0); Value q2_99661 = element(t236312, 1.0);
{
Value key7_99662 = add(TX(2594), k_99660); Value c2_99663 = get(q2_99661, NM(1794), SITE(149314));
if (!truthy(c2_99663)) {
continue;
}
(void)({ const Value t236313 = seen2_99647; ({ const Value t236314[] = {key7_99662}; invoke(t236313, NM(241), SITE(149315), t236314, uint32_t(1)); }); });
if (!equal(({ Value t236316; t236316 = ({ const Value t236319 = ({ const Value t236317 = T6_99646; ({ const Value t236318[] = {key7_99662}; invoke(t236317, NM(197), SITE(149316), t236318, uint32_t(1)); }); }); if (t236319.none()) goto L236315; get(t236319, NM(160), SITE(149317)); }); L236315: t236316; }), c2_99663)) {
{
(void)({ const Value t236320 = T6_99646; ({ const Value t236321[] = {key7_99662, made(SHAPE(2319), {c2_99663, TX(2594), k_99660})}; invoke(t236320, NM(200), SITE(149318), t236321, uint32_t(2)); }); });
(void)({ const Value t236322 = self; ({ const Value t236323[] = {TX(13732), get(self, NM(1941), SITE(149319)), k_99660, made(SHAPE(2320), {get(q2_99661, NM(114), SITE(149320)), get(q2_99661, NM(139), SITE(149321)), get(q2_99661, NM(221), SITE(149322)), get(q2_99661, NM(582), SITE(149323)), get(c2_99663, NM(255), SITE(149324)), get(c2_99663, NM(256), SITE(149325)), get(c2_99663, NM(257), SITE(149326)), get(c2_99663, NM(258), SITE(149327)), get(get(c2_99663, NM(153), SITE(149328)), NM(50), SITE(149329)), get(c2_99663, NM(225), SITE(149330)), get(q2_99661, NM(1147), SITE(149331)), f16856(get(q2_99661, NM(482), SITE(149332))), f16856(get(q2_99661, NM(265), SITE(149333)))})}; invoke(t236322, NM(1135), SITE(149334), t236323, uint32_t(4)); }); });
}
}
}
}
for (Walk t236324(T6_99646); t236324.next();) { const Value t236325 = listOf(t236324.now()); Value key7_99664 = element(t236325, 0.0); Value e_99665 = element(t236325, 1.0);
if (!truthy(({ const Value t236326 = seen2_99647; ({ const Value t236327[] = {key7_99664}; invoke(t236326, NM(58), SITE(149335), t236327, uint32_t(1)); }); }))) {
{
(void)({ const Value t236328 = T6_99646; ({ const Value t236329[] = {key7_99664}; invoke(t236328, NM(537), SITE(149336), t236329, uint32_t(1)); }); });
(void)({ const Value t236330 = self; ({ const Value t236331[] = {TX(13733), get(self, NM(1941), SITE(149337)), get(e_99665, NM(16), SITE(149338)), get(e_99665, NM(164), SITE(149339))}; invoke(t236330, NM(1135), SITE(149340), t236331, uint32_t(4)); }); });
}
}
}
(void)({ const Value t236332 = get(self, NM(339), SITE(149341)); invoke(t236332, NM(757), SITE(149342), nullptr, uint32_t(0)); });
return undefined;
}
// past 141369
Value w16989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100346 = c[0]; Value g_100347 = c[1]; Value st6_100348 = c[2]; Value s2_100349 = c[3]; 
Value off3_100350 = ({ const Value t238061 = get(st6_100348, NM(742), SITE(150818)); truthy(t238061) ? t238061 : Value(0.0); }); Value len3_100351 = ({ const Value t238062 = get(st6_100348, NM(59), SITE(150819)); truthy(t238062) ? t238062 : Value(4.5); });
if ((less(({ const Value t238063[] = {({ const Value t238064 = get(st6_100348, NM(188), SITE(150820)); truthy(t238064) ? t238064 : Value(0.0); })}; call(G.abs11_4638, undefined, t238063, uint32_t(1)); }), Value(0.3), 3) || less(off3_100350, Value(5.0), 0))) {
return g_100347;
}
double X_100352 = (num(s2_100349) - num(get(get(self, NM(54), SITE(150821)), NM(78), SITE(150822)))); double L5_100353 = ((num(len3_100351) / 2.0) + 0.45); double W9_100354 = 1.25; double e_100355 = (num(get(q2_100346, NM(7), SITE(150823))) - X_100352); double u_100356 = (num(get(q2_100346, NM(143), SITE(150824))) - num(off3_100350)); double side8_100357 = ((u_100356 < 0.0) ? (-1.0) : 1.0); const Value t238065 = listOf(g_100347); Value gx_100358 = element(t238065, 0.0); Value go4_100359 = element(t238065, 1.0);
if (((less(({ const Value t238066[] = {get(q2_100346, NM(7), SITE(150825)), gx_100358}; call(G.min11_4640, undefined, t238066, uint32_t(2)); }), Value((X_100352 + L5_100353)), 1) || less(({ const Value t238067[] = {get(q2_100346, NM(7), SITE(150826)), gx_100358}; call(G.max11_4641, undefined, t238067, uint32_t(2)); }), Value((X_100352 - L5_100353)), 0)) || (((num(go4_100359) - num(off3_100350)) * side8_100357) > W9_100354))) {
return g_100347;
}
if (less(({ const Value t238068[] = {Value(e_100355)}; call(G.abs11_4638, undefined, t238068, uint32_t(1)); }), Value(L5_100353), 0)) {
return ((less(({ const Value t238074[] = {Value((num(go4_100359) - num(off3_100350)))}; call(G.abs11_4638, undefined, t238074, uint32_t(1)); }), Value(W9_100354), 0) && less(({ const Value t238075[] = {Value((num(gx_100358) - X_100352))}; call(G.abs11_4638, undefined, t238075, uint32_t(1)); }), Value(L5_100353), 0)) ? listed({gx_100358, add(off3_100350, Value((side8_100357 * W9_100354)))}) : ((less(({ const Value t238069[] = {Value(u_100356)}; call(G.abs11_4638, undefined, t238069, uint32_t(1)); }), Value(W9_100354), 0) && ({ double t238073 = ({ double t238071 = ((num(len3_100351) / 2.0) + 0.1); (t238071 - num(({ const Value t238070[] = {Value(e_100355)}; call(G.abs11_4638, undefined, t238070, uint32_t(1)); }))); }); (t238073 > (W9_100354 - num(({ const Value t238072[] = {Value(u_100356)}; call(G.abs11_4638, undefined, t238072, uint32_t(1)); })))); })) ? listed({get(q2_100346, NM(7), SITE(150827)), add(off3_100350, Value((side8_100357 * W9_100354)))}) : listed({Value((X_100352 + ((((e_100355 + ((num(gx_100358) - X_100352) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L5_100353 + 0.05)))), get(q2_100346, NM(143), SITE(150828))})));
}
return listed({get(q2_100346, NM(7), SITE(150829)), ((less(({ const Value t238076[] = {Value((num(go4_100359) - num(off3_100350)))}; call(G.abs11_4638, undefined, t238076, uint32_t(1)); }), Value(W9_100354), 0) && less(({ const Value t238077[] = {Value((num(gx_100358) - X_100352))}; call(G.abs11_4638, undefined, t238077, uint32_t(1)); }), Value(L5_100353), 0)) ? add(off3_100350, Value((side8_100357 * W9_100354))) : go4_100359)});
}
// sink 144397
Value w17258(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_101977 = c[0]; 
return Value(({ Value t242375 = ({ const Value t242373 = self; ({ const Value t242374[] = {u2_101977}; invoke(t242373, NM(13), SITE(154451), t242374, uint32_t(1)); }); }); (num(t242375) - (less(u2_101977, get(self, NM(3627), SITE(154452)), 0) ? 0.0 : 1.6)); }));
}
// door 144652
Value w17270(const Call& c) { (void)c;     Value D10_102016 = c[0]; 
(void)({ const Value t242610 = D10_102016; ({ const Value t242611[] = {TX(13841), Value(0.5), TX(246), Value(0.7)}; invoke(t242610, NM(204), SITE(154564), t242611, uint32_t(4)); }); });
(void)({ const Value t242612 = D10_102016; ({ const Value t242613[] = {TX(13842), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t242612, NM(202), SITE(154565), t242613, uint32_t(2)); }); });
(void)({ const Value t242614 = D10_102016; ({ const Value t242615[] = {TX(13842), listed({listed({Value(0.0), TX(267), Value(0.08)}), listed({Value(0.5), TX(267), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.35)})})}; invoke(t242614, NM(266), SITE(154566), t242615, uint32_t(2)); }); });
(void)({ const Value t242616 = D10_102016; ({ const Value t242617[] = {TX(13842), Value(0.4), TX(246), Value(0.7)}; invoke(t242616, NM(48), SITE(154567), t242617, uint32_t(4)); }); });
(void)({ const Value t242618 = D10_102016; ({ const Value t242619[] = {({ const Value t242620 = D10_102016; ({ const Value t242621[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t242620, NM(113), SITE(154568), t242621, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t242618, NM(202), SITE(154569), t242619, uint32_t(2)); }); });
(void)({ const Value t242622 = D10_102016; ({ const Value t242623[] = {({ const Value t242624 = D10_102016; ({ const Value t242625[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t242624, NM(113), SITE(154570), t242625, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t242622, NM(202), SITE(154571), t242623, uint32_t(4)); }); });
(void)({ const Value t242626 = D10_102016; ({ const Value t242627[] = {TX(13843), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t242626, NM(202), SITE(154572), t242627, uint32_t(4)); }); });
(void)({ const Value t242628 = D10_102016; ({ const Value t242629[] = {TX(13844), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t242628, NM(204), SITE(154573), t242629, uint32_t(5)); }); });
(void)({ const Value t242630 = D10_102016; ({ const Value t242631[] = {({ const Value t242632 = D10_102016; ({ const Value t242633[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t242632, NM(15), SITE(154574), t242633, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t242630, NM(202), SITE(154575), t242631, uint32_t(2)); }); });
(void)({ const Value t242634 = D10_102016; ({ const Value t242635[] = {({ const Value t242636 = D10_102016; ({ const Value t242637[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t242636, NM(15), SITE(154576), t242637, uint32_t(3)); }); }), Value(0.4), TX(2656), Value(0.35)}; invoke(t242634, NM(48), SITE(154577), t242635, uint32_t(4)); }); });
(void)({ const Value t242638 = D10_102016; ({ const Value t242639[] = {TX(13845), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t242638, NM(202), SITE(154578), t242639, uint32_t(2)); }); });
(void)({ const Value t242640 = D10_102016; ({ const Value t242641[] = {TX(13845), Value(0.35), TX(246), Value(0.7)}; invoke(t242640, NM(48), SITE(154579), t242641, uint32_t(4)); }); });
return undefined;
}
// function 144952
Value w17286(const Call& c) { (void)c;   const Value r_102068 = c.fn->held_()[0];  Value q2_102069 = c[0]; Value i_102070 = c[1]; 
return listed({({ Value t242978 = element(r_102068, 0.0); add(t242978, Value((4.0 * std::cos((num(i_102070) * 0.628))))); }), ({ Value t242979 = element(r_102068, 1.0); add(t242979, Value((4.0 * std::sin((num(i_102070) * 0.628))))); })});
}
// door 145321
Value w17314(const Call& c) { (void)c;     Value D10_102157 = c[0]; 
Value I2_102158 = TX(13958);
(void)({ const Value t243474 = D10_102157; ({ const Value t243475[] = {I2_102158, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t243474, NM(202), SITE(154971), t243475, uint32_t(2)); }); });
(void)({ const Value t243476 = D10_102157; ({ const Value t243477[] = {I2_102158, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t243476, NM(48), SITE(154972), t243477, uint32_t(4)); }); });
(void)({ const Value t243478 = D10_102157; ({ const Value t243479[] = {TX(13959), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.5)})})}; invoke(t243478, NM(266), SITE(154973), t243479, uint32_t(2)); }); });
(void)({ const Value t243480 = D10_102157; ({ const Value t243481[] = {TX(13960), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t243480, NM(204), SITE(154974), t243481, uint32_t(4)); }); });
(void)({ const Value t243482 = D10_102157; ({ const Value t243483[] = {({ const Value t243484 = D10_102157; ({ const Value t243485[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t243484, NM(15), SITE(154975), t243485, uint32_t(3)); }); }), TX(246), Value(1.0), Value(3.0)}; invoke(t243482, NM(202), SITE(154976), t243483, uint32_t(4)); }); });
(void)({ const Value t243486 = D10_102157; ({ const Value t243487[] = {({ const Value t243488 = D10_102157; ({ const Value t243489[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t243488, NM(15), SITE(154977), t243489, uint32_t(3)); }); }), Value(0.4), TX(2672), Value(0.7), Value(3.0)}; invoke(t243486, NM(48), SITE(154978), t243487, uint32_t(5)); }); });
(void)({ const Value t243490 = D10_102157; ({ const Value t243491[] = {({ const Value t243492 = D10_102157; ({ const Value t243493[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t243492, NM(113), SITE(154979), t243493, uint32_t(5)); }); }), TX(2655), Value(0.9), Value(1.2)}; invoke(t243490, NM(202), SITE(154980), t243491, uint32_t(4)); }); });
return undefined;
}
// turn5 147675
Value w17489(const Call& c) { (void)c;     Value to2_102885 = c[0]; Value t245671 = c[1]; if (t245671.undef()) t245671 = Value(0.45); Value d_102886 = t245671; 
return made(SHAPE(2394), {TX(1999), to2_102885, d_102886});
}
// stripes 148319
Value w17548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103197 = c[0]; Value s2_103198 = c[1]; Value o_103199 = c[2]; 
bool bike3_103200 = equal(get(self, NM(57), SITE(157465)), TX(675));
return made(SHAPE(2415), {get(self, NM(1939), SITE(157466)), s2_103198, o_103199, ({ const Value t246881 = get(t_103197, NM(3724), SITE(157467)); truthy(t246881) ? t246881 : Value(1.0); }), Value(bike3_103200)});
}
// function 149172
Value w17587(const Call& c) { (void)c;   const Value x_103612 = c.fn->held_()[0]; const Value P15_103620 = c.fn->held_()[1]; const Value k_103615 = c.fn->held_()[2]; const Value hx7_103625 = c.fn->held_()[3]; const double C1_103623 = num(c.fn->held_()[4]); const double S110_103624 = num(c.fn->held_()[5]); const double hy2_103626 = num(c.fn->held_()[6]);  Value p_103641 = c[0]; 
return ({ const Value t248179 = x_103612; ({ Arr* t248180 = array(1); spread(t248180, f17584(p_103641, 0.012, P15_103620, k_103615, hx7_103625, C1_103623, S110_103624, hy2_103626)); const Value t248180r = invoke(t248179, NM(186), SITE(158679), t248180->a, uint32_t(t248180->n)); keep(t248180); t248180r; }); });
}
// function 150597
Value w17710(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_104388 = c.fn->held_()[0];  Value o_104398 = c[0]; 
Value h4_104399 = get(ve_104388, NM(151), SITE(160581));
if (truthy(h4_104399)) {
{
for (Keys t250196(h4_104399); t250196.next();) { Value k_104400 = t250196.now();
if (!truthy(({ const Value t250197 = G.PLACE2_4949; ({ const Value t250198[] = {k_104400}; invoke(t250197, NM(58), SITE(160582), t250198, uint32_t(1)); }); }))) {
(void)({ const Value t250199 = element(h4_104399, k_104400); put(o_104398, k_104400, t250199); t250199; });
}
}
}
}
return o_104398;
}
// function 150706
Value w17720(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104517 = c[0]; Value i_104518 = c[1]; Value L5_104519 = c[2]; 
return Value(!truthy(({ const Value t250798 = get(G.HUD_70, NM(2196), SITE(161204)); ({ const Value t250799[] = {(equal(element(q2_104517, 0.0), TX(5157)) ? TX(5344) : element(listed({TX(5369), TX(2987), TX(2836), TX(294)}), i_104518))}; invoke(t250798, NM(306), SITE(161205), t250799, uint32_t(1)); }); })));
}
// function 151309
Value w17752(const Call& c) { (void)c;     Value c2_104717 = c[0]; 
return Value(equal(get(get(c2_104717, NM(1230), SITE(161735)), NM(3789), SITE(161736)), Value(4.0)));
}
// function 151314
Value w17760(const Call& c) { (void)c;   const Value c2_104724 = c.fn->held_()[0];  Value h4_104725 = c[0]; 
return ({ const Value t251363 = h4_104725; const Value t251364 = element(t251363, Value(1.0)); ({ const Value t251365[] = {c2_104724}; call(t251364, t251363, t251365, uint32_t(1)); }); });
}
// m3 151940
double f17854(double p_104948, double q2_104949) { 
return (((p_104948 > 0.0) && (q2_104949 > 0.0)) ? Jmin(Jmin(((p_104948 + q2_104949) / 2.0), (3.0 * p_104948)), (3.0 * q2_104949)) : 0.0);
}
// step4 152046
Value w17860(const Call& c) { Globals& G = *now_; (void)c;     Value at18_104961 = c[0]; 
if (truthy(({ const Value t252100 = G.N8_5007; !truthy(t252100) ? t252100 : get(G.N8_5007, NM(132), SITE(162499)); }))) {
(void)({ const Value t252101 = G.N8_5007; ({ const Value t252102[] = {at18_104961}; invoke(t252101, NM(441), SITE(162500), t252102, uint32_t(1)); }); });
}
return undefined;
}
// function 153451
Value w18015(const Call& c) { (void)c;     Value e_105425 = c[0]; 
return Value(({ double t254028 = ({ double t254027 = ({ Value t254024 = ({ const Value t254020 = e_105425; ({ const Value t254021[] = {TX(1996), TX(666), TX(14439)}; invoke(t254020, NM(54), SITE(164445), t254021, uint32_t(3)); }); }); (num(t254024) * ({ double t254023 = ({ double t254022 = (num(get(e_105425, NM(3949), SITE(164446))) * 1.6); (t254022 + (num(get(e_105425, NM(732), SITE(164447))) * 1.8)); }); (t254023 + (0.12 * num(get(e_105425, NM(293), SITE(164448))))); })); }); (t254027 * num(({ const Value t254025 = e_105425; ({ const Value t254026[] = {Value(50.0), Value(195.0)}; invoke(t254025, NM(438), SITE(164449), t254026, uint32_t(2)); }); }))); }); (t254028 * double(less(get(e_105425, NM(203), SITE(164450)), Value(1800.0), 0))); }));
}
// function 153520
Value w18080(const Call& c) { (void)c;     Value e_105490 = c[0]; 
return Value((({ double t254546 = ({ double t254543 = ({ Value t254540 = ({ const Value t254536 = e_105490; ({ const Value t254537[] = {TX(97), TX(8393), TX(666), TX(218), TX(2044)}; invoke(t254536, NM(54), SITE(164699), t254537, uint32_t(5)); }); }); (num(t254540) * (truthy(({ const Value t254538 = e_105490; ({ const Value t254539[] = {TX(237)}; invoke(t254538, NM(54), SITE(164700), t254539, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t254543 * num(({ const Value t254541 = e_105490; ({ const Value t254542[] = {Value((-1.0)), Value(4.0)}; invoke(t254541, NM(405), SITE(164701), t254542, uint32_t(2)); }); }))); }); (t254546 * num(add(Value(0.35), ({ const Value t254544 = e_105490; ({ const Value t254545[] = {Value(205.0), Value(335.0)}; invoke(t254544, NM(438), SITE(164702), t254545, uint32_t(2)); }); })))); }) * 0.8));
}
// function 153568
Value w18125(const Call& c) { Globals& G = *now_; (void)c;     Value e_105535 = c[0]; 
return Value((({ double t254818 = ({ Value t254815 = ({ const Value t254812[] = {e_105535, TX(14467), TX(211), TX(14468), TX(2160), TX(14469)}; call(G.at15_5054, undefined, t254812, uint32_t(6)); }); (num(t254815) * num(({ Value t254814 = ({ Value t254813 = get(e_105535, NM(732), SITE(164837)); add(t254813, get(e_105535, NM(352), SITE(164838))); }); add(t254814, Value((0.2 * num(get(e_105535, NM(293), SITE(164839)))))); }))); }); (t254818 * num(({ const Value t254816 = e_105535; ({ const Value t254817[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t254816, NM(438), SITE(164840), t254817, uint32_t(3)); }); }))); }) * 1.1));
}
// function 153674
Value w18217(const Call& c) { Globals& G = *now_; (void)c;     Value e_105630 = c[0]; 
return Value(({ Value t255439 = get(e_105630, NM(1024), SITE(165121)); (num(t255439) * num(({ const Value t255437 = ({ const Value t255436[] = {Value(14.5), Value(21.5)}; call(G.run6_5071, undefined, t255436, uint32_t(2)); }); ({ const Value t255438[] = {e_105630}; call(t255437, undefined, t255438, uint32_t(1)); }); }))); }));
}
// function 153778
Value w18271(const Call& c) { (void)c;     Value e_105689 = c[0]; 
return Value(({ double t255754 = ({ double t255753 = ({ double t255750 = ({ Value t255749 = ({ const Value t255745 = e_105689; ({ const Value t255746[] = {TX(14445), TX(226)}; invoke(t255745, NM(54), SITE(165273), t255746, uint32_t(2)); }); }); (num(t255749) * num(({ const Value t255747 = e_105689; ({ const Value t255748[] = {Value(0.0), Value(5.0)}; invoke(t255747, NM(405), SITE(165274), t255748, uint32_t(2)); }); }))); }); (t255750 * (equal(get(e_105689, NM(404), SITE(165275)), TX(7163)) ? 1.5 : 0.5)); }); (t255753 * num(add(Value(0.5), ({ const Value t255751 = e_105689; ({ const Value t255752[] = {Value(50.0), Value(210.0)}; invoke(t255751, NM(438), SITE(165276), t255752, uint32_t(2)); }); })))); }); (t255754 * (truthy(get(e_105689, NM(1841), SITE(165277))) ? 0.5 : 1.0)); }));
}
// function 153872
Value w18370(const Call& c) { Globals& G = *now_; (void)c;     Value e_105788 = c[0]; 
return Value(({ double t256428 = ({ double t256425 = ({ double t256424 = ({ double t256421 = ({ Value t256418 = ({ const Value t256415 = e_105788; ({ const Value t256416[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t256415, NM(438), SITE(165644), t256416, uint32_t(3)); }); }); (num(t256418) * num(({ const Value t256417[] = {get(e_105788, NM(135), SITE(165645)), Value(23.0), Value(28.0)}; call(G.up4_5074, undefined, t256417, uint32_t(3)); }))); }); (t256421 * num(({ const Value t256419 = e_105788; ({ const Value t256420[] = {Value(2.0), Value(12.0)}; invoke(t256419, NM(405), SITE(165646), t256420, uint32_t(2)); }); }))); }); (t256424 * num(({ const Value t256422 = e_105788; ({ const Value t256423[] = {TX(1996), TX(218), TX(61)}; invoke(t256422, NM(54), SITE(165647), t256423, uint32_t(3)); }); }))); }); (t256425 * (equal(get(e_105788, NM(404), SITE(165648)), TX(14470)) ? 0.3 : 1.0)); }); (t256428 * num(({ const Value t256426 = e_105788; ({ const Value t256427[] = {Value(41.0)}; invoke(t256426, NM(71), SITE(165649), t256427, uint32_t(1)); }); }))); }));
}
// scan 154064
Value w18397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_105858 = c[0]; 
Value w_105859 = get(o_105858, NM(150), SITE(165947)); Value L5_105860 = Value(array());
if (truthy(({ Value t256789; t256789 = ({ const Value t256790 = w_105859; if (t256790.none()) goto L256788; get(t256790, NM(75), SITE(165948)); }); L256788: t256789; }))) {
for (Walk t256791(({ const Value t256792 = w_105859; ({ const Value t256793[] = {Value((num(get(self, NM(1864), SITE(165949))) - 6500.0)), add(get(self, NM(1864), SITE(165950)), Value(6500.0)), TX(204)}; invoke(t256792, NM(75), SITE(165951), t256793, uint32_t(3)); }); })); t256791.next();) { Value i_105861 = t256791.now();
(void)({ const Value t256794 = L5_105860; ({ const Value t256795[] = {i_105861}; invoke(t256794, NM(2), SITE(165952), t256795, uint32_t(1)); }); });
}
}
(void)({ const Value t256796 = L5_105860; set(self, NM(493), t256796, SITE(165953)); t256796; });
(void)({ const Value t256799 = ({ const Value t256797 = L5_105860; ({ const Value t256798[] = {Value(function(w18398, "", 1, {self}, 2))}; invoke(t256797, NM(53), SITE(165954), t256798, uint32_t(1)); }); }); set(self, NM(117), t256799, SITE(165955)); t256799; });
if (truthy(({ Value t256801; t256801 = ({ const Value t256802 = w_105859; if (t256802.none()) goto L256800; get(t256802, NM(75), SITE(165956)); }); L256800: t256801; }))) {
{
Value T6_105863 = element(({ const Value t256803 = w_105859; ({ const Value t256804[] = {Value((num(get(self, NM(1864), SITE(165957))) - 1500.0)), add(get(self, NM(1864), SITE(165958)), Value(1500.0)), TX(61)}; invoke(t256803, NM(75), SITE(165959), t256804, uint32_t(3)); }); }), 0.0);
if (truthy(T6_105863)) {
(void)({ const Value t256805 = get(self, NM(117), SITE(165960)); ({ const Value t256806[] = {made(SHAPE(2503), {({ const Value t256807[] = {get(self, NM(1864), SITE(165961)), get(T6_105863, NM(78), SITE(165962)), ({ const Value t256808 = get(T6_105863, NM(76), SITE(165963)); !t256808.none() ? t256808 : get(T6_105863, NM(78), SITE(165964)); })}; call(G.lim4_5073, undefined, t256807, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T6_105863, NM(78), SITE(165965))))) & i32(65535.0))), TX(218), get(T6_105863, NM(65), SITE(165966))})}; invoke(t256805, NM(2), SITE(165967), t256806, uint32_t(1)); }); });
}
(void)({ const Value t256811 = ({ const Value t256809 = w_105859; ({ const Value t256810[] = {Value((num(get(self, NM(1864), SITE(165968))) - 260.0)), add(get(self, NM(1864), SITE(165969)), Value(260.0)), TX(65)}; invoke(t256809, NM(75), SITE(165970), t256810, uint32_t(3)); }); }); set(self, NM(490), t256811, SITE(165971)); t256811; });
}
}
return undefined;
}
// set 154609
Value w18471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257753 = c[0]; if (t257753.undef()) t257753 = Value(object()); const Value t257754 = t257753; needObject(t257754); Value music_106139 = get(t257754, NM(2507), SITE(166889)); Value world_106140 = get(t257754, NM(150), SITE(166890)); Value mic_106141 = get(t257754, NM(915), SITE(166891)); Value volume_106142 = get(t257754, NM(2505), SITE(166892)); 
if (!looseEqual(music_106139, null)) {
(void)({ const Value t257756 = ({ const Value t257755[] = {Value(num(music_106139)), Value(0.0), Value(2.0)}; call(G.lim5_5086, undefined, t257755, uint32_t(3)); }); set(self, NM(2507), t257756, SITE(166893)); t257756; });
}
if (!looseEqual(world_106140, null)) {
(void)({ const Value t257758 = ({ const Value t257757[] = {Value(num(world_106140)), Value(0.0), Value(1.6)}; call(G.lim5_5086, undefined, t257757, uint32_t(3)); }); set(self, NM(150), t257758, SITE(166894)); t257758; });
}
if (!looseEqual(volume_106142, null)) {
(void)({ const Value t257760 = ({ const Value t257759[] = {Value(num(volume_106142)), Value(0.0), Value(1.6)}; call(G.lim5_5086, undefined, t257759, uint32_t(3)); }); set(self, NM(2505), t257760, SITE(166895)); t257760; });
}
if (!looseEqual(mic_106141, null)) {
(void)({ const double t257761 = double(i32(num(mic_106141)) | i32(0.0)); set(self, NM(915), Value(t257761), SITE(166896)); t257761; });
}
if (!truthy(get(self, NM(2507), SITE(166897)))) {
(void)({ const Value t257762 = self; ({ const Value t257763[] = {Value(0.2)}; invoke(t257762, NM(3993), SITE(166898), t257763, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(150), SITE(166899)))) {
{
for (Walk t257764(({ Arr* t257765 = array(1); spread(t257765, get(self, NM(1470), SITE(166900))); Value{t257765}; })); t257764.next();) { Value v_106143 = t257764.now();
(void)({ const Value t257766 = self; ({ const Value t257767[] = {v_106143, Value(0.15)}; invoke(t257766, NM(1084), SITE(166901), t257767, uint32_t(2)); }); });
}
(void)({ const Value t257768 = Value(array()); set(self, NM(483), t257768, SITE(166902)); t257768; });
}
}
return undefined;
}
// gain 155725
Value w18579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(132), SITE(168533))) ? ({ double t259475 = ({ double t259473 = Jpow(num(get(self, NM(465), SITE(168530))), 1.5); (t259473 * num(get(self, NM(2505), SITE(168531)))); }); (t259475 * num(element(({ Value t259474 = G.PLACE3_5105; element(t259474, get(self, NM(915), SITE(168532))); }), 0.0))); }) : 0.0));
}
// stop 155780
Value w18590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_106643 = get(self, NM(586), SITE(168627));
(void)({ const Value t259557 = null; set(self, NM(586), t259557, SITE(168628)); t259557; });
if (!truthy(n3_106643)) {
return undefined;
}
(void)({ const bool t259558 = true; set(n3_106643, NM(2323), Value(t259558), SITE(168629)); t259558; });
{ try {
(void)({ Value t259561; t259561 = ({ const Value t259562 = get(n3_106643, NM(1022), SITE(168630)); if (t259562.none()) goto L259560; invoke(t259562, NM(1112), SITE(168631), nullptr, uint32_t(0)); }); L259560: t259561; });
(void)({ Value t259564; t259564 = ({ const Value t259565 = get(n3_106643, NM(1022), SITE(168632)); if (t259565.none()) goto L259563; invoke(t259565, NM(3811), SITE(168633), nullptr, uint32_t(0)); }); L259563: t259564; });
}
 catch (Thrown& t259559) { (void)t259559; 
} }
return undefined;
}
// fits 156103
Value w18648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_106827 = c[0]; 
Value m3_106828 = ({ Value t260074; t260074 = ({ const Value t260075 = self; const Value t260076 = get(t260075, NM(2182), SITE(169037)); if (t260076.none()) goto L260073; call(t260076, t260075, nullptr, uint32_t(0)); }); L260073: t260074; });
return Value((!truthy(m3_106828) || !truthy(({ const Value t260083 = ({ const Value t260079 = get(m3_106828, NM(293), SITE(169038)); !truthy(t260079) ? t260079 : ({ const Value t260077 = G.NIGHT3_5114; ({ const Value t260078[] = {name_106827}; invoke(t260077, NM(231), SITE(169039), t260078, uint32_t(1)); }); }); }); truthy(t260083) ? t260083 : ({ const Value t260082 = get(m3_106828, NM(1521), SITE(169040)); !truthy(t260082) ? t260082 : ({ const Value t260080 = G.RUBBER2_5115; ({ const Value t260081[] = {name_106827}; invoke(t260080, NM(231), SITE(169041), t260081, uint32_t(1)); }); }); }); }))));
}
// sweeps 156586
Value w18730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_107067 = c[0]; 
Value B13_107068 = get(get(self, NM(2161), SITE(169738)), NM(684), SITE(169739));
{ double i_107069 = 0.0;
for (; ({ double t260823 = i_107069; less(Value(t260823), lengthOf(B13_107068, SITE(169740)), 0); }); (void)(i_107069 = (i_107069 + 11.0))) {
if (((less(element(B13_107068, (i_107069 + 9.0)), Value(0.0), 1) && less(element(B13_107068, (i_107069 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t260824 = element(B13_107068, i_107069); (num(t260824) - num(get(m3_107067, NM(7), SITE(169741)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t260827 = i_107069; ({ const double t260826 = ({ double t260825 = (num(get(m3_107067, NM(7), SITE(169742))) - 0.5); (t260825 - (chance() * 0.16)); }); put(B13_107068, Value(t260827), Value(t260826)); t260826; }); });
(void)({ double t260829 = (i_107069 + 1.0); ({ const double t260828 = (0.02 + (chance() * 0.1)); put(B13_107068, Value(t260829), Value(t260828)); t260828; }); });
(void)({ const double t260830 = 3.0; put(B13_107068, Value((i_107069 + 9.0)), Value(t260830)); t260830; });
}
}
} }
return undefined;
}
// function 156961
Value w18756(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_107256 = c[0]; Value i_107257 = c[1]; 
return listed({r_107256, element(get(self, NM(1970), SITE(170116)), i_107257)});
}
// onto 157783
Value w18825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107612 = c[0]; 
const Value t262554 = get(self, NM(1157), SITE(171141)); needObject(t262554); Value L5_107613 = get(t262554, NM(192), SITE(171142)); Value site_107614 = get(t262554, NM(1856), SITE(171143)); double g_107615 = (0.3 * num(({ const Value t262555 = get(L5_107613, NM(821), SITE(171144)); truthy(t262555) ? t262555 : Value(0.0); }))); double e_107616 = ({ double t262563 = ({ double t262560 = (truthy(({ Value t262557; t262557 = ({ const Value t262558 = site_107614; if (t262558.none()) goto L262556; get(t262558, NM(279), SITE(171145)); }); L262556: t262557; })) ? 0.3 : 1.05); (t262560 * num(({ const Value t262559[] = {get(L5_107613, NM(224), SITE(171146)), Value(0.15), Value(0.7)}; call(G.ease_263, undefined, t262559, uint32_t(3)); }))); }); (t262563 * (1.4 - (num(({ Value t262562 = ({ Value t262561 = element(q2_107612, 0.0); add(t262561, element(q2_107612, 1.0)); }); add(t262562, element(q2_107612, 2.0)); })) / 765.0))); }); Value day17_107617 = ({ const Value t262566 = ({ const Value t262564 = L5_107613; ({ const Value t262565[] = {q2_107612}; invoke(t262564, NM(297), SITE(171147), t262565, uint32_t(1)); }); }); ({ const Value t262567[] = {Value(function(w18826, "", 2, {Value(g_107615), L5_107613, q2_107612}, 2))}; invoke(t262566, NM(16), SITE(171148), t262567, uint32_t(1)); }); });
return ({ const Value t262568 = day17_107617; ({ const Value t262569[] = {Value(function(w18827, "", 2, {q2_107612, Value(e_107616)}, 2))}; invoke(t262568, NM(16), SITE(171149), t262569, uint32_t(1)); }); });
}
// front 158368
Value w18904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_108132 = c[0]; Value Y_108133 = c[1]; Value k_108134 = c[2]; Value len3_108135 = c[3]; Value t263575 = c[4]; if (t263575.undef()) t263575 = Value(0.0); Value lamps4_108136 = t263575; 
Value K2_108137 = get(self, NM(1157), SITE(171947));
if (!truthy(K2_108137)) {
return undefined;
}
(void)({ const Value t263576 = self; invoke(t263576, NM(240), SITE(171948), nullptr, uint32_t(0)); });
(void)({ const Value t263577 = get(self, NM(348), SITE(171949)); ({ const Value t263578[] = {K2_108137, made(SHAPE(2610), {X_108132, Y_108133, k_108134, len3_108135, lamps4_108136, Value(array()), Value(function(w18905, "laneZ", 0, {}, 2))})}; invoke(t263577, NM(387), SITE(171950), t263578, uint32_t(2)); }); });
return undefined;
}
// turn6 158465
Value w18919(const Call& c) { Globals& G = *now_; (void)c;     Value x_108156 = c[0]; Value X_108157 = c[1]; Value y_108158 = c[2]; Value s2_108159 = c[3]; Value side8_108160 = c[4]; Value deg_108161 = c[5]; Value c2_108162 = c[6]; 
double a2_108163 = ((num(deg_108161) * M_PI) / 180.0); double r_108164 = (num(s2_108159) * 0.34); Value P15_108165 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(s2_108159) * 0.3))})});
{ double i_108185 = 1.0;
for (; (i_108185 <= 8.0); (i_108185 = (i_108185 + 1.0))) {
{
double q2_108186 = ((a2_108163 * i_108185) / 8.0);
(void)({ const Value t263607 = P15_108165; ({ const Value t263608[] = {listed({Value((r_108164 * (1.0 - std::cos(q2_108186)))), Value(((num(s2_108159) * 0.3) + (r_108164 * std::sin(q2_108186))))})}; invoke(t263607, NM(2), SITE(171980), t263608, uint32_t(1)); }); });
}
} }
const Value t263609 = listOf(element(P15_108165, 9.0)); Value px3_108166 = element(t263609, 0.0); Value py2_108167 = element(t263609, 1.0); double dx_108168 = std::sin(a2_108163); double dy_108169 = std::cos(a2_108163); Value ex_108170 = add(px3_108166, Value(((dx_108168 * num(s2_108159)) * 0.12))); Value ey_108171 = add(py2_108167, Value(((dy_108169 * num(s2_108159)) * 0.12))); Value hx7_108172 = add(ex_108170, Value(((dx_108168 * num(s2_108159)) * 0.32))); Value hy2_108173 = add(ey_108171, Value(((dy_108169 * num(s2_108159)) * 0.32))); double W9_108174 = (num(s2_108159) * 0.24); Value H6_108175 = listed({listed({hx7_108172, hy2_108173}), listed({Value((num(ex_108170) - (dy_108169 * W9_108174))), add(ey_108171, Value((dx_108168 * W9_108174)))}), listed({add(ex_108170, Value((dy_108169 * W9_108174))), Value((num(ey_108171) - (dx_108168 * W9_108174)))})}); Value all6_108176 = ({ Arr* t263610 = array(2); spread(t263610, P15_108165); spread(t263610, H6_108175); Value{t263610}; }); double x02_108177 = num(({ const Value t263611 = global(NM(14), SITE(171981)); ({ Arr* t263612 = array(1); spread(t263612, ({ const Value t263613 = all6_108176; ({ const Value t263614[] = {Value(function(w18920, "", 1, {}, 2))}; invoke(t263613, NM(16), SITE(171982), t263614, uint32_t(1)); }); })); const Value t263612r = invoke(t263611, NM(252), SITE(171983), t263612->a, uint32_t(t263612->n)); keep(t263612); t263612r; }); })); double x12_108178 = num(({ const Value t263615 = global(NM(14), SITE(171984)); ({ Arr* t263616 = array(1); spread(t263616, ({ const Value t263617 = all6_108176; ({ const Value t263618[] = {Value(function(w18921, "", 1, {}, 2))}; invoke(t263617, NM(16), SITE(171985), t263618, uint32_t(1)); }); })); const Value t263616r = invoke(t263615, NM(251), SITE(171986), t263616->a, uint32_t(t263616->n)); keep(t263616); t263616r; }); })); double y02_108179 = num(({ const Value t263619 = global(NM(14), SITE(171987)); ({ Arr* t263620 = array(1); spread(t263620, ({ const Value t263621 = all6_108176; ({ const Value t263622[] = {Value(function(w18922, "", 1, {}, 2))}; invoke(t263621, NM(16), SITE(171988), t263622, uint32_t(1)); }); })); const Value t263620r = invoke(t263619, NM(252), SITE(171989), t263620->a, uint32_t(t263620->n)); keep(t263620); t263620r; }); })); double y12_108180 = num(({ const Value t263623 = global(NM(14), SITE(171990)); ({ Arr* t263624 = array(1); spread(t263624, ({ const Value t263625 = all6_108176; ({ const Value t263626[] = {Value(function(w18923, "", 1, {}, 2))}; invoke(t263625, NM(16), SITE(171991), t263626, uint32_t(1)); }); })); const Value t263624r = invoke(t263623, NM(251), SITE(171992), t263624->a, uint32_t(t263624->n)); keep(t263624); t263624r; }); })); double k_108181 = ((Jmin((1.0 / (y12_108180 - y02_108179)), (1.0 / (x12_108178 - x02_108177))) * num(s2_108159)) * 0.9); Value to2_108182 = Value(function(w18924, "to2", 1, {X_108157, s2_108159, side8_108160, Value(x02_108177), Value(x12_108178), Value(k_108181), y_108158, Value(y02_108179), Value(y12_108180)}, 2));
Value sh3_108183 = get(x_108156, NM(37), SITE(171993)); Value sb_108184 = get(x_108156, NM(25), SITE(171994));
(void)({ const Value t263627[] = {x_108156}; call(G.thin_5174, undefined, t263627, uint32_t(1)); });
(void)({ const Value t263629 = ({ const Value t263628 = c2_108162; set(x_108156, NM(27), t263628, SITE(171995)); t263628; }); set(x_108156, NM(179), t263629, SITE(171996)); t263629; });
(void)({ const double t263630 = ((num(s2_108159) * 0.15) * k_108181); set(x_108156, NM(183), Value(t263630), SITE(171997)); t263630; });
(void)({ const Value t263631 = TX(91); set(x_108156, NM(178), t263631, SITE(171998)); t263631; });
(void)({ const Value t263632 = TX(91); set(x_108156, NM(177), t263632, SITE(171999)); t263632; });
(void)({ const Value t263633 = x_108156; invoke(t263633, NM(180), SITE(172000), nullptr, uint32_t(0)); });
(void)({ const Value t263635 = ({ Arr* t263634 = array(2); spread(t263634, P15_108165); t263634->push(listed({ex_108170, ey_108171})); Value{t263634}; }); ({ const Value t263636[] = {Value(function(w18925, "", 2, {to2_108182, x_108156}, 2))}; invoke(t263635, NM(21), SITE(172001), t263636, uint32_t(1)); }); });
(void)({ const Value t263637 = x_108156; invoke(t263637, NM(184), SITE(172002), nullptr, uint32_t(0)); });
(void)({ const Value t263638 = x_108156; invoke(t263638, NM(180), SITE(172003), nullptr, uint32_t(0)); });
(void)({ const Value t263639 = H6_108175; ({ const Value t263640[] = {Value(function(w18926, "", 2, {to2_108182, x_108156}, 2))}; invoke(t263639, NM(21), SITE(172004), t263640, uint32_t(1)); }); });
(void)({ const Value t263641 = x_108156; invoke(t263641, NM(185), SITE(172005), nullptr, uint32_t(0)); });
(void)({ const Value t263642 = x_108156; invoke(t263642, NM(182), SITE(172006), nullptr, uint32_t(0)); });
(void)({ const Value t263643 = TX(335); set(x_108156, NM(178), t263643, SITE(172007)); t263643; });
(void)({ const Value t263644 = sh3_108183; set(x_108156, NM(37), t263644, SITE(172008)); t263644; });
(void)({ const Value t263645 = sb_108184; set(x_108156, NM(25), t263645, SITE(172009)); t263645; });
return undefined;
}
// function 159141
Value w18975(const Call& c) { (void)c;     Value p_108417 = c[0]; Value q2_108418 = c[1]; 
return Value(({ Value t264324 = get(p_108417, NM(78), SITE(172678)); (num(t264324) - num(get(q2_108418, NM(78), SITE(172679)))); }));
}
// warm 160705
Value w19098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3772), SITE(174678)))) {
(void)({ const Value t266281 = ({ const Value t266279 = global(NM(3168), SITE(174679)); ({ const Value t266280[] = {G.ride_exports_4617}; invoke(t266279, NM(3169), SITE(174680), t266280, uint32_t(1)); }); }); ({ const Value t266282[] = {Value(function(w19099, "", 1, {self}, 2)), Value(function(w19100, "", 0, {}, 2))}; invoke(t266281, NM(1296), SITE(174681), t266282, uint32_t(2)); }); });
}
return undefined;
}
// function 160706
Value w19099(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_108959 = c[0]; 
return ({ const Value t266286 = ({ const Value t266283 = m3_108959; invoke(t266283, NM(3773), SITE(174682), nullptr, uint32_t(0)); }); !truthy(t266286) ? t266286 : ({ const Value t266284 = m3_108959; ({ const Value t266285[] = {Value(!!truthy(get(get(self, NM(200), SITE(174683)), NM(1428), SITE(174684))))}; invoke(t266284, NM(547), SITE(174685), t266285, uint32_t(1)); }); }); });
}
// out 160765
Value w19110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266340 = ({ Value t266338; t266338 = ({ const Value t266339 = get(self, NM(1044), SITE(174749)); if (t266339.none()) goto L266337; get(t266339, NM(1845), SITE(174750)); }); L266337: t266338; }); truthy(t266340) ? t266340 : null; });
}
// blinking 161077
Value w19130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_109087 = get(self, NM(1060), SITE(175406));
return ({ const bool t266910 = !!truthy(D10_109087); !t266910 ? Value(t266910) : ({ const Value t266909 = ({ const Value t266907 = ({ const Value t266898 = get(D10_109087, NM(391), SITE(175407)); !truthy(t266898) ? t266898 : Value(!truthy(get(D10_109087, NM(419), SITE(175408)))); }); !truthy(t266907) ? t266907 : ({ const bool t266906 = equal(get(get(self, NM(478), SITE(175409)), NM(559), SITE(175410)), TX(243)); t266906 ? Value(t266906) : ({ const Value t266905 = ({ const Value t266899 = regex(TX(14691), ""); ({ const Value t266900[] = {({ Value t266902; t266902 = ({ const Value t266903 = get(self, NM(110), SITE(175411)); if (t266903.none()) goto L266901; get(t266903, NM(164), SITE(175412)); }); L266901: t266902; })}; invoke(t266899, NM(231), SITE(175413), t266900, uint32_t(1)); }); }); !truthy(t266905) ? t266905 : Value((({ Value t266904 = get(self, NM(154), SITE(175414)); (num(t266904) - num(get(get(self, NM(110), SITE(175415)), NM(153), SITE(175416)))); }) < 2.28)); }); }); }); truthy(t266909) ? t266909 : ({ const Value t266908 = get(D10_109087, NM(419), SITE(175417)); !truthy(t266908) ? t266908 : Value((std::fabs(num(get(D10_109087, NM(742), SITE(175418)))) < 13.0)); }); }); });
}
// wide_ 161619
Value f19190(Value q3_109436, Value x_109233) { 
return ({ double t268131 = (truthy(element(q3_109436, 4.0)) ? 15.0 : 0.0); add(Value(t268131), get(({ const Value t268129 = x_109233; ({ const Value t268130[] = {element(q3_109436, 1.0)}; invoke(t268129, NM(28), SITE(176951), t268130, uint32_t(1)); }); }), NM(29), SITE(176952))); });
}
// function 161826
Value w19214(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_109512 = c[0]; 
if ((equal(get(e_109512, NM(4131), SITE(176993)), null) || equal(get(e_109512, NM(4132), SITE(176994)), null))) {
return undefined;
}
(void)({ const Value t268208 = TX(2519); set(self, NM(559), t268208, SITE(176995)); t268208; });
(void)({ const Value t268209 = self; ({ const Value t268210[] = {Value(({ Value t268216 = get(e_109512, NM(4131), SITE(176996)); Value t268217 = get(e_109512, NM(4132), SITE(176997)); f5338(t268216, t268217, ({ const Value t268215 = ({ const Value t268214 = ({ Value t268212; t268212 = ({ const Value t268213 = get(global(NM(2129), SITE(176998)), NM(4133), SITE(176999)); if (t268213.none()) goto L268211; get(t268213, NM(2595), SITE(177000)); }); L268211: t268212; }); !t268214.none() ? t268214 : Value(Jmod(num(add(get(global(NM(2370), SITE(177001)), NM(4133), SITE(177002)), Value(360.0))), 360.0)); }); !t268215.none() ? t268215 : Value(0.0); })); })), ({ const Value t268218 = global(NM(585), SITE(177003)); invoke(t268218, NM(586), SITE(177004), nullptr, uint32_t(0)); })}; invoke(t268209, NM(441), SITE(177005), t268210, uint32_t(2)); }); });
return undefined;
}
// rumble 162914
Value w19327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_109989 = c[0]; Value t269472 = c[1]; if (t269472.undef()) t269472 = Value(0.7); Value strong_109990 = t269472; Value t269473 = c[2]; if (t269473.undef()) t269473 = Value(0.5); Value weak2_109991 = t269473; 
if (!truthy(get(self, NM(132), SITE(178117)))) {
return undefined;
}
Value p_109992 = ({ const Value t269474 = self; invoke(t269474, NM(381), SITE(178118), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t269477; t269477 = ({ const Value t269482 = ({ const Value t269479 = ({ const Value t269478 = p_109992; if (t269478.none()) goto L269476; get(t269478, NM(4165), SITE(178119)); }); if (t269479.none()) goto L269476; const Value t269480 = get(t269479, NM(4166), SITE(178120)); if (t269480.none()) goto L269476; ({ const Value t269481[] = {TX(14900), made(SHAPE(2690), {Value(Jmin(1500.0, num(ms_109989))), strong_109990, weak2_109991})}; call(t269480, t269479, t269481, uint32_t(2)); }); }); if (t269482.none()) goto L269476; const Value t269483 = get(t269482, NM(2770), SITE(178121)); if (t269483.none()) goto L269476; ({ const Value t269484[] = {Value(function(w19328, "", 0, {}, 2))}; call(t269483, t269482, t269484, uint32_t(1)); }); }); L269476: t269477; });
}
 catch (Thrown& t269475) { (void)t269475; 
} }
return undefined;
}
// eveningsOf 164668
Value w19431(const Call& c) { Globals& G = *now_; (void)c;     Value k_110602 = c[0]; 
return ({ const Value t271149 = get(element(G.KITS_126, k_110602), NM(827), SITE(179833)); ({ const Value t271150[] = {Value(function(w19432, "", 2, {}, 2)), Value(0.0)}; invoke(t271149, NM(429), SITE(179834), t271150, uint32_t(2)); }); });
}
// tease 165363
Value w19499(const Call& c) { (void)c;      
return TX(15138);
}
// ok 166297
Value w19721(const Call& c) { (void)c;     Value q2_110881 = c[0]; 
return get(q2_110881, NM(2216), SITE(180226));
}
// function 167299
Value w19887(const Call& c) { (void)c;     Value q2_111180 = c[0]; 
return Value(equal(get(q2_111180, NM(164), SITE(180563)), TX(669)));
}
// ok 167483
Value w19946(const Call& c) { (void)c;      
return Value(true);
}
// function 167489
Value w19974(const Call& c) { (void)c;     Value x_111260 = c[0]; 
return Value(!truthy(get(x_111260, NM(774), SITE(180688))));
}
// show3 167534
Value w19988(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111268 = c[0]; Value place9_111269 = c[1]; Value i_111270 = c[2]; Value what_111271 = c[3]; Value parts5_111272 = c[4]; Value hours2_111273 = c[5]; Value t272024 = c[6]; if (t272024.undef()) t272024 = null; Value botched_111274 = t272024; 
(void)({ const Value t272026 = made(SHAPE(2739), {place9_111269, i_111270, what_111271, parts5_111272, Value(Jround(num(({ const Value t272025[] = {Value((3.0 + (num(hours2_111273) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp39_5448, undefined, t272025, uint32_t(3)); })))), botched_111274}); set(s2_111268, NM(594), t272026, SITE(180706)); t272026; });
return undefined;
}
// price 168412
Value w20093(const Call& c) { Globals& G = *now_; (void)c;     Value i_111566 = c[0]; 
return ({ const Value t273230[] = {Value((num(get(element(G.CARS6_5463, i_111566), NM(939), SITE(181613))) * 1.3))}; call(G.round52_5453, undefined, t273230, uint32_t(1)); });
}
// function 169735
Value w20279(const Call& c) { (void)c;   const Value c2_111938 = c.fn->held_()[0]; const Value now4_111939 = c.fn->held_()[1]; const Value s2_111936 = c.fn->held_()[2];  const Value t274664 = listOf(c[0]); Value k_111945 = element(t274664, 0.0); Value p_111946 = element(t274664, 1.0); 
return ({ Value t274665 = add(TX(4732), k_111945); f20277(t274665, get(p_111946, NM(146), SITE(183055)), c2_111938, now4_111939, s2_111936); });
}
// hold 169803
Value w20320(const Call& c) { Globals& G = *now_; (void)c;     Value s0_112011 = c[0]; Value res_112012 = c[1]; 
Value s2_112013 = ({ const Value t274909[] = {s0_112011}; call(global(NM(2147), SITE(183324)), undefined, t274909, uint32_t(1)); });
(void)({ const Value t274910 = G.WAY5_5719; ({ const Value t274911[] = {s2_112013, res_112012}; invoke(t274910, NM(539), SITE(183325), t274911, uint32_t(2)); }); });
return s2_112013;
}
// out 169808
Value w20321(const Call& c) { Globals& G = *now_; (void)c;     Value s2_112014 = c[0]; Value id_112015 = c[1]; Value w_112016 = c[2]; 
Value m3_112017 = element(get(s2_112014, NM(2125), SITE(183326)), id_112015);
if (truthy(m3_112017)) {
(void)({ const double t274915 = ({ Value t274914 = get(m3_112017, NM(590), SITE(183327)); Jmax(num(t274914), num((truthy(w_112016) ? add(add(({ const Value t274912[] = {s2_112014}; call(G.stamp2_5566, undefined, t274912, uint32_t(1)); }), Value(1.0)), w_112016) : Value((({ Value t274913 = get(s2_112014, NM(438), SITE(183328)); (num(t274913) * G.WEEKS_5446); }) + 1.0))))); }); set(m3_112017, NM(590), Value(t274915), SITE(183329)); t274915; });
}
return undefined;
}
// function 169886
Value w20349(const Call& c) { (void)c;   const Value h4_112070 = c.fn->held_()[0];  Value p_112076 = c[0]; Value k_112077 = c[1]; 
return listed({({ Value t275036; t275036 = ({ const Value t275037 = element(get(h4_112070, NM(2125), SITE(183501)), k_112077); if (t275037.none()) goto L275035; get(t275037, NM(65), SITE(183502)); }); L275035: t275036; }), ({ const Value t275038 = get(p_112076, NM(50), SITE(183503)); truthy(t275038) ? t275038 : TX(2); })});
}
// first 170132
Value w20383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_112169 = c[0]; 
Value d_112170 = ({ const Value t275415 = self; ({ const Value t275416[] = {run9_112169}; invoke(t275415, NM(1030), SITE(183967), t275416, uint32_t(1)); }); });
return ((std::fabs(num(d_112170)) < 0.05) ? TX(2) : (less(d_112170, Value(0.0), 1) ? glue({TX(16726), ({ const Value t275417 = d_112170; ({ const Value t275418[] = {Value(2.0)}; invoke(t275417, NM(195), SITE(183968), t275418, uint32_t(1)); }); }), TX(16727)}) : glue({TX(16728), ({ const Value t275419 = Value((-num(d_112170))); ({ const Value t275420[] = {Value(2.0)}; invoke(t275419, NM(195), SITE(183969), t275420, uint32_t(1)); }); }), TX(16727)})));
}
// cover 170977
Value w20470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112367 = c[0]; Value V5_112368 = c[1]; const Value t275930 = c[2]; needObject(t275930); Value t275931 = get(t275930, NM(146), SITE(184599)); if (t275931.undef()) t275931 = Value(1.0); Value n3_112369 = t275931; Value paper2_112370 = get(t275930, NM(890), SITE(184600)); 
Value A3_112371 = ({ Value t275932 = G.ART_1027; element(t275932, get(self, NM(141), SITE(184601))); }); Value G21_112372 = get(self, NM(266), SITE(184602)); Value P15_112373 = ({ const Value t275933[] = {get(self, NM(141), SITE(184603))}; call(G.panes2_1029, undefined, t275933, uint32_t(1)); }); Value k_112374 = get(V5_112368, NM(164), SITE(184604)); Value tape2_112375 = (truthy(paper2_112370) ? TX(16767) : TX(16768)); Value p_112376 = ({ const Value t275934[] = {x_112367, k_112374}; construct(G.Pen2_1887, t275934, uint32_t(2)); });
(void)({ const Value t275935 = x_112367; invoke(t275935, NM(35), SITE(184605), nullptr, uint32_t(0)); });
(void)({ const Value t275936 = x_112367; ({ const Value t275937[] = {({ const Value t275938 = V5_112368; ({ const Value t275939[] = {get(get(self, NM(1208), SITE(184606)), NM(255), SITE(184607))}; invoke(t275938, NM(114), SITE(184608), t275939, uint32_t(1)); }); }), get(V5_112368, NM(8), SITE(184609))}; invoke(t275936, NM(201), SITE(184610), t275937, uint32_t(2)); }); });

(void)({ const Value t275940 = x_112367; ({ const Value t275941[] = {Value(1.0), Value((-1.0))}; invoke(t275940, NM(176), SITE(184611), t275941, uint32_t(2)); }); });
(void)({ const Value t275942 = x_112367; ({ const Value t275943[] = {k_112374, k_112374}; invoke(t275942, NM(176), SITE(184612), t275943, uint32_t(2)); }); });
if (truthy(P15_112373)) {
{
Value B13_112388 = get(P15_112373, NM(113), SITE(184613)); Value big4_112389 = ({ const Value t275944 = B13_112388; ({ const Value t275945[] = {Value(function(w20472, "", 3, {B13_112388}, 2)), Value(0.0)}; invoke(t275944, NM(429), SITE(184614), t275945, uint32_t(2)); }); });
(void)({ const Value t275946 = x_112367; invoke(t275946, NM(35), SITE(184615), nullptr, uint32_t(0)); });
(void)({ const Value t275947 = x_112367; ({ const Value t275948[] = {Value(0.01), Value(0.01)}; invoke(t275947, NM(176), SITE(184616), t275948, uint32_t(2)); }); });
(void)({ const Value t275949 = x_112367; ({ const Value t275950[] = {get(P15_112373, NM(274), SITE(184617))}; invoke(t275949, NM(317), SITE(184618), t275950, uint32_t(1)); }); });
(void)({ const Value t275951 = x_112367; ({ const Value t275952[] = {Value(100.0), Value(100.0)}; invoke(t275951, NM(176), SITE(184619), t275952, uint32_t(2)); }); });
(void)({ const Value t275953 = B13_112388; ({ const Value t275954[] = {Value(function(w20473, "", 2, {n3_112369, B13_112388, big4_112389, paper2_112370, p_112376}, 2))}; invoke(t275953, NM(21), SITE(184620), t275954, uint32_t(1)); }); });
(void)({ const Value t275955 = x_112367; invoke(t275955, NM(40), SITE(184621), nullptr, uint32_t(0)); });
if (less(n3_112369, Value(0.3), 1)) {
{
(void)({ const Value t275956 = x_112367; invoke(t275956, NM(35), SITE(184622), nullptr, uint32_t(0)); });
(void)({ const Value t275957 = x_112367; const Value t275959 = get(t275957, NM(30), SITE(184623)); const double t275960 = (num(t275959) * Jmin(1.0, ((num(n3_112369) * 1.4) - 0.4))); set(t275957, NM(30), Value(t275960), SITE(184624)); t275960; });
(void)({ const Value t275961 = x_112367; ({ const Value t275962[] = {Value(0.01), Value(0.01)}; invoke(t275961, NM(176), SITE(184625), t275962, uint32_t(2)); }); });
(void)({ const Value t275963 = tape2_112375; set(x_112367, NM(179), t275963, SITE(184626)); t275963; });
(void)({ const double t275964 = Jmax(3.0, (120.0 / num(k_112374))); set(x_112367, NM(183), Value(t275964), SITE(184627)); t275964; });
(void)({ const Value t275965 = x_112367; ({ const Value t275966[] = {get(P15_112373, NM(274), SITE(184628))}; invoke(t275965, NM(184), SITE(184629), t275966, uint32_t(1)); }); });
(void)({ const Value t275967 = x_112367; invoke(t275967, NM(40), SITE(184630), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t275968 = !truthy(P15_112373); t275968 ? Value(t275968) : get(G21_112372, NM(93), SITE(184631)); }))) {
{
double w_112400 = Jmin(0.3, (num(get(G21_112372, NM(59), SITE(184632))) * 0.16)); double a2_112401 = (num(get(G21_112372, NM(2093), SITE(184633))) - w_112400); double b_112402 = Jmax(0.24, num(get(G21_112372, NM(749), SITE(184634)))); double h4_112403 = Jmax(0.24, (num(get(G21_112372, NM(471), SITE(184635))) * 0.34));
if (less(n3_112369, Value(0.4), 1)) {
{
(void)({ const Value t275969 = p_112376; ({ const Value t275970[] = {listed({listed({Value(a2_112401), Value(b_112402)}), listed({Value((a2_112401 + (2.0 * w_112400))), Value((b_112402 + 0.02))}), listed({Value(((a2_112401 + (2.0 * w_112400)) - 0.03)), Value((b_112402 + h4_112403))}), listed({Value((a2_112401 + 0.02)), Value(((b_112402 + h4_112403) + 0.02))})}), (truthy(paper2_112370) ? TX(16769) : TX(16770)), TX(16771), Value(0.008)}; invoke(t275969, NM(254), SITE(184636), t275970, uint32_t(4)); }); });
(void)({ const Value t275971 = x_112367; invoke(t275971, NM(35), SITE(184637), nullptr, uint32_t(0)); });
(void)({ const Value t275972 = x_112367; invoke(t275972, NM(180), SITE(184638), nullptr, uint32_t(0)); });
(void)({ const Value t275973 = x_112367; ({ const Value t275974[] = {Value(a2_112401), Value(b_112402), Value((2.0 * w_112400)), Value(h4_112403)}; invoke(t275973, NM(245), SITE(184639), t275974, uint32_t(4)); }); });
(void)({ const Value t275975 = x_112367; invoke(t275975, NM(317), SITE(184640), nullptr, uint32_t(0)); });
if (truthy(paper2_112370)) {
{
(void)f20471(Value(a2_112401), Value(b_112402), Value((a2_112401 + (2.0 * w_112400))), Value((b_112402 + h4_112403)), null, Value(0.0), paper2_112370, p_112376);
(void)({ const Value t275976 = p_112376; ({ const Value t275977[] = {Value((a2_112401 + 0.02)), Value((b_112402 + (h4_112403 * 0.42))), Value(((2.0 * w_112400) - 0.04)), Value((h4_112403 * 0.44)), TX(16769), Value(0.0)}; invoke(t275976, NM(158), SITE(184641), t275977, uint32_t(6)); }); });
(void)({ const Value t275978 = p_112376; ({ const Value t275979[] = {TX(16772), Value((a2_112401 + w_112400)), Value((b_112402 + (h4_112403 * 0.66))), Value((w_112400 * 0.3)), TX(7459)}; invoke(t275978, NM(153), SITE(184642), t275979, uint32_t(5)); }); });
(void)({ const Value t275980 = p_112376; ({ const Value t275981[] = {TX(16773), Value((a2_112401 + w_112400)), Value((b_112402 + (h4_112403 * 0.46))), Value((w_112400 * 0.27)), TX(7459)}; invoke(t275980, NM(153), SITE(184643), t275981, uint32_t(5)); }); });
}
}
(void)({ const Value t275982 = x_112367; invoke(t275982, NM(40), SITE(184644), nullptr, uint32_t(0)); });
for (Walk t275983(listed({listed({Value(a2_112401), Value((b_112402 + h4_112403))}), listed({Value(((a2_112401 + (2.0 * w_112400)) - 0.03)), Value(((b_112402 + h4_112403) - 0.02))})})); t275983.next();) { Value q2_112404 = t275983.now();
(void)({ const Value t275984 = p_112376; ({ const Value t275985[] = {element(q2_112404, 0.0), element(q2_112404, 1.0), Value(function(w20475, "", 1, {tape2_112375}, 2)), Value(0.7)}; invoke(t275984, NM(419), SITE(184645), t275985, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t275986 = get(A3_112371, NM(597), SITE(184646)); ({ const Value t275987[] = {Value(function(w20476, "", 2, {n3_112369, p_112376, paper2_112370}, 2))}; invoke(t275986, NM(21), SITE(184647), t275987, uint32_t(1)); }); });
(void)({ const Value t275988 = x_112367; invoke(t275988, NM(40), SITE(184648), nullptr, uint32_t(0)); });
return undefined;
}
// function 171625
Value w20582(const Call& c) { (void)c;   Box* s2_112597 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_112597->v = Value(Jmod((num(s2_112597->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// cups 172054
Value w20602(const Call& c) { (void)c;     Value p_112666 = c[0]; Value V5_112667 = c[1]; Value P15_112668 = c[2]; Value s2_112669 = c[3]; 
Value n3_112670 = ({ const Value t276661 = get(s2_112669, NM(3378), SITE(185147)); !t276661.none() ? t276661 : Value(2.0); }); Value q2_112671 = ({ const Value t276662 = listed({listed({TX(4219), Value(0.68), Value(0.205)}), listed({TX(4216), Value(0.16), Value((-0.01))}), listed({TX(4214), Value(1.04), Value(0.735)}), listed({TX(4220), Value(0.76), Value(0.65)}), listed({TX(4215), Value(0.3), Value(0.5)})}); ({ const Value t276663[] = {Value(0.0), n3_112670}; invoke(t276662, NM(232), SITE(185148), t276663, uint32_t(2)); }); });
for (Walk t276664(q2_112671); t276664.next();) { const Value t276665 = listOf(t276664.now()); Value id_112672 = element(t276665, 0.0); Value a2_112673 = element(t276665, 1.0); Value b_112674 = element(t276665, 2.0);
{
Value t_112675 = element(get(P15_112668, NM(54), SITE(185149)), id_112672);
if (truthy(t_112675)) {
(void)({ const Value t276666 = p_112666; ({ const Value t276667[] = {({ const Value t276668 = V5_112667; ({ const Value t276669[] = {add(get(t_112675, NM(7), SITE(185150)), a2_112673)}; invoke(t276668, NM(114), SITE(185151), t276669, uint32_t(1)); }); }), Value(({ Value t276671 = get(V5_112667, NM(119), SITE(185152)); (num(t276671) - ({ Value t276670 = add(get(t_112675, NM(8), SITE(185153)), b_112674); (num(t276670) * num(get(V5_112667, NM(164), SITE(185154)))); })); })), Value(function(w20603, "", 1, {q2_112671, id_112672}, 2))}; invoke(t276666, NM(54), SITE(185155), t276667, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 172058
Value w20603(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112671 = c.fn->held_()[0]; const Value id_112672 = c.fn->held_()[1];  Value p2_112676 = c[0]; 
return ({ const Value t276672[] = {p2_112676, made(SHAPE(1003), {({ Value t276675 = listed({TX(4130), TX(4105), TX(4552), TX(16858), TX(16859)}); element(t276675, ({ const Value t276673 = q2_112671; ({ const Value t276674[] = {Value(function(w20604, "", 1, {id_112672}, 2))}; invoke(t276673, NM(480), SITE(185156), t276674, uint32_t(1)); }); })); })})}; call(G.mug_1923, undefined, t276672, uint32_t(2)); });
}
// function 172310
Value w20654(const Call& c) { (void)c;   const double u_112801 = num(c.fn->held_()[0]);  Value p_112803 = c[0]; 
double L5_112804 = (0.25 + (0.75 * u_112801));
(void)({ const Value t277015 = p_112803; ({ const Value t277016[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_112804))})}), TX(16906), Value(0.003)}; invoke(t277015, NM(204), SITE(185432), t277016, uint32_t(3)); }); });
(void)({ const Value t277017 = p_112803; ({ const Value t277018[] = {Value(0.0), Value((-L5_112804)), Value(0.012), TX(16907), Value(0.0)}; invoke(t277017, NM(143), SITE(185433), t277018, uint32_t(5)); }); });
for (Walk t277019(listed({Value((-1.0)), Value(1.0)})); t277019.next();) { Value d_112805 = t277019.now();
{ double n3_112806 = 0.0;
for (; (n3_112806 < 3.0); (n3_112806 = (n3_112806 + 1.0))) {
(void)({ const Value t277021 = p_112803; ({ const Value t277022[] = {listed({listed({Value(0.0), Value((-L5_112804))}), listed({Value((num(d_112805) * 0.02)), Value((((-L5_112804) + 0.012) - (n3_112806 * 0.01)))}), listed({Value((num(d_112805) * 0.028)), Value((((-L5_112804) - 0.008) - (n3_112806 * 0.01)))})}), TX(16907), Value(0.003)}; invoke(t277021, NM(204), SITE(185434), t277022, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 174067
Value w20906(const Call& c) { (void)c;   const Value a2_113346 = c.fn->held_()[0]; const Value t_113343 = c.fn->held_()[1]; const Value run9_113345 = c.fn->held_()[2]; const Value t1_113342 = c.fn->held_()[3];  Value p_113347 = c[0]; 
return ({ const Value t278497 = p_113347; ({ const Value t278498[] = {a2_113346, Value(0.0), Value(function(w20907, "", 1, {t_113343, run9_113345}, 2)), Value(0.0), Value((less(t_113343, t1_113342, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t278497, NM(419), SITE(186550), t278498, uint32_t(6)); }); });
}
// function 174155
Value w20934(const Call& c) { (void)c;   const Value P15_113412 = c.fn->held_()[0];  Value p_113418 = c[0]; 
return ({ const Value t278725 = p_113418; ({ const Value t278726[] = {get(P15_113412, NM(287), SITE(186703)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t278725, NM(240), SITE(186704), t278726, uint32_t(5)); }); });
}
// function 174738
Value w21035(const Call& c) { (void)c;   const Value who3_113696 = c.fn->held_()[0];  Value l_113704 = c[0]; Value n3_113705 = c[1]; 
return listed({Value((1.6 + (num(n3_113705) * 3.4))), who3_113696, l_113704});
}
// low7 174830
Value w21053(const Call& c) { (void)c;     Value d_113726 = c[0]; 
return (equal(get(d_113726, NM(164), SITE(187197)), TX(669)) ? made(SHAPE(2880), {Value((-0.05)), Value(true)}) : (equal(get(d_113726, NM(164), SITE(187196)), TX(2708)) ? made(SHAPE(2880), {Value((-0.025)), Value(true)}) : (equal(get(d_113726, NM(164), SITE(187195)), TX(4664)) ? made(SHAPE(2881), {Value(0.035)}) : Value(object()))));
}
// function 176300
Value w21143(const Call& c) { (void)c;   const Value x_113967 = c.fn->held_()[0];  Value p_113973 = c[0]; 
return ({ const Value t279981 = p_113973; ({ const Value t279982[] = {Value((num(x_113967) - 0.5)), Value(0.0), Value(function(w21144, "", 1, {}, 2))}; invoke(t279981, NM(419), SITE(187463), t279982, uint32_t(3)); }); });
}
// function 176357
Value w21162(const Call& c) { (void)c;     Value c2_114021 = c[0]; 
return get(get(c2_114021, NM(468), SITE(187560)), NM(1099), SITE(187561));
}
// function 176425
Value w21183(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114084 = c[0]; 
const Value t280253 = c2_114084; needObject(t280253); Value P15_114085 = get(t280253, NM(832), SITE(187698)); Value G21_114086 = get(t280253, NM(468), SITE(187699)); Value r_114087 = get(get(G21_114086, NM(387), SITE(187700)), NM(158), SITE(187701)); double e_114088 = (num(get(P15_114085, NM(12), SITE(187702))) - 0.7); double a2_114089 = (({ Value t280254 = get(P15_114085, NM(160), SITE(187703)); (num(t280254) - (num(get(G21_114086, NM(59), SITE(187704))) / 2.0)); }) + 0.1); Value k_114090 = ({ const Value t280255[] = {TX(1303), Value(e_114088), made(SHAPE(1017), {made(SHAPE(260), {Value(1.0)})})}; construct(G.Way2_5779, t280255, uint32_t(3)); }); Value h4_114091 = ({ const Value t280256[] = {TX(3123), get(P15_114085, NM(485), SITE(187705))}; construct(G.Way2_5779, t280256, uint32_t(2)); });
(void)({ const Value t280259 = ({ const Value t280257 = k_114090; ({ const Value t280258[] = {Value(a2_114089), Value(1.0)}; invoke(t280257, NM(1089), SITE(187706), t280258, uint32_t(2)); }); }); ({ const Value t280260[] = {Value(1.0)}; invoke(t280259, NM(838), SITE(187707), t280260, uint32_t(1)); }); });
Value t0_114092 = get(k_114090, NM(153), SITE(187708));
(void)({ const Value t280265 = ({ const Value t280263 = ({ const Value t280261 = k_114090; ({ const Value t280262[] = {TX(1141), Value(3.0)}; invoke(t280261, NM(1093), SITE(187709), t280262, uint32_t(2)); }); }); ({ const Value t280264[] = {Value(e_114088), Value(1.2)}; invoke(t280263, NM(1089), SITE(187710), t280264, uint32_t(2)); }); }); ({ const Value t280266[] = {Value(1.0)}; invoke(t280265, NM(76), SITE(187711), t280266, uint32_t(1)); }); });
Value t1_114093 = get(k_114090, NM(153), SITE(187712));
Value k2_114094 = ({ const Value t280267[] = {TX(1303), Value(e_114088), made(SHAPE(2906), {add(t1_114093, Value(1.0)), Value(1.0)})}; construct(G.Way2_5779, t280267, uint32_t(3)); });
(void)({ const Value t280270 = ({ const Value t280268 = k2_114094; ({ const Value t280269[] = {Value(a2_114089), Value(1.1)}; invoke(t280268, NM(1089), SITE(187713), t280269, uint32_t(2)); }); }); ({ const Value t280271[] = {Value(1.0)}; invoke(t280270, NM(838), SITE(187714), t280271, uint32_t(1)); }); });
Value t2_114095 = get(k2_114094, NM(153), SITE(187715));
(void)({ const Value t280276 = ({ const Value t280274 = ({ const Value t280272 = k2_114094; ({ const Value t280273[] = {TX(1141), Value(3.4)}; invoke(t280272, NM(1093), SITE(187716), t280273, uint32_t(2)); }); }); ({ const Value t280275[] = {Value(e_114088), Value(1.2)}; invoke(t280274, NM(1089), SITE(187717), t280275, uint32_t(2)); }); }); ({ const Value t280277[] = {Value(1.0)}; invoke(t280276, NM(76), SITE(187718), t280277, uint32_t(1)); }); });
(void)({ const Value t280290 = ({ const Value t280288 = ({ const Value t280286 = ({ const Value t280284 = ({ const Value t280282 = ({ const Value t280280 = ({ const Value t280278 = h4_114091; ({ const Value t280279[] = {t0_114092}; invoke(t280278, NM(1104), SITE(187719), t280279, uint32_t(1)); }); }); ({ const Value t280281[] = {Value((-1.0))}; invoke(t280280, NM(838), SITE(187720), t280281, uint32_t(1)); }); }); ({ const Value t280283[] = {TX(1113), Value(2.4)}; invoke(t280282, NM(1093), SITE(187721), t280283, uint32_t(2)); }); }); ({ const Value t280285[] = {t2_114095}; invoke(t280284, NM(1104), SITE(187722), t280285, uint32_t(1)); }); }); ({ const Value t280287[] = {Value((-1.0))}; invoke(t280286, NM(838), SITE(187723), t280287, uint32_t(1)); }); }); ({ const Value t280289[] = {TX(828), Value(2.6)}; invoke(t280288, NM(1093), SITE(187724), t280289, uint32_t(2)); }); }); invoke(t280290, NM(76), SITE(187725), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(k2_114094, NM(153), SITE(187726)), listed({listed({add(t0_114092, Value(0.3)), TX(1303), TX(17242)}), listed({add(t2_114095, Value(1.0)), TX(3123), TX(17243)})}), listed({listed({Value(0.0), TX(4647), Value((-6.0)), Value(0.15), t0_114092}), listed({add(t1_114093, Value(1.0)), TX(4647), Value((-6.0)), Value(0.15), t2_114095})}), Value(function(w21184, "at", 1, {t1_114093, k_114090, k2_114094, h4_114091, r_114087, G21_114086, c2_114084}, 0))});
}
// at 176571
Value w21224(const Call& c) { (void)c;   const Value w_114209 = c.fn->held_()[0]; const double b_114206 = num(c.fn->held_()[1]); const double UP3_114207 = num(c.fn->held_()[2]); const Value t3_114210 = c.fn->held_()[3]; const double DOWN4_114211 = num(c.fn->held_()[4]);  Value t_114214 = c[0]; 
return made(SHAPE(2915), {({ const Value t280602 = w_114209; ({ const Value t280603[] = {t_114214}; invoke(t280602, NM(54), SITE(187967), t280603, uint32_t(1)); }); }), made(SHAPE(323), {Value(f21223(t_114214, b_114206, UP3_114207, t3_114210, DOWN4_114211))}), Value(f21223(t_114214, b_114206, UP3_114207, t3_114210, DOWN4_114211))});
}
// stop 176896
Value w21277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t280936 = null; set(self, NM(1745), t280936, SITE(188271)); t280936; });
for (Walk t280937(({ Arr* t280938 = array(1); spread(t280938, ({ const Value t280939 = get(self, NM(132), SITE(188272)); invoke(t280939, NM(479), SITE(188273), nullptr, uint32_t(0)); })); Value{t280938}; })); t280937.next();) { Value w_114330 = t280937.now();
(void)({ const Value t280940 = self; ({ const Value t280941[] = {w_114330}; invoke(t280940, NM(2551), SITE(188274), t280941, uint32_t(1)); }); });
}
return undefined;
}
// function 177336
Value w21328(const Call& c) { (void)c;   const Value x_114468 = c.fn->held_()[0]; const Value f3_114469 = c.fn->held_()[1];  Value text2_114470 = c[0]; Value X_114471 = c[1]; Value Y_114472 = c[2]; Value max12_114473 = c[3]; 
Value w_114474 = ({ const Value t281410 = get(({ const Value t281408 = x_114468; ({ const Value t281409[] = {text2_114470}; invoke(t281408, NM(28), SITE(188711), t281409, uint32_t(1)); }); }), NM(29), SITE(188712)); truthy(t281410) ? t281410 : Value(0.0); }); Value a2_114475 = get(x_114468, NM(31), SITE(188713)); Value c2_114476 = add(X_114471, Value((equal(a2_114475, TX(11)) ? 0.0 : ((equal(a2_114475, TX(9)) || equal(a2_114475, TX(259))) ? ((-num(w_114474)) / 2.0) : (num(w_114474) / 2.0)))));
(void)({ const Value t281411 = x_114468; invoke(t281411, NM(35), SITE(188714), nullptr, uint32_t(0)); });
(void)({ const Value t281412 = x_114468; ({ const Value t281413[] = {Value((2.0 * num(c2_114476))), Value(0.0)}; invoke(t281412, NM(201), SITE(188715), t281413, uint32_t(2)); }); });
(void)({ const Value t281414 = x_114468; ({ const Value t281415[] = {Value((-1.0)), Value(1.0)}; invoke(t281414, NM(176), SITE(188716), t281415, uint32_t(2)); }); });
(void)({ const Value t281416 = f3_114469; ({ const Value t281417[] = {x_114468, text2_114470, X_114471, Y_114472}; invoke(t281416, NM(237), SITE(188717), t281417, uint32_t(4)); }); });
(void)({ const Value t281418 = x_114468; invoke(t281418, NM(40), SITE(188718), nullptr, uint32_t(0)); });
return undefined;
}
// title 178670
Value w21562(const Call& c) { Globals& G = *now_; (void)c;     Value d_115109 = c[0]; 
return made(SHAPE(2879), {glue({get(d_115109, NM(2258), SITE(190584)), TX(17390), get(d_115109, NM(438), SITE(190585))}), listed({({ const Value t283357[] = {d_115109, made(SHAPE(2959), {TX(3298), Value(17.7), Value(0.0), Value(function(w21563, "play", 1, {d_115109}, 2))})}; call(G.at16_6122, undefined, t283357, uint32_t(2)); })})});
}
// show 178714
Value w21565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_115115 = c[0]; Value t283358 = c[1]; if (t283358.undef()) t283358 = Value(object()); Value o_115116 = t283358; 
(void)({ const Value t283359 = global(NM(51), SITE(190586)); ({ const Value t283360[] = {self, made(SHAPE(2961), {q2_115115, get(q2_115115, NM(430), SITE(190587)), q2_115115, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t283359, NM(470), SITE(190588), t283360, uint32_t(2)); }); });
(void)({ const Value t283361 = get(self, NM(1099), SITE(190589)); ({ const Value t283362[] = {get(q2_115115, NM(141), SITE(190590)), ({ const Value t283363 = get(q2_115115, NM(1185), SITE(190591)); truthy(t283363) ? t283363 : Value(0.0); }), get(q2_115115, NM(3667), SITE(190592))}; invoke(t283361, NM(200), SITE(190593), t283362, uint32_t(3)); }); });
(void)({ Value t283365 = get(self, NM(1690), SITE(190594)); ({ const Value t283364 = ({ 0.0; undefined; }); set(t283365, NM(141), t283364, SITE(190595)); t283364; }); });
(void)({ const Value t283366 = get(get(self, NM(1099), SITE(190596)), NM(266), SITE(190597)); set(self, NM(468), t283366, SITE(190598)); t283366; });
(void)({ const double t283367 = 1.0; set(get(self, NM(1455), SITE(190599)), NM(139), Value(t283367), SITE(190600)); t283367; });
Value s2_115117 = ({ const Value t283369 = ({ const Value t283368 = get(q2_115115, NM(1454), SITE(190601)); truthy(t283368) ? t283368 : get(q2_115115, NM(2079), SITE(190602)); }); truthy(t283369) ? t283369 : Value(1.0); }); Value set8_115118 = ({ Value t283370 = G.SETS4_5978; element(t283370, get(q2_115115, NM(430), SITE(190603))); });
(void)({ const Value t283371 = (truthy(set8_115118) ? Value(object()) : f6473(get(q2_115115, NM(430), SITE(190604)), q2_115115)); set(self, NM(660), t283371, SITE(190605)); t283371; });
(void)({ const Value t283373 = made(SHAPE(2962), {s2_115117, Value(array()), ({ Value t283372 = listed({TX(3600), TX(4699), TX(4694)}); element(t283372, Jmod(num(s2_115117), 3.0)); })}); set(self, NM(188), t283373, SITE(190606)); t283373; });
const Value t283374 = listOf(listed({get(self, NM(4), SITE(190607)), get(self, NM(203), SITE(190608))})); Value w_115119 = element(t283374, 0.0); Value h4_115120 = element(t283374, 1.0);
if (truthy(w_115119)) {
(void)({ const Value t283375 = self; ({ const Value t283376[] = {w_115119, h4_115120}; invoke(t283375, NM(4156), SITE(190609), t283376, uint32_t(2)); }); });
}
(void)({ const Value t283377 = o_115116; set(self, NM(3908), t283377, SITE(190610)); t283377; });
return self;
}
// lit8 179259
double f21641(double a2_115416, Value y_115417) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_115416 - 0.7), 2.0) / 14.0) + (Jpow((num(y_115417) - 1.4), 2.0) / 7.0))))));
}
// st4 179602
Value w21693(const Call& c) { Globals& G = *now_; (void)c;     Value t_115629 = c[0]; Value a2_115630 = c[1]; Value b_115631 = c[2]; 
return ({ const Value t284727[] = {Value(({ double t284728 = (num(t_115629) - num(a2_115630)); (t284728 / (num(b_115631) - num(a2_115630))); }))}; call(G.ease27_6193, undefined, t284727, uint32_t(1)); });
}
// veil 180166
Value w21747(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_115847 = c[0]; Value V5_115848 = c[1]; 
double a2_115849 = (1.0 - std::fabs(((num(m3_115847) * 2.0) - 1.0)));
(void)({ Value t285497 = get(self, NM(7), SITE(192191)); ({ const Value t285496 = glue({TX(17622), ({ const Value t285494 = Value(a2_115849); ({ const Value t285495[] = {Value(3.0)}; invoke(t285494, NM(195), SITE(192190), t285495, uint32_t(1)); }); }), TX(22)}); set(t285497, NM(27), t285496, SITE(192192)); t285496; }); });
(void)({ const Value t285498 = get(self, NM(7), SITE(192193)); ({ const Value t285499[] = {get(V5_115848, NM(7), SITE(192194)), get(V5_115848, NM(8), SITE(192195)), get(V5_115848, NM(4), SITE(192196)), get(V5_115848, NM(203), SITE(192197))}; invoke(t285498, NM(46), SITE(192198), t285499, uint32_t(4)); }); });
return undefined;
}
// n0 180448
Value f21782(double s2_116079) { Globals& G = *now_; 
return (truthy(s2_116079) ? add(element(G.LOTTIME_6186, (s2_116079 - 1.0)), Value(0.04)) : Value(0.55));
}
// function 181348
Value w21915(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P15_116574 = c.fn->held_()[0]; const Value live3_116577 = c.fn->held_()[1]; const Value t_116575 = c.fn->held_()[2]; const Value arm3_116578 = c.fn->held_()[3];  Value p2_116579 = c[0]; 
for (Walk t287210(get(P15_116574, NM(505), SITE(193416))); t287210.next();) { const Value t287211 = listOf(t287210.now()); Value at18_116580 = element(t287211, 0.0); Value n3_116581 = element(t287211, 1.0);
(void)({ const Value t287212 = self; ({ const Value t287213[] = {p2_116579, n3_116581, (truthy(live3_116577) ? ({ const Value t287214[] = {Value(((num(t_116575) - num(at18_116580)) / 0.39))}; call(G.clamp59_6242, undefined, t287214, uint32_t(1)); }) : Value(1.0))}; invoke(t287212, NM(505), SITE(193417), t287213, uint32_t(3)); }); });
}
if ((!looseEqual(get(P15_116574, NM(2466), SITE(193418)), null) && less(t_116575, get(P15_116574, NM(2466), SITE(193419)), 3))) {
{
double u_116582 = (num(t_116575) - num(get(P15_116574, NM(2466), SITE(193420))));
(void)({ const Value t287215 = self; ({ const Value t287216[] = {p2_116579, element(G.NAIL_6250, 0.0), add(element(G.NAIL_6250, 1.0), Value(0.004)), Value((truthy(live3_116577) ? ((0.3 * std::exp(((-2.2) * u_116582))) * std::sin((u_116582 * 7.5))) : 0.0))}; invoke(t287215, NM(1015), SITE(193421), t287216, uint32_t(4)); }); });
(void)({ const Value t287217 = p2_116579; ({ const Value t287218[] = {element(G.NAIL_6250, 0.0), add(element(G.NAIL_6250, 1.0), Value(0.002)), Value(0.0045), TX(7369), G.INK20_6241, Value(0.0012)}; invoke(t287217, NM(143), SITE(193422), t287218, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t287219 = get(get(self, NM(248), SITE(193423)), NM(3378), SITE(193424)); !truthy(t287219) ? t287219 : Value((!truthy(live3_116577) || less(t_116575, get(P15_116574, NM(200), SITE(193425)), 3))); }))) {
(void)({ const Value t287220 = self; ({ const Value t287221[] = {p2_116579, element(G.CUP_6252, 0.0), Value(0.0), (truthy(({ const Value t287224 = live3_116577; !truthy(t287224) ? t287224 : Value(!looseEqual(get(P15_116574, NM(1282), SITE(193428)), null)); })) ? ({ const Value t287222 = self; ({ const Value t287223[] = {Value((num(t_116575) - num(get(P15_116574, NM(1282), SITE(193426)))))}; invoke(t287222, NM(289), SITE(193427), t287223, uint32_t(1)); }); }) : Value(0.0))}; invoke(t287220, NM(865), SITE(193429), t287221, uint32_t(4)); }); });
}
if (truthy(live3_116577)) {
{ double n3_116583 = 0.0;
for (; (n3_116583 < 4.0); (n3_116583 = (n3_116583 + 1.0))) {
{
Value u_116584 = f61(t_116575, 0.22, n3_116583, Value(4.0), undefined);
(void)({ const Value t287226 = p2_116579; ({ const Value t287227[] = {Value((0.655 + (0.008 * std::sin(({ double t287228 = (num(u_116584) * 5.0); (t287228 + n3_116583); }))))), Value((0.1 + (0.07 * num(u_116584)))), Value((0.008 + (0.016 * num(u_116584)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t287230 = (0.16 * std::sin((num(u_116584) * M_PI))); (t287230 * (1.0 - num(({ const Value t287229[] = {t_116575, Value((num(get(P15_116574, NM(76), SITE(193430))) - 1.4)), Value((num(get(P15_116574, NM(76), SITE(193431))) - 0.1))}; call(G.st5_6220, undefined, t287229, uint32_t(3)); })))); }))}; invoke(t287226, NM(240), SITE(193432), t287227, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_116578)) {
{
if (equal(get(arm3_116578, NM(539), SITE(193433)), TX(977))) {
(void)({ const Value t287231 = self; ({ const Value t287232[] = {p2_116579, Value((num(get(arm3_116578, NM(7), SITE(193434))) - 0.04)), Value(({ Value t287233 = get(arm3_116578, NM(8), SITE(193435)); (num(t287233) - num(element(G.CUP_6252, 1.0))); })), Value(0.0)}; invoke(t287231, NM(865), SITE(193436), t287232, uint32_t(4)); }); });
}
if (equal(get(arm3_116578, NM(539), SITE(193437)), TX(4900))) {
(void)({ const Value t287234 = self; ({ const Value t287235[] = {p2_116579, Value((num(get(arm3_116578, NM(7), SITE(193438))) - 0.004)), Value((num(get(arm3_116578, NM(8), SITE(193439))) - 0.012)), Value((0.12 * std::sin((num(t_116575) * 6.0))))}; invoke(t287234, NM(1015), SITE(193440), t287235, uint32_t(4)); }); });
}
if (equal(get(arm3_116578, NM(539), SITE(193441)), TX(4899))) {
(void)({ const Value t287236 = p2_116579; ({ const Value t287237[] = {get(arm3_116578, NM(7), SITE(193442)), get(arm3_116578, NM(8), SITE(193443)), Value(function(w21916, "", 1, {}, 2)), Value(0.95)}; invoke(t287236, NM(419), SITE(193444), t287237, uint32_t(4)); }); });
}
(void)({ const Value t287238 = self; ({ const Value t287239[] = {p2_116579, (equal(get(arm3_116578, NM(539), SITE(193447)), TX(4899)) ? ({ Obj* t287240 = object(3); copyInto(t287240, arm3_116578); t287240->put(NM(7), add(get(arm3_116578, NM(7), SITE(193445)), Value(0.022))); t287240->put(NM(8), add(get(arm3_116578, NM(8), SITE(193446)), Value(0.036))); Value{t287240}; }) : arm3_116578)}; invoke(t287238, NM(219), SITE(193448), t287239, uint32_t(2)); }); });
}
}
return undefined;
}
// live 181801
Value w21974(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116835 = c.fn->held_()[0];  Value p_116836 = c[0]; Value t_116837 = c[1]; 
double x_116838 = 5.8; double tail3_116839 = (x_116838 - (num(({ const Value t287842[] = {get(q2_116835, NM(1023), SITE(193683))}; call(G.long3_6275, undefined, t287842, uint32_t(1)); })) / 2.0));
(void)({ const Value t287843[] = {p_116836, get(q2_116835, NM(1023), SITE(193684)), Value(x_116838), Value(1.0), made(SHAPE(956), {Value(1.0)})}; call(G.auto_6277, undefined, t287843, uint32_t(5)); });
if ((!truthy(get(({ Value t287844 = G.ART_1027; element(t287844, get(get(q2_116835, NM(1023), SITE(193685)), NM(141), SITE(193686))); }), NM(399), SITE(193687))) || !equal(get(get(q2_116835, NM(1023), SITE(193688)), NM(141), SITE(193689)), Value(35.0)))) {
(void)({ const Value t287845[] = {p_116836, t_116837, Value((tail3_116839 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_6280, undefined, t287845, uint32_t(11)); });
}
double a2_116840 = Jmax(0.7, (tail3_116839 - 1.05));
(void)({ const Value t287846[] = {p_116836, t_116837, get(q2_116835, NM(50), SITE(193690)), listed({listed({Value(0.0), Value((a2_116840 - 1.4))}), listed({Value(1.3), Value(a2_116840)}), listed({Value(9.0), Value(a2_116840)})}), made(SHAPE(623), {(less(t_116837, Value(5.4), 0) ? TX(4634) : TX(828))})}; call(G.walk4_6274, undefined, t287846, uint32_t(5)); });
return undefined;
}
// function 182513
Value w22099(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117155 = c[0]; 
(void)({ const Value t288735 = p2_117155; ({ const Value t288736[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4946), G.INK21_6263, Value(0.01)}; invoke(t288735, NM(158), SITE(194025), t288736, uint32_t(7)); }); });
(void)({ const Value t288737 = p2_117155; ({ const Value t288738[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4435), G.INK21_6263, Value(0.008)}; invoke(t288737, NM(158), SITE(194026), t288738, uint32_t(7)); }); });
return undefined;
}
// grass2 183101
Value w22161(const Call& c) { Globals& G = *now_; (void)c;     Value p_117334 = c[0]; Value w_117335 = c[1]; Value y_117336 = c[2]; Value t289169 = c[3]; if (t289169.undef()) t289169 = TX(17356); Value a2_117337 = t289169; Value t289170 = c[4]; if (t289170.undef()) t289170 = TX(18091); Value b_117338 = t289170; Value t289171 = c[5]; if (t289171.undef()) t289171 = Value(60.0); Value n3_117339 = t289171; Value t289172 = c[6]; if (t289172.undef()) t289172 = Value(0.8); Value low9_117340 = t289172; 
(void)({ const Value t289173 = p_117334; ({ const Value t289174[] = {Value((-0.1)), Value((-num(low9_117340))), add(w_117335, Value(0.2)), add(low9_117340, y_117336), ({ const Value t289175 = p_117334; ({ const Value t289176[] = {Value(0.0), y_117336, Value(0.0), Value(((-num(low9_117340)) * 0.7)), listed({Value(0.0), a2_117337}), listed({Value(1.0), b_117338})}; invoke(t289175, NM(266), SITE(194303), t289176, uint32_t(6)); }); }), Value(0.0)}; invoke(t289173, NM(158), SITE(194304), t289174, uint32_t(6)); }); });
{ double i_117341 = 0.0;
for (; less(Value(i_117341), n3_117339, 0); (i_117341 = (i_117341 + 1.0))) {
{
double x_117342 = (num(({ const Value t289178[] = {Value(1.0), Value(i_117341)}; call(G.hash_264, undefined, t289178, uint32_t(2)); })) * num(w_117335)); double q2_117343 = ({ double t289181 = (num(y_117336) - 0.03); (t289181 - ({ Value t289180 = ({ const Value t289179[] = {Value(2.0), Value(i_117341)}; call(G.hash_264, undefined, t289179, uint32_t(2)); }); (num(t289180) * num(add(y_117336, Value((num(low9_117340) * 0.6))))); })); }); double h4_117344 = (0.05 + (0.07 * num(({ const Value t289182[] = {Value(3.0), Value(i_117341)}; call(G.hash_264, undefined, t289182, uint32_t(2)); }))));
(void)({ const Value t289183 = p_117334; ({ const Value t289184[] = {listed({listed({Value(x_117342), Value(q2_117343)}), listed({Value((x_117342 - 0.02)), Value((q2_117343 + h4_117344))})}), (truthy(Jmod(i_117341, 3.0)) ? TX(18092) : TX(18093)), Value(0.012)}; invoke(t289183, NM(204), SITE(194305), t289184, uint32_t(3)); }); });
(void)({ const Value t289185 = p_117334; ({ const Value t289186[] = {listed({listed({Value(x_117342), Value(q2_117343)}), listed({Value((x_117342 + 0.025)), Value((q2_117343 + (h4_117344 * 0.8)))})}), (truthy(Jmod(i_117341, 2.0)) ? TX(18094) : TX(18095)), Value(0.012)}; invoke(t289185, NM(204), SITE(194306), t289186, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 183296
Value w22195(const Call& c) { Globals& G = *now_; (void)c;     Value __117519 = c[0]; Value i_117520 = c[1]; 
return listed({Value(({ double t289526 = (3.05 + (0.012 * num(({ const Value t289525[] = {Value((num(i_117520) * 1.7))}; call(G.sin11_6321, undefined, t289525, uint32_t(1)); })))); (t289526 - (0.2 * Jpow((num(i_117520) / 60.0), 2.0))); })), Value((1.25 - (num(i_117520) * 0.021)))});
}
// function 184479
Value w22399(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118035 = c[0]; 
(void)({ const Value t291086 = p2_118035; ({ const Value t291087[] = {Value((-0.1)), Value(0.02), Value(G.w9_6369), Value(0.16), ({ const Value t291088 = p2_118035; ({ const Value t291089[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(4994)}), listed({Value(0.45), TX(4993)}), listed({Value(1.0), TX(4992)})}; invoke(t291088, NM(266), SITE(195161), t291089, uint32_t(7)); }); })}; invoke(t291086, NM(158), SITE(195162), t291087, uint32_t(5)); }); });
{ double i_118036 = 0.0;
for (; (i_118036 < 30.0); (i_118036 = (i_118036 + 1.0))) {
(void)({ const Value t291091 = p2_118035; ({ const Value t291092[] = {Value((num(({ const Value t291093[] = {Value(i_118036), Value(3.0)}; call(G.hash_264, undefined, t291093, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t291094[] = {Value(i_118036), Value(4.0)}; call(G.hash_264, undefined, t291094, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t291095[] = {Value(i_118036), Value(5.0)}; call(G.hash_264, undefined, t291095, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t291096[] = {Value(i_118036), Value(6.0)}; call(G.hash_264, undefined, t291096, uint32_t(2)); }))))), (truthy(Jmod(i_118036, 3.0)) ? TX(18103) : TX(18104)), Value(0.0)}; invoke(t291091, NM(247), SITE(195163), t291092, uint32_t(6)); }); });
} }
return undefined;
}
// sitdown 184522
Value w22410(const Call& c) { (void)c;     Value q2_118070 = c[0]; 
return made(SHAPE(1162), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(18212), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w22411, "back", 3, {}, 2)), Value(function(w22412, "live", 3, {}, 2)), Value(function(w22414, "over", 1, {}, 2))});
}
// glass 184602
Value w22426(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118120 = c[0]; 
return ({ const Value t291297[] = {Value(0.98), Value(0.0), Value(function(w22427, "", 4, {}, 2)), made(SHAPE(3091), {(less(({ Value t291299; t291299 = ({ const Value t291300 = get(q2_118120, NM(329), SITE(195259)); if (t291300.none()) goto L291298; get(t291300, NM(146), SITE(195260)); }); L291298: t291299; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t291302; t291302 = ({ const Value t291303 = get(q2_118120, NM(329), SITE(195261)); if (t291303.none()) goto L291301; get(t291303, NM(146), SITE(195262)); }); L291301: t291302; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4678), Value((-18.0)), Value(0.5)})}), Value(function(w22428, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291297, uint32_t(4)); });
}
// skip 185298
Value w22573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// draw 185364
Value w22582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(195920)))) {
(void)({ const Value t292504 = self; invoke(t292504, NM(4327), SITE(195921), nullptr, uint32_t(0)); });
}
Value E2_118611 = get(self, NM(469), SITE(195922)); Value x_118612 = get(self, NM(7), SITE(195923)); Value t_118613 = get(self, NM(153), SITE(195924)); Value p_118614 = ({ const Value t292505[] = {x_118612, get(self, NM(1379), SITE(195925))}; construct(G.Pen9_6316, t292505, uint32_t(2)); }); Value at18_118615 = Value(function(w22583, "at18", 1, {p_118614, self}, 2));
(void)({ const Value t292506 = x_118612; ({ const Value t292507[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t292506, NM(577), SITE(195926), t292507, uint32_t(6)); }); });
(void)({ const Value t292508 = TX(110); set(x_118612, NM(238), t292508, SITE(195927)); t292508; });
(void)({ const double t292509 = 1.0; set(x_118612, NM(30), Value(t292509), SITE(195928)); t292509; });
(void)({ const Value t292510 = x_118612; ({ const Value t292511[] = {get(self, NM(119), SITE(195929)), Value(0.0), Value(0.0)}; invoke(t292510, NM(47), SITE(195930), t292511, uint32_t(3)); }); });
(void)({ const Value t292512[] = {Value(function(w22584, "", 1, {E2_118611, t_118613, self}, 2))}; call(at18_118615, undefined, t292512, uint32_t(1)); });
(void)({ const Value t292513 = TX(2010); set(x_118612, NM(238), t292513, SITE(195931)); t292513; });
(void)({ const Value t292514 = x_118612; ({ const Value t292515[] = {get(self, NM(242), SITE(195932)), Value(0.0), Value(0.0)}; invoke(t292514, NM(47), SITE(195933), t292515, uint32_t(3)); }); });
(void)({ const Value t292516 = TX(110); set(x_118612, NM(238), t292516, SITE(195934)); t292516; });
if (truthy(get(E2_118611, NM(520), SITE(195935)))) {
(void)({ const Value t292517[] = {Value(function(w22585, "", 1, {E2_118611, t_118613, self}, 2))}; call(at18_118615, undefined, t292517, uint32_t(1)); });
}
return undefined;
}
// function 185671
Value w22623(const Call& c) { (void)c;     const Value t292906 = listOf(c[0]); Value a2_118698 = element(t292906, 0.0); Value b_118699 = element(t292906, 1.0); 
return glue({({ const Value t292907 = a2_118698; ({ const Value t292908[] = {Value(1.0)}; invoke(t292907, NM(195), SITE(196354), t292908, uint32_t(1)); }); }), TX(1), ({ const Value t292909 = b_118699; ({ const Value t292910[] = {Value(1.0)}; invoke(t292909, NM(195), SITE(196355), t292910, uint32_t(1)); }); })});
}
// function 186989
Value w22873(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_119399 = c[0]; Value n3_119400 = c[1]; 
return made(SHAPE(3140), {get(p_119399, NM(141), SITE(198020)), element(get(get(get(self, NM(456), SITE(198021)), NM(586), SITE(198022)), NM(944), SITE(198023)), n3_119400), ({ const Value t294950 = get(p_119399, NM(50), SITE(198024)); truthy(t294950) ? t294950 : TX(2); })});
}
// function 187060
Value w22908(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_119480 = c.fn->held_()[0];   
return ({ const Value t295242 = ({ const Value t295240 = get(g_119480, NM(2127), SITE(198318)); ({ const Value t295241[] = {Value(function(w22909, "", 1, {self}, 2))}; invoke(t295240, NM(16), SITE(198319), t295241, uint32_t(1)); }); }); ({ const Value t295243[] = {TX(2)}; invoke(t295242, NM(17), SITE(198320), t295243, uint32_t(1)); }); });
}
// function 187090
Value w22924(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_119511 = c[0]; 
return ({ const Value t295314 = self; ({ const Value t295315[] = {c2_119511}; invoke(t295314, NM(1436), SITE(198372), t295315, uint32_t(1)); }); });
}
// function 187104
Value w22930(const Call& c) { (void)c;     Value c2_119526 = c[0]; 
return get(c2_119526, NM(2135), SITE(198473));
}
// function 187194
Value w22973(const Call& c) { (void)c;   const Value main_119630 = c.fn->held_()[0];  Value c2_119632 = c[0]; 
return Value(!equal(c2_119632, main_119630));
}
// say 187292
Value w23012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_119698 = c[0]; Value who3_119699 = c[1]; Value text2_119700 = c[2]; Value t295944 = c[3]; if (t295944.undef()) t295944 = TX(2); Value set8_119701 = t295944; 
(void)({ const Value t295945 = self; invoke(t295945, NM(1112), SITE(199000), nullptr, uint32_t(0)); });
Value x_119702 = ({ const Value t295946 = self; invoke(t295946, NM(131), SITE(199001), nullptr, uint32_t(0)); });
if ((!truthy(x_119702) || !truthy(who3_119699))) {
return Value(0.0);
}
(void)({ const Value t295947 = get(self, NM(188), SITE(199002)); ({ const Value t295948[] = {x_119702, listed({who3_119699})}; invoke(t295947, NM(775), SITE(199003), t295948, uint32_t(2)); }); });
return ({ const Value t295949 = get(self, NM(188), SITE(199004)); ({ const Value t295950[] = {({ const Value t295951[] = {scene3_119698, who3_119699, text2_119700}; call(G.lineId_5426, undefined, t295951, uint32_t(3)); }), made(SHAPE(3184), {(truthy(({ const Value t295954 = element(G.ROOM14_6474, set8_119701); !truthy(t295954) ? t295954 : Value(!truthy(({ const Value t295952 = G.PHONE2_6475; ({ const Value t295953[] = {scene3_119698}; invoke(t295952, NM(58), SITE(199005), t295953, uint32_t(1)); }); }))); })) ? element(G.ROOM14_6474, set8_119701) : TX(3085)), (truthy(({ const Value t295957 = G.PHONE2_6475; ({ const Value t295958[] = {scene3_119698}; invoke(t295957, NM(58), SITE(199007), t295958, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t295955 = self; ({ const Value t295956[] = {who3_119699}; invoke(t295955, NM(115), SITE(199006), t295956, uint32_t(1)); }); })), Value(0.08)})}; invoke(t295949, NM(1135), SITE(199008), t295950, uint32_t(2)); }); });
}
// function 188027
Value w23079(const Call& c) { (void)c;      
return f6659(true);
}
// function 188561
Value w23134(const Call& c) { (void)c;      
return Value(0.0);
}
// phase 188775
Value w23180(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t296994 = get(get(G.host4_6487, NM(586), SITE(200003)), NM(1865), SITE(200004)); truthy(t296994) ? t296994 : Value(0.0); });
}
// stepsOf 189184
Value w23257(const Call& c) { Globals& G = *now_; (void)c;     Value k_119999 = c[0]; 
return (truthy(element(G.BAND4_6738, k_119999)) ? ({ const Value t297313 = element(G.BAND4_6738, k_119999); ({ const Value t297314[] = {Value(function(w23258, "", 1, {}, 2))}; invoke(t297313, NM(510), SITE(200278), t297314, uint32_t(1)); }); }) : ({ const Value t297315 = get(element(G.OPT_6718, k_119999), NM(204), SITE(200279)); ({ const Value t297316[] = {Value(function(w23260, "", 1, {}, 2))}; invoke(t297315, NM(16), SITE(200280), t297316, uint32_t(1)); }); }));
}
// nameOf3 189239
Value f23284(Value k_120052) { Globals& G = *now_; 
return ({ const Value t297492 = ({ Value t297488; t297488 = ({ const Value t297491 = ({ const Value t297489 = get(element(G.OPT_6718, k_120052), NM(204), SITE(200438)); ({ const Value t297490[] = {Value(function(w23285, "", 1, {k_120052}, 2))}; invoke(t297489, NM(381), SITE(200439), t297490, uint32_t(1)); }); }); if (t297491.none()) goto L297487; element(t297491, 1.0); }); L297487: t297488; }); !t297492.none() ? t297492 : TX(2); });
}
// level 189247
Value w23293(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19386), ({ const Value t297527 = ({ const Value t297525 = G.LEVELS3_4609; ({ const Value t297526[] = {Value(function(w23294, "", 2, {}, 2))}; invoke(t297525, NM(16), SITE(200471), t297526, uint32_t(1)); }); }); ({ const Value t297528[] = {TX(2)}; invoke(t297527, NM(17), SITE(200472), t297528, uint32_t(1)); }); }), TX(2821), (truthy(lengthOf(({ const Value t297530[] = {get(G.S36_6506, NM(465), SITE(200476)), call(G.ruled2_6584, undefined, nullptr, uint32_t(0))}; call(G.changed_4610, undefined, t297530, uint32_t(2)); }), SITE(200477))) ? glue({TX(19387), get(G.S36_6506, NM(465), SITE(200473)), TX(19388), get(({ Value t297529 = G.LEVELS3_4609; element(t297529, get(G.S36_6506, NM(465), SITE(200474))); }), NM(65), SITE(200475)), TX(19361)}) : TX(2)), TX(19389)});
}
// function 189672
Value w23403(const Call& c) { Globals& G = *now_; (void)c;   const Value b_120189 = c.fn->held_()[0];  Value t_120206 = c[0]; 
if (truthy(({ const Value t298383 = G.drivers_4981; ({ const Value t298384[] = {t_120206}; invoke(t298383, NM(4394), SITE(201166), t298384, uint32_t(1)); }); }))) {
(void)({ const Value t298385 = global(NM(2755), SITE(201167)); invoke(t298385, NM(4373), SITE(201168), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t298386 = TX(19707); set(b_120189, NM(84), t298386, SITE(201169)); t298386; });
}
return undefined;
}
// function 191344
Value w23593(const Call& c) { (void)c;     Value e_120388 = c[0]; 
return ({ const Value t299070 = e_120388; invoke(t299070, NM(2530), SITE(201818), nullptr, uint32_t(0)); });
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f86, "shadows.js:40 half6"},
{(const void*)w112, "mould.js:24 function"},
{(const void*)w137, "mould.js:44 function"},
{(const void*)f189, "waterface.js:21 put7"},
{(const void*)w201, "waterface.js:43 function"},
{(const void*)f257, "alpsview.js:27 r"},
{(const void*)f310, "germanyland.js:136 shopfront"},
{(const void*)f349, "road.js:76 hold4"},
{(const void*)w382, "road.js:143 function"},
{(const void*)f465, "road.js:198 of4"}, {(const void*)w465, "road.js:198 of4"},
{(const void*)f598, "carpipes.js:20 pipesOf"},
{(const void*)w663, "carart.js:1297 function"},
{(const void*)f792, "roadsolid.js:19 follow2"},
{(const void*)f834, "figure.js:162 arm3"},
{(const void*)w871, "figure.js:208 bag"},
{(const void*)w1020, "wildkin.js:100 function"},
{(const void*)f1088, "stationkinds.js:136 slabSide"},
{(const void*)f1109, "roadstop.js:16 trace4"},
{(const void*)f1161, "restplace.js:37 r"}, {(const void*)w1161, "restplace.js:37 r"},
{(const void*)w1167, "restplace.js:41 function"},
{(const void*)f1206, "stationlocal.js:42 local"},
{(const void*)w1243, "stationlocal.js:70 function"},
{(const void*)g1296, "stationlocal.js:109 roll5"}, {(const void*)w1296, "stationlocal.js:109 roll5"},
{(const void*)g1344, "stationlocal.js:129 function"}, {(const void*)w1344, "stationlocal.js:129 function"},
{(const void*)g1558, "stationrest.js:44 each"}, {(const void*)w1558, "stationrest.js:44 each"},
{(const void*)w1618, "stationrest.js:71 function"},
{(const void*)w1717, "stationmoon.js:17 function"},
{(const void*)f1811, "africabeasts.js:94 shift"},
{(const void*)f1864, "clouds.js:54 is"},
{(const void*)f1875, "clouds.js:231 unlike3"},
{(const void*)w1968, "roadcut.js:43 function"},
{(const void*)w2181, "sites.js:321 function"},
{(const void*)w2237, "gate.js:56 function"},
{(const void*)f2250, "roadview.js:251 R5"},
{(const void*)w2256, "roadview.js:264 function"},
{(const void*)f2315, "roadview.js:424 shimmer"},
{(const void*)f2393, "roadview.js:561 rested"}, {(const void*)w2393, "roadview.js:561 rested"},
{(const void*)f2412, "roadview.js:593 animal"}, {(const void*)w2412, "roadview.js:593 animal"},
{(const void*)f2419, "roadview.js:602 blinkOn"}, {(const void*)w2419, "roadview.js:602 blinkOn"},
{(const void*)f2504, "roadview.js:770 lobe2"},
{(const void*)w2576, "roadview.js:295 function"},
{(const void*)w2607, "roadview.js:328 function"},
{(const void*)f2783, "nevadaland.js:53 y"},
{(const void*)w2833, "nevadaland.js:146 function"},
{(const void*)f2834, "nevadaland.js:156 stripFronts"},
{(const void*)f2864, "nevadacanyon.js:34 wall6"},
{(const void*)f2950, "africaview.js:95 fronts6"}, {(const void*)w2950, "africaview.js:95 fronts6"},
{(const void*)f3028, "asiaview.js:110 r"},
{(const void*)f3030, "asiaview.js:112 out10"},
{(const void*)f3199, "asiabazaar.js:43 shophouse"},
{(const void*)f3214, "floridaview.js:91 lev"},
{(const void*)f3364, "mooncity.js:38 hanging"},
{(const void*)f3460, "mooncity.js:142 y"},
{(const void*)f3564, "moonsky.js:39 earth"},
{(const void*)w3619, "moonlockview.js:127 function"},
{(const void*)f3674, "dreamview.js:170 mat5"}, {(const void*)w3674, "dreamview.js:170 mat5"},
{(const void*)f3679, "dreamview.js:174 own9"},
{(const void*)w3744, "japantokyo.js:58 function"},
{(const void*)f3791, "japantokyo.js:146 screen2"},
{(const void*)f3799, "japantokyo.js:164 r"},
{(const void*)f3813, "japantokyo.js:176 back6"}, {(const void*)w3813, "japantokyo.js:176 back6"},
{(const void*)f3819, "japantokyo.js:191 rails2"},
{(const void*)w3890, "japansights.js:43 function"},
{(const void*)w3933, "japanplaces.js:11 function"},
{(const void*)w4008, "gorge.js:13 function"},
{(const void*)f4034, "gorge.js:72 r"},
{(const void*)f4181, "roofs.js:95 rod"},
{(const void*)f4306, "canyon.js:15 below3"},
{(const void*)f4350, "stop.js:87 r"},
{(const void*)f4386, "form3.js:89 ears"},
{(const void*)f4449, "form3.js:133 wall6"}, {(const void*)w4449, "form3.js:133 wall6"},
{(const void*)w4587, "storypeople.js:35 function"},
{(const void*)f4634, "meet.js:17 own9"},
{(const void*)f4692, "tokyo.js:6 tokyo"},
{(const void*)f4705, "tokyo.js:34 low9"}, {(const void*)w4705, "tokyo.js:34 low9"},
{(const void*)w4833, "solid.js:24 function"},
{(const void*)w5001, "solid.js:150 function"},
{(const void*)f5145, "rear.js:29 lit8"},
{(const void*)f5202, "crash.js:131 face7"},
{(const void*)f5253, "rival.js:12 D10"},
{(const void*)f5349, "body.js:39 part2"},
{(const void*)w5395, "builder.js:105 function"},
{(const void*)w5454, "builder.js:51 rest"},
{(const void*)w5504, "story.js:573 function"},
{(const void*)w5712, "career.js:731 function"},
{(const void*)w5770, "career.js:890 build"},
{(const void*)w5872, "shoprudy.js:35 function"},
{(const void*)w5946, "shopunder.js:33 view"},
{(const void*)f6058, "shopdrive.js:36 f3"},
{(const void*)w6174, "shopshed.js:31 function"},
{(const void*)w6196, "shopshed.js:138 function"},
{(const void*)f6233, "shopshed.js:197 stops"}, {(const void*)w6233, "shopshed.js:197 stops"},
{(const void*)f6270, "shopshed.js:237 slide4"},
{(const void*)w6393, "shopacts.js:47 function"},
{(const void*)w6398, "shopacts.js:54 at"},
{(const void*)w6404, "shopacts.js:56 function"},
{(const void*)w6499, "shopdeal.js:27 function"},
{(const void*)f6504, "shopdeal.js:72 haggle"},
{(const void*)w6591, "lastweek.js:19 function"},
{(const void*)w6624, "careerfield.js:15 function"},
{(const void*)w6634, "main.js:38 function"},
{(const void*)w6813, "draw.js:121 constructor"},
{(const void*)w6867, "draw.js:235 value"},
{(const void*)w6877, "draw.js:251 setCar"},
{(const void*)w7026, "dials2.js:163 max"},
{(const void*)w7071, "dials2.js:281 back"},
{(const void*)w7100, "dials2.js:351 function"},
{(const void*)w7109, "dials2.js:369 back"},
{(const void*)w7288, "dials.js:276 pos"},
{(const void*)w7313, "dials.js:327 back"},
{(const void*)w7338, "dials.js:381 cell"},
{(const void*)w7566, "clocks.js:264 function"},
{(const void*)w7685, "roadshape.js:37 known"},
{(const void*)w7769, "built.js:11 lookOf"},
{(const void*)w7799, "sightnames.js:48 say"},
{(const void*)w7837, "form.js:37 beginPath"},
{(const void*)w7898, "germanyview.js:6 function"},
{(const void*)w8020, "germanydom.js:77 stationhall"},
{(const void*)w8094, "germanystation.js:20 below"},
{(const void*)w8253, "alpsview.js:167 snowblower"},
{(const void*)w8281, "germanysights.js:58 launch"},
{(const void*)w8283, "germanysights.js:62 spires"},
{(const void*)w8439, "germanyregions.js:7 dusk"},
{(const void*)w8455, "germanyregions.js:58 species"},
{(const void*)w8489, "germanylittles.js:56 brassband"},
{(const void*)w8596, "loads.js:24 function"},
{(const void*)w8608, "loads.js:33 function"},
{(const void*)w8642, "paint.js:75 draw"},
{(const void*)w8649, "paint.js:79 function"},
{(const void*)w8758, "carart.js:1268 lineTo"},
{(const void*)w8878, "roadcars.js:139 hexOf"},
{(const void*)w8931, "roadfast.js:20 function"},
{(const void*)w8955, "roadfast.js:67 function"},
{(const void*)w9109, "roadhand.js:108 tell"},
{(const void*)w9117, "roadhand.js:122 flee"},
{(const void*)w9201, "traffic.js:51 sane"},
{(const void*)w9264, "figure.js:5 lim"},
{(const void*)w9317, "figure.js:60 sitguitar"},
{(const void*)w9362, "figure.js:105 tree"},
{(const void*)w9449, "roadbeasts.js:33 reach2"},
{(const void*)w9458, "nature.js:6 knee"},
{(const void*)w9472, "roadside.js:42 function"},
{(const void*)w9480, "roadside.js:52 function"},
{(const void*)w9487, "roadside.js:67 kerb"},
{(const void*)w9494, "roadside.js:82 track"},
{(const void*)w9572, "stationroom.js:42 scare"},
{(const void*)w9586, "stationkinds.js:21 rows2"},
{(const void*)w9598, "stationkinds.js:57 function"},
{(const void*)w9623, "stationkinds.js:151 palm"},
{(const void*)w9633, "roadstop.js:48 r"},
{(const void*)w9674, "roadstop.js:140 function"},
{(const void*)w9745, "stationwild.js:7 ride3"},
{(const void*)w9750, "stationrest.js:29 function"},
{(const void*)w9761, "stationrest.js:37 ends"},
{(const void*)g9877, "stationlife.js:28 go"}, {(const void*)w9877, "stationlife.js:28 go"},
{(const void*)w9987, "stationlife.js:178 function"},
{(const void*)w10022, "stationlife.js:219 function"},
{(const void*)w10076, "stationlife.js:263 hat"},
{(const void*)w10115, "roadsky.js:34 step"},
{(const void*)w10171, "shopwrecks.js:1 hung"},
{(const void*)w10220, "shopthings.js:1 laptop"},
{(const void*)w10346, "roadage.js:168 function"},
{(const void*)w10540, "wild.js:33 step"},
{(const void*)w10680, "shopthings.js:18 field"},
{(const void*)w10711, "shopthings.js:54 function"},
{(const void*)w10781, "shopwrecks.js:4 rng"},
{(const void*)w10864, "roaddust.js:49 function"},
{(const void*)f10990, "sites.js:67 P15"},
{(const void*)w11153, "roadview.js:126 cuts"},
{(const void*)w11244, "alpssights.js:80 twincastles"},
{(const void*)w11277, "alpsvillage.js:16 function"},
{(const void*)w11308, "alpsvillage.js:72 apres"},
{(const void*)w11501, "nevadaview.js:21 neonText"},
{(const void*)w11505, "nevadaview.js:25 many"},
{(const void*)w11652, "nevadaland.js:6 function"},
{(const void*)w11659, "nevadaland.js:9 function"},
{(const void*)w11690, "nevadaland.js:77 function"},
{(const void*)w11711, "nevadaland.js:148 cells2"},
{(const void*)w11716, "nevadaland.js:151 signName"},
{(const void*)w11729, "nevadaregions.js:6 summer2"},
{(const void*)f11829, "nevadasights.js:62 h0"},
{(const void*)w11867, "nevadasights.js:106 oldsawmill"},
{(const void*)w11973, "nevadalittles.js:66 cairns"},
{(const void*)f12129, "nevadacity.js:110 h4"},
{(const void*)f12180, "africaplants.js:20 h4"},
{(const void*)w12189, "africaplants.js:29 karoobush"},
{(const void*)w12249, "africalittles.js:27 van"},
{(const void*)w12252, "africalittles.js:33 elephants"},
{(const void*)w12298, "africalittles.js:60 function"},
{(const void*)w12328, "africalittles.js:85 nightgrill"},
{(const void*)w12413, "africaview.js:69 function"},
{(const void*)w12460, "stalls.js:22 function"},
{(const void*)w12478, "africamarket.js:10 function"},
{(const void*)f12572, "asiaview.js:42 X"},
{(const void*)w12673, "asiaview.js:314 scoot"},
{(const void*)w12800, "asiaplaces.js:201 palmmill"},
{(const void*)w12802, "asiaplaces.js:201 function"},
{(const void*)w12884, "africaplaces.js:136 bowl"},
{(const void*)w12963, "africaplaces.js:231 blanketriders"},
{(const void*)w13029, "africa.js:155 species"},
{(const void*)w13069, "asiabazaar.js:32 function"},
{(const void*)f13081, "asiabazaar.js:52 r"},
{(const void*)w13104, "asiabazaar.js:76 function"},
{(const void*)w13253, "floridaview.js:196 whitechapel"},
{(const void*)w13271, "floridaview.js:214 function"},
{(const void*)w13459, "floridaplaces.js:209 function"},
{(const void*)w13463, "floridaplaces.js:215 pirateship"},
{(const void*)w13528, "floridaplaces.js:284 function"},
{(const void*)w13533, "floridaplaces.js:292 raccoons"},
{(const void*)w13647, "moonlock.js:25 roomAt"},
{(const void*)w13684, "moonstamp.js:12 on"},
{(const void*)w13778, "moontown.js:65 crates"},
{(const void*)w13814, "moontown.js:110 boatup"},
{(const void*)w13843, "mooncity.js:15 top"},
{(const void*)w13849, "mooncity.js:16 b"},
{(const void*)w13893, "mooncity.js:241 roof"},
{(const void*)w13983, "moonsights.js:54 beaconmast"},
{(const void*)w14021, "moonrest.js:46 resting2"},
{(const void*)f14215, "japantokyo.js:22 y"},
{(const void*)w14258, "japantowns.js:7 lattice2"},
{(const void*)w14304, "japanplaces.js:36 function"},
{(const void*)w14307, "japanplaces.js:38 lovehotel"},
{(const void*)w14367, "japanplaces.js:101 foxes"},
{(const void*)w14371, "japanroad.js:11 runs3"},
{(const void*)w14412, "japanlittles.js:61 function"},
{(const void*)w14419, "japanlittles.js:68 egrets"},
{(const void*)w14552, "japan.js:23 lake3"},
{(const void*)w14571, "japan.js:83 species"},
{(const void*)w14609, "track.js:66 aside"},
{(const void*)w14627, "stamps.js:22 draw4"},
{(const void*)w14672, "stamps.js:77 function"},
{(const void*)w14699, "earth.js:15 bedOf"},
{(const void*)w14707, "earth.js:50 A_"},
{(const void*)w14710, "earth.js:51 S_2"},
{(const void*)w14771, "roofs.js:119 stream"},
{(const void*)w14785, "gallery.js:4 function"},
{(const void*)w14791, "rails.js:13 line"},
{(const void*)w14796, "rails.js:19 function"},
{(const void*)f14828, "rails.js:74 sh3"},
{(const void*)f14949, "moon.js:48 g"},
{(const void*)w15033, "moon.js:126 function"},
{(const void*)w15093, "moon.js:157 function"},
{(const void*)w15114, "moon.js:161 function"},
{(const void*)w15152, "moon.js:190 function"},
{(const void*)f15161, "moon.js:207 X"},
{(const void*)w15204, "form3.js:11 leafy_"},
{(const void*)w15243, "houses.js:8 function"},
{(const void*)w15315, "meet.js:76 function"},
{(const void*)w15316, "meet.js:125 canopy2"},
{(const void*)w15420, "scene.js:149 colours"},
{(const void*)w15517, "scene.js:235 function"},
{(const void*)w15598, "scene.js:325 function"},
{(const void*)w15627, "scene.js:361 function"},
{(const void*)w15680, "scene.js:442 function"},
{(const void*)w15688, "scene.js:453 function"},
{(const void*)w15693, "scene.js:457 footAt"},
{(const void*)w15719, "sky.js:65 function"},
{(const void*)f15728, "sky.js:77 r"},
{(const void*)w15744, "pen.js:29 grad"},
{(const void*)f15793, "threewheel.js:13 p"},
{(const void*)w15800, "threewheel.js:21 function"},
{(const void*)f15845, "traffic.js:15 e"},
{(const void*)w15892, "traffic.js:135 face"},
{(const void*)w15908, "traffic.js:172 lid"},
{(const void*)w15968, "traffic.js:278 face"},
{(const void*)w15981, "traffic.js:290 function"},
{(const void*)w16079, "traffic.js:471 nose"},
{(const void*)w16235, "eight.js:123 front"},
{(const void*)w16318, "young.js:27 vent3"},
{(const void*)w16390, "young.js:660 dash"},
{(const void*)w16406, "young.js:782 draw"},
{(const void*)w16445, "street.js:286 front"},
{(const void*)w16855, "maker.js:30 tell"},
{(const void*)w16989, "yard.js:24 past"},
{(const void*)w17258, "room.js:69 sink"},
{(const void*)w17270, "young.js:53 door"},
{(const void*)w17286, "eight.js:8 function"},
{(const void*)w17314, "icons.js:34 door"},
{(const void*)w17489, "scene.js:250 turn5"},
{(const void*)w17548, "scene.js:442 stripes"},
{(const void*)w17587, "scene.js:611 function"},
{(const void*)w17710, "strip.js:24 function"},
{(const void*)w17720, "strip.js:43 function"},
{(const void*)w17752, "order.js:4 function"},
{(const void*)w17760, "order.js:7 function"},
{(const void*)f17854, "rival.js:6 m3"},
{(const void*)w17860, "together.js:6 step4"},
{(const void*)w18015, "surroundlife.js:14 function"},
{(const void*)w18080, "surroundlife.js:82 function"},
{(const void*)w18125, "surroundlife.js:129 function"},
{(const void*)w18217, "surroundlife.js:210 function"},
{(const void*)w18271, "surround.js:72 function"},
{(const void*)w18370, "surround.js:165 function"},
{(const void*)w18397, "surround.js:209 scan"},
{(const void*)w18471, "station.js:40 set"},
{(const void*)w18579, "radio.js:30 gain"},
{(const void*)w18590, "radio.js:46 stop"},
{(const void*)w18648, "announcer.js:74 fits"},
{(const void*)w18730, "stage.js:67 sweeps"},
{(const void*)w18756, "stage.js:120 function"},
{(const void*)w18825, "venue.js:87 onto"},
{(const void*)w18904, "venue.js:180 front"},
{(const void*)w18919, "board.js:36 turn6"},
{(const void*)w18975, "roaddock.js:33 function"},
{(const void*)w19098, "tour.js:69 warm"},
{(const void*)w19099, "tour.js:69 function"},
{(const void*)w19110, "tour.js:84 out"},
{(const void*)w19130, "tour.js:142 blinking"},
{(const void*)f19190, "tour.js:282 wide_"},
{(const void*)w19214, "tilt.js:10 function"},
{(const void*)w19327, "pad.js:69 rumble"},
{(const void*)w19431, "builder.js:10 eveningsOf"},
{(const void*)w19499, "story.js:140 tease"},
{(const void*)w19721, "roadwords.js:31 ok"},
{(const void*)w19887, "career.js:407 function"},
{(const void*)w19946, "career.js:495 ok"},
{(const void*)w19974, "career.js:501 function"},
{(const void*)w19988, "career.js:530 show3"},
{(const void*)w20093, "career.js:641 price"},
{(const void*)w20279, "career.js:1042 function"},
{(const void*)w20320, "career.js:1071 hold"},
{(const void*)w20321, "career.js:1072 out"},
{(const void*)w20349, "careerrun.js:36 function"},
{(const void*)w20383, "careerrun.js:100 first"},
{(const void*)w20470, "shopcar.js:26 cover"},
{(const void*)w20582, "shopollie.js:7 function"},
{(const void*)w20602, "shopollie.js:77 cups"},
{(const void*)w20603, "shopollie.js:77 function"},
{(const void*)w20654, "shopollie.js:112 function"},
{(const void*)w20906, "shophome.js:130 function"},
{(const void*)w20934, "shophome.js:138 function"},
{(const void*)w21035, "shopshed.js:109 function"},
{(const void*)w21053, "shopshed.js:149 low7"},
{(const void*)w21143, "shoplife.js:23 function"},
{(const void*)w21162, "shoplife.js:28 function"},
{(const void*)w21183, "shoplife.js:36 function"},
{(const void*)w21224, "shoplife.js:48 at"},
{(const void*)w21277, "shopvoice.js:71 stop"},
{(const void*)w21328, "shop.js:14 function"},
{(const void*)w21562, "shopbig.js:67 title"},
{(const void*)w21565, "shopfilm.js:21 show"},
{(const void*)f21641, "firstplaces.js:91 lit8"},
{(const void*)w21693, "firstevening.js:7 st4"},
{(const void*)w21747, "firstevening.js:125 veil"},
{(const void*)f21782, "firstevening.js:175 n0"},
{(const void*)w21915, "lastweek.js:82 function"},
{(const void*)w21974, "weekcard.js:91 live"},
{(const void*)w22099, "weekcard.js:175 function"},
{(const void*)w22161, "storyart.js:20 grass2"},
{(const void*)w22195, "storyart.js:56 function"},
{(const void*)w22399, "storyart.js:174 function"},
{(const void*)w22410, "storyart.js:181 sitdown"},
{(const void*)w22426, "storyart.js:188 glass"},
{(const void*)w22573, "storyart.js:251 skip"},
{(const void*)w22582, "storyart.js:267 draw"},
{(const void*)w22623, "roadpages.js:19 function"},
{(const void*)w22873, "careerview.js:152 function"},
{(const void*)w22908, "careerview.js:192 function"},
{(const void*)w22924, "careerview.js:206 function"},
{(const void*)w22930, "careerview.js:211 function"},
{(const void*)w22973, "careerview.js:263 function"},
{(const void*)w23012, "storyvoice.js:20 say"},
{(const void*)w23079, "main.js:175 function"},
{(const void*)w23134, "main.js:273 function"},
{(const void*)w23180, "main.js:301 phase"},
{(const void*)w23257, "main.js:378 stepsOf"},
{(const void*)f23284, "main.js:399 nameOf3"},
{(const void*)w23293, "main.js:406 level"},
{(const void*)w23403, "main.js:489 function"},
{(const void*)w23593, "main.js:762 function"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
