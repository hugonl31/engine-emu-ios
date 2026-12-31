#include "game.hpp"
// put7 12190
Value f190(Value l_9045, Value col_9046, double al_9047, Value c2_8992, Value css12_8993) { 
if ((!truthy(lengthOf(l_9045, SITE(1434))) || (al_9047 < 0.01))) {
return undefined;
}
(void)({ const Value t2155 = c2_8992; invoke(t2155, NM(186), SITE(1435), nullptr, uint32_t(0)); });
for (Walk t2156(l_9045); t2156.next();) { const Value t2157 = listOf(t2156.now()); Value x_9048 = element(t2157, 0.0); Value y_9049 = element(t2157, 1.0); Value w_9050 = element(t2157, 2.0); Value h4_9051 = element(t2157, 3.0);
{
(void)({ const Value t2158 = c2_8992; ({ const Value t2159[] = {x_9048, y_9049}; invoke(t2158, NM(193), SITE(1436), t2159, uint32_t(2)); }); });
(void)({ const Value t2160 = c2_8992; ({ const Value t2161[] = {add(x_9048, Value((num(w_9050) * 0.3))), Value((num(y_9049) - (num(h4_9051) * 0.5)))}; invoke(t2160, NM(192), SITE(1437), t2161, uint32_t(2)); }); });
(void)({ const Value t2162 = c2_8992; ({ const Value t2163[] = {add(x_9048, Value((num(w_9050) * 0.72))), Value((num(y_9049) - (num(h4_9051) * 0.4)))}; invoke(t2162, NM(192), SITE(1438), t2163, uint32_t(2)); }); });
(void)({ const Value t2164 = c2_8992; ({ const Value t2165[] = {add(x_9048, w_9050), y_9049}; invoke(t2164, NM(192), SITE(1439), t2165, uint32_t(2)); }); });
(void)({ const Value t2166 = c2_8992; ({ const Value t2167[] = {add(x_9048, Value((num(w_9050) * 0.5))), add(y_9049, Value((num(h4_9051) * 0.5)))}; invoke(t2166, NM(192), SITE(1440), t2167, uint32_t(2)); }); });
}
}
(void)({ const Value t2169 = ({ const Value t2168[] = {col_9046, Value(al_9047)}; call(css12_8993, undefined, t2168, uint32_t(2)); }); set(c2_8992, NM(27), t2169, SITE(1441)); t2169; });
(void)({ const Value t2170 = c2_8992; invoke(t2170, NM(188), SITE(1442), nullptr, uint32_t(0)); });
return undefined;
}
// moved2 20453
Value f429(Value j_10643, Value key7_10644, Value before2_10645, Box* seed2_10140, Box* REG_10143, Box* journeys9_10150, Box* JOURNEYS_10144) { 
Value c2_10646 = f428(j_10643, key7_10644, seed2_10140, REG_10143, journeys9_10150, JOURNEYS_10144);
if (!truthy(c2_10646)) {
return null;
}
Value p_10647 = ({ const Value t5466 = before2_10645; ({ const Value t5467[] = {global(NM(536), SITE(3509))}; invoke(t5466, NM(53), SITE(3510), t5467, uint32_t(1)); }); }); Value ok2_10648 = Value(function(w430, "ok2", 1, {p_10647}, 2));
return (truthy(f430(c2_10646, p_10647)) ? c2_10646 : ({ const Value t5470 = ({ const Value t5468 = f425(j_10643, key7_10644, REG_10143, journeys9_10150, JOURNEYS_10144, seed2_10140); ({ const Value t5469[] = {ok2_10648}; invoke(t5468, NM(386), SITE(3511), t5469, uint32_t(1)); }); }); truthy(t5470) ? t5470 : null; }));
}
// function 20948
Value w455(const Call& c) { (void)c;     Value R5_10737 = c[0]; 
return ({ const Value t5610 = get(R5_10737, NM(540), SITE(3648)); truthy(t5610) ? t5610 : Value(0.0); });
}
// put7 23424
Value f561(double dy_11618, double w_11619, Value col_11620, double a2_11621, Value A3_11607, Value c2_11605, Value tone3_11608, Value l_11611, Value n3_11613) { if (missing(a2_11621)) a2_11621 = 1.0; 
(void)({ const double t6996 = (num(A3_11607) * a2_11621); set(c2_11605, NM(30), Value(t6996), SITE(4407)); t6996; });
(void)({ const Value t6998 = ({ const Value t6997[] = {col_11620}; call(tone3_11608, undefined, t6997, uint32_t(1)); }); set(c2_11605, NM(185), t6998, SITE(4408)); t6998; });
(void)({ const double t6999 = w_11619; set(c2_11605, NM(189), Value(t6999), SITE(4409)); t6999; });
(void)f560(dy_11618, c2_11605, l_11611, n3_11613);
(void)({ const Value t7000 = c2_11605; invoke(t7000, NM(190), SITE(4410), nullptr, uint32_t(0)); });
return undefined;
}
// polish 26837
Value f657(double turn6_12242, double bright3_12243, Value ctx_12044) { Globals& G = *now_; 
Value g_12244 = ({ const Value t8512 = ctx_12044; ({ const Value t8513[] = {Value(turn6_12242), Value(0.0), Value(0.0)}; invoke(t8512, NM(706), SITE(5595), t8513, uint32_t(3)); }); }); double a3_12245 = (0.18 + (0.42 * bright3_12243));
{ double n3_12246 = 0.0;
for (; (n3_12246 <= 12.0); (n3_12246 = (n3_12246 + 1.0))) {
{
double v_12247 = ({ double t8517 = (std::cos(((({ double t8515 = (n3_12246 / 12.0); (t8515 * G.TAU12_961); }) * 2.0) - 2.2)) * 0.75); (t8517 + (0.25 * std::cos((({ double t8516 = (n3_12246 / 12.0); (t8516 * G.TAU12_961); }) - 1.6)))); });
(void)({ const Value t8518 = g_12244; ({ const Value t8519[] = {Value((n3_12246 / 12.0)), ((v_12247 > 0.0) ? glue({TX(485), ({ const Value t8520 = Value((v_12247 * a3_12245)); ({ const Value t8521[] = {Value(3.0)}; invoke(t8520, NM(201), SITE(5596), t8521, uint32_t(1)); }); }), TX(22)}) : glue({TX(486), ({ const Value t8522 = Value(((-v_12247) * 0.55)); ({ const Value t8523[] = {Value(3.0)}; invoke(t8522, NM(201), SITE(5597), t8523, uint32_t(1)); }); }), TX(22)}))}; invoke(t8518, NM(45), SITE(5598), t8519, uint32_t(2)); }); });
}
} }
return g_12244;
}
// bust 27907
Value f696(Value c2_12539, Value T5_12540, Value x_12541, Value y_12542, Value id_12543, Value look7_12544, Value o_12545) { Globals& G = *now_; if (missing(o_12545)) o_12545 = Value(object()); 
Value sk_12546 = ({ Value t9560 = G.SKIN3_1020; element(t9560, ({ const Value t9558[] = {({ const Value t9559 = element(G.LOOK2_1027, look7_12544); truthy(t9559) ? t9559 : get(G.LOOK2_1027, NM(721), SITE(6291)); }), id_12543, Value(1.0)}; call(G.of_1019, undefined, t9558, uint32_t(3)); })); }); Value k_12547 = ({ const Value t9561 = get(o_12545, NM(87), SITE(6292)); truthy(t9561) ? t9561 : Value(1.0); });
if (equal(get(o_12545, NM(722), SITE(6293)), Value(2.0))) {
{
(void)({ const Value t9563 = ({ const Value t9562[] = {TX(562)}; call(T5_12540, undefined, t9562, uint32_t(1)); }); set(c2_12539, NM(27), t9563, SITE(6294)); t9563; });
(void)({ const Value t9564 = c2_12539; ({ const Value t9565[] = {Value((num(x_12541) - 0.3)), Value((num(y_12542) - 0.75)), Value(0.1), Value(0.52)}; invoke(t9564, NM(46), SITE(6295), t9565, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_12545, NM(722), SITE(6296)), Value(0.0))) {
{
(void)({ const Value t9567 = ({ const Value t9566[] = {TX(573)}; call(T5_12540, undefined, t9566, uint32_t(1)); }); set(c2_12539, NM(27), t9567, SITE(6297)); t9567; });
(void)({ const Value t9568 = c2_12539; invoke(t9568, NM(186), SITE(6298), nullptr, uint32_t(0)); });
(void)({ const Value t9569 = c2_12539; ({ const Value t9570[] = {Value((num(x_12541) - 0.34)), Value((num(y_12542) - 0.75))}; invoke(t9569, NM(193), SITE(6299), t9570, uint32_t(2)); }); });
(void)({ const Value t9571 = c2_12539; ({ const Value t9572[] = {Value((num(x_12541) - 0.36)), Value((num(y_12542) - 0.12))}; invoke(t9571, NM(192), SITE(6300), t9572, uint32_t(2)); }); });
(void)({ const Value t9573 = c2_12539; ({ const Value t9574[] = {Value((num(x_12541) - 0.36)), add(y_12542, Value(0.0)), Value((num(x_12541) - 0.26)), y_12542}; invoke(t9573, NM(248), SITE(6301), t9574, uint32_t(4)); }); });
(void)({ const Value t9575 = c2_12539; ({ const Value t9576[] = {Value((num(x_12541) - 0.16)), Value((num(y_12542) - 0.75))}; invoke(t9575, NM(192), SITE(6302), t9576, uint32_t(2)); }); });
(void)({ const Value t9577 = c2_12539; invoke(t9577, NM(188), SITE(6303), nullptr, uint32_t(0)); });
(void)({ const Value t9578 = c2_12539; invoke(t9578, NM(186), SITE(6304), nullptr, uint32_t(0)); });
(void)({ const Value t9579 = c2_12539; ({ const Value t9580[] = {Value((num(x_12541) - 0.25)), add(y_12542, Value(0.1)), Value(0.06), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU13_1012)}; invoke(t9579, NM(187), SITE(6305), t9580, uint32_t(7)); }); });
(void)({ const Value t9581 = c2_12539; invoke(t9581, NM(188), SITE(6306), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t9585 = ({ const Value t9582[] = {({ const Value t9584 = get(o_12545, NM(101), SITE(6307)); truthy(t9584) ? t9584 : ({ const Value t9583[] = {G.SHIRT_1022, id_12543, Value(2.0)}; call(G.of_1019, undefined, t9583, uint32_t(3)); }); })}; call(T5_12540, undefined, t9582, uint32_t(1)); }); set(c2_12539, NM(27), t9585, SITE(6308)); t9585; });
(void)({ const Value t9586 = c2_12539; invoke(t9586, NM(186), SITE(6309), nullptr, uint32_t(0)); });
(void)({ const Value t9587 = c2_12539; ({ const Value t9588[] = {Value((num(x_12541) - (0.2 * num(k_12547)))), Value((num(y_12542) - 0.7))}; invoke(t9587, NM(193), SITE(6310), t9588, uint32_t(2)); }); });
(void)({ const Value t9589 = c2_12539; ({ const Value t9590[] = {Value((num(x_12541) - (0.24 * num(k_12547)))), Value((num(y_12542) - 0.14)), Value((num(x_12541) - 0.07)), Value((num(y_12542) - 0.1))}; invoke(t9589, NM(248), SITE(6311), t9590, uint32_t(4)); }); });
(void)({ const Value t9591 = c2_12539; ({ const Value t9592[] = {add(x_12541, Value(0.06)), Value((num(y_12542) - 0.1))}; invoke(t9591, NM(192), SITE(6312), t9592, uint32_t(2)); }); });
(void)({ const Value t9593 = c2_12539; ({ const Value t9594[] = {add(x_12541, Value((0.2 * num(k_12547)))), Value((num(y_12542) - 0.16)), add(x_12541, Value((0.18 * num(k_12547)))), Value((num(y_12542) - 0.7))}; invoke(t9593, NM(248), SITE(6313), t9594, uint32_t(4)); }); });
(void)({ const Value t9595 = c2_12539; invoke(t9595, NM(188), SITE(6314), nullptr, uint32_t(0)); });
if (truthy(get(o_12545, NM(723), SITE(6315)))) {
{
(void)({ const Value t9596 = get(c2_12539, NM(27), SITE(6316)); set(c2_12539, NM(185), t9596, SITE(6317)); t9596; });
(void)({ const double t9597 = 0.085; set(c2_12539, NM(189), Value(t9597), SITE(6318)); t9597; });
(void)({ const Value t9598 = TX(109); set(c2_12539, NM(184), t9598, SITE(6319)); t9598; });
(void)({ const Value t9599[] = {c2_12539, listed({listed({x_12541, Value((num(y_12542) - 0.2))}), listed({add(x_12541, Value(0.17)), Value((num(y_12542) - 0.44))}), listed({add(x_12541, Value(0.42)), Value((num(y_12542) - 0.34))})})}; call(G.line2_1026, undefined, t9599, uint32_t(2)); });
(void)({ const Value t9600 = c2_12539; invoke(t9600, NM(190), SITE(6320), nullptr, uint32_t(0)); });
(void)({ const Value t9602 = ({ const Value t9601[] = {TX(574)}; call(T5_12540, undefined, t9601, uint32_t(1)); }); set(c2_12539, NM(185), t9602, SITE(6321)); t9602; });
(void)({ const double t9603 = 0.04; set(c2_12539, NM(189), Value(t9603), SITE(6322)); t9603; });
(void)({ const Value t9604[] = {c2_12539, listed({listed({add(x_12541, Value(0.36)), Value((num(y_12542) - 0.5))}), listed({add(x_12541, Value(0.5)), Value((num(y_12542) - 0.2))})})}; call(G.line2_1026, undefined, t9604, uint32_t(2)); });
(void)({ const Value t9605 = c2_12539; invoke(t9605, NM(190), SITE(6323), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9607 = ({ const Value t9606[] = {sk_12546}; call(T5_12540, undefined, t9606, uint32_t(1)); }); set(c2_12539, NM(27), t9607, SITE(6324)); t9607; });
(void)({ const Value t9608 = c2_12539; invoke(t9608, NM(186), SITE(6325), nullptr, uint32_t(0)); });
(void)({ const Value t9609 = c2_12539; ({ const Value t9610[] = {Value((num(x_12541) - 0.055)), Value((num(y_12542) - 0.13)), Value(0.1), Value(0.12)}; invoke(t9609, NM(250), SITE(6326), t9610, uint32_t(4)); }); });
(void)({ const Value t9611 = c2_12539; ({ const Value t9612[] = {add(x_12541, Value(0.01)), add(y_12542, Value(0.1)), Value((0.1 * num(k_12547))), Value((0.125 * num(k_12547))), Value((-0.12)), Value(0.0), Value(G.TAU13_1012)}; invoke(t9611, NM(187), SITE(6327), t9612, uint32_t(7)); }); });
(void)({ const Value t9613 = c2_12539; invoke(t9613, NM(188), SITE(6328), nullptr, uint32_t(0)); });
(void)({ const Value t9614 = c2_12539; invoke(t9614, NM(186), SITE(6329), nullptr, uint32_t(0)); });
(void)({ const Value t9615 = c2_12539; ({ const Value t9616[] = {add(x_12541, Value((0.1 * num(k_12547)))), add(y_12542, Value(0.085)), Value(0.022), Value(0.0), Value(G.TAU13_1012)}; invoke(t9615, NM(202), SITE(6330), t9616, uint32_t(5)); }); });
(void)({ const Value t9617 = c2_12539; invoke(t9617, NM(188), SITE(6331), nullptr, uint32_t(0)); });
(void)({ const Value t9620 = ({ const Value t9618[] = {({ const Value t9619[] = {G.HAIR2_1021, id_12543, Value(3.0)}; call(G.of_1019, undefined, t9619, uint32_t(3)); })}; call(T5_12540, undefined, t9618, uint32_t(1)); }); set(c2_12539, NM(27), t9620, SITE(6332)); t9620; });
(void)({ const Value t9621 = c2_12539; invoke(t9621, NM(186), SITE(6333), nullptr, uint32_t(0)); });
bool long4_12548 = less(({ const Value t9622[] = {Value(double(i32(num(id_12543)) | i32(0.0))), Value(55.0)}; call(G.hash_260, undefined, t9622, uint32_t(2)); }), Value(0.35), 0);
(void)({ const Value t9623 = c2_12539; ({ const Value t9624[] = {x_12541, add(y_12542, Value(0.12)), Value((0.115 * num(k_12547))), Value(0.5), Value((M_PI * (long4_12548 ? 1.35 : 1.15)))}; invoke(t9623, NM(202), SITE(6334), t9624, uint32_t(5)); }); });
(void)({ const Value t9625 = c2_12539; ({ const Value t9626[] = {Value((num(x_12541) - 0.02)), add(y_12542, Value(0.09))}; invoke(t9625, NM(192), SITE(6335), t9626, uint32_t(2)); }); });
(void)({ const Value t9627 = c2_12539; invoke(t9627, NM(188), SITE(6336), nullptr, uint32_t(0)); });
if (long4_12548) {
{
(void)({ const Value t9628 = c2_12539; invoke(t9628, NM(186), SITE(6337), nullptr, uint32_t(0)); });
(void)({ const Value t9629 = c2_12539; ({ const Value t9630[] = {Value((num(x_12541) - 0.08)), Value((num(y_12542) - 0.02)), Value(0.055), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU13_1012)}; invoke(t9629, NM(187), SITE(6338), t9630, uint32_t(7)); }); });
(void)({ const Value t9631 = c2_12539; invoke(t9631, NM(188), SITE(6339), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// arm3 28013
Value f703(double dx_12590, Value R5_12564, Value jac_12569, Value sk_12568, Value T5_12560, Value c2_12558, bool big4_12572, Value ink2_12561, double w_12562) { Globals& G = *now_; 
const Value t9742 = listOf(({ const Value t9741[] = {listed({add(element(get(R5_12564, NM(663), SITE(6429)), 0.0), Value(dx_12590)), Value((num(element(get(R5_12564, NM(663), SITE(6430)), 1.0)) - 0.05))}), get(R5_12564, NM(685), SITE(6431)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb2_1036, undefined, t9741, uint32_t(5)); })); Value a2_12591 = element(t9742, 0.0); Value e_12592 = element(t9742, 1.0); Value h4_12593 = element(t9742, 2.0);
(void)f700(listed({a2_12591, e_12592}), 0.09, jac_12569, c2_12558, big4_12572, ink2_12561, w_12562);
(void)({ Value t9743 = listed({e_12592, h4_12593}); f700(t9743, 0.075, (truthy(get(R5_12564, NM(310), SITE(6432))) ? sk_12568 : jac_12569), c2_12558, big4_12572, ink2_12561, w_12562); });
(void)({ const Value t9745 = (truthy(get(R5_12564, NM(310), SITE(6433))) ? sk_12568 : ({ const Value t9744[] = {TX(585)}; call(T5_12560, undefined, t9744, uint32_t(1)); })); set(c2_12558, NM(27), t9745, SITE(6434)); t9745; });
(void)({ const Value t9746 = c2_12558; invoke(t9746, NM(186), SITE(6435), nullptr, uint32_t(0)); });
(void)({ const Value t9747 = c2_12558; ({ const Value t9748[] = {element(h4_12593, 0.0), element(h4_12593, 1.0), Value(0.042), Value(0.0), Value(G.TAU13_1012)}; invoke(t9747, NM(202), SITE(6436), t9748, uint32_t(5)); }); });
(void)({ const Value t9749 = c2_12558; invoke(t9749, NM(188), SITE(6437), nullptr, uint32_t(0)); });
return undefined;
}
// hare 36761
Value f971(Value c2_14193, Value x_14194, Value y_14195, Value m0_14196, Value o_14197) { Globals& G = *now_; 
Value K_14198 = f946(c2_14193, x_14194, y_14195, m0_14196, o_14197); const Value t15240 = K_14198; needObject(t15240); Value id_14199 = get(t15240, NM(50), SITE(9916)); Value T5_14200 = get(t15240, NM(566), SITE(9917)); Value base10_14201 = get(t15240, NM(127), SITE(9918)); Value near13_14202 = get(t15240, NM(224), SITE(9919)); Value fine_14203 = get(t15240, NM(983), SITE(9920)); Value close3_14204 = get(t15240, NM(984), SITE(9921)); Value al_14205 = get(t15240, NM(306), SITE(9922)); Value eat_14206 = get(t15240, NM(919), SITE(9923)); Value far7_14207 = get(t15240, NM(368), SITE(9924)); bool go4_14208 = ({ Value t15241 = get(o_14197, NM(149), SITE(9925)); !equal(t15241, ({ 0.0; undefined; })); }); double f3_14209 = (go4_14208 ? Jmod((Jmod(({ Value t15242 = get(o_14197, NM(149), SITE(9926)); (num(t15242) / G.TAU18_1284); }), 1.0) + 1.0), 1.0) : 0.0); double big4_14210 = (truthy(get(o_14197, NM(367), SITE(9927))) ? 1.0 : 0.62); Value tall2_14211 = (truthy(({ const Value t15244 = get(K_14198, NM(918), SITE(9929)); truthy(t15244) ? t15244 : eat_14206; })) ? Value(0.0) : (truthy(get(o_14197, NM(130), SITE(9928))) ? Value(0.0) : ({ const Value t15243[] = {T5_14200, id_14199, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_1272, undefined, t15243, uint32_t(8)); }))); Value belly_14212 = ({ const Value t15245[] = {base10_14201, TX(948), Value(0.7)}; call(G.blend3_1247, undefined, t15245, uint32_t(3)); }); Value tip2_14213 = ({ const Value t15246[] = {base10_14201, TX(949), Value(0.86)}; call(G.blend3_1247, undefined, t15246, uint32_t(3)); });
Value s2_14214 = (go4_14208 ? ({ const Value t15247[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t15248[] = {Value((f3_14209 * G.TAU18_1284))}; call(G.cos4_1286, undefined, t15248, uint32_t(1)); }))))), Value((0.4 + (0.6 * big4_14210)))}; call(G.mix3_257, undefined, t15247, uint32_t(3)); }) : Value(0.0)); double E2_14215 = (go4_14208 ? (0.5 - (0.5 * num(({ const Value t15249[] = {Value((f3_14209 * G.TAU18_1284))}; call(G.cos4_1286, undefined, t15249, uint32_t(1)); })))) : 0.0); double air_14216 = (go4_14208 ? (big4_14210 * (0.05 + (0.034 * num(({ const Value t15250[] = {Value(((f3_14209 * G.TAU18_1284) * 2.0))}; call(G.cos4_1286, undefined, t15250, uint32_t(1)); }))))) : 0.0); Value B13_14217 = ({ const Value t15254 = (go4_14208 ? ({ const Value t15251[] = {get(G.H__1311, NM(867), SITE(9930)), get(G.H__1311, NM(105), SITE(9931)), Value((E2_14215 * (0.45 + (0.55 * big4_14210))))}; call(G.between_1295, undefined, t15251, uint32_t(3)); }) : (truthy(eat_14206) ? ({ const Value t15252[] = {get(G.H__1311, NM(598), SITE(9932)), get(G.H__1311, NM(484), SITE(9933)), eat_14206}; call(G.between_1295, undefined, t15252, uint32_t(3)); }) : ({ const Value t15253[] = {get(G.H__1311, NM(598), SITE(9934)), get(G.H__1311, NM(668), SITE(9935)), tall2_14211}; call(G.between_1295, undefined, t15253, uint32_t(3)); }))); ({ const Value t15255[] = {Value(function(w972, "", 1, {Value(air_14216)}, 2))}; invoke(t15254, NM(16), SITE(9936), t15255, uint32_t(1)); }); }); Value st4_14218 = element(B13_14217, 3.0); Value fr_14219 = element(B13_14217, 7.0);


(void)f974(1.0, c2_14193, go4_14208, B13_14217, fr_14219, tall2_14211, eat_14206, f3_14209, big4_14210);
(void)({ const Value t15256 = K_14198; invoke(t15256, NM(48), SITE(9937), nullptr, uint32_t(0)); });
(void)({ const Value t15257 = K_14198; ({ const Value t15258[] = {far7_14207}; invoke(t15257, NM(188), SITE(9938), t15258, uint32_t(1)); }); });
Value t_14222 = listed({Value((num(({ const Value t15259[] = {element(element(B13_14217, 1.0), 0.0), element(element(B13_14217, 2.0), 0.0), Value(0.3)}; call(G.mix3_257, undefined, t15259, uint32_t(3)); })) - 0.012)), ({ const Value t15260[] = {element(element(B13_14217, 1.0), 1.0), element(element(B13_14217, 2.0), 1.0), Value(0.3)}; call(G.mix3_257, undefined, t15260, uint32_t(3)); })});
(void)({ const Value t15261 = c2_14193; invoke(t15261, NM(186), SITE(9939), nullptr, uint32_t(0)); });
(void)({ const Value t15262 = c2_14193; ({ const Value t15263[] = {element(t_14222, 0.0), element(t_14222, 1.0), Value(0.04), Value(0.024), Value((go4_14208 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU18_1284)}; invoke(t15262, NM(187), SITE(9940), t15263, uint32_t(7)); }); });
(void)({ const Value t15264 = K_14198; invoke(t15264, NM(48), SITE(9941), nullptr, uint32_t(0)); });
(void)({ const Value t15265 = K_14198; ({ const Value t15266[] = {belly_14212}; invoke(t15265, NM(188), SITE(9942), t15266, uint32_t(1)); }); });
(void)({ const Value t15267 = c2_14193; invoke(t15267, NM(186), SITE(9943), nullptr, uint32_t(0)); });
(void)({ const Value t15268 = c2_14193; ({ const Value t15269[] = {Value((num(element(t_14222, 0.0)) - 0.002)), add(element(t_14222, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_14208 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU18_1284)}; invoke(t15268, NM(187), SITE(9944), t15269, uint32_t(7)); }); });
(void)({ const Value t15270 = K_14198; ({ const Value t15271[] = {tip2_14213}; invoke(t15270, NM(188), SITE(9945), t15271, uint32_t(1)); }); });
Value N8_14223 = (go4_14208 ? listed({Value((num(element(fr_14219, 0.0)) - 0.012)), add(element(fr_14219, 1.0), Value(0.015))}) : listed({({ const Value t15272[] = {({ const Value t15273[] = {Value(0.128), Value(0.178), eat_14206}; call(G.mix3_257, undefined, t15273, uint32_t(3)); }), Value(0.042), tall2_14211}; call(G.mix3_257, undefined, t15272, uint32_t(3)); }), ({ const Value t15274[] = {({ const Value t15275[] = {Value(0.275), Value(0.165), eat_14206}; call(G.mix3_257, undefined, t15275, uint32_t(3)); }), Value(0.405), tall2_14211}; call(G.mix3_257, undefined, t15274, uint32_t(3)); })})); Value turn6_14224 = (go4_14208 ? Value(((-0.12) + (0.1 * E2_14215))) : ({ Value t15277 = ({ const Value t15276[] = {Value((-0.12)), Value((-0.72)), eat_14206}; call(G.mix3_257, undefined, t15276, uint32_t(3)); }); add(t15277, Value((0.06 * num(tall2_14211)))); }));
if ((go4_14208 || less(tall2_14211, Value(0.3), 0))) {
{
(void)f974((go4_14208 ? 0.0 : 2.0), c2_14193, go4_14208, B13_14217, fr_14219, tall2_14211, eat_14206, f3_14209, big4_14210);
(void)({ const Value t15278 = K_14198; invoke(t15278, NM(48), SITE(9946), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15279 = c2_14193; invoke(t15279, NM(186), SITE(9947), nullptr, uint32_t(0)); });
(void)({ const Value t15280[] = {c2_14193, B13_14217}; call(G.trace2_1294, undefined, t15280, uint32_t(2)); });
(void)({ const Value t15281 = K_14198; invoke(t15281, NM(48), SITE(9948), nullptr, uint32_t(0)); });
(void)({ const Value t15282 = K_14198; ({ const Value t15283[] = {base10_14201}; invoke(t15282, NM(188), SITE(9949), t15283, uint32_t(1)); }); });
(void)({ const Value t15284 = K_14198; ({ const Value t15285[] = {Value(((0.3 + air_14216) + (num(tall2_14211) * 0.1))), Value(0.2), Value(0.13)}; invoke(t15284, NM(987), SITE(9950), t15285, uint32_t(3)); }); });
if (truthy(fine_14203)) {
{
(void)({ const Value t15286 = c2_14193; invoke(t15286, NM(186), SITE(9951), nullptr, uint32_t(0)); });
(void)({ const Value t15287[] = {c2_14193, listed({element(B13_14217, 9.0), listed({Value((num(({ const Value t15288[] = {element(element(B13_14217, 9.0), 0.0), element(element(B13_14217, 8.0), 0.0), Value(0.5)}; call(G.mix3_257, undefined, t15288, uint32_t(3)); })) - 0.012)), add(({ const Value t15289[] = {element(element(B13_14217, 9.0), 1.0), element(element(B13_14217, 8.0), 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15289, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t15290[] = {element(element(B13_14217, 9.0), 0.0), element(element(B13_14217, 10.0), 0.0), Value(0.4)}; call(G.mix3_257, undefined, t15290, uint32_t(3)); }), add(({ const Value t15291[] = {element(element(B13_14217, 9.0), 1.0), element(element(B13_14217, 10.0), 1.0), Value(0.4)}; call(G.mix3_257, undefined, t15291, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t15292[] = {element(element(B13_14217, 10.0), 0.0), element(element(B13_14217, 11.0), 0.0), Value(0.4)}; call(G.mix3_257, undefined, t15292, uint32_t(3)); }), add(({ const Value t15293[] = {element(element(B13_14217, 10.0), 1.0), element(element(B13_14217, 11.0), 1.0), Value(0.4)}; call(G.mix3_257, undefined, t15293, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B13_14217, 11.0), 0.0)) - 0.05)), add(element(element(B13_14217, 11.0), 1.0), Value(0.012))}), element(B13_14217, 11.0), element(B13_14217, 10.0)})}; call(G.trace2_1294, undefined, t15287, uint32_t(2)); });
(void)({ const Value t15294 = K_14198; ({ const Value t15295[] = {({ const Value t15296[] = {base10_14201, TX(948), Value(0.55)}; call(G.blend3_1247, undefined, t15296, uint32_t(3)); })}; invoke(t15294, NM(188), SITE(9952), t15295, uint32_t(1)); }); });
}
}
if (!go4_14208) {
{
(void)({ const Value t15297 = c2_14193; invoke(t15297, NM(186), SITE(9953), nullptr, uint32_t(0)); });
(void)({ const Value t15298[] = {c2_14193, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace2_1294, undefined, t15298, uint32_t(2)); });
(void)({ const Value t15299 = K_14198; ({ const Value t15300[] = {base10_14201}; invoke(t15299, NM(188), SITE(9954), t15300, uint32_t(1)); }); });
(void)({ const Value t15301 = K_14198; ({ const Value t15302[] = {Value(0.24), Value(0.22)}; invoke(t15301, NM(987), SITE(9955), t15302, uint32_t(2)); }); });
if (truthy(near13_14202)) {
{
(void)({ const Value t15303 = c2_14193; invoke(t15303, NM(186), SITE(9956), nullptr, uint32_t(0)); });
(void)({ const Value t15304 = c2_14193; ({ const Value t15305[] = {Value((-0.2)), Value(0.195)}; invoke(t15304, NM(193), SITE(9957), t15305, uint32_t(2)); }); });
(void)({ const Value t15306 = c2_14193; ({ const Value t15307[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t15306, NM(249), SITE(9958), t15307, uint32_t(6)); }); });
(void)({ const Value t15308 = c2_14193; ({ const Value t15309[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t15308, NM(248), SITE(9959), t15309, uint32_t(4)); }); });
(void)({ const Value t15310 = K_14198; ({ const Value t15311[] = {TX(950), Value(0.006)}; invoke(t15310, NM(339), SITE(9960), t15311, uint32_t(2)); }); });
}
}
}
}
if (!go4_14208) {
{
(void)f974(2.0, c2_14193, go4_14208, B13_14217, fr_14219, tall2_14211, eat_14206, f3_14209, big4_14210);
if (less(tall2_14211, Value(0.3), 3)) {
(void)({ const Value t15312 = K_14198; invoke(t15312, NM(48), SITE(9961), nullptr, uint32_t(0)); });
}
(void)({ const Value t15313 = K_14198; ({ const Value t15314[] = {base10_14201}; invoke(t15313, NM(188), SITE(9962), t15314, uint32_t(1)); }); });
(void)({ const Value t15315 = K_14198; ({ const Value t15316[] = {Value((0.24 + (num(tall2_14211) * 0.16))), Value(0.16)}; invoke(t15315, NM(987), SITE(9963), t15316, uint32_t(2)); }); });
(void)f974(0.0, c2_14193, go4_14208, B13_14217, fr_14219, tall2_14211, eat_14206, f3_14209, big4_14210);
(void)({ const Value t15317 = K_14198; invoke(t15317, NM(48), SITE(9964), nullptr, uint32_t(0)); });
(void)({ const Value t15318 = K_14198; ({ const Value t15319[] = {({ const Value t15320[] = {base10_14201, TX(948), Value(0.12)}; call(G.blend3_1247, undefined, t15320, uint32_t(3)); })}; invoke(t15318, NM(188), SITE(9965), t15319, uint32_t(1)); }); });
if (truthy(({ const Value t15321 = near13_14202; !truthy(t15321) ? t15321 : Value(less(tall2_14211, Value(0.3), 0)); }))) {
{
(void)({ const Value t15322 = c2_14193; invoke(t15322, NM(186), SITE(9966), nullptr, uint32_t(0)); });
(void)({ const Value t15323 = c2_14193; ({ const Value t15324[] = {Value(0.085), Value(0.1)}; invoke(t15323, NM(193), SITE(9967), t15324, uint32_t(2)); }); });
(void)({ const Value t15325 = c2_14193; ({ const Value t15326[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t15325, NM(248), SITE(9968), t15326, uint32_t(4)); }); });
(void)({ const Value t15327 = K_14198; ({ const Value t15328[] = {TX(951), Value(0.006)}; invoke(t15327, NM(339), SITE(9969), t15328, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f974(0.0, c2_14193, go4_14208, B13_14217, fr_14219, tall2_14211, eat_14206, f3_14209, big4_14210);
(void)({ const Value t15329 = K_14198; ({ const Value t15330[] = {base10_14201}; invoke(t15329, NM(188), SITE(9970), t15330, uint32_t(1)); }); });
(void)({ const Value t15331 = K_14198; ({ const Value t15332[] = {Value((0.24 + air_14216)), Value(0.16)}; invoke(t15331, NM(987), SITE(9971), t15332, uint32_t(2)); }); });
}
}
(void)({ const Value t15333 = c2_14193; invoke(t15333, NM(186), SITE(9972), nullptr, uint32_t(0)); });
(void)({ Value t15338 = listed({listed({({ const Value t15334[] = {element(element(B13_14217, 5.0), 0.0), element(element(B13_14217, 7.0), 0.0), Value(0.55)}; call(G.mix3_257, undefined, t15334, uint32_t(3)); }), ({ const Value t15335[] = {element(element(B13_14217, 5.0), 1.0), element(element(B13_14217, 8.0), 1.0), Value(0.4)}; call(G.mix3_257, undefined, t15335, uint32_t(3)); })}), listed({Value((num(({ const Value t15336[] = {element(fr_14219, 0.0), element(N8_14223, 0.0), Value(0.55)}; call(G.mix3_257, undefined, t15336, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t15337[] = {element(fr_14219, 1.0), element(N8_14223, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15337, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_14223, 0.0), Value(0.004)), add(element(N8_14223, 1.0), Value(0.018))})}); f893(c2_14193, t15338, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t15339 = K_14198; ({ const Value t15340[] = {base10_14201}; invoke(t15339, NM(188), SITE(9973), t15340, uint32_t(1)); }); });
(void)({ const Value t15341 = c2_14193; invoke(t15341, NM(35), SITE(9974), nullptr, uint32_t(0)); });
(void)({ const Value t15342 = c2_14193; ({ const Value t15343[] = {element(N8_14223, 0.0), element(N8_14223, 1.0)}; invoke(t15342, NM(207), SITE(9975), t15343, uint32_t(2)); }); });
(void)({ const Value t15344 = c2_14193; ({ const Value t15345[] = {turn6_14224}; invoke(t15344, NM(654), SITE(9976), t15345, uint32_t(1)); }); });
double hs_14225 = (truthy(get(K_14198, NM(985), SITE(9977))) ? 1.2 : 1.0);
(void)({ const Value t15346 = c2_14193; ({ const Value t15347[] = {Value(hs_14225), Value(hs_14225)}; invoke(t15346, NM(182), SITE(9978), t15347, uint32_t(2)); }); });
double fl_14226 = (truthy(near13_14202) ? (({ Value t15350 = ({ const Value t15348[] = {T5_14200, id_14199, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1272, undefined, t15348, uint32_t(8)); }); (num(t15350) * num(({ const Value t15349[] = {Value((num(T5_14200) * 30.0))}; call(G.sin4_1285, undefined, t15349, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_14228 = (go4_14208 ? (2.62 - (0.25 * E2_14215)) : ({ double t15353 = ({ Value t15352 = ({ const Value t15351[] = {Value(1.92), Value(2.15), eat_14206}; call(G.mix3_257, undefined, t15351, uint32_t(3)); }); (num(t15352) - (0.14 * num(tall2_14211))); }); (t15353 - (num(turn6_14224) * 0.8)); }));
(void)f975(((A3_14228 - 0.26) - fl_14226), 0.016, K_14198, o_14197, c2_14193, base10_14201, fine_14203, tip2_14213, near13_14202);
if (truthy(fine_14203)) {
{
(void)({ const double t15354 = (num(al_14205) * num(get(K_14198, NM(214), SITE(9979)))); set(c2_14193, NM(30), Value(t15354), SITE(9980)); t15354; });
(void)({ const Value t15355 = get(K_14198, NM(49), SITE(9981)); set(c2_14193, NM(185), t15355, SITE(9982)); t15355; });
(void)({ const double t15356 = (num(get(K_14198, NM(982), SITE(9983))) * 2.0); set(c2_14193, NM(189), Value(t15356), SITE(9984)); t15356; });
(void)({ const Value t15357 = c2_14193; ({ const Value t15358[] = {G.HH_1312}; invoke(t15357, NM(190), SITE(9985), t15358, uint32_t(1)); }); });
(void)({ const Value t15359 = al_14205; set(c2_14193, NM(30), t15359, SITE(9986)); t15359; });
}
}
(void)({ const Value t15360 = base10_14201; set(c2_14193, NM(27), t15360, SITE(9987)); t15360; });
(void)({ const Value t15361 = c2_14193; ({ const Value t15362[] = {G.HH_1312}; invoke(t15361, NM(188), SITE(9988), t15362, uint32_t(1)); }); });
if (truthy(fine_14203)) {
{
(void)({ const Value t15363 = c2_14193; invoke(t15363, NM(186), SITE(9989), nullptr, uint32_t(0)); });
(void)({ const Value t15364[] = {c2_14193, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace2_1294, undefined, t15364, uint32_t(2)); });
(void)({ const Value t15365 = K_14198; ({ const Value t15366[] = {belly_14212}; invoke(t15365, NM(188), SITE(9990), t15366, uint32_t(1)); }); });
(void)({ const Value t15367 = c2_14193; invoke(t15367, NM(186), SITE(9991), nullptr, uint32_t(0)); });
(void)({ const Value t15368 = c2_14193; ({ const Value t15369[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU18_1284)}; invoke(t15368, NM(187), SITE(9992), t15369, uint32_t(7)); }); });
(void)({ const Value t15370 = K_14198; ({ const Value t15371[] = {({ const Value t15372[] = {base10_14201, TX(948), Value(0.42)}; call(G.blend3_1247, undefined, t15372, uint32_t(3)); })}; invoke(t15370, NM(188), SITE(9993), t15371, uint32_t(1)); }); });
}
}
(void)f975((A3_14228 + fl_14226), 0.0, K_14198, o_14197, c2_14193, base10_14201, fine_14203, tip2_14213, near13_14202);
(void)({ const Value t15373 = K_14198; ({ const Value t15374[] = {Value(0.052), Value(0.036), Value(0.0132), TX(952)}; invoke(t15373, NM(957), SITE(9994), t15374, uint32_t(4)); }); });
if (truthy(near13_14202)) {
{
(void)({ const Value t15375 = c2_14193; invoke(t15375, NM(186), SITE(9995), nullptr, uint32_t(0)); });
(void)({ const Value t15376 = c2_14193; ({ const Value t15377[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU18_1284)}; invoke(t15376, NM(187), SITE(9996), t15377, uint32_t(7)); }); });
(void)({ const Value t15378 = K_14198; ({ const Value t15379[] = {TX(953)}; invoke(t15378, NM(188), SITE(9997), t15379, uint32_t(1)); }); });
(void)({ const Value t15380 = c2_14193; invoke(t15380, NM(186), SITE(9998), nullptr, uint32_t(0)); });
(void)({ const Value t15381 = c2_14193; ({ const Value t15382[] = {Value(0.119), Value(0.004)}; invoke(t15381, NM(193), SITE(9999), t15382, uint32_t(2)); }); });
(void)({ const Value t15383 = c2_14193; ({ const Value t15384[] = {Value(0.112), Value(((-0.008) - (truthy(eat_14206) ? (0.004 * num(({ const Value t15385[] = {Value((num(T5_14200) * 22.0))}; call(G.sin4_1285, undefined, t15385, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t15383, NM(248), SITE(10000), t15384, uint32_t(4)); }); });
(void)({ const Value t15386 = K_14198; ({ const Value t15387[] = {TX(954), Value(0.004)}; invoke(t15386, NM(339), SITE(10001), t15387, uint32_t(2)); }); });
if (truthy(close3_14204)) {
{
(void)({ const Value t15388 = c2_14193; invoke(t15388, NM(186), SITE(10002), nullptr, uint32_t(0)); });
for (Walk t15389(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t15389.next();) { Value e_14271 = t15389.now();
{
(void)({ const Value t15390 = c2_14193; ({ const Value t15391[] = {Value(0.1), Value((0.0 + (num(e_14271) * 0.3)))}; invoke(t15390, NM(193), SITE(10003), t15391, uint32_t(2)); }); });
(void)({ const Value t15392 = c2_14193; ({ const Value t15393[] = {Value(0.12), add(Value((-0.012)), e_14271), Value(0.15), Value(((-0.016) + (num(e_14271) * 1.8)))}; invoke(t15392, NM(248), SITE(10004), t15393, uint32_t(4)); }); });
}
}
(void)({ const Value t15394 = K_14198; ({ const Value t15395[] = {TX(955), Value(0.0025)}; invoke(t15394, NM(339), SITE(10005), t15395, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t15396 = c2_14193; invoke(t15396, NM(40), SITE(10006), nullptr, uint32_t(0)); });
(void)({ const Value t15397 = c2_14193; invoke(t15397, NM(40), SITE(10007), nullptr, uint32_t(0)); });
return undefined;
}
Value w971(const Call& c) { (void)c;  return Value(f971(c[0], c[1], c[2], c[3], c[4])); }
// function 37048
Value w979(const Call& c) { (void)c;     Value l_14288 = c[0]; 
return element(l_14288, 1.0);
}
// see 39002
Value w1071(const Call& c) { (void)c;   const Value PX_14909 = c.fn->held_()[0]; const Value i_14902 = c.fn->held_()[1]; const Value z_14916 = c.fn->held_()[2]; const Value K_14901 = c.fn->held_()[3];  Value a2_14921 = c[0]; Value b_14922 = c[1]; 
return Value((({ Value t17035 = ({ const Value t17034[] = {add(get(i_14902, NM(78), SITE(11115)), b_14922), z_14916}; call(PX_14909, undefined, t17034, uint32_t(2)); }); less(t17035, Value((num(get(get(K_14901, NM(84), SITE(11116)), NM(7), SITE(11117))) - 5.0)), 1); }) && ({ Value t17037 = ({ const Value t17036[] = {add(get(i_14902, NM(78), SITE(11118)), a2_14921), z_14916}; call(PX_14909, undefined, t17036, uint32_t(2)); }); less(t17037, add(get(K_14901, NM(332), SITE(11119)), Value(5.0)), 0); })));
}
// function 39802
Value w1118(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_15140 = c.fn->held_()[0]; const Value P16_15141 = c.fn->held_()[1]; const Value warm16_15146 = c.fn->held_()[2]; const Value i_15129 = c.fn->held_()[3];  Value K2_15168 = c[0]; Value B13_15169 = c[1]; 
return ({ const Value t17596 = ({ const Value t17595 = get(look7_15140, NM(478), SITE(11516)); truthy(t17595) ? t17595 : G.house_6630; }); ({ const Value t17597[] = {K2_15168, B13_15169, look7_15140, P16_15141, warm16_15146, i_15129, G.WC_1467}; call(t17596, undefined, t17597, uint32_t(7)); }); });
}
// function 39834
Value w1126(const Call& c) { (void)c;   const Value look7_15140 = c.fn->held_()[0]; const Value P16_15141 = c.fn->held_()[1]; const Value r_15142 = c.fn->held_()[2];  Value K2_15189 = c[0]; Value B13_15190 = c[1]; 
return f1150(K2_15189, B13_15190, look7_15140, P16_15141, r_15142);
}
// function 40547
static Sleeper g1205(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15464 = c[0]; 
Value s2_15465 = ({ const Value t18811 = S37_15464; ({ const Value t18812[] = {Value((-1.0)), Value(1.0)}; invoke(t18811, NM(1066), SITE(12173), t18812, uint32_t(2)); }); }); Value f3_15466 = ({ const Value t18813 = S37_15464; ({ const Value t18814[] = {TX(806), null, made(SHAPE(243), {(less(s2_15465, Value(0.0), 1) ? Value((num(element(get(S37_15464, NM(353), SITE(12174)), 0.0)) - 1.0)) : add(element(get(S37_15464, NM(353), SITE(12175)), 1.0), Value(1.0))), get(S37_15464, NM(146), SITE(12176)), TX(1315)})}; invoke(t18813, NM(1068), SITE(12177), t18814, uint32_t(3)); }); }); Value b_15467 = ({ const Value t18815 = S37_15464; ({ const Value t18816[] = {TX(671), get(S37_15464, NM(7), SITE(12178)), get(S37_15464, NM(146), SITE(12179))}; invoke(t18815, NM(688), SITE(12180), t18816, uint32_t(3)); }); });
(void)({ const Value t18817 = s2_15465; set(f3_15466, NM(152), t18817, SITE(12181)); t18817; });
(void)(co_await Each{({ const Value t18818 = f3_15466; ({ const Value t18819[] = {Value(({ Value t18820 = get(S37_15464, NM(7), SITE(12182)); (num(t18820) - (num(s2_15465) * 1.5)); })), get(S37_15464, NM(146), SITE(12183)), made(SHAPE(229), {Value(0.9)})}; invoke(t18818, NM(1065), SITE(12184), t18819, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18821 = S37_15464; ({ const Value t18822[] = {Value(2.0)}; invoke(t18821, NM(1004), SITE(12185), t18822, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18823 = f3_15466; ({ const Value t18824[] = {Value(({ Value t18825 = get(S37_15464, NM(7), SITE(12186)); (num(t18825) - (num(s2_15465) * 0.4)); })), get(S37_15464, NM(146), SITE(12187)), made(SHAPE(229), {Value(0.4)})}; invoke(t18823, NM(1065), SITE(12188), t18824, uint32_t(3)); }); })});
(void)({ const double t18826 = 1.0; set(f3_15466, NM(919), Value(t18826), SITE(12189)); t18826; });
(void)({ const Value t18827 = S37_15464; ({ const Value t18828[] = {TX(1316), Value((-26.0)), f3_15466}; invoke(t18827, NM(1051), SITE(12190), t18828, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18829 = S37_15464; ({ const Value t18830[] = {({ const Value t18831 = S37_15464; ({ const Value t18832[] = {Value(5.0), Value(10.0)}; invoke(t18831, NM(153), SITE(12191), t18832, uint32_t(2)); }); })}; invoke(t18829, NM(1004), SITE(12192), t18830, uint32_t(1)); }); })});
(void)({ const double t18833 = 0.0; set(f3_15466, NM(919), Value(t18833), SITE(12193)); t18833; });
(void)({ const bool t18834 = true; set(b_15467, NM(1073), Value(t18834), SITE(12194)); t18834; });
(void)(co_await Each{({ const Value t18835 = f3_15466; ({ const Value t18836[] = {(less(s2_15465, Value(0.0), 1) ? add(element(get(S37_15464, NM(353), SITE(12195)), 1.0), Value(1.0)) : Value((num(element(get(S37_15464, NM(353), SITE(12196)), 0.0)) - 1.0))), get(S37_15464, NM(146), SITE(12197)), made(SHAPE(229), {Value(3.0)})}; invoke(t18835, NM(1065), SITE(12198), t18836, uint32_t(3)); }); })});
(void)({ const bool t18837 = true; set(f3_15466, NM(1073), Value(t18837), SITE(12199)); t18837; });
co_return undefined;
}
Value w1205(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1205(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41227
static Sleeper g1324(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_15706 = c.fn->held_()[0]; const Value v_15703 = c.fn->held_()[1]; Box* i_15705 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_15702 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20283 = a2_15706; ({ const Value t20284[] = {Value(({ double t20285 = (num(get(v_15703, NM(7), SITE(13211))) - 2.6); (t20285 + (num(i_15705->v) * 1.05)); })), Value((num(get(v_15703, NM(123), SITE(13212))) - 0.1))}; invoke(t20283, NM(1065), SITE(13213), t20284, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20286 = a2_15706; ({ const Value t20287[] = {({ const Value t20288 = S37_15702; ({ const Value t20289[] = {TX(1072), TX(1402), TX(86), TX(85)}; invoke(t20288, NM(1066), SITE(13214), t20289, uint32_t(4)); }); }), ({ const Value t20290 = S37_15702; ({ const Value t20291[] = {Value(6.0), Value(10.0)}; invoke(t20290, NM(153), SITE(13215), t20291, uint32_t(2)); }); }), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t20286, NM(1069), SITE(13216), t20287, uint32_t(3)); }); })});
if ((Jmod(num(i_15705->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t20292 = a2_15706; ({ const Value t20293[] = {({ const Value t20294 = S37_15702; ({ const Value t20295[] = {Value(6.0), Value(10.0)}; invoke(t20294, NM(153), SITE(13217), t20295, uint32_t(2)); }); })}; invoke(t20292, NM(393), SITE(13218), t20293, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t20296[] = {S37_15702, a2_15706, ({ const Value t20297 = S37_15702; ({ const Value t20298[] = {Value(4.0), Value(9.0)}; invoke(t20297, NM(153), SITE(13219), t20298, uint32_t(2)); }); })}; call(G.idle_6655, undefined, t20296, uint32_t(3)); })});
co_return undefined;
}
Value w1324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41478
static Sleeper g1361(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15788 = c[0]; 
Value v_15789 = (co_await Each{({ const Value t20819 = S37_15788; ({ const Value t20820[] = {made(SHAPE(277), {TX(1456)})}; invoke(t20819, NM(1075), SITE(13529), t20820, uint32_t(1)); }); })});
if (!truthy(v_15789)) {
co_return undefined;
}
Value s2_15790 = ({ const Value t20821 = S37_15788; ({ const Value t20822[] = {TX(1104), Value((num(get(v_15789, NM(392), SITE(13530))) - 0.8)), Value((num(get(v_15789, NM(146), SITE(13531))) - 0.1)), made(SHAPE(278), {Value(0.9), Value(0.5)})}; invoke(t20821, NM(688), SITE(13532), t20822, uint32_t(4)); }); }); Value a2_15791 = ({ const Value t20823 = v_15789; ({ const Value t20824[] = {TX(1025)}; invoke(t20823, NM(585), SITE(13533), t20824, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20825 = a2_15791; ({ const Value t20826[] = {Value((num(get(v_15789, NM(392), SITE(13534))) - 0.7)), get(v_15789, NM(123), SITE(13535)), made(SHAPE(240), {Value(true)})}; invoke(t20825, NM(1065), SITE(13536), t20826, uint32_t(3)); }); })});
(void)({ const Value t20827 = S37_15788; ({ const Value t20828[] = {TX(1457), Value((-14.0)), a2_15791}; invoke(t20827, NM(1051), SITE(13537), t20828, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20829 = a2_15791; ({ const Value t20830[] = {TX(1276), Value(2.4)}; invoke(t20829, NM(1069), SITE(13538), t20830, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20831 = a2_15791; ({ const Value t20832[] = {TX(1136), Value(4.0), made(SHAPE(140), {TX(277)})}; invoke(t20831, NM(1069), SITE(13539), t20832, uint32_t(3)); }); })});
Value b_15792 = ({ const Value t20833 = S37_15788; ({ const Value t20834[] = {TX(1336), TX(268)}; invoke(t20833, NM(1067), SITE(13540), t20834, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20835 = b_15792; ({ const Value t20836[] = {add(get(v_15789, NM(392), SITE(13541)), Value(0.5)), get(v_15789, NM(123), SITE(13542))}; invoke(t20835, NM(1065), SITE(13543), t20836, uint32_t(2)); }); })});
(void)({ const Value t20837 = TX(1034); set(b_15792, NM(58), t20837, SITE(13544)); t20837; });
(void)(co_await Each{({ const Value t20838 = S37_15788; ({ const Value t20839[] = {({ const Value t20840 = b_15792; ({ const Value t20841[] = {TX(1458), Value(6.0), made(SHAPE(235), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t20840, NM(1069), SITE(13545), t20841, uint32_t(3)); }); }), ({ const Value t20842 = a2_15791; ({ const Value t20843[] = {TX(1103), Value(6.0)}; invoke(t20842, NM(1069), SITE(13546), t20843, uint32_t(2)); }); })}; invoke(t20838, NM(305), SITE(13547), t20839, uint32_t(2)); }); })});
(void)({ const Value t20844 = S37_15788; ({ const Value t20845[] = {TX(1332), Value((-16.0)), b_15792}; invoke(t20844, NM(1051), SITE(13548), t20845, uint32_t(3)); }); });
(void)({ const double t20846 = 0.9; set(s2_15790, NM(1095), Value(t20846), SITE(13549)); t20846; });
(void)(co_await Each{({ const Value t20847 = S37_15788; ({ const Value t20848[] = {({ const Value t20849 = b_15792; ({ const Value t20850[] = {TX(695), Value(3.0), made(SHAPE(235), {Value((-1.0)), TX(1153)})}; invoke(t20849, NM(1069), SITE(13550), t20850, uint32_t(3)); }); }), ({ const Value t20851 = a2_15791; ({ const Value t20852[] = {TX(371), Value(3.0)}; invoke(t20851, NM(1069), SITE(13551), t20852, uint32_t(2)); }); })}; invoke(t20847, NM(305), SITE(13552), t20848, uint32_t(2)); }); })});
(void)({ const bool t20853 = true; set(s2_15790, NM(1073), Value(t20853), SITE(13553)); t20853; });
(void)(co_await Each{({ const Value t20854 = S37_15788; ({ const Value t20855[] = {({ const Value t20856 = b_15792; ({ const Value t20857[] = {TX(1155), Value(2.0)}; invoke(t20856, NM(1069), SITE(13554), t20857, uint32_t(2)); }); }), ({ const Value t20858 = a2_15791; ({ const Value t20859[] = {TX(1073), Value(2.0)}; invoke(t20858, NM(1069), SITE(13555), t20859, uint32_t(2)); }); })}; invoke(t20854, NM(305), SITE(13556), t20855, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20860 = S37_15788; ({ const Value t20861[] = {({ const Value t20862 = a2_15791; ({ const Value t20863[] = {TX(1459), Value(1.6)}; invoke(t20862, NM(1069), SITE(13557), t20863, uint32_t(2)); }); }), ({ const Value t20864 = b_15792; ({ const Value t20865[] = {TX(1459), Value(1.6)}; invoke(t20864, NM(1069), SITE(13558), t20865, uint32_t(2)); }); })}; invoke(t20860, NM(305), SITE(13559), t20861, uint32_t(2)); }); })});
(void)({ const Value t20866 = S37_15788; ({ const Value t20867[] = {({ const Value t20868 = b_15792; invoke(t20868, NM(481), SITE(13560), nullptr, uint32_t(0)); })}; invoke(t20866, NM(348), SITE(13561), t20867, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20869 = v_15789; ({ const Value t20870[] = {a2_15791}; invoke(t20869, NM(1076), SITE(13562), t20870, uint32_t(1)); }); })});
(void)({ const Value t20871 = v_15789; invoke(t20871, NM(1077), SITE(13563), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20872 = S37_15788; ({ const Value t20873[] = {Value(1.6)}; invoke(t20872, NM(1004), SITE(13564), t20873, uint32_t(1)); }); })});
(void)({ const Value t20874 = v_15789; invoke(t20874, NM(1078), SITE(13565), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1361(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1361(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41756
Value w1393(const Call& c) { (void)c;   const Value a2_15869 = c.fn->held_()[0];   
return Value((!truthy(get(a2_15869, NM(1096), SITE(13994))) && !truthy(get(a2_15869, NM(463), SITE(13995)))));
}
// function 42659
Value w1499(const Call& c) { (void)c;     Value a2_16098 = c[0]; 
return ({ const Value t23379 = TX(378); set(a2_16098, NM(151), t23379, SITE(15315)); t23379; });
}
// toilet 42781
static Sleeper g1505(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16119 = c[0]; Value a2_16120 = c[1]; Value t23459 = c[2]; if (t23459.undef()) t23459 = ({ const Value t23460 = S37_16119; ({ const Value t23461[] = {Value(15.0), Value(40.0)}; invoke(t23460, NM(153), SITE(15383), t23461, uint32_t(2)); }); }); Value secs2_16121 = t23459; 
(void)(co_await Each{({ const Value t23462 = a2_16120; ({ const Value t23463[] = {get(G.WC_1467, NM(1008), SITE(15384)), get(G.Z_1512, NM(372), SITE(15385))}; invoke(t23462, NM(1065), SITE(15386), t23463, uint32_t(2)); }); })});
(void)({ const Value t23464 = S37_16119; ({ const Value t23465[] = {TX(1475), Value((-26.0)), a2_16120}; invoke(t23464, NM(1051), SITE(15387), t23465, uint32_t(3)); }); });
(void)({ const bool t23466 = true; set(a2_16120, NM(1096), Value(t23466), SITE(15388)); t23466; });
(void)({ const Value t23467 = S37_16119; ({ const Value t23468[] = {TX(1512), Value((-28.0)), ({ const Value t23469[] = {S37_16119}; call(G.wc_1503, undefined, t23469, uint32_t(1)); }), Value((num(secs2_16121) * 0.8))}; invoke(t23467, NM(1051), SITE(15389), t23468, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23470 = S37_16119; ({ const Value t23471[] = {secs2_16121}; invoke(t23470, NM(1004), SITE(15390), t23471, uint32_t(1)); }); })});
(void)({ const bool t23472 = false; set(a2_16120, NM(1096), Value(t23472), SITE(15391)); t23472; });
(void)({ const Value t23473 = S37_16119; ({ const Value t23474[] = {TX(1513), Value((-24.0)), a2_16120}; invoke(t23473, NM(1051), SITE(15392), t23474, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23475 = a2_16120; ({ const Value t23476[] = {TX(1027), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t23475, NM(1069), SITE(15393), t23476, uint32_t(3)); }); })});
co_return undefined;
}
Value w1505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// resting 42793
Value f1506(Value P16_16122) { Globals& G = *now_; 
Value R5_16123 = made(SHAPE(295), {TX(42)}); Value HOT3_16124 = listed({TX(35), TX(34), TX(80), TX(97)}); Value EU_16125 = listed({TX(36), TX(43)});
(void)({ const Value t23477[] = {TX(1516), Value(0.0), ({ Obj* t23478 = object(3); copyInto(t23478, R5_16123); t23478->put(NM(1050), TX(1002)); t23478->put(NM(142), Value(5.0)); Value{t23478}; }), ({ const Value t23479[] = {made(SHAPE(296), {listed({TX(1013), TX(1236), TX(1293), TX(1062), TX(1059)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1502, undefined, t23479, uint32_t(1)); })}; call(P16_16122, undefined, t23477, uint32_t(4)); });
(void)({ const Value t23480[] = {TX(1517), Value(0.0), ({ Obj* t23481 = object(3); copyInto(t23481, R5_16123); t23481->put(NM(1050), TX(1002)); t23481->put(NM(142), Value(3.0)); Value{t23481}; }), ({ const Value t23482[] = {made(SHAPE(297), {listed({TX(40), TX(1012), TX(1013), TX(1236)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_1502, undefined, t23482, uint32_t(1)); })}; call(P16_16122, undefined, t23480, uint32_t(4)); });
(void)({ const Value t23483[] = {TX(1518), Value(0.0), ({ Obj* t23484 = object(3); copyInto(t23484, R5_16123); t23484->put(NM(1050), TX(1002)); t23484->put(NM(142), Value(0.0)); Value{t23484}; }), ({ const Value t23485[] = {made(SHAPE(298), {listed({TX(1029), TX(1020)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_1502, undefined, t23485, uint32_t(1)); })}; call(P16_16122, undefined, t23483, uint32_t(4)); });
(void)({ const Value t23486[] = {TX(1519), Value(0.0), ({ Obj* t23487 = object(3); copyInto(t23487, R5_16123); t23487->put(NM(1050), TX(1002)); t23487->put(NM(142), Value(0.0)); Value{t23487}; }), ({ const Value t23488[] = {made(SHAPE(297), {listed({TX(1020), TX(1336)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1502, undefined, t23488, uint32_t(1)); })}; call(P16_16122, undefined, t23486, uint32_t(4)); });
(void)({ const Value t23489[] = {TX(1520), Value(0.0), ({ Obj* t23490 = object(3); copyInto(t23490, R5_16123); t23490->put(NM(1050), TX(1002)); t23490->put(NM(142), Value(12.0)); Value{t23490}; }), ({ const Value t23491[] = {made(SHAPE(299), {listed({TX(1292)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1358), TX(1034)}), listed({TX(1358), TX(966)}), listed({TX(1514), TX(1017), TX(1515)})})})}; call(G.meal_1502, undefined, t23491, uint32_t(1)); })}; call(P16_16122, undefined, t23489, uint32_t(4)); });
(void)({ const Value t23492[] = {TX(1521), Value(0.0), ({ Obj* t23493 = object(3); copyInto(t23493, R5_16123); t23493->put(NM(1050), TX(1002)); t23493->put(NM(142), Value(10.0)); Value{t23493}; }), ({ const Value t23494[] = {made(SHAPE(299), {listed({TX(1059)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1514), TX(1017), TX(1515)}), listed({TX(1358), TX(1034)}), listed({TX(1214), TX(86)})})})}; call(G.meal_1502, undefined, t23494, uint32_t(1)); })}; call(P16_16122, undefined, t23492, uint32_t(4)); });
(void)({ const Value t23495[] = {TX(1522), Value(1.0), ({ Obj* t23496 = object(3); copyInto(t23496, R5_16123); t23496->put(NM(1050), TX(1002)); t23496->put(NM(142), Value(10.0)); Value{t23496}; }), ({ const Value t23497[] = {made(SHAPE(300), {listed({TX(40), TX(1012), TX(1013)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1359), TX(1033)}), listed({TX(1214), TX(1033)}), listed({TX(1214), ({ 0.0; undefined; })})}), Value(function(w1507, "each", 2, {}, 0))})}; call(G.meal_1502, undefined, t23497, uint32_t(1)); })}; call(P16_16122, undefined, t23495, uint32_t(4)); });
(void)({ const Value t23498[] = {TX(1523), Value(0.0), ({ Obj* t23499 = object(3); copyInto(t23499, R5_16123); t23499->put(NM(1050), TX(1002)); t23499->put(NM(142), Value(4.0)); Value{t23499}; }), ({ const Value t23500[] = {made(SHAPE(301), {listed({Value(1.0), Value(2.0)}), Value(function(w1508, "each", 3, {}, 0))})}; call(G.meal_1502, undefined, t23500, uint32_t(1)); })}; call(P16_16122, undefined, t23498, uint32_t(4)); });
(void)({ const Value t23501[] = {TX(1524), Value(0.0), ({ Obj* t23502 = object(4); copyInto(t23502, R5_16123); t23502->put(NM(1050), TX(365)); t23502->put(NM(1053), Value(1.0)); t23502->put(NM(525), Value(true)); Value{t23502}; }), Value(function(w1512, "", 1, {}, 0))}; call(P16_16122, undefined, t23501, uint32_t(4)); });
(void)({ const Value t23503[] = {TX(1525), Value(0.0), ({ Obj* t23504 = object(5); copyInto(t23504, R5_16123); t23504->put(NM(1050), TX(1039)); t23504->put(NM(1053), Value(1.0)); t23504->put(NM(525), Value(true)); t23504->put(NM(1055), Value(function(w1513, "when", 2, {}, 2))); Value{t23504}; }), Value(function(w1514, "", 1, {}, 0))}; call(P16_16122, undefined, t23503, uint32_t(4)); });
(void)({ const Value t23505[] = {TX(1526), Value(0.0), ({ Obj* t23506 = object(4); copyInto(t23506, R5_16123); t23506->put(NM(1050), TX(1039)); t23506->put(NM(4), Value(3.0)); t23506->put(NM(142), Value(9.0)); Value{t23506}; }), Value(function(w1515, "", 1, {}, 0))}; call(P16_16122, undefined, t23505, uint32_t(4)); });
(void)({ const Value t23507[] = {TX(1527), Value(0.0), ({ Obj* t23508 = object(4); copyInto(t23508, R5_16123); t23508->put(NM(1109), get(G.WC_1467, NM(135), SITE(15394))); t23508->put(NM(1050), TX(89)); t23508->put(NM(1053), Value(1.0)); Value{t23508}; }), Value(function(w1517, "", 1, {}, 0))}; call(P16_16122, undefined, t23507, uint32_t(4)); });
(void)({ const Value t23509[] = {TX(1528), Value(0.0), ({ Obj* t23510 = object(5); copyInto(t23510, R5_16123); t23510->put(NM(1109), Value((num(get(G.WC_1467, NM(1008), SITE(15395))) - 2.0))); t23510->put(NM(1050), TX(89)); t23510->put(NM(1053), Value(1.0)); t23510->put(NM(525), Value(true)); Value{t23510}; }), Value(function(w1518, "", 1, {}, 0))}; call(P16_16122, undefined, t23509, uint32_t(4)); });
(void)({ const Value t23511[] = {TX(1529), Value(0.0), ({ Obj* t23512 = object(5); copyInto(t23512, R5_16123); t23512->put(NM(1109), get(G.WC_1467, NM(1008), SITE(15396))); t23512->put(NM(1050), TX(89)); t23512->put(NM(1053), Value(1.0)); t23512->put(NM(525), Value(true)); Value{t23512}; }), Value(function(w1523, "", 1, {}, 0))}; call(P16_16122, undefined, t23511, uint32_t(4)); });
(void)({ const Value t23513[] = {TX(1530), Value(2.0), ({ Obj* t23514 = object(5); copyInto(t23514, R5_16123); t23514->put(NM(1109), get(G.WC_1467, NM(1008), SITE(15397))); t23514->put(NM(1050), TX(89)); t23514->put(NM(1053), Value(1.0)); t23514->put(NM(525), Value(true)); Value{t23514}; }), Value(function(w1524, "", 1, {}, 0))}; call(P16_16122, undefined, t23513, uint32_t(4)); });
(void)({ const Value t23515[] = {TX(1531), Value(0.0), ({ Obj* t23516 = object(5); copyInto(t23516, R5_16123); t23516->put(NM(1109), Value(G.BOARD2_1470)); t23516->put(NM(1050), TX(89)); t23516->put(NM(1053), Value(1.0)); t23516->put(NM(525), Value(true)); Value{t23516}; }), Value(function(w1525, "", 1, {}, 0))}; call(P16_16122, undefined, t23515, uint32_t(4)); });
(void)({ const Value t23517[] = {TX(1532), Value(0.0), ({ Obj* t23518 = object(5); copyInto(t23518, R5_16123); t23518->put(NM(1109), Value(G.SCOPE_1471)); t23518->put(NM(1050), TX(365)); t23518->put(NM(1053), Value(1.0)); t23518->put(NM(1094), listed({TX(82)})); Value{t23518}; }), Value(function(w1531, "", 1, {}, 0))}; call(P16_16122, undefined, t23517, uint32_t(4)); });
(void)({ const Value t23519[] = {TX(1533), Value(0.0), ({ Obj* t23520 = object(3); copyInto(t23520, R5_16123); t23520->put(NM(1050), TX(365)); t23520->put(NM(4), Value(3.0)); Value{t23520}; }), Value(function(w1532, "", 1, {}, 0))}; call(P16_16122, undefined, t23519, uint32_t(4)); });
(void)({ const Value t23521[] = {TX(1534), Value(0.0), ({ Obj* t23522 = object(4); copyInto(t23522, R5_16123); t23522->put(NM(1050), listed({TX(365), TX(1010)})); t23522->put(NM(4), Value(3.4)); t23522->put(NM(142), Value(15.0)); Value{t23522}; }), Value(function(w1534, "", 1, {}, 0))}; call(P16_16122, undefined, t23521, uint32_t(4)); });
(void)({ const Value t23523[] = {TX(1535), Value(0.0), ({ Obj* t23524 = object(4); copyInto(t23524, R5_16123); t23524->put(NM(1050), TX(365)); t23524->put(NM(4), Value(4.4)); t23524->put(NM(142), Value(7.0)); Value{t23524}; }), Value(function(w1535, "", 1, {}, 0))}; call(P16_16122, undefined, t23523, uint32_t(4)); });
(void)({ const Value t23525[] = {TX(1536), Value(0.0), ({ Obj* t23526 = object(4); copyInto(t23526, R5_16123); t23526->put(NM(1050), TX(365)); t23526->put(NM(4), Value(7.0)); t23526->put(NM(142), Value(8.0)); Value{t23526}; }), Value(function(w1541, "", 1, {}, 0))}; call(P16_16122, undefined, t23525, uint32_t(4)); });
(void)({ const Value t23527[] = {TX(1537), Value(0.0), ({ Obj* t23528 = object(4); copyInto(t23528, R5_16123); t23528->put(NM(1050), TX(365)); t23528->put(NM(4), Value(8.0)); t23528->put(NM(142), Value(12.0)); Value{t23528}; }), Value(function(w1544, "", 1, {}, 0))}; call(P16_16122, undefined, t23527, uint32_t(4)); });
(void)({ const Value t23529[] = {TX(1538), Value(0.0), ({ Obj* t23530 = object(3); copyInto(t23530, R5_16123); t23530->put(NM(1050), TX(365)); t23530->put(NM(4), Value(7.0)); Value{t23530}; }), Value(function(w1545, "", 1, {}, 0))}; call(P16_16122, undefined, t23529, uint32_t(4)); });
(void)({ const Value t23531[] = {TX(1539), Value(0.0), ({ Obj* t23532 = object(4); copyInto(t23532, R5_16123); t23532->put(NM(1050), TX(89)); t23532->put(NM(4), Value(3.0)); t23532->put(NM(142), Value(4.0)); Value{t23532}; }), Value(function(w1546, "", 1, {}, 0))}; call(P16_16122, undefined, t23531, uint32_t(4)); });
(void)({ const Value t23533[] = {TX(1540), Value(0.0), ({ Obj* t23534 = object(4); copyInto(t23534, R5_16123); t23534->put(NM(1050), TX(1010)); t23534->put(NM(4), Value(4.0)); t23534->put(NM(142), Value(9.0)); Value{t23534}; }), Value(function(w1548, "", 1, {}, 0))}; call(P16_16122, undefined, t23533, uint32_t(4)); });
(void)({ const Value t23535[] = {TX(1541), Value(1.0), ({ Obj* t23536 = object(4); copyInto(t23536, R5_16123); t23536->put(NM(1050), listed({TX(1010), TX(365)})); t23536->put(NM(4), Value(4.0)); t23536->put(NM(142), Value(7.0)); Value{t23536}; }), Value(function(w1558, "", 1, {}, 0))}; call(P16_16122, undefined, t23535, uint32_t(4)); });
(void)({ const Value t23537[] = {TX(1542), Value(1.0), ({ Obj* t23538 = object(4); t23538->put(NM(1054), TX(1086)); copyInto(t23538, R5_16123); t23538->put(NM(1050), TX(1002)); t23538->put(NM(142), Value(12.0)); Value{t23538}; }), Value(function(w1559, "", 1, {}, 0))}; call(P16_16122, undefined, t23537, uint32_t(4)); });
(void)({ const Value t23539[] = {TX(1543), Value(1.0), ({ Obj* t23540 = object(5); copyInto(t23540, R5_16123); t23540->put(NM(1050), TX(365)); t23540->put(NM(4), Value(3.0)); t23540->put(NM(142), Value(12.0)); t23540->put(NM(230), Value(false)); Value{t23540}; }), Value(function(w1560, "", 1, {}, 0))}; call(P16_16122, undefined, t23539, uint32_t(4)); });
(void)({ const Value t23541[] = {TX(1544), Value(1.0), ({ Obj* t23542 = object(4); copyInto(t23542, R5_16123); t23542->put(NM(1050), TX(365)); t23542->put(NM(4), Value(2.6)); t23542->put(NM(230), Value(false)); Value{t23542}; }), Value(function(w1562, "", 1, {}, 0))}; call(P16_16122, undefined, t23541, uint32_t(4)); });
(void)({ const Value t23543[] = {TX(1545), Value(2.0), ({ Obj* t23544 = object(5); copyInto(t23544, R5_16123); t23544->put(NM(1050), TX(365)); t23544->put(NM(4), Value(3.0)); t23544->put(NM(142), Value(23.0)); t23544->put(NM(1049), HOT3_16124); Value{t23544}; }), Value(function(w1563, "", 1, {}, 0))}; call(P16_16122, undefined, t23543, uint32_t(4)); });
(void)({ const Value t23545[] = {TX(1546), Value(2.0), ({ Obj* t23546 = object(5); copyInto(t23546, R5_16123); t23546->put(NM(1050), listed({TX(89), TX(1010)})); t23546->put(NM(4), Value(3.0)); t23546->put(NM(142), Value(13.0)); t23546->put(NM(230), Value(false)); Value{t23546}; }), Value(function(w1564, "", 1, {}, 0))}; call(P16_16122, undefined, t23545, uint32_t(4)); });
(void)({ const Value t23547[] = {TX(1547), Value(2.0), ({ Obj* t23548 = object(3); copyInto(t23548, R5_16123); t23548->put(NM(1050), TX(1002)); t23548->put(NM(142), Value(3.0)); Value{t23548}; }), Value(function(w1565, "", 1, {}, 0))}; call(P16_16122, undefined, t23547, uint32_t(4)); });
(void)({ const Value t23549[] = {TX(1548), Value(2.0), ({ Obj* t23550 = object(6); t23550->put(NM(1054), TX(1086)); copyInto(t23550, R5_16123); t23550->put(NM(1049), listed({TX(36), TX(43), TX(35), TX(34)})); t23550->put(NM(1050), TX(365)); t23550->put(NM(4), Value(6.0)); t23550->put(NM(142), Value(6.0)); Value{t23550}; }), Value(function(w1566, "", 1, {}, 0))}; call(P16_16122, undefined, t23549, uint32_t(4)); });
(void)({ const Value t23551[] = {TX(1549), Value(2.0), ({ Obj* t23552 = object(5); copyInto(t23552, R5_16123); t23552->put(NM(1050), TX(1002)); t23552->put(NM(142), Value(2.0)); t23552->put(NM(230), Value(false)); t23552->put(NM(1049), ({ Arr* t23553 = array(3); spread(t23553, EU_16125); t23553->push(TX(80)); t23553->push(TX(35)); Value{t23553}; })); Value{t23552}; }), Value(function(w1573, "", 1, {}, 0))}; call(P16_16122, undefined, t23551, uint32_t(4)); });
(void)({ const Value t23554[] = {TX(1550), Value(2.0), ({ Obj* t23555 = object(5); copyInto(t23555, R5_16123); t23555->put(NM(1050), TX(365)); t23555->put(NM(4), Value(6.0)); t23555->put(NM(1049), ({ Arr* t23556 = array(2); spread(t23556, EU_16125); t23556->push(TX(80)); Value{t23556}; })); t23555->put(NM(230), Value(false)); Value{t23555}; }), Value(function(w1576, "", 1, {}, 0))}; call(P16_16122, undefined, t23554, uint32_t(4)); });
(void)({ const Value t23557[] = {TX(1551), Value(0.0), ({ Obj* t23558 = object(3); copyInto(t23558, R5_16123); t23558->put(NM(1050), TX(1010)); t23558->put(NM(4), Value(2.6)); Value{t23558}; }), Value(function(w1581, "", 1, {}, 0))}; call(P16_16122, undefined, t23557, uint32_t(4)); });
return undefined;
}
// function 43204
static Sleeper g1562(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16275 = c[0]; 
Value a2_16276 = ({ const Value t24438 = S37_16275; ({ const Value t24439[] = {({ const Value t24440 = S37_16275; ({ const Value t24441[] = {TX(40), TX(1012), TX(1013)}; invoke(t24440, NM(1066), SITE(15969), t24441, uint32_t(3)); }); }), ({ const Value t24442 = S37_16275; ({ const Value t24443[] = {TX(13), TX(9)}; invoke(t24442, NM(1066), SITE(15970), t24443, uint32_t(2)); }); })}; invoke(t24438, NM(1067), SITE(15971), t24439, uint32_t(2)); }); });
(void)({ const double t24444 = 2.0; set(a2_16276, NM(113), Value(t24444), SITE(15972)); t24444; });
(void)({ const Value t24445 = TX(1576); set(a2_16276, NM(114), t24445, SITE(15973)); t24445; });
(void)({ const Value t24446 = TX(1577); set(a2_16276, NM(101), t24446, SITE(15974)); t24446; });
(void)(co_await Each{({ const Value t24447 = a2_16276; ({ const Value t24448[] = {get(S37_16275, NM(7), SITE(15975)), get(S37_16275, NM(146), SITE(15976)), made(SHAPE(229), {Value(0.7)})}; invoke(t24447, NM(1065), SITE(15977), t24448, uint32_t(3)); }); })});
{ double i_16278 = 0.0;
for (; (i_16278 < 4.0); (i_16278 = (i_16278 + 1.0))) {
{
(void)(co_await Each{({ const Value t24450 = a2_16276; ({ const Value t24451[] = {TX(1309), ({ const Value t24452 = S37_16275; ({ const Value t24453[] = {Value(5.0), Value(10.0)}; invoke(t24452, NM(153), SITE(15978), t24453, uint32_t(2)); }); }), made(SHAPE(231), {Value((truthy(({ const Value t24454 = S37_16275; ({ const Value t24455[] = {Value(0.5)}; invoke(t24454, NM(259), SITE(15979), t24455, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t24450, NM(1069), SITE(15980), t24451, uint32_t(3)); }); })});
if (truthy(({ const Value t24456 = S37_16275; ({ const Value t24457[] = {Value(0.5)}; invoke(t24456, NM(259), SITE(15981), t24457, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t24458 = a2_16276; ({ const Value t24459[] = {TX(1270), Value(4.0), made(SHAPE(140), {TX(1558)})}; invoke(t24458, NM(1069), SITE(15982), t24459, uint32_t(3)); }); })});
}
}
} }
Value b_16277 = ({ const Value t24460 = S37_16275; ({ const Value t24461[] = {TX(1293), TX(13)}; invoke(t24460, NM(1067), SITE(15983), t24461, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24462 = b_16277; ({ const Value t24463[] = {Value((num(get(S37_16275, NM(7), SITE(15984))) - 1.0)), get(S37_16275, NM(146), SITE(15985)), made(SHAPE(240), {Value(true)})}; invoke(t24462, NM(1065), SITE(15986), t24463, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24464 = S37_16275; ({ const Value t24465[] = {({ const Value t24466 = a2_16276; ({ const Value t24467[] = {TX(817), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t24466, NM(1069), SITE(15987), t24467, uint32_t(3)); }); }), ({ const Value t24468 = b_16277; ({ const Value t24469[] = {TX(817), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t24468, NM(1069), SITE(15988), t24469, uint32_t(3)); }); })}; invoke(t24464, NM(305), SITE(15989), t24465, uint32_t(2)); }); })});
(void)({ const Value t24470 = S37_16275; ({ const Value t24471[] = {({ const Value t24472 = b_16277; ({ const Value t24473[] = {Value((-1.0))}; invoke(t24472, NM(585), SITE(15990), t24473, uint32_t(1)); }); })}; invoke(t24470, NM(348), SITE(15991), t24471, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24474 = a2_16276; ({ const Value t24475[] = {Value(0.0), made(SHAPE(229), {Value(0.7)})}; invoke(t24474, NM(585), SITE(15992), t24475, uint32_t(2)); }); })});
co_return undefined;
}
Value w1562(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1562(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeIn 43871
static Sleeper g1632(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16496 = c[0]; Value a2_16497 = c[1]; Value b_16498 = c[2]; 
(void)(co_await Each{({ const Value t25862 = a2_16497; ({ const Value t25863[] = {({ Value t25865 = get(b_16498, NM(7), SITE(16881)); add(t25865, Value((({ Value t25864 = get(b_16498, NM(7), SITE(16882)); less(t25864, get(a2_16497, NM(7), SITE(16883)), 0); }) ? 0.5 : (-0.5)))); }), get(S37_16496, NM(146), SITE(16884))}; invoke(t25862, NM(1065), SITE(16885), t25863, uint32_t(2)); }); })});
(void)({ const double t25867 = (({ Value t25866 = get(b_16498, NM(7), SITE(16886)); less(t25866, get(a2_16497, NM(7), SITE(16887)), 0); }) ? (-1.0) : 1.0); set(a2_16497, NM(152), Value(t25867), SITE(16888)); t25867; });
(void)({ const double t25868 = 1.0; set(a2_16497, NM(677), Value(t25868), SITE(16889)); t25868; });
(void)({ const Value t25869 = TX(1269); set(a2_16497, NM(151), t25869, SITE(16890)); t25869; });
(void)({ const Value t25870[] = {S37_16496, a2_16497, b_16498}; call(G.wheel2_1518, undefined, t25870, uint32_t(3)); });
if (equal(get(get(S37_16496, NM(1074), SITE(16891)), NM(57), SITE(16892)), TX(42))) {
(void)(co_await Each{({ const Value t25871 = a2_16497; ({ const Value t25872[] = {Value(0.0), made(SHAPE(234), {Value(true), Value(0.95)})}; invoke(t25871, NM(585), SITE(16893), t25872, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t25873 = a2_16497; ({ const Value t25874[] = {made(SHAPE(234), {Value(true), Value(0.95)})}; invoke(t25873, NM(481), SITE(16894), t25874, uint32_t(1)); }); })});
}
(void)({ const bool t25875 = true; set(b_16498, NM(1073), Value(t25875), SITE(16895)); t25875; });
co_return undefined;
}
Value w1632(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1632(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// col 47545
Value f1755(Value o_16986, Value css12_16974, Value mixc17_16975, Value L3_16976, double air_16982) { 
return ({ const Value t27982[] = {({ const Value t27983[] = {({ const Value t27984[] = {({ const Value t27985 = L3_16976; ({ const Value t27986[] = {o_16986}; invoke(t27985, NM(302), SITE(18414), t27986, uint32_t(1)); }); }), get(L3_16976, NM(308), SITE(18415)), Value((air_16982 * 0.8))}; call(mixc17_16975, undefined, t27984, uint32_t(3)); }), get(L3_16976, NM(79), SITE(18416)), Value((0.35 * num(get(L3_16976, NM(230), SITE(18417)))))}; call(mixc17_16975, undefined, t27983, uint32_t(3)); })}; call(css12_16974, undefined, t27982, uint32_t(1)); });
}
Value w1755(const Call& c) { (void)c; const Value css12_16974 = c.fn->held_()[0]; const Value mixc17_16975 = c.fn->held_()[1]; const Value L3_16976 = c.fn->held_()[2]; const double air_16982 = num(c.fn->held_()[3]); return Value(f1755(c[0], css12_16974, mixc17_16975, L3_16976, air_16982)); }
// function 51522
Value w1838(const Call& c) { (void)c;   const double k_18195 = num(c.fn->held_()[0]);  Value v_18196 = c[0]; Value j_18197 = c[1]; 
return ((Jmod(num(j_18197), 4.0) < 2.0) ? v_18196 : Value((num(v_18196) * k_18195)));
}
// Yb 55508
double f1899(Value e_18519, Value X_18520, Value q2_18453, double mid5_18479, Value dip2_18478, Value sd_18476) { Globals& G = *now_; 
return ({ double t31163 = ({ double t31160 = ({ double t31159 = (num(e_18519) * 1.35); (t31159 + (0.7 * num(({ const Value t31158[] = {get(q2_18453, NM(148), SITE(20285)), e_18519}; call(G.hash_260, undefined, t31158, uint32_t(2)); })))); }); (t31160 + ((num(X_18520) - mid5_18479) * num(dip2_18478))); }); (t31163 + (0.5 * num(({ const Value t31161[] = {sd_18476, Value(995.0), Value(({ double t31162 = (num(X_18520) / 14.0); (t31162 + (num(e_18519) * 0.3)); }))}; call(G.noise_261, undefined, t31161, uint32_t(3)); })))); });
}
// function 55587
Value w1904(const Call& c) { Globals& G = *now_; (void)c;   const double side7_18487 = num(c.fn->held_()[0]); const double see3_18488 = num(c.fn->held_()[1]); const Value c2_18455 = c.fn->held_()[2]; const Value css12_18456 = c.fn->held_()[3]; const Value mixc17_18457 = c.fn->held_()[4]; const Value col_18470 = c.fn->held_()[5];  Value l_18575 = c[0]; Value o2_18576 = c[1]; 
double lit7_18577 = ({ double t31179 = ((side7_18487 * (truthy(o2_18576) ? 1.0 : (-1.0))) * 0.7); (t31179 + (truthy(o2_18576) ? (-0.55) : 0.45)); }); double al_18578 = ((std::fabs(lit7_18577) * 0.19) * see3_18488);
if (((al_18578 < 0.01) || !truthy(lengthOf(l_18575, SITE(20286))))) {
return undefined;
}
(void)({ const Value t31180 = c2_18455; invoke(t31180, NM(186), SITE(20287), nullptr, uint32_t(0)); });
for (Walk t31181(l_18575); t31181.next();) { Value p_18579 = t31181.now();
{
(void)f1897(p_18579, c2_18455);
(void)({ const Value t31182 = c2_18455; invoke(t31182, NM(191), SITE(20288), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31186 = ({ const Value t31183[] = {((lit7_18577 > 0.0) ? ({ const Value t31184[] = {col_18470, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc17_18457, undefined, t31184, uint32_t(3)); }) : ({ const Value t31185[] = {col_18470, G.BLACK6_1881, Value(0.5)}; call(mixc17_18457, undefined, t31185, uint32_t(3)); })), Value(Jmin(0.5, (al_18578 * 1.5)))}; call(css12_18456, undefined, t31183, uint32_t(2)); }); set(c2_18455, NM(27), t31186, SITE(20289)); t31186; });
(void)({ const Value t31187 = c2_18455; invoke(t31187, NM(188), SITE(20290), nullptr, uint32_t(0)); });
return undefined;
}
// function 55678
Value w1913(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18476 = c.fn->held_()[0]; const Value c2_18455 = c.fn->held_()[1]; const Value m3_18466 = c.fn->held_()[2]; const Value PX_18459 = c.fn->held_()[3]; const Value z_18465 = c.fn->held_()[4]; const Value PY_18460 = c.fn->held_()[5]; const Value world_18461 = c.fn->held_()[6];  Value X_18652 = c[0]; Value t_18653 = c[1]; Value i_18654 = c[2]; 
double v_18655 = ({ double t31249 = (num(t_18653) - 0.8); (t31249 * Jpow(num(({ const Value t31248[] = {sd_18476, Value(1062.0), i_18654}; call(G.hash_260, undefined, t31248, uint32_t(3)); })), 1.6)); }); double r_18656 = (0.14 + (0.26 * num(({ const Value t31250[] = {sd_18476, Value(1063.0), i_18654}; call(G.hash_260, undefined, t31250, uint32_t(3)); })))); const Value t31251 = listOf(f1905(X_18652, Value(v_18655), PX_18459, z_18465, m3_18466, PY_18460, world_18461)); Value x_18657 = element(t31251, 0.0); Value y_18658 = element(t31251, 1.0);
{ double e_18659 = (-2.0);
for (; (e_18659 <= 2.0); (e_18659 = (e_18659 + 1.0))) {
{
(void)({ const Value t31253 = c2_18455; ({ const Value t31254[] = {add(x_18657, Value(((((e_18659 * 0.35) - 0.1) * r_18656) * num(m3_18466)))), y_18658}; invoke(t31253, NM(193), SITE(20306), t31254, uint32_t(2)); }); });
(void)({ const Value t31255 = c2_18455; ({ const Value t31256[] = {add(x_18657, Value((((e_18659 * 0.62) * r_18656) * num(m3_18466)))), Value((num(y_18658) - (((1.1 - ({ double t31257 = (0.16 * e_18659); (t31257 * e_18659); })) * r_18656) * num(m3_18466))))}; invoke(t31255, NM(192), SITE(20307), t31256, uint32_t(2)); }); });
(void)({ const Value t31258 = c2_18455; ({ const Value t31259[] = {add(x_18657, Value(((((e_18659 * 0.35) + 0.1) * r_18656) * num(m3_18466)))), y_18658}; invoke(t31258, NM(192), SITE(20308), t31259, uint32_t(2)); }); });
}
} }
return undefined;
}
// wash4 56131
Value f1944(Value l_18892, Value q2_18893, Value c2_18845, Value K_18843, Value R5_18844, Value PX_18846, Value css12_18849, double shown3_18859, Value parts4_18866) { Globals& G = *now_; 
Value k_18894 = f1942(Value((num(({ Value t31699 = get(q2_18893, NM(134), SITE(20684)); add(t31699, get(q2_18893, NM(135), SITE(20685))); })) / 2.0)), parts4_18866); Value C6_18895 = f1937(({ const Value t31700 = get(k_18894, NM(323), SITE(20686)); ({ const Value t31701[] = {Value(function(w1945, "", 2, {q2_18893}, 2))}; invoke(t31700, NM(16), SITE(20687), t31701, uint32_t(1)); }); }), K_18843);
(void)({ const Value t31702 = c2_18845; invoke(t31702, NM(186), SITE(20688), nullptr, uint32_t(0)); });
for (Walk t31703(l_18892); t31703.next();) { Value e_18898 = t31703.now();
(void)({ const Value t31704[] = {K_18843, R5_18844, get(e_18898, NM(134), SITE(20689)), get(e_18898, NM(135), SITE(20690)), get(e_18898, NM(1020), SITE(20691)), get(e_18898, NM(1021), SITE(20692))}; call(G.piece_1902, undefined, t31704, uint32_t(6)); });
}
if (({ Value t31705 = get(q2_18893, NM(1335), SITE(20693)); !equal(t31705, ({ 0.0; undefined; })); })) {
{
Value x02_18899 = ({ const Value t31706[] = {get(q2_18893, NM(259), SITE(20694)), Value(30.0)}; call(PX_18846, undefined, t31706, uint32_t(2)); }); Value x12_18900 = ({ const Value t31707[] = {get(q2_18893, NM(165), SITE(20695)), Value(30.0)}; call(PX_18846, undefined, t31707, uint32_t(2)); }); Value g_18901 = ({ const Value t31708 = c2_18845; ({ const Value t31709[] = {x02_18899, Value(0.0), x12_18900, Value(0.0)}; invoke(t31708, NM(300), SITE(20696), t31709, uint32_t(4)); }); });
(void)({ const Value t31710 = g_18901; ({ const Value t31711[] = {Value(0.0), ({ const Value t31712[] = {C6_18895, Value(((0.9 * num(get(q2_18893, NM(1335), SITE(20697)))) * shown3_18859))}; call(css12_18849, undefined, t31712, uint32_t(2)); })}; invoke(t31710, NM(45), SITE(20698), t31711, uint32_t(2)); }); });
(void)({ const Value t31713 = g_18901; ({ const Value t31714[] = {Value(1.0), ({ const Value t31715[] = {C6_18895, Value(((0.9 * num(get(q2_18893, NM(1338), SITE(20699)))) * shown3_18859))}; call(css12_18849, undefined, t31715, uint32_t(2)); })}; invoke(t31713, NM(45), SITE(20700), t31714, uint32_t(2)); }); });
(void)({ const Value t31716 = g_18901; set(c2_18845, NM(27), t31716, SITE(20701)); t31716; });
}
} else {
(void)({ const Value t31718 = ({ const Value t31717[] = {C6_18895, Value(shown3_18859)}; call(css12_18849, undefined, t31717, uint32_t(2)); }); set(c2_18845, NM(27), t31718, SITE(20702)); t31718; });
}
(void)({ const Value t31719 = c2_18845; invoke(t31719, NM(188), SITE(20703), nullptr, uint32_t(0)); });
return undefined;
}
// lit7 56619
bool f2037(Value k_19341, Value now4_19338) { 
return (equal(k_19341, now4_19338) || (equal(now4_19338, TX(47)) && !equal(k_19341, TX(44))));
}
// bays2 61563
Value f2283(Box* inTunnel_20052, Box* land2_19953, Box* X02_20070, Box* X12_20071, Box* along3_20153, Box* c2_19935, Box* PX_19971, Box* PY_19972, Value world_19937, Box* frost_20025, Value asphalt_20155, Box* L3_19992, Box* ground5_20028, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965, Box* snowy7_20024, Box* white2_19986) { Globals& G = *now_; 
if (truthy(inTunnel_20052->v)) {
return undefined;
}
for (Walk t38669(({ const Value t38670 = get(land2_19953->v, NM(123), SITE(24705)); ({ const Value t38671[] = {Value((num(X02_20070->v) - 10.0)), add(X12_20071->v, Value(10.0)), Value((-1.0))}; invoke(t38670, NM(1471), SITE(24706), t38671, uint32_t(3)); }); })); t38669.next();) { Value q2_21741 = t38669.now();
{
if (truthy(get(q2_21741, NM(138), SITE(24707)))) {
continue;
}
Value XS_21742 = ({ Value t38672 = get(q2_21741, NM(134), SITE(24708)); f2257(t38672, get(q2_21741, NM(135), SITE(24709)), Value(3.0)); });
(void)({ const Value t38673 = c2_19935->v; invoke(t38673, NM(186), SITE(24710), nullptr, uint32_t(0)); });
(void)({ const Value t38674 = XS_21742; ({ const Value t38675[] = {Value(function(w2286, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), world_19937, Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0)}, 2))}; invoke(t38674, NM(21), SITE(24711), t38675, uint32_t(1)); }); });
{ double i_21749 = (num(lengthOf(XS_21742, SITE(24712))) - 1.0);
for (; (i_21749 >= 0.0); (i_21749 = (i_21749 - 1.0))) {
{
Value X_21750 = element(XS_21742, i_21749); double e_21751 = ({ double t38677 = f2284(X_21750, world_19937); (t38677 + f2285(X_21750, q2_21741)); });
(void)({ const Value t38678 = c2_19935->v; ({ const Value t38679[] = {f2365(X_21750, Value(e_21751), carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(({ const Value t38680 = world_19937; ({ const Value t38681[] = {X_21750}; invoke(t38680, NM(42), SITE(24713), t38681, uint32_t(1)); }); }), Value(e_21751), yh_19968, H0_19965, f3_19956, dz_19948))}; invoke(t38678, NM(192), SITE(24714), t38679, uint32_t(2)); }); });
}
} }
(void)({ const Value t38682 = c2_19935->v; invoke(t38682, NM(191), SITE(24715), nullptr, uint32_t(0)); });
(void)({ Value t38688 = c2_19935->v; ({ const Value t38687 = ({ const Value t38683[] = {f2382((truthy(get(q2_21741, NM(1430), SITE(24717))) ? asphalt_20155 : ({ const Value t38684[] = {({ const Value t38685 = L3_19992->v; ({ const Value t38686[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t38685, NM(302), SITE(24716), t38686, uint32_t(1)); }); }), ground5_20028->v, Value(0.3)}; call(G.mixc2_1916, undefined, t38684, uint32_t(3)); })), Value(0.9), snowy7_20024, white2_19986)}; call(G.css2_1915, undefined, t38683, uint32_t(1)); }); set(t38688, NM(27), t38687, SITE(24718)); t38687; }); });
(void)({ const Value t38689 = c2_19935->v; invoke(t38689, NM(188), SITE(24719), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 58891
Value w2422(const Call& c) { (void)c;   Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22549 = c[0]; 
return ({ const Value t40595 = get(element(RG_19949->v, q2_22549), NM(493), SITE(25873)); !truthy(t40595) ? t40595 : get(element(RG_19949->v, q2_22549), NM(453), SITE(25874)); });
}
// X 62753
Value f2488(Value s2_22940, Value x_22886, double a2_22891, Value b_22892, Value w_22888) { 
return add(x_22886, Value((({ double t41144 = (num(s2_22940) - a2_22891); (t41144 / (num(b_22892) - a2_22891)); }) * num(w_22888))));
}
// function 64506
Value w2533(const Call& c) { (void)c;     Value q2_23145 = c[0]; 
return Value(equal(get(q2_23145, NM(57), SITE(26613)), TX(79)));
}
// function 72850
Value w2711(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24361 = num(c.fn->held_()[0]); const double h4_24363 = num(c.fn->held_()[1]); const double w_24362 = num(c.fn->held_()[2]); const Value C6_24364 = c.fn->held_()[3];  Value K2_24383 = c[0]; Value P17_24384 = c[1]; 
(void)({ const Value t44095[] = {K2_24383, P17_24384, listed({listed({Value(a2_24361), Value(0.0)}), listed({Value(a2_24361), Value(h4_24363)}), listed({Value((a2_24361 + w_24362)), Value(h4_24363)}), listed({Value((a2_24361 + w_24362)), Value(0.0)})}), C6_24364, Value(0.34)}; call(G.wash3_2383, undefined, t44095, uint32_t(5)); });
(void)({ const Value t44096 = P17_24384; ({ const Value t44097[] = {Value((a2_24361 + (w_24362 / 2.0))), Value(2.0), Value((w_24362 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t44096, NM(294), SITE(28119), t44097, uint32_t(5)); }); });
return undefined;
}
// function 72877
Value w2717(const Call& c) { (void)c;     Value __24413 = c[0]; Value e_24414 = c[1]; 
return listed({listed({Value((num(e_24414) * 1.06)), Value(3.2)}), listed({Value((num(e_24414) * 1.06)), Value(4.1)})});
}
// function 74586
Value w2772(const Call& c) { (void)c;   const Value T5_24778 = c.fn->held_()[0];  Value o_24785 = c[0]; 
return ({ const Value t45026 = T5_24778; ({ const Value t45027[] = {o_24785}; invoke(t45026, NM(188), SITE(28693), t45027, uint32_t(1)); }); });
}
// shop 75365
double f2776(Value K_24788, Value P16_24789, Value r_24790, Value mat5_24791, Value id_24792, Value X_24793) { Globals& G = *now_; 
Value k_24794 = ({ const Value t45058[] = {Value(1.0)}; call(r_24790, undefined, t45058, uint32_t(1)); }); Value lit7_24795 = get(get(K_24788, NM(198), SITE(28712)), NM(230), SITE(28713)); Value col_24796 = ({ Value t45060 = G.STRONG_2446; element(t45060, double(i32((num(({ const Value t45059[] = {Value(2.0)}; call(r_24790, undefined, t45059, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_24797 = ({ Value t45062 = G.STRONG_2446; element(t45062, double(i32((num(({ const Value t45061[] = {Value(3.0)}; call(r_24790, undefined, t45061, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word4_24798 = ({ const Value t45063[] = {({ const Value t45065 = ({ const Value t45064[] = {get(K_24788, NM(157), SITE(28714)), X_24793, TX(2074)}; call(G.wordAt_362, undefined, t45064, uint32_t(3)); }); truthy(t45065) ? t45065 : listed({TX(2075)}); }), id_24792}; call(G.pickOf_364, undefined, t45063, uint32_t(2)); }); bool all6_24799 = less(get(P16_24789, NM(270), SITE(28715)), Value(4.0), 1); double W9_24801 = (less(k_24794, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t45066[] = {Value(5.0)}; call(r_24790, undefined, t45066, uint32_t(1)); })))));
if (less(k_24794, Value(0.2), 0)) {
{
(void)({ const Value t45067 = P16_24789; ({ const Value t45068[] = {Value(0.0), Value(0.15), Value(W9_24801), Value(2.5), ({ const Value t45069[] = {col_24796}; call(mat5_24791, undefined, t45069, uint32_t(1)); })}; invoke(t45067, NM(84), SITE(28716), t45068, uint32_t(5)); }); });
if (all6_24799) {
(void)({ const Value t45070 = P16_24789; ({ const Value t45071[] = {({ const Value t45072 = global(NM(181), SITE(28717)); ({ const Value t45073[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w2781, "", 2, {}, 2))}; invoke(t45072, NM(139), SITE(28718), t45073, uint32_t(2)); }); }), ({ const Value t45074 = K_24788; ({ const Value t45075[] = {G.BLACK9_2445, Value(0.14)}; invoke(t45074, NM(268), SITE(28719), t45075, uint32_t(2)); }); }), Value(0.7)}; invoke(t45070, NM(281), SITE(28720), t45071, uint32_t(3)); }); });
}
(void)f2779(0.6, 2.6, 1.05, 1.1, P16_24789, K_24788, r_24790, lit7_24795, all6_24799);
(void)({ const Value t45076 = P16_24789; ({ const Value t45077[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t45078[] = {col2_24797}; call(mat5_24791, undefined, t45078, uint32_t(1)); })}; invoke(t45076, NM(280), SITE(28721), t45077, uint32_t(2)); }); });
(void)f2780(4.2, P16_24789, mat5_24791, col_24796);
(void)({ const Value t45079 = P16_24789; ({ const Value t45080[] = {Value(0.0), Value(2.65), Value(W9_24801), Value(0.75), ({ const Value t45081[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_24791, undefined, t45081, uint32_t(1)); })}; invoke(t45079, NM(84), SITE(28722), t45080, uint32_t(5)); }); });
(void)({ const Value t45082 = P16_24789; ({ const Value t45083[] = {word4_24798, Value((W9_24801 / 2.0)), Value(2.82), ({ const Value t45084[] = {word4_24798, Value((W9_24801 * 0.9)), Value(0.56)}; call(G.fitOf_371, undefined, t45084, uint32_t(3)); }), ({ const Value t45085 = K_24788; ({ const Value t45086[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t45085, NM(268), SITE(28723), t45086, uint32_t(2)); }); })}; invoke(t45082, NM(39), SITE(28724), t45083, uint32_t(5)); }); });
}
} else {
if (less(k_24794, Value(0.62), 0)) {
{
double H6_24816 = 3.1; double top3_24817 = (4.5 + (0.5 * num(({ const Value t45087[] = {Value(6.0)}; call(r_24790, undefined, t45087, uint32_t(1)); })))); Value step4_24818 = ({ const Value t45088[] = {Value(7.0)}; call(r_24790, undefined, t45088, uint32_t(1)); });
(void)({ const Value t45089 = P16_24789; ({ const Value t45090[] = {Value(0.0), Value(0.0), Value(W9_24801), Value(H6_24816), ({ const Value t45091[] = {col_24796}; call(mat5_24791, undefined, t45091, uint32_t(1)); })}; invoke(t45089, NM(84), SITE(28725), t45090, uint32_t(5)); }); });
(void)({ const Value t45092 = P16_24789; ({ const Value t45093[] = {(less(step4_24818, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H6_24816)}), listed({Value(0.0), Value((top3_24817 - 0.5))}), listed({Value((W9_24801 * 0.25)), Value((top3_24817 - 0.5))}), listed({Value((W9_24801 * 0.25)), Value(top3_24817)}), listed({Value((W9_24801 * 0.75)), Value(top3_24817)}), listed({Value((W9_24801 * 0.75)), Value((top3_24817 - 0.5))}), listed({Value(W9_24801), Value((top3_24817 - 0.5))}), listed({Value(W9_24801), Value(H6_24816)})}) : (less(step4_24818, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H6_24816)}), listed({Value(0.0), Value((top3_24817 - 0.3))}), listed({Value(W9_24801), Value((top3_24817 - 0.3))}), listed({Value(W9_24801), Value(H6_24816)})}) : listed({listed({Value(0.0), Value(H6_24816)}), listed({Value(0.0), Value((top3_24817 - 0.6))}), listed({Value((W9_24801 / 2.0)), Value((top3_24817 + 0.3))}), listed({Value(W9_24801), Value((top3_24817 - 0.6))}), listed({Value(W9_24801), Value(H6_24816)})}))), ({ const Value t45094[] = {col_24796}; call(mat5_24791, undefined, t45094, uint32_t(1)); })}; invoke(t45092, NM(280), SITE(28726), t45093, uint32_t(2)); }); });
(void)({ const Value t45095 = P16_24789; ({ const Value t45096[] = {Value(0.0), Value(0.0), Value(W9_24801), Value(0.6), ({ const Value t45097[] = {col2_24797}; call(mat5_24791, undefined, t45097, uint32_t(1)); }), Value(false)}; invoke(t45095, NM(84), SITE(28727), t45096, uint32_t(6)); }); });
(void)f2779(0.7, (W9_24801 * 0.42), MISSING, MISSING, P16_24789, K_24788, r_24790, lit7_24795, all6_24799);
(void)f2780((W9_24801 * 0.62), P16_24789, mat5_24791, col_24796);
(void)({ const Value t45098 = P16_24789; ({ const Value t45099[] = {Value((W9_24801 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t45100[] = {K_24788, ({ const Value t45101[] = {Value(11.0)}; call(r_24790, undefined, t45101, uint32_t(1)); })}; call(G.pane2_2183, undefined, t45100, uint32_t(2)); })}; invoke(t45098, NM(84), SITE(28728), t45099, uint32_t(5)); }); });
(void)f2778((H6_24816 + 0.35), 0.8, col_24796, P16_24789, word4_24798, W9_24801, K_24788, lit7_24795);
if (less(({ const Value t45102[] = {Value(8.0)}; call(r_24790, undefined, t45102, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t45103 = P16_24789; ({ const Value t45104[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W9_24801), Value(3.0)}), listed({Value((W9_24801 + 0.3)), Value(2.55)})}), ({ const Value t45105[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_24791, undefined, t45105, uint32_t(1)); })}; invoke(t45103, NM(280), SITE(28729), t45104, uint32_t(2)); }); });
(void)({ const Value t45106 = P16_24789; ({ const Value t45107[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W9_24801 * 0.5)), Value(0.0)}), listed({Value((W9_24801 * 0.5)), Value(2.6)})}), listed({listed({Value(W9_24801), Value(0.0)}), listed({Value(W9_24801), Value(2.6)})})}), ({ const Value t45108[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_24791, undefined, t45108, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P16_24789, NM(270), SITE(28730))))))}; invoke(t45106, NM(281), SITE(28731), t45107, uint32_t(3)); }); });
}
}
if (less(lit7_24795, Value(0.25), 1)) {
(void)({ const Value t45109[] = {K_24788, ({ const Value t45110 = P16_24789; ({ const Value t45111[] = {Value((W9_24801 * 0.35))}; invoke(t45110, NM(122), SITE(28732), t45111, uint32_t(1)); }); }), ({ const Value t45112 = P16_24789; ({ const Value t45113[] = {Value(2.3)}; invoke(t45112, NM(276), SITE(28733), t45113, uint32_t(1)); }); }), Value((3.0 * num(get(P16_24789, NM(270), SITE(28734))))), G.WARM12_2444, Value((0.3 * num(lit7_24795)))}; call(G.glow2_2185, undefined, t45109, uint32_t(6)); });
}
}
} else {
if (less(k_24794, Value(0.8), 0)) {
{
(void)({ const Value t45114[] = {K_24788, P16_24789, mat5_24791, Value(((num(id_24792) * 7.0) + 3.0)), made(SHAPE(463), {Value(W9_24801), Value(2.8), col_24796, ({ const Value t45115[] = {K_24788}; call(G.lampOn2_2473, undefined, t45115, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_6805, undefined, t45114, uint32_t(5)); });
if (less(({ const Value t45116[] = {Value(8.0)}; call(r_24790, undefined, t45116, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t45117 = P16_24789; ({ const Value t45118[] = {Value((W9_24801 * 0.2)), Value(3.1), Value((W9_24801 * 0.6)), Value(0.7), ({ const Value t45119[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_24791, undefined, t45119, uint32_t(1)); })}; invoke(t45117, NM(84), SITE(28735), t45118, uint32_t(5)); }); });
(void)({ const Value t45120 = P16_24789; ({ const Value t45121[] = {word4_24798, Value((W9_24801 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W9_24801 * 0.56) / num(lengthOf(word4_24798, SITE(28736)))) * 1.7))), ({ const Value t45122 = K_24788; ({ const Value t45123[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t45122, NM(268), SITE(28737), t45123, uint32_t(2)); }); })}; invoke(t45120, NM(39), SITE(28738), t45121, uint32_t(5)); }); });
}
}
}
} else {
{
double H6_24819 = 6.2; Value wall5_24820 = ({ const Value t45124[] = {col_24796}; call(mat5_24791, undefined, t45124, uint32_t(1)); });
(void)({ const Value t45125 = P16_24789; ({ const Value t45126[] = {Value(0.0), Value(0.0), Value(W9_24801), Value(H6_24819), wall5_24820}; invoke(t45125, NM(84), SITE(28739), t45126, uint32_t(5)); }); });
(void)({ const Value t45127 = P16_24789; ({ const Value t45128[] = {Value((-0.3)), Value(3.0), Value((W9_24801 + 0.6)), Value(0.3), ({ const Value t45129[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_24791, undefined, t45129, uint32_t(1)); })}; invoke(t45127, NM(84), SITE(28740), t45128, uint32_t(5)); }); });
(void)({ const Value t45130 = P16_24789; ({ const Value t45131[] = {Value((-0.2)), Value(H6_24819), Value((W9_24801 + 0.4)), Value(0.4), ({ const Value t45132[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_24791, undefined, t45132, uint32_t(1)); })}; invoke(t45130, NM(84), SITE(28741), t45131, uint32_t(5)); }); });
{ double e_24821 = 0.0;
for (; (e_24821 < 3.0); (e_24821 = (e_24821 + 1.0))) {
(void)({ const Value t45134 = P16_24789; ({ const Value t45135[] = {Value((W9_24801 * (0.12 + (0.29 * e_24821)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t45136[] = {K_24788, ({ const Value t45137[] = {Value((12.0 + e_24821))}; call(r_24790, undefined, t45137, uint32_t(1)); })}; call(G.pane2_2183, undefined, t45136, uint32_t(2)); })}; invoke(t45134, NM(84), SITE(28742), t45135, uint32_t(5)); }); });
} }
if (all6_24799) {
{
(void)({ const Value t45138 = P16_24789; ({ const Value t45139[] = {({ Arr* t45140 = array(2); t45140->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W9_24801 + 0.2)), Value(4.2)})})); spread(t45140, ({ const Value t45141 = global(NM(181), SITE(28743)); ({ const Value t45142[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w2782, "", 2, {Value(W9_24801)}, 2))}; invoke(t45141, NM(139), SITE(28744), t45142, uint32_t(2)); }); })); Value{t45140}; }), ({ const Value t45143[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_24791, undefined, t45143, uint32_t(1)); }), Value(1.0)}; invoke(t45138, NM(281), SITE(28745), t45139, uint32_t(3)); }); });
(void)({ const Value t45144 = P16_24789; ({ const Value t45145[] = {listed({listed({listed({Value((W9_24801 * 0.2)), Value((H6_24819 + 0.4))}), listed({Value((W9_24801 * 0.2)), Value((H6_24819 + 1.6))})}), listed({listed({Value((W9_24801 * 0.7)), Value((H6_24819 + 0.4))}), listed({Value((W9_24801 * 0.7)), Value((H6_24819 + 1.3))})})}), get(K_24788, NM(274), SITE(28746)), Value(0.8)}; invoke(t45144, NM(281), SITE(28747), t45145, uint32_t(3)); }); });
}
}
(void)f2779(0.6, (W9_24801 * 0.5), MISSING, MISSING, P16_24789, K_24788, r_24790, lit7_24795, all6_24799);
(void)f2780((W9_24801 * 0.7), P16_24789, mat5_24791, col_24796);
(void)f2778(2.5, 0.5, col_24796, P16_24789, word4_24798, W9_24801, K_24788, lit7_24795);
(void)f2752(K_24788, ({ Obj* t45146 = object(5); copyInto(t45146, P16_24789); t45146->put(NM(122), Value(function(w2783, "X", 1, {P16_24789}, 2))); t45146->put(NM(276), Value(function(w2784, "Y", 1, {P16_24789, Value(H6_24819)}, 2))); t45146->put(NM(84), get(P16_24789, NM(84), SITE(28748))); t45146->put(NM(280), get(P16_24789, NM(280), SITE(28749))); Value{t45146}; }), mat5_24791, (W9_24801 * 0.8), 0.0);
}
}
}
}
return W9_24801;
}
// function 76446
Value w2840(const Call& c) { (void)c;   const Value w_25265 = c.fn->held_()[0];  Value __25293 = c[0]; Value e_25294 = c[1]; 
return listed({listed({Value(((num(w_25265) * num(e_25294)) / 15.0)), Value(3.4)}), listed({Value(((num(w_25265) * num(e_25294)) / 15.0)), Value(4.5)})});
}
// function 76968
Value w2860(const Call& c) { (void)c;   const Value c2_25350 = c.fn->held_()[0];   
return ({ const Value t46309 = c2_25350; invoke(t46309, NM(188), SITE(29490), nullptr, uint32_t(0)); });
}
// dress2 78821
Value f2916(Value K_25855, Value o_25856, Value z_25857, Value H6_25858) { Globals& G = *now_; 
if (!truthy(({ const Value t47222 = G.DRESSED_2597; ({ const Value t47223[] = {get(o_25856, NM(87), SITE(30038))}; invoke(t47222, NM(58), SITE(30039), t47223, uint32_t(1)); }); }))) {
return undefined;
}
Value x_25859 = ({ const Value t47224 = K_25855; ({ const Value t47225[] = {get(o_25856, NM(78), SITE(30040)), z_25857}; invoke(t47224, NM(328), SITE(30041), t47225, uint32_t(2)); }); }); double m3_25860 = ({ Value t47226 = get(K_25855, NM(208), SITE(30042)); (num(t47226) / num(add(z_25857, get(K_25855, NM(319), SITE(30043))))); }); Value y_25861 = ({ const Value t47227 = K_25855; ({ const Value t47228[] = {({ const Value t47229[] = {get(o_25856, NM(78), SITE(30044))}; call(H6_25858, undefined, t47229, uint32_t(1)); }), z_25857}; invoke(t47227, NM(329), SITE(30045), t47228, uint32_t(2)); }); }); const Value t47230 = K_25855; needObject(t47230); Value c2_25862 = get(t47230, NM(167), SITE(30046)); Value L3_25863 = get(t47230, NM(198), SITE(30047)); Value time_25864 = get(t47230, NM(161), SITE(30048));
if (((less(x_25859, Value((num(get(get(K_25855, NM(84), SITE(30049)), NM(7), SITE(30050))) - (9.0 * m3_25860))), 0) || less(x_25859, add(get(K_25855, NM(332), SITE(30051)), Value((9.0 * m3_25860))), 1)) || (m3_25860 < 4.0))) {
return undefined;
}
double id_25865 = std::fabs(num(({ const Value t47231 = get(o_25856, NM(50), SITE(30052)); !t47231.none() ? t47231 : Value(Jround(num(get(o_25856, NM(78), SITE(30053))))); })));
(void)({ const Value t47232 = c2_25862; invoke(t47232, NM(35), SITE(30054), nullptr, uint32_t(0)); });
(void)({ const Value t47233 = c2_25862; ({ const Value t47234[] = {x_25859, y_25861}; invoke(t47233, NM(207), SITE(30055), t47234, uint32_t(2)); }); });
(void)({ const Value t47235 = c2_25862; ({ const Value t47236[] = {Value((-std::atan((({ Value t47239 = ({ const Value t47237[] = {add(get(o_25856, NM(78), SITE(30056)), Value(1.0))}; call(H6_25858, undefined, t47237, uint32_t(1)); }); (num(t47239) - num(({ const Value t47238[] = {Value((num(get(o_25856, NM(78), SITE(30057))) - 1.0))}; call(H6_25858, undefined, t47238, uint32_t(1)); }))); }) / 2.0))))}; invoke(t47235, NM(654), SITE(30058), t47236, uint32_t(1)); }); });
Value ink2_25867 = ({ const Value t47240 = K_25855; ({ const Value t47241[] = {get(K_25855, NM(49), SITE(30059)), Value(0.85)}; invoke(t47240, NM(268), SITE(30060), t47241, uint32_t(2)); }); }); Value P16_25868 = ({ const Value t47242[] = {K_25855, Value(0.0), Value(0.0), Value(m3_25860), ink2_25867, get(o_25856, NM(152), SITE(30061))}; call(G.pen5_2532, undefined, t47242, uint32_t(6)); }); Value on13_25870 = (truthy(get(o_25856, NM(710), SITE(30063))) ? Value(0.0) : get(L3_25863, NM(230), SITE(30062))); Value n12_25871 = ({ Value t47244 = G.NEON3_2527; element(t47244, ({ Value t47243 = G.COLS3_2528; element(t47243, double(i32((num(f2917(1.0, id_25865)) * 7.0)) | i32(0.0))); })); }); Value n22_25872 = ({ Value t47246 = G.NEON3_2527; element(t47246, ({ Value t47245 = G.COLS3_2528; element(t47245, double(i32((num(f2917(2.0, id_25865)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t47247 = 0.9; set(c2_25862, NM(189), Value(t47247), SITE(30064)); t47247; });

if ((equal(get(o_25856, NM(87), SITE(30065)), TX(2091)) || equal(get(o_25856, NM(87), SITE(30066)), TX(2092)))) {
{
Value A3_25880 = (equal(get(o_25856, NM(87), SITE(30067)), TX(2092)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2917(3.0, id_25865), Value(0.8), 0) && less(on13_25870, Value(0.15), 1))) {
{
(void)({ double t47249 = (({ Value t47248 = element(A3_25880, 1.0); (num(t47248) - num(element(A3_25880, 0.0))); }) * 0.7); f2919(t47249, n22_25872, (0.7 * num(on13_25870)), c2_25862, K_25855, m3_25860); });
(void)({ const Value t47250[] = {K_25855, P16_25868, listed({listed({listed({element(A3_25880, 0.0), element(A3_25880, 2.0)}), listed({element(A3_25880, 1.0), element(A3_25880, 2.0)})})}), n12_25871, Value(1.2), on13_25870}; call(G.tube4_2534, undefined, t47250, uint32_t(6)); });
(void)({ const Value t47251[] = {K_25855, P16_25868, listed({listed({listed({element(A3_25880, 0.0), element(A3_25880, 3.0)}), listed({element(A3_25880, 1.0), element(A3_25880, 3.0)})})}), n22_25872, Value(1.2), on13_25870}; call(G.tube4_2534, undefined, t47251, uint32_t(6)); });
}
}
if (less(on13_25870, Value(0.15), 1)) {
{ double e_25881 = 0.0;
for (; (e_25881 < 7.0); (e_25881 = (e_25881 + 1.0))) {
{
(void)({ const Value t47258 = ({ const Value t47253 = K_25855; ({ const Value t47254[] = {({ Value t47257 = G.NEON3_2527; element(t47257, ({ Value t47256 = G.COLS3_2528; element(t47256, Jmod(({ double t47255 = e_25881; (t47255 + std::floor((num(time_25864) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_25870)))}; invoke(t47253, NM(268), SITE(30068), t47254, uint32_t(2)); }); }); set(c2_25862, NM(27), t47258, SITE(30069)); t47258; });
(void)({ const Value t47259 = c2_25862; ({ const Value t47260[] = {Value((num(({ const Value t47261 = P16_25868; ({ const Value t47262[] = {({ const Value t47263[] = {element(A3_25880, 0.0), element(A3_25880, 1.0), Value((e_25881 / 6.0))}; call(G.mix3_257, undefined, t47263, uint32_t(3)); })}; invoke(t47261, NM(122), SITE(30070), t47262, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t47264 = P16_25868; ({ const Value t47265[] = {add(element(A3_25880, 2.0), Value(0.1))}; invoke(t47264, NM(276), SITE(30071), t47265, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t47259, NM(46), SITE(30072), t47260, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_25856, NM(87), SITE(30073)), TX(2091))) {
{
(void)({ const Value t47266 = P16_25868; ({ const Value t47267[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t47268 = K_25855; ({ const Value t47269[] = {({ const Value t47270 = K_25855; ({ const Value t47271[] = {({ const Value t47272 = L3_25863; ({ const Value t47273[] = {n12_25871}; invoke(t47272, NM(302), SITE(30074), t47273, uint32_t(1)); }); }), G.BLACK11_2524, Value(0.25)}; invoke(t47270, NM(269), SITE(30075), t47271, uint32_t(3)); }); }), Value(0.9)}; invoke(t47268, NM(268), SITE(30076), t47269, uint32_t(2)); }); })}; invoke(t47266, NM(518), SITE(30077), t47267, uint32_t(3)); }); });
if (less(f2917(4.0, id_25865), Value(0.45), 0)) {
{
for (Walk t47274(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t47274.next();) { const Value t47275 = listOf(t47274.now()); Value a2_25882 = element(t47275, 0.0); Value w_25883 = element(t47275, 1.0); Value h4_25884 = element(t47275, 2.0); Value q2_25885 = element(t47275, 3.0);
(void)({ const Value t47276 = P16_25868; ({ const Value t47277[] = {a2_25882, Value(2.34), w_25883, h4_25884, f2918(q2_25885, MISSING, K_25855)}; invoke(t47276, NM(84), SITE(30078), t47277, uint32_t(5)); }); });
}
(void)({ const Value t47278 = P16_25868; ({ const Value t47279[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t47278, NM(281), SITE(30079), t47279, uint32_t(1)); }); });
}
} else {
if ((less(f2917(5.0, id_25865), Value(0.16), 0) && !truthy(get(o_25856, NM(710), SITE(30080))))) {
for (Walk t47280(listed({Value((-1.6)), Value((-0.7))})); t47280.next();) { Value a2_25886 = t47280.now();
{
(void)({ const Value t47281 = P16_25868; ({ const Value t47282[] = {listed({listed({Value((num(a2_25886) - 0.2)), Value(2.34)}), listed({Value((num(a2_25886) - 0.16)), Value(2.8)}), listed({add(a2_25886, Value(0.16)), Value(2.8)}), listed({add(a2_25886, Value(0.2)), Value(2.34)})}), f2918((less(a2_25886, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_25855)}; invoke(t47281, NM(280), SITE(30081), t47282, uint32_t(2)); }); });
(void)({ const Value t47283 = P16_25868; ({ const Value t47284[] = {a2_25886, Value(2.95), Value(0.12), f2918(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25855)}; invoke(t47283, NM(267), SITE(30082), t47284, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_25856, NM(87), SITE(30083)), TX(2093))) {
{
(void)({ const Value t47285 = P16_25868; ({ const Value t47286[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2918(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_25855), Value(Jmax(1.2, (0.1 * m3_25860)))}; invoke(t47285, NM(281), SITE(30084), t47286, uint32_t(3)); }); });
(void)({ const Value t47287 = P16_25868; ({ const Value t47288[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2918(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_25855)}; invoke(t47287, NM(84), SITE(30085), t47288, uint32_t(5)); }); });
if ((less(f2917(1.0, id_25865), Value(0.4), 0) && !truthy(get(o_25856, NM(724), SITE(30086))))) {
{
(void)({ const Value t47289 = P16_25868; ({ const Value t47290[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2918(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_25855), Value(Jmax(2.0, (0.2 * m3_25860)))}; invoke(t47289, NM(281), SITE(30087), t47290, uint32_t(3)); }); });
(void)({ const Value t47291 = P16_25868; ({ const Value t47292[] = {Value((-2.82)), Value(2.02), Value(0.12), f2918(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25855)}; invoke(t47291, NM(267), SITE(30088), t47292, uint32_t(4)); }); });
(void)({ const Value t47293 = P16_25868; ({ const Value t47294[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2918(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25855), Value(Jmax(1.2, (0.09 * m3_25860)))}; invoke(t47293, NM(281), SITE(30089), t47294, uint32_t(3)); }); });
}
}
if (less(f2917(2.0, id_25865), Value(0.45), 0)) {
{ double e_25887 = 0.0;
for (; (e_25887 < 3.0); (e_25887 = (e_25887 + 1.0))) {
(void)({ const Value t47296 = P16_25868; ({ const Value t47297[] = {Value(((-2.3) + (e_25887 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t47298[] = {Value(id_25865), Value(e_25887)}; call(G.hash_260, undefined, t47298, uint32_t(2)); }))))), f2918(({ Value t47299 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t47299, e_25887); }), MISSING, K_25855)}; invoke(t47296, NM(84), SITE(30090), t47297, uint32_t(5)); }); });
} }
}
if (less(on13_25870, Value(0.15), 1)) {
{
(void)({ const Value t47300[] = {K_25855, P16_25868, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n12_25871, Value(1.2), on13_25870}; call(G.tube4_2534, undefined, t47300, uint32_t(6)); });
(void)({ const Value t47303 = ({ const Value t47301 = K_25855; ({ const Value t47302[] = {G.WARM14_2523, Value((0.2 * num(on13_25870)))}; invoke(t47301, NM(268), SITE(30091), t47302, uint32_t(2)); }); }); set(c2_25862, NM(27), t47303, SITE(30092)); t47303; });
(void)({ const Value t47304 = c2_25862; ({ const Value t47305[] = {Value(({ Value t47310 = ({ const Value t47306 = P16_25868; ({ const Value t47307[] = {Value((-2.5))}; invoke(t47306, NM(122), SITE(30093), t47307, uint32_t(1)); }); }); Jmin(num(t47310), num(({ const Value t47308 = P16_25868; ({ const Value t47309[] = {Value((-0.6))}; invoke(t47308, NM(122), SITE(30094), t47309, uint32_t(1)); }); }))); })), ({ const Value t47311 = P16_25868; ({ const Value t47312[] = {Value(2.05)}; invoke(t47311, NM(276), SITE(30095), t47312, uint32_t(1)); }); }), Value((1.9 * m3_25860)), Value(m3_25860)}; invoke(t47304, NM(46), SITE(30096), t47305, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_25856, NM(87), SITE(30097)), TX(2094))) {
{
(void)({ const Value t47313 = P16_25868; ({ const Value t47314[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2918(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_25855)}; invoke(t47313, NM(518), SITE(30098), t47314, uint32_t(3)); }); });
(void)({ const Value t47315 = P16_25868; ({ const Value t47316[] = {({ const Value t47317 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t47318[] = {Value(function(w2920, "", 1, {}, 2))}; invoke(t47317, NM(16), SITE(30099), t47318, uint32_t(1)); }); }), f2918(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_25855), Value(1.0)}; invoke(t47315, NM(281), SITE(30100), t47316, uint32_t(3)); }); });
if (less(on13_25870, Value(0.15), 1)) {
{
(void)({ const Value t47319[] = {K_25855, P16_25868, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n12_25871, Value(1.2), on13_25870}; call(G.tube4_2534, undefined, t47319, uint32_t(6)); });
(void)f2919(2.6, n22_25872, (0.6 * num(on13_25870)), c2_25862, K_25855, m3_25860);
}
}
}
} else {
if (equal(get(o_25856, NM(87), SITE(30101)), TX(2095))) {
{
Value q1_25889 = ({ Value t47320 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t47320, double(i32((num(f2917(1.0, id_25865)) * 4.0)) | i32(0.0))); });
(void)({ const Value t47321 = P16_25868; ({ const Value t47322[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2918(q1_25889, 0.15, K_25855), Value(Jmax(1.2, (0.13 * m3_25860)))}; invoke(t47321, NM(281), SITE(30102), t47322, uint32_t(3)); }); });
{ double e_25890 = 0.0;
for (; (e_25890 < 5.0); (e_25890 = (e_25890 + 1.0))) {
{
double a2_25891 = ((-3.6) + (e_25890 * 1.2));
(void)({ const Value t47324 = P16_25868; ({ const Value t47325[] = {listed({listed({Value((a2_25891 - 0.34)), Value(1.78)}), listed({Value(a2_25891), Value(2.16)}), listed({Value((a2_25891 + 0.34)), Value(1.78)}), listed({Value(a2_25891), Value(1.4)})}), f2918(({ Value t47326 = G.FRUIT3_2590; element(t47326, Jmod((id_25865 + e_25890), 5.0)); }), 0.15, K_25855), Value(false)}; invoke(t47324, NM(280), SITE(30103), t47325, uint32_t(3)); }); });
if ((m3_25860 > 8.0)) {
(void)({ const Value t47327 = P16_25868; ({ const Value t47328[] = {Value(a2_25891), Value(1.78), Value(0.1), f2918(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_25855), Value(false)}; invoke(t47327, NM(267), SITE(30104), t47328, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t47329 = P16_25868; ({ const Value t47330[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2918(q1_25889, 0.15, K_25855)}; invoke(t47329, NM(84), SITE(30105), t47330, uint32_t(5)); }); });
if (less(on13_25870, Value(0.15), 1)) {
{ double e_25892 = 0.0;
for (; (e_25892 < 5.0); (e_25892 = (e_25892 + 1.0))) {
{
(void)({ const Value t47335 = ({ const Value t47332 = K_25855; ({ const Value t47333[] = {({ Value t47334 = listed({get(G.NEON3_2527, NM(1045), SITE(30106)), get(G.NEON3_2527, NM(24), SITE(30107)), get(G.NEON3_2527, NM(72), SITE(30108))}); element(t47334, Jmod(e_25892, 3.0)); }), on13_25870}; invoke(t47332, NM(268), SITE(30109), t47333, uint32_t(2)); }); }); set(c2_25862, NM(27), t47335, SITE(30110)); t47335; });
(void)({ const Value t47336 = c2_25862; ({ const Value t47337[] = {Value((num(({ const Value t47338 = P16_25868; ({ const Value t47339[] = {Value((2.4 + (e_25892 * 0.26)))}; invoke(t47338, NM(122), SITE(30111), t47339, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t47340 = P16_25868; ({ const Value t47341[] = {Value(3.02)}; invoke(t47340, NM(276), SITE(30112), t47341, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t47336, NM(46), SITE(30113), t47337, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_25856, NM(724), SITE(30114))) && !truthy(get(o_25856, NM(710), SITE(30115))))) {
{
Value k_25893 = f2917(6.0, id_25865); Value l_25894 = (truthy(get(o_25856, NM(1599), SITE(30116))) ? null : ({ const Value t47342[] = {Value(id_25865)}; call(G.loadOf_871, undefined, t47342, uint32_t(1)); }));
if (equal(l_25894, TX(282))) {
{
(void)({ const Value t47343 = P16_25868; ({ const Value t47344[] = {Value((-0.44)), Value(1.46), Value(0.13), f2918(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_25855), Value(true)}; invoke(t47343, NM(267), SITE(30117), t47344, uint32_t(5)); }); });
(void)({ const Value t47345 = P16_25868; ({ const Value t47346[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2918((less(f2917(7.0, id_25865), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_25855)}; invoke(t47345, NM(280), SITE(30118), t47346, uint32_t(2)); }); });
(void)({ const Value t47347 = P16_25868; ({ const Value t47348[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2918(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_25855)}; invoke(t47347, NM(280), SITE(30119), t47348, uint32_t(2)); }); });
(void)({ const Value t47349 = P16_25868; ({ const Value t47350[] = {Value(0.34), Value(1.24), Value(0.11), f2918(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_25855), Value(true)}; invoke(t47349, NM(267), SITE(30120), t47350, uint32_t(5)); }); });
(void)({ const Value t47351 = P16_25868; ({ const Value t47352[] = {Value((-0.2)), Value(1.3), Value(0.1), f2918(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_25855), Value(true)}; invoke(t47351, NM(267), SITE(30121), t47352, uint32_t(5)); }); });
}
} else {
if (equal(l_25894, TX(261))) {
for (Walk t47353(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t47353.next();) { const Value t47354 = listOf(t47353.now()); Value a2_25895 = element(t47354, 0.0); Value b_25896 = element(t47354, 1.0); Value w_25897 = element(t47354, 2.0); Value h4_25898 = element(t47354, 3.0); Value q2_25899 = element(t47354, 4.0);
{
(void)({ const Value t47355 = P16_25868; ({ const Value t47356[] = {a2_25895, b_25896, w_25897, h4_25898, f2918(q2_25899, MISSING, K_25855)}; invoke(t47355, NM(84), SITE(30122), t47356, uint32_t(5)); }); });
(void)({ const Value t47357 = P16_25868; ({ const Value t47358[] = {listed({listed({listed({add(a2_25895, Value((num(w_25897) / 2.0))), b_25896}), listed({add(a2_25895, Value((num(w_25897) / 2.0))), add(b_25896, h4_25898)})})}), ({ const Value t47359 = K_25855; ({ const Value t47360[] = {G.BLACK11_2524, Value(0.4)}; invoke(t47359, NM(268), SITE(30123), t47360, uint32_t(2)); }); }), Value(0.7)}; invoke(t47357, NM(281), SITE(30124), t47358, uint32_t(3)); }); });
}
}
} else {
if (equal(l_25894, TX(267))) {
{
(void)({ const Value t47361 = P16_25868; ({ const Value t47362[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2918(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_25855)}; invoke(t47361, NM(84), SITE(30125), t47362, uint32_t(5)); }); });
(void)({ const Value t47363 = P16_25868; ({ const Value t47364[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t47365 = K_25855; ({ const Value t47366[] = {G.BLACK11_2524, Value(0.5)}; invoke(t47365, NM(268), SITE(30126), t47366, uint32_t(2)); }); }), Value(0.8)}; invoke(t47363, NM(281), SITE(30127), t47364, uint32_t(3)); }); });
}
} else {
if (equal(l_25894, TX(271))) {
{
(void)({ const Value t47367 = P16_25868; ({ const Value t47368[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2918(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_25855)}; invoke(t47367, NM(84), SITE(30128), t47368, uint32_t(5)); }); });
(void)({ const Value t47369 = P16_25868; ({ const Value t47370[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2918(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_25855)}; invoke(t47369, NM(518), SITE(30129), t47370, uint32_t(2)); }); });
(void)({ const Value t47371 = P16_25868; ({ const Value t47372[] = {({ const Value t47373 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t47374[] = {Value(function(w2921, "", 1, {}, 2))}; invoke(t47373, NM(16), SITE(30130), t47374, uint32_t(1)); }); }), f2918(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_25855), Value(1.0)}; invoke(t47371, NM(281), SITE(30131), t47372, uint32_t(3)); }); });
}
} else {
if (equal(l_25894, TX(276))) {
{
Value l2_25902 = Value(array());
{ double e_25904 = 0.0;
for (; (e_25904 < 15.0); (e_25904 = (e_25904 + 1.0))) {
{
const Value t47376 = listOf(f2922(e_25904, id_25865, time_25864)); Value a2_25905 = element(t47376, 0.0); Value b_25906 = element(t47376, 1.0);
(void)({ const Value t47377 = l2_25902; ({ const Value t47378[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_25905, Value((num(b_25906) - 0.16))})})}; invoke(t47377, NM(2), SITE(30132), t47378, uint32_t(1)); }); });
}
} }
(void)({ const Value t47379 = P16_25868; ({ const Value t47380[] = {l2_25902, ink2_25867, Value(0.5)}; invoke(t47379, NM(281), SITE(30133), t47380, uint32_t(3)); }); });
{ double e_25907 = 0.0;
for (; (e_25907 < 15.0); (e_25907 = (e_25907 + 1.0))) {
{
const Value t47382 = listOf(f2922(e_25907, id_25865, time_25864)); Value a2_25908 = element(t47382, 0.0); Value b_25909 = element(t47382, 1.0);
(void)({ const Value t47383 = P16_25868; ({ const Value t47384[] = {a2_25908, b_25909, Value(0.19), ({ const Value t47385 = K_25855; ({ const Value t47386[] = {({ const Value t47387 = K_25855; ({ const Value t47388[] = {({ const Value t47389 = L3_25863; ({ const Value t47390[] = {({ Value t47392 = G.NEON3_2527; element(t47392, ({ Value t47391 = G.COLS3_2528; element(t47391, Jmod(e_25907, 7.0)); })); })}; invoke(t47389, NM(302), SITE(30134), t47390, uint32_t(1)); }); }), G.BLACK11_2524, Value(0.1)}; invoke(t47387, NM(269), SITE(30135), t47388, uint32_t(3)); }); }), Value(0.95)}; invoke(t47385, NM(268), SITE(30136), t47386, uint32_t(2)); }); }), Value(true)}; invoke(t47383, NM(267), SITE(30137), t47384, uint32_t(5)); }); });
}
} }
}
} else {
if (equal(l_25894, TX(274))) {
{

(void)({ const Value t47393 = P16_25868; ({ const Value t47394[] = {f2923(1.0, 13.0, id_25865), f2918(listed({Value(112.0), Value(142.0), Value(76.0)}), 0.15, K_25855), Value(true)}; invoke(t47393, NM(280), SITE(30138), t47394, uint32_t(3)); }); });
{ double e_25917 = 0.0;
for (; (e_25917 < 11.0); (e_25917 = (e_25917 + 1.0))) {
{
double a2_25918 = ((-1.2) + (0.088 * e_25917)); double b_25919 = ({ double t47397 = (truthy(double(i32(e_25917) & i32(1.0))) ? 1.24 : 0.98); (t47397 + (0.1 * num(({ const Value t47396[] = {Value(id_25865), Value(e_25917), Value(6.0)}; call(G.hash_260, undefined, t47396, uint32_t(3)); })))); }); double t_25920 = (0.3 * (a2_25918 + 0.76));
(void)({ const Value t47398 = P16_25868; ({ const Value t47399[] = {listed({listed({Value((a2_25918 - 0.06)), Value(b_25919)}), listed({Value(((a2_25918 - 0.05) + t_25920)), Value((b_25919 + 0.24))}), listed({Value(((a2_25918 + 0.08) + t_25920)), Value((b_25919 + 0.25))}), listed({Value((a2_25918 + 0.06)), Value(b_25919)})}), f2918((truthy(Jmod(e_25917, 3.0)) ? listed({Value(134.0), Value(162.0), Value(92.0)}) : listed({Value(98.0), Value(126.0), Value(66.0)})), 0.15, K_25855), Value(false)}; invoke(t47398, NM(280), SITE(30139), t47399, uint32_t(3)); }); });
if (!(Jmod(e_25917, 3.0) == 1.0)) {
(void)({ const Value t47400 = P16_25868; ({ const Value t47401[] = {Value(((a2_25918 + 0.02) + t_25920)), Value((b_25919 + 0.26)), Value(0.055), f2918(listed({Value(214.0), Value(112.0), Value(122.0)}), 0.1, K_25855), Value(false)}; invoke(t47400, NM(267), SITE(30140), t47401, uint32_t(5)); }); });
}
}
} }
}
} else {
if (truthy(get(o_25856, NM(113), SITE(30141)))) {
(void)({ const Value t47402[] = {K_25855, ({ const Value t47403 = P16_25868; ({ const Value t47404[] = {Value((-0.1))}; invoke(t47403, NM(122), SITE(30142), t47404, uint32_t(1)); }); }), Value(0.0), Value(m3_25860), Value(1.59), Value(0.25), Value(30.0)}; call(G.hat2_2578, undefined, t47402, uint32_t(7)); });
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
(void)({ const Value t47405 = c2_25862; invoke(t47405, NM(40), SITE(30143), nullptr, uint32_t(0)); });
return undefined;
}
Value w2916(const Call& c) { (void)c;  return Value(f2916(c[0], c[1], c[2], c[3])); }
// cables 79029
Value f2930(Value K_25986) { Globals& G = *now_; 
const Value t47618 = K_25986; needObject(t47618); Value c2_25987 = get(t47618, NM(167), SITE(30234)); Value world_25988 = get(t47618, NM(157), SITE(30235)); Value s2_25989 = get(t47618, NM(78), SITE(30236)); Value box10_25990 = get(t47618, NM(84), SITE(30237)); Value right_25991 = get(t47618, NM(332), SITE(30238)); Value PX_25992 = get(t47618, NM(328), SITE(30239)); Value PY_25993 = get(t47618, NM(329), SITE(30240)); Value f3_25994 = get(t47618, NM(208), SITE(30241)); Value dz_25995 = get(t47618, NM(319), SITE(30242)); double z_25996 = 57.5; double m3_25997 = (num(f3_25994) / num(add(Value(z_25996), dz_25995))); double G17_25998 = 27.0; double a2_25999 = (std::floor(((num(s2_25989) - (({ Value t47620 = ({ const Value t47619[] = {s2_25989, Value(z_25996)}; call(PX_25992, undefined, t47619, uint32_t(2)); }); (num(t47620) - num(get(box10_25990, NM(7), SITE(30243)))); }) / m3_25997)) / G17_25998)) - 1.0); double b_26000 = (std::ceil((num(add(s2_25989, Value(((num(right_25991) - num(({ const Value t47621[] = {s2_25989, Value(z_25996)}; call(PX_25992, undefined, t47621, uint32_t(2)); }))) / m3_25997)))) / G17_25998)) + 1.0);
(void)({ const Value t47622 = c2_25987; invoke(t47622, NM(186), SITE(30244), nullptr, uint32_t(0)); });
{ double i_26003 = a2_25999;
for (; (i_26003 < b_26000); (i_26003 = (i_26003 + 1.0))) {
{
double X_26004 = (i_26003 * G17_25998); double X2_26005 = (X_26004 + G17_25998);
if ((!truthy(f2931(X_26004, K_25986)) || !truthy(f2931(X2_26005, K_25986)))) {
continue;
}
Value x_26006 = ({ const Value t47624[] = {Value(X_26004), Value(z_25996)}; call(PX_25992, undefined, t47624, uint32_t(2)); }); Value x2_26007 = ({ const Value t47625[] = {Value(X2_26005), Value(z_25996)}; call(PX_25992, undefined, t47625, uint32_t(2)); }); Value y_26008 = ({ const Value t47626[] = {({ const Value t47627 = world_25988; ({ const Value t47628[] = {Value(X_26004)}; invoke(t47627, NM(42), SITE(30245), t47628, uint32_t(1)); }); }), Value(z_25996)}; call(PY_25993, undefined, t47626, uint32_t(2)); }); Value y2_26009 = ({ const Value t47629[] = {({ const Value t47630 = world_25988; ({ const Value t47631[] = {Value(X2_26005)}; invoke(t47630, NM(42), SITE(30246), t47631, uint32_t(1)); }); }), Value(z_25996)}; call(PY_25993, undefined, t47629, uint32_t(2)); });
{ double e_26010 = 0.0;
for (; (e_26010 < 7.0); (e_26010 = (e_26010 + 1.0))) {
{
double h4_26011 = ((6.9 - (e_26010 * 0.2)) * m3_25997); double sag_26012 = ((1.0 + (1.6 * num(({ const Value t47633[] = {Value(i_26003), Value(e_26010)}; call(G.hash_260, undefined, t47633, uint32_t(2)); })))) * m3_25997);
(void)({ const Value t47634 = c2_25987; ({ const Value t47635[] = {x_26006, Value((num(y_26008) - h4_26011))}; invoke(t47634, NM(193), SITE(30247), t47635, uint32_t(2)); }); });
(void)({ const Value t47636 = c2_25987; ({ const Value t47637[] = {Value((num(add(x_26006, x2_26007)) / 2.0)), Value((((num(add(y_26008, y2_26009)) / 2.0) - h4_26011) + sag_26012)), x2_26007, Value((num(y2_26009) - h4_26011))}; invoke(t47636, NM(248), SITE(30248), t47637, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t47642 = ({ const Value t47638 = K_25986; ({ const Value t47639[] = {({ const Value t47640 = K_25986; ({ const Value t47641[] = {G.BLACK11_2524, get(get(K_25986, NM(198), SITE(30249)), NM(49), SITE(30250)), Value(0.16)}; invoke(t47640, NM(269), SITE(30251), t47641, uint32_t(3)); }); }), Value(0.75)}; invoke(t47638, NM(268), SITE(30252), t47639, uint32_t(2)); }); }); set(c2_25987, NM(185), t47642, SITE(30253)); t47642; });
(void)({ const double t47643 = 0.8; set(c2_25987, NM(189), Value(t47643), SITE(30254)); t47643; });
(void)({ const Value t47644 = c2_25987; invoke(t47644, NM(190), SITE(30255), nullptr, uint32_t(0)); });
(void)({ const Value t47645 = c2_25987; invoke(t47645, NM(186), SITE(30256), nullptr, uint32_t(0)); });
{ double i_26013 = a2_25999;
for (; (i_26013 <= b_26000); (i_26013 = (i_26013 + 1.0))) {
{
double X_26014 = (i_26013 * G17_25998);
if (!truthy(f2931(X_26014, K_25986))) {
continue;
}
Value x_26015 = ({ const Value t47647[] = {Value(X_26014), Value(z_25996)}; call(PX_25992, undefined, t47647, uint32_t(2)); }); Value y_26016 = ({ const Value t47648[] = {({ const Value t47649 = world_25988; ({ const Value t47650[] = {Value(X_26014)}; invoke(t47649, NM(42), SITE(30257), t47650, uint32_t(1)); }); }), Value(z_25996)}; call(PY_25993, undefined, t47648, uint32_t(2)); });
(void)({ const Value t47651 = c2_25987; ({ const Value t47652[] = {Value((num(x_26015) - (0.16 * m3_25997))), Value((num(y_26016) - (8.0 * m3_25997))), Value((0.32 * m3_25997)), Value((8.0 * m3_25997))}; invoke(t47651, NM(250), SITE(30258), t47652, uint32_t(4)); }); });
(void)({ const Value t47653 = c2_25987; ({ const Value t47654[] = {Value((num(x_26015) - (0.8 * m3_25997))), Value((num(y_26016) - (7.2 * m3_25997))), Value((1.6 * m3_25997)), Value((0.16 * m3_25997))}; invoke(t47653, NM(250), SITE(30259), t47654, uint32_t(4)); }); });
(void)({ const Value t47655 = c2_25987; ({ const Value t47656[] = {add(x_26015, Value((0.2 * m3_25997))), Value((num(y_26016) - (6.6 * m3_25997))), Value((0.5 * m3_25997)), Value((0.8 * m3_25997))}; invoke(t47655, NM(250), SITE(30260), t47656, uint32_t(4)); }); });
(void)({ const Value t47657 = c2_25987; ({ const Value t47658[] = {add(x_26015, Value((0.3 * m3_25997))), Value((num(y_26016) - (5.4 * m3_25997)))}; invoke(t47657, NM(193), SITE(30261), t47658, uint32_t(2)); }); });
(void)({ const Value t47659 = c2_25987; ({ const Value t47660[] = {Value((num(x_26015) - (0.1 * m3_25997))), Value((num(y_26016) - (5.4 * m3_25997))), Value((0.42 * m3_25997)), Value(0.0), Value(G.TAU40_2521)}; invoke(t47659, NM(202), SITE(30262), t47660, uint32_t(5)); }); });
}
} }
(void)({ const Value t47667 = ({ const Value t47661 = K_25986; ({ const Value t47662[] = {({ const Value t47663 = K_25986; ({ const Value t47664[] = {({ const Value t47665 = get(K_25986, NM(198), SITE(30263)); ({ const Value t47666[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t47665, NM(302), SITE(30264), t47666, uint32_t(1)); }); }), get(get(K_25986, NM(198), SITE(30265)), NM(79), SITE(30266)), Value(0.15)}; invoke(t47663, NM(269), SITE(30267), t47664, uint32_t(3)); }); })}; invoke(t47661, NM(268), SITE(30268), t47662, uint32_t(1)); }); }); set(c2_25987, NM(27), t47667, SITE(30269)); t47667; });
(void)({ const Value t47668 = c2_25987; invoke(t47668, NM(188), SITE(30270), nullptr, uint32_t(0)); });
(void)({ const Value t47671 = ({ const Value t47669 = K_25986; ({ const Value t47670[] = {get(K_25986, NM(49), SITE(30271)), Value(0.5)}; invoke(t47669, NM(268), SITE(30272), t47670, uint32_t(2)); }); }); set(c2_25987, NM(185), t47671, SITE(30273)); t47671; });
(void)({ const double t47672 = 0.8; set(c2_25987, NM(189), Value(t47672), SITE(30274)); t47672; });
(void)({ const Value t47673 = c2_25987; invoke(t47673, NM(190), SITE(30275), nullptr, uint32_t(0)); });
return undefined;
}
// r 79350
Value f2940(Value e_26109, Value sd_26088, Value z_26076, Box* i_26100) { Globals& G = *now_; 
return ({ const Value t47825[] = {sd_26088, add(add(Value(2310.0), z_26076), e_26109), i_26100->v}; call(G.hash_260, undefined, t47825, uint32_t(3)); });
}
Value w2940(const Call& c) { (void)c; const Value sd_26088 = c.fn->held_()[0]; const Value z_26076 = c.fn->held_()[1]; Box* i_26100 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2940(c[0], sd_26088, z_26076, i_26100)); }
// function 79817
Value w2977(const Call& c) { (void)c;   const Value c2_26430 = c.fn->held_()[0]; const Value PX_26434 = c.fn->held_()[1]; const double z_26439 = num(c.fn->held_()[2]); const double m3_26440 = num(c.fn->held_()[3]); const Value PY_26435 = c.fn->held_()[4]; const Value world_26433 = c.fn->held_()[5];  Value X_26476 = c[0]; Value i_26477 = c[1]; 
return ({ const Value t48720 = c2_26430; const Value t48721 = element(t48720, (truthy(i_26477) ? TX(134) : TX(135))); ({ const Value t48722[] = {({ const Value t48723[] = {X_26476, Value(z_26439)}; call(PX_26434, undefined, t48723, uint32_t(2)); }), Value((f2976(X_26476, PY_26435, world_26433, z_26439, m3_26440) - (1.1 * m3_26440)))}; call(t48721, t48720, t48722, uint32_t(2)); }); });
}
// function 87723
Value w3104(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_27603 = c.fn->held_()[0]; const Value PX_27607 = c.fn->held_()[1]; const double z1_27615 = num(c.fn->held_()[2]); const Value PY_27608 = c.fn->held_()[3]; const Value K_27602 = c.fn->held_()[4];  Value X_27626 = c[0]; Value i_27627 = c[1]; 
return ({ const Value t50982 = c2_27603; const Value t50983 = element(t50982, (truthy(i_27627) ? TX(134) : TX(135))); ({ const Value t50984[] = {({ const Value t50985[] = {X_27626, Value(z1_27615)}; call(PX_27607, undefined, t50985, uint32_t(2)); }), ({ const Value t50986[] = {({ const Value t50987[] = {K_27602, X_27626}; call(G.levOf_2870, undefined, t50987, uint32_t(2)); }), Value(z1_27615)}; call(PY_27608, undefined, t50986, uint32_t(2)); })}; call(t50983, t50982, t50984, uint32_t(2)); }); });
}
// function 92736
Value w3194(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_28390 = c.fn->held_()[0];  Value B13_28398 = c[0]; 
return ({ const Value t52881 = G.TOWER2_2998; const Value t52882 = element(t52881, get(D10_28390, NM(57), SITE(33245))); ({ const Value t52883[] = {B13_28398, get(D10_28390, NM(4), SITE(33246)), get(D10_28390, NM(209), SITE(33247)), get(D10_28390, NM(1638), SITE(33248))}; call(t52882, t52881, t52883, uint32_t(4)); }); });
}
// function 93291
Value w3253(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28725 = c.fn->held_()[0]; const double X_28801 = num(c.fn->held_()[1]); const double z_28803 = num(c.fn->held_()[2]); const double sd_28804 = num(c.fn->held_()[3]); const Value seen2_28723 = c.fn->held_()[4]; const Value K_28713 = c.fn->held_()[5]; const Value Q6_28714 = c.fn->held_()[6];   
return f3238(TX(2202), Value(X_28801), Value(z_28803), Value(3.0), Value(3.0), Value(Jmod(sd_28804, 3.0)), G.KIOSK_3062, seen2_28723, K_28713, Q6_28714);
}
// t 93792
Value f3317(Value q2_29148, Value K_29130, Value fog_29133, Value z_29132) { 
return ({ const Value t54713 = K_29130; ({ const Value t54714[] = {({ const Value t54715 = K_29130; ({ const Value t54716[] = {({ const Value t54717 = K_29130; ({ const Value t54718[] = {({ const Value t54719 = get(K_29130, NM(198), SITE(34319)); ({ const Value t54720[] = {q2_29148}; invoke(t54719, NM(302), SITE(34320), t54720, uint32_t(1)); }); }), get(get(K_29130, NM(198), SITE(34321)), NM(79), SITE(34322)), Value(0.1)}; invoke(t54717, NM(269), SITE(34323), t54718, uint32_t(3)); }); }), fog_29133, Value((num(z_29132) / 1100.0))}; invoke(t54715, NM(269), SITE(34324), t54716, uint32_t(3)); }); })}; invoke(t54713, NM(268), SITE(34325), t54714, uint32_t(1)); }); });
}
// X 94189
Value f3352(Value p_29426, Value K_29396) { 
return ({ const Value t55534 = K_29396; ({ const Value t55535[] = {element(p_29426, 0.0), element(p_29426, 1.0)}; invoke(t55534, NM(328), SITE(34852), t55535, uint32_t(2)); }); });
}
// h4 94658
Value f3408(double i_29766, Value C6_29739) { Globals& G = *now_; 
return ({ const Value t56028[] = {get(C6_29739, NM(50), SITE(35220)), Value(i_29766)}; call(G.hash_260, undefined, t56028, uint32_t(2)); });
}
// function 98786
Value w3582(const Call& c) { (void)c;   const Value c2_31152 = c.fn->held_()[0];   
return ({ const Value t59077 = c2_31152; invoke(t59077, NM(188), SITE(37074), nullptr, uint32_t(0)); });
}
// function 99085
Value w3605(const Call& c) { (void)c;     Value v_31404 = c[0]; 
return Value((num(v_31404) * 0.55));
}
// function 99143
Value w3616(const Call& c) { (void)c;     Value v_31454 = c[0]; 
return Value((num(v_31454) * 0.8));
}
// function 100045
Value w3713(const Call& c) { (void)c;   const Value G17_32074 = c.fn->held_()[0];  Value __32077 = c[0]; Value e_32078 = c[1]; 
return listed({listed({Value(((num(e_32078) * num(G17_32074)) / 8.0)), Value(0.0)}), listed({Value(((num(e_32078) * num(G17_32074)) / 8.0)), Value(1.2)})});
}
// function 105207
Value w3856(const Call& c) { (void)c;   const Value r_33317 = c.fn->held_()[0]; Box* m3_33382 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_33298 = c.fn->held_()[2]; Box* i_33316 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_33312 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_33314 = c.fn->held_()[5];  Value e_33387 = c[0]; 
return f3853(add(e_33387, Value((60.0 * num(m3_33382->v)))), sd_33298, i_33316, j_33312, side7_33314);
}
// own9 105712
Value f3946(Value e_34028, Value tiled2_34026, double j_34011, Value c2_34024) { Globals& G = *now_; 
return (truthy(tiled2_34026) ? ((less(get(e_34028, NM(253), SITE(40454)), Value(0.1), 0) || (j_34011 == 0.0)) ? G.KERBS_3579 : ({ const Value t65474[] = {c2_34024, Value(1.04)}; call(G.dim3_3555, undefined, t65474, uint32_t(2)); })) : c2_34024);
}
// function 107115
Value w4065(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_34662 = c.fn->held_()[0]; const Value at15_34668 = c.fn->held_()[1]; const Value wall5_34667 = c.fn->held_()[2]; const double l_34673 = num(c.fn->held_()[3]); const Value r_34674 = c.fn->held_()[4]; const double am_34679 = num(c.fn->held_()[5]); const double side__34681 = num(c.fn->held_()[6]); const double SPRING_34680 = num(c.fn->held_()[7]); const double sd_34666 = num(c.fn->held_()[8]); const Value L3_34656 = c.fn->held_()[9];  const Value t66560 = listOf(c[0]); Value y02_34708 = element(t66560, 0.0); Value y12_34709 = element(t66560, 1.0); Value i_34710 = c[1]; 

if (less(y02_34708, Value((5.7 + (num(get(B13_34662, NM(1742), SITE(41203))) * 0.5))), 3)) {
{
(void)f4066(l_34673, r_34674, 0.0, B13_34662, i_34710, at15_34668, y02_34708, y12_34709, wall5_34667, sd_34666, L3_34656);
return undefined;
}
}
(void)f4066(l_34673, Value((am_34679 - side__34681)), 0.0, B13_34662, i_34710, at15_34668, y02_34708, y12_34709, wall5_34667, sd_34666, L3_34656);
(void)f4066((am_34679 + side__34681), r_34674, 40.0, B13_34662, i_34710, at15_34668, y02_34708, y12_34709, wall5_34667, sd_34666, L3_34656);
if (less(y12_34709, Value(SPRING_34680), 2)) {
return undefined;
}
double m4_34712 = Jmax(12.0, (Jround((((2.0 * side__34681) / num(get(B13_34662, NM(1041), SITE(41204)))) / 2.0)) * 2.0));
{ double k_34723 = 0.0;
for (; (k_34723 < m4_34712); (k_34723 = (k_34723 + 1.0))) {
{
Value a2_34724 = f4067(k_34723, m4_34712, am_34679, side__34681, SPRING_34680, B13_34662); Value b_34725 = f4067((k_34723 + 1.0), m4_34712, am_34679, side__34681, SPRING_34680, B13_34662); Value ya_34726 = ({ const Value t66562[] = {element(a2_34724, 1.0), y02_34708, y12_34709}; call(G.clamp4_256, undefined, t66562, uint32_t(3)); }); Value yb_34727 = ({ const Value t66563[] = {element(b_34725, 1.0), y02_34708, y12_34709}; call(G.clamp4_256, undefined, t66563, uint32_t(3)); });
if ((Jmin(num(ya_34726), num(yb_34727)) >= (num(y12_34709) - 0.001))) {
continue;
}
(void)({ Value t66570 = ({ const Value t66564[] = {element(a2_34724, 0.0), ya_34726}; call(at15_34668, undefined, t66564, uint32_t(2)); }); Value t66571 = ({ const Value t66565[] = {element(b_34725, 0.0), yb_34727}; call(at15_34668, undefined, t66565, uint32_t(2)); }); Value t66572 = ({ const Value t66566[] = {element(b_34725, 0.0), y12_34709}; call(at15_34668, undefined, t66566, uint32_t(2)); }); Value t66573 = ({ const Value t66567[] = {element(a2_34724, 0.0), y12_34709}; call(at15_34668, undefined, t66567, uint32_t(2)); }); f4063(t66570, t66571, t66572, t66573, ({ double t66569 = (60.0 + double(i32(({ double t66568 = k_34723; (t66568 + double(i32(num(i_34710)) & i32(1.0))); })) >> (u32(((m4_34712 > 12.0) ? 0.0 : 1.0)) & 31))); f4062(wall5_34667, i_34710, t66569, (num(add(y02_34708, y12_34709)) / 2.0), B13_34662, sd_34666); }), L3_34656); });
}
} }
return undefined;
}
// poly2 107582
Value f4120(Value p_35218, Value col_35219, Value L3_35182) { 
return ({ const Value t67335 = L3_35182; ({ const Value t67336[] = {listed({Value(2.0), p_35218, Value(0.0), col_35219})}; invoke(t67335, NM(2), SITE(41572), t67336, uint32_t(1)); }); });
}
// P16 107592
Value f4123(double u_35231, double v_35232, double x02_35226, double d_35184, double y12_35228, Box* frame5_35162) { 
return listed({Value((x02_35226 - ((d_35184 * u_35231) * 0.52))), Value((((y12_35228 - 0.02) - (v_35232 * 0.32)) + (0.05 * std::sin(num(add(Value((u_35231 * 5.0)), frame5_35162->v))))))});
}
// clip2 112825
Value f4306(Value p_36550, Value cut3_36542, Value c0_36543, Value c1_36544) { Globals& G = *now_; 
if (!truthy(cut3_36542)) {
return p_36550;
}
double x02_36551 = num(({ const Value t69788 = global(NM(14), SITE(43272)); ({ Arr* t69789 = array(1); spread(t69789, ({ const Value t69790 = p_36550; ({ const Value t69791[] = {Value(function(w4307, "", 1, {}, 2))}; invoke(t69790, NM(16), SITE(43273), t69791, uint32_t(1)); }); })); const Value t69789r = invoke(t69788, NM(257), SITE(43274), t69789->a, uint32_t(t69789->n)); keep(t69789); t69789r; }); })); double x12_36552 = num(({ const Value t69792 = global(NM(14), SITE(43275)); ({ Arr* t69793 = array(1); spread(t69793, ({ const Value t69794 = p_36550; ({ const Value t69795[] = {Value(function(w4308, "", 1, {}, 2))}; invoke(t69794, NM(16), SITE(43276), t69795, uint32_t(1)); }); })); const Value t69793r = invoke(t69792, NM(256), SITE(43277), t69793->a, uint32_t(t69793->n)); keep(t69793); t69793r; }); }));
if ((less(Value(x02_36551), c0_36543, 3) && less(Value(x12_36552), c1_36544, 2))) {
return p_36550;
}
if ((less(Value(x02_36551), c1_36544, 3) || less(Value(x12_36552), c0_36543, 2))) {
return null;
}
(void)(p_36550 = ({ const Value t69796[] = {({ const Value t69797[] = {p_36550}; call(G.ccw_3822, undefined, t69797, uint32_t(1)); }), listed({c0_36543, Value(0.0)}), listed({c0_36543, Value(1.0)}), Value((-1.0))}; call(G.half_3824, undefined, t69796, uint32_t(4)); }));
return ({ const Value t69799 = p_36550; !truthy(t69799) ? t69799 : ({ const Value t69798[] = {p_36550, listed({c1_36544, Value(0.0)}), listed({c1_36544, Value(1.0)}), Value(1.0)}; call(G.half_3824, undefined, t69798, uint32_t(4)); }); });
}
// cuts2 112930
Value f4344(Value b_36743, Box* over23_36577, Value s2_36559, Value f3_36537) { Globals& G = *now_; 
if (truthy(({ const Value t69994 = ({ const Value t69993 = lengthOf(over23_36577->v, SITE(43396)); truthy(t69993) ? t69993 : get(over23_36577->v, NM(1007), SITE(43397)); }); truthy(t69994) ? t69994 : Value(equal(get(s2_36559, NM(57), SITE(43398)), TX(974))); }))) {
return over23_36577->v;
}
for (Walk t69995(get(f3_36537, NM(210), SITE(43399))); t69995.next();) { Value q2_36744 = t69995.now();
{
if (((equal(q2_36744, s2_36559) || ({ Value t69996 = get(q2_36744, NM(153), SITE(43400)); less(t69996, get(s2_36559, NM(153), SITE(43401)), 0); })) || equal(get(q2_36744, NM(1779), SITE(43402)), TX(2506)))) {
continue;
}
Value bs_36745 = ({ const Value t69997[] = {Value(({ Value t69998 = get(q2_36744, NM(262), SITE(43403)); Jmax(num(t69998), num(get(s2_36559, NM(262), SITE(43404)))); }))}; call(b_36743, undefined, t69997, uint32_t(1)); });
bool level2_36746 = (less(({ const Value t69999[] = {Value((num(get(q2_36744, NM(135), SITE(43405))) - num(bs_36745)))}; call(G.abs10_3806, undefined, t69999, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t70000[] = {get(q2_36744, NM(263), SITE(43406))}; call(b_36743, undefined, t70000, uint32_t(1)); }), bs_36745));
for (Walk t70001(listed({(level2_36746 ? null : q2_36744), get(q2_36744, NM(284), SITE(43407))})); t70001.next();) { Value e_36747 = t70001.now();
if (truthy(({ const Value t70003 = e_36747; !truthy(t70003) ? t70003 : Value(less(({ const Value t70002[] = {get(e_36747, NM(260), SITE(43408)), get(e_36747, NM(261), SITE(43409)), Value((num(get(s2_36559, NM(260), SITE(43410))) - 2.0)), add(get(s2_36559, NM(261), SITE(43411)), Value(2.0))}; call(G.cross3_3815, undefined, t70002, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t70004 = over23_36577->v; ({ const Value t70005[] = {({ const Value t70006[] = {e_36747}; call(G.hull3_3827, undefined, t70006, uint32_t(1)); })}; invoke(t70004, NM(2), SITE(43412), t70005, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t70007 = 1.0; set(over23_36577->v, NM(1007), Value(t70007), SITE(43413)); t70007; });
return over23_36577->v;
}
// function 113027
Value w4360(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_36549 = c.fn->held_()[0]; const Value s2_36559 = c.fn->held_()[1]; const Value c0_36543 = c.fn->held_()[2]; const Value c1_36544 = c.fn->held_()[3]; const Value b0_36838 = c.fn->held_()[4]; const Value b1_36839 = c.fn->held_()[5]; const Value card4_36538 = c.fn->held_()[6]; const double W9_36547 = num(c.fn->held_()[7]); const double T5_36548 = num(c.fn->held_()[8]);  Value a2_36844 = c[0]; Value y_36845 = c[1]; Value b_36846 = c[2]; 
return f4310(({ const Value t70073[] = {Value(Jmax(num(get(s2_36559, NM(260), SITE(43461))), num(c0_36543))), Value(Jmin(num(get(s2_36559, NM(261), SITE(43462))), num(c1_36544))), Value(({ double t70074 = (num(b_36846) - num(b0_36838)); (t70074 / (num(b1_36839) - num(b0_36838))); }))}; call(G.mix3_257, undefined, t70073, uint32_t(3)); }), y_36845, card4_36538, W9_36547, T5_36548);
}
// flat11 113121
Value f4382(Value q2_36950) { 
return (truthy(get(q2_36950, NM(270), SITE(43609))) ? get(get(q2_36950, NM(270), SITE(43599)), NM(210), SITE(43600)) : listed({listed({get(get(q2_36950, NM(78), SITE(43601)), NM(260), SITE(43602)), get(get(q2_36950, NM(78), SITE(43603)), NM(262), SITE(43604)), get(get(q2_36950, NM(78), SITE(43605)), NM(261), SITE(43606)), get(get(q2_36950, NM(78), SITE(43607)), NM(263), SITE(43608))})}));
}
// turn4 114286
Value f4480(Value K_37591, Value i0_37592, Value X_37593, Value d_37594, double a2_37595) { 
double u_37596 = std::cos(a2_37595); double v_37597 = std::sin(a2_37595);
{ Value i_37598 = i0_37592;
for (; ({ Value t71260 = i_37598; less(t71260, lengthOf(get(K_37591, NM(208), SITE(44439)), SITE(44440)), 0); }); (i_37598 = Value((num(i_37598) + 1.0)))) {
{
Value f3_37599 = ({ Value t71261 = get(K_37591, NM(208), SITE(44441)); element(t71261, i_37598); });
(void)({ const Value t71264 = ({ const Value t71262 = get(f3_37599, NM(259), SITE(44442)); ({ const Value t71263[] = {Value(function(w4481, "", 1, {X_37593, Value(u_37596), d_37594, Value(v_37597)}, 2))}; invoke(t71262, NM(16), SITE(44443), t71263, uint32_t(1)); }); }); set(f3_37599, NM(259), t71264, SITE(44444)); t71264; });
(void)({ const double t71268 = ({ Value t71265 = element(element(get(f3_37599, NM(259), SITE(44445)), 0.0), 2.0); Value t71266 = element(element(get(f3_37599, NM(259), SITE(44446)), 1.0), 2.0); Value t71267 = element(element(get(f3_37599, NM(259), SITE(44447)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t71265), num(t71266)), num(t71267)), num(element(element(get(f3_37599, NM(259), SITE(44448)), 3.0), 2.0))); }); set(f3_37599, NM(253), Value(t71268), SITE(44449)); t71268; });
}
} }
return undefined;
}
// z 114692
Value w4509(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY5_37737 = c.fn->held_()[0];  Value s2_37746 = c[0]; Value at15_37747 = c[1]; Value t71630 = c[2]; if (t71630.undef()) t71630 = Value(1.0); Value dir_37748 = t71630; 
return ({ const Value t71631[] = {WAY5_37737, at15_37747, dir_37748}; call(G.zOf_272, undefined, t71631, uint32_t(3)); });
}
// hall5 114756
double f4543(double n3_37917, Value s2_37918) { Globals& G = *now_; 
return ((less(s2_37918, Value(0.0), 0) && (n3_37917 == 1.0)) ? 0.0 : ((less(s2_37918, Value(0.0), 0) && (n3_37917 == 0.0)) ? 1.0 : ((less(({ const Value t72077[] = {Value(5.0), Value(n3_37917), add(s2_37918, Value(2.0))}; call(G.hash_260, undefined, t72077, uint32_t(3)); }), Value(0.3), 0) && ((n3_37917 * G.G13_3918) < 330.0)) ? 2.0 : 1.0)));
}
// arches2 115371
Value f4597(Value sc_38314, Value L3_38315, Value at15_38316, Value out10_38317, Value q2_38318, Value V5_38319) { Globals& G = *now_; 
Value w_38320 = get(sc_38314, NM(4), SITE(45348)); double G17_38321 = 9.0; Value H6_38322 = get(G.METRO_422, NM(460), SITE(45349)); Value S03_38323 = get(out10_38317, NM(78), SITE(45350)); Value S110_38324 = add(S03_38323, get(out10_38317, NM(59), SITE(45351))); Value list5_38325 = get(out10_38317, NM(75), SITE(45352)); double i0_38326 = std::ceil(((num(get(q2_38318, NM(134), SITE(45353))) / G17_38321) - 0.5)); double i1_38327 = (std::floor(((num(get(q2_38318, NM(135), SITE(45354))) / G17_38321) - 0.5)) + 1.0); Value F7_38329 = Value(function(w4599, "F7", 1, {}, 2)); Value B13_38330 = Value(function(w4600, "B13", 1, {F7_38329}, 2));

double x02_38332 = Jmax(num(S03_38323), (i0_38326 * G17_38321)); double x12_38333 = Jmin(num(S110_38324), (i1_38327 * G17_38321));
if (((x12_38333 - x02_38332) < 0.5)) {
return undefined;
}
Value P16_38334 = ({ const Value t72683[] = {sc_38314, out10_38317, Value(x02_38332), Value(x12_38333)}; call(G.cuts_3959, undefined, t72683, uint32_t(4)); });
{ double e_38352 = 0.0;
for (; ({ double t72685 = (e_38352 + 1.0); less(Value(t72685), lengthOf(P16_38334, SITE(45355)), 0); }); (e_38352 = (e_38352 + 1.0))) {
{
Value a2_38353 = element(P16_38334, e_38352); Value b_38354 = element(P16_38334, (e_38352 + 1.0));
(void)({ Value t72686 = G.LEDGE_3952; f4601(a2_38353, b_38354, t72686, F7_38329, Value((num(H6_38322) - 0.5)), 0.3, H6_38322, 0.3, L3_38315, at15_38316); });
(void)({ Value t72688 = ({ const Value t72687[] = {G.LEDGE_3952, Value(0.55)}; call(G.sh_3957, undefined, t72687, uint32_t(2)); }); double t72689 = (num(H6_38322) - 0.5); f4601(a2_38353, b_38354, t72688, F7_38329, Value(t72689), (-0.1), Value((num(H6_38322) - 0.5)), 0.3, L3_38315, at15_38316); });
(void)({ Value t72690 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t72691 = add(H6_38322, Value(0.02)); Value t72692 = add(H6_38322, Value(0.02)); f4601(a2_38353, b_38354, t72690, F7_38329, t72691, 0.3, t72692, (-G.WIDE12_3948), L3_38315, at15_38316); });
(void)({ Value t72694 = ({ const Value t72693[] = {G.LEDGE_3952, Value(0.7)}; call(G.sh_3957, undefined, t72693, uint32_t(2)); }); f4601(a2_38353, b_38354, t72694, B13_38330, H6_38322, 0.0, add(H6_38322, Value(1.1)), 0.0, L3_38315, at15_38316); });
(void)({ Value t72696 = ({ const Value t72695[] = {G.BRICK2_3951, Value(0.7)}; call(G.sh_3957, undefined, t72695, uint32_t(2)); }); f4601(a2_38353, b_38354, t72696, B13_38330, Value((num(H6_38322) - 1.4)), 0.0, H6_38322, 0.0, L3_38315, at15_38316); });
}
} }
{ double i_38355 = (std::floor((x02_38332 / G17_38321)) - 1.0);
for (; ((i_38355 * G17_38321) < x12_38333); (i_38355 = (i_38355 + 1.0))) {
{
double s2_38356 = f4598(i_38355, i0_38326, i1_38327, list5_38325, G17_38321); double was_38357 = f4598((i_38355 - 1.0), i0_38326, i1_38327, list5_38325, G17_38321); double X_38358 = (i_38355 * G17_38321);
if ((((less(Value(X_38358), S03_38323, 3) && less(Value(X_38358), S110_38324, 0)) && !(s2_38356 == was_38357)) && ((s2_38356 == 2.0) || (was_38357 == 2.0)))) {
{
Value p_38363 = ({ const Value t72698 = sc_38314; ({ const Value t72699[] = {Value(X_38358), out10_38317}; invoke(t72698, NM(200), SITE(45356), t72699, uint32_t(2)); }); });
(void)({ const Value t72700 = L3_38315; ({ const Value t72701[] = {({ const Value t72702[] = {p_38363, Value(f4599(p_38363)), Value((num(get(p_38363, NM(227), SITE(45357))) - 1.5))}; call(at15_38316, undefined, t72702, uint32_t(3)); }), ({ const Value t72703[] = {p_38363, Value(f4600(p_38363, F7_38329)), Value((num(get(p_38363, NM(227), SITE(45358))) - 1.5))}; call(at15_38316, undefined, t72703, uint32_t(3)); }), ({ const Value t72704[] = {p_38363, Value(f4600(p_38363, F7_38329)), add(get(p_38363, NM(227), SITE(45359)), H6_38322)}; call(at15_38316, undefined, t72704, uint32_t(3)); }), ({ const Value t72705[] = {p_38363, Value(f4599(p_38363)), add(get(p_38363, NM(227), SITE(45360)), H6_38322)}; call(at15_38316, undefined, t72705, uint32_t(3)); }), ({ const Value t72706[] = {G.BRICK2_3951, Value(0.78)}; call(G.sh_3957, undefined, t72706, uint32_t(2)); }), Value(3.0)}; invoke(t72700, NM(1665), SITE(45361), t72701, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t72708 = (((less(Value(X_38358), S03_38323, 3) && less(Value(X_38358), S110_38324, 0)) && (s2_38356 == 1.0)) && (was_38357 == 1.0)); !t72708 ? Value(t72708) : ({ const Value t72707[] = {list5_38325, Value(i_38355)}; call(G.pierAt_3349, undefined, t72707, uint32_t(2)); }); }))) {
{
Value p_38364 = ({ const Value t72709 = sc_38314; ({ const Value t72710[] = {Value(X_38358), out10_38317}; invoke(t72709, NM(200), SITE(45362), t72710, uint32_t(2)); }); });
for (Walk t72711(listed({Value((f4599(p_38364) - 0.5)), Value((f4600(p_38364, F7_38329) + 0.5))})); t72711.next();) { Value o_38365 = t72711.now();
(void)({ const Value t72712 = sc_38314; ({ const Value t72713[] = {L3_38315, p_38364, at15_38316, o_38365, Value(1.0), Value((num(H6_38322) - 1.4)), Value(1.0), G.CEMENT2_3954}; invoke(t72712, NM(1034), SITE(45363), t72713, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_38358), S03_38323, 3) && less(Value(X_38358), S110_38324, 0)) && (!truthy(s2_38356) || !truthy(was_38357))) && !(s2_38356 == was_38357))) {
{
Value p_38366 = ({ const Value t72714 = sc_38314; ({ const Value t72715[] = {Value(X_38358), out10_38317}; invoke(t72714, NM(200), SITE(45364), t72715, uint32_t(2)); }); });
(void)({ const Value t72716 = L3_38315; ({ const Value t72717[] = {({ const Value t72718[] = {p_38366, Value((f4599(p_38366) + 0.3)), Value((num(add(get(p_38366, NM(227), SITE(45365)), H6_38322)) - 1.4))}; call(at15_38316, undefined, t72718, uint32_t(3)); }), ({ const Value t72719[] = {p_38366, Value(f4600(p_38366, F7_38329)), Value((num(add(get(p_38366, NM(227), SITE(45366)), H6_38322)) - 1.4))}; call(at15_38316, undefined, t72719, uint32_t(3)); }), ({ const Value t72720[] = {p_38366, Value(f4600(p_38366, F7_38329)), add(add(get(p_38366, NM(227), SITE(45367)), H6_38322), Value(1.1))}; call(at15_38316, undefined, t72720, uint32_t(3)); }), ({ const Value t72721[] = {p_38366, Value((f4599(p_38366) + 0.3)), add(add(get(p_38366, NM(227), SITE(45368)), H6_38322), Value(1.1))}; call(at15_38316, undefined, t72721, uint32_t(3)); }), ({ const Value t72722[] = {G.LEDGE_3952, Value(0.8)}; call(G.sh_3957, undefined, t72722, uint32_t(2)); }), Value(3.0)}; invoke(t72716, NM(1665), SITE(45369), t72717, uint32_t(6)); }); });
}
}
double u0_38359 = Jmax(x02_38332, X_38358); double u1_38360 = Jmin(x12_38333, (X_38358 + G17_38321));
if (((u1_38360 - u0_38359) < 0.05)) {
continue;
}
Value a2_38361 = ({ const Value t72723 = sc_38314; ({ const Value t72724[] = {Value(u0_38359), out10_38317}; invoke(t72723, NM(200), SITE(45370), t72724, uint32_t(2)); }); }); Value b_38362 = ({ const Value t72725 = sc_38314; ({ const Value t72726[] = {Value(u1_38360), out10_38317}; invoke(t72725, NM(200), SITE(45371), t72726, uint32_t(2)); }); });
if ((s2_38356 == 1.0)) {
{
(void)({ Value t72728 = ({ const Value t72727[] = {G.GIRDER_3953, Value(0.5)}; call(G.sh_3957, undefined, t72727, uint32_t(2)); }); double t72729 = (num(H6_38322) - 1.4); double t72730 = (num(H6_38322) - 1.4); f4601(a2_38361, b_38362, t72728, F7_38329, Value(t72729), 0.0, Value(t72730), (-G.WIDE12_3948), L3_38315, at15_38316); });
}
} else {
if ((s2_38356 == 2.0)) {
(void)({ Value t72732 = ({ const Value t72731[] = {G.BRICK2_3951, Value(0.7)}; call(G.sh_3957, undefined, t72731, uint32_t(2)); }); f4601(a2_38361, b_38362, t72732, B13_38330, Value((-1.5)), 0.0, Value((num(H6_38322) - 1.4)), 0.0, L3_38315, at15_38316); });
}
}
}
} }
double T5_38335 = 36.0;
{ double X_38368 = (std::ceil(((num(S03_38323) - 0.000001) / T5_38335)) * T5_38335);
for (; less(Value(X_38368), S110_38324, 0); (void)(X_38368 = (X_38368 + T5_38335))) {
{
if (!f4602(X_38368, i0_38326, G17_38321, i1_38327)) {
continue;
}
Value p_38369 = ({ const Value t72734 = sc_38314; ({ const Value t72735[] = {Value(X_38368), out10_38317}; invoke(t72734, NM(200), SITE(45372), t72735, uint32_t(2)); }); }); Value y_38370 = H6_38322;
(void)({ const Value t72736 = sc_38314; ({ const Value t72737[] = {L3_38315, p_38369, at15_38316, Value((f4599(p_38369) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3956, y_38370}; invoke(t72736, NM(1034), SITE(45373), t72737, uint32_t(9)); }); });
(void)({ const Value t72738 = sc_38314; ({ const Value t72739[] = {L3_38315, p_38369, at15_38316, Value((f4600(p_38369, F7_38329) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3956, y_38370}; invoke(t72738, NM(1034), SITE(45374), t72739, uint32_t(9)); }); });
(void)({ const Value t72740 = sc_38314; ({ const Value t72741[] = {L3_38315, p_38369, at15_38316, Value(({ double t72742 = f4599(p_38369); (t72742 - (G.WIDE12_3948 / 2.0)); })), Value((G.WIDE12_3948 - 0.6)), Value(0.22), Value(0.16), G.STEEL7_3956, add(y_38370, Value(6.7))}; invoke(t72740, NM(1034), SITE(45375), t72741, uint32_t(9)); }); });
if (f4602((X_38368 + T5_38335), i0_38326, G17_38321, i1_38327)) {
{
Value n3_38371 = ({ const Value t72743 = sc_38314; ({ const Value t72744[] = {Value((X_38368 + T5_38335)), out10_38317}; invoke(t72743, NM(200), SITE(45376), t72744, uint32_t(2)); }); });
for (Walk t72745(G.TRACK3_3949); t72745.next();) { Value k_38372 = t72745.now();
for (Walk t72746(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t72746.next();) { const Value t72747 = listOf(t72746.now()); Value h5_38373 = element(t72747, 0.0); Value sag_38374 = element(t72747, 1.0);
(void)({ Value t72750 = ({ const Value t72748[] = {sc_38314, out10_38317, Value(X_38368), Value((f4599(p_38369) - num(k_38372))), add(add(get(p_38369, NM(227), SITE(45377)), y_38370), h5_38373)}; call(G.place5_3946, undefined, t72748, uint32_t(5)); }); f4590(V5_38319, t72750, ({ const Value t72749[] = {sc_38314, out10_38317, Value((X_38368 + T5_38335)), Value((f4599(n3_38371) - num(k_38372))), add(add(get(n3_38371, NM(227), SITE(45378)), y_38370), h5_38373)}; call(G.place5_3946, undefined, t72749, uint32_t(5)); }), sag_38374, 4.0); });
}
}
}
}
}
} }
{ double X_38375 = (std::ceil((num(S03_38323) / 50.0)) * 50.0);
for (; less(Value(X_38375), S110_38324, 0); (void)(X_38375 = (X_38375 + 50.0))) {
if ((({ double t72752 = (X_38375 + 50.0); less(Value(t72752), get(q2_38318, NM(134), SITE(45379)), 1); }) && ({ double t72753 = X_38375; less(Value(t72753), get(q2_38318, NM(135), SITE(45380)), 0); }))) {
(void)({ const Value t72754 = get(out10_38317, NM(472), SITE(45381)); ({ const Value t72755[] = {made(SHAPE(661), {TX(2062), Value(X_38375), Value(X_38375), Value((-1.0)), Value(1.0), made(SHAPE(388), {Value(47.0), Value(function(w4603, "draw", 1, {}, 2))})})}; invoke(t72754, NM(2), SITE(45382), t72755, uint32_t(1)); }); });
}
} }
Value h4_38337 = Value(array()); Value lat2_38338 = Value(array());
{ Value X_38377 = S03_38323;
for (; ({ Value t72758 = X_38377; less(t72758, add(S110_38324, Value(0.1)), 2); }); (void)(X_38377 = ({ Value t72756 = X_38377; add(t72756, Value(G.PACE3_3950)); }))) {
{
Value p_38378 = ({ const Value t72759 = sc_38314; ({ const Value t72760[] = {X_38377, out10_38317}; invoke(t72759, NM(200), SITE(45383), t72760, uint32_t(2)); }); });
(void)({ const Value t72761 = h4_38337; ({ const Value t72762[] = {add(add(get(p_38378, NM(227), SITE(45384)), H6_38322), Value(0.3))}; invoke(t72761, NM(2), SITE(45385), t72762, uint32_t(1)); }); });
(void)({ const Value t72763 = lat2_38338; ({ const Value t72764[] = {Value(f4599(p_38378))}; invoke(t72763, NM(2), SITE(45386), t72764, uint32_t(1)); }); });
}
} }
(void)({ const Value t72765 = get(out10_38317, NM(472), SITE(45387)); ({ const Value t72766[] = {made(SHAPE(662), {TX(2296), S03_38323, Value(true), Value(true), made(SHAPE(663), {Value(true), Value(true), add(TX(346), get(q2_38318, NM(134), SITE(45388))), get(q2_38318, NM(134), SITE(45389)), get(q2_38318, NM(135), SITE(45390)), Value((i0_38326 * G17_38321)), Value((i1_38327 * G17_38321)), G.TRACK3_3949, h4_38337, lat2_38338})})}; invoke(t72765, NM(2), SITE(45391), t72766, uint32_t(1)); }); });
return undefined;
}
// quad2 115574
Value f4637(Value P42_38565, Value C42_38566, double k_38567, Value W42_38568, Value side7_38497, Value L3_38485) { 
for (Walk t73019((less(side7_38497, Value(0.0), 0) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(1.0), Value(0.0), Value(3.0), Value(1.0), Value(3.0), Value(2.0)}))); t73019.next();) { Value v_38569 = t73019.now();
(void)({ const Value t73020 = L3_38485; ({ const Value t73021[] = {element(P42_38565, v_38569), element(C42_38566, v_38569), Value(k_38567), element(element(W42_38568, v_38569), 0.0), element(element(W42_38568, v_38569), 1.0)}; invoke(t73020, NM(482), SITE(45544), t73021, uint32_t(5)); }); });
}
return undefined;
}
// rear 118617
Value w4668(const Call& c) { (void)c;   const Value rear2_38734 = c.fn->held_()[0]; const Value base10_38724 = c.fn->held_()[1]; const double N8_38728 = num(c.fn->held_()[2]);  Value y_38756 = c[0]; 
return f4662(rear2_38734, y_38756, base10_38724, N8_38728);
}
// function 118748
Value w4699(const Call& c) { (void)c;   const Value q2_38907 = c.fn->held_()[0];  Value x_38933 = c[0]; 
return Value((Jround((num(x_38933) - num(element(get(q2_38907, NM(7), SITE(45777)), 0.0)))) * 4.0));
}
// function 118779
Value w4702(const Call& c) { (void)c;   const Value y_38960 = c.fn->held_()[0]; const Value trim__38803 = c.fn->held_()[1]; const Value two8_38788 = c.fn->held_()[2]; const Value body__38802 = c.fn->held_()[3];  Value v_38964 = c[0]; Value e_38965 = c[1]; 
return Value((num(element(f4682(add(y_38960, Value(2.0)), trim__38803, two8_38788, body__38802), e_38965)) - num(v_38964)));
}
// sideOf 118836
Value f4708(Value o_39006) { Globals& G = *now_; 
if (({ Value t73511 = get(o_39006, NM(1436), SITE(45781)); !equal(t73511, ({ 0.0; undefined; })); })) {
{
Value A3_39014 = ({ Value t73512 = G.ART_990; element(t73512, get(o_39006, NM(1436), SITE(45782))); });
return made(SHAPE(672), {Value(true), Value((({ Value t73513 = get(A3_39014, NM(720), SITE(45783)); (num(t73513) - num(get(A3_39014, NM(669), SITE(45784)))); }) * 100.0)), ({ const Value t73514 = get(A3_39014, NM(592), SITE(45785)); ({ const Value t73515[] = {Value(function(w4709, "", 1, {A3_39014}, 2))}; invoke(t73514, NM(16), SITE(45786), t73515, uint32_t(1)); }); }), get(A3_39014, NM(404), SITE(45787)), (truthy(({ const Value t73521 = ({ const Value t73520 = get(A3_39014, NM(728), SITE(45804)); !truthy(t73520) ? t73520 : Value(!truthy(get(A3_39014, NM(1850), SITE(45805)))); }); !truthy(t73521) ? t73521 : Value(!truthy(get(o_39006, NM(724), SITE(45806)))); })) ? made(SHAPE(673), {Value((({ Value t73516 = element(get(A3_39014, NM(728), SITE(45788)), 0.0); (num(t73516) - num(get(A3_39014, NM(669), SITE(45789)))); }) * 100.0)), Value((num(element(get(A3_39014, NM(728), SITE(45790)), 1.0)) * 100.0)), get(A3_39014, NM(452), SITE(45791))}) : (truthy(({ const Value t73519 = get(A3_39014, NM(661), SITE(45802)); !truthy(t73519) ? t73519 : Value(!truthy(get(o_39006, NM(724), SITE(45803)))); })) ? made(SHAPE(674), {Value(({ double t73517 = (num(element(get(A3_39014, NM(1694), SITE(45792)), 0.0)) * 100.0); (t73517 - (num(get(A3_39014, NM(669), SITE(45793))) * 100.0)); })), (truthy(get(o_39006, NM(1849), SITE(45799))) ? get(({ const Value t73518[] = {get(o_39006, NM(1436), SITE(45794)), get(get(o_39006, NM(302), SITE(45795)), NM(167), SITE(45796))}; call(G.racer_1010, undefined, t73518, uint32_t(2)); }), NM(188), SITE(45797)) : get(G.DRIVES_1011, NM(188), SITE(45798))), Value((num(element(get(A3_39014, NM(1694), SITE(45800)), 1.0)) * 100.0)), Value(!truthy(get(o_39006, NM(1849), SITE(45801)))), Value(true)}) : null)), Value(function(w4710, "wing", 1, {A3_39014}, 2)), Value(function(w4711, "draw", 3, {o_39006, A3_39014}, 2))});
}
}
if (({ Value t73522 = get(o_39006, NM(1851), SITE(45807)); !equal(t73522, ({ 0.0; undefined; })); })) {
{
Value K2_39021 = ({ Value t73523 = get(o_39006, NM(57), SITE(45808)); f705(t73523, get(o_39006, NM(731), SITE(45809))); }); Value p2_39022 = ({ Value t73524 = get(K2_39021, NM(719), SITE(45810)); element(t73524, get(o_39006, NM(1851), SITE(45811))); }); double tail3_39023 = (truthy(get(o_39006, NM(1851), SITE(45815))) ? 0.0 : ({ Value t73526 = get(p2_39022, NM(657), SITE(45812)); (num(t73526) - ({ Value t73525 = get(K2_39021, NM(624), SITE(45813)); (num(t73525) - (num(get(K2_39021, NM(59), SITE(45814))) / 2.0)); })); })); Value all6_39024 = f4708(({ Obj* t73527 = object(3); copyInto(t73527, o_39006); t73527->put(NM(1851), ({ 0.0; undefined; })); t73527->put(NM(150), ({ Obj* t73528 = object(2); copyInto(t73528, get(o_39006, NM(150), SITE(45816))); t73528->put(NM(327), get(o_39006, NM(1851), SITE(45817))); Value{t73528}; })); Value{t73527}; }));
return made(SHAPE(675), {Value((({ Value t73529 = get(p2_39022, NM(720), SITE(45818)); (num(t73529) - num(get(p2_39022, NM(657), SITE(45819)))); }) * 100.0)), Value((num(get(p2_39022, NM(460), SITE(45820))) * 100.0)), Value(true), ({ const Value t73530 = get(p2_39022, NM(4), SITE(45821)); ({ const Value t73531[] = {Value(function(w4713, "", 1, {p2_39022}, 2))}; invoke(t73530, NM(16), SITE(45822), t73531, uint32_t(1)); }); }), Value(function(w4714, "draw", 2, {Value(tail3_39023), all6_39024}, 2))});
}
}
Value K_39007 = ({ Value t73532 = get(o_39006, NM(57), SITE(45823)); f705(t73532, get(o_39006, NM(731), SITE(45824))); }); double len2_39008 = (num(get(K_39007, NM(59), SITE(45825))) * 100.0); double back5_39009 = ((num(get(K_39007, NM(624), SITE(45826))) * 100.0) - (len2_39008 / 2.0)); Value axles_39010 = ({ const Value t73533 = get(K_39007, NM(719), SITE(45827)); ({ const Value t73534[] = {Value(function(w4715, "", 2, {K_39007, Value(back5_39009)}, 2))}; invoke(t73533, NM(506), SITE(45828), t73534, uint32_t(1)); }); });
Value p_39012 = ({ const Value t73535 = get(o_39006, NM(651), SITE(45829)); truthy(t73535) ? t73535 : TX(1946); });
Value wear5_39013 = ({ const Value t73541 = ({ Value t73537; t73537 = ({ const Value t73538 = get(o_39006, NM(150), SITE(45830)); if (t73538.none()) goto L73536; get(t73538, NM(163), SITE(45831)); }); L73536: t73537; }); truthy(t73541) ? t73541 : ({ Value t73540 = made(SHAPE(676), {made(SHAPE(677), {p_39012, TX(2584), TX(2585)}), made(SHAPE(678), {TX(2586), TX(2586), p_39012}), made(SHAPE(678), {TX(2586), TX(2586), TX(2587)}), made(SHAPE(679), {({ const Value t73539 = get(o_39006, NM(1855), SITE(45832)); truthy(t73539) ? t73539 : p_39012; }), TX(2588), TX(2589), TX(2590)})}); element(t73540, get(o_39006, NM(57), SITE(45833))); }); });
return made(SHAPE(680), {Value(len2_39008), axles_39010, Value((num(get(K_39007, NM(460), SITE(45834))) * 100.0)), get(element(get(K_39007, NM(719), SITE(45835)), 0.0), NM(375), SITE(45836)), Value(function(w4719, "draw", 2, {o_39006, wear5_39013, p_39012, K_39007}, 2))});
}
// function 119002
Value w4749(const Call& c) { (void)c;   const Value c2_39123 = c.fn->held_()[0]; const double x_39177 = num(c.fn->held_()[1]); const double tw_39120 = num(c.fn->held_()[2]); const double kE_39122 = num(c.fn->held_()[3]); const double y_39178 = num(c.fn->held_()[4]); const double th2_39121 = num(c.fn->held_()[5]);  const Value t74587 = listOf(c[0]); Value a2_39190 = element(t74587, 0.0); Value b_39191 = element(t74587, 1.0); Value i_39192 = c[1]; 
return ({ const Value t74588 = c2_39123; const Value t74589 = element(t74588, (truthy(i_39192) ? TX(134) : TX(135))); ({ const Value t74590[] = {Value(f4746(a2_39190, x_39177, tw_39120, kE_39122)), Value(f4747(b_39191, y_39178, th2_39121, kE_39122))}; call(t74589, t74588, t74590, uint32_t(2)); }); });
}
// function 119102
Value w4760(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_39136 = c.fn->held_()[0]; const Value wideOf3_39148 = c.fn->held_()[1]; const Value form2_39145 = c.fn->held_()[2]; const Value E2_39104 = c.fn->held_()[3];  Value x_39231 = c[0]; Value y_39232 = c[1]; 
Value v_39233 = ({ const Value t74622[] = {y_39232, Value(0.0), Value((num(Lh_39136) - 1.0))}; call(G.clamp4_256, undefined, t74622, uint32_t(3)); }); Value W9_39234 = ({ const Value t74623[] = {element(wideOf3_39148, std::floor(num(v_39233))), element(wideOf3_39148, (std::floor(num(v_39233)) + 1.0)), Value(Jmod(num(v_39233), 1.0))}; call(G.mix3_257, undefined, t74623, uint32_t(3)); }); double a2_39235 = std::fabs(num(x_39231)); double q2_39236 = Jmin(1.0, (a2_39235 / num(W9_39234)));
double h5_39237 = 0.0;
for (Walk t74624(form2_39145); t74624.next();) { Value e_39238 = t74624.now();
{
Value t_39239 = ({ const Value t74625[] = {Value(({ double t74627 = (num(y_39232) - num(get(e_39238, NM(262), SITE(46448)))); (t74627 / ({ Value t74626 = get(e_39238, NM(263), SITE(46449)); (num(t74626) - num(get(e_39238, NM(262), SITE(46450)))); })); }))}; call(G.clamp4_256, undefined, t74625, uint32_t(1)); }); Value m3_39240 = ({ Value t74632 = ({ const Value t74628[] = {get(e_39238, NM(260), SITE(46451)), get(e_39238, NM(261), SITE(46452)), t_39239}; call(G.mix3_257, undefined, t74628, uint32_t(3)); }); add(t74632, Value(({ double t74631 = ({ double t74629 = (2.0 * num(t_39239)); (t74629 * (1.0 - num(t_39239))); }); (t74631 * num(({ const Value t74630 = get(e_39238, NM(1865), SITE(46453)); truthy(t74630) ? t74630 : Value(0.0); }))); }))); }); double b_39241 = (truthy(get(e_39238, NM(54), SITE(46455))) ? ({ double t74633 = std::fabs((a2_39235 - num(m3_39240))); (t74633 / num(get(e_39238, NM(78), SITE(46454)))); }) : 0.0);
(void)(h5_39237 = ({ double t74642 = h5_39237; (t74642 + ({ double t74641 = ({ double t74638 = ({ Value t74635 = get(e_39238, NM(209), SITE(46456)); (num(t74635) * (truthy(get(e_39238, NM(54), SITE(46458))) ? ((b_39241 < 1.0) ? ((1.0 + std::cos((b_39241 * M_PI))) / 2.0) : 0.0) : (1.0 - f4757(Value((({ double t74634 = (a2_39235 - num(m3_39240)); (t74634 / num(get(e_39238, NM(78), SITE(46457)))); }) + 0.5)))))); }); (t74638 * (less(get(e_39238, NM(262), SITE(46461)), Value(0.0), 1) ? f4757(Value(({ double t74637 = (num(y_39232) - num(get(e_39238, NM(262), SITE(46459)))); (t74637 / num(({ const Value t74636 = get(e_39238, NM(1866), SITE(46460)); truthy(t74636) ? t74636 : Value(8.0); }))); }))) : 1.0)); }); (t74641 * f4757(Value(({ double t74640 = (num(get(e_39238, NM(263), SITE(46462))) - num(y_39232)); (t74640 / num(({ const Value t74639 = get(e_39238, NM(252), SITE(46463)); truthy(t74639) ? t74639 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t74646 = ({ double t74644 = h5_39237; (t74644 * num(({ const Value t74643[] = {Value(((num(W9_39234) - a2_39235) / 5.0))}; call(G.clamp4_256, undefined, t74643, uint32_t(1)); }))); }); (t74646 + (num(({ const Value t74645 = get(get(E2_39104, NM(1321), SITE(46464)), NM(1867), SITE(46465)); !t74645.none() ? t74645 : Value(2.4); })) * (1.0 - (q2_39236 * q2_39236)))); }));
}
// function 119262
Value w4790(const Call& c) { (void)c;   const double z_39439 = num(c.fn->held_()[0]); const double y_39440 = num(c.fn->held_()[1]);  Value a2_39441 = c[0]; 
return Value(({ double t74772 = ({ double t74771 = (z_39439 - num(get(a2_39441, NM(7), SITE(46517)))); Jhypot(t74771, (y_39440 - num(get(a2_39441, NM(165), SITE(46518))))); }); less(Value(t74772), add(get(a2_39441, NM(165), SITE(46519)), Value(5.0)), 0); }));
}
// P16 119518
Value f4854(double e_39767, double g_39768, Value R5_39764, Value x02_39762, Value H6_39761, Value z0_39763) { 
double v_39769 = ((e_39767 / 8.0) * M_PI); double h5_39770 = (((g_39768 / 14.0) * 2.0) * M_PI); Value n4_39771 = listed({Value((std::sin(v_39769) * std::sin(h5_39770))), Value((-std::cos(v_39769))), Value((std::sin(v_39769) * std::cos(h5_39770)))});
return listed({listed({add(Value(({ Value t75067 = element(n4_39771, 0.0); (num(t75067) * num(element(R5_39764, 0.0))); })), x02_39762), ({ Value t75069 = get(H6_39761, NM(8), SITE(46650)); add(t75069, Value(({ Value t75068 = element(n4_39771, 1.0); (num(t75068) * num(element(R5_39764, 1.0))); }))); }), add(z0_39763, Value(({ Value t75070 = element(n4_39771, 2.0); (num(t75070) * num(element(R5_39764, 2.0))); })))}), n4_39771});
}
// back5 119624
Value f4868(Value p_39904, double tw_39120, double kE_39122, double S37_39110, double sideY_39119, double th2_39121, double TT_39112) { 
return ({ Value t75115 = element(p_39904, 0.0); f4770(t75115, element(p_39904, 1.0), Value(0.0), tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112); });
}
Value w4868(const Call& c) { (void)c; const double tw_39120 = num(c.fn->held_()[0]); const double kE_39122 = num(c.fn->held_()[1]); const double S37_39110 = num(c.fn->held_()[2]); const double sideY_39119 = num(c.fn->held_()[3]); const double th2_39121 = num(c.fn->held_()[4]); const double TT_39112 = num(c.fn->held_()[5]); return Value(f4868(c[0], tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112)); }
// function 119847
Value w4905(const Call& c) { (void)c;   const Value r_40094 = c.fn->held_()[0];  Value q2_40101 = c[0]; 
return ({ Arr* t75235 = array(2); spread(t75235, q2_40101); t75235->push(add(r_40094, Value(1.0))); Value{t75235}; });
}
// function 119848
Value w4907(const Call& c) { (void)c;     Value q2_40103 = c[0]; Value e_40104 = c[1]; 
return add(q2_40103, Value(num(element(e_40104, 1.0))));
}
// function 120569
Value w4930(const Call& c) { (void)c;   const Value q2_40187 = c.fn->held_()[0]; const Value P16_40195 = c.fn->held_()[1];   
return ({ Value t75586; t75586 = ({ const Value t75587 = q2_40187; const Value t75588 = get(t75587, NM(804), SITE(46903)); if (t75588.none()) goto L75585; ({ const Value t75589[] = {P16_40195}; call(t75588, t75587, t75589, uint32_t(1)); }); }); L75585: t75586; });
}
// roofglass 124727
Value f4962(Value P16_40386) { Globals& G = *now_; 
Value d_40387 = TX(2655);
(void)({ const Value t76237 = P16_40386; ({ const Value t76238[] = {d_40387, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t76237, NM(208), SITE(47156), t76238, uint32_t(2)); }); });
(void)({ const Value t76239 = P16_40386; ({ const Value t76240[] = {d_40387, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t76239, NM(271), SITE(47157), t76240, uint32_t(4)); }); });
for (Walk t76241(listed({Value(0.0), Value(40.0), Value(80.0)})); t76241.next();) { Value x_40388 = t76241.now();
(void)({ const Value t76242 = P16_40386; ({ const Value t76243[] = {glue({TX(278), Value((num(x_40388) * 1.2)), TX(2656), ({ const Value t76244[] = {Value((num(x_40388) * 0.95))}; call(G.N4_4041, undefined, t76244, uint32_t(1)); }), TX(2657)}), Value(2.4), TX(307), Value(1.0)}; invoke(t76242, NM(574), SITE(47158), t76243, uint32_t(4)); }); });
}
return undefined;
}
// h4 137902
Value f4996(double i_40579, Value w_40543, double e_40561, Box* f3_40559, Box* j_40563) { Globals& G = *now_; 
return ({ const Value t76537[] = {get(w_40543, NM(144), SITE(47349)), Value(((7850.0 + i_40579) + e_40561)), f3_40559->v, j_40563->v}; call(G.hash_260, undefined, t76537, uint32_t(4)); });
}
// function 139214
Value w5012(const Call& c) { (void)c;   const Value k_40710 = c.fn->held_()[0];  Value v_40740 = c[0]; Value i_40741 = c[1]; 
return Value(({ double t76818 = (({ double t76817 = ({ double t76816 = (num(v_40740) * 0.87); (t76816 * (0.36 + (0.64 * num(get(k_40710, NM(302), SITE(47508)))))); }); (t76817 / num(element(get(k_40710, NM(323), SITE(47509)), i_40741))); }) + 1.0); (t76818 - (0.87 * (0.36 + (0.64 * num(get(k_40710, NM(302), SITE(47510))))))); }));
}
// bag 147276
Value w5088(const Call& c) { Globals& G = *now_; (void)c;     Value x_41433 = c[0]; Value w_41434 = c[1]; const Value t78273 = c[2]; needObject(t78273); Value k_41435 = get(t78273, NM(87), SITE(48475)); Value X_41436 = get(t78273, NM(122), SITE(48476)); Value Y_41437 = get(t78273, NM(276), SITE(48477)); Value light5_41438 = get(t78273, NM(247), SITE(48478)); 
if ((((!less(get(get(w_41434, NM(167), SITE(48479)), NM(427), SITE(48480)), Value(1993.0), 3) || !equal(get(get(w_41434, NM(167), SITE(48481)), NM(57), SITE(48482)), TX(2613))) || !equal(get(w_41434, NM(57), SITE(48483)), TX(2723))) || less(({ Value t78275; t78275 = ({ const Value t78276 = get(w_41434, NM(644), SITE(48484)); if (t78276.none()) goto L78274; get(t78276, NM(1909), SITE(48485)); }); L78274: t78275; }), Value(25.0), 0))) {
return undefined;
}
double u_41439 = (num(get(w_41434, NM(160), SITE(48486))) - 0.015);
if ((u_41439 < 0.0)) {
return undefined;
}
Value f3_41440 = ((u_41439 < 0.035) ? ({ const Value t78277[] = {Value((u_41439 / 0.035))}; call(G.ease10_4741, undefined, t78277, uint32_t(1)); }) : ({ const Value t78278[] = {Value(1.0), Value(0.42), ({ const Value t78279[] = {Value(((u_41439 - 0.1) / 1.1))}; call(G.ease10_4741, undefined, t78279, uint32_t(1)); })}; call(G.mix14_4740, undefined, t78278, uint32_t(3)); })); double R5_41441 = ((33.0 * num(k_41435)) * std::sqrt(num(f3_41440))); Value sag_41442 = ({ const Value t78280[] = {Value(((u_41439 - 0.12) / 1.2))}; call(G.ease10_4741, undefined, t78280, uint32_t(1)); }); Value c2_41443 = ({ const Value t78281 = light5_41438; ({ const Value t78282[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t78281, NM(302), SITE(48487), t78282, uint32_t(1)); }); }); Value d_41444 = ({ const Value t78283 = light5_41438; ({ const Value t78284[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t78283, NM(302), SITE(48488), t78284, uint32_t(1)); }); }); double rx_41445 = (R5_41441 * (1.0 + (0.06 * num(sag_41442)))); double ry_41446 = (R5_41441 * (1.0 - (0.38 * num(sag_41442)))); Value cy_41447 = add(Y_41437, Value(((13.0 * num(k_41435)) * num(sag_41442))));
if ((R5_41441 < 2.0)) {
return undefined;
}
(void)({ const Value t78285 = x_41433; invoke(t78285, NM(35), SITE(48489), nullptr, uint32_t(0)); });
(void)({ const Value t78286 = x_41433; invoke(t78286, NM(186), SITE(48490), nullptr, uint32_t(0)); });
double N8_41448 = 26.0;
{ double i_41450 = 0.0;
for (; (i_41450 <= N8_41448); (i_41450 = (i_41450 + 1.0))) {
{
double a2_41451 = ({ double t78288 = (i_41450 / N8_41448); (t78288 * G.TAU63_4742); }); double q2_41452 = (1.0 + (num(sag_41442) * ((0.05 * std::sin(((a2_41451 * 5.0) + (num(element(get(w_41434, NM(144), SITE(48491)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_41451 * 9.0) + 2.0))))));
(void)({ const Value t78289 = x_41433; const Value t78290 = element(t78289, (truthy(i_41450) ? TX(134) : TX(135))); ({ const Value t78291[] = {add(X_41436, Value(((std::cos(a2_41451) * rx_41445) * q2_41452))), add(cy_41447, Value(((std::sin(a2_41451) * ry_41446) * q2_41452)))}; call(t78290, t78289, t78291, uint32_t(2)); }); });
}
} }
(void)({ const Value t78292 = x_41433; invoke(t78292, NM(191), SITE(48492), nullptr, uint32_t(0)); });
Value g_41449 = ({ const Value t78293 = x_41433; ({ const Value t78294[] = {Value((num(X_41436) - (R5_41441 * 0.25))), Value((num(cy_41447) - (ry_41446 * 0.3))), Value((R5_41441 * 0.1)), X_41436, cy_41447, Value((R5_41441 * 1.12))}; invoke(t78293, NM(44), SITE(48493), t78294, uint32_t(6)); }); });
(void)({ const Value t78295 = g_41449; ({ const Value t78296[] = {Value(0.0), ({ const Value t78297[] = {({ const Value t78298 = c2_41443; ({ const Value t78299[] = {Value(function(w5089, "", 1, {}, 2))}; invoke(t78298, NM(16), SITE(48494), t78299, uint32_t(1)); }); })}; call(G.css8_4750, undefined, t78297, uint32_t(1)); })}; invoke(t78295, NM(45), SITE(48495), t78296, uint32_t(2)); }); });
(void)({ const Value t78300 = g_41449; ({ const Value t78301[] = {Value(0.6), ({ const Value t78302[] = {({ const Value t78303 = c2_41443; ({ const Value t78304[] = {Value(function(w5090, "", 1, {}, 2))}; invoke(t78303, NM(16), SITE(48496), t78304, uint32_t(1)); }); })}; call(G.css8_4750, undefined, t78302, uint32_t(1)); })}; invoke(t78300, NM(45), SITE(48497), t78301, uint32_t(2)); }); });
(void)({ const Value t78305 = g_41449; ({ const Value t78306[] = {Value(1.0), ({ const Value t78307[] = {({ const Value t78308 = d_41444; ({ const Value t78309[] = {Value(function(w5091, "", 1, {}, 2))}; invoke(t78308, NM(16), SITE(48498), t78309, uint32_t(1)); }); })}; call(G.css8_4750, undefined, t78307, uint32_t(1)); })}; invoke(t78305, NM(45), SITE(48499), t78306, uint32_t(2)); }); });
(void)({ const Value t78310 = g_41449; set(x_41433, NM(27), t78310, SITE(48500)); t78310; });
(void)({ const Value t78311 = x_41433; invoke(t78311, NM(188), SITE(48501), nullptr, uint32_t(0)); });
(void)({ const Value t78312 = TX(2727); set(x_41433, NM(185), t78312, SITE(48502)); t78312; });
(void)({ const double t78313 = Jmax(1.0, (0.2 * num(k_41435))); set(x_41433, NM(189), Value(t78313), SITE(48503)); t78313; });
(void)({ const Value t78314 = x_41433; invoke(t78314, NM(190), SITE(48504), nullptr, uint32_t(0)); });
(void)({ const Value t78315 = x_41433; invoke(t78315, NM(322), SITE(48505), nullptr, uint32_t(0)); });
(void)({ const Value t78319 = ({ const Value t78316[] = {({ const Value t78317 = d_41444; ({ const Value t78318[] = {Value(function(w5092, "", 1, {}, 2))}; invoke(t78317, NM(16), SITE(48506), t78318, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_4750, undefined, t78316, uint32_t(2)); }); set(x_41433, NM(185), t78319, SITE(48507)); t78319; });
(void)({ const double t78320 = Jmax(0.7, (0.16 * num(k_41435))); set(x_41433, NM(189), Value(t78320), SITE(48508)); t78320; });
(void)({ const Value t78321 = x_41433; invoke(t78321, NM(186), SITE(48509), nullptr, uint32_t(0)); });
(void)({ const Value t78322 = x_41433; ({ const Value t78323[] = {X_41436, cy_41447, Value((rx_41445 * 0.78)), Value((ry_41446 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU63_4742)}; invoke(t78322, NM(187), SITE(48510), t78323, uint32_t(7)); }); });
{ double i_41457 = 0.0;
for (; (i_41457 < 8.0); (i_41457 = (i_41457 + 1.0))) {
{
double a2_41458 = (({ double t78325 = (i_41457 / 8.0); (t78325 * G.TAU63_4742); }) + 0.3); double r_41459 = (0.3 + (0.25 * num(({ const Value t78326[] = {Value((i_41457 + 4.0))}; call(G.rand_4745, undefined, t78326, uint32_t(1)); }))));
(void)({ const Value t78327 = x_41433; ({ const Value t78328[] = {add(X_41436, Value(((std::cos(a2_41458) * rx_41445) * 0.96))), add(cy_41447, Value(((std::sin(a2_41458) * ry_41446) * 0.96)))}; invoke(t78327, NM(193), SITE(48511), t78328, uint32_t(2)); }); });
(void)({ const Value t78329 = x_41433; ({ const Value t78330[] = {add(X_41436, Value(((std::cos((a2_41458 + 0.12)) * rx_41445) * 0.7))), add(cy_41447, Value(((std::sin((a2_41458 + 0.12)) * ry_41446) * 0.7))), add(X_41436, Value(((std::cos(a2_41458) * rx_41445) * num(({ const Value t78331[] = {Value(0.86), Value(r_41459), sag_41442}; call(G.mix14_4740, undefined, t78331, uint32_t(3)); }))))), add(cy_41447, Value(((std::sin(a2_41458) * ry_41446) * num(({ const Value t78332[] = {Value(0.86), Value(r_41459), sag_41442}; call(G.mix14_4740, undefined, t78332, uint32_t(3)); })))))}; invoke(t78329, NM(248), SITE(48512), t78330, uint32_t(4)); }); });
}
} }
(void)({ const Value t78333 = x_41433; invoke(t78333, NM(190), SITE(48513), nullptr, uint32_t(0)); });
(void)({ const Value t78334 = x_41433; invoke(t78334, NM(40), SITE(48514), nullptr, uint32_t(0)); });
return undefined;
}
// page4 158747
Value f5195(Value s2_41992, Value arg_41993, Box* own9_41826, Value K_41812, Box* ours3_41836, Box* cap4_41843, Box* sec7_41848, Box* par_41849, Box* ch2_41832, Box* go4_41833, Box* money2_41845, Box* stamp3_41825, Box* low9_41844, Box* HANDS2_41814, Box* ready7_41827, Box* cond2_41834, Box* round53_41846, Box* clamp54_41847, Box* needs2_41850, Box* GEAR2_41816, Box* die2_41831) { Globals& G = *now_; 
const Value t79339 = listOf(({ const Value t79337 = Value(toStr(arg_41993)); ({ const Value t79338[] = {TX(147)}; invoke(t79337, NM(20), SITE(49380), t79338, uint32_t(1)); }); })); Value id_41994 = element(t79339, 0.0); Value key7_41995 = element(t79339, 1.0); Value c2_41996 = ({ const Value t79340[] = {s2_41992, id_41994}; call(own9_41826->v, undefined, t79340, uint32_t(2)); });
if (!truthy(c2_41996)) {
return null;
}
Value base10_41997 = made(SHAPE(750), {TX(1458), Value(1.0), get(c2_41996, NM(148), SITE(49381)), ({ const Value t79341 = K_41812; ({ const Value t79342[] = {c2_41996}; invoke(t79341, NM(2037), SITE(49382), t79342, uint32_t(1)); }); }), listed({TX(241), get(c2_41996, NM(50), SITE(49383))}), TX(2899), ({ const Value t79343[] = {get(c2_41996, NM(148), SITE(49384))}; call(ours3_41836->v, undefined, t79343, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t79347 = get(c2_41996, NM(483), SITE(49385)); !truthy(t79347) ? t79347 : Value(equal(({ Value t79345; t79345 = ({ const Value t79346 = get(c2_41996, NM(1997), SITE(49386)); if (t79346.none()) goto L79344; get(t79346, NM(124), SITE(49387)); }); L79344: t79345; }), TX(2829))); }))) {
return f5206(s2_41992, c2_41996, base10_41997, stamp3_41825, ch2_41832, low9_41844, HANDS2_41814, sec7_41848, par_41849, round53_41846, money2_41845, clamp54_41847);
}
if (truthy(({ const Value t79351 = ({ const Value t79349 = ({ const Value t79348 = key7_41995; !truthy(t79348) ? t79348 : element(G.KITS_122, key7_41995); }); !truthy(t79349) ? t79349 : element(f5219(s2_41992), key7_41995); }); !truthy(t79351) ? t79351 : Value(({ Value t79350 = get(c2_41996, NM(148), SITE(49388)); equal(t79350, get(element(G.KITS_122, key7_41995), NM(6), SITE(49389))); })); }))) {
return f5200(s2_41992, c2_41996, key7_41995, base10_41997, ready7_41827, ch2_41832, cap4_41843, cond2_41834, ours3_41836, sec7_41848, par_41849, money2_41845, stamp3_41825, needs2_41850, K_41812, GEAR2_41816);
}
if (truthy(({ const Value t79353 = ({ const Value t79352 = key7_41995; !truthy(t79352) ? t79352 : element(G.DOOMED_123, key7_41995); }); !truthy(t79353) ? t79353 : Value(equal(f5227(s2_41992, c2_41996, die2_41831), key7_41995)); }))) {
return f5210(s2_41992, c2_41996, key7_41995, base10_41997, HANDS2_41814, ch2_41832, stamp3_41825);
}
if (truthy(({ const Value t79355 = ({ const Value t79354 = get(c2_41996, NM(96), SITE(49390)); !truthy(t79354) ? t79354 : get(c2_41996, NM(483), SITE(49391)); }); !truthy(t79355) ? t79355 : Value(!truthy(get(c2_41996, NM(2011), SITE(49392)))); }))) {
{
Value k_42001 = get(get(c2_41996, NM(483), SITE(49393)), NM(87), SITE(49394));
return ({ Obj* t79356 = object(4); copyInto(t79356, base10_41997); t79356->put(NM(39), glue({({ const Value t79357[] = {get(element(G.KITS_122, k_42001), NM(110), SITE(49395))}; call(cap4_41843->v, undefined, t79357, uint32_t(1)); }), TX(2902), ({ const Value t79358[] = {get(element(G.KITS_122, k_42001), NM(1238), SITE(49396))}; call(cap4_41843->v, undefined, t79358, uint32_t(1)); }), TX(2903)})); t79356->put(NM(1915), listed({listed({TX(2904), glue({({ const Value t79359[] = {({ const Value t79360[] = {get(element(G.KITS_122, k_42001), NM(6), SITE(49397))}; call(par_41849->v, undefined, t79360, uint32_t(1)); })}; call(sec7_41848->v, undefined, t79359, uint32_t(1)); }), TX(2772)})}), listed({TX(2905), glue({({ const Value t79361[] = {({ const Value t79362[] = {get(c2_41996, NM(148), SITE(49398))}; call(par_41849->v, undefined, t79362, uint32_t(1)); })}; call(sec7_41848->v, undefined, t79361, uint32_t(1)); }), TX(2772)})})})); t79356->put(NM(2036), listed({made(SHAPE(751), {TX(2906), TX(2907), listed({({ const Value t79363[] = {TX(2908), listed({TX(2909), get(c2_41996, NM(50), SITE(49399))}), made(SHAPE(752), {Value(G.GASKETS_5045), Value(3.0), Value(1.0), glue({({ const Value t79364[] = {get(element(G.KITS_122, k_42001), NM(110), SITE(49400))}; call(cap4_41843->v, undefined, t79364, uint32_t(1)); }), TX(2910)}), (!truthy(f5216(s2_41992, c2_41996, stamp3_41825)) ? TX(2898) : (truthy(get(c2_41996, NM(2039), SITE(49402))) ? TX(2911) : (less(lengthOf(f5212(s2_41992), SITE(49401)), Value(1.0), 1) ? TX(2912) : TX(2))))})}; call(ch2_41832->v, undefined, t79363, uint32_t(3)); })})})})); Value{t79356}; });
}
}
Value l_41998 = ({ const Value t79367 = ({ const Value t79365 = global(NM(51), SITE(49403)); ({ const Value t79366[] = {G.KITS_122}; invoke(t79365, NM(474), SITE(49404), t79366, uint32_t(1)); }); }); ({ const Value t79368[] = {Value(function(w5196, "", 1, {c2_41996}, 2))}; invoke(t79367, NM(53), SITE(49405), t79368, uint32_t(1)); }); }); Value g_41999 = get(base10_41997, NM(2036), SITE(49406)); Value d_42000 = f5227(s2_41992, c2_41996, die2_41831);
for (Walk t79369(l_41998); t79369.next();) { Value k_42003 = t79369.now();
if (truthy(element(f5219(s2_41992), k_42003))) {
{
Value q2_42004 = element(G.KITS_122, k_42003); Value from3_42005 = ({ const Value t79374 = ({ const Value t79372 = ({ const Value t79370 = global(NM(51), SITE(49407)); ({ const Value t79371[] = {get(q2_42004, NM(139), SITE(49408))}; invoke(t79370, NM(1336), SITE(49409), t79371, uint32_t(1)); }); }); ({ const Value t79373[] = {Value(function(w5197, "", 1, {}, 2))}; invoke(t79372, NM(53), SITE(49410), t79373, uint32_t(1)); }); }); ({ const Value t79375[] = {Value(function(w5198, "", 1, {}, 2))}; invoke(t79374, NM(16), SITE(49411), t79375, uint32_t(1)); }); });
(void)({ const Value t79376 = g_41999; ({ const Value t79377[] = {made(SHAPE(751), {get(q2_42004, NM(65), SITE(49412)), get(q2_42004, NM(39), SITE(49413)), listed({({ const Value t79378[] = {TX(2913), listed({TX(1458), glue({get(c2_41996, NM(50), SITE(49414)), TX(147), k_42003})}), made(SHAPE(753), {glue({TX(2914), f5274(({ const Value t79379[] = {k_42003}; call(G.eveningsOf_5048, undefined, t79379, uint32_t(1)); })), TX(2915), ({ const Value t79380[] = {({ Value t79384 = ({ const Value t79381[] = {k_42003}; call(G.partsOf2_5047, undefined, t79381, uint32_t(1)); }); add(t79384, ({ const Value t79382 = global(NM(14), SITE(49415)); ({ Arr* t79383 = array(1); spread(t79383, from3_42005); const Value t79383r = invoke(t79382, NM(257), SITE(49416), t79383->a, uint32_t(t79383->n)); keep(t79383); t79383r; }); })); })}; call(money2_41845->v, undefined, t79380, uint32_t(1)); }), TX(2916), ({ const Value t79385[] = {({ Value t79389 = ({ const Value t79386[] = {k_42003}; call(G.partsOf2_5047, undefined, t79386, uint32_t(1)); }); add(t79389, ({ const Value t79387 = global(NM(14), SITE(49417)); ({ Arr* t79388 = array(1); spread(t79388, from3_42005); const Value t79388r = invoke(t79387, NM(256), SITE(49418), t79388->a, uint32_t(t79388->n)); keep(t79388); t79388r; }); })); })}; call(money2_41845->v, undefined, t79385, uint32_t(1)); }), TX(2888)})})}; call(go4_41833->v, undefined, t79378, uint32_t(3)); })})})}; invoke(t79376, NM(2), SITE(49419), t79377, uint32_t(1)); }); });
}
}
}
if (truthy(d_42000)) {
{
Value D10_42008 = element(G.DOOMED_123, d_42000); Value x_42009 = get(get(s2_41992, NM(2008), SITE(49420)), NM(2011), SITE(49421)); bool struck_42010 = (!!truthy(x_42009) && !equal(get(x_42009, NM(1532), SITE(49422)), TX(82)));
(void)({ const Value t79390 = g_41999; ({ const Value t79391[] = {made(SHAPE(754), {get(D10_42008, NM(65), SITE(49423)), Value(struck_42010), (struck_42010 ? TX(2917) : get(D10_42008, NM(551), SITE(49424))), listed({({ const Value t79392[] = {(struck_42010 ? TX(2918) : TX(2919)), listed({TX(1458), glue({get(c2_41996, NM(50), SITE(49425)), TX(147), d_42000})})}; call(go4_41833->v, undefined, t79392, uint32_t(2)); })})})}; invoke(t79390, NM(2), SITE(49426), t79391, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t79393 = l_41998; ({ const Value t79394[] = {Value(function(w5199, "", 1, {s2_41992}, 2))}; invoke(t79393, NM(56), SITE(49427), t79394, uint32_t(1)); }); }))) {
(void)({ const Value t79395 = g_41999; ({ const Value t79396[] = {made(SHAPE(751), {(truthy(({ const Value t79397 = f5219(s2_41992); !truthy(t79397) ? t79397 : lengthOf(g_41999, SITE(49428)); })) ? TX(2920) : TX(2921)), TX(2922), listed({({ const Value t79398[] = {TX(2923), listed({TX(2924), get(c2_41996, NM(50), SITE(49429))}), made(SHAPE(755), {Value(1.0), TX(2925)})}; call(ch2_41832->v, undefined, t79398, uint32_t(3)); })})})}; invoke(t79395, NM(2), SITE(49430), t79396, uint32_t(1)); }); });
}
return ({ Obj* t79399 = object(2); copyInto(t79399, base10_41997); t79399->put(NM(39), (truthy(lengthOf(g_41999, SITE(49431))) ? TX(2926) : TX(2927))); Value{t79399}; });
}
Value w5195(const Call& c) { (void)c; Box* own9_41826 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_41812 = c.fn->held_()[1]; Box* ours3_41836 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap4_41843 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_41848 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_41849 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_41832 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_41833 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_41845 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_41825 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_41844 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_41814 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_41827 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_41834 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_41846 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp54_41847 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_41850 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_41816 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_41831 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5195(c[0], c[1], own9_41826, K_41812, ours3_41836, cap4_41843, sec7_41848, par_41849, ch2_41832, go4_41833, money2_41845, stamp3_41825, low9_41844, HANDS2_41814, ready7_41827, cond2_41834, round53_41846, clamp54_41847, needs2_41850, GEAR2_41816, die2_41831)); }
// function 158771
Value w5201(const Call& c) { (void)c;   const Value k_42014 = c.fn->held_()[0];  Value e_42021 = c[0]; 
return Value(equal(get(e_42021, NM(87), SITE(49461)), k_42014));
}
// late3 159840
Value f5294(Value s2_42277, Box* waiting_42235, Box* ctx_42233, Value D10_42231, Box* n3_42232) { Globals& G = *now_; 
if (!truthy(get(s2_42277, NM(2064), SITE(50088)))) {
return undefined;
}
double guard2_42278 = 0.0;
{ Value id_42280 = f5314(s2_42277, n3_42232, ctx_42233, D10_42231);
for (; truthy(({ const Value t80070 = id_42280; !truthy(t80070) ? t80070 : Value((({ const double t80069 = guard2_42278; guard2_42278 = (t80069 + 1.0); t80069; }) < 6.0)); })); (void)(id_42280 = f5314(s2_42277, n3_42232, ctx_42233, D10_42231))) {
{
Value c2_42281 = ({ Value t80071 = G.SCENES_5058; element(t80071, id_42280); }); Value x2_42282 = f5309(s2_42277, n3_42232, D10_42231);
if (truthy(({ const Value t80074 = ({ const Value t80073 = get(c2_42281, NM(1016), SITE(50089)); !truthy(t80073) ? t80073 : Value(({ Value t80072 = get(x2_42282, NM(153), SITE(50090)); less(t80072, get(c2_42281, NM(1016), SITE(50091)), 0); })); }); !truthy(t80074) ? t80074 : Value(!truthy(get(get(s2_42277, NM(2064), SITE(50092)), NM(479), SITE(50093)))); }))) {
{
(void)({ Value t80076 = get(x2_42282, NM(253), SITE(50094)); ({ const double t80075 = 1.0; put(t80076, add(TX(2870), id_42280), Value(t80075)); t80075; }); });
(void)({ const Value t80077 = D10_42231; ({ const Value t80078[] = {s2_42277, ({ const Value t80079 = c2_42281; ({ const Value t80080[] = {x2_42282, D10_42231}; invoke(t80079, NM(1800), SITE(50095), t80080, uint32_t(2)); }); })}; invoke(t80077, NM(512), SITE(50096), t80078, uint32_t(2)); }); });
break;
}
}
(void)({ Value t80082 = get(x2_42282, NM(253), SITE(50097)); ({ const Value t80081 = TX(2); put(t80082, id_42280, t80081); t80081; }); });
if ((equal(id_42280, TX(3058)) || equal(id_42280, TX(3063)))) {
(void)({ Value t80084 = get(x2_42282, NM(208), SITE(50098)); ({ const double t80083 = (equal(id_42280, TX(3058)) ? 1.0 : 0.0); set(t80084, NM(304), Value(t80083), SITE(50099)); t80083; }); });
}
Value t_42283 = (truthy(({ Value t80087 = get(x2_42282, NM(253), SITE(50101)); element(t80087, add(TX(2870), id_42280)); })) ? TX(2) : ({ const Value t80085 = c2_42281; ({ const Value t80086[] = {x2_42282, D10_42231}; invoke(t80085, NM(1800), SITE(50100), t80086, uint32_t(2)); }); }));
if (truthy(t_42283)) {
(void)({ const Value t80088 = D10_42231; ({ const Value t80089[] = {s2_42277, t_42283}; invoke(t80088, NM(512), SITE(50102), t80089, uint32_t(2)); }); });
}
}
} }
Value x_42279 = f5309(s2_42277, n3_42232, D10_42231);
if (truthy(({ const bool t80090 = equal(get(x_42279, NM(153), SITE(50103)), Value(5.0)); !t80090 ? Value(t80090) : get(get(x_42279, NM(208), SITE(50104)), NM(2077), SITE(50105)); }))) {
(void)f5295(s2_42277, x_42279, D10_42231);
}
(void)({ const Value t80091 = TX(2); set(get(s2_42277, NM(2064), SITE(50106)), NM(2027), t80091, SITE(50107)); t80091; });
(void)({ const Value t80092 = TX(2); set(get(s2_42277, NM(2064), SITE(50108)), NM(1111), t80092, SITE(50109)); t80092; });
if (less(get(x_42279, NM(153), SITE(50110)), Value(17.0), 3)) {
(void)eraseName(get(s2_42277, NM(2064), SITE(50111)), NM(479));
}
return undefined;
}
Value w5294(const Call& c) { (void)c; Box* waiting_42235 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_42233 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42231 = c.fn->held_()[2]; Box* n3_42232 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5294(c[0], waiting_42235, ctx_42233, D10_42231, n3_42232)); }
// function 160414
Value w5354(const Call& c) { (void)c;     Value l_42496 = c[0]; 
return get(l_42496, NM(153), SITE(50609));
}
// function 160772
Value w5406(const Call& c) { Globals& G = *now_; (void)c;     Value i_42649 = c[0]; 
return made(SHAPE(821), {i_42649, ({ const Value t81237[] = {Value(((num(get(element(G.CARS4_5089, i_42649), NM(2096), SITE(51107))) * 0.0075) + 45.0))}; call(G.round52_5079, undefined, t81237, uint32_t(1)); }), ({ const Value t81238[] = {Value(Jmax(150.0, (num(get(element(G.CARS4_5089, i_42649), NM(2096), SITE(51108))) * 0.12)))}; call(G.round52_5079, undefined, t81238, uint32_t(1)); })});
}
// function 162064
Value w5457(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_42815 = c.fn->held_()[0]; const Value s2_42810 = c.fn->held_()[1];  Value id_42839 = c[0]; 
return ({ const Value t81928 = ({ const Value t81924 = get(q2_42815, NM(1434), SITE(51744)); ({ const Value t81925[] = {get(element(G.RIVALS_5142, id_42839), NM(148), SITE(51745))}; invoke(t81924, NM(311), SITE(51746), t81925, uint32_t(1)); }); }); !truthy(t81928) ? t81928 : Value(({ Value t81927 = get(element(get(s2_42810, NM(2031), SITE(51747)), id_42839), NM(585), SITE(51748)); less(t81927, ({ const Value t81926[] = {s2_42810}; call(G.stamp2_5192, undefined, t81926, uint32_t(1)); }), 2); })); });
}
// seasonEnd 162723
Value f5513(Value s2_43082) { Globals& G = *now_; 
Value o_43083 = made(SHAPE(861), {get(s2_43082, NM(427), SITE(52953)), Value(array()), get(s2_43082, NM(2029), SITE(52954)), Value(array())});
for (Walk t83030(({ const Value t83031 = global(NM(51), SITE(52955)); ({ const Value t83032[] = {G.CLASSES_5125}; invoke(t83031, NM(474), SITE(52956), t83032, uint32_t(1)); }); })); t83030.next();) { Value c2_43085 = t83030.now();
{
Value l_43086 = f5355(s2_43082, c2_43085); Value k_43087 = ({ const Value t83033 = l_43086; ({ const Value t83034[] = {Value(function(w5514, "", 1, {}, 2))}; invoke(t83033, NM(476), SITE(52957), t83034, uint32_t(1)); }); });
if ((less(k_43087, Value(0.0), 3) && less(get(element(l_43086, k_43087), NM(2111), SITE(52958)), Value(16.0), 1))) {
{
(void)({ const Value t83035 = get(o_43083, NM(2232), SITE(52959)); ({ const Value t83036[] = {made(SHAPE(862), {c2_43085, lengthOf(({ const Value t83040 = ({ const Value t83037 = global(NM(51), SITE(52960)); ({ const Value t83038[] = {({ const Value t83039 = get(element(get(s2_43082, NM(2111), SITE(52961)), c2_43085), NM(2139), SITE(52962)); truthy(t83039) ? t83039 : Value(object()); })}; invoke(t83037, NM(1336), SITE(52963), t83038, uint32_t(1)); }); }); ({ const Value t83041[] = {global(NM(536), SITE(52964))}; invoke(t83040, NM(53), SITE(52965), t83041, uint32_t(1)); }); }), SITE(52966)), add(k_43087, Value(1.0)), get(element(l_43086, k_43087), NM(2111), SITE(52967)), get(element(l_43086, 0.0), NM(65), SITE(52968))})}; invoke(t83035, NM(2), SITE(52969), t83036, uint32_t(1)); }); });
if (equal(k_43087, Value(0.0))) {
{
(void)({ const Value t83042 = get(o_43083, NM(91), SITE(52970)); ({ const Value t83043[] = {c2_43085}; invoke(t83042, NM(2), SITE(52971), t83043, uint32_t(1)); }); });
(void)({ const Value t83044 = get(s2_43082, NM(2117), SITE(52972)); ({ const Value t83045[] = {made(SHAPE(863), {get(s2_43082, NM(427), SITE(52973)), c2_43085})}; invoke(t83044, NM(2), SITE(52974), t83045, uint32_t(1)); }); });
if (!equal(c2_43085, TX(3665))) {
(void)({ Value t83049 = ({ const Value t83047 = get(s2_43082, NM(2008), SITE(52978)); Value t83046 = get(t83047, NM(668), SITE(52976)); if (!truthy(t83046)) { t83046 = Value(object()); set(t83047, NM(668), t83046, SITE(52977)); } t83046; }); ({ const Value t83048 = get(s2_43082, NM(427), SITE(52975)); put(t83049, c2_43085, t83048); t83048; }); });
}
(void)({ const Value t83050[] = {s2_43082, Value(10.0)}; call(G.known3_5159, undefined, t83050, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_5126, k_43087))) {
(void)({ const Value t83054 = ({ Value t83053 = ({ const Value t83051 = get(o_43083, NM(2234), SITE(52979)); truthy(t83051) ? t83051 : Value(0.0); }); add(t83053, f5340(s2_43082, Value(({ Value t83052 = get(element(G.CLASSES_5125, c2_43085), NM(91), SITE(52980)); (num(t83052) * num(element(G.FUND_5126, k_43087))); })), TX(3108), Value(false))); }); set(o_43083, NM(2234), t83054, SITE(52981)); t83054; });
}
}
}
}
}
(void)({ const Value t83058 = ({ const Value t83057 = ({ const Value t83055 = get(o_43083, NM(91), SITE(52982)); ({ const Value t83056[] = {TX(3665)}; invoke(t83055, NM(311), SITE(52983), t83056, uint32_t(1)); }); }); !truthy(t83057) ? t83057 : Value(!truthy(get(get(s2_43082, NM(2008), SITE(52984)), NM(1867), SITE(52985)))); }); set(o_43083, NM(2235), t83058, SITE(52986)); t83058; });
if (truthy(get(o_43083, NM(2235), SITE(52987)))) {
(void)({ Value t83060 = get(s2_43082, NM(2008), SITE(52989)); ({ const Value t83059 = get(s2_43082, NM(427), SITE(52988)); set(t83060, NM(1867), t83059, SITE(52990)); t83059; }); });
}
(void)({ const Value t83063 = (truthy(lengthOf(get(o_43083, NM(2232), SITE(52993)), SITE(52994))) ? ({ const Value t83061 = get(o_43083, NM(2232), SITE(52991)); ({ const Value t83062[] = {Value(function(w5515, "", 1, {}, 2))}; invoke(t83061, NM(16), SITE(52992), t83062, uint32_t(1)); }); }) : listed({TX(3666)})); set(o_43083, NM(281), t83063, SITE(52995)); t83063; });
Value main_43084 = ({ const Value t83064 = get(o_43083, NM(2232), SITE(52996)); ({ const Value t83065[] = {Value(function(w5516, "", 1, {}, 2))}; invoke(t83064, NM(53), SITE(52997), t83065, uint32_t(1)); }); });
for (Walk t83066((truthy(lengthOf(main_43084, SITE(53000))) ? main_43084 : ({ const Value t83067 = get(o_43083, NM(2232), SITE(52998)); ({ const Value t83068[] = {Value(0.0), Value(1.0)}; invoke(t83067, NM(237), SITE(52999), t83068, uint32_t(2)); }); }))); t83066.next();) { Value p_43091 = t83066.now();
(void)({ const Value t83069[] = {s2_43082, glue({TX(3667), (equal(get(p_43091, NM(1074), SITE(53007)), Value(1.0)) ? glue({get(({ Value t83070 = G.CLASSES_5125; element(t83070, get(p_43091, NM(2138), SITE(53001))); }), NM(65), SITE(53002)), TX(3668)}) : glue({({ const Value t83071[] = {({ const Value t83072[] = {get(p_43091, NM(1074), SITE(53003))}; call(G.nth_5310, undefined, t83072, uint32_t(1)); })}; call(G.cap3_5152, undefined, t83071, uint32_t(1)); }), TX(3558), get(({ Value t83073 = G.CLASSES_5125; element(t83073, get(p_43091, NM(2138), SITE(53004))); }), NM(65), SITE(53005)), TX(2849), get(p_43091, NM(491), SITE(53006)), TX(3669)}))}), (equal(get(p_43091, NM(1074), SITE(53008)), Value(1.0)) ? TX(2873) : TX(2))}; call(G.note_5155, undefined, t83069, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_43083, NM(2232), SITE(53009)), SITE(53010)))) {
(void)({ const Value t83074[] = {s2_43082, TX(3670)}; call(G.note_5155, undefined, t83074, uint32_t(2)); });
}
if (truthy(get(o_43083, NM(2235), SITE(53011)))) {
(void)({ const Value t83075[] = {s2_43082, TX(3671), TX(2873)}; call(G.note_5155, undefined, t83075, uint32_t(3)); });
}
if (f5517(s2_43082, o_43083)) {
(void)({ const Value t83076 = get(o_43083, NM(281), SITE(53012)); ({ const Value t83077[] = {glue({TX(3672), ({ const Value t83078[] = {Value(33.0)}; call(G.carName_5095, undefined, t83078, uint32_t(1)); }), TX(3673)})}; invoke(t83076, NM(2), SITE(53013), t83077, uint32_t(1)); }); });
}
(void)({ const Value t83079 = o_43083; set(s2_43082, NM(516), t83079, SITE(53014)); t83079; });
return undefined;
}
// function 164565
Value w5675(const Call& c) { (void)c;     Value p2_43603 = c[0]; 
return undefined;
}
// at15 164937
Value f5709(Value t_43740, double T1_43738, Value y02_43733, double y12_43734, bool swap3_43729, Value X_43732, double end_43735, Value c2_43723, double mx_43736, Value up6_43731, Value i1_43727, Value i2_43728) { Globals& G = *now_; 
bool old3_43741 = less(t_43740, Value(T1_43738), 0); Value y_43742 = (old3_43741 ? ({ const Value t84678[] = {y02_43733, Value(y12_43734), ({ const Value t84679[] = {t_43740, Value(0.9), Value(2.1)}; call(G.S16_5409, undefined, t84679, uint32_t(3)); })}; call(G.mix21_5406, undefined, t84678, uint32_t(3)); }) : ({ const Value t84680[] = {Value(y12_43734), y02_43733, Value((num(({ Value t84685 = ({ Value t84683 = ({ const Value t84681[] = {t_43740, Value(5.14), Value(5.5)}; call(G.S16_5409, undefined, t84681, uint32_t(3)); }); add(t84683, ({ const Value t84682[] = {t_43740, Value(5.6), Value(5.96)}; call(G.S16_5409, undefined, t84682, uint32_t(3)); })); }); add(t84685, ({ const Value t84684[] = {t_43740, Value(6.06), Value(6.42)}; call(G.S16_5409, undefined, t84684, uint32_t(3)); })); })) / 3.0))}; call(G.mix21_5406, undefined, t84680, uint32_t(3)); })); Value u_43743 = (old3_43741 ? ({ const Value t84686[] = {t_43740, Value(2.3), Value((swap3_43729 ? 3.6 : 4.5))}; call(G.S16_5409, undefined, t84686, uint32_t(3)); }) : Value((1.0 - num(({ const Value t84687[] = {t_43740, Value(3.8), Value(5.0)}; call(G.S16_5409, undefined, t84687, uint32_t(3)); }))))); Value x_43744 = ({ const Value t84688[] = {X_43732, Value(end_43735), u_43743}; call(G.mix21_5406, undefined, t84688, uint32_t(3)); }); bool bolts2_43745 = (old3_43741 ? less(t_43740, Value(0.85), 0) : less(t_43740, Value(6.7), 1)); Value m3_43746 = (bolts2_43745 ? ({ const Value t84689[] = {t_43740, get(c2_43723, NM(700), SITE(54173)), Value(((num(X_43732) - 0.1) + 0.72)), Value(1.0), made(SHAPE(140), {TX(4016)})}; call(G.lies2_5416, undefined, t84689, uint32_t(5)); }) : made(SHAPE(898), {get(c2_43723, NM(700), SITE(54174)), Value((mx_43736 - 0.02)), Value(1.0), t_43740, TX(4018)}));
if (bolts2_43745) {
(void)({ const Value t84690[] = {m3_43746, add(X_43732, Value(0.1)), Value(({ double t84692 = Jmin(num(add(y02_43733, Value(0.03))), 0.69); (t84692 + (0.03 * num(({ const Value t84691[] = {(old3_43741 ? t_43740 : Value(Jmin(num(t_43740), 7.9))), Value((old3_43741 ? 0.02 : 6.72))}; call(G.swing2_5397, undefined, t84691, uint32_t(2)); })))); }))}; call(G.reach6_5412, undefined, t84690, uint32_t(3)); });
} else {
(void)({ double t84693 = Jmin((num(x_43744) - 0.5), (mx_43736 + 0.62)); f5681(m3_43746, Value(t84693), Value(0.36), made(SHAPE(899), {Value(1.0)})); });
}
double j_43747 = ((bolts2_43745 || (!old3_43741 && less(y_43742, Value((num(y02_43733) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t84694 = object(5); t84694->put(NM(1075), made(SHAPE(294), {up6_43731})); t84694->put(NM(2267), listed({m3_43746})); t84694->put(NM(484), (bolts2_43745 ? listed({({ const Value t84695[] = {add(X_43732, Value(0.62)), Value(1.0)}; call(G.board8_5413, undefined, t84695, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_43743, Value(0.02), 1) ? TX(1003) : TX(840))); t84694->put(k_, listed({Value(function(w5710, "", 1, {x_43744, y_43742, Value(old3_43741), i1_43727, i2_43728}, 2))})); } t84694->put(NM(2276), Value(j_43747)); Value{t84694}; });
}
Value w5709(const Call& c) { (void)c; const double T1_43738 = num(c.fn->held_()[0]); const Value y02_43733 = c.fn->held_()[1]; const double y12_43734 = num(c.fn->held_()[2]); const bool swap3_43729 = truthy(c.fn->held_()[3]); const Value X_43732 = c.fn->held_()[4]; const double end_43735 = num(c.fn->held_()[5]); const Value c2_43723 = c.fn->held_()[6]; const double mx_43736 = num(c.fn->held_()[7]); const Value up6_43731 = c.fn->held_()[8]; const Value i1_43727 = c.fn->held_()[9]; const Value i2_43728 = c.fn->held_()[10]; return Value(f5709(c[0], T1_43738, y02_43733, y12_43734, swap3_43729, X_43732, end_43735, c2_43723, mx_43736, up6_43731, i1_43727, i2_43728)); }
// function 165520
Value w5764(const Call& c) { (void)c;     Value p3_43916 = c[0]; 
Value c2_43917 = TX(4152);
(void)({ const Value t85181 = p3_43916; ({ const Value t85182[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_43917, Value(0.014)}; invoke(t85181, NM(210), SITE(54407), t85182, uint32_t(3)); }); });
(void)({ const Value t85183 = p3_43916; ({ const Value t85184[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_43917, Value(0.012)}; invoke(t85183, NM(210), SITE(54408), t85184, uint32_t(3)); }); });
(void)({ const Value t85185 = p3_43916; ({ const Value t85186[] = {TX(4153), c2_43917, Value(0.0)}; invoke(t85185, NM(253), SITE(54409), t85186, uint32_t(3)); }); });
(void)({ const Value t85187 = p3_43916; ({ const Value t85188[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_43917, Value(0.014)}; invoke(t85187, NM(210), SITE(54410), t85188, uint32_t(3)); }); });
(void)({ const Value t85189 = p3_43916; ({ const Value t85190[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4154), Value(0.0)}; invoke(t85189, NM(252), SITE(54411), t85190, uint32_t(6)); }); });
return undefined;
}
// hang2 166144
Value f5804(Value id_44098, Value f3_44099, Value p_44063, Value X_44058, Value B13_44062, Value k_44057, Value P16_44055) { 
Value q2_44100 = f5803(id_44098, P16_44055);
if (truthy(q2_44100)) {
(void)({ const Value t85554 = p_44063; ({ const Value t85555[] = {({ const Value t85556[] = {get(q2_44100, NM(7), SITE(54639))}; call(X_44058, undefined, t85556, uint32_t(1)); }), Value((num(B13_44062) - (num(get(q2_44100, NM(8), SITE(54640))) * num(k_44057)))), f3_44099}; invoke(t85554, NM(54), SITE(54641), t85555, uint32_t(3)); }); });
}
return undefined;
}
// function 167341
Value w5904(const Call& c) { (void)c;   const Value t_44352 = c.fn->held_()[0];  Value p2_44361 = c[0]; 
(void)({ const Value t86584 = p2_44361; ({ const Value t86585[] = {Value(0.0), Value(0.0), Value(function(w5905, "", 1, {t_44352}, 2)), Value((0.06 * std::sin((num(t_44352) * 1.4))))}; invoke(t86584, NM(463), SITE(55174), t86585, uint32_t(4)); }); });
return undefined;
}
// function 168251
Value w5970(const Call& c) { (void)c;   const Value p2_44548 = c.fn->held_()[0];  Value s2_44549 = c[0]; Value n3_44550 = c[1]; 
return ({ const Value t87138 = p2_44548; ({ const Value t87139[] = {s2_44549, Value(0.0), Value((0.2 - (num(n3_44550) * 0.045))), Value(0.036), TX(4477)}; invoke(t87138, NM(160), SITE(55455), t87139, uint32_t(5)); }); });
}
// view 168322
Value w5977(const Call& c) { (void)c;   const double mid5_44582 = num(c.fn->held_()[0]); const Value f3_44581 = c.fn->held_()[1];  Value t_44583 = c[0]; 
return ((less(t_44583, Value(4.3), 0) || less(t_44583, Value(8.2), 1)) ? listed({Value(mid5_44582), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_44581, NM(7), SITE(55468))) - 0.2)), Value(0.62), Value(3.0)}));
}
// at 168459
Value w6027(const Call& c) { Globals& G = *now_; (void)c;   const Value r_44740 = c.fn->held_()[0]; const bool v_44738 = truthy(c.fn->held_()[1]); const Value d_44735 = c.fn->held_()[2]; const Value G17_44737 = c.fn->held_()[3]; const Value z_44741 = c.fn->held_()[4]; const Value X_44739 = c.fn->held_()[5];  Value t_44742 = c[0]; 
Value k_44743 = ({ const Value t87385 = r_44740; ({ const Value t87386[] = {t_44742}; invoke(t87385, NM(54), SITE(55639), t87386, uint32_t(1)); }); });
if (v_44738) {
(void)({ const double t87387 = 1.0; set(k_44743, NM(826), Value(t87387), SITE(55640)); t87387; });
}
return ({ Obj* t87388 = object(2); copyInto(t87388, ({ const Value t87389[] = {d_44735, G17_44737, t_44742}; call(G.dead_5590, undefined, t87389, uint32_t(3)); })); t87388->put(NM(2267), listed({({ const Value t87390 = z_44741; ({ const Value t87391[] = {t_44742}; invoke(t87390, NM(54), SITE(55641), t87391, uint32_t(1)); }); }), k_44743, made(SHAPE(965), {TX(2967), Value((num(X_44739) - 0.05)), Value(1.0), TX(1290), t_44742})})); Value{t87388}; });
}
// at 168919
Value w6129(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_45123 = c.fn->held_()[0]; const Value cy_45124 = c.fn->held_()[1]; const Value c2_45121 = c.fn->held_()[2]; const Value mx_45125 = c.fn->held_()[3];  Value t_45126 = c[0]; 
double u_45127 = ({ Value t88118 = ({ const Value t88116[] = {t_45126, Value(0.7), Value(1.2)}; call(G.S21_5620, undefined, t88116, uint32_t(3)); }); (num(t88118) * (1.0 - num(({ const Value t88117[] = {t_45126, Value(2.6), Value(3.1)}; call(G.S21_5620, undefined, t88117, uint32_t(3)); })))); }); Value x_45128 = add(cx_45123, Value((0.13 * u_45127))); Value y_45129 = add(cy_45124, Value((0.05 * u_45127))); Value f3_45130 = ({ const Value t88119[] = {Value(((num(t_45126) - 1.4) / 0.32))}; call(G.clamp42_5617, undefined, t88119, uint32_t(1)); }); Value m3_45131 = ({ Value t88120 = get(c2_45121, NM(700), SITE(56135)); Value t88121 = listed({listed({Value(0.0), mx_45125, TX(4578), made(SHAPE(140), {TX(4016)})}), listed({Value(0.7), mx_45125, TX(4018)}), listed({Value(3.1), mx_45125, TX(4578), made(SHAPE(140), {TX(4016)})}), listed({Value(3.9), mx_45125, TX(4018)})}); f5680(t_45126, t88120, t88121, made(SHAPE(231), {Value((-1.0))})); });
(void)({ Value t88125 = add(x_45128, Value(0.05)); Value t88126 = add(y_45129, Value((less(t_45126, Value(0.7), 0) ? (0.03 * num(({ const Value t88122[] = {t_45126, Value(0.02)}; call(G.swing2_5397, undefined, t88122, uint32_t(2)); }))) : (truthy(({ const Value t88124[] = {t_45126, Value(3.1), Value(3.9)}; call(G.on8_5621, undefined, t88124, uint32_t(3)); })) ? (0.03 * num(({ const Value t88123[] = {t_45126, Value(3.12)}; call(G.swing2_5397, undefined, t88123, uint32_t(2)); }))) : 0.0)))); f5681(m3_45131, t88125, t88126, made(SHAPE(899), {Value(1.0)})); });
return made(SHAPE(900), {listed({m3_45131}), listed({Value(function(w6130, "", 1, {x_45128, y_45129, Value(u_45127), t_45126, f3_45130}, 2))})});
}
// function 169120
Value w6187(const Call& c) { (void)c;   const bool gas_45314 = truthy(c.fn->held_()[0]);  Value p2_45322 = c[0]; 
if (gas_45314) {
{
(void)({ const Value t88459 = p2_45322; ({ const Value t88460[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t88461 = p2_45322; ({ const Value t88462[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4595)}), listed({Value(0.6), TX(1838)}), listed({Value(1.0), TX(4596)})}; invoke(t88461, NM(271), SITE(56302), t88462, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t88459, NM(165), SITE(56303), t88460, uint32_t(7)); }); });
(void)({ const Value t88463 = p2_45322; ({ const Value t88464[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3922)}; invoke(t88463, NM(165), SITE(56304), t88464, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t88465 = p2_45322; ({ const Value t88466[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1733), Value(1.0), Value(0.015)}; invoke(t88465, NM(165), SITE(56305), t88466, uint32_t(7)); }); });
(void)({ const Value t88467 = p2_45322; ({ const Value t88468[] = {Value(0.03), Value(0.005), Value(0.03), TX(685)}; invoke(t88467, NM(150), SITE(56306), t88468, uint32_t(4)); }); });
(void)({ const Value t88469 = p2_45322; ({ const Value t88470[] = {TX(4598), Value(0.0), TX(4059), Value(0.014)}; invoke(t88469, NM(253), SITE(56307), t88470, uint32_t(4)); }); });
}
}
return undefined;
}
// function 171962
Value w6321(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45879 = c.fn->held_()[0]; const double B13_45875 = num(c.fn->held_()[1]); const Value d_45868 = c.fn->held_()[2];  Value p3_45900 = c[0]; 
return ({ const Value t89429[] = {p3_45900, Value(0.46), made(SHAPE(1067), {Value(less(t_45879, Value(B13_45875), 1)), Value(toStr(get(d_45868, NM(153), SITE(57005))))})}; call(G.trophy_5736, undefined, t89429, uint32_t(3)); });
}
// function 176326
Value w6349(const Call& c) { (void)c;   const Value f3_46032 = c.fn->held_()[0]; const Value o_46031 = c.fn->held_()[1]; const Value old3_46036 = c.fn->held_()[2]; const double sway2_46041 = num(c.fn->held_()[3]);  Value p3_46053 = c[0]; 
return ({ const Value t89857 = p3_46053; ({ const Value t89858[] = {Value(0.0), Value(0.0), Value(function(w6350, "", 1, {f3_46032, o_46031}, 2)), Value((({ double t89860 = (-num(({ const Value t89859 = get(o_46031, NM(772), SITE(57385)); truthy(t89859) ? t89859 : Value(0.0); }))); (t89860 - (0.05 * num(old3_46036))); }) + sway2_46041)), Value(0.245), Value(0.245)}; invoke(t89857, NM(463), SITE(57386), t89858, uint32_t(6)); }); });
}
// describe 179921
Value f6372(Value i_46123, Value mode_46124) { Globals& G = *now_; 
Value c2_46125 = element(G.cars5_6036, i_46123); Value v_46126 = element(c2_46125, (equal(mode_46124, TX(39)) ? TX(39) : TX(4821))); Value t_46127 = ({ const Value t90014[] = {i_46123}; call(G.tuneOf_6066, undefined, t90014, uint32_t(1)); }); Value tuned_46128 = ({ const Value t90015[] = {i_46123}; call(G.curveOf_6067, undefined, t90015, uint32_t(1)); }); Value d_46129 = ({ const Value t90016 = tuned_46128; truthy(t90016) ? t90016 : get(c2_46125, NM(2005), SITE(57460)); }); double grow3_46130 = ({ Value t90017 = (equal(get(v_46126, NM(2101), SITE(57462)), TX(1220)) ? Value(1.0) : get(t_46127, NM(1996), SITE(57461))); (num(t90017) * num(add(Value(1.0), get(t_46127, NM(2131), SITE(57463))))); });
Value ratio_46131 = ({ const Value t90018 = get(v_46126, NM(1944), SITE(57464)); ({ const Value t90019[] = {Value(function(w6373, "", 2, {t_46127}, 2))}; invoke(t90018, NM(16), SITE(57465), t90019, uint32_t(1)); }); }); double kw_46132 = num(({ const Value t90020 = global(NM(14), SITE(57466)); ({ Arr* t90021 = array(1); spread(t90021, ({ const Value t90022 = get(d_46129, NM(0), SITE(57467)); ({ const Value t90023[] = {Value(function(w6374, "", 2, {d_46129}, 2))}; invoke(t90022, NM(16), SITE(57468), t90023, uint32_t(1)); }); })); const Value t90021r = invoke(t90020, NM(256), SITE(57469), t90021->a, uint32_t(t90021->n)); keep(t90021); t90021r; }); })); double nm_46133 = num(({ const Value t90024 = global(NM(14), SITE(57470)); ({ Arr* t90025 = array(1); spread(t90025, get(d_46129, NM(1), SITE(57471))); const Value t90025r = invoke(t90024, NM(256), SITE(57472), t90025->a, uint32_t(t90025->n)); keep(t90025); t90025r; }); }));
return ({ Obj* t90026 = object(15); t90026->put(NM(148), i_46123); copyInto(t90026, v_46126); t90026->put(NM(65), (truthy(get(G.S36_6058, NM(1849), SITE(57477))) ? ({ const Value t90027 = get(get(get(G.S36_6058, NM(1849), SITE(57473)), NM(1075), SITE(57474)), NM(65), SITE(57475)); truthy(t90027) ? t90027 : get(v_46126, NM(65), SITE(57476)); }) : ({ const Value t90028[] = {c2_46125}; call(G.called_4804, undefined, t90028, uint32_t(1)); }))); t90026->put(NM(1483), Value(equal(mode_46124, TX(2290)))); t90026->put(NM(2197), t_46127); t90026->put(NM(1944), ratio_46131); t90026->put(NM(2378), ({ Value t90029 = get(v_46126, NM(1924), SITE(57478)); f1(d_46129, ratio_46131, t90029, get(t_46127, NM(1925), SITE(57479))); })); t90026->put(NM(2379), Value((({ double t90030 = (kw_46132 * num(add(Value(1.0), get(t_46127, NM(2131), SITE(57480))))); Jmax(t90030, num(get(c2_46125, NM(1921), SITE(57481)))); }) * 1.2))); t90026->put(NM(2380), Value((({ double t90031 = (nm_46133 * num(add(Value(1.0), get(t_46127, NM(2131), SITE(57482))))); Jmax(t90031, num(get(c2_46125, NM(1), SITE(57483)))); }) * 1.2))); t90026->put(NM(2381), Value(((num(({ const Value t90032 = global(NM(14), SITE(57484)); ({ Arr* t90033 = array(1); spread(t90033, get(get(c2_46125, NM(2005), SITE(57485)), NM(2382), SITE(57486))); const Value t90033r = invoke(t90032, NM(256), SITE(57487), t90033->a, uint32_t(t90033->n)); keep(t90033); t90033r; }); })) * 1.5) * grow3_46130))); t90026->put(NM(2383), Value((equal(mode_46124, TX(39)) ? (num(get(({ Value t90034 = get(c2_46125, NM(1377), SITE(57488)); element(t90034, get(G.S36_6058, NM(1377), SITE(57489))); }), NM(1941), SITE(57490))) * 1.25) : ({ double t90037 = (num(get(v_46126, NM(1930), SITE(57491))) * 1.05); Jmax(Jmax(60.0, t90037), num((less(i_46123, Value((-10.0)), 0) ? get(({ const Value t90035 = get(c2_46125, NM(1377), SITE(57492)); ({ const Value t90036[] = {Value((-1.0))}; invoke(t90035, NM(54), SITE(57493), t90036, uint32_t(1)); }); }), NM(1941), SITE(57494)) : Value(0.0)))); })))); t90026->put(NM(2005), get(c2_46125, NM(2005), SITE(57495))); t90026->put(NM(2384), tuned_46128); t90026->put(NM(552), ({ const Value t90038[] = {v_46126}; call(G.tankOf_27, undefined, t90038, uint32_t(1)); })); t90026->put(NM(1474), ({ const Value t90039[] = {i_46123}; call(G.track2_6063, undefined, t90039, uint32_t(1)); })); Value{t90026}; });
}
Value w6372(const Call& c) { (void)c;  return Value(f6372(c[0], c[1])); }
// tryOut 180116
Value f6388() { Globals& G = *now_; 
(void)f6387(undefined);
if (truthy(({ const bool t90214 = (!truthy(get(G.S36_6058, NM(2407), SITE(57743))) || !truthy(get(G.S36_6058, NM(2408), SITE(57744)))); t90214 ? Value(t90214) : get(G.S36_6058, NM(1849), SITE(57745)); }))) {
return undefined;
}
Value t0_46162 = ({ const Value t90215 = global(NM(580), SITE(57746)); invoke(t90215, NM(581), SITE(57747), nullptr, uint32_t(0)); });
Box* ran3_46163 = box(Value(0.0)); Box* key7_46164 = box(Value(false));
(void)({ const Value t90216 = G.host3_6039; ({ const Value t90217[] = {TX(2759), made(SHAPE(67), {Value(true)})}; invoke(t90216, NM(2389), SITE(57748), t90217, uint32_t(2)); }); });
(void)({ const Value t90218 = G.host3_6039; ({ const Value t90219[] = {TX(66), made(SHAPE(1096), {Value(72.0), Value(0.0)})}; invoke(t90218, NM(2389), SITE(57749), t90219, uint32_t(2)); }); });
(void)(G.trial_6087 = ({ const Value t90220[] = {Value(function(w6389, "", 0, {t0_46162, Value(reinterpret_cast<uint64_t>(ran3_46163), 0), Value(reinterpret_cast<uint64_t>(key7_46164), 0)}, 2)), Value(60.0)}; call(global(NM(2409), SITE(57750)), undefined, t90220, uint32_t(2)); }));
return undefined;
}
// restage 180528
Value f6402() { Globals& G = *now_; 
if (truthy(get(G.S36_6058, NM(1849), SITE(57983)))) {
{
if (truthy(({ Value t90447; t90447 = ({ const Value t90448 = get(G.S36_6058, NM(367), SITE(57984)); if (t90448.none()) goto L90446; get(t90448, NM(360), SITE(57985)); }); L90446: t90447; }))) {
(void)f6427(TX(4882), undefined);
}
return undefined;
}
}
(void)({ Value t90451 = G.S36_6058; ({ const double t90450 = ({ const double t90449 = 0.0; set(G.S36_6058, NM(1945), Value(t90449), SITE(57986)); t90449; }); set(t90451, NM(670), Value(t90450), SITE(57987)); t90450; }); });
(void)call(G.pedals_6106, undefined, nullptr, uint32_t(0));
Value t_46234 = get(G.host3_6039, NM(581), SITE(57988)); bool dead2_46235 = less(get(t_46234, NM(1919), SITE(57989)), Value(0.0), 2);
(void)({ const Value t90452 = G.host3_6039; ({ const Value t90453[] = {TX(4883)}; invoke(t90452, NM(2389), SITE(57990), t90453, uint32_t(1)); }); });
if ((less(get(get(G.S36_6058, NM(2398), SITE(57991)), NM(2399), SITE(57992)), Value(2.0), 0) && (((less(get(t_46234, NM(1919), SITE(57993)), Value(100.0), 0) || less(get(t_46234, NM(1926), SITE(57994)), Value(100.0), 0)) || less(get(t_46234, NM(1757), SITE(57995)), Value(100.0), 0)) || less(get(t_46234, NM(2003), SITE(57996)), Value(0.0), 1)))) {
{
(void)f6382();
if ((equal(get(get(G.S36_6058, NM(2398), SITE(57997)), NM(2399), SITE(57998)), Value(0.0)) && dead2_46235)) {
(void)({ const Value t90454 = G.host3_6039; ({ const Value t90455[] = {TX(3262), made(SHAPE(1097), {Value(false)})}; invoke(t90454, NM(2389), SITE(57999), t90455, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_6058, NM(2398), SITE(58000)), NM(2399), SITE(58001)), Value(0.0)) && !dead2_46235) && equal(get(t_46234, NM(1822), SITE(58002)), Value(5.0))) && !less(get(t_46234, NM(1437), SITE(58003)), Value(0.0), 1))) {
(void)({ const Value t90456 = G.host3_6039; ({ const Value t90457[] = {TX(3262), made(SHAPE(1097), {Value(false)})}; invoke(t90456, NM(2389), SITE(58004), t90457, uint32_t(2)); }); });
}
(void)f6391();
if (({ ({ Value t90460 = G.S36_6058; ({ const Value t90459 = add(({ const Value t90458 = get(G.S36_6058, NM(1490), SITE(58005)); truthy(t90458) ? t90458 : Value(0.0); }), Value(1.0)); set(t90460, NM(1490), t90459, SITE(58006)); t90459; }); }); ((Jmod(num(get(G.S36_6058, NM(1490), SITE(58007))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t90462; t90462 = ({ const Value t90463 = get(G.S36_6058, NM(2413), SITE(58008)); if (t90463.none()) goto L90461; get(t90463, NM(148), SITE(58009)); }); L90461: t90462; }), null) && ({ Value t90464 = get(get(G.S36_6058, NM(2413), SITE(58010)), NM(148), SITE(58011)); !equal(t90464, get(G.S36_6058, NM(148), SITE(58012))); }))) {
{
(void)({ const Value t90465 = G.pa_6040; ({ const Value t90466[] = {Value(1.0), Value(0.4), TX(27), add(TX(2613), ({ const Value t90467[] = {get(G.S36_6058, NM(148), SITE(58013))}; call(G.engineOf_120, undefined, t90467, uint32_t(1)); }))}; invoke(t90465, NM(1111), SITE(58014), t90466, uint32_t(4)); }); });
(void)({ const Value t90468 = G.pa_6040; ({ const Value t90469[] = {Value(1.0), Value(0.3), TX(4884), add(TX(2613), ({ const Value t90470[] = {get(get(G.S36_6058, NM(2413), SITE(58015)), NM(148), SITE(58016))}; call(G.engineOf_120, undefined, t90470, uint32_t(1)); }))}; invoke(t90468, NM(1111), SITE(58017), t90469, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t90473 = Jmod(num(get(G.S36_6058, NM(1490), SITE(58018))), 2.0); !truthy(t90473) ? Value(t90473) : ({ const Value t90471 = G.pa_6040; ({ const Value t90472[] = {add(TX(4885), get(G.S36_6058, NM(148), SITE(58019)))}; invoke(t90471, NM(58), SITE(58020), t90472, uint32_t(1)); }); }); }))) {
(void)({ const Value t90474 = G.pa_6040; ({ const Value t90475[] = {Value(1.0), Value(0.4), add(TX(4885), get(G.S36_6058, NM(148), SITE(58021)))}; invoke(t90474, NM(1111), SITE(58022), t90475, uint32_t(3)); }); });
} else {
(void)({ const Value t90476 = G.pa_6040; ({ const Value t90477[] = {Value(1.0), Value(0.4), TX(27), add(TX(2613), ({ const Value t90478[] = {get(G.S36_6058, NM(148), SITE(58023))}; call(G.engineOf_120, undefined, t90478, uint32_t(1)); }))}; invoke(t90476, NM(1111), SITE(58024), t90477, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6402(const Call& c) { (void)c;  return Value(f6402()); }
// begin3 183476
static Sleeper g6464(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t91944 = c[0]; if (t91944.undef()) t91944 = Value(true); Value sound_46446 = t91944; 
if (truthy(get(G.S36_6058, NM(2408), SITE(59645)))) {
co_return undefined;
}
(void)({ const bool t91945 = true; set(G.S36_6058, NM(2408), Value(t91945), SITE(59646)); t91945; });
(void)({ const bool t91947 = true; set(({ const Value t91946[] = {TX(5113)}; call(G.__6031, undefined, t91946, uint32_t(1)); }), NM(1096), Value(t91947), SITE(59647)); t91947; });
(void)({ const Value t91948 = get(G.body2_6032, NM(18), SITE(59648)); ({ const Value t91949[] = {TX(3320)}; invoke(t91948, NM(2446), SITE(59649), t91949, uint32_t(1)); }); });
(void)({ const Value t91950 = G.host3_6039; ({ const Value t91951[] = {TX(5114), made(SHAPE(67), {Value(false)})}; invoke(t91950, NM(2389), SITE(59650), t91951, uint32_t(2)); }); });
if (truthy(sound_46446)) {
{
(void)(co_await Wait{({ const Value t91952 = G.host3_6039; invoke(t91952, NM(2495), SITE(59651), nullptr, uint32_t(0)); })});
(void)({ const bool t91953 = true; set(G.pa_6040, NM(1637), Value(t91953), SITE(59652)); t91953; });
(void)({ const Value t91955 = ({ const Value t91954 = G.stand7_6041; invoke(t91954, NM(742), SITE(59653), nullptr, uint32_t(0)); }); ({ const Value t91956[] = {G.sets_7577}; invoke(t91955, NM(1258), SITE(59654), t91956, uint32_t(1)); }); });
}
}
{ bool t91959 = false; Value t91958; try {
(void)({ Value t91965 = G.S36_6058; ({ const Value t91964 = (co_await Wait{({ Value t91961; t91961 = ({ const Value t91962 = get(global(NM(2496), SITE(59655)), NM(2497), SITE(59656)); if (t91962.none()) goto L91960; ({ const Value t91963[] = {TX(482)}; invoke(t91962, NM(2498), SITE(59657), t91963, uint32_t(1)); }); }); L91960: t91961; })}); set(t91965, NM(1122), t91964, SITE(59658)); t91964; }); });
}
 catch (Thrown& t91957) { t91959 = true; t91958 = t91957.v; } if (t91959) { 
} }
co_return undefined;
}
Value w6464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at 96
Value w6497(const Call& c) { (void)c;     Value xs_46479 = c[0]; Value ys_46480 = c[1]; Value x_46481 = c[2]; 
if (less(x_46481, element(xs_46479, 0.0), 2)) {
return element(ys_46480, 0.0);
}
{ double i_46483 = 1.0;
for (; ({ double t92012 = i_46483; less(Value(t92012), lengthOf(xs_46479, SITE(59713)), 0); }); (i_46483 = (i_46483 + 1.0))) {
if (less(x_46481, element(xs_46479, i_46483), 2)) {
return ({ Value t92017 = element(ys_46480, (i_46483 - 1.0)); add(t92017, Value(({ double t92016 = ({ double t92014 = ({ Value t92013 = element(ys_46480, i_46483); (num(t92013) - num(element(ys_46480, (i_46483 - 1.0)))); }); (t92014 * (num(x_46481) - num(element(xs_46479, (i_46483 - 1.0))))); }); (t92016 / ({ Value t92015 = element(xs_46479, i_46483); (num(t92015) - num(element(xs_46479, (i_46483 - 1.0)))); })); }))); });
}
} }
double n3_46482 = (num(lengthOf(xs_46479, SITE(59714))) - 1.0);
return Value(Jmax(0.0, num(({ Value t92022 = element(ys_46480, n3_46482); add(t92022, Value(({ double t92021 = ({ double t92019 = ({ Value t92018 = element(ys_46480, n3_46482); (num(t92018) - num(element(ys_46480, (n3_46482 - 1.0)))); }); (t92019 * (num(x_46481) - num(element(xs_46479, n3_46482)))); }); (t92021 / ({ Value t92020 = element(xs_46479, n3_46482); (num(t92020) - num(element(xs_46479, (n3_46482 - 1.0)))); })); }))); }))));
}
// ink 406
Value w6521(const Call& c) { Globals& G = *now_; (void)c;     Value x_46544 = c[0]; Value s2_46545 = c[1]; Value X_46546 = c[2]; Value y_46547 = c[3]; Value t92339 = c[4]; if (t92339.undef()) t92339 = Value(1.0); Value n3_46548 = t92339; 
(void)({ const Value t92340 = x_46544; ({ const Value t92341[] = {s2_46545, X_46546, y_46547}; invoke(t92340, NM(33), SITE(60076), t92341, uint32_t(3)); }); });
Value more8_46549 = ({ const Value t92342[] = {x_46544}; call(G.firm_49, undefined, t92342, uint32_t(1)); });
if (less(more8_46549, Value(0.0), 1)) {
{
Value a2_46550 = get(x_46544, NM(30), SITE(60077));
(void)({ const double t92343 = (num(a2_46550) * num(more8_46549)); set(x_46544, NM(30), Value(t92343), SITE(60078)); t92343; });
{ double i_46551 = 0.0;
for (; less(Value(i_46551), n3_46548, 0); (i_46551 = (i_46551 + 1.0))) {
(void)({ const Value t92345 = x_46544; ({ const Value t92346[] = {s2_46545, X_46546, y_46547}; invoke(t92345, NM(33), SITE(60079), t92346, uint32_t(3)); }); });
} }
(void)({ const Value t92347 = a2_46550; set(x_46544, NM(30), t92347, SITE(60080)); t92347; });
}
}
return undefined;
}
// function 441
Value w6524(const Call& c) { (void)c;   const Value k_46553 = c.fn->held_()[0]; const Value d_46552 = c.fn->held_()[1];  Value m3_46554 = c[0]; Value r_46555 = c[1]; Value i_46556 = c[2]; 
Value v_46557 = (truthy(k_46553) ? element(get(d_46552, NM(1), SITE(60084)), i_46556) : Value((((num(element(get(d_46552, NM(1), SITE(60085)), i_46556)) * num(r_46555)) * M_PI) / 30000.0)));
return (less(v_46557, element(m3_46554, 1.0), 1) ? listed({Value((Jround((num(r_46555) / 10.0)) * 10.0)), v_46557}) : m3_46554);
}
// function 705
Value w6563(const Call& c) { (void)c;   const Value all6_46688 = c.fn->held_()[0];  Value k_46692 = c[0]; 
return element(all6_46688, k_46692);
}
// function 1060
Value w6628(const Call& c) { (void)c;   const double dot3_46962 = num(c.fn->held_()[0]); const double minus_46963 = num(c.fn->held_()[1]); const double n3_46961 = num(c.fn->held_()[2]); const double fs_46956 = num(c.fn->held_()[3]); const Value cw_46952 = c.fn->held_()[4]; const Value x_46946 = c.fn->held_()[5];  const Value t93202 = listOf(c[0]); Value unit3_46964 = element(t93202, 2.0); Value dec_46965 = element(t93202, 3.0); Value top3_46966 = element(t93202, 4.0); Value t93203 = element(t93202, 7.0); if (t93203.undef()) t93203 = Value(0.0); Value low9_46967 = t93203; 

return Value(Jmin(fs_46956, ({ double t93207 = ((num(cw_46952) - num(get(({ const Value t93204 = x_46946; ({ const Value t93205[] = {unit3_46964}; invoke(t93204, NM(28), SITE(60873), t93205, uint32_t(1)); }); }), NM(29), SITE(60874)))) - 11.0); (t93207 / ({ Value t93206 = f6629(top3_46966, dec_46965, dot3_46962, minus_46963, n3_46961); Jmax(num(t93206), num(f6629(low9_46967, dec_46965, dot3_46962, minus_46963, n3_46961))); })); })));
}
// function 2674
Value w6782(const Call& c) { (void)c;   const Value clk2_47228 = c.fn->held_()[0]; const Value p_47931 = c.fn->held_()[1]; const Value W9_47934 = c.fn->held_()[2];  const Value t95565 = listOf(c[0]); Value x_47940 = element(t95565, 0.0); Value y_47941 = element(t95565, 1.0); Value i_47942 = c[1]; 
double r_47943 = (less(i_47942, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_47944 = 0.0;
for (; (k_47944 <= 4.0); (k_47944 = (k_47944 + 1.0))) {
{
Value a2_47945 = ({ const Value t95567[] = {Value(((-60.0) + (k_47944 * 30.0)))}; call(clk2_47228, undefined, t95567, uint32_t(1)); }); double c2_47946 = std::cos(num(a2_47945)); double s2_47947 = std::sin(num(a2_47945));
(void)({ const Value t95568 = p_47931; ({ const Value t95569[] = {((equal(i_47942, Value(3.0)) ? (k_47944 == 0.0) : (!equal(i_47942, Value(1.0)) && (k_47944 == 4.0))) ? TX(5678) : W9_47934), Value((truthy(Jmod(k_47944, 2.0)) ? 0.9 : 1.6)), add(x_47940, Value((c2_47946 * r_47943))), add(add(y_47941, Value(6.0)), Value((s2_47947 * r_47943))), add(x_47940, Value((c2_47946 * (r_47943 - 4.4)))), add(add(y_47941, Value(6.0)), Value((s2_47947 * (r_47943 - 4.4))))}; invoke(t95568, NM(49), SITE(62411), t95569, uint32_t(6)); }); });
}
} }
(void)({ const Value t95570 = p_47931; ({ const Value t95571[] = {element(listed({TX(5235), TX(5237), TX(5242), TX(5239)}), i_47942), x_47940, add(y_47941, Value((less(i_47942, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(523), made(SHAPE(1177), {Value(4.6), Value(26.0)})}; invoke(t95570, NM(118), SITE(62412), t95571, uint32_t(6)); }); });
return undefined;
}
// max 2766
Value w6789(const Call& c) { (void)c;     Value r_48003 = c[0]; 
return Value((std::ceil(((num(r_48003) * 1.1) / 1000.0)) * 1000.0));
}
// live 3229
Value w6830(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47234 = c.fn->held_()[0]; const Value water5_47233 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value clamp54_47230 = c.fn->held_()[3]; const Value SANS3_47242 = c.fn->held_()[4]; const Value SOFT9_47246 = c.fn->held_()[5]; const Value TOP13_47250 = c.fn->held_()[6]; const Value bodyOf3_47240 = c.fn->held_()[7]; const Value U2_47239 = c.fn->held_()[8];  Value p_48302 = c[0]; Value S37_48303 = c[1]; Value D10_48304 = c[2]; Value v_48305 = c[3]; 
Value t_48306 = get(v_48305, NM(160), SITE(62890)); Value N8_48307 = TX(5810); Value hub2_48308 = TX(1813);
(void)({ const Value t96426 = listed({({ const Value t96424[] = {t_48306, D10_48304}; call(fuel2_47234, undefined, t96424, uint32_t(2)); }), ({ const Value t96425[] = {t_48306}; call(water5_47233, undefined, t96425, uint32_t(1)); })}); ({ const Value t96427[] = {Value(function(w6831, "", 2, {p_48302, clk2_47228, clamp54_47230, N8_48307, hub2_48308, self}, 2))}; invoke(t96426, NM(21), SITE(62891), t96427, uint32_t(1)); }); });
(void)({ const Value t96433 = listed({listed({TX(5581), ({ const Value t96428 = get(v_48305, NM(81), SITE(62892)); !truthy(t96428) ? t96428 : Value(!truthy(get(t_48306, NM(2393), SITE(62893)))); })}), listed({TX(5581), ({ const Value t96431 = ({ const Value t96429 = get(v_48305, NM(81), SITE(62894)); !truthy(t96429) ? t96429 : get(t_48306, NM(2393), SITE(62895)); }); !truthy(t96431) ? t96431 : Value(less(({ const Value t96430 = get(t_48306, NM(2543), SITE(62896)); truthy(t96430) ? t96430 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5306), ({ const Value t96432 = get(v_48305, NM(81), SITE(62897)); !truthy(t96432) ? t96432 : Value(!!truthy(get(t_48306, NM(2544), SITE(62898)))); })}), listed({TX(5581), Value(!!truthy(get(t_48306, NM(685), SITE(62899))))})}); ({ const Value t96434[] = {Value(function(w6832, "", 2, {p_48302}, 2))}; invoke(t96433, NM(21), SITE(62900), t96434, uint32_t(1)); }); });
(void)f6681(p_48302, get(v_48305, NM(1048), SITE(62901)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT9_47246);
(void)({ const Value t96435 = p_48302; ({ const Value t96436[] = {get(v_48305, NM(38), SITE(62902)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t96437 = v_48305; ({ const Value t96438[] = {TX(5795), TX(5592)}; invoke(t96437, NM(274), SITE(62903), t96438, uint32_t(2)); }); }), ({ Obj* t96439 = object(2); copyInto(t96439, SANS3_47242); t96439->put(NM(2435), Value(14.0)); Value{t96439}; })}; invoke(t96435, NM(2584), SITE(62904), t96436, uint32_t(6)); }); });
for (Walk t96440(listed({listed({Value((-54.0)), ({ const Value t96442[] = {Value(((-112.0) + (224.0 * num(f6686(v_48305, f6682(D10_48304, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t96442, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t96443 = p_48302; ({ const Value t96444[] = {S37_48303, get(v_48305, NM(0), SITE(62905))}; invoke(t96443, NM(1428), SITE(62906), t96444, uint32_t(2)); }); })})})); t96440.next();) { const Value t96441 = listOf(t96440.now()); Value X_48317 = element(t96441, 0.0); Value w_48318 = element(t96441, 1.0);
{
(void)({ const Value t96445 = p_48302; ({ const Value t96446[] = {X_48317, Value(12.0), w_48318, TX(5315), Value(48.0), Value(3.0), N8_48307, Value(0.0)}; invoke(t96445, NM(685), SITE(62907), t96446, uint32_t(8)); }); });
(void)({ const Value t96447 = p_48302; ({ const Value t96448[] = {X_48317, Value(12.0), Value(10.0), hub2_48308}; invoke(t96447, NM(267), SITE(62908), t96448, uint32_t(4)); }); });
(void)({ const Value t96449 = p_48302; ({ const Value t96450[] = {X_48317, Value(12.0), Value(10.0), Value(0.8), TX(5811)}; invoke(t96449, NM(48), SITE(62909), t96450, uint32_t(5)); }); });
}
}
return undefined;
}
// engineOf 3576
Value w6865(const Call& c) { Globals& G = *now_; (void)c;     Value i_48535 = c[0]; 
return (truthy(({ const bool t96958 = less(i_48535, Value((-10.0)), 0); !t96958 ? Value(t96958) : element(G.ROWS_118, i_48535); })) ? element(element(G.ROWS_118, i_48535), 1.0) : i_48535);
}
// figs 4787
Value w6943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_49013 = c[0]; Value px3_49014 = c[1]; Value py2_49015 = c[2]; Value h4_49016 = c[3]; Value color_49017 = c[4]; Value st4_49018 = c[5]; Value rot_49019 = c[6]; 
return ({ const Value t97755[] = {s2_49013, px3_49014, py2_49015, h4_49016, ({ const Value t97756 = self; ({ const Value t97757[] = {color_49017}; invoke(t97756, NM(167), SITE(63748), t97757, uint32_t(1)); }); }), st4_49018, rot_49019}; call(superGet(HOMECLASS, NM(2584), false, self), self, t97755, uint32_t(7)); });
}
// wood 4843
Value w6955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_49071 = c[0]; Value t_49072 = c[1]; Value w_49073 = c[2]; Value h4_49074 = c[3]; 
(void)({ const Value t97849 = get(self, NM(7), SITE(63804)); invoke(t97849, NM(186), SITE(63805), nullptr, uint32_t(0)); });
(void)({ const Value t97850 = get(self, NM(7), SITE(63806)); ({ const Value t97851[] = {l_49071, t_49072, w_49073, h4_49074}; invoke(t97850, NM(250), SITE(63807), t97851, uint32_t(4)); }); });
return undefined;
}
// live 4967
Value w6973(const Call& c) { Globals& G = *now_; (void)c;     Value p_49123 = c[0]; Value S37_49124 = c[1]; Value D10_49125 = c[2]; Value v_49126 = c[3]; 
(void)({ const Value t98019 = p_49123; ({ const Value t98020[] = {Value(0.0), Value((-20.0)), ({ const Value t98021 = p_49123; ({ const Value t98022[] = {S37_49124, get(v_49126, NM(0), SITE(63915))}; invoke(t98021, NM(1428), SITE(63916), t98022, uint32_t(2)); }); }), TX(5286), Value(63.0), Value(6.0), TX(5924), Value(14.0)}; invoke(t98019, NM(685), SITE(63917), t98020, uint32_t(8)); }); });
(void)({ const Value t98023 = p_49123; ({ const Value t98024[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(582)}; invoke(t98023, NM(267), SITE(63918), t98024, uint32_t(4)); }); });
(void)({ const Value t98025 = p_49123; ({ const Value t98026[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3792)}; invoke(t98025, NM(48), SITE(63919), t98026, uint32_t(5)); }); });
(void)({ const Value t98027 = p_49123; ({ const Value t98028[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(5925), get(v_49126, NM(277), SITE(63920)), TX(5607)}; invoke(t98027, NM(292), SITE(63921), t98028, uint32_t(6)); }); });
(void)({ const Value t98029 = p_49123; ({ const Value t98030[] = {get(v_49126, NM(38), SITE(63922)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t98031 = v_49126; ({ const Value t98032[] = {TX(5926), TX(5927)}; invoke(t98031, NM(274), SITE(63923), t98032, uint32_t(2)); }); }), ({ Obj* t98033 = object(2); copyInto(t98033, G.BOLD_162); t98033->put(NM(2435), Value(22.0)); Value{t98033}; })}; invoke(t98029, NM(2584), SITE(63924), t98030, uint32_t(6)); }); });
(void)({ const Value t98034 = p_49123; ({ const Value t98035[] = {get(v_49126, NM(1048), SITE(63925)), Value(15.5), Value(69.5), Value(12.5), TX(5926), ({ Obj* t98036 = object(2); copyInto(t98036, G.SANS_158); t98036->put(NM(2435), Value(34.0)); Value{t98036}; })}; invoke(t98034, NM(2584), SITE(63926), t98035, uint32_t(6)); }); });
(void)({ const Value t98037 = p_49123; ({ const Value t98038[] = {get(v_49126, NM(2592), SITE(63927)), Value(15.5), Value(83.0), Value(6.6), TX(5928), made(SHAPE(1171), {Value(1.0), Value(34.0)})}; invoke(t98037, NM(39), SITE(63928), t98038, uint32_t(6)); }); });
return undefined;
}
// live 5636
Value w7019(const Call& c) { Globals& G = *now_; (void)c;     Value p_49386 = c[0]; Value S37_49387 = c[1]; Value D10_49388 = c[2]; Value v_49389 = c[3]; 
(void)({ const Value t99076 = p_49386; ({ const Value t99077[] = {get(v_49389, NM(38), SITE(64579)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t99078 = v_49389; ({ const Value t99079[] = {TX(6134), TX(6144)}; invoke(t99078, NM(274), SITE(64580), t99079, uint32_t(2)); }); }), ({ Obj* t99080 = object(2); copyInto(t99080, G.AIR2_163); t99080->put(NM(2435), Value(15.0)); Value{t99080}; })}; invoke(t99076, NM(2584), SITE(64581), t99077, uint32_t(6)); }); });
(void)({ const Value t99081 = p_49386; ({ const Value t99082[] = {get(v_49389, NM(1048), SITE(64582)), Value(10.0), Value(58.6), Value(11.0), TX(6134), ({ Obj* t99083 = object(2); copyInto(t99083, G.AIR2_163); t99083->put(NM(2435), Value(34.0)); Value{t99083}; })}; invoke(t99081, NM(2584), SITE(64583), t99082, uint32_t(6)); }); });
(void)({ const Value t99084 = p_49386; ({ const Value t99085[] = {get(v_49389, NM(2592), SITE(64584)), Value(10.0), Value(69.4), Value(5.6), TX(6135), made(SHAPE(1171), {Value(1.0), Value(34.0)})}; invoke(t99084, NM(39), SITE(64585), t99085, uint32_t(6)); }); });
(void)({ const Value t99086 = p_49386; ({ const Value t99087[] = {Value(0.0), Value(0.0), ({ const Value t99088 = p_49386; ({ const Value t99089[] = {S37_49387, get(v_49389, NM(0), SITE(64586))}; invoke(t99088, NM(1428), SITE(64587), t99089, uint32_t(2)); }); }), TX(5361), Value(72.0), Value(7.0), TX(6145), Value(15.0)}; invoke(t99086, NM(685), SITE(64588), t99087, uint32_t(8)); }); });
(void)({ const Value t99090 = p_49386; ({ const Value t99091[] = {Value(0.0), Value(0.0), Value(7.0), TX(6146)}; invoke(t99090, NM(267), SITE(64589), t99091, uint32_t(4)); }); });
(void)({ const Value t99092 = p_49386; ({ const Value t99093[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6147)}; invoke(t99092, NM(48), SITE(64590), t99093, uint32_t(5)); }); });
return undefined;
}
// back 5800
Value w7032(const Call& c) { Globals& G = *now_; (void)c;     Value p_49450 = c[0]; Value S37_49451 = c[1]; 
(void)({ const Value t99282 = p_49450; ({ const Value t99283[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5580), TX(6175), Value(1.4)}; invoke(t99282, NM(312), SITE(64710), t99283, uint32_t(5)); }); });
(void)({ const Value t99284 = p_49450; ({ const Value t99285[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5760)}; invoke(t99284, NM(312), SITE(64711), t99285, uint32_t(3)); }); });
(void)({ const Value t99286 = p_49450; ({ const Value t99287[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6176)}; invoke(t99286, NM(267), SITE(64712), t99287, uint32_t(4)); }); });
(void)({ const Value t99288 = p_49450; ({ const Value t99289[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6177), TX(6178)}; invoke(t99288, NM(841), SITE(64713), t99289, uint32_t(5)); }); });
(void)({ const Value t99290 = p_49450; ({ const Value t99291[] = {S37_49451, Value(85.0), made(SHAPE(1207), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6179), TX(6179), TX(6180)}), TX(6181)})}; invoke(t99290, NM(2585), SITE(64714), t99291, uint32_t(3)); }); });
(void)({ const Value t99292 = p_49450; ({ const Value t99293[] = {S37_49451, get(S37_49451, NM(24), SITE(64715)), get(S37_49451, NM(256), SITE(64716)), Value(86.0), Value(2.4), TX(6181)}; invoke(t99292, NM(1050), SITE(64717), t99293, uint32_t(6)); }); });
(void)({ const Value t99294 = p_49450; ({ const Value t99295[] = {S37_49451, Value(62.0), Value(13.5), TX(6179), made(SHAPE(1166), {({ Obj* t99296 = object(2); copyInto(t99296, G.SANS_158); t99296->put(NM(160), Value(0.14)); Value{t99296}; }), TX(6182)})}; invoke(t99294, NM(2586), SITE(64718), t99295, uint32_t(5)); }); });
(void)({ const Value t99297 = p_49450; ({ const Value t99298[] = {add(TX(5332), get(S37_49451, NM(2587), SITE(64719))), Value((-42.0)), Value(38.0), Value(8.0), TX(6183)}; invoke(t99297, NM(118), SITE(64720), t99298, uint32_t(5)); }); });
for (Walk t99299(listed({listed({Value(55.0), TX(1281)}), listed({Value(105.0), TX(1727)})})); t99299.next();) { const Value t99300 = listOf(t99299.now()); Value px3_49452 = element(t99300, 0.0); Value a2_49453 = element(t99300, 1.0);
{
double y_49454 = (equal(px3_49452, Value(55.0)) ? (-57.0) : (-40.0)); double r_49455 = 24.0;
(void)({ const Value t99301 = p_49450; ({ const Value t99302[] = {px3_49452, Value(y_49454), Value(r_49455), TX(6176)}; invoke(t99301, NM(267), SITE(64721), t99302, uint32_t(4)); }); });
(void)({ const Value t99303 = p_49450; ({ const Value t99304[] = {px3_49452, Value(y_49454), Value((r_49455 - 1.2)), TX(6177), TX(6178)}; invoke(t99303, NM(841), SITE(64722), t99304, uint32_t(5)); }); });
{ double i_49456 = 0.0;
for (; (i_49456 <= 4.0); (i_49456 = (i_49456 + 1.0))) {
{
Value q2_49457 = ({ const Value t99306[] = {Value(((-70.0) + (i_49456 * 35.0)))}; call(G.clk_129, undefined, t99306, uint32_t(1)); }); double c2_49458 = std::cos(num(q2_49457)); double s2_49459 = std::sin(num(q2_49457));
(void)({ const Value t99307 = p_49450; ({ const Value t99308[] = {(equal(px3_49452, Value(55.0)) ? ((i_49456 == 4.0) ? TX(6181) : TX(6179)) : (truthy(i_49456) ? TX(6179) : TX(6181))), Value((truthy(Jmod(i_49456, 2.0)) ? 1.2 : 2.2)), add(px3_49452, Value((c2_49458 * 20.6))), Value(((y_49454 + 5.0) + (s2_49459 * 20.6))), add(px3_49452, Value((c2_49458 * 15.0))), Value(((y_49454 + 5.0) + (s2_49459 * 15.0)))}; invoke(t99307, NM(49), SITE(64723), t99308, uint32_t(6)); }); });
}
} }
(void)({ const Value t99309 = p_49450; ({ const Value t99310[] = {(equal(px3_49452, Value(55.0)) ? TX(5242) : TX(5239)), px3_49452, Value((y_49454 + 15.0)), Value(7.6), TX(6179), made(SHAPE(144), {Value(6.4)})}; invoke(t99309, NM(118), SITE(64724), t99310, uint32_t(6)); }); });
}
}
(void)({ const Value t99311 = p_49450; ({ const Value t99312[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6184), TX(6185), Value(1.4)}; invoke(t99311, NM(84), SITE(64725), t99312, uint32_t(8)); }); });
(void)({ const Value t99313 = p_49450; ({ const Value t99314[] = {TX(6094), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t99313, NM(49), SITE(64726), t99314, uint32_t(6)); }); });
return undefined;
}
// pos 6271
Value w7078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49676 = c[0]; Value r_49677 = c[1]; 
Value f3_49678 = ({ const Value t99982[] = {Value((num(r_49677) / num(get(S37_49676, NM(256), SITE(65156)))))}; call(G.clamp2_128, undefined, t99982, uint32_t(1)); });
return listed({({ const Value t99983 = self; ({ const Value t99984[] = {f3_49678}; invoke(t99983, NM(122), SITE(65157), t99984, uint32_t(1)); }); }), Value((num(({ const Value t99985 = self; ({ const Value t99986[] = {f3_49678}; invoke(t99985, NM(566), SITE(65158), t99986, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// pos 6320
Value w7087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49710 = c[0]; Value r_49711 = c[1]; 
Value f3_49712 = ({ const Value t100056[] = {Value((num(r_49711) / num(get(S37_49710, NM(256), SITE(65206)))))}; call(G.clamp2_128, undefined, t100056, uint32_t(1)); }); const Value t100059 = listOf(({ const Value t100057 = self; ({ const Value t100058[] = {Value((-1.0)), f3_49712}; invoke(t100057, NM(797), SITE(65207), t100058, uint32_t(2)); }); })); Value x_49713 = element(t100059, 0.0); Value y_49714 = element(t100059, 1.0);
return listed({add(add(x_49713, Value((num(({ const Value t100060[] = {Value(20.0), Value(9.0), f3_49712}; call(G.mix_130, undefined, t100060, uint32_t(3)); })) / 2.0))), Value(3.0)), y_49714, Value(1.0), Value(0.0)});
}
// function 7006
Value w7158(const Call& c) { (void)c;      
return null;
}
// function 7007
Value w7159(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value x_50005 = c.fn->held_()[0]; const Value quiet4_50014 = c.fn->held_()[1]; const Value none2_50016 = c.fn->held_()[2]; const Value D10_50006 = c.fn->held_()[3]; const Value S37_50007 = c.fn->held_()[4]; const Value t_50002 = c.fn->held_()[5]; const Value o_50003 = c.fn->held_()[6]; const double rpm_50033 = num(c.fn->held_()[7]); const bool on13_50019 = truthy(c.fn->held_()[8]); const Value L3_50018 = c.fn->held_()[9]; const Value v_50040 = c.fn->held_()[10]; const double first3_50028 = num(c.fn->held_()[11]); const Value last4_50027 = c.fn->held_()[12]; const Value said_50042 = c.fn->held_()[13]; const Value lit7_50041 = c.fn->held_()[14];  Value k_50064 = c[0]; Value i_50065 = c[1]; 
Value p_50066 = ({ const Value t101085[] = {x_50005, k_50064}; construct(G.Pen_139, t101085, uint32_t(2)); });
(void)({ const Value t101086 = get(self, NM(581), SITE(66109)); set(p_50066, NM(327), t101086, SITE(66110)); t101086; });
(void)({ const Value t101087 = quiet4_50014; set(p_50066, NM(2183), t101087, SITE(66111)); t101087; });
(void)({ const Value t101088 = none2_50016; set(p_50066, NM(1800), t101088, SITE(66112)); t101088; });
if (!truthy(i_50065)) {
(void)({ const Value t101089 = self; ({ const Value t101090[] = {p_50066, D10_50006, S37_50007, t_50002, o_50003, Value(rpm_50033), Value(on13_50019), Value((truthy(get(element(get(L3_50018, NM(2618), SITE(66115)), 0.0), NM(165), SITE(66116))) ? (num(get(element(get(L3_50018, NM(2618), SITE(66113)), 0.0), NM(165), SITE(66114))) / num(k_50064)) : 0.0))}; invoke(t101089, NM(1154), SITE(66117), t101090, uint32_t(8)); }); });
} else {
(void)({ const double t101091 = 0.0; set(v_50040, NM(2483), Value(t101091), SITE(66118)); t101091; });
}
(void)({ const bool t101092 = (first3_50028 < 0.5); set(p_50066, NM(357), Value(t101092), SITE(66119)); t101092; });
(void)({ const Value t101093 = (((less(last4_50027, Value(0.97), 0) && !truthy(get(D10_50006, NM(2035), SITE(66120)))) && !truthy(get(D10_50006, NM(2609), SITE(66121)))) ? Value(array()) : null); set(p_50066, NM(133), t101093, SITE(66122)); t101093; });
Value f3_50067 = element(get(L3_50018, NM(2618), SITE(66123)), i_50065);
if (truthy(said_50042)) {
{
(void)({ const double t101095 = (truthy(get(f3_50067, NM(165), SITE(66126))) ? (({ Value t101094 = get(f3_50067, NM(270), SITE(66124)); (num(t101094) - num(get(f3_50067, NM(7), SITE(66125)))); }) / num(k_50064)) : 0.0); set(said_50042, NM(7), Value(t101095), SITE(66127)); t101095; });
(void)({ const double t101097 = (truthy(get(f3_50067, NM(165), SITE(66130))) ? (({ Value t101096 = get(f3_50067, NM(167), SITE(66128)); (num(t101096) - num(get(f3_50067, NM(8), SITE(66129)))); }) / num(k_50064)) : 0.0); set(said_50042, NM(8), Value(t101097), SITE(66131)); t101097; });
(void)({ const double t101098 = (truthy(get(f3_50067, NM(165), SITE(66133))) ? (num(get(f3_50067, NM(165), SITE(66132))) / num(k_50064)) : 999.0); set(said_50042, NM(165), Value(t101098), SITE(66134)); t101098; });
}
}
(void)({ const Value t101099 = said_50042; set(p_50066, NM(551), t101099, SITE(66135)); t101099; });
(void)({ const Value t101100 = get(D10_50006, NM(945), SITE(66136)); ({ const Value t101101[] = {D10_50006, p_50066, S37_50007, self, v_50040}; invoke(t101100, NM(242), SITE(66137), t101101, uint32_t(5)); }); });
(void)({ const Value t101102 = null; set(p_50066, NM(551), t101102, SITE(66138)); t101102; });
(void)({ Value t101104; t101104 = ({ const Value t101105 = get(D10_50006, NM(392), SITE(66139)); if (t101105.none()) goto L101103; ({ const Value t101106[] = {D10_50006, p_50066, S37_50007, self}; invoke(t101105, NM(242), SITE(66140), t101106, uint32_t(4)); }); }); L101103: t101104; });
(void)({ const Value t101107 = get(p_50066, NM(133), SITE(66141)); put(lit7_50041, i_50065, t101107); t101107; });
(void)({ const Value t101108 = null; set(p_50066, NM(133), t101108, SITE(66142)); t101108; });
return undefined;
}
// half6 7843
Value f7245(Value c2_50459) { 
return (truthy(get(c2_50459, NM(4), SITE(66797))) ? Value((num(get(c2_50459, NM(4), SITE(66795))) / 2.0)) : ({ const Value t101815 = get(c2_50459, NM(165), SITE(66796)); truthy(t101815) ? t101815 : Value(0.0); }));
}
// function 7887
Value w7265(const Call& c) { (void)c;   const Value dial_50505 = c.fn->held_()[0]; Box* best2_50515 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_50509 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_50516 = c[0]; Value j_50517 = c[1]; 
double d_50518 = ({ double t101902 = ({ Value t101900 = get(c3_50516, NM(7), SITE(66911)); (num(t101900) - num(element(dial_50505, 0.0))); }); Jhypot(t101902, ({ Value t101901 = get(c3_50516, NM(8), SITE(66912)); (num(t101901) - num(element(dial_50505, 1.0))); })); });
if (truthy(({ const Value t101906 = ({ const Value t101904 = ({ const Value t101903 = get(c3_50516, NM(2042), SITE(66913)); truthy(t101903) ? t101903 : Value((equal(get(c3_50516, NM(87), SITE(66914)), TX(6492)) && less(get(c3_50516, NM(4), SITE(66915)), Value(9.0), 1))); }); !truthy(t101904) ? t101904 : Value(less(Value(d_50518), best2_50515->v, 0)); }); !truthy(t101906) ? t101906 : Value(less(Value(d_50518), ({ const Value t101905 = get(c3_50516, NM(165), SITE(66916)); truthy(t101905) ? t101905 : Value((num(get(c3_50516, NM(4), SITE(66917))) / 2.0)); }), 0)); }))) {
{
(void)(best2_50515->v = Value(d_50518));
(void)(n3_50509->v = j_50517);
}
}
return undefined;
}
// step 8252
Value w7309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50782 = c[0]; Value dt_50783 = c[1]; 
Value on13_50784 = ({ const Value t102510[] = {t_50782}; call(G.lit_230, undefined, t102510, uint32_t(1)); });
if (truthy(get(self, NM(1316), SITE(67459)))) {
{
(void)({ const Value t102511 = on13_50784; set(self, NM(81), t102511, SITE(67460)); t102511; });
}
} else {
if (truthy(({ const Value t102512 = on13_50784; !truthy(t102512) ? t102512 : Value(!truthy(get(self, NM(81), SITE(67461)))); }))) {
(void)({ const double t102513 = 1.5; set(self, NM(776), Value(t102513), SITE(67462)); t102513; });
}
}
(void)({ const Value t102514 = on13_50784; set(self, NM(81), t102514, SITE(67463)); t102514; });
if (less(get(self, NM(776), SITE(67464)), Value(0.0), 1)) {
(void)({ const Value t102515 = self; const Value t102517 = get(t102515, NM(776), SITE(67465)); const double t102518 = (num(t102517) - num(dt_50783)); set(t102515, NM(776), Value(t102518), SITE(67466)); t102518; });
}
double sw_50785 = (less(get(self, NM(776), SITE(67468)), Value(0.3), 1) ? std::sin((num(({ const Value t102519[] = {Value(((1.5 - num(get(self, NM(776), SITE(67467)))) / 1.2))}; call(G.clamp3_180, undefined, t102519, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_50786 = ({ const Value t102520 = get(self, NM(1316), SITE(67469)); truthy(t102520) ? t102520 : Value(less(dt_50783, Value(0.3), 1)); });
(void)({ const double t102521 = 0.0; set(self, NM(1316), Value(t102521), SITE(67470)); t102521; });
(void)({ const Value t102522 = self; const Value t102524 = get(t102522, NM(120), SITE(67471)); const Value t102525 = add(t102524, Value(((std::fabs(num(({ const Value t102526 = get(t_50782, NM(1909), SITE(67472)); truthy(t102526) ? t102526 : Value(0.0); }))) * num(dt_50783)) / 3600.0))); set(t102522, NM(120), t102525, SITE(67473)); t102525; });
Value v_50787 = get(self, NM(194), SITE(67474));
for (Walk t102527(get(self, NM(198), SITE(67475))); t102527.next();) { Value c2_50790 = t102527.now();
{
if (!truthy(get(c2_50790, NM(194), SITE(67476)))) {
continue;
}
if (truthy(get(c2_50790, NM(2042), SITE(67477)))) {
{
bool wheel6_50791 = (equal(get(c2_50790, NM(87), SITE(67478)), TX(5213)) && equal(get(c2_50790, NM(2580), SITE(67479)), TX(5230)));
Value aim2_50792 = (truthy(({ const Value t102530 = on13_50784; truthy(t102530) ? t102530 : Value(wheel6_50791); })) ? ({ const Value t102528 = c2_50790; ({ const Value t102529[] = {t_50782}; invoke(t102528, NM(194), SITE(67480), t102529, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t102531 = get(c2_50790, NM(776), SITE(67481)); !truthy(t102531) ? t102531 : Value(sw_50785); }))) {
(void)(aim2_50792 = Value(({ Value t102532 = aim2_50792; Jmax(num(t102532), (sw_50785 * num(get(c2_50790, NM(613), SITE(67482))))); })));
}
(void)(aim2_50792 = Value(({ Value t102533 = aim2_50792; Jmin(num(t102533), (num(get(c2_50790, NM(613), SITE(67483))) * 1.02)); })));
if (truthy(quick2_50786)) {
{
(void)({ const Value t102534 = aim2_50792; set(c2_50790, NM(2630), t102534, SITE(67484)); t102534; });
(void)({ const double t102535 = 0.0; set(c2_50790, NM(1128), Value(t102535), SITE(67485)); t102535; });
}
} else {
{
const Value t102538 = listOf(({ const Value t102537 = ({ Value t102536 = G.MOVE2_198; element(t102536, get(c2_50790, NM(2580), SITE(67486))); }); truthy(t102537) ? t102537 : get(G.MOVE2_198, NM(446), SITE(67487)); })); Value q2_50793 = element(t102538, 0.0); Value z_50794 = element(t102538, 1.0); double m3_50795 = std::ceil((Jmin(num(dt_50783), 0.1) / 0.008)); double e_50796 = (Jmin(num(dt_50783), 0.1) / m3_50795);
{ double i_50797 = 0.0;
for (; (i_50797 < m3_50795); (i_50797 = (i_50797 + 1.0))) {
{
(void)({ const Value t102540 = c2_50790; const Value t102542 = get(t102540, NM(1128), SITE(67488)); const Value t102543 = add(t102542, Value((({ double t102547 = ({ double t102545 = (num(q2_50793) * num(q2_50793)); (t102545 * ({ Value t102544 = aim2_50792; (num(t102544) - num(get(c2_50790, NM(2630), SITE(67489)))); })); }); (t102547 - ({ double t102546 = ((2.0 * num(z_50794)) * num(q2_50793)); (t102546 * num(get(c2_50790, NM(1128), SITE(67490)))); })); }) * e_50796))); set(t102540, NM(1128), t102543, SITE(67491)); t102543; });
(void)({ const Value t102548 = c2_50790; const Value t102550 = get(t102548, NM(2630), SITE(67492)); const Value t102551 = add(t102550, Value((num(get(c2_50790, NM(1128), SITE(67493))) * e_50796))); set(t102548, NM(2630), t102551, SITE(67494)); t102551; });
}
} }
if (!(std::fabs(num(get(c2_50790, NM(2630), SITE(67495)))) < 1000000.0)) {
{
(void)({ const Value t102552 = aim2_50792; set(c2_50790, NM(2630), t102552, SITE(67496)); t102552; });
(void)({ const double t102553 = 0.0; set(c2_50790, NM(1128), Value(t102553), SITE(67497)); t102553; });
}
}
}
}
}
} else {
{
Value aim2_50798 = (truthy(on13_50784) ? ({ const Value t102554[] = {({ const Value t102555 = c2_50790; ({ const Value t102556[] = {t_50782, get(self, NM(2287), SITE(67498))}; invoke(t102555, NM(194), SITE(67499), t102556, uint32_t(2)); }); }), element(get(c2_50790, NM(78), SITE(67500)), 0.0), element(get(c2_50790, NM(78), SITE(67501)), 1.0)}; call(G.clamp3_180, undefined, t102554, uint32_t(3)); }) : ({ const Value t102557 = get(c2_50790, NM(492), SITE(67502)); !t102557.none() ? t102557 : element(get(c2_50790, NM(78), SITE(67503)), 0.0); }));
if (truthy(({ const Value t102558 = get(c2_50790, NM(776), SITE(67504)); !truthy(t102558) ? t102558 : Value(sw_50785); }))) {
(void)(aim2_50798 = Value(({ Value t102560 = aim2_50798; Jmax(num(t102560), num(({ const Value t102559[] = {element(get(c2_50790, NM(78), SITE(67505)), 0.0), element(get(c2_50790, NM(78), SITE(67506)), 1.0), Value(sw_50785)}; call(G.mix2_181, undefined, t102559, uint32_t(3)); }))); })));
}
(void)({ const Value t102564 = (truthy(quick2_50786) ? aim2_50798 : ({ Value t102563 = get(c2_50790, NM(2630), SITE(67507)); add(t102563, Value(({ double t102562 = ({ Value t102561 = aim2_50798; (num(t102561) - num(get(c2_50790, NM(2630), SITE(67508)))); }); (t102562 * Jmin(1.0, (num(dt_50783) * num(get(c2_50790, NM(730), SITE(67509)))))); }))); })); set(c2_50790, NM(2630), t102564, SITE(67510)); t102564; });
}
}
}
}
double f3_50788 = (truthy(quick2_50786) ? 1.0 : Jmin(1.0, (num(dt_50783) * 14.0)));
(void)({ const Value t102565 = v_50787; const Value t102567 = get(t102565, NM(0), SITE(67511)); const Value t102568 = add(t102567, Value((({ Value t102570 = ({ const Value t102569 = get(t_50782, NM(0), SITE(67512)); truthy(t102569) ? t102569 : Value(0.0); }); (num(t102570) - num(get(v_50787, NM(0), SITE(67513)))); }) * f3_50788))); set(t102565, NM(0), t102568, SITE(67514)); t102568; });
double s2_50789 = ({ double t102572 = std::fabs(num(({ const Value t102571 = get(t_50782, NM(1909), SITE(67515)); truthy(t102571) ? t102571 : Value(0.0); }))); (t102572 * num(get(G.U_21, NM(87), SITE(67516)))); });
if ((std::fabs((s2_50789 - num(get(v_50787, NM(1048), SITE(67517))))) > 0.62)) {
(void)({ const double t102573 = Jround(s2_50789); set(v_50787, NM(1048), Value(t102573), SITE(67518)); t102573; });
}
(void)({ const Value t102574 = (equal(get(t_50782, NM(38), SITE(67521)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50782, NM(38), SITE(67520))) ? TX(18) : Value(toStr(get(t_50782, NM(38), SITE(67519)))))); set(v_50787, NM(38), t102574, SITE(67522)); t102574; });
(void)({ const Value t102576 = ({ const Value t102575 = get(t_50782, NM(2542), SITE(67523)); !t102575.none() ? t102575 : Value(20.0); }); set(v_50787, NM(1511), t102576, SITE(67524)); t102576; });
(void)({ const Value t102578 = ({ const Value t102577 = get(t_50782, NM(2394), SITE(67525)); !t102577.none() ? t102577 : Value(20.0); }); set(v_50787, NM(2394), t102578, SITE(67526)); t102578; });
(void)({ const Value t102580 = ({ const Value t102579 = get(t_50782, NM(1996), SITE(67527)); truthy(t102579) ? t102579 : Value(0.0); }); set(v_50787, NM(1996), t102580, SITE(67528)); t102580; });
(void)({ const Value t102584 = ({ const Value t102581[] = {({ const Value t102582 = get(G.KIND_197, NM(473), SITE(67529)); ({ const Value t102583[] = {t_50782, get(self, NM(2287), SITE(67530))}; invoke(t102582, NM(194), SITE(67531), t102583, uint32_t(2)); }); })}; call(G.clamp3_180, undefined, t102581, uint32_t(1)); }); set(v_50787, NM(473), t102584, SITE(67532)); t102584; });
(void)({ const Value t102585 = get(self, NM(24), SITE(67533)); set(v_50787, NM(24), t102585, SITE(67534)); t102585; });
(void)({ const Value t102586 = get(self, NM(13), SITE(67535)); set(v_50787, NM(256), t102586, SITE(67536)); t102586; });
(void)({ const double t102587 = (less(get(G.U_21, NM(87), SITE(67537)), Value(1.0), 0) ? 220.0 : 350.0); set(v_50787, NM(2627), Value(t102587), SITE(67538)); t102587; });
(void)({ const Value t102588 = (less(get(t_50782, NM(2464), SITE(67541)), Value(0.0), 1) ? get(t_50782, NM(2464), SITE(67539)) : Value((num(get(self, NM(24), SITE(67540))) * 0.985))); set(v_50787, NM(2087), t102588, SITE(67542)); t102588; });
return undefined;
}
// constructor 9115
Value w7419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103541 = null; set(self, NM(87), t103541, SITE(68377)); t103541; });
(void)({ const Value t103542 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(797), t103542, SITE(68378)); t103542; });
(void)({ const Value t103543 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(648), t103543, SITE(68379)); t103543; });
(void)({ const Value t103544 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(198), t103544, SITE(68380)); t103544; });
(void)({ const Value t103545 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(199), t103545, SITE(68381)); t103545; });
(void)({ const Value t103546 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(769), t103546, SITE(68382)); t103546; });
(void)({ const Value t103547 = Value(array()); set(self, NM(210), t103547, SITE(68383)); t103547; });
(void)({ const Value t103548 = self; invoke(t103548, NM(2713), SITE(68384), nullptr, uint32_t(0)); });
return self;
}
// soft 9373
Value w7437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_51309 = c[0]; 
double v_51310 = std::fabs(num(get(self, NM(194), SITE(68723))));
return Value((truthy(get(self, NM(1498), SITE(68724))) ? ({ double t103934 = ((v_51310 * 0.017) * num(m3_51309)); (t103934 * num(({ const Value t103933[] = {Value(v_51310), Value(24.0), Value(60.0)}; call(G.ease_259, undefined, t103933, uint32_t(3)); }))); }) : 0.0));
}
// edges 9503
Value w7444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51440 = c[0]; 
Value e_51441 = get(self, NM(214), SITE(68898));
if (less(e_51441, Value(0.02), 0)) {
return undefined;
}
const Value t104162 = K_51440; needObject(t104162); Value c2_51442 = get(t104162, NM(167), SITE(68899)); Value f3_51443 = get(t104162, NM(208), SITE(68900)); Value dz_51444 = get(t104162, NM(319), SITE(68901)); Value PX_51445 = get(t104162, NM(328), SITE(68902)); Value world_51446 = get(t104162, NM(157), SITE(68903)); Value s2_51447 = get(t104162, NM(78), SITE(68904)); Value L3_51448 = get(t104162, NM(198), SITE(68905)); Value css12_51449 = get(t104162, NM(268), SITE(68906)); Value mixc17_51450 = get(t104162, NM(269), SITE(68907)); Value bot_51451 = get(t104162, NM(326), SITE(68908)); Value box10_51452 = get(t104162, NM(84), SITE(68909)); Value right_51453 = get(t104162, NM(332), SITE(68910)); Value yh_51454 = get(t104162, NM(779), SITE(68911)); double w_51455 = (num(right_51453) - num(get(box10_51452, NM(7), SITE(68912)))); double B13_51456 = Jmin(110.0, (w_51455 * 0.2)); Value leaf4_51457 = (truthy(get(get(K_51440, NM(158), SITE(68921)), NM(487), SITE(68922))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t104163[] = {({ const Value t104164 = L3_51448; ({ const Value t104165[] = {({ const Value t104166 = K_51440; ({ const Value t104167[] = {({ const Value t104171 = ({ const Value t104168 = K_51440; ({ const Value t104169[] = {get(({ Value t104170 = get(K_51440, NM(405), SITE(68913)); element(t104170, get(get(K_51440, NM(158), SITE(68914)), NM(409), SITE(68915))); }), NM(1450), SITE(68916))}; invoke(t104168, NM(581), SITE(68917), t104169, uint32_t(1)); }); }); truthy(t104171) ? t104171 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t104166, NM(381), SITE(68918), t104167, uint32_t(1)); }); })}; invoke(t104164, NM(302), SITE(68919), t104165, uint32_t(1)); }); }), get(L3_51448, NM(79), SITE(68920)), Value(0.2)}; call(mixc17_51450, undefined, t104163, uint32_t(3)); })); double sm_51458 = (std::fabs(num(get(K_51440, NM(194), SITE(68923)))) * 0.06);
for (Walk t104172(listed({Value(0.0), Value(1.0)})); t104172.next();) { Value sd_51459 = t104172.now();
{
Value x02_51460 = (truthy(sd_51459) ? right_51453 : get(box10_51452, NM(7), SITE(68924))); Value x12_51461 = (truthy(sd_51459) ? Value((num(right_51453) - B13_51456)) : add(get(box10_51452, NM(7), SITE(68925)), Value(B13_51456)));
for (Walk t104173(listed({Value(0.0), Value(1.0)})); t104173.next();) { Value pass2_51462 = t104173.now();
{
Value g_51463 = ({ const Value t104174 = c2_51442; ({ const Value t104175[] = {x02_51460, Value(0.0), x12_51461, Value(0.0)}; invoke(t104174, NM(300), SITE(68926), t104175, uint32_t(4)); }); }); Value col_51464 = (truthy(pass2_51462) ? ({ const Value t104176[] = {leaf4_51457, G.WHITE_295, Value(((0.22 * num(get(L3_51448, NM(298), SITE(68927)))) + 0.06))}; call(mixc17_51450, undefined, t104176, uint32_t(3)); }) : ({ const Value t104177[] = {leaf4_51457, G.BLACK_294, Value(0.6)}; call(mixc17_51450, undefined, t104177, uint32_t(3)); }));
(void)({ const Value t104178 = g_51463; ({ const Value t104179[] = {Value(0.0), ({ const Value t104180[] = {col_51464, Value((0.34 * num(e_51441)))}; call(css12_51449, undefined, t104180, uint32_t(2)); })}; invoke(t104178, NM(45), SITE(68928), t104179, uint32_t(2)); }); });
(void)({ const Value t104181 = g_51463; ({ const Value t104182[] = {Value(1.0), ({ const Value t104183[] = {col_51464, Value(0.0)}; call(css12_51449, undefined, t104183, uint32_t(2)); })}; invoke(t104181, NM(45), SITE(68929), t104182, uint32_t(2)); }); });
(void)({ const Value t104184 = g_51463; set(c2_51442, NM(185), t104184, SITE(68930)); t104184; });
(void)({ const double t104185 = (truthy(pass2_51462) ? 1.2 : 2.0); set(c2_51442, NM(189), Value(t104185), SITE(68931)); t104185; });
(void)({ const Value t104186 = c2_51442; invoke(t104186, NM(186), SITE(68932), nullptr, uint32_t(0)); });
{ Value n3_51465 = pass2_51462;
for (; less(n3_51465, Value(22.0), 0); (void)(n3_51465 = add(n3_51465, Value(2.0)))) {
{
Value y_51466 = ({ const Value t104188[] = {add(yh_51454, Value(10.0)), bot_51451, Value(({ double t104190 = (num(add(n3_51465, Value(0.5))) / 22.0); (t104190 + (0.02 * num(({ const Value t104189[] = {Value(5.0), n3_51465}; call(G.hash_260, undefined, t104189, uint32_t(2)); })))); }))}; call(G.mix3_257, undefined, t104188, uint32_t(3)); }); double z_51467 = Jmax(9.0, (({ double t104191 = (4.6 * num(f3_51443)); (t104191 / (num(y_51466) - num(yh_51454))); }) - num(dz_51444))); double m3_51468 = (num(f3_51443) / num(add(Value(z_51467), dz_51444))); double gap3_51469 = (7.0 + (sm_51458 * 1.6)); double i0_51470 = (std::floor((num(add(s2_51447, Value((truthy(sd_51459) ? ((num(x12_51461) - num(({ const Value t104192[] = {s2_51447, Value(z_51467)}; call(PX_51445, undefined, t104192, uint32_t(2)); }))) / m3_51468) : ((num(x02_51460) - num(({ const Value t104193[] = {s2_51447, Value(z_51467)}; call(PX_51445, undefined, t104193, uint32_t(2)); }))) / m3_51468))))) / gap3_51469)) - 1.0);
{ double i_51471 = i0_51470;
for (; (i_51471 <= ((i0_51470 + std::ceil(((B13_51456 / m3_51468) / gap3_51469))) + 2.0)); (i_51471 = (i_51471 + 1.0))) {
{
Value r_51472 = ({ const Value t104195[] = {get(world_51446, NM(144), SITE(68933)), add(Value(1560.0), n3_51465), Value(i_51471)}; call(G.hash_260, undefined, t104195, uint32_t(3)); });
if (less(r_51472, Value(0.7), 1)) {
continue;
}
double X_51473 = (({ double t104196 = i_51471; (t104196 + (num(r_51472) / 0.7)); }) * gap3_51469); Value a2_51474 = ({ const Value t104197[] = {Value(X_51473), Value(z_51467)}; call(PX_51445, undefined, t104197, uint32_t(2)); }); Value b_51475 = add(a2_51474, Value(((1.5 + (sm_51458 * (0.5 + (0.7 * num(({ const Value t104198[] = {get(world_51446, NM(144), SITE(68934)), Value((1561.0 + (30.0 * num(n3_51465)))), Value(i_51471)}; call(G.hash_260, undefined, t104198, uint32_t(3)); })))))) * m3_51468))); double d_51476 = ({ Value t104203 = ({ const Value t104199 = world_51446; ({ const Value t104200[] = {Value(X_51473)}; invoke(t104199, NM(42), SITE(68935), t104200, uint32_t(1)); }); }); (num(t104203) - num(({ const Value t104201 = world_51446; ({ const Value t104202[] = {s2_51447}; invoke(t104201, NM(42), SITE(68936), t104202, uint32_t(1)); }); }))); }); double yy_51477 = (num(y_51466) - (d_51476 * m3_51468));
if (less(Value(yy_51477), add(yh_51454, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t104204 = c2_51442; ({ const Value t104205[] = {({ const Value t104206[] = {a2_51474, Value(Jmin(num(x02_51460), num(x12_51461))), Value(Jmax(num(x02_51460), num(x12_51461)))}; call(G.clamp4_256, undefined, t104206, uint32_t(3)); }), Value(yy_51477)}; invoke(t104204, NM(193), SITE(68937), t104205, uint32_t(2)); }); });
(void)({ const Value t104207 = c2_51442; ({ const Value t104208[] = {({ const Value t104209[] = {b_51475, Value(Jmin(num(x02_51460), num(x12_51461))), Value(Jmax(num(x02_51460), num(x12_51461)))}; call(G.clamp4_256, undefined, t104209, uint32_t(3)); }), Value(yy_51477)}; invoke(t104207, NM(192), SITE(68938), t104208, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t104210 = c2_51442; invoke(t104210, NM(190), SITE(68939), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// clear 9962
Value w7497(const Call& c) { (void)c;     Value l_51624 = c[0]; Value X_51625 = c[1]; Value r_51626 = c[2]; 
return Value(!truthy(({ const Value t104385 = l_51624; ({ const Value t104386[] = {Value(function(w7498, "", 1, {X_51625, r_51626}, 2))}; invoke(t104385, NM(56), SITE(69073), t104386, uint32_t(1)); }); })));
}
// wAt 12673
Value f7636(double b_52264, double H6_52261) { Globals& G = *now_; 
return ({ const Value t105716[] = {Value(4.2), Value(2.5), Value((b_52264 / H6_52261))}; call(G.mix3_257, undefined, t105716, uint32_t(3)); });
}
// function 12807
Value w7661(const Call& c) { (void)c;   const Value c2_52325 = c.fn->held_()[0];  const Value t105958 = listOf(c[0]); Value x_52408 = element(t105958, 0.0); Value y_52409 = element(t105958, 1.0); Value e_52410 = c[1]; 
return ({ const Value t105959 = c2_52325; const Value t105960 = element(t105959, (truthy(e_52410) ? TX(134) : TX(135))); ({ const Value t105961[] = {x_52408, y_52409}; call(t105960, t105959, t105961, uint32_t(2)); }); });
}
// function 14401
Value w7847(const Call& c) { (void)c;   const Value B13_53249 = c.fn->held_()[0]; const Value dark5_53258 = c.fn->held_()[1]; const Value wall5_53256 = c.fn->held_()[2]; const Value K_53247 = c.fn->held_()[3]; const Value P16_53251 = c.fn->held_()[4]; const Value L3_53252 = c.fn->held_()[5];  Value x_53268 = c[0]; Value n3_53269 = c[1]; 
(void)({ const Value t108233 = B13_53249; ({ const Value t108234[] = {listed({listed({Value((num(x_53268) - 1.1)), Value(5.0)}), listed({Value((num(x_53268) - 1.1)), Value(6.4)}), listed({x_53268, Value(7.4)}), listed({add(x_53268, Value(1.1)), Value(6.4)}), listed({add(x_53268, Value(1.1)), Value(5.0)})}), dark5_53258}; invoke(t108233, NM(312), SITE(71593), t108234, uint32_t(2)); }); });
(void)({ const Value t108235 = B13_53249; ({ const Value t108236[] = {listed({listed({Value((num(x_53268) - 0.9)), Value(5.0)}), listed({Value((num(x_53268) - 0.9)), Value(6.35)}), listed({x_53268, Value(7.15)}), listed({add(x_53268, Value(0.9)), Value(6.35)}), listed({add(x_53268, Value(0.9)), Value(5.0)})}), wall5_53256, Value(false)}; invoke(t108235, NM(312), SITE(71594), t108236, uint32_t(3)); }); });
(void)({ const Value t108237 = B13_53249; ({ const Value t108238[] = {Value((num(x_53268) - 0.6)), Value(5.3), Value(1.2), Value(1.0), f7842(n3_53269, K_53247, P16_53251, L3_53252), Value(false)}; invoke(t108237, NM(250), SITE(71595), t108238, uint32_t(6)); }); });
return undefined;
}
// launch 16813
Value w8004(const Call& c) { Globals& G = *now_; (void)c;     Value K_54337 = c[0]; Value i_54338 = c[1]; Value T5_54339 = c[2]; 
Value A3_54340 = ({ const Value t111392[] = {K_54337, i_54338, T5_54339, Value(6.0), Value(620.0)}; call(G.afloat_732, undefined, t111392, uint32_t(5)); });
if (!truthy(A3_54340)) {
return undefined;
}
Value P16_54341 = ({ Value t111393 = get(A3_54340, NM(566), SITE(73851)); f140(K_54337, t111393, made(SHAPE(231), {get(A3_54340, NM(152), SITE(73852))})); }); bool f3_54342 = less(({ const Value t111394 = T5_54339; ({ const Value t111395[] = {Value(5.0)}; invoke(t111394, NM(165), SITE(73853), t111395, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t111396[] = {K_54337, P16_54341, Value((-14.0)), Value(24.0)}; call(G.wake2_731, undefined, t111396, uint32_t(4)); });
if (f3_54342) {
{
(void)({ const Value t111397 = P16_54341; ({ const Value t111398[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t111397, NM(280), SITE(73854), t111398, uint32_t(2)); }); });
(void)({ const Value t111399 = P16_54341; ({ const Value t111400[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t111399, NM(84), SITE(73855), t111400, uint32_t(5)); }); });
(void)({ const Value t111401 = P16_54341; ({ const Value t111402[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t111401, NM(84), SITE(73856), t111402, uint32_t(5)); }); });
(void)({ const Value t111403 = P16_54341; ({ const Value t111404[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_54338, NM(144), SITE(73857)), made(SHAPE(455), {Value(1.0)})}; invoke(t111403, NM(289), SITE(73858), t111404, uint32_t(10)); }); });
(void)({ const Value t111405 = P16_54341; ({ const Value t111406[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t111405, NM(84), SITE(73859), t111406, uint32_t(5)); }); });
{ double e_54343 = 0.0;
for (; (e_54343 < 9.0); (e_54343 = (e_54343 + 1.0))) {
if (((less(({ const Value t111408 = T5_54339; ({ const Value t111409[] = {Value(6.0), Value(e_54343)}; invoke(t111408, NM(165), SITE(73860), t111409, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_54337, NM(158), SITE(73861)), NM(141), SITE(73862)), Value(0.1), 0)) && less(get(get(K_54337, NM(198), SITE(73863)), NM(383), SITE(73864)), Value((-4.0)), 1))) {
(void)({ const Value t111410 = P16_54341; ({ const Value t111411[] = {Value(((-11.0) + (e_54343 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t111412 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t111412, Jmod(e_54343, 3.0)); }), Value(false)}; invoke(t111410, NM(84), SITE(73865), t111411, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t111413 = P16_54341; ({ const Value t111414[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t111413, NM(280), SITE(73866), t111414, uint32_t(2)); }); });
(void)({ const Value t111415 = P16_54341; ({ const Value t111416[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t111415, NM(84), SITE(73867), t111416, uint32_t(5)); }); });
(void)({ const Value t111417 = P16_54341; ({ const Value t111418[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t111417, NM(280), SITE(73868), t111418, uint32_t(2)); }); });
(void)({ const Value t111419 = P16_54341; ({ const Value t111420[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_54338, NM(144), SITE(73869)), made(SHAPE(455), {Value(1.0)})}; invoke(t111419, NM(289), SITE(73870), t111420, uint32_t(10)); }); });
(void)({ const Value t111421 = P16_54341; ({ const Value t111422[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P16_54341, NM(274), SITE(73871)), Value(0.8)}; invoke(t111421, NM(281), SITE(73872), t111422, uint32_t(3)); }); });
}
}
(void)({ const Value t111423[] = {K_54337, P16_54341, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_490, undefined, t111423, uint32_t(5)); });
return undefined;
}
// a2 18349
double f8133(Value q2_55295, Value sd_55290, Value n3_55292) { Globals& G = *now_; 
return double(i32((num(({ const Value t114005[] = {sd_55290, Value(1752.0), q2_55295}; call(G.hash_260, undefined, t114005, uint32_t(3)); })) * num(n3_55292))) | i32(0.0));
}
// fountain 18620
Value w8142(const Call& c) { Globals& G = *now_; (void)c;     Value K_55320 = c[0]; Value X_55321 = c[1]; Value z_55322 = c[2]; Value h4_55323 = c[3]; 
double m3_55324 = ({ Value t114048 = get(K_55320, NM(208), SITE(75432)); (num(t114048) / num(add(z_55322, get(K_55320, NM(319), SITE(75433))))); }); Value P16_55325 = f140(K_55320, made(SHAPE(38), {({ const Value t114049 = K_55320; ({ const Value t114050[] = {X_55321, z_55322}; invoke(t114049, NM(328), SITE(75434), t114050, uint32_t(2)); }); }), add(({ const Value t114051 = K_55320; ({ const Value t114052[] = {({ const Value t114053 = get(K_55320, NM(157), SITE(75435)); ({ const Value t114054[] = {X_55321}; invoke(t114053, NM(42), SITE(75436), t114054, uint32_t(1)); }); }), z_55322}; invoke(t114051, NM(329), SITE(75437), t114052, uint32_t(2)); }); }), Value(2.0)), Value(m3_55324), ({ const Value t114055[] = {K_55320}; call(G.near_549, undefined, t114055, uint32_t(1)); }), get(K_55320, NM(274), SITE(75438)), Value(function(w8143, "r", 0, {h4_55323}, 2))}), undefined);
(void)({ const Value t114056 = P16_55325; ({ const Value t114057[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t114056, NM(84), SITE(75439), t114057, uint32_t(5)); }); });
(void)({ const Value t114058 = P16_55325; ({ const Value t114059[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t114058, NM(290), SITE(75440), t114059, uint32_t(5)); }); });
(void)({ const Value t114060 = P16_55325; ({ const Value t114061[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t114060, NM(84), SITE(75441), t114061, uint32_t(5)); }); });
(void)({ const Value t114062 = P16_55325; ({ const Value t114063[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_55324)))}; invoke(t114062, NM(281), SITE(75442), t114063, uint32_t(3)); }); });
(void)({ const Value t114064 = P16_55325; ({ const Value t114065[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t114064, NM(280), SITE(75443), t114065, uint32_t(2)); }); });
(void)({ const Value t114066 = P16_55325; ({ const Value t114067[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t114066, NM(280), SITE(75444), t114067, uint32_t(2)); }); });
(void)({ const Value t114068 = P16_55325; ({ const Value t114069[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t114068, NM(267), SITE(75445), t114069, uint32_t(4)); }); });
if (less(get(get(K_55320, NM(158), SITE(75446)), NM(142), SITE(75447)), Value(1.0), 1)) {
for (Walk t114070(listed({Value((-1.0)), Value(1.0)})); t114070.next();) { Value d_55326 = t114070.now();
{
(void)({ const Value t114071 = get(P16_55325, NM(167), SITE(75448)); invoke(t114071, NM(186), SITE(75449), nullptr, uint32_t(0)); });
(void)({ const Value t114072 = get(P16_55325, NM(167), SITE(75450)); ({ const Value t114073[] = {({ const Value t114074 = P16_55325; ({ const Value t114075[] = {Value((num(d_55326) * 0.5))}; invoke(t114074, NM(122), SITE(75451), t114075, uint32_t(1)); }); }), ({ const Value t114076 = P16_55325; ({ const Value t114077[] = {Value(3.6)}; invoke(t114076, NM(276), SITE(75452), t114077, uint32_t(1)); }); })}; invoke(t114072, NM(193), SITE(75453), t114073, uint32_t(2)); }); });
(void)({ const Value t114078 = get(P16_55325, NM(167), SITE(75454)); ({ const Value t114079[] = {({ const Value t114080 = P16_55325; ({ const Value t114081[] = {Value((num(d_55326) * 1.7))}; invoke(t114080, NM(122), SITE(75455), t114081, uint32_t(1)); }); }), ({ const Value t114082 = P16_55325; ({ const Value t114083[] = {Value(3.8)}; invoke(t114082, NM(276), SITE(75456), t114083, uint32_t(1)); }); }), ({ const Value t114084 = P16_55325; ({ const Value t114085[] = {Value((num(d_55326) * 2.1))}; invoke(t114084, NM(122), SITE(75457), t114085, uint32_t(1)); }); }), ({ const Value t114086 = P16_55325; ({ const Value t114087[] = {Value(1.1)}; invoke(t114086, NM(276), SITE(75458), t114087, uint32_t(1)); }); })}; invoke(t114078, NM(248), SITE(75459), t114079, uint32_t(4)); }); });
(void)({ Value t114093 = get(P16_55325, NM(167), SITE(75464)); ({ const Value t114092 = ({ const Value t114088 = K_55320; ({ const Value t114089[] = {({ const Value t114090 = K_55320; ({ const Value t114091[] = {get(get(K_55320, NM(198), SITE(75460)), NM(308), SITE(75461)), G.WHITE2_478, Value(0.5)}; invoke(t114090, NM(269), SITE(75462), t114091, uint32_t(3)); }); }), Value(0.7)}; invoke(t114088, NM(268), SITE(75463), t114089, uint32_t(2)); }); }); set(t114093, NM(185), t114092, SITE(75465)); t114092; }); });
(void)({ const double t114094 = 1.2; set(get(P16_55325, NM(167), SITE(75466)), NM(189), Value(t114094), SITE(75467)); t114094; });
(void)({ const Value t114095 = get(P16_55325, NM(167), SITE(75468)); invoke(t114095, NM(190), SITE(75469), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// species 18954
Value w8174(const Call& c) { (void)c;     Value r_55399 = c[0]; 
return (less(r_55399, Value(0.62), 0) ? listed({TX(137), Value(11.0), Value(21.0)}) : (less(r_55399, Value(0.82), 0) ? listed({TX(139), Value(10.0), Value(17.0)}) : (less(r_55399, Value(0.94), 0) ? listed({TX(109), Value(8.0), Value(14.0)}) : listed({TX(115), Value(1.5), Value(3.0)}))));
}
// function 19797
Value w8241(const Call& c) { (void)c;     Value a2_55803 = c[0]; 
return listed({listed({a2_55803, Value(0.0)}), listed({a2_55803, Value(1.1)})});
}
// idOf 23136
Value w8387(const Call& c) { (void)c;     Value name_56397 = c[0]; 
double h4_56398 = 7.0;
for (Walk t116370(Value(toStr(name_56397))); t116370.next();) { Value c2_56399 = t116370.now();
(void)(h4_56398 = Jmod(num(({ double t116373 = (h4_56398 * 31.0); add(Value(t116373), ({ const Value t116371 = c2_56399; ({ const Value t116372[] = {Value(0.0)}; invoke(t116371, NM(178), SITE(76747), t116372, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_56398);
}
// function 26370
Value w8435(const Call& c) { (void)c;     Value a2_56568 = c[0]; 
return element(a2_56568, 1.0);
}
// badge 29586
Value w8572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57013 = c[0]; 
(void)({ const Value t117854 = global(NM(51), SITE(77896)); ({ const Value t117855[] = {o_57013, ({ const Value t117856[] = {get(get(self, NM(566), SITE(77897)), NM(566), SITE(77898)), ({ const Value t117857[] = {get(get(self, NM(566), SITE(77899)), NM(4), SITE(77900)), get(o_57013, NM(78), SITE(77901))}; call(G.policeAt_1110, undefined, t117857, uint32_t(2)); })}; call(G.cop_1130, undefined, t117856, uint32_t(2)); })}; invoke(t117854, NM(459), SITE(77902), t117855, uint32_t(2)); }); });
return undefined;
}
// function 31558
Value w8757(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_58046 = c.fn->held_()[0];  Value e_58050 = c[0]; 
return ({ const Value t120572[] = {({ const Value t120573 = get(now4_58046, NM(364), SITE(80734)); !t120573.none() ? t120573 : Value(200.0); }), e_58050}; call(G.within2_1178, undefined, t120572, uint32_t(2)); });
}
// steer 31909
Value w8803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58231 = c[0]; Value to2_58232 = c[1]; Value on13_58233 = c[2]; Value dt_58234 = c[3]; Value rate_58235 = c[4]; Value sharp_58236 = c[5]; 
if (truthy(({ const Value t121133 = ({ const Value t121130[] = {o_58231}; call(G.two2_864, undefined, t121130, uint32_t(1)); }); !truthy(t121133) ? t121133 : Value(({ Value t121132 = get(o_58231, NM(194), SITE(81278)); less(t121132, ({ const Value t121131[] = {o_58231}; call(G.walk_870, undefined, t121131, uint32_t(1)); }), 0); })); }))) {
(void)f488(o_58231, dt_58234);
} else {
if (truthy(({ const Value t121134[] = {o_58231}; call(G.two2_864, undefined, t121134, uint32_t(1)); }))) {
{
double k2_58246 = (equal(sharp_58236, Value(2.0)) ? 2.0 : (truthy(sharp_58236) ? 1.0 : 0.0));
return ({ Value t121141 = (truthy(on13_58233) ? to2_58232 : ({ 0.0; undefined; })); double t121142 = ({ double t121139 = ({ Value t121137 = ({ const Value t121135[] = {o_58231, Value(k2_58246)}; call(G.sway_1160, undefined, t121135, uint32_t(2)); }); (num(t121137) * num(({ const Value t121136 = get(get(get(self, NM(685), SITE(81279)), NM(769), SITE(81280)), NM(802), SITE(81281)); truthy(t121136) ? t121136 : Value(1.0); }))); }); (t121139 * num(((k2_58246 == 2.0) ? ({ const Value t121138 = get(get(self, NM(685), SITE(81282)), NM(769), SITE(81283)); invoke(t121138, NM(2831), SITE(81284), nullptr, uint32_t(0)); }) : Value(1.0)))); }); f487(o_58231, t121141, t121142, Jmin(num(rate_58235), num(({ const Value t121140[] = {o_58231}; call(G.slide_1161, undefined, t121140, uint32_t(1)); }))), Value(k2_58246), dt_58234); });
}
}
}
double d_58237 = (truthy(on13_58233) ? (num(to2_58232) - num(get(o_58231, NM(54), SITE(81285)))) : 0.0); double k_58238 = (equal(sharp_58236, Value(2.0)) ? 2.0 : (truthy(sharp_58236) ? 1.0 : 0.0)); bool back5_58239 = ((std::fabs(num(({ const Value t121143 = get(o_58231, NM(561), SITE(81286)); truthy(t121143) ? t121143 : Value(0.0); }))) > 0.1) && ((num(get(o_58231, NM(561), SITE(81287))) * d_58237) < 0.0));
if (!back5_58239) {
(void)({ const double t121146 = ((std::fabs(num(({ const Value t121145 = get(o_58231, NM(561), SITE(81289)); truthy(t121145) ? t121145 : Value(0.0); }))) < 0.05) ? k_58238 : Jmax(k_58238, num(({ const Value t121144 = get(o_58231, NM(1347), SITE(81288)); truthy(t121144) ? t121144 : Value(0.0); })))); set(o_58231, NM(1347), Value(t121146), SITE(81290)); t121146; });
}
double acc_58240 = (equal(get(o_58231, NM(2877), SITE(81300)), Value(1.0)) ? 0.5 : ({ double t121153 = ({ Value t121150 = ({ const Value t121147[] = {o_58231, Value((back5_58239 ? Jmax(k_58238, num(({ const Value t121148 = get(o_58231, NM(1347), SITE(81291)); truthy(t121148) ? t121148 : Value(0.0); }))) : k_58238))}; call(G.sway_1160, undefined, t121147, uint32_t(2)); }); (num(t121150) * num(({ const Value t121149 = get(get(get(self, NM(685), SITE(81292)), NM(769), SITE(81293)), NM(802), SITE(81294)); truthy(t121149) ? t121149 : Value(1.0); }))); }); (t121153 * num((((k_58238 == 2.0) || (equal(get(o_58231, NM(1347), SITE(81298)), Value(2.0)) && (std::fabs(num(({ const Value t121152 = get(o_58231, NM(561), SITE(81299)); truthy(t121152) ? t121152 : Value(0.0); }))) > 0.1))) ? ({ const Value t121151 = get(get(self, NM(685), SITE(81295)), NM(769), SITE(81296)); invoke(t121151, NM(2831), SITE(81297), nullptr, uint32_t(0)); }) : Value(1.0)))); })); double top3_58241 = (equal(get(o_58231, NM(2877), SITE(81302)), Value(1.0)) ? ({ double t121154 = G.LOCK_1190; (t121154 * num(get(o_58231, NM(194), SITE(81301)))); }) : Jmin(num(rate_58235), num(({ const Value t121155[] = {o_58231}; call(G.slide_1161, undefined, t121155, uint32_t(1)); })))); Value u_58242 = ({ const Value t121156[] = {Value((Jsign(d_58237) * Jmin((4.0 * std::fabs(d_58237)), std::sqrt(((2.1 * acc_58240) * std::fabs(d_58237)))))), Value((-top3_58241)), Value(top3_58241)}; call(G.clamp4_256, undefined, t121156, uint32_t(3)); }); Value V5_58243 = ({ const Value t121157 = get(o_58231, NM(561), SITE(81303)); truthy(t121157) ? t121157 : Value(0.0); }); double a2_58244 = ((acc_58240 * (((std::fabs(num(u_58242)) < std::fabs(num(V5_58243))) || ((num(u_58242) * num(V5_58243)) < 0.0)) ? G.FIRMER_1159 : 1.0)) * num(dt_58234));
(void)({ const Value t121159 = add(V5_58243, ({ const Value t121158[] = {Value((num(u_58242) - num(V5_58243))), Value((-a2_58244)), Value(a2_58244)}; call(G.clamp4_256, undefined, t121158, uint32_t(3)); })); set(o_58231, NM(561), t121159, SITE(81304)); t121159; });
Value n3_58245 = ({ Value t121160 = get(o_58231, NM(54), SITE(81305)); add(t121160, Value((num(get(o_58231, NM(561), SITE(81306))) * num(dt_58234)))); });
if (truthy(({ const Value t121162 = ({ const Value t121161 = on13_58233; !truthy(t121161) ? t121161 : Value((((num(to2_58232) - num(n3_58245)) * d_58237) <= 0.0)); }); !truthy(t121162) ? t121162 : Value((std::fabs(num(get(o_58231, NM(561), SITE(81307)))) < 0.06)); }))) {
{
(void)({ const Value t121163 = to2_58232; set(o_58231, NM(54), t121163, SITE(81308)); t121163; });
(void)({ const double t121164 = 0.0; set(o_58231, NM(561), Value(t121164), SITE(81309)); t121164; });
}
} else {
(void)({ const Value t121165 = n3_58245; set(o_58231, NM(54), t121165, SITE(81310)); t121165; });
}
return undefined;
}
// doze 33186
Value w8874(const Call& c) { Globals& G = *now_; (void)c;     Value t_58653 = c[0]; 
return made(SHAPE(1452), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t122647[] = {Value((num(t_58653) * 1.3))}; call(G.sin2_1211, undefined, t122647, uint32_t(1)); })))))});
}
// tree 33277
Value w8932(const Call& c) { Globals& G = *now_; (void)c;     Value t_58718 = c[0]; 
return made(SHAPE(1473), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t122758[] = {Value((num(t_58718) * 1.7))}; call(G.sin2_1211, undefined, t122758, uint32_t(1)); }))))});
}
// P7 36142
Value w8992(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58901 = c[0]; 
return (G.DOM4_1292 ? ({ const Value t123052[] = {s2_58901}; construct(global(NM(402), SITE(83191)), t123052, uint32_t(1)); }) : s2_58901);
}
// knee 37282
Value w9027(const Call& c) { (void)c;     Value r_59039 = c[0]; Value k_59040 = c[1]; Value s2_59041 = c[2]; 
return (less(r_59039, k_59040, 2) ? r_59039 : add(k_59040, Value(((num(r_59039) - num(k_59040)) * num(s2_59041)))));
}
// on 37449
Value w9048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_59121 = c[0]; Value side7_59122 = c[1]; 
double m3_59123 = ({ double t123427 = G.CELL5_1339; (t123427 / G.STEP3_1340); }); double n3_59124 = std::floor((num(i_59121) / m3_59123));
return ({ Value t123430 = ({ const Value t123428 = self; ({ const Value t123429[] = {Value(n3_59124), side7_59122}; invoke(t123428, NM(1641), SITE(83433), t123429, uint32_t(2)); }); }); element(t123430, (num(i_59121) - (n3_59124 * m3_59123))); });
}
// function 37894
Value w9115(const Call& c) { (void)c;     Value a2_59363 = c[0]; 
return get(a2_59363, NM(1122), SITE(83801));
}
// function 39657
Value w9251(const Call& c) { (void)c;   const Value K_59996 = c.fn->held_()[0]; const Value g_59998 = c.fn->held_()[1]; const Value z_59999 = c.fn->held_()[2];   
return ({ const Value t126197 = K_59996; ({ const Value t126198[] = {g_59998, z_59999}; invoke(t126197, NM(1514), SITE(85492), t126198, uint32_t(2)); }); });
}
// function 44196
static Sleeper g9327(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60218 = c[0]; 
Value a2_60219 = ({ const Value t127054 = S37_60218; ({ const Value t127055[] = {TX(1025), ({ const Value t127056 = S37_60218; ({ const Value t127057[] = {TX(13), TX(9)}; invoke(t127056, NM(1066), SITE(86125), t127057, uint32_t(2)); }); })}; invoke(t127054, NM(1067), SITE(86126), t127055, uint32_t(2)); }); });
if (truthy(({ const Value t127058 = S37_60218; ({ const Value t127059[] = {Value(0.5)}; invoke(t127058, NM(259), SITE(86127), t127059, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t127060 = a2_60219; ({ const Value t127061[] = {get(S37_60218, NM(7), SITE(86128))}; invoke(t127060, NM(1065), SITE(86129), t127061, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t127062[] = {S37_60218, a2_60219, ({ const Value t127063 = S37_60218; ({ const Value t127064[] = {Value(3.0), Value(9.0)}; invoke(t127063, NM(153), SITE(86130), t127064, uint32_t(2)); }); })}; call(G.idle_6655, undefined, t127062, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t127065 = a2_60219; ({ const Value t127066[] = {Value((equal(get(a2_60219, NM(139), SITE(86131)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t127065, NM(585), SITE(86132), t127066, uint32_t(1)); }); })});
co_return undefined;
}
Value w9327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44238
static Sleeper g9331(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60228 = c[0]; 
Value a2_60229 = ({ const Value t127128 = S37_60228; ({ const Value t127129[] = {TX(1257), TX(268)}; invoke(t127128, NM(1067), SITE(86175), t127129, uint32_t(2)); }); });
(void)({ const Value t127130 = TX(969); set(a2_60229, NM(58), t127130, SITE(86176)); t127130; });
{ double i_60230 = 0.0;
for (; (i_60230 < 7.0); (i_60230 = (i_60230 + 1.0))) {
{
(void)(co_await Each{({ const Value t127132 = a2_60229; ({ const Value t127133[] = {({ Value t127136 = get(S37_60228, NM(7), SITE(86177)); add(t127136, ({ const Value t127134 = S37_60228; ({ const Value t127135[] = {Value((-3.0)), Value(3.0)}; invoke(t127134, NM(153), SITE(86178), t127135, uint32_t(2)); }); })); }), get(S37_60228, NM(146), SITE(86179)), made(SHAPE(229), {Value(0.7)})}; invoke(t127132, NM(1065), SITE(86180), t127133, uint32_t(3)); }); })});
if (truthy(({ const Value t127137 = S37_60228; ({ const Value t127138[] = {Value(0.5)}; invoke(t127137, NM(259), SITE(86181), t127138, uint32_t(1)); }); }))) {
(void)({ const Value t127139 = S37_60228; ({ const Value t127140[] = {TX(970), Value((-26.0)), a2_60229}; invoke(t127139, NM(1051), SITE(86182), t127140, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t127141 = a2_60229; ({ const Value t127142[] = {TX(970), ({ const Value t127143 = S37_60228; ({ const Value t127144[] = {Value(3.0), Value(7.0)}; invoke(t127143, NM(153), SITE(86183), t127144, uint32_t(2)); }); })}; invoke(t127141, NM(1069), SITE(86184), t127142, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t127145 = a2_60229; ({ const Value t127146[] = {TX(1023), Value(3.0)}; invoke(t127145, NM(1069), SITE(86185), t127146, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127147 = a2_60229; invoke(t127147, NM(481), SITE(86186), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44823
Value w9378(const Call& c) { (void)c;   const Value S37_60366 = c.fn->held_()[0];  Value a2_60375 = c[0]; 
return ({ const Value t128324 = a2_60375; ({ const Value t128325[] = {({ const Value t128326 = S37_60366; ({ const Value t128327[] = {TX(378), TX(1308), TX(1155), TX(1073)}; invoke(t128326, NM(1066), SITE(87019), t128327, uint32_t(4)); }); }), Value(2.6)}; invoke(t128324, NM(1069), SITE(87020), t128325, uint32_t(2)); }); });
}
// function 45088
static Sleeper g9407(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60454 = c[0]; 
Value s2_60455 = ({ const Value t128839 = S37_60454; ({ const Value t128840[] = {TX(13), TX(9)}; invoke(t128839, NM(1066), SITE(87389), t128840, uint32_t(2)); }); }); Value a2_60456 = ({ const Value t128841 = S37_60454; ({ const Value t128842[] = {({ const Value t128843 = S37_60454; ({ const Value t128844[] = {TX(40), TX(1013), TX(1257)}; invoke(t128843, NM(1066), SITE(87390), t128844, uint32_t(3)); }); }), s2_60455}; invoke(t128841, NM(1067), SITE(87391), t128842, uint32_t(2)); }); });
(void)({ const Value t128845 = S37_60454; ({ const Value t128846[] = {TX(1567), Value((-20.0)), a2_60456}; invoke(t128845, NM(1051), SITE(87392), t128846, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128847 = a2_60456; ({ const Value t128848[] = {get(S37_60454, NM(7), SITE(87393)), get(S37_60454, NM(146), SITE(87394)), made(SHAPE(229), {Value(0.9)})}; invoke(t128847, NM(1065), SITE(87395), t128848, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128849 = a2_60456; ({ const Value t128850[] = {TX(1290), Value(4.0)}; invoke(t128849, NM(1069), SITE(87396), t128850, uint32_t(2)); }); })});
(void)({ const Value t128851 = S37_60454; ({ const Value t128852[] = {TX(1567), Value((-20.0)), a2_60456}; invoke(t128851, NM(1051), SITE(87397), t128852, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128853 = a2_60456; ({ const Value t128854[] = {Value((equal(s2_60455, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(229), {Value(0.9)})}; invoke(t128853, NM(585), SITE(87398), t128854, uint32_t(2)); }); })});
co_return undefined;
}
Value w9407(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9407(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45126
Value w9411(const Call& c) { (void)c;   const Value S37_60462 = c.fn->held_()[0];  Value a2_60467 = c[0]; Value i_60468 = c[1]; 
return ({ const Value t128945 = a2_60467; ({ const Value t128946[] = {Value(({ double t128947 = (num(get(S37_60462, NM(7), SITE(87453))) - 1.6); (t128947 + (num(i_60468) * 0.75)); })), ({ Value t128948 = get(S37_60462, NM(146), SITE(87454)); add(t128948, Value((0.05 * double(i32(num(i_60468)) & i32(1.0))))); })}; invoke(t128945, NM(1065), SITE(87455), t128946, uint32_t(2)); }); });
}
// enter 46255
Value w9463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60660 = c[0]; Value t129622 = c[1]; if (t129622.undef()) t129622 = ({ const Value t129623 = self; ({ const Value t129624[] = {TX(13), TX(9), TX(268)}; invoke(t129623, NM(1066), SITE(88008), t129624, uint32_t(3)); }); }); Value from3_60661 = t129622; Value t129625 = c[2]; if (t129625.undef()) t129625 = get(self, NM(146), SITE(88009)); Value z_60662 = t129625; 
const Value t129626 = listOf(get(self, NM(353), SITE(88010))); Value a2_60663 = element(t129626, 0.0); Value b_60664 = element(t129626, 1.0); Value P16_60665 = get(self, NM(1074), SITE(88011));
if ((equal(from3_60661, TX(268)) && ({ Value t129627 = get(P16_60665, NM(1008), SITE(88012)); equal(t129627, ({ 0.0; undefined; })); }))) {
(void)(from3_60661 = ({ const Value t129628 = self; ({ const Value t129629[] = {TX(13), TX(9)}; invoke(t129628, NM(1066), SITE(88013), t129629, uint32_t(2)); }); }));
}
if (equal(from3_60661, TX(268))) {
{
(void)({ const Value t129630 = self; ({ const Value t129631[] = {TX(1484), Value((-20.0)), made(SHAPE(246), {get(P16_60665, NM(1008), SITE(88014)), get(G.Z2_1557, NM(372), SITE(88015))}), Value(0.6)}; invoke(t129630, NM(1051), SITE(88016), t129631, uint32_t(4)); }); });
Value R5_60668 = get(get(self, NM(1018), SITE(88017)), NM(451), SITE(88018));
if (truthy(R5_60668)) {
{
Value m4_60669 = ({ const Value t129632 = self; ({ const Value t129633[] = {o_60660, ({ Value t129636 = get(P16_60665, NM(1008), SITE(88019)); add(t129636, ({ const Value t129634 = self; ({ const Value t129635[] = {Value((-0.5)), Value(0.5)}; invoke(t129634, NM(153), SITE(88020), t129635, uint32_t(2)); }); })); }), get(G.IN_1416, NM(392), SITE(88021))}; invoke(t129632, NM(482), SITE(88022), t129633, uint32_t(3)); }); });
(void)({ const bool t129637 = true; set(m4_60669, NM(463), Value(t129637), SITE(88023)); t129637; });
return m4_60669;
}
}
return ({ const Value t129638 = self; ({ const Value t129639[] = {o_60660, get(P16_60665, NM(1008), SITE(88024)), get(G.Z2_1557, NM(372), SITE(88025))}; invoke(t129638, NM(482), SITE(88026), t129639, uint32_t(3)); }); });
}
}
Box* X_60666 = box((equal(from3_60661, TX(13)) ? ({ const Value t129640[] = {Value((-75.0)), Value((num(a2_60663) - 2.0))}; call(G.max8_1550, undefined, t129640, uint32_t(2)); }) : ({ const Value t129641[] = {Value(75.0), add(b_60664, Value(2.0))}; call(G.min8_1549, undefined, t129641, uint32_t(2)); })));
{ double n3_60670 = 0.0;
for (; truthy(({ const bool t129645 = (n3_60670 < 9.0); !t129645 ? Value(t129645) : ({ const Value t129643 = get(get(get(self, NM(1018), SITE(88027)), NM(1442), SITE(88028)), NM(210), SITE(88029)); ({ const Value t129644[] = {Value(function(w9464, "", 1, {Value(reinterpret_cast<uint64_t>(X_60666), 0), P16_60665, z_60662}, 2))}; invoke(t129643, NM(56), SITE(88030), t129644, uint32_t(1)); }); }); })); (n3_60670 = (n3_60670 + 1.0))) {
(void)(X_60666->v = ({ Value t129646 = X_60666->v; add(t129646, Value((equal(from3_60661, TX(13)) ? (-1.0) : 1.0))); }));
} }
Value m3_60667 = ({ const Value t129647 = self; ({ const Value t129648[] = {o_60660, X_60666->v, z_60662}; invoke(t129647, NM(482), SITE(88031), t129648, uint32_t(3)); }); });
(void)({ const double t129649 = (equal(from3_60661, TX(13)) ? 1.0 : (-1.0)); set(m3_60667, NM(152), Value(t129649), SITE(88032)); t129649; });
(void)({ const Value t129650 = from3_60661; set(m3_60667, NM(139), t129650, SITE(88033)); t129650; });
return m3_60667;
}
// start 46658
Value w9525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R5_60836 = get(self, NM(1308), SITE(88622));
(void)({ const Value t130245 = self; Value t130244 = get(t130245, NM(531), SITE(88623)); if (!truthy(t130244)) { t130244 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R5_60836, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R5_60836, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R5_60836, undefined, nullptr, uint32_t(0))))))}); set(t130245, NM(531), t130244, SITE(88624)); } t130244; });
(void)({ const double t130246 = (5.0 + (12.0 * num(call(R5_60836, undefined, nullptr, uint32_t(0))))); set(self, NM(335), Value(t130246), SITE(88625)); t130246; });
(void)({ const Value t130247 = null; set(self, NM(2122), t130247, SITE(88626)); t130247; });
Value P16_60837 = get(self, NM(1074), SITE(88627));
(void)({ const Value t130250 = (equal(get(P16_60837, NM(57), SITE(88629)), TX(42)) ? ({ const Value t130248 = G.TABLES_1464; ({ const Value t130249[] = {Value(function(w9526, "", 1, {}, 2))}; invoke(t130248, NM(16), SITE(88628), t130249, uint32_t(1)); }); }) : Value(array())); set(self, NM(1585), t130250, SITE(88630)); t130250; });
if (truthy(get(P16_60837, NM(451), SITE(88631)))) {
{
(void)({ const Value t130253 = ({ const Value t130251[] = {self, get(P16_60837, NM(451), SITE(88632)), ({ const Value t130252 = get(P16_60837, NM(144), SITE(88633)); truthy(t130252) ? t130252 : Value(1.0); })}; construct(G.Room_1418, t130251, uint32_t(3)); }); set(self, NM(451), t130253, SITE(88634)); t130253; });
Value S37_60840 = ({ const Value t130255 = ({ const Value t130254[] = {self, made(SHAPE(1544), {TX(1484), Value((-1.0)), Value(true)}), made(SHAPE(246), {get(P16_60837, NM(1008), SITE(88635)), Value(24.0)})}; construct(G.Scene_1565, t130254, uint32_t(3)); }); set(self, NM(2935), t130255, SITE(88636)); t130255; });
(void)({ const Value t130256 = S37_60840; ({ const Value t130257[] = {({ const Value t130258 = get(self, NM(451), SITE(88637)); ({ const Value t130259[] = {S37_60840}; invoke(t130258, NM(1227), SITE(88638), t130259, uint32_t(1)); }); })}; invoke(t130256, NM(348), SITE(88639), t130257, uint32_t(1)); }); });
}
}
Value E2_60838 = get(self, NM(517), SITE(88640));
if (({ Value t130260 = call(R5_60836, undefined, nullptr, uint32_t(0)); less(t130260, Value((0.5 + (0.45 * num(E2_60838)))), 0); })) {
(void)({ const Value t130261 = self; invoke(t130261, NM(1356), SITE(88641), nullptr, uint32_t(0)); });
}
if (({ Value t130262 = call(R5_60836, undefined, nullptr, uint32_t(0)); less(t130262, Value(((0.4 * num(E2_60838)) - 0.1)), 0); })) {
(void)({ const Value t130263 = self; invoke(t130263, NM(1356), SITE(88642), nullptr, uint32_t(0)); });
}
return undefined;
}
// oval 47040
Value w9604(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_61074 = c.fn->held_()[0]; const Value X_61076 = c.fn->held_()[1]; const Value Y_61077 = c.fn->held_()[2]; const Value m3_61072 = c.fn->held_()[3]; const Value x_61070 = c.fn->held_()[4]; const Value d_61075 = c.fn->held_()[5]; const Value y_61071 = c.fn->held_()[6];  Value u_61103 = c[0]; Value v_61104 = c[1]; Value w_61105 = c[2]; Value h4_61106 = c[3]; Value col_61107 = c[4]; 
(void)({ const Value t130877 = c2_61074; invoke(t130877, NM(186), SITE(89183), nullptr, uint32_t(0)); });
(void)({ const Value t130878 = c2_61074; ({ const Value t130879[] = {f9596(u_61103, x_61070, m3_61072, d_61075), Value(f9597(v_61104, y_61071, m3_61072)), Value((num(w_61105) * num(m3_61072))), Value((num(h4_61106) * num(m3_61072))), Value(0.0), Value(0.0), Value(G.TAU20_1554)}; invoke(t130878, NM(187), SITE(89184), t130879, uint32_t(7)); }); });
(void)({ const Value t130880 = col_61107; set(c2_61074, NM(27), t130880, SITE(89185)); t130880; });
(void)({ const Value t130881 = c2_61074; invoke(t130881, NM(188), SITE(89186), nullptr, uint32_t(0)); });
return undefined;
}
// pieces 47540
Value w9676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_61666 = c[0]; 
return ({ const Value t131770 = get(self, NM(210), SITE(89729)); ({ const Value t131771[] = {Value(function(w9677, "", 1, {K_61666}, 2))}; invoke(t131770, NM(16), SITE(89730), t131771, uint32_t(1)); }); });
}
// h4 49251
Value w9827(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_62015 = c.fn->held_()[0];  Value e_62021 = c[0]; 
return ({ const Value t132775 = self; ({ const Value t132776[] = {add(Value(40.0), e_62021), get(k_62015, NM(148), SITE(90537))}; invoke(t132775, NM(209), SITE(90538), t132776, uint32_t(2)); }); });
}
// function 49257
Value w9834(const Call& c) { (void)c;   const Value k_62015 = c.fn->held_()[0];  Value v_62031 = c[0]; Value i_62032 = c[1]; 
return Value((num(v_62031) / num(element(get(k_62015, NM(323), SITE(90543)), i_62032))));
}
// area5 49287
Value f9842(Value p_62083, Value f3_62084, Value o_62085, Value out10_62053) { Globals& G = *now_; if (missing(o_62085)) o_62085 = Value(object()); 
Value a2_62086 = Value(1000000000000.0); Value b_62087 = Value((-1000000000000.0));
for (Walk t132928(p_62083); t132928.next();) { Value q2_62088 = t132928.now();
{
(void)(a2_62086 = ({ const Value t132929[] = {a2_62086, element(q2_62088, 0.0)}; call(G.min9_1620, undefined, t132929, uint32_t(2)); }));
(void)(b_62087 = ({ const Value t132930[] = {b_62087, element(q2_62088, 0.0)}; call(G.max9_1621, undefined, t132930, uint32_t(2)); }));
}
}
(void)({ const Value t132931 = out10_62053; ({ const Value t132932[] = {({ Obj* t132933 = object(8); t132933->put(NM(160), TX(1852)); t132933->put(NM(259), p_62083); t132933->put(NM(208), (equal(Value(kindOf(f3_62084)), TX(1856)) ? listed({f3_62084, f3_62084, f3_62084}) : f3_62084)); t132933->put(NM(134), a2_62086); t132933->put(NM(135), b_62087); t132933->put(NM(233), Value(0.0)); t132933->put(NM(484), Value(0.0)); copyInto(t132933, o_62085); Value{t132933}; })}; invoke(t132931, NM(2), SITE(90634), t132932, uint32_t(1)); }); });
return undefined;
}
Value w9842(const Call& c) { (void)c; const Value out10_62053 = c.fn->held_()[0]; return Value(f9842(c[0], c[1], c[2], out10_62053)); }
// function 49369
Value w9862(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_62056 = num(c.fn->held_()[0]); const Value someLane_62070 = c.fn->held_()[1]; const Value on13_62082 = c.fn->held_()[2]; const Value area5_62062 = c.fn->held_()[3]; const Value w_62054 = c.fn->held_()[4]; const Value free4_62064 = c.fn->held_()[5]; const Value N8_62057 = c.fn->held_()[6]; const bool fresh4_62077 = truthy(c.fn->held_()[7]); const Value D10_62079 = c.fn->held_()[8]; const Value out10_62053 = c.fn->held_()[9];  Value h4_62176 = c[0]; 
bool wide5_62177 = ({ Value t133038 = ({ const Value t133037[] = {Value(0.0)}; call(h4_62176, undefined, t133037, uint32_t(1)); }); less(t133038, Value((equal(get(self, NM(50), SITE(90664)), TX(164)) ? 0.5 : 0.32)), 0); }); double l_62178 = (wide5_62177 ? (4.0 + (16.0 * Jpow(num(({ const Value t133039[] = {Value(1.0)}; call(h4_62176, undefined, t133039, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t133040[] = {Value(1.0)}; call(h4_62176, undefined, t133040, uint32_t(1)); })), 1.5)))); double X_62179 = (S03_62056 + ({ Value t133042 = ({ const Value t133041[] = {Value(2.0)}; call(h4_62176, undefined, t133041, uint32_t(1)); }); (num(t133042) * G.CELL7_1613); })); double c2_62180 = f9852(Value(X_62179), ({ const Value t133043[] = {Value(3.0)}; call(h4_62176, undefined, t133043, uint32_t(1)); }), w_62054);
if (!truthy(f9859(Value((X_62179 - 3.0)), Value(((X_62179 + l_62178) + 3.0)), free4_62064, N8_62057))) {
return undefined;
}
double u_62181 = (wide5_62177 ? 1.72 : (0.45 + (0.5 * num(({ const Value t133044[] = {Value(4.0)}; call(h4_62176, undefined, t133044, uint32_t(1)); }))))); double o_62182 = (wide5_62177 ? c2_62180 : (c2_62180 + ({ double t133048 = ({ double t133046 = (less(({ const Value t133045[] = {Value(5.0)}; call(h4_62176, undefined, t133045, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t133046 * G.TRACK_289); }); (t133048 * (0.7 + (0.5 * num(({ const Value t133047[] = {Value(6.0)}; call(h4_62176, undefined, t133047, uint32_t(1)); }))))); }))); Value f3_62183 = f9858(({ const Value t133049[] = {Value(7.0)}; call(h4_62176, undefined, t133049, uint32_t(1)); }), fresh4_62077, D10_62079); double k_62184 = ({ double t133051 = (num(({ const Value t133050[] = {Value(8.0)}; call(h4_62176, undefined, t133050, uint32_t(1)); })) - 0.5); (t133051 * ((equal(get(self, NM(50), SITE(90665)), TX(164)) || equal(get(self, NM(50), SITE(90666)), TX(36))) ? 0.06 : 0.3)); });
(void)({ Value t133055 = listed({listed({Value(X_62179), Value((o_62182 - u_62181))}), listed({Value((X_62179 + l_62178)), Value(((o_62182 - u_62181) + (k_62184 * 0.2)))}), listed({Value(((X_62179 + l_62178) + k_62184)), Value((o_62182 + u_62181))}), listed({Value((X_62179 + k_62184)), Value(((o_62182 + u_62181) - (k_62184 * 0.3)))})}); f9842(t133055, f3_62183, made(SHAPE(1577), {Value(((less(f3_62183, Value(0.8), 0) && less(({ const Value t133052[] = {Value(11.0)}; call(h4_62176, undefined, t133052, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t133053[] = {Value(9.0)}; call(h4_62176, undefined, t133053, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_62180 == 0.0) && less(f3_62183, Value(1.0), 0)) && (l_62178 > 2.0)) && less(({ const Value t133054[] = {Value(10.0)}; call(h4_62176, undefined, t133054, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_62053); });
return undefined;
}
// kh 50076
Value w9943(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62738 = c[0]; Value seed2_62739 = c[1]; Value ph_62740 = c[2]; 
Value r_62741 = ({ const Value t133943[] = {seed2_62739, Value(17.0)}; call(G.dice3_1657, undefined, t133943, uint32_t(2)); }); Value P16_62742 = ({ const Value t133944[] = {Value(0.72), Value(0.92)}; call(r_62741, undefined, t133944, uint32_t(2)); }); Value s2_62743 = ({ const Value t133945[] = {seed2_62739, Value(4.0)}; call(G.hash_260, undefined, t133945, uint32_t(2)); }); Value C6_62744 = Value(array()); double turn6_62745 = (2.7 + (0.2 * std::sin((num(ph_62740) * 0.7))));
{ double i_62746 = (-1.0);
for (; ({ double t133947 = i_62746; (t133947 < ((num(W9_62738) / num(P16_62742)) + 1.0)); }); (i_62746 = (i_62746 + 1.0))) {
(void)({ const Value t133948 = C6_62744; ({ const Value t133949[] = {listed({Value((num(({ double t133951 = (i_62746 + 0.5); add(Value(t133951), ({ const Value t133950[] = {Value((-0.13)), Value(0.13)}; call(r_62741, undefined, t133950, uint32_t(2)); })); })) * num(P16_62742))), add(Value(0.56), ({ const Value t133952[] = {Value((-0.03)), Value(0.05)}; call(r_62741, undefined, t133952, uint32_t(2)); })), ({ const Value t133953[] = {Value(0.75), Value(1.12)}; call(r_62741, undefined, t133953, uint32_t(2)); })})}; invoke(t133948, NM(2), SITE(90844), t133949, uint32_t(1)); }); });
} }
return Value(function(w9944, "", 2, {s2_62743, ph_62740, C6_62744, P16_62742, Value(turn6_62745), W9_62738}, 2));
}
// state 52302
Value w10076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63537 = c[0]; 
const Value t135912 = o_63537; needObject(t135912); Value t135913 = get(t135912, NM(1220), SITE(92380)); if (t135913.undef()) t135913 = Value(0.0); Value storm_63538 = t135913; Value t135914 = get(t135912, NM(1385), SITE(92381)); if (t135914.undef()) t135914 = Value(0.0); Value twister_63539 = t135914; Value t135915 = get(t135912, NM(141), SITE(92382)); if (t135915.undef()) t135915 = Value(0.0); Value rain2_63540 = t135915; Value t135916 = get(t135912, NM(1039), SITE(92383)); if (t135916.undef()) t135916 = Value(0.0); Value snowy7_63541 = t135916;
return made(SHAPE(1617), {({ const Value t135917[] = {Value(Jmax(num(storm_63538), (0.95 * num(({ const Value t135918[] = {twister_63539, Value(0.4), Value(1.0)}; call(G.ease_259, undefined, t135918, uint32_t(3)); })))))}; call(G.clamp4_256, undefined, t135917, uint32_t(1)); }), Value((num(rain2_63540) * (1.0 - num(snowy7_63541)))), Value((num(rain2_63540) * num(snowy7_63541))), Value(less(get(o_63537, NM(142), SITE(92384)), Value(3.0), 0))});
}
// function 52840
Value w10116(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63705 = c.fn->held_()[0]; const double side7_63723 = num(c.fn->held_()[1]); const Value st4_63713 = c.fn->held_()[2]; const Value time_63708 = c.fn->held_()[3]; const Value P16_63710 = c.fn->held_()[4]; const Value snow2_63721 = c.fn->held_()[5];   
(void)({ const Value t136743 = c2_63705; ({ const Value t136744[] = {Value(({ double t136746 = ((side7_63723 * 0.35) * num(({ const Value t136745[] = {st4_63713, Value(0.42), Value(0.55)}; call(G.ease_259, undefined, t136745, uint32_t(3)); }))); (t136746 * std::fabs(std::sin((num(time_63708) * 2.2)))); }))}; invoke(t136743, NM(654), SITE(92984), t136744, uint32_t(1)); }); });
(void)({ const Value t136747 = c2_63705; invoke(t136747, NM(186), SITE(92985), nullptr, uint32_t(0)); });
for (Walk t136748(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t136748.next();) { Value X_63747 = t136748.now();
{
(void)({ const Value t136749 = c2_63705; ({ const Value t136750[] = {X_63747, Value(0.0)}; invoke(t136749, NM(193), SITE(92986), t136750, uint32_t(2)); }); });
(void)({ const Value t136751 = c2_63705; ({ const Value t136752[] = {Value((num(X_63747) * 0.95)), Value(0.82)}; invoke(t136751, NM(192), SITE(92987), t136752, uint32_t(2)); }); });
}
}
(void)({ const Value t136753 = c2_63705; invoke(t136753, NM(190), SITE(92988), nullptr, uint32_t(0)); });
(void)({ const Value t136755 = ({ const Value t136754[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P16_63710, undefined, t136754, uint32_t(1)); }); set(c2_63705, NM(27), t136755, SITE(92989)); t136755; });
(void)({ const Value t136756 = c2_63705; invoke(t136756, NM(186), SITE(92990), nullptr, uint32_t(0)); });
(void)({ const Value t136757 = c2_63705; ({ const Value t136758[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU27_1758)}; invoke(t136757, NM(187), SITE(92991), t136758, uint32_t(7)); }); });
(void)({ const Value t136759 = c2_63705; invoke(t136759, NM(188), SITE(92992), nullptr, uint32_t(0)); });
(void)({ const Value t136760 = snow2_63721; set(c2_63705, NM(27), t136760, SITE(92993)); t136760; });
(void)({ const Value t136761 = c2_63705; invoke(t136761, NM(188), SITE(92994), nullptr, uint32_t(0)); });
(void)({ const Value t136762 = c2_63705; invoke(t136762, NM(190), SITE(92995), nullptr, uint32_t(0)); });
return undefined;
}
// drops 53941
Value w10208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64570 = c[0]; Value A3_64571 = c[1]; 
const Value t138463 = K_64570; needObject(t138463); Value c2_64572 = get(t138463, NM(167), SITE(94527)); Value box10_64573 = get(t138463, NM(84), SITE(94528)); Value t138464 = get(t138463, NM(4), SITE(94529)); if (t138464.undef()) t138464 = get(box10_64573, NM(4), SITE(94530)); Value w_64574 = t138464; Value css12_64575 = get(t138463, NM(268), SITE(94531)); Value mixc17_64576 = get(t138463, NM(269), SITE(94532)); Value L3_64577 = get(t138463, NM(198), SITE(94533)); Value here3_64578 = get(t138463, NM(158), SITE(94534)); Value f3_64579 = get(t138463, NM(208), SITE(94535)); Value dz_64580 = get(t138463, NM(319), SITE(94536)); Value vel_64581 = get(t138463, NM(1445), SITE(94537)); Value WHITE34_64582 = get(t138463, NM(1165), SITE(94538)); Value LAMP9_64583 = get(t138463, NM(1370), SITE(94539)); Value PX_64584 = get(t138463, NM(328), SITE(94540)); Value PY_64585 = get(t138463, NM(329), SITE(94541)); Value world_64586 = get(t138463, NM(157), SITE(94542)); Value time_64587 = get(t138463, NM(161), SITE(94543)); Value v_64588 = get(t138463, NM(194), SITE(94544)); Value r_64589 = get(here3_64578, NM(141), SITE(94545)); Value q2_64590 = get(here3_64578, NM(1039), SITE(94546)); Value W_2_64591 = get(box10_64573, NM(4), SITE(94547)); Value H6_64592 = get(box10_64573, NM(209), SITE(94548)); double big4_64593 = ({ double t138465 = std::sqrt(((num(W_2_64591) * num(H6_64592)) / 100000.0)); (t138465 * num(get(self, NM(1044), SITE(94549)))); });
(void)({ w_64574; undefined; });
(void)({ v_64588; undefined; });
Value own9_64594 = ({ const Value t138466 = get(get(K_64570, NM(159), SITE(94550)), NM(194), SITE(94551)); truthy(t138466) ? t138466 : Value(0.0); }); Value speed_64595 = ({ Value t138469 = ({ const Value t138467 = self; ({ const Value t138468[] = {own9_64594}; invoke(t138467, NM(713), SITE(94552), t138468, uint32_t(1)); }); }); add(t138469, get(here3_64578, NM(307), SITE(94553))); }); double climb_64596 = (num(own9_64594) * num(({ const Value t138470 = get(here3_64578, NM(423), SITE(94554)); truthy(t138470) ? t138470 : Value(0.0); }))); Value sky2_64597 = ({ const Value t138471 = self; ({ const Value t138472[] = {K_64570}; invoke(t138471, NM(3026), SITE(94555), t138472, uint32_t(1)); }); });
(void)({ vel_64581; undefined; });
(void)({ W_2_64591; undefined; });
if (less(q2_64590, Value(0.97), 0)) {
{
double a2_64601 = (num(r_64589) * (1.0 - num(q2_64590))); double fall3_64602 = 8.5; Value expo_64603 = ({ const Value t138475 = ({ const Value t138473[] = {Value((1.15 * num(({ const Value t138474 = get(self, NM(1102), SITE(94556)); truthy(t138474) ? t138474 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_256, undefined, t138473, uint32_t(3)); }); set(self, NM(3027), t138475, SITE(94557)); t138475; });
for (Walk t138476(listed({listed({Value(((40.0 + (200.0 * a2_64601)) * big4_64593)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_64601)) * big4_64593) * num(({ const Value t138478[] = {Value(a2_64601), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t138478, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_64601))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_64601)) * big4_64593) * num(({ const Value t138479[] = {Value(a2_64601), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t138479, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_64601))), Value(1.3)})})); t138476.next();) { const Value t138477 = listOf(t138476.now()); Value n4_64606 = element(t138477, 0.0); Value z0_64607 = element(t138477, 1.0); Value z1_64608 = element(t138477, 2.0); Value al_64609 = element(t138477, 3.0); Value lw_64610 = element(t138477, 4.0);
{
(void)({ const Value t138480 = c2_64572; invoke(t138480, NM(186), SITE(94558), nullptr, uint32_t(0)); });
double N8_64611 = Jround((num(n4_64606) * num(({ const Value t138481 = sky2_64597; ({ const Value t138482[] = {Value((num(add(z0_64607, z1_64608)) / 2.0))}; invoke(t138481, NM(1654), SITE(94559), t138482, uint32_t(1)); }); }))));
{ double i_64612 = 0.0;
for (; (i_64612 < N8_64611); (i_64612 = (i_64612 + 1.0))) {
{
double k_64613 = (0.78 + (0.44 * num(({ const Value t138484[] = {Value(14.0), Value(i_64612), z0_64607}; call(G.hash_260, undefined, t138484, uint32_t(3)); })))); Value p_64614 = ({ const Value t138485 = sky2_64597; ({ const Value t138486[] = {add(z0_64607, Value(({ double t138488 = (num(z1_64608) - num(z0_64607)); (t138488 * num(({ const Value t138487[] = {Value(12.0), Value(i_64612), z0_64607}; call(G.hash_260, undefined, t138487, uint32_t(3)); }))); }))), ({ const Value t138489[] = {Value(13.0), Value(i_64612), z0_64607}; call(G.hash_260, undefined, t138489, uint32_t(3)); }), add(Value((i_64612 * 200.0)), z0_64607), Value(k_64613), Value(0.0), Value(0.0)}; invoke(t138485, NM(54), SITE(94560), t138486, uint32_t(6)); }); });
if (!truthy(p_64614)) {
continue;
}
double dx_64615 = ({ double t138490 = (num(speed_64595) * num(expo_64603)); (t138490 * num(get(p_64614, NM(270), SITE(94561)))); }); double dy_64616 = ({ double t138491 = (((fall3_64602 * k_64613) + climb_64596) * num(expo_64603)); (t138491 * num(get(p_64614, NM(270), SITE(94562)))); }); Value q3_64617 = ({ const Value t138492[] = {Value(dx_64615), Value(dy_64616), Value(84.0)}; call(G.cut_1766, undefined, t138492, uint32_t(3)); });
(void)({ const Value t138493 = c2_64572; ({ const Value t138494[] = {get(p_64614, NM(7), SITE(94563)), get(p_64614, NM(8), SITE(94564))}; invoke(t138493, NM(193), SITE(94565), t138494, uint32_t(2)); }); });
(void)({ const Value t138495 = c2_64572; ({ const Value t138496[] = {({ Value t138497 = get(p_64614, NM(7), SITE(94566)); add(t138497, Value((dx_64615 * num(q3_64617)))); }), Value(({ Value t138498 = get(p_64614, NM(8), SITE(94567)); (num(t138498) - (dy_64616 * num(q3_64617))); }))}; invoke(t138495, NM(192), SITE(94568), t138496, uint32_t(2)); }); });
}
} }
(void)({ const Value t138501 = ({ const Value t138499[] = {({ const Value t138500[] = {get(L3_64577, NM(49), SITE(94569)), WHITE34_64582, Value(0.4)}; call(mixc17_64576, undefined, t138500, uint32_t(3)); }), Value((num(al_64609) * (0.65 + (0.5 * a2_64601))))}; call(css12_64575, undefined, t138499, uint32_t(2)); }); set(c2_64572, NM(185), t138501, SITE(94570)); t138501; });
(void)({ const Value t138502 = lw_64610; set(c2_64572, NM(189), t138502, SITE(94571)); t138502; });
(void)({ const Value t138503 = c2_64572; invoke(t138503, NM(190), SITE(94572), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_64571, NM(293), SITE(94573)), Value(0.02), 1) && less(get(L3_64577, NM(230), SITE(94574)), Value(0.02), 1))) {
{
double n4_64618 = Jround((230.0 * a2_64601)); Value X_64619 = ({ Value t138504 = get(K_64570, NM(997), SITE(94575)); add(t138504, Value((num(get(A3_64571, NM(59), SITE(94576))) * 0.5))); }); double G17_64620 = 22.0; double U2_64621 = 3.2;
(void)({ const Value t138505 = c2_64572; invoke(t138505, NM(186), SITE(94577), nullptr, uint32_t(0)); });
{ double i_64622 = 0.0;
for (; (i_64622 < n4_64618); (i_64622 = (i_64622 + 1.0))) {
{
const Value t138509 = listOf(({ const Value t138507[] = {({ const Value t138508[] = {Value(15.0), Value(i_64622)}; call(G.hash_260, undefined, t138508, uint32_t(2)); }), Value(G17_64620), add(get(self, NM(1231), SITE(94578)), X_64619)}; call(G.pass_1764, undefined, t138507, uint32_t(3)); })); Value d_64623 = element(t138509, 0.0); Value j_64624 = element(t138509, 1.0); double k_64625 = (0.78 + (0.44 * num(({ const Value t138510[] = {Value(16.0), Value(i_64622)}; call(G.hash_260, undefined, t138510, uint32_t(2)); })))); const Value t138513 = listOf(({ const Value t138511[] = {({ const Value t138512[] = {Value(17.0), Value(i_64622), j_64624}; call(G.hash_260, undefined, t138512, uint32_t(3)); }), Value(U2_64621), Value((num(get(self, NM(1723), SITE(94579))) * k_64625))}; call(G.pass_1764, undefined, t138511, uint32_t(3)); })); Value u_64626 = element(t138513, 0.0);
if (((less(d_64623, Value(0.3), 0) || ({ Value t138516 = ({ const Value t138514[] = {Value(19.0), Value(i_64622)}; call(G.hash_260, undefined, t138514, uint32_t(2)); }); less(t138516, ({ const Value t138515[] = {d_64623, Value(5.0), Value(G17_64620)}; call(G.ease_259, undefined, t138515, uint32_t(3)); }), 0); })) || less(u_64626, Value((0.7 + (0.1 * num(d_64623)))), 1))) {
continue;
}
Value z_64627 = ({ Value t138518 = get(A3_64571, NM(1444), SITE(94580)); add(t138518, Value((3.0 * (num(({ const Value t138517[] = {Value(18.0), Value(i_64622)}; call(G.hash_260, undefined, t138517, uint32_t(2)); })) - 0.5)))); }); double m3_64628 = (num(f3_64579) / num(add(z_64627, dz_64580))); Value x_64629 = ({ const Value t138519[] = {add(X_64619, d_64623), z_64627}; call(PX_64584, undefined, t138519, uint32_t(2)); }); Value y_64630 = ({ const Value t138520[] = {add(({ const Value t138521 = world_64586; ({ const Value t138522[] = {add(X_64619, d_64623)}; invoke(t138521, NM(42), SITE(94581), t138522, uint32_t(1)); }); }), u_64626), z_64627}; call(PY_64585, undefined, t138520, uint32_t(2)); }); double dx_64631 = ((num(speed_64595) * 0.014) * m3_64628); double dy_64632 = (((fall3_64602 * k_64625) * 0.014) * m3_64628); Value q3_64633 = ({ const Value t138523[] = {Value(dx_64631), Value(dy_64632), Value(15.0)}; call(G.cut_1766, undefined, t138523, uint32_t(3)); });
(void)({ const Value t138524 = c2_64572; ({ const Value t138525[] = {x_64629, y_64630}; invoke(t138524, NM(193), SITE(94582), t138525, uint32_t(2)); }); });
(void)({ const Value t138526 = c2_64572; ({ const Value t138527[] = {add(x_64629, Value((dx_64631 * num(q3_64633)))), Value((num(y_64630) - (dy_64632 * num(q3_64633))))}; invoke(t138526, NM(192), SITE(94583), t138527, uint32_t(2)); }); });
}
} }
(void)({ const Value t138530 = ({ const Value t138528[] = {LAMP9_64583, Value(({ double t138529 = (0.5 * num(get(L3_64577, NM(230), SITE(94584)))); (t138529 * Jmin(1.0, num(get(A3_64571, NM(293), SITE(94585))))); }))}; call(css12_64575, undefined, t138528, uint32_t(2)); }); set(c2_64572, NM(185), t138530, SITE(94586)); t138530; });
(void)({ const double t138531 = 1.0; set(c2_64572, NM(189), Value(t138531), SITE(94587)); t138531; });
(void)({ const Value t138532 = c2_64572; invoke(t138532, NM(190), SITE(94588), nullptr, uint32_t(0)); });
}
}
double P16_64604 = (((num(w_64574) * 62.0) / num(f3_64579)) + 6.0); double n3_64605 = Jround((((74.0 * a2_64601) * big4_64593) * Jmax(1.0, (P16_64604 / ({ Value t138533 = get(K_64570, NM(156), SITE(94589)); (num(t138533) - num(get(K_64570, NM(155), SITE(94590)))); })))));
if ((n3_64605 > 2.0)) {
{
(void)({ const Value t138534 = c2_64572; invoke(t138534, NM(186), SITE(94591), nullptr, uint32_t(0)); });
{ double i_64634 = 0.0;
for (; (i_64634 < n3_64605); (i_64634 = (i_64634 + 1.0))) {
{
Value u_64635 = ({ double t138537 = (num(time_64587) * 7.0); add(Value(t138537), ({ const Value t138536[] = {Value(18.0), Value(i_64634)}; call(G.hash_260, undefined, t138536, uint32_t(2)); })); }); double j_64636 = std::floor(num(u_64635)); double e_64637 = (num(u_64635) - j_64636); double z_64638 = (27.0 + (8.4 * num(({ const Value t138538[] = {Value(19.0), Value(i_64634), Value(j_64636)}; call(G.hash_260, undefined, t138538, uint32_t(3)); })))); Value X_64639 = ({ Value t138541 = get(K_64570, NM(155), SITE(94592)); add(t138541, Value(Jmod((Jmod(({ double t138540 = (num(({ const Value t138539[] = {Value(20.0), Value(i_64634), Value(j_64636)}; call(G.hash_260, undefined, t138539, uint32_t(3)); })) * P16_64604); (t138540 - num(get(K_64570, NM(155), SITE(94593)))); }), P16_64604) + P16_64604), P16_64604))); }); Value x_64640 = ({ const Value t138542[] = {X_64639, Value(z_64638)}; call(PX_64584, undefined, t138542, uint32_t(2)); }); Value y_64641 = (truthy(get(K_64570, NM(455), SITE(94597))) ? ({ const Value t138543[] = {element(get(K_64570, NM(455), SITE(94594)), 1.0), element(get(K_64570, NM(455), SITE(94595)), 0.0), Value(((z_64638 - 27.0) / 8.4))}; call(G.mix3_257, undefined, t138543, uint32_t(3)); }) : ({ const Value t138544[] = {({ const Value t138545 = world_64586; ({ const Value t138546[] = {X_64639}; invoke(t138545, NM(42), SITE(94596), t138546, uint32_t(1)); }); }), Value(z_64638)}; call(PY_64585, undefined, t138544, uint32_t(2)); }));
(void)({ const Value t138547 = c2_64572; ({ const Value t138548[] = {Value((num(x_64640) - (1.6 * e_64637))), Value((num(y_64641) - (1.8 * e_64637)))}; invoke(t138547, NM(193), SITE(94598), t138548, uint32_t(2)); }); });
(void)({ const Value t138549 = c2_64572; ({ const Value t138550[] = {Value((num(x_64640) - 0.4)), y_64641}; invoke(t138549, NM(192), SITE(94599), t138550, uint32_t(2)); }); });
(void)({ const Value t138551 = c2_64572; ({ const Value t138552[] = {add(x_64640, Value((1.6 * e_64637))), Value((num(y_64641) - (1.8 * e_64637)))}; invoke(t138551, NM(192), SITE(94600), t138552, uint32_t(2)); }); });
}
} }
(void)({ const Value t138555 = ({ const Value t138553[] = {({ const Value t138554[] = {get(L3_64577, NM(49), SITE(94601)), WHITE34_64582, Value(0.5)}; call(mixc17_64576, undefined, t138554, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_64601))))}; call(css12_64575, undefined, t138553, uint32_t(2)); }); set(c2_64572, NM(185), t138555, SITE(94602)); t138555; });
(void)({ const double t138556 = 0.7; set(c2_64572, NM(189), Value(t138556), SITE(94603)); t138556; });
(void)({ const Value t138557 = c2_64572; invoke(t138557, NM(190), SITE(94604), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_64590, Value(0.03), 1)) {
{
double a2_64642 = (num(r_64589) * num(q2_64590)); Value st4_64643 = get(here3_64578, NM(1220), SITE(94605)); Value expo_64644 = ({ const Value t138560 = ({ const Value t138558[] = {Value((1.05 * num(({ const Value t138559 = get(self, NM(1102), SITE(94606)); truthy(t138559) ? t138559 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_64643)))), Value(0.036)}; call(G.clamp4_256, undefined, t138558, uint32_t(3)); }); set(self, NM(3027), t138560, SITE(94607)); t138560; }); double fall3_64645 = (less(q2_64590, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_64590)) * num(st4_64643))) : 8.5);
Value snow2_64646 = ({ const Value t138561[] = {({ const Value t138562[] = {get(L3_64577, NM(308), SITE(94608)), WHITE34_64582, Value(0.5)}; call(mixc17_64576, undefined, t138562, uint32_t(3)); }), WHITE34_64582, Value((0.3 + (0.5 * num(get(L3_64577, NM(298), SITE(94609))))))}; call(mixc17_64576, undefined, t138561, uint32_t(3)); }); double lit7_64647 = (0.55 + (0.45 * Jmax(num(get(L3_64577, NM(298), SITE(94610))), 0.4)));
(void)({ const Value t138563 = TX(109); set(c2_64572, NM(184), t138563, SITE(94611)); t138563; });
for (Walk t138564(listed({listed({Value(((60.0 + (270.0 * a2_64642)) * big4_64593)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_64642)) * big4_64593)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_64642)) * big4_64593)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t138564.next();) { const Value t138565 = listOf(t138564.now()); Value n3_64648 = element(t138565, 0.0); Value z0_64649 = element(t138565, 1.0); Value z1_64650 = element(t138565, 2.0); Value size2_64651 = element(t138565, 3.0); Value al_64652 = element(t138565, 4.0);
{
double N8_64653 = Jround((num(n3_64648) * num(({ const Value t138566 = sky2_64597; ({ const Value t138567[] = {Value((num(add(z0_64649, z1_64650)) / 2.0))}; invoke(t138566, NM(1654), SITE(94612), t138567, uint32_t(1)); }); })))); double len2_64654 = ({ double t138568 = ((Jhypot(num(speed_64595), (fall3_64645 + climb_64596)) * num(expo_64644)) * num(f3_64579)); (t138568 / num(add(Value((num(add(z0_64649, z1_64650)) / 2.0)), dz_64580))); });
{ double e_64655 = 0.0;
for (; (e_64655 < 3.0); (e_64655 = (e_64655 + 1.0))) {
{
double w2_64656 = (num(size2_64651) * num(({ Value t138570 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t138570, e_64655); })));
(void)({ const Value t138571 = c2_64572; invoke(t138571, NM(186), SITE(94613), nullptr, uint32_t(0)); });
{ double i_64657 = e_64655;
for (; (i_64657 < N8_64653); (void)(i_64657 = (i_64657 + 3.0))) {
{
Value k_64658 = ({ Value t138575 = ({ Value t138573 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t138573, e_64655); }); add(t138575, Value((0.2 * (num(({ const Value t138574[] = {Value(35.0), Value(i_64657)}; call(G.hash_260, undefined, t138574, uint32_t(2)); })) - 0.5)))); }); Value p_64659 = ({ const Value t138576 = sky2_64597; ({ const Value t138577[] = {add(z0_64649, Value(({ double t138579 = (num(z1_64650) - num(z0_64649)); (t138579 * num(({ const Value t138578[] = {Value(32.0), Value(i_64657), z0_64649}; call(G.hash_260, undefined, t138578, uint32_t(3)); }))); }))), ({ const Value t138580[] = {Value(33.0), Value(i_64657), z0_64649}; call(G.hash_260, undefined, t138580, uint32_t(3)); }), add(add(Value((i_64657 * 200.0)), z0_64649), Value(7.0)), k_64658, Value((std::sin(({ double t138582 = (num(time_64587) * (0.8 + (0.6 * num(({ const Value t138581[] = {Value(36.0), Value(i_64657)}; call(G.hash_260, undefined, t138581, uint32_t(2)); }))))); (t138582 + i_64657); })) * 0.5)), Value((std::sin(({ double t138584 = (num(time_64587) * (0.7 + (0.5 * num(({ const Value t138583[] = {Value(37.0), Value(i_64657)}; call(G.hash_260, undefined, t138583, uint32_t(2)); }))))); (t138584 + (i_64657 * 1.7)); })) * 0.3))}; invoke(t138576, NM(54), SITE(94614), t138577, uint32_t(6)); }); });
if (!truthy(p_64659)) {
continue;
}
double dx_64660 = ({ double t138585 = (num(speed_64595) * num(expo_64644)); (t138585 * num(get(p_64659, NM(270), SITE(94615)))); }); double dy_64661 = ({ double t138586 = (((fall3_64645 * num(k_64658)) + climb_64596) * num(expo_64644)); (t138586 * num(get(p_64659, NM(270), SITE(94616)))); }); Value l_64662 = ({ const Value t138587[] = {Value(dx_64660), Value(dy_64661), Value(42.0)}; call(G.cut_1766, undefined, t138587, uint32_t(3)); });
(void)({ const Value t138588 = c2_64572; ({ const Value t138589[] = {Value((num(get(p_64659, NM(7), SITE(94617))) - 0.01)), get(p_64659, NM(8), SITE(94618))}; invoke(t138588, NM(193), SITE(94619), t138589, uint32_t(2)); }); });
(void)({ const Value t138590 = c2_64572; ({ const Value t138591[] = {({ Value t138592 = get(p_64659, NM(7), SITE(94620)); add(t138592, Value((dx_64660 * num(l_64662)))); }), Value(({ Value t138593 = get(p_64659, NM(8), SITE(94621)); (num(t138593) - (dy_64661 * num(l_64662))); }))}; invoke(t138590, NM(192), SITE(94622), t138591, uint32_t(2)); }); });
}
} }
(void)({ const Value t138596 = ({ const Value t138594[] = {snow2_64646, Value(({ double t138595 = (num(al_64652) * lit7_64647); (t138595 * f10209(w2_64656, len2_64654)); }))}; call(css12_64575, undefined, t138594, uint32_t(2)); }); set(c2_64572, NM(185), t138596, SITE(94623)); t138596; });
(void)({ const double t138597 = w2_64656; set(c2_64572, NM(189), Value(t138597), SITE(94624)); t138597; });
(void)({ const Value t138598 = c2_64572; invoke(t138598, NM(190), SITE(94625), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t138599 = TX(338); set(c2_64572, NM(184), t138599, SITE(94626)); t138599; });
if ((less(get(A3_64571, NM(293), SITE(94627)), Value(0.02), 1) && less(get(L3_64577, NM(230), SITE(94628)), Value(0.02), 1))) {
{
double n3_64663 = Jround((260.0 * a2_64642)); Value X02_64664 = ({ Value t138600 = get(K_64570, NM(997), SITE(94629)); add(t138600, Value((num(get(A3_64571, NM(59), SITE(94630))) * 0.5))); }); double G17_64665 = 26.0; double U2_64666 = 3.4; double trail2_64667 = ({ double t138601 = (num(speed_64595) * num(expo_64644)); (t138601 * num(get(A3_64571, NM(997), SITE(94631)))); });
(void)({ const Value t138602 = TX(109); set(c2_64572, NM(184), t138602, SITE(94632)); t138602; });
for (Walk t138603(listed({Value(0.0), Value(1.0)})); t138603.next();) { Value far7_64668 = t138603.now();
{
(void)({ const Value t138604 = c2_64572; invoke(t138604, NM(186), SITE(94633), nullptr, uint32_t(0)); });
{ double i_64670 = 0.0;
for (; (i_64670 < n3_64663); (i_64670 = (i_64670 + 1.0))) {
{
const Value t138610 = listOf(({ const Value t138606[] = {({ const Value t138607[] = {Value(15.0), Value(i_64670)}; call(G.hash_260, undefined, t138607, uint32_t(2)); }), Value(G17_64665), add(Value(({ Value t138609 = get(self, NM(1231), SITE(94634)); (num(t138609) - (std::sin(({ double t138608 = (num(time_64587) * 1.1); (t138608 + i_64670); })) * 0.3)); })), X02_64664)}; call(G.pass_1764, undefined, t138606, uint32_t(3)); })); Value d_64671 = element(t138610, 0.0); Value j_64672 = element(t138610, 1.0);
if ((({ bool t138611 = less(d_64671, Value(11.0), 1); !(t138611 == !!truthy(far7_64668)); }) || less(d_64671, Value(0.3), 0))) {
continue;
}
if (({ Value t138614 = ({ const Value t138612[] = {Value(19.0), Value(i_64670)}; call(G.hash_260, undefined, t138612, uint32_t(2)); }); less(t138614, Value((0.5 * num(({ const Value t138613[] = {d_64671, Value(3.0), Value(24.0)}; call(G.ease_259, undefined, t138613, uint32_t(3)); })))), 0); })) {
continue;
}
double k_64673 = (0.8 + (0.4 * num(({ const Value t138615[] = {Value(18.0), Value(i_64670)}; call(G.hash_260, undefined, t138615, uint32_t(2)); })))); const Value t138618 = listOf(({ const Value t138616[] = {({ const Value t138617[] = {Value(17.0), Value(i_64670), j_64672}; call(G.hash_260, undefined, t138617, uint32_t(3)); }), Value(U2_64666), Value((num(get(self, NM(1723), SITE(94635))) * k_64673))}; call(G.pass_1764, undefined, t138616, uint32_t(3)); })); Value u_64674 = element(t138618, 0.0);
if (less(u_64674, Value((0.75 + (0.1 * num(d_64671)))), 1)) {
continue;
}
Value z_64675 = ({ Value t138620 = get(A3_64571, NM(1444), SITE(94636)); add(t138620, Value((3.0 * (num(({ const Value t138619[] = {Value(16.0), Value(i_64670)}; call(G.hash_260, undefined, t138619, uint32_t(2)); })) - 0.5)))); }); double m3_64676 = (num(f3_64579) / num(add(z_64675, dz_64580))); Value x_64677 = ({ const Value t138621[] = {add(X02_64664, d_64671), z_64675}; call(PX_64584, undefined, t138621, uint32_t(2)); }); Value y_64678 = ({ const Value t138622[] = {add(({ const Value t138623 = world_64586; ({ const Value t138624[] = {add(X02_64664, d_64671)}; invoke(t138623, NM(42), SITE(94637), t138624, uint32_t(1)); }); }), u_64674), z_64675}; call(PY_64585, undefined, t138622, uint32_t(2)); });
double dx_64679 = ((num(speed_64595) * num(expo_64644)) * m3_64676); double dy_64680 = (((fall3_64645 * k_64673) * num(expo_64644)) * m3_64676); Value l_64681 = ({ const Value t138625[] = {Value(dx_64679), Value(dy_64680), Value(26.0)}; call(G.cut_1766, undefined, t138625, uint32_t(3)); });
(void)({ const Value t138626 = c2_64572; ({ const Value t138627[] = {Value((num(x_64677) - 0.01)), y_64678}; invoke(t138626, NM(193), SITE(94638), t138627, uint32_t(2)); }); });
(void)({ const Value t138628 = c2_64572; ({ const Value t138629[] = {add(x_64677, Value((dx_64679 * num(l_64681)))), Value((num(y_64678) - (dy_64680 * num(l_64681))))}; invoke(t138628, NM(192), SITE(94639), t138629, uint32_t(2)); }); });
}
} }
double w2_64669 = (truthy(far7_64668) ? 0.8 : 1.15);
(void)({ const Value t138635 = ({ const Value t138630[] = {({ const Value t138631[] = {LAMP9_64583, WHITE34_64582, Value(0.35)}; call(mixc17_64576, undefined, t138631, uint32_t(3)); }), Value(({ double t138634 = ({ double t138633 = ({ double t138632 = (truthy(far7_64668) ? 0.55 : 0.95); (t138632 * num(get(L3_64577, NM(230), SITE(94640)))); }); (t138633 * Jmin(1.0, num(get(A3_64571, NM(293), SITE(94641))))); }); (t138634 * f10209(w2_64669, trail2_64667)); }))}; call(css12_64575, undefined, t138630, uint32_t(2)); }); set(c2_64572, NM(185), t138635, SITE(94642)); t138635; });
(void)({ const double t138636 = w2_64669; set(c2_64572, NM(189), Value(t138636), SITE(94643)); t138636; });
(void)({ const Value t138637 = c2_64572; invoke(t138637, NM(190), SITE(94644), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138638 = TX(338); set(c2_64572, NM(184), t138638, SITE(94645)); t138638; });
}
}
if (less(st4_64643, Value(0.25), 1)) {
{
Value col_64682 = ({ const Value t138639[] = {get(L3_64577, NM(308), SITE(94646)), WHITE34_64582, Value((0.35 * num(get(L3_64577, NM(298), SITE(94647)))))}; call(mixc17_64576, undefined, t138639, uint32_t(3)); }); double a22_64683 = (a2_64642 * num(({ const Value t138640[] = {st4_64643, Value(0.25), Value(0.8)}; call(G.ease_259, undefined, t138640, uint32_t(3)); })));
{ double i_64684 = 0.0;
for (; (i_64684 < 6.0); (i_64684 = (i_64684 + 1.0))) {
{
double G17_64685 = (70.0 + (40.0 * num(({ const Value t138642[] = {Value(43.0), Value(i_64684)}; call(G.hash_260, undefined, t138642, uint32_t(2)); })))); const Value t138646 = listOf(({ const Value t138643[] = {({ const Value t138644[] = {Value(42.0), Value(i_64684)}; call(G.hash_260, undefined, t138644, uint32_t(2)); }), Value(G17_64685), ({ Value t138645 = get(self, NM(78), SITE(94648)); add(t138645, get(self, NM(1231), SITE(94649))); })}; call(G.pass_1764, undefined, t138643, uint32_t(3)); })); Value d_64686 = element(t138646, 0.0); Value j_64687 = element(t138646, 1.0); double X_64688 = (num(d_64686) - (G17_64685 * 0.4)); double z_64689 = (24.0 + (18.0 * num(({ const Value t138647[] = {Value(41.0), Value(i_64684), j_64687}; call(G.hash_260, undefined, t138647, uint32_t(3)); })))); double m3_64690 = (num(f3_64579) / num(add(Value(z_64689), dz_64580))); Value q3_64691 = ({ const Value t138648[] = {Value(44.0), Value(i_64684), j_64687}; call(G.hash_260, undefined, t138648, uint32_t(3)); });
(void)({ Value t138652 = add(get(A3_64571, NM(1226), SITE(94650)), Value((X_64688 * m3_64690))); Value t138653 = ({ const Value t138649[] = {({ Value t138650 = add(get(here3_64578, NM(42), SITE(94651)), Value(0.3)); add(t138650, Value((0.5 * num(q3_64691)))); }), Value(z_64689)}; call(PY_64585, undefined, t138649, uint32_t(2)); }); double t138654 = ((7.0 + (11.0 * num(q3_64691))) * m3_64690); f1857(c2_64572, t138652, t138653, Value(t138654), Value(((0.6 + (0.8 * num(({ const Value t138651[] = {Value(45.0), Value(i_64684), j_64687}; call(G.hash_260, undefined, t138651, uint32_t(3)); })))) * m3_64690)), col_64682, Value((0.5 * a22_64683))); });
}
} }
}
}
}
}
return undefined;
}
// mouse 54963
Value w10305(const Call& c) { Globals& G = *now_; (void)c;     Value p_65203 = c[0]; Value t139836 = c[1]; if (t139836.undef()) t139836 = Value(object()); Value s2_65204 = t139836; 
double h4_65205 = ({ double t139838 = (std::sin((num(({ const Value t139837 = get(s2_65204, NM(160), SITE(95380)); truthy(t139837) ? t139837 : Value(0.0); })) * 30.0)) * 0.003); (t139838 * (truthy(get(s2_65204, NM(367), SITE(95381))) ? 1.0 : 0.0)); });
(void)({ const Value t139839 = p_65203; ({ const Value t139840[] = {TX(7294), Value(0.0), TX(7295), Value(0.006)}; invoke(t139839, NM(253), SITE(95382), t139840, uint32_t(4)); }); });
(void)({ const Value t139841 = p_65203; ({ const Value t139842[] = {glue({TX(7296), Value((0.036 + h4_65205)), TX(7297)}), TX(7298)}; invoke(t139841, NM(253), SITE(95383), t139842, uint32_t(2)); }); });
(void)({ const Value t139843 = p_65203; ({ const Value t139844[] = {Value(0.012), Value(0.036), Value(0.011), TX(7299)}; invoke(t139843, NM(150), SITE(95384), t139844, uint32_t(4)); }); });
(void)({ const Value t139845 = p_65203; ({ const Value t139846[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK5_1789, Value(0.0)}; invoke(t139845, NM(150), SITE(95385), t139846, uint32_t(5)); }); });
if (truthy(get(s2_65204, NM(3030), SITE(95386)))) {
(void)({ const Value t139847 = p_65203; ({ const Value t139848[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(7300), Value(1.0), Value(0.004)}; invoke(t139847, NM(165), SITE(95387), t139848, uint32_t(7)); }); });
}
return undefined;
}
// squeeze 57322
Value w10456(const Call& c) { Globals& G = *now_; (void)c;     Value d_65798 = c[0]; 
(void)(d_65798 = Value(({ Value t140991 = d_65798; (num(t140991) - ({ double t140990 = G.TAU32_1917; (t140990 * Jround(({ Value t140989 = d_65798; (num(t140989) / G.TAU32_1917); }))); })); })));
double a2_65799 = ({ double t140992 = std::fabs(num(d_65798)); (t140992 / G.RAD6_1918); });
return Value(({ double t140995 = (({ double t140993 = Jsign(num(d_65798)); (t140993 * G.RAD6_1918); }) * a2_65799); (t140995 * (0.27 + (0.73 * num(({ const Value t140994[] = {Value(a2_65799), Value(88.0), Value(180.0)}; call(G.ease_259, undefined, t140994, uint32_t(3)); }))))); }));
}
// one 57836
Value w10490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_65998 = c[0]; Value X_65999 = c[1]; Value z_66000 = c[2]; Value base10_66001 = c[3]; Value k_66002 = c[4]; 
Value sd_66003 = get(get(self, NM(4), SITE(96382)), NM(144), SITE(96383)); Value R5_66004 = element(get(self, NM(405), SITE(96384)), kind3_65998);
if (truthy(get(R5_66004, NM(1884), SITE(96385)))) {
return ({ const Value t141431 = R5_66004; ({ const Value t141432[] = {X_65999, z_66000, base10_66001, k_66002, sd_66003, get(self, NM(4), SITE(96386)), self}; invoke(t141431, NM(1884), SITE(96387), t141432, uint32_t(7)); }); });
}
const Value t141433 = listOf(get(R5_66004, NM(79), SITE(96388))); Value a2_66005 = element(t141433, 0.0); Value M7_66006 = element(t141433, 1.0); double off3_66007 = Jmax(0.0, (num(z_66000) - 36.0)); double n3_66008 = ({ double t141438 = ({ double t141436 = (num(({ const Value t141434[] = {sd_66003, k_66002, Value((num(X_65999) / ((num(z_66000) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t141434, uint32_t(3)); })) * 0.62); (t141436 + (num(({ const Value t141435[] = {sd_66003, add(k_66002, Value(40.0)), Value((num(X_65999) / ((num(z_66000) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t141435, uint32_t(3)); })) * 0.25)); }); (t141438 + (num(({ const Value t141437[] = {sd_66003, add(k_66002, Value(80.0)), Value((num(X_65999) / ((num(z_66000) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t141437, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R5_66004, NM(449), SITE(96389)))) {
{
Value side7_66010 = ({ const Value t141439[] = {sd_66003, Value(610.0), Value((num(X_65999) / 2300.0))}; call(G.noise_261, undefined, t141439, uint32_t(3)); }); Value near13_66011 = add(add(base10_66001, Value((Jmin(off3_66007, 700.0) * (less(side7_66010, Value(0.0), 1) ? (0.22 * num(side7_66010)) : (0.75 * num(side7_66010)))))), Value(((off3_66007 * 0.05) * n3_66008))); double r_66012 = (1.0 - std::fabs(num(({ const Value t141440[] = {sd_66003, k_66002, Value((num(X_65999) / ((num(z_66000) * 0.33) + 2300.0)))}; call(G.noise_261, undefined, t141440, uint32_t(3)); })))); double r22_66013 = (1.0 - std::fabs(num(({ const Value t141441[] = {sd_66003, add(k_66002, Value(40.0)), Value((num(X_65999) / ((num(z_66000) * 0.12) + 640.0)))}; call(G.noise_261, undefined, t141441, uint32_t(3)); })))); double r32_66014 = (1.0 - std::fabs(num(({ const Value t141442[] = {sd_66003, add(k_66002, Value(60.0)), Value((num(X_65999) / ((num(z_66000) * 0.036) + 150.0)))}; call(G.noise_261, undefined, t141442, uint32_t(3)); })))); double peaks2_66015 = ((((1380.0 + ((1250.0 * r_66012) * r_66012)) + ((520.0 * r22_66013) * r22_66013)) + ((170.0 * r32_66014) * r32_66014)) + (120.0 * n3_66008));
return ({ const Value t141443[] = {near13_66011, Value((Jmax(peaks2_66015, 700.0) + (less(z_66000, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t141444[] = {Value(std::log(num(z_66000))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_259, undefined, t141444, uint32_t(3)); })}; call(G.mix3_257, undefined, t141443, uint32_t(3)); });
}
}
double rise_66009 = (num(M7_66006) * (1.0 - std::exp((((-num(a2_66005)) * Jmax(4.0, off3_66007)) / num(M7_66006)))));
if (truthy(get(R5_66004, NM(514), SITE(96390)))) {
{
double q2_66016 = (1.0 - std::fabs(num(({ const Value t141445[] = {sd_66003, k_66002, Value((num(X_65999) / ((num(z_66000) * 0.5) + 600.0)))}; call(G.noise_261, undefined, t141445, uint32_t(3)); }))));
return Value(({ double t141457 = ({ Value t141448 = add(base10_66001, Value(({ double t141447 = (rise_66009 * ((1.5 * num(({ const Value t141446[] = {Value(q2_66016), Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t141446, uint32_t(3)); }))) + (0.12 * n3_66008))); (t141447 * (less(z_66000, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t141448) - ((off3_66007 * 0.0016) * (less(z_66000, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t141457 + ((less(z_66000, Value(1500.0), 1) && less(z_66000, Value(20000.0), 0)) ? ({ double t141456 = ({ double t141450 = (90.0 + (190.0 * num(({ const Value t141449[] = {k_66002, Value(3.0)}; call(G.hash_260, undefined, t141449, uint32_t(2)); })))); (t141450 * (less(z_66000, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t141456 * ({ double t141455 = (0.72 * num(({ const Value t141451[] = {({ const Value t141452[] = {sd_66003, add(k_66002, Value(300.0)), Value((num(X_65999) / ((num(z_66000) * 0.16) + 500.0)))}; call(G.noise_261, undefined, t141452, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_259, undefined, t141451, uint32_t(3)); }))); (t141455 + (0.28 * num(({ const Value t141453[] = {({ const Value t141454[] = {sd_66003, add(k_66002, Value(300.0)), Value((num(X_65999) / ((num(z_66000) * 0.16) + 500.0)))}; call(G.noise_261, undefined, t141454, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t141453, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t141458 = add(base10_66001, Value((rise_66009 * ((n3_66008 * 0.85) + 0.28)))); (num(t141458) - (num(z_66000) * 0.0006)); }));
}
// deepAt 57970
Value w10500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66092 = c[0]; Value z_66093 = c[1]; Value side7_66094 = c[2]; Value f3_66095 = c[3]; 
if (truthy(get(get(get(self, NM(4), SITE(96556)), NM(79), SITE(96557)), NM(166), SITE(96558)))) {
return call(f3_66095, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t141676 = true; set(self, NM(132), Value(t141676), SITE(96559)); t141676; });
Value h4_66096 = call(f3_66095, undefined, nullptr, uint32_t(0));
(void)({ const bool t141677 = false; set(self, NM(132), Value(t141677), SITE(96560)); t141677; });
return Value((num(h4_66096) - num(({ const Value t141678 = self; ({ const Value t141679[] = {X_66092, z_66093, side7_66094}; invoke(t141678, NM(338), SITE(96561), t141679, uint32_t(3)); }); }))));
}
// turning 58159
Value w10524(const Call& c) { (void)c;     Value l_66249 = c[0]; 
return ({ const Value t141890 = l_66249; ({ const Value t141891[] = {Value(function(w10525, "", 3, {l_66249}, 2)), Value(0.0)}; invoke(t141890, NM(475), SITE(96666), t141891, uint32_t(2)); }); });
}
// scree 63067
Value w10561(const Call& c) { Globals& G = *now_; (void)c;     Value K_66466 = c[0]; Value P16_66467 = c[1]; Value w_66468 = c[2]; Value h4_66469 = c[3]; Value s2_66470 = c[4]; Value t142347 = c[5]; if (t142347.undef()) t142347 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_66471 = t142347; 
Value l_66472 = listed({listed({Value((((-num(w_66468)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_66468)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_66468))), Value((-8.0))})});
{ double e_66473 = 0.0;
for (; (e_66473 <= 16.0); (e_66473 = (e_66473 + 1.0))) {
{
double u_66474 = (e_66473 / 16.0);
(void)({ const Value t142349 = l_66472; ({ const Value t142350[] = {listed({Value(({ double t142351 = (-num(w_66468)); (t142351 + ((2.0 * num(w_66468)) * u_66474)); })), Value(({ double t142353 = (num(h4_66469) * Jpow(std::sin((M_PI * u_66474)), 0.7)); (t142353 * (0.7 + (0.5 * num(({ const Value t142352[] = {s2_66470, Value((70.0 + e_66473))}; call(G.hash_260, undefined, t142352, uint32_t(2)); }))))); }))})}; invoke(t142349, NM(2), SITE(96905), t142350, uint32_t(1)); }); });
}
} }
(void)({ const Value t142354 = l_66472; ({ const Value t142355[] = {listed({w_66468, Value((-8.0))}), listed({add(w_66468, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_66468) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t142354, NM(2), SITE(96906), t142355, uint32_t(3)); }); });
(void)({ const Value t142356 = P16_66467; ({ const Value t142357[] = {l_66472, ({ const Value t142358 = K_66466; ({ const Value t142359[] = {col_66471, Value(0.7)}; invoke(t142358, NM(315), SITE(96907), t142359, uint32_t(2)); }); }), Value(false)}; invoke(t142356, NM(280), SITE(96908), t142357, uint32_t(3)); }); });
return undefined;
}
// regions3 64176
Value w10667(const Call& c) { Globals& G = *now_; (void)c;     Value village_67140 = c[0]; 
return made(SHAPE(1652), {({ Obj* t144334 = object(15); copyInto(t144334, village_67140); t144334->put(NM(65), TX(7420)); t144334->put(NM(480), TX(7421)); t144334->put(NM(1548), Value(true)); t144334->put(NM(1884), G.shape5_2079); t144334->put(NM(815), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t144334->put(NM(125), Value(0.0)); t144334->put(NM(255), Value(0.3)); t144334->put(NM(1452), Value(0.0)); t144334->put(NM(1397), Value(0.02)); t144334->put(NM(455), Value(60.0)); t144334->put(NM(473), Value(6.0)); t144334->put(NM(491), listed({Value(1000.0), Value(1400.0)})); t144334->put(NM(489), listed({listed({TX(7418), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7419), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(7422), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(7423), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(7424), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(7418), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7419), Value(94.0), Value(94.5), Value(1.0)})})); t144334->put(NM(102), listed({listed({TX(7425), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2100}), listed({TX(7426), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2100}), listed({TX(7427), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2100}), listed({TX(7428), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_2100}), listed({TX(7429), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_2100}), listed({TX(7430), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2100}), listed({TX(7431), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2100}), listed({TX(7432), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2099}), listed({TX(6635), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2099}), listed({TX(6636), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2099}), listed({TX(3718), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_2099}), listed({TX(6640), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7433), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1909), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2221), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7434), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_2099}), listed({TX(1914), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1911), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2099})})); Value{t144334}; })});
}
// snowy4 65333
Value w10805(const Call& c) { Globals& G = *now_; (void)c;     Value e_67736 = c[0]; 
return ({ const Value t145465 = ({ const Value t145463[] = {e_67736}; call(G.cold_2160, undefined, t145463, uint32_t(1)); }); !truthy(t145465) ? t145465 : ({ const Value t145464[] = {e_67736}; call(G.day3_2161, undefined, t145464, uint32_t(1)); }); });
}
// X 66982
Value f10937(double b_68427, Value a2_68415) { 
return add(a2_68415, Value(b_68427));
}
// skull 67017
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value K_68446 = c[0]; Value q2_68447 = c[1]; Value T5_68448 = c[2]; 
Value P16_68449 = ({ const Value t147512[] = {K_68446, q2_68447, T5_68448}; call(G.at5_2220, undefined, t147512, uint32_t(3)); }); Value bone2_68450 = ({ const Value t147513 = K_68446; ({ const Value t147514[] = {({ const Value t147515 = K_68446; ({ const Value t147516[] = {({ const Value t147517 = get(K_68446, NM(198), SITE(100097)); ({ const Value t147518[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t147517, NM(302), SITE(100098), t147518, uint32_t(1)); }); }), get(get(K_68446, NM(198), SITE(100099)), NM(79), SITE(100100)), Value(0.08)}; invoke(t147515, NM(269), SITE(100101), t147516, uint32_t(3)); }); })}; invoke(t147513, NM(268), SITE(100102), t147514, uint32_t(1)); }); });
(void)({ const Value t147519 = T5_68448; ({ const Value t147520[] = {get(T5_68448, NM(7), SITE(100103)), get(T5_68448, NM(8), SITE(100104)), Value(0.8)}; invoke(t147519, NM(346), SITE(100105), t147520, uint32_t(3)); }); });
(void)({ const Value t147521 = P16_68449; ({ const Value t147522[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t147523 = T5_68448; ({ const Value t147524[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t147523, NM(188), SITE(100106), t147524, uint32_t(1)); }); })}; invoke(t147521, NM(280), SITE(100107), t147522, uint32_t(2)); }); });
(void)({ const Value t147525 = P16_68449; ({ const Value t147526[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T5_68448, NM(274), SITE(100108)), Value(Jmax(2.6, (0.11 * num(get(T5_68448, NM(270), SITE(100109))))))}; invoke(t147525, NM(281), SITE(100110), t147526, uint32_t(3)); }); });
(void)({ const Value t147527 = P16_68449; ({ const Value t147528[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_68450, Value(Jmax(1.5, (0.075 * num(get(T5_68448, NM(270), SITE(100111))))))}; invoke(t147527, NM(281), SITE(100112), t147528, uint32_t(3)); }); });
(void)({ const Value t147529 = P16_68449; ({ const Value t147530[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_68450}; invoke(t147529, NM(280), SITE(100113), t147530, uint32_t(2)); }); });
(void)({ const Value t147531 = P16_68449; ({ const Value t147532[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t147533 = K_68446; ({ const Value t147534[] = {G.BLACK8_2179, Value(0.8)}; invoke(t147533, NM(268), SITE(100114), t147534, uint32_t(2)); }); })}; invoke(t147531, NM(267), SITE(100115), t147532, uint32_t(4)); }); });
(void)({ const Value t147535 = P16_68449; ({ const Value t147536[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t147537 = K_68446; ({ const Value t147538[] = {G.BLACK8_2179, Value(0.8)}; invoke(t147537, NM(268), SITE(100116), t147538, uint32_t(2)); }); })}; invoke(t147535, NM(267), SITE(100117), t147536, uint32_t(4)); }); });
if (less(({ const Value t147539 = T5_68448; ({ const Value t147540[] = {Value(3.0)}; invoke(t147539, NM(165), SITE(100118), t147540, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t147541(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t147541.next();) { const Value t147542 = listOf(t147541.now()); Value a2_68451 = element(t147542, 0.0); Value b_68452 = element(t147542, 1.0);
{
(void)({ const Value t147543 = P16_68449; ({ const Value t147544[] = {a2_68451, b_68452, Value(0.1), ({ const Value t147545 = T5_68448; ({ const Value t147546[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t147545, NM(188), SITE(100119), t147546, uint32_t(1)); }); }), Value(true)}; invoke(t147543, NM(267), SITE(100120), t147544, uint32_t(5)); }); });
(void)({ const Value t147547 = P16_68449; ({ const Value t147548[] = {a2_68451, add(b_68452, Value(0.1)), Value(0.05), ({ const Value t147549 = T5_68448; ({ const Value t147550[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t147549, NM(188), SITE(100121), t147550, uint32_t(1)); }); })}; invoke(t147547, NM(267), SITE(100122), t147548, uint32_t(4)); }); });
}
}
}
return undefined;
}
// Y 67530
Value w10996(const Call& c) { (void)c;   const Value P16_68722 = c.fn->held_()[0];  Value b_68732 = c[0]; 
return ({ const Value t148310 = P16_68722; ({ const Value t148311[] = {add(b_68732, Value(0.2))}; invoke(t148310, NM(276), SITE(100643), t148311, uint32_t(1)); }); });
}
// greats 68156
Value w11048(const Call& c) { Globals& G = *now_; (void)c;     Value K_68980 = c[0]; Value t_68981 = c[1]; 
if (truthy(get(t_68981, NM(3076), SITE(100776)))) {
return get(t_68981, NM(3076), SITE(100777));
}
if (!equal(({ const Value t148679[] = {K_68980, t_68981}; call(G.typeOf_2280, undefined, t148679, uint32_t(2)); }), TX(39))) {
return ({ const Value t148680 = Value(array()); set(t_68981, NM(3076), t148680, SITE(100778)); t148680; });
}
Value l_68982 = ({ const Value t148683 = ({ const Value t148681 = G.GREAT_2276; ({ const Value t148682[] = {Value(function(w11049, "", 2, {K_68980, t_68981}, 2))}; invoke(t148681, NM(16), SITE(100779), t148682, uint32_t(1)); }); }); ({ const Value t148684[] = {Value(function(w11050, "", 2, {}, 2))}; invoke(t148683, NM(68), SITE(100780), t148684, uint32_t(1)); }); }); double room8_68983 = ({ double t148686 = (({ Value t148685 = get(t_68981, NM(76), SITE(100781)); (num(t148685) - num(get(t_68981, NM(78), SITE(100782)))); }) - 700.0); (t148686 / num(lengthOf(l_68982, SITE(100783)))); }); Value busy3_68984 = ({ const Value t148687 = get(K_68980, NM(157), SITE(100784)); ({ const Value t148688[] = {get(t_68981, NM(78), SITE(100785)), get(t_68981, NM(76), SITE(100786)), TX(222)}; invoke(t148687, NM(75), SITE(100787), t148688, uint32_t(3)); }); });
return ({ const Value t148693 = ({ const Value t148691 = ({ const Value t148689 = l_68982; ({ const Value t148690[] = {Value(function(w11051, "", 2, {t_68981, Value(room8_68983), busy3_68984}, 2))}; invoke(t148689, NM(16), SITE(100788), t148690, uint32_t(1)); }); }); ({ const Value t148692[] = {Value(function(w11052, "", 3, {busy3_68984}, 2))}; invoke(t148691, NM(53), SITE(100789), t148692, uint32_t(1)); }); }); set(t_68981, NM(3076), t148693, SITE(100790)); t148693; });
}
// placed3 68451
Value w11069(const Call& c) { (void)c;     Value things21_69043 = c[0]; 
return ({ const Value t148775 = global(NM(51), SITE(100872)); ({ const Value t148776[] = {({ const Value t148779 = ({ const Value t148777 = global(NM(51), SITE(100873)); ({ const Value t148778[] = {things21_69043}; invoke(t148777, NM(52), SITE(100874), t148778, uint32_t(1)); }); }); ({ const Value t148780[] = {Value(function(w11070, "", 1, {}, 2))}; invoke(t148779, NM(16), SITE(100875), t148780, uint32_t(1)); }); })}; invoke(t148775, NM(646), SITE(100876), t148776, uint32_t(1)); }); });
}
// shade3 69497
Value w11138(const Call& c) { (void)c;     Value K_69263 = c[0]; Value P16_69264 = c[1]; Value l_69265 = c[2]; Value d_69266 = c[3]; Value al_69267 = c[4]; 
Value c2_69268 = get(K_69263, NM(167), SITE(101063));
(void)({ const Value t149093 = c2_69268; invoke(t149093, NM(35), SITE(101064), nullptr, uint32_t(0)); });
(void)({ const Value t149094 = P16_69264; ({ const Value t149095[] = {l_69265}; invoke(t149094, NM(279), SITE(101065), t149095, uint32_t(1)); }); });
(void)({ const Value t149096 = c2_69268; invoke(t149096, NM(322), SITE(101066), nullptr, uint32_t(0)); });
(void)({ const Value t149097 = P16_69264; ({ const Value t149098[] = {d_69266, al_69267}; invoke(t149097, NM(285), SITE(101067), t149098, uint32_t(2)); }); });
(void)({ const Value t149099 = c2_69268; invoke(t149099, NM(40), SITE(101068), nullptr, uint32_t(0)); });
return undefined;
}
// function 69830
Value w11175(const Call& c) { (void)c;     Value __69502 = c[0]; Value e_69503 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_69503) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_69503) * 0.62)))})});
}
// function 70091
Value w11198(const Call& c) { Globals& G = *now_; (void)c;   const Value i_69640 = c.fn->held_()[0];  Value __69645 = c[0]; Value e_69646 = c[1]; 
return listed({Value(((-30.0) + (num(e_69646) * 12.0))), ({ Value t150173 = listed({TX(2148), TX(2055), TX(2150)}); element(t150173, Jmod(num(e_69646), 3.0)); }), ({ Value t150174 = G.PAINT_2346; element(t150174, Jmod(num(add(e_69646, get(i_69640, NM(144), SITE(101686)))), 7.0)); }), Value((truthy(double(i32(num(e_69646)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// function 70407
Value w11224(const Call& c) { (void)c;     Value __69816 = c[0]; Value e_69817 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_69817) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_69817) * 3.0))), Value(1.4)})});
}
// chair 70921
Value w11273(const Call& c) { (void)c;     Value K_70125 = c[0]; Value X_70126 = c[1]; Value z_70127 = c[2]; Value d_70128 = c[3]; Value t151607 = c[4]; if (t151607.undef()) t151607 = Value(0.0); Value i_70129 = t151607; 
const Value t151608 = K_70125; needObject(t151608); Value c2_70130 = get(t151608, NM(167), SITE(102539)); double m3_70131 = ({ Value t151609 = get(K_70125, NM(208), SITE(102540)); (num(t151609) / num(add(z_70127, get(K_70125, NM(319), SITE(102541))))); }); Value x_70132 = ({ const Value t151610 = K_70125; ({ const Value t151611[] = {X_70126, z_70127}; invoke(t151610, NM(328), SITE(102542), t151611, uint32_t(2)); }); }); Value y_70133 = (less(z_70127, Value(52.0), 0) ? ({ const Value t151612 = K_70125; ({ const Value t151613[] = {({ const Value t151614 = get(K_70125, NM(157), SITE(102543)); ({ const Value t151615[] = {X_70126}; invoke(t151614, NM(42), SITE(102544), t151615, uint32_t(1)); }); }), z_70127}; invoke(t151612, NM(329), SITE(102545), t151613, uint32_t(2)); }); }) : add(({ const Value t151616 = K_70125; ({ const Value t151617[] = {({ const Value t151618 = get(K_70125, NM(79), SITE(102546)); ({ const Value t151619[] = {X_70126, z_70127}; invoke(t151618, NM(54), SITE(102547), t151619, uint32_t(2)); }); }), z_70127}; invoke(t151616, NM(329), SITE(102548), t151617, uint32_t(2)); }); }), Value(1.0))); Value q2_70134 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_70129))) & i32(3.0)));
(void)({ const Value t151620 = c2_70130; invoke(t151620, NM(35), SITE(102549), nullptr, uint32_t(0)); });
(void)({ const Value t151621 = TX(109); set(c2_70130, NM(184), t151621, SITE(102550)); t151621; });
(void)({ Value t151622 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f11274(t151622, Jmax(0.7, (0.035 * m3_70131)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_70130, x_70132, d_70128, m3_70131, y_70133, K_70125); });
(void)({ Value t151623 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f11274(t151623, Jmax(0.7, (0.035 * m3_70131)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_70130, x_70132, d_70128, m3_70131, y_70133, K_70125); });
(void)f11274(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_70131)), q2_70134, c2_70130, x_70132, d_70128, m3_70131, y_70133, K_70125);
(void)({ const Value t151624 = c2_70130; invoke(t151624, NM(40), SITE(102551), nullptr, uint32_t(0)); });
return undefined;
}
// function 71958
Value w11402(const Call& c) { (void)c;   const Value K_70814 = c.fn->held_()[0]; const Value q2_70815 = c.fn->held_()[1];  Value X12_70823 = c[0]; 
return ({ const Value t153221 = get(K_70814, NM(79), SITE(103580)); ({ const Value t153222[] = {X12_70823, get(q2_70815, NM(146), SITE(103581))}; invoke(t153221, NM(54), SITE(103582), t153222, uint32_t(2)); }); });
}
// lightball 72281
Value w11442(const Call& c) { Globals& G = *now_; (void)c;     Value K_71056 = c[0]; Value i_71057 = c[1]; Value T5_71058 = c[2]; 
Value P16_71059 = ({ const Value t153769[] = {K_71056, T5_71058}; call(G.kit4_2378, undefined, t153769, uint32_t(2)); }); Value c2_71060 = get(K_71056, NM(167), SITE(103939)); double R5_71061 = 78.0; double h4_71062 = 34.0; Value d_71063 = get(get(K_71056, NM(198), SITE(103940)), NM(230), SITE(103941)); Value L3_71064 = get(K_71056, NM(198), SITE(103942)); Value x_71065 = ({ const Value t153770 = P16_71059; ({ const Value t153771[] = {Value(0.0)}; invoke(t153770, NM(122), SITE(103943), t153771, uint32_t(1)); }); }); Value y_71066 = ({ const Value t153772 = P16_71059; ({ const Value t153773[] = {Value(h4_71062)}; invoke(t153772, NM(276), SITE(103944), t153773, uint32_t(1)); }); }); double r_71067 = (R5_71061 * num(get(P16_71059, NM(270), SITE(103945)))); double lum2_71068 = (0.5 + (0.5 * num(d_71063))); double u_71069 = ({ double t153774 = (num(get(K_71056, NM(161), SITE(103946))) / 14.0); (t153774 + Jmod(num(get(i_71057, NM(144), SITE(103947))), 5.0)); }); double e0_71070 = std::floor(u_71069); Value f3_71071 = ({ const Value t153775[] = {Value((u_71069 - e0_71070)), Value(0.78), Value(1.0)}; call(G.ease_259, undefined, t153775, uint32_t(3)); });
(void)({ const Value t153776 = P16_71059; ({ const Value t153777[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t153776, NM(84), SITE(103948), t153777, uint32_t(5)); }); });
(void)({ const Value t153778 = P16_71059; ({ const Value t153779[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_71057, NM(144), SITE(103949)), made(SHAPE(452), {Value(1.0), Value(0.9)})}; invoke(t153778, NM(289), SITE(103950), t153779, uint32_t(10)); }); });
if (less(d_71063, Value(0.02), 1)) {
(void)({ const Value t153780[] = {K_71056, x_71065, Value((num(y_71066) - (r_71067 * 0.1))), Value((r_71067 * 1.9)), ({ const Value t153781[] = {K_71056, Value(Jmod(num(get(i_71057, NM(144), SITE(103951))), 7.0)), Value(14.0)}; call(G.hue2_2270, undefined, t153781, uint32_t(3)); }), Value((0.3 * num(d_71063)))}; call(G.glow2_2185, undefined, t153780, uint32_t(6)); });
}
(void)({ const Value t153782 = c2_71060; invoke(t153782, NM(35), SITE(103952), nullptr, uint32_t(0)); });
(void)({ const Value t153783 = c2_71060; invoke(t153783, NM(186), SITE(103953), nullptr, uint32_t(0)); });
(void)({ const Value t153784 = c2_71060; ({ const Value t153785[] = {Value(((num(x_71065) - r_71067) - 2.0)), Value(((num(y_71066) - r_71067) - 2.0)), Value(((2.0 * r_71067) + 4.0)), Value(((r_71067 + 2.0) + (32.0 * num(get(P16_71059, NM(270), SITE(103954))))))}; invoke(t153784, NM(250), SITE(103955), t153785, uint32_t(4)); }); });
(void)({ const Value t153786 = c2_71060; invoke(t153786, NM(322), SITE(103956), nullptr, uint32_t(0)); });
(void)({ const Value t153787 = c2_71060; invoke(t153787, NM(186), SITE(103957), nullptr, uint32_t(0)); });
(void)({ const Value t153788 = c2_71060; ({ const Value t153789[] = {x_71065, y_71066, Value(r_71067), Value(0.0), Value(G.TAU7_477)}; invoke(t153788, NM(202), SITE(103958), t153789, uint32_t(5)); }); });
(void)({ const Value t153798 = ({ const Value t153790 = K_71056; ({ const Value t153791[] = {({ const Value t153792 = K_71056; ({ const Value t153793[] = {({ const Value t153794 = K_71056; ({ const Value t153795[] = {get(i_71057, NM(146), SITE(103959)), ({ const Value t153796 = L3_71064; ({ const Value t153797[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t153796, NM(302), SITE(103960), t153797, uint32_t(1)); }); })}; invoke(t153794, NM(318), SITE(103961), t153795, uint32_t(2)); }); }), get(L3_71064, NM(308), SITE(103962)), Value(0.1)}; invoke(t153792, NM(269), SITE(103963), t153793, uint32_t(3)); }); })}; invoke(t153790, NM(268), SITE(103964), t153791, uint32_t(1)); }); }); set(c2_71060, NM(27), t153798, SITE(103965)); t153798; });
(void)({ const Value t153799 = c2_71060; invoke(t153799, NM(188), SITE(103966), nullptr, uint32_t(0)); });
(void)({ const Value t153800 = c2_71060; invoke(t153800, NM(322), SITE(103967), nullptr, uint32_t(0)); });
(void)({ const Value t153801 = TX(109); set(c2_71060, NM(183), t153801, SITE(103968)); t153801; });
for (Walk t153802((less(f3_71071, Value(0.0), 1) ? listed({listed({Value(e0_71070), Value(1.0)}), listed({Value((e0_71070 + 1.0)), f3_71071})}) : listed({listed({Value(e0_71070), Value(1.0)})}))); t153802.next();) { const Value t153803 = listOf(t153802.now()); Value k_71111 = element(t153803, 0.0); Value al_71112 = element(t153803, 1.0);
{
(void)({ const double t153804 = (num(al_71112) * lum2_71068); set(c2_71060, NM(30), Value(t153804), SITE(103969)); t153804; });
(void)f11443(Jmod((Jmod(num(k_71111), 6.0) + 6.0), 6.0), K_71056, c2_71060, x_71065, r_71067, y_71066, i_71057, L3_71064, d_71063);
}
}
(void)({ const double t153805 = 1.0; set(c2_71060, NM(30), Value(t153805), SITE(103970)); t153805; });
Value g_71073 = ({ const Value t153806 = c2_71060; ({ const Value t153807[] = {Value((num(x_71065) - (r_71067 * 0.3))), Value((num(y_71066) - (r_71067 * 0.35))), Value((r_71067 * 0.2)), x_71065, y_71066, Value(r_71067)}; invoke(t153806, NM(44), SITE(103971), t153807, uint32_t(6)); }); });
(void)({ const Value t153808 = g_71073; ({ const Value t153809[] = {Value(0.0), ({ const Value t153810 = K_71056; ({ const Value t153811[] = {G.WHITE2_478, Value((0.1 * num(get(L3_71064, NM(298), SITE(103972)))))}; invoke(t153810, NM(268), SITE(103973), t153811, uint32_t(2)); }); })}; invoke(t153808, NM(45), SITE(103974), t153809, uint32_t(2)); }); });
(void)({ const Value t153812 = g_71073; ({ const Value t153813[] = {Value(0.7), ({ const Value t153814 = K_71056; ({ const Value t153815[] = {G.BLACK2_480, Value(0.0)}; invoke(t153814, NM(268), SITE(103975), t153815, uint32_t(2)); }); })}; invoke(t153812, NM(45), SITE(103976), t153813, uint32_t(2)); }); });
(void)({ const Value t153816 = g_71073; ({ const Value t153817[] = {Value(1.0), ({ const Value t153818 = K_71056; ({ const Value t153819[] = {G.BLACK2_480, Value(0.42)}; invoke(t153818, NM(268), SITE(103977), t153819, uint32_t(2)); }); })}; invoke(t153816, NM(45), SITE(103978), t153817, uint32_t(2)); }); });
(void)({ const Value t153820 = g_71073; set(c2_71060, NM(27), t153820, SITE(103979)); t153820; });
(void)({ const Value t153821 = c2_71060; ({ const Value t153822[] = {Value((num(x_71065) - r_71067)), Value((num(y_71066) - r_71067)), Value((2.0 * r_71067)), Value((2.0 * r_71067))}; invoke(t153821, NM(46), SITE(103980), t153822, uint32_t(4)); }); });
if ((r_71067 > 60.0)) {
{
(void)({ const Value t153825 = ({ const Value t153823 = K_71056; ({ const Value t153824[] = {G.BLACK2_480, Value(0.16)}; invoke(t153823, NM(268), SITE(103981), t153824, uint32_t(2)); }); }); set(c2_71060, NM(185), t153825, SITE(103982)); t153825; });
(void)({ const double t153826 = 0.7; set(c2_71060, NM(189), Value(t153826), SITE(103983)); t153826; });
(void)({ const Value t153827 = c2_71060; invoke(t153827, NM(186), SITE(103984), nullptr, uint32_t(0)); });
{ double e_71113 = 1.0;
for (; (e_71113 < 6.0); (e_71113 = (e_71113 + 1.0))) {
{
(void)({ const Value t153829 = c2_71060; ({ const Value t153830[] = {add(x_71065, Value((r_71067 * std::cos((e_71113 * 0.52))))), y_71066}; invoke(t153829, NM(193), SITE(103985), t153830, uint32_t(2)); }); });
(void)({ const Value t153831 = c2_71060; ({ const Value t153832[] = {x_71065, y_71066, Value(std::fabs((r_71067 * std::cos((e_71113 * 0.52))))), Value(r_71067), Value(0.0), Value(0.0), Value(G.TAU7_477)}; invoke(t153831, NM(187), SITE(103986), t153832, uint32_t(7)); }); });
}
} }
{ double e_71114 = (-4.0);
for (; (e_71114 < 5.0); (e_71114 = (e_71114 + 1.0))) {
{
double q2_71115 = (std::sqrt((1.0 - Jpow((e_71114 / 5.0), 2.0))) * r_71067);
(void)({ const Value t153834 = c2_71060; ({ const Value t153835[] = {Value((num(x_71065) - q2_71115)), Value((num(y_71066) - ((e_71114 / 5.0) * r_71067)))}; invoke(t153834, NM(193), SITE(103987), t153835, uint32_t(2)); }); });
(void)({ const Value t153836 = c2_71060; ({ const Value t153837[] = {add(x_71065, Value(q2_71115)), Value((num(y_71066) - ((e_71114 / 5.0) * r_71067)))}; invoke(t153836, NM(192), SITE(103988), t153837, uint32_t(2)); }); });
}
} }
(void)({ const Value t153838 = c2_71060; invoke(t153838, NM(190), SITE(103989), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t153839 = c2_71060; invoke(t153839, NM(40), SITE(103990), nullptr, uint32_t(0)); });
(void)({ const Value t153840 = c2_71060; invoke(t153840, NM(186), SITE(103991), nullptr, uint32_t(0)); });
(void)({ const Value t153841 = c2_71060; ({ const Value t153842[] = {x_71065, y_71066, Value(r_71067), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t153841, NM(202), SITE(103992), t153842, uint32_t(5)); }); });
(void)({ const Value t153847 = ({ const Value t153843 = K_71056; ({ const Value t153844[] = {({ const Value t153845 = K_71056; ({ const Value t153846[] = {get(L3_71064, NM(79), SITE(103993)), get(L3_71064, NM(308), SITE(103994)), Value(0.4)}; invoke(t153845, NM(269), SITE(103995), t153846, uint32_t(3)); }); }), Value(0.7)}; invoke(t153843, NM(268), SITE(103996), t153844, uint32_t(2)); }); }); set(c2_71060, NM(185), t153847, SITE(103997)); t153847; });
(void)({ const double t153848 = 1.0; set(c2_71060, NM(189), Value(t153848), SITE(103998)); t153848; });
(void)({ const Value t153849 = c2_71060; invoke(t153849, NM(190), SITE(103999), nullptr, uint32_t(0)); });
for (Walk t153850(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t153850.next();) { Value a2_71116 = t153850.now();
(void)({ const Value t153851[] = {P16_71059, a2_71116, Value(0.0), Value((11.0 + double(i32(num(a2_71116)) & i32(3.0)))), Value(double(i32(num(a2_71116)) & i32(15.0)))}; call(G.palm2_2062, undefined, t153851, uint32_t(5)); });
}
return undefined;
}
// species 73327
Value w11503(const Call& c) { (void)c;     Value r_71433 = c[0]; 
return (less(r_71433, Value(0.4), 0) ? listed({TX(7712), Value(0.8), Value(2.0)}) : (less(r_71433, Value(0.6), 0) ? listed({TX(7714), Value(0.6), Value(1.4)}) : (less(r_71433, Value(0.74), 0) ? listed({TX(8075), Value(2.2), Value(4.0)}) : (less(r_71433, Value(0.86), 0) ? listed({TX(7713), Value(0.8), Value(1.6)}) : listed({TX(142), Value(0.7), Value(2.6)})))));
}
// maize 73697
Value w11562(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155129[] = {Value(5.0), G.maize_2427}; call(G.set6_2411, undefined, t155129, uint32_t(2)); });
}
// aloe 73697
Value w11567(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155136[] = {Value(6.0), G.aloe_2432}; call(G.set6_2411, undefined, t155136, uint32_t(2)); });
}
// SKIRT 74607
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value K_72259 = c[0]; 
return ({ const Value t156514 = K_72259; ({ const Value t156515[] = {G.BLACK9_2445, Value(0.22)}; invoke(t156514, NM(268), SITE(105478), t156515, uint32_t(2)); }); });
}
// at6 74610
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value K_72262 = c[0]; Value i_72263 = c[1]; Value T5_72264 = c[2]; Value t156520 = c[3]; if (t156520.undef()) t156520 = Value(0.0); Value a2_72265 = t156520; 
Value P16_72266 = ({ const Value t156521[] = {K_72262, add(get(i_72263, NM(78), SITE(105481)), a2_72265), get(i_72263, NM(146), SITE(105482)), get(T5_72264, NM(49), SITE(105483))}; call(G.spot_2449, undefined, t156521, uint32_t(4)); });
(void)({ const double t156522 = 0.9; set(get(K_72262, NM(167), SITE(105484)), NM(189), Value(t156522), SITE(105485)); t156522; });
(void)({ Value t156524 = get(K_72262, NM(167), SITE(105487)); ({ const Value t156523 = get(T5_72264, NM(49), SITE(105486)); set(t156524, NM(185), t156523, SITE(105488)); t156523; }); });
return P16_72266;
}
// school 74775
Value w11717(const Call& c) { Globals& G = *now_; (void)c;     Value K_72402 = c[0]; Value i_72403 = c[1]; Value T5_72404 = c[2]; 
if (!truthy(({ const Value t156862[] = {K_72402, i_72403, Value((-40.0)), Value(40.0)}; call(G.wide2_2476, undefined, t156862, uint32_t(4)); }))) {
return undefined;
}
Value P16_72405 = ({ const Value t156863[] = {K_72402, i_72403, T5_72404}; call(G.at6_2475, undefined, t156863, uint32_t(3)); }); Value wall5_72406 = element(G.STRONG_2446, 7.0); double lit7_72407 = (num(({ const Value t156864[] = {K_72402}; call(G.lampOn2_2473, undefined, t156864, uint32_t(1)); })) * 0.3);
for (Walk t156865(listed({Value((-22.0)), Value(2.0)})); t156865.next();) { Value x_72408 = t156865.now();
{
(void)({ const Value t156866[] = {K_72402, P16_72405, get(T5_72404, NM(275), SITE(105722)), add(get(i_72403, NM(144), SITE(105723)), x_72408), made(SHAPE(1813), {x_72408, Value(19.0), Value(3.0), wall5_72406, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit7_72407), Value(true)})}; call(G.tinhouse_6805, undefined, t156866, uint32_t(5)); });
(void)({ const Value t156867 = P16_72405; ({ const Value t156868[] = {x_72408, Value(0.0), Value(19.0), Value(0.9), ({ const Value t156869 = T5_72404; ({ const Value t156870[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t156869, NM(275), SITE(105724), t156870, uint32_t(1)); }); }), Value(false)}; invoke(t156867, NM(84), SITE(105725), t156868, uint32_t(6)); }); });
}
}
(void)({ const Value t156871 = P16_72405; ({ const Value t156872[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T5_72404, NM(49), SITE(105726)), Value(1.2)}; invoke(t156871, NM(281), SITE(105727), t156872, uint32_t(3)); }); });
{
double w_72409 = (num(get(K_72402, NM(161), SITE(105728))) * 3.0); Value l_72410 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_72411 = 0.0;
for (; (e_72411 <= 6.0); (e_72411 = (e_72411 + 1.0))) {
(void)({ const Value t156874 = l_72410; ({ const Value t156875[] = {listed({Value((24.0 + (e_72411 * 0.45))), Value((7.8 + (0.16 * std::sin((w_72409 - e_72411)))))})}; invoke(t156874, NM(2), SITE(105729), t156875, uint32_t(1)); }); });
} }
{ double e_72412 = 6.0;
for (; (e_72412 >= 0.0); (e_72412 = (e_72412 - 1.0))) {
(void)({ const Value t156877 = l_72410; ({ const Value t156878[] = {listed({Value((24.0 + (e_72412 * 0.45))), Value((6.4 + (0.16 * std::sin((w_72409 - e_72412)))))})}; invoke(t156877, NM(2), SITE(105730), t156878, uint32_t(1)); }); });
} }
(void)({ const Value t156879 = P16_72405; ({ const Value t156880[] = {l_72410, ({ const Value t156881 = T5_72404; ({ const Value t156882[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t156881, NM(275), SITE(105731), t156882, uint32_t(1)); }); })}; invoke(t156879, NM(280), SITE(105732), t156880, uint32_t(2)); }); });
}
if (less(({ const Value t156883 = T5_72404; ({ const Value t156884[] = {Value(2.0)}; invoke(t156883, NM(165), SITE(105733), t156884, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t156885 = P16_72405; ({ const Value t156886[] = {TX(8161), Value(11.5), Value(3.2), Value(1.05), ({ const Value t156887 = K_72402; ({ const Value t156888[] = {G.WHITE11_2443, Value(0.85)}; invoke(t156887, NM(268), SITE(105734), t156888, uint32_t(2)); }); })}; invoke(t156885, NM(39), SITE(105735), t156886, uint32_t(5)); }); });
}
(void)f2752(K_72402, P16_72405, get(T5_72404, NM(275), SITE(105736)), (-25.0), 0.8);
(void)({ double t156889 = (num(get(i_72403, NM(78), SITE(105737))) - 1.4); double t156890 = (num(get(i_72403, NM(146), SITE(105738))) - 3.0); Value t156891 = get(i_72403, NM(144), SITE(105739)); f2758(K_72402, TX(2076), Value(t156889), Value(t156890), Value(7.0), t156891, get(T5_72404, NM(275), SITE(105740)), undefined, undefined); });
(void)({ const Value t156892[] = {K_72402, ({ const Value t156893[] = {K_72402, get(i_72403, NM(144), SITE(105741)), Value(1.4)}; call(G.day10_2438, undefined, t156893, uint32_t(3)); }), Value(function(w11718, "", 0, {K_72402, i_72403}, 2))}; call(G.show_2440, undefined, t156892, uint32_t(3)); });
return undefined;
}
// oldstation 75273
Value w11765(const Call& c) { Globals& G = *now_; (void)c;     Value K_72710 = c[0]; Value i_72711 = c[1]; Value T5_72712 = c[2]; 
if (!truthy(({ const Value t157933[] = {K_72710, i_72711, Value((-18.0)), Value(18.0)}; call(G.wide2_2476, undefined, t157933, uint32_t(4)); }))) {
return undefined;
}
Value P16_72713 = ({ const Value t157934[] = {K_72710, i_72711, T5_72712}; call(G.at6_2475, undefined, t157934, uint32_t(3)); }); Value wall5_72714 = ({ const Value t157935 = T5_72712; ({ const Value t157936[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t157935, NM(275), SITE(106483), t157936, uint32_t(1)); }); }); Value rail3_72715 = ({ const Value t157937 = T5_72712; ({ const Value t157938[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t157937, NM(275), SITE(106484), t157938, uint32_t(1)); }); });
(void)({ const Value t157939 = P16_72713; ({ const Value t157940[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall5_72714}; invoke(t157939, NM(84), SITE(106485), t157940, uint32_t(5)); }); });
(void)({ const Value t157941 = P16_72713; ({ const Value t157942[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t157943 = T5_72712; ({ const Value t157944[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t157943, NM(275), SITE(106486), t157944, uint32_t(1)); }); })}; invoke(t157941, NM(280), SITE(106487), t157942, uint32_t(2)); }); });
for (Walk t157945(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t157945.next();) { Value a2_72716 = t157945.now();
(void)({ const Value t157946 = P16_72713; ({ const Value t157947[] = {listed({listed({a2_72716, Value(0.8)}), listed({a2_72716, Value(2.3)}), listed({add(a2_72716, Value(0.55)), Value(2.7)}), listed({add(a2_72716, Value(1.1)), Value(2.3)}), listed({add(a2_72716, Value(1.1)), Value(0.8)})}), ({ const Value t157948 = T5_72712; ({ const Value t157949[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t157948, NM(275), SITE(106488), t157949, uint32_t(1)); }); })}; invoke(t157946, NM(280), SITE(106489), t157947, uint32_t(2)); }); });
}
(void)({ const Value t157950 = P16_72713; ({ const Value t157951[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t157952 = T5_72712; ({ const Value t157953[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t157952, NM(275), SITE(106490), t157953, uint32_t(1)); }); })}; invoke(t157950, NM(84), SITE(106491), t157951, uint32_t(5)); }); });
(void)({ const Value t157954 = P16_72713; ({ const Value t157955[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t157956 = K_72710; ({ const Value t157957[] = {({ const Value t157958 = K_72710; ({ const Value t157959[] = {get(i_72711, NM(146), SITE(106492)), ({ const Value t157960 = get(K_72710, NM(198), SITE(106493)); ({ const Value t157961[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t157960, NM(302), SITE(106494), t157961, uint32_t(1)); }); })}; invoke(t157958, NM(318), SITE(106495), t157959, uint32_t(2)); }); })}; invoke(t157956, NM(268), SITE(106496), t157957, uint32_t(1)); }); })}; invoke(t157954, NM(280), SITE(106497), t157955, uint32_t(2)); }); });
(void)({ const Value t157962 = P16_72713; ({ const Value t157963[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T5_72712, NM(49), SITE(106498)), Value(1.3)}; invoke(t157962, NM(281), SITE(106499), t157963, uint32_t(3)); }); });
(void)({ const Value t157964 = P16_72713; ({ const Value t157965[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t157966 = T5_72712; ({ const Value t157967[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t157966, NM(275), SITE(106500), t157967, uint32_t(1)); }); })}; invoke(t157964, NM(84), SITE(106501), t157965, uint32_t(5)); }); });
(void)({ const Value t157968 = P16_72713; ({ const Value t157969[] = {({ Value t157970 = listed({TX(8178), TX(8179), TX(8180), TX(8181)}); element(t157970, Jmod(num(get(i_72711, NM(144), SITE(106502))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t157971 = K_72710; ({ const Value t157972[] = {G.BLACK9_2445, Value(0.8)}; invoke(t157971, NM(268), SITE(106503), t157972, uint32_t(2)); }); })}; invoke(t157968, NM(39), SITE(106504), t157969, uint32_t(5)); }); });
(void)({ const Value t157973 = P16_72713; ({ const Value t157974[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail3_72715, Value(Jmax(1.4, (0.14 * num(get(P16_72713, NM(270), SITE(106505))))))}; invoke(t157973, NM(281), SITE(106506), t157974, uint32_t(3)); }); });
(void)({ const Value t157975 = P16_72713; ({ const Value t157976[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail3_72715, Value(1.4)}; invoke(t157975, NM(281), SITE(106507), t157976, uint32_t(3)); }); });
(void)({ const Value t157977[] = {K_72710, ({ const Value t157978[] = {K_72710, get(i_72711, NM(144), SITE(106508)), Value(0.0)}; call(G.day10_2438, undefined, t157978, uint32_t(3)); }), Value(function(w11766, "", 0, {K_72710, i_72711}, 2))}; call(G.show_2440, undefined, t157977, uint32_t(3)); });
return undefined;
}
// function 76123
Value w11838(const Call& c) { (void)c;     Value v_72996 = c[0]; 
return Value((num(v_72996) * 0.88));
}
// firewood 76137
Value w11839(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73000 = c[0]; 
const Value t158778 = S37_73000; needObject(t158778); Value P16_73001 = get(t158778, NM(797), SITE(106997)); Value mat5_73002 = get(t158778, NM(275), SITE(106998)); Value r_73003 = get(t158778, NM(165), SITE(106999)); Value K_73004 = get(t158778, NM(1133), SITE(107000));
{ double e_73005 = 0.0;
for (; (e_73005 < 4.0); (e_73005 = (e_73005 + 1.0))) {
{
double x_73006 = ((-2.0) + (e_73005 * 0.92)); double y_73007 = ((e_73005 == 3.0) ? 0.5 : 0.0); double w_73008 = 0.8;
(void)({ const Value t158780 = P16_73001; ({ const Value t158781[] = {listed({listed({Value((x_73006 - (w_73008 / 2.0))), Value(y_73007)}), listed({Value(((x_73006 - (w_73008 / 2.0)) - 0.04)), Value((y_73007 + 0.5))}), listed({Value(((x_73006 + (w_73008 / 2.0)) + 0.04)), Value((y_73007 + 0.52))}), listed({Value((x_73006 + (w_73008 / 2.0))), Value(y_73007)})}), ({ const Value t158782[] = {listed({Value((142.0 + (10.0 * num(({ const Value t158783[] = {Value(e_73005)}; call(r_73003, undefined, t158783, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_73002, undefined, t158782, uint32_t(1)); })}; invoke(t158780, NM(280), SITE(107001), t158781, uint32_t(2)); }); });
if (truthy(get(S37_73000, NM(34), SITE(107002)))) {
{
Value l_73009 = Value(array());
{ double k_73010 = 0.0;
for (; (k_73010 < 5.0); (k_73010 = (k_73010 + 1.0))) {
(void)({ const Value t158785 = l_73009; ({ const Value t158786[] = {listed({listed({Value((x_73006 - (w_73008 / 2.0))), Value(((y_73007 + 0.08) + (k_73010 * 0.09)))}), listed({Value((x_73006 + (w_73008 / 2.0))), Value(((y_73007 + 0.1) + (k_73010 * 0.085)))})})}; invoke(t158785, NM(2), SITE(107003), t158786, uint32_t(1)); }); });
} }
(void)({ const Value t158787 = P16_73001; ({ const Value t158788[] = {l_73009, ({ const Value t158789[] = {S37_73000, Value(0.28)}; call(G.K__2502, undefined, t158789, uint32_t(2)); }), Value(0.7)}; invoke(t158787, NM(281), SITE(107004), t158788, uint32_t(3)); }); });
(void)({ const Value t158790 = P16_73001; ({ const Value t158791[] = {listed({listed({listed({Value((x_73006 - 0.2)), Value(y_73007)}), listed({Value((x_73006 - 0.2)), Value((y_73007 + 0.5))})}), listed({listed({Value((x_73006 + 0.22)), Value(y_73007)}), listed({Value((x_73006 + 0.22)), Value((y_73007 + 0.5))})})}), ({ const Value t158792[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_73002, undefined, t158792, uint32_t(1)); }), Value(1.1)}; invoke(t158790, NM(281), SITE(107005), t158791, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t158793 = S37_73000; ({ const Value t158794[] = {Value(function(w11840, "", 0, {P16_73001, mat5_73002}, 2))}; invoke(t158793, NM(589), SITE(107006), t158794, uint32_t(1)); }); });
(void)({ const Value t158795 = S37_73000; ({ const Value t158796[] = {Value(function(w11841, "", 0, {K_73004, S37_73000}, 2))}; invoke(t158795, NM(589), SITE(107007), t158796, uint32_t(1)); }); });
return undefined;
}
// behind4 76421
Value w11877(const Call& c) { Globals& G = *now_; (void)c;     Value K_73125 = c[0]; 
return f2829(K_73125, made(SHAPE(1832), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w11878, "kinds", 1, {}, 2)), G.draw2_2513}));
}
// fern 76904
Value w11944(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159832[] = {Value(5.0), ({ const Value t159833[] = {G.fern_2554}; call(G.mid3_2561, undefined, t159833, uint32_t(1)); })}; call(G.set7_2540, undefined, t159832, uint32_t(2)); });
}
// barber 78780
Value w12060(const Call& c) { Globals& G = *now_; (void)c;     Value K_74452 = c[0]; Value q2_74453 = c[1]; Value T5_74454 = c[2]; 
Value P16_74455 = ({ const Value t162733[] = {K_74452, get(T5_74454, NM(7), SITE(109522)), get(T5_74454, NM(8), SITE(109523)), get(T5_74454, NM(270), SITE(109524)), get(T5_74454, NM(274), SITE(109525))}; call(G.pen5_2532, undefined, t162733, uint32_t(5)); }); Value f3_74456 = get(T5_74454, NM(188), SITE(109526));
(void)({ const Value t162734 = P16_74455; ({ const Value t162735[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t162736[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_74456, undefined, t162736, uint32_t(1)); })}; invoke(t162734, NM(84), SITE(109527), t162735, uint32_t(5)); }); });
(void)({ const Value t162737 = P16_74455; ({ const Value t162738[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t162739 = K_74452; ({ const Value t162740[] = {({ const Value t162741 = K_74452; ({ const Value t162742[] = {get(get(K_74452, NM(198), SITE(109528)), NM(308), SITE(109529)), G.WHITE13_2522, Value(0.3)}; invoke(t162741, NM(269), SITE(109530), t162742, uint32_t(3)); }); })}; invoke(t162739, NM(268), SITE(109531), t162740, uint32_t(1)); }); })}; invoke(t162737, NM(84), SITE(109532), t162738, uint32_t(5)); }); });
(void)({ const Value t162743[] = {K_74452, P16_74455, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t162744[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_74456, undefined, t162744, uint32_t(1)); })}; call(G.tarp2_2592, undefined, t162743, uint32_t(6)); });
(void)({ const Value t162745 = P16_74455; ({ const Value t162746[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t162747[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_74456, undefined, t162747, uint32_t(1)); })}; invoke(t162745, NM(84), SITE(109533), t162746, uint32_t(5)); }); });
(void)({ const Value t162748 = K_74452; ({ const Value t162749[] = {get(q2_74453, NM(78), SITE(109534)), get(q2_74453, NM(146), SITE(109535)), ({ Obj* t162750 = object(4); copyInto(t162750, ({ const Value t162751 = K_74452; ({ const Value t162752[] = {get(q2_74453, NM(148), SITE(109536))}; invoke(t162751, NM(384), SITE(109537), t162752, uint32_t(1)); }); })); t162750->put(NM(151), TX(1214)); t162750->put(NM(152), Value(1.0)); t162750->put(NM(101), TX(8251)); Value{t162750}; })}; invoke(t162748, NM(164), SITE(109538), t162749, uint32_t(3)); }); });
(void)({ const Value t162753 = K_74452; ({ const Value t162754[] = {Value((num(get(q2_74453, NM(78), SITE(109539))) - 0.62)), get(q2_74453, NM(146), SITE(109540)), ({ Obj* t162755 = object(3); copyInto(t162755, ({ const Value t162756 = K_74452; ({ const Value t162757[] = {add(get(q2_74453, NM(148), SITE(109541)), Value(1.0))}; invoke(t162756, NM(384), SITE(109542), t162757, uint32_t(1)); }); })); t162755->put(NM(151), TX(125)); t162755->put(NM(152), Value(1.0)); Value{t162755}; })}; invoke(t162753, NM(164), SITE(109543), t162754, uint32_t(3)); }); });
return undefined;
}
// win3 80093
Value f12119(double a2_74819, double b_74820, double w_74821, double h5_74822, Value k_74823, Value P16_74811, Value K_74808, Value sh3_74816, Value pale2_74814) { Globals& G = *now_; 
(void)({ const Value t163829 = P16_74811; ({ const Value t163830[] = {listed({listed({Value((a2_74819 - w_74821)), Value(b_74820)}), listed({Value((a2_74819 - w_74821)), Value(((b_74820 + h5_74822) - w_74821))}), listed({Value((a2_74819 - w_74821)), Value((b_74820 + h5_74822)), Value(a2_74819), Value((b_74820 + h5_74822))}), listed({Value((a2_74819 + w_74821)), Value((b_74820 + h5_74822)), Value((a2_74819 + w_74821)), Value(((b_74820 + h5_74822) - w_74821))}), listed({Value((a2_74819 + w_74821)), Value(b_74820)})}), (less(k_74823, Value(0.7), 0) ? ({ const Value t163831[] = {K_74808, k_74823}; call(G.pane3_2531, undefined, t163831, uint32_t(2)); }) : sh3_74816)}; invoke(t163829, NM(518), SITE(110170), t163830, uint32_t(2)); }); });
(void)({ const Value t163832 = P16_74811; ({ const Value t163833[] = {listed({listed({listed({Value(a2_74819), Value(b_74820)}), listed({Value(a2_74819), Value((b_74820 + h5_74822))})}), listed({listed({Value((a2_74819 - w_74821)), Value((b_74820 + (h5_74822 * 0.5)))}), listed({Value((a2_74819 + w_74821)), Value((b_74820 + (h5_74822 * 0.5)))})})}), pale2_74814, Value(0.8)}; invoke(t163832, NM(281), SITE(110171), t163833, uint32_t(3)); }); });
return undefined;
}
// gable 80190
Value f12129(double a2_74901, double w_74902, double y_74903, double h4_74904, Value P16_74894, Value wall5_74896, double k_74893, Value beam2_74897, Value T5_74891, Value roof5_74898, Value K_74889, Value r_74892) { Globals& G = *now_; 
(void)({ const Value t164093 = P16_74894; ({ const Value t164094[] = {listed({listed({Value((a2_74901 - w_74902)), Value(y_74903)}), listed({Value((a2_74901 - w_74902)), Value((y_74903 + 3.2))}), listed({Value(a2_74901), Value(((y_74903 + 3.2) + h4_74904))}), listed({Value((a2_74901 + w_74902)), Value((y_74903 + 3.2))}), listed({Value((a2_74901 + w_74902)), Value(y_74903)})}), wall5_74896}; invoke(t164093, NM(280), SITE(110299), t164094, uint32_t(2)); }); });
if (!(k_74893 == 1.0)) {
(void)({ const Value t164095 = P16_74894; ({ const Value t164096[] = {listed({listed({listed({Value((a2_74901 - w_74902)), Value((y_74903 + 3.2))}), listed({Value((a2_74901 + w_74902)), Value((y_74903 + 3.2))})}), listed({listed({Value((a2_74901 - (w_74902 * 0.5))), Value(y_74903)}), listed({Value((a2_74901 - (w_74902 * 0.5))), Value(((y_74903 + 3.2) + (h4_74904 * 0.5)))})}), listed({listed({Value((a2_74901 + (w_74902 * 0.5))), Value(y_74903)}), listed({Value((a2_74901 + (w_74902 * 0.5))), Value(((y_74903 + 3.2) + (h4_74904 * 0.5)))})}), listed({listed({Value(a2_74901), Value((y_74903 + 3.2))}), listed({Value(a2_74901), Value(((y_74903 + 3.2) + h4_74904))})}), listed({listed({Value((a2_74901 - w_74902)), Value((y_74903 + 1.0))}), listed({Value((a2_74901 - (w_74902 * 0.5))), Value((y_74903 + 3.2))})}), listed({listed({Value((a2_74901 + w_74902)), Value((y_74903 + 1.0))}), listed({Value((a2_74901 + (w_74902 * 0.5))), Value((y_74903 + 3.2))})})}), beam2_74897, Value(Jmax(1.0, (0.18 * num(get(T5_74891, NM(270), SITE(110300))))))}; invoke(t164095, NM(281), SITE(110301), t164096, uint32_t(3)); }); });
}
(void)({ const Value t164097 = P16_74894; ({ const Value t164098[] = {listed({listed({listed({Value(((a2_74901 - w_74902) - 0.7)), Value((y_74903 + 2.6))}), listed({Value(a2_74901), Value(((y_74903 + 3.4) + h4_74904))}), listed({Value(((a2_74901 + w_74902) + 0.7)), Value((y_74903 + 2.6))})})}), roof5_74898, Value(Jmax(1.6, (0.5 * num(get(T5_74891, NM(270), SITE(110302))))))}; invoke(t164097, NM(281), SITE(110303), t164098, uint32_t(3)); }); });
(void)({ const Value t164099 = P16_74894; ({ const Value t164100[] = {Value((a2_74901 - 0.8)), Value((y_74903 + 0.8)), Value(1.6), Value(1.6), ({ const Value t164101[] = {K_74889, ({ const Value t164102[] = {Value(double(i32((30.0 + a2_74901)) | i32(0.0)))}; call(r_74892, undefined, t164102, uint32_t(1)); })}; call(G.pane3_2531, undefined, t164101, uint32_t(2)); })}; invoke(t164099, NM(84), SITE(110304), t164100, uint32_t(5)); }); });
return undefined;
}
// function 80404
Value w12150(const Call& c) { (void)c;   const Value K_75037 = c.fn->held_()[0]; const Value i_75038 = c.fn->held_()[1];  Value X_75056 = c[0]; 
return ({ const Value t164541 = get(K_75037, NM(79), SITE(110580)); ({ const Value t164542[] = {X_75056, get(i_75038, NM(146), SITE(110581))}; invoke(t164541, NM(54), SITE(110582), t164542, uint32_t(2)); }); });
}
// seaglow 80893
Value w12189(const Call& c) { Globals& G = *now_; (void)c;     Value K_75411 = c[0]; Value q2_75412 = c[1]; Value T5_75413 = c[2]; 
const Value t165591 = K_75411; needObject(t165591); Value c2_75414 = get(t165591, NM(167), SITE(111247)); Value css12_75415 = get(t165591, NM(268), SITE(111248)); Value L3_75416 = get(t165591, NM(198), SITE(111249)); Value time_75417 = get(t165591, NM(161), SITE(111250));
{ double j_75418 = 0.0;
for (; (j_75418 < 60.0); (j_75418 = (j_75418 + 1.0))) {
{
double z_75419 = (104.0 + (60.0 * Jpow(num(({ const Value t165593[] = {get(q2_75412, NM(148), SITE(111251)), Value(j_75418)}; call(G.hash_260, undefined, t165593, uint32_t(2)); })), 2.0))); Value X_75420 = ({ Value t165595 = get(q2_75412, NM(78), SITE(111252)); add(t165595, Value(((num(({ const Value t165594[] = {get(q2_75412, NM(148), SITE(111253)), Value(j_75418), Value(1.0)}; call(G.hash_260, undefined, t165594, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_75421 = Jpow(Jmax(0.0, std::sin(({ double t165597 = ((num(time_75417) * 1.1) + (z_75419 * 0.3)); (t165597 + (2.0 * num(({ const Value t165596[] = {get(q2_75412, NM(148), SITE(111254)), Value(j_75418), Value(2.0)}; call(G.hash_260, undefined, t165596, uint32_t(3)); })))); }))), 3.0); Value x_75422 = ({ const Value t165598 = K_75411; ({ const Value t165599[] = {X_75420, Value(z_75419)}; invoke(t165598, NM(328), SITE(111255), t165599, uint32_t(2)); }); }); Value y_75423 = ({ const Value t165600 = K_75411; ({ const Value t165601[] = {Value(0.0), Value(z_75419)}; invoke(t165600, NM(329), SITE(111256), t165601, uint32_t(2)); }); });
if (((((p_75421 < 0.05) || less(x_75422, get(get(K_75411, NM(84), SITE(111257)), NM(7), SITE(111258)), 0)) || less(x_75422, get(K_75411, NM(332), SITE(111259)), 1)) || less(({ const Value t165602 = get(K_75411, NM(79), SITE(111260)); ({ const Value t165603[] = {X_75420, Value(104.0)}; invoke(t165602, NM(54), SITE(111261), t165603, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t165605 = ({ const Value t165604[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_75421) * num(get(L3_75416, NM(230), SITE(111262)))))}; call(css12_75415, undefined, t165604, uint32_t(2)); }); set(c2_75414, NM(27), t165605, SITE(111263)); t165605; });
(void)({ const Value t165606 = c2_75414; ({ const Value t165607[] = {Value(((num(x_75422) - 2.0) - (3.0 * p_75421))), y_75423, Value((4.0 + (7.0 * p_75421))), Value(1.1)}; invoke(t165606, NM(46), SITE(111264), t165607, uint32_t(4)); }); });
}
} }
(void)({ T5_75413; undefined; });
return undefined;
}
// pace2 82182
Value w12288(const Call& c) { Globals& G = *now_; (void)c;     Value K_76075 = c[0]; Value T5_76076 = c[1]; Value v_76077 = c[2]; Value far7_76078 = c[3]; Value t167500 = c[4]; if (t167500.undef()) t167500 = Value(3.0); Value n3_76079 = t167500; 
double u_76080 = (({ double t167507 = ({ double t167506 = ({ double t167505 = ({ double t167504 = (num(get(K_76075, NM(161), SITE(112331))) * num(v_76077)); (t167504 + ({ double t167503 = (num(far7_76078) * 2.0); (t167503 * num(({ const Value t167501 = T5_76076; ({ const Value t167502[] = {n3_76079}; invoke(t167501, NM(165), SITE(112332), t167502, uint32_t(1)); }); }))); })); }); Jmod(t167505, (num(far7_76078) * 2.0)); }); (t167506 + (num(far7_76078) * 2.0)); }); Jmod(t167507, (num(far7_76078) * 2.0)); }) - num(far7_76078));
return listed({Value(u_76080), ({ const Value t167508[] = {Value(std::fabs(u_76080)), far7_76078, Value((num(far7_76078) * 0.85))}; call(G.ease_259, undefined, t167508, uint32_t(3)); })});
}
// deep2 84260
Value w12468(const Call& c) { (void)c;     Value d_76751 = c[0]; Value z_76752 = c[1]; 
return Value(((-num(d_76751)) - (Jmin(num(z_76752), 6000.0) * 0.07)));
}
// vn 84295
Value w12476(const Call& c) { (void)c;     Value k_76788 = c[0]; 
return listed({listed({TX(8323), TX(8324), TX(8325), TX(8326), TX(8327), TX(8328), TX(8329), TX(8330), TX(8331), TX(8332), TX(8333)}), (equal(k_76788, TX(1999)) ? listed({TX(8334), TX(8335), TX(8336), TX(8337), TX(8338), TX(8339)}) : ((equal(k_76788, TX(8352)) || equal(k_76788, TX(225))) ? listed({TX(8340), TX(8341), TX(8342), TX(8343), TX(8344)}) : (equal(k_76788, TX(8351)) ? listed({TX(8345), TX(8346), TX(8347), TX(8348)}) : listed({TX(8349), TX(8350), TX(8346), TX(8348), TX(8347)}))))});
}
// walk2 85136
Value w12519(const Call& c) { (void)c;     Value K_76863 = c[0]; Value x_76864 = c[1]; Value z_76865 = c[2]; Value seed2_76866 = c[3]; Value dir_76867 = c[4]; Value u_76868 = c[5]; Value t169129 = c[6]; if (t169129.undef()) t169129 = Value(object()); Value o_76869 = t169129; 
return ({ const Value t169130 = K_76863; ({ const Value t169131[] = {add(x_76864, Value((num(dir_76867) * num(u_76868)))), z_76865, ({ Obj* t169132 = object(4); copyInto(t169132, ({ const Value t169133 = K_76863; ({ const Value t169134[] = {seed2_76866}; invoke(t169133, NM(384), SITE(113281), t169134, uint32_t(1)); }); })); t169132->put(NM(152), dir_76867); t169132->put(NM(149), Value((num(add(Value((num(get(K_76863, NM(161), SITE(113282))) * 1.15)), seed2_76866)) * 4.6))); copyInto(t169132, o_76869); Value{t169132}; })}; invoke(t169130, NM(164), SITE(113283), t169131, uint32_t(3)); }); });
}
// sawgrass 85265
Value w12530(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76956 = c[0]; 
Value m3_76957 = Value(array());
{ double i_76958 = 0.0;
for (; (i_76958 < 12.0); (i_76958 = (i_76958 + 1.0))) {
{
double a2_76959 = ({ double t169283 = ((-0.5) + (i_76958 / 11.0)); (t169283 + (0.12 * (num(({ const Value t169282[] = {s2_76956, Value(i_76958)}; call(G.hash_260, undefined, t169282, uint32_t(2)); })) - 0.5))); }); double L3_76960 = (0.66 + (0.34 * num(({ const Value t169284[] = {s2_76956, Value(i_76958), Value(2.0)}; call(G.hash_260, undefined, t169284, uint32_t(3)); })))); double x_76961 = (std::sin(a2_76959) * L3_76960); double y_76962 = (std::cos(a2_76959) * L3_76960);
(void)({ const Value t169285 = m3_76957; ({ const Value t169286[] = {listed({listed({Value(((a2_76959 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_76961 * 0.5) - 0.008)), Value((y_76962 * 0.62))}), listed({Value((x_76961 * 1.05)), Value(y_76962)}), listed({Value(((x_76961 * 0.5) + 0.012)), Value((y_76962 * 0.6))}), listed({Value(((a2_76959 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t169285, NM(2), SITE(113346), t169286, uint32_t(1)); }); });
}
} }
return ({ const Value t169287[] = {m3_76957}; call(G.many3_2542, undefined, t169287, uint32_t(1)); });
}
// reeflight 86035
Value w12582(const Call& c) { Globals& G = *now_; (void)c;     Value K_77296 = c[0]; Value i_77297 = c[1]; Value T5_77298 = c[2]; 
Value P16_77299 = ({ const Value t170212[] = {K_77296, i_77297, T5_77298}; call(G.float_2779, undefined, t170212, uint32_t(3)); }); Value q2_77300 = ({ const Value t170213 = T5_77298; ({ const Value t170214[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t170213, NM(275), SITE(113870), t170214, uint32_t(1)); }); }); const Value t170215 = K_77296; needObject(t170215); Value L3_77301 = get(t170215, NM(198), SITE(113871)); Value time_77302 = get(t170215, NM(161), SITE(113872));
(void)({ const Value t170216 = P16_77299; ({ const Value t170217[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_77300, Value(1.1)}; invoke(t170216, NM(281), SITE(113873), t170217, uint32_t(3)); }); });
(void)({ const Value t170218 = P16_77299; ({ const Value t170219[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t170220 = T5_77298; ({ const Value t170221[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t170220, NM(275), SITE(113874), t170221, uint32_t(1)); }); })}; invoke(t170218, NM(84), SITE(113875), t170219, uint32_t(5)); }); });
(void)({ const Value t170222 = P16_77299; ({ const Value t170223[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t170224 = K_77296; ({ const Value t170225[] = {({ const Value t170226 = K_77296; ({ const Value t170227[] = {({ const Value t170228 = L3_77301; ({ const Value t170229[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t170228, NM(302), SITE(113876), t170229, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L3_77301, NM(230), SITE(113877)))))}; invoke(t170226, NM(269), SITE(113878), t170227, uint32_t(3)); }); })}; invoke(t170224, NM(268), SITE(113879), t170225, uint32_t(1)); }); })}; invoke(t170222, NM(84), SITE(113880), t170223, uint32_t(5)); }); });
(void)({ const Value t170230 = P16_77299; ({ const Value t170231[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_77300}; invoke(t170230, NM(280), SITE(113881), t170231, uint32_t(2)); }); });
double a2_77303 = Jpow(Jmax(0.0, std::sin(num(({ double t170232 = (num(time_77302) * 0.9); add(Value(t170232), get(i_77297, NM(144), SITE(113882))); })))), 10.0);
(void)({ const Value t170233[] = {K_77296, ({ const Value t170234 = P16_77299; ({ const Value t170235[] = {Value(0.0)}; invoke(t170234, NM(122), SITE(113883), t170235, uint32_t(1)); }); }), ({ const Value t170236 = P16_77299; ({ const Value t170237[] = {Value(30.0)}; invoke(t170236, NM(276), SITE(113884), t170237, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_77303))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_77303)) * num(get(L3_77301, NM(230), SITE(113885)))))}; call(G.glow3_2533, undefined, t170233, uint32_t(6)); });
return undefined;
}
// skater 86709
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value K_77739 = c[0]; Value q2_77740 = c[1]; Value T5_77741 = c[2]; 
const Value t171791 = T5_77741; needObject(t171791); Value r_77742 = get(t171791, NM(165), SITE(114804)); Value m3_77743 = get(t171791, NM(270), SITE(114805)); const Value t171795 = listOf(({ const Value t171792[] = {({ Value t171794 = get(K_77739, NM(161), SITE(114806)); add(t171794, Value((num(({ const Value t171793[] = {Value(2.0)}; call(r_77742, undefined, t171793, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2810, undefined, t171792, uint32_t(3)); })); Value at15_77744 = element(t171795, 0.0); Value dir_77745 = element(t171795, 1.0); Value X_77746 = add(get(q2_77740, NM(78), SITE(114807)), at15_77744); const Value t171797 = listOf(({ const Value t171796[] = {K_77739, X_77746, get(q2_77740, NM(146), SITE(114808))}; call(G.foot4_2579, undefined, t171796, uint32_t(3)); })); Value x_77747 = element(t171797, 0.0); Value y_77748 = element(t171797, 1.0); Value P16_77749 = ({ const Value t171798[] = {K_77739, x_77747, y_77748, m3_77743, get(T5_77741, NM(274), SITE(114809)), dir_77745}; call(G.pen5_2532, undefined, t171798, uint32_t(6)); }); double s2_77750 = std::sin(num(({ double t171799 = (num(get(K_77739, NM(161), SITE(114810))) * 3.4); add(Value(t171799), get(q2_77740, NM(148), SITE(114811))); }))); double k_77751 = double(i32(double(u32(num(get(q2_77740, NM(148), SITE(114812)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_77752 = (Jmax(0.0, s2_77750) * 0.1);
if ((less(x_77747, Value((num(get(get(K_77739, NM(84), SITE(114813)), NM(7), SITE(114814))) - 40.0)), 0) || less(x_77747, add(get(K_77739, NM(332), SITE(114815)), Value(40.0)), 1))) {
return undefined;
}
Value F7_77753 = listed({listed({Value((0.12 + (0.3 * s2_77750))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_77750))), Value(up6_77752)})});
(void)({ const Value t171800[] = {K_77739, X_77746, get(q2_77740, NM(146), SITE(114816)), Value(k_77751), made(SHAPE(1877), {dir_77745, Value(0.0), Value(1.0), element(listed({TX(8490), TX(8491), TX(8492), TX(8232), TX(8493), TX(8494), TX(8491), TX(8495)}), k_77751), TX(8496), TX(6774), Value(4.0), (truthy(double(i32(k_77751) & i32(1.0))) ? TX(2189) : TX(8496)), Value(0.1), made(SHAPE(1479), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_77750))), Value(((-0.34) + (0.1 * std::fabs(s2_77750))))}), listed({Value((0.06 + (0.3 * s2_77750))), Value(((-0.36) + (0.1 * std::fabs(s2_77750))))}), F7_77753})})}; call(G.swim_2784, undefined, t171800, uint32_t(5)); });
for (Walk t171801(F7_77753); t171801.next();) { const Value t171802 = listOf(t171801.now()); Value a2_77754 = element(t171802, 0.0); Value b_77755 = element(t171802, 1.0);
{
(void)({ const Value t171803 = P16_77749; ({ const Value t171804[] = {Value((num(a2_77754) - 0.07)), add(Value(0.05), b_77755), Value(0.26), Value(0.05), ({ const Value t171805 = T5_77741; ({ const Value t171806[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t171805, NM(188), SITE(114817), t171806, uint32_t(1)); }); })}; invoke(t171803, NM(84), SITE(114818), t171804, uint32_t(5)); }); });
for (Walk t171807(listed({Value(0.0), Value(0.13)})); t171807.next();) { Value w_77756 = t171807.now();
(void)({ const Value t171808 = P16_77749; ({ const Value t171809[] = {add(a2_77754, w_77756), add(Value(0.05), b_77755), Value(0.045), ({ const Value t171810 = T5_77741; ({ const Value t171811[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t171810, NM(188), SITE(114819), t171811, uint32_t(1)); }); }), Value(false)}; invoke(t171808, NM(267), SITE(114820), t171809, uint32_t(5)); }); });
}
}
}
return undefined;
}
// pinkbird 86785
Value w12648(const Call& c) { Globals& G = *now_; (void)c;     Value K_77817 = c[0]; Value q2_77818 = c[1]; Value T5_77819 = c[2]; 
Value P16_77820 = ({ const Value t171965[] = {K_77817, T5_77819}; call(G.small6_2778, undefined, t171965, uint32_t(2)); });
for (Walk t171966(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t171966.next();) { const Value t171967 = listOf(t171966.now()); Value a2_77821 = element(t171967, 0.0); Value d_77822 = element(t171967, 1.0);
{
(void)({ const Value t171968 = P16_77820; ({ const Value t171969[] = {listed({listed({listed({a2_77821, Value(0.0)}), listed({a2_77821, Value(0.55)})}), listed({listed({add(a2_77821, Value((0.08 * num(d_77822)))), Value(0.0)}), listed({add(a2_77821, Value((0.08 * num(d_77822)))), Value(0.55)})})}), get(T5_77819, NM(274), SITE(114945)), Value(0.9)}; invoke(t171968, NM(281), SITE(114946), t171969, uint32_t(3)); }); });
(void)({ const Value t171970 = P16_77820; ({ const Value t171971[] = {listed({listed({Value((num(a2_77821) - (0.36 * num(d_77822)))), Value(0.72)}), listed({Value((num(a2_77821) - (0.1 * num(d_77822)))), Value(0.45), add(a2_77821, Value((0.2 * num(d_77822)))), Value(0.58)}), listed({add(a2_77821, Value((0.32 * num(d_77822)))), Value(0.8), add(a2_77821, Value((0.16 * num(d_77822)))), Value(0.98)}), listed({add(a2_77821, Value((0.06 * num(d_77822)))), Value(1.14), add(a2_77821, Value((0.24 * num(d_77822)))), Value(1.16)}), listed({add(a2_77821, Value((0.4 * num(d_77822)))), Value(1.12), add(a2_77821, Value((0.36 * num(d_77822)))), Value(0.98)}), listed({add(a2_77821, Value((0.3 * num(d_77822)))), Value(1.28), add(a2_77821, Value((0.12 * num(d_77822)))), Value(1.24)}), listed({Value((num(a2_77821) - (0.04 * num(d_77822)))), Value(1.12), add(a2_77821, Value((0.1 * num(d_77822)))), Value(0.9)}), listed({a2_77821, Value(0.84), Value((num(a2_77821) - (0.36 * num(d_77822)))), Value(0.72)})}), ({ const Value t171972 = T5_77819; ({ const Value t171973[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t171972, NM(188), SITE(114947), t171973, uint32_t(1)); }); })}; invoke(t171970, NM(518), SITE(114948), t171971, uint32_t(2)); }); });
}
}
return undefined;
}
// shop 87355
Value w12697(const Call& c) { Globals& G = *now_; (void)c;     Value K_78112 = c[0]; Value i_78113 = c[1]; Value B13_78114 = c[2]; Value T5_78115 = c[3]; 
Value P16_78116 = ({ const Value t172869[] = {K_78112, ({ const Value t172870 = B13_78114; ({ const Value t172871[] = {Value(0.0)}; invoke(t172870, NM(122), SITE(115575), t172871, uint32_t(1)); }); }), ({ const Value t172872 = B13_78114; ({ const Value t172873[] = {Value(0.0)}; invoke(t172872, NM(276), SITE(115576), t172873, uint32_t(1)); }); }), get(B13_78114, NM(270), SITE(115577)), get(T5_78115, NM(274), SITE(115578))}; call(G.pen5_2532, undefined, t172869, uint32_t(5)); }); const Value t172874 = K_78112; needObject(t172874); Value c2_78117 = get(t172874, NM(167), SITE(115579)); Value L3_78118 = get(t172874, NM(198), SITE(115580)); Value mat5_78119 = Value(function(w12698, "mat5", 1, {K_78112, T5_78115}, 2)); Value acc_78120 = f12698(get(T5_78115, NM(1014), SITE(115581)), K_78112, T5_78115); Value r_78121 = Value(function(w12699, "r", 1, {i_78113}, 2));
(void)({ const double t172875 = 1.0; set(c2_78117, NM(189), Value(t172875), SITE(115582)); t172875; });
(void)({ const Value t172876 = P16_78116; ({ const Value t172877[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f12698(listed({Value(240.0), Value(234.0), Value(218.0)}), K_78112, T5_78115)}; invoke(t172876, NM(84), SITE(115583), t172877, uint32_t(5)); }); });
(void)({ const Value t172878 = P16_78116; ({ const Value t172879[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f12698(listed({Value(240.0), Value(234.0), Value(218.0)}), K_78112, T5_78115)}; invoke(t172878, NM(280), SITE(115584), t172879, uint32_t(2)); }); });
(void)({ const Value t172880 = P16_78116; ({ const Value t172881[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_78120, Value(1.5)}; invoke(t172880, NM(281), SITE(115585), t172881, uint32_t(3)); }); });
(void)({ const Value t172882 = P16_78116; ({ const Value t172883[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_78120}; invoke(t172882, NM(84), SITE(115586), t172883, uint32_t(5)); }); });
(void)({ const Value t172884 = T5_78115; ({ const Value t172885[] = {B13_78114}; invoke(t172884, NM(451), SITE(115587), t172885, uint32_t(1)); }); });
(void)({ const Value t172886 = P16_78116; ({ const Value t172887[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f12698(listed({Value(210.0), Value(226.0), Value(232.0)}), K_78112, T5_78115)}; invoke(t172886, NM(84), SITE(115588), t172887, uint32_t(5)); }); });
(void)({ const Value t172888 = P16_78116; ({ const Value t172889[] = {TX(6971), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t172890 = K_78112; ({ const Value t172891[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t172890, NM(268), SITE(115589), t172891, uint32_t(1)); }); })}; invoke(t172888, NM(39), SITE(115590), t172889, uint32_t(5)); }); });
(void)({ const Value t172892 = P16_78116; ({ const Value t172893[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f12698(listed({Value(200.0), Value(62.0), Value(54.0)}), K_78112, T5_78115)}; invoke(t172892, NM(84), SITE(115591), t172893, uint32_t(5)); }); });
(void)({ const Value t172894 = P16_78116; ({ const Value t172895[] = {TX(8489), Value(10.0), Value(1.3), Value(0.32), ({ const Value t172896 = K_78112; ({ const Value t172897[] = {G.WHITE16_2766, Value(0.95)}; invoke(t172896, NM(268), SITE(115592), t172897, uint32_t(2)); }); })}; invoke(t172894, NM(39), SITE(115593), t172895, uint32_t(5)); }); });
(void)({ const Value t172898 = P16_78116; ({ const Value t172899[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f12698(listed({Value(150.0), Value(116.0), Value(78.0)}), K_78112, T5_78115)}; invoke(t172898, NM(84), SITE(115594), t172899, uint32_t(5)); }); });
{ double e_78124 = 0.0;
for (; (e_78124 < 8.0); (e_78124 = (e_78124 + 1.0))) {
(void)({ const Value t172901 = P16_78116; ({ const Value t172902[] = {Value((3.36 + (e_78124 * 0.32))), Value(0.5), Value(0.15), f12698((truthy(double(i32(e_78124) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_78112, T5_78115), Value(false)}; invoke(t172901, NM(267), SITE(115595), t172902, uint32_t(5)); }); });
} }
(void)({ const Value t172903 = P16_78116; ({ const Value t172904[] = {({ Value t172905 = listed({TX(8540), TX(8541), TX(8542)}); element(t172905, Jmod(num(get(i_78113, NM(144), SITE(115596))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t172906 = K_78112; ({ const Value t172907[] = {G.BLACK14_2768, Value(0.0)}; invoke(t172906, NM(268), SITE(115597), t172907, uint32_t(2)); }); })}; invoke(t172903, NM(39), SITE(115598), t172904, uint32_t(5)); }); });
(void)({ const Value t172908[] = {K_78112, P16_78116, ({ Value t172909 = listed({TX(8543), TX(8541), TX(8542)}); element(t172909, Jmod(num(get(i_78113, NM(144), SITE(115599))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t172911 = G.NEON3_2527; element(t172911, ({ Value t172910 = G.TUBES_2772; element(t172910, Jmod(num(get(i_78113, NM(144), SITE(115600))), 3.0)); })); })}; call(G.neonText2_2535, undefined, t172908, uint32_t(7)); });
(void)({ Value t172912 = get(i_78113, NM(144), SITE(115601)); f3062(K_78112, P16_78116, Value((-12.0)), Value(8.6), t172912, f12698(listed({Value(102.0), Value(120.0), Value(75.0)}), K_78112, T5_78115), undefined); });
(void)({ Value t172913 = add(get(i_78113, NM(144), SITE(115602)), Value(1.0)); f3062(K_78112, P16_78116, Value(13.0), Value(7.0), t172913, f12698(listed({Value(102.0), Value(120.0), Value(75.0)}), K_78112, T5_78115), undefined); });
(void)({ const Value t172914 = G.littles9_2816; ({ const Value t172915[] = {K_78112, made(SHAPE(1848), {get(i_78113, NM(144), SITE(115603)), add(get(i_78113, NM(78), SITE(115604)), Value(11.4)), Value(45.0)}), made(SHAPE(1849), {({ const Value t172916 = P16_78116; ({ const Value t172917[] = {Value(11.6)}; invoke(t172916, NM(122), SITE(115605), t172917, uint32_t(1)); }); }), ({ const Value t172918 = P16_78116; ({ const Value t172919[] = {Value(0.0)}; invoke(t172918, NM(276), SITE(115606), t172919, uint32_t(1)); }); }), get(B13_78114, NM(270), SITE(115607)), get(T5_78115, NM(274), SITE(115608)), mat5_78119, Value(function(w12700, "shade", 0, {}, 0)), r_78121})}; invoke(t172914, NM(3118), SITE(115609), t172915, uint32_t(3)); }); });
return undefined;
}
// PT3 87512
Value w12706(const Call& c) { Globals& G = *now_; (void)c;     Value K_78151 = c[0]; Value i_78152 = c[1]; Value T5_78153 = c[2]; Value t173009 = c[3]; if (t173009.undef()) t173009 = Value(1.0); Value dir_78154 = t173009; 
(void)({ const double t173010 = 0.9; set(get(K_78151, NM(167), SITE(115668)), NM(189), Value(t173010), SITE(115669)); t173010; });
return ({ const Value t173011[] = {K_78151, get(T5_78153, NM(122), SITE(115670)), add(({ const Value t173012 = K_78151; ({ const Value t173013[] = {({ const Value t173014 = get(K_78151, NM(157), SITE(115671)); ({ const Value t173015[] = {get(i_78152, NM(78), SITE(115672))}; invoke(t173014, NM(42), SITE(115673), t173015, uint32_t(1)); }); }), get(i_78152, NM(146), SITE(115674))}; invoke(t173012, NM(329), SITE(115675), t173013, uint32_t(2)); }); }), Value(2.0)), get(T5_78153, NM(270), SITE(115676)), get(T5_78153, NM(49), SITE(115677)), dir_78154}; call(G.pen5_2532, undefined, t173011, uint32_t(6)); });
}
// oakgate 88695
Value w12780(const Call& c) { Globals& G = *now_; (void)c;     Value K_78655 = c[0]; Value i_78656 = c[1]; Value T5_78657 = c[2]; 
Value P16_78658 = ({ const Value t174439[] = {K_78655, T5_78657}; call(G.P04_2841, undefined, t174439, uint32_t(2)); }); Value mat5_78659 = get(T5_78657, NM(275), SITE(116403)); Value br_78660 = ({ const Value t174440[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_78659, undefined, t174440, uint32_t(1)); }); Value w_78661 = ({ const Value t174441[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_78659, undefined, t174441, uint32_t(1)); });
for (Walk t174442(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t174442.next();) { const Value t174443 = listOf(t174442.now()); Value x_78662 = element(t174443, 0.0); Value z_78663 = element(t174443, 1.0); Value h4_78664 = element(t174443, 2.0);
{
Value zz_78665 = add(get(i_78656, NM(146), SITE(116404)), z_78663); Value Q6_78666 = ({ const Value t174444[] = {K_78655, ({ const Value t174445 = K_78655; ({ const Value t174446[] = {add(get(i_78656, NM(78), SITE(116405)), x_78662), zz_78665}; invoke(t174445, NM(328), SITE(116406), t174446, uint32_t(2)); }); }), add(({ const Value t174447 = K_78655; ({ const Value t174448[] = {({ const Value t174449 = get(K_78655, NM(79), SITE(116407)); ({ const Value t174450[] = {add(get(i_78656, NM(78), SITE(116408)), x_78662), zz_78665}; invoke(t174449, NM(54), SITE(116409), t174450, uint32_t(2)); }); }), zz_78665}; invoke(t174447, NM(329), SITE(116410), t174448, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t174451 = get(K_78655, NM(208), SITE(116411)); (num(t174451) / num(add(zz_78665, get(K_78655, NM(319), SITE(116412))))); })), get(T5_78657, NM(49), SITE(116413))}; call(G.pen5_2532, undefined, t174444, uint32_t(5)); });
(void)({ double t174461 = double(i32(num(({ Value t174452 = get(i_78656, NM(144), SITE(116414)); add(t174452, Value((num(x_78662) * 3.0))); }))) | i32(0.0)); f3062(K_78655, Q6_78666, Value(0.0), h4_78664, Value(t174461), ({ const Value t174453 = K_78655; ({ const Value t174454[] = {({ const Value t174455 = K_78655; ({ const Value t174456[] = {({ const Value t174457 = K_78655; ({ const Value t174458[] = {zz_78665, ({ const Value t174459 = get(K_78655, NM(198), SITE(116415)); ({ const Value t174460[] = {G.OAK_2838}; invoke(t174459, NM(302), SITE(116416), t174460, uint32_t(1)); }); })}; invoke(t174457, NM(318), SITE(116417), t174458, uint32_t(2)); }); }), get(get(K_78655, NM(198), SITE(116418)), NM(79), SITE(116419)), Value((0.3 * (1.0 - num(get(get(K_78655, NM(198), SITE(116420)), NM(298), SITE(116421))))))}; invoke(t174455, NM(269), SITE(116422), t174456, uint32_t(3)); }); })}; invoke(t174453, NM(268), SITE(116423), t174454, uint32_t(1)); }); }), TX(2142)); });
}
}
(void)({ const Value t174462 = P16_78658; ({ const Value t174463[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t174464[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_78659, undefined, t174464, uint32_t(1)); }), Value(false)}; invoke(t174462, NM(280), SITE(116424), t174463, uint32_t(3)); }); });
for (Walk t174465(listed({Value((-1.0)), Value(1.0)})); t174465.next();) { Value d_78667 = t174465.now();
{
(void)({ const Value t174466 = P16_78658; ({ const Value t174467[] = {listed({listed({Value((num(d_78667) * 4.6)), Value(0.0)}), listed({Value((num(d_78667) * 4.6)), Value(1.8)}), listed({Value((num(d_78667) * 9.0)), Value(1.7), Value((num(d_78667) * 13.0)), Value(1.0)}), listed({Value((num(d_78667) * 13.0)), Value(0.0)})}), br_78660}; invoke(t174466, NM(518), SITE(116425), t174467, uint32_t(2)); }); });
(void)({ const Value t174468 = P16_78658; ({ const Value t174469[] = {Value(((num(d_78667) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_78660}; invoke(t174468, NM(84), SITE(116426), t174469, uint32_t(5)); }); });
(void)({ const Value t174470 = P16_78658; ({ const Value t174471[] = {Value(((num(d_78667) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_78661}; invoke(t174470, NM(84), SITE(116427), t174471, uint32_t(5)); }); });
(void)({ const Value t174472 = P16_78658; ({ const Value t174473[] = {Value((num(d_78667) * 5.0)), Value(4.0), Value(0.42), w_78661}; invoke(t174472, NM(267), SITE(116428), t174473, uint32_t(4)); }); });
(void)({ const Value t174474 = P16_78658; ({ const Value t174475[] = {({ Arr* t174476 = array(4); t174476->push(listed({listed({Value((num(d_78667) * 4.1)), Value(0.2)}), listed({Value((num(d_78667) * 4.1)), Value(2.6)})})); t174476->push(listed({listed({Value((num(d_78667) * 4.1)), Value(2.6)}), listed({Value((num(d_78667) * 1.2)), Value(3.0)})})); t174476->push(listed({listed({Value((num(d_78667) * 4.1)), Value(0.4)}), listed({Value((num(d_78667) * 1.2)), Value(0.4)})})); spread(t174476, ({ const Value t174477 = global(NM(181), SITE(116429)); ({ const Value t174478[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12781, "", 2, {d_78667}, 2))}; invoke(t174477, NM(139), SITE(116430), t174478, uint32_t(2)); }); })); Value{t174476}; }), ({ const Value t174479[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_78659, undefined, t174479, uint32_t(1)); }), Value(1.1)}; invoke(t174474, NM(281), SITE(116431), t174475, uint32_t(3)); }); });
}
}
(void)({ const Value t174480 = P16_78658; ({ const Value t174481[] = {({ Value t174482 = listed({TX(8559), TX(8560), TX(8561), TX(8562)}); element(t174482, Jmod(num(get(i_78656, NM(144), SITE(116432))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_78661}; invoke(t174480, NM(39), SITE(116433), t174481, uint32_t(5)); }); });
(void)({ const Value t174483[] = {K_78655, P16_78658, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM18_2834, Value(1.0), Value(3.0)}; call(G.lampRow_2588, undefined, t174483, uint32_t(6)); });
return undefined;
}
// tippedhouse 89204
Value w12836(const Call& c) { Globals& G = *now_; (void)c;     Value K_79046 = c[0]; Value i_79047 = c[1]; Value T5_79048 = c[2]; 
Value P16_79049 = ({ const Value t175709[] = {K_79046, T5_79048}; call(G.P04_2841, undefined, t175709, uint32_t(2)); }); const Value t175710 = T5_79048; needObject(t175710); Value mat5_79050 = get(t175710, NM(275), SITE(117079)); Value r_79051 = get(t175710, NM(165), SITE(117080)); Value w_79052 = ({ const Value t175711[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_79050, undefined, t175711, uint32_t(1)); }); Value g_79053 = ({ const Value t175712[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_79050, undefined, t175712, uint32_t(1)); }); Value br_79054 = ({ const Value t175713[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_79050, undefined, t175713, uint32_t(1)); });
(void)({ const Value t175714 = P16_79049; ({ const Value t175715[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_79054}; invoke(t175714, NM(280), SITE(117081), t175715, uint32_t(2)); }); });

(void)({ const Value t175716 = P16_79049; ({ const Value t175717[] = {f12838(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_79052}; invoke(t175716, NM(280), SITE(117082), t175717, uint32_t(2)); }); });
(void)({ const Value t175718 = P16_79049; ({ const Value t175719[] = {f12838(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_79052}; invoke(t175718, NM(280), SITE(117083), t175719, uint32_t(2)); }); });
(void)({ const Value t175720 = P16_79049; ({ const Value t175721[] = {({ const Value t175722 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t175723[] = {Value(function(w12840, "", 1, {}, 2))}; invoke(t175722, NM(16), SITE(117084), t175723, uint32_t(1)); }); }), w_79052, Value(Jmax(2.0, (0.9 * num(get(P16_79049, NM(270), SITE(117085))))))}; invoke(t175720, NM(281), SITE(117086), t175721, uint32_t(3)); }); });
(void)({ const Value t175724 = P16_79049; ({ const Value t175725[] = {({ const Value t175726 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t175727[] = {Value(function(w12841, "", 1, {}, 2))}; invoke(t175726, NM(16), SITE(117087), t175727, uint32_t(1)); }); }), g_79053, Value(1.0)}; invoke(t175724, NM(281), SITE(117088), t175725, uint32_t(3)); }); });
{ double f3_79064 = 0.0;
for (; (f3_79064 < 3.0); (f3_79064 = (f3_79064 + 1.0))) {
for (Walk t175729(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t175729.next();) { Value x_79065 = t175729.now();
(void)({ const Value t175730 = P16_79049; ({ const Value t175731[] = {f12838(listed({listed({Value((num(x_79065) - 0.9)), Value((1.6 + (f3_79064 * 4.0)))}), listed({add(x_79065, Value(0.9)), Value((1.6 + (f3_79064 * 4.0)))}), listed({add(x_79065, Value(0.9)), Value((4.0 + (f3_79064 * 4.0)))}), listed({Value((num(x_79065) - 0.9)), Value((4.0 + (f3_79064 * 4.0)))})})), ({ const Value t175732[] = {K_79046, ({ const Value t175733[] = {get(i_79047, NM(144), SITE(117089)), Value(f3_79064), x_79065}; call(G.hash_260, undefined, t175733, uint32_t(3)); })}; call(G.pane3_2531, undefined, t175732, uint32_t(2)); })}; invoke(t175730, NM(280), SITE(117090), t175731, uint32_t(2)); }); });
}
} }
(void)({ const Value t175734 = P16_79049; ({ const Value t175735[] = {f12838(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_79053}; invoke(t175734, NM(280), SITE(117091), t175735, uint32_t(2)); }); });
(void)({ const Value t175736 = P16_79049; ({ const Value t175737[] = {f12838(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t175738[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_79050, undefined, t175738, uint32_t(1)); })}; invoke(t175736, NM(280), SITE(117092), t175737, uint32_t(2)); }); });
(void)({ const Value t175739 = P16_79049; ({ const Value t175740[] = {listed({f12838(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f12838(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t175741[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_79050, undefined, t175741, uint32_t(1)); }), Value(1.4)}; invoke(t175739, NM(281), SITE(117093), t175740, uint32_t(3)); }); });
(void)({ const Value t175742 = P16_79049; ({ const Value t175743[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t175744[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_79050, undefined, t175744, uint32_t(1)); })}; invoke(t175742, NM(84), SITE(117094), t175743, uint32_t(5)); }); });
(void)({ const Value t175745 = P16_79049; ({ const Value t175746[] = {({ Value t175747 = listed({TX(8567), TX(8568)}); element(t175747, double(i32(num(get(i_79047, NM(144), SITE(117095)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t175748[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_79050, undefined, t175748, uint32_t(1)); })}; invoke(t175745, NM(39), SITE(117096), t175746, uint32_t(5)); }); });
(void)({ const Value t175749[] = {K_79046, P16_79049, ({ Value t175750 = listed({TX(8567), TX(8568)}); element(t175750, double(i32(num(get(i_79047, NM(144), SITE(117097)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_2527, NM(1045), SITE(117098)), Value((less(get(get(K_79046, NM(198), SITE(117099)), NM(230), SITE(117100)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2535, undefined, t175749, uint32_t(8)); });
if (less(get(get(K_79046, NM(198), SITE(117101)), NM(230), SITE(117102)), Value(0.01), 1)) {
(void)({ const Value t175751[] = {K_79046, ({ const Value t175752 = P16_79049; ({ const Value t175753[] = {Value(0.0)}; invoke(t175752, NM(122), SITE(117103), t175753, uint32_t(1)); }); }), ({ const Value t175754 = P16_79049; ({ const Value t175755[] = {Value(9.0)}; invoke(t175754, NM(276), SITE(117104), t175755, uint32_t(1)); }); }), Value((22.0 * num(get(P16_79049, NM(270), SITE(117105))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_79046, NM(198), SITE(117106)), NM(230), SITE(117107)))))}; call(G.glow3_2533, undefined, t175751, uint32_t(6)); });
}
{ double e_79066 = 0.0;
for (; (e_79066 < 4.0); (e_79066 = (e_79066 + 1.0))) {
(void)({ const Value t175757 = K_79046; ({ const Value t175758[] = {Value(({ double t175759 = (num(get(i_79047, NM(78), SITE(117108))) - 20.0); (t175759 + (e_79066 * 2.2)); })), Value((num(get(i_79047, NM(146), SITE(117109))) - 2.0)), ({ Obj* t175760 = object(5); copyInto(t175760, ({ const Value t175761 = K_79046; ({ const Value t175762[] = {({ Value t175763 = get(i_79047, NM(144), SITE(117110)); add(t175763, Value(e_79066)); })}; invoke(t175761, NM(384), SITE(117111), t175762, uint32_t(1)); }); })); t175760->put(NM(87), Value((truthy(double(i32(e_79066) & i32(1.0))) ? 0.7 : 1.0))); t175760->put(NM(151), ((e_79066 == 2.0) ? TX(1308) : TX(88))); t175760->put(NM(152), Value(1.0)); t175760->put(NM(58), ((e_79066 == 0.0) ? TX(967) : ({ 0.0; undefined; }))); Value{t175760}; })}; invoke(t175757, NM(164), SITE(117112), t175758, uint32_t(3)); }); });
} }
for (Walk t175764(listed({Value(22.0), Value(28.0)})); t175764.next();) { Value x_79067 = t175764.now();
(void)({ double t175767 = (9.0 + (3.0 * num(({ const Value t175765[] = {x_79067}; call(r_79051, undefined, t175765, uint32_t(1)); })))); double t175768 = double(i32(num(add(get(i_79047, NM(144), SITE(117113)), x_79067))) & i32(1023.0)); f3062(K_79046, P16_79049, x_79067, Value(t175767), Value(t175768), ({ const Value t175766[] = {G.LEAF2_2837}; call(mat5_79050, undefined, t175766, uint32_t(1)); }), undefined); });
}
return undefined;
}
// function 90422
Value w12954(const Call& c) { (void)c;     Value e_79567 = c[0]; 
return Value(less(get(get(e_79567, NM(158), SITE(117852)), NM(141), SITE(117853)), Value(0.3), 0));
}
// function 90998
Value w12999(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79652 = c.fn->held_()[0];  Value __79653 = c[0]; Value i_79654 = c[1]; 
return ({ const Value t177169[] = {q2_79652, i_79654}; call(G.rest_2948, undefined, t177169, uint32_t(2)); });
}
// roofOver 91289
Value w13017(const Call& c) { Globals& G = *now_; (void)c;     Value w_79721 = c[0]; Value s2_79722 = c[1]; 
Value c2_79723 = ({ const Value t177280[] = {w_79721, s2_79722}; call(G.chapter_2962, undefined, t177280, uint32_t(2)); }); Value q2_79724 = ({ const Value t177281 = get(c2_79723, NM(1022), SITE(118057)); truthy(t177281) ? t177281 : get(c2_79723, NM(995), SITE(118058)); });
if (!truthy(q2_79724)) {
return TX(2);
}
Value l_79725 = get(q2_79724, NM(3123), SITE(118059));
return ((less(s2_79722, element(get(element(l_79725, 0.0), NM(1624), SITE(118061)), 0.0), 1) && less(s2_79722, ({ const Value t177284 = get(({ const Value t177282 = l_79725; ({ const Value t177283[] = {Value((-1.0))}; invoke(t177282, NM(54), SITE(118062), t177283, uint32_t(1)); }); }), NM(1624), SITE(118063)); ({ const Value t177285[] = {Value((-1.0))}; invoke(t177284, NM(54), SITE(118064), t177285, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_79723, NM(1022), SITE(118060))) ? TX(1862) : TX(366)) : TX(2));
}
// hives 92100
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80266 = c[0]; 
for (Walk t178325(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t178325.next();) { const Value t178326 = listOf(t178325.now()); Value x_80267 = element(t178326, 0.0); Value q2_80268 = element(t178326, 1.0);
{
for (Walk t178327(listed({Value((-0.3)), Value(0.3)})); t178327.next();) { Value e_80269 = t178327.now();
(void)({ const Value t178328 = B13_80266; ({ const Value t178329[] = {Value((num(add(x_80267, e_80269)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST2_3021}; invoke(t178328, NM(84), SITE(118529), t178329, uint32_t(5)); }); });
}
{ double i_80270 = 0.0;
for (; (i_80270 < 3.0); (i_80270 = (i_80270 + 1.0))) {
(void)({ const Value t178331 = B13_80266; ({ const Value t178332[] = {Value((num(x_80267) - 0.42)), Value((0.3 + (i_80270 * 0.32))), Value(0.84), Value(0.3), q2_80268}; invoke(t178331, NM(84), SITE(118530), t178332, uint32_t(5)); }); });
} }
(void)({ const Value t178333 = B13_80266; ({ const Value t178334[] = {Value((num(x_80267) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t178333, NM(84), SITE(118531), t178334, uint32_t(5)); }); });
(void)({ const Value t178335 = B13_80266; ({ const Value t178336[] = {Value((num(x_80267) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t178335, NM(84), SITE(118532), t178336, uint32_t(6)); }); });
}
}
return undefined;
}
// a 92713
Value w13196(const Call& c) { (void)c;   const Value d_80565 = c.fn->held_()[0];  Value z_80568 = c[0]; 
return Value((({ Value t179046 = get(d_80565, NM(617), SITE(118997)); (num(t179046) - f13195(z_80568, d_80565)); }) + 14.0));
}
// function 94050
Value w13235(const Call& c) { (void)c;   const Value K_80675 = c.fn->held_()[0];  Value h4_80677 = c[0]; 
return Value((({ Value t179250 = get(K_80675, NM(155), SITE(119146)); less(t179250, add(get(h4_80677, NM(134), SITE(119147)), Value(14.0)), 1); }) && ({ Value t179251 = get(K_80675, NM(156), SITE(119148)); less(t179251, Value((num(get(h4_80677, NM(135), SITE(119149))) - 14.0)), 0); })));
}
// highland 97440
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value X_81812 = c[0]; Value z_81813 = c[1]; Value base10_81814 = c[2]; Value k_81815 = c[3]; Value sd_81816 = c[4]; 
double u_81817 = ({ double t182275 = ({ double t182273 = (num(({ const Value t182271[] = {sd_81816, k_81815, Value((num(X_81812) / ((num(z_81813) * 0.5) + 260.0)))}; call(G.noise_261, undefined, t182271, uint32_t(3)); })) * 0.74); (t182273 + (num(({ const Value t182272[] = {sd_81816, add(k_81815, Value(40.0)), Value((num(X_81812) / ((num(z_81813) * 0.19) + 90.0)))}; call(G.noise_261, undefined, t182272, uint32_t(3)); })) * 0.24)); }); (t182275 + (0.03 * num(({ const Value t182274[] = {sd_81816, add(k_81815, Value(80.0)), Value((num(X_81812) / ((num(z_81813) * 0.05) + 30.0)))}; call(G.noise_261, undefined, t182274, uint32_t(3)); })))); });
return Value(({ double t182284 = ({ double t182279 = (num(base10_81814) - 0.5); (t182279 - ({ double t182278 = (5.0 * num(({ const Value t182276[] = {z_81813, Value(62.0), Value(180.0)}; call(G.ease_259, undefined, t182276, uint32_t(3)); }))); (t182278 * (1.0 - num(({ const Value t182277[] = {z_81813, Value(300.0), Value(900.0)}; call(G.ease_259, undefined, t182277, uint32_t(3)); })))); })); }); (t182284 + (({ Value t182283 = ({ const Value t182280[] = {z_81813}; call(G.upTo_3228, undefined, t182280, uint32_t(1)); }); (num(t182283) * num(({ const Value t182281[] = {({ const Value t182282[] = {Value(u_81817), Value((-0.42)), Value(0.62)}; call(G.ease_259, undefined, t182282, uint32_t(3)); })}; call(G.S12_3225, undefined, t182281, uint32_t(1)); }))); }) * 0.95)); }));
}
// rope 97903
Value w13508(const Call& c) { Globals& G = *now_; (void)c;     Value K_82063 = c[0]; Value P16_82064 = c[1]; Value a2_82065 = c[2]; Value b_82066 = c[3]; Value y_82067 = c[4]; Value sag_82068 = c[5]; Value t182696 = c[6]; if (t182696.undef()) t182696 = y_82067; Value y2_82069 = t182696; 
Value f3_82070 = ({ const Value t182697[] = {K_82063}; call(G.near6_2529, undefined, t182697, uint32_t(1)); });
(void)({ const Value t182698 = P16_82064; ({ const Value t182699[] = {listed({listed({a2_82065, y_82067}), listed({Value((num(add(a2_82065, b_82066)) / 2.0)), Value(({ double t182700 = (num(add(y_82067, y2_82069)) / 2.0); (t182700 - (num(sag_82068) * 2.0)); })), b_82066, y2_82069})}), null, ({ const Value t182701[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_82070, undefined, t182701, uint32_t(1)); })}; invoke(t182698, NM(518), SITE(121133), t182699, uint32_t(3)); }); });
Value l_82071 = Value(array());
{ double i_82072 = 1.0;
for (; (i_82072 < 4.0); (i_82072 = (i_82072 + 1.0))) {
{
double u_82073 = (i_82072 / 4.0); Value x_82074 = ({ const Value t182703[] = {a2_82065, b_82066, Value(u_82073)}; call(G.mix3_257, undefined, t182703, uint32_t(3)); }); double t_82075 = ({ Value t182705 = ({ const Value t182704[] = {y_82067, y2_82069, Value(u_82073)}; call(G.mix3_257, undefined, t182704, uint32_t(3)); }); (num(t182705) - (((num(sag_82068) * 4.0) * u_82073) * (1.0 - u_82073))); }); double k_82076 = Jmin(0.5, ((num(b_82066) - num(a2_82065)) * 0.07));
(void)({ const Value t182706 = l_82071; ({ const Value t182707[] = {listed({listed({x_82074, Value(t_82075)}), listed({add(x_82074, Value((k_82076 * 0.4))), Value((t_82075 - (k_82076 * 0.5)))}), listed({Value((num(x_82074) - (k_82076 * 0.1))), Value((t_82075 - (k_82076 * 0.6)))}), listed({add(x_82074, Value((k_82076 * 0.4))), Value((t_82075 - (k_82076 * 1.2)))})})}; invoke(t182706, NM(2), SITE(121134), t182707, uint32_t(1)); }); });
}
} }
(void)({ const Value t182708 = P16_82064; ({ const Value t182709[] = {l_82071, ({ const Value t182710[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_82070, undefined, t182710, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P16_82064, NM(270), SITE(121135))))))}; invoke(t182708, NM(281), SITE(121136), t182709, uint32_t(3)); }); });
return undefined;
}
// function 97965
Value w13519(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_82134 = c.fn->held_()[0]; const Value n3_82132 = c.fn->held_()[1]; const Value wide4_82133 = c.fn->held_()[2]; const Value lay3_82138 = c.fn->held_()[3]; const Value high4_82135 = c.fn->held_()[4]; const Value rx_82136 = c.fn->held_()[5]; const Value ry_82137 = c.fn->held_()[6];  Value s2_82139 = c[0]; 
Value fork2_82140 = add(low9_82134, Value(0.06)); Value m3_82141 = listed({({ const Value t182820[] = {Value(0.0), Value(0.0), Value(0.0), fork2_82140, Value(0.03), Value(0.022)}; call(G.stick3_2543, undefined, t182820, uint32_t(6)); })}); Value bark2_82142 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_82140}), listed({Value((-0.008)), add(fork2_82140, Value(0.1))}), listed({Value(0.008), add(fork2_82140, Value(0.1))}), listed({Value(0.022), fork2_82140}), listed({Value(0.034), Value(0.0)})});
{ double i_82145 = 0.0;
for (; less(Value(i_82145), n3_82132, 0); (i_82145 = (i_82145 + 1.0))) {
{
Value a2_82146 = add(Value((i_82145 * 2.4)), s2_82139); double q2_82147 = std::sqrt(((i_82145 + 0.5) / num(n3_82132))); double x_82148 = ({ double t182822 = ((std::cos(num(a2_82146)) * num(wide4_82133)) * q2_82147); (t182822 * (truthy(lay3_82138) ? 1.0 : 0.92)); }); Value y_82149 = ({ const Value t182823[] = {add(low9_82134, Value(0.1)), high4_82135, Value((0.5 + ((0.5 * std::sin(num(a2_82146))) * q2_82147)))}; call(G.mix3_257, undefined, t182823, uint32_t(3)); });
(void)({ const Value t182824 = m3_82141; ({ const Value t182825[] = {({ const Value t182826[] = {Value(({ double t182827 = (num(s2_82139) * 13.0); (t182827 + i_82145); })), Value(x_82148), y_82149, Value((num(rx_82136) * (0.8 + (0.5 * num(({ const Value t182828[] = {s2_82139, Value(i_82145)}; call(G.hash_260, undefined, t182828, uint32_t(2)); })))))), Value((num(ry_82137) * (0.8 + (0.5 * num(({ const Value t182829[] = {s2_82139, Value(i_82145), Value(2.0)}; call(G.hash_260, undefined, t182829, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_2546, undefined, t182826, uint32_t(7)); })}; invoke(t182824, NM(2), SITE(121181), t182825, uint32_t(1)); }); });
}
} }
{ double i_82150 = 0.0;
for (; (i_82150 < 5.0); (i_82150 = (i_82150 + 1.0))) {
{
double x_82151 = (((((i_82150 / 4.0) * 2.0) - 1.0) * num(wide4_82133)) * 0.62);
(void)({ const Value t182831 = m3_82141; ({ const Value t182832[] = {({ const Value t182833[] = {Value(0.0), Value((num(low9_82134) * 0.8)), Value(x_82151), ({ const Value t182834[] = {low9_82134, high4_82135, Value(0.5)}; call(G.mix3_257, undefined, t182834, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_2543, undefined, t182833, uint32_t(6)); })}; invoke(t182831, NM(2), SITE(121182), t182832, uint32_t(1)); }); });
}
} }
Value g_82143 = ({ const Value t182835[] = {m3_82141}; call(G.many3_2542, undefined, t182835, uint32_t(1)); }); Value f3_82144 = Value(array());
{ double i_82152 = 0.0;
for (; (i_82152 <= 14.0); (i_82152 = (i_82152 + 1.0))) {
{
double a2_82153 = ((-0.25) + (((M_PI + 0.5) * i_82152) / 14.0));
(void)({ const Value t182837 = f3_82144; ({ const Value t182838[] = {listed({Value(({ double t182840 = (std::cos(a2_82153) * num(add(wide4_82133, Value((num(rx_82136) * 0.6))))); (t182840 * (1.0 - (0.1 * num(({ const Value t182839[] = {s2_82139, Value(i_82152), Value(5.0)}; call(G.hash_260, undefined, t182839, uint32_t(3)); }))))); })), Value(({ double t182843 = (num(add(low9_82134, high4_82135)) / 2.0); (t182843 + ({ double t182842 = (std::sin(a2_82153) * num(add(Value(((num(high4_82135) - num(low9_82134)) / 2.0)), ry_82137))); (t182842 * (1.0 - (0.08 * num(({ const Value t182841[] = {s2_82139, Value(i_82152), Value(6.0)}; call(G.hash_260, undefined, t182841, uint32_t(3)); }))))); })); }))})}; invoke(t182837, NM(2), SITE(121183), t182838, uint32_t(1)); }); });
}
} }
(void)({ const Value t182844 = bark2_82142; set(g_82143, NM(236), t182844, SITE(121184)); t182844; });
(void)({ const double t182845 = 22.0; set(g_82143, NM(1462), Value(t182845), SITE(121185)); t182845; });
(void)({ const Value t182847 = ({ Arr* t182846 = array(5); t182846->push(listed({Value(0.025), Value(0.0)})); t182846->push(listed({Value(0.02), low9_82134})); spread(t182846, f3_82144); t182846->push(listed({Value((-0.02)), low9_82134})); t182846->push(listed({Value((-0.025)), Value(0.0)})); Value{t182846}; }); set(g_82143, NM(368), t182847, SITE(121186)); t182847; });
return g_82143;
}
// function 100123
Value w13624(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82683 = c.fn->held_()[0]; const Value P16_82684 = c.fn->held_()[1]; const Value seed2_82686 = c.fn->held_()[2];  const Value t183672 = listOf(c[0]); Value a2_82687 = element(t183672, 0.0); Value h4_82688 = element(t183672, 1.0); Value n3_82689 = element(t183672, 2.0); Value e_82690 = c[1]; 
return ({ const Value t183673[] = {K_82683, P16_82684, a2_82687, h4_82688, n3_82689, ({ const Value t183674[] = {add(seed2_82686, e_82690), Value(6.0)}; call(G.mod2_3315, undefined, t183674, uint32_t(2)); })}; call(G.grow2_3302, undefined, t183673, uint32_t(6)); });
}
// bamboogrove 101159
Value w13666(const Call& c) { Globals& G = *now_; (void)c;     Value K_83018 = c[0]; Value i_83019 = c[1]; Value T5_83020 = c[2]; 
Value P16_83021 = ({ const Value t184585[] = {K_83018, T5_83020}; call(G.at7_3368, undefined, t184585, uint32_t(2)); }); Value f3_83022 = ({ const Value t184586[] = {K_83018}; call(G.near6_2529, undefined, t184586, uint32_t(1)); }); Value s2_83023 = get(i_83019, NM(144), SITE(122029)); Value dim15_83024 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_83026 = 0.0;
for (; (e_83026 <= 28.0); (e_83026 = (e_83026 + 1.0))) {
{
double u_83027 = (((e_83026 / 28.0) * 2.0) - 1.0);
(void)({ const Value t184588 = dim15_83024; ({ const Value t184589[] = {listed({Value(((u_83027 * 21.4) + ((std::fabs(u_83027) > 0.9) ? (0.5 * num(({ const Value t184590[] = {s2_83023, Value(3.0), Value(e_83026)}; call(G.noise_261, undefined, t184590, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_83027), 7.0))) + (1.1 * num(({ const Value t184591[] = {s2_83023, Value(5.0), Value((e_83026 * 0.8))}; call(G.noise_261, undefined, t184591, uint32_t(3)); })))))})}; invoke(t184588, NM(2), SITE(122030), t184589, uint32_t(1)); }); });
}
} }
(void)({ const Value t184592 = dim15_83024; ({ const Value t184593[] = {listed({Value(21.6), Value(0.0)})}; invoke(t184592, NM(2), SITE(122031), t184593, uint32_t(1)); }); });
(void)({ const Value t184594 = P16_83021; ({ const Value t184595[] = {dim15_83024, ({ const Value t184596 = K_83018; ({ const Value t184597[] = {({ const Value t184598 = K_83018; ({ const Value t184599[] = {({ const Value t184600 = get(K_83018, NM(198), SITE(122032)); ({ const Value t184601[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t184600, NM(302), SITE(122033), t184601, uint32_t(1)); }); }), G.BLACK20_3244, Value(0.3)}; invoke(t184598, NM(269), SITE(122034), t184599, uint32_t(3)); }); })}; invoke(t184596, NM(268), SITE(122035), t184597, uint32_t(1)); }); }), Value(false)}; invoke(t184594, NM(280), SITE(122036), t184595, uint32_t(3)); }); });
{ double q2_83028 = 0.0;
for (; (q2_83028 < 3.0); (q2_83028 = (q2_83028 + 1.0))) {
{
Value l_83029 = Value(array()); Value n3_83030 = ({ Value t184603 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t184603, q2_83028); });
{ double e_83031 = 0.0;
for (; less(Value(e_83031), n3_83030, 0); (e_83031 = (e_83031 + 1.0))) {
{
double x_83032 = ((-21.0) + ((42.0 * ({ double t184606 = e_83031; (t184606 + (0.8 * num(({ const Value t184605[] = {s2_83023, Value(e_83031), Value(q2_83028)}; call(G.hash_260, undefined, t184605, uint32_t(3)); })))); })) / num(n3_83030))); double sw_83033 = ({ double t184611 = (({ double t184609 = (0.5 + (0.5 * q2_83028)); (t184609 * std::sin(({ double t184608 = ({ double t184607 = (num(get(K_83018, NM(161), SITE(122037))) * 0.5); (t184607 + (e_83031 * 0.7)); }); (t184608 + q2_83028); }))); }) * 0.22); (t184611 * (1.0 + (num(({ const Value t184610 = get(get(K_83018, NM(158), SITE(122038)), NM(307), SITE(122039)); truthy(t184610) ? t184610 : Value(0.0); })) * 0.1))); }); double h4_83034 = (15.0 + (4.0 * num(({ const Value t184612[] = {s2_83023, Value(e_83031), Value((q2_83028 + 5.0))}; call(G.hash_260, undefined, t184612, uint32_t(3)); }))));
(void)({ const Value t184613 = l_83029; ({ const Value t184614[] = {listed({listed({Value(x_83032), Value(0.0)}), listed({Value((x_83032 + (sw_83033 * 0.3))), Value((h4_83034 * 0.5))}), listed({Value(((x_83032 + sw_83033) + (0.6 * (num(({ const Value t184615[] = {s2_83023, Value(e_83031), Value(9.0)}; call(G.hash_260, undefined, t184615, uint32_t(3)); })) - 0.5)))), Value(h4_83034)})})}; invoke(t184613, NM(2), SITE(122040), t184614, uint32_t(1)); }); });
}
} }
(void)({ const Value t184616 = P16_83021; ({ const Value t184617[] = {l_83029, ({ const Value t184618 = K_83018; ({ const Value t184619[] = {({ const Value t184620 = K_83018; ({ const Value t184621[] = {({ const Value t184622 = get(K_83018, NM(198), SITE(122041)); ({ const Value t184623[] = {({ Value t184624 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t184624, q2_83028); })}; invoke(t184622, NM(302), SITE(122042), t184623, uint32_t(1)); }); }), get(get(K_83018, NM(198), SITE(122043)), NM(79), SITE(122044)), Value(0.14)}; invoke(t184620, NM(269), SITE(122045), t184621, uint32_t(3)); }); })}; invoke(t184618, NM(268), SITE(122046), t184619, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t184625 = (0.09 + (0.045 * q2_83028)); (t184625 * num(get(P16_83021, NM(270), SITE(122047)))); })))}; invoke(t184616, NM(281), SITE(122048), t184617, uint32_t(3)); }); });
}
} }
{ double e_83035 = 0.0;
for (; (e_83035 < 18.0); (e_83035 = (e_83035 + 1.0))) {
(void)({ const Value t184627 = P16_83021; ({ const Value t184628[] = {({ const Value t184629[] = {add(s2_83023, Value(e_83035)), Value(((-21.0) + ((42.0 * (e_83035 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t184630[] = {s2_83023, Value(e_83035), Value(3.0)}; call(G.hash_260, undefined, t184630, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_2546, undefined, t184629, uint32_t(7)); }), ({ const Value t184631[] = {({ Value t184632 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t184632, Jmod(e_83035, 3.0)); })}; call(f3_83022, undefined, t184631, uint32_t(1)); }), Value(false)}; invoke(t184627, NM(280), SITE(122049), t184628, uint32_t(3)); }); });
} }
if (!truthy(get(K_83018, NM(557), SITE(122050)))) {
(void)({ const Value t184633 = P16_83021; ({ const Value t184634[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t184635[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_83022, undefined, t184635, uint32_t(1)); }), Value(false)}; invoke(t184633, NM(280), SITE(122051), t184634, uint32_t(3)); }); });
}
Value fe_83025 = Value(array());
{ double e_83036 = 0.0;
for (; (e_83036 < 42.0); (e_83036 = (e_83036 + 1.0))) {
if ((std::fabs(((-21.0) + e_83036)) > 3.0)) {
(void)({ const Value t184637 = fe_83025; ({ const Value t184638[] = {listed({listed({Value(((-21.0) + e_83036)), Value(0.0)}), listed({Value(((-20.8) + e_83036)), Value(1.5)})})}; invoke(t184637, NM(2), SITE(122052), t184638, uint32_t(1)); }); });
}
} }
(void)({ const Value t184639 = P16_83021; ({ const Value t184640[] = {fe_83025, ({ const Value t184641[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_83022, undefined, t184641, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P16_83021, NM(270), SITE(122053))))))}; invoke(t184639, NM(281), SITE(122054), t184640, uint32_t(3)); }); });
(void)({ const Value t184642 = P16_83021; ({ const Value t184643[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t184644[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_83022, undefined, t184644, uint32_t(1)); }), Value(1.2)}; invoke(t184642, NM(281), SITE(122055), t184643, uint32_t(3)); }); });
if (less(get(get(K_83018, NM(198), SITE(122056)), NM(298), SITE(122057)), Value(0.3), 1)) {
{
(void)({ const Value t184645[] = {K_83018, get(i_83019, NM(78), SITE(122058)), get(i_83019, NM(146), SITE(122059)), Value(1.0), s2_83023, Value(1.0)}; call(G.crowd_3370, undefined, t184645, uint32_t(6)); });
(void)({ const Value t184646[] = {K_83018, get(i_83019, NM(78), SITE(122060)), Value((num(get(i_83019, NM(146), SITE(122061))) - 0.8)), s2_83023, Value(40.0), Value(0.9), Value(object())}; call(G.goes_3372, undefined, t184646, uint32_t(7)); });
}
}
return undefined;
}
// routesign 102149
Value w13763(const Call& c) { Globals& G = *now_; (void)c;     Value K_83658 = c[0]; Value q2_83659 = c[1]; Value T5_83660 = c[2]; 
Value P16_83661 = ({ const Value t186430[] = {K_83658, T5_83660}; call(G.at8_3407, undefined, t186430, uint32_t(2)); }); Value f3_83662 = ({ const Value t186431[] = {K_83658}; call(G.near6_2529, undefined, t186431, uint32_t(1)); }); const Value t186434 = listOf(({ Value t186433 = G.ROUTES_3421; element(t186433, ({ const Value t186432[] = {get(q2_83659, NM(148), SITE(123005)), Value(8.0)}; call(G.mod2_3315, undefined, t186432, uint32_t(2)); })); })); Value near1_83663 = element(t186434, 0.0); Value far1_83664 = element(t186434, 1.0); Value gap3_83665 = element(t186434, 2.0); Value no_83666 = element(t186434, 3.0); Value n3_83667 = ({ Value t186436; t186436 = ({ const Value t186440 = ({ Value t186439 = get(get(get(K_83658, NM(157), SITE(123006)), NM(79), SITE(123007)), NM(424), SITE(123008)); element(t186439, get(({ const Value t186437 = get(K_83658, NM(157), SITE(123009)); ({ const Value t186438[] = {get(q2_83659, NM(78), SITE(123010))}; invoke(t186437, NM(54), SITE(123011), t186438, uint32_t(1)); }); }), NM(409), SITE(123012))); }); if (t186440.none()) goto L186435; get(t186440, NM(446), SITE(123013)); }); L186435: t186436; });
double w_83668 = 3.4; Value col_83669 = (truthy(n3_83667) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W9_83670 = ({ const Value t186441[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_83662, undefined, t186441, uint32_t(1)); });
(void)({ const Value t186442 = P16_83661; ({ const Value t186443[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t186444[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_83662, undefined, t186444, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P16_83661, NM(270), SITE(123014))))))}; invoke(t186442, NM(281), SITE(123015), t186443, uint32_t(3)); }); });
(void)({ const Value t186445[] = {K_83658, P16_83661, Value(((-w_83668) / 2.0)), Value(2.3), Value(w_83668), Value(1.7), col_83669}; call(G.blue_3418, undefined, t186445, uint32_t(7)); });
{ double e_83671 = 0.0;
for (; (e_83671 < 2.0); (e_83671 = (e_83671 + 1.0))) {
{
const Value t186448 = listOf(({ Value t186447 = G.PLACES4_3420; element(t186447, (truthy(e_83671) ? far1_83664 : near1_83663)); })); Value jp_83672 = element(t186448, 0.0); Value en_83673 = element(t186448, 1.0); double y_83674 = (3.32 - (e_83671 * 0.74)); double km_83675 = ({ double t186450 = (3.0 + double(i32((num(({ const Value t186449[] = {get(q2_83659, NM(148), SITE(123016)), Value(8.0)}; call(G.hash_260, undefined, t186449, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t186450 + (e_83671 * num(gap3_83665))); });
(void)({ const Value t186451 = P16_83661; ({ const Value t186452[] = {jp_83672, Value((-1.5)), Value(y_83674), Value(0.42), W9_83670, TX(13)}; invoke(t186451, NM(39), SITE(123017), t186452, uint32_t(6)); }); });
(void)({ const Value t186453 = P16_83661; ({ const Value t186454[] = {en_83673, Value((-0.42)), Value((y_83674 + 0.04)), Value(0.22), W9_83670, TX(13)}; invoke(t186453, NM(39), SITE(123018), t186454, uint32_t(6)); }); });
(void)({ const Value t186455 = P16_83661; ({ const Value t186456[] = {add(Value(km_83675), TX(2)), Value(1.52), Value(y_83674), Value(0.36), W9_83670, TX(9)}; invoke(t186455, NM(39), SITE(123019), t186456, uint32_t(6)); }); });
}
} }
(void)({ const Value t186457 = P16_83661; ({ const Value t186458[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t186459[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_83662, undefined, t186459, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P16_83661, NM(270), SITE(123020))))))}; invoke(t186457, NM(281), SITE(123021), t186458, uint32_t(3)); }); });
(void)({ const Value t186460 = P16_83661; ({ const Value t186461[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t186462[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_83662, undefined, t186462, uint32_t(1)); })}; invoke(t186460, NM(280), SITE(123022), t186461, uint32_t(2)); }); });
(void)({ const Value t186463 = P16_83661; ({ const Value t186464[] = {Value(toStr(no_83666)), Value(0.0), Value(1.78), Value(0.27), W9_83670}; invoke(t186463, NM(39), SITE(123023), t186464, uint32_t(5)); }); });
return undefined;
}
// function 102761
Value w13826(const Call& c) { (void)c;   const Value P16_84109 = c.fn->held_()[0]; const Value W9_84111 = c.fn->held_()[1]; const Value f3_84110 = c.fn->held_()[2];  const Value t187844 = listOf(c[0]); Value t_84117 = element(t187844, 0.0); Value e_84118 = element(t187844, 1.0); 
(void)({ const Value t187845 = P16_84109; ({ const Value t187846[] = {Value(((-1.2) + (num(e_84118) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W9_84111}; invoke(t187845, NM(84), SITE(123839), t187846, uint32_t(5)); }); });
(void)({ const Value t187847 = P16_84109; ({ const Value t187848[] = {t_84117, Value(((-0.84) + (num(e_84118) * 0.86))), Value(3.08), Value(0.5), ({ const Value t187849[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_84110, undefined, t187849, uint32_t(1)); })}; invoke(t187847, NM(39), SITE(123840), t187848, uint32_t(5)); }); });
return undefined;
}
// foxshrine 102829
Value w13835(const Call& c) { Globals& G = *now_; (void)c;     Value K_84167 = c[0]; Value q2_84168 = c[1]; Value T5_84169 = c[2]; 
Value P16_84170 = ({ const Value t187977[] = {K_84167, T5_84169}; call(G.at8_3407, undefined, t187977, uint32_t(2)); });
(void)({ const Value t187978 = T5_84169; ({ const Value t187979[] = {get(T5_84169, NM(7), SITE(123903)), get(T5_84169, NM(8), SITE(123904)), Value(1.6)}; invoke(t187978, NM(346), SITE(123905), t187979, uint32_t(3)); }); });
{ double e_84172 = 3.0;
for (; (e_84172 >= 0.0); (e_84172 = (e_84172 - 1.0))) {
(void)({ const Value t187981[] = {K_84167, P16_84170, Value(((-0.9) + (e_84172 * 0.62))), Value((2.5 - (e_84172 * 0.14))), G.VERM_3246, Value(object())}; call(G.torii_3272, undefined, t187981, uint32_t(6)); });
} }
(void)({ const Value t187982[] = {K_84167, P16_84170, Value(2.6), Value(1.0)}; call(G.foxes_3394, undefined, t187982, uint32_t(4)); });
Value f3_84171 = ({ const Value t187983[] = {K_84167}; call(G.near6_2529, undefined, t187983, uint32_t(1)); });
(void)({ const Value t187984 = P16_84170; ({ const Value t187985[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t187986[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_84171, undefined, t187986, uint32_t(1)); })}; invoke(t187984, NM(84), SITE(123906), t187985, uint32_t(5)); }); });
(void)({ const Value t187987 = P16_84170; ({ const Value t187988[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t187989[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_84171, undefined, t187989, uint32_t(1)); })}; invoke(t187987, NM(84), SITE(123907), t187988, uint32_t(5)); }); });
(void)({ const Value t187990 = P16_84170; ({ const Value t187991[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t187992[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_84171, undefined, t187992, uint32_t(1)); })}; invoke(t187990, NM(280), SITE(123908), t187991, uint32_t(2)); }); });
return undefined;
}
// function 104420
Value w13966(const Call& c) { (void)c;   const Value k2_84734 = c.fn->held_()[0]; const Value ox2_84732 = c.fn->held_()[1]; const Value m4_84731 = c.fn->held_()[2];  Value X_84743 = c[0]; 
return Value((((num(X_84743) / num(k2_84734)) - num(ox2_84732)) / num(m4_84731)));
}
// endWindow 106207
Value w14092(const Call& c) { Globals& G = *now_; (void)c;     Value l_85359 = c[0]; Value s2_85360 = c[1]; Value o_85361 = c[2]; Value y_85362 = c[3]; Value w_85363 = c[4]; Value h4_85364 = c[5]; Value shut3_85365 = c[6]; 
(void)({ const Value t190058[] = {l_85359, s2_85360, o_85361, y_85362, w_85363, h4_85364, listed({Value(84.0), Value(102.0), Value(110.0)})}; call(G.onEnd_3596, undefined, t190058, uint32_t(7)); });
(void)({ const Value t190059[] = {l_85359, s2_85360, Value((num(add(o_85361, Value((num(w_85363) / 2.0)))) - 0.025)), y_85362, Value(0.05), h4_85364, listed({Value(226.0), Value(220.0), Value(206.0)}), Value(0.07)}; call(G.onEnd_3596, undefined, t190059, uint32_t(8)); });
for (Walk t190060(listed({Value((-0.46)), w_85363})); t190060.next();) { Value u_85366 = t190060.now();
(void)({ const Value t190061[] = {l_85359, s2_85360, add(o_85361, u_85366), y_85362, Value(0.46), h4_85364, shut3_85365}; call(G.onEnd_3596, undefined, t190061, uint32_t(7)); });
}
return undefined;
}
// pole 107902
Value w14194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85903 = c[0]; Value d_85904 = c[1]; Value y02_85905 = c[2]; Value y12_85906 = c[3]; Value w_85907 = c[4]; Value c2_85908 = c[5]; 
(void)({ const Value t190737 = self; ({ const Value t190738[] = {Value((num(X_85903) - (num(w_85907) / 2.0))), add(X_85903, Value((num(w_85907) / 2.0))), y02_85905, y12_85906, d_85904, c2_85908}; invoke(t190737, NM(372), SITE(125623), t190738, uint32_t(6)); }); });
(void)({ const Value t190739 = self; ({ const Value t190740[] = {X_85903, Value((num(d_85904) - (num(w_85907) / 2.0))), add(d_85904, Value((num(w_85907) / 2.0))), y02_85905, y12_85906, ({ const Value t190741[] = {c2_85908, Value(0.8)}; call(G.dim8_3688, undefined, t190741, uint32_t(2)); })}; invoke(t190739, NM(123), SITE(125624), t190740, uint32_t(6)); }); });
return undefined;
}
// up 109614
Value w14342(const Call& c) { (void)c;     Value X_86918 = c[0]; 
return (less(X_86918, Value(60.0), 0) ? TX(8954) : TX(2495));
}
// function 111391
Value w14505(const Call& c) { (void)c;     Value p_87665 = c[0]; Value q2_87666 = c[1]; 
return Value((num(p_87665) - num(q2_87666)));
}
// function 111768
Value w14615(const Call& c) { (void)c;   const Value h4_88219 = c.fn->held_()[0];  Value s2_88226 = c[0]; 
return Value((less(s2_88226, add(get(h4_88219, NM(134), SITE(128180)), Value(14.0)), 1) && less(s2_88226, Value((num(get(h4_88219, NM(135), SITE(128181))) - 14.0)), 0)));
}
// bridge 111828
Value w14632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88318 = c[0]; Value h4_88319 = c[1]; Value Q6_88320 = c[2]; Value l_88321 = c[3]; const Value t195468 = c[4]; needObject(t195468); Value z_88322 = get(t195468, NM(146), SITE(128244)); Value a2_88323 = c[5]; Value b_88324 = c[6]; 
const Value t195469 = k_88318; needObject(t195469); Value L3_88325 = get(t195469, NM(198), SITE(128245)); Value F7_88326 = get(t195469, NM(317), SITE(128246)); Value pt_88327 = get(t195469, NM(3217), SITE(128247)); Value band7_88328 = get(t195469, NM(694), SITE(128248)); Value sc_88329 = get(t195469, NM(1186), SITE(128249)); Value fine_88330 = get(t195469, NM(983), SITE(128250)); double H6_88331 = 13.0; double S37_88332 = 150.0; Value o_88333 = Value(function(w14633, "o", 1, {Q6_88320, z_88322, self}, 2)); Value st4_88334 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at15_88335 = Value(function(w14634, "at15", 3, {pt_88327}, 2)); Value m3_88336 = ({ const Value t195470 = l_88321; ({ const Value t195471[] = {Value(function(w14635, "", 1, {h4_88319}, 2))}; invoke(t195470, NM(53), SITE(128251), t195471, uint32_t(1)); }); });
if (less(lengthOf(m3_88336, SITE(128252)), Value(2.0), 0)) {
return undefined;
}
for (Walk t195472(listed({Value((-3.4)), Value(3.4)})); t195472.next();) { Value e_88342 = t195472.now();
(void)({ const Value t195473[] = {m3_88336, Value(function(w14636, "", 1, {o_88333, e_88342}, 2)), Value((H6_88331 - 2.0)), Value(function(w14637, "", 1, {o_88333, e_88342}, 2)), Value(H6_88331), st4_88334, get(self, NM(3223), SITE(128253))}; call(band7_88328, undefined, t195473, uint32_t(7)); });
}
(void)({ const Value t195474[] = {m3_88336, Value(function(w14638, "", 1, {o_88333}, 2)), Value((H6_88331 - 2.0)), Value(function(w14639, "", 1, {o_88333}, 2)), Value((H6_88331 - 2.0)), ({ const Value t195475[] = {st4_88334, Value(0.5)}; call(G.dim10_3786, undefined, t195475, uint32_t(2)); }), get(self, NM(3223), SITE(128254))}; call(band7_88328, undefined, t195474, uint32_t(7)); });
{ double s2_88347 = (std::ceil((num(a2_88323) / S37_88332)) * S37_88332);
for (; less(Value(s2_88347), b_88324, 0); (void)(s2_88347 = (s2_88347 + S37_88332))) {
if ((({ double t195477 = s2_88347; less(Value(t195477), add(get(h4_88319, NM(134), SITE(128255)), Value(20.0)), 1); }) && ({ double t195478 = s2_88347; (t195478 < (num(get(h4_88319, NM(135), SITE(128256))) - 20.0)); }))) {
{
Value p_88348 = ({ const Value t195479[] = {Value(s2_88347)}; call(F7_88326, undefined, t195479, uint32_t(1)); });
for (Walk t195480(listed({Value((-3.8)), Value(3.8)})); t195480.next();) { Value e_88349 = t195480.now();
(void)({ const Value t195481 = sc_88329; ({ const Value t195482[] = {L3_88325, p_88348, at15_88335, add(({ const Value t195483[] = {p_88348}; call(o_88333, undefined, t195483, uint32_t(1)); }), e_88349), Value(1.3), Value(48.6), Value(2.0), st4_88334, Value((-2.6)), get(self, NM(3223), SITE(128257))}; invoke(t195481, NM(1034), SITE(128258), t195482, uint32_t(10)); }); });
}
(void)({ const Value t195484 = sc_88329; ({ const Value t195485[] = {L3_88325, p_88348, at15_88335, ({ const Value t195486[] = {p_88348}; call(o_88333, undefined, t195486, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st4_88334, Value(38.0), get(self, NM(3223), SITE(128259))}; invoke(t195484, NM(1034), SITE(128260), t195485, uint32_t(10)); }); });
{ double e_88350 = 1.0;
for (; (e_88350 < 8.0); (e_88350 = (e_88350 + 1.0))) {
for (Walk t195488(listed({Value((-1.0)), Value(1.0)})); t195488.next();) { Value d_88351 = t195488.now();
for (Walk t195489(listed({Value((-3.6)), Value(3.6)})); t195489.next();) { Value x_88352 = t195489.now();
{
Value s1_88353 = ({ const Value t195490[] = {Value(({ double t195491 = s2_88347; (t195491 + (((num(d_88351) * e_88350) * S37_88332) * 0.062)); })), add(get(h4_88319, NM(134), SITE(128261)), Value(10.0)), Value((num(get(h4_88319, NM(135), SITE(128262))) - 10.0))}; call(G.clamp4_256, undefined, t195490, uint32_t(3)); }); Value g_88354 = ({ const Value t195492[] = {s1_88353}; call(F7_88326, undefined, t195492, uint32_t(1)); }); double q2_88355 = (truthy(fine_88330) ? 0.09 : 0.2);
(void)({ const Value t195493 = L3_88325; ({ const Value t195494[] = {({ const Value t195495[] = {p_88348, add(({ const Value t195496[] = {p_88348}; call(o_88333, undefined, t195496, uint32_t(1)); }), x_88352), Value((45.0 - (e_88350 * 3.0)))}; call(pt_88327, undefined, t195495, uint32_t(3)); }), ({ const Value t195497[] = {g_88354, add(({ const Value t195498[] = {g_88354}; call(o_88333, undefined, t195498, uint32_t(1)); }), x_88352), Value(H6_88331)}; call(pt_88327, undefined, t195497, uint32_t(3)); }), ({ const Value t195499[] = {g_88354, add(({ const Value t195500[] = {g_88354}; call(o_88333, undefined, t195500, uint32_t(1)); }), x_88352), Value((H6_88331 + (q2_88355 * 2.4)))}; call(pt_88327, undefined, t195499, uint32_t(3)); }), ({ const Value t195501[] = {p_88348, add(({ const Value t195502[] = {p_88348}; call(o_88333, undefined, t195502, uint32_t(1)); }), x_88352), Value(((45.0 - (e_88350 * 3.0)) + (q2_88355 * 2.4)))}; call(pt_88327, undefined, t195501, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3223), SITE(128263))}; invoke(t195493, NM(1665), SITE(128264), t195494, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine_88330)) {
{
{ double s2_88356 = (std::ceil((num(a2_88323) / 18.0)) * 18.0);
for (; less(Value(s2_88356), b_88324, 0); (void)(s2_88356 = (s2_88356 + 18.0))) {
if ((({ double t195504 = s2_88356; less(Value(t195504), add(get(h4_88319, NM(134), SITE(128265)), Value(18.0)), 1); }) && ({ double t195505 = s2_88356; (t195505 < (num(get(h4_88319, NM(135), SITE(128266))) - 18.0)); }))) {
{
Value p_88357 = ({ const Value t195506[] = {Value(s2_88356)}; call(F7_88326, undefined, t195506, uint32_t(1)); });
(void)({ const Value t195507 = sc_88329; ({ const Value t195508[] = {L3_88325, p_88357, at15_88335, Value(({ Value t195510 = ({ const Value t195509[] = {p_88357}; call(o_88333, undefined, t195509, uint32_t(1)); }); (num(t195510) - (num(get(Q6_88320, NM(123), SITE(128267))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM20_2981, Value((H6_88331 + 2.6)), Value(2.0)}; invoke(t195507, NM(1034), SITE(128268), t195508, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// function 112098
Value w14668(const Call& c) { (void)c;     Value a2_88500 = c[0]; Value b_88501 = c[1]; 
return Value(({ const double t195819 = ({ Value t195817 = get(b_88501, NM(227), SITE(128606)); (num(t195817) - num(get(a2_88500, NM(227), SITE(128607)))); }); truthy(t195819) ? t195819 : ({ Value t195818 = get(b_88501, NM(927), SITE(128608)); (num(t195818) - num(get(a2_88500, NM(927), SITE(128609)))); }); }));
}
// lean2 112619
Value w14714(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88737 = c[0]; Value y_88738 = c[1]; 
return (equal(get(s2_88737, NM(57), SITE(128894)), TX(974)) ? ({ Value t196122 = get(s2_88737, NM(135), SITE(128876)); add(t196122, Value(({ Value t196121 = ({ const Value t196117[] = {Value(({ double t196118 = (num(y_88738) - num(get(s2_88737, NM(262), SITE(128877)))); (t196118 / num(get(s2_88737, NM(209), SITE(128878)))); }))}; call(G.clamp4_256, undefined, t196117, uint32_t(1)); }); (num(t196121) * num(({ const Value t196119[] = {Value((({ Value t196120 = get(s2_88737, NM(4), SITE(128879)); (num(t196120) - num(get(s2_88737, NM(13), SITE(128880)))); }) / 2.0)), Value(0.0), Value((num(get(s2_88737, NM(1009), SITE(128881))) / 2.0))}; call(G.clamp4_256, undefined, t196119, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t196128 = ({ const Value t196127 = get(s2_88737, NM(284), SITE(128889)); !truthy(t196127) ? t196127 : Value(!equal(get(get(s2_88737, NM(284), SITE(128890)), NM(57), SITE(128891)), TX(1954))); }); !truthy(t196128) ? t196128 : Value(less(y_88738, get(get(s2_88737, NM(284), SITE(128892)), NM(262), SITE(128893)), 1)); })) ? ({ Value t196126 = get(s2_88737, NM(135), SITE(128882)); add(t196126, Value((({ Value t196125 = ({ const Value t196123[] = {Value(({ double t196124 = (num(y_88738) - num(get(get(s2_88737, NM(284), SITE(128883)), NM(262), SITE(128884)))); (t196124 / num(get(get(s2_88737, NM(284), SITE(128885)), NM(209), SITE(128886)))); }))}; call(G.clamp4_256, undefined, t196123, uint32_t(1)); }); (num(t196125) * num(get(s2_88737, NM(1009), SITE(128887)))); }) / 2.0))); }) : get(s2_88737, NM(135), SITE(128888))));
}
// boards 113681
Value w14756(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3934;
}
// outer 115691
Value w14843(const Call& c) { Globals& G = *now_; (void)c;     Value D10_89134 = c[0]; 
return (equal(D10_89134, G.DALED_3986) ? ({ const Value t197023 = D10_89134; ({ const Value t197024[] = {Value(160.0)}; invoke(t197023, NM(388), SITE(129513), t197024, uint32_t(1)); }); }) : ({ const Value t197025 = D10_89134; ({ const Value t197026[] = {Value(95.0)}; invoke(t197025, NM(388), SITE(129514), t197026, uint32_t(1)); }); }));
}
// right 115911
Value w14875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89224 = c[0]; Value z_89225 = c[1]; 
Value h4_89226 = ({ const Value t197345 = self; ({ const Value t197346[] = {X_89224, z_89225}; invoke(t197345, NM(3257), SITE(129785), t197346, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(129787)), NM(131), SITE(129788))) ? ({ const Value t197347 = self; ({ const Value t197348[] = {X_89224, Value((num(z_89225) - 45.0)), h4_89226}; invoke(t197347, NM(3253), SITE(129786), t197348, uint32_t(3)); }); }) : h4_89226);
}
// f0 116069
Value w14895(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_89365 = c.fn->held_()[0]; const Value z_89367 = c.fn->held_()[1];  Value X_89381 = c[0]; 
return (less(side7_89365, Value(0.0), 0) ? ({ const Value t197620 = self; ({ const Value t197621[] = {X_89381, z_89367}; invoke(t197620, NM(12), SITE(129961), t197621, uint32_t(2)); }); }) : ({ const Value t197622 = self; ({ const Value t197623[] = {X_89381, z_89367}; invoke(t197622, NM(332), SITE(129962), t197623, uint32_t(2)); }); }));
}
// frost 116404
Value w14938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_89688 = c[0]; Value t198175 = c[1]; if (t198175.undef()) t198175 = Value(1.0); Value k_89689 = t198175; 
return (less(get(self, NM(363), SITE(130409)), Value(0.01), 1) ? ({ const Value t198176[] = {c2_89688, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(363), SITE(130408))) * 0.88) * num(k_89689)))}; call(G.mixc11_3988, undefined, t198176, uint32_t(3)); }) : c2_89688);
}
// function 117321
Value w15112(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_90620 = c.fn->held_()[0]; const Value W9_90615 = c.fn->held_()[1];  Value e_90621 = c[0]; 
return Value(({ double t200041 = std::fabs((num(get(e_90621, NM(78), SITE(132085))) - num(m3_90620))); less(Value(t200041), ({ Value t200040 = get(G.STOP_832, NM(139), SITE(132086)); add(t200040, Value((num(W9_90615) / 2.0))); }), 0); }));
}
// function 117927
Value w15190(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_91189 = c[0]; 
return ({ const Value t201175 = self; ({ const Value t201176[] = {k_91189, Value(G.DEEP4_3971), Value(40.0), G.WIDED_3985, Value(false)}; invoke(t201175, NM(3305), SITE(133415), t201176, uint32_t(5)); }); });
}
// path3 118406
Value w15226(const Call& c) { Globals& G = *now_; (void)c;     Value d_91383 = c[0]; 
Value p_91384 = ({ const Value t201898 = G.kept10_4019; ({ const Value t201899[] = {d_91383}; invoke(t201898, NM(203), SITE(134220), t201899, uint32_t(1)); }); });
if (!truthy(p_91384)) {
{
if (less(get(G.kept10_4019, NM(204), SITE(134221)), Value(4000.0), 1)) {
(void)({ const Value t201900 = G.kept10_4019; invoke(t201900, NM(205), SITE(134222), nullptr, uint32_t(0)); });
}
Value a2_91385 = ({ const Value t201901[] = {d_91383}; construct(global(NM(402), SITE(134223)), t201901, uint32_t(1)); }); Value b_91386 = construct(global(NM(402), SITE(134224)), nullptr, uint32_t(0));
(void)({ const Value t201902 = b_91386; ({ const Value t201903[] = {a2_91385, G.M6_4018}; invoke(t201902, NM(2749), SITE(134225), t201903, uint32_t(2)); }); });
Value both_91387 = ({ const Value t201904[] = {a2_91385}; construct(global(NM(402), SITE(134226)), t201904, uint32_t(1)); });
(void)({ const Value t201905 = both_91387; ({ const Value t201906[] = {b_91386}; invoke(t201905, NM(2749), SITE(134227), t201906, uint32_t(1)); }); });
(void)({ const Value t201907 = G.kept10_4019; ({ const Value t201908[] = {d_91383, (p_91384 = listed({a2_91385, both_91387, b_91386}))}; invoke(t201907, NM(206), SITE(134228), t201908, uint32_t(2)); }); });
}
}
return p_91384;
}
// lb 118476
Value w15240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91428 = c[0]; Value t201997 = c[1]; if (t201997.undef()) t201997 = Value(0.5); Value w_91429 = t201997; Value t201998 = c[2]; if (t201998.undef()) t201998 = TX(2593); Value col_91430 = t201998; Value t201999 = c[3]; if (t201999.undef()) t201999 = Value(0.8); Value a2_91431 = t201999; 
(void)({ const Value t202000 = self; ({ const Value t202001[] = {element(({ const Value t202002[] = {d_91428}; call(G.path3_4022, undefined, t202002, uint32_t(1)); }), 1.0), w_91429, col_91430, a2_91431}; invoke(t202000, NM(49), SITE(134289), t202001, uint32_t(4)); }); });
return undefined;
}
// e 118568
Value f15260(Value a2_91517, Value q2_91518, Value x_91510, Value y_91511) { 
return glue({TX(278), Value((num(x_91510) - num(a2_91517))), TX(1), y_91511, TX(9028), a2_91517, TX(1), q2_91518, TX(2682), Value((2.0 * num(a2_91517))), TX(9029), a2_91517, TX(1), q2_91518, TX(2682), Value(((-2.0) * num(a2_91517))), TX(6790)});
}
// back 121141
Value w15385(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91885 = c[0]; 
Value g_91886 = ({ const Value t203598[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_4046, undefined, t203598, uint32_t(7)); });
(void)({ const Value t203599[] = {P16_91885, g_91886, Value(224.0), Value(326.0), Value(3.0)}; call(G.one6_4087, undefined, t203599, uint32_t(5)); });
(void)({ const Value t203600 = P16_91885; ({ const Value t203601[] = {({ const Value t203602[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan2_4046, undefined, t203602, uint32_t(5)); }), Value(0.8), TX(2593), Value(0.7)}; invoke(t203600, NM(210), SITE(134826), t203601, uint32_t(4)); }); });
(void)({ const Value t203603[] = {P16_91885, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents2_4107, undefined, t203603, uint32_t(6)); });
(void)({ const Value t203604[] = {P16_91885, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents2_4107, undefined, t203604, uint32_t(6)); });
(void)({ const Value t203605 = P16_91885; ({ const Value t203606[] = {TX(9123), Value(0.5), TX(2593), Value(0.4)}; invoke(t203605, NM(210), SITE(134827), t203606, uint32_t(4)); }); });
(void)({ const Value t203607 = P16_91885; ({ const Value t203608[] = {({ const Value t203609[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan2_4046, undefined, t203609, uint32_t(5)); }), TX(373), Value(0.7)}; invoke(t203607, NM(208), SITE(134828), t203608, uint32_t(3)); }); });
(void)({ const Value t203610[] = {P16_91885, Value(143.0), TX(2614)}; call(G.plate5_7279, undefined, t203610, uint32_t(3)); });
(void)({ const Value t203611[] = {P16_91885, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(9124), Value(true), Value(4.0), TX(2598)}; call(G.lam_7275, undefined, t203611, uint32_t(6)); });
(void)({ const Value t203612[] = {P16_91885, Value(44.0), Value(72.0), TX(404), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_7278, undefined, t203612, uint32_t(7)); });
(void)({ const Value t203613 = P16_91885; ({ const Value t203614[] = {({ const Value t203615[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx2_4044, undefined, t203615, uint32_t(5)); }), TX(9022)}; invoke(t203613, NM(135), SITE(134829), t203614, uint32_t(2)); }); });
(void)({ const Value t203616 = P16_91885; ({ const Value t203617[] = {TX(379), ({ const Value t203618[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx2_4044, undefined, t203618, uint32_t(5)); })}; invoke(t203616, NM(292), SITE(134830), t203617, uint32_t(2)); }); });
(void)({ const Value t203619 = P16_91885; ({ const Value t203620[] = {({ const Value t203621[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx2_4044, undefined, t203621, uint32_t(5)); }), TX(46)}; invoke(t203619, NM(135), SITE(134831), t203620, uint32_t(2)); }); });
(void)({ const Value t203622[] = {P16_91885, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_4059, undefined, t203622, uint32_t(4)); });
(void)({ const Value t203623 = P16_91885; ({ const Value t203624[] = {({ const Value t203625[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov2_4045, undefined, t203625, uint32_t(3)); }), TX(260), Value(0.6)}; invoke(t203623, NM(135), SITE(134832), t203624, uint32_t(3)); }); });
return undefined;
}
// lid 121285
Value w15395(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91899 = c[0]; 
(void)({ const Value t203720 = P16_91899; ({ const Value t203721[] = {({ const Value t203722[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx2_4044, undefined, t203722, uint32_t(4)); }), TX(2649)}; invoke(t203720, NM(208), SITE(134856), t203721, uint32_t(2)); }); });
(void)({ const Value t203723 = P16_91899; ({ const Value t203724[] = {({ const Value t203725[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx2_4044, undefined, t203725, uint32_t(4)); }), TX(2649), Value(0.8)}; invoke(t203723, NM(208), SITE(134857), t203724, uint32_t(3)); }); });
return undefined;
}
// trailer 121975
Value w15449(const Call& c) { Globals& G = *now_; (void)c;     Value q2_92016 = c[0]; 
return f4925(({ Obj* t204502 = object(8); t204502->put(NM(87), Value(0.2)); t204502->put(NM(479), G.BOX5_4066); t204502->put(NM(160), G.ART2_4124); t204502->put(NM(815), Value(260.0)); t204502->put(NM(455), Value(80.0)); t204502->put(NM(1022), Value(26.0)); t204502->put(NM(720), Value(function(w15450, "nose", 1, {q2_92016}, 0))); copyInto(t204502, q2_92016); Value{t204502}; }));
}
// first 122411
Value w15480(const Call& c) { (void)c;     Value P16_92081 = c[0]; Value back5_92082 = c[1]; 
Value d_92083 = TX(9190);
if (truthy(back5_92082)) {
{
(void)({ const Value t204827 = P16_92081; ({ const Value t204828[] = {d_92083, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t204827, NM(208), SITE(135172), t204828, uint32_t(2)); }); });
(void)({ const Value t204829 = P16_92081; ({ const Value t204830[] = {d_92083, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t204829, NM(271), SITE(135173), t204830, uint32_t(4)); }); });
}
}
return undefined;
}
// function 122681
Value w15500(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_92138 = c.fn->held_()[0];   
(void)({ const Value t205155 = P16_92138; ({ const Value t205156[] = {({ const Value t205157[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx2_4044, undefined, t205157, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t205155, NM(271), SITE(135282), t205156, uint32_t(4)); }); });
(void)({ const Value t205158 = P16_92138; ({ const Value t205159[] = {({ const Value t205160[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov2_4045, undefined, t205160, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t205158, NM(208), SITE(135283), t205159, uint32_t(2)); }); });
(void)({ const Value t205161 = P16_92138; ({ const Value t205162[] = {TX(9215), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t205161, NM(208), SITE(135284), t205162, uint32_t(2)); }); });
(void)({ const Value t205163 = P16_92138; ({ const Value t205164[] = {TX(9216), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t205163, NM(208), SITE(135285), t205164, uint32_t(2)); }); });
for (Walk t205165(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t205165.next();) { const Value t205166 = listOf(t205165.now()); Value y_92141 = element(t205166, 0.0); Value o_92142 = element(t205166, 1.0); Value c2_92143 = element(t205166, 2.0);
{ double i_92144 = (-4.0);
for (; (i_92144 < 5.0); (i_92144 = (i_92144 + 1.0))) {
{
Value x_92145 = add(Value((i_92144 * 34.0)), o_92142);
(void)({ const Value t205168 = P16_92138; ({ const Value t205169[] = {glue({TX(278), Value((num(x_92145) - 24.0)), TX(1), Value((num(y_92141) - 22.0)), TX(2616), Value((num(x_92145) - 22.0)), TX(1), add(y_92141, Value(10.0)), TX(249), add(x_92145, Value(4.0)), TX(1), add(y_92141, Value(20.0)), TX(249), add(x_92145, Value(14.0)), TX(1), add(y_92141, Value(4.0)), TX(2616), add(x_92145, Value(6.0)), TX(1), add(y_92141, Value(8.0)), TX(249), add(x_92145, Value(2.0)), TX(1), Value((num(y_92141) - 2.0)), TX(249), add(x_92145, Value(22.0)), TX(1), Value((num(y_92141) - 22.0)), TX(280)}), c2_92143}; invoke(t205168, NM(208), SITE(135286), t205169, uint32_t(2)); }); });
(void)({ const Value t205170 = P16_92138; ({ const Value t205171[] = {glue({TX(278), Value((num(x_92145) - 23.0)), TX(1), Value((num(y_92141) - 8.0)), TX(2616), Value((num(x_92145) - 18.0)), TX(1), add(y_92141, Value(12.0)), TX(249), add(x_92145, Value(4.0)), TX(1), add(y_92141, Value(18.0)), TX(249), add(x_92145, Value(13.0)), TX(1), add(y_92141, Value(4.0))}), Value(1.8), TX(281), Value(0.85)}; invoke(t205170, NM(210), SITE(135287), t205171, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// nose 122866
Value w15511(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92180 = c[0]; 
(void)({ const Value t205286 = P16_92180; ({ const Value t205287[] = {({ const Value t205288[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_4046, undefined, t205288, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.3), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.22)})})}; invoke(t205286, NM(271), SITE(135324), t205287, uint32_t(4)); }); });
(void)({ const Value t205289 = P16_92180; ({ const Value t205290[] = {({ const Value t205291[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_4046, undefined, t205291, uint32_t(7)); }), Value(0.6), TX(2593), Value(0.5)}; invoke(t205289, NM(210), SITE(135325), t205290, uint32_t(4)); }); });
for (Walk t205292(listed({Value(36.0)})); t205292.next();) { Value x_92181 = t205292.now();
(void)({ const Value t205293[] = {P16_92180, ({ const Value t205294[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx2_4044, undefined, t205294, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one6_4087, undefined, t205293, uint32_t(5)); });
}
(void)f4951(P16_92180, TX(404), undefined);
return undefined;
}
// back 124055
Value w15593(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92425 = c[0]; 
(void)({ const Value t206859 = P16_92425; ({ const Value t206860[] = {({ const Value t206861[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx2_4044, undefined, t206861, uint32_t(5)); }), TX(2649), Value(0.8)}; invoke(t206859, NM(208), SITE(135903), t206860, uint32_t(3)); }); });
(void)f4912(P16_92425, TX(47), Value(56.0), 76.0, 10.0, TX(2636), undefined);
(void)f4912(P16_92425, TX(1954), Value(56.0), 56.0, 4.6, TX(2598), undefined);
(void)({ const Value t206862 = P16_92425; ({ const Value t206863[] = {({ const Value t206864[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan2_4046, undefined, t206864, uint32_t(5)); }), Value(0.7), TX(2593), Value(0.7)}; invoke(t206862, NM(210), SITE(135904), t206863, uint32_t(4)); }); });
(void)({ const Value t206865[] = {P16_92425, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents2_4107, undefined, t206865, uint32_t(6)); });
(void)({ const Value t206866[] = {P16_92425, Value(29.0), Value(42.0), TX(2620), Value(73.0), Value(66.0)}; call(G.bump2_7278, undefined, t206866, uint32_t(6)); });
(void)({ const Value t206867 = P16_92425; ({ const Value t206868[] = {TX(379), ({ const Value t206869[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx2_4044, undefined, t206869, uint32_t(5)); })}; invoke(t206867, NM(292), SITE(135905), t206868, uint32_t(2)); }); });
return undefined;
}
// back 124161
Value w15605(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92440 = c[0]; 
(void)({ const Value t206956[] = {P16_92440, ({ const Value t206957[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_4046, undefined, t206957, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one6_4087, undefined, t206956, uint32_t(5)); });
(void)({ const Value t206958 = P16_92440; ({ const Value t206959[] = {({ const Value t206960[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan2_4046, undefined, t206960, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t206958, NM(208), SITE(135930), t206959, uint32_t(2)); }); });
for (Walk t206961(listed({Value(26.0)})); t206961.next();) { Value x_92441 = t206961.now();
{
(void)({ const Value t206962 = P16_92440; ({ const Value t206963[] = {({ const Value t206964[] = {x_92441, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov2_4045, undefined, t206964, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t206962, NM(135), SITE(135931), t206963, uint32_t(2)); }); });
(void)({ const Value t206965 = P16_92440; ({ const Value t206966[] = {({ const Value t206967[] = {x_92441, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov2_4045, undefined, t206967, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t206965, NM(135), SITE(135932), t206966, uint32_t(3)); }); });
}
}
(void)({ const Value t206968[] = {P16_92440, TX(47), ({ const Value t206969[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx2_4044, undefined, t206969, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206968, uint32_t(3)); });
(void)({ const Value t206970[] = {P16_92440, TX(1954), ({ const Value t206971[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx2_4044, undefined, t206971, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206970, uint32_t(3)); });
(void)({ const Value t206972 = P16_92440; ({ const Value t206973[] = {TX(379), ({ const Value t206974[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx2_4044, undefined, t206974, uint32_t(5)); })}; invoke(t206972, NM(292), SITE(135933), t206973, uint32_t(2)); }); });
return undefined;
}
// hull4 124788
Value w15669(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_92571 = c[0]; Value low9_92572 = c[1]; 
return ({ const Value t207583[] = {({ Value t207588 = add(low9_92572, TX(249)); add(t207588, ({ const Value t207586 = ({ const Value t207584 = sec7_92571; ({ const Value t207585[] = {Value(function(w15670, "", 1, {}, 2))}; invoke(t207584, NM(16), SITE(136114), t207585, uint32_t(1)); }); }); ({ const Value t207587[] = {TX(249)}; invoke(t207586, NM(17), SITE(136115), t207587, uint32_t(1)); }); })); })}; call(G.m_4176, undefined, t207583, uint32_t(1)); });
}
// dash 127695
Value w15792(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93408 = c[0]; 
Value d_93409 = ({ const Value t213546[] = {TX(10513)}; call(G.shut_4202, undefined, t213546, uint32_t(1)); });
(void)({ const Value t213547 = P16_93408; ({ const Value t213548[] = {d_93409, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t213547, NM(208), SITE(138163), t213548, uint32_t(2)); }); });
(void)({ const Value t213549 = P16_93408; ({ const Value t213550[] = {d_93409, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t213549, NM(271), SITE(138164), t213550, uint32_t(4)); }); });
(void)({ const Value t213551 = P16_93408; ({ const Value t213552[] = {({ const Value t213553[] = {TX(10514)}; call(G.run4_4203, undefined, t213553, uint32_t(1)); }), Value(0.5), TX(260), Value(0.8)}; invoke(t213551, NM(210), SITE(138165), t213552, uint32_t(4)); }); });
(void)({ const Value t213554 = P16_93408; ({ const Value t213555[] = {({ const Value t213556[] = {TX(10515)}; call(G.shut_4202, undefined, t213556, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t213554, NM(271), SITE(138166), t213555, uint32_t(4)); }); });
(void)({ const Value t213557 = P16_93408; ({ const Value t213558[] = {({ const Value t213559[] = {TX(10516)}; call(G.shut_4202, undefined, t213559, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t213557, NM(208), SITE(138167), t213558, uint32_t(2)); }); });
(void)({ const Value t213560 = P16_93408; ({ const Value t213561[] = {({ const Value t213562[] = {TX(10517)}; call(G.run4_4203, undefined, t213562, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t213560, NM(210), SITE(138168), t213561, uint32_t(4)); }); });
(void)({ const Value t213563 = P16_93408; ({ const Value t213564[] = {({ const Value t213565[] = {TX(10518)}; call(G.shut_4202, undefined, t213565, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t213563, NM(271), SITE(138169), t213564, uint32_t(4)); }); });
(void)({ const Value t213566 = P16_93408; ({ const Value t213567[] = {({ const Value t213568[] = {TX(10519)}; call(G.run4_4203, undefined, t213568, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t213566, NM(210), SITE(138170), t213567, uint32_t(4)); }); });
for (Walk t213569(listed({Value((-45.6)), Value((-32.6))})); t213569.next();) { Value x_93410 = t213569.now();
{
(void)({ const Value t213570 = P16_93408; ({ const Value t213571[] = {({ const Value t213572[] = {x_93410, Value((-29.4)), Value(5.2)}; call(G.ov3_4204, undefined, t213572, uint32_t(3)); }), TX(260)}; invoke(t213570, NM(208), SITE(138171), t213571, uint32_t(2)); }); });
(void)({ const Value t213573 = P16_93408; ({ const Value t213574[] = {({ const Value t213575[] = {x_93410, Value((-29.4)), Value(5.2)}; call(G.ov3_4204, undefined, t213575, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t213573, NM(210), SITE(138172), t213574, uint32_t(4)); }); });
for (Walk t213576(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t213576.next();) { Value y_93411 = t213576.now();
(void)({ const Value t213577 = P16_93408; ({ const Value t213578[] = {glue({TX(278), Value((num(x_93410) - 4.0)), TX(1), y_93411, TX(10520)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t213577, NM(210), SITE(138173), t213578, uint32_t(4)); }); });
}
(void)({ const Value t213579 = P16_93408; ({ const Value t213580[] = {glue({TX(278), x_93410, TX(10521)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t213579, NM(210), SITE(138174), t213580, uint32_t(4)); }); });
}
}
(void)({ const Value t213581 = P16_93408; ({ const Value t213582[] = {({ const Value t213583[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov3_4204, undefined, t213583, uint32_t(3)); }), TX(46)}; invoke(t213581, NM(208), SITE(138175), t213582, uint32_t(2)); }); });
(void)({ const Value t213584 = P16_93408; ({ const Value t213585[] = {({ const Value t213586[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box6_4205, undefined, t213586, uint32_t(5)); }), TX(260)}; invoke(t213584, NM(208), SITE(138176), t213585, uint32_t(2)); }); });
for (Walk t213587(listed({Value((-38.4)), Value((-41.0))})); t213587.next();) { Value y_93412 = t213587.now();
(void)({ const Value t213588 = P16_93408; ({ const Value t213589[] = {glue({TX(10522), y_93412, TX(10523)}), Value(0.4), TX(2620), Value(0.8)}; invoke(t213588, NM(210), SITE(138177), t213589, uint32_t(4)); }); });
}
(void)({ const Value t213590 = P16_93408; ({ const Value t213591[] = {({ const Value t213592[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov3_4204, undefined, t213592, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t213590, NM(208), SITE(138178), t213591, uint32_t(2)); }); });
(void)({ const Value t213593 = P16_93408; ({ const Value t213594[] = {({ const Value t213595[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box6_4205, undefined, t213595, uint32_t(4)); }), TX(2636), Value(0.8)}; invoke(t213593, NM(208), SITE(138179), t213594, uint32_t(3)); }); });
(void)({ const Value t213596 = P16_93408; ({ const Value t213597[] = {({ const Value t213598[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box6_4205, undefined, t213598, uint32_t(4)); }), TX(2636), Value(0.8)}; invoke(t213596, NM(208), SITE(138180), t213597, uint32_t(3)); }); });
(void)({ const Value t213599 = P16_93408; ({ const Value t213600[] = {({ const Value t213601[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box6_4205, undefined, t213601, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t213599, NM(208), SITE(138181), t213600, uint32_t(2)); }); });
(void)({ const Value t213602 = P16_93408; ({ const Value t213603[] = {({ const Value t213604[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box6_4205, undefined, t213604, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t213602, NM(208), SITE(138182), t213603, uint32_t(3)); }); });
(void)({ const Value t213605 = P16_93408; ({ const Value t213606[] = {({ const Value t213607[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov3_4204, undefined, t213607, uint32_t(3)); }), TX(2620), Value(0.7)}; invoke(t213605, NM(208), SITE(138183), t213606, uint32_t(3)); }); });
(void)({ const Value t213608 = P16_93408; ({ const Value t213609[] = {({ const Value t213610[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov3_4204, undefined, t213610, uint32_t(3)); }), TX(2620), Value(0.7)}; invoke(t213608, NM(208), SITE(138184), t213609, uint32_t(3)); }); });
(void)({ const Value t213611 = P16_93408; ({ const Value t213612[] = {({ const Value t213613[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov3_4204, undefined, t213613, uint32_t(3)); }), TX(260)}; invoke(t213611, NM(208), SITE(138185), t213612, uint32_t(2)); }); });
(void)({ const Value t213614 = P16_93408; ({ const Value t213615[] = {({ const Value t213616[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov3_4204, undefined, t213616, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t213614, NM(210), SITE(138186), t213615, uint32_t(4)); }); });
for (Walk t213617(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t213617.next();) { Value y_93413 = t213617.now();
(void)({ const Value t213618 = P16_93408; ({ const Value t213619[] = {glue({TX(10524), y_93413, TX(10525)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t213618, NM(210), SITE(138187), t213619, uint32_t(4)); }); });
}
(void)({ const Value t213620 = P16_93408; ({ const Value t213621[] = {({ const Value t213622[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov3_4204, undefined, t213622, uint32_t(3)); }), TX(260)}; invoke(t213620, NM(208), SITE(138188), t213621, uint32_t(2)); }); });
(void)({ const Value t213623 = P16_93408; ({ const Value t213624[] = {({ const Value t213625[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov3_4204, undefined, t213625, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t213623, NM(210), SITE(138189), t213624, uint32_t(4)); }); });
for (Walk t213626(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t213626.next();) { Value y_93414 = t213626.now();
(void)({ const Value t213627 = P16_93408; ({ const Value t213628[] = {glue({TX(10526), y_93414, TX(10520)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t213627, NM(210), SITE(138190), t213628, uint32_t(4)); }); });
}
return undefined;
}
// draw 128826
Value w15834(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93588 = c[0]; 
(void)({ const Value t215909 = P16_93588; ({ const Value t215910[] = {TX(10962), Value(1.0), TX(380), Value(1.0)}; invoke(t215909, NM(574), SITE(138938), t215910, uint32_t(4)); }); });
(void)({ const Value t215911 = P16_93588; ({ const Value t215912[] = {({ const Value t215913[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov3_4204, undefined, t215913, uint32_t(4)); }), TX(380)}; invoke(t215911, NM(135), SITE(138939), t215912, uint32_t(2)); }); });
(void)({ const Value t215914 = P16_93588; ({ const Value t215915[] = {({ const Value t215916[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov3_4204, undefined, t215916, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t215914, NM(731), SITE(138940), t215915, uint32_t(4)); }); });
(void)({ const Value t215917 = P16_93588; ({ const Value t215918[] = {({ const Value t215919[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov3_4204, undefined, t215919, uint32_t(4)); }), Value(0.4), TX(260), Value(0.6)}; invoke(t215917, NM(574), SITE(138941), t215918, uint32_t(4)); }); });
(void)({ const Value t215920[] = {P16_93588, ({ const Value t215921[] = {TX(10963)}; call(G.run4_4203, undefined, t215921, uint32_t(1)); }), Value(2.8), TX(380), Value(0.7)}; call(G.tube6_4226, undefined, t215920, uint32_t(5)); });
(void)({ const Value t215922[] = {P16_93588, ({ const Value t215923[] = {TX(10964)}; call(G.run4_4203, undefined, t215923, uint32_t(1)); }), Value(1.1), TX(380), Value(0.5)}; call(G.tube6_4226, undefined, t215922, uint32_t(5)); });
(void)({ const Value t215924 = P16_93588; ({ const Value t215925[] = {({ const Value t215926[] = {TX(10965)}; call(G.shut_4202, undefined, t215926, uint32_t(1)); }), TX(380)}; invoke(t215924, NM(135), SITE(138942), t215925, uint32_t(2)); }); });
(void)({ const Value t215927 = P16_93588; ({ const Value t215928[] = {({ const Value t215929[] = {TX(10965)}; call(G.shut_4202, undefined, t215929, uint32_t(1)); }), Value(0.35), TX(260), Value(0.6)}; invoke(t215927, NM(574), SITE(138943), t215928, uint32_t(4)); }); });
(void)({ const Value t215930[] = {P16_93588, TX(10966), Value(5.4), TX(260), Value(0.1)}; call(G.tube6_4226, undefined, t215930, uint32_t(5)); });
(void)({ const Value t215931[] = {P16_93588, TX(10967), Value(5.6), TX(380), Value(0.5)}; call(G.tube6_4226, undefined, t215931, uint32_t(5)); });
return undefined;
}
// bonnet 132391
Value w15991(const Call& c) { (void)c;     Value P16_94469 = c[0]; 
(void)({ const Value t222016 = P16_94469; ({ const Value t222017[] = {TX(12204), TX(260)}; invoke(t222016, NM(208), SITE(141296), t222017, uint32_t(2)); }); });
Value d_94470 = TX(12205);
(void)({ const Value t222018 = P16_94469; ({ const Value t222019[] = {d_94470, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.5), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t222018, NM(271), SITE(141297), t222019, uint32_t(4)); }); });
(void)({ const Value t222020 = P16_94469; ({ const Value t222021[] = {d_94470, Value(0.35), TX(2593), Value(0.5)}; invoke(t222020, NM(210), SITE(141298), t222021, uint32_t(4)); }); });
(void)({ const Value t222022 = P16_94469; ({ const Value t222023[] = {TX(12206), TX(260)}; invoke(t222022, NM(208), SITE(141299), t222023, uint32_t(2)); }); });
(void)({ const Value t222024 = P16_94469; ({ const Value t222025[] = {TX(12207), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t222024, NM(210), SITE(141300), t222025, uint32_t(4)); }); });
return undefined;
}
// g 132805
Value f16017(double d_94612) { Globals& G = *now_; 
return ({ const Value t222704[] = {glue({TX(2615), Value((61.0 - d_94612)), TX(12309), Value((61.4 - d_94612)), TX(2616), Value((88.0 + d_94612)), TX(1), Value((61.5 - d_94612)), TX(249), Value((90.0 + d_94612)), TX(1), Value((62.6 - d_94612)), TX(249), Value((90.6 + d_94612)), TX(12341), Value((90.4 + d_94612)), TX(12342), Value((90.0 + d_94612)), TX(1), Value((78.6 + d_94612)), TX(249), Value((88.0 + d_94612)), TX(1), Value((79.6 + d_94612)), TX(12312), Value((79.8 + d_94612)), TX(12343), Value((80.6 + d_94612)), TX(9208), Value((80.8 + d_94612)), TX(2644), Value((80.8 + d_94612))})}; call(G.sym_4251, undefined, t222704, uint32_t(1)); });
}
// box 136858
Value w16241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_95967 = c[0]; Value x12_95968 = c[1]; Value y02_95969 = c[2]; Value y12_95970 = c[3]; Value z0_95971 = c[4]; Value z1_95972 = c[5]; Value col_95973 = c[6]; 

(void)({ const Value t229960 = self; ({ const Value t229961[] = {listed({f16242(z0_95971, x02_95967, y02_95969, x12_95968, y12_95970), f16242(z1_95972, x02_95967, y02_95969, x12_95968, y12_95970)}), col_95973}; invoke(t229960, NM(3347), SITE(144071), t229961, uint32_t(2)); }); });
return undefined;
}
// tex 137085
Value w16283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_96142 = c[0]; Value h4_96143 = c[1]; Value t230208 = c[2]; if (t230208.undef()) t230208 = Value(true); Value mips_96144 = t230208; 
Value t_96145 = made(SHAPE(2184), {(G.ids_4409 = Value((num(G.ids_4409) + 1.0))), w_96142, h4_96143, mips_96144});
(void)({ const Value t230209 = self; ({ const Value t230210[] = {TX(13530), get(t_96145, NM(50), SITE(144214)), w_96142, h4_96143, mips_96144}; invoke(t230209, NM(1111), SITE(144215), t230210, uint32_t(5)); }); });
return t_96145;
}
// gone 137115
Value w16287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96164 = c[0]; 
if (truthy(t_96164)) {
(void)({ const Value t230239 = get(self, NM(3349), SITE(144236)); ({ const Value t230240[] = {listed({TX(3901), get(t_96164, NM(50), SITE(144237))})}; invoke(t230239, NM(2), SITE(144238), t230240, uint32_t(1)); }); });
}
return undefined;
}
// levelName 137635
Value w16335(const Call& c) { Globals& G = *now_; (void)c;     Value level2_96304 = c[0]; Value r_96305 = c[1]; 
return ({ Value t230829 = get(element(G.LEVELS3_4430, level2_96304), NM(65), SITE(144892)); add(t230829, (truthy(lengthOf(({ const Value t230828[] = {level2_96304, r_96305}; call(G.changed_4431, undefined, t230828, uint32_t(2)); }), SITE(144893))) ? TX(13546) : TX(2))); });
}
// function 137724
Value w16356(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_96334 = c.fn->held_()[0]; const Value m3_96370 = c.fn->held_()[1]; const Value id_96371 = c.fn->held_()[2];   
return ({ const Value t231007 = K_96334; ({ const Value t231008[] = {get(m3_96370, NM(122), SITE(145053)), get(m3_96370, NM(146), SITE(145054)), ({ Obj* t231009 = object(2); copyInto(t231009, ({ const Value t231010[] = {m3_96370, K_96334}; call(G.herdsman_1608, undefined, t231010, uint32_t(2)); })); t231009->put(NM(152), ({ const Value t231016 = ({ Value t231012; t231012 = ({ const Value t231015 = ({ const Value t231013 = get(self, NM(730), SITE(145055)); ({ const Value t231014[] = {id_96371}; invoke(t231013, NM(203), SITE(145056), t231014, uint32_t(1)); }); }); if (t231015.none()) goto L231011; get(t231015, NM(80), SITE(145057)); }); L231011: t231012; }); truthy(t231016) ? t231016 : Value(1.0); })); Value{t231009}; })}; invoke(t231007, NM(164), SITE(145058), t231008, uint32_t(3)); }); });
}
// function 137874
Value w16377(const Call& c) { (void)c;   const Value f3_96494 = c.fn->held_()[0]; const Value r_96495 = c.fn->held_()[1];  Value i_96524 = c[0]; 
return Value((num(({ Value t231251 = element(f3_96494, i_96524); add(t231251, element(r_96495, i_96524)); })) / 2.0));
}
// sure 139340
Value w16463(const Call& c) { Globals& G = *now_; (void)c;     Value o_97113 = c[0]; Value f3_97114 = c[1]; 
{ try {
return call(f3_97114, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t232722) { (void)t232722; Value e_97115 = t232722.v;
Value k_97116 = glue({get(o_97113, NM(87), SITE(146437))});
if (!truthy(({ const Value t232723 = G.told_4529; ({ const Value t232724[] = {k_97116}; invoke(t232723, NM(58), SITE(146438), t232724, uint32_t(1)); }); }))) {
{
(void)({ const Value t232725 = G.told_4529; ({ const Value t232726[] = {k_97116}; invoke(t232725, NM(246), SITE(146439), t232726, uint32_t(1)); }); });
(void)({ const Value t232727 = global(NM(2354), SITE(146440)); ({ const Value t232728[] = {TX(13573), k_97116, get(e_97115, NM(2669), SITE(146441))}; invoke(t232727, NM(32), SITE(146442), t232728, uint32_t(3)); }); });
}
}
return null;
} }
}
// function 141302
Value w16657(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_98285 = c.fn->held_()[0];  const Value t235937 = listOf(c[0]); Value b_98286 = element(t235937, 0.0); Value h4_98287 = element(t235937, 1.0); Value c2_98288 = element(t235937, 2.0); 
return ({ Arr* t235938 = array(2); spread(t235938, ({ const Value t235939 = self; ({ const Value t235940[] = {b_98286, h4_98287, o_98285}; invoke(t235939, NM(54), SITE(149245), t235940, uint32_t(3)); }); })); t235938->push(c2_98288); Value{t235938}; });
}
// function 143475
Value w16842(const Call& c) { (void)c;   const Value lamp8_99051 = c.fn->held_()[0]; const Value q2_99044 = c.fn->held_()[1];  Value v_99055 = c[0]; Value i_99056 = c[1]; 
return Value(Jmax(num(v_99055), ({ double t238943 = ({ Value t238942 = element(lamp8_99051, i_99056); (num(t238942) * num(({ const Value t238941 = get(q2_99044, NM(230), SITE(151115)); truthy(t238941) ? t238941 : Value(0.0); }))); }); (t238943 + (num(v_99055) * 0.4)); })));
}
// function 143974
Value w16879(const Call& c) { (void)c;     Value a2_99225 = c[0]; Value p_99226 = c[1]; 
return add(a2_99225, element(p_99226, 0.0));
}
// behind 145627
Value w16996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99838 = c[0]; Value v_99839 = c[1]; 
if ((!truthy(get(self, NM(454), SITE(152918))) || !truthy(get(self, NM(3238), SITE(152919))))) {
return undefined;
}
Value y_99840 = get(v_99839, NM(8), SITE(152920)); Value X_99841 = get(v_99839, NM(122), SITE(152921)); Value M7_99842 = get(self, NM(1341), SITE(152922));
(void)({ const Value t241328 = x_99838; invoke(t241328, NM(35), SITE(152923), nullptr, uint32_t(0)); });
(void)({ const Value t241329 = TX(338); set(x_99838, NM(184), t241329, SITE(152924)); t241329; });
(void)({ const Value t241330 = TX(109); set(x_99838, NM(183), t241330, SITE(152925)); t241330; });
if (!truthy(get(self, NM(3585), SITE(152926)))) {
{
{ double i_99843 = 0.0;
for (; ({ double t241332 = i_99843; (t241332 < (G.NM3_3880 * 4.0)); }); (void)(i_99843 = (i_99843 + 4.0))) {
if (truthy(element(M7_99842, (i_99843 + 3.0)))) {
{
Value a2_99844 = ({ const Value t241333[] = {element(M7_99842, i_99843)}; call(X_99841, undefined, t241333, uint32_t(1)); }); Value b_99845 = ({ const Value t241334[] = {element(M7_99842, (i_99843 + 1.0))}; call(X_99841, undefined, t241334, uint32_t(1)); });
if ((less(b_99845, Value(0.0), 0) || less(a2_99844, get(v_99839, NM(4), SITE(152927)), 1))) {
continue;
}
bool oil3_99846 = equal(element(M7_99842, (i_99843 + 3.0)), Value(2.0));
(void)({ const Value t241335 = element(M7_99842, (i_99843 + 2.0)); set(x_99838, NM(30), t241335, SITE(152928)); t241335; });
(void)({ const Value t241340 = (truthy(get(self, NM(318), SITE(152930))) ? ({ const Value t241336 = self; ({ const Value t241337[] = {({ Value t241338 = G.MARKR_4737; element(t241338, (num(element(M7_99842, (i_99843 + 3.0))) - 1.0)); })}; invoke(t241336, NM(318), SITE(152929), t241337, uint32_t(1)); }); }) : ({ Value t241339 = G.MARK2_4736; element(t241339, (num(element(M7_99842, (i_99843 + 3.0))) - 1.0)); })); set(x_99838, NM(27), t241340, SITE(152931)); t241340; });
(void)({ const Value t241341 = x_99838; ({ const Value t241342[] = {a2_99844, add(y_99840, Value((oil3_99846 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_99845) - num(a2_99844)))), Value((oil3_99846 ? 1.5 : 2.0))}; invoke(t241341, NM(46), SITE(152932), t241342, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t241343 = 1.0; set(x_99838, NM(30), Value(t241343), SITE(152933)); t241343; });
if (truthy(get(self, NM(76), SITE(152934)))) {
{
Value p_99847 = ({ const Value t241344[] = {get(self, NM(76), SITE(152935))}; call(X_99841, undefined, t241344, uint32_t(1)); });
if ((less(p_99847, add(get(v_99839, NM(4), SITE(152936)), Value(20.0)), 0) && less(p_99847, Value((-400.0)), 1))) {
(void)({ const Value t241345 = self; ({ const Value t241346[] = {x_99838, v_99839, p_99847}; invoke(t241345, NM(372), SITE(152937), t241346, uint32_t(3)); }); });
}
if ((less(get(self, NM(720), SITE(152938)), Value(25.0), 0) && less(get(get(self, NM(581), SITE(152939)), NM(1822), SITE(152940)), Value(3.0), 0))) {
(void)({ const Value t241347 = self; ({ const Value t241348[] = {x_99838, v_99839}; invoke(t241347, NM(282), SITE(152941), t241348, uint32_t(2)); }); });
}
}
}
(void)({ const Value t241349 = self; ({ const Value t241350[] = {x_99838, v_99839}; invoke(t241349, NM(3489), SITE(152942), t241350, uint32_t(2)); }); });
(void)({ const Value t241351 = self; ({ const Value t241352[] = {x_99838, v_99839}; invoke(t241351, NM(1751), SITE(152943), t241352, uint32_t(2)); }); });
(void)({ const Value t241353 = self; ({ const Value t241354[] = {x_99838, v_99839, Value(0.0)}; invoke(t241353, NM(3033), SITE(152944), t241354, uint32_t(3)); }); });
{ double i_99848 = 0.0;
for (; ({ double t241356 = i_99848; less(Value(t241356), lengthOf(get(self, NM(168), SITE(152945)), SITE(152946)), 0); }); (i_99848 = (i_99848 + 1.0))) {
if (!truthy(get(({ Value t241357 = get(self, NM(168), SITE(152947)); element(t241357, i_99848); }), NM(2540), SITE(152948)))) {
(void)({ const Value t241358 = self; ({ const Value t241359[] = {x_99838, v_99839, ({ Value t241360 = get(self, NM(168), SITE(152949)); element(t241360, i_99848); })}; invoke(t241358, NM(767), SITE(152950), t241359, uint32_t(3)); }); });
}
} }
(void)({ const Value t241361 = x_99838; invoke(t241361, NM(40), SITE(152951), nullptr, uint32_t(0)); });
return undefined;
}
// at15 146252
Value w17033(const Call& c) { (void)c;   Box* c2_100183 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double ux_100189 = num(c.fn->held_()[1]); const double uy_100190 = num(c.fn->held_()[2]); const Value ox_100167 = c.fn->held_()[3]; const Value k_100169 = c.fn->held_()[4]; const Value y_100168 = c.fn->held_()[5];  Value u_100196 = c[0]; Value v_100197 = c[1]; 
return listed({f17031(({ Value t242177 = ({ Value t242176 = element(c2_100183->v, 0.0); add(t242176, Value((ux_100189 * num(u_100196)))); }); add(t242177, Value((uy_100190 * num(v_100197)))); }), ox_100167, k_100169), Value(f17032(Value(({ Value t242179 = ({ Value t242178 = element(c2_100183->v, 1.0); add(t242178, Value((uy_100190 * num(u_100196)))); }); (num(t242179) - (ux_100189 * num(v_100197))); })), y_100168, k_100169))});
}
// bits 146302
Value w17041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100219 = c[0]; Value v_100220 = c[1]; Value layer_100221 = c[2]; 
Value B13_100222 = get(self, NM(648), SITE(153798)); Value k_100223 = get(v_100220, NM(87), SITE(153799)); Value y_100224 = get(v_100220, NM(8), SITE(153800));
(void)({ const double t242241 = 1.0; set(x_100219, NM(189), Value(t242241), SITE(153801)); t242241; });
(void)({ const Value t242242 = TX(109); set(x_100219, NM(183), t242242, SITE(153802)); t242242; });
{ double i_100225 = 0.0;
for (; ({ double t242244 = i_100225; less(Value(t242244), lengthOf(B13_100222, SITE(153803)), 0); }); (void)(i_100225 = (i_100225 + 11.0))) {
if (less(element(B13_100222, (i_100225 + 9.0)), Value(0.0), 1)) {
{
Value X_100226 = ({ const Value t242245 = v_100220; ({ const Value t242246[] = {element(B13_100222, i_100225)}; invoke(t242245, NM(122), SITE(153804), t242246, uint32_t(1)); }); }); Value ty_100227 = element(B13_100222, (i_100225 + 8.0));
if (((less(X_100226, Value((-20.0)), 0) || less(X_100226, add(get(v_100220, NM(4), SITE(153805)), Value(20.0)), 1)) || !equal(Value((equal(ty_100227, get(G.BIT_3881, NM(908), SITE(153806))) ? 0.0 : 1.0)), layer_100221))) {
continue;
}
double Y_100228 = (num(y_100224) - (num(element(B13_100222, (i_100225 + 1.0))) * num(k_100223))); double a2_100229 = Jmax(1.0, (num(element(B13_100222, (i_100225 + 6.0))) * num(k_100223))); double b_100230 = Jmax(0.8, (num(element(B13_100222, (i_100225 + 7.0))) * num(k_100223)));
(void)({ const Value t242247 = x_100219; invoke(t242247, NM(35), SITE(153807), nullptr, uint32_t(0)); });
(void)({ const Value t242248 = x_100219; ({ const Value t242249[] = {X_100226, Value(Y_100228)}; invoke(t242248, NM(207), SITE(153808), t242249, uint32_t(2)); }); });
Value T5_100231 = ({ const Value t242250 = get(self, NM(318), SITE(153809)); truthy(t242250) ? t242250 : Value(function(w17042, "", 1, {}, 2)); });
(void)({ const Value t242251 = G.EDGE4_4704; set(x_100219, NM(185), t242251, SITE(153810)); t242251; });
(void)({ const double t242252 = 0.8; set(x_100219, NM(189), Value(t242252), SITE(153811)); t242252; });
(void)({ const Value t242256 = ((((equal(ty_100227, get(G.BIT_3881, NM(3236), SITE(153813))) || equal(ty_100227, get(G.BIT_3881, NM(666), SITE(153814)))) || equal(ty_100227, get(G.BIT_3881, NM(116), SITE(153815)))) || equal(ty_100227, get(G.BIT_3881, NM(3241), SITE(153816)))) ? ({ const Value t242253 = get(self, NM(1163), SITE(153812)); truthy(t242253) ? t242253 : TX(4095); }) : ({ const Value t242254[] = {({ const Value t242255 = element(G.BITCOL_4730, ty_100227); truthy(t242255) ? t242255 : TX(4095); })}; call(T5_100231, undefined, t242254, uint32_t(1)); })); set(x_100219, NM(27), t242256, SITE(153817)); t242256; });
(void)({ const Value t242257 = x_100219; invoke(t242257, NM(186), SITE(153818), nullptr, uint32_t(0)); });
if (((equal(ty_100227, get(G.BIT_3881, NM(118), SITE(153819))) || equal(ty_100227, get(G.BIT_3881, NM(38), SITE(153820)))) || equal(ty_100227, get(G.BIT_3881, NM(723), SITE(153821))))) {
{
Value st4_100233 = element(B13_100222, (i_100225 + 9.0)); Value left_100234 = (equal(st4_100233, Value(2.0)) ? ({ const Value t242258[] = {Value(((2.3 - num(element(B13_100222, (i_100225 + 10.0)))) / 2.3))}; call(G.clamp19_4666, undefined, t242258, uint32_t(1)); }) : Value((equal(st4_100233, Value(3.0)) ? 0.0 : 1.0))); double tilt2_100235 = (equal(st4_100233, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_100234)) * 0.9))); Value q2_100236 = element(B13_100222, (i_100225 + 4.0));
if (less(st4_100233, Value(1.0), 1)) {
{
if (equal(st4_100233, Value(2.0))) {
(void)({ const Value t242259 = x_100219; ({ const Value t242260[] = {Value(0.0), Value((a2_100229 * (1.0 - tilt2_100235)))}; invoke(t242259, NM(207), SITE(153822), t242260, uint32_t(2)); }); });
}
(void)({ const Value t242261 = x_100219; ({ const Value t242262[] = {Value((((std::cos(num(q2_100236)) * 0.5) * (1.0 - tilt2_100235)) * num(left_100234)))}; invoke(t242261, NM(654), SITE(153823), t242262, uint32_t(1)); }); });
}
}
if (equal(ty_100227, get(G.BIT_3881, NM(38), SITE(153824)))) {
{
(void)({ const Value t242263 = x_100219; ({ const Value t242264[] = {Value(1.0), Value(tilt2_100235)}; invoke(t242263, NM(182), SITE(153825), t242264, uint32_t(2)); }); });
(void)f5072(x_100219, Value(0.0), 0.0, a2_100229, (equal(st4_100233, Value(1.0)) ? (-num(q2_100236)) : (num(q2_100236) * 0.15)));
(void)({ const Value t242265 = x_100219; ({ const Value t242266[] = {TX(302)}; invoke(t242265, NM(188), SITE(153826), t242266, uint32_t(1)); }); });
(void)({ const Value t242267 = x_100219; invoke(t242267, NM(190), SITE(153827), nullptr, uint32_t(0)); });
(void)({ const Value t242268 = x_100219; invoke(t242268, NM(40), SITE(153828), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_100227, get(G.BIT_3881, NM(723), SITE(153829)))) {
{
(void)({ const Value t242269 = x_100219; ({ const Value t242270[] = {Value(0.0), Value(0.0), Value(a2_100229), Value((a2_100229 * tilt2_100235)), Value(0.0), Value(0.0), Value(G.TAU62_4661)}; invoke(t242269, NM(187), SITE(153830), t242270, uint32_t(7)); }); });
(void)({ const Value t242272 = ({ const Value t242271[] = {TX(529)}; call(T5_100231, undefined, t242271, uint32_t(1)); }); set(x_100219, NM(27), t242272, SITE(153831)); t242272; });
(void)({ const Value t242273 = x_100219; invoke(t242273, NM(188), SITE(153832), nullptr, uint32_t(0)); });
(void)({ const Value t242274 = x_100219; invoke(t242274, NM(190), SITE(153833), nullptr, uint32_t(0)); });
(void)({ const Value t242275 = x_100219; invoke(t242275, NM(186), SITE(153834), nullptr, uint32_t(0)); });
(void)({ const Value t242277 = ({ const Value t242276[] = {TX(3973)}; call(T5_100231, undefined, t242276, uint32_t(1)); }); set(x_100219, NM(27), t242277, SITE(153835)); t242277; });
(void)({ const Value t242278 = x_100219; ({ const Value t242279[] = {Value(0.66), Value(0.66)}; invoke(t242278, NM(182), SITE(153836), t242279, uint32_t(2)); }); });
}
}
(void)({ const Value t242280 = x_100219; ({ const Value t242281[] = {Value(0.0), Value(0.0), Value(a2_100229), Value((a2_100229 * tilt2_100235)), Value(0.0), Value(0.0), Value(G.TAU62_4661)}; invoke(t242280, NM(187), SITE(153837), t242281, uint32_t(7)); }); });
(void)({ const Value t242282 = x_100219; invoke(t242282, NM(188), SITE(153838), nullptr, uint32_t(0)); });
(void)({ const Value t242283 = x_100219; invoke(t242283, NM(190), SITE(153839), nullptr, uint32_t(0)); });
(void)({ const Value t242284 = x_100219; invoke(t242284, NM(186), SITE(153840), nullptr, uint32_t(0)); });
{ double n3_100237 = 0.0;
for (; (n3_100237 < 5.0); (n3_100237 = (n3_100237 + 1.0))) {
{
double e_100238 = ({ double t242287 = (equal(st4_100233, Value(1.0)) ? (-num(q2_100236)) : (num(q2_100236) * 0.15)); (t242287 + (({ double t242286 = n3_100237; (t242286 * G.TAU62_4661); }) / 5.0)); });
(void)({ const Value t242288 = x_100219; ({ const Value t242289[] = {Value(0.0), Value(0.0)}; invoke(t242288, NM(193), SITE(153841), t242289, uint32_t(2)); }); });
(void)({ const Value t242290 = x_100219; ({ const Value t242291[] = {Value(((std::cos(e_100238) * a2_100229) * 0.8)), Value((((std::sin(e_100238) * a2_100229) * 0.8) * tilt2_100235))}; invoke(t242290, NM(192), SITE(153842), t242291, uint32_t(2)); }); });
}
} }
(void)({ const double t242292 = 0.7; set(x_100219, NM(30), Value(t242292), SITE(153843)); t242292; });
(void)({ const Value t242293 = x_100219; invoke(t242293, NM(190), SITE(153844), nullptr, uint32_t(0)); });
(void)({ const Value t242294 = x_100219; invoke(t242294, NM(40), SITE(153845), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t242295 = x_100219; ({ const Value t242296[] = {Value((-num(element(B13_100222, (i_100225 + 4.0)))))}; invoke(t242295, NM(654), SITE(153846), t242296, uint32_t(1)); }); });
if (equal(ty_100227, get(G.BIT_3881, NM(908), SITE(153847)))) {
{
(void)({ const Value t242297 = x_100219; ({ const Value t242298[] = {Value(0.0), Value(0.0), Value(a2_100229), Value(0.0), Value(G.TAU62_4661)}; invoke(t242297, NM(202), SITE(153848), t242298, uint32_t(5)); }); });
(void)({ const Value t242299 = x_100219; ({ const Value t242300[] = {Value((a2_100229 * 0.55)), Value(0.0)}; invoke(t242299, NM(193), SITE(153849), t242300, uint32_t(2)); }); });
(void)({ const Value t242301 = x_100219; ({ const Value t242302[] = {Value(0.0), Value(0.0), Value((a2_100229 * 0.55)), Value(0.0), Value(G.TAU62_4661)}; invoke(t242301, NM(202), SITE(153850), t242302, uint32_t(5)); }); });
}
} else {
if (equal(ty_100227, get(G.BIT_3881, NM(301), SITE(153851)))) {
{
(void)({ const Value t242303 = x_100219; ({ const Value t242304[] = {Value((-a2_100229)), Value(0.0)}; invoke(t242303, NM(193), SITE(153852), t242304, uint32_t(2)); }); });
(void)({ const Value t242305 = x_100219; ({ const Value t242306[] = {Value((a2_100229 * 0.4)), Value((-b_100230))}; invoke(t242305, NM(192), SITE(153853), t242306, uint32_t(2)); }); });
(void)({ const Value t242307 = x_100219; ({ const Value t242308[] = {Value(a2_100229), Value((b_100230 * 0.6))}; invoke(t242307, NM(192), SITE(153854), t242308, uint32_t(2)); }); });
(void)({ const Value t242309 = x_100219; invoke(t242309, NM(191), SITE(153855), nullptr, uint32_t(0)); });
(void)({ const Value t242310 = TX(13911); set(x_100219, NM(185), t242310, SITE(153856)); t242310; });
(void)({ const double t242311 = 0.5; set(x_100219, NM(189), Value(t242311), SITE(153857)); t242311; });
}
} else {
if (equal(ty_100227, get(G.BIT_3881, NM(3236), SITE(153858)))) {
{
(void)({ const Value t242312 = x_100219; ({ const Value t242313[] = {Value((-a2_100229)), Value((-b_100230))}; invoke(t242312, NM(193), SITE(153859), t242313, uint32_t(2)); }); });
(void)({ const Value t242314 = x_100219; ({ const Value t242315[] = {Value((a2_100229 * 0.5)), Value(((-b_100230) * 0.7))}; invoke(t242314, NM(192), SITE(153860), t242315, uint32_t(2)); }); });
(void)({ const Value t242316 = x_100219; ({ const Value t242317[] = {Value(a2_100229), Value((b_100230 * 0.4))}; invoke(t242316, NM(192), SITE(153861), t242317, uint32_t(2)); }); });
(void)({ const Value t242318 = x_100219; ({ const Value t242319[] = {Value(((-a2_100229) * 0.4)), Value(b_100230)}; invoke(t242318, NM(192), SITE(153862), t242319, uint32_t(2)); }); });
(void)({ const Value t242320 = x_100219; invoke(t242320, NM(191), SITE(153863), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_100227, get(G.BIT_3881, NM(873), SITE(153864)))) {
{
(void)({ const Value t242321 = x_100219; ({ const Value t242322[] = {Value(((-a2_100229) * 0.5)), Value(0.0), Value((a2_100229 * 0.16)), Value(0.0), Value(G.TAU62_4661)}; invoke(t242321, NM(202), SITE(153865), t242322, uint32_t(5)); }); });
(void)({ const Value t242323 = x_100219; ({ const Value t242324[] = {Value(((-a2_100229) * 0.34)), Value(0.0)}; invoke(t242323, NM(193), SITE(153866), t242324, uint32_t(2)); }); });
(void)({ const Value t242325 = x_100219; ({ const Value t242326[] = {Value((a2_100229 * 0.3)), Value(0.0)}; invoke(t242325, NM(192), SITE(153867), t242326, uint32_t(2)); }); });
(void)({ const Value t242327 = x_100219; ({ const Value t242328[] = {Value(((a2_100229 * 0.52) + ((a2_100229 * 0.24) * std::cos((-0.8))))), Value(((a2_100229 * 0.24) * std::sin((-0.8))))}; invoke(t242327, NM(193), SITE(153868), t242328, uint32_t(2)); }); });
(void)({ const Value t242329 = x_100219; ({ const Value t242330[] = {Value((a2_100229 * 0.52)), Value(0.0), Value((a2_100229 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t242329, NM(202), SITE(153869), t242330, uint32_t(6)); }); });
}
} else {
if (equal(ty_100227, get(G.BIT_3881, NM(3555), SITE(153870)))) {
{
(void)({ const Value t242331 = x_100219; ({ const Value t242332[] = {Value(((-a2_100229) * 0.5)), Value(((-b_100230) * 0.5)), Value(a2_100229), Value(b_100230)}; invoke(t242331, NM(250), SITE(153871), t242332, uint32_t(4)); }); });
(void)({ const Value t242333 = x_100219; ({ const Value t242334[] = {Value(((-a2_100229) * 0.5)), Value(((-b_100230) * 0.2))}; invoke(t242333, NM(193), SITE(153872), t242334, uint32_t(2)); }); });
(void)({ const Value t242335 = x_100219; ({ const Value t242336[] = {Value((a2_100229 * 0.5)), Value(((-b_100230) * 0.2))}; invoke(t242335, NM(192), SITE(153873), t242336, uint32_t(2)); }); });
}
} else {
if (equal(ty_100227, get(G.BIT_3881, NM(3241), SITE(153874)))) {
{
(void)({ const Value t242337 = x_100219; ({ const Value t242338[] = {Value(((-a2_100229) * 0.5)), Value((b_100230 * 0.5))}; invoke(t242337, NM(193), SITE(153875), t242338, uint32_t(2)); }); });
(void)({ const Value t242339 = x_100219; ({ const Value t242340[] = {Value(0.0), Value(((-b_100230) * 1.4)), Value((a2_100229 * 0.5)), Value((b_100230 * 0.5))}; invoke(t242339, NM(248), SITE(153876), t242340, uint32_t(4)); }); });
(void)({ const Value t242341 = x_100219; ({ const Value t242342[] = {Value(0.0), Value(((-b_100230) * 0.3)), Value(((-a2_100229) * 0.5)), Value((b_100230 * 0.5))}; invoke(t242341, NM(248), SITE(153877), t242342, uint32_t(4)); }); });
}
} else {
if (equal(ty_100227, get(G.BIT_3881, NM(116), SITE(153878)))) {
{
(void)({ const Value t242343 = x_100219; ({ const Value t242344[] = {Value(((-a2_100229) * 0.5)), Value(((-b_100230) * 0.5))}; invoke(t242343, NM(193), SITE(153879), t242344, uint32_t(2)); }); });
(void)({ const Value t242345 = x_100219; ({ const Value t242346[] = {Value((a2_100229 * 0.5)), Value(((-b_100230) * 0.05))}; invoke(t242345, NM(192), SITE(153880), t242346, uint32_t(2)); }); });
(void)({ const Value t242347 = x_100219; ({ const Value t242348[] = {Value((a2_100229 * 0.5)), Value((b_100230 * 0.2))}; invoke(t242347, NM(192), SITE(153881), t242348, uint32_t(2)); }); });
(void)({ const Value t242349 = x_100219; ({ const Value t242350[] = {Value(((-a2_100229) * 0.5)), Value((b_100230 * 0.5))}; invoke(t242349, NM(192), SITE(153882), t242350, uint32_t(2)); }); });
(void)({ const Value t242351 = x_100219; invoke(t242351, NM(191), SITE(153883), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_100227, get(G.BIT_3881, NM(1450), SITE(153884)))) {
{
(void)({ const Value t242352 = x_100219; ({ const Value t242353[] = {Value(((-a2_100229) * 0.5)), Value(0.0)}; invoke(t242352, NM(193), SITE(153885), t242353, uint32_t(2)); }); });
(void)({ const Value t242354 = x_100219; ({ const Value t242355[] = {Value(0.0), Value((-b_100230)), Value((a2_100229 * 0.5)), Value(((-b_100230) * 0.3))}; invoke(t242354, NM(248), SITE(153886), t242355, uint32_t(4)); }); });
(void)({ const Value t242356 = x_100219; ({ const Value t242357[] = {Value((a2_100229 * 0.42)), Value((b_100230 * 0.3))}; invoke(t242356, NM(192), SITE(153887), t242357, uint32_t(2)); }); });
(void)({ const Value t242358 = x_100219; ({ const Value t242359[] = {Value(0.0), Value((b_100230 * 0.5)), Value(((-a2_100229) * 0.5)), Value(0.0)}; invoke(t242358, NM(248), SITE(153888), t242359, uint32_t(4)); }); });
}
} else {
if (equal(ty_100227, get(G.BIT_3881, NM(1208), SITE(153889)))) {
{
(void)({ Value t242360 = element(B13_100222, (i_100225 + 4.0)); double t242361 = i_100225; f5069(x_100219, a2_100229, b_100230, t242360, t242361, k_100223, T5_100231, get(self, NM(1237), SITE(153890))); });
(void)({ const Value t242362 = x_100219; invoke(t242362, NM(40), SITE(153891), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_100227, get(G.BIT_3881, NM(3556), SITE(153892)))) {
{
(void)({ const Value t242363 = x_100219; ({ const Value t242364[] = {Value(((-a2_100229) * 0.5)), Value(0.0)}; invoke(t242363, NM(193), SITE(153893), t242364, uint32_t(2)); }); });
(void)({ const Value t242365 = x_100219; ({ const Value t242366[] = {Value(((-a2_100229) * 0.1)), Value(((-a2_100229) * 0.3)), Value((a2_100229 * 0.1)), Value(0.0)}; invoke(t242365, NM(248), SITE(153894), t242366, uint32_t(4)); }); });
(void)({ const Value t242367 = x_100219; ({ const Value t242368[] = {Value((a2_100229 * 0.3)), Value((a2_100229 * 0.2)), Value((a2_100229 * 0.5)), Value(((-a2_100229) * 0.05))}; invoke(t242367, NM(248), SITE(153895), t242368, uint32_t(4)); }); });
(void)({ const Value t242369 = TX(109); set(x_100219, NM(184), t242369, SITE(153896)); t242369; });
(void)({ const double t242370 = 1.4; set(x_100219, NM(189), Value(t242370), SITE(153897)); t242370; });
(void)({ const Value t242372 = ({ const Value t242371[] = {TX(1737)}; call(T5_100231, undefined, t242371, uint32_t(1)); }); set(x_100219, NM(185), t242372, SITE(153898)); t242372; });
(void)({ const Value t242373 = x_100219; invoke(t242373, NM(190), SITE(153899), nullptr, uint32_t(0)); });
(void)({ const Value t242374 = x_100219; invoke(t242374, NM(40), SITE(153900), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t242375 = x_100219; ({ const Value t242376[] = {Value(((-a2_100229) * 0.5)), Value(((-b_100230) * 0.5)), Value(a2_100229), Value(b_100230)}; invoke(t242375, NM(250), SITE(153901), t242376, uint32_t(4)); }); });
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
(void)({ const Value t242377 = x_100219; invoke(t242377, NM(188), SITE(153902), nullptr, uint32_t(0)); });
(void)({ const Value t242378 = x_100219; invoke(t242378, NM(190), SITE(153903), nullptr, uint32_t(0)); });
(void)({ const Value t242379 = x_100219; invoke(t242379, NM(40), SITE(153904), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// hex11 146598
Value w17057(const Call& c) { (void)c;     Value s2_100337 = c[0]; 
Value q2_100338 = ({ const Value t242641 = regex(TX(13529), "i"); ({ const Value t242642[] = {({ const Value t242643 = s2_100337; truthy(t242643) ? t242643 : TX(2); })}; invoke(t242641, NM(265), SITE(154094), t242642, uint32_t(1)); }); });
return (truthy(q2_100338) ? ({ const Value t242644 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t242645[] = {Value(function(w17058, "", 1, {q2_100338}, 2))}; invoke(t242644, NM(16), SITE(154095), t242645, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 147368
Value w17110(const Call& c) { (void)c;   const Value now4_100791 = c.fn->held_()[0];  Value t_100792 = c[0]; 
return Value(((num(now4_100791) - num(t_100792)) < 60000.0));
}
// often 149797
Value w17353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101650 = c[0]; 
(void)({ const Value t246923 = ({ const Value t246921 = get(self, NM(3692), SITE(158266)); ({ const Value t246922[] = {Value(function(w17354, "", 1, {self}, 2))}; invoke(t246921, NM(53), SITE(158267), t246922, uint32_t(1)); }); }); set(self, NM(3692), t246923, SITE(158268)); t246923; });
return ({ const Value t246929 = ({ const Value t246924 = G.FEW3_4836; ({ const Value t246925[] = {Value(function(w17355, "", 1, {self}, 2))}; invoke(t246924, NM(56), SITE(158269), t246925, uint32_t(1)); }); }); truthy(t246929) ? t246929 : Value((({ Value t246928 = get(self, NM(160), SITE(158270)); (num(t246928) - num(({ const Value t246927 = ({ Value t246926 = get(self, NM(2119), SITE(158271)); element(t246926, get(c2_101650, NM(1111), SITE(158272))); }); !t246927.none() ? t246927 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 149809
Value w17361(const Call& c) { (void)c;     Value a2_101672 = c[0]; Value b_101673 = c[1]; 
return add(a2_101672, b_101673);
}
// function 149836
Value w17369(const Call& c) { (void)c;   const Value out10_101688 = c.fn->held_()[0];  Value v3_101700 = c[0]; 
return Value(!truthy(({ const Value t247092 = out10_101688; ({ const Value t247093[] = {Value(function(w17370, "", 1, {v3_101700}, 2))}; invoke(t247092, NM(56), SITE(158468), t247093, uint32_t(1)); }); })));
}
// function 150233
Value w17462(const Call& c) { Globals& G = *now_; (void)c;     Value e_101887 = c[0]; 
return Value((({ Value t247978 = ({ const Value t247976[] = {e_101887, TX(39), TX(2002), TX(2018), TX(14172), TX(79), TX(2005)}; call(G.at13_4849, undefined, t247976, uint32_t(7)); }); (num(t247978) * num(({ Value t247977 = get(e_101887, NM(298), SITE(159148)); add(t247977, get(e_101887, NM(3775), SITE(159149))); }))); }) * 0.8));
}
// function 150279
Value w17504(const Call& c) { Globals& G = *now_; (void)c;     Value e_101929 = c[0]; 
return Value((({ Value t248244 = ({ const Value t248241[] = {e_101929, TX(8158), TX(14182), TX(79), TX(1999), TX(6581), TX(14181), TX(14185), TX(6657)}; call(G.at13_4849, undefined, t248241, uint32_t(9)); }); (num(t248244) * num(({ const Value t248242 = e_101929; ({ const Value t248243[] = {Value((-3.0)), Value(2.0)}; invoke(t248242, NM(410), SITE(159278), t248243, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150340
Value w17560(const Call& c) { Globals& G = *now_; (void)c;     Value e_101985 = c[0]; 
return Value((({ double t248688 = ({ Value t248686 = ({ const Value t248683 = e_101985; ({ const Value t248684[] = {Value(800.0)}; invoke(t248683, NM(224), SITE(159469), t248684, uint32_t(1)); }); }); (num(t248686) * num(({ Value t248685 = get(e_101985, NM(298), SITE(159470)); add(t248685, get(e_101985, NM(3775), SITE(159471))); }))); }); (t248688 * (truthy(({ const Value t248687[] = {e_101985, TX(39), TX(2147), TX(14177)}; call(G.at13_4849, undefined, t248687, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 150348
Value w17568(const Call& c) { Globals& G = *now_; (void)c;     Value e_101993 = c[0]; 
return Value(({ double t248755 = ({ double t248754 = ({ double t248752 = (truthy(({ const Value t248749[] = {e_101993, TX(14170), TX(14209)}; call(G.at13_4849, undefined, t248749, uint32_t(3)); })) ? 0.0 : 1.0); (t248752 * num(({ const Value t248750 = e_101993; ({ const Value t248751[] = {Value(8.0), Value(16.0)}; invoke(t248750, NM(410), SITE(159497), t248751, uint32_t(2)); }); }))); }); (t248754 * (1.0 - num(({ const Value t248753[] = {get(e_101993, NM(307), SITE(159498)), Value(6.0), Value(9.0)}; call(G.up3_4847, undefined, t248753, uint32_t(3)); })))); }); (t248755 * ((equal(get(e_101993, NM(1983), SITE(159499)), Value(6.0)) || equal(get(e_101993, NM(1983), SITE(159500)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 150418
Value w17627(const Call& c) { (void)c;     Value e_102055 = c[0]; 
return ({ const Value t249019 = e_102055; ({ const Value t249020[] = {Value(285.0), Value(110.0)}; invoke(t249019, NM(427), SITE(159638), t249020, uint32_t(2)); }); });
}
// function 150558
Value w17714(const Call& c) { (void)c;     Value e_102147 = c[0]; 
return Value((({ Value t249587 = ({ const Value t249583 = e_102147; ({ const Value t249584[] = {TX(8402), TX(232), TX(79), TX(3419)}; invoke(t249583, NM(54), SITE(159933), t249584, uint32_t(4)); }); }); (num(t249587) * num(({ const Value t249585 = e_102147; ({ const Value t249586[] = {Value(3.0), Value(9.0)}; invoke(t249585, NM(410), SITE(159934), t249586, uint32_t(2)); }); }))); }) * 1.1));
}
// murmur 150943
Value w17825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_102359 = c[0]; 
Value t_102360 = get(self, NM(160), SITE(160797)); Value e_102361 = get(self, NM(252), SITE(160798));
if (truthy(({ const Value t250700 = ({ const Value t250699 = ({ const bool t250698 = (less(t_102360, get(self, NM(576), SITE(160799)), 0) || less(kmh_102359, Value(40.0), 1)); t250698 ? Value(t250698) : get(e_102361, NM(487), SITE(160800)); }); truthy(t250699) ? t250699 : Value(less(get(self, NM(2902), SITE(160801)), t_102360, 1)); }); truthy(t250700) ? t250700 : Value(less(get(e_102361, NM(141), SITE(160802)), Value(0.35), 1)); }))) {
return undefined;
}
Value W9_102362 = Value(array());
double sum5_102363 = 0.0;
for (Keys t250701(G.VOX_4875); t250701.next();) { Value v2_102375 = t250701.now();
{
Value m4_102376 = element(element(G.VOX_4875, v2_102375), 7.0);
if (truthy(({ const Value t250705 = ({ const Value t250703 = ({ const Value t250702 = get(m4_102376, NM(1472), SITE(160803)); truthy(t250702) ? t250702 : get(m4_102376, NM(3795), SITE(160804)); }); truthy(t250703) ? t250703 : get(m4_102376, NM(3556), SITE(160805)); }); truthy(t250705) ? t250705 : Value(!truthy(({ const Value t250704 = get(m4_102376, NM(3797), SITE(160806)); truthy(t250704) ? t250704 : get(m4_102376, NM(700), SITE(160807)); }))); }))) {
continue;
}
double w_102377 = ({ double t250708 = std::sqrt(num(({ const Value t250706 = self; ({ const Value t250707[] = {v2_102375}; invoke(t250706, NM(1971), SITE(160808), t250707, uint32_t(1)); }); }))); (t250708 * (truthy(get(m4_102376, NM(700), SITE(160809))) ? 0.5 : 1.0)); });
if ((w_102377 > 0.1)) {
{
(void)({ const Value t250709 = W9_102362; ({ const Value t250710[] = {listed({v2_102375, Value(w_102377)})}; invoke(t250709, NM(2), SITE(160810), t250710, uint32_t(1)); }); });
(void)(sum5_102363 = (sum5_102363 + w_102377));
}
}
}
}
(void)({ const Value t250716 = add(t_102360, Value(({ double t250715 = ({ double t250713 = (({ double t250712 = (1.2 + (6.5 * Jpow(num(({ const Value t250711 = self; invoke(t250711, NM(1308), SITE(160811), nullptr, uint32_t(0)); })), 1.5))); (t250712 * (less(get(e_102361, NM(357), SITE(160812)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t250713 * (1.0 + (2.5 * num(get(e_102361, NM(724), SITE(160813)))))); }); (t250715 / num(({ const Value t250714[] = {Value((sum5_102363 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_4868, undefined, t250714, uint32_t(3)); }))); }))); set(self, NM(576), t250716, SITE(160814)); t250716; });
if (!truthy(lengthOf(W9_102362, SITE(160815)))) {
return undefined;
}
double q2_102364 = ({ Value t250718 = ({ const Value t250717 = self; invoke(t250717, NM(1308), SITE(160816), nullptr, uint32_t(0)); }); (num(t250718) * sum5_102363); }); Value v_102365 = element(element(W9_102362, 0.0), 0.0);
for (Walk t250719(W9_102362); t250719.next();) { const Value t250720 = listOf(t250719.now()); Value n3_102378 = element(t250720, 0.0); Value w_102379 = element(t250720, 1.0);
if (((q2_102364 = (q2_102364 - num(w_102379))) <= 0.0)) {
{
(void)(v_102365 = n3_102378);
break;
}
}
}
Value V5_102366 = ({ Value t250721 = G.VOX_4875; element(t250721, v_102365); }); Value m3_102367 = element(V5_102366, 7.0); Value old3_102368 = Value(function(w17826, "old3", 1, {t_102360, self}, 2)); Value L3_102369 = ({ const Value t250724 = ({ const Value t250722 = self; ({ const Value t250723[] = {v_102365}; invoke(t250722, NM(2892), SITE(160817), t250723, uint32_t(1)); }); }); ({ const Value t250725[] = {Value(function(w17827, "", 1, {old3_102368}, 2))}; invoke(t250724, NM(53), SITE(160818), t250725, uint32_t(1)); }); });
if (({ Value t250726 = lengthOf(L3_102369, SITE(160819)); less(t250726, Value((truthy(get(m3_102367, NM(1583), SITE(160820))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_102370 = element(L3_102369, double(i32(({ Value t250728 = ({ const Value t250727 = self; invoke(t250727, NM(1308), SITE(160821), nullptr, uint32_t(0)); }); (num(t250728) * num(lengthOf(L3_102369, SITE(160822)))); })) | i32(0.0))); double want_102371 = (13.0 + (13.0 * Jpow(num(({ const Value t250729 = self; invoke(t250729, NM(1308), SITE(160823), nullptr, uint32_t(0)); })), 1.4))); double z_102372 = ({ double t250732 = (truthy(get(m3_102367, NM(700), SITE(160824))) ? 3000.0 : 1300.0); Jmin(t250732, ({ Value t250731 = element(element(V5_102366, 2.0), 1.0); (num(t250731) * (1.1 + (1.6 * num(({ const Value t250730 = self; invoke(t250730, NM(1308), SITE(160825), nullptr, uint32_t(0)); }))))); })); }); Value x_102373 = ({ Value t250734 = get(self, NM(1821), SITE(160826)); add(t250734, Value((z_102372 * ((2.4 * num(({ const Value t250733 = self; invoke(t250733, NM(1308), SITE(160827), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_102374 = Jmin(want_102371, num(({ const Value t250735 = self; ({ const Value t250736[] = {element(V5_102366, 1.0), x_102373, Value(z_102372), ({ const Value t250737 = get(m3_102367, NM(209), SITE(160828)); truthy(t250737) ? t250737 : Value(0.0); })}; invoke(t250735, NM(3801), SITE(160829), t250736, uint32_t(4)); }); })));
if ((spl_102374 < 11.0)) {
return undefined;
}
(void)({ const Value t250738 = get(self, NM(2958), SITE(160830)); ({ const Value t250739[] = {k_102370, t_102360}; invoke(t250738, NM(206), SITE(160831), t250739, uint32_t(2)); }); });
(void)({ const Value t250740 = get(self, NM(150), SITE(160832)); ({ const Value t250741[] = {made(SHAPE(2368), {k_102370, add(v_102365, TX(349)), x_102373, Value(z_102372), ({ const Value t250742 = get(m3_102367, NM(209), SITE(160833)); truthy(t250742) ? t250742 : Value(0.0); }), Value(0.0), Value(spl_102374), Value((0.95 + (0.1 * num(({ const Value t250743 = self; invoke(t250743, NM(1308), SITE(160834), nullptr, uint32_t(0)); }))))), null})}; invoke(t250740, NM(1040), SITE(160835), t250741, uint32_t(1)); }); });
(void)({ Value t250745; t250745 = ({ const Value t250746 = self; const Value t250747 = get(t250746, NM(1995), SITE(160836)); if (t250747.none()) goto L250744; ({ const Value t250748[] = {made(SHAPE(2369), {t_102360, k_102370, v_102365, Value(spl_102374), Value((num(x_102373) - num(get(self, NM(1821), SITE(160837))))), Value(z_102372), ({ const Value t250749 = get(self, NM(150), SITE(160838)); ({ const Value t250750[] = {k_102370}; invoke(t250749, NM(105), SITE(160839), t250750, uint32_t(1)); }); }), kmh_102359, Value(1.0)})}; call(t250747, t250746, t250748, uint32_t(1)); }); }); L250744: t250745; });
return undefined;
}
// trains 151206
Value w17858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102513 = c[0]; 
Value time_102514 = get(o_102513, NM(161), SITE(161243));
if ((looseEqual(time_102514, null) || !truthy(get(self, NM(489), SITE(161244))))) {
return undefined;
}
Value e_102515 = get(self, NM(252), SITE(161245)); Value now4_102516 = construct(global(NM(488), SITE(161246)), nullptr, uint32_t(0));
for (Walk t251189(get(self, NM(489), SITE(161247))); t251189.next();) { Value i_102517 = t251189.now();
{
if (truthy(({ const bool t251191 = equal(get(i_102517, NM(124), SITE(161248)), TX(14247)); !t251191 ? Value(t251191) : get(({ const Value t251190[] = {i_102517, time_102514}; call(G.gateAt_421, undefined, t251190, uint32_t(2)); }), NM(81), SITE(161249)); }))) {
{
Value id2_102530 = add(TX(1883), Value(double(i32(num(get(i_102517, NM(78), SITE(161250)))) | i32(0.0))));
(void)({ const Value t251194 = ({ const Value t251192 = now4_102516; ({ const Value t251193[] = {add(id2_102530, TX(14149))}; invoke(t251192, NM(246), SITE(161251), t251193, uint32_t(1)); }); }); ({ const Value t251195[] = {id2_102530}; invoke(t251194, NM(246), SITE(161252), t251195, uint32_t(1)); }); });
(void)({ const Value t251198 = ({ const Value t251196[] = {({ const Value t251197 = get(self, NM(3778), SITE(161253)); invoke(t251197, NM(474), SITE(161254), nullptr, uint32_t(0)); })}; construct(global(NM(488), SITE(161255)), t251196, uint32_t(1)); }); set(self, NM(713), t251198, SITE(161256)); t251198; });
(void)({ const Value t251199 = self; ({ const Value t251200[] = {add(id2_102530, TX(14149)), TX(14248), get(i_102517, NM(78), SITE(161257)), Value((num(get(i_102517, NM(146), SITE(161258))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(262), {Value(3.0)})}; invoke(t251199, NM(3810), SITE(161259), t251200, uint32_t(7)); }); });
(void)({ const Value t251201 = self; ({ const Value t251202[] = {id2_102530, TX(14249), get(i_102517, NM(78), SITE(161260)), add(get(i_102517, NM(146), SITE(161261)), Value(7.0)), Value(100.0), ({ const Value t251203[] = {get(({ const Value t251204[] = {i_102517, time_102514}; call(G.gateAt_421, undefined, t251204, uint32_t(2)); }), NM(160), SITE(161262)), Value(13.0), Value(18.0)}; call(G.up4_4869, undefined, t251203, uint32_t(3)); }), made(SHAPE(2385), {Value(3.0), Value(70.0)})}; invoke(t251201, NM(3810), SITE(161263), t251202, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t251205 = listed({TX(1883), TX(7695), TX(7473), TX(8923), TX(8922), TX(2293)}); ({ const Value t251206[] = {get(i_102517, NM(124), SITE(161264))}; invoke(t251205, NM(311), SITE(161265), t251206, uint32_t(1)); }); }))) {
continue;
}
Value T5_102518 = f67(i_102517, time_102514);
if (!truthy(T5_102518)) {
continue;
}
Value way3_102519 = get(T5_102518, NM(152), SITE(161266)); double tail3_102520 = ({ Value t251207 = get(T5_102518, NM(7), SITE(161267)); (num(t251207) - (num(way3_102519) * num(get(T5_102518, NM(59), SITE(161268))))); }); double a2_102521 = Jmin(num(get(T5_102518, NM(7), SITE(161269))), tail3_102520); double b_102522 = Jmax(num(get(T5_102518, NM(7), SITE(161270))), tail3_102520); Value near13_102523 = ({ const Value t251208[] = {get(self, NM(1821), SITE(161271)), Value(a2_102521), Value(b_102522)}; call(G.lim4_4868, undefined, t251208, uint32_t(3)); }); double out10_102524 = (1.0 - num(({ const Value t251209[] = {Value(std::fabs((num(near13_102523) - num(get(i_102517, NM(78), SITE(161272)))))), Value(((num(get(T5_102518, NM(195), SITE(161273))) / 2.0) - 460.0)), Value(((num(get(T5_102518, NM(195), SITE(161274))) / 2.0) - 60.0))}; call(G.up4_4869, undefined, t251209, uint32_t(3)); })));
if ((out10_102524 <= 0.0)) {
continue;
}
Value id_102525 = ({ Value t251210 = get(i_102517, NM(124), SITE(161275)); add(t251210, Value(double(i32(num(get(i_102517, NM(78), SITE(161276)))) | i32(0.0)))); }); Value L3_102526 = ({ Value t251211 = made(SHAPE(2386), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t251211, get(i_102517, NM(124), SITE(161277))); });
(void)({ const Value t251212 = now4_102516; ({ const Value t251213[] = {id_102525}; invoke(t251212, NM(246), SITE(161278), t251213, uint32_t(1)); }); });
(void)({ const Value t251216 = ({ const Value t251214[] = {({ const Value t251215 = get(self, NM(3778), SITE(161279)); invoke(t251215, NM(474), SITE(161280), nullptr, uint32_t(0)); })}; construct(global(NM(488), SITE(161281)), t251214, uint32_t(1)); }); set(self, NM(713), t251216, SITE(161282)); t251216; });
(void)({ const Value t251217 = self; ({ const Value t251218[] = {id_102525, ((equal(get(i_102517, NM(124), SITE(161283)), TX(7695)) || equal(get(i_102517, NM(124), SITE(161284)), TX(8923))) ? TX(7695) : TX(14249)), near13_102523, get(i_102517, NM(146), SITE(161285)), L3_102526, Value(out10_102524), made(SHAPE(2387), {(equal(near13_102523, get(T5_102518, NM(7), SITE(161287))) ? get(T5_102518, NM(194), SITE(161286)) : Value(0.0)), Value(Jmin(num(get(T5_102518, NM(59), SITE(161288))), 300.0)), Value(3.0)})}; invoke(t251217, NM(3810), SITE(161289), t251218, uint32_t(7)); }); });
if (equal(get(i_102517, NM(124), SITE(161290)), TX(7695))) {
(void)({ const Value t251219 = self; ({ const Value t251220[] = {add(id_102525, TX(14250)), TX(14250), Value(({ Value t251221 = get(T5_102518, NM(7), SITE(161291)); (num(t251221) - (num(way3_102519) * 25.0)); })), get(i_102517, NM(146), SITE(161292)), Value(107.0), Value(out10_102524), made(SHAPE(2387), {get(T5_102518, NM(194), SITE(161293)), Value(60.0), Value(4.0)})}; invoke(t251219, NM(3810), SITE(161294), t251220, uint32_t(7)); }); });
(void)({ const Value t251222 = now4_102516; ({ const Value t251223[] = {add(id_102525, TX(14250))}; invoke(t251222, NM(246), SITE(161295), t251223, uint32_t(1)); }); });
}
if (equal(get(i_102517, NM(124), SITE(161296)), TX(2293))) {
{
Value X_102531 = ({ const Value t251227 = ({ const Value t251224 = get(self, NM(489), SITE(161297)); ({ const Value t251225[] = {Value(function(w17859, "", 1, {i_102517, T5_102518}, 2))}; invoke(t251224, NM(386), SITE(161298), t251225, uint32_t(1)); }); }); truthy(t251227) ? t251227 : (less(({ const Value t251226[] = {get(i_102517, NM(144), SITE(161301)), Value(62.0)}; call(G.hash_260, undefined, t251226, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1717), {add(get(i_102517, NM(78), SITE(161299)), Value(60.0)), get(i_102517, NM(146), SITE(161300))}) : null); });
if (truthy(({ const Value t251229 = X_102531; !truthy(t251229) ? t251229 : Value((std::fabs(({ Value t251228 = get(T5_102518, NM(7), SITE(161302)); (num(t251228) - num(get(X_102531, NM(78), SITE(161303)))); })) < 420.0)); }))) {
(void)({ const Value t251230 = self; ({ const Value t251231[] = {add(id_102525, TX(14149)), TX(14248), get(X_102531, NM(78), SITE(161304)), get(X_102531, NM(146), SITE(161305)), Value(96.0), Value(out10_102524), made(SHAPE(262), {Value(3.0)})}; invoke(t251230, NM(3810), SITE(161306), t251231, uint32_t(7)); }); });
(void)({ const Value t251232 = now4_102516; ({ const Value t251233[] = {add(id_102525, TX(14149))}; invoke(t251232, NM(246), SITE(161307), t251233, uint32_t(1)); }); });
}
}
}
double gap3_102527 = (equal(get(i_102517, NM(124), SITE(161308)), TX(7695)) ? 1900.0 : 2900.0); double q2_102528 = std::floor((((num(get(T5_102518, NM(7), SITE(161309))) * num(way3_102519)) + 300.0) / gap3_102527)); Value key7_102529 = add(id_102525, TX(867));
if (({ Value t251234 = element(get(self, NM(2057), SITE(161310)), key7_102529); equal(t251234, ({ 0.0; undefined; })); })) {
(void)({ const double t251235 = q2_102528; put(get(self, NM(2057), SITE(161311)), key7_102529, Value(t251235)); t251235; });
} else {
if (!equal(Value(q2_102528), element(get(self, NM(2057), SITE(161312)), key7_102529))) {
{
(void)({ const double t251236 = q2_102528; put(get(self, NM(2057), SITE(161313)), key7_102529, Value(t251236)); t251236; });
Value name_102533 = (equal(get(i_102517, NM(124), SITE(161315)), TX(7695)) ? TX(14251) : (equal(get(i_102517, NM(124), SITE(161314)), TX(7473)) ? TX(14252) : null)); Value B13_102534 = (truthy(name_102533) ? ({ const Value t251237 = self; ({ const Value t251238[] = {name_102533}; invoke(t251237, NM(3802), SITE(161316), t251238, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t251239 = lengthOf(B13_102534, SITE(161317)); !truthy(t251239) ? t251239 : Value((out10_102524 > 0.5)); }))) {
{
Value k_102535 = element(B13_102534, ({ double t251242 = double(i32(({ Value t251241 = ({ const Value t251240[] = {get(i_102517, NM(144), SITE(161318)), Value(60.0)}; call(G.hash_260, undefined, t251240, uint32_t(2)); }); (num(t251241) * num(lengthOf(B13_102534, SITE(161319)))); })) | i32(0.0)); Jmod(t251242, num(lengthOf(B13_102534, SITE(161320)))); }));
(void)({ const Value t251243 = get(self, NM(150), SITE(161321)); ({ const Value t251244[] = {made(SHAPE(2388), {k_102535, name_102533, get(T5_102518, NM(7), SITE(161322)), get(i_102517, NM(146), SITE(161323)), Value(4.0), get(T5_102518, NM(194), SITE(161324)), ({ const Value t251245 = self; ({ const Value t251246[] = {Value((equal(name_102533, TX(14251)) ? 134.0 : 122.0)), get(T5_102518, NM(7), SITE(161325)), get(i_102517, NM(146), SITE(161326)), Value(4.0)}; invoke(t251245, NM(3801), SITE(161327), t251246, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t251247[] = {get(i_102517, NM(144), SITE(161328)), Value(61.0)}; call(G.hash_260, undefined, t251247, uint32_t(2)); }))))), Value(2.0)})}; invoke(t251243, NM(1040), SITE(161329), t251244, uint32_t(1)); }); });
(void)({ Value t251249; t251249 = ({ const Value t251250 = self; const Value t251251 = get(t251250, NM(1995), SITE(161330)); if (t251251.none()) goto L251248; ({ const Value t251252[] = {made(SHAPE(2389), {get(self, NM(160), SITE(161331)), k_102535, name_102533, ({ const Value t251253 = self; ({ const Value t251254[] = {Value(134.0), get(T5_102518, NM(7), SITE(161332)), get(i_102517, NM(146), SITE(161333)), Value(4.0)}; invoke(t251253, NM(3801), SITE(161334), t251254, uint32_t(4)); }); }), Value(({ Value t251255 = get(T5_102518, NM(7), SITE(161335)); (num(t251255) - num(get(self, NM(1821), SITE(161336)))); })), get(i_102517, NM(146), SITE(161337)), get(e_102515, NM(1909), SITE(161338))})}; call(t251251, t251250, t251252, uint32_t(1)); }); }); L251248: t251249; });
}
}
}
}
}
}
}
for (Walk t251256(({ Arr* t251257 = array(1); spread(t251257, ({ const Value t251258 = get(self, NM(3778), SITE(161339)); invoke(t251258, NM(474), SITE(161340), nullptr, uint32_t(0)); })); Value{t251257}; })); t251256.next();) { Value id_102536 = t251256.now();
if (truthy(({ const Value t251263 = ({ const Value t251259 = regex(TX(14230), ""); ({ const Value t251260[] = {id_102536}; invoke(t251259, NM(88), SITE(161341), t251260, uint32_t(1)); }); }); !truthy(t251263) ? t251263 : Value(!truthy(({ const Value t251261 = now4_102516; ({ const Value t251262[] = {id_102536}; invoke(t251261, NM(58), SITE(161342), t251262, uint32_t(1)); }); }))); }))) {
(void)({ const Value t251264 = get(self, NM(3778), SITE(161343)); ({ const Value t251265[] = {id_102536}; invoke(t251264, NM(533), SITE(161344), t251265, uint32_t(1)); }); });
}
}
return undefined;
}
// long 151343
Value w17865(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102546 = c[0]; 
return ({ const Value t251312 = ({ Value t251310; t251310 = ({ const Value t251311 = element(get(self, NM(3688), SITE(161387)), k_102546); if (t251311.none()) goto L251309; get(t251311, NM(78), SITE(161388)); }); L251309: t251310; }); truthy(t251312) ? t251312 : Value(1.0); });
}
// lim6 152405
Value w17977(const Call& c) { (void)c;     Value v_103029 = c[0]; Value a2_103030 = c[1]; Value b_103031 = c[2]; 
return Value(Jmax(num(a2_103030), Jmin(num(b_103031), num(v_103029))));
}
// function 152673
Value w18011(const Call& c) { (void)c;     Value a2_103129 = c[0]; Value q2_103130 = c[1]; 
return add(a2_103129, element(q2_103130, 1.0));
}
// function 152973
Value w18096(const Call& c) { (void)c;     Value c2_103356 = c[0]; 
return listed({TX(1867), c2_103356});
}
// function 153013
Value w18108(const Call& c) { (void)c;     Value l_103393 = c[0]; 
return ({ const Value t254079 = l_103393; ({ const Value t254080[] = {Value(function(w18109, "", 1, {}, 2))}; invoke(t254079, NM(16), SITE(163867), t254080, uint32_t(1)); }); });
}
// lay 154421
Value w18217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_103954 = c[0]; 
Value G17_103955 = get(self, NM(397), SITE(165437)); Value S37_103956 = ({ const Value t255925 = self; Value t255924 = get(t255925, NM(2119), SITE(165438)); if (!truthy(t255924)) { t255924 = Value(object()); set(t255925, NM(2119), t255924, SITE(165439)); } t255924; });
for (Walk t255926(listed({listed({Value(110.0), get(G17_103955, NM(1022), SITE(165440))}), listed({Value(111.0), get(G17_103955, NM(325), SITE(165441))}), listed({Value(118.0), get(G17_103955, NM(802), SITE(165442))}), listed({Value(119.0), get(G17_103955, NM(1939), SITE(165443))}), listed({Value(120.0), get(G17_103955, NM(1938), SITE(165444))}), listed({Value(121.0), get(G17_103955, NM(3686), SITE(165445))}), listed({Value(123.0), ({ const Value t255931 = ({ Value t255929; t255929 = ({ const Value t255930 = get(G17_103955, NM(1764), SITE(165446)); if (t255930.none()) goto L255928; element(t255930, 0.0); }); L255928: t255929; }); truthy(t255931) ? t255931 : Value(0.0); })}), listed({Value(124.0), ({ const Value t255935 = ({ Value t255933; t255933 = ({ const Value t255934 = get(G17_103955, NM(1764), SITE(165447)); if (t255934.none()) goto L255932; element(t255934, 1.0); }); L255932: t255933; }); truthy(t255935) ? t255935 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t255937; t255937 = ({ const Value t255938 = get(self, NM(590), SITE(165448)); if (t255938.none()) goto L255936; get(t255938, NM(1070), SITE(165449)); }); L255936: t255937; })) ? 1.0 : 0.0))})})); t255926.next();) { const Value t255927 = listOf(t255926.now()); Value k_103957 = element(t255927, 0.0); Value v_103958 = element(t255927, 1.0);
if (!equal(element(S37_103956, k_103957), v_103958)) {
{
(void)({ const Value t255939 = v_103958; put(S37_103956, k_103957, t255939); t255939; });
(void)({ const Value t255940[] = {k_103957, v_103958}; call(send2_103954, undefined, t255940, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t255942 = get(G17_103955, NM(325), SITE(165450)); !truthy(t255942) ? t255942 : Value((std::fabs(num(({ const Value t255941 = get(self, NM(1048), SITE(165451)); truthy(t255941) ? t255941 : Value(0.0); }))) > 2.0)); }))) {
{
double x_103959 = (num(({ const Value t255943 = get(self, NM(54), SITE(165452)); truthy(t255943) ? t255943 : Value(0.0); })) - 0.9);
(void)({ const Value t255944[] = {Value(112.0), Value(({ Value t255947 = get(G17_103955, NM(325), SITE(165453)); (num(t255947) - ({ Value t255946 = ({ double t255945 = Jmod(x_103959, num(get(G17_103955, NM(325), SITE(165454)))); add(Value(t255945), get(G17_103955, NM(325), SITE(165455))); }); Jmod(num(t255946), num(get(G17_103955, NM(325), SITE(165456)))); })); }))}; call(send2_103954, undefined, t255944, uint32_t(2)); });
}
}
return undefined;
}
// step 155534
Value w18337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257662 = c[0]; needObject(t257662); Value v_104706 = get(t257662, NM(194), SITE(167004)); Value dt_104707 = get(t257662, NM(2483), SITE(167005)); Value red_104708 = get(t257662, NM(24), SITE(167006)); Value t257663 = get(t257662, NM(1945), SITE(167007)); if (t257663.undef()) t257663 = Value(0.0); Value gas_104709 = t257663; Value t257664 = get(t257662, NM(215), SITE(167008)); if (t257664.undef()) t257664 = Value(0.0); Value foot8_104710 = t257664; Value t257665 = get(t257662, NM(2452), SITE(167009)); if (t257665.undef()) t257665 = Value(0.0); Value cruise_104711 = t257665; Value t257666 = get(t257662, NM(84), SITE(167010)); if (t257666.undef()) t257666 = Value(0.0); Value box10_104712 = t257666; Value t257667 = get(t257662, NM(38), SITE(167011)); if (t257667.undef()) t257667 = Value(1.0); Value gear_104713 = t257667; Value t257668 = get(t257662, NM(0), SITE(167012)); if (t257668.undef()) t257668 = Value(2000.0); Value rpm_104714 = t257668; Value t257669 = get(t257662, NM(1943), SITE(167013)); if (t257669.undef()) t257669 = Value(800.0); Value idle5_104715 = t257669; Value t257670 = get(t257662, NM(1924), SITE(167014)); if (t257670.undef()) t257670 = Value(6000.0); Value redline_104716 = t257670; Value t257671 = get(t257662, NM(2458), SITE(167015)); if (t257671.undef()) t257671 = Value(0.0); Value shifting_104717 = t257671; 
if (!less(dt_104707, Value(0.0), 1)) {
return (truthy(get(self, NM(81), SITE(167017))) ? get(self, NM(585), SITE(167016)) : null);
}
(void)({ const Value t257672 = self; const Value t257674 = get(t257672, NM(1004), SITE(167018)); const Value t257675 = add(t257674, dt_104707); set(t257672, NM(1004), t257675, SITE(167019)); t257675; });
(void)({ const Value t257676 = self; const Value t257678 = get(t257676, NM(160), SITE(167020)); const Value t257679 = add(t257678, dt_104707); set(t257676, NM(160), t257679, SITE(167021)); t257679; });
if (equal(get(self, NM(1238), SITE(167022)), null)) {
(void)({ const Value t257680 = v_104706; set(self, NM(1238), t257680, SITE(167023)); t257680; });
}
if (less(get(self, NM(1004), SITE(167024)), Value(0.2), 1)) {
{
(void)({ const Value t257681 = self; const Value t257683 = get(t257681, NM(2509), SITE(167025)); const Value t257684 = add(t257683, Value((({ Value t257687 = ({ const Value t257685[] = {Value(({ double t257686 = (num(get(self, NM(1238), SITE(167026))) - num(v_104706)); (t257686 / num(get(self, NM(1004), SITE(167027)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp25_4970, undefined, t257685, uint32_t(3)); }); (num(t257687) - num(get(self, NM(2509), SITE(167028)))); }) * 0.6))); set(t257681, NM(2509), t257684, SITE(167029)); t257684; });
(void)({ const Value t257688 = v_104706; set(self, NM(1238), t257688, SITE(167030)); t257688; });
(void)({ const double t257689 = 0.0; set(self, NM(1004), Value(t257689), SITE(167031)); t257689; });
}
}
if (((((!truthy(red_104708) || less(gas_104709, Value(0.05), 1)) || less(cruise_104711, Value(0.0), 1)) || less(v_104706, Value((-0.2)), 0)) || (less(foot8_104710, Value(0.05), 1) && !truthy(get(self, NM(81), SITE(167032)))))) {
{
(void)({ const bool t257690 = false; set(self, NM(81), Value(t257690), SITE(167033)); t257690; });
(void)({ const double t257691 = 0.0; set(self, NM(135), Value(t257691), SITE(167034)); t257691; });
return null;
}
}
double dv3_104718 = Jmax(0.0, (num(v_104706) - num(get(red_104708, NM(194), SITE(167035))))); double need3_104719 = ((dv3_104718 * dv3_104718) / (2.0 * Jmax(0.4, num(get(red_104708, NM(253), SITE(167036))))));
if (!truthy(get(self, NM(81), SITE(167037)))) {
{
if (((((need3_104719 < 1.0) || (need3_104719 > 5.0)) || less(get(red_104708, NM(253), SITE(167038)), Value(1.0), 0)) || less(v_104706, Value(1.0), 0))) {
return null;
}
(void)({ const bool t257692 = true; set(self, NM(81), Value(t257692), SITE(167039)); t257692; });
(void)({ const double t257693 = 0.0; set(self, NM(135), Value(t257693), SITE(167040)); t257693; });
}
}
if (less(v_104706, Value(0.15), 0)) {
(void)({ const double t257694 = 0.35; set(self, NM(135), Value(t257694), SITE(167041)); t257694; });
} else {
{
double want_104721 = Jmin(4.5, ((less(get(red_104708, NM(253), SITE(167042)), Value(1.5), 0) && less(v_104706, Value(2.0), 0)) ? 1.6 : need3_104719));
(void)({ const Value t257698 = ({ const Value t257695[] = {({ Value t257697 = get(self, NM(135), SITE(167043)); add(t257697, Value((num(({ const Value t257696[] = {Value(((want_104721 - num(get(self, NM(2509), SITE(167044)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp25_4970, undefined, t257696, uint32_t(3)); })) * num(dt_104707)))); }), Value(0.0), Value(0.7)}; call(G.clamp25_4970, undefined, t257695, uint32_t(3)); }); set(self, NM(135), t257698, SITE(167045)); t257698; });
}
}
Value act5_104720 = Value(array());
if (truthy(({ const Value t257703 = ({ const Value t257701 = ({ const Value t257700 = ({ const Value t257699 = box10_104712; !truthy(t257699) ? t257699 : Value(less(gear_104713, Value(1.0), 1)); }); !truthy(t257700) ? t257700 : Value(!truthy(shifting_104717)); }); !truthy(t257701) ? t257701 : Value(less(get(self, NM(160), SITE(167046)), Value(0.45), 1)); }); !truthy(t257703) ? t257703 : Value(less(rpm_104714, Value(({ double t257702 = (num(idle5_104715) * 1.7); Jmax(t257702, (num(redline_104716) * 0.24)); })), 0)); }))) {
{
(void)({ const double t257704 = 0.0; set(self, NM(160), Value(t257704), SITE(167047)); t257704; });
(void)({ const Value t257705 = act5_104720; ({ const Value t257706[] = {TX(2813)}; invoke(t257705, NM(2), SITE(167048), t257706, uint32_t(1)); }); });
}
}
return ({ const Value t257707 = made(SHAPE(2477), {get(self, NM(135), SITE(167049)), Value(0.0), Value(true), act5_104720}); set(self, NM(585), t257707, SITE(167050)); t257707; });
}
// news 155952
Value w18372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t258209 = ({ Value t258208 = get(get(self, NM(206), SITE(167626)), NM(442), SITE(167627)); equal(t258208, Value(G.LIVE2_1716)); }); !t258209 ? Value(t258209) : get(self, NM(2317), SITE(167628)); }))) {
{
Value w_104847 = get(self, NM(2317), SITE(167629));
(void)({ Value t258210 = get(w_104847, NM(1074), SITE(167630)); f1842(t258210, Value(function(w18373, "", 1, {w_104847}, 2)), undefined, undefined); });
}
}
return undefined;
}
// function 156001
Value w18378(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_104856 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at15_104853 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_104860 = c[0]; 
if (truthy(({ const Value t258248 = go4_104856->v; !truthy(t258248) ? t258248 : Value(({ Value t258247 = get(e_104860, NM(2427), SITE(167681)); equal(t258247, get(go4_104856->v, NM(50), SITE(167682))); })); }))) {
{
double y_104862 = ({ Value t258249 = get(e_104860, NM(2423), SITE(167683)); (num(t258249) - num(get(go4_104856->v, NM(8), SITE(167684)))); });
double X_104863 = ({ Value t258250 = get(e_104860, NM(2422), SITE(167685)); (num(t258250) - num(get(go4_104856->v, NM(7), SITE(167686)))); });
if (truthy(get(self, NM(1762), SITE(167687)))) {
{
if (((std::fabs(X_104863) > 24.0) && (std::fabs(X_104863) > (1.4 * std::fabs(y_104862))))) {
{
(void)({ const Value t258251 = self; ({ const Value t258252[] = {Value(Jsign(X_104863))}; invoke(t258251, NM(2455), SITE(167688), t258252, uint32_t(1)); }); });
(void)(go4_104856->v = null);
}
}
}
} else {
if (((std::fabs(y_104862) > 24.0) && (std::fabs(y_104862) > (1.4 * std::fabs(X_104863))))) {
{
(void)({ const Value t258253 = self; ({ const Value t258254[] = {Value(Jsign(y_104862))}; invoke(t258253, NM(2455), SITE(167689), t258254, uint32_t(1)); }); });
(void)(go4_104856->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at15_104853->v) || ({ Value t258255 = get(e_104860, NM(2427), SITE(167690)); !equal(t258255, get(at15_104853->v, NM(50), SITE(167691))); }))) {
return undefined;
}
double d_104861 = ({ Value t258256 = get(e_104860, NM(2422), SITE(167692)); (num(t258256) - num(get(at15_104853->v, NM(7), SITE(167693)))); });
if ((std::fabs(d_104861) > 6.0)) {
(void)({ const bool t258257 = true; set(at15_104853->v, NM(1787), Value(t258257), SITE(167694)); t258257; });
}
if (truthy(get(at15_104853->v, NM(1787), SITE(167695)))) {
(void)({ const Value t258261 = ({ const Value t258258[] = {Value(({ Value t258260 = get(at15_104853->v, NM(139), SITE(167696)); (num(t258260) - (d_104861 / num(({ const Value t258259 = get(self, NM(3910), SITE(167697)); truthy(t258259) ? t258259 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp27_4994, undefined, t258258, uint32_t(3)); }); set(self, NM(3908), t258261, SITE(167698)); t258261; });
}
return undefined;
}
// arrow 156370
Value w18415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104987 = c[0]; Value w_104988 = c[1]; Value y_104989 = c[2]; 
if (!equal(({ const Value t258838 = ({ Value t258835; t258835 = ({ const Value t258837 = get(({ const Value t258836 = get(self, NM(3637), SITE(168377)); invoke(t258836, NM(3920), SITE(168378), nullptr, uint32_t(0)); }), NM(2398), SITE(168379)); if (t258837.none()) goto L258834; get(t258837, NM(119), SITE(168380)); }); L258834: t258835; }); !t258838.none() ? t258838 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D10_104990 = get(self, NM(1035), SITE(168381)); Value f3_104991 = get(self, NM(473), SITE(168382)); Value on13_104992 = ({ const Value t258840 = ({ const Value t258839 = get(D10_104990, NM(396), SITE(168383)); !truthy(t258839) ? t258839 : Value(!truthy(get(D10_104990, NM(463), SITE(168384)))); }); !truthy(t258840) ? t258840 : get(f3_104991, NM(556), SITE(168385)); });
(void)({ const Value t258845 = ({ Value t258844 = ({ const Value t258841 = get(self, NM(3934), SITE(168386)); truthy(t258841) ? t258841 : Value(0.0); }); add(t258844, Value((({ double t258843 = (truthy(on13_104992) ? 1.0 : 0.0); (t258843 - num(({ const Value t258842 = get(self, NM(3934), SITE(168387)); truthy(t258842) ? t258842 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3934), t258845, SITE(168388)); t258845; });
if (less(get(self, NM(3934), SITE(168389)), Value(0.03), 0)) {
return undefined;
}
bool lit7_104993 = (Jmod((num(get(self, NM(161), SITE(168390))) * 1.45), 1.0) < 0.55); double X_104994 = Jround((num(w_104988) / 2.0)); double Y_104995 = Jround(num(y_104989));
(void)({ const Value t258846 = x_104987; invoke(t258846, NM(35), SITE(168391), nullptr, uint32_t(0)); });
(void)({ const double t258847 = (num(get(self, NM(3934), SITE(168392))) * 0.6); set(x_104987, NM(30), Value(t258847), SITE(168393)); t258847; });
(void)({ const Value t258848 = TX(14403); set(x_104987, NM(27), t258848, SITE(168394)); t258848; });
(void)({ const Value t258849 = x_104987; invoke(t258849, NM(186), SITE(168395), nullptr, uint32_t(0)); });
(void)({ const Value t258850 = x_104987; ({ const Value t258851[] = {Value((X_104994 + 4.0)), Value(Y_104995), Value(14.0), Value(0.0), Value(7.0)}; invoke(t258850, NM(202), SITE(168396), t258851, uint32_t(5)); }); });
(void)({ const Value t258852 = x_104987; invoke(t258852, NM(188), SITE(168397), nullptr, uint32_t(0)); });
(void)({ const double t258853 = (num(get(self, NM(3934), SITE(168398))) * (lit7_104993 ? 1.0 : 0.25)); set(x_104987, NM(30), Value(t258853), SITE(168399)); t258853; });
(void)({ const Value t258854 = TX(14404); set(x_104987, NM(27), t258854, SITE(168400)); t258854; });
(void)({ const Value t258855 = x_104987; invoke(t258855, NM(186), SITE(168401), nullptr, uint32_t(0)); });
(void)({ const Value t258856 = x_104987; ({ const Value t258857[] = {Value((X_104994 + 13.0)), Value(Y_104995)}; invoke(t258856, NM(193), SITE(168402), t258857, uint32_t(2)); }); });
(void)({ const Value t258858 = x_104987; ({ const Value t258859[] = {Value((X_104994 + 4.0)), Value((Y_104995 - 7.0))}; invoke(t258858, NM(192), SITE(168403), t258859, uint32_t(2)); }); });
(void)({ const Value t258860 = x_104987; ({ const Value t258861[] = {Value((X_104994 + 4.0)), Value((Y_104995 - 3.0))}; invoke(t258860, NM(192), SITE(168404), t258861, uint32_t(2)); }); });
(void)({ const Value t258862 = x_104987; ({ const Value t258863[] = {Value((X_104994 - 5.0)), Value((Y_104995 - 3.0))}; invoke(t258862, NM(192), SITE(168405), t258863, uint32_t(2)); }); });
(void)({ const Value t258864 = x_104987; ({ const Value t258865[] = {Value((X_104994 - 5.0)), Value((Y_104995 + 3.0))}; invoke(t258864, NM(192), SITE(168406), t258865, uint32_t(2)); }); });
(void)({ const Value t258866 = x_104987; ({ const Value t258867[] = {Value((X_104994 + 4.0)), Value((Y_104995 + 3.0))}; invoke(t258866, NM(192), SITE(168407), t258867, uint32_t(2)); }); });
(void)({ const Value t258868 = x_104987; ({ const Value t258869[] = {Value((X_104994 + 4.0)), Value((Y_104995 + 7.0))}; invoke(t258868, NM(192), SITE(168408), t258869, uint32_t(2)); }); });
(void)({ const Value t258870 = x_104987; invoke(t258870, NM(191), SITE(168409), nullptr, uint32_t(0)); });
(void)({ const Value t258871 = x_104987; invoke(t258871, NM(188), SITE(168410), nullptr, uint32_t(0)); });
(void)({ const Value t258872 = x_104987; invoke(t258872, NM(40), SITE(168411), nullptr, uint32_t(0)); });
return undefined;
}
// function 157321
Value w18516(const Call& c) { Globals& G = *now_; (void)c;     const Value t260289 = listOf(c[0]); Value n3_105500 = element(t260289, 0.0); Value w_105501 = element(t260289, 1.0); 
return ({ const Value t260290[] = {n3_105500, w_105501}; call(G.pic2_5019, undefined, t260290, uint32_t(2)); });
}
// go 157394
Value w18534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_105530 = c[0]; 
(void)(n3_105530 = ({ const Value t260348[] = {n3_105530, Value(0.0), Value((G.PAGES_5011 - 1.0))}; call(G.clamp28_5007, undefined, t260348, uint32_t(3)); }));
if (((equal(get(self, NM(1987), SITE(170051)), Value(0.0)) && less(n3_105530, Value(0.0), 1)) && !equal(get(self, NM(1161), SITE(170052)), TX(3257)))) {
(void)({ const Value t260349 = self; invoke(t260349, NM(492), SITE(170053), nullptr, uint32_t(0)); });
}
(void)({ const Value t260350 = n3_105530; set(self, NM(1987), t260350, SITE(170054)); t260350; });
(void)({ const bool t260351 = true; set(self, NM(2787), Value(t260351), SITE(170055)); t260351; });
(void)({ const Value t260352 = self; invoke(t260352, NM(915), SITE(170056), nullptr, uint32_t(0)); });
return undefined;
}
// rest 157462
Value w18544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t260424 = TX(3257); set(self, NM(1161), t260424, SITE(170133)); t260424; });
(void)({ const double t260425 = 0.0; set(self, NM(160), Value(t260425), SITE(170134)); t260425; });
(void)({ const Value t260426 = self; ({ const Value t260427[] = {TX(3257)}; invoke(t260426, NM(2192), SITE(170135), t260427, uint32_t(1)); }); });
(void)({ const bool t260430 = true; set(({ const Value t260428 = get(self, NM(355), SITE(170136)); ({ const Value t260429[] = {TX(14520)}; invoke(t260428, NM(2439), SITE(170137), t260429, uint32_t(1)); }); }), NM(1096), Value(t260430), SITE(170138)); t260430; });
(void)({ const bool t260433 = false; set(({ const Value t260431 = get(self, NM(355), SITE(170139)); ({ const Value t260432[] = {TX(14503)}; invoke(t260431, NM(2439), SITE(170140), t260432, uint32_t(1)); }); }), NM(1096), Value(t260433), SITE(170141)); t260433; });
(void)({ const Value t260436 = get(({ const Value t260434 = get(self, NM(355), SITE(170142)); ({ const Value t260435[] = {TX(14521)}; invoke(t260434, NM(2439), SITE(170143), t260435, uint32_t(1)); }); }), NM(18), SITE(170144)); ({ const Value t260437[] = {TX(4912)}; invoke(t260436, NM(2446), SITE(170145), t260437, uint32_t(1)); }); });
return undefined;
}
// then 158915
Value w18649(const Call& c) { (void)c;     Value x_105898 = c[0]; Value k_105899 = c[1]; 
return (equal(k_105899, TX(8987)) ? listed({listed({TX(2545), TX(14673), TX(13890)}), listed({TX(2545), TX(14674), TX(13890)}), listed({TX(2), TX(14675)})}) : listed({listed({TX(2), TX(14676)}), listed({TX(2545), TX(14677), TX(14678)}), listed({TX(2545), TX(14679), TX(14680)})}));
}
// act 158958
Value w18663(const Call& c) { (void)c;     Value x_105910 = c[0]; Value k_105911 = c[1]; 
(void)({ Value t261350 = get(x_105910, NM(208), SITE(170966)); ({ const double t261349 = (equal(k_105911, TX(3315)) ? 1.0 : 0.0); set(t261350, NM(2077), Value(t261349), SITE(170967)); t261349; }); });
return undefined;
}
// lines 159174
Value w18727(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15016)}), listed({TX(2), TX(15017)})});
}
// ask 159440
Value w18807(const Call& c) { (void)c;     Value x_106040 = c[0]; 
return listed({TX(15305), listed({listed({TX(15306), TX(15307), TX(15308)}), listed({TX(3316), TX(15309), TX(15310)})})});
}
// an 159965
Value w18919(const Call& c) { Globals& G = *now_; (void)c;     Value v_106162 = c[0]; 
return (looseEqual(v_106162, null) ? TX(3709) : ({ Value t261555 = (truthy(({ const Value t261551 = regex(TX(15577), ""); ({ const Value t261552[] = {({ const Value t261553[] = {v_106162}; call(G.sec5_5080, undefined, t261553, uint32_t(1)); })}; invoke(t261551, NM(88), SITE(171324), t261552, uint32_t(1)); }); })) ? TX(15575) : TX(15576)); add(t261555, ({ const Value t261554[] = {v_106162}; call(G.sec5_5080, undefined, t261554, uint32_t(1)); })); }));
}
// text 160900
Value w19104(const Call& c) { (void)c;      
return TX(15630);
}
// title 160907
Value w19118(const Call& c) { (void)c;      
return TX(15642);
}
// text 160910
Value w19129(const Call& c) { Globals& G = *now_; (void)c;     Value r_106503 = c[0]; 
return glue({TX(15649), ({ const Value t262145[] = {({ const Value t262146[] = {r_106503}; call(G.he_5150, undefined, t262146, uint32_t(1)); })}; call(G.cap3_5152, undefined, t262145, uint32_t(1)); }), TX(15650)});
}
// function 161121
Value w19196(const Call& c) { (void)c;   const Value l_106584 = c.fn->held_()[0];  Value x_106590 = c[0]; 
return Value(!equal(x_106590, l_106584));
}
// rescue 161431
Value w19227(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106714 = c[0]; 
(void)({ const Value t262882[] = {s2_106714}; call(G.free2_5266, undefined, t262882, uint32_t(1)); });
(void)({ const Value t262883[] = {Value(less(get(s2_106714, NM(1968), SITE(172247)), Value(0.0), 0)), TX(15767)}; call(G.need2_5265, undefined, t262883, uint32_t(2)); });
double v_106715 = ((-num(get(s2_106714, NM(1968), SITE(172248)))) + 500.0);
(void)({ const Value t262889 = ({ Obj* t262884 = object(3); copyInto(t262884, get(s2_106714, NM(2040), SITE(172249))); t262884->put(NM(12), add(({ const Value t262888 = ({ Value t262886; t262886 = ({ const Value t262887 = get(s2_106714, NM(2040), SITE(172250)); if (t262887.none()) goto L262885; get(t262887, NM(12), SITE(172251)); }); L262885: t262886; }); truthy(t262888) ? t262888 : Value(0.0); }), Value(Jround((v_106715 * 1.12))))); t262884->put(NM(1238), Value(v_106715)); Value{t262884}; }); set(s2_106714, NM(2040), t262889, SITE(172252)); t262889; });
(void)f5339(s2_106714, Value(v_106715), TX(3109));
(void)({ const Value t262890[] = {s2_106714, glue({({ const Value t262891[] = {Value(v_106715)}; call(G.money_5078, undefined, t262891, uint32_t(1)); }), TX(15768)}), TX(2841)}; call(G.note_5155, undefined, t262890, uint32_t(3)); });
return undefined;
}
// function 161521
Value w19241(const Call& c) { (void)c;     Value l_106745 = c[0]; 
return get(l_106745, NM(2132), SITE(172514));
}
// home 161806
Value w19264(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106813 = c[0]; 
Value e_106814 = get(s2_106813, NM(2115), SITE(172673));
(void)({ const Value t263385[] = {e_106814, TX(15875)}; call(G.need2_5265, undefined, t263385, uint32_t(2)); });
if ((equal(get(e_106814, NM(1822), SITE(172674)), TX(3401)) || equal(get(e_106814, NM(1822), SITE(172675)), TX(857)))) {
{
(void)({ const Value t263386 = get(e_106814, NM(2119), SITE(172676)); ({ const Value t263387[] = {TX(15876)}; invoke(t263386, NM(2), SITE(172677), t263387, uint32_t(1)); }); });
if (!equal(get(e_106814, NM(57), SITE(172678)), TX(3313))) {
(void)({ const bool t263388 = true; set(e_106814, NM(2227), Value(t263388), SITE(172679)); t263388; });
}
}
}
(void)f5494(s2_106813);
return undefined;
}
// function 162996
Value w19367(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106991 = c.fn->held_()[0];  Value c2_107015 = c[0]; 
return Value(((equal(({ Value t263869; t263869 = ({ const Value t263870 = get(c2_107015, NM(1997), SITE(173178)); if (t263870.none()) goto L263868; get(t263870, NM(124), SITE(173179)); }); L263868: t263869; }), TX(2829)) && !truthy(get(get(c2_107015, NM(1997), SITE(173180)), NM(12), SITE(173181)))) && ({ Value t263872 = get(c2_107015, NM(585), SITE(173182)); less(t263872, ({ const Value t263871[] = {s2_106991}; call(G.stamp2_5192, undefined, t263871, uint32_t(1)); }), 2); })));
}
// function 163157
Value w19471(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107213 = c.fn->held_()[0];  Value k2_107224 = c[0]; 
return (equal(k2_107224, TX(372)) ? ({ const Value t264957[] = {get(c2_107213, NM(148), SITE(174281)), TX(16337), get(G.SAW_5260, NM(666), SITE(174282))}; call(G.by2_5106, undefined, t264957, uint32_t(3)); }) : element(G.SAW_5260, k2_107224));
}
// LIVE 163581
Value w19566(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_5374;
}
// rest3 164992
Value w19747(const Call& c) { Globals& G = *now_; (void)c;     Value G17_107817 = c[0]; 
return Value((truthy(({ const Value t266460[] = {G17_107817}; call(G.fits_5441, undefined, t266460, uint32_t(1)); })) ? G.DECK3_5432 : 0.0));
}
// function 165582
Value w19794(const Call& c) { (void)c;   const Value o_107975 = c.fn->held_()[0]; const double a2_107976 = num(c.fn->held_()[1]);  Value p_107977 = c[0]; 
return ({ const Value t266977 = p_107977; ({ const Value t266978[] = {Value(0.0), Value(0.0), Value(function(w19795, "", 1, {o_107975}, 2)), Value(a2_107976)}; invoke(t266977, NM(463), SITE(176240), t266978, uint32_t(4)); }); });
}
// function 166007
Value w19895(const Call& c) { (void)c;      
return Value(1.0);
}
// has 166028
Value w19910(const Call& c) { Globals& G = *now_; (void)c;      
return G.has9_5526;
}
// hex12 166068
Value w19941(const Call& c) { (void)c;     Value h4_108229 = c[0]; 
return ({ const Value t267588 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t267589[] = {Value(function(w19942, "", 1, {h4_108229}, 2))}; invoke(t267588, NM(16), SITE(176720), t267589, uint32_t(1)); }); });
}
// extras2 166573
Value w19974(const Call& c) { (void)c;      
return undefined;
}
// function 167216
Value w20033(const Call& c) { (void)c;     Value c2_108486 = c[0]; 
return ({ const Value t268351 = c2_108486; ({ const Value t268352[] = {TX(4267), Value(function(w20034, "", 1, {c2_108486}, 2))}; invoke(t268351, NM(2288), SITE(177272), t268352, uint32_t(2)); }); });
}
// function 169625
Value w20298(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109165 = c[0]; 
const Value t270001 = c2_109165; needObject(t270001); Value P16_109166 = get(t270001, NM(797), SITE(178353)); Value w_109167 = ({ const Value t270002[] = {TX(2971), get(P16_109166, NM(481), SITE(178354))}; construct(G.Way2_5403, t270002, uint32_t(2)); });
(void)({ const Value t270007 = ({ const Value t270005 = ({ const Value t270003 = w_109167; ({ const Value t270004[] = {Value(1.0)}; invoke(t270003, NM(804), SITE(178355), t270004, uint32_t(1)); }); }); ({ const Value t270006[] = {TX(1276), Value(1.4)}; invoke(t270005, NM(1069), SITE(178356), t270006, uint32_t(2)); }); }); ({ const Value t270008[] = {Value((num(get(P16_109166, NM(165), SITE(178357))) - 0.28))}; invoke(t270007, NM(1065), SITE(178358), t270008, uint32_t(1)); }); });
Value t1_109168 = get(w_109167, NM(160), SITE(178359));
(void)({ const Value t270013 = ({ const Value t270011 = ({ const Value t270009 = w_109167; ({ const Value t270010[] = {Value(1.0)}; invoke(t270009, NM(804), SITE(178360), t270010, uint32_t(1)); }); }); ({ const Value t270012[] = {TX(1103), Value(1.2)}; invoke(t270011, NM(1069), SITE(178361), t270012, uint32_t(2)); }); }); ({ const Value t270014[] = {TX(16913), Value(0.9)}; invoke(t270013, NM(1069), SITE(178362), t270014, uint32_t(2)); }); });
double hit3_109169 = (num(get(w_109167, NM(160), SITE(178363))) - 0.3);
(void)({ const Value t270021 = ({ const Value t270019 = ({ const Value t270017 = ({ const Value t270015 = w_109167; ({ const Value t270016[] = {TX(1103), Value(2.0)}; invoke(t270015, NM(1069), SITE(178364), t270016, uint32_t(2)); }); }); ({ const Value t270018[] = {TX(378), Value(1.2), made(SHAPE(927), {made(SHAPE(2663), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t270017, NM(1069), SITE(178365), t270018, uint32_t(3)); }); }); ({ const Value t270020[] = {get(P16_109166, NM(481), SITE(178366))}; invoke(t270019, NM(1065), SITE(178367), t270020, uint32_t(1)); }); }); invoke(t270021, NM(76), SITE(178368), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109167, NM(160), SITE(178369)), listed({listed({Value((num(t1_109168) - 0.6)), TX(2971), TX(16914)}), listed({Value((hit3_109169 + 0.8)), TX(2971), TX(16915)})}), listed({listed({Value(hit3_109169), TX(4021), Value((-3.0)), Value(0.8)}), listed({Value((hit3_109169 + 0.02)), TX(16916), Value(0.0), Value(0.8)})}), Value(function(w20299, "at", 1, {w_109167, Value(hit3_109169)}, 0))});
}
// function 170464
Value w20469(const Call& c) { (void)c;   Box* top3_109605 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_109613 = c[0]; 
return Value(less(s2_109613, Value((num(top3_109605->v) * 0.0251)), 1));
}
// VOICE3 170671
Value w20488(const Call& c) { Globals& G = *now_; (void)c;     Value room8_109679 = c[0]; 
return (truthy(element(G.OWN9_5601, room8_109679)) ? ({ const Value t271452 = get(element(G.OWN9_5601, room8_109679), NM(1398), SITE(179621)); truthy(t271452) ? t271452 : get(element(G.OWN9_5601, room8_109679), NM(2269), SITE(179622)); }) : room8_109679);
}
// constructor 170697
Value w20493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_109696 = c[0]; Value t271487 = c[1]; if (t271487.undef()) t271487 = Value(object()); Value host4_109697 = t271487; 
(void)({ const Value t271489 = (truthy(el2_109696) ? ({ const Value t271488[] = {el2_109696}; construct(G.Surface_48, t271488, uint32_t(1)); }) : null); set(self, NM(78), t271489, SITE(179646)); t271489; });
(void)({ const Value t271490 = host4_109697; set(self, NM(2269), t271490, SITE(179647)); t271490; });
(void)({ const Value t271496 = ({ const Value t271495 = ({ Value t271492; t271492 = ({ const Value t271493 = host4_109697; const Value t271494 = get(t271493, NM(742), SITE(179648)); if (t271494.none()) goto L271491; call(t271494, t271493, nullptr, uint32_t(0)); }); L271491: t271492; }); truthy(t271495) ? t271495 : Value(object()); }); set(self, NM(2696), t271496, SITE(179649)); t271496; });
(void)({ const double t271497 = 0.0; set(self, NM(160), Value(t271497), SITE(179650)); t271497; });
(void)({ const Value t271498 = made(SHAPE(2737), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1383), t271498, SITE(179651)); t271498; });
(void)({ const Value t271499 = null; set(self, NM(80), t271499, SITE(179652)); t271499; });
(void)({ const Value t271500 = construct(G.ShopCar_5381, nullptr, uint32_t(0)); set(self, NM(1075), t271500, SITE(179653)); t271500; });
(void)({ const Value t271501 = construct(G.Hall_5388, nullptr, uint32_t(0)); set(self, NM(1623), t271501, SITE(179654)); t271501; });
(void)({ const Value t271502 = Value(object()); set(self, NM(1366), t271502, SITE(179655)); t271502; });
(void)({ const Value t271503 = null; set(self, NM(2119), t271503, SITE(179656)); t271503; });
(void)({ const Value t271504 = null; set(self, NM(451), t271504, SITE(179657)); t271504; });
(void)({ const double t271505 = 2.0; set(self, NM(2437), Value(t271505), SITE(179658)); t271505; });
(void)({ const Value t271506 = Value(object()); set(self, NM(3956), t271506, SITE(179659)); t271506; });
(void)({ const double t271507 = 0.0; set(self, NM(3700), Value(t271507), SITE(179660)); t271507; });
return self;
}
// function 170833
Value w20511(const Call& c) { (void)c;   const Value a2_109741 = c.fn->held_()[0]; const Value r_109734 = c.fn->held_()[1];  Value b_109742 = c[0]; 
return Value((less(a2_109741, b_109742, 0) && less(get(r_109734, NM(573), SITE(179995)), b_109742, 3)));
}
// function 171267
Value w20586(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110002 = c[0]; 
return ({ const Value t272684[] = {p3_110002}; call(G.brick_1844, undefined, t272684, uint32_t(1)); });
}
// sound 171339
Value w20603(const Call& c) { (void)c;   const Value snd_110025 = c.fn->held_()[0];  Value q2_110028 = restArgs(c, 0); 
return ({ const Value t272761 = snd_110025; ({ Arr* t272762 = array(1); spread(t272762, q2_110028); const Value t272762r = invoke(t272761, NM(1040), SITE(180934), t272762->a, uint32_t(t272762->n)); keep(t272762); t272762r; }); });
}
// function 171368
Value w20613(const Call& c) { (void)c;   const Value id_110038 = c.fn->held_()[0];  Value q2_110045 = c[0]; 
return Value(({ Value t272853 = get(q2_110045, NM(50), SITE(181025)); equal(t272853, ({ const Value t272852[] = {id_110038}; call(global(NM(691), SITE(181026)), undefined, t272852, uint32_t(1)); })); }));
}
// card2 171588
Value w20650(const Call& c) { (void)c;     Value p_110140 = c[0]; Value x_110141 = c[1]; Value y_110142 = c[2]; Value w_110143 = c[3]; Value l_110144 = c[4]; Value t273114 = c[5]; if (t273114.undef()) t273114 = Value(0.0); Value tilt2_110145 = t273114; 
return ({ const Value t273115 = p_110140; ({ const Value t273116[] = {x_110141, y_110142, Value(function(w20651, "", 1, {w_110143, l_110144}, 2)), tilt2_110145}; invoke(t273115, NM(463), SITE(181294), t273116, uint32_t(4)); }); });
}
// away 171719
Value w20682(const Call& c) { Globals& G = *now_; (void)c;     Value G17_110222 = c[0]; Value t_110223 = c[1]; 
return Value((truthy(({ const Value t273241[] = {G17_110222}; call(G.pushed2_5721, undefined, t273241, uint32_t(1)); })) ? ({ double t273240 = ((-0.95) * num(({ const Value t273239[] = {Value(Jmin(1.0, (num(t_110223) / 1.2)))}; call(G.ease21_5704, undefined, t273239, uint32_t(1)); }))); (t273240 * Jmax(0.0, (num(t_110223) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_110223)), 2.0))));
}
// rng7 172246
Value w20759(const Call& c) { (void)c;     Box* s2_110391 = box(c[0]); 
return Value(function(w20760, "", 0, {Value(reinterpret_cast<uint64_t>(s2_110391), 0)}, 2));
}
// function 172629
Value w20808(const Call& c) { (void)c;   const double g_110667 = num(c.fn->held_()[0]);  Value v_110668 = c[0]; 
return Value((num(v_110668) * g_110667));
}
// way 172896
Value w20843(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110803 = c[0]; 
Value t_110804 = get(c2_110803, NM(160), SITE(182265)); Value A3_110805 = ({ Value t274694 = G.ART_990; element(t274694, get(get(get(c2_110803, NM(253), SITE(182266)), NM(2040), SITE(182267)), NM(148), SITE(182268))); }); double wb_110806 = ({ Value t274695 = get(element(get(A3_110805, NM(592), SITE(182269)), 1.0), NM(7), SITE(182270)); (num(t274695) - num(get(element(get(A3_110805, NM(592), SITE(182271)), 0.0), NM(7), SITE(182272)))); }); double X12_110807 = ({ Value t274698 = ({ Value t274696 = add(get(G.TRUCK2_5806, NM(686), SITE(182273)), Value(wb_110806)); add(t274696, get(element(get(A3_110805, NM(592), SITE(182274)), 0.0), NM(7), SITE(182275))); }); (num(t274698) - (num(({ Value t274697 = get(A3_110805, NM(669), SITE(182276)); add(t274697, get(A3_110805, NM(720), SITE(182277))); })) / 2.0)); }); double X02_110808 = ((X12_110807 - (num(get(c2_110803, NM(194), SITE(182278))) / 2.0)) - 9.0); Value u_110809 = ({ const Value t274699[] = {Value(({ double t274701 = (num(t_110804) - G.COME_5801); (t274701 / ({ double t274700 = G.STOP2_5802; (t274700 - G.COME_5801); })); }))}; call(G.clamp48_5759, undefined, t274699, uint32_t(1)); }); Value v_110810 = ({ const Value t274702[] = {Value(({ double t274704 = (num(t_110804) - G.GO4_5804); (t274704 / ({ double t274703 = G.OFF2_5805; (t274703 - G.GO4_5804); })); }))}; call(G.clamp48_5759, undefined, t274702, uint32_t(1)); }); Value X_110811 = (less(t_110804, Value(G.GO4_5804), 0) ? ({ const Value t274705[] = {Value(X02_110808), Value(X12_110807), Value((1.0 - Jpow((1.0 - num(u_110809)), 2.3)))}; call(G.mix34_5760, undefined, t274705, uint32_t(3)); }) : Value((X12_110807 + ({ double t274706 = ((num(get(c2_110803, NM(194), SITE(182279))) / 2.0) + 6.0); (t274706 * Jpow(num(v_110810), 2.1)); })))); double lift6_110812 = ((0.34 * (1.0 - num(({ const Value t274707[] = {t_110804, Value((G.STOP2_5802 + 0.35)), Value(G.DOWN2_5803)}; call(G.st_5762, undefined, t274707, uint32_t(3)); })))) + 0.09); double arm3_110813 = ({ double t274709 = (lift6_110812 * (less(t_110804, Value(G.DOWN2_5803), 0) ? 1.0 : 1.0)); (t274709 + (0.12 * num(({ const Value t274708[] = {t_110804, Value((G.GO4_5804 - 0.5)), Value((G.GO4_5804 + 0.3))}; call(G.st_5762, undefined, t274708, uint32_t(3)); })))); });
return made(SHAPE(2785), {A3_110805, Value(wb_110806), X_110811, Value(X12_110807), Value(X02_110808), Value(arm3_110813), Value(Jmax(0.0, (lift6_110812 - 0.09))), Value(less(t_110804, Value(G.DOWN2_5803), 1)), Value((less(t_110804, Value(G.COME_5801), 1) && less(t_110804, Value((G.OFF2_5805 + 0.2)), 0)))});
}
// function 172930
Value w20854(const Call& c) { (void)c;     Value p2_110844 = c[0]; 
return ({ const Value t274787 = p2_110844; ({ const Value t274788[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t274787, NM(245), SITE(182343), t274788, uint32_t(6)); }); });
}
// function 174325
Value w21034(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_111578 = num(c.fn->held_()[0]); const Value tip2_111577 = c.fn->held_()[1]; const double H6_111579 = num(c.fn->held_()[2]); const double r_111580 = num(c.fn->held_()[3]); const Value q2_111570 = c.fn->held_()[4]; const Value arm3_111571 = c.fn->held_()[5];  Value p2_111583 = c[0]; 
return ({ const Value t276763 = p2_111583; ({ const Value t276764[] = {Value(((-W9_111578) * num(tip2_111577))), Value(0.0), Value(function(w21035, "", 1, {Value(W9_111578), Value(H6_111579), Value(r_111580), q2_111570, tip2_111577, arm3_111571, self}, 2))}; invoke(t276763, NM(463), SITE(184004), t276764, uint32_t(3)); }); });
}
// man2 174765
Value w21084(const Call& c) { Globals& G = *now_; (void)c;     Value p_111811 = c[0]; Value a2_111812 = c[1]; Value who3_111813 = c[2]; Value t277330 = c[3]; if (t277330.undef()) t277330 = Value(object()); Value o_111814 = t277330; Value t277331 = c[4]; if (t277331.undef()) t277331 = Value(0.0); Value y_111815 = t277331; 
Value q2_111816 = ({ Obj* t277332 = object(2); copyInto(t277332, ({ const Value t277334 = ({ const Value t277333 = element(G.WHO2_5896, who3_111813); truthy(t277333) ? t277333 : element(G.LOOKS5_5649, who3_111813); }); truthy(t277334) ? t277334 : get(G.LOOKS5_5649, NM(1057), SITE(184387)); })); copyInto(t277332, o_111814); Value{t277332}; });
(void)({ const Value t277337 = ({ const Value t277336 = ({ const Value t277335 = get(o_111814, NM(160), SITE(184388)); truthy(t277335) ? t277335 : Value(0.0); }); set(q2_111816, NM(160), t277336, SITE(184389)); t277336; }); set(q2_111816, NM(161), t277337, SITE(184390)); t277337; });
if ((!truthy(y_111815) && !equal(get(o_111814, NM(346), SITE(184391)), Value(0.0)))) {
(void)({ const Value t277338 = p_111811; ({ const Value t277339[] = {a2_111812, Value(0.32), Value(0.42), Value(0.045)}; invoke(t277338, NM(346), SITE(184392), t277339, uint32_t(4)); }); });
}
(void)({ const Value t277340[] = {p_111811, a2_111812, y_111815, Value(function(w21085, "", 2, {q2_111816}, 2))}; call(G.px2_5769, undefined, t277340, uint32_t(4)); });
return undefined;
}
// function 175461
Value w21192(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112197 = c[0]; 
(void)({ const Value t278242 = p2_112197; ({ const Value t278243[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17514), G.INK21_5887, Value(0.01)}; invoke(t278242, NM(165), SITE(184769), t278243, uint32_t(7)); }); });
{ double i_112198 = 0.0;
for (; (i_112198 < 5.0); (i_112198 = (i_112198 + 1.0))) {
{
(void)({ const Value t278245 = p2_112197; ({ const Value t278246[] = {listed({listed({Value(((-0.07) + (i_112198 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_112198 * 0.04))), Value(0.27)})}), TX(17507), Value(0.008)}; invoke(t278245, NM(210), SITE(184770), t278246, uint32_t(3)); }); });
(void)({ const Value t278247 = p2_112197; ({ const Value t278248[] = {Value(((-0.08) + (i_112198 * 0.04))), Value(0.28), Value(0.022), ({ Value t278249 = listed({TX(16780), TX(17092), TX(17516), TX(17623), TX(17515)}); element(t278249, i_112198); }), G.INK21_5887, Value(0.003)}; invoke(t278247, NM(150), SITE(184771), t278248, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 175803
Value w21251(const Call& c) { (void)c;     Value p2_112346 = c[0]; 
(void)({ const Value t278707 = p2_112346; ({ const Value t278708[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t278707, NM(346), SITE(184918), t278708, uint32_t(3)); }); });
for (Walk t278709(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t278709.next();) { Value a2_112347 = t278709.now();
(void)({ const Value t278710 = p2_112346; ({ const Value t278711[] = {Value((num(a2_112347) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(17695)}; invoke(t278710, NM(165), SITE(184919), t278711, uint32_t(5)); }); });
}
(void)({ const Value t278712 = p2_112346; ({ const Value t278713[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(16835)}; invoke(t278712, NM(165), SITE(184920), t278713, uint32_t(5)); }); });
(void)({ const Value t278714 = p2_112346; ({ const Value t278715[] = {Value(0.0), Value(0.13), Value(function(w21252, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t278714, NM(463), SITE(184921), t278715, uint32_t(5)); }); });
return undefined;
}
// curve6 176179
Value w21317(const Call& c) { (void)c;     Value p_112517 = c[0]; Value a2_112518 = c[1]; Value b_112519 = c[2]; Value c2_112520 = c[3]; Value d_112521 = c[4]; Value u_112522 = c[5]; Value v_112523 = c[6]; Value col_112524 = c[7]; Value w_112525 = c[8]; 
Value x_112526 = get(p_112517, NM(7), SITE(185202));
(void)({ const Value t279189 = x_112526; invoke(t279189, NM(186), SITE(185203), nullptr, uint32_t(0)); });
(void)({ const Value t279190 = x_112526; ({ const Value t279191[] = {a2_112518, b_112519}; invoke(t279190, NM(193), SITE(185204), t279191, uint32_t(2)); }); });
(void)({ const Value t279192 = x_112526; ({ const Value t279193[] = {c2_112520, d_112521, u_112522, v_112523}; invoke(t279192, NM(248), SITE(185205), t279193, uint32_t(4)); }); });
(void)({ const Value t279194 = col_112524; set(x_112526, NM(185), t279194, SITE(185206)); t279194; });
(void)({ const Value t279197 = ({ const Value t279195 = p_112517; ({ const Value t279196[] = {w_112525}; invoke(t279195, NM(4), SITE(185207), t279196, uint32_t(1)); }); }); set(x_112526, NM(189), t279197, SITE(185208)); t279197; });
(void)({ const Value t279198 = x_112526; invoke(t279198, NM(190), SITE(185209), nullptr, uint32_t(0)); });
return undefined;
}
// function 176861
Value w21400(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112839 = c[0]; 
(void)({ const Value t279869 = p2_112839; ({ const Value t279870[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(17876), G.INK22_5942, Value(0.002), Value(0.0016)}; invoke(t279869, NM(165), SITE(185538), t279870, uint32_t(8)); }); });
{ double i_112840 = 0.0;
for (; (i_112840 < 14.0); (i_112840 = (i_112840 + 1.0))) {
(void)({ const Value t279872 = p2_112839; ({ const Value t279873[] = {listed({listed({Value(0.01), Value((0.285 - (i_112840 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_112840 * 0.02)))})}), TX(17877), Value(0.0008)}; invoke(t279872, NM(210), SITE(185539), t279873, uint32_t(3)); }); });
} }
(void)({ const Value t279874 = p2_112839; ({ const Value t279875[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(17878), Value(0.001)}; invoke(t279874, NM(210), SITE(185540), t279875, uint32_t(3)); }); });
for (Walk t279876(listed({Value(0.1), Value(0.2)})); t279876.next();) { Value a2_112841 = t279876.now();
(void)({ const Value t279877 = p2_112839; ({ const Value t279878[] = {listed({listed({a2_112841, Value(0.0)}), listed({a2_112841, Value(0.32)})}), TX(17879), Value(0.0016)}; invoke(t279877, NM(210), SITE(185541), t279878, uint32_t(3)); }); });
}
(void)({ const Value t279879 = p2_112839; ({ const Value t279880[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(17879), Value(0.0016)}; invoke(t279879, NM(210), SITE(185542), t279880, uint32_t(3)); }); });
(void)({ const Value t279881[] = {p2_112839, TX(17880), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_5986, undefined, t279881, uint32_t(5)); });
(void)({ const Value t279882[] = {p2_112839, TX(17881), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_5986, undefined, t279882, uint32_t(5)); });
(void)({ const Value t279883[] = {p2_112839, TX(17882), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_5986, undefined, t279883, uint32_t(5)); });
(void)({ const Value t279884[] = {p2_112839, TX(17883), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_5986, undefined, t279884, uint32_t(5)); });
(void)({ const Value t279885[] = {p2_112839, TX(17884), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_5986, undefined, t279885, uint32_t(5)); });
(void)({ const Value t279886[] = {p2_112839, TX(17885), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_5986, undefined, t279886, uint32_t(5)); });
(void)({ const Value t279887 = p2_112839; ({ const Value t279888[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(17886), Value(0.003)}; invoke(t279887, NM(210), SITE(185543), t279888, uint32_t(3)); }); });
(void)({ const Value t279889 = p2_112839; ({ const Value t279890[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(17886), Value(0.003)}; invoke(t279889, NM(210), SITE(185544), t279890, uint32_t(3)); }); });
return undefined;
}
// garage 177184
Value w21457(const Call& c) { (void)c;     Value q2_112958 = c[0]; 
return made(SHAPE(1080), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(2007), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4272), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w21458, "back", 3, {}, 2)), Value(function(w21459, "live", 3, {}, 2)), Value(function(w21463, "over", 3, {}, 2))});
}
// function 178076
Value w21615(const Call& c) { Globals& G = *now_; (void)c;   const Value t_113420 = c.fn->held_()[0];  Value p2_113424 = c[0]; Value h4_113425 = c[1]; 
return ({ const Value t281616[] = {p2_113424, add(element(h4_113425, 0.0), Value(0.1)), element(h4_113425, 1.0), Value(0.95), t_113420, Value(1.0)}; call(G.helmet2_6000, undefined, t281616, uint32_t(6)); });
}
// function 178253
Value w21658(const Call& c) { Globals& G = *now_; (void)c;   Box* i_113556 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_113557 = c[0]; 
(void)({ const Value t281893 = p2_113557; ({ const Value t281894[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t281895 = listed({TX(17876), TX(18068), TX(17099), TX(18221)}); element(t281895, i_113556->v); }), G.INK22_5942, Value(0.002), Value(0.0018)}; invoke(t281893, NM(165), SITE(186437), t281894, uint32_t(8)); }); });
if (!truthy(i_113556->v)) {
{
(void)({ const Value t281896 = p2_113557; ({ const Value t281897[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(18222), G.INK22_5942, Value(0.0018)}; invoke(t281896, NM(259), SITE(186438), t281897, uint32_t(4)); }); });
(void)({ const Value t281898 = p2_113557; ({ const Value t281899[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(18223), G.INK22_5942, Value(0.0), Value(0.0014)}; invoke(t281898, NM(165), SITE(186439), t281899, uint32_t(8)); }); });
(void)({ const Value t281900 = p2_113557; ({ const Value t281901[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(17876), Value(0.0)}; invoke(t281900, NM(259), SITE(186440), t281901, uint32_t(3)); }); });
(void)({ const Value t281902 = p2_113557; ({ const Value t281903[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(18224), Value(0.0018)}; invoke(t281902, NM(210), SITE(186441), t281903, uint32_t(3)); }); });
(void)({ const Value t281904[] = {p2_113557, TX(18225), Value((-0.07)), Value((-0.05)), Value(0.045), TX(17874)}; call(G.hand5_5986, undefined, t281904, uint32_t(6)); });
}
}
return undefined;
}
// function 178300
Value w21667(const Call& c) { (void)c;     Value p3_113581 = c[0]; 
(void)({ const Value t281972 = p3_113581; ({ const Value t281973[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(17874), Value(0.006), Value(0.003)}; invoke(t281972, NM(165), SITE(186472), t281973, uint32_t(8)); }); });
(void)({ const Value t281974 = p3_113581; ({ const Value t281975[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(17874), Value(0.004), Value(0.003)}; invoke(t281974, NM(165), SITE(186473), t281975, uint32_t(8)); }); });
(void)({ const Value t281976 = p3_113581; ({ const Value t281977[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(17874), Value(0.003)}; invoke(t281976, NM(210), SITE(186474), t281977, uint32_t(3)); }); });
return undefined;
}
// bolts 178328
Value w21669(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113590 = c[0]; 
return ({ const Value t281989[] = {Value(0.9), Value(0.0), Value(function(w21670, "", 3, {}, 2)), made(SHAPE(2915), {(less(({ Value t281991; t281991 = ({ const Value t281992 = get(q2_113590, NM(334), SITE(186481)); if (t281992.none()) goto L281990; get(t281992, NM(153), SITE(186482)); }); L281990: t281991; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t281994; t281994 = ({ const Value t281995 = get(q2_113590, NM(334), SITE(186483)); if (t281995.none()) goto L281993; get(t281995, NM(153), SITE(186484)); }); L281993: t281994; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t281997; t281997 = ({ const Value t281998 = get(q2_113590, NM(334), SITE(186485)); if (t281998.none()) goto L281996; get(t281998, NM(153), SITE(186486)); }); L281996: t281997; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(17951), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(7133), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4489), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4489), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4489), Value((-8.0)), Value(0.5)})})), Value(function(w21671, "live", 3, {}, 2)), (less(({ Value t282000; t282000 = ({ const Value t282001 = get(q2_113590, NM(334), SITE(186487)); if (t282001.none()) goto L281999; get(t282001, NM(153), SITE(186488)); }); L281999: t282000; }), Value(20.0), 1) ? null : Value(function(w21674, "", 3, {}, 2)))})}; call(G.FLAT3_5985, undefined, t281989, uint32_t(4)); });
}
// tell 179125
Value w21813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_113938 = c[0]; 
Value g_113939 = f5477(was_113938, get(self, NM(78), SITE(187432)));
if (truthy(g_113939)) {
(void)({ Value t283121; t283121 = ({ const Value t283122 = get(self, NM(3637), SITE(187433)); const Value t283123 = get(t283122, NM(2192), SITE(187434)); if (t283123.none()) goto L283120; ({ const Value t283124[] = {g_113939}; call(t283123, t283122, t283124, uint32_t(1)); }); }); L283120: t283121; });
}
return undefined;
}
// home 179503
Value w21882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114086 = c[0]; 
Value s2_114087 = get(self, NM(78), SITE(188167)); Value now4_114088 = f5535(s2_114087); Value car3_114089 = get(now4_114088, NM(1075), SITE(188168)); Value q2_114090 = get(self, NM(4152), SITE(188169)); Value out10_114091 = listed({(truthy(({ const Value t283773 = q2_114090; !truthy(t283773) ? t283773 : Value(({ Value t283772 = get(q2_114090, NM(1983), SITE(188173)); equal(t283772, get(s2_114087, NM(1983), SITE(188174))); })); })) ? ({ const Value t283770 = self; ({ const Value t283771[] = {get(q2_114090, NM(220), SITE(188170)), get(q2_114090, NM(2127), SITE(188171)), listed({TX(3109)})}; invoke(t283770, NM(1015), SITE(188172), t283771, uint32_t(3)); }); }) : TX(2)), ({ const Value t283774 = self; invoke(t283774, NM(2153), SITE(188175), nullptr, uint32_t(0)); })});
Value fresh4_114092 = ({ const Value t283775 = get(now4_114088, NM(2237), SITE(188176)); !truthy(t283775) ? t283775 : Value(!truthy(get(get(now4_114088, NM(2237), SITE(188177)), NM(2027), SITE(188178)))); });
for (Walk t283776(get(now4_114088, NM(2238), SITE(188179))); t283776.next();) { Value g_114095 = t283776.now();
if ((equal(get(g_114095, NM(57), SITE(188180)), TX(1214)) && !truthy(fresh4_114092))) {
(void)({ const Value t283777 = out10_114091; ({ const Value t283778[] = {Value((less(lengthOf(get(g_114095, NM(39), SITE(188181)), SITE(188182)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18425), ({ const Value t283779 = self; ({ const Value t283780[] = {g_114095}; invoke(t283779, NM(4161), SITE(188183), t283780, uint32_t(1)); }); }), TX(18402), ({ const Value t283781[] = {get(g_114095, NM(91), SITE(188184))}; call(G.h3_6018, undefined, t283781, uint32_t(1)); }), TX(18426), ({ const Value t283782[] = {get(g_114095, NM(39), SITE(188185))}; call(G.h3_6018, undefined, t283782, uint32_t(1)); }), TX(18427), ({ const Value t283785 = ({ const Value t283783 = get(g_114095, NM(2033), SITE(188186)); ({ const Value t283784[] = {Value(function(w21883, "", 1, {self}, 2))}; invoke(t283783, NM(16), SITE(188187), t283784, uint32_t(1)); }); }); ({ const Value t283786[] = {TX(2)}; invoke(t283785, NM(17), SITE(188188), t283786, uint32_t(1)); }); }), TX(18371)})}; invoke(t283777, NM(349), SITE(188189), t283778, uint32_t(3)); }); });
}
}
if (truthy(get(now4_114088, NM(2237), SITE(188190)))) {
if (truthy(fresh4_114092)) { (void)({ const Value t283787 = out10_114091; ({ Arr* t283788 = array(4); t283788->push(Value(1.0)); t283788->push(Value(0.0)); t283788->push(({ const Value t283789 = get(self, NM(2411), SITE(188191)); ({ const Value t283790[] = {get(now4_114088, NM(2237), SITE(188192))}; invoke(t283789, NM(1732), SITE(188193), t283790, uint32_t(1)); }); })); spread(t283788, ({ const Value t283793 = ({ const Value t283791 = get(now4_114088, NM(2238), SITE(188194)); ({ const Value t283792[] = {Value(function(w21884, "", 1, {}, 2))}; invoke(t283791, NM(53), SITE(188195), t283792, uint32_t(1)); }); }); ({ const Value t283794[] = {Value(function(w21885, "", 1, {now4_114088}, 2))}; invoke(t283793, NM(16), SITE(188196), t283794, uint32_t(1)); }); })); const Value t283788r = invoke(t283787, NM(349), SITE(188197), t283788->a, uint32_t(t283788->n)); keep(t283788); t283788r; }); });
 } else { (void)({ const Value t283795 = out10_114091; ({ const Value t283796[] = {({ const Value t283797 = get(self, NM(2411), SITE(188198)); ({ const Value t283798[] = {get(now4_114088, NM(2237), SITE(188199))}; invoke(t283797, NM(1732), SITE(188200), t283798, uint32_t(1)); }); })}; invoke(t283795, NM(2), SITE(188201), t283796, uint32_t(1)); }); });
 }
}
if (truthy(car3_114089)) {
(void)({ const Value t283799 = out10_114091; ({ const Value t283800[] = {glue({TX(18428), (truthy(get(car3_114089, NM(2032), SITE(188203))) ? TX(18429) : glue({TX(18430), get(car3_114089, NM(50), SITE(188202)), TX(18431)})), TX(18432), ({ const Value t283801[] = {(truthy(get(car3_114089, NM(2032), SITE(188206))) ? ({ const Value t283802[] = {get(car3_114089, NM(148), SITE(188204))}; call(G.carName_5095, undefined, t283802, uint32_t(1)); }) : ({ const Value t283803[] = {get(car3_114089, NM(148), SITE(188205))}; call(G.ours2_5098, undefined, t283803, uint32_t(1)); }))}; call(G.h3_6018, undefined, t283801, uint32_t(1)); }), TX(57), ({ const Value t283804[] = {made(SHAPE(1087), {get(car3_114089, NM(148), SITE(188207)), ({ const Value t283805[] = {car3_114089}; call(G.coatOf_5168, undefined, t283805, uint32_t(1)); })})}; call(G.pic3_6011, undefined, t283804, uint32_t(1)); }), TX(17277), ({ const Value t283806[] = {get(now4_114088, NM(554), SITE(188208))}; call(G.h3_6018, undefined, t283806, uint32_t(1)); }), (truthy(({ const Value t283812 = ({ const Value t283810 = get(car3_114089, NM(2032), SITE(188210)); truthy(t283810) ? t283810 : Value(looseEqual(get(car3_114089, NM(2053), SITE(188211)), null)); }); truthy(t283812) ? t283812 : Value(!truthy(({ const Value t283811[] = {get(car3_114089, NM(148), SITE(188212))}; call(G.roadable_5165, undefined, t283811, uint32_t(1)); }))); })) ? TX(2) : glue({TX(249), ({ const Value t283807[] = {get(({ Value t283809 = G.FEEL_5209; element(t283809, ({ const Value t283808[] = {car3_114089}; call(G.feelAt_5210, undefined, t283808, uint32_t(1)); })); }), NM(65), SITE(188209))}; call(G.h3_6018, undefined, t283807, uint32_t(1)); }), TX(2888)})), TX(58), ({ const Value t283813[] = {({ const Value t283814[] = {s2_114087, car3_114089}; call(G.asLeft_5341, undefined, t283814, uint32_t(2)); })}; call(G.bars6_6024, undefined, t283813, uint32_t(1)); }), TX(4922)})}; invoke(t283799, NM(2), SITE(188213), t283800, uint32_t(1)); }); });
} else {
(void)({ const Value t283815 = out10_114091; ({ const Value t283816[] = {glue({TX(18433), (truthy(lengthOf(get(s2_114087, NM(1434), SITE(188214)), SITE(188215))) ? TX(18434) : TX(18435)), TX(18436)})}; invoke(t283815, NM(2), SITE(188216), t283816, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_114087, NM(1434), SITE(188217)), SITE(188218)), Value(1.0), 1)) {
(void)({ const Value t283817 = out10_114091; ({ const Value t283818[] = {glue({TX(18437), ({ const Value t283823 = ({ const Value t283821 = ({ const Value t283819 = get(s2_114087, NM(1434), SITE(188219)); ({ const Value t283820[] = {Value(function(w21886, "", 1, {car3_114089}, 2))}; invoke(t283819, NM(53), SITE(188220), t283820, uint32_t(1)); }); }); ({ const Value t283822[] = {Value(function(w21887, "", 1, {}, 2))}; invoke(t283821, NM(16), SITE(188221), t283822, uint32_t(1)); }); }); ({ const Value t283824[] = {TX(2)}; invoke(t283823, NM(17), SITE(188222), t283824, uint32_t(1)); }); }), TX(2783)})}; invoke(t283817, NM(2), SITE(188223), t283818, uint32_t(1)); }); });
}
for (Walk t283825(get(now4_114088, NM(2238), SITE(188224))); t283825.next();) { Value g_114101 = t283825.now();
if (!equal(get(g_114101, NM(57), SITE(188225)), TX(1214))) {
(void)({ const Value t283826 = out10_114091; ({ const Value t283827[] = {({ const Value t283828 = self; ({ const Value t283829[] = {TX(4018), get(g_114101, NM(91), SITE(188226)), TX(2), TX(15957), Value(function(w21888, "", 0, {g_114101, self}, 2))}; invoke(t283828, NM(4162), SITE(188227), t283829, uint32_t(5)); }); })}; invoke(t283826, NM(2), SITE(188228), t283827, uint32_t(1)); }); });
}
}
for (Walk t283830(get(now4_114088, NM(2239), SITE(188229))); t283830.next();) { Value d_114103 = t283830.now();
{
Value x_114104 = get(d_114103, NM(2087), SITE(188230));
if (truthy(get(d_114103, NM(1007), SITE(188231)))) {
continue;
}
Value rows4_114105 = (truthy(x_114104) ? listed({({ Obj* t283831 = object(2); copyInto(t283831, x_114104); t283831->put(NM(2034), glue({get(d_114103, NM(65), SITE(188232)), TX(2852), get(x_114104, NM(2034), SITE(188233))})); Value{t283831}; })}) : Value(array()));
(void)({ const Value t283832 = out10_114091; ({ const Value t283833[] = {glue({TX(18415), ({ const Value t283836 = ({ const Value t283834 = rows4_114105; ({ const Value t283835[] = {Value(function(w21890, "", 1, {self}, 2))}; invoke(t283834, NM(16), SITE(188234), t283835, uint32_t(1)); }); }); ({ const Value t283837[] = {TX(2)}; invoke(t283836, NM(17), SITE(188235), t283837, uint32_t(1)); }); }), (truthy(lengthOf(get(d_114103, NM(1654), SITE(188253)), SITE(188254))) ? ({ Value t283845 = (truthy(({ Value t283842 = get(self, NM(1908), SITE(188239)); element(t283842, get(d_114103, NM(65), SITE(188240))); })) ? ({ const Value t283840 = ({ const Value t283838 = get(d_114103, NM(1654), SITE(188236)); ({ const Value t283839[] = {Value(function(w21891, "", 1, {self}, 2))}; invoke(t283838, NM(16), SITE(188237), t283839, uint32_t(1)); }); }); ({ const Value t283841[] = {TX(2)}; invoke(t283840, NM(17), SITE(188238), t283841, uint32_t(1)); }); }) : TX(2)); add(t283845, glue({TX(18416), get(d_114103, NM(65), SITE(188241)), TX(18438), (truthy(x_114104) ? (truthy(({ Value t283843 = get(self, NM(1908), SITE(188245)); element(t283843, get(d_114103, NM(65), SITE(188246))); })) ? TX(18439) : glue({lengthOf(get(d_114103, NM(1654), SITE(188242)), SITE(188243)), TX(18440), get(d_114103, NM(65), SITE(188244))})) : glue({get(d_114103, NM(65), SITE(188247)), TX(2852), get(d_114103, NM(2135), SITE(188248))})), TX(18441), (truthy(({ Value t283844 = get(self, NM(1908), SITE(188249)); element(t283844, get(d_114103, NM(65), SITE(188250))); })) ? TX(4877) : TX(4876)), TX(18442)})); }) : (truthy(x_114104) ? TX(2) : glue({TX(18443), get(d_114103, NM(65), SITE(188251)), TX(2852), ({ const Value t283846[] = {get(d_114103, NM(2135), SITE(188252))}; call(G.h3_6018, undefined, t283846, uint32_t(1)); }), TX(2739)}))), TX(2783)})}; invoke(t283832, NM(2), SITE(188255), t283833, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_114088, NM(1228), SITE(188256)), SITE(188257)))) {
(void)({ const Value t283847 = out10_114091; ({ const Value t283848[] = {glue({TX(18415), ({ const Value t283851 = ({ const Value t283849 = get(now4_114088, NM(1228), SITE(188258)); ({ const Value t283850[] = {Value(function(w21892, "", 1, {self}, 2))}; invoke(t283849, NM(16), SITE(188259), t283850, uint32_t(1)); }); }); ({ const Value t283852[] = {TX(2)}; invoke(t283851, NM(17), SITE(188260), t283852, uint32_t(1)); }); }), TX(2783)})}; invoke(t283847, NM(2), SITE(188261), t283848, uint32_t(1)); }); });
}
for (Walk t283853(get(now4_114088, NM(2240), SITE(188262))); t283853.next();) { Value p_114109 = t283853.now();
(void)({ const Value t283854 = out10_114091; ({ const Value t283855[] = {glue({TX(18444), ({ const Value t283856[] = {get(p_114109, NM(1545), SITE(188263))}; call(G.h3_6018, undefined, t283856, uint32_t(1)); }), TX(18390), ({ const Value t283857[] = {get(p_114109, NM(39), SITE(188264))}; call(G.h3_6018, undefined, t283857, uint32_t(1)); }), TX(2849), get(p_114109, NM(581), SITE(188265)), TX(2831), get(p_114109, NM(1246), SITE(188266)), TX(15972), get(p_114109, NM(1016), SITE(188267)), TX(16421)})}; invoke(t283854, NM(2), SITE(188268), t283855, uint32_t(1)); }); });
}
if (truthy(get(now4_114088, NM(2169), SITE(188269)))) {
(void)({ const Value t283858 = out10_114091; ({ const Value t283859[] = {glue({TX(18445), ({ const Value t283860[] = {get(now4_114088, NM(2169), SITE(188270))}; call(G.h3_6018, undefined, t283860, uint32_t(1)); }), TX(2739)})}; invoke(t283858, NM(2), SITE(188271), t283859, uint32_t(1)); }); });
}
Value wide4_114093 = ({ const Value t283863 = ({ const Value t283861 = get(get(self, NM(355), SITE(188272)), NM(18), SITE(188273)); ({ const Value t283862[] = {TX(4612)}; invoke(t283861, NM(2416), SITE(188274), t283862, uint32_t(1)); }); }); !truthy(t283863) ? t283863 : Value(less(global(NM(10), SITE(188275)), Value(520.0), 2)); }); Value tiles3_114094 = glue({TX(18446), ({ const Value t283866 = ({ const Value t283864 = get(now4_114088, NM(2242), SITE(188276)); ({ const Value t283865[] = {Value(function(w21893, "", 1, {}, 2))}; invoke(t283864, NM(16), SITE(188277), t283865, uint32_t(1)); }); }); ({ const Value t283867[] = {TX(2)}; invoke(t283866, NM(17), SITE(188278), t283867, uint32_t(1)); }); }), TX(2783)});
if (!truthy(wide4_114093)) {
(void)({ const Value t283868 = out10_114091; ({ const Value t283869[] = {tiles3_114094}; invoke(t283868, NM(2), SITE(188279), t283869, uint32_t(1)); }); });
}
if (truthy(get(now4_114088, NM(1978), SITE(188280)))) {
(void)({ const Value t283870 = out10_114091; ({ const Value t283871[] = {({ const Value t283872 = get(self, NM(2411), SITE(188281)); ({ const Value t283873[] = {get(now4_114088, NM(1978), SITE(188282))}; invoke(t283872, NM(1978), SITE(188283), t283873, uint32_t(1)); }); })}; invoke(t283870, NM(2), SITE(188284), t283871, uint32_t(1)); }); });
}
if (truthy(({ const bool t283875 = !truthy(({ const Value t283874[] = {s2_114087, TX(2979)}; call(G.hint_7439, undefined, t283874, uint32_t(2)); })); !t283875 ? Value(t283875) : lengthOf(get(s2_114087, NM(2116), SITE(188285)), SITE(188286)); }))) {
(void)({ const Value t283876 = out10_114091; ({ const Value t283877[] = {glue({TX(18445), ({ const Value t283878[] = {get(({ const Value t283879 = get(s2_114087, NM(2116), SITE(188287)); ({ const Value t283880[] = {Value((-1.0))}; invoke(t283879, NM(54), SITE(188288), t283880, uint32_t(1)); }); }), NM(160), SITE(188289))}; call(G.h3_6018, undefined, t283878, uint32_t(1)); }), TX(2739)})}; invoke(t283876, NM(2), SITE(188290), t283877, uint32_t(1)); }); });
}
return made(SHAPE(2962), {glue({TX(18447), get(s2_114087, NM(1983), SITE(188291)), TX(2831), Value(G.WEEKS_5072)}), glue({TX(3683), get(s2_114087, NM(427), SITE(188292))}), ({ const Value t283881 = out10_114091; ({ const Value t283882[] = {TX(2)}; invoke(t283881, NM(17), SITE(188293), t283882, uint32_t(1)); }); }), ({ Value t283895 = ({ Value t283885 = (truthy(wide4_114093) ? tiles3_114094 : TX(2)); add(t283885, ({ const Value t283883 = self; ({ const Value t283884[] = {get(now4_114088, NM(2042), SITE(188294)), get(get(now4_114088, NM(2042), SITE(188295)), NM(102), SITE(188296))}; invoke(t283883, NM(2042), SITE(188297), t283884, uint32_t(2)); }); })); }); add(t283895, (truthy(get(now4_114088, NM(2241), SITE(188310))) ? glue({TX(18448), Value((num(({ const Value t283886 = get(self, NM(75), SITE(188298)); ({ const Value t283887[] = {get(now4_114088, NM(2241), SITE(188299))}; invoke(t283886, NM(2), SITE(188300), t283887, uint32_t(1)); }); })) - 1.0)), TX(4879), ({ const Value t283888[] = {get(get(now4_114088, NM(2241), SITE(188301)), NM(2034), SITE(188302))}; call(G.h3_6018, undefined, t283888, uint32_t(1)); }), (truthy(get(get(now4_114088, NM(2241), SITE(188308)), NM(102), SITE(188309))) ? glue({TX(18325), ({ const Value t283893 = ({ const Value t283891 = ({ const Value t283889 = get(get(now4_114088, NM(2241), SITE(188303)), NM(102), SITE(188304)); ({ const Value t283890[] = {TX(1961)}; invoke(t283889, NM(20), SITE(188305), t283890, uint32_t(1)); }); }); ({ const Value t283892[] = {Value(function(w21894, "", 1, {}, 2))}; invoke(t283891, NM(16), SITE(188306), t283892, uint32_t(1)); }); }); ({ const Value t283894[] = {TX(2)}; invoke(t283893, NM(17), SITE(188307), t283894, uint32_t(1)); }); }), TX(18313)}) : TX(2)), TX(4922)}) : TX(2))); })});
}
// function 179757
Value w21995(const Call& c) { (void)c;     const Value t284632 = listOf(c[0]); Value w_114339 = element(t284632, 0.0); 
return w_114339;
}
// function 181619
Value w22247(const Call& c) { (void)c;   const Value item_114633 = c.fn->held_()[0]; const Value q2_114629 = c.fn->held_()[1]; const Value k_114628 = c.fn->held_()[2]; const bool many4_114630 = truthy(c.fn->held_()[3]);  Value n3_114644 = c[0]; 
return f22243(f22240(n3_114644, q2_114629), k_114628, many4_114630, q2_114629);
}
// function 181797
Value w22325(const Call& c) { (void)c;   const Value base10_114772 = c.fn->held_()[0];  const Value t286546 = listOf(c[0]); Value a2_114773 = element(t286546, 0.0); Value q2_114774 = element(t286546, 1.0); 
return Value(!equal(q2_114774, element(base10_114772, a2_114773)));
}
// function 183516
Value w22537(const Call& c) { (void)c;     Value e_114970 = c[0]; 
return ({ const Value t287522 = e_114970; invoke(t287522, NM(2426), SITE(191634), nullptr, uint32_t(0)); });
}
// function 183631
Value w22550(const Call& c) { (void)c;     Value r_114988 = c[0]; 
return ({ const Value t287601[] = {r_114988, Value(0.0)}; call(global(NM(583), SITE(191720)), undefined, t287601, uint32_t(2)); });
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f190, "waterface.js:21 put7"},
{(const void*)f429, "road.js:50 moved2"},
{(const void*)w455, "road.js:199 function"},
{(const void*)f561, "carpipes.js:44 put7"},
{(const void*)f657, "carart.js:1410 polish"},
{(const void*)f696, "roadfine.js:38 bust"},
{(const void*)f703, "roadfine.js:67 arm3"},
{(const void*)f971, "wildkin.js:114 hare"}, {(const void*)w971, "wildkin.js:114 hare"},
{(const void*)w979, "roadbeasts.js:46 function"},
{(const void*)w1071, "roadstop.js:34 see"},
{(const void*)w1118, "restplace.js:42 function"},
{(const void*)w1126, "restplace.js:47 function"},
{(const void*)g1205, "stationlocal.js:76 function"}, {(const void*)w1205, "stationlocal.js:76 function"},
{(const void*)g1324, "stationlocal.js:151 function"}, {(const void*)w1324, "stationlocal.js:151 function"},
{(const void*)g1361, "stationwild.js:16 function"}, {(const void*)w1361, "stationwild.js:16 function"},
{(const void*)w1393, "stationwild.js:28 function"},
{(const void*)w1499, "stationwild.js:65 function"},
{(const void*)g1505, "stationrest.js:35 toilet"}, {(const void*)w1505, "stationrest.js:35 toilet"},
{(const void*)f1506, "stationrest.js:39 resting"},
{(const void*)g1562, "stationrest.js:67 function"}, {(const void*)w1562, "stationrest.js:67 function"},
{(const void*)g1632, "stationplays.js:22 takeIn"}, {(const void*)w1632, "stationplays.js:22 takeIn"},
{(const void*)f1755, "roadsky.js:54 col"}, {(const void*)w1755, "roadsky.js:54 col"},
{(const void*)w1838, "weather.js:56 function"},
{(const void*)f1899, "roadcut.js:22 Yb"},
{(const void*)w1904, "roadcut.js:33 function"},
{(const void*)w1913, "roadcut.js:46 function"},
{(const void*)f1944, "roadpaint.js:22 wash4"},
{(const void*)f2037, "roadpaint.js:110 lit7"},
{(const void*)f2283, "roadview.js:681 bays2"},
{(const void*)w2422, "roadview.js:303 function"},
{(const void*)f2488, "roadview.js:868 X"},
{(const void*)w2533, "alpsland.js:78 function"},
{(const void*)w2711, "nevadacity.js:127 function"},
{(const void*)w2717, "nevadacity.js:133 function"},
{(const void*)w2772, "africalittles.js:106 function"},
{(const void*)f2776, "africaview.js:86 shop"},
{(const void*)w2840, "africamarket.js:65 function"},
{(const void*)w2860, "asiaview.js:94 function"},
{(const void*)f2916, "asiaview.js:381 dress2"}, {(const void*)w2916, "asiaview.js:381 dress2"},
{(const void*)f2930, "asiaview.js:416 cables"},
{(const void*)f2940, "asiaplaces.js:52 r"}, {(const void*)w2940, "asiaplaces.js:52 r"},
{(const void*)w2977, "asiaplaces.js:133 function"},
{(const void*)w3104, "floridaplaces.js:63 function"},
{(const void*)w3194, "mooncity.js:28 function"},
{(const void*)w3253, "mooncity.js:108 function"},
{(const void*)f3317, "mooncity.js:177 t"},
{(const void*)f3352, "mooncity.js:212 X"},
{(const void*)f3408, "moonsky.js:68 h4"},
{(const void*)w3582, "japantokyo.js:61 function"},
{(const void*)w3605, "japantokyo.js:124 function"},
{(const void*)w3616, "japantokyo.js:135 function"},
{(const void*)w3713, "japantowns.js:40 function"},
{(const void*)w3856, "gorge.js:48 function"},
{(const void*)f3946, "earth.js:73 own9"},
{(const void*)w4065, "portal.js:37 function"},
{(const void*)f4120, "fans.js:32 poly2"},
{(const void*)f4123, "fans.js:34 P16"},
{(const void*)f4306, "form3.js:113 clip2"},
{(const void*)f4344, "form3.js:118 cuts2"},
{(const void*)w4360, "form3.js:134 function"},
{(const void*)f4382, "form3.js:174 flat11"},
{(const void*)f4480, "storypeople.js:13 turn4"},
{(const void*)w4509, "meet.js:10 z"},
{(const void*)f4543, "meet.js:27 hall5"},
{(const void*)f4597, "tokyo.js:14 arches2"},
{(const void*)f4637, "cliffs.js:18 quad2"},
{(const void*)w4668, "skin.js:13 rear"},
{(const void*)w4699, "skin.js:30 function"},
{(const void*)w4702, "skin.js:34 function"},
{(const void*)f4708, "solid.js:7 sideOf"},
{(const void*)w4749, "solid.js:37 function"},
{(const void*)w4760, "solid.js:47 function"},
{(const void*)w4790, "solid.js:68 function"},
{(const void*)f4854, "solid.js:108 P16"},
{(const void*)f4868, "solid.js:131 back5"}, {(const void*)w4868, "solid.js:131 back5"},
{(const void*)w4905, "traffic.js:26 function"},
{(const void*)w4907, "traffic.js:26 function"},
{(const void*)w4930, "traffic.js:152 function"},
{(const void*)f4962, "traffic.js:678 roofglass"},
{(const void*)f4996, "moonview.js:30 h4"},
{(const void*)w5012, "pits.js:12 function"},
{(const void*)w5088, "crash.js:141 bag"},
{(const void*)f5195, "builder.js:107 page4"}, {(const void*)w5195, "builder.js:107 page4"},
{(const void*)w5201, "builder.js:117 function"},
{(const void*)f5294, "story.js:557 late3"}, {(const void*)w5294, "story.js:557 late3"},
{(const void*)w5354, "career.js:283 function"},
{(const void*)w5406, "career.js:424 function"},
{(const void*)w5457, "career.js:718 function"},
{(const void*)f5513, "career.js:871 seasonEnd"},
{(const void*)w5675, "shopmarta.js:22 function"},
{(const void*)f5709, "shopunder.js:46 at15"}, {(const void*)w5709, "shopunder.js:46 at15"},
{(const void*)w5764, "shopollie.js:94 function"},
{(const void*)f5804, "shopdrive.js:34 hang2"},
{(const void*)w5904, "shophome.js:111 function"},
{(const void*)w5970, "shopshed.js:173 function"},
{(const void*)w5977, "shopshed.js:191 view"},
{(const void*)w6027, "shopshed.js:247 at"},
{(const void*)w6129, "shopacts.js:29 at"},
{(const void*)w6187, "shopacts.js:105 function"},
{(const void*)w6321, "shopbig.js:54 function"},
{(const void*)w6349, "storynear.js:75 function"},
{(const void*)f6372, "main.js:48 describe"}, {(const void*)w6372, "main.js:48 describe"},
{(const void*)f6388, "main.js:99 tryOut"},
{(const void*)f6402, "main.js:193 restage"}, {(const void*)w6402, "main.js:193 restage"},
{(const void*)g6464, "main.js:725 begin3"}, {(const void*)w6464, "main.js:725 begin3"},
{(const void*)w6497, "tune.js:2 at"},
{(const void*)w6521, "draw.js:71 ink"},
{(const void*)w6524, "draw.js:87 function"},
{(const void*)w6563, "draw.js:187 function"},
{(const void*)w6628, "draw.js:283 function"},
{(const void*)w6782, "dials2.js:263 function"},
{(const void*)w6789, "dials2.js:280 max"},
{(const void*)w6830, "dials2.js:376 live"},
{(const void*)w6865, "swaps.js:8 engineOf"},
{(const void*)w6943, "dials.js:138 figs"},
{(const void*)w6955, "dials.js:148 wood"},
{(const void*)w6973, "dials.js:179 live"},
{(const void*)w7019, "dials.js:305 live"},
{(const void*)w7032, "dials.js:327 back"},
{(const void*)w7078, "dials.js:407 pos"},
{(const void*)w7087, "dials.js:413 pos"},
{(const void*)w7158, "dials.js:550 function"},
{(const void*)w7159, "dials.js:550 function"},
{(const void*)f7245, "clocks.js:209 half6"},
{(const void*)w7265, "clocks.js:223 function"},
{(const void*)w7309, "clocks.js:311 step"},
{(const void*)w7419, "motion.js:37 constructor"},
{(const void*)w7437, "motion.js:104 soft"},
{(const void*)w7444, "motion.js:132 edges"},
{(const void*)w7497, "built.js:32 clear"},
{(const void*)f7636, "germanyview.js:77 wAt"},
{(const void*)w7661, "germanyview.js:100 function"},
{(const void*)w7847, "germanystation.js:73 function"},
{(const void*)w8004, "germanysights.js:58 launch"},
{(const void*)f8133, "germanyland.js:111 a2"},
{(const void*)w8142, "germanyland.js:162 fountain"},
{(const void*)w8174, "germanyregions.js:38 species"},
{(const void*)w8241, "germanylittles.js:103 function"},
{(const void*)w8387, "paint.js:99 idOf"},
{(const void*)w8435, "carart.js:1320 function"},
{(const void*)w8572, "roadfast.js:53 badge"},
{(const void*)w8757, "roadcount.js:9 function"},
{(const void*)w8803, "traffic.js:101 steer"},
{(const void*)w8874, "figure.js:47 doze"},
{(const void*)w8932, "figure.js:105 tree"},
{(const void*)w8992, "wildkin.js:6 P7"},
{(const void*)w9027, "nature.js:6 knee"},
{(const void*)w9048, "roadside.js:52 on"},
{(const void*)w9115, "stationroom.js:23 function"},
{(const void*)w9251, "roadstop.js:185 function"},
{(const void*)g9327, "stationplays.js:74 function"}, {(const void*)w9327, "stationplays.js:74 function"},
{(const void*)g9331, "stationplays.js:78 function"}, {(const void*)w9331, "stationplays.js:78 function"},
{(const void*)w9378, "stationplays.js:107 function"},
{(const void*)g9407, "stationplays.js:124 function"}, {(const void*)w9407, "stationplays.js:124 function"},
{(const void*)w9411, "stationplays.js:127 function"},
{(const void*)w9463, "stationlife.js:88 enter"},
{(const void*)w9525, "stationlife.js:159 start"},
{(const void*)w9604, "stationlife.js:248 oval"},
{(const void*)w9676, "roadsky.js:51 pieces"},
{(const void*)w9827, "roadage.js:74 h4"},
{(const void*)w9834, "roadage.js:78 function"},
{(const void*)f9842, "roadage.js:88 area5"}, {(const void*)w9842, "roadage.js:88 area5"},
{(const void*)w9862, "roadage.js:110 function"},
{(const void*)w9943, "cloudpaint.js:131 kh"},
{(const void*)w10076, "wild.js:29 state"},
{(const void*)w10116, "wild.js:95 function"},
{(const void*)w10208, "weatherview.js:159 drops"},
{(const void*)w10305, "shopthings.js:131 mouse"},
{(const void*)w10456, "light.js:193 squeeze"},
{(const void*)w10490, "roadview.js:83 one"},
{(const void*)w10500, "roadview.js:122 deepAt"},
{(const void*)w10524, "roadview.js:151 turning"},
{(const void*)w10561, "alpssights.js:25 scree"},
{(const void*)w10667, "alpsvillage.js:84 regions3"},
{(const void*)w10805, "alps.js:4 snowy4"},
{(const void*)f10937, "nevadaview.js:255 X"},
{(const void*)w10942, "nevadaview.js:263 skull"},
{(const void*)w10996, "nevadaview.js:346 Y"},
{(const void*)w11048, "nevadaland.js:125 greats"},
{(const void*)w11069, "nevadaland.js:182 placed3"},
{(const void*)w11138, "nevadasights.js:19 shade3"},
{(const void*)w11175, "nevadasights.js:57 function"},
{(const void*)w11198, "nevadasights.js:81 function"},
{(const void*)w11224, "nevadasights.js:114 function"},
{(const void*)w11273, "nevadalittles.js:9 chair"},
{(const void*)w11402, "nevadalittles.js:161 function"},
{(const void*)w11442, "nevadacity.js:30 lightball"},
{(const void*)w11503, "nevada.js:47 species"},
{(const void*)w11562, "africaplants.js:32 maize"},
{(const void*)w11567, "africaplants.js:32 aloe"},
{(const void*)w11689, "africaview.js:6 SKIRT"},
{(const void*)w11692, "africaview.js:7 at6"},
{(const void*)w11717, "africaview.js:31 school"},
{(const void*)w11765, "africaview.js:73 oldstation"},
{(const void*)w11838, "africamarket.js:19 function"},
{(const void*)w11839, "africamarket.js:21 firewood"},
{(const void*)w11877, "africamarket.js:56 behind4"},
{(const void*)w11944, "asiaview.js:61 fern"},
{(const void*)w12060, "asiaview.js:372 barber"},
{(const void*)f12119, "asiaplaces.js:172 win3"},
{(const void*)f12129, "asiaplaces.js:184 gable"},
{(const void*)w12150, "asiaplaces.js:201 function"},
{(const void*)w12189, "asiaplaces.js:252 seaglow"},
{(const void*)w12288, "africaplaces.js:200 pace2"},
{(const void*)w12468, "asia.js:15 deep2"},
{(const void*)w12476, "asia.js:31 vn"},
{(const void*)w12519, "floridaview.js:15 walk2"},
{(const void*)w12530, "floridaview.js:28 sawgrass"},
{(const void*)w12582, "floridaview.js:174 reeflight"},
{(const void*)w12636, "floridaview.js:238 skater"},
{(const void*)w12648, "floridaview.js:249 pinkbird"},
{(const void*)w12697, "floridaview.js:353 shop"},
{(const void*)w12706, "floridaplaces.js:7 PT3"},
{(const void*)w12780, "floridaplaces.js:192 oakgate"},
{(const void*)w12836, "floridaplaces.js:240 tippedhouse"},
{(const void*)w12954, "florida.js:68 function"},
{(const void*)w12999, "moonlock.js:28 function"},
{(const void*)w13017, "moonplace.js:30 roofOver"},
{(const void*)w13112, "moontown.js:52 hives"},
{(const void*)w13196, "mooncity.js:16 a"},
{(const void*)w13235, "mooncity.js:196 function"},
{(const void*)w13450, "dream.js:12 highland"},
{(const void*)w13508, "japankit.js:80 rope"},
{(const void*)w13519, "japankit.js:93 function"},
{(const void*)w13624, "japansights.js:12 function"},
{(const void*)w13666, "japanplaces.js:47 bamboogrove"},
{(const void*)w13763, "japanlittles.js:64 routesign"},
{(const void*)w13826, "japanlittles.js:126 function"},
{(const void*)w13835, "japanlittles.js:135 foxshrine"},
{(const void*)w13966, "stamps.js:24 function"},
{(const void*)w14092, "roofs.js:92 endWindow"},
{(const void*)w14194, "sites.js:30 pole"},
{(const void*)w14342, "sites.js:284 up"},
{(const void*)w14505, "moon.js:96 function"},
{(const void*)w14615, "moon.js:161 function"},
{(const void*)w14632, "moon.js:167 bridge"},
{(const void*)w14668, "moon.js:214 function"},
{(const void*)w14714, "form3.js:73 lean2"},
{(const void*)w14756, "meet.js:1 boards"},
{(const void*)w14843, "scene.js:11 outer"},
{(const void*)w14875, "scene.js:54 right"},
{(const void*)w14895, "scene.js:98 f0"},
{(const void*)w14938, "scene.js:175 frost"},
{(const void*)w15112, "scene.js:341 function"},
{(const void*)w15190, "scene.js:449 function"},
{(const void*)w15226, "pen.js:13 path3"},
{(const void*)w15240, "pen.js:28 lb"},
{(const void*)f15260, "pen.js:48 e"},
{(const void*)w15385, "traffic.js:235 back"},
{(const void*)w15395, "traffic.js:257 lid"},
{(const void*)w15449, "traffic.js:344 trailer"},
{(const void*)w15480, "traffic.js:408 first"},
{(const void*)w15500, "traffic.js:434 function"},
{(const void*)w15511, "traffic.js:464 nose"},
{(const void*)w15593, "traffic.js:606 back"},
{(const void*)w15605, "traffic.js:620 back"},
{(const void*)w15669, "eight.js:15 hull4"},
{(const void*)w15792, "young.js:255 dash"},
{(const void*)w15834, "young.js:643 draw"},
{(const void*)w15991, "icons.js:638 bonnet"},
{(const void*)f16017, "cars3.js:69 g"},
{(const void*)w16241, "out.js:26 box"},
{(const void*)w16283, "maker.js:7 tex"},
{(const void*)w16287, "maker.js:10 gone"},
{(const void*)w16335, "rules.js:39 levelName"},
{(const void*)w16356, "herd.js:17 function"},
{(const void*)w16377, "moonview.js:18 function"},
{(const void*)w16463, "others.js:14 sure"},
{(const void*)w16657, "room.js:26 function"},
{(const void*)w16842, "glass.js:18 function"},
{(const void*)w16879, "scene.js:87 function"},
{(const void*)w16996, "scene.js:524 behind"},
{(const void*)w17033, "scene.js:624 at15"},
{(const void*)w17041, "scene.js:635 bits"},
{(const void*)w17057, "crash.js:9 hex11"},
{(const void*)w17110, "ride.js:18 function"},
{(const void*)w17353, "crowd.js:227 often"},
{(const void*)w17361, "crowd.js:231 function"},
{(const void*)w17369, "crowd.js:244 function"},
{(const void*)w17462, "surroundlife.js:59 function"},
{(const void*)w17504, "surroundlife.js:103 function"},
{(const void*)w17560, "surroundlife.js:163 function"},
{(const void*)w17568, "surroundlife.js:171 function"},
{(const void*)w17627, "surroundlife.js:210 function"},
{(const void*)w17714, "surround.js:114 function"},
{(const void*)w17825, "surround.js:238 murmur"},
{(const void*)w17858, "surround.js:290 trains"},
{(const void*)w17865, "station.js:37 long"},
{(const void*)w17977, "radio.js:18 lim6"},
{(const void*)w18011, "announcer.js:29 function"},
{(const void*)w18096, "announcer.js:113 function"},
{(const void*)w18108, "announcer.js:126 function"},
{(const void*)w18217, "venue.js:61 lay"},
{(const void*)w18337, "roadaid.js:41 step"},
{(const void*)w18372, "tour.js:47 news"},
{(const void*)w18378, "tour.js:54 function"},
{(const void*)w18415, "tour.js:133 arrow"},
{(const void*)w18516, "hello.js:26 function"},
{(const void*)w18534, "hello.js:39 go"},
{(const void*)w18544, "hello.js:48 rest"},
{(const void*)w18649, "story.js:68 then"},
{(const void*)w18663, "story.js:94 act"},
{(const void*)w18727, "story.js:217 lines"},
{(const void*)w18807, "story.js:346 ask"},
{(const void*)w18919, "career.js:17 an"},
{(const void*)w19104, "career.js:488 text"},
{(const void*)w19118, "career.js:492 title"},
{(const void*)w19129, "career.js:495 text"},
{(const void*)w19196, "career.js:556 function"},
{(const void*)w19227, "career.js:589 rescue"},
{(const void*)w19241, "career.js:599 function"},
{(const void*)w19264, "career.js:633 home"},
{(const void*)w19367, "career.js:967 function"},
{(const void*)w19471, "career.js:1044 function"},
{(const void*)w19566, "shoprudy.js:1 LIVE"},
{(const void*)w19747, "shopollie.js:13 rest3"},
{(const void*)w19794, "shopollie.js:103 function"},
{(const void*)w19895, "shopollie.js:192 function"},
{(const void*)w19910, "shophome.js:1 has"},
{(const void*)w19941, "shopdrive.js:7 hex12"},
{(const void*)w19974, "shopdrive.js:70 extras2"},
{(const void*)w20033, "shophome.js:91 function"},
{(const void*)w20298, "shoplife.js:22 function"},
{(const void*)w20469, "shopsound.js:36 function"},
{(const void*)w20488, "shop.js:10 VOICE3"},
{(const void*)w20493, "shop.js:17 constructor"},
{(const void*)w20511, "shop.js:39 function"},
{(const void*)w20586, "shop.js:112 function"},
{(const void*)w20603, "shopview.js:18 sound"},
{(const void*)w20613, "shopview.js:25 function"},
{(const void*)w20650, "shopdeal.js:38 card2"},
{(const void*)w20682, "shopdeal.js:81 away"},
{(const void*)w20759, "firstplaces.js:7 rng7"},
{(const void*)w20808, "firstplaces.js:94 function"},
{(const void*)w20843, "firstplaces.js:154 way"},
{(const void*)w20854, "firstplaces.js:162 function"},
{(const void*)w21034, "tin.js:109 function"},
{(const void*)w21084, "weekcard.js:24 man2"},
{(const void*)w21192, "weekcard.js:127 function"},
{(const void*)w21251, "weekcard.js:170 function"},
{(const void*)w21317, "storynear.js:23 curve6"},
{(const void*)w21400, "storyart.js:90 function"},
{(const void*)w21457, "storyart.js:117 garage"},
{(const void*)w21615, "storyart.js:194 function"},
{(const void*)w21658, "storyart.js:208 function"},
{(const void*)w21667, "storyart.js:211 function"},
{(const void*)w21669, "storyart.js:213 bolts"},
{(const void*)w21813, "careerview.js:79 tell"},
{(const void*)w21882, "careerview.js:173 home"},
{(const void*)w21995, "storyvoice.js:24 function"},
{(const void*)w22247, "main.js:377 function"},
{(const void*)w22325, "main.js:439 function"},
{(const void*)w22537, "main.js:727 function"},
{(const void*)w22550, "dyno.worker.js:8 function"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
