#include "game.hpp"
// art 11114
Value f139(Value K_8567, Value T5_8568, Value o_8569) { Globals& G = *now_; if (missing(o_8569)) o_8569 = Value(object()); 
Box* ox_8587 = box();
Box* P15_8588 = box();
const Value t1321 = K_8567; needObject(t1321); Value c2_8570 = get(t1321, NM(160), SITE(897)); Value css12_8571 = get(t1321, NM(263), SITE(898)); Value mixc17_8572 = get(t1321, NM(264), SITE(899)); Value L3_8573 = get(t1321, NM(192), SITE(900)); bool small11_8574 = !!truthy(get(T5_8568, NM(54), SITE(901))); double m3_8575 = ({ Value t1323 = get(T5_8568, NM(265), SITE(902)); (num(t1323) * num(({ const Value t1322 = get(o_8569, NM(266), SITE(903)); truthy(t1322) ? t1322 : Value(1.0); }))); }); Value dir_8576 = ({ const Value t1324 = get(o_8569, NM(145), SITE(904)); truthy(t1324) ? t1324 : Value(1.0); }); Value x_8577 = ({ Value t1326 = (small11_8574 ? get(T5_8568, NM(7), SITE(905)) : get(T5_8568, NM(114), SITE(906))); add(t1326, Value(((num(({ const Value t1325 = get(o_8569, NM(267), SITE(907)); truthy(t1325) ? t1325 : Value(0.0); })) * m3_8575) * num(dir_8576)))); }); double y_8578 = ({ Value t1328 = get(T5_8568, NM(8), SITE(908)); (num(t1328) - (num(({ const Value t1327 = get(o_8569, NM(268), SITE(909)); truthy(t1327) ? t1327 : Value(0.0); })) * m3_8575)); }); Value ink2_8579 = ({ const Value t1329 = get(T5_8568, NM(49), SITE(910)); truthy(t1329) ? t1329 : get(T5_8568, NM(269), SITE(911)); }); Value mat5_8580 = (small11_8574 ? get(T5_8568, NM(182), SITE(912)) : get(T5_8568, NM(270), SITE(913))); Value X_8581 = Value(function(w140, "X", 1, {x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), Value(m3_8575), dir_8576}, 2)); Value Y_8582 = Value(function(w141, "Y", 1, {Value(y_8578), Value(m3_8575)}, 2)); double w0_8583 = ((m3_8575 > 2.5) ? 1.0 : 0.7); bool edge5_8584 = (m3_8575 > 0.5); Value snow2_8585 = ({ const Value t1330[] = {K_8567}; call(G.snowOn_465, undefined, t1330, uint32_t(1)); }); Value col_8586 = Value(function(w142, "col", 1, {mat5_8580}, 2));
ox_8587->v = Value(0.0);
P15_8588->v = made(SHAPE(21), {Value(m3_8575), X_8581, Y_8582, dir_8576, col_8586, Value(function(w143, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_8587), 0)}, 0)), ({ const Value t1331[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_8580, undefined, t1331, uint32_t(1)); }), snow2_8585, get(T5_8568, NM(158), SITE(914)), c2_8570, Value(function(w144, "path", 1, {c2_8570, X_8581, Y_8582, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), Value(m3_8575), dir_8576, Value(y_8578)}, 0)), Value(function(w145, "area", 2, {Value(reinterpret_cast<uint64_t>(P15_8588), 0), col_8586, c2_8570, Value(edge5_8584), ink2_8579, Value(w0_8583), mat5_8580}, 0)), Value(function(w146, "box", 5, {Value(reinterpret_cast<uint64_t>(P15_8588), 0)}, 0)), Value(function(w147, "lines", 1, {ink2_8579, Value(w0_8583), c2_8570, X_8581, Y_8582, col_8586, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), Value(m3_8575), dir_8576, Value(y_8578), mat5_8580}, 0)), Value(function(w148, "beam", 6, {Value(reinterpret_cast<uint64_t>(P15_8588), 0), Value(m3_8575)}, 0)), Value(function(w149, "disc", 4, {c2_8570, X_8581, Y_8582, Value(m3_8575), col_8586, Value(edge5_8584), ink2_8579, Value(w0_8583), x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), dir_8576, Value(y_8578), mat5_8580}, 0)), Value(function(w150, "oval", 5, {c2_8570, X_8581, Y_8582, Value(m3_8575), col_8586, Value(edge5_8584), ink2_8579, Value(w0_8583), x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), dir_8576, Value(y_8578), mat5_8580}, 0)), Value(function(w151, "roof", 1, {snow2_8585, mat5_8580}, 2)), Value(function(w152, "dim", 1, {Value(reinterpret_cast<uint64_t>(P15_8588), 0), css12_8571, L3_8573, c2_8570}, 0)), Value(function(w153, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P15_8588), 0)}, 0)), Value(function(w154, "flood", 1, {L3_8573, Value(reinterpret_cast<uint64_t>(P15_8588), 0), c2_8570, Y_8582, css12_8571, Value(y_8578), Value(m3_8575)}, 0)), Value(function(w155, "gable", 7, {Value(reinterpret_cast<uint64_t>(P15_8588), 0), Value(m3_8575)}, 0)), Value(function(w156, "long", 7, {Value(reinterpret_cast<uint64_t>(P15_8588), 0)}, 0)), Value(function(w157, "panes", 8, {Value(m3_8575), X_8581, dir_8576, Y_8582, c2_8570, css12_8571, mixc17_8572, L3_8573, col_8586, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), Value(y_8578), mat5_8580}, 0)), Value(function(w158, "tube", 5, {Value(reinterpret_cast<uint64_t>(P15_8588), 0), Value(m3_8575), css12_8571, L3_8573, c2_8570}, 0)), Value(function(w160, "truss", 4, {Value(reinterpret_cast<uint64_t>(P15_8588), 0)}, 0)), Value(function(w162, "lamp", 2, {L3_8573, css12_8571, c2_8570, X_8581, Y_8582, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), Value(m3_8575), dir_8576, Value(y_8578)}, 0)), Value(function(w163, "lamps", 2, {L3_8573, X_8581, Y_8582, c2_8570, css12_8571, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), Value(m3_8575), dir_8576, Value(y_8578)}, 0)), Value(function(w165, "shine", 3, {L3_8573, c2_8570, X_8581, Y_8582, Value(m3_8575), css12_8571, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), dir_8576, Value(y_8578)}, 0)), Value(function(w166, "smoke", 5, {K_8567, mixc17_8572, L3_8573, c2_8570, X_8581, Value(m3_8575), Y_8582, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), dir_8576, Value(y_8578)}, 0)), Value(function(w167, "tree", 3, {Value(m3_8575), K_8567, c2_8570, X_8581, Y_8582, mat5_8580, col_8586, mixc17_8572, ink2_8579, L3_8573, css12_8571, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), dir_8576, Value(y_8578)}, 0)), Value(function(w169, "text", 4, {Value(m3_8575), c2_8570, K_8567, css12_8571, mixc17_8572, L3_8573, X_8581, Y_8582, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), dir_8576, Value(y_8578)}, 0))});
return P15_8588->v;
}
Value w139(const Call& c) { (void)c;  return Value(f139(c[0], c[1], c[2])); }
// function 20777
Value w391(const Call& c) { (void)c;   Box* x_10501 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_10503 = c[0]; 
return Value(((((((equal(get(i_10503, NM(57), SITE(3357)), TX(65)) || equal(get(i_10503, NM(57), SITE(3358)), TX(48))) || equal(get(i_10503, NM(57), SITE(3359)), TX(41))) || equal(get(i_10503, NM(57), SITE(3360)), TX(42))) && ({ Value t5282 = x_10501->v; less(t5282, Value((num(get(i_10503, NM(7), SITE(3361))) - 260.0)), 1); })) && ({ Value t5285 = x_10501->v; less(t5285, add(({ Value t5284 = get(i_10503, NM(7), SITE(3362)); add(t5284, ({ const Value t5283 = get(i_10503, NM(59), SITE(3363)); truthy(t5283) ? t5283 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_10503, NM(57), SITE(3364)), TX(204)) || equal(get(i_10503, NM(57), SITE(3365)), TX(208))) && (std::fabs(({ Value t5286 = x_10501->v; (num(t5286) - num(get(i_10503, NM(7), SITE(3366)))); })) < 90.0))));
}
// function 20363
Value w403(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_10546 = c.fn->held_()[0]; const Value sum5_10547 = c.fn->held_()[1]; const Value out10_10548 = c.fn->held_()[2]; Box* s2_10549 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_10544 = c.fn->held_()[4];  const Value t5362 = listOf(c[0]); Value type_10554 = element(t5362, 0.0); Value i_10555 = c[1]; 
double L3_10556 = ({ double t5363 = (num(element(raw_10546, i_10555)) / num(sum5_10547)); (t5363 * G.J2_803); });
(void)({ const Value t5364 = out10_10548; ({ const Value t5365[] = {made(SHAPE(70), {type_10554, s2_10549->v, Value(L3_10556), i_10555, j_10544})}; invoke(t5364, NM(2), SITE(3430), t5365, uint32_t(1)); }); });
(void)(s2_10549->v = add(s2_10549->v, Value(L3_10556)));
return undefined;
}
// of3 20892
Value f451(Value s2_10693, Value f3_10694, Box* blend4_10150, Box* REG_10108, Box* find2_10146, Box* EDGE6_10149, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { Globals& G = *now_; 
const Value t5560 = listOf(f439(s2_10693, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); Value a2_10695 = element(t5560, 0.0); Value b_10696 = element(t5560, 1.0); Value t_10697 = element(t5560, 2.0);
return (truthy(t_10697) ? ({ const Value t5561[] = {({ const Value t5562[] = {element(REG_10108->v, a2_10695), a2_10695}; call(f3_10694, undefined, t5562, uint32_t(2)); }), ({ const Value t5563[] = {element(REG_10108->v, b_10696), b_10696}; call(f3_10694, undefined, t5563, uint32_t(2)); }), t_10697}; call(G.mix3_257, undefined, t5561, uint32_t(3)); }) : ({ const Value t5564[] = {element(REG_10108->v, a2_10695), a2_10695}; call(f3_10694, undefined, t5564, uint32_t(2)); }));
}
Value w451(const Call& c) { (void)c; Box* blend4_10150 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE6_10149 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f451(c[0], c[1], blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// function 22381
Value w524(const Call& c) { (void)c;     Value p_11171 = c[0]; 
return element(p_11171, 1.0);
}
// tube2 23363
Value f558(Value c2_11570, Value q2_11571, Value A3_11572, Value tone3_11573, bool fine_11574) { Globals& G = *now_; 
const Value t6922 = q2_11571; needObject(t6922); Value r_11575 = get(t6922, NM(158), SITE(4357)); Value l_11576 = get(t6922, NM(204), SITE(4358)); Value M7_11577 = ({ Value t6923 = G.METAL_939; element(t6923, get(q2_11571, NM(57), SITE(4359))); }); Value n3_11578 = lengthOf(l_11576, SITE(4360));
(void)({ const Value t6924 = c2_11570; invoke(t6924, NM(35), SITE(4361), nullptr, uint32_t(0)); });
(void)({ const Value t6925 = A3_11572; set(c2_11570, NM(30), t6925, SITE(4362)); t6925; });
(void)({ const Value t6926 = TX(91); set(c2_11570, NM(177), t6926, SITE(4363)); t6926; });
(void)({ const Value t6927 = (equal(get(q2_11571, NM(57), SITE(4364)), TX(60)) ? TX(91) : TX(320)); set(c2_11570, NM(178), t6927, SITE(4365)); t6927; });

(void)({ double t6928 = (2.0 * num(r_11575)); f560(0.0, t6928, element(M7_11577, 0.0), MISSING, A3_11572, c2_11570, tone3_11573, l_11576, n3_11578); });
(void)({ double t6929 = (num(r_11575) * 0.22); double t6930 = (1.5 * num(r_11575)); f560(t6929, t6930, element(M7_11577, 1.0), 0.55, A3_11572, c2_11570, tone3_11573, l_11576, n3_11578); });
(void)({ double t6931 = (num(r_11575) * 0.34); double t6932 = (1.15 * num(r_11575)); f560(t6931, t6932, element(M7_11577, 1.0), MISSING, A3_11572, c2_11570, tone3_11573, l_11576, n3_11578); });
(void)({ double t6933 = (num(r_11575) * 0.5); double t6934 = (0.62 * num(r_11575)); f560(t6933, t6934, element(M7_11577, 2.0), 0.55, A3_11572, c2_11570, tone3_11573, l_11576, n3_11578); });
(void)({ double t6935 = (num(r_11575) * 0.54); double t6936 = (0.3 * num(r_11575)); f560(t6935, t6936, element(M7_11577, 2.0), MISSING, A3_11572, c2_11570, tone3_11573, l_11576, n3_11578); });
if (fine_11574) {
(void)({ double t6937 = ((-num(r_11575)) * 0.74); double t6938 = (0.24 * num(r_11575)); f560(t6937, t6938, element(M7_11577, 3.0), MISSING, A3_11572, c2_11570, tone3_11573, l_11576, n3_11578); });
}
if (!equal(get(q2_11571, NM(57), SITE(4366)), TX(60))) {
{
const Value t6939 = listOf(element(l_11576, (num(n3_11578) - 1.0))); Value x_11587 = element(t6939, 0.0); Value y_11588 = element(t6939, 1.0);
(void)({ const Value t6940 = A3_11572; set(c2_11570, NM(30), t6940, SITE(4367)); t6940; });
(void)({ const Value t6944 = ({ const Value t6941[] = {({ const Value t6942 = c2_11570; ({ const Value t6943[] = {Value(0.0), add(y_11588, Value((num(r_11575) * 1.1))), Value(0.0), Value((num(y_11588) - (num(r_11575) * 1.1)))}; invoke(t6942, NM(295), SITE(4368), t6943, uint32_t(4)); }); }), get(G.METAL_939, NM(610), SITE(4369)), tone3_11573}; call(G.round3_940, undefined, t6941, uint32_t(3)); }); set(c2_11570, NM(27), t6944, SITE(4370)); t6944; });
(void)({ const double t6945 = (num(A3_11572) * 0.8); set(c2_11570, NM(30), Value(t6945), SITE(4371)); t6945; });
(void)({ const Value t6946 = c2_11570; invoke(t6946, NM(180), SITE(4372), nullptr, uint32_t(0)); });
(void)({ const Value t6947 = c2_11570; ({ const Value t6948[] = {x_11587, y_11588, Value((num(r_11575) * 0.34)), Value((num(r_11575) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t6947, NM(181), SITE(4373), t6948, uint32_t(7)); }); });
(void)({ const Value t6949 = c2_11570; invoke(t6949, NM(182), SITE(4374), nullptr, uint32_t(0)); });
(void)({ const Value t6950 = A3_11572; set(c2_11570, NM(30), t6950, SITE(4375)); t6950; });
(void)({ const Value t6952 = ({ const Value t6951[] = {TX(321)}; call(tone3_11573, undefined, t6951, uint32_t(1)); }); set(c2_11570, NM(27), t6952, SITE(4376)); t6952; });
(void)({ const Value t6953 = c2_11570; invoke(t6953, NM(180), SITE(4377), nullptr, uint32_t(0)); });
(void)({ const Value t6954 = c2_11570; ({ const Value t6955[] = {Value((num(x_11587) - (num(r_11575) * 0.06))), y_11588, Value((num(r_11575) * 0.22)), Value((num(r_11575) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t6954, NM(181), SITE(4378), t6955, uint32_t(7)); }); });
(void)({ const Value t6956 = c2_11570; invoke(t6956, NM(182), SITE(4379), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6957 = c2_11570; invoke(t6957, NM(40), SITE(4380), nullptr, uint32_t(0)); });
return undefined;
}
// function 25886
Value w576(const Call& c) { Globals& G = *now_; (void)c;     Value t_11730 = c[0]; 
const Value t7227 = listOf(({ const Value t7226[] = {t_11730}; call(G.num3_951, undefined, t7226, uint32_t(1)); })); Value at15_11731 = element(t7227, 0.0); Value wi_11732 = element(t7227, 1.0); Value wo2_11733 = element(t7227, 2.0); Value t7228 = element(t7227, 3.0); if (t7228.undef()) t7228 = Value(0.0); Value lean5_11734 = t7228; Value t7229 = element(t7227, 4.0); if (t7229.undef()) t7229 = Value(0.0); Value lin2_11735 = t7229; Value t7230 = element(t7227, 5.0); if (t7230.undef()) t7230 = Value(0.0); Value rk_11736 = t7230; Value t7231 = element(t7227, 6.0); if (t7231.undef()) t7231 = Value(0.0); Value mid5_11737 = t7231; Value t7232 = element(t7227, 7.0); if (t7232.undef()) t7232 = Value(0.0); Value wk_11738 = t7232;
return made(SHAPE(95), {at15_11731, wi_11732, wo2_11733, lean5_11734, lin2_11735, rk_11736, mid5_11737, wk_11738});
}
// go4 25912
Value f582(Value P15_11784, Value Q6_11785, double d2_11786) { 
double l_11787 = ({ const double t7313 = ({ double t7312 = ({ Value t7310 = element(Q6_11785, 0.0); (num(t7310) - num(element(P15_11784, 0.0))); }); Jhypot(t7312, ({ Value t7311 = element(Q6_11785, 1.0); (num(t7311) - num(element(P15_11784, 1.0))); })); }); truthy(t7313) ? t7313 : 1.0; }); double m3_11788 = (Jmin(d2_11786, (l_11787 * 0.4)) / l_11787);
return listed({({ Value t7315 = element(P15_11784, 0.0); add(t7315, Value((({ Value t7314 = element(Q6_11785, 0.0); (num(t7314) - num(element(P15_11784, 0.0))); }) * m3_11788))); }), ({ Value t7317 = element(P15_11784, 1.0); add(t7317, Value((({ Value t7316 = element(Q6_11785, 1.0); (num(t7316) - num(element(P15_11784, 1.0))); }) * m3_11788))); })});
}
// function 26268
Value w623(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_11952 = c.fn->held_()[0];  Value f3_11997 = c[0]; 
Value P15_11998 = construct(G.Points_880, nullptr, uint32_t(0));
(void)f563(P15_11998, get(f3_11997, NM(274), SITE(4871)), ax2_11952, undefined);
return ({ Obj* t7719 = object(2); copyInto(t7719, f3_11997); t7719->put(NM(276), get(P15_11998, NM(300), SITE(4872))); Value{t7719}; });
}
// function 26414
Value w631(const Call& c) { Globals& G = *now_; (void)c;   const Value g_12085 = c.fn->held_()[0]; const Value lum2_12030 = c.fn->held_()[1]; const Value fill_12029 = c.fn->held_()[2]; const Value pale2_12032 = c.fn->held_()[3]; const Value own9_12086 = c.fn->held_()[4];  Value t_12087 = c[0]; Value n3_12088 = c[1]; 
return ({ const Value t8014 = g_12085; ({ const Value t8015[] = {t_12087, (less(lum2_12030, Value(0.2), 0) ? (truthy(n3_12088) ? ({ const Value t8016[] = {fill_12029, TX(429), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_12088)}; call(G.mix4_975, undefined, t8016, uint32_t(3)); }) : ({ const Value t8017[] = {fill_12029, pale2_12032, Value(0.16)}; call(G.mix4_975, undefined, t8017, uint32_t(3)); })) : ({ const Value t8018[] = {own9_12086, TX(430), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_12088)}; call(G.mix4_975, undefined, t8018, uint32_t(3)); }))}; invoke(t8014, NM(45), SITE(5170), t8015, uint32_t(2)); }); });
}
// ln 33795
Value f796(Value p_13348, double W9_13349, Value col_13350, Value line9_13328, Value c2_13324, Value w_13325) { Globals& G = *now_; if (missing(col_13350)) col_13350 = line9_13328; 
(void)({ const Value t11709 = col_13350; set(c2_13324, NM(179), t11709, SITE(8015)); t11709; });
(void)({ const Value t11711 = ({ const Value t11710[] = {Value(W9_13349), w_13325}; call(G.max2_1195, undefined, t11710, uint32_t(2)); }); set(c2_13324, NM(183), t11711, SITE(8016)); t11711; });
(void)({ const Value t11712 = c2_13324; invoke(t11712, NM(180), SITE(8017), nullptr, uint32_t(0)); });
(void)({ const Value t11713 = p_13348; ({ const Value t11714[] = {Value(function(w797, "", 2, {c2_13324}, 2))}; invoke(t11713, NM(21), SITE(8018), t11714, uint32_t(1)); }); });
(void)({ const Value t11715 = c2_13324; invoke(t11715, NM(184), SITE(8019), nullptr, uint32_t(0)); });
return undefined;
}
// ticket 34056
Value w858(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t12001 = (num(y_13336) - 0.02); f795(x_13335, Value(t12001), 0.08, 0.13, ({ const Value t12000[] = {TX(734)}; call(tint4_13327, undefined, t12000, uint32_t(1)); }), undefined, area5_13330); });
}
// plug 34122
Value w875(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t12096 = listed({listed({x_13335, Value((num(y_13336) - 0.02))}), listed({add(x_13335, Value(0.03)), add(y_13336, Value(0.07))})}); f796(t12096, 0.03, ({ const Value t12095[] = {TX(753)}; call(tint4_13327, undefined, t12095, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t12098 = listed({listed({add(x_13335, Value(0.03)), add(y_13336, Value(0.07))}), listed({add(x_13335, Value(0.04)), add(y_13336, Value(0.1))})}); f796(t12098, 0.02, ({ const Value t12097[] = {TX(90)}; call(tint4_13327, undefined, t12097, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// case2 34149
Value w884(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ Value t12140 = add(element(S37_13332, 0.0), Value(0.1)); double t12141 = (num(y_13336) - 0.02); f795(t12140, Value(t12141), 0.34, 0.24, ({ const Value t12139[] = {TX(84)}; call(tint4_13327, undefined, t12139, uint32_t(1)); }), undefined, area5_13330); });
}
// headload 34178
Value w889(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value S37_13332 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value disc_13331 = c.fn->held_()[3];   
(void)({ const Value t12168[] = {listed({listed({Value((num(element(S37_13332, 0.0)) - 0.26)), add(element(S37_13332, 1.0), Value(0.34))}), listed({add(element(S37_13332, 0.0), Value(0.32)), add(element(S37_13332, 1.0), Value(0.34))}), listed({add(element(S37_13332, 0.0), Value(0.24)), add(element(S37_13332, 1.0), Value(0.52))}), listed({Value((num(element(S37_13332, 0.0)) - 0.18)), add(element(S37_13332, 1.0), Value(0.52))})}), ({ const Value t12169[] = {TX(767)}; call(tint4_13327, undefined, t12169, uint32_t(1)); })}; call(area5_13330, undefined, t12168, uint32_t(2)); });
{ double i_13396 = 0.0;
for (; (i_13396 < 4.0); (i_13396 = (i_13396 + 1.0))) {
(void)({ const Value t12171[] = {Value(({ double t12172 = (num(element(S37_13332, 0.0)) - 0.15); (t12172 + (i_13396 * 0.12)); })), add(element(S37_13332, 1.0), Value(0.55)), Value(0.07), ({ const Value t12173[] = {({ Value t12174 = listed({TX(680), TX(768), TX(761), TX(680)}); element(t12174, i_13396); })}; call(tint4_13327, undefined, t12173, uint32_t(1)); }), Value(false)}; call(disc_13331, undefined, t12171, uint32_t(5)); });
} }
return undefined;
}
// legs 36552
Value f964(double f3_14119, bool go4_14103, double ph_14104, Box* c2_14089, Value fine_14099, Value K_14094, Value base10_14097) { Globals& G = *now_; 
double d_14120 = (truthy(f3_14119) ? 0.06 : 0.0); Value a2_14122 = f965((truthy(f3_14119) ? 0.5 : 0.0), 0.07, go4_14103, f3_14119, ph_14104); Value h4_14123 = f965((truthy(f3_14119) ? 0.0 : 0.5), 0.08, go4_14103, f3_14119, ph_14104); Value W9_14124 = listed({add(Value((0.17 + d_14120)), element(a2_14122, 0.0)), add(Value(0.024), element(a2_14122, 1.0))}); Value F7_14125 = listed({add(Value(((-0.235) + d_14120)), element(h4_14123, 0.0)), add(Value(0.03), element(h4_14123, 1.0))}); Value el2_14126 = listed({Value(((0.055 + d_14120) + (num(element(a2_14122, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_14122, 1.0)) * 0.5)))}); Value kn_14127 = listed({Value((((-0.125) + d_14120) + (num(element(h4_14123, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_14123, 1.0)) * 0.4)))});
(void)({ const Value t15106 = c2_14089->v; invoke(t15106, NM(180), SITE(9849), nullptr, uint32_t(0)); });
(void)({ Value t15107 = c2_14089->v; Value t15108 = listed({listed({Value((0.13 + d_14120)), Value(0.185)}), listed({Value((0.09 + d_14120)), Value(0.15)}), el2_14126}); f892(t15107, t15108, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t15111 = c2_14089->v; Value t15112 = listed({el2_14126, listed({({ const Value t15109[] = {element(el2_14126, 0.0), element(W9_14124, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t15109, uint32_t(3)); }), ({ const Value t15110[] = {element(el2_14126, 1.0), element(W9_14124, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15110, uint32_t(3)); })}), W9_14124}); f892(t15111, t15112, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t15113 = c2_14089->v; Value t15114 = listed({listed({Value(((-0.27) + d_14120)), Value(0.15)}), listed({Value(((-0.2) + d_14120)), Value(0.165)}), kn_14127}); f892(t15113, t15114, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t15117 = c2_14089->v; Value t15118 = listed({kn_14127, listed({({ const Value t15115[] = {element(kn_14127, 0.0), element(F7_14125, 0.0), Value(0.45)}; call(G.mix3_257, undefined, t15115, uint32_t(3)); }), ({ const Value t15116[] = {element(kn_14127, 1.0), element(F7_14125, 1.0), Value(0.45)}; call(G.mix3_257, undefined, t15116, uint32_t(3)); })}), F7_14125}); f892(t15117, t15118, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t15119 = c2_14089->v; Value t15120 = listed({F7_14125, listed({add(element(F7_14125, 0.0), Value(0.05)), Value((num(element(F7_14125, 1.0)) - 0.012))})}); f892(t15119, t15120, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_14099)) {
{
(void)({ const Value t15121 = K_14094; invoke(t15121, NM(48), SITE(9850), nullptr, uint32_t(0)); });
Value col_14131 = (truthy(f3_14119) ? ({ const Value t15122[] = {base10_14097, TX(786), Value(0.38)}; call(G.blend3_1228, undefined, t15122, uint32_t(3)); }) : ({ const Value t15123[] = {base10_14097, TX(925), Value(0.12)}; call(G.blend3_1228, undefined, t15123, uint32_t(3)); }));
(void)({ const Value t15124 = K_14094; ({ const Value t15125[] = {col_14131}; invoke(t15124, NM(182), SITE(9851), t15125, uint32_t(1)); }); });
(void)({ const Value t15126 = c2_14089->v; invoke(t15126, NM(180), SITE(9852), nullptr, uint32_t(0)); });
for (Walk t15127(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t15127.next();) { const Value t15128 = listOf(t15127.now()); Value e_14132 = element(t15128, 0.0); Value g_14133 = element(t15128, 1.0);
{
(void)({ const Value t15129 = c2_14089->v; ({ const Value t15130[] = {Value((num(element(W9_14124, 0.0)) - 0.004)), element(W9_14124, 1.0)}; invoke(t15129, NM(187), SITE(9853), t15130, uint32_t(2)); }); });
(void)({ const Value t15131 = c2_14089->v; ({ const Value t15132[] = {({ Value t15133 = element(W9_14124, 0.0); add(t15133, Value((num(e_14132) * 0.5))); }), add(element(W9_14124, 1.0), Value(0.012)), add(element(W9_14124, 0.0), e_14132), ({ const Value t15134[] = {Value(0.005), add(Value((num(element(W9_14124, 1.0)) - 0.02)), g_14133)}; call(G.max4_1268, undefined, t15134, uint32_t(2)); })}; invoke(t15131, NM(243), SITE(9854), t15132, uint32_t(4)); }); });
}
}
for (Walk t15135(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t15135.next();) { const Value t15136 = listOf(t15135.now()); Value e_14134 = element(t15136, 0.0); Value g_14135 = element(t15136, 1.0);
{
(void)({ const Value t15137 = c2_14089->v; ({ const Value t15138[] = {add(element(F7_14125, 0.0), Value(0.04)), Value((num(element(F7_14125, 1.0)) - 0.01))}; invoke(t15137, NM(187), SITE(9855), t15138, uint32_t(2)); }); });
(void)({ const Value t15139 = c2_14089->v; ({ const Value t15140[] = {({ Value t15141 = element(F7_14125, 0.0); add(t15141, Value((num(e_14134) * 0.7))); }), add(element(F7_14125, 1.0), Value(0.012)), add(element(F7_14125, 0.0), e_14134), ({ const Value t15142[] = {Value(0.005), add(Value((num(element(F7_14125, 1.0)) - 0.024)), g_14135)}; call(G.max4_1268, undefined, t15142, uint32_t(2)); })}; invoke(t15139, NM(243), SITE(9856), t15140, uint32_t(4)); }); });
}
}
(void)({ const Value t15143 = K_14094; ({ const Value t15144[] = {col_14131, Value(0.0095)}; invoke(t15143, NM(334), SITE(9857), t15144, uint32_t(2)); }); });
}
} else {
(void)({ const Value t15145 = K_14094; ({ const Value t15146[] = {(truthy(f3_14119) ? get(K_14094, NM(363), SITE(9858)) : base10_14097)}; invoke(t15145, NM(182), SITE(9859), t15146, uint32_t(1)); }); });
}
return undefined;
}
// g 38784
Value f1045(Value a2_14733, Value b_14734, Value u_14729) { 
return listed({({ Value t16801 = element(a2_14733, 0.0); add(t16801, Value((({ Value t16800 = element(b_14734, 0.0); (num(t16800) - num(element(a2_14733, 0.0))); }) * num(u_14729)))); }), ({ Value t16803 = element(a2_14733, 1.0); add(t16803, Value((({ Value t16802 = element(b_14734, 1.0); (num(t16802) - num(element(a2_14733, 1.0))); }) * num(u_14729)))); })});
}
// function 39917
Value w1144(const Call& c) { (void)c;   const Value a2_15251 = c.fn->held_()[0]; const Value b_15252 = c.fn->held_()[1];  Value y_15257 = c[0]; 
return listed({listed({a2_15251, y_15257}), listed({b_15252, y_15257})});
}
// function 40723
static Sleeper g1240(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15502 = c[0]; 
(void)(co_await Each{({ const Value t19274 = ({ const Value t19273[] = {TX(1329), made(SHAPE(152), {(equal(get(get(S37_15502, NM(577), SITE(12486)), NM(79), SITE(12487)), TX(36)) ? listed({TX(1331)}) : listed({TX(1332)}))})}; call(G.roofBird_1469, undefined, t19273, uint32_t(2)); }); ({ const Value t19275[] = {S37_15502}; call(t19274, undefined, t19275, uint32_t(1)); }); })});
co_return undefined;
}
Value w1240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41388
static Sleeper g1353(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15739 = c.fn->held_()[0]; Box* i_15741 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t20683 = S37_15739; ({ const Value t20684[] = {Value((num(i_15741->v) * 0.5))}; invoke(t20683, NM(1001), SITE(13455), t20684, uint32_t(1)); }); })});
Value a2_15742 = ({ const Value t20685 = S37_15739; ({ const Value t20686[] = {TX(1008), TX(250), get(G.Z_1493, NM(142), SITE(13456))}; invoke(t20685, NM(1064), SITE(13457), t20686, uint32_t(3)); }); });
(void)({ const Value t20688 = ({ const Value t20687 = TX(361); set(a2_15742, NM(144), t20687, SITE(13458)); t20687; }); set(a2_15742, NM(487), t20688, SITE(13459)); t20688; });
if (equal(i_15741->v, Value(0.0))) {
(void)({ const Value t20689 = S37_15739; ({ const Value t20690[] = {TX(1318), Value((-14.0)), a2_15742}; invoke(t20689, NM(1048), SITE(13460), t20690, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20691 = a2_15742; ({ const Value t20692[] = {({ Value t20698 = get(a2_15742, NM(7), SITE(13461)); add(t20698, Value(({ Value t20697 = ({ const Value t20693 = S37_15739; ({ const Value t20694[] = {Value((-1.0)), Value(1.0)}; invoke(t20693, NM(1063), SITE(13462), t20694, uint32_t(2)); }); }); (num(t20697) * num(({ const Value t20695 = S37_15739; ({ const Value t20696[] = {Value(3.0), Value(5.0)}; invoke(t20695, NM(146), SITE(13463), t20696, uint32_t(2)); }); }))); }))); }), get(G.Z_1493, NM(142), SITE(13464)), made(SHAPE(263), {Value(true), Value(true)})}; invoke(t20691, NM(1062), SITE(13465), t20692, uint32_t(3)); }); })});
(void)({ const double t20699 = 0.0; set(a2_15742, NM(487), Value(t20699), SITE(13466)); t20699; });
(void)(co_await Each{({ const Value t20700 = a2_15742; ({ const Value t20701[] = {TX(212), ({ const Value t20702 = S37_15739; ({ const Value t20703[] = {Value(5.0), Value(9.0)}; invoke(t20702, NM(146), SITE(13467), t20703, uint32_t(2)); }); })}; invoke(t20700, NM(1066), SITE(13468), t20701, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20704 = a2_15742; ({ const Value t20705[] = {TX(1060), Value(6.0), made(SHAPE(140), {TX(68)})}; invoke(t20704, NM(1066), SITE(13469), t20705, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20706 = a2_15742; invoke(t20706, NM(581), SITE(13470), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41587
static Sleeper g1383(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15804 = c[0]; 
Value a2_15805 = ({ const Value t21202 = S37_15804; ({ const Value t21203[] = {({ Obj* t21204 = object(8); copyInto(t21204, ({ const Value t21205 = S37_15804; ({ const Value t21206[] = {TX(996)}; invoke(t21205, NM(696), SITE(13779), t21206, uint32_t(1)); }); })); t21204->put(NM(804), TX(1304)); t21204->put(NM(92), TX(1455)); t21204->put(NM(98), TX(1455)); t21204->put(NM(812), TX(652)); t21204->put(NM(101), Value(0.0)); t21204->put(NM(94), Value(0.0)); t21204->put(NM(104), Value(0.0)); Value{t21204}; }), TX(250)}; invoke(t21202, NM(1064), SITE(13780), t21203, uint32_t(2)); }); });
(void)({ const Value t21207 = TX(949); set(a2_15805, NM(58), t21207, SITE(13781)); t21207; });
(void)(co_await Each{({ const Value t21208 = a2_15805; ({ const Value t21209[] = {get(S37_15804, NM(7), SITE(13782)), get(S37_15804, NM(139), SITE(13783))}; invoke(t21208, NM(1062), SITE(13784), t21209, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21210 = a2_15805; ({ const Value t21211[] = {TX(998), Value(6.0), made(SHAPE(140), {TX(949)})}; invoke(t21210, NM(1066), SITE(13785), t21211, uint32_t(3)); }); })});
(void)({ const Value t21212 = ({ 0.0; undefined; }); set(a2_15805, NM(58), t21212, SITE(13786)); t21212; });
Value k_15806 = ({ const Value t21213 = S37_15804; ({ const Value t21214[] = {TX(1276), TX(9)}; invoke(t21213, NM(1064), SITE(13787), t21214, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21215 = k_15806; ({ const Value t21216[] = {add(get(S37_15804, NM(7), SITE(13788)), Value(1.0)), get(S37_15804, NM(139), SITE(13789)), made(SHAPE(240), {Value(true)})}; invoke(t21215, NM(1062), SITE(13790), t21216, uint32_t(3)); }); })});
(void)({ const double t21217 = 1.0; set(a2_15805, NM(145), Value(t21217), SITE(13791)); t21217; });
(void)(co_await Each{({ const Value t21218 = S37_15804; ({ const Value t21219[] = {({ const Value t21220 = k_15806; ({ const Value t21221[] = {TX(1259), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t21220, NM(1066), SITE(13792), t21221, uint32_t(3)); }); }), ({ const Value t21222 = a2_15805; ({ const Value t21223[] = {TX(1086), Value(2.6)}; invoke(t21222, NM(1066), SITE(13793), t21223, uint32_t(2)); }); })}; invoke(t21218, NM(300), SITE(13794), t21219, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21224 = S37_15804; ({ const Value t21225[] = {({ const Value t21226 = a2_15805; ({ const Value t21227[] = {TX(361), Value(3.0)}; invoke(t21226, NM(1066), SITE(13795), t21227, uint32_t(2)); }); }), ({ const Value t21228 = k_15806; ({ const Value t21229[] = {TX(361), Value(3.0)}; invoke(t21228, NM(1066), SITE(13796), t21229, uint32_t(2)); }); })}; invoke(t21224, NM(300), SITE(13797), t21225, uint32_t(2)); }); })});
(void)({ const Value t21230 = S37_15804; ({ const Value t21231[] = {TX(1290), Value((-16.0)), k_15806}; invoke(t21230, NM(1048), SITE(13798), t21231, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21232 = S37_15804; ({ const Value t21233[] = {({ const Value t21234 = k_15806; ({ const Value t21235[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t21234, NM(581), SITE(13799), t21235, uint32_t(2)); }); }), ({ const Value t21236 = a2_15805; ({ const Value t21237[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t21236, NM(581), SITE(13800), t21237, uint32_t(2)); }); })}; invoke(t21232, NM(300), SITE(13801), t21233, uint32_t(2)); }); })});
co_return undefined;
}
Value w1383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42506
static Sleeper g1480(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16016 = c.fn->held_()[0]; const Value i_16028 = c.fn->held_()[1]; const Value m3_16027 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t23120 = S37_16016; ({ const Value t23121[] = {Value((num(i_16028) * 0.15))}; invoke(t23120, NM(1001), SITE(15144), t23121, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23122 = m3_16027; ({ const Value t23123[] = {add(element(get(S37_16016, NM(348), SITE(15145)), 1.0), Value(3.0)), get(m3_16027, NM(139), SITE(15146)), made(SHAPE(229), {Value(4.4)})}; invoke(t23122, NM(1062), SITE(15147), t23123, uint32_t(3)); }); })});
(void)({ const bool t23124 = true; set(m3_16027, NM(1070), Value(t23124), SITE(15148)); t23124; });
co_return undefined;
}
Value w1480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42900
Value w1525(const Call& c) { (void)c;   const Value S37_16143 = c.fn->held_()[0];  Value __16145 = c[0]; Value i_16146 = c[1]; 
return ({ const Value t23832 = S37_16143; ({ const Value t23833[] = {({ const Value t23834 = S37_16143; ({ const Value t23835[] = {TX(996), TX(1219), TX(40), TX(1042)}; invoke(t23834, NM(1063), SITE(15571), t23835, uint32_t(4)); }); }), TX(13)}; invoke(t23832, NM(1064), SITE(15572), t23833, uint32_t(2)); }); });
}
// function 43592
Value w1602(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16387 = c[0]; Value i_16388 = c[1]; 
return ({ const Value t25344 = a2_16387; ({ const Value t25345[] = {Value(({ double t25346 = G.BOARD2_1451; (t25346 + (truthy(i_16388) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_1487}; invoke(t25344, NM(1062), SITE(16549), t25345, uint32_t(3)); }); });
}
// poo 43853
static Sleeper g1634(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16472 = c[0]; Value d_16473 = c[1]; Value t25888 = c[2]; if (t25888.undef()) t25888 = Value(1.0); Value big3_16474 = t25888; 
(void)({ const bool t25889 = true; set(d_16473, NM(1067), Value(t25889), SITE(16900)); t25889; });
(void)({ const double t25890 = 1.0; set(d_16473, NM(917), Value(t25890), SITE(16901)); t25890; });
(void)(co_await Each{({ const Value t25891 = S37_16472; ({ const Value t25892[] = {({ const Value t25893 = S37_16472; ({ const Value t25894[] = {Value(3.0), Value(5.5)}; invoke(t25893, NM(146), SITE(16902), t25894, uint32_t(2)); }); })}; invoke(t25891, NM(1001), SITE(16903), t25892, uint32_t(1)); }); })});
Value p_16475 = ({ const Value t25895 = S37_16472; ({ const Value t25896[] = {TX(29), Value(({ Value t25897 = get(d_16473, NM(7), SITE(16904)); (num(t25897) - ((num(get(d_16473, NM(145), SITE(16905))) * 0.28) * num(big3_16474))); })), add(get(d_16473, NM(139), SITE(16906)), Value(0.05)), Value(150.0), made(SHAPE(245), {big3_16474})}; invoke(t25895, NM(1075), SITE(16907), t25896, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t25898 = S37_16472; ({ const Value t25899[] = {Value(1.0)}; invoke(t25898, NM(1001), SITE(16908), t25899, uint32_t(1)); }); })});
(void)({ const double t25900 = 0.0; set(d_16473, NM(917), Value(t25900), SITE(16909)); t25900; });
(void)(co_await Each{({ const Value t25901 = d_16473; ({ const Value t25902[] = {({ Value t25903 = get(d_16473, NM(7), SITE(16910)); add(t25903, Value((num(get(d_16473, NM(145), SITE(16911))) * 0.5))); })}; invoke(t25901, NM(1062), SITE(16912), t25902, uint32_t(1)); }); })});
(void)({ const bool t25904 = false; set(d_16473, NM(1067), Value(t25904), SITE(16913)); t25904; });
co_return p_16475;
}
Value w1634(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1634(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45275
static Sleeper g1668(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16621 = c[0]; 
Value r_16622 = ({ const Value t26732 = S37_16621; ({ const Value t26733[] = {TX(1606), Value((num(element(get(S37_16621, NM(348), SITE(17445)), 0.0)) - 2.0)), get(S37_16621, NM(139), SITE(17446)), made(SHAPE(231), {Value(1.0)})}; invoke(t26732, NM(684), SITE(17447), t26733, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26734 = S37_16621; ({ const Value t26735[] = {r_16622, get(S37_16621, NM(7), SITE(17448)), Value(0.9)}; invoke(t26734, NM(1110), SITE(17449), t26735, uint32_t(3)); }); })});
Box* t_16623 = box(Value(0.0));
(void)({ const Value t26736 = S37_16621; ({ const Value t26737[] = {({ const Value t26738 = Value(function(w1669, "", 0, {r_16622, Value(reinterpret_cast<uint64_t>(t_16623), 0), S37_16621}, 0)); call(t26738, undefined, nullptr, uint32_t(0)); })}; invoke(t26736, NM(343), SITE(17450), t26737, uint32_t(1)); }); });
Value a2_16624 = ({ const Value t26739 = S37_16621; ({ const Value t26740[] = {TX(1003), TX(9)}; invoke(t26739, NM(1064), SITE(17451), t26740, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26741 = a2_16624; ({ const Value t26742[] = {add(get(S37_16621, NM(7), SITE(17452)), Value(0.9)), get(S37_16621, NM(139), SITE(17453)), G.slow3_1505}; invoke(t26741, NM(1062), SITE(17454), t26742, uint32_t(3)); }); })});
(void)({ const double t26743 = (-1.0); set(a2_16624, NM(145), Value(t26743), SITE(17455)); t26743; });
(void)(co_await Each{({ const Value t26744 = a2_16624; ({ const Value t26745[] = {TX(1086), Value(2.5)}; invoke(t26744, NM(1066), SITE(17456), t26745, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26746 = a2_16624; ({ const Value t26747[] = {TX(1446), Value(5.0)}; invoke(t26746, NM(1066), SITE(17457), t26747, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26748 = a2_16624; ({ const Value t26749[] = {TX(1320), Value(2.0)}; invoke(t26748, NM(1066), SITE(17458), t26749, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26750 = a2_16624; ({ const Value t26751[] = {TX(1478), Value(1.6)}; invoke(t26750, NM(1066), SITE(17459), t26751, uint32_t(2)); }); })});
(void)({ const bool t26752 = true; set(r_16622, NM(499), Value(t26752), SITE(17460)); t26752; });
(void)(co_await Each{({ const Value t26753 = S37_16621; ({ const Value t26754[] = {({ const Value t26755 = S37_16621; ({ const Value t26756[] = {r_16622, add(element(get(S37_16621, NM(348), SITE(17461)), 1.0), Value(2.0)), Value(1.5)}; invoke(t26755, NM(1110), SITE(17462), t26756, uint32_t(3)); }); }), ({ const Value t26757 = Value(function(w1670, "", 0, {a2_16624}, 0)); call(t26757, undefined, nullptr, uint32_t(0)); })}; invoke(t26753, NM(300), SITE(17463), t26754, uint32_t(2)); }); })});
(void)({ const bool t26758 = true; set(r_16622, NM(1070), Value(t26758), SITE(17464)); t26758; });
co_return undefined;
}
Value w1668(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1668(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45301
Value w1672(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16625 = c.fn->held_()[0];  Value a2_16627 = c[0]; Value i_16628 = c[1]; 
return ({ const Value t26794 = a2_16627; ({ const Value t26795[] = {Value(({ double t26796 = (num(get(S37_16625, NM(7), SITE(17483))) - 1.4); (t26796 + (num(i_16628) * 1.4)); })), get(S37_16625, NM(139), SITE(17484)), G.slow3_1505}; invoke(t26794, NM(1062), SITE(17485), t26795, uint32_t(3)); }); });
}
// function 45523
static Sleeper g1712(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16719 = c[0]; 
Value a2_16720 = ({ const Value t27324 = S37_16719; ({ const Value t27325[] = {TX(1276), TX(13)}; invoke(t27324, NM(1064), SITE(17846), t27325, uint32_t(2)); }); }); Value b_16721 = ({ const Value t27326 = S37_16719; ({ const Value t27327[] = {TX(995), TX(13)}; invoke(t27326, NM(1064), SITE(17847), t27327, uint32_t(2)); }); }); Value c2_16722 = ({ const Value t27328 = S37_16719; ({ const Value t27329[] = {TX(1243), null, made(SHAPE(246), {add(element(get(S37_16719, NM(348), SITE(17848)), 1.0), Value(1.0)), get(S37_16719, NM(139), SITE(17849))})}; invoke(t27328, NM(1065), SITE(17850), t27329, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27330 = S37_16719; ({ const Value t27331[] = {({ const Value t27332 = a2_16720; ({ const Value t27333[] = {Value((num(get(S37_16719, NM(7), SITE(17851))) - 0.8)), get(S37_16719, NM(139), SITE(17852))}; invoke(t27332, NM(1062), SITE(17853), t27333, uint32_t(2)); }); }), ({ const Value t27334 = b_16721; ({ const Value t27335[] = {Value((num(get(S37_16719, NM(7), SITE(17854))) - 1.9)), get(S37_16719, NM(139), SITE(17855))}; invoke(t27334, NM(1062), SITE(17856), t27335, uint32_t(2)); }); })}; invoke(t27330, NM(300), SITE(17857), t27331, uint32_t(2)); }); })});
(void)({ const double t27337 = ({ const double t27336 = 1.0; set(b_16721, NM(145), Value(t27336), SITE(17858)); t27336; }); set(a2_16720, NM(145), Value(t27337), SITE(17859)); t27337; });
(void)({ const double t27338 = (-1.0); set(c2_16722, NM(145), Value(t27338), SITE(17860)); t27338; });
(void)(co_await Each{({ const Value t27339 = c2_16722; ({ const Value t27340[] = {add(get(S37_16719, NM(7), SITE(17861)), Value(1.6)), get(S37_16719, NM(139), SITE(17862)), made(SHAPE(229), {Value(1.0)})}; invoke(t27339, NM(1062), SITE(17863), t27340, uint32_t(3)); }); })});
double t_16723 = 0.0;
Value x02_16724 = get(c2_16722, NM(7), SITE(17864));
while ((t_16723 < 1.0)) {
{
(void)(t_16723 = Jmin(1.0, ({ double t27341 = t_16723; (t27341 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t27342 = (num(x02_16724) - (1.7 * t_16723)); set(c2_16722, NM(7), Value(t27342), SITE(17865)); t27342; });
(void)({ const double t27344 = ({ double t27343 = ((4.0 * 1.35) * t_16723); (t27343 * (1.0 - t_16723)); }); set(c2_16722, NM(664), Value(t27344), SITE(17866)); t27344; });
}
}
(void)({ const double t27345 = 0.0; set(c2_16722, NM(664), Value(t27345), SITE(17867)); t27345; });
(void)({ const Value t27346 = S37_16719; ({ const Value t27347[] = {TX(1318), Value((-22.0)), b_16721}; invoke(t27346, NM(1048), SITE(17868), t27347, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27348 = S37_16719; ({ const Value t27349[] = {({ const Value t27350 = a2_16720; ({ const Value t27351[] = {TX(1306), Value(2.0)}; invoke(t27350, NM(1066), SITE(17869), t27351, uint32_t(2)); }); }), ({ const Value t27352 = b_16721; ({ const Value t27353[] = {TX(1259), Value(2.0)}; invoke(t27352, NM(1066), SITE(17870), t27353, uint32_t(2)); }); })}; invoke(t27348, NM(300), SITE(17871), t27349, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27354 = a2_16720; ({ const Value t27355[] = {TX(1112), Value(4.0)}; invoke(t27354, NM(1066), SITE(17872), t27355, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27356 = S37_16719; ({ const Value t27357[] = {({ const Value t27358 = c2_16722; ({ const Value t27359[] = {Value((num(element(get(S37_16719, NM(348), SITE(17873)), 0.0)) - 2.0)), get(S37_16719, NM(139), SITE(17874)), made(SHAPE(229), {Value(2.0)})}; invoke(t27358, NM(1062), SITE(17875), t27359, uint32_t(3)); }); }), ({ const Value t27360 = Value(function(w1713, "", 0, {S37_16719, a2_16720}, 0)); call(t27360, undefined, nullptr, uint32_t(0)); }), ({ const Value t27361 = Value(function(w1714, "", 0, {S37_16719, b_16721}, 0)); call(t27361, undefined, nullptr, uint32_t(0)); })}; invoke(t27356, NM(300), SITE(17876), t27357, uint32_t(3)); }); })});
(void)({ const bool t27362 = true; set(c2_16722, NM(1070), Value(t27362), SITE(17877)); t27362; });
co_return undefined;
}
Value w1712(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1712(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hit3 45715
Value f1737(Value X_16825, Value Z6_16826, Value L3_16813, Value a2_16814, Value sit2_16817, Value w_16818, Value d_16819) { Globals& G = *now_; 
Value h4_16827 = ({ const Value t27561[] = {L3_16813, a2_16814, X_16825, Z6_16826, made(SHAPE(326), {Value(true)})}; call(G.touch_6646, undefined, t27561, uint32_t(5)); });
return (truthy(h4_16827) ? (truthy(({ const Value t27562 = sit2_16817; !truthy(t27562) ? t27562 : Value((equal(get(h4_16827, NM(65), SITE(18018)), TX(1660)) || equal(get(h4_16827, NM(65), SITE(18019)), TX(985)))); })) ? null : h4_16827) : (truthy(({ const Value t27563[] = {L3_16813, X_16825, Z6_16826, Value((num(w_16818) * 0.8)), Value((num(d_16819) * 0.5))}; call(G.deepIn_1526, undefined, t27563, uint32_t(5)); })) ? made(SHAPE(54), {TX(1666)}) : null));
}
// wall5 45788
Value f1743(Value x_16884, Value z_16885, Value R5_16857, Value L3_16833) { Globals& G = *now_; 
return ({ const Value t27690 = ({ const Value t27688 = ({ const Value t27687 = ({ const Value t27686 = R5_16857; !truthy(t27686) ? t27686 : Value(less(z_16885, Value(24.42), 1)); }); !truthy(t27687) ? t27687 : Value(less(x_16884, add(get(R5_16857, NM(126), SITE(18104)), Value(0.05)), 1)); }); !truthy(t27688) ? t27688 : Value(less(x_16884, Value((num(get(R5_16857, NM(127), SITE(18105))) - 0.05)), 0)); }); !truthy(t27690) ? t27690 : Value(less(({ const Value t27689[] = {Value((num(x_16884) - num(get(get(L3_16833, NM(1071), SITE(18106)), NM(1005), SITE(18107)))))}; call(G.abs6_1512, undefined, t27689, uint32_t(1)); }), Value(0.9), 1)); });
}
// wild2 48177
Value f1756(Value c2_16974, Value name_16975, Value x_16976, Value y_16977, Value m0_16978, Value o_16979) { Globals& G = *now_; if (missing(o_16979)) o_16979 = Value(object()); 
Value q2_16980 = ({ const Value t27963[] = {element(G.WILD3_1572, name_16975)}; call(G.ready3_1573, undefined, t27963, uint32_t(1)); }); Value k_16981 = ({ const Value t27964 = get(o_16979, NM(164), SITE(18400)); truthy(t27964) ? t27964 : Value(1.0); }); double m3_16982 = (num(m0_16978) * num(k_16981)); Value C6_16983 = get(o_16979, NM(1136), SITE(18401)); double w_16984 = (num(({ const Value t27965 = get(o_16979, NM(4), SITE(18402)); truthy(t27965) ? t27965 : Value(0.8); })) / m3_16982); bool big3_16985 = (m3_16982 > 4.4); Value wag_16986 = ({ const Value t27966 = get(o_16979, NM(909), SITE(18403)); truthy(t27966) ? t27966 : Value(0.0); }); bool moving_16987 = (({ Value t27967 = get(o_16979, NM(142), SITE(18404)); !equal(t27967, ({ 0.0; undefined; })); }) && !truthy(get(q2_16980, NM(553), SITE(18405)))); Value run9_16988 = ({ const bool t27968 = moving_16987; !t27968 ? Value(t27968) : get(o_16979, NM(362), SITE(18406)); }); Value gait_16989 = (less(get(o_16979, NM(1138), SITE(18409)), Value(0.02), 1) ? TX(1670) : (truthy(run9_16988) ? ({ const Value t27969 = get(q2_16980, NM(362), SITE(18407)); truthy(t27969) ? t27969 : TX(784); }) : ({ const Value t27970 = get(q2_16980, NM(1137), SITE(18408)); truthy(t27970) ? t27970 : TX(71); }))); double S37_16990 = (num(({ Value t27971 = get(q2_16980, NM(1139), SITE(18410)); element(t27971, (truthy(run9_16988) ? 1.0 : 0.0)); })) * num(k_16981)); double ph_16991 = (moving_16987 ? (num(get(o_16979, NM(142), SITE(18411))) / S37_16990) : 0.0); Value duty_16992 = element(G.DUTY_1568, gait_16989); double bob_16993 = (moving_16987 ? (truthy(run9_16988) ? ({ double t27972 = (num(get(q2_16980, NM(455), SITE(18412))) * 0.035); (t27972 * std::sin(((ph_16991 * G.TAU22_1564) * 1.0))); }) : ({ double t27973 = (num(get(q2_16980, NM(455), SITE(18413))) * 0.008); (t27973 * std::sin(((ph_16991 * G.TAU22_1564) * 2.0))); })) : 0.0); Value lift6_16994 = ({ const Value t27974 = get(o_16979, NM(1138), SITE(18414)); truthy(t27974) ? t27974 : Value(0.0); });
(void)({ const Value t27975 = c2_16974; invoke(t27975, NM(35), SITE(18415), nullptr, uint32_t(0)); });
(void)({ const Value t27976 = c2_16974; ({ const Value t27977[] = {x_16976, y_16977}; invoke(t27976, NM(201), SITE(18416), t27977, uint32_t(2)); }); });
if (truthy(get(o_16979, NM(190), SITE(18417)))) {
(void)({ const Value t27978 = c2_16974; ({ const Value t27979[] = {Value((-num(get(o_16979, NM(190), SITE(18418)))))}; invoke(t27978, NM(650), SITE(18419), t27979, uint32_t(1)); }); });
}
(void)({ const Value t27980 = c2_16974; ({ const Value t27981[] = {Value((num(({ const Value t27982 = get(o_16979, NM(145), SITE(18420)); truthy(t27982) ? t27982 : Value(1.0); })) * m3_16982)), Value((-m3_16982))}; invoke(t27980, NM(176), SITE(18421), t27981, uint32_t(2)); }); });
(void)({ const Value t27984 = ({ const Value t27983 = TX(91); set(c2_16974, NM(178), t27983, SITE(18422)); t27983; }); set(c2_16974, NM(177), t27984, SITE(18423)); t27984; });
Value al_16995 = get(c2_16974, NM(30), SITE(18424));
Value legs_16996 = Value(array());
if (truthy(get(q2_16980, NM(98), SITE(18425)))) {
(void)({ const Value t27985 = get(q2_16980, NM(98), SITE(18426)); ({ const Value t27986[] = {Value(function(w1757, "", 2, {q2_16980, Value(ph_16991), Value(S37_16990), k_16981, duty_16992, Value(moving_16987), run9_16988, legs_16996, gait_16989, lift6_16994}, 2))}; invoke(t27985, NM(21), SITE(18427), t27986, uint32_t(1)); }); });
}

if (truthy(lift6_16994)) {
(void)({ const Value t27987 = c2_16974; ({ const Value t27988[] = {Value(0.0), Value((num(lift6_16994) / num(k_16981)))}; invoke(t27987, NM(201), SITE(18428), t27988, uint32_t(2)); }); });
}
if (truthy(({ const Value t27990 = ({ const Value t27989 = run9_16988; !truthy(t27989) ? t27989 : Value(!truthy(get(q2_16980, NM(1140), SITE(18429)))); }); !truthy(t27990) ? t27990 : Value(equal(gait_16989, TX(784))); }))) {
(void)({ const Value t27991 = c2_16974; ({ const Value t27992[] = {Value((0.07 * std::sin(((ph_16991 * G.TAU22_1564) + 1.0))))}; invoke(t27991, NM(650), SITE(18430), t27992, uint32_t(1)); }); });
}

double turn6_16999 = (truthy(get(q2_16980, NM(254), SITE(18434))) ? ({ double t28000 = ({ double t27998 = ({ double t27995 = (-num(({ const Value t27993 = get(o_16979, NM(916), SITE(18431)); truthy(t27993) ? t27993 : Value(0.0); }))); (t27995 * num(({ const Value t27994 = get(q2_16980, NM(916), SITE(18432)); truthy(t27994) ? t27994 : Value(0.0); }))); }); (t27998 + (moving_16987 ? ({ double t27997 = ({ double t27996 = std::sin((((ph_16991 * G.TAU22_1564) * 2.0) + 1.0)); (t27996 * (equal(name_16975, TX(1671)) ? 0.035 : 0.025)); }); (t27997 * (truthy(run9_16988) ? 2.0 : 1.0)); }) : 0.0)); }); (t28000 - (truthy(({ const Value t27999 = run9_16988; !truthy(t27999) ? t27999 : Value(!truthy(get(q2_16980, NM(1135), SITE(18433)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_17001 = (std::sin((num(wag_16986) * 1.3)) * 0.5);




if (truthy(({ const bool t28001 = big3_16985; !t28001 ? Value(t28001) : get(C6_16983, NM(49), SITE(18435)); }))) {
{
(void)({ const Value t28002 = get(C6_16983, NM(49), SITE(18436)); set(c2_16974, NM(179), t28002, SITE(18437)); t28002; });
double W9_17060 = (w_16984 * 1.5);
(void)({ const double t28003 = (num(al_16995) * 0.75); set(c2_16974, NM(30), Value(t28003), SITE(18438)); t28003; });
for (Walk t28004(legs_16996); t28004.next();) { const Value t28005 = listOf(t28004.now()); Value l_17061 = element(t28005, 1.0);
{
(void)f1758(l_17061, c2_16974);
(void)({ const double t28006 = W9_17060; set(c2_16974, NM(183), Value(t28006), SITE(18439)); t28006; });
(void)({ const Value t28007 = c2_16974; invoke(t28007, NM(184), SITE(18440), nullptr, uint32_t(0)); });
}
}
(void)f1764(W9_17060, q2_16980, c2_16974, swing3_17001, run9_16988, moving_16987, o_16979);
(void)f1759(Value(function(w1766, "", 0, {Value(W9_17060), c2_16974, q2_16980}, 2)), c2_16974, bob_16993);
if (truthy(get(q2_16980, NM(1135), SITE(18441)))) {
(void)f1760(Value(function(w1767, "", 0, {q2_16980, Value(W9_17060), o_16979, c2_16974}, 2)), c2_16974, q2_16980, turn6_16999, bob_16993);
} else {
if (truthy(get(q2_16980, NM(203), SITE(18442)))) {
(void)f1760(Value(function(w1768, "", 0, {Value(W9_17060), c2_16974, q2_16980, o_16979, wag_16986, Value(moving_16987), Value(ph_16991)}, 2)), c2_16974, q2_16980, turn6_16999, bob_16993);
}
}
(void)({ const Value t28008 = al_16995; set(c2_16974, NM(30), t28008, SITE(18443)); t28008; });
}
}

(void)({ const Value t28009 = get(C6_16983, NM(341), SITE(18444)); set(c2_16974, NM(179), t28009, SITE(18445)); t28009; });
for (Walk t28010(legs_16996); t28010.next();) { const Value t28011 = listOf(t28010.now()); Value i_17068 = element(t28011, 0.0); Value l_17069 = element(t28011, 1.0);
if (!truthy(double(i32(num(i_17068)) & i32(1.0)))) {
(void)f1769(i_17068, l_17069, true, q2_16980, C6_16983, c2_16974, big3_16985);
}
}
(void)({ const Value t28013 = (truthy(({ const Value t28012 = get(q2_16980, NM(153), SITE(18448)); !truthy(t28012) ? t28012 : Value(less(element(get(q2_16980, NM(153), SITE(18449)), 5.0), Value(0.08), 1)); })) ? get(C6_16983, NM(248), SITE(18446)) : get(C6_16983, NM(202), SITE(18447))); set(c2_16974, NM(179), t28013, SITE(18450)); t28013; });
(void)f1764(0.0, q2_16980, c2_16974, swing3_17001, run9_16988, moving_16987, o_16979);
if (truthy(({ const Value t28015 = ({ const Value t28014 = get(q2_16980, NM(153), SITE(18451)); !truthy(t28014) ? t28014 : element(get(q2_16980, NM(153), SITE(18452)), 5.0); }); !truthy(t28015) ? t28015 : Value(!truthy(run9_16988)); }))) {
{
const Value t28016 = listOf(get(q2_16980, NM(153), SITE(18453))); Value X_17070 = element(t28016, 0.0); Value Y_17071 = element(t28016, 1.0); Value dx_17072 = element(t28016, 2.0); Value dy_17073 = element(t28016, 3.0); Value T5_17074 = element(t28016, 5.0);
(void)({ const Value t28017 = get(C6_16983, NM(248), SITE(18454)); set(c2_16974, NM(179), t28017, SITE(18455)); t28017; });
(void)({ const Value t28018 = T5_17074; set(c2_16974, NM(183), t28018, SITE(18456)); t28018; });
(void)({ const Value t28019 = c2_16974; invoke(t28019, NM(180), SITE(18457), nullptr, uint32_t(0)); });
Value ex_17075 = add(add(X_17070, dx_17072), Value(((swing3_17001 * 0.16) * std::fabs(num(dy_17073))))); Value up6_17076 = ({ const Value t28020 = get(q2_16980, NM(664), SITE(18458)); !truthy(t28020) ? t28020 : Value(moving_16987); });
if (truthy(up6_17076)) {
{
(void)({ const Value t28021 = c2_16974; ({ const Value t28022[] = {add(X_17070, element(get(q2_16980, NM(664), SITE(18459)), 0.0)), add(Y_17071, element(get(q2_16980, NM(664), SITE(18460)), 1.0))}; invoke(t28021, NM(187), SITE(18461), t28022, uint32_t(2)); }); });
(void)({ const Value t28023 = c2_16974; ({ const Value t28024[] = {add(add(X_17070, element(get(q2_16980, NM(664), SITE(18462)), 0.0)), Value(0.02)), add(add(Y_17071, element(get(q2_16980, NM(664), SITE(18463)), 1.0)), Value(0.06))}; invoke(t28023, NM(186), SITE(18464), t28024, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t28025 = c2_16974; ({ const Value t28026[] = {ex_17075, add(Y_17071, Value((num(dy_17073) * 0.82)))}; invoke(t28025, NM(187), SITE(18465), t28026, uint32_t(2)); }); });
(void)({ const Value t28027 = c2_16974; ({ const Value t28028[] = {ex_17075, add(Y_17071, dy_17073)}; invoke(t28027, NM(186), SITE(18466), t28028, uint32_t(2)); }); });
}
}
(void)({ const Value t28029 = c2_16974; invoke(t28029, NM(184), SITE(18467), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_16980, NM(1135), SITE(18468)))) {
(void)f1760(Value(function(w1771, "", 0, {C6_16983, c2_16974, q2_16980, o_16979}, 2)), c2_16974, q2_16980, turn6_16999, bob_16993);
}
(void)f1759(Value(function(w1772, "", 0, {C6_16983, c2_16974, q2_16980}, 2)), c2_16974, bob_16993);
for (Walk t28030(legs_16996); t28030.next();) { const Value t28031 = listOf(t28030.now()); Value i_17083 = element(t28031, 0.0); Value l_17084 = element(t28031, 1.0);
if (truthy(double(i32(num(i_17083)) & i32(1.0)))) {
(void)f1769(i_17083, l_17084, false, q2_16980, C6_16983, c2_16974, big3_16985);
}
}
(void)f1759(Value(function(w1773, "", 0, {q2_16980, C6_16983, c2_16974, o_16979, Value(big3_16985), name_16975}, 2)), c2_16974, bob_16993);
if (truthy(get(q2_16980, NM(1135), SITE(18469)))) {
(void)f1760(Value(function(w1774, "", 0, {c2_16974, C6_16983, q2_16980, o_16979}, 2)), c2_16974, q2_16980, turn6_16999, bob_16993);
} else {
if (truthy(get(q2_16980, NM(203), SITE(18470)))) {
(void)f1760(Value(function(w1775, "", 0, {q2_16980, o_16979, Value(big3_16985), c2_16974, name_16975, C6_16983, Value(m3_16982), al_16995, Value(w_16984), wag_16986, Value(turn6_16999), Value(moving_16987), Value(ph_16991)}, 2)), c2_16974, q2_16980, turn6_16999, bob_16993);
}
}
if (truthy(({ const Value t28032 = get(q2_16980, NM(682), SITE(18471)); !truthy(t28032) ? t28032 : Value(big3_16985); }))) {
{
(void)({ const Value t28033 = get(C6_16983, NM(341), SITE(18472)); set(c2_16974, NM(179), t28033, SITE(18473)); t28033; });
(void)({ const double t28034 = (num(get(q2_16980, NM(455), SITE(18474))) * 0.1); set(c2_16974, NM(183), Value(t28034), SITE(18475)); t28034; });
(void)({ const Value t28035 = c2_16974; ({ const Value t28036[] = {get(q2_16980, NM(682), SITE(18476))}; invoke(t28035, NM(184), SITE(18477), t28036, uint32_t(1)); }); });
}
}
(void)({ const Value t28037 = c2_16974; invoke(t28037, NM(40), SITE(18478), nullptr, uint32_t(0)); });
return undefined;
}
// function 56401
Value w1991(const Call& c) { (void)c;   Box* l_19143 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19144 = c[0]; 
return Value(({ Value t32063 = get(q2_19144, NM(146), SITE(20906)); less(t32063, add(l_19143->v, Value(0.55)), 1); }));
}
// function 56449
Value w2014(const Call& c) { (void)c;   const Value Q6_19039 = c.fn->held_()[0];  Value i_19195 = c[0]; 
return Value(f2012(element(Q6_19039, i_19195)));
}
// mistOf 57411
Value f2068(Value K_19720) { Globals& G = *now_; 
const Value t33128 = K_19720; needObject(t33128); Value L3_19721 = get(t33128, NM(192), SITE(21313)); Value here3_19722 = get(t33128, NM(151), SITE(21314)); Value world_19723 = get(t33128, NM(150), SITE(21315)); Value st4_19724 = get(t33128, NM(152), SITE(21316)); double die2_19725 = ((num(({ const Value t33129[] = {get(world_19723, NM(137), SITE(21317)), Value(887.0), Value(((num(get(st4_19724, NM(153), SITE(21318))) / 24.0) + 0.3))}; call(G.noise_261, undefined, t33129, uint32_t(3)); })) * 0.5) + 0.5); double still12_19726 = (1.0 - num(({ const Value t33130[] = {Value(std::fabs(num(({ const Value t33131 = get(here3_19722, NM(302), SITE(21319)); truthy(t33131) ? t33131 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_259, undefined, t33130, uint32_t(3)); }))); double dawn_19727 = ({ Value t33134 = ({ const Value t33132[] = {get(L3_19721, NM(350), SITE(21320)), Value((-12.0)), Value((-3.0))}; call(G.ease_259, undefined, t33132, uint32_t(3)); }); (num(t33134) * (1.0 - num(({ const Value t33133[] = {get(L3_19721, NM(350), SITE(21321)), Value(4.0), Value(11.0)}; call(G.ease_259, undefined, t33133, uint32_t(3)); })))); });
return ({ const Value t33135[] = {Value(({ double t33146 = ({ double t33144 = ({ double t33142 = ({ double t33140 = (({ double t33139 = (dawn_19727 * num(({ const Value t33136[] = {Value(0.2), Value(1.0), ({ const Value t33137[] = {Value((-num(get(L3_19721, NM(371), SITE(21322))))), Value((-0.3)), Value(0.3)}; call(G.ease_259, undefined, t33137, uint32_t(3)); })}; call(G.mix3_257, undefined, t33136, uint32_t(3)); }))); (t33139 * (1.0 - (0.7 * num(({ const Value t33138[] = {get(here3_19722, NM(207), SITE(21323)), Value(0.3), Value(0.9)}; call(G.ease_259, undefined, t33138, uint32_t(3)); }))))); }) * still12_19726); (t33140 * (1.0 - num(get(here3_19722, NM(134), SITE(21324))))); }); (t33142 * (1.0 - num(({ const Value t33141 = get(here3_19722, NM(210), SITE(21325)); truthy(t33141) ? t33141 : Value(0.0); })))); }); (t33144 * num(({ const Value t33143[] = {Value((die2_19725 + (0.35 * num(get(here3_19722, NM(520), SITE(21326)))))), Value(0.12), Value(0.62)}; call(G.ease_259, undefined, t33143, uint32_t(3)); }))); }); (t33146 * (truthy(get(({ Value t33145 = get(K_19720, NM(400), SITE(21327)); element(t33145, get(here3_19722, NM(404), SITE(21328))); }), NM(509), SITE(21329))) ? 0.1 : 1.0)); }))}; call(G.clamp4_256, undefined, t33135, uint32_t(1)); });
}
// dazzle 57527
Value f2076(Value K_19865, double d_19866) { 
if ((std::fabs(d_19866) < 0.012)) {
return undefined;
}
const Value t33333 = K_19865; needObject(t33333); Value c2_19867 = get(t33333, NM(160), SITE(21475)); Value css12_19868 = get(t33333, NM(263), SITE(21476)); Value box10_19869 = get(t33333, NM(113), SITE(21477)); Value L3_19870 = get(t33333, NM(192), SITE(21478)); Value mixc17_19871 = get(t33333, NM(264), SITE(21479)); Value WHITE34_19872 = get(t33333, NM(1162), SITE(21480));
(void)({ const Value t33337 = ((d_19866 > 0.0) ? ({ const Value t33334[] = {({ const Value t33335[] = {get(L3_19870, NM(303), SITE(21481)), WHITE34_19872, Value(0.55)}; call(mixc17_19871, undefined, t33335, uint32_t(3)); }), Value(Jmin(0.42, (d_19866 * 0.55)))}; call(css12_19868, undefined, t33334, uint32_t(2)); }) : ({ const Value t33336[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_19866) * 0.62)))}; call(css12_19868, undefined, t33336, uint32_t(2)); })); set(c2_19867, NM(27), t33337, SITE(21482)); t33337; });
(void)({ const Value t33338 = c2_19867; ({ const Value t33339[] = {get(box10_19869, NM(7), SITE(21483)), get(box10_19869, NM(8), SITE(21484)), get(box10_19869, NM(4), SITE(21485)), get(box10_19869, NM(203), SITE(21486))}; invoke(t33338, NM(46), SITE(21487), t33339, uint32_t(4)); }); });
return undefined;
}
// function 60144
Value w2192(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36770 = c2_19900->v; invoke(t36770, NM(182), SITE(23610), nullptr, uint32_t(0)); });
}
// function 61120
Value w2260(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21592 = c[0]; Value i_21593 = c[1]; 
return ({ const Value t38448 = c2_19900->v; const Value t38449 = element(t38448, (truthy(i_21593) ? TX(116) : TX(117))); ({ const Value t38450[] = {element(p_21592, 0.0), Value(({ Value t38451 = element(p_21592, 1.0); (num(t38451) - num(element(p_21592, 2.0))); }))}; call(t38449, t38448, t38450, uint32_t(2)); }); });
}
// zOf2 62348
double f2353(double e_22170, double z0_22131) { 
return ((e_22170 < 5.0) ? (z0_22131 - (e_22170 * 1.45)) : ((z0_22131 - 5.8) * Jpow(0.88, (e_22170 - 4.0))));
}
// open11 58989
Value f2437(Value k2_22582, Box* land2_19918, Box* n3_22555, Box* f3_19921, double i0_22558, Value R5_22561, Value lv_22579) { 
Value q2_22583 = ({ const Value t40641 = land2_19918->v; ({ const Value t40642[] = {n3_22555->v, f3_19921->v, add(Value(i0_22558), k2_22582)}; invoke(t40641, NM(1417), SITE(25891), t40642, uint32_t(3)); }); });
return ({ const Value t40644 = element(get(R5_22561, NM(488), SITE(25892)), q2_22583); !truthy(t40644) ? t40644 : Value(({ Value t40643 = element(get(R5_22561, NM(203), SITE(25893)), q2_22583); less(t40643, add(lv_22579, Value(0.1)), 0); })); });
}
Value w2437(const Call& c) { (void)c; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_22555 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_22558 = num(c.fn->held_()[3]); const Value R5_22561 = c.fn->held_()[4]; const Value lv_22579 = c.fn->held_()[5]; return Value(f2437(c[0], land2_19918, n3_22555, f3_19921, i0_22558, R5_22561, lv_22579)); }
// near13 62754
bool f2497(Value p_22931, Value q2_22932, double own9_22888, double past_22889, double per_22877) { 
return ({ double t41139 = ({ Value t41136 = get(q2_22932, NM(78), SITE(26300)); (num(t41136) - num(get(p_22931, NM(78), SITE(26301)))); }); (t41139 < (num(({ Value t41138 = add(({ Value t41137 = get(p_22931, NM(924), SITE(26302)); add(t41137, get(q2_22932, NM(924), SITE(26303))); }), Value(9.0)); add(t41138, Value(Jmax(0.0, ((num(get(p_22931, NM(924), SITE(26304))) - own9_22888) + (past_22889 / per_22877))))); })) * per_22877)); });
}
// rounds 67779
Value f2621(Value K_23717, Value n3_23718, Value z_23719, Value i0_23720, Value N8_23721, Value x02_23722, Value dx_23723, Value SP_23724, Value Y_23725) { Globals& G = *now_; 
const Value t42767 = K_23717; needObject(t42767); Value c2_23726 = get(t42767, NM(160), SITE(27327)); Value css12_23727 = get(t42767, NM(263), SITE(27328)); Value L3_23728 = get(t42767, NM(192), SITE(27329)); Value sd_23729 = get(get(K_23717, NM(150), SITE(27330)), NM(137), SITE(27331)); Value z2_23730 = element(made(SHAPE(451), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_23719); Value G17_23731 = element(made(SHAPE(451), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_23719);
if (!truthy(z2_23730)) {
return undefined;
}
Value on13_23732 = ({ const Value t42768[] = {K_23717, TX(1980)}; call(G.share3_2231, undefined, t42768, uint32_t(2)); }); double zc_23733 = (num(add(z_23719, z2_23730)) / 2.0); double m3_23734 = ({ Value t42769 = get(K_23717, NM(202), SITE(27332)); (num(t42769) / num(add(Value(zc_23733), get(K_23717, NM(314), SITE(27333))))); }); Value green4_23735 = ({ const Value t42770[] = {({ double t42771 = (num(get(get(K_23717, NM(152), SITE(27334)), NM(153), SITE(27335))) / 24.0); add(Value(t42771), get(get(K_23717, NM(150), SITE(27336)), NM(377), SITE(27337))); }), Value(90.0), Value(130.0)}; call(G.ease_259, undefined, t42770, uint32_t(3)); });
(void)({ green4_23735; undefined; });
{ Box* j_23736 = box(Value((std::floor(((num(i0_23720) * num(dx_23723)) / num(G17_23731))) - 1.0)));
for (bool t42772 = false;; t42772 = true) { if (t42772) { j_23736 = box(j_23736->v); (j_23736->v = Value((num(j_23736->v) + 1.0)));
 } if (!({ Value t42773 = j_23736->v; less(t42773, Value((std::ceil(((num(add(i0_23720, N8_23721)) * num(dx_23723)) / num(G17_23731))) + 1.0)), 2); })) break;
{
double X_23738 = (num(({ Value t42774 = add(j_23736->v, Value(0.5)); add(t42774, Value((0.3 * (num(f2622(1.0, sd_23729, j_23736, n3_23718)) - 0.5)))); })) * num(G17_23731));
if ((less(f2622(0.0, sd_23729, j_23736, n3_23718), Value(0.74), 1) || less(({ const Value t42775[] = {Value(X_23738)}; call(on13_23732, undefined, t42775, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R5_23739 = (num(G17_23731) * 0.42); Value x_23740 = ({ const Value t42776 = K_23717; ({ const Value t42777[] = {Value(X_23738), Value(zc_23733)}; invoke(t42776, NM(323), SITE(27338), t42777, uint32_t(2)); }); }); Value y02_23741 = ({ const Value t42778 = K_23717; ({ const Value t42779[] = {({ const Value t42780 = get(K_23717, NM(79), SITE(27339)); ({ const Value t42781[] = {Value(X_23738), z_23719}; invoke(t42780, NM(54), SITE(27340), t42781, uint32_t(2)); }); }), z_23719}; invoke(t42778, NM(324), SITE(27341), t42779, uint32_t(2)); }); }); Value y12_23742 = ({ const Value t42782 = K_23717; ({ const Value t42783[] = {({ const Value t42784 = get(K_23717, NM(79), SITE(27342)); ({ const Value t42785[] = {Value(X_23738), z2_23730}; invoke(t42784, NM(54), SITE(27343), t42785, uint32_t(2)); }); }), z2_23730}; invoke(t42782, NM(324), SITE(27344), t42783, uint32_t(2)); }); }); double ry_23743 = Jmax(1.2, ((num(y12_23742) - num(y02_23741)) * 0.44)); double y_23744 = (num(add(y02_23741, y12_23742)) / 2.0);
if ((({ Value t42786 = add(x_23740, Value((R5_23739 * m3_23734))); less(t42786, get(get(K_23717, NM(113), SITE(27345)), NM(7), SITE(27346)), 0); }) || ({ double t42787 = (num(x_23740) - (R5_23739 * m3_23734)); less(Value(t42787), get(K_23717, NM(327), SITE(27347)), 1); }))) {
continue;
}
Value q2_23745 = ({ Value t42788 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t42788, double(i32((num(f2622(2.0, sd_23729, j_23736, n3_23718)) * 4.0)) | i32(0.0))); });
(void)({ const Value t42789 = c2_23726; invoke(t42789, NM(35), SITE(27348), nullptr, uint32_t(0)); });
(void)({ const Value t42790 = c2_23726; invoke(t42790, NM(180), SITE(27349), nullptr, uint32_t(0)); });
(void)({ const Value t42791 = c2_23726; ({ const Value t42792[] = {x_23740, Value(y_23744), Value((R5_23739 * m3_23734)), Value(ry_23743), Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t42791, NM(181), SITE(27350), t42792, uint32_t(7)); }); });
(void)({ const Value t42800 = ({ const Value t42793[] = {({ const Value t42794 = K_23717; ({ const Value t42795[] = {Value(zc_23733), ({ const Value t42796 = K_23717; ({ const Value t42797[] = {({ const Value t42798 = L3_23728; ({ const Value t42799[] = {q2_23745}; invoke(t42798, NM(297), SITE(27351), t42799, uint32_t(1)); }); }), Value(0.8)}; invoke(t42796, NM(310), SITE(27352), t42797, uint32_t(2)); }); })}; invoke(t42794, NM(313), SITE(27353), t42795, uint32_t(2)); }); }), Value(0.9)}; call(css12_23727, undefined, t42793, uint32_t(2)); }); set(c2_23726, NM(27), t42800, SITE(27354)); t42800; });
(void)({ const Value t42801 = c2_23726; invoke(t42801, NM(182), SITE(27355), nullptr, uint32_t(0)); });
if ((less(f2622(3.0, sd_23729, j_23736, n3_23718), Value(0.5), 0) && (ry_23743 > 3.0))) {
{
(void)({ const Value t42802 = c2_23726; invoke(t42802, NM(317), SITE(27356), nullptr, uint32_t(0)); });
(void)({ const Value t42803 = c2_23726; invoke(t42803, NM(180), SITE(27357), nullptr, uint32_t(0)); });
{ double e_23747 = 1.0;
for (; (e_23747 < 6.0); (e_23747 = (e_23747 + 1.0))) {
{
double yy_23748 = ((y_23744 - ry_23743) + (((2.0 * ry_23743) * e_23747) / 6.0));
(void)({ const Value t42805 = c2_23726; ({ const Value t42806[] = {Value((num(x_23740) - (R5_23739 * m3_23734))), Value(yy_23748), Value(((2.0 * R5_23739) * m3_23734)), Value(Jmax(0.7, (ry_23743 * 0.12)))}; invoke(t42805, NM(245), SITE(27358), t42806, uint32_t(4)); }); });
}
} }
(void)({ const Value t42814 = ({ const Value t42807[] = {({ const Value t42808 = K_23717; ({ const Value t42809[] = {Value(zc_23733), ({ const Value t42810 = K_23717; ({ const Value t42811[] = {({ const Value t42812 = L3_23728; ({ const Value t42813[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t42812, NM(297), SITE(27359), t42813, uint32_t(1)); }); }), Value(0.8)}; invoke(t42810, NM(310), SITE(27360), t42811, uint32_t(2)); }); })}; invoke(t42808, NM(313), SITE(27361), t42809, uint32_t(2)); }); }), Value(0.5)}; call(css12_23727, undefined, t42807, uint32_t(2)); }); set(c2_23726, NM(27), t42814, SITE(27362)); t42814; });
(void)({ const Value t42815 = c2_23726; invoke(t42815, NM(182), SITE(27363), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42816 = c2_23726; invoke(t42816, NM(40), SITE(27364), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 68407
Value f2689(Value n3_24151, Value sd_24139, Box* i_24145) { Globals& G = *now_; 
return ({ const Value t43693[] = {sd_24139, add(Value(1895.0), n3_24151), i_24145->v}; call(G.hash_260, undefined, t43693, uint32_t(3)); });
}
Value w2689(const Call& c) { (void)c; const Value sd_24139 = c.fn->held_()[0]; Box* i_24145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2689(c[0], sd_24139, i_24145)); }
// f3 69062
Value f2696(double X_24223, Value sd_24168, Value n3_24153, Value w_24216) { Globals& G = *now_; 
return ({ Value t43845 = ({ const Value t43842[] = {sd_24168, ({ Value t43843 = add(Value(1730.0), n3_24153); add(t43843, Value(double(i32(num(w_24216)) | i32(0.0)))); }), Value((X_24223 / num(w_24216)))}; call(G.noise_261, undefined, t43842, uint32_t(3)); }); add(t43845, Value((0.4 * num(({ const Value t43844[] = {sd_24168, add(Value(1737.0), n3_24153), Value((X_24223 / (num(w_24216) * 0.37)))}; call(G.noise_261, undefined, t43844, uint32_t(3)); }))))); });
}
// ride4 72124
Value f2706(Value K_24313, Value q2_24314, double dx_24315, Value d_24316, double v_24317, Value T5_24318, double e_24319) { if (missing(e_24319)) e_24319 = 0.0; 
Value X_24320 = add(get(q2_24314, NM(78), SITE(28056)), Value(dx_24315)); const Value t44008 = listOf(({ const Value t44006 = T5_24318; ({ const Value t44007[] = {X_24320}; invoke(t44006, NM(54), SITE(28057), t44007, uint32_t(1)); }); })); Value x_24321 = element(t44008, 0.0); Value y_24322 = element(t44008, 1.0); Value P15_24323 = ({ Value t44010 = ({ Obj* t44009 = object(3); copyInto(t44009, T5_24318); t44009->put(NM(7), x_24321); t44009->put(NM(8), y_24322); Value{t44009}; }); f139(K_24313, t44010, made(SHAPE(231), {d_24316})); });
(void)({ const Value t44011 = K_24313; ({ const Value t44012[] = {TX(2021), X_24320, get(q2_24314, NM(139), SITE(28058)), made(SHAPE(456), {d_24316, Value(((num(get(K_24313, NM(154), SITE(28059))) * ((v_24317 > 3.0) ? 8.0 : 3.4)) + e_24319)), ({ Value t44013 = listed({TX(2022), TX(1311), TX(2023)}); element(t44013, Jmod(double(i32(num(add(get(q2_24314, NM(141), SITE(28060)), Value(e_24319)))) & i32(3.0)), 3.0)); }), TX(2024)})}; invoke(t44011, NM(1087), SITE(28061), t44012, uint32_t(4)); }); });
(void)({ const Value t44014 = P15_24323; ({ const Value t44015[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T5_24318, NM(265), SITE(28062))))))}; invoke(t44014, NM(276), SITE(28063), t44015, uint32_t(3)); }); });
(void)({ const Value t44016 = P15_24323; ({ const Value t44017[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_24319) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T5_24318, NM(265), SITE(28064))))))}; invoke(t44016, NM(276), SITE(28065), t44017, uint32_t(3)); }); });
(void)({ const Value t44018 = P15_24323; ({ const Value t44019[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_24319) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T5_24318, NM(265), SITE(28066))))))}; invoke(t44018, NM(276), SITE(28067), t44019, uint32_t(3)); }); });
(void)({ const Value t44020 = P15_24323; ({ const Value t44021[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t44020, NM(262), SITE(28068), t44021, uint32_t(5)); }); });
(void)({ const Value t44022 = P15_24323; ({ const Value t44023[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_24319) & i32(1.0)))}; invoke(t44022, NM(275), SITE(28069), t44023, uint32_t(2)); }); });
return undefined;
}
// function 72905
Value w2719(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24392 = num(c.fn->held_()[0]); const double b_24393 = num(c.fn->held_()[1]);  Value v_24401 = c[0]; 
return listed({Value((a2_24392 + (1.3 * std::cos((num(v_24401) * G.TAU7_458))))), Value(((b_24393 + 8.6) + (1.3 * std::sin((num(v_24401) * G.TAU7_458)))))});
}
// function 75557
Value w2803(const Call& c) { (void)c;     Value R5_24982 = c[0]; 
return ({ const Value t45591 = get(R5_24982, NM(447), SITE(29029)); truthy(t45591) ? t45591 : Value(0.0); });
}
// y 75609
Value f2809(Value X_25024, Value z_25025, Value PY_25011, Value world_25012) { 
return ({ const Value t45657[] = {({ const Value t45658 = world_25012; ({ const Value t45659[] = {X_25024}; invoke(t45658, NM(42), SITE(29092), t45659, uint32_t(1)); }); }), z_25025}; call(PY_25011, undefined, t45657, uint32_t(2)); });
}
// r 77294
Value f2894(double n3_25647, Value sd_25588, Value q2_25641, Box* e_25642) { Globals& G = *now_; 
return ({ const Value t46864[] = {sd_25588, Value((1930.0 + n3_25647)), element(q2_25641, 3.0), e_25642->v}; call(G.hash_260, undefined, t46864, uint32_t(4)); });
}
// function 77330
Value w2899(const Call& c) { (void)c;     Value q2_25707 = c[0]; 
return Value((truthy(get(q2_25707, NM(1330), SITE(29917))) ? 1.0 : 0.0));
}
// function 81302
Value w3012(const Call& c) { (void)c;   const Value w_26746 = c.fn->held_()[0];  Value __26763 = c[0]; Value e_26764 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_26764) * (num(w_26746) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_26764) * (num(w_26746) - 0.6)) / 11.0))), Value(4.6)})});
}
// put 92696
Value f3192(Value K_28353, Value Q6_28354, Value D10_28355, Value X_28356, Value z_28357, Value g_28358, Value o_28359) { Globals& G = *now_; if (missing(o_28359)) o_28359 = Value(object()); 
double pad3_28360 = ({ Value t52844 = get(D10_28355, NM(4), SITE(33209)); (num(t52844) * num(({ const Value t52843 = ({ Value t52842 = G.PAD2_3031; element(t52842, get(D10_28355, NM(57), SITE(33210))); }); truthy(t52843) ? t52843 : Value(1.06); }))); }); double m3_28361 = ({ Value t52845 = get(K_28353, NM(202), SITE(33211)); (num(t52845) / num(add(z_28357, get(K_28353, NM(314), SITE(33212))))); }); double hi_28362 = ({ Value t52847 = add(get(D10_28355, NM(203), SITE(33213)), Value(18.0)); Jmin(num(t52847), num(({ const Value t52846[] = {K_28353, z_28357}; call(G.up2_3032, undefined, t52846, uint32_t(2)); }))); });
(void)({ const Value t52848[] = {K_28353, glue({get(D10_28355, NM(57), SITE(33214)), TX(333), get(D10_28355, NM(4), SITE(33215)), TX(333), get(D10_28355, NM(203), SITE(33216)), TX(333), get(D10_28355, NM(1636), SITE(33217)), TX(333), Value(hi_28362)}), Value(pad3_28360), Value((-2.0)), Value(hi_28362), ({ const Value t52849 = K_28353; ({ const Value t52850[] = {X_28356, z_28357}; invoke(t52849, NM(323), SITE(33218), t52850, uint32_t(2)); }); }), ({ const Value t52851 = K_28353; ({ const Value t52852[] = {g_28358, z_28357}; invoke(t52851, NM(324), SITE(33219), t52852, uint32_t(2)); }); }), Value(m3_28361), Value(function(w3193, "", 1, {D10_28355}, 2)), ({ const Value t52853 = get(o_28359, NM(146), SITE(33220)); !t52853.none() ? t52853 : get(get(K_28353, NM(192), SITE(33221)), NM(224), SITE(33222)); }), o_28359}; call(G.lay_6900, undefined, t52848, uint32_t(11)); });
return undefined;
}
// r 92703
Value f3195(double n3_28380, Value Q6_28365, Value z_28366, Box* i_28374) { Globals& G = *now_; 
return ({ const Value t52892[] = {get(Q6_28365, NM(137), SITE(33248)), Value((7120.0 + n3_28380)), Value(double(i32(num(z_28366)) | i32(0.0))), i_28374->v}; call(G.hash_260, undefined, t52892, uint32_t(4)); });
}
// t 93902
Value f3328(Value q2_29218, Value K_29200) { 
return ({ const Value t55014 = K_29200; ({ const Value t55015[] = {({ const Value t55016 = K_29200; ({ const Value t55017[] = {({ const Value t55018 = get(K_29200, NM(192), SITE(34498)); ({ const Value t55019[] = {q2_29218}; invoke(t55018, NM(297), SITE(34499), t55019, uint32_t(1)); }); }), get(get(K_29200, NM(192), SITE(34500)), NM(79), SITE(34501)), Value(0.14)}; invoke(t55016, NM(264), SITE(34502), t55017, uint32_t(3)); }); })}; invoke(t55014, NM(263), SITE(34503), t55015, uint32_t(1)); }); });
}
// side7 93981
Value f3336(Value X_29281, double d_29282, double u_29283, Value l_29276, Value h4_29273, Value world_29266) { Globals& G = *now_; 
(void)({ const Value t55146 = l_29276; ({ const Value t55147[] = {listed({X_29281, Value((num(f3335(X_29281, world_29266)) - 2.0))})}; invoke(t55146, NM(2), SITE(34592), t55147, uint32_t(1)); }); });
(void)({ const Value t55148 = l_29276; ({ const Value t55149[] = {listed({X_29281, add(f3335(X_29281, world_29266), Value(6.2))})}; invoke(t55148, NM(2), SITE(34593), t55149, uint32_t(1)); }); });
{ double e_29284 = 0.0;
for (; (e_29284 <= 12.0); (e_29284 = (e_29284 + 1.0))) {
{
double H6_29285 = (6.2 + (e_29284 * 2.4));
(void)({ const Value t55151 = l_29276; ({ const Value t55152[] = {listed({add(X_29281, Value((d_29282 * ({ double t55154 = ((0.4 + (H6_29285 * 0.16)) + (1.3 * num(({ const Value t55153[] = {get(h4_29273, NM(137), SITE(34594)), Value((7700.0 + u_29283)), Value((H6_29285 / 5.0))}; call(G.noise_261, undefined, t55153, uint32_t(3)); })))); (t55154 - (truthy(e_29284) ? 0.0 : 0.4)); })))), add(f3335(X_29281, world_29266), Value(H6_29285))})}; invoke(t55151, NM(2), SITE(34595), t55152, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 94358
Value w3387(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t55723[] = {Value(0.014)}; call(G.space_3069, undefined, t55723, uint32_t(1)); });
}
// picture2 94392
Value f3395(Value E2_29576, Value key7_29577, double w_29578, double h4_29579, Value draw4_29580) { Globals& G = *now_; 
Value q2_29581 = ({ const Value t55750 = G.pics2_3074; ({ const Value t55751[] = {key7_29577}; invoke(t55750, NM(197), SITE(35027), t55751, uint32_t(1)); }); });
if (!truthy(q2_29581)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_3074, NM(198), SITE(35028)), Value(14.0), 1)) {
(void)({ const Value t55752 = G.pics2_3074; ({ const Value t55753[] = {get(({ const Value t55755 = ({ const Value t55754 = G.pics2_3074; invoke(t55754, NM(469), SITE(35029), nullptr, uint32_t(0)); }); invoke(t55755, NM(526), SITE(35030), nullptr, uint32_t(0)); }), NM(527), SITE(35031))}; invoke(t55752, NM(528), SITE(35032), t55753, uint32_t(1)); }); });
}
double D10_29582 = Jmin(3.0, Jmax(1.0, num(({ const Value t55756 = get(global(NM(693), SITE(35033)), NM(694), SITE(35034)); truthy(t55756) ? t55756 : Value(1.0); })))); Value el2_29583 = ({ const Value t55757 = global(NM(5), SITE(35035)); ({ const Value t55758[] = {TX(19)}; invoke(t55757, NM(41), SITE(35036), t55758, uint32_t(1)); }); });
(void)({ const double t55759 = std::ceil((w_29578 * D10_29582)); set(el2_29583, NM(29), Value(t55759), SITE(35037)); t55759; });
(void)({ const double t55760 = std::ceil((h4_29579 * D10_29582)); set(el2_29583, NM(42), Value(t55760), SITE(35038)); t55760; });
Value g_29584 = ({ const Value t55761 = el2_29583; ({ const Value t55762[] = {TX(20)}; invoke(t55761, NM(43), SITE(35039), t55762, uint32_t(1)); }); });
if (!truthy(g_29584)) {
return null;
}
(void)({ const Value t55763 = g_29584; ({ const Value t55764[] = {Value(D10_29582), Value(D10_29582)}; invoke(t55763, NM(176), SITE(35040), t55764, uint32_t(2)); }); });
(void)({ const Value t55765 = g_29584; ({ const Value t55766[] = {Value((w_29578 / 2.0)), Value((h4_29579 / 2.0))}; invoke(t55765, NM(201), SITE(35041), t55766, uint32_t(2)); }); });
(void)({ const Value t55767 = TX(91); set(g_29584, NM(177), t55767, SITE(35042)); t55767; });
(void)({ const Value t55768[] = {g_29584}; call(draw4_29580, undefined, t55768, uint32_t(1)); });
(void)({ const Value t55769 = G.pics2_3074; ({ const Value t55770[] = {key7_29577, (q2_29581 = el2_29583)}; invoke(t55769, NM(200), SITE(35043), t55770, uint32_t(2)); }); });
}
}
return q2_29581;
}
// tint 95113
Value w3419(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29881 = c.fn->held_()[0];  Value v_29919 = c[0]; 
return ({ const Value t56412[] = {K_29881, ({ const Value t56413[] = {v_29919}; call(G.hexa_3110, undefined, t56413, uint32_t(1)); }), Value(0.92)}; call(G.lit5_3095, undefined, t56412, uint32_t(3)); });
}
// function 95272
Value w3431(const Call& c) { (void)c;   const Value K_29997 = c.fn->held_()[0]; const Value q2_30001 = c.fn->held_()[1];   
return f3435(K_29997, q2_30001);
}
// function 95383
Value w3442(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_30080 = c.fn->held_()[0]; const double i_30081 = num(c.fn->held_()[1]);   
Value l_30082 = Value(array()); Value u_30083 = ({ const Value t56829[] = {q2_30080, Value(i_30081)}; call(G.role_3097, undefined, t56829, uint32_t(2)); }); double n3_30084 = (equal(u_30083, Value(3.0)) ? 5.0 : (equal(u_30083, Value(4.0)) ? 2.0 : 1.0)); Value a2_30085 = add(element(get(q2_30080, NM(1622), SITE(35634)), i_30081), Value(7.0)); double w_30086 = (({ Value t56830 = element(get(q2_30080, NM(1622), SITE(35635)), (i_30081 + 1.0)); (num(t56830) - num(element(get(q2_30080, NM(1622), SITE(35636)), i_30081))); }) - 14.0); double sd_30087 = ((num(({ const Value t56831[] = {q2_30080}; call(G.sum2_3109, undefined, t56831, uint32_t(1)); })) * 10.0) + i_30081);
{ Box* e_30088 = box(Value(0.0));
for (bool t56832 = false;; t56832 = true) { if (t56832) { e_30088 = box(e_30088->v); (e_30088->v = Value((num(e_30088->v) + 1.0)));
 } if (!less(e_30088->v, Value(n3_30084), 0)) break;
{
Value X_30090 = add(a2_30085, Value(((w_30086 * num(({ Value t56833 = add(e_30088->v, Value(0.2)); add(t56833, Value((0.6 * num(f3443(1.0, sd_30087, e_30088))))); }))) / n3_30084)));
(void)({ const Value t56834 = l_30082; ({ const Value t56835[] = {made(SHAPE(533), {X_30090, Value((37.1 + (0.4 * num(f3443(2.0, sd_30087, e_30088))))), Value(std::floor((num(f3443(3.0, sd_30087, e_30088)) * 1000000.0))), Value((less(f3443(4.0, sd_30087, e_30088), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_30083, Value(3.0), 0) || (equal(u_30083, Value(3.0)) && (Jmod(num(e_30088->v), 2.0) == 0.0)))), (equal(u_30083, Value(3.0)) ? ({ Value t56836 = listed({TX(67), TX(69), TX(1086), TX(68), TX(67)}); element(t56836, e_30088->v); }) : ({ Value t56837 = listed({TX(1253), TX(1086), TX(800), TX(212)}); element(t56837, std::floor((4.0 * num(f3443(5.0, sd_30087, e_30088))))); })), Value((equal(u_30083, Value(3.0)) && equal(e_30088->v, Value(1.0)))), Value(equal(u_30083, Value(4.0)))})}; invoke(t56834, NM(2), SITE(35637), t56835, uint32_t(1)); }); });
if ((equal(u_30083, Value(3.0)) && equal(e_30088->v, Value(0.0)))) {
(void)({ const Value t56838 = l_30082; ({ const Value t56839[] = {made(SHAPE(534), {add(X_30090, Value(1.1)), Value(37.3), Value(std::floor((num(f3443(6.0, sd_30087, e_30088)) * 1000000.0))), Value((-1.0)), TX(67)})}; invoke(t56838, NM(2), SITE(35638), t56839, uint32_t(1)); }); });
}
if ((equal(u_30083, Value(3.0)) && equal(e_30088->v, Value(3.0)))) {
(void)({ const Value t56840 = l_30082; ({ const Value t56841[] = {made(SHAPE(535), {Value((num(X_30090) - 1.0)), Value(37.2), Value(std::floor((num(f3443(7.0, sd_30087, e_30088)) * 1000000.0))), Value(1.0), TX(69), Value(1.0)})}; invoke(t56840, NM(2), SITE(35639), t56841, uint32_t(1)); }); });
}
}
} }
return l_30082;
}
// extra 95894
Value f3457(Value K_30167, Value o_30168, Value z_30169, Value H6_30170) { Globals& G = *now_; 
const Value t56976 = K_30167; needObject(t56976); Value c2_30171 = get(t56976, NM(160), SITE(35727)); Value L3_30172 = get(t56976, NM(192), SITE(35728)); Value time_30173 = get(t56976, NM(154), SITE(35729)); double m3_30174 = ({ Value t56977 = get(K_30167, NM(202), SITE(35730)); (num(t56977) / num(add(z_30169, get(K_30167, NM(314), SITE(35731))))); });
if ((m3_30174 < 5.0)) {
return undefined;
}
if (equal(get(o_30168, NM(164), SITE(35732)), TX(2268))) {
{
Value x_30175 = ({ const Value t56978 = K_30167; ({ const Value t56979[] = {get(o_30168, NM(78), SITE(35733)), z_30169}; invoke(t56978, NM(323), SITE(35734), t56979, uint32_t(2)); }); }); Value y_30176 = ({ const Value t56980 = K_30167; ({ const Value t56981[] = {({ const Value t56982[] = {get(o_30168, NM(78), SITE(35735))}; call(H6_30170, undefined, t56982, uint32_t(1)); }), z_30169}; invoke(t56980, NM(324), SITE(35736), t56981, uint32_t(2)); }); }); double a2_30177 = (0.55 + (0.25 * std::sin(num(({ double t56984 = (num(time_30173) * 1.3); add(Value(t56984), ({ const Value t56983 = get(o_30168, NM(50), SITE(35737)); truthy(t56983) ? t56983 : Value(0.0); })); })))));
(void)({ const Value t56985 = c2_30171; invoke(t56985, NM(35), SITE(35738), nullptr, uint32_t(0)); });
(void)({ const Value t56986 = c2_30171; ({ const Value t56987[] = {x_30175, y_30176}; invoke(t56986, NM(201), SITE(35739), t56987, uint32_t(2)); }); });
(void)({ const Value t56988 = c2_30171; ({ const Value t56989[] = {Value(1.0), Value(0.16)}; invoke(t56988, NM(176), SITE(35740), t56989, uint32_t(2)); }); });
(void)({ const Value t56990[] = {K_30167, Value(0.0), Value(0.0), Value((3.4 * m3_30174)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L3_30172, NM(224), SITE(35741))))) * a2_30177) + 0.12))}; call(G.glow3_2514, undefined, t56990, uint32_t(6)); });
(void)({ const Value t56991 = c2_30171; invoke(t56991, NM(40), SITE(35742), nullptr, uint32_t(0)); });
(void)f2544(K_30167, o_30168, z_30169, H6_30170, 0.0, Value(function(w3458, "", 1, {K_30167, Value(a2_30177), Value(m3_30174)}, 2)));
return undefined;
}
}
if ((equal(get(o_30168, NM(164), SITE(35743)), TX(534)) || equal(get(o_30168, NM(164), SITE(35744)), TX(2269)))) {
{
Value x_30179 = ({ const Value t56992 = K_30167; ({ const Value t56993[] = {get(o_30168, NM(78), SITE(35745)), z_30169}; invoke(t56992, NM(323), SITE(35746), t56993, uint32_t(2)); }); }); Value y_30180 = ({ const Value t56994 = K_30167; ({ const Value t56995[] = {({ Value t56997 = ({ const Value t56996[] = {get(o_30168, NM(78), SITE(35747))}; call(H6_30170, undefined, t56996, uint32_t(1)); }); add(t56997, Value((equal(get(o_30168, NM(164), SITE(35748)), TX(534)) ? 3.5 : 2.3))); }), z_30169}; invoke(t56994, NM(324), SITE(35749), t56995, uint32_t(2)); }); });
if ((Jmod((num(time_30173) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t56998[] = {K_30167, add(x_30179, Value((({ Value t56999 = get(o_30168, NM(145), SITE(35750)); (num(t56999) * (equal(get(o_30168, NM(164), SITE(35751)), TX(534)) ? 2.4 : 1.0)); }) * m3_30174))), y_30180, Value((2.6 * m3_30174)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L3_30172, NM(224), SITE(35752))))))}; call(G.glow3_2514, undefined, t56998, uint32_t(6)); });
}
}
}
return undefined;
}
// function 98400
Value w3551(const Call& c) { (void)c;   const Value z_30871 = c.fn->held_()[0]; const Value world_30882 = c.fn->held_()[1];  Value q2_30922 = c[0]; 
return Value(((((equal(get(q2_30922, NM(57), SITE(36759)), TX(204)) && ({ Value t58648 = get(q2_30922, NM(139), SITE(36760)); less(t58648, Value((num(z_30871) * 0.8)), 3); })) && less(get(q2_30922, NM(139), SITE(36761)), Value(2000.0), 0)) && !truthy(({ const Value t58649 = get(get(world_30882, NM(79), SITE(36762)), NM(1467), SITE(36763)); ({ const Value t58650[] = {get(q2_30922, NM(116), SITE(36764))}; invoke(t58649, NM(58), SITE(36765), t58650, uint32_t(1)); }); }))) && !equal(get(q2_30922, NM(116), SITE(36766)), TX(2276))));
}
// function 99464
Value w3658(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31638 = c.fn->held_()[0];  Value X_31675 = c[0]; 
return ({ const Value t60473[] = {K_31638, X_31675}; call(G.lookAt2_3299, undefined, t60473, uint32_t(2)); });
}
// function 105188
Value w3859(const Call& c) { (void)c;   const double X_33380 = num(c.fn->held_()[0]);  Value q2_33398 = c[0]; 
return Value((std::fabs((X_33380 - num(get(q2_33398, NM(78), SITE(39634))))) < 150.0));
}
// brush 105230
Value w3876(const Call& c) { Globals& G = *now_; (void)c;     Value sc_33498 = c[0]; Value out10_33499 = c[1]; Value S03_33500 = c[2]; Value S110_33501 = c[3]; Value all6_33502 = c[4]; const Value t64510 = c[5]; needObject(t64510); Value tun_33503 = get(t64510, NM(1710), SITE(39717)); Value bri_33504 = get(t64510, NM(1711), SITE(39718)); Value town2_33505 = get(t64510, NM(130), SITE(39719)); Value stops2_33506 = get(t64510, NM(1712), SITE(39720)); Value rl2_33507 = c[6]; 
Value w_33508 = get(sc_33498, NM(4), SITE(39721)); Value sd_33509 = get(w_33508, NM(137), SITE(39722)); Value was_33510 = ({ const Value t64511 = get(out10_33499, NM(1706), SITE(39723)); truthy(t64511) ? t64511 : Value(0.0); }); Value keep4_33511 = ({ const Value t64520 = ({ const Value t64514 = ({ const Value t64513 = out10_33499; Value t64512 = get(t64513, NM(673), SITE(39724)); if (!truthy(t64512)) { t64512 = construct(global(NM(423), SITE(39726)), nullptr, uint32_t(0)); set(t64513, NM(673), t64512, SITE(39725)); } t64512; }); ({ const Value t64515[] = {S03_33500}; invoke(t64514, NM(197), SITE(39727), t64515, uint32_t(1)); }); }); truthy(t64520) ? t64520 : ({ const Value t64518 = ({ const Value t64516 = get(out10_33499, NM(673), SITE(39728)); ({ const Value t64517[] = {S03_33500, f3863(sc_33498, S03_33500, S110_33501)}; invoke(t64516, NM(200), SITE(39729), t64517, uint32_t(2)); }); }); ({ const Value t64519[] = {S03_33500}; invoke(t64518, NM(197), SITE(39730), t64519, uint32_t(1)); }); }); }); Value look7_33512 = ({ Value t64522 = (less(get(sc_33498, NM(358), SITE(39731)), Value(0.25), 1) ? TX(2175) : TX(2)); add(t64522, ({ const Value t64521 = get(get(sc_33498, NM(152), SITE(39732)), NM(1384), SITE(39733)); truthy(t64521) ? t64521 : TX(2); })); });
for (Walk t64523(bri_33504); t64523.next();) { Value b_33513 = t64523.now();
{
if (truthy(({ const Value t64526 = ({ const Value t64525 = ({ const Value t64524 = get(b_33513, NM(399), SITE(39734)); truthy(t64524) ? t64524 : Value(less(get(b_33513, NM(480), SITE(39735)), Value(7.0), 0)); }); truthy(t64525) ? t64525 : Value(less(S110_33501, Value((num(get(b_33513, NM(78), SITE(39736))) - 45.0)), 0)); }); truthy(t64526) ? t64526 : Value(less(S03_33500, add(get(b_33513, NM(76), SITE(39737)), Value(45.0)), 1)); }))) {
continue;
}
const Value t64530 = listOf(({ const Value t64527 = w_33508; ({ const Value t64528[] = {Value((num(({ Value t64529 = get(b_33513, NM(78), SITE(39738)); add(t64529, get(b_33513, NM(76), SITE(39739))); })) / 2.0))}; invoke(t64527, NM(427), SITE(39740), t64528, uint32_t(1)); }); })); Value ra_33514 = element(t64530, 0.0); Value rb_33515 = element(t64530, 1.0); Value rt_33516 = element(t64530, 2.0); Value L3_33517 = ({ Value t64533 = G.BRUSH_3520; element(t64533, (truthy(({ const bool t64532 = equal(get(get(w_33508, NM(79), SITE(39743)), NM(50), SITE(39744)), TX(79)); !t64532 ? Value(t64532) : get(({ Value t64531 = get(get(sc_33498, NM(79), SITE(39745)), NM(400), SITE(39746)); element(t64531, (less(rt_33516, Value(0.5), 0) ? ra_33514 : rb_33515)); }), NM(1591), SITE(39747)); })) ? TX(1166) : get(get(w_33508, NM(79), SITE(39741)), NM(50), SITE(39742)))); });
{ Box* j_33518 = box(Value(0.0)); double d_33519 = 3.6;
for (bool t64535 = false;; t64535 = true) { if (t64535) { j_33518 = box(j_33518->v); (j_33518->v = Value((num(j_33518->v) + 1.0)));
(void)(d_33519 = ({ double t64534 = d_33519; (t64534 + (1.8 + (d_33519 * 0.1))); }));
 } if (!(d_33519 < 27.0)) break;
for (Walk t64536(listed({Value((-1.0)), Value(1.0)})); t64536.next();) { Value side7_33520 = t64536.now();
{
double G17_33521 = (1.8 + (d_33519 * 0.07));
{ Box* i_33522 = box(Value(std::ceil((Jmax(num(S03_33500), (num(get(b_33513, NM(78), SITE(39748))) - 45.0)) / G17_33521))));
for (bool t64537 = false;; t64537 = true) { if (t64537) { i_33522 = box(i_33522->v); (i_33522->v = Value((num(i_33522->v) + 1.0)));
 } if (!({ double t64538 = (num(i_33522->v) * G17_33521); (t64538 < Jmin(num(S110_33501), num(add(get(b_33513, NM(76), SITE(39749)), Value(45.0))))); })) break;
{
if (((num(({ const Value t64539 = get(out10_33499, NM(1706), SITE(39750)); truthy(t64539) ? t64539 : Value(0.0); })) - num(was_33510)) > 1000.0)) {
return undefined;
}
Value r_33523 = Value(function(w3877, "r", 1, {sd_33509, Value(reinterpret_cast<uint64_t>(i_33522), 0), Value(reinterpret_cast<uint64_t>(j_33518), 0), side7_33520}, 2)); double X_33524 = ({ double t64541 = (num(S110_33501) - 0.01); Jmin(t64541, (num(({ Value t64540 = i_33522->v; add(t64540, Value((0.9 * num(f3877(Value(0.0), sd_33509, i_33522, j_33518, side7_33520))))); })) * G17_33521)); }); double D10_33525 = ({ double t64542 = d_33519; (t64542 + ((num(f3877(Value(1.0), sd_33509, i_33522, j_33518, side7_33520)) - 0.3) * 1.4)); }); double away3_33526 = ({ double t64543 = (num(get(b_33513, NM(78), SITE(39751))) - X_33524); Jmax(t64543, (X_33524 - num(get(b_33513, NM(76), SITE(39752))))); }); double z_33527 = ((less(side7_33520, Value(0.0), 0) ? 36.0 : 49.0) + D10_33525);
if (truthy(({ const Value t64560 = ({ const Value t64558 = ({ const Value t64555 = ({ const bool t64551 = (((away3_33526 < 1.5) && (D10_33525 < 7.0)) || ({ Value t64548 = f3877(Value(2.0), sd_33509, i_33522, j_33518, side7_33520); less(t64548, Value(({ double t64547 = (0.9 * (1.0 - num(({ const Value t64544[] = {Value(away3_33526), Value(25.0), Value(45.0)}; call(G.ease_259, undefined, t64544, uint32_t(3)); })))); (t64547 * num(({ const Value t64545[] = {({ const Value t64546[] = {sd_33509, Value(1731.0), Value((X_33524 / 13.0)), Value((z_33527 / 9.0))}; call(G.noise2_262, undefined, t64546, uint32_t(4)); }), Value((-1.1)), Value((-0.4))}; call(G.ease_259, undefined, t64545, uint32_t(3)); }))); })), 1); })); t64551 ? Value(t64551) : ({ const Value t64549 = tun_33503; ({ const Value t64550[] = {Value(function(w3878, "", 1, {Value(X_33524)}, 2))}; invoke(t64549, NM(56), SITE(39753), t64550, uint32_t(1)); }); }); }); truthy(t64555) ? t64555 : ({ const bool t64554 = less(side7_33520, Value(0.0), 1); !t64554 ? Value(t64554) : ({ const Value t64552 = stops2_33506; ({ const Value t64553[] = {Value(function(w3879, "", 1, {Value(X_33524)}, 2))}; invoke(t64552, NM(56), SITE(39754), t64553, uint32_t(1)); }); }); }); }); truthy(t64558) ? t64558 : ({ const Value t64556 = town2_33505; ({ const Value t64557[] = {Value(function(w3880, "", 1, {Value(X_33524)}, 2))}; invoke(t64556, NM(56), SITE(39755), t64557, uint32_t(1)); }); }); }); truthy(t64560) ? t64560 : ({ const Value t64559[] = {keep4_33511, Value(X_33524), Value(D10_33525), side7_33520}; call(G.held3_3519, undefined, t64559, uint32_t(4)); }); }))) {
continue;
}
Value p_33528 = ({ const Value t64561 = sc_33498; ({ const Value t64562[] = {Value(X_33524), out10_33499}; invoke(t64561, NM(194), SITE(39756), t64562, uint32_t(2)); }); }); Value o_33529 = add((less(side7_33520, Value(0.0), 0) ? get(p_33528, NM(1698), SITE(39757)) : get(p_33528, NM(1699), SITE(39758))), Value(D10_33525)); Value h4_33530 = ({ const Value t64563 = sc_33498; ({ const Value t64564[] = {p_33528, side7_33520, o_33529, Value(X_33524)}; invoke(t64563, NM(1203), SITE(39759), t64564, uint32_t(4)); }); }); double hx7_33531 = (num(({ const Value t64565 = sc_33498; ({ const Value t64566[] = {({ const Value t64567 = sc_33498; ({ const Value t64568[] = {Value((X_33524 + 2.0)), out10_33499}; invoke(t64567, NM(194), SITE(39760), t64568, uint32_t(2)); }); }), side7_33520, o_33529, Value((X_33524 + 2.0))}; invoke(t64565, NM(1203), SITE(39761), t64566, uint32_t(4)); }); })) - num(h4_33530)); double hd_33532 = (num(({ const Value t64569 = sc_33498; ({ const Value t64570[] = {p_33528, side7_33520, add(o_33529, Value(2.0)), Value(X_33524)}; invoke(t64569, NM(1203), SITE(39762), t64570, uint32_t(4)); }); })) - num(h4_33530)); Value at15_33533 = f3898(get(sc_33498, NM(79), SITE(39763)), b_33513, z_33527, side7_33520);
if (truthy(({ const Value t64583 = ({ const bool t64580 = (((Jhypot(hx7_33531, hd_33532) > 3.0) || ((!equal(at15_33533, null) && (std::fabs((X_33524 - num(at15_33533))) < 9.0)) && ({ double t64571 = (num(get(p_33528, NM(221), SITE(39764))) - num(h4_33530)); (t64571 > (num(get(b_33513, NM(480), SITE(39765))) * 0.5)); }))) || !equal(({ const Value t64572 = sc_33498; ({ const Value t64573[] = {Value(X_33524), ({ const Value t64574 = sc_33498; ({ const Value t64575[] = {p_33528, Value((num(side7_33520) * num(o_33529)))}; invoke(t64574, NM(1707), SITE(39766), t64575, uint32_t(2)); }); }), h4_33530}; invoke(t64572, NM(1509), SITE(39767), t64573, uint32_t(3)); }); }), null)); t64580 ? Value(t64580) : ({ const Value t64579 = ({ const bool t64576 = less(side7_33520, Value(0.0), 0); !t64576 ? Value(t64576) : lengthOf(rl2_33507, SITE(39768)); }); !truthy(t64579) ? t64579 : Value(less(({ const Value t64577 = get(sc_33498, NM(625), SITE(39769)); ({ const Value t64578[] = {rl2_33507, Value(X_33524), add(Value(30.0), o_33529)}; invoke(t64577, NM(199), SITE(39770), t64578, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t64583) ? t64583 : get(({ const Value t64581 = sc_33498; ({ const Value t64582[] = {Value(X_33524), Value(z_33527), h4_33530, side7_33520}; invoke(t64581, NM(1703), SITE(39771), t64582, uint32_t(4)); }); }), NM(312), SITE(39772)); }))) {
continue;
}
Value hb_33534 = ({ const Value t64584 = sc_33498; ({ const Value t64585[] = {p_33528, side7_33520, o_33529, Value(X_33524)}; invoke(t64584, NM(1709), SITE(39773), t64585, uint32_t(4)); }); });
if (equal(hb_33534, null)) {
continue;
}
Value u_33535 = f3877(Value(4.0), sd_33509, i_33522, j_33518, side7_33520); const Value t64588 = listOf(({ const Value t64586 = L3_33517; ({ const Value t64587[] = {Value(function(w3881, "", 1, {u_33535}, 2))}; invoke(t64586, NM(381), SITE(39774), t64587, uint32_t(1)); }); })); Value name_33536 = element(t64588, 0.0); Value low9_33537 = element(t64588, 2.0);
for (Walk t64589(((Jhypot(hx7_33531, hd_33532) < 1.1) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t64589.next();) { Value cross5_33543 = t64589.now();
(void)({ Value t64594 = get(sc_33498, NM(152), SITE(39775)); double t64595 = ({ double t64591 = (num(low9_33537) * (1.0 + (0.9 * num(f3877(Value(5.0), sd_33509, i_33522, j_33518, side7_33520))))); (t64591 * (0.75 + (0.5 * num(({ const Value t64590[] = {Value(D10_33525), Value(4.0), Value(14.0)}; call(G.ease_259, undefined, t64590, uint32_t(3)); }))))); }); double t64596 = (truthy(({ const Value t64592 = G.SHRUB_3513; ({ const Value t64593[] = {name_33536}; invoke(t64592, NM(58), SITE(39776), t64593, uint32_t(1)); }); })) ? 0.16 : (equal(name_33536, TX(2401)) ? 0.1 : 0.04)); f3867(out10_33499, all6_33502, t64594, p_33528, side7_33520, o_33529, Value(X_33524), hb_33534, (hx7_33531 * 1.5), (hd_33532 * 1.5), name_33536, t64595, Value(t64596), r_33523, num(i_33522->v), look7_33512, cross5_33543, undefined); });
}
}
} }
}
}
} }
}
}
return undefined;
}
// function 105339
Value w3894(const Call& c) { (void)c;   const Value p_33634 = c.fn->held_()[0]; const Value sc_33626 = c.fn->held_()[1]; const Value s2_33631 = c.fn->held_()[2];  Value side7_33651 = c[0]; 
Value o_33652 = (less(side7_33651, Value(0.0), 0) ? get(p_33634, NM(1698), SITE(39838)) : get(p_33634, NM(1714), SITE(39839)));
return ({ const Value t64725 = sc_33626; ({ const Value t64726[] = {p_33634, side7_33651, o_33652, s2_33631}; invoke(t64725, NM(1203), SITE(39840), t64726, uint32_t(4)); }); });
}
// function 105381
Value w3900(const Call& c) { (void)c;     Value v_33704 = c[0]; Value i_33705 = c[1]; 
return Value((num(v_33704) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_33705))));
}
// function 105413
Value w3906(const Call& c) { (void)c;     Value t_33739 = c[0]; 
return get(t_33739, NM(203), SITE(39931));
}
// function 105744
Value w3973(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34046 = c[0]; 
return ({ const Value t65518[] = {sc_33970, get(e_34046, NM(1130), SITE(40530))}; call(G.R__3554, undefined, t65518, uint32_t(2)); });
}
// strip5 106568
Value f4044(Value o0_34547, double h0_34548, Value o1_34549, double h1_34550, Value c2_34551, double k_34552, Value L3_34515, Value p_34544, Value q2_34545, Value out10_34516) { if (missing(k_34552)) k_34552 = 3.0; 
return ({ const Value t66297 = L3_34515; ({ const Value t66298[] = {f4040(p_34544, ({ const Value t66299[] = {p_34544}; call(o0_34547, undefined, t66299, uint32_t(1)); }), h0_34548, out10_34516), f4040(q2_34545, ({ const Value t66300[] = {q2_34545}; call(o0_34547, undefined, t66300, uint32_t(1)); }), h0_34548, out10_34516), f4040(q2_34545, ({ const Value t66301[] = {q2_34545}; call(o1_34549, undefined, t66301, uint32_t(1)); }), h1_34550, out10_34516), f4040(p_34544, ({ const Value t66302[] = {p_34544}; call(o1_34549, undefined, t66302, uint32_t(1)); }), h1_34550, out10_34516), c2_34551, Value(k_34552)}; invoke(t66297, NM(1663), SITE(41069), t66298, uint32_t(6)); }); });
}
// function 107077
Value w4064(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_34627 = c.fn->held_()[0]; const Value at15_34633 = c.fn->held_()[1]; const Value wall5_34632 = c.fn->held_()[2]; const double l_34638 = num(c.fn->held_()[3]); const Value r_34639 = c.fn->held_()[4]; const double am_34644 = num(c.fn->held_()[5]); const double side__34646 = num(c.fn->held_()[6]); const double SPRING_34645 = num(c.fn->held_()[7]); const double sd_34631 = num(c.fn->held_()[8]); const Value L3_34621 = c.fn->held_()[9];  const Value t66533 = listOf(c[0]); Value y02_34673 = element(t66533, 0.0); Value y12_34674 = element(t66533, 1.0); Value i_34675 = c[1]; 

if (less(y02_34673, Value((5.7 + (num(get(B13_34627, NM(1740), SITE(41181))) * 0.5))), 3)) {
{
(void)f4065(l_34638, r_34639, 0.0, B13_34627, i_34675, at15_34633, y02_34673, y12_34674, wall5_34632, sd_34631, L3_34621);
return undefined;
}
}
(void)f4065(l_34638, Value((am_34644 - side__34646)), 0.0, B13_34627, i_34675, at15_34633, y02_34673, y12_34674, wall5_34632, sd_34631, L3_34621);
(void)f4065((am_34644 + side__34646), r_34639, 40.0, B13_34627, i_34675, at15_34633, y02_34673, y12_34674, wall5_34632, sd_34631, L3_34621);
if (less(y12_34674, Value(SPRING_34645), 2)) {
return undefined;
}
double m4_34677 = Jmax(12.0, (Jround((((2.0 * side__34646) / num(get(B13_34627, NM(1038), SITE(41182)))) / 2.0)) * 2.0));
{ double k_34688 = 0.0;
for (; (k_34688 < m4_34677); (k_34688 = (k_34688 + 1.0))) {
{
Value a2_34689 = f4066(k_34688, m4_34677, am_34644, side__34646, SPRING_34645, B13_34627); Value b_34690 = f4066((k_34688 + 1.0), m4_34677, am_34644, side__34646, SPRING_34645, B13_34627); Value ya_34691 = ({ const Value t66535[] = {element(a2_34689, 1.0), y02_34673, y12_34674}; call(G.clamp4_256, undefined, t66535, uint32_t(3)); }); Value yb_34692 = ({ const Value t66536[] = {element(b_34690, 1.0), y02_34673, y12_34674}; call(G.clamp4_256, undefined, t66536, uint32_t(3)); });
if ((Jmin(num(ya_34691), num(yb_34692)) >= (num(y12_34674) - 0.001))) {
continue;
}
(void)({ Value t66543 = ({ const Value t66537[] = {element(a2_34689, 0.0), ya_34691}; call(at15_34633, undefined, t66537, uint32_t(2)); }); Value t66544 = ({ const Value t66538[] = {element(b_34690, 0.0), yb_34692}; call(at15_34633, undefined, t66538, uint32_t(2)); }); Value t66545 = ({ const Value t66539[] = {element(b_34690, 0.0), y12_34674}; call(at15_34633, undefined, t66539, uint32_t(2)); }); Value t66546 = ({ const Value t66540[] = {element(a2_34689, 0.0), y12_34674}; call(at15_34633, undefined, t66540, uint32_t(2)); }); f4062(t66543, t66544, t66545, t66546, ({ double t66542 = (60.0 + double(i32(({ double t66541 = k_34688; (t66541 + double(i32(num(i_34675)) & i32(1.0))); })) >> (u32(((m4_34677 > 12.0) ? 0.0 : 1.0)) & 31))); f4061(wall5_34632, i_34675, t66542, (num(add(y02_34673, y12_34674)) / 2.0), B13_34627, sd_34631); }), L3_34621); });
}
} }
return undefined;
}
// function 107299
Value w4094(const Call& c) { (void)c;     Value u_34934 = c[0]; 
return Value((1.0 - num(u_34934)));
}
// h4 107543
Value f4116(double e_35174, double n3_35126) { Globals& G = *now_; 
return ({ const Value t67303[] = {Value(411.0), Value(n3_35126), Value(e_35174)}; call(G.hash_260, undefined, t67303, uint32_t(3)); });
}
// function 109774
Value w4151(const Call& c) { (void)c;   const Value X_35396 = c.fn->held_()[0]; const double n3_35404 = num(c.fn->held_()[1]); const double e_35406 = num(c.fn->held_()[2]); const Value o_35398 = c.fn->held_()[3]; const bool whole3_35403 = truthy(c.fn->held_()[4]); const Value h4_35401 = c.fn->held_()[5]; const double w_35399 = num(c.fn->held_()[6]);  Value u_35414 = c[0]; Value k_35415 = c[1]; 
return listed({({ Value t67677 = add(X_35396, u_35414); add(t67677, Value((equal(k_35415, Value(n3_35404)) ? e_35406 : (truthy(k_35415) ? 0.0 : ((-e_35406) * 0.5))))); }), add(o_35398, Value(f4150(k_35415, 0.0, whole3_35403, h4_35401, w_35399)))});
}
// temples 110277
Value f4218(Value sc_35863, Value L3_35864, double S03_35865, Value len2_35866, Value line9_35867, Value at15_35868) { Globals& G = *now_; 
Value w_35869 = get(sc_35863, NM(4), SITE(41913)); Value sd_35870 = get(w_35869, NM(137), SITE(41914)); Value snow2_35871 = get(sc_35863, NM(358), SITE(41915));
for (Walk t68231(listed({Value((-1.0)), Value(1.0)})); t68231.next();) { Value side7_35872 = t68231.now();
{ double i_35873 = std::floor(({ double t68233 = (S03_35865 - G.CELL14_3717); (t68233 / G.CELL14_3717); }));
for (; ({ double t68235 = ({ double t68234 = i_35873; (t68234 * G.CELL14_3717); }); less(Value(t68235), add(Value(S03_35865), len2_35866), 0); }); (i_35873 = (i_35873 + 1.0))) {
{
double n3_35874 = ({ double t68236 = i_35873; (t68236 + (less(side7_35872, Value(0.0), 1) ? 40009.0 : 0.0)); }); double X_35876 = ({ double t68238 = ({ double t68237 = (i_35873 + 0.1); (t68237 + (0.8 * num(f4219(1.0, undefined, sd_35870, n3_35874)))); }); (t68238 * G.CELL14_3717); });
if (((((X_35876 < S03_35865) || less(Value(X_35876), add(Value(S03_35865), len2_35866), 3)) || less(f4219(0.0, undefined, sd_35870, n3_35874), Value(0.66), 1)) || less(({ const Value t68239[] = {w_35869, Value(X_35876)}; call(G.rimAt_3724, undefined, t68239, uint32_t(2)); }), Value(0.9), 0))) {
continue;
}
Value p_35877 = ({ const Value t68240[] = {Value(X_35876)}; call(line9_35867, undefined, t68240, uint32_t(1)); }); double o_35878 = (640.0 + (230.0 * num(f4219(2.0, undefined, sd_35870, n3_35874)))); double v_35879 = std::fabs(num(({ const Value t68241[] = {p_35877, Value((num(side7_35872) * o_35878))}; call(G.bow2_3475, undefined, t68241, uint32_t(2)); }))); double k_35880 = ((0.17 * v_35879) / 760.0); Value q__35881 = ({ Value t68246 = ({ Value t68243 = ({ Value t68242 = get(p_35877, NM(7), SITE(41916)); add(t68242, Value(((num(get(p_35877, NM(160), SITE(41917))) * num(side7_35872)) * v_35879))); }); add(t68243, get(sc_35863, NM(1767), SITE(41918))); }); f4210(sc_35863, t68246, ({ Value t68245 = ({ Value t68244 = get(p_35877, NM(139), SITE(41919)); add(t68244, Value(((num(get(p_35877, NM(146), SITE(41920))) * num(side7_35872)) * v_35879))); }); add(t68245, get(sc_35863, NM(1768), SITE(41921))); }), Value(X_35876), v_35879); }); Value H6_35882 = get(q__35881, NM(203), SITE(41922));
if (less(get(q__35881, NM(158), SITE(41923)), Value(0.9), 0)) {
continue;
}
bool pale2_35883 = less(f4219(3.0, undefined, sd_35870, n3_35874), Value(0.5), 0); double first3_35884 = (pale2_35883 ? 0.0 : 3.0); double top3_35885 = (pale2_35883 ? (2200.0 - (60.0 * num(f4219(4.0, undefined, sd_35870, n3_35874)))) : (1960.0 - (70.0 * num(f4219(4.0, undefined, sd_35870, n3_35874))))); double wide4_35886 = ((pale2_35883 ? 26.0 : 60.0) + (50.0 * num(f4219(5.0, undefined, sd_35870, n3_35874)))); double long4_35887 = (1.0 + (0.9 * num(f4219(6.0, undefined, sd_35870, n3_35874)))); double size2_35888 = (v_35879 / 760.0); double turn6_35889 = (num(f4219(7.0, undefined, sd_35870, n3_35874)) * 3.14); Value rings4_35890 = Value(array());
{ Box* j_35893 = box(Value(first3_35884));
for (bool t68247 = false;; t68247 = true) { if (t68247) { j_35893 = box(j_35893->v); (j_35893->v = Value((num(j_35893->v) + 1.0)));
 } if (!({ Value t68248 = j_35893->v; less(t68248, lengthOf(G.BEDS_3720, SITE(41924)), 0); })) break;
{
double h4_35894 = (equal(j_35893->v, Value(first3_35884)) ? top3_35885 : ({ double t68250 = (top3_35885 - (8.0 * (num(j_35893->v) - first3_35884))); Jmin(t68250, num(element(({ Value t68249 = G.BEDS_3720; element(t68249, j_35893->v); }), 0.0))); })); double out10_35895 = (wide4_35886 + (({ Value t68252 = element(({ Value t68251 = G.BEDS_3720; element(t68251, j_35893->v); }), 1.0); (num(t68252) - num(element(element(G.BEDS_3720, first3_35884), 1.0))); }) * 0.62));
(void)({ const Value t68253 = rings4_35890; ({ const Value t68254[] = {({ const Value t68255 = global(NM(175), SITE(41925)); ({ const Value t68256[] = {made(SHAPE(12), {Value(G.SIDES2_3718)}), Value(function(w4220, "", 2, {Value(out10_35895), Value(size2_35888), Value(long4_35887), H6_35882, Value(h4_35894), Value(k_35880), Value(turn6_35889), at15_35868, p_35877, side7_35872, Value(o_35878), sc_35863, Value(n3_35874), Value(reinterpret_cast<uint64_t>(j_35893), 0), sd_35870}, 2))}; invoke(t68255, NM(131), SITE(41926), t68256, uint32_t(2)); }); })}; invoke(t68253, NM(2), SITE(41927), t68254, uint32_t(1)); }); });
}
} }
{ double j_35906 = 0.0;
for (; ({ double t68258 = (j_35906 + 1.0); less(Value(t68258), lengthOf(rings4_35890, SITE(41928)), 0); }); (j_35906 = (j_35906 + 1.0))) {
{ double c2_35907 = 0.0;
for (; ({ double t68260 = c2_35907; (t68260 < G.SIDES2_3718); }); (c2_35907 = (c2_35907 + 1.0))) {
{
double e_35908 = ({ double t68261 = (c2_35907 + 1.0); Jmod(t68261, G.SIDES2_3718); }); double flat11_35909 = double(i32((j_35906 + first3_35884)) & i32(1.0)); Value q2_35910 = listed({listed({Value(j_35906), Value(c2_35907), Value(0.0)}), listed({Value(j_35906), Value(e_35908), Value(1.0)}), listed({Value((j_35906 + 1.0)), Value(e_35908), Value(1.0)}), listed({Value(j_35906), Value(c2_35907), Value(0.0)}), listed({Value((j_35906 + 1.0)), Value(e_35908), Value(1.0)}), listed({Value((j_35906 + 1.0)), Value(c2_35907), Value(0.0)})});
for (Walk t68262(q2_35910); t68262.next();) { const Value t68263 = listOf(t68262.now()); Value y_35911 = element(t68263, 0.0); Value x_35912 = element(t68263, 1.0); Value last4_35913 = element(t68263, 2.0);
{
Value g_35914 = element(element(rings4_35890, y_35911), x_35912); double s2_35915 = (0.76 + ({ double t68264 = (0.3 * num(get(g_35914, NM(153), SITE(41929)))); (t68264 / (std::fabs(num(get(g_35914, NM(153), SITE(41930)))) + 40.0)); }));
(void)({ const Value t68265 = L3_35864; ({ const Value t68266[] = {get(g_35914, NM(254), SITE(41931)), ({ const Value t68267[] = {sc_35863, Value((s2_35915 * num(get(g_35914, NM(127), SITE(41932))))), Value((truthy(flat11_35909) ? 0.8 : 0.15))}; call(G.grey_3726, undefined, t68267, uint32_t(3)); }), Value(6.0), (truthy(({ const Value t68268 = last4_35913; !truthy(t68268) ? t68268 : Value((e_35908 == 0.0)); })) ? add(get(g_35914, NM(4), SITE(41933)), Value(565.0)) : get(g_35914, NM(4), SITE(41934))), get(g_35914, NM(188), SITE(41935)), G.WHITE27_3727, Value((less(snow2_35871, Value(0.02), 1) ? (1.0 - (num(snow2_35871) * (truthy(flat11_35909) ? 0.62 : 0.2))) : 1.0))}; invoke(t68265, NM(477), SITE(41936), t68266, uint32_t(7)); }); });
}
}
}
} }
} }
}
} }
}
return undefined;
}
// function 113039
Value w4370(const Call& c) { (void)c;   Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_36867 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_36870 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_36878 = c[0]; Value h4_36879 = c[1]; Value b_36880 = c[2]; 
return listed({Value((num(b_36880) - num(B13_36536->v))), Value(({ double t70100 = (num(a2_36878) - num(x_36867->v)); Jhypot(t70100, (num(h4_36879) - num(y_36870->v))); }))});
}
// H6 113456
Value f4432(Value x_37244, double b_37245, Value ground5_37221, Value off3_37220, Value sg_37224, Value M7_37225, Value cols3_37226, Value sc_37216, Value out10_37218) { 
Value p_37246 = f4430(x_37244, cols3_37226, sc_37216, M7_37225, sg_37224, out10_37218);
return ({ const Value t70669[] = {p_37246, ({ Value t70671 = ({ const Value t70670[] = {p_37246}; call(off3_37220, undefined, t70670, uint32_t(1)); }); add(t70671, Value((num(sg_37224) * b_37245))); }), Value((num(M7_37225) - (num(sg_37224) * num(x_37244))))}; call(ground5_37221, undefined, t70669, uint32_t(3)); });
}
// sheet 113540
Value w4446(const Call& c) { (void)c;   const Value at15_37283 = c.fn->held_()[0]; const Value f3_37280 = c.fn->held_()[1]; const Value lots_37285 = c.fn->held_()[2]; const Value out10_37274 = c.fn->held_()[3]; const Value off3_37276 = c.fn->held_()[4]; const Value cols3_37281 = c.fn->held_()[5]; const Value sc_37272 = c.fn->held_()[6]; const Value mid5_37275 = c.fn->held_()[7]; const double sg_37277 = num(c.fn->held_()[8]); const Value walk6_37279 = c.fn->held_()[9];  Value x_37316 = c[0]; Value b_37317 = c[1]; Value low9_37318 = c[2]; 
Value q2_37319 = f4441(x_37316, b_37317, off3_37276, cols3_37281, sc_37272, mid5_37275, sg_37277, out10_37274);
Value y_37320 = Value(0.0);
if (truthy(low9_37318)) {
(void)(y_37320 = f4442(x_37316, b_37317, walk6_37279, sc_37272, off3_37276, mid5_37275, sg_37277, cols3_37281, out10_37274));
} else {
{
Value s2_37321 = null;
for (Walk t70748(get(f3_37280, NM(204), SITE(44045))); t70748.next();) { Value e_37322 = t70748.now();
if (((less(x_37316, Value((num(get(e_37322, NM(255), SITE(44046))) - 1.0)), 1) && less(x_37316, add(get(e_37322, NM(256), SITE(44047)), Value(1.0)), 0)) && !truthy(({ const Value t70750 = s2_37321; !truthy(t70750) ? t70750 : Value(({ Value t70749 = get(s2_37321, NM(258), SITE(44048)); less(t70749, get(e_37322, NM(258), SITE(44049)), 1); })); })))) {
(void)(s2_37321 = e_37322);
}
}
(void)(y_37320 = ({ const Value t70757 = ({ const Value t70756 = s2_37321; !truthy(t70756) ? t70756 : ({ Value t70752; t70752 = ({ const Value t70755 = ({ const Value t70753 = lots_37285; ({ const Value t70754[] = {get(s2_37321, NM(1793), SITE(44050))}; invoke(t70753, NM(197), SITE(44051), t70754, uint32_t(1)); }); }); if (t70755.none()) goto L70751; element(t70755, 3.0); }); L70751: t70752; }); }); truthy(t70757) ? t70757 : f4442(x_37316, b_37317, walk6_37279, sc_37272, off3_37276, mid5_37275, sg_37277, cols3_37281, out10_37274); }));
}
}
return listed({element(q2_37319, 0.0), Value(({ Value t70758 = y_37320; (num(t70758) - num(get(out10_37274, NM(8), SITE(44052)))); })), element(q2_37319, 1.0)});
}
// face5 114688
Value f4539(Value X02_37850, Value X12_37851, double o0_37852, Value o1_37853, double y02_37854, Value y12_37855, Value c2_37856, double k_37857, Value L3_37721, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { if (missing(k_37857)) k_37857 = 3.0; 
return ({ const Value t72044 = L3_37721; ({ const Value t72045[] = {f4535(X02_37850, Value(o0_37852), Value(y02_37854), out10_37722, cache2_37727, sc_37720, S03_37724), f4535(X12_37851, o1_37853, Value(y02_37854), out10_37722, cache2_37727, sc_37720, S03_37724), f4535(X12_37851, o1_37853, y12_37855, out10_37722, cache2_37727, sc_37720, S03_37724), f4535(X02_37850, Value(o0_37852), y12_37855, out10_37722, cache2_37727, sc_37720, S03_37724), c2_37856, Value(k_37857)}; invoke(t72044, NM(1663), SITE(44846), t72045, uint32_t(6)); }); });
}
// tokyo 115318
Value f4595(Value sc_38270, Value L3_38271, Value at15_38272, Value out10_38273) { Globals& G = *now_; 
Value w_38274 = get(sc_38270, NM(4), SITE(45319)); Value S03_38275 = get(out10_38273, NM(78), SITE(45320)); Value S110_38276 = add(S03_38275, get(out10_38273, NM(59), SITE(45321))); Value V5_38277 = Value(array());
for (Walk t72652(f33(w_38274, S03_38275, S110_38276)); t72652.next();) { Value q2_38278 = t72652.now();
{
if (equal(get(q2_38278, NM(122), SITE(45322)), TX(2279))) {
(void)f4596(sc_38270, L3_38271, at15_38272, out10_38273, q2_38278, V5_38277);
} else {
if (equal(get(q2_38278, NM(122), SITE(45323)), TX(647))) {
(void)f4603(sc_38270, L3_38271, at15_38272, out10_38273, q2_38278);
} else {
if (truthy(({ const Value t72653 = listed({TX(2281), TX(1985), TX(2280)}); ({ const Value t72654[] = {get(q2_38278, NM(122), SITE(45324))}; invoke(t72653, NM(306), SITE(45325), t72654, uint32_t(1)); }); }))) {
(void)f4614(sc_38270, L3_38271, at15_38272, out10_38273, q2_38278, V5_38277);
}
}
}
}
}
(void)({ const Value t72655[] = {sc_38270, out10_38273, V5_38277}; call(G.hang_3925, undefined, t72655, uint32_t(3)); });
return undefined;
}
// function 115417
Value w4611(const Call& c) { (void)c;   const Value near13_38368 = c.fn->held_()[0]; const Value hh_38367 = c.fn->held_()[1]; const double H6_38351 = num(c.fn->held_()[2]); const Value a0_38363 = c.fn->held_()[3]; const Value b0_38364 = c.fn->held_()[4];  Value p_38387 = c[0]; 
return Value((f4606(p_38387, hh_38367, H6_38351, a0_38363, b0_38364) - 0.3));
}
// function 119113
Value w4761(const Call& c) { (void)c;   const Value Ol_39089 = c.fn->held_()[0]; Box* z0_39219 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __39237 = c[0]; Value i_39238 = c[1]; 
return ({ const Value t74624 = Ol_39089; ({ const Value t74625[] = {add(z0_39219->v, i_39238)}; invoke(t74624, NM(980), SITE(46444), t74625, uint32_t(1)); }); });
}
// function 119310
Value w4807(const Call& c) { (void)c;     Value q2_39483 = c[0]; 
return element(get(q2_39483, NM(254), SITE(46550)), 2.0);
}
// big 120518
Value f4924(Value q2_40152) { Globals& G = *now_; 
Value s2_40153 = get(q2_40152, NM(78), SITE(46823)); double w_40154 = num(({ const Value t75474 = global(NM(14), SITE(46824)); ({ Arr* t75475 = array(1); spread(t75475, ({ const Value t75476 = s2_40153; ({ const Value t75477[] = {Value(function(w4925, "", 1, {}, 2))}; invoke(t75476, NM(16), SITE(46825), t75477, uint32_t(1)); }); })); const Value t75475r = invoke(t75474, NM(251), SITE(46826), t75475->a, uint32_t(t75475->n)); keep(t75475); t75475r; }); })); Value h4_40155 = element(element(s2_40153, (num(lengthOf(s2_40153, SITE(46827))) - 1.0)), 1.0); Value low9_40156 = element(element(s2_40153, 0.0), 1.0);
return ({ Obj* t75478 = object(10); t75478->put(NM(4), ({ const Value t75479 = get(q2_40152, NM(4), SITE(46828)); truthy(t75479) ? t75479 : Value(Jround((2.0 * w_40154))); })); t75478->put(NM(203), ({ const Value t75480 = get(q2_40152, NM(203), SITE(46829)); truthy(t75480) ? t75480 : h4_40155; })); t75478->put(NM(812), get(q2_40152, NM(812), SITE(46830))); t75478->put(NM(1854), s2_40153); t75478->put(NM(474), ({ const Value t75481 = get(q2_40152, NM(474), SITE(46831)); truthy(t75481) ? t75481 : G.VAN_4046; })); t75478->put(NM(581), ({ const Value t75482[] = {({ const Value t75485 = get(q2_40152, NM(581), SITE(46832)); truthy(t75485) ? t75485 : add((truthy(get(q2_40152, NM(1731), SITE(46836))) ? ({ Value t75484 = ({ Value t75483 = element(get(q2_40152, NM(1731), SITE(46833)), 0.0); add(t75483, element(get(q2_40152, NM(1731), SITE(46834)), 2.0)); }); add(t75484, element(get(q2_40152, NM(1731), SITE(46835)), 4.0)); }) : Value(w_40154)), Value(1.0)); })}; call(G.N4_4022, undefined, t75482, uint32_t(1)); })); copyInto(t75478, (truthy(get(q2_40152, NM(664), SITE(46837))) ? made(SHAPE(294), {Value(true)}) : Value(object()))); copyInto(t75478, ({ const Value t75486 = get(q2_40152, NM(1652), SITE(46838)); truthy(t75486) ? t75486 : Value(object()); })); t75478->put(NM(727), Value(function(w4926, "rear", 1, {q2_40152, low9_40156, s2_40153}, 0))); t75478->put(NM(387), Value(function(w4928, "front", 1, {q2_40152, low9_40156, s2_40153}, 0))); Value{t75478}; });
}
// screen3 120555
Value f4930(Value P15_40162, Value v_40163, Value o_40164) { Globals& G = *now_; if (missing(o_40164)) o_40164 = Value(object()); 
Value d_40165 = ({ Arr* t75563 = array(1); spread(t75563, v_40163); const Value t75563r = call(G.pan2_4027, undefined, t75563->a, uint32_t(t75563->n)); keep(t75563); t75563r; });
(void)({ Value t75567 = element(v_40163, 0.0); Value t75568 = ({ Value t75565 = element(v_40163, 2.0); add(t75565, ({ const Value t75564 = element(v_40163, 6.0); truthy(t75564) ? t75564 : Value(0.0); })); }); f4901(P15_40162, d_40165, t75567, t75568, ({ const Value t75566 = get(o_40164, NM(202), SITE(46882)); !t75566.none() ? t75566 : Value(2.0); })); });
if (!equal(get(o_40164, NM(1878), SITE(46883)), Value(0.0))) {
(void)({ const Value t75569[] = {P15_40162, add(element(v_40163, 0.0), Value(1.6)), Value((num(element(v_40163, 1.0)) * 0.96))}; call(G.wipe2_4042, undefined, t75569, uint32_t(3)); });
}
return undefined;
}
// function 137033
Value w4979(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40458 = c.fn->held_()[0]; const Value K_40461 = c.fn->held_()[1]; const Value more8_40463 = c.fn->held_()[2]; const Value names6_40462 = c.fn->held_()[3]; const Value two8_40465 = c.fn->held_()[4]; const Value body3_40464 = c.fn->held_()[5]; const Value gl_40457 = c.fn->held_()[6]; const Value out10_40459 = c.fn->held_()[7];  Value p_40478 = c[0]; Value n3_40479 = c[1]; 
Value side7_40480 = f4707(made(SHAPE(707), {get(q2_40458, NM(57), SITE(47275)), get(q2_40458, NM(727), SITE(47276)), get(q2_40458, NM(647), SITE(47277)), get(q2_40458, NM(1853), SITE(47278)), (less(lengthOf(get(K_40461, NM(715), SITE(47279)), SITE(47280)), Value(1.0), 1) ? n3_40479 : ({ 0.0; undefined; })), more8_40463})); double h4_40481 = (num(get(p_40478, NM(455), SITE(47281))) * 100.0); Value E2_40482 = ({ const Value t76434 = ({ Value t76433 = G.KINDS8_4051; element(t76433, element(names6_40462, n3_40479)); }); truthy(t76434) ? t76434 : f4731(((h4_40481 > 220.0) ? 245.0 : 180.0), h4_40481, ((h4_40481 > 220.0) ? 200.0 : 95.0), Value((h4_40481 > 220.0))); });
(void)({ const Value t76439 = ({ const bool t76438 = !!truthy(get(side7_40480, NM(305), SITE(47282))); !t76438 ? Value(t76438) : ({ const Value t76435 = regex(TX(2667), ""); ({ const Value t76436[] = {({ const Value t76437 = element(names6_40462, n3_40479); truthy(t76437) ? t76437 : TX(2); })}; invoke(t76435, NM(231), SITE(47283), t76436, uint32_t(1)); }); }); }); set(side7_40480, NM(305), t76439, SITE(47284)); t76439; });
(void)({ Value t76443 = (truthy(({ const Value t76441 = ({ const Value t76440 = n3_40479; !truthy(t76440) ? t76440 : two8_40465; }); !truthy(t76441) ? t76441 : Value(!truthy(get(p_40478, NM(90), SITE(47285)))); })) ? two8_40465 : body3_40464); Value t76444 = (truthy(n3_40479) ? null : two8_40465); f4978(side7_40480, E2_40482, t76443, t76444, more8_40463, (num(({ Value t76442 = get(p_40478, NM(716), SITE(47286)); add(t76442, get(p_40478, NM(653), SITE(47287))); })) / 2.0), n3_40479, gl_40457, q2_40458, out10_40459); });
return undefined;
}
// limb5 144429
Value f5064(Value c2_41181, double w_41182, Value x02_41183, Value y02_41184, Value x12_41185, Value y12_41186, Value x2_41187, Value y2_41188, Value tint4_41189, Value fill_41190) { Globals& G = *now_; 
bool thin2_41191 = less(G.Fk_4692, Value(14.0), 0);
(void)({ const Value t77744 = c2_41181; invoke(t77744, NM(180), SITE(48155), nullptr, uint32_t(0)); });
(void)({ const Value t77745 = c2_41181; ({ const Value t77746[] = {x02_41183, y02_41184}; invoke(t77745, NM(187), SITE(48156), t77746, uint32_t(2)); }); });
(void)({ const Value t77747 = c2_41181; ({ const Value t77748[] = {x12_41185, y12_41186}; invoke(t77747, NM(186), SITE(48157), t77748, uint32_t(2)); }); });
(void)({ const Value t77749 = c2_41181; ({ const Value t77750[] = {x2_41187, y2_41188}; invoke(t77749, NM(186), SITE(48158), t77750, uint32_t(2)); }); });
(void)({ const double t77751 = (less(G.Fk_4692, Value(11.0), 0) ? Jmax(1.1, ((w_41182 * num(G.Fk_4692)) + 0.5)) : Jmax((thin2_41191 ? 2.2 : 3.0), ((w_41182 * num(G.Fk_4692)) + 1.7))); set(c2_41181, NM(183), Value(t77751), SITE(48159)); t77751; });
(void)({ const Value t77752 = (less(G.Fk_4692, Value(11.0), 0) ? fill_41190 : tint4_41189); set(c2_41181, NM(179), t77752, SITE(48160)); t77752; });
(void)({ const Value t77753 = c2_41181; invoke(t77753, NM(184), SITE(48161), nullptr, uint32_t(0)); });
if (less(G.Fk_4692, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t77754 = Jmax((thin2_41191 ? 0.7 : 1.0), (w_41182 * num(G.Fk_4692))); set(c2_41181, NM(183), Value(t77754), SITE(48162)); t77754; });
(void)({ const Value t77755 = fill_41190; set(c2_41181, NM(179), t77755, SITE(48163)); t77755; });
(void)({ const Value t77756 = c2_41181; invoke(t77756, NM(184), SITE(48164), nullptr, uint32_t(0)); });
return undefined;
}
// function 148922
Value w5119(const Call& c) { (void)c;     Value p2_41544 = c[0]; 
return Value(less(p2_41544, Value(0.3), 1));
}
// start3 158433
Value f5235(Value s2_42064, Value c2_42065, Value e_42066, Box* bodily_41838, Box* OWNED2_41837, Box* FAULTS2_41780) { 
(void)f5233(c2_42065, bodily_41838, OWNED2_41837, FAULTS2_41780);
(void)({ const Value t79590 = ({ const Value t79588 = get(s2_42064, NM(2014), SITE(49664)); ({ const Value t79589[] = {Value(function(w5236, "", 1, {c2_42065}, 2))}; invoke(t79588, NM(53), SITE(49665), t79589, uint32_t(1)); }); }); set(s2_42064, NM(2014), t79590, SITE(49666)); t79590; });
(void)({ const Value t79594 = made(SHAPE(766), {get(e_42066, NM(164), SITE(49667)), e_42066, Value(array()), Value(!!truthy(({ Value t79592; t79592 = ({ const Value t79593 = get(e_42066, NM(663), SITE(49668)); if (t79593.none()) goto L79591; get(t79593, NM(673), SITE(49669)); }); L79591: t79592; }))), Value(array())}); set(c2_42065, NM(478), t79594, SITE(49670)); t79594; });
return undefined;
}
// makeCar 160255
Value f5340(Value s2_42387, Value i_42388, Value wear5_42389) { Globals& G = *now_; if (missing(wear5_42389)) wear5_42389 = Value(0.5); 
Value c2_42390 = element(G.CARS4_5070, i_42388); Value car3_42392 = ({ Obj* t80414 = object(19); t80414->put(NM(50), Value(({ const Value t80415 = s2_42387; const double t80417 = num(get(t80415, NM(50), SITE(50419))); const double t80418 = (t80417 + 1.0); set(t80415, NM(50), Value(t80418), SITE(50420)); t80417; }))); t80414->put(NM(141), i_42388); t80414->put(NM(1917), f5341(wear5_42389, s2_42387)); t80414->put(NM(1924), f5341(wear5_42389, s2_42387)); t80414->put(NM(1999), f5341(wear5_42389, s2_42387)); t80414->put(NM(2001), (truthy(get(c2_42390, NM(1998), SITE(50421))) ? f5341(wear5_42389, s2_42387) : Value(100.0))); t80414->put(NM(6), ({ const Value t80419[] = {Value((100.0 - (num(wear5_42389) * num(({ const Value t80420[] = {s2_42387, Value(20.0), Value(60.0)}; call(G.between5_5065, undefined, t80420, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp31_5055, undefined, t80419, uint32_t(3)); })); t80414->put(NM(1755), made(SHAPE(796), {get(c2_42390, NM(125), SITE(50422)), ({ const Value t80421[] = {Value((100.0 - (70.0 * f5326(s2_42387)))), Value(8.0), Value(95.0)}; call(G.clamp31_5055, undefined, t80421, uint32_t(3)); })})); t80414->put(NM(1012), Value(array())); t80414->put(NM(1992), Value(array())); t80414->put(NM(1538), Value(9999.0)); t80414->put(NM(715), Value(object())); t80414->put(NM(2002), Value(1.0)); t80414->put(NM(2126), Value(object())); t80414->put(NM(581), Value(0.0)); t80414->put(NM(1995), null); t80414->put(NM(1993), Value(array())); t80414->put(NM(1488), Value(0.0)); copyInto(t80414, (truthy(({ Value t80423; t80423 = ({ const Value t80424 = get(s2_42387, NM(2062), SITE(50423)); if (t80424.none()) goto L80422; get(t80424, NM(49), SITE(50424)); }); L80422: t80423; })) ? made(SHAPE(799), {Value(1.0)}) : Value(object()))); Value{t80414}; });
if (equal(get(c2_42390, NM(57), SITE(50425)), TX(3097))) {
(void)({ const Value t80425 = made(SHAPE(800), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_42392, NM(2126), t80425, SITE(50426)); t80425; });
}
(void)({ const double t80432 = ({ const double t80431 = (Jround((({ double t80430 = ({ Value t80428 = ({ const Value t80427 = element(G.ODO_5144, i_42388); !t80427.none() ? t80427 : Value((9000.0 * num(({ const Value t80426[] = {Value((2026.0 - num(get(c2_42390, NM(422), SITE(50427))))), Value(2.0), Value(18.0)}; call(G.clamp31_5055, undefined, t80426, uint32_t(3)); })))); }); (num(t80428) * (0.65 + (0.7 * num(wear5_42389)))); }); (t80430 * num(({ const Value t80429[] = {s2_42387, Value(0.85), Value(1.15)}; call(G.between5_5065, undefined, t80429, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_42392, NM(1235), Value(t80431), SITE(50428)); t80431; }); set(car3_42392, NM(2012), Value(t80432), SITE(50429)); t80432; });
(void)({ const double t80433 = 0.0; set(car3_42392, NM(2051), Value(t80433), SITE(50430)); t80433; });
for (Walk t80434(({ const Value t80435[] = {s2_42387, ({ const Value t80436[] = {i_42388}; call(G.canHave_5097, undefined, t80436, uint32_t(1)); })}; call(G.shuffle_5067, undefined, t80435, uint32_t(2)); })); t80434.next();) { Value f3_42393 = t80434.now();
if (truthy(({ const bool t80438 = less(lengthOf(get(car3_42392, NM(1992), SITE(50431)), SITE(50432)), Value(3.0), 0); !t80438 ? Value(t80438) : ({ const Value t80437[] = {s2_42387, Value((0.1 + (0.16 * num(wear5_42389))))}; call(G.hit_5066, undefined, t80437, uint32_t(2)); }); }))) {
{
(void)({ const Value t80439 = get(car3_42392, NM(1992), SITE(50433)); ({ const Value t80440[] = {made(SHAPE(739), {f3_42393, Value(false)})}; invoke(t80439, NM(2), SITE(50434), t80440, uint32_t(1)); }); });
if (equal(f3_42393, TX(2820))) {
(void)({ const double t80441 = Jmin(num(get(car3_42392, NM(1999), SITE(50435))), 18.0); set(car3_42392, NM(1999), Value(t80441), SITE(50436)); t80441; });
}
if (equal(f3_42393, TX(1550))) {
(void)({ const double t80442 = Jmin(num(get(car3_42392, NM(2001), SITE(50437))), 24.0); set(car3_42392, NM(2001), Value(t80442), SITE(50438)); t80442; });
}
if (equal(f3_42393, TX(3098))) {
(void)({ const double t80443 = Jmin(num(get(car3_42392, NM(1917), SITE(50439))), 40.0); set(car3_42392, NM(1917), Value(t80443), SITE(50440)); t80443; });
}
}
}
}
for (Walk t80444(listed({TX(1441), TX(2800), TX(2801), TX(2799), TX(387)})); t80444.next();) { Value k_42394 = t80444.now();
(void)({ const double t80445 = Jround(num(element(car3_42392, k_42394))); put(car3_42392, k_42394, Value(t80445)); t80445; });
}
(void)({ Value t80447 = get(car3_42392, NM(1755), SITE(50443)); ({ const double t80446 = Jround(num(get(get(car3_42392, NM(1755), SITE(50441)), NM(12), SITE(50442)))); set(t80447, NM(12), Value(t80446), SITE(50444)); t80446; }); });
(void)({ const Value t80450 = ({ const Value t80448[] = {({ const Value t80449 = get(s2_42387, NM(137), SITE(50445)); truthy(t80449) ? t80449 : Value(1.0); }), i_42388, get(car3_42392, NM(50), SITE(50446))}; call(G.coatFor_5148, undefined, t80448, uint32_t(3)); }); set(car3_42392, NM(1160), t80450, SITE(50447)); t80450; });
return car3_42392;
}
Value w5340(const Call& c) { (void)c;  return Value(f5340(c[0], c[1], c[2])); }
// function 160551
Value w5369(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42498 = c.fn->held_()[0]; const Value now4_42500 = c.fn->held_()[1]; const Value car3_42499 = c.fn->held_()[2];  Value id2_42507 = c[0]; 
return Value((((!truthy(({ const Value t80792 = get(s2_42498, NM(2014), SITE(50693)); ({ const Value t80793[] = {Value(function(w5370, "", 1, {id2_42507}, 2))}; invoke(t80792, NM(56), SITE(50694), t80793, uint32_t(1)); }); })) && less(get(element(get(s2_42498, NM(2029), SITE(50695)), id2_42507), NM(2122), SITE(50696)), now4_42500, 2)) && less(get(element(get(s2_42498, NM(2029), SITE(50697)), id2_42507), NM(2097), SITE(50698)), Value(50.0), 3)) && (std::fabs(({ double t80796 = ({ Value t80795 = element(get(({ Value t80794 = G.T4_5075; element(t80794, get(element(G.RIVALS_5123, id2_42507), NM(141), SITE(50699))); }), NM(1938), SITE(50700)), 0.0); (num(t80795) * num(get(element(G.RIVALS_5123, id2_42507), NM(706), SITE(50701)))); }); (t80796 - f5343(car3_42499, Value(0.0), undefined)); })) < 1.6)));
}
// ptip 160579
Value w5374(const Call& c) { Globals& G = *now_; (void)c;   const Value r_42504 = c.fn->held_()[0];   
return glue({TX(3151), get(r_42504, NM(146), SITE(50709)), TX(3152), ({ const Value t80805[] = {get(r_42504, NM(141), SITE(50710))}; call(G.ride5_5085, undefined, t80805, uint32_t(1)); }), TX(3153)});
}
// function 162701
Value w5510(const Call& c) { (void)c;     Value c2_43039 = c[0]; 
return Value(!truthy(get(c2_43039, NM(2165), SITE(52931))));
}
// function 162871
Value w5530(const Call& c) { Globals& G = *now_; (void)c;     Value n3_43089 = c[0]; 
return (equal(n3_43089, TX(2952)) ? n3_43089 : add(TX(3391), ({ const Value t83208[] = {Value(23.0)}; call(G.carName_5076, undefined, t83208, uint32_t(1)); })));
}
// function 162925
Value w5554(const Call& c) { (void)c;     Value x_43142 = c[0]; 
return element(x_43142, 1.0);
}
// function 162956
Value w5570(const Call& c) { Globals& G = *now_; (void)c;     Value i_43169 = c[0]; 
return element(get(element(G.T4_5075, i_43169), NM(1938), SITE(53409)), 2.0);
}
// function 164559
Value w5670(const Call& c) { (void)c;   const Value s2_43548 = c.fn->held_()[0];  Value p2_43564 = c[0]; 
(void)({ const Value t84398 = p2_43564; ({ const Value t84399[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2699), Value(1.0), Value(0.02)}; invoke(t84398, NM(158), SITE(54000), t84399, uint32_t(7)); }); });
(void)({ const Value t84400 = p2_43564; ({ const Value t84401[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3979), Value(1.0), Value(0.02)}; invoke(t84400, NM(158), SITE(54001), t84401, uint32_t(7)); }); });
(void)({ const Value t84402 = p2_43564; ({ const Value t84403[] = {TX(3980), Value(0.31), Value(0.335), Value(0.066), TX(383)}; invoke(t84402, NM(153), SITE(54002), t84403, uint32_t(5)); }); });
(void)({ const Value t84404 = p2_43564; ({ const Value t84405[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2702), Value(1.0), Value(0.01)}; invoke(t84404, NM(158), SITE(54003), t84405, uint32_t(7)); }); });
(void)({ const Value t84406 = p2_43564; ({ const Value t84407[] = {Value(toStr(({ const Value t84408 = get(s2_43548, NM(1898), SITE(54004)); !t84408.none() ? t84408 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3981)}; invoke(t84406, NM(153), SITE(54005), t84407, uint32_t(5)); }); });
return undefined;
}
// down3 164864
Value f5682(Value c2_43613, Value what_43614) { Globals& G = *now_; 
const Value t84511 = c2_43613; needObject(t84511); Value G17_43615 = get(t84511, NM(452), SITE(54072)); Value up6_43616 = ({ const Value t84512[] = {G17_43615}; call(G.heightFor_5395, undefined, t84512, uint32_t(1)); }); Value X_43617 = ({ const Value t84513[] = {get(G17_43615, NM(113), SITE(54073)), Value((num(get(G17_43615, NM(160), SITE(54074))) - 1.1)), add(get(G17_43615, NM(160), SITE(54075)), Value(1.1))}; call(G.clamp36_5388, undefined, t84513, uint32_t(3)); }); double d_43618 = (({ Value t84514 = get(G17_43615, NM(113), SITE(54076)); less(t84514, get(G17_43615, NM(160), SITE(54077)), 1); }) ? (-1.0) : 1.0); double y02_43619 = (num(add(up6_43616, get(G17_43615, NM(713), SITE(54078)))) - 0.03); double y12_43620 = 0.19; Value x_43621 = add(X_43617, Value((d_43618 * 0.66))); bool clu_43622 = equal(what_43614, TX(2801)); double s2_43623 = (equal(what_43614, TX(2800)) ? 1.0 : 0.0);
return made(SHAPE(891), {what_43614, listed({add(X_43617, Value((d_43618 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t84515 = get(c2_43613, NM(1395), SITE(54079)); truthy(t84515) ? t84515 : get(c2_43613, NM(696), SITE(54080)); }), what_43614})}), listed({listed({Value(0.02), TX(4002)}), listed({Value(0.92), TX(4003), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(238)}), listed({Value(3.8), TX(238)}), listed({Value(4.22), TX(4002)})}), Value(function(w5683, "at", 1, {Value(y02_43619), Value(y12_43620), c2_43613, x_43621, Value(d_43618), X_43617, up6_43616, G17_43615, Value(clu_43622)}, 0))});
}
// extras 165750
Value f5767(Value c2_43900, Value where_43901, Value at15_43902) { 
const Value t85179 = c2_43900; needObject(t85179); Value p_43903 = get(t85179, NM(254), SITE(54398)); Value P15_43904 = get(t85179, NM(794), SITE(54399)); Value V5_43905 = get(t85179, NM(561), SITE(54400)); Value X_43906 = get(t85179, NM(114), SITE(54401)); Value s2_43907 = get(t85179, NM(78), SITE(54402)); Value t_43908 = get(t85179, NM(153), SITE(54403)); Value k_43909 = get(V5_43905, NM(164), SITE(54404)); Value G17_43910 = get(c2_43900, NM(452), SITE(54405));
if (equal(where_43901, TX(1409))) {
{
if (truthy(get(s2_43907, NM(2281), SITE(54406)))) {
(void)({ const Value t85180[] = {add(get(get(get(P15_43904, NM(54), SITE(54407)), NM(2282), SITE(54408)), NM(7), SITE(54409)), Value(0.1)), Value((num(get(get(get(P15_43904, NM(54), SITE(54410)), NM(2282), SITE(54411)), NM(8), SITE(54412))) - 0.2)), Value(function(w5768, "", 1, {}, 2))}; call(at15_43902, undefined, t85180, uint32_t(3)); });
}
if (truthy(get(s2_43907, NM(2248), SITE(54413)))) {
(void)({ const Value t85181[] = {add(add(add(get(get(get(P15_43904, NM(54), SITE(54414)), NM(2283), SITE(54415)), NM(7), SITE(54416)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P15_43904, NM(54), SITE(54417)), NM(2283), SITE(54418)), NM(8), SITE(54419)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w5769, "", 1, {}, 2))}; call(at15_43902, undefined, t85181, uint32_t(3)); });
}
}
}
if (equal(where_43901, TX(986))) {
{
if (truthy(({ const bool t85182 = equal(get(s2_43907, NM(2284), SITE(54420)), TX(1440)); !t85182 ? Value(t85182) : get(s2_43907, NM(826), SITE(54421)); }))) {
{
const Value t85183 = listOf(get(s2_43907, NM(826), SITE(54422))); Value x_43914 = element(t85183, 0.0); Value y_43915 = element(t85183, 1.0); Value r_43916 = element(t85183, 2.0);
(void)({ const Value t85184 = p_43903; ({ const Value t85185[] = {({ const Value t85186[] = {x_43914}; call(X_43906, undefined, t85186, uint32_t(1)); }), Value(({ Value t85188 = get(V5_43905, NM(8), SITE(54423)); (num(t85188) - (num(add(y_43915, ({ const Value t85187 = get(c2_43900, NM(664), SITE(54424)); truthy(t85187) ? t85187 : Value(0.0); }))) * num(k_43909))); })), Value(function(w5771, "", 1, {t_43908, s2_43907, r_43916}, 2))}; invoke(t85184, NM(54), SITE(54425), t85185, uint32_t(3)); }); });
}
}
if (truthy(get(s2_43907, NM(2285), SITE(54426)))) {
(void)({ const Value t85189 = c2_43900; ({ const Value t85190[] = {TX(4020), Value(function(w5773, "", 1, {}, 2))}; invoke(t85189, NM(2286), SITE(54427), t85190, uint32_t(2)); }); });
}
if (truthy(get(s2_43907, NM(2287), SITE(54428)))) {
(void)({ const Value t85191 = c2_43900; ({ const Value t85192[] = {TX(4010), Value(function(w5775, "", 1, {}, 2))}; invoke(t85191, NM(2286), SITE(54429), t85192, uint32_t(2)); }); });
}
if (truthy(({ const Value t85193 = get(s2_43907, NM(352), SITE(54430)); !truthy(t85193) ? t85193 : Value(!truthy(get(c2_43900, NM(362), SITE(54431)))); }))) {
(void)({ const Value t85194 = c2_43900; ({ const Value t85195[] = {TX(4010), Value(function(w5777, "", 1, {t_43908}, 2))}; invoke(t85194, NM(2286), SITE(54432), t85195, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w5767(const Call& c) { (void)c;  return Value(f5767(c[0], c[1], c[2])); }
// smells 168416
Value f6004(Value c2_44632, Value d_44633) { Globals& G = *now_; 
const Value t87260 = c2_44632; needObject(t87260); Value P15_44634 = get(t87260, NM(794), SITE(55538)); Value G17_44635 = get(t87260, NM(452), SITE(55539)); double dies_44637 = 1.8; double len2_44638 = 11.5; Value X_44639 = add(get(G17_44635, NM(716), SITE(55540)), Value(0.75)); Value pitch_44640 = get(({ const Value t87261[] = {d_44633}; call(G.low7_5565, undefined, t87261, uint32_t(1)); }), NM(190), SITE(55541));
return made(SHAPE(946), {Value(len2_44638), listed({Value(0.6)}), Value(dies_44637), Value(array()), Value(function(w6006, "view", 1, {P15_44634}, 2)), listed({listed({Value(8.6), TX(4406), TX(4474)})}), listed({listed({Value(dies_44637), TX(344), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1458)})}), Value(function(w6007, "at", 1, {G17_44635, X_44639, P15_44634, d_44633, Value(dies_44637), pitch_44640, Value(len2_44638)}, 0))});
}
Value w6004(const Call& c) { (void)c;  return Value(f6004(c[0], c[1])); }
// small10 168994
Value f6146(Value c2_45153, Value what_45154) { Globals& G = *now_; 
const Value t88212 = c2_45153; needObject(t88212); Value G17_45155 = get(t88212, NM(452), SITE(56170)); Value ex_45156 = get(G17_45155, NM(1996), SITE(56171)); double y_45157 = 0.42; Value mx_45158 = add(ex_45156, Value(0.62)); bool big3_45159 = equal(what_45154, TX(1441)); Value part2_45160 = element(made(SHAPE(1015), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_45154);
return made(SHAPE(891), {what_45154, listed({add(ex_45156, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_45153, NM(696), SITE(56172)), ((big3_45159 && equal(get(c2_45153, NM(696), SITE(56173)), TX(2956))) ? TX(4577) : what_45154)})}), ({ Arr* t88213 = array(3); spread(t88213, ({ const Value t88214[] = {({ const Value t88215[] = {Value(0.02), Value(0.9)}; call(G.backs2_5379, undefined, t88215, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88214, uint32_t(2)); })); spread(t88213, (equal(what_45154, TX(4000)) ? listed({listed({Value(1.0), TX(4571), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t88213, (big3_45159 ? listed({listed({Value(2.13), TX(4009), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t88216[] = {({ const Value t88217[] = {Value(3.62), Value(4.6)}; call(G.backs2_5379, undefined, t88217, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88216, uint32_t(2)); }))); Value{t88213}; }), Value(function(w6147, "at", 1, {Value(big3_45159), c2_45153, mx_45158, ex_45156, Value(y_45157), what_45154, G17_45155}, 0))});
}
// crease 176377
Value f6353(double x_46039, Value y_46040, Value p_46022) { 
return ({ const Value t89844 = p_46022; ({ const Value t89845[] = {listed({listed({Value(x_46039), Value((num(y_46040) - 0.006))}), listed({Value((x_46039 + 0.004)), add(y_46040, Value(0.006))})}), TX(4778), Value(0.0022)}; invoke(t89844, NM(204), SITE(57371), t89845, uint32_t(3)); }); });
}
// live 177704
Value w6364(const Call& c) { Globals& G = *now_; (void)c;   const double go4_46065 = num(c.fn->held_()[0]);  Value p_46069 = c[0]; Value t_46070 = c[1]; Value q2_46071 = c[2]; 
if ((go4_46065 > 1.0)) {
{
Value away3_46075 = ({ const Value t89913 = q2_46071; ({ const Value t89914[] = {TX(2596)}; invoke(t89913, NM(2373), SITE(57397), t89914, uint32_t(1)); }); }); double x_46076 = (4.6 + (less(away3_46075, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t89915[] = {away3_46075, Value(0.0), Value(7.0)}; call(G.st3_5825, undefined, t89915, uint32_t(3)); })))));
if (less(away3_46075, Value(0.0), 0)) {
(void)({ const Value t89916[] = {p_46069, made(SHAPE(1087), {Value(59.0), Value(0.0)}), Value(x_46076), Value(1.0), listed({listed({Value(1.17), TX(2528), made(SHAPE(1088), {t_46070, TX(2273)})})}), made(SHAPE(579), {Value(1.0)})}; call(G.inside11_5951, undefined, t89916, uint32_t(6)); });
} else {
{
(void)({ const Value t89917[] = {p_46069, made(SHAPE(1087), {Value(59.0), Value(0.0)}), Value(x_46076), Value(1.0), made(SHAPE(1089), {Value((x_46076 * 3.0)), Value(1.0)})}; call(G.auto_5882, undefined, t89917, uint32_t(5)); });
(void)({ const Value t89918 = q2_46071; ({ const Value t89919[] = {p_46069, t_46070, TX(2528), Value(3.35), made(SHAPE(1082), {TX(4760), Value(1.0)})}; invoke(t89918, NM(2055), SITE(57398), t89919, uint32_t(5)); }); });
}
}
(void)({ const Value t89920[] = {p_46069, Value(x_46076), t_46070}; call(G.chalk_5959, undefined, t89920, uint32_t(3)); });
(void)({ const Value t89921 = q2_46071; ({ const Value t89922[] = {p_46069, t_46070, TX(3237), Value(1.0), made(SHAPE(1082), {TX(1258), Value(1.0)})}; invoke(t89921, NM(2055), SITE(57399), t89922, uint32_t(5)); }); });
(void)({ const Value t89923 = q2_46071; ({ const Value t89924[] = {p_46069, t_46070, TX(2848), Value(2.0), made(SHAPE(1082), {TX(1273), Value(1.0)})}; invoke(t89923, NM(2055), SITE(57400), t89924, uint32_t(5)); }); });
if (equal(get(q2_46071, NM(1063), SITE(57401)), TX(4804))) {
(void)({ const Value t89925[] = {p_46069, t_46070, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_5885, undefined, t89925, uint32_t(11)); });
}
return undefined;
}
}
double u_46072 = (truthy(go4_46065) ? Jmin(1.0, (Jmax(0.0, (num(t_46070) - 1.0)) / 2.6)) : 0.0); double a2_46073 = (3.6 + ((9.0 * u_46072) * u_46072)); double z_46074 = (truthy(({ const double t89926 = go4_46065; !truthy(t89926) ? Value(t89926) : Value(less(t_46070, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t89927 = z_46074; !truthy(t89927) ? Value(t89927) : Value((u_46072 < 1.0)); }))) {
(void)({ const Value t89928[] = {p_46069, t_46070, Value((Jmin(a2_46073, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_46072))), Value((-0.9)), Value(0.7)}; call(G.smoke5_5885, undefined, t89928, uint32_t(11)); });
}
if ((a2_46073 < 11.0)) {
{
(void)({ const Value t89929[] = {p_46069, made(SHAPE(1087), {Value(59.0), Value(0.0)}), Value(a2_46073), Value(1.0), (truthy(({ const double t89932 = go4_46065; truthy(t89932) ? Value(t89932) : ({ const Value t89930 = get(q2_46071, NM(151), SITE(57402)); ({ const Value t89931[] = {TX(3181)}; invoke(t89930, NM(58), SITE(57403), t89931, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2528), made(SHAPE(1090), {t_46070, TX(2273), Value(1.0)})})}) : Value(array())), made(SHAPE(1091), {Value((a2_46073 * 3.0)), Value(1.0), Value((truthy(go4_46065) ? (0.03 * num(({ const Value t89933[] = {t_46070, Value(0.9), Value(1.2)}; call(G.st3_5825, undefined, t89933, uint32_t(3)); }))) : 0.0))})}; call(G.inside11_5951, undefined, t89929, uint32_t(6)); });
if ((!truthy(go4_46065) || less(t_46070, Value(1.0), 0))) {
(void)({ const Value t89934[] = {p_46069, Value(a2_46073), t_46070}; call(G.chalk_5959, undefined, t89934, uint32_t(3)); });
}
if (truthy(({ const Value t89935 = get(q2_46071, NM(151), SITE(57404)); ({ const Value t89936[] = {TX(3181)}; invoke(t89935, NM(58), SITE(57405), t89936, uint32_t(1)); }); }))) {
{
(void)({ const Value t89937[] = {p_46069, t_46070, Value((a2_46073 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_5885, undefined, t89937, uint32_t(11)); });
(void)({ const Value t89938 = p_46069; ({ const Value t89939[] = {Value((a2_46073 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t89938, NM(240), SITE(57406), t89939, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t89940 = go4_46065; !truthy(t89940) ? Value(t89940) : Value((u_46072 >= 1.0)); }))) {
(void)({ const Value t89941 = p_46069; ({ const Value t89942[] = {Value(7.1), Value(0.72), Value(0.02), TX(4805), Value(0.0)}; invoke(t89941, NM(143), SITE(57407), t89942, uint32_t(5)); }); });
}
(void)({ const Value t89943 = q2_46071; ({ const Value t89944[] = {p_46069, t_46070, TX(2848), Value(1.35), made(SHAPE(1082), {(truthy(go4_46065) ? TX(1273) : TX(1252)), Value(1.0)})}; invoke(t89943, NM(2055), SITE(57408), t89944, uint32_t(5)); }); });
(void)({ const Value t89945 = q2_46071; ({ const Value t89946[] = {p_46069, t_46070, TX(3237), Value((truthy(go4_46065) ? 2.1 : 0.6)), made(SHAPE(1082), {(truthy(go4_46065) ? TX(1258) : TX(69)), Value(1.0)})}; invoke(t89945, NM(2055), SITE(57409), t89946, uint32_t(5)); }); });
if ((!truthy(go4_46065) && !truthy(({ const Value t89947 = get(q2_46071, NM(151), SITE(57410)); ({ const Value t89948[] = {TX(3181)}; invoke(t89947, NM(58), SITE(57411), t89948, uint32_t(1)); }); })))) {
(void)({ const Value t89949 = q2_46071; ({ const Value t89950[] = {p_46069, t_46070, TX(2528), Value(6.3), made(SHAPE(1092), {Value((-1.0)), TX(69), Value(1.0)})}; invoke(t89949, NM(2055), SITE(57412), t89950, uint32_t(5)); }); });
}
return undefined;
}
// function 180641
Value w6408(const Call& c) { (void)c;   Box* id_46214 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_46213 = c.fn->held_()[1]; const Value set8_46216 = c.fn->held_()[2]; const Value el2_46212 = c.fn->held_()[3];  Value e_46229 = c[0]; 
if (({ Value t90510 = get(e_46229, NM(2425), SITE(58059)); equal(t90510, id_46214->v); })) {
{
(void)(id_46214->v = null);
if (equal(key7_46213, TX(4883))) {
(void)f6409(Value(false));
}
(void)f6404(Value(0.0), key7_46213, el2_46212);
}
}
return undefined;
}
// function 304
Value w6510(const Call& c) { (void)c;   const Value F7_46478 = c.fn->held_()[0];  Value id_46482 = c[0]; 
return ({ const Value t92194 = get(F7_46478, NM(792), SITE(59910)); ({ const Value t92195[] = {id_46482}; invoke(t92194, NM(2426), SITE(59911), t92195, uint32_t(1)); }); });
}
// firm 405
Value w6519(const Call& c) { Globals& G = *now_; (void)c;     Value x_46507 = c[0]; 
return ((less(get(G.EYE_105, NM(36), SITE(60073)), Value(0.4), 1) && less(get(x_46507, NM(25), SITE(60074)), Value(0.0), 1)) ? ({ const Value t92319[] = {Value(((num(get(G.EYE_105, NM(36), SITE(60072))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t92319, uint32_t(1)); }) : Value(0.0));
}
// draw 571
Value w6547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46599 = c[0]; Value dt_46600 = c[1]; 
Value x_46601 = ({ const Value t92485 = get(self, NM(78), SITE(60206)); invoke(t92485, NM(1224), SITE(60207), nullptr, uint32_t(0)); });
if ((!truthy(x_46601) || !truthy(get(self, NM(266), SITE(60208))))) {
return undefined;
}
if (truthy(({ const Value t92486 = get(get(self, NM(78), SITE(60209)), NM(2430), SITE(60210)); truthy(t92486) ? t92486 : Value(!truthy(get(self, NM(254), SITE(60211)))); }))) {
(void)({ const Value t92488 = ({ const Value t92487 = self; invoke(t92487, NM(474), SITE(60212), nullptr, uint32_t(0)); }); set(self, NM(254), t92488, SITE(60213)); t92488; });
}
const Value t92489 = get(self, NM(254), SITE(60214)); needObject(t92489); Value cw_46602 = get(t92489, NM(783), SITE(60215)); Value row7_46603 = get(t92489, NM(1417), SITE(60216)); Value out10_46604 = get(t92489, NM(581), SITE(60217)); double pad3_46605 = 8.0; bool tight2_46606 = less(row7_46603, Value(27.0), 0); Value big3_46607 = (tight2_46606 ? ({ const Value t92490[] = {Value((num(row7_46603) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t92490, uint32_t(3)); }) : Value(17.0)); Value small11_46608 = (tight2_46606 ? ({ const Value t92491[] = {Value((num(row7_46603) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t92491, uint32_t(3)); }) : Value(12.5)); double foot8_46609 = (tight2_46606 ? 4.0 : 6.0); double base10_46610 = (foot8_46609 + (tight2_46606 ? 3.5 : 5.0));
(void)({ const Value t92492 = get(self, NM(78), SITE(60218)); ({ const Value t92493[] = {Value(function(w6548, "", 1, {out10_46604, cw_46602, Value(pad3_46605), row7_46603, Value(base10_46610), small11_46608, Value(foot8_46609)}, 2))}; invoke(t92492, NM(2538), SITE(60219), t92493, uint32_t(1)); }); });
for (Walk t92494(out10_46604); t92494.next();) { Value i_46617 = t92494.now();
if (truthy(get(i_46617, NM(160), SITE(60220)))) {
{
const Value t92495 = listOf(get(i_46617, NM(160), SITE(60221))); Value k_46618 = element(t92495, 0.0); Value unit3_46619 = element(t92495, 2.0); Value dec_46620 = element(t92495, 3.0); Value top3_46621 = element(t92495, 4.0); Value warn_46622 = element(t92495, 5.0); Value alarm_46623 = element(t92495, 6.0); Value t92496 = element(t92495, 7.0); if (t92496.undef()) t92496 = Value(0.0); Value low9_46624 = t92496; Value t92497 = element(t92495, 8.0); if (t92497.undef()) t92497 = Value(1.0); Value mul_46625 = t92497; Value t92498 = element(t92495, 9.0); if (t92498.undef()) t92498 = Value(0.0); Value plus2_46626 = t92498; Value v_46627 = add(Value((num(({ const Value t92499 = element(t_46599, k_46618); !t92499.none() ? t92499 : Value(0.0); })) * num(mul_46625))), plus2_46626); double px3_46628 = ((num(get(i_46617, NM(194), SITE(60222))) * num(cw_46602)) + pad3_46605); double W9_46629 = (num(cw_46602) - (pad3_46605 * 2.0)); double y_46630 = (num(add(get(i_46617, NM(8), SITE(60223)), row7_46603)) - foot8_46609); double p_46632 = f6549(v_46627, low9_46624, top3_46621, W9_46629); double z_46633 = f6549((less(Value(0.0), low9_46624, 1) ? Value(0.0) : low9_46624), low9_46624, top3_46621, W9_46629);
Value c2_46634 = ({ const Value t92500[] = {k_46618, v_46627, warn_46622, alarm_46623}; call(G.worry_111, undefined, t92500, uint32_t(4)); });
Value pk_46635 = ({ const Value t92501 = element(get(self, NM(2537), SITE(60224)), k_46618); !t92501.none() ? t92501 : Value(p_46632); });
(void)(pk_46635 = (less(Value(p_46632), pk_46635, 1) ? Value(p_46632) : ({ Value t92503 = pk_46635; add(t92503, Value(({ double t92502 = (p_46632 - num(pk_46635)); (t92502 * Jmin(1.0, (num(dt_46600) * 0.7))); }))); })));
(void)({ Value t92505 = get(self, NM(2537), SITE(60225)); ({ const Value t92504 = pk_46635; put(t92505, k_46618, t92504); t92504; }); });
(void)({ const Value t92506 = c2_46634; set(x_46601, NM(27), t92506, SITE(60226)); t92506; });
(void)({ const Value t92507 = x_46601; ({ const Value t92508[] = {Value((px3_46628 + Jmin(p_46632, z_46633))), Value(y_46630), Value(std::fabs((p_46632 - z_46633))), Value(2.0)}; invoke(t92507, NM(46), SITE(60227), t92508, uint32_t(4)); }); });
(void)({ const Value t92509 = get(G.C_30, NM(280), SITE(60228)); set(x_46601, NM(27), t92509, SITE(60229)); t92509; });
(void)({ const Value t92510 = x_46601; ({ const Value t92511[] = {Value((num(add(Value(px3_46628), pk_46635)) - 0.5)), Value((y_46630 - (tight2_46606 ? 1.0 : 2.0))), Value(1.0), Value((tight2_46606 ? 4.0 : 5.0))}; invoke(t92510, NM(46), SITE(60230), t92511, uint32_t(4)); }); });
(void)({ const Value t92512 = get(G.C_30, NM(39), SITE(60231)); set(x_46601, NM(27), t92512, SITE(60232)); t92512; });
(void)({ const Value t92513 = x_46601; ({ const Value t92514[] = {Value(((px3_46628 + p_46632) - 1.0)), Value((y_46630 - (tight2_46606 ? 2.0 : 3.0))), Value(2.0), Value((tight2_46606 ? 5.0 : 7.0))}; invoke(t92513, NM(46), SITE(60233), t92514, uint32_t(4)); }); });
(void)({ const Value t92516 = ({ const Value t92515[] = {Value(Jmin(11.0, num(small11_46608)))}; call(G.F_31, undefined, t92515, uint32_t(1)); }); set(x_46601, NM(26), t92516, SITE(60234)); t92516; });
Value uw_46636 = get(({ const Value t92517 = x_46601; ({ const Value t92518[] = {unit3_46619}; invoke(t92517, NM(28), SITE(60235), t92518, uint32_t(1)); }); }), NM(29), SITE(60236));
(void)({ Value t92523 = ({ const Value t92519[] = {({ const Value t92520 = get(self, NM(915), SITE(60237)); ({ const Value t92521[] = {k_46618, v_46627, Value((num(top3_46621) - num(low9_46624))), dec_46620}; invoke(t92520, NM(54), SITE(60238), t92521, uint32_t(4)); }); }), dec_46620}; call(G.fix_32, undefined, t92519, uint32_t(2)); }); double t92524 = (((px3_46628 + W9_46629) - num(uw_46636)) - 4.0); Value t92525 = ({ const Value t92522[] = {big3_46607, Value(600.0)}; call(G.F_31, undefined, t92522, uint32_t(2)); }); f4(x_46601, t92523, Value(t92524), Value((y_46630 - (tight2_46606 ? 3.5 : 5.0))), t92525, (equal(c2_46634, get(G.C_30, NM(572), SITE(60240))) ? get(G.C_30, NM(39), SITE(60239)) : c2_46634), undefined); });
}
}
}
return undefined;
}
// bigSpeed 734
Value w6572(const Call& c) { Globals& G = *now_; (void)c;     Value x_46677 = c[0]; Value t_46678 = c[1]; Value l_46679 = c[2]; Value y_46680 = c[3]; Value small11_46681 = c[4]; Value gear_46682 = c[5]; 
Value X_46683 = l_46679;
if (truthy(gear_46682)) {
{
(void)({ Value t92679 = (equal(get(t_46678, NM(38), SITE(60394)), Value((-1.0))) ? TX(17) : (!truthy(get(t_46678, NM(38), SITE(60393))) ? TX(18) : get(t_46678, NM(38), SITE(60392)))); Value t92680 = add(X_46683, Value(7.0)); Value t92681 = ({ const Value t92678[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t92678, uint32_t(2)); }); f4(x_46677, t92679, t92680, y_46680, t92681, get(G.C_30, NM(572), SITE(60395)), TX(11)); });
(void)(X_46683 = add(X_46683, Value(21.0)));
}
}
(void)({ const Value t92683 = ({ const Value t92682[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t92682, uint32_t(2)); }); set(x_46677, NM(26), t92683, SITE(60396)); t92683; });
Value W9_46684 = get(({ const Value t92684 = x_46677; ({ const Value t92685[] = {TX(5175)}; invoke(t92684, NM(28), SITE(60397), t92685, uint32_t(1)); }); }), NM(29), SITE(60398));
(void)({ const Value t92686 = TX(9); set(x_46677, NM(31), t92686, SITE(60399)); t92686; });
(void)({ const Value t92687 = get(G.C_30, NM(39), SITE(60400)); set(x_46677, NM(27), t92687, SITE(60401)); t92687; });
(void)({ const Value t92688 = x_46677; ({ const Value t92689[] = {Value(toStr(Value(Jround(({ double t92691 = std::fabs(num(({ const Value t92690 = get(t_46678, NM(1907), SITE(60402)); truthy(t92690) ? t92690 : Value(0.0); }))); (t92691 * num(get(G.U_21, NM(164), SITE(60403)))); }))))), add(X_46683, W9_46684), y_46680}; invoke(t92688, NM(33), SITE(60404), t92689, uint32_t(3)); }); });
(void)({ const Value t92692 = TX(13); set(x_46677, NM(31), t92692, SITE(60405)); t92692; });
(void)({ const Value t92694 = ({ const Value t92693[] = {Value((truthy(small11_46681) ? 11.0 : 12.0)), Value(500.0)}; call(G.F_31, undefined, t92693, uint32_t(2)); }); set(x_46677, NM(26), t92694, SITE(60406)); t92694; });
(void)({ const Value t92695 = get(G.C_30, NM(572), SITE(60407)); set(x_46677, NM(27), t92695, SITE(60408)); t92695; });
(void)({ const Value t92696 = x_46677; ({ const Value t92697[] = {get(G.U_21, NM(146), SITE(60409)), add(add(X_46683, W9_46684), Value(4.0)), y_46680}; invoke(t92696, NM(33), SITE(60410), t92697, uint32_t(3)); }); });
return ({ Value t92700 = add(add(X_46683, W9_46684), Value(4.0)); add(t92700, get(({ const Value t92698 = x_46677; ({ const Value t92699[] = {get(G.U_21, NM(146), SITE(60411))}; invoke(t92698, NM(28), SITE(60412), t92699, uint32_t(1)); }); }), NM(29), SITE(60413))); });
}
// eights 878
Value w6592(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t92890 = ({ const Value t92887 = ({ const Value t92886 = ({ const bool t92885 = (!truthy(get(G.EYE_105, NM(1847), SITE(60531))) && !truthy(get(G.HUD_66, NM(249), SITE(60532)))); !t92885 ? Value(t92885) : get(G.low_63, NM(2429), SITE(60533)); }); !truthy(t92886) ? t92886 : call(G.there_64, undefined, nullptr, uint32_t(0)); }); !truthy(t92887) ? t92887 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); }); !truthy(t92890) ? t92890 : Value(!truthy(({ const Value t92888 = get(get(global(NM(5), SITE(60534)), NM(6), SITE(60535)), NM(18), SITE(60536)); ({ const Value t92889[] = {TX(4885)}; invoke(t92888, NM(2414), SITE(60537), t92889, uint32_t(1)); }); }))); })) ? get(G.HUD_66, NM(2544), SITE(60530)) : Value(0.0));
}
// function 1771
Value w6717(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_47416 = c.fn->held_()[0];  Value f3_47421 = c[0]; Value i_47422 = c[1]; 
return ({ const Value t94246 = p_47416; ({ Arr* t94247 = array(6); spread(t94247, element(get(self, NM(221), SITE(61645)), i_47422)); t94247->push(Value(20.0)); t94247->push(Value((-125.0))); t94247->push(Value(125.0)); t94247->push(f3_47421); t94247->push(TX(5391)); const Value t94247r = invoke(t94246, NM(2588), SITE(61646), t94247->a, uint32_t(t94247->n)); keep(t94247); t94247r; }); });
}
// live 2156
Value w6737(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47198 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value oilP2_47195 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3]; const Value TAU87_47202 = c.fn->held_()[4]; const Value clk2_47192 = c.fn->held_()[5]; const Value SOFT9_47210 = c.fn->held_()[6]; const Value TOP13_47214 = c.fn->held_()[7]; const Value bodyOf3_47204 = c.fn->held_()[8]; const Value U2_47203 = c.fn->held_()[9];  Value p_47592 = c[0]; Value S37_47593 = c[1]; Value D10_47594 = c[2]; Value v_47595 = c[3]; 
Value t_47596 = get(v_47595, NM(153), SITE(61948)); Value N8_47597 = TX(5519); Value d_47598 = construct(global(NM(541), SITE(61949)), nullptr, uint32_t(0));
(void)({ const Value t94779 = listed({({ const Value t94775[] = {t_47596, D10_47594}; call(fuel2_47198, undefined, t94775, uint32_t(2)); }), ({ const Value t94776[] = {t_47596}; call(water5_47197, undefined, t94776, uint32_t(1)); }), ({ const Value t94777[] = {t_47596}; call(oilP2_47195, undefined, t94777, uint32_t(1)); }), ({ const Value t94778[] = {Value((truthy(get(t_47596, NM(2391), SITE(61951))) ? 0.56 : (truthy(get(v_47595, NM(132), SITE(61950))) ? 0.36 : 0.5)))}; call(clamp54_47194, undefined, t94778, uint32_t(1)); })}); ({ const Value t94780[] = {Value(function(w6738, "", 2, {p_47592, N8_47597, self}, 2))}; invoke(t94779, NM(21), SITE(61952), t94780, uint32_t(1)); }); });
double h4_47599 = ({ double t94783 = Jmod(num(({ const Value t94781 = d_47598; invoke(t94781, NM(1303), SITE(61953), nullptr, uint32_t(0)); })), 12.0); (t94783 + (num(({ const Value t94782 = d_47598; invoke(t94782, NM(1304), SITE(61954), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_47600 = ({ const Value t94784 = d_47598; invoke(t94784, NM(1304), SITE(61955), nullptr, uint32_t(0)); });
(void)({ const Value t94785 = p_47592; ({ const Value t94786[] = {Value((-110.0)), Value(2.0), Value((((h4_47599 / 12.0) * num(TAU87_47202)) - (M_PI / 2.0))), TX(5273), Value(14.0), Value(2.4), TX(5520), Value(0.0)}; invoke(t94785, NM(681), SITE(61956), t94786, uint32_t(8)); }); });
(void)({ const Value t94787 = p_47592; ({ const Value t94788[] = {Value((-110.0)), Value(2.0), Value((((num(m3_47600) / 60.0) * num(TAU87_47202)) - (M_PI / 2.0))), TX(5273), Value(21.0), Value(1.8), TX(5520), Value(0.0)}; invoke(t94787, NM(681), SITE(61957), t94788, uint32_t(8)); }); });
(void)({ const Value t94789 = p_47592; ({ const Value t94790[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5521)}; invoke(t94789, NM(262), SITE(61958), t94790, uint32_t(4)); }); });
{
Value a2_47603 = ({ const Value t94791 = p_47592; ({ const Value t94792[] = {S37_47593, get(v_47595, NM(0), SITE(61959))}; invoke(t94791, NM(1425), SITE(61960), t94792, uint32_t(2)); }); }); double c2_47604 = std::cos(num(a2_47603)); double s2_47605 = std::sin(num(a2_47603));
(void)({ const Value t94793 = p_47592; ({ const Value t94794[] = {TX(5522), Value(4.6), Value(((-110.0) + (c2_47604 * 34.0))), Value((2.0 + (s2_47605 * 34.0))), Value(((-110.0) + (c2_47604 * 50.0))), Value((2.0 + (s2_47605 * 50.0)))}; invoke(t94793, NM(49), SITE(61961), t94794, uint32_t(6)); }); });
(void)({ const Value t94795 = p_47592; ({ const Value t94796[] = {TX(5522), Value(3.0), Value(((-110.0) + (c2_47604 * 48.0))), Value((2.0 + (s2_47605 * 48.0))), Value(((-110.0) + (c2_47604 * 64.0))), Value((2.0 + (s2_47605 * 64.0)))}; invoke(t94795, NM(49), SITE(61962), t94796, uint32_t(6)); }); });
}
(void)f6680(p_47592, get(v_47595, NM(1045), SITE(61963)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ Value t94799 = get(v_47595, NM(38), SITE(61964)); f6680(p_47592, t94799, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t94797 = v_47595; ({ const Value t94798[] = {TX(5251), TX(5272)}; invoke(t94797, NM(269), SITE(61965), t94798, uint32_t(2)); }); }), undefined, SOFT9_47210); });
(void)({ const Value t94800 = p_47592; ({ const Value t94801[] = {Value(26.0), Value(2.0), ({ const Value t94802[] = {Value(((-130.0) + (260.0 * num(f6685(v_47595, f6681(D10_47594, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94802, uint32_t(1)); }), TX(5273), Value(52.0), Value(4.0), N8_47597, Value(9.0)}; invoke(t94800, NM(681), SITE(61966), t94801, uint32_t(8)); }); });
(void)({ const Value t94803 = p_47592; ({ const Value t94804[] = {Value(26.0), Value(2.0), Value(7.0), TX(5275)}; invoke(t94803, NM(262), SITE(61967), t94804, uint32_t(4)); }); });
(void)({ const Value t94805 = p_47592; ({ const Value t94806[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5276)}; invoke(t94805, NM(48), SITE(61968), t94806, uint32_t(5)); }); });
return undefined;
}
// function 2802
Value w6792(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_47192 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value p_47991 = c.fn->held_()[2]; const Value N8_47996 = c.fn->held_()[3];  const Value t95775 = listOf(c[0]); Value f3_47999 = element(t95775, 0.0); Value i_48000 = element(t95775, 1.0); Value d_48001 = element(t95775, 2.0); 
const Value t95776 = listOf(element(get(self, NM(1191), SITE(62540)), i_48000)); Value X_48002 = element(t95776, 0.0); Value y_48003 = element(t95776, 1.0); Value w_48004 = ({ const Value t95777[] = {Value((num(d_48001) * (130.0 - (80.0 * num(({ const Value t95778[] = {f3_47999, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t95778, uint32_t(3)); }))))))}; call(clk2_47192, undefined, t95777, uint32_t(1)); });
(void)({ const Value t95779 = p_47991; ({ const Value t95780[] = {N8_47996, Value(2.0), add(X_48002, Value((std::cos(num(w_48004)) * 5.0))), add(y_48003, Value((std::sin(num(w_48004)) * 5.0))), add(X_48002, Value((std::cos(num(w_48004)) * 23.0))), add(y_48003, Value((std::sin(num(w_48004)) * 23.0)))}; invoke(t95779, NM(49), SITE(62541), t95780, uint32_t(6)); }); });
return undefined;
}
// function 2937
Value w6803(const Call& c) { (void)c;   const Value p_48073 = c.fn->held_()[0]; const Value v_48076 = c.fn->held_()[1]; const Value on13_48080 = c.fn->held_()[2];  const Value t95986 = listOf(c[0]); Value x_48081 = element(t95986, 0.0); Value y_48082 = element(t95986, 1.0); Value c2_48083 = element(t95986, 2.0); Value i_48084 = c[1]; 
(void)({ const Value t95987 = p_48073; ({ const Value t95988[] = {x_48081, y_48082, Value(7.4), TX(4594)}; invoke(t95987, NM(262), SITE(62665), t95988, uint32_t(4)); }); });
(void)({ const Value t95989 = p_48073; ({ const Value t95990[] = {x_48081, y_48082, Value(6.0), c2_48083, ({ const Value t95991 = get(v_48076, NM(231), SITE(62666)); truthy(t95991) ? t95991 : element(on13_48080, i_48084); }), TX(5723)}; invoke(t95989, NM(287), SITE(62667), t95990, uint32_t(6)); }); });
return undefined;
}
// live 3175
Value w6824(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_47195 = c.fn->held_()[0]; const Value volt2_47200 = c.fn->held_()[1]; const Value water5_47197 = c.fn->held_()[2]; const Value fuel2_47198 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value clamp54_47194 = c.fn->held_()[5]; const Value SANS3_47206 = c.fn->held_()[6]; const Value SOFT9_47210 = c.fn->held_()[7]; const Value TOP13_47214 = c.fn->held_()[8]; const Value bodyOf3_47204 = c.fn->held_()[9]; const Value U2_47203 = c.fn->held_()[10];  Value p_48236 = c[0]; Value S37_48237 = c[1]; Value D10_48238 = c[2]; Value v_48239 = c[3]; 
Value t_48240 = get(v_48239, NM(153), SITE(62847)); Value N8_48241 = TX(5371); Value hub2_48242 = TX(5783);
(void)({ const Value t96330 = listed({({ const Value t96326[] = {t_48240}; call(oilP2_47195, undefined, t96326, uint32_t(1)); }), ({ const Value t96327[] = {t_48240}; call(volt2_47200, undefined, t96327, uint32_t(1)); }), ({ const Value t96328[] = {t_48240}; call(water5_47197, undefined, t96328, uint32_t(1)); }), ({ const Value t96329[] = {t_48240, D10_48238}; call(fuel2_47198, undefined, t96329, uint32_t(2)); })}); ({ const Value t96331[] = {Value(function(w6825, "", 2, {p_48236, clk2_47192, clamp54_47194, N8_48241, hub2_48242, self}, 2))}; invoke(t96330, NM(21), SITE(62848), t96331, uint32_t(1)); }); });
(void)({ const Value t96337 = listed({listed({TX(5569), ({ const Value t96332 = get(v_48239, NM(132), SITE(62849)); !truthy(t96332) ? t96332 : Value(!truthy(get(t_48240, NM(2391), SITE(62850)))); })}), listed({TX(5569), ({ const Value t96335 = ({ const Value t96333 = get(v_48239, NM(132), SITE(62851)); !truthy(t96333) ? t96333 : get(t_48240, NM(2391), SITE(62852)); }); !truthy(t96335) ? t96335 : Value(less(({ const Value t96334 = get(t_48240, NM(2541), SITE(62853)); truthy(t96334) ? t96334 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t96336 = get(v_48239, NM(132), SITE(62854)); !truthy(t96336) ? t96336 : Value(!!truthy(get(t_48240, NM(2542), SITE(62855)))); })}), listed({TX(5569), Value(!!truthy(get(t_48240, NM(681), SITE(62856))))})}); ({ const Value t96338[] = {Value(function(w6826, "", 2, {p_48236}, 2))}; invoke(t96337, NM(21), SITE(62857), t96338, uint32_t(1)); }); });
(void)f6680(p_48236, get(v_48239, NM(1045), SITE(62858)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t96339 = p_48236; ({ const Value t96340[] = {get(v_48239, NM(38), SITE(62859)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t96341 = v_48239; ({ const Value t96342[] = {TX(5780), TX(5695)}; invoke(t96341, NM(269), SITE(62860), t96342, uint32_t(2)); }); }), ({ Obj* t96343 = object(2); copyInto(t96343, SANS3_47206); t96343->put(NM(2433), Value(16.0)); Value{t96343}; })}; invoke(t96339, NM(2582), SITE(62861), t96340, uint32_t(6)); }); });
for (Walk t96344(listed({listed({Value(58.0), ({ const Value t96346[] = {Value(((-140.0) + (268.0 * num(f6685(v_48239, f6681(D10_48238, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96346, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t96347 = p_48236; ({ const Value t96348[] = {S37_48237, get(v_48239, NM(0), SITE(62862))}; invoke(t96347, NM(1425), SITE(62863), t96348, uint32_t(2)); }); })})})); t96344.next();) { const Value t96345 = listOf(t96344.now()); Value X_48250 = element(t96345, 0.0); Value w_48251 = element(t96345, 1.0);
{
(void)({ const Value t96349 = p_48236; ({ const Value t96350[] = {X_48250, Value(6.0), w_48251, TX(5273), Value(52.0), Value(3.2), N8_48241, Value(0.0)}; invoke(t96349, NM(681), SITE(62864), t96350, uint32_t(8)); }); });
(void)({ const Value t96351 = p_48236; ({ const Value t96352[] = {X_48250, Value(6.0), Value(10.6), hub2_48242}; invoke(t96351, NM(262), SITE(62865), t96352, uint32_t(4)); }); });
(void)({ const Value t96353 = p_48236; ({ const Value t96354[] = {X_48250, Value(6.0), Value(10.6), Value(0.9), TX(5694)}; invoke(t96353, NM(48), SITE(62866), t96354, uint32_t(5)); }); });
}
}
return undefined;
}
// oil 4217
Value w6876(const Call& c) { (void)c;     Value p_48534 = c[0]; Value x_48535 = c[1]; Value y_48536 = c[2]; Value h4_48537 = c[3]; Value c2_48538 = c[4]; Value w_48539 = c[5]; 
double q2_48540 = (num(h4_48537) / 2.0);
(void)({ const Value t96995 = p_48534; ({ const Value t96996[] = {c2_48538, w_48539, Value((num(x_48535) - q2_48540)), Value((num(y_48536) - (q2_48540 * 0.3))), Value((num(x_48535) - (q2_48540 * 0.6))), Value((num(y_48536) - (q2_48540 * 0.1))), Value((num(x_48535) - (q2_48540 * 0.6))), add(y_48536, Value((q2_48540 * 0.55))), add(x_48535, Value((q2_48540 * 0.35))), add(y_48536, Value((q2_48540 * 0.55))), add(x_48535, Value(q2_48540)), Value((num(y_48536) - (q2_48540 * 0.35))), add(x_48535, Value((q2_48540 * 0.45))), Value((num(y_48536) - (q2_48540 * 0.1))), Value((num(x_48535) - (q2_48540 * 0.6))), Value((num(y_48536) - (q2_48540 * 0.1)))}; invoke(t96995, NM(49), SITE(63238), t96996, uint32_t(16)); }); });
(void)({ const Value t96997 = p_48534; ({ const Value t96998[] = {c2_48538, w_48539, Value((num(x_48535) - (q2_48540 * 0.1))), Value((num(y_48536) - (q2_48540 * 0.1))), Value((num(x_48535) - (q2_48540 * 0.1))), Value((num(y_48536) - (q2_48540 * 0.45)))}; invoke(t96997, NM(49), SITE(63239), t96998, uint32_t(6)); }); });
(void)({ const Value t96999 = p_48534; ({ const Value t97000[] = {c2_48538, w_48539, Value((num(x_48535) - (q2_48540 * 0.35))), Value((num(y_48536) - (q2_48540 * 0.45))), add(x_48535, Value((q2_48540 * 0.15))), Value((num(y_48536) - (q2_48540 * 0.45)))}; invoke(t96999, NM(49), SITE(63240), t97000, uint32_t(6)); }); });
(void)({ const Value t97001 = p_48534; ({ const Value t97002[] = {add(x_48535, Value(q2_48540)), add(y_48536, Value((q2_48540 * 0.15))), Value((q2_48540 * 0.14)), c2_48538}; invoke(t97001, NM(262), SITE(63241), t97002, uint32_t(4)); }); });
return undefined;
}
// cap 4295
Value w6885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48593 = c[0]; Value px3_48594 = c[1]; Value py2_48595 = c[2]; Value size2_48596 = c[3]; Value color_48597 = c[4]; Value t97081 = c[5]; if (t97081.undef()) t97081 = Value(object()); Value o_48598 = t97081; 
if (({ double t97083 = (num(size2_48596) * num(get(self, NM(164), SITE(63305)))); less(Value(t97083), ({ const Value t97082 = get(o_48598, NM(131), SITE(63306)); truthy(t97082) ? t97082 : Value(7.4); }), 1); })) {
(void)({ const Value t97084 = self; ({ const Value t97085[] = {s2_48593, px3_48594, py2_48595, size2_48596, color_48597, ({ Obj* t97086 = object(2); t97086->put(NM(4), Value(500.0)); copyInto(t97086, o_48598); Value{t97086}; })}; invoke(t97084, NM(39), SITE(63307), t97085, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t97087 = element(G.SIGN_138, s2_48593); !truthy(t97087) ? t97087 : Value(!equal(get(o_48598, NM(407), SITE(63308)), Value(0.0))); }))) {
{
double h4_48599 = ({ double t97088 = (num(size2_48596) * 1.35); Jmax(t97088, (8.6 / num(get(self, NM(164), SITE(63309))))); });
(void)({ const Value t97089 = self; ({ const Value t97090[] = {element(G.SIGN_138, s2_48593), add(px3_48594, Value((equal(get(o_48598, NM(301), SITE(63310)), TX(13)) ? (h4_48599 / 2.0) : 0.0))), py2_48595, Value(h4_48599), color_48597}; invoke(t97089, NM(407), SITE(63311), t97090, uint32_t(5)); }); });
}
}
}
return undefined;
}
// live 6487
Value w7110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49761 = c[0]; Value S37_49762 = c[1]; Value D10_49763 = c[2]; Value v_49764 = c[3]; 
Value e_49765 = ({ const Value t100284 = self; ({ const Value t100285[] = {({ const Value t100286[] = {Value(({ Value t100287 = get(v_49764, NM(0), SITE(65382)); (num(t100287) / num(get(S37_49762, NM(251), SITE(65383)))); }))}; call(G.clamp2_128, undefined, t100286, uint32_t(1)); })}; invoke(t100284, NM(114), SITE(65384), t100285, uint32_t(1)); }); });
(void)({ const Value t100288 = p_49761; ({ const Value t100289[] = {Value((-139.0)), Value((-7.0)), add(e_49765, Value(139.0)), Value(20.0), ({ const Value t100290 = p_49761; ({ const Value t100291[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6351), TX(5921), TX(6352)}; invoke(t100290, NM(618), SITE(65385), t100291, uint32_t(7)); }); })}; invoke(t100288, NM(245), SITE(65386), t100289, uint32_t(5)); }); });
(void)({ const Value t100292 = p_49761; ({ const Value t100293[] = {TX(6353), Value(1.4), e_49765, Value((-7.0)), e_49765, Value(13.0)}; invoke(t100292, NM(49), SITE(65387), t100293, uint32_t(6)); }); });
(void)({ const Value t100294 = p_49761; ({ const Value t100295[] = {get(v_49764, NM(38), SITE(65388)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t100296 = v_49764; ({ const Value t100297[] = {TX(6347), TX(6354)}; invoke(t100296, NM(269), SITE(65389), t100297, uint32_t(2)); }); }), ({ Obj* t100298 = object(2); copyInto(t100298, G.SANS_158); t100298->put(NM(2433), Value(20.0)); Value{t100298}; })}; invoke(t100294, NM(2582), SITE(65390), t100295, uint32_t(6)); }); });
(void)({ const Value t100299 = p_49761; ({ const Value t100300[] = {get(v_49764, NM(1045), SITE(65391)), Value(15.5), Value(41.0), Value(17.0), TX(6347), ({ Obj* t100301 = object(2); copyInto(t100301, G.SANS_158); t100301->put(NM(2433), Value(52.0)); Value{t100301}; })}; invoke(t100299, NM(2582), SITE(65392), t100300, uint32_t(6)); }); });
(void)({ const Value t100302 = p_49761; ({ const Value t100303[] = {get(v_49764, NM(2590), SITE(65393)), Value(64.0), Value(47.0), Value(9.0), TX(6349), made(SHAPE(1166), {Value(34.0)})}; invoke(t100302, NM(39), SITE(65394), t100303, uint32_t(6)); }); });
return undefined;
}
// setCar 6807
Value w7139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_49887 = c[0]; Value t100692 = c[1]; if (t100692.undef()) t100692 = Value(1.0); Value limiter_49888 = t100692; 
(void)({ const Value t100693 = car3_49887; set(self, NM(1072), t100693, SITE(65660)); t100693; });
(void)({ const Value t100694 = limiter_49888; set(self, NM(2614), t100694, SITE(65661)); t100694; });
Value D10_49889 = ({ const Value t100701 = (truthy(get(self, NM(138), SITE(65664))) ? G.PLAIN_164 : ({ const Value t100700 = ({ const Value t100699 = ({ const Value t100695 = G.EXTRA_168; ({ const Value t100696[] = {Value(function(w7140, "", 1, {self}, 2))}; invoke(t100695, NM(381), SITE(65662), t100696, uint32_t(1)); }); }); truthy(t100699) ? t100699 : ({ Value t100698 = G.DIALS_166; element(t100698, ({ const Value t100697[] = {get(car3_49887, NM(141), SITE(65663))}; call(G.bodyOf_119, undefined, t100697, uint32_t(1)); })); }); }); truthy(t100700) ? t100700 : G.PLAIN_164; })); set(self, NM(248), t100701, SITE(65665)); t100701; }); Value red_49890 = get(car3_49887, NM(1922), SITE(65666));
Value major_49891 = ({ const Value t100707 = ({ Value t100703; t100703 = ({ const Value t100704 = D10_49889; const Value t100705 = get(t100704, NM(2605), SITE(65667)); if (t100705.none()) goto L100702; ({ const Value t100706[] = {red_49890}; call(t100705, t100704, t100706, uint32_t(1)); }); }); L100702: t100703; }); truthy(t100707) ? t100707 : Value((less(red_49890, Value(12500.0), 1) ? 2000.0 : (less(red_49890, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_49892 = ({ const Value t100708 = get(D10_49889, NM(1543), SITE(65668)); truthy(t100708) ? t100708 : Value((less(red_49890, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_49893 = (truthy(({ const bool t100711 = ({ Value t100710 = ({ const Value t100709[] = {get(car3_49887, NM(141), SITE(65669))}; call(G.bodyOf_119, undefined, t100709, uint32_t(1)); }); !equal(t100710, get(car3_49887, NM(141), SITE(65670))); }); !t100711 ? Value(t100711) : Value(Jmod(num(major_49891), num(by3_49892))); })) ? Value(100.0) : by3_49892); Value max12_49894 = ({ const Value t100717 = ({ Value t100713; t100713 = ({ const Value t100714 = D10_49889; const Value t100715 = get(t100714, NM(251), SITE(65671)); if (t100715.none()) goto L100712; ({ const Value t100716[] = {red_49890, limiter_49888}; call(t100715, t100714, t100716, uint32_t(2)); }); }); L100712: t100713; }); truthy(t100717) ? t100717 : Value((std::ceil(((num(red_49890) * Jmax(1.1, (num(limiter_49888) * 1.05))) / num(major_49891))) * num(major_49891))); }); Value sc_49895 = ({ const Value t100718 = get(D10_49889, NM(1183), SITE(65672)); truthy(t100718) ? t100718 : Value(object()); });
(void)({ const Value t100728 = ({ Obj* t100719 = object(11); t100719->put(NM(7), Value(0.0)); t100719->put(NM(8), Value(0.0)); t100719->put(NM(158), Value(80.0)); t100719->put(NM(2579), Value((-130.0))); t100719->put(NM(2580), Value(130.0)); copyInto(t100719, sc_49895); t100719->put(NM(465), ({ const Value t100725 = ({ Value t100721; t100721 = ({ const Value t100722 = sc_49895; const Value t100723 = get(t100722, NM(465), SITE(65673)); if (t100723.none()) goto L100720; ({ const Value t100724[] = {red_49890}; call(t100723, t100722, t100724, uint32_t(1)); }); }); L100720: t100721; }); truthy(t100725) ? t100725 : null; })); t100719->put(NM(2605), major_49891); t100719->put(NM(2585), mult_49893); t100719->put(NM(251), max12_49894); t100719->put(NM(24), ({ const Value t100727 = ({ Value t100726 = G.RED_177; element(t100726, get(car3_49887, NM(141), SITE(65674))); }); truthy(t100727) ? t100727 : red_49890; })); Value{t100719}; }); set(self, NM(766), t100728, SITE(65675)); t100728; });
(void)({ const Value t100729 = max12_49894; set(self, NM(251), t100729, SITE(65676)); t100729; });
(void)({ const bool t100730 = true; set(get(self, NM(78), SITE(65677)), NM(2430), Value(t100730), SITE(65678)); t100730; });
(void)({ const double t100731 = 0.0; set(self, NM(447), Value(t100731), SITE(65679)); t100731; });
(void)({ const Value t100732 = get(self, NM(915), SITE(65680)); invoke(t100732, NM(199), SITE(65681), nullptr, uint32_t(0)); });
(void)({ const Value t100733 = get(self, NM(735), SITE(65682)); set(self, NM(355), t100733, SITE(65683)); t100733; });
(void)({ const Value t100734 = get(self, NM(138), SITE(65684)); set(self, NM(2615), t100734, SITE(65685)); t100734; });
return undefined;
}
// function 7041
Value w7160(const Call& c) { (void)c;     Value l_50040 = c[0]; 
return ({ Value t101113; t101113 = ({ const Value t101114 = l_50040; if (t101114.none()) goto L101112; lengthOf(t101114, SITE(66158)); }); L101112: t101113; });
}
// function 8344
Value w7312(const Call& c) { (void)c;     Value d_50793 = c[0]; 
return ({ Value t102711 = ({ const Value t102709 = d_50793; invoke(t102709, NM(1303), SITE(67698), nullptr, uint32_t(0)); }); add(t102711, Value((num(({ const Value t102710 = d_50793; invoke(t102710, NM(1304), SITE(67699), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 8511
Value w7338(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_50851 = c[0]; 
return ({ const Value t102891 = self; ({ const Value t102892[] = {TX(6539), v_50851}; invoke(t102891, NM(2113), SITE(67875), t102892, uint32_t(2)); }); });
}
// draw 8832
Value w7385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50979 = c[0]; Value b_50980 = c[1]; Value L3_50981 = c[2]; Value soil_50982 = c[3]; Value hor_50983 = c[4]; Value t103303 = c[5]; if (t103303.undef()) t103303 = TX(2); Value name_50984 = t103303; Value t103304 = c[6]; if (t103304.undef()) t103304 = Value(1.0); Value seed2_50985 = t103304; Value t103305 = c[7]; if (t103305.undef()) t103305 = ({ Value t103306 = get(b_50980, NM(8), SITE(68272)); add(t103306, Value((num(get(b_50980, NM(203), SITE(68273))) * 0.5))); }); Value mid5_50986 = t103305; 
if (less(get(self, NM(164), SITE(68274)), Value(0.0), 2)) {
return undefined;
}
double a2_50987 = ({ double t103308 = ({ Value t103307 = get(self, NM(164), SITE(68275)); (num(t103307) * num(get(self, NM(164), SITE(68276)))); }); (t103308 * (3.0 - (2.0 * num(get(self, NM(164), SITE(68277)))))); }); Value top3_50988 = ({ const Value t103309[] = {({ const Value t103313 = ({ Value t103311; t103311 = ({ const Value t103312 = L3_50981; if (t103312.none()) goto L103310; get(t103312, NM(13), SITE(68278)); }); L103310: t103311; }); truthy(t103313) ? t103313 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_254, Value(0.12)}; call(G.mixc_252, undefined, t103309, uint32_t(3)); }); Value low9_50989 = ({ const Value t103314[] = {({ const Value t103318 = ({ Value t103316; t103316 = ({ const Value t103317 = L3_50981; if (t103317.none()) goto L103315; get(t103317, NM(303), SITE(68279)); }); L103315: t103316; }); truthy(t103318) ? t103318 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_254, Value(0.12)}; call(G.mixc_252, undefined, t103314, uint32_t(3)); }); Value g_50990 = ({ const Value t103319[] = {({ const Value t103320 = soil_50982; truthy(t103320) ? t103320 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_254, Value(0.12)}; call(G.mixc_252, undefined, t103319, uint32_t(3)); }); Value y_50991 = ({ Value t103321 = get(b_50980, NM(8), SITE(68280)); add(t103321, Value((num(get(b_50980, NM(203), SITE(68281))) * num(hor_50983)))); });
Value all6_50993 = ({ Value t103323 = get(b_50980, NM(203), SITE(68282)); add(t103323, ({ const Value t103322 = get(b_50980, NM(665), SITE(68283)); truthy(t103322) ? t103322 : Value(0.0); })); });
(void)({ const Value t103324 = x_50979; invoke(t103324, NM(35), SITE(68284), nullptr, uint32_t(0)); });
(void)({ const Value t103325 = x_50979; invoke(t103325, NM(180), SITE(68285), nullptr, uint32_t(0)); });
(void)({ const Value t103326 = x_50979; ({ const Value t103327[] = {get(b_50980, NM(7), SITE(68286)), get(b_50980, NM(8), SITE(68287)), get(b_50980, NM(4), SITE(68288)), all6_50993}; invoke(t103326, NM(245), SITE(68289), t103327, uint32_t(4)); }); });
(void)({ const Value t103328 = x_50979; invoke(t103328, NM(317), SITE(68290), nullptr, uint32_t(0)); });
Value q2_50994 = ({ const Value t103329 = x_50979; ({ const Value t103330[] = {Value(0.0), get(b_50980, NM(8), SITE(68291)), Value(0.0), ({ Value t103331 = get(b_50980, NM(8), SITE(68292)); add(t103331, get(b_50980, NM(203), SITE(68293))); })}; invoke(t103329, NM(295), SITE(68294), t103330, uint32_t(4)); }); }); double h4_50995 = Jmin(0.96, Jmax(0.06, num(hor_50983)));
for (Walk t103332(listed({listed({Value(0.0), top3_50988}), listed({Value((h4_50995 * 0.62)), ({ const Value t103334[] = {top3_50988, low9_50989, Value(0.55)}; call(G.mixc_252, undefined, t103334, uint32_t(3)); })}), listed({Value((h4_50995 * 0.9)), low9_50989}), listed({Value(Jmin(1.0, (h4_50995 + 0.07))), ({ const Value t103335[] = {low9_50989, g_50990, Value(0.62)}; call(G.mixc_252, undefined, t103335, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_50995 + 0.2))), g_50990}), listed({Value(1.0), ({ const Value t103336[] = {g_50990, G.NIGHT_254, Value(0.38)}; call(G.mixc_252, undefined, t103336, uint32_t(3)); })})})); t103332.next();) { const Value t103333 = listOf(t103332.now()); Value p_51000 = element(t103333, 0.0); Value c2_51001 = element(t103333, 1.0);
(void)({ const Value t103337 = q2_50994; ({ const Value t103338[] = {Value(Jmin(1.0, num(p_51000))), ({ const Value t103339[] = {c2_51001, Value(a2_50987)}; call(G.rgb2_253, undefined, t103339, uint32_t(2)); })}; invoke(t103337, NM(45), SITE(68295), t103338, uint32_t(2)); }); });
}
(void)({ const Value t103340 = q2_50994; set(x_50979, NM(27), t103340, SITE(68296)); t103340; });
(void)({ const Value t103341 = x_50979; ({ const Value t103342[] = {get(b_50980, NM(7), SITE(68297)), get(b_50980, NM(8), SITE(68298)), get(b_50980, NM(4), SITE(68299)), all6_50993}; invoke(t103341, NM(46), SITE(68300), t103342, uint32_t(4)); }); });
double R5_50996 = Jmin(num(get(b_50980, NM(4), SITE(68301))), 520.0);
{ double n3_51009 = 0.0;
for (; (n3_51009 < 4.0); (n3_51009 = (n3_51009 + 1.0))) {
(void)({ Value t103349 = ({ Value t103346 = get(b_50980, NM(7), SITE(68302)); add(t103346, Value((({ Value t103345 = get(b_50980, NM(4), SITE(68303)); (num(t103345) * ({ double t103344 = n3_51009; (t103344 + f7386(n3_51009, seed2_50985)); })); }) / 4.0))); }); double t103350 = (num(y_50991) - ({ double t103347 = (num(get(b_50980, NM(203), SITE(68304))) * h4_50995); (t103347 * (0.25 + (0.5 * f7386((n3_51009 + 9.0), seed2_50985)))); })); double t103351 = (R5_50996 * (0.24 + (0.2 * f7386((n3_51009 + 5.0), seed2_50985)))); f7387(t103349, Value(t103350), t103351, (R5_50996 * 0.06), ({ const Value t103348[] = {low9_50989, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_252, undefined, t103348, uint32_t(3)); }), 0.22, x_50979, a2_50987); });
} }
{ double n3_51010 = 0.0;
for (; (n3_51010 < 7.0); (n3_51010 = (n3_51010 + 1.0))) {
(void)({ Value t103357 = ({ Value t103355 = get(b_50980, NM(7), SITE(68305)); add(t103355, Value((({ Value t103354 = get(b_50980, NM(4), SITE(68306)); (num(t103354) * ({ double t103353 = n3_51010; (t103353 + f7386((n3_51010 + 20.0), seed2_50985)); })); }) / 7.0))); }); Value t103358 = add(y_50991, Value(((R5_50996 * 0.008) * n3_51010))); double t103359 = (R5_50996 * (0.13 + (0.15 * f7386((n3_51010 + 30.0), seed2_50985)))); double t103360 = (R5_50996 * (0.035 + (0.05 * f7386((n3_51010 + 40.0), seed2_50985)))); f7387(t103357, t103358, t103359, t103360, ({ const Value t103356[] = {g_50990, (truthy(double(i32(n3_51010) & i32(1.0))) ? G.NIGHT_254 : low9_50989), Value((0.28 + (0.25 * f7386((n3_51010 + 50.0), seed2_50985))))}; call(G.mixc_252, undefined, t103356, uint32_t(3)); }), 0.7, x_50979, a2_50987); });
} }
{ double n3_51011 = 0.0;
for (; (n3_51011 < 5.0); (n3_51011 = (n3_51011 + 1.0))) {
(void)({ Value t103367 = ({ Value t103363 = get(b_50980, NM(7), SITE(68307)); add(t103363, Value(({ Value t103362 = get(b_50980, NM(4), SITE(68308)); (num(t103362) * f7386((n3_51011 + 60.0), seed2_50985)); }))); }); Value t103368 = add(y_50991, Value(({ double t103365 = (num(({ Value t103364 = get(b_50980, NM(8), SITE(68309)); add(t103364, get(b_50980, NM(203), SITE(68310))); })) - num(y_50991)); (t103365 * (0.3 + (0.6 * f7386((n3_51011 + 70.0), seed2_50985)))); }))); double t103369 = (R5_50996 * (0.22 + (0.2 * f7386((n3_51011 + 80.0), seed2_50985)))); double t103370 = (R5_50996 * (0.05 + (0.05 * f7386((n3_51011 + 90.0), seed2_50985)))); f7387(t103367, t103368, t103369, t103370, ({ const Value t103366[] = {g_50990, (truthy(double(i32(n3_51011) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_254), Value(0.16)}; call(G.mixc_252, undefined, t103366, uint32_t(3)); }), 0.5, x_50979, a2_50987); });
} }
if (truthy(name_50984)) {
{
(void)({ const double t103371 = a2_50987; set(x_50979, NM(30), Value(t103371), SITE(68311)); t103371; });
(void)({ const Value t103372 = TX(11); set(x_50979, NM(31), t103372, SITE(68312)); t103372; });
(void)({ const Value t103373 = TX(2506); set(x_50979, NM(1803), t103373, SITE(68313)); t103373; });
(void)({ const Value t103375 = ({ const Value t103374[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t103374, uint32_t(2)); }); set(x_50979, NM(26), t103375, SITE(68314)); t103375; });
(void)({ const Value t103376 = TX(6547); set(x_50979, NM(37), t103376, SITE(68315)); t103376; });
(void)({ const double t103377 = 8.0; set(x_50979, NM(25), Value(t103377), SITE(68316)); t103377; });
(void)({ const Value t103378 = TX(4169); set(x_50979, NM(27), t103378, SITE(68317)); t103378; });
(void)({ const Value t103379 = x_50979; ({ const Value t103380[] = {name_50984, ({ Value t103381 = get(b_50980, NM(7), SITE(68318)); add(t103381, Value((num(get(b_50980, NM(4), SITE(68319))) / 2.0))); }), Value((num(mid5_50986) - 12.0))}; invoke(t103379, NM(33), SITE(68320), t103380, uint32_t(3)); }); });
}
}
(void)({ const Value t103382 = x_50979; invoke(t103382, NM(40), SITE(68321), nullptr, uint32_t(0)); });
return undefined;
}
// tail 9541
Value w7445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51450 = c[0]; Value x_51451 = c[1]; Value y_51452 = c[2]; Value k_51453 = c[3]; Value len2_51454 = c[4]; Value dark5_51455 = c[5]; 
if (!truthy(get(self, NM(1130), SITE(68955)))) {
return undefined;
}
const Value t104214 = get(self, NM(1130), SITE(68956)); needObject(t104214); Value css12_51456 = get(t104214, NM(263), SITE(68957)); Value RED20_51457 = get(t104214, NM(1369), SITE(68958));
double n3_51458 = ({ double t104215 = (num(get(self, NM(2), SITE(68959))) * 0.6); (t104215 + (num(get(get(self, NM(193), SITE(68960)), NM(7), SITE(68961))) * 0.7)); }); double l_51459 = ({ double t104219 = ({ double t104218 = (({ Value t104216 = get(self, NM(1496), SITE(68962)); (num(t104216) * std::fabs(num(get(self, NM(188), SITE(68963))))); }) * num(k_51453)); (t104218 * ((0.1 * num(({ const Value t104217[] = {Value(std::fabs(num(get(self, NM(188), SITE(68964))))), Value(40.0), Value(80.0)}; call(G.ease_259, undefined, t104217, uint32_t(3)); }))) + (0.55 * n3_51458))); }); (t104219 * (truthy(dark5_51455) ? 1.0 : 0.55)); });
if (((l_51459 < 4.0) || less(get(self, NM(188), SITE(68965)), Value(1.0), 0))) {
return undefined;
}
Value g_51460 = ({ const Value t104220 = c2_51450; ({ const Value t104221[] = {Value((num(x_51451) - ((num(len2_51454) * 0.49) * num(k_51453)))), Value(0.0), Value(((num(x_51451) - ((num(len2_51454) * 0.49) * num(k_51453))) - l_51459)), Value(0.0)}; invoke(t104220, NM(295), SITE(68966), t104221, uint32_t(4)); }); });
(void)({ const Value t104222 = g_51460; ({ const Value t104223[] = {Value(0.0), ({ const Value t104224[] = {RED20_51457, Value((truthy(dark5_51455) ? 0.7 : 0.38))}; call(css12_51456, undefined, t104224, uint32_t(2)); })}; invoke(t104222, NM(45), SITE(68967), t104223, uint32_t(2)); }); });
(void)({ const Value t104225 = g_51460; ({ const Value t104226[] = {Value(1.0), ({ const Value t104227[] = {RED20_51457, Value(0.0)}; call(css12_51456, undefined, t104227, uint32_t(2)); })}; invoke(t104225, NM(45), SITE(68968), t104226, uint32_t(2)); }); });
(void)({ const Value t104228 = g_51460; set(c2_51450, NM(27), t104228, SITE(68969)); t104228; });
(void)({ const Value t104229 = c2_51450; ({ const Value t104230[] = {Value(((num(x_51451) - ((num(len2_51454) * 0.49) * num(k_51453))) - l_51459)), Value((num(y_51452) - (0.8 * num(k_51453)))), Value(l_51459), Value(1.8)}; invoke(t104229, NM(46), SITE(68970), t104230, uint32_t(4)); }); });
return undefined;
}
// placeNear 9964
Value w7496(const Call& c) { Globals& G = *now_; (void)c;     Value w_51599 = c[0]; Value a2_51600 = c[1]; Value b_51601 = c[2]; 
return ({ const Value t104401 = ({ const Value t104399 = w_51599; ({ const Value t104400[] = {Value((num(a2_51600) - G.APART_387)), add(b_51601, Value(G.APART_387))}; invoke(t104399, NM(75), SITE(69105), t104400, uint32_t(2)); }); }); ({ const Value t104402[] = {Value(function(w7497, "", 1, {a2_51600, b_51601}, 2))}; invoke(t104401, NM(56), SITE(69106), t104402, uint32_t(1)); }); });
}
// rings 10460
Value w7523(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_51694 = c[0]; 
return ({ Value t104540 = G.RINGS_421; element(t104540, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_51694) / 1.6))))); });
}
// townAt 10602
Value w7528(const Call& c) { (void)c;     Value K_51708 = c[0]; Value X_51709 = c[1]; 
return ({ const Value t104554 = get(K_51708, NM(218), SITE(69208)); ({ const Value t104555[] = {Value(function(w7529, "", 1, {X_51709}, 2))}; invoke(t104554, NM(381), SITE(69209), t104555, uint32_t(1)); }); });
}
// snowOn 11113
Value w7543(const Call& c) { (void)c;     Value K_51772 = c[0]; 
return (less(get(K_51772, NM(358), SITE(69251)), Value(0.4), 1) ? ({ const Value t104644 = K_51772; ({ const Value t104645[] = {({ const Value t104646 = K_51772; ({ const Value t104647[] = {get(get(K_51772, NM(192), SITE(69245)), NM(79), SITE(69246)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_51772, NM(192), SITE(69247)), NM(293), SITE(69248))))))}; invoke(t104646, NM(264), SITE(69249), t104647, uint32_t(3)); }); })}; invoke(t104644, NM(263), SITE(69250), t104645, uint32_t(1)); }); }) : null);
}
// sight 11983
Value w7591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_51944 = c[0]; 
double k_51945 = (-Jround(num(get(i_51944, NM(78), SITE(69461)))));
Value b_51946 = ({ const Value t104892 = get(self, NM(1648), SITE(69462)); ({ const Value t104893[] = {Value((k_51945 + 0.5))}; invoke(t104892, NM(197), SITE(69463), t104893, uint32_t(1)); }); });
if (({ Value t104894 = b_51946; equal(t104894, ({ 0.0; undefined; })); })) {
{
(void)(b_51946 = ({ const Value t104895 = self; ({ const Value t104896[] = {made(SHAPE(1285), {get(i_51944, NM(78), SITE(69464)), TX(204), ({ Obj* t104897 = object(2); copyInto(t104897, ({ Value t104898 = G.KIND3_510; element(t104898, (equal(get(get(get(self, NM(4), SITE(69465)), NM(79), SITE(69466)), NM(50), SITE(69467)), TX(43)) ? TX(6562) : TX(6563))); })); t104897->put(NM(372), Value(1.0)); Value{t104897}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(69468)), NM(79), SITE(69469)), NM(50), SITE(69470)), TX(43)) ? 172.0 : 136.0)), Value(620.0), Value(k_51945), TX(2)}), Value(0.85)}; invoke(t104895, NM(449), SITE(69471), t104896, uint32_t(2)); }); }));
(void)({ const Value t104899 = get(self, NM(1648), SITE(69472)); ({ const Value t104900[] = {Value((k_51945 + 0.5)), b_51946}; invoke(t104899, NM(200), SITE(69473), t104900, uint32_t(2)); }); });
}
}
return b_51946;
}
// win 12968
Value w7665(const Call& c) { (void)c;     Value P15_52422 = c[0]; Value a2_52423 = c[1]; Value b_52424 = c[2]; Value n3_52425 = c[3]; Value d_52426 = c[4]; Value w_52427 = c[5]; Value h4_52428 = c[6]; Value s2_52429 = c[7]; Value t106040 = c[8]; if (t106040.undef()) t106040 = Value(0.28); Value al_52430 = t106040; 
return ({ const Value t106041 = P15_52422; ({ const Value t106042[] = {a2_52423, b_52424, n3_52425, Value(1.0), d_52426, Value(0.0), w_52427, h4_52428, s2_52429, made(SHAPE(452), {Value(1.0), al_52430})}; invoke(t106041, NM(284), SITE(70287), t106042, uint32_t(10)); }); });
}
// draw 13059
Value w7678(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52485 = c[0]; Value r_52486 = c[1]; Value s2_52487 = c[2]; 
(void)({ const Value t106209 = P15_52485; ({ const Value t106210[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED3_548}; invoke(t106209, NM(113), SITE(70358), t106210, uint32_t(5)); }); });
(void)({ const Value t106211 = P15_52485; ({ const Value t106212[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t106213 = P15_52485; ({ const Value t106214[] = {G.SLATE2_553}; invoke(t106213, NM(279), SITE(70359), t106214, uint32_t(1)); }); })}; invoke(t106211, NM(275), SITE(70360), t106212, uint32_t(2)); }); });
{ double e_52488 = 0.0;
for (; (e_52488 < 3.0); (e_52488 = (e_52488 + 1.0))) {
{
double a2_52489 = (13.0 + (e_52488 * 11.0));
(void)({ const Value t106216 = P15_52485; ({ const Value t106217[] = {listed({listed({Value(a2_52489), Value((-2.0))}), listed({Value(a2_52489), Value(13.0)}), listed({Value((a2_52489 + 4.6)), Value(21.5)}), listed({Value((a2_52489 + 9.2)), Value(13.0)}), listed({Value((a2_52489 + 9.2)), Value((-2.0))})}), G.RED3_548}; invoke(t106216, NM(275), SITE(70361), t106217, uint32_t(2)); }); });
(void)({ const Value t106218 = P15_52485; ({ const Value t106219[] = {listed({listed({listed({Value(a2_52489), Value(13.0)}), listed({Value((a2_52489 + 4.6)), Value(21.5)}), listed({Value((a2_52489 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_52485, NM(265), SITE(70362))))))}; invoke(t106218, NM(276), SITE(70363), t106219, uint32_t(3)); }); });
(void)({ const Value t106220[] = {P15_52485, listed({listed({Value((a2_52489 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK2_563}; call(G.gothic_562, undefined, t106220, uint32_t(3)); });
(void)({ const Value t106221[] = {P15_52485, Value((a2_52489 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_52487, Value(e_52488)), Value(0.3)}; call(G.win_557, undefined, t106221, uint32_t(9)); });
}
} }
(void)({ const Value t106222 = P15_52485; ({ const Value t106223[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED3_548}; invoke(t106222, NM(113), SITE(70364), t106223, uint32_t(5)); }); });
for (Walk t106224(listed({Value(12.0), Value(24.0), Value(35.0)})); t106224.next();) { Value b_52490 = t106224.now();
(void)({ const Value t106225 = P15_52485; ({ const Value t106226[] = {listed({listed({listed({Value(0.0), b_52490}), listed({Value(10.0), b_52490})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P15_52485, NM(265), SITE(70365))))))}; invoke(t106225, NM(276), SITE(70366), t106226, uint32_t(3)); }); });
}
(void)({ const Value t106227[] = {P15_52485, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK2_563}; call(G.gothic_562, undefined, t106227, uint32_t(3)); });
(void)({ const Value t106228[] = {P15_52485, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_559, undefined, t106228, uint32_t(4)); });
(void)({ const Value t106229 = P15_52485; ({ const Value t106230[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t106231 = P15_52485; ({ const Value t106232[] = {G.COPPER_552}; invoke(t106231, NM(279), SITE(70367), t106232, uint32_t(1)); }); })}; invoke(t106229, NM(275), SITE(70368), t106230, uint32_t(2)); }); });
for (Walk t106233(listed({Value((-0.4)), Value(8.2)})); t106233.next();) { Value a2_52491 = t106233.now();
{
(void)({ const Value t106234 = P15_52485; ({ const Value t106235[] = {a2_52491, Value(33.0), Value(2.2), Value(5.0), G.RED3_548}; invoke(t106234, NM(113), SITE(70369), t106235, uint32_t(5)); }); });
(void)({ const Value t106236[] = {P15_52485, a2_52491, Value(38.0), Value(2.2), Value(6.4), G.COPPER_552, Value(0.2)}; call(G.tri_556, undefined, t106236, uint32_t(7)); });
}
}
(void)({ const Value t106237[] = {P15_52485, Value(5.0), Value(63.0)}; call(G.cross_558, undefined, t106237, uint32_t(3)); });
return undefined;
}
// function 13353
Value w7704(const Call& c) { (void)c;   const double k_52614 = num(c.fn->held_()[0]);  Value e_52620 = c[0]; 
return Value((num(e_52620) * Jmin(1.1, (0.3 + (0.72 * k_52614)))));
}
// sure 13513
Value w7717(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52660 = c.fn->held_()[0]; const Value z_52662 = c.fn->held_()[1];  Value g_52673 = c[0]; 
return ({ const Value t106702[] = {K_52660, Value((equal(z_52662, Value(480.0)) ? 330.0 : 176.0)), g_52673, Value(104.0)}; call(G.kindAt_571, undefined, t106702, uint32_t(4)); });
}
// familyOf 13979
Value w7758(const Call& c) { Globals& G = *now_; (void)c;     Value i_52931 = c[0]; 
bool alp2_52932 = (equal(get(i_52931, NM(404), SITE(71111)), TX(6625)) || equal(get(i_52931, NM(404), SITE(71112)), TX(207))); bool slate_52933 = (equal(get(i_52931, NM(404), SITE(71113)), TX(6626)) || equal(get(i_52931, NM(404), SITE(71114)), TX(6627)));
return made(SHAPE(1304), {Value(alp2_52932), (truthy(({ const Value t107394 = G.LOWLAND_616; ({ const Value t107395[] = {get(i_52931, NM(404), SITE(71115))}; invoke(t107394, NM(58), SITE(71116), t107395, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(64.0)}) : listed({Value(228.0), Value(220.0), Value(200.0)})), (slate_52933 ? listed({Value(74.0), Value(79.0), Value(85.0)}) : (alp2_52932 ? listed({Value(122.0), Value(78.0), Value(62.0)}) : (truthy(({ const Value t107396 = G.LOWLAND_616; ({ const Value t107397[] = {get(i_52931, NM(404), SITE(71117))}; invoke(t107396, NM(58), SITE(71118), t107397, uint32_t(1)); }); })) ? listed({Value(84.0), Value(76.0), Value(76.0)}) : listed({Value(140.0), Value(75.0), Value(58.0)})))), Value((alp2_52932 ? 7.7 : 10.3))});
}
// thick 14012
Value w7772(const Call& c) { Globals& G = *now_; (void)c;     Value x_52950 = c[0]; 
return ({ const Value t107451[] = {Value(1.0), Value(0.3), ({ const Value t107452[] = {Value(((std::fabs(num(x_52950)) - 2.2) / 13.3)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t107452, uint32_t(3)); })}; call(G.mix3_257, undefined, t107451, uint32_t(3)); });
}
// brickchurch 17357
Value w8037(const Call& c) { Globals& G = *now_; (void)c;     Value K_54646 = c[0]; Value i_54647 = c[1]; Value T5_54648 = c[2]; 
Value P15_54649 = f139(K_54646, T5_54648, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t112475 = T5_54648; ({ const Value t112476[] = {Value(1.0)}; invoke(t112475, NM(158), SITE(74511), t112476, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_54650 = ({ Value t112479 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t112479, double(i32((num(({ const Value t112477 = T5_54648; ({ const Value t112478[] = {Value(2.0)}; invoke(t112477, NM(158), SITE(74512), t112478, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_54651 = (34.0 + (14.0 * num(({ const Value t112480 = T5_54648; ({ const Value t112481[] = {Value(3.0)}; invoke(t112480, NM(158), SITE(74513), t112481, uint32_t(1)); }); }))));
(void)({ const Value t112482 = P15_54649; ({ const Value t112483[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_54650, G.TILE_464, Value(0.0)}; invoke(t112482, NM(96), SITE(74514), t112483, uint32_t(8)); }); });
{ double e_54652 = 0.0;
for (; (e_54652 < 7.0); (e_54652 = (e_54652 + 1.0))) {
(void)({ const Value t112485 = P15_54649; ({ const Value t112486[] = {Value((10.0 + (e_54652 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T5_54648, NM(265), SITE(74515)), Value(1.0), 1))}; invoke(t112485, NM(113), SITE(74516), t112486, uint32_t(6)); }); });
} }
(void)({ const Value t112487 = P15_54649; ({ const Value t112488[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_54647, NM(137), SITE(74517)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t112487, NM(284), SITE(74518), t112488, uint32_t(10)); }); });
(void)({ const Value t112489 = P15_54649; ({ const Value t112490[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_54651), b_54650}; invoke(t112489, NM(113), SITE(74519), t112490, uint32_t(5)); }); });
for (Walk t112491(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t112491.next();) { const Value t112492 = listOf(t112491.now()); Value u_54653 = element(t112492, 0.0); Value n3_54654 = element(t112492, 1.0); Value d_54655 = element(t112492, 2.0); Value w_54656 = element(t112492, 3.0); Value hh_54657 = element(t112492, 4.0);
(void)({ const Value t112493 = P15_54649; ({ const Value t112494[] = {Value((-0.6)), Value((h4_54651 * num(u_54653))), n3_54654, Value(1.0), d_54655, Value(0.0), w_54656, hh_54657, add(get(i_54647, NM(137), SITE(74520)), Value(3.0)), made(SHAPE(1334), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t112493, NM(284), SITE(74521), t112494, uint32_t(10)); }); });
}
if (less(({ const Value t112495 = T5_54648; ({ const Value t112496[] = {Value(4.0)}; invoke(t112495, NM(158), SITE(74522), t112496, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t112497 = P15_54649; ({ const Value t112498[] = {listed({listed({Value((-3.6)), Value(h4_54651)}), listed({Value(3.5), Value((h4_54651 + 34.0))}), listed({Value(10.6), Value(h4_54651)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t112497, NM(275), SITE(74523), t112498, uint32_t(2)); }); });
} else {
{
(void)({ const Value t112499 = P15_54649; ({ const Value t112500[] = {listed({listed({Value((-3.0)), Value(h4_54651)}), listed({Value((-3.0)), Value((h4_54651 + 3.0))}), listed({Value((-0.6)), Value((h4_54651 + 3.0))}), listed({Value((-0.6)), Value((h4_54651 + 6.0))}), listed({Value(1.6), Value((h4_54651 + 6.0))}), listed({Value(1.6), Value((h4_54651 + 9.0))}), listed({Value(5.4), Value((h4_54651 + 9.0))}), listed({Value(5.4), Value((h4_54651 + 6.0))}), listed({Value(7.6), Value((h4_54651 + 6.0))}), listed({Value(7.6), Value((h4_54651 + 3.0))}), listed({Value(10.0), Value((h4_54651 + 3.0))}), listed({Value(10.0), Value(h4_54651)})}), b_54650}; invoke(t112499, NM(275), SITE(74524), t112500, uint32_t(2)); }); });
(void)({ const Value t112501 = P15_54649; ({ const Value t112502[] = {Value(0.4), Value((h4_54651 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1334), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t112501, NM(284), SITE(74525), t112502, uint32_t(10)); }); });
}
}
(void)({ const Value t112503 = P15_54649; ({ const Value t112504[] = {Value(3.5), Value((h4_54651 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t112503, NM(262), SITE(74526), t112504, uint32_t(5)); }); });
(void)({ const Value t112505 = P15_54649; ({ const Value t112506[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_54651)}), listed({Value(10.0), Value(h4_54651)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t112505, NM(282), SITE(74527), t112506, uint32_t(3)); }); });
(void)({ const Value t112507 = P15_54649; ({ const Value t112508[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(91), Value(3.0)}; invoke(t112507, NM(291), SITE(74528), t112508, uint32_t(5)); }); });
(void)({ const Value t112509 = P15_54649; ({ const Value t112510[] = {Value(56.0), Value(0.0), Value(14.0), TX(91), Value(1.0)}; invoke(t112509, NM(291), SITE(74529), t112510, uint32_t(5)); }); });
return undefined;
}
// lookOf2 18277
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value w_55241 = c[0]; Value X_55242 = c[1]; Value i_55243 = c[2]; 
Value c2_55244 = ({ const Value t113990 = w_55241; ({ const Value t113991[] = {X_55242}; invoke(t113990, NM(118), SITE(75409), t113991, uint32_t(1)); }); }); Value own9_55245 = ({ Value t113992 = G.LOOK_745; element(t113992, get(c2_55244, NM(120), SITE(75410))); });
if (truthy(own9_55245)) {
return own9_55245;
}
Value q2_55246 = get(({ const Value t113996 = ({ const Value t113993 = w_55241; ({ const Value t113994[] = {(less(X_55242, Value((num(({ Value t113995 = get(c2_55244, NM(129), SITE(75413)); add(t113995, get(c2_55244, NM(76), SITE(75414))); })) / 2.0)), 0) ? Value((num(get(c2_55244, NM(129), SITE(75411))) - 1.0)) : add(get(c2_55244, NM(76), SITE(75412)), Value(1.0)))}; invoke(t113993, NM(118), SITE(75415), t113994, uint32_t(1)); }); }); truthy(t113996) ? t113996 : Value(object()); }), NM(120), SITE(75416));
return (less(({ const Value t113998[] = {get(w_55241, NM(137), SITE(75417)), Value(1730.0), i_55243}; call(G.hash_260, undefined, t113998, uint32_t(3)); }), Value(0.3), 0) ? TX(202) : ({ const Value t113997 = element(G.LOOK_745, q2_55246); truthy(t113997) ? t113997 : TX(202); }));
}
// species 20100
Value w8262(const Call& c) { (void)c;     Value r_55901 = c[0]; 
return (less(r_55901, Value(0.74), 0) ? listed({TX(119), Value(13.0), Value(25.0)}) : (less(r_55901, Value(0.93), 0) ? listed({TX(91), Value(11.0), Value(19.0)}) : listed({TX(97), Value(1.5), Value(3.5)})));
}
// function 23285
Value w8396(const Call& c) { (void)c;     Value q2_56410 = c[0]; 
return ({ const Value t116480 = ({ const Value t116478 = q2_56410; ({ const Value t116479[] = {TX(1)}; invoke(t116478, NM(20), SITE(76808), t116479, uint32_t(1)); }); }); ({ const Value t116481[] = {global(NM(597), SITE(76809))}; invoke(t116480, NM(16), SITE(76810), t116481, uint32_t(1)); }); });
}
// in 29338
Value w8549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56861 = c[0]; Value b_56862 = c[1]; 
return add(a2_56861, Value(({ double t117515 = (num(b_56862) - num(a2_56861)); (t117515 * num(({ const Value t117514 = self; invoke(t117514, NM(1305), SITE(77583), nullptr, uint32_t(0)); }))); })));
}
// function 29879
Value w8611(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57168 = c.fn->held_()[0]; const Value v_57169 = c.fn->held_()[1];  Value o2_57183 = c[0]; 
return Value((((less(get(o2_57183, NM(145), SITE(78524)), Value(0.0), 0) && !truthy(get(o2_57183, NM(553), SITE(78525)))) && less(get(o2_57183, NM(78), SITE(78526)), s2_57168, 1)) && ({ double t118403 = (num(get(o2_57183, NM(78), SITE(78527))) - num(s2_57168)); (t118403 < ({ double t118402 = G.FAR_1114; (t118402 + (num(v_57169) * 0.3)); })); })));
}
// thin 29994
Value w8621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_57243 = c[0]; Value tm_57244 = c[1]; 
if (equal(E2_57243, get(self, NM(562), SITE(78665)))) {
{
if (less(tm_57244, Value(1.0), 0)) {
(void)({ const Value t118547 = made(SHAPE(1404), {Value((-0.25)), Value(true)}); set(self, NM(2801), t118547, SITE(78666)); t118547; });
}
return undefined;
}
}
(void)({ const Value t118548 = self; ({ const Value t118549[] = {E2_57243, Value(({ double t118552 = G.OUT_1116; Jmax(t118552, Jmin((-0.2), num(({ const Value t118550 = self; ({ const Value t118551[] = {E2_57243}; invoke(t118550, NM(549), SITE(78667), t118551, uint32_t(1)); }); })))); })), Value(0.4), get(E2_57243, NM(1161), SITE(78668))}; invoke(t118548, NM(2072), SITE(78669), t118549, uint32_t(4)); }); });
(void)({ const double t118554 = Jmax(num(({ const Value t118553 = get(E2_57243, NM(2000), SITE(78670)); truthy(t118553) ? t118553 : Value(0.0); })), 0.3); set(E2_57243, NM(2000), Value(t118554), SITE(78671)); t118554; });
return undefined;
}
// find 30534
Value w8670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57494 = c[0]; Value t_57495 = c[1]; Value me_57496 = c[2]; Value W9_57497 = c[3]; Value t119117 = c[4]; if (t119117.undef()) t119117 = ({ const Value t119118 = self; ({ const Value t119119[] = {o_57494, t_57495, me_57496, W9_57497}; invoke(t119118, NM(75), SITE(79255), t119119, uint32_t(4)); }); }); Value list5_57498 = t119117; 
Value E2_57499 = ({ const Value t119120 = self; ({ const Value t119121[] = {o_57494, W9_57497}; invoke(t119120, NM(1342), SITE(79256), t119121, uint32_t(2)); }); }); Value h4_57500 = ({ const Value t119122[] = {o_57494}; call(G.halfOf_1136, undefined, t119122, uint32_t(1)); }); Value z0_57501 = ({ const Value t119123 = self; ({ const Value t119124[] = {o_57494}; invoke(t119123, NM(139), SITE(79257), t119124, uint32_t(1)); }); }); Value lo_57502 = add(add(get(E2_57499, NM(608), SITE(79258)), h4_57500), Value(0.05)); double hi_57503 = ((num(get(E2_57499, NM(609), SITE(79259))) - num(h4_57500)) - 0.05);
if (less(Value(hi_57503), lo_57502, 0)) {
return null;
}
for (Walk t119125(listed({Value(G.GAP_1137), Value(G.TIGHT2_1138)})); t119125.next();) { Value gap3_57504 = t119125.now();
{
Box* best2_57505 = box(null);
Value at15_57506 = Value(function(w8671, "at15", 2, {lo_57502, Value(hi_57503), o_57494, z0_57501, h4_57500, list5_57498, gap3_57504, E2_57499, me_57496, Value(reinterpret_cast<uint64_t>(best2_57505), 0), self}, 2));
{ double l_57512 = 0.0;
for (; ({ double t119127 = l_57512; (t119127 < std::floor(num(add(get(get(E2_57499, NM(726), SITE(79260)), NM(146), SITE(79261)), Value(0.02))))); }); (l_57512 = (l_57512 + 1.0))) {
(void)({ const Value t119128[] = {Value(({ double t119130 = G.OURS_265; (t119130 + ({ double t119129 = G.LANE_264; (t119129 * l_57512); })); })), Value(0.0)}; call(at15_57506, undefined, t119128, uint32_t(2)); });
} }
{ double l_57513 = 0.0;
for (; ({ double t119132 = l_57513; (t119132 < std::floor(num(add(get(get(E2_57499, NM(726), SITE(79262)), NM(265), SITE(79263)), Value(0.02))))); }); (l_57513 = (l_57513 + 1.0))) {
(void)({ const Value t119133[] = {({ Value t119136 = ({ const Value t119134[] = {get(E2_57499, NM(726), SITE(79264))}; call(G.base_271, undefined, t119134, uint32_t(1)); }); add(t119136, Value(({ double t119135 = G.LANE_264; (t119135 * l_57513); }))); }), Value(0.0)}; call(at15_57506, undefined, t119133, uint32_t(2)); });
} }
(void)({ const Value t119137[] = {z0_57501, Value(0.0)}; call(at15_57506, undefined, t119137, uint32_t(2)); });
(void)({ const Value t119138[] = {lo_57502, Value(0.2)}; call(at15_57506, undefined, t119138, uint32_t(2)); });
(void)({ const Value t119139[] = {Value(hi_57503), Value(0.2)}; call(at15_57506, undefined, t119139, uint32_t(2)); });
for (Walk t119140(list5_57498); t119140.next();) { Value e_57514 = t119140.now();
{
(void)({ const Value t119141[] = {Value(((num(get(e_57514, NM(126), SITE(79265))) - num(h4_57500)) - num(gap3_57504))), Value(0.12)}; call(at15_57506, undefined, t119141, uint32_t(2)); });
(void)({ const Value t119142[] = {add(add(get(e_57514, NM(127), SITE(79266)), h4_57500), gap3_57504), Value(0.12)}; call(at15_57506, undefined, t119142, uint32_t(2)); });
}
}
if (truthy(best2_57505->v)) {
return best2_57505->v;
}
}
}
return null;
}
// lane 30681
Value w8692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57603 = c[0]; 
(void)({ const Value t119360 = null; set(self, NM(164), t119360, SITE(79454)); t119360; });
(void)({ const Value t119361 = x_57603; set(self, NM(204), t119361, SITE(79455)); t119361; });
return undefined;
}
// constructor 31526
Value w8755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_58018 = c[0]; 
(void)({ const Value t120574 = w_58018; set(self, NM(4), t120574, SITE(80751)); t120574; });
(void)({ const Value t120575 = f731(get(w_58018, NM(79), SITE(80752))); set(self, NM(562), t120575, SITE(80753)); t120575; });
(void)({ const Value t120577 = ({ const Value t120576[] = {w_58018}; construct(G.Way_1080, t120576, uint32_t(1)); }); set(self, NM(111), t120577, SITE(80754)); t120577; });
(void)({ const Value t120578 = Value(array()); set(self, NM(204), t120578, SITE(80755)); t120578; });
(void)({ const Value t120579 = Value(array()); set(self, NM(1070), t120579, SITE(80756)); t120579; });
(void)({ const Value t120580 = null; set(self, NM(154), t120580, SITE(80757)); t120580; });
(void)({ const double t120581 = 0.0; set(self, NM(78), Value(t120581), SITE(80758)); t120581; });
(void)({ const double t120582 = 0.0; set(self, NM(188), Value(t120582), SITE(80759)); t120582; });
(void)({ const double t120583 = 0.0; set(self, NM(581), Value(t120583), SITE(80760)); t120583; });
(void)({ const double t120584 = 0.0; set(self, NM(564), Value(t120584), SITE(80761)); t120584; });
(void)({ const double t120585 = 99.0; set(self, NM(2675), Value(t120585), SITE(80762)); t120585; });
(void)({ const double t120586 = 0.0; set(self, NM(146), Value(t120586), SITE(80763)); t120586; });
(void)({ const Value t120587 = Value(array()); set(self, NM(1373), t120587, SITE(80764)); t120587; });
(void)({ const Value t120588 = Value(array()); set(self, NM(218), t120588, SITE(80765)); t120588; });
(void)({ const double t120589 = 0.0; set(self, NM(698), Value(t120589), SITE(80766)); t120589; });
(void)({ const double t120590 = 4.6; set(self, NM(59), Value(t120590), SITE(80767)); t120590; });
(void)({ const bool t120592 = ({ const bool t120591 = false; set(self, NM(2210), Value(t120591), SITE(80768)); t120591; }); set(self, NM(2763), Value(t120592), SITE(80769)); t120592; });
(void)({ const double t120593 = 0.0; set(self, NM(455), Value(t120593), SITE(80770)); t120593; });
(void)({ const double t120594 = 0.0; set(self, NM(1941), Value(t120594), SITE(80771)); t120594; });
(void)({ const bool t120595 = false; set(self, NM(12), Value(t120595), SITE(80772)); t120595; });
(void)({ const double t120596 = 260.0; set(self, NM(363), Value(t120596), SITE(80773)); t120596; });
(void)({ const double t120597 = 0.0; set(self, NM(272), Value(t120597), SITE(80774)); t120597; });
(void)({ const Value t120598 = Value(array()); set(self, NM(2803), t120598, SITE(80775)); t120598; });
(void)({ const Value t120600 = ({ const Value t120599[] = {self}; construct(G.Honking_1066, t120599, uint32_t(1)); }); set(self, NM(1370), t120600, SITE(80776)); t120600; });
(void)({ const Value t120602 = ({ const Value t120601[] = {self}; construct(G.Fast_1112, t120601, uint32_t(1)); }); set(self, NM(765), t120602, SITE(80777)); t120602; });
(void)({ const Value t120604 = ({ const Value t120603[] = {self}; construct(G.Close_1118, t120603, uint32_t(1)); }); set(self, NM(981), t120604, SITE(80778)); t120604; });
(void)({ const Value t120606 = ({ const Value t120605[] = {self}; construct(G.Known_1123, t120605, uint32_t(1)); }); set(self, NM(1956), t120606, SITE(80779)); t120606; });
(void)({ const Value t120608 = ({ const Value t120607[] = {self}; construct(G.Lights_1119, t120607, uint32_t(1)); }); set(self, NM(73), t120608, SITE(80780)); t120608; });
(void)({ const Value t120609 = G.nearOf_274; set(self, NM(2808), t120609, SITE(80781)); t120609; });
(void)({ const Value t120610 = G.farOf_275; set(self, NM(2809), t120610, SITE(80782)); t120610; });
(void)({ const double t120611 = 0.0; set(self, NM(1500), Value(t120611), SITE(80783)); t120611; });
(void)({ const double t120612 = 0.0; set(self, NM(2828), Value(t120612), SITE(80784)); t120612; });
(void)({ const bool t120613 = false; set(self, NM(1799), Value(t120613), SITE(80785)); t120613; });
(void)({ const Value t120614 = Value(function(w8756, "", 0, {self}, 2)); set(self, NM(565), t120614, SITE(80786)); t120614; });
(void)({ const Value t120616 = ({ const Value t120615[] = {self}; construct(G.Hand_1148, t120615, uint32_t(1)); }); set(self, NM(681), t120616, SITE(80787)); t120616; });
(void)({ const Value t120618 = ({ const Value t120617[] = {self}; construct(G.Solid_1135, t120617, uint32_t(1)); }); set(self, NM(1120), t120618, SITE(80788)); t120618; });
(void)({ const Value t120620 = ({ const Value t120619[] = {self}; construct(G.Round_1156, t120619, uint32_t(1)); }); set(self, NM(15), t120620, SITE(80789)); t120620; });
(void)({ const double t120621 = 0.0; set(self, NM(2843), Value(t120621), SITE(80790)); t120621; });
(void)({ const Value t120622 = Value(array()); set(self, NM(457), t120622, SITE(80791)); t120622; });
(void)({ const Value t120623 = listed({Value((-G.FAR2_1167)), Value((-G.FAR2_1167))}); set(self, NM(1473), t120623, SITE(80792)); t120623; });
return self;
}
// wave 33071
Value w8844(const Call& c) { Globals& G = *now_; (void)c;     Value t_58577 = c[0]; 
return made(SHAPE(119), {listed({Value((0.2 + (0.1 * num(({ const Value t122584[] = {Value((num(t_58577) * 9.0))}; call(G.sin2_1192, undefined, t122584, uint32_t(1)); }))))), Value(0.46)}), G.E_1206});
}
// lick 33081
Value w8848(const Call& c) { Globals& G = *now_; (void)c;     Value t_58583 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t122592[] = {Value((num(t_58583) * 3.0))}; call(G.sin2_1192, undefined, t122592, uint32_t(1)); })))))}), G.E_1206, Value((0.08 * num(({ const Value t122593[] = {Value((num(t_58583) * 3.0))}; call(G.sin2_1192, undefined, t122593, uint32_t(1)); }))))});
}
// sit 33116
Value w8862(const Call& c) { Globals& G = *now_; (void)c;     Value t_58605 = c[0]; 
return made(SHAPE(1451), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t122628[] = {Value((num(t_58605) * 0.5))}; call(G.sin2_1192, undefined, t122628, uint32_t(1)); }))))});
}
// read 33210
Value w8916(const Call& c) { Globals& G = *now_; (void)c;     Value t_58667 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t122736[] = {Value((num(t_58667) * 0.7))}; call(G.sin2_1192, undefined, t122736, uint32_t(1)); })))))});
}
// scratch 33240
Value w8934(const Call& c) { Globals& G = *now_; (void)c;     Value t_58689 = c[0]; 
return made(SHAPE(1469), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t122770[] = {Value((num(t_58689) * 13.0))}; call(G.sin2_1192, undefined, t122770, uint32_t(1)); })))))}), G.E_1206, Value(0.12), Value(0.02)});
}
// f3 34226
double f8968(Value v_58752) { 
return num(({ const Value t122885 = v_58752; ({ const Value t122886[] = {Value(4.0)}; invoke(t122885, NM(195), SITE(83129), t122886, uint32_t(1)); }); }));
}
// wet 37336
Value w9032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59025 = c[0]; Value side7_59026 = c[1]; 
if (less(side7_59026, Value(0.0), 1)) {
return Value(false);
}
Value w_59027 = get(self, NM(4), SITE(83372)); Value l_59028 = get(self, NM(79), SITE(83373)); const Value t123325 = listOf(({ const Value t123323 = w_59027; ({ const Value t123324[] = {X_59025}; invoke(t123323, NM(427), SITE(83374), t123324, uint32_t(1)); }); })); Value a2_59029 = element(t123325, 0.0); Value b_59030 = element(t123325, 1.0); Value t_59031 = element(t123325, 2.0); Value A3_59032 = element(get(l_59028, NM(400), SITE(83375)), a2_59029); Value B13_59033 = element(get(l_59028, NM(400), SITE(83376)), b_59030); Value h4_59034 = ({ const Value t123326 = l_59028; ({ const Value t123327[] = {X_59025, Value(54.0)}; invoke(t123326, NM(54), SITE(83377), t123327, uint32_t(2)); }); }); Value rv_59035 = ({ const Value t123328 = get(A3_59032, NM(448), SITE(83378)); truthy(t123328) ? t123328 : get(B13_59033, NM(448), SITE(83379)); });
return Value(!!truthy(({ const Value t123337 = ({ const Value t123331 = ({ const Value t123329 = rv_59035; !truthy(t123329) ? t123329 : Value(less(h4_59034, get(rv_59035, NM(449), SITE(83380)), 0)); }); truthy(t123331) ? t123331 : Value((less(({ double t123330 = (truthy(get(A3_59032, NM(488), SITE(83381))) ? (1.0 - num(t_59031)) : 0.0); add(Value(t123330), (truthy(get(B13_59033, NM(488), SITE(83382))) ? t_59031 : Value(0.0))); }), Value(0.4), 1) && less(h4_59034, Value(0.2), 0))); }); truthy(t123337) ? t123337 : ({ Value t123333; t123333 = ({ const Value t123334 = get(l_59028, NM(360), SITE(83383)); const Value t123335 = get(t123334, NM(520), SITE(83384)); if (t123335.none()) goto L123332; ({ const Value t123336[] = {X_59025, Value(54.0)}; call(t123335, t123334, t123336, uint32_t(2)); }); }); L123332: t123333; }); })));
}
// function 37856
Value w9118(const Call& c) { Globals& G = *now_; (void)c;     Value u_59339 = c[0]; 
return made(SHAPE(233), {({ Value t123975 = get(u_59339, NM(7), SITE(83874)); add(t123975, Value((num(get(u_59339, NM(4), SITE(83875))) / 2.0))); }), get(G.IN_1397, NM(653), SITE(83876)), get(u_59339, NM(164), SITE(83877))});
}
// passhotel 38451
Value w9149(const Call& c) { Globals& G = *now_; (void)c;     Value K_59479 = c[0]; Value i_59480 = c[1]; Value B13_59481 = c[2]; Value T5_59482 = c[3]; 
Value P15_59483 = get(T5_59482, NM(794), SITE(84285)); Value wall5_59484 = ({ Value t124567 = listed({listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(232.0), Value(216.0), Value(184.0)}), listed({Value(214.0), Value(208.0), Value(198.0)})}); element(t124567, Jmod(num(get(i_59480, NM(137), SITE(84286))), 3.0)); }); Value foot8_59485 = listed({Value(146.0), Value(142.0), Value(134.0)}); Value shut3_59486 = ({ Value t124568 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t124568, Jmod(double(i32(num(get(i_59480, NM(137), SITE(84287)))) >> (u32(2.0) & 31)), 3.0)); }); Value roof5_59487 = ({ const Value t124569[] = {K_59479, T5_59482, listed({Value(104.0), Value(104.0), Value(106.0)})}; call(G.top_1410, undefined, t124569, uint32_t(3)); });
(void)({ const Value t124570 = B13_59481; ({ const Value t124571[] = {Value(2.8), Value(0.0), Value(11.0), Value(3.5), ({ const Value t124572[] = {wall5_59484}; call(P15_59483, undefined, t124572, uint32_t(1)); })}; invoke(t124570, NM(245), SITE(84288), t124571, uint32_t(5)); }); });
(void)({ const Value t124573 = B13_59481; ({ const Value t124574[] = {Value(2.8), Value(0.0), Value(11.0), Value(0.7), ({ const Value t124575[] = {foot8_59485}; call(P15_59483, undefined, t124575, uint32_t(1)); }), Value(false)}; invoke(t124573, NM(245), SITE(84289), t124574, uint32_t(6)); }); });
(void)({ const Value t124576 = B13_59481; ({ const Value t124577[] = {listed({listed({Value(2.6), Value(3.4)}), listed({Value(2.8), Value(5.5)}), listed({Value(12.6), Value(5.5)}), listed({Value(14.4), Value(3.4)})}), roof5_59487}; invoke(t124576, NM(307), SITE(84290), t124577, uint32_t(2)); }); });
{ double e_59489 = 0.0;
for (; (e_59489 < 4.0); (e_59489 = (e_59489 + 1.0))) {
{
double x_59490 = (3.9 + (e_59489 * 2.5));
if ((e_59489 == 3.0)) {
{
(void)({ const Value t124579 = B13_59481; ({ const Value t124580[] = {Value((x_59490 - 0.3)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t124581[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(P15_59483, undefined, t124581, uint32_t(1)); })}; invoke(t124579, NM(245), SITE(84291), t124580, uint32_t(5)); }); });
(void)({ const Value t124582 = B13_59481; ({ const Value t124583[] = {listed({listed({listed({Value((x_59490 + 0.8)), Value(0.0)}), listed({Value((x_59490 + 0.8)), Value(2.6)})})}), Value(0.8)}; invoke(t124582, NM(276), SITE(84292), t124583, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t124584 = B13_59481; ({ const Value t124585[] = {Value(x_59490), Value(1.1), Value(1.1), Value(1.3), ({ const Value t124586[] = {K_59479, T5_59482, Value((0.2 + (0.2 * e_59489)))}; call(G.lit4_1406, undefined, t124586, uint32_t(3)); })}; invoke(t124584, NM(245), SITE(84293), t124585, uint32_t(5)); }); });
for (Walk t124587(listed({Value((-0.42)), Value(1.1)})); t124587.next();) { Value u_59491 = t124587.now();
(void)({ const Value t124588 = B13_59481; ({ const Value t124589[] = {add(Value(x_59490), u_59491), Value(1.1), Value(0.42), Value(1.3), ({ const Value t124590[] = {shut3_59486}; call(P15_59483, undefined, t124590, uint32_t(1)); }), Value(false)}; invoke(t124588, NM(245), SITE(84294), t124589, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t124591 = B13_59481; ({ const Value t124592[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(8.6), ({ const Value t124593[] = {wall5_59484}; call(P15_59483, undefined, t124593, uint32_t(1)); })}; invoke(t124591, NM(245), SITE(84295), t124592, uint32_t(5)); }); });
(void)({ const Value t124594 = B13_59481; ({ const Value t124595[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(0.8), ({ const Value t124596[] = {foot8_59485}; call(P15_59483, undefined, t124596, uint32_t(1)); }), Value(false)}; invoke(t124594, NM(245), SITE(84296), t124595, uint32_t(6)); }); });
(void)({ const Value t124597 = B13_59481; ({ const Value t124598[] = {listed({listed({Value((-10.1)), Value(8.4)}), listed({Value((-8.4)), Value(11.2)}), listed({Value(1.8), Value(11.2)}), listed({Value(3.5), Value(8.4)})}), roof5_59487}; invoke(t124597, NM(307), SITE(84297), t124598, uint32_t(2)); }); });
(void)({ const Value t124599 = B13_59481; ({ const Value t124600[] = {Value((-1.6)), Value(10.7), Value(0.8), Value(1.5), ({ const Value t124601[] = {listed({Value(140.0), Value(132.0), Value(122.0)})}; call(P15_59483, undefined, t124601, uint32_t(1)); })}; invoke(t124599, NM(245), SITE(84298), t124600, uint32_t(5)); }); });
(void)({ const Value t124602 = T5_59482; ({ const Value t124603[] = {B13_59481}; invoke(t124602, NM(446), SITE(84299), t124603, uint32_t(1)); }); });
{ double f3_59492 = 0.0;
for (; (f3_59492 < 2.0); (f3_59492 = (f3_59492 + 1.0))) {
{ double e_59493 = 0.0;
for (; (e_59493 < 5.0); (e_59493 = (e_59493 + 1.0))) {
{
double x_59494 = ((-8.6) + (e_59493 * 2.35)); double y_59495 = (4.15 + (f3_59492 * 2.35));
(void)({ const Value t124606 = B13_59481; ({ const Value t124607[] = {Value(x_59494), Value(y_59495), Value(1.0), Value(1.35), ({ const Value t124608[] = {K_59479, T5_59482, add(Value(0.1), ({ const Value t124609[] = {get(i_59480, NM(137), SITE(84300)), Value(e_59493), Value(f3_59492)}; call(G.hash_260, undefined, t124609, uint32_t(3)); }))}; call(G.lit4_1406, undefined, t124608, uint32_t(3)); })}; invoke(t124606, NM(245), SITE(84301), t124607, uint32_t(5)); }); });
(void)({ const Value t124610 = B13_59481; ({ const Value t124611[] = {listed({listed({listed({Value((x_59494 + 0.5)), Value(y_59495)}), listed({Value((x_59494 + 0.5)), Value((y_59495 + 1.35))})})}), Value(0.7)}; invoke(t124610, NM(276), SITE(84302), t124611, uint32_t(2)); }); });
for (Walk t124612(listed({Value((-0.42)), Value(1.0)})); t124612.next();) { Value u_59496 = t124612.now();
(void)({ const Value t124613 = B13_59481; ({ const Value t124614[] = {add(Value(x_59494), u_59496), Value(y_59495), Value(0.42), Value(1.35), ({ const Value t124615[] = {shut3_59486}; call(P15_59483, undefined, t124615, uint32_t(1)); }), Value(false)}; invoke(t124613, NM(245), SITE(84303), t124614, uint32_t(6)); }); });
}
}
} }
} }
Value who3_59488 = ({ const Value t124616[] = {get(K_59479, NM(150), SITE(84304)), get(i_59480, NM(78), SITE(84305))}; call(G.peopleAt_338, undefined, t124616, uint32_t(2)); });
(void)({ const Value t124617[] = {K_59479, B13_59481, T5_59482, ({ Value t124618 = listed({TX(6950), TX(6951), ((equal(who3_59488, TX(1034)) || equal(who3_59488, TX(1052))) ? TX(6952) : TX(6953))}); element(t124618, Jmod(double(i32(num(get(i_59480, NM(137), SITE(84306)))) >> (u32(4.0) & 31)), 3.0)); }), Value((-3.3)), Value(3.18), Value(0.7), listed({Value(98.0), Value(62.0), Value(48.0)})}; call(G.say2_1407, undefined, t124617, uint32_t(8)); });
if (!truthy(get(T5_59482, NM(425), SITE(84307)))) {
{
double w_59497 = (-Jsign(num(({ const Value t124622 = ({ Value t124620; t124620 = ({ const Value t124621 = get(K_59479, NM(151), SITE(84308)); if (t124621.none()) goto L124619; get(t124621, NM(302), SITE(84309)); }); L124619: t124620; }); truthy(t124622) ? t124622 : Value(1.0); })))); double t_59498 = (num(get(K_59479, NM(154), SITE(84310))) * 3.0);
Value red_59499 = listed({Value(206.0), Value(60.0), Value(50.0)}); Value WH_59500 = listed({Value(240.0), Value(238.0), Value(230.0)}); bool swiss_59501 = (equal(who3_59488, TX(1034)) || equal(who3_59488, TX(1052))); bool south_59502 = (equal(who3_59488, TX(992)) || equal(who3_59488, TX(643)));
(void)({ const Value t124623 = listed({listed({Value((-11.4)), (south_59502 ? listed({WH_59500, red_59499}) : listed({red_59499, WH_59500, red_59499}))}), listed({Value((-15.0)), (south_59502 ? null : listed({red_59499, WH_59500, red_59499}))})}); ({ const Value t124624[] = {Value(function(w9150, "", 2, {B13_59481, Value(t_59498), Value(w_59497), P15_59483, Value(swiss_59501), red_59499, WH_59500}, 2))}; invoke(t124623, NM(21), SITE(84311), t124624, uint32_t(1)); }); });
(void)({ const Value t124625 = B13_59481; ({ const Value t124626[] = {Value(14.6), Value(0.0), Value(2.6), Value(1.1), null}; invoke(t124625, NM(245), SITE(84312), t124626, uint32_t(5)); }); });
{ double e_59520 = 0.0;
for (; (e_59520 < 4.0); (e_59520 = (e_59520 + 1.0))) {
{ double g_59521 = 0.0;
for (; ({ double t124629 = g_59521; (t124629 < (9.0 - e_59520)); }); (g_59521 = (g_59521 + 1.0))) {
(void)({ const Value t124630 = B13_59481; ({ const Value t124631[] = {Value(({ double t124632 = (14.8 + (g_59521 * 0.28)); (t124632 + (e_59520 * 0.14)); })), Value((0.16 + (e_59520 * 0.26))), Value(0.14), ({ const Value t124633[] = {(truthy(double(i32(e_59520) & i32(1.0))) ? listed({Value(168.0), Value(128.0), Value(88.0)}) : listed({Value(150.0), Value(112.0), Value(76.0)}))}; call(P15_59483, undefined, t124633, uint32_t(1)); })}; invoke(t124630, NM(262), SITE(84313), t124631, uint32_t(4)); }); });
} }
} }
if (less(get(K_59479, NM(358), SITE(84314)), Value(0.4), 0)) {
(void)({ const Value t124634[] = {B13_59481, T5_59482, Value((-19.6)), Value(5.0)}; call(G.bikeRow_1411, undefined, t124634, uint32_t(4)); });
}
}
}
return undefined;
}
// step 39272
Value w9203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_59778 = c[0]; 
(void)({ const Value t125487 = get(st4_59778, NM(577), SITE(84714)); set(self, NM(577), t125487, SITE(84715)); t125487; });
Value f3_59779 = get(st4_59778, NM(468), SITE(84716)); Value i_59780 = ({ Value t125489; t125489 = ({ const Value t125490 = f3_59779; if (t125490.none()) goto L125488; get(t125490, NM(552), SITE(84717)); }); L125488: t125489; }); Value dt_59781 = ({ const Value t125491[] = {Value(({ Value t125493 = get(st4_59778, NM(154), SITE(84718)); (num(t125493) - num(({ const Value t125492 = get(self, NM(154), SITE(84719)); !t125492.none() ? t125492 : get(st4_59778, NM(154), SITE(84720)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_256, undefined, t125491, uint32_t(3)); });
(void)({ const Value t125494 = get(st4_59778, NM(154), SITE(84721)); set(self, NM(154), t125494, SITE(84722)); t125494; });
if ((!truthy(i_59780) || (std::fabs(({ Value t125495 = get(st4_59778, NM(78), SITE(84723)); (num(t125495) - num(get(i_59780, NM(78), SITE(84724)))); })) > 420.0))) {
{
(void)({ const double t125496 = 0.0; set(get(self, NM(204), SITE(84725)), NM(55), Value(t125496), SITE(84726)); t125496; });
(void)({ const Value t125497 = null; set(self, NM(141), t125497, SITE(84727)); t125497; });
(void)({ const double t125498 = 0.0; set(self, NM(132), Value(t125498), SITE(84728)); t125498; });
return undefined;
}
}
if (!equal(i_59780, get(self, NM(141), SITE(84729)))) {
{
(void)({ const Value t125499 = i_59780; set(self, NM(141), t125499, SITE(84730)); t125499; });
(void)({ const double t125500 = 0.0; set(get(self, NM(204), SITE(84731)), NM(55), Value(t125500), SITE(84732)); t125500; });
(void)({ const double t125501 = 0.0; set(self, NM(132), Value(t125501), SITE(84733)); t125501; });
(void)({ const double t125502 = 0.0; set(self, NM(526), Value(t125502), SITE(84734)); t125502; });
(void)({ const double t125503 = Jmod(std::floor(num(get(st4_59778, NM(154), SITE(84735)))), 9973.0); set(self, NM(146), Value(t125503), SITE(84736)); t125503; });
(void)({ const Value t125506 = ({ Value t125504 = get(i_59780, NM(57), SITE(84737)); Value t125505 = get(i_59780, NM(78), SITE(84738)); f999(t125504, t125505, get(get(get(self, NM(4), SITE(84739)), NM(79), SITE(84740)), NM(50), SITE(84741))); }); set(self, NM(911), t125506, SITE(84742)); t125506; });
if (equal(get(i_59780, NM(57), SITE(84743)), TX(42))) {
(void)({ const Value t125507 = self; invoke(t125507, NM(2473), SITE(84744), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t125509 = ({ const Value t125508 = get(f3_59779, NM(1032), SITE(84745)); !t125508.none() ? t125508 : Value((-1.0)); }); set(self, NM(1032), t125509, SITE(84746)); t125509; });
(void)({ const Value t125513 = (less(get(st4_59778, NM(706), SITE(84752)), Value(0.8), 1) ? made(SHAPE(1500), {get(st4_59778, NM(78), SITE(84747)), get(st4_59778, NM(706), SITE(84748)), ({ const Value t125510 = get(st4_59778, NM(59), SITE(84749)); truthy(t125510) ? t125510 : Value(4.5); }), Value(1.9), ({ const Value t125511 = get(st4_59778, NM(188), SITE(84750)); truthy(t125511) ? t125511 : Value(0.0); }), ({ const Value t125512 = get(st4_59778, NM(767), SITE(84751)); truthy(t125512) ? t125512 : Value(0.0); }), Value(true)}) : null); set(self, NM(994), t125513, SITE(84753)); t125513; });
if (truthy(get(self, NM(994), SITE(84754)))) {
(void)({ Value t125522 = get(self, NM(994), SITE(84766)); ({ const Value t125521 = ({ const Value t125514[] = {get(st4_59778, NM(78), SITE(84755)), get(st4_59778, NM(706), SITE(84756)), get(get(self, NM(994), SITE(84757)), NM(59), SITE(84758)), Value(1.9), ({ Value t125520 = get(get(self, NM(994), SITE(84759)), NM(767), SITE(84760)); add(t125520, ({ const Value t125515[] = {Value(({ Value t125516 = get(st4_59778, NM(78), SITE(84761)); (num(t125516) - num(get(i_59780, NM(78), SITE(84762)))); })), Value(({ Value t125519 = get(st4_59778, NM(706), SITE(84763)); (num(t125519) / Jmax(0.05, num(({ const Value t125517[] = {Value(({ Value t125518 = get(st4_59778, NM(78), SITE(84764)); (num(t125518) - num(get(i_59780, NM(78), SITE(84765)))); }))}; call(G.slip_818, undefined, t125517, uint32_t(1)); })))); }))}; call(G.slope_1357, undefined, t125515, uint32_t(2)); })); })}; call(G.box3_1360, undefined, t125514, uint32_t(5)); }); set(t125522, NM(113), t125521, SITE(84767)); t125521; }); });
}
if (truthy(get(st4_59778, NM(151), SITE(84768)))) {
{
(void)({ const Value t125523 = self; const Value t125525 = get(t125523, NM(132), SITE(84769)); const Value t125526 = add(t125525, dt_59781); set(t125523, NM(132), t125526, SITE(84770)); t125526; });
if (!truthy(get(self, NM(526), SITE(84771)))) {
(void)({ const double t125528 = (4.0 + (5.0 * num(({ const Value t125527 = self; invoke(t125527, NM(158), SITE(84772), nullptr, uint32_t(0)); })))); set(self, NM(526), Value(t125528), SITE(84773)); t125528; });
}
Value here3_59783 = lengthOf(({ const Value t125529 = get(self, NM(204), SITE(84774)); ({ const Value t125530[] = {Value(function(w9204, "", 1, {}, 2))}; invoke(t125529, NM(53), SITE(84775), t125530, uint32_t(1)); }); }), SITE(84776));
(void)({ const bool t125533 = (({ Value t125531 = get(self, NM(132), SITE(84777)); less(t125531, get(self, NM(526), SITE(84778)), 1); }) && less(here3_59783, ({ const Value t125532 = get(self, NM(3), SITE(84779)); truthy(t125532) ? t125532 : Value(5.0); }), 0)); set(self, NM(2785), Value(t125533), SITE(84780)); t125533; });
if (truthy(({ const Value t125534 = get(self, NM(2785), SITE(84781)); !truthy(t125534) ? t125534 : Value(!truthy(get(self, NM(2446), SITE(84782)))); }))) {
{
(void)({ const bool t125535 = false; set(self, NM(2785), Value(t125535), SITE(84783)); t125535; });
(void)({ const Value t125540 = ({ Value t125539 = get(self, NM(132), SITE(84784)); add(t125539, Value(({ double t125538 = (11.0 + (26.0 * Jpow(num(({ const Value t125536 = self; invoke(t125536, NM(158), SITE(84785), nullptr, uint32_t(0)); })), 2.0))); (t125538 * num(({ const Value t125537 = get(self, NM(1089), SITE(84786)); truthy(t125537) ? t125537 : Value(1.0); }))); }))); }); set(self, NM(526), t125540, SITE(84787)); t125540; });
(void)({ const Value t125541 = self; invoke(t125541, NM(2904), SITE(84788), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_59782 = ({ const Value t125547 = ({ const Value t125546 = ({ Value t125543; t125543 = ({ const Value t125544 = self; const Value t125545 = get(t125544, NM(157), SITE(84789)); if (t125545.none()) goto L125542; call(t125545, t125544, nullptr, uint32_t(0)); }); L125542: t125543; }); truthy(t125546) ? t125546 : Value(array()); }); ({ const Value t125548[] = {Value(function(w9205, "", 1, {}, 2))}; invoke(t125547, NM(16), SITE(84790), t125548, uint32_t(1)); }); });
for (Walk t125549(get(self, NM(204), SITE(84791))); t125549.next();) { Value g_59786 = t125549.now();
(void)({ const Value t125551 = ({ const Value t125550[] = {g_59786, get(i_59780, NM(78), SITE(84792))}; call(G.bodyOf2_1373, undefined, t125550, uint32_t(2)); }); set(g_59786, NM(113), t125551, SITE(84793)); t125551; });
}
{ double q2_59787 = 0.0; double n3_59788 = Jmax(1.0, std::ceil((num(dt_59781) / 0.12)));
for (; (q2_59787 < n3_59788); (q2_59787 = (q2_59787 + 1.0))) {
{ double q3_59789 = (num(lengthOf(get(self, NM(204), SITE(84794)), SITE(84795))) - 1.0);
for (; (q3_59789 >= 0.0); (q3_59789 = (q3_59789 - 1.0))) {
(void)({ const Value t125554 = self; ({ const Value t125555[] = {({ Value t125556 = get(self, NM(204), SITE(84796)); element(t125556, q3_59789); }), i_59780, st4_59778, f3_59779, Value((num(dt_59781) / n3_59788)), Value(q3_59789), walkers4_59782}; invoke(t125554, NM(2578), SITE(84797), t125555, uint32_t(7)); }); });
} }
} }
return undefined;
}
// move 39373
Value w9228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59859 = c[0]; Value i_59860 = c[1]; Value st4_59861 = c[2]; Value f3_59862 = c[3]; Value dt_59863 = c[4]; Value n3_59864 = c[5]; Value walkers4_59865 = c[6]; 
if (truthy(({ const Value t125766 = get(g_59859, NM(2905), SITE(85004)); truthy(t125766) ? t125766 : Value(!truthy(dt_59863)); }))) {
return undefined;
}
double hot3_59866 = (truthy(get(g_59859, NM(1090), SITE(85005))) ? 2.6 : 1.0); bool still12_59867 = (less(get(g_59859, NM(153), SITE(85006)), Value(0.0), 3) && !truthy(get(g_59859, NM(1070), SITE(85007)))); double d_59868 = ({ Value t125767 = get(g_59859, NM(78), SITE(85008)); (num(t125767) - num(get(i_59860, NM(78), SITE(85009)))); }); bool rest5_59869 = equal(get(i_59860, NM(57), SITE(85010)), TX(42)); Value home2_59870 = (rest5_59869 ? TX(17) : get(g_59859, NM(476), SITE(85011)));
if (still12_59867) {
{
(void)({ const Value t125768 = g_59859; const Value t125770 = get(t125768, NM(153), SITE(85012)); const Value t125771 = add(t125770, dt_59863); set(t125768, NM(153), t125771, SITE(85013)); t125771; });
(void)({ const bool t125772 = (!truthy(get(g_59859, NM(1101), SITE(85014))) && less(get(g_59859, NM(153), SITE(85015)), Value(0.8), 1)); set(g_59859, NM(720), Value(t125772), SITE(85016)); t125772; });
if ((!truthy(get(g_59859, NM(530), SITE(85017))) && ({ Value t125773 = get(g_59859, NM(153), SITE(85018)); less(t125773, get(g_59859, NM(76), SITE(85019)), 1); }))) {
{
(void)({ const bool t125774 = true; set(g_59859, NM(1070), Value(t125774), SITE(85020)); t125774; });
(void)({ const bool t125775 = false; set(g_59859, NM(720), Value(t125775), SITE(85021)); t125775; });
(void)({ const double t125779 = ({ const double t125778 = ({ const double t125777 = ({ const double t125776 = 0.0; set(g_59859, NM(1000), Value(t125776), SITE(85022)); t125776; }); set(g_59859, NM(1784), Value(t125777), SITE(85023)); t125777; }); set(g_59859, NM(2908), Value(t125778), SITE(85024)); t125778; }); set(g_59859, NM(1001), Value(t125779), SITE(85025)); t125779; });
}
}
(void)({ const double t125780 = 0.0; set(g_59859, NM(188), Value(t125780), SITE(85026)); t125780; });
(void)({ const double t125781 = (less(get(g_59859, NM(153), SITE(85027)), Value(0.8), 0) ? 1.0 : 0.0); set(g_59859, NM(666), Value(t125781), SITE(85028)); t125781; });
(void)({ const bool t125782 = false; set(g_59859, NM(407), Value(t125782), SITE(85029)); t125782; });
return undefined;
}
}
Value bodies7_59871 = ({ Arr* t125783 = array(1); spread(t125783, get(self, NM(911), SITE(85030))); Value{t125783}; }); Value own9_59872 = Value(array());
double ahead3_59873 = 1000000000.0;
for (Walk t125784(get(self, NM(204), SITE(85031))); t125784.next();) { Value q2_59889 = t125784.now();
{
if (equal(q2_59889, g_59859)) {
continue;
}
Value same_59890 = ({ const bool t125785 = ((std::fabs(d_59868) > 60.0) && !truthy(get(q2_59889, NM(2905), SITE(85032)))); !t125785 ? Value(t125785) : ((d_59868 > 0.0) ? get(q2_59889, NM(1070), SITE(85033)) : Value((!truthy(get(q2_59889, NM(1070), SITE(85034))) && less(get(q2_59889, NM(153), SITE(85035)), Value(0.0), 0)))); }); bool first3_59891 = (({ Value t125786 = get(q2_59889, NM(78), SITE(85036)); less(t125786, get(g_59859, NM(78), SITE(85037)), 1); }) || (({ Value t125787 = get(q2_59889, NM(78), SITE(85038)); equal(t125787, get(g_59859, NM(78), SITE(85039))); }) && ({ Value t125788 = get(q2_59889, NM(137), SITE(85040)); less(t125788, get(g_59859, NM(137), SITE(85041)), 1); })));
if (truthy(({ const Value t125789 = same_59890; !truthy(t125789) ? t125789 : Value(first3_59891); }))) {
(void)(ahead3_59873 = ({ double t125793 = ahead3_59873; Jmin(t125793, (({ double t125792 = ({ Value t125790 = get(q2_59889, NM(78), SITE(85042)); (num(t125790) - num(get(g_59859, NM(78), SITE(85043)))); }); (t125792 - (num(({ Value t125791 = get(q2_59889, NM(59), SITE(85044)); add(t125791, get(g_59859, NM(59), SITE(85045))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t125795 = ({ const Value t125794 = same_59890; !truthy(t125794) ? t125794 : Value(!first3_59891); }); !truthy(t125795) ? t125795 : Value(!less(get(g_59859, NM(653), SITE(85046)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t125796 = bodies7_59871; ({ const Value t125797[] = {q2_59889}; invoke(t125796, NM(2), SITE(85047), t125797, uint32_t(1)); }); });
if (truthy(get(q2_59889, NM(391), SITE(85048)))) {
for (Walk t125798(get(get(q2_59889, NM(391), SITE(85049)), NM(204), SITE(85050))); t125798.next();) { Value e_59892 = t125798.now();
(void)({ const Value t125799 = own9_59872; ({ const Value t125800[] = {e_59892}; invoke(t125799, NM(2), SITE(85051), t125800, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(994), SITE(85052)))) {
(void)({ const Value t125801 = bodies7_59871; ({ const Value t125802[] = {get(self, NM(994), SITE(85053))}; invoke(t125801, NM(2), SITE(85054), t125802, uint32_t(1)); }); });
}
Value all6_59874 = ({ Arr* t125803 = array(2); spread(t125803, bodies7_59871); spread(t125803, walkers4_59865); Value{t125803}; }); Value U2_59875 = ({ Value t125804 = G.YARD_1348; element(t125804, get(g_59859, NM(534), SITE(85055))); }); bool straight3_59876 = ((!truthy(get(g_59859, NM(391), SITE(85056))) && (std::fabs((num(get(g_59859, NM(706), SITE(85057))) - num(U2_59875))) < 0.21)) && (std::fabs(num(get(g_59859, NM(767), SITE(85058)))) < 0.065)); Value goal_59877 = (truthy(get(g_59859, NM(1070), SITE(85062))) ? add(({ Value t125805 = get(i_59860, NM(78), SITE(85059)); add(t125805, get(G.STOP_813, NM(131), SITE(85060))); }), Value(300.0)) : get(g_59859, NM(1058), SITE(85061))); double near13_59878 = Jmax(0.0, (num(goal_59877) - num(get(g_59859, NM(78), SITE(85063)))));
if (less(get(g_59859, NM(653), SITE(85064)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t125806 = self; ({ const Value t125807[] = {g_59859, i_59860, all6_59874, Value(0.7)}; invoke(t125806, NM(1422), SITE(85065), t125807, uint32_t(4)); }); }))) {
{
(void)({ const double t125808 = 0.0; set(g_59859, NM(653), Value(t125808), SITE(85066)); t125808; });
(void)({ const double t125809 = 0.0; set(g_59859, NM(188), Value(t125809), SITE(85067)); t125809; });
(void)({ const double t125810 = 0.3; set(g_59859, NM(2909), Value(t125810), SITE(85068)); t125810; });
}
} else {
{
(void)({ const double t125813 = ({ double t125812 = ({ Value t125811 = get(g_59859, NM(188), SITE(85069)); (num(t125811) - (1.2 * num(dt_59863))); }); Jmax(Jmax((-1.1), t125812), (-std::sqrt(((2.0 * 0.9) * num(get(g_59859, NM(653), SITE(85070))))))); }); set(g_59859, NM(188), Value(t125813), SITE(85071)); t125813; });
double q2_59893 = (num(get(g_59859, NM(188), SITE(85072))) * num(dt_59863));
(void)({ const Value t125814 = g_59859; const Value t125816 = get(t125814, NM(653), SITE(85073)); const Value t125817 = add(t125816, Value(q2_59893)); set(t125814, NM(653), t125817, SITE(85074)); t125817; });
(void)({ const double t125818 = 0.0; set(g_59859, NM(666), Value(t125818), SITE(85075)); t125818; });
if (!truthy(({ const Value t125819 = self; ({ const Value t125820[] = {g_59859, get(g_59859, NM(706), SITE(85076)), Value(q2_59893), Value(1.0), i_59860, all6_59874, dt_59863}; invoke(t125819, NM(477), SITE(85077), t125820, uint32_t(7)); }); }))) {
{
(void)({ const double t125821 = 0.0; set(g_59859, NM(653), Value(t125821), SITE(85078)); t125821; });
(void)({ const double t125822 = 0.0; set(g_59859, NM(188), Value(t125822), SITE(85079)); t125822; });
(void)({ const double t125823 = 0.4; set(g_59859, NM(2909), Value(t125823), SITE(85080)); t125823; });
return undefined;
}
}
if (less(get(g_59859, NM(653), SITE(85081)), Value(0.03), 0)) {
{
(void)({ const double t125824 = 0.0; set(g_59859, NM(653), Value(t125824), SITE(85082)); t125824; });
(void)({ const double t125825 = 0.0; set(g_59859, NM(188), Value(t125825), SITE(85083)); t125825; });
(void)({ const double t125826 = 0.0; set(g_59859, NM(2909), Value(t125826), SITE(85084)); t125826; });
}
}
return undefined;
}
}
}
}
Value p_59879 = (truthy(get(g_59859, NM(391), SITE(85093))) ? ({ Value t125827 = get(i_59860, NM(78), SITE(85085)); f997(g_59859, U2_59875, t125827, all6_59874, Value(9.0), 0.0, get(get(g_59859, NM(391), SITE(85086)), NM(2543), SITE(85087)), null, Value(true)); }) : (straight3_59876 ? ({ Value t125831 = get(i_59860, NM(78), SITE(85088)); Value t125832 = ({ Arr* t125828 = array(3); spread(t125828, bodies7_59871); spread(t125828, own9_59872); spread(t125828, walkers4_59865); Value{t125828}; }); Value t125833 = ({ const Value t125829[] = {Value(((({ Value t125830 = get(g_59859, NM(188), SITE(85089)); (num(t125830) * num(get(g_59859, NM(188), SITE(85090)))); }) / (3.0 * hot3_59866)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_256, undefined, t125829, uint32_t(3)); }); Value t125834 = ({ 0.0; undefined; }); f997(g_59859, U2_59875, t125831, t125832, t125833, 0.0, t125834, null, Value(less(get(g_59859, NM(1000), SITE(85091)), Value(3.0), 1))); }) : made(SHAPE(1505), {Value(0.0), ({ const Value t125835 = get(g_59859, NM(1002), SITE(85092)); truthy(t125835) ? t125835 : null; })})));
Value hit3_59880 = get(p_59879, NM(1002), SITE(85094)); Value stands5_59881 = ({ const Value t125837 = hit3_59880; !truthy(t125837) ? t125837 : Value((std::fabs(num(({ const Value t125836 = get(hit3_59880, NM(188), SITE(85095)); truthy(t125836) ? t125836 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t125838 = get(p_59879, NM(499), SITE(85096)); set(g_59859, NM(499), t125838, SITE(85097)); t125838; });
(void)({ const Value t125839 = hit3_59880; set(g_59859, NM(1002), t125839, SITE(85098)); t125839; });
(void)({ const Value t125844 = (truthy(({ const bool t125843 = !straight3_59876; t125843 ? Value(t125843) : ({ const Value t125842 = ({ const Value t125841 = hit3_59880; !truthy(t125841) ? t125841 : Value(less(get(p_59879, NM(499), SITE(85100)), Value(Jmin(near13_59878, 26.0)), 0)); }); !truthy(t125842) ? t125842 : stands5_59881; }); })) ? add(({ const Value t125840 = get(g_59859, NM(1784), SITE(85099)); truthy(t125840) ? t125840 : Value(0.0); }), dt_59863) : Value(0.0)); set(g_59859, NM(1784), t125844, SITE(85101)); t125844; });
(void)({ const double t125846 = (num(({ const Value t125845 = get(g_59859, NM(2909), SITE(85102)); truthy(t125845) ? t125845 : Value(0.0); })) - num(dt_59863)); set(g_59859, NM(2909), Value(t125846), SITE(85103)); t125846; });
if ((less(get(g_59859, NM(1784), SITE(85104)), Value(0.1), 1) && less(get(g_59859, NM(188), SITE(85105)), Value(0.5), 0))) {
{
(void)({ const Value t125848 = add(({ const Value t125847 = get(g_59859, NM(1000), SITE(85106)); truthy(t125847) ? t125847 : Value(0.0); }), dt_59863); set(g_59859, NM(1000), t125848, SITE(85107)); t125848; });
(void)({ const Value t125850 = g_59859; Value t125849 = get(t125850, NM(2910), SITE(85108)); if (t125849.none()) { t125849 = get(g_59859, NM(565), SITE(85110)); set(t125850, NM(2910), t125849, SITE(85109)); } t125849; });
}
} else {
if ((({ Value t125851 = get(g_59859, NM(2910), SITE(85111)); equal(t125851, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t125852 = get(g_59859, NM(565), SITE(85112)); (num(t125852) - num(get(g_59859, NM(2910), SITE(85113)))); })) > 3.0))) {
{
(void)({ const double t125853 = 0.0; set(g_59859, NM(1000), Value(t125853), SITE(85114)); t125853; });
(void)({ const Value t125854 = ({ 0.0; undefined; }); set(g_59859, NM(2910), t125854, SITE(85115)); t125854; });
}
}
}
if (truthy(get(g_59859, NM(391), SITE(85116)))) {
{
if (truthy(({ const Value t125860 = ({ const Value t125856 = ({ const bool t125855 = less(get(g_59859, NM(188), SITE(85117)), Value(0.05), 0); !t125855 ? Value(t125855) : stands5_59881; }); !truthy(t125856) ? t125856 : Value(!truthy(get(hit3_59880, NM(572), SITE(85118)))); }); !truthy(t125860) ? t125860 : Value(less(({ Value t125859 = get(g_59859, NM(391), SITE(85121)); ({ const Value t125858 = add(({ const Value t125857 = get(get(g_59859, NM(391), SITE(85119)), NM(1482), SITE(85120)); truthy(t125857) ? t125857 : Value(0.0); }), dt_59863); set(t125859, NM(1482), t125858, SITE(85122)); t125858; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t125861 = null; set(g_59859, NM(391), t125861, SITE(85123)); t125861; });
(void)({ const double t125862 = 0.0; set(g_59859, NM(2909), Value(t125862), SITE(85124)); t125862; });
}
}
}
} else {
if (((less(get(g_59859, NM(2909), SITE(85125)), Value(0.0), 2) && less(get(g_59859, NM(188), SITE(85126)), Value(3.4), 0)) && (std::fabs(d_59868) < 170.0))) {
{
(void)({ const double t125863 = 0.2; set(g_59859, NM(2909), Value(t125863), SITE(85127)); t125863; });
(void)({ const Value t125864 = null; set(g_59859, NM(1436), t125864, SITE(85128)); t125864; });
Value solid3_59894 = ({ Arr* t125865 = array(2); spread(t125865, bodies7_59871); spread(t125865, own9_59872); Value{t125865}; }); Value l_59895 = (rest5_59869 ? listed({TX(17), TX(260)}) : (equal(get(g_59859, NM(476), SITE(85131)), TX(6920)) ? listed({TX(6920), TX(461)}) : ((equal(get(g_59859, NM(476), SITE(85129)), TX(1264)) && !truthy(get(g_59859, NM(1070), SITE(85130)))) ? listed({TX(1264)}) : listed({TX(1439), TX(1264)}))));
if (truthy(({ const Value t125868 = ({ const Value t125867 = ({ const bool t125866 = (std::fabs(d_59868) > (num(get(G.STOP_813, NM(534), SITE(85132))) - 20.0)); !t125866 ? Value(t125866) : get(g_59859, NM(1070), SITE(85133)); }); !truthy(t125867) ? t125867 : Value(!rest5_59869); }); truthy(t125868) ? t125868 : Value((rest5_59869 && (d_59868 > 30.0))); }))) {
(void)({ const Value t125869 = l_59895; ({ const Value t125870[] = {TX(6920), TX(461)}; invoke(t125869, NM(2), SITE(85134), t125870, uint32_t(2)); }); });
}
if ((less(get(g_59859, NM(2908), SITE(85135)), Value(11.0), 1) && (equal(get(g_59859, NM(476), SITE(85136)), TX(6920)) || (std::fabs(d_59868) > (num(get(G.STOP_813, NM(534), SITE(85137))) - 20.0))))) {
(void)({ const bool t125871 = true; set(g_59859, NM(208), Value(t125871), SITE(85138)); t125871; });
}
if (truthy(get(g_59859, NM(208), SITE(85139)))) {
(void)({ const Value t125872 = l_59895; ({ const Value t125873[] = {TX(1728), TX(6964)}; invoke(t125872, NM(2), SITE(85140), t125873, uint32_t(2)); }); });
}

Box* plan9_59897 = box(null);
double far_2_59898 = Jmax(24.0, (3.5 * num(get(g_59859, NM(59), SITE(85141)))));
if ((!truthy(get(g_59859, NM(1070), SITE(85142))) && !equal(get(g_59859, NM(534), SITE(85143)), home2_59870))) {
{
Value q2_59905 = f9229(home2_59870, 40.0, 0.0, undefined, g_59859, i_59860, solid3_59894);
if (truthy(({ const Value t125880 = ({ const Value t125875 = q2_59905; !truthy(t125875) ? t125875 : Value(({ Value t125874 = get(get(q2_59905, NM(204), SITE(85144)), NM(76), SITE(85145)); less(t125874, add(get(g_59859, NM(1058), SITE(85146)), Value(1.2)), 2); })); }); !truthy(t125880) ? t125880 : Value(!truthy(({ const Value t125879 = get(q2_59905, NM(1002), SITE(85147)); !truthy(t125879) ? t125879 : Value(({ Value t125878 = get(q2_59905, NM(499), SITE(85148)); less(t125878, Value(({ double t125877 = ({ Value t125876 = get(g_59859, NM(1058), SITE(85149)); Jmax(num(t125876), num(get(get(q2_59905, NM(204), SITE(85150)), NM(76), SITE(85151)))); }); (t125877 - num(get(g_59859, NM(78), SITE(85152)))); })), 0); })); }))); }))) {
{
(void)(plan9_59897->v = q2_59905);
(void)({ Value t125883 = plan9_59897->v; ({ const double t125882 = ({ Value t125881 = get(g_59859, NM(1058), SITE(85153)); Jmax(num(t125881), num(add(get(get(q2_59905, NM(204), SITE(85154)), NM(76), SITE(85155)), Value(0.1)))); }); set(t125883, NM(1058), Value(t125882), SITE(85156)); t125882; }); });
}
}
}
}
if ((!truthy(plan9_59897->v) && ((!straight3_59876 || less(get(g_59859, NM(1784), SITE(85157)), Value(0.5), 1)) || less(get(g_59859, NM(2908), SITE(85158)), Value(3.0), 1)))) {
{
Value tights_59907 = (less(get(g_59859, NM(1000), SITE(85160)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t125884[] = {get(g_59859, NM(59), SITE(85159))}; call(G.tight_1362, undefined, t125884, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach8_59908 = (truthy(({ const bool t125888 = less(get(g_59859, NM(188), SITE(85161)), Value(0.1), 0); !t125888 ? Value(t125888) : ({ const Value t125887 = ({ const Value t125886 = ({ const Value t125885 = get(g_59859, NM(1070), SITE(85162)); truthy(t125885) ? t125885 : Value(!straight3_59876); }); truthy(t125886) ? t125886 : Value(!equal(get(g_59859, NM(534), SITE(85163)), home2_59870)); }); truthy(t125887) ? t125887 : Value(less(get(g_59859, NM(1784), SITE(85164)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_59910 = box(Value(0.0));
for (bool t125889 = false;; t125889 = true) { if (t125889) { r_59910 = box(r_59910->v); (void)(r_59910->v = add(r_59910->v, Value(0.4)));
 } if (!(less(r_59910->v, Value(reach8_59908), 0) && !truthy(plan9_59897->v))) break;
{
if (truthy(({ const Value t125892 = r_59910->v; !truthy(t125892) ? t125892 : Value(!truthy(({ const Value t125890 = self; ({ const Value t125891[] = {g_59859, i_59860, all6_59874, add(r_59910->v, Value(0.5))}; invoke(t125890, NM(1422), SITE(85165), t125891, uint32_t(4)); }); }))); }))) {
{
Value q2_59911 = ({ const bool t125895 = (less(r_59910->v, Value(2.0), 0) && less(get(g_59859, NM(1000), SITE(85166)), Value(8.0), 1)); !t125895 ? Value(t125895) : ({ const Value t125893 = get(self, NM(204), SITE(85167)); ({ const Value t125894[] = {Value(function(w9231, "", 1, {g_59859, i_59860, Value(reinterpret_cast<uint64_t>(r_59910), 0), self}, 2))}; invoke(t125893, NM(381), SITE(85168), t125894, uint32_t(1)); }); }); });
if (truthy(({ const Value t125901 = q2_59911; !truthy(t125901) ? t125901 : ({ const Value t125896 = self; ({ const Value t125897[] = {q2_59911, i_59860, ({ Arr* t125898 = array(4); spread(t125898, get(self, NM(911), SITE(85169))); spread(t125898, ({ const Value t125899 = get(self, NM(204), SITE(85170)); ({ const Value t125900[] = {Value(function(w9232, "", 1, {q2_59911}, 2))}; invoke(t125899, NM(53), SITE(85171), t125900, uint32_t(1)); }); })); spread(t125898, walkers4_59865); spread(t125898, (truthy(get(self, NM(994), SITE(85173))) ? listed({get(self, NM(994), SITE(85172))}) : Value(array()))); Value{t125898}; }), Value(2.2)}; invoke(t125896, NM(1422), SITE(85174), t125897, uint32_t(4)); }); }); }))) {
{
(void)({ const double t125902 = 1.7; set(q2_59911, NM(653), Value(t125902), SITE(85175)); t125902; });
(void)({ const double t125903 = 0.0; set(q2_59911, NM(188), Value(t125903), SITE(85176)); t125903; });
}
}
break;
}
}
for (Walk t125904(({ const Value t125905[] = {l_59895}; construct(global(NM(483), SITE(85177)), t125905, uint32_t(1)); })); t125904.next();) { Value V5_59914 = t125904.now();
{
if ((equal(V5_59914, get(g_59859, NM(534), SITE(85178))) && straight3_59876)) {
continue;
}
for (Walk t125906(tights_59907); t125906.next();) { Value T5_59915 = t125906.now();
if (!truthy(plan9_59897->v)) {
{
Value q2_59916 = f9229(V5_59914, far_2_59898, num(r_59910->v), T5_59915, g_59859, i_59860, solid3_59894);
if (truthy(({ const Value t125910 = ({ const Value t125907 = q2_59916; !truthy(t125907) ? t125907 : Value(f9230(q2_59916, hit3_59880, g_59859)); }); !truthy(t125910) ? t125910 : ({ const Value t125908 = self; ({ const Value t125909[] = {g_59859, element(G.YARD_1348, V5_59914)}; invoke(t125908, NM(330), SITE(85179), t125909, uint32_t(2)); }); }); }))) {
(void)(plan9_59897->v = q2_59916);
}
}
}
}
}
}
}
} }
if ((!truthy(plan9_59897->v) && !straight3_59876)) {
{
for (Walk t125911(({ const Value t125912[] = {l_59895}; construct(global(NM(483), SITE(85180)), t125912, uint32_t(1)); })); t125911.next();) { Value V5_59917 = t125911.now();
if (!truthy(plan9_59897->v)) {
{
Value q2_59918 = f9229(V5_59917, far_2_59898, 0.0, undefined, g_59859, i_59860, solid3_59894);
if (truthy(({ const Value t125918 = ({ const Value t125915 = q2_59918; !truthy(t125915) ? t125915 : Value((!truthy(get(q2_59918, NM(1002), SITE(85181))) || ({ Value t125914 = get(q2_59918, NM(499), SITE(85182)); less(t125914, add(({ Value t125913 = get(q2_59918, NM(1004), SITE(85183)); add(t125913, Value(G.KEEP3_1350)); }), Value(0.6)), 1); }))); }); !truthy(t125918) ? t125918 : ({ const Value t125916 = self; ({ const Value t125917[] = {g_59859, element(G.YARD_1348, V5_59917)}; invoke(t125916, NM(330), SITE(85184), t125917, uint32_t(2)); }); }); }))) {
(void)(plan9_59897->v = q2_59918);
}
}
}
}
}
}
}
}
if (truthy(plan9_59897->v)) {
{
Value on13_59919 = ({ const Value t125919 = walkers4_59865; ({ const Value t125920[] = {Value(function(w9233, "", 1, {Value(reinterpret_cast<uint64_t>(plan9_59897), 0), g_59859}, 2))}; invoke(t125919, NM(53), SITE(85185), t125920, uint32_t(1)); }); });
for (Walk t125921(on13_59919); t125921.next();) { Value t_59922 = t125921.now();
(void)({ Value t125923; t125923 = ({ const Value t125924 = self; const Value t125925 = get(t125924, NM(2307), SITE(85186)); if (t125925.none()) goto L125922; ({ const Value t125926[] = {get(t_59922, NM(126), SITE(85187)), Value((30.0 - num(({ const Value t125927[] = {Value(d_59868), ({ Value t125928 = G.YARD_1348; element(t125928, get(plan9_59897->v, NM(534), SITE(85188))); })}; call(G.lat_1353, undefined, t125927, uint32_t(2)); })))), Value(0.2), Value(less(get(g_59859, NM(1000), SITE(85189)), Value(6.0), 1)), Value((30.0 - num(({ const Value t125929[] = {Value(d_59868), get(g_59859, NM(706), SITE(85190))}; call(G.lat_1353, undefined, t125929, uint32_t(2)); }))))}; call(t125925, t125924, t125926, uint32_t(5)); }); }); L125922: t125923; });
}
if (truthy(({ const Value t125930 = lengthOf(on13_59919, SITE(85191)); !truthy(t125930) ? t125930 : Value(less(get(g_59859, NM(1000), SITE(85192)), Value(15.0), 0)); }))) {
{
(void)({ const Value t125931 = plan9_59897->v; set(g_59859, NM(1436), t125931, SITE(85193)); t125931; });
(void)({ const Value t125932 = element(on13_59919, 0.0); set(g_59859, NM(2236), t125932, SITE(85194)); t125932; });
}
} else {
if (truthy(get(plan9_59897->v, NM(653), SITE(85195)))) {
(void)({ const Value t125933 = get(plan9_59897->v, NM(653), SITE(85196)); set(g_59859, NM(653), t125933, SITE(85197)); t125933; });
} else {
{
(void)({ const Value t125934 = made(SHAPE(1506), {get(plan9_59897->v, NM(204), SITE(85198)), get(plan9_59897->v, NM(2543), SITE(85199)), get(g_59859, NM(565), SITE(85200))}); set(g_59859, NM(391), t125934, SITE(85201)); t125934; });
(void)({ const Value t125935 = get(plan9_59897->v, NM(534), SITE(85202)); set(g_59859, NM(534), t125935, SITE(85203)); t125935; });
if (truthy(get(plan9_59897->v, NM(1058), SITE(85204)))) {
(void)({ const Value t125936 = get(plan9_59897->v, NM(1058), SITE(85205)); set(g_59859, NM(1058), t125936, SITE(85206)); t125936; });
}
(void)({ const double t125937 = 0.0; set(g_59859, NM(1784), Value(t125937), SITE(85207)); t125937; });
(void)({ const double t125938 = 0.0; set(g_59859, NM(1000), Value(t125938), SITE(85208)); t125938; });
(void)({ const Value t125939 = ({ 0.0; undefined; }); set(g_59859, NM(2910), t125939, SITE(85209)); t125939; });
(void)(p_59879 = ({ Value t125941 = ({ Value t125940 = G.YARD_1348; element(t125940, get(g_59859, NM(534), SITE(85210))); }); Value t125942 = get(i_59860, NM(78), SITE(85211)); f997(g_59859, t125941, t125942, all6_59874, Value(9.0), 0.0, get(plan9_59897->v, NM(2543), SITE(85212)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_59882 = (!truthy(get(p_59879, NM(1002), SITE(85229))) ? 0.0 : (truthy(get(get(p_59879, NM(1002), SITE(85227)), NM(572), SITE(85228))) ? 0.6 : (truthy(({ const Value t125950 = get(g_59859, NM(391), SITE(85224)); truthy(t125950) ? t125950 : get(get(p_59879, NM(1002), SITE(85225)), NM(367), SITE(85226)); })) ? 0.1 : (truthy(({ const Value t125949 = ({ const bool t125947 = less(get(get(p_59879, NM(1002), SITE(85216)), NM(153), SITE(85217)), Value(0.0), 3); t125947 ? Value(t125947) : get(get(p_59879, NM(1002), SITE(85218)), NM(994), SITE(85219)); }); truthy(t125949) ? t125949 : Value((!truthy(get(get(p_59879, NM(1002), SITE(85220)), NM(391), SITE(85221))) && (std::fabs(num(({ const Value t125948 = get(get(p_59879, NM(1002), SITE(85222)), NM(188), SITE(85223)); truthy(t125948) ? t125948 : Value(0.0); }))) < 0.3))); })) ? ({ double t125946 = ({ double t125945 = ({ double t125944 = G.KEEP3_1350; Jmax(t125944, num(add(({ const Value t125943[] = {get(g_59859, NM(59), SITE(85213))}; call(G.need_1371, undefined, t125943, uint32_t(1)); }), Value(0.1)))); }); (t125945 + (truthy(get(g_59859, NM(1070), SITE(85214))) ? 0.5 : 0.0)); }); (t125946 + ((std::fabs(d_59868) > 60.0) ? (0.7 * num(get(g_59859, NM(59), SITE(85215)))) : 0.0)); }) : 1.6))));
double left_59883 = ({ double t125952 = (truthy(({ const Value t125951 = get(g_59859, NM(391), SITE(85230)); truthy(t125951) ? t125951 : Value(!equal(get(g_59859, NM(534), SITE(85231)), home2_59870)); })) ? 1000000000.0 : near13_59878); double t125953 = (num(get(p_59879, NM(499), SITE(85232))) - keep4_59882); Jmin(Jmin(t125952, t125953), ahead3_59873); });
if (truthy(({ const Value t125958 = ({ const Value t125957 = ({ const Value t125956 = ({ const Value t125955 = ({ const Value t125954 = get(g_59859, NM(1070), SITE(85233)); !truthy(t125954) ? t125954 : Value(!truthy(get(g_59859, NM(391), SITE(85234)))); }); !truthy(t125955) ? t125955 : Value(less(get(g_59859, NM(188), SITE(85235)), Value(0.1), 0)); }); !truthy(t125956) ? t125956 : stands5_59881; }); !truthy(t125957) ? t125957 : Value(!truthy(get(hit3_59880, NM(572), SITE(85236)))); }); !truthy(t125958) ? t125958 : Value((left_59883 < 2.0)); }))) {
(void)(left_59883 = 0.0);
}
if (truthy(({ const bool t125961 = !truthy(get(g_59859, NM(391), SITE(85237))); !t125961 ? Value(t125961) : ({ const bool t125960 = !straight3_59876; t125960 ? Value(t125960) : ({ const Value t125959 = get(g_59859, NM(1436), SITE(85238)); !truthy(t125959) ? t125959 : stands5_59881; }); }); }))) {
(void)(left_59883 = 0.0);
}
if (truthy(({ const Value t125965 = ({ const Value t125962 = get(g_59859, NM(1070), SITE(85239)); !truthy(t125962) ? t125962 : Value((d_59868 > 120.0)); }); !truthy(t125965) ? t125965 : Value(equal(({ const Value t125963 = self; ({ const Value t125964[] = {g_59859, i_59860, dt_59863}; invoke(t125963, NM(2911), SITE(85240), t125964, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_59883 = ({ double t125975 = left_59883; Jmin(t125975, ({ double t125974 = ({ Value t125973 = add(get(i_59860, NM(78), SITE(85241)), Value(152.0)); Jmin(num(t125973), (truthy(({ const Value t125972 = ({ const Value t125970 = get(self, NM(994), SITE(85248)); !truthy(t125970) ? t125970 : Value(({ Value t125969 = get(get(self, NM(994), SITE(85249)), NM(78), SITE(85250)); less(t125969, add(get(i_59860, NM(78), SITE(85251)), Value(100.0)), 1); })); }); !truthy(t125972) ? t125972 : Value(({ Value t125971 = get(get(self, NM(994), SITE(85252)), NM(78), SITE(85253)); less(t125971, get(g_59859, NM(78), SITE(85254)), 1); })); })) ? (({ double t125968 = ({ Value t125967 = get(get(self, NM(994), SITE(85242)), NM(78), SITE(85243)); (num(t125967) - (num(({ Value t125966 = get(get(self, NM(994), SITE(85244)), NM(59), SITE(85245)); add(t125966, get(g_59859, NM(59), SITE(85246))); })) / 2.0)); }); (t125968 - (1.3 * num(get(g_59859, NM(59), SITE(85247))))); }) - 3.0) : 1000000000000.0)); }); (t125974 - num(get(g_59859, NM(78), SITE(85255)))); })); }));
}
Value slow5_59884 = ({ const Value t125980 = ({ const Value t125976 = get(g_59859, NM(391), SITE(85256)); truthy(t125976) ? t125976 : Value((!truthy(get(g_59859, NM(1070), SITE(85257))) && !equal(get(g_59859, NM(534), SITE(85258)), home2_59870))); }); truthy(t125980) ? t125980 : ({ const Value t125979 = ({ const Value t125978 = ({ const Value t125977 = hit3_59880; !truthy(t125977) ? t125977 : stands5_59881; }); !truthy(t125978) ? t125978 : Value(!truthy(get(hit3_59880, NM(572), SITE(85259)))); }); !truthy(t125979) ? t125979 : Value((d_59868 > (-num(get(G.STOP_813, NM(534), SITE(85260)))))); }); }); double top3_59885 = ({ double t125986 = (truthy(({ const bool t125984 = (d_59868 < (-num(get(G.STOP_813, NM(534), SITE(85263))))); t125984 ? Value(t125984) : ({ const Value t125983 = get(g_59859, NM(1070), SITE(85264)); !truthy(t125983) ? t125983 : Value((d_59868 > 20.0)); }); })) ? ({ double t125982 = (truthy(({ const Value t125981 = get(g_59859, NM(1070), SITE(85261)); !truthy(t125981) ? t125981 : Value((d_59868 > 150.0)); })) ? 24.0 : 15.0); (t125982 * (truthy(get(g_59859, NM(1090), SITE(85262))) ? 1.7 : 1.0)); }) : (5.5 * hot3_59866)); double t125987 = (truthy(({ const Value t125985 = slow5_59884; !truthy(t125985) ? t125985 : Value((std::fabs(d_59868) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_59859, NM(59), SITE(85265))))) : 99.0); Jmin(Jmin(t125986, t125987), std::sqrt((((2.0 * 1.6) * hot3_59866) * Jmax(0.0, left_59883)))); }); Value was_59886 = get(g_59859, NM(188), SITE(85266));
(void)({ const double t125993 = Jmax(0.0, num(({ Value t125992 = get(g_59859, NM(188), SITE(85267)); add(t125992, ({ const Value t125988[] = {Value((top3_59885 - num(get(g_59859, NM(188), SITE(85268))))), Value((((-(({ Value t125990 = get(p_59879, NM(499), SITE(85269)); less(t125990, Value((1.0 + (({ Value t125989 = get(g_59859, NM(188), SITE(85270)); (num(t125989) * num(get(g_59859, NM(188), SITE(85271)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_59866) * num(dt_59863))), Value((((truthy(({ const Value t125991 = get(g_59859, NM(1070), SITE(85272)); !truthy(t125991) ? t125991 : Value((d_59868 > 150.0)); })) ? 2.6 : 1.7) * hot3_59866) * num(dt_59863)))}; call(G.clamp4_256, undefined, t125988, uint32_t(3)); })); }))); set(g_59859, NM(188), Value(t125993), SITE(85273)); t125993; });
if ((left_59883 < 0.05)) {
(void)({ const double t125994 = 0.0; set(g_59859, NM(188), Value(t125994), SITE(85274)); t125994; });
}
double go4_59887 = ({ double t125995 = (num(get(g_59859, NM(188), SITE(85275))) * num(dt_59863)); Jmin(t125995, Jmax(0.0, num(get(p_59879, NM(499), SITE(85276))))); });
if (((go4_59887 > 0.0) && !truthy(({ const Value t125996 = self; ({ const Value t125997[] = {g_59859, ({ Value t125998 = G.YARD_1348; element(t125998, get(g_59859, NM(534), SITE(85277))); }), Value(go4_59887), get(g_59859, NM(188), SITE(85278)), i_59860, all6_59874, dt_59863}; invoke(t125996, NM(477), SITE(85279), t125997, uint32_t(7)); }); })))) {
(void)({ const double t125999 = 0.0; set(g_59859, NM(188), Value(t125999), SITE(85280)); t125999; });
}
(void)({ const double t126001 = ((({ Value t126000 = get(g_59859, NM(188), SITE(85281)); less(t126000, Value((num(was_59886) - (0.4 * num(dt_59863)))), 0); }) || (!truthy(get(g_59859, NM(1070), SITE(85282))) && less(get(g_59859, NM(188), SITE(85283)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_59859, NM(666), Value(t126001), SITE(85284)); t126001; });
(void)({ const Value t126005 = ({ const Value t126004 = ({ const bool t126003 = (d_59868 < ((-num(get(G.STOP_813, NM(534), SITE(85285)))) - 20.0)); t126003 ? Value(t126003) : ({ const Value t126002 = get(g_59859, NM(1070), SITE(85286)); !truthy(t126002) ? t126002 : Value(less(Value(d_59868), get(G.STOP_813, NM(534), SITE(85287)), 1)); }); }); truthy(t126004) ? t126004 : Value(!!truthy(get(g_59859, NM(391), SITE(85288)))); }); set(g_59859, NM(407), t126005, SITE(85289)); t126005; });
if (truthy(get(g_59859, NM(391), SITE(85290)))) {
{
double gone2_59923 = ({ Value t126006 = get(g_59859, NM(565), SITE(85291)); (num(t126006) - num(get(get(g_59859, NM(391), SITE(85292)), NM(131), SITE(85293)))); });
(void)({ Value t126010 = get(g_59859, NM(391), SITE(85297)); ({ const Value t126009 = ({ const Value t126007 = get(get(g_59859, NM(391), SITE(85294)), NM(204), SITE(85295)); ({ const Value t126008[] = {Value(function(w9235, "", 1, {Value(gone2_59923)}, 2))}; invoke(t126007, NM(53), SITE(85296), t126008, uint32_t(1)); }); }); set(t126010, NM(204), t126009, SITE(85298)); t126009; }); });
if (truthy(({ const Value t126011[] = {Value(({ Value t126013 = get(g_59859, NM(706), SITE(85299)); (num(t126013) - num(({ Value t126012 = G.YARD_1348; element(t126012, get(g_59859, NM(534), SITE(85300))); }))); })), get(g_59859, NM(767), SITE(85301))}; call(G.inLane_1367, undefined, t126011, uint32_t(2)); }))) {
(void)({ const Value t126014 = null; set(g_59859, NM(391), t126014, SITE(85302)); t126014; });
}
}
}
bool waits_59888 = less(get(g_59859, NM(188), SITE(85303)), Value(0.1), 0);
(void)({ const Value t126016 = (waits_59888 ? add(({ const Value t126015 = get(g_59859, NM(1001), SITE(85304)); truthy(t126015) ? t126015 : Value(0.0); }), dt_59863) : Value(0.0)); set(g_59859, NM(1001), t126016, SITE(85305)); t126016; });
(void)({ const Value t126025 = (truthy(({ const bool t126024 = waits_59888; !t126024 ? Value(t126024) : ({ Value t126022; t126022 = ({ const Value t126023 = get(p_59879, NM(1002), SITE(85309)); if (t126023.none()) goto L126021; get(t126023, NM(994), SITE(85310)); }); L126021: t126022; }); })) ? add(({ const Value t126017 = get(g_59859, NM(2908), SITE(85306)); truthy(t126017) ? t126017 : Value(0.0); }), dt_59863) : (waits_59888 ? ({ const Value t126018 = get(g_59859, NM(2908), SITE(85307)); truthy(t126018) ? t126018 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t126020 = ({ const Value t126019 = get(g_59859, NM(2908), SITE(85308)); truthy(t126019) ? t126019 : Value(0.0); }); (num(t126020) - (num(dt_59863) * 0.5)); }))))); set(g_59859, NM(2908), t126025, SITE(85311)); t126025; });
if (truthy(({ const Value t126037 = ({ const Value t126036 = ({ const Value t126034 = ({ const Value t126030 = ({ const Value t126029 = ({ Value t126027; t126027 = ({ const Value t126028 = get(p_59879, NM(1002), SITE(85312)); if (t126028.none()) goto L126026; get(t126028, NM(994), SITE(85313)); }); L126026: t126027; }); !truthy(t126029) ? t126029 : Value(waits_59888); }); !truthy(t126030) ? t126030 : Value(!truthy(get(g_59859, NM(2912), SITE(85314)))); }); !truthy(t126034) ? t126034 : Value(({ Value t126033 = get(g_59859, NM(2908), SITE(85315)); less(t126033, ({ const Value t126032 = ({ Value t126031 = G.PATIENCE2_1441; element(t126031, get(get(get(self, NM(4), SITE(85316)), NM(79), SITE(85317)), NM(50), SITE(85318))); }); truthy(t126032) ? t126032 : Value(4.0); }), 1); })); }); !truthy(t126036) ? t126036 : Value(({ Value t126035 = get(self, NM(154), SITE(85319)); less(t126035, get(self, NM(2181), SITE(85320)), 1); })); }); !truthy(t126037) ? t126037 : Value((std::fabs(num(get(get(self, NM(994), SITE(85321)), NM(188), SITE(85322)))) < 0.5)); }))) {
{
if (!equal(({ Value t126039; t126039 = ({ const Value t126040 = self; const Value t126041 = get(t126040, NM(939), SITE(85323)); if (t126041.none()) goto L126038; ({ const Value t126042[] = {g_59859, Value((30.0 - num(({ const Value t126043[] = {Value(d_59868), get(g_59859, NM(706), SITE(85324))}; call(G.lat_1353, undefined, t126043, uint32_t(2)); }))))}; call(t126041, t126040, t126042, uint32_t(2)); }); }); L126038: t126039; }), Value(false))) {
{
(void)({ const bool t126044 = true; set(g_59859, NM(2912), Value(t126044), SITE(85325)); t126044; });
(void)({ const Value t126045 = add(get(self, NM(154), SITE(85326)), Value(9.0)); set(self, NM(2181), t126045, SITE(85327)); t126045; });
}
}
}
}
if (waits_59888) {
{
for (Walk t126046(walkers4_59865); t126046.next();) { Value t_59925 = t126046.now();
if (({ Value t126047 = get(g_59859, NM(113), SITE(85328)); f995(t126047, get(t_59925, NM(113), SITE(85329)), Value((-0.1)), undefined); })) {
(void)({ Value t126049; t126049 = ({ const Value t126050 = self; const Value t126051 = get(t126050, NM(2307), SITE(85330)); if (t126051.none()) goto L126048; ({ const Value t126052[] = {get(t_59925, NM(126), SITE(85331)), Value((30.0 - num(({ const Value t126053[] = {Value(d_59868), get(g_59859, NM(706), SITE(85332))}; call(G.lat_1353, undefined, t126053, uint32_t(2)); })))), dt_59863, Value(true)}; call(t126051, t126050, t126052, uint32_t(4)); }); }); L126048: t126049; });
}
}
if (truthy(({ const Value t126059 = ({ const Value t126058 = ({ Value t126055; t126055 = ({ const Value t126056 = get(p_59879, NM(1002), SITE(85333)); if (t126056.none()) goto L126054; get(t126056, NM(572), SITE(85334)); }); L126054: t126055; }); !truthy(t126058) ? t126058 : Value(({ Value t126057 = get(g_59859, NM(1001), SITE(85335)); less(t126057, Value((truthy(get(g_59859, NM(391), SITE(85336))) ? 0.3 : 2.5)), 1); })); }); !truthy(t126059) ? t126059 : get(get(p_59879, NM(1002), SITE(85337)), NM(126), SITE(85338)); }))) {
(void)({ Value t126061; t126061 = ({ const Value t126062 = self; const Value t126063 = get(t126062, NM(2307), SITE(85339)); if (t126063.none()) goto L126060; ({ const Value t126064[] = {get(get(p_59879, NM(1002), SITE(85340)), NM(126), SITE(85341)), Value((30.0 - num(({ const Value t126065[] = {Value(d_59868), ({ Value t126066 = G.YARD_1348; element(t126066, get(g_59859, NM(534), SITE(85342))); })}; call(G.lat_1353, undefined, t126065, uint32_t(2)); })))), dt_59863, Value(less(get(g_59859, NM(1000), SITE(85343)), Value(8.0), 1)), Value((30.0 - num(({ const Value t126067[] = {Value(d_59868), get(g_59859, NM(706), SITE(85344))}; call(G.lat_1353, undefined, t126067, uint32_t(2)); }))))}; call(t126063, t126062, t126064, uint32_t(5)); }); }); L126060: t126061; });
}
}
}
if ((!truthy(get(g_59859, NM(1070), SITE(85345))) && !truthy(get(g_59859, NM(391), SITE(85346))))) {
{
bool row7_59926 = (equal(get(g_59859, NM(534), SITE(85347)), home2_59870) && straight3_59876);
if (((row7_59926 && less(get(g_59859, NM(188), SITE(85348)), Value(0.05), 0)) && (({ Value t126068 = get(g_59859, NM(1058), SITE(85349)); (num(t126068) - num(get(g_59859, NM(78), SITE(85350)))); }) < 0.4))) {
{
(void)({ const double t126069 = 0.0; set(g_59859, NM(153), Value(t126069), SITE(85351)); t126069; });
(void)({ const bool t126070 = false; set(g_59859, NM(1090), Value(t126070), SITE(85352)); t126070; });
(void)({ const double t126071 = 0.0; set(g_59859, NM(1001), Value(t126071), SITE(85353)); t126071; });
}
} else {
if ((!equal(get(g_59859, NM(549), SITE(85354)), TX(1264)) && ((!equal(get(g_59859, NM(534), SITE(85355)), home2_59870) && (near13_59878 < 2.5)) || less(get(g_59859, NM(1001), SITE(85356)), Value(3.0), 1)))) {
{
Value q2_59928 = ({ const Value t126072 = self; ({ const Value t126073[] = {get(g_59859, NM(549), SITE(85357)), get(g_59859, NM(59), SITE(85358)), Value(true), g_59859}; invoke(t126072, NM(2907), SITE(85359), t126073, uint32_t(4)); }); });
if ((row7_59926 && (std::fabs(({ Value t126074 = get(g_59859, NM(1058), SITE(85360)); (num(t126074) - num(get(g_59859, NM(78), SITE(85361)))); })) < 2.4))) {
(void)({ const Value t126075 = get(g_59859, NM(78), SITE(85362)); set(g_59859, NM(1058), t126075, SITE(85363)); t126075; });
} else {
if (truthy(({ const Value t126082 = ({ const Value t126080 = q2_59928; !truthy(t126080) ? t126080 : Value(({ Value t126079 = get(q2_59928, NM(1058), SITE(85364)); less(t126079, ({ Value t126078 = get(g_59859, NM(78), SITE(85365)); add(t126078, (row7_59926 ? Value((-0.3)) : ({ Value t126077 = get(g_59859, NM(59), SITE(85366)); add(t126077, ({ const Value t126076[] = {get(g_59859, NM(59), SITE(85367))}; call(G.into_1369, undefined, t126076, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t126082) ? t126082 : Value((std::fabs(({ Value t126081 = get(q2_59928, NM(1058), SITE(85368)); (num(t126081) - num(get(g_59859, NM(1058), SITE(85369)))); })) > 0.3)); }))) {
{
(void)({ const Value t126083 = get(q2_59928, NM(1058), SITE(85370)); set(g_59859, NM(1058), t126083, SITE(85371)); t126083; });
(void)({ const Value t126084 = get(q2_59928, NM(1032), SITE(85372)); set(g_59859, NM(1032), t126084, SITE(85373)); t126084; });
}
} else {
if ((!equal(get(g_59859, NM(534), SITE(85374)), home2_59870) || less(get(g_59859, NM(1001), SITE(85375)), Value(25.0), 1))) {
(void)f9236(g_59859);
}
}
}
}
} else {
if ((equal(get(g_59859, NM(549), SITE(85376)), TX(1264)) && less(get(g_59859, NM(1001), SITE(85377)), Value(25.0), 1))) {
(void)({ const Value t126085 = get(g_59859, NM(78), SITE(85378)); set(g_59859, NM(1058), t126085, SITE(85379)); t126085; });
}
}
}
(void)({ const bool t126086 = false; set(g_59859, NM(720), Value(t126086), SITE(85380)); t126086; });
}
}
if (({ Value t126088 = get(g_59859, NM(78), SITE(85381)); less(t126088, add(({ Value t126087 = get(i_59860, NM(78), SITE(85382)); add(t126087, get(G.STOP_813, NM(131), SITE(85383))); }), Value(90.0)), 1); })) {
(void)({ const Value t126089 = get(self, NM(204), SITE(85384)); ({ const Value t126090[] = {n3_59864, Value(1.0)}; invoke(t126089, NM(344), SITE(85385), t126090, uint32_t(2)); }); });
}
return undefined;
}
// lookOf3 39656
Value w9248(const Call& c) { Globals& G = *now_; (void)c;     Value world_59967 = c[0]; Value i_59968 = c[1]; 
return ({ const Value t126205 = ({ const Value t126204 = ({ const Value t126202 = ({ Value t126196; t126196 = ({ const Value t126197 = get(world_59967, NM(79), SITE(85508)); const Value t126198 = get(t126197, NM(2449), SITE(85509)); if (t126198.none()) goto L126195; ({ const Value t126199[] = {world_59967, i_59968}; call(t126198, t126197, t126199, uint32_t(2)); }); }); L126195: t126196; }); truthy(t126202) ? t126202 : ({ Value t126201 = G.HERE_1456; element(t126201, ({ const Value t126200[] = {world_59967, get(i_59968, NM(78), SITE(85510))}; call(G.peopleAt_338, undefined, t126200, uint32_t(2)); })); }); }); truthy(t126204) ? t126204 : ({ Value t126203 = G.LOOK4_1453; element(t126203, get(get(world_59967, NM(79), SITE(85511)), NM(50), SITE(85512))); }); }); truthy(t126205) ? t126205 : get(G.LOOK4_1453, NM(717), SITE(85513)); });
}
// function 44167
static Sleeper g9325(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60187 = c[0]; 
Value a2_60188 = ({ const Value t127090 = S37_60187; ({ const Value t127091[] = {TX(1008)}; invoke(t127090, NM(1064), SITE(86167), t127091, uint32_t(1)); }); }); Value x_60189 = get(S37_60187, NM(7), SITE(86168));
(void)({ const Value t127092 = TX(68); set(a2_60188, NM(58), t127092, SITE(86169)); t127092; });
(void)({ const Value t127093 = TX(1060); set(a2_60188, NM(487), t127093, SITE(86170)); t127093; });
(void)(co_await Each{({ const Value t127094 = a2_60188; ({ const Value t127095[] = {x_60189, get(S37_60187, NM(139), SITE(86171))}; invoke(t127094, NM(1062), SITE(86172), t127095, uint32_t(2)); }); })});
{ double i_60190 = 0.0;
for (; ({ double t127099 = i_60190; less(Value(t127099), ({ const Value t127097 = S37_60187; ({ const Value t127098[] = {Value(3.0), Value(8.0)}; invoke(t127097, NM(146), SITE(86173), t127098, uint32_t(2)); }); }), 0); }); (i_60190 = (i_60190 + 1.0))) {
{
(void)({ const bool t127100 = true; set(a2_60188, NM(673), Value(t127100), SITE(86174)); t127100; });
(void)(co_await Each{({ const Value t127101 = a2_60188; ({ const Value t127102[] = {add(x_60189, ({ const Value t127103 = S37_60187; ({ const Value t127104[] = {Value((-1.8)), Value(1.8)}; invoke(t127103, NM(146), SITE(86175), t127104, uint32_t(2)); }); })), get(S37_60187, NM(139), SITE(86176)), made(SHAPE(251), {Value(0.7), Value(true)})}; invoke(t127101, NM(1062), SITE(86177), t127102, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127105 = a2_60188; ({ const Value t127106[] = {({ const Value t127107 = S37_60187; ({ const Value t127108[] = {TX(1060), TX(1060), TX(67)}; invoke(t127107, NM(1063), SITE(86178), t127108, uint32_t(3)); }); }), ({ const Value t127109 = S37_60187; ({ const Value t127110[] = {Value(2.0), Value(6.0)}; invoke(t127109, NM(146), SITE(86179), t127110, uint32_t(2)); }); })}; invoke(t127105, NM(1066), SITE(86180), t127106, uint32_t(2)); }); })});
if (truthy(({ const Value t127111 = S37_60187; ({ const Value t127112[] = {Value(0.15)}; invoke(t127111, NM(254), SITE(86181), t127112, uint32_t(1)); }); }))) {
{
(void)({ const Value t127113 = a2_60188; ({ const Value t127114[] = {(truthy(get(a2_60188, NM(85), SITE(86182))) ? TX(1366) : TX(1057)), Value((-20.0))}; invoke(t127113, NM(1108), SITE(86183), t127114, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t127115 = S37_60187; ({ const Value t127116[] = {Value(0.3)}; invoke(t127115, NM(254), SITE(86184), t127116, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127117 = a2_60188; ({ const Value t127118[] = {TX(1256), Value(4.0)}; invoke(t127117, NM(1066), SITE(86185), t127118, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127119 = a2_60188; ({ const Value t127120[] = {TX(1259), Value(2.0)}; invoke(t127119, NM(1066), SITE(86186), t127120, uint32_t(2)); }); })});
}
}
(void)({ const Value t127121 = ({ 0.0; undefined; }); set(a2_60188, NM(58), t127121, SITE(86187)); t127121; });
(void)({ const double t127122 = 0.0; set(a2_60188, NM(487), Value(t127122), SITE(86188)); t127122; });
(void)(co_await Each{({ const Value t127123 = a2_60188; invoke(t127123, NM(581), SITE(86189), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9325(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9325(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46684
Value w9534(const Call& c) { (void)c;   const Value H6_60833 = c.fn->held_()[0];  Value p_60845 = c[0]; 
return element(H6_60833, get(p_60845, NM(50), SITE(88799)));
}
// flowers 47188
Value w9639(const Call& c) { Globals& G = *now_; (void)c;     Value K_61391 = c[0]; Value a2_61392 = c[1]; Value x_61393 = c[2]; Value y_61394 = c[3]; Value m3_61395 = c[4]; Value t_61396 = c[5]; 
Value P15_61397 = ({ const Value t131226[] = {K_61391, a2_61392, x_61393, y_61394, m3_61395}; call(G.pen2_1554, undefined, t131226, uint32_t(5)); });
{ double i_61398 = 0.0;
for (; (i_61398 < 6.0); (i_61398 = (i_61398 + 1.0))) {
{
(void)({ const Value t131228 = P15_61397; ({ const Value t131229[] = {listed({listed({Value(((i_61398 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_61398 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t131230[] = {TX(718)}; call(t_61396, undefined, t131230, uint32_t(1)); }), Value(0.015)}; invoke(t131228, NM(49), SITE(89338), t131229, uint32_t(3)); }); });
(void)({ const Value t131231 = P15_61397; ({ const Value t131232[] = {Value(((i_61398 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t131233[] = {({ Value t131234 = listed({TX(719), TX(720), TX(7054)}); element(t131234, Jmod(i_61398, 3.0)); })}; call(t_61396, undefined, t131233, uint32_t(1)); }), Value(false)}; invoke(t131231, NM(262), SITE(89339), t131232, uint32_t(5)); }); });
}
} }
return undefined;
}
// paraglider 47572
Value w9675(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61639 = c[0]; Value x_61640 = c[1]; Value y_61641 = c[2]; Value m3_61642 = c[3]; Value d_61643 = c[4]; Value o_61644 = c[5]; 
double k_61645 = Jmax(num(m3_61642), 0.55); double R5_61646 = (5.0 * k_61645);
(void)({ const Value t131810 = ({ const Value t131807 = o_61644; ({ const Value t131808[] = {({ Value t131809 = G.HUES_1561; element(t131809, double(i32((num(get(o_61644, NM(1132), SITE(89773))) * 5.0)) | i32(0.0))); })}; invoke(t131807, NM(194), SITE(89774), t131808, uint32_t(1)); }); }); set(c2_61639, NM(27), t131810, SITE(89775)); t131810; });
(void)({ const Value t131811 = get(o_61644, NM(269), SITE(89776)); set(c2_61639, NM(179), t131811, SITE(89777)); t131811; });
(void)({ const double t131812 = 0.6; set(c2_61639, NM(183), Value(t131812), SITE(89778)); t131812; });
(void)({ const Value t131813 = c2_61639; invoke(t131813, NM(180), SITE(89779), nullptr, uint32_t(0)); });
(void)({ const Value t131814 = c2_61639; ({ const Value t131815[] = {Value((num(x_61640) - R5_61646)), Value((num(y_61641) - (5.2 * k_61645)))}; invoke(t131814, NM(187), SITE(89780), t131815, uint32_t(2)); }); });
(void)({ const Value t131816 = c2_61639; ({ const Value t131817[] = {x_61640, Value((num(y_61641) - (10.4 * k_61645))), add(x_61640, Value(R5_61646)), Value((num(y_61641) - (5.2 * k_61645)))}; invoke(t131816, NM(243), SITE(89781), t131817, uint32_t(4)); }); });
(void)({ const Value t131818 = c2_61639; ({ const Value t131819[] = {x_61640, Value((num(y_61641) - (8.4 * k_61645))), Value((num(x_61640) - R5_61646)), Value((num(y_61641) - (5.2 * k_61645)))}; invoke(t131818, NM(243), SITE(89782), t131819, uint32_t(4)); }); });
(void)({ const Value t131820 = c2_61639; invoke(t131820, NM(182), SITE(89783), nullptr, uint32_t(0)); });
(void)({ const Value t131821 = c2_61639; invoke(t131821, NM(180), SITE(89784), nullptr, uint32_t(0)); });
for (Walk t131822(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t131822.next();) { Value e_61647 = t131822.now();
{
(void)({ const Value t131823 = c2_61639; ({ const Value t131824[] = {add(x_61640, Value((num(e_61647) * R5_61646))), Value((num(y_61641) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_61647))))) * k_61645)))}; invoke(t131823, NM(187), SITE(89785), t131824, uint32_t(2)); }); });
(void)({ const Value t131825 = c2_61639; ({ const Value t131826[] = {x_61640, y_61641}; invoke(t131825, NM(186), SITE(89786), t131826, uint32_t(2)); }); });
}
}
(void)({ const double t131827 = 0.5; set(c2_61639, NM(30), Value(t131827), SITE(89787)); t131827; });
(void)({ const Value t131828 = c2_61639; invoke(t131828, NM(184), SITE(89788), nullptr, uint32_t(0)); });
(void)({ const double t131829 = 1.0; set(c2_61639, NM(30), Value(t131829), SITE(89789)); t131829; });
(void)({ const Value t131830 = get(o_61644, NM(269), SITE(89790)); set(c2_61639, NM(27), t131830, SITE(89791)); t131830; });
(void)({ const Value t131831 = c2_61639; invoke(t131831, NM(180), SITE(89792), nullptr, uint32_t(0)); });
(void)({ const Value t131832 = c2_61639; ({ const Value t131833[] = {x_61640, Value((num(y_61641) - (0.3 * k_61645))), Value(Jmax(0.6, (0.17 * k_61645))), Value(0.0), Value(G.TAU21_1560)}; invoke(t131832, NM(196), SITE(89793), t131833, uint32_t(5)); }); });
(void)({ const Value t131834 = c2_61639; ({ const Value t131835[] = {Value((num(x_61640) - ((num(d_61643) * 0.1) * k_61645))), add(y_61641, Value((0.25 * k_61645))), Value(Jmax(0.7, (0.28 * k_61645))), Value(Jmax(1.0, (0.42 * k_61645))), Value(0.0), Value(0.0), Value(G.TAU21_1560)}; invoke(t131834, NM(181), SITE(89794), t131835, uint32_t(7)); }); });
(void)({ const Value t131836 = c2_61639; ({ const Value t131837[] = {x_61640, add(y_61641, Value((0.35 * k_61645))), Value(((num(d_61643) * 0.75) * k_61645)), Value(Jmax(0.6, (0.18 * k_61645)))}; invoke(t131836, NM(245), SITE(89795), t131837, uint32_t(4)); }); });
(void)({ const Value t131838 = c2_61639; invoke(t131838, NM(182), SITE(89796), nullptr, uint32_t(0)); });
return undefined;
}
// field 48950
Value w9721(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_1845;
}
// someLane 49265
double f9847(Value X_62078, Value u_62079, Value w_62017) { Globals& G = *now_; 
const Value t132964 = listOf(f9846(X_62078, w_62017)); Value n3_62080 = element(t132964, 0.0); Value m3_62081 = element(t132964, 1.0); Value q2_62082 = element(t132964, 2.0); double k_62083 = ((num(u_62079) * num(({ Value t132965 = add(n3_62080, m3_62081); add(t132965, Value((0.7 * num(n3_62080)))); }))) - 0.7);
return (((k_62083 < 0.0) || (k_62083 < 1.0)) ? 0.0 : (less(Value(k_62083), n3_62080, 0) ? ({ double t132967 = G.LANE_264; (t132967 * num(({ const Value t132966[] = {Value(k_62083)}; call(G.floor4_1599, undefined, t132966, uint32_t(1)); }))); }) : ({ double t132973 = ({ Value t132969 = ({ const Value t132968[] = {q2_62082}; call(G.base_271, undefined, t132968, uint32_t(1)); }); (num(t132969) - G.OURS_265); }); (t132973 + ({ double t132972 = G.LANE_264; (t132972 * num(({ const Value t132970[] = {Value((num(m3_62081) - 1.0)), ({ const Value t132971[] = {Value((k_62083 - num(n3_62080)))}; call(G.floor4_1599, undefined, t132971, uint32_t(1)); })}; call(G.min9_1601, undefined, t132970, uint32_t(2)); }))); })); })));
}
Value w9847(const Call& c) { (void)c; const Value w_62017 = c.fn->held_()[0]; return Value(f9847(c[0], c[1], w_62017)); }
// function 49346
Value w9862(const Call& c) { (void)c;     Value q2_62176 = c[0]; 
return ({ const Value t133103 = get(q2_62176, NM(1595), SITE(90689)); truthy(t133103) ? t133103 : Value(0.0); });
}
// mmh 51451
Value w10005(const Call& c) { Globals& G = *now_; (void)c;     Value r_63214 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t134841[] = {r_63214}; call(G.clamp4_256, undefined, t134841, uint32_t(1)); })), 2.6)));
}
// film 51457
Value w10006(const Call& c) { (void)c;     Value i_63215 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_63215))));
}
// road 53478
Value w10169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64117 = c[0]; Value R5_64118 = c[1]; 
const Value t137701 = K_64117; needObject(t137701); Value c2_64119 = get(t137701, NM(160), SITE(93865)); Value box10_64120 = get(t137701, NM(113), SITE(93866)); Value right_64121 = get(t137701, NM(327), SITE(93867)); Value css12_64122 = get(t137701, NM(263), SITE(93868)); Value mixc17_64123 = get(t137701, NM(264), SITE(93869)); Value L3_64124 = get(t137701, NM(192), SITE(93870)); Value here3_64125 = get(t137701, NM(151), SITE(93871)); Value PX_64126 = get(t137701, NM(323), SITE(93872)); Value PY_64127 = get(t137701, NM(324), SITE(93873)); Value world_64128 = get(t137701, NM(150), SITE(93874)); Value WHITE34_64129 = get(t137701, NM(1162), SITE(93875)); Value smear_64130 = get(t137701, NM(398), SITE(93876)); Value W9_64131 = get(self, NM(924), SITE(93877)); Value g_64132 = get(W9_64131, NM(392), SITE(93878));
if (truthy(get(here3_64125, NM(482), SITE(93879)))) {
return undefined;
}
Value wet7_64133 = get(here3_64125, NM(520), SITE(93880)); Value sky2_64134 = ({ const Value t137702[] = {get(L3_64124, NM(303), SITE(93881)), WHITE34_64129, Value((0.18 * num(get(L3_64124, NM(293), SITE(93882)))))}; call(mixc17_64123, undefined, t137702, uint32_t(3)); }); Value hh_64135 = ({ const Value t137703[] = {get(here3_64125, NM(42), SITE(93883)), get(R5_64118, NM(1510), SITE(93884))}; call(PY_64127, undefined, t137703, uint32_t(2)); }); Value hn_64136 = ({ const Value t137704[] = {get(here3_64125, NM(42), SITE(93885)), Value(28.1)}; call(PY_64127, undefined, t137704, uint32_t(2)); });
(void)({ const Value t137705 = TX(320); set(c2_64119, NM(178), t137705, SITE(93886)); t137705; });

if (less(wet7_64133, Value(0.05), 1)) {
{
Value d_64145 = ({ const Value t137706 = c2_64119; ({ const Value t137707[] = {Value(0.0), Value((num(hh_64135) - 3.0)), Value(0.0), add(hn_64136, Value(3.0))}; invoke(t137706, NM(295), SITE(93887), t137707, uint32_t(4)); }); });
double mud_64146 = (1.0 - ({ double t137710 = (0.85 * num(({ const Value t137708 = get(R5_64118, NM(60), SITE(93888)); ({ const Value t137709[] = {Value(function(w10174, "", 2, {}, 2)), Value(0.0)}; invoke(t137708, NM(470), SITE(93889), t137709, uint32_t(2)); }); }))); (t137710 / num(lengthOf(get(R5_64118, NM(60), SITE(93890)), SITE(93891)))); }));
(void)({ const Value t137711 = d_64145; ({ const Value t137712[] = {Value(0.0), ({ const Value t137713[] = {sky2_64134, Value(((0.34 * num(wet7_64133)) * mud_64146))}; call(css12_64122, undefined, t137713, uint32_t(2)); })}; invoke(t137711, NM(45), SITE(93892), t137712, uint32_t(2)); }); });
(void)({ const Value t137714 = d_64145; ({ const Value t137715[] = {Value(1.0), ({ const Value t137716[] = {({ const Value t137717[] = {get(L3_64124, NM(13), SITE(93893)), get(L3_64124, NM(79), SITE(93894)), Value(0.5)}; call(mixc17_64123, undefined, t137717, uint32_t(3)); }), Value(((0.34 * num(wet7_64133)) * mud_64146))}; call(css12_64122, undefined, t137716, uint32_t(2)); })}; invoke(t137714, NM(45), SITE(93895), t137715, uint32_t(2)); }); });
(void)({ Value t137718 = get(R5_64118, NM(1425), SITE(93896)); f10173(t137718, get(R5_64118, NM(1426), SITE(93897)), c2_64119, R5_64118); });
(void)({ const Value t137719 = d_64145; set(c2_64119, NM(27), t137719, SITE(93898)); t137719; });
(void)({ const Value t137720 = c2_64119; invoke(t137720, NM(182), SITE(93899), nullptr, uint32_t(0)); });
double line9_64147 = ((less(get(here3_64125, NM(134), SITE(93902)), Value(0.04), 0) && less(get(here3_64125, NM(1307), SITE(93903)), Value(0.1), 0)) ? ({ Value t137723 = ({ const Value t137721[] = {Value((0.24 - num(get(g_64132, NM(539), SITE(93900))))), Value(0.0), Value(0.2)}; call(G.ease_259, undefined, t137721, uint32_t(3)); }); (num(t137723) * num(({ const Value t137722[] = {get(g_64132, NM(539), SITE(93901)), Value(0.002), Value(0.05)}; call(G.ease_259, undefined, t137722, uint32_t(3)); }))); }) : 0.0);
if (((line9_64147 > 0.03) && less(smear_64130, Value(9.0), 0))) {
{
(void)({ const Value t137726 = ({ const Value t137724[] = {({ const Value t137725[] = {get(R5_64118, NM(1342), SITE(93904)), WHITE34_64129, Value(0.08)}; call(mixc17_64123, undefined, t137725, uint32_t(3)); }), Value((0.7 * line9_64147))}; call(css12_64122, undefined, t137724, uint32_t(2)); }); set(c2_64119, NM(27), t137726, SITE(93905)); t137726; });
for (Walk t137727(({ const Value t137728 = R5_64118; invoke(t137728, NM(1532), SITE(93906), nullptr, uint32_t(0)); })); t137727.next();) { Value z_64150 = t137727.now();
{
(void)f10170(z_64150, 0.3, c2_64119, R5_64118);
(void)({ const Value t137729 = c2_64119; invoke(t137729, NM(182), SITE(93907), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_64132, NM(2961), SITE(93908)), Value(0.05), 1) || less(get(here3_64125, NM(2959), SITE(93909)), Value(0.03), 1))) {
{
(void)({ Value t137730 = get(R5_64118, NM(1425), SITE(93910)); f10173(t137730, get(R5_64118, NM(1426), SITE(93911)), c2_64119, R5_64118); });
(void)({ const Value t137734 = ({ const Value t137731[] = {({ const Value t137732[] = {get(L3_64124, NM(303), SITE(93912)), WHITE34_64129, Value(0.5)}; call(mixc17_64123, undefined, t137732, uint32_t(3)); }), Value(({ double t137733 = (0.16 * num(get(g_64132, NM(2961), SITE(93913)))); (t137733 + (0.22 * num(get(here3_64125, NM(2959), SITE(93914))))); }))}; call(css12_64122, undefined, t137731, uint32_t(2)); }); set(c2_64119, NM(27), t137734, SITE(93915)); t137734; });
(void)({ const Value t137735 = c2_64119; invoke(t137735, NM(182), SITE(93916), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_64125, NM(1307), SITE(93917)), Value(0.02), 1)) {
{
Value q2_64151 = ({ const Value t137736[] = {get(here3_64125, NM(1307), SITE(93918)), Value(0.0), Value(0.8)}; call(G.ease_259, undefined, t137736, uint32_t(3)); }); Value snow2_64152 = ({ const Value t137737[] = {get(L3_64124, NM(79), SITE(93919)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t137738 = (0.22 + (0.16 * num(get(L3_64124, NM(351), SITE(93920))))); (t137738 + (0.62 * num(get(L3_64124, NM(293), SITE(93921))))); }))}; call(mixc17_64123, undefined, t137737, uint32_t(3)); });
(void)({ Value t137739 = get(R5_64118, NM(1425), SITE(93922)); f10173(t137739, get(R5_64118, NM(1426), SITE(93923)), c2_64119, R5_64118); });
(void)({ const Value t137741 = ({ const Value t137740[] = {snow2_64152, Value((0.9 * num(q2_64151)))}; call(css12_64122, undefined, t137740, uint32_t(2)); }); set(c2_64119, NM(27), t137741, SITE(93924)); t137741; });
(void)({ const Value t137742 = c2_64119; invoke(t137742, NM(182), SITE(93925), nullptr, uint32_t(0)); });
Value slush_64153 = ({ const Value t137743[] = {snow2_64152, get(R5_64118, NM(1342), SITE(93926)), Value((0.95 - (0.25 * num(({ const Value t137744[] = {get(here3_64125, NM(1307), SITE(93927)), Value(0.6), Value(1.0)}; call(G.ease_259, undefined, t137744, uint32_t(3)); })))))}; call(mixc17_64123, undefined, t137743, uint32_t(3)); });
(void)({ const Value t137747 = ({ const Value t137745[] = {slush_64153, Value((0.9 * (1.0 - (0.35 * num(({ const Value t137746[] = {get(here3_64125, NM(1307), SITE(93928)), Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t137746, uint32_t(3)); }))))))}; call(css12_64122, undefined, t137745, uint32_t(2)); }); set(c2_64119, NM(27), t137747, SITE(93929)); t137747; });
for (Walk t137748(({ const Value t137749 = R5_64118; invoke(t137749, NM(1532), SITE(93930), nullptr, uint32_t(0)); })); t137748.next();) { Value z_64154 = t137748.now();
{
(void)f10170(z_64154, 0.24, c2_64119, R5_64118);
(void)({ const Value t137750 = c2_64119; invoke(t137750, NM(182), SITE(93931), nullptr, uint32_t(0)); });
}
}
{
Value grit_64155 = ({ const Value t137751[] = {snow2_64152, ({ const Value t137752 = L3_64124; ({ const Value t137753[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t137752, NM(297), SITE(93932), t137753, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_64123, undefined, t137751, uint32_t(3)); }); Value n3_64156 = get(R5_64118, NM(1338), SITE(93933)); Value dX_64157 = get(R5_64118, NM(1336), SITE(93934));
(void)({ const Value t137755 = ({ const Value t137754[] = {grit_64155, Value((0.34 * num(q2_64151)))}; call(css12_64122, undefined, t137754, uint32_t(2)); }); set(c2_64119, NM(27), t137755, SITE(93935)); t137755; });
(void)({ Value t137756 = Value(function(w10176, "", 1, {R5_64118}, 2)); Value t137757 = Value(function(w10177, "", 1, {R5_64118}, 2)); f10175(t137756, t137757, G.sanded_1616, c2_64119, K_64117, dX_64157, n3_64156, PX_64126, PY_64127, world_64128); });
(void)({ const Value t137759 = ({ const Value t137758[] = {grit_64155, Value((0.42 * num(q2_64151)))}; call(css12_64122, undefined, t137758, uint32_t(2)); }); set(c2_64119, NM(27), t137759, SITE(93936)); t137759; });
Value some2_64159 = Value(function(w10178, "some2", 1, {world_64128}, 2));
(void)({ Value t137760 = Value(function(w10179, "", 1, {R5_64118}, 2)); f10175(t137760, Value(function(w10180, "", 1, {R5_64118}, 2)), some2_64159, c2_64119, K_64117, dX_64157, n3_64156, PX_64126, PY_64127, world_64128); });
(void)({ Value t137761 = Value(function(w10181, "", 1, {R5_64118}, 2)); f10175(t137761, Value(function(w10182, "", 1, {R5_64118}, 2)), some2_64159, c2_64119, K_64117, dX_64157, n3_64156, PX_64126, PY_64127, world_64128); });
}
(void)({ const Value t137764 = ({ const Value t137762[] = {({ const Value t137763[] = {snow2_64152, get(L3_64124, NM(13), SITE(93937)), Value(0.25)}; call(mixc17_64123, undefined, t137763, uint32_t(3)); }), Value((0.5 * num(q2_64151)))}; call(css12_64122, undefined, t137762, uint32_t(2)); }); set(c2_64119, NM(27), t137764, SITE(93938)); t137764; });
(void)({ const Value t137765 = c2_64119; invoke(t137765, NM(180), SITE(93939), nullptr, uint32_t(0)); });
for (Walk t137766(({ Arr* t137768 = array(2); spread(t137768, (truthy(get(K_64117, NM(441), SITE(93940))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t137768->push(listed({Value(28.4), Value(0.16)})); Value{t137768}; })); t137766.next();) { const Value t137767 = listOf(t137766.now()); Value z_64177 = element(t137767, 0.0); Value up6_64178 = element(t137767, 1.0);
{
double m3_64179 = ({ Value t137769 = get(K_64117, NM(202), SITE(93941)); (num(t137769) / num(add(z_64177, get(K_64117, NM(314), SITE(93942))))); });
{ double X_64180 = (std::floor((num(get(K_64117, NM(148), SITE(93943))) / 2.6)) * 2.6);
for (; ({ double t137771 = X_64180; less(Value(t137771), get(K_64117, NM(149), SITE(93944)), 0); }); (void)(X_64180 = (X_64180 + 2.6))) {
{
Value h4_64181 = ({ const Value t137772[] = {get(world_64128, NM(137), SITE(93945)), Value((2110.0 + double(i32(num(z_64177)) | i32(0.0)))), Value(Jround((X_64180 / 2.6)))}; call(G.hash_260, undefined, t137772, uint32_t(3)); });
(void)({ const Value t137773 = c2_64119; ({ const Value t137774[] = {({ const Value t137775[] = {Value(({ double t137777 = X_64180; (t137777 + (2.6 * num(({ const Value t137776[] = {get(world_64128, NM(137), SITE(93946)), Value((2112.0 + double(i32(num(z_64177)) | i32(0.0)))), Value(Jround((X_64180 / 2.6)))}; call(G.hash_260, undefined, t137776, uint32_t(3)); })))); })), z_64177}; call(PX_64126, undefined, t137775, uint32_t(2)); }), ({ const Value t137778[] = {({ Value t137781 = ({ const Value t137779 = world_64128; ({ const Value t137780[] = {Value(X_64180)}; invoke(t137779, NM(42), SITE(93947), t137780, uint32_t(1)); }); }); add(t137781, Value((num(up6_64178) * num(h4_64181)))); }), z_64177}; call(PY_64127, undefined, t137778, uint32_t(2)); }), Value(({ double t137782 = ((0.7 + (1.6 * num(h4_64181))) * m3_64179); (t137782 + ((num(smear_64130) * m3_64179) * 0.3)); })), Value(Jmax(0.8, ((num(up6_64178) * num(h4_64181)) * m3_64179)))}; invoke(t137773, NM(245), SITE(93948), t137774, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t137783 = c2_64119; invoke(t137783, NM(182), SITE(93949), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_64125, NM(821), SITE(93950)), Value(0.03), 1)) {
{
Value sand3_64182 = ({ const Value t137784 = L3_64124; ({ const Value t137785[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t137784, NM(297), SITE(93951), t137785, uint32_t(1)); }); }); Value z0_64183 = element(get(R5_64118, NM(1426), SITE(93952)), 0.0); double dz__64184 = (num(get(R5_64118, NM(1510), SITE(93953))) - 28.0); double cell3_64185 = 9.0;
(void)({ const Value t137786 = c2_64119; invoke(t137786, NM(180), SITE(93954), nullptr, uint32_t(0)); });
{ double e_64186 = 0.0;
for (; (e_64186 < 7.0); (e_64186 = (e_64186 + 1.0))) {
{
Value z_64187 = add(z0_64183, Value(((dz__64184 * (e_64186 + 0.5)) / 7.0))); double m3_64188 = ({ Value t137788 = get(K_64117, NM(202), SITE(93955)); (num(t137788) / num(add(z_64187, get(K_64117, NM(314), SITE(93956))))); }); double run9_64189 = ({ double t137790 = (num(get(self, NM(1228), SITE(93957))) * 0.22); (t137790 * (0.8 + (0.4 * num(({ const Value t137789[] = {Value(2.0), Value(e_64186)}; call(G.hash_260, undefined, t137789, uint32_t(2)); }))))); });
{ double i_64190 = std::floor((num(add(get(K_64117, NM(148), SITE(93958)), Value(run9_64189))) / cell3_64185));
for (; ({ double t137792 = i_64190; (t137792 <= (num(add(get(K_64117, NM(149), SITE(93959)), Value(run9_64189))) / cell3_64185)); }); (i_64190 = (i_64190 + 1.0))) {
{
double q2_64191 = ({ double t137794 = (num(({ const Value t137793[] = {get(world_64128, NM(137), SITE(93960)), Value((2120.0 + e_64186)), Value(i_64190)}; call(G.hash_260, undefined, t137793, uint32_t(3)); })) - 1.0); (t137794 + (0.85 * num(get(here3_64125, NM(821), SITE(93961))))); });
if ((q2_64191 < 0.0)) {
continue;
}
double X_64192 = ({ double t137796 = ((i_64190 * cell3_64185) - run9_64189); (t137796 + (cell3_64185 * num(({ const Value t137795[] = {get(world_64128, NM(137), SITE(93962)), Value((2131.0 + (7.0 * e_64186))), Value(i_64190)}; call(G.hash_260, undefined, t137795, uint32_t(3)); })))); }); double l_64193 = ((2.0 + (9.0 * q2_64191)) * (1.0 + (num(smear_64130) * 0.3))); Value x_64194 = ({ const Value t137797[] = {Value(X_64192), z_64187}; call(PX_64126, undefined, t137797, uint32_t(2)); }); Value y_64195 = ({ const Value t137798[] = {({ const Value t137799 = world_64128; ({ const Value t137800[] = {Value(X_64192)}; invoke(t137799, NM(42), SITE(93963), t137800, uint32_t(1)); }); }), z_64187}; call(PY_64127, undefined, t137798, uint32_t(2)); }); double t_64196 = Jmax(0.7, (((0.1 + (0.22 * q2_64191)) * m3_64188) * 0.5));
(void)({ const Value t137801 = c2_64119; ({ const Value t137802[] = {Value((num(x_64194) - (l_64193 * m3_64188))), y_64195}; invoke(t137801, NM(187), SITE(93964), t137802, uint32_t(2)); }); });
(void)({ const Value t137803 = c2_64119; ({ const Value t137804[] = {x_64194, Value((num(y_64195) - t_64196)), add(x_64194, Value(((l_64193 * m3_64188) * 0.6))), y_64195}; invoke(t137803, NM(243), SITE(93965), t137804, uint32_t(4)); }); });
(void)({ const Value t137805 = c2_64119; ({ const Value t137806[] = {x_64194, add(y_64195, Value((t_64196 * 0.8))), Value((num(x_64194) - (l_64193 * m3_64188))), y_64195}; invoke(t137805, NM(243), SITE(93966), t137806, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t137808 = ({ const Value t137807[] = {sand3_64182, Value((0.34 + (0.3 * num(get(here3_64125, NM(821), SITE(93967))))))}; call(css12_64122, undefined, t137807, uint32_t(2)); }); set(c2_64119, NM(27), t137808, SITE(93968)); t137808; });
(void)({ const Value t137809 = c2_64119; invoke(t137809, NM(182), SITE(93969), nullptr, uint32_t(0)); });
{ double i_64197 = 0.0;
for (; (i_64197 < 5.0); (i_64197 = (i_64197 + 1.0))) {
{
double G17_64198 = (50.0 + (35.0 * num(({ const Value t137811[] = {Value(43.0), Value(i_64197)}; call(G.hash_260, undefined, t137811, uint32_t(2)); })))); const Value t137815 = listOf(({ const Value t137812[] = {({ const Value t137813[] = {Value(42.0), Value(i_64197)}; call(G.hash_260, undefined, t137813, uint32_t(2)); }), Value(G17_64198), ({ Value t137814 = get(self, NM(78), SITE(93970)); add(t137814, get(self, NM(1228), SITE(93971))); })}; call(G.pass_1745, undefined, t137812, uint32_t(3)); })); Value d_64199 = element(t137815, 0.0); Value j_64200 = element(t137815, 1.0); double X_64201 = (num(d_64199) - (G17_64198 * 0.35)); Value z_64202 = add(z0_64183, Value((dz__64184 * num(({ const Value t137816[] = {Value(41.0), Value(i_64197), j_64200}; call(G.hash_260, undefined, t137816, uint32_t(3)); }))))); double m3_64203 = ({ Value t137817 = get(K_64117, NM(202), SITE(93972)); (num(t137817) / num(add(z_64202, get(K_64117, NM(314), SITE(93973))))); }); Value q2_64204 = ({ const Value t137818[] = {Value(44.0), Value(i_64197), j_64200}; call(G.hash_260, undefined, t137818, uint32_t(3)); });
(void)({ Value t137823 = ({ const Value t137819[] = {add(get(self, NM(78), SITE(93974)), Value(X_64201)), z_64202}; call(PX_64126, undefined, t137819, uint32_t(2)); }); Value t137824 = ({ const Value t137820[] = {({ Value t137821 = add(get(here3_64125, NM(42), SITE(93975)), Value(0.15)); add(t137821, Value((0.2 * num(q2_64204)))); }), z_64202}; call(PY_64127, undefined, t137820, uint32_t(2)); }); double t137825 = ((5.0 + (10.0 * num(q2_64204))) * m3_64203); double t137826 = ((0.3 + (0.4 * num(({ const Value t137822[] = {Value(45.0), Value(i_64197), j_64200}; call(G.hash_260, undefined, t137822, uint32_t(3)); })))) * m3_64203); f1856(c2_64119, t137823, t137824, Value(t137825), Value(t137826), sand3_64182, Value((0.42 * num(get(here3_64125, NM(821), SITE(93976)))))); });
}
} }
}
}
(void)({ const Value t137827 = self; ({ const Value t137828[] = {K_64117, R5_64118}; invoke(t137827, NM(1895), SITE(93977), t137828, uint32_t(2)); }); });
(void)({ const Value t137829 = self; ({ const Value t137830[] = {K_64117, R5_64118}; invoke(t137829, NM(282), SITE(93978), t137830, uint32_t(2)); }); });
return undefined;
}
// function 53544
Value w10177(const Call& c) { (void)c;   const Value R5_64118 = c.fn->held_()[0];  Value i_64171 = c[0]; 
return Value((num(element(get(R5_64118, NM(1425), SITE(94006)), i_64171)) - 0.1));
}
// o 54261
Value w10227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64873 = c[0]; Value b_64874 = c[1]; Value r_64875 = c[2]; Value f3_64876 = c[3]; Value t138982 = c[4]; if (t138982.undef()) t138982 = Value(1.0); Value s2_64877 = t138982; Value lw_64878 = c[5]; 
Value x_64879 = get(self, NM(7), SITE(94922));
(void)({ const Value t138983 = x_64879; invoke(t138983, NM(180), SITE(94923), nullptr, uint32_t(0)); });
(void)({ const Value t138984 = x_64879; ({ const Value t138985[] = {a2_64873, b_64874, r_64875, Value(0.0), Value(G.TAU29_1756)}; invoke(t138984, NM(196), SITE(94924), t138985, uint32_t(5)); }); });
if (truthy(f3_64876)) {
{
(void)({ const Value t138986 = f3_64876; set(x_64879, NM(27), t138986, SITE(94925)); t138986; });
(void)({ const Value t138987 = x_64879; invoke(t138987, NM(182), SITE(94926), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138988 = self; ({ const Value t138989[] = {s2_64877, lw_64878}; invoke(t138988, NM(269), SITE(94927), t138989, uint32_t(2)); }); });
return undefined;
}
// function 54911
Value w10298(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65148 = c.fn->held_()[0]; const Value f3_65149 = c.fn->held_()[1]; const Value d_65150 = c.fn->held_()[2]; const Value w_65151 = c.fn->held_()[3];  Value p2_65162 = c[0]; 
return ({ const Value t139815[] = {p2_65162, s2_65148, f3_65149, d_65150, w_65151}; call(G.head2_1815, undefined, t139815, uint32_t(5)); });
}
// S6 57129
Value w10441(const Call& c) { (void)c;     Value u_65726 = c[0]; 
return Value(({ double t140884 = (num(u_65726) * num(u_65726)); (t140884 * (3.0 - (2.0 * num(u_65726)))); }));
}
// speck 57230
Value w10450(const Call& c) { Globals& G = *now_; (void)c;     Value c2_65750 = c[0]; 
Value p_65751 = ({ const Value t140926 = G.specks_1942; ({ const Value t140927[] = {c2_65750}; invoke(t140926, NM(197), SITE(96049), t140927, uint32_t(1)); }); });
if (({ Value t140928 = p_65751; equal(t140928, ({ 0.0; undefined; })); })) {
{
const Value t140929 = f1806(Value(128.0), Value(128.0), undefined, undefined); needObject(t140929); Value can5_65752 = get(t140929, NM(831), SITE(96050)); Value g_65753 = get(t140929, NM(266), SITE(96051)); Value d_65754 = ({ Value t140931; t140931 = ({ const Value t140932 = g_65753; const Value t140933 = get(t140932, NM(791), SITE(96052)); if (t140933.none()) goto L140930; ({ const Value t140934[] = {Value(128.0), Value(128.0)}; call(t140933, t140932, t140934, uint32_t(2)); }); }); L140930: t140931; });
if (truthy(d_65754)) {
{
{ double i_65755 = 0.0;
for (; (i_65755 < 16384.0); (i_65755 = (i_65755 + 1.0))) {
{
double v_65756 = ({ double t140939 = (num(({ Value t140936 = G.GRAIN_263; element(t140936, double(i32((i_65755 * 5.0)) & i32(8191.0))); })) * 128.0); (t140939 + (num(({ Value t140938 = G.GRAIN_263; element(t140938, double(i32(({ double t140937 = (i_65755 * 3.0); (t140937 + (double(i32(i_65755) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_65757 = (i_65755 * 4.0);
(void)({ const double t140940 = v_65756; put(get(d_65754, NM(587), SITE(96053)), Value(o_65757), Value(t140940)); t140940; });
(void)({ const double t140941 = v_65756; put(get(d_65754, NM(587), SITE(96054)), Value((o_65757 + 1.0)), Value(t140941)); t140941; });
(void)({ const double t140942 = v_65756; put(get(d_65754, NM(587), SITE(96055)), Value((o_65757 + 2.0)), Value(t140942)); t140942; });
(void)({ const double t140943 = 255.0; put(get(d_65754, NM(587), SITE(96056)), Value((o_65757 + 3.0)), Value(t140943)); t140943; });
}
} }
(void)({ const Value t140944 = g_65753; ({ const Value t140945[] = {d_65754, Value(0.0), Value(0.0)}; invoke(t140944, NM(593), SITE(96057), t140945, uint32_t(3)); }); });
}
}
(void)(p_65751 = ({ const Value t140952 = ({ const Value t140951 = d_65754; !truthy(t140951) ? t140951 : ({ Value t140947; t140947 = ({ const Value t140948 = c2_65750; const Value t140949 = get(t140948, NM(3034), SITE(96058)); if (t140949.none()) goto L140946; ({ const Value t140950[] = {can5_65752, TX(7383)}; call(t140949, t140948, t140950, uint32_t(2)); }); }); L140946: t140947; }); }); truthy(t140952) ? t140952 : null; }));
(void)({ const Value t140953 = G.specks_1942; ({ const Value t140954[] = {c2_65750, p_65751}; invoke(t140953, NM(200), SITE(96059), t140954, uint32_t(2)); }); });
}
}
return p_65751;
}
// drop 57330
Value w10464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_65792 = c[0]; Value e_65793 = c[1]; 
(void)({ const Value t141052 = get(self, NM(265), SITE(96145)); ({ const Value t141053[] = {k_65792}; invoke(t141052, NM(528), SITE(96146), t141053, uint32_t(1)); }); });
(void)({ const Value t141054 = self; const Value t141056 = get(t141054, NM(3035), SITE(96147)); const double t141057 = (num(t141056) - (({ Value t141058 = get(e_65793, NM(924), SITE(96148)); (num(t141058) * num(get(e_65793, NM(221), SITE(96149)))); }) * 4.0)); set(t141054, NM(3035), Value(t141057), SITE(96150)); t141057; });
(void)({ Value t141061 = get(e_65793, NM(350), SITE(96153)); ({ const double t141060 = ({ const double t141059 = 0.0; set(get(e_65793, NM(350), SITE(96151)), NM(42), Value(t141059), SITE(96152)); t141059; }); set(t141061, NM(29), Value(t141060), SITE(96154)); t141060; }); });
return undefined;
}
// function 57400
Value w10468(const Call& c) { (void)c;   const Value turn6_65822 = c.fn->held_()[0]; const Value X_65824 = c.fn->held_()[1]; const Value paint4_65823 = c.fn->held_()[2];   
return ({ const Value t141151[] = {X_65824, paint4_65823}; call(turn6_65822, undefined, t141151, uint32_t(2)); });
}
// lago 64161
Value w10665(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67108 = c[0]; Value X_67109 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t144337[] = {sd_67108, Value(1421.0), Value((num(X_67109) / 3400.0))}; call(G.noise_261, undefined, t144337, uint32_t(3)); })))));
}
// function 64291
Value w10694(const Call& c) { (void)c;     Value R5_67260 = c[0]; 
return Value((truthy(get(R5_67260, NM(1901), SITE(98315))) ? 1.0 : 0.0));
}
// function 64549
Value w10726(const Call& c) { (void)c;   const Value b_67367 = c.fn->held_()[0]; const Value u_67368 = c.fn->held_()[1];  Value q2_67369 = c[0]; Value i_67370 = c[1]; 
return add(q2_67369, Value(((num(element(b_67367, i_67370)) - num(q2_67369)) * num(u_67368))));
}
// summitcross 65158
Value w10784(const Call& c) { Globals& G = *now_; (void)c;     Value K_67619 = c[0]; Value q2_67620 = c[1]; Value T5_67621 = c[2]; 
Value P15_67622 = f139(K_67619, T5_67621, undefined);
(void)({ const Value t145256 = P15_67622; ({ const Value t145257[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t145256, NM(275), SITE(98736), t145257, uint32_t(2)); }); });
(void)({ const Value t145258 = P15_67622; ({ const Value t145259[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t145258, NM(113), SITE(98737), t145259, uint32_t(5)); }); });
(void)({ const Value t145260 = P15_67622; ({ const Value t145261[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t145260, NM(113), SITE(98738), t145261, uint32_t(5)); }); });
(void)({ const Value t145262 = P15_67622; ({ const Value t145263[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t145262, NM(113), SITE(98739), t145263, uint32_t(5)); }); });
if (truthy(({ const Value t145264[] = {K_67619}; call(G.out4_2129, undefined, t145264, uint32_t(1)); }))) {
{
(void)({ const Value t145265[] = {K_67619, q2_67620, Value((-2.3)), made(SHAPE(1299), {TX(1197), TX(2055), Value(1.0), TX(81)})}; call(G.one3_2132, undefined, t145265, uint32_t(4)); });
(void)({ const Value t145266[] = {K_67619, q2_67620, Value(2.6), made(SHAPE(1669), {Value((-1.0)), TX(1291), TX(81)}), Value(1.0)}; call(G.one3_2132, undefined, t145266, uint32_t(5)); });
}
}
return undefined;
}
// bikers 65194
Value w10789(const Call& c) { Globals& G = *now_; (void)c;     Value K_67642 = c[0]; Value q2_67643 = c[1]; Value T5_67644 = c[2]; 
if (truthy(({ const bool t145297 = !truthy(({ const Value t145295[] = {K_67642}; call(G.out4_2129, undefined, t145295, uint32_t(1)); })); t145297 ? Value(t145297) : ({ const Value t145296[] = {K_67642}; call(G.snowy3_2131, undefined, t145296, uint32_t(1)); }); }))) {
return undefined;
}
Value P15_67645 = f139(K_67642, T5_67644, undefined);
{ double e_67646 = 0.0;
for (; (e_67646 < 3.0); (e_67646 = (e_67646 + 1.0))) {
{
double a2_67647 = ((-4.0) + (e_67646 * 2.1));
for (Walk t145299(listed({Value((-0.55)), Value(0.55)})); t145299.next();) { Value b_67648 = t145299.now();
(void)({ const Value t145300 = P15_67645; ({ const Value t145301[] = {add(Value(a2_67647), b_67648), Value(0.37), Value(0.36), null}; invoke(t145300, NM(262), SITE(98766), t145301, uint32_t(4)); }); });
}
(void)({ const Value t145302 = P15_67645; ({ const Value t145303[] = {listed({listed({listed({Value((a2_67647 - 0.55)), Value(0.37)}), listed({Value((a2_67647 - 0.15)), Value(0.85)}), listed({Value((a2_67647 + 0.38)), Value(0.85)}), listed({Value(a2_67647), Value(0.4)}), listed({Value((a2_67647 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_67647 + 0.55)), Value(0.37)}), listed({Value((a2_67647 + 0.36)), Value(1.02)}), listed({Value((a2_67647 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_67647), Value(0.4)}), listed({Value((a2_67647 - 0.22)), Value(1.0)})})}), ({ Value t145304 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t145304, e_67646); }), Value(1.3)}; invoke(t145302, NM(276), SITE(98767), t145303, uint32_t(3)); }); });
(void)({ const Value t145305[] = {K_67642, q2_67643, Value((a2_67647 + 0.1)), made(SHAPE(1661), {Value(1.0), Value(1.0), ({ Value t145306 = listed({TX(6661), TX(7536), TX(7517)}); element(t145306, e_67646); }), TX(81)}), Value(e_67646)}; call(G.one3_2132, undefined, t145305, uint32_t(5)); });
}
} }
(void)({ const Value t145307[] = {K_67642, q2_67643, Value(3.0), made(SHAPE(1349), {TX(951), Value((-1.0)), Value(1.0), TX(7541)}), Value(5.0)}; call(G.one3_2132, undefined, t145307, uint32_t(5)); });
return undefined;
}
// function 65296
Value w10804(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_67704 = c.fn->held_()[0]; const Value down5_67705 = c.fn->held_()[1]; const Value flat11_67706 = c.fn->held_()[2]; const Value tall2_67707 = c.fn->held_()[3];  Value X_67708 = c[0]; Value z_67709 = c[1]; Value base10_67710 = c[2]; Value k_67711 = c[3]; Value sd_67712 = c[4]; 
double off3_67713 = Jmax(0.0, (num(z_67709) - 36.0)); double n3_67714 = ({ double t145472 = ({ double t145470 = (num(({ const Value t145468[] = {sd_67712, k_67711, Value((num(X_67708) / ((num(z_67709) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t145468, uint32_t(3)); })) * 0.6); (t145470 + (num(({ const Value t145469[] = {sd_67712, add(k_67711, Value(40.0)), Value((num(X_67708) / ((num(z_67709) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t145469, uint32_t(3)); })) * 0.28)); }); (t145472 + (num(({ const Value t145471[] = {sd_67712, add(k_67711, Value(80.0)), Value((num(X_67708) / ((num(z_67709) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t145471, uint32_t(3)); })) * 0.12)); }); Value side7_67715 = ({ const Value t145473[] = {Value(((num(({ const Value t145474[] = {sd_67712, Value(610.0), Value((num(X_67708) / 2600.0))}; call(G.noise_261, undefined, t145474, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t145473, uint32_t(3)); }); Value near13_67716 = add(add(base10_67710, Value(({ double t145476 = ((Jmin(off3_67713, 620.0) * num((less(side7_67715, Value(0.0), 1) ? up6_67704 : down5_67705))) * num(side7_67715)); (t145476 * num(({ const Value t145475[] = {Value(off3_67713), Value(0.0), flat11_67706}; call(G.ease_259, undefined, t145475, uint32_t(3)); }))); }))), Value(((off3_67713 * 0.035) * n3_67714)));
if (less(z_67709, Value(500.0), 0)) {
return near13_67716;
}
Value open11_67717 = ({ const Value t145477[] = {({ const Value t145478[] = {sd_67712, add(Value(614.0), k_67711), Value((num(X_67708) / (num(z_67709) * 1.5)))}; call(G.noise_261, undefined, t145478, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_259, undefined, t145477, uint32_t(3)); }); double r_67718 = (1.0 - std::fabs(num(({ const Value t145479[] = {sd_67712, k_67711, Value((num(X_67708) / ((num(z_67709) * 0.55) + 300.0)))}; call(G.noise_261, undefined, t145479, uint32_t(3)); })))); double far7_67719 = ({ Value t145482 = add(base10_67710, Value((({ double t145480 = (num(z_67709) * num(tall2_67707)); (t145480 * (0.28 + (0.72 * num(open11_67717)))); }) * ((0.45 + ((0.55 * r_67718) * r_67718)) + (0.22 * n3_67714))))); (num(t145482) - (less(side7_67715, Value(0.0), 0) ? ({ double t145481 = (num(down5_67705) * 260.0); (t145481 * (-num(side7_67715))); }) : 0.0)); });
return ({ const Value t145483[] = {near13_67716, Value(far7_67719), ({ const Value t145484[] = {Value(std::log(num(z_67709))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_259, undefined, t145484, uint32_t(3)); })}; call(G.mix3_257, undefined, t145483, uint32_t(3)); });
}
// cypress 65568
Value w10816(const Call& c) { (void)c;     Value set8_67737 = c[0]; Value h4_67738 = c[1]; Value S37_67739 = c[2]; 
return ({ const Value t145493[] = {Value(4.0), Value(function(w10817, "", 1, {h4_67738}, 2))}; call(set8_67737, undefined, t145493, uint32_t(2)); });
}
// function 65793
Value w10847(const Call& c) { (void)c;   const Value P15_67852 = c.fn->held_()[0];  const Value t145800 = listOf(c[0]); Value x_67860 = element(t145800, 0.0); Value y_67861 = element(t145800, 1.0); 
return listed({({ const Value t145801 = P15_67852; ({ const Value t145802[] = {x_67860}; invoke(t145801, NM(114), SITE(99078), t145802, uint32_t(1)); }); }), ({ const Value t145803 = P15_67852; ({ const Value t145804[] = {y_67861}; invoke(t145803, NM(271), SITE(99079), t145804, uint32_t(1)); }); })});
}
// rig 65945
Value w10877(const Call& c) { Globals& G = *now_; (void)c;     Value name_67992 = c[0]; Value high4_67993 = c[1]; Value box10_67994 = c[2]; Value ribs3_67995 = c[3]; 
(void)({ Value t145989 = G.RIG_2188; ({ const Value t145988 = listed({({ const Value t145986[] = {box10_67994}; call(G.P24_2161, undefined, t145986, uint32_t(1)); }), ({ const Value t145987[] = {ribs3_67995}; call(G.P24_2161, undefined, t145987, uint32_t(1)); })}); put(t145989, name_67992, t145988); t145988; }); });
(void)({ Value t145994 = made(SHAPE(1680), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(7552), TX(7553), TX(7554), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_2185, TX(7555)}); f2541(name_67992, t145994, made(SHAPE(1681), {Value(3.4), Value((-12.3)), high4_67993, ({ const Value t145990[] = {({ const Value t145991[] = {box10_67994, Value((-3.0))}; call(G.slide2_2153, undefined, t145991, uint32_t(2)); })}; call(G.P24_2161, undefined, t145990, uint32_t(1)); }), ({ const Value t145992[] = {({ const Value t145993[] = {ribs3_67995, Value((-3.0))}; call(G.slide2_2153, undefined, t145993, uint32_t(2)); })}; call(G.P24_2161, undefined, t145992, uint32_t(1)); }), TX(7556), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// function 67466
Value w10986(const Call& c) { (void)c;     const Value t148244 = listOf(c[0]); Value k_68679 = element(t148244, 0.0); Value g_68680 = element(t148244, 1.0); 
return listed({k_68679, Value(function(w10987, "", 3, {g_68680}, 2))});
}
// share 67917
Value w11036(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_68888 = c.fn->held_()[0]; const Value K_68879 = c.fn->held_()[1];  Value X_68889 = c[0]; Value zz_68890 = c[1]; 
return Value(({ Value t148590 = ({ const Value t148586[] = {sd_68888, X_68889, zz_68890}; call(G.mesa2_2226, undefined, t148586, uint32_t(3)); }); (num(t148590) * num(({ const Value t148588 = ({ const Value t148587[] = {K_68879, TX(7410)}; call(G.share3_2231, undefined, t148587, uint32_t(2)); }); ({ const Value t148589[] = {X_68889}; call(t148588, undefined, t148589, uint32_t(1)); }); }))); }));
}
// function 68207
Value w11054(const Call& c) { Globals& G = *now_; (void)c;   const Value p_68970 = c.fn->held_()[0]; const Value T5_68969 = c.fn->held_()[1];  Value K3_68973 = c[0]; Value P16_68974 = c[1]; 
return ({ const Value t148726 = P16_68974; ({ const Value t148727[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t148728[] = {K3_68973, Value((double(i32(num(({ Value t148729 = get(p_68970, NM(141), SITE(100850)); add(t148729, get(T5_68969, NM(266), SITE(100851))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_2251, undefined, t148728, uint32_t(3)); }), Value(0.16)}; invoke(t148726, NM(289), SITE(100852), t148727, uint32_t(5)); }); });
}
// function 68208
Value w11055(const Call& c) { Globals& G = *now_; (void)c;   const Value p_68970 = c.fn->held_()[0]; const Value T5_68969 = c.fn->held_()[1];  Value K2_68975 = c[0]; 
return ({ const Value t148730 = global(NM(51), SITE(100853)); ({ const Value t148731[] = {f139(K2_68975, made(SHAPE(38), {get(p_68970, NM(7), SITE(100854)), get(p_68970, NM(8), SITE(100855)), get(T5_68969, NM(265), SITE(100856)), ({ const Value t148732[] = {K2_68975, get(T5_68969, NM(139), SITE(100857))}; call(G.near23_2096, undefined, t148732, uint32_t(2)); }), get(T5_68969, NM(269), SITE(100858)), get(T5_68969, NM(158), SITE(100859))}), undefined), made(SHAPE(449), {K2_68975})}; invoke(t148730, NM(454), SITE(100860), t148731, uint32_t(2)); }); });
}
// function 68432
Value w11079(const Call& c) { (void)c;   const Value k_69036 = c.fn->held_()[0];  Value q2_69037 = c[0]; 
return ({ const Value t148833 = k_69036; ({ const Value t148834[] = {element(q2_69037, 0.0)}; invoke(t148833, NM(306), SITE(100954), t148834, uint32_t(1)); }); });
}
// day6 69393
Value w11124(const Call& c) { (void)c;     Value K_69159 = c[0]; 
return Value((less(get(get(K_69159, NM(192), SITE(100993)), NM(378), SITE(100994)), Value((-3.0)), 1) && less(get(get(K_69159, NM(151), SITE(100995)), NM(134), SITE(100996)), Value(0.3), 0)));
}
// of3 69862
Value f11178(Value a2_69511) { Globals& G = *now_; 
return ({ const Value t149854[] = {Value(Jround((num(add(a2_69511, Value(32.0))) / 13.0))), Value(0.0), Value(5.0)}; call(G.clamp4_256, undefined, t149854, uint32_t(3)); });
}
// function 69864
Value w11179(const Call& c) { (void)c;   Box* e_69512 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_69515 = c[0]; 
return Value(({ Value t149855 = f11178(element(element(p_69515, 0.0), 0.0)); equal(t149855, e_69512->v); }));
}
// speedboats 70151
Value w11202(const Call& c) { Globals& G = *now_; (void)c;     Value K_69660 = c[0]; Value i_69661 = c[1]; Value T5_69662 = c[2]; 
Value o_69663 = ({ const Value t150311[] = {K_69660, i_69661, T5_69662, Value(11.0), Value(760.0)}; call(G.afloat2_2040, undefined, t150311, uint32_t(5)); });
if (!truthy(o_69663)) {
return undefined;
}
Value P15_69664 = ({ const Value t150312[] = {K_69660, get(o_69663, NM(562), SITE(101799)), made(SHAPE(1646), {get(o_69663, NM(145), SITE(101800)), Value(Jmax(1.0, (2.0 / num(get(o_69663, NM(265), SITE(101801))))))})}; call(G.kit3_2317, undefined, t150312, uint32_t(3)); });
(void)({ const Value t150313 = P15_69664; ({ const Value t150314[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t150315 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t150315, Jmod(num(get(i_69661, NM(137), SITE(101802))), 3.0)); })}; invoke(t150313, NM(275), SITE(101803), t150314, uint32_t(2)); }); });
(void)({ const Value t150316 = P15_69664; ({ const Value t150317[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t150316, NM(275), SITE(101804), t150317, uint32_t(2)); }); });
if (truthy(({ const Value t150318[] = {K_69660}; call(G.day6_2318, undefined, t150318, uint32_t(1)); }))) {
{
(void)({ const Value t150319 = P15_69664; ({ const Value t150320[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t150319, NM(275), SITE(101805), t150320, uint32_t(2)); }); });
(void)({ const Value t150321 = P15_69664; ({ const Value t150322[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P15_69664, NM(265), SITE(101806))))))}; invoke(t150321, NM(276), SITE(101807), t150322, uint32_t(3)); }); });
(void)({ const Value t150323 = P15_69664; ({ const Value t150324[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t150323, NM(262), SITE(101808), t150324, uint32_t(4)); }); });
(void)({ const Value t150325 = P15_69664; ({ const Value t150326[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t150325, NM(275), SITE(101809), t150326, uint32_t(3)); }); });
(void)({ const Value t150327 = P15_69664; ({ const Value t150328[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t150327, NM(276), SITE(101810), t150328, uint32_t(3)); }); });
(void)({ const Value t150329 = P15_69664; ({ const Value t150330[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P15_69664, NM(265), SITE(101811))))))}; invoke(t150329, NM(276), SITE(101812), t150330, uint32_t(3)); }); });
(void)({ const Value t150331 = P15_69664; ({ const Value t150332[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t150331, NM(262), SITE(101813), t150332, uint32_t(5)); }); });
}
}
(void)({ const Value t150333 = P15_69664; ({ const Value t150334[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t150335 = K_69660; ({ const Value t150336[] = {({ const Value t150337 = K_69660; ({ const Value t150338[] = {get(get(K_69660, NM(192), SITE(101814)), NM(79), SITE(101815)), G.WHITE2_459, Value((0.3 + (0.5 * num(get(get(K_69660, NM(192), SITE(101816)), NM(293), SITE(101817))))))}; invoke(t150337, NM(264), SITE(101818), t150338, uint32_t(3)); }); }), Value(0.6)}; invoke(t150335, NM(263), SITE(101819), t150336, uint32_t(2)); }); }), Value(1.6)}; invoke(t150333, NM(276), SITE(101820), t150334, uint32_t(3)); }); });
(void)({ const double t150339 = 1.0; set(get(K_69660, NM(160), SITE(101821)), NM(30), Value(t150339), SITE(101822)); t150339; });
return undefined;
}
// function 70831
Value w11267(const Call& c) { (void)c;   const double a2_70077 = num(c.fn->held_()[0]);  Value __70078 = c[0]; Value e_70079 = c[1]; 
return listed({listed({Value((a2_70077 + (num(e_70079) * 4.86))), Value(0.0)}), listed({Value((a2_70077 + (num(e_70079) * 4.86))), Value(4.4)})});
}
// function 70886
Value w11272(const Call& c) { (void)c;   const Value c2_70097 = c.fn->held_()[0]; const Value x_70099 = c.fn->held_()[1]; const Value d_70095 = c.fn->held_()[2]; const double m3_70098 = num(c.fn->held_()[3]); const Value y_70100 = c.fn->held_()[4];  const Value t151637 = listOf(c[0]); Value a2_70106 = element(t151637, 0.0); Value b_70107 = element(t151637, 1.0); Value e_70108 = c[1]; 
return ({ const Value t151638 = c2_70097; const Value t151639 = element(t151638, (truthy(e_70108) ? TX(116) : TX(117))); ({ const Value t151640[] = {add(x_70099, Value(((num(a2_70106) * num(d_70095)) * m3_70098))), Value((num(y_70100) - (num(b_70107) * m3_70098)))}; call(t151639, t151638, t151640, uint32_t(2)); }); });
}
// lowjets 71079
Value w11304(const Call& c) { Globals& G = *now_; (void)c;     Value K_70269 = c[0]; Value q2_70270 = c[1]; Value T5_70271 = c[2]; 
double w_70272 = 900.0; double t_70273 = Jmod(({ double t151955 = (num(get(K_70269, NM(154), SITE(102838))) * 150.0); (t151955 + (num(({ const Value t151953 = T5_70271; ({ const Value t151954[] = {Value(1.0)}; invoke(t151953, NM(158), SITE(102839), t151954, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_70274 = (less(({ const Value t151956 = T5_70271; ({ const Value t151957[] = {Value(2.0)}; invoke(t151956, NM(158), SITE(102840), t151957, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_70275 = 0.0;
for (; (e_70275 < 2.0); (e_70275 = (e_70275 + 1.0))) {
{
Value X_70276 = ({ Value t151959 = get(q2_70270, NM(78), SITE(102841)); add(t151959, Value((d_70274 * ((t_70273 - w_70272) - (e_70275 * 46.0))))); }); double a2_70277 = std::fabs((num(X_70276) - num(get(q2_70270, NM(78), SITE(102842)))));
if ((a2_70277 > w_70272)) {
continue;
}
const Value t151968 = listOf(listed({({ const Value t151960 = K_70269; ({ const Value t151961[] = {X_70276, get(q2_70270, NM(139), SITE(102843))}; invoke(t151960, NM(323), SITE(102844), t151961, uint32_t(2)); }); }), ({ const Value t151962 = K_70269; ({ const Value t151963[] = {({ Value t151967 = ({ Value t151966 = add(({ const Value t151964 = get(K_70269, NM(79), SITE(102845)); ({ const Value t151965[] = {X_70276, get(q2_70270, NM(139), SITE(102846))}; invoke(t151964, NM(54), SITE(102847), t151965, uint32_t(2)); }); }), Value(46.0)); add(t151966, Value((6.0 * std::sin((num(X_70276) / 160.0))))); }); add(t151967, Value((e_70275 * 7.0))); }), get(q2_70270, NM(139), SITE(102848))}; invoke(t151962, NM(324), SITE(102849), t151963, uint32_t(2)); }); })})); Value x_70278 = element(t151968, 0.0); Value y_70279 = element(t151968, 1.0); Value P15_70280 = ({ Value t151970 = ({ Obj* t151969 = object(3); copyInto(t151969, T5_70271); t151969->put(NM(7), x_70278); t151969->put(NM(8), y_70279); Value{t151969}; }); f139(K_70269, t151970, made(SHAPE(231), {Value(d_70274)})); });
(void)({ const Value t151971 = get(K_70269, NM(160), SITE(102850)); const Value t151973 = get(t151971, NM(30), SITE(102851)); const double t151974 = (num(t151973) * (1.0 - num(({ const Value t151975[] = {Value(a2_70277), Value((w_70272 * 0.8)), Value(w_70272)}; call(G.ease_259, undefined, t151975, uint32_t(3)); })))); set(t151971, NM(30), Value(t151974), SITE(102852)); t151974; });
(void)({ const Value t151976 = P15_70280; ({ const Value t151977[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t151976, NM(275), SITE(102853), t151977, uint32_t(2)); }); });
(void)({ const Value t151978 = P15_70280; ({ const Value t151979[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t151978, NM(275), SITE(102854), t151979, uint32_t(2)); }); });
(void)({ const Value t151980 = P15_70280; ({ const Value t151981[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t151980, NM(275), SITE(102855), t151981, uint32_t(3)); }); });
if (less(get(get(K_70269, NM(192), SITE(102856)), NM(224), SITE(102857)), Value(0.2), 1)) {
{
(void)({ const Value t151982 = P15_70280; ({ const Value t151983[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t151982, NM(287), SITE(102858), t151983, uint32_t(5)); }); });
(void)({ const Value t151984 = P15_70280; ({ const Value t151985[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t151984, NM(287), SITE(102859), t151985, uint32_t(5)); }); });
}
}
(void)({ const Value t151986 = get(K_70269, NM(160), SITE(102860)); const Value t151988 = get(t151986, NM(30), SITE(102861)); const double t151989 = (num(t151988) / Jmax(0.001, (1.0 - num(({ const Value t151990[] = {Value(a2_70277), Value((w_70272 * 0.8)), Value(w_70272)}; call(G.ease_259, undefined, t151990, uint32_t(3)); }))))); set(t151986, NM(30), Value(t151989), SITE(102862)); t151989; });
}
} }
return undefined;
}
// logpile 71622
Value w11363(const Call& c) { Globals& G = *now_; (void)c;     Value K_70598 = c[0]; Value q2_70599 = c[1]; Value T5_70600 = c[2]; 
Value P15_70601 = f139(K_70598, T5_70600, undefined);
{ double r_70602 = 0.0;
for (; (r_70602 < 3.0); (r_70602 = (r_70602 + 1.0))) {
{ double e_70603 = 0.0;
for (; ({ double t152772 = e_70603; (t152772 < (8.0 - r_70602)); }); (e_70603 = (e_70603 + 1.0))) {
{
(void)({ const Value t152773 = P15_70601; ({ const Value t152774[] = {Value(({ double t152775 = ((-2.4) + (e_70603 * 0.7)); (t152775 + (r_70602 * 0.35)); })), Value((0.34 + (r_70602 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t152773, NM(262), SITE(103342), t152774, uint32_t(4)); }); });
(void)({ const Value t152776 = P15_70601; ({ const Value t152777[] = {Value(({ double t152778 = ((-2.4) + (e_70603 * 0.7)); (t152778 + (r_70602 * 0.35)); })), Value((0.34 + (r_70602 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t152776, NM(262), SITE(103343), t152777, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t152779[] = {K_70598}; call(G.snowy6_2341, undefined, t152779, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t152783 = less(({ const Value t152780 = T5_70600; ({ const Value t152781[] = {Value(1.0)}; invoke(t152780, NM(158), SITE(103344), t152781, uint32_t(1)); }); }), Value(0.5), 0); !t152783 ? Value(t152783) : ({ const Value t152782[] = {K_70598}; call(G.out5_2340, undefined, t152782, uint32_t(1)); }); }))) {
(void)({ const Value t152784[] = {K_70598, q2_70599, Value(4.2), made(SHAPE(1349), {TX(951), Value((-1.0)), Value(4.0), TX(7981)})}; call(G.one4_2343, undefined, t152784, uint32_t(4)); });
}
return undefined;
}
// reed 73602
Value w11533(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71595 = c[0]; 
Value L3_71596 = Value(array());
{ double i_71597 = 0.0;
for (; (i_71597 < 13.0); (i_71597 = (i_71597 + 1.0))) {
{
double x_71598 = ({ double t155059 = ((i_71597 - 6.0) * 0.1); (t155059 + (0.05 * num(({ const Value t155058[] = {s2_71595, Value(i_71597)}; call(G.hash_260, undefined, t155058, uint32_t(2)); })))); }); double t_71599 = (0.7 + (0.3 * num(({ const Value t155060[] = {s2_71595, Value(i_71597), Value(2.0)}; call(G.hash_260, undefined, t155060, uint32_t(3)); })))); double d_71600 = (0.16 * (num(({ const Value t155061[] = {s2_71595, Value(i_71597), Value(3.0)}; call(G.hash_260, undefined, t155061, uint32_t(3)); })) - 0.4));
(void)({ const Value t155062 = L3_71596; ({ const Value t155063[] = {({ const Value t155064[] = {Value(x_71598), Value(0.0), Value((x_71598 + d_71600)), Value(t_71599), Value(0.013), Value(0.005)}; call(G.stick2_2394, undefined, t155064, uint32_t(6)); })}; invoke(t155062, NM(2), SITE(104656), t155063, uint32_t(1)); }); });
if ((Jmod(i_71597, 3.0) == 0.0)) {
(void)({ const Value t155065 = L3_71596; ({ const Value t155066[] = {listed({listed({Value(((x_71598 + d_71600) - 0.02)), Value((t_71599 - 0.14))}), listed({Value(((x_71598 + d_71600) - 0.035)), Value(t_71599)}), listed({Value((x_71598 + d_71600)), Value((t_71599 + 0.06))}), listed({Value(((x_71598 + d_71600) + 0.035)), Value(t_71599)}), listed({Value(((x_71598 + d_71600) + 0.02)), Value((t_71599 - 0.14))})})}; invoke(t155065, NM(2), SITE(104657), t155066, uint32_t(1)); }); });
}
}
} }
return ({ const Value t155067[] = {({ const Value t155068[] = {L3_71596}; call(G.many2_2393, undefined, t155068, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_2397, undefined, t155067, uint32_t(2)); });
}
// smoke2 73784
Value w11574(const Call& c) { Globals& G = *now_; (void)c;     Value K_71682 = c[0]; Value P15_71683 = c[1]; Value x_71684 = c[2]; Value y_71685 = c[3]; Value t155177 = c[4]; if (t155177.undef()) t155177 = Value(9.0); Value tall2_71686 = t155177; Value t155178 = c[5]; if (t155178.undef()) t155178 = Value(0.22); Value a0_71687 = t155178; 
const Value t155179 = K_71682; needObject(t155179); Value c2_71688 = get(t155179, NM(160), SITE(104692)); double w_71689 = ((-num(get(get(K_71682, NM(151), SITE(104693)), NM(302), SITE(104694)))) * 0.25);
{ double j_71690 = 0.0;
for (; (j_71690 < 9.0); (j_71690 = (j_71690 + 1.0))) {
{
Value u_71691 = ({ Value t155181 = get(K_71682, NM(154), SITE(104695)); f61(t155181, 0.09, j_71690, Value(9.0), undefined); });
(void)({ Value t155192 = ({ const Value t155182 = P15_71683; ({ const Value t155183[] = {({ Value t155185 = add(x_71684, Value((((w_71689 * num(u_71691)) * num(u_71691)) * 2.0))); add(t155185, Value((0.3 * num(({ const Value t155184[] = {Value(j_71690), Value(3.0), Value((num(get(K_71682, NM(154), SITE(104696))) * 0.4))}; call(G.noise_261, undefined, t155184, uint32_t(3)); }))))); })}; invoke(t155182, NM(114), SITE(104697), t155183, uint32_t(1)); }); }); Value t155193 = ({ const Value t155186 = P15_71683; ({ const Value t155187[] = {add(y_71685, Value((num(u_71691) * num(tall2_71686))))}; invoke(t155186, NM(271), SITE(104698), t155187, uint32_t(1)); }); }); double t155194 = ({ double t155188 = (0.2 + (num(u_71691) * 1.1)); (t155188 * num(get(P15_71683, NM(265), SITE(104699)))); }); Value t155195 = ({ const Value t155189 = K_71682; ({ const Value t155190[] = {get(get(K_71682, NM(192), SITE(104700)), NM(303), SITE(104701)), G.WHITE11_2424, Value(0.3)}; invoke(t155189, NM(264), SITE(104702), t155190, uint32_t(3)); }); }); double t155196 = ({ double t155191 = (num(a0_71687) * 1.5); (t155191 * (1.0 - num(u_71691))); }); f69(c2_71688, t155192, t155193, t155194, t155195, Value(t155196), Value(j_71690)); });
}
} }
return undefined;
}
// goats 73884
Value w11579(const Call& c) { (void)c;     Value c2_71714 = c[0]; Value a2_71715 = c[1]; Value b_71716 = c[2]; Value y_71717 = c[3]; 
{ double i_71718 = 0.0;
for (; (i_71718 < 4.0); (i_71718 = (i_71718 + 1.0))) {
{
Value x_71719 = ({ Value t155235 = add(a2_71715, Value(0.25)); add(t155235, Value((({ double t155234 = ((num(b_71716) - num(a2_71715)) - 0.5); (t155234 * i_71718); }) / 3.0))); }); double d_71720 = (truthy(double(i32(i_71718) & i32(1.0))) ? (-1.0) : 1.0); Value h4_71721 = ({ Value t155236 = add(y_71717, Value(0.3)); add(t155236, Value((0.06 * Jmod(i_71718, 3.0)))); });
(void)({ const Value t155237 = c2_71714; ({ const Value t155238[] = {Value((num(x_71719) - (0.2 * d_71720))), y_71717}; invoke(t155237, NM(187), SITE(104714), t155238, uint32_t(2)); }); });
(void)({ const Value t155239 = c2_71714; ({ const Value t155240[] = {Value((num(x_71719) - (0.2 * d_71720))), Value((num(h4_71721) - 0.06))}; invoke(t155239, NM(186), SITE(104715), t155240, uint32_t(2)); }); });
(void)({ const Value t155241 = c2_71714; ({ const Value t155242[] = {add(x_71719, Value((0.1 * d_71720))), h4_71721}; invoke(t155241, NM(186), SITE(104716), t155242, uint32_t(2)); }); });
(void)({ const Value t155243 = c2_71714; ({ const Value t155244[] = {add(x_71719, Value((0.16 * d_71720))), add(h4_71721, Value(0.22))}; invoke(t155243, NM(186), SITE(104717), t155244, uint32_t(2)); }); });
(void)({ const Value t155245 = c2_71714; ({ const Value t155246[] = {add(x_71719, Value((0.1 * d_71720))), add(h4_71721, Value(0.42))}; invoke(t155245, NM(186), SITE(104718), t155246, uint32_t(2)); }); });
(void)({ const Value t155247 = c2_71714; ({ const Value t155248[] = {add(x_71719, Value((0.2 * d_71720))), add(h4_71721, Value(0.26))}; invoke(t155247, NM(186), SITE(104719), t155248, uint32_t(2)); }); });
(void)({ const Value t155249 = c2_71714; ({ const Value t155250[] = {add(x_71719, Value((0.38 * d_71720))), add(h4_71721, Value(0.14))}; invoke(t155249, NM(186), SITE(104720), t155250, uint32_t(2)); }); });
(void)({ const Value t155251 = c2_71714; ({ const Value t155252[] = {add(x_71719, Value((0.36 * d_71720))), add(h4_71721, Value(0.06))}; invoke(t155251, NM(186), SITE(104721), t155252, uint32_t(2)); }); });
(void)({ const Value t155253 = c2_71714; ({ const Value t155254[] = {add(x_71719, Value((0.24 * d_71720))), add(h4_71721, Value(0.06))}; invoke(t155253, NM(186), SITE(104722), t155254, uint32_t(2)); }); });
(void)({ const Value t155255 = c2_71714; ({ const Value t155256[] = {add(x_71719, Value((0.2 * d_71720))), y_71717}; invoke(t155255, NM(186), SITE(104723), t155256, uint32_t(2)); }); });
(void)({ const Value t155257 = c2_71714; invoke(t155257, NM(185), SITE(104724), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// vulturetree 74054
Value w11613(const Call& c) { Globals& G = *now_; (void)c;     Value K_71855 = c[0]; Value q2_71856 = c[1]; Value T5_71857 = c[2]; 
Value P15_71858 = ({ const Value t155416[] = {K_71855, q2_71856, T5_71857}; call(G.straight2_2436, undefined, t155416, uint32_t(3)); }); Value wood4_71859 = ({ const Value t155417 = T5_71857; ({ const Value t155418[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t155417, NM(182), SITE(104818), t155418, uint32_t(1)); }); }); double h4_71860 = 5.4;
(void)({ const Value t155419 = P15_71858; ({ const Value t155420[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_71860)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_71859, Value(Jmax(1.8, (0.16 * num(get(P15_71858, NM(265), SITE(104819))))))}; invoke(t155419, NM(276), SITE(104820), t155420, uint32_t(3)); }); });
(void)({ const Value t155421 = listed({listed({Value((-0.6)), Value(h4_71860)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t155422[] = {Value(function(w11614, "", 2, {T5_71857, K_71855, q2_71856, P15_71858}, 2))}; invoke(t155421, NM(21), SITE(104821), t155422, uint32_t(1)); }); });
if ((std::fabs(({ Value t155423 = get(q2_71856, NM(78), SITE(104822)); (num(t155423) - num(get(K_71855, NM(78), SITE(104823)))); })) < 90.0)) {
{
double u_71864 = Jmod(num(({ double t155426 = (num(get(K_71855, NM(154), SITE(104824))) * 0.06); add(Value(t155426), ({ const Value t155424 = T5_71857; ({ const Value t155425[] = {Value(2.0)}; invoke(t155424, NM(158), SITE(104825), t155425, uint32_t(1)); }); })); })), 1.0); double a2_71865 = (u_71864 * G.TAU38_2423);
(void)({ const Value t155427 = get(K_71855, NM(160), SITE(104826)); invoke(t155427, NM(180), SITE(104827), nullptr, uint32_t(0)); });
(void)({ const Value t155428 = K_71855; ({ const Value t155429[] = {get(K_71855, NM(160), SITE(104828)), ({ const Value t155430 = P15_71858; ({ const Value t155431[] = {Value((9.0 * std::cos(a2_71865)))}; invoke(t155430, NM(114), SITE(104829), t155431, uint32_t(1)); }); }), ({ const Value t155432 = P15_71858; ({ const Value t155433[] = {Value((11.0 + (1.5 * std::sin(a2_71865))))}; invoke(t155432, NM(271), SITE(104830), t155433, uint32_t(1)); }); }), Value((1.1 * num(get(P15_71858, NM(265), SITE(104831))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_71865))), Value(2.0)}; invoke(t155428, NM(1521), SITE(104832), t155429, uint32_t(8)); }); });
(void)({ Value t155437 = get(K_71855, NM(160), SITE(104834)); ({ const Value t155436 = ({ const Value t155434 = K_71855; ({ const Value t155435[] = {G.BLACK9_2426, Value(0.85)}; invoke(t155434, NM(263), SITE(104833), t155435, uint32_t(2)); }); }); set(t155437, NM(179), t155436, SITE(104835)); t155436; }); });
(void)({ Value t155439 = get(K_71855, NM(160), SITE(104837)); ({ const double t155438 = Jmax(1.6, (0.16 * num(get(P15_71858, NM(265), SITE(104836))))); set(t155439, NM(183), Value(t155438), SITE(104838)); t155438; }); });
(void)({ const Value t155440 = get(K_71855, NM(160), SITE(104839)); invoke(t155440, NM(184), SITE(104840), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 74160
Value w11638(const Call& c) { (void)c;   const Value c2_71955 = c.fn->held_()[0];  const Value t155628 = listOf(c[0]); Value x_71964 = element(t155628, 0.0); Value y_71965 = element(t155628, 1.0); Value j_71966 = c[1]; 
return ({ const Value t155629 = c2_71955; const Value t155630 = element(t155629, (truthy(j_71966) ? TX(116) : TX(117))); ({ const Value t155631[] = {x_71964, y_71965}; call(t155630, t155629, t155631, uint32_t(2)); }); });
}
// pupils 74199
Value w11644(const Call& c) { Globals& G = *now_; (void)c;     Value K_71996 = c[0]; Value q2_71997 = c[1]; Value T5_71998 = c[2]; 
const Value t155706 = listOf(({ const Value t155705[] = {K_71996, q2_71997, T5_71998, Value(40.0), Value(1.1)}; call(G.walkOf_2444, undefined, t155705, uint32_t(5)); })); Value X_71999 = element(t155706, 0.0); Value dir_72000 = element(t155706, 1.0); Value walk6_72001 = element(t155706, 2.0); Value col_72002 = ({ Value t155709 = listed({listed({TX(8103), TX(8104)}), listed({TX(8105), TX(8106)}), listed({TX(883), TX(8107)})}); element(t155709, double(i32((num(({ const Value t155707 = T5_71998; ({ const Value t155708[] = {Value(3.0)}; invoke(t155707, NM(158), SITE(104998), t155708, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_72003 = ({ const Value t155710[] = {T5_71998, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_2437, undefined, t155710, uint32_t(4)); });
{ double j_72004 = 0.0;
for (; less(Value(j_72004), n3_72003, 0); (j_72004 = (j_72004 + 1.0))) {
(void)({ const Value t155712 = K_71996; ({ const Value t155713[] = {Value((num(X_71999) - (num(dir_72000) * ({ double t155715 = (j_72004 * 0.95); (t155715 + (({ double t155714 = j_72004; (t155714 == (num(n3_72003) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_71996, NM(154), SITE(104999))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t155716 = get(q2_71997, NM(139), SITE(105000)); add(t155716, Value((0.5 * Jmod(j_72004, 3.0)))); })) - 0.4)), ({ Obj* t155717 = object(8); copyInto(t155717, ({ const Value t155718 = K_71996; ({ const Value t155719[] = {({ Value t155720 = get(q2_71997, NM(141), SITE(105001)); add(t155720, Value(j_72004)); })}; invoke(t155718, NM(379), SITE(105002), t155719, uint32_t(1)); }); })); t155717->put(NM(92), element(col_72002, 0.0)); t155717->put(NM(98), element(col_72002, 1.0)); t155717->put(NM(164), Value((0.66 + (0.18 * num(({ const Value t155721 = T5_71998; ({ const Value t155722[] = {Value((10.0 + j_72004))}; invoke(t155721, NM(158), SITE(105003), t155722, uint32_t(1)); }); })))))); t155717->put(NM(145), dir_72000); t155717->put(NM(142), Value(({ double t155723 = (num(walk6_72001) * 1.35); (t155723 + (j_72004 * 2.0)); }))); t155717->put(NM(58), (truthy(double(i32(j_72004) & i32(1.0))) ? TX(81) : ({ 0.0; undefined; }))); t155717->put(NM(169), TX(8108)); Value{t155717}; })}; invoke(t155712, NM(157), SITE(105004), t155713, uint32_t(3)); }); });
} }
return undefined;
}
// function 74714
Value w11708(const Call& c) { (void)c;   const Value K_72335 = c.fn->held_()[0]; const Value i_72336 = c.fn->held_()[1]; const double n3_72338 = num(c.fn->held_()[2]); const Value T5_72337 = c.fn->held_()[3];   
{ double j_72355 = 0.0;
for (; (j_72355 < 4.0); (j_72355 = (j_72355 + 1.0))) {
{
double u_72356 = ({ double t156817 = (num(get(K_72335, NM(154), SITE(105706))) * 0.06); (t156817 + j_72355); });
(void)({ const Value t156818 = K_72335; ({ const Value t156819[] = {({ Value t156821 = add(({ Value t156820 = get(i_72336, NM(78), SITE(105707)); add(t156820, Value(f11705(1.0, n3_72338, T5_72337))); }), Value(4.0)); add(t156821, Value((5.0 * std::sin((u_72356 + (j_72355 * 2.0)))))); }), Value((num(get(i_72336, NM(139), SITE(105708))) - 1.5)), ({ Obj* t156822 = object(4); copyInto(t156822, ({ const Value t156823 = K_72335; ({ const Value t156824[] = {Value(Jmod(num(({ Value t156825 = get(i_72336, NM(137), SITE(105709)); add(t156825, Value(j_72355)); })), 89.0))}; invoke(t156823, NM(379), SITE(105710), t156824, uint32_t(1)); }); })); t156822->put(NM(164), Value(((j_72355 > 1.0) ? 0.66 : 1.0))); t156822->put(NM(145), Value(((std::cos((u_72356 + (j_72355 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t156822->put(NM(142), ((j_72355 > 1.0) ? Value(({ double t156826 = (num(get(K_72335, NM(154), SITE(105711))) * 5.0); (t156826 + j_72355); })) : ({ 0.0; undefined; }))); Value{t156822}; })}; invoke(t156818, NM(157), SITE(105712), t156819, uint32_t(3)); }); });
}
} }
return undefined;
}
// waterfall 75095
Value w11751(const Call& c) { Globals& G = *now_; (void)c;     Value K_72590 = c[0]; Value i_72591 = c[1]; Value T5_72592 = c[2]; 
if (!truthy(({ const Value t157661[] = {K_72590, i_72591, Value((-130.0)), Value(130.0)}; call(G.wide2_2457, undefined, t157661, uint32_t(4)); }))) {
return undefined;
}
const Value t157662 = K_72590; needObject(t157662); Value c2_72593 = get(t157662, NM(160), SITE(106342)); Value L3_72594 = get(t157662, NM(192), SITE(106343)); Value css12_72595 = get(t157662, NM(263), SITE(106344)); const Value t157663 = T5_72592; needObject(t157663); Value m3_72596 = get(t157663, NM(265), SITE(106345)); Value X_72597 = get(t157663, NM(114), SITE(106346)); Value r_72598 = get(t157663, NM(158), SITE(106347)); double y_72599 = ({ Value t157667 = get(T5_72592, NM(8), SITE(106348)); Jmin(num(t157667), num(({ const Value t157664 = K_72590; ({ const Value t157665[] = {Value(({ Value t157666 = get(K_72590, NM(777), SITE(106349)); (num(t157666) - (0.11 * num(get(i_72591, NM(139), SITE(106350))))); })), get(i_72591, NM(139), SITE(106351))}; invoke(t157664, NM(324), SITE(106352), t157665, uint32_t(2)); }); }))); }); double h4_72600 = (70.0 + (70.0 * num(({ const Value t157668[] = {Value(1.0)}; call(r_72598, undefined, t157668, uint32_t(1)); })))); double w_72601 = (90.0 + (50.0 * num(({ const Value t157669[] = {Value(2.0)}; call(r_72598, undefined, t157669, uint32_t(1)); })))); double full_72602 = (0.4 + (0.6 * num(({ const Value t157670[] = {K_72590}; call(G.green_2466, undefined, t157670, uint32_t(1)); })))); double n3_72604 = 18.0;
(void)({ const Value t157671 = c2_72593; invoke(t157671, NM(180), SITE(106353), nullptr, uint32_t(0)); });
{ double e_72609 = 0.0;
for (; (e_72609 <= n3_72604); (e_72609 = (e_72609 + 1.0))) {
{
double a2_72610 = (((e_72609 / n3_72604) * 2.0) - 1.0);
(void)({ const Value t157673 = c2_72593; ({ const Value t157674[] = {add(X_72597, Value((((a2_72610 * w_72601) * ((std::fabs(a2_72610) > 0.98) ? 1.22 : 1.0)) * num(m3_72596)))), Value((y_72599 - (((std::fabs(a2_72610) > 0.98) ? 0.0 : f11752(a2_72610, h4_72600, i_72591)) * num(m3_72596))))}; invoke(t157673, NM(186), SITE(106354), t157674, uint32_t(2)); }); });
}
} }
(void)({ const Value t157675 = c2_72593; ({ const Value t157676[] = {add(X_72597, Value(((w_72601 * 1.5) * num(m3_72596)))), Value((y_72599 + (40.0 * num(m3_72596))))}; invoke(t157675, NM(186), SITE(106355), t157676, uint32_t(2)); }); });
(void)({ const Value t157677 = c2_72593; ({ const Value t157678[] = {Value((num(X_72597) - ((w_72601 * 1.5) * num(m3_72596)))), Value((y_72599 + (40.0 * num(m3_72596))))}; invoke(t157677, NM(186), SITE(106356), t157678, uint32_t(2)); }); });
(void)({ const Value t157679 = c2_72593; invoke(t157679, NM(185), SITE(106357), nullptr, uint32_t(0)); });
(void)({ const Value t157685 = ({ const Value t157680 = T5_72592; ({ const Value t157681[] = {({ const Value t157682 = K_72590; ({ const Value t157683[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t157684[] = {K_72590}; call(G.green_2466, undefined, t157684, uint32_t(1)); }))))}; invoke(t157682, NM(264), SITE(106358), t157683, uint32_t(3)); }); })}; invoke(t157680, NM(270), SITE(106359), t157681, uint32_t(1)); }); }); set(c2_72593, NM(27), t157685, SITE(106360)); t157685; });
(void)({ const Value t157686 = c2_72593; invoke(t157686, NM(182), SITE(106361), nullptr, uint32_t(0)); });
(void)({ const Value t157687 = c2_72593; invoke(t157687, NM(35), SITE(106362), nullptr, uint32_t(0)); });
(void)({ const Value t157688 = c2_72593; invoke(t157688, NM(317), SITE(106363), nullptr, uint32_t(0)); });
{ double q2_72611 = 0.0;
for (; (q2_72611 < 5.0); (q2_72611 = (q2_72611 + 1.0))) {
{
(void)({ const Value t157690 = c2_72593; invoke(t157690, NM(180), SITE(106364), nullptr, uint32_t(0)); });
double b_72612 = (0.16 + (q2_72611 * 0.2));
{ double e_72613 = 0.0;
for (; (e_72613 <= n3_72604); (e_72613 = (e_72613 + 1.0))) {
{
double a2_72614 = (((e_72613 / n3_72604) * 2.0) - 1.0);
(void)({ const Value t157692 = c2_72593; const Value t157693 = element(t157692, (truthy(e_72613) ? TX(116) : TX(117))); ({ const Value t157694[] = {add(X_72597, Value((((a2_72614 * w_72601) * 1.3) * num(m3_72596)))), Value((y_72599 - (({ double t157697 = (f11752(a2_72614, h4_72600, i_72591) * b_72612); (t157697 + (2.0 * num(({ const Value t157695[] = {({ Value t157696 = get(i_72591, NM(137), SITE(106365)); add(t157696, Value(q2_72611)); }), Value(9.0), Value((a2_72614 * 8.0))}; call(G.noise_261, undefined, t157695, uint32_t(3)); })))); }) * num(m3_72596))))}; call(t157693, t157692, t157694, uint32_t(2)); }); });
}
} }
(void)({ const Value t157699 = ({ const Value t157698[] = {G.BLACK9_2426, Value(0.16)}; call(css12_72595, undefined, t157698, uint32_t(2)); }); set(c2_72593, NM(179), t157699, SITE(106366)); t157699; });
(void)({ const double t157700 = (((truthy(double(i32(q2_72611) & i32(1.0))) ? 3.0 : 7.0) * num(m3_72596)) + 0.5); set(c2_72593, NM(183), Value(t157700), SITE(106367)); t157700; });
(void)({ const Value t157701 = c2_72593; invoke(t157701, NM(184), SITE(106368), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t157702 = c2_72593; invoke(t157702, NM(40), SITE(106369), nullptr, uint32_t(0)); });
(void)({ const Value t157703 = c2_72593; invoke(t157703, NM(180), SITE(106370), nullptr, uint32_t(0)); });
{ double e_72615 = 0.0;
for (; (e_72615 <= 26.0); (e_72615 = (e_72615 + 1.0))) {
{
double a2_72616 = (((e_72615 / 26.0) * 2.0) - 1.0);
(void)({ const Value t157705 = c2_72593; ({ const Value t157706[] = {add(X_72597, Value((((a2_72616 * w_72601) * 1.5) * num(m3_72596)))), Value((y_72599 - (((18.0 + (9.0 * num(({ const Value t157707[] = {get(i_72591, NM(137), SITE(106371)), Value(e_72615)}; call(G.hash_260, undefined, t157707, uint32_t(2)); })))) * (1.0 - (a2_72616 * a2_72616))) * num(m3_72596))))}; invoke(t157705, NM(186), SITE(106372), t157706, uint32_t(2)); }); });
}
} }
(void)({ const Value t157708 = c2_72593; ({ const Value t157709[] = {add(X_72597, Value(((w_72601 * 3.4) * num(m3_72596)))), Value((y_72599 + (40.0 * num(m3_72596))))}; invoke(t157708, NM(186), SITE(106373), t157709, uint32_t(2)); }); });
(void)({ const Value t157710 = c2_72593; ({ const Value t157711[] = {add(X_72597, Value(((w_72601 * 5.0) * num(m3_72596)))), Value((y_72599 + (90.0 * num(m3_72596))))}; invoke(t157710, NM(186), SITE(106374), t157711, uint32_t(2)); }); });
(void)({ const Value t157712 = c2_72593; ({ const Value t157713[] = {Value((num(X_72597) - ((w_72601 * 5.0) * num(m3_72596)))), Value((y_72599 + (90.0 * num(m3_72596))))}; invoke(t157712, NM(186), SITE(106375), t157713, uint32_t(2)); }); });
(void)({ const Value t157714 = c2_72593; ({ const Value t157715[] = {Value((num(X_72597) - ((w_72601 * 3.4) * num(m3_72596)))), Value((y_72599 + (40.0 * num(m3_72596))))}; invoke(t157714, NM(186), SITE(106376), t157715, uint32_t(2)); }); });
(void)({ const Value t157716 = c2_72593; invoke(t157716, NM(185), SITE(106377), nullptr, uint32_t(0)); });
(void)({ const Value t157722 = ({ const Value t157717 = T5_72592; ({ const Value t157718[] = {({ const Value t157719 = K_72590; ({ const Value t157720[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t157721[] = {K_72590}; call(G.green_2466, undefined, t157721, uint32_t(1)); })))))}; invoke(t157719, NM(264), SITE(106378), t157720, uint32_t(3)); }); })}; invoke(t157717, NM(270), SITE(106379), t157718, uint32_t(1)); }); }); set(c2_72593, NM(27), t157722, SITE(106380)); t157722; });
(void)({ const Value t157723 = c2_72593; invoke(t157723, NM(182), SITE(106381), nullptr, uint32_t(0)); });
double H6_72605 = f11752(0.0, h4_72600, i_72591); Value white2_72606 = ({ const Value t157724[] = {({ const Value t157725 = K_72590; ({ const Value t157726[] = {({ const Value t157727 = K_72590; ({ const Value t157728[] = {get(L3_72594, NM(303), SITE(106382)), get(L3_72594, NM(79), SITE(106383)), Value(0.4)}; invoke(t157727, NM(264), SITE(106384), t157728, uint32_t(3)); }); }), G.WHITE11_2424, Value((0.06 + (0.81 * num(get(L3_72594, NM(293), SITE(106385))))))}; invoke(t157725, NM(264), SITE(106386), t157726, uint32_t(3)); }); }), Value(0.92)}; call(css12_72595, undefined, t157724, uint32_t(2)); }); double W9_72607 = Jmax(1.3, ((4.0 * num(m3_72596)) * full_72602));
(void)({ const Value t157729 = TX(91); set(c2_72593, NM(178), t157729, SITE(106387)); t157729; });
(void)({ const Value t157730 = white2_72606; set(c2_72593, NM(179), t157730, SITE(106388)); t157730; });
(void)({ const double t157731 = W9_72607; set(c2_72593, NM(183), Value(t157731), SITE(106389)); t157731; });
(void)({ const Value t157732 = c2_72593; invoke(t157732, NM(180), SITE(106390), nullptr, uint32_t(0)); });
(void)({ const Value t157733 = c2_72593; ({ const Value t157734[] = {X_72597, Value((y_72599 - (H6_72605 * num(m3_72596))))}; invoke(t157733, NM(187), SITE(106391), t157734, uint32_t(2)); }); });
(void)({ const Value t157735 = c2_72593; ({ const Value t157736[] = {add(X_72597, Value((0.8 * num(m3_72596)))), Value((y_72599 - (14.0 * num(m3_72596))))}; invoke(t157735, NM(186), SITE(106392), t157736, uint32_t(2)); }); });
(void)({ const Value t157737 = c2_72593; invoke(t157737, NM(184), SITE(106393), nullptr, uint32_t(0)); });
(void)({ const double t157738 = (W9_72607 * 0.45); set(c2_72593, NM(183), Value(t157738), SITE(106394)); t157738; });
(void)({ const Value t157742 = ({ const Value t157739[] = {({ const Value t157740 = K_72590; ({ const Value t157741[] = {get(L3_72594, NM(303), SITE(106395)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t157740, NM(264), SITE(106396), t157741, uint32_t(3)); }); }), Value(0.7)}; call(css12_72595, undefined, t157739, uint32_t(2)); }); set(c2_72593, NM(179), t157742, SITE(106397)); t157742; });
(void)({ const Value t157743 = c2_72593; ({ const Value t157744[] = {listed({Value(4.0), Value(6.0)})}; invoke(t157743, NM(708), SITE(106398), t157744, uint32_t(1)); }); });
(void)({ const double t157745 = ((-num(get(K_72590, NM(154), SITE(106399)))) * 22.0); set(c2_72593, NM(3101), Value(t157745), SITE(106400)); t157745; });
(void)({ const Value t157746 = c2_72593; invoke(t157746, NM(180), SITE(106401), nullptr, uint32_t(0)); });
(void)({ const Value t157747 = c2_72593; ({ const Value t157748[] = {X_72597, Value((y_72599 - (H6_72605 * num(m3_72596))))}; invoke(t157747, NM(187), SITE(106402), t157748, uint32_t(2)); }); });
(void)({ const Value t157749 = c2_72593; ({ const Value t157750[] = {add(X_72597, Value((0.8 * num(m3_72596)))), Value((y_72599 - (14.0 * num(m3_72596))))}; invoke(t157749, NM(186), SITE(106403), t157750, uint32_t(2)); }); });
(void)({ const Value t157751 = c2_72593; invoke(t157751, NM(184), SITE(106404), nullptr, uint32_t(0)); });
(void)({ const Value t157752 = c2_72593; ({ const Value t157753[] = {Value(array())}; invoke(t157752, NM(708), SITE(106405), t157753, uint32_t(1)); }); });
(void)({ const Value t157754 = TX(320); set(c2_72593, NM(178), t157754, SITE(106406)); t157754; });
{ double e_72617 = 0.0;
for (; (e_72617 < 7.0); (e_72617 = (e_72617 + 1.0))) {
{
Value u_72618 = ({ Value t157756 = get(K_72590, NM(154), SITE(106407)); f61(t157756, 0.12, e_72617, Value(7.0), undefined); });
(void)({ const Value t157760 = ({ const Value t157757[] = {({ const Value t157758 = K_72590; ({ const Value t157759[] = {get(L3_72594, NM(303), SITE(106408)), G.WHITE11_2424, Value((0.06 + (0.54 * num(get(L3_72594, NM(293), SITE(106409))))))}; invoke(t157758, NM(264), SITE(106410), t157759, uint32_t(3)); }); }), Value(((0.22 * full_72602) * (1.0 - num(u_72618))))}; call(css12_72595, undefined, t157757, uint32_t(2)); }); set(c2_72593, NM(27), t157760, SITE(106411)); t157760; });
(void)({ const Value t157761 = c2_72593; invoke(t157761, NM(180), SITE(106412), nullptr, uint32_t(0)); });
(void)({ const Value t157762 = c2_72593; ({ const Value t157763[] = {add(X_72597, Value((((e_72617 - 3.0) * 4.0) * num(m3_72596)))), Value((y_72599 - ((12.0 + (num(u_72618) * 24.0)) * num(m3_72596)))), Value(((5.0 + (8.0 * num(u_72618))) * num(m3_72596))), Value(0.0), Value(G.TAU38_2423)}; invoke(t157762, NM(196), SITE(106413), t157763, uint32_t(5)); }); });
(void)({ const Value t157764 = c2_72593; invoke(t157764, NM(182), SITE(106414), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 75230
Value w11761(const Call& c) { (void)c;   const Value K_72656 = c.fn->held_()[0]; const Value i_72657 = c.fn->held_()[1];   
{ double j_72676 = 0.0;
for (; (j_72676 < 3.0); (j_72676 = (j_72676 + 1.0))) {
(void)({ const Value t157928 = K_72656; ({ const Value t157929[] = {({ Value t157930 = add(get(i_72657, NM(78), SITE(106504)), Value(6.0)); add(t157930, Value((j_72676 * 1.6))); }), Value((num(get(i_72657, NM(139), SITE(106505))) - 1.0)), ({ Obj* t157931 = object(4); copyInto(t157931, ({ const Value t157932 = K_72656; ({ const Value t157933[] = {Value(Jmod(num(({ Value t157934 = get(i_72657, NM(137), SITE(106506)); add(t157934, Value(j_72676)); })), 41.0))}; invoke(t157932, NM(379), SITE(106507), t157933, uint32_t(1)); }); })); t157931->put(NM(58), (truthy(j_72676) ? ({ 0.0; undefined; }) : TX(950))); t157931->put(NM(104), Value(2.0)); t157931->put(NM(105), TX(8152)); Value{t157931}; })}; invoke(t157928, NM(157), SITE(106508), t157929, uint32_t(3)); }); });
} }
return undefined;
}
// function 76217
Value w11855(const Call& c) { (void)c;   const Value P15_73022 = c.fn->held_()[0]; const Value mat5_73023 = c.fn->held_()[1];   
{ double e_73032 = 0.0;
for (; (e_73032 < 3.0); (e_73032 = (e_73032 + 1.0))) {
(void)({ const Value t159016 = P15_73022; ({ const Value t159017[] = {listed({listed({Value((2.1 + (e_73032 * 0.06))), Value((0.2 * e_73032))}), listed({Value((1.9 + (e_73032 * 0.06))), Value(((0.2 * e_73032) + 0.24))}), listed({Value((2.7 + (e_73032 * 0.06))), Value(((0.2 * e_73032) + 0.24))}), listed({Value((2.5 + (e_73032 * 0.06))), Value((0.2 * e_73032))})}), ({ const Value t159018[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_73023, undefined, t159018, uint32_t(1)); })}; invoke(t159016, NM(275), SITE(107176), t159017, uint32_t(2)); }); });
} }
return undefined;
}
// H6 78510
Value f12040(Value X_74252, Value K_74242) { 
return ({ const Value t162346 = get(K_74242, NM(150), SITE(109241)); ({ const Value t162347[] = {X_74252}; invoke(t162346, NM(42), SITE(109242), t162347, uint32_t(1)); }); });
}
// shade5 79166
Value w12077(const Call& c) { Globals& G = *now_; (void)c;     Value K_74515 = c[0]; Value a2_74516 = c[1]; 
return ({ const Value t163057 = K_74515; ({ const Value t163058[] = {G.BLACK12_2587, a2_74516}; invoke(t163057, NM(263), SITE(109769), t163058, uint32_t(2)); }); });
}
// rainbow 80129
Value w12123(const Call& c) { Globals& G = *now_; (void)c;     Value K_74839 = c[0]; Value i_74840 = c[1]; Value T5_74841 = c[2]; 
const Value t163984 = T5_74841; needObject(t163984); Value r_74842 = get(t163984, NM(158), SITE(110276)); Value P15_74843 = ({ const Value t163985[] = {K_74839, T5_74841, Value((less(({ const Value t163986[] = {Value(1.0)}; call(r_74842, undefined, t163986, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2589, undefined, t163985, uint32_t(4)); }); const Value t163987 = K_74839; needObject(t163987); Value L3_74844 = get(t163987, NM(192), SITE(110277)); double rows4_74845 = 6.0; Value PAL_74846 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_74847 = Value(array());
(void)({ const Value t163988 = P15_74843; ({ const Value t163989[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t163990 = T5_74841; ({ const Value t163991[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t163990, NM(270), SITE(110278), t163991, uint32_t(1)); }); })}; invoke(t163988, NM(513), SITE(110279), t163989, uint32_t(2)); }); });
{ Box* y_74848 = box(Value((rows4_74845 - 1.0)));
for (bool t163992 = false;; t163992 = true) { if (t163992) { y_74848 = box(y_74848->v); (y_74848->v = Value((num(y_74848->v) - 1.0)));
 } if (!less(y_74848->v, Value(0.0), 3)) break;
{
double w_74849 = (38.0 - (num(y_74848->v) * 4.6));
{ Box* a2_74850 = box(Value(((-w_74849) + (2.0 * num(({ const Value t163996[] = {add(y_74848->v, Value(2.0))}; call(r_74842, undefined, t163996, uint32_t(1)); }))))));
for (bool t163995 = false;; t163995 = true) { if (t163995) { a2_74850 = box(a2_74850->v); (void)(a2_74850->v = ({ Value t163994 = a2_74850->v; add(t163994, Value((5.4 + (1.8 * num(({ const Value t163993[] = {get(i_74840, NM(137), SITE(110280)), y_74848->v, Value(double(i32(num(a2_74850->v)) | i32(0.0)))}; call(G.hash_260, undefined, t163993, uint32_t(3)); })))))); }));
 } if (!less(a2_74850->v, Value((w_74849 - 4.0)), 0)) break;
{
double b_74852 = (({ double t163997 = (num(y_74848->v) * 4.1); (t163997 + (0.8 * num(f12124(1.0, i_74840, y_74848, a2_74850)))); }) - 1.0); double ww_74853 = (4.4 + (1.4 * num(f12124(2.0, i_74840, y_74848, a2_74850)))); double h4_74854 = (less(f12124(3.0, i_74840, y_74848, a2_74850), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t163998 = P15_74843; ({ const Value t163999[] = {a2_74850->v, Value(b_74852), Value(ww_74853), Value(h4_74854), ({ const Value t164000 = T5_74841; ({ const Value t164001[] = {element(PAL_74846, double(i32((num(f12124(4.0, i_74840, y_74848, a2_74850)) * 9.0)) | i32(0.0)))}; invoke(t164000, NM(270), SITE(110281), t164001, uint32_t(1)); }); })}; invoke(t163998, NM(113), SITE(110282), t163999, uint32_t(5)); }); });
if (less(f12124(5.0, i_74840, y_74848, a2_74850), Value(0.6), 0)) {
(void)({ const Value t164002 = P15_74843; ({ const Value t164003[] = {listed({listed({Value((num(a2_74850->v) - 0.4)), Value(((b_74852 + h4_74854) - 0.1))}), listed({add(a2_74850->v, Value(0.5)), Value(((b_74852 + h4_74854) + 1.3))}), listed({Value((num(add(a2_74850->v, Value(ww_74853))) - 0.5)), Value(((b_74852 + h4_74854) + 1.3))}), listed({add(add(a2_74850->v, Value(ww_74853)), Value(0.4)), Value(((b_74852 + h4_74854) - 0.1))})}), ({ const Value t164004 = T5_74841; ({ const Value t164005[] = {({ Value t164006 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t164006, double(i32((num(f12124(6.0, i_74840, y_74848, a2_74850)) * 3.0)) | i32(0.0))); })}; invoke(t164004, NM(270), SITE(110283), t164005, uint32_t(1)); }); })}; invoke(t164002, NM(275), SITE(110284), t164003, uint32_t(2)); }); });
} else {
(void)({ const Value t164007 = P15_74843; ({ const Value t164008[] = {Value((num(a2_74850->v) - 0.1)), Value((b_74852 + h4_74854)), Value((ww_74853 + 0.2)), Value(0.4), ({ const Value t164009 = T5_74841; ({ const Value t164010[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t164009, NM(270), SITE(110285), t164010, uint32_t(1)); }); })}; invoke(t164007, NM(113), SITE(110286), t164008, uint32_t(5)); }); });
}
(void)({ const Value t164011 = P15_74843; ({ const Value t164012[] = {add(a2_74850->v, Value(0.6)), Value(((b_74852 + 0.5) + ((h4_74854 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t164013[] = {K_74839, f12124(7.0, i_74840, y_74848, a2_74850), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t164013, uint32_t(3)); })}; invoke(t164011, NM(113), SITE(110287), t164012, uint32_t(5)); }); });
(void)({ const Value t164014 = P15_74843; ({ const Value t164015[] = {Value((num(add(a2_74850->v, Value(ww_74853))) - 1.8)), Value((b_74852 + 0.5)), Value(1.0), Value(((h4_74854 > 4.0) ? 1.2 : 1.9)), ({ const Value t164016[] = {K_74839, f12124(8.0, i_74840, y_74848, a2_74850), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t164016, uint32_t(3)); })}; invoke(t164014, NM(113), SITE(110288), t164015, uint32_t(5)); }); });
if (less(f12124(9.0, i_74840, y_74848, a2_74850), Value(0.16), 0)) {
(void)({ const Value t164017 = P15_74843; ({ const Value t164018[] = {({ const Value t164019[] = {Value(double(i32((num(a2_74850->v) * 3.0)) | i32(0.0))), add(add(a2_74850->v, Value(ww_74853)), Value(0.6)), Value((b_74852 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_2527, undefined, t164019, uint32_t(7)); }), ({ const Value t164020 = T5_74841; ({ const Value t164021[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t164020, NM(270), SITE(110289), t164021, uint32_t(1)); }); })}; invoke(t164017, NM(275), SITE(110290), t164018, uint32_t(2)); }); });
}
if (less(f12124(10.0, i_74840, y_74848, a2_74850), Value(0.3), 0)) {
(void)({ const Value t164022 = l_74847; ({ const Value t164023[] = {listed({add(a2_74850->v, Value((ww_74853 * 0.5))), Value(((b_74852 + h4_74854) - 0.4))})}; invoke(t164022, NM(2), SITE(110291), t164023, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t164024 = P15_74843; ({ const Value t164025[] = {listed({listed({listed({Value(((-3.0) + (num(y_74848->v) * 0.8))), Value(((num(y_74848->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_74848->v) * 0.8))), Value(((num(y_74848->v) * 4.1) + 2.1))})})}), ({ const Value t164026 = T5_74841; ({ const Value t164027[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t164026, NM(270), SITE(110292), t164027, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T5_74841, NM(265), SITE(110293))))))}; invoke(t164024, NM(276), SITE(110294), t164025, uint32_t(3)); }); });
}
} }
if (less(get(L3_74844, NM(224), SITE(110295)), Value(0.01), 1)) {
(void)({ const Value t164028[] = {K_74839, P15_74843, l_74847, G.WARM15_2586, Value(0.9), Value(2.4)}; call(G.lampRow_2569, undefined, t164028, uint32_t(6)); });
}
return undefined;
}
// monkeybridge 80504
Value w12156(const Call& c) { Globals& G = *now_; (void)c;     Value K_75122 = c[0]; Value i_75123 = c[1]; Value T5_75124 = c[2]; 
const Value t164850 = T5_75124; needObject(t164850); Value r_75125 = get(t164850, NM(158), SITE(110772)); Value y_75126 = add(({ const Value t164851 = K_75122; ({ const Value t164852[] = {Value(3.0), get(i_75123, NM(139), SITE(110773))}; invoke(t164851, NM(324), SITE(110774), t164852, uint32_t(2)); }); }), Value(1.0)); Value P15_75127 = ({ const Value t164853[] = {K_75122, get(T5_75124, NM(114), SITE(110775)), y_75126, get(T5_75124, NM(265), SITE(110776)), get(T5_75124, NM(49), SITE(110777))}; call(G.pen5_2513, undefined, t164853, uint32_t(5)); }); const Value t164854 = K_75122; needObject(t164854); Value c2_75128 = get(t164854, NM(160), SITE(110778));
(void)({ const double t164855 = 0.9; set(c2_75128, NM(183), Value(t164855), SITE(110779)); t164855; });

for (Walk t164856(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t164856.next();) { Value a2_75139 = t164856.now();
(void)f12157(add(a2_75139, Value((2.0 * num(({ const Value t164857[] = {Value(double(i32(std::fabs(num(a2_75139))) | i32(0.0)))}; call(r_75125, undefined, t164857, uint32_t(1)); }))))), i_75123, P15_75127, T5_75124);
}
for (Walk t164858(listed({Value((-12.4)), Value(12.2)})); t164858.next();) { Value a2_75140 = t164858.now();
(void)f12157(a2_75140, i_75123, P15_75127, T5_75124);
}
Value wood4_75130 = ({ const Value t164859 = T5_75124; ({ const Value t164860[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t164859, NM(270), SITE(110780), t164860, uint32_t(1)); }); }); Value l_75131 = Value(array());
{ double e_75141 = 0.0;
for (; (e_75141 <= 10.0); (e_75141 = (e_75141 + 1.0))) {
(void)({ const Value t164862 = l_75131; ({ const Value t164863[] = {listed({Value(((-11.0) + (e_75141 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_75141 / 10.0) * M_PI)))))})}; invoke(t164862, NM(2), SITE(110781), t164863, uint32_t(1)); }); });
} }
(void)({ const Value t164864 = P15_75127; ({ const Value t164865[] = {listed({l_75131}), wood4_75130, Value(Jmax(1.3, (0.22 * num(get(T5_75124, NM(265), SITE(110782))))))}; invoke(t164864, NM(276), SITE(110783), t164865, uint32_t(3)); }); });
(void)({ const Value t164866 = P15_75127; ({ const Value t164867[] = {({ Arr* t164868 = array(2); t164868->push(({ const Value t164869 = l_75131; ({ const Value t164870[] = {Value(function(w12159, "", 1, {}, 2))}; invoke(t164869, NM(16), SITE(110784), t164870, uint32_t(1)); }); })); spread(t164868, ({ const Value t164871 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t164872[] = {Value(function(w12160, "", 1, {l_75131}, 2))}; invoke(t164871, NM(501), SITE(110785), t164872, uint32_t(1)); }); })); Value{t164868}; }), wood4_75130, Value(Jmax(1.0, (0.1 * num(get(T5_75124, NM(265), SITE(110786))))))}; invoke(t164866, NM(276), SITE(110787), t164867, uint32_t(3)); }); });
if ((less(get(get(K_75122, NM(192), SITE(110788)), NM(224), SITE(110789)), Value(0.75), 0) && less(get(T5_75124, NM(265), SITE(110790)), Value(1.6), 1))) {
{
double u_75145 = (0.5 + (0.42 * std::sin((num(get(K_75122, NM(154), SITE(110791))) * 0.12)))); double a2_75146 = ((-11.0) + (22.0 * u_75145)); double b_75147 = (1.4 + (2.0 * std::sin((u_75145 * M_PI)))); Value Q6_75148 = ({ const Value t164873[] = {K_75122, ({ const Value t164874 = P15_75127; ({ const Value t164875[] = {Value(a2_75146)}; invoke(t164874, NM(114), SITE(110792), t164875, uint32_t(1)); }); }), ({ const Value t164876 = P15_75127; ({ const Value t164877[] = {Value(b_75147)}; invoke(t164876, NM(271), SITE(110793), t164877, uint32_t(1)); }); }), get(T5_75124, NM(265), SITE(110794)), get(T5_75124, NM(49), SITE(110795)), Value(((std::cos((num(get(K_75122, NM(154), SITE(110796))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t164873, uint32_t(6)); }); double s2_75149 = (std::sin((num(get(K_75122, NM(154), SITE(110797))) * 3.0)) * 0.2);
(void)({ const Value t164878 = Q6_75148; ({ const Value t164879[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_75149), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_75149)), Value(0.0)})})}), ({ const Value t164880 = T5_75124; ({ const Value t164881[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t164880, NM(270), SITE(110798), t164881, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T5_75124, NM(265), SITE(110799))))))}; invoke(t164878, NM(276), SITE(110800), t164879, uint32_t(3)); }); });
(void)({ const Value t164882 = Q6_75148; ({ const Value t164883[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t164884 = T5_75124; ({ const Value t164885[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t164884, NM(270), SITE(110801), t164885, uint32_t(1)); }); })}; invoke(t164882, NM(275), SITE(110802), t164883, uint32_t(2)); }); });
(void)({ const Value t164886[] = {K_75122, ({ const Value t164887 = Q6_75148; ({ const Value t164888[] = {Value(0.0)}; invoke(t164887, NM(114), SITE(110803), t164888, uint32_t(1)); }); }), ({ const Value t164889 = Q6_75148; ({ const Value t164890[] = {Value(0.0)}; invoke(t164889, NM(271), SITE(110804), t164890, uint32_t(1)); }); }), get(T5_75124, NM(265), SITE(110805)), Value(1.66), Value(0.27), get(i_75123, NM(139), SITE(110806))}; call(G.cone4_2558, undefined, t164886, uint32_t(7)); });
}
}
(void)({ const Value t164891[] = {K_75122, P15_75127, Value((2.0 + (3.0 * std::sin((num(get(K_75122, NM(154), SITE(110807))) * 0.06))))), Value(5.0), ({ const Value t164892 = T5_75124; ({ const Value t164893[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t164892, NM(270), SITE(110808), t164893, uint32_t(1)); }); })}; call(G.boat_2565, undefined, t164891, uint32_t(5)); });
if (less(get(get(K_75122, NM(192), SITE(110809)), NM(224), SITE(110810)), Value(0.01), 1)) {
(void)({ const Value t164894[] = {K_75122, P15_75127, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_2554, Value(0.8), Value(2.4)}; call(G.lampRow_2569, undefined, t164894, uint32_t(6)); });
}
return undefined;
}
// citygate 81782
Value w12250(const Call& c) { Globals& G = *now_; (void)c;     Value K_75795 = c[0]; Value i_75796 = c[1]; Value T5_75797 = c[2]; 
Value P15_75798 = ({ const Value t166633[] = {K_75795, i_75796, T5_75797}; call(G.PT2_2628, undefined, t166633, uint32_t(3)); }); Value q2_75799 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_75800 = ({ const Value t166634 = T5_75797; ({ const Value t166635[] = {q2_75799}; invoke(t166634, NM(270), SITE(111834), t166635, uint32_t(1)); }); }); Value pale2_75801 = ({ const Value t166636 = T5_75797; ({ const Value t166637[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t166636, NM(270), SITE(111835), t166637, uint32_t(1)); }); });
(void)({ const Value t166638 = P15_75798; ({ const Value t166639[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_75800}; invoke(t166638, NM(113), SITE(111836), t166639, uint32_t(5)); }); });
(void)({ const Value t166640 = P15_75798; ({ const Value t166641[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_75800}; invoke(t166640, NM(113), SITE(111837), t166641, uint32_t(5)); }); });

(void)f12251((-16.0), (-7.0), 7.0, P15_75798, col_75800);
(void)f12251(7.0, 16.0, 7.0, P15_75798, col_75800);
(void)f12251((-7.0), 7.0, 10.4, P15_75798, col_75800);
{ double e_75807 = 0.0;
for (; (e_75807 < 3.0); (e_75807 = (e_75807 + 1.0))) {
(void)({ const Value t166643 = P15_75798; ({ const Value t166644[] = {listed({listed({Value(((-3.4) - (e_75807 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_75807 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_75807 * 0.7))), Value((7.0 + (e_75807 * 0.6))), Value(0.0), Value((7.6 + (e_75807 * 0.6)))}), listed({Value((4.7 + (e_75807 * 0.7))), Value((7.0 + (e_75807 * 0.6))), Value((3.4 + (e_75807 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_75807 * 0.7))), Value(0.0)})}), (truthy(e_75807) ? null : ({ const Value t166645 = K_75795; ({ const Value t166646[] = {({ const Value t166647 = K_75795; ({ const Value t166648[] = {({ const Value t166649 = get(K_75795, NM(192), SITE(111838)); ({ const Value t166650[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t166649, NM(297), SITE(111839), t166650, uint32_t(1)); }); }), G.OIL_2626, Value((0.4 * num(get(get(K_75795, NM(192), SITE(111840)), NM(224), SITE(111841)))))}; invoke(t166647, NM(264), SITE(111842), t166648, uint32_t(3)); }); })}; invoke(t166645, NM(263), SITE(111843), t166646, uint32_t(1)); }); })), pale2_75801}; invoke(t166643, NM(513), SITE(111844), t166644, uint32_t(3)); }); });
} }
(void)({ const Value t166651 = P15_75798; ({ const Value t166652[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_75801, Value(1.0)}; invoke(t166651, NM(276), SITE(111845), t166652, uint32_t(3)); }); });
for (Walk t166653(listed({Value((-12.0)), Value(12.0)})); t166653.next();) { Value a2_75808 = t166653.now();
(void)({ Value t166656 = add(get(i_75796, NM(78), SITE(111846)), a2_75808); double t166657 = (num(get(i_75796, NM(139), SITE(111847))) - 0.4); double t166658 = double(i32(num(a2_75808)) & i32(7.0)); Value t166659 = get(T5_75797, NM(270), SITE(111848)); Value t166660 = ({ 0.0; undefined; }); f2757(K_75795, TX(8249), t166656, Value(t166657), Value(8.0), Value(t166658), t166659, t166660, ({ const Value t166654 = P15_75798; ({ const Value t166655[] = {Value(0.0)}; invoke(t166654, NM(271), SITE(111849), t166655, uint32_t(1)); }); })); });
}
if (less(get(get(K_75795, NM(192), SITE(111850)), NM(224), SITE(111851)), Value(0.01), 1)) {
(void)({ const Value t166661[] = {K_75795, P15_75798, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2626, Value(1.0), Value(4.0)}; call(G.lampRow_2569, undefined, t166661, uint32_t(6)); });
}
return undefined;
}
// species 84324
Value w12483(const Call& c) { (void)c;     Value r_76761 = c[0]; 
return (less(r_76761, Value(0.34), 0) ? listed({TX(7665), Value(7.0), Value(13.0)}) : (less(r_76761, Value(0.5), 0) ? listed({TX(8375), Value(7.0), Value(12.0)}) : (less(r_76761, Value(0.72), 0) ? listed({TX(1368), Value(2.6), Value(4.6)}) : (less(r_76761, Value(0.84), 0) ? listed({TX(8376), Value(6.0), Value(11.0)}) : listed({TX(8377), Value(8.0), Value(14.0)})))));
}
// q2 85853
Value f12566(double v_77151, double x_77147, double y_77148) { 
double b_77152 = (M_PI * (1.0 - (v_77151 / 6.0)));
return listed({Value((x_77147 + (std::cos(b_77152) * 5.4))), Value(((y_77148 + 6.6) + (std::sin(b_77152) * 4.0)))});
}
// iguana 86794
Value w12649(const Call& c) { Globals& G = *now_; (void)c;     Value K_77816 = c[0]; Value q2_77817 = c[1]; Value T5_77818 = c[2]; 
Value P15_77819 = ({ const Value t172069[] = {K_77816, T5_77818}; call(G.small6_2759, undefined, t172069, uint32_t(2)); });
(void)({ const Value t172070 = P15_77819; ({ const Value t172071[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t172072 = T5_77818; ({ const Value t172073[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t172072, NM(182), SITE(115044), t172073, uint32_t(1)); }); })}; invoke(t172070, NM(113), SITE(115045), t172071, uint32_t(5)); }); });
(void)({ const Value t172074 = K_77816; ({ const Value t172075[] = {TX(926), get(q2_77817, NM(78), SITE(115046)), get(q2_77817, NM(139), SITE(115047)), made(SHAPE(1880), {({ const Value t172076 = P15_77819; ({ const Value t172077[] = {Value(0.5)}; invoke(t172076, NM(271), SITE(115048), t172077, uint32_t(1)); }); }), Value((less(({ const Value t172078 = T5_77818; ({ const Value t172079[] = {Value(1.0)}; invoke(t172078, NM(158), SITE(115049), t172079, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t172080 = get(q2_77817, NM(141), SITE(115050)); truthy(t172080) ? t172080 : Value(1.0); }), (less(({ const Value t172081 = T5_77818; ({ const Value t172082[] = {Value(2.0)}; invoke(t172081, NM(158), SITE(115051), t172082, uint32_t(1)); }); }), Value(0.5), 0) ? TX(8480) : TX(8481))})}; invoke(t172074, NM(1087), SITE(115052), t172075, uint32_t(4)); }); });
return undefined;
}
// folkAt 87492
Value w12710(const Call& c) { Globals& G = *now_; (void)c;     Value K_78136 = c[0]; Value P15_78137 = c[1]; Value X_78138 = c[2]; Value z_78139 = c[3]; Value o_78140 = c[4]; 
const Value t173040 = K_78136; needObject(t173040); Value c2_78141 = get(t173040, NM(160), SITE(115725));
(void)({ const Value t173041 = c2_78141; invoke(t173041, NM(35), SITE(115726), nullptr, uint32_t(0)); });
(void)({ const Value t173042 = c2_78141; ({ const Value t173043[] = {Value(0.0), Value(({ Value t173047 = ({ const Value t173044 = P15_78137; ({ const Value t173045[] = {Value(0.0)}; invoke(t173044, NM(271), SITE(115727), t173045, uint32_t(1)); }); }); (num(t173047) - num(element(({ const Value t173046[] = {K_78136, X_78138, z_78139}; call(G.foot4_2560, undefined, t173046, uint32_t(3)); }), 1.0))); }))}; invoke(t173042, NM(201), SITE(115728), t173043, uint32_t(2)); }); });
(void)({ const Value t173048 = K_78136; ({ const Value t173049[] = {X_78138, z_78139, o_78140}; invoke(t173048, NM(157), SITE(115729), t173049, uint32_t(3)); }); });
(void)({ const Value t173050 = c2_78141; invoke(t173050, NM(40), SITE(115730), nullptr, uint32_t(0)); });
return undefined;
}
// minigolf 89186
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value K_79035 = c[0]; Value i_79036 = c[1]; Value T5_79037 = c[2]; 
Value P15_79038 = ({ const Value t175775[] = {K_79035, T5_79037}; call(G.P04_2822, undefined, t175775, uint32_t(2)); }); const Value t175776 = T5_79037; needObject(t175776); Value mat5_79039 = get(t175776, NM(270), SITE(117141)); Value r_79040 = get(t175776, NM(158), SITE(117142)); Value rock3_79041 = ({ const Value t175777[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_79039, undefined, t175777, uint32_t(1)); }); double up6_79042 = Jmod(num(({ Value t175778 = get(K_79035, NM(154), SITE(117143)); add(t175778, Value(Jmod(num(get(i_79036, NM(137), SITE(117144))), 20.0))); })), 20.0);
(void)({ const Value t175779 = P15_79038; ({ const Value t175780[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_79041}; invoke(t175779, NM(275), SITE(117145), t175780, uint32_t(2)); }); });
(void)({ const Value t175781 = P15_79038; ({ const Value t175782[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t175783[] = {K_79035, Value(0.12)}; call(G.dark2_2824, undefined, t175783, uint32_t(2)); }), Value(false)}; invoke(t175781, NM(275), SITE(117146), t175782, uint32_t(3)); }); });
Value wtr_79043 = ({ const Value t175784[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_79039, undefined, t175784, uint32_t(1)); });
(void)({ const Value t175785 = P15_79038; ({ const Value t175786[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_79043, Value(false)}; invoke(t175785, NM(275), SITE(117147), t175786, uint32_t(3)); }); });
(void)({ const Value t175787 = P15_79038; ({ const Value t175788[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t175789 = K_79035; ({ const Value t175790[] = {({ const Value t175791 = K_79035; ({ const Value t175792[] = {get(get(K_79035, NM(192), SITE(117148)), NM(303), SITE(117149)), G.WHITE17_2814, Value(0.6)}; invoke(t175791, NM(264), SITE(117150), t175792, uint32_t(3)); }); }), Value(0.7)}; invoke(t175789, NM(263), SITE(117151), t175790, uint32_t(2)); }); }), Value(1.0)}; invoke(t175787, NM(276), SITE(117152), t175788, uint32_t(3)); }); });
if ((up6_79042 < 4.0)) {
{
{ double e_79046 = 0.0;
for (; (e_79046 < 7.0); (e_79046 = (e_79046 + 1.0))) {
{
Value u_79047 = ({ Value t175794 = get(K_79035, NM(154), SITE(117153)); f61(t175794, 1.2, e_79046, Value(7.0), undefined); });
(void)({ Value t175805 = get(K_79035, NM(160), SITE(117154)); Value t175806 = ({ const Value t175795 = P15_79038; ({ const Value t175796[] = {Value(((-4.7) + (((e_79046 - 3.0) * num(u_79047)) * 1.2)))}; invoke(t175795, NM(114), SITE(117155), t175796, uint32_t(1)); }); }); Value t175807 = ({ const Value t175797 = P15_79038; ({ const Value t175798[] = {Value(({ double t175799 = (13.0 + (7.0 * num(u_79047))); (t175799 - ((5.0 * num(u_79047)) * num(u_79047))); }))}; invoke(t175797, NM(271), SITE(117156), t175798, uint32_t(1)); }); }); double t175808 = ({ double t175800 = (0.5 + (1.3 * num(u_79047))); (t175800 * num(get(P15_79038, NM(265), SITE(117157)))); }); Value t175809 = ({ const Value t175801 = K_79035; ({ const Value t175802[] = {get(get(K_79035, NM(192), SITE(117158)), NM(303), SITE(117159)), G.WHITE17_2814, Value(0.7)}; invoke(t175801, NM(264), SITE(117160), t175802, uint32_t(3)); }); }); double t175810 = ({ double t175804 = (0.5 * (1.0 - num(u_79047))); (t175804 * num(({ const Value t175803[] = {Value(Jmin(up6_79042, (4.0 - up6_79042))), Value(0.0), Value(0.8)}; call(G.ease_259, undefined, t175803, uint32_t(3)); }))); }); f69(t175805, t175806, t175807, t175808, t175809, Value(t175810), Value(e_79046)); });
}
} }
}
}
(void)({ const Value t175811 = P15_79038; ({ const Value t175812[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t175813[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_79039, undefined, t175813, uint32_t(1)); })}; invoke(t175811, NM(113), SITE(117161), t175812, uint32_t(5)); }); });
for (Walk t175814(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t175814.next();) { const Value t175815 = listOf(t175814.now()); Value x_79048 = element(t175815, 0.0); Value q2_79049 = element(t175815, 1.0);
{
(void)({ const Value t175816 = P15_79038; ({ const Value t175817[] = {listed({listed({listed({x_79048, Value(0.4)}), listed({x_79048, Value(2.6)})})}), ({ const Value t175818[] = {G.CREAM5_2821}; call(mat5_79039, undefined, t175818, uint32_t(1)); }), Value(1.2)}; invoke(t175816, NM(276), SITE(117162), t175817, uint32_t(3)); }); });
(void)({ const Value t175819 = P15_79038; ({ const Value t175820[] = {listed({listed({x_79048, Value(2.6)}), listed({add(x_79048, Value(1.1)), Value(2.2)}), listed({x_79048, Value(1.8)})}), ({ const Value t175821[] = {q2_79049}; call(mat5_79039, undefined, t175821, uint32_t(1)); })}; invoke(t175819, NM(275), SITE(117163), t175820, uint32_t(2)); }); });
}
}
Value h4_79044 = ({ const Value t175822[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_79039, undefined, t175822, uint32_t(1)); });
(void)({ const Value t175823 = P15_79038; ({ const Value t175824[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_79044}; invoke(t175823, NM(513), SITE(117164), t175824, uint32_t(2)); }); });
(void)({ const Value t175825 = P15_79038; ({ const Value t175826[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_79044, Value(Jmax(1.4, (0.34 * num(get(P15_79038, NM(265), SITE(117165))))))}; invoke(t175825, NM(276), SITE(117166), t175826, uint32_t(3)); }); });
(void)({ const Value t175827 = P15_79038; ({ const Value t175828[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t175829[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_79039, undefined, t175829, uint32_t(1)); })}; invoke(t175827, NM(275), SITE(117167), t175828, uint32_t(2)); }); });
Value b_79045 = ({ const Value t175830[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_79039, undefined, t175830, uint32_t(1)); });
(void)({ const Value t175831 = P15_79038; ({ const Value t175832[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_79045}; invoke(t175831, NM(513), SITE(117168), t175832, uint32_t(2)); }); });
(void)({ const Value t175833 = P15_79038; ({ const Value t175834[] = {Value((-12.0)), Value(4.4), Value(0.8), b_79045}; invoke(t175833, NM(262), SITE(117169), t175834, uint32_t(4)); }); });
(void)({ const Value t175835 = P15_79038; ({ const Value t175836[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t175837[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_79039, undefined, t175837, uint32_t(1)); }), Value(false)}; invoke(t175835, NM(513), SITE(117170), t175836, uint32_t(3)); }); });
(void)({ const Value t175838 = P15_79038; ({ const Value t175839[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_79045, Value(Jmax(1.8, (0.5 * num(get(P15_79038, NM(265), SITE(117171))))))}; invoke(t175838, NM(276), SITE(117172), t175839, uint32_t(3)); }); });
(void)({ const Value t175840 = P15_79038; ({ const Value t175841[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t175842[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_79039, undefined, t175842, uint32_t(1)); }), Value(1.5)}; invoke(t175840, NM(276), SITE(117173), t175841, uint32_t(3)); }); });
(void)({ const Value t175843 = P15_79038; ({ const Value t175844[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t175845[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_79039, undefined, t175845, uint32_t(1)); })}; invoke(t175843, NM(113), SITE(117174), t175844, uint32_t(5)); }); });
(void)({ const Value t175846 = P15_79038; ({ const Value t175847[] = {({ Value t175848 = listed({TX(8544), TX(8545), TX(8546)}); element(t175848, Jmod(num(get(i_79036, NM(137), SITE(117175))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t175849[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_79039, undefined, t175849, uint32_t(1)); })}; invoke(t175846, NM(39), SITE(117176), t175847, uint32_t(5)); }); });
(void)({ const Value t175850[] = {K_79035, P15_79038, ({ Value t175851 = listed({TX(8544), TX(8545), TX(8546)}); element(t175851, Jmod(num(get(i_79036, NM(137), SITE(117177))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_2508, NM(24), SITE(117178)), Value((less(get(get(K_79035, NM(192), SITE(117179)), NM(224), SITE(117180)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2516, undefined, t175850, uint32_t(8)); });
if (less(get(get(K_79035, NM(152), SITE(117181)), NM(153), SITE(117182)), Value(9.0), 1)) {
{ double e_79050 = 0.0;
for (; (e_79050 < 4.0); (e_79050 = (e_79050 + 1.0))) {
(void)({ const Value t175853 = K_79035; ({ const Value t175854[] = {Value(({ double t175855 = (num(get(i_79036, NM(78), SITE(117183))) - 24.0); (t175855 + (e_79050 * 13.0)); })), Value((num(get(i_79036, NM(139), SITE(117184))) - 1.0)), ({ Obj* t175856 = object(4); copyInto(t175856, ({ const Value t175857 = K_79035; ({ const Value t175858[] = {({ Value t175859 = get(i_79036, NM(137), SITE(117185)); add(t175859, Value(e_79050)); })}; invoke(t175857, NM(379), SITE(117186), t175858, uint32_t(1)); }); })); t175856->put(NM(144), (truthy(double(i32(e_79050) & i32(1.0))) ? TX(951) : TX(70))); t175856->put(NM(145), Value((truthy(double(i32(e_79050) & i32(1.0))) ? 1.0 : (-1.0)))); t175856->put(NM(164), Value(((e_79050 == 2.0) ? 0.7 : 1.0))); Value{t175856}; })}; invoke(t175853, NM(157), SITE(117187), t175854, uint32_t(3)); }); });
} }
}
for (Walk t175860(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t175860.next();) { Value x_79051 = t175860.now();
(void)({ double t175863 = (7.0 + (3.0 * num(({ const Value t175861[] = {add(x_79051, Value(30.0))}; call(r_79040, undefined, t175861, uint32_t(1)); })))); double t175864 = double(i32(num(add(get(i_79036, NM(137), SITE(117188)), x_79051))) & i32(1023.0)); f3061(K_79035, P15_79038, x_79051, Value(t175863), Value(t175864), ({ const Value t175862[] = {G.LEAF2_2818}; call(mat5_79039, undefined, t175862, uint32_t(1)); }), undefined); });
}
(void)({ const Value t175865[] = {K_79035, P15_79038, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t175865, uint32_t(6)); });
if (less(get(get(K_79035, NM(192), SITE(117189)), NM(224), SITE(117190)), Value(0.01), 1)) {
(void)({ const Value t175866[] = {K_79035, ({ const Value t175867 = P15_79038; ({ const Value t175868[] = {Value((-5.0))}; invoke(t175867, NM(114), SITE(117191), t175868, uint32_t(1)); }); }), ({ const Value t175869 = P15_79038; ({ const Value t175870[] = {Value(7.0)}; invoke(t175869, NM(271), SITE(117192), t175870, uint32_t(1)); }); }), Value((11.0 * num(get(P15_79038, NM(265), SITE(117193))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_79035, NM(192), SITE(117194)), NM(224), SITE(117195)))))}; call(G.glow3_2514, undefined, t175866, uint32_t(6)); });
}
return undefined;
}
// front2 89849
Value w12905(const Call& c) { Globals& G = *now_; (void)c;     Value K_79414 = c[0]; 
Value sd_79415 = get(get(K_79414, NM(150), SITE(117752)), NM(137), SITE(117753)); double z_79416 = 60.0;
(void)({ const Value t176836[] = {K_79414, Value(64.0), Value(G.BLOCK_2877), Value(function(w12906, "", 2, {K_79414, sd_79415}, 2))}; call(G.each3_2884, undefined, t176836, uint32_t(4)); });
(void)({ const Value t176837[] = {K_79414, Value(z_79416), Value(18.0), Value(function(w12907, "", 3, {sd_79415, K_79414, Value(z_79416)}, 2))}; call(G.each3_2884, undefined, t176837, uint32_t(4)); });
return undefined;
}
// function 90781
Value w12975(const Call& c) { (void)c;     Value k_79558 = c[0]; 
return listed({k_79558, listed({(equal(k_79558, TX(8608)) ? listed({TX(8582), TX(3292), TX(8583), TX(8584), TX(8585), TX(8586), TX(8070), TX(8587), TX(8588)}) : (equal(k_79558, TX(8607)) ? listed({TX(8589), TX(8590), TX(8591), TX(8592), TX(8593), TX(8594), TX(8057)}) : listed({TX(8595), TX(8596), TX(8597), TX(8598), TX(8599), TX(8600), TX(8601), TX(8602), TX(8603), TX(8604), TX(8605), TX(8606)}))), (equal(k_79558, TX(4252)) ? listed({TX(8609), TX(8610), TX(8611), TX(8612), TX(8609)}) : (equal(k_79558, TX(8607)) ? listed({TX(8613), TX(8614), TX(8615), TX(8616), TX(8617)}) : (equal(k_79558, TX(8608)) ? listed({TX(8618), TX(8619), TX(8584), TX(8078), TX(8583), TX(8620)}) : listed({TX(8621), TX(8622), TX(8623), TX(8624), TX(8625), TX(8078), TX(8626), TX(8627)}))))})});
}
// kid2 92215
Value w13133(const Call& c) { (void)c;     Value E2_80328 = c[0]; Value k_80329 = c[1]; Value x_80330 = c[2]; Value o_80331 = c[3]; 
return ({ const Value t178561 = E2_80328; ({ const Value t178562[] = {k_80329, x_80330, ({ Obj* t178563 = object(5); t178563->put(NM(164), Value((0.6 + (0.12 * num(({ const Value t178564 = E2_80328; ({ const Value t178565[] = {add(k_80329, Value(30.0))}; invoke(t178564, NM(158), SITE(118660), t178565, uint32_t(1)); }); })))))); t178563->put(NM(167), Value(0.0)); t178563->put(NM(165), Value(0.0)); t178563->put(NM(169), Value(0.0)); copyInto(t178563, o_80331); Value{t178563}; })}; invoke(t178561, NM(696), SITE(118661), t178562, uint32_t(3)); }); });
}
// function 92685
Value w13198(const Call& c) { (void)c;     Value a2_80543 = c[0]; Value e_80544 = c[1]; 
return add(a2_80543, element(e_80544, 1.0));
}
// b 93383
Value w13226(const Call& c) { (void)c;      
return Value(100000000.0);
}
// blinker 96753
Value w13388(const Call& c) { Globals& G = *now_; (void)c;     Value K_81387 = c[0]; Value P15_81388 = c[1]; Value x_81389 = c[2]; Value y_81390 = c[3]; Value t181230 = c[4]; if (t181230.undef()) t181230 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_81391 = t181230; Value t181231 = c[5]; if (t181231.undef()) t181231 = Value(2.6); Value per_81392 = t181231; Value t181232 = c[6]; if (t181232.undef()) t181232 = Value(0.0); Value off3_81393 = t181232; 
double on__81394 = ((Jmod((num(add(get(K_81387, NM(154), SITE(120314)), off3_81393)) / num(per_81392)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t181233[] = {K_81387, P15_81388, x_81389, y_81390, col_81391, Value(on__81394)}; call(G.c4_3195, undefined, t181233, uint32_t(6)); });
return undefined;
}
// function 97351
Value w13441(const Call& c) { (void)c;   const Value g_81753 = c.fn->held_()[0];  Value q2_81754 = c[0]; 
return ({ const Value t182247[] = {q2_81754}; call(g_81753, undefined, t182247, uint32_t(1)); });
}
// species 97543
Value w13454(const Call& c) { (void)c;     Value r_81812 = c[0]; 
return (less(r_81812, Value(0.8), 0) ? listed({TX(8724), Value(0.7), Value(3.4)}) : listed({TX(8725), Value(0.5), Value(1.6)}));
}
// neon 99203
Value w13578(const Call& c) { Globals& G = *now_; (void)c;     Value K_82456 = c[0]; Value P15_82457 = c[1]; Value r_82458 = c[2]; Value i_82459 = c[3]; Value G17_82460 = c[4]; Value X_82461 = c[5]; 
Value u_82462 = ({ const Value t183386[] = {Value(1.0)}; call(r_82458, undefined, t183386, uint32_t(1)); }); double n3_82463 = (std::fabs(num(i_82459)) * 4.0);
if (less(u_82462, Value(0.1), 0)) {
{
(void)({ const Value t183387[] = {K_82456, P15_82457, r_82458, i_82459, G17_82460, X_82461}; call(G.cornershrineOr_3326, undefined, t183387, uint32_t(6)); });
return undefined;
}
}
if (less(u_82462, Value(0.24), 0)) {
{
(void)({ const Value t183388[] = {K_82456, P15_82457, Value(0.2), Value((num(G17_82460) - 0.4)), i_82459, X_82461, Value((5.0 + double(i32((num(({ const Value t183389[] = {Value(2.0)}; call(r_82458, undefined, t183389, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3322, undefined, t183388, uint32_t(7)); });
(void)f3626(K_82456, P15_82457, 2.0, 9.0, (num(G17_82460) - 4.0), 8.5, i_82459);
return undefined;
}
}

if (less(u_82462, Value(0.8), 0)) {
{
double w_82466 = (less(u_82462, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t183390[] = {K_82456, X_82461, G17_82460, Value(function(w13580, "", 0, {K_82456, P15_82457, G17_82460, Value(w_82466), Value(n3_82463), X_82461}, 2)), Value(function(w13581, "", 0, {K_82456, P15_82457, G17_82460, Value(w_82466), Value(n3_82463), X_82461}, 2))}; call(G.pair_3324, undefined, t183390, uint32_t(5)); });
}
} else {
(void)({ const Value t183391[] = {K_82456, P15_82457, Value(0.0), G17_82460, Value((n3_82463 + 1.0)), X_82461, made(SHAPE(1963), {Value((7.0 + double(i32((num(({ const Value t183392[] = {Value(3.0)}; call(r_82458, undefined, t183392, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3320, undefined, t183391, uint32_t(7)); });
}
return undefined;
}
// storehouse 100021
Value w13612(const Call& c) { Globals& G = *now_; (void)c;     Value K_82594 = c[0]; Value P15_82595 = c[1]; Value a2_82596 = c[2]; Value w_82597 = c[3]; Value s2_82598 = c[4]; 
Value f3_82599 = ({ const Value t183567[] = {K_82594}; call(G.near6_2510, undefined, t183567, uint32_t(1)); });
(void)({ const Value t183568 = P15_82595; ({ const Value t183569[] = {a2_82596, Value(0.0), w_82597, Value(5.6), ({ const Value t183570[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_82599, undefined, t183570, uint32_t(1)); })}; invoke(t183568, NM(113), SITE(121530), t183569, uint32_t(5)); }); });
(void)({ const Value t183571 = P15_82595; ({ const Value t183572[] = {a2_82596, Value(0.0), w_82597, Value(1.9), ({ const Value t183573[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_82599, undefined, t183573, uint32_t(1)); })}; invoke(t183571, NM(113), SITE(121531), t183572, uint32_t(5)); }); });
if (less(get(P15_82595, NM(265), SITE(121532)), Value(4.0), 1)) {
{
Value l_82600 = Value(array());
{ double e_82601 = (-3.0);
for (; ({ double t183575 = e_82601; (t183575 < ((num(w_82597) / 0.8) + 1.0)); }); (e_82601 = (e_82601 + 1.0))) {
(void)({ const Value t183576 = l_82600; ({ const Value t183577[] = {listed({listed({({ const Value t183578[] = {add(a2_82596, Value((e_82601 * 0.8))), a2_82596, add(a2_82596, w_82597)}; call(G.clamp4_256, undefined, t183578, uint32_t(3)); }), ({ const Value t183579[] = {Value((num(a2_82596) - num(add(a2_82596, Value((e_82601 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_256, undefined, t183579, uint32_t(3)); })}), listed({({ const Value t183580[] = {add(add(a2_82596, Value((e_82601 * 0.8))), Value(1.9)), a2_82596, add(a2_82596, w_82597)}; call(G.clamp4_256, undefined, t183580, uint32_t(3)); }), ({ const Value t183581[] = {Value(({ Value t183582 = add(a2_82596, w_82597); (num(t183582) - num(add(a2_82596, Value((e_82601 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_256, undefined, t183581, uint32_t(3)); })})}), listed({listed({({ const Value t183583[] = {add(a2_82596, Value((e_82601 * 0.8))), a2_82596, add(a2_82596, w_82597)}; call(G.clamp4_256, undefined, t183583, uint32_t(3)); }), ({ const Value t183584[] = {Value((1.9 - Jmax(0.0, ((-e_82601) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_256, undefined, t183584, uint32_t(3)); })}), listed({({ const Value t183585[] = {add(add(a2_82596, Value((e_82601 * 0.8))), Value(1.9)), a2_82596, add(a2_82596, w_82597)}; call(G.clamp4_256, undefined, t183585, uint32_t(3)); }), ({ const Value t183586[] = {Value((1.9 - ({ Value t183587 = add(a2_82596, w_82597); (num(t183587) - num(add(a2_82596, Value((e_82601 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_256, undefined, t183586, uint32_t(3)); })})})}; invoke(t183576, NM(2), SITE(121533), t183577, uint32_t(2)); }); });
} }
(void)({ const Value t183588 = P15_82595; ({ const Value t183589[] = {l_82600, ({ const Value t183590[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_82599, undefined, t183590, uint32_t(1)); }), Value(1.0)}; invoke(t183588, NM(276), SITE(121534), t183589, uint32_t(3)); }); });
}
}
(void)({ const Value t183591 = P15_82595; ({ const Value t183592[] = {add(a2_82596, Value((num(w_82597) * 0.38))), Value(0.0), Value((num(w_82597) * 0.24)), Value(2.6), ({ const Value t183593[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_82599, undefined, t183593, uint32_t(1)); })}; invoke(t183591, NM(113), SITE(121535), t183592, uint32_t(5)); }); });
(void)({ const Value t183594 = P15_82595; ({ const Value t183595[] = {add(a2_82596, Value((num(w_82597) * 0.42))), Value(3.6), Value((num(w_82597) * 0.16)), Value(0.9), ({ const Value t183596[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_82599, undefined, t183596, uint32_t(1)); })}; invoke(t183594, NM(113), SITE(121536), t183595, uint32_t(5)); }); });
(void)({ const Value t183597 = P15_82595; ({ const Value t183598[] = {add(a2_82596, Value((num(w_82597) * 0.32))), Value(3.5), Value((num(w_82597) * 0.09)), Value(1.1), ({ const Value t183599[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_82599, undefined, t183599, uint32_t(1)); })}; invoke(t183597, NM(113), SITE(121537), t183598, uint32_t(5)); }); });
(void)({ const Value t183600 = P15_82595; ({ const Value t183601[] = {add(a2_82596, Value((num(w_82597) * 0.59))), Value(3.5), Value((num(w_82597) * 0.09)), Value(1.1), ({ const Value t183602[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_82599, undefined, t183602, uint32_t(1)); })}; invoke(t183600, NM(113), SITE(121538), t183601, uint32_t(5)); }); });
(void)({ const Value t183603[] = {K_82594, P15_82595, add(a2_82596, Value((num(w_82597) / 2.0))), w_82597, Value(5.5), Value(2.0), ({ const Value t183604[] = {({ Value t183606 = G.TILE5_3337; element(t183606, ({ const Value t183605[] = {s2_82598, Value(3.0)}; call(G.mod2_3296, undefined, t183605, uint32_t(2)); })); })}; call(f3_82599, undefined, t183604, uint32_t(1)); }), made(SHAPE(1966), {TX(190), Value(0.5)})}; call(G.roof2_3251, undefined, t183603, uint32_t(8)); });
return undefined;
}
// pole 100086
Value w13622(const Call& c) { Globals& G = *now_; (void)c;     Value K_82658 = c[0]; Value P15_82659 = c[1]; Value a2_82660 = c[2]; Value h4_82661 = c[3]; Value w_82662 = c[4]; Value hh_82663 = c[5]; Value t_82664 = c[6]; Value q2_82665 = c[7]; Value t183677 = c[8]; if (t183677.undef()) t183677 = Value(object()); Value o_82666 = t183677; 
Value f3_82667 = ({ const Value t183678[] = {K_82658}; call(G.near6_2510, undefined, t183678, uint32_t(1)); });
(void)({ const Value t183679 = P15_82659; ({ const Value t183680[] = {listed({listed({listed({a2_82660, Value(0.0)}), listed({a2_82660, h4_82661})})}), ({ const Value t183681[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_82667, undefined, t183681, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P15_82659, NM(265), SITE(121582))))))}; invoke(t183679, NM(276), SITE(121583), t183680, uint32_t(3)); }); });
(void)({ const Value t183682[] = {K_82658, P15_82659, Value((num(a2_82660) - (num(w_82662) / 2.0))), h4_82661, w_82662, hh_82663, t_82664, q2_82665, o_82666}; call(G.plate4_3248, undefined, t183682, uint32_t(9)); });
return undefined;
}
// reflect 101637
Value w13707(const Call& c) { (void)c;     Value K_83342 = c[0]; Value P15_83343 = c[1]; Value l_83344 = c[2]; Value q2_83345 = c[3]; Value t185766 = c[4]; if (t185766.undef()) t185766 = Value(0.42); Value al_83346 = t185766; 
const Value t185767 = K_83342; needObject(t185767); Value c2_83347 = get(t185767, NM(160), SITE(122656));
(void)({ const Value t185768 = c2_83347; invoke(t185768, NM(35), SITE(122657), nullptr, uint32_t(0)); });
(void)({ const Value t185775 = ({ const Value t185769 = K_83342; ({ const Value t185770[] = {({ const Value t185771 = K_83342; ({ const Value t185772[] = {({ const Value t185773 = get(K_83342, NM(192), SITE(122658)); ({ const Value t185774[] = {q2_83345}; invoke(t185773, NM(297), SITE(122659), t185774, uint32_t(1)); }); }), get(get(K_83342, NM(192), SITE(122660)), NM(303), SITE(122661)), Value(0.35)}; invoke(t185771, NM(264), SITE(122662), t185772, uint32_t(3)); }); }), al_83346}; invoke(t185769, NM(263), SITE(122663), t185770, uint32_t(2)); }); }); set(c2_83347, NM(27), t185775, SITE(122664)); t185775; });
(void)({ const Value t185776 = c2_83347; invoke(t185776, NM(180), SITE(122665), nullptr, uint32_t(0)); });
for (Walk t185777(l_83344); t185777.next();) { const Value t185778 = listOf(t185777.now()); Value a2_83348 = element(t185778, 0.0); Value w_83349 = element(t185778, 1.0); Value h4_83350 = element(t185778, 2.0);
{ double e_83351 = 0.0;
for (; (e_83351 < 7.0); (e_83351 = (e_83351 + 1.0))) {
{
double y_83352 = (({ double t185780 = ((-num(h4_83350)) * 0.5); (t185780 * (e_83351 + 0.4)); }) / 7.0); Value x_83353 = add(a2_83348, Value(({ double t185782 = (0.22 * num(w_83349)); (t185782 * std::sin(({ double t185781 = (num(get(K_83342, NM(154), SITE(122666))) * 1.1); (t185781 + (e_83351 * 1.9)); }))); }))); double W9_83354 = (num(w_83349) * (1.0 - (e_83351 * 0.08)));
(void)({ const Value t185783 = c2_83347; ({ const Value t185784[] = {({ const Value t185785 = P15_83343; ({ const Value t185786[] = {Value((num(x_83353) - (W9_83354 / 2.0)))}; invoke(t185785, NM(114), SITE(122667), t185786, uint32_t(1)); }); }), ({ const Value t185787 = P15_83343; ({ const Value t185788[] = {Value(y_83352)}; invoke(t185787, NM(271), SITE(122668), t185788, uint32_t(1)); }); }), Value((W9_83354 * num(get(P15_83343, NM(265), SITE(122669))))), Value(Jmax(0.7, ({ double t185789 = (num(h4_83350) * 0.042); (t185789 * num(get(P15_83343, NM(265), SITE(122670)))); })))}; invoke(t185783, NM(245), SITE(122671), t185784, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t185790 = c2_83347; invoke(t185790, NM(182), SITE(122672), nullptr, uint32_t(0)); });
(void)({ const Value t185791 = c2_83347; invoke(t185791, NM(40), SITE(122673), nullptr, uint32_t(0)); });
return undefined;
}
// rim 101649
Value w13708(const Call& c) { Globals& G = *now_; (void)c;     Value K_83355 = c[0]; Value P15_83356 = c[1]; Value a2_83357 = c[2]; Value b_83358 = c[3]; Value y_83359 = c[4]; Value seed2_83360 = c[5]; Value n3_83361 = c[6]; 
Value f3_83362 = ({ const Value t185792[] = {K_83355}; call(G.near6_2510, undefined, t185792, uint32_t(1)); });
{ Box* e_83363 = box(Value(0.0));
for (bool t185793 = false;; t185793 = true) { if (t185793) { e_83363 = box(e_83363->v); (e_83363->v = Value((num(e_83363->v) + 1.0)));
 } if (!less(e_83363->v, n3_83361, 0)) break;
{
double w_83364 = ({ double t185795 = ((num(b_83358) - num(a2_83357)) / num(n3_83361)); (t185795 * (0.42 + (0.22 * num(({ const Value t185794[] = {seed2_83360, e_83363->v, Value(11.0)}; call(G.hash_260, undefined, t185794, uint32_t(3)); }))))); });
Value x_83365 = add(a2_83357, Value((({ double t185796 = (num(b_83358) - num(a2_83357)); (t185796 * num(add(e_83363->v, Value(0.5)))); }) / num(n3_83361)))); double h4_83366 = (0.34 + (0.2 * num(({ const Value t185797[] = {seed2_83360, e_83363->v, Value(12.0)}; call(G.hash_260, undefined, t185797, uint32_t(3)); }))));
(void)({ const Value t185798 = P15_83356; ({ const Value t185799[] = {({ const Value t185800 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t185801[] = {Value(function(w13709, "", 2, {x_83365, Value(w_83364), seed2_83360, Value(reinterpret_cast<uint64_t>(e_83363), 0), y_83359, Value(h4_83366)}, 2))}; invoke(t185800, NM(16), SITE(122674), t185801, uint32_t(1)); }); }), ({ const Value t185802[] = {(truthy(({ const bool t185804 = less(get(K_83355, NM(358), SITE(122675)), Value(0.4), 1); !t185804 ? Value(t185804) : Value(double(i32(num(e_83363->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t185803 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t185803, Jmod(num(e_83363->v), 3.0)); }))}; call(f3_83362, undefined, t185802, uint32_t(1)); })}; invoke(t185798, NM(275), SITE(122676), t185799, uint32_t(2)); }); });
}
} }
return undefined;
}
// N34 103365
Value w13886(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84374 = c[0]; Value k_84375 = c[1]; Value X_84376 = c[2]; Value a2_84377 = c[3]; Value b_84378 = c[4]; Value c2_84379 = c[5]; 
return Value(({ double t188563 = ({ double t188561 = (num(({ const Value t188559[] = {sd_84374, k_84375, Value((num(X_84376) / num(a2_84377)))}; call(G.noise_261, undefined, t188559, uint32_t(3)); })) * 0.6); (t188561 + (num(({ const Value t188560[] = {sd_84374, add(k_84375, Value(40.0)), Value((num(X_84376) / num(b_84378)))}; call(G.noise_261, undefined, t188560, uint32_t(3)); })) * 0.27)); }); (t188563 + (num(({ const Value t188562[] = {sd_84374, add(k_84375, Value(80.0)), Value((num(X_84376) / num(c2_84379)))}; call(G.noise_261, undefined, t188562, uint32_t(3)); })) * 0.13)); }));
}
// SHORE2 103413
Value w13898(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84447 = c[0]; Value X_84448 = c[1]; 
return Value(({ double t188625 = (92.0 + (14.0 * num(({ const Value t188623[] = {sd_84447, Value(620.0), Value((num(X_84448) / 420.0))}; call(G.noise_261, undefined, t188623, uint32_t(3)); })))); (t188625 + (5.0 * num(({ const Value t188624[] = {sd_84447, Value(621.0), Value((num(X_84448) / 120.0))}; call(G.noise_261, undefined, t188624, uint32_t(3)); })))); }));
}
// function 104731
Value w13998(const Call& c) { (void)c; Value self = c.self;    Value a2_84840 = c[0]; Value b_84841 = c[1]; Value side7_84842 = c[2]; 
Box* out10_84843 = box(Value(array()));
(void)({ const Value t189337 = self; ({ const Value t189338[] = {Value((num(add(a2_84840, b_84841)) / 2.0)), Value(function(w13999, "", 1, {a2_84840, b_84841, side7_84842, Value(reinterpret_cast<uint64_t>(out10_84843), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t189337, NM(1840), SITE(124810), t189338, uint32_t(4)); }); });
return out10_84843->v;
}
// lerp32 105809
Value w14042(const Call& c) { (void)c;     Value a2_84973 = c[0]; Value b_84974 = c[1]; Value t_84975 = c[2]; 
return listed({({ Value t189514 = element(a2_84973, 0.0); add(t189514, Value((({ Value t189513 = element(b_84974, 0.0); (num(t189513) - num(element(a2_84973, 0.0))); }) * num(t_84975)))); }), ({ Value t189516 = element(a2_84973, 1.0); add(t189516, Value((({ Value t189515 = element(b_84974, 1.0); (num(t189515) - num(element(a2_84973, 1.0))); }) * num(t_84975)))); }), ({ Value t189518 = element(a2_84973, 2.0); add(t189518, Value((({ Value t189517 = element(b_84974, 2.0); (num(t189517) - num(element(a2_84973, 2.0))); }) * num(t_84975)))); })});
}
// at15 106047
Value f14071(Value x_85220, Value o2_85221, Value d_85222, Value a2_85202, Value m3_85204, Value S37_85205) { if (missing(d_85222)) d_85222 = Value(0.0); 
return ({ const Value t189915[] = {add(m3_85204, x_85220), o2_85221, add(({ const Value t189916 = S37_85205; ({ const Value t189917[] = {x_85220, o2_85221}; invoke(t189916, NM(203), SITE(125145), t189917, uint32_t(2)); }); }), d_85222)}; call(a2_85202, undefined, t189915, uint32_t(3)); });
}
// quad2 106697
Value f14135(Value o0_85533, Value h0_85534, Value k0_85535, Value o1_85536, Value h1_85537, Value k1_85538, Value col_85539, double k_85540, Value L3_85500, Value at15_85502, Value a2_85520, Value b_85521, Value o_85510) { if (missing(k_85540)) k_85540 = 3.0; 
return ({ const Value t190435 = L3_85500; ({ const Value t190436[] = {({ const Value t190437[] = {a2_85520, o0_85533, h0_85534}; call(at15_85502, undefined, t190437, uint32_t(3)); }), ({ const Value t190438[] = {b_85521, o1_85536, h1_85537}; call(at15_85502, undefined, t190438, uint32_t(3)); }), ({ const Value t190439[] = {b_85521, element(k1_85538, 0.0), element(k1_85538, 1.0)}; call(at15_85502, undefined, t190439, uint32_t(3)); }), ({ const Value t190440[] = {a2_85520, element(k0_85535, 0.0), element(k0_85535, 1.0)}; call(at15_85502, undefined, t190440, uint32_t(3)); }), col_85539, Value(k_85540), f14134(a2_85520, o_85510), f14134(b_85521, o_85510), f14134(b_85521, o_85510), f14134(a2_85520, o_85510)}; invoke(t190435, NM(1663), SITE(125436), t190436, uint32_t(10)); }); });
}
// up 108887
Value w14301(const Call& c) { (void)c;      
return TX(2478);
}
// up 108934
Value w14303(const Call& c) { (void)c;     Value X_86679 = c[0]; 
return (less(X_86679, Value(60.0), 0) ? TX(8930) : TX(8931));
}
// europe 110703
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value R5_87029 = c[0]; 
return (truthy(get(R5_87029, NM(3204), SITE(127085))) ? ({ const Value t193588[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own6_3751, undefined, t193588, uint32_t(2)); }) : (truthy(get(R5_87029, NM(417), SITE(127084))) ? ({ const Value t193589[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own6_3751, undefined, t193589, uint32_t(1)); }) : (truthy(get(R5_87029, NM(416), SITE(127083))) ? ({ const Value t193590[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own6_3751, undefined, t193590, uint32_t(2)); }) : (truthy(get(R5_87029, NM(2728), SITE(127082))) ? ({ const Value t193591[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own6_3751, undefined, t193591, uint32_t(2)); }) : (truthy(get(R5_87029, NM(2729), SITE(127081))) ? ({ const Value t193592[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own6_3751, undefined, t193592, uint32_t(2)); }) : null)))));
}
// function 111185
Value w14458(const Call& c) { (void)c;     Value i_87414 = c[0]; 
return Value((equal(get(i_87414, NM(57), SITE(127647)), TX(41)) || (equal(get(i_87414, NM(57), SITE(127648)), TX(42)) && ({ Value t194288 = get(i_87414, NM(137), SITE(127649)); !equal(t194288, ({ 0.0; undefined; })); }))));
}
// function 111436
Value w14522(const Call& c) { (void)c;   const Value r0_87728 = c.fn->held_()[0];  Value f3_87748 = c[0]; 
return add(f14512(f3_87748), Value(0.06));
}
// at15 111674
Value f14579(Value p_88090, Value o2_88091, Value y_88092, Value pt_88081) { 
return ({ const Value t195282[] = {p_88090, o2_88091, Value((num(y_88092) - num(get(p_88090, NM(221), SITE(128146)))))}; call(pt_88081, undefined, t195282, uint32_t(3)); });
}
Value w14579(const Call& c) { (void)c; const Value pt_88081 = c.fn->held_()[0]; return Value(f14579(c[0], c[1], c[2], pt_88081)); }
// o 111702
Value w14597(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88138 = c.fn->held_()[0]; const Value z_88140 = c.fn->held_()[1];  Value f3_88146 = c[0]; 
return ({ const Value t195345 = self; ({ const Value t195346[] = {get(Q6_88138, NM(115), SITE(128181)), f3_88146, z_88140}; invoke(t195345, NM(421), SITE(128182), t195346, uint32_t(3)); }); });
}
// left 111827
bool f14640(Value t0_88353, Value budget_88352) { 
return less(Value((num(({ const Value t195577 = global(NM(576), SITE(128362)); invoke(t195577, NM(577), SITE(128363), nullptr, uint32_t(0)); })) - num(t0_88353))), budget_88352, 0);
}
// span22 112245
Value w14698(const Call& c) { Globals& G = *now_; (void)c;     Value p_88661 = c[0]; Value x_88662 = c[1]; 
return ({ const Value t196041[] = {({ const Value t196042 = p_88661; ({ const Value t196043[] = {Value(function(w14699, "", 1, {}, 2))}; invoke(t196042, NM(16), SITE(128846), t196043, uint32_t(1)); }); }), x_88662}; call(G.span5_3789, undefined, t196041, uint32_t(2)); });
}
// cross3 112255
Value w14705(const Call& c) { (void)c;     Value a0_88675 = c[0]; Value a1_88676 = c[1]; Value b0_88677 = c[2]; Value b1_88678 = c[3]; 
return Value((Jmin(num(a1_88676), num(b1_88678)) - Jmax(num(a0_88675), num(b0_88677))));
}
// without3 112697
Value w14716(const Call& c) { Globals& G = *now_; (void)c;     Value l_88724 = c[0]; Value q2_88725 = c[1]; 
Value left_88726 = Value(array()); Value gone2_88727 = Value(array());
for (Walk t196163(l_88724); t196163.next();) { Value p_88728 = t196163.now();
{
{ double i_88729 = 0.0;
for (; truthy(({ const bool t196166 = ({ double t196165 = i_88729; less(Value(t196165), lengthOf(q2_88725, SITE(128931)), 0); }); !t196166 ? Value(t196166) : p_88728; })); (i_88729 = (i_88729 + 1.0))) {
{
Value a2_88730 = element(q2_88725, i_88729); Value b_88731 = element(q2_88725, ({ double t196167 = (i_88729 + 1.0); Jmod(t196167, num(lengthOf(q2_88725, SITE(128932)))); })); Value o_88732 = ({ const Value t196168[] = {p_88728, a2_88730, b_88731, Value((-1.0))}; call(G.half_3805, undefined, t196168, uint32_t(4)); });
if (truthy(o_88732)) {
(void)({ const Value t196169 = left_88726; ({ const Value t196170[] = {o_88732}; invoke(t196169, NM(2), SITE(128933), t196170, uint32_t(1)); }); });
}
(void)(p_88728 = ({ const Value t196171[] = {p_88728, a2_88730, b_88731, Value(1.0)}; call(G.half_3805, undefined, t196171, uint32_t(4)); }));
}
} }
if (truthy(p_88728)) {
(void)({ const Value t196172 = gone2_88727; ({ const Value t196173[] = {p_88728}; invoke(t196172, NM(2), SITE(128934), t196173, uint32_t(1)); }); });
}
}
}
return listed({left_88726, gone2_88727});
}
// function 117136
Value w15089(const Call& c) { (void)c;     Value q2_90407 = c[0]; 
return ({ const Value t199691 = get(q2_90407, NM(1044), SITE(131792)); truthy(t199691) ? t199691 : Value(0.0); });
}
// function 117167
Value w15094(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value S03_90454 = c.fn->held_()[0]; const Value S110_90455 = c.fn->held_()[1]; const Value side7_90461 = c.fn->held_()[2]; const Value sd_90460 = c.fn->held_()[3]; const Value tun_90456 = c.fn->held_()[4]; const Value out10_90453 = c.fn->held_()[5]; const Value st4_90459 = c.fn->held_()[6]; const Value all6_90457 = c.fn->held_()[7];  Value z0_90462 = c[0]; Value e_90463 = c[1]; 
double G17_90464 = (9.0 + (num(e_90463) * 1.5));
{ double i_90465 = std::ceil((num(S03_90454) / G17_90464));
for (; less(Value((i_90465 * G17_90464)), S110_90455, 0); (i_90465 = (i_90465 + 1.0))) {
{
Value j_90466 = ({ Value t199757 = add(Value((i_90465 * 9.0)), e_90463); add(t199757, Value((less(side7_90461, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_90467 = ({ double t199760 = (num(S110_90455) - 0.01); Jmin(t199760, (({ double t199759 = i_90465; (t199759 + (0.8 * num(({ const Value t199758[] = {sd_90460, Value(86.0), j_90466}; call(G.hash_260, undefined, t199758, uint32_t(3)); })))); }) * G17_90464)); });
if (truthy(({ const Value t199764 = ({ const Value t199761 = tun_90456; ({ const Value t199762[] = {Value(function(w15095, "", 1, {Value(X_90467)}, 2))}; invoke(t199761, NM(56), SITE(131857), t199762, uint32_t(1)); }); }); truthy(t199764) ? t199764 : Value(less(({ const Value t199763 = get(out10_90453, NM(1706), SITE(131858)); truthy(t199763) ? t199763 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_90468 = (num(z0_90462) * (1.0 + (0.12 * num(({ const Value t199765[] = {sd_90460, Value(87.0), j_90466}; call(G.hash_260, undefined, t199765, uint32_t(3)); }))))); Value p_90469 = ({ const Value t199766 = self; ({ const Value t199767[] = {Value(X_90467), out10_90453}; invoke(t199766, NM(194), SITE(131859), t199767, uint32_t(2)); }); }); double lat2_90470 = (less(side7_90461, Value(0.0), 0) ? (30.0 - z_90468) : (num(add(get(p_90469, NM(1699), SITE(131860)), Value(z_90468))) - 47.5)); Value h4_90471 = ({ const Value t199768 = self; ({ const Value t199769[] = {p_90469, side7_90461, Value(std::fabs(lat2_90470)), Value(X_90467)}; invoke(t199768, NM(1709), SITE(131861), t199769, uint32_t(4)); }); });
if (((equal(h4_90471, null) || (f3806(self, Value(X_90467), Value(z_90468), h4_90471, side7_90461) < 0.5)) || (less(side7_90461, Value(0.0), 0) && !equal(({ const Value t199770 = self; ({ const Value t199771[] = {Value(X_90467), Value(z_90468), h4_90471}; invoke(t199770, NM(1509), SITE(131862), t199771, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_90472 = ({ const Value t199772[] = {Value(z_90468)}; call(G.rowOf2_3489, undefined, t199772, uint32_t(1)); }); double x__90473 = (X_90467 + (less(side7_90461, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_90474 = less(({ Value t199777 = ({ Value t199775 = ({ const Value t199773[] = {sd_90460, add(Value(3585.0), n3_90472), Value((x__90473 / 130.0))}; call(G.noise_261, undefined, t199773, uint32_t(3)); }); add(t199775, Value((0.3 * num(({ const Value t199774[] = {sd_90460, add(Value(3586.0), n3_90472), Value((x__90473 / 40.0))}; call(G.noise_261, undefined, t199774, uint32_t(3)); }))))); }); add(t199777, Value((0.4 * (num(({ const Value t199776[] = {sd_90460, Value(88.0), j_90466}; call(G.hash_260, undefined, t199776, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_90475 = ({ const Value t199778[] = {sd_90460, Value(89.0), j_90466}; call(G.hash_260, undefined, t199778, uint32_t(3)); }); Value q2_90476 = ({ const Value t199779 = st4_90459; ({ const Value t199780[] = {(leafy_90474 ? (less(k_90475, Value(0.7), 0) ? TX(8728) : TX(2332)) : TX(2401)), Value(std::floor((num(k_90475) * 4.0))), Value(double(i32(i_90465) & i32(1.0))), ({ Value t199782 = (less(get(self, NM(358), SITE(131863)), Value(0.25), 1) ? TX(2175) : TX(2)); add(t199782, ({ const Value t199781 = get(st4_90459, NM(1384), SITE(131864)); truthy(t199781) ? t199781 : TX(2); })); })}; invoke(t199779, NM(291), SITE(131865), t199780, uint32_t(4)); }); }); double T5_90477 = ({ double t199783 = (leafy_90474 ? (11.0 + (6.0 * num(k_90475))) : (17.0 + (9.0 * num(k_90475)))); (t199783 * (1.0 + (0.05 * num(e_90463)))); }); double half6_90478 = ((T5_90477 * 0.5) / num(get(q2_90476, NM(198), SITE(131866)))); Value lb_90479 = ({ const Value t199784[] = {p_90469, Value(lat2_90470)}; call(G.bow2_3475, undefined, t199784, uint32_t(2)); }); Value x_90480 = ({ Value t199785 = get(p_90469, NM(7), SITE(131867)); add(t199785, Value((num(get(p_90469, NM(160), SITE(131868))) * num(lb_90479)))); }); Value zq_90481 = ({ Value t199786 = get(p_90469, NM(139), SITE(131869)); add(t199786, Value((num(get(p_90469, NM(146), SITE(131870))) * num(lb_90479)))); }); double y02_90482 = (({ double t199787 = (num(h4_90471) - num(get(out10_90453, NM(8), SITE(131871)))); (t199787 - ((T5_90477 * 0.06) / num(get(q2_90476, NM(198), SITE(131872))))); }) - 0.3); double y12_90483 = (y02_90482 + (T5_90477 / num(get(q2_90476, NM(198), SITE(131873))))); Value a2_90484 = listed({Value((num(x_90480) - (num(get(p_90469, NM(160), SITE(131874))) * half6_90478))), Value(y02_90482), Value((num(zq_90481) - (num(get(p_90469, NM(146), SITE(131875))) * half6_90478)))}); Value b_90485 = listed({add(x_90480, Value((num(get(p_90469, NM(160), SITE(131876))) * half6_90478))), Value(y02_90482), add(zq_90481, Value((num(get(p_90469, NM(146), SITE(131877))) * half6_90478)))}); Value u0_90486 = add(get(q2_90476, NM(569), SITE(131878)), Value(0.001)); Value u1_90487 = add(get(q2_90476, NM(569), SITE(131879)), Value(0.124)); Value v0_90488 = add(get(q2_90476, NM(188), SITE(131880)), Value(0.124)); Value v1_90489 = add(get(q2_90476, NM(188), SITE(131881)), Value(0.001));
(void)({ const Value t199789 = add(({ const Value t199788 = get(out10_90453, NM(1706), SITE(131882)); truthy(t199788) ? t199788 : Value(0.0); }), Value(1.0)); set(out10_90453, NM(1706), t199789, SITE(131883)); t199789; });
(void)({ const Value t199790 = all6_90457; ({ const Value t199791[] = {listed({Value(X_90467), ({ Arr* t199792 = array(24); spread(t199792, a2_90484); t199792->push(u0_90486); t199792->push(v0_90488); spread(t199792, b_90485); t199792->push(u1_90487); t199792->push(v0_90488); t199792->push(element(b_90485, 0.0)); t199792->push(Value(y12_90483)); t199792->push(element(b_90485, 2.0)); t199792->push(u1_90487); t199792->push(v1_90489); spread(t199792, a2_90484); t199792->push(u0_90486); t199792->push(v0_90488); t199792->push(element(b_90485, 0.0)); t199792->push(Value(y12_90483)); t199792->push(element(b_90485, 2.0)); t199792->push(u1_90487); t199792->push(v1_90489); t199792->push(element(a2_90484, 0.0)); t199792->push(Value(y12_90483)); t199792->push(element(a2_90484, 2.0)); t199792->push(u0_90486); t199792->push(v1_90489); Value{t199792}; })})}; invoke(t199790, NM(2), SITE(131884), t199791, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 117312
Value w15112(const Call& c) { (void)c;     Value i_90612 = c[0]; 
return Value(((equal(get(i_90612, NM(57), SITE(132177)), TX(48)) || equal(get(i_90612, NM(57), SITE(132178)), TX(649))) || equal(get(i_90612, NM(57), SITE(132179)), TX(49))));
}
// _ 118426
Value w15233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91379 = c[0]; Value col_91380 = c[1]; Value a2_91381 = c[2]; 
(void)({ Value t201983 = get(self, NM(160), SITE(134323)); ({ const Value t201982 = ({ const Value t201980 = self; ({ const Value t201981[] = {col_91380, a2_91381}; invoke(t201980, NM(263), SITE(134322), t201981, uint32_t(2)); }); }); set(t201983, NM(27), t201982, SITE(134324)); t201982; }); });
(void)({ const Value t201984 = get(self, NM(160), SITE(134325)); ({ const Value t201985[] = {p_91379}; invoke(t201984, NM(182), SITE(134326), t201985, uint32_t(1)); }); });
return undefined;
}
// css5 118806
Value w15264(const Call& c) { (void)c;     Value c2_91505 = c[0]; 
return glue({TX(2477), ({ const Value t202208 = ({ const Value t202206 = c2_91505; ({ const Value t202207[] = {Value(function(w15265, "", 1, {}, 2))}; invoke(t202206, NM(16), SITE(134459), t202207, uint32_t(1)); }); }); ({ const Value t202209[] = {TX(1)}; invoke(t202208, NM(17), SITE(134460), t202209, uint32_t(1)); }); }), TX(22)});
}
// function 118806
Value w15265(const Call& c) { (void)c;     Value v_91506 = c[0]; 
return Value(Jround(num(v_91506)));
}
// lid 121489
Value w15409(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91915 = c[0]; 
(void)({ const Value t204049 = P15_91915; ({ const Value t204050[] = {({ const Value t204051[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx2_4025, undefined, t204051, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t204049, NM(202), SITE(135005), t204050, uint32_t(3)); }); });
(void)({ const Value t204052 = P15_91915; ({ const Value t204053[] = {({ const Value t204054[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx2_4025, undefined, t204054, uint32_t(4)); }), TX(2632), Value(0.6)}; invoke(t204052, NM(202), SITE(135006), t204053, uint32_t(3)); }); });
return undefined;
}
// back 122395
Value w15479(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92054 = c[0]; 
Value g_92055 = ({ const Value t204854[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_4024, undefined, t204854, uint32_t(4)); });
(void)({ const Value t204855 = P15_92054; ({ const Value t204856[] = {g_92055, Value(1.4), TX(2576), Value(0.85)}; invoke(t204855, NM(204), SITE(135230), t204856, uint32_t(4)); }); });
(void)({ const Value t204857 = P15_92054; ({ const Value t204858[] = {g_92055, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t204857, NM(266), SITE(135231), t204858, uint32_t(4)); }); });
for (Walk t204859(listed({Value(0.0), Value(58.0)})); t204859.next();) { Value x_92056 = t204859.now();
{
(void)({ const Value t204860 = P15_92054; ({ const Value t204861[] = {({ const Value t204862[] = {Value((num(x_92056) - (truthy(x_92056) ? 4.0 : 0.0))), Value(120.0), add(x_92056, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx2_4025, undefined, t204862, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t204860, NM(127), SITE(135232), t204861, uint32_t(3)); }); });
(void)({ const Value t204863 = P15_92054; ({ const Value t204864[] = {glue({TX(260), add(x_92056, Value(4.0)), TX(9166), add(x_92056, Value(4.0)), TX(9167)}), Value(0.7), TX(242), Value(0.5)}; invoke(t204863, NM(570), SITE(135233), t204864, uint32_t(4)); }); });
}
}
for (Walk t204865(listed({Value(158.0), Value(214.0)})); t204865.next();) { Value y_92057 = t204865.now();
{
(void)({ const Value t204866 = P15_92054; ({ const Value t204867[] = {({ const Value t204868[] = {Value((-114.0)), y_92057, Value(114.0), add(y_92057, Value(7.0)), Value(1.0)}; call(G.bx2_4025, undefined, t204868, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t204866, NM(202), SITE(135234), t204867, uint32_t(3)); }); });
(void)({ const Value t204869 = P15_92054; ({ const Value t204870[] = {glue({TX(9168), y_92057, TX(9169), y_92057}), Value(0.8), TX(242), Value(0.45)}; invoke(t204869, NM(204), SITE(135235), t204870, uint32_t(4)); }); });
(void)({ const Value t204871 = P15_92054; ({ const Value t204872[] = {glue({TX(9168), add(y_92057, Value(7.0)), TX(9169), add(y_92057, Value(7.0))}), Value(0.6), TX(289), Value(0.6)}; invoke(t204871, NM(204), SITE(135236), t204872, uint32_t(4)); }); });
}
}
(void)({ const Value t204873 = P15_92054; ({ const Value t204874[] = {({ const Value t204875[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov2_4026, undefined, t204875, uint32_t(3)); }), TX(2602)}; invoke(t204873, NM(127), SITE(135237), t204874, uint32_t(2)); }); });
(void)({ const Value t204876 = P15_92054; ({ const Value t204877[] = {({ const Value t204878[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov2_4026, undefined, t204878, uint32_t(3)); }), TX(242)}; invoke(t204876, NM(127), SITE(135238), t204877, uint32_t(2)); }); });
(void)({ const Value t204879 = P15_92054; ({ const Value t204880[] = {({ const Value t204881[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx2_4025, undefined, t204881, uint32_t(5)); }), TX(2602)}; invoke(t204879, NM(127), SITE(135239), t204880, uint32_t(2)); }); });
(void)({ const Value t204882 = P15_92054; ({ const Value t204883[] = {({ const Value t204884[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx2_4025, undefined, t204884, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t204882, NM(266), SITE(135240), t204883, uint32_t(4)); }); });
(void)f4946(P15_92054, 104.0, undefined);
return undefined;
}
// tyre 123361
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92247 = c[0]; Value r_92248 = c[1]; Value w_92249 = c[2]; Value t205933 = c[3]; if (t205933.undef()) t205933 = Value(0.0); Value y_92250 = t205933; 
Value d_92251 = ({ const Value t205934[] = {Value(((-num(w_92249)) / 2.0)), y_92250, Value((num(w_92249) / 2.0)), add(y_92250, Value((2.0 * num(r_92248)))), Value((num(w_92249) * 0.45))}; call(G.bx2_4025, undefined, t205934, uint32_t(5)); });
(void)({ const Value t205935 = P15_92247; ({ const Value t205936[] = {d_92251, TX(2621)}; invoke(t205935, NM(202), SITE(135577), t205936, uint32_t(2)); }); });
(void)({ const Value t205937 = P15_92247; ({ const Value t205938[] = {d_92251, Value(((-num(w_92249)) / 2.0)), Value((num(w_92249) / 2.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t205937, NM(1868), SITE(135578), t205938, uint32_t(4)); }); });
if (less(w_92249, Value(8.0), 1)) {
{ double i_92252 = 1.0;
for (; (i_92252 < 9.0); (i_92252 = (i_92252 + 1.0))) {
(void)({ const Value t205940 = P15_92247; ({ const Value t205941[] = {glue({TX(260), Value((num(w_92249) * 0.12)), TX(1), add(y_92250, Value((({ double t205942 = (num(r_92248) * 2.0); (t205942 * i_92252); }) / 9.0))), TX(241), Value((num(w_92249) * 0.42)), TX(1), add(add(y_92250, Value((({ double t205943 = (num(r_92248) * 2.0); (t205943 * i_92252); }) / 9.0))), Value(4.0))}), Value(0.8), TX(242), Value(0.7)}; invoke(t205940, NM(570), SITE(135579), t205941, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 124693
Value w15655(const Call& c) { (void)c;   const Value P15_92520 = c.fn->held_()[0];   
return f4947(P15_92520, 124.0, 138.0, 112.0);
}
// front 125573
Value w15696(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92732 = c[0]; 
Value B13_92733 = ({ const Value t209298[] = {G.S46_4171, TX(9744)}; call(G.hull4_4158, undefined, t209298, uint32_t(2)); });
(void)({ const Value t209299 = P15_92732; ({ const Value t209300[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t209299, NM(719), SITE(136746), t209300, uint32_t(3)); }); });
(void)({ const Value t209301 = P15_92732; ({ const Value t209302[] = {({ const Value t209303[] = {TX(9745)}; call(G.m_4157, undefined, t209303, uint32_t(1)); }), TX(242)}; invoke(t209301, NM(202), SITE(136747), t209302, uint32_t(2)); }); });
(void)({ const Value t209304 = P15_92732; ({ const Value t209305[] = {B13_92733}; invoke(t209304, NM(202), SITE(136748), t209305, uint32_t(1)); }); });
(void)({ const Value t209306[] = {P15_92732, B13_92733, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round11_4161, undefined, t209306, uint32_t(6)); });
(void)({ const Value t209307[] = {P15_92732, B13_92733, Value(115.0), Value(126.0), TX(289), Value(0.16)}; call(G.band5_4162, undefined, t209307, uint32_t(6)); });
(void)({ const Value t209308 = P15_92732; ({ const Value t209309[] = {({ const Value t209310[] = {TX(9746)}; call(G.m_4157, undefined, t209310, uint32_t(1)); }), TX(242)}; invoke(t209308, NM(202), SITE(136749), t209309, uint32_t(2)); }); });
(void)({ const Value t209311 = P15_92732; ({ const Value t209312[] = {({ const Value t209313[] = {TX(9747)}; call(G.m_4157, undefined, t209313, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t209311, NM(266), SITE(136750), t209312, uint32_t(4)); }); });
(void)({ const Value t209314 = P15_92732; ({ const Value t209315[] = {({ const Value t209316[] = {TX(9748)}; call(G.s_4156, undefined, t209316, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t209314, NM(570), SITE(136751), t209315, uint32_t(4)); }); });
(void)({ const Value t209317 = P15_92732; ({ const Value t209318[] = {({ const Value t209319[] = {TX(9749)}; call(G.s_4156, undefined, t209319, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t209317, NM(204), SITE(136752), t209318, uint32_t(4)); }); });
(void)({ const Value t209320 = P15_92732; ({ const Value t209321[] = {({ const Value t209322[] = {TX(9750)}; call(G.s_4156, undefined, t209322, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t209320, NM(204), SITE(136753), t209321, uint32_t(4)); }); });
Value K_92734 = ({ const Value t209323[] = {TX(9751)}; call(G.m_4157, undefined, t209323, uint32_t(1)); });
(void)({ const Value t209324 = P15_92732; ({ const Value t209325[] = {K_92734, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(356), Value(0.08)}), listed({Value(0.35), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.46)})})}; invoke(t209324, NM(266), SITE(136754), t209325, uint32_t(4)); }); });
(void)({ const Value t209326 = P15_92732; ({ const Value t209327[] = {({ const Value t209328[] = {TX(9752)}; call(G.s_4156, undefined, t209328, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t209326, NM(204), SITE(136755), t209327, uint32_t(4)); }); });
(void)({ const Value t209329 = P15_92732; ({ const Value t209330[] = {({ const Value t209331[] = {TX(9753)}; call(G.s_4156, undefined, t209331, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t209329, NM(204), SITE(136756), t209330, uint32_t(4)); }); });
(void)({ const Value t209332 = P15_92732; ({ const Value t209333[] = {({ const Value t209334[] = {TX(9754)}; call(G.s_4156, undefined, t209334, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(356), Value(0.32)}), listed({Value(1.0), TX(356), Value(0.12)})})}; invoke(t209332, NM(1869), SITE(136757), t209333, uint32_t(4)); }); });
(void)({ const Value t209335 = P15_92732; ({ const Value t209336[] = {({ const Value t209337[] = {TX(9755)}; call(G.s_4156, undefined, t209337, uint32_t(1)); }), Value(0.5), TX(289), Value(0.45)}; invoke(t209335, NM(570), SITE(136758), t209336, uint32_t(4)); }); });
(void)({ const Value t209338 = P15_92732; ({ const Value t209339[] = {({ const Value t209340[] = {TX(9756)}; call(G.s_4156, undefined, t209340, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.14)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t209338, NM(1869), SITE(136759), t209339, uint32_t(4)); }); });
Value L3_92735 = TX(9757);
(void)({ const Value t209341 = P15_92732; ({ const Value t209342[] = {({ const Value t209343[] = {L3_92735}; call(G.s_4156, undefined, t209343, uint32_t(1)); }), TX(242)}; invoke(t209341, NM(127), SITE(136760), t209342, uint32_t(2)); }); });
(void)({ const Value t209344 = P15_92732; ({ const Value t209345[] = {({ const Value t209346[] = {TX(9758)}; call(G.s_4156, undefined, t209346, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t209344, NM(127), SITE(136761), t209345, uint32_t(2)); }); });
(void)({ const Value t209347 = P15_92732; ({ const Value t209348[] = {({ const Value t209349[] = {TX(9758)}; call(G.s_4156, undefined, t209349, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t209347, NM(1869), SITE(136762), t209348, uint32_t(4)); }); });
(void)({ const Value t209350 = P15_92732; ({ const Value t209351[] = {({ const Value t209352[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring4_4159, undefined, t209352, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t209350, NM(127), SITE(136763), t209351, uint32_t(2)); }); });
(void)({ const Value t209353 = P15_92732; ({ const Value t209354[] = {({ const Value t209355[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring4_4159, undefined, t209355, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t209353, NM(570), SITE(136764), t209354, uint32_t(4)); }); });
(void)({ const Value t209356 = P15_92732; ({ const Value t209357[] = {TX(212), ({ const Value t209358[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring4_4159, undefined, t209358, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t209356, NM(287), SITE(136765), t209357, uint32_t(3)); }); });
(void)({ const Value t209359 = P15_92732; ({ const Value t209360[] = {({ const Value t209361[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring4_4159, undefined, t209361, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t209359, NM(1869), SITE(136766), t209360, uint32_t(4)); }); });
for (Walk t209362(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t209362.next();) { const Value t209363 = listOf(t209362.now()); Value x_92740 = element(t209363, 0.0); Value y_92741 = element(t209363, 1.0); Value r_92742 = element(t209363, 2.0);
{
(void)({ const Value t209364 = P15_92732; ({ const Value t209365[] = {({ const Value t209366[] = {glue({Value((num(x_92740) - num(r_92742))), TX(1), Value((num(y_92741) - 2.6)), TX(9386), add(x_92740, r_92742), TX(1), Value((num(y_92741) - 2.0)), TX(9386), Value((num(add(x_92740, r_92742)) - 0.3)), TX(1), add(y_92741, Value(1.6)), TX(231), x_92740, TX(1), Value((num(add(y_92741, r_92742)) - 0.4)), TX(231), Value(((num(x_92740) - num(r_92742)) + 0.4)), TX(1), add(y_92741, Value(0.8)), TX(9685)})}; call(G.s_4156, undefined, t209366, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t209364, NM(127), SITE(136767), t209365, uint32_t(2)); }); });
(void)({ const Value t209367 = P15_92732; ({ const Value t209368[] = {TX(212), ({ const Value t209369[] = {glue({Value(((num(x_92740) - num(r_92742)) + 1.2)), TX(1), Value((num(y_92741) - 1.8)), TX(9386), Value((num(add(x_92740, r_92742)) - 1.2)), TX(1), Value((num(y_92741) - 1.4)), TX(9386), Value((num(add(x_92740, r_92742)) - 1.4)), TX(1), add(y_92741, Value(1.0)), TX(231), x_92740, TX(1), Value((num(add(y_92741, r_92742)) - 1.5)), TX(231), Value(((num(x_92740) - num(r_92742)) + 1.5)), TX(1), add(y_92741, Value(0.4)), TX(9685)})}; call(G.s_4156, undefined, t209369, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t209367, NM(287), SITE(136768), t209368, uint32_t(3)); }); });
(void)({ const Value t209370 = P15_92732; ({ const Value t209371[] = {glue({TX(260), x_92740, TX(1), Value((num(y_92741) - 2.0)), TX(9759), add(y_92741, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t209370, NM(570), SITE(136769), t209371, uint32_t(4)); }); });
}
}
(void)({ const Value t209372 = P15_92732; ({ const Value t209373[] = {TX(1937), ({ const Value t209374[] = {TX(9760)}; call(G.s_4156, undefined, t209374, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t209372, NM(287), SITE(136770), t209373, uint32_t(3)); }); });
(void)({ const Value t209375 = P15_92732; ({ const Value t209376[] = {TX(8999), ({ const Value t209377[] = {TX(9761)}; call(G.s_4156, undefined, t209377, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t209375, NM(287), SITE(136771), t209376, uint32_t(3)); }); });
(void)({ const Value t209378 = P15_92732; ({ const Value t209379[] = {({ const Value t209380[] = {L3_92735}; call(G.s_4156, undefined, t209380, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t209378, NM(570), SITE(136772), t209379, uint32_t(4)); }); });
Value M7_92736 = TX(9762);
(void)({ const Value t209381 = P15_92732; ({ const Value t209382[] = {({ const Value t209383[] = {M7_92736}; call(G.s_4156, undefined, t209383, uint32_t(1)); }), TX(242)}; invoke(t209381, NM(127), SITE(136773), t209382, uint32_t(2)); }); });
(void)({ const Value t209384 = P15_92732; ({ const Value t209385[] = {({ const Value t209386[] = {M7_92736}; call(G.s_4156, undefined, t209386, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t209384, NM(1869), SITE(136774), t209385, uint32_t(4)); }); });
(void)({ const Value t209387 = P15_92732; ({ const Value t209388[] = {({ const Value t209389[] = {M7_92736}; call(G.s_4156, undefined, t209389, uint32_t(1)); }), Value(0.5), TX(289), Value(0.4)}; invoke(t209387, NM(570), SITE(136775), t209388, uint32_t(4)); }); });
(void)({ const Value t209390 = P15_92732; ({ const Value t209391[] = {({ const Value t209392[] = {TX(9763)}; call(G.s_4156, undefined, t209392, uint32_t(1)); }), Value(1.1), TX(356), Value(0.8)}; invoke(t209390, NM(570), SITE(136776), t209391, uint32_t(4)); }); });
{ double y_92743 = 26.0;
for (; (y_92743 < 46.0); (void)(y_92743 = (y_92743 + 2.0))) {
(void)({ const Value t209394 = P15_92732; ({ const Value t209395[] = {glue({TX(260), ({ const Value t209396[] = {Value((46.0 + ((y_92743 - 26.0) * 0.36)))}; call(G.n2_4154, undefined, t209396, uint32_t(1)); }), TX(1), Value(y_92743), TX(241), ({ const Value t209397[] = {Value((80.0 + Jmin(7.0, ((y_92743 - 26.0) * 0.5))))}; call(G.n2_4154, undefined, t209397, uint32_t(1)); }), TX(1), ({ const Value t209398[] = {Value((y_92743 + 2.2))}; call(G.n2_4154, undefined, t209398, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t209394, NM(570), SITE(136777), t209395, uint32_t(4)); }); });
} }
{ double x_92744 = 48.0;
for (; (x_92744 < 84.0); (void)(x_92744 = (x_92744 + 2.6))) {
(void)({ const Value t209400 = P15_92732; ({ const Value t209401[] = {glue({TX(260), Value(x_92744), TX(1), ({ const Value t209402[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_92744)) * 0.9)))}; call(G.n2_4154, undefined, t209402, uint32_t(1)); }), TX(241), ({ const Value t209403[] = {Value((x_92744 + 1.0))}; call(G.n2_4154, undefined, t209403, uint32_t(1)); }), TX(1), ({ const Value t209404[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_92744)) * 2.0)))}; call(G.n2_4154, undefined, t209404, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t209400, NM(570), SITE(136778), t209401, uint32_t(4)); }); });
} }
for (Walk t209405(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t209405.next();) { const Value t209406 = listOf(t209405.now()); Value a2_92745 = element(t209406, 0.0); Value b_92746 = element(t209406, 1.0); Value c2_92747 = element(t209406, 2.0); Value d_92748 = element(t209406, 3.0);
{
(void)({ const Value t209407 = P15_92732; ({ const Value t209408[] = {({ const Value t209409[] = {glue({a2_92745, TX(1), b_92746, TX(9386), Value((num(add(a2_92745, c2_92747)) / 2.0)), TX(1), Value((({ double t209410 = (num(b_92746) * 0.25); (t209410 + (num(d_92748) * 0.75)); }) - 0.2)), TX(231), c2_92747, TX(1), d_92748, TX(9386), Value((num(c2_92747) - 0.3)), TX(1), Value((num(d_92748) - 2.4)), TX(9386), Value((num(add(a2_92745, c2_92747)) / 2.0)), TX(1), Value((({ double t209411 = (num(b_92746) * 0.25); (t209411 + (num(d_92748) * 0.75)); }) - 2.6)), TX(231), Value((num(a2_92745) - 0.9)), TX(1), Value((num(b_92746) - 2.2)), TX(9387)})}; call(G.s_4156, undefined, t209409, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t209407, NM(127), SITE(136779), t209408, uint32_t(2)); }); });
(void)({ const Value t209412 = P15_92732; ({ const Value t209413[] = {({ const Value t209414[] = {glue({a2_92745, TX(1), b_92746, TX(9386), Value((num(add(a2_92745, c2_92747)) / 2.0)), TX(1), Value((({ double t209415 = (num(b_92746) * 0.25); (t209415 + (num(d_92748) * 0.75)); }) - 0.2)), TX(231), c2_92747, TX(1), d_92748, TX(332)})}; call(G.s_4156, undefined, t209414, uint32_t(1)); }), Value(0.55), TX(363), Value(0.85)}; invoke(t209412, NM(570), SITE(136780), t209413, uint32_t(4)); }); });
}
}
Value F7_92737 = ({ const Value t209416[] = {TX(9764)}; call(G.m_4157, undefined, t209416, uint32_t(1)); }); Value I2_92738 = ({ const Value t209417[] = {TX(9765)}; call(G.m_4157, undefined, t209417, uint32_t(1)); });
(void)({ const Value t209418 = P15_92732; ({ const Value t209419[] = {F7_92737, TX(363)}; invoke(t209418, NM(202), SITE(136781), t209419, uint32_t(2)); }); });
(void)({ const Value t209420 = P15_92732; ({ const Value t209421[] = {F7_92737, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(263), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t209420, NM(266), SITE(136782), t209421, uint32_t(4)); }); });
(void)({ const Value t209422 = P15_92732; ({ const Value t209423[] = {F7_92737, Value(0.4), TX(2576), Value(0.8)}; invoke(t209422, NM(204), SITE(136783), t209423, uint32_t(4)); }); });
(void)({ const Value t209424 = P15_92732; ({ const Value t209425[] = {I2_92738, TX(242)}; invoke(t209424, NM(202), SITE(136784), t209425, uint32_t(2)); }); });
(void)({ const Value t209426 = P15_92732; ({ const Value t209427[] = {I2_92738, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(242)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t209426, NM(266), SITE(136785), t209427, uint32_t(4)); }); });
for (Walk t209428(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t209428.next();) { Value y_92749 = t209428.now();
(void)({ const Value t209429 = P15_92732; ({ const Value t209430[] = {glue({TX(260), ({ const Value t209431[] = {Value((-(38.0 + ((num(y_92749) - 22.0) * 0.23))))}; call(G.n2_4154, undefined, t209431, uint32_t(1)); }), TX(1), y_92749, TX(9422), ({ const Value t209432[] = {Value((38.0 + ((num(y_92749) - 22.0) * 0.23)))}; call(G.n2_4154, undefined, t209432, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t209429, NM(204), SITE(136786), t209430, uint32_t(4)); }); });
}
(void)({ const Value t209433 = P15_92732; ({ const Value t209434[] = {({ const Value t209435[] = {TX(9766)}; call(G.m_4157, undefined, t209435, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t209433, NM(202), SITE(136787), t209434, uint32_t(2)); }); });
(void)({ const Value t209436 = P15_92732; ({ const Value t209437[] = {({ const Value t209438[] = {TX(9766)}; call(G.m_4157, undefined, t209438, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t209436, NM(266), SITE(136788), t209437, uint32_t(4)); }); });
for (Walk t209439(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t209439.next();) { const Value t209440 = listOf(t209439.now()); Value y_92750 = element(t209440, 0.0); Value w_92751 = element(t209440, 1.0);
{
(void)({ const Value t209441 = P15_92732; ({ const Value t209442[] = {glue({TX(260), Value((-num(w_92751))), TX(1), y_92750, TX(9422), w_92751}), Value(0.9), TX(363), Value(1.0)}; invoke(t209441, NM(204), SITE(136789), t209442, uint32_t(4)); }); });
(void)({ const Value t209443 = P15_92732; ({ const Value t209444[] = {glue({TX(260), Value((-num(w_92751))), TX(1), Value((num(y_92750) - 0.55)), TX(9422), w_92751}), Value(0.35), TX(242), Value(0.7)}; invoke(t209443, NM(204), SITE(136790), t209444, uint32_t(4)); }); });
}
}
for (Walk t209445(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t209445.next();) { const Value t209446 = listOf(t209445.now()); Value a2_92752 = element(t209446, 0.0); Value b_92753 = element(t209446, 1.0);
for (Walk t209447(listed({Value(7.2), Value(21.8), Value(36.2)})); t209447.next();) { Value x_92754 = t209447.now();
{

(void)({ const Value t209448 = P15_92732; ({ const Value t209449[] = {glue({TX(260), f15697(a2_92752, x_92754), TX(1), a2_92752, TX(241), f15697(b_92753, x_92754), TX(1), b_92753}), Value(0.75), TX(363), Value(0.95)}; invoke(t209448, NM(570), SITE(136791), t209449, uint32_t(4)); }); });
(void)({ const Value t209450 = P15_92732; ({ const Value t209451[] = {glue({TX(260), add(f15697(a2_92752, x_92754), Value(0.5)), TX(1), a2_92752, TX(241), add(f15697(b_92753, x_92754), Value(0.5)), TX(1), b_92753}), Value(0.3), TX(242), Value(0.7)}; invoke(t209450, NM(570), SITE(136792), t209451, uint32_t(4)); }); });
}
}
}
(void)({ const Value t209452 = P15_92732; ({ const Value t209453[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t209452, NM(631), SITE(136793), t209453, uint32_t(4)); }); });
(void)({ const Value t209454[] = {P15_92732, B13_92733, Value(12.0), Value(24.0), TX(289), Value(0.16)}; call(G.band5_4162, undefined, t209454, uint32_t(6)); });
Value U2_92739 = ({ const Value t209455[] = {TX(9767)}; call(G.m_4157, undefined, t209455, uint32_t(1)); });
(void)({ const Value t209456 = P15_92732; ({ const Value t209457[] = {U2_92739, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t209456, NM(202), SITE(136794), t209457, uint32_t(2)); }); });
(void)({ const Value t209458 = P15_92732; ({ const Value t209459[] = {U2_92739, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t209458, NM(266), SITE(136795), t209459, uint32_t(4)); }); });
(void)({ const Value t209460 = P15_92732; ({ const Value t209461[] = {({ const Value t209462[] = {TX(9768)}; call(G.s_4156, undefined, t209462, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t209460, NM(204), SITE(136796), t209461, uint32_t(4)); }); });
for (Walk t209463(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t209463.next();) { const Value t209464 = listOf(t209463.now()); Value x_92757 = element(t209464, 0.0); Value y_92758 = element(t209464, 1.0);
(void)({ const Value t209465 = P15_92732; ({ const Value t209466[] = {({ const Value t209467[] = {x_92757, y_92758, Value(0.9)}; call(G.ring4_4159, undefined, t209467, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t209465, NM(570), SITE(136797), t209466, uint32_t(4)); }); });
}
return undefined;
}
// draw 126867
Value w15733(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93074 = c[0]; 
Value R5_93075 = ({ const Value t211925[] = {TX(10214)}; call(G.m_4157, undefined, t211925, uint32_t(1)); });
(void)({ const Value t211926 = P15_93074; ({ const Value t211927[] = {R5_93075, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t211926, NM(204), SITE(137668), t211927, uint32_t(4)); }); });
(void)({ const Value t211928 = P15_93074; ({ const Value t211929[] = {R5_93075, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t211928, NM(204), SITE(137669), t211929, uint32_t(4)); }); });
(void)({ const Value t211930 = P15_93074; ({ const Value t211931[] = {({ const Value t211932[] = {TX(10215)}; call(G.s_4156, undefined, t211932, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t211930, NM(204), SITE(137670), t211931, uint32_t(4)); }); });
(void)({ const Value t211933 = P15_93074; ({ const Value t211934[] = {({ const Value t211935[] = {TX(10216)}; call(G.s_4156, undefined, t211935, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t211933, NM(204), SITE(137671), t211934, uint32_t(4)); }); });
(void)({ const Value t211936 = P15_93074; ({ const Value t211937[] = {({ const Value t211938[] = {TX(10217)}; call(G.s_4156, undefined, t211938, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t211936, NM(204), SITE(137672), t211937, uint32_t(4)); }); });
(void)({ const Value t211939 = P15_93074; ({ const Value t211940[] = {({ const Value t211941[] = {TX(10218)}; call(G.s_4156, undefined, t211941, uint32_t(1)); }), TX(242)}; invoke(t211939, NM(202), SITE(137673), t211940, uint32_t(2)); }); });
(void)({ const Value t211942 = P15_93074; ({ const Value t211943[] = {({ const Value t211944[] = {TX(10219)}; call(G.s_4156, undefined, t211944, uint32_t(1)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t211942, NM(570), SITE(137674), t211943, uint32_t(4)); }); });
(void)({ const Value t211945 = P15_93074; ({ const Value t211946[] = {({ const Value t211947[] = {TX(10220)}; call(G.s_4156, undefined, t211947, uint32_t(1)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t211945, NM(570), SITE(137675), t211946, uint32_t(4)); }); });
Value F7_93076 = ({ const Value t211948[] = {TX(10221)}; call(G.s_4156, undefined, t211948, uint32_t(1)); });
(void)({ const Value t211949 = P15_93074; ({ const Value t211950[] = {F7_93076, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t211949, NM(202), SITE(137676), t211950, uint32_t(2)); }); });
(void)({ const Value t211951 = P15_93074; ({ const Value t211952[] = {F7_93076, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(242), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t211951, NM(266), SITE(137677), t211952, uint32_t(4)); }); });
(void)({ const Value t211953 = P15_93074; ({ const Value t211954[] = {F7_93076, Value(0.3), TX(242), Value(0.8)}; invoke(t211953, NM(204), SITE(137678), t211954, uint32_t(4)); }); });
(void)({ const Value t211955 = P15_93074; ({ const Value t211956[] = {({ const Value t211957[] = {TX(10222)}; call(G.s_4156, undefined, t211957, uint32_t(1)); }), TX(242)}; invoke(t211955, NM(127), SITE(137679), t211956, uint32_t(2)); }); });
(void)({ const Value t211958 = P15_93074; ({ const Value t211959[] = {({ const Value t211960[] = {TX(10223)}; call(G.s_4156, undefined, t211960, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t211958, NM(570), SITE(137680), t211959, uint32_t(4)); }); });
(void)({ const Value t211961 = P15_93074; ({ const Value t211962[] = {({ const Value t211963[] = {TX(10224)}; call(G.s_4156, undefined, t211963, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211961, NM(127), SITE(137681), t211962, uint32_t(2)); }); });
(void)({ const Value t211964 = P15_93074; ({ const Value t211965[] = {({ const Value t211966[] = {TX(10224)}; call(G.s_4156, undefined, t211966, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t211964, NM(570), SITE(137682), t211965, uint32_t(4)); }); });
Value A3_93077 = ({ const Value t211967[] = {TX(10225)}; call(G.m_4157, undefined, t211967, uint32_t(1)); });
(void)({ const Value t211968 = P15_93074; ({ const Value t211969[] = {A3_93077, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t211968, NM(202), SITE(137683), t211969, uint32_t(2)); }); });
(void)({ const Value t211970 = P15_93074; ({ const Value t211971[] = {A3_93077, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t211970, NM(266), SITE(137684), t211971, uint32_t(4)); }); });
(void)({ const Value t211972 = P15_93074; ({ const Value t211973[] = {A3_93077, Value(0.35), TX(242), Value(0.8)}; invoke(t211972, NM(204), SITE(137685), t211973, uint32_t(4)); }); });
(void)({ const Value t211974 = P15_93074; ({ const Value t211975[] = {({ const Value t211976[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring4_4159, undefined, t211976, uint32_t(3)); }), TX(242)}; invoke(t211974, NM(202), SITE(137686), t211975, uint32_t(2)); }); });
(void)({ const Value t211977 = P15_93074; ({ const Value t211978[] = {({ const Value t211979[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring4_4159, undefined, t211979, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t211977, NM(202), SITE(137687), t211978, uint32_t(2)); }); });
(void)({ const Value t211980 = P15_93074; ({ const Value t211981[] = {({ const Value t211982[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring4_4159, undefined, t211982, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t211980, NM(202), SITE(137688), t211981, uint32_t(2)); }); });
(void)({ const Value t211983 = P15_93074; ({ const Value t211984[] = {({ const Value t211985[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring4_4159, undefined, t211985, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t211983, NM(204), SITE(137689), t211984, uint32_t(4)); }); });
(void)({ const Value t211986 = P15_93074; ({ const Value t211987[] = {({ const Value t211988[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring4_4159, undefined, t211988, uint32_t(3)); }), TX(242)}; invoke(t211986, NM(202), SITE(137690), t211987, uint32_t(2)); }); });
(void)({ const Value t211989 = P15_93074; ({ const Value t211990[] = {({ const Value t211991[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring4_4159, undefined, t211991, uint32_t(3)); }), Value(0.25), TX(2619), Value(0.7)}; invoke(t211989, NM(204), SITE(137691), t211990, uint32_t(4)); }); });
(void)({ const Value t211992 = P15_93074; ({ const Value t211993[] = {({ const Value t211994[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring4_4159, undefined, t211994, uint32_t(3)); }), TX(242)}; invoke(t211992, NM(202), SITE(137692), t211993, uint32_t(2)); }); });
(void)({ const Value t211995 = P15_93074; ({ const Value t211996[] = {({ const Value t211997[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring4_4159, undefined, t211997, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t211995, NM(204), SITE(137693), t211996, uint32_t(4)); }); });
(void)({ const Value t211998 = P15_93074; ({ const Value t211999[] = {TX(10226), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t211998, NM(204), SITE(137694), t211999, uint32_t(4)); }); });
(void)({ const Value t212000 = P15_93074; ({ const Value t212001[] = {({ const Value t212002[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box5_4160, undefined, t212002, uint32_t(5)); }), TX(242)}; invoke(t212000, NM(202), SITE(137695), t212001, uint32_t(2)); }); });
(void)({ const Value t212003 = P15_93074; ({ const Value t212004[] = {TX(10227), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t212003, NM(204), SITE(137696), t212004, uint32_t(4)); }); });
return undefined;
}
// bonnet 128928
Value w15835(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93577 = c[0]; 
Value s2_93578 = ({ const Value t216159[] = {TX(10987)}; call(G.half2_4181, undefined, t216159, uint32_t(1)); });
(void)({ const Value t216160 = P15_93577; ({ const Value t216161[] = {s2_93578, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t216160, NM(202), SITE(139069), t216161, uint32_t(3)); }); });
(void)({ const Value t216162 = P15_93577; ({ const Value t216163[] = {({ const Value t216164[] = {TX(10988)}; call(G.arch2_4182, undefined, t216164, uint32_t(1)); }), Value(0.8), TX(242), Value(0.75)}; invoke(t216162, NM(204), SITE(139070), t216163, uint32_t(4)); }); });
(void)({ const Value t216165 = P15_93577; ({ const Value t216166[] = {({ const Value t216167[] = {TX(10989)}; call(G.run4_4184, undefined, t216167, uint32_t(1)); }), Value(0.5), TX(263), Value(0.3)}; invoke(t216165, NM(204), SITE(139071), t216166, uint32_t(4)); }); });
Value n3_93579 = ({ const Value t216168[] = {TX(10990)}; call(G.half2_4181, undefined, t216168, uint32_t(1)); });
(void)({ const Value t216169 = P15_93577; ({ const Value t216170[] = {n3_93579, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t216169, NM(202), SITE(139072), t216170, uint32_t(2)); }); });
(void)({ const Value t216171 = P15_93577; ({ const Value t216172[] = {n3_93579, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t216171, NM(266), SITE(139073), t216172, uint32_t(4)); }); });
return undefined;
}
// dash 129475
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93745 = c[0]; 
(void)({ const Value t217066 = P15_93745; ({ const Value t217067[] = {TX(11146), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t217066, NM(202), SITE(139387), t217067, uint32_t(2)); }); });
(void)({ const Value t217068 = P15_93745; ({ const Value t217069[] = {TX(11147), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t217068, NM(266), SITE(139388), t217069, uint32_t(4)); }); });
(void)({ const Value t217070 = P15_93745; ({ const Value t217071[] = {TX(11148), TX(242)}; invoke(t217070, NM(202), SITE(139389), t217071, uint32_t(2)); }); });
(void)({ const Value t217072 = P15_93745; ({ const Value t217073[] = {TX(11149), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t217072, NM(204), SITE(139390), t217073, uint32_t(4)); }); });

(void)f15867(30.0, (-24.0), 9.0, 8.0, P15_93745);
(void)({ const Value t217074 = P15_93745; ({ const Value t217075[] = {TX(11150), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t217074, NM(266), SITE(139391), t217075, uint32_t(4)); }); });
(void)({ const Value t217076 = P15_93745; ({ const Value t217077[] = {TX(11151), Value(0.5), TX(242), Value(0.6)}; invoke(t217076, NM(204), SITE(139392), t217077, uint32_t(4)); }); });
(void)f15867((-47.0), (-22.0), 12.4, 5.0, P15_93745);
(void)f15867((-33.6), (-22.0), 12.4, 5.0, P15_93745);
(void)f15867((-73.0), (-22.6), 9.4, 5.6, P15_93745);
for (Walk t217078(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t217078.next();) { Value x_93752 = t217078.now();
{
(void)({ const Value t217079 = P15_93745; ({ const Value t217080[] = {({ const Value t217081[] = {x_93752, Value((-29.4)), Value(3.0)}; call(G.ell_4234, undefined, t217081, uint32_t(3)); }), TX(242)}; invoke(t217079, NM(202), SITE(139393), t217080, uint32_t(2)); }); });
(void)({ const Value t217082 = P15_93745; ({ const Value t217083[] = {({ const Value t217084[] = {x_93752, Value((-29.4)), Value(2.1)}; call(G.ell_4234, undefined, t217084, uint32_t(3)); }), TX(2581)}; invoke(t217082, NM(202), SITE(139394), t217083, uint32_t(2)); }); });
(void)({ const Value t217085 = P15_93745; ({ const Value t217086[] = {glue({TX(260), x_93752, TX(11152), add(x_93752, Value(0.9)), TX(11153)}), Value(0.4), TX(2619), Value(0.9)}; invoke(t217085, NM(204), SITE(139395), t217086, uint32_t(4)); }); });
}
}
(void)({ const Value t217087 = P15_93745; ({ const Value t217088[] = {({ const Value t217089[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box7_4235, undefined, t217089, uint32_t(5)); }), TX(242)}; invoke(t217087, NM(202), SITE(139396), t217088, uint32_t(2)); }); });
(void)({ const Value t217090 = P15_93745; ({ const Value t217091[] = {({ const Value t217092[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box7_4235, undefined, t217092, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217090, NM(202), SITE(139397), t217091, uint32_t(2)); }); });
(void)({ const Value t217093 = P15_93745; ({ const Value t217094[] = {({ const Value t217095[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box7_4235, undefined, t217095, uint32_t(5)); }), TX(242)}; invoke(t217093, NM(202), SITE(139398), t217094, uint32_t(2)); }); });
(void)({ const Value t217096 = P15_93745; ({ const Value t217097[] = {({ const Value t217098[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_4234, undefined, t217098, uint32_t(3)); }), TX(46)}; invoke(t217096, NM(202), SITE(139399), t217097, uint32_t(2)); }); });
(void)({ const Value t217099 = P15_93745; ({ const Value t217100[] = {({ const Value t217101[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_4234, undefined, t217101, uint32_t(3)); }), TX(242)}; invoke(t217099, NM(202), SITE(139400), t217100, uint32_t(2)); }); });
(void)({ const Value t217102 = P15_93745; ({ const Value t217103[] = {({ const Value t217104[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_4234, undefined, t217104, uint32_t(3)); }), Value(0.7), TX(2619), Value(0.9)}; invoke(t217102, NM(204), SITE(139401), t217103, uint32_t(4)); }); });
(void)({ const Value t217105 = P15_93745; ({ const Value t217106[] = {TX(11154), Value(1.4), TX(2602), Value(1.0)}; invoke(t217105, NM(204), SITE(139402), t217106, uint32_t(4)); }); });
(void)({ const Value t217107 = P15_93745; ({ const Value t217108[] = {({ const Value t217109[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_4234, undefined, t217109, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2603)}), listed({Value(1.0), TX(363)})})}; invoke(t217107, NM(266), SITE(139403), t217108, uint32_t(4)); }); });
(void)({ const Value t217110 = P15_93745; ({ const Value t217111[] = {TX(11155), Value(0.5), TX(242), Value(0.7)}; invoke(t217110, NM(204), SITE(139404), t217111, uint32_t(4)); }); });
(void)({ const Value t217112[] = {P15_93745, Value((-52.0)), Value(20.0)}; call(G.mirror7_4240, undefined, t217112, uint32_t(3)); });
return undefined;
}
// dash 130148
Value w15889(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93862 = c[0]; 
(void)({ const Value t218192 = P15_93862; ({ const Value t218193[] = {TX(11414), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t218192, NM(202), SITE(139845), t218193, uint32_t(2)); }); });
(void)({ const Value t218194 = P15_93862; ({ const Value t218195[] = {TX(11415), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t218194, NM(266), SITE(139846), t218195, uint32_t(4)); }); });
Value A3_93863 = TX(11416); Value M7_93864 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t218196 = P15_93862; ({ const Value t218197[] = {A3_93863, Value((-36.0)), Value((-18.0)), M7_93864}; invoke(t218196, NM(266), SITE(139847), t218197, uint32_t(4)); }); });
(void)({ const Value t218198 = P15_93862; ({ const Value t218199[] = {A3_93863, Value(0.6), TX(2619), Value(0.8)}; invoke(t218198, NM(204), SITE(139848), t218199, uint32_t(4)); }); });
(void)({ const Value t218200[] = {P15_93862, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2619)}; call(G.slats2_4261, undefined, t218200, uint32_t(7)); });
(void)({ const Value t218201 = P15_93862; ({ const Value t218202[] = {TX(11417), Value((-35.0)), Value((-20.0)), M7_93864}; invoke(t218201, NM(266), SITE(139849), t218202, uint32_t(4)); }); });
(void)({ const Value t218203 = P15_93862; ({ const Value t218204[] = {TX(11418), Value(0.6), TX(2619), Value(0.7)}; invoke(t218203, NM(204), SITE(139850), t218204, uint32_t(4)); }); });
(void)({ const Value t218205 = P15_93862; ({ const Value t218206[] = {TX(11419), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t218205, NM(202), SITE(139851), t218206, uint32_t(2)); }); });
(void)({ const Value t218207 = P15_93862; ({ const Value t218208[] = {TX(11420), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t218207, NM(202), SITE(139852), t218208, uint32_t(2)); }); });
(void)({ const Value t218209 = P15_93862; ({ const Value t218210[] = {TX(11421), Value(0.7), TX(2619), Value(0.7)}; invoke(t218209, NM(204), SITE(139853), t218210, uint32_t(4)); }); });
(void)({ const Value t218211 = P15_93862; ({ const Value t218212[] = {({ const Value t218213[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box7_4235, undefined, t218213, uint32_t(5)); }), TX(242)}; invoke(t218211, NM(202), SITE(139854), t218212, uint32_t(2)); }); });
(void)({ const Value t218214 = P15_93862; ({ const Value t218215[] = {({ const Value t218216[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box7_4235, undefined, t218216, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t218214, NM(202), SITE(139855), t218215, uint32_t(2)); }); });
for (Walk t218217(listed({Value(33.6), Value(48.4)})); t218217.next();) { Value x_93865 = t218217.now();
{
(void)({ const Value t218218 = P15_93862; ({ const Value t218219[] = {({ const Value t218220[] = {x_93865, Value((-35.6)), Value(1.7)}; call(G.ell_4234, undefined, t218220, uint32_t(3)); }), TX(2619)}; invoke(t218218, NM(202), SITE(139856), t218219, uint32_t(2)); }); });
(void)({ const Value t218221 = P15_93862; ({ const Value t218222[] = {({ const Value t218223[] = {x_93865, Value((-35.6)), Value(0.8)}; call(G.ell_4234, undefined, t218223, uint32_t(3)); }), TX(2603)}; invoke(t218221, NM(202), SITE(139857), t218222, uint32_t(2)); }); });
}
}
(void)({ const Value t218224 = P15_93862; ({ const Value t218225[] = {({ const Value t218226[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box7_4235, undefined, t218226, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t218224, NM(202), SITE(139858), t218225, uint32_t(3)); }); });
{ double x_93866 = 34.6;
for (; (x_93866 < 48.0); (void)(x_93866 = (x_93866 + 1.6))) {
(void)({ const Value t218228 = P15_93862; ({ const Value t218229[] = {glue({TX(260), Value(x_93866), TX(11422)}), Value(0.4), TX(2603), Value(0.6)}; invoke(t218228, NM(204), SITE(139859), t218229, uint32_t(4)); }); });
} }
(void)({ const Value t218230[] = {P15_93862, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_4240, undefined, t218230, uint32_t(5)); });
return undefined;
}
// rear 130195
Value w15893(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93877 = c[0]; 
Value D10_93878 = ({ const Value t218271[] = {G.B35_4252}; call(G.sym_4232, undefined, t218271, uint32_t(1)); });
(void)({ const Value t218272 = P15_93877; ({ const Value t218273[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t218272, NM(719), SITE(139876), t218273, uint32_t(3)); }); });
(void)({ const Value t218274[] = {P15_93877, Value(126.0), Value(12.0), Value(29.0)}; call(G.under9_4238, undefined, t218274, uint32_t(4)); });
(void)({ const Value t218275 = P15_93877; ({ const Value t218276[] = {({ const Value t218277[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box7_4235, undefined, t218277, uint32_t(5)); }), TX(2602)}; invoke(t218275, NM(202), SITE(139877), t218276, uint32_t(2)); }); });
(void)({ const Value t218278 = P15_93877; ({ const Value t218279[] = {({ const Value t218280[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box7_4235, undefined, t218280, uint32_t(5)); }), TX(242)}; invoke(t218278, NM(202), SITE(139878), t218279, uint32_t(2)); }); });
(void)({ const Value t218281 = P15_93877; ({ const Value t218282[] = {D10_93878}; invoke(t218281, NM(202), SITE(139879), t218282, uint32_t(1)); }); });
(void)({ const Value t218283[] = {P15_93877, D10_93878, Value(84.7), Value(27.0), Value(137.5)}; call(G.round12_4236, undefined, t218283, uint32_t(5)); });
(void)({ const Value t218284[] = {P15_93877, D10_93878, Value(55.0), Value(60.0), Value(64.4), TX(289), Value(0.55)}; call(G.band6_4237, undefined, t218284, uint32_t(7)); });
(void)({ const Value t218285[] = {P15_93877, D10_93878, Value(33.0), Value(41.0), Value(55.0), TX(356), Value(0.32)}; call(G.band6_4237, undefined, t218285, uint32_t(7)); });
(void)({ const Value t218286[] = {P15_93877, D10_93878, Value(27.0), Value(32.0), Value(36.0), TX(289), Value(0.22)}; call(G.band6_4237, undefined, t218286, uint32_t(7)); });
Value W9_93879 = TX(11423);
(void)({ const Value t218287[] = {P15_93877, W9_93879, TX(11424), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane7_4239, undefined, t218287, uint32_t(6)); });
(void)({ const Value t218288 = P15_93877; ({ const Value t218289[] = {W9_93879, Value(0.45), TX(2576), Value(0.7)}; invoke(t218288, NM(204), SITE(139880), t218289, uint32_t(4)); }); });
(void)({ const Value t218290 = P15_93877; ({ const Value t218291[] = {({ const Value t218292[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_4234, undefined, t218292, uint32_t(4)); }), TX(242)}; invoke(t218290, NM(202), SITE(139881), t218291, uint32_t(2)); }); });
(void)({ const Value t218293 = P15_93877; ({ const Value t218294[] = {TX(11425), Value(1.2), TX(242), Value(1.0)}; invoke(t218293, NM(204), SITE(139882), t218294, uint32_t(4)); }); });
(void)({ const Value t218295 = P15_93877; ({ const Value t218296[] = {TX(11426), Value(0.8), TX(242), Value(1.0)}; invoke(t218295, NM(204), SITE(139883), t218296, uint32_t(4)); }); });
Value S37_93880 = TX(11427);
(void)({ const Value t218297 = P15_93877; ({ const Value t218298[] = {S37_93880}; invoke(t218297, NM(202), SITE(139884), t218298, uint32_t(1)); }); });
(void)({ const Value t218299 = P15_93877; ({ const Value t218300[] = {S37_93880, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(0.4), TX(356), Value(0.15)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t218299, NM(266), SITE(139885), t218300, uint32_t(4)); }); });
(void)({ const Value t218301 = P15_93877; ({ const Value t218302[] = {TX(11428), Value(0.5), TX(2576), Value(0.85)}; invoke(t218301, NM(204), SITE(139886), t218302, uint32_t(4)); }); });
(void)({ const Value t218303 = P15_93877; ({ const Value t218304[] = {TX(362), TX(11429), TX(8997)}; invoke(t218303, NM(287), SITE(139887), t218304, uint32_t(3)); }); });
(void)({ const Value t218305 = P15_93877; ({ const Value t218306[] = {TX(11430), Value(0.55), TX(2576), Value(0.85)}; invoke(t218305, NM(570), SITE(139888), t218306, uint32_t(4)); }); });
(void)({ const Value t218307 = P15_93877; ({ const Value t218308[] = {TX(11431), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t218307, NM(1869), SITE(139889), t218308, uint32_t(4)); }); });
Value H6_93881 = TX(11432);
(void)({ const Value t218309 = P15_93877; ({ const Value t218310[] = {H6_93881, TX(2581)}; invoke(t218309, NM(202), SITE(139890), t218310, uint32_t(2)); }); });
(void)({ const Value t218311 = P15_93877; ({ const Value t218312[] = {H6_93881, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2603), Value(0.5)}), listed({Value(0.3), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.85)})})}; invoke(t218311, NM(266), SITE(139891), t218312, uint32_t(4)); }); });
(void)({ const Value t218313 = P15_93877; ({ const Value t218314[] = {H6_93881, Value(0.5), TX(2576), Value(0.7)}; invoke(t218313, NM(204), SITE(139892), t218314, uint32_t(4)); }); });
(void)({ const Value t218315 = P15_93877; ({ const Value t218316[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t218315, NM(631), SITE(139893), t218316, uint32_t(4)); }); });
(void)({ const Value t218317 = P15_93877; ({ const Value t218318[] = {({ const Value t218319[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box7_4235, undefined, t218319, uint32_t(5)); }), TX(242)}; invoke(t218317, NM(202), SITE(139894), t218318, uint32_t(2)); }); });
Value L3_93882 = TX(11433);
(void)({ const Value t218320 = P15_93877; ({ const Value t218321[] = {L3_93882, TX(242)}; invoke(t218320, NM(127), SITE(139895), t218321, uint32_t(2)); }); });
(void)({ const Value t218322 = P15_93877; ({ const Value t218323[] = {TX(47), TX(11434), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t218322, NM(287), SITE(139896), t218323, uint32_t(3)); }); });
(void)({ const Value t218324 = P15_93877; ({ const Value t218325[] = {TX(1937), TX(11435), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t218324, NM(287), SITE(139897), t218325, uint32_t(3)); }); });
(void)({ const Value t218326 = P15_93877; ({ const Value t218327[] = {TX(2595), TX(11436), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t218326, NM(287), SITE(139898), t218327, uint32_t(3)); }); });
for (Walk t218328(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t218328.next();) { Value y_93884 = t218328.now();
(void)({ const Value t218329 = P15_93877; ({ const Value t218330[] = {glue({TX(11437), y_93884, TX(241), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_93884) - 74.0)), 1.6) * 0.072)))), TX(1), y_93884}), Value(0.25), TX(8997), Value(0.55)}; invoke(t218329, NM(570), SITE(139899), t218330, uint32_t(4)); }); });
}
(void)({ const Value t218331 = P15_93877; ({ const Value t218332[] = {L3_93882, Value(0.45), TX(2576), Value(0.8)}; invoke(t218331, NM(570), SITE(139900), t218332, uint32_t(4)); }); });
(void)({ const Value t218333 = P15_93877; ({ const Value t218334[] = {TX(11438), Value(0.5), TX(2576), Value(0.7)}; invoke(t218333, NM(570), SITE(139901), t218334, uint32_t(4)); }); });
Value K_93883 = TX(11439);
(void)({ const Value t218335 = P15_93877; ({ const Value t218336[] = {K_93883, TX(2581)}; invoke(t218335, NM(127), SITE(139902), t218336, uint32_t(2)); }); });
(void)({ const Value t218337 = P15_93877; ({ const Value t218338[] = {K_93883, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t218337, NM(1869), SITE(139903), t218338, uint32_t(4)); }); });
(void)({ const Value t218339 = P15_93877; ({ const Value t218340[] = {K_93883, Value(0.4), TX(2576), Value(0.7)}; invoke(t218339, NM(570), SITE(139904), t218340, uint32_t(4)); }); });
return undefined;
}
// front 130531
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93942 = c[0]; 
Value D10_93943 = ({ const Value t218837[] = {G.F11_4257}; call(G.sym_4232, undefined, t218837, uint32_t(1)); }); Value up6_93944 = ({ const Value t218842 = ({ const Value t218838 = get(get(P15_93942, NM(143), SITE(140100)), NM(507), SITE(140101)); truthy(t218838) ? t218838 : Value(equal(get(get(P15_93942, NM(143), SITE(140102)), NM(225), SITE(140103)), TX(9000))); }); truthy(t218842) ? t218842 : Value(less(({ Value t218840; t218840 = ({ const Value t218841 = get(get(P15_93942, NM(143), SITE(140104)), NM(225), SITE(140105)); if (t218841.none()) goto L218839; get(t218841, NM(479), SITE(140106)); }); L218839: t218840; }), Value(0.0), 1)); });
(void)({ const Value t218843 = P15_93942; ({ const Value t218844[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t218843, NM(719), SITE(140107), t218844, uint32_t(3)); }); });
(void)({ const Value t218845 = P15_93942; ({ const Value t218846[] = {D10_93943}; invoke(t218845, NM(202), SITE(140108), t218846, uint32_t(1)); }); });
(void)({ const Value t218847[] = {P15_93942, D10_93943, Value(84.5), Value(18.0), Value(126.8)}; call(G.round12_4236, undefined, t218847, uint32_t(5)); });
Value W9_93945 = TX(11555);
(void)({ const Value t218848[] = {P15_93942, W9_93945, TX(11556), Value(87.0), Value(120.0)}; call(G.pane7_4239, undefined, t218848, uint32_t(5)); });
(void)({ const Value t218849 = P15_93942; ({ const Value t218850[] = {TX(11557), Value(0.9), TX(242), Value(1.0)}; invoke(t218849, NM(204), SITE(140109), t218850, uint32_t(4)); }); });
(void)({ const Value t218851 = P15_93942; ({ const Value t218852[] = {TX(11558), Value(0.9), TX(242), Value(1.0)}; invoke(t218851, NM(204), SITE(140110), t218852, uint32_t(4)); }); });
Value N8_93946 = TX(11559);
(void)({ const Value t218853 = P15_93942; ({ const Value t218854[] = {N8_93946, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(289), Value(0.55)}), listed({Value(0.4), TX(289), Value(0.28)}), listed({Value(1.0), TX(356), Value(0.2)})})}; invoke(t218853, NM(266), SITE(140111), t218854, uint32_t(4)); }); });
(void)({ const Value t218855 = P15_93942; ({ const Value t218856[] = {TX(11560), Value(0.5), TX(2576), Value(0.8)}; invoke(t218855, NM(570), SITE(140112), t218856, uint32_t(4)); }); });
(void)({ const Value t218857 = P15_93942; ({ const Value t218858[] = {TX(11561), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t218857, NM(1869), SITE(140113), t218858, uint32_t(4)); }); });
(void)({ const Value t218859 = P15_93942; ({ const Value t218860[] = {TX(11562), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(387), Value(0.6)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t218859, NM(266), SITE(140114), t218860, uint32_t(4)); }); });
(void)({ const Value t218861 = P15_93942; ({ const Value t218862[] = {TX(11563), TX(242)}; invoke(t218861, NM(202), SITE(140115), t218862, uint32_t(2)); }); });
(void)({ const Value t218863 = P15_93942; ({ const Value t218864[] = {TX(11564), Value(0.4), TX(2576), Value(0.6)}; invoke(t218863, NM(204), SITE(140116), t218864, uint32_t(4)); }); });
(void)({ const Value t218865 = P15_93942; ({ const Value t218866[] = {TX(11565), Value(0.55), TX(2576), Value(0.85)}; invoke(t218865, NM(204), SITE(140117), t218866, uint32_t(4)); }); });
(void)({ const Value t218867 = P15_93942; ({ const Value t218868[] = {TX(11566), Value(0.45), TX(2576), Value(0.8)}; invoke(t218867, NM(570), SITE(140118), t218868, uint32_t(4)); }); });
if (truthy(up6_93944)) {
{
(void)({ const Value t218869 = P15_93942; ({ const Value t218870[] = {TX(11567), TX(242)}; invoke(t218869, NM(127), SITE(140119), t218870, uint32_t(2)); }); });
(void)({ const Value t218871 = P15_93942; ({ const Value t218872[] = {TX(11568)}; invoke(t218871, NM(127), SITE(140120), t218872, uint32_t(1)); }); });
(void)({ const Value t218873 = P15_93942; ({ const Value t218874[] = {({ const Value t218875[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box7_4235, undefined, t218875, uint32_t(5)); }), TX(2619)}; invoke(t218873, NM(127), SITE(140121), t218874, uint32_t(2)); }); });
(void)({ const Value t218876 = P15_93942; ({ const Value t218877[] = {TX(212), ({ const Value t218878[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box7_4235, undefined, t218878, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t218876, NM(287), SITE(140122), t218877, uint32_t(3)); }); });
{ double x_93950 = 50.6;
for (; (x_93950 < 67.0); (void)(x_93950 = (x_93950 + 1.9))) {
(void)({ const Value t218880 = P15_93942; ({ const Value t218881[] = {glue({TX(260), Value(x_93950), TX(11569)}), Value(0.22), TX(2603), Value(0.5)}; invoke(t218880, NM(570), SITE(140123), t218881, uint32_t(4)); }); });
} }
}
}
Value L3_93947 = TX(11570);
(void)({ const Value t218882 = P15_93942; ({ const Value t218883[] = {L3_93947, TX(242)}; invoke(t218882, NM(127), SITE(140124), t218883, uint32_t(2)); }); });
(void)({ const Value t218884 = P15_93942; ({ const Value t218885[] = {TX(8999), TX(11571), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t218884, NM(287), SITE(140125), t218885, uint32_t(3)); }); });
for (Walk t218886(listed({Value(52.8), Value(53.9)})); t218886.next();) { Value y_93951 = t218886.now();
(void)({ const Value t218887 = P15_93942; ({ const Value t218888[] = {glue({TX(11572), add(y_93951, Value(0.4)), TX(11573), Value((num(y_93951) - 0.1))}), Value(0.25), TX(2603), Value(0.7)}; invoke(t218887, NM(570), SITE(140126), t218888, uint32_t(4)); }); });
}
Value S37_93948 = TX(11574);
(void)({ const Value t218889 = P15_93942; ({ const Value t218890[] = {S37_93948, TX(2581)}; invoke(t218889, NM(202), SITE(140127), t218890, uint32_t(2)); }); });
(void)({ const Value t218891 = P15_93942; ({ const Value t218892[] = {S37_93948, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t218891, NM(266), SITE(140128), t218892, uint32_t(4)); }); });
(void)({ const Value t218893 = P15_93942; ({ const Value t218894[] = {TX(11575), Value(0.5), TX(242), Value(0.8)}; invoke(t218893, NM(204), SITE(140129), t218894, uint32_t(4)); }); });
(void)({ const Value t218895 = P15_93942; ({ const Value t218896[] = {TX(11576), Value(0.5), TX(242), Value(0.8)}; invoke(t218895, NM(204), SITE(140130), t218896, uint32_t(4)); }); });
(void)({ const Value t218897 = P15_93942; ({ const Value t218898[] = {S37_93948, Value(0.4), TX(2576), Value(0.7)}; invoke(t218897, NM(204), SITE(140131), t218898, uint32_t(4)); }); });
(void)({ const Value t218899 = P15_93942; ({ const Value t218900[] = {TX(1937), ({ const Value t218901[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box7_4235, undefined, t218901, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t218899, NM(287), SITE(140132), t218900, uint32_t(3)); }); });
{ double x_93952 = 48.0;
for (; (x_93952 < 66.0); (void)(x_93952 = (x_93952 + 2.0))) {
(void)({ const Value t218903 = P15_93942; ({ const Value t218904[] = {glue({TX(260), Value(x_93952), TX(11577)}), Value(0.22), TX(2576), Value(0.28)}; invoke(t218903, NM(570), SITE(140133), t218904, uint32_t(4)); }); });
} }
(void)({ const Value t218905 = P15_93942; ({ const Value t218906[] = {TX(11578), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.45)})})}; invoke(t218905, NM(1869), SITE(140134), t218906, uint32_t(4)); }); });
Value M7_93949 = TX(11579);
(void)({ const Value t218907 = P15_93942; ({ const Value t218908[] = {M7_93949, TX(242)}; invoke(t218907, NM(202), SITE(140135), t218908, uint32_t(2)); }); });
for (Walk t218909(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t218909.next();) { Value x_93953 = t218909.now();
(void)({ const Value t218910 = P15_93942; ({ const Value t218911[] = {glue({TX(260), x_93953, TX(11580)}), Value(0.8), TX(2581), Value(1.0)}; invoke(t218910, NM(204), SITE(140136), t218911, uint32_t(4)); }); });
}
(void)({ const Value t218912 = P15_93942; ({ const Value t218913[] = {TX(11581), TX(387)}; invoke(t218912, NM(202), SITE(140137), t218913, uint32_t(2)); }); });
(void)({ const Value t218914 = P15_93942; ({ const Value t218915[] = {TX(11581), TX(356), Value(0.55)}; invoke(t218914, NM(202), SITE(140138), t218915, uint32_t(3)); }); });
(void)({ const Value t218916 = P15_93942; ({ const Value t218917[] = {M7_93949, Value(0.45), TX(2576), Value(0.7)}; invoke(t218916, NM(204), SITE(140139), t218917, uint32_t(4)); }); });
(void)({ const Value t218918 = P15_93942; ({ const Value t218919[] = {TX(11582), TX(242)}; invoke(t218918, NM(127), SITE(140140), t218919, uint32_t(2)); }); });
(void)({ const Value t218920 = P15_93942; ({ const Value t218921[] = {({ const Value t218922[] = {TX(11583)}; call(G.sym_4232, undefined, t218922, uint32_t(1)); }), TX(242)}; invoke(t218920, NM(202), SITE(140141), t218921, uint32_t(2)); }); });
(void)({ const Value t218923 = P15_93942; ({ const Value t218924[] = {({ const Value t218925[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box7_4235, undefined, t218925, uint32_t(5)); }), TX(242)}; invoke(t218923, NM(202), SITE(140142), t218924, uint32_t(2)); }); });
(void)({ const Value t218926 = P15_93942; ({ const Value t218927[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t218926, NM(631), SITE(140143), t218927, uint32_t(4)); }); });
return undefined;
}
// dash 133266
Value w16031(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94708 = c[0]; 
Value T5_94709 = TX(12491);
(void)({ const Value t223509 = P15_94708; ({ const Value t223510[] = {T5_94709, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t223509, NM(202), SITE(141931), t223510, uint32_t(2)); }); });
(void)({ const Value t223511 = P15_94708; ({ const Value t223512[] = {TX(12492), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t223511, NM(266), SITE(141932), t223512, uint32_t(4)); }); });
(void)({ const Value t223513 = P15_94708; ({ const Value t223514[] = {TX(12493), Value(0.35), TX(242), Value(0.8)}; invoke(t223513, NM(204), SITE(141933), t223514, uint32_t(4)); }); });
(void)({ const Value t223515 = P15_94708; ({ const Value t223516[] = {TX(12494), TX(2619)}; invoke(t223515, NM(202), SITE(141934), t223516, uint32_t(2)); }); });
for (Walk t223517(listed({Value((-1.0)), Value(1.0)})); t223517.next();) { Value s2_94712 = t223517.now();
(void)({ const Value t223518 = P15_94708; ({ const Value t223519[] = {glue({TX(260), Value((num(s2_94712) * 2.2)), TX(12495), Value((num(s2_94712) * 5.4)), TX(12496), Value((num(s2_94712) * 2.2)), TX(12497)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t223518, NM(202), SITE(141935), t223519, uint32_t(2)); }); });
}
for (Walk t223520(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t223520.next();) { const Value t223521 = listOf(t223520.now()); Value x_94713 = element(t223521, 0.0); Value y_94714 = element(t223521, 1.0); Value c2_94715 = element(t223521, 2.0);
{
(void)({ const Value t223522 = P15_94708; ({ const Value t223523[] = {({ const Value t223524[] = {x_94713, y_94714, Value(1.9)}; call(G.ell_4234, undefined, t223524, uint32_t(3)); }), TX(242)}; invoke(t223522, NM(202), SITE(141936), t223523, uint32_t(2)); }); });
(void)({ const Value t223525 = P15_94708; ({ const Value t223526[] = {({ const Value t223527[] = {x_94713, y_94714, Value(1.6)}; call(G.ell_4234, undefined, t223527, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.9)}; invoke(t223525, NM(204), SITE(141937), t223526, uint32_t(4)); }); });
(void)({ const Value t223528 = P15_94708; ({ const Value t223529[] = {({ const Value t223530[] = {x_94713, y_94714, Value(1.0)}; call(G.ell_4234, undefined, t223530, uint32_t(3)); }), c2_94715}; invoke(t223528, NM(202), SITE(141938), t223529, uint32_t(2)); }); });
}
}
Value A3_94710 = TX(12498);
(void)({ const Value t223531 = P15_94708; ({ const Value t223532[] = {A3_94710, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t223531, NM(266), SITE(141939), t223532, uint32_t(4)); }); });
{
Value c2_94716 = get(P15_94708, NM(160), SITE(141940));
(void)({ const Value t223533 = c2_94716; invoke(t223533, NM(35), SITE(141941), nullptr, uint32_t(0)); });
(void)({ const Value t223534 = c2_94716; ({ const Value t223535[] = {({ const Value t223536[] = {A3_94710}; construct(global(NM(397), SITE(141942)), t223536, uint32_t(1)); })}; invoke(t223534, NM(317), SITE(141943), t223535, uint32_t(1)); }); });
{ double y_94717 = (-36.6); double i_94718 = 0.0;
for (; (y_94717 < (-21.0)); (void)(y_94717 = (y_94717 + 0.8)), (i_94718 = (i_94718 + 1.0))) {
(void)({ const Value t223538 = P15_94708; ({ const Value t223539[] = {glue({TX(12499), Value(y_94717), TX(12500), Value(y_94717)}), Value(0.22), (truthy(Jmod(i_94718, 2.0)) ? TX(263) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t223538, NM(204), SITE(141944), t223539, uint32_t(4)); }); });
} }
{ double x_94719 = 18.6;
for (; (x_94719 < 53.0); (void)(x_94719 = (x_94719 + 0.8))) {
(void)({ const Value t223541 = P15_94708; ({ const Value t223542[] = {glue({TX(260), Value(x_94719), TX(12501), Value(x_94719), TX(12502)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t223541, NM(204), SITE(141945), t223542, uint32_t(4)); }); });
} }
(void)({ const Value t223543 = c2_94716; invoke(t223543, NM(40), SITE(141946), nullptr, uint32_t(0)); });
}
(void)({ const Value t223544 = P15_94708; ({ const Value t223545[] = {A3_94710, Value(0.4), TX(242), Value(0.8)}; invoke(t223544, NM(204), SITE(141947), t223545, uint32_t(4)); }); });
(void)({ const Value t223546 = P15_94708; ({ const Value t223547[] = {({ const Value t223548[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_4234, undefined, t223548, uint32_t(3)); }), TX(242)}; invoke(t223546, NM(202), SITE(141948), t223547, uint32_t(2)); }); });
(void)({ const Value t223549 = P15_94708; ({ const Value t223550[] = {({ const Value t223551[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_4234, undefined, t223551, uint32_t(3)); }), Value(0.3), TX(2619), Value(0.7)}; invoke(t223549, NM(204), SITE(141949), t223550, uint32_t(4)); }); });
(void)({ const Value t223552 = P15_94708; ({ const Value t223553[] = {({ const Value t223554[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_4234, undefined, t223554, uint32_t(3)); }), TX(2619)}; invoke(t223552, NM(202), SITE(141950), t223553, uint32_t(2)); }); });
(void)({ const Value t223555 = P15_94708; ({ const Value t223556[] = {TX(12503), Value(0.9), TX(2619), Value(1.0)}; invoke(t223555, NM(204), SITE(141951), t223556, uint32_t(4)); }); });
(void)({ const Value t223557 = P15_94708; ({ const Value t223558[] = {TX(12504), Value(0.25), TX(263), Value(0.8)}; invoke(t223557, NM(204), SITE(141952), t223558, uint32_t(4)); }); });
for (Walk t223559(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t223559.next();) { Value x_94720 = t223559.now();
{
(void)({ const Value t223560 = P15_94708; ({ const Value t223561[] = {({ const Value t223562[] = {x_94720, Value((-32.2)), Value(1.05)}; call(G.ell_4234, undefined, t223562, uint32_t(3)); }), TX(2619)}; invoke(t223560, NM(202), SITE(141953), t223561, uint32_t(2)); }); });
(void)({ const Value t223563 = P15_94708; ({ const Value t223564[] = {({ const Value t223565[] = {x_94720, Value((-32.2)), Value(1.05)}; call(G.ell_4234, undefined, t223565, uint32_t(3)); }), Value(0.25), TX(2576), Value(0.8)}; invoke(t223563, NM(204), SITE(141954), t223564, uint32_t(4)); }); });
(void)({ const Value t223566 = P15_94708; ({ const Value t223567[] = {glue({TX(260), Value((num(x_94720) - 0.5)), TX(12505), add(x_94720, Value(0.5)), TX(12505), add(x_94720, Value(0.9)), TX(12506), Value((num(x_94720) - 0.9)), TX(12507)}), TX(242)}; invoke(t223566, NM(202), SITE(141955), t223567, uint32_t(2)); }); });
(void)({ const Value t223568 = P15_94708; ({ const Value t223569[] = {glue({TX(260), Value((num(x_94720) - 0.3)), TX(12508), Value((num(x_94720) - 0.5)), TX(12509)}), Value(0.2), TX(2603), Value(0.8)}; invoke(t223568, NM(204), SITE(141956), t223569, uint32_t(4)); }); });
}
}
(void)({ const Value t223570 = P15_94708; ({ const Value t223571[] = {({ const Value t223572[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_4234, undefined, t223572, uint32_t(3)); }), TX(242)}; invoke(t223570, NM(202), SITE(141957), t223571, uint32_t(2)); }); });
(void)({ const Value t223573 = P15_94708; ({ const Value t223574[] = {({ const Value t223575[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_4234, undefined, t223575, uint32_t(3)); }), Value(0.25), TX(2619), Value(0.9)}; invoke(t223573, NM(204), SITE(141958), t223574, uint32_t(4)); }); });
(void)({ const Value t223576 = P15_94708; ({ const Value t223577[] = {({ const Value t223578[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_4234, undefined, t223578, uint32_t(3)); }), TX(242)}; invoke(t223576, NM(202), SITE(141959), t223577, uint32_t(2)); }); });
(void)({ const Value t223579 = P15_94708; ({ const Value t223580[] = {({ const Value t223581[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_4234, undefined, t223581, uint32_t(3)); }), Value(0.3), TX(2619), Value(0.9)}; invoke(t223579, NM(204), SITE(141960), t223580, uint32_t(4)); }); });
(void)({ const Value t223582 = P15_94708; ({ const Value t223583[] = {({ const Value t223584[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_4234, undefined, t223584, uint32_t(3)); }), TX(2619)}; invoke(t223582, NM(202), SITE(141961), t223583, uint32_t(2)); }); });
(void)({ const Value t223585 = P15_94708; ({ const Value t223586[] = {({ const Value t223587[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_4234, undefined, t223587, uint32_t(3)); }), Value(0.25), TX(2576), Value(0.8)}; invoke(t223585, NM(204), SITE(141962), t223586, uint32_t(4)); }); });
(void)({ const Value t223588 = P15_94708; ({ const Value t223589[] = {TX(12510), Value(0.35), TX(242), Value(0.9)}; invoke(t223588, NM(204), SITE(141963), t223589, uint32_t(4)); }); });
(void)({ const Value t223590 = P15_94708; ({ const Value t223591[] = {TX(12511), TX(242)}; invoke(t223590, NM(202), SITE(141964), t223591, uint32_t(2)); }); });
(void)({ const Value t223592 = P15_94708; ({ const Value t223593[] = {({ const Value t223594[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_4235, undefined, t223594, uint32_t(5)); }), TX(2619)}; invoke(t223592, NM(202), SITE(141965), t223593, uint32_t(2)); }); });
(void)({ const Value t223595 = P15_94708; ({ const Value t223596[] = {({ const Value t223597[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_4235, undefined, t223597, uint32_t(5)); }), Value(0.3), TX(2576), Value(0.8)}; invoke(t223595, NM(204), SITE(141966), t223596, uint32_t(4)); }); });
(void)({ const Value t223598 = P15_94708; ({ const Value t223599[] = {({ const Value t223600[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box7_4235, undefined, t223600, uint32_t(5)); }), TX(242)}; invoke(t223598, NM(202), SITE(141967), t223599, uint32_t(2)); }); });
(void)({ const Value t223601 = P15_94708; ({ const Value t223602[] = {({ const Value t223603[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box7_4235, undefined, t223603, uint32_t(5)); }), TX(363)}; invoke(t223601, NM(202), SITE(141968), t223602, uint32_t(2)); }); });
(void)({ const Value t223604 = P15_94708; ({ const Value t223605[] = {({ const Value t223606[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_4234, undefined, t223606, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t223604, NM(202), SITE(141969), t223605, uint32_t(2)); }); });
Value G17_94711 = TX(12512);
(void)({ const Value t223607 = P15_94708; ({ const Value t223608[] = {G17_94711, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t223607, NM(266), SITE(141970), t223608, uint32_t(4)); }); });
(void)({ const Value t223609 = P15_94708; ({ const Value t223610[] = {G17_94711, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t223609, NM(204), SITE(141971), t223610, uint32_t(4)); }); });
(void)({ const Value t223611 = P15_94708; ({ const Value t223612[] = {TX(12513), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t223611, NM(202), SITE(141972), t223612, uint32_t(2)); }); });
(void)({ const Value t223613 = P15_94708; ({ const Value t223614[] = {TX(12513), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t223613, NM(266), SITE(141973), t223614, uint32_t(4)); }); });
(void)({ const Value t223615 = P15_94708; ({ const Value t223616[] = {({ const Value t223617[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_4235, undefined, t223617, uint32_t(5)); }), TX(363)}; invoke(t223615, NM(202), SITE(141974), t223616, uint32_t(2)); }); });
(void)({ const Value t223618 = P15_94708; ({ const Value t223619[] = {({ const Value t223620[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_4235, undefined, t223620, uint32_t(5)); }), Value(0.3), TX(2576), Value(0.8)}; invoke(t223618, NM(204), SITE(141975), t223619, uint32_t(4)); }); });
(void)({ const Value t223621 = P15_94708; ({ const Value t223622[] = {({ const Value t223623[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_4235, undefined, t223623, uint32_t(5)); }), TX(242)}; invoke(t223621, NM(202), SITE(141976), t223622, uint32_t(2)); }); });
(void)({ const Value t223624 = P15_94708; ({ const Value t223625[] = {({ const Value t223626[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_4235, undefined, t223626, uint32_t(5)); }), Value(0.4), TX(2619), Value(0.9)}; invoke(t223624, NM(204), SITE(141977), t223625, uint32_t(4)); }); });
(void)({ const Value t223627 = P15_94708; ({ const Value t223628[] = {({ const Value t223629[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box7_4235, undefined, t223629, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t223627, NM(202), SITE(141978), t223628, uint32_t(2)); }); });
for (Walk t223630(listed({Value(28.6), Value(42.2)})); t223630.next();) { Value x_94721 = t223630.now();
(void)({ const Value t223631 = P15_94708; ({ const Value t223632[] = {({ const Value t223633[] = {x_94721, Value((-48.8)), Value(1.3)}; call(G.ell_4234, undefined, t223633, uint32_t(3)); }), TX(2619)}; invoke(t223631, NM(202), SITE(141979), t223632, uint32_t(2)); }); });
}
(void)({ const Value t223634[] = {P15_94708, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_4240, undefined, t223634, uint32_t(5)); });
return undefined;
}
// bonnet 133729
Value w16043(const Call& c) { (void)c;     Value P15_94827 = c[0]; 
Value N8_94828 = TX(12655);
(void)({ const Value t224334 = P15_94827; ({ const Value t224335[] = {N8_94828, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.55), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t224334, NM(266), SITE(142264), t224335, uint32_t(4)); }); });
(void)({ const Value t224336 = P15_94827; ({ const Value t224337[] = {TX(12656), Value(0.4), TX(2576), Value(0.6)}; invoke(t224336, NM(204), SITE(142265), t224337, uint32_t(4)); }); });
(void)({ const Value t224338 = P15_94827; ({ const Value t224339[] = {TX(12657), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t224338, NM(266), SITE(142266), t224339, uint32_t(4)); }); });
(void)({ const Value t224340 = P15_94827; ({ const Value t224341[] = {TX(12658), Value(0.5), TX(356), Value(0.5)}; invoke(t224340, NM(204), SITE(142267), t224341, uint32_t(4)); }); });
(void)({ const Value t224342 = P15_94827; ({ const Value t224343[] = {TX(12659), TX(242), Value(0.85)}; invoke(t224342, NM(202), SITE(142268), t224343, uint32_t(3)); }); });
(void)({ const Value t224344 = P15_94827; ({ const Value t224345[] = {TX(12660), Value(1.0), TX(242), Value(0.95)}; invoke(t224344, NM(204), SITE(142269), t224345, uint32_t(4)); }); });
return undefined;
}
// function 134703
Value w16078(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95059 = c.fn->held_()[0];   
Value f3_95061 = ({ const Value t226169[] = {TX(13004)}; call(G.shut_4183, undefined, t226169, uint32_t(1)); });
(void)({ const Value t226170 = P15_95059; ({ const Value t226171[] = {f3_95061}; invoke(t226170, NM(127), SITE(142935), t226171, uint32_t(1)); }); });
(void)({ const Value t226172 = P15_95059; ({ const Value t226173[] = {f3_95061, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.12)})})}; invoke(t226172, NM(1869), SITE(142936), t226173, uint32_t(4)); }); });
return undefined;
}
// fill 137067
Value w16282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96116 = c[0]; Value canvas2_96117 = c[1]; Value t230234 = c[2]; if (t230234.undef()) t230234 = Value(0.0); Value x_96118 = t230234; Value t230235 = c[3]; if (t230235.undef()) t230235 = Value(0.0); Value y_96119 = t230235; Value t230236 = c[4]; if (t230236.undef()) t230236 = Value(true); Value mips_96120 = t230236; 
Value w_96121 = get(canvas2_96117, NM(29), SITE(144272)); Value h4_96122 = get(canvas2_96117, NM(42), SITE(144273)); Value c2_96123 = ({ const Value t230237 = canvas2_96117; ({ const Value t230238[] = {TX(20)}; invoke(t230237, NM(43), SITE(144274), t230238, uint32_t(1)); }); }); double row7_96124 = Jmax(1.0, std::floor((262144.0 / num(w_96121))));
{ double a2_96125 = 0.0;
for (; less(Value(a2_96125), h4_96122, 0); (void)(a2_96125 = (a2_96125 + row7_96124))) {
{
double n3_96126 = Jmin(row7_96124, (num(h4_96122) - a2_96125)); Value d_96127 = get(({ const Value t230240 = c2_96123; ({ const Value t230241[] = {Value(0.0), Value(a2_96125), w_96121, Value(n3_96126)}; invoke(t230240, NM(592), SITE(144275), t230241, uint32_t(4)); }); }), NM(587), SITE(144276)); Value u_96128 = ({ const Value t230242[] = {get(d_96127, NM(1695), SITE(144277))}; construct(global(NM(1696), SITE(144278)), t230242, uint32_t(1)); });
{ double i_96129 = 0.0; double j_96130 = 3.0;
for (; ({ double t230244 = i_96129; less(Value(t230244), lengthOf(u_96128, SITE(144279)), 0); }); (i_96129 = (i_96129 + 1.0)), (void)(j_96130 = (j_96130 + 4.0))) {
{
Value k_96131 = element(d_96127, j_96130);
if (equal(k_96131, Value(255.0))) {
continue;
}
if (equal(k_96131, Value(0.0))) {
{
(void)({ const double t230245 = 0.0; put(u_96128, Value(i_96129), Value(t230245)); t230245; });
continue;
}
}
(void)({ double t230247 = (j_96130 - 3.0); ({ const double t230246 = ((num(element(d_96127, (j_96130 - 3.0))) * num(k_96131)) / 255.0); put(d_96127, Value(t230247), Value(t230246)); t230246; }); });
(void)({ double t230249 = (j_96130 - 2.0); ({ const double t230248 = ((num(element(d_96127, (j_96130 - 2.0))) * num(k_96131)) / 255.0); put(d_96127, Value(t230249), Value(t230248)); t230248; }); });
(void)({ double t230251 = (j_96130 - 1.0); ({ const double t230250 = ((num(element(d_96127, (j_96130 - 1.0))) * num(k_96131)) / 255.0); put(d_96127, Value(t230251), Value(t230250)); t230250; }); });
}
} }
(void)({ const Value t230252 = self; ({ const Value t230253[] = {TX(107), get(t_96116, NM(50), SITE(144280)), ({ const Value t230254[] = {get(d_96127, NM(1695), SITE(144281))}; construct(global(NM(1174), SITE(144282)), t230254, uint32_t(1)); }), w_96121, Value(n3_96126), x_96118, add(y_96119, Value(a2_96125))}; invoke(t230252, NM(1108), SITE(144283), t230253, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t230255 = get(t_96116, NM(3172), SITE(144284)); !truthy(t230255) ? t230255 : mips_96120; }))) {
(void)({ const Value t230256 = self; ({ const Value t230257[] = {TX(13506), get(t_96116, NM(50), SITE(144285))}; invoke(t230256, NM(1108), SITE(144286), t230257, uint32_t(2)); }); });
}
return undefined;
}
// clamp14 138954
Value w16446(const Call& c) { (void)c;     Value x_97030 = c[0]; Value t232592 = c[1]; if (t232592.undef()) t232592 = Value(0.0); Value a2_97031 = t232592; Value t232593 = c[2]; if (t232593.undef()) t232593 = Value(1.0); Value b_97032 = t232593; 
return (less(x_97030, a2_97031, 0) ? a2_97031 : (less(x_97030, b_97032, 1) ? b_97032 : x_97030));
}
// left 139040
Value w16454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_97061 = c[0]; 
return Value((1.0 - num(({ const Value t232691[] = {Value(((({ Value t232693 = get(self, NM(154), SITE(146466)); (num(t232693) - num(({ Value t232692 = get(self, NM(794), SITE(146467)); element(t232692, ((num(i_97061) * G.RP_4466) + 7.0)); }))); }) - 90.0) / 210.0))}; call(G.clamp14_4468, undefined, t232691, uint32_t(1)); }))));
}
// function 140150
Value w16524(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4546;
}
// sure 140348
Value w16559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_97515 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_97640 = c[0]; Value f3_97641 = c[1]; 
{ try {
return call(f3_97641, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t234132) { (void)t234132; Value e_97642 = t234132.v;
Value T5_97643 = ({ const Value t234134 = _Ahead_97515->v; Value t234133 = get(t234134, NM(2409), SITE(147692)); if (!truthy(t234133)) { t234133 = construct(global(NM(423), SITE(147694)), nullptr, uint32_t(0)); set(t234134, NM(2409), t234133, SITE(147693)); } t234133; }); Value k_97644 = ({ Value t234135 = add(name_97640, TX(2837)); add(t234135, get(e_97642, NM(2667), SITE(147695))); }); Value n3_97645 = ({ const Value t234138 = ({ const Value t234136 = T5_97643; ({ const Value t234137[] = {k_97644}; invoke(t234136, NM(197), SITE(147696), t234137, uint32_t(1)); }); }); truthy(t234138) ? t234138 : Value(0.0); });
(void)({ const Value t234139 = T5_97643; ({ const Value t234140[] = {k_97644, add(n3_97645, Value(1.0))}; invoke(t234139, NM(200), SITE(147697), t234140, uint32_t(2)); }); });
if (!truthy(n3_97645)) {
(void)({ const Value t234141 = global(NM(2352), SITE(147698)); ({ const Value t234142[] = {TX(4932), k_97644, ({ const Value t234148 = ({ const Value t234146 = ({ const Value t234144 = ({ const Value t234143 = get(e_97642, NM(1529), SITE(147699)); truthy(t234143) ? t234143 : TX(2); }); ({ const Value t234145[] = {TX(1944)}; invoke(t234144, NM(20), SITE(147700), t234145, uint32_t(1)); }); }); ({ const Value t234147[] = {Value(1.0), Value(4.0)}; invoke(t234146, NM(232), SITE(147701), t234147, uint32_t(2)); }); }); ({ const Value t234149[] = {TX(231)}; invoke(t234148, NM(17), SITE(147702), t234149, uint32_t(1)); }); })}; invoke(t234141, NM(32), SITE(147703), t234142, uint32_t(3)); }); });
}
return null;
} }
}
// function 140472
Value w16565(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_97652 = c.fn->held_()[0]; const Value back5_97664 = c.fn->held_()[1];  Value q2_97737 = c[0]; 
return Value(({ Value t234892 = ({ Value t234891 = get(q2_97737, NM(78), SITE(148440)); add(t234891, Value(G.PIECE_3950)); }); less(t234892, Value(((num(s2_97652) - num(back5_97664)) - 4.0)), 1); }));
}
// function 140661
Value w16589(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97683 = c.fn->held_()[0]; const Value st4_97648 = c.fn->held_()[1]; const Value s2_97652 = c.fn->held_()[2];   
return ({ const Value t234986 = get(self, NM(157), SITE(148521)); ({ const Value t234987[] = {self, K_97683, st4_97648, s2_97652}; invoke(t234986, NM(334), SITE(148522), t234987, uint32_t(4)); }); });
}
// all6 140762
Value f16603(Value edge5_97817, Value gl_97811, Value O2_97808, Value lit7_97807) { 
for (Walk t235059(edge5_97817); t235059.next();) { Value q2_97829 = t235059.now();
{
(void)({ const Value t235060 = gl_97811; ({ const Value t235061[] = {TX(642), ({ const Value t235062[] = {q2_97829}; call(O2_97808, undefined, t235062, uint32_t(1)); })}; invoke(t235060, NM(200), SITE(148578), t235061, uint32_t(2)); }); });
for (Walk t235063(get(q2_97829, NM(467), SITE(148579))); t235063.next();) { Value i_97830 = t235063.now();
if (truthy(({ Value t235065; t235065 = ({ const Value t235066 = i_97830; if (t235066.none()) goto L235064; get(t235066, NM(473), SITE(148580)); }); L235064: t235065; }))) {
(void)f16599(i_97830, gl_97811, lit7_97807);
}
}
}
}
return undefined;
}
// door 141543
Value w16699(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98484 = c[0]; 
(void)({ const Value t236454 = D10_98484; ({ const Value t236455[] = {TX(13591), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t236454, NM(204), SITE(149583), t236455, uint32_t(4)); }); });
(void)({ const Value t236456 = D10_98484; ({ const Value t236457[] = {({ const Value t236458 = D10_98484; ({ const Value t236459[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t236458, NM(113), SITE(149584), t236459, uint32_t(5)); }); }), TX(242)}; invoke(t236456, NM(202), SITE(149585), t236457, uint32_t(2)); }); });
(void)({ const Value t236460 = D10_98484; ({ const Value t236461[] = {({ const Value t236462 = D10_98484; ({ const Value t236463[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t236462, NM(113), SITE(149586), t236463, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t236460, NM(48), SITE(149587), t236461, uint32_t(4)); }); });
(void)({ const Value t236464 = D10_98484; ({ const Value t236465[] = {({ const Value t236466 = D10_98484; ({ const Value t236467[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t236466, NM(113), SITE(149588), t236467, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t236464, NM(202), SITE(149589), t236465, uint32_t(4)); }); });
{ double h4_98487 = 8.6;
for (; (h4_98487 < 17.0); (void)(h4_98487 = (h4_98487 + 1.5))) {
(void)({ const Value t236469 = D10_98484; ({ const Value t236470[] = {listed({listed({Value(2.0), Value(h4_98487)}), listed({Value(11.4), Value(h4_98487)})}), Value(0.45), TX(242), Value(0.8)}; invoke(t236469, NM(204), SITE(149590), t236470, uint32_t(4)); }); });
} }
Value I2_98485 = TX(13595);
(void)({ const Value t236471 = D10_98484; ({ const Value t236472[] = {I2_98485, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t236471, NM(202), SITE(149591), t236472, uint32_t(2)); }); });
(void)({ const Value t236473 = D10_98484; ({ const Value t236474[] = {I2_98485, listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t236473, NM(266), SITE(149592), t236474, uint32_t(2)); }); });
(void)({ const Value t236475 = D10_98484; ({ const Value t236476[] = {I2_98485, Value(0.35), TX(242), Value(0.7)}; invoke(t236475, NM(48), SITE(149593), t236476, uint32_t(4)); }); });
(void)({ const Value t236477 = D10_98484; ({ const Value t236478[] = {TX(13596), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t236477, NM(202), SITE(149594), t236478, uint32_t(4)); }); });
(void)({ const Value t236479 = D10_98484; ({ const Value t236480[] = {TX(13597), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t236479, NM(204), SITE(149595), t236480, uint32_t(5)); }); });
Value C6_98486 = TX(13598);
(void)({ const Value t236481 = D10_98484; ({ const Value t236482[] = {C6_98486, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t236481, NM(202), SITE(149596), t236482, uint32_t(2)); }); });
(void)({ const Value t236483 = D10_98484; ({ const Value t236484[] = {C6_98486, listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t236483, NM(266), SITE(149597), t236484, uint32_t(2)); }); });
(void)({ const Value t236485 = D10_98484; ({ const Value t236486[] = {TX(13599), Value(0.4), TX(242), Value(0.8)}; invoke(t236485, NM(204), SITE(149598), t236486, uint32_t(4)); }); });
(void)({ const Value t236487[] = {D10_98484, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_4571, undefined, t236487, uint32_t(4)); });
return undefined;
}
// ease7 143360
Value w16831(const Call& c) { Globals& G = *now_; (void)c;     Value x_98970 = c[0]; Value a2_98971 = c[1]; Value b_98972 = c[2]; 
(void)(x_98970 = ({ const Value t238806[] = {Value(({ double t238807 = (num(x_98970) - num(a2_98971)); (t238807 / (num(b_98972) - num(a2_98971))); }))}; call(G.clamp16_4614, undefined, t238806, uint32_t(1)); }));
return Value(({ double t238809 = ({ Value t238808 = x_98970; (num(t238808) * num(x_98970)); }); (t238809 * (3.0 - (2.0 * num(x_98970)))); }));
}
// function 143372
Value w16835(const Call& c) { Globals& G = *now_; (void)c;     Value v_98980 = c[0]; 
return ({ const Value t238814[] = {Value(Jround(num(v_98980))), Value(0.0), Value(255.0)}; call(G.clamp16_4614, undefined, t238814, uint32_t(3)); });
}
// tyres 145345
Value w16984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99684 = c[0]; Value dt_99685 = c[1]; Value v_99686 = c[2]; Value w_99687 = c[3]; 
Value g_99688 = get(self, NM(3236), SITE(152553)); Value x_99689 = get(self, NM(255), SITE(152554)); double spin_99690 = Jmax(0.0, (num(w_99687) - num(v_99686))); bool slick_99691 = less(get(t_99684, NM(3583), SITE(152555)), Value(100.0), 0); Value warm16_99692 = ({ const Value t240869[] = {Value(((num(({ const Value t240870 = get(t_99684, NM(2465), SITE(152556)); !t240870.none() ? t240870 : Value(60.0); })) - (slick_99691 ? 28.0 : 45.0)) / (slick_99691 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp19_4647, undefined, t240869, uint32_t(3)); }); Value ax2_99693 = (equal(get(self, NM(1925), SITE(152559)), Value(1.0)) ? get(g_99688, NM(387), SITE(152557)) : get(g_99688, NM(727), SITE(152558))); Value lock2_99694 = ({ const Value t240871 = get(t_99684, NM(1119), SITE(152560)); truthy(t240871) ? t240871 : Value(0.0); }); bool moving_99695 = (less(v_99686, Value(1.2), 1) && !truthy(get(self, NM(2060), SITE(152561)))); Value u_99696 = get(self, NM(760), SITE(152562));
(void)({ const double t240872 = ((less(lock2_99694, Value(0.3), 1) && moving_99695) ? 2.0 : (((spin_99690 > 1.2) && !equal(get(self, NM(1925), SITE(152563)), Value(1.0))) ? 1.0 : 0.0)); put(u_99696, Value(0.0), Value(t240872)); t240872; });
(void)({ const double t240873 = ((less(lock2_99694, Value(0.3), 1) && moving_99695) ? 2.0 : (((spin_99690 > 1.2) && less(get(self, NM(1925), SITE(152564)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_99696, Value(1.0), Value(t240873)); t240873; });
if (((spin_99690 > 1.2) && !truthy(get(self, NM(2060), SITE(152565))))) {
{
double p_99697 = (num(({ const Value t240874[] = {Value((spin_99690 / 14.0))}; call(G.clamp19_4647, undefined, t240874, uint32_t(1)); })) * num(warm16_99692));
{ Value n3_99698 = ({ const Value t240876 = self; ({ const Value t240877[] = {Value(1.0), Value((8.0 + (44.0 * p_99697))), dt_99685}; invoke(t240876, NM(2876), SITE(152566), t240877, uint32_t(3)); }); });
for (; truthy(({ const double t240878 = num(n3_99698); n3_99698 = Value((t240878 - 1.0)); t240878; })); ) {
{
Value f3_99699 = ((equal(get(self, NM(1925), SITE(152568)), Value(2.0)) && less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_99688, NM(387), SITE(152567)) : ax2_99693);
(void)({ const Value t240879 = self; ({ const Value t240880[] = {Value(0.0), Value(({ double t240881 = (num(add(x_99689, f3_99699)) - 0.15); (t240881 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_99686) - (spin_99690 * num(({ const Value t240882[] = {Value(0.05), Value(0.16)}; call(G.between3_3856, undefined, t240882, uint32_t(2)); }))))), ({ const Value t240883[] = {Value(0.1), Value(0.5)}; call(G.between3_3856, undefined, t240883, uint32_t(2)); }), ({ const Value t240884[] = {Value(1.0), Value((1.5 + (2.6 * p_99697)))}; call(G.between3_3856, undefined, t240884, uint32_t(2)); }), Value((0.55 + (0.75 * p_99697)))}; invoke(t240879, NM(946), SITE(152569), t240880, uint32_t(7)); }); });
}
} }
if (((less(v_99686, Value(1.0), 0) && !truthy(get(self, NM(60), SITE(152570)))) && less(get(t_99684, NM(2465), SITE(152571)), Value((slick_99691 ? 40.0 : 60.0)), 0))) {
{ Value n3_99700 = ({ const Value t240886 = self; ({ const Value t240887[] = {Value(2.0), Value(10.0), dt_99685}; invoke(t240886, NM(2876), SITE(152572), t240887, uint32_t(3)); }); });
for (; truthy(({ const double t240888 = num(n3_99700); n3_99700 = Value((t240888 - 1.0)); t240888; })); ) {
(void)({ const Value t240889 = self; ({ const Value t240890[] = {Value(7.0), Value((num(add(x_99689, ax2_99693)) - 0.3)), Value(0.05), Value(((-spin_99690) * 0.2)), ({ const Value t240891[] = {Value(0.5), Value(1.6)}; call(G.between3_3856, undefined, t240891, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t240889, NM(946), SITE(152573), t240890, uint32_t(7)); }); });
} }
}
(void)({ const Value t240895 = ({ const Value t240892 = self; ({ const Value t240893[] = {get(self, NM(3545), SITE(152574)), add(x_99689, ax2_99693), ({ const Value t240894[] = {Value((0.25 + (p_99697 * 0.8)))}; call(G.clamp19_4647, undefined, t240894, uint32_t(1)); }), Value(0.0)}; invoke(t240892, NM(912), SITE(152575), t240893, uint32_t(4)); }); }); set(self, NM(3545), t240895, SITE(152576)); t240895; });
}
} else {
if ((!moving_99695 || less(lock2_99694, Value(0.3), 0))) {
(void)({ const double t240896 = (-1.0); set(self, NM(3545), Value(t240896), SITE(152577)); t240896; });
}
}
if ((less(lock2_99694, Value(0.3), 1) && moving_99695)) {
{
double p_99701 = ({ Value t240899 = ({ const Value t240897[] = {Value((num(v_99686) / 30.0))}; call(G.clamp19_4647, undefined, t240897, uint32_t(1)); }); (num(t240899) * num(({ const Value t240898[] = {lock2_99694}; call(G.clamp19_4647, undefined, t240898, uint32_t(1)); }))); });
{ Value n3_99702 = ({ const Value t240901 = self; ({ const Value t240902[] = {Value(3.0), Value((14.0 + (46.0 * p_99701))), dt_99685}; invoke(t240901, NM(2876), SITE(152578), t240902, uint32_t(3)); }); });
for (; truthy(({ const double t240903 = num(n3_99702); n3_99702 = Value((t240903 - 1.0)); t240903; })); ) {
(void)({ const Value t240904 = self; ({ const Value t240905[] = {Value(0.0), Value((num(add(x_99689, (less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_99688, NM(387), SITE(152579)) : get(g_99688, NM(727), SITE(152580))))) - 0.1)), Value(0.05), Value((num(v_99686) * num(({ const Value t240906[] = {Value(0.25), Value(0.6)}; call(G.between3_3856, undefined, t240906, uint32_t(2)); })))), ({ const Value t240907[] = {Value(0.1), Value(0.5)}; call(G.between3_3856, undefined, t240907, uint32_t(2)); }), ({ const Value t240908[] = {Value(0.9), Value(2.3)}; call(G.between3_3856, undefined, t240908, uint32_t(2)); }), Value((0.5 + (0.55 * p_99701)))}; invoke(t240904, NM(946), SITE(152581), t240905, uint32_t(7)); }); });
} }
(void)({ const Value t240912 = ({ const Value t240909 = self; ({ const Value t240910[] = {get(self, NM(3544), SITE(152582)), add(x_99689, get(g_99688, NM(387), SITE(152583))), ({ const Value t240911[] = {Value((0.3 + (0.6 * p_99701)))}; call(G.clamp19_4647, undefined, t240911, uint32_t(1)); }), Value(0.0)}; invoke(t240909, NM(912), SITE(152584), t240910, uint32_t(4)); }); }); set(self, NM(3544), t240912, SITE(152585)); t240912; });
(void)({ const Value t240916 = ({ const Value t240913 = self; ({ const Value t240914[] = {get(self, NM(3545), SITE(152586)), add(x_99689, get(g_99688, NM(727), SITE(152587))), ({ const Value t240915[] = {Value((0.2 + (0.5 * p_99701)))}; call(G.clamp19_4647, undefined, t240915, uint32_t(1)); }), Value(0.0)}; invoke(t240913, NM(912), SITE(152588), t240914, uint32_t(4)); }); }); set(self, NM(3545), t240916, SITE(152589)); t240916; });
}
} else {
(void)({ const double t240917 = (-1.0); set(self, NM(3544), Value(t240917), SITE(152590)); t240917; });
}
if (truthy(({ const Value t240919 = ({ const Value t240918 = get(self, NM(60), SITE(152591)); !truthy(t240918) ? t240918 : Value(less(v_99686, Value(4.0), 1)); }); !truthy(t240919) ? t240919 : Value(!truthy(get(self, NM(2060), SITE(152592)))); }))) {
{
Value q2_99703 = ({ const Value t240920[] = {Value(((num(v_99686) - 12.0) / 34.0))}; call(G.clamp19_4647, undefined, t240920, uint32_t(1)); });
{ Value n3_99704 = ({ const Value t240922 = self; ({ const Value t240923[] = {Value(4.0), Value(({ double t240925 = (10.0 + (26.0 * num(({ const Value t240924[] = {Value((num(v_99686) / 45.0))}; call(G.clamp19_4647, undefined, t240924, uint32_t(1)); })))); (t240925 + (46.0 * num(q2_99703))); })), dt_99685}; invoke(t240922, NM(2876), SITE(152593), t240923, uint32_t(3)); }); });
for (; truthy(({ const double t240926 = num(n3_99704); n3_99704 = Value((t240926 - 1.0)); t240926; })); ) {
(void)({ const Value t240927 = self; ({ const Value t240928[] = {Value(5.0), Value(({ double t240929 = (num(add(x_99689, (less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_99688, NM(387), SITE(152594)) : get(g_99688, NM(727), SITE(152595))))) - 0.3); (t240929 - ((num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * num(v_99686)) * num(dt_99685))); })), Value((0.05 + ({ double t240930 = (0.25 * num(q2_99703)); (t240930 * num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_99686) * num(({ const Value t240931[] = {Value(0.12), Value(0.4)}; call(G.between3_3856, undefined, t240931, uint32_t(2)); })))), ({ const Value t240932[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_99703))))}; call(G.between3_3856, undefined, t240932, uint32_t(2)); }), ({ const Value t240933[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_99703))))}; call(G.between3_3856, undefined, t240933, uint32_t(2)); }), Value(({ Value t240935 = ({ const Value t240934[] = {Value(0.6), Value(1.3)}; call(G.between3_3856, undefined, t240934, uint32_t(2)); }); (num(t240935) * (1.0 + (0.55 * num(q2_99703)))); }))}; invoke(t240927, NM(946), SITE(152596), t240928, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_99686, Value(22.0), 1) && !truthy(get(self, NM(3584), SITE(152597))))) {
{ Value n3_99705 = ({ const Value t240937 = self; ({ const Value t240938[] = {Value(4.0), Value(({ Value t240940 = ({ const Value t240939[] = {Value(((num(v_99686) - 22.0) / 50.0))}; call(G.clamp19_4647, undefined, t240939, uint32_t(1)); }); (num(t240940) * (equal(get(self, NM(57), SITE(152598)), TX(1615)) ? 9.0 : 4.0)); })), dt_99685}; invoke(t240937, NM(2876), SITE(152599), t240938, uint32_t(3)); }); });
for (; truthy(({ const double t240941 = num(n3_99705); n3_99705 = Value((t240941 - 1.0)); t240941; })); ) {
(void)({ const Value t240942 = self; ({ const Value t240943[] = {Value(5.0), Value((num(add(x_99689, get(g_99688, NM(727), SITE(152600)))) - 0.3)), Value(0.04), Value((num(v_99686) * 0.45)), Value((num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t240944[] = {Value(0.5), Value(0.9)}; call(G.between3_3856, undefined, t240944, uint32_t(2)); }), Value(0.55)}; invoke(t240942, NM(946), SITE(152601), t240943, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// wall 145649
Value w16996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99828 = c[0]; Value v_99829 = c[1]; Value p_99830 = c[2]; 
Value k_99831 = get(v_99829, NM(164), SITE(153040)); Value y_99832 = get(v_99829, NM(8), SITE(153041)); Value c2_99833 = get(self, NM(2060), SITE(153042)); bool soft9_99834 = (equal(get(self, NM(57), SITE(153043)), TX(1555)) || equal(get(self, NM(57), SITE(153044)), TX(3958))); Value push_99835 = (truthy(c2_99833) ? get(c2_99833, NM(266), SITE(153045)) : Value(0.0)); double deep4_99836 = (soft9_99834 ? 2.6 : 3.7); double most2_99837 = (soft9_99834 ? 0.9 : 0.55); double squeeze2_99838 = Jmin(num(push_99835), (deep4_99836 * most2_99837)); double slide4_99839 = (num(push_99835) - squeeze2_99838); Value X02_99840 = add(p_99830, Value((num(push_99835) * num(k_99831)))); Value X12_99841 = add(p_99830, Value(((deep4_99836 + slide4_99839) * num(k_99831)))); Value Tn_99842 = ({ const Value t241417 = get(self, NM(313), SITE(153046)); truthy(t241417) ? t241417 : Value(function(w16997, "", 1, {}, 2)); });
(void)({ const double t241418 = 1.0; set(x_99828, NM(183), Value(t241418), SITE(153047)); t241418; });
(void)({ const Value t241419 = x_99828; invoke(t241419, NM(35), SITE(153048), nullptr, uint32_t(0)); });
if (soft9_99834) {
{
double h4_99844 = (1.25 * num(k_99831)); double after_99845 = (truthy(c2_99833) ? ({ Value t241420 = get(c2_99833, NM(153), SITE(153049)); (num(t241420) - num(get(c2_99833, NM(562), SITE(153050)))); }) : 0.0); double dent_99846 = (truthy(c2_99833) ? ((num(add(push_99835, Value((0.25 * num(({ const Value t241421[] = {Value((num(get(c2_99833, NM(188), SITE(153051))) / 15.0))}; call(G.clamp19_4647, undefined, t241421, uint32_t(1)); })))))) * num(k_99831)) * ((after_99845 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_99845) * 2.2))))) : 0.0); double wob_99847 = (truthy(c2_99833) ? ((({ double t241422 = std::sin((num(get(c2_99833, NM(153), SITE(153052))) * 21.0)); (t241422 * std::exp(((-num(get(c2_99833, NM(153), SITE(153053)))) * 2.4))); }) * 0.07) * num(k_99831)) : 0.0);
(void)({ const Value t241424 = ({ const Value t241423[] = {TX(3979)}; call(Tn_99842, undefined, t241423, uint32_t(1)); }); set(x_99828, NM(27), t241424, SITE(153054)); t241424; });
(void)({ const Value t241426 = ({ const Value t241425 = get(self, NM(2618), SITE(153055)); truthy(t241425) ? t241425 : G.EDGE4_4685; }); set(x_99828, NM(179), t241426, SITE(153056)); t241426; });
(void)({ const double t241427 = 1.2; set(x_99828, NM(183), Value(t241427), SITE(153057)); t241427; });
(void)({ const Value t241428 = x_99828; invoke(t241428, NM(180), SITE(153058), nullptr, uint32_t(0)); });
(void)({ const Value t241429 = x_99828; ({ const Value t241430[] = {p_99830, y_99832}; invoke(t241429, NM(187), SITE(153059), t241430, uint32_t(2)); }); });
(void)({ const Value t241431 = x_99828; ({ const Value t241432[] = {Value(({ Value t241433 = add(p_99830, Value((dent_99846 * 0.7))); (num(t241433) - (0.1 * num(k_99831))); })), Value((num(y_99832) - (h4_99844 * 0.25))), add(p_99830, Value(dent_99846)), Value((num(y_99832) - (h4_99844 * 0.4))), add(p_99830, Value((dent_99846 * 0.85))), Value((num(y_99832) - (h4_99844 * 0.62)))}; invoke(t241431, NM(244), SITE(153060), t241432, uint32_t(6)); }); });
(void)({ const Value t241434 = x_99828; ({ const Value t241435[] = {add(p_99830, Value((dent_99846 * 0.2))), Value(((num(y_99832) - (h4_99844 * 1.04)) - wob_99847)), add(add(p_99830, Value((0.3 * num(k_99831)))), Value((dent_99846 * 0.1))), Value(((num(y_99832) - h4_99844) - wob_99847))}; invoke(t241434, NM(243), SITE(153061), t241435, uint32_t(4)); }); });
(void)({ const Value t241436 = x_99828; ({ const Value t241437[] = {add(p_99830, Value((deep4_99836 * num(k_99831)))), Value(((num(y_99832) - h4_99844) + wob_99847))}; invoke(t241436, NM(186), SITE(153062), t241437, uint32_t(2)); }); });
(void)({ const Value t241438 = x_99828; ({ const Value t241439[] = {add(p_99830, Value((deep4_99836 * num(k_99831)))), y_99832}; invoke(t241438, NM(186), SITE(153063), t241439, uint32_t(2)); }); });
(void)({ const Value t241440 = x_99828; invoke(t241440, NM(185), SITE(153064), nullptr, uint32_t(0)); });
(void)({ const Value t241441 = x_99828; invoke(t241441, NM(182), SITE(153065), nullptr, uint32_t(0)); });
(void)({ const Value t241442 = x_99828; invoke(t241442, NM(184), SITE(153066), nullptr, uint32_t(0)); });
(void)({ const double t241443 = 0.45; set(x_99828, NM(30), Value(t241443), SITE(153067)); t241443; });
(void)({ const Value t241444 = x_99828; invoke(t241444, NM(180), SITE(153068), nullptr, uint32_t(0)); });
{ double n3_99848 = 1.0;
for (; (n3_99848 < 4.0); (n3_99848 = (n3_99848 + 1.0))) {
{
Value q2_99849 = ({ Value t241447 = add(p_99830, Value((({ double t241446 = (deep4_99836 * num(k_99831)); (t241446 * n3_99848); }) / 4.0))); add(t241447, Value((dent_99846 * (1.0 - (n3_99848 / 4.0))))); });
(void)({ const Value t241448 = x_99828; ({ const Value t241449[] = {q2_99849, y_99832}; invoke(t241448, NM(187), SITE(153069), t241449, uint32_t(2)); }); });
(void)({ const Value t241450 = x_99828; ({ const Value t241451[] = {add(add(q2_99849, Value((0.05 * num(k_99831)))), Value(wob_99847)), Value((num(y_99832) - (h4_99844 * 0.5))), q2_99849, Value(((num(y_99832) - h4_99844) + (wob_99847 * 0.5)))}; invoke(t241450, NM(243), SITE(153070), t241451, uint32_t(4)); }); });
}
} }
(void)({ const Value t241452 = x_99828; invoke(t241452, NM(184), SITE(153071), nullptr, uint32_t(0)); });
}
} else {
{
double rows4_99850 = 6.0; double cw_99851 = ((num(X12_99841) - num(X02_99840)) / rows4_99850); double th2_99852 = (0.205 * num(k_99831)); double bulge_99853 = (1.0 + ((0.25 * squeeze2_99838) / (deep4_99836 * most2_99837))); Value ink2_99854 = ({ const Value t241453 = get(self, NM(2618), SITE(153072)); truthy(t241453) ? t241453 : G.EDGE4_4685; }); Value PAINT4_99855 = listed({({ const Value t241454[] = {TX(13866)}; call(Tn_99842, undefined, t241454, uint32_t(1)); }), ({ const Value t241455[] = {TX(3979)}; call(Tn_99842, undefined, t241455, uint32_t(1)); })}); Value BLACK22_99856 = listed({({ const Value t241456[] = {TX(464)}; call(Tn_99842, undefined, t241456, uint32_t(1)); }), ({ const Value t241457[] = {TX(2696)}; call(Tn_99842, undefined, t241457, uint32_t(1)); }), ({ const Value t241458[] = {TX(6081)}; call(Tn_99842, undefined, t241458, uint32_t(1)); })});

(void)({ const Value t241459 = ink2_99854; set(x_99828, NM(179), t241459, SITE(153073)); t241459; });
(void)({ const double t241460 = (less(k_99831, Value(17.0), 1) ? 0.9 : 0.6); set(x_99828, NM(183), Value(t241460), SITE(153074)); t241460; });
{ double r_99862 = 0.0;
for (; (r_99862 < rows4_99850); (r_99862 = (r_99862 + 1.0))) {
{ double n3_99863 = 0.0;
for (; (n3_99863 < 5.0); (n3_99863 = (n3_99863 + 1.0))) {
{
if (truthy(({ double t241463 = r_99862; f16998(t241463, n3_99863, c2_99833); }))) {
continue;
}
double s2_99864 = (truthy(c2_99833) ? (((std::sin(({ double t241464 = (r_99862 * 2.1); (t241464 + (n3_99863 * 1.7)); })) * 0.05) * squeeze2_99838) * num(k_99831)) : 0.0); Value a2_99865 = add(add(add(X02_99840, Value((r_99862 * cw_99851))), Value(s2_99864)), Value(0.5)); double b_99866 = (num(y_99832) - (((n3_99863 + 1.0) * th2_99852) * bulge_99853)); double w_99867 = Jmax(2.0, (cw_99851 - 1.0)); double h4_99868 = Jmax(1.0, (th2_99852 * bulge_99853));
if ((less(a2_99865, get(v_99829, NM(4), SITE(153075)), 1) || less(add(a2_99865, Value(w_99867)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t241466 = (truthy(r_99862) ? element(BLACK22_99856, Jmod(({ double t241465 = (r_99862 * 5.0); (t241465 + (n3_99863 * 7.0)); }), 3.0)) : element(PAINT4_99855, double(i32(n3_99863) & i32(1.0)))); set(x_99828, NM(27), t241466, SITE(153076)); t241466; });
(void)({ const Value t241467 = x_99828; invoke(t241467, NM(180), SITE(153077), nullptr, uint32_t(0)); });
if (less(k_99831, Value(12.0), 1)) {
(void)({ const Value t241468 = x_99828; ({ const Value t241469[] = {a2_99865, Value((b_99866 + 0.4)), Value(w_99867), Value((h4_99868 - 0.6)), Value((h4_99868 * 0.42))}; invoke(t241468, NM(1544), SITE(153078), t241469, uint32_t(5)); }); });
} else {
(void)({ const Value t241470 = x_99828; ({ const Value t241471[] = {a2_99865, Value(b_99866), Value(w_99867), Value((h4_99868 - 0.5))}; invoke(t241470, NM(245), SITE(153079), t241471, uint32_t(4)); }); });
}
(void)({ const Value t241472 = x_99828; invoke(t241472, NM(182), SITE(153080), nullptr, uint32_t(0)); });
(void)({ const Value t241473 = x_99828; invoke(t241473, NM(184), SITE(153081), nullptr, uint32_t(0)); });
if (less(k_99831, Value(17.0), 1)) {
{
(void)({ const Value t241474 = (truthy(r_99862) ? TX(13867) : TX(13868)); set(x_99828, NM(27), t241474, SITE(153082)); t241474; });
(void)({ const Value t241475 = x_99828; ({ const Value t241476[] = {add(a2_99865, Value((h4_99868 * 0.4))), Value((b_99866 + (h4_99868 * 0.18))), Value((w_99867 - (h4_99868 * 0.8))), Value(Jmax(0.7, (h4_99868 * 0.12)))}; invoke(t241475, NM(46), SITE(153083), t241476, uint32_t(4)); }); });
(void)({ const Value t241477 = (truthy(r_99862) ? TX(7126) : TX(4200)); set(x_99828, NM(179), t241477, SITE(153084)); t241477; });
(void)({ const Value t241478 = x_99828; invoke(t241478, NM(180), SITE(153085), nullptr, uint32_t(0)); });
{ double q2_99869 = 1.0;
for (; (q2_99869 < 7.0); (q2_99869 = (q2_99869 + 1.0))) {
{
Value u_99870 = add(a2_99865, Value(((w_99867 * q2_99869) / 7.0)));
(void)({ const Value t241480 = x_99828; ({ const Value t241481[] = {u_99870, Value((b_99866 + (h4_99868 * 0.3)))}; invoke(t241480, NM(187), SITE(153086), t241481, uint32_t(2)); }); });
(void)({ const Value t241482 = x_99828; ({ const Value t241483[] = {add(u_99870, Value((((truthy(double(i32(q2_99869) & i32(1.0))) ? 1.0 : (-1.0)) * h4_99868) * 0.12))), Value((b_99866 + (h4_99868 * 0.72)))}; invoke(t241482, NM(186), SITE(153087), t241483, uint32_t(2)); }); });
}
} }
(void)({ const Value t241484 = x_99828; invoke(t241484, NM(184), SITE(153088), nullptr, uint32_t(0)); });
(void)({ const Value t241485 = ink2_99854; set(x_99828, NM(179), t241485, SITE(153089)); t241485; });
}
}
}
} }
} }
double bend3_99858 = (truthy(c2_99833) ? (num(({ const Value t241486[] = {({ Value t241487 = get(c2_99833, NM(1906), SITE(153090)); add(t241487, Value((num(push_99835) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp19_4647, undefined, t241486, uint32_t(3)); })) * num(k_99831)) : 0.0);
(void)({ const Value t241489 = ({ const Value t241488 = TX(91); set(x_99828, NM(178), t241488, SITE(153091)); t241488; }); set(x_99828, NM(177), t241489, SITE(153092)); t241489; });
for (Walk t241490(listed({listed({ink2_99854, Value(Jmax(3.0, (0.085 * num(k_99831))))}), listed({({ const Value t241492[] = {TX(3963)}; call(Tn_99842, undefined, t241492, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_99831))))})})); t241490.next();) { const Value t241491 = listOf(t241490.now()); Value col_99872 = element(t241491, 0.0); Value lw_99873 = element(t241491, 1.0);
{
(void)({ const Value t241493 = col_99872; set(x_99828, NM(179), t241493, SITE(153093)); t241493; });
(void)({ const Value t241494 = lw_99873; set(x_99828, NM(183), t241494, SITE(153094)); t241494; });
(void)({ const Value t241495 = x_99828; invoke(t241495, NM(180), SITE(153095), nullptr, uint32_t(0)); });
(void)({ const Value t241496 = x_99828; ({ const Value t241497[] = {Value((num(X02_99840) - (0.01 * num(k_99831)))), y_99832}; invoke(t241496, NM(187), SITE(153096), t241497, uint32_t(2)); }); });
(void)({ const Value t241498 = x_99828; ({ const Value t241499[] = {Value(f16999(4.0, X02_99840, k_99831, bend3_99858)), Value((num(y_99832) - (1.12 * num(k_99831))))}; invoke(t241498, NM(186), SITE(153097), t241499, uint32_t(2)); }); });
(void)({ const Value t241500 = x_99828; invoke(t241500, NM(184), SITE(153098), nullptr, uint32_t(0)); });
}
}
for (Walk t241501(listed({listed({ink2_99854, Value(Jmax(3.0, (0.075 * num(k_99831))))}), listed({({ const Value t241503[] = {TX(13869)}; call(Tn_99842, undefined, t241503, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_99831))))})})); t241501.next();) { const Value t241502 = listOf(t241501.now()); Value col_99874 = element(t241502, 0.0); Value lw_99875 = element(t241502, 1.0);
{
(void)({ const Value t241504 = col_99874; set(x_99828, NM(179), t241504, SITE(153099)); t241504; });
(void)({ const Value t241505 = lw_99875; set(x_99828, NM(183), t241505, SITE(153100)); t241505; });
(void)({ const Value t241506 = x_99828; invoke(t241506, NM(180), SITE(153101), nullptr, uint32_t(0)); });
{ double i_99876 = 0.0;
for (; (i_99876 < 6.0); (void)(i_99876 = (i_99876 + 2.0))) {
{
double q2_99877 = ({ double t241508 = f16999(i_99876, X02_99840, k_99831, bend3_99858); (t241508 - (0.04 * num(k_99831))); }); double b_99878 = (num(y_99832) - (num(({ Value t241509 = G.RAILS_4712; element(t241509, i_99876); })) * num(k_99831))); double s2_99879 = (0.145 * num(k_99831));
(void)({ const Value t241510 = x_99828; ({ const Value t241511[] = {Value(q2_99877), Value((b_99878 + s2_99879))}; invoke(t241510, NM(187), SITE(153102), t241511, uint32_t(2)); }); });
(void)({ const Value t241512 = x_99828; ({ const Value t241513[] = {Value((q2_99877 - (0.075 * num(k_99831)))), Value((b_99878 + (s2_99879 * 0.55)))}; invoke(t241512, NM(186), SITE(153103), t241513, uint32_t(2)); }); });
(void)({ const Value t241514 = x_99828; ({ const Value t241515[] = {Value(q2_99877), Value(b_99878)}; invoke(t241514, NM(186), SITE(153104), t241515, uint32_t(2)); }); });
(void)({ const Value t241516 = x_99828; ({ const Value t241517[] = {Value((q2_99877 - (0.075 * num(k_99831)))), Value((b_99878 - (s2_99879 * 0.55)))}; invoke(t241516, NM(186), SITE(153105), t241517, uint32_t(2)); }); });
(void)({ const Value t241518 = x_99828; ({ const Value t241519[] = {Value(q2_99877), Value((b_99878 - s2_99879))}; invoke(t241518, NM(186), SITE(153106), t241519, uint32_t(2)); }); });
}
} }
(void)({ const Value t241520 = x_99828; invoke(t241520, NM(184), SITE(153107), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t241521 = TX(320); set(x_99828, NM(178), t241521, SITE(153108)); t241521; });
(void)({ const Value t241522 = ink2_99854; set(x_99828, NM(179), t241522, SITE(153109)); t241522; });
(void)({ const double t241523 = 1.1; set(x_99828, NM(183), Value(t241523), SITE(153110)); t241523; });
(void)({ const Value t241525 = ({ const Value t241524[] = {TX(501)}; call(Tn_99842, undefined, t241524, uint32_t(1)); }); set(x_99828, NM(27), t241525, SITE(153111)); t241525; });
(void)({ const Value t241526 = x_99828; invoke(t241526, NM(180), SITE(153112), nullptr, uint32_t(0)); });
(void)({ const Value t241527 = x_99828; ({ const Value t241528[] = {X12_99841, y_99832}; invoke(t241527, NM(187), SITE(153113), t241528, uint32_t(2)); }); });
(void)({ const Value t241529 = x_99828; ({ const Value t241530[] = {add(X12_99841, Value((0.08 * num(k_99831)))), Value((num(y_99832) - (1.05 * num(k_99831))))}; invoke(t241529, NM(186), SITE(153114), t241530, uint32_t(2)); }); });
(void)({ const Value t241531 = x_99828; ({ const Value t241532[] = {add(X12_99841, Value((0.52 * num(k_99831)))), Value((num(y_99832) - (1.05 * num(k_99831))))}; invoke(t241531, NM(186), SITE(153115), t241532, uint32_t(2)); }); });
(void)({ const Value t241533 = x_99828; ({ const Value t241534[] = {add(X12_99841, Value((0.6 * num(k_99831)))), y_99832}; invoke(t241533, NM(186), SITE(153116), t241534, uint32_t(2)); }); });
(void)({ const Value t241535 = x_99828; invoke(t241535, NM(185), SITE(153117), nullptr, uint32_t(0)); });
(void)({ const Value t241536 = x_99828; invoke(t241536, NM(182), SITE(153118), nullptr, uint32_t(0)); });
(void)({ const Value t241537 = x_99828; invoke(t241537, NM(184), SITE(153119), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t241538 = x_99828; invoke(t241538, NM(40), SITE(153120), nullptr, uint32_t(0)); });
return undefined;
}
// T5 146165
Value f17019(Value p_100113, double d_100114, Value P15_100103, Value k_100098, Value hx7_100108, double C1_100106, double S110_100107, double hy2_100109) { 
double X_100115 = (({ Value t242165 = element(p_100113, 0.0); (num(t242165) - num(element(element(P15_100103, 0.0), 0.0))); }) * num(k_100098)); double Y_100116 = ((-({ double t242166 = (num(element(p_100113, 1.0)) - d_100114); (t242166 - num(element(element(P15_100103, 0.0), 1.0))); })) * num(k_100098));
return listed({Value((num(add(hx7_100108, Value((X_100115 * C1_100106)))) - (Y_100116 * S110_100107))), Value(((hy2_100109 + (X_100115 * S110_100107)) + (Y_100116 * C1_100106)))});
}
// ease10 146568
Value w17053(const Call& c) { (void)c;     Value x_100305 = c[0]; 
return Value((less(x_100305, Value(0.0), 2) ? 0.0 : (less(x_100305, Value(1.0), 3) ? 1.0 : ({ double t242677 = (num(x_100305) * num(x_100305)); (t242677 * (3.0 - (2.0 * num(x_100305)))); }))));
}
// set8 147364
Value w17111(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_100768 = c.fn->held_()[0];  Value k_100773 = c[0]; Value v_100774 = c[1]; 
if (!equal(element(get(self, NM(3110), SITE(155183)), k_100773), v_100774)) {
(void)({ const Value t243784 = ({ const Value t243783 = v_100774; put(get(self, NM(3110), SITE(155184)), k_100773, t243783); t243783; }); put(S37_100768, k_100773, t243784); t243784; });
}
return undefined;
}
// moods 149711
Value w17341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101579 = c[0]; Value dt_101580 = c[1]; Value ph_101581 = c[2]; 

(void)({ const Value t246823 = ({ Value t246821 = get(self, NM(3692), SITE(158244)); double t246822 = (0.15 + (0.15 * num(get(self, NM(3704), SITE(158245))))); f17342(t246821, t246822, (equal(ph_101581, Value(G.RUN5_4808)) ? 14.0 : 7.0), dt_101580); }); set(self, NM(3692), t246823, SITE(158246)); t246823; });
if (truthy(({ const Value t246825 = ({ const Value t246824 = get(self, NM(3693), SITE(158247)); !truthy(t246824) ? t246824 : Value(!equal(ph_101581, Value(G.TREE3_4807))); }); !truthy(t246825) ? t246825 : Value(!equal(ph_101581, Value(G.READY2_4806))); }))) {
(void)({ const double t246826 = 0.0; set(self, NM(3693), Value(t246826), SITE(158248)); t246826; });
}
if (truthy(({ const Value t246830 = ({ const Value t246827 = get(self, NM(3693), SITE(158249)); !truthy(t246827) ? t246827 : Value(equal(ph_101581, Value(G.READY2_4806))); }); !truthy(t246830) ? t246830 : Value((({ Value t246829 = get(self, NM(153), SITE(158250)); (num(t246829) - num(({ const Value t246828 = get(self, NM(3705), SITE(158251)); truthy(t246828) ? t246828 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t246831 = 0.0; set(self, NM(3693), Value(t246831), SITE(158252)); t246831; });
}
if (truthy(get(self, NM(2216), SITE(158253)))) {
{
(void)({ const Value t246833 = add(({ const Value t246832 = get(self, NM(3694), SITE(158254)); truthy(t246832) ? t246832 : Value(0.0); }), dt_101580); set(self, NM(3694), t246833, SITE(158255)); t246833; });
(void)({ const Value t246834 = self; const Value t246836 = get(t246834, NM(1482), SITE(158256)); const double t246837 = (num(t246836) - num(dt_101580)); set(t246834, NM(1482), Value(t246837), SITE(158257)); t246837; });
if (less(get(self, NM(1482), SITE(158258)), Value(0.0), 2)) {
(void)({ const double t246839 = Jmax(0.0, ({ Value t246838 = get(self, NM(2216), SITE(158259)); (num(t246838) - (num(dt_101580) / 5.0)); })); set(self, NM(2216), Value(t246839), SITE(158260)); t246839; });
}
}
}
return undefined;
}
// function 149784
Value w17357(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top3_101633 = num(c.fn->held_()[0]); const Value many4_101631 = c.fn->held_()[1]; const Value most2_101632 = c.fn->held_()[2]; const Value want_101630 = c.fn->held_()[3]; const Value S37_101634 = c.fn->held_()[4];  Value c3_101641 = c[0]; 
return Value(((((less(get(c3_101641, NM(595), SITE(158368)), Value(top3_101633), 2) && ({ double t247002 = ({ Value t247001 = get(self, NM(362), SITE(158369)); (num(t247001) - num(({ const Value t247000 = ({ Value t246999 = get(self, NM(2956), SITE(158370)); element(t246999, get(c3_101641, NM(50), SITE(158371))); }); !t247000.none() ? t247000 : Value((-99.0)); }))); }); (t247002 > G.AGAIN_4821); })) && (({ Value t247005 = get(self, NM(153), SITE(158372)); (num(t247005) - num(({ const Value t247004 = ({ Value t247003 = get(self, NM(3690), SITE(158373)); element(t247003, get(c3_101641, NM(50), SITE(158374))); }); !t247004.none() ? t247004 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t247009 = get(c3_101641, NM(1108), SITE(158375)); !truthy(t247009) ? t247009 : Value((({ Value t247008 = get(self, NM(153), SITE(158376)); (num(t247008) - num(({ const Value t247007 = ({ Value t247006 = get(self, NM(2117), SITE(158377)); element(t247006, get(c3_101641, NM(1108), SITE(158378))); }); !t247007.none() ? t247007 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_101631) || ((less(get(c3_101641, NM(198), SITE(158379)), most2_101632, 2) && less(get(c3_101641, NM(198), SITE(158380)), Value((Jmin(num(want_101630), num(S37_101634)) - 2.0)), 3)) && ({ Value t247010 = get(c3_101641, NM(198), SITE(158381)); less(t247010, Value((less(want_101630, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 150206
Value w17455(const Call& c) { Globals& G = *now_; (void)c;     Value e_101853 = c[0]; 
return Value(({ double t247981 = ({ double t247979 = ({ Value t247976 = ({ Value t247973 = ({ const Value t247969[] = {e_101853, TX(1988)}; call(G.at13_4830, undefined, t247969, uint32_t(2)); }); add(t247973, Value(({ Value t247972 = ({ const Value t247970[] = {e_101853, TX(1986)}; call(G.at13_4830, undefined, t247970, uint32_t(2)); }); (num(t247972) * (truthy(({ const Value t247971 = get(e_101853, NM(1657), SITE(159194)); truthy(t247971) ? t247971 : get(e_101853, NM(1365), SITE(159195)); })) ? 1.0 : 0.3)); }))); }); (num(t247976) * num(({ Value t247975 = ({ Value t247974 = get(e_101853, NM(352), SITE(159196)); add(t247974, Value((0.7 * num(get(e_101853, NM(3774), SITE(159197)))))); }); add(t247975, Value((truthy(get(e_101853, NM(1365), SITE(159199))) ? (0.3 * num(get(e_101853, NM(293), SITE(159198)))) : 0.0))); }))); }); (t247979 * num(({ const Value t247977 = e_101853; ({ const Value t247978[] = {Value(25.0), Value(190.0)}; invoke(t247977, NM(422), SITE(159200), t247978, uint32_t(2)); }); }))); }); (t247981 * num(({ const Value t247980[] = {get(e_101853, NM(135), SITE(159201)), Value(2.0), Value(8.0)}; call(G.up3_4828, undefined, t247980, uint32_t(3)); }))); }));
}
// function 150309
Value w17549(const Call& c) { Globals& G = *now_; (void)c;     Value e_101947 = c[0]; 
return Value((({ Value t248621 = ({ const Value t248618 = e_101947; ({ const Value t248619[] = {TX(61)}; invoke(t248618, NM(54), SITE(159496), t248619, uint32_t(1)); }); }); (num(t248621) * num(({ const Value t248620[] = {e_101947}; call(G.work_4833, undefined, t248620, uint32_t(1)); }))); }) * 0.22));
}
// function 150504
Value w17683(const Call& c) { (void)c;     Value e_102089 = c[0]; 
return Value((({ Value t249447 = ({ Value t249444 = get(e_102089, NM(352), SITE(159896)); add(t249444, Value((0.4 * num(get(e_102089, NM(3774), SITE(159897)))))); }); (num(t249447) * num(add(Value(0.5), ({ const Value t249445 = e_102089; ({ const Value t249446[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t249445, NM(422), SITE(159898), t249446, uint32_t(3)); }); })))); }) * 0.9));
}
// function 150583
Value w17758(const Call& c) { (void)c;     Value e_102164 = c[0]; 
return Value(({ double t249951 = ({ double t249950 = ({ Value t249947 = ({ const Value t249943 = e_102164; ({ const Value t249944[] = {Value(90.0), Value(195.0)}; invoke(t249943, NM(422), SITE(160179), t249944, uint32_t(2)); }); }); (num(t249947) * num(({ const Value t249945 = e_102164; ({ const Value t249946[] = {Value((-3.0)), Value(3.0)}; invoke(t249945, NM(405), SITE(160180), t249946, uint32_t(2)); }); }))); }); (t249950 * num(({ const Value t249948 = e_102164; ({ const Value t249949[] = {TX(1934)}; invoke(t249948, NM(54), SITE(160181), t249949, uint32_t(1)); }); }))); }); (t249951 * double(less(get(e_102164, NM(203), SITE(160182)), Value(1700.0), 0))); }));
}
// function 150588
Value w17776(const Call& c) { Globals& G = *now_; (void)c;     Value e_102182 = c[0]; 
return Value(({ double t250085 = ({ double t250083 = ({ Value t250080 = ({ Value t250077 = get(e_102182, NM(352), SITE(160251)); add(t250077, Value((0.7 * num(get(e_102182, NM(3774), SITE(160252)))))); }); (num(t250080) * num(({ const Value t250078 = e_102182; ({ const Value t250079[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t250078, NM(422), SITE(160253), t250079, uint32_t(3)); }); }))); }); (t250083 * num(({ const Value t250081 = e_102182; ({ const Value t250082[] = {TX(2122), TX(14151), TX(61)}; invoke(t250081, NM(54), SITE(160254), t250082, uint32_t(3)); }); }))); }); (t250085 * num(({ const Value t250084[] = {get(e_102182, NM(135), SITE(160255)), Value(14.0), Value(20.0)}; call(G.up4_4850, undefined, t250084, uint32_t(3)); }))); }));
}
// tend 152662
Value w18012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_103103 = c[0]; Value came_103104 = c[1]; 
if (truthy(({ const Value t253371 = want_103103; !truthy(t253371) ? t253371 : get(get(self, NM(200), SITE(163398)), NM(2357), SITE(163399)); }))) {
{
(void)({ const double t253372 = 0.0; set(self, NM(1070), Value(t253372), SITE(163400)); t253372; });
if (truthy(({ const Value t253373 = get(self, NM(1635), SITE(163401)); !truthy(t253373) ? t253373 : Value(!truthy(get(self, NM(2406), SITE(163402)))); }))) {
(void)({ const Value t253375 = ({ const Value t253374 = self; invoke(t253374, NM(738), SITE(163403), nullptr, uint32_t(0)); }); ({ const Value t253376[] = {came_103104}; invoke(t253375, NM(1255), SITE(163404), t253376, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2406), SITE(163405)))) {
return undefined;
}
Value t_103105 = ({ const Value t253377 = global(NM(576), SITE(163406)); invoke(t253377, NM(577), SITE(163407), nullptr, uint32_t(0)); });
(void)({ const Value t253379 = self; Value t253378 = get(t253379, NM(1070), SITE(163408)); if (!truthy(t253378)) { t253378 = t_103105; set(t253379, NM(1070), t253378, SITE(163409)); } t253378; });
if (((num(t_103105) - num(get(self, NM(1070), SITE(163410)))) > 60000.0)) {
(void)({ const Value t253380 = self; invoke(t253380, NM(1057), SITE(163411), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 152801
Value w18045(const Call& c) { (void)c;     Value q2_103206 = c[0]; 
return Value(less(element(q2_103206, 1.0), Value(0.0), 1));
}
// pick 152823
Value w18050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_103218 = c[0]; Box* g_103219 = box(c[1]); 
if (truthy(({ Value t253701; t253701 = ({ const Value t253702 = get(self, NM(794), SITE(163625)); if (t253702.none()) goto L253700; get(t253702, NM(125), SITE(163626)); }); L253700: t253701; }))) {
return ({ const Value t253712 = ({ const Value t253703 = self; ({ const Value t253704[] = {g_103219->v}; invoke(t253703, NM(3358), SITE(163627), t253704, uint32_t(1)); }); }); truthy(t253712) ? t253712 : (truthy(({ const Value t253711 = ({ Value t253708 = G.ELSE_4896; element(t253708, g_103219->v); }); !truthy(t253711) ? t253711 : Value(!truthy(({ const Value t253709 = G.NOELSE_4902; ({ const Value t253710[] = {g_103219->v}; invoke(t253709, NM(58), SITE(163629), t253710, uint32_t(1)); }); }))); })) ? ({ const Value t253705 = self; ({ const Value t253706[] = {({ Value t253707 = G.ELSE_4896; element(t253707, g_103219->v); })}; invoke(t253705, NM(3358), SITE(163628), t253706, uint32_t(1)); }); }) : null); });
}
Value V5_103220 = element(get(self, NM(188), SITE(163630)), who3_103218);
if (!truthy(V5_103220)) {
return null;
}
if (truthy(({ const Value t253713 = g_103219->v; ({ const Value t253714[] = {TX(2873)}; invoke(t253713, NM(306), SITE(163631), t253714, uint32_t(1)); }); }))) {
{
const Value t253717 = listOf(({ const Value t253715 = g_103219->v; ({ const Value t253716[] = {TX(2873)}; invoke(t253715, NM(20), SITE(163632), t253716, uint32_t(1)); }); })); Value grp_103235 = element(t253717, 0.0); Value c2_103236 = ({ Value t253719; t253719 = ({ const Value t253720 = element(V5_103220, grp_103235); if (t253720.none()) goto L253718; ({ const Value t253721[] = {Value(function(w18051, "", 1, {Value(reinterpret_cast<uint64_t>(g_103219), 0)}, 2))}; invoke(t253720, NM(381), SITE(163633), t253721, uint32_t(1)); }); }); L253718: t253719; });
if (truthy(c2_103236)) {
return c2_103236;
}
(void)(g_103219->v = grp_103235);
}
}
Value l_103221 = element(V5_103220, g_103219->v);
if (!truthy(l_103221)) {
return (truthy(({ Value t253725 = G.ELSE_4896; element(t253725, g_103219->v); })) ? ({ const Value t253722 = self; ({ const Value t253723[] = {who3_103218, ({ Value t253724 = G.ELSE_4896; element(t253724, g_103219->v); })}; invoke(t253722, NM(1063), SITE(163634), t253723, uint32_t(2)); }); }) : null);
}
{
Value q2_103238 = ({ const Value t253726 = l_103221; ({ const Value t253727[] = {Value(function(w18052, "", 1, {who3_103218, self}, 2))}; invoke(t253726, NM(53), SITE(163635), t253727, uint32_t(1)); }); });
if (truthy(lengthOf(q2_103238, SITE(163636)))) {
(void)(l_103221 = q2_103238);
}
}
Value lim9_103222 = ({ Value t253728 = G.LIMIT_4895; element(t253728, get(get(self, NM(200), SITE(163637)), NM(595), SITE(163638))); }); Value tame2_103223 = ({ const Value t253729 = l_103221; ({ const Value t253730[] = {Value(function(w18053, "", 1, {lim9_103222}, 2))}; invoke(t253729, NM(53), SITE(163639), t253730, uint32_t(1)); }); }); double low9_103224 = num(({ const Value t253731 = global(NM(14), SITE(163640)); ({ Arr* t253732 = array(1); spread(t253732, ({ const Value t253733 = l_103221; ({ const Value t253734[] = {Value(function(w18054, "", 1, {}, 2))}; invoke(t253733, NM(16), SITE(163641), t253734, uint32_t(1)); }); })); const Value t253732r = invoke(t253731, NM(252), SITE(163642), t253732->a, uint32_t(t253732->n)); keep(t253732); t253732r; }); }));
(void)(l_103221 = (truthy(lengthOf(tame2_103223, SITE(163644))) ? tame2_103223 : ({ const Value t253735 = l_103221; ({ const Value t253736[] = {Value(function(w18055, "", 1, {Value(low9_103224)}, 2))}; invoke(t253735, NM(53), SITE(163643), t253736, uint32_t(1)); }); })));
Value past_103225 = ({ const Value t253738 = get(self, NM(2831), SITE(163645)); const Value t253739 = add(who3_103218, g_103219->v); Value t253737 = element(t253738, t253739); if (!truthy(t253737)) { t253737 = Value(array()); put(t253738, t253739, t253737); } t253737; }); double rare4_103226 = Jmin(1.0, ({ Value t253746 = lengthOf(l_103221, SITE(163646)); (num(t253746) / num(({ const Value t253745 = ({ Value t253741; t253741 = lengthOf(({ const Value t253743 = ({ const Value t253742 = get(self, NM(300), SITE(163647)); if (t253742.none()) goto L253740; element(t253742, add(who3_103218, g_103219->v)); }); if (t253743.none()) goto L253740; ({ const Value t253744[] = {Value(function(w18056, "", 1, {lim9_103222}, 2))}; invoke(t253743, NM(53), SITE(163648), t253744, uint32_t(1)); }); }), SITE(163649)); L253740: t253741; }); truthy(t253745) ? t253745 : Value(1.0); }))); })); Value ago_103227 = Value(function(w18057, "ago", 1, {past_103225, Value(rare4_103226)}, 2)); Value old3_103228 = ({ Value t253751 = ({ const Value t253749 = ({ const Value t253747 = l_103221; ({ const Value t253748[] = {ago_103227}; invoke(t253747, NM(16), SITE(163650), t253748, uint32_t(1)); }); }); ({ const Value t253750[] = {Value(function(w18058, "", 2, {}, 2))}; invoke(t253749, NM(68), SITE(163651), t253750, uint32_t(1)); }); }); element(t253751, Jmax(0.0, (std::ceil((num(lengthOf(l_103221, SITE(163652))) * 0.3)) - 1.0))); }); Value pool4_103229 = ({ const Value t253752 = l_103221; ({ const Value t253753[] = {Value(function(w18059, "", 1, {ago_103227, old3_103228, past_103225, Value(rare4_103226)}, 2))}; invoke(t253752, NM(53), SITE(163653), t253753, uint32_t(1)); }); }); Value w_103230 = ({ const Value t253754 = pool4_103229; ({ const Value t253755[] = {Value(function(w18060, "", 1, {self}, 2))}; invoke(t253754, NM(16), SITE(163654), t253755, uint32_t(1)); }); });
double r_103231 = ({ Value t253759 = ({ const Value t253756 = self; invoke(t253756, NM(1305), SITE(163655), nullptr, uint32_t(0)); }); (num(t253759) * num(({ const Value t253757 = w_103230; ({ const Value t253758[] = {Value(function(w18061, "", 2, {}, 2)), Value(0.0)}; invoke(t253757, NM(470), SITE(163656), t253758, uint32_t(2)); }); }))); }); double k_103232 = 0.0;
while ((({ double t253760 = k_103232; (t253760 < (num(lengthOf(pool4_103229, SITE(163657))) - 1.0)); }) && ((r_103231 = ({ double t253761 = r_103231; (t253761 - num(element(w_103230, k_103232))); })) > 0.0))) {
(k_103232 = (k_103232 + 1.0));
}
Value id_103233 = get(element(pool4_103229, k_103232), NM(50), SITE(163658)); Value n3_103234 = ({ const Value t253762 = past_103225; ({ const Value t253763[] = {id_103233}; invoke(t253762, NM(383), SITE(163659), t253763, uint32_t(1)); }); });
if (less(n3_103234, Value(0.0), 3)) {
(void)({ const Value t253764 = past_103225; ({ const Value t253765[] = {n3_103234, Value(1.0)}; invoke(t253764, NM(344), SITE(163660), t253765, uint32_t(2)); }); });
}
(void)({ const Value t253766 = past_103225; ({ const Value t253767[] = {id_103233}; invoke(t253766, NM(1116), SITE(163661), t253767, uint32_t(1)); }); });
(void)({ const double t253768 = Jmin(num(lengthOf(past_103225, SITE(163662))), 40.0); set(past_103225, NM(55), Value(t253768), SITE(163663)); t253768; });
(void)({ const Value t253769 = self; invoke(t253769, NM(673), SITE(163664), nullptr, uint32_t(0)); });
return element(pool4_103229, k_103232);
}
// function 152889
Value w18072(const Call& c) { (void)c;   const Value N8_103267 = c.fn->held_()[0]; Box* who3_103265 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_103278 = c[0]; 
return Value(!truthy(element(element(N8_103267, who3_103265->v), c2_103278)));
}
// function 152951
Value w18094(const Call& c) { (void)c;     Value c2_103327 = c[0]; 
return listed({TX(1850), c2_103327});
}
// function 154499
Value w18227(const Call& c) { (void)c;   const double g_104004 = num(c.fn->held_()[0]); const Value L3_104002 = c.fn->held_()[1]; const Value q2_104001 = c.fn->held_()[2];  Value v_104007 = c[0]; Value i_104008 = c[1]; 
return Value((1.1 * ({ double t256187 = (num(v_104007) * (1.0 - (0.6 * g_104004))); (t256187 + (({ double t256186 = (g_104004 * num(element(get(L3_104002, NM(303), SITE(165733)), i_104008))); (t256186 * num(element(q2_104001, i_104008))); }) / 230.0)); })));
}
// put7 154553
Value f18236(Value col_104083, Value f__104084, Value heads2_104074) { 
Value l_104085 = ({ const Value t256457 = heads2_104074; ({ const Value t256458[] = {col_104083}; invoke(t256457, NM(197), SITE(165949), t256458, uint32_t(1)); }); });
if (!truthy(l_104085)) {
(void)({ const Value t256459 = heads2_104074; ({ const Value t256460[] = {col_104083, (l_104085 = Value(array()))}; invoke(t256459, NM(200), SITE(165950), t256460, uint32_t(2)); }); });
}
(void)({ const Value t256461 = l_104085; ({ const Value t256462[] = {f__104084}; invoke(t256461, NM(2), SITE(165951), t256462, uint32_t(1)); }); });
return undefined;
}
// function 154737
Value w18266(const Call& c) { (void)c;     Value q2_104241 = c[0]; 
return lengthOf(get(q2_104241, NM(157), SITE(166158)), SITE(166159));
}
// clear 155378
Value w18331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257508 = ({ const bool t257507 = ({ const bool t257506 = ({ const bool t257505 = false; set(self, NM(2905), Value(t257505), SITE(166889)); t257505; }); set(self, NM(1482), Value(t257506), SITE(166890)); t257506; }); set(self, NM(1799), Value(t257507), SITE(166891)); t257507; }); set(self, NM(132), Value(t257508), SITE(166892)); t257508; });
(void)({ const double t257509 = 0.0; set(self, NM(127), Value(t257509), SITE(166893)); t257509; });
(void)({ const double t257510 = 0.0; set(self, NM(266), Value(t257510), SITE(166894)); t257510; });
(void)({ const Value t257511 = null; set(self, NM(1235), t257511, SITE(166895)); t257511; });
(void)({ const double t257512 = 0.0; set(self, NM(2507), Value(t257512), SITE(166896)); t257512; });
(void)({ const double t257513 = 0.05; set(self, NM(164), Value(t257513), SITE(166897)); t257513; });
(void)({ const double t257514 = 0.5; set(self, NM(3897), Value(t257514), SITE(166898)); t257514; });
(void)({ const double t257515 = 0.0; set(self, NM(1001), Value(t257515), SITE(166899)); t257515; });
(void)({ const double t257516 = 0.0; set(self, NM(153), Value(t257516), SITE(166900)); t257516; });
(void)({ const Value t257517 = null; set(self, NM(3898), t257517, SITE(166901)); t257517; });
(void)({ const bool t257519 = ({ const bool t257518 = false; set(self, NM(3899), Value(t257518), SITE(166902)); t257518; }); set(self, NM(1416), Value(t257519), SITE(166903)); t257519; });
(void)({ const double t257520 = 0.0; set(self, NM(1675), Value(t257520), SITE(166904)); t257520; });
return undefined;
}
// rare 155896
Value w18367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_104816 = ({ const Value t258186 = ({ Value t258183; t258183 = ({ const Value t258184 = get(self, NM(3636), SITE(167575)); const Value t258185 = get(t258184, NM(2285), SITE(167576)); if (t258185.none()) goto L258182; call(t258185, t258184, nullptr, uint32_t(0)); }); L258182: t258183; }); truthy(t258186) ? t258186 : Value(object()); });
return Value((less(({ const Value t258187 = get(c2_104816, NM(422), SITE(167577)); truthy(t258187) ? t258187 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t258188 = get(c2_104816, NM(1919), SITE(167578)); truthy(t258188) ? t258188 : Value(0.0); }), Value(380.0), 1)));
}
// draw4 156678
Value f18452(Value P15_105191, Value X_105192, Value Y_105193, Value x_105038, Value soft9_105063) { 
(void)({ const Value t259822 = x_105038; invoke(t259822, NM(35), SITE(169684), nullptr, uint32_t(0)); });
(void)({ const Value t259823 = soft9_105063; set(x_105038, NM(179), t259823, SITE(169685)); t259823; });
(void)({ const double t259824 = 1.2; set(x_105038, NM(183), Value(t259824), SITE(169686)); t259824; });
(void)({ const Value t259825 = TX(91); set(x_105038, NM(177), t259825, SITE(169687)); t259825; });
(void)({ const Value t259826 = x_105038; invoke(t259826, NM(180), SITE(169688), nullptr, uint32_t(0)); });
(void)({ const Value t259827 = P15_105191; ({ const Value t259828[] = {Value(function(w18453, "", 2, {x_105038, X_105192, Y_105193}, 2))}; invoke(t259827, NM(21), SITE(169689), t259828, uint32_t(1)); }); });
(void)({ const Value t259829 = x_105038; invoke(t259829, NM(184), SITE(169690), nullptr, uint32_t(0)); });
(void)({ const Value t259830 = x_105038; invoke(t259830, NM(40), SITE(169691), nullptr, uint32_t(0)); });
return undefined;
}
// reset 156999
Value w18490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259980 = null; set(self, NM(620), t259980, SITE(169794)); t259980; });
(void)({ const double t259981 = 0.0; set(self, NM(581), Value(t259981), SITE(169795)); t259981; });
(void)({ const double t259982 = 0.0; set(self, NM(188), Value(t259982), SITE(169796)); t259982; });
(void)({ const double t259983 = 0.0; set(self, NM(153), Value(t259983), SITE(169797)); t259983; });
(void)({ const Value t259984 = null; set(self, NM(2491), t259984, SITE(169798)); t259984; });
return undefined;
}
// ask 159040
Value w18685(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13579), TX(14783), TX(14784)}), listed({TX(8130), TX(14785), TX(14786)})})});
}
// lines 159303
Value w18774(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15106)}), listed({TX(14863), TX(15107), TX(14606)}), listed({TX(2), TX(15108)}), listed({TX(15109), TX(15110), TX(15111)}), listed({TX(327), TX(1273)}), listed({TX(2), TX(15112)}), listed({TX(327), TX(15113)}), listed({TX(2555), TX(15114), TX(15115)}), listed({TX(2555), TX(15116), TX(15117)}), listed({TX(2555), TX(15118), TX(15119)})});
}
// none 159605
Value w18847(const Call& c) { (void)c;      
return TX(15457);
}
// tease 159633
Value w18857(const Call& c) { (void)c;      
return TX(15502);
}
// told3 160480
Value w19033(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106367 = c[0]; 
return ({ const Value t262012[] = {Value(((num(({ const Value t262013 = get(car3_106367, NM(2051), SITE(171677)); truthy(t262013) ? t262013 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp31_5055, undefined, t262012, uint32_t(1)); });
}
// ok 160923
Value w19146(const Call& c) { (void)c;     Value s2_106490 = c[0]; 
return ({ const bool t262244 = (!truthy(get(get(s2_106490, NM(2006), SITE(171864)), NM(2155), SITE(171865))) && !truthy(get(get(s2_106490, NM(2006), SITE(171866)), NM(1119), SITE(171867)))); !t262244 ? Value(t262244) : lengthOf(get(s2_106490, NM(1431), SITE(171868)), SITE(171869)); });
}
// price 161839
Value w19268(const Call& c) { (void)c;      
return Value(750.0);
}
// function 163001
Value w19364(const Call& c) { (void)c;     Value m3_106989 = c[0]; 
return ({ const Value t263941 = get(m3_106989, NM(2174), SITE(173279)); !t263941.none() ? t263941 : Value(0.0); });
}
// paint 163149
Value w19454(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107166 = c[0]; Value id_107167 = c[1]; 
Value c2_107168 = ({ const Value t264881[] = {s2_107166, id_107167}; call(G.own8_5174, undefined, t264881, uint32_t(2)); });
if (!truthy(c2_107168)) {
return ({ const Value t264882 = G.V4_5324; ({ const Value t264883[] = {s2_107166}; invoke(t264882, NM(2172), SITE(174210), t264883, uint32_t(1)); }); });
}
Value now4_107169 = ({ const Value t264884[] = {c2_107168}; call(G.coatOf_5149, undefined, t264884, uint32_t(1)); });
return made(SHAPE(2620), {TX(143), TX(16256), glue({({ const Value t264885[] = {get(c2_107168, NM(141), SITE(174211))}; call(G.The_5081, undefined, t264885, uint32_t(1)); }), TX(15671), ({ const Value t264887 = get(({ const Value t264886[] = {get(c2_107168, NM(141), SITE(174212)), now4_107169}; call(G.paintOf_919, undefined, t264886, uint32_t(2)); }), NM(146), SITE(174213)); invoke(t264887, NM(2058), SITE(174214), nullptr, uint32_t(0)); }), TX(16257)}), get(c2_107168, NM(141), SITE(174215)), now4_107169, listed({TX(223), get(c2_107168, NM(50), SITE(174216))}), listed({made(SHAPE(2621), {get(c2_107168, NM(141), SITE(174217)), TX(16258), ({ const Value t264889 = ({ Value t264888 = G.PAINTS_912; element(t264888, get(c2_107168, NM(141), SITE(174218))); }); ({ const Value t264890[] = {Value(function(w19456, "", 2, {c2_107168, now4_107169, s2_107166}, 2))}; invoke(t264889, NM(16), SITE(174219), t264890, uint32_t(1)); }); })}), made(SHAPE(2621), {get(c2_107168, NM(141), SITE(174220)), TX(16259), ({ const Value t264893 = ({ const Value t264891 = global(NM(51), SITE(174221)); ({ const Value t264892[] = {G.WILD_915}; invoke(t264891, NM(52), SITE(174222), t264892, uint32_t(1)); }); }); ({ const Value t264894[] = {Value(function(w19457, "", 1, {c2_107168, now4_107169, s2_107166}, 2))}; invoke(t264893, NM(16), SITE(174223), t264894, uint32_t(1)); }); })}), made(SHAPE(2621), {get(c2_107168, NM(141), SITE(174224)), TX(16260), ({ const Value t264895 = G.PLAIN2_917; ({ const Value t264896[] = {Value(function(w19458, "", 1, {c2_107168, now4_107169, s2_107166}, 2))}; invoke(t264895, NM(16), SITE(174225), t264896, uint32_t(1)); }); })})})});
}
// still 164829
Value w19724(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_7444;
}
// rest3 165000
Value w19747(const Call& c) { Globals& G = *now_; (void)c;     Value G17_107794 = c[0]; 
return Value((truthy(({ const Value t266537[] = {G17_107794}; call(G.fits_5422, undefined, t266537, uint32_t(1)); })) ? G.DECK3_5413 : 0.0));
}
// function 165159
Value w19762(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107844 = c.fn->held_()[0]; const Value f3_107846 = c.fn->held_()[1]; const Value d_107847 = c.fn->held_()[2]; const double ear_107849 = num(c.fn->held_()[3]);  Value p2_107850 = c[0]; 
return ({ const Value t266786[] = {p2_107850, t_107844, f3_107846, d_107847, Value(1.0), Value(ear_107849)}; call(G.face4_5433, undefined, t266786, uint32_t(6)); });
}
// function 167226
Value w20037(const Call& c) { (void)c;     Value c2_108467 = c[0]; 
return ({ const Value t268434 = c2_108467; ({ const Value t268435[] = {TX(249), Value(function(w20038, "", 1, {c2_108467}, 2))}; invoke(t268434, NM(2286), SITE(177389), t268435, uint32_t(2)); }); });
}
// function 167422
Value w20069(const Call& c) { (void)c;   const Value a2_108541 = c.fn->held_()[0]; const Value t_108538 = c.fn->held_()[1]; const Value run9_108540 = c.fn->held_()[2]; const Value t1_108537 = c.fn->held_()[3];  Value p_108542 = c[0]; 
return ({ const Value t268642 = p_108542; ({ const Value t268643[] = {a2_108541, Value(0.0), Value(function(w20070, "", 1, {t_108538, run9_108540}, 2)), Value(0.0), Value((less(t_108538, t1_108537, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t268642, NM(458), SITE(177588), t268643, uint32_t(6)); }); });
}
// S19 167559
Value w20117(const Call& c) { Globals& G = *now_; (void)c;     Value t_108643 = c[0]; Value a2_108644 = c[1]; Value b_108645 = c[2]; 
return ({ const Value t268966[] = {Value(({ double t268967 = (num(t_108643) - num(a2_108644)); (t268967 / (num(b_108645) - num(a2_108644))); }))}; call(G.ease17_5540, undefined, t268966, uint32_t(1)); });
}
// function 167735
Value w20133(const Call& c) { (void)c;   Box* n3_108697 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_108698 = c[0]; 
(void)({ const Value t269129 = p3_108698; ({ const Value t269130[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4407)}; invoke(t269129, NM(158), SITE(177879), t269130, uint32_t(5)); }); });
(void)({ const Value t269131 = p3_108698; ({ const Value t269132[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(16786), Value(0.0)}; invoke(t269131, NM(158), SITE(177880), t269132, uint32_t(6)); }); });
(void)({ const Value t269133 = p3_108698; ({ const Value t269134[] = {Value(0.016), Value(0.027), Value(0.01), TX(1783), Value(0.0)}; invoke(t269133, NM(143), SITE(177881), t269134, uint32_t(5)); }); });
(void)({ const Value t269135 = p3_108698; ({ const Value t269136[] = {glue({TX(16787)}), Value(0.0), ({ Value t269137 = listed({TX(1762), TX(1820), TX(1821)}); element(t269137, Jmod(num(n3_108697->v), 3.0)); }), Value(0.008)}; invoke(t269135, NM(248), SITE(177882), t269136, uint32_t(4)); }); });
return undefined;
}
// function 168277
Value w20230(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108956 = c[0]; 
(void)({ const Value t269793 = p3_108956; ({ const Value t269794[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4510), G.INK14_5542, Value(0.06)}; invoke(t269793, NM(158), SITE(178276), t269794, uint32_t(7)); }); });
(void)({ const Value t269795 = p3_108956; ({ const Value t269796[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1796)}; invoke(t269795, NM(158), SITE(178277), t269796, uint32_t(5)); }); });
(void)({ const Value t269797 = p3_108956; ({ const Value t269798[] = {TX(16873), Value(0.0), TX(1796), Value(0.022)}; invoke(t269797, NM(248), SITE(178278), t269798, uint32_t(4)); }); });
(void)({ const Value t269799 = p3_108956; ({ const Value t269800[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4462), G.INK14_5542, Value(0.004)}; invoke(t269799, NM(158), SITE(178279), t269800, uint32_t(7)); }); });
(void)({ const Value t269801 = p3_108956; ({ const Value t269802[] = {TX(16874), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1796)}; invoke(t269801, NM(153), SITE(178280), t269802, uint32_t(5)); }); });
return undefined;
}
// function 169810
Value w20355(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109302 = c.fn->held_()[0];  Value p2_109307 = c[0]; 
return ({ const Value t270477[] = {p2_109307, made(SHAPE(2652), {t_109302, Value((less(t_109302, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_1818, undefined, t270477, uint32_t(2)); });
}
// at 169900
Value w20380(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109385 = c.fn->held_()[0]; const Value t0_109386 = c.fn->held_()[1]; const Value x_109384 = c.fn->held_()[2];  Value t_109387 = c[0]; 
Value m3_109388 = ({ const Value t270700 = w_109385; ({ const Value t270701[] = {t_109387}; invoke(t270700, NM(54), SITE(178974), t270701, uint32_t(1)); }); });
return made(SHAPE(2664), {m3_109388, (truthy(({ const Value t270702[] = {t_109387, t0_109386, add(t0_109386, Value(3.2))}; call(G.on9_5629, undefined, t270702, uint32_t(3)); })) ? listed({Value(function(w20381, "", 1, {x_109384, t_109387}, 2))}) : Value(array()))});
}
// open 170404
Value w20453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_109537 = c[0]; Value t271132 = c[1]; if (t271132.undef()) t271132 = null; Value only2_109538 = t271132; 
(void)({ const Value t271133 = room8_109537; set(self, NM(446), t271133, SITE(179360)); t271133; });
Value c2_109539 = get(self, NM(2070), SITE(179361));
if ((!truthy(c2_109539) || !truthy(get(self, NM(790), SITE(179362))))) {
return get(self, NM(4092), SITE(179363));
}
if (!equal(get(self, NM(2042), SITE(179364)), c2_109539)) {
{
(void)({ const Value t271134 = c2_109539; set(self, NM(2042), t271134, SITE(179365)); t271134; });
(void)({ const Value t271135 = get(self, NM(4090), SITE(179366)); invoke(t271135, NM(199), SITE(179367), nullptr, uint32_t(0)); });
(void)({ const Value t271136 = get(self, NM(554), SITE(179368)); invoke(t271136, NM(199), SITE(179369), nullptr, uint32_t(0)); });
(void)({ const Value t271137 = construct(global(NM(483), SITE(179370)), nullptr, uint32_t(0)); set(self, NM(2180), t271137, SITE(179371)); t271137; });
}
}
Value id_109540 = (truthy(only2_109538) ? ({ const Value t271140 = ({ const Value t271139 = ({ Arr* t271138 = array(1); spread(t271138, only2_109538); Value{t271138}; }); invoke(t271139, NM(68), SITE(179372), nullptr, uint32_t(0)); }); invoke(t271140, NM(17), SITE(179373), nullptr, uint32_t(0)); }) : room8_109537);
if (truthy(({ const Value t271145 = ({ const Value t271141 = get(self, NM(554), SITE(179374)); ({ const Value t271142[] = {id_109540}; invoke(t271141, NM(58), SITE(179375), t271142, uint32_t(1)); }); }); truthy(t271145) ? t271145 : Value(({ Value t271144 = get(self, NM(1595), SITE(179376)); less(t271144, ({ const Value t271143 = global(NM(541), SITE(179377)); invoke(t271143, NM(577), SITE(179378), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(4092), SITE(179379));
}
(void)({ const Value t271146 = get(self, NM(554), SITE(179380)); ({ const Value t271147[] = {id_109540}; invoke(t271146, NM(241), SITE(179381), t271147, uint32_t(1)); }); });
return ({ const Value t271152 = ({ const Value t271150 = ({ const Value t271148 = self; ({ const Value t271149[] = {c2_109539, room8_109537, only2_109538}; invoke(t271148, NM(738), SITE(179382), t271149, uint32_t(3)); }); }); ({ const Value t271151[] = {Value(function(w20454, "", 1, {id_109540, self}, 2))}; invoke(t271150, NM(2666), SITE(179383), t271151, uint32_t(1)); }); }); set(self, NM(4092), t271152, SITE(179384)); t271152; });
}
// silence 170666
Value w20486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t271524(({ Arr* t271525 = array(1); spread(t271525, get(self, NM(1396), SITE(179728))); Value{t271525}; })); t271524.next();) { Value v_109654 = t271524.now();
(void)({ const Value t271526 = self; ({ const Value t271527[] = {v_109654, Value(0.05)}; invoke(t271526, NM(1057), SITE(179729), t271527, uint32_t(2)); }); });
}
(void)({ const Value t271528 = Value(object()); set(self, NM(1482), t271528, SITE(179730)); t271528; });
return undefined;
}
// function 170897
Value w20517(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_109728 = c.fn->held_()[0];   
return ({ Value t271950 = get(r_109728, NM(569), SITE(180149)); add(t271950, get(self, NM(4100), SITE(180150))); });
}
// view 170917
Value w20522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_109740 = get(self, NM(362), SITE(180180));
return (equal(Value(kindOf(get(r_109740, NM(348), SITE(180184)))), TX(125)) ? ({ const Value t271963 = r_109740; ({ const Value t271964[] = {get(r_109740, NM(569), SITE(180181))}; invoke(t271963, NM(348), SITE(180182), t271964, uint32_t(1)); }); }) : get(r_109740, NM(348), SITE(180183)));
}
// function 171126
Value w20561(const Call& c) { Globals& G = *now_; (void)c;   const double up6_109833 = num(c.fn->held_()[0]); const Value G17_109825 = c.fn->held_()[1];  Value p3_109876 = c[0]; 
(void)({ const Value t272556 = p3_109876; ({ const Value t272557[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t272556, NM(341), SITE(180749), t272557, uint32_t(3)); }); });
(void)({ const Value t272558[] = {p3_109876, add(Value(up6_109833), get(G17_109825, NM(713), SITE(180750)))}; call(G.boxstand_1775, undefined, t272558, uint32_t(2)); });
return undefined;
}
// function 171653
Value w20668(const Call& c) { (void)c;   const Value c2_110158 = c.fn->held_()[0]; const Value t_110159 = c.fn->held_()[1]; const Value kick_110160 = c.fn->held_()[2];  Value p_110162 = c[0]; 
return ({ const Value t273267 = p_110162; ({ const Value t273268[] = {Value((num(get(get(c2_110158, NM(794), SITE(181457)), NM(160), SITE(181458))) - 0.9)), Value(0.02), Value(function(w20669, "", 1, {t_110159, kick_110160}, 2))}; invoke(t273267, NM(458), SITE(181459), t273268, uint32_t(3)); }); });
}
// function 171936
Value w20708(const Call& c) { (void)c;     Value p3_110261 = c[0]; 
(void)({ const Value t273429 = p3_110261; ({ const Value t273430[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(535), Value(0.022)}; invoke(t273429, NM(285), SITE(181571), t273430, uint32_t(3)); }); });
(void)({ const Value t273431 = p3_110261; ({ const Value t273432[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3922), Value(0.0)}; invoke(t273431, NM(254), SITE(181572), t273432, uint32_t(3)); }); });
return undefined;
}
// function 172647
Value w20811(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_110648 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_110649 = c[0]; 
Value A3_110650 = ({ Value t274333 = G.ART_971; element(t274333, get(q2_110649, NM(141), SITE(182116))); }); double x_110651 = ({ Value t274334 = a2_110648->v; (num(t274334) - num(get(A3_110650, NM(665), SITE(182117)))); }); Value m3_110652 = ({ Value t274335 = a2_110648->v; add(t274335, Value((num(lengthOf(A3_110650, SITE(182118))) / 2.0))); });
(void)(a2_110648->v = ({ Value t274336 = a2_110648->v; add(t274336, add(lengthOf(A3_110650, SITE(182119)), Value(1.05))); }));
return ({ Obj* t274337 = object(4); copyInto(t274337, q2_110649); t274337->put(NM(7), Value(x_110651)); t274337->put(NM(265), m3_110652); t274337->put(NM(1425), A3_110650); Value{t274337}; });
}
// n0 173803
Value f20945(double s2_111274) { Globals& G = *now_; 
return (truthy(s2_111274) ? add(element(G.LOTTIME_5791, (s2_111274 - 1.0)), Value(0.04)) : Value(0.55));
}
// function 174038
Value w20992(const Call& c) { (void)c;     Value a2_111405 = c[0]; Value b_111406 = c[1]; 
return Value(({ Value t276373 = element(a2_111405, 0.0); (num(t276373) - num(element(b_111406, 0.0))); }));
}
// function 174395
Value w21043(const Call& c) { (void)c;   const double f3_111580 = num(c.fn->held_()[0]);  Value p2_111581 = c[0]; 
for (Walk t276925(listed({Value((-1.0)), Value(1.0)})); t276925.next();) { Value d_111582 = t276925.now();
(void)({ const Value t276926 = p2_111581; ({ const Value t276927[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_111582) * (0.006 + (0.017 * f3_111580)))), Value(0.017)}), listed({Value((num(d_111582) * (0.008 + (0.012 * f3_111580)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17444), TX(17445), Value(0.0012)}; invoke(t276926, NM(254), SITE(184195), t276927, uint32_t(4)); }); });
}
(void)({ const Value t276928 = p2_111581; ({ const Value t276929[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17446), Value(0.0)}; invoke(t276928, NM(247), SITE(184196), t276929, uint32_t(6)); }); });
return undefined;
}
// constructor 174461
Value w21045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_111588 = c[0]; 
(void)({ const Value t276935[] = {app_111588, TX(17447), listed({TX(4587), TX(1016), TX(4475), TX(4470), TX(1316), TX(4696), TX(1113), TX(4446)})}; superCall(self, c.fn, t276935, uint32_t(3), fresh); });
(void)({ const Value t276936 = get(self, NM(113), SITE(184197)); ({ const Value t276937[] = {TX(17250), TX(17448)}; invoke(t276936, NM(81), SITE(184198), t276937, uint32_t(2)); }); });
return self;
}
// auto 174788
Value w21089(const Call& c) { Globals& G = *now_; (void)c;     Value p_111810 = c[0]; Value q2_111811 = c[1]; Value a2_111812 = c[2]; Value t277436 = c[3]; if (t277436.undef()) t277436 = Value(1.0); Value dir_111813 = t277436; Value t277437 = c[4]; if (t277437.undef()) t277437 = Value(object()); Value o_111814 = t277437; Value t277438 = c[5]; if (t277438.undef()) t277438 = Value(0.0); Value y_111815 = t277438; 
if (!truthy(y_111815)) {
(void)({ const Value t277439 = p_111810; ({ const Value t277440[] = {a2_111812, Value((num(({ const Value t277441[] = {q2_111811}; call(G.long3_5880, undefined, t277441, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t277439, NM(341), SITE(184514), t277440, uint32_t(4)); }); });
}
(void)({ const Value t277442 = p_111810; ({ const Value t277443[] = {get(q2_111811, NM(141), SITE(184515)), Value((num(a2_111812) - (num(dir_111813) * num(({ const Value t277444[] = {q2_111811}; call(G.mid4_5881, undefined, t277444, uint32_t(1)); }))))), y_111815, Value(1.0), ({ Obj* t277445 = object(4); t277445->put(NM(145), dir_111813); t277445->put(NM(646), Value(2.0)); copyInto(t277445, (truthy(get(q2_111811, NM(297), SITE(184518))) ? made(SHAPE(1628), {get(q2_111811, NM(297), SITE(184516))}) : made(SHAPE(719), {get(q2_111811, NM(1160), SITE(184517))}))); copyInto(t277445, o_111814); Value{t277445}; })}; invoke(t277442, NM(1072), SITE(184519), t277443, uint32_t(5)); }); });
return undefined;
}
// function 175235
Value w21154(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112057 = c.fn->held_()[0];  Value p2_112067 = c[0]; 
(void)({ const Value t278070[] = {p2_112067}; call(G.bench_1796, undefined, t278070, uint32_t(1)); });
(void)({ const Value t278071 = p2_112067; ({ const Value t278072[] = {Value(0.5), Value(0.88), Value(function(w21155, "", 1, {q2_112057}, 2)), Value(0.0), Value(0.72)}; invoke(t278071, NM(458), SITE(184759), t278072, uint32_t(5)); }); });
(void)({ const Value t278073 = p2_112067; ({ const Value t278074[] = {Value(1.2), Value(0.88), Value(function(w21156, "", 1, {}, 2))}; invoke(t278073, NM(458), SITE(184760), t278074, uint32_t(3)); }); });
return undefined;
}
// live 175334
Value w21175(const Call& c) { Globals& G = *now_; (void)c;     Value p_112121 = c[0]; Value t_112122 = c[1]; 
Value u_112123 = ({ const Value t278152[] = {t_112122, Value(2.6), Value(3.6)}; call(G.st3_5825, undefined, t278152, uint32_t(3)); }); Value v_112124 = ({ const Value t278153[] = {t_112122, Value(4.0), Value(4.8)}; call(G.st3_5825, undefined, t278153, uint32_t(3)); }); Value x_112125 = ({ const Value t278154[] = {Value(3.05), Value(2.35), u_112123}; call(G.mix38_5870, undefined, t278154, uint32_t(3)); });
(void)({ const Value t278155[] = {p_112121, x_112125, TX(17586), made(SHAPE(2827), {t_112122, Value((less(t_112122, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_112122, Value(2.5), 0) ? made(SHAPE(1444), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_112122, Value(5.0), 0) ? made(SHAPE(1444), {listed({({ const Value t278156[] = {Value(0.3), Value(0.46), v_112124}; call(G.mix38_5870, undefined, t278156, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1455), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t278157[] = {Value((num(t_112122) * 5.0))}; call(G.sin9_5873, undefined, t278157, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t278158[] = {Value((num(t_112122) * 2.0))}; call(G.sin9_5873, undefined, t278158, uint32_t(1)); }))))})))})}; call(G.man2_5878, undefined, t278155, uint32_t(4)); });
(void)({ const Value t278159[] = {p_112121, Value(5.0), Value(0.6)}; call(G.bar2_5897, undefined, t278159, uint32_t(3)); });
(void)({ const Value t278160[] = {p_112121, Value(0.75)}; call(G.till_5898, undefined, t278160, uint32_t(2)); });
if (less(t_112122, Value(2.5), 0)) {
(void)({ const Value t278161[] = {p_112121, Value(3.5), Value(1.09), TX(1824)}; call(G.cup3_5888, undefined, t278161, uint32_t(4)); });
} else {
if (less(t_112122, Value(4.8), 0)) {
(void)({ const Value t278162[] = {p_112121, Value((num(x_112125) - num(({ const Value t278163[] = {Value(0.32), Value(0.48), v_112124}; call(G.mix38_5870, undefined, t278163, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_112124))))), TX(1824)}; call(G.cup3_5888, undefined, t278162, uint32_t(4)); });
}
}
Value c2_112126 = (less(t_112122, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t278164(({ Arr* t278165 = array(2); spread(t278165, c2_112126); t278165->push(Value(1.66)); Value{t278165}; })); t278164.next();) { Value a2_112127 = t278164.now();
(void)({ const Value t278166[] = {p_112121, a2_112127, Value(0.99), TX(1824)}; call(G.cup3_5888, undefined, t278166, uint32_t(4)); });
}
for (Walk t278167(({ Arr* t278168 = array(2); spread(t278168, c2_112126); t278168->push(Value(1.66)); Value{t278168}; })); t278167.next();) { Value a2_112128 = t278167.now();
(void)({ const Value t278169[] = {p_112121, t_112122, a2_112128, Value(1.12)}; call(G.steam3_5886, undefined, t278169, uint32_t(4)); });
}
return undefined;
}
// function 175498
Value w21199(const Call& c) { (void)c;     Value p4_112190 = c[0]; 
return ({ const Value t278361 = p4_112190; ({ const Value t278362[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(7129), Value(0.0)}; invoke(t278361, NM(254), SITE(184894), t278362, uint32_t(3)); }); });
}
// function 175701
Value w21234(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112270 = c[0]; 
(void)({ const Value t278621 = p2_112270; ({ const Value t278622[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17596), G.INK21_5868, Value(0.01)}; invoke(t278621, NM(158), SITE(184982), t278622, uint32_t(7)); }); });
(void)({ const Value t278623 = p2_112270; ({ const Value t278624[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4181), Value(0.0)}; invoke(t278623, NM(158), SITE(184983), t278624, uint32_t(6)); }); });
return undefined;
}
// function 175736
Value w21242(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112286 = c[0]; 
(void)({ const Value t278683 = p2_112286; ({ const Value t278684[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t278683, NM(341), SITE(185000), t278684, uint32_t(3)); }); });
for (Walk t278685(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t278685.next();) { const Value t278686 = listOf(t278685.now()); Value a2_112287 = element(t278686, 0.0); Value b_112288 = element(t278686, 1.0);
(void)({ const Value t278687 = p2_112286; ({ const Value t278688[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_112287, b_112288})}), TX(1723), Value(0.03)}; invoke(t278687, NM(285), SITE(185001), t278688, uint32_t(3)); }); });
}
(void)({ const Value t278689 = p2_112286; ({ const Value t278690[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4547), G.INK21_5868, Value(0.02)}; invoke(t278689, NM(158), SITE(185002), t278690, uint32_t(7)); }); });
(void)({ const Value t278691 = p2_112286; ({ const Value t278692[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1722)}; invoke(t278691, NM(143), SITE(185003), t278692, uint32_t(4)); }); });
(void)({ const Value t278693 = p2_112286; ({ const Value t278694[] = {Value(0.12), Value(1.58), Value(0.11), TX(1722)}; invoke(t278693, NM(143), SITE(185004), t278694, uint32_t(4)); }); });
(void)({ const Value t278695 = p2_112286; ({ const Value t278696[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1783), Value(0.0)}; invoke(t278695, NM(143), SITE(185005), t278696, uint32_t(5)); }); });
(void)({ const Value t278697 = p2_112286; ({ const Value t278698[] = {Value(0.12), Value(1.58), Value(0.03), TX(1783), Value(0.0)}; invoke(t278697, NM(143), SITE(185006), t278698, uint32_t(5)); }); });
(void)({ const Value t278699 = p2_112286; ({ const Value t278700[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5669)}; invoke(t278699, NM(158), SITE(185007), t278700, uint32_t(5)); }); });
(void)({ const Value t278701 = p2_112286; ({ const Value t278702[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5275)}; invoke(t278701, NM(158), SITE(185008), t278702, uint32_t(5)); }); });
return undefined;
}
// trees2 176474
Value w21327(const Call& c) { Globals& G = *now_; (void)c;     Value p_112552 = c[0]; Value w_112553 = c[1]; Value y_112554 = c[2]; Value t279343 = c[3]; if (t279343.undef()) t279343 = TX(17764); Value c2_112555 = t279343; Value t279344 = c[4]; if (t279344.undef()) t279344 = Value(16.0); Value n3_112556 = t279344; 
{ double i_112557 = 0.0;
for (; less(Value(i_112557), n3_112556, 0); (i_112557 = (i_112557 + 1.0))) {
{
double r_112558 = (0.22 + (0.2 * num(({ const Value t279346[] = {Value(5.0), Value(i_112557)}; call(G.hash_260, undefined, t279346, uint32_t(2)); }))));
(void)({ const Value t279347 = p_112552; ({ const Value t279348[] = {Value(((({ double t279350 = (i_112557 + 0.5); (t279350 + (0.4 * (num(({ const Value t279349[] = {Value(6.0), Value(i_112557)}; call(G.hash_260, undefined, t279349, uint32_t(2)); })) - 0.5))); }) / num(n3_112556)) * num(w_112553))), add(y_112554, Value((r_112558 * 0.7))), Value(r_112558), c2_112555, Value(0.0)}; invoke(t279347, NM(143), SITE(185348), t279348, uint32_t(5)); }); });
}
} }
(void)({ const Value t279351 = p_112552; ({ const Value t279352[] = {Value((-0.1)), Value((num(y_112554) - 0.2)), add(w_112553, Value(0.2)), Value(0.32), c2_112555, Value(0.0)}; invoke(t279351, NM(158), SITE(185349), t279352, uint32_t(6)); }); });
return undefined;
}
// inside11 176602
Value w21353(const Call& c) { Globals& G = *now_; (void)c;     Value p_112685 = c[0]; Value q2_112686 = c[1]; Value a2_112687 = c[2]; Value dir_112688 = c[3]; Value seats2_112689 = c[4]; Value t279567 = c[5]; if (t279567.undef()) t279567 = Value(object()); Value o_112690 = t279567; 
(void)({ const Value t279568[] = {p_112685, q2_112686, a2_112687, dir_112688, ({ Obj* t279569 = object(2); t279569->put(NM(646), Value(2.0)); copyInto(t279569, o_112690); Value{t279569}; })}; call(G.auto_5882, undefined, t279568, uint32_t(5)); });
Value P15_112691 = ({ const Value t279570[] = {get(q2_112686, NM(141), SITE(185440))}; call(G.panes2_973, undefined, t279570, uint32_t(1)); });
if (!truthy(P15_112691)) {
return undefined;
}
double x02_112692 = (num(a2_112687) - ((num(dir_112688) * num(({ Value t279573 = get(({ Value t279571 = G.ART_971; element(t279571, get(q2_112686, NM(141), SITE(185441))); }), NM(665), SITE(185442)); add(t279573, get(({ Value t279572 = G.ART_971; element(t279572, get(q2_112686, NM(141), SITE(185443))); }), NM(716), SITE(185444))); }))) / 2.0)); Value x_112693 = get(p_112685, NM(7), SITE(185445));
(void)({ const Value t279574 = x_112693; invoke(t279574, NM(35), SITE(185446), nullptr, uint32_t(0)); });
(void)({ const Value t279575 = x_112693; ({ const Value t279576[] = {Value(x02_112692), Value(0.0)}; invoke(t279575, NM(201), SITE(185447), t279576, uint32_t(2)); }); });
(void)({ const Value t279577 = x_112693; ({ const Value t279578[] = {Value((num(dir_112688) * 0.01)), Value(0.01)}; invoke(t279577, NM(176), SITE(185448), t279578, uint32_t(2)); }); });
(void)({ const Value t279579 = x_112693; ({ const Value t279580[] = {get(P15_112691, NM(274), SITE(185449))}; invoke(t279579, NM(317), SITE(185450), t279580, uint32_t(1)); }); });
(void)({ const Value t279581 = x_112693; ({ const Value t279582[] = {Value((num(dir_112688) * 100.0)), Value(100.0)}; invoke(t279581, NM(176), SITE(185451), t279582, uint32_t(2)); }); });
(void)({ const Value t279583 = p_112685; ({ const Value t279584[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_112690, NM(919), SITE(185452))) ? TX(17790) : TX(17791)), Value(0.0)}; invoke(t279583, NM(158), SITE(185453), t279584, uint32_t(6)); }); });
for (Walk t279585(seats2_112689); t279585.next();) { const Value t279586 = listOf(t279585.now()); Value s2_112694 = element(t279586, 0.0); Value who3_112695 = element(t279586, 1.0); Value m3_112696 = element(t279586, 2.0);
(void)({ const Value t279587[] = {p_112685, Value((num(dir_112688) * num(s2_112694))), who3_112695, ({ Obj* t279588 = object(6); copyInto(t279588, ({ const Value t279589[] = {who3_112695}; call(G.LOOK7_5930, undefined, t279589, uint32_t(1)); })); t279588->put(NM(145), dir_112688); t279588->put(NM(341), Value(0.0)); t279588->put(NM(144), TX(1197)); copyInto(t279588, m3_112696); t279588->put(NM(164), Value(0.86)); Value{t279588}; }), ({ const Value t279593 = ({ Value t279591; t279591 = ({ const Value t279592 = m3_112696; if (t279592.none()) goto L279590; get(t279592, NM(8), SITE(185454)); }); L279590: t279591; }); !t279593.none() ? t279593 : Value(0.13); })}; call(G.man2_5878, undefined, t279587, uint32_t(5)); });
}
if (!truthy(get(o_112690, NM(919), SITE(185455)))) {
(void)({ const Value t279594 = p_112685; ({ const Value t279595[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(17792), Value(0.0)}; invoke(t279594, NM(158), SITE(185456), t279595, uint32_t(6)); }); });
}
(void)({ const Value t279596 = x_112693; invoke(t279596, NM(40), SITE(185457), nullptr, uint32_t(0)); });
return undefined;
}
// function 176677
Value w21364(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112727 = c[0]; 
return ({ const Value t279721[] = {p2_112727}; call(G.pegboard_1799, undefined, t279721, uint32_t(1)); });
}
// under12 176714
Value w21372(const Call& c) { Globals& G = *now_; (void)c;     Value p_112740 = c[0]; Value q2_112741 = c[1]; Value i_112742 = c[2]; 
Value c2_112743 = ({ const Value t279757[] = {q2_112741, made(SHAPE(1106), {i_112742}), get(p_112740, NM(164), SITE(185532))}; call(G.sheeted_5903, undefined, t279757, uint32_t(3)); });
(void)({ const Value t279758 = p_112740; ({ const Value t279759[] = {Value(0.0), Value((num(({ const Value t279760[] = {made(SHAPE(1106), {i_112742})}; call(G.long3_5880, undefined, t279760, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t279758, NM(341), SITE(185533), t279759, uint32_t(4)); }); });
(void)({ const Value t279761 = get(p_112740, NM(7), SITE(185534)); invoke(t279761, NM(35), SITE(185535), nullptr, uint32_t(0)); });
(void)({ const Value t279762 = get(p_112740, NM(7), SITE(185536)); ({ const Value t279763[] = {Value((1.0 / num(get(p_112740, NM(164), SITE(185537))))), Value(((-1.0) / num(get(p_112740, NM(164), SITE(185538)))))}; invoke(t279762, NM(176), SITE(185539), t279763, uint32_t(2)); }); });
(void)({ const Value t279764 = get(p_112740, NM(7), SITE(185540)); ({ const Value t279765[] = {c2_112743, Value(((-num(get(c2_112743, NM(29), SITE(185541)))) / 2.0)), Value(({ double t279766 = (-num(get(c2_112743, NM(42), SITE(185542)))); (t279766 + (0.06 * num(get(p_112740, NM(164), SITE(185543))))); }))}; invoke(t279764, NM(47), SITE(185544), t279765, uint32_t(3)); }); });
(void)({ const Value t279767 = get(p_112740, NM(7), SITE(185545)); invoke(t279767, NM(40), SITE(185546), nullptr, uint32_t(0)); });
return undefined;
}
// function 176901
Value w21405(const Call& c) { (void)c;     Value p_112824 = c[0]; Value w_112825 = c[1]; Value h4_112826 = c[2]; Value q2_112827 = c[3]; 
(void)({ const Value t279986 = p_112824; ({ const Value t279987[] = {Value((-0.1)), Value((-0.2)), add(w_112825, Value(0.2)), add(h4_112826, Value(0.3)), ({ const Value t279988 = p_112824; ({ const Value t279989[] = {Value(0.0), Value(0.0), w_112825, h4_112826, listed({Value(0.0), TX(17865)}), listed({Value(0.5), TX(17802)}), listed({Value(1.0), TX(17866)})}; invoke(t279988, NM(266), SITE(185666), t279989, uint32_t(7)); }); }), Value(0.0)}; invoke(t279986, NM(158), SITE(185667), t279987, uint32_t(6)); }); });
(void)({ const Value t279990 = p_112824; ({ const Value t279991[] = {Value((-0.1)), Value((num(h4_112826) * 0.86)), add(w_112825, Value(0.2)), Value(0.006), TX(3838), Value(0.0)}; invoke(t279990, NM(158), SITE(185668), t279991, uint32_t(6)); }); });
Value post2_112828 = ({ const Value t279992 = q2_112827; ({ const Value t279993[] = {TX(249), TX(1661)}; invoke(t279992, NM(4140), SITE(185669), t279993, uint32_t(2)); }); }); Value f3_112829 = ({ const Value t279997 = ({ Value t279995; t279995 = ({ const Value t279996 = get(q2_112827, NM(329), SITE(185670)); if (t279996.none()) goto L279994; get(t279996, NM(202), SITE(185671)); }); L279994: t279995; }); truthy(t279997) ? t279997 : Value(object()); }); Value d_112830 = ({ const Value t280001 = ({ Value t279999; t279999 = ({ const Value t280000 = get(q2_112827, NM(329), SITE(185672)); if (t280000.none()) goto L279998; get(t280000, NM(248), SITE(185673)); }); L279998: t279999; }); truthy(t280001) ? t280001 : Value(object()); });
(void)({ const Value t280002 = p_112824; ({ const Value t280003[] = {Value(0.1), Value(0.03), Value(function(w21406, "", 1, {post2_112828, q2_112827, d_112830}, 2)), Value((-0.03))}; invoke(t280002, NM(458), SITE(185674), t280003, uint32_t(4)); }); });
if (truthy(post2_112828)) {
{
(void)({ const Value t280004 = p_112824; ({ const Value t280005[] = {Value(0.42), Value(0.2), Value(function(w21407, "", 1, {}, 2)), Value(0.03)}; invoke(t280004, NM(458), SITE(185675), t280005, uint32_t(4)); }); });
(void)({ const Value t280006 = p_112824; ({ const Value t280007[] = {Value(0.4), Value(0.03), Value(function(w21408, "", 1, {}, 2)), Value((-0.02))}; invoke(t280006, NM(458), SITE(185676), t280007, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t280008 = p_112824; ({ const Value t280009[] = {Value(0.44), Value(0.06), Value(function(w21409, "", 1, {q2_112827}, 2)), Value(0.04)}; invoke(t280008, NM(458), SITE(185677), t280009, uint32_t(4)); }); });
(void)({ const Value t280010 = p_112824; ({ const Value t280011[] = {Value(0.5), Value(0.33), Value(function(w21411, "", 1, {}, 2)), Value((-0.05))}; invoke(t280010, NM(458), SITE(185678), t280011, uint32_t(4)); }); });
}
}
return undefined;
}
// over 177300
Value w21475(const Call& c) { (void)c;     Value p_112983 = c[0]; 
return ({ const Value t280567 = p_112983; ({ const Value t280568[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t280567, NM(240), SITE(185903), t280568, uint32_t(5)); }); });
}
// railbroke 177303
Value w21477(const Call& c) { (void)c;      
return f6355(0.0);
}
// function 177939
Value w21586(const Call& c) { Globals& G = *now_; (void)c;     Value p_113301 = c[0]; Value w_113302 = c[1]; Value h4_113303 = c[2]; 
(void)({ const Value t281409[] = {p_113301, w_113302, h4_113303, TX(17930), TX(18115)}; call(G.night10_5887, undefined, t281409, uint32_t(5)); });
(void)({ const Value t281410 = p_113301; ({ const Value t281411[] = {Value((-0.1)), Value((-0.1)), add(w_113302, Value(0.2)), Value((num(h4_113303) * 0.3)), TX(17021), Value(0.0)}; invoke(t281410, NM(158), SITE(186285), t281411, uint32_t(6)); }); });
{ double i_113304 = 0.0;
for (; (i_113304 < 40.0); (i_113304 = (i_113304 + 1.0))) {
(void)({ const Value t281413 = p_113301; ({ const Value t281414[] = {listed({listed({Value((num(({ const Value t281415[] = {Value(1.0), Value(i_113304)}; call(G.hash_260, undefined, t281415, uint32_t(2)); })) * num(w_113302))), Value((-0.02))}), listed({Value(((num(({ const Value t281416[] = {Value(1.0), Value(i_113304)}; call(G.hash_260, undefined, t281416, uint32_t(2)); })) * num(w_113302)) + 0.02)), Value((num(h4_113303) * (0.15 + (0.2 * num(({ const Value t281417[] = {Value(2.0), Value(i_113304)}; call(G.hash_260, undefined, t281417, uint32_t(2)); }))))))})}), (truthy(Jmod(i_113304, 2.0)) ? TX(18116) : TX(18117)), Value(0.005)}; invoke(t281413, NM(204), SITE(186286), t281414, uint32_t(3)); }); });
} }
(void)({ const Value t281418 = p_113301; ({ const Value t281419[] = {Value((-0.1)), Value((num(h4_113303) * 0.24)), add(w_113302, Value(0.2)), Value((num(h4_113303) * 0.56)), ({ const Value t281420 = p_113301; ({ const Value t281421[] = {Value(0.0), Value((num(h4_113303) * 0.24)), Value(0.0), Value((num(h4_113303) * 0.8)), listed({Value(0.0), TX(4792)}), listed({Value(0.3), TX(4791)}), listed({Value(0.5), TX(18118)}), listed({Value(0.7), TX(4791)}), listed({Value(1.0), TX(4790)})}; invoke(t281420, NM(266), SITE(186287), t281421, uint32_t(9)); }); }), G.INK22_5923, Value(0.0), Value(0.003)}; invoke(t281418, NM(158), SITE(186288), t281419, uint32_t(8)); }); });
{ double i_113305 = 0.0;
for (; (i_113305 < 60.0); (i_113305 = (i_113305 + 1.0))) {
(void)({ const Value t281423 = p_113301; ({ const Value t281424[] = {Value((num(({ const Value t281425[] = {Value(i_113305), Value(3.0)}; call(G.hash_260, undefined, t281425, uint32_t(2)); })) * num(w_113302))), Value((num(h4_113303) * (0.27 + (0.5 * num(({ const Value t281426[] = {Value(i_113305), Value(4.0)}; call(G.hash_260, undefined, t281426, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t281427[] = {Value(i_113305), Value(5.0)}; call(G.hash_260, undefined, t281427, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t281428[] = {Value(i_113305), Value(6.0)}; call(G.hash_260, undefined, t281428, uint32_t(2)); }))))), (truthy(Jmod(i_113305, 3.0)) ? TX(18119) : TX(17770)), Value(0.0)}; invoke(t281423, NM(247), SITE(186289), t281424, uint32_t(6)); }); });
} }
(void)({ const Value t281429 = p_113301; ({ const Value t281430[] = {Value(0.47), Value((num(h4_113303) * 0.52)), Value(0.06), Value(0.045), TX(18120), Value(0.0)}; invoke(t281429, NM(247), SITE(186290), t281430, uint32_t(6)); }); });
(void)({ const Value t281431 = p_113301; ({ const Value t281432[] = {listed({listed({Value(0.44), Value(((num(h4_113303) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_113303) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_113303) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_113303) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_113303) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_113303) * 0.52) - 0.016))})}), TX(18121), TX(18122), Value(0.004)}; invoke(t281431, NM(254), SITE(186291), t281432, uint32_t(4)); }); });
return undefined;
}
// live 178060
Value w21611(const Call& c) { Globals& G = *now_; (void)c;     Value p_113382 = c[0]; Value t_113383 = c[1]; Value q3_113384 = c[2]; 
double y_113385 = ((num(get(q3_113384, NM(221), SITE(186392))) / 2.0) - 0.12); Value took_113386 = (equal(get(q3_113384, NM(1063), SITE(186393)), TX(965)) ? ({ const Value t281649[] = {({ const Value t281650[] = {q3_113384, t_113383}; call(G.now3_5972, undefined, t281650, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5825, undefined, t281649, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t281651 = p_113382; ({ const Value t281652[] = {listed({listed({Value(0.26), Value((y_113385 - 0.02))}), listed({Value(0.5), Value((y_113385 - 0.02))}), listed({Value(0.5), Value((y_113385 + 0.02))}), listed({Value(0.3), Value((y_113385 + 0.02))}), listed({Value(0.3), Value((y_113385 + 0.2))}), listed({Value(0.26), Value((y_113385 + 0.2))})}), ({ const Value t281653 = p_113382; ({ const Value t281654[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4232)}), listed({Value(0.5), TX(4787)}), listed({Value(1.0), TX(4114)})}; invoke(t281653, NM(266), SITE(186394), t281654, uint32_t(7)); }); }), G.INK22_5923, Value(0.003)}; invoke(t281651, NM(254), SITE(186395), t281652, uint32_t(4)); }); });
(void)({ const Value t281655 = p_113382; ({ const Value t281656[] = {listed({listed({Value(0.3), Value((y_113385 + 0.02))}), listed({Value(0.36), Value((y_113385 + 0.02))}), listed({Value(0.3), Value((y_113385 + 0.08))})}), TX(18160), G.INK22_5923, Value(0.002)}; invoke(t281655, NM(254), SITE(186396), t281656, uint32_t(4)); }); });
(void)({ const Value t281657 = p_113382; ({ const Value t281658[] = {Value(0.33), Value((y_113385 + 0.1)), Value(0.22), Value(0.03), ({ const Value t281659 = p_113382; ({ const Value t281660[] = {Value(0.0), Value((y_113385 + 0.1)), Value(0.0), Value((y_113385 + 0.13)), listed({Value(0.0), TX(4232)}), listed({Value(0.5), TX(18161)}), listed({Value(1.0), TX(4232)})}; invoke(t281659, NM(266), SITE(186397), t281660, uint32_t(7)); }); }), G.INK22_5923, Value(0.004), Value(0.003)}; invoke(t281657, NM(158), SITE(186398), t281658, uint32_t(8)); }); });
for (Walk t281661(listed({listed({Value(0.28), Value((y_113385 + 0.16))}), listed({Value(0.28), Value((y_113385 + 0.06))}), listed({Value(0.36), Value(y_113385)}), listed({Value(0.46), Value(y_113385)})})); t281661.next();) { const Value t281662 = listOf(t281661.now()); Value a2_113387 = element(t281662, 0.0); Value b_113388 = element(t281662, 1.0);
{
(void)({ const Value t281663 = p_113382; ({ const Value t281664[] = {a2_113387, b_113388, Value(0.0085), TX(18161), G.INK22_5923, Value(0.0016)}; invoke(t281663, NM(143), SITE(186399), t281664, uint32_t(6)); }); });
(void)({ const Value t281665 = p_113382; ({ const Value t281666[] = {Value((num(a2_113387) - 0.002)), add(b_113388, Value(0.002)), Value(0.003), TX(383), Value(0.0)}; invoke(t281665, NM(143), SITE(186400), t281666, uint32_t(5)); }); });
}
}
(void)({ const Value t281667 = p_113382; ({ const Value t281668[] = {Value(0.36), Value((y_113385 + 0.02)), Value(0.15), Value(0.26), TX(17484), G.INK22_5923, Value(0.02), Value(0.003)}; invoke(t281667, NM(158), SITE(186401), t281668, uint32_t(8)); }); });
(void)({ const Value t281669 = p_113382; ({ const Value t281670[] = {Value(0.375), Value((y_113385 + 0.03)), Value(0.02), Value(0.23), TX(4536), Value(0.0)}; invoke(t281669, NM(158), SITE(186402), t281670, uint32_t(6)); }); });
(void)({ const Value t281671 = p_113382; ({ const Value t281672[] = {Value(0.365), Value((y_113385 + 0.25)), Value(0.14), Value(0.02), TX(1747), G.INK22_5923, Value(0.004), Value(0.002)}; invoke(t281671, NM(158), SITE(186403), t281672, uint32_t(8)); }); });
(void)({ const Value t281673 = p_113382; ({ const Value t281674[] = {Value(0.385), Value((y_113385 + 0.27)), Value(0.1), Value(0.06), TX(1747), G.INK22_5923, Value(0.012), Value(0.003)}; invoke(t281673, NM(158), SITE(186404), t281674, uint32_t(8)); }); });
(void)({ const Value t281675 = p_113382; ({ const Value t281676[] = {Value(0.33), Value((y_113385 + 0.1)), Value(0.06), Value(0.03), TX(1747), Value(0.0)}; invoke(t281675, NM(158), SITE(186405), t281676, uint32_t(6)); }); });
(void)({ const Value t281677[] = {p_113382, Value((0.63 + (0.02 * num(took_113386)))), Value(((y_113385 - 0.02) + (0.09 * num(took_113386)))), TX(1747), Value(0.9)}; call(G.MUG_5983, undefined, t281677, uint32_t(5)); });
if (truthy(took_113386)) {
(void)({ double t281679 = ((y_113385 + 0.03) + (0.09 * num(took_113386))); f6350(p_113382, TX(4747), Value(0.82), Value(t281679), Value(0.05), 0.9, ({ Obj* t281678 = object(2); copyInto(t281678, get(G.CUFF_5975, NM(2137), SITE(186406))); t281678->put(NM(145), Value((-1.0))); Value{t281678}; })); });
}
(void)({ const Value t281680[] = {p_113382, t_113383, Value(0.63), Value(((y_113385 + 0.09) + (0.09 * num(took_113386)))), Value(4.0)}; call(G.steam3_5886, undefined, t281680, uint32_t(5)); });
return undefined;
}
// what 178280
Value w21662(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113543 = c[0]; 
return ({ const Value t281997 = p2_113543; ({ const Value t281998[] = {TX(18205), TX(18206), G.INK22_5923, Value(0.004)}; invoke(t281997, NM(248), SITE(186560), t281998, uint32_t(4)); }); });
}
// laughnear 178466
Value w21698(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113654 = c[0]; 
return ({ const Value t282272[] = {Value(1.7), Value(0.0), Value(function(w21699, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4794), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w21700, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282272, uint32_t(4)); });
}
// function 179626
Value w21934(const Call& c) { (void)c;     Value q2_114195 = c[0]; 
return element(q2_114195, 0.0);
}
// function 179648
Value w21949(const Call& c) { (void)c;     Value c2_114226 = c[0]; 
return get(c2_114226, NM(2040), SITE(188828));
}
// peek 181239
Value w22166(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285741 = get(G.body2_6013, NM(18), SITE(190122)); ({ const Value t285742[] = {TX(5091)}; invoke(t285741, NM(241), SITE(190123), t285742, uint32_t(1)); }); });
(void)({ const Value t285743[] = {G.peekT_6206}; call(global(NM(1250), SITE(190124)), undefined, t285743, uint32_t(1)); });
(void)(G.peekT_6206 = ({ const Value t285744[] = {Value(function(w22167, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(579), SITE(190125)), undefined, t285744, uint32_t(2)); }));
return undefined;
}
// function 181718
Value w22289(const Call& c) { (void)c;     Value a2_114686 = c[0]; 
return listed({element(a2_114686, 0.0), element(a2_114686, 1.0)});
}
// tour 182411
Value w22412(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_6330;
}
// still11 182534
Value w22453(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_6020, NM(577), SITE(191428)), NM(1907), SITE(191429)), Value(3.0), 0) && !((equal(get(G.S36_6039, NM(1158), SITE(191430)), TX(39)) && less(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// function 182572
Value w22478(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t287314 = true; set(G.S36_6039, NM(1785), Value(t287314), SITE(191451)); t287314; });
(void)({ const Value t287315 = G.host3_6020; ({ const Value t287316[] = {TX(4961), made(SHAPE(67), {Value(0.0)})}; invoke(t287315, NM(2387), SITE(191452), t287316, uint32_t(2)); }); });
return undefined;
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)f139, "germanykit.js:6 art"}, {(const void*)w139, "germanykit.js:6 art"},
{(const void*)w391, "road.js:170 function"},
{(const void*)w403, "road.js:28 function"},
{(const void*)f451, "road.js:196 of3"}, {(const void*)w451, "road.js:196 of3"},
{(const void*)w524, "carforms.js:384 function"},
{(const void*)f558, "carpipes.js:42 tube2"},
{(const void*)w576, "carart.js:1218 function"},
{(const void*)f582, "carart.js:1224 go4"},
{(const void*)w623, "carart.js:1301 function"},
{(const void*)w631, "carart.js:1356 function"},
{(const void*)f796, "figure.js:200 ln"},
{(const void*)w858, "figure.js:212 ticket"},
{(const void*)w875, "figure.js:214 plug"},
{(const void*)w884, "figure.js:215 case2"},
{(const void*)w889, "figure.js:215 headload"},
{(const void*)f964, "wildkin.js:96 legs"},
{(const void*)f1045, "stationkinds.js:142 g"},
{(const void*)w1144, "restplace.js:76 function"},
{(const void*)g1240, "stationlocal.js:103 function"}, {(const void*)w1240, "stationlocal.js:103 function"},
{(const void*)g1353, "stationwild.js:10 function"}, {(const void*)w1353, "stationwild.js:10 function"},
{(const void*)g1383, "stationwild.js:23 function"}, {(const void*)w1383, "stationwild.js:23 function"},
{(const void*)g1480, "stationwild.js:61 function"}, {(const void*)w1480, "stationwild.js:61 function"},
{(const void*)w1525, "stationrest.js:54 function"},
{(const void*)w1602, "stationmoonrest.js:32 function"},
{(const void*)g1634, "stationplays.js:25 poo"}, {(const void*)w1634, "stationplays.js:25 poo"},
{(const void*)g1668, "stationmoon.js:19 function"}, {(const void*)w1668, "stationmoon.js:19 function"},
{(const void*)w1672, "stationmoon.js:20 function"},
{(const void*)g1712, "stationmoon.js:34 function"}, {(const void*)w1712, "stationmoon.js:34 function"},
{(const void*)f1737, "stationway.js:44 hit3"},
{(const void*)f1743, "stationway.js:58 wall5"},
{(const void*)f1756, "africabeasts.js:83 wild2"},
{(const void*)w1991, "roadpaint.js:72 function"},
{(const void*)w2014, "roadpaint.js:86 function"},
{(const void*)f2068, "lightview.js:8 mistOf"},
{(const void*)f2076, "lightview.js:36 dazzle"},
{(const void*)w2192, "roadview.js:500 function"},
{(const void*)w2260, "roadview.js:612 function"},
{(const void*)f2353, "roadview.js:813 zOf2"},
{(const void*)f2437, "roadview.js:324 open11"}, {(const void*)w2437, "roadview.js:324 open11"},
{(const void*)f2497, "roadview.js:880 near13"},
{(const void*)f2621, "nevadaland.js:57 rounds"},
{(const void*)f2689, "nevadaland.js:181 r"}, {(const void*)w2689, "nevadaland.js:181 r"},
{(const void*)f2696, "nevadacanyon.js:43 f3"},
{(const void*)f2706, "nevadalittles.js:192 ride4"},
{(const void*)w2719, "nevadacity.js:141 function"},
{(const void*)w2803, "africaview.js:133 function"},
{(const void*)f2809, "africaview.js:143 y"},
{(const void*)f2894, "asiaview.js:150 r"},
{(const void*)w2899, "asiaview.js:162 function"},
{(const void*)w3012, "africaplaces.js:90 function"},
{(const void*)f3192, "mooncity.js:28 put"},
{(const void*)f3195, "mooncity.js:31 r"},
{(const void*)f3328, "mooncity.js:185 t"},
{(const void*)f3336, "mooncity.js:193 side7"},
{(const void*)w3387, "moonsky.js:16 function"},
{(const void*)f3395, "moonsky.js:30 picture2"},
{(const void*)w3419, "moonlockview.js:57 tint"},
{(const void*)w3431, "moonlockview.js:90 function"},
{(const void*)w3442, "moonlockview.js:107 function"},
{(const void*)f3457, "mooncars.js:27 extra"},
{(const void*)w3551, "japankit.js:170 function"},
{(const void*)w3658, "japantokyo.js:197 function"},
{(const void*)w3859, "gorge.js:56 function"},
{(const void*)w3876, "gorge.js:78 brush"},
{(const void*)w3894, "bridges.js:30 function"},
{(const void*)w3900, "bridges.js:43 function"},
{(const void*)w3906, "bridges.js:48 function"},
{(const void*)w3973, "earth.js:85 function"},
{(const void*)f4044, "gallery.js:16 strip5"},
{(const void*)w4064, "portal.js:37 function"},
{(const void*)w4094, "borewall.js:36 function"},
{(const void*)f4116, "fans.js:31 h4"},
{(const void*)w4151, "sites.js:318 function"},
{(const void*)f4218, "canyon.js:36 temples"},
{(const void*)w4370, "form3.js:138 function"},
{(const void*)f4432, "houses.js:32 H6"},
{(const void*)w4446, "houses.js:43 sheet"},
{(const void*)f4539, "meet.js:18 face5"},
{(const void*)f4595, "tokyo.js:6 tokyo"},
{(const void*)w4611, "tokyo.js:35 function"},
{(const void*)w4761, "solid.js:50 function"},
{(const void*)w4807, "solid.js:76 function"},
{(const void*)f4924, "traffic.js:149 big"},
{(const void*)f4930, "traffic.js:155 screen3"},
{(const void*)w4979, "fleet.js:11 function"},
{(const void*)f5064, "scene.js:200 limb5"},
{(const void*)w5119, "ground.js:28 function"},
{(const void*)f5235, "builder.js:34 start3"},
{(const void*)f5340, "career.js:195 makeCar"}, {(const void*)w5340, "career.js:195 makeCar"},
{(const void*)w5369, "career.js:359 function"},
{(const void*)w5374, "career.js:363 ptip"},
{(const void*)w5510, "career.js:866 function"},
{(const void*)w5530, "career.js:900 function"},
{(const void*)w5554, "career.js:926 function"},
{(const void*)w5570, "career.js:942 function"},
{(const void*)w5670, "shopmarta.js:20 function"},
{(const void*)f5682, "shopunder.js:15 down3"},
{(const void*)f5767, "shopollie.js:128 extras"}, {(const void*)w5767, "shopollie.js:128 extras"},
{(const void*)f6004, "shopshed.js:222 smells"}, {(const void*)w6004, "shopshed.js:222 smells"},
{(const void*)f6146, "shopacts.js:52 small10"},
{(const void*)f6353, "storynear.js:89 crease"},
{(const void*)w6364, "storyart.js:154 live"},
{(const void*)w6408, "main.js:216 function"},
{(const void*)w6510, "draw.js:39 function"},
{(const void*)w6519, "draw.js:70 firm"},
{(const void*)w6547, "draw.js:134 draw"},
{(const void*)w6572, "draw.js:197 bigSpeed"},
{(const void*)w6592, "draw.js:232 eights"},
{(const void*)w6717, "dials2.js:72 function"},
{(const void*)w6737, "dials2.js:145 live"},
{(const void*)w6792, "dials2.js:288 function"},
{(const void*)w6803, "dials2.js:316 function"},
{(const void*)w6824, "dials2.js:363 live"},
{(const void*)w6876, "dials.js:26 oil"},
{(const void*)w6885, "dials.js:43 cap"},
{(const void*)w7110, "dials.js:434 live"},
{(const void*)w7139, "dials.js:487 setCar"},
{(const void*)w7160, "dials.js:551 function"},
{(const void*)w7312, "clocks.js:324 function"},
{(const void*)w7338, "report.js:20 function"},
{(const void*)w7385, "ready.js:35 draw"},
{(const void*)w7445, "motion.js:138 tail"},
{(const void*)w7496, "townfolk.js:29 placeNear"},
{(const void*)w7523, "shadows.js:11 rings"},
{(const void*)w7528, "many.js:27 townAt"},
{(const void*)w7543, "germanykit.js:5 snowOn"},
{(const void*)w7591, "water.js:59 sight"},
{(const void*)w7665, "germanchurches.js:6 win"},
{(const void*)w7678, "germanchurches.js:26 draw"},
{(const void*)w7704, "germanydom.js:20 function"},
{(const void*)w7717, "germanydom.js:45 sure"},
{(const void*)w7758, "pumproofs.js:18 familyOf"},
{(const void*)w7772, "pumproofs.js:30 thick"},
{(const void*)w8037, "germanysights.js:116 brickchurch"},
{(const void*)w8125, "germanyland.js:102 lookOf2"},
{(const void*)w8262, "europe.js:44 species"},
{(const void*)w8396, "carpipes.js:18 function"},
{(const void*)w8549, "roadfast.js:12 in"},
{(const void*)w8611, "roadclose.js:49 function"},
{(const void*)w8621, "roadclose.js:76 thin"},
{(const void*)w8670, "roadroom.js:42 find"},
{(const void*)w8692, "roadhand.js:13 lane"},
{(const void*)w8755, "traffic.js:19 constructor"},
{(const void*)w8844, "figure.js:21 wave"},
{(const void*)w8848, "figure.js:25 lick"},
{(const void*)w8862, "figure.js:39 sit"},
{(const void*)w8916, "figure.js:94 read"},
{(const void*)w8934, "figure.js:112 scratch"},
{(const void*)f8968, "fauna.js:13 f3"},
{(const void*)w9032, "roadside.js:31 wet"},
{(const void*)w9118, "stationroom.js:26 function"},
{(const void*)w9149, "stationkinds.js:51 passhotel"},
{(const void*)w9203, "roadstop.js:113 step"},
{(const void*)w9228, "roadstop.js:144 move"},
{(const void*)w9248, "restplace.js:16 lookOf3"},
{(const void*)g9325, "stationplays.js:77 function"}, {(const void*)w9325, "stationplays.js:77 function"},
{(const void*)w9534, "stationlife.js:177 function"},
{(const void*)w9639, "stationlife.js:263 flowers"},
{(const void*)w9675, "roadsky.js:70 paraglider"},
{(const void*)w9721, "shopwrecks.js:1 field"},
{(const void*)f9847, "roadage.js:92 someLane"}, {(const void*)w9847, "roadage.js:92 someLane"},
{(const void*)w9862, "roadage.js:118 function"},
{(const void*)w10005, "weather.js:45 mmh"},
{(const void*)w10006, "weather.js:50 film"},
{(const void*)w10169, "weatherview.js:81 road"},
{(const void*)w10177, "weatherview.js:89 function"},
{(const void*)w10227, "shopthings.js:29 o"},
{(const void*)w10298, "shopthings.js:128 function"},
{(const void*)w10441, "light.js:148 S6"},
{(const void*)w10450, "light.js:183 speck"},
{(const void*)w10464, "stills.js:21 drop"},
{(const void*)w10468, "stills.js:32 function"},
{(const void*)w10665, "alpsland.js:5 lago"},
{(const void*)w10694, "alpsland.js:34 function"},
{(const void*)w10726, "alpsregions.js:7 function"},
{(const void*)w10784, "alpslittles.js:62 summitcross"},
{(const void*)w10789, "alpslittles.js:70 bikers"},
{(const void*)w10804, "alps.js:9 function"},
{(const void*)w10816, "alps.js:65 cypress"},
{(const void*)w10847, "nevadaview.js:20 function"},
{(const void*)w10877, "nevadaview.js:62 rig"},
{(const void*)w10986, "nevadaview.js:342 function"},
{(const void*)w11036, "nevadaland.js:76 share"},
{(const void*)w11054, "nevadaland.js:143 function"},
{(const void*)w11055, "nevadaland.js:143 function"},
{(const void*)w11079, "nevadaregions.js:8 function"},
{(const void*)w11124, "nevadasights.js:6 day6"},
{(const void*)f11178, "nevadasights.js:62 of3"},
{(const void*)w11179, "nevadasights.js:62 function"},
{(const void*)w11202, "nevadasights.js:92 speedboats"},
{(const void*)w11267, "nevadasights.js:163 function"},
{(const void*)w11272, "nevadalittles.js:9 function"},
{(const void*)w11304, "nevadalittles.js:44 lowjets"},
{(const void*)w11363, "nevadalittles.js:121 logpile"},
{(const void*)w11533, "africaplants.js:25 reed"},
{(const void*)w11574, "africahouses.js:34 smoke2"},
{(const void*)w11579, "africahouses.js:57 goats"},
{(const void*)w11613, "africalittles.js:41 vulturetree"},
{(const void*)w11638, "africalittles.js:56 function"},
{(const void*)w11644, "africalittles.js:62 pupils"},
{(const void*)w11708, "africaview.js:27 function"},
{(const void*)w11751, "africaview.js:64 waterfall"},
{(const void*)w11761, "africaview.js:71 function"},
{(const void*)w11855, "africamarket.js:33 function"},
{(const void*)f12040, "asiaview.js:343 H6"},
{(const void*)w12077, "asiaplaces.js:7 shade5"},
{(const void*)w12123, "asiaplaces.js:181 rainbow"},
{(const void*)w12156, "asiaplaces.js:214 monkeybridge"},
{(const void*)w12250, "africaplaces.js:158 citygate"},
{(const void*)w12483, "asia.js:44 species"},
{(const void*)f12566, "floridaview.js:155 q2"},
{(const void*)w12649, "floridaview.js:254 iguana"},
{(const void*)w12710, "floridaplaces.js:13 folkAt"},
{(const void*)w12839, "floridaplaces.js:242 minigolf"},
{(const void*)w12905, "floridacity.js:43 front2"},
{(const void*)w12975, "florida.js:121 function"},
{(const void*)w13133, "moontown.js:76 kid2"},
{(const void*)w13198, "mooncity.js:24 function"},
{(const void*)w13226, "mooncity.js:127 b"},
{(const void*)w13388, "dreamview.js:99 blinker"},
{(const void*)w13441, "dreamview.js:192 function"},
{(const void*)w13454, "dream.js:34 species"},
{(const void*)w13578, "japantokyo.js:153 neon"},
{(const void*)w13612, "japantowns.js:43 storehouse"},
{(const void*)w13622, "japansights.js:14 pole"},
{(const void*)w13707, "japanplaces.js:96 reflect"},
{(const void*)w13708, "japanplaces.js:98 rim"},
{(const void*)w13886, "japan.js:6 N34"},
{(const void*)w13898, "japan.js:25 SHORE2"},
{(const void*)w13998, "stamps.js:77 function"},
{(const void*)w14042, "earth.js:110 lerp32"},
{(const void*)f14071, "roofs.js:59 at15"},
{(const void*)f14135, "rails.js:30 quad2"},
{(const void*)w14301, "sites.js:184 up"},
{(const void*)w14303, "sites.js:189 up"},
{(const void*)w14381, "backs.js:10 europe"},
{(const void*)w14458, "moon.js:56 function"},
{(const void*)w14522, "moon.js:114 function"},
{(const void*)f14579, "moon.js:155 at15"}, {(const void*)w14579, "moon.js:155 at15"},
{(const void*)w14597, "moon.js:158 o"},
{(const void*)f14640, "moon.js:173 left"},
{(const void*)w14698, "form3.js:9 span22"},
{(const void*)w14705, "form3.js:12 cross3"},
{(const void*)w14716, "form3.js:92 without3"},
{(const void*)w15089, "scene.js:307 function"},
{(const void*)w15094, "scene.js:320 function"},
{(const void*)w15112, "scene.js:348 function"},
{(const void*)w15233, "pen.js:24 _"},
{(const void*)w15264, "solid.js:4 css5"},
{(const void*)w15265, "solid.js:4 function"},
{(const void*)w15409, "traffic.js:277 lid"},
{(const void*)w15479, "traffic.js:409 back"},
{(const void*)w15553, "traffic.js:530 tyre"},
{(const void*)w15655, "traffic.js:676 function"},
{(const void*)w15696, "eight.js:324 front"},
{(const void*)w15733, "v12.js:88 draw"},
{(const void*)w15835, "young.js:676 bonnet"},
{(const void*)w15866, "street.js:90 dash"},
{(const void*)w15889, "street.js:305 dash"},
{(const void*)w15893, "street.js:325 rear"},
{(const void*)w15904, "street.js:445 front"},
{(const void*)w16031, "cars3.js:200 dash"},
{(const void*)w16043, "cars3.js:316 bonnet"},
{(const void*)w16078, "cars2.js:179 function"},
{(const void*)w16282, "maker.js:8 fill"},
{(const void*)w16446, "rubber.js:5 clamp14"},
{(const void*)w16454, "rubber.js:23 left"},
{(const void*)w16524, "hall.js:9 function"},
{(const void*)w16559, "view.js:36 sure"},
{(const void*)w16565, "view.js:57 function"},
{(const void*)w16589, "view.js:78 function"},
{(const void*)f16603, "view.js:95 all6"},
{(const void*)w16699, "young.js:21 door"},
{(const void*)w16831, "glass.js:3 ease7"},
{(const void*)w16835, "glass.js:3 function"},
{(const void*)w16984, "scene.js:443 tyres"},
{(const void*)w16996, "scene.js:533 wall"},
{(const void*)f17019, "scene.js:609 T5"},
{(const void*)w17053, "crash.js:9 ease10"},
{(const void*)w17111, "ride.js:23 set8"},
{(const void*)w17341, "crowd.js:202 moods"},
{(const void*)w17357, "crowd.js:230 function"},
{(const void*)w17455, "surroundlife.js:54 function"},
{(const void*)w17549, "surroundlife.js:154 function"},
{(const void*)w17683, "surround.js:83 function"},
{(const void*)w17758, "surround.js:161 function"},
{(const void*)w17776, "surround.js:166 function"},
{(const void*)w18012, "announcer.js:33 tend"},
{(const void*)w18045, "announcer.js:70 function"},
{(const void*)w18050, "announcer.js:76 pick"},
{(const void*)w18072, "announcer.js:95 function"},
{(const void*)w18094, "announcer.js:113 function"},
{(const void*)w18227, "venue.js:88 function"},
{(const void*)f18236, "venue.js:103 put7"},
{(const void*)w18266, "venue.js:128 function"},
{(const void*)w18331, "roadaid.js:11 clear"},
{(const void*)w18367, "tour.js:36 rare"},
{(const void*)f18452, "tour.js:208 draw4"},
{(const void*)w18490, "tilt.js:11 reset"},
{(const void*)w18685, "story.js:132 ask"},
{(const void*)w18774, "story.js:286 lines"},
{(const void*)w18847, "story.js:415 none"},
{(const void*)w18857, "story.js:430 tease"},
{(const void*)w19033, "career.js:315 told3"},
{(const void*)w19146, "career.js:500 ok"},
{(const void*)w19268, "career.js:638 price"},
{(const void*)w19364, "career.js:966 function"},
{(const void*)w19454, "career.js:1034 paint"},
{(const void*)w19724, "shopollie.js:1 still"},
{(const void*)w19747, "shopollie.js:13 rest3"},
{(const void*)w19762, "shopollie.js:42 function"},
{(const void*)w20037, "shophome.js:93 function"},
{(const void*)w20069, "shophome.js:130 function"},
{(const void*)w20117, "shopshed.js:5 S19"},
{(const void*)w20133, "shopshed.js:49 function"},
{(const void*)w20230, "shopshed.js:177 function"},
{(const void*)w20355, "shoplife.js:37 function"},
{(const void*)w20380, "shoplife.js:46 at"},
{(const void*)w20453, "shopsound.js:25 open"},
{(const void*)w20486, "shopsound.js:67 silence"},
{(const void*)w20517, "shop.js:48 function"},
{(const void*)w20522, "shop.js:54 view"},
{(const void*)w20561, "shop.js:92 function"},
{(const void*)w20668, "shopdeal.js:54 function"},
{(const void*)w20708, "shopbig.js:48 function"},
{(const void*)w20811, "firstplaces.js:101 function"},
{(const void*)f20945, "firstevening.js:175 n0"},
{(const void*)w20992, "tin.js:44 function"},
{(const void*)w21043, "tin.js:118 function"},
{(const void*)w21045, "lastweek.js:24 constructor"},
{(const void*)w21089, "weekcard.js:27 auto"},
{(const void*)w21154, "weekcard.js:102 function"},
{(const void*)w21175, "weekcard.js:116 live"},
{(const void*)w21199, "weekcard.js:131 function"},
{(const void*)w21234, "weekcard.js:152 function"},
{(const void*)w21242, "weekcard.js:158 function"},
{(const void*)w21327, "storyart.js:22 trees2"},
{(const void*)w21353, "storyart.js:45 inside11"},
{(const void*)w21364, "storyart.js:60 function"},
{(const void*)w21372, "storyart.js:66 under12"},
{(const void*)w21405, "storyart.js:91 function"},
{(const void*)w21475, "storyart.js:123 over"},
{(const void*)w21477, "storyart.js:124 railbroke"},
{(const void*)w21586, "storyart.js:185 function"},
{(const void*)w21611, "storyart.js:192 live"},
{(const void*)w21662, "storyart.js:209 what"},
{(const void*)w21698, "storyart.js:223 laughnear"},
{(const void*)w21934, "careerview.js:237 function"},
{(const void*)w21949, "careerview.js:250 function"},
{(const void*)w22166, "main.js:301 peek"},
{(const void*)w22289, "main.js:413 function"},
{(const void*)w22412, "main.js:528 tour"},
{(const void*)w22453, "main.js:548 still11"},
{(const void*)w22478, "main.js:552 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
