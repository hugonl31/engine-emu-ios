#include "game.hpp"
// function 9843
Value w69(const Call& c) { (void)c;   const Value col_7853 = c.fn->held_()[0];  Value i_7863 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_7853, i_7863)) / 8.0)) * 8.0))));
}
// gable 10697
Value w144(const Call& c) { (void)c;   Box* P15_8336 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8323 = num(c.fn->held_()[1]);  Value a2_8394 = c[0]; Value b_8395 = c[1]; Value w_8396 = c[2]; Value h4_8397 = c[3]; Value rise_8398 = c[4]; Value wall5_8399 = c[5]; Value roof5_8400 = c[6]; Value t1352 = c[7]; if (t1352.undef()) t1352 = Value(0.4); Value ov3_8401 = t1352; 
(void)({ const Value t1353 = P15_8336->v; ({ const Value t1354[] = {listed({listed({a2_8394, b_8395}), listed({a2_8394, add(b_8395, h4_8397)}), listed({add(a2_8394, Value((num(w_8396) / 2.0))), add(add(b_8395, h4_8397), rise_8398)}), listed({add(a2_8394, w_8396), add(b_8395, h4_8397)}), listed({add(a2_8394, w_8396), b_8395})}), wall5_8399}; invoke(t1353, NM(260), SITE(909), t1354, uint32_t(2)); }); });
double k_8402 = (num(rise_8398) / (num(w_8396) / 2.0)); double t_8403 = Jmax(0.32, (0.9 / m3_8323));
(void)({ const Value t1355 = P15_8336->v; ({ const Value t1356[] = {listed({listed({Value((num(a2_8394) - num(ov3_8401))), Value(({ Value t1357 = add(b_8395, h4_8397); (num(t1357) - (num(ov3_8401) * k_8402)); }))}), listed({add(a2_8394, Value((num(w_8396) / 2.0))), add(add(b_8395, h4_8397), rise_8398)}), listed({add(add(a2_8394, w_8396), ov3_8401), Value(({ Value t1358 = add(b_8395, h4_8397); (num(t1358) - (num(ov3_8401) * k_8402)); }))}), listed({add(add(a2_8394, w_8396), ov3_8401), Value((({ Value t1359 = add(b_8395, h4_8397); (num(t1359) - (num(ov3_8401) * k_8402)); }) + t_8403))}), listed({add(a2_8394, Value((num(w_8396) / 2.0))), add(add(add(b_8395, h4_8397), rise_8398), Value((t_8403 * 1.3)))}), listed({Value((num(a2_8394) - num(ov3_8401))), Value((({ Value t1360 = add(b_8395, h4_8397); (num(t1360) - (num(ov3_8401) * k_8402)); }) + t_8403))})}), ({ const Value t1361 = P15_8336->v; ({ const Value t1362[] = {roof5_8400}; invoke(t1361, NM(264), SITE(910), t1362, uint32_t(1)); }); })}; invoke(t1355, NM(260), SITE(911), t1356, uint32_t(2)); }); });
return undefined;
}
// ink 15843
Value f266(Value q2_9544, double up6_9545, Value K_9520, Value L3_9529, double on13_9531) { if (missing(up6_9545)) up6_9545 = 0.7; 
return ({ const Value t3861 = K_9520; ({ const Value t3862[] = {({ const Value t3863 = K_9520; ({ const Value t3864[] = {({ const Value t3865 = L3_9529; ({ const Value t3866[] = {({ const Value t3867 = q2_9544; ({ const Value t3868[] = {Value(function(w267, "", 2, {}, 2))}; invoke(t3867, NM(16), SITE(2472), t3868, uint32_t(1)); }); })}; invoke(t3865, NM(282), SITE(2473), t3866, uint32_t(1)); }); }), ({ const Value t3869 = q2_9544; ({ const Value t3870[] = {Value(function(w268, "", 2, {Value(up6_9545)}, 2))}; invoke(t3869, NM(16), SITE(2474), t3870, uint32_t(1)); }); }), Value(on13_9531)}; invoke(t3863, NM(249), SITE(2475), t3864, uint32_t(3)); }); })}; invoke(t3861, NM(248), SITE(2476), t3862, uint32_t(1)); }); });
}
// bone2 26375
Value f558(Value p_11455, Value T5_11456, Value col_11457, Box* few_11400, Value got_11401, Value c2_11374, bool big3_11387, Value line8_11384, double w_11381) { Globals& G = *now_; 
if (truthy(few_11400->v)) {
return ({ ({ const Value t7791 = got_11401; ({ const Value t7792[] = {listed({p_11455, T5_11456, col_11457, Value(true)})}; invoke(t7791, NM(2), SITE(5378), t7792, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t7793 = c2_11374; invoke(t7793, NM(174), SITE(5379), nullptr, uint32_t(0)); });
(void)({ const Value t7794 = p_11455; ({ const Value t7795[] = {Value(function(w559, "", 2, {c2_11374}, 2))}; invoke(t7794, NM(21), SITE(5380), t7795, uint32_t(1)); }); });
if (big3_11387) {
{
(void)({ const Value t7796 = line8_11384; set(c2_11374, NM(173), t7796, SITE(5381)); t7796; });
(void)({ const Value t7797 = add(T5_11456, Value((1.3 * w_11381))); set(c2_11374, NM(177), t7797, SITE(5382)); t7797; });
(void)({ const Value t7798 = c2_11374; invoke(t7798, NM(178), SITE(5383), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7799 = col_11457; set(c2_11374, NM(173), t7799, SITE(5384)); t7799; });
(void)({ const Value t7801 = ({ const Value t7800[] = {T5_11456, Value((1.1 * w_11381))}; call(G.max2_1007, undefined, t7800, uint32_t(2)); }); set(c2_11374, NM(177), t7801, SITE(5385)); t7801; });
(void)({ const Value t7802 = c2_11374; invoke(t7802, NM(178), SITE(5386), nullptr, uint32_t(0)); });
return undefined;
}
Value w558(const Call& c) { (void)c; Box* few_11400 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_11401 = c.fn->held_()[1]; const Value c2_11374 = c.fn->held_()[2]; const bool big3_11387 = truthy(c.fn->held_()[3]); const Value line8_11384 = c.fn->held_()[4]; const double w_11381 = num(c.fn->held_()[5]); return Value(f558(c[0], c[1], c[2], few_11400, got_11401, c2_11374, big3_11387, line8_11384, w_11381)); }
// banana 26881
Value w595(const Call& c) { (void)c;   const Value tint4_11542 = c.fn->held_()[0]; const Value c2_11539 = c.fn->held_()[1]; const Value x_11550 = c.fn->held_()[2]; const Value y_11551 = c.fn->held_()[3];   
(void)({ const Value t8289 = ({ const Value t8288[] = {TX(397)}; call(tint4_11542, undefined, t8288, uint32_t(1)); }); set(c2_11539, NM(173), t8289, SITE(5713)); t8289; });
(void)({ const double t8290 = 0.04; set(c2_11539, NM(177), Value(t8290), SITE(5714)); t8290; });
(void)({ const Value t8291 = c2_11539; invoke(t8291, NM(174), SITE(5715), nullptr, uint32_t(0)); });
(void)({ const Value t8292 = c2_11539; ({ const Value t8293[] = {add(x_11550, Value(0.02)), add(y_11551, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t8292, NM(190), SITE(5716), t8293, uint32_t(5)); }); });
(void)({ const Value t8294 = c2_11539; invoke(t8294, NM(178), SITE(5717), nullptr, uint32_t(0)); });
return undefined;
}
// stick 26985
Value w624(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value line8_11543 = c.fn->held_()[3]; const Value c2_11539 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
return ({ Value t8404 = listed({listed({Value((num(x_11550) - 0.02)), add(y_11551, Value(0.06))}), listed({add(x_11550, Value(0.1)), Value(0.02)})}); f580(t8404, 0.028, ({ const Value t8403[] = {TX(52)}; call(tint4_11542, undefined, t8403, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
}
// pan 27122
Value w660(const Call& c) { (void)c;   const Value tint4_11542 = c.fn->held_()[0]; const Value area5_11545 = c.fn->held_()[1]; const Value line8_11543 = c.fn->held_()[2]; const Value c2_11539 = c.fn->held_()[3]; const Value w_11540 = c.fn->held_()[4];   
(void)({ Value t8573 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f580(t8573, 0.025, ({ const Value t8572[] = {TX(85)}; call(tint4_11542, undefined, t8572, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ Value t8575 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f580(t8575, 0.025, ({ const Value t8574[] = {TX(85)}; call(tint4_11542, undefined, t8574, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ const Value t8576[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t8577[] = {TX(465)}; call(tint4_11542, undefined, t8577, uint32_t(1)); })}; call(area5_11545, undefined, t8576, uint32_t(2)); });
return undefined;
}
// function 28624
Value w717(const Call& c) { (void)c;   const Value o_11996 = c.fn->held_()[0];  Value v_12080 = c[0]; 
return ({ const Value t10641 = o_11996; ({ const Value t10642[] = {v_12080}; invoke(t10641, NM(306), SITE(7045), t10642, uint32_t(1)); }); });
}
// slabSide 31740
Value f820(Value K_12894, Value i_12895, Value S37_12896, Value T5_12897, Value box10_12898) { Globals& G = *now_; 
const Value t13102 = K_12894; needObject(t13102); Value c2_12899 = get(t13102, NM(154), SITE(8471)); Value L3_12900 = get(t13102, NM(186), SITE(8472)); Value P15_12901 = get(T5_12897, NM(663), SITE(8473)); Value N8_12902 = ({ const Value t13103[] = {add(get(S37_12896, NM(898), SITE(8474)), Value(6.4))}; call(box10_12898, undefined, t13103, uint32_t(1)); }); Value F6_12903 = ({ const Value t13104[] = {add(get(S37_12896, NM(899), SITE(8475)), Value(6.4))}; call(box10_12898, undefined, t13104, uint32_t(1)); }); Value y02_12904 = ({ const Value t13105 = S37_12896; ({ const Value t13106[] = {get(S37_12896, NM(898), SITE(8476))}; invoke(t13105, NM(197), SITE(8477), t13106, uint32_t(1)); }); }); Value y12_12905 = ({ const Value t13107 = S37_12896; ({ const Value t13108[] = {get(S37_12896, NM(899), SITE(8478))}; invoke(t13107, NM(197), SITE(8479), t13108, uint32_t(1)); }); }); Value n3_12906 = ({ const Value t13109 = get(S37_12896, NM(561), SITE(8480)); truthy(t13109) ? t13109 : Value(0.0); }); Value M7_12907 = ({ const Value t13111 = n3_12906; !truthy(t13111) ? t13111 : ({ const Value t13110[] = {add(add(get(S37_12896, NM(898), SITE(8481)), n3_12906), Value(6.4))}; call(box10_12898, undefined, t13110, uint32_t(1)); }); }); Value ym_12908 = ({ const Value t13114 = n3_12906; !truthy(t13114) ? t13114 : ({ const Value t13112 = S37_12896; ({ const Value t13113[] = {add(get(S37_12896, NM(898), SITE(8482)), n3_12906)}; invoke(t13112, NM(197), SITE(8483), t13113, uint32_t(1)); }); }); });

(void)({ Value t13115 = f822(Value(0.0), n3_12906, F6_12903, S37_12896, y12_12905, M7_12907, ym_12908, N8_12902, y02_12904); f825(t13115, f821(get(S37_12896, NM(900), SITE(8484)), K_12894, P15_12901, L3_12900), c2_12899); });
Value t_12912 = f822(get(S37_12896, NM(147), SITE(8485)), n3_12906, F6_12903, S37_12896, y12_12905, M7_12907, ym_12908, N8_12902, y02_12904);
if (({ Value t13116 = element(element(t_12912, 0.0), 1.0); less(t13116, element(element(t_12912, (truthy(n3_12906) ? 2.0 : 1.0)), 1.0), 0); })) {
{
(void)f825(t_12912, ({ const Value t13117 = K_12894; ({ const Value t13118[] = {({ const Value t13119[] = {K_12894, T5_12897, get(S37_12896, NM(13), SITE(8486))}; call(G.top_1222, undefined, t13119, uint32_t(3)); })}; invoke(t13117, NM(248), SITE(8487), t13118, uint32_t(1)); }); }), c2_12899);
if (truthy(({ const Value t13120 = get(S37_12896, NM(901), SITE(8488)); !truthy(t13120) ? t13120 : Value(!truthy(get(S37_12896, NM(397), SITE(8489)))); }))) {
{
Value q3_12930 = ({ const Value t13121 = K_12894; ({ const Value t13122[] = {({ const Value t13123[] = {get(S37_12896, NM(901), SITE(8490))}; call(P15_12901, undefined, t13123, uint32_t(1)); }), Value(0.7)}; invoke(t13121, NM(248), SITE(8491), t13122, uint32_t(2)); }); });
(void)({ const Value t13124 = q3_12930; set(c2_12899, NM(173), t13124, SITE(8492)); t13124; });
(void)({ const double t13125 = 0.8; set(c2_12899, NM(177), Value(t13125), SITE(8493)); t13125; });
(void)({ const Value t13126 = c2_12899; invoke(t13126, NM(174), SITE(8494), nullptr, uint32_t(0)); });
{ Value x_12931 = add(get(S37_12896, NM(120), SITE(8495)), Value(1.0));
for (; ({ Value t13128 = x_12931; less(t13128, get(S37_12896, NM(121), SITE(8496)), 0); }); (void)(x_12931 = add(x_12931, Value(1.0)))) {
{
(void)({ const Value t13129 = c2_12899; ({ const Value t13130[] = {({ const Value t13131 = N8_12902; ({ const Value t13132[] = {x_12931}; invoke(t13131, NM(108), SITE(8497), t13132, uint32_t(1)); }); }), ({ const Value t13133 = N8_12902; ({ const Value t13134[] = {add(y02_12904, get(S37_12896, NM(147), SITE(8498)))}; invoke(t13133, NM(256), SITE(8499), t13134, uint32_t(1)); }); })}; invoke(t13129, NM(181), SITE(8500), t13130, uint32_t(2)); }); });
(void)({ const Value t13135 = c2_12899; ({ const Value t13136[] = {({ const Value t13137 = F6_12903; ({ const Value t13138[] = {x_12931}; invoke(t13137, NM(108), SITE(8501), t13138, uint32_t(1)); }); }), ({ const Value t13139 = F6_12903; ({ const Value t13140[] = {add(y12_12905, get(S37_12896, NM(147), SITE(8502)))}; invoke(t13139, NM(256), SITE(8503), t13140, uint32_t(1)); }); })}; invoke(t13135, NM(180), SITE(8504), t13136, uint32_t(2)); }); });
}
} }
(void)({ const Value t13141 = c2_12899; invoke(t13141, NM(178), SITE(8505), nullptr, uint32_t(0)); });
}
}
}
}

if (truthy(get(S37_12896, NM(397), SITE(8506)))) {
{
Value y_12937 = add(y02_12904, get(S37_12896, NM(147), SITE(8507))); Value mid5_12938 = ({ const Value t13142[] = {Value(((num(({ Value t13143 = get(S37_12896, NM(898), SITE(8508)); add(t13143, get(S37_12896, NM(899), SITE(8509))); })) / 2.0) + 6.4))}; call(box10_12898, undefined, t13142, uint32_t(1)); }); Value r_12941 = listed({({ double t13144 = (num(get(S37_12896, NM(120), SITE(8510))) - 0.3); f829(Value(t13144), (num(y_12937) - 0.1), N8_12902); }), ({ Value t13145 = get(S37_12896, NM(120), SITE(8511)); f828(t13145, add(y_12937, get(S37_12896, NM(397), SITE(8512))), mid5_12938); }), ({ Value t13146 = get(S37_12896, NM(121), SITE(8513)); f828(t13146, add(y_12937, get(S37_12896, NM(397), SITE(8514))), mid5_12938); }), ({ Value t13147 = add(get(S37_12896, NM(121), SITE(8515)), Value(0.3)); f829(t13147, (num(y_12937) - 0.1), N8_12902); })});
(void)f825(r_12941, ({ const Value t13148 = K_12894; ({ const Value t13149[] = {({ const Value t13150[] = {K_12894, T5_12897, get(S37_12896, NM(13), SITE(8516))}; call(G.top_1222, undefined, t13150, uint32_t(3)); })}; invoke(t13148, NM(248), SITE(8517), t13149, uint32_t(1)); }); }), c2_12899);
(void)({ const Value t13154 = ({ const Value t13151 = K_12894; ({ const Value t13152[] = {({ const Value t13153[] = {get(S37_12896, NM(901), SITE(8518))}; call(P15_12901, undefined, t13153, uint32_t(1)); }), Value(0.8)}; invoke(t13151, NM(248), SITE(8519), t13152, uint32_t(2)); }); }); set(c2_12899, NM(173), t13154, SITE(8520)); t13154; });
(void)({ const double t13155 = 0.9; set(c2_12899, NM(177), Value(t13155), SITE(8521)); t13155; });
(void)({ const Value t13156 = c2_12899; invoke(t13156, NM(174), SITE(8522), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13157[] = {S37_12896}; call(G.reedy_1228, undefined, t13157, uint32_t(1)); }))) {
for (Walk t13158(listed({Value(0.25), Value(0.5), Value(0.75)})); t13158.next();) { Value u_12946 = t13158.now();
{
Value p_12948 = ({ Value t13159 = element(r_12941, 0.0); f830(t13159, element(r_12941, 1.0), u_12946); }); Value q3_12949 = ({ Value t13160 = element(r_12941, 3.0); f830(t13160, element(r_12941, 2.0), u_12946); });
(void)({ const Value t13161 = c2_12899; ({ const Value t13162[] = {element(p_12948, 0.0), element(p_12948, 1.0)}; invoke(t13161, NM(181), SITE(8523), t13162, uint32_t(2)); }); });
(void)({ const Value t13163 = c2_12899; ({ const Value t13164[] = {element(q3_12949, 0.0), element(q3_12949, 1.0)}; invoke(t13163, NM(180), SITE(8524), t13164, uint32_t(2)); }); });
}
}
} else {
{ Value x_12952 = add(get(S37_12896, NM(120), SITE(8525)), Value(0.8));
for (; ({ Value t13166 = x_12952; less(t13166, get(S37_12896, NM(121), SITE(8526)), 0); }); (void)(x_12952 = add(x_12952, Value(0.8)))) {
{
(void)({ const Value t13167 = c2_12899; ({ const Value t13168[] = {({ const Value t13169 = N8_12902; ({ const Value t13170[] = {x_12952}; invoke(t13169, NM(108), SITE(8527), t13170, uint32_t(1)); }); }), ({ const Value t13171 = N8_12902; ({ const Value t13172[] = {y_12937}; invoke(t13171, NM(256), SITE(8528), t13172, uint32_t(1)); }); })}; invoke(t13167, NM(181), SITE(8529), t13168, uint32_t(2)); }); });
(void)({ const Value t13173 = c2_12899; ({ const Value t13174[] = {({ const Value t13175 = mid5_12938; ({ const Value t13176[] = {x_12952}; invoke(t13175, NM(108), SITE(8530), t13176, uint32_t(1)); }); }), ({ const Value t13177 = mid5_12938; ({ const Value t13178[] = {add(y_12937, get(S37_12896, NM(397), SITE(8531)))}; invoke(t13177, NM(256), SITE(8532), t13178, uint32_t(1)); }); })}; invoke(t13173, NM(180), SITE(8533), t13174, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t13179 = c2_12899; invoke(t13179, NM(178), SITE(8534), nullptr, uint32_t(0)); });
(void)({ const Value t13180 = c2_12899; invoke(t13180, NM(174), SITE(8535), nullptr, uint32_t(0)); });
(void)({ const Value t13181 = r_12941; ({ const Value t13182[] = {Value(function(w831, "", 2, {c2_12899}, 2))}; invoke(t13181, NM(21), SITE(8536), t13182, uint32_t(1)); }); });
(void)({ const Value t13183 = c2_12899; invoke(t13183, NM(179), SITE(8537), nullptr, uint32_t(0)); });
(void)({ const Value t13184 = get(T5_12897, NM(254), SITE(8538)); set(c2_12899, NM(173), t13184, SITE(8539)); t13184; });
(void)({ const double t13185 = 1.0; set(c2_12899, NM(177), Value(t13185), SITE(8540)); t13185; });
(void)({ const Value t13186 = c2_12899; invoke(t13186, NM(178), SITE(8541), nullptr, uint32_t(0)); });
}
}
(void)({ Value t13190 = get(S37_12896, NM(147), SITE(8542)); f827(Value(0.0), t13190, ({ const Value t13187 = K_12894; ({ const Value t13188[] = {({ const Value t13189[] = {get(S37_12896, NM(202), SITE(8543))}; call(P15_12901, undefined, t13189, uint32_t(1)); })}; invoke(t13187, NM(248), SITE(8544), t13188, uint32_t(1)); }); }), n3_12906, N8_12902, S37_12896, y02_12904, c2_12899, F6_12903, y12_12905, M7_12907, ym_12908); });
for (Walk t13191(listed({get(S37_12896, NM(48), SITE(8545)), get(S37_12896, NM(902), SITE(8546))})); t13191.next();) { Value q3_12956 = t13191.now();
if (truthy(q3_12956)) {
(void)({ Value t13197 = element(q3_12956, 1.0); Value t13198 = element(q3_12956, 2.0); f827(t13197, t13198, ({ const Value t13192 = K_12894; ({ const Value t13193[] = {({ const Value t13194 = K_12894; ({ const Value t13195[] = {({ const Value t13196[] = {element(q3_12956, 0.0)}; call(P15_12901, undefined, t13196, uint32_t(1)); }), element(q3_12956, 0.0), Value((0.6 * num(get(L3_12900, NM(218), SITE(8547)))))}; invoke(t13194, NM(249), SITE(8548), t13195, uint32_t(3)); }); })}; invoke(t13192, NM(248), SITE(8549), t13193, uint32_t(1)); }); }), n3_12906, N8_12902, S37_12896, y02_12904, c2_12899, F6_12903, y12_12905, M7_12907, ym_12908); });
}
}
(void)({ const Value t13199 = get(T5_12897, NM(254), SITE(8550)); set(c2_12899, NM(173), t13199, SITE(8551)); t13199; });
(void)({ const double t13200 = 1.0; set(c2_12899, NM(177), Value(t13200), SITE(8552)); t13200; });
(void)({ const Value t13201 = c2_12899; invoke(t13201, NM(174), SITE(8553), nullptr, uint32_t(0)); });
{
Value p_12957 = f822(Value(0.0), n3_12906, F6_12903, S37_12896, y12_12905, M7_12907, ym_12908, N8_12902, y02_12904); Value q3_12958 = f822(get(S37_12896, NM(147), SITE(8554)), n3_12906, F6_12903, S37_12896, y12_12905, M7_12907, ym_12908, N8_12902, y02_12904); Value o_12959 = (truthy(n3_12906) ? listed({element(p_12957, 1.0), element(p_12957, 2.0), element(p_12957, 3.0), element(p_12957, 4.0), element(q3_12958, 4.0), element(q3_12958, 3.0), element(q3_12958, 2.0), element(q3_12958, 1.0)}) : listed({element(p_12957, 1.0), element(p_12957, 2.0), element(q3_12958, 2.0), element(q3_12958, 1.0)}));
(void)({ const Value t13202 = o_12959; ({ const Value t13203[] = {Value(function(w832, "", 2, {c2_12899}, 2))}; invoke(t13202, NM(21), SITE(8555), t13203, uint32_t(1)); }); });
(void)({ const Value t13204 = c2_12899; invoke(t13204, NM(179), SITE(8556), nullptr, uint32_t(0)); });
(void)({ const Value t13205 = c2_12899; invoke(t13205, NM(178), SITE(8557), nullptr, uint32_t(0)); });
}
if (less(get(L3_12900, NM(218), SITE(8558)), Value(0.01), 1)) {
{
(void)({ const Value t13208 = ({ const Value t13206 = K_12894; ({ const Value t13207[] = {listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.9 * num(get(L3_12900, NM(218), SITE(8559)))))}; invoke(t13206, NM(248), SITE(8560), t13207, uint32_t(2)); }); }); set(c2_12899, NM(25), t13208, SITE(8561)); t13208; });
{ Value x_12963 = add(get(S37_12896, NM(120), SITE(8562)), Value(1.0));
for (; ({ Value t13210 = x_12963; less(t13210, Value((num(get(S37_12896, NM(121), SITE(8563))) - 1.2)), 0); }); (void)(x_12963 = add(x_12963, Value(2.8)))) {
(void)({ const Value t13211 = c2_12899; ({ const Value t13212[] = {({ const Value t13213 = N8_12902; ({ const Value t13214[] = {x_12963}; invoke(t13213, NM(108), SITE(8564), t13214, uint32_t(1)); }); }), Value((num(({ const Value t13215 = N8_12902; ({ const Value t13216[] = {y02_12904}; invoke(t13215, NM(256), SITE(8565), t13216, uint32_t(1)); }); })) - 1.0)), Value((1.3 * num(get(N8_12902, NM(250), SITE(8566))))), Value(1.6)}; invoke(t13211, NM(44), SITE(8567), t13212, uint32_t(4)); }); });
} }
}
}
Value q2_12914 = ({ Value t13217 = get(K_12894, NM(144), SITE(8568)); f232(t13217, i_12895, get(T5_12897, NM(892), SITE(8569))); }); double x02_12915 = (num(({ Value t13218 = get(S37_12896, NM(120), SITE(8570)); add(t13218, get(S37_12896, NM(121), SITE(8571))); })) / 2.0); Value z_12916 = ({ const Value t13219[] = {S37_12896}; call(G.wordSize_1229, undefined, t13219, uint32_t(1)); });
if (truthy(q2_12914)) {
{
Value y_12964 = add(y02_12904, (truthy(get(S37_12896, NM(397), SITE(8574))) ? add(get(S37_12896, NM(147), SITE(8572)), Value(0.12)) : Value((num(get(S37_12896, NM(147), SITE(8573))) - 0.02)))); Value y2_12965 = y_12964;
if (!truthy(get(q2_12914, NM(375), SITE(8575)))) {
for (Walk t13220(listed({Value((-1.0)), Value(1.0)})); t13220.next();) { Value e_12966 = t13220.now();
(void)({ const Value t13221 = N8_12902; ({ const Value t13222[] = {Value((x02_12915 + (((num(e_12966) * num(get(q2_12914, NM(4), SITE(8576)))) * num(z_12916)) * 0.36))), Value((num(y_12964) - 0.1)), Value(0.06), Value(0.4), ({ const Value t13223[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(P15_12901, undefined, t13223, uint32_t(1)); }), Value(false)}; invoke(t13221, NM(229), SITE(8577), t13222, uint32_t(6)); }); });
}
}
(void)f233(K_12894, made(SHAPE(109), {get(N8_12902, NM(250), SITE(8578)), Value(function(w833, "rect", 6, {N8_12902, Value(x02_12915), z_12916, y2_12965}, 2)), Value(function(w834, "text", 7, {N8_12902, Value(x02_12915), z_12916, y2_12965}, 2))}), q2_12914);
}
}
return undefined;
}
// function 32748
Value w902(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_13322 = c.fn->held_()[0]; const Value P15_13323 = c.fn->held_()[1]; const Value warm16_13328 = c.fn->held_()[2]; const Value i_13311 = c.fn->held_()[3];  Value K2_13350 = c[0]; Value B13_13351 = c[1]; 
return ({ const Value t14046 = ({ const Value t14045 = get(look7_13322, NM(462), SITE(9155)); truthy(t14045) ? t14045 : G.house_6388; }); ({ const Value t14047[] = {K2_13350, B13_13351, look7_13322, P15_13323, warm16_13328, i_13311, G.WC_1260}; call(t14046, undefined, t14047, uint32_t(7)); }); });
}
// function 32957
Value w935(const Call& c) { (void)c;     Value v_13504 = c[0]; 
return Value((num(v_13504) * 0.75));
}
// playground 32964
Value f936(Value K_13505, Value B13_13506, Value P15_13507, Value r_13508) { Globals& G = *now_; 
Value wood4_13509 = ({ const Value t14396[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P15_13507, undefined, t14396, uint32_t(1)); }); Value red_13510 = ({ const Value t14397[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P15_13507, undefined, t14397, uint32_t(1)); }); double a2_13511 = ({ double t14404 = std::sin((num(get(K_13505, NM(148), SITE(9367))) * 1.9)); (t14404 * num(({ const Value t14398[] = {Value((num(({ const Value t14403 = ({ const Value t14402 = ({ Value t14400; t14400 = ({ const Value t14401 = get(get(K_13505, NM(145), SITE(9368)), NM(288), SITE(9369)); if (t14401.none()) goto L14399; get(t14401, NM(927), SITE(9370)); }); L14399: t14400; }); !t14402.none() ? t14402 : get(get(K_13505, NM(145), SITE(9371)), NM(288), SITE(9372)); }); !t14403.none() ? t14403 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_224, undefined, t14398, uint32_t(3)); }))); });
(void)({ const Value t14405 = B13_13506; ({ const Value t14406[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B13_13506, NM(250), SITE(9373)))))), Value(1.0), wood4_13509}; invoke(t14405, NM(261), SITE(9374), t14406, uint32_t(4)); }); });
for (Walk t14407(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t14407.next();) { const Value t14408 = listOf(t14407.now()); Value x_13512 = element(t14408, 0.0); Value k_13513 = element(t14408, 1.0);
{
Value X_13514 = add(x_13512, Value((1.7 * std::sin((a2_13511 * num(k_13513)))))); double Y_13515 = (2.2 - (1.7 * std::cos((a2_13511 * num(k_13513)))));
(void)({ const Value t14409 = B13_13506; ({ const Value t14410[] = {listed({listed({listed({Value((num(x_13512) - 0.14)), Value(2.2)}), listed({Value((num(X_13514) - 0.14)), Value(Y_13515)})}), listed({listed({add(x_13512, Value(0.14)), Value(2.2)}), listed({add(X_13514, Value(0.14)), Value(Y_13515)})})}), Value(1.0), Value(0.8)}; invoke(t14409, NM(261), SITE(9375), t14410, uint32_t(3)); }); });
(void)({ const Value t14411 = B13_13506; ({ const Value t14412[] = {Value((num(X_13514) - 0.22)), Value((Y_13515 - 0.04)), Value(0.44), Value(0.07), red_13510}; invoke(t14411, NM(229), SITE(9376), t14412, uint32_t(5)); }); });
}
}
(void)({ const Value t14413 = B13_13506; ({ const Value t14414[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_13509, Value(false)}; invoke(t14413, NM(229), SITE(9377), t14414, uint32_t(6)); }); });
(void)({ const Value t14415 = B13_13506; ({ const Value t14416[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_13509, Value(false)}; invoke(t14415, NM(229), SITE(9378), t14416, uint32_t(6)); }); });
(void)({ const Value t14417 = B13_13506; ({ const Value t14418[] = {({ const Value t14419 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t14420[] = {Value(function(w937, "", 1, {}, 2))}; invoke(t14419, NM(16), SITE(9379), t14420, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t14417, NM(261), SITE(9380), t14418, uint32_t(3)); }); });
(void)({ const Value t14421 = B13_13506; ({ const Value t14422[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_13510}; invoke(t14421, NM(293), SITE(9381), t14422, uint32_t(2)); }); });
(void)({ r_13508; undefined; });
return undefined;
}
// function 33782
Value w1035(const Call& c) { (void)c;     Value a2_13743 = c[0]; 
return Value(({ const double t15863 = 0.0; set(a2_13743, NM(476), Value(t15863), SITE(10230)); t15863; }));
}
// function 34080
Value w1090(const Call& c) { (void)c;   Box* i_13854 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_13855 = c[0]; 
return ({ const Value t16524 = a2_13855; ({ const Value t16525[] = {(truthy(Jmod(num(i_13854->v), 2.0)) ? TX(1030) : TX(1029)), Value(8.0)}; invoke(t16524, NM(949), SITE(10706), t16525, uint32_t(2)); }); });
}
// function 34161
Value w1105(const Call& c) { (void)c;     Value a2_13882 = c[0]; 
return ({ const Value t16697 = a2_13882; ({ const Value t16698[] = {TX(717), Value(5.0), made(SHAPE(118), {TX(859)})}; invoke(t16697, NM(949), SITE(10831), t16698, uint32_t(3)); }); });
}
// function 34963
Value w1216(const Call& c) { (void)c;   Box* busy3_14099 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_14099->v, NM(885), SITE(11990));
}
// function 35267
Value w1234(const Call& c) { (void)c;   const Value S37_14186 = c.fn->held_()[0];  Value b_14192 = c[0]; Value i_14193 = c[1]; 
return ({ const Value t19179 = b_14192; ({ const Value t19180[] = {Value(({ double t19181 = (num(get(S37_14186, NM(7), SITE(12490))) - 2.0); (t19181 + (num(i_14193) * 0.9)); })), get(b_14192, NM(133), SITE(12491)), made(SHAPE(207), {Value(2.2)})}; invoke(t19179, NM(945), SITE(12492), t19180, uint32_t(3)); }); });
}
// function 35302
Value w1238(const Call& c) { (void)c;     Value b_14197 = c[0]; 
return ({ const Value t19197 = TX(1204); set(b_14197, NM(973), t19197, SITE(12507)); t19197; });
}
// function 35954
Value w1322(const Call& c) { (void)c;   const Value p_14389 = c.fn->held_()[0];  Value a2_14390 = c[0]; Value i_14391 = c[1]; 
return ({ const Value t20472 = a2_14390; ({ const Value t20473[] = {p_14389, Value((3.6 + (num(i_14391) * 0.15))), made(SHAPE(209), {Value(1.0)})}; invoke(t20472, NM(949), SITE(13330), t20473, uint32_t(3)); }); });
}
// function 36555
Value w1384(const Call& c) { (void)c;     Value q2_14598 = c[0]; 
return Value(!truthy(get(q2_14598, NM(885), SITE(14172))));
}
// smoker 36872
static Sleeper g1421(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14697 = c[0]; Value a2_14698 = c[1]; Value secs2_14699 = c[2]; 
if (equal(({ Value t22396; t22396 = ({ const Value t22398 = ({ const Value t22397 = get(S37_14697, NM(896), SITE(14586)); if (t22397.none()) goto L22395; get(t22397, NM(966), SITE(14587)); }); if (t22398.none()) goto L22395; get(t22398, NM(78), SITE(14588)); }); L22395: t22396; }), TX(59))) {
{
(void)(co_await Each{({ const Value t22399 = a2_14698; ({ const Value t22400[] = {TX(717), secs2_14699, made(SHAPE(118), {TX(664)})}; invoke(t22399, NM(949), SITE(14589), t22400, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t22401 = S37_14697; ({ const Value t22402[] = {TX(332), Value((-28.0)), a2_14698}; invoke(t22401, NM(930), SITE(14590), t22402, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22403 = a2_14698; ({ const Value t22404[] = {TX(808), secs2_14699, made(SHAPE(118), {TX(809)})}; invoke(t22403, NM(949), SITE(14591), t22404, uint32_t(3)); }); })});
if (truthy(({ const Value t22405 = S37_14697; ({ const Value t22406[] = {Value(0.25)}; invoke(t22405, NM(236), SITE(14592), t22406, uint32_t(1)); }); }))) {
{
(void)({ const Value t22407 = S37_14697; ({ const Value t22408[] = {TX(752), Value((-20.0)), a2_14698}; invoke(t22407, NM(930), SITE(14593), t22408, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22409 = a2_14698; ({ const Value t22410[] = {TX(752), Value(1.6)}; invoke(t22409, NM(949), SITE(14594), t22410, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t22411 = a2_14698; ({ const Value t22412[] = {TX(810), Value(0.9)}; invoke(t22411, NM(949), SITE(14595), t22412, uint32_t(2)); }); })});
co_return undefined;
}
Value w1421(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1421(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36964
Value w1426(const Call& c) { (void)c;   const Value more7_14722 = c.fn->held_()[0];   
return ({ const Value t22553 = more7_14722; ({ const Value t22554[] = {Value(function(w1427, "", 1, {}, 2))}; invoke(t22553, NM(319), SITE(14695), t22554, uint32_t(1)); }); });
}
// r 38627
Value f1510(Value n3_14971, Value P15_14956) { Globals& G = *now_; 
return ({ const Value t23922[] = {({ const Value t23923 = get(P15_14956, NM(131), SITE(15596)); truthy(t23923) ? t23923 : Value(1.0); }), n3_14971}; call(G.hash_228, undefined, t23922, uint32_t(2)); });
}
// function 42057
Value w1574(const Call& c) { (void)c;     Value a2_15440 = c[0]; Value b_15441 = c[1]; 
return Value(({ Value t25172 = element(element(get(a2_15440, NM(186), SITE(16728)), 0.0), 0.0); (num(t25172) - num(element(element(get(b_15441, NM(186), SITE(16729)), 0.0), 0.0))); }));
}
// by3 46233
Value f1632(Value q2_16039, Value x_16040) { 
return ({ const Value t26236 = ({ const Value t26235 = q2_16039; !truthy(t26235) ? t26235 : Value(!truthy(get(q2_16039, NM(1055), SITE(17365)))); }); !truthy(t26236) ? t26236 : Value((std::fabs((num(get(q2_16039, NM(7), SITE(17366))) - num(x_16040))) < 5.0)); });
}
// meet2 46263
double f1639(Value P15_16081, Value Q4_16082, Value U2_16083, Value V4_16084) { 
double ux_16085 = ({ Value t26303 = element(Q4_16082, 0.0); (num(t26303) - num(element(P15_16081, 0.0))); }); double uy_16086 = ({ Value t26304 = element(Q4_16082, 1.0); (num(t26304) - num(element(P15_16081, 1.0))); }); double vx_16087 = ({ Value t26305 = element(V4_16084, 0.0); (num(t26305) - num(element(U2_16083, 0.0))); }); double vy_16088 = ({ Value t26306 = element(V4_16084, 1.0); (num(t26306) - num(element(U2_16083, 1.0))); });
return (({ double t26309 = (({ Value t26307 = element(U2_16083, 0.0); (num(t26307) - num(element(P15_16081, 0.0))); }) * vy_16088); (t26309 - (({ Value t26308 = element(U2_16083, 1.0); (num(t26308) - num(element(P15_16081, 1.0))); }) * vx_16087)); }) / ((ux_16085 * vy_16088) - (uy_16086 * vx_16087)));
}
// parts3 46593
Value f1665(Value i_16280) { Globals& G = *now_; 
if (truthy(element(G.cache_1496, i_16280))) {
return element(G.cache_1496, i_16280);
}
Value d_16281 = element(G.D4_1475, i_16280); Value a2_16282 = element(G.ART_1497, i_16280); Value ax2_16283 = get(a2_16282, NM(610), SITE(17557)); Value voids_16284 = construct(global(NM(386), SITE(17558)), nullptr, uint32_t(0)); Value c2_16286 = made(SHAPE(332), {voids_16284}); Value V4_16287 = ({ const Value t26656[] = {i_16280, d_16281}; call(G.ventsOf_1460, undefined, t26656, uint32_t(2)); }); Value E2_16288 = f1607(i_16280, d_16281);
for (Keys t26657(get(E2_16288, NM(951), SITE(17559))); t26657.next();) { Value k_16292 = t26657.now();
(void)({ Value t26662 = get(V4_16287, NM(951), SITE(17563)); ({ const Value t26661 = ({ const Value t26658[] = {({ Arr* t26659 = array(2); spread(t26659, ({ const Value t26660 = element(get(V4_16287, NM(951), SITE(17560)), k_16292); truthy(t26660) ? t26660 : Value(array()); })); spread(t26659, element(get(E2_16288, NM(951), SITE(17561)), k_16292)); Value{t26659}; })}; construct(global(NM(472), SITE(17562)), t26658, uint32_t(1)); }); put(t26662, k_16292, t26661); t26661; }); });
}
(void)({ const Value t26665 = ({ const Value t26663 = get(E2_16288, NM(1078), SITE(17564)); ({ const Value t26664[] = {Value(function(w1667, "", 1, {ax2_16283}, 2))}; invoke(t26663, NM(16), SITE(17565), t26664, uint32_t(1)); }); }); set(c2_16286, NM(1078), t26665, SITE(17566)); t26665; });
(void)({ const Value t26666 = get(E2_16288, NM(1074), SITE(17567)); set(c2_16286, NM(1074), t26666, SITE(17568)); t26666; });
(void)({ const Value t26667 = ({ const Value t26672 = listed({({ const Value t26671[] = {get(d_16281, NM(1077), SITE(17571)), get(get(V4_16287, NM(951), SITE(17572)), NM(1077), SITE(17573))}; call(G.without_1461, undefined, t26671, uint32_t(2)); }), get(d_16281, NM(1085), SITE(17574))}); ({ const Value t26673[] = {Value(function(w1668, "", 1, {ax2_16283}, 2))}; invoke(t26672, NM(16), SITE(17575), t26673, uint32_t(1)); }); }); const Value t26668 = listOf(t26667); ({ const Value t26669 = element(t26668, 0.0); set(c2_16286, NM(1105), t26669, SITE(17569)); t26669; }); ({ const Value t26670 = element(t26668, 1.0); set(c2_16286, NM(1106), t26670, SITE(17570)); t26670; }); t26667; });
if (truthy(lengthOf(get(V4_16287, NM(198), SITE(17576)), SITE(17577)))) {
(void)({ const Value t26676 = ({ const Value t26674 = get(V4_16287, NM(198), SITE(17578)); ({ const Value t26675[] = {Value(function(w1671, "", 1, {ax2_16283}, 2))}; invoke(t26674, NM(16), SITE(17579), t26675, uint32_t(1)); }); }); set(c2_16286, NM(1107), t26676, SITE(17580)); t26676; });
}
(void)({ const Value t26678 = ({ const Value t26677[] = {get(d_16281, NM(951), SITE(17581)), ax2_16283, voids_16284}; call(G.make3_1480, undefined, t26677, uint32_t(3)); }); set(c2_16286, NM(951), t26678, SITE(17582)); t26678; });
for (Walk t26679(listed({TX(702), TX(1464), TX(1465), TX(1466), TX(1467), TX(1468), TX(825), TX(182), TX(1469), TX(1470), TX(1471), TX(1472), TX(1473), TX(1474), TX(835), TX(1475), TX(894), TX(1476), TX(1477), TX(1478), TX(1479), TX(1480), TX(1481), TX(45), TX(1482), TX(1483), TX(1484), TX(1485)})); t26679.next();) { Value k_16309 = t26679.now();
(void)({ const Value t26681 = f1666((truthy(element(get(V4_16287, NM(951), SITE(17584)), k_16309)) ? ({ const Value t26680[] = {element(d_16281, k_16309), element(get(V4_16287, NM(951), SITE(17583)), k_16309)}; call(G.without_1461, undefined, t26680, uint32_t(2)); }) : element(d_16281, k_16309)), ax2_16283); put(c2_16286, k_16309, t26681); t26681; });
}
Value K_16289 = ({ const Value t26682[] = {i_16280}; call(G.kindsOf_1406, undefined, t26682, uint32_t(1)); }); Value S37_16290 = ({ const Value t26683 = made(SHAPE(333), {Value(array()), Value(array()), Value(array())}); set(c2_16286, NM(1064), t26683, SITE(17585)); t26683; });
for (Walk t26684(listed({listed({TX(1467), TX(535)}), listed({TX(1465), TX(1486)}), listed({TX(1466), TX(613)})})); t26684.next();) { const Value t26685 = listOf(t26684.now()); Value k_16310 = element(t26685, 0.0); Value z_16311 = element(t26685, 1.0);
{
Value real3_16312 = Value(array());
(void)({ const Value t26693 = ({ const Value t26691 = ({ const Value t26689 = ({ const Value t26686 = Value(array()); ({ const Value t26687[] = {({ const Value t26688 = element(d_16281, k_16310); truthy(t26688) ? t26688 : Value(array()); })}; invoke(t26686, NM(402), SITE(17586), t26687, uint32_t(1)); }); }); ({ const Value t26690[] = {Value(function(w1674, "", 1, {}, 2))}; invoke(t26689, NM(490), SITE(17587), t26690, uint32_t(1)); }); }); ({ const Value t26692[] = {Value(function(w1675, "", 1, {}, 2))}; invoke(t26691, NM(52), SITE(17588), t26692, uint32_t(1)); }); }); ({ const Value t26694[] = {Value(function(w1676, "", 2, {V4_16287, k_16310, K_16289, z_16311, d_16281, real3_16312, ax2_16283, S37_16290}, 2))}; invoke(t26693, NM(21), SITE(17589), t26694, uint32_t(1)); }); });
(void)({ const Value t26695 = (truthy(lengthOf(real3_16312, SITE(17590))) ? f1666(real3_16312, ax2_16283) : null); put(S37_16290, k_16310, t26695); t26695; });
}
}
{
Value F6_16322 = ({ const Value t26696[] = {i_16280}; call(G.formsOf_1413, undefined, t26696, uint32_t(1)); });
(void)({ const Value t26701 = ({ const Value t26699 = ({ const Value t26697 = F6_16322; ({ const Value t26698[] = {Value(function(w1681, "", 1, {}, 2))}; invoke(t26697, NM(52), SITE(17591), t26698, uint32_t(1)); }); }); ({ const Value t26700[] = {Value(function(w1682, "", 1, {ax2_16283}, 2))}; invoke(t26699, NM(16), SITE(17592), t26700, uint32_t(1)); }); }); set(S37_16290, NM(1065), t26701, SITE(17593)); t26701; });
(void)({ const Value t26702 = (truthy(lengthOf(f1678(TX(1487), F6_16322), SITE(17594))) ? f1666(f1678(TX(1487), F6_16322), ax2_16283) : null); set(S37_16290, NM(318), t26702, SITE(17595)); t26702; });
(void)({ const Value t26703 = (truthy(lengthOf(f1678(TX(1488), F6_16322), SITE(17596))) ? f1666(f1678(TX(1488), F6_16322), ax2_16283) : null); set(S37_16290, NM(1110), t26703, SITE(17597)); t26703; });
}
if (truthy(get(d_16281, NM(596), SITE(17598)))) {
(void)({ const Value t26710 = ({ const Value t26704 = global(NM(50), SITE(17599)); ({ const Value t26705[] = {({ const Value t26708 = ({ const Value t26706 = global(NM(50), SITE(17600)); ({ const Value t26707[] = {get(d_16281, NM(596), SITE(17601))}; invoke(t26706, NM(51), SITE(17602), t26707, uint32_t(1)); }); }); ({ const Value t26709[] = {Value(function(w1683, "", 1, {}, 2))}; invoke(t26708, NM(16), SITE(17603), t26709, uint32_t(1)); }); })}; invoke(t26704, NM(1111), SITE(17604), t26705, uint32_t(1)); }); }); set(c2_16286, NM(596), t26710, SITE(17605)); t26710; });
}
for (Walk t26711(listed({TX(1489), TX(1490), TX(1491), TX(1492)})); t26711.next();) { Value k_16332 = t26711.now();
(void)({ const Value t26713 = ({ const Value t26712[] = {element(d_16281, k_16332), ax2_16283}; call(G.kitOf4_1483, undefined, t26712, uint32_t(2)); }); put(c2_16286, k_16332, t26713); t26713; });
}
if (truthy(element(G.MOTOR_1482, i_16280))) {
{
const Value t26714 = listOf(element(G.MOTOR_1482, i_16280)); Value a3_16333 = element(t26714, 0.0); Value b_16334 = element(t26714, 1.0); Value e_16335 = element(t26714, 2.0); Value f3_16336 = element(t26714, 3.0);
for (Walk t26715(listed({TX(1489), TX(1490), TX(1491)})); t26715.next();) { Value k_16337 = t26715.now();
for (Walk t26716(({ const Value t26717 = element(c2_16286, k_16337); truthy(t26717) ? t26717 : Value(array()); })); t26716.next();) { Value q2_16338 = t26716.now();
(void)({ const bool t26718 = ((((!equal(get(q2_16338, NM(1112), SITE(17606)), TX(1493)) && less(element(get(q2_16338, NM(826), SITE(17607)), 0.0), a3_16333, 3)) && less(element(get(q2_16338, NM(826), SITE(17608)), 1.0), b_16334, 3)) && less(element(get(q2_16338, NM(826), SITE(17609)), 2.0), e_16335, 2)) && less(element(get(q2_16338, NM(826), SITE(17610)), 3.0), f3_16336, 2)); set(q2_16338, NM(430), Value(t26718), SITE(17611)); t26718; });
}
}
}
}
(void)({ const Value t26721 = ({ const Value t26719 = ax2_16283; ({ const Value t26720[] = {Value(function(w1684, "", 1, {}, 2))}; invoke(t26719, NM(16), SITE(17612), t26720, uint32_t(1)); }); }); set(c2_16286, NM(1113), t26721, SITE(17613)); t26721; });
return ({ const Value t26722 = c2_16286; put(G.cache_1496, i_16280, t26722); t26722; });
}
// function 46862
Value w1701(const Call& c) { (void)c;   const Value p_16348 = c.fn->held_()[0]; const Value tone3_16358 = c.fn->held_()[1]; const Value ctx_16340 = c.fn->held_()[2];  Value c2_16463 = c[0]; Value n3_16464 = c[1]; 
return ({ const Value t27287 = element(p_16348, add(TX(195), n3_16464)); !truthy(t27287) ? t27287 : ({ ({ const Value t27283 = ({ const Value t27282[] = {c2_16463}; call(tone3_16358, undefined, t27282, uint32_t(1)); }); set(ctx_16340, NM(173), t27283, SITE(18128)); t27283; }); ({ const double t27284 = 1.5; set(ctx_16340, NM(177), Value(t27284), SITE(18129)); t27284; }); (({ const Value t27285 = ctx_16340; ({ const Value t27286[] = {element(p_16348, add(TX(195), n3_16464))}; invoke(t27285, NM(178), SITE(18130), t27286, uint32_t(1)); }); })); }); });
}
// f3 46968
Value f1710(Value q2_16514, Value col_16515, Value base10_16368, double al_16501, Value ctx_16340, Value line8_16511, Value free4_16505, double W9_16365, double u_16366) { 
(void)({ const double t27364 = (num(base10_16368) * al_16501); set(ctx_16340, NM(45), Value(t27364), SITE(18191)); t27364; });
(void)({ const Value t27365 = line8_16511; set(ctx_16340, NM(173), t27365, SITE(18192)); t27365; });
(void)({ const double t27366 = ((truthy(free4_16505) ? (W9_16365 * 1.5) : 1.0) / u_16366); set(ctx_16340, NM(177), Value(t27366), SITE(18193)); t27366; });
(void)({ const Value t27367 = ctx_16340; ({ const Value t27368[] = {q2_16514}; invoke(t27367, NM(178), SITE(18194), t27368, uint32_t(1)); }); });
(void)({ const Value t27369 = col_16515; set(ctx_16340, NM(25), t27369, SITE(18195)); t27369; });
(void)({ const Value t27370 = ctx_16340; ({ const Value t27371[] = {q2_16514}; invoke(t27370, NM(176), SITE(18196), t27371, uint32_t(1)); }); });
return undefined;
}
// h4 50227
Value f1783(double q2_17462, Value H6_17406, Value near13_17424, Box* i_17456, Value N8_17450) { Globals& G = *now_; 
return ({ const Value t29677[] = {get(H6_17406, NM(131), SITE(19488)), Value(((3200.0 + (num(get(near13_17424, NM(1213), SITE(19489))) * 16.0)) + q2_17462)), ({ Value t29678 = i_17456->v; add(t29678, Value((num(get(N8_17450, NM(140), SITE(19490))) * 7919.0))); })}; call(G.hash_228, undefined, t29677, uint32_t(3)); });
}
// function 54712
Value w1888(const Call& c) { Globals& G = *now_; (void)c;   const Value o_18150 = c.fn->held_()[0]; Box* q2_18292 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_18151 = c.fn->held_()[2];  Value p_18293 = c[0]; Value x_18294 = c[1]; Value y_18295 = c[2]; Value k_18296 = c[3]; 
if ((!equal(get(p_18293, NM(158), SITE(20323)), TX(175)) || ({ double t31145 = ({ Value t31144 = add(get(p_18293, NM(135), SITE(20324)), Value(3000.0)); Jmod(num(t31144), num(lengthOf(get(o_18150, NM(1314), SITE(20325)), SITE(20326)))); }); !equal(Value(t31145), q2_18292->v); }))) {
return undefined;
}
{ double e_18297 = 0.0;
for (; (e_18297 < 9.0); (e_18297 = (e_18297 + 1.0))) {
{
Value r_18298 = ({ const Value t31147[] = {Value(((0.07 + (0.05 * num(({ const Value t31148[] = {get(p_18293, NM(135), SITE(20327)), Value((110.0 + e_18297))}; call(G.hash_228, undefined, t31148, uint32_t(2)); })))) * num(k_18296))), Value(0.45), Value(1.3)}; call(G.clamp4_224, undefined, t31147, uint32_t(3)); }); double d_18299 = (num(({ Value t31151 = ({ const Value t31149[] = {get(p_18293, NM(135), SITE(20328)), Value((80.0 + e_18297))}; call(G.hash_228, undefined, t31149, uint32_t(2)); }); add(t31151, ({ const Value t31150[] = {get(p_18293, NM(135), SITE(20329)), Value((120.0 + e_18297))}; call(G.hash_228, undefined, t31150, uint32_t(2)); })); })) - 1.0); Value X_18300 = add(x_18294, Value(((d_18299 * 3.4) * num(k_18296)))); double Y_18301 = ({ double t31153 = (num(y_18295) - (0.3 * num(k_18296))); (t31153 + ((((num(({ const Value t31152[] = {get(p_18293, NM(135), SITE(20330)), Value((90.0 + e_18297))}; call(G.hash_228, undefined, t31152, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_18299))) * 2.0) * num(k_18296))); });
(void)({ const Value t31154 = c2_18151; ({ const Value t31155[] = {Value((num(X_18300) - num(r_18298))), Value(Y_18301)}; invoke(t31154, NM(181), SITE(20331), t31155, uint32_t(2)); }); });
(void)({ const Value t31156 = c2_18151; ({ const Value t31157[] = {X_18300, Value((Y_18301 - (num(r_18298) * 0.8)))}; invoke(t31156, NM(180), SITE(20332), t31157, uint32_t(2)); }); });
(void)({ const Value t31158 = c2_18151; ({ const Value t31159[] = {add(X_18300, r_18298), Value(Y_18301)}; invoke(t31158, NM(180), SITE(20333), t31159, uint32_t(2)); }); });
(void)({ const Value t31160 = c2_18151; ({ const Value t31161[] = {X_18300, Value((Y_18301 + (num(r_18298) * 0.6)))}; invoke(t31160, NM(180), SITE(20334), t31161, uint32_t(2)); }); });
(void)({ const Value t31162 = c2_18151; invoke(t31162, NM(179), SITE(20335), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// run9 55297
Value f1972(Value f3_18681, Value z0_18682, Value z1_18683, double a2_18684, double b_18685, Value c2_18509, Value Q4_18521, Value PX_18510, Value X02_18523, Value dX_18525, Value PY_18511, Value P15_18526, Value M7_18522) { 
(void)({ const Value t31766 = c2_18509; invoke(t31766, NM(174), SITE(20772), nullptr, uint32_t(0)); });
Box* l_18686 = box(Value(array()));

{ double i_18693 = 0.0;
for (; less(Value(i_18693), M7_18522, 2); (i_18693 = (i_18693 + 1.0))) {
if (truthy(({ const Value t31768[] = {element(Q4_18521, i_18693)}; call(f3_18681, undefined, t31768, uint32_t(1)); }))) {
(void)({ const Value t31769 = l_18686->v; ({ const Value t31770[] = {Value(i_18693)}; invoke(t31769, NM(2), SITE(20773), t31770, uint32_t(1)); }); });
} else {
(void)f1973(l_18686, z0_18682, Q4_18521, c2_18509, PX_18510, X02_18523, dX_18525, PY_18511, P15_18526, a2_18684, z1_18683, b_18685);
}
} }
(void)f1973(l_18686, z0_18682, Q4_18521, c2_18509, PX_18510, X02_18523, dX_18525, PY_18511, P15_18526, a2_18684, z1_18683, b_18685);
return undefined;
}
// pole2 55428
Value f1991(Value z_18789, Value X_18790, double high4_18791, double arm3_18792, Value out10_18765, Value f3_18774, Value dz_18775, Value PX_18767, Value PY_18768, Value world_18769, Value mixc17_18771, Value L3_18772, Value kind3_18780, Value smear_18779, Value css12_18770, Value c2_18766, Value BLACK22_18776, Value now4_18785) { 
return ({ const Value t31905 = out10_18765; ({ const Value t31906[] = {listed({z_18789, Value(function(w1992, "", 0, {f3_18774, z_18789, dz_18775, PX_18767, X_18790, PY_18768, world_18769, mixc17_18771, L3_18772, kind3_18780, smear_18779, css12_18770, c2_18766, Value(high4_18791), Value(arm3_18792), BLACK22_18776, now4_18785}, 2))})}; invoke(t31905, NM(2), SITE(20891), t31906, uint32_t(1)); }); });
}
// wallOf 58017
Value f2054(Value id_19828, Box* rock3_19476, Box* ground5_19475) { Globals& G = *now_; 
return ((equal(id_19828, TX(74)) || equal(id_19828, TX(136))) ? ({ const Value t34827[] = {({ const Value t34828[] = {rock3_19476->v, listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc2_1814, undefined, t34828, uint32_t(3)); }), ground5_19475->v, Value(0.3)}; call(G.mixc2_1814, undefined, t34827, uint32_t(3)); }) : (equal(id_19828, TX(57)) ? ({ const Value t34829[] = {rock3_19476->v, ground5_19475->v, Value(0.7)}; call(G.mixc2_1814, undefined, t34829, uint32_t(3)); }) : listed({Value((num(element(rock3_19476->v, 0.0)) * 1.05)), element(rock3_19476->v, 1.0), Value((num(element(rock3_19476->v, 2.0)) * 0.9))})));
}
// function 58236
Value w2078(const Call& c) { (void)c;   const double lit7_19965 = num(c.fn->held_()[0]);  Value v2_20029 = c[0]; 
return Value((num(v2_20029) * lit7_19965));
}
// function 58597
Value w2119(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20319 = c[0]; Value q2_20320 = c[1]; 
return ({ const Value t35783 = c2_19382->v; const Value t35784 = element(t35783, (truthy(q2_20320) ? TX(106) : TX(107))); ({ const Value t35785[] = {element(p_20319, 0.0), element(p_20319, 1.0)}; call(t35784, t35783, t35785, uint32_t(2)); }); });
}
// course 61363
Value f2314(double u_21773, Value col_21774, double al_21775, double w2_21776, Box* c2_19382, Value XS_21763, Value world_19384, Value q2_21599, Value A4_21750, Value B14_21751, Box* PX_19418, double z_21617, Box* PY_19419, double m3_21618, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
(void)({ const Value t39916 = c2_19382->v; invoke(t39916, NM(174), SITE(25500), nullptr, uint32_t(0)); });
bool on13_21777 = false;
for (Walk t39917(XS_21763); t39917.next();) { Value X_21778 = t39917.now();
{
if ((f2312(X_21778, world_19384, q2_21599, A4_21750, B14_21751) > (u_21773 + 0.07))) {
{
(void)({ const Value t39918 = c2_19382->v; const Value t39919 = element(t39918, (on13_21777 ? TX(106) : TX(107))); ({ Arr* t39920 = array(1); spread(t39920, f2313(X_21778, Value(u_21773), PX_19418, z_21617, PY_19419, m3_21618, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412)); const Value t39920r = call(t39919, t39918, t39920->a, uint32_t(t39920->n)); keep(t39920); t39920r; }); });
(void)(on13_21777 = true);
}
} else {
(void)(on13_21777 = false);
}
}
}
(void)({ Value t39923 = c2_19382->v; ({ const Value t39922 = ({ const Value t39921[] = {col_21774, Value(al_21775)}; call(G.css2_1813, undefined, t39921, uint32_t(2)); }); set(t39923, NM(173), t39922, SITE(25501)); t39922; }); });
(void)({ const double t39924 = w2_21776; set(c2_19382->v, NM(177), Value(t39924), SITE(25502)); t39924; });
(void)({ const Value t39925 = c2_19382->v; invoke(t39925, NM(178), SITE(25503), nullptr, uint32_t(0)); });
return undefined;
}
// still_ 57187
Value f2342(Value X_21849, Value paint4_21850, Box* c2_19382, Box* time_19397, Value st4_19385, Box* keep4_19493, Box* big3_19486, Box* turn5_19399, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Value box10_19383, Box* right_19417, Value world_19384, Box* land2_19400, Box* s2_19405, Box* v_19392, Box* vel_19391, Box* f3_19403, Box* k_19402, Box* dz_19395, Box* PX_19418, Box* PY_19419, Box* H0_19412, Box* yh_19415, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* L3_19439, Box* line8_19478, Box* pale2_19477, Box* white2_19433, Box* here3_19410, Box* here__19437, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* RG_19396, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* tone3_19482, Box* across3_19558, Box* airy2_19480, Box* frost_19472, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* smear_19483, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* near13_19526, Box* clearOf_19533, Box* kit__19489) { 
Box* K_21856 = box();
Value was_21851 = c2_19382->v; Value K0_21852 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489);
Box* moves_21853 = box(Value(false));
Value hold4_21854 = ({ const Value t39979 = global(NM(50), SITE(25531)); ({ const Value t39980[] = {Value(array()), made(SHAPE(434), {Value(array())})}; invoke(t39979, NM(443), SITE(25532), t39980, uint32_t(2)); }); }); K_21856->v = ({ Obj* t39981 = object(6); copyInto(t39981, K0_21852); t39981->put(NM(154), X_21849); t39981->put(NM(518), hold4_21854); t39981->put(NM(668), Value(function(w2345, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_21856), 0)}, 2))); accessor(t39981, NM(148), Value(function(w2346, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_21853), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0)}, 0)), false); t39981->put(NM(146), ({ const Value t39982 = global(NM(50), SITE(25533)); ({ const Value t39983[] = {st4_19385, made(SHAPE(374), {made(SHAPE(435), {Value(function(w2347, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_21853), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0)}, 0))})})}; invoke(t39982, NM(1513), SITE(25534), t39983, uint32_t(2)); }); })); Value{t39981}; });
for (Walk t39984(listed({TX(1899), TX(1866)})); t39984.next();) { Value q2_21866 = t39984.now();
(void)({ const Value t39985 = Value(function(w2348, "", 0, {hold4_21854, q2_21866}, 2)); put(K_21856->v, q2_21866, t39985); t39985; });
}
if (truthy(get(global(NM(1140), SITE(25535)), NM(1514), SITE(25536)))) {
for (Walk t39986(listed({TX(535), TX(9), TX(55), TX(1903), TX(1904)})); t39986.next();) { Value q2_21869 = t39986.now();
{
Value v2_21870 = element(K_21856->v, q2_21869);
(void)({ const Value t39987 = global(NM(50), SITE(25537)); ({ const Value t39988[] = {K_21856->v, q2_21869, made(SHAPE(435), {Value(function(w2350, "get", 0, {q2_21869, v2_21870}, 0))})}; invoke(t39987, NM(1515), SITE(25538), t39988, uint32_t(3)); }); });
}
}
}
for (Walk t39989(listed({TX(1905), TX(1906), TX(1907), TX(1908), TX(1909), TX(1910), TX(1844), TX(1911)})); t39989.next();) { Value q2_21873 = t39989.now();
(void)({ const Value t39990 = f2343(element(K0_21852, q2_21873), moves_21853); put(K_21856->v, q2_21873, t39990); t39990; });
}
(void)(c2_19382->v = X_21849);
{ Finally fin_39991([&] {
(void)(c2_19382->v = was_21851);
});
{
(void)({ const Value t39992[] = {K_21856->v}; call(paint4_21850, undefined, t39992, uint32_t(1)); });
}
}
return (truthy(moves_21853->v) ? null : hold4_21854);
}
Value w2342(const Call& c) { (void)c; Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_19385 = c.fn->held_()[2]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19383 = c.fn->held_()[10]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19384 = c.fn->held_()[12]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2342(c[0], c[1], c2_19382, time_19397, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)); }
// function 57668
Value w2368(const Call& c) { (void)c;   Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_21978 = c[0]; 
return Value((less(Value((num(get(i_21978, NM(77), SITE(25657))) - 420.0)), X12_19518->v, 0) && less(add(get(i_21978, NM(77), SITE(25658)), Value(420.0)), X02_19517->v, 1)));
}
// Yb 66726
double f2594(Value b_23375, Value y_23356, Value m3_23357) { 
return (num(y_23356) - (num(b_23375) * num(m3_23357)));
}
// function 66939
Value w2613(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_23449 = c.fn->held_()[0]; const Value W9_23478 = c.fn->held_()[1]; const Value H6_23479 = c.fn->held_()[2]; const double s2_23482 = num(c.fn->held_()[3]); const Value world_23450 = c.fn->held_()[4]; const double X_23477 = num(c.fn->held_()[5]); const Value towns2_23453 = c.fn->held_()[6]; const Value G17_23465 = c.fn->held_()[7]; Box* g_23475 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_23451 = c.fn->held_()[9];  Value K2_23485 = c[0]; Value P15_23486 = c[1]; 
if (equal(zr_23449, Value(150.0))) {
(void)f2615(K2_23485, P15_23486, W9_23478, H6_23479, s2_23482);
} else {
{
Value l_23487 = (equal(zr_23449, Value(480.0)) ? ({ const Value t42878[] = {world_23450, ({ const Value t42880 = ({ const Value t42879[] = {K2_23485, Value((X_23477 + (num(W9_23478) / 2.0)))}; call(G.townAt_397, undefined, t42879, uint32_t(2)); }); truthy(t42880) ? t42880 : element(towns2_23453, 0.0); }), G17_23465, Value(5.0), Value(3.0)}; call(G.once_396, undefined, t42878, uint32_t(5)); }) : Value(array())); Value o_23488 = ({ const Value t42881 = l_23487; ({ const Value t42882[] = {g_23475->v}; invoke(t42881, NM(372), SITE(27448), t42882, uint32_t(1)); }); });
(void)({ Value t42885 = (equal(o_23488, Value(4.0)) ? Value(4.0) : (less(o_23488, Value(0.0), 3) ? Value(0.0) : ({ Value t42884 = G.TOWER_2173; element(t42884, Jmod((Jmod(num(({ Value t42883 = add(g_23475->v, sd_23451); add(t42883, Value((equal(zr_23449, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2596(K2_23485, P15_23486, W9_23478, H6_23479, t42885, s2_23482, element(listed({TX(1959), TX(1960), TX(1961), TX(1962)}), o_23488)); });
}
}
return undefined;
}
// H6 76220
Value f2868(Value X_25293, Value world_25271) { 
return ({ const Value t46858 = world_25271; ({ const Value t46859[] = {X_25293}; invoke(t46858, NM(40), SITE(29889), t46859, uint32_t(1)); }); });
}
// function 78541
Value w2924(const Call& c) { Globals& G = *now_; (void)c;   const double i_25846 = num(c.fn->held_()[0]);  Value K2_25907 = c[0]; Value P16_25908 = c[1]; 
const Value t48250 = K2_25907; needObject(t48250); Value c3_25909 = get(t48250, NM(154), SITE(30597)); Value L5_25910 = get(t48250, NM(186), SITE(30598)); Value time_25911 = get(t48250, NM(148), SITE(30599)); double T5_25912 = ((num(time_25911) / 6.0) + i_25846); double k_25913 = Jmod((Jmod(std::floor(T5_25912), 3.0) + 3.0), 3.0); double v_25914 = (T5_25912 - std::floor(T5_25912)); Value q2_25915 = ({ Value t48251 = G.NEON3_2422; element(t48251, element(G.COLS3_2423, Jmod(double(i32(i_25846) & i32(255.0)), 7.0))); }); Value q22_25916 = ({ Value t48252 = G.NEON3_2422; element(t48252, element(G.COLS3_2423, Jmod(double(i32((i_25846 + 2.0)) & i32(255.0)), 7.0))); }); double on13_25917 = (0.4 + (0.6 * num(get(L5_25910, NM(218), SITE(30600)))));
(void)({ const Value t48253 = c3_25909; invoke(t48253, NM(31), SITE(30601), nullptr, uint32_t(0)); });
(void)({ const Value t48254 = c3_25909; invoke(t48254, NM(174), SITE(30602), nullptr, uint32_t(0)); });
(void)({ const Value t48255 = c3_25909; ({ const Value t48256[] = {({ const Value t48257 = P16_25908; ({ const Value t48258[] = {Value(0.9)}; invoke(t48257, NM(108), SITE(30603), t48258, uint32_t(1)); }); }), ({ const Value t48259 = P16_25908; ({ const Value t48260[] = {Value(18.7)}; invoke(t48259, NM(256), SITE(30604), t48260, uint32_t(1)); }); }), Value((9.8 * num(get(P16_25908, NM(250), SITE(30605))))), Value((12.4 * num(get(P16_25908, NM(250), SITE(30606)))))}; invoke(t48255, NM(229), SITE(30607), t48256, uint32_t(4)); }); });
(void)({ const Value t48261 = c3_25909; invoke(t48261, NM(305), SITE(30608), nullptr, uint32_t(0)); });
(void)({ const Value t48262 = P16_25908; ({ const Value t48263[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t48264 = K2_25907; ({ const Value t48265[] = {({ const Value t48266 = K2_25907; ({ const Value t48267[] = {G.BLACK12_2500, q2_25915, Value((0.3 * on13_25917))}; invoke(t48266, NM(249), SITE(30609), t48267, uint32_t(3)); }); })}; invoke(t48264, NM(248), SITE(30610), t48265, uint32_t(1)); }); }), Value(false)}; invoke(t48262, NM(107), SITE(30611), t48263, uint32_t(6)); }); });
if ((k_25913 == 0.0)) {
{ double e_25918 = 0.0;
for (; (e_25918 < 7.0); (e_25918 = (e_25918 + 1.0))) {
(void)({ const Value t48269 = P16_25908; ({ const Value t48270[] = {Value((1.6 + (e_25918 * 1.4))), Value((6.3 + Jmod(((v_25914 * 14.0) + (e_25918 * 5.3)), 14.0))), Value(0.8), ({ const Value t48271 = K2_25907; ({ const Value t48272[] = {(truthy(double(i32(e_25918) & i32(1.0))) ? q2_25915 : q22_25916), Value((0.8 * on13_25917))}; invoke(t48271, NM(248), SITE(30612), t48272, uint32_t(2)); }); }), Value(false)}; invoke(t48269, NM(246), SITE(30613), t48270, uint32_t(5)); }); });
} }
} else {
if ((k_25913 == 1.0)) {
{ double e_25919 = 0.0;
for (; (e_25919 < 5.0); (e_25919 = (e_25919 + 1.0))) {
(void)({ const Value t48274 = P16_25908; ({ const Value t48275[] = {listed({listed({Value((((-6.0) + (v_25914 * 8.0)) + (e_25919 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_25914 * 8.0)) + (e_25919 * 4.0))), Value(18.7)}), listed({Value(((v_25914 * 8.0) + (e_25919 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_25914 * 8.0)) + (e_25919 * 4.0))), Value(6.3)})}), ({ const Value t48276 = K2_25907; ({ const Value t48277[] = {q22_25916, Value((0.5 * on13_25917))}; invoke(t48276, NM(248), SITE(30614), t48277, uint32_t(2)); }); }), Value(false)}; invoke(t48274, NM(260), SITE(30615), t48275, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t48278 = P16_25908; ({ const Value t48279[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_25914))), null, Value(true)}; invoke(t48278, NM(246), SITE(30616), t48279, uint32_t(5)); }); });
(void)({ const Value t48280 = P16_25908; ({ const Value t48281[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_25914) - 1.0))))), ({ const Value t48282 = K2_25907; ({ const Value t48283[] = {q2_25915, Value((0.8 * on13_25917))}; invoke(t48282, NM(248), SITE(30617), t48283, uint32_t(2)); }); }), Value(false)}; invoke(t48280, NM(246), SITE(30618), t48281, uint32_t(5)); }); });
(void)({ const Value t48284 = P16_25908; ({ const Value t48285[] = {TX(2056), Value(5.8), Value(11.4), Value(2.4), ({ const Value t48286 = K2_25907; ({ const Value t48287[] = {G.WHITE14_2498, Value(on13_25917)}; invoke(t48286, NM(248), SITE(30619), t48287, uint32_t(2)); }); })}; invoke(t48284, NM(37), SITE(30620), t48285, uint32_t(5)); }); });
}
}
}
(void)({ const Value t48288 = c3_25909; invoke(t48288, NM(38), SITE(30621), nullptr, uint32_t(0)); });
(void)({ const Value t48289[] = {K2_25907, ({ const Value t48290 = P16_25908; ({ const Value t48291[] = {Value(5.8)}; invoke(t48290, NM(108), SITE(30622), t48291, uint32_t(1)); }); }), ({ const Value t48292 = P16_25908; ({ const Value t48293[] = {Value(12.4)}; invoke(t48292, NM(256), SITE(30623), t48293, uint32_t(1)); }); }), Value((11.0 * num(get(P16_25908, NM(250), SITE(30624))))), q2_25915, Value((0.3 * num(get(L5_25910, NM(218), SITE(30625)))))}; call(G.glow3_2428, undefined, t48289, uint32_t(6)); });
return undefined;
}
// fronts9 80268
Value f2983(Value K_26409) { Globals& G = *now_; 
Value t_26410 = ({ const Value t49260 = get(K_26409, NM(212), SITE(31129)); ({ const Value t49261[] = {Value(function(w2984, "", 1, {K_26409}, 2))}; invoke(t49260, NM(370), SITE(31130), t49261, uint32_t(1)); }); }); Value look7_26411 = ({ const Value t49265 = t_26410; !truthy(t49265) ? t49265 : get(get(({ const Value t49262 = get(K_26409, NM(144), SITE(31131)); ({ const Value t49263[] = {Value((num(({ Value t49264 = get(t_26410, NM(77), SITE(31132)); add(t49264, get(t_26410, NM(75), SITE(31133))); })) / 2.0))}; invoke(t49262, NM(112), SITE(31134), t49263, uint32_t(1)); }); }), NM(115), SITE(31135)), NM(116), SITE(31136)); });
if (equal(look7_26411, TX(2081))) {
(void)f2974(K_26409, 7.4, G.medinahouse_6649, 0.95, G.ROOM6_2563);
} else {
if (equal(look7_26411, TX(2082))) {
(void)f2974(K_26409, 8.2, G.coralhouse_6650, 0.94, G.ROOM6_2563);
} else {
if (equal(look7_26411, TX(178))) {
(void)f2974(K_26409, 25.0, G.cityblock_6651, 0.97, G.ROOM6_2563);
} else {
if (equal(look7_26411, TX(2030))) {
(void)f2974(K_26409, 10.4, G.bazaar_6611, 0.97, G.ROOM6_2563);
} else {
if (equal(look7_26411, TX(2031))) {
(void)f2974(K_26409, 8.6, G.clayhouse_6653, 0.95, G.ROOM6_2563);
} else {
(void)({ const Value t49266 = G.view4_2385; ({ const Value t49267[] = {K_26409}; invoke(t49266, NM(1391), SITE(31137), t49267, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w2983(const Call& c) { (void)c;  return Value(f2983(c[0])); }
// function 86078
Value w3040(const Call& c) { (void)c;   const double a2_26941 = num(c.fn->held_()[0]); const double w_26942 = num(c.fn->held_()[1]);  Value __26977 = c[0]; Value e_26978 = c[1]; 
return listed({listed({Value((a2_26941 + ((num(e_26978) * w_26942) / 4.0))), Value(0.5)}), listed({Value((a2_26941 + ((num(e_26978) * w_26942) / 4.0))), Value(3.1)})});
}
// r 91784
Value f3171(double i_28121, Value id_28115) { Globals& G = *now_; 
return ({ const Value t53067[] = {id_28115, Value((7300.0 + i_28121))}; call(G.hash_228, undefined, t53067, uint32_t(2)); });
}
// t 92744
Value f3282(Value q2_28755, Value K_28737) { 
return ({ const Value t54744 = K_28737; ({ const Value t54745[] = {({ const Value t54746 = K_28737; ({ const Value t54747[] = {({ const Value t54748 = get(K_28737, NM(186), SITE(34394)); ({ const Value t54749[] = {q2_28755}; invoke(t54748, NM(282), SITE(34395), t54749, uint32_t(1)); }); }), get(get(K_28737, NM(186), SITE(34396)), NM(78), SITE(34397)), Value(0.14)}; invoke(t54746, NM(249), SITE(34398), t54747, uint32_t(3)); }); })}; invoke(t54744, NM(248), SITE(34399), t54745, uint32_t(1)); }); });
}
// function 92834
Value w3291(const Call& c) { (void)c;   const Value PX_28801 = c.fn->held_()[0]; const double TZ2_28809 = num(c.fn->held_()[1]); const Value PY_28802 = c.fn->held_()[2];  const Value t54885 = listOf(c[0]); Value X_28823 = element(t54885, 0.0); Value H6_28824 = element(t54885, 1.0); 
return listed({({ const Value t54886[] = {X_28823, Value(TZ2_28809)}; call(PX_28801, undefined, t54886, uint32_t(2)); }), ({ const Value t54887[] = {H6_28824, Value(TZ2_28809)}; call(PY_28802, undefined, t54887, uint32_t(2)); })});
}
// function 93200
Value w3341(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t55453[] = {Value(0.014)}; call(G.space_2982, undefined, t55453, uint32_t(1)); });
}
// tone 94239
Value w3399(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29629 = c.fn->held_()[0];  Value v_29633 = c[0]; 
return ({ const Value t56587[] = {K_29629, ({ const Value t56588[] = {v_29633}; call(G.hexa_3023, undefined, t56588, uint32_t(1)); }), Value(0.82)}; call(G.lit5_3008, undefined, t56587, uint32_t(3)); });
}
// function 95145
Value w3418(const Call& c) { (void)c;   const double N8_29747 = num(c.fn->held_()[0]); const Value a2_29741 = c.fn->held_()[1]; const Value b_29742 = c.fn->held_()[2]; const double H6_29746 = num(c.fn->held_()[3]);  Value __29750 = c[0]; Value q2_29751 = c[1]; 
double u_29752 = (num(q2_29751) / (N8_29747 - 1.0));
return listed({Value(({ double t56913 = (num(a2_29741) - 0.35); (t56913 + (((num(b_29742) - num(a2_29741)) + 0.7) * u_29752)); })), Value(((H6_29746 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_29752) - 1.0)), 3.0))))});
}
// span7 95380
Value f3435(double G17_29905, Value K_29842, Value PX_29856, Value z_29844, Value box10_29861, Value dz_29855, Value f3_29854, Value right_29860) { 
return listed({Value((std::floor((({ Value t57292 = get(K_29842, NM(77), SITE(35992)); (num(t57292) - (({ double t57291 = ({ Value t57290 = ({ const Value t57289[] = {get(K_29842, NM(77), SITE(35993)), z_29844}; call(PX_29856, undefined, t57289, uint32_t(2)); }); (num(t57290) - num(get(box10_29861, NM(7), SITE(35994)))); }); (t57291 * num(add(z_29844, dz_29855))); }) / num(f3_29854))); }) / G17_29905)) - 2.0)), Value((std::ceil((num(({ Value t57295 = get(K_29842, NM(77), SITE(35995)); add(t57295, Value((({ double t57294 = (num(right_29860) - num(({ const Value t57293[] = {get(K_29842, NM(77), SITE(35996)), z_29844}; call(PX_29856, undefined, t57293, uint32_t(2)); }))); (t57294 * num(add(z_29844, dz_29855))); }) / num(f3_29854)))); })) / G17_29905)) + 2.0))});
}
// behindCity 98582
Value f3636(Value K_31412, Value flat11_31413) { Globals& G = *now_; if (missing(flat11_31413)) flat11_31413 = Value(false); 
Value l_31414 = ({ const Value t60629 = listed({Value((num(get(K_31412, NM(142), SITE(37812))) - 40.0)), get(K_31412, NM(77), SITE(37813)), add(get(K_31412, NM(143), SITE(37814)), Value(40.0))}); ({ const Value t60630[] = {Value(function(w3637, "", 1, {K_31412}, 2))}; invoke(t60629, NM(16), SITE(37815), t60630, uint32_t(1)); }); }); Value has9_31415 = Value(function(w3638, "has9", 0, {l_31414}, 2));
if (truthy(({ const Value t60631[] = {TX(1958)}; call(has9_31415, undefined, t60631, uint32_t(1)); }))) {
(void)({ double t60632 = G.FZ_3210; Value t60633 = listed({TX(1958)}); f3519(K_31412, t60632, 15.0, t60633, get(G.cellOf_3240, NM(604), SITE(37816)), undefined); });
}
if (truthy(({ const Value t60634[] = {TX(357)}; call(has9_31415, undefined, t60634, uint32_t(1)); }))) {
{
(void)({ double t60635 = G.FZ_3210; Value t60636 = listed({TX(357)}); f3519(K_31412, t60635, 38.0, t60636, G.plazaCell_6843, made(SHAPE(567), {Value(function(w3640, "skip", 2, {}, 2))})); });
if (truthy(flat11_31413)) {
return undefined;
}
(void)f3644(K_31412);
(void)f3597(K_31412, Value(function(w3641, "", 1, {K_31412}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t60637[] = {TX(2250)}; call(has9_31415, undefined, t60637, uint32_t(1)); }))) {
(void)({ double t60638 = G.FZ_3210; Value t60639 = listed({TX(2250)}); f3519(K_31412, t60638, 14.0, t60639, get(G.cellOf_3240, NM(1670), SITE(37817)), undefined); });
}
if (truthy(({ const Value t60640[] = {TX(2251)}; call(has9_31415, undefined, t60640, uint32_t(1)); }))) {
(void)({ double t60641 = G.FZ_3210; Value t60642 = listed({TX(2251)}); f3519(K_31412, t60641, 12.0, t60642, get(G.cellOf_3240, NM(1671), SITE(37818)), undefined); });
}
if (truthy(({ const Value t60643[] = {TX(1953)}; call(has9_31415, undefined, t60643, uint32_t(1)); }))) {
(void)({ double t60644 = G.FZ_3210; Value t60645 = listed({TX(1953)}); f3519(K_31412, t60644, 15.0, t60645, get(G.cellOf_3240, NM(1672), SITE(37819)), undefined); });
}
if (truthy(flat11_31413)) {
return undefined;
}
if (truthy(({ const Value t60646[] = {TX(2249)}; call(has9_31415, undefined, t60646, uint32_t(1)); }))) {
(void)f3611(K_31412, undefined);
}
if (truthy(({ const Value t60647[] = {TX(2251), TX(1953), TX(2250)}; call(has9_31415, undefined, t60647, uint32_t(3)); }))) {
(void)f3621(K_31412);
}
return undefined;
}
// skip 98586
Value w3640(const Call& c) { (void)c;     Value X_31419 = c[0]; Value q2_31420 = c[1]; 
return Value((std::fabs((num(X_31419) - num(get(q2_31420, NM(580), SITE(37823))))) < 40.0));
}
// r 99613
Value f3719(double n3_32054, Value s2_32047) { Globals& G = *now_; 
return ({ const Value t62633[] = {s2_32047, Value(n3_32054), Value(85.0)}; call(G.hash_228, undefined, t62633, uint32_t(3)); });
}
// function 102040
Value w3749(const Call& c) { Globals& G = *now_; (void)c;   const Value z_32288 = c.fn->held_()[0]; const Value K_32286 = c.fn->held_()[1]; const Value n3_32287 = c.fn->held_()[2]; const Value i0_32289 = c.fn->held_()[3]; const Value N8_32290 = c.fn->held_()[4]; const Value x02_32291 = c.fn->held_()[5]; const Value dx_32292 = c.fn->held_()[6]; const Value SP_32293 = c.fn->held_()[7]; const Value Y_32294 = c.fn->held_()[8]; const Value A3_32295 = c.fn->held_()[9]; const Value B13_32296 = c.fn->held_()[10];   
if (truthy(({ const bool t63210 = equal(z_32288, Value(15000.0)); !t63210 ? Value(t63210) : ({ const Value t63209 = f3748(TX(2418), A3_32295, B13_32296); truthy(t63209) ? t63209 : f3748(TX(2419), A3_32295, B13_32296); }); }))) {
(void)f3480(K_32286);
}
if (truthy(({ const bool t63211 = (less(z_32288, Value(1800.0), 2) && less(z_32288, Value(95.0), 3)); !t63211 ? Value(t63211) : f3748(TX(2420), A3_32295, B13_32296); }))) {
(void)f3503(K_32286, n3_32287, z_32288, i0_32289, N8_32290, x02_32291, dx_32292, SP_32293, Y_32294);
}
if (truthy(({ const Value t63212 = element(G.FIELD4_3334, z_32288); !truthy(t63212) ? t63212 : f3748(TX(2034), A3_32295, B13_32296); }))) {
(void)f3487(K_32286, n3_32287, z_32288, i0_32289, N8_32290, x02_32291, dx_32292, SP_32293, Y_32294);
}
if (truthy(({ const Value t63213 = element(G.FIELD4_3334, z_32288); !truthy(t63213) ? t63213 : f3748(TX(890), A3_32295, B13_32296); }))) {
(void)f3494(K_32286, n3_32287, z_32288, i0_32289, N8_32290, x02_32291, dx_32292, SP_32293, Y_32294);
}
return undefined;
}
// walls 103469
Value f3751(Value c2_32311, double W9_32312, double H6_32313, double k_32314, double k2_32315, Value m3_32316, double ox_32317, double oy_32318) { 
Value d_32319 = get(({ const Value t63223 = c2_32311; ({ const Value t63224[] = {Value(0.0), Value(0.0), Value(W9_32312), Value(H6_32313)}; invoke(t63223, NM(1070), SITE(39075), t63224, uint32_t(4)); }); }), NM(659), SITE(39076)); double step4_32320 = Jmax(1.0, Jround(((k_32314 * num(m3_32316)) * 0.5))); double foot8_32321 = std::floor(Jmin((H6_32313 - 1.0), Jround((oy_32318 * k2_32315)))); Value top3_32322 = Value(array()); Value out10_32323 = Value(array());
{ double x_32329 = 0.0;
for (; (x_32329 < W9_32312); (void)(x_32329 = (x_32329 + step4_32320))) {
{
double y_32330 = 0.0;
while (((y_32330 < foot8_32321) && less(element(d_32319, ((({ double t63226 = (y_32330 * W9_32312); (t63226 + x_32329); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_32330 = (y_32330 + 1.0));
}
double full_32331 = 0.0;
{ double e_32333 = y_32330;
for (; (e_32333 < foot8_32321); (void)(e_32333 = (e_32333 + 4.0))) {
if (less(element(d_32319, ((({ double t63228 = (e_32333 * W9_32312); (t63228 + x_32329); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_32331 = (full_32331 + 1.0));
}
} }
bool solid3_32332 = ({ double t63229 = (full_32331 * 4.0); (t63229 > ((foot8_32321 - y_32330) * 0.8)); });
(void)({ const Value t63230 = top3_32322; ({ const Value t63231[] = {Value((solid3_32332 ? (((foot8_32321 - y_32330) / k2_32315) / num(m3_32316)) : 0.0))}; invoke(t63230, NM(2), SITE(39077), t63231, uint32_t(1)); }); });
}
} }
Value raw_32324 = ({ const Value t63232 = top3_32322; invoke(t63232, NM(226), SITE(39078), nullptr, uint32_t(0)); }); double n3_32325 = Jmax(2.0, Jround((((2.6 * k_32314) * num(m3_32316)) / step4_32320))); Value low9_32326 = ({ const Value t63233 = top3_32322; ({ const Value t63234[] = {Value(function(w3752, "", 2, {Value(n3_32325), top3_32322}, 2))}; invoke(t63233, NM(16), SITE(39079), t63234, uint32_t(1)); }); });
{ double i_32338 = 0.0;
for (; ({ double t63236 = i_32338; less(Value(t63236), lengthOf(top3_32322, SITE(39080)), 0); }); (i_32338 = (i_32338 + 1.0))) {
{
double v_32339 = 0.0;
{ double e_32340 = Jmax(0.0, ((i_32338 - n3_32325) + 1.0));
for (; ({ double t63238 = e_32340; (t63238 <= i_32338); }); (e_32340 = (e_32340 + 1.0))) {
(void)(v_32339 = ({ double t63239 = v_32339; Jmax(t63239, num(element(low9_32326, e_32340))); }));
} }
(void)({ double t63241 = i_32338; ({ const double t63240 = v_32339; put(top3_32322, Value(t63241), Value(t63240)); t63240; }); });
}
} }
Value thin2_32327 = Value(array());
{ double i_32341 = 0.0;
for (; ({ double t63243 = i_32341; less(Value(t63243), lengthOf(raw_32324, SITE(39081)), 0); }); (i_32341 = (i_32341 + 1.0))) {
if ((less(element(raw_32324, i_32341), Value(3.5), 1) && less(element(top3_32322, i_32341), Value(2.0), 0))) {
{
double e_32342 = i_32341;
while (((({ double t63244 = (e_32342 + 1.0); less(Value(t63244), lengthOf(raw_32324, SITE(39082)), 0); }) && less(element(raw_32324, (e_32342 + 1.0)), Value(3.5), 1)) && less(element(top3_32322, (e_32342 + 1.0)), Value(2.0), 0))) {
(e_32342 = (e_32342 + 1.0));
}
(void)({ const Value t63245 = thin2_32327; ({ const Value t63246[] = {listed({Value(((((((({ double t63247 = i_32341; (t63247 + e_32342); }) + 1.0) / 2.0) * step4_32320) / k_32314) - ox_32317) / num(m3_32316))), ({ const Value t63248 = global(NM(14), SITE(39083)); ({ Arr* t63249 = array(1); spread(t63249, ({ const Value t63250 = raw_32324; ({ const Value t63251[] = {Value(i_32341), Value((e_32342 + 1.0))}; invoke(t63250, NM(226), SITE(39084), t63251, uint32_t(2)); }); })); const Value t63249r = invoke(t63248, NM(303), SITE(39085), t63249->a, uint32_t(t63249->n)); keep(t63249); t63249r; }); })})}; invoke(t63245, NM(2), SITE(39086), t63246, uint32_t(1)); }); });
(void)(i_32341 = e_32342);
}
}
} }
(void)({ const Value t63253 = made(SHAPE(591), {Value(((-ox_32317) / num(m3_32316))), Value(((step4_32320 / k_32314) / num(m3_32316))), ({ const Value t63252 = top3_32322; invoke(t63252, NM(226), SITE(39087), nullptr, uint32_t(0)); }), thin2_32327}); set(out10_32323, NM(420), t63253, SITE(39088)); t63253; });

{ double i_32357 = 1.0;
for (; ({ double t63255 = i_32357; less(Value(t63255), lengthOf(top3_32322, SITE(39089)), 0); }); (i_32357 = (i_32357 + 1.0))) {
for (Walk t63256(listed({Value(1.0), Value((-1.0))})); t63256.next();) { Value s2_32358 = t63256.now();
{
Value a2_32359 = (less(s2_32358, Value(0.0), 1) ? element(top3_32322, (i_32357 - 1.0)) : element(top3_32322, i_32357)); Value b_32360 = (less(s2_32358, Value(0.0), 1) ? element(top3_32322, i_32357) : element(top3_32322, (i_32357 - 1.0)));
if ((((num(b_32360) - num(a2_32359)) < 1.6) || less(b_32360, Value(2.5), 0))) {
continue;
}
double x_32361 = Jmin((W9_32312 - 1.0), Jmax(0.0, ((less(s2_32358, Value(0.0), 1) ? (i_32357 + 1.0) : (i_32357 - 2.0)) * step4_32320)));
Value up6_32362 = f3753(x_32361, s2_32358, 3.4, (num(b_32360) * 0.85), k_32314, m3_32316, k2_32315, foot8_32321, W9_32312, d_32319);
if (truthy(f3754(up6_32362))) {
continue;
}
Value l0_32364 = f3753(x_32361, s2_32358, 0.7, 2.5, k_32314, m3_32316, k2_32315, foot8_32321, W9_32312, d_32319); Value low10_32366 = (truthy(({ const bool t63265 = !truthy(up6_32362); t63265 ? Value(t63265) : ({ const Value t63264 = ({ const Value t63258 = l0_32364; !truthy(t63258) ? t63258 : Value(({ Value t63257 = f3755(l0_32364); less(t63257, add(f3755(up6_32362), Value(20.0)), 1); })); }); !truthy(t63264) ? t63264 : Value((({ Value t63263 = ({ const Value t63259 = global(NM(14), SITE(39090)); ({ Arr* t63260 = array(1); spread(t63260, l0_32364); const Value t63260r = invoke(t63259, NM(303), SITE(39091), t63260->a, uint32_t(t63260->n)); keep(t63260); t63260r; }); }); (num(t63263) - num(({ const Value t63261 = global(NM(14), SITE(39092)); ({ Arr* t63262 = array(1); spread(t63262, l0_32364); const Value t63262r = invoke(t63261, NM(302), SITE(39093), t63262->a, uint32_t(t63262->n)); keep(t63262); t63262r; }); }))); }) < 90.0)); }); })) ? l0_32364 : up6_32362);
if (truthy(low10_32366)) {
(void)({ const Value t63266 = out10_32323; ({ const Value t63267[] = {listed({Value(((((i_32357 * step4_32320) / k_32314) - ox_32317) / num(m3_32316))), b_32360, ({ const Value t63268 = up6_32362; truthy(t63268) ? t63268 : low10_32366; }), s2_32358, low10_32366})}; invoke(t63266, NM(2), SITE(39094), t63267, uint32_t(1)); }); });
}
}
}
} }
return out10_32323;
}
// r 103639
Value f3770(double e_32469, Value sd_32448, Value n3_32461, double j_32463) { Globals& G = *now_; 
return ({ const Value t63446[] = {sd_32448, Value(((1920.0 + (num(n3_32461) * 20.0)) + e_32469)), Value(j_32463)}; call(G.hash_228, undefined, t63446, uint32_t(3)); });
}
// function 104409
Value w3886(const Call& c) { (void)c;     Value l_33459 = c[0]; 
return ({ const Value t65034 = l_33459; ({ const Value t65035[] = {Value(function(w3887, "", 1, {}, 2))}; invoke(t65034, NM(16), SITE(40174), t65035, uint32_t(1)); }); });
}
// W9 104553
Value f3937(Value e_33605, Value o_33603) { 
return listed({({ Value t65261 = ({ const Value t65259 = o_33603; ({ const Value t65260[] = {e_33605}; invoke(t65259, NM(7), SITE(40455), t65260, uint32_t(1)); }); }); add(t65261, Value((0.6 * num(get(e_33605, NM(197), SITE(40456)))))); }), ({ Value t65262 = get(get(e_33605, NM(1016), SITE(40457)), NM(410), SITE(40458)); add(t65262, Value((0.8 * num(get(e_33605, NM(197), SITE(40459)))))); })});
}
Value w3937(const Call& c) { (void)c; const Value o_33603 = c.fn->held_()[0]; return Value(f3937(c[0], o_33603)); }
// fan3 104568
Value f3942(Value q2_33632, double kind3_33633, Value c2_33634, Value s2_33635, Value sh3_33636, Value o_33613, Value L3_33610) { 
{ double i_33637 = 1.0;
for (; ({ double t65290 = (i_33637 + 1.0); less(Value(t65290), lengthOf(q2_33632, SITE(40512)), 0); }); (i_33637 = (i_33637 + 1.0))) {
for (Walk t65291(listed({element(q2_33632, 0.0), element(q2_33632, i_33637), element(q2_33632, (i_33637 + 1.0))})); t65291.next();) { Value e_33638 = t65291.now();
{
Value w_33639 = ({ const Value t65292 = o_33613; ({ const Value t65293[] = {e_33638}; invoke(t65292, NM(799), SITE(40513), t65293, uint32_t(1)); }); });
(void)({ const Value t65294 = L3_33610; ({ const Value t65295[] = {get(e_33638, NM(236), SITE(40514)), ({ const Value t65296[] = {e_33638}; call(c2_33634, undefined, t65296, uint32_t(1)); }), Value(kind3_33633), element(w_33639, 0.0), element(w_33639, 1.0), (truthy(s2_33635) ? ({ const Value t65297[] = {e_33638}; call(s2_33635, undefined, t65297, uint32_t(1)); }) : null), (truthy(s2_33635) ? ({ const Value t65298[] = {e_33638}; call(sh3_33636, undefined, t65298, uint32_t(1)); }) : Value(0.0))}; invoke(t65294, NM(466), SITE(40515), t65295, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// strip5 105313
Value f3994(Value o0_34070, double h0_34071, Value o1_34072, double h1_34073, Value c2_34074, double k_34075, Value L3_34038, Value p_34067, Value q2_34068, Value out10_34039) { if (missing(k_34075)) k_34075 = 3.0; 
return ({ const Value t65987 = L3_34038; ({ const Value t65988[] = {f3990(p_34067, ({ const Value t65989[] = {p_34067}; call(o0_34070, undefined, t65989, uint32_t(1)); }), h0_34071, out10_34039), f3990(q2_34068, ({ const Value t65990[] = {q2_34068}; call(o0_34070, undefined, t65990, uint32_t(1)); }), h0_34071, out10_34039), f3990(q2_34068, ({ const Value t65991[] = {q2_34068}; call(o1_34072, undefined, t65991, uint32_t(1)); }), h1_34073, out10_34039), f3990(p_34067, ({ const Value t65992[] = {p_34067}; call(o1_34072, undefined, t65992, uint32_t(1)); }), h1_34073, out10_34039), c2_34074, Value(k_34075)}; invoke(t65987, NM(1650), SITE(40908), t65988, uint32_t(6)); }); });
}
// beam2 109104
Value f4175(Value p_35501, Value q2_35502, double w_35503, Value c2_35504, Value a2_35454, Value m3_35458, Value L3_35450) { 

(void)({ const Value t68167 = L3_35450; ({ const Value t68168[] = {f4176(p_35501, 0.0, (-w_35503), 0.0, a2_35454, m3_35458), f4176(p_35501, 0.0, w_35503, 0.0, a2_35454, m3_35458), f4176(q2_35502, 0.0, w_35503, 0.0, a2_35454, m3_35458), f4176(q2_35502, 0.0, (-w_35503), 0.0, a2_35454, m3_35458), c2_35504, Value(3.0)}; invoke(t68167, NM(1650), SITE(41868), t68168, uint32_t(6)); }); });
(void)({ const Value t68169 = L3_35450; ({ const Value t68170[] = {f4176(p_35501, (-w_35503), 0.0, 0.0, a2_35454, m3_35458), f4176(p_35501, w_35503, 0.0, 0.0, a2_35454, m3_35458), f4176(q2_35502, w_35503, 0.0, 0.0, a2_35454, m3_35458), f4176(q2_35502, (-w_35503), 0.0, 0.0, a2_35454, m3_35458), f4174(c2_35504, 0.84), Value(3.0)}; invoke(t68169, NM(1650), SITE(41869), t68170, uint32_t(6)); }); });
(void)({ const Value t68171 = L3_35450; ({ const Value t68172[] = {f4176(p_35501, 0.0, 0.0, (-w_35503), a2_35454, m3_35458), f4176(p_35501, 0.0, 0.0, w_35503, a2_35454, m3_35458), f4176(q2_35502, 0.0, 0.0, w_35503, a2_35454, m3_35458), f4176(q2_35502, 0.0, 0.0, (-w_35503), a2_35454, m3_35458), f4174(c2_35504, 0.92), Value(3.0)}; invoke(t68171, NM(1650), SITE(41870), t68172, uint32_t(6)); }); });
return undefined;
}
// face5 109221
Value f4183(double s0_35593, Value s1_35594, double y02_35595, double y12_35596, Value c2_35597, double k_35598, double f3_35599, double P15_35577, Value e_35589, Value L3_35556, Value a2_35565) { if (missing(f3_35599)) f3_35599 = (P15_35577 + (num(e_35589) * 0.285)); 
return (less(e_35589, Value(0.0), 0) ? ({ const Value t68386 = L3_35556; ({ const Value t68387[] = {({ const Value t68388[] = {s1_35594, Value(f3_35599), Value(y02_35595)}; call(a2_35565, undefined, t68388, uint32_t(3)); }), ({ const Value t68389[] = {Value(s0_35593), Value(f3_35599), Value(y02_35595)}; call(a2_35565, undefined, t68389, uint32_t(3)); }), ({ const Value t68390[] = {Value(s0_35593), Value(f3_35599), Value(y12_35596)}; call(a2_35565, undefined, t68390, uint32_t(3)); }), ({ const Value t68391[] = {s1_35594, Value(f3_35599), Value(y12_35596)}; call(a2_35565, undefined, t68391, uint32_t(3)); }), c2_35597, Value(k_35598)}; invoke(t68386, NM(1650), SITE(41930), t68387, uint32_t(6)); }); }) : ({ const Value t68392 = L3_35556; ({ const Value t68393[] = {({ const Value t68394[] = {Value(s0_35593), Value(f3_35599), Value(y02_35595)}; call(a2_35565, undefined, t68394, uint32_t(3)); }), ({ const Value t68395[] = {s1_35594, Value(f3_35599), Value(y02_35595)}; call(a2_35565, undefined, t68395, uint32_t(3)); }), ({ const Value t68396[] = {s1_35594, Value(f3_35599), Value(y12_35596)}; call(a2_35565, undefined, t68396, uint32_t(3)); }), ({ const Value t68397[] = {Value(s0_35593), Value(f3_35599), Value(y12_35596)}; call(a2_35565, undefined, t68397, uint32_t(3)); }), c2_35597, Value(k_35598)}; invoke(t68392, NM(1650), SITE(41931), t68393, uint32_t(6)); }); }));
}
// topAt2 110928
Value f4195(double x_35703, Value l_35677) { Globals& G = *now_; 
Value y_35704 = Value(0.0); Value s2_35705 = null;
for (Walk t68745(l_35677); t68745.next();) { Value q2_35706 = t68745.now();
{
if (((x_35703 < (num(get(q2_35706, NM(237), SITE(42348))) - 0.05)) || less(Value(x_35703), add(get(q2_35706, NM(238), SITE(42349)), Value(0.05)), 1))) {
continue;
}
Value a2_35707 = ({ const Value t68746[] = {get(q2_35706, NM(236), SITE(42350)), Value(0.0)}; call(G.span5_3672, undefined, t68746, uint32_t(2)); }); Value t_35708 = (truthy(({ const Value t68748 = ({ const Value t68747 = get(q2_35706, NM(264), SITE(42354)); !truthy(t68747) ? t68747 : Value(less(Value(x_35703), get(get(q2_35706, NM(264), SITE(42355)), NM(237), SITE(42356)), 1)); }); !truthy(t68748) ? t68748 : Value(less(Value(x_35703), get(get(q2_35706, NM(264), SITE(42357)), NM(238), SITE(42358)), 0)); })) ? get(get(q2_35706, NM(264), SITE(42351)), NM(240), SITE(42352)) : get(q2_35706, NM(240), SITE(42353)));
(void)({ a2_35707; undefined; });
if (less(t_35708, y_35704, 1)) {
{
(void)(y_35704 = t_35708);
(void)(s2_35705 = q2_35706);
}
}
}
}
return listed({y_35704, s2_35705});
}
// function 111023
Value w4204(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35738 = c.fn->held_()[0];  Value q3_35740 = c[0]; 
return Value((((!equal(q3_35740, s2_35738) && equal(get(q3_35740, NM(1759), SITE(42432)), TX(65))) && less(get(q3_35740, NM(239), SITE(42433)), Value(0.3), 0)) && ({ Value t68785 = ({ const Value t68783[] = {get(q3_35740, NM(237), SITE(42434)), get(q3_35740, NM(238), SITE(42435)), get(s2_35738, NM(237), SITE(42436)), get(s2_35738, NM(238), SITE(42437))}; call(G.cross3_3679, undefined, t68783, uint32_t(4)); }); less(t68785, Value((0.9 * ({ Value t68784 = get(q3_35740, NM(4), SITE(42438)); Jmax(num(t68784), num(get(s2_35738, NM(4), SITE(42439)))); }))), 1); })));
}
// function 111456
Value w4250(const Call& c) { (void)c;     Value v_36001 = c[0]; 
return element(v_36001, 1.0);
}
// round13 111694
double f4312(Value p_36284, Value q2_36285) { 
return (((!truthy(get(p_36284, NM(77), SITE(43330))) || !truthy(get(q2_36285, NM(77), SITE(43331)))) || (!equal(get(get(p_36284, NM(77), SITE(43332)), NM(56), SITE(43333)), TX(1905)) && !equal(get(get(q2_36285, NM(77), SITE(43334)), NM(56), SITE(43335)), TX(1905)))) ? 0.0 : (0.25 * ({ Value t69755 = get(get(p_36284, NM(77), SITE(43326)), NM(887), SITE(43327)); Jmin(num(t69755), num(get(get(q2_36285, NM(77), SITE(43328)), NM(887), SITE(43329)))); })));
}
// small9 112889
Value w4408(const Call& c) { Globals& G = *now_; (void)c;     Value K_36924 = c[0]; const Value t70792 = c[1]; needObject(t70792); Value X_36925 = get(t70792, NM(108), SITE(44127)); Value d_36926 = get(t70792, NM(232), SITE(44128)); 
(void)({ const Value t70793 = K_36924; ({ const Value t70794[] = {X_36925, d_36926, get(G.C3_3754, NM(957), SITE(44129))}; invoke(t70793, NM(957), SITE(44130), t70794, uint32_t(3)); }); });
Value e_36927 = add(d_36926, Value(0.05));
(void)({ const Value t70795 = K_36924; ({ const Value t70796[] = {add(X_36925, Value(2.15)), Value(1.1), Value(0.13), e_36927, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t70795, NM(246), SITE(44131), t70796, uint32_t(5)); }); });
(void)f4409(2.0, 2.31, 1.16, 1.25, get(G.C3_3754, NM(103), SITE(44132)), 0.01, K_36924, X_36925, e_36927);
(void)f4409(2.24, 2.4, 1.15, 1.19, ({ const Value t70797[] = {get(G.C3_3754, NM(103), SITE(44133)), Value(0.8)}; call(G.dim11_3753, undefined, t70797, uint32_t(2)); }), 0.015, K_36924, X_36925, e_36927);
(void)f4409(1.98, 2.34, 0.88, 0.99, get(G.C3_3754, NM(1786), SITE(44134)), 0.01, K_36924, X_36925, e_36927);
(void)({ const Value t70798 = K_36924; ({ const Value t70799[] = {add(X_36925, Value(1.62)), Value(1.12), Value(0.11), e_36927, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t70798, NM(246), SITE(44135), t70799, uint32_t(5)); }); });
(void)f4409(1.5, 1.72, 0.88, 0.98, get(G.C3_3754, NM(806), SITE(44136)), 0.01, K_36924, X_36925, e_36927);
(void)f4409(1.84, 1.9, 0.88, 1.38, ({ const Value t70800[] = {get(G.C3_3754, NM(957), SITE(44137)), Value(0.8)}; call(G.dim11_3753, undefined, t70800, uint32_t(2)); }), 0.03, K_36924, X_36925, e_36927);
double f3_36929 = (num(d_36926) - 1.1);
{ double i_36936 = 0.0;
for (; (i_36936 < 4.0); (i_36936 = (i_36936 + 1.0))) {
(void)({ const Value t70802 = K_36924; ({ const Value t70803[] = {Value(((-4.6) + (i_36936 * 2.85))), Value(f3_36929), Value(0.0), Value(1.75), Value(0.06), get(G.C3_3754, NM(1776), SITE(44138))}; invoke(t70802, NM(478), SITE(44139), t70803, uint32_t(6)); }); });
} }
for (Walk t70804(listed({Value(0.12), Value(0.9), Value(1.7)})); t70804.next();) { Value y_36937 = t70804.now();
(void)({ const Value t70805 = K_36924; ({ const Value t70806[] = {Value((-4.6)), y_36937, Value(f3_36929), Value(3.95), y_36937, Value(f3_36929), Value(0.022), get(G.C3_3754, NM(1776), SITE(44140))}; invoke(t70805, NM(603), SITE(44141), t70806, uint32_t(8)); }); });
}
{ double i_36938 = 0.0;
for (; (i_36938 < 22.0); (i_36938 = (i_36938 + 1.0))) {
{
double x_36939 = ((-4.6) + (i_36938 * 0.39));
(void)({ const Value t70808 = K_36924; ({ const Value t70809[] = {Value(x_36939), Value(0.12), Value(f3_36929), Value((x_36939 + 0.36)), Value(1.7), Value(f3_36929), Value(0.012), ({ const Value t70810[] = {get(G.C3_3754, NM(1776), SITE(44142)), Value(0.92)}; call(G.dim11_3753, undefined, t70810, uint32_t(2)); })}; invoke(t70808, NM(603), SITE(44143), t70809, uint32_t(8)); }); });
(void)({ const Value t70811 = K_36924; ({ const Value t70812[] = {Value((x_36939 + 0.36)), Value(0.12), Value(f3_36929), Value(x_36939), Value(1.7), Value(f3_36929), Value(0.012), ({ const Value t70813[] = {get(G.C3_3754, NM(1776), SITE(44144)), Value(0.92)}; call(G.dim11_3753, undefined, t70813, uint32_t(2)); })}; invoke(t70811, NM(603), SITE(44145), t70812, uint32_t(8)); }); });
}
} }
return undefined;
}
// lanesEach 113224
Value w4432(const Call& c) { (void)c;      
return Value(2.0);
}
// dim15 113255
Value f4458(Value c2_37168, double f3_37169) { 
return listed({Value((num(element(c2_37168, 0.0)) * f3_37169)), Value((num(element(c2_37168, 1.0)) * f3_37169)), Value((num(element(c2_37168, 2.0)) * f3_37169))});
}
// quad2 113531
Value f4472(double X02_37303, double X12_37304, Value o0_37305, Value o1_37306, double y02_37307, double y12_37308, Value q2_37309, Value d0_37310, Value d1_37311, Value H6_37279, Value mid5_37288, double ca_37286, double sa_37287) { if (missing(d1_37311)) d1_37311 = d0_37310; 
return ({ const Value t71566 = H6_37279; ({ const Value t71567[] = {f4469(X02_37303, o0_37305, y02_37307, d0_37310, mid5_37288, ca_37286, sa_37287), f4469(X02_37303, o1_37306, y02_37307, d0_37310, mid5_37288, ca_37286, sa_37287), f4469(X12_37304, o1_37306, y12_37308, d1_37311, mid5_37288, ca_37286, sa_37287), f4469(X12_37304, o0_37305, y12_37308, d1_37311, mid5_37288, ca_37286, sa_37287), q2_37309, Value(3.0)}; invoke(t71566, NM(1650), SITE(44519), t71567, uint32_t(6)); }); });
}
// function 114147
Value w4575(const Call& c) { (void)c;   const double M7_37943 = num(c.fn->held_()[0]); const double X_37936 = num(c.fn->held_()[1]); const double r_37939 = num(c.fn->held_()[2]); const double z_37937 = num(c.fn->held_()[3]); const double b_37940 = num(c.fn->held_()[4]); const Value side7_37938 = c.fn->held_()[5]; const double y_37944 = num(c.fn->held_()[6]); const Value sc_37859 = c.fn->held_()[7]; const Value out10_37863 = c.fn->held_()[8];  Value __37949 = c[0]; Value i_37950 = c[1]; 
double g_37951 = ((num(i_37950) / M7_37943) * 6.2832); double x_37952 = (X_37936 + (r_37939 * std::cos(g_37951))); double v_37953 = (z_37937 + ((b_37940 * std::sin(g_37951)) * (1.0 + (0.16 * std::sin(((g_37951 * 3.0) + X_37936)))))); Value q2_37954 = f4568(x_37952, Value(v_37953), side7_37938, sc_37859, out10_37863);
return listed({({ const Value t72566 = q2_37954; ({ const Value t72567[] = {add(get(q2_37954, NM(197), SITE(45211)), Value(y_37944))}; invoke(t72566, NM(231), SITE(45212), t72567, uint32_t(1)); }); }), Value(Jmod(x_37952, 4000.0)), Value((num(side7_37938) * v_37953))});
}
// function 118004
Value w4816(const Call& c) { (void)c;     Value a2_39354 = c[0]; Value b_39355 = c[1]; 
return (({ double t74560 = ({ double t74558 = std::fabs(num(get(b_39355, NM(7), SITE(46287)))); (t74558 * num(get(b_39355, NM(152), SITE(46288)))); }); (t74560 > ({ double t74559 = std::fabs(num(get(a2_39354, NM(7), SITE(46289)))); (t74559 * num(get(a2_39354, NM(152), SITE(46290)))); })); }) ? b_39355 : a2_39354);
}
// function 135967
Value w4914(const Call& c) { Globals& G = *now_; (void)c;     Value e_39835 = c[0]; 
return ({ const Value t75943 = G.SPECIAL_4273; ({ const Value t75944[] = {element(e_39835, 1.0)}; invoke(t75943, NM(57), SITE(46927), t75944, uint32_t(1)); }); });
}
// stride2 142201
Value f4985(Value p_40426, Value amp_40427, Value run9_40428, Value o_40429) { Globals& G = *now_; 
double L3_40430 = ((truthy(run9_40428) ? G.RUNLONG_4531 : G.LONG7_4530) * num(amp_40427));
(void)({ const Value t77043 = (truthy(run9_40428) ? Value((0.855 - (0.03 * std::cos(({ double t77040 = ((num(p_40426) - 0.14) * 2.0); (t77040 * G.TAU63_4500); }))))) : ({ const Value t77041[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t77042 = ((num(p_40426) - 0.3) * 2.0); (t77042 * G.TAU63_4500); }))))), Value(Jmin(1.0, num(amp_40427)))}; call(G.mix13_4506, undefined, t77041, uint32_t(3)); })); put(o_40429, Value(0.0), t77043); t77043; });
{ double s2_40431 = 0.0;
for (; (s2_40431 < 2.0); (s2_40431 = (s2_40431 + 1.0))) {
{
Value c2_40432 = add(p_40426, Value((s2_40431 * 0.5))); double b_40433 = (3.0 + (s2_40431 * 3.0));
(void)f4983(c2_40432, Value(L3_40430), amp_40427, run9_40428);
(void)({ const Value t77045 = element(G._f_4542, 0.0); put(o_40429, Value(b_40433), t77045); t77045; });
(void)({ const Value t77046 = element(G._f_4542, 1.0); put(o_40429, Value((b_40433 + 1.0)), t77046); t77046; });
(void)({ const Value t77047 = element(G._f_4542, 2.0); put(o_40429, Value((b_40433 + 2.0)), t77047); t77047; });
double w_40434 = std::cos(({ Value t77048 = add(c2_40432, Value(0.53)); (num(t77048) * G.TAU63_4500); })); double ua_40435 = ({ double t77049 = (truthy(run9_40428) ? (5.0 + (34.0 * w_40434)) : ((-4.0) + ((17.0 * w_40434) * num(amp_40427)))); (t77049 * G.D6_4501); }); double el2_40436 = ({ double t77050 = (truthy(run9_40428) ? (88.0 + (14.0 * w_40434)) : (20.0 + ((11.0 * w_40434) * num(amp_40427)))); (t77050 * G.D6_4501); }); double h4_40437 = (9.0 + (s2_40431 * 2.0));
(void)({ const double t77052 = ({ double t77051 = (G.UA_4524 * std::sin(ua_40435)); (t77051 + (G.FA_4525 * std::sin((ua_40435 + el2_40436)))); }); put(o_40429, Value(h4_40437), Value(t77052)); t77052; });
(void)({ const double t77054 = ({ double t77053 = ((-G.UA_4524) * std::cos(ua_40435)); (t77053 - (G.FA_4525 * std::cos((ua_40435 + el2_40436)))); }); put(o_40429, Value((h4_40437 + 1.0)), Value(t77054)); t77054; });
}
} }
(void)({ const double t77056 = ({ double t77055 = (truthy(run9_40428) ? 12.0 : 2.5); (t77055 * G.D6_4501); }); put(o_40429, Value(1.0), Value(t77056)); t77056; });
(void)({ const double t77057 = 0.0; put(o_40429, Value(2.0), Value(t77057)); t77057; });
return undefined;
}
Value w4985(const Call& c) { (void)c;  return Value(f4985(c[0], c[1], c[2], c[3])); }
// longer 147078
Value w5049(const Call& c) { Globals& G = *now_; (void)c;     Value g_40831 = c[0]; Value name_40832 = c[1]; Value metres_40833 = c[2]; Value t77957 = c[3]; if (t77957.undef()) t77957 = Value(object()); const Value t77958 = t77957; needObject(t77958); Value t77959 = get(t77958, NM(135), SITE(48290)); if (t77959.undef()) t77959 = Value((-1.0)); Value i_40834 = t77959; Value t77960 = get(t77958, NM(508), SITE(48291)); if (t77960.undef()) t77960 = Value(false); Value wet7_40835 = t77960; 
Value G17_40836 = ({ const Value t77961 = element(G.GROUNDS_4651, name_40832); truthy(t77961) ? t77961 : get(G.GROUNDS_4651, NM(1196), SITE(48292)); });
if ((!truthy(g_40831) || ((!truthy(get(G17_40836, NM(1912), SITE(48293))) && equal(get(G17_40836, NM(672), SITE(48294)), Value(1.0))) && !truthy(wet7_40835)))) {
return Value(1.0);
}
Value m3_40837 = ({ const Value t77962 = G.kept14_4661; ({ const Value t77963[] = {g_40831}; invoke(t77962, NM(191), SITE(48295), t77963, uint32_t(1)); }); });
if (!truthy(m3_40837)) {
(void)({ const Value t77964 = G.kept14_4661; ({ const Value t77965[] = {g_40831, (m3_40837 = Value(object()))}; invoke(t77964, NM(194), SITE(48296), t77965, uint32_t(2)); }); });
}
Value id_40838 = add(add(name_40832, metres_40833), wet7_40835);
if (truthy(element(m3_40837, id_40838))) {
return element(m3_40837, id_40838);
}
Value s2_40839 = ({ const Value t77966[] = {g_40831, G17_40836, made(SHAPE(718), {i_40834, (truthy(wet7_40835) ? Value(function(w5050, "", 1, {}, 2)) : null)})}; call(G.slowed_7121, undefined, t77966, uint32_t(3)); }); Value z_40840 = ({ const Value t77968 = m3_40837; Value t77967 = get(t77968, NM(133), SITE(48297)); if (!truthy(t77967)) { t77967 = ({ const Value t77969[] = {g_40831, get(G.GROUNDS_4651, NM(1196), SITE(48299)), made(SHAPE(719), {Value(true)})}; call(G.slowed_7121, undefined, t77969, uint32_t(3)); }); set(t77968, NM(133), t77967, SITE(48298)); } t77967; }); Value t0_40841 = ({ const Value t77971 = ({ const Value t77970[] = {g_40831, Value(0.3)}; call(G.at11_4660, undefined, t77970, uint32_t(2)); }); !t77971.none() ? t77971 : Value(0.0); }); Value a2_40842 = ({ const Value t77972[] = {z_40840, metres_40833}; call(G.at11_4660, undefined, t77972, uint32_t(2)); }); Value b_40843 = ({ const Value t77973[] = {s2_40839, metres_40833}; call(G.at11_4660, undefined, t77973, uint32_t(2)); });
return Value(({ Value t77977 = m3_40837; ({ const double t77976 = (truthy(({ const Value t77975 = a2_40842; !truthy(t77975) ? t77975 : b_40843; })) ? Jmax(1.0, ({ double t77974 = (num(b_40843) - num(t0_40841)); (t77974 / (num(a2_40842) - num(t0_40841))); })) : 1.0); put(t77977, id_40838, Value(t77976)); t77976; }); }));
}
// function 150544
Value w5069(const Call& c) { (void)c;   const Value k_40949 = c.fn->held_()[0];  Value q2_40950 = c[0]; 
return Value(equal(q2_40950, k_40949));
}
// function 156637
Value w5198(const Call& c) { (void)c;   const Value keep4_41440 = c.fn->held_()[0]; Box* money2_41081 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_41438 = c.fn->held_()[2]; const Value at15_41439 = c.fn->held_()[3];  Value x_41441 = c[0]; 
return made(SHAPE(769), {(truthy(({ const bool t79249 = equal(get(x_41441, NM(49), SITE(49473)), TX(55)); !t79249 ? Value(t79249) : keep4_41440; })) ? get(get(x_41441, NM(668), SITE(49470)), NM(64), SITE(49471)) : get(x_41441, NM(64), SITE(49472))), get(x_41441, NM(37), SITE(49474)), (truthy(({ const Value t79259 = ({ const bool t79258 = equal(get(x_41441, NM(49), SITE(49487)), TX(55)); !t79258 ? Value(t79258) : keep4_41440; }); !truthy(t79259) ? t79259 : Value(!truthy(get(get(x_41441, NM(668), SITE(49488)), NM(2013), SITE(49489)))); })) ? TX(2) : ({ const Value t79256 = ({ const Value t79254 = listed({(truthy(get((truthy(({ const bool t79252 = equal(get(x_41441, NM(49), SITE(49479)), TX(55)); !t79252 ? Value(t79252) : keep4_41440; })) ? get(x_41441, NM(668), SITE(49478)) : x_41441), NM(496), SITE(49480))) ? ({ const Value t79250[] = {get((truthy(({ const bool t79251 = equal(get(x_41441, NM(49), SITE(49476)), TX(55)); !t79251 ? Value(t79251) : keep4_41440; })) ? get(x_41441, NM(668), SITE(49475)) : x_41441), NM(496), SITE(49477))}; call(money2_41081->v, undefined, t79250, uint32_t(1)); }) : TX(2)), f5196(get((truthy(({ const bool t79253 = equal(get(x_41441, NM(49), SITE(49482)), TX(55)); !t79253 ? Value(t79253) : keep4_41440; })) ? get(x_41441, NM(668), SITE(49481)) : x_41441), NM(2013), SITE(49483)))}); ({ const Value t79255[] = {global(NM(519), SITE(49484))}; invoke(t79254, NM(52), SITE(49485), t79255, uint32_t(1)); }); }); ({ const Value t79257[] = {TX(2726)}; invoke(t79256, NM(17), SITE(49486), t79257, uint32_t(1)); }); })), ({ const Value t79260 = done2_41438; ({ const Value t79261[] = {get(x_41441, NM(49), SITE(49490))}; invoke(t79260, NM(292), SITE(49491), t79261, uint32_t(1)); }); }), Value(equal(get(x_41441, NM(49), SITE(49492)), at15_41439))});
}
// function 157660
Value w5234(const Call& c) { (void)c;   const Value s2_41561 = c.fn->held_()[0];  Value i_41570 = c[0]; 
return ({ const Value t79521 = element(get(get(s2_41561, NM(1969), SITE(49765)), NM(2062), SITE(49766)), i_41570); !truthy(t79521) ? t79521 : Value(({ Value t79520 = element(get(get(s2_41561, NM(1969), SITE(49767)), NM(352), SITE(49768)), i_41570); less(t79520, element(get(get(s2_41561, NM(1969), SITE(49769)), NM(2062), SITE(49770)), i_41570), 1); })); });
}
// function 158602
Value w5310(const Call& c) { (void)c;     Value x_41840 = c[0]; 
return get(x_41840, NM(2127), SITE(50487));
}
// function 160809
Value w5458(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42366 = c.fn->held_()[0];  Value c2_42384 = c[0]; 
return ({ const Value t82704[] = {s2_42366, c2_42384}; call(G.ready6_5029, undefined, t82704, uint32_t(2)); });
}
// at15 161848
Value f5528(Value id_42651, Value P15_42615) { 
return element(get(P15_42615, NM(53), SITE(53260)), id_42651);
}
// function 161910
Value w5556(const Call& c) { Globals& G = *now_; (void)c;     Value p3_42688 = c[0]; 
return ({ const Value t83428[] = {p3_42688, Value(5.0)}; call(G.lying_1691, undefined, t83428, uint32_t(2)); });
}
// function 162773
Value w5610(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_42893 = truthy(c.fn->held_()[0]); const Value t_42895 = c.fn->held_()[1];  Value p2_42905 = c[0]; 
return (clu_42893 ? ({ const Value t83872[] = {p2_42905, made(SHAPE(888), {Value(less(t_42895, Value(2.6), 1))})}; call(G.clutch_1704, undefined, t83872, uint32_t(2)); }) : ({ const Value t83873[] = {p2_42905}; call(G.gears_1741, undefined, t83873, uint32_t(1)); }));
}
// function 163185
Value w5655(const Call& c) { (void)c;     Value p2_43075 = c[0]; 
(void)({ const Value t84210 = p2_43075; ({ const Value t84211[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(4031)}; invoke(t84210, NM(152), SITE(53802), t84211, uint32_t(5)); }); });
(void)({ const Value t84212 = p2_43075; ({ const Value t84213[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(4032)}; invoke(t84212, NM(152), SITE(53803), t84213, uint32_t(5)); }); });
return undefined;
}
// function 163295
Value w5673(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43118 = c[0]; 
return ({ const Value t84380[] = {p2_43118, made(SHAPE(900), {TX(4093), TX(4094)})}; call(G.under10_5289, undefined, t84380, uint32_t(2)); });
}
// function 163648
Value w5691(const Call& c) { (void)c;     Value p2_43182 = c[0]; 
(void)({ const Value t84527 = p2_43182; ({ const Value t84528[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4117)}; invoke(t84527, NM(152), SITE(53968), t84528, uint32_t(5)); }); });
(void)({ const Value t84529 = p2_43182; ({ const Value t84530[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4118), Value(0.006)}; invoke(t84529, NM(198), SITE(53969), t84530, uint32_t(3)); }); });
(void)({ const Value t84531 = p2_43182; ({ const Value t84532[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4111), Value(0.0)}; invoke(t84531, NM(152), SITE(53970), t84532, uint32_t(6)); }); });
(void)({ const Value t84533 = p2_43182; ({ const Value t84534[] = {TX(4119), Value(0.11), Value(0.02), Value(0.017), TX(4043)}; invoke(t84533, NM(147), SITE(53971), t84534, uint32_t(5)); }); });
return undefined;
}
// function 163663
Value w5696(const Call& c) { (void)c;     Value p2_43190 = c[0]; 
return ({ const Value t84542 = p2_43190; ({ const Value t84543[] = {Value(0.19), Value(0.79), Value(function(w5697, "", 1, {}, 2))}; invoke(t84542, NM(447), SITE(53976), t84543, uint32_t(3)); }); });
}
// function 163699
Value w5707(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43200 = c.fn->held_()[0]; const double down5_43209 = num(c.fn->held_()[1]);  Value p2_43219 = c[0]; 
return ({ const Value t84599[] = {p2_43219, made(SHAPE(887), {get(G17_43200, NM(141), SITE(54001)), Value((down5_43209 > 0.5))})}; call(G.gearbox_1703, undefined, t84599, uint32_t(2)); });
}
// put7 163981
Value f5717(Value id_43283, double x_43284, double y_43285, Value on13_43286, Value more7_43287, Value W9_43280) { if (missing(more7_43287)) more7_43287 = Value(object()); 
return ({ const Value t84709 = W9_43280; ({ const Value t84710[] = {({ Obj* t84711 = object(7); t84711->put(NM(49), id_43283); t84711->put(NM(7), Value(x_43284)); t84711->put(NM(8), Value(y_43285)); t84711->put(NM(4), element(get(more7_43287, NM(192), SITE(54057)), 0.0)); t84711->put(NM(197), element(get(more7_43287, NM(192), SITE(54058)), 1.0)); t84711->put(NM(126), on13_43286); copyInto(t84711, more7_43287); Value{t84711}; })}; invoke(t84709, NM(2), SITE(54059), t84710, uint32_t(1)); }); });
}
// function 164044
Value w5724(const Call& c) { (void)c;   const Value R4_43300 = c.fn->held_()[0];  Value q2_43331 = c[0]; 
return Value((num(q2_43331) * (0.68 + (0.4 * num(call(R4_43300, undefined, nullptr, uint32_t(0)))))));
}
// hang2 164047
Value f5726(Value id_43334, Value f3_43335, Value p_43299, Value X_43294, Value B13_43298, Value k_43293, Value P15_43291) { 
Value q2_43336 = f5725(id_43334, P15_43291);
if (truthy(q2_43336)) {
(void)({ const Value t84860 = p_43299; ({ const Value t84861[] = {({ const Value t84862[] = {get(q2_43336, NM(7), SITE(54153))}; call(X_43294, undefined, t84862, uint32_t(1)); }), Value((num(B13_43298) - (num(get(q2_43336, NM(8), SITE(54154))) * num(k_43293)))), f3_43335}; invoke(t84860, NM(53), SITE(54155), t84861, uint32_t(3)); }); });
}
return undefined;
}
// function 164230
Value w5750(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_43303 = c.fn->held_()[0];  Value p2_43404 = c[0]; 
for (Walk t85200(listed({Value(0.04), Value(2.12)})); t85200.next();) { Value a2_43405 = t85200.now();
(void)({ const Value t85201 = p2_43404; ({ const Value t85202[] = {a2_43405, Value(0.0), Value(0.05), Value(2.05), ({ const Value t85203[] = {TX(1712)}; call(dim15_43303, undefined, t85203, uint32_t(1)); })}; invoke(t85201, NM(152), SITE(54299), t85202, uint32_t(5)); }); });
}
(void)({ const Value t85204 = p2_43404; ({ const Value t85205[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t85206[] = {TX(4204)}; call(dim15_43303, undefined, t85206, uint32_t(1)); })}; invoke(t85204, NM(236), SITE(54300), t85205, uint32_t(2)); }); });
{ double a2_43406 = (-0.1);
for (; (a2_43406 < 2.2); (void)(a2_43406 = (a2_43406 + 0.3))) {
(void)({ const Value t85208 = p2_43404; ({ const Value t85209[] = {listed({listed({Value(a2_43406), Value(1.98)}), listed({Value((a2_43406 + 0.3)), Value(1.98)}), listed({Value((a2_43406 + 0.15)), Value(1.84)})}), ({ const Value t85210[] = {TX(4204)}; call(dim15_43303, undefined, t85210, uint32_t(1)); }), G.INK12_5330, Value(0.008)}; invoke(t85208, NM(236), SITE(54301), t85209, uint32_t(4)); }); });
} }
(void)({ const Value t85211 = p2_43404; ({ const Value t85212[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t85213[] = {TX(4205)}; call(dim15_43303, undefined, t85213, uint32_t(1)); })}; invoke(t85211, NM(152), SITE(54302), t85212, uint32_t(5)); }); });
for (Walk t85214(listed({Value(0.45), Value(1.6)})); t85214.next();) { Value a2_43407 = t85214.now();
(void)({ const Value t85215 = p2_43404; ({ const Value t85216[] = {listed({listed({a2_43407, Value(0.0)}), listed({a2_43407, Value(0.72)})}), ({ const Value t85217[] = {TX(1687)}; call(dim15_43303, undefined, t85217, uint32_t(1)); }), Value(0.03)}; invoke(t85215, NM(198), SITE(54303), t85216, uint32_t(3)); }); });
}
(void)({ const Value t85218 = p2_43404; ({ const Value t85219[] = {Value(1.2), Value(0.77), Value(function(w5751, "", 1, {}, 2))}; invoke(t85218, NM(447), SITE(54304), t85219, uint32_t(3)); }); });
(void)({ const Value t85220 = p2_43404; ({ const Value t85221[] = {Value(0.8), Value(0.77), Value(function(w5752, "", 1, {}, 2))}; invoke(t85220, NM(447), SITE(54305), t85221, uint32_t(3)); }); });
(void)({ const Value t85222 = p2_43404; ({ const Value t85223[] = {Value(1.75), Value(0.31), Value(function(w5753, "", 1, {dim15_43303}, 2))}; invoke(t85222, NM(447), SITE(54306), t85223, uint32_t(3)); }); });
return undefined;
}
// x 166103
double f5881(double t_43752, double run9_43744, double t1_43743) { Globals& G = *now_; 
return ((-run9_43744) * ({ double t86372 = (1.0 - (num(({ const Value t86370[] = {Value(t_43752), Value(0.0), Value(t1_43743)}; call(G.S19_5401, undefined, t86370, uint32_t(3)); })) * 0.25)); (t86372 - (0.75 * num(({ const Value t86371[] = {Value((t_43752 / t1_43743))}; call(G.clamp40_5397, undefined, t86371, uint32_t(1)); })))); }));
}
// hot3 166293
double f5918(Value t_43886, double dies_43881) { Globals& G = *now_; 
return ({ double t86553 = (0.9 * num(({ const Value t86551[] = {t_43886, Value(2.6), Value(dies_43881)}; call(G.S19_5401, undefined, t86551, uint32_t(3)); }))); (t86553 * (1.0 - (0.75 * num(({ const Value t86552[] = {t_43886, Value(dies_43881), Value((dies_43881 + 5.0))}; call(G.S19_5401, undefined, t86552, uint32_t(3)); }))))); });
}
// function 166301
Value w5924(const Call& c) { (void)c;     Value p2_43898 = c[0]; 
for (Walk t86581(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t86581.next();) { Value a2_43899 = t86581.now();
(void)({ const Value t86582 = p2_43898; ({ const Value t86583[] = {listed({listed({Value((std::sin(num(a2_43899)) * 0.1)), Value((std::cos(num(a2_43899)) * 0.1))}), listed({Value((std::sin(num(a2_43899)) * 0.19)), Value((std::cos(num(a2_43899)) * 0.19))})}), TX(1725), Value(0.016)}; invoke(t86582, NM(198), SITE(55071), t86583, uint32_t(3)); }); });
}
return undefined;
}
// view 166373
Value w5952(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_43981 = c.fn->held_()[0];  Value t_43990 = c[0]; 
return listed({({ const Value t86715[] = {add(get(P15_43981, NM(154), SITE(55168)), Value(0.6)), Value((num(get(P15_43981, NM(154), SITE(55169))) - 0.1)), ({ const Value t86716[] = {t_43990, Value(1.0), Value(3.0)}; call(G.S19_5401, undefined, t86716, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86715, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// view 166528
Value w6003(const Call& c) { Globals& G = *now_; (void)c;   const double c1_44129 = num(c.fn->held_()[0]); const double c22_44130 = num(c.fn->held_()[1]); const Value v_44125 = c.fn->held_()[2]; const Value m3_44127 = c.fn->held_()[3]; const Value G17_44124 = c.fn->held_()[4]; const Value P15_44123 = c.fn->held_()[5];  Value t_44134 = c[0]; 
return (truthy(({ const Value t86986[] = {t_44134, Value(c1_44129), Value(c22_44130)}; call(G.on6_5402, undefined, t86986, uint32_t(3)); })) ? (truthy(v_44125) ? listed({add(element(m3_44127, 0.0), Value(0.05)), element(m3_44127, 1.0), Value(5.2)}) : listed({add(get(G17_44124, NM(154), SITE(55358)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P15_44123, NM(154), SITE(55359)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// scene3 166667
Value f6029(Value x_44249, Value V4_44250, Value X_44251, Value w_44252, Value h4_44253, Value t_44254, Value look8_44255, Value G17_44237, double high4_44245, double wx_44244, Value host4_44247) { Globals& G = *now_; 
return ({ const Value t87179[] = {x_44249, V4_44250, X_44251, w_44252, h4_44253, made(SHAPE(995), {G17_44237, Value(high4_44245), Value(wx_44244), host4_44247, t_44254, look8_44255})}; call(G.room5_7284, undefined, t87179, uint32_t(6)); });
}
Value w6029(const Call& c) { (void)c; const Value G17_44237 = c.fn->held_()[0]; const double high4_44245 = num(c.fn->held_()[1]); const double wx_44244 = num(c.fn->held_()[2]); const Value host4_44247 = c.fn->held_()[3]; return Value(f6029(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G17_44237, high4_44245, wx_44244, host4_44247)); }
// function 166865
Value w6066(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44408 = c.fn->held_()[0];  Value p3_44418 = c[0]; 
return ({ const Value t87530[] = {p3_44418, made(SHAPE(895), {Value(less(t_44408, Value(1.0), 1))})}; call(G.pan_1739, undefined, t87530, uint32_t(2)); });
}
// at 166999
Value w6103(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_44536 = c.fn->held_()[0]; const double sx_44537 = num(c.fn->held_()[1]); const Value y_44538 = c.fn->held_()[2]; const Value c2_44534 = c.fn->held_()[3];  Value t_44539 = c[0]; 
Value u_44540 = ({ const Value t87724[] = {t_44539, Value(0.7), Value(1.4)}; call(G.S21_5459, undefined, t87724, uint32_t(3)); }); Value hx7_44541 = ({ const Value t87725[] = {add(x02_44536, Value(0.42)), Value((sx_44537 + 0.04)), u_44540}; call(G.mix27_5455, undefined, t87725, uint32_t(3)); }); Value hy2_44542 = ({ const Value t87726[] = {Value(1.12), add(y_44538, Value(0.09)), u_44540}; call(G.mix27_5455, undefined, t87726, uint32_t(3)); }); Value m3_44543 = ({ Value t87727 = get(c2_44534, NM(936), SITE(55800)); Value t87728 = listed({listed({Value(0.0), x02_44536, TX(4125)}), listed({Value(1.55), x02_44536, TX(202), made(SHAPE(118), {TX(3975)})}), listed({Value(3.2), x02_44536, TX(4125)})}); f5602(t_44539, t87727, t87728, made(SHAPE(209), {Value(1.0)})); });
(void)({ const Value t87729 = made(SHAPE(1017), {Value((less(t_44539, Value(1.55), 0) ? (0.5 * num(u_44540)) : (less(t_44539, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_44543, NM(663), t87729, SITE(55801)); t87729; });
if (less(t_44539, Value(1.55), 0)) {
(void)f5603(m3_44543, hx7_44541, hy2_44542, made(SHAPE(893), {Value(1.0)}));
} else {
if (less(t_44539, Value(3.2), 0)) {
(void)f5603(m3_44543, Value(sx_44537), ({ Value t87731 = add(y_44538, Value(0.14)); add(t87731, Value((0.03 * num(({ const Value t87730[] = {t_44539, Value(1.62)}; call(G.swing2_5236, undefined, t87730, uint32_t(2)); }))))); }), undefined);
} else {
(void)f5603(m3_44543, add(x02_44536, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(1007), {made(SHAPE(1018), {Value(({ Value t87734 = ({ const Value t87732[] = {t_44539, Value(0.06), Value(0.42)}; call(G.S21_5459, undefined, t87732, uint32_t(3)); }); (num(t87734) * (1.0 - num(({ const Value t87733[] = {t_44539, Value(3.45), Value(3.85)}; call(G.S21_5459, undefined, t87733, uint32_t(3)); })))); }))}), listed({m3_44543}), (less(t_44539, Value(3.6), 0) ? listed({Value(function(w6104, "", 1, {hx7_44541, hy2_44542, t_44539}, 2))}) : Value(array()))});
}
// function 167023
Value w6109(const Call& c) { (void)c;   const bool gas_44550 = truthy(c.fn->held_()[0]);  Value p2_44558 = c[0]; 
if (gas_44550) {
{
(void)({ const Value t87765 = p2_44558; ({ const Value t87766[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t87767 = p2_44558; ({ const Value t87768[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4555)}), listed({Value(0.6), TX(1786)}), listed({Value(1.0), TX(4556)})}; invoke(t87767, NM(251), SITE(55816), t87768, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t87765, NM(152), SITE(55817), t87766, uint32_t(7)); }); });
(void)({ const Value t87769 = p2_44558; ({ const Value t87770[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3881)}; invoke(t87769, NM(152), SITE(55818), t87770, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t87771 = p2_44558; ({ const Value t87772[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1680), Value(1.0), Value(0.015)}; invoke(t87771, NM(152), SITE(55819), t87772, uint32_t(7)); }); });
(void)({ const Value t87773 = p2_44558; ({ const Value t87774[] = {Value(0.03), Value(0.005), Value(0.03), TX(378)}; invoke(t87773, NM(137), SITE(55820), t87774, uint32_t(4)); }); });
(void)({ const Value t87775 = p2_44558; ({ const Value t87776[] = {TX(4558), Value(0.0), TX(4018), Value(0.014)}; invoke(t87775, NM(232), SITE(55821), t87776, uint32_t(4)); }); });
}
}
return undefined;
}
// function 167155
Value w6136(const Call& c) { (void)c;   const Value id_44667 = c.fn->held_()[0]; const Value q2_44671 = c.fn->held_()[1];  Value l_44673 = c[0]; 
return (equal(element(l_44673, 2.0), id_44667) ? listed({element(l_44673, 0.0), element(l_44673, 1.0), q2_44671}) : l_44673);
}
// make5 167157
Value f6137(Value id_44674, Value c2_44675) { Globals& G = *now_; 
if (truthy(({ const Value t87948 = ({ const bool t87946 = equal(id_44674, TX(3974)); !t87946 ? Value(t87946) : get(c2_44675, NM(581), SITE(55933)); }); !truthy(t87948) ? t87948 : ({ const Value t87947[] = {get(get(c2_44675, NM(581), SITE(55934)), NM(135), SITE(55935))}; call(G.stubs_1776, undefined, t87947, uint32_t(1)); }); }))) {
(void)(id_44674 = TX(4554));
}
Value G17_44676 = get(c2_44675, NM(441), SITE(55936)); Value own9_44677 = ({ Value t87950; t87950 = ({ const Value t87952 = ({ Value t87951 = G.OWN9_5440; element(t87951, get(c2_44675, NM(435), SITE(55937))); }); if (t87952.none()) goto L87949; const Value t87953 = get(t87952, NM(2032), SITE(55938)); if (t87953.none()) goto L87949; ({ const Value t87954[] = {id_44674, c2_44675, G.ACTS2_5476}; call(t87953, t87952, t87954, uint32_t(3)); }); }); L87949: t87950; });
if (truthy(own9_44677)) {
return own9_44677;
}
if (truthy(get(G17_44676, NM(87), SITE(55939)))) {
{
if (truthy(({ const Value t87955 = listed({TX(1165), TX(2773), TX(2774), TX(3973), TX(2772)}); ({ const Value t87956[] = {id_44674}; invoke(t87955, NM(292), SITE(55940), t87956, uint32_t(1)); }); }))) {
return f6069(c2_44675, id_44674);
}
if (truthy(({ const Value t87957 = listed({TX(4554), TX(2429), TX(2417), TX(3974), TX(4559)}); ({ const Value t87958[] = {id_44674}; invoke(t87957, NM(292), SITE(55941), t87958, uint32_t(1)); }); }))) {
return ({ Obj* t87959 = object(2); copyInto(t87959, f6069(c2_44675, TX(3973))); t87959->put(NM(261), listed({listed({Value(1.0), get(c2_44675, NM(936), SITE(55942)), ({ const Value t87961 = ({ Value t87960 = made(SHAPE(1030), {TX(2417), TX(2429), TX(3974), TX(4554)}); element(t87960, id_44674); }); truthy(t87961) ? t87961 : TX(4554); })})})); Value{t87959}; });
}
if (equal(id_44674, TX(2787))) {
{
Value a2_44678 = f6069(c2_44675, TX(1165));
return ({ Obj* t87962 = object(9); copyInto(t87962, a2_44678); t87962->put(NM(49), TX(2787)); t87962->put(NM(30), Value(1.0)); t87962->put(NM(58), Value(8.6)); t87962->put(NM(122), listed({Value(0.0), Value(8.6)})); t87962->put(NM(261), listed({listed({Value(0.8), get(c2_44675, NM(936), SITE(55943)), TX(2787)}), listed({Value(6.6), get(c2_44675, NM(936), SITE(55944)), TX(4127)})})); t87962->put(NM(959), listed({Value(5.6), Value(6.2)})); t87962->put(NM(2242), ({ Arr* t87963 = array(1); spread(t87963, ({ const Value t87966 = ({ const Value t87964 = get(a2_44678, NM(2242), SITE(55945)); ({ const Value t87965[] = {Value(function(w6138, "", 1, {}, 2))}; invoke(t87964, NM(52), SITE(55946), t87965, uint32_t(1)); }); }); ({ const Value t87967[] = {Value(function(w6139, "", 1, {}, 2))}; invoke(t87966, NM(16), SITE(55947), t87967, uint32_t(1)); }); })); Value{t87963}; })); t87962->put(NM(53), Value(function(w6140, "at", 1, {a2_44678, c2_44675}, 2))); Value{t87962}; });
}
}
}
}
return ({ const Value t87970 = ({ const Value t87969 = ({ Value t87968 = G.ACTS2_5476; element(t87968, id_44674); }); truthy(t87969) ? t87969 : get(G.ACTS2_5476, NM(2248), SITE(55948)); }); ({ const Value t87971[] = {c2_44675}; call(t87970, undefined, t87971, uint32_t(1)); }); });
}
// keepWear 177895
Value f6303() { Globals& G = *now_; 
Value t_45391 = get(G.host3_5878, NM(966), SITE(57137));
if (truthy(({ const Value t89452 = ({ const Value t89449 = ({ const Value t89447 = ({ const Value t89445 = get(G.S36_5897, NM(1826), SITE(57138)); truthy(t89445) ? t89445 : Value(!equal(get(get(G.S36_5897, NM(2375), SITE(57139)), NM(2376), SITE(57140)), Value(2.0))); }); truthy(t89447) ? t89447 : Value(({ Value t89446 = get(G.S36_5897, NM(2369), SITE(57141)); equal(t89446, ({ 0.0; undefined; })); })); }); truthy(t89449) ? t89449 : Value(({ Value t89448 = get(t_45391, NM(1893), SITE(57142)); equal(t89448, ({ 0.0; undefined; })); })); }); truthy(t89452) ? t89452 : Value((({ Value t89451 = ({ const Value t89450 = global(NM(1058), SITE(57143)); invoke(t89450, NM(966), SITE(57144), nullptr, uint32_t(0)); }); (num(t89451) - num(get(G.S36_5897, NM(2373), SITE(57145)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t89454 = get(G.S36_5897, NM(150), SITE(57150)); Value t89455 = get(G.S36_5897, NM(2369), SITE(57151)); ({ const Value t89453 = listed({Value(Jmax(0.0, num(get(t_45391, NM(1893), SITE(57146))))), Value(Jmax(0.0, num(get(t_45391, NM(1900), SITE(57147))))), get(t_45391, NM(1742), SITE(57148)), Value((less(get(t_45391, NM(1977), SITE(57149)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t89454, t89455, t89453); t89453; }); });
(void)({ const Value t89456 = G.store4_4638; ({ const Value t89457[] = {TX(4788), get(G.S36_5897, NM(150), SITE(57152))}; invoke(t89456, NM(194), SITE(57153), t89457, uint32_t(2)); }); });
return undefined;
}
Value w6303(const Call& c) { (void)c;  return Value(f6303()); }
// constructor 1054
Value w6539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46169 = c[0]; 
(void)({ const Value t92423 = ({ const Value t92422[] = {el2_46169}; construct(G.Surface_48, t92422, uint32_t(1)); }); set(self, NM(77), t92423, SITE(60299)); t92423; });
return self;
}
// live 1919
Value w6612(const Call& c) { (void)c; Value self = c.self;  const Value water5_46202 = c.fn->held_()[0]; const Value oilP2_46200 = c.fn->held_()[1]; const Value fuel2_46203 = c.fn->held_()[2]; const Value TAU88_46207 = c.fn->held_()[3]; const Value clk2_46197 = c.fn->held_()[4]; const Value SOFT9_46215 = c.fn->held_()[5]; const Value TOP13_46219 = c.fn->held_()[6]; const Value bodyOf3_46209 = c.fn->held_()[7]; const Value clamp54_46199 = c.fn->held_()[8]; const Value U2_46208 = c.fn->held_()[9];  Value p_46655 = c[0]; Value S37_46656 = c[1]; Value D10_46657 = c[2]; Value v_46658 = c[3]; 
Value t_46659 = get(v_46658, NM(147), SITE(61019)); Value N8_46660 = TX(5504); Value d_46661 = construct(global(NM(529), SITE(61020)), nullptr, uint32_t(0));
(void)({ const Value t93637 = listed({({ const Value t93634[] = {t_46659}; call(water5_46202, undefined, t93634, uint32_t(1)); }), ({ const Value t93635[] = {t_46659}; call(oilP2_46200, undefined, t93635, uint32_t(1)); }), ({ const Value t93636[] = {t_46659, D10_46657}; call(fuel2_46203, undefined, t93636, uint32_t(2)); }), Value((truthy(get(t_46659, NM(2370), SITE(61022))) ? 0.56 : (truthy(get(v_46658, NM(126), SITE(61021))) ? 0.36 : 0.5)))}); ({ const Value t93638[] = {Value(function(w6613, "", 2, {p_46655, N8_46660, self}, 2))}; invoke(t93637, NM(21), SITE(61023), t93638, uint32_t(1)); }); });
double h4_46662 = ({ double t93641 = Jmod(num(({ const Value t93639 = d_46661; invoke(t93639, NM(1293), SITE(61024), nullptr, uint32_t(0)); })), 12.0); (t93641 + (num(({ const Value t93640 = d_46661; invoke(t93640, NM(1294), SITE(61025), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_46663 = ({ const Value t93642 = d_46661; invoke(t93642, NM(1294), SITE(61026), nullptr, uint32_t(0)); });
(void)({ const Value t93643 = p_46655; ({ const Value t93644[] = {Value(70.0), Value(6.0), Value((((h4_46662 / 12.0) * num(TAU88_46207)) - (M_PI / 2.0))), TX(5223), Value(8.4), Value(2.0), N8_46660, Value(0.0)}; invoke(t93643, NM(579), SITE(61027), t93644, uint32_t(8)); }); });
(void)({ const Value t93645 = p_46655; ({ const Value t93646[] = {Value(70.0), Value(6.0), Value((((num(m3_46663) / 60.0) * num(TAU88_46207)) - (M_PI / 2.0))), TX(5223), Value(12.6), Value(1.6), N8_46660, Value(0.0)}; invoke(t93645, NM(579), SITE(61028), t93646, uint32_t(8)); }); });
(void)f6546(p_46655, get(v_46658, NM(927), SITE(61029)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT9_46215);
(void)({ Value t93649 = get(v_46658, NM(35), SITE(61030)); f6546(p_46655, t93649, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t93647 = v_46658; ({ const Value t93648[] = {TX(5201), TX(5222)}; invoke(t93647, NM(254), SITE(61031), t93648, uint32_t(2)); }); }), undefined, SOFT9_46215); });
for (Walk t93650(listed({listed({Value((-70.0)), ({ const Value t93652[] = {Value(((-130.0) + (260.0 * num(f6551(v_46658, f6547(D10_46657, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t93652, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t93653 = p_46655; ({ const Value t93654[] = {S37_46656, get(v_46658, NM(0), SITE(61032))}; invoke(t93653, NM(1411), SITE(61033), t93654, uint32_t(2)); }); })})})); t93650.next();) { const Value t93651 = listOf(t93650.now()); Value X_46666 = element(t93651, 0.0); Value w_46667 = element(t93651, 1.0);
{
(void)({ const Value t93655 = p_46655; ({ const Value t93656[] = {X_46666, Value((-30.0)), w_46667, TX(5298), Value(54.0), Value(3.4), N8_46660, Value(10.0)}; invoke(t93655, NM(579), SITE(61034), t93656, uint32_t(8)); }); });
(void)({ const Value t93657 = p_46655; ({ const Value t93658[] = {X_46666, Value((-30.0)), Value(7.4), TX(5505)}; invoke(t93657, NM(246), SITE(61035), t93658, uint32_t(4)); }); });
(void)({ const Value t93659 = p_46655; ({ const Value t93660[] = {X_46666, Value((-30.0)), Value(3.0), TX(5506)}; invoke(t93659, NM(246), SITE(61036), t93660, uint32_t(4)); }); });
}
}
return undefined;
}
// back 2260
Value w6642(const Call& c) { (void)c; Value self = c.self;  const Value figured_46227 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1];  Value p_46863 = c[0]; Value S37_46864 = c[1]; Value D10_46865 = c[2]; 
Value I2_46866 = TX(5205); Value st4_46867 = made(SHAPE(1126), {Value(0.6), Value(0.15), Value(0.9)}); const Value t94142 = listOf(get(self, NM(799), SITE(61322))); Value X_46868 = element(t94142, 0.0); Value Y_46869 = element(t94142, 1.0); Value w_46870 = element(t94142, 2.0); Value h4_46871 = element(t94142, 3.0);
(void)({ const Value t94143 = p_46863; ({ const Value t94144[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t94145 = p_46863; ({ const Value t94146[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5589), TX(5590), TX(5330)}; invoke(t94145, NM(1092), SITE(61323), t94146, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t94143, NM(293), SITE(61324), t94144, uint32_t(5)); }); });
(void)({ const Value t94147 = p_46863; ({ const Value t94148[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t94149 = p_46863; ({ const Value t94150[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5591), TX(5592), TX(5593)}; invoke(t94149, NM(1092), SITE(61325), t94150, uint32_t(7)); }); }), TX(5203), Value(1.2)}; invoke(t94147, NM(293), SITE(61326), t94148, uint32_t(5)); }); });
for (Walk t94151(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(115), SITE(61327))})); t94151.next();) { const Value t94152 = listOf(t94151.now()); Value x_46875 = element(t94152, 0.0); Value y_46876 = element(t94152, 1.0); Value r4_46877 = element(t94152, 2.0);
{
(void)({ const Value t94153 = p_46863; ({ const Value t94154[] = {x_46875, y_46876, add(r4_46877, Value(3.4)), TX(5594)}; invoke(t94153, NM(246), SITE(61328), t94154, uint32_t(4)); }); });
(void)({ const Value t94155 = p_46863; ({ const Value t94156[] = {x_46875, y_46876, add(r4_46877, Value(2.0)), ({ const Value t94157 = p_46863; ({ const Value t94158[] = {x_46875, y_46876, add(r4_46877, Value(2.0))}; invoke(t94157, NM(1745), SITE(61329), t94158, uint32_t(3)); }); })}; invoke(t94155, NM(246), SITE(61330), t94156, uint32_t(4)); }); });
(void)({ const Value t94159 = p_46863; ({ const Value t94160[] = {x_46875, y_46876, r4_46877, TX(5595), TX(5596)}; invoke(t94159, NM(712), SITE(61331), t94160, uint32_t(5)); }); });
}
}
(void)({ const Value t94161 = p_46863; ({ const Value t94162[] = {S37_46864, get(S37_46864, NM(1126), SITE(61332)), get(S37_46864, NM(303), SITE(61333)), Value(63.0), Value(5.0), TX(5597)}; invoke(t94161, NM(929), SITE(61334), t94162, uint32_t(6)); }); });
(void)({ const Value t94163 = p_46863; ({ const Value t94164[] = {S37_46864, Value(65.0), made(SHAPE(1152), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_46866, I2_46866, I2_46866}), TX(5598)})}; invoke(t94163, NM(2558), SITE(61335), t94164, uint32_t(3)); }); });
(void)({ const Value t94165 = p_46863; ({ const Value t94166[] = {S37_46864, Value(45.0), Value(11.4), I2_46866, made(SHAPE(1153), {st4_46867, TX(5599)})}; invoke(t94165, NM(2559), SITE(61336), t94166, uint32_t(5)); }); });
(void)({ const Value t94167 = p_46863; ({ const Value t94168[] = {TX(5148), Value((-76.0)), Value(14.0), Value(6.6), TX(5600), made(SHAPE(1156), {Value(34.0)})}; invoke(t94167, NM(103), SITE(61337), t94168, uint32_t(6)); }); });
(void)({ const Value t94169 = p_46863; ({ const Value t94170[] = {add(TX(5220), get(S37_46864, NM(2560), SITE(61338))), Value((-76.0)), Value(22.6), Value(6.0), TX(5600), made(SHAPE(1156), {Value(34.0)})}; invoke(t94169, NM(103), SITE(61339), t94170, uint32_t(6)); }); });
const Value t94171 = listOf(get(self, NM(115), SITE(61340))); Value a2_46872 = element(t94171, 0.0); Value b_46873 = element(t94171, 1.0); Value r_46874 = element(t94171, 2.0);
(void)({ const Value t94172[] = {p_46863, a2_46872, b_46873, r_46874, Value(280.0), made(SHAPE(1180), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_46867, I2_46866, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_46227, undefined, t94172, uint32_t(6)); });
(void)({ const Value t94173 = p_46863; ({ const Value t94174[] = {get(U2_46208, NM(140), SITE(61341)), a2_46872, add(b_46873, Value(27.0)), Value(6.6), TX(5600), made(SHAPE(1156), {Value(34.0)})}; invoke(t94173, NM(103), SITE(61342), t94174, uint32_t(6)); }); });
(void)({ const Value t94175 = p_46863; ({ const Value t94176[] = {Value(((num(X_46868) - (num(w_46870) / 2.0)) - 3.0)), Value(((num(Y_46869) - (num(h4_46871) / 2.0)) - 3.0)), add(w_46870, Value(6.0)), add(h4_46871, Value(6.0)), Value(5.0), TX(5205), TX(5230)}; invoke(t94175, NM(107), SITE(61343), t94176, uint32_t(7)); }); });
(void)({ const Value t94177 = p_46863; ({ const Value t94178[] = {Value((num(X_46868) - (num(w_46870) / 2.0))), Value((num(Y_46869) - (num(h4_46871) / 2.0))), w_46870, h4_46871, Value(3.0), TX(5601), TX(5602)}; invoke(t94177, NM(107), SITE(61344), t94178, uint32_t(7)); }); });
return undefined;
}
// live 2280
Value w6643(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_46203 = c.fn->held_()[0]; const Value clamp54_46199 = c.fn->held_()[1]; const Value water5_46202 = c.fn->held_()[2]; const Value clk2_46197 = c.fn->held_()[3]; const Value U2_46208 = c.fn->held_()[4];  Value p_46878 = c[0]; Value S37_46879 = c[1]; Value D10_46880 = c[2]; Value v_46881 = c[3]; 
Value t_46882 = get(v_46881, NM(147), SITE(61345)); Value I2_46883 = TX(5603); Value O2_46884 = TX(5604); const Value t94179 = listOf(get(self, NM(799), SITE(61346))); Value X_46885 = element(t94179, 0.0); Value Y_46886 = element(t94179, 1.0); Value q2_46887 = TX(5605);
(void)({ const Value t94180 = p_46878; ({ const Value t94181[] = {TX(5176), Value((-80.0)), Value((num(Y_46886) - 7.4)), Value(6.2), I2_46883, made(SHAPE(1181), {Value(1.0), Value(700.0)})}; invoke(t94180, NM(37), SITE(61347), t94181, uint32_t(6)); }); });
(void)({ const Value t94182 = p_46878; ({ const Value t94183[] = {TX(5177), Value(80.0), Value((num(Y_46886) - 7.4)), Value(6.2), I2_46883, made(SHAPE(1181), {Value(1.0), Value(700.0)})}; invoke(t94182, NM(37), SITE(61348), t94183, uint32_t(6)); }); });
for (Walk t94184(listed({listed({Value((-92.0)), ({ const Value t94186[] = {t_46882, D10_46880}; call(fuel2_46203, undefined, t94186, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t94187[] = {({ const Value t94188[] = {t_46882}; call(water5_46202, undefined, t94188, uint32_t(1)); })}; call(clamp54_46199, undefined, t94187, uint32_t(1)); })})})); t94184.next();) { const Value t94185 = listOf(t94184.now()); Value x_46891 = element(t94185, 0.0); Value f3_46892 = element(t94185, 1.0);
{ double i_46893 = 0.0;
for (; (i_46893 < 9.0); (i_46893 = (i_46893 + 1.0))) {
(void)({ const Value t94190 = p_46878; ({ const Value t94191[] = {add(x_46891, Value((i_46893 * 5.8))), Value((num(Y_46886) - 1.4)), Value(4.4), Value(8.0), (({ double t94193 = i_46893; (t94193 < Jround((num(({ const Value t94192[] = {f3_46892}; call(clamp54_46199, undefined, t94192, uint32_t(1)); })) * 9.0))); }) ? I2_46883 : q2_46887)}; invoke(t94190, NM(229), SITE(61349), t94191, uint32_t(5)); }); });
} }
}
(void)({ const Value t94194 = p_46878; ({ const Value t94195[] = {get(v_46881, NM(927), SITE(61350)), Value((-13.0)), Y_46886, Value(15.0), I2_46883, O2_46884, made(SHAPE(1157), {Value(3.0), Value(36.0)})}; invoke(t94194, NM(2565), SITE(61351), t94195, uint32_t(7)); }); });
(void)({ const Value t94196 = p_46878; ({ const Value t94197[] = {get(v_46881, NM(35), SITE(61352)), Value(20.0), Y_46886, Value(15.0), ({ const Value t94198 = v_46881; ({ const Value t94199[] = {I2_46883, TX(5606)}; invoke(t94198, NM(254), SITE(61353), t94199, uint32_t(2)); }); }), O2_46884, made(SHAPE(1156), {Value(14.0)})}; invoke(t94196, NM(2565), SITE(61354), t94197, uint32_t(7)); }); });
(void)({ const Value t94205 = listed({listed({TX(5518), ({ const Value t94200 = get(v_46881, NM(126), SITE(61355)); !truthy(t94200) ? t94200 : Value(!truthy(get(t_46882, NM(2370), SITE(61356)))); })}), listed({TX(5518), ({ const Value t94203 = ({ const Value t94201 = get(v_46881, NM(126), SITE(61357)); !truthy(t94201) ? t94201 : get(t_46882, NM(2370), SITE(61358)); }); !truthy(t94203) ? t94203 : Value(less(({ const Value t94202 = get(t_46882, NM(2530), SITE(61359)); truthy(t94202) ? t94202 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t94204 = get(v_46881, NM(126), SITE(61360)); !truthy(t94204) ? t94204 : Value(!!truthy(get(t_46882, NM(2571), SITE(61361)))); })})}); ({ const Value t94206[] = {Value(function(w6644, "", 2, {p_46878}, 2))}; invoke(t94205, NM(21), SITE(61362), t94206, uint32_t(1)); }); });
(void)({ const Value t94207 = p_46878; ({ const Value t94208[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(419)}; invoke(t94207, NM(246), SITE(61363), t94208, uint32_t(4)); }); });
(void)({ const Value t94209 = p_46878; ({ const Value t94210[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_46881, NM(257), SITE(61364))) ? TX(5274) : TX(5607))}; invoke(t94209, NM(246), SITE(61365), t94210, uint32_t(4)); }); });
const Value t94211 = listOf(get(self, NM(115), SITE(61366))); Value a2_46888 = element(t94211, 0.0); Value b_46889 = element(t94211, 1.0); Value r_46890 = element(t94211, 2.0);
if (truthy(({ const Value t94212 = get(v_46881, NM(2520), SITE(61367)); !truthy(t94212) ? t94212 : Value(!truthy(get(p_46878, NM(2158), SITE(61368)))); }))) {
{
(void)({ const Value t94213 = p_46878; ({ const Value t94214[] = {Value((num(a2_46888) - 19.0)), add(b_46889, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5601), TX(5602)}; invoke(t94213, NM(107), SITE(61369), t94214, uint32_t(7)); }); });
(void)({ const Value t94215 = p_46878; ({ const Value t94216[] = {get(v_46881, NM(927), SITE(61370)), a2_46888, add(b_46889, Value(43.5)), Value(11.0), I2_46883, O2_46884, made(SHAPE(1157), {Value(3.0), Value(32.0)})}; invoke(t94215, NM(2565), SITE(61371), t94216, uint32_t(7)); }); });
}
}
for (Walk t94217(listed({listed({a2_46888, ({ const Value t94219[] = {Value(((-134.0) + (268.0 * num(f6551(v_46881, Value(280.0), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t94219, uint32_t(1)); }), Value((num(r_46890) - 5.0))}), listed({Value((-76.0)), ({ const Value t94220 = p_46878; ({ const Value t94221[] = {S37_46879, get(v_46881, NM(0), SITE(61372))}; invoke(t94220, NM(1411), SITE(61373), t94221, uint32_t(2)); }); }), Value(59.0)})})); t94217.next();) { const Value t94218 = listOf(t94217.now()); Value x_46897 = element(t94218, 0.0); Value w_46898 = element(t94218, 1.0); Value n3_46899 = element(t94218, 2.0);
{
(void)({ const Value t94222 = p_46878; ({ const Value t94223[] = {x_46897, Value((-12.0)), w_46898, TX(5223), n3_46899, Value(3.8), TX(5608), Value(12.0)}; invoke(t94222, NM(579), SITE(61374), t94223, uint32_t(8)); }); });
(void)({ const Value t94224 = p_46878; ({ const Value t94225[] = {x_46897, Value((-12.0)), Value(8.6), TX(5225)}; invoke(t94224, NM(246), SITE(61375), t94225, uint32_t(4)); }); });
(void)({ const Value t94226 = p_46878; ({ const Value t94227[] = {x_46897, Value((-12.0)), Value(8.6), Value(0.8), TX(5609)}; invoke(t94226, NM(47), SITE(61376), t94227, uint32_t(5)); }); });
}
}
return undefined;
}
// toward 4418
Value w6801(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47959 = c[0]; Value n3_47960 = c[1]; Value f3_47961 = c[2]; 
Value a2_47962 = ({ const Value t96425[] = {c2_47959}; call(G.hue_113, undefined, t96425, uint32_t(1)); }); Value b_47963 = ({ const Value t96426[] = {n3_47960}; call(G.hue_113, undefined, t96426, uint32_t(1)); });
return ({ Value t96434 = ({ Value t96431 = add(TX(1395), ({ const Value t96427[] = {({ const Value t96428[] = {get(a2_47962, NM(152), SITE(62712)), get(b_47963, NM(152), SITE(62713)), f3_47961}; call(G.mix_102, undefined, t96428, uint32_t(3)); })}; call(G.two6_115, undefined, t96427, uint32_t(1)); })); add(t96431, ({ const Value t96429[] = {({ const Value t96430[] = {get(a2_47962, NM(251), SITE(62714)), get(b_47963, NM(251), SITE(62715)), f3_47961}; call(G.mix_102, undefined, t96430, uint32_t(3)); })}; call(G.two6_115, undefined, t96429, uint32_t(1)); })); }); add(t96434, ({ const Value t96432[] = {({ const Value t96433[] = {get(a2_47962, NM(121), SITE(62716)), get(b_47963, NM(121), SITE(62717)), f3_47961}; call(G.mix_102, undefined, t96433, uint32_t(3)); })}; call(G.two6_115, undefined, t96432, uint32_t(1)); })); });
}
// volt 4513
Value w6828(const Call& c) { (void)c;     Value t_48051 = c[0]; 
return Value((truthy(get(t_48051, NM(2370), SITE(62808))) ? 0.72 : (truthy(get(t_48051, NM(1420), SITE(62807))) ? 0.52 : 0.0)));
}
// live 4727
Value w6848(const Call& c) { Globals& G = *now_; (void)c;     Value p_48128 = c[0]; Value S37_48129 = c[1]; Value D10_48130 = c[2]; Value v_48131 = c[3]; 
Value t_48132 = get(v_48131, NM(147), SITE(63002));
(void)({ const Value t96878 = p_48128; ({ const Value t96879[] = {get(v_48131, NM(35), SITE(63003)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t96880 = v_48131; ({ const Value t96881[] = {TX(5902), TX(5905)}; invoke(t96880, NM(254), SITE(63004), t96881, uint32_t(2)); }); }), ({ Obj* t96882 = object(2); copyInto(t96882, G.SQUARE_133); t96882->put(NM(2510), Value(29.0)); Value{t96882}; })}; invoke(t96878, NM(2557), SITE(63005), t96879, uint32_t(6)); }); });
(void)({ const Value t96883 = p_48128; ({ const Value t96884[] = {Value(0.0), Value(0.0), ({ const Value t96885 = p_48128; ({ const Value t96886[] = {S37_48129, get(v_48131, NM(0), SITE(63006))}; invoke(t96885, NM(1411), SITE(63007), t96886, uint32_t(2)); }); }), TX(5223), Value(81.0), Value(6.4), TX(288), Value(20.0)}; invoke(t96883, NM(579), SITE(63008), t96884, uint32_t(8)); }); });
(void)({ const Value t96887 = p_48128; ({ const Value t96888[] = {Value(0.0), Value(0.0), Value(13.0), TX(5213)}; invoke(t96887, NM(246), SITE(63009), t96888, uint32_t(4)); }); });
(void)({ const Value t96889 = p_48128; ({ const Value t96890[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5341)}; invoke(t96889, NM(47), SITE(63010), t96890, uint32_t(5)); }); });
(void)({ const Value t96891[] = {p_48128, get(v_48131, NM(927), SITE(63011)), Value(118.0), Value(2.0), Value(24.0), TX(5906), Value(28.0)}; call(G.num2_137, undefined, t96891, uint32_t(7)); });
(void)({ const Value t96892 = p_48128; ({ const Value t96893[] = {get(v_48131, NM(2566), SITE(63012)), Value(118.0), Value(19.0), Value(8.0), TX(5904)}; invoke(t96892, NM(37), SITE(63013), t96893, uint32_t(5)); }); });
for (Walk t96894(listed({listed({Value((-18.0)), ({ const Value t96896[] = {t_48132}; call(G.oilT_119, undefined, t96896, uint32_t(1)); }), Value(less(get(t_48132, NM(2371), SITE(63014)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t96897[] = {t_48132}; call(G.water_120, undefined, t96897, uint32_t(1)); }), Value(less(get(t_48132, NM(2564), SITE(63015)), Value(108.0), 1))})})); t96894.next();) { const Value t96895 = listOf(t96894.now()); Value y_48133 = element(t96895, 0.0); Value f3_48134 = element(t96895, 1.0); Value hot3_48135 = element(t96895, 2.0);
{ double i_48136 = 0.0;
for (; (i_48136 < 7.0); (i_48136 = (i_48136 + 1.0))) {
(void)({ const Value t96899 = p_48128; ({ const Value t96900[] = {Value(((-133.0) + (i_48136 * 4.6))), Value((num(y_48133) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_48136 / 7.0)), f3_48134, 0) ? (truthy(hot3_48135) ? TX(5182) : TX(5907)) : TX(5908))}; invoke(t96899, NM(229), SITE(63016), t96900, uint32_t(5)); }); });
} }
}
return undefined;
}
// back 5170
Value w6875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48304 = c[0]; Value S37_48305 = c[1]; 
Value x_48306 = get(p_48304, NM(7), SITE(63438));
(void)({ const Value t97576 = p_48304; ({ const Value t97577[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t97578 = p_48304; ({ const Value t97579[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(6043), TX(6044), TX(6045)}; invoke(t97578, NM(1092), SITE(63439), t97579, uint32_t(7)); }); })}; invoke(t97576, NM(107), SITE(63440), t97577, uint32_t(6)); }); });
for (Walk t97580(listed({Value((-1.0)), Value(1.0)})); t97580.next();) { Value m3_48309 = t97580.now();
{
(void)({ const Value t97581 = p_48304; ({ const Value t97582[] = {Value(((num(m3_48309) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5669), TX(5568)}; invoke(t97581, NM(107), SITE(63441), t97582, uint32_t(7)); }); });
(void)({ const Value t97583 = p_48304; ({ const Value t97584[] = {Value((num(m3_48309) * 74.0)), Value((-84.0)), Value(4.6), m3_48309}; invoke(t97583, NM(2572), SITE(63442), t97584, uint32_t(4)); }); });
}
}
(void)({ const Value t97585 = p_48304; ({ const Value t97586[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6046)}; invoke(t97585, NM(293), SITE(63443), t97586, uint32_t(3)); }); });
(void)({ const Value t97587 = p_48304; ({ const Value t97588[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6047), TX(5202), Value(1.4)}; invoke(t97587, NM(293), SITE(63444), t97588, uint32_t(5)); }); });
(void)({ const Value t97589 = p_48304; ({ const Value t97590[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4059)}; invoke(t97589, NM(2569), SITE(63445), t97590, uint32_t(5)); }); });
for (Walk t97591(listed({listed({Value((-88.0)), TX(6048)}), listed({Value(88.0), TX(6049)})})); t97591.next();) { const Value t97592 = listOf(t97591.now()); Value px3_48310 = element(t97592, 0.0); Value n4_48311 = element(t97592, 1.0);
{
(void)({ const Value t97593 = p_48304; ({ const Value t97594[] = {px3_48310, Value((-36.0)), Value(11.5), TX(5202)}; invoke(t97593, NM(246), SITE(63446), t97594, uint32_t(4)); }); });
{ double i_48312 = 0.0;
for (; (i_48312 < 14.0); (i_48312 = (i_48312 + 1.0))) {
{
double a2_48313 = (({ double t97596 = i_48312; (t97596 * G.TAU2_99); }) / 14.0);
(void)({ const Value t97597 = p_48304; ({ const Value t97598[] = {TX(5261), Value(1.6), add(px3_48310, Value((std::cos(a2_48313) * 7.0))), Value(((-36.0) + (std::sin(a2_48313) * 7.0))), add(px3_48310, Value((std::cos(a2_48313) * 10.8))), Value(((-36.0) + (std::sin(a2_48313) * 10.8)))}; invoke(t97597, NM(48), SITE(63447), t97598, uint32_t(6)); }); });
}
} }
(void)({ const Value t97599 = p_48304; ({ const Value t97600[] = {px3_48310, Value((-36.0)), Value(7.0), TX(5552)}; invoke(t97599, NM(246), SITE(63448), t97600, uint32_t(4)); }); });
(void)({ const Value t97601 = p_48304; ({ const Value t97602[] = {n4_48311, px3_48310, Value((-15.0)), Value(8.0), TX(6050), made(SHAPE(122), {Value(6.8)})}; invoke(t97601, NM(103), SITE(63449), t97602, uint32_t(6)); }); });
}
}
(void)({ const Value t97603 = p_48304; ({ const Value t97604[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5237), TX(5533), Value(1.2)}; invoke(t97603, NM(107), SITE(63450), t97604, uint32_t(8)); }); });
(void)({ const Value t97605 = p_48304; ({ const Value t97606[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t97607 = p_48304; ({ const Value t97608[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6051), TX(6052)}; invoke(t97607, NM(1092), SITE(63451), t97608, uint32_t(6)); }); })}; invoke(t97605, NM(107), SITE(63452), t97606, uint32_t(6)); }); });
(void)({ const Value t97609 = p_48304; ({ const Value t97610[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5237), TX(5533), Value(1.2)}; invoke(t97609, NM(107), SITE(63453), t97610, uint32_t(8)); }); });
(void)({ const Value t97611 = p_48304; ({ const Value t97612[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t97613 = p_48304; ({ const Value t97614[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6051), TX(6052)}; invoke(t97613, NM(1092), SITE(63454), t97614, uint32_t(6)); }); })}; invoke(t97611, NM(107), SITE(63455), t97612, uint32_t(6)); }); });
{ double i_48314 = 0.0;
for (; (i_48314 < 40.0); (i_48314 = (i_48314 + 1.0))) {
(void)({ const Value t97616 = p_48304; ({ const Value t97617[] = {({ const Value t97618 = self; ({ const Value t97619[] = {Value((i_48314 / 40.0))}; invoke(t97618, NM(108), SITE(63456), t97619, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t97620 = self; ({ const Value t97621[] = {Value((i_48314 / 40.0))}; invoke(t97620, NM(665), SITE(63457), t97621, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t97622 = self; ({ const Value t97623[] = {Value((i_48314 / 40.0))}; invoke(t97622, NM(665), SITE(63458), t97623, uint32_t(1)); }); })))), TX(6052)}; invoke(t97616, NM(229), SITE(63459), t97617, uint32_t(5)); }); });
} }
double n3_48307 = ({ Value t97624 = get(S37_48305, NM(303), SITE(63460)); (num(t97624) / num(get(S37_48305, NM(2583), SITE(63461)))); }); Value e_48308 = ({ const Value t97625 = p_48304; ({ const Value t97626[] = {S37_48305, Value((196.0 / n3_48307)), Value(9.6), Value(1.0)}; invoke(t97625, NM(319), SITE(63462), t97626, uint32_t(4)); }); });
{ Value i_48315 = Value(0.0);
for (; less(i_48315, Value(n3_48307), 2); (void)(i_48315 = add(i_48315, e_48308))) {
(void)({ const Value t97628 = p_48304; ({ const Value t97629[] = {Value(toStr(Value(({ double t97631 = ({ Value t97630 = i_48315; (num(t97630) * num(get(S37_48305, NM(2583), SITE(63463)))); }); (t97631 / num(get(S37_48305, NM(2560), SITE(63464)))); })))), ({ const Value t97632[] = {({ const Value t97633 = self; ({ const Value t97634[] = {Value((num(i_48315) / n3_48307))}; invoke(t97633, NM(108), SITE(63465), t97634, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_100, undefined, t97632, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6053), made(SHAPE(1195), {TX(5663), Value(700.0)})}; invoke(t97628, NM(37), SITE(63466), t97629, uint32_t(6)); }); });
} }
{ Value q2_48316 = ({ const Value t97636 = self; ({ const Value t97637[] = {Value(({ Value t97638 = get(S37_48305, NM(1126), SITE(63467)); (num(t97638) / num(get(S37_48305, NM(303), SITE(63468)))); }))}; invoke(t97636, NM(108), SITE(63469), t97637, uint32_t(1)); }); });
for (; less(q2_48316, Value(97.0), 0); (void)(q2_48316 = add(q2_48316, Value(5.0)))) {
(void)({ const Value t97639 = p_48304; ({ const Value t97640[] = {q2_48316, Value(47.4), Value(3.0), Value(2.4), TX(6053)}; invoke(t97639, NM(229), SITE(63470), t97640, uint32_t(5)); }); });
} }
(void)({ const Value t97641 = p_48304; ({ const Value t97642[] = {add(add(TX(5220), get(S37_48305, NM(2560), SITE(63471))), TX(5964)), Value(0.0), Value(69.6), Value(7.4), TX(6053), made(SHAPE(1195), {TX(5663), Value(700.0)})}; invoke(t97641, NM(103), SITE(63472), t97642, uint32_t(6)); }); });
(void)({ const Value t97643 = p_48304; ({ const Value t97644[] = {get(G.U_21, NM(140), SITE(63473)), Value(53.0), Value((-21.4)), Value(7.0), TX(6053), made(SHAPE(1213), {TX(9), Value(700.0), Value(21.0)})}; invoke(t97643, NM(37), SITE(63474), t97644, uint32_t(6)); }); });
return undefined;
}
// back 5222
Value w6880(const Call& c) { (void)c;     Value p_48328 = c[0]; Value S37_48329 = c[1]; 
(void)({ const Value t97667 = p_48328; ({ const Value t97668[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6056), TX(6057)}; invoke(t97667, NM(651), SITE(63491), t97668, uint32_t(7)); }); });
(void)({ const Value t97669 = p_48328; ({ const Value t97670[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6058), Value(1.2)}; invoke(t97669, NM(107), SITE(63492), t97670, uint32_t(8)); }); });
for (Walk t97671(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t97671.next();) { const Value t97672 = listOf(t97671.now()); Value a2_48331 = element(t97672, 0.0); Value b_48332 = element(t97672, 1.0);
(void)({ const Value t97673 = p_48328; ({ const Value t97674[] = {a2_48331, b_48332, Value(4.4), add(a2_48331, b_48332)}; invoke(t97673, NM(2572), SITE(63493), t97674, uint32_t(4)); }); });
}
(void)({ const Value t97675 = p_48328; ({ const Value t97676[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t97677 = p_48328; ({ const Value t97678[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t97677, NM(1077), SITE(63494), t97678, uint32_t(3)); }); })}; invoke(t97675, NM(246), SITE(63495), t97676, uint32_t(4)); }); });
(void)({ const Value t97679 = p_48328; ({ const Value t97680[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5230)}; invoke(t97679, NM(246), SITE(63496), t97680, uint32_t(4)); }); });
(void)({ const Value t97681 = p_48328; ({ const Value t97682[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6059), TX(6060)}; invoke(t97681, NM(712), SITE(63497), t97682, uint32_t(5)); }); });
Value S210_48330 = get(S37_48329, NM(1126), SITE(63498));
(void)({ const Value t97683 = p_48328; ({ const Value t97684[] = {S37_48329, Value((num(S210_48330) * 0.47)), Value((num(S210_48330) * 0.72)), Value(77.5), Value(7.0), TX(6061)}; invoke(t97683, NM(929), SITE(63499), t97684, uint32_t(6)); }); });
(void)({ const Value t97685 = p_48328; ({ const Value t97686[] = {S37_48329, Value((num(S210_48330) * 0.72)), Value((num(S210_48330) * 0.93)), Value(77.5), Value(7.0), TX(6062)}; invoke(t97685, NM(929), SITE(63500), t97686, uint32_t(6)); }); });
(void)({ const Value t97687 = p_48328; ({ const Value t97688[] = {S37_48329, Value((num(S210_48330) * 0.93)), get(S37_48329, NM(303), SITE(63501)), Value(77.5), Value(7.0), TX(6063)}; invoke(t97687, NM(929), SITE(63502), t97688, uint32_t(6)); }); });
(void)({ const Value t97689 = p_48328; ({ const Value t97690[] = {S37_48329, Value(73.0), made(SHAPE(1208), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5701), Value(0.0), TX(6064)})})}; invoke(t97689, NM(2558), SITE(63503), t97690, uint32_t(3)); }); });
(void)({ const Value t97691 = p_48328; ({ const Value t97692[] = {S37_48329, Value(49.0), Value(14.0), TX(5701), made(SHAPE(1166), {made(SHAPE(1126), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t97691, NM(2559), SITE(63504), t97692, uint32_t(5)); }); });
(void)({ const Value t97693 = p_48328; ({ const Value t97694[] = {add(TX(5466), get(S37_48329, NM(2560), SITE(63505))), Value((-36.0)), Value(20.5), Value(7.8), TX(6065), made(SHAPE(1195), {TX(5663), Value(700.0)})}; invoke(t97693, NM(103), SITE(63506), t97694, uint32_t(6)); }); });
(void)({ const Value t97695 = p_48328; ({ const Value t97696[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5237), TX(6018)}; invoke(t97695, NM(284), SITE(63507), t97696, uint32_t(7)); }); });
(void)({ const Value t97697 = p_48328; ({ const Value t97698[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5237), TX(6018)}; invoke(t97697, NM(284), SITE(63508), t97698, uint32_t(7)); }); });
for (Walk t97699(listed({listed({Value((-60.0)), TX(3880)}), listed({Value(0.0), TX(5180)}), listed({Value(60.0), TX(5176)})})); t97699.next();) { const Value t97700 = listOf(t97699.now()); Value y_48333 = element(t97700, 0.0); Value n3_48334 = element(t97700, 1.0);
{
(void)({ const Value t97701 = p_48328; ({ const Value t97702[] = {Value(94.0), y_48333, Value(28.5), ({ const Value t97703 = p_48328; ({ const Value t97704[] = {Value(94.0), y_48333, Value(28.5)}; invoke(t97703, NM(1077), SITE(63509), t97704, uint32_t(3)); }); })}; invoke(t97701, NM(246), SITE(63510), t97702, uint32_t(4)); }); });
(void)({ const Value t97705 = p_48328; ({ const Value t97706[] = {Value(94.0), y_48333, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1214), {Value(4.0), n3_48334, TX(5230), (equal(y_48333, Value(0.0)) ? TX(6063) : null), Value(8.0)})}; invoke(t97705, NM(87), SITE(63511), t97706, uint32_t(6)); }); });
}
}
return undefined;
}
// pos 5514
Value w6901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48446 = c[0]; Value r_48447 = c[1]; 
Value f3_48448 = ({ const Value t98069[] = {Value((num(r_48447) / num(get(S37_48446, NM(303), SITE(63742)))))}; call(G.clamp2_100, undefined, t98069, uint32_t(1)); }); const Value t98072 = listOf(({ const Value t98070 = self; ({ const Value t98071[] = {f3_48448, Value(1.0)}; invoke(t98070, NM(53), SITE(63743), t98071, uint32_t(2)); }); })); Value a2_48449 = element(t98072, 0.0); Value b_48450 = element(t98072, 1.0);
return (less(f3_48448, Value(0.34), 0) ? listed({add(a2_48449, Value(6.0)), add(b_48450, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_48449, Value(3.0)), ({ Value t98073 = add(b_48450, Value(8.0)); add(t98073, Value((num(f3_48448) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// live 5928
Value w6944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48648 = c[0]; Value S37_48649 = c[1]; Value D10_48650 = c[2]; Value v_48651 = c[3]; 
(void)({ const Value t98684[] = {Value(46.0), Value(function(w6945, "", 2, {v_48651, S37_48649, p_48648, self}, 2))}; call(G.rowOf_139, undefined, t98684, uint32_t(2)); });
(void)({ const Value t98685 = p_48648; ({ const Value t98686[] = {get(v_48651, NM(927), SITE(64131)), Value(24.0), Value(64.0), Value(30.0), TX(6238), TX(6237), made(SHAPE(1157), {Value(3.0), Value(78.0)})}; invoke(t98685, NM(2565), SITE(64132), t98686, uint32_t(7)); }); });
(void)({ const Value t98687 = p_48648; ({ const Value t98688[] = {get(v_48651, NM(2566), SITE(64133)), Value(75.0), Value(73.0), Value(8.6), TX(6234), made(SHAPE(1156), {Value(24.0)})}; invoke(t98687, NM(37), SITE(64134), t98688, uint32_t(6)); }); });
(void)({ const Value t98689 = p_48648; ({ const Value t98690[] = {get(v_48651, NM(35), SITE(64135)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t98691 = v_48651; ({ const Value t98692[] = {TX(6238), TX(6239)}; invoke(t98691, NM(254), SITE(64136), t98692, uint32_t(2)); }); }), TX(6237), made(SHAPE(1156), {Value(32.0)})}; invoke(t98689, NM(2565), SITE(64137), t98690, uint32_t(7)); }); });
Value f3_48652 = (truthy(get(v_48651, NM(126), SITE(64139))) ? ({ const Value t98693[] = {get(v_48651, NM(147), SITE(64138)), D10_48650}; call(G.fuel_121, undefined, t98693, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t98694[] = {Value(6.0), Value(function(w6946, "", 2, {p_48648, f3_48652, v_48651}, 2))}; call(G.rowOf_139, undefined, t98694, uint32_t(2)); });
return undefined;
}
// live 6039
Value w6962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48716 = c[0]; Value S37_48717 = c[1]; Value D10_48718 = c[2]; Value v_48719 = c[3]; 
(void)({ const Value t98840[] = {Value(40.0), Value(function(w6963, "", 2, {v_48719, S37_48717, p_48716, self}, 2))}; call(G.rowOf_139, undefined, t98840, uint32_t(2)); });
if (truthy(get(v_48719, NM(126), SITE(64238)))) {
{
(void)({ const double t98841 = 0.12; set(get(p_48716, NM(7), SITE(64239)), NM(45), Value(t98841), SITE(64240)); t98841; });
(void)({ const Value t98842 = p_48716; ({ const Value t98843[] = {get(v_48719, NM(927), SITE(64241)), Value(1.5), Value(47.5), Value(44.0), TX(6268), Value(0.0), made(SHAPE(1223), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t98842, NM(2565), SITE(64242), t98843, uint32_t(7)); }); });
(void)({ const double t98844 = 1.0; set(get(p_48716, NM(7), SITE(64243)), NM(45), Value(t98844), SITE(64244)); t98844; });
}
}
(void)({ const Value t98845 = p_48716; ({ const Value t98846[] = {get(v_48719, NM(927), SITE(64245)), Value(0.0), Value(46.0), Value(42.0), TX(6272), TX(6273), made(SHAPE(1157), {Value(3.0), Value(94.0)})}; invoke(t98845, NM(2565), SITE(64246), t98846, uint32_t(7)); }); });
(void)({ const Value t98847 = p_48716; ({ const Value t98848[] = {get(v_48719, NM(2566), SITE(64247)), Value(72.0), Value(60.0), Value(9.6), TX(6269), made(SHAPE(1156), {Value(34.0)})}; invoke(t98847, NM(37), SITE(64248), t98848, uint32_t(6)); }); });
(void)({ const Value t98849 = p_48716; ({ const Value t98850[] = {get(v_48719, NM(35), SITE(64249)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t98851 = v_48719; ({ const Value t98852[] = {TX(6272), TX(6274)}; invoke(t98851, NM(254), SITE(64250), t98852, uint32_t(2)); }); }), TX(6273), made(SHAPE(1156), {Value(28.0)})}; invoke(t98849, NM(2565), SITE(64251), t98850, uint32_t(7)); }); });
return undefined;
}
// function 6215
Value w6981(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_48787 = c.fn->held_()[0]; const Value S37_48788 = c.fn->held_()[1];  Value i_48792 = c[0]; Value f3_48793 = c[1]; 
return ({ const Value t99109 = self; ({ const Value t99110[] = {p_48787, f3_48793, (({ double t99111 = (num(f3_48793) * num(get(S37_48788, NM(303), SITE(64419)))); less(Value(t99111), get(S37_48788, NM(1126), SITE(64420)), 3); }) ? TX(6314) : TX(6315))}; invoke(t99109, NM(1626), SITE(64421), t99110, uint32_t(3)); }); });
}
// function 6399
Value w7002(const Call& c) { (void)c;   const Value p_48873 = c.fn->held_()[0]; const Value x_48879 = c.fn->held_()[1]; const Value v_48876 = c.fn->held_()[2]; const Value f3_48880 = c.fn->held_()[3];  Value i_48881 = c[0]; Value q2_48882 = c[1]; 
return ({ const Value t99369 = p_48873; ({ const Value t99370[] = {add(x_48879, Value((num(i_48881) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t99372 = get(v_48876, NM(225), SITE(64602)); truthy(t99372) ? t99372 : ({ const Value t99371 = get(v_48876, NM(126), SITE(64603)); !truthy(t99371) ? t99371 : Value(less(q2_48882, f3_48880, 0)); }); })) ? TX(6350) : TX(6354))}; invoke(t99369, NM(229), SITE(64604), t99370, uint32_t(5)); }); });
}
// at15 6705
Value f7028(Value r_49041, Value D10_49031, Value S37_49032, Value rpm_49035, Value p_49030, Value rim4_49037, double size2_49039) { 
if (truthy(get(D10_49031, NM(1798), SITE(65096)))) {
return ({ const Value t99818 = D10_49031; ({ const Value t99819[] = {S37_49032, r_49041, rpm_49035}; invoke(t99818, NM(1798), SITE(65097), t99819, uint32_t(3)); }); });
}
Value a2_49042 = ({ const Value t99820 = p_49030; ({ const Value t99821[] = {S37_49032, r_49041}; invoke(t99820, NM(1411), SITE(65098), t99821, uint32_t(2)); }); }); double c2_49043 = std::cos(num(a2_49042)); double s2_49044 = std::sin(num(a2_49042)); Value R4_49045 = (truthy(rim4_49037) ? Value(({ Value t99823 = ({ const Value t99822 = get(D10_49031, NM(786), SITE(65099)); truthy(t99822) ? t99822 : add(get(S37_49032, NM(152), SITE(65100)), Value(3.0)); }); Jmin(num(t99823), (num(rim4_49037) - (size2_49039 * 1.6))); })) : ({ const Value t99824 = get(D10_49031, NM(786), SITE(65101)); truthy(t99824) ? t99824 : add(get(S37_49032, NM(152), SITE(65102)), Value(3.0)); }));
return listed({({ Value t99825 = get(S37_49032, NM(7), SITE(65103)); add(t99825, Value((c2_49043 * num(R4_49045)))); }), ({ Value t99826 = get(S37_49032, NM(8), SITE(65104)); add(t99826, Value((s2_49044 * num(R4_49045)))); }), Value(c2_49043), Value(s2_49044)});
}
// mark 8145
Value w7203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_49807 = c[0]; 
if (!truthy(get(self, NM(126), SITE(66744)))) {
return undefined;
}
Value t_49808 = call(G.now_202, undefined, nullptr, uint32_t(0)); double d_49809 = (num(t_49808) - num(get(self, NM(2653), SITE(66745))));
(void)({ const Value t101535 = t_49808; set(self, NM(2653), t101535, SITE(66746)); t101535; });
(void)({ Value t101538 = get(self, NM(236), SITE(66748)); ({ const Value t101537 = add(({ const Value t101536 = element(get(self, NM(236), SITE(66747)), k_49807); truthy(t101536) ? t101536 : Value(0.0); }), Value(d_49809)); put(t101538, k_49807, t101537); t101537; }); });
return undefined;
}
// parts2 8340
Value w7228(const Call& c) { Globals& G = *now_; (void)c;     Value A3_49882 = c[0]; Value s2_49883 = c[1]; Value key7_49884 = c[2]; 
if (!truthy(A3_49882)) {
return G.START_212;
}
Value M7_49885 = get(A3_49882, NM(1718), SITE(66997)); Value sky2_49886 = get(M7_49885, NM(336), SITE(66998)); double land2_49887 = ({ double t101788 = (0.67 * num(({ const Value t101786[] = {get(M7_49885, NM(212), SITE(66999)), Value((num(s2_49883) - 30.0)), add(s2_49883, Value(700.0)), Value(100.0)}; call(G.span_216, undefined, t101786, uint32_t(4)); }))); (t101788 + (0.33 * num(({ const Value t101787[] = {get(M7_49885, NM(651), SITE(67000)), Value((num(s2_49883) - 30.0)), add(s2_49883, Value(700.0)), Value(200.0)}; call(G.span_216, undefined, t101787, uint32_t(4)); })))); }); bool up6_49888 = less(get(M7_49885, NM(1868), SITE(67001)), Value(0.0), 1);
Value v_49889 = listed({Value((equal(get(M7_49885, NM(2682), SITE(67002)), null) ? 0.0 : 1.0)), Value((up6_49888 ? land2_49887 : 0.0)), (up6_49888 ? ({ const Value t101789[] = {get(M7_49885, NM(212), SITE(67003)), Value((num(s2_49883) - 30.0)), add(s2_49883, Value(260.0)), Value(100.0), G.built_217}; call(G.span_216, undefined, t101789, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_49886) ? 0.0 : (truthy(element(get(sky2_49886, NM(158), SITE(67005)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t101790 = get(sky2_49886, NM(2683), SITE(67004)); truthy(t101790) ? t101790 : Value(0.0); })))))), Value((truthy(({ Value t101792; t101792 = ({ const Value t101795 = ({ const Value t101793 = get(M7_49885, NM(1417), SITE(67006)); ({ const Value t101794[] = {key7_49884}; invoke(t101793, NM(191), SITE(67007), t101794, uint32_t(1)); }); }); if (t101795.none()) goto L101791; get(t101795, NM(560), SITE(67008)); }); L101791: t101792; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_49882, NM(4), SITE(67009)), NM(117), SITE(67010)))) {
return ({ const Value t101796 = G.WORDS_211; ({ const Value t101797[] = {Value(function(w7229, "", 2, {v_49889}, 2))}; invoke(t101796, NM(16), SITE(67011), t101797, uint32_t(1)); }); });
}
return ({ const Value t101798 = G.WORDS_211; ({ const Value t101799[] = {Value(function(w7230, "", 2, {v_49889}, 2))}; invoke(t101798, NM(16), SITE(67012), t101799, uint32_t(1)); }); });
}
// farOf 8514
Value w7260(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50002 = c[0]; 
return ({ Value t102033 = ({ Value t102032 = ({ Value t102031 = ({ const Value t102029[] = {q2_50002}; call(G.base_239, undefined, t102029, uint32_t(1)); }); add(t102031, Value(({ double t102030 = G.LANE_232; (t102030 * (num(get(q2_50002, NM(250), SITE(67148))) - 1.0)); }))); }); add(t102032, Value(G.HALF_234)); }); add(t102033, get(q2_50002, NM(352), SITE(67149))); });
}
// function 10000
Value w7378(const Call& c) { (void)c;   const Value n3_50628 = c.fn->held_()[0];  Value _2_50629 = c[0]; Value j_50630 = c[1]; 
return Value((less(n3_50628, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_50630, Value(0.5)))) / num(n3_50628)) - 1.0))) / (M_PI / 2.0))));
}
// rect 11178
Value w7417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_50786 = c[0]; Value y_50787 = c[1]; Value w_50788 = c[2]; Value h4_50789 = c[3]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103320[] = {x_50786, y_50787}; call(G.see_447, undefined, t103320, uint32_t(2)); });
(void)({ const Value t103321[] = {add(x_50786, w_50788), add(y_50787, h4_50789)}; call(G.see_447, undefined, t103321, uint32_t(2)); });
(void)({ const Value t103322 = get(G.P2_434, NM(229), SITE(68119)); ({ const Value t103323[] = {self, x_50786, y_50787, w_50788, h4_50789}; invoke(t103322, NM(241), SITE(68120), t103323, uint32_t(5)); }); });
return undefined;
}
// rotate 11219
Value w7425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_50798 = c[0]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103345 = get(G.P2_434, NM(583), SITE(68141)); ({ const Value t103346[] = {self, a2_50798}; invoke(t103345, NM(241), SITE(68142), t103346, uint32_t(2)); }); });
return undefined;
}
// function 12176
Value w7507(const Call& c) { (void)c;     Value q3_51288 = c[0]; 
return Value((truthy(get(q3_51288, NM(1690), SITE(69017))) ? 1.0 : 0.0));
}
// p 13068
Value f7588(Value X_51686, Value h4_51687, Value z_51688, Value K_51660) { 
return listed({({ const Value t105531 = K_51660; ({ const Value t105532[] = {X_51686, z_51688}; invoke(t105531, NM(311), SITE(69613), t105532, uint32_t(2)); }); }), ({ const Value t105533 = K_51660; ({ const Value t105534[] = {h4_51687, z_51688}; invoke(t105533, NM(312), SITE(69614), t105534, uint32_t(2)); }); })});
}
// poly2 13068
Value f7589(Value l_51689, Value q2_51690, Value line8_51691, Value c2_51664, Value K_51660) { if (missing(line8_51691)) line8_51691 = Value(true); 
(void)({ const Value t105535 = c2_51664; invoke(t105535, NM(174), SITE(69615), nullptr, uint32_t(0)); });
(void)({ const Value t105536 = l_51689; ({ const Value t105537[] = {Value(function(w7590, "", 2, {c2_51664}, 2))}; invoke(t105536, NM(21), SITE(69616), t105537, uint32_t(1)); }); });
(void)({ const Value t105538 = c2_51664; invoke(t105538, NM(179), SITE(69617), nullptr, uint32_t(0)); });
(void)({ const Value t105539 = q2_51690; set(c2_51664, NM(25), t105539, SITE(69618)); t105539; });
(void)({ const Value t105540 = c2_51664; invoke(t105540, NM(176), SITE(69619), nullptr, uint32_t(0)); });
if (truthy(line8_51691)) {
{
(void)({ const Value t105543 = ({ const Value t105541 = K_51660; ({ const Value t105542[] = {get(K_51660, NM(48), SITE(69620)), Value(0.5)}; invoke(t105541, NM(248), SITE(69621), t105542, uint32_t(2)); }); }); set(c2_51664, NM(173), t105543, SITE(69622)); t105543; });
(void)({ const double t105544 = 0.8; set(c2_51664, NM(177), Value(t105544), SITE(69623)); t105544; });
(void)({ const Value t105545 = c2_51664; invoke(t105545, NM(178), SITE(69624), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// roof 13695
Value w7670(const Call& c) { Globals& G = *now_; (void)c;     Value K_52044 = c[0]; Value i_52045 = c[1]; Value B13_52046 = c[2]; Value T5_52047 = c[3]; Value box10_52048 = c[4]; 
Value W9_52049 = G.FLYING_588; Value P15_52050 = get(T5_52047, NM(663), SITE(70215)); Value l_52051 = ({ const Value t106440 = ({ Arr* t106435 = array(2); spread(t106435, ({ const Value t106438 = ({ const Value t106437 = ({ const Value t106436 = get(W9_52049, NM(221), SITE(70216)); invoke(t106436, NM(226), SITE(70217), nullptr, uint32_t(0)); }); invoke(t106437, NM(216), SITE(70218), nullptr, uint32_t(0)); }); ({ const Value t106439[] = {Value(function(w7671, "", 1, {}, 2))}; invoke(t106438, NM(16), SITE(70219), t106439, uint32_t(1)); }); })); spread(t106435, get(W9_52049, NM(221), SITE(70220))); Value{t106435}; }); ({ const Value t106441[] = {Value(function(w7672, "", 1, {box10_52048, W9_52049}, 2))}; invoke(t106440, NM(16), SITE(70221), t106441, uint32_t(1)); }); }); Value N8_52052 = lengthOf(l_52051, SITE(70222)); const Value t106442 = K_52044; needObject(t106442); Value c2_52053 = get(t106442, NM(154), SITE(70223));

(void)f7673(1.0, ({ const Value t106443 = K_52044; ({ const Value t106444[] = {({ const Value t106445 = K_52044; ({ const Value t106446[] = {({ const Value t106447[] = {listed({Value(206.0), Value(202.0), Value(188.0)})}; call(P15_52050, undefined, t106447, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.6 * num(get(get(K_52044, NM(186), SITE(70224)), NM(218), SITE(70225)))))}; invoke(t106445, NM(249), SITE(70226), t106446, uint32_t(3)); }); })}; invoke(t106443, NM(248), SITE(70227), t106444, uint32_t(1)); }); }), c2_52053, l_52051);
if (({ Value t106448 = element(element(l_52051, 5.0), 2.0); less(t106448, element(element(l_52051, 0.0), 2.0), 1); })) {
(void)f7673(2.0, ({ const Value t106449 = K_52044; ({ const Value t106450[] = {({ const Value t106451[] = {listed({Value(246.0), Value(243.0), Value(232.0)})}; call(P15_52050, undefined, t106451, uint32_t(1)); })}; invoke(t106449, NM(248), SITE(70228), t106450, uint32_t(1)); }); }), c2_52053, l_52051);
}
(void)f7675(1.0, 2.0, ({ const Value t106452 = K_52044; ({ const Value t106453[] = {({ const Value t106454[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(P15_52050, undefined, t106454, uint32_t(1)); })}; invoke(t106452, NM(248), SITE(70229), t106453, uint32_t(1)); }); }), c2_52053, N8_52052, l_52051);
(void)f7675(3.0, 4.0, ({ const Value t106455[] = {K_52044, T5_52047, get(T5_52047, NM(892), SITE(70230)), Value(0.95)}; call(G.glow_630, undefined, t106455, uint32_t(4)); }), c2_52053, N8_52052, l_52051);
Value y02_52056 = ({ const Value t106456 = W9_52049; ({ const Value t106457[] = {Value(7.2)}; invoke(t106456, NM(197), SITE(70231), t106457, uint32_t(1)); }); });
if (less(get(get(K_52044, NM(186), SITE(70232)), NM(218), SITE(70233)), Value(0.3), 0)) {
(void)({ const Value t106458[] = {B13_52046, TX(128), Value(0.0), add(add(y02_52056, get(W9_52049, NM(147), SITE(70234))), Value(0.06)), Value(0.78), ({ const Value t106459 = K_52044; ({ const Value t106460[] = {({ const Value t106461[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(P15_52050, undefined, t106461, uint32_t(1)); })}; invoke(t106459, NM(248), SITE(70235), t106460, uint32_t(1)); }); })}; call(G.edged_621, undefined, t106458, uint32_t(6)); });
}
(void)({ const Value t106462[] = {K_52044, B13_52046, T5_52047, TX(128), Value(0.0), add(add(y02_52056, get(W9_52049, NM(147), SITE(70236))), Value(0.06)), Value(0.78), ({ const Value t106463 = get(T5_52047, NM(892), SITE(70237)); ({ const Value t106464[] = {Value(function(w7676, "", 1, {}, 2))}; invoke(t106463, NM(16), SITE(70238), t106464, uint32_t(1)); }); })}; call(G.word_629, undefined, t106462, uint32_t(8)); });
for (Walk t106465(listed({Value((-2.4)), Value(2.4)})); t106465.next();) { Value x_52073 = t106465.now();
(void)({ const Value t106466 = B13_52046; ({ const Value t106467[] = {x_52073, add(y02_52056, get(W9_52049, NM(147), SITE(70239))), Value(0.05), Value(0.3), ({ const Value t106468[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_52050, undefined, t106468, uint32_t(1)); }), Value(false)}; invoke(t106466, NM(229), SITE(70240), t106467, uint32_t(6)); }); });
}
return undefined;
}
// face5 13804
Value f7688(Value a2_52138, Value b_52139, Value fill_52140, Value c2_52136, Value N8_52132, Value W9_52130, Value F6_52133) { 
(void)({ const Value t106728 = c2_52136; invoke(t106728, NM(174), SITE(70376), nullptr, uint32_t(0)); });
(void)({ const Value t106729 = c2_52136; ({ const Value t106730[] = {({ const Value t106731 = N8_52132; ({ const Value t106732[] = {get(W9_52130, NM(120), SITE(70377))}; invoke(t106731, NM(108), SITE(70378), t106732, uint32_t(1)); }); }), ({ const Value t106733 = N8_52132; ({ const Value t106734[] = {a2_52138}; invoke(t106733, NM(256), SITE(70379), t106734, uint32_t(1)); }); })}; invoke(t106729, NM(181), SITE(70380), t106730, uint32_t(2)); }); });
(void)({ const Value t106735 = c2_52136; ({ const Value t106736[] = {({ const Value t106737 = N8_52132; ({ const Value t106738[] = {get(W9_52130, NM(121), SITE(70381))}; invoke(t106737, NM(108), SITE(70382), t106738, uint32_t(1)); }); }), ({ const Value t106739 = N8_52132; ({ const Value t106740[] = {a2_52138}; invoke(t106739, NM(256), SITE(70383), t106740, uint32_t(1)); }); })}; invoke(t106735, NM(180), SITE(70384), t106736, uint32_t(2)); }); });
(void)({ const Value t106741 = c2_52136; ({ const Value t106742[] = {({ const Value t106743 = F6_52133; ({ const Value t106744[] = {get(W9_52130, NM(121), SITE(70385))}; invoke(t106743, NM(108), SITE(70386), t106744, uint32_t(1)); }); }), ({ const Value t106745 = F6_52133; ({ const Value t106746[] = {b_52139}; invoke(t106745, NM(256), SITE(70387), t106746, uint32_t(1)); }); })}; invoke(t106741, NM(180), SITE(70388), t106742, uint32_t(2)); }); });
(void)({ const Value t106747 = c2_52136; ({ const Value t106748[] = {({ const Value t106749 = F6_52133; ({ const Value t106750[] = {get(W9_52130, NM(120), SITE(70389))}; invoke(t106749, NM(108), SITE(70390), t106750, uint32_t(1)); }); }), ({ const Value t106751 = F6_52133; ({ const Value t106752[] = {b_52139}; invoke(t106751, NM(256), SITE(70391), t106752, uint32_t(1)); }); })}; invoke(t106747, NM(180), SITE(70392), t106748, uint32_t(2)); }); });
(void)({ const Value t106753 = c2_52136; invoke(t106753, NM(179), SITE(70393), nullptr, uint32_t(0)); });
(void)({ const Value t106754 = fill_52140; set(c2_52136, NM(25), t106754, SITE(70394)); t106754; });
(void)({ const Value t106755 = c2_52136; invoke(t106755, NM(176), SITE(70395), nullptr, uint32_t(0)); });
return undefined;
}
// board10 13913
Value f7708(double y_52218, double h4_52219, Value q2_52220, Value P15_52191, Value K_52188, Value L3_52192) { 
return ({ const Value t107001 = P15_52191; ({ const Value t107002[] = {Value((-3.7)), Value(y_52218), Value(7.4), Value(h4_52219), f7706(q2_52220, K_52188, L3_52192)}; invoke(t107001, NM(107), SITE(70538), t107002, uint32_t(5)); }); });
}
// soil 14459
double f7741(Value a3_52435, Value K_52415, Value i_52416, Value P15_52418) { 
return ({ Value t107566 = ({ const Value t107561 = get(K_52415, NM(78), SITE(70938)); ({ const Value t107562[] = {({ Value t107563 = get(i_52416, NM(77), SITE(70939)); add(t107563, Value((num(a3_52435) * num(get(P15_52418, NM(139), SITE(70940)))))); }), get(i_52416, NM(133), SITE(70941))}; invoke(t107561, NM(53), SITE(70942), t107562, uint32_t(2)); }); }); (num(t107566) - num(({ const Value t107564 = get(K_52415, NM(78), SITE(70943)); ({ const Value t107565[] = {get(i_52416, NM(77), SITE(70944)), get(i_52416, NM(133), SITE(70945))}; invoke(t107564, NM(53), SITE(70946), t107565, uint32_t(2)); }); }))); });
}
// maypole 15436
Value w7806(const Call& c) { Globals& G = *now_; (void)c;     Value K_52881 = c[0]; Value q2_52882 = c[1]; Value T5_52883 = c[2]; 
const Value t108970 = K_52881; needObject(t108970); Value c2_52884 = get(t108970, NM(154), SITE(71999)); const Value t108971 = T5_52883; needObject(t108971); Value x_52885 = get(t108971, NM(7), SITE(72000)); Value y_52886 = get(t108971, NM(8), SITE(72001)); Value m3_52887 = get(t108971, NM(250), SITE(72002));
(void)({ const double t108972 = Jmax(1.4, (0.2 * num(m3_52887))); set(c2_52884, NM(177), Value(t108972), SITE(72003)); t108972; });
{ double e_52888 = 0.0;
for (; (e_52888 < 12.0); (e_52888 = (e_52888 + 1.0))) {
{
(void)({ const Value t108976 = ({ const Value t108974 = T5_52883; ({ const Value t108975[] = {(truthy(double(i32(e_52888) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t108974, NM(176), SITE(72004), t108975, uint32_t(1)); }); }); set(c2_52884, NM(173), t108976, SITE(72005)); t108976; });
(void)({ const Value t108977 = c2_52884; invoke(t108977, NM(174), SITE(72006), nullptr, uint32_t(0)); });
(void)({ const Value t108978 = c2_52884; ({ const Value t108979[] = {x_52885, Value((num(y_52886) - (e_52888 * num(m3_52887))))}; invoke(t108978, NM(181), SITE(72007), t108979, uint32_t(2)); }); });
(void)({ const Value t108980 = c2_52884; ({ const Value t108981[] = {x_52885, Value((num(y_52886) - ((e_52888 + 1.0) * num(m3_52887))))}; invoke(t108980, NM(180), SITE(72008), t108981, uint32_t(2)); }); });
(void)({ const Value t108982 = c2_52884; invoke(t108982, NM(178), SITE(72009), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t108985 = ({ const Value t108983 = T5_52883; ({ const Value t108984[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t108983, NM(176), SITE(72010), t108984, uint32_t(1)); }); }); set(c2_52884, NM(173), t108985, SITE(72011)); t108985; });
(void)({ const double t108986 = Jmax(1.4, (0.24 * num(m3_52887))); set(c2_52884, NM(177), Value(t108986), SITE(72012)); t108986; });
for (Walk t108987(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t108987.next();) { const Value t108988 = listOf(t108987.now()); Value b_52889 = element(t108988, 0.0); Value r_52890 = element(t108988, 1.0);
{
(void)({ const Value t108989 = c2_52884; invoke(t108989, NM(174), SITE(72013), nullptr, uint32_t(0)); });
(void)({ const Value t108990 = c2_52884; ({ const Value t108991[] = {x_52885, Value((num(y_52886) - (num(b_52889) * num(m3_52887)))), Value((num(r_52890) * num(m3_52887))), Value((0.26 * num(m3_52887))), Value(0.0), Value(0.0), Value(G.TAU11_637)}; invoke(t108990, NM(175), SITE(72014), t108991, uint32_t(7)); }); });
(void)({ const Value t108992 = c2_52884; invoke(t108992, NM(178), SITE(72015), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108995 = ({ const Value t108993 = T5_52883; ({ const Value t108994[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t108993, NM(176), SITE(72016), t108994, uint32_t(1)); }); }); set(c2_52884, NM(25), t108995, SITE(72017)); t108995; });
{ double e_52891 = 0.0;
for (; (e_52891 < 3.0); (e_52891 = (e_52891 + 1.0))) {
for (Walk t108997(listed({Value((-1.0)), Value(1.0)})); t108997.next();) { Value d_52892 = t108997.now();
(void)({ const Value t108998 = c2_52884; ({ const Value t108999[] = {add(x_52885, Value(((num(d_52892) * (0.5 + (e_52891 * 0.1))) * num(m3_52887)))), Value((num(y_52886) - ((4.0 + (e_52891 * 1.2)) * num(m3_52887)))), Value((0.5 * num(m3_52887))), Value((0.4 * num(m3_52887)))}; invoke(t108998, NM(44), SITE(72018), t108999, uint32_t(4)); }); });
}
} }
return undefined;
}
// houseboats 16838
Value w7883(const Call& c) { Globals& G = *now_; (void)c;     Value K_53564 = c[0]; Value i_53565 = c[1]; Value T5_53566 = c[2]; 
Value R4_53567 = ({ const Value t111051[] = {K_53564}; call(G.river2_669, undefined, t111051, uint32_t(1)); });
if (!truthy(R4_53567)) {
return undefined;
}
Value y_53568 = ({ const Value t111052 = K_53564; ({ const Value t111053[] = {get(R4_53567, NM(438), SITE(73328)), get(i_53565, NM(133), SITE(73329))}; invoke(t111052, NM(312), SITE(73330), t111053, uint32_t(2)); }); }); double n3_53569 = 4.0;
{ double e_53571 = 0.0;
for (; (e_53571 < n3_53569); (e_53571 = (e_53571 + 1.0))) {
{
Value P16_53572 = ({ Value t111056 = ({ Obj* t111055 = object(2); copyInto(t111055, T5_53566); t111055->put(NM(8), y_53568); Value{t111055}; }); f128(K_53564, t111056, made(SHAPE(1320), {Value(((e_53571 - (n3_53569 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_53573 = ({ Value t111058 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t111058, Jmod(num(({ double t111057 = e_53571; add(Value(t111057), get(i_53565, NM(131), SITE(73331))); })), 4.0)); }); double b_53574 = (0.08 * std::sin(({ double t111059 = (num(get(K_53564, NM(148), SITE(73332))) * 0.7); (t111059 + (e_53571 * 2.0)); })));
(void)({ const Value t111060 = P16_53572; ({ const Value t111061[] = {Value((-6.0)), Value(b_53574), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t111060, NM(107), SITE(73333), t111061, uint32_t(5)); }); });
(void)({ const Value t111062 = P16_53572; ({ const Value t111063[] = {Value((-4.6)), Value((0.8 + b_53574)), Value(8.6), Value(2.5), q2_53573}; invoke(t111062, NM(107), SITE(73334), t111063, uint32_t(5)); }); });
(void)({ const Value t111064 = P16_53572; ({ const Value t111065[] = {Value((-5.0)), Value((3.3 + b_53574)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t111064, NM(107), SITE(73335), t111065, uint32_t(5)); }); });
(void)({ const Value t111066 = P16_53572; ({ const Value t111067[] = {Value((-4.0)), Value((1.4 + b_53574)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t111068 = get(i_53565, NM(131), SITE(73336)); add(t111068, Value(e_53571)); })}; invoke(t111066, NM(269), SITE(73337), t111067, uint32_t(9)); }); });
(void)({ const Value t111069 = P16_53572; ({ const Value t111070[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_53574))}), listed({Value(4.2), Value((1.8 + b_53574))}), listed({Value(6.2), Value((1.8 + b_53574))}), listed({Value(6.2), Value((0.8 + b_53574))})})}), get(P16_53572, NM(254), SITE(73338)), Value(0.7)}; invoke(t111069, NM(261), SITE(73339), t111070, uint32_t(3)); }); });
if (((less(({ const Value t111071 = T5_53566; ({ const Value t111072[] = {Value(3.0), Value(e_53571)}; invoke(t111071, NM(152), SITE(73340), t111072, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_53564, NM(145), SITE(73341)), NM(129), SITE(73342)), Value(12.0), 1)) && less(get(get(K_53564, NM(186), SITE(73343)), NM(367), SITE(73344)), Value((-3.0)), 1))) {
{
(void)({ const Value t111073 = P16_53572; ({ const Value t111074[] = {Value((-1.0)), Value((3.6 + b_53574)), Value(0.6), Value(1.5), ({ Value t111075 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t111075, double(i32(e_53571) & i32(1.0))); }), Value(false)}; invoke(t111073, NM(107), SITE(73345), t111074, uint32_t(6)); }); });
(void)({ const Value t111076 = P16_53572; ({ const Value t111077[] = {Value((-0.7)), Value((5.4 + b_53574)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t111076, NM(246), SITE(73346), t111077, uint32_t(5)); }); });
}
}
(void)({ const Value t111078[] = {K_53564, P16_53572, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_433, undefined, t111078, uint32_t(5)); });
}
} }
Value P15_53570 = f128(K_53564, ({ Obj* t111079 = object(2); copyInto(t111079, T5_53566); t111079->put(NM(8), y_53568); Value{t111079}; }), undefined);
(void)({ const Value t111080 = P15_53570; ({ const Value t111081[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t111080, NM(107), SITE(73347), t111081, uint32_t(5)); }); });
return undefined;
}
// has 17601
Value w7961(const Call& c) { (void)c;     Value R4_54095 = c[0]; 
return get(R4_54095, NM(406), SITE(74188));
}
// function 19308
Value w8087(const Call& c) { (void)c;     Value h4_54724 = c[0]; 
return ({ const Value t114029[] = {h4_54724, Value(16.0)}; call(global(NM(1135), SITE(75195)), undefined, t114029, uint32_t(2)); });
}
// function 22968
Value w8287(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_55471 = c.fn->held_()[0]; const Value v_55472 = c.fn->held_()[1];  Value o2_55486 = c[0]; 
return Value((((less(get(o2_55486, NM(139), SITE(76765)), Value(0.0), 0) && !truthy(get(o2_55486, NM(541), SITE(76766)))) && less(get(o2_55486, NM(77), SITE(76767)), s2_55471, 1)) && ({ double t115794 = (num(get(o2_55486, NM(77), SITE(76768))) - num(s2_55471)); (t115794 < ({ double t115793 = G.FAR_935; (t115793 + (num(v_55472) * 0.3)); })); })));
}
// ask 23823
Value w8376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_55926 = c[0]; 
Value T5_55927 = get(self, NM(550), SITE(77736)); Value s2_55928 = get(T5_55927, NM(77), SITE(77737)); Value v_55929 = get(T5_55927, NM(182), SITE(77738));
if (less(side7_55926, Value(0.0), 1)) {
{
if (equal(get(self, NM(158), SITE(77739)), null)) {
{
bool ok2_55930 = less(get(self, NM(198), SITE(77740)), Value(0.0), 1);
(void)({ const double t116796 = Jmax(0.0, (num(get(self, NM(198), SITE(77741))) - 1.0)); set(self, NM(198), Value(t116796), SITE(77742)); t116796; });
return Value(ok2_55930);
}
}
if (less(get(self, NM(158), SITE(77743)), Value(0.0), 1)) {
{
({ const Value t116797 = self; const Value t116799 = get(t116797, NM(158), SITE(77744)); const double t116800 = (num(t116799) - 1.0); set(t116797, NM(158), Value(t116800), SITE(77745)); t116800; });
return Value(true);
}
}
if (truthy(get(self, NM(399), SITE(77746)))) {
return Value(false);
}
(void)({ const Value t116801 = null; set(self, NM(158), t116801, SITE(77747)); t116801; });
(void)({ const double t116802 = Jmax(0.0, (num(get(self, NM(140), SITE(77748))) - 1.0)); set(self, NM(198), Value(t116802), SITE(77749)); t116802; });
return Value(true);
}
}
if (!equal(get(self, NM(158), SITE(77750)), null)) {
{
if (({ Value t116805 = add(get(self, NM(158), SITE(77751)), Value(1.0)); less(t116805, ({ const Value t116803 = self; ({ const Value t116804[] = {s2_55928, v_55929}; invoke(t116803, NM(1779), SITE(77752), t116804, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t116806 = self; const Value t116808 = get(t116806, NM(158), SITE(77753)); const double t116809 = (num(t116808) + 1.0); set(t116806, NM(158), Value(t116809), SITE(77754)); t116809; });
return Value(true);
}
}
if (({ Value t116810 = get(self, NM(198), SITE(77755)); less(t116810, Value((num(get(self, NM(140), SITE(77756))) - 1.0)), 0); })) {
{
({ const Value t116811 = self; const Value t116813 = get(t116811, NM(198), SITE(77757)); const double t116814 = (num(t116813) + 1.0); set(t116811, NM(198), Value(t116814), SITE(77758)); t116814; });
return Value(true);
}
}
if (!equal(({ const Value t116815 = self; ({ const Value t116816[] = {s2_55928, ({ const Value t116817 = self; ({ const Value t116818[] = {v_55929, Value(1.35)}; invoke(t116817, NM(414), SITE(77759), t116818, uint32_t(2)); }); })}; invoke(t116815, NM(523), SITE(77760), t116816, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t116819 = get(T5_55927, NM(148), SITE(77761)); set(self, NM(1213), t116819, SITE(77762)); t116819; });
return Value(false);
}
}
(void)({ const double t116820 = 0.0; set(self, NM(158), Value(t116820), SITE(77763)); t116820; });
return Value(true);
}
// fresh 24453
Value w8415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t117737 = null; set(self, NM(936), t117737, SITE(78760)); t117737; });
(void)({ const bool t117738 = false; set(self, NM(1668), Value(t117738), SITE(78761)); t117738; });
(void)({ const Value t117739 = made(SHAPE(1396), {Value(0.0), Value(0.0)}); set(self, NM(1867), t117739, SITE(78762)); t117739; });
return undefined;
}
// ours 24561
Value w8425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56298 = c[0]; Value v_56299 = c[1]; Value on13_56300 = c[2]; 
Value T5_56301 = get(self, NM(550), SITE(78953));
(void)({ const bool t117908 = false; set(self, NM(1668), Value(t117908), SITE(78954)); t117908; });
if (truthy(get(self, NM(936), SITE(78955)))) {
{
Value c3_56304 = get(self, NM(936), SITE(78956)); Value e_56305 = ({ const Value t117909 = self; ({ const Value t117910[] = {c3_56304, Value(1.0)}; invoke(t117909, NM(1297), SITE(78957), t117910, uint32_t(2)); }); });
if (truthy(({ const bool t117915 = (!truthy(on13_56300) || !truthy(({ const Value t117911 = get(T5_56301, NM(198), SITE(78958)); ({ const Value t117912[] = {c3_56304}; invoke(t117911, NM(292), SITE(78959), t117912, uint32_t(1)); }); }))); t117915 ? Value(t117915) : ({ const Value t117913 = self; ({ const Value t117914[] = {T5_56301, e_56305, Value((2.5 + (num(get(e_56305, NM(182), SITE(78960))) * 0.4)))}; invoke(t117913, NM(2809), SITE(78961), t117914, uint32_t(3)); }); }); }))) {
(void)({ const Value t117916 = null; set(self, NM(936), t117916, SITE(78962)); t117916; });
} else {
if (truthy(({ const Value t117917 = self; ({ const Value t117918[] = {T5_56301, c3_56304}; invoke(t117917, NM(2026), SITE(78963), t117918, uint32_t(2)); }); }))) {
{
(void)({ const Value t117919 = null; set(self, NM(936), t117919, SITE(78964)); t117919; });
({ const Value t117920 = get(self, NM(1867), SITE(78965)); const Value t117922 = get(t117920, NM(1986), SITE(78966)); const double t117923 = (num(t117922) + 1.0); set(t117920, NM(1986), Value(t117923), SITE(78967)); t117923; });
}
} else {
return ({ const Value t117924 = self; ({ const Value t117925[] = {T5_56301, c3_56304}; invoke(t117924, NM(109), SITE(78968), t117925, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on13_56300) || less(v_56299, Value(0.5), 0))) {
return null;
}
Value c2_56302 = null; double d_56303 = 0.0;
for (Walk t117926(get(T5_56301, NM(198), SITE(78969))); t117926.next();) { Value o_56306 = t117926.now();
if (truthy(({ const Value t117933 = ({ const Value t117930 = ({ const Value t117929 = ({ const Value t117928 = ({ const Value t117927[] = {o_56306}; call(G.slow_976, undefined, t117927, uint32_t(1)); }); !truthy(t117928) ? t117928 : Value(less(get(o_56306, NM(139), SITE(78970)), Value(0.0), 1)); }); !truthy(t117929) ? t117929 : Value(!truthy(get(o_56306, NM(541), SITE(78971)))); }); !truthy(t117930) ? t117930 : Value(less(get(o_56306, NM(77), SITE(78972)), s2_56298, 1)); }); !truthy(t117933) ? t117933 : Value(less(({ const Value t117931 = self; ({ const Value t117932[] = {o_56306}; invoke(t117931, NM(53), SITE(78973), t117932, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_56307 = ({ double t117935 = (num(get(o_56306, NM(77), SITE(78974))) - num(s2_56298)); (t117935 - (num(({ Value t117934 = get(o_56306, NM(58), SITE(78975)); add(t117934, get(T5_56301, NM(58), SITE(78976))); })) / 2.0)); });
if (((((g_56307 > (-0.5)) && (g_56307 < 90.0)) && ({ Value t117936 = add(v_56299, Value(6.0)); less(t117936, get(o_56306, NM(182), SITE(78977)), 1); })) && (!truthy(c2_56302) || (g_56307 < d_56303)))) {
{
(void)(c2_56302 = o_56306);
(void)(d_56303 = g_56307);
}
}
}
}
}
if (!truthy(c2_56302)) {
return null;
}
if (truthy(({ const bool t117940 = ({ double t117937 = d_56303; (t117937 < (9.0 + (Jmax(0.0, (num(v_56299) - num(get(c2_56302, NM(182), SITE(78978))))) * 4.5))); }); !t117940 ? Value(t117940) : ({ const Value t117938 = self; ({ const Value t117939[] = {T5_56301, c2_56302, Value(d_56303), Value(1.2), Value(Jmax(num(v_56299), (num(on13_56300) / 3.6)))}; invoke(t117938, NM(1622), SITE(78979), t117939, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t117941 = c2_56302; set(self, NM(936), t117941, SITE(78980)); t117941; });
({ const Value t117942 = get(self, NM(1867), SITE(78981)); const Value t117944 = get(t117942, NM(2839), SITE(78982)); const double t117945 = (num(t117944) + 1.0); set(t117942, NM(2839), Value(t117945), SITE(78983)); t117945; });
return ({ const Value t117946 = self; ({ const Value t117947[] = {T5_56301, c2_56302}; invoke(t117946, NM(109), SITE(78984), t117947, uint32_t(2)); }); });
}
}
(void)({ const bool t117948 = true; set(self, NM(1668), Value(t117948), SITE(78985)); t117948; });
return null;
}
// tick 25165
Value w8476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56560 = c[0]; Value s2_56561 = c[1]; Value v_56562 = c[2]; Value here3_56563 = c[3]; Value moto2_56564 = c[4]; Value flow2_56565 = c[5]; Value R4_56566 = c[6]; Value back5_56567 = c[7]; Value st4_56568 = c[8]; Value calm2_56569 = c[9]; 
(void)({ const Value t118785 = s2_56561; set(self, NM(77), t118785, SITE(79980)); t118785; });
(void)({ const Value t118786 = v_56562; set(self, NM(182), t118786, SITE(79981)); t118786; });
(void)({ const Value t118787 = dt_56560; set(self, NM(2804), t118787, SITE(79982)); t118787; });
(void)({ const Value t118788 = get(st4_56568, NM(56), SITE(79983)); set(self, NM(56), t118788, SITE(79984)); t118788; });
(void)({ const bool t118789 = equal(get(st4_56568, NM(56), SITE(79985)), Value(15.0)); set(self, NM(620), Value(t118789), SITE(79986)); t118789; });
Value w_56570 = get(self, NM(4), SITE(79987)); Value W9_56571 = get(self, NM(105), SITE(79988)); Value u0_56572 = ({ const Value t118790 = self; ({ const Value t118791[] = {here3_56563}; invoke(t118790, NM(1999), SITE(79989), t118791, uint32_t(1)); }); }); bool idler_56573 = (!truthy(get(st4_56568, NM(879), SITE(79990))) && less(v_56562, Value(3.0), 0)); Value hold4_56574 = ({ const Value t118793 = get(here3_56563, NM(471), SITE(79991)); truthy(t118793) ? t118793 : get(({ Value t118792 = get(get(w_56570, NM(78), SITE(79992)), NM(408), SITE(79993)); element(t118792, get(here3_56563, NM(393), SITE(79994))); }), NM(433), SITE(79995)); }); double me_56575 = (num(get(self, NM(58), SITE(79996))) / 2.0); Value l_56576 = get(self, NM(198), SITE(79997));
(void)({ const Value t118794 = ((!truthy(get(st4_56568, NM(879), SITE(79998))) && ((less(get(self, NM(951), SITE(79999)), Value((-0.6)), 1) || less(get(self, NM(552), SITE(80000)), Value(0.0), 3)) || less(v_56562, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2840), t118794, SITE(80001)); t118794; });
(void)({ const bool t118797 = (less(get(self, NM(951), SITE(80002)), Value(((std::fabs(num(v_56562)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t118795 = get(self, NM(630), SITE(80003)); ({ const Value t118796[] = {s2_56561}; invoke(t118795, NM(2851), SITE(80004), t118796, uint32_t(1)); }); }))); set(self, NM(1612), Value(t118797), SITE(80005)); t118797; });
bool inLane2_56577 = (!truthy(get(st4_56568, NM(879), SITE(80006))) && less(get(self, NM(951), SITE(80007)), Value((-0.6)), 1));
(void)({ const Value t118804 = ({ const Value t118803 = ({ Value t118799; t118799 = ({ const Value t118800 = w_56570; const Value t118801 = get(t118800, NM(2781), SITE(80008)); if (t118801.none()) goto L118798; ({ const Value t118802[] = {Value(((num(s2_56561) - num(back5_56567)) - 300.0)), add(add(s2_56561, R4_56566), Value(300.0))}; call(t118801, t118800, t118802, uint32_t(2)); }); }); L118798: t118799; }); truthy(t118803) ? t118803 : Value(array()); }); set(self, NM(2781), t118804, SITE(80009)); t118804; });
{
Value shut3_56585 = ({ Value t118806; t118806 = ({ const Value t118807 = get(w_56570, NM(78), SITE(80010)); const Value t118808 = get(t118807, NM(2784), SITE(80011)); if (t118808.none()) goto L118805; ({ const Value t118809[] = {w_56570, dt_56560, made(SHAPE(1402), {s2_56561, v_56562, get(self, NM(58), SITE(80012))}), l_56576}; call(t118808, t118807, t118809, uint32_t(4)); }); }); L118805: t118806; });
if (truthy(({ Value t118811; t118811 = ({ const Value t118812 = shut3_56585; if (t118812.none()) goto L118810; lengthOf(t118812, SITE(80013)); }); L118810: t118811; }))) {
(void)({ const Value t118814 = ({ Arr* t118813 = array(2); spread(t118813, get(self, NM(2781), SITE(80014))); spread(t118813, shut3_56585); Value{t118813}; }); set(self, NM(2781), t118814, SITE(80015)); t118814; });
}
Value red_56586 = ({ const Value t118815 = get(self, NM(72), SITE(80016)); ({ const Value t118816[] = {s2_56561, back5_56567, add(R4_56566, Value(120.0)), get(self, NM(148), SITE(80017))}; invoke(t118815, NM(2784), SITE(80018), t118816, uint32_t(4)); }); });
if (truthy(lengthOf(red_56586, SITE(80019)))) {
(void)({ const Value t118818 = ({ Arr* t118817 = array(2); spread(t118817, get(self, NM(2781), SITE(80020))); spread(t118817, red_56586); Value{t118817}; }); set(self, NM(2781), t118818, SITE(80021)); t118818; });
}
}
bool pass2_56578 = false;
for (Walk t118819(l_56576); t118819.next();) { Value o_56587 = t118819.now();
if (((((less(get(o_56587, NM(139), SITE(80022)), Value(0.0), 1) && !truthy(get(o_56587, NM(541), SITE(80023)))) && ({ Value t118820 = get(o_56587, NM(77), SITE(80024)); less(t118820, Value((num(s2_56561) - 8.0)), 1); })) && less(v_56562, add(get(o_56587, NM(182), SITE(80025)), Value(0.5)), 1)) && (({ double t118821 = (num(get(o_56587, NM(77), SITE(80026))) - num(s2_56561)); (t118821 / (num(v_56562) - num(get(o_56587, NM(182), SITE(80027))))); }) < 9.0))) {
(void)(pass2_56578 = true);
}
}
Value cross5_56579 = ({ const Value t118824 = ({ const Value t118822 = w_56570; ({ const Value t118823[] = {s2_56561}; invoke(t118822, NM(141), SITE(80028), t118823, uint32_t(1)); }); }); set(self, NM(485), t118824, SITE(80029)); t118824; }); Value N1_56580 = ({ const Value t118826 = ({ const Value t118825[] = {cross5_56579, Value(1.0)}; call(G.lanesOf_244, undefined, t118825, uint32_t(2)); }); set(self, NM(1418), t118826, SITE(80030)); t118826; }); bool multi_56581 = (Jmin(num(N1_56580), num(get(({ const Value t118827 = W9_56571; ({ const Value t118828[] = {add(add(s2_56561, Value(60.0)), Value((Jmax(0.0, num(v_56562)) * 4.0)))}; invoke(t118827, NM(53), SITE(80031), t118828, uint32_t(1)); }); }), NM(140), SITE(80032)))) > 1.0); Value near13_56582 = ({ const bool t118829 = (!truthy(get(get(self, NM(579), SITE(80033)), NM(126), SITE(80034))) && ((less(get(self, NM(951), SITE(80035)), Value(0.05), 1) && less(N1_56580, Value(2.0), 0)) || (pass2_56578 && less(N1_56580, Value(2.0), 0)))); t118829 ? Value(t118829) : get(get(self, NM(630), SITE(80036)), NM(2769), SITE(80037)); });
(void)({ moto2_56564; undefined; });
if (less(flow2_56565, Value(0.0), 1)) {
{
double lone3_56588 = ((((less(({ const Value t118830 = get(st4_56568, NM(60), SITE(80038)); !t118830.none() ? t118830 : Value(1.0); }), Value(1.0), 1) && less(v_56562, Value(3.0), 1)) && !truthy(get(st4_56568, NM(879), SITE(80039)))) && !truthy(({ const Value t118831 = l_56576; ({ const Value t118832[] = {Value(function(w8477, "", 1, {s2_56561}, 2))}; invoke(t118831, NM(55), SITE(80040), t118832, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t118835 = ({ const Value t118833 = self; invoke(t118833, NM(1295), SITE(80041), nullptr, uint32_t(0)); }); less(t118835, Value(((({ double t118834 = (num(flow2_56565) / num(u0_56572)); (t118834 * Jmax(4.0, num(add(u0_56572, v_56562)))); }) * num(dt_56560)) * lone3_56588)), 0); }) && !truthy(near13_56582)) && !truthy(get(get(self, NM(630), SITE(80042)), NM(2425), SITE(80043))))) {
(void)({ const Value t118836 = self; ({ const Value t118837[] = {add(s2_56561, R4_56566), Value((-1.0)), ({ const Value t118838 = w_56570; ({ const Value t118839[] = {add(s2_56561, R4_56566), Value(0.0)}; invoke(t118838, NM(53), SITE(80044), t118839, uint32_t(2)); }); }), Value(0.0), get(st4_56568, NM(1419), SITE(80045))}; invoke(t118836, NM(247), SITE(80046), t118837, uint32_t(5)); }); });
}
if (({ Value t118841 = ({ const Value t118840 = self; invoke(t118840, NM(1295), SITE(80047), nullptr, uint32_t(0)); }); less(t118841, Value((((num(flow2_56565) / num(u0_56572)) * 45.0) * num(dt_56560))), 0); })) {
{
Value who4_56590 = ({ const Value t118842 = self; ({ const Value t118843[] = {here3_56563}; invoke(t118842, NM(946), SITE(80048), t118843, uint32_t(1)); }); }); Value was_56591 = lengthOf(l_56576, SITE(80049)); bool ahead3_56592 = (less(v_56562, Value(1.0), 1) && less(({ const Value t118844 = self; invoke(t118844, NM(1295), SITE(80050), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at15_56593 = (ahead3_56592 ? add(s2_56561, R4_56566) : Value(((num(s2_56561) - num(back5_56567)) + 20.0))); Value p_56594 = (ahead3_56592 ? ({ const Value t118845 = w_56570; ({ const Value t118846[] = {at15_56593, Value(0.0)}; invoke(t118845, NM(53), SITE(80051), t118846, uint32_t(2)); }); }) : here3_56563);
if ((!ahead3_56592 || !truthy(lengthOf(({ const Value t118847 = w_56570; ({ const Value t118848[] = {Value((num(at15_56593) - 200.0)), add(at15_56593, Value(200.0)), TX(40)}; invoke(t118847, NM(74), SITE(80052), t118848, uint32_t(3)); }); }), SITE(80053))))) {
{
Value o_56595 = ({ const Value t118849 = self; ({ const Value t118850[] = {at15_56593, Value(1.0), p_56594, Value(0.0), get(st4_56568, NM(1419), SITE(80054)), who4_56590}; invoke(t118849, NM(247), SITE(80055), t118850, uint32_t(6)); }); });
if (truthy(o_56595)) {
{
double d_56596 = (num(get(o_56595, NM(182), SITE(80056))) - num(v_56562)); double soft9_56597 = ((d_56596 < 0.0) ? (truthy(get(get(self, NM(630), SITE(80057)), NM(2768), SITE(80058))) ? 0.0 : (14.0 * (1.0 - std::exp((d_56596 / 14.0))))) : Jmin(45.0, d_56596));
if (truthy(({ const bool t118857 = (!(ahead3_56592 == (d_56596 < 0.0)) || ({ Value t118854 = ({ const Value t118851 = self; invoke(t118851, NM(1295), SITE(80059), nullptr, uint32_t(0)); }); less(t118854, Value(({ double t118853 = ({ double t118852 = ((soft9_56597 / 45.0) * num(u0_56572)); (t118852 / Jmax(3.0, num(get(o_56595, NM(182), SITE(80060))))); }); (t118853 * (less(v_56562, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t118857 ? Value(t118857) : ({ const Value t118855 = get(self, NM(1932), SITE(80061)); ({ const Value t118856[] = {Value(ahead3_56592)}; invoke(t118855, NM(888), SITE(80062), t118856, uint32_t(1)); }); }); }))) {
(void)({ const Value t118858 = was_56591; set(l_56576, NM(54), t118858, SITE(80063)); t118858; });
} else {
if ((d_56596 > 14.0)) {
{
(void)({ const Value t118859 = was_56591; set(l_56576, NM(54), t118859, SITE(80064)); t118859; });
(void)({ const double t118860 = (num(s2_56561) - (40.0 + (d_56596 * 9.0))); set(o_56595, NM(77), Value(t118860), SITE(80065)); t118860; });
(void)({ const double t118861 = (90.0 + (d_56596 * 9.0)); set(o_56595, NM(352), Value(t118861), SITE(80066)); t118861; });
if (truthy(({ const Value t118862 = self; ({ const Value t118863[] = {o_56595}; invoke(t118862, NM(2801), SITE(80067), t118863, uint32_t(1)); }); }))) {
(void)({ const Value t118864 = l_56576; ({ const Value t118865[] = {o_56595}; invoke(t118864, NM(2), SITE(80068), t118865, uint32_t(1)); }); });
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
if (!truthy(calm2_56569)) {
(void)({ const Value t118866 = get(self, NM(630), SITE(80069)); ({ const Value t118867[] = {dt_56560, s2_56561, v_56562, here3_56563, st4_56568}; invoke(t118866, NM(413), SITE(80070), t118867, uint32_t(5)); }); });
}
{ double i_56598 = (num(lengthOf(l_56576, SITE(80071))) - 1.0);
for (; (i_56598 >= 0.0); (i_56598 = (i_56598 - 1.0))) {
{
Value o_56599 = element(l_56576, i_56598); double d_56600 = (num(get(o_56599, NM(77), SITE(80072))) - num(s2_56561));
if (truthy(get(o_56599, NM(541), SITE(80073)))) {
{
if ((std::fabs(d_56600) > 1100.0)) {
(void)({ const Value t118869 = l_56576; ({ const Value t118870[] = {Value(i_56598), Value(1.0)}; invoke(t118869, NM(333), SITE(80074), t118870, uint32_t(2)); }); });
}
continue;
}
}
if (((d_56600 > ({ Value t118872 = add(R4_56566, Value(60.0)); Jmax(num(t118872), num(({ const Value t118871 = get(o_56599, NM(352), SITE(80075)); truthy(t118871) ? t118871 : Value(0.0); }))); })) || (d_56600 < (-Jmax(num(back5_56567), num(({ const Value t118873 = get(o_56599, NM(352), SITE(80076)); truthy(t118873) ? t118873 : Value(0.0); }))))))) {
{
(void)({ const Value t118874 = l_56576; ({ const Value t118875[] = {Value(i_56598), Value(1.0)}; invoke(t118874, NM(333), SITE(80077), t118875, uint32_t(2)); }); });
(void)({ const Value t118876 = get(self, NM(955), SITE(80078)); ({ const Value t118877[] = {o_56599}; invoke(t118876, NM(2), SITE(80079), t118877, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(955), SITE(80080)), SITE(80081)), Value(12.0), 1)) {
(void)({ const Value t118878 = get(self, NM(955), SITE(80082)); invoke(t118878, NM(257), SITE(80083), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_56569)) {
(void)({ const Value t118879 = get(self, NM(1932), SITE(80084)); ({ const Value t118880[] = {o_56599}; invoke(t118879, NM(668), SITE(80085), t118880, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_56599, NM(2053), SITE(80086))) && (std::fabs(d_56600) < G.MET_943))) {
(void)({ const bool t118881 = true; set(o_56599, NM(2053), Value(t118881), SITE(80087)); t118881; });
}
Value p_56601 = ({ const Value t118882 = W9_56571; ({ const Value t118883[] = {get(o_56599, NM(77), SITE(80088))}; invoke(t118882, NM(53), SITE(80089), t118883, uint32_t(1)); }); }); Value q2_56602 = ({ const Value t118884 = w_56570; ({ const Value t118885[] = {get(o_56599, NM(77), SITE(80090))}; invoke(t118884, NM(141), SITE(80091), t118885, uint32_t(1)); }); }); double dm_56603 = ({ Value t118886 = get(get(o_56599, NM(581), SITE(80092)), NM(250), SITE(80093)); (num(t118886) - num(get(q2_56602, NM(250), SITE(80094)))); }); Value N8_56604 = ({ const Value t118887[] = {q2_56602, get(o_56599, NM(139), SITE(80095))}; call(G.lanesOf_244, undefined, t118887, uint32_t(2)); }); bool m3_56605 = less(N8_56604, Value(1.0), 1);
if (truthy(({ const double t118888 = dm_56603; !truthy(t118888) ? Value(t118888) : Value(less(get(o_56599, NM(139), SITE(80096)), Value(0.0), 0)); }))) {
{
(void)({ const Value t118889 = o_56599; const Value t118891 = get(t118889, NM(53), SITE(80097)); const Value t118892 = add(t118891, Value(dm_56603)); set(t118889, NM(53), t118892, SITE(80098)); t118892; });
if (truthy(({ const Value t118894 = ({ const Value t118893 = get(o_56599, NM(537), SITE(80099)); !truthy(t118893) ? t118893 : Value(!truthy(get(o_56599, NM(2789), SITE(80100)))); }); !truthy(t118894) ? t118894 : Value(less(get(o_56599, NM(53), SITE(80101)), Value((-1.0)), 1)); }))) {
(void)({ const double t118895 = Jmax((-1.0), (num(get(o_56599, NM(53), SITE(80102))) - dm_56603)); set(o_56599, NM(53), Value(t118895), SITE(80103)); t118895; });
}
if (({ Value t118896 = get(o_56599, NM(522), SITE(80104)); !equal(t118896, ({ 0.0; undefined; })); })) {
(void)({ const Value t118897 = o_56599; const Value t118899 = get(t118897, NM(522), SITE(80105)); const Value t118900 = add(t118899, Value(dm_56603)); set(t118897, NM(522), t118900, SITE(80106)); t118900; });
}
}
}
(void)({ const Value t118901 = q2_56602; set(o_56599, NM(581), t118901, SITE(80107)); t118901; });
(void)({ const Value t118902 = o_56599; const Value t118904 = get(t118902, NM(1164), SITE(80108)); const Value t118905 = add(t118904, dt_56560); set(t118902, NM(1164), t118905, SITE(80109)); t118905; });
(void)({ const Value t118906 = o_56599; const Value t118908 = get(t118906, NM(2351), SITE(80110)); const Value t118909 = add(t118908, dt_56560); set(t118906, NM(2351), t118909, SITE(80111)); t118909; });
if ((({ const Value t118910 = o_56599; const Value t118912 = get(t118910, NM(2457), SITE(80112)); const double t118913 = (num(t118912) - num(dt_56560)); set(t118910, NM(2457), Value(t118913), SITE(80113)); t118913; }) <= 0.0)) {
{
(void)({ const Value t118914 = o_56599; const Value t118916 = get(t118914, NM(2457), SITE(80114)); const Value t118917 = add(t118916, Value(0.3)); set(t118914, NM(2457), t118917, SITE(80115)); t118917; });
(void)({ const Value t118920 = ({ const Value t118918 = self; ({ const Value t118919[] = {o_56599, p_56601}; invoke(t118918, NM(1422), SITE(80116), t118919, uint32_t(2)); }); }); set(o_56599, NM(2362), t118920, SITE(80117)); t118920; });
if (truthy(({ const Value t118926 = ({ const Value t118925 = ({ const Value t118924 = ({ const Value t118923 = ({ const Value t118922 = ({ const bool t118921 = less(get(o_56599, NM(1164), SITE(80118)), Value(0.2), 0); !t118921 ? Value(t118921) : get(p_56601, NM(486), SITE(80119)); }); !truthy(t118922) ? t118922 : Value(less(get(o_56599, NM(139), SITE(80120)), Value(0.0), 1)); }); !truthy(t118923) ? t118923 : Value(less(get(o_56599, NM(77), SITE(80121)), s2_56561, 0)); }); !truthy(t118924) ? t118924 : Value(!truthy(get(o_56599, NM(630), SITE(80122)))); }); !truthy(t118925) ? t118925 : Value(!truthy(get(o_56599, NM(605), SITE(80123)))); }); !truthy(t118926) ? t118926 : Value(!truthy(get(o_56599, NM(2747), SITE(80124)))); }))) {
(void)({ const double t118928 = ({ Value t118927 = get(o_56599, NM(182), SITE(80125)); Jmin(num(t118927), num(get(o_56599, NM(2362), SITE(80126)))); }); set(o_56599, NM(182), Value(t118928), SITE(80127)); t118928; });
}
(void)({ const double t118929 = G.FAR2_981; set(o_56599, NM(2777), Value(t118929), SITE(80128)); t118929; });
Value b_56636 = get(o_56599, NM(626), SITE(80129)); double far7_56637 = (({ double t118932 = ({ double t118931 = ({ Value t118930 = get(o_56599, NM(182), SITE(80130)); (num(t118930) * num(get(o_56599, NM(182), SITE(80131)))); }); (t118931 / (2.0 * num(b_56636))); }); (t118932 + (num(get(o_56599, NM(182), SITE(80132))) * 2.0)); }) + 40.0); double n3_56638 = Jmin(90.0, std::ceil((far7_56637 / G.STEP_900)));
Value best2_56639 = add(get(o_56599, NM(182), SITE(80133)), Value(9.0));
{ double k_56640 = 1.0;
for (; (k_56640 <= n3_56638); (k_56640 = (k_56640 + 1.0))) {
{
Value q3_56641 = ({ const Value t118934 = W9_56571; ({ const Value t118935[] = {Value(({ Value t118938 = add(({ Value t118937 = get(p_56601, NM(158), SITE(80134)); add(t118937, Value(({ double t118936 = k_56640; (t118936 * num(get(o_56599, NM(139), SITE(80135)))); }))); }), Value(0.5)); (num(t118938) * G.STEP_900); }))}; invoke(t118934, NM(53), SITE(80136), t118935, uint32_t(1)); }); }); Value x_56642 = ({ const Value t118939 = self; ({ const Value t118940[] = {o_56599, q3_56641}; invoke(t118939, NM(1422), SITE(80137), t118940, uint32_t(2)); }); });
if (less(x_56642, Value((num(get(o_56599, NM(2362), SITE(80138))) - 0.2)), 0)) {
{
double dist_56643 = Jmax(0.0, (({ double t118946 = ({ double t118941 = (k_56640 - 0.5); (t118941 * G.STEP_900); }); (t118946 - ({ double t118945 = ({ Value t118942 = get(o_56599, NM(77), SITE(80139)); (num(t118942) * num(get(o_56599, NM(139), SITE(80140)))); }); (t118945 - ({ double t118944 = ({ Value t118943 = add(get(p_56601, NM(158), SITE(80141)), Value(0.5)); (num(t118943) * G.STEP_900); }); (t118944 * num(get(o_56599, NM(139), SITE(80142)))); })); })); }) - 14.0)); double va_56644 = std::sqrt(({ double t118947 = (num(x_56642) * num(x_56642)); (t118947 + ((2.0 * num(b_56636)) * dist_56643)); }));
if (less(Value(va_56644), best2_56639, 0)) {
{
(void)(best2_56639 = Value(va_56644));
(void)({ const Value t118948 = x_56642; set(o_56599, NM(2777), t118948, SITE(80143)); t118948; });
(void)({ const Value t118950 = ({ Value t118949 = get(o_56599, NM(77), SITE(80144)); add(t118949, Value((num(get(o_56599, NM(139), SITE(80145))) * dist_56643))); }); set(o_56599, NM(2778), t118950, SITE(80146)); t118950; });
}
}
}
}
}
} }
{
Value E2_56645 = N8_56604;
if (m3_56605) {
for (Walk t118951(listed({Value(60.0), Value((150.0 + (num(get(o_56599, NM(182), SITE(80147))) * 2.0))), Value((170.0 + (num(get(o_56599, NM(182), SITE(80148))) * 7.0)))})); t118951.next();) { Value a3_56646 = t118951.now();
{
Value c2_56647 = ({ const Value t118952 = W9_56571; ({ const Value t118953[] = {({ Value t118954 = get(o_56599, NM(77), SITE(80149)); add(t118954, Value((num(get(o_56599, NM(139), SITE(80150))) * num(a3_56646)))); })}; invoke(t118952, NM(53), SITE(80151), t118953, uint32_t(1)); }); });
(void)(E2_56645 = Value(({ Value t118955 = E2_56645; Jmin(num(t118955), num((less(get(o_56599, NM(139), SITE(80154)), Value(0.0), 1) ? get(c2_56647, NM(140), SITE(80152)) : get(c2_56647, NM(1910), SITE(80153))))); })));
}
}
}
(void)({ const double t118956 = (num(E2_56645) - 1.0); set(o_56599, NM(1297), Value(t118956), SITE(80155)); t118956; });
(void)({ const bool t118957 = less(E2_56645, N8_56604, 0); set(o_56599, NM(521), Value(t118957), SITE(80156)); t118957; });
}
}
}
if (equal(get(o_56599, NM(158), SITE(80157)), TX(2016))) {
(void)({ const double t118961 = ({ Value t118960 = get(o_56599, NM(182), SITE(80158)); Jmin(num(t118960), num(({ const Value t118958[] = {Value((8.5 - ({ double t118959 = (45.0 * num(get(p_56601, NM(407), SITE(80159)))); (t118959 * num(get(o_56599, NM(139), SITE(80160)))); }))), Value(2.6), get(o_56599, NM(13), SITE(80161))}; call(G.clamp4_224, undefined, t118958, uint32_t(3)); }))); }); set(o_56599, NM(182), Value(t118961), SITE(80162)); t118961; });
}
Value want2_56606 = get(o_56599, NM(2362), SITE(80163));
Value A3_56607 = ({ const Value t118962 = self; ({ const Value t118963[] = {o_56599, get(o_56599, NM(53), SITE(80164)), G.F1_986}; invoke(t118962, NM(116), SITE(80165), t118963, uint32_t(3)); }); });
Value lead_56608 = get(A3_56607, NM(376), SITE(80166)); Value lv_56609 = get(A3_56607, NM(2846), SITE(80167)); Value whoLead_56610 = get(A3_56607, NM(936), SITE(80168));
if ((std::fabs(({ Value t118964 = get(o_56599, NM(522), SITE(80169)); (num(t118964) - num(get(o_56599, NM(53), SITE(80170)))); })) > 0.3)) {
{
Value B13_56648 = ({ const Value t118965 = self; ({ const Value t118966[] = {o_56599, get(o_56599, NM(522), SITE(80171)), G.F2_987}; invoke(t118965, NM(116), SITE(80172), t118966, uint32_t(3)); }); });
if ((({ Value t118967 = get(B13_56648, NM(376), SITE(80173)); less(t118967, lead_56608, 0); }) && !((((m3_56605 && ({ Value t118968 = get(o_56599, NM(522), SITE(80174)); less(t118968, Value((num(get(o_56599, NM(53), SITE(80175))) - 0.45)), 0); })) && less(get(A3_56607, NM(562), SITE(80176)), Value(70.0), 0)) && ({ Value t118969 = get(A3_56607, NM(2845), SITE(80177)); less(t118969, add(get(o_56599, NM(182), SITE(80178)), Value(1.0)), 1); })) && ({ Value t118971 = get(B13_56648, NM(376), SITE(80179)); less(t118971, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t118970 = get(o_56599, NM(182), SITE(80180)); (num(t118970) - num(get(B13_56648, NM(2846), SITE(80181)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_56608 = get(B13_56648, NM(376), SITE(80182)));
(void)(lv_56609 = get(B13_56648, NM(2846), SITE(80183)));
(void)(whoLead_56610 = get(B13_56648, NM(936), SITE(80184)));
}
}
}
}
if (truthy(get(o_56599, NM(521), SITE(80185)))) {
{
Value B13_56649 = ({ const Value t118972 = self; ({ const Value t118973[] = {o_56599, ({ const Value t118974 = self; ({ const Value t118975[] = {o_56599, Value((({ Value t118977 = get(o_56599, NM(537), SITE(80188)); less(t118977, get(o_56599, NM(1297), SITE(80189)), 1); }) ? (num(get(o_56599, NM(537), SITE(80186))) - 1.0) : ({ double t118976 = (num(N8_56604) - 1.0); Jmin(t118976, num(add(get(o_56599, NM(537), SITE(80187)), Value(1.0)))); }))), q2_56602}; invoke(t118974, NM(465), SITE(80190), t118975, uint32_t(3)); }); }), G.F2_987}; invoke(t118972, NM(116), SITE(80191), t118973, uint32_t(3)); }); });
if (({ Value t118978 = get(B13_56649, NM(376), SITE(80192)); less(t118978, lead_56608, 0); })) {
{
(void)(lead_56608 = Value(Jmax(1.0, num(get(B13_56649, NM(376), SITE(80193))))));
(void)(lv_56609 = get(B13_56649, NM(2846), SITE(80194)));
}
}
}
}
bool odd3_56611 = (!truthy(get(st4_56568, NM(879), SITE(80195))) && (less(v_56562, Value((-0.3)), 0) || (less(v_56562, Value(0.4), 0) && inLane2_56577))); double gap3_56612 = (({ double t118979 = (num(s2_56561) - num(get(o_56599, NM(77), SITE(80196)))); (t118979 - (num(get(o_56599, NM(58), SITE(80197))) / 2.0)); }) - me_56575);
if ((((odd3_56611 && less(get(o_56599, NM(139), SITE(80198)), Value(0.0), 1)) && (gap3_56612 > ((-num(get(o_56599, NM(58), SITE(80199)))) - 6.0))) && (gap3_56612 < (95.0 - (Jmin(0.0, num(v_56562)) * 4.0))))) {
(void)(want2_56606 = Value(Jmin(num(want2_56606), (7.0 + (Jmax(0.0, (gap3_56612 + (Jmin(0.0, num(v_56562)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_56573 && !truthy(get(here3_56563, NM(124), SITE(80200)))) && less(get(o_56599, NM(139), SITE(80201)), Value(0.0), 1)) && (gap3_56612 > (-num(get(o_56599, NM(58), SITE(80202)))))) && (gap3_56612 < (m3_56605 ? 80.0 : 130.0))) && !truthy(get(o_56599, NM(605), SITE(80203)))) && !truthy(({ const bool t118981 = m3_56605; !t118981 ? Value(t118981) : ({ const Value t118980 = get(o_56599, NM(537), SITE(80204)); truthy(t118980) ? t118980 : Value(less(get(o_56599, NM(53), SITE(80205)), Value(0.3), 1)); }); })))) {
(void)(want2_56606 = Value((num(want2_56606) * 0.8)));
}
}
if ((((((idler_56573 && !truthy(calm2_56569)) && ((gap3_56612 * num(get(o_56599, NM(139), SITE(80206)))) > 0.0)) && ({ Value t118982 = get(o_56599, NM(2743), SITE(80207)); equal(t118982, ({ 0.0; undefined; })); })) && !truthy(get(o_56599, NM(605), SITE(80208)))) && less(Value(std::fabs(d_56600)), ({ const Value t118984 = o_56599; Value t118983 = get(t118984, NM(2854), SITE(80209)); if (!truthy(t118983)) { t118983 = Value(({ double t118987 = Jmax(9.0, ({ Value t118986 = get(o_56599, NM(182), SITE(80211)); (num(t118986) * (0.45 + (1.5 * num(({ const Value t118985 = self; invoke(t118985, NM(1295), SITE(80212), nullptr, uint32_t(0)); }))))); })); (t118987 + (num(get(o_56599, NM(58), SITE(80213))) / 2.0)); })); set(t118984, NM(2854), t118983, SITE(80210)); } t118983; }), 0))) {
(void)({ const Value t118988 = get(self, NM(1356), SITE(80214)); ({ const Value t118989[] = {o_56599, Value(odd3_56611), Value(less(v_56562, Value((-0.3)), 0)), get(here3_56563, NM(124), SITE(80215))}; invoke(t118988, NM(2743), SITE(80216), t118989, uint32_t(4)); }); });
}
if (((((((odd3_56611 && less(get(o_56599, NM(139), SITE(80217)), Value(0.0), 1)) && less(get(o_56599, NM(182), SITE(80218)), Value(0.6), 0)) && (gap3_56612 > (-1.0))) && (gap3_56612 < 12.0)) && ({ Value t118990 = get(o_56599, NM(2743), SITE(80219)); !equal(t118990, ({ 0.0; undefined; })); })) && (({ const double t118995 = (num(({ const Value t118994 = get(o_56599, NM(881), SITE(80220)); !t118994.none() ? t118994 : Value((truthy(({ const Value t118993 = get(self, NM(2741), SITE(80223)); truthy(t118993) ? t118993 : get(self, NM(2187), SITE(80224)); })) ? (3.0 + (8.0 * num(({ const Value t118991 = self; invoke(t118991, NM(1295), SITE(80221), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t118992 = self; invoke(t118992, NM(1295), SITE(80222), nullptr, uint32_t(0)); })))))); })) - num(dt_56560)); set(o_56599, NM(881), Value(t118995), SITE(80225)); t118995; }) < 0.0))) {
{
(void)({ const Value t118996 = ({ 0.0; undefined; }); set(o_56599, NM(881), t118996, SITE(80226)); t118996; });
(void)({ const Value t118997 = ({ 0.0; undefined; }); set(o_56599, NM(2743), t118997, SITE(80227)); t118997; });
}
}
if ((((((((equal(whoLead_56610, self) && inLane2_56577) && less(get(self, NM(951), SITE(80228)), Value(0.7), 1)) && less(v_56562, Value(20.0), 1)) && ({ Value t118998 = want2_56606; less(t118998, add(v_56562, Value(3.0)), 1); })) && less(lead_56608, Value(45.0), 0)) && !truthy(get(o_56599, NM(605), SITE(80229)))) && !truthy(get(o_56599, NM(620), SITE(80230))))) {
{
(void)({ const Value t119000 = add(({ const Value t118999 = get(o_56599, NM(1470), SITE(80231)); truthy(t118999) ? t118999 : Value(0.0); }), dt_56560); set(o_56599, NM(1470), t119000, SITE(80232)); t119000; });
if ((less(get(o_56599, NM(1470), SITE(80233)), Value(5.0), 1) && !less(get(o_56599, NM(2019), SITE(80234)), Value(1.0), 1))) {
{
(void)({ const Value t119002 = add(({ const Value t119001 = get(o_56599, NM(2019), SITE(80235)); truthy(t119001) ? t119001 : Value(0.0); }), Value(1.0)); set(o_56599, NM(2019), t119002, SITE(80236)); t119002; });
(void)({ const double t119003 = (-22.0); set(o_56599, NM(1470), Value(t119003), SITE(80237)); t119003; });
(void)({ const double t119004 = 0.42; set(o_56599, NM(219), Value(t119004), SITE(80238)); t119004; });
}
}
}
} else {
if (less(get(o_56599, NM(1470), SITE(80239)), Value(0.0), 1)) {
(void)({ const double t119005 = 0.0; set(o_56599, NM(1470), Value(t119005), SITE(80240)); t119005; });
}
}
if (truthy(get(o_56599, NM(801), SITE(80241)))) {
{
if (((less(get(o_56599, NM(2855), SITE(80242)), Value(0.1), 1) && ({ Value t119007 = get(o_56599, NM(77), SITE(80243)); less(t119007, add(({ Value t119006 = add(s2_56561, Value(me_56575)); add(t119006, Value((num(get(o_56599, NM(58), SITE(80244))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(579), SITE(80245)), NM(2812), SITE(80246))))) {
{
(void)({ const double t119008 = 0.56; set(o_56599, NM(2049), Value(t119008), SITE(80247)); t119008; });
(void)({ const double t119009 = 0.2; set(o_56599, NM(2780), Value(t119009), SITE(80248)); t119009; });
(void)({ const bool t119010 = false; set(o_56599, NM(1050), Value(t119010), SITE(80249)); t119010; });
}
} else {
(void)({ const bool t119011 = false; set(o_56599, NM(801), Value(t119011), SITE(80250)); t119011; });
}
}
}
if (less(get(o_56599, NM(2855), SITE(80251)), Value(0.0), 1)) {
{
(void)({ const Value t119012 = o_56599; const Value t119014 = get(t119012, NM(2855), SITE(80252)); const double t119015 = (num(t119014) - num(dt_56560)); set(t119012, NM(2855), Value(t119015), SITE(80253)); t119015; });
if (({ Value t119016 = get(o_56599, NM(77), SITE(80254)); less(t119016, add(s2_56561, Value(14.0)), 0); })) {
{
Value L3_56650 = get(({ const Value t119017 = get(self, NM(105), SITE(80255)); ({ const Value t119018[] = {get(o_56599, NM(77), SITE(80256))}; invoke(t119017, NM(53), SITE(80257), t119018, uint32_t(1)); }); }), NM(486), SITE(80258));
(void)(want2_56606 = Value(({ Value t119022 = want2_56606; Jmax(num(t119022), ({ Value t119020 = get(o_56599, NM(103), SITE(80259)); Value t119021 = add(v_56562, Value(4.5)); Jmin(Jmin(num(t119020), num(t119021)), (truthy(L3_56650) ? ({ double t119019 = (num(L3_56650) / 3.6); (t119019 * num(element(get(get(self, NM(550), SITE(80260)), NM(499), SITE(80261)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if (less(get(o_56599, NM(578), SITE(80262)), Value(0.0), 1)) {
(void)({ const Value t119023 = o_56599; const Value t119025 = get(t119023, NM(578), SITE(80263)); const double t119026 = (num(t119025) - num(dt_56560)); set(t119023, NM(578), Value(t119026), SITE(80264)); t119026; });
}
if (less(get(o_56599, NM(2748), SITE(80265)), Value(0.0), 1)) {
{
(void)({ const Value t119027 = o_56599; const Value t119029 = get(t119027, NM(2748), SITE(80266)); const double t119030 = (num(t119029) - num(dt_56560)); set(t119027, NM(2748), Value(t119030), SITE(80267)); t119030; });
if ((!m3_56605 || equal(get(o_56599, NM(537), SITE(80268)), Value(0.0)))) {
(void)(want2_56606 = Value((num(want2_56606) * 0.88)));
}
}
}
if (less(get(o_56599, NM(2285), SITE(80269)), Value(0.0), 1)) {
(void)({ const Value t119031 = o_56599; const Value t119033 = get(t119031, NM(2285), SITE(80270)); const double t119034 = (num(t119033) - num(dt_56560)); set(t119031, NM(2285), Value(t119034), SITE(80271)); t119034; });
}
if (({ Value t119035 = get(o_56599, NM(2788), SITE(80272)); !equal(t119035, ({ 0.0; undefined; })); })) {
(void)(want2_56606 = get(o_56599, NM(2788), SITE(80273)));
} else {
if (truthy(get(o_56599, NM(2), SITE(80274)))) {
(void)(want2_56606 = Value(Jmax(1.0, ({ Value t119038 = (truthy(get(p_56601, NM(486), SITE(80281))) ? Value(({ Value t119037 = want2_56606; Jmax(num(t119037), ({ double t119036 = (num(get(p_56601, NM(486), SITE(80275))) / 3.6); (t119036 * num(element((truthy(get(o_56599, NM(620), SITE(80280))) ? get(get(self, NM(550), SITE(80276)), NM(620), SITE(80277)) : get(get(self, NM(550), SITE(80278)), NM(499), SITE(80279))), 2.0))); })); })) : add(want2_56606, Value(6.0))); Value t119039 = get(o_56599, NM(103), SITE(80282)); Jmin(Jmin(num(t119038), num(t119039)), num(add(v_56562, get(o_56599, NM(2), SITE(80283))))); }))));
}
}
{
Value c2_56651 = get(get(self, NM(630), SITE(80284)), NM(2767), SITE(80285)); Value i2_56652 = (truthy(c2_56651) ? ({ const Value t119040 = get(c2_56651, NM(198), SITE(80286)); ({ const Value t119041[] = {o_56599}; invoke(t119040, NM(372), SITE(80287), t119041, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_56652, Value(0.0), 1)) {
{
Value q3_56653 = ({ Value t119042 = get(c2_56651, NM(198), SITE(80288)); element(t119042, (num(i2_56652) - 1.0)); }); double g_56654 = ({ double t119046 = ({ double t119044 = ({ Value t119043 = get(q3_56653, NM(77), SITE(80289)); (num(t119043) - num(get(o_56599, NM(77), SITE(80290)))); }); (t119044 * num(get(o_56599, NM(139), SITE(80291)))); }); (t119046 - (num(({ Value t119045 = get(q3_56653, NM(58), SITE(80292)); add(t119045, get(o_56599, NM(58), SITE(80293))); })) / 2.0)); });
(void)(want2_56606 = Value(({ Value t119047 = want2_56606; Jmin(num(t119047), Jmax(0.0, num(add(get(q3_56653, NM(182), SITE(80294)), Value(((g_56654 - 9.0) * 0.5)))))); })));
}
}
}
double full_56613 = ({ Value t119051 = ({ const Value t119048[] = {o_56599}; call(G.drive_899, undefined, t119048, uint32_t(1)); }); (num(t119051) - ({ double t119050 = ({ double t119049 = G.G5_980; (t119049 * num(get(p_56601, NM(407), SITE(80295)))); }); (t119050 * num(get(o_56599, NM(139), SITE(80296)))); })); }); Value soft9_56614 = (truthy(get(o_56599, NM(2773), SITE(80298))) ? Value(0.95) : get(o_56599, NM(625), SITE(80297)));
Value a2_56615 = Value((({ Value t119058 = get(o_56599, NM(182), SITE(80304)); less(t119058, want2_56606, 0); }) ? ({ double t119055 = ({ Value t119054 = ({ const Value t119052 = get(o_56599, NM(2773), SITE(80299)); truthy(t119052) ? t119052 : get(o_56599, NM(624), SITE(80300)); }); (num(t119054) * (1.0 - Jpow(({ Value t119053 = get(o_56599, NM(182), SITE(80301)); (num(t119053) / Jmax(2.0, num(want2_56606))); }), 4.0))); }); Jmin(t119055, ((full_56613 > 0.0) ? (num(soft9_56614) * full_56613) : full_56613)); }) : (-({ double t119057 = (num(get(o_56599, NM(626), SITE(80302))) * 1.6); Jmin(t119057, (({ Value t119056 = get(o_56599, NM(182), SITE(80303)); (num(t119056) - num(want2_56606)); }) * 0.9)); }))));
if ((({ Value t119059 = get(o_56599, NM(182), SITE(80305)); less(t119059, want2_56606, 3); }) && less(Value(full_56613), a2_56615, 0))) {
(void)(a2_56615 = Value(full_56613));
}
if (({ Value t119060 = get(o_56599, NM(2777), SITE(80306)); less(t119060, Value(G.FAR2_981), 0); })) {
{
double x_56655 = ({ double t119062 = ({ Value t119061 = get(o_56599, NM(2778), SITE(80307)); (num(t119061) - num(get(o_56599, NM(77), SITE(80308)))); }); (t119062 * num(get(o_56599, NM(139), SITE(80309)))); }); double va_56656 = std::sqrt(({ double t119064 = ({ Value t119063 = get(o_56599, NM(2777), SITE(80310)); (num(t119063) * num(get(o_56599, NM(2777), SITE(80311)))); }); (t119064 + ((2.0 * num(get(o_56599, NM(626), SITE(80312)))) * Jmax(0.0, x_56655))); }));
if (less(Value(va_56656), add(want2_56606, Value(4.0)), 0)) {
(void)(a2_56615 = Value(({ Value t119067 = a2_56615; Jmin(num(t119067), num(({ const Value t119065[] = {Value(({ double t119066 = ((x_56655 > 0.0) ? (-num(get(o_56599, NM(626), SITE(80313)))) : 0.0); (t119066 + ((va_56656 - num(get(o_56599, NM(182), SITE(80314)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_224, undefined, t119065, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t119068 = false; set(o_56599, NM(1473), Value(t119068), SITE(80315)); t119068; });
double bar3_56616 = 99.0;
for (Walk t119069(get(self, NM(2781), SITE(80316))); t119069.next();) { Value h4_56657 = t119069.now();
if (truthy(({ const Value t119074 = (less(get(o_56599, NM(139), SITE(80319)), Value(0.0), 1) ? get(h4_56657, NM(130), SITE(80317)) : get(h4_56657, NM(1618), SITE(80318))); !truthy(t119074) ? t119074 : Value(!truthy(({ Value t119071; t119071 = ({ const Value t119072 = get(h4_56657, NM(488), SITE(80320)); if (t119072.none()) goto L119070; ({ const Value t119073[] = {o_56599}; invoke(t119072, NM(57), SITE(80321), t119073, uint32_t(1)); }); }); L119070: t119071; }))); }))) {
{
double x_56658 = ({ double t119078 = ({ double t119077 = ({ double t119076 = ({ Value t119075 = get(h4_56657, NM(77), SITE(80322)); (num(t119075) - num(get(o_56599, NM(77), SITE(80323)))); }); (t119076 * num(get(o_56599, NM(139), SITE(80324)))); }); (t119077 - num(get(h4_56657, NM(360), SITE(80325)))); }); (t119078 - (num(get(o_56599, NM(58), SITE(80326))) / 2.0)); });
if (((x_56658 > 1.0) && (x_56658 < 250.0))) {
{
(void)(bar3_56616 = Jmin(bar3_56616, x_56658));
double b_56659 = 1.5; double va_56660 = std::sqrt(((2.0 * b_56659) * Jmax(0.0, (x_56658 - 8.0))));
(void)({ const bool t119079 = true; set(o_56599, NM(1473), Value(t119079), SITE(80327)); t119079; });
if (less(Value(va_56660), add(get(o_56599, NM(182), SITE(80328)), Value(5.0)), 0)) {
(void)(a2_56615 = Value(({ Value t119082 = a2_56615; Jmin(num(t119082), num(({ const Value t119080[] = {Value(({ double t119081 = ((x_56658 > 8.0) ? ((-b_56659) * (less(get(o_56599, NM(182), SITE(80329)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t119081 + ((va_56660 - num(get(o_56599, NM(182), SITE(80330)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_224, undefined, t119080, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t119083 = get(o_56599, NM(356), SITE(80331)); less(t119083, get(self, NM(148), SITE(80332)), 1); })) {
(void)(a2_56615 = Value(({ Value t119086 = a2_56615; Jmin(num(t119086), (less(get(o_56599, NM(182), SITE(80336)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t119085 = ({ Value t119084 = get(o_56599, NM(182), SITE(80333)); (num(t119084) * num(get(o_56599, NM(182), SITE(80334)))); }); (t119085 / (2.0 * Jmax(0.4, (((std::fabs(d_56600) - me_56575) - (num(get(o_56599, NM(58), SITE(80335))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_56599, NM(1976), SITE(80337)), Value(0.0), 1)) {
{
(void)({ const Value t119087 = o_56599; const Value t119089 = get(t119087, NM(1976), SITE(80338)); const double t119090 = (num(t119089) - num(dt_56560)); set(t119087, NM(1976), Value(t119090), SITE(80339)); t119090; });
(void)(a2_56615 = Value(({ Value t119092 = a2_56615; Jmin(num(t119092), (truthy(({ const Value t119091 = get(o_56599, NM(537), SITE(80340)); !truthy(t119091) ? t119091 : get(o_56599, NM(2789), SITE(80341)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t119093 = get(o_56599, NM(2516), SITE(80342)); !equal(t119093, ({ 0.0; undefined; })); })) {
(void)(a2_56615 = ({ const Value t119094[] = {get(o_56599, NM(2516), SITE(80343)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_56613)))}; call(G.clamp4_224, undefined, t119094, uint32_t(3)); }));
}
double safe2_56617 = ({ double t119102 = (3.0 + (({ Value t119095 = get(o_56599, NM(182), SITE(80344)); (num(t119095) * num(get(o_56599, NM(318), SITE(80345)))); }) * 0.75)); (t119102 + (({ Value t119101 = get(o_56599, NM(182), SITE(80351)); less(t119101, lv_56609, 1); }) ? ({ double t119098 = ({ Value t119097 = get(o_56599, NM(182), SITE(80346)); (num(t119097) * ({ Value t119096 = get(o_56599, NM(182), SITE(80347)); (num(t119096) - num(lv_56609)); })); }); (t119098 / (truthy(get(o_56599, NM(2773), SITE(80348))) ? 9.0 : 6.0)); }) : (({ Value t119100 = get(o_56599, NM(182), SITE(80349)); (num(t119100) * ({ Value t119099 = get(o_56599, NM(182), SITE(80350)); (num(t119099) - num(lv_56609)); })); }) / 7.0))); });
if ((less(lead_56608, Value((safe2_56617 * 2.2)), 0) && (safe2_56617 > 0.0))) {
(void)(a2_56615 = Value(({ Value t119103 = a2_56615; (num(t119103) - (2.2 * Jpow((safe2_56617 / Jmax(1.5, num(lead_56608))), 2.0))); })));
}
if (((((((((((((less(get(o_56599, NM(139), SITE(80352)), Value(0.0), 1) && !truthy(get(o_56599, NM(1473), SITE(80353)))) && inLane2_56577) && less(s2_56561, get(o_56599, NM(77), SITE(80354)), 0)) && !odd3_56611) && (std::fabs(({ Value t119104 = get(self, NM(951), SITE(80355)); (num(t119104) - num(get(o_56599, NM(53), SITE(80356)))); })) < 0.5)) && less(v_56562, add(get(o_56599, NM(182), SITE(80357)), Value(0.2)), 1)) && ((num(v_56562) - num(get(o_56599, NM(182), SITE(80358)))) < 12.0)) && !truthy(get(o_56599, NM(2772), SITE(80359)))) && less(lead_56608, Value((safe2_56617 * 0.9)), 1)) && ({ Value t119105 = get(o_56599, NM(2777), SITE(80360)); less(t119105, Value(G.FAR2_981), 3); })) && ({ Value t119106 = get(o_56599, NM(182), SITE(80361)); less(t119106, add(get(o_56599, NM(2362), SITE(80362)), Value(3.0)), 0); })) && (!truthy(get(p_56601, NM(486), SITE(80363))) || ({ Value t119109 = get(o_56599, NM(182), SITE(80364)); less(t119109, Value(({ double t119108 = (num(get(p_56601, NM(486), SITE(80365))) / 3.6); (t119108 * num(({ Value t119107 = get(get(self, NM(550), SITE(80366)), NM(499), SITE(80367)); element(t119107, (truthy(get(o_56599, NM(620), SITE(80368))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_56661 = ({ double t119111 = Jpow((num(v_56562) - num(get(o_56599, NM(182), SITE(80369)))), 2.0); (t119111 / (2.0 * Jmax(0.6, (({ double t119110 = ((-gap3_56612) - num(get(o_56599, NM(58), SITE(80370)))); (t119110 - num(get(self, NM(58), SITE(80371)))); }) - 1.0)))); });
if ((b_56661 > 0.8)) {
(void)(a2_56615 = Value(Jmax(num(a2_56615), Jmin(5.0, (b_56661 * 1.3)))));
}
}
}
if (truthy(get(o_56599, NM(955), SITE(80372)))) {
(void)(a2_56615 = Value(Jmin(num(a2_56615), (-3.0))));
}
(void)(a2_56615 = ({ const Value t119112[] = {a2_56615, Value((truthy(({ const Value t119116 = get(o_56599, NM(521), SITE(80376)); !truthy(t119116) ? t119116 : Value(less(lead_56608, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_56599, NM(620), SITE(80373))) && ({ Value t119113 = get(o_56599, NM(182), SITE(80374)); less(t119113, lv_56609, 1); })) && ({ Value t119115 = lead_56608; less(t119115, Value((4.0 + (Jpow(({ Value t119114 = get(o_56599, NM(182), SITE(80375)); (num(t119114) - num(lv_56609)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_224, undefined, t119112, uint32_t(3)); }));
{
bool free4_56662 = (((((((less(get(o_56599, NM(182), SITE(80377)), Value(1.6), 0) && less(want2_56606, Value(1.0), 1)) && !truthy(get(o_56599, NM(1473), SITE(80378)))) && !({ Value t119117 = get(o_56599, NM(356), SITE(80379)); less(t119117, get(self, NM(148), SITE(80380)), 1); })) && less(get(A3_56607, NM(376), SITE(80381)), Value(3.5), 1)) && !truthy(get(o_56599, NM(955), SITE(80382)))) && ({ Value t119118 = get(o_56599, NM(2516), SITE(80383)); equal(t119118, ({ 0.0; undefined; })); })) && !(less(get(o_56599, NM(2777), SITE(80384)), Value(1.0), 0) && (({ double t119120 = ({ Value t119119 = get(o_56599, NM(2778), SITE(80385)); (num(t119119) - num(get(o_56599, NM(77), SITE(80386)))); }); (t119120 * num(get(o_56599, NM(139), SITE(80387)))); }) < 12.0)));
if ((free4_56662 && less(get(o_56599, NM(182), SITE(80388)), Value(0.3), 0))) {
(void)({ const Value t119122 = add(({ const Value t119121 = get(o_56599, NM(2856), SITE(80389)); truthy(t119121) ? t119121 : Value(0.0); }), dt_56560); set(o_56599, NM(2856), t119122, SITE(80390)); t119122; });
} else {
if (!free4_56662) {
(void)({ const double t119123 = 0.0; set(o_56599, NM(2856), Value(t119123), SITE(80391)); t119123; });
}
}
if (({ Value t119124 = get(o_56599, NM(2856), SITE(80392)); less(t119124, Value(G.PATIENCE_984), 1); })) {
{
if (less(get(o_56599, NM(182), SITE(80393)), Value(1.5), 1)) {
(void)({ const double t119125 = (G.PATIENCE_984 - 0.5); set(o_56599, NM(2856), Value(t119125), SITE(80394)); t119125; });
} else {
(void)(a2_56615 = Value(Jmax(num(a2_56615), 0.7)));
}
}
}
(void)(a2_56615 = ({ const Value t119126 = self; ({ const Value t119127[] = {o_56599, A3_56607, a2_56615, Value(gap3_56612), Value(m3_56605), Value((odd3_56611 && less(v_56562, Value((-0.3)), 1)))}; invoke(t119126, NM(2857), SITE(80395), t119127, uint32_t(6)); }); }));
}
(void)({ const Value t119128 = a2_56615; set(o_56599, NM(120), t119128, SITE(80396)); t119128; });
Value v0_56618 = get(o_56599, NM(182), SITE(80397));
(void)({ const double t119130 = Jmax(0.0, num(({ Value t119129 = get(o_56599, NM(182), SITE(80398)); add(t119129, Value((num(a2_56615) * num(dt_56560)))); }))); set(o_56599, NM(182), Value(t119130), SITE(80399)); t119130; });
if (truthy(({ const Value t119138 = ({ const Value t119137 = ({ const Value t119136 = ({ const Value t119133 = ({ const bool t119132 = ({ Value t119131 = get(o_56599, NM(2049), SITE(80400)); !equal(t119131, ({ 0.0; undefined; })); }); !t119132 ? Value(t119132) : get(o_56599, NM(20), SITE(80401)); }); !truthy(t119133) ? t119133 : Value(less(get(o_56599, NM(182), SITE(80402)), Value(0.7), 0)); }); !truthy(t119136) ? t119136 : Value((std::fabs(({ Value t119135 = get(o_56599, NM(2049), SITE(80403)); (num(t119135) - num((less(get(o_56599, NM(139), SITE(80407)), Value(0.0), 1) ? get(o_56599, NM(53), SITE(80404)) : ({ Value t119134 = get(o_56599, NM(53), SITE(80405)); add(t119134, get(q2_56602, NM(250), SITE(80406))); })))); })) > 0.06)); }); !truthy(t119137) ? t119137 : Value(less(lead_56608, Value(2.2), 1)); }); !truthy(t119138) ? t119138 : Value((bar3_56616 > 6.0)); }))) {
(void)({ const double t119140 = ({ Value t119139 = get(o_56599, NM(182), SITE(80408)); Jmax(num(t119139), Jmin(0.7, num(add(v0_56618, Value((1.5 * num(dt_56560))))))); }); set(o_56599, NM(182), Value(t119140), SITE(80409)); t119140; });
}
if (truthy(({ const bool t119144 = ({ Value t119141 = a2_56615; less(t119141, Value((truthy(get(o_56599, NM(620), SITE(80410))) ? (-0.6) : (-0.8))), 0); }); t119144 ? Value(t119144) : ({ const bool t119143 = less(get(o_56599, NM(182), SITE(80411)), Value(0.4), 0); !t119143 ? Value(t119143) : ({ const bool t119142 = less(lead_56608, Value(9.0), 0); t119142 ? Value(t119142) : get(o_56599, NM(1473), SITE(80412)); }); }); }))) {
{
(void)({ const Value t119146 = (less(get(o_56599, NM(182), SITE(80413)), Value(0.4), 0) ? Value(0.5) : ({ const Value t119145[] = {Value((0.35 + (((-num(a2_56615)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_224, undefined, t119145, uint32_t(3)); })); set(o_56599, NM(564), t119146, SITE(80414)); t119146; });
(void)({ const double t119147 = 0.35; set(o_56599, NM(518), Value(t119147), SITE(80415)); t119147; });
}
} else {
if ((({ const Value t119148 = o_56599; const Value t119150 = get(t119148, NM(518), SITE(80416)); const double t119151 = (num(t119150) - num(dt_56560)); set(t119148, NM(518), Value(t119151), SITE(80417)); t119151; }) <= 0.0)) {
(void)({ const double t119152 = 0.0; set(o_56599, NM(564), Value(t119152), SITE(80418)); t119152; });
}
}
double ds_56619 = (({ Value t119153 = get(o_56599, NM(182), SITE(80419)); (num(t119153) * num(get(o_56599, NM(139), SITE(80420)))); }) * num(dt_56560));
if (equal(get(o_56599, NM(2847), SITE(80421)), Value(2.0))) {
{
(void)(ds_56619 = ((-0.6) * num(dt_56560)));
(void)({ const double t119154 = 0.0; set(o_56599, NM(182), Value(t119154), SITE(80422)); t119154; });
}
}
if (equal(whoLead_56610, self)) {
{
if ((((gap3_56612 < 0.6) && (gap3_56612 > (-3.0))) && ({ double t119158 = std::fabs(({ double t119155 = Jmax(0.0, num(get(self, NM(951), SITE(80423)))); (t119155 - num(get(o_56599, NM(53), SITE(80424)))); })); (t119158 < Jmin(0.47, num(({ const Value t119156 = self; ({ const Value t119157[] = {o_56599}; invoke(t119156, NM(1349), SITE(80425), t119157, uint32_t(1)); }); })))); }))) {
(void)(ds_56619 = ({ double t119159 = ds_56619; Jmin(t119159, Jmax((gap3_56612 - 0.6), ((num(v_56562) - 2.5) * num(dt_56560)))); }));
}
}
} else {
if ((((less(lead_56608, Value(0.8), 0) && less(lead_56608, Value((-2.5)), 1)) && !truthy(get(o_56599, NM(521), SITE(80426)))) && (std::fabs(({ Value t119160 = get(whoLead_56610, NM(53), SITE(80427)); (num(t119160) - num(get(o_56599, NM(53), SITE(80428)))); })) < 0.5))) {
{
double m__56663 = Jmax(0.0, ({ double t119161 = (num(lv_56609) * num(dt_56560)); (t119161 + ((num(lead_56608) - 0.8) * 0.2)); }));
if ((std::fabs(ds_56619) > m__56663)) {
{
(void)(ds_56619 = (m__56663 * num(get(o_56599, NM(139), SITE(80429)))));
(void)({ const double t119165 = ({ Value t119164 = get(o_56599, NM(182), SITE(80430)); Jmin(num(t119164), ({ Value t119163 = lv_56609; Jmax(num(t119163), ({ Value t119162 = get(o_56599, NM(182), SITE(80431)); (num(t119162) - (9.0 * num(dt_56560))); })); })); }); set(o_56599, NM(182), Value(t119165), SITE(80432)); t119165; });
}
}
}
}
}
if (((less(v_56562, Value((-0.3)), 0) && less(get(o_56599, NM(139), SITE(80433)), Value(0.0), 1)) && less(s2_56561, get(o_56599, NM(77), SITE(80434)), 1))) {
{
double g_56664 = ({ double t119167 = (num(s2_56561) - num(get(o_56599, NM(77), SITE(80435)))); (t119167 - (num(({ Value t119166 = get(o_56599, NM(58), SITE(80436)); add(t119166, get(self, NM(58), SITE(80437))); })) / 2.0)); });
double to2_56665 = ((((g_56664 < 1.2) && (g_56664 > (-3.5))) && ({ double t119173 = std::fabs(({ Value t119171 = get(self, NM(951), SITE(80438)); (num(t119171) - num(get(o_56599, NM(53), SITE(80439)))); })); (t119173 < ((({ Value t119172 = get(o_56599, NM(2782), SITE(80440)); equal(t119172, ({ 0.0; undefined; })); }) || less(get(o_56599, NM(182), SITE(80441)), Value(0.3), 0)) ? 0.55 : 0.3)); })) ? ({ double t119170 = ({ Value t119169 = ({ const Value t119168[] = {Value(((g_56664 - 1.2) * 2.5)), Value((-1.0)), Value(0.0)}; call(G.clamp4_224, undefined, t119168, uint32_t(3)); }); (num(t119169) * Jmax((-num(v_56562)), 1.0)); }); (t119170 + ((g_56664 < 0.3) ? (num(v_56562) * 0.25) : 0.0)); }) : 0.0);
for (Walk t119174(l_56576); t119174.next();) { Value e_56666 = t119174.now();
if ((((((!equal(e_56666, o_56599) && less(get(e_56666, NM(139), SITE(80442)), Value(0.0), 1)) && !truthy(get(e_56666, NM(541), SITE(80443)))) && less(get(e_56666, NM(2832), SITE(80444)), Value(0.0), 0)) && (({ Value t119175 = get(e_56666, NM(77), SITE(80445)); less(t119175, get(o_56599, NM(77), SITE(80446)), 1); }) || (({ Value t119176 = get(e_56666, NM(77), SITE(80447)); equal(t119176, get(o_56599, NM(77), SITE(80448))); }) && ({ Value t119177 = get(e_56666, NM(49), SITE(80449)); less(t119177, get(o_56599, NM(49), SITE(80450)), 0); })))) && ({ double t119184 = std::fabs(({ Value t119178 = get(e_56666, NM(53), SITE(80451)); (num(t119178) - num(get(o_56599, NM(53), SITE(80452)))); })); (t119184 < Jmax(0.55, num(({ Value t119183 = ({ const Value t119179 = self; ({ const Value t119180[] = {e_56666}; invoke(t119179, NM(2858), SITE(80453), t119180, uint32_t(1)); }); }); add(t119183, ({ const Value t119181 = self; ({ const Value t119182[] = {o_56599}; invoke(t119181, NM(2858), SITE(80454), t119182, uint32_t(1)); }); })); })))); }))) {
{
double h4_56667 = ({ double t119187 = ({ Value t119185 = get(e_56666, NM(77), SITE(80455)); (num(t119185) - num(get(o_56599, NM(77), SITE(80456)))); }); (t119187 - (num(({ Value t119186 = get(e_56666, NM(58), SITE(80457)); add(t119186, get(o_56599, NM(58), SITE(80458))); })) / 2.0)); });
if (((h4_56667 < 1.2) && (h4_56667 > (-5.0)))) {
(void)(to2_56665 = ({ double t119188 = to2_56665; Jmin(t119188, num(add(get(e_56666, NM(2832), SITE(80459)), Value((Jmin(0.0, (h4_56667 - 0.5)) * 2.0))))); }));
}
}
}
}
(void)({ const double t119190 = (to2_56665 = ({ double t119189 = to2_56665; Jmax(t119189, ((num(v_56562) * 1.2) - 0.7)); })); set(o_56599, NM(2832), Value(t119190), SITE(80460)); t119190; });
if ((to2_56665 < 0.0)) {
{
(void)(ds_56619 = ({ double t119191 = ds_56619; Jmin(t119191, (to2_56665 * num(dt_56560))); }));
(void)({ const double t119193 = Jmax(0.0, ({ Value t119192 = get(o_56599, NM(182), SITE(80461)); (num(t119192) - (9.0 * num(dt_56560))); })); set(o_56599, NM(182), Value(t119193), SITE(80462)); t119193; });
}
}
}
} else {
(void)({ const double t119194 = 0.0; set(o_56599, NM(2832), Value(t119194), SITE(80463)); t119194; });
}
if (({ Value t119195 = get(o_56599, NM(182), SITE(80464)); less(t119195, Value((num(v0_56618) - (9.4 * num(dt_56560)))), 0); })) {
(void)({ const double t119196 = (num(v0_56618) - (9.4 * num(dt_56560))); set(o_56599, NM(182), Value(t119196), SITE(80465)); t119196; });
}
(void)({ const Value t119197 = o_56599; const Value t119199 = get(t119197, NM(77), SITE(80466)); const Value t119200 = add(t119199, Value(ds_56619)); set(t119197, NM(77), t119200, SITE(80467)); t119200; });
(void)({ const Value t119201 = o_56599; const Value t119203 = get(t119201, NM(553), SITE(80468)); const Value t119204 = add(t119203, Value(({ double t119205 = ds_56619; (t119205 * num(get(o_56599, NM(139), SITE(80469)))); }))); set(t119201, NM(553), t119204, SITE(80470)); t119204; });
(void)({ const Value t119206 = self; ({ const Value t119207[] = {o_56599, dt_56560, s2_56561, v_56562, made(SHAPE(1403), {want2_56606, lead_56608, lv_56609, Value(odd3_56611), Value(gap3_56612), Value(idler_56573), Value(inLane2_56577), hold4_56574, Value(me_56575), Value(m3_56605), q2_56602, N8_56604})}; invoke(t119206, NM(417), SITE(80471), t119207, uint32_t(5)); }); });
bool dodge_56620 = ((less(get(o_56599, NM(139), SITE(80472)), Value(0.0), 0) && less(get(q2_56602, NM(140), SITE(80473)), Value(1.5), 0)) && ((((less(get(self, NM(951), SITE(80474)), Value(0.3), 1) && less(N1_56580, Value(2.0), 0)) || (equal(get(self, NM(552), SITE(80475)), Value(1.0)) && less(N1_56580, Value(2.0), 0))) && ({ Value t119209 = get(o_56599, NM(77), SITE(80476)); less(t119209, Value((({ double t119208 = (num(s2_56561) - me_56575); (t119208 - (num(get(o_56599, NM(58), SITE(80477))) / 2.0)); }) - 4.0)), 1); })) && ({ double t119210 = (num(get(o_56599, NM(77), SITE(80478))) - num(s2_56561)); (t119210 < (90.0 + (num(add(Value(Jmax(0.0, num(v_56562))), get(o_56599, NM(182), SITE(80479)))) * 3.0))); })));
(void)({ const double t119211 = Jmax(0.0, (num(get(o_56599, NM(219), SITE(80480))) - num(dt_56560))); set(o_56599, NM(219), Value(t119211), SITE(80481)); t119211; });
(void)({ const double t119218 = ({ Value t119217 = get(o_56599, NM(219), SITE(80482)); Jmax(num(t119217), (truthy(({ const bool t119216 = (dodge_56620 && less(get(o_56599, NM(77), SITE(80483)), s2_56561, 1)); !t119216 ? Value(t119216) : ({ const Value t119212 = self; ({ const Value t119213[] = {o_56599, Value(({ double t119215 = ({ double t119214 = ((num(get(o_56599, NM(77), SITE(80484))) - num(s2_56561)) - me_56575); (t119214 - (num(get(o_56599, NM(58), SITE(80485))) / 2.0)); }); (t119215 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_56562))), get(o_56599, NM(182), SITE(80486)))))); }))}; invoke(t119212, NM(2793), SITE(80487), t119213, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_56599, NM(601), Value(t119218), SITE(80488)); t119218; });
bool wide4_56621 = (((((idler_56573 && !odd3_56611) && less(get(o_56599, NM(139), SITE(80489)), Value(0.0), 1)) && equal(get(o_56599, NM(537), SITE(80490)), Value(0.0))) && (gap3_56612 > ((-num(get(o_56599, NM(58), SITE(80491)))) - 8.0))) && (gap3_56612 < (m3_56605 ? (90.0 + (num(get(o_56599, NM(182), SITE(80492))) * 5.0)) : 90.0)));
if (((less(get(o_56599, NM(2285), SITE(80493)), Value(0.0), 1) && equal(get(o_56599, NM(537), SITE(80494)), Value(1.0))) && less(get(o_56599, NM(53), SITE(80495)), Value(0.3), 0))) {
{
(void)({ const double t119219 = 0.0; set(o_56599, NM(537), Value(t119219), SITE(80496)); t119219; });
(void)({ const double t119220 = 0.0; set(o_56599, NM(2351), Value(t119220), SITE(80497)); t119220; });
}
}
if ((((((wide4_56621 && m3_56605) && !truthy(get(o_56599, NM(521), SITE(80498)))) && less(lead_56608, Value(20.0), 1)) && less(get(({ const Value t119221 = self; ({ const Value t119222[] = {o_56599, Value(1.0), G.F2_987}; invoke(t119221, NM(116), SITE(80499), t119222, uint32_t(3)); }); }), NM(376), SITE(80500)), Value(15.0), 1)) && ({ Value t119227 = get(G.F2_987, NM(562), SITE(80501)); less(t119227, Value((20.0 + (({ Value t119226 = get(G.F2_987, NM(2845), SITE(80506)); less(t119226, get(o_56599, NM(182), SITE(80507)), 1); }) ? ({ double t119225 = (({ Value t119223 = get(G.F2_987, NM(2845), SITE(80502)); (num(t119223) - num(get(o_56599, NM(182), SITE(80503)))); }) * 1.4); (t119225 + (Jpow(({ Value t119224 = get(G.F2_987, NM(2845), SITE(80504)); (num(t119224) - num(get(o_56599, NM(182), SITE(80505)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t119228 = 1.0; set(o_56599, NM(537), Value(t119228), SITE(80508)); t119228; });
(void)({ const double t119229 = 0.0; set(o_56599, NM(2351), Value(t119229), SITE(80509)); t119229; });
}
}
if ((((((m3_56605 && less(get(o_56599, NM(139), SITE(80510)), Value(0.0), 1)) && ({ Value t119230 = get(o_56599, NM(537), SITE(80511)); less(t119230, Value((num(get(o_56599, NM(53), SITE(80512))) - 0.35)), 0); })) && inLane2_56577) && less(s2_56561, get(o_56599, NM(77), SITE(80513)), 0)) && (std::fabs(({ Value t119231 = get(self, NM(951), SITE(80514)); (num(t119231) - num(get(o_56599, NM(537), SITE(80515)))); })) < 0.7))) {
{
double g_56668 = ({ double t119233 = (num(get(o_56599, NM(77), SITE(80516))) - num(s2_56561)); (t119233 - (num(({ Value t119232 = get(o_56599, NM(58), SITE(80517)); add(t119232, get(self, NM(58), SITE(80518))); })) / 2.0)); }); double dv3_56669 = (num(v_56562) - num(get(o_56599, NM(182), SITE(80519))));
if ((g_56668 < (3.0 + (Jmax(0.0, dv3_56669) * 1.9)))) {
{
(void)({ const double t119235 = ({ double t119234 = (num(N8_56604) - 1.0); Jmin(t119234, std::ceil((num(get(o_56599, NM(53), SITE(80520))) - 0.3))); }); set(o_56599, NM(537), Value(t119235), SITE(80521)); t119235; });
(void)({ const double t119236 = 0.0; set(o_56599, NM(2351), Value(t119236), SITE(80522)); t119236; });
(void)({ const double t119237 = 1.2; set(o_56599, NM(846), Value(t119237), SITE(80523)); t119237; });
}
}
}
}
if (!odd3_56611) {
{
Value r_56670 = ({ const Value t119238 = get(self, NM(15), SITE(80524)); ({ const Value t119239[] = {o_56599, dt_56560, lead_56608, whoLead_56610, want2_56606}; invoke(t119238, NM(413), SITE(80525), t119239, uint32_t(5)); }); });
if (!equal(r_56670, null)) {
{
(void)({ const Value t119240 = r_56670; set(o_56599, NM(2049), t119240, SITE(80526)); t119240; });
(void)({ const double t119241 = 0.2; set(o_56599, NM(2780), Value(t119241), SITE(80527)); t119241; });
(void)({ const bool t119242 = false; set(o_56599, NM(1050), Value(t119242), SITE(80528)); t119242; });
}
}
}
}
bool slip3_56622 = ({ Value t119243 = get(o_56599, NM(2049), SITE(80529)); !equal(t119243, ({ 0.0; undefined; })); }); Value base10_56623 = ({ const Value t119244 = self; ({ const Value t119245[] = {o_56599, get(o_56599, NM(537), SITE(80530)), q2_56602}; invoke(t119244, NM(465), SITE(80531), t119245, uint32_t(3)); }); }); Value stays2_56624 = ({ const bool t119249 = ((!slip3_56622 && !odd3_56611) && less((less(get(o_56599, NM(139), SITE(80535)), Value(0.0), 1) ? get(o_56599, NM(53), SITE(80532)) : ({ Value t119246 = get(o_56599, NM(53), SITE(80533)); add(t119246, get(q2_56602, NM(250), SITE(80534))); })), Value((-0.25)), 0)); !t119249 ? Value(t119249) : ({ const Value t119247 = l_56576; ({ const Value t119248[] = {Value(function(w8478, "", 1, {o_56599, q2_56602}, 2))}; invoke(t119247, NM(55), SITE(80536), t119248, uint32_t(1)); }); }); }); Value side7_56625 = (truthy(stays2_56624) ? get(o_56599, NM(53), SITE(80537)) : (slip3_56622 ? (less(get(o_56599, NM(139), SITE(80541)), Value(0.0), 1) ? get(o_56599, NM(2049), SITE(80538)) : Value(({ Value t119250 = get(o_56599, NM(2049), SITE(80539)); (num(t119250) - num(get(q2_56602, NM(250), SITE(80540)))); }))) : (less(get(o_56599, NM(139), SITE(80557)), Value(0.0), 0) ? ((dodge_56620 && !equal(get(o_56599, NM(158), SITE(80543)), TX(2016))) ? Value((num(base10_56623) - Jmin(0.24, (Jmax(0.0, ({ Value t119252 = add(Value(1.9), get(q2_56602, NM(352), SITE(80542))); (num(t119252) - num(({ const Value t119251[] = {o_56599}; call(G.halfOf_957, undefined, t119251, uint32_t(1)); }))); })) / 3.7)))) : base10_56623) : ((less(get(o_56599, NM(2285), SITE(80555)), Value(0.0), 1) && equal(get(o_56599, NM(537), SITE(80556)), Value(0.0))) ? Value((less(get(q2_56602, NM(1330), SITE(80544)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_56621 && !m3_56605) || (((less(base10_56623, Value(0.0), 0) && less(get(self, NM(951), SITE(80553)), Value((-0.2)), 0)) && (gap3_56612 > ((-num(get(o_56599, NM(58), SITE(80554)))) - 12.0))) && (gap3_56612 < 70.0))) ? ((m3_56605 || less(get(o_56599, NM(139), SITE(80550)), Value(0.0), 0)) ? Value((truthy(({ const Value t119253 = self; ({ const Value t119254[] = {o_56599}; invoke(t119253, NM(488), SITE(80546), t119254, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_56602, NM(1331), SITE(80545)))))) : 0.1)) : ({ const Value t119255 = self; ({ const Value t119256[] = {o_56599, Value((truthy(({ const Value t119257 = self; ({ const Value t119258[] = {o_56599}; invoke(t119257, NM(488), SITE(80548), t119258, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_56602, NM(1331), SITE(80547)))))) : 0.1))}; invoke(t119255, NM(669), SITE(80549), t119256, uint32_t(2)); }); })) : ((less(get(o_56599, NM(2748), SITE(80551)), Value(0.0), 1) && equal(get(o_56599, NM(537), SITE(80552)), Value(0.0))) ? Value((-0.3)) : base10_56623)))))); Value to_56626 = ({ const Value t119262 = (less(side7_56625, Value((num(base10_56623) - (equal(get(o_56599, NM(158), SITE(80561)), TX(2016)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_56625), Jmin(num(base10_56623), ({ Value t119261 = ({ const Value t119259 = self; ({ const Value t119260[] = {o_56599}; invoke(t119259, NM(435), SITE(80558), t119260, uint32_t(1)); }); }); (num(t119261) - num((less(get(o_56599, NM(139), SITE(80560)), Value(0.0), 1) ? Value(0.0) : get(q2_56602, NM(250), SITE(80559))))); })))) : side7_56625); set(o_56599, NM(522), t119262, SITE(80562)); t119262; }); Value rate_56627 = ((({ Value t119267 = get(o_56599, NM(2782), SITE(80575)); !equal(t119267, ({ 0.0; undefined; })); }) && slip3_56622) ? ({ const Value t119263 = get(get(self, NM(579), SITE(80563)), NM(631), SITE(80564)); ({ const Value t119264[] = {o_56599}; invoke(t119263, NM(1614), SITE(80565), t119264, uint32_t(1)); }); }) : Value((slip3_56622 ? ({ double t119265 = (truthy(get(o_56599, NM(1050), SITE(80566))) ? 1.25 : 0.8); Jmin(t119265, (truthy(get(o_56599, NM(1050), SITE(80569))) ? (0.1 + (num(get(o_56599, NM(182), SITE(80567))) * 0.14)) : (0.32 + (num(get(o_56599, NM(182), SITE(80568))) * 0.1)))); }) : ({ double t119266 = (odd3_56611 ? 1.3 : (less(get(o_56599, NM(2285), SITE(80571)), Value(0.0), 1) ? 1.1 : (truthy(get(o_56599, NM(2773), SITE(80570))) ? 0.85 : 0.7))); Jmin(t119266, ((dodge_56620 && less(get(o_56599, NM(182), SITE(80574)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_56599, NM(182), SITE(80572))) * 0.14))) : (0.05 + (num(get(o_56599, NM(182), SITE(80573))) * 0.14)))); })))); double turn5_56628 = (((((!slip3_56622 && !dodge_56620) && (less(get(o_56599, NM(139), SITE(80577)), Value(0.0), 1) || m3_56605)) && !((less(get(o_56599, NM(53), SITE(80578)), Value((-0.12)), 0) && less(get(o_56599, NM(139), SITE(80579)), Value(0.0), 1)) && less(to_56626, get(o_56599, NM(53), SITE(80580)), 1))) && (std::fabs((num(to_56626) - num(get(o_56599, NM(53), SITE(80581))))) > 0.1)) ? (less(to_56626, get(o_56599, NM(53), SITE(80576)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_56622) {
(void)({ const bool t119268 = false; set(o_56599, NM(20), Value(t119268), SITE(80582)); t119268; });
}
(void)({ const Value t119270 = (truthy(({ const double t119269 = turn5_56628; !truthy(t119269) ? Value(t119269) : Value(equal(Value(turn5_56628), get(o_56599, NM(396), SITE(80584)))); })) ? add(get(o_56599, NM(1878), SITE(80583)), dt_56560) : Value(0.0)); set(o_56599, NM(1878), t119270, SITE(80585)); t119270; });
(void)({ const double t119275 = (truthy(({ const Value t119274 = ({ const Value t119273 = ({ const double t119271 = turn5_56628; !truthy(t119271) ? Value(t119271) : Value(!equal(Value(turn5_56628), get(o_56599, NM(396), SITE(80586)))); }); !truthy(t119273) ? t119273 : Value((std::fabs(num(({ const Value t119272 = get(o_56599, NM(545), SITE(80587)); truthy(t119272) ? t119272 : Value(0.0); }))) > 0.03)); }); !truthy(t119274) ? t119274 : Value(!less(get(o_56599, NM(2285), SITE(80588)), Value(0.0), 1)); })) ? 0.0 : turn5_56628); set(o_56599, NM(396), Value(t119275), SITE(80589)); t119275; });
if (truthy(({ const Value t119282 = ({ const Value t119281 = ({ const Value t119280 = ({ const Value t119279 = ({ const Value t119278 = ({ const Value t119277 = ({ const double t119276 = turn5_56628; !truthy(t119276) ? Value(t119276) : Value(less(get(o_56599, NM(1878), SITE(80590)), Value(1.0), 0)); }); !truthy(t119277) ? t119277 : Value(less(get(o_56599, NM(139), SITE(80591)), Value(0.0), 1)); }); !truthy(t119278) ? t119278 : Value((m3_56605 || (turn5_56628 > 0.0))); }); !truthy(t119279) ? t119279 : Value(!odd3_56611); }); !truthy(t119280) ? t119280 : Value(!truthy(get(o_56599, NM(521), SITE(80592)))); }); !truthy(t119281) ? t119281 : Value((std::fabs((num(to_56626) - num(get(o_56599, NM(53), SITE(80593))))) > 0.6)); }); !truthy(t119282) ? t119282 : Value((std::fabs((num(to_56626) - num(get(o_56599, NM(537), SITE(80594))))) < 0.1)); }))) {
{
Value B13_56673 = ({ const Value t119283 = self; ({ const Value t119284[] = {o_56599, to_56626, G.F2_987}; invoke(t119283, NM(116), SITE(80595), t119284, uint32_t(3)); }); });
if ((({ Value t119286 = get(B13_56673, NM(562), SITE(80596)); less(t119286, Value((2.0 + (Jmax(0.0, ({ Value t119285 = get(B13_56673, NM(2845), SITE(80597)); (num(t119285) - num(get(o_56599, NM(182), SITE(80598)))); })) * 2.4))), 0); }) || less(get(B13_56673, NM(376), SITE(80599)), Value(1.0), 0))) {
{
(void)({ const double t119288 = Jmax(0.0, ({ double t119287 = (num(N8_56604) - 1.0); Jmin(t119287, Jround(num(get(o_56599, NM(53), SITE(80600))))); })); set(o_56599, NM(537), Value(t119288), SITE(80601)); t119288; });
(void)({ const double t119289 = 0.0; set(o_56599, NM(2351), Value(t119289), SITE(80602)); t119289; });
(void)({ const double t119290 = 0.0; set(o_56599, NM(1878), Value(t119290), SITE(80603)); t119290; });
}
}
}
}
Value at0_56629 = get(o_56599, NM(53), SITE(80604)); Value V0_56630 = ({ const Value t119291 = get(o_56599, NM(545), SITE(80605)); truthy(t119291) ? t119291 : Value(0.0); }); bool wall5_56631 = ((less(add(at0_56629, (less(get(o_56599, NM(139), SITE(80607)), Value(0.0), 0) ? get(q2_56602, NM(250), SITE(80606)) : Value(0.0))), Value((-0.12)), 0) && less(to_56626, add(at0_56629, Value(0.03)), 1)) && ({ Value t119294 = add(at0_56629, (less(get(o_56599, NM(139), SITE(80609)), Value(0.0), 0) ? get(q2_56602, NM(250), SITE(80608)) : Value(0.0))); less(t119294, ({ const Value t119292 = self; ({ const Value t119293[] = {o_56599}; invoke(t119292, NM(435), SITE(80610), t119293, uint32_t(1)); }); }), 0); }));
if (less(get(o_56599, NM(846), SITE(80611)), Value(0.0), 1)) {
(void)({ const Value t119295 = o_56599; const Value t119297 = get(t119295, NM(846), SITE(80612)); const double t119298 = (num(t119297) - num(dt_56560)); set(t119295, NM(846), Value(t119298), SITE(80613)); t119298; });
}
Value go4_56632 = ({ const Value t119301 = ({ const Value t119300 = ({ const bool t119299 = (((((!truthy(turn5_56628) || less(get(o_56599, NM(846), SITE(80614)), Value(0.0), 1)) || (less(to_56626, Value(0.2), 1) && less(to_56626, Value(0.4), 0))) || less(get(o_56599, NM(1878), SITE(80615)), Value(1.0), 3)) || less(get(o_56599, NM(2285), SITE(80616)), Value(0.0), 1)) || odd3_56611); t119299 ? Value(t119299) : get(o_56599, NM(605), SITE(80617)); }); truthy(t119300) ? t119300 : get(o_56599, NM(2747), SITE(80618)); }); truthy(t119301) ? t119301 : Value(equal(get(o_56599, NM(158), SITE(80619)), TX(2016))); }); double lo_56633 = (less(get(o_56599, NM(139), SITE(80621)), Value(0.0), 0) ? (-num(get(q2_56602, NM(250), SITE(80620)))) : 0.0); Value mid5_56634 = (truthy(go4_56632) ? to_56626 : ({ const Value t119302[] = {Value(Jround(num(get(o_56599, NM(53), SITE(80622))))), Value(lo_56633), Value(((lo_56633 + Jmax(1.0, num(N8_56604))) - 1.0))}; call(G.clamp4_224, undefined, t119302, uint32_t(3)); })); bool sets2_56635 = ((!truthy(go4_56632) && (std::fabs((num(to_56626) - num(mid5_56634))) > 0.5)) && (({ double t119303 = (num(mid5_56634) - num(get(o_56599, NM(53), SITE(80623)))); (t119303 * (num(to_56626) - num(get(o_56599, NM(53), SITE(80624))))); }) > 0.02));
(void)({ const Value t119304 = self; ({ const Value t119305[] = {o_56599, (sets2_56635 ? mid5_56634 : to_56626), Value((truthy(({ const Value t119306 = go4_56632; truthy(t119306) ? t119306 : Value(sets2_56635); })) ? 1.0 : 0.0)), dt_56560, (wall5_56631 ? Value(1.25) : rate_56627), (truthy(({ const bool t119310 = wall5_56631; t119310 ? Value(t119310) : ({ const bool t119309 = slip3_56622; !t119309 ? Value(t119309) : ({ const bool t119308 = ({ Value t119307 = get(o_56599, NM(2782), SITE(80627)); !equal(t119307, ({ 0.0; undefined; })); }); t119308 ? Value(t119308) : get(o_56599, NM(1050), SITE(80628)); }); }); })) ? Value(2.0) : Value(((((slip3_56622 || dodge_56620) || odd3_56611) || less(get(o_56599, NM(2285), SITE(80625)), Value(0.0), 1)) || less(get(o_56599, NM(846), SITE(80626)), Value(0.0), 1))))}; invoke(t119304, NM(2432), SITE(80629), t119305, uint32_t(6)); }); });
if (!equal(get(o_56599, NM(53), SITE(80630)), at0_56629)) {
{
for (Walk t119311(l_56576); t119311.next();) { Value q3_56674 = t119311.now();
if ((((!equal(q3_56674, o_56599) && ({ Value t119312 = get(q3_56674, NM(139), SITE(80631)); equal(t119312, get(o_56599, NM(139), SITE(80632))); })) && !truthy(get(q3_56674, NM(541), SITE(80633)))) && ({ double t119315 = std::fabs(({ Value t119313 = get(q3_56674, NM(77), SITE(80634)); (num(t119313) - num(get(o_56599, NM(77), SITE(80635)))); })); (t119315 < ((num(({ Value t119314 = get(q3_56674, NM(58), SITE(80636)); add(t119314, get(o_56599, NM(58), SITE(80637))); })) / 2.0) + 0.4)); }))) {
{
double n3_56675 = std::fabs(({ Value t119316 = get(o_56599, NM(53), SITE(80638)); (num(t119316) - num(get(q3_56674, NM(53), SITE(80639)))); })); double W_2_56676 = Jmax(0.5, num(({ Value t119325 = ({ double t119322 = (num(add(({ Value t119319 = ({ const Value t119317[] = {o_56599}; call(G.halfOf_957, undefined, t119317, uint32_t(1)); }); add(t119319, ({ const Value t119318[] = {q3_56674}; call(G.halfOf_957, undefined, t119318, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t119322), ({ const Value t119320 = self; ({ const Value t119321[] = {o_56599}; invoke(t119320, NM(2268), SITE(80640), t119321, uint32_t(1)); }); })); }); add(t119325, ({ const Value t119323 = self; ({ const Value t119324[] = {q3_56674}; invoke(t119323, NM(2268), SITE(80641), t119324, uint32_t(1)); }); })); }))); double F_2_56677 = ({ double t119327 = (G.FIRMER_961 * 1.15); (t119327 * num(({ const Value t119326[] = {o_56599, Value(2.0)}; call(G.sway_962, undefined, t119326, uint32_t(2)); }))); });
if ((n3_56675 >= std::fabs((num(at0_56629) - num(get(q3_56674, NM(53), SITE(80642))))))) {
continue;
}
if ((n3_56675 < W_2_56676)) {
{
(void)({ const Value t119328 = at0_56629; set(o_56599, NM(53), t119328, SITE(80643)); t119328; });
(void)({ const double t119329 = 0.0; set(o_56599, NM(545), Value(t119329), SITE(80644)); t119329; });
break;
}
}
if (((({ Value t119332 = ({ const Value t119330 = get(o_56599, NM(545), SITE(80645)); truthy(t119330) ? t119330 : Value(0.0); }); (num(t119332) * ({ Value t119331 = get(q3_56674, NM(53), SITE(80646)); (num(t119331) - num(get(o_56599, NM(53), SITE(80647)))); })); }) > 0.0) && ((n3_56675 - (({ Value t119333 = get(o_56599, NM(545), SITE(80648)); (num(t119333) * num(get(o_56599, NM(545), SITE(80649)))); }) / (2.0 * F_2_56677))) < W_2_56676))) {
{
double w2_56678 = Jsign(num(get(o_56599, NM(545), SITE(80650)))); double k_56679 = Jmax(0.0, ({ double t119334 = Jmax((num(V0_56630) * w2_56678), 0.0); (t119334 - (F_2_56677 * num(dt_56560))); }));
if (((num(get(o_56599, NM(545), SITE(80651))) * w2_56678) > k_56679)) {
(void)({ const double t119335 = (w2_56678 * k_56679); set(o_56599, NM(545), Value(t119335), SITE(80652)); t119335; });
}
}
}
}
}
}
}
}
if (less(dt_56560, Value(0.0), 1)) {
(void)({ const Value t119341 = ({ Value t119340 = ({ const Value t119336 = get(o_56599, NM(1219), SITE(80653)); truthy(t119336) ? t119336 : Value(0.0); }); add(t119340, Value(({ double t119339 = ({ double t119338 = (((num(get(o_56599, NM(53), SITE(80654))) - num(at0_56629)) / num(dt_56560)) * 3.7); (t119338 - num(({ const Value t119337 = get(o_56599, NM(1219), SITE(80655)); truthy(t119337) ? t119337 : Value(0.0); }))); }); (t119339 * Jmin(1.0, (num(dt_56560) * 8.0))); }))); }); set(o_56599, NM(1219), t119341, SITE(80656)); t119341; });
}
(void)({ const Value t119342 = (((slip3_56622 && less(get(o_56599, NM(2049), SITE(80660)), Value((-0.4)), 0)) && !truthy(get(o_56599, NM(20), SITE(80661)))) ? TX(6753) : (less(get(o_56599, NM(2285), SITE(80659)), Value(0.0), 1) ? TX(6754) : (((((dodge_56620 || slip3_56622) || less(get(o_56599, NM(2748), SITE(80658)), Value(0.0), 1)) || (less(to_56626, Value(0.2), 1) && less(to_56626, Value(0.4), 0))) || (less(base10_56623, Value(0.0), 0) && less(to_56626, base10_56623, 1))) ? TX(6755) : (truthy(get(o_56599, NM(537), SITE(80657))) ? TX(6756) : TX(2))))); set(o_56599, NM(2110), t119342, SITE(80662)); t119342; });
}
} }
(void)({ const double t119344 = Jmax(0.0, (num(({ const Value t119343 = get(self, NM(945), SITE(80663)); truthy(t119343) ? t119343 : Value(0.0); })) - num(dt_56560))); set(self, NM(945), Value(t119344), SITE(80664)); t119344; });
(void)({ const double t119346 = Jmax(0.0, (num(({ const Value t119345 = get(self, NM(941), SITE(80665)); truthy(t119345) ? t119345 : Value(0.0); })) - num(dt_56560))); set(self, NM(941), Value(t119346), SITE(80666)); t119346; });
if (!truthy(calm2_56569)) {
(void)({ const Value t119347 = get(self, NM(1356), SITE(80667)); ({ const Value t119348[] = {dt_56560, s2_56561, v_56562, here3_56563, made(SHAPE(1404), {get(st4_56568, NM(879), SITE(80668)), get(st4_56568, NM(1421), SITE(80669)), Value(idler_56573)})}; invoke(t119347, NM(413), SITE(80670), t119348, uint32_t(5)); }); });
}
(void)({ const Value t119351 = ({ const Value t119349 = self; ({ const Value t119350[] = {s2_56561, v_56562, st4_56568, (multi_56581 ? N1_56580 : Value(1.0))}; invoke(t119349, NM(2362), SITE(80671), t119350, uint32_t(4)); }); }); set(self, NM(552), t119351, SITE(80672)); t119351; });
if (truthy(({ const Value t119353 = ({ const Value t119352 = get(self, NM(109), SITE(80673)); !truthy(t119352) ? t119352 : Value(less(get(self, NM(552), SITE(80674)), Value(0.0), 0)); }); !truthy(t119353) ? t119353 : Value(!truthy(get(st4_56568, NM(879), SITE(80675)))); }))) {
(void)({ const double t119357 = ({ Value t119356 = get(self, NM(552), SITE(80676)); Jmax(num(t119356), num(({ const Value t119354 = self; ({ const Value t119355[] = {self}; invoke(t119354, NM(435), SITE(80677), t119355, uint32_t(1)); }); }))); }); set(self, NM(552), Value(t119357), SITE(80678)); t119357; });
}
if (((less(get(self, NM(951), SITE(80679)), Value(1.2), 1) && less(get(self, NM(552), SITE(80680)), Value(1.5), 0)) && !truthy(get(get(self, NM(579), SITE(80681)), NM(126), SITE(80682))))) {
{
for (Walk t119358(l_56576); t119358.next();) { Value q2_56680 = t119358.now();
if ((((less(get(q2_56680, NM(139), SITE(80683)), Value(0.0), 1) && !truthy(get(q2_56680, NM(541), SITE(80684)))) && less(get(q2_56680, NM(53), SITE(80685)), Value(0.45), 1)) && less(get(q2_56680, NM(53), SITE(80686)), Value(1.55), 0))) {
{
double d_56681 = (num(get(q2_56680, NM(77), SITE(80687))) - num(s2_56561)); double g_56682 = (std::fabs(d_56681) - (num(({ Value t119359 = get(q2_56680, NM(58), SITE(80688)); add(t119359, get(self, NM(58), SITE(80689))); })) / 2.0)); double dv3_56683 = ((d_56681 > 0.0) ? (num(v_56562) - num(get(q2_56680, NM(182), SITE(80690)))) : (num(get(q2_56680, NM(182), SITE(80691))) - num(v_56562)));
if ((g_56682 < (3.0 + (Jmax(0.0, dv3_56683) * 1.6)))) {
{
(void)({ const double t119360 = 2.0; set(self, NM(552), Value(t119360), SITE(80692)); t119360; });
break;
}
}
}
}
}
}
}
(void)({ const Value t119361 = get(self, NM(859), SITE(80693)); ({ const Value t119362[] = {dt_56560, s2_56561, v_56562, cross5_56579, (multi_56581 ? N1_56580 : Value(1.0)), st4_56568, here3_56563}; invoke(t119361, NM(413), SITE(80694), t119362, uint32_t(7)); }); });
Value F6_56583 = (truthy(({ const Value t119366 = get(get(self, NM(579), SITE(80697)), NM(126), SITE(80698)); !truthy(t119366) ? t119366 : Value(less(({ Value t119364; t119364 = ({ const Value t119365 = get(get(self, NM(859), SITE(80699)), NM(2779), SITE(80700)); if (t119365.none()) goto L119363; get(t119365, NM(53), SITE(80701)); }); L119363: t119364; }), Value(0.0), 0)); })) ? null : get(get(self, NM(859), SITE(80695)), NM(2779), SITE(80696)));
Value want_56584 = get(self, NM(552), SITE(80702));
if (truthy(F6_56583)) {
(void)(want_56584 = ((less(get(F6_56583, NM(53), SITE(80708)), Value(0.0), 0) || equal(get(F6_56583, NM(53), SITE(80709)), Value(0.0))) ? get(F6_56583, NM(53), SITE(80703)) : ((less(get(self, NM(552), SITE(80706)), Value(0.3), 1) || less(get(self, NM(951), SITE(80707)), Value(0.3), 1)) ? get(F6_56583, NM(53), SITE(80704)) : get(self, NM(552), SITE(80705)))));
}
if (truthy(({ const Value t119367 = F6_56583; !truthy(t119367) ? t119367 : Value(less(get(F6_56583, NM(53), SITE(80710)), Value(0.0), 3)); }))) {
(void)({ const Value t119368 = want_56584; set(self, NM(552), t119368, SITE(80711)); t119368; });
}
if (!truthy(calm2_56569)) {
{
(void)({ const Value t119369 = get(self, NM(1006), SITE(80712)); ({ const Value t119370[] = {dt_56560}; invoke(t119369, NM(380), SITE(80713), t119370, uint32_t(1)); }); });
if (!truthy(get(st4_56568, NM(879), SITE(80714)))) {
(void)(want_56584 = ({ const Value t119371 = get(self, NM(1006), SITE(80715)); ({ const Value t119372[] = {want_56584}; invoke(t119371, NM(669), SITE(80716), t119372, uint32_t(1)); }); }));
}
}
}
{
Value I2_56684 = ({ const Value t119375 = (truthy(get(st4_56568, NM(879), SITE(80718))) ? null : ({ const Value t119373 = self; ({ const Value t119374[] = {s2_56561, v_56562, cross5_56579}; invoke(t119373, NM(1877), SITE(80717), t119374, uint32_t(3)); }); })); set(self, NM(2803), t119375, SITE(80719)); t119375; });
if (truthy(I2_56684)) {
(void)(want_56584 = ({ const Value t119376[] = {want_56584, element(I2_56684, 0.0), element(I2_56684, 1.0)}; call(G.clamp4_224, undefined, t119376, uint32_t(3)); }));
}
}
{
Value fast_56685 = ({ const Value t119380 = ({ Value t119378; t119378 = ({ const Value t119379 = F6_56583; if (t119379.none()) goto L119377; get(t119379, NM(1050), SITE(80720)); }); L119377: t119378; }); truthy(t119380) ? t119380 : get(self, NM(976), SITE(80721)); }); double top3_56686 = Jmin((truthy(fast_56685) ? 1.55 : 0.95), (std::fabs(num(v_56562)) * 0.11)); double acc_56687 = ((less(want_56584, Value((-0.9)), 0) && (std::fabs(num(v_56562)) < 9.0)) ? 5.0 : (truthy(fast_56685) ? 2.6 : 1.05)); double d_56688 = ({ Value t119381 = want_56584; (num(t119381) - num(get(self, NM(951), SITE(80722)))); }); Value u_56689 = ({ const Value t119382[] = {Value((Jsign(d_56688) * Jmin((4.5 * std::fabs(d_56688)), std::sqrt(((1.7 * acc_56687) * std::fabs(d_56688)))))), Value((-top3_56686)), Value(top3_56686)}; call(G.clamp4_224, undefined, t119382, uint32_t(3)); }); Value was_56690 = get(self, NM(1488), SITE(80723));
{
double a2_56691 = (((std::fabs(num(u_56689)) < std::fabs(num(get(self, NM(1488), SITE(80724))))) || ((num(u_56689) * num(get(self, NM(1488), SITE(80725)))) < 0.0)) ? Jmax(acc_56687, 2.2) : acc_56687);
(void)({ const Value t119383 = self; const Value t119385 = get(t119383, NM(1488), SITE(80726)); const Value t119386 = add(t119385, ({ const Value t119387[] = {Value((num(u_56689) - num(get(self, NM(1488), SITE(80727))))), Value(((-a2_56691) * num(dt_56560))), Value((a2_56691 * num(dt_56560)))}; call(G.clamp4_224, undefined, t119387, uint32_t(3)); })); set(t119383, NM(1488), t119386, SITE(80728)); t119386; });
}
if ((std::fabs(num(get(self, NM(1488), SITE(80729)))) > top3_56686)) {
(void)({ const double t119388 = (Jsign(num(get(self, NM(1488), SITE(80730)))) * top3_56686); set(self, NM(1488), Value(t119388), SITE(80731)); t119388; });
}
(void)({ const Value t119389 = self; const Value t119391 = get(t119389, NM(951), SITE(80732)); const Value t119392 = add(t119391, Value((num(get(self, NM(1488), SITE(80733))) * num(dt_56560)))); set(t119389, NM(951), t119392, SITE(80734)); t119392; });
if (((std::fabs(({ Value t119393 = want_56584; (num(t119393) - num(get(self, NM(951), SITE(80735)))); })) < 0.004) && (std::fabs(num(get(self, NM(1488), SITE(80736)))) < 0.03))) {
{
(void)({ const Value t119394 = want_56584; set(self, NM(951), t119394, SITE(80737)); t119394; });
(void)({ const double t119395 = 0.0; set(self, NM(1488), Value(t119395), SITE(80738)); t119395; });
}
}
(void)({ const Value t119396 = self; const Value t119398 = get(t119396, NM(2806), SITE(80739)); const Value t119399 = add(t119398, Value(({ double t119401 = ({ double t119400 = (less(dt_56560, Value(0.0), 1) ? (((num(get(self, NM(1488), SITE(80740))) - num(was_56690)) / num(dt_56560)) * 3.7) : 0.0); (t119400 - num(get(self, NM(2806), SITE(80741)))); }); (t119401 * Jmin(1.0, (num(dt_56560) * 9.0))); }))); set(t119396, NM(2806), t119399, SITE(80742)); t119399; });
}
(void)({ const Value t119402 = self; ({ const Value t119403[] = {s2_56561, v_56562}; invoke(t119402, NM(193), SITE(80743), t119403, uint32_t(2)); }); });
if (!truthy(calm2_56569)) {
(void)({ const Value t119404 = get(self, NM(1006), SITE(80744)); ({ const Value t119405[] = {dt_56560, get(st4_56568, NM(879), SITE(80745))}; invoke(t119404, NM(413), SITE(80746), t119405, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2803), SITE(80747)))) {
{
Value I2_56692 = get(self, NM(2803), SITE(80748)); double r_56693 = (1.5 * Jmin(num(dt_56560), 0.1));
if (({ Value t119406 = get(self, NM(951), SITE(80749)); less(t119406, element(I2_56692, 0.0), 0); })) {
(void)({ const double t119408 = ({ Value t119407 = element(I2_56692, 0.0); Jmin(num(t119407), num(add(get(self, NM(951), SITE(80750)), Value((r_56693 / 2.4))))); }); set(self, NM(951), Value(t119408), SITE(80751)); t119408; });
} else {
if (({ Value t119409 = get(self, NM(951), SITE(80752)); less(t119409, element(I2_56692, 1.0), 1); })) {
(void)({ const double t119411 = ({ Value t119410 = element(I2_56692, 1.0); Jmax(num(t119410), (num(get(self, NM(951), SITE(80753))) - (r_56693 / 3.7))); }); set(self, NM(951), Value(t119411), SITE(80754)); t119411; });
}
}
}
}
return undefined;
}
// cry 26177
Value w8557(const Call& c) { Globals& G = *now_; (void)c;     Value t_56900 = c[0]; 
return made(SHAPE(1423), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t119951[] = {Value((num(t_56900) * 8.0))}; call(G.sin2_1004, undefined, t119951, uint32_t(1)); }))))), Value(0.35)});
}
// fall 26252
Value w8608(const Call& c) { Globals& G = *now_; (void)c;     Value t_56954 = c[0]; 
Value u_56955 = ({ const Value t120036[] = {t_56954, Value(0.0), Value(0.45)}; call(G.ease2_1014, undefined, t120036, uint32_t(3)); });
return made(SHAPE(1448), {Value(((-1.35) * num(u_56955))), ({ const Value t120037[] = {Value(0.9), Value(0.16), Value((num(u_56955) * num(u_56955)))}; call(G.mix4_1013, undefined, t120037, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t120038[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_56955}; call(G.mid2_1016, undefined, t120038, uint32_t(3)); }), ({ const Value t120039[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_56955}; call(G.mid2_1016, undefined, t120039, uint32_t(3)); })}), Value(1.0)});
}
// function 29918
Value w8675(const Call& c) { (void)c;     Value p_57213 = c[0]; 
return element(p_57213, 0.0);
}
// width 30576
Value w8742(const Call& c) { Globals& G = *now_; (void)c;     Value o_57483 = c[0]; 
return ({ const Value t120992 = o_57483; Value t120991 = get(t120992, NM(2869), SITE(81775)); if (t120991.none()) { t120991 = ({ const Value t120994 = ({ Value t120993 = G.WIDTH_1170; element(t120993, get(o_57483, NM(158), SITE(81777))); }); truthy(t120994) ? t120994 : Value((less(get(o_57483, NM(58), SITE(81780)), Value(2.7), 0) ? 0.8 : (less(get(o_57483, NM(58), SITE(81779)), Value(5.4), 0) ? 1.8 : (less(get(o_57483, NM(58), SITE(81778)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t120992, NM(2869), t120991, SITE(81776)); } t120991; });
}
// shop 32242
Value w8864(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_58025 = c.fn->held_()[0];  Value K_58026 = c[0]; Value i_58027 = c[1]; Value B13_58028 = c[2]; Value T5_58029 = c[3]; 
(void)({ const Value t122707[] = {K_58026, i_58027, B13_58028, T5_58029}; call(shop2_58025, undefined, t122707, uint32_t(4)); });
(void)({ const Value t122708[] = {B13_58028, T5_58029, listed({listed({TX(4858), Value((-8.8))}), listed({TX(682), Value(5.1)}), listed({TX(1337), Value(7.95)}), listed({TX(6807), Value(12.9)})})}; call(G.front_1238, undefined, t122708, uint32_t(3)); });
return undefined;
}
// function 32348
Value w8890(const Call& c) { (void)c;     Value q2_58104 = c[0]; 
return Value(equal(Value(kindOf(element(q2_58104, 0.0))), TX(104)));
}
// function 35692
Value w8968(const Call& c) { (void)c;     Value a2_58394 = c[0]; 
(void)({ const Value t124208 = ({ const Value t124207 = TX(1221); set(a2_58394, NM(138), t124207, SITE(84180)); t124207; }); set(a2_58394, NM(476), t124208, SITE(84181)); t124208; });
return undefined;
}
// function 37689
static Sleeper g9027(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58561 = c[0]; 
Value a2_58562 = ({ const Value t125338 = S37_58561; ({ const Value t125339[] = {TX(715), TX(12)}; invoke(t125338, NM(947), SITE(84998), t125339, uint32_t(2)); }); }); Value b_58563 = ({ const Value t125340 = S37_58561; ({ const Value t125341[] = {TX(943), TX(12)}; invoke(t125340, NM(947), SITE(84999), t125341, uint32_t(2)); }); });
(void)({ const Value t125342 = b_58563; const Value t125344 = get(t125342, NM(7), SITE(85000)); const double t125345 = (num(t125344) - 1.0); set(t125342, NM(7), Value(t125345), SITE(85001)); t125345; });
(void)(co_await Each{({ const Value t125346 = S37_58561; ({ const Value t125347[] = {({ const Value t125348 = a2_58562; ({ const Value t125349[] = {Value((num(get(S37_58561, NM(7), SITE(85002))) - 0.6)), get(S37_58561, NM(133), SITE(85003))}; invoke(t125348, NM(945), SITE(85004), t125349, uint32_t(2)); }); }), ({ const Value t125350 = b_58563; ({ const Value t125351[] = {add(get(S37_58561, NM(7), SITE(85005)), Value(0.6)), get(S37_58561, NM(133), SITE(85006))}; invoke(t125350, NM(945), SITE(85007), t125351, uint32_t(2)); }); })}; invoke(t125346, NM(285), SITE(85008), t125347, uint32_t(2)); }); })});
(void)({ const double t125352 = 1.0; set(a2_58562, NM(139), Value(t125352), SITE(85009)); t125352; });
(void)({ const double t125353 = (-1.0); set(b_58563, NM(139), Value(t125353), SITE(85010)); t125353; });
(void)({ const Value t125354 = S37_58561; ({ const Value t125355[] = {TX(980), Value((-20.0)), a2_58562}; invoke(t125354, NM(930), SITE(85011), t125355, uint32_t(3)); }); });
{ double i_58564 = 0.0;
for (; (i_58564 < 4.0); (i_58564 = (i_58564 + 1.0))) {
(void)(co_await Each{({ const Value t125357 = S37_58561; ({ const Value t125358[] = {({ const Value t125359 = a2_58562; ({ const Value t125360[] = {(truthy(double(i32(i_58564) & i32(1.0))) ? TX(980) : TX(997)), ({ const Value t125361 = S37_58561; ({ const Value t125362[] = {Value(2.0), Value(4.0)}; invoke(t125361, NM(140), SITE(85012), t125362, uint32_t(2)); }); })}; invoke(t125359, NM(949), SITE(85013), t125360, uint32_t(2)); }); }), ({ const Value t125363 = b_58563; ({ const Value t125364[] = {(truthy(double(i32(i_58564) & i32(1.0))) ? TX(807) : TX(980)), ({ const Value t125365 = S37_58561; ({ const Value t125366[] = {Value(2.0), Value(4.0)}; invoke(t125365, NM(140), SITE(85014), t125366, uint32_t(2)); }); })}; invoke(t125363, NM(949), SITE(85015), t125364, uint32_t(2)); }); })}; invoke(t125357, NM(285), SITE(85016), t125358, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t125367 = S37_58561; ({ const Value t125368[] = {Value(0.6)}; invoke(t125367, NM(236), SITE(85017), t125368, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t125369 = S37_58561; ({ const Value t125370[] = {({ const Value t125371 = a2_58562; ({ const Value t125372[] = {TX(837), Value(2.4)}; invoke(t125371, NM(949), SITE(85018), t125372, uint32_t(2)); }); }), ({ const Value t125373 = b_58563; ({ const Value t125374[] = {TX(997), Value(2.4), made(SHAPE(209), {Value(1.0)})}; invoke(t125373, NM(949), SITE(85019), t125374, uint32_t(3)); }); })}; invoke(t125369, NM(285), SITE(85020), t125370, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125375 = a2_58562; ({ const Value t125376[] = {Value((num(get(b_58563, NM(7), SITE(85021))) - 0.45)), get(S37_58561, NM(133), SITE(85022))}; invoke(t125375, NM(945), SITE(85023), t125376, uint32_t(2)); }); })});
(void)({ const double t125377 = (-1.0); set(b_58563, NM(139), Value(t125377), SITE(85024)); t125377; });
(void)(co_await Each{({ const Value t125378 = S37_58561; ({ const Value t125379[] = {({ const Value t125380 = a2_58562; ({ const Value t125381[] = {TX(1171), Value(3.5)}; invoke(t125380, NM(949), SITE(85025), t125381, uint32_t(2)); }); }), ({ const Value t125382 = b_58563; ({ const Value t125383[] = {TX(1171), Value(3.5)}; invoke(t125382, NM(949), SITE(85026), t125383, uint32_t(2)); }); })}; invoke(t125378, NM(285), SITE(85027), t125379, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125384 = S37_58561; ({ const Value t125385[] = {({ const Value t125386 = a2_58562; ({ const Value t125387[] = {Value(1.0)}; invoke(t125386, NM(951), SITE(85028), t125387, uint32_t(1)); }); }), ({ const Value t125388 = b_58563; ({ const Value t125389[] = {Value(1.0)}; invoke(t125388, NM(951), SITE(85029), t125389, uint32_t(1)); }); })}; invoke(t125384, NM(285), SITE(85030), t125385, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t125390 = S37_58561; ({ const Value t125391[] = {({ const Value t125392 = b_58563; ({ const Value t125393[] = {Value(1.0), made(SHAPE(207), {Value(1.9)})}; invoke(t125392, NM(951), SITE(85031), t125393, uint32_t(2)); }); })}; invoke(t125390, NM(332), SITE(85032), t125391, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125394 = a2_58562; ({ const Value t125395[] = {TX(983), Value(2.0)}; invoke(t125394, NM(949), SITE(85033), t125395, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125396 = a2_58562; ({ const Value t125397[] = {TX(807), Value(3.0)}; invoke(t125396, NM(949), SITE(85034), t125397, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125398 = a2_58562; ({ const Value t125399[] = {Value(1.0), made(SHAPE(207), {Value(1.8)})}; invoke(t125398, NM(951), SITE(85035), t125399, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w9027(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9027(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// q2 39140
Value w9118(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_58867 = c[0]; 
return element(l_58867, double(i32(({ Value t126844 = ({ const Value t126843 = self; invoke(t126843, NM(152), SITE(86126), nullptr, uint32_t(0)); }); (num(t126844) * num(lengthOf(l_58867, SITE(86127)))); })) | i32(0.0)));
}
// function 39437
Value w9162(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_58983 = c.fn->held_()[0];  Value a2_58987 = c[0]; Value z_58988 = c[1]; Value dt_58989 = c[2]; Value now4_58990 = c[3]; Value t127215 = c[4]; if (t127215.undef()) t127215 = z_58988; Value car3_58991 = t127215; 
if (truthy(({ const Value t127216 = get(a2_58987, NM(984), SITE(86453)); !truthy(t127216) ? t127216 : Value(!truthy(get(a2_58987, NM(488), SITE(86454)))); }))) {
(void)({ const Value t127217 = guests2_58983; ({ const Value t127218[] = {get(a2_58987, NM(984), SITE(86455)), z_58988, dt_58989, now4_58990, car3_58991}; invoke(t127217, NM(2285), SITE(86456), t127218, uint32_t(5)); }); });
}
double sg_58992 = ({ const double t127220 = Jsign((less(({ const Value t127219[] = {Value((num(car3_58991) - num(z_58988)))}; call(G.abs7_1344, undefined, t127219, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_58987, NM(133), SITE(86457))) - num(car3_58991)) : (num(get(a2_58987, NM(133), SITE(86458))) - num(z_58988)))); truthy(t127220) ? t127220 : 1.0; }); Value to_58993 = ({ Value t127221 = get(a2_58987, NM(133), SITE(86459)); add(t127221, Value(((sg_58992 * 0.8) * num(dt_58989)))); });
if (truthy(({ const bool t127225 = (less(to_58993, Value(24.6), 1) || less(to_58993, Value(7.6), 0)); t127225 ? Value(t127225) : ({ const bool t127224 = !truthy(now4_58990); !t127224 ? Value(t127224) : ({ const Value t127222 = self; ({ const Value t127223[] = {get(a2_58987, NM(7), SITE(86460)), to_58993}; invoke(t127222, NM(1009), SITE(86461), t127223, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t127226 = to_58993; set(a2_58987, NM(133), t127226, SITE(86462)); t127226; });
(void)({ const double t127227 = 0.7; set(a2_58987, NM(2748), Value(t127227), SITE(86463)); t127227; });
(void)({ Value t127229; t127229 = ({ const Value t127230 = a2_58987; const Value t127231 = get(t127230, NM(1767), SITE(86464)); if (t127231.none()) goto L127228; ({ const Value t127232[] = {Value((0.8 * num(dt_58989))), Value(0.8)}; call(t127231, t127230, t127232, uint32_t(2)); }); }); L127228: t127229; });
return undefined;
}
// function 39554
Value w9171(const Call& c) { (void)c;     Value t2_59028 = c[0]; 
return Value(!truthy(get(t2_59028, NM(1531), SITE(86679))));
}
// dirt 40069
Value w9275(const Call& c) { Globals& G = *now_; (void)c;     Value K_59416 = c[0]; Value a2_59417 = c[1]; Value x_59418 = c[2]; Value y_59419 = c[3]; Value m3_59420 = c[4]; Value t_59421 = c[5]; Value line8_59422 = c[6]; 
Value P15_59423 = ({ const Value t128249[] = {K_59416, a2_59417, x_59418, y_59419, m3_59420, line8_59422}; call(G.pen2_1366, undefined, t128249, uint32_t(6)); }); Value k_59424 = ({ const Value t128250 = get(a2_59417, NM(192), SITE(87373)); truthy(t128250) ? t128250 : Value(1.0); });
(void)({ const Value t128251 = P15_59423; ({ const Value t128252[] = {Value(0.0), Value((0.02 * num(k_59424))), Value((0.09 * num(k_59424))), Value((0.035 * num(k_59424))), ({ const Value t128253[] = {TX(6883)}; call(t_59421, undefined, t128253, uint32_t(1)); })}; invoke(t128251, NM(263), SITE(87374), t128252, uint32_t(5)); }); });
(void)({ const Value t128254 = P15_59423; ({ const Value t128255[] = {Value(0.01), Value((0.06 * num(k_59424))), Value((0.06 * num(k_59424))), Value((0.03 * num(k_59424))), ({ const Value t128256[] = {TX(6884)}; call(t_59421, undefined, t128256, uint32_t(1)); })}; invoke(t128254, NM(263), SITE(87375), t128255, uint32_t(5)); }); });
(void)({ const Value t128257 = P15_59423; ({ const Value t128258[] = {Value(0.0), Value((0.095 * num(k_59424))), Value((0.03 * num(k_59424))), Value((0.025 * num(k_59424))), ({ const Value t128259[] = {TX(6885)}; call(t_59421, undefined, t128259, uint32_t(1)); })}; invoke(t128257, NM(263), SITE(87376), t128258, uint32_t(5)); }); });
return undefined;
}
// pram 40210
Value w9305(const Call& c) { Globals& G = *now_; (void)c;     Value K_59662 = c[0]; Value a2_59663 = c[1]; Value x_59664 = c[2]; Value y_59665 = c[3]; Value m3_59666 = c[4]; Value t_59667 = c[5]; Value line8_59668 = c[6]; 
Value P15_59669 = ({ const Value t128509[] = {K_59662, a2_59663, x_59664, y_59665, m3_59666, line8_59668}; call(G.pen2_1366, undefined, t128509, uint32_t(6)); });
(void)({ const Value t128510[] = {P15_59669, t_59667, Value((-0.26)), Value(0.13)}; call(G.wheel3_1367, undefined, t128510, uint32_t(4)); });
(void)({ const Value t128511[] = {P15_59669, t_59667, Value(0.26), Value(0.13)}; call(G.wheel3_1367, undefined, t128511, uint32_t(4)); });
(void)({ const Value t128512 = P15_59669; ({ const Value t128513[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t128514[] = {({ const Value t128515 = get(a2_59663, NM(165), SITE(87475)); truthy(t128515) ? t128515 : TX(6822); })}; call(t_59667, undefined, t128514, uint32_t(1)); })}; invoke(t128512, NM(293), SITE(87476), t128513, uint32_t(2)); }); });
(void)({ const Value t128516 = P15_59669; ({ const Value t128517[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t128518[] = {TX(85)}; call(t_59667, undefined, t128518, uint32_t(1)); }), Value(0.03)}; invoke(t128516, NM(48), SITE(87477), t128517, uint32_t(3)); }); });
(void)({ const Value t128519 = get(P15_59669, NM(154), SITE(87478)); invoke(t128519, NM(174), SITE(87479), nullptr, uint32_t(0)); });
(void)({ const Value t128520 = get(P15_59669, NM(154), SITE(87480)); ({ const Value t128521[] = {({ const Value t128522 = P15_59669; ({ const Value t128523[] = {Value(0.1)}; invoke(t128522, NM(108), SITE(87481), t128523, uint32_t(1)); }); }), ({ const Value t128524 = P15_59669; ({ const Value t128525[] = {Value(0.7)}; invoke(t128524, NM(256), SITE(87482), t128525, uint32_t(1)); }); }), Value((0.28 * num(m3_59666))), (less(get(a2_59663, NM(139), SITE(87483)), Value(0.0), 1) ? Value(((-num(G.PI8_1346)) / 2.0)) : G.PI8_1346), Value((less(get(a2_59663, NM(139), SITE(87484)), Value(0.0), 1) ? 0.0 : (num(G.PI8_1346) * 1.5)))}; invoke(t128520, NM(190), SITE(87485), t128521, uint32_t(5)); }); });
(void)({ const Value t128526 = get(P15_59669, NM(154), SITE(87486)); ({ const Value t128527[] = {({ const Value t128528 = P15_59669; ({ const Value t128529[] = {Value(0.1)}; invoke(t128528, NM(108), SITE(87487), t128529, uint32_t(1)); }); }), ({ const Value t128530 = P15_59669; ({ const Value t128531[] = {Value(0.7)}; invoke(t128530, NM(256), SITE(87488), t128531, uint32_t(1)); }); })}; invoke(t128526, NM(180), SITE(87489), t128527, uint32_t(2)); }); });
(void)({ Value t128535 = get(P15_59669, NM(154), SITE(87491)); ({ const Value t128534 = ({ const Value t128532[] = {({ const Value t128533 = get(a2_59663, NM(165), SITE(87490)); truthy(t128533) ? t128533 : TX(6822); })}; call(t_59667, undefined, t128532, uint32_t(1)); }); set(t128535, NM(25), t128534, SITE(87492)); t128534; }); });
(void)({ const Value t128536 = get(P15_59669, NM(154), SITE(87493)); invoke(t128536, NM(176), SITE(87494), nullptr, uint32_t(0)); });
return undefined;
}
// function 40464
Value w9333(const Call& c) { (void)c;     Value q2_59874 = c[0]; Value r_59875 = c[1]; 
return add(q2_59874, element(r_59875, 1.0));
}
// cloudy 43262
Value w9408(const Call& c) { (void)c;     Value x_60236 = c[0]; Value w_60237 = c[1]; Value h4_60238 = c[2]; Value r_60239 = c[3]; Value cols2_60240 = c[4]; Value n3_60241 = c[5]; Value s2_60242 = c[6]; 
{ double i_60243 = 0.0;
for (; less(Value(i_60243), n3_60241, 0); (i_60243 = (i_60243 + 1.0))) {
{
double X_60244 = (num(call(r_60239, undefined, nullptr, uint32_t(0))) * num(w_60237)); double Y_60245 = (num(call(r_60239, undefined, nullptr, uint32_t(0))) * num(h4_60238)); double R4_60246 = (num(add(s2_60242, Value((num(call(r_60239, undefined, nullptr, uint32_t(0))) * num(s2_60242))))) * num(h4_60238)); Value g_60247 = ({ const Value t129960 = x_60236; ({ const Value t129961[] = {Value(X_60244), Value(Y_60245), Value(0.0), Value(X_60244), Value(Y_60245), Value(R4_60246)}; invoke(t129960, NM(42), SITE(88596), t129961, uint32_t(6)); }); }); Value c2_60248 = element(cols2_60240, ({ double t129962 = i_60243; Jmod(t129962, num(lengthOf(cols2_60240, SITE(88597)))); }));
(void)({ const Value t129963 = g_60247; ({ const Value t129964[] = {Value(0.0), add(c2_60248, TX(6933))}; invoke(t129963, NM(43), SITE(88598), t129964, uint32_t(2)); }); });
(void)({ const Value t129965 = g_60247; ({ const Value t129966[] = {Value(1.0), add(c2_60248, TX(2479))}; invoke(t129965, NM(43), SITE(88599), t129966, uint32_t(2)); }); });
(void)({ const Value t129967 = g_60247; set(x_60236, NM(25), t129967, SITE(88600)); t129967; });
(void)({ const Value t129968 = x_60236; ({ const Value t129969[] = {Value((X_60244 - R4_60246)), Value((Y_60245 - R4_60246)), Value((2.0 * R4_60246)), Value((2.0 * R4_60246))}; invoke(t129968, NM(44), SITE(88601), t129969, uint32_t(4)); }); });
}
} }
return undefined;
}
// browOf 46718
Value w9496(const Call& c) { Globals& G = *now_; (void)c;     Value i_60574 = c[0]; 
return ({ const Value t130647 = G.BROW_1507; const Value t130648 = i_60574; Value t130646 = element(t130647, t130648); if (t130646.none()) { t130646 = ({ const Value t130649 = Value(function(w9497, "", 0, {i_60574}, 2)); call(t130649, undefined, nullptr, uint32_t(0)); }); put(t130647, t130648, t130646); } t130646; });
}
// chain 48105
Value w9551(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_1709;
}
// plate 48136
Value w9582(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate3_1727;
}
// function 48583
Value w9687(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_61066 = c.fn->held_()[0]; const Value on13_61073 = c.fn->held_()[1]; const Value area5_61069 = c.fn->held_()[2];  Value h4_61080 = c[0]; 
double X_61081 = (8.0 * num(({ const Value t131616[] = {Value((num(add(S03_61066, Value(({ Value t131618 = ({ const Value t131617[] = {Value(0.0)}; call(h4_61080, undefined, t131617, uint32_t(1)); }); (num(t131618) * G.CELL7_1522); })))) / 8.0))}; call(G.floor4_1526, undefined, t131616, uint32_t(1)); }))); Value o_61082 = (less(({ const Value t131621[] = {Value(1.0)}; call(h4_61080, undefined, t131621, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t131619 = self; ({ const Value t131620[] = {Value(X_61081), Value((-1.0)), Value(0.0)}; invoke(t131619, NM(537), SITE(89381), t131620, uint32_t(3)); }); }));
if ((equal(o_61082, null) || !truthy(({ const Value t131622[] = {Value(X_61081), Value((X_61081 + 8.0))}; call(on13_61073, undefined, t131622, uint32_t(2)); })))) {
return undefined;
}
double f3_61083 = (less(({ const Value t131625[] = {Value(2.0)}; call(h4_61080, undefined, t131625, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t131623[] = {Value(3.0)}; call(h4_61080, undefined, t131623, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t131624[] = {Value(3.0)}; call(h4_61080, undefined, t131624, uint32_t(1)); }))))); double n3_61084 = (less(({ const Value t131626[] = {Value(4.0)}; call(h4_61080, undefined, t131626, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t131627[] = {listed({listed({Value(X_61081), Value((num(o_61082) - 1.8))}), listed({Value((X_61081 + (8.0 * n3_61084))), Value((num(o_61082) - 1.8))}), listed({Value((X_61081 + (8.0 * n3_61084))), add(o_61082, Value(1.8))}), listed({Value(X_61081), add(o_61082, Value(1.8))})}), Value(f3_61083), made(SHAPE(1558), {Value(0.35)})}; call(area5_61069, undefined, t131627, uint32_t(3)); });
return undefined;
}
// hook 49110
Value w9734(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61443 = c[0]; Value seed2_61444 = c[1]; Value ph_61445 = c[2]; 
Value r_61446 = ({ const Value t132132[] = {seed2_61444, Value(19.0)}; call(G.dice3_1566, undefined, t132132, uint32_t(2)); }); Value l_61447 = Value(array()); double n3_61448 = Jround(((num(W9_61443) * 1.6) + 1.5)); double d_61449 = ({ call(r_61446, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_61450 = 0.0;
for (; (i_61450 < n3_61448); (i_61450 = (i_61450 + 1.0))) {
{
Value L3_61451 = ({ const Value t132134[] = {Value(0.5), Value(1.05)}; call(r_61446, undefined, t132134, uint32_t(2)); }); double hx7_61452 = (num(W9_61443) * (0.1 + ((0.62 * num(({ double t132136 = i_61450; add(Value(t132136), ({ const Value t132135[] = {Value(0.1), Value(0.9)}; call(r_61446, undefined, t132135, uint32_t(2)); })); }))) / n3_61448)));
(void)({ const Value t132137 = l_61447; ({ const Value t132138[] = {listed({Value(((d_61449 > 0.0) ? hx7_61452 : (num(W9_61443) - hx7_61452))), ({ const Value t132139[] = {Value(0.52), Value(0.82)}; call(r_61446, undefined, t132139, uint32_t(2)); }), L3_61451, Value(({ Value t132141 = ({ const Value t132140[] = {Value(0.26), Value(0.44)}; call(r_61446, undefined, t132140, uint32_t(2)); }); (num(t132141) * (0.5 + (0.5 * num(L3_61451)))); })), ({ const Value t132142[] = {Value(0.045), Value(0.085)}; call(r_61446, undefined, t132142, uint32_t(2)); }), ({ const Value t132143[] = {Value(0.0), Value(9.0)}; call(r_61446, undefined, t132143, uint32_t(2)); }), ({ const Value t132144[] = {Value(0.7), Value(1.0)}; call(r_61446, undefined, t132144, uint32_t(2)); })})}; invoke(t132137, NM(2), SITE(89430), t132138, uint32_t(1)); }); });
}
} }
return Value(function(w9735, "", 2, {l_61447, ph_61445, Value(d_61449)}, 2));
}
// off3 51582
double f9890(double a2_62358, double b_62359, Value v_62360, Value st4_62341) { Globals& G = *now_; if (missing(v_62360)) v_62360 = st4_62341; 
return (1.0 - num(({ const Value t134602[] = {v_62360, Value(a2_62358), Value(b_62359)}; call(G.ease_227, undefined, t134602, uint32_t(3)); })));
}
// foot8 52089
Value w9929(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_62517 = c.fn->held_()[0]; const double slim4_62532 = num(c.fn->held_()[1]); const Value time_62523 = c.fn->held_()[2]; const Value c2_62518 = c.fn->held_()[3]; const Value K_62516 = c.fn->held_()[4]; const Value z_62525 = c.fn->held_()[5]; const double m3_62526 = num(c.fn->held_()[6]); const Value soil_62537 = c.fn->held_()[7]; const double dusty2_62543 = num(c.fn->held_()[8]); const Value G17_62527 = c.fn->held_()[9];  Value front6_62575 = c[0]; Value a2_62576 = c[1]; 
double R4_62577 = (num(get(q2_62517, NM(152), SITE(92048))) * slim4_62532);
{ double i_62578 = 0.0;
for (; (i_62578 < 14.0); (i_62578 = (i_62578 + 1.0))) {
{
const Value t135436 = listOf(f61(time_62523, Value(0.45), Value(i_62578), Value(86.0))); Value u_62579 = element(t135436, 0.0); Value r_62580 = element(t135436, 1.0); double an2_62581 = ({ double t135439 = ({ Value t135438 = ({ const Value t135437[] = {Value(1.0)}; call(r_62580, undefined, t135437, uint32_t(1)); }); (num(t135438) * G.TAU27_1657); }); (t135439 + (num(time_62523) * 1.7)); }); bool F6_62582 = (std::sin(an2_62581) > 0.0);
if (!equal(Value(F6_62582), front6_62575)) {
continue;
}
double d_62583 = ((R4_62577 * (1.1 + (1.6 * num(u_62579)))) + 6.0);
(void)({ const Value t135440 = get(self, NM(182), SITE(92049)); ({ const Value t135441[] = {c2_62518, add(({ const Value t135442 = K_62516; ({ const Value t135443[] = {get(q2_62517, NM(108), SITE(92050)), z_62525}; invoke(t135442, NM(311), SITE(92051), t135443, uint32_t(2)); }); }), Value(((std::cos(an2_62581) * d_62583) * m3_62526))), f9923(Value((4.0 + ((34.0 * num(u_62579)) * (1.0 + (R4_62577 / 40.0))))), K_62516, G17_62527, z_62525), Value(((((R4_62577 * 1.1) + 20.0) * m3_62526) * (0.7 + (0.8 * num(u_62579))))), Value((((15.0 + (R4_62577 * 0.7)) * m3_62526) * num(add(Value(0.6), u_62579)))), soil_62537, Value(((num(a2_62576) * (1.0 - num(u_62579))) * dusty2_62543))}; invoke(t135440, NM(882), SITE(92052), t135441, uint32_t(7)); }); });
}
} }
return undefined;
}
// dress 52317
Value w9945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62687 = c[0]; Value X_62688 = c[1]; Value o_62689 = c[2]; 
return ({ const Value t135628 = get(self, NM(1071), SITE(92244)); ({ const Value t135629[] = {o_62689, X_62688, K_62687}; invoke(t135628, NM(1469), SITE(92245), t135629, uint32_t(3)); }); });
}
// spanner 53578
Value w10052(const Call& c) { (void)c;     Value p_63690 = c[0]; Value L3_63691 = c[1]; Value t137460 = c[2]; if (t137460.undef()) t137460 = TX(4087); Value c2_63692 = t137460; 
(void)({ const Value t137461 = p_63690; ({ const Value t137462[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L3_63691) - 0.02))})}), c2_63692, Value(0.016)}; invoke(t137461, NM(198), SITE(93651), t137462, uint32_t(3)); }); });
(void)({ const Value t137463 = p_63690; ({ const Value t137464[] = {Value(0.0), Value((num(L3_63691) - 0.012)), Value(0.02), Value(0.0), c2_63692, Value(0.012)}; invoke(t137463, NM(137), SITE(93652), t137464, uint32_t(6)); }); });
(void)({ const Value t137465 = p_63690; ({ const Value t137466[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_63692, Value(0.013)}; invoke(t137465, NM(190), SITE(93653), t137466, uint32_t(7)); }); });
return undefined;
}
// function 53821
Value w10085(const Call& c) { Globals& G = *now_; (void)c;     Value p2_63809 = c[0]; 
return ({ const Value t137865[] = {p2_63809, Value(0.14), TX(3801)}; call(G.spanner_1716, undefined, t137865, uint32_t(3)); });
}
// mixc2 55537
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value a2_64254 = c[0]; Value b_64255 = c[1]; Value t_64256 = c[2]; 
return listed({({ const Value t138738[] = {element(a2_64254, 0.0), element(b_64255, 0.0), t_64256}; call(G.mix3_225, undefined, t138738, uint32_t(3)); }), ({ const Value t138739[] = {element(a2_64254, 1.0), element(b_64255, 1.0), t_64256}; call(G.mix3_225, undefined, t138739, uint32_t(3)); }), ({ const Value t138740[] = {element(a2_64254, 2.0), element(b_64255, 2.0), t_64256}; call(G.mix3_225, undefined, t138740, uint32_t(3)); })});
}
// hexOf2 56388
Value w10248(const Call& c) { Globals& G = *now_; (void)c;     Value c2_64446 = c[0]; 
return add(TX(1395), ({ const Value t139159 = ({ const Value t139157 = Value(({ double t139156 = ({ double t139154 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t139152[] = {element(c2_64446, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t139152, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t139154 + double(int32_t(u32(num(({ const Value t139153[] = {element(c2_64446, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t139153, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t139156 + double(i32(num(({ const Value t139155[] = {element(c2_64446, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t139155, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t139158[] = {Value(16.0)}; invoke(t139157, NM(1014), SITE(94703), t139158, uint32_t(1)); }); }); ({ const Value t139160[] = {Value(1.0)}; invoke(t139159, NM(226), SITE(94704), t139160, uint32_t(1)); }); }));
}
// height 56670
Value w10269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64610 = c[0]; Value z_64611 = c[1]; Value k_64612 = c[2]; 
Value w_64613 = get(self, NM(4), SITE(94895)); Value B0_64614 = ({ const Value t139481 = w_64613; ({ const Value t139482[] = {X_64610}; invoke(t139481, NM(416), SITE(94896), t139482, uint32_t(1)); }); }); Value dp_64615 = ({ const Value t139487 = ({ const Value t139483 = get(get(w_64613, NM(78), SITE(94897)), NM(153), SITE(94898)); !truthy(t139483) ? t139483 : Value(less(element(B0_64614, 2.0), Value(0.0), 1)); }); !truthy(t139487) ? t139487 : Value(({ bool t139486 = !!truthy(get(({ Value t139484 = get(self, NM(389), SITE(94899)); element(t139484, element(B0_64614, 0.0)); }), NM(153), SITE(94900))); !(t139486 == !!truthy(get(({ Value t139485 = get(self, NM(389), SITE(94901)); element(t139485, element(B0_64614, 1.0)); }), NM(153), SITE(94902)))); })); }); const Value t139496 = listOf((truthy(({ const Value t139495 = ({ const Value t139491 = get(get(w_64613, NM(78), SITE(94906)), NM(153), SITE(94907)); !truthy(t139491) ? t139491 : Value(less(z_64611, Value(1500.0), 1)); }); !truthy(t139495) ? t139495 : get(({ Value t139494 = get(self, NM(389), SITE(94908)); element(t139494, get(({ const Value t139492 = w_64613; ({ const Value t139493[] = {X_64610}; invoke(t139492, NM(112), SITE(94909), t139493, uint32_t(1)); }); }), NM(114), SITE(94910))); }), NM(153), SITE(94911)); })) ? ({ const Value t139488 = self; ({ const Value t139489[] = {X_64610}; invoke(t139488, NM(1006), SITE(94903), t139489, uint32_t(1)); }); }) : (truthy(dp_64615) ? (truthy(get(({ Value t139490 = get(self, NM(389), SITE(94904)); element(t139490, element(B0_64614, 0.0)); }), NM(153), SITE(94905))) ? listed({element(B0_64614, 1.0), element(B0_64614, 1.0), Value(0.0)}) : listed({element(B0_64614, 0.0), element(B0_64614, 0.0), Value(0.0)})) : B0_64614))); Value a2_64616 = element(t139496, 0.0); Value b_64617 = element(t139496, 1.0); Value t_64618 = element(t139496, 2.0); double r_64619 = Jmin((num(z_64611) * 0.5), 2600.0); Value base10_64620 = (less(z_64611, Value(100.0), 0) ? ({ const Value t139497 = w_64613; ({ const Value t139498[] = {X_64610}; invoke(t139497, NM(40), SITE(94912), t139498, uint32_t(1)); }); }) : Value((num(({ Value t139506 = ({ Value t139503 = ({ const Value t139499 = w_64613; ({ const Value t139500[] = {Value((num(X_64610) - r_64619))}; invoke(t139499, NM(40), SITE(94913), t139500, uint32_t(1)); }); }); add(t139503, ({ const Value t139501 = w_64613; ({ const Value t139502[] = {add(X_64610, Value(r_64619))}; invoke(t139501, NM(40), SITE(94914), t139502, uint32_t(1)); }); })); }); add(t139506, Value((2.0 * num(({ const Value t139504 = w_64613; ({ const Value t139505[] = {X_64610}; invoke(t139504, NM(40), SITE(94915), t139505, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_64621 = ({ const Value t139507 = self; ({ const Value t139508[] = {a2_64616, X_64610, z_64611, base10_64620, k_64612}; invoke(t139507, NM(629), SITE(94916), t139508, uint32_t(5)); }); });
if (less(t_64618, Value(0.002), 1)) {
(void)(h4_64621 = ({ const Value t139509[] = {h4_64621, ({ const Value t139510 = self; ({ const Value t139511[] = {b_64617, X_64610, z_64611, base10_64620, k_64612}; invoke(t139510, NM(629), SITE(94917), t139511, uint32_t(5)); }); }), t_64618}; call(G.mix3_225, undefined, t139509, uint32_t(3)); }));
}
Value A3_64622 = element(get(self, NM(389), SITE(94918)), a2_64616); Value B13_64623 = element(get(self, NM(389), SITE(94919)), b_64617); Value sea_64624 = (truthy(({ const bool t139515 = equal(get(self, NM(3017), SITE(94923)), Value(false)); t139515 ? Value(t139515) : get(get(w_64613, NM(78), SITE(94924)), NM(153), SITE(94925)); })) ? ({ double t139512 = (truthy(get(A3_64622, NM(477), SITE(94920))) ? (1.0 - num(t_64618)) : 0.0); add(Value(t139512), (truthy(get(B13_64623, NM(477), SITE(94921))) ? t_64618 : Value(0.0))); }) : ({ const Value t139513 = self; ({ const Value t139514[] = {X_64610, z_64611}; invoke(t139513, NM(3018), SITE(94922), t139514, uint32_t(2)); }); }));
double water5_64625 = 0.0;
Value rv_64626 = ({ const Value t139516 = get(A3_64622, NM(437), SITE(94926)); truthy(t139516) ? t139516 : get(B13_64623, NM(437), SITE(94927)); });
if ((less(z_64611, Value(2600.0), 0) && !truthy(get(get(w_64613, NM(78), SITE(94928)), NM(874), SITE(94929))))) {
{
Value road6_64627 = ({ const Value t139517 = w_64613; ({ const Value t139518[] = {X_64610}; invoke(t139517, NM(40), SITE(94930), t139518, uint32_t(1)); }); }); Value high4_64628 = (truthy(rv_64626) ? ({ const Value t139519[] = {Value((num(road6_64627) - num(({ const Value t139520 = get(rv_64626, NM(438), SITE(94931)); truthy(t139520) ? t139520 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_227, undefined, t139519, uint32_t(3)); }) : Value(1.0)); double tw_64629 = (num(({ const Value t139521[] = {({ double t139522 = (truthy(get(A3_64622, NM(124), SITE(94932))) ? (1.0 - num(t_64618)) : 0.0); add(Value(t139522), (truthy(get(B13_64623, NM(124), SITE(94933))) ? t_64618 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_227, undefined, t139521, uint32_t(3)); })) * num(high4_64628));
if (((tw_64629 > 0.0) && ({ Value t139523 = h4_64621; less(t139523, Value((num(road6_64627) - 2.0)), 0); }))) {
(void)(h4_64621 = Value(({ Value t139526 = h4_64621; Jmax(num(t139526), num(({ const Value t139524[] = {h4_64621, Value(({ double t139525 = (num(road6_64627) - 2.0); (t139525 - (num(z_64611) * 0.035)); })), Value(tw_64629)}; call(G.mix3_225, undefined, t139524, uint32_t(3)); }))); })));
}
if (truthy(({ const Value t139531 = ({ const Value t139530 = ({ const Value t139529 = ({ const Value t139528 = ({ const Value t139527 = rv_64626; !truthy(t139527) ? t139527 : Value(less(high4_64628, Value(0.0), 1)); }); !truthy(t139528) ? t139528 : Value(!truthy(get(A3_64622, NM(433), SITE(94934)))); }); !truthy(t139529) ? t139529 : Value(!truthy(get(B13_64623, NM(433), SITE(94935)))); }); !truthy(t139530) ? t139530 : Value(!truthy(get(A3_64622, NM(3019), SITE(94936)))); }); !truthy(t139531) ? t139531 : Value(!truthy(get(B13_64623, NM(3019), SITE(94937)))); }))) {
(void)(h4_64621 = Value(({ Value t139533 = h4_64621; Jmax(num(t139533), num(({ const Value t139532[] = {h4_64621, Value((num(road6_64627) - (Jmax(0.0, (num(z_64611) - 44.0)) * 0.4))), high4_64628}; call(G.mix3_225, undefined, t139532, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_64626)) {
{
Value u_64630 = (truthy(get(A3_64622, NM(437), SITE(94939))) ? Value((truthy(get(B13_64623, NM(437), SITE(94938))) ? 1.0 : (1.0 - num(t_64618)))) : t_64618);
if (less(u_64630, Value(0.5), 0)) {
(void)(h4_64621 = ({ const Value t139534[] = {h4_64621, Value(({ Value t139537 = h4_64621; Jmax(num(t139537), ({ Value t139536 = add(get(rv_64626, NM(438), SITE(94940)), Value(3.0)); (num(t139536) - (9.0 * num(({ const Value t139535[] = {u_64630, Value(0.36), Value(0.5)}; call(G.ease_227, undefined, t139535, uint32_t(3)); })))); })); })), ({ const Value t139538[] = {u_64630, Value(0.1), Value(0.34)}; call(G.ease_227, undefined, t139538, uint32_t(3)); })}; call(G.mix3_225, undefined, t139534, uint32_t(3)); }));
}
double up6_64631 = ({ Value t139541 = add(get(rv_64626, NM(438), SITE(94941)), Value(0.5)); (num(t139541) - num(({ const Value t139539 = w_64613; ({ const Value t139540[] = {X_64610}; invoke(t139539, NM(40), SITE(94942), t139540, uint32_t(1)); }); }))); });
if ((up6_64631 > 0.0)) {
(void)(h4_64621 = ({ const Value t139542[] = {h4_64621, Value(({ Value t139546 = h4_64621; Jmin(num(t139546), num(({ Value t139545 = add(({ const Value t139543 = w_64613; ({ const Value t139544[] = {X_64610}; invoke(t139543, NM(40), SITE(94943), t139544, uint32_t(1)); }); }), Value(2.0)); add(t139545, Value((num(z_64611) * 0.025))); }))); })), ({ const Value t139547[] = {Value(up6_64631), Value(0.0), Value(5.0)}; call(G.ease_227, undefined, t139547, uint32_t(3)); })}; call(G.mix3_225, undefined, t139542, uint32_t(3)); }));
}
if (truthy(({ const Value t139548 = get(rv_64626, NM(438), SITE(94944)); !truthy(t139548) ? t139548 : Value((up6_64631 > (-7.0))); }))) {
(void)(h4_64621 = Value(({ Value t139555 = h4_64621; Jmax(num(t139555), num(({ const Value t139549[] = {h4_64621, Value(({ Value t139553 = add(get(rv_64626, NM(438), SITE(94945)), Value(0.8)); (num(t139553) - (1.6 * Jmax(0.0, ({ double t139552 = (((-up6_64631) - 0.5) - (num(z_64611) * 0.008)); (t139552 - (0.7 * num(({ const Value t139550[] = {get(w_64613, NM(131), SITE(94946)), Value(1710.0), Value(({ double t139551 = (num(X_64610) / 90.0); (t139551 + (num(z_64611) * 0.01)); }))}; call(G.noise_229, undefined, t139550, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t139554[] = {Value(up6_64631), Value(1.0), Value(6.0)}; call(G.ease_227, undefined, t139554, uint32_t(3)); }))))}; call(G.mix3_225, undefined, t139549, uint32_t(3)); }))); })));
}
return listed({h4_64621, Value((((({ Value t139556 = h4_64621; less(t139556, get(rv_64626, NM(438), SITE(94947)), 0); }) && less(u_64630, Value(0.36), 1)) && (up6_64631 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_64624, Value(0.02), 1)) {
{
Value cliff_64632 = ({ double t139557 = (truthy(get(A3_64622, NM(3020), SITE(94948))) ? (1.0 - num(t_64618)) : 0.0); add(Value(t139557), (truthy(get(B13_64623, NM(3020), SITE(94949))) ? t_64618 : Value(0.0))); }); Value shore6_64633 = (truthy(({ const Value t139561 = get(A3_64622, NM(63), SITE(94951)); truthy(t139561) ? t139561 : get(B13_64623, NM(63), SITE(94952)); })) ? Value(120.0) : ({ const Value t139558[] = {Value((110.0 + (90.0 * num(({ const Value t139559[] = {get(w_64613, NM(131), SITE(94950)), Value(620.0), Value((num(X_64610) / 900.0))}; call(G.noise_229, undefined, t139559, uint32_t(3)); }))))), Value(46.0), ({ const Value t139560[] = {cliff_64632, Value(0.0), Value(0.6)}; call(G.ease_227, undefined, t139560, uint32_t(3)); })}; call(G.mix3_225, undefined, t139558, uint32_t(3)); }));
if (less(sea_64624, Value(0.5), 1)) {
(void)(water5_64625 = 1.0);
}
if (less(z_64611, Value((num(shore6_64633) - 20.0)), 1)) {
{
Value wind_64634 = ({ const Value t139562[] = {z_64611, Value(150.0), Value(900.0)}; call(G.ease_227, undefined, t139562, uint32_t(3)); }); double cape2_64635 = ({ double t139575 = ({ double t139569 = (num(({ const Value t139563[] = {get(w_64613, NM(131), SITE(94953)), add(k_64612, Value(200.0)), Value(({ double t139567 = (num(X_64610) / ((num(z_64611) * 0.55) + 500.0)); (t139567 + ({ double t139566 = (num(wind_64634) * 0.45); (t139566 * num(({ const Value t139564[] = {get(w_64613, NM(131), SITE(94954)), Value(629.0), Value(({ double t139565 = (num(z_64611) / 520.0); (t139565 + (num(X_64610) / 2600.0)); }))}; call(G.noise_229, undefined, t139564, uint32_t(3)); }))); })); }))}; call(G.noise_229, undefined, t139563, uint32_t(3)); })) - 0.28); (t139569 + (0.1 * num(({ const Value t139568[] = {get(w_64613, NM(131), SITE(94955)), add(k_64612, Value(240.0)), Value((num(X_64610) / ((num(z_64611) * 0.1) + 60.0)))}; call(G.noise_229, undefined, t139568, uint32_t(3)); })))); }); (t139575 + (num(wind_64634) * ({ double t139574 = (0.16 * num(({ const Value t139570[] = {get(w_64613, NM(131), SITE(94956)), Value(631.0), Value(({ double t139571 = (num(z_64611) / 170.0); (t139571 + (num(X_64610) / 410.0)); }))}; call(G.noise_229, undefined, t139570, uint32_t(3)); }))); (t139574 + (0.08 * num(({ const Value t139572[] = {get(w_64613, NM(131), SITE(94957)), Value(632.0), Value(({ double t139573 = (num(z_64611) / 61.0); (t139573 - (num(X_64610) / 130.0)); }))}; call(G.noise_229, undefined, t139572, uint32_t(3)); })))); }))); }); double H6_64636 = ((cape2_64635 > 0.0) ? ({ double t139580 = ({ double t139579 = ((1.0 - std::exp(((-cape2_64635) * 2.6))) * num(({ const Value t139576[] = {Value((truthy(({ const Value t139577 = get(A3_64622, NM(63), SITE(94958)); truthy(t139577) ? t139577 : get(B13_64623, NM(63), SITE(94959)); })) ? (3.0 + (num(z_64611) * 0.0022)) : (22.0 + (num(z_64611) * 0.035)))), Value((60.0 + (num(z_64611) * 0.085))), ({ const Value t139578[] = {cliff_64632, Value(0.3), Value(0.7)}; call(G.ease_227, undefined, t139578, uint32_t(3)); })}; call(G.mix3_225, undefined, t139576, uint32_t(3)); }))); (t139579 * (less(z_64611, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t139580 * (less(z_64611, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_64621 = ({ const Value t139581[] = {h4_64621, Value(H6_64636), Value(({ Value t139584 = ({ const Value t139582[] = {sea_64624, Value(0.2), Value(0.5)}; call(G.ease_227, undefined, t139582, uint32_t(3)); }); (num(t139584) * num(({ const Value t139583[] = {Value((num(z_64611) - num(shore6_64633))), Value((-20.0)), Value(6.0)}; call(G.ease_227, undefined, t139583, uint32_t(3)); }))); }))}; call(G.mix3_225, undefined, t139581, uint32_t(3)); }));
}
}
if (truthy(({ const bool t139586 = less(z_64611, Value(200.0), 0); !t139586 ? Value(t139586) : ({ const Value t139585 = get(A3_64622, NM(63), SITE(94960)); truthy(t139585) ? t139585 : get(B13_64623, NM(63), SITE(94961)); }); }))) {
{
double D10_64637 = ({ Value t139590 = ({ const Value t139587 = self; ({ const Value t139588[] = {X_64610}; invoke(t139587, NM(63), SITE(94962), t139588, uint32_t(1)); }); }); (num(t139590) * num(({ const Value t139589[] = {sea_64624, Value(0.7), Value(1.0)}; call(G.ease_227, undefined, t139589, uint32_t(3)); }))); });
if (less(z_64611, Value(120.0), 1)) {
{
(void)(h4_64621 = ({ const Value t139591[] = {h4_64621, ({ Value t139594 = ({ const Value t139592 = get(A3_64622, NM(63), SITE(94963)); truthy(t139592) ? t139592 : get(B13_64623, NM(63), SITE(94964)); }); add(t139594, Value((0.25 * num(({ const Value t139593[] = {get(w_64613, NM(131), SITE(94965)), Value(626.0), Value((num(X_64610) / 160.0))}; call(G.noise_229, undefined, t139593, uint32_t(3)); }))))); }), Value(D10_64637)}; call(G.mix3_225, undefined, t139591, uint32_t(3)); }));
if ((D10_64637 > 0.3)) {
(void)(water5_64625 = 0.0);
}
}
} else {
(void)(h4_64621 = ({ const Value t139595[] = {h4_64621, Value(({ Value t139599 = h4_64621; Jmin(num(t139599), num(({ Value t139598 = ({ const Value t139596[] = {Value(Jmax(2.4, (num(base10_64620) - 3.3))), Value(2.6), Value(D10_64637)}; call(G.mix3_225, undefined, t139596, uint32_t(3)); }); add(t139598, Value((0.5 * num(({ const Value t139597[] = {get(w_64613, NM(131), SITE(94966)), Value(627.0), add(Value((num(X_64610) / 60.0)), k_64612)}; call(G.noise_229, undefined, t139597, uint32_t(3)); }))))); }))); })), Value(({ Value t139602 = ({ const Value t139600[] = {sea_64624, Value(0.7), Value(1.0)}; call(G.ease_227, undefined, t139600, uint32_t(3)); }); (num(t139602) * num(({ const Value t139601[] = {z_64611, Value(56.0), Value(90.0)}; call(G.ease_227, undefined, t139601, uint32_t(3)); }))); }))}; call(G.mix3_225, undefined, t139595, uint32_t(3)); }));
}
}
}
if ((less(h4_64621, Value(0.0), 0) && less(z_64611, Value((num(shore6_64633) - 20.0)), 1))) {
(void)(water5_64625 = 1.0);
}
}
} else {
(void)(h4_64621 = ({ const Value t139603 = get(self, NM(349), SITE(94967)); ({ const Value t139604[] = {X_64610, z_64611, Value(Jmax(num(h4_64621), 1.0))}; invoke(t139603, NM(381), SITE(94968), t139604, uint32_t(3)); }); }));
}
return listed({Value(({ Value t139609 = ({ const Value t139605 = self; ({ const Value t139606[] = {X_64610, z_64611, h4_64621}; invoke(t139605, NM(357), SITE(94969), t139606, uint32_t(3)); }); }); (num(t139609) - num(({ const Value t139607 = self; ({ const Value t139608[] = {X_64610, z_64611}; invoke(t139607, NM(321), SITE(94970), t139608, uint32_t(2)); }); }))); })), Value(water5_64625)});
}
// function 57002
Value w10307(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64862 = c[0]; 
Value l_64863 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_64864 = 0.0;
for (; (i_64864 < 26.0); (i_64864 = (i_64864 + 1.0))) {
{
double y_64865 = (0.12 + ((0.8 * i_64864) / 26.0)); double d_64866 = (truthy(double(i32(i_64864) & i32(1.0))) ? 1.0 : (-1.0)); double w_64867 = (({ double t139947 = (0.05 + (0.035 * num(({ const Value t139946[] = {s2_64862, Value(i_64864)}; call(G.hash_228, undefined, t139946, uint32_t(2)); })))); (t139947 * std::sin((M_PI * (0.15 + ((0.8 * i_64864) / 26.0))))); }) * 1.3); double u_64868 = (0.13 + (0.05 * num(({ const Value t139948[] = {s2_64862, Value(i_64864), Value(2.0)}; call(G.hash_228, undefined, t139948, uint32_t(3)); }))));
(void)({ const Value t139949 = l_64863; ({ const Value t139950[] = {listed({Value(0.0), Value(y_64865), Value(((d_64866 * w_64867) * 0.7)), Value((y_64865 + (u_64868 * 0.6))), Value(2.0)}), listed({Value(((d_64866 * w_64867) * 0.7)), Value((y_64865 + (u_64868 * 0.6))), Value((d_64866 * w_64867)), Value(Jmin(1.0, (y_64865 + (u_64868 * 1.2)))), Value(1.0)})}; invoke(t139949, NM(2), SITE(95168), t139950, uint32_t(2)); }); });
}
} }
return l_64863;
}
// bigboards 65632
Value w10696(const Call& c) { Globals& G = *now_; (void)c;     Value K_66907 = c[0]; Value i_66908 = c[1]; Value T5_66909 = c[2]; 
const Value t145145 = T5_66909; needObject(t145145); Value r_66910 = get(t145145, NM(152), SITE(98295)); Value P15_66911 = ({ const Value t145146[] = {K_66907, get(T5_66909, NM(108), SITE(98296)), add(get(T5_66909, NM(8), SITE(98297)), Value(1.0)), get(T5_66909, NM(250), SITE(98298)), get(T5_66909, NM(48), SITE(98299))}; call(G.pen4_2079, undefined, t145146, uint32_t(5)); }); Value mat5_66912 = ({ const Value t145147[] = {K_66907}; call(G.near5_2077, undefined, t145147, uint32_t(1)); }); Value l_66913 = get(get(get(get(K_66907, NM(144), SITE(98300)), NM(78), SITE(98301)), NM(1462), SITE(98302)), NM(3043), SITE(98303));
(void)({ const double t145148 = 1.0; set(get(K_66907, NM(154), SITE(98304)), NM(177), Value(t145148), SITE(98305)); t145148; });
{ double j_66914 = 0.0;
for (; (j_66914 < 3.0); (j_66914 = (j_66914 + 1.0))) {
{
double a2_66915 = ((-30.0) + (j_66914 * 28.0)); Value col_66916 = ({ Value t145151 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t145151, double(i32((num(({ const Value t145150[] = {Value(j_66914)}; call(r_66910, undefined, t145150, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_66917 = less(({ Value t145152 = element(col_66916, 0.0); add(t145152, element(col_66916, 1.0)); }), Value(330.0), 1); Value t_66918 = element(l_66913, ({ Value t145154 = ({ Value t145153 = get(i_66908, NM(131), SITE(98306)); add(t145153, Value((j_66914 * 3.0))); }); Jmod(num(t145154), num(lengthOf(l_66913, SITE(98307)))); })); bool old3_66919 = less(({ const Value t145155[] = {Value((10.0 + j_66914))}; call(r_66910, undefined, t145155, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t145156 = P15_66911; ({ const Value t145157[] = {listed({listed({listed({Value((a2_66915 - 4.0)), Value(0.0)}), listed({Value((a2_66915 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_66915 + 4.0)), Value(0.0)}), listed({Value((a2_66915 + 4.0)), Value(3.0)})})}), ({ const Value t145158[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_66912, undefined, t145158, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T5_66909, NM(250), SITE(98308))))))}; invoke(t145156, NM(261), SITE(98309), t145157, uint32_t(3)); }); });
(void)({ const Value t145159 = P15_66911; ({ const Value t145160[] = {Value((a2_66915 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t145161[] = {(old3_66919 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_66916)}; call(mat5_66912, undefined, t145161, uint32_t(1)); })}; invoke(t145159, NM(107), SITE(98310), t145160, uint32_t(5)); }); });
if (old3_66919) {
{
(void)({ const Value t145162 = P15_66911; ({ const Value t145163[] = {listed({listed({Value((a2_66915 - 8.0)), Value(3.0)}), listed({Value((a2_66915 - 8.0)), Value(6.0)}), listed({Value((a2_66915 - 5.0)), Value(5.2)}), listed({Value((a2_66915 - 4.4)), Value(3.0)})}), ({ const Value t145164[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_66912, undefined, t145164, uint32_t(1)); }), Value(false)}; invoke(t145162, NM(260), SITE(98311), t145163, uint32_t(3)); }); });
(void)({ const Value t145165 = P15_66911; ({ const Value t145166[] = {TX(7509), Value(a2_66915), Value(5.1), Value(1.3), ({ const Value t145167 = K_66907; ({ const Value t145168[] = {G.BLACK8_2074, Value(0.4)}; invoke(t145167, NM(248), SITE(98312), t145168, uint32_t(2)); }); })}; invoke(t145165, NM(37), SITE(98313), t145166, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t145169 = P15_66911; ({ const Value t145170[] = {t_66918, Value(a2_66915), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_66918, SITE(98314)))))), ({ const Value t145171 = K_66907; ({ const Value t145172[] = {(lightc_66917 ? G.BLACK8_2074 : G.WHITE10_2072), Value(0.9)}; invoke(t145171, NM(248), SITE(98315), t145172, uint32_t(2)); }); })}; invoke(t145169, NM(37), SITE(98316), t145170, uint32_t(5)); }); });
if (less(({ const Value t145173[] = {Value((20.0 + j_66914))}; call(r_66910, undefined, t145173, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t145174 = P15_66911; ({ const Value t145175[] = {({ Value t145177 = listed({TX(7510), TX(7511), TX(1884)}); element(t145177, double(i32((num(({ const Value t145176[] = {Value((30.0 + j_66914))}; call(r_66910, undefined, t145176, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_66915), Value(3.6), Value(0.85), ({ const Value t145178 = K_66907; ({ const Value t145179[] = {(lightc_66917 ? G.BLACK8_2074 : G.WHITE10_2072), Value(0.7)}; invoke(t145178, NM(248), SITE(98317), t145179, uint32_t(2)); }); })}; invoke(t145174, NM(37), SITE(98318), t145175, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_66907, NM(186), SITE(98319)), NM(218), SITE(98320)), Value(0.01), 1)) {
for (Walk t145180(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t145180.next();) { Value e_66920 = t145180.now();
{
(void)({ Value t145184 = get(K_66907, NM(154), SITE(98324)); ({ const Value t145183 = ({ const Value t145181 = K_66907; ({ const Value t145182[] = {G.WARM11_2073, get(get(K_66907, NM(186), SITE(98321)), NM(218), SITE(98322))}; invoke(t145181, NM(248), SITE(98323), t145182, uint32_t(2)); }); }); set(t145184, NM(25), t145183, SITE(98325)); t145183; }); });
(void)({ const Value t145185 = get(K_66907, NM(154), SITE(98326)); ({ const Value t145186[] = {({ const Value t145187 = P15_66911; ({ const Value t145188[] = {add(Value(a2_66915), e_66920)}; invoke(t145187, NM(108), SITE(98327), t145188, uint32_t(1)); }); }), ({ const Value t145189 = P15_66911; ({ const Value t145190[] = {Value(2.7)}; invoke(t145189, NM(256), SITE(98328), t145190, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t145185, NM(44), SITE(98329), t145186, uint32_t(4)); }); });
(void)({ const Value t145191[] = {K_66907, ({ const Value t145192 = P15_66911; ({ const Value t145193[] = {add(Value(a2_66915), e_66920)}; invoke(t145192, NM(108), SITE(98330), t145193, uint32_t(1)); }); }), ({ const Value t145194 = P15_66911; ({ const Value t145195[] = {Value(3.6)}; invoke(t145194, NM(256), SITE(98331), t145195, uint32_t(1)); }); }), Value((3.4 * num(get(T5_66909, NM(250), SITE(98332))))), G.WARM11_2073, Value((0.3 * num(get(get(K_66907, NM(186), SITE(98333)), NM(218), SITE(98334)))))}; call(G.glow2_2080, undefined, t145191, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 66007
Value w10750(const Call& c) { (void)c;     const Value t146061 = listOf(c[0]); Value a2_67221 = element(t146061, 0.0); Value b_67222 = element(t146061, 1.0); 
return listed({add(a2_67221, Value((num(b_67222) * 0.2))), b_67222});
}
// function 66036
Value w10753(const Call& c) { (void)c;   const Value a2_67246 = c.fn->held_()[0];  Value e_67247 = c[0]; 
return listed({listed({Value((num(a2_67246) - (std::cos((num(e_67247) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_67247) * 0.785)) * 0.6)))}), listed({add(a2_67246, Value((std::cos((num(e_67247) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_67247) * 0.785)) * 0.6)))})});
}
// rockpile 68374
Value w10925(const Call& c) { Globals& G = *now_; (void)c;     Value K_67923 = c[0]; Value i_67924 = c[1]; Value T5_67925 = c[2]; 
Value P15_67926 = ({ const Value t147281[] = {K_67923, T5_67925, made(SHAPE(844), {Value(Jmax(1.0, ((1.5 / num(get(T5_67925, NM(250), SITE(99640)))) * 0.7)))})}; call(G.kit3_2231, undefined, t147281, uint32_t(3)); }); Value s2_67927 = get(i_67924, NM(131), SITE(99641)); Value l_67928 = Value(array());
{ double e_67929 = 0.0;
for (; (e_67929 < 15.0); (e_67929 = (e_67929 + 1.0))) {
{
double u_67930 = ((num(({ const Value t147283[] = {s2_67927, Value(e_67929)}; call(G.hash_228, undefined, t147283, uint32_t(2)); })) * 2.0) - 1.0); double v_67931 = Jpow(num(({ const Value t147284[] = {s2_67927, Value(e_67929), Value(1.0)}; call(G.hash_228, undefined, t147284, uint32_t(3)); })), 1.3); double w_67932 = (4.0 + (6.0 * num(({ const Value t147285[] = {s2_67927, Value(e_67929), Value(2.0)}; call(G.hash_228, undefined, t147285, uint32_t(3)); }))));
(void)({ const Value t147286 = l_67928; ({ const Value t147287[] = {listed({Value(((u_67930 * 20.0) * (1.0 - (0.5 * v_67931)))), Value((((v_67931 * 12.0) * (1.0 - (0.5 * std::fabs(u_67930)))) - 1.4)), Value(w_67932), Value((w_67932 * (0.6 + (0.35 * num(({ const Value t147288[] = {s2_67927, Value(e_67929), Value(3.0)}; call(G.hash_228, undefined, t147288, uint32_t(3)); })))))), Value(e_67929)})}; invoke(t147286, NM(2), SITE(99642), t147287, uint32_t(1)); }); });
}
} }
(void)({ const Value t147289 = l_67928; ({ const Value t147290[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t147289, NM(2), SITE(99643), t147290, uint32_t(4)); }); });
(void)({ const Value t147291 = l_67928; ({ const Value t147292[] = {Value(function(w10926, "", 2, {}, 2))}; invoke(t147291, NM(67), SITE(99644), t147292, uint32_t(1)); }); });
(void)({ const Value t147293 = l_67928; ({ const Value t147294[] = {listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t147293, NM(2), SITE(99645), t147294, uint32_t(1)); }); });
{ double n3_67935 = 0.0;
for (; ({ double t147296 = n3_67935; less(Value(t147296), lengthOf(l_67928, SITE(99646)), 0); }); (n3_67935 = (n3_67935 + 1.0))) {
{
Value q2_67936 = element(l_67928, n3_67935);
double top3_67937 = (-1.4);
{ double k_67938 = 0.0;
for (; ({ double t147298 = k_67938; (t147298 < n3_67935); }); (k_67938 = (k_67938 + 1.0))) {
{
Value o_67939 = element(l_67928, k_67938);
if (({ double t147301 = std::fabs(({ Value t147299 = element(o_67939, 0.0); (num(t147299) - num(element(q2_67936, 0.0))); })); (t147301 < (num(({ Value t147300 = element(o_67939, 2.0); add(t147300, element(q2_67936, 2.0)); })) * 0.2)); })) {
(void)(top3_67937 = ({ double t147303 = top3_67937; Jmax(t147303, num(({ Value t147302 = element(o_67939, 1.0); add(t147302, Value((num(element(o_67939, 3.0)) * 0.72))); }))); }));
}
}
} }
(void)({ const double t147305 = ({ Value t147304 = element(q2_67936, 1.0); Jmin(num(t147304), top3_67937); }); put(q2_67936, Value(1.0), Value(t147305)); t147305; });
}
} }
(void)({ const Value t147306 = l_67928; ({ const Value t147307[] = {Value(function(w10927, "", 2, {}, 2))}; invoke(t147306, NM(67), SITE(99647), t147307, uint32_t(1)); }); });
for (Walk t147308(l_67928); t147308.next();) { const Value t147309 = listOf(t147308.now()); Value a2_67942 = element(t147309, 0.0); Value b_67943 = element(t147309, 1.0); Value w_67944 = element(t147309, 2.0); Value h4_67945 = element(t147309, 3.0); Value e_67946 = element(t147309, 4.0);
(void)({ const Value t147310[] = {K_67923, P15_67926, a2_67942, b_67943, w_67944, h4_67945, add(s2_67927, Value((num(e_67946) * 11.0))), ({ Value t147311 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t147311, Jmod(num(e_67946), 3.0)); })}; call(G.block3_2242, undefined, t147310, uint32_t(8)); });
}
return undefined;
}
// castlepark 68692
Value w10954(const Call& c) { Globals& G = *now_; (void)c;     Value K_68136 = c[0]; Value i_68137 = c[1]; Value T5_68138 = c[2]; 
Value P15_68139 = ({ const Value t147875[] = {K_68136, T5_68138}; call(G.kit3_2231, undefined, t147875, uint32_t(2)); }); Value W9_68140 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t147876 = P15_68139; ({ const Value t147877[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W9_68140}; invoke(t147876, NM(107), SITE(99985), t147877, uint32_t(5)); }); });
(void)({ const Value t147878 = P15_68139; ({ const Value t147879[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_68137, NM(131), SITE(99986))}; invoke(t147878, NM(269), SITE(99987), t147879, uint32_t(9)); }); });
for (Walk t147880(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t147880.next();) { const Value t147881 = listOf(t147880.now()); Value a2_68145 = element(t147881, 0.0); Value w_68146 = element(t147881, 1.0); Value h4_68147 = element(t147881, 2.0); Value q2_68148 = element(t147881, 3.0);
{
(void)({ const Value t147882 = P15_68139; ({ const Value t147883[] = {a2_68145, Value((-20.0)), w_68146, add(h4_68147, Value(20.0)), W9_68140}; invoke(t147882, NM(107), SITE(99988), t147883, uint32_t(5)); }); });
(void)({ const Value t147884 = P15_68139; ({ const Value t147885[] = {add(a2_68145, Value((num(w_68146) * 0.66))), Value(0.0), Value((num(w_68146) * 0.34)), h4_68147, Value(0.14)}; invoke(t147884, NM(266), SITE(99989), t147885, uint32_t(5)); }); });
(void)({ const Value t147886 = P15_68139; ({ const Value t147887[] = {add(a2_68145, Value((num(w_68146) * 0.3))), Value((num(h4_68147) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_68146) * 0.4)), Value(4.0), add(get(i_68137, NM(131), SITE(99990)), a2_68145), made(SHAPE(453), {Value(1.0)})}; invoke(t147886, NM(269), SITE(99991), t147887, uint32_t(10)); }); });
(void)({ const Value t147888 = P15_68139; ({ const Value t147889[] = {Value((num(a2_68145) - 0.7)), Value((num(h4_68147) - 1.4)), add(w_68146, Value(1.4)), Value(1.6), W9_68140}; invoke(t147888, NM(107), SITE(99992), t147889, uint32_t(5)); }); });
(void)({ const Value t147890 = P15_68139; ({ const Value t147891[] = {listed({listed({Value((num(a2_68145) - 1.0)), h4_68147}), listed({add(a2_68145, Value((num(w_68146) / 2.0))), add(h4_68147, Value(17.0))}), listed({add(add(a2_68145, w_68146), Value(1.0)), h4_68147})}), q2_68148}; invoke(t147890, NM(260), SITE(99993), t147891, uint32_t(2)); }); });
(void)({ const Value t147892 = P15_68139; ({ const Value t147893[] = {listed({listed({a2_68145, Value(0.0)}), listed({a2_68145, h4_68147}), listed({add(a2_68145, w_68146), h4_68147}), listed({add(a2_68145, w_68146), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t147892, NM(267), SITE(99994), t147893, uint32_t(3)); }); });
}
}
Value l_68142 = Value(array()); Value s2_68143 = Value(array());
{ double a2_68150 = (-64.0);
for (; (a2_68150 <= 64.0); (void)(a2_68150 = (a2_68150 + 2.0))) {
(void)({ const Value t147895 = l_68142; ({ const Value t147896[] = {listed({Value(a2_68150), Value(f10955(a2_68150))})}; invoke(t147895, NM(2), SITE(99995), t147896, uint32_t(1)); }); });
} }
{ double a2_68151 = (-64.0);
for (; (a2_68151 <= 64.0); (void)(a2_68151 = (a2_68151 + 6.0))) {
(void)({ const Value t147898 = s2_68143; ({ const Value t147899[] = {listed({listed({Value(a2_68151), Value((-10.0))}), listed({Value(a2_68151), Value(f10955(a2_68151))})})}; invoke(t147898, NM(2), SITE(99996), t147899, uint32_t(1)); }); });
} }
(void)({ const Value t147900 = P15_68139; ({ const Value t147901[] = {s2_68143, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t147900, NM(261), SITE(99997), t147901, uint32_t(3)); }); });
(void)({ const Value t147902 = P15_68139; ({ const Value t147903[] = {listed({l_68142}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P15_68139, NM(250), SITE(99998))))))}; invoke(t147902, NM(261), SITE(99999), t147903, uint32_t(3)); }); });
Value X_68144 = ({ const Value t147904[] = {K_68136, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_428, undefined, t147904, uint32_t(5)); });
{ double e_68152 = 0.0;
for (; (e_68152 < 5.0); (e_68152 = (e_68152 + 1.0))) {
{
double a2_68153 = (num(X_68144) - (e_68152 * 2.6));
if ((std::fabs(a2_68153) < 63.0)) {
(void)({ const Value t147906 = P15_68139; ({ const Value t147907[] = {Value(a2_68153), Value((f10955(a2_68153) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t147906, NM(107), SITE(100000), t147907, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// framing 68777
Value w10960(const Call& c) { Globals& G = *now_; (void)c;     Value K_68180 = c[0]; Value i_68181 = c[1]; Value T5_68182 = c[2]; 
Value P15_68183 = ({ const Value t148012[] = {K_68180, T5_68182}; call(G.kit3_2231, undefined, t148012, uint32_t(2)); }); Value w_68184 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_68185 = 0.0;
for (; (h4_68185 < 2.0); (h4_68185 = (h4_68185 + 1.0))) {
{
double a2_68186 = ((-22.0) + (h4_68185 * 24.0)); Value l_68187 = Value(array()); bool done2_68188 = ({ double t148014 = h4_68185; (t148014 == Jmod(num(get(i_68181, NM(131), SITE(100078))), 2.0)); });
if (done2_68188) {
{
(void)({ const Value t148015 = P15_68183; ({ const Value t148016[] = {Value(a2_68186), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t148015, NM(107), SITE(100079), t148016, uint32_t(5)); }); });
(void)({ const Value t148017 = P15_68183; ({ const Value t148018[] = {Value((a2_68186 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1322), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t148017, NM(269), SITE(100080), t148018, uint32_t(10)); }); });
(void)({ const Value t148019 = P15_68183; ({ const Value t148020[] = {Value((a2_68186 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t148019, NM(107), SITE(100081), t148020, uint32_t(5)); }); });
(void)({ const Value t148021 = P15_68183; ({ const Value t148022[] = {TX(7848), Value((a2_68186 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t148021, NM(37), SITE(100082), t148022, uint32_t(5)); }); });
}
} else {
{
{ double e_68190 = 0.0;
for (; (e_68190 <= 12.0); (e_68190 = (e_68190 + 1.0))) {
(void)({ const Value t148024 = l_68187; ({ const Value t148025[] = {listed({listed({Value((a2_68186 + (e_68190 * 1.4))), Value(0.0)}), listed({Value((a2_68186 + (e_68190 * 1.4))), Value(5.8)})})}; invoke(t148024, NM(2), SITE(100083), t148025, uint32_t(1)); }); });
} }
(void)({ const Value t148026 = l_68187; ({ const Value t148027[] = {listed({listed({Value(a2_68186), Value(2.9)}), listed({Value((a2_68186 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_68186), Value(5.8)}), listed({Value((a2_68186 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_68186), Value(0.0)}), listed({Value((a2_68186 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_68186 + 15.4)), Value(2.9)}), listed({Value((a2_68186 + 17.0)), Value(0.0)})})}; invoke(t148026, NM(2), SITE(100084), t148027, uint32_t(4)); }); });
(void)({ const Value t148028 = P15_68183; ({ const Value t148029[] = {l_68187, w_68184, Value(Jmax(1.1, (0.14 * num(get(P15_68183, NM(250), SITE(100085))))))}; invoke(t148028, NM(261), SITE(100086), t148029, uint32_t(3)); }); });
}
}
Value t_68189 = Value(array());
{ double e_68191 = 0.0;
for (; (e_68191 <= 6.0); (e_68191 = (e_68191 + 1.0))) {
(void)({ const Value t148031 = t_68189; ({ const Value t148032[] = {listed({listed({Value((a2_68186 + (e_68191 * 1.4))), Value(5.8)}), listed({Value((a2_68186 + 8.5)), Value(9.2)}), listed({Value(((a2_68186 + 17.0) - (e_68191 * 1.4))), Value(5.8)})})}; invoke(t148031, NM(2), SITE(100087), t148032, uint32_t(1)); }); });
} }
(void)({ const Value t148033 = P15_68183; ({ const Value t148034[] = {t_68189, w_68184, Value(Jmax(1.0, (0.12 * num(get(P15_68183, NM(250), SITE(100088))))))}; invoke(t148033, NM(261), SITE(100089), t148034, uint32_t(3)); }); });
}
} }
(void)({ const Value t148035 = P15_68183; ({ const Value t148036[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_68184}; invoke(t148035, NM(107), SITE(100090), t148036, uint32_t(5)); }); });
(void)({ const Value t148037 = P15_68183; ({ const Value t148038[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_68184}; invoke(t148037, NM(107), SITE(100091), t148038, uint32_t(5)); }); });
(void)({ const Value t148039 = P15_68183; ({ const Value t148040[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t148039, NM(107), SITE(100092), t148040, uint32_t(5)); }); });
(void)({ const Value t148041[] = {K_68180, i_68181, Value((num(get(i_68181, NM(133), SITE(100093))) - 1.0)), listed({listed({Value((-10.0)), TX(1338), element(G.PAINT_2241, 2.0)}), listed({Value(20.0), TX(1338), element(G.PAINT_2241, 0.0), Value((-1.0))})})}; call(G.cars2_2238, undefined, t148041, uint32_t(4)); });
(void)({ const Value t148042[] = {K_68180, i_68181, Value((num(get(i_68181, NM(133), SITE(100094))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1342), {TX(666), Value(3.0), TX(7473), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1342), {TX(666), Value(3.0), TX(7473), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1692), {TX(7849), Value(3.0), TX(7850), Value(1.0)})})})}; call(G.people3_2237, undefined, t148042, uint32_t(4)); });
return undefined;
}
// localcasino 68802
Value w10961(const Call& c) { Globals& G = *now_; (void)c;     Value K_68192 = c[0]; Value i_68193 = c[1]; Value T5_68194 = c[2]; 
(void)({ const Value t148043[] = {K_68192, i_68193, Value(function(w10962, "", 0, {K_68192, T5_68194, i_68193}, 2))}; call(G.rooted_2240, undefined, t148043, uint32_t(3)); });
(void)({ const Value t148044[] = {K_68192, i_68193, Value(Jmax(53.0, (num(get(i_68193, NM(133), SITE(100095))) - 5.0))), ({ const Value t148045 = global(NM(169), SITE(100096)); ({ const Value t148046[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w10963, "", 2, {i_68193}, 2))}; invoke(t148045, NM(125), SITE(100097), t148046, uint32_t(2)); }); })}; call(G.cars2_2238, undefined, t148044, uint32_t(4)); });
return undefined;
}
// snowy6 69694
Value w11048(const Call& c) { (void)c;     Value K_68717 = c[0]; 
return Value(less(get(K_68717, NM(347), SITE(101048)), Value(0.4), 1));
}
// h4 72370
Value f11303(double n3_70177, Value s2_70173) { Globals& G = *now_; 
return ({ const Value t153001[] = {s2_70173, Value(n3_70177)}; call(G.hash_228, undefined, t153001, uint32_t(2)); });
}
// function 73458
Value w11475(const Call& c) { (void)c;   const double w_70914 = num(c.fn->held_()[0]); const double h4_70913 = num(c.fn->held_()[1]);  Value a2_70929 = c[0]; 
return listed({listed({Value((num(a2_70929) * w_70914)), Value(0.3)}), listed({Value(((num(a2_70929) * w_70914) * 1.05)), Value((h4_70913 * 0.25))}), listed({Value(((num(a2_70929) * w_70914) * 0.9)), Value((h4_70913 * 0.54))})});
}
// sheepfold 73670
Value w11503(const Call& c) { Globals& G = *now_; (void)c;     Value K_71056 = c[0]; Value i_71057 = c[1]; Value T5_71058 = c[2]; 
if (!truthy(({ const Value t155167[] = {K_71056, i_71057, Value((-18.0)), Value(18.0)}; call(G.wide2_2371, undefined, t155167, uint32_t(4)); }))) {
return undefined;
}
Value P15_71059 = ({ const Value t155168[] = {K_71056, i_71057, T5_71058}; call(G.at6_2370, undefined, t155168, uint32_t(3)); }); Value s2_71060 = ({ const Value t155169 = T5_71058; ({ const Value t155170[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t155169, NM(255), SITE(104425), t155170, uint32_t(1)); }); });
(void)({ const Value t155171 = K_71056; ({ const Value t155172[] = {made(SHAPE(1799), {get(i_71057, NM(77), SITE(104426)), add(get(i_71057, NM(133), SITE(104427)), Value(1.0)), get(i_71057, NM(131), SITE(104428)), get(T5_71058, NM(152), SITE(104429)), TX(1288)}), TX(1288), made(SHAPE(1296), {Value(9.0), Value(16.0)})}; invoke(t155171, NM(1473), SITE(104430), t155172, uint32_t(3)); }); });
Value l_71061 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_71062 = 0.0;
for (; (e_71062 <= 22.0); (e_71062 = (e_71062 + 1.0))) {
(void)({ const Value t155174 = l_71061; ({ const Value t155175[] = {listed({Value(((-11.0) + e_71062)), Value((0.95 + (0.14 * num(({ const Value t155176[] = {get(i_71057, NM(131), SITE(104431)), Value(e_71062)}; call(G.hash_228, undefined, t155176, uint32_t(2)); })))))})}; invoke(t155174, NM(2), SITE(104432), t155175, uint32_t(1)); }); });
} }
(void)({ const Value t155177 = l_71061; ({ const Value t155178[] = {listed({Value(11.0), Value(0.0)})}; invoke(t155177, NM(2), SITE(104433), t155178, uint32_t(1)); }); });
(void)({ const Value t155179 = P15_71059; ({ const Value t155180[] = {l_71061, s2_71060}; invoke(t155179, NM(260), SITE(104434), t155180, uint32_t(2)); }); });
(void)({ const Value t155181 = P15_71059; ({ const Value t155182[] = {({ Arr* t155183 = array(2); t155183->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t155183, ({ const Value t155184 = global(NM(169), SITE(104435)); ({ const Value t155185[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w11504, "", 2, {}, 2))}; invoke(t155184, NM(125), SITE(104436), t155185, uint32_t(2)); }); })); Value{t155183}; }), ({ const Value t155186[] = {K_71056}; call(G.SKIRT_2367, undefined, t155186, uint32_t(1)); }), Value(0.7)}; invoke(t155181, NM(261), SITE(104437), t155182, uint32_t(3)); }); });
(void)({ const Value t155187[] = {K_71056, P15_71059, get(T5_71058, NM(255), SITE(104438)), get(i_71057, NM(131), SITE(104439)), made(SHAPE(1800), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_6582, undefined, t155187, uint32_t(5)); });
(void)({ const Value t155188 = K_71056; ({ const Value t155189[] = {Value((num(get(i_71057, NM(77), SITE(104440))) - 13.0)), get(i_71057, NM(133), SITE(104441)), ({ Obj* t155190 = object(4); copyInto(t155190, ({ const Value t155191 = K_71056; ({ const Value t155192[] = {Value(Jmod(num(get(i_71057, NM(131), SITE(104442))), 47.0))}; invoke(t155191, NM(368), SITE(104443), t155192, uint32_t(1)); }); })); t155190->put(NM(98), Value(2.0)); t155190->put(NM(99), TX(8076)); t155190->put(NM(57), TX(990)); Value{t155190}; })}; invoke(t155188, NM(151), SITE(104444), t155189, uint32_t(3)); }); });
(void)({ const Value t155193 = K_71056; ({ const Value t155194[] = {TX(554), Value((num(get(i_71057, NM(77), SITE(104445))) - 15.0)), get(i_71057, NM(133), SITE(104446)), made(SHAPE(1694), {Value(1.0), TX(8048), Value((num(get(K_71056, NM(148), SITE(104447))) * 5.0))})}; invoke(t155193, NM(973), SITE(104448), t155194, uint32_t(4)); }); });
return undefined;
}
// tea 73841
Value w11521(const Call& c) { Globals& G = *now_; (void)c;     Value K_71166 = c[0]; Value i_71167 = c[1]; Value T5_71168 = c[2]; 
const Value t155544 = K_71166; needObject(t155544); Value c2_71169 = get(t155544, NM(154), SITE(104723)); Value PX_71170 = get(t155544, NM(311), SITE(104724)); Value PY_71171 = get(t155544, NM(312), SITE(104725)); Value L3_71172 = get(t155544, NM(186), SITE(104726)); Value m3_71173 = get(T5_71168, NM(250), SITE(104727)); double W9_71174 = 70.0; Value y02_71175 = ({ const Value t155545 = get(K_71166, NM(78), SITE(104728)); ({ const Value t155546[] = {get(i_71167, NM(77), SITE(104729)), get(i_71167, NM(133), SITE(104730))}; invoke(t155545, NM(53), SITE(104731), t155546, uint32_t(2)); }); });
if (!truthy(({ const Value t155547[] = {K_71166, i_71167, Value((-90.0)), Value(90.0)}; call(G.wide2_2371, undefined, t155547, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t155548 = c2_71169; invoke(t155548, NM(174), SITE(104732), nullptr, uint32_t(0)); });
{ double e_71176 = 0.0;
for (; (e_71176 <= 24.0); (e_71176 = (e_71176 + 1.0))) {
{
double a2_71177 = (((e_71176 / 24.0) * 2.0) - 1.0);
(void)({ const Value t155550 = c2_71169; const Value t155551 = element(t155550, (truthy(e_71176) ? TX(106) : TX(107))); ({ const Value t155552[] = {({ Value t155553 = get(T5_71168, NM(108), SITE(104733)); add(t155553, Value(((a2_71177 * W9_71174) * num(m3_71173)))); }), Value(({ Value t155557 = ({ const Value t155554[] = {({ const Value t155555 = get(K_71166, NM(78), SITE(104734)); ({ const Value t155556[] = {add(get(i_71167, NM(77), SITE(104735)), Value((a2_71177 * W9_71174))), get(i_71167, NM(133), SITE(104736))}; invoke(t155555, NM(53), SITE(104737), t155556, uint32_t(2)); }); }), get(i_71167, NM(133), SITE(104738))}; call(PY_71171, undefined, t155554, uint32_t(2)); }); (num(t155557) - ((13.0 * (1.0 - (a2_71177 * a2_71177))) * num(m3_71173))); }))}; call(t155551, t155550, t155552, uint32_t(2)); }); });
}
} }
{ double e_71178 = 24.0;
for (; (e_71178 >= 0.0); (e_71178 = (e_71178 - 1.0))) {
{
double a2_71179 = (((e_71178 / 24.0) * 2.0) - 1.0);
(void)({ const Value t155559 = c2_71169; ({ const Value t155560[] = {({ Value t155561 = get(T5_71168, NM(108), SITE(104739)); add(t155561, Value(((a2_71179 * W9_71174) * num(m3_71173)))); }), ({ Value t155565 = ({ const Value t155562[] = {({ const Value t155563 = get(K_71166, NM(78), SITE(104740)); ({ const Value t155564[] = {add(get(i_71167, NM(77), SITE(104741)), Value((a2_71179 * W9_71174))), get(i_71167, NM(133), SITE(104742))}; invoke(t155563, NM(53), SITE(104743), t155564, uint32_t(2)); }); }), get(i_71167, NM(133), SITE(104744))}; call(PY_71171, undefined, t155562, uint32_t(2)); }); add(t155565, Value((3.0 * num(m3_71173)))); })}; invoke(t155559, NM(180), SITE(104745), t155560, uint32_t(2)); }); });
}
} }
(void)({ const Value t155566 = c2_71169; invoke(t155566, NM(179), SITE(104746), nullptr, uint32_t(0)); });
(void)({ const Value t155569 = ({ const Value t155567 = T5_71168; ({ const Value t155568[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t155567, NM(255), SITE(104747), t155568, uint32_t(1)); }); }); set(c2_71169, NM(25), t155569, SITE(104748)); t155569; });
(void)({ const Value t155570 = c2_71169; invoke(t155570, NM(176), SITE(104749), nullptr, uint32_t(0)); });
(void)({ const Value t155571 = c2_71169; invoke(t155571, NM(31), SITE(104750), nullptr, uint32_t(0)); });
(void)({ const Value t155572 = c2_71169; invoke(t155572, NM(305), SITE(104751), nullptr, uint32_t(0)); });
(void)({ const Value t155575 = ({ const Value t155573 = K_71166; ({ const Value t155574[] = {G.BLACK9_2340, Value(0.22)}; invoke(t155573, NM(248), SITE(104752), t155574, uint32_t(2)); }); }); set(c2_71169, NM(173), t155575, SITE(104753)); t155575; });
(void)({ const double t155576 = Jmax(0.7, (0.5 * num(m3_71173))); set(c2_71169, NM(177), Value(t155576), SITE(104754)); t155576; });
(void)({ const Value t155577 = c2_71169; invoke(t155577, NM(174), SITE(104755), nullptr, uint32_t(0)); });
{ double r_71180 = 0.0;
for (; (r_71180 < 9.0); (r_71180 = (r_71180 + 1.0))) {
{ double e_71181 = 0.0;
for (; (e_71181 <= 24.0); (e_71181 = (e_71181 + 1.0))) {
{
double a2_71182 = (((e_71181 / 24.0) * 2.0) - 1.0); double h4_71183 = (((13.0 * (1.0 - (a2_71182 * a2_71182))) * (1.0 - (r_71180 / 9.0))) - 1.0);
(void)({ const Value t155580 = c2_71169; const Value t155581 = element(t155580, (truthy(e_71181) ? TX(106) : TX(107))); ({ const Value t155582[] = {({ Value t155583 = get(T5_71168, NM(108), SITE(104756)); add(t155583, Value(((a2_71182 * W9_71174) * num(m3_71173)))); }), Value(({ Value t155587 = ({ const Value t155584[] = {({ const Value t155585 = get(K_71166, NM(78), SITE(104757)); ({ const Value t155586[] = {add(get(i_71167, NM(77), SITE(104758)), Value((a2_71182 * W9_71174))), get(i_71167, NM(133), SITE(104759))}; invoke(t155585, NM(53), SITE(104760), t155586, uint32_t(2)); }); }), get(i_71167, NM(133), SITE(104761))}; call(PY_71171, undefined, t155584, uint32_t(2)); }); (num(t155587) - (h4_71183 * num(m3_71173))); }))}; call(t155581, t155580, t155582, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t155588 = c2_71169; invoke(t155588, NM(178), SITE(104762), nullptr, uint32_t(0)); });
(void)({ const Value t155589 = c2_71169; invoke(t155589, NM(38), SITE(104763), nullptr, uint32_t(0)); });
(void)({ listed({L3_71172, y02_71175}); undefined; });
(void)({ const Value t155590[] = {K_71166, ({ const Value t155591[] = {K_71166, get(i_71167, NM(131), SITE(104764)), Value(0.8)}; call(G.day10_2333, undefined, t155591, uint32_t(3)); }), Value(function(w11522, "", 0, {K_71166, T5_71168, Value(W9_71174), m3_71173, PY_71171, i_71167}, 2))}; call(G.show_2335, undefined, t155590, uint32_t(3)); });
return undefined;
}
// pinnacles 73983
Value w11529(const Call& c) { Globals& G = *now_; (void)c;     Value K_71242 = c[0]; Value i_71243 = c[1]; Value T5_71244 = c[2]; 
if (!truthy(({ const Value t155814[] = {K_71242, i_71243, Value((-200.0)), Value(200.0)}; call(G.wide2_2371, undefined, t155814, uint32_t(4)); }))) {
return undefined;
}
Value P15_71245 = ({ const Value t155815[] = {K_71242, i_71243, T5_71244}; call(G.at6_2370, undefined, t155815, uint32_t(3)); }); Value rock3_71246 = ({ const Value t155816 = T5_71244; ({ const Value t155817[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t155816, NM(255), SITE(104906), t155817, uint32_t(1)); }); }); Value veg_71247 = ({ const Value t155818 = T5_71244; ({ const Value t155819[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t155818, NM(255), SITE(104907), t155819, uint32_t(1)); }); });
{ double e_71248 = 0.0;
for (; (e_71248 < 5.0); (e_71248 = (e_71248 + 1.0))) {
{
double x_71249 = ({ double t155823 = ((e_71248 - 2.0) * 62.0); (t155823 + (20.0 * num(({ const Value t155821 = T5_71244; ({ const Value t155822[] = {Value(e_71248)}; invoke(t155821, NM(152), SITE(104908), t155822, uint32_t(1)); }); })))); }); double h4_71250 = (80.0 + (110.0 * num(({ const Value t155824 = T5_71244; ({ const Value t155825[] = {Value((e_71248 + 5.0))}; invoke(t155824, NM(152), SITE(104909), t155825, uint32_t(1)); }); })))); double w_71251 = (22.0 + (14.0 * num(({ const Value t155826 = T5_71244; ({ const Value t155827[] = {Value((e_71248 + 10.0))}; invoke(t155826, NM(152), SITE(104910), t155827, uint32_t(1)); }); }))));
(void)({ const Value t155828 = P15_71245; ({ const Value t155829[] = {listed({listed({Value((x_71249 - (w_71251 * 1.9))), Value((-8.0))}), listed({Value((x_71249 - w_71251)), Value((h4_71250 * 0.34))}), listed({Value((x_71249 - (w_71251 * 0.8))), Value((h4_71250 * 0.7))}), listed({Value((x_71249 - (w_71251 * 0.46))), Value((h4_71250 * 0.93))}), listed({Value((x_71249 + (w_71251 * 0.1))), Value(h4_71250)}), listed({Value((x_71249 + (w_71251 * 0.56))), Value((h4_71250 * 0.9))}), listed({Value((x_71249 + (w_71251 * 0.8))), Value((h4_71250 * 0.62))}), listed({Value((x_71249 + (w_71251 * 1.1))), Value((h4_71250 * 0.3))}), listed({Value((x_71249 + (w_71251 * 2.0))), Value((-8.0))})}), rock3_71246}; invoke(t155828, NM(260), SITE(104911), t155829, uint32_t(2)); }); });
(void)({ const Value t155830 = P15_71245; ({ const Value t155831[] = {listed({listed({Value((x_71249 + (w_71251 * 0.1))), Value(h4_71250)}), listed({Value((x_71249 + (w_71251 * 0.56))), Value((h4_71250 * 0.9))}), listed({Value((x_71249 + (w_71251 * 0.8))), Value((h4_71250 * 0.62))}), listed({Value((x_71249 + (w_71251 * 1.1))), Value((h4_71250 * 0.3))}), listed({Value((x_71249 + (w_71251 * 0.5))), Value((h4_71250 * 0.3))}), listed({Value((x_71249 + (w_71251 * 0.3))), Value((h4_71250 * 0.66))})}), ({ const Value t155832[] = {K_71242}; call(G.SKIRT_2367, undefined, t155832, uint32_t(1)); }), Value(false)}; invoke(t155830, NM(260), SITE(104912), t155831, uint32_t(3)); }); });
(void)({ const Value t155833 = P15_71245; ({ const Value t155834[] = {({ const Value t155835 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t155836[] = {Value(function(w11530, "", 1, {Value(x_71249), Value(w_71251), Value(h4_71250)}, 2))}; invoke(t155835, NM(16), SITE(104913), t155836, uint32_t(1)); }); }), ({ const Value t155837[] = {K_71242}; call(G.SKIRT_2367, undefined, t155837, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P15_71245, NM(250), SITE(104914))))))}; invoke(t155833, NM(261), SITE(104915), t155834, uint32_t(3)); }); });
(void)({ const Value t155838 = P15_71245; ({ const Value t155839[] = {listed({listed({Value((x_71249 - (w_71251 * 1.9))), Value((-8.0))}), listed({Value((x_71249 - (w_71251 * 1.1))), Value((h4_71250 * 0.3))}), listed({Value((x_71249 - (w_71251 * 0.3))), Value((h4_71250 * 0.2))}), listed({Value((x_71249 + (w_71251 * 0.4))), Value((h4_71250 * 0.32))}), listed({Value((x_71249 + (w_71251 * 1.1))), Value((h4_71250 * 0.26))}), listed({Value((x_71249 + (w_71251 * 2.0))), Value((-8.0))})}), veg_71247, Value(false)}; invoke(t155838, NM(260), SITE(104916), t155839, uint32_t(3)); }); });
(void)({ const Value t155840 = P15_71245; ({ const Value t155841[] = {listed({listed({Value((x_71249 - (w_71251 * 0.5))), Value((h4_71250 * 0.9))}), listed({Value((x_71249 - (w_71251 * 0.1))), Value((h4_71250 * 1.03))}), listed({Value((x_71249 + (w_71251 * 0.4))), Value((h4_71250 * 0.98))}), listed({Value((x_71249 + (w_71251 * 0.5))), Value((h4_71250 * 0.9))})}), veg_71247, Value(false)}; invoke(t155840, NM(260), SITE(104917), t155841, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 74676
Value w11585(const Call& c) { (void)c;   const Value heap5_71502 = c.fn->held_()[0]; const Value land2_71496 = c.fn->held_()[1]; const Value k_71498 = c.fn->held_()[2];   
return ({ const Value t156568 = ({ const Value t156564 = ({ const Value t156559 = heap5_71502; !truthy(t156559) ? t156559 : Value(!truthy(({ Value t156556; t156556 = ({ const Value t156557 = get(land2_71496, NM(1455), SITE(105367)); if (t156557.none()) goto L156555; ({ const Value t156558[] = {k_71498}; invoke(t156557, NM(57), SITE(105368), t156558, uint32_t(1)); }); }); L156555: t156556; }))); }); !truthy(t156564) ? t156564 : Value(!truthy(({ Value t156561; t156561 = ({ const Value t156562 = get(land2_71496, NM(1451), SITE(105369)); if (t156562.none()) goto L156560; ({ const Value t156563[] = {k_71498}; invoke(t156562, NM(57), SITE(105370), t156563, uint32_t(1)); }); }); L156560: t156561; }))); }); !truthy(t156568) ? t156568 : Value(!truthy(({ Value t156566; t156566 = ({ const Value t156567 = get(land2_71496, NM(1519), SITE(105371)); if (t156567.none()) goto L156565; element(t156567, k_71498); }); L156565: t156566; }))); });
}
// function 74875
Value w11604(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71549 = c.fn->held_()[0];   
(void)f2781(S37_71549, 0.0, 2.22, 3.8, 6.0, G.KITENGE_2404, 0.86);
(void)f2781(S37_71549, 0.0, 1.28, 3.8, 7.0, ({ const Value t156710 = ({ const Value t156709 = G.KITENGE_2404; invoke(t156709, NM(226), SITE(105446), nullptr, uint32_t(0)); }); invoke(t156710, NM(216), SITE(105447), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// craft 75029
Value w11628(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71630 = c[0]; 
const Value t156973 = S37_71630; needObject(t156973); Value P15_71631 = get(t156973, NM(663), SITE(105615)); Value mat5_71632 = get(t156973, NM(255), SITE(105616)); Value r_71633 = get(t156973, NM(152), SITE(105617));
(void)({ const Value t156974[] = {S37_71630, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_6603, undefined, t156974, uint32_t(5)); });
(void)({ const Value t156975 = S37_71630; ({ const Value t156976[] = {Value(function(w11629, "", 0, {S37_71630, P15_71631, mat5_71632}, 2))}; invoke(t156975, NM(1064), SITE(105618), t156976, uint32_t(1)); }); });
(void)({ const Value t156977[] = {S37_71630, Value(0.5)}; call(G.seller_2405, undefined, t156977, uint32_t(2)); });
(void)({ const Value t156978[] = {S37_71630, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_2406, undefined, t156978, uint32_t(2)); });
(void)({ r_71633; undefined; });
return undefined;
}
// function 79157
Value w11911(const Call& c) { (void)c;     Value __73578 = c[0]; Value e_73579 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_73579) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_73579) * 1.54))), Value(4.0)})});
}
// painttowers 80413
Value w11995(const Call& c) { Globals& G = *now_; (void)c;     Value K_74214 = c[0]; Value i_74215 = c[1]; Value T5_74216 = c[2]; 
Value P15_74217 = ({ const Value t164042[] = {K_74214, T5_74216, ({ const Value t164043[] = {T5_74216}; call(G.flip_2543, undefined, t164043, uint32_t(1)); })}; call(G.P02_2540, undefined, t164042, uint32_t(3)); }); const Value t164044 = K_74214; needObject(t164044); Value c2_74218 = get(t164044, NM(154), SITE(109981));
for (Walk t164045(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t164045.next();) { const Value t164046 = listOf(t164045.now()); Value a2_74219 = element(t164046, 0.0); Value s2_74220 = element(t164046, 1.0);
{
Value l_74223 = ({ Arr* t164047 = array(2); spread(t164047, f11997((-1.0), a2_74219)); spread(t164047, ({ const Value t164048 = f11997(1.0, a2_74219); invoke(t164048, NM(216), SITE(109982), nullptr, uint32_t(0)); })); Value{t164047}; });
(void)({ const Value t164049 = P15_74217; ({ const Value t164050[] = {l_74223, ({ const Value t164051 = T5_74216; ({ const Value t164052[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t164051, NM(255), SITE(109983), t164052, uint32_t(1)); }); })}; invoke(t164049, NM(260), SITE(109984), t164050, uint32_t(2)); }); });
(void)({ const Value t164053 = c2_74218; invoke(t164053, NM(31), SITE(109985), nullptr, uint32_t(0)); });
(void)({ const Value t164054 = c2_74218; invoke(t164054, NM(174), SITE(109986), nullptr, uint32_t(0)); });
for (Walk t164055(l_74223); t164055.next();) { const Value t164056 = listOf(t164055.now()); Value x_74228 = element(t164056, 0.0); Value y_74229 = element(t164056, 1.0);
(void)({ const Value t164057 = c2_74218; ({ const Value t164058[] = {({ const Value t164059 = P15_74217; ({ const Value t164060[] = {x_74228}; invoke(t164059, NM(108), SITE(109987), t164060, uint32_t(1)); }); }), ({ const Value t164061 = P15_74217; ({ const Value t164062[] = {y_74229}; invoke(t164061, NM(256), SITE(109988), t164062, uint32_t(1)); }); })}; invoke(t164057, NM(180), SITE(109989), t164058, uint32_t(2)); }); });
}
(void)({ const Value t164063 = c2_74218; invoke(t164063, NM(305), SITE(109990), nullptr, uint32_t(0)); });
(void)({ const Value t164064 = P15_74217; ({ const Value t164065[] = {Value((num(a2_74219) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t164066 = T5_74216; ({ const Value t164067[] = {element(G.STRONG_2341, s2_74220)}; invoke(t164066, NM(255), SITE(109991), t164067, uint32_t(1)); }); }), Value(false)}; invoke(t164064, NM(107), SITE(109992), t164065, uint32_t(6)); }); });
(void)({ const Value t164068 = P15_74217; ({ const Value t164069[] = {Value((num(a2_74219) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t164070 = T5_74216; ({ const Value t164071[] = {({ Value t164072 = G.STRONG_2341; element(t164072, add(s2_74220, Value(2.0))); })}; invoke(t164070, NM(255), SITE(109993), t164071, uint32_t(1)); }); }), Value(false)}; invoke(t164068, NM(107), SITE(109994), t164069, uint32_t(6)); }); });
(void)({ const Value t164073 = P15_74217; ({ const Value t164074[] = {Value((num(a2_74219) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t164075 = T5_74216; ({ const Value t164076[] = {({ Value t164077 = G.STRONG_2341; element(t164077, add(s2_74220, Value(1.0))); })}; invoke(t164075, NM(255), SITE(109995), t164076, uint32_t(1)); }); }), Value(false)}; invoke(t164073, NM(107), SITE(109996), t164074, uint32_t(6)); }); });
{ double e_74230 = 0.0;
for (; (e_74230 < 7.0); (e_74230 = (e_74230 + 1.0))) {
{
double x_74231 = ({ double t164079 = (num(a2_74219) - 21.0); (t164079 + (e_74230 * 7.0)); });
(void)({ const Value t164080 = P15_74217; ({ const Value t164081[] = {listed({listed({Value((x_74231 - 3.4)), Value(23.0)}), listed({Value(x_74231), Value(36.0)}), listed({Value((x_74231 + 3.4)), Value(23.0)})}), ({ const Value t164082 = T5_74216; ({ const Value t164083[] = {({ Value t164084 = G.STRONG_2341; element(t164084, Jmod(num(add(s2_74220, Value(e_74230))), 5.0)); })}; invoke(t164082, NM(255), SITE(109997), t164083, uint32_t(1)); }); }), Value(false)}; invoke(t164080, NM(260), SITE(109998), t164081, uint32_t(3)); }); });
(void)({ const Value t164085 = P15_74217; ({ const Value t164086[] = {Value(x_74231), Value((48.0 + (5.0 * double(i32(e_74230) & i32(1.0))))), Value(4.4), ({ const Value t164087 = T5_74216; ({ const Value t164088[] = {({ Value t164089 = G.STRONG_2341; element(t164089, Jmod(num(add(add(s2_74220, Value(e_74230)), Value(2.0))), 8.0)); })}; invoke(t164087, NM(255), SITE(109999), t164088, uint32_t(1)); }); }), Value(false)}; invoke(t164085, NM(246), SITE(110000), t164086, uint32_t(5)); }); });
(void)({ const Value t164090 = P15_74217; ({ const Value t164091[] = {listed({listed({Value((x_74231 - 3.4)), Value(74.0)}), listed({Value(x_74231), Value(63.0)}), listed({Value((x_74231 + 3.4)), Value(74.0)})}), ({ const Value t164092 = T5_74216; ({ const Value t164093[] = {({ Value t164094 = G.STRONG_2341; element(t164094, Jmod(num(add(add(s2_74220, Value(e_74230)), Value(1.0))), 6.0)); })}; invoke(t164092, NM(255), SITE(110001), t164093, uint32_t(1)); }); }), Value(false)}; invoke(t164090, NM(260), SITE(110002), t164091, uint32_t(3)); }); });
}
} }
(void)({ const Value t164095 = P15_74217; ({ const Value t164096[] = {listed({listed({add(a2_74219, Value(7.0)), Value(0.0)}), listed({add(a2_74219, Value(9.0)), Value(100.0)}), listed({add(a2_74219, Value(30.0)), Value(100.0)}), listed({add(a2_74219, Value(30.0)), Value(0.0)})}), ({ const Value t164097[] = {K_74214, Value(0.15)}; call(G.shade6_2542, undefined, t164097, uint32_t(2)); }), Value(false)}; invoke(t164095, NM(260), SITE(110003), t164096, uint32_t(3)); }); });
(void)({ const Value t164098 = c2_74218; invoke(t164098, NM(38), SITE(110004), nullptr, uint32_t(0)); });
(void)({ const Value t164099 = P15_74217; ({ const Value t164100[] = {listed({({ Arr* t164101 = array(2); spread(t164101, l_74223); t164101->push(element(l_74223, 0.0)); Value{t164101}; })}), get(T5_74216, NM(48), SITE(110005)), Value(1.0)}; invoke(t164099, NM(261), SITE(110006), t164100, uint32_t(3)); }); });
}
}
(void)({ const Value t164102 = P15_74217; ({ const Value t164103[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T5_74216, NM(48), SITE(110007)), Value(1.0)}; invoke(t164102, NM(261), SITE(110008), t164103, uint32_t(3)); }); });
if (less(get(get(K_74214, NM(186), SITE(110009)), NM(218), SITE(110010)), Value(0.01), 1)) {
(void)({ const Value t164104[] = {K_74214, P15_74217, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED13_2538, Value(1.0), Value(5.0)}; call(G.lampRow_2482, undefined, t164104, uint32_t(6)); });
}
return undefined;
}
// marabout 80596
Value w12017(const Call& c) { Globals& G = *now_; (void)c;     Value K_74364 = c[0]; Value i_74365 = c[1]; Value T5_74366 = c[2]; 
Value P15_74367 = ({ const Value t164511[] = {K_74364, T5_74366, Value(1.0), Value(1.0)}; call(G.P02_2540, undefined, t164511, uint32_t(4)); }); Value w_74368 = ({ const Value t164512 = T5_74366; ({ const Value t164513[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t164512, NM(255), SITE(110228), t164513, uint32_t(1)); }); });
(void)({ const Value t164514 = P15_74367; ({ const Value t164515[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_74368}; invoke(t164514, NM(107), SITE(110229), t164515, uint32_t(5)); }); });
for (Walk t164516(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t164516.next();) { Value a2_74369 = t164516.now();
(void)({ const Value t164517 = P15_74367; ({ const Value t164518[] = {listed({listed({a2_74369, Value(3.6)}), listed({add(a2_74369, Value(0.1)), Value(4.1)}), listed({add(a2_74369, Value(0.35)), Value(4.4)}), listed({add(a2_74369, Value(0.6)), Value(4.1)}), listed({add(a2_74369, Value(0.7)), Value(3.6)})}), w_74368}; invoke(t164517, NM(260), SITE(110230), t164518, uint32_t(2)); }); });
}
(void)({ const Value t164519 = P15_74367; ({ const Value t164520[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_74368}; invoke(t164519, NM(501), SITE(110231), t164520, uint32_t(2)); }); });
(void)({ const Value t164521 = P15_74367; ({ const Value t164522[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t164523 = T5_74366; ({ const Value t164524[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t164523, NM(255), SITE(110232), t164524, uint32_t(1)); }); })}; invoke(t164521, NM(246), SITE(110233), t164522, uint32_t(4)); }); });
(void)({ const Value t164525 = P15_74367; ({ const Value t164526[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t164527 = T5_74366; ({ const Value t164528[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t164527, NM(255), SITE(110234), t164528, uint32_t(1)); }); })}; invoke(t164525, NM(501), SITE(110235), t164526, uint32_t(2)); }); });
(void)({ const Value t164529 = P15_74367; ({ const Value t164530[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_74368}; invoke(t164529, NM(107), SITE(110236), t164530, uint32_t(5)); }); });
(void)({ const Value t164531 = P15_74367; ({ const Value t164532[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_74368}; invoke(t164531, NM(107), SITE(110237), t164532, uint32_t(5)); }); });
(void)({ Value t164533 = add(get(i_74365, NM(77), SITE(110238)), Value(7.0)); Value t164534 = add(get(i_74365, NM(133), SITE(110239)), Value(1.0)); double t164535 = double(i32(num(get(i_74365, NM(131), SITE(110240)))) & i32(7.0)); f2711(K_74364, TX(8068), t164533, t164534, Value(5.0), Value(t164535), get(T5_74366, NM(255), SITE(110241)), undefined, undefined); });
if (less(get(get(K_74364, NM(186), SITE(110242)), NM(218), SITE(110243)), Value(0.01), 1)) {
(void)({ const Value t164536[] = {K_74364, P15_74367, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2539, Value(1.0), Value(3.0)}; call(G.lampRow_2482, undefined, t164536, uint32_t(6)); });
}
return undefined;
}
// desertwell 80728
Value w12030(const Call& c) { Globals& G = *now_; (void)c;     Value K_74462 = c[0]; Value i_74463 = c[1]; Value T5_74464 = c[2]; 
Value P15_74465 = ({ const Value t164840[] = {K_74462, T5_74464, ({ const Value t164841[] = {T5_74464}; call(G.flip_2543, undefined, t164841, uint32_t(1)); })}; call(G.P02_2540, undefined, t164840, uint32_t(3)); }); Value wood4_74466 = ({ const Value t164842 = T5_74464; ({ const Value t164843[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t164842, NM(255), SITE(110398), t164843, uint32_t(1)); }); }); double u_74467 = (0.5 + (0.5 * std::sin((num(get(K_74462, NM(148), SITE(110399))) * 0.22))));
(void)({ const Value t164844 = P15_74465; ({ const Value t164845[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t164846 = T5_74464; ({ const Value t164847[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t164846, NM(255), SITE(110400), t164847, uint32_t(1)); }); })}; invoke(t164844, NM(501), SITE(110401), t164845, uint32_t(2)); }); });
(void)({ const Value t164848 = P15_74465; ({ const Value t164849[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood4_74466, Value(Jmax(1.4, (0.2 * num(get(T5_74464, NM(250), SITE(110402))))))}; invoke(t164848, NM(261), SITE(110403), t164849, uint32_t(3)); }); });
(void)({ const Value t164850 = P15_74465; ({ const Value t164851[] = {Value(0.0), Value(3.0), Value(0.36), wood4_74466}; invoke(t164850, NM(246), SITE(110404), t164851, uint32_t(4)); }); });
(void)({ const Value t164852 = P15_74465; ({ const Value t164853[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_74467))), Value(0.9)})})}), get(T5_74464, NM(48), SITE(110405)), Value(0.9)}; invoke(t164852, NM(261), SITE(110406), t164853, uint32_t(3)); }); });
(void)({ const Value t164854 = K_74462; ({ const Value t164855[] = {TX(8044), ({ Value t164856 = get(i_74463, NM(77), SITE(110407)); add(t164856, Value((num(get(P15_74465, NM(139), SITE(110408))) * (8.0 + (8.0 * u_74467))))); }), get(i_74463, NM(133), SITE(110409)), made(SHAPE(425), {((std::cos((num(get(K_74462, NM(148), SITE(110412))) * 0.22)) > 0.0) ? get(P15_74465, NM(139), SITE(110410)) : Value((-num(get(P15_74465, NM(139), SITE(110411)))))), Value(((num(get(K_74462, NM(148), SITE(110413))) * 0.22) * 4.0)), TX(8185), get(K_74462, NM(148), SITE(110414))})}; invoke(t164854, NM(973), SITE(110415), t164855, uint32_t(4)); }); });
(void)({ Value t164858 = ({ Value t164857 = get(i_74463, NM(77), SITE(110416)); add(t164857, Value((num(get(P15_74465, NM(139), SITE(110417))) * (6.6 + (8.0 * u_74467))))); }); double t164859 = (num(get(i_74463, NM(133), SITE(110418))) - 0.4); Value t164860 = get(i_74463, NM(131), SITE(110419)); Value t164861 = get(P15_74465, NM(139), SITE(110420)); f2986(K_74462, t164858, Value(t164859), t164860, t164861, Value((num(get(K_74462, NM(148), SITE(110421))) * 2.0))); });
(void)({ double t164863 = ({ Value t164862 = get(i_74463, NM(77), SITE(110422)); (num(t164862) - (num(get(P15_74465, NM(139), SITE(110423))) * 2.8)); }); double t164864 = (num(get(i_74463, NM(133), SITE(110424))) - 0.4); Value t164865 = add(get(i_74463, NM(131), SITE(110425)), Value(1.0)); f2986(K_74462, Value(t164863), Value(t164864), t164865, get(P15_74465, NM(139), SITE(110426)), undefined); });
(void)({ const Value t164866 = P15_74465; ({ const Value t164867[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t164868 = T5_74464; ({ const Value t164869[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t164868, NM(255), SITE(110427), t164869, uint32_t(1)); }); })}; invoke(t164866, NM(107), SITE(110428), t164867, uint32_t(5)); }); });
{ double e_74468 = 0.0;
for (; (e_74468 < 4.0); (e_74468 = (e_74468 + 1.0))) {
(void)({ const Value t164871 = K_74462; ({ const Value t164872[] = {TX(2019), Value(({ Value t164874 = get(i_74463, NM(77), SITE(110429)); (num(t164874) - ({ Value t164873 = get(P15_74465, NM(139), SITE(110430)); (num(t164873) * (8.0 + (e_74468 * 4.4))); })); })), add(get(i_74463, NM(133), SITE(110431)), Value(0.5)), made(SHAPE(1839), {(truthy(Jmod(e_74468, 3.0)) ? get(P15_74465, NM(139), SITE(110432)) : Value((-num(get(P15_74465, NM(139), SITE(110433)))))), Value(((e_74468 == 1.0) ? 1.0 : 0.1)), ({ Value t164875 = listed({TX(8186), TX(8187), TX(8188), TX(8189)}); element(t164875, e_74468); }), ({ Value t164876 = get(K_74462, NM(148), SITE(110434)); add(t164876, Value(e_74468)); }), Value((0.92 + (0.1 * e_74468)))})}; invoke(t164871, NM(973), SITE(110435), t164872, uint32_t(4)); }); });
} }
(void)({ Value t164878 = ({ Value t164877 = get(i_74463, NM(77), SITE(110436)); add(t164877, Value((num(get(P15_74465, NM(139), SITE(110437))) * 21.0))); }); Value t164879 = add(get(i_74463, NM(133), SITE(110438)), Value(1.0)); f2711(K_74462, TX(2079), t164878, t164879, Value(5.0), Value(3.0), get(T5_74464, NM(255), SITE(110439)), undefined, undefined); });
return undefined;
}
// function 81057
Value w12066(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74689 = c.fn->held_()[0]; const Value q2_74690 = c.fn->held_()[1]; const double dir_74692 = num(c.fn->held_()[2]); const Value u_74693 = c.fn->held_()[3]; const double n3_74695 = num(c.fn->held_()[4]); const Value T5_74691 = c.fn->held_()[5]; const Value f3_74696 = c.fn->held_()[6];   
(void)({ Value t165592 = ({ Value t165591 = get(q2_74690, NM(77), SITE(110883)); add(t165591, Value((dir_74692 * num(add(u_74693, Value(3.0)))))); }); double t165593 = (num(get(q2_74690, NM(133), SITE(110884))) - 0.2); Value t165594 = get(q2_74690, NM(135), SITE(110885)); f2986(K_74689, t165592, Value(t165593), t165594, Value(dir_74692), Value((num(u_74693) * 4.0))); });
{ double j_74697 = 0.0;
for (; (j_74697 < n3_74695); (j_74697 = (j_74697 + 1.0))) {
{
Value X_74698 = ({ Value t165596 = get(q2_74690, NM(77), SITE(110886)); add(t165596, Value((dir_74692 * (num(u_74693) - (j_74697 * 4.0))))); }); const Value t165598 = listOf(({ const Value t165597[] = {K_74689, X_74698, get(q2_74690, NM(133), SITE(110887))}; call(G.foot4_2473, undefined, t165597, uint32_t(3)); })); Value x_74699 = element(t165598, 0.0); Value y_74700 = element(t165598, 1.0); Value m3_74701 = element(t165598, 2.0); Value P15_74702 = ({ const Value t165599[] = {K_74689, x_74699, y_74700, m3_74701, get(T5_74691, NM(254), SITE(110888)), Value(dir_74692)}; call(G.pen5_2427, undefined, t165599, uint32_t(6)); });
(void)({ const Value t165600 = K_74689; ({ const Value t165601[] = {TX(2019), X_74698, get(q2_74690, NM(133), SITE(110889)), made(SHAPE(1843), {Value(dir_74692), Value(({ double t165602 = (num(u_74693) * 1.2); (t165602 + j_74697); })), ({ Value t165603 = get(K_74689, NM(148), SITE(110890)); add(t165603, Value(j_74697)); }), ({ Value t165605 = listed({TX(8186), TX(8187), TX(8188), TX(8189)}); element(t165605, Jmod(double(i32(num(({ double t165604 = j_74697; add(Value(t165604), get(q2_74690, NM(135), SITE(110891))); }))) & i32(255.0)), 4.0)); })})}; invoke(t165600, NM(973), SITE(110892), t165601, uint32_t(4)); }); });
(void)({ const Value t165606 = P15_74702; ({ const Value t165607[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t165608[] = {({ Value t165609 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t165609, Jmod(j_74697, 3.0)); })}; call(f3_74696, undefined, t165608, uint32_t(1)); })}; invoke(t165606, NM(501), SITE(110893), t165607, uint32_t(2)); }); });
(void)({ const Value t165610 = P15_74702; ({ const Value t165611[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t165612[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_74696, undefined, t165612, uint32_t(1)); }), Value(1.0)}; invoke(t165610, NM(261), SITE(110894), t165611, uint32_t(3)); }); });
(void)({ const Value t165613 = P15_74702; ({ const Value t165614[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T5_74691, NM(254), SITE(110895)), Value(0.7)}; invoke(t165613, NM(261), SITE(110896), t165614, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 82398
Value w12146(const Call& c) { (void)c;     Value r_74991 = c[0]; 
return (less(r_74991, Value(0.8), 0) ? listed({TX(2090), Value(8.0), Value(14.0)}) : listed({TX(2028), Value(6.0), Value(9.0)}));
}
// helmets 82715
Value w12178(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75074 = c[0]; 
const Value t166390 = S37_75074; needObject(t166390); Value P15_75075 = get(t166390, NM(663), SITE(111347)); Value mat5_75076 = get(t166390, NM(255), SITE(111348));
(void)({ const Value t166391 = P15_75075; ({ const Value t166392[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t166393[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_75076, undefined, t166393, uint32_t(1)); }), get(S37_75074, NM(573), SITE(111349))}; invoke(t166391, NM(261), SITE(111350), t166392, uint32_t(3)); }); });
{ double k_75077 = 0.0;
for (; (k_75077 < 3.0); (k_75077 = (k_75077 + 1.0))) {
(void)({ const Value t166395 = P15_75075; ({ const Value t166396[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_75077 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_75077 * 0.6)))})})}), ({ const Value t166397[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_75076, undefined, t166397, uint32_t(1)); }), get(S37_75074, NM(573), SITE(111351))}; invoke(t166395, NM(261), SITE(111352), t166396, uint32_t(3)); }); });
} }
(void)({ const Value t166398 = S37_75074; ({ const Value t166399[] = {Value(function(w12179, "", 0, {S37_75074, P15_75075, mat5_75076}, 2))}; invoke(t166398, NM(1064), SITE(111353), t166399, uint32_t(1)); }); });
(void)({ const Value t166400[] = {S37_75074, Value(2.5)}; call(G.seller2_2608, undefined, t166400, uint32_t(2)); });
(void)({ const Value t166401[] = {S37_75074, listed({Value(0.4)})}; call(G.buyers2_2609, undefined, t166401, uint32_t(2)); });
if (less(({ const Value t166402 = S37_75074; ({ const Value t166403[] = {Value(3.0)}; invoke(t166402, NM(152), SITE(111354), t166403, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t166404[] = {S37_75074, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6603, undefined, t166404, uint32_t(5)); });
}
return undefined;
}
// ridge5 83047
Value w12231(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75274 = c[0]; Value k_75275 = c[1]; Value X_75276 = c[2]; Value a2_75277 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t166912[] = {sd_75274, k_75275, Value((num(X_75276) / num(a2_75277)))}; call(G.noise_229, undefined, t166912, uint32_t(3)); })), 0.16)));
}
// snow 83125
Value w12251(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 83898
Value w12277(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_75382 = c.fn->held_()[0];  Value K_75383 = c[0]; Value i_75384 = c[1]; Value T5_75385 = c[2]; 
if ((({ Value t167028 = ({ const Value t167022 = get(K_75383, NM(78), SITE(111681)); ({ const Value t167023[] = {Value((num(get(i_75384, NM(77), SITE(111682))) - 14.0)), get(i_75384, NM(133), SITE(111683))}; invoke(t167022, NM(53), SITE(111684), t167023, uint32_t(2)); }); }); Value t167029 = ({ const Value t167024 = get(K_75383, NM(78), SITE(111685)); ({ const Value t167025[] = {get(i_75384, NM(77), SITE(111686)), get(i_75384, NM(133), SITE(111687))}; invoke(t167024, NM(53), SITE(111688), t167025, uint32_t(2)); }); }); Jmin(Jmin(num(t167028), num(t167029)), num(({ const Value t167026 = get(K_75383, NM(78), SITE(111689)); ({ const Value t167027[] = {add(get(i_75384, NM(77), SITE(111690)), Value(14.0)), get(i_75384, NM(133), SITE(111691))}; invoke(t167026, NM(53), SITE(111692), t167027, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t167030 = f3_75382; ({ const Value t167031[] = {get(G.asia_2657, NM(1385), SITE(111693)), K_75383, i_75384, T5_75385}; invoke(t167030, NM(241), SITE(111694), t167031, uint32_t(4)); }); });
}
return undefined;
}
// begin 83923
Value w12280(const Call& c) { Globals& G = *now_; (void)c;     Value K_75394 = c[0]; Value i_75395 = c[1]; Value T5_75396 = c[2]; 
(void)({ const double t167053 = 0.9; set(get(K_75394, NM(154), SITE(111714)), NM(177), Value(t167053), SITE(111715)); t167053; });
return ({ const Value t167054[] = {K_75394, get(T5_75396, NM(108), SITE(111716)), add(get(T5_75396, NM(8), SITE(111717)), Value(1.0)), get(T5_75396, NM(250), SITE(111718)), get(T5_75396, NM(48), SITE(111719))}; call(G.pen5_2427, undefined, t167054, uint32_t(5)); });
}
// dolphins 85491
Value w12402(const Call& c) { Globals& G = *now_; (void)c;     Value K_76277 = c[0]; Value q2_76278 = c[1]; Value T5_76279 = c[2]; 
{ double j_76280 = 0.0;
for (; (j_76280 < 4.0); (j_76280 = (j_76280 + 1.0))) {
{
Value t0_76281 = ({ Value t169704 = ({ double t169703 = (num(get(K_76277, NM(148), SITE(113237))) * 0.3); add(Value(t169703), ({ const Value t169701 = T5_76279; ({ const Value t169702[] = {Value(j_76280)}; invoke(t169701, NM(152), SITE(113238), t169702, uint32_t(1)); }); })); }); add(t169704, Value((j_76280 * 0.11))); }); double t_76282 = Jmod(num(t0_76281), 1.0); Value X_76283 = ({ Value t169707 = ({ Value t169706 = get(q2_76278, NM(77), SITE(113239)); add(t169706, element(({ const Value t169705[] = {Value((std::floor(num(t0_76281)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2704, undefined, t169705, uint32_t(3)); }), 0.0)); }); add(t169707, Value((j_76280 * 4.0))); }); Value z_76284 = ({ Value t169708 = get(q2_76278, NM(133), SITE(113240)); add(t169708, Value((j_76280 * 3.0))); }); double m3_76285 = ({ Value t169709 = get(K_76277, NM(196), SITE(113241)); (num(t169709) / num(add(z_76284, get(K_76277, NM(300), SITE(113242))))); }); double u_76286 = (t_76282 / 0.34);
if ((u_76286 > 1.0)) {
{
continue;
}
}
double h4_76287 = ((std::sin((M_PI * u_76286)) * 1.5) - 0.4); double a2_76288 = (std::cos((M_PI * u_76286)) * 0.7); const Value t169710 = K_76277; needObject(t169710); Value c2_76289 = get(t169710, NM(154), SITE(113243));
Value x_76290 = ({ const Value t169711 = K_76277; ({ const Value t169712[] = {add(X_76283, Value((u_76286 * 4.0))), z_76284}; invoke(t169711, NM(311), SITE(113244), t169712, uint32_t(2)); }); }); Value y02_76291 = ({ const Value t169713 = K_76277; ({ const Value t169714[] = {Value(0.0), z_76284}; invoke(t169713, NM(312), SITE(113245), t169714, uint32_t(2)); }); });
(void)({ const Value t169715 = c2_76289; invoke(t169715, NM(31), SITE(113246), nullptr, uint32_t(0)); });
(void)({ const Value t169716 = c2_76289; invoke(t169716, NM(174), SITE(113247), nullptr, uint32_t(0)); });
(void)({ const Value t169717 = c2_76289; ({ const Value t169718[] = {Value((num(x_76290) - (5.0 * m3_76285))), Value((num(y02_76291) - (5.0 * m3_76285))), Value((10.0 * m3_76285)), Value((5.0 * m3_76285))}; invoke(t169717, NM(229), SITE(113248), t169718, uint32_t(4)); }); });
(void)({ const Value t169719 = c2_76289; invoke(t169719, NM(305), SITE(113249), nullptr, uint32_t(0)); });
(void)({ const Value t169720 = c2_76289; ({ const Value t169721[] = {x_76290, Value((num(y02_76291) - (h4_76287 * m3_76285)))}; invoke(t169720, NM(195), SITE(113250), t169721, uint32_t(2)); }); });
(void)({ const Value t169722 = c2_76289; ({ const Value t169723[] = {Value((-a2_76288))}; invoke(t169722, NM(583), SITE(113251), t169723, uint32_t(1)); }); });
Value P15_76292 = ({ const Value t169724[] = {K_76277, Value(0.0), Value(0.0), Value((m3_76285 * 1.15)), get(T5_76279, NM(254), SITE(113252))}; call(G.pen5_2427, undefined, t169724, uint32_t(5)); });
(void)({ const double t169725 = 0.8; set(c2_76289, NM(177), Value(t169725), SITE(113253)); t169725; });
(void)({ const Value t169726 = P15_76292; ({ const Value t169727[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t169728 = T5_76279; ({ const Value t169729[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t169728, NM(176), SITE(113254), t169729, uint32_t(1)); }); })}; invoke(t169726, NM(501), SITE(113255), t169727, uint32_t(2)); }); });
(void)({ const Value t169730 = c2_76289; invoke(t169730, NM(38), SITE(113256), nullptr, uint32_t(0)); });
(void)({ Value t169734 = get(K_76277, NM(154), SITE(113260)); ({ const Value t169733 = ({ const Value t169731 = K_76277; ({ const Value t169732[] = {G.WHITE16_2660, Value(((0.5 * num(get(get(K_76277, NM(186), SITE(113257)), NM(278), SITE(113258)))) * (1.0 - (std::fabs((u_76286 - 0.5)) * 1.4))))}; invoke(t169731, NM(248), SITE(113259), t169732, uint32_t(2)); }); }); set(t169734, NM(25), t169733, SITE(113261)); t169733; }); });
(void)({ const Value t169735 = get(K_76277, NM(154), SITE(113262)); ({ const Value t169736[] = {Value((num(x_76290) - (1.2 * m3_76285))), Value((num(y02_76291) - 1.0)), Value((2.4 * m3_76285)), Value(1.4)}; invoke(t169735, NM(44), SITE(113263), t169736, uint32_t(4)); }); });
}
} }
return undefined;
}
// vulturemeal 85768
Value w12436(const Call& c) { Globals& G = *now_; (void)c;     Value K_76512 = c[0]; Value q2_76513 = c[1]; Value T5_76514 = c[2]; 
{ double j_76515 = 0.0;
for (; (j_76515 < 4.0); (j_76515 = (j_76515 + 1.0))) {
{
Value P15_76516 = ({ const Value t170328[] = {K_76512, ({ Value t170330 = get(T5_76514, NM(7), SITE(113691)); add(t170330, Value(({ double t170329 = ((j_76515 - 1.5) * 0.8); (t170329 * num(get(T5_76514, NM(250), SITE(113692)))); }))); }), get(T5_76514, NM(8), SITE(113693)), get(T5_76514, NM(250), SITE(113694)), get(T5_76514, NM(254), SITE(113695)), Value((truthy(double(i32(j_76515) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2427, undefined, t170328, uint32_t(6)); }); double peck_76517 = (Jmax(0.0, std::sin(({ double t170331 = (num(get(K_76512, NM(148), SITE(113696))) * 2.0); (t170331 + (j_76515 * 2.0)); }))) * 0.2);
(void)({ const Value t170332 = P15_76516; ({ const Value t170333[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_76517))})})}), ({ const Value t170334 = T5_76514; ({ const Value t170335[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t170334, NM(176), SITE(113697), t170335, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T5_76514, NM(250), SITE(113698))))))}; invoke(t170332, NM(261), SITE(113699), t170333, uint32_t(3)); }); });
(void)({ const Value t170336 = P15_76516; ({ const Value t170337[] = {Value(0.38), Value((0.52 - peck_76517)), Value(0.06), ({ const Value t170338 = T5_76514; ({ const Value t170339[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t170338, NM(176), SITE(113700), t170339, uint32_t(1)); }); }), Value(false)}; invoke(t170336, NM(246), SITE(113701), t170337, uint32_t(5)); }); });
(void)({ const Value t170340 = P15_76516; ({ const Value t170341[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_76517))}), listed({Value(0.52), Value((0.45 - peck_76517))})})}), ({ const Value t170342 = T5_76514; ({ const Value t170343[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t170342, NM(176), SITE(113702), t170343, uint32_t(1)); }); }), Value(1.1)}; invoke(t170340, NM(261), SITE(113703), t170341, uint32_t(3)); }); });
(void)({ const Value t170344 = P15_76516; ({ const Value t170345[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t170346 = T5_76514; ({ const Value t170347[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t170346, NM(176), SITE(113704), t170347, uint32_t(1)); }); })}; invoke(t170344, NM(501), SITE(113705), t170345, uint32_t(2)); }); });
(void)({ const Value t170348 = P15_76516; ({ const Value t170349[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T5_76514, NM(254), SITE(113706))}; invoke(t170348, NM(261), SITE(113707), t170349, uint32_t(2)); }); });
}
} }
return undefined;
}
// tortoise 85819
Value w12444(const Call& c) { Globals& G = *now_; (void)c;     Value K_76555 = c[0]; Value q2_76556 = c[1]; Value T5_76557 = c[2]; 
const Value t170471 = listOf(({ const Value t170470[] = {get(K_76555, NM(148), SITE(113788)), Value(0.06), Value(3.0)}; call(G.turn_2704, undefined, t170470, uint32_t(3)); })); Value at15_76558 = element(t170471, 0.0); Value dir_76559 = element(t170471, 1.0);
(void)({ const Value t170472 = K_76555; ({ const Value t170473[] = {TX(1075), add(get(q2_76556, NM(77), SITE(113789)), at15_76558), get(q2_76556, NM(133), SITE(113790)), made(SHAPE(1863), {dir_76559, TX(340), Value(1.7)})}; invoke(t170472, NM(973), SITE(113791), t170473, uint32_t(4)); }); });
return undefined;
}
// pondfountain 85926
Value w12458(const Call& c) { Globals& G = *now_; (void)c;     Value K_76646 = c[0]; Value q2_76647 = c[1]; Value T5_76648 = c[2]; 
Value P15_76649 = ({ const Value t170754[] = {K_76646, T5_76648}; call(G.small6_2672, undefined, t170754, uint32_t(2)); }); const Value t170755 = K_76646; needObject(t170755); Value c2_76650 = get(t170755, NM(154), SITE(113977)); Value css12_76651 = get(t170755, NM(248), SITE(113978)); Value L3_76652 = get(t170755, NM(186), SITE(113979)); Value time_76653 = get(t170755, NM(148), SITE(113980));
(void)({ const Value t170756 = c2_76650; invoke(t170756, NM(174), SITE(113981), nullptr, uint32_t(0)); });
(void)({ const Value t170757 = c2_76650; ({ const Value t170758[] = {get(T5_76648, NM(7), SITE(113982)), get(T5_76648, NM(8), SITE(113983)), Value((13.0 * num(get(T5_76648, NM(250), SITE(113984))))), Value((1.5 * num(get(T5_76648, NM(250), SITE(113985))))), Value(0.0), Value(0.0), Value(G.TAU43_2659)}; invoke(t170757, NM(175), SITE(113986), t170758, uint32_t(7)); }); });
(void)({ const Value t170762 = ({ const Value t170759[] = {({ const Value t170760 = K_76646; ({ const Value t170761[] = {get(L3_76652, NM(289), SITE(113987)), get(L3_76652, NM(13), SITE(113988)), Value(0.3)}; invoke(t170760, NM(249), SITE(113989), t170761, uint32_t(3)); }); })}; call(css12_76651, undefined, t170759, uint32_t(1)); }); set(c2_76650, NM(25), t170762, SITE(113990)); t170762; });
(void)({ const Value t170763 = c2_76650; invoke(t170763, NM(176), SITE(113991), nullptr, uint32_t(0)); });
(void)({ const Value t170765 = ({ const Value t170764[] = {get(K_76646, NM(48), SITE(113992)), Value(0.4)}; call(css12_76651, undefined, t170764, uint32_t(2)); }); set(c2_76650, NM(173), t170765, SITE(113993)); t170765; });
(void)({ const Value t170766 = c2_76650; invoke(t170766, NM(178), SITE(113994), nullptr, uint32_t(0)); });
double h4_76654 = (3.4 + (0.3 * std::sin((num(time_76653) * 1.3))));
(void)({ const Value t170767 = P15_76649; ({ const Value t170768[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_76654 * 1.2)), Value(0.0), Value(h4_76654)}), listed({Value(1.6), Value((h4_76654 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_76654 * 0.5)), Value(0.0), Value((h4_76654 * 0.7))}), listed({Value((-0.9)), Value((h4_76654 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t170769[] = {({ const Value t170770 = K_76646; ({ const Value t170771[] = {get(L3_76652, NM(289), SITE(113995)), G.WHITE16_2660, Value(((0.4 * num(get(L3_76652, NM(278), SITE(113996)))) + 0.1))}; invoke(t170770, NM(249), SITE(113997), t170771, uint32_t(3)); }); }), Value(0.55)}; call(css12_76651, undefined, t170769, uint32_t(2)); }), Value(false)}; invoke(t170767, NM(501), SITE(113998), t170768, uint32_t(3)); }); });
return undefined;
}
// posthouses 87348
Value w12536(const Call& c) { Globals& G = *now_; (void)c;     Value K_77115 = c[0]; Value i_77116 = c[1]; Value T5_77117 = c[2]; 
Value P15_77118 = ({ const Value t172063[] = {K_77115, T5_77117}; call(G.P04_2735, undefined, t172063, uint32_t(2)); }); Value mat5_77119 = get(T5_77117, NM(255), SITE(114704)); Value pale2_77120 = ({ const Value t172064[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_77119, undefined, t172064, uint32_t(1)); });
{ Box* e_77121 = box(Value(0.0));
for (bool t172065 = false;; t172065 = true) { if (t172065) { e_77121 = box(e_77121->v); (e_77121->v = Value((num(e_77121->v) + 1.0)));
 } if (!less(e_77121->v, Value(5.0), 0)) break;
{
double a2_77123 = ((-46.0) + (num(e_77121->v) * 19.0)); double w_77124 = (11.0 + (3.0 * num(f12537(1.0, T5_77117, e_77121)))); Value wall5_77125 = ({ const Value t172066[] = {({ Value t172068 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t172068, Jmod(num(({ Value t172067 = get(i_77116, NM(131), SITE(114705)); add(t172067, Value((num(e_77121->v) * 5.0))); })), 6.0)); })}; call(mat5_77119, undefined, t172066, uint32_t(1)); }); Value roof5_77126 = ({ const Value t172069[] = {({ Value t172070 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t172070, double(i32((num(f12537(2.0, T5_77117, e_77121)) * 2.6)) | i32(0.0))); })}; call(mat5_77119, undefined, t172069, uint32_t(1)); }); bool three_77127 = less(f12537(3.0, T5_77117, e_77121), Value(0.4), 0); double y02_77128 = 3.0;
(void)({ const Value t172071 = P15_77118; ({ const Value t172072[] = {({ const Value t172073[] = {P15_77118, Value((a2_77123 + 0.3)), Value(((a2_77123 + w_77124) - 0.3)), Value(4.0), Value(0.0), Value(y02_77128)}; call(G.rows__2775, undefined, t172073, uint32_t(6)); }), ({ const Value t172074[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_77119, undefined, t172074, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P15_77118, NM(250), SITE(114706))))))}; invoke(t172071, NM(261), SITE(114707), t172072, uint32_t(3)); }); });
if (less(f12537(4.0, T5_77117, e_77121), Value(0.7), 0)) {
(void)({ const Value t172075[] = {K_77115, made(SHAPE(460), {({ Value t172076 = listed({TX(2098), TX(228), TX(1338)}); element(t172076, double(i32((num(f12537(5.0, T5_77117, e_77121)) * 3.0)) | i32(0.0))); }), add(add(get(i_77116, NM(77), SITE(114708)), Value(a2_77123)), Value((w_77124 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t172077 = G.COATS4_2676; element(t172077, double(i32((num(f12537(6.0, T5_77117, e_77121)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_77116, NM(133), SITE(114709)), Value(function(w12538, "", 1, {K_77115, i_77116}, 2))}; call(G.park_2675, undefined, t172075, uint32_t(4)); });
}
double h4_77129 = (three_77127 ? 9.0 : 6.0);
(void)({ const Value t172078 = P15_77118; ({ const Value t172079[] = {Value(a2_77123), Value(y02_77128), Value(w_77124), Value(h4_77129), wall5_77125}; invoke(t172078, NM(107), SITE(114710), t172079, uint32_t(5)); }); });
(void)({ const Value t172080 = P15_77118; ({ const Value t172081[] = {listed({listed({Value((a2_77123 - 0.8)), Value(((y02_77128 + h4_77129) - 0.1))}), listed({Value((a2_77123 + (w_77124 * 0.28))), Value(((y02_77128 + h4_77129) + 2.6))}), listed({Value((a2_77123 + (w_77124 * 0.72))), Value(((y02_77128 + h4_77129) + 2.6))}), listed({Value(((a2_77123 + w_77124) + 0.8)), Value(((y02_77128 + h4_77129) - 0.1))})}), roof5_77126}; invoke(t172080, NM(260), SITE(114711), t172081, uint32_t(2)); }); });
if (less(f12537(7.0, T5_77117, e_77121), Value(0.6), 0)) {
{
(void)({ const Value t172082 = P15_77118; ({ const Value t172083[] = {Value((a2_77123 + (w_77124 * 0.34))), Value(((y02_77128 + h4_77129) + 1.8)), Value((w_77124 * 0.32)), Value(2.8), wall5_77125}; invoke(t172082, NM(107), SITE(114712), t172083, uint32_t(5)); }); });
(void)({ const Value t172084 = P15_77118; ({ const Value t172085[] = {Value((a2_77123 + (w_77124 * 0.37))), Value(((y02_77128 + h4_77129) + 2.4)), Value((w_77124 * 0.26)), Value(1.3), ({ const Value t172086[] = {K_77115, f12537(8.0, T5_77117, e_77121)}; call(G.pane3_2426, undefined, t172086, uint32_t(2)); })}; invoke(t172084, NM(107), SITE(114713), t172085, uint32_t(5)); }); });
(void)({ const Value t172087 = P15_77118; ({ const Value t172088[] = {listed({listed({Value((a2_77123 + (w_77124 * 0.28))), Value(((y02_77128 + h4_77129) + 4.5))}), listed({Value((a2_77123 + (w_77124 * 0.5))), Value(((y02_77128 + h4_77129) + 6.2))}), listed({Value((a2_77123 + (w_77124 * 0.72))), Value(((y02_77128 + h4_77129) + 4.5))})}), roof5_77126}; invoke(t172087, NM(260), SITE(114714), t172088, uint32_t(2)); }); });
}
}
{ double f3_77132 = 0.0;
for (; (f3_77132 < (h4_77129 / 3.0)); (f3_77132 = (f3_77132 + 1.0))) {
{
double y_77133 = (y02_77128 + (f3_77132 * 3.0));
for (Walk t172090(listed({Value(0.1), Value(0.4), Value(0.7)})); t172090.next();) { Value u_77134 = t172090.now();
(void)({ const Value t172091 = P15_77118; ({ const Value t172092[] = {Value((a2_77123 + (w_77124 * num(u_77134)))), Value((y_77133 + 0.4)), Value((w_77124 * 0.18)), Value(1.9), ({ const Value t172093[] = {K_77115, ({ const Value t172094[] = {get(i_77116, NM(131), SITE(114715)), Value(({ double t172095 = (num(e_77121->v) * 9.0); (t172095 + f3_77132); })), Value(double(i32((num(u_77134) * 9.0)) | i32(0.0)))}; call(G.hash_228, undefined, t172094, uint32_t(3)); })}; call(G.pane3_2426, undefined, t172093, uint32_t(2)); })}; invoke(t172091, NM(107), SITE(114716), t172092, uint32_t(5)); }); });
}
(void)({ const Value t172096 = P15_77118; ({ const Value t172097[] = {Value((a2_77123 - 0.9)), Value((y_77133 - 0.1)), Value((w_77124 + 1.8)), Value(0.24), pale2_77120}; invoke(t172096, NM(107), SITE(114717), t172097, uint32_t(5)); }); });
(void)({ const Value t172098 = P15_77118; ({ const Value t172099[] = {({ Arr* t172100 = array(3); t172100->push(listed({listed({Value((a2_77123 - 0.8)), Value((y_77133 + 1.0))}), listed({Value(((a2_77123 + w_77124) + 0.8)), Value((y_77133 + 1.0))})})); spread(t172100, ({ const Value t172101[] = {P15_77118, Value((a2_77123 - 0.8)), Value(((a2_77123 + w_77124) + 0.8)), Value(4.0), Value(y_77133), Value((y_77133 + 2.7))}; call(G.rows__2775, undefined, t172101, uint32_t(6)); })); spread(t172100, (less(get(P15_77118, NM(250), SITE(114718)), Value(2.4), 1) ? ({ const Value t172102[] = {P15_77118, Value((a2_77123 - 0.8)), Value(((a2_77123 + w_77124) + 0.8)), Value(20.0), Value(y_77133), Value((y_77133 + 1.0))}; call(G.rows__2775, undefined, t172102, uint32_t(6)); }) : Value(array()))); Value{t172100}; }), pale2_77120, Value(1.0)}; invoke(t172098, NM(261), SITE(114719), t172099, uint32_t(3)); }); });
}
} }
(void)({ const Value t172103 = P15_77118; ({ const Value t172104[] = {listed({listed({listed({Value(((a2_77123 + w_77124) + 0.8)), Value(y02_77128)}), listed({Value(((a2_77123 + w_77124) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_77123 + w_77124) + 0.8)), Value((y02_77128 + 1.0))}), listed({Value(((a2_77123 + w_77124) + 4.0)), Value(1.0)})})}), pale2_77120, Value(1.3)}; invoke(t172103, NM(261), SITE(114720), t172104, uint32_t(3)); }); });
if (less(f12537(9.0, T5_77117, e_77121), Value(0.7), 0)) {
(void)({ double t172107 = (6.0 + (3.0 * num(f12537(10.0, T5_77117, e_77121)))); Value t172108 = ({ Value t172105 = get(i_77116, NM(131), SITE(114721)); add(t172105, e_77121->v); }); f3015(K_77115, P15_77118, Value(((a2_77123 + w_77124) + 4.6)), Value(t172107), t172108, ({ const Value t172106[] = {G.LEAF2_2731}; call(mat5_77119, undefined, t172106, uint32_t(1)); }), TX(2101)); });
}
}
} }
return undefined;
}
// feedstore 87517
Value w12549(const Call& c) { Globals& G = *now_; (void)c;     Value K_77224 = c[0]; Value i_77225 = c[1]; Value T5_77226 = c[2]; 
Value P15_77227 = ({ const Value t172430[] = {K_77224, T5_77226}; call(G.P04_2735, undefined, t172430, uint32_t(2)); }); const Value t172431 = T5_77226; needObject(t172431); Value mat5_77228 = get(t172431, NM(255), SITE(114894)); Value r_77229 = get(t172431, NM(152), SITE(114895)); double k_77230 = Jmod(num(get(i_77225, NM(131), SITE(114896))), 3.0); Value wall5_77231 = ({ const Value t172432[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_77230)}; call(mat5_77228, undefined, t172432, uint32_t(1)); }); Value w_77232 = ({ const Value t172433[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_77228, undefined, t172433, uint32_t(1)); });
(void)({ const Value t172434 = P15_77227; ({ const Value t172435[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall5_77231}; invoke(t172434, NM(107), SITE(114897), t172435, uint32_t(5)); }); });
(void)({ const Value t172436 = P15_77227; ({ const Value t172437[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall5_77231}; invoke(t172436, NM(107), SITE(114898), t172437, uint32_t(5)); }); });
(void)({ const Value t172438 = P15_77227; ({ const Value t172439[] = {TX(8471), Value(0.0), Value(5.8), Value(1.5), w_77232}; invoke(t172438, NM(37), SITE(114899), t172439, uint32_t(5)); }); });
(void)({ const Value t172440 = P15_77227; ({ const Value t172441[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t172442[] = {G.TIN4_2733}; call(mat5_77228, undefined, t172442, uint32_t(1)); })}; invoke(t172440, NM(260), SITE(114900), t172441, uint32_t(2)); }); });
(void)({ const Value t172443 = P15_77227; ({ const Value t172444[] = {({ const Value t172445 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t172446[] = {Value(function(w12550, "", 1, {}, 2))}; invoke(t172445, NM(16), SITE(114901), t172446, uint32_t(1)); }); }), w_77232, Value(1.6)}; invoke(t172443, NM(261), SITE(114902), t172444, uint32_t(3)); }); });
for (Walk t172447(listed({Value((-11.0)), Value(4.4)})); t172447.next();) { Value x_77234 = t172447.now();
(void)({ const Value t172448 = P15_77227; ({ const Value t172449[] = {x_77234, Value(0.9), Value(5.0), Value(1.8), ({ const Value t172450[] = {K_77224, ({ const Value t172451[] = {add(x_77234, Value(20.0))}; call(r_77229, undefined, t172451, uint32_t(1)); })}; call(G.pane3_2426, undefined, t172450, uint32_t(2)); })}; invoke(t172448, NM(107), SITE(114903), t172449, uint32_t(5)); }); });
}
(void)({ const Value t172452 = P15_77227; ({ const Value t172453[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t172454[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_77228, undefined, t172454, uint32_t(1)); })}; invoke(t172452, NM(107), SITE(114904), t172453, uint32_t(5)); }); });
{ double e_77235 = 0.0;
for (; (e_77235 < 6.0); (e_77235 = (e_77235 + 1.0))) {
(void)({ const Value t172456 = P15_77227; ({ const Value t172457[] = {Value((14.6 + (Jmod(e_77235, 3.0) * 1.5))), Value((double(i32((e_77235 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t172458[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_77228, undefined, t172458, uint32_t(1)); })}; invoke(t172456, NM(107), SITE(114905), t172457, uint32_t(5)); }); });
} }
{ double e_77236 = 0.0;
for (; (e_77236 < 4.0); (e_77236 = (e_77236 + 1.0))) {
(void)({ const Value t172460 = P15_77227; ({ const Value t172461[] = {Value(((-6.0) + (e_77236 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_77236) & i32(1.0))))), ({ const Value t172462[] = {(truthy(double(i32(e_77236) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_77228, undefined, t172462, uint32_t(1)); })}; invoke(t172460, NM(107), SITE(114906), t172461, uint32_t(5)); }); });
} }
(void)({ const Value t172463 = K_77224; ({ const Value t172464[] = {TX(1033), get(i_77225, NM(77), SITE(114907)), get(i_77225, NM(133), SITE(114908)), made(SHAPE(1869), {({ const Value t172465 = P15_77227; ({ const Value t172466[] = {Value(7.8)}; invoke(t172465, NM(256), SITE(114909), t172466, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(6890), TX(8472), Value(0.8)})}; invoke(t172463, NM(973), SITE(114910), t172464, uint32_t(4)); }); });
(void)({ const Value t172467[] = {K_77224, made(SHAPE(460), {TX(1338), Value((num(get(i_77225, NM(77), SITE(114911))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t172468 = G.COATS4_2676; element(t172468, Jmod(num(get(i_77225, NM(131), SITE(114912))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_77225, NM(133), SITE(114913))) - 2.0)), Value(function(w12551, "", 1, {K_77224, i_77225}, 2))}; call(G.park_2675, undefined, t172467, uint32_t(4)); });
if (truthy(({ const Value t172469[] = {K_77224}; call(G.day13_2740, undefined, t172469, uint32_t(1)); }))) {
(void)({ const Value t172470 = K_77224; ({ const Value t172471[] = {add(get(i_77225, NM(77), SITE(114914)), Value(13.6)), Value((num(get(i_77225, NM(133), SITE(114915))) - 1.6)), ({ Obj* t172472 = object(3); copyInto(t172472, ({ const Value t172473 = K_77224; ({ const Value t172474[] = {get(i_77225, NM(131), SITE(114916))}; invoke(t172473, NM(368), SITE(114917), t172474, uint32_t(1)); }); })); t172472->put(NM(138), TX(666)); t172472->put(NM(139), Value(1.0)); Value{t172472}; })}; invoke(t172470, NM(151), SITE(114918), t172471, uint32_t(3)); }); });
}
(void)({ const Value t172475[] = {K_77224, P15_77227, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM18_2728, Value(1.0), Value(3.0)}; call(G.lampRow_2482, undefined, t172475, uint32_t(6)); });
return undefined;
}
// spongeboats 87699
Value w12577(const Call& c) { Globals& G = *now_; (void)c;     Value K_77388 = c[0]; Value i_77389 = c[1]; Value T5_77390 = c[2]; 
Value F6_77391 = ({ const Value t172902[] = {K_77388, i_77389, T5_77390}; call(G.float_2673, undefined, t172902, uint32_t(3)); }); Value P15_77392 = ({ const Value t172903[] = {K_77388, ({ const Value t172904 = F6_77391; ({ const Value t172905[] = {Value(0.0)}; invoke(t172904, NM(108), SITE(115158), t172905, uint32_t(1)); }); }), ({ const Value t172906 = F6_77391; ({ const Value t172907[] = {Value(1.0)}; invoke(t172906, NM(256), SITE(115159), t172907, uint32_t(1)); }); }), get(F6_77391, NM(250), SITE(115160)), get(T5_77390, NM(48), SITE(115161))}; call(G.pen5_2427, undefined, t172903, uint32_t(5)); }); const Value t172908 = T5_77390; needObject(t172908); Value mat5_77393 = get(t172908, NM(255), SITE(115162)); Value r_77394 = get(t172908, NM(152), SITE(115163));
(void)({ const Value t172909 = P15_77392; ({ const Value t172910[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t172911[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_77393, undefined, t172911, uint32_t(1)); })}; invoke(t172909, NM(107), SITE(115164), t172910, uint32_t(5)); }); });
(void)({ const Value t172912 = P15_77392; ({ const Value t172913[] = {({ const Value t172914[] = {P15_77392, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2775, undefined, t172914, uint32_t(6)); }), ({ const Value t172915[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_77393, undefined, t172915, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_77392, NM(250), SITE(115165))))))}; invoke(t172912, NM(261), SITE(115166), t172913, uint32_t(3)); }); });
{ double e_77395 = 0.0;
for (; (e_77395 < 3.0); (e_77395 = (e_77395 + 1.0))) {
{
Value z_77396 = add(get(i_77389, NM(133), SITE(115167)), Value(5.0)); double X_77397 = ({ double t172917 = (num(get(i_77389, NM(77), SITE(115168))) - 17.0); (t172917 + (e_77395 * 16.5)); }); Value Q4_77398 = ({ const Value t172918[] = {K_77388, ({ const Value t172919 = K_77388; ({ const Value t172920[] = {Value(X_77397), z_77396}; invoke(t172919, NM(311), SITE(115169), t172920, uint32_t(2)); }); }), ({ const Value t172921 = K_77388; ({ const Value t172922[] = {Value((0.07 * std::sin(({ double t172923 = (num(get(K_77388, NM(148), SITE(115170))) * 0.9); (t172923 + e_77395); })))), z_77396}; invoke(t172921, NM(312), SITE(115171), t172922, uint32_t(2)); }); }), Value(({ Value t172924 = get(K_77388, NM(196), SITE(115172)); (num(t172924) / num(add(z_77396, get(K_77388, NM(300), SITE(115173))))); })), get(T5_77390, NM(48), SITE(115174)), Value((truthy(double(i32(e_77395) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2427, undefined, t172918, uint32_t(6)); }); Value blue2_77399 = ({ const Value t172925[] = {({ Value t172927 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t172927, Jmod(num(({ double t172926 = e_77395; add(Value(t172926), get(i_77389, NM(131), SITE(115175))); })), 3.0)); })}; call(mat5_77393, undefined, t172925, uint32_t(1)); });
(void)({ const Value t172928 = Q4_77398; ({ const Value t172929[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t172930[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_77393, undefined, t172930, uint32_t(1)); })}; invoke(t172928, NM(501), SITE(115176), t172929, uint32_t(2)); }); });
(void)({ const Value t172931 = Q4_77398; ({ const Value t172932[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_77399, Value(false)}; invoke(t172931, NM(501), SITE(115177), t172932, uint32_t(3)); }); });
(void)({ const Value t172933 = Q4_77398; ({ const Value t172934[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t172935[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_77393, undefined, t172935, uint32_t(1)); })}; invoke(t172933, NM(107), SITE(115178), t172934, uint32_t(5)); }); });
(void)({ const Value t172936 = Q4_77398; ({ const Value t172937[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_77399}; invoke(t172936, NM(107), SITE(115179), t172937, uint32_t(5)); }); });
(void)({ const Value t172938 = Q4_77398; ({ const Value t172939[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t172940[] = {K_77388, Value(0.3)}; call(G.glass_2743, undefined, t172940, uint32_t(2)); })}; invoke(t172938, NM(107), SITE(115180), t172939, uint32_t(5)); }); });
(void)({ const Value t172941 = Q4_77398; ({ const Value t172942[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t172943[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_77393, undefined, t172943, uint32_t(1)); }), Value(1.7)}; invoke(t172941, NM(261), SITE(115181), t172942, uint32_t(3)); }); });
(void)({ const Value t172944 = Q4_77398; ({ const Value t172945[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t172946[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_77393, undefined, t172946, uint32_t(1)); }), Value(0.9)}; invoke(t172944, NM(261), SITE(115182), t172945, uint32_t(3)); }); });
{ double k_77400 = 0.0;
for (; (k_77400 < 9.0); (k_77400 = (k_77400 + 1.0))) {
(void)({ const Value t172948 = Q4_77398; ({ const Value t172949[] = {({ const Value t172950[] = {Value(double(i32(num(({ Value t172951 = get(i_77389, NM(131), SITE(115183)); add(t172951, Value(k_77400)); }))) & i32(1023.0))), Value(((-4.2) + (k_77400 * 0.66))), Value((5.3 + (k_77400 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_2441, undefined, t172950, uint32_t(7)); }), ({ const Value t172952[] = {(truthy(double(i32(k_77400) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_77393, undefined, t172952, uint32_t(1)); }), Value(false)}; invoke(t172948, NM(260), SITE(115184), t172949, uint32_t(3)); }); });
} }
}
} }
{ double e_77401 = 0.0;
for (; (e_77401 < 10.0); (e_77401 = (e_77401 + 1.0))) {
(void)({ const Value t172954 = P15_77392; ({ const Value t172955[] = {({ const Value t172956[] = {Value(e_77401), Value((18.0 + (Jmod(e_77401, 4.0) * 1.0))), Value((1.4 + (double(i32(e_77401) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2441, undefined, t172956, uint32_t(7)); }), ({ const Value t172957[] = {(truthy(double(i32(e_77401) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_77393, undefined, t172957, uint32_t(1)); })}; invoke(t172954, NM(260), SITE(115185), t172955, uint32_t(2)); }); });
} }
if (truthy(({ const Value t172958[] = {K_77388}; call(G.day13_2740, undefined, t172958, uint32_t(1)); }))) {
{
(void)({ const Value t172959[] = {K_77388, P15_77392, Value(16.0), Value(1.1), ({ const Value t172960[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_77393, undefined, t172960, uint32_t(1)); }), ({ const Value t172961[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_77393, undefined, t172961, uint32_t(1)); }), Value(0.0)}; call(G.body_2745, undefined, t172959, uint32_t(7)); });
(void)({ const Value t172962[] = {K_77388, P15_77392, Value((-22.0)), Value(1.1), ({ const Value t172963[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_77393, undefined, t172963, uint32_t(1)); }), ({ const Value t172964[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_77393, undefined, t172964, uint32_t(1)); }), Value(1.0)}; call(G.body_2745, undefined, t172962, uint32_t(7)); });
}
}
(void)({ const Value t172965[] = {K_77388, P15_77392, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM18_2728, Value(1.0), Value(3.0)}; call(G.lampRow_2482, undefined, t172965, uint32_t(6)); });
return undefined;
}
// species 89304
Value w12724(const Call& c) { (void)c;     Value r_78124 = c[0]; 
return (less(r_78124, Value(0.74), 0) ? listed({TX(8480), Value(13.0), Value(26.0)}) : (less(r_78124, Value(0.88), 0) ? listed({TX(2101), Value(5.0), Value(10.0)}) : listed({TX(8510), Value(1.2), Value(2.2)})));
}
// ink 90182
Value w12800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t175313 = c[0]; if (t175313.undef()) t175313 = Value(0.34); Value a2_78339 = t175313; 
(void)({ Value t175316 = get(self, NM(154), SITE(116575)); ({ const Value t175315 = ({ const Value t175314[] = {(truthy(get(self, NM(140), SITE(116574))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_78339}; call(G.css3_2873, undefined, t175314, uint32_t(2)); }); set(t175316, NM(173), t175315, SITE(116576)); t175315; }); });
(void)({ Value t175318 = get(self, NM(154), SITE(116578)); ({ const double t175317 = (0.8 * num(get(self, NM(1861), SITE(116577)))); set(t175318, NM(177), Value(t175317), SITE(116579)); t175317; }); });
return undefined;
}
// charOf 90648
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value w_78643 = c[0]; Value t_78644 = c[1]; 
return ({ const Value t175883 = t_78644; Value t175882 = get(t175883, NM(3096), SITE(116829)); if (!truthy(t175882)) { t175882 = element(({ Value t175891 = ({ const Value t175886 = ({ const Value t175884 = G.CHARS_2897; ({ const Value t175885[] = {Value(function(w12848, "", 2, {w_78643}, 2))}; invoke(t175884, NM(16), SITE(116831), t175885, uint32_t(1)); }); }); ({ const Value t175887[] = {Value(function(w12849, "", 2, {}, 2))}; invoke(t175886, NM(67), SITE(116832), t175887, uint32_t(1)); }); }); element(t175891, Jmod(num(get(({ const Value t175888 = w_78643; ({ const Value t175889[] = {Value((num(({ Value t175890 = get(t_78644, NM(77), SITE(116833)); add(t175890, get(t_78644, NM(75), SITE(116834))); })) / 2.0))}; invoke(t175888, NM(112), SITE(116835), t175889, uint32_t(1)); }); }), NM(49), SITE(116836))), 6.0)); }), 1.0); set(t175883, NM(3096), t175882, SITE(116830)); } t175882; });
}
// old 90719
Value w12862(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78711 = c[0]; Value w_78712 = c[1]; Value h4_78713 = c[2]; Value sd_78714 = c[3]; Value n3_78715 = c[4]; 
for (Walk t175995(listed({Value(0.0), Value(1.0)})); t175995.next();) { Value s2_78716 = t175995.now();
{
double W9_78718 = 7.0; double x_78719 = ((-7.1) + (num(s2_78716) * 7.15)); double H6_78720 = ({ double t175996 = (num(h4_78713) - 2.6); (t175996 - (num(f12863(1.0, sd_78714, s2_78716)) * 1.4)); }); Value wall5_78721 = ({ Value t175997 = G.PLASTER3_2905; element(t175997, std::floor((6.0 * num(f12863(2.0, sd_78714, s2_78716))))); }); Value roof5_78722 = ({ Value t175998 = G.ROOFS4_2906; element(t175998, std::floor((4.0 * num(f12863(3.0, sd_78714, s2_78716))))); }); bool timber2_78723 = less(f12863(4.0, sd_78714, s2_78716), Value(0.45), 0);
if (less(f12863(5.0, sd_78714, s2_78716), Value(0.55), 0)) {
(void)({ const Value t175999[] = {B13_78711, listed({listed({Value((x_78719 - 0.2)), Value(H6_78720)}), listed({Value((x_78719 + (W9_78718 / 2.0))), Value((H6_78720 + 3.6))}), listed({Value(((x_78719 + W9_78718) + 0.2)), Value(H6_78720)})}), roof5_78722}; call(G.tiles2_2904, undefined, t175999, uint32_t(3)); });
} else {
{
(void)({ const Value t176000 = B13_78711; ({ const Value t176001[] = {listed({listed({Value(x_78719), Value(H6_78720)}), listed({Value(x_78719), Value((H6_78720 + 1.0))}), listed({Value((x_78719 + 1.1)), Value((H6_78720 + 1.0))}), listed({Value((x_78719 + 1.1)), Value((H6_78720 + 2.0))}), listed({Value((x_78719 + 2.2)), Value((H6_78720 + 2.0))}), listed({Value((x_78719 + 2.2)), Value((H6_78720 + 3.0))}), listed({Value(((x_78719 + W9_78718) - 2.2)), Value((H6_78720 + 3.0))}), listed({Value(((x_78719 + W9_78718) - 2.2)), Value((H6_78720 + 2.0))}), listed({Value(((x_78719 + W9_78718) - 1.1)), Value((H6_78720 + 2.0))}), listed({Value(((x_78719 + W9_78718) - 1.1)), Value((H6_78720 + 1.0))}), listed({Value((x_78719 + W9_78718)), Value((H6_78720 + 1.0))}), listed({Value((x_78719 + W9_78718)), Value(H6_78720)})}), wall5_78721}; invoke(t176000, NM(260), SITE(116886), t176001, uint32_t(2)); }); });
}
}
(void)({ const Value t176002 = B13_78711; ({ const Value t176003[] = {Value(x_78719), Value(0.0), Value(W9_78718), Value(H6_78720), wall5_78721}; invoke(t176002, NM(107), SITE(116887), t176003, uint32_t(5)); }); });
(void)({ const Value t176004[] = {B13_78711, Value(((x_78719 + (W9_78718 / 2.0)) - 0.55)), Value((H6_78720 + 0.6)), Value(1.1), Value(1.2), G.WARM20_2875, Value(less(f12863(6.0, sd_78714, s2_78716), Value(0.5), 0))}; call(G.win2_2902, undefined, t176004, uint32_t(7)); });
double f3_78724 = Jmax(1.0, Jround(((H6_78720 - 3.6) / 2.9))); double hh_78725 = ((H6_78720 - 3.6) / f3_78724);
{ double i_78727 = 0.0;
for (; (i_78727 < f3_78724); (i_78727 = (i_78727 + 1.0))) {
{ double e_78728 = 0.0;
for (; (e_78728 < 3.0); (e_78728 = (e_78728 + 1.0))) {
{
double X_78729 = ((x_78719 + 0.75) + (e_78728 * 2.1)); double Y_78730 = (4.3 + (i_78727 * hh_78725));
(void)({ const Value t176007[] = {B13_78711, Value(X_78729), Value(Y_78730), Value(1.25), Value(1.5), G.WARM20_2875, Value(less(f12863(({ double t176008 = (20.0 + (i_78727 * 3.0)); (t176008 + e_78728); }), sd_78714, s2_78716), Value(0.62), 0))}; call(G.win2_2902, undefined, t176007, uint32_t(7)); });
if (!timber2_78723) {
for (Walk t176009(listed({Value((-0.55)), Value(1.32)})); t176009.next();) { Value q2_78731 = t176009.now();
(void)({ const Value t176010 = B13_78711; ({ const Value t176011[] = {add(Value(X_78729), q2_78731), Value((Y_78730 - 0.05)), Value(0.42), Value(1.6), ({ Value t176012 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t176012, std::floor((3.0 * num(f12863(7.0, sd_78714, s2_78716))))); }), Value(0.4)}; invoke(t176010, NM(107), SITE(116888), t176011, uint32_t(6)); }); });
}
}
if (less(f12863(({ double t176013 = (40.0 + (i_78727 * 3.0)); (t176013 + e_78728); }), sd_78714, s2_78716), Value(0.4), 0)) {
(void)({ const Value t176014 = B13_78711; ({ const Value t176015[] = {Value((X_78729 - 0.1)), Value((Y_78730 - 0.4)), Value(1.5), Value(0.45), add(sd_78714, Value(e_78728)), Value(1.3)}; invoke(t176014, NM(71), SITE(116889), t176015, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_78723) {
{
{ double i_78732 = 0.0;
for (; (i_78732 <= f3_78724); (i_78732 = (i_78732 + 1.0))) {
(void)({ const Value t176017 = B13_78711; ({ const Value t176018[] = {Value(x_78719), Value(((3.6 + (i_78732 * hh_78725)) - 0.1)), Value(W9_78718), Value(0.22), G.TIMBER_2907, Value(0.3)}; invoke(t176017, NM(107), SITE(116890), t176018, uint32_t(6)); }); });
} }
{ double e_78733 = 0.0;
for (; (e_78733 < 4.0); (e_78733 = (e_78733 + 1.0))) {
(void)({ const Value t176020 = B13_78711; ({ const Value t176021[] = {Value((x_78719 + (e_78733 * 2.27))), Value(3.6), Value(0.2), Value((H6_78720 - 3.6)), G.TIMBER_2907, Value(0.3)}; invoke(t176020, NM(107), SITE(116891), t176021, uint32_t(6)); }); });
} }
(void)({ const Value t176022 = B13_78711; ({ const Value t176023[] = {listed({listed({Value((x_78719 + 0.2)), Value(3.7)}), listed({Value((x_78719 + 2.0)), Value((3.6 + hh_78725))})}), G.TIMBER_2907, Value(0.18)}; invoke(t176022, NM(48), SITE(116892), t176023, uint32_t(3)); }); });
(void)({ const Value t176024 = B13_78711; ({ const Value t176025[] = {listed({listed({Value(((x_78719 + W9_78718) - 0.2)), Value(3.7)}), listed({Value(((x_78719 + W9_78718) - 2.0)), Value((3.6 + hh_78725))})}), G.TIMBER_2907, Value(0.18)}; invoke(t176024, NM(48), SITE(116893), t176025, uint32_t(3)); }); });
}
}
if (less(f12863(8.0, sd_78714, s2_78716), Value(0.5), 0)) {
{
(void)({ const Value t176026 = B13_78711; ({ const Value t176027[] = {Value(x_78719), Value(0.0), Value(W9_78718), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t176026, NM(107), SITE(116894), t176027, uint32_t(6)); }); });
{ double e_78734 = 0.0;
for (; (e_78734 < 3.0); (e_78734 = (e_78734 + 1.0))) {
{
double X_78735 = ((x_78719 + 0.5) + (e_78734 * 2.15));
(void)({ const Value t176029 = B13_78711; ({ const Value t176030[] = {listed({listed({Value(X_78735), Value(0.0)}), listed({Value(X_78735), Value(2.0)}), listed({Value(X_78735), Value(3.1), Value((X_78735 + 0.85)), Value(3.1)}), listed({Value((X_78735 + 1.7)), Value(3.1), Value((X_78735 + 1.7)), Value(2.0)}), listed({Value((X_78735 + 1.7)), Value(0.0)})}), ({ const Value t176031 = B13_78711; ({ const Value t176032[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t176031, NM(126), SITE(116895), t176032, uint32_t(3)); }); }), Value(0.6)}; invoke(t176029, NM(260), SITE(116896), t176030, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t176033 = B13_78711; ({ const Value t176034[] = {Value((x_78719 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t176035 = B13_78711; ({ const Value t176036[] = {G.WARM20_2875, Value(0.95), Value(0.45)}; invoke(t176035, NM(126), SITE(116897), t176036, uint32_t(3)); }); }), Value(0.7)}; invoke(t176033, NM(107), SITE(116898), t176034, uint32_t(6)); }); });
{ double e_78736 = 0.0;
for (; (e_78736 < 7.0); (e_78736 = (e_78736 + 1.0))) {
(void)({ const Value t176038 = B13_78711; ({ const Value t176039[] = {Value(((x_78719 + 0.7) + (e_78736 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f12863((60.0 + e_78736), sd_78714, s2_78716))))), ({ const Value t176040[] = {B13_78711, ({ Value t176041 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t176041, Jmod(e_78736, 4.0)); })}; call(G.dim_2901, undefined, t176040, uint32_t(2)); }), Value(0.0)}; invoke(t176038, NM(107), SITE(116899), t176039, uint32_t(6)); }); });
} }
(void)({ const Value t176042[] = {B13_78711, Value((x_78719 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_2907}; call(G.door2_2903, undefined, t176042, uint32_t(5)); });
(void)({ const Value t176043 = B13_78711; ({ const Value t176044[] = {listed({listed({Value((x_78719 + 0.3)), Value(3.1)}), listed({Value((x_78719 + 0.1)), Value(2.6)}), listed({Value((x_78719 + 4.7)), Value(2.6)}), listed({Value((x_78719 + 4.5)), Value(3.1)})}), ({ Value t176045 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t176045, std::floor((3.0 * num(f12863(9.0, sd_78714, s2_78716))))); })}; invoke(t176043, NM(260), SITE(116900), t176044, uint32_t(2)); }); });
(void)({ const Value t176046 = B13_78711; ({ const Value t176047[] = {({ const Value t176048[] = {G.OLD2_2909, add(Value((num(n3_78715) * 2.0)), s2_78716)}; call(G.nameAt_2908, undefined, t176048, uint32_t(2)); }), Value((x_78719 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B13_78711, NM(140), SITE(116901))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t176046, NM(37), SITE(116902), t176047, uint32_t(5)); }); });
}
}
(void)({ const Value t176049 = B13_78711; ({ const Value t176050[] = {listed({listed({Value((x_78719 + 6.7)), Value(3.0)}), listed({Value((x_78719 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t176049, NM(48), SITE(116903), t176050, uint32_t(3)); }); });
(void)({ const Value t176051 = B13_78711; ({ const Value t176052[] = {Value((x_78719 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t176053 = B13_78711; ({ const Value t176054[] = {G.WARM20_2875, Value(1.0), Value(0.7)}; invoke(t176053, NM(126), SITE(116904), t176054, uint32_t(3)); }); }), Value(0.5)}; invoke(t176051, NM(107), SITE(116905), t176052, uint32_t(6)); }); });
if (truthy(get(B13_78711, NM(140), SITE(116906)))) {
(void)({ const Value t176055 = B13_78711; ({ const Value t176056[] = {Value((x_78719 + 6.7)), Value(2.7), Value(2.0), G.WARM20_2875, Value(0.5)}; invoke(t176055, NM(329), SITE(116907), t176056, uint32_t(5)); }); });
}
}
}
return undefined;
}
// beds 91060
Value w12904(const Call& c) { (void)c;     Value E2_78919 = c[0]; 
for (Walk t176510(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t176510.next();) { const Value t176511 = listOf(t176510.now()); Value e_78920 = element(t176511, 0.0); Value dz_78921 = element(t176511, 1.0);
(void)({ const Value t176512 = E2_78919; ({ const Value t176513[] = {TX(8596), e_78920, dz_78921, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_78919, NM(135), SITE(117096))) * 3.0)), e_78920), Value(9.0)))) & i32(3.0)))}; invoke(t176512, NM(466), SITE(117097), t176513, uint32_t(6)); }); });
}
if (less(get(E2_78919, NM(950), SITE(117098)), Value(0.3), 1)) {
{
(void)({ const Value t176514 = E2_78919; ({ const Value t176515[] = {Value(1.0), Value((-1.2)), made(SHAPE(1884), {(truthy(double(i32(num(get(E2_78919, NM(135), SITE(117099)))) & i32(1.0))) ? TX(834) : TX(6833)), Value(2.0), TX(795), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t176514, NM(936), SITE(117100), t176515, uint32_t(4)); }); });
if (less(({ const Value t176516 = E2_78919; ({ const Value t176517[] = {Value(3.0)}; invoke(t176516, NM(152), SITE(117101), t176517, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t176518 = E2_78919; ({ const Value t176519[] = {Value(2.0), Value(3.6), made(SHAPE(1885), {TX(807), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t176518, NM(936), SITE(117102), t176519, uint32_t(4)); }); });
}
}
}
return undefined;
}
// glass 95039
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value K_79829 = c[0]; Value i_79830 = c[1]; Value B13_79831 = c[2]; Value T5_79832 = c[3]; Value P15_79833 = c[4]; Value mat5_79834 = c[5]; Value F6_79835 = c[6]; 
const Value t178925 = K_79829; needObject(t178925); Value c2_79836 = get(t178925, NM(154), SITE(118575)); Value L3_79837 = get(t178925, NM(186), SITE(118576)); Value H6_79838 = Value(function(w13121, "H6", 1, {}, 2)); double n3_79839 = 14.0;
for (Walk t178926(listed({Value((-11.9)), Value(11.9)})); t178926.next();) { Value a2_79843 = t178926.now();
{
double y_79844 = (f13121(Value((num(a2_79843) / 14.0))) - 0.1);
(void)({ const Value t178927 = P15_79833; ({ const Value t178928[] = {listed({listed({Value((num(a2_79843) - 0.2)), Value(0.0)}), listed({Value((num(a2_79843) - 0.16)), Value((y_79844 - 1.6))}), listed({Value((num(a2_79843) - 0.3)), Value((y_79844 - 0.5)), Value((num(a2_79843) - 1.9)), Value(y_79844)}), listed({add(a2_79843, Value(1.9)), Value(y_79844)}), listed({add(a2_79843, Value(0.3)), Value((y_79844 - 0.5)), add(a2_79843, Value(0.16)), Value((y_79844 - 1.6))}), listed({add(a2_79843, Value(0.2)), Value(0.0)})}), ({ const Value t178929[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_79834, undefined, t178929, uint32_t(1)); })}; invoke(t178927, NM(501), SITE(118577), t178928, uint32_t(2)); }); });
}
}
(void)({ const Value t178930 = c2_79836; invoke(t178930, NM(174), SITE(118578), nullptr, uint32_t(0)); });
{ double e_79845 = 0.0;
for (; (e_79845 <= n3_79839); (e_79845 = (e_79845 + 1.0))) {
(void)({ const Value t178932 = c2_79836; ({ const Value t178933[] = {({ const Value t178934 = B13_79831; ({ const Value t178935[] = {Value(((((e_79845 / n3_79839) * 2.0) - 1.0) * 14.0))}; invoke(t178934, NM(108), SITE(118579), t178935, uint32_t(1)); }); }), ({ const Value t178936 = B13_79831; ({ const Value t178937[] = {Value(f13121(Value((((e_79845 / n3_79839) * 2.0) - 1.0))))}; invoke(t178936, NM(256), SITE(118580), t178937, uint32_t(1)); }); })}; invoke(t178932, NM(180), SITE(118581), t178933, uint32_t(2)); }); });
} }
{ double e_79846 = n3_79839;
for (; (e_79846 >= 0.0); (e_79846 = (e_79846 - 1.0))) {
(void)({ const Value t178939 = c2_79836; ({ const Value t178940[] = {({ const Value t178941 = F6_79835; ({ const Value t178942[] = {Value(((((e_79846 / n3_79839) * 2.0) - 1.0) * 14.0))}; invoke(t178941, NM(108), SITE(118582), t178942, uint32_t(1)); }); }), ({ const Value t178943 = F6_79835; ({ const Value t178944[] = {Value(f13121(Value((((e_79846 / n3_79839) * 2.0) - 1.0))))}; invoke(t178943, NM(256), SITE(118583), t178944, uint32_t(1)); }); })}; invoke(t178939, NM(180), SITE(118584), t178940, uint32_t(2)); }); });
} }
(void)({ const Value t178945 = c2_79836; invoke(t178945, NM(179), SITE(118585), nullptr, uint32_t(0)); });
(void)({ const Value t178952 = ({ const Value t178946 = K_79829; ({ const Value t178947[] = {({ const Value t178948 = K_79829; ({ const Value t178949[] = {({ const Value t178950 = T5_79832; ({ const Value t178951[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t178950, NM(663), SITE(118586), t178951, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L3_79837, NM(218), SITE(118587)))))}; invoke(t178948, NM(249), SITE(118588), t178949, uint32_t(3)); }); }), Value(0.62)}; invoke(t178946, NM(248), SITE(118589), t178947, uint32_t(2)); }); }); set(c2_79836, NM(25), t178952, SITE(118590)); t178952; });
(void)({ const Value t178953 = c2_79836; invoke(t178953, NM(176), SITE(118591), nullptr, uint32_t(0)); });
(void)({ const Value t178955 = ({ const Value t178954[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_79834, undefined, t178954, uint32_t(1)); }); set(c2_79836, NM(173), t178955, SITE(118592)); t178955; });
(void)({ const double t178956 = Jmax(1.0, (0.1 * num(get(P15_79833, NM(250), SITE(118593))))); set(c2_79836, NM(177), Value(t178956), SITE(118594)); t178956; });
(void)({ const Value t178957 = c2_79836; invoke(t178957, NM(174), SITE(118595), nullptr, uint32_t(0)); });
{ double e_79847 = 0.0;
for (; (e_79847 <= n3_79839); (e_79847 = (e_79847 + 1.0))) {
{
double u_79848 = (((e_79847 / n3_79839) * 2.0) - 1.0);
(void)({ const Value t178959 = c2_79836; ({ const Value t178960[] = {({ const Value t178961 = B13_79831; ({ const Value t178962[] = {Value((u_79848 * 14.0))}; invoke(t178961, NM(108), SITE(118596), t178962, uint32_t(1)); }); }), ({ const Value t178963 = B13_79831; ({ const Value t178964[] = {Value(f13121(Value(u_79848)))}; invoke(t178963, NM(256), SITE(118597), t178964, uint32_t(1)); }); })}; invoke(t178959, NM(181), SITE(118598), t178960, uint32_t(2)); }); });
(void)({ const Value t178965 = c2_79836; ({ const Value t178966[] = {({ const Value t178967 = F6_79835; ({ const Value t178968[] = {Value((u_79848 * 14.0))}; invoke(t178967, NM(108), SITE(118599), t178968, uint32_t(1)); }); }), ({ const Value t178969 = F6_79835; ({ const Value t178970[] = {Value(f13121(Value(u_79848)))}; invoke(t178969, NM(256), SITE(118600), t178970, uint32_t(1)); }); })}; invoke(t178965, NM(180), SITE(118601), t178966, uint32_t(2)); }); });
}
} }
(void)({ const Value t178971 = c2_79836; invoke(t178971, NM(178), SITE(118602), nullptr, uint32_t(0)); });
Value top3_79840 = Value(array()); Value low9_79841 = Value(array());
{ double e_79849 = 0.0;
for (; (e_79849 <= n3_79839); (e_79849 = (e_79849 + 1.0))) {
{
double u_79850 = (((e_79849 / n3_79839) * 2.0) - 1.0);
(void)({ const Value t178973 = top3_79840; ({ const Value t178974[] = {listed({Value((u_79850 * 14.4)), Value((f13121(Value(u_79850)) + 0.5))})}; invoke(t178973, NM(2), SITE(118603), t178974, uint32_t(1)); }); });
(void)({ const Value t178975 = low9_79841; ({ const Value t178976[] = {listed({Value((u_79850 * 14.4)), Value((f13121(Value(u_79850)) - 0.06))})}; invoke(t178975, NM(1002), SITE(118604), t178976, uint32_t(1)); }); });
}
} }
{ double e_79851 = 0.0;
for (; (e_79851 < n3_79839); (e_79851 = (e_79851 + 1.0))) {
{
double u_79852 = ((((e_79851 + 0.5) / n3_79839) * 2.0) - 1.0);
(void)({ const Value t178978[] = {K_79829, P15_79833, Value(((u_79852 * 14.4) - 1.0)), Value(((u_79852 * 14.4) + 1.0)), Value((f13121(Value(u_79852)) + 0.4)), Value(0.5), ({ double t178980 = e_79851; add(Value(t178980), ({ const Value t178979 = get(i_79830, NM(131), SITE(118605)); truthy(t178979) ? t178979 : Value(1.0); })); }), mat5_79834, Value(4.0)}; call(G.leaves_3062, undefined, t178978, uint32_t(9)); });
}
} }
(void)({ const Value t178981 = P15_79833; ({ const Value t178982[] = {({ Arr* t178983 = array(2); spread(t178983, top3_79840); spread(t178983, low9_79841); Value{t178983}; }), ({ const Value t178984[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_79834, undefined, t178984, uint32_t(1)); })}; invoke(t178981, NM(260), SITE(118606), t178982, uint32_t(2)); }); });
(void)({ const Value t178985[] = {K_79829, B13_79831, H6_79838, Value(14.0), G.WARM21_3048}; call(G.lampsUnder_3066, undefined, t178985, uint32_t(5)); });
return undefined;
}
// turn2 95297
Value w13143(const Call& c) { (void)c;     Value t_79935 = c[0]; Value v_79936 = c[1]; Value half5_79937 = c[2]; 
double T5_79938 = ((2.0 * num(half5_79937)) / num(v_79936)); double q2_79939 = Jmod((Jmod((num(t_79935) / T5_79938), 2.0) + 2.0), 2.0);
return ((q2_79939 < 1.0) ? listed({Value((((q2_79939 * 2.0) - 1.0) * num(half5_79937))), Value(1.0)}) : listed({Value(((3.0 - (q2_79939 * 2.0)) * num(half5_79937))), Value((-1.0))}));
}
// function 95303
Value w13145(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79940 = c.fn->held_()[0];  Value v_79941 = c[0]; 
return ({ const Value t179125 = K_79940; ({ const Value t179126[] = {({ const Value t179127 = K_79940; ({ const Value t179128[] = {({ const Value t179129 = get(K_79940, NM(186), SITE(118708)); ({ const Value t179130[] = {({ const Value t179131[] = {v_79941}; call(G.hx6_3099, undefined, t179131, uint32_t(1)); })}; invoke(t179129, NM(282), SITE(118709), t179130, uint32_t(1)); }); }), get(get(K_79940, NM(186), SITE(118710)), NM(78), SITE(118711)), Value((0.22 * num(get(get(K_79940, NM(186), SITE(118712)), NM(218), SITE(118713)))))}; invoke(t179127, NM(249), SITE(118714), t179128, uint32_t(3)); }); })}; invoke(t179125, NM(248), SITE(118715), t179126, uint32_t(1)); }); });
}
// pts 95937
Value w13185(const Call& c) { (void)c;     Value sd_80189 = c[0]; Value n3_80190 = c[1]; Value k_80191 = c[2]; 
return ({ const Value t179787 = global(NM(169), SITE(119087)); ({ const Value t179788[] = {made(SHAPE(12), {n3_80190}), Value(function(w13186, "", 2, {n3_80190, sd_80189, k_80191}, 2))}; invoke(t179787, NM(125), SITE(119088), t179788, uint32_t(2)); }); });
}
// ume 96555
Value w13233(const Call& c) { Globals& G = *now_; (void)c;     Value d_80429 = c[0]; 
return ({ const Value t180305[] = {d_80429, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_3149, undefined, t180305, uint32_t(5)); });
}
// function 96916
Value w13301(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_80783 = c.fn->held_()[0]; const Value b_80784 = c.fn->held_()[1]; const Value k_80782 = c.fn->held_()[2];  Value set__80785 = c[0]; Value h4_80786 = c[1]; Value all6_80787 = c[2]; 
(void)(G.POOL3_3191 = all6_80787);
(void)({ Value t180891 = G.HELD_3190; ({ const Value t180890 = listed({({ const Value t180887[] = {Value(6.0), ({ const Value t180888[] = {a2_80783}; call(G.mid3_2456, undefined, t180888, uint32_t(1)); })}; call(set__80785, undefined, t180887, uint32_t(2)); }), ({ const Value t180889[] = {Value(6.0), b_80784}; call(set__80785, undefined, t180889, uint32_t(2)); })}); put(t180891, k_80782, t180890); t180890; }); });
return element(element(G.HELD_3190, k_80782), 0.0);
}
// cornershrineOr 98142
Value w13361(const Call& c) { (void)c;     Value K_81081 = c[0]; Value P15_81082 = c[1]; Value r_81083 = c[2]; Value i_81084 = c[3]; Value G17_81085 = c[4]; Value X_81086 = c[5]; 
return (less(({ const Value t181372[] = {Value(9.0)}; call(r_81083, undefined, t181372, uint32_t(1)); }), Value(0.7), 0) ? f3582(K_81081, P15_81082, 0.4, (num(G17_81085) - 0.8), std::fabs(num(i_81084))) : f3595(K_81081, P15_81082, 0.3, (num(G17_81085) - 0.6), std::fabs(num(i_81084)), X_81086));
}
// function 101032
Value w13531(const Call& c) { (void)c;     Value p_82238 = c[0]; 
return (equal(lengthOf(p_82238, SITE(121524)), Value(4.0)) ? p_82238 : p_82238);
}
// potplants 101348
Value w13565(const Call& c) { Globals& G = *now_; (void)c;     Value K_82476 = c[0]; Value q2_82477 = c[1]; Value T5_82478 = c[2]; 
Value P15_82479 = ({ const Value t185212[] = {K_82476, T5_82478}; call(G.at8_3303, undefined, t185212, uint32_t(2)); }); Value f3_82480 = ({ const Value t185213[] = {K_82476}; call(G.near6_2424, undefined, t185213, uint32_t(1)); }); double n3_82481 = 6.0; Value d_82482 = ({ const Value t185214[] = {K_82476}; call(G.dayOf2_3145, undefined, t185214, uint32_t(1)); });
(void)({ const Value t185215 = T5_82478; ({ const Value t185216[] = {get(T5_82478, NM(7), SITE(121940)), get(T5_82478, NM(8), SITE(121941)), Value(1.7)}; invoke(t185215, NM(330), SITE(121942), t185216, uint32_t(3)); }); });
{ double e_82483 = 0.0;
for (; (e_82483 < n3_82481); (e_82483 = (e_82483 + 1.0))) {
{
double a2_82484 = ((e_82483 - ((n3_82481 - 1.0) / 2.0)) * 0.55); double h4_82485 = (0.5 + (0.6 * num(({ const Value t185218[] = {get(q2_82477, NM(135), SITE(121943)), Value(e_82483)}; call(G.hash_228, undefined, t185218, uint32_t(2)); }))));
(void)({ const Value t185219 = P15_82479; ({ const Value t185220[] = {Value((a2_82484 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t185221[] = {({ Value t185224 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t185224, ({ const Value t185222[] = {({ Value t185223 = get(q2_82477, NM(135), SITE(121944)); add(t185223, Value(e_82483)); }), Value(3.0)}; call(G.mod2_3211, undefined, t185222, uint32_t(2)); })); })}; call(f3_82480, undefined, t185221, uint32_t(1)); })}; invoke(t185219, NM(107), SITE(121945), t185220, uint32_t(5)); }); });
(void)({ const Value t185225 = P15_82479; ({ const Value t185226[] = {({ const Value t185227[] = {({ Value t185228 = get(q2_82477, NM(135), SITE(121946)); add(t185228, Value(e_82483)); }), Value(a2_82484), Value((0.28 + (h4_82485 * 0.5))), Value(0.26), Value((h4_82485 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_2441, undefined, t185227, uint32_t(7)); }), ({ const Value t185229[] = {({ Value t185230 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t185230, Jmod(e_82483, 3.0)); })}; call(f3_82480, undefined, t185229, uint32_t(1)); }), Value(less(get(P15_82479, NM(250), SITE(121947)), Value(12.0), 1))}; invoke(t185225, NM(260), SITE(121948), t185226, uint32_t(3)); }); });
if ((less(({ const Value t185231[] = {get(q2_82477, NM(135), SITE(121949)), Value(e_82483), Value(4.0)}; call(G.hash_228, undefined, t185231, uint32_t(3)); }), Value(0.6), 0) && less(get(K_82476, NM(347), SITE(121950)), Value(0.3), 0))) {
{ double k_82486 = 0.0;
for (; (k_82486 < 4.0); (k_82486 = (k_82486 + 1.0))) {
(void)({ const Value t185233 = P15_82479; ({ const Value t185234[] = {Value((a2_82484 + (0.28 * (num(({ const Value t185235[] = {get(q2_82477, NM(135), SITE(121951)), Value(e_82483), Value((k_82486 + 5.0))}; call(G.hash_228, undefined, t185235, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_82485 * (0.25 + (0.5 * num(({ const Value t185236[] = {get(q2_82477, NM(135), SITE(121952)), Value(e_82483), Value((k_82486 + 9.0))}; call(G.hash_228, undefined, t185236, uint32_t(3)); }))))))), Value(0.055), ({ const Value t185237[] = {((less(d_82482, Value(154.0), 1) && less(d_82482, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_82482, Value(200.0), 1) && less(d_82482, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t185238 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t185238, Jmod(k_82486, 3.0)); })))}; call(f3_82480, undefined, t185237, uint32_t(1)); }), Value(false)}; invoke(t185233, NM(246), SITE(121953), t185234, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// rickshaw 101434
Value w13575(const Call& c) { Globals& G = *now_; (void)c;     Value K_82540 = c[0]; Value q2_82541 = c[1]; Value T5_82542 = c[2]; 
Value one9_82543 = Value(function(w13576, "one9", 3, {K_82540, q2_82541, T5_82542}, 2));
(void)({ const Value t185411[] = {K_82540, get(q2_82541, NM(77), SITE(122075)), get(q2_82541, NM(133), SITE(122076)), get(q2_82541, NM(135), SITE(122077)), Value(60.0), Value(1.9), Value(object()), one9_82543}; call(G.goes_3268, undefined, t185411, uint32_t(8)); });
return undefined;
}
// run_ 103195
Value w13723(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at15_83192 = c.fn->held_()[0]; Box* leaf4_83203 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_83202 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_83201 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value draw4_83193 = c.fn->held_()[4]; Box* notes_83200 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_83252 = c[0]; Value W10_83253 = c[1]; Value H7_83254 = c[2]; Value m4_83255 = c[3]; Value ox2_83256 = c[4]; Value oy2_83257 = c[5]; Value k2_83258 = c[6]; Value t186933 = c[7]; if (t186933.undef()) t186933 = k2_83258; Value k22_83259 = t186933; Value see3_83260 = c[8]; 
double f3_83261 = (num(m4_83255) * num(get(at15_83192, NM(133), SITE(122944)))); double low9_83262 = 0.5;
(void)({ const Value t186934 = c3_83252; ({ const Value t186935[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t186934, NM(1069), SITE(122945), t186935, uint32_t(6)); }); });
(void)({ const Value t186936 = c3_83252; ({ const Value t186937[] = {Value(0.0), Value(0.0), get(get(c3_83252, NM(1523), SITE(122946)), NM(27), SITE(122947)), get(get(c3_83252, NM(1523), SITE(122948)), NM(40), SITE(122949))}; invoke(t186936, NM(1814), SITE(122950), t186937, uint32_t(4)); }); });
(void)({ const Value t186938 = c3_83252; ({ const Value t186939[] = {k2_83258, Value(0.0), Value(0.0), k22_83259, Value(0.0), Value(0.0)}; invoke(t186938, NM(1069), SITE(122951), t186939, uint32_t(6)); }); });
(void)({ const Value t186940 = self; ({ const Value t186941[] = {c3_83252, Value(4000.0), Value(3000.0), made(SHAPE(1976), {get(at15_83192, NM(77), SITE(122952)), Value((f3_83261 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w13724, "", 1, {at15_83192, c3_83252, k2_83258, k22_83259, ox2_83256, oy2_83257, see3_83260, Value(reinterpret_cast<uint64_t>(leaf4_83203), 0), Value(reinterpret_cast<uint64_t>(hue3_83202), 0), Value(reinterpret_cast<uint64_t>(tone3_83201), 0), draw4_83193, m4_83255, Value(reinterpret_cast<uint64_t>(notes_83200), 0), self}, 2))}; invoke(t186940, NM(2065), SITE(122953), t186941, uint32_t(5)); }); });
return undefined;
}
// one 103409
Value w13747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83343 = c[0]; 
Value c2_83344 = get(get(self, NM(234), SITE(123119)), NM(154), SITE(123120)); double z_83345 = 150.0; double n3_83346 = 8.0; double T5_83347 = ({ double t187114 = G.TREE_3390; (t187114 * num(get(q2_83343, NM(192), SITE(123121)))); }); double high4_83348 = 10.0; double k_83349 = 2.0; double m3_83350 = ((T5_83347 / k_83349) / high4_83348); Value hour_83351 = get(self, NM(127), SITE(123122));
(void)({ const double t187115 = 12.4; set(self, NM(127), Value(t187115), SITE(123123)); t187115; });
(void)({ const Value t187116 = c2_83344; ({ const Value t187117[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t187116, NM(1069), SITE(123124), t187117, uint32_t(6)); }); });
(void)({ const Value t187118 = c2_83344; ({ const Value t187119[] = {Value(0.0), Value(0.0), Value(G.TREE_3390), Value(G.TREE_3390)}; invoke(t187118, NM(1814), SITE(123125), t187119, uint32_t(4)); }); });
(void)({ const Value t187120 = c2_83344; invoke(t187120, NM(31), SITE(123126), nullptr, uint32_t(0)); });
(void)({ const Value t187121 = Value(function(w13748, "", 0, {}, 2)); set(c2_83344, NM(305), t187121, SITE(123127)); t187121; });
{ Finally fin_187122([&] {
(void)eraseName(c2_83344, NM(305));
(void)({ const Value t187123 = c2_83344; invoke(t187123, NM(38), SITE(123128), nullptr, uint32_t(0)); });
(void)({ const Value t187124 = hour_83351; set(self, NM(127), t187124, SITE(123129)); t187124; });
});
try {
(void)({ const Value t187126 = self; ({ const Value t187127[] = {c2_83344, Value(1200.0), Value(100000.0), made(SHAPE(1980), {({ const Value t187128 = get(self, NM(53), SITE(123130)); !t187128.none() ? t187128 : Value(0.0); }), Value(((m3_83350 * z_83345) / 30.0)), Value(0.5), Value(1.0)}), Value(function(w13749, "", 1, {c2_83344, Value(n3_83346), Value(z_83345), q2_83343, Value(high4_83348), Value(k_83349)}, 2))}; invoke(t187126, NM(2065), SITE(123131), t187127, uint32_t(5)); }); });
}
 catch (Thrown& t187125) { (void)t187125; Value e_83381 = t187125.v;
(void)({ const Value t187129 = global(NM(2330), SITE(123132)); ({ const Value t187130[] = {TX(279), get(q2_83343, NM(64), SITE(123133)), get(e_83381, NM(2644), SITE(123134))}; invoke(t187129, NM(36), SITE(123135), t187130, uint32_t(3)); }); });
} }
(void)({ const Value t187131 = get(self, NM(327), SITE(123136)); ({ const Value t187132[] = {get(self, NM(2682), SITE(123137)), get(c2_83344, NM(1523), SITE(123138)), Value(({ double t187133 = Jmod(num(get(q2_83343, NM(140), SITE(123139))), 8.0); (t187133 * G.TREE_3390); })), Value(({ double t187134 = double(i32(num(get(q2_83343, NM(140), SITE(123140)))) >> (u32(3.0) & 31)); (t187134 * G.TREE_3390); })), Value(false)}; invoke(t187131, NM(176), SITE(123141), t187132, uint32_t(5)); }); });
return undefined;
}
// drums 107339
Value w14007(const Call& c) { Globals& G = *now_; (void)c;     Value K_84950 = c[0]; Value a2_84951 = c[1]; Value b_84952 = c[2]; 
{ double X_84953 = (std::ceil((num(a2_84951) / 6.0)) * 6.0);
for (; less(Value(X_84953), b_84952, 0); (void)(X_84953 = (X_84953 + 6.0))) {
{
bool w_84954 = less(({ const Value t189771[] = {Value(80.0), Value(X_84953), add(get(K_84950, NM(77), SITE(124550)), Value(2.0))}; call(G.hash_228, undefined, t189771, uint32_t(3)); }), Value(0.5), 0);
for (Walk t189772(listed({listed({Value(0.0), Value(0.3), (w_84954 ? get(G.C2_3569, NM(347), SITE(124551)) : get(G.C2_3569, NM(2309), SITE(124552)))}), listed({Value(0.3), Value(0.6), (w_84954 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_3569, NM(347), SITE(124553)))}), listed({Value(0.6), Value(0.88), (w_84954 ? get(G.C2_3569, NM(347), SITE(124554)) : get(G.C2_3569, NM(2309), SITE(124555)))})})); t189772.next();) { const Value t189773 = listOf(t189772.now()); Value y02_84955 = element(t189773, 0.0); Value y12_84956 = element(t189773, 1.0); Value c2_84957 = element(t189773, 2.0);
(void)({ const Value t189774 = K_84950; ({ const Value t189775[] = {Value(X_84953), Value((X_84953 + 0.58)), Value(0.05), Value(0.63), y02_84955, y12_84956, ({ const Value t189776[] = {c2_84957, Value(0.95)}; call(G.dim8_3568, undefined, t189776, uint32_t(2)); })}; invoke(t189774, NM(107), SITE(124556), t189775, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// siteOf 108716
Value w14089(const Call& c) { Globals& G = *now_; (void)c;     Value w_85418 = c[0]; 
return (truthy(({ Value t191290; t191290 = ({ const Value t191292 = ({ const Value t191291 = w_85418; if (t191291.none()) goto L191289; get(t191291, NM(1789), SITE(125317)); }); if (t191292.none()) goto L191289; get(t191292, NM(467), SITE(125318)); }); L191289: t191290; })) ? get(w_85418, NM(1789), SITE(125312)) : ({ const Value t191288 = ({ const Value t191287 = ({ Value t191281 = G.SITES_3583; element(t191281, ({ Value t191279; t191279 = ({ const Value t191280 = w_85418; if (t191280.none()) goto L191278; get(t191280, NM(1789), SITE(125313)); }); L191278: t191279; })); }); truthy(t191287) ? t191287 : ({ Value t191286 = G.SITES_3583; element(t191286, ({ Value t191285 = G.LANDS3_3584; element(t191285, ({ Value t191283; t191283 = get(({ const Value t191284 = w_85418; if (t191284.none()) goto L191282; get(t191284, NM(78), SITE(125314)); }), NM(49), SITE(125315)); L191282: t191283; })); })); }); }); truthy(t191288) ? t191288 : get(G.SITES_3583, NM(465), SITE(125316)); }));
}
// function 109661
Value w14164(const Call& c) { (void)c;   const Value a2_85747 = c.fn->held_()[0]; const Value b_85748 = c.fn->held_()[1];  Value h4_85758 = c[0]; 
return Value((({ Value t191919 = get(h4_85758, NM(121), SITE(125792)); less(t191919, Value((num(a2_85747) - 60.0)), 1); }) && ({ Value t191920 = get(h4_85758, NM(120), SITE(125793)); less(t191920, add(b_85748, Value(60.0)), 0); })));
}
// glowed 109836
Value f14205(Value f3_85959, Value q2_85960, Value fine_85947) { Globals& G = *now_; 
return ({ const Value t192276[] = {q2_85960, Value(({ double t192277 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_85959, NM(77), SITE(126049))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t192277 + (truthy(fine_85947) ? 0.0 : 0.1)); }))}; call(G.dim10_3650, undefined, t192276, uint32_t(2)); });
}
// stopNear 110132
Value f14269(Value s2_86348, Value stops2_86335) { 
return ({ const Value t192852 = stops2_86335; ({ const Value t192853[] = {Value(function(w14270, "", 1, {s2_86348}, 2))}; invoke(t192852, NM(55), SITE(126293), t192853, uint32_t(1)); }); });
}
Value w14269(const Call& c) { (void)c; const Value stops2_86335 = c.fn->held_()[0]; return Value(f14269(c[0], stops2_86335)); }
// one9 110149
Value f14278(Value p_86378) { 
double l_86379 = num(({ const Value t192879 = ({ const Value t192877 = global(NM(14), SITE(126311)); ({ Arr* t192878 = array(1); spread(t192878, p_86378); const Value t192878r = invoke(t192877, NM(1770), SITE(126312), t192878->a, uint32_t(t192878->n)); keep(t192878); t192878r; }); }); truthy(t192879) ? t192879 : Value(1.0); }));
return ({ const Value t192880 = p_86378; ({ const Value t192881[] = {Value(function(w14279, "", 1, {Value(l_86379)}, 2))}; invoke(t192880, NM(16), SITE(126313), t192881, uint32_t(1)); }); });
}
// function 110408
Value w14371(const Call& c) { (void)c;   const Value o_86793 = c.fn->held_()[0]; const Value e_86802 = c.fn->held_()[1];  Value f3_86804 = c[0]; 
return add(({ const Value t193358[] = {f3_86804}; call(o_86793, undefined, t193358, uint32_t(1)); }), e_86802);
}
// function 110409
Value w14372(const Call& c) { (void)c;   const Value o_86793 = c.fn->held_()[0];  Value f3_86805 = c[0]; 
return Value((num(({ const Value t193359[] = {f3_86805}; call(o_86793, undefined, t193359, uint32_t(1)); })) - 3.4));
}
// function 110554
Value w14391(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q4_86886 = c.fn->held_()[0]; const Value D10_86880 = c.fn->held_()[1]; const Value side7_86885 = c.fn->held_()[2];  Value what_86887 = c[0]; Value e_86888 = c[1]; 
if (truthy(({ const Value t193529 = ({ const bool t193528 = !equal(what_86887, TX(2150)); t193528 ? Value(t193528) : get(e_86888, NM(793), SITE(126858)); }); truthy(t193529) ? t193529 : Value(less(get(e_86888, NM(133), SITE(126859)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_86889 = ({ const Value t193530 = Q4_86886; ({ const Value t193531[] = {get(e_86888, NM(108), SITE(126860))}; invoke(t193530, NM(77), SITE(126861), t193531, uint32_t(1)); }); }); double k_86890 = std::floor((num(s2_86889) / G.CHUNK_3647));
Value d_86891 = ({ const Value t193532 = D10_86880; ({ const Value t193533[] = {get(e_86888, NM(208), SITE(126862))}; invoke(t193532, NM(191), SITE(126863), t193533, uint32_t(1)); }); });
if (!truthy(d_86891)) {
(void)({ const Value t193534 = D10_86880; ({ const Value t193535[] = {get(e_86888, NM(208), SITE(126864)), (d_86891 = made(SHAPE(2028), {get(e_86888, NM(208), SITE(126865)), get(e_86888, NM(4), SITE(126866)), get(e_86888, NM(1084), SITE(126867)), get(e_86888, NM(654), SITE(126868)), get(e_86888, NM(133), SITE(126869)), get(e_86888, NM(282), SITE(126870)), element(({ const Value t193536 = get(e_86888, NM(208), SITE(126871)); ({ const Value t193537[] = {TX(529)}; invoke(t193536, NM(20), SITE(126872), t193537, uint32_t(1)); }); }), 0.0)}))}; invoke(t193534, NM(194), SITE(126873), t193535, uint32_t(2)); }); });
}
(void)({ Value t193540 = d_86891; ({ const double t193539 = ({ Value t193538 = get(d_86891, NM(133), SITE(126874)); Jmin(num(t193538), num(get(e_86888, NM(133), SITE(126875)))); }); set(t193540, NM(133), Value(t193539), SITE(126876)); t193539; }); });
Value l_86892 = ({ const Value t193541 = get(self, NM(936), SITE(126877)); ({ const Value t193542[] = {Value(k_86890)}; invoke(t193541, NM(191), SITE(126878), t193542, uint32_t(1)); }); });
if (!truthy(l_86892)) {
(void)({ const Value t193543 = get(self, NM(936), SITE(126879)); ({ const Value t193544[] = {Value(k_86890), (l_86892 = Value(array()))}; invoke(t193543, NM(194), SITE(126880), t193544, uint32_t(2)); }); });
}
(void)({ const Value t193545 = l_86892; ({ const Value t193546[] = {made(SHAPE(2029), {d_86891, s2_86889, get(e_86888, NM(133), SITE(126881)), get(e_86888, NM(197), SITE(126882)), side7_86885, get(e_86888, NM(1013), SITE(126883))})}; invoke(t193545, NM(2), SITE(126884), t193546, uint32_t(1)); }); });
return undefined;
}
// read3 111901
Value w14471(const Call& c) { Globals& G = *now_; (void)c;     Value what_87283 = c[0]; Value ground5_87284 = c[1]; 
Value H6_87285 = (truthy(ground5_87284) ? ({ Obj* t194139 = object(2); copyInto(t194139, ({ const Value t194140[] = {what_87283}; call(G.hintOf_3708, undefined, t194140, uint32_t(1)); })); t194139->put(NM(381), ground5_87284); Value{t194139}; }) : ({ const Value t194141[] = {what_87283}; call(G.hintOf_3708, undefined, t194141, uint32_t(1)); }));
return (truthy(get(H6_87285, NM(667), SITE(127376))) ? null : Value(function(w14472, "", 1, {H6_87285}, 2)));
}
// helper 112217
Value w14493(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_7023;
}
// free 115676
Value w14831(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_88933 = c.fn->held_()[0];   
return ({ const Value t197873 = get(self, NM(327), SITE(130769)); ({ const Value t197874[] = {t_88933}; invoke(t197873, NM(955), SITE(130770), t197874, uint32_t(1)); }); });
}
// pt 116003
Value w14864(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_89153 = c.fn->held_()[0];  Value X_89175 = c[0]; Value o_89176 = c[1]; Value h4_89177 = c[2]; 
Value p_89178 = ({ const Value t198157 = self; ({ const Value t198158[] = {X_89175, out10_89153}; invoke(t198157, NM(188), SITE(131137), t198158, uint32_t(2)); }); }); Value l_89179 = ({ const Value t198159[] = {p_89178, o_89176}; call(G.bow2_3387, undefined, t198159, uint32_t(2)); });
return listed({({ Value t198160 = get(p_89178, NM(7), SITE(131138)); add(t198160, Value((num(get(p_89178, NM(154), SITE(131139))) * num(l_89179)))); }), Value((num(h4_89177) - num(get(out10_89153, NM(8), SITE(131140))))), ({ Value t198161 = get(p_89178, NM(133), SITE(131141)); add(t198161, Value((num(get(p_89178, NM(140), SITE(131142))) * num(l_89179)))); })});
}
// wheel 116826
Value w14962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89736 = c[0]; Value r_89737 = c[1]; Value w_89738 = c[2]; 
double a2_89739 = (num(x_89736) - (num(w_89738) / 2.0)); Value b_89740 = add(x_89736, Value((num(w_89738) / 2.0))); double q2_89741 = Jmin(4.0, (num(w_89738) * 0.16)); Value d_89742 = glue({TX(1694), Value(a2_89739), TX(1), Value(q2_89741), TX(8930), Value(a2_89739), TX(2660), Value((a2_89739 + q2_89741)), TX(8931), Value((num(b_89740) - q2_89741)), TX(8932), b_89740, TX(2660), b_89740, TX(1), Value(q2_89741), TX(2547), b_89740, TX(1), Value(((2.0 * num(r_89737)) - q2_89741)), TX(8930), b_89740, TX(1), Value((2.0 * num(r_89737))), TX(220), Value((num(b_89740) - q2_89741)), TX(1), Value((2.0 * num(r_89737))), TX(2547), Value((a2_89739 + q2_89741)), TX(1), Value((2.0 * num(r_89737))), TX(8930), Value(a2_89739), TX(1), Value((2.0 * num(r_89737))), TX(220), Value(a2_89739), TX(1), Value(((2.0 * num(r_89737)) - q2_89741)), TX(2548)});
(void)({ const Value t199492 = self; ({ const Value t199493[] = {d_89742, TX(2596)}; invoke(t199492, NM(121), SITE(132424), t199493, uint32_t(2)); }); });
{ double i_89743 = 1.0;
for (; (i_89743 < 5.0); (i_89743 = (i_89743 + 1.0))) {
(void)({ const Value t199495 = self; ({ const Value t199496[] = {glue({TX(1694), ({ const Value t199497[] = {Value(a2_89739), b_89740, Value((i_89743 / 5.0))}; call(G.mix10_3880, undefined, t199497, uint32_t(3)); }), TX(8933), ({ const Value t199498[] = {Value(a2_89739), b_89740, Value((i_89743 / 5.0))}; call(G.mix10_3880, undefined, t199498, uint32_t(3)); }), TX(1), Value(((2.0 * num(r_89737)) - 2.0))}), Value(0.7), TX(1477), Value(0.9)}; invoke(t199495, NM(1847), SITE(132425), t199496, uint32_t(4)); }); });
} }
return undefined;
}
// blur2 116849
Value w14967(const Call& c) { (void)c;     Box* l_89759 = box(c[0]); Value r_89760 = c[1]; 
{ double k_89761 = 0.0;
for (; (k_89761 < 2.0); (k_89761 = (k_89761 + 1.0))) {
{
Value s2_89762 = listed({Value(0.0)});
for (Walk t199519(l_89759->v); t199519.next();) { Value v_89763 = t199519.now();
(void)({ const Value t199520 = s2_89762; ({ const Value t199521[] = {add(({ const Value t199522 = s2_89762; ({ const Value t199523[] = {Value((-1.0))}; invoke(t199522, NM(53), SITE(132428), t199523, uint32_t(1)); }); }), v_89763)}; invoke(t199520, NM(2), SITE(132429), t199521, uint32_t(1)); }); });
}
(void)(l_89759->v = ({ const Value t199524 = l_89759->v; ({ const Value t199525[] = {Value(function(w14968, "", 2, {r_89760, Value(reinterpret_cast<uint64_t>(l_89759), 0), s2_89762}, 2))}; invoke(t199524, NM(16), SITE(132430), t199525, uint32_t(1)); }); }));
}
} }
return l_89759->v;
}
// nose 121285
Value w15238(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90452 = c[0]; 
(void)({ const Value t202803 = P15_90452; ({ const Value t202804[] = {({ const Value t202805[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx_3900, undefined, t202805, uint32_t(4)); }), TX(1477), Value(0.3)}; invoke(t202803, NM(196), SITE(133398), t202804, uint32_t(3)); }); });
(void)f4871(P15_90452, made(SHAPE(2121), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(2607), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(274.0), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2577), listed({Value(42.0), Value(106.0), TX(2577)}), ({ const Value t202806[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_3985, undefined, t202806, uint32_t(5)); }), Value(1.0)}));
for (Walk t202807(listed({Value(30.0), Value(60.0), Value(90.0)})); t202807.next();) { Value x_90453 = t202807.now();
(void)({ const Value t202808 = P15_90452; ({ const Value t202809[] = {({ const Value t202810[] = {Value((num(x_90453) - 5.0)), Value(374.0), add(x_90453, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx_3900, undefined, t202810, uint32_t(5)); }), TX(1479)}; invoke(t202808, NM(121), SITE(133399), t202809, uint32_t(2)); }); });
}
return undefined;
}
// rear 124298
Value w15424(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91103 = c[0]; 
Value T5_91104 = ({ const Value t207513[] = {({ const Value t207514 = G.S1_4041; ({ const Value t207515[] = {Value(3.0)}; invoke(t207514, NM(226), SITE(134967), t207515, uint32_t(1)); }); }), TX(9835)}; call(G.hull4_4031, undefined, t207513, uint32_t(2)); }); Value Q4_91105 = ({ const Value t207516[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_4033, undefined, t207516, uint32_t(5)); });
(void)({ const Value t207517 = P15_91103; ({ const Value t207518[] = {({ const Value t207519[] = {G.S1_4041, TX(9836)}; call(G.hull4_4031, undefined, t207519, uint32_t(2)); }), TX(1477)}; invoke(t207517, NM(196), SITE(134968), t207518, uint32_t(2)); }); });
(void)({ const Value t207520 = P15_91103; ({ const Value t207521[] = {({ const Value t207522[] = {TX(9837)}; call(G.m_4030, undefined, t207522, uint32_t(1)); }), TX(2555)}; invoke(t207520, NM(196), SITE(134969), t207521, uint32_t(2)); }); });
(void)({ const Value t207523 = P15_91103; ({ const Value t207524[] = {({ const Value t207525[] = {TX(9838)}; call(G.m_4030, undefined, t207525, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t207523, NM(196), SITE(134970), t207524, uint32_t(2)); }); });
(void)({ const Value t207526 = P15_91103; ({ const Value t207527[] = {({ const Value t207528[] = {TX(9838)}; call(G.m_4030, undefined, t207528, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t207526, NM(251), SITE(134971), t207527, uint32_t(4)); }); });
(void)({ const Value t207529 = P15_91103; ({ const Value t207530[] = {({ const Value t207531[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring4_4032, undefined, t207531, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t207529, NM(196), SITE(134972), t207530, uint32_t(2)); }); });
(void)({ const Value t207532 = P15_91103; ({ const Value t207533[] = {({ const Value t207534[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring4_4032, undefined, t207534, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t207532, NM(251), SITE(134973), t207533, uint32_t(4)); }); });
(void)({ const Value t207535 = P15_91103; ({ const Value t207536[] = {({ const Value t207537[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring4_4032, undefined, t207537, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t207535, NM(198), SITE(134974), t207536, uint32_t(4)); }); });
{ double i_91109 = 0.0;
for (; (i_91109 < 10.0); (i_91109 = (i_91109 + 1.0))) {
(void)({ const Value t207539 = P15_91103; ({ const Value t207540[] = {({ const Value t207541[] = {Value((std::cos((i_91109 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_91109 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring4_4032, undefined, t207541, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t207539, NM(196), SITE(134975), t207540, uint32_t(3)); }); });
} }
(void)({ const Value t207542 = P15_91103; ({ const Value t207543[] = {Q4_91105, TX(2596)}; invoke(t207542, NM(121), SITE(134976), t207543, uint32_t(2)); }); });
(void)({ const Value t207544 = P15_91103; ({ const Value t207545[] = {Q4_91105, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.4), TX(1477), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t207544, NM(1848), SITE(134977), t207545, uint32_t(4)); }); });
(void)({ const Value t207546 = P15_91103; ({ const Value t207547[] = {TX(9839), Value(0.4), TX(1477), Value(0.6)}; invoke(t207546, NM(1847), SITE(134978), t207547, uint32_t(4)); }); });
(void)({ const Value t207548 = P15_91103; ({ const Value t207549[] = {TX(9840), Value(0.4), TX(1477), Value(0.6)}; invoke(t207548, NM(1847), SITE(134979), t207549, uint32_t(4)); }); });
(void)({ const Value t207550 = P15_91103; ({ const Value t207551[] = {({ const Value t207552[] = {TX(9841)}; call(G.s_4029, undefined, t207552, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t207550, NM(121), SITE(134980), t207551, uint32_t(2)); }); });
(void)({ const Value t207553 = P15_91103; ({ const Value t207554[] = {TX(9842), Value(2.0), TX(2576), Value(1.0)}; invoke(t207553, NM(1847), SITE(134981), t207554, uint32_t(4)); }); });
(void)({ const Value t207555 = P15_91103; ({ const Value t207556[] = {TX(9843), Value(0.5), TX(1628), Value(0.45)}; invoke(t207555, NM(1847), SITE(134982), t207556, uint32_t(4)); }); });
(void)({ const Value t207557 = P15_91103; ({ const Value t207558[] = {TX(9844), Value(1.6), TX(2576), Value(1.0)}; invoke(t207557, NM(198), SITE(134983), t207558, uint32_t(4)); }); });
(void)({ const Value t207559 = P15_91103; ({ const Value t207560[] = {({ const Value t207561[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box5_4033, undefined, t207561, uint32_t(5)); }), TX(1477)}; invoke(t207559, NM(121), SITE(134984), t207560, uint32_t(2)); }); });
(void)({ const Value t207562 = P15_91103; ({ const Value t207563[] = {TX(9845), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t207562, NM(1847), SITE(134985), t207563, uint32_t(4)); }); });
(void)({ const Value t207564 = P15_91103; ({ const Value t207565[] = {T5_91104}; invoke(t207564, NM(196), SITE(134986), t207565, uint32_t(1)); }); });
(void)({ const Value t207566[] = {P15_91103, T5_91104, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round10_4034, undefined, t207566, uint32_t(6)); });
(void)({ const Value t207567 = P15_91103; ({ const Value t207568[] = {({ const Value t207569[] = {TX(9846)}; call(G.s_4029, undefined, t207569, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(0.5), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.04)})})}; invoke(t207567, NM(1848), SITE(134987), t207568, uint32_t(4)); }); });
(void)({ const Value t207570 = P15_91103; ({ const Value t207571[] = {({ const Value t207572[] = {TX(9847)}; call(G.s_4029, undefined, t207572, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t207570, NM(1848), SITE(134988), t207571, uint32_t(4)); }); });
Value W9_91106 = ({ const Value t207573[] = {TX(9848)}; call(G.m_4030, undefined, t207573, uint32_t(1)); }); Value V4_91107 = ({ const Value t207574[] = {TX(9849)}; call(G.m_4030, undefined, t207574, uint32_t(1)); });
(void)({ const Value t207575 = P15_91103; ({ const Value t207576[] = {W9_91106, TX(1477)}; invoke(t207575, NM(196), SITE(134989), t207576, uint32_t(2)); }); });
(void)({ const Value t207577 = P15_91103; ({ const Value t207578[] = {V4_91107, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t207577, NM(251), SITE(134990), t207578, uint32_t(4)); }); });
(void)({ const Value t207579 = P15_91103; ({ const Value t207580[] = {W9_91106, Value(0.4), TX(2550), Value(0.7)}; invoke(t207579, NM(198), SITE(134991), t207580, uint32_t(4)); }); });
(void)({ const Value t207581 = P15_91103; ({ const Value t207582[] = {({ const Value t207583[] = {TX(9850)}; call(G.s_4029, undefined, t207583, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t207581, NM(198), SITE(134992), t207582, uint32_t(4)); }); });
(void)({ const Value t207584[] = {P15_91103, T5_91104, Value(103.0), Value(109.0), TX(1409), Value(0.3)}; call(G.band4_4035, undefined, t207584, uint32_t(6)); });
(void)({ const Value t207585[] = {P15_91103, T5_91104, Value(109.0), Value(113.0), TX(1470), Value(0.22)}; call(G.band4_4035, undefined, t207585, uint32_t(6)); });
Value L3_91108 = ({ const Value t207586[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring4_4032, undefined, t207586, uint32_t(4)); });
(void)({ const Value t207587 = P15_91103; ({ const Value t207588[] = {L3_91108, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(1409), Value(0.16)}), listed({Value(0.35), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t207587, NM(251), SITE(134993), t207588, uint32_t(4)); }); });
(void)({ const Value t207589 = P15_91103; ({ const Value t207590[] = {L3_91108, Value(0.7), TX(1470), Value(0.8)}; invoke(t207589, NM(198), SITE(134994), t207590, uint32_t(4)); }); });
(void)({ const Value t207591 = P15_91103; ({ const Value t207592[] = {({ const Value t207593[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring4_4032, undefined, t207593, uint32_t(4)); }), Value(0.4), TX(1409), Value(0.45)}; invoke(t207591, NM(198), SITE(134995), t207592, uint32_t(4)); }); });
(void)({ const Value t207594 = P15_91103; ({ const Value t207595[] = {({ const Value t207596[] = {TX(9851)}; call(G.m_4030, undefined, t207596, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t207594, NM(251), SITE(134996), t207595, uint32_t(4)); }); });
(void)({ const Value t207597 = P15_91103; ({ const Value t207598[] = {({ const Value t207599[] = {TX(9852)}; call(G.s_4029, undefined, t207599, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t207597, NM(198), SITE(134997), t207598, uint32_t(4)); }); });
if (!truthy(get(get(P15_91103, NM(137), SITE(134998)), NM(1006), SITE(134999)))) {
{
Value C6_91110 = ({ const Value t207600[] = {TX(9853)}; call(G.m_4030, undefined, t207600, uint32_t(1)); });
(void)({ const Value t207601 = P15_91103; ({ const Value t207602[] = {C6_91110, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t207601, NM(196), SITE(135000), t207602, uint32_t(2)); }); });
(void)({ const Value t207603 = P15_91103; ({ const Value t207604[] = {C6_91110, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t207603, NM(251), SITE(135001), t207604, uint32_t(4)); }); });
(void)({ const Value t207605 = P15_91103; ({ const Value t207606[] = {C6_91110, Value(0.4), TX(1477), Value(0.8)}; invoke(t207605, NM(198), SITE(135002), t207606, uint32_t(4)); }); });
(void)({ const Value t207607 = P15_91103; ({ const Value t207608[] = {({ const Value t207609[] = {TX(9854)}; call(G.s_4029, undefined, t207609, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t207607, NM(198), SITE(135003), t207608, uint32_t(4)); }); });
(void)({ const Value t207610 = P15_91103; ({ const Value t207611[] = {({ const Value t207612[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_4033, undefined, t207612, uint32_t(5)); }), TX(45)}; invoke(t207610, NM(196), SITE(135004), t207611, uint32_t(2)); }); });
(void)({ const Value t207613 = P15_91103; ({ const Value t207614[] = {({ const Value t207615[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_4033, undefined, t207615, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t207613, NM(251), SITE(135005), t207614, uint32_t(4)); }); });
(void)({ const Value t207616 = P15_91103; ({ const Value t207617[] = {({ const Value t207618[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring4_4032, undefined, t207618, uint32_t(3)); }), Value(0.5), TX(1476), Value(0.9)}; invoke(t207616, NM(198), SITE(135006), t207617, uint32_t(4)); }); });
}
}
(void)({ const Value t207619 = P15_91103; ({ const Value t207620[] = {({ const Value t207621[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring4_4032, undefined, t207621, uint32_t(3)); }), TX(1476)}; invoke(t207619, NM(121), SITE(135007), t207620, uint32_t(2)); }); });
(void)({ const Value t207622 = P15_91103; ({ const Value t207623[] = {({ const Value t207624[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring4_4032, undefined, t207624, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t207622, NM(1847), SITE(135008), t207623, uint32_t(4)); }); });
(void)({ const Value t207625 = P15_91103; ({ const Value t207626[] = {TX(46), ({ const Value t207627[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring4_4032, undefined, t207627, uint32_t(3)); })}; invoke(t207625, NM(272), SITE(135009), t207626, uint32_t(2)); }); });
(void)({ const Value t207628 = P15_91103; ({ const Value t207629[] = {({ const Value t207630[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring4_4032, undefined, t207630, uint32_t(3)); }), Value(0.3), TX(8926), Value(0.9)}; invoke(t207628, NM(1847), SITE(135010), t207629, uint32_t(4)); }); });
return undefined;
}
// front 126690
Value w15531(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91735 = c[0]; 
(void)({ const Value t212440 = P15_91735; ({ const Value t212441[] = {({ const Value t212442[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box6_4059, undefined, t212442, uint32_t(4)); }), TX(1477)}; invoke(t212440, NM(196), SITE(136641), t212441, uint32_t(2)); }); });
(void)({ const Value t212443 = P15_91735; ({ const Value t212444[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t212443, NM(568), SITE(136642), t212444, uint32_t(3)); }); });
Value b_91736 = ({ const Value t212445[] = {TX(10749)}; call(G.half2_4054, undefined, t212445, uint32_t(1)); });
(void)({ const Value t212446[] = {P15_91735, b_91736, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_4061, undefined, t212446, uint32_t(6)); });
(void)({ const Value t212447 = P15_91735; ({ const Value t212448[] = {({ const Value t212449[] = {TX(10750)}; call(G.half2_4054, undefined, t212449, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.25), TX(1409), Value(0.08)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t212447, NM(251), SITE(136643), t212448, uint32_t(4)); }); });
(void)({ const Value t212450 = P15_91735; ({ const Value t212451[] = {({ const Value t212452[] = {TX(10751)}; call(G.arch2_4055, undefined, t212452, uint32_t(1)); }), Value(0.7), TX(1476), Value(0.55)}; invoke(t212450, NM(198), SITE(136644), t212451, uint32_t(4)); }); });
(void)({ const Value t212453[] = {P15_91735, ({ const Value t212454[] = {TX(10752)}; call(G.half2_4054, undefined, t212454, uint32_t(1)); }), ({ const Value t212455[] = {TX(10753)}; call(G.half2_4054, undefined, t212455, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane5_4063, undefined, t212453, uint32_t(5)); });
(void)({ const Value t212456 = P15_91735; ({ const Value t212457[] = {({ const Value t212458[] = {TX(10754)}; call(G.shut_4056, undefined, t212458, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t212456, NM(121), SITE(136645), t212457, uint32_t(3)); }); });
(void)({ const Value t212459 = P15_91735; ({ const Value t212460[] = {({ const Value t212461[] = {Value((-7.4)), Value(119.6), Value(14.8), Value(6.0), Value(1.6)}; call(G.box6_4059, undefined, t212461, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t212459, NM(196), SITE(136646), t212460, uint32_t(3)); }); });
(void)({ const Value t212462 = P15_91735; ({ const Value t212463[] = {({ const Value t212464[] = {TX(10755)}; call(G.shut_4056, undefined, t212464, uint32_t(1)); }), Value(1.1), TX(1477), Value(0.8)}; invoke(t212462, NM(198), SITE(136647), t212463, uint32_t(4)); }); });
(void)({ const Value t212465 = P15_91735; ({ const Value t212466[] = {({ const Value t212467[] = {TX(10756)}; call(G.run4_4057, undefined, t212467, uint32_t(1)); }), Value(0.9), TX(1477), Value(0.9)}; invoke(t212465, NM(198), SITE(136648), t212466, uint32_t(4)); }); });
(void)({ const Value t212468 = P15_91735; ({ const Value t212469[] = {({ const Value t212470[] = {TX(10757)}; call(G.run4_4057, undefined, t212470, uint32_t(1)); }), Value(0.9), TX(1477), Value(0.9)}; invoke(t212468, NM(198), SITE(136649), t212469, uint32_t(4)); }); });
(void)({ const Value t212471 = P15_91735; ({ const Value t212472[] = {({ const Value t212473[] = {TX(10758)}; call(G.half2_4054, undefined, t212473, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(1409), Value(0.12)}), listed({Value(0.5), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1409), Value(0.46)})})}; invoke(t212471, NM(251), SITE(136650), t212472, uint32_t(4)); }); });
(void)({ const Value t212474 = P15_91735; ({ const Value t212475[] = {({ const Value t212476[] = {TX(10759)}; call(G.arch2_4055, undefined, t212476, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t212474, NM(198), SITE(136651), t212475, uint32_t(4)); }); });
(void)({ const Value t212477 = P15_91735; ({ const Value t212478[] = {({ const Value t212479[] = {TX(10760)}; call(G.run4_4057, undefined, t212479, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.6)}; invoke(t212477, NM(1847), SITE(136652), t212478, uint32_t(4)); }); });
(void)({ const Value t212480 = P15_91735; ({ const Value t212481[] = {({ const Value t212482[] = {TX(10761)}; call(G.arch2_4055, undefined, t212482, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t212480, NM(198), SITE(136653), t212481, uint32_t(4)); }); });
(void)({ const Value t212483 = P15_91735; ({ const Value t212484[] = {({ const Value t212485[] = {TX(10762)}; call(G.shut_4056, undefined, t212485, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t212483, NM(1848), SITE(136654), t212484, uint32_t(4)); }); });
(void)({ const Value t212486 = P15_91735; ({ const Value t212487[] = {({ const Value t212488[] = {TX(10763)}; call(G.half2_4054, undefined, t212488, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.06)})})}; invoke(t212486, NM(251), SITE(136655), t212487, uint32_t(4)); }); });
(void)({ const Value t212489 = P15_91735; ({ const Value t212490[] = {({ const Value t212491[] = {TX(10763)}; call(G.half2_4054, undefined, t212491, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.45)}; invoke(t212489, NM(198), SITE(136656), t212490, uint32_t(4)); }); });
(void)({ const Value t212492 = P15_91735; ({ const Value t212493[] = {({ const Value t212494[] = {TX(10764)}; call(G.half2_4054, undefined, t212494, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t212492, NM(251), SITE(136657), t212493, uint32_t(4)); }); });
(void)({ const Value t212495 = P15_91735; ({ const Value t212496[] = {({ const Value t212497[] = {TX(10765)}; call(G.half2_4054, undefined, t212497, uint32_t(1)); }), TX(1477)}; invoke(t212495, NM(196), SITE(136658), t212496, uint32_t(2)); }); });
{ double y_91738 = 50.6;
for (; (y_91738 < 64.0); (void)(y_91738 = (y_91738 + 2.3))) {
(void)({ const Value t212499 = P15_91735; ({ const Value t212500[] = {glue({TX(1694), ({ const Value t212501[] = {Value(((-45.6) + ((y_91738 - 50.0) * 0.2)))}; call(G.R_4050, undefined, t212501, uint32_t(1)); }), TX(1), ({ const Value t212502[] = {Value(y_91738)}; call(G.R_4050, undefined, t212502, uint32_t(1)); }), TX(9354), ({ const Value t212503[] = {Value((45.6 - ((y_91738 - 50.0) * 0.2)))}; call(G.R_4050, undefined, t212503, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t212499, NM(198), SITE(136659), t212500, uint32_t(4)); }); });
} }
{ double x_91739 = 5.6;
for (; (x_91739 < 44.0); (void)(x_91739 = (x_91739 + 5.6))) {
(void)({ const Value t212505 = P15_91735; ({ const Value t212506[] = {glue({TX(1694), ({ const Value t212507[] = {Value(x_91739)}; call(G.R_4050, undefined, t212507, uint32_t(1)); }), TX(10766), ({ const Value t212508[] = {Value((x_91739 * 0.97))}; call(G.R_4050, undefined, t212508, uint32_t(1)); }), TX(10767)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t212505, NM(1847), SITE(136660), t212506, uint32_t(4)); }); });
} }
(void)({ const Value t212509 = P15_91735; ({ const Value t212510[] = {({ const Value t212511[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov2_4058, undefined, t212511, uint32_t(3)); }), TX(1409), Value(0.3)}; invoke(t212509, NM(121), SITE(136661), t212510, uint32_t(3)); }); });
(void)({ const Value t212512 = P15_91735; ({ const Value t212513[] = {({ const Value t212514[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov2_4058, undefined, t212514, uint32_t(3)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t212512, NM(1847), SITE(136662), t212513, uint32_t(4)); }); });
(void)({ const Value t212515 = P15_91735; ({ const Value t212516[] = {({ const Value t212517[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_4058, undefined, t212517, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(1476)})})}; invoke(t212515, NM(1848), SITE(136663), t212516, uint32_t(4)); }); });
(void)({ const Value t212518 = P15_91735; ({ const Value t212519[] = {({ const Value t212520[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_4058, undefined, t212520, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.5)}; invoke(t212518, NM(1847), SITE(136664), t212519, uint32_t(4)); }); });
(void)({ const Value t212521 = P15_91735; ({ const Value t212522[] = {TX(202), ({ const Value t212523[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_4058, undefined, t212523, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t212521, NM(272), SITE(136665), t212522, uint32_t(3)); }); });
(void)({ const Value t212524 = P15_91735; ({ const Value t212525[] = {({ const Value t212526[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_4058, undefined, t212526, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1477), Value(0.26)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t212524, NM(1848), SITE(136666), t212525, uint32_t(4)); }); });
for (Walk t212527(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t212527.next();) { Value x_91740 = t212527.now();
(void)({ const Value t212528 = P15_91735; ({ const Value t212529[] = {glue({TX(1694), x_91740, TX(1), ({ const Value t212530[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_91740) - 60.0), 2.0)))))}; call(G.R_4050, undefined, t212530, uint32_t(1)); }), TX(9694), ({ const Value t212531[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_91740) - 60.0), 2.0)))))}; call(G.R_4050, undefined, t212531, uint32_t(1)); })}), Value(0.22), TX(2555), Value(0.4)}; invoke(t212528, NM(1847), SITE(136667), t212529, uint32_t(4)); }); });
}
(void)({ const Value t212532 = P15_91735; ({ const Value t212533[] = {({ const Value t212534[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box6_4059, undefined, t212534, uint32_t(5)); }), TX(1477), Value(0.85)}; invoke(t212532, NM(121), SITE(136668), t212533, uint32_t(3)); }); });
(void)({ const Value t212535 = P15_91735; ({ const Value t212536[] = {TX(1905), ({ const Value t212537[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box6_4059, undefined, t212537, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t212535, NM(272), SITE(136669), t212536, uint32_t(3)); }); });
Value u_91737 = ({ const Value t212538[] = {TX(10746)}; call(G.half2_4054, undefined, t212538, uint32_t(1)); });
(void)({ const Value t212539 = P15_91735; ({ const Value t212540[] = {u_91737, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t212539, NM(251), SITE(136670), t212540, uint32_t(4)); }); });
(void)({ const Value t212541 = P15_91735; ({ const Value t212542[] = {u_91737, Value(0.4), TX(1477), Value(0.7)}; invoke(t212541, NM(198), SITE(136671), t212542, uint32_t(4)); }); });
(void)({ const Value t212543 = P15_91735; ({ const Value t212544[] = {({ const Value t212545[] = {TX(10747)}; call(G.arch2_4055, undefined, t212545, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t212543, NM(198), SITE(136672), t212544, uint32_t(4)); }); });
(void)({ const Value t212546 = P15_91735; ({ const Value t212547[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t212546, NM(600), SITE(136673), t212547, uint32_t(4)); }); });
(void)({ const Value t212548 = P15_91735; ({ const Value t212549[] = {({ const Value t212550[] = {TX(10768)}; call(G.run4_4057, undefined, t212550, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.65)}; invoke(t212548, NM(1847), SITE(136674), t212549, uint32_t(4)); }); });
return undefined;
}
// bonnet 130362
Value w15691(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92619 = c[0]; 
for (Walk t218898(listed({Value((-1.0)), Value(1.0)})); t218898.next();) { Value s2_92621 = t218898.now();
{
Value d_92623 = glue({TX(1694), Value(f15692(9.0, s2_92621)), TX(12006), Value(f15692(12.0, s2_92621)), TX(12007), Value(f15692(18.0, s2_92621)), TX(12008), Value(f15692(24.0, s2_92621)), TX(12009), Value(f15692(31.0, s2_92621)), TX(12010), Value(f15692(36.0, s2_92621)), TX(12011), Value(f15692(38.0, s2_92621)), TX(12012), Value(f15692(10.0, s2_92621)), TX(12013)});
(void)({ const Value t218899 = P15_92619; ({ const Value t218900[] = {d_92623, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1816)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t218899, NM(251), SITE(139075), t218900, uint32_t(4)); }); });
(void)({ const Value t218901 = P15_92619; ({ const Value t218902[] = {d_92623, Value(0.35), TX(2550), Value(0.6)}; invoke(t218901, NM(198), SITE(139076), t218902, uint32_t(4)); }); });
(void)({ const Value t218903 = P15_92619; ({ const Value t218904[] = {glue({TX(1694), Value(f15692(14.0, s2_92621)), TX(12014), Value(f15692(20.0, s2_92621)), TX(12015)}), Value(1.0), TX(2576), Value(1.0)}; invoke(t218903, NM(198), SITE(139077), t218904, uint32_t(4)); }); });
(void)({ const Value t218905 = P15_92619; ({ const Value t218906[] = {({ const Value t218907[] = {Value(f15692(20.4, s2_92621)), Value((-16.6)), Value(3.3)}; call(G.el_4140, undefined, t218907, uint32_t(3)); }), TX(2594)}; invoke(t218905, NM(196), SITE(139078), t218906, uint32_t(2)); }); });
(void)({ const Value t218908 = P15_92619; ({ const Value t218909[] = {({ const Value t218910[] = {Value(f15692(20.4, s2_92621)), Value((-16.6)), Value(3.3)}; call(G.el_4140, undefined, t218910, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2594), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t218908, NM(251), SITE(139079), t218909, uint32_t(4)); }); });
(void)({ const Value t218911 = P15_92619; ({ const Value t218912[] = {({ const Value t218913[] = {Value(f15692(20.4, s2_92621)), Value((-16.6)), Value(3.3)}; call(G.el_4140, undefined, t218913, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t218911, NM(198), SITE(139080), t218912, uint32_t(4)); }); });
}
}
Value b_92620 = TX(12016);
(void)({ const Value t218914 = P15_92619; ({ const Value t218915[] = {b_92620, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t218914, NM(251), SITE(139081), t218915, uint32_t(4)); }); });
(void)({ const Value t218916 = P15_92619; ({ const Value t218917[] = {b_92620, Value(0.4), TX(2550), Value(0.6)}; invoke(t218916, NM(198), SITE(139082), t218917, uint32_t(4)); }); });
for (Walk t218918(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t218918.next();) { const Value t218919 = listOf(t218918.now()); Value x02_92625 = element(t218919, 0.0); Value x12_92626 = element(t218919, 1.0);
(void)({ const Value t218920 = P15_92619; ({ const Value t218921[] = {glue({TX(1694), x02_92625, TX(12017), Value((num(add(x02_92625, x12_92626)) / 2.0)), TX(12018), x12_92626, TX(12019)}), Value(0.4), ((equal(x02_92625, Value(10.0)) || equal(x02_92625, Value(56.0))) ? TX(1470) : TX(1409)), Value(0.7)}; invoke(t218920, NM(198), SITE(139083), t218921, uint32_t(4)); }); });
}
(void)({ const Value t218922 = P15_92619; ({ const Value t218923[] = {TX(12020), Value(0.4), TX(1409), Value(0.6)}; invoke(t218922, NM(198), SITE(139084), t218923, uint32_t(4)); }); });
return undefined;
}
// jets 134644
Value w15863(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93802 = c[0]; Value x_93803 = c[1]; Value y_93804 = c[2]; 
return ({ const Value t226690 = P15_93802; ({ const Value t226691[] = {({ const Value t226692[] = {Value((num(x_93803) - 1.4)), Value((num(y_93804) - 0.8)), add(x_93803, Value(1.4)), add(y_93804, Value(0.8)), Value(0.5)}; call(G.box8_4234, undefined, t226692, uint32_t(5)); }), TX(1477), Value(0.95)}; invoke(t226690, NM(121), SITE(141962), t226691, uint32_t(3)); }); });
}
// draw 134657
Value w15867(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93824 = c[0]; Value L3_93825 = c[1]; Value X_93826 = c[2]; 
const Value t226725 = listOf(({ const Value t226724[] = {P15_93824, L3_93825, X_93826, made(SHAPE(2134), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_4228, undefined, t226724, uint32_t(4)); })); Value x_93827 = element(t226725, 0.0); Value y_93828 = element(t226725, 1.0);
(void)({ const Value t226726[] = {P15_93824, ({ const Value t226727[] = {Value((num(x_93827) * 0.52)), Value(0.0), Value((num(x_93827) * 0.36)), Value((num(y_93828) - 1.0))}; call(G.between4_4239, undefined, t226727, uint32_t(4)); }), Value(0.0), y_93828, Value(0.15)}; call(G.raise_4231, undefined, t226726, uint32_t(5)); });
(void)({ const Value t226728[] = {P15_93824, Value((num(x_93827) * 0.52)), Value((num(x_93827) * 0.36)), Value(0.0), Value((num(y_93828) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_4225, undefined, t226728, uint32_t(7)); });
(void)({ const Value t226729[] = {P15_93824, ({ const Value t226730[] = {Value((num(x_93827) * 0.52)), Value(0.0), Value((num(x_93827) * 0.36)), Value((num(y_93828) - 1.0))}; call(G.two7_4237, undefined, t226730, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4230, undefined, t226729, uint32_t(4)); });
(void)({ const Value t226731[] = {P15_93824, ({ const Value t226732[] = {Value((num(x_93827) * 0.58)), Value(0.0), Value((num(x_93827) * 0.42)), Value((num(y_93828) - 1.0))}; call(G.two7_4237, undefined, t226732, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim13_4227, undefined, t226731, uint32_t(4)); });
(void)({ const Value t226733[] = {P15_93824, ({ const Value t226734[] = {Value((num(x_93827) * 0.86)), Value(0.0), Value((num(x_93827) * 0.8)), Value((num(y_93828) - 10.0)), Value(2.0)}; call(G.two7_4237, undefined, t226734, uint32_t(5)); }), Value(0.22)}; call(G.fold_4230, undefined, t226733, uint32_t(3)); });
return undefined;
}
// hex7 135160
Value w15926(const Call& c) { (void)c;     Value s2_94136 = c[0]; 
return ({ const Value t227440 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t227441[] = {Value(function(w15927, "", 1, {s2_94136}, 2))}; invoke(t227440, NM(16), SITE(142056), t227441, uint32_t(1)); }); });
}
// function 135252
Value w15960(const Call& c) { (void)c;   const double a2_94245 = num(c.fn->held_()[0]);  Value v_94246 = c[0]; 
return Value((num(v_94246) * std::cos(a2_94245)));
}
// ring7 135332
Value f15982(double a0_94360, double a1_94361, double b0_94362, double b1_94363, double u_94364, Value d_94353, double C6_94354, double y_94338) { 
return listed({f15981(a0_94360, b0_94362, u_94364, d_94353, C6_94354, y_94338), f15981(a1_94361, b0_94362, u_94364, d_94353, C6_94354, y_94338), f15981(a1_94361, b1_94363, u_94364, d_94353, C6_94354, y_94338), f15981(a0_94360, b1_94363, u_94364, d_94353, C6_94354, y_94338)});
}
// function 135718
Value w16022(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_94480 = c[0]; 
(void)({ const Value t228116 = global(NM(2330), SITE(142637)); ({ const Value t228117[] = {TX(13506), get(e_94480, NM(2644), SITE(142638))}; invoke(t228116, NM(36), SITE(142639), t228117, uint32_t(2)); }); });
(void)({ const Value t228118 = self; invoke(t228118, NM(465), SITE(142640), nullptr, uint32_t(0)); });
return undefined;
}
// function 136395
Value w16105(const Call& c) { (void)c;     Value a2_94844 = c[0]; Value b_94845 = c[1]; 
return Value(({ Value t228984 = get(b_94845, NM(77), SITE(143402)); (num(t228984) - num(get(a2_94844, NM(77), SITE(143403)))); }));
}
// spot6 136547
Value w16121(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_94972 = c.fn->held_()[0]; const Value e_94975 = c.fn->held_()[1];  Value s1_94981 = c[0]; Value o_94982 = c[1]; Value h4_94983 = c[2]; Value r_94984 = c[3]; Value c2_94985 = c[4]; Value a2_94986 = c[5]; 
Value p_94987 = ({ const Value t229315 = self; ({ const Value t229316[] = {s1_94981, o_94982, h4_94983}; invoke(t229315, NM(53), SITE(143620), t229316, uint32_t(3)); }); });
(void)({ const Value t229317 = A3_94972; ({ const Value t229318[] = {listed({({ Value t229319 = element(p_94987, 0.0); add(t229319, element(e_94975, 0.0)); }), ({ Value t229320 = element(p_94987, 1.0); add(t229320, element(e_94975, 1.0)); }), ({ Value t229321 = element(p_94987, 2.0); add(t229321, element(e_94975, 2.0)); })}), r_94984, listed({Value((num(element(c2_94985, 0.0)) / 255.0)), Value((num(element(c2_94985, 1.0)) / 255.0)), Value((num(element(c2_94985, 2.0)) / 255.0))}), a2_94986}; invoke(t229317, NM(853), SITE(143621), t229318, uint32_t(4)); }); });
return undefined;
}
// function 137246
Value w16156(const Call& c) { (void)c;   const Value e_95279 = c.fn->held_()[0];  Value v_95291 = c[0]; Value i_95292 = c[1]; 
return Value((num(v_95291) - num(element(e_95279, i_95292))));
}
// lift 137340
Value w16161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t230189 = get(self, NM(126), SITE(144403)); ({ const double t230188 = ({ const double t230187 = (-1.0); put(get(self, NM(126), SITE(144402)), Value(1.0), Value(t230187)); t230187; }); put(t230189, Value(0.0), Value(t230188)); t230188; }); });
(void)({ Value t230192 = get(self, NM(232), SITE(144405)); ({ const double t230191 = ({ const double t230190 = 0.0; put(get(self, NM(232), SITE(144404)), Value(1.0), Value(t230190)); t230190; }); put(t230192, Value(0.0), Value(t230191)); t230191; }); });
return undefined;
}
// function 137793
Value w16192(const Call& c) { (void)c;     Value q2_95478 = c[0]; 
return Value((equal(element(q2_95478, 0.0), TX(1899)) && !truthy(get(element(q2_95478, 3.0), NM(182), SITE(144927)))));
}
// run 139067
Value w16312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96095 = c[0]; Value g_96096 = c[1]; const Value t232569 = c[2]; needObject(t232569); Value v_96097 = get(t232569, NM(182), SITE(146469)); Value f3_96098 = get(t232569, NM(196), SITE(146470)); Value w_96099 = get(t232569, NM(4), SITE(146471)); Value h4_96100 = get(t232569, NM(197), SITE(146472)); Value yh_96101 = get(t232569, NM(642), SITE(146473)); Value gr_96102 = get(t232569, NM(1706), SITE(146474)); Value up6_96103 = get(t232569, NM(665), SITE(146475)); Value dir_96104 = get(t232569, NM(139), SITE(146476)); Value chase_96105 = get(t232569, NM(2767), SITE(146477)); Value hood_96106 = get(t232569, NM(1304), SITE(146478)); Value K_96107 = get(t232569, NM(1016), SITE(146479)); Value L3_96108 = get(t232569, NM(186), SITE(146480)); 
double far7_96109 = ((std::fabs(num(v_96097)) * 0.024) * num(({ const Value t232570[] = {Value(std::fabs(num(v_96097))), Value(22.0), Value(72.0)}; call(G.ease_227, undefined, t232570, uint32_t(3)); })));
(void)({ const Value t232571 = g_96096; ({ const Value t232572[] = {get(g_96096, NM(3287), SITE(146481))}; invoke(t232571, NM(1875), SITE(146482), t232572, uint32_t(1)); }); });
if ((far7_96109 > 0.06)) {
{
{
(void)({ const Value t232573 = g_96096; ({ const Value t232574[] = {get(g_96096, NM(3287), SITE(146483))}; invoke(t232573, NM(1724), SITE(146484), t232574, uint32_t(1)); }); });
(void)({ const Value t232575 = g_96096; ({ const Value t232576[] = {get(g_96096, NM(3356), SITE(146485))}; invoke(t232575, NM(3357), SITE(146486), t232576, uint32_t(1)); }); });
(void)({ const Value t232577 = g_96096; ({ const Value t232578[] = {Value(false)}; invoke(t232577, NM(1725), SITE(146487), t232578, uint32_t(1)); }); });
(void)({ const Value t232579 = g_96096; ({ const Value t232580[] = {get(g_96096, NM(1723), SITE(146488))}; invoke(t232579, NM(1875), SITE(146489), t232580, uint32_t(1)); }); });
(void)({ const Value t232581 = g_96096; ({ const Value t232582[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t232581, NM(3403), SITE(146490), t232582, uint32_t(4)); }); });
(void)({ const Value t232583 = g_96096; ({ const Value t232584[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t232583, NM(3359), SITE(146491), t232584, uint32_t(4)); }); });
(void)({ const Value t232585 = g_96096; ({ const Value t232586[] = {get(g_96096, NM(3365), SITE(146492))}; invoke(t232585, NM(193), SITE(146493), t232586, uint32_t(1)); }); });
{ double n3_96112 = 1.0;
for (; (n3_96112 < 9.0); (n3_96112 = (n3_96112 + 1.0))) {
{
(void)({ const Value t232588 = gl_96095; ({ const Value t232589[] = {TX(13567), made(SHAPE(2219), {({ const Value t232590 = gl_96095; ({ const Value t232591[] = {Value((4.0 * Jpow(1.7, (n3_96112 - 1.0))))}; invoke(t232590, NM(153), SITE(146494), t232591, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_96112)))})}; invoke(t232588, NM(625), SITE(146495), t232589, uint32_t(2)); }); });
(void)({ const Value t232592 = g_96096; ({ const Value t232593[] = {get(get(gl_96095, NM(1650), SITE(146496)), NM(182), SITE(146497))}; invoke(t232592, NM(3288), SITE(146498), t232593, uint32_t(1)); }); });
(void)({ const Value t232594 = g_96096; ({ const Value t232595[] = {get(g_96096, NM(3289), SITE(146499)), Value(0.0), Value(4.0)}; invoke(t232594, NM(3290), SITE(146500), t232595, uint32_t(3)); }); });
}
} }
(void)({ const Value t232596 = g_96096; ({ const Value t232597[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t232596, NM(3403), SITE(146501), t232597, uint32_t(4)); }); });
(void)({ const Value t232598 = g_96096; ({ const Value t232599[] = {Value(true)}; invoke(t232598, NM(1725), SITE(146502), t232599, uint32_t(1)); }); });
(void)({ const Value t232600 = g_96096; ({ const Value t232601[] = {get(g_96096, NM(3287), SITE(146503))}; invoke(t232600, NM(1875), SITE(146504), t232601, uint32_t(1)); }); });
}
Value pace5_96110 = ({ const Value t232602 = get(get(self, NM(1007), SITE(146505)), NM(198), SITE(146506)); ({ const Value t232603[] = {Value(function(w16313, "", 1, {v_96097}, 2))}; invoke(t232602, NM(52), SITE(146507), t232603, uint32_t(1)); }); });
if (truthy(chase_96105)) {
(void)({ const Value t232604 = pace5_96110; ({ const Value t232605[] = {chase_96105}; invoke(t232604, NM(2), SITE(146508), t232605, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_96110, SITE(146509)))) {
{
(void)({ const Value t232606 = g_96096; ({ const Value t232607[] = {get(g_96096, NM(3287), SITE(146510))}; invoke(t232606, NM(1724), SITE(146511), t232607, uint32_t(1)); }); });
(void)({ const Value t232608 = g_96096; ({ const Value t232609[] = {Value(false)}; invoke(t232608, NM(1725), SITE(146512), t232609, uint32_t(1)); }); });
(void)({ const Value t232610 = g_96096; ({ const Value t232611[] = {get(g_96096, NM(1723), SITE(146513))}; invoke(t232610, NM(1875), SITE(146514), t232611, uint32_t(1)); }); });
(void)({ const Value t232612 = g_96096; ({ const Value t232613[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t232612, NM(3403), SITE(146515), t232613, uint32_t(4)); }); });
for (Walk t232614(pace5_96110); t232614.next();) { Value q2_96114 = t232614.now();
(void)({ const Value t232615 = self; ({ const Value t232616[] = {get(q2_96114, NM(236), SITE(146516)), listed({get(q2_96114, NM(7), SITE(146517)), get(q2_96114, NM(8), SITE(146518)), get(q2_96114, NM(133), SITE(146519))}), get(q2_96114, NM(120), SITE(146520)), get(q2_96114, NM(184), SITE(146521)), get(q2_96114, NM(553), SITE(146522)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_96107, L3_96108, Value(2.0), get(q2_96114, NM(3142), SITE(146523)), get(q2_96114, NM(137), SITE(146524))}; invoke(t232615, NM(6), SITE(146525), t232616, uint32_t(11)); }); });
}
(void)({ const Value t232617 = g_96096; ({ const Value t232618[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t232617, NM(3403), SITE(146526), t232618, uint32_t(4)); }); });
(void)({ const Value t232619 = g_96096; ({ const Value t232620[] = {Value(true)}; invoke(t232619, NM(1725), SITE(146527), t232620, uint32_t(1)); }); });
(void)({ const Value t232621 = g_96096; ({ const Value t232622[] = {get(g_96096, NM(3287), SITE(146528))}; invoke(t232621, NM(1875), SITE(146529), t232622, uint32_t(1)); }); });
}
}
Value t_96111 = ({ const Value t232623 = gl_96095; invoke(t232623, NM(3414), SITE(146530), nullptr, uint32_t(0)); });
(void)({ const Value t232624 = g_96096; ({ const Value t232625[] = {get(g_96096, NM(1723), SITE(146531))}; invoke(t232624, NM(1875), SITE(146532), t232625, uint32_t(1)); }); });
(void)({ const Value t232626 = gl_96095; ({ const Value t232627[] = {TX(6502), made(SHAPE(2220), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t232628[] = {dir_96104, Value((-0.6)), Value(0.6)}; call(G.clamp4_224, undefined, t232628, uint32_t(3)); }))) * num(f3_96098)) / num(w_96099)))), Value((1.0 - ((num(yh_96101) - (num(gr_96102) * num(f3_96098))) / num(h4_96100))))}), listed({Value(({ double t232629 = (far7_96109 * num(h4_96100)); (t232629 / (num(up6_96103) * num(f3_96098))); })), Value(({ double t232630 = (far7_96109 * num(w_96099)); (t232630 / (8.5 * num(f3_96098))); })), Value(0.3), Value(far7_96109)})})}; invoke(t232626, NM(625), SITE(146533), t232627, uint32_t(2)); }); });
(void)({ const Value t232631 = gl_96095; ({ const Value t232632[] = {t_96111}; invoke(t232631, NM(946), SITE(146534), t232632, uint32_t(1)); }); });
(void)({ const Value t232633 = gl_96095; ({ const Value t232634[] = {({ Obj* t232635 = object(2); copyInto(t232635, get(gl_96095, NM(1650), SITE(146535))); t232635->put(NM(140), Value(0.0)); Value{t232635}; }), Value(0.0), Value(0.0)}; invoke(t232633, NM(322), SITE(146536), t232634, uint32_t(3)); }); });
(void)({ const Value t232636 = g_96096; ({ const Value t232637[] = {get(get(gl_96095, NM(1650), SITE(146537)), NM(182), SITE(146538))}; invoke(t232636, NM(3288), SITE(146539), t232637, uint32_t(1)); }); });
(void)({ const Value t232638 = g_96096; ({ const Value t232639[] = {get(g_96096, NM(3289), SITE(146540)), Value(0.0), Value(4.0)}; invoke(t232638, NM(3290), SITE(146541), t232639, uint32_t(3)); }); });
(void)({ const Value t232640 = g_96096; ({ const Value t232641[] = {get(g_96096, NM(1723), SITE(146542))}; invoke(t232640, NM(1724), SITE(146543), t232641, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t232642 = g_96096; ({ const Value t232643[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t232642, NM(3403), SITE(146544), t232643, uint32_t(4)); }); });
(void)({ const Value t232644 = g_96096; ({ const Value t232645[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t232644, NM(3359), SITE(146545), t232645, uint32_t(4)); }); });
(void)({ const Value t232646 = g_96096; ({ const Value t232647[] = {get(g_96096, NM(3365), SITE(146546))}; invoke(t232646, NM(193), SITE(146547), t232647, uint32_t(1)); }); });
(void)({ const Value t232648 = g_96096; ({ const Value t232649[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t232648, NM(3403), SITE(146548), t232649, uint32_t(4)); }); });
if (truthy(({ const Value t232650 = hood_96106; !truthy(t232650) ? t232650 : Value(double(i32(num(get(self, NM(140), SITE(146549)))) & i32(1.0))); }))) {
(void)({ const Value t232651 = gl_96095; invoke(t232651, NM(3414), SITE(146550), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t232652 = g_96096; ({ const Value t232653[] = {get(g_96096, NM(3287), SITE(146551))}; invoke(t232652, NM(1724), SITE(146552), t232653, uint32_t(1)); }); });
return undefined;
}
// hold 142531
Value w16622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97499 = c[0]; Value what_97500 = c[1]; 
if (((((equal(what_97500, TX(737)) || equal(what_97500, TX(63))) || equal(what_97500, TX(1338))) || equal(what_97500, TX(811))) || equal(what_97500, TX(668)))) {
return undefined;
}
if (equal(get(self, NM(57), SITE(149313)), TX(737))) {
{
(void)({ const double t236966 = ((num(element(n3_97499, 11.0)) * 0.2) + 0.02); put(n3_97499, Value(11.0), Value(t236966)); t236966; });
(void)({ const double t236967 = (-0.655); put(n3_97499, Value(12.0), Value(t236967)); t236967; });
if (equal(what_97500, TX(66))) {
(void)({ const double t236968 = ((-3.0) * G.D6_4501); put(n3_97499, Value(1.0), Value(t236968)); t236968; });
}
}
} else {
if ((equal(get(self, NM(57), SITE(149314)), TX(2666)) || equal(get(self, NM(57), SITE(149315)), TX(1459)))) {
{
if ((!equal(what_97500, TX(1015)) && !equal(what_97500, TX(837)))) {
{
(void)({ const double t236969 = ((num(element(n3_97499, 9.0)) * 0.25) + 0.02); put(n3_97499, Value(9.0), Value(t236969)); t236969; });
(void)({ const double t236970 = (-0.6); put(n3_97499, Value(10.0), Value(t236970)); t236970; });
}
}
}
} else {
if (equal(get(self, NM(57), SITE(149316)), TX(2677))) {
{
(void)({ const Value t236971[] = {n3_97499, Value(0.0), TX(976)}; call(G.hand_4544, undefined, t236971, uint32_t(3)); });
(void)({ const Value t236972[] = {n3_97499, Value(1.0), TX(976)}; call(G.hand_4544, undefined, t236972, uint32_t(3)); });
}
}
}
}
return undefined;
}
// clip 142556
Value w16624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97506 = c[0]; Value u_97507 = c[1]; 
Value K_97508 = get(p_97506, NM(458), SITE(149321)); Value n3_97509 = lengthOf(K_97508, SITE(149322));
double i_97510 = 0.0;
while ((({ double t236985 = i_97510; (t236985 < (num(n3_97509) - 2.0)); }) && less(get(element(K_97508, (i_97510 + 1.0)), NM(147), SITE(149323)), u_97507, 2))) {
(i_97510 = (i_97510 + 1.0));
}
Value a2_97511 = element(K_97508, i_97510); Value b_97512 = element(K_97508, (i_97510 + 1.0)); double h4_97513 = ({ Value t236986 = get(b_97512, NM(147), SITE(149324)); (num(t236986) - num(get(a2_97511, NM(147), SITE(149325)))); }); Value f3_97514 = ({ const Value t236987[] = {Value(((num(u_97507) - num(get(a2_97511, NM(147), SITE(149326)))) / h4_97513))}; call(G.clamp19_4505, undefined, t236987, uint32_t(1)); }); Value z_97515 = element(K_97508, (i_97510 - 1.0)); Value e_97516 = element(K_97508, (i_97510 + 2.0)); double f22_97517 = (num(f3_97514) * num(f3_97514)); double f32_97518 = (f22_97517 * num(f3_97514));
{ double j_97519 = 0.0;
for (; (j_97519 < 15.0); (j_97519 = (j_97519 + 1.0))) {
{
Value v0_97520 = ({ Value t236989 = get(a2_97511, NM(182), SITE(149327)); element(t236989, j_97519); }); Value v1_97521 = ({ Value t236990 = get(b_97512, NM(182), SITE(149328)); element(t236990, j_97519); }); double d_97522 = ((num(v1_97521) - num(v0_97520)) / h4_97513);
double m0_97523 = 0.0; double m1_97524 = 0.0;
if (truthy(z_97515)) {
{
double q2_97526 = ({ double t236993 = (num(v0_97520) - num(({ Value t236991 = get(z_97515, NM(182), SITE(149329)); element(t236991, j_97519); }))); (t236993 / ({ Value t236992 = get(a2_97511, NM(147), SITE(149330)); (num(t236992) - num(get(z_97515, NM(147), SITE(149331)))); })); });
if (((q2_97526 * d_97522) > 0.0)) {
(void)(m0_97523 = (((2.0 * q2_97526) * d_97522) / (q2_97526 + d_97522)));
}
}
}
if (truthy(e_97516)) {
{
double q2_97527 = ({ double t236996 = (num(({ Value t236994 = get(e_97516, NM(182), SITE(149332)); element(t236994, j_97519); })) - num(v1_97521)); (t236996 / ({ Value t236995 = get(e_97516, NM(147), SITE(149333)); (num(t236995) - num(get(b_97512, NM(147), SITE(149334)))); })); });
if (((q2_97527 * d_97522) > 0.0)) {
(void)(m1_97524 = (((2.0 * q2_97527) * d_97522) / (q2_97527 + d_97522)));
}
}
}
double v_97525 = ({ double t237000 = ({ double t236999 = ({ double t236998 = ((((2.0 * f32_97518) - (3.0 * f22_97517)) + 1.0) * num(v0_97520)); (t236998 + ({ double t236997 = (num(add(Value((f32_97518 - (2.0 * f22_97517))), f3_97514)) * h4_97513); (t236997 * m0_97523); })); }); (t236999 + (((3.0 * f22_97517) - (2.0 * f32_97518)) * num(v1_97521))); }); (t237000 + (((f32_97518 - f22_97517) * h4_97513) * m1_97524)); });
if (({ double t237001 = j_97519; (t237001 < G.N7_4540); })) {
(void)({ Value t237003 = get(self, NM(140), SITE(149335)); ({ const double t237002 = v_97525; put(t237003, Value(j_97519), Value(t237002)); t237002; }); });
} else {
if ((j_97519 == 13.0)) {
(void)({ const Value t237004 = add(get(p_97506, NM(7), SITE(149336)), Value(v_97525)); set(self, NM(7), t237004, SITE(149337)); t237004; });
} else {
(void)({ const double t237005 = v_97525; set(self, NM(674), Value(t237005), SITE(149338)); t237005; });
}
}
}
} }
(void)({ Value t237007 = get(self, NM(140), SITE(149339)); ({ const double t237006 = 0.0; put(t237007, Value(G.N7_4540), Value(t237006)); t237006; }); });
if (truthy(get(p_97506, NM(475), SITE(149340)))) {
(void)({ const Value t237008 = get(self, NM(77), SITE(149341)); ({ const Value t237009[] = {get(self, NM(140), SITE(149342))}; invoke(t237008, NM(194), SITE(149343), t237009, uint32_t(1)); }); });
} else {
(void)({ const Value t237010 = self; ({ const Value t237011[] = {Value((num(u_97507) / 0.25))}; invoke(t237010, NM(416), SITE(149344), t237011, uint32_t(1)); }); });
}
(void)({ const Value t237012 = (less(f3_97514, Value(0.5), 0) ? get(a2_97511, NM(2518), SITE(149345)) : get(b_97512, NM(2518), SITE(149346))); set(self, NM(2518), t237012, SITE(149347)); t237012; });
return undefined;
}
// lean 143210
Value w16661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97685 = c[0]; Value y_97686 = c[1]; 
(void)({ const Value t237524 = self; ({ const Value t237525[] = {x_97685, y_97686}; invoke(t237524, NM(956), SITE(149859), t237525, uint32_t(2)); }); });
return listed({get(self, NM(1861), SITE(149860)), get(self, NM(3463), SITE(149861))});
}
// sail 143930
Value w16707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98062 = c[0]; Value v_98063 = c[1]; 
Value c2_98064 = get(self, NM(1816), SITE(150917));
if (!truthy(c2_98064)) {
return undefined;
}
Value k_98065 = get(v_98063, NM(158), SITE(150918)); Value y_98066 = get(v_98063, NM(8), SITE(150919)); Value g_98067 = get(self, NM(3211), SITE(150920));
(void)({ const Value t238916 = get(G.C_30, NM(36), SITE(150921)); set(x_98062, NM(173), t238916, SITE(150922)); t238916; });
(void)({ const double t238917 = 1.2; set(x_98062, NM(177), Value(t238917), SITE(150923)); t238917; });
(void)({ const Value t238918 = TX(13858); set(x_98062, NM(25), t238918, SITE(150924)); t238918; });
if (truthy(get(c2_98064, NM(2144), SITE(150925)))) {
{
double r4_98079 = (0.9 * num(k_98065));
(void)({ const Value t238919 = x_98062; invoke(t238919, NM(31), SITE(150926), nullptr, uint32_t(0)); });
(void)({ const Value t238920 = x_98062; ({ const Value t238921[] = {({ const Value t238922 = v_98063; ({ const Value t238923[] = {get(c2_98064, NM(7), SITE(150927))}; invoke(t238922, NM(108), SITE(150928), t238923, uint32_t(1)); }); }), Value((num(y_98066) - (num(get(c2_98064, NM(8), SITE(150929))) * num(k_98065))))}; invoke(t238920, NM(195), SITE(150930), t238921, uint32_t(2)); }); });
(void)({ const Value t238924 = x_98062; ({ const Value t238925[] = {get(c2_98064, NM(120), SITE(150931))}; invoke(t238924, NM(583), SITE(150932), t238925, uint32_t(1)); }); });
(void)({ const Value t238926 = x_98062; invoke(t238926, NM(174), SITE(150933), nullptr, uint32_t(0)); });
{ double i_98080 = 0.0;
for (; (i_98080 <= 12.0); (i_98080 = (i_98080 + 1.0))) {
{
double a2_98081 = ((M_PI * i_98080) / 12.0); double f4_98082 = (1.0 + (0.14 * std::sin(({ double t238928 = (i_98080 * 2.4); (t238928 + (num(get(c2_98064, NM(147), SITE(150934))) * 6.0)); }))));
(void)({ const Value t238929 = x_98062; ({ const Value t238930[] = {Value((((-std::cos(a2_98081)) * r4_98079) * f4_98082)), Value((((((-std::sin(a2_98081)) * r4_98079) * 0.5) * f4_98082) + (truthy(Jmod(i_98080, 2.0)) ? (0.06 * num(k_98065)) : 0.0)))}; invoke(t238929, NM(180), SITE(150935), t238930, uint32_t(2)); }); });
}
} }
(void)({ const Value t238931 = x_98062; invoke(t238931, NM(179), SITE(150936), nullptr, uint32_t(0)); });
(void)({ const Value t238932 = x_98062; invoke(t238932, NM(176), SITE(150937), nullptr, uint32_t(0)); });
(void)({ const Value t238933 = x_98062; invoke(t238933, NM(178), SITE(150938), nullptr, uint32_t(0)); });
(void)({ const Value t238934 = x_98062; invoke(t238934, NM(174), SITE(150939), nullptr, uint32_t(0)); });
{ double i_98083 = (-1.0);
for (; (i_98083 < 2.0); (i_98083 = (i_98083 + 1.0))) {
{
(void)({ const Value t238936 = x_98062; ({ const Value t238937[] = {Value(((i_98083 * r4_98079) * 0.7)), Value(0.0)}; invoke(t238936, NM(181), SITE(150940), t238937, uint32_t(2)); }); });
(void)({ const Value t238938 = x_98062; ({ const Value t238939[] = {Value(({ double t238941 = ((i_98083 * r4_98079) * 0.3); (t238941 + ((std::sin(({ double t238940 = (num(get(c2_98064, NM(147), SITE(150941))) * 5.0); (t238940 + i_98083); })) * 0.2) * num(k_98065))); })), Value((r4_98079 * 0.7)), Value(({ double t238942 = (0.1 * num(k_98065)); (t238942 * i_98083); })), Value((r4_98079 * 1.3))}; invoke(t238938, NM(227), SITE(150942), t238939, uint32_t(4)); }); });
}
} }
(void)({ const double t238943 = 0.6; set(x_98062, NM(45), Value(t238943), SITE(150943)); t238943; });
(void)({ const Value t238944 = x_98062; invoke(t238944, NM(178), SITE(150944), nullptr, uint32_t(0)); });
(void)({ const Value t238945 = x_98062; invoke(t238945, NM(38), SITE(150945), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t238946 = self; ({ const Value t238947[] = {get(get(g_98067, NM(1816), SITE(150946)), NM(7), SITE(150947)), get(get(g_98067, NM(1816), SITE(150948)), NM(8), SITE(150949))}; invoke(t238946, NM(956), SITE(150950), t238947, uint32_t(2)); }); });
Value ax2_98068 = ({ const Value t238948 = v_98063; ({ const Value t238949[] = {({ Value t238950 = get(self, NM(237), SITE(150951)); add(t238950, get(self, NM(1861), SITE(150952))); })}; invoke(t238948, NM(108), SITE(150953), t238949, uint32_t(1)); }); }); double ay2_98069 = (num(y_98066) - (num(get(self, NM(3463), SITE(150954))) * num(k_98065))); double cx_98070 = (num(ax2_98068) - (num(get(c2_98064, NM(232), SITE(150955))) * num(k_98065))); Value f3_98071 = get(c2_98064, NM(542), SITE(150956)); double r_98072 = (Jmax(0.14, (num(get(c2_98064, NM(152), SITE(150957))) * num(f3_98071))) * num(k_98065)); double cy_98073 = ({ double t238951 = (num(y_98066) - (r_98072 * 0.3)); Jmin(t238951, (num(y_98066) - (num(get(c2_98064, NM(197), SITE(150958))) * num(k_98065)))); }); double tilt2_98074 = (num(get(c2_98064, NM(120), SITE(150959))) * 0.8); double deep4_98075 = (r_98072 * (0.55 + (0.25 * num(f3_98071)))); double flap_98076 = (((std::sin((num(get(self, NM(148), SITE(150960))) * 31.0)) * 0.03) * num(k_98065)) * num(f3_98071));
if ((less(f3_98071, Value(0.12), 0) && less(get(c2_98064, NM(147), SITE(150961)), Value(0.6), 1))) {
{
(void)({ const Value t238952 = x_98062; invoke(t238952, NM(174), SITE(150962), nullptr, uint32_t(0)); });
(void)({ const Value t238953 = x_98062; ({ const Value t238954[] = {ax2_98068, Value(ay2_98069)}; invoke(t238953, NM(181), SITE(150963), t238954, uint32_t(2)); }); });
(void)({ const Value t238955 = x_98062; ({ const Value t238956[] = {Value((num(ax2_98068) - (0.8 * num(k_98065)))), Value((num(y_98066) - 1.0)), Value((num(add(ax2_98068, Value(cx_98070))) / 2.0)), Value((num(y_98066) - 1.0))}; invoke(t238955, NM(227), SITE(150964), t238956, uint32_t(4)); }); });
(void)({ const Value t238957 = x_98062; ({ const Value t238958[] = {Value((cx_98070 + (0.5 * num(k_98065)))), Value((num(y_98066) - (0.05 * num(k_98065))))}; invoke(t238957, NM(180), SITE(150965), t238958, uint32_t(2)); }); });
(void)({ const Value t238959 = x_98062; invoke(t238959, NM(178), SITE(150966), nullptr, uint32_t(0)); });
(void)({ const Value t238960 = x_98062; invoke(t238960, NM(174), SITE(150967), nullptr, uint32_t(0)); });
(void)({ const Value t238961 = x_98062; ({ const Value t238962[] = {Value((cx_98070 - (0.9 * num(k_98065)))), Value((num(y_98066) - 1.0))}; invoke(t238961, NM(181), SITE(150968), t238962, uint32_t(2)); }); });
{ double i_98084 = 0.0;
for (; (i_98084 < 9.0); (i_98084 = (i_98084 + 1.0))) {
(void)({ const Value t238964 = x_98062; ({ const Value t238965[] = {Value((cx_98070 + (((-0.85) + (i_98084 * 0.18)) * num(k_98065)))), Value((num(y_98066) - ((0.1 + (0.13 * std::fabs(std::sin((i_98084 * 1.9))))) * num(k_98065)))), Value((cx_98070 + (((-0.75) + (i_98084 * 0.18)) * num(k_98065)))), Value((num(y_98066) - (0.03 * num(k_98065))))}; invoke(t238964, NM(227), SITE(150969), t238965, uint32_t(4)); }); });
} }
(void)({ const Value t238966 = x_98062; invoke(t238966, NM(179), SITE(150970), nullptr, uint32_t(0)); });
(void)({ const Value t238967 = x_98062; invoke(t238967, NM(176), SITE(150971), nullptr, uint32_t(0)); });
(void)({ const Value t238968 = x_98062; invoke(t238968, NM(178), SITE(150972), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t238969 = x_98062; invoke(t238969, NM(31), SITE(150973), nullptr, uint32_t(0)); });
(void)({ const Value t238970 = x_98062; ({ const Value t238971[] = {Value(cx_98070), Value(cy_98073)}; invoke(t238970, NM(195), SITE(150974), t238971, uint32_t(2)); }); });
(void)({ const Value t238972 = x_98062; ({ const Value t238973[] = {Value((-tilt2_98074))}; invoke(t238972, NM(583), SITE(150975), t238973, uint32_t(1)); }); });
(void)({ const Value t238974 = x_98062; invoke(t238974, NM(174), SITE(150976), nullptr, uint32_t(0)); });
(void)({ const Value t238975 = x_98062; ({ const Value t238976[] = {Value(0.0), Value((-r_98072))}; invoke(t238975, NM(181), SITE(150977), t238976, uint32_t(2)); }); });
(void)({ const Value t238977 = x_98062; ({ const Value t238978[] = {Value(((-deep4_98075) * 1.25)), Value((((-r_98072) * 1.02) + flap_98076)), Value(((-deep4_98075) * 1.25)), Value(((r_98072 * 1.02) + flap_98076)), Value(0.0), Value(r_98072)}; invoke(t238977, NM(228), SITE(150978), t238978, uint32_t(6)); }); });
(void)({ const Value t238979 = x_98062; ({ const Value t238980[] = {Value((deep4_98075 * 0.1)), Value(0.0), Value(0.0), Value((-r_98072))}; invoke(t238979, NM(227), SITE(150979), t238980, uint32_t(4)); }); });
(void)({ const Value t238981 = x_98062; invoke(t238981, NM(176), SITE(150980), nullptr, uint32_t(0)); });
(void)({ const Value t238982 = x_98062; invoke(t238982, NM(178), SITE(150981), nullptr, uint32_t(0)); });
(void)({ const double t238983 = 0.8; set(x_98062, NM(177), Value(t238983), SITE(150982)); t238983; });
(void)({ const double t238984 = 0.75; set(x_98062, NM(45), Value(t238984), SITE(150983)); t238984; });
(void)({ const Value t238985 = x_98062; invoke(t238985, NM(174), SITE(150984), nullptr, uint32_t(0)); });
{ double i_98085 = 0.0;
for (; (i_98085 < 3.0); (i_98085 = (i_98085 + 1.0))) {
{
Value q2_98086 = ({ Value t238987 = G.CANOPY_4575; element(t238987, i_98085); });
(void)({ const Value t238988 = x_98062; ({ const Value t238989[] = {Value(0.0), Value((r_98072 * num(q2_98086)))}; invoke(t238988, NM(181), SITE(150985), t238989, uint32_t(2)); }); });
(void)({ const Value t238990 = x_98062; ({ const Value t238991[] = {Value(((-deep4_98075) * 0.55)), Value(((r_98072 * num(q2_98086)) * 1.08)), Value((((-deep4_98075) * 0.92) * std::sqrt((1.0 - ((num(q2_98086) * num(q2_98086)) * 0.8))))), Value(((r_98072 * num(q2_98086)) * 0.75))}; invoke(t238990, NM(227), SITE(150986), t238991, uint32_t(4)); }); });
}
} }
(void)({ const Value t238992 = x_98062; invoke(t238992, NM(178), SITE(150987), nullptr, uint32_t(0)); });
(void)({ const Value t238993 = x_98062; invoke(t238993, NM(38), SITE(150988), nullptr, uint32_t(0)); });
(void)({ const double t238994 = 0.8; set(x_98062, NM(177), Value(t238994), SITE(150989)); t238994; });
(void)({ const Value t238995 = x_98062; invoke(t238995, NM(174), SITE(150990), nullptr, uint32_t(0)); });
Value jx_98077 = ({ const Value t238996[] = {Value(cx_98070), ax2_98068, Value(0.62)}; call(G.mix13_4506, undefined, t238996, uint32_t(3)); }); Value jy_98078 = ({ const Value t238997[] = {Value(cy_98073), Value(ay2_98069), Value(0.62)}; call(G.mix13_4506, undefined, t238997, uint32_t(3)); });
{ double i_98087 = 0.0;
for (; (i_98087 < 5.0); (i_98087 = (i_98087 + 1.0))) {
{
(void)({ const Value t238999 = x_98062; ({ const Value t239000[] = {Value((cx_98070 + ((std::sin(tilt2_98074) * r_98072) * num(({ Value t239001 = G.LINES3_4576; element(t239001, i_98087); }))))), Value((cy_98073 + ((r_98072 * num(({ Value t239002 = G.LINES3_4576; element(t239002, i_98087); }))) * std::cos(tilt2_98074))))}; invoke(t238999, NM(181), SITE(150991), t239000, uint32_t(2)); }); });
(void)({ const Value t239003 = x_98062; ({ const Value t239004[] = {jx_98077, jy_98078}; invoke(t239003, NM(180), SITE(150992), t239004, uint32_t(2)); }); });
}
} }
(void)({ const Value t239005 = x_98062; ({ const Value t239006[] = {jx_98077, jy_98078}; invoke(t239005, NM(181), SITE(150993), t239006, uint32_t(2)); }); });
(void)({ const Value t239007 = x_98062; ({ const Value t239008[] = {ax2_98068, Value(ay2_98069)}; invoke(t239007, NM(180), SITE(150994), t239008, uint32_t(2)); }); });
(void)({ const Value t239009 = x_98062; invoke(t239009, NM(178), SITE(150995), nullptr, uint32_t(0)); });
return undefined;
}
// bulbs 146285
Value w16884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_99320 = c[0]; Value high4_99321 = c[1]; Value w_99322 = c[2]; Value h4_99323 = c[3]; 
Value v_99324 = ({ Value t242477; t242477 = ({ const Value t242478 = get(get(A3_99320, NM(327), SITE(154338)), NM(3336), SITE(154339)); if (t242478.none()) goto L242476; get(t242478, NM(337), SITE(154340)); }); L242476: t242477; }); Value m3_99325 = get(get(A3_99320, NM(4), SITE(154341)), NM(117), SITE(154342));
if ((!truthy(v_99324) || !truthy(m3_99325))) {
return null;
}
double a2_99326 = 1000000000.0; double b_99327 = (-1000000000.0);
for (Walk t242479(listed({Value(0.86), Value(2.74)})); t242479.next();) { Value u_99328 = t242479.now();
{
Value p_99329 = ({ const Value t242480 = get(A3_99320, NM(1459), SITE(154343)); ({ const Value t242481[] = {add(get(m3_99325, NM(77), SITE(154344)), Value(11.0)), Value((-1.85)), u_99328}; invoke(t242480, NM(853), SITE(154345), t242481, uint32_t(3)); }); }); double x_99330 = ({ Value t242482 = element(p_99329, 0.0); (num(t242482) - num(element(get(A3_99320, NM(832), SITE(154346)), 0.0))); }); double y_99331 = ({ Value t242483 = element(p_99329, 1.0); (num(t242483) - num(element(get(A3_99320, NM(832), SITE(154347)), 1.0))); }); double z_99332 = ({ Value t242484 = element(p_99329, 2.0); (num(t242484) - num(element(get(A3_99320, NM(832), SITE(154348)), 2.0))); }); Value k_99333 = ({ double t242487 = ({ double t242486 = ({ double t242485 = (num(element(v_99324, 3.0)) * x_99330); (t242485 + (num(element(v_99324, 7.0)) * y_99331)); }); (t242486 + (num(element(v_99324, 11.0)) * z_99332)); }); add(Value(t242487), element(v_99324, 15.0)); });
if (less(k_99333, Value(1.0), 0)) {
return null;
}
Value q2_99334 = add(high4_99321, Value(({ double t242491 = ((1.0 - (num(({ double t242490 = ({ double t242489 = ({ double t242488 = (num(element(v_99324, 1.0)) * x_99330); (t242488 + (num(element(v_99324, 5.0)) * y_99331)); }); (t242489 + (num(element(v_99324, 9.0)) * z_99332)); }); add(Value(t242490), element(v_99324, 13.0)); })) / num(k_99333))) / 2.0); (t242491 * (num(h4_99323) - num(high4_99321))); })));
(void)(a2_99326 = Jmin(a2_99326, num(q2_99334)));
(void)(b_99327 = Jmax(b_99327, num(q2_99334)));
}
}
return listed({Value(a2_99326), Value(b_99327)});
}
// function 146481
Value w16896(const Call& c) { (void)c;     Value c2_99373 = c[0]; 
return Value(equal(get(get(c2_99373, NM(1196), SITE(154436)), NM(3598), SITE(154437)), Value(4.0)));
}
// again 147501
Value w17019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t243572 = self; invoke(t243572, NM(1299), SITE(155415), nullptr, uint32_t(0)); });
(void)({ const double t243573 = 0.0; set(self, NM(2193), Value(t243573), SITE(155416)); t243573; });
(void)({ const double t243574 = 0.0; set(self, NM(3644), Value(t243574), SITE(155417)); t243574; });
(void)({ const Value t243577 = ({ const Value t243575 = get(self, NM(463), SITE(155418)); ({ const Value t243576[] = {Value(function(w17020, "", 1, {}, 2))}; invoke(t243575, NM(52), SITE(155419), t243576, uint32_t(1)); }); }); set(self, NM(463), t243577, SITE(155420)); t243577; });
double one9_99648 = 0.0;
for (Walk t243578(({ Arr* t243579 = array(1); spread(t243579, get(self, NM(1382), SITE(155421))); Value{t243579}; })); t243578.next();) { Value v_99650 = t243578.now();
if ((({ Value t243580 = get(v_99650, NM(522), SITE(155422)); (num(t243580) - num(get(self, NM(147), SITE(155423)))); }) > 2.5)) {
(void)({ const Value t243581 = self; ({ const Value t243582[] = {v_99650, Value((truthy(({ const double t243583 = one9_99648; one9_99648 = (t243583 + 1.0); t243583; })) ? 0.9 : 2.5))}; invoke(t243581, NM(940), SITE(155424), t243582, uint32_t(2)); }); });
}
}
return undefined;
}
// smoke 147732
Value w17038(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99702 = c[0]; Value dt_99703 = c[1]; Value then_99704 = c[2]; 
Value n3_99705 = get(self, NM(966), SITE(155728)); bool on13_99706 = ((({ Value t243900 = ({ const Value t243898 = get(t_99702, NM(2599), SITE(155729)); truthy(t243898) ? t243898 : Value(0.0); }); (num(t243900) - num(({ const Value t243899 = get(t_99702, NM(1883), SITE(155730)); truthy(t243899) ? t243899 : Value(0.0); }))); }) > 22.0) && less(({ const Value t243901 = get(t_99702, NM(2691), SITE(155731)); truthy(t243901) ? t243901 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t243903 = (on13_99706 ? add(get(n3_99705, NM(1341), SITE(155732)), dt_99703) : Value(Jmax(0.0, ({ Value t243902 = get(n3_99705, NM(1341), SITE(155733)); (num(t243902) - (3.0 * num(dt_99703))); })))); set(n3_99705, NM(1341), t243903, SITE(155734)); t243903; });
if ((less(get(n3_99705, NM(1341), SITE(155735)), Value(0.9), 1) && !truthy(get(n3_99705, NM(3679), SITE(155736))))) {
{
(void)({ const bool t243904 = true; set(n3_99705, NM(3679), Value(t243904), SITE(155737)); t243904; });
(void)call(then_99704, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_99705, NM(1341), SITE(155738)), Value(0.0))) {
(void)({ const bool t243905 = false; set(n3_99705, NM(3679), Value(t243905), SITE(155739)); t243905; });
}
return Value(on13_99706);
}
// deal 148026
Value w17083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99854 = c[0]; 
if (truthy(({ const Value t244470 = ({ const bool t244467 = ((!truthy(({ const Value t244464 = self; invoke(t244464, NM(3690), SITE(156270), nullptr, uint32_t(0)); })) || !truthy(({ const Value t244465 = self; invoke(t244465, NM(145), SITE(156271), nullptr, uint32_t(0)); }))) || ({ Value t244466 = get(self, NM(2690), SITE(156272)); equal(t244466, Value(G.RUN4_4668)); })); t244467 ? Value(t244467) : get(self, NM(3692), SITE(156273)); }); truthy(t244470) ? t244470 : Value(less(({ const Value t244469 = add(({ const Value t244468 = get(self, NM(3693), SITE(156274)); truthy(t244468) ? t244468 : Value(0.0); }), dt_99854); set(self, NM(3693), t244469, SITE(156275)); t244469; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t244471 = 0.0; set(self, NM(3693), Value(t244471), SITE(156276)); t244471; });
Value need3_99855 = Value(object());
for (Walk t244472(G.HAND2_4679); t244472.next();) { Value g_99856 = t244472.now();
{
(void)({ const Value t244474 = add(({ const Value t244473 = element(need3_99855, g_99856); truthy(t244473) ? t244473 : Value(0.0); }), Value(1.0)); put(need3_99855, g_99856, t244474); t244474; });
if (((({ Value t244475 = get(self, NM(1071), SITE(156277)); less(t244475, element(element(G.KIND12_4674, g_99856), 2.0), 0); }) || !truthy(element(get(self, NM(1531), SITE(156278)), g_99856))) || ({ Value t244477 = lengthOf(({ const Value t244476 = element(get(self, NM(579), SITE(156279)), g_99856); truthy(t244476) ? t244476 : Value(array()); }), SITE(156280)); less(t244477, element(need3_99855, g_99856), 3); }))) {
continue;
}
Value S37_99857 = get(self, NM(3640), SITE(156281)); double top3_99858 = (0.36 + (0.7 * num(get(self, NM(1071), SITE(156282))))); Value L3_99859 = ({ const Value t244478 = element(get(self, NM(1531), SITE(156283)), g_99856); ({ const Value t244479[] = {Value(function(w17084, "", 1, {Value(top3_99858), g_99856, S37_99857, self}, 2))}; invoke(t244478, NM(52), SITE(156284), t244479, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_99859, SITE(156285)))) {
continue;
}
Value c2_99860 = element(L3_99859, double(i32(({ Value t244481 = ({ const Value t244480 = self; invoke(t244480, NM(1295), SITE(156286), nullptr, uint32_t(0)); }); (num(t244481) * num(lengthOf(L3_99859, SITE(156287)))); })) | i32(0.0)));
(void)({ const Value t244485 = ({ const Value t244483 = get(self, NM(579), SITE(156288)); const Value t244484 = g_99856; Value t244482 = element(t244483, t244484); if (!truthy(t244482)) { t244482 = Value(array()); put(t244483, t244484, t244482); } t244482; }); ({ const Value t244486[] = {get(c2_99860, NM(49), SITE(156289))}; invoke(t244485, NM(2), SITE(156290), t244486, uint32_t(1)); }); });
(void)({ const bool t244487 = true; set(self, NM(3692), Value(t244487), SITE(156291)); t244487; });
(void)({ const Value t244490 = ({ const Value t244488 = self; ({ const Value t244489[] = {get(c2_99860, NM(49), SITE(156292))}; invoke(t244488, NM(1234), SITE(156293), t244489, uint32_t(1)); }); }); ({ const Value t244491[] = {Value(function(w17085, "", 0, {self}, 2))}; invoke(t244490, NM(1245), SITE(156294), t244491, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 148372
Value w17192(const Call& c) { Globals& G = *now_; (void)c;     Value e_100035 = c[0]; 
return Value((({ Value t245450 = ({ Value t245447 = ({ const Value t245445[] = {e_100035, TX(197), TX(56), TX(6503), TX(14138), TX(14139)}; call(G.at13_4690, undefined, t245445, uint32_t(6)); }); add(t245447, Value((0.4 * num(({ const Value t245446[] = {e_100035, TX(14136), TX(6579)}; call(G.at13_4690, undefined, t245446, uint32_t(3)); }))))); }); (num(t245450) * num(({ const Value t245448 = e_100035; ({ const Value t245449[] = {Value((-1.0)), Value(4.0)}; invoke(t245448, NM(394), SITE(156949), t245449, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148402
Value w17220(const Call& c) { (void)c;     Value e_100063 = c[0]; 
return Value(({ double t245610 = ({ Value t245608 = ({ const Value t245605 = e_100063; ({ const Value t245606[] = {TX(8310), TX(204), TX(3378), TX(56)}; invoke(t245605, NM(53), SITE(157028), t245606, uint32_t(4)); }); }); (num(t245608) * (truthy(({ const Value t245607 = get(e_100063, NM(1351), SITE(157029)); truthy(t245607) ? t245607 : Value(less(get(e_100063, NM(128), SITE(157030)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t245610 * num(({ Value t245609 = get(e_100063, NM(341), SITE(157031)); add(t245609, Value((0.7 * num(get(e_100063, NM(3725), SITE(157032)))))); }))); }));
}
// function 148417
Value w17233(const Call& c) { (void)c;     Value e_100076 = c[0]; 
return Value((({ double t245716 = ({ Value t245713 = ({ const Value t245709 = e_100076; ({ const Value t245710[] = {TX(1902), TX(56), TX(204)}; invoke(t245709, NM(53), SITE(157078), t245710, uint32_t(3)); }); }); (num(t245713) * num(({ const Value t245711 = e_100076; ({ const Value t245712[] = {Value((-1.0)), Value(3.0)}; invoke(t245711, NM(394), SITE(157079), t245712, uint32_t(2)); }); }))); }); (t245716 * num(add(Value(0.35), ({ const Value t245714 = e_100076; ({ const Value t245715[] = {Value(25.0), Value(195.0)}; invoke(t245714, NM(411), SITE(157080), t245715, uint32_t(2)); }); })))); }) * 0.8));
}
// function 148473
Value w17285(const Call& c) { (void)c;     Value e_100128 = c[0]; 
return Value((equal(get(e_100128, NM(435), SITE(157269)), TX(2149)) ? 1.0 : (equal(get(e_100128, NM(435), SITE(157268)), TX(203)) ? 0.7 : 0.0)));
}
// function 148534
Value w17333(const Call& c) { Globals& G = *now_; (void)c;     Value e_100179 = c[0]; 
return ({ const Value t246296 = ({ const Value t246295[] = {Value(18.0), Value(21.5)}; call(G.run6_4707, undefined, t246295, uint32_t(2)); }); ({ const Value t246297[] = {e_100179}; call(t246296, undefined, t246297, uint32_t(1)); }); });
}
// function 148624
Value w17377(const Call& c) { (void)c;     Value e_100228 = c[0]; 
return Value((({ bool t246628 = equal(get(e_100228, NM(393), SITE(157510)), TX(6792)); (double(t246628) * num(({ const Value t246626 = e_100228; ({ const Value t246627[] = {Value(0.0), Value(5.0)}; invoke(t246626, NM(394), SITE(157511), t246627, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148663
Value w17413(const Call& c) { (void)c;     Value e_100264 = c[0]; 
return Value((({ Value t246857 = ({ const Value t246853 = e_100264; ({ const Value t246854[] = {TX(8310), TX(204), TX(56), TX(3378)}; invoke(t246853, NM(53), SITE(157638), t246854, uint32_t(4)); }); }); (num(t246857) * num(({ const Value t246855 = e_100264; ({ const Value t246856[] = {Value(3.0), Value(9.0)}; invoke(t246855, NM(394), SITE(157639), t246856, uint32_t(2)); }); }))); }) * 1.1));
}
// home 148826
Value w17495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100373 = c[0]; 
return ({ const Value t247513 = get(self, NM(111), SITE(158046)); ({ const Value t247514[] = {Value(function(w17496, "", 1, {r_100373, self}, 2))}; invoke(t247513, NM(370), SITE(158047), t247514, uint32_t(1)); }); });
}
// function 149448
Value w17572(const Call& c) { (void)c;   const Value log_100661 = c.fn->held_()[0];  Value e_100673 = c[0]; 
return ({ const Value t248600[] = {({ Obj* t248601 = object(2); t248601->put(NM(3772), Value(true)); copyInto(t248601, e_100673); Value{t248601}; })}; call(log_100661, undefined, t248600, uint32_t(1)); });
}
// second 150785
Value w17711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t250602 = ({ const Value t250600 = global(NM(50), SITE(161032)); ({ const Value t250601[] = {get(self, NM(966), SITE(161033))}; invoke(t250600, NM(458), SITE(161034), t250601, uint32_t(1)); }); }); ({ const Value t250603[] = {Value(function(w17712, "", 1, {}, 2))}; invoke(t250602, NM(370), SITE(161035), t250603, uint32_t(1)); }); });
}
// function 150786
Value w17712(const Call& c) { (void)c;     Value w_101248 = c[0]; 
return Value(!equal(w_101248, TX(1816)));
}
// function 150981
Value w17764(const Call& c) { (void)c;   const Value g_101398 = c.fn->held_()[0];  Value v_101399 = c[0]; 
return element(v_101399, g_101398);
}
// rolls 151241
Value w17820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_101533 = ({ Value t251418 = G.ART_1497; element(t251418, get(self, NM(135), SITE(161635))); }); Value ax2_101534 = get(A3_101533, NM(610), SITE(161636)); Value d_101535 = get(get(self, NM(2044), SITE(161637)), NM(1901), SITE(161638));
if (equal(get(get(self, NM(2044), SITE(161639)), NM(56), SITE(161640)), TX(134))) {
return Value(array());
}
return ({ const Value t251419 = ax2_101534; ({ const Value t251420[] = {Value(function(w17821, "", 2, {d_101535, ax2_101534}, 2))}; invoke(t251419, NM(52), SITE(161641), t251420, uint32_t(1)); }); });
}
// function 151450
Value w17837(const Call& c) { (void)c;     Value q2_101622 = c[0]; 
return Value(less(lengthOf(({ const Value t251706 = q2_101622; ({ const Value t251707[] = {Value(function(w17838, "", 1, {}, 2))}; invoke(t251706, NM(52), SITE(162011), t251707, uint32_t(1)); }); }), SITE(162012)), Value(9.0), 1));
}
// function 151803
Value w17859(const Call& c) { (void)c;     Value q2_101793 = c[0]; 
return Value(less(element(q2_101793, 0.0), Value(300.0), 1));
}
// function 152862
Value w17962(const Call& c) { (void)c;     Value q2_102382 = c[0]; 
return get(q2_102382, NM(126), SITE(163795));
}
// function 153116
Value w17996(const Call& c) { (void)c;   const Value base10_102603 = c.fn->held_()[0]; const double m4_102600 = num(c.fn->held_()[1]); const Value f3_102602 = c.fn->held_()[2]; const Value c2_102571 = c.fn->held_()[3]; const Value box10_102572 = c.fn->held_()[4]; const Value K_102570 = c.fn->held_()[5]; const Value s2_102574 = c.fn->held_()[6]; const Value k_102569 = c.fn->held_()[7];  const Value t254327 = listOf(c[0]); Value a2_102605 = element(t254327, 0.0); Value h4_102606 = element(t254327, 1.0); Value d_102607 = element(t254327, 2.0); Value i_102608 = c[1]; 
Value x_102609 = f17991(a2_102605, box10_102572, K_102570, s2_102574, k_102569); double y_102610 = ({ double t254328 = (num(base10_102603) - (num(h4_102606) * m4_102600)); (t254328 + (((num(element(get(f3_102602, NM(251), SITE(164118)), 1.0)) - num(d_102607)) * m4_102600) * 0.25)); });
if (truthy(i_102608)) { (void)({ const Value t254329 = c2_102571; ({ const Value t254330[] = {x_102609, Value(y_102610)}; invoke(t254329, NM(180), SITE(164119), t254330, uint32_t(2)); }); });
 } else { (void)({ const Value t254331 = c2_102571; ({ const Value t254332[] = {x_102609, Value(y_102610)}; invoke(t254331, NM(181), SITE(164120), t254332, uint32_t(2)); }); });
 }
return undefined;
}
// slope 154035
Value w18072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_102955 = c[0]; 
Value q2_102956 = get(self, NM(789), SITE(165312)); double dt_102957 = (truthy(q2_102956) ? ({ Value t255455 = get(self, NM(148), SITE(165313)); (num(t255455) - num(get(q2_102956, NM(147), SITE(165314)))); }) : 9.0);
if ((((!truthy(q2_102956) || (dt_102957 < 0.0)) || (dt_102957 > 2.0)) || (std::fabs((num(g_102955) - num(get(q2_102956, NM(251), SITE(165315))))) > 6.0))) {
return get(({ const Value t255456 = made(SHAPE(2466), {g_102955, get(self, NM(148), SITE(165316)), g_102955, get(self, NM(148), SITE(165317))}); set(self, NM(789), t255456, SITE(165318)); t255456; }), NM(344), SITE(165319));
}
(void)({ const Value t255457 = q2_102956; const Value t255459 = get(t255457, NM(251), SITE(165320)); const Value t255460 = add(t255459, Value(((num(g_102955) - num(get(q2_102956, NM(251), SITE(165321)))) * (1.0 - std::exp(((-dt_102957) / 0.5)))))); set(t255457, NM(251), t255460, SITE(165322)); t255460; });
(void)({ const Value t255461 = get(self, NM(148), SITE(165323)); set(q2_102956, NM(147), t255461, SITE(165324)); t255461; });
if ((({ Value t255462 = get(self, NM(148), SITE(165325)); (num(t255462) - num(get(q2_102956, NM(53), SITE(165326)))); }) > 0.5)) {
{
(void)({ const Value t255463 = get(self, NM(148), SITE(165327)); set(q2_102956, NM(53), t255463, SITE(165328)); t255463; });
if ((std::fabs(({ Value t255464 = get(q2_102956, NM(251), SITE(165329)); (num(t255464) - num(get(q2_102956, NM(344), SITE(165330)))); })) > 0.07)) {
(void)({ const Value t255465 = get(q2_102956, NM(251), SITE(165331)); set(q2_102956, NM(344), t255465, SITE(165332)); t255465; });
}
}
}
return get(q2_102956, NM(344), SITE(165333));
}
// lay3 154676
Value w18141(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_103186 = c.fn->held_()[0]; const Value x_103162 = c.fn->held_()[1]; const double e_103187 = num(c.fn->held_()[2]); Box* wedge2_103195 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value inside13_103189 = c.fn->held_()[4]; const Value soft9_103185 = c.fn->held_()[5]; Box* pour_103201 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_103202 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_103204 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_103275 = c[0]; Value L3_103276 = c[1]; Value t256702 = c[2]; if (t256702.undef()) t256702 = l_103186; Value l12_103277 = t256702; 

if (less(l12_103277, l_103186, 1)) {
while ((less(lengthOf(L3_103276, SITE(166922)), Value(2.0), 1) && ({ Value t256705 = ({ const Value t256703 = L3_103276; ({ const Value t256704[] = {Value(function(w18143, "", 2, {x_103162}, 2)), Value((-9.0))}; invoke(t256703, NM(459), SITE(166923), t256704, uint32_t(2)); }); }); less(t256705, Value((e_103187 - num(l12_103277))), 1); }))) {
(void)({ const Value t256706 = L3_103276; ({ const Value t256707[] = {Value(1.0), Value(1.0)}; invoke(t256706, NM(333), SITE(166924), t256707, uint32_t(2)); }); });
}
}
Value W9_103279 = ({ const Value t256708 = L3_103276; ({ const Value t256709[] = {Value(function(w18144, "", 1, {x_103162}, 2))}; invoke(t256708, NM(16), SITE(166925), t256709, uint32_t(1)); }); }); double free4_103280 = ({ double t256712 = (e_103187 - num(l12_103277)); (t256712 - num(({ const Value t256710 = W9_103279; ({ const Value t256711[] = {Value(function(w18145, "", 2, {}, 2)), Value(0.0)}; invoke(t256710, NM(459), SITE(166926), t256711, uint32_t(2)); }); }))); }); double n3_103281 = (num(lengthOf(L3_103276, SITE(166927))) - 1.0);
Box* X_103282 = box(l12_103277);
(void)({ const Value t256713 = L3_103276; ({ const Value t256714[] = {Value(function(w18146, "", 2, {Value(reinterpret_cast<uint64_t>(wedge2_103195), 0), inside13_103189, Value(reinterpret_cast<uint64_t>(X_103282), 0), y2_103275, W9_103279, soft9_103185, x_103162, Value(n3_103281), Value(e_103187), Value(reinterpret_cast<uint64_t>(pour_103201), 0), Value(reinterpret_cast<uint64_t>(fuel2_103202), 0), Value(reinterpret_cast<uint64_t>(level2_103204), 0), Value(free4_103280), self}, 2))}; invoke(t256713, NM(21), SITE(166928), t256714, uint32_t(1)); }); });
return undefined;
}
// need3 154809
Value f18165(Value L3_103347, double air_103351, Value x_103162) { 
return ({ const Value t256855 = L3_103347; ({ const Value t256856[] = {Value(function(w18166, "", 2, {Value(air_103351), x_103162}, 2)), Value((-air_103351))}; invoke(t256855, NM(459), SITE(167022), t256856, uint32_t(2)); }); });
}
// key 155359
Value w18225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103584 = c[0]; 
if (equal(k_103584, TX(14067))) {
(void)({ const Value t257380 = self; invoke(t257380, NM(859), SITE(167467), nullptr, uint32_t(0)); });
} else {
if (((equal(get(self, NM(1961), SITE(167468)), Value(0.0)) && equal(get(self, NM(1047), SITE(167469)), TX(14468))) && (equal(k_103584, TX(14469)) || equal(k_103584, TX(14470))))) {
(void)({ const Value t257381 = self; ({ const Value t257382[] = {Value((equal(k_103584, TX(14469)) ? (-1.0) : 1.0))}; invoke(t257381, NM(2432), SITE(167470), t257382, uint32_t(1)); }); });
} else {
if ((equal(k_103584, TX(14471)) || equal(k_103584, TX(14472)))) {
(void)({ const Value t257383 = self; ({ const Value t257384[] = {Value(1.0)}; invoke(t257383, NM(380), SITE(167471), t257384, uint32_t(1)); }); });
} else {
if ((equal(k_103584, TX(14473)) || equal(k_103584, TX(14474)))) {
(void)({ const Value t257385 = self; ({ const Value t257386[] = {Value((-1.0))}; invoke(t257385, NM(380), SITE(167472), t257386, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// picture 155477
Value w18238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_103621 = c[0]; 
(void)({ const Value t257538 = get(self, NM(847), SITE(167634)); ({ const Value t257539[] = {now4_103621}; invoke(t257538, NM(2457), SITE(167635), t257539, uint32_t(1)); }); });
Value still12_103622 = ({ const Value t257540 = get(self, NM(137), SITE(167636)); invoke(t257540, NM(541), SITE(167637), nullptr, uint32_t(0)); }); double dt_103623 = Jmin(0.05, (num(get(get(self, NM(847), SITE(167638)), NM(2460), SITE(167639))) / 1000.0));
(void)({ const double t257541 = (truthy(still12_103622) ? 0.0 : dt_103623); set(self, NM(2460), Value(t257541), SITE(167640)); t257541; });
Value to_103624 = ({ const Value t257542 = get(self, NM(1470), SITE(167641)); !t257542.none() ? t257542 : get(self, NM(1961), SITE(167642)); }); Value was_103625 = get(self, NM(53), SITE(167643));
if (truthy(({ const bool t257544 = ({ Value t257543 = get(self, NM(1470), SITE(167644)); !equal(t257543, ({ 0.0; undefined; })); }); t257544 ? Value(t257544) : still12_103622; }))) {
(void)({ const Value t257545 = to_103624; set(self, NM(53), t257545, SITE(167645)); t257545; });
} else {
{
(void)({ const Value t257546 = self; const Value t257548 = get(t257546, NM(53), SITE(167646)); const Value t257549 = add(t257548, Value(((num(to_103624) - num(get(self, NM(53), SITE(167647)))) * (1.0 - std::exp(((-dt_103623) / 0.075)))))); set(t257546, NM(53), t257549, SITE(167648)); t257549; });
if ((std::fabs((num(to_103624) - num(get(self, NM(53), SITE(167649))))) < 0.0015)) {
(void)({ const Value t257550 = to_103624; set(self, NM(53), t257550, SITE(167650)); t257550; });
}
}
}
if (!equal(get(self, NM(53), SITE(167651)), was_103625)) {
(void)({ const Value t257551 = self; invoke(t257551, NM(1220), SITE(167652), nullptr, uint32_t(0)); });
}
(void)({ const Value t257552 = self; invoke(t257552, NM(3911), SITE(167653), nullptr, uint32_t(0)); });
(void)({ const Value t257553 = self; invoke(t257553, NM(2510), SITE(167654), nullptr, uint32_t(0)); });
if (equal(get(self, NM(53), SITE(167655)), to_103624)) {
{
if (truthy(get(self, NM(2763), SITE(167656)))) {
{
(void)({ const bool t257554 = false; set(self, NM(2763), Value(t257554), SITE(167657)); t257554; });
(void)({ Value t257556; t257556 = ({ const Value t257557 = get(self, NM(137), SITE(167658)); const Value t257558 = get(t257557, NM(1767), SITE(167659)); if (t257558.none()) goto L257555; call(t257558, t257557, nullptr, uint32_t(0)); }); L257555: t257556; });
}
}
(void)({ const Value t257559 = self; ({ const Value t257560[] = {({ const Value t257561[] = {Value((num(get(get(self, NM(847), SITE(167660)), NM(2460), SITE(167661))) * 0.25)), Value(4.0), Value(12.0)}; call(G.clamp28_4847, undefined, t257561, uint32_t(3)); })}; invoke(t257559, NM(3912), SITE(167662), t257560, uint32_t(1)); }); });
}
}
if (truthy(get(element(get(self, NM(3908), SITE(167663)), 0.0), NM(979), SITE(167664)))) {
return undefined;
}
(void)({ const Value t257562 = self; const Value t257564 = get(t257562, NM(147), SITE(167665)); const Value t257565 = add(t257564, Value((truthy(still12_103622) ? 0.0 : dt_103623))); set(t257562, NM(147), t257565, SITE(167666)); t257565; });
Value m3_103626 = ((equal(get(self, NM(1047), SITE(167668)), TX(3216)) || equal(get(self, NM(1047), SITE(167669)), TX(14475))) ? f5081((truthy(still12_103622) ? Value(1.5) : get(self, NM(147), SITE(167667)))) : null); Value A3_103627 = ({ const Value t257566 = get(get(get(self, NM(137), SITE(167670)), NM(1054), SITE(167671)), NM(2470), SITE(167672)); truthy(t257566) ? t257566 : Value(0.0); });
Value turn5_103628 = Value(0.0);
if (truthy(m3_103626)) {
{
(void)(turn5_103628 = get(m3_103626, NM(380), SITE(167673)));
(void)({ const Value t257567 = get(m3_103626, NM(537), SITE(167674)); set(self, NM(7), t257567, SITE(167675)); t257567; });
(void)({ const double t257568 = 0.0; set(self, NM(2693), Value(t257568), SITE(167676)); t257568; });
Value q2_103629 = f5081(add((truthy(still12_103622) ? Value(1.5) : get(self, NM(147), SITE(167677))), Value(0.05)));
(void)({ const double t257570 = (({ Value t257569 = get(q2_103629, NM(537), SITE(167678)); (num(t257569) - num(get(m3_103626, NM(537), SITE(167679)))); }) / 0.05); set(self, NM(632), Value(t257570), SITE(167680)); t257570; });
}
} else {
{
(void)(turn5_103628 = (equal(get(self, NM(1047), SITE(167683)), TX(4871)) ? ({ const Value t257571[] = {A3_103627, Value((-50.0)), Value(50.0)}; call(G.clamp28_4847, undefined, t257571, uint32_t(3)); }) : Value((({ Value t257572 = get(self, NM(537), SITE(167681)); (num(t257572) - num(get(self, NM(7), SITE(167682)))); }) * 16.0))));
if (((equal(get(self, NM(1047), SITE(167684)), TX(4871)) && (std::fabs(num(A3_103627)) < 6.0)) && equal(get(self, NM(2388), SITE(167685)), TX(2788)))) {
(void)({ const Value t257573 = self; ({ const Value t257574[] = {TX(702)}; invoke(t257573, NM(2167), SITE(167686), t257574, uint32_t(1)); }); });
}
double near13_103630 = ((equal(get(self, NM(1047), SITE(167687)), TX(4871)) && (std::fabs(num(A3_103627)) < G.MARK2_4852)) ? ((num(A3_103627) / G.MARK2_4852) * 0.1) : 0.0); Value goal_103631 = ({ Value t257576 = ({ const Value t257575[] = {add(get(self, NM(537), SITE(167688)), Value(near13_103630)), Value((-0.05)), Value(2.05)}; call(G.clamp28_4847, undefined, t257575, uint32_t(3)); }); add(t257576, Value((num(get(self, NM(2597), SITE(167689))) * 0.16))); });
(void)({ const Value t257577 = self; const Value t257579 = get(t257577, NM(2597), SITE(167690)); const double t257580 = (num(t257579) * std::exp(((-dt_103623) / 0.12))); set(t257577, NM(2597), Value(t257580), SITE(167691)); t257580; });
if (truthy(still12_103622)) {
{
(void)({ const Value t257581 = get(self, NM(537), SITE(167692)); set(self, NM(7), t257581, SITE(167693)); t257581; });
(void)({ const double t257582 = 0.0; set(self, NM(2693), Value(t257582), SITE(167694)); t257582; });
}
} else {
{ double i_103632 = 0.0;
for (; (i_103632 < 4.0); (i_103632 = (i_103632 + 1.0))) {
{
double d_103633 = (dt_103623 / 4.0);
(void)({ const Value t257584 = self; const Value t257586 = get(t257584, NM(2693), SITE(167695)); const Value t257587 = add(t257586, Value((({ double t257588 = ((num(goal_103631) - num(get(self, NM(7), SITE(167696)))) * 34.0); (t257588 - (num(get(self, NM(2693), SITE(167697))) * 11.0)); }) * d_103633))); set(t257584, NM(2693), t257587, SITE(167698)); t257587; });
(void)({ const Value t257589 = self; const Value t257591 = get(t257589, NM(7), SITE(167699)); const Value t257592 = add(t257591, Value((num(get(self, NM(2693), SITE(167700))) * d_103633))); set(t257589, NM(7), t257592, SITE(167701)); t257592; });
}
} }
}
(void)({ const Value t257593 = get(self, NM(2693), SITE(167702)); set(self, NM(632), t257593, SITE(167703)); t257593; });
}
}
if (!truthy(still12_103622)) {
(void)({ const Value t257594 = self; const Value t257596 = get(t257594, NM(105), SITE(167704)); const Value t257597 = add(t257596, Value((33.0 * dt_103623))); set(t257594, NM(105), t257597, SITE(167705)); t257597; });
}
(void)({ const Value t257598 = turn5_103628; set(self, NM(1881), t257598, SITE(167706)); t257598; });
(void)({ const Value t257599 = self; ({ const Value t257600[] = {turn5_103628}; invoke(t257599, NM(322), SITE(167707), t257600, uint32_t(1)); }); });
return undefined;
}
// learn 155842
Value w18266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_103799 = c[0]; 
(void)({ const Value t257936 = done2_103799; set(self, NM(881), t257936, SITE(167950)); t257936; });
(void)({ const Value t257937 = null; set(self, NM(113), t257937, SITE(167951)); t257937; });
return undefined;
}
// side7 155869
bool f18270(Value c2_103809, Value p_103801) { 
return (!equal(element(c2_103809, 0.0), TX(1486)) || ({ double t258042 = std::fabs(num(({ const Value t258037 = ({ Value t258036 = get(p_103801, NM(3924), SITE(168058)); element(t258036, num(({ const Value t258034 = c2_103809; ({ const Value t258035[] = {Value(1.0), Value((-1.0))}; invoke(t258034, NM(226), SITE(168059), t258035, uint32_t(2)); }); }))); }); !t258037.none() ? t258037 : Value(0.0); }))); (t258042 >= std::fabs(num(({ const Value t258041 = ({ Value t258040 = get(p_103801, NM(3924), SITE(168060)); element(t258040, double(i32(num(({ const Value t258038 = c2_103809; ({ const Value t258039[] = {Value(1.0), Value((-1.0))}; invoke(t258038, NM(226), SITE(168061), t258039, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t258041.none() ? t258041 : Value(0.0); })))); }));
}
Value w18270(const Call& c) { (void)c; const Value p_103801 = c.fn->held_()[0]; return Value(f18270(c[0], p_103801)); }
// sec4 156737
Value w18307(const Call& c) { (void)c;     Value v_103907 = c[0]; 
return ({ const Value t258297 = v_103907; ({ const Value t258298[] = {Value(2.0)}; invoke(t258297, NM(189), SITE(168278), t258298, uint32_t(1)); }); });
}
// act 157390
Value w18499(const Call& c) { (void)c;     Value x_104084 = c[0]; Value k_104085 = c[1]; Value D10_104086 = c[2]; 
(void)({ const Value t258413 = TX(2441); set(get(get(x_104084, NM(77), SITE(168469)), NM(2039), SITE(168470)), NM(75), t258413, SITE(168471)); t258413; });
(void)({ const double t258414 = 1.0; set(get(x_104084, NM(196), SITE(168472)), NM(2057), Value(t258414), SITE(168473)); t258414; });
(void)({ const Value t258415 = D10_104086; ({ const Value t258416[] = {get(x_104084, NM(77), SITE(168474))}; invoke(t258415, NM(2553), SITE(168475), t258416, uint32_t(1)); }); });
return undefined;
}
// ask 157440
Value w18513(const Call& c) { (void)c;     Value x_104100 = c[0]; 
return (truthy(get(get(x_104100, NM(196), SITE(168501)), NM(1785), SITE(168502))) ? listed({TX(15361), listed({listed({TX(15362), TX(15363), TX(15364)}), listed({TX(2913), TX(15365), TX(14800)})})}) : null);
}
// none 157451
Value w18517(const Call& c) { Globals& G = *now_; (void)c;     Value x_104109 = c[0]; Value D10_104110 = c[1]; 
Value was_104111 = ({ const Value t258441[] = {x_104109}; call(G.moved_4894, undefined, t258441, uint32_t(1)); });
if (!truthy(get(get(get(x_104109, NM(77), SITE(168515)), NM(2039), SITE(168516)), NM(75), SITE(168517)))) {
(void)({ const Value t258442 = TX(3010); set(get(get(x_104109, NM(77), SITE(168518)), NM(2039), SITE(168519)), NM(75), t258442, SITE(168520)); t258442; });
}
if (!truthy(was_104111)) {
(void)({ const Value t258443 = D10_104110; ({ const Value t258444[] = {get(x_104109, NM(77), SITE(168521))}; invoke(t258443, NM(2553), SITE(168522), t258444, uint32_t(1)); }); });
}
return (truthy(was_104111) ? TX(15372) : glue({TX(15373), G.FOOT3_4889, TX(15374)}));
}
// out7 157627
Value w18574(const Call& c) { (void)c;     Value x_104158 = c[0]; Value id_104159 = c[1]; 
return Value(({ Value t258470 = ({ const Value t258469 = ({ Value t258467; t258467 = ({ const Value t258468 = element(get(get(x_104158, NM(77), SITE(168633)), NM(2006), SITE(168634)), id_104159); if (t258468.none()) goto L258466; get(t258468, NM(951), SITE(168635)); }); L258466: t258467; }); truthy(t258469) ? t258469 : Value(0.0); }); less(t258470, get(x_104158, NM(1365), SITE(168636)), 1); }));
}
// ours2 157975
Value w18612(const Call& c) { Globals& G = *now_; (void)c;     Value i_104228 = c[0]; Value lent2_104229 = c[1]; 
return ({ const Value t258543 = ({ const bool t258541 = !truthy(lent2_104229); !t258541 ? Value(t258541) : ({ const Value t258540[] = {i_104228}; call(G.given_4935, undefined, t258540, uint32_t(1)); }); }); truthy(t258543) ? t258543 : ({ const Value t258542[] = {i_104228}; call(G.carName_4934, undefined, t258542, uint32_t(1)); }); });
}
// wearOf 158167
Value w18650(const Call& c) { (void)c;     Value car3_104288 = c[0]; Value part2_104289 = c[1]; 
return ({ const Value t258654 = get(car3_104288, NM(1968), SITE(168738)); ({ const Value t258655[] = {Value(function(w18651, "", 2, {part2_104289}, 2)), Value(1.0)}; invoke(t258654, NM(459), SITE(168739), t258655, uint32_t(2)); }); });
}
// function 158631
Value w18751(const Call& c) { (void)c;     Value q2_104472 = c[0]; 
return Value(equal(get(q2_104472, NM(158), SITE(168991)), TX(1339)));
}
// title 158817
Value w18826(const Call& c) { (void)c;      
return TX(15613);
}
// text 158817
Value w18827(const Call& c) { (void)c;      
return TX(15614);
}
// finance 159057
Value w18883(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104636 = c[0]; Value id_104637 = c[1]; 
(void)({ const Value t259397[] = {s2_104636}; call(G.free2_5105, undefined, t259397, uint32_t(1)); });
Value l_104638 = ({ const Value t259398 = get(s2_104636, NM(1774), SITE(169303)); ({ const Value t259399[] = {Value(function(w18884, "", 1, {id_104637}, 2))}; invoke(t259398, NM(370), SITE(169304), t259399, uint32_t(1)); }); });
(void)({ const Value t259400[] = {l_104638, TX(15627)}; call(G.need2_5104, undefined, t259400, uint32_t(2)); });
(void)({ const Value t259401[] = {Value((((less(get(l_104638, NM(535), SITE(169305)), Value(12000.0), 3) && less(get(s2_104636, NM(64), SITE(169306)), Value(40.0), 3)) && !truthy(get(s2_104636, NM(2015), SITE(169307)))) && !({ Value t259403 = get(get(s2_104636, NM(1982), SITE(169308)), NM(3967), SITE(169309)); less(t259403, ({ const Value t259402[] = {s2_104636}; call(G.stamp2_5031, undefined, t259402, uint32_t(1)); }), 1); }))), TX(15660)}; call(G.need2_5104, undefined, t259401, uint32_t(2)); });
(void)({ const Value t259404[] = {Value(less(lengthOf(get(s2_104636, NM(1417), SITE(169310)), SITE(169311)), Value(4.0), 0)), TX(15635)}; call(G.need2_5104, undefined, t259404, uint32_t(2)); });
Value down5_104639 = ({ const Value t259405[] = {Value((num(get(l_104638, NM(535), SITE(169312))) * 0.35))}; call(G.round52_4918, undefined, t259405, uint32_t(1)); }); double rest5_104640 = (num(get(l_104638, NM(535), SITE(169313))) - num(down5_104639));
(void)({ const Value t259406[] = {s2_104636, down5_104639}; call(G.cash_5107, undefined, t259406, uint32_t(2)); });
(void)({ const Value t259407 = made(SHAPE(2532), {Value(Jround((rest5_104640 * 1.12))), Value(rest5_104640), Value(Jround((rest5_104640 * 0.006))), get(get(l_104638, NM(957), SITE(169314)), NM(49), SITE(169315))}); set(s2_104636, NM(2015), t259407, SITE(169316)); t259407; });
(void)f5261(s2_104636, Value(rest5_104640), TX(3068));
(void)({ const Value t259408 = G.A2_5108; ({ const Value t259409[] = {s2_104636, id_104637}; invoke(t259408, NM(2147), SITE(169317), t259409, uint32_t(2)); }); });
(void)({ const Value t259410[] = {s2_104636, glue({({ const Value t259411[] = {Value(rest5_104640)}; call(G.money_4917, undefined, t259411, uint32_t(1)); }), TX(15661), ({ const Value t259412[] = {get(get(s2_104636, NM(2015), SITE(169318)), NM(1957), SITE(169319))}; call(G.money_4917, undefined, t259412, uint32_t(1)); }), TX(15662)})}; call(G.note_4994, undefined, t259410, uint32_t(2)); });
return undefined;
}
// function 159162
Value w18893(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104667 = c.fn->held_()[0]; const Value c2_104669 = c.fn->held_()[1];  Value x_104673 = c[0]; 
return ({ const Value t259570[] = {s2_104667, c2_104669, x_104673}; call(G.spell2_5061, undefined, t259570, uint32_t(3)); });
}
// dyno 159179
Value w18895(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104681 = c[0]; Value id_104682 = c[1]; 
(void)({ const Value t259595[] = {s2_104681}; call(G.free2_5105, undefined, t259595, uint32_t(1)); });
Value c2_104683 = ({ const Value t259596[] = {s2_104681, id_104682}; call(G.own8_5032, undefined, t259596, uint32_t(2)); });
(void)({ const Value t259597[] = {({ const Value t259599 = c2_104683; !truthy(t259599) ? t259599 : ({ const Value t259598[] = {s2_104681, c2_104683}; call(G.ready6_5029, undefined, t259598, uint32_t(2)); }); }), TX(3137)}; call(G.need2_5104, undefined, t259597, uint32_t(2)); });
(void)({ const Value t259600[] = {s2_104681, Value(200.0)}; call(G.cash_5107, undefined, t259600, uint32_t(2)); });
(void)({ const Value t259601[] = {s2_104681}; call(G.evening_5106, undefined, t259601, uint32_t(1)); });
(void)f5261(s2_104681, Value((-200.0)), TX(2976));
(void)({ const Value t259602[] = {s2_104681, TX(2778), get(c2_104683, NM(135), SITE(169448)), TX(2947), listed({TX(15685), TX(723)}), Value(6.0), Value(false)}; call(G.show3_5101, undefined, t259602, uint32_t(7)); });
if (truthy(get(c2_104683, NM(1985), SITE(169449)))) {
{
(void)({ const Value t259603 = G.W8_5183; ({ const Value t259604[] = {s2_104681, c2_104683, TX(2778)}; invoke(t259603, NM(1960), SITE(169450), t259604, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t259605 = G.W8_5183; ({ const Value t259606[] = {s2_104681, c2_104683}; invoke(t259605, NM(1154), SITE(169451), t259606, uint32_t(2)); }); });
for (Walk t259607(get(c2_104683, NM(1968), SITE(169452))); t259607.next();) { Value x_104685 = t259607.now();
if (truthy(({ const Value t259608 = listed({TX(2796), TX(2797), TX(2953)}); ({ const Value t259609[] = {get(({ Value t259610 = G.FAULTS_4950; element(t259610, get(x_104685, NM(196), SITE(169453))); }), NM(1828), SITE(169454))}; invoke(t259608, NM(292), SITE(169455), t259609, uint32_t(1)); }); }))) {
(void)({ const bool t259612 = ({ const bool t259611 = true; set(x_104685, NM(1952), Value(t259611), SITE(169456)); t259611; }); set(x_104685, NM(1932), Value(t259612), SITE(169457)); t259612; });
}
}
(void)({ const Value t259614 = ({ const Value t259613[] = {s2_104681}; call(G.stamp2_5031, undefined, t259613, uint32_t(1)); }); set(c2_104683, NM(1979), t259614, SITE(169458)); t259614; });
if (truthy(get(c2_104683, NM(615), SITE(169459)))) {
(void)({ const bool t259615 = true; set(get(c2_104683, NM(615), SITE(169460)), NM(1241), Value(t259615), SITE(169461)); t259615; });
}
Value k_104684 = ({ Value t259616 = G.CARS4_4928; element(t259616, get(c2_104683, NM(135), SITE(169462))); });
(void)({ const Value t259617[] = {s2_104681, glue({TX(15686), ({ const Value t259618[] = {get(c2_104683, NM(135), SITE(169463))}; call(G.the_4938, undefined, t259618, uint32_t(1)); }), TX(2807), ((less(get(k_104684, NM(657), SITE(169467)), Value(0.02), 1) && ({ Value t259622 = get(c2_104683, NM(1978), SITE(169468)); !equal(t259622, get(k_104684, NM(1978), SITE(169469))); })) ? glue({TX(15687), ({ const Value t259619[] = {({ const Value t259620[] = {get(c2_104683, NM(135), SITE(169464)), get(k_104684, NM(1978), SITE(169465))}; call(G.finalName_5113, undefined, t259620, uint32_t(2)); })}; call(G.low6_4992, undefined, t259619, uint32_t(1)); }), TX(15688), ({ const Value t259621[] = {get(k_104684, NM(657), SITE(169466))}; call(G.sec5_4919, undefined, t259621, uint32_t(1)); }), TX(15689)}) : TX(15690))})}; call(G.note_4994, undefined, t259617, uint32_t(2)); });
return undefined;
}
// winter 159725
Value w18948(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104848 = c[0]; Value k_104849 = c[1]; 
(void)({ const Value t260359[] = {({ const Value t260360 = get(s2_104848, NM(499), SITE(170031)); !truthy(t260360) ? t260360 : Value(!truthy(get(s2_104848, NM(2049), SITE(170032)))); }), TX(15836)}; call(G.need2_5104, undefined, t260359, uint32_t(2)); });
(void)f5440(s2_104848, k_104849);
return undefined;
}
// finalNote 159742
Value w18960(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104867 = c[0]; Value f3_104868 = c[1]; Value who4_104869 = c[2]; 
Value k_104870 = ({ Value t260388 = G.CARS4_4928; element(t260388, get(c2_104867, NM(135), SITE(170047))); }); Value best2_104871 = (less(get(k_104870, NM(657), SITE(170049)), Value(0.02), 1) ? get(k_104870, NM(1978), SITE(170048)) : Value(1.0));
if (truthy(get(c2_104867, NM(1979), SITE(170050)))) {
return (!equal(best2_104871, f3_104868) ? TX(15845) : (equal(f3_104868, Value(1.0)) ? TX(15846) : glue({TX(15847), ({ const Value t260389[] = {get(k_104870, NM(657), SITE(170051))}; call(G.sec5_4919, undefined, t260389, uint32_t(1)); }), TX(3293)})));
}
return (equal(who4_104869, TX(2925)) ? element(made(SHAPE(2536), {TX(15848), TX(15849), TX(15850)}), f3_104868) : element(made(SHAPE(2536), {glue({TX(15851), ({ const Value t260390[] = {get(c2_104867, NM(135), SITE(170052)), (equal(({ const Value t260391[] = {get(c2_104867, NM(135), SITE(170053))}; call(G.bodyOf_91, undefined, t260391, uint32_t(1)); }), Value(12.0)) ? TX(15852) : TX(15853)), TX(15854)}; call(G.by2_4945, undefined, t260390, uint32_t(3)); }), TX(15855)}), TX(15856), TX(15857)}), f3_104868));
}
// function 159899
Value w18988(const Call& c) { Globals& G = *now_; (void)c;     const Value t260495 = listOf(c[0]); Value k_104918 = element(t260495, 0.0); Value v_104919 = element(t260495, 1.0); 
return glue({k_104918, TX(220), ({ const Value t260496[] = {v_104919}; call(G.money_4917, undefined, t260496, uint32_t(1)); })});
}
// refsOf 160807
Value w19021(const Call& c) { (void)c;     Value s2_104996 = c[0]; 
return ({ Arr* t260645 = array(3); spread(t260645, (truthy(get(s2_104996, NM(2082), SITE(170292))) ? listed({TX(3334)}) : Value(array()))); spread(t260645, ({ const Value t260646 = get(s2_104996, NM(1417), SITE(170293)); ({ const Value t260647[] = {Value(function(w19022, "", 1, {}, 2))}; invoke(t260646, NM(16), SITE(170294), t260647, uint32_t(1)); }); })); spread(t260645, ({ const Value t260648 = get(s2_104996, NM(2088), SITE(170295)); ({ const Value t260649[] = {Value(function(w19023, "", 2, {}, 2))}; invoke(t260648, NM(16), SITE(170296), t260649, uint32_t(1)); }); })); Value{t260645}; });
}
// function 160807
Value w19023(const Call& c) { (void)c;     Value __104998 = c[0]; Value k_104999 = c[1]; 
return add(TX(15897), k_104999);
}
// function 160961
Value w19068(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105098 = c.fn->held_()[0];  Value c3_105110 = c[0]; 
return ({ const Value t261257[] = {s2_105098, c3_105110}; call(G.ready6_5029, undefined, t261257, uint32_t(2)); });
}
// function 161076
Value w19167(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105271 = c.fn->held_()[0];  Value v_105278 = c[0]; 
return ({ const Value t262011[] = {(less(v_105278, get(get(s2_105271, NM(2015), SITE(171709)), NM(12), SITE(171710)), 3) ? TX(16330) : glue({TX(16331), ({ const Value t262012[] = {v_105278}; call(G.money_4917, undefined, t262012, uint32_t(1)); })})), listed({TX(16332), v_105278}), made(SHAPE(2589), {v_105278, (less(v_105278, get(get(s2_105271, NM(2015), SITE(171711)), NM(12), SITE(171712)), 3) ? TX(16333) : TX(16334))})}; call(G.ch_5174, undefined, t262011, uint32_t(3)); });
}
// after 161116
Value w19180(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105301 = c[0]; Value id_105302 = c[1]; Value k_105303 = c[2]; 
return ({ const Value t262045 = G.TALE_5184; ({ const Value t262046[] = {s2_105301, id_105302, k_105303}; invoke(t262045, NM(1351), SITE(171745), t262046, uint32_t(3)); }); });
}
// function 161121
Value w19187(const Call& c) { (void)c;      
return Value(0.0);
}
// has 163931
Value w19592(const Call& c) { Globals& G = *now_; (void)c;      
return G.has8_5365;
}
// function 164621
Value w19681(const Call& c) { (void)c;   const Value p_106418 = c.fn->held_()[0];  const Value t265005 = listOf(c[0]); Value a2_106419 = element(t265005, 0.0); Value c2_106420 = element(t265005, 1.0); Value q2_106421 = element(t265005, 2.0); Value n3_106422 = c[1]; 
(void)({ const Value t265006 = p_106418; ({ const Value t265007[] = {a2_106419, Value(0.175), Value(0.18), Value(0.19), TX(5576), Value(1.0), Value(0.01)}; invoke(t265006, NM(152), SITE(174437), t265007, uint32_t(7)); }); });
(void)({ const Value t265008 = p_106418; ({ const Value t265009[] = {a2_106419, Value(0.225), Value(0.18), Value(0.09), c2_106420, Value(0.0)}; invoke(t265008, NM(152), SITE(174438), t265009, uint32_t(6)); }); });
(void)({ const Value t265010 = p_106418; ({ const Value t265011[] = {q2_106421, add(a2_106419, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_106422, Value(1.0)) ? TX(4174) : TX(4219))}; invoke(t265010, NM(147), SITE(174439), t265011, uint32_t(5)); }); });
return undefined;
}
// function 165121
Value w19720(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106522 = c.fn->held_()[0];  Value p_106523 = c[0]; 
return ({ const Value t265324[] = {p_106523, get(c2_106522, NM(147), SITE(174625)), made(SHAPE(1045), {get(get(c2_106522, NM(77), SITE(174626)), NM(4020), SITE(174627))})}; call(G.cold2_5368, undefined, t265324, uint32_t(3)); });
}
// function 165156
Value w19733(const Call& c) { (void)c;   const Value c2_106540 = c.fn->held_()[0];  Value p2_106544 = c[0]; 
return ({ const Value t265386 = p2_106544; ({ const Value t265387[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_106540, NM(77), SITE(174698)), NM(1370), SITE(174699)), TX(4106)) ? TX(16718) : TX(16613)), Value(0.0)}; invoke(t265386, NM(231), SITE(174700), t265387, uint32_t(6)); }); });
}
// function 165327
Value w19753(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106601 = c[0]; 
const Value t265536 = c2_106601; needObject(t265536); Value P15_106602 = get(t265536, NM(663), SITE(174825)); Value g_106603 = ({ const Value t265537[] = {TX(4380), ({ const Value t265538[] = {P15_106602}; call(G.door3_5392, undefined, t265538, uint32_t(1)); }), made(SHAPE(929), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t265537, uint32_t(3)); }); Value h4_106604 = ({ const Value t265539[] = {TX(2925), get(P15_106602, NM(465), SITE(174826))}; construct(G.Way2_5242, t265539, uint32_t(2)); }); double x_106605 = (num(get(P15_106602, NM(465), SITE(174827))) - 0.75);
(void)({ const Value t265542 = ({ const Value t265540 = g_106603; ({ const Value t265541[] = {Value(x_106605), Value(1.0)}; invoke(t265540, NM(945), SITE(174828), t265541, uint32_t(2)); }); }); ({ const Value t265543[] = {Value(1.0)}; invoke(t265542, NM(674), SITE(174829), t265543, uint32_t(1)); }); });
Value t0_106606 = get(g_106603, NM(147), SITE(174830));
(void)({ const Value t265546 = ({ const Value t265544 = g_106603; ({ const Value t265545[] = {TX(511), Value(2.6)}; invoke(t265544, NM(949), SITE(174831), t265545, uint32_t(2)); }); }); ({ const Value t265547[] = {TX(807), Value(1.6)}; invoke(t265546, NM(949), SITE(174832), t265547, uint32_t(2)); }); });
Value t1_106607 = get(g_106603, NM(147), SITE(174833));
(void)({ const Value t265551 = ({ const Value t265548 = g_106603; ({ const Value t265549[] = {({ const Value t265550[] = {P15_106602}; call(G.door3_5392, undefined, t265550, uint32_t(1)); }), Value(0.8), made(SHAPE(921), {made(SHAPE(97), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t265548, NM(945), SITE(174834), t265549, uint32_t(3)); }); }); ({ const Value t265552[] = {Value(1.0)}; invoke(t265551, NM(75), SITE(174835), t265552, uint32_t(1)); }); });
(void)({ const Value t265563 = ({ const Value t265561 = ({ const Value t265559 = ({ const Value t265557 = ({ const Value t265555 = ({ const Value t265553 = h4_106604; ({ const Value t265554[] = {Value((num(t0_106606) - 0.2))}; invoke(t265553, NM(962), SITE(174836), t265554, uint32_t(1)); }); }); ({ const Value t265556[] = {Value((-1.0))}; invoke(t265555, NM(674), SITE(174837), t265556, uint32_t(1)); }); }); ({ const Value t265558[] = {TX(65), Value(2.6)}; invoke(t265557, NM(949), SITE(174838), t265558, uint32_t(2)); }); }); ({ const Value t265560[] = {TX(983), Value(1.6)}; invoke(t265559, NM(949), SITE(174839), t265560, uint32_t(2)); }); }); ({ const Value t265562[] = {TX(1015), Value(1.4)}; invoke(t265561, NM(949), SITE(174840), t265562, uint32_t(2)); }); }); invoke(t265563, NM(75), SITE(174841), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {({ const Value t265564[] = {g_106603, h4_106604}; call(G.longest_5243, undefined, t265564, uint32_t(2)); }), listed({listed({add(t0_106606, Value(0.2)), TX(4380), TX(16733)})}), listed({listed({t1_106607, TX(3980), Value((-10.0)), Value(0.3)})}), Value(function(w19754, "at", 1, {g_106603, h4_106604, t1_106607}, 2))});
}
// at 165413
Value w19781(const Call& c) { (void)c;   const Value h4_106673 = c.fn->held_()[0]; const Value g_106672 = c.fn->held_()[1];  Value t_106675 = c[0]; 
return made(SHAPE(2646), {({ const Value t265787 = h4_106673; ({ const Value t265788[] = {t_106675}; invoke(t265787, NM(53), SITE(174993), t265788, uint32_t(1)); }); }), listed({({ const Value t265789 = g_106672; ({ const Value t265790[] = {t_106675}; invoke(t265789, NM(53), SITE(174994), t265790, uint32_t(1)); }); })})});
}
// function 165685
Value w19823(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106766 = c[0]; 
return ({ const Value t266105[] = {p3_106766, Value(0.56)}; call(G.sack_1765, undefined, t266105, uint32_t(2)); });
}
// standing3 166090
Value w19905(const Call& c) { Globals& G = *now_; (void)c;     Value k_106988 = c[0]; Value G17_106989 = c[1]; Value dead2_106990 = c[2]; 
Value d_106991 = made(SHAPE(166), {k_106988}); Value at15_106992 = (truthy(dead2_106990) ? ({ const Value t266636[] = {d_106991, G17_106989}; call(G.wrecked_5436, undefined, t266636, uint32_t(2)); }) : ({ const Value t266637[] = {d_106991}; call(G.low7_5423, undefined, t266637, uint32_t(1)); })); const Value t266638 = at15_106992; needObject(t266638); Value hood_106993 = get(t266638, NM(1304), SITE(175490)); Value car3_106994 = restOf(t266638, {NM(1304)});
return made(SHAPE(2671), {car3_106994, listed({({ const Value t266639[] = {d_106991, G17_106989, ({ const Value t266640 = get(at15_106992, NM(184), SITE(175491)); truthy(t266640) ? t266640 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2672), {dead2_106990, Value((truthy(dead2_106990) ? 0.25 : 0.0))})}; call(G.ghost_5426, undefined, t266639, uint32_t(6)); })})});
}
// function 167450
Value w19963(const Call& c) { (void)c;   const Value who4_107160 = c.fn->held_()[0]; const Value when2_107161 = c.fn->held_()[1];  Value l_107162 = c[0]; 
return Value((equal(element(l_107162, 1.0), who4_107160) && equal(element(l_107162, 2.0), when2_107161)));
}
// ends 168698
Value w20186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_107754 = c[0]; 
Value r_107755 = get(self, NM(351), SITE(177174)); Value w_107756 = ({ const Value t268618[] = {get(self, NM(435), SITE(177175))}; call(G.HOST_5532, undefined, t268618, uint32_t(1)); });
if (truthy(get(r_107755, NM(959), SITE(177176)))) {
(void)({ Value t268620; t268620 = ({ const Value t268621 = get(r_107755, NM(137), SITE(177177)); const Value t268622 = get(t268621, NM(1893), SITE(177178)); if (t268622.none()) goto L268619; ({ const Value t268623[] = {Value(false)}; call(t268622, t268621, t268623, uint32_t(1)); }); }); L268619: t268620; });
}
if (truthy(({ const Value t268624 = get(r_107755, NM(12), SITE(177179)); !truthy(t268624) ? t268624 : get(self, NM(2415), SITE(177180)); }))) {
{
(void)({ const Value t268625 = null; set(self, NM(351), t268625, SITE(177181)); t268625; });
(void)({ const Value t268630 = made(SHAPE(2716), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2929), ({ const Value t268629 = ({ Value t268628 = ({ const Value t268627 = get(self, NM(2671), SITE(177184)); Value t268626 = get(t268627, NM(2094), SITE(177182)); if (!truthy(t268626)) { t268626 = Value(object()); set(t268627, NM(2094), t268626, SITE(177183)); } t268626; }); f6142(t268628, TX(2929), TX(12), get(get(self, NM(182), SITE(177185)), NM(140), SITE(177186)), undefined); }); truthy(t268629) ? t268629 : TX(16923); })})}), Value(array()), Value(function(w20187, "view", 0, {self}, 2)), Value(function(w20188, "at", 1, {self}, 2))}); set(self, NM(2167), t268630, SITE(177187)); t268630; });
}
} else {
{
(void)({ const Value t268631 = null; set(self, NM(2167), t268631, SITE(177188)); t268631; });
Value l_107760 = (truthy(({ const Value t268635 = get(r_107755, NM(30), SITE(177194)); truthy(t268635) ? t268635 : get(get(r_107755, NM(137), SITE(177195)), NM(4049), SITE(177196)); })) ? null : ({ Value t268634 = ({ const Value t268633 = get(self, NM(2671), SITE(177191)); Value t268632 = get(t268633, NM(2094), SITE(177189)); if (!truthy(t268632)) { t268632 = Value(object()); set(t268633, NM(2094), t268632, SITE(177190)); } t268632; }); f6142(t268634, w_107756, TX(3387), get(get(self, NM(182), SITE(177192)), NM(140), SITE(177193)), undefined); }));
if (truthy(({ const Value t268636 = l_107760; !truthy(t268636) ? t268636 : Value(!truthy(cut3_107754)); }))) {
(void)({ const Value t268637 = self; ({ const Value t268638[] = {w_107756, l_107760, Value(0.3)}; invoke(t268637, NM(4013), SITE(177197), t268638, uint32_t(3)); }); });
}
}
}
(void)({ const Value t268639 = get(self, NM(147), SITE(177198)); set(self, NM(3650), t268639, SITE(177199)); t268639; });
(void)({ const Value t268640 = self; invoke(t268640, NM(31), SITE(177200), nullptr, uint32_t(0)); });
(void)({ const Value t268641 = r_107755; invoke(t268641, NM(945), SITE(177201), nullptr, uint32_t(0)); });
return undefined;
}
// function 169200
Value w20275(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108046 = c[0]; 
return ({ const Value t269671[] = {p2_108046, made(SHAPE(2732), {Value(1.0)})}; call(G.mug_1718, undefined, t269671, uint32_t(2)); });
}
// play 169317
Value w20310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_108104 = c[0]; Value id_108105 = c[1]; Value room8_108106 = c[2]; Value act5_108107 = c[3]; Value o_108108 = c[4]; 
return ({ const Value t269889 = global(NM(50), SITE(178446)); ({ const Value t269890[] = {Value(function(w20311, "", 0, {room8_108106, next3_108104, id_108105, act5_108107, o_108108, self}, 2)), made(SHAPE(2737), {Value(num(id_108105)), room8_108106, act5_108107, o_108108})}; invoke(t269889, NM(443), SITE(178447), t269890, uint32_t(2)); }); });
}
// function 169559
Value w20353(const Call& c) { (void)c;   const Value c2_108213 = c.fn->held_()[0];  Value p_108227 = c[0]; 
Value G17_108228 = get(c2_108213, NM(441), SITE(178701));
for (Walk t270172(listed({get(G17_108228, NM(562), SITE(178702)), get(G17_108228, NM(376), SITE(178703))})); t270172.next();) { Value w_108229 = t270172.now();
{ double n3_108230 = 0.0;
for (; (n3_108230 < 22.0); (n3_108230 = (n3_108230 + 1.0))) {
{
double a2_108231 = ({ double t270176 = ({ Value t270174 = get(w_108229, NM(7), SITE(178704)); (num(t270174) - (num(get(w_108229, NM(152), SITE(178705))) * 1.15)); }); (t270176 + ((({ double t270175 = n3_108230; (t270175 * num(get(w_108229, NM(152), SITE(178706)))); }) * 2.3) / 21.0)); }); double h4_108232 = (0.1 + (0.16 * std::fabs(std::sin((n3_108230 * 7.3)))));
(void)({ const Value t270177 = p_108227; ({ const Value t270178[] = {listed({listed({Value(a2_108231), Value(0.0)}), listed({Value((a2_108231 + (0.03 * std::sin((n3_108230 * 5.0))))), Value(h4_108232)})}), (truthy(Jmod(n3_108230, 3.0)) ? TX(16999) : TX(17000)), Value(0.012)}; invoke(t270177, NM(198), SITE(178707), t270178, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 169817
Value w20389(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108310 = c.fn->held_()[0]; const Value u_108311 = c.fn->held_()[1];  Value p2_108312 = c[0]; 
(void)({ const Value t270281 = p2_108312; ({ const Value t270282[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(17016), G.INK16_5570, Value(0.01)}; invoke(t270281, NM(152), SITE(178787), t270282, uint32_t(7)); }); });
(void)({ const Value t270283 = p2_108312; ({ const Value t270284[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(17017), Value(0.012)}; invoke(t270283, NM(198), SITE(178788), t270284, uint32_t(3)); }); });
{ double n4_108315 = 0.0;
for (; (n4_108315 < 10.0); (n4_108315 = (n4_108315 + 1.0))) {
(void)({ const Value t270286 = p2_108312; ({ const Value t270287[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_108315 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_108315 * 0.068)))})}), TX(17018), Value(0.003)}; invoke(t270286, NM(198), SITE(178789), t270287, uint32_t(3)); }); });
} }
(void)({ const Value t270288 = p2_108312; ({ const Value t270289[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(17019), Value(0.014)}; invoke(t270288, NM(137), SITE(178790), t270289, uint32_t(6)); }); });
(void)({ const Value t270290 = p2_108312; ({ const Value t270291[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(17020), Value(0.006)}; invoke(t270290, NM(137), SITE(178791), t270291, uint32_t(6)); }); });
(void)({ const Value t270292 = p2_108312; ({ const Value t270293[] = {(truthy(get(d_108310, NM(2329), SITE(178792))) ? TX(17021) : TX(17022)), Value(0.28), Value(0.31), Value(0.05), TX(3866), TX(11), Value(600.0)}; invoke(t270292, NM(147), SITE(178793), t270293, uint32_t(7)); }); });
(void)({ const Value t270294 = p2_108312; ({ const Value t270295[] = {TX(17023), Value((-0.28)), Value(0.31), Value(0.04), TX(3878)}; invoke(t270294, NM(147), SITE(178794), t270295, uint32_t(5)); }); });
(void)({ const Value t270296 = p2_108312; ({ const Value t270297[] = {TX(17024), Value((-0.28)), Value(0.26), Value(0.04), TX(3878)}; invoke(t270296, NM(147), SITE(178795), t270297, uint32_t(5)); }); });
(void)({ const Value t270298 = p2_108312; ({ const Value t270299[] = {({ const Value t270300[] = {get(d_108310, NM(1226), SITE(178796))}; call(G.sec6_5579, undefined, t270300, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(17025)}; invoke(t270298, NM(147), SITE(178797), t270299, uint32_t(5)); }); });
if (less(u_108311, Value(0.12), 1)) {
(void)({ const Value t270301 = p2_108312; ({ const Value t270302[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t270303[] = {Value(0.14), Value(0.42), ({ const Value t270304[] = {Value(((num(u_108311) - 0.12) / 0.2))}; call(G.clamp46_5567, undefined, t270304, uint32_t(1)); })}; call(G.mix31_5568, undefined, t270303, uint32_t(3)); }), Value(0.2)})}), TX(16986), Value(0.009)}; invoke(t270301, NM(198), SITE(178798), t270302, uint32_t(3)); }); });
}
Value s2_108313 = ({ const Value t270305[] = {get(d_108310, NM(2107), SITE(178799))}; call(G.sec6_5579, undefined, t270305, uint32_t(1)); }); double n3_108314 = std::floor((({ Value t270307 = ({ const Value t270306[] = {Value(((num(u_108311) - 0.36) / 0.5))}; call(G.clamp46_5567, undefined, t270306, uint32_t(1)); }); (num(t270307) * num(lengthOf(s2_108313, SITE(178800)))); }) + 0.001));
(void)({ const Value t270308 = p2_108312; ({ const Value t270309[] = {({ const Value t270310 = s2_108313; ({ const Value t270311[] = {Value(0.0), Value(n3_108314)}; invoke(t270310, NM(226), SITE(178801), t270311, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_108314))), Value(0.03), Value(0.085), TX(17026), TX(11), Value(600.0)}; invoke(t270308, NM(147), SITE(178802), t270309, uint32_t(7)); }); });
if (less(u_108311, Value(0.9), 1)) {
(void)({ const Value t270312 = p2_108312; ({ const Value t270313[] = {add(TX(17027), get(d_108310, NM(411), SITE(178803))), Value(0.28), Value((-0.05)), Value(0.045), TX(17026)}; invoke(t270312, NM(147), SITE(178804), t270313, uint32_t(5)); }); });
}
if ((less(u_108311, Value(0.3), 1) && less(u_108311, Value(0.98), 0))) {
(void)({ const Value t270314 = p2_108312; ({ const Value t270315[] = {Value((0.16 + (0.24 * num(({ const Value t270316[] = {Value(((num(u_108311) - 0.36) / 0.5))}; call(G.clamp46_5567, undefined, t270316, uint32_t(1)); }))))), Value(0.05), Value(function(w20390, "", 1, {}, 2))}; invoke(t270314, NM(447), SITE(178805), t270315, uint32_t(3)); }); });
}
return undefined;
}
// function 170069
Value w20428(const Call& c) { (void)c;   const Value q2_108401 = c.fn->held_()[0];  Value c2_108402 = c[0]; 
return Value(({ Value t270588 = get(c2_108402, NM(135), SITE(179024)); equal(t270588, get(q2_108401, NM(135), SITE(179025))); }));
}
// truck2 170678
Value w20519(const Call& c) { Globals& G = *now_; (void)c;     Value p_108797 = c[0]; Value o_108798 = c[1]; 
const Value t271468 = o_108798; needObject(t271468); Value lift6_108799 = get(t271468, NM(675), SITE(179505)); Value roll4_108800 = get(t271468, NM(553), SITE(179506)); Value Y_108801 = TX(17168);
(void)({ const Value t271469 = p_108797; ({ const Value t271470[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t271469, NM(330), SITE(179507), t271470, uint32_t(4)); }); });
(void)({ const Value t271471 = p_108797; ({ const Value t271472[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(17169)}; invoke(t271471, NM(152), SITE(179508), t271472, uint32_t(5)); }); });
(void)({ const Value t271473 = p_108797; ({ const Value t271474[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_108799, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_5645, NM(1027), SITE(179509)))) + 0.32)), Value((num(lift6_108799) - 0.02))})}), TX(1687), Value(0.1)}; invoke(t271473, NM(270), SITE(179510), t271474, uint32_t(3)); }); });
(void)({ const Value t271475 = p_108797; ({ const Value t271476[] = {Value(((-num(get(G.TRUCK2_5645, NM(1027), SITE(179511)))) - 0.36)), Value((num(lift6_108799) - 0.07)), Value(0.7), Value(0.07), TX(17170)}; invoke(t271475, NM(152), SITE(179512), t271476, uint32_t(5)); }); });
(void)({ const Value t271477 = p_108797; ({ const Value t271478[] = {listed({listed({Value(((-num(get(G.TRUCK2_5645, NM(1027), SITE(179513)))) + 0.28)), lift6_108799}), listed({Value(((-num(get(G.TRUCK2_5645, NM(1027), SITE(179514)))) + 0.36)), add(lift6_108799, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_5645, NM(1027), SITE(179515)))) + 0.42)), add(lift6_108799, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_5645, NM(1027), SITE(179516)))) + 0.36)), Value((num(lift6_108799) - 0.05))})}), TX(17170)}; invoke(t271477, NM(236), SITE(179517), t271478, uint32_t(2)); }); });
(void)({ const Value t271479 = p_108797; ({ const Value t271480[] = {listed({listed({Value(((-num(get(G.TRUCK2_5645, NM(1027), SITE(179518)))) - 0.28)), lift6_108799}), listed({Value(((-num(get(G.TRUCK2_5645, NM(1027), SITE(179519)))) - 0.37)), add(lift6_108799, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_5645, NM(1027), SITE(179520)))) - 0.42)), add(lift6_108799, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_5645, NM(1027), SITE(179521)))) - 0.36)), Value((num(lift6_108799) - 0.05))})}), TX(17170)}; invoke(t271479, NM(236), SITE(179522), t271480, uint32_t(2)); }); });
(void)({ const Value t271481 = p_108797; ({ const Value t271482[] = {TX(17171), Y_108801}; invoke(t271481, NM(232), SITE(179523), t271482, uint32_t(2)); }); });
(void)({ const Value t271483 = p_108797; ({ const Value t271484[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(17172), Value(0.02)}; invoke(t271483, NM(198), SITE(179524), t271484, uint32_t(3)); }); });
for (Walk t271485(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t271485.next();) { const Value t271486 = listOf(t271485.now()); Value a2_108807 = element(t271486, 0.0); Value w_108808 = element(t271486, 1.0);
{
(void)({ const Value t271487 = p_108797; ({ const Value t271488[] = {a2_108807, Value(0.92), w_108808, Value(0.38), TX(17173), TX(17174), Value(0.02), Value(0.012)}; invoke(t271487, NM(152), SITE(179525), t271488, uint32_t(8)); }); });
(void)({ const Value t271489 = p_108797; ({ const Value t271490[] = {Value((num(add(a2_108807, Value((num(w_108808) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(17175), Value(0.0)}; invoke(t271489, NM(152), SITE(179526), t271490, uint32_t(6)); }); });
}
}
(void)({ const Value t271491 = p_108797; ({ const Value t271492[] = {TX(17176), TX(17177), Value(0.0)}; invoke(t271491, NM(232), SITE(179527), t271492, uint32_t(3)); }); });
(void)({ const Value t271493 = p_108797; ({ const Value t271494[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1687), Value(0.14)}; invoke(t271493, NM(270), SITE(179528), t271494, uint32_t(3)); }); });
(void)({ const Value t271495 = p_108797; ({ const Value t271496[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(6044), Value(0.17)}; invoke(t271495, NM(270), SITE(179529), t271496, uint32_t(3)); }); });
(void)({ const Value t271497 = p_108797; ({ const Value t271498[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5568), Value(0.09)}; invoke(t271497, NM(270), SITE(179530), t271498, uint32_t(3)); }); });
(void)({ const Value t271499 = p_108797; ({ const Value t271500[] = {Value(0.15), Value(2.42), Value(0.1), TX(1687)}; invoke(t271499, NM(137), SITE(179531), t271500, uint32_t(4)); }); });
(void)({ const Value t271501 = p_108797; ({ const Value t271502[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4381), Value(0.022)}; invoke(t271501, NM(198), SITE(179532), t271502, uint32_t(3)); }); });
(void)({ const Value t271503 = p_108797; ({ const Value t271504[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(6044), Value(0.035)}; invoke(t271503, NM(190), SITE(179533), t271504, uint32_t(7)); }); });
(void)({ const Value t271505 = p_108797; ({ const Value t271506[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5568), Value(1.0), Value(0.04)}; invoke(t271505, NM(152), SITE(179534), t271506, uint32_t(7)); }); });
(void)({ const Value t271507 = p_108797; ({ const Value t271508[] = {TX(17178), Y_108801}; invoke(t271507, NM(232), SITE(179535), t271508, uint32_t(2)); }); });
(void)({ const Value t271509 = p_108797; ({ const Value t271510[] = {TX(17179), TX(17180)}; invoke(t271509, NM(232), SITE(179536), t271510, uint32_t(2)); }); });
if (truthy(get(o_108798, NM(1131), SITE(179537)))) {
{
(void)({ const Value t271511 = p_108797; ({ const Value t271512[] = {TX(17181), TX(17152), Value(0.0)}; invoke(t271511, NM(232), SITE(179538), t271512, uint32_t(3)); }); });
(void)({ const Value t271513 = p_108797; ({ const Value t271514[] = {Value(4.24), Value(1.93), Value(0.115), TX(3877), Value(0.0)}; invoke(t271513, NM(137), SITE(179539), t271514, uint32_t(5)); }); });
(void)({ const Value t271515 = p_108797; ({ const Value t271516[] = {TX(17182), TX(17026), Value(0.0)}; invoke(t271515, NM(232), SITE(179540), t271516, uint32_t(3)); }); });
}
}
(void)({ const Value t271517 = p_108797; ({ const Value t271518[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(17183), Value(0.018)}; invoke(t271517, NM(198), SITE(179541), t271518, uint32_t(3)); }); });
(void)({ const Value t271519 = p_108797; ({ const Value t271520[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4352), Value(0.0)}; invoke(t271519, NM(152), SITE(179542), t271520, uint32_t(6)); }); });
(void)({ const Value t271521 = p_108797; ({ const Value t271522[] = {TX(17184), Value(4.4), Value(1.2), Value(0.19), TX(17185)}; invoke(t271521, NM(147), SITE(179543), t271522, uint32_t(5)); }); });
(void)({ const Value t271523 = p_108797; ({ const Value t271524[] = {TX(17186), Value(4.4), Value(1.03), Value(0.11), TX(17185), TX(11), Value(600.0)}; invoke(t271523, NM(147), SITE(179544), t271524, uint32_t(7)); }); });
(void)({ const Value t271525 = p_108797; ({ const Value t271526[] = {TX(17187), TX(17177), Value(0.0)}; invoke(t271525, NM(232), SITE(179545), t271526, uint32_t(3)); }); });
(void)({ const Value t271527 = p_108797; ({ const Value t271528[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(6044), Value(1.0), Value(0.03)}; invoke(t271527, NM(152), SITE(179546), t271528, uint32_t(7)); }); });
(void)({ const Value t271529 = p_108797; ({ const Value t271530[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_108798, NM(72), SITE(179547))) ? TX(17188) : TX(4518)), Value(1.0), Value(0.03)}; invoke(t271529, NM(152), SITE(179548), t271530, uint32_t(7)); }); });
(void)({ const Value t271531 = p_108797; ({ const Value t271532[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(17189), Value(0.0)}; invoke(t271531, NM(152), SITE(179549), t271532, uint32_t(6)); }); });
(void)({ const Value t271533 = p_108797; ({ const Value t271534[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5568)}; invoke(t271533, NM(152), SITE(179550), t271534, uint32_t(5)); }); });
(void)({ const Value t271535 = p_108797; ({ const Value t271536[] = {TX(17190), TX(17191)}; invoke(t271535, NM(232), SITE(179551), t271536, uint32_t(2)); }); });
(void)({ const Value t271537 = p_108797; ({ const Value t271538[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_108798, NM(72), SITE(179552))) ? TX(5773) : TX(3866)), Value(0.0)}; invoke(t271537, NM(152), SITE(179553), t271538, uint32_t(6)); }); });
(void)f20520(get(G.TRUCK2_5645, NM(582), SITE(179554)), Value(1.0), p_108797, roll4_108800);
(void)f20520(get(G.TRUCK2_5645, NM(376), SITE(179555)), undefined, p_108797, roll4_108800);
return undefined;
}
// function 170880
Value w20541(const Call& c) { (void)c;     Value t_108883 = c[0]; Value n3_108884 = c[1]; 
return listed({listed({Value((num(t_108883) - 0.45)), TX(736), Value((-3.0)), Value((0.3 + (num(n3_108884) * 0.1))), Value(0.0)}), listed({t_108883, TX(1266), Value((-3.0)), Value((0.15 + (num(n3_108884) * 0.16))), Value(0.6)})});
}
// plant 171528
Value w20599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t272720 = self; needObject(t272720); Value x_109179 = get(t272720, NM(7), SITE(180653)); Value L3_109180 = get(t272720, NM(186), SITE(180654)); Value T5_109181 = get(t272720, NM(550), SITE(180655)); Value P15_109182 = get(L3_109180, NM(2727), SITE(180656)); Value r_109183 = get(L3_109180, NM(435), SITE(180657)); Value p_109184 = ({ const Value t272721[] = {x_109179, r_109183}; construct(G.Pen5_5651, t272721, uint32_t(2)); });
(void)({ const Value t272722 = p_109184; ({ const Value t272723[] = {Value(({ Value t272726 = ({ Value t272724 = get(P15_109182, NM(7), SITE(180658)); add(t272724, get(P15_109182, NM(4), SITE(180659))); }); (num(t272726) - (num(r_109183) * (({ Value t272725 = get(get(L3_109180, NM(2727), SITE(180660)), NM(4), SITE(180661)); less(t272725, Value((num(get(get(L3_109180, NM(2727), SITE(180662)), NM(197), SITE(180663))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t272728 = ({ Value t272727 = get(P15_109182, NM(8), SITE(180664)); add(t272727, get(P15_109182, NM(197), SITE(180665))); }); add(t272728, Value((num(r_109183) * 0.046))); }), Value(function(w20600, "", 1, {T5_109181}, 2))}; invoke(t272722, NM(53), SITE(180666), t272723, uint32_t(3)); }); });
return undefined;
}
// hand7 171550
Value f20604(double u_109206, double l_109207, double w_109208, Value c2_109209, double b_109210, Value p2_109198) { Globals& G = *now_; if (missing(b_109210)) b_109210 = 0.0; 
return ({ const Value t272764 = p2_109198; ({ const Value t272765[] = {listed({listed({Value(((-std::sin((u_109206 * num(G.TAU83_5652)))) * b_109210)), Value(((-std::cos((u_109206 * num(G.TAU83_5652)))) * b_109210))}), listed({Value((std::sin((u_109206 * num(G.TAU83_5652))) * l_109207)), Value((std::cos((u_109206 * num(G.TAU83_5652))) * l_109207))})}), c2_109209, Value(w_109208)}; invoke(t272764, NM(198), SITE(180688), t272765, uint32_t(3)); }); });
}
// at15 172446
Value f20739(Value c2_109696, Value f3_109697, double g_109688, double w_109686, double h4_109687) { Globals& G = *now_; 
return ({ const Value t274013 = ({ const Value t274010[] = {({ const Value t274011 = c2_109696; ({ const Value t274012[] = {TX(19)}; invoke(t274011, NM(41), SITE(181538), t274012, uint32_t(1)); }); }), Value(g_109688)}; construct(G.Pen7_5702, t274010, uint32_t(2)); }); ({ const Value t274014[] = {Value((w_109686 / 2.0)), Value((h4_109687 - (G.DOWN3_5711 * g_109688))), f3_109697}; invoke(t274013, NM(53), SITE(181539), t274014, uint32_t(3)); }); });
}
// function 174769
Value w21082(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110871 = c[0]; 
(void)({ const Value t276840 = p2_110871; ({ const Value t276841[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(17838), G.INK22_5781, Value(0.002), Value(0.0016)}; invoke(t276840, NM(152), SITE(182888), t276841, uint32_t(8)); }); });
{ double i_110872 = 0.0;
for (; (i_110872 < 14.0); (i_110872 = (i_110872 + 1.0))) {
(void)({ const Value t276843 = p2_110871; ({ const Value t276844[] = {listed({listed({Value(0.01), Value((0.285 - (i_110872 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_110872 * 0.02)))})}), TX(17839), Value(0.0008)}; invoke(t276843, NM(198), SITE(182889), t276844, uint32_t(3)); }); });
} }
(void)({ const Value t276845 = p2_110871; ({ const Value t276846[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(17840), Value(0.001)}; invoke(t276845, NM(198), SITE(182890), t276846, uint32_t(3)); }); });
for (Walk t276847(listed({Value(0.1), Value(0.2)})); t276847.next();) { Value a2_110873 = t276847.now();
(void)({ const Value t276848 = p2_110871; ({ const Value t276849[] = {listed({listed({a2_110873, Value(0.0)}), listed({a2_110873, Value(0.32)})}), TX(17841), Value(0.0016)}; invoke(t276848, NM(198), SITE(182891), t276849, uint32_t(3)); }); });
}
(void)({ const Value t276850 = p2_110871; ({ const Value t276851[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(17841), Value(0.0016)}; invoke(t276850, NM(198), SITE(182892), t276851, uint32_t(3)); }); });
(void)({ const Value t276852[] = {p2_110871, TX(17842), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_5825, undefined, t276852, uint32_t(5)); });
(void)({ const Value t276853[] = {p2_110871, TX(17843), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_5825, undefined, t276853, uint32_t(5)); });
(void)({ const Value t276854[] = {p2_110871, TX(17844), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_5825, undefined, t276854, uint32_t(5)); });
(void)({ const Value t276855[] = {p2_110871, TX(17845), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_5825, undefined, t276855, uint32_t(5)); });
(void)({ const Value t276856[] = {p2_110871, TX(17846), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_5825, undefined, t276856, uint32_t(5)); });
(void)({ const Value t276857[] = {p2_110871, TX(17847), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_5825, undefined, t276857, uint32_t(5)); });
(void)({ const Value t276858 = p2_110871; ({ const Value t276859[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(17848), Value(0.003)}; invoke(t276858, NM(198), SITE(182893), t276859, uint32_t(3)); }); });
(void)({ const Value t276860 = p2_110871; ({ const Value t276861[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(17848), Value(0.003)}; invoke(t276860, NM(198), SITE(182894), t276861, uint32_t(3)); }); });
return undefined;
}
// function 174848
Value w21096(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110901 = c[0]; 
{ double i_110902 = 0.0;
for (; (i_110902 < 30.0); (i_110902 = (i_110902 + 1.0))) {
{
(void)({ const Value t276994 = p2_110901; ({ const Value t276995[] = {listed({listed({Value((i_110902 * 0.075)), Value(0.025)}), listed({Value(((i_110902 * 0.075) + 0.055)), Value(0.025)})}), TX(4087), Value(0.009)}; invoke(t276994, NM(270), SITE(182951), t276995, uint32_t(3)); }); });
(void)({ const Value t276996 = p2_110901; ({ const Value t276997[] = {Value(((i_110902 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1687), Value(0.005)}; invoke(t276996, NM(137), SITE(182952), t276997, uint32_t(6)); }); });
}
} }
for (Walk t276998(listed({Value(0.42), Value(1.17), Value(1.92)})); t276998.next();) { Value x_110903 = t276998.now();
(void)({ const Value t276999 = p2_110901; ({ const Value t277000[] = {listed({listed({x_110903, Value(0.02)}), listed({add(x_110903, Value(0.03)), Value((-0.03))}), listed({x_110903, Value((-0.045))}), listed({Value((num(x_110903) - 0.03)), Value((-0.03))})}), TX(17795), G.INK22_5781, Value(0.002)}; invoke(t276999, NM(236), SITE(182953), t277000, uint32_t(4)); }); });
}
return undefined;
}
// over 175166
Value w21149(const Call& c) { (void)c;     Value p_111021 = c[0]; 
return ({ const Value t277426 = p_111021; ({ const Value t277427[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t277426, NM(329), SITE(183127), t277427, uint32_t(5)); }); });
}
// live 175472
Value w21201(const Call& c) { Globals& G = *now_; (void)c;     Value p_111146 = c[0]; Value t_111147 = c[1]; Value q2_111148 = c[2]; 
if (truthy(get(q2_111148, NM(872), SITE(183289)))) {
(void)({ const Value t277815[] = {p_111146, get(q2_111148, NM(872), SITE(183290)), Value(5.3), Value(1.0)}; call(G.auto_5740, undefined, t277815, uint32_t(4)); });
}
(void)({ const Value t277816 = p_111146; ({ const Value t277817[] = {Value(1.5), Value(0.0), Value(function(w21202, "", 1, {}, 2))}; invoke(t277816, NM(447), SITE(183291), t277817, uint32_t(3)); }); });
(void)({ const Value t277818 = q2_111148; ({ const Value t277819[] = {p_111146, t_111147, TX(2499), Value(1.52), made(SHAPE(2878), {Value(1.0), TX(1065), TX(664), Value(1.0)})}; invoke(t277818, NM(2032), SITE(183292), t277819, uint32_t(5)); }); });
return undefined;
}
// function 176060
Value w21317(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111518 = c[0]; 
(void)({ const Value t278701 = p2_111518; ({ const Value t278702[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t278703 = p2_111518; ({ const Value t278704[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(17867)}), listed({Value(0.5), TX(17868)}), listed({Value(1.0), TX(17869)})}; invoke(t278703, NM(251), SITE(183708), t278704, uint32_t(7)); }); }), G.INK22_5781, Value(0.002), Value(0.003)}; invoke(t278701, NM(152), SITE(183709), t278702, uint32_t(8)); }); });
{ double i_111519 = 0.0;
for (; (i_111519 < 110.0); (i_111519 = (i_111519 + 1.0))) {
(void)({ const Value t278706 = p2_111518; ({ const Value t278707[] = {listed({listed({Value((i_111519 * 0.01)), Value(0.06)}), listed({Value((i_111519 * 0.01)), Value((truthy(Jmod(i_111519, 10.0)) ? 0.052 : 0.04))})}), TX(5385), Value(0.0012)}; invoke(t278706, NM(198), SITE(183710), t278707, uint32_t(3)); }); });
} }
{ double i_111520 = 0.0;
for (; (i_111520 < 44.0); (i_111520 = (i_111520 + 1.0))) {
(void)({ const Value t278709 = p2_111518; ({ const Value t278710[] = {listed({listed({Value((i_111520 * 0.0254)), Value(0.0)}), listed({Value((i_111520 * 0.0254)), Value((truthy(Jmod(i_111520, 12.0)) ? 0.009 : 0.02))})}), TX(3866), Value(0.0014)}; invoke(t278709, NM(198), SITE(183711), t278710, uint32_t(3)); }); });
} }
(void)({ const Value t278711 = p2_111518; ({ const Value t278712[] = {TX(17866), Value(0.5), Value(0.026), Value(0.028), TX(5385)}; invoke(t278711, NM(147), SITE(183712), t278712, uint32_t(5)); }); });
(void)({ const Value t278713 = p2_111518; ({ const Value t278714[] = {TX(1447), Value(0.57), Value(0.028), Value(0.02), TX(5385), TX(11), Value(500.0)}; invoke(t278713, NM(147), SITE(183713), t278714, uint32_t(7)); }); });
(void)({ const Value t278715 = p2_111518; ({ const Value t278716[] = {TX(18163), Value(0.47), Value(0.006), Value(0.015), TX(3866)}; invoke(t278715, NM(147), SITE(183714), t278716, uint32_t(5)); }); });
(void)({ const Value t278717 = p2_111518; ({ const Value t278718[] = {TX(14389), Value(0.53), Value(0.006), Value(0.013), TX(3866), TX(11), Value(500.0)}; invoke(t278717, NM(147), SITE(183715), t278718, uint32_t(7)); }); });
return undefined;
}
// function 176135
Value w21334(const Call& c) { Globals& G = *now_; (void)c;     Value p_111565 = c[0]; Value w_111566 = c[1]; Value h4_111567 = c[2]; 
(void)({ const Value t278823[] = {p_111565, w_111566, h4_111567, TX(17967), TX(17968)}; call(G.night10_5745, undefined, t278823, uint32_t(5)); });
for (Walk t278824(listed({listed({Value(0.12), TX(17971)}), listed({Value(1.42), TX(17972)})})); t278824.next();) { const Value t278825 = listOf(t278824.now()); Value a2_111568 = element(t278825, 0.0); Value c2_111569 = element(t278825, 1.0);
{
(void)({ const Value t278826 = p_111565; ({ const Value t278827[] = {Value((num(a2_111568) - 0.3)), Value((num(h4_111567) * 0.2)), Value(0.72), Value((num(h4_111567) * 0.4)), c2_111569}; invoke(t278826, NM(152), SITE(183765), t278827, uint32_t(5)); }); });
(void)({ const Value t278828 = p_111565; ({ const Value t278829[] = {listed({listed({Value((num(a2_111568) - 0.4)), Value((num(h4_111567) * 0.6))}), listed({add(a2_111568, Value(0.5)), Value((num(h4_111567) * 0.6))}), listed({add(a2_111568, Value(0.36)), Value((num(h4_111567) * 0.74))}), listed({Value((num(a2_111568) - 0.26)), Value((num(h4_111567) * 0.74))})}), TX(17974)}; invoke(t278828, NM(236), SITE(183766), t278829, uint32_t(2)); }); });
(void)({ const Value t278830 = p_111565; ({ const Value t278831[] = {a2_111568, Value((num(h4_111567) * 0.2)), Value(0.16), Value((num(h4_111567) * 0.26)), TX(17937)}; invoke(t278830, NM(152), SITE(183767), t278831, uint32_t(5)); }); });
}
}
(void)({ const Value t278832 = p_111565; ({ const Value t278833[] = {Value((-0.1)), Value((-0.1)), add(w_111566, Value(0.2)), Value((num(h4_111567) * 0.32)), TX(17883), Value(0.0)}; invoke(t278832, NM(152), SITE(183768), t278833, uint32_t(6)); }); });
return undefined;
}
// shifting 177493
Value w21604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_112209 = ({ const Value t281102 = ({ Value t281099; t281099 = get(({ const Value t281100 = get(self, NM(3587), SITE(185877)); const Value t281101 = get(t281100, NM(4077), SITE(185878)); if (t281101.none()) goto L281098; call(t281101, t281100, nullptr, uint32_t(0)); }), NM(107), SITE(185879)); L281098: t281099; }); truthy(t281102) ? t281102 : Value(1.0); });
return glue({TX(18456), ({ const Value t281105 = ({ const Value t281103 = listed({listed({Value(1.0), TX(4887)}), listed({Value(2.0), TX(18457)})}); ({ const Value t281104[] = {Value(function(w21605, "", 1, {b_112209}, 2))}; invoke(t281103, NM(16), SITE(185880), t281104, uint32_t(1)); }); }); ({ const Value t281106[] = {TX(2)}; invoke(t281105, NM(17), SITE(185881), t281106, uint32_t(1)); }); }), TX(2740)});
}
// function 177570
Value w21651(const Call& c) { (void)c;     Value c2_112318 = c[0]; 
return Value(equal(element(get(c2_112318, NM(949), SITE(186182)), 0.0), TX(666)));
}
// function 177570
Value w21652(const Call& c) { (void)c;     Value c2_112319 = c[0]; 
return get(c2_112319, NM(495), SITE(186183));
}
// freshTune 177802
Value w21695(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112396 = c[0]; 
return made(SHAPE(2948), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_112396, NM(2392), SITE(186454))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t281689[] = {get(c2_112396, NM(1196), SITE(186455))}; call(G.tankOf_27, undefined, t281689, uint32_t(1)); }), NM(2490), SITE(186456)), ({ const Value t281690 = get(get(c2_112396, NM(1196), SITE(186457)), NM(1918), SITE(186458)); ({ const Value t281691[] = {Value(function(w21696, "", 0, {}, 2))}; invoke(t281690, NM(16), SITE(186459), t281691, uint32_t(1)); }); })});
}
// function 177831
Value w21703(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112407 = c[0]; 
return Value(({ Value t281733 = get(c2_112407, NM(135), SITE(186505)); equal(t281733, get(G.S36_5897, NM(135), SITE(186506))); }));
}
// function 177962
Value w21714(const Call& c) { Globals& G = *now_; (void)c;     Value t_112414 = c[0]; Value sec7_112415 = c[1]; Value who4_112416 = c[2]; 
Value e_112417 = ({ const Value t281773[] = {TX(13898)}; call(G.__5870, undefined, t281773, uint32_t(1)); });
(void)({ const Value t281774[] = {G.capT_5922}; call(global(NM(1240), SITE(186562)), undefined, t281774, uint32_t(1)); });
(void)({ const bool t281775 = !truthy(t_112414); set(e_112417, NM(979), Value(t281775), SITE(186563)); t281775; });
if (!truthy(t_112414)) {
return undefined;
}
(void)({ const Value t281776 = t_112414; set(e_112417, NM(2365), t281776, SITE(186564)); t281776; });
if (truthy(who4_112416)) {
{
Value b_112418 = ({ const Value t281777 = global(NM(5), SITE(186565)); ({ const Value t281778[] = {TX(613)}; invoke(t281777, NM(39), SITE(186566), t281778, uint32_t(1)); }); });
(void)({ const Value t281779 = who4_112416; set(b_112418, NM(2365), t281779, SITE(186567)); t281779; });
(void)({ const Value t281780 = e_112417; ({ const Value t281781[] = {b_112418, TX(220)}; invoke(t281780, NM(4122), SITE(186568), t281781, uint32_t(2)); }); });
}
}
(void)(G.capT_5922 = ({ const Value t281782[] = {Value(function(w21715, "", 0, {e_112417}, 2)), Value((num(sec7_112415) * 1000.0))}; call(global(NM(1060), SITE(186569)), undefined, t281782, uint32_t(2)); }));
return undefined;
}
// function 178341
Value w21735(const Call& c) { Globals& G = *now_; (void)c;     Value t_112450 = c[0]; Value k_112451 = c[1]; 
Value r_112452 = get(G.S36_5897, NM(351), SITE(186760));
if (truthy(({ const Value t282039 = ({ const Value t282038 = r_112452; !truthy(t282038) ? t282038 : Value(less(get(t_112450, NM(1799), SITE(186761)), Value(1.0), 3)); }); !truthy(t282039) ? t282039 : Value(less(get(t_112450, NM(1799), SITE(186762)), Value(3.0), 2)); }))) {
{
Value q2_112453 = ({ const Value t282041 = r_112452; Value t282040 = get(t282041, NM(4126), SITE(186763)); if (!truthy(t282040)) { t282040 = listed({({ const Value t282042[] = {get(r_112452, NM(1010), SITE(186765)), Value(10.0), Value(3.0)}; construct(G.Tape_4664, t282042, uint32_t(3)); }), ({ const Value t282043[] = {get(r_112452, NM(0), SITE(186766)), Value(20.0), Value(0.0)}; construct(G.Tape_4664, t282043, uint32_t(3)); }), ({ const Value t282044[] = {get(r_112452, NM(1919), SITE(186767)), Value(20.0), Value(2.0)}; construct(G.Tape_4664, t282044, uint32_t(3)); })}); set(t282041, NM(4126), t282040, SITE(186764)); } t282040; });
(void)({ const Value t282045 = element(q2_112453, 0.0); ({ const Value t282046[] = {get(t_112450, NM(71), SITE(186768)), get(t_112450, NM(1798), SITE(186769)), Value(1400.0)}; invoke(t282045, NM(247), SITE(186770), t282046, uint32_t(3)); }); });
(void)({ const Value t282047 = element(q2_112453, 1.0); ({ const Value t282048[] = {get(t_112450, NM(71), SITE(186771)), get(t_112450, NM(0), SITE(186772)), Value(2800.0)}; invoke(t282047, NM(247), SITE(186773), t282048, uint32_t(3)); }); });
(void)({ const Value t282049 = element(q2_112453, 2.0); ({ const Value t282050[] = {get(t_112450, NM(71), SITE(186774)), get(t_112450, NM(574), SITE(186775)), Value(2800.0)}; invoke(t282049, NM(247), SITE(186776), t282050, uint32_t(3)); }); });
}
}
return undefined;
}
// phase 179073
Value w21834(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282585 = get(get(G.host3_5878, NM(966), SITE(187318)), NM(1799), SITE(187319)); truthy(t282585) ? t282585 : Value(0.0); });
}
// race 179449
Value w21909(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_5897, NM(1826), SITE(187672)))) {
return glue({TX(18791), ({ const Value t282921 = G.U_21; ({ const Value t282922[] = {TX(2486), get(({ const Value t282923[] = {get(G.S36_5897, NM(135), SITE(187673))}; call(G.track2_5902, undefined, t282923, uint32_t(1)); }), NM(1916), SITE(187674))}; invoke(t282921, NM(77), SITE(187675), t282922, uint32_t(2)); }); }), TX(13980)});
}
Value tr_112635 = ({ const Value t282924[] = {get(G.S36_5897, NM(135), SITE(187676))}; call(G.track2_5902, undefined, t282924, uint32_t(1)); }); Value b_112636 = ({ const Value t282925[] = {get(G.S36_5897, NM(135), SITE(187677))}; call(G.best_5927, undefined, t282925, uint32_t(1)); }); Value bk_112637 = ({ Value t282926 = G.SKILL_5930; element(t282926, get(G.S36_5897, NM(2391), SITE(187678))); });
return glue({({ const Value t282927[] = {TX(4780), TX(18792), ({ Arr* t282928 = array(2); t282928->push(listed({TX(2), TX(18793)})); spread(t282928, ({ const Value t282929 = G.WHERES_5898; ({ const Value t282930[] = {Value(function(w21910, "", 1, {}, 2))}; invoke(t282929, NM(16), SITE(187679), t282930, uint32_t(1)); }); })); Value{t282928}; }), get(G.S36_5897, NM(1789), SITE(187680)), add(({ const Value t282933 = ({ const Value t282931 = G.WHERES_5898; ({ const Value t282932[] = {Value(function(w21911, "", 1, {}, 2))}; invoke(t282931, NM(16), SITE(187681), t282932, uint32_t(1)); }); }); ({ const Value t282934[] = {TX(2807)}; invoke(t282933, NM(17), SITE(187682), t282934, uint32_t(1)); }); }), TX(18794))}; call(G.ask_6106, undefined, t282927, uint32_t(5)); }), ({ const Value t282935[] = {TX(18795)}; call(G.distance_6107, undefined, t282935, uint32_t(1)); }), ({ const Value t282936[] = {TX(2847), TX(18796), ({ Arr* t282937 = array(3); spread(t282937, (truthy(b_112636) ? listed({listed({TX(4791), TX(4792)})}) : Value(array()))); t282937->push(listed({TX(18797), TX(4793)})); t282937->push(listed({TX(3279), TX(18798)})); Value{t282937}; }), ((equal(get(G.S36_5897, NM(1800), SITE(187684)), TX(4791)) && !truthy(b_112636)) ? TX(18797) : get(G.S36_5897, NM(1800), SITE(187683)))}; call(G.ask_6106, undefined, t282936, uint32_t(4)); }), ({ const Value t282938[] = {TX(18707), TX(18799), listed({TX(18800), TX(18751), TX(18801)}), get(G.S36_5897, NM(2391), SITE(187685))}; call(G.ask_6106, undefined, t282938, uint32_t(4)); }), ({ const Value t282939[] = {TX(3380), TX(18802), listed({TX(18803), TX(18804)}), get(G.S36_5897, NM(1781), SITE(187686)), (truthy(get(G.S36_5897, NM(1781), SITE(187687))) ? TX(18805) : TX(18806))}; call(G.ask_6106, undefined, t282939, uint32_t(5)); }), ({ const Value t282940[] = {TX(18807), TX(18808), element(({ const Value t282941 = G.RULES_4278; ({ const Value t282942[] = {Value(function(w21912, "", 1, {}, 2))}; invoke(t282941, NM(370), SITE(187688), t282942, uint32_t(1)); }); }), 2.0), get(get(G.S36_5897, NM(2375), SITE(187689)), NM(1478), SITE(187690)), TX(18809)}; call(G.ask_6106, undefined, t282940, uint32_t(5)); }), ({ const Value t282943[] = {TX(18744), TX(18745), G.HOURS2_4827, get(get(G.tour_6143, NM(194), SITE(187691)), NM(127), SITE(187692))}; call(G.ask_6106, undefined, t282943, uint32_t(4)); }), ({ const Value t282944[] = {TX(18741), TX(18742), G.SKIES2_4829, get(get(G.tour_6143, NM(194), SITE(187693)), NM(426), SITE(187694)), TX(18810)}; call(G.ask_6106, undefined, t282944, uint32_t(5)); }), TX(18811), (truthy(get(get(G.S36_5897, NM(2375), SITE(187704)), NM(457), SITE(187705))) ? ({ const Value t282945[] = {TX(40), TX(13992), get(get(get(G.S36_5897, NM(957), SITE(187695)), NM(2172), SITE(187696)), NM(457), SITE(187697)), get(get(get(G.S36_5897, NM(957), SITE(187698)), NM(536), SITE(187699)), NM(303), SITE(187700)), glue({TX(18812), ({ const Value t282946 = G.U_21; ({ const Value t282947[] = {TX(5031), get(tr_112635, NM(1341), SITE(187701)), Value((less(get(tr_112635, NM(1341), SITE(187702)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t282946, NM(77), SITE(187703), t282947, uint32_t(3)); }); }), TX(18813)})}; call(G.slide3_6110, undefined, t282945, uint32_t(5)); }) : TX(2)), TX(18814), ({ const Value t282948 = Value((num(get(tr_112635, NM(1914), SITE(187706))) / num(bk_112637))); ({ const Value t282949[] = {Value(2.0)}; invoke(t282948, NM(189), SITE(187707), t282949, uint32_t(1)); }); }), TX(14012), ({ const Value t282950 = G.U_21; ({ const Value t282951[] = {Value((num(get(tr_112635, NM(1915), SITE(187708))) * num(bk_112637)))}; invoke(t282950, NM(182), SITE(187709), t282951, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(187710)), TX(2748), (truthy(({ const Value t282955[] = {get(G.S36_5897, NM(135), SITE(187714))}; call(G.oldBest_5928, undefined, t282955, uint32_t(1)); })) ? glue({TX(18815), ({ const Value t282953 = get(({ const Value t282952[] = {get(G.S36_5897, NM(135), SITE(187711))}; call(G.oldBest_5928, undefined, t282952, uint32_t(1)); }), NM(2107), SITE(187712)); ({ const Value t282954[] = {Value(2.0)}; invoke(t282953, NM(189), SITE(187713), t282954, uint32_t(1)); }); }), TX(18816)}) : TX(2)), TX(18817), ({ const Value t282956[] = {get(G.S36_5897, NM(438), SITE(187715)), call(G.ruled2_5971, undefined, nullptr, uint32_t(0))}; call(G.levelName_4283, undefined, t282956, uint32_t(2)); }), TX(2747), (truthy(b_112636) ? glue({({ const Value t282957 = get(b_112636, NM(2107), SITE(187716)); ({ const Value t282958[] = {Value(2.0)}; invoke(t282957, NM(189), SITE(187717), t282958, uint32_t(1)); }); }), TX(14012), ({ const Value t282959 = G.U_21; ({ const Value t282960[] = {get(b_112636, NM(1915), SITE(187718))}; invoke(t282959, NM(182), SITE(187719), t282960, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(187720))}) : TX(13979)), TX(14014), ({ const Value t282961 = G.U_21; ({ const Value t282962[] = {TX(2486), get(tr_112635, NM(1916), SITE(187721))}; invoke(t282961, NM(77), SITE(187722), t282962, uint32_t(2)); }); }), TX(13980)});
}
// function 180798
Value w22127(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t283967 = G.tour_6143; ({ const double t283966 = ({ const double t283965 = 0.0; set(G.strip4_5889, NM(1720), Value(t283965), SITE(188613)); t283965; }); set(t283967, NM(1720), Value(t283966), SITE(188614)); t283966; }); });
(void)({ Value t283970 = get(G.mini_5885, NM(77), SITE(188617)); ({ const bool t283969 = ({ const bool t283968 = true; set(get(G.tach_5883, NM(77), SITE(188615)), NM(2409), Value(t283968), SITE(188616)); t283968; }); set(t283970, NM(2409), Value(t283969), SITE(188618)); t283969; }); });
return undefined;
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)w69, "puff.js:18 function"},
{(const void*)w144, "germanykit.js:21 gable"},
{(const void*)f266, "window.js:9 ink"},
{(const void*)f558, "figure.js:157 bone2"}, {(const void*)w558, "figure.js:157 bone2"},
{(const void*)w595, "figure.js:207 banana"},
{(const void*)w624, "figure.js:211 stick"},
{(const void*)w660, "figure.js:215 pan"},
{(const void*)w717, "fauna.js:275 function"},
{(const void*)f820, "stationkinds.js:136 slabSide"},
{(const void*)w902, "restplace.js:42 function"},
{(const void*)w935, "restplace.js:84 function"},
{(const void*)f936, "restplace.js:86 playground"},
{(const void*)w1035, "stationlocal.js:110 function"},
{(const void*)w1090, "stationlocal.js:139 function"},
{(const void*)w1105, "stationlocal.js:149 function"},
{(const void*)w1216, "stationwild.js:45 function"},
{(const void*)w1234, "stationwild.js:55 function"},
{(const void*)w1238, "stationwild.js:55 function"},
{(const void*)w1322, "stationrest.js:58 function"},
{(const void*)w1384, "stationmoonrest.js:30 function"},
{(const void*)g1421, "stationplays.js:27 smoker"}, {(const void*)w1421, "stationplays.js:27 smoker"},
{(const void*)w1426, "stationplays.js:42 function"},
{(const void*)f1510, "stationway.js:22 r"},
{(const void*)w1574, "carlines.js:78 function"},
{(const void*)f1632, "carart.js:1208 by3"},
{(const void*)f1639, "carart.js:1221 meet2"},
{(const void*)f1665, "carart.js:1296 parts3"},
{(const void*)w1701, "carart.js:1370 function"},
{(const void*)f1710, "carart.js:1390 f3"},
{(const void*)f1783, "clouds.js:193 h4"},
{(const void*)w1888, "groundwork.js:26 function"},
{(const void*)f1972, "roadpaint.js:85 run9"},
{(const void*)f1991, "roadpaint.js:109 pole2"},
{(const void*)f2054, "roadview.js:357 wallOf"},
{(const void*)w2078, "roadview.js:387 function"},
{(const void*)w2119, "roadview.js:442 function"},
{(const void*)f2314, "roadview.js:825 course"},
{(const void*)f2342, "roadview.js:215 still_"}, {(const void*)w2342, "roadview.js:215 still_"},
{(const void*)w2368, "roadview.js:295 function"},
{(const void*)f2594, "nevadaland.js:90 Yb"},
{(const void*)w2613, "nevadaland.js:131 function"},
{(const void*)f2868, "asiaview.js:175 H6"},
{(const void*)w2924, "asiaplaces.js:120 function"},
{(const void*)f2983, "africaplaces.js:115 fronts9"}, {(const void*)w2983, "africaplaces.js:115 fronts9"},
{(const void*)w3040, "floridaview.js:334 function"},
{(const void*)f3171, "mooncity.js:62 r"},
{(const void*)f3282, "mooncity.js:185 t"},
{(const void*)w3291, "mooncity.js:193 function"},
{(const void*)w3341, "moonsky.js:16 function"},
{(const void*)w3399, "moonlockview.js:108 tone"},
{(const void*)w3418, "moonrest.js:16 function"},
{(const void*)f3435, "dreamview.js:36 span7"},
{(const void*)f3636, "japantokyo.js:230 behindCity"},
{(const void*)w3640, "japantokyo.js:231 skip"},
{(const void*)f3719, "japanplaces.js:9 r"},
{(const void*)w3749, "japanview.js:11 function"},
{(const void*)f3751, "stamps.js:64 walls"},
{(const void*)f3770, "coarse.js:47 r"},
{(const void*)w3886, "earth.js:40 function"},
{(const void*)f3937, "earth.js:82 W9"}, {(const void*)w3937, "earth.js:82 W9"},
{(const void*)f3942, "earth.js:87 fan3"},
{(const void*)f3994, "gallery.js:16 strip5"},
{(const void*)f4175, "stop.js:37 beam2"},
{(const void*)f4183, "stop.js:64 face5"},
{(const void*)f4195, "form3.js:22 topAt2"},
{(const void*)w4204, "form3.js:40 function"},
{(const void*)w4250, "form3.js:151 function"},
{(const void*)f4312, "form3.js:170 round13"},
{(const void*)w4408, "storypeople.js:28 small9"},
{(const void*)w4432, "meet.js:10 lanesEach"},
{(const void*)f4458, "meet.js:17 dim15"},
{(const void*)f4472, "meet.js:82 quad2"},
{(const void*)w4575, "wetland.js:16 function"},
{(const void*)w4816, "solid.js:151 function"},
{(const void*)w4914, "rows.js:10 function"},
{(const void*)f4985, "scene.js:114 stride2"}, {(const void*)w4985, "scene.js:114 stride2"},
{(const void*)w5049, "ground.js:39 longer"},
{(const void*)w5069, "radio.js:24 function"},
{(const void*)w5198, "builder.js:98 function"},
{(const void*)w5234, "story.js:532 function"},
{(const void*)w5310, "career.js:390 function"},
{(const void*)w5458, "career.js:922 function"},
{(const void*)f5528, "shoprudy.js:30 at15"},
{(const void*)w5556, "shoprudy.js:39 function"},
{(const void*)w5610, "shopunder.js:19 function"},
{(const void*)w5655, "shopollie.js:65 function"},
{(const void*)w5673, "shopollie.js:72 function"},
{(const void*)w5691, "shopollie.js:129 function"},
{(const void*)w5696, "shopollie.js:132 function"},
{(const void*)w5707, "shopollie.js:144 function"},
{(const void*)f5717, "shopdrive.js:18 put7"},
{(const void*)w5724, "shopdrive.js:33 function"},
{(const void*)f5726, "shopdrive.js:34 hang2"},
{(const void*)w5750, "shopdrive.js:48 function"},
{(const void*)f5881, "shopshed.js:163 x"},
{(const void*)f5918, "shopshed.js:215 hot3"},
{(const void*)w5924, "shopshed.js:219 function"},
{(const void*)w5952, "shopshed.js:251 view"},
{(const void*)w6003, "shopshed.js:294 view"},
{(const void*)f6029, "shoppaint.js:43 scene3"}, {(const void*)w6029, "shoppaint.js:43 scene3"},
{(const void*)w6066, "shopacts.js:47 function"},
{(const void*)w6103, "shopacts.js:96 at"},
{(const void*)w6109, "shopacts.js:105 function"},
{(const void*)w6136, "shopacts.js:174 function"},
{(const void*)f6137, "shopacts.js:175 make5"},
{(const void*)f6303, "main.js:77 keepWear"}, {(const void*)w6303, "main.js:77 keepWear"},
{(const void*)w6539, "draw.js:275 constructor"},
{(const void*)w6612, "dials2.js:171 live"},
{(const void*)w6642, "dials2.js:245 back"},
{(const void*)w6643, "dials2.js:252 live"},
{(const void*)w6801, "dials.js:129 toward"},
{(const void*)w6828, "dials.js:151 volt"},
{(const void*)w6848, "dials.js:201 live"},
{(const void*)w6875, "dials.js:282 back"},
{(const void*)w6880, "dials.js:292 back"},
{(const void*)w6901, "dials.js:338 pos"},
{(const void*)w6944, "dials.js:408 live"},
{(const void*)w6962, "dials.js:422 live"},
{(const void*)w6981, "dials.js:443 function"},
{(const void*)w7002, "dials.js:464 function"},
{(const void*)f7028, "dials.js:553 at15"},
{(const void*)w7203, "report.js:31 mark"},
{(const void*)w7228, "ready.js:10 parts2"},
{(const void*)w7260, "roadshape.js:21 farOf"},
{(const void*)w7378, "shadows.js:10 function"},
{(const void*)w7417, "form.js:40 rect"},
{(const void*)w7425, "form.js:43 rotate"},
{(const void*)w7507, "germanyview.js:92 function"},
{(const void*)f7588, "germanydom.js:66 p"},
{(const void*)f7589, "germanydom.js:66 poly2"},
{(const void*)w7670, "germanystation.js:34 roof"},
{(const void*)f7688, "germanystation.js:65 face5"},
{(const void*)f7708, "germanystation.js:98 board10"},
{(const void*)f7741, "alpsview.js:60 soil"},
{(const void*)w7806, "alpsview.js:150 maypole"},
{(const void*)w7883, "germanysights.js:118 houseboats"},
{(const void*)w7961, "germanyland.js:68 has"},
{(const void*)w8087, "germanylittles.js:111 function"},
{(const void*)w8287, "roadclose.js:49 function"},
{(const void*)w8376, "roadhand.js:23 ask"},
{(const void*)w8415, "roadround.js:8 fresh"},
{(const void*)w8425, "roadround.js:36 ours"},
{(const void*)w8476, "traffic.js:131 tick"},
{(const void*)w8557, "figure.js:71 cry"},
{(const void*)w8608, "figure.js:122 fall"},
{(const void*)w8675, "roadbeasts.js:31 function"},
{(const void*)w8742, "roadyard.js:21 width"},
{(const void*)w8864, "roadstop.js:101 shop"},
{(const void*)w8890, "roadstop.js:137 function"},
{(const void*)w8968, "stationrest.js:30 function"},
{(const void*)g9027, "stationplays.js:103 function"}, {(const void*)w9027, "stationplays.js:103 function"},
{(const void*)w9118, "stationlife.js:76 q2"},
{(const void*)w9162, "stationlife.js:126 function"},
{(const void*)w9171, "stationlife.js:145 function"},
{(const void*)w9275, "stationlife.js:260 dirt"},
{(const void*)w9305, "stationlife.js:264 pram"},
{(const void*)w9333, "roadsky.js:42 function"},
{(const void*)w9408, "paint.js:73 cloudy"},
{(const void*)w9496, "carart.js:1335 browOf"},
{(const void*)w9551, "shopthings.js:1 chain"},
{(const void*)w9582, "shopthings.js:1 plate"},
{(const void*)w9687, "roadage.js:149 function"},
{(const void*)w9734, "cloudpaint.js:142 hook"},
{(const void*)f9890, "wild.js:83 off3"},
{(const void*)w9929, "wild.js:150 foot8"},
{(const void*)w9945, "weatherview.js:56 dress"},
{(const void*)w10052, "shopthings.js:102 spanner"},
{(const void*)w10085, "shopthings.js:130 function"},
{(const void*)w10200, "light.js:10 mixc2"},
{(const void*)w10248, "roadview.js:21 hexOf2"},
{(const void*)w10269, "roadview.js:97 height"},
{(const void*)w10307, "roadview.js:157 function"},
{(const void*)w10696, "nevadaview.js:234 bigboards"},
{(const void*)w10750, "nevadaview.js:296 function"},
{(const void*)w10753, "nevadaview.js:298 function"},
{(const void*)w10925, "nevadasights.js:36 rockpile"},
{(const void*)w10954, "nevadasights.js:68 castlepark"},
{(const void*)w10960, "nevadasights.js:77 framing"},
{(const void*)w10961, "nevadasights.js:79 localcasino"},
{(const void*)w11048, "nevadalittles.js:12 snowy6"},
{(const void*)f11303, "africaplants.js:23 h4"},
{(const void*)w11475, "africaview.js:21 function"},
{(const void*)w11503, "africaview.js:46 sheepfold"},
{(const void*)w11521, "africaview.js:62 tea"},
{(const void*)w11529, "africaview.js:69 pinnacles"},
{(const void*)w11585, "stalls.js:24 function"},
{(const void*)w11604, "africamarket.js:17 function"},
{(const void*)w11628, "africamarket.js:35 craft"},
{(const void*)w11911, "asiaplaces.js:199 function"},
{(const void*)w11995, "africaplaces.js:134 painttowers"},
{(const void*)w12017, "africaplaces.js:154 marabout"},
{(const void*)w12030, "africaplaces.js:168 desertwell"},
{(const void*)w12066, "africaplaces.js:213 function"},
{(const void*)w12146, "africa.js:166 species"},
{(const void*)w12178, "asiabazaar.js:28 helmets"},
{(const void*)w12231, "asia.js:7 ridge5"},
{(const void*)w12251, "asia.js:39 snow"},
{(const void*)w12277, "asia.js:156 function"},
{(const void*)w12280, "floridaview.js:12 begin"},
{(const void*)w12402, "floridaview.js:237 dolphins"},
{(const void*)w12436, "floridaview.js:272 vulturemeal"},
{(const void*)w12444, "floridaview.js:281 tortoise"},
{(const void*)w12458, "floridaview.js:297 pondfountain"},
{(const void*)w12536, "floridaplaces.js:179 posthouses"},
{(const void*)w12549, "floridaplaces.js:194 feedstore"},
{(const void*)w12577, "floridaplaces.js:213 spongeboats"},
{(const void*)w12724, "florida.js:75 species"},
{(const void*)w12800, "moonstamp.js:13 ink"},
{(const void*)w12847, "moontown.js:9 charOf"},
{(const void*)w12862, "moontown.js:30 old"},
{(const void*)w12904, "moontown.js:79 beds"},
{(const void*)w13120, "moonstation.js:66 glass"},
{(const void*)w13143, "dreamview.js:10 turn2"},
{(const void*)w13145, "dreamview.js:15 function"},
{(const void*)w13185, "dreamview.js:130 pts"},
{(const void*)w13233, "japankit.js:15 ume"},
{(const void*)w13301, "japankit.js:105 function"},
{(const void*)w13361, "japantokyo.js:158 cornershrineOr"},
{(const void*)w13531, "japanlittles.js:65 function"},
{(const void*)w13565, "japanlittles.js:98 potplants"},
{(const void*)w13575, "japanlittles.js:109 rickshaw"},
{(const void*)w13723, "stamps.js:22 run_"},
{(const void*)w13747, "stamps.js:54 one"},
{(const void*)w14007, "sites.js:134 drums"},
{(const void*)w14089, "sites.js:357 siteOf"},
{(const void*)w14164, "moon.js:23 function"},
{(const void*)f14205, "moon.js:69 glowed"},
{(const void*)f14269, "moon.js:126 stopNear"}, {(const void*)w14269, "moon.js:126 stopNear"},
{(const void*)f14278, "moon.js:130 one9"},
{(const void*)w14371, "moon.js:167 function"},
{(const void*)w14372, "moon.js:167 function"},
{(const void*)w14391, "moon.js:194 function"},
{(const void*)w14471, "houses.js:8 read3"},
{(const void*)w14493, "meet.js:1 helper"},
{(const void*)w14831, "scene.js:306 free"},
{(const void*)w14864, "scene.js:358 pt"},
{(const void*)w14962, "pen.js:44 wheel"},
{(const void*)w14967, "skin.js:6 blur2"},
{(const void*)w15238, "traffic.js:476 nose"},
{(const void*)w15424, "eight.js:449 rear"},
{(const void*)w15531, "young.js:509 front"},
{(const void*)w15691, "icons.js:494 bonnet"},
{(const void*)w15863, "hoods.js:27 jets"},
{(const void*)w15867, "hoods.js:34 draw"},
{(const void*)w15926, "ends.js:4 hex7"},
{(const void*)w15960, "out.js:29 function"},
{(const void*)f15982, "out.js:62 ring7"},
{(const void*)w16022, "mirror.js:12 function"},
{(const void*)w16105, "moonview.js:61 function"},
{(const void*)w16121, "moonview.js:95 spot6"},
{(const void*)w16156, "sunmap.js:23 function"},
{(const void*)w16161, "rubber.js:9 lift"},
{(const void*)w16192, "others.js:51 function"},
{(const void*)w16312, "view.js:96 run"},
{(const void*)w16622, "scene.js:180 hold"},
{(const void*)w16624, "scene.js:184 clip"},
{(const void*)w16661, "scene.js:353 lean"},
{(const void*)w16707, "scene.js:550 sail"},
{(const void*)w16884, "strip.js:95 bulbs"},
{(const void*)w16896, "order.js:4 function"},
{(const void*)w17019, "crowd.js:99 again"},
{(const void*)w17038, "crowd.js:173 smoke"},
{(const void*)w17083, "crowd.js:262 deal"},
{(const void*)w17192, "surroundlife.js:92 function"},
{(const void*)w17220, "surroundlife.js:121 function"},
{(const void*)w17233, "surroundlife.js:135 function"},
{(const void*)w17285, "surroundlife.js:191 function"},
{(const void*)w17333, "surroundlife.js:212 function"},
{(const void*)w17377, "surround.js:76 function"},
{(const void*)w17413, "surround.js:114 function"},
{(const void*)w17495, "surround.js:190 home"},
{(const void*)w17572, "station.js:37 function"},
{(const void*)w17711, "announcer.js:31 second"},
{(const void*)w17712, "announcer.js:31 function"},
{(const void*)w17764, "announcer.js:85 function"},
{(const void*)w17820, "stage.js:27 rolls"},
{(const void*)w17837, "stage.js:75 function"},
{(const void*)w17859, "stage.js:120 function"},
{(const void*)w17962, "venue.js:127 function"},
{(const void*)w17996, "venue.js:166 function"},
{(const void*)w18072, "tour.js:49 slope"},
{(const void*)w18141, "tour.js:200 lay3"},
{(const void*)f18165, "tour.js:234 need3"},
{(const void*)w18225, "hello.js:44 key"},
{(const void*)w18238, "hello.js:61 picture"},
{(const void*)w18266, "pad.js:38 learn"},
{(const void*)f18270, "pad.js:43 side7"}, {(const void*)w18270, "pad.js:43 side7"},
{(const void*)w18307, "story.js:22 sec4"},
{(const void*)w18499, "story.js:361 act"},
{(const void*)w18513, "story.js:383 ask"},
{(const void*)w18517, "story.js:387 none"},
{(const void*)w18574, "story.js:502 out7"},
{(const void*)w18612, "career.js:79 ours2"},
{(const void*)w18650, "career.js:202 wearOf"},
{(const void*)w18751, "career.js:408 function"},
{(const void*)w18826, "career.js:499 title"},
{(const void*)w18827, "career.js:499 text"},
{(const void*)w18883, "career.js:561 finance"},
{(const void*)w18893, "career.js:569 function"},
{(const void*)w18895, "career.js:571 dyno"},
{(const void*)w18948, "career.js:635 winter"},
{(const void*)w18960, "career.js:643 finalNote"},
{(const void*)w18988, "career.js:705 function"},
{(const void*)w19021, "career.js:920 refsOf"},
{(const void*)w19023, "career.js:920 function"},
{(const void*)w19068, "career.js:999 function"},
{(const void*)w19167, "career.js:1048 function"},
{(const void*)w19180, "career.js:1065 after"},
{(const void*)w19187, "careerrun.js:6 function"},
{(const void*)w19592, "shophome.js:1 has"},
{(const void*)w19681, "shophome.js:30 function"},
{(const void*)w19720, "shophome.js:93 function"},
{(const void*)w19733, "shophome.js:98 function"},
{(const void*)w19753, "shophome.js:131 function"},
{(const void*)w19781, "shophome.js:139 at"},
{(const void*)w19823, "shopshed.js:52 function"},
{(const void*)w19905, "shopshed.js:158 standing3"},
{(const void*)w19963, "shoplines.js:37 function"},
{(const void*)w20186, "shop.js:33 ends"},
{(const void*)w20275, "shop.js:116 function"},
{(const void*)w20310, "shopview.js:40 play"},
{(const void*)w20353, "shopdeal.js:55 function"},
{(const void*)w20389, "shopbig.js:47 function"},
{(const void*)w20428, "shopfilm.js:43 function"},
{(const void*)w20519, "firstplaces.js:134 truck2"},
{(const void*)w20541, "firstevening.js:23 function"},
{(const void*)w20599, "firstevening.js:142 plant"},
{(const void*)f20604, "firstevening.js:145 hand7"},
{(const void*)f20739, "lastweek.js:51 at15"},
{(const void*)w21082, "storyart.js:90 function"},
{(const void*)w21096, "storyart.js:94 function"},
{(const void*)w21149, "storyart.js:120 over"},
{(const void*)w21201, "storyart.js:142 live"},
{(const void*)w21317, "storyart.js:200 function"},
{(const void*)w21334, "storyart.js:207 function"},
{(const void*)w21604, "careerview.js:213 shifting"},
{(const void*)w21651, "careerview.js:258 function"},
{(const void*)w21652, "careerview.js:258 function"},
{(const void*)w21695, "main.js:42 freshTune"},
{(const void*)w21703, "main.js:57 function"},
{(const void*)w21714, "main.js:90 function"},
{(const void*)w21735, "main.js:167 function"},
{(const void*)w21834, "main.js:297 phase"},
{(const void*)w21909, "main.js:368 race"},
{(const void*)w22127, "main.js:626 function"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
