#include "game.hpp"
// h4 9305
Value f35(double e_7281, Value w_7248, Value side7_7252, double f3_7250, double j_7251) { Globals& G = *now_; 
return ({ const Value t386[] = {get(w_7248, NM(106), SITE(286)), Value(((5210.0 + e_7281) + (less(side7_7252, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_7250), Value(j_7251)}; call(G.hash_224, undefined, t386, uint32_t(4)); });
}
// r 9558
Value f64(Value n4_7435, Value i_7427) { Globals& G = *now_; 
return ({ const Value t577[] = {get(i_7427, NM(106), SITE(458)), n4_7435, Value(0.0)}; call(G.hash_224, undefined, t577, uint32_t(3)); });
}
Value w64(const Call& c) { (void)c; const Value i_7427 = c.fn->held_()[0]; return Value(f64(c[0], i_7427)); }
// man4 15060
Value f262(double x_9125, double q2_9126, double up6_9127, Value P14_9090, Value a2_9091, Value b_9092, Value seed2_9096, Value K_9089, Value L3_9098, double on13_9100) { Globals& G = *now_; if (missing(up6_9127)) up6_9127 = 0.5; 
double t_9128 = (1.6 + (0.16 * num(f257(q2_9126, 3.0, seed2_9096)))); double y_9129 = (-0.35);
(void)({ Value t3689; t3689 = ({ const Value t3690 = P14_9090; const Value t3691 = get(t3690, NM(231), SITE(2329)); if (t3691.none()) goto L3688; ({ const Value t3692[] = {add(a2_9091, Value(x_9125)), add(add(b_9092, Value(y_9129)), Value(t_9128)), Value(0.125), f258(G.SKIN2_565, up6_9127, K_9089, L3_9098, on13_9100), Value(false)}; call(t3691, t3690, t3692, uint32_t(5)); }); }); L3688: t3689; });
if (!truthy(get(P14_9090, NM(231), SITE(2330)))) {
(void)f261((x_9125 - 0.11), ((y_9129 + t_9128) - 0.12), Value(0.22), 0.24, G.SKIN2_565, up6_9127, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
}
(void)f261((x_9125 - 0.22), (y_9129 + 0.72), Value(0.44), (t_9128 - 0.88), ({ Value t3693 = G.CLOTH_561; element(t3693, double(i32((num(f257(q2_9126, 4.0, seed2_9096)) * 6.0)) | i32(0.0))); }), up6_9127, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
(void)f261((x_9125 - 0.16), Jmax(0.0, y_9129), Value(0.32), (0.72 - Jmax(0.0, (-y_9129))), G.DARK3_564, up6_9127, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
return undefined;
}
// heartIn 17138
Value f292(Value K_9356, Value t_9357) { Globals& G = *now_; 
for (Walk t4176(({ const Value t4177[] = {get(K_9356, NM(119), SITE(2618)), t_9357}; call(G.heartsOf_621, undefined, t4177, uint32_t(2)); })); t4176.next();) { Value q2_9358 = t4176.now();
{
double m3_9359 = ({ Value t4179 = get(K_9356, NM(181), SITE(2619)); (num(t4179) / num(({ Value t4178 = get(q2_9358, NM(108), SITE(2620)); add(t4178, get(K_9356, NM(285), SITE(2621))); }))); }); Value x_9360 = ({ const Value t4180 = K_9356; ({ const Value t4181[] = {get(q2_9358, NM(77), SITE(2622)), get(q2_9358, NM(108), SITE(2623))}; invoke(t4180, NM(296), SITE(2624), t4181, uint32_t(2)); }); }); double w_9361 = ((num(get(({ Value t4182 = G.CHURCH_496; element(t4182, get(q2_9358, NM(56), SITE(2625))); }), NM(4), SITE(2626))) / 2.0) * m3_9359);
if ((({ double t4183 = (num(x_9360) - w_9361); less(Value(t4183), add(get(K_9356, NM(300), SITE(2627)), Value(40.0)), 0); }) && ({ Value t4184 = add(x_9360, Value(w_9361)); less(t4184, Value(((num(get(get(K_9356, NM(82), SITE(2628)), NM(7), SITE(2629))) - 40.0) - (24.0 * m3_9359))), 1); }))) {
(void)f293(K_9356, q2_9358, made(SHAPE(37), {x_9360, add(({ const Value t4185 = K_9356; ({ const Value t4186[] = {({ const Value t4187 = get(K_9356, NM(78), SITE(2630)); ({ const Value t4188[] = {Value((num(get(q2_9358, NM(77), SITE(2631))) - 10.0)), get(q2_9358, NM(108), SITE(2632))}; invoke(t4187, NM(53), SITE(2633), t4188, uint32_t(2)); }); }), get(q2_9358, NM(108), SITE(2634))}; invoke(t4185, NM(297), SITE(2635), t4186, uint32_t(2)); }); }), Value(1.0)), Value(m3_9359)}));
}
}
}
return undefined;
}
// function 19263
Value w330(const Call& c) { (void)c;   const Value put6_9533 = c.fn->held_()[0]; Box* top2_9501 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_9682 = c.fn->held_()[2]; const Value high4_9519 = c.fn->held_()[3]; const Value humps_9517 = c.fn->held_()[4]; const double m3_9508 = num(c.fn->held_()[5]); const Value X_9506 = c.fn->held_()[6]; const Value E2_9514 = c.fn->held_()[7]; const Value H6_9512 = c.fn->held_()[8]; const Value G16_9513 = c.fn->held_()[9]; const Value c2_9488 = c.fn->held_()[10]; const Value items_9530 = c.fn->held_()[11];  Value o_9684 = c[0]; Value i_9685 = c[1]; 
return ({ Value t4907 = ({ Value t4899 = get(o_9684, NM(7), SITE(3052)); add(t4899, Value((num(get(o_9684, NM(58), SITE(3053))) / 2.0))); }); f323(TX(173), t4907, made(SHAPE(59), {Value((({ Value t4905 = get(o_9684, NM(7), SITE(3058)); less(t4905, top2_9501->v, 0); }) ? (num(lengthOf(({ const Value t4900 = pins2_9682; ({ const Value t4901[] = {Value(function(w331, "", 1, {Value(reinterpret_cast<uint64_t>(top2_9501), 0)}, 2))}; invoke(t4900, NM(52), SITE(3054), t4901, uint32_t(1)); }); }), SITE(3055))) - num(i_9685)) : ({ Value t4904 = add(i_9685, Value(1.0)); (num(t4904) - num(lengthOf(({ const Value t4902 = pins2_9682; ({ const Value t4903[] = {Value(function(w332, "", 1, {Value(reinterpret_cast<uint64_t>(top2_9501), 0)}, 2))}; invoke(t4902, NM(52), SITE(3056), t4903, uint32_t(1)); }); }), SITE(3057)))); }))), Value(Jround(num(element(f318(({ Value t4906 = get(o_9684, NM(7), SITE(3059)); add(t4906, Value((num(get(o_9684, NM(58), SITE(3060))) / 2.0))); }), humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 0.0))))}), c2_9488, items_9530); });
}
// ahead3 19602
Value f438(Value s2_10022, Value kind4_10023, Value max12_10024, Value list5_9483, Box* land_9422, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; if (missing(max12_10024)) max12_10024 = Value((200.0 * G.KM_659)); 
{ Value a2_10025 = s2_10022;
for (; ({ Value t5309 = a2_10025; less(t5309, add(s2_10022, max12_10024), 0); }); (void)(a2_10025 = ({ Value t5307 = a2_10025; add(t5307, Value((40.0 * G.KM_659))); }))) {
{
Value l_10026 = ({ const Value t5312 = ({ Value t5311 = a2_10025; f435(t5311, ({ Value t5310 = a2_10025; add(t5310, Value((40.0 * G.KM_659))); }), kind4_10023, land_9422, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); }); ({ const Value t5313[] = {Value(function(w439, "", 1, {s2_10022}, 2))}; invoke(t5312, NM(355), SITE(3410), t5313, uint32_t(1)); }); });
if (truthy(l_10026)) {
return l_10026;
}
}
} }
return null;
}
Value w438(const Call& c) { (void)c; const Value list5_9483 = c.fn->held_()[0]; Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f438(c[0], c[1], c[2], list5_9483, land_9422, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// lanesEach 19617
Value w443(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_9467 = c.fn->held_()[0]; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10041 = c[0]; 
return ({ const Value t5323[] = {f411(s2_10041, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456, land_9422, REG_9423), Value(1.0)}; call(G.lanesOf_239, undefined, t5323, uint32_t(2)); });
}
// limb6 20705
Value f495(Value l_10506, double t_10507, Value col_10508, Value c2_10492, Value line8_10496, double w_10495, Value tone3_10497) { 
(void)({ const Value t6443 = TX(82); set(c2_10492, NM(157), t6443, SITE(4310)); t6443; });
(void)({ const Value t6444 = c2_10492; invoke(t6444, NM(159), SITE(4311), nullptr, uint32_t(0)); });
(void)({ const Value t6445 = l_10506; ({ const Value t6446[] = {Value(function(w496, "", 2, {c2_10492}, 2))}; invoke(t6445, NM(21), SITE(4312), t6446, uint32_t(1)); }); });
(void)({ const Value t6447 = line8_10496; set(c2_10492, NM(158), t6447, SITE(4313)); t6447; });
(void)({ const double t6448 = (t_10507 + (1.6 * w_10495)); set(c2_10492, NM(162), Value(t6448), SITE(4314)); t6448; });
(void)({ const Value t6449 = c2_10492; invoke(t6449, NM(163), SITE(4315), nullptr, uint32_t(0)); });
(void)({ const Value t6451 = ({ const Value t6450[] = {col_10508}; call(tone3_10497, undefined, t6450, uint32_t(1)); }); set(c2_10492, NM(158), t6451, SITE(4316)); t6451; });
(void)({ const double t6452 = t_10507; set(c2_10492, NM(162), Value(t6452), SITE(4317)); t6452; });
(void)({ const Value t6453 = c2_10492; invoke(t6453, NM(163), SITE(4318), nullptr, uint32_t(0)); });
return undefined;
}
// function 25229
Value w544(const Call& c) { (void)c;     Value q2_10926 = c[0]; 
return element(q2_10926, 0.0);
}
// stinger 25872
Value w631(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t8101 = listed({listed({Value((num(x_10985) - 0.05)), Value((num(y_10986) - 0.04))}), listed({add(x_10985, Value(0.06)), add(y_10986, Value(0.02))})}); f556(t8101, 0.045, ({ const Value t8100[] = {TX(75)}; call(tint4_10977, undefined, t8100, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t8103 = listed({listed({add(x_10985, Value(0.06)), add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.16)), Value((num(y_10986) - 0.02))})}); f556(t8103, 0.022, ({ const Value t8102[] = {TX(419)}; call(tint4_10977, undefined, t8102, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// wing3 27483
Value f700(bool far7_11534, double L3_11491, double rise_11494, Value S110_11497, Value a2_11460, Value flare_11464, Value ph1_11495, Value ph2_11496, Value w_11444, Value b_11461, Value F6_11499, Value q2_11432, Value S210_11498, Value c2_11426, bool near13_11440, Value back5_11453, bool fine_11439, Value tipc_11454, double lw_11442, Value al_11482, Value line8_11443, Value o_11431) { Globals& G = *now_; 
double e_11535 = (far7_11534 ? (-0.46) : 0.36); double l1_11536 = (L3_11491 * 0.45); double l2_11537 = ((L3_11491 * 0.55) * rise_11494); Value W8_11538 = listed({Value(({ Value t10284 = ({ Value t10283 = element(S110_11497, 0.0); add(t10283, Value((num(({ const Value t10282[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_221, undefined, t10282, uint32_t(3)); })) * num(a2_11460)))); }); (num(t10284) - ((num(flare_11464) * 0.1) * L3_11491)); })), ({ Value t10288 = element(S110_11497, 1.0); add(t10288, Value((l1_11536 * num(({ Value t10287 = ({ const Value t10285[] = {ph1_11495}; call(G.sin3_866, undefined, t10285, uint32_t(1)); }); add(t10287, Value((num(({ const Value t10286[] = {ph1_11495}; call(G.cos3_867, undefined, t10286, uint32_t(1)); })) * e_11535))); }))))); })}); Value P1_11539 = listed({Value(({ Value t10289 = element(W8_11538, 0.0); (num(t10289) - (l2_11537 * ((0.42 + (0.3 * (1.0 - rise_11494))) - (num(flare_11464) * 0.1)))); })), ({ Value t10293 = element(W8_11538, 1.0); add(t10293, Value((l2_11537 * num(({ Value t10292 = ({ const Value t10290[] = {ph2_11496}; call(G.sin3_866, undefined, t10290, uint32_t(1)); }); add(t10292, Value((num(({ const Value t10291[] = {ph2_11496}; call(G.cos3_867, undefined, t10291, uint32_t(1)); })) * e_11535))); }))))); })});
Value G16_11540 = listed({({ const Value t10294[] = {element(S110_11497, 0.0), element(W8_11538, 0.0), w_11444}; call(G.mix3_221, undefined, t10294, uint32_t(3)); }), ({ const Value t10295[] = {Value(({ Value t10296 = element(S110_11497, 1.0); (num(t10296) - (num(b_11461) * 0.2)); })), element(W8_11538, 1.0), w_11444}; call(G.mix3_221, undefined, t10295, uint32_t(3)); })}); Value E2_11541 = listed({({ const Value t10297[] = {element(F6_11499, 0.0), element(P1_11539, 0.0), w_11444}; call(G.mix3_221, undefined, t10297, uint32_t(3)); }), ({ const Value t10298[] = {element(F6_11499, 1.0), element(P1_11539, 1.0), w_11444}; call(G.mix3_221, undefined, t10298, uint32_t(3)); })}); Value ch2_11542 = get(q2_11432, NM(827), SITE(6699)); Value t1_11543 = listed({({ const Value t10299[] = {element(S210_11498, 0.0), Value(({ Value t10300 = element(W8_11538, 0.0); (num(t10300) - (num(ch2_11542) * 0.95)); })), w_11444}; call(G.mix3_221, undefined, t10299, uint32_t(3)); }), ({ const Value t10301[] = {element(S210_11498, 1.0), Value(({ Value t10302 = element(W8_11538, 1.0); (num(t10302) - ((l1_11536 * 0.02) * num(w_11444))); })), w_11444}; call(G.mix3_221, undefined, t10301, uint32_t(3)); })}); Value t2_11544 = listed({({ const Value t10303[] = {element(F6_11499, 0.0), ({ const Value t10304[] = {Value(({ Value t10305 = element(W8_11538, 0.0); (num(t10305) - (num(ch2_11542) * 0.75)); })), Value(({ Value t10306 = element(P1_11539, 0.0); (num(t10306) - (num(ch2_11542) * 0.25)); })), Value(0.55)}; call(G.mix3_221, undefined, t10304, uint32_t(3)); }), w_11444}; call(G.mix3_221, undefined, t10303, uint32_t(3)); }), ({ const Value t10307[] = {add(element(F6_11499, 1.0), Value(0.01)), ({ const Value t10308[] = {element(W8_11538, 1.0), element(P1_11539, 1.0), Value(0.55)}; call(G.mix3_221, undefined, t10308, uint32_t(3)); }), w_11444}; call(G.mix3_221, undefined, t10307, uint32_t(3)); })}); Value root_11545 = listed({Value(({ Value t10309 = element(S210_11498, 0.0); (num(t10309) - ((num(ch2_11542) * 0.15) * num(w_11444))); })), element(S210_11498, 1.0)});
(void)({ const Value t10310 = c2_11426; invoke(t10310, NM(159), SITE(6700), nullptr, uint32_t(0)); });
(void)({ const Value t10311 = c2_11426; ({ Arr* t10312 = array(1); spread(t10312, S110_11497); const Value t10312r = invoke(t10311, NM(166), SITE(6701), t10312->a, uint32_t(t10312->n)); keep(t10312); t10312r; }); });
(void)({ const Value t10313[] = {c2_11426, ({ Value t10315 = ({ const Value t10314[] = {element(S110_11497, 0.0), element(G16_11540, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10314, uint32_t(3)); }); add(t10315, Value((0.06 * num(a2_11460)))); }), ({ const Value t10316[] = {element(S110_11497, 1.0), element(G16_11540, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10316, uint32_t(3)); }), G16_11540}; call(G.curveTo_916, undefined, t10313, uint32_t(4)); });
(void)({ const Value t10317[] = {c2_11426, ({ Value t10319 = ({ const Value t10318[] = {element(G16_11540, 0.0), element(E2_11541, 0.0), Value(0.4)}; call(G.mix3_221, undefined, t10318, uint32_t(3)); }); add(t10319, Value(((num(ch2_11542) * 0.14) * num(w_11444)))); }), ({ const Value t10320[] = {element(G16_11540, 1.0), element(E2_11541, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10320, uint32_t(3)); }), E2_11541}; call(G.curveTo_916, undefined, t10317, uint32_t(4)); });
if (truthy(({ const Value t10321 = get(q2_11432, NM(828), SITE(6702)); !truthy(t10321) ? t10321 : Value(near13_11440); }))) {
{
Value d_11547 = listed({Value(({ Value t10322 = element(E2_11541, 0.0); (num(t10322) - num(element(G16_11540, 0.0))); })), Value(({ Value t10323 = element(E2_11541, 1.0); (num(t10323) - num(element(G16_11540, 1.0))); }))});
{ double i_11548 = 1.0;
for (; (i_11548 <= 4.0); (i_11548 = (i_11548 + 1.0))) {
{
double s2_11549 = (1.0 - (i_11548 * 0.16));
(void)({ const Value t10325 = c2_11426; ({ const Value t10326[] = {Value(({ double t10330 = ({ Value t10328 = element(E2_11541, 0.0); (num(t10328) - (({ double t10327 = (num(element(d_11547, 0.0)) * 0.2); (t10327 * i_11548); }) * 0.55)); }); (t10330 - ({ double t10329 = (num(ch2_11542) * 0.1); (t10329 * i_11548); })); })), Value(({ Value t10332 = element(E2_11541, 1.0); (num(t10332) - (({ double t10331 = (num(element(d_11547, 1.0)) * 0.2); (t10331 * i_11548); }) * 0.6)); }))}; invoke(t10325, NM(165), SITE(6703), t10326, uint32_t(2)); }); });
(void)({ const Value t10333 = c2_11426; ({ const Value t10334[] = {Value(({ Value t10337 = ({ Value t10335 = element(G16_11540, 0.0); add(t10335, Value((num(element(d_11547, 0.0)) * (s2_11549 + 0.1)))); }); (num(t10337) - ({ double t10336 = (num(ch2_11542) * 0.2); (t10336 * (i_11548 + 0.3)); })); })), ({ Value t10338 = element(G16_11540, 1.0); add(t10338, Value((num(element(d_11547, 1.0)) * (s2_11549 + 0.06)))); })}; invoke(t10333, NM(165), SITE(6704), t10334, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t10339[] = {c2_11426, Value(({ Value t10341 = ({ const Value t10340[] = {element(E2_11541, 0.0), element(t2_11544, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10340, uint32_t(3)); }); (num(t10341) - (num(ch2_11542) * 0.1)); })), ({ const Value t10342[] = {element(E2_11541, 1.0), element(t2_11544, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10342, uint32_t(3)); }), t2_11544}; call(G.curveTo_916, undefined, t10339, uint32_t(4)); });
(void)({ const Value t10343[] = {c2_11426, Value(({ Value t10345 = ({ const Value t10344[] = {element(t2_11544, 0.0), element(t1_11543, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10344, uint32_t(3)); }); (num(t10345) - (num(ch2_11542) * 0.12)); })), ({ const Value t10346[] = {element(t2_11544, 1.0), element(t1_11543, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10346, uint32_t(3)); }), t1_11543}; call(G.curveTo_916, undefined, t10343, uint32_t(4)); });
(void)({ const Value t10347[] = {c2_11426, Value(({ Value t10349 = ({ const Value t10348[] = {element(t1_11543, 0.0), element(root_11545, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10348, uint32_t(3)); }); (num(t10349) - (num(ch2_11542) * 0.06)); })), ({ const Value t10350[] = {element(t1_11543, 1.0), element(root_11545, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10350, uint32_t(3)); }), root_11545}; call(G.curveTo_916, undefined, t10347, uint32_t(4)); });
(void)({ const Value t10351 = c2_11426; invoke(t10351, NM(164), SITE(6705), nullptr, uint32_t(0)); });
Value col_11546 = (far7_11534 ? ({ const Value t10352[] = {back5_11453, TX(560), Value(0.28)}; call(G.blend3_880, undefined, t10352, uint32_t(3)); }) : back5_11453);
(void)f698(2.0, fine_11439, al_11482, c2_11426, line8_11443, lw_11442);
(void)({ const Value t10353 = col_11546; set(c2_11426, NM(25), t10353, SITE(6706)); t10353; });
(void)({ const Value t10354 = c2_11426; invoke(t10354, NM(161), SITE(6707), nullptr, uint32_t(0)); });
if (fine_11439) {
{
(void)({ const Value t10355 = c2_11426; invoke(t10355, NM(31), SITE(6708), nullptr, uint32_t(0)); });
(void)({ const Value t10356 = c2_11426; invoke(t10356, NM(290), SITE(6709), nullptr, uint32_t(0)); });
Value g_11550 = ({ const Value t10357 = c2_11426; ({ const Value t10358[] = {element(G16_11540, 0.0), element(G16_11540, 1.0), element(E2_11541, 0.0), element(E2_11541, 1.0)}; invoke(t10357, NM(265), SITE(6710), t10358, uint32_t(4)); }); });
(void)({ const Value t10359 = g_11550; ({ const Value t10360[] = {Value(0.0), ({ const Value t10361[] = {tipc_11454, col_11546, Value(1.0)}; call(G.blend3_880, undefined, t10361, uint32_t(3)); })}; invoke(t10359, NM(43), SITE(6711), t10360, uint32_t(2)); }); });
(void)({ const Value t10362 = g_11550; ({ const Value t10363[] = {Value(0.35), col_11546}; invoke(t10362, NM(43), SITE(6712), t10363, uint32_t(2)); }); });
(void)({ const Value t10364 = g_11550; ({ const Value t10365[] = {Value(0.62), (far7_11534 ? ({ const Value t10366[] = {tipc_11454, TX(560), Value(0.2)}; call(G.blend3_880, undefined, t10366, uint32_t(3)); }) : tipc_11454)}; invoke(t10364, NM(43), SITE(6713), t10365, uint32_t(2)); }); });
(void)({ const Value t10367 = g_11550; ({ const Value t10368[] = {Value(1.0), (far7_11534 ? ({ const Value t10369[] = {tipc_11454, TX(560), Value(0.2)}; call(G.blend3_880, undefined, t10369, uint32_t(3)); }) : tipc_11454)}; invoke(t10367, NM(43), SITE(6714), t10368, uint32_t(2)); }); });
if (less(w_11444, Value(0.3), 1)) {
{
(void)({ const Value t10370 = c2_11426; invoke(t10370, NM(159), SITE(6715), nullptr, uint32_t(0)); });
(void)({ const Value t10371 = c2_11426; ({ Arr* t10372 = array(1); spread(t10372, G16_11540); const Value t10372r = invoke(t10371, NM(166), SITE(6716), t10372->a, uint32_t(t10372->n)); keep(t10372); t10372r; }); });
(void)({ const Value t10373 = c2_11426; ({ const Value t10374[] = {add(({ Value t10376 = element(E2_11541, 0.0); add(t10376, Value((({ Value t10375 = element(E2_11541, 0.0); (num(t10375) - num(element(G16_11540, 0.0))); }) * 0.3))); }), ch2_11542), ({ Value t10378 = element(E2_11541, 1.0); add(t10378, Value((({ Value t10377 = element(E2_11541, 1.0); (num(t10377) - num(element(G16_11540, 1.0))); }) * 0.3))); })}; invoke(t10373, NM(165), SITE(6717), t10374, uint32_t(2)); }); });
(void)({ const Value t10379 = c2_11426; ({ const Value t10380[] = {Value(({ Value t10381 = element(E2_11541, 0.0); (num(t10381) - (num(ch2_11542) * 1.5)); })), element(E2_11541, 1.0)}; invoke(t10379, NM(165), SITE(6718), t10380, uint32_t(2)); }); });
(void)({ const Value t10382 = c2_11426; ({ const Value t10383[] = {Value(({ Value t10384 = element(G16_11540, 0.0); (num(t10384) - (num(ch2_11542) * 1.6)); })), element(G16_11540, 1.0)}; invoke(t10382, NM(165), SITE(6719), t10383, uint32_t(2)); }); });
(void)({ const Value t10385 = c2_11426; invoke(t10385, NM(164), SITE(6720), nullptr, uint32_t(0)); });
(void)({ const Value t10386 = g_11550; set(c2_11426, NM(25), t10386, SITE(6721)); t10386; });
(void)({ const Value t10387 = c2_11426; invoke(t10387, NM(161), SITE(6722), nullptr, uint32_t(0)); });
}
}
if ((near13_11440 && less(w_11444, Value(0.5), 1))) {
{
(void)({ const Value t10388 = TX(561); set(c2_11426, NM(158), t10388, SITE(6723)); t10388; });
(void)({ const double t10389 = (lw_11442 * 0.9); set(c2_11426, NM(162), Value(t10389), SITE(6724)); t10389; });
(void)({ const Value t10390 = c2_11426; invoke(t10390, NM(159), SITE(6725), nullptr, uint32_t(0)); });
{ double i_11551 = 1.0;
for (; (i_11551 < 6.0); (i_11551 = (i_11551 + 1.0))) {
{
double s2_11552 = (i_11551 / 6.0);
(void)({ const Value t10392 = c2_11426; ({ const Value t10393[] = {Value(({ Value t10395 = ({ const Value t10394[] = {element(G16_11540, 0.0), element(E2_11541, 0.0), Value(s2_11552)}; call(G.mix3_221, undefined, t10394, uint32_t(3)); }); (num(t10395) - (num(ch2_11542) * 0.2)); })), ({ const Value t10396[] = {element(G16_11540, 1.0), element(E2_11541, 1.0), Value(s2_11552)}; call(G.mix3_221, undefined, t10396, uint32_t(3)); })}; invoke(t10392, NM(166), SITE(6726), t10393, uint32_t(2)); }); });
(void)({ const Value t10397 = c2_11426; ({ const Value t10398[] = {Value(({ Value t10400 = ({ const Value t10399[] = {element(t1_11543, 0.0), element(E2_11541, 0.0), Value(s2_11552)}; call(G.mix3_221, undefined, t10399, uint32_t(3)); }); (num(t10400) - (num(ch2_11542) * 0.2)); })), ({ const Value t10401[] = {element(t1_11543, 1.0), element(E2_11541, 1.0), Value(s2_11552)}; call(G.mix3_221, undefined, t10401, uint32_t(3)); })}; invoke(t10397, NM(165), SITE(6727), t10398, uint32_t(2)); }); });
Value X_11553 = ({ const Value t10402[] = {element(S110_11497, 0.0), element(G16_11540, 0.0), Value(s2_11552)}; call(G.mix3_221, undefined, t10402, uint32_t(3)); }); Value Y_11554 = ({ const Value t10403[] = {element(S110_11497, 1.0), element(G16_11540, 1.0), Value(s2_11552)}; call(G.mix3_221, undefined, t10403, uint32_t(3)); });
(void)({ const Value t10404 = c2_11426; ({ const Value t10405[] = {Value((num(X_11553) - (num(ch2_11542) * 0.4))), Y_11554}; invoke(t10404, NM(166), SITE(6728), t10405, uint32_t(2)); }); });
(void)({ const Value t10406 = c2_11426; ({ const Value t10407[] = {Value((num(X_11553) - (num(ch2_11542) * 1.1))), Y_11554}; invoke(t10406, NM(165), SITE(6729), t10407, uint32_t(2)); }); });
}
} }
(void)({ const Value t10408 = c2_11426; invoke(t10408, NM(163), SITE(6730), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10410 = ({ const Value t10409 = get(q2_11432, NM(826), SITE(6731)); !truthy(t10409) ? t10409 : Value(near13_11440); }); !truthy(t10410) ? t10410 : Value(less(w_11444, Value(0.5), 1)); }))) {
{
(void)({ const Value t10411 = c2_11426; invoke(t10411, NM(159), SITE(6732), nullptr, uint32_t(0)); });
(void)({ const Value t10412 = c2_11426; ({ const Value t10413[] = {({ const Value t10414[] = {element(G16_11540, 0.0), element(E2_11541, 0.0), Value(0.9)}; call(G.mix3_221, undefined, t10414, uint32_t(3)); }), ({ const Value t10415[] = {element(G16_11540, 1.0), element(E2_11541, 1.0), Value(0.9)}; call(G.mix3_221, undefined, t10415, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU16_865)}; invoke(t10412, NM(175), SITE(6733), t10413, uint32_t(5)); }); });
(void)({ const Value t10416 = f695(TX(562), o_11431); set(c2_11426, NM(25), t10416, SITE(6734)); t10416; });
(void)({ const Value t10417 = c2_11426; invoke(t10417, NM(161), SITE(6735), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10418 = c2_11426; invoke(t10418, NM(38), SITE(6736), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 30134
Value w801(const Call& c) { (void)c;   const Value near13_12345 = c.fn->held_()[0]; const Value i_12329 = c.fn->held_()[1];  Value X_12366 = c[0]; 
return add(f797(X_12366, i_12329), Value(0.25));
}
// function 32283
static Sleeper g1044(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13156 = c[0]; 
Value l_13157 = ({ const Value t15780[] = {S37_13156, Value(function(w1045, "", 1, {}, 2)), Value(4.0), TX(12), Value(0.8)}; call(G.group_1107, undefined, t15780, uint32_t(5)); }); Value d_13158 = ({ const Value t15781 = S37_13156; ({ const Value t15782[] = {({ Obj* t15783 = object(2); copyInto(t15783, ({ const Value t15784 = S37_13156; ({ const Value t15785[] = {TX(672)}; invoke(t15784, NM(909), SITE(10112), t15785, uint32_t(1)); }); })); t15783->put(NM(130), TX(713)); Value{t15783}; }), TX(9)}; invoke(t15781, NM(920), SITE(10113), t15782, uint32_t(2)); }); });
(void)({ const Value t15786 = TX(809); set(d_13158, NM(57), t15786, SITE(10114)); t15786; });
(void)(co_await Each{({ const Value t15787 = S37_13156; ({ Arr* t15788 = array(2); t15788->push(({ const Value t15789 = d_13158; ({ const Value t15790[] = {add(get(S37_13156, NM(7), SITE(10115)), Value(2.6)), get(S37_13156, NM(108), SITE(10116))}; invoke(t15789, NM(918), SITE(10117), t15790, uint32_t(2)); }); })); spread(t15788, ({ const Value t15791 = l_13157; ({ const Value t15792[] = {Value(function(w1046, "", 2, {S37_13156}, 2))}; invoke(t15791, NM(16), SITE(10118), t15792, uint32_t(1)); }); })); const Value t15788r = invoke(t15787, NM(270), SITE(10119), t15788->a, uint32_t(t15788->n)); keep(t15788); t15788r; }); })});
Value t_13159 = ({ const Value t15793 = S37_13156; ({ const Value t15794[] = {TX(1044), get(d_13158, NM(7), SITE(10120)), add(get(d_13158, NM(108), SITE(10121)), Value(0.05))}; invoke(t15793, NM(927), SITE(10122), t15794, uint32_t(3)); }); });
(void)({ const double t15795 = (-1.0); set(d_13158, NM(114), Value(t15795), SITE(10123)); t15795; });
(void)({ const Value t15797 = ({ const Value t15796 = TX(809); set(d_13158, NM(113), t15796, SITE(10124)); t15796; }); set(d_13158, NM(458), t15797, SITE(10125)); t15797; });
Value o_13160 = ({ const Value t15798 = S37_13156; ({ const Value t15799[] = {TX(863), d_13158, Value((-12.0))}; invoke(t15798, NM(937), SITE(10126), t15799, uint32_t(3)); }); });
{ Box* i_13164 = box(Value(0.0));
for (bool t15800 = false;; t15800 = true) { if (t15800) { i_13164 = box(i_13164->v); (i_13164->v = Value((num(i_13164->v) + 1.0)));
 } if (!less(i_13164->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t15801 = S37_13156; ({ Arr* t15802 = array(1); spread(t15802, ({ const Value t15803 = l_13157; ({ const Value t15804[] = {Value(function(w1047, "", 1, {Value(reinterpret_cast<uint64_t>(i_13164), 0)}, 2))}; invoke(t15803, NM(16), SITE(10127), t15804, uint32_t(1)); }); })); const Value t15802r = invoke(t15801, NM(270), SITE(10128), t15802->a, uint32_t(t15802->n)); keep(t15802); t15802r; }); })});
} }
(void)call(o_13160, undefined, nullptr, uint32_t(0));
(void)({ const double t15805 = 0.0; set(d_13158, NM(458), Value(t15805), SITE(10129)); t15805; });
(void)({ const Value t15806 = TX(61); set(d_13158, NM(113), t15806, SITE(10130)); t15806; });
(void)({ const bool t15807 = true; set(t_13159, NM(928), Value(t15807), SITE(10131)); t15807; });
(void)({ const Value t15808 = S37_13156; ({ const Value t15809[] = {TX(791), Value((-16.0)), element(l_13157, 1.0)}; invoke(t15808, NM(902), SITE(10132), t15809, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15810 = S37_13156; ({ Arr* t15811 = array(1); spread(t15811, ({ const Value t15812 = l_13157; ({ const Value t15813[] = {Value(function(w1048, "", 1, {}, 2))}; invoke(t15812, NM(16), SITE(10133), t15813, uint32_t(1)); }); })); const Value t15811r = invoke(t15810, NM(270), SITE(10134), t15811->a, uint32_t(t15811->n)); keep(t15811); t15811r; }); })});
(void)(co_await Each{({ const Value t15814 = S37_13156; ({ Arr* t15815 = array(2); t15815->push(({ const Value t15816 = d_13158; ({ const Value t15817[] = {Value(1.0)}; invoke(t15816, NM(924), SITE(10135), t15817, uint32_t(1)); }); })); spread(t15815, ({ const Value t15818 = l_13157; ({ const Value t15819[] = {Value(function(w1049, "", 1, {}, 2))}; invoke(t15818, NM(16), SITE(10136), t15819, uint32_t(1)); }); })); const Value t15815r = invoke(t15814, NM(270), SITE(10137), t15815->a, uint32_t(t15815->n)); keep(t15815); t15815r; }); })});
co_return undefined;
}
Value w1044(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1044(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32395
Value w1067(const Call& c) { (void)c;     Value a2_13200 = c[0]; 
return get(a2_13200, NM(928), SITE(10297));
}
// function 33433
static Sleeper g1185(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13485 = c[0]; 
Value s2_13486 = ({ const Value t18307 = S37_13485; ({ const Value t18308[] = {Value((-1.0)), Value(1.0)}; invoke(t18307, NM(919), SITE(11794), t18308, uint32_t(2)); }); }); Value l_13487 = ({ const Value t18309[] = {S37_13485, listed({TX(684), TX(684)}), Value(2.0), (less(s2_13486, Value(0.0), 1) ? TX(9) : TX(12))}; call(G.group2_1110, undefined, t18309, uint32_t(4)); });
(void)(co_await Each{({ const Value t18310 = S37_13485; ({ Arr* t18311 = array(1); spread(t18311, ({ const Value t18312 = l_13487; ({ const Value t18313[] = {Value(function(w1186, "", 2, {S37_13485, s2_13486}, 2))}; invoke(t18312, NM(16), SITE(11795), t18313, uint32_t(1)); }); })); const Value t18311r = invoke(t18310, NM(270), SITE(11796), t18311->a, uint32_t(t18311->n)); keep(t18311); t18311r; }); })});
(void)({ const Value t18314 = TX(676); set(element(l_13487, 0.0), NM(57), t18314, SITE(11797)); t18314; });
Value h4_13488 = ({ const Value t18315 = S37_13485; ({ const Value t18316[] = {TX(1097), null, made(SHAPE(197), {(less(s2_13486, Value(0.0), 1) ? Value((num(element(get(S37_13485, NM(322), SITE(11798)), 0.0)) - 2.0)) : add(element(get(S37_13485, NM(322), SITE(11799)), 1.0), Value(2.0))), get(S37_13485, NM(108), SITE(11800))})}; invoke(t18315, NM(921), SITE(11801), t18316, uint32_t(3)); }); }); Value g_13489 = ({ const Value t18321 = ({ const Value t18317 = S37_13485; ({ const Value t18318[] = {Value(0.5)}; invoke(t18317, NM(221), SITE(11802), t18318, uint32_t(1)); }); }); !truthy(t18321) ? t18321 : ({ const Value t18319 = S37_13485; ({ const Value t18320[] = {TX(1097), null, made(SHAPE(197), {(less(s2_13486, Value(0.0), 1) ? Value((num(element(get(S37_13485, NM(322), SITE(11803)), 0.0)) - 5.0)) : add(element(get(S37_13485, NM(322), SITE(11804)), 1.0), Value(5.0))), Value((num(get(S37_13485, NM(108), SITE(11805))) - 0.2))})}; invoke(t18319, NM(921), SITE(11806), t18320, uint32_t(3)); }); }); });
(void)({ const Value t18322 = S37_13485; ({ const Value t18323[] = {TX(1097), Value((-8.0)), h4_13488}; invoke(t18322, NM(902), SITE(11807), t18323, uint32_t(3)); }); });
(void)({ const Value t18324 = S37_13485; ({ const Value t18325[] = {({ const Value t18326 = element(l_13487, 0.0); ({ const Value t18327[] = {TX(675), Value(3.0), made(SHAPE(104), {TX(676)})}; invoke(t18326, NM(922), SITE(11808), t18327, uint32_t(3)); }); })}; invoke(t18324, NM(317), SITE(11809), t18325, uint32_t(1)); }); });
if (truthy(g_13489)) {
(void)({ const Value t18328 = S37_13485; ({ const Value t18329[] = {({ const Value t18330 = g_13489; ({ const Value t18331[] = {Value(({ Value t18332 = get(S37_13485, NM(7), SITE(11810)); (num(t18332) - (num(s2_13486) * 3.4)); })), Value((num(get(S37_13485, NM(108), SITE(11811))) - 0.2)), made(SHAPE(181), {Value(2.4)})}; invoke(t18330, NM(918), SITE(11812), t18331, uint32_t(3)); }); })}; invoke(t18328, NM(317), SITE(11813), t18329, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18333 = h4_13488; ({ const Value t18334[] = {Value(({ Value t18335 = get(S37_13485, NM(7), SITE(11814)); (num(t18335) - (num(s2_13486) * 2.0)); })), get(S37_13485, NM(108), SITE(11815)), made(SHAPE(181), {Value(3.0)})}; invoke(t18333, NM(918), SITE(11816), t18334, uint32_t(3)); }); })});
(void)({ const Value t18336 = S37_13485; ({ const Value t18337[] = {TX(986), Value((-8.0)), element(l_13487, 0.0)}; invoke(t18336, NM(902), SITE(11817), t18337, uint32_t(3)); }); });
(void)({ Value t18339 = element(l_13487, 0.0); ({ const Value t18338 = ({ 0.0; undefined; }); set(t18339, NM(57), t18338, SITE(11818)); t18338; }); });
Value b_13490 = ({ const Value t18340 = S37_13485; ({ const Value t18341[] = {TX(321), Value(({ Value t18342 = get(S37_13485, NM(7), SITE(11819)); (num(t18342) - (num(s2_13486) * 0.4)); })), get(S37_13485, NM(108), SITE(11820))}; invoke(t18340, NM(927), SITE(11821), t18341, uint32_t(3)); }); });
(void)({ const Value t18343 = S37_13485; ({ const Value t18344[] = {({ const Value t18345 = S37_13485; ({ Arr* t18346 = array(1); spread(t18346, ({ const Value t18347 = l_13487; ({ const Value t18348[] = {Value(function(w1187, "", 1, {S37_13485, s2_13486}, 2))}; invoke(t18347, NM(16), SITE(11822), t18348, uint32_t(1)); }); })); const Value t18346r = invoke(t18345, NM(270), SITE(11823), t18346->a, uint32_t(t18346->n)); keep(t18346); t18346r; }); })}; invoke(t18343, NM(317), SITE(11824), t18344, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18349 = h4_13488; ({ const Value t18350[] = {Value(({ Value t18351 = get(S37_13485, NM(7), SITE(11825)); (num(t18351) - (num(s2_13486) * 0.8)); })), get(S37_13485, NM(108), SITE(11826)), made(SHAPE(181), {Value(1.4)})}; invoke(t18349, NM(918), SITE(11827), t18350, uint32_t(3)); }); })});
(void)({ const double t18352 = 1.0; set(h4_13488, NM(761), Value(t18352), SITE(11828)); t18352; });
(void)({ const Value t18353 = S37_13485; ({ const Value t18354[] = {TX(1145), Value((-12.0)), h4_13488}; invoke(t18353, NM(902), SITE(11829), t18354, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18355 = S37_13485; ({ const Value t18356[] = {({ const Value t18357 = S37_13485; ({ const Value t18358[] = {Value(6.0), Value(10.0)}; invoke(t18357, NM(115), SITE(11830), t18358, uint32_t(2)); }); })}; invoke(t18355, NM(856), SITE(11831), t18356, uint32_t(1)); }); })});
(void)({ const double t18359 = 0.0; set(h4_13488, NM(761), Value(t18359), SITE(11832)); t18359; });
(void)({ const bool t18360 = true; set(b_13490, NM(928), Value(t18360), SITE(11833)); t18360; });
(void)({ const Value t18361 = S37_13485; ({ const Value t18362[] = {TX(1097), Value((-8.0)), h4_13488}; invoke(t18361, NM(902), SITE(11834), t18362, uint32_t(3)); }); });
Value m3_13491 = ({ const Value t18363 = S37_13485; ({ const Value t18364[] = {TX(907), (less(s2_13486, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t18363, NM(920), SITE(11835), t18364, uint32_t(2)); }); });
(void)({ const Value t18365 = TX(626); set(m3_13491, NM(57), t18365, SITE(11836)); t18365; });
(void)(co_await Each{({ const Value t18366 = m3_13491; ({ const Value t18367[] = {({ Value t18368 = get(S37_13485, NM(7), SITE(11837)); add(t18368, Value((num(s2_13486) * 2.4))); }), get(S37_13485, NM(108), SITE(11838))}; invoke(t18366, NM(918), SITE(11839), t18367, uint32_t(2)); }); })});
(void)({ const Value t18369 = S37_13485; ({ const Value t18370[] = {TX(1053), Value((-10.0)), m3_13491}; invoke(t18369, NM(902), SITE(11840), t18370, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18371 = m3_13491; ({ const Value t18372[] = {TX(790), Value(1.6), made(SHAPE(183), {Value((-num(s2_13486)))})}; invoke(t18371, NM(922), SITE(11841), t18372, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18373 = S37_13485; ({ const Value t18374[] = {({ const Value t18375 = m3_13491; ({ const Value t18376[] = {TX(627), Value(3.0), made(SHAPE(183), {Value((-num(s2_13486)))})}; invoke(t18375, NM(922), SITE(11842), t18376, uint32_t(3)); }); }), ({ const Value t18377 = Value(function(w1188, "", 0, {h4_13488, s2_13486, S37_13485}, 0)); call(t18377, undefined, nullptr, uint32_t(0)); }), (truthy(g_13489) ? ({ const Value t18378 = Value(function(w1189, "", 0, {g_13489, s2_13486, S37_13485}, 0)); call(t18378, undefined, nullptr, uint32_t(0)); }) : ({ const Value t18379 = S37_13485; ({ const Value t18380[] = {Value(0.0)}; invoke(t18379, NM(856), SITE(11843), t18380, uint32_t(1)); }); }))}; invoke(t18373, NM(270), SITE(11844), t18374, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18381 = m3_13491; ({ const Value t18382[] = {TX(682), Value(3.0)}; invoke(t18381, NM(922), SITE(11845), t18382, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18383 = m3_13491; ({ const Value t18384[] = {s2_13486}; invoke(t18383, NM(924), SITE(11846), t18384, uint32_t(1)); }); })});
co_return undefined;
}
Value w1185(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1185(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33704
Value w1220(const Call& c) { (void)c;     Value m3_13551 = c[0]; 
(void)({ const double t18892 = 0.0; set(m3_13551, NM(635), Value(t18892), SITE(12239)); t18892; });
(void)({ const double t18893 = 0.0; set(m3_13551, NM(761), Value(t18893), SITE(12240)); t18893; });
(void)({ const Value t18894 = TX(1037); set(m3_13551, NM(946), t18894, SITE(12241)); t18894; });
return undefined;
}
// function 34110
Value w1271(const Call& c) { (void)c;     Value a2_13677 = c[0]; 
return ({ const Value t19624 = a2_13677; ({ const Value t19625[] = {Value((-1.0))}; invoke(t19624, NM(924), SITE(12679), t19625, uint32_t(1)); }); });
}
// function 35136
Value w1381(const Call& c) { (void)c;   const Value more7_14020 = c.fn->held_()[0];   
return ({ const Value t21827 = more7_14020; ({ const Value t21828[] = {Value(function(w1382, "", 1, {}, 2))}; invoke(t21827, NM(304), SITE(14107), t21828, uint32_t(1)); }); });
}
// tone 39969
Value w1518(const Call& c) { (void)c;   const Value dark5_14641 = c.fn->held_()[0];   
return dark5_14641;
}
// r 41511
double f1551(Box* s2_15009) { 
return (num((s2_15009->v = Value(Jmod((num(s2_15009->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w1551(const Call& c) { (void)c; Box* s2_15009 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1551(s2_15009)); }
// function 44788
Value w1634(const Call& c) { (void)c;     Value h4_15625 = c[0]; 
return h4_15625;
}
// glow3 44823
Value f1639(Value l_15637, Value low9_15638, Value ctx_15557, Value topL_15588, Value footL_15589, Value lum2_15578, Value fill_15577, Value d_15564) { Globals& G = *now_; 
Value g_15639 = ({ const Value t26181 = ctx_15557; ({ const Value t26182[] = {Value(0.0), topL_15588, Value(0.0), footL_15589}; invoke(t26181, NM(265), SITE(17261), t26182, uint32_t(4)); }); }); double n3_15640 = (truthy(element(l_15637, 5.0)) ? 0.62 : (less(lum2_15578, Value(0.7), 1) ? 0.85 : (less(lum2_15578, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_15641 = ({ const Value t26183[] = {element(l_15637, 3.0), element(l_15637, 4.0), Value(n3_15640)}; call(G.mix5_1316, undefined, t26183, uint32_t(3)); }); Value down5_15642 = ({ const Value t26184[] = {fill_15577, element(l_15637, 4.0), Value(n3_15640)}; call(G.mix5_1316, undefined, t26184, uint32_t(3)); }); double Y_15643 = (equal(element(l_15637, 3.0), fill_15577) ? 0.0 : (1.0 - ({ double t26186 = (num(({ const Value t26185 = get(d_15564, NM(1032), SITE(17262)); truthy(t26185) ? t26185 : Value((num(get(d_15564, NM(428), SITE(17263))) * 0.56)); })) - num(footL_15589)); (t26186 / (num(topL_15588) - num(footL_15589))); })));
for (Walk t26187(low9_15638); t26187.next();) { const Value t26188 = listOf(t26187.now()); Value t_15644 = element(t26188, 0.0); Value a3_15645 = element(t26188, 1.0);
(void)({ const Value t26189 = g_15639; ({ const Value t26190[] = {t_15644, glue({TX(85), ({ const Value t26193 = ({ const Value t26191 = (less(t_15644, Value(Y_15643), 0) ? up6_15641 : down5_15642); ({ const Value t26192[] = {regex(TX(1444), "gi")}; invoke(t26191, NM(1045), SITE(17264), t26192, uint32_t(1)); }); }); ({ const Value t26194[] = {Value(function(w1640, "", 1, {}, 2))}; invoke(t26193, NM(16), SITE(17265), t26194, uint32_t(1)); }); }), TX(1), a3_15645, TX(21)})}; invoke(t26189, NM(43), SITE(17266), t26190, uint32_t(2)); }); });
}
return g_15639;
}
// function 53243
Value w1909(const Call& c) { (void)c;     Value q2_17865 = c[0]; 
return Value(less(get(q2_17865, NM(505), SITE(20047)), Value(0.3), 1));
}
// function 53872
Value w1949(const Call& c) { (void)c;   const Value M0_18142 = c.fn->held_()[0]; const double grey_18121 = num(c.fn->held_()[1]); const Value land_18145 = c.fn->held_()[2]; const Value dusty2_18123 = c.fn->held_()[3]; const Value share__18130 = c.fn->held_()[4];  Value o_18280 = c[0]; 
return f1948(o_18280, M0_18142, grey_18121, land_18145, dusty2_18123, share__18130);
}
// function 55935
Value w2002(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33997 = c2_18567->v; invoke(t33997, NM(161), SITE(21968), nullptr, uint32_t(0)); });
}
// function 56549
Value w2050(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35043 = c2_18567->v; invoke(t35043, NM(161), SITE(22552), nullptr, uint32_t(0)); });
}
// function 56552
Value w2051(const Call& c) { (void)c;     Value w2_19469 = c[0]; 
return get(w2_19469, NM(206), SITE(22553));
}
// top2 56612
Value f2062(double i_19532, Value world_18569, double gap3_19521, Box* PX_18603, double z_19516, Box* RG_18581, Value st4_18570, Box* land_18585, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, bool pole2_19517, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double X_19533 = ((i_19532 + (0.15 * num(({ const Value t35161[] = {get(world_18569, NM(106), SITE(22619)), Value(640.0), Value(i_19532)}; call(G.hash_224, undefined, t35161, uint32_t(3)); })))) * gap3_19521); Value x_19534 = f2216(Value(X_19533), Value(z_19516), carX_18598, s2_18590, f3_18588, dz_18580); Value G16_19535 = ({ const Value t35164 = element(RG_18581->v, get(({ const Value t35162 = world_18569; ({ const Value t35163[] = {Value(X_19533), get(st4_18570, NM(122), SITE(22620))}; invoke(t35162, NM(53), SITE(22621), t35163, uint32_t(2)); }); }), NM(376), SITE(22622))); truthy(t35164) ? t35164 : Value(object()); }); Value H6_19536 = ({ const Value t35165 = land_18585->v; ({ const Value t35166[] = {Value(X_19533), Value(z_19516)}; invoke(t35165, NM(53), SITE(22623), t35166, uint32_t(2)); }); }); Value dry7_19537 = ({ const Value t35174 = ({ const Value t35169 = f2061(X_19533, world_18569, pole2_19517, st4_18570); !truthy(t35169) ? t35169 : Value(!truthy(({ const Value t35167 = get(land_18585->v, NM(334), SITE(22624)); ({ const Value t35168[] = {Value(X_19533), Value(z_19516)}; invoke(t35167, NM(488), SITE(22625), t35168, uint32_t(2)); }); }))); }); !truthy(t35174) ? t35174 : Value(less(H6_19536, (truthy(get(G16_19535, NM(459), SITE(22631))) ? Value((Jmax(0.0, num(({ const Value t35173 = ({ Value t35171; t35171 = ({ const Value t35172 = get(G16_19535, NM(421), SITE(22626)); if (t35172.none()) goto L35170; get(t35172, NM(422), SITE(22627)); }); L35170: t35171; }); truthy(t35173) ? t35173 : Value(0.0); }))) + 0.5)) : (truthy(get(G16_19535, NM(421), SITE(22630))) ? add(get(get(G16_19535, NM(421), SITE(22628)), NM(422), SITE(22629)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_19534, Value((f2217(H6_19536, Value(z_19516), yh_18600, H0_18597, f3_18588, dz_18580) + 1.0)), Value(X_19533), dry7_19537});
}
// function 58500
Value w2189(const Call& c) { (void)c;   Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20407 = c.fn->held_()[1]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_20444 = c[0]; 
return f2216(X_20444, z_20407, carX_18598, s2_18590, f3_18588, dz_18580);
}
// nearAt 55490
Value f2260(Value X_20864, Value world_18569) { Globals& G = *now_; 
return ({ const Value t38761[] = {({ const Value t38762 = world_18569; ({ const Value t38763[] = {X_20864}; invoke(t38762, NM(116), SITE(24706), t38763, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t38761, uint32_t(1)); });
}
// low9 57595
Value f2303(Value i_21048, Value V3_18705, Value N__18707, Value A3_18706, Box* PX_18603, Box* X02_18701, double dX_18700, Box* PY_18604, Value P14_18704, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { 
Value z_21049 = (less(element(V3_18705, i_21048), Value(1.0), 1) ? element(N__18707, i_21048) : Value((num(element(A3_18706, i_21048)) - 1.0)));
return listed({f2216(add(X02_18701->v, Value((num(i_21048) * dX_18700))), z_21049, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(Value(({ Value t38900 = element(P14_18704, i_21048); (num(t38900) - num((less(element(V3_18705, i_21048), Value(1.0), 1) ? element(V3_18705, i_21048) : Value(0.0)))); })), z_21049, yh_18600, H0_18597, f3_18588, dz_18580))});
}
// function 60247
Value w2365(const Call& c) { (void)c;   const Value c2_21357 = c.fn->held_()[0];  Value p_21379 = c[0]; 
return ({ const Value t39563 = c2_21357; ({ Arr* t39564 = array(1); spread(t39564, p_21379); const Value t39564r = invoke(t39563, NM(165), SITE(25329), t39564->a, uint32_t(t39564->n)); keep(t39564); t39564r; }); });
}
// function 62490
Value w2414(const Call& c) { (void)c;   const Value K_21700 = c.fn->held_()[0]; const Value n3_21701 = c.fn->held_()[1]; const Value z_21702 = c.fn->held_()[2]; const Value i0_21703 = c.fn->held_()[3]; const Value N8_21704 = c.fn->held_()[4]; const Value x02_21705 = c.fn->held_()[5]; const Value SP_21707 = c.fn->held_()[6]; const Value Y_21708 = c.fn->held_()[7];   
return f2408(K_21700, n3_21701, z_21702, i0_21703, N8_21704, x02_21705, SP_21707, Y_21708);
}
// at14 64019
Value f2462(Value q2_22031, Value K_22005, Box* x_22025, Value PX_22008) { 
return ({ Value t40896 = get(K_22005, NM(77), SITE(26150)); add(t40896, Value(({ double t40895 = ({ double t40894 = ({ Value t40893 = x_22025->v; (num(t40893) - num(({ const Value t40892[] = {get(K_22005, NM(77), SITE(26151)), Value(30.0)}; call(PX_22008, undefined, t40892, uint32_t(2)); }))); }); (t40894 * num(add(q2_22031, get(K_22005, NM(285), SITE(26152))))); }); (t40895 / num(get(K_22005, NM(181), SITE(26153)))); }))); });
}
// corner 69065
Value f2556(Value K_22695, Value P14_22696, double a2_22697, double w_22698, double h4_22699, Value C5_22700, Value D9_22701, Value name_22702, Value s2_22703) { Globals& G = *now_; 
Value L3_22704 = get(K_22695, NM(171), SITE(26950));
(void)({ const Value t42219 = P14_22696; ({ const Value t42220[] = {Value(a2_22697), Value(0.0), Value(w_22698), Value(h4_22699), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t42219, NM(82), SITE(26951), t42220, uint32_t(5)); }); });
(void)({ const Value t42221 = P14_22696; ({ const Value t42222[] = {listed({listed({Value(a2_22697), Value(0.2)}), listed({Value(a2_22697), Value(3.8)}), listed({Value((a2_22697 + w_22698)), Value(3.8)}), listed({Value((a2_22697 + w_22698)), Value(0.2)})}), ({ const Value t42223 = K_22695; ({ const Value t42224[] = {({ const Value t42225 = K_22695; ({ const Value t42226[] = {({ const Value t42227 = L3_22704; ({ const Value t42228[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t42227, NM(267), SITE(26952), t42228, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t42229 = L3_22704; ({ const Value t42230[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42229, NM(101), SITE(26953), t42230, uint32_t(4)); }); }))))}; invoke(t42225, NM(234), SITE(26954), t42226, uint32_t(3)); }); })}; invoke(t42223, NM(233), SITE(26955), t42224, uint32_t(1)); }); }), Value(false)}; invoke(t42221, NM(245), SITE(26956), t42222, uint32_t(3)); }); });
if (less(get(P14_22696, NM(235), SITE(26957)), Value(4.0), 1)) {
(void)({ const Value t42231[] = {K_22695, P14_22696, Value(function(w2557, "", 2, {s2_22703, Value(w_22698), Value(a2_22697)}, 2))}; call(G.alive_1679, undefined, t42231, uint32_t(3)); });
}
{ double e_22714 = 0.0;
for (; (e_22714 < 4.0); (e_22714 = (e_22714 + 1.0))) {
{
double y_22715 = (4.4 + ((e_22714 * (h4_22699 - 5.4)) / 4.0));
(void)({ const Value t42233 = P14_22696; ({ const Value t42234[] = {Value((a2_22697 - 0.3)), Value(y_22715), Value((w_22698 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t42233, NM(82), SITE(26958), t42234, uint32_t(6)); }); });
(void)({ const Value t42235[] = {K_22695, P14_22696, Value(a2_22697), Value((y_22715 + 0.25)), Value((a2_22697 + w_22698)), Value((y_22715 + 0.25)), Value(Jround((w_22698 * 1.2))), (truthy(double(i32(e_22714) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P14_22696, NM(235), SITE(26959)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_22714 * 0.3)))}; call(G.bulbs_2087, undefined, t42235, uint32_t(10)); });
}
} }
Value l_22705 = ({ const Value t42236[] = {Value(18.0), Value(function(w2558, "", 1, {Value(a2_22697), Value(w_22698), Value(h4_22699)}, 2))}; call(G.ring_2090, undefined, t42236, uint32_t(2)); });
(void)({ const Value t42237[] = {K_22695, P14_22696, listed({l_22705}), D9_22701, Value(1.8)}; call(G.tube3_1891, undefined, t42237, uint32_t(5)); });
{
double g_22717 = Jmin(2.6, ((w_22698 / num(lengthOf(name_22702, SITE(26960)))) * 1.5)); double b_22718 = (((num(lengthOf(name_22702, SITE(26961))) * g_22717) * 0.44) + 1.6);
(void)({ const Value t42238 = P14_22696; ({ const Value t42239[] = {Value(((a2_22697 + (w_22698 / 2.0)) - (b_22718 / 2.0))), Value(((h4_22699 * 0.62) - (g_22717 * 0.3))), Value(b_22718), Value((g_22717 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t42238, NM(82), SITE(26962), t42239, uint32_t(5)); }); });
(void)({ const Value t42240[] = {K_22695, P14_22696, name_22702, Value((a2_22697 + (w_22698 / 2.0))), Value((h4_22699 * 0.62)), Value(g_22717), C5_22700, ({ const Value t42241[] = {K_22695, s2_22703}; call(G.flick_1893, undefined, t42241, uint32_t(2)); })}; call(G.word_2088, undefined, t42240, uint32_t(8)); });
}
(void)({ const Value t42242[] = {K_22695, P14_22696, Value(function(w2559, "", 2, {Value(a2_22697), Value(h4_22699), Value(w_22698), C5_22700}, 2))}; call(G.alive_1679, undefined, t42242, uint32_t(3)); });
return undefined;
}
// r 81751
Value f2905(double e_25618, Value world_25598, Value n3_25589, Box* i_25609) { Globals& G = *now_; 
return ({ const Value t48430[] = {get(world_25598, NM(106), SITE(30604)), Value(((1730.0 + e_25618) + (num(n3_25589) * 7.0))), i_25609->v}; call(G.hash_224, undefined, t48430, uint32_t(3)); });
}
// function 83375
Value w2921(const Call& c) { Globals& G = *now_; (void)c;   const Value o_25737 = c.fn->held_()[0]; const double id_25741 = num(c.fn->held_()[1]); const Value L3_25740 = c.fn->held_()[2]; const Value z_25738 = c.fn->held_()[3]; const Value K_25736 = c.fn->held_()[4];  Value c2_25759 = c[0]; Value dim12_25760 = c[1]; Value put6_25761 = c[2]; 
if (equal(get(o_25737, NM(135), SITE(30774)), TX(2053))) {
(void)({ const Value t48702[] = {G.SWOOSH_2521, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_25741, 3.0)), Value(false)}; call(put6_25761, undefined, t48702, uint32_t(3)); });
} else {
if (equal(get(o_25737, NM(135), SITE(30775)), TX(715))) {
{
(void)({ const Value t48703[] = {G.CONE_2523, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put6_25761, undefined, t48703, uint32_t(2)); });
(void)({ const Value t48704 = c2_25759; invoke(t48704, NM(159), SITE(30776), nullptr, uint32_t(0)); });
(void)({ const Value t48705 = c2_25759; ({ const Value t48706[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU42_2464)}; invoke(t48705, NM(175), SITE(30777), t48706, uint32_t(5)); }); });
(void)({ const Value t48708 = ({ const Value t48707[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim12_25760, undefined, t48707, uint32_t(1)); }); set(c2_25759, NM(25), t48708, SITE(30778)); t48708; });
(void)({ const Value t48709 = c2_25759; invoke(t48709, NM(161), SITE(30779), nullptr, uint32_t(0)); });
(void)({ const Value t48710 = c2_25759; invoke(t48710, NM(163), SITE(30780), nullptr, uint32_t(0)); });
(void)({ const Value t48711[] = {G.AWNING_2522, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put6_25761, undefined, t48711, uint32_t(2)); });
}
}
}
if ((less(get(L3_25740, NM(203), SITE(30781)), Value(0.01), 1) && equal(get(o_25737, NM(135), SITE(30782)), TX(2054)))) {
{
double px3_25762 = ({ double t48712 = (1.6 * num(add(z_25738, get(K_25736, NM(285), SITE(30783))))); (t48712 / num(get(K_25736, NM(181), SITE(30784)))); });
(void)({ const Value t48715 = ({ const Value t48713 = K_25736; ({ const Value t48714[] = {G.WARM15_2466, Value((0.9 * num(get(L3_25740, NM(203), SITE(30785)))))}; invoke(t48713, NM(233), SITE(30786), t48714, uint32_t(2)); }); }); set(c2_25759, NM(25), t48715, SITE(30787)); t48715; });
{ double x_25763 = (-4.0);
for (; (x_25763 <= 4.0); (void)(x_25763 = (x_25763 + 0.8))) {
(void)({ const Value t48717 = c2_25759; ({ const Value t48718[] = {Value(x_25763), Value(2.62), Value(px3_25762), Value(px3_25762)}; invoke(t48717, NM(44), SITE(30788), t48718, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// spread2 83416
double f2929(double n3_25815, Box* i_25808, Value world_25796) { Globals& G = *now_; 
Value v_25816 = ({ double t48772 = ((num(i_25808->v) * 0.6180339887) * ((n3_25815 == 1.0) ? 1.0 : 2.0)); add(Value(t48772), ({ const Value t48771[] = {get(world_25796, NM(106), SITE(30848)), Value(2370.0), Value(n3_25815)}; call(G.hash_224, undefined, t48771, uint32_t(3)); })); });
return (num(v_25816) - std::floor(num(v_25816)));
}
// function 83521
Value w2942(const Call& c) { (void)c;   const double y_25904 = num(c.fn->held_()[0]); const double w_25885 = num(c.fn->held_()[1]);  Value x_25908 = c[0]; 
return listed({listed({listed({x_25908, Value((y_25904 + 2.3))}), listed({add(x_25908, Value(0.5)), Value((y_25904 + 2.8))})}), listed({listed({add(x_25908, Value(((w_25885 + 1.0) / 4.0))), Value((y_25904 + 2.3))}), listed({Value((num(add(x_25908, Value(((w_25885 + 1.0) / 4.0)))) - 0.5)), Value((y_25904 + 2.8))})})});
}
// locksFor 87144
Value f2996(Value t_26465, Value kind3_26466) { Globals& G = *now_; 
Value l_26467 = Value(array()); Value n3_26468 = ({ const Value t50395 = get(t_26465, NM(64), SITE(31612)); truthy(t50395) ? t50395 : TX(2); });
if (equal(kind3_26466, TX(1410))) {
{
(void)({ const Value t50396 = l_26467; ({ const Value t50397[] = {({ const Value t50398[] = {add(TX(1356), Value(Jround(num(get(t_26465, NM(77), SITE(31613)))))), ({ const Value t50399[] = {Value((({ Value t50400 = get(t_26465, NM(77), SITE(31614)); (num(t50400) - (3.0 * G.ROOM9_2636)); }) + 14.0)), Value(4.0)}; call(G.row3_2642, undefined, t50399, uint32_t(2)); }), Value(1.0), TX(1410), n3_26468}; call(G.lock_2643, undefined, t50398, uint32_t(5)); }), ({ const Value t50401[] = {add(TX(2099), Value(Jround(num(get(t_26465, NM(77), SITE(31615)))))), ({ const Value t50402[] = {Value((({ Value t50403 = get(t_26465, NM(75), SITE(31616)); (num(t50403) - G.ROOM9_2636); }) - 14.0)), Value(4.0)}; call(G.row3_2642, undefined, t50402, uint32_t(2)); }), Value((-1.0)), TX(1410), n3_26468}; call(G.lock_2643, undefined, t50401, uint32_t(5)); })}; invoke(t50396, NM(2), SITE(31617), t50397, uint32_t(2)); }); });
return l_26467;
}
}
Value H6_26469 = get(t_26465, NM(76), SITE(31618));
(void)({ const Value t50404 = l_26467; ({ const Value t50405[] = {({ const Value t50406[] = {add(TX(1390), Value(Jround(num(get(t_26465, NM(77), SITE(31619)))))), ({ const Value t50407[] = {add(get(t_26465, NM(77), SITE(31620)), Value(12.0)), Value(4.0)}; call(G.row3_2642, undefined, t50407, uint32_t(2)); }), Value(1.0), TX(1761), n3_26468, made(SHAPE(455), {element(H6_26469, 0.0)})}; call(G.lock_2643, undefined, t50406, uint32_t(6)); })}; invoke(t50404, NM(2), SITE(31621), t50405, uint32_t(1)); }); });
{ double i_26470 = 1.0;
for (; ({ double t50409 = i_26470; less(Value(t50409), lengthOf(H6_26469, SITE(31622)), 0); }); (i_26470 = (i_26470 + 1.0))) {
if (({ bool t50410 = equal(get(element(H6_26469, (i_26470 - 1.0)), NM(56), SITE(31623)), TX(1784)); !(t50410 == equal(get(element(H6_26469, i_26470), NM(56), SITE(31624)), TX(1784))); })) {
{
double m3_26471 = (num(({ Value t50411 = get(element(H6_26469, (i_26470 - 1.0)), NM(96), SITE(31625)); add(t50411, get(element(H6_26469, i_26470), NM(95), SITE(31626))); })) / 2.0);
(void)({ const Value t50412 = l_26467; ({ const Value t50413[] = {({ const Value t50414[] = {add(TX(2100), Value(Jround(m3_26471))), ({ const Value t50415[] = {Value((m3_26471 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2642, undefined, t50415, uint32_t(3)); }), Value(0.0), TX(1794), n3_26468, made(SHAPE(456), {element(H6_26469, i_26470), element(H6_26469, (i_26470 - 1.0))})}; call(G.lock_2643, undefined, t50414, uint32_t(6)); })}; invoke(t50412, NM(2), SITE(31627), t50413, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t50416 = l_26467; ({ const Value t50417[] = {({ const Value t50418[] = {add(TX(16), Value(Jround(num(get(t_26465, NM(77), SITE(31628)))))), ({ const Value t50419[] = {Value(({ double t50420 = (num(get(t_26465, NM(75), SITE(31629))) - 12.0); (t50420 - G.CHAMBER_2639); })), Value(4.0)}; call(G.row3_2642, undefined, t50419, uint32_t(2)); }), Value((-1.0)), TX(1761), n3_26468, made(SHAPE(455), {({ const Value t50421 = H6_26469; ({ const Value t50422[] = {Value((-1.0))}; invoke(t50421, NM(53), SITE(31630), t50422, uint32_t(1)); }); })})}; call(G.lock_2643, undefined, t50418, uint32_t(6)); })}; invoke(t50416, NM(2), SITE(31631), t50417, uint32_t(1)); }); });
return l_26467;
}
// function 87326
Value w3016(const Call& c) { (void)c;   const Value q2_26495 = c.fn->held_()[0]; Box* k_26588 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_26589 = c[0]; 
double x_26590 = ({ double t50825 = ({ double t50824 = ({ Value t50823 = ({ Value t50822 = get(q2_26495, NM(1584), SITE(31949)); element(t50822, k_26588->v); }); (num(t50823) - num(get(o_26589, NM(77), SITE(31950)))); }); (t50824 * num(get(o_26589, NM(114), SITE(31951)))); }); (t50825 - (num(get(o_26589, NM(58), SITE(31952))) / 2.0)); });
return Value(((x_26590 < (10.0 + (({ Value t50826 = get(o_26589, NM(167), SITE(31953)); (num(t50826) * num(get(o_26589, NM(167), SITE(31954)))); }) / 5.0))) && (x_26590 > ((-num(get(o_26589, NM(58), SITE(31955)))) - 2.0))));
}
// stamp 87693
Value f3022(Value key7_26644, Value w_26645, Value lo_26646, Value hi_26647, Value m3_26648, Value paint4_26649) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_26650 = ({ const Value t50855[] = {Value((num(m3_26648) * num(call(G.dpr_2694, undefined, nullptr, uint32_t(0)))))}; call(G.step2_2695, undefined, t50855, uint32_t(1)); }); Value id_26651 = ({ Value t50858 = add(key7_26644, TX(488)); add(t50858, ({ const Value t50856 = q2_26650; ({ const Value t50857[] = {Value(2.0)}; invoke(t50856, NM(174), SITE(31977), t50857, uint32_t(1)); }); })); });
Value S37_26652 = ({ const Value t50859 = G.kept5_2691; ({ const Value t50860[] = {id_26651}; invoke(t50859, NM(176), SITE(31978), t50860, uint32_t(1)); }); });
if (truthy(S37_26652)) {
{
(void)({ const Value t50861 = G.kept5_2691; ({ const Value t50862[] = {id_26651}; invoke(t50861, NM(496), SITE(31979), t50862, uint32_t(1)); }); });
(void)({ const Value t50863 = G.kept5_2691; ({ const Value t50864[] = {id_26651, S37_26652}; invoke(t50863, NM(179), SITE(31980), t50864, uint32_t(2)); }); });
return S37_26652;
}
}
double W8_26653 = Jmax(2.0, (std::ceil((num(w_26645) * num(q2_26650))) + 2.0)); double H6_26654 = Jmax(2.0, (std::ceil(((num(hi_26647) - num(lo_26646)) * num(q2_26650))) + 2.0));
(void)(S37_26652 = made(SHAPE(460), {f3023(0.0, W8_26653, H6_26654, q2_26650, lo_26646, paint4_26649), f3023(1.0, W8_26653, H6_26654, q2_26650, lo_26646, paint4_26649), Value((W8_26653 / num(q2_26650))), add(Value(((H6_26654 - 1.0) / num(q2_26650))), lo_26646), Value((H6_26654 / num(q2_26650))), Value(((2.0 * W8_26653) * H6_26654))}));
({ const Value t50865 = G.stats_2693; const Value t50867 = get(t50865, NM(66), SITE(31981)); const double t50868 = (num(t50867) + 1.0); set(t50865, NM(66), Value(t50868), SITE(31982)); t50868; });
(void)({ const Value t50869 = G.kept5_2691; ({ const Value t50870[] = {id_26651, S37_26652}; invoke(t50869, NM(179), SITE(31983), t50870, uint32_t(2)); }); });
(void)(G.sum_2692 = ({ Value t50871 = G.sum_2692; add(t50871, get(S37_26652, NM(177), SITE(31984))); }));
for (Walk t50872(G.kept5_2691); t50872.next();) { const Value t50873 = listOf(t50872.now()); Value k_26659 = element(t50873, 0.0); Value o_26660 = element(t50873, 1.0);
{
if (({ Value t50874 = G.sum_2692; less(t50874, Value(G.LIM_2677), 0); })) {
break;
}
if (equal(o_26660, S37_26652)) {
break;
}
(void)({ const Value t50875 = G.kept5_2691; ({ const Value t50876[] = {k_26659}; invoke(t50875, NM(496), SITE(31985), t50876, uint32_t(1)); }); });
(void)(G.sum_2692 = Value(({ Value t50877 = G.sum_2692; (num(t50877) - num(get(o_26660, NM(177), SITE(31986)))); })));
}
}
return S37_26652;
}
// lift2 88950
Value f3047(Value K_26816, double X_26817, Value z_26818, Value g_26819, double h4_26820, Value r_26821) { Globals& G = *now_; 
if (truthy(get(K_26816, NM(1594), SITE(32210)))) {
return undefined;
}
double u_26822 = ({ double t51187 = ({ Value t51186 = get(K_26816, NM(123), SITE(32211)); (num(t51186) * (0.05 + (0.04 * num(r_26821)))); }); (t51187 + (num(r_26821) * 9.0)); }); double q2_26823 = Jmod((Jmod(u_26822, 2.0) + 2.0), 2.0); double y_26824 = (h4_26820 * num(({ const Value t51188[] = {Value(((q2_26823 < 1.0) ? q2_26823 : (2.0 - q2_26823))), Value(0.12), Value(0.88)}; call(G.ease_223, undefined, t51188, uint32_t(3)); }))); double m3_26825 = ({ Value t51189 = get(K_26816, NM(181), SITE(32212)); (num(t51189) / num(add(z_26818, get(K_26816, NM(285), SITE(32213))))); }); Value x_26826 = ({ const Value t51190 = K_26816; ({ const Value t51191[] = {Value(X_26817), z_26818}; invoke(t51190, NM(296), SITE(32214), t51191, uint32_t(2)); }); }); Value Y_26827 = ({ const Value t51192 = K_26816; ({ const Value t51193[] = {add(g_26819, Value(y_26824)), z_26818}; invoke(t51192, NM(297), SITE(32215), t51193, uint32_t(2)); }); }); double e_26828 = Jmax(1.6, (2.4 * m3_26825));
(void)({ Value t51197 = get(K_26816, NM(128), SITE(32217)); ({ const Value t51196 = ({ const Value t51194 = K_26816; ({ const Value t51195[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t51194, NM(233), SITE(32216), t51195, uint32_t(2)); }); }); set(t51197, NM(25), t51196, SITE(32218)); t51196; }); });
(void)({ const Value t51198 = get(K_26816, NM(128), SITE(32219)); ({ const Value t51199[] = {Value((num(x_26826) - (e_26828 / 2.0))), Value((num(Y_26827) - e_26828)), Value(e_26828), Value(e_26828)}; invoke(t51198, NM(44), SITE(32220), t51199, uint32_t(4)); }); });
(void)({ const Value t51200[] = {K_26816, x_26826, Value((num(Y_26827) - (e_26828 / 2.0))), Value((3.2 * e_26828)), G.WARM18_2680, Value(0.45)}; call(G.glow2_2239, undefined, t51200, uint32_t(6)); });
return undefined;
}
// q2 89171
Value f3067(Value l_27011, double i_27012, Value id_27004) { 
return element(l_27011, double(i32(({ Value t51623 = f3066(i_27012, id_27004); (num(t51623) * num(lengthOf(l_27011, SITE(32496)))); })) | i32(0.0)));
}
// function 89517
Value w3110(const Call& c) { (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; const Value v_27212 = c.fn->held_()[2]; const Value st4_27106 = c.fn->held_()[3]; const Value G16_27213 = c.fn->held_()[4]; const Value busy3_27111 = c.fn->held_()[5]; const Value k_27214 = c.fn->held_()[6];   
return ({ double t52121 = (less(v_27212, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_27106, NM(1611), SITE(32810))) ? 1.0 : 0.0))); f3115(K_27104, Q2_27105, t52121, v_27212, G16_27213, ((num(get(st4_27106, NM(1615), SITE(32811))) * num(busy3_27111)) * 0.8), k_27214); });
}
// at14 90303
Value f3196(Value X_27766, double z_27767, Value c2_27756, Value PX_27757, Value PY_27758, Value world_27759) { 
return ({ const Value t53650 = c2_27756; ({ const Value t53651[] = {({ const Value t53652[] = {X_27766, Value(z_27767)}; call(PX_27757, undefined, t53652, uint32_t(2)); }), ({ const Value t53653[] = {add(({ const Value t53654 = world_27759; ({ const Value t53655[] = {X_27766}; invoke(t53654, NM(40), SITE(33701), t53655, uint32_t(1)); }); }), Value(((z_27767 > 28.0) ? 0.06 : 0.0))), Value(z_27767)}; call(PY_27758, undefined, t53653, uint32_t(2)); })}; invoke(t53650, NM(165), SITE(33702), t53651, uint32_t(2)); }); });
}
// function 90587
Value w3236(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t54008[] = {Value(0.014)}; call(G.space_2787, undefined, t54008, uint32_t(1)); });
}
// rim4 94401
double f3378(Value r_29131, Value far7_29104) { Globals& G = *now_; 
return ({ double t56439 = ({ Value t56437 = ({ Value t56435 = ({ const Value t56434[] = {r_29131}; call(G.high2_3005, undefined, t56434, uint32_t(1)); }); add(t56435, Value(((less(r_29131, Value((-0.4)), 1) && less(r_29131, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_29131) * 21.0))) - 60.0) : 0.0))); }); (num(t56437) - ({ double t56436 = ((less(r_29131, Value(1.9), 1) && less(r_29131, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_29131) - 1.9) / 1.3) * M_PI))) : 0.0); (t56436 * (truthy(far7_29104) ? 0.0 : 1.0)); })); }); (t56439 + ((std::fabs(num(r_29131)) > 0.5) ? (26.0 * num(({ const Value t56438[] = {Value(5.0), Value(3.0), Value((num(r_29131) * 3.1))}; call(G.noise_225, undefined, t56438, uint32_t(3)); }))) : 0.0)); });
}
// function 94986
Value w3429(const Call& c) { (void)c;   const Value c2_29557 = c.fn->held_()[0]; const double top2_29571 = num(c.fn->held_()[1]); const Value K_29548 = c.fn->held_()[2]; const Value mixc16_29560 = c.fn->held_()[3]; const Value tone3_29561 = c.fn->held_()[4]; const Value z_29549 = c.fn->held_()[5]; const Value L3_29558 = c.fn->held_()[6]; const double dim12_29567 = num(c.fn->held_()[7]); const Value css12_29559 = c.fn->held_()[8];  Value q2_29577 = c[0]; 
Value g_29578 = ({ const Value t57354 = c2_29557; ({ const Value t57355[] = {Value(0.0), Value(top2_29571), Value(0.0), get(K_29548, NM(612), SITE(36034))}; invoke(t57354, NM(265), SITE(36035), t57355, uint32_t(4)); }); });
Value b_29579 = ({ const Value t57356[] = {({ const Value t57357[] = {z_29549, ({ const Value t57358 = L3_29558; ({ const Value t57359[] = {q2_29577}; invoke(t57358, NM(267), SITE(36036), t57359, uint32_t(1)); }); })}; call(tone3_29561, undefined, t57357, uint32_t(2)); }), get(L3_29558, NM(78), SITE(36037)), Value(dim12_29567)}; call(mixc16_29560, undefined, t57356, uint32_t(3)); });
(void)({ const Value t57360 = g_29578; ({ const Value t57361[] = {Value(0.0), ({ const Value t57362[] = {({ const Value t57363[] = {b_29579, get(L3_29558, NM(13), SITE(36038)), Value(((0.5 * num(get(L3_29558, NM(263), SITE(36039)))) + 0.06))}; call(mixc16_29560, undefined, t57363, uint32_t(3)); })}; call(css12_29559, undefined, t57362, uint32_t(1)); })}; invoke(t57360, NM(43), SITE(36040), t57361, uint32_t(2)); }); });
(void)({ const Value t57364 = g_29578; ({ const Value t57365[] = {Value(0.7), ({ const Value t57366[] = {({ const Value t57367[] = {b_29579, get(L3_29558, NM(274), SITE(36041)), Value(((0.34 * num(get(L3_29558, NM(263), SITE(36042)))) + 0.05))}; call(mixc16_29560, undefined, t57367, uint32_t(3)); })}; call(css12_29559, undefined, t57366, uint32_t(1)); })}; invoke(t57364, NM(43), SITE(36043), t57365, uint32_t(2)); }); });
(void)({ const Value t57368 = g_29578; ({ const Value t57369[] = {Value(1.0), ({ const Value t57370[] = {({ const Value t57371[] = {b_29579, get(L3_29558, NM(274), SITE(36044)), Value(((0.5 * num(get(L3_29558, NM(263), SITE(36045)))) + 0.08))}; call(mixc16_29560, undefined, t57371, uint32_t(3)); })}; call(css12_29559, undefined, t57370, uint32_t(1)); })}; invoke(t57368, NM(43), SITE(36046), t57369, uint32_t(2)); }); });
return g_29578;
}
// half5 95113
Value f3440(double h4_29669) { Globals& G = *now_; 
return ((h4_29669 < 300.0) ? ({ const Value t57531[] = {Value(34.0), Value(15.0), Value(Jpow((h4_29669 / 300.0), 0.7))}; call(G.mix3_221, undefined, t57531, uint32_t(3)); }) : ((h4_29669 < 497.0) ? ({ const Value t57532[] = {Value(15.0), Value(9.0), Value(((h4_29669 - 300.0) / 197.0))}; call(G.mix3_221, undefined, t57532, uint32_t(3)); }) : ({ const Value t57533[] = {Value(4.0), Value(1.6), Value(((h4_29669 - 497.0) / 137.0))}; call(G.mix3_221, undefined, t57533, uint32_t(3)); })));
}
// townhouse_ 95522
Value f3479(Value K_29932, Value P14_29933, Value a2_29934, Value w_29935, Value s2_29936, Value X_29937) { Globals& G = *now_; 
const Value t58300 = K_29932; needObject(t58300); Value L3_29938 = get(t58300, NM(171), SITE(36429)); Value f3_29939 = ({ const Value t58301[] = {K_29932}; call(G.near6_2235, undefined, t58301, uint32_t(1)); }); double fl_29941 = (2.0 + (less(f3480(1.0, s2_29936), Value(0.4), 0) ? 1.0 : 0.0)); double h4_29942 = 2.85; double top2_29943 = (fl_29941 * h4_29942); Value ti_29944 = ({ Value t58302 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t58302, double(i32((num(f3480(2.0, s2_29936)) * 6.0)) | i32(0.0))); }); Value tile_29945 = ({ const Value t58303[] = {({ Value t58304 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t58304, double(i32((num(f3480(3.0, s2_29936)) * 3.0)) | i32(0.0))); })}; call(f3_29939, undefined, t58303, uint32_t(1)); });
(void)({ const Value t58305[] = {K_29932, P14_29933, X_29937, add(a2_29934, Value(0.25)), Value((num(w_29935) - 0.5)), Value(top2_29943), Value(G.FZ_3015), Value(8.0), ({ const Value t58306[] = {({ const Value t58307 = ti_29944; ({ const Value t58308[] = {Value(function(w3481, "", 1, {}, 2))}; invoke(t58307, NM(16), SITE(36430), t58308, uint32_t(1)); }); })}; call(f3_29939, undefined, t58306, uint32_t(1)); })}; call(G.flank2_3023, undefined, t58305, uint32_t(9)); });
(void)({ const Value t58309 = P14_29933; ({ const Value t58310[] = {add(a2_29934, Value(0.25)), Value(0.0), Value((num(w_29935) - 0.5)), Value(top2_29943), ({ const Value t58311[] = {ti_29944}; call(f3_29939, undefined, t58311, uint32_t(1)); })}; invoke(t58309, NM(82), SITE(36431), t58310, uint32_t(5)); }); });
if (less(f3480(4.0, s2_29936), Value(0.5), 0)) {
(void)({ const Value t58312 = P14_29933; ({ const Value t58313[] = {add(a2_29934, Value(0.25)), Value(0.0), Value((num(w_29935) - 0.5)), Value(h4_29942), ({ const Value t58314[] = {({ const Value t58315 = ti_29944; ({ const Value t58316[] = {Value(function(w3482, "", 1, {}, 2))}; invoke(t58315, NM(16), SITE(36432), t58316, uint32_t(1)); }); })}; call(f3_29939, undefined, t58314, uint32_t(1)); })}; invoke(t58312, NM(82), SITE(36433), t58313, uint32_t(5)); }); });
}
(void)({ const Value t58317[] = {K_29932, P14_29933, add(a2_29934, Value(0.6)), Value(h4_29942), Value((num(w_29935) - 1.2)), Value(((fl_29941 - 1.0) * h4_29942)), Value(2.0), Value((fl_29941 - 1.0)), s2_29936, made(SHAPE(531), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_2969, undefined, t58317, uint32_t(10)); });
(void)({ const Value t58318 = P14_29933; ({ const Value t58319[] = {add(a2_29934, Value((num(w_29935) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t58320[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_29939, undefined, t58320, uint32_t(1)); })}; invoke(t58318, NM(82), SITE(36434), t58319, uint32_t(5)); }); });
(void)({ const Value t58321 = P14_29933; ({ const Value t58322[] = {add(add(a2_29934, Value((num(w_29935) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t58323[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_29939, undefined, t58323, uint32_t(1)); })}; invoke(t58321, NM(82), SITE(36435), t58322, uint32_t(5)); }); });
(void)({ const Value t58324 = P14_29933; ({ const Value t58325[] = {add(a2_29934, Value(0.5)), Value(0.0), Value((num(w_29935) * 0.42)), Value(2.2), ({ const Value t58326[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_29939, undefined, t58326, uint32_t(1)); })}; invoke(t58324, NM(82), SITE(36436), t58325, uint32_t(5)); }); });
double y_29946 = (h4_29942 + 0.2);
if (less(f3480(5.0, s2_29936), Value(0.7), 0)) {
{
(void)({ const Value t58327 = P14_29933; ({ const Value t58328[] = {add(a2_29934, Value(0.5)), Value(y_29946), Value((num(w_29935) - 1.0)), Value(0.85), ({ const Value t58329[] = {({ const Value t58330 = ti_29944; ({ const Value t58331[] = {Value(function(w3483, "", 1, {}, 2))}; invoke(t58330, NM(16), SITE(36437), t58331, uint32_t(1)); }); })}; call(f3_29939, undefined, t58329, uint32_t(1)); })}; invoke(t58327, NM(82), SITE(36438), t58328, uint32_t(5)); }); });
if (((less(get(get(K_29932, NM(120), SITE(36439)), NM(103), SITE(36440)), Value(0.05), 0) && less(get(L3_29938, NM(263), SITE(36441)), Value(0.4), 1)) && less(f3480(6.0, s2_29936), Value(0.7), 0))) {
{
{ double e_29951 = 0.0;
for (; (e_29951 < 5.0); (e_29951 = (e_29951 + 1.0))) {
if (less(({ const Value t58333[] = {s2_29936, Value(e_29951), Value(8.0)}; call(G.hash_224, undefined, t58333, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t58334 = P14_29933; ({ const Value t58335[] = {({ Value t58337 = add(a2_29934, Value(0.8)); add(t58337, Value((({ double t58336 = e_29951; (t58336 * (num(w_29935) - 1.8)); }) / 5.0))); }), Value((y_29946 + 0.55)), Value(0.5), Value(0.9), ({ const Value t58338[] = {({ Value t58340 = G.BAND_2949; element(t58340, double(i32((num(({ const Value t58339[] = {s2_29936, Value(e_29951), Value(9.0)}; call(G.hash_224, undefined, t58339, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29939, undefined, t58338, uint32_t(1)); }), Value(false)}; invoke(t58334, NM(82), SITE(36442), t58335, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3480(7.0, s2_29936), Value(0.7), 0)) {
(void)({ const Value t58341[] = {K_29932, P14_29933, add(a2_29934, Value((num(w_29935) / 2.0))), Value((num(w_29935) - 0.5)), Value(top2_29943), Value(1.7), tile_29945, made(SHAPE(539), {(less(f3480(8.0, s2_29936), Value(0.5), 0) ? TX(158) : TX(163)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof2_2971, undefined, t58341, uint32_t(8)); });
} else {
(void)({ const Value t58342 = P14_29933; ({ const Value t58343[] = {add(a2_29934, Value(0.15)), Value(top2_29943), Value((num(w_29935) - 0.3)), Value(0.6), ({ const Value t58344[] = {({ const Value t58345 = ti_29944; ({ const Value t58346[] = {Value(function(w3484, "", 1, {}, 2))}; invoke(t58345, NM(16), SITE(36443), t58346, uint32_t(1)); }); })}; call(f3_29939, undefined, t58344, uint32_t(1)); })}; invoke(t58342, NM(82), SITE(36444), t58343, uint32_t(5)); }); });
}
if (less(({ const Value t58347[] = {K_29932}; call(G.eve3_2962, undefined, t58347, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t58348[] = {K_29932, P14_29933, listed({listed({add(add(a2_29934, Value((num(w_29935) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM22_2943, ({ const Value t58349[] = {K_29932, f3480(9.0, s2_29936), Value(0.3)}; call(G.windows2_2963, undefined, t58349, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_2289, undefined, t58348, uint32_t(6)); });
}
return undefined;
}
Value w3479(const Call& c) { (void)c;  return Value(f3479(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r 95523
Value f3480(double n3_29947, Value s2_29936) { Globals& G = *now_; 
return ({ const Value t58350[] = {s2_29936, Value(n3_29947), Value(39.0)}; call(G.hash_224, undefined, t58350, uint32_t(3)); });
}
// at14 95875
Value f3523(Value X_30236, Value z_30237, Value h5_30238, Value PX_30209, Value PY_30210, Value world_30211) { 
return listed({({ const Value t59080[] = {X_30236, z_30237}; call(PX_30209, undefined, t59080, uint32_t(2)); }), ({ const Value t59081[] = {add(f3522(X_30236, world_30211), h5_30238), z_30237}; call(PY_30210, undefined, t59081, uint32_t(2)); })});
}
// W8 97014
double f3618(double u_30962, Value K_30944, Value e_30955, Value s2_30948, double d_30957, Value L__30954) { 
return ({ double t61224 = ((0.22 * std::sin(num(add(Value((({ Value t61223 = get(K_30944, NM(123), SITE(37826)); (num(t61223) * (2.4 + (num(e_30955) * 0.3))); }) - (u_30962 * 5.0))), s2_30948)))) * u_30962); (t61224 - (((d_30957 * num(L__30954)) * 0.7) * u_30962)); });
}
// lerp 101921
Value f3727(Value q2_31866, Value r4_31867, double t2_31868) { 
return ({ const Value t62778 = q2_31866; ({ const Value t62779[] = {Value(function(w3728, "", 2, {r4_31867, Value(t2_31868)}, 2))}; invoke(t62778, NM(16), SITE(38591), t62779, uint32_t(1)); }); });
}
// F6 101955
Value f3731(Value s2_31920, Value C5_31886, Value sc_31878, Value out10_31880) { 
Value p_31921 = ({ const Value t63256 = C5_31886; ({ const Value t63257[] = {s2_31920}; invoke(t63256, NM(176), SITE(38823), t63257, uint32_t(1)); }); });
if (!truthy(p_31921)) {
(void)({ const Value t63258 = C5_31886; ({ const Value t63259[] = {s2_31920, (p_31921 = ({ const Value t63260 = sc_31878; ({ const Value t63261[] = {s2_31920, out10_31880}; invoke(t63260, NM(173), SITE(38824), t63261, uint32_t(2)); }); }))}; invoke(t63258, NM(179), SITE(38825), t63259, uint32_t(2)); }); });
}
return p_31921;
}
// function 102069
Value w3750(const Call& c) { (void)c;     Value u_32044 = c[0]; 
return Value((1.0 - num(u_32044)));
}
// bush2 104600
Value f3819(Value K_32615, Value X_32616, double d_32617) { Globals& G = *now_; 
Value c2_32618 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t63856 = K_32615; ({ const Value t63857[] = {listed({listed({X_32616, Value(1.05), Value(d_32617)}), listed({add(X_32616, Value(2.2)), Value(0.85), Value(d_32617)}), listed({add(X_32616, Value(2.2)), Value(1.75), Value(d_32617)}), listed({add(X_32616, Value(0.2)), Value(1.6), Value(d_32617)})}), c2_32618}; invoke(t63856, NM(644), SITE(39178), t63857, uint32_t(2)); }); });
(void)({ const Value t63858 = K_32615; ({ const Value t63859[] = {listed({listed({add(X_32616, Value(2.2)), Value(0.85), Value(d_32617)}), listed({add(X_32616, Value(7.6)), Value(1.45), Value(d_32617)}), listed({add(X_32616, Value(7.6)), Value(1.75), Value(d_32617)}), listed({add(X_32616, Value(2.2)), Value(1.75), Value(d_32617)})}), ({ const Value t63860[] = {c2_32618, Value(0.95)}; call(G.dim6_3304, undefined, t63860, uint32_t(2)); })}; invoke(t63858, NM(644), SITE(39179), t63859, uint32_t(2)); }); });
(void)({ const Value t63861 = K_32615; ({ const Value t63862[] = {add(X_32616, Value(0.3)), add(X_32616, Value(7.4)), Value(1.32), Value(1.42), Value((d_32617 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t63861, NM(341), SITE(39180), t63862, uint32_t(6)); }); });
(void)({ const Value t63863 = K_32615; ({ const Value t63864[] = {listed({listed({add(X_32616, Value(1.5)), Value(1.75), Value(d_32617)}), listed({add(X_32616, Value(3.7)), Value(1.7), Value(d_32617)}), listed({add(X_32616, Value(3.4)), Value(2.35), Value(d_32617)}), listed({add(X_32616, Value(1.9)), Value(2.35), Value(d_32617)})}), get(G.C2_3305, NM(266), SITE(39181))}; invoke(t63863, NM(644), SITE(39182), t63864, uint32_t(2)); }); });
(void)({ const Value t63865 = K_32615; ({ const Value t63866[] = {add(X_32616, Value(1.7)), add(X_32616, Value(3.3)), Value((d_32617 - 5.2)), Value((d_32617 + 5.2)), Value(2.5), Value(2.5), c2_32618}; invoke(t63865, NM(418), SITE(39183), t63866, uint32_t(7)); }); });
(void)({ const Value t63867 = K_32615; ({ const Value t63868[] = {add(X_32616, Value(1.7)), add(X_32616, Value(3.3)), Value(2.4), Value(2.52), Value((d_32617 - 5.2)), ({ const Value t63869[] = {c2_32618, Value(0.8)}; call(G.dim6_3304, undefined, t63869, uint32_t(2)); })}; invoke(t63867, NM(341), SITE(39184), t63868, uint32_t(6)); }); });
(void)({ const Value t63870 = K_32615; ({ const Value t63871[] = {listed({listed({add(X_32616, Value(6.7)), Value(1.6), Value(d_32617)}), listed({add(X_32616, Value(7.6)), Value(1.6), Value(d_32617)}), listed({add(X_32616, Value(7.8)), Value(2.9), Value(d_32617)}), listed({add(X_32616, Value(7.2)), Value(2.9), Value(d_32617)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t63870, NM(644), SITE(39185), t63871, uint32_t(2)); }); });
(void)({ const Value t63872 = K_32615; ({ const Value t63873[] = {add(X_32616, Value(1.5)), Value(0.35), Value(0.35), Value((d_32617 - 0.3)), get(G.C2_3305, NM(750), SITE(39186))}; invoke(t63872, NM(231), SITE(39187), t63873, uint32_t(5)); }); });
(void)({ const Value t63874 = K_32615; ({ const Value t63875[] = {add(X_32616, Value(1.5)), Value(0.5), Value((d_32617 - 0.28)), add(X_32616, Value(2.2)), Value(0.95), Value(d_32617), Value(0.08), get(G.C2_3305, NM(1698), SITE(39188))}; invoke(t63874, NM(576), SITE(39189), t63875, uint32_t(8)); }); });
(void)({ const Value t63876 = K_32615; ({ const Value t63877[] = {add(X_32616, Value(7.4)), Value(1.05), Value(0.14), Value(d_32617), get(G.C2_3305, NM(750), SITE(39190))}; invoke(t63876, NM(231), SITE(39191), t63877, uint32_t(5)); }); });
(void)({ const Value t63878 = K_32615; ({ const Value t63879[] = {Value((num(X_32616) - 0.12)), Value((num(X_32616) - 0.04)), Value(0.5), Value(2.2), Value(d_32617), get(G.C2_3305, NM(203), SITE(39192))}; invoke(t63878, NM(341), SITE(39193), t63879, uint32_t(6)); }); });
return undefined;
}
// function 105087
Value w3891(const Call& c) { (void)c;   const Value w_32926 = c.fn->held_()[0];  Value q2_33080 = c[0]; 
return listed({({ Value t64518 = element(q2_33080, 0.0); add(t64518, get(get(w_32926, NM(92), SITE(39396)), NM(77), SITE(39397))); }), Value((-num(element(q2_33080, 1.0))))});
}
// above2 107691
Value f4012(Value q2_33846, Value h4_33847, double up6_33848) { Globals& G = *now_; 
Value out10_33849 = Value(array());
{ double i_33850 = 0.0; double j_33851 = (num(lengthOf(q2_33846, SITE(40775))) - 1.0);
for (; ({ double t66126 = i_33850; less(Value(t66126), lengthOf(q2_33846, SITE(40776)), 0); }); (void)(j_33851 = ({ const double t66124 = i_33850; i_33850 = (t66124 + 1.0); t66124; }))) {
{
double e2_33852 = ((num(element(element(q2_33846, j_33851), 1.0)) - num(h4_33847)) * up6_33848); double g_33853 = ((num(element(element(q2_33846, i_33850), 1.0)) - num(h4_33847)) * up6_33848);
if (!((e2_33852 >= 0.0) == (g_33853 >= 0.0))) {
{
double t_33854 = (e2_33852 / (e2_33852 - g_33853));
(void)({ const Value t66127 = out10_33849; ({ const Value t66128[] = {listed({element(element(q2_33846, i_33850), 0.0), h4_33847, ({ const Value t66129[] = {element(element(q2_33846, j_33851), 2.0), element(element(q2_33846, i_33850), 2.0), Value(t_33854)}; call(G.mix3_221, undefined, t66129, uint32_t(3)); })})}; invoke(t66127, NM(2), SITE(40777), t66128, uint32_t(1)); }); });
}
}
if ((g_33853 >= 0.0)) {
(void)({ const Value t66130 = out10_33849; ({ const Value t66131[] = {element(q2_33846, i_33850)}; invoke(t66130, NM(2), SITE(40778), t66131, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_33849, SITE(40779)), Value(2.0), 1) ? out10_33849 : null);
}
// pt 109955
Value f4241(double t_35258, Value a2_35252, Value b_35253, Value sag_35254) { 
return listed({({ Value t68626 = element(a2_35252, 0.0); add(t68626, Value((({ Value t68625 = element(b_35253, 0.0); (num(t68625) - num(element(a2_35252, 0.0))); }) * t_35258))); }), Value(({ Value t68629 = ({ Value t68628 = element(a2_35252, 1.0); add(t68628, Value((({ Value t68627 = element(b_35253, 1.0); (num(t68627) - num(element(a2_35252, 1.0))); }) * t_35258))); }); (num(t68629) - (((4.0 * num(sag_35254)) * t_35258) * (1.0 - t_35258))); })), ({ Value t68631 = element(a2_35252, 2.0); add(t68631, Value((({ Value t68630 = element(b_35253, 2.0); (num(t68630) - num(element(a2_35252, 2.0))); }) * t_35258))); })});
}
// arches2 110029
Value f4247(Value sc_35312, Value L3_35313, Value at14_35314, Value out10_35315, Value q2_35316, Value V3_35317) { Globals& G = *now_; 
Value w_35318 = get(sc_35312, NM(4), SITE(42588)); double G16_35319 = 9.0; Value H6_35320 = get(G.METRO_337, NM(428), SITE(42589)); Value S03_35321 = get(out10_35315, NM(77), SITE(42590)); Value S110_35322 = add(S03_35321, get(out10_35315, NM(58), SITE(42591))); Value list5_35323 = get(out10_35315, NM(74), SITE(42592)); double i0_35324 = std::ceil(((num(get(q2_35316, NM(95), SITE(42593))) / G16_35319) - 0.5)); double i1_35325 = (std::floor(((num(get(q2_35316, NM(96), SITE(42594))) / G16_35319) - 0.5)) + 1.0); Value F6_35327 = Value(function(w4249, "F6", 1, {}, 2)); Value B12_35328 = Value(function(w4250, "B12", 1, {F6_35327}, 2));

double x02_35330 = Jmax(num(S03_35321), (i0_35324 * G16_35319)); double x12_35331 = Jmin(num(S110_35322), (i1_35325 * G16_35319));
if (((x12_35331 - x02_35330) < 0.5)) {
return undefined;
}
Value P14_35332 = ({ const Value t68696[] = {sc_35312, out10_35315, Value(x02_35330), Value(x12_35331)}; call(G.cuts_3550, undefined, t68696, uint32_t(4)); });
{ double e_35350 = 0.0;
for (; ({ double t68698 = (e_35350 + 1.0); less(Value(t68698), lengthOf(P14_35332, SITE(42595)), 0); }); (e_35350 = (e_35350 + 1.0))) {
{
Value a2_35351 = element(P14_35332, e_35350); Value b_35352 = element(P14_35332, (e_35350 + 1.0));
(void)({ Value t68699 = G.LEDGE_3543; f4251(a2_35351, b_35352, t68699, F6_35327, Value((num(H6_35320) - 0.5)), 0.3, H6_35320, 0.3, L3_35313, at14_35314); });
(void)({ Value t68701 = ({ const Value t68700[] = {G.LEDGE_3543, Value(0.55)}; call(G.sh_3548, undefined, t68700, uint32_t(2)); }); double t68702 = (num(H6_35320) - 0.5); f4251(a2_35351, b_35352, t68701, F6_35327, Value(t68702), (-0.1), Value((num(H6_35320) - 0.5)), 0.3, L3_35313, at14_35314); });
(void)({ Value t68703 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t68704 = add(H6_35320, Value(0.02)); Value t68705 = add(H6_35320, Value(0.02)); f4251(a2_35351, b_35352, t68703, F6_35327, t68704, 0.3, t68705, (-G.WIDE11_3539), L3_35313, at14_35314); });
(void)({ Value t68707 = ({ const Value t68706[] = {G.LEDGE_3543, Value(0.7)}; call(G.sh_3548, undefined, t68706, uint32_t(2)); }); f4251(a2_35351, b_35352, t68707, B12_35328, H6_35320, 0.0, add(H6_35320, Value(1.1)), 0.0, L3_35313, at14_35314); });
(void)({ Value t68709 = ({ const Value t68708[] = {G.BRICK2_3542, Value(0.7)}; call(G.sh_3548, undefined, t68708, uint32_t(2)); }); f4251(a2_35351, b_35352, t68709, B12_35328, Value((num(H6_35320) - 1.4)), 0.0, H6_35320, 0.0, L3_35313, at14_35314); });
}
} }
{ double i_35353 = (std::floor((x02_35330 / G16_35319)) - 1.0);
for (; ((i_35353 * G16_35319) < x12_35331); (i_35353 = (i_35353 + 1.0))) {
{
double s2_35354 = f4248(i_35353, i0_35324, i1_35325, list5_35323, G16_35319); double was_35355 = f4248((i_35353 - 1.0), i0_35324, i1_35325, list5_35323, G16_35319); double X_35356 = (i_35353 * G16_35319);
if ((((less(Value(X_35356), S03_35321, 3) && less(Value(X_35356), S110_35322, 0)) && !(s2_35354 == was_35355)) && ((s2_35354 == 2.0) || (was_35355 == 2.0)))) {
{
Value p_35361 = ({ const Value t68711 = sc_35312; ({ const Value t68712[] = {Value(X_35356), out10_35315}; invoke(t68711, NM(173), SITE(42596), t68712, uint32_t(2)); }); });
(void)({ const Value t68713 = L3_35313; ({ const Value t68714[] = {({ const Value t68715[] = {p_35361, Value(f4249(p_35361)), Value((num(get(p_35361, NM(200), SITE(42597))) - 1.5))}; call(at14_35314, undefined, t68715, uint32_t(3)); }), ({ const Value t68716[] = {p_35361, Value(f4250(p_35361, F6_35327)), Value((num(get(p_35361, NM(200), SITE(42598))) - 1.5))}; call(at14_35314, undefined, t68716, uint32_t(3)); }), ({ const Value t68717[] = {p_35361, Value(f4250(p_35361, F6_35327)), add(get(p_35361, NM(200), SITE(42599)), H6_35320)}; call(at14_35314, undefined, t68717, uint32_t(3)); }), ({ const Value t68718[] = {p_35361, Value(f4249(p_35361)), add(get(p_35361, NM(200), SITE(42600)), H6_35320)}; call(at14_35314, undefined, t68718, uint32_t(3)); }), ({ const Value t68719[] = {G.BRICK2_3542, Value(0.78)}; call(G.sh_3548, undefined, t68719, uint32_t(2)); }), Value(3.0)}; invoke(t68713, NM(1625), SITE(42601), t68714, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t68721 = (((less(Value(X_35356), S03_35321, 3) && less(Value(X_35356), S110_35322, 0)) && (s2_35354 == 1.0)) && (was_35355 == 1.0)); !t68721 ? Value(t68721) : ({ const Value t68720[] = {list5_35323, Value(i_35353)}; call(G.pierAt_3050, undefined, t68720, uint32_t(2)); }); }))) {
{
Value p_35362 = ({ const Value t68722 = sc_35312; ({ const Value t68723[] = {Value(X_35356), out10_35315}; invoke(t68722, NM(173), SITE(42602), t68723, uint32_t(2)); }); });
for (Walk t68724(listed({Value((f4249(p_35362) - 0.5)), Value((f4250(p_35362, F6_35327) + 0.5))})); t68724.next();) { Value o_35363 = t68724.now();
(void)({ const Value t68725 = sc_35312; ({ const Value t68726[] = {L3_35313, p_35362, at14_35314, o_35363, Value(1.0), Value((num(H6_35320) - 1.4)), Value(1.0), G.CEMENT2_3545}; invoke(t68725, NM(882), SITE(42603), t68726, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_35356), S03_35321, 3) && less(Value(X_35356), S110_35322, 0)) && (!truthy(s2_35354) || !truthy(was_35355))) && !(s2_35354 == was_35355))) {
{
Value p_35364 = ({ const Value t68727 = sc_35312; ({ const Value t68728[] = {Value(X_35356), out10_35315}; invoke(t68727, NM(173), SITE(42604), t68728, uint32_t(2)); }); });
(void)({ const Value t68729 = L3_35313; ({ const Value t68730[] = {({ const Value t68731[] = {p_35364, Value((f4249(p_35364) + 0.3)), Value((num(add(get(p_35364, NM(200), SITE(42605)), H6_35320)) - 1.4))}; call(at14_35314, undefined, t68731, uint32_t(3)); }), ({ const Value t68732[] = {p_35364, Value(f4250(p_35364, F6_35327)), Value((num(add(get(p_35364, NM(200), SITE(42606)), H6_35320)) - 1.4))}; call(at14_35314, undefined, t68732, uint32_t(3)); }), ({ const Value t68733[] = {p_35364, Value(f4250(p_35364, F6_35327)), add(add(get(p_35364, NM(200), SITE(42607)), H6_35320), Value(1.1))}; call(at14_35314, undefined, t68733, uint32_t(3)); }), ({ const Value t68734[] = {p_35364, Value((f4249(p_35364) + 0.3)), add(add(get(p_35364, NM(200), SITE(42608)), H6_35320), Value(1.1))}; call(at14_35314, undefined, t68734, uint32_t(3)); }), ({ const Value t68735[] = {G.LEDGE_3543, Value(0.8)}; call(G.sh_3548, undefined, t68735, uint32_t(2)); }), Value(3.0)}; invoke(t68729, NM(1625), SITE(42609), t68730, uint32_t(6)); }); });
}
}
double u0_35357 = Jmax(x02_35330, X_35356); double u1_35358 = Jmin(x12_35331, (X_35356 + G16_35319));
if (((u1_35358 - u0_35357) < 0.05)) {
continue;
}
Value a2_35359 = ({ const Value t68736 = sc_35312; ({ const Value t68737[] = {Value(u0_35357), out10_35315}; invoke(t68736, NM(173), SITE(42610), t68737, uint32_t(2)); }); }); Value b_35360 = ({ const Value t68738 = sc_35312; ({ const Value t68739[] = {Value(u1_35358), out10_35315}; invoke(t68738, NM(173), SITE(42611), t68739, uint32_t(2)); }); });
if ((s2_35354 == 1.0)) {
{
(void)({ Value t68741 = ({ const Value t68740[] = {G.GIRDER_3544, Value(0.5)}; call(G.sh_3548, undefined, t68740, uint32_t(2)); }); double t68742 = (num(H6_35320) - 1.4); double t68743 = (num(H6_35320) - 1.4); f4251(a2_35359, b_35360, t68741, F6_35327, Value(t68742), 0.0, Value(t68743), (-G.WIDE11_3539), L3_35313, at14_35314); });
}
} else {
if ((s2_35354 == 2.0)) {
(void)({ Value t68745 = ({ const Value t68744[] = {G.BRICK2_3542, Value(0.7)}; call(G.sh_3548, undefined, t68744, uint32_t(2)); }); f4251(a2_35359, b_35360, t68745, B12_35328, Value((-1.5)), 0.0, Value((num(H6_35320) - 1.4)), 0.0, L3_35313, at14_35314); });
}
}
}
} }
double T4_35333 = 36.0;
{ double X_35366 = (std::ceil(((num(S03_35321) - 0.000001) / T4_35333)) * T4_35333);
for (; less(Value(X_35366), S110_35322, 0); (void)(X_35366 = (X_35366 + T4_35333))) {
{
if (!f4252(X_35366, i0_35324, G16_35319, i1_35325)) {
continue;
}
Value p_35367 = ({ const Value t68747 = sc_35312; ({ const Value t68748[] = {Value(X_35366), out10_35315}; invoke(t68747, NM(173), SITE(42612), t68748, uint32_t(2)); }); }); Value y_35368 = H6_35320;
(void)({ const Value t68749 = sc_35312; ({ const Value t68750[] = {L3_35313, p_35367, at14_35314, Value((f4249(p_35367) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3547, y_35368}; invoke(t68749, NM(882), SITE(42613), t68750, uint32_t(9)); }); });
(void)({ const Value t68751 = sc_35312; ({ const Value t68752[] = {L3_35313, p_35367, at14_35314, Value((f4250(p_35367, F6_35327) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3547, y_35368}; invoke(t68751, NM(882), SITE(42614), t68752, uint32_t(9)); }); });
(void)({ const Value t68753 = sc_35312; ({ const Value t68754[] = {L3_35313, p_35367, at14_35314, Value(({ double t68755 = f4249(p_35367); (t68755 - (G.WIDE11_3539 / 2.0)); })), Value((G.WIDE11_3539 - 0.6)), Value(0.22), Value(0.16), G.STEEL7_3547, add(y_35368, Value(6.7))}; invoke(t68753, NM(882), SITE(42615), t68754, uint32_t(9)); }); });
if (f4252((X_35366 + T4_35333), i0_35324, G16_35319, i1_35325)) {
{
Value n3_35369 = ({ const Value t68756 = sc_35312; ({ const Value t68757[] = {Value((X_35366 + T4_35333)), out10_35315}; invoke(t68756, NM(173), SITE(42616), t68757, uint32_t(2)); }); });
for (Walk t68758(G.TRACK3_3540); t68758.next();) { Value k_35370 = t68758.now();
for (Walk t68759(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t68759.next();) { const Value t68760 = listOf(t68759.now()); Value h5_35371 = element(t68760, 0.0); Value sag_35372 = element(t68760, 1.0);
(void)({ Value t68763 = ({ const Value t68761[] = {sc_35312, out10_35315, Value(X_35366), Value((f4249(p_35367) - num(k_35370))), add(add(get(p_35367, NM(200), SITE(42617)), y_35368), h5_35371)}; call(G.place5_3537, undefined, t68761, uint32_t(5)); }); f4240(V3_35317, t68763, ({ const Value t68762[] = {sc_35312, out10_35315, Value((X_35366 + T4_35333)), Value((f4249(n3_35369) - num(k_35370))), add(add(get(n3_35369, NM(200), SITE(42618)), y_35368), h5_35371)}; call(G.place5_3537, undefined, t68762, uint32_t(5)); }), sag_35372, 4.0); });
}
}
}
}
}
} }
{ double X_35373 = (std::ceil((num(S03_35321) / 50.0)) * 50.0);
for (; less(Value(X_35373), S110_35322, 0); (void)(X_35373 = (X_35373 + 50.0))) {
if ((({ double t68765 = (X_35373 + 50.0); less(Value(t68765), get(q2_35316, NM(95), SITE(42619)), 1); }) && ({ double t68766 = X_35373; less(Value(t68766), get(q2_35316, NM(96), SITE(42620)), 0); }))) {
(void)({ const Value t68767 = get(out10_35315, NM(440), SITE(42621)); ({ const Value t68768[] = {made(SHAPE(623), {TX(1966), Value(X_35373), Value(X_35373), Value((-1.0)), Value(1.0), made(SHAPE(360), {Value(47.0), Value(function(w4253, "draw", 1, {}, 2))})})}; invoke(t68767, NM(2), SITE(42622), t68768, uint32_t(1)); }); });
}
} }
Value h4_35335 = Value(array()); Value lat2_35336 = Value(array());
{ Value X_35375 = S03_35321;
for (; ({ Value t68771 = X_35375; less(t68771, add(S110_35322, Value(0.1)), 2); }); (void)(X_35375 = ({ Value t68769 = X_35375; add(t68769, Value(G.PACE3_3541)); }))) {
{
Value p_35376 = ({ const Value t68772 = sc_35312; ({ const Value t68773[] = {X_35375, out10_35315}; invoke(t68772, NM(173), SITE(42623), t68773, uint32_t(2)); }); });
(void)({ const Value t68774 = h4_35335; ({ const Value t68775[] = {add(add(get(p_35376, NM(200), SITE(42624)), H6_35320), Value(0.3))}; invoke(t68774, NM(2), SITE(42625), t68775, uint32_t(1)); }); });
(void)({ const Value t68776 = lat2_35336; ({ const Value t68777[] = {Value(f4249(p_35376))}; invoke(t68776, NM(2), SITE(42626), t68777, uint32_t(1)); }); });
}
} }
(void)({ const Value t68778 = get(out10_35315, NM(440), SITE(42627)); ({ const Value t68779[] = {made(SHAPE(624), {TX(2207), S03_35321, Value(true), Value(true), made(SHAPE(625), {Value(true), Value(true), add(TX(1393), get(q2_35316, NM(95), SITE(42628))), get(q2_35316, NM(95), SITE(42629)), get(q2_35316, NM(96), SITE(42630)), Value((i0_35324 * G16_35319)), Value((i1_35325 * G16_35319)), G.TRACK3_3540, h4_35335, lat2_35336})})}; invoke(t68778, NM(2), SITE(42631), t68779, uint32_t(1)); }); });
return undefined;
}
// clearOf 110093
Value w4255(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_35389 = c.fn->held_()[0];  Value X_35392 = c[0]; Value r_35393 = c[1]; 
return ({ const Value t68839[] = {list5_35389, X_35392, r_35393}; call(G.clear_311, undefined, t68839, uint32_t(3)); });
}
// up6 110111
double f4261(Value X_35419, Value hh_35400, double H6_35384, Value a0_35396, Value b0_35397) { 
return (f4256(X_35419, H6_35384, a0_35396, b0_35397) + 1.0);
}
Value w4261(const Call& c) { (void)c; const Value hh_35400 = c.fn->held_()[0]; const double H6_35384 = num(c.fn->held_()[1]); const Value a0_35396 = c.fn->held_()[2]; const Value b0_35397 = c.fn->held_()[3]; return Value(f4261(c[0], hh_35400, H6_35384, a0_35396, b0_35397)); }
// function 113201
Value w4407(const Call& c) { (void)c;   const Value wideH_36130 = c.fn->held_()[0]; const Value Lh_36122 = c.fn->held_()[1]; const double zH_36123 = num(c.fn->held_()[2]); const Value E2_36091 = c.fn->held_()[3]; const Value w_36101 = c.fn->held_()[4]; const Value len2_36103 = c.fn->held_()[5]; const Value Ol_36111 = c.fn->held_()[6];  Value __36210 = c[0]; Value y_36211 = c[1]; 
return Value(f4405(Value(Jmin(num(y_36211), (num(Lh_36122) - 2.0))), zH_36123, E2_36091, w_36101, len2_36103, Ol_36111));
}
// face4 113362
Value w4440(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_36354 = c.fn->held_()[0]; const Value E2_36091 = c.fn->held_()[1]; const Value len2_36103 = c.fn->held_()[2]; const Value big3_36094 = c.fn->held_()[3]; const Value side7_36090 = c.fn->held_()[4]; Box* trim_36093 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value bay4_36339 = c.fn->held_()[6]; const Value Hd_36121 = c.fn->held_()[7]; const double zH_36123 = num(c.fn->held_()[8]); const Value uH_36128 = c.fn->held_()[9]; const Value put6_36142 = c.fn->held_()[10]; const Value pz_36351 = c.fn->held_()[11]; const Value py2_36352 = c.fn->held_()[12]; const Value V3_36141 = c.fn->held_()[13]; const double tw_36107 = num(c.fn->held_()[14]); const double kE_36109 = num(c.fn->held_()[15]); const double S37_36097 = num(c.fn->held_()[16]); const double sideY_36106 = num(c.fn->held_()[17]); const double th2_36108 = num(c.fn->held_()[18]); const double TT_36099 = num(c.fn->held_()[19]); const double kS_36105 = num(c.fn->held_()[20]);  Value a2_36427 = c[0]; Value b_36428 = c[1]; Value c__36429 = c[2]; Value d_36430 = c[3]; Value na_36431 = c[4]; Value nb_36432 = c[5]; Value nc_36433 = c[6]; Value nd_36434 = c[7]; Value sx_36435 = c[8]; 
Value N8_36436 = ({ const Value t70739[] = {listed({({ Value t70742 = ({ Value t70741 = ({ Value t70740 = element(na_36431, 0.0); add(t70740, element(nb_36432, 0.0)); }); add(t70741, element(nc_36433, 0.0)); }); add(t70742, element(nd_36434, 0.0)); }), ({ Value t70745 = ({ Value t70744 = ({ Value t70743 = element(na_36431, 1.0); add(t70743, element(nb_36432, 1.0)); }); add(t70744, element(nc_36433, 1.0)); }); add(t70745, element(nd_36434, 1.0)); }), ({ Value t70748 = ({ Value t70747 = ({ Value t70746 = element(na_36431, 2.0); add(t70746, element(nb_36432, 2.0)); }); add(t70747, element(nc_36433, 2.0)); }); add(t70748, element(nd_36434, 2.0)); })})}; call(G.norm2_3619, undefined, t70739, uint32_t(1)); }); double s2_36437 = std::fabs(num(element(N8_36436, 0.0))); double back6_36438 = (-num(element(N8_36436, 2.0))); Value fore2_36439 = element(N8_36436, 2.0); double y_36440 = (num(({ Value t70751 = ({ Value t70750 = ({ Value t70749 = element(a2_36427, 1.0); add(t70749, element(b_36428, 1.0)); }); add(t70750, element(c__36429, 1.0)); }); add(t70751, element(d_36430, 1.0)); })) / 4.0); Value free4_36441 = ({ const Value t70754 = ({ const Value t70752 = lengthOf(open11_36354, SITE(43747)); !truthy(t70752) ? t70752 : Value((s2_36437 > 0.35)); }); !truthy(t70754) ? t70754 : f4438((num(({ Value t70753 = element(a2_36427, 2.0); add(t70753, element(c__36429, 2.0)); })) / 2.0), y_36440, open11_36354); });
double k_36442 = 0.0; Value f3_36443 = undefined; double mode_36444 = 0.0;
double zm_36445 = (num(({ Value t70755 = element(a2_36427, 2.0); add(t70755, element(c__36429, 2.0)); })) / 2.0); Value g_36446 = get(E2_36091, NM(1781), SITE(43748)); double turn5_36447 = (truthy(({ const Value t70769 = ({ const Value t70768 = ({ const Value t70767 = ({ const Value t70766 = ({ const Value t70765 = g_36446; !truthy(t70765) ? t70765 : Value(less(Value(zm_36445), element(({ const Value t70763 = get(g_36446, NM(53), SITE(43752)); ({ const Value t70764[] = {Value((-1.0))}; invoke(t70763, NM(53), SITE(43753), t70764, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t70766) ? t70766 : Value(less(Value(y_36440), element(get(g_36446, NM(8), SITE(43754)), 0.0), 1)); }); !truthy(t70767) ? t70767 : Value(less(Value(y_36440), element(get(g_36446, NM(8), SITE(43755)), 1.0), 0)); }); !truthy(t70768) ? t70768 : Value(less(element(N8_36436, 1.0), Value(0.92), 0)); }); !truthy(t70769) ? t70769 : Value(less(fore2_36439, Value(0.5), 0)); })) ? ((({ double t70762 = std::fabs(({ Value t70760 = ({ const Value t70756[] = {get(g_36446, NM(53), SITE(43749)), Value(({ Value t70757 = element(a2_36427, 2.0); Jmax(num(t70757), num(element(c__36429, 2.0))); }))}; call(G.line4_3618, undefined, t70756, uint32_t(2)); }); (num(t70760) - num(({ const Value t70758[] = {get(g_36446, NM(53), SITE(43750)), Value(({ Value t70759 = element(a2_36427, 2.0); Jmin(num(t70759), num(element(c__36429, 2.0))); }))}; call(G.line4_3618, undefined, t70758, uint32_t(2)); }))); })); (t70762 > (std::fabs(({ Value t70761 = element(a2_36427, 2.0); (num(t70761) - num(element(c__36429, 2.0))); })) * 0.85)); }) || less(Value(zm_36445), element(element(get(g_36446, NM(53), SITE(43751)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(turn5_36447)) {
{
(void)(f3_36443 = ((turn5_36447 == 1.0) ? Value(function(w4441, "", 1, {Value(tw_36107), Value(kE_36109), Value(S37_36097), Value(sideY_36106), Value(th2_36108), Value(TT_36099)}, 2)) : Value(function(w4442, "", 1, {Value(kS_36105), Value(S37_36097), Value(sideY_36106), Value(TT_36099)}, 2))));
(void)(mode_36444 = ((turn5_36447 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t70770 = free4_36441; !truthy(t70770) ? t70770 : Value((s2_36437 > Jmax(back6_36438, num(fore2_36439)))); }))) {
{
(void)(k_36442 = (({ Value t70771 = get(free4_36441, NM(7), SITE(43756)); less(t70771, Value((num(len2_36103) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_36443 = Value(function(w4443, "f3", 0, {}, 2)));
}
} else {
if ((((s2_36437 > Jmax(back6_36438, num(fore2_36439))) && (s2_36437 > (truthy(({ const Value t70772 = big3_36094; !truthy(t70772) ? t70772 : lengthOf(open11_36354, SITE(43757)); })) ? 0.62 : 0.35))) && !f4436((num(({ Value t70773 = element(a2_36427, 2.0); add(t70773, element(c__36429, 2.0)); })) / 2.0), y_36440, pz_36351, py2_36352))) {
(void)(f3_36443 = Value(function(w4444, "f3", 1, {Value(kS_36105), Value(S37_36097), Value(sideY_36106), Value(TT_36099)}, 2)));
} else {
if (less(Value(back6_36438), (less(Value(y_36440), add(({ const Value t70775 = get(E2_36091, NM(655), SITE(43759)); truthy(t70775) ? t70775 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t70774 = get(E2_36091, NM(639), SITE(43758)); truthy(t70774) ? t70774 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_36443 = Value(function(w4445, "f3", 1, {Value(tw_36107), Value(kE_36109), Value(S37_36097), Value(sideY_36106), Value(th2_36108), Value(TT_36099)}, 2)));
(void)(mode_36444 = 1.0);
}
} else {
if ((less(fore2_36439, Value((less(Value(y_36440), add(({ const Value t70776 = get(E2_36091, NM(655), SITE(43760)); truthy(t70776) ? t70776 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_36439, Value((num(element(N8_36436, 1.0)) * 0.9)), 1) || less(Value(y_36440), add(({ const Value t70777 = get(E2_36091, NM(655), SITE(43761)); truthy(t70777) ? t70777 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_36443 = Value(function(w4446, "f3", 1, {Value(tw_36107), Value(kE_36109), Value(S37_36097), Value(sideY_36106), Value(th2_36108), Value(TT_36099)}, 2)));
(void)(mode_36444 = 2.0);
}
} else {
{
(void)(k_36442 = (truthy(({ const Value t70784 = ({ const Value t70782 = get(side7_36090, NM(276), SITE(43764)); !truthy(t70782) ? t70782 : Value((y_36440 < (num(({ const Value t70781 = get(E2_36091, NM(655), SITE(43765)); truthy(t70781) ? t70781 : Value(90.0); })) * 0.62))); }); truthy(t70784) ? t70784 : Value(less(Value(y_36440), ({ const Value t70783 = get(E2_36091, NM(268), SITE(43766)); truthy(t70783) ? t70783 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t70780 = trim_36093->v; !truthy(t70780) ? t70780 : Value(less(Value(y_36440), ({ const Value t70779 = ({ const Value t70778 = get(E2_36091, NM(497), SITE(43762)); truthy(t70778) ? t70778 : get(E2_36091, NM(655), SITE(43763)); }); truthy(t70779) ? t70779 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_36443 = Value(function(w4447, "f3", 0, {}, 2)));
if (truthy(({ const Value t70790 = ({ const Value t70787 = bay4_36339; !truthy(t70787) ? t70787 : Value(({ double t70786 = (num(({ Value t70785 = element(a2_36427, 2.0); add(t70785, element(c__36429, 2.0)); })) / 2.0); (t70786 > (num(element(bay4_36339, 0.0)) - 2.0)); })); }); !truthy(t70790) ? t70790 : Value(({ double t70789 = (num(({ Value t70788 = element(a2_36427, 2.0); add(t70788, element(c__36429, 2.0)); })) / 2.0); less(Value(t70789), element(bay4_36339, 1.0), 0); })); }))) {
(void)(k_36442 = 4.0);
}
if (truthy(({ const Value t70795 = ({ const Value t70791 = Hd_36121; !truthy(t70791) ? t70791 : Value((k_36442 < 3.0)); }); !truthy(t70795) ? t70795 : Value((({ Value t70792 = element(a2_36427, 2.0); Value t70793 = element(b_36428, 2.0); Value t70794 = element(c__36429, 2.0); Jmin(Jmin(Jmin(num(t70792), num(t70793)), num(t70794)), num(element(d_36430, 2.0))); }) > (zH_36123 - 4.0))); }))) {
{
(void)(k_36442 = (truthy(({ const Value t70798 = trim_36093->v; !truthy(t70798) ? t70798 : Value(less(Value(y_36440), (truthy(({ const Value t70797 = get(get(E2_36091, NM(1279), SITE(43770)), NM(497), SITE(43771)); !truthy(t70797) ? t70797 : Value(less(element(N8_36436, 1.0), Value(0.45), 1)); })) ? get(get(E2_36091, NM(1279), SITE(43767)), NM(497), SITE(43768)) : ({ const Value t70796 = get(E2_36091, NM(497), SITE(43769)); truthy(t70796) ? t70796 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_36443 = uH_36128);
}
}
}
}
}
}
}
}
(void)({ sx_36435; undefined; });
Value T4_36448 = listed({listed({a2_36427, na_36431}), listed({b_36428, nb_36432}), listed({c__36429, nc_36433}), listed({a2_36427, na_36431}), listed({c__36429, nc_36433}), listed({d_36430, nd_36434})});
for (Walk t70799((less(sx_36435, Value(0.0), 1) ? T4_36448 : ({ const Value t70801 = T4_36448; invoke(t70801, NM(201), SITE(43772), nullptr, uint32_t(0)); }))); t70799.next();) { const Value t70800 = listOf(t70799.now()); Value p_36454 = element(t70800, 0.0); Value q2_36455 = element(t70800, 1.0);
(void)({ Value t70803 = ({ const Value t70802[] = {p_36454}; call(f3_36443, undefined, t70802, uint32_t(1)); }); double t70804 = k_36442; f4420(p_36454, t70803, Value(t70804), Value(mode_36444), q2_36455, V3_36141, len2_36103); });
}
return undefined;
}
// out10 131786
Value f4636(Value l_37521, Value all6_37522, Value span7_37523) { 
return made(SHAPE(671), {l_37521, glue({TX(2598), all6_37522, TX(2599)}), Value(function(w4637, "of", 1, {span7_37523}, 2))});
}
// pane8 140791
Value w4726(const Call& c) { Globals& G = *now_; (void)c;     Value x_38148 = c[0]; Value w_38149 = c[1]; const Value t73763 = c[2]; needObject(t73763); Value k_38150 = get(t73763, NM(135), SITE(45378)); Value cx_38151 = get(t73763, NM(1058), SITE(45379)); Value cy_38152 = get(t73763, NM(1057), SITE(45380)); Value dark5_38153 = get(t73763, NM(203), SITE(45381)); Value side7_38154 = get(t73763, NM(84), SITE(45382)); 
Value u_38155 = get(w_38149, NM(122), SITE(45383)); Value h4_38156 = get(w_38149, NM(1307), SITE(45384));
if ((less(h4_38156, Value(0.28), 0) || !equal(get(w_38149, NM(56), SITE(45385)), TX(2633)))) {
return undefined;
}
Value s2_38157 = get(w_38149, NM(106), SITE(45386)); Value g_38158 = ({ const Value t73764[] = {Value(((num(u_38155) - 0.02) / 0.16))}; call(G.ease10_4281, undefined, t73764, uint32_t(1)); }); Value stars2_38159 = ({ Arr* t73765 = array(3); t73765->push(listed({Value(({ double t73766 = (num(side7_38154) * 26.0); (t73766 + (num(element(s2_38157, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_38157, 1.0)) * 5.0))), Value(1.0)})); spread(t73765, (less(h4_38156, Value(0.5), 1) ? listed({listed({Value(({ double t73767 = ((-num(side7_38154)) * 20.0); (t73767 + (num(element(s2_38157, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_38157, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t73765, (less(h4_38156, Value(0.8), 1) ? listed({listed({Value((num(element(s2_38157, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t73765}; }); Value pale2_38160 = ({ const Value t73768[] = {Value(225.0), Value(120.0), dark5_38153}; call(G.mix14_4280, undefined, t73768, uint32_t(3)); });
if (less(g_38158, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t73769 = TX(82); set(x_38148, NM(157), t73769, SITE(45387)); t73769; });
(void)({ const Value t73770 = stars2_38159; ({ const Value t73771[] = {Value(function(w4728, "", 2, {h4_38156, g_38158, s2_38157, pale2_38160, x_38148, k_38150, cx_38151, cy_38152}, 2))}; invoke(t73770, NM(21), SITE(45388), t73771, uint32_t(1)); }); });
if ((less(h4_38156, Value(0.45), 1) && less(u_38155, Value(1.6), 0))) {
{
(void)({ const Value t73772 = glue({TX(85), pale2_38160, TX(1), add(pale2_38160, Value(8.0)), TX(1), add(pale2_38160, Value(12.0)), TX(2634)}); set(x_38148, NM(25), t73772, SITE(45389)); t73772; });
{ double i_38189 = 0.0;
for (; (i_38189 < 34.0); (i_38189 = (i_38189 + 1.0))) {
{
double t_38190 = ({ double t73775 = (num(u_38155) - 0.05); (t73775 - (0.05 * num(({ const Value t73774[] = {Value((i_38189 + 60.0))}; call(G.rand_4285, undefined, t73774, uint32_t(1)); })))); }); const Value t73777 = listOf(element(stars2_38159, ({ double t73776 = i_38189; Jmod(t73776, num(lengthOf(stars2_38159, SITE(45390)))); }))); Value a2_38191 = element(t73777, 0.0); Value b_38192 = element(t73777, 1.0);
if ((t_38190 < 0.0)) {
continue;
}
Value X_38193 = ({ Value t73780 = add(a2_38191, Value(((num(({ const Value t73778[] = {Value(i_38189)}; call(G.rand_4285, undefined, t73778, uint32_t(1)); })) - 0.5) * 26.0))); add(t73780, Value((((num(({ const Value t73779[] = {Value((i_38189 + 9.0))}; call(G.rand_4285, undefined, t73779, uint32_t(1)); })) - 0.5) * 90.0) * t_38190))); }); double Y_38194 = (num(({ Value t73783 = add(b_38192, Value(((num(({ const Value t73781[] = {Value((i_38189 + 5.0))}; call(G.rand_4285, undefined, t73781, uint32_t(1)); })) - 0.3) * 14.0))); add(t73783, Value(((20.0 + (60.0 * num(({ const Value t73782[] = {Value((i_38189 + 12.0))}; call(G.rand_4285, undefined, t73782, uint32_t(1)); })))) * t_38190))); })) - ((320.0 * t_38190) * t_38190)); double r_38195 = ((0.22 + (0.5 * num(({ const Value t73784[] = {Value((i_38189 + 20.0))}; call(G.rand_4285, undefined, t73784, uint32_t(1)); })))) * (1.0 + (1.6 * t_38190))); double q2_38196 = ({ double t73786 = i_38189; (t73786 + (t_38190 * (8.0 + (20.0 * num(({ const Value t73785[] = {Value((i_38189 + 30.0))}; call(G.rand_4285, undefined, t73785, uint32_t(1)); })))))); });
if ((Y_38194 < (-60.0))) {
continue;
}
const Value t73787 = listOf(f4727(X_38193, Value(Y_38194), cx_38151, k_38150, cy_38152)); Value c2_38197 = element(t73787, 0.0); Value d_38198 = element(t73787, 1.0);
(void)({ const Value t73788 = x_38148; invoke(t73788, NM(159), SITE(45391), nullptr, uint32_t(0)); });
{ double n3_38199 = 0.0;
for (; (n3_38199 < 3.0); (n3_38199 = (n3_38199 + 1.0))) {
(void)({ const Value t73790 = x_38148; const Value t73791 = element(t73790, (truthy(n3_38199) ? TX(102) : TX(103))); ({ const Value t73792[] = {add(c2_38197, Value(((std::cos((q2_38196 + (n3_38199 * 2.1))) * r_38195) * num(k_38150)))), add(d_38198, Value(({ double t73793 = ((std::sin((q2_38196 + (n3_38199 * 2.1))) * r_38195) * num(k_38150)); (t73793 * (truthy(n3_38199) ? 1.0 : 0.6)); })))}; call(t73791, t73790, t73792, uint32_t(2)); }); });
} }
(void)({ const Value t73794 = x_38148; invoke(t73794, NM(164), SITE(45392), nullptr, uint32_t(0)); });
(void)({ const Value t73795 = x_38148; invoke(t73795, NM(161), SITE(45393), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// voice 142544
Value f4778(Value car3_38415, Value opt_38416, Value launch_38417, Value pos_38418, Value finish2_38419) { Globals& G = *now_; 
double n3_38420 = ((num(lengthOf(pos_38418, SITE(45732))) - 1.0) * 2.0); Value rpm_38421 = Value(array()); Value gas_38422 = Value(array()); double K_38423 = (30.0 / M_PI); Value start3_38424 = ({ Value t74329 = get(car3_38415, NM(1863), SITE(45733)); add(t74329, Value((num(launch_38417) * ({ Value t74328 = get(car3_38415, NM(1844), SITE(45734)); (num(t74328) - num(get(car3_38415, NM(1863), SITE(45735)))); })))); });
double g_38425 = 0.0; double swap3_38426 = 0.0; double from3_38427 = 0.0;

{ double k_38430 = 0.0;
for (; (k_38430 <= n3_38420); (k_38430 = (k_38430 + 1.0))) {
{
double v_38431 = Jmax(0.0, f4779(k_38430, pos_38418)); Value gone2_38432 = ({ const Value t74331[] = {pos_38418, Value((k_38430 / 2.0))}; call(G.at11_4360, undefined, t74331, uint32_t(2)); }); bool past_38433 = less(gone2_38432, finish2_38419, 3);
double r_38434 = ((v_38431 * num(({ Value t74332 = get(car3_38415, NM(1864), SITE(45736)); element(t74332, g_38425); }))) * K_38423);
if ((((!past_38433 && ({ double t74333 = g_38425; (t74333 < (num(lengthOf(get(car3_38415, NM(1864), SITE(45737)), SITE(45738))) - 1.0)); })) && ({ double t74335 = r_38434; less(Value(t74335), ({ const Value t74334 = element(opt_38416, g_38425); truthy(t74334) ? t74334 : Value((num(get(car3_38415, NM(1844), SITE(45739))) * 0.97)); }), 1); })) && !truthy(swap3_38426))) {
{
(void)(from3_38427 = r_38434);
(g_38425 = (g_38425 + 1.0));
(void)(swap3_38426 = Jmax(2.0, Jround((num(add(get(car3_38415, NM(242), SITE(45740)), Value(0.1))) * 20.0))));
(void)(r_38434 = ((v_38431 * num(({ Value t74336 = get(car3_38415, NM(1864), SITE(45741)); element(t74336, g_38425); }))) * K_38423));
}
}
if (((past_38433 && (g_38425 > 0.0)) && ({ double t74337 = r_38434; (t74337 < (num(get(car3_38415, NM(1844), SITE(45742))) * 0.35)); }))) {
{
(g_38425 = (g_38425 - 1.0));
(void)(r_38434 = ((v_38431 * num(({ Value t74338 = get(car3_38415, NM(1864), SITE(45743)); element(t74338, g_38425); }))) * K_38423));
}
}
if (truthy(swap3_38426)) {
{
double left_38435 = ({ double t74339 = swap3_38426; (t74339 / Jmax(2.0, Jround((num(add(get(car3_38415, NM(242), SITE(45744)), Value(0.1))) * 20.0)))); });
(void)(r_38434 = ({ double t74341 = r_38434; (t74341 + ((({ double t74340 = from3_38427; (t74340 - r_38434); }) * left_38435) * 0.8)); }));
(swap3_38426 = (swap3_38426 - 1.0));
(void)({ const Value t74342 = gas_38422; ({ const Value t74343[] = {Value(0.05)}; invoke(t74342, NM(2), SITE(45745), t74343, uint32_t(1)); }); });
}
} else {
(void)({ const Value t74344 = gas_38422; ({ const Value t74345[] = {Value((past_38433 ? 0.0 : 1.0))}; invoke(t74344, NM(2), SITE(45746), t74345, uint32_t(1)); }); });
}
if (((g_38425 == 0.0) && !past_38433)) {
(void)(r_38434 = ({ double t74346 = r_38434; Jmax(t74346, (num(start3_38424) * Jmax(0.8, (1.0 - (k_38430 * 0.01))))); }));
}
(void)({ const Value t74347 = rpm_38421; ({ const Value t74348[] = {Value(({ Value t74349 = get(car3_38415, NM(1863), SITE(45747)); Jmax(num(t74349), r_38434); }))}; invoke(t74347, NM(2), SITE(45748), t74348, uint32_t(1)); }); });
}
} }
return made(SHAPE(685), {rpm_38421, gas_38422});
}
// putBack 150977
Value f4804(Value c2_38643, Value kept16_38644, Box* FAULTS2_38558, Box* OWNED2_38615, Box* bodily_38616) { 
Value o_38645 = get(c2_38643, NM(385), SITE(45953)); Value box10_38646 = get(c2_38643, NM(1846), SITE(45954)); Value whine_38647 = ({ const Value t74582 = get(c2_38643, NM(1911), SITE(45955)); ({ const Value t74583[] = {Value(function(w4805, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0), o_38645, c2_38643}, 2))}; invoke(t74582, NM(52), SITE(45956), t74583, uint32_t(1)); }); });
for (Walk t74584(OWNED2_38615->v); t74584.next();) { Value f3_38650 = t74584.now();
if (({ Value t74585 = element(o_38645, f3_38650); !equal(t74585, ({ 0.0; undefined; })); })) {
(void)({ const Value t74586 = element(o_38645, f3_38650); put(c2_38643, f3_38650, t74586); t74586; });
} else {
(void)eraseAt(c2_38643, f3_38650);
}
}
(void)({ const Value t74593 = ({ Arr* t74587 = array(2); spread(t74587, ({ const Value t74588 = get(c2_38643, NM(1911), SITE(45957)); ({ const Value t74589[] = {bodily_38616->v}; invoke(t74588, NM(52), SITE(45958), t74589, uint32_t(1)); }); })); spread(t74587, (truthy(kept16_38644) ? ({ Arr* t74590 = array(2); spread(t74590, ({ const Value t74591 = get(o_38645, NM(1911), SITE(45959)); ({ const Value t74592[] = {Value(function(w4807, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2))}; invoke(t74591, NM(52), SITE(45960), t74592, uint32_t(1)); }); })); spread(t74590, whine_38647); Value{t74590}; }) : get(o_38645, NM(1911), SITE(45961)))); Value{t74587}; }); set(c2_38643, NM(1911), t74593, SITE(45962)); t74593; });
if (truthy(kept16_38644)) {
(void)({ const Value t74594 = box10_38646; set(c2_38643, NM(1846), t74594, SITE(45963)); t74594; });
}
(void)({ const Value t74595 = get(o_38645, NM(1912), SITE(45964)); set(c2_38643, NM(1912), t74595, SITE(45965)); t74595; });
(void)eraseName(get(c2_38643, NM(531), SITE(45966)), NM(1913));
if (truthy(get(get(o_38645, NM(531), SITE(45967)), NM(1913), SITE(45968)))) {
(void)({ Value t74597 = get(c2_38643, NM(531), SITE(45971)); ({ const Value t74596 = get(get(o_38645, NM(531), SITE(45969)), NM(1913), SITE(45970)); set(t74597, NM(1913), t74596, SITE(45972)); t74596; }); });
}
(void)eraseName(c2_38643, NM(385));
(void)eraseName(c2_38643, NM(449));
(void)eraseName(c2_38643, NM(53));
(void)({ const Value t74598 = null; set(c2_38643, NM(1914), t74598, SITE(45973)); t74598; });
return undefined;
}
// function 151236
Value w4821(const Call& c) { (void)c;   const Value id_38685 = c.fn->held_()[0];  Value g_38692 = c[0]; 
return Value(!equal(get(g_38692, NM(930), SITE(46137)), id_38685));
}
// function 151310
Value w4826(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_38701 = c.fn->held_()[0];  Value t2_38711 = c[0]; 
return Value((less(get(t2_38711, NM(53), SITE(46255)), now4_38701, 2) && ({ Value t74830 = get(t2_38711, NM(115), SITE(46256)); less(t74830, lengthOf(get(({ Value t74829 = G.DOOMED_91; element(t74829, get(t2_38711, NM(135), SITE(46257))); }), NM(1946), SITE(46258)), SITE(46259)), 0); })));
}
// pairOff 154755
Value f5110(Value s2_39621, Value e_39622, Value x_39623, Value y_39624) { Globals& G = *now_; 

return (truthy(get(({ const Value t77559[] = {f5111(x_39623, e_39622, s2_39621), f5111(y_39624, e_39622, s2_39621), made(SHAPE(795), {get(e_39622, NM(2052), SITE(48775)), get(e_39622, NM(857), SITE(48776))})}; call(G.decide_6767, undefined, t77559, uint32_t(3)); }), NM(269), SITE(48777))) ? x_39623 : y_39624);
}
// function 155046
Value w5129(const Call& c) { (void)c;   const Value car3_39707 = c.fn->held_()[0];  Value x_39724 = c[0]; 
return Value(!equal(x_39724, car3_39707));
}
// function 157530
Value w5344(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40462 = c[0]; 
return ({ const Value t80190[] = {p2_40462}; call(G.silencer_1517, undefined, t80190, uint32_t(1)); });
}
// function 157955
Value w5383(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_40609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_40608 = c.fn->held_()[1];  Value r_40610 = c[0]; Value n3_40611 = c[1]; 
bool last4_40612 = equal(n3_40611, Value(6.0));
(void)(a2_40609->v = add(a2_40609->v, r_40610));
if (!last4_40612) {
{
{ double q3_40613 = 0.0;
for (; ({ double t80555 = q3_40613; (t80555 < (12.0 + (num(n3_40611) * 3.0))); }); (q3_40613 = (q3_40613 + 1.0))) {
(void)({ const Value t80556 = p2_40608; ({ const Value t80557[] = {a2_40609->v, Value(0.27), Value(function(w5384, "", 1, {r_40610}, 2)), Value(({ double t80559 = ({ double t80558 = q3_40613; (t80558 * num(G.TAU71_4940)); }); (t80559 / (12.0 + (num(n3_40611) * 3.0))); }))}; invoke(t80556, NM(431), SITE(51262), t80557, uint32_t(4)); }); });
} }
(void)({ const Value t80560 = p2_40608; ({ const Value t80561[] = {a2_40609->v, Value(0.27), r_40610, TX(1697), G.INK10_4944, Value(0.008)}; invoke(t80560, NM(112), SITE(51263), t80561, uint32_t(6)); }); });
(void)({ const Value t80562 = p2_40608; ({ const Value t80563[] = {a2_40609->v, Value(0.27), Value((num(r_40610) * 0.62)), TX(1625), Value(0.0)}; invoke(t80562, NM(112), SITE(51264), t80563, uint32_t(5)); }); });
}
}
(void)({ const Value t80564 = p2_40608; ({ const Value t80565[] = {a2_40609->v, Value(0.27), Value(0.012), TX(4000)}; invoke(t80564, NM(112), SITE(51265), t80565, uint32_t(4)); }); });
(void)({ const Value t80566 = p2_40608; ({ const Value t80567[] = {element(listed({TX(4032), TX(4033), TX(4034), TX(4035), TX(4036), TX(4037), TX(4038)}), n3_40611), a2_40609->v, Value(0.055), Value(0.042), TX(4039)}; invoke(t80566, NM(122), SITE(51266), t80567, uint32_t(5)); }); });
if (last4_40612) {
{
(void)({ const Value t80568 = p2_40608; ({ const Value t80569[] = {a2_40609->v, Value(0.27), r_40610, Value(0.0), TX(4040), Value(0.006)}; invoke(t80568, NM(112), SITE(51267), t80569, uint32_t(6)); }); });
(void)({ const Value t80570 = p2_40608; ({ const Value t80571[] = {TX(4041), a2_40609->v, Value(0.3), Value(0.036), TX(4042)}; invoke(t80570, NM(122), SITE(51268), t80571, uint32_t(5)); }); });
(void)({ const Value t80572 = p2_40608; ({ const Value t80573[] = {TX(4043), a2_40609->v, Value(0.24), Value(0.036), TX(4042)}; invoke(t80572, NM(122), SITE(51269), t80573, uint32_t(5)); }); });
}
}
(void)(a2_40609->v = ({ Value t80574 = a2_40609->v; add(t80574, add(r_40610, Value(0.012))); }));
return undefined;
}
// put6 159198
Value f5479(Value id_40945, double x_40946, double y_40947, Value on13_40948, Value more7_40949, Value W8_40941) { Globals& G = *now_; 
const Value t81565 = listOf(({ const Value t81564 = ({ const Value t81563 = ({ Value t81556; t81556 = ({ const Value t81557 = more7_40949; if (t81557.none()) goto L81555; get(t81557, NM(177), SITE(51765)); }); L81555: t81556; }); truthy(t81563) ? t81563 : ({ Value t81562 = G.SIZE6_5034; element(t81562, ({ const Value t81561 = ({ Value t81559; t81559 = ({ const Value t81560 = more7_40949; if (t81560.none()) goto L81558; get(t81560, NM(2167), SITE(51766)); }); L81558: t81559; }); truthy(t81561) ? t81561 : id_40945; })); }); }); truthy(t81564) ? t81564 : listed({Value(0.3), Value(0.3)}); })); Value w_40950 = element(t81565, 0.0); Value h5_40951 = element(t81565, 1.0);
(void)({ const Value t81566 = W8_40941; ({ const Value t81567[] = {({ Obj* t81568 = object(7); t81568->put(NM(49), id_40945); t81568->put(NM(7), Value(x_40946)); t81568->put(NM(8), Value(y_40947)); t81568->put(NM(4), w_40950); t81568->put(NM(182), h5_40951); t81568->put(NM(101), on13_40948); copyInto(t81568, more7_40949); Value{t81568}; })}; invoke(t81566, NM(2), SITE(51767), t81567, uint32_t(1)); }); });
return undefined;
}
// at14 159551
Value f5492(Value id_41008, Value P14_40958) { 
return element(get(P14_40958, NM(53), SITE(51912)), id_41008);
}
// function 160714
Value w5570(const Call& c) { (void)c;   const Value t_41196 = c.fn->held_()[0]; const Value X_41191 = c.fn->held_()[1]; const Value u_41197 = c.fn->held_()[2];  Value p_41201 = c[0]; 
if (less(t_41196, Value(12.9), 1)) {
(void)({ const Value t82374 = p_41201; ({ const Value t82375[] = {add(X_41191, Value(1.35)), Value(0.0), Value(function(w5571, "", 1, {}, 2))}; invoke(t82374, NM(431), SITE(52204), t82375, uint32_t(3)); }); });
} else {
(void)({ const Value t82376 = p_41201; ({ const Value t82377[] = {X_41191, Value(0.122), Value(function(w5572, "", 1, {u_41197, t_41196}, 2))}; invoke(t82376, NM(431), SITE(52205), t82377, uint32_t(3)); }); });
}
return undefined;
}
// ditched 161153
Value f5703(Value c2_41578) { 
const Value t83098 = c2_41578; needObject(t83098); Value P14_41579 = get(t83098, NM(633), SITE(52694)); Value G16_41580 = get(t83098, NM(425), SITE(52695)); Value X_41581 = get(P14_41579, NM(7), SITE(52696)); double len2_41582 = 13.0;

return made(SHAPE(885), {Value(len2_41582), listed({Value(6.8)}), Value(function(w5705, "view", 1, {P14_41579}, 2)), listed({listed({Value(2.6), TX(2776), TX(4426)}), listed({Value(8.6), TX(3315), TX(4427)})}), listed({listed({Value(0.1), TX(4421), Value(0.0), Value(0.5), Value(len2_41582)}), listed({Value(1.0), TX(4428), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4422), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1860), Value(0.0), Value(0.2), Value(len2_41582)})}), Value(function(w5706, "at", 1, {P14_41579, X_41581}, 0))});
}
Value w5703(const Call& c) { (void)c;  return Value(f5703(c[0])); }
// function 161195
Value w5718(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41616 = truthy(c.fn->held_()[0]);  Value p2_41625 = c[0]; 
if (v_41616) {
{
(void)({ const Value t83157 = p2_41625; ({ const Value t83158[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4442), G.INK13_5082, Value(0.02)}; invoke(t83157, NM(126), SITE(52732), t83158, uint32_t(7)); }); });
(void)({ const Value t83159 = p2_41625; ({ const Value t83160[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4443)}; invoke(t83159, NM(126), SITE(52733), t83160, uint32_t(5)); }); });
(void)({ const Value t83161 = p2_41625; ({ const Value t83162[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1661)}; invoke(t83161, NM(112), SITE(52734), t83162, uint32_t(4)); }); });
(void)({ const Value t83163 = p2_41625; ({ const Value t83164[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1660), G.INK13_5082, Value(0.004)}; invoke(t83163, NM(126), SITE(52735), t83164, uint32_t(7)); }); });
(void)({ const Value t83165 = p2_41625; ({ const Value t83166[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1625), G.INK13_5082, Value(0.004)}; invoke(t83165, NM(221), SITE(52736), t83166, uint32_t(4)); }); });
(void)({ const Value t83167 = p2_41625; ({ const Value t83168[] = {TX(4444), Value(0.0), TX(1636), Value(0.009)}; invoke(t83167, NM(217), SITE(52737), t83168, uint32_t(4)); }); });
(void)({ const Value t83169 = p2_41625; ({ const Value t83170[] = {TX(4445), Value(0.0), Value(0.115), Value(0.026), TX(1710)}; invoke(t83169, NM(122), SITE(52738), t83170, uint32_t(5)); }); });
}
} else {
for (Walk t83171(listed({Value((-0.04)), Value(0.03)})); t83171.next();) { Value a2_41626 = t83171.now();
{
(void)({ const Value t83172 = p2_41625; ({ const Value t83173[] = {a2_41626, Value(0.0), Value(0.02), Value(0.09), TX(1697), G.INK13_5082, Value(0.004)}; invoke(t83172, NM(126), SITE(52739), t83173, uint32_t(7)); }); });
(void)({ const Value t83174 = p2_41625; ({ const Value t83175[] = {Value((num(a2_41626) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1661), G.INK13_5082, Value(0.004)}; invoke(t83174, NM(126), SITE(52740), t83175, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 161541
Value w5773(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41888 = c.fn->held_()[0]; const Value old3_41890 = c.fn->held_()[1]; const double fl_41887 = num(c.fn->held_()[2]); const double R3_41884 = num(c.fn->held_()[3]); const Value ox_41892 = c.fn->held_()[4]; const Value oy_41893 = c.fn->held_()[5]; const Value mx_41885 = c.fn->held_()[6]; const Value hx7_41882 = c.fn->held_()[7]; const Value put6_41891 = c.fn->held_()[8]; const Value hy2_41883 = c.fn->held_()[9]; const Value w_41880 = c.fn->held_()[10]; const Value G16_41878 = c.fn->held_()[11]; const Value n3_41879 = c.fn->held_()[12]; const Value c2_41877 = c.fn->held_()[13];  Value p_41895 = c[0]; 
if (less(t_41888, Value(1.4), 3)) {
{
if (less(old3_41890, Value(0.9), 1)) {
(void)({ const Value t83701 = p_41895; ({ const Value t83702[] = {Value(fl_41887), Value(0.0), Value(function(w5774, "", 1, {Value(R3_41884)}, 2))}; invoke(t83701, NM(431), SITE(53073), t83702, uint32_t(3)); }); });
}
(void)({ const Value t83703 = p_41895; ({ const Value t83704[] = {ox_41892, (less(old3_41890, Value(0.97), 1) ? Value(0.02) : oy_41893), Value(function(w5775, "", 1, {Value(R3_41884)}, 2)), Value(0.0), Value(1.0), Value((less(old3_41890, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t83703, NM(431), SITE(53074), t83704, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t83705[] = {t_41888, Value(2.05), Value(2.7)}; call(G.on8_5142, undefined, t83705, uint32_t(3)); }))) {
(void)({ const Value t83706 = p_41895; ({ const Value t83707[] = {({ const Value t83708[] = {Value((num(mx_41885) - 0.32)), hx7_41882, put6_41891}; call(G.mix27_5137, undefined, t83708, uint32_t(3)); }), ({ const Value t83709[] = {Value(0.5), hy2_41883, put6_41891}; call(G.mix27_5137, undefined, t83709, uint32_t(3)); }), Value(function(w5776, "", 1, {Value(R3_41884)}, 2))}; invoke(t83706, NM(431), SITE(53075), t83707, uint32_t(3)); }); });
}
(void)({ const Value t83710 = p_41895; ({ const Value t83711[] = {Value(((num(hx7_41882) - num(get(w_41880, NM(126), SITE(53076)))) - 1.02)), Value(0.0), Value(function(w5777, "", 1, {w_41880, G16_41878, n3_41879, c2_41877}, 2))}; invoke(t83710, NM(431), SITE(53077), t83711, uint32_t(3)); }); });
if (less(t_41888, Value(4.4), 1)) {
(void)({ const Value t83712 = p_41895; ({ const Value t83713[] = {hx7_41882, hy2_41883, Value((R3_41884 * 0.7)), Value(((-1.0) + (num(t_41888) * 9.0))), Value((1.0 + (num(t_41888) * 9.0))), TX(4503), Value(0.02)}; invoke(t83712, NM(175), SITE(53078), t83713, uint32_t(7)); }); });
}
return undefined;
}
// function 161704
Value w5823(const Call& c) { (void)c;   const Value t_42046 = c.fn->held_()[0];  Value p2_42052 = c[0]; 
(void)({ const Value t83962 = p2_42052; ({ const Value t83963[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t83964 = p2_42052; ({ const Value t83965[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4514)}), listed({Value(0.6), TX(1735)}), listed({Value(1.0), TX(4515)})}; invoke(t83964, NM(236), SITE(53206), t83965, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t83962, NM(126), SITE(53207), t83963, uint32_t(7)); }); });
(void)({ const Value t83966 = p2_42052; ({ const Value t83967[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3838)}; invoke(t83966, NM(126), SITE(53208), t83967, uint32_t(5)); }); });
if (less(t_42046, Value(2.2), 1)) {
(void)({ const Value t83968 = p2_42052; ({ const Value t83969[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3779), Value(0.025)}; invoke(t83968, NM(183), SITE(53209), t83969, uint32_t(3)); }); });
}
return undefined;
}
// function 162619
Value w5871(const Call& c) { (void)c;   const Value R3_42239 = c.fn->held_()[0];  Value v_42264 = c[0]; Value i_42265 = c[1]; 
return Value((num(v_42264) - num(element(get(R3_42239, NM(797), SITE(53424)), i_42265))));
}
// function 172574
Value w6018(const Call& c) { Globals& G = *now_; (void)c;     const Value t85664 = listOf(c[0]); Value k_42892 = element(t85664, 0.0); Value v_42893 = element(t85664, 1.0); 
return ({ const Value t85665 = G.host3_5560; ({ const Value t85666[] = {TX(2732), made(SHAPE(1052), {k_42892, v_42893})}; invoke(t85665, NM(2317), SITE(54538), t85666, uint32_t(2)); }); });
}
// fuelOff 174676
Value f6073() { Globals& G = *now_; 
if (truthy(G.holdOut_5826)) {
{
(void)({ const Value t86442[] = {G.holdOut_5826}; call(global(NM(1214), SITE(55390)), undefined, t86442, uint32_t(1)); });
(void)f6069(TX(663));
}
}
(void)({ const bool t86443 = false; set(G.tour_5823, NM(517), Value(t86443), SITE(55391)); t86443; });
return undefined;
}
// function 175024
Value w6080(const Call& c) { (void)c;   const Value used_43066 = c.fn->held_()[0];  Value n3_43074 = c[0]; 
return Value(!truthy(({ const Value t86560 = used_43066; ({ const Value t86561[] = {n3_43074}; invoke(t86560, NM(277), SITE(55502), t86561, uint32_t(1)); }); })));
}
// function 859
Value w6222(const Call& c) { Globals& G = *now_; (void)c;   const Value b_43547 = c.fn->held_()[0]; const double L3_43542 = num(c.fn->held_()[1]); const double lh_43541 = num(c.fn->held_()[2]); const Value w_43539 = c.fn->held_()[3]; const double R3_43543 = num(c.fn->held_()[4]);  const Value t88304 = listOf(c[0]); Value name_43548 = element(t88304, 1.0); Value k_43549 = c[1]; 
(void)({ const Value t88305 = get(G.C_30, NM(48), SITE(57403)); set(b_43547, NM(25), t88305, SITE(57404)); t88305; });
(void)({ const Value t88306 = b_43547; ({ const Value t88307[] = {Value(L3_43542), Value((Jround((num(add(k_43549, Value(1.0))) * lh_43541)) - 1.0)), w_43539, Value(1.0)}; invoke(t88306, NM(44), SITE(57405), t88307, uint32_t(4)); }); });
(void)({ const Value t88308[] = {b_43547, name_43548, Value(((num(w_43539) - R3_43543) + 6.0)), Value(((num(k_43549) * lh_43541) + 14.0)), Value(12.0)}; call(G.label_52, undefined, t88308, uint32_t(5)); });
return undefined;
}
// draw 1032
Value w6248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43657 = c[0]; Value ratios_43658 = c[1]; Value shiftAt_43659 = c[2]; Value trap_43660 = c[3]; 
Value x_43661 = ({ const Value t88562 = get(self, NM(77), SITE(57606)); invoke(t88562, NM(1188), SITE(57607), nullptr, uint32_t(0)); });
if (!truthy(x_43661)) {
return undefined;
}
const Value t88563 = get(self, NM(77), SITE(57608)); needObject(t88563); Value w_43662 = get(t88563, NM(4), SITE(57609)); Value h4_43663 = get(t88563, NM(182), SITE(57610)); double end_43664 = (num(trap_43660) * num(get(G.U_21, NM(135), SITE(57611)))); double foot8_43665 = 18.0; Value red_43666 = get(car3_43657, NM(1844), SITE(57612)); double vmax_43668 = (f6249(red_43666, element(ratios_43658, (num(lengthOf(ratios_43658, SITE(57613))) - 1.0))) * 1.04);
double step4_43671 = ((vmax_43668 > 160.0) ? 50.0 : 20.0);
{ double v_43677 = step4_43671;
for (; (v_43677 < vmax_43668); (void)(v_43677 = (v_43677 + step4_43671))) {
{
(void)({ const Value t88565 = TX(1485); set(x_43661, NM(25), t88565, SITE(57614)); t88565; });
(void)({ const Value t88566 = x_43661; ({ const Value t88567[] = {Value(f6250(v_43677, vmax_43668, w_43662)), Value(0.0), Value(1.0), Value((num(h4_43663) - foot8_43665))}; invoke(t88566, NM(44), SITE(57615), t88567, uint32_t(4)); }); });
(void)({ const Value t88568[] = {x_43661, Value(toStr(Value(v_43677))), Value(f6250(v_43677, vmax_43668, w_43662)), Value((num(h4_43663) - 4.0)), Value(11.0), get(G.C_30, NM(250), SITE(57616)), TX(11)}; call(G.label_52, undefined, t88568, uint32_t(7)); });
}
} }
(void)({ const Value t88569 = TX(5118); set(x_43661, NM(25), t88569, SITE(57617)); t88569; });
(void)({ const Value t88570 = x_43661; ({ const Value t88571[] = {Value(0.0), Value(f6251(red_43666, h4_43663, foot8_43665, red_43666)), w_43662, Value(1.0)}; invoke(t88570, NM(44), SITE(57618), t88571, uint32_t(4)); }); });
if (truthy(trap_43660)) {
{
(void)({ const Value t88572 = get(G.C_30, NM(899), SITE(57619)); set(x_43661, NM(25), t88572, SITE(57620)); t88572; });
(void)({ const Value t88573 = x_43661; ({ const Value t88574[] = {Value(f6250(Jmin(end_43664, vmax_43668), vmax_43668, w_43662)), Value(0.0), Value(1.0), Value((num(h4_43663) - foot8_43665))}; invoke(t88573, NM(44), SITE(57621), t88574, uint32_t(4)); }); });
(void)({ const Value t88575[] = {x_43661, TX(5120), Value((f6250(Jmin(end_43664, vmax_43668), vmax_43668, w_43662) - 4.0)), Value(((num(h4_43663) - foot8_43665) - 5.0)), Value(11.0), get(G.C_30, NM(857), SITE(57622)), TX(9)}; call(G.label_52, undefined, t88575, uint32_t(7)); });
}
}
Box* from3_43672 = box(Value(0.0));
(void)({ const Value t88576 = ratios_43658; ({ const Value t88577[] = {Value(function(w6252, "", 2, {shiftAt_43659, red_43666, ratios_43658, x_43661, Value(reinterpret_cast<uint64_t>(from3_43672), 0), Value(vmax_43668), w_43662, h4_43663, Value(foot8_43665)}, 2))}; invoke(t88576, NM(21), SITE(57623), t88577, uint32_t(1)); }); });
return undefined;
}
// function 1050
Value w6252(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_43659 = c.fn->held_()[0]; const Value red_43666 = c.fn->held_()[1]; const Value ratios_43658 = c.fn->held_()[2]; const Value x_43661 = c.fn->held_()[3]; Box* from3_43672 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_43668 = num(c.fn->held_()[5]); const Value w_43662 = c.fn->held_()[6]; const Value h4_43663 = c.fn->held_()[7]; const double foot8_43665 = num(c.fn->held_()[8]);  Value k_43678 = c[0]; Value g_43679 = c[1]; 
Value r12_43680 = ({ const Value t88581 = element(shiftAt_43659, g_43679); !t88581.none() ? t88581 : red_43666; }); double r0_43681 = (truthy(g_43679) ? ({ double t88583 = (num(({ const Value t88582 = element(shiftAt_43659, (num(g_43679) - 1.0)); !t88582.none() ? t88582 : red_43666; })) * num(k_43678)); (t88583 / num(element(ratios_43658, (num(g_43679) - 1.0)))); }) : 0.0); Value a2_43682 = listed({Value(f6250(f6249(Value(r0_43681), k_43678), vmax_43668, w_43662)), Value(f6251(Value(r0_43681), h4_43663, foot8_43665, red_43666))}); Value b_43683 = listed({Value(f6250(f6249(r12_43680, k_43678), vmax_43668, w_43662)), Value(f6251(r12_43680, h4_43663, foot8_43665, red_43666))});
(void)({ const Value t88584 = get(G.C_30, NM(857), SITE(57625)); set(x_43661, NM(158), t88584, SITE(57626)); t88584; });
(void)({ const double t88585 = 1.8; set(x_43661, NM(162), Value(t88585), SITE(57627)); t88585; });
(void)({ const Value t88586 = x_43661; invoke(t88586, NM(159), SITE(57628), nullptr, uint32_t(0)); });
if (truthy(g_43679)) {
{
(void)({ const Value t88587 = x_43661; ({ const Value t88588[] = {Value(f6250(num(from3_43672->v), vmax_43668, w_43662)), Value(f6251(({ const Value t88589 = element(shiftAt_43659, (num(g_43679) - 1.0)); !t88589.none() ? t88589 : red_43666; }), h4_43663, foot8_43665, red_43666))}; invoke(t88587, NM(166), SITE(57629), t88588, uint32_t(2)); }); });
(void)({ const Value t88590 = x_43661; ({ Arr* t88591 = array(1); spread(t88591, a2_43682); const Value t88591r = invoke(t88590, NM(165), SITE(57630), t88591->a, uint32_t(t88591->n)); keep(t88591); t88591r; }); });
}
} else {
(void)({ const Value t88592 = x_43661; ({ Arr* t88593 = array(1); spread(t88593, a2_43682); const Value t88593r = invoke(t88592, NM(166), SITE(57631), t88593->a, uint32_t(t88593->n)); keep(t88593); t88593r; }); });
}
(void)({ const Value t88594 = x_43661; ({ Arr* t88595 = array(1); spread(t88595, b_43683); const Value t88595r = invoke(t88594, NM(165), SITE(57632), t88595->a, uint32_t(t88595->n)); keep(t88595); t88595r; }); });
(void)({ const Value t88596 = x_43661; invoke(t88596, NM(163), SITE(57633), nullptr, uint32_t(0)); });
(void)(from3_43672->v = Value(f6249(r12_43680, k_43678)));
(void)({ const Value t88597[] = {x_43661, Value(toStr(add(g_43679, Value(1.0)))), Value(((num(({ Value t88598 = element(a2_43682, 0.0); add(t88598, element(b_43683, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t88599 = element(a2_43682, 1.0); add(t88599, element(b_43683, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(37), SITE(57634)), TX(12), Value(600.0)}; call(G.label_52, undefined, t88597, uint32_t(8)); });
return undefined;
}
// live 1433
Value w6292(const Call& c) { (void)c;   const Value fuel2_43690 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value volt2_43692 = c.fn->held_()[3]; const Value SOFT8_43702 = c.fn->held_()[4];  Value p_43915 = c[0]; Value S37_43916 = c[1]; Value D9_43917 = c[2]; Value v_43918 = c[3]; 
Value t_43919 = get(v_43918, NM(122), SITE(57956));
double y_43920 = (12.0 - (76.0 * num(({ const Value t89134[] = {t_43919, D9_43917}; call(fuel2_43690, undefined, t89134, uint32_t(2)); }))));
(void)({ const Value t89135 = p_43915; ({ const Value t89136[] = {Value(81.0), Value((y_43920 - 1.4)), Value(12.0), Value(2.8), TX(5314)}; invoke(t89135, NM(214), SITE(57957), t89136, uint32_t(5)); }); });
(void)({ const Value t89137 = p_43915; ({ const Value t89138[] = {Value(114.0), Value((-34.0)), ({ const Value t89139[] = {Value(((-44.0) + (88.0 * num(({ const Value t89140[] = {({ const Value t89141[] = {t_43919}; call(volt2_43692, undefined, t89141, uint32_t(1)); })}; call(clamp52_43686, undefined, t89140, uint32_t(1)); })))))}; call(clk2_43684, undefined, t89139, uint32_t(1)); }), TX(934), Value(25.0), Value(1.8), TX(5308), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89137, NM(552), SITE(57958), t89138, uint32_t(9)); }); });
(void)({ const Value t89142 = p_43915; ({ const Value t89143[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5315), ({ const Value t89144 = get(v_43918, NM(101), SITE(57959)); !truthy(t89144) ? t89144 : Value(!truthy(get(t_43919, NM(2321), SITE(57960)))); }), TX(5304)}; invoke(t89142, NM(257), SITE(57961), t89143, uint32_t(6)); }); });
(void)f6254(p_43915, get(v_43918, NM(899), SITE(57962)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5308), TX(5316), SOFT8_43702);
(void)({ const Value t89145 = p_43915; ({ const Value t89146[] = {get(v_43918, NM(2516), SITE(57963)), Value((-34.0)), Value(50.4), Value(7.0), TX(5311), made(SHAPE(1117), {Value(1.0), Value(40.0)})}; invoke(t89145, NM(37), SITE(57964), t89146, uint32_t(6)); }); });
(void)({ const Value t89147 = p_43915; ({ const Value t89148[] = {get(v_43918, NM(35), SITE(57965)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t89149 = v_43918; ({ const Value t89150[] = {TX(5308), TX(5317)}; invoke(t89149, NM(239), SITE(57966), t89150, uint32_t(2)); }); }), ({ Obj* t89151 = object(2); copyInto(t89151, SOFT8_43702); t89151->put(NM(2462), Value(18.0)); Value{t89151}; })}; invoke(t89147, NM(2507), SITE(57967), t89148, uint32_t(6)); }); });
(void)({ const Value t89152 = p_43915; ({ const Value t89153[] = {Value((-34.0)), Value((-14.0)), ({ const Value t89154 = p_43915; ({ const Value t89155[] = {S37_43916, get(v_43918, NM(0), SITE(57968))}; invoke(t89154, NM(1385), SITE(57969), t89155, uint32_t(2)); }); }), TX(934), Value(62.0), Value(2.8), TX(5318), Value(12.0)}; invoke(t89152, NM(552), SITE(57970), t89153, uint32_t(8)); }); });
(void)({ const Value t89156 = p_43915; ({ const Value t89157[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5312)}; invoke(t89156, NM(231), SITE(57971), t89157, uint32_t(4)); }); });
return undefined;
}
// live 2054
Value w6334(const Call& c) { (void)c;   const Value num22_43693 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value DIN3_43697 = c.fn->held_()[2]; const Value fuel2_43690 = c.fn->held_()[3]; const Value water5_43689 = c.fn->held_()[4]; const Value clamp52_43686 = c.fn->held_()[5]; const Value clk2_43684 = c.fn->held_()[6];  Value p_44241 = c[0]; Value S37_44242 = c[1]; Value D9_44243 = c[2]; Value v_44244 = c[3]; 
Value t_44245 = get(v_44244, NM(122), SITE(58473)); bool hot3_44246 = ({ Value t90018 = get(v_44244, NM(0), SITE(58474)); less(t90018, get(S37_44242, NM(1097), SITE(58475)), 1); }); Value W8_44247 = TX(5501);
if (truthy(({ const Value t90019 = get(v_44244, NM(101), SITE(58476)); !truthy(t90019) ? t90019 : Value(less(get(v_44244, NM(0), SITE(58477)), Value(30.0), 1)); }))) {
(void)({ const Value t90020 = p_44241; ({ const Value t90021[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_44246 ? TX(5502) : TX(4487)), ({ const Value t90022 = p_44241; ({ const Value t90023[] = {S37_44242, Value(0.0)}; invoke(t90022, NM(1385), SITE(58478), t90023, uint32_t(2)); }); }), ({ const Value t90024 = p_44241; ({ const Value t90025[] = {S37_44242, Value(({ Value t90026 = get(v_44244, NM(0), SITE(58479)); Jmin(num(t90026), num(get(S37_44242, NM(288), SITE(58480)))); }))}; invoke(t90024, NM(1385), SITE(58481), t90025, uint32_t(2)); }); })}; invoke(t90020, NM(47), SITE(58482), t90021, uint32_t(7)); }); });
}
{
Value w_44248 = ({ const Value t90027 = p_44241; ({ const Value t90028[] = {S37_44242, Value(({ Value t90029 = get(v_44244, NM(0), SITE(58483)); Jmin(num(t90029), num(get(S37_44242, NM(288), SITE(58484)))); }))}; invoke(t90027, NM(1385), SITE(58485), t90028, uint32_t(2)); }); }); double c2_44249 = std::cos(num(w_44248)); double s2_44250 = std::sin(num(w_44248));
if (truthy(get(v_44244, NM(101), SITE(58486)))) {
(void)({ const Value t90030 = p_44241; ({ const Value t90031[] = {TX(5502), Value(3.2), Value((38.0 + (c2_44249 * 58.0))), Value((s2_44250 * 58.0)), Value((38.0 + (c2_44249 * 89.0))), Value((s2_44250 * 89.0))}; invoke(t90030, NM(48), SITE(58487), t90031, uint32_t(6)); }); });
}
}
if (truthy(get(v_44244, NM(101), SITE(58488)))) {
{
(void)({ const Value t90032[] = {p_44241, get(v_44244, NM(899), SITE(58489)), Value(38.0), Value((-8.0)), Value(34.0), W8_44247, Value(82.0)}; call(num22_43693, undefined, t90032, uint32_t(7)); });
(void)({ const Value t90033 = p_44241; ({ const Value t90034[] = {get(U2_43695, NM(115), SITE(58490)), Value(38.0), Value(18.0), Value(8.6), TX(5498), made(SHAPE(108), {Value(5.0)})}; invoke(t90033, NM(596), SITE(58491), t90034, uint32_t(6)); }); });
(void)({ const Value t90035 = p_44241; ({ const Value t90036[] = {get(v_44244, NM(35), SITE(58492)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t90037 = v_44244; ({ const Value t90038[] = {TX(5188), TX(3897)}; invoke(t90037, NM(239), SITE(58493), t90038, uint32_t(2)); }); }), ({ Obj* t90039 = object(2); copyInto(t90039, DIN3_43697); t90039->put(NM(2462), Value(24.0)); Value{t90039}; })}; invoke(t90035, NM(2507), SITE(58494), t90036, uint32_t(6)); }); });
(void)({ const Value t90042 = listed({listed({Value(4.0), ({ const Value t90040[] = {t_44245, D9_44243}; call(fuel2_43690, undefined, t90040, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t90041[] = {t_44245}; call(water5_43689, undefined, t90041, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t90043[] = {Value(function(w6335, "", 1, {p_44241, clamp52_43686, W8_44247}, 2))}; invoke(t90042, NM(21), SITE(58495), t90043, uint32_t(1)); }); });
}
}
{
Value w_44255 = ({ const Value t90044[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t90045[] = {({ const Value t90046 = get(t_44245, NM(1913), SITE(58496)); !t90046.none() ? t90046 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp52_43686, undefined, t90045, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_43684, undefined, t90044, uint32_t(1)); });
(void)({ const Value t90047 = p_44241; ({ const Value t90048[] = {Value((-100.0)), Value((-8.0)), w_44255, TX(5178), Value(27.0), Value(3.0), TX(5503), Value(6.0)}; invoke(t90047, NM(552), SITE(58497), t90048, uint32_t(8)); }); });
(void)({ const Value t90049 = p_44241; ({ const Value t90050[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(1538)}; invoke(t90049, NM(231), SITE(58498), t90050, uint32_t(4)); }); });
(void)({ const Value t90051 = p_44241; ({ const Value t90052[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5296)}; invoke(t90051, NM(47), SITE(58499), t90052, uint32_t(5)); }); });
}
return undefined;
}
// live 2751
Value w6393(const Call& c) { (void)c; Value self = c.self;  const Value clamp52_43686 = c.fn->held_()[0]; const Value volt2_43692 = c.fn->held_()[1]; const Value fuel2_43690 = c.fn->held_()[2]; const Value water5_43689 = c.fn->held_()[3]; const Value clk2_43684 = c.fn->held_()[4]; const Value SANS3_43698 = c.fn->held_()[5]; const Value U2_43695 = c.fn->held_()[6];  Value p_44690 = c[0]; Value S37_44691 = c[1]; Value D9_44692 = c[2]; Value v_44693 = c[3]; 
Value t_44694 = get(v_44693, NM(122), SITE(59089)); Value N8_44695 = TX(5677); Value H6_44696 = TX(376);
(void)({ const Value t91100 = listed({({ const Value t91091[] = {Value((num(({ const Value t91092 = get(t_44694, NM(1913), SITE(59090)); truthy(t91092) ? t91092 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp52_43686, undefined, t91091, uint32_t(3)); }), ({ const Value t91093[] = {t_44694}; call(volt2_43692, undefined, t91093, uint32_t(1)); }), ({ const Value t91094[] = {t_44694, D9_44692}; call(fuel2_43690, undefined, t91094, uint32_t(2)); }), ({ const Value t91095[] = {t_44694}; call(water5_43689, undefined, t91095, uint32_t(1)); }), ({ const Value t91096[] = {Value((num(({ const Value t91097 = get(t_44694, NM(2480), SITE(59091)); truthy(t91097) ? t91097 : Value(0.0); })) / 8.0))}; call(clamp52_43686, undefined, t91096, uint32_t(1)); }), ({ const Value t91098[] = {Value(((num(({ const Value t91099 = get(t_44694, NM(2322), SITE(59092)); !t91099.none() ? t91099 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp52_43686, undefined, t91098, uint32_t(1)); })}); ({ const Value t91101[] = {Value(function(w6394, "", 2, {p_44690, clk2_43684, clamp52_43686, N8_44695, H6_44696, self}, 2))}; invoke(t91100, NM(21), SITE(59093), t91101, uint32_t(1)); }); });
(void)({ const Value t91102 = p_44690; ({ const Value t91103[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5260), TX(5678), Value(0.6)}; invoke(t91102, NM(269), SITE(59094), t91103, uint32_t(8)); }); });
(void)({ const Value t91104 = p_44690; ({ const Value t91105[] = {get(v_44693, NM(899), SITE(59095)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t91106 = v_44693; ({ const Value t91107[] = {TX(5679), TX(5680)}; invoke(t91106, NM(239), SITE(59096), t91107, uint32_t(2)); }); }), ({ Obj* t91108 = object(2); copyInto(t91108, SANS3_43698); t91108->put(NM(2462), Value(24.0)); Value{t91108}; })}; invoke(t91104, NM(2507), SITE(59097), t91105, uint32_t(6)); }); });
(void)({ const Value t91109 = p_44690; ({ const Value t91110[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5260), TX(5678), Value(0.6)}; invoke(t91109, NM(269), SITE(59098), t91110, uint32_t(8)); }); });
(void)({ const Value t91111 = p_44690; ({ const Value t91112[] = {get(v_44693, NM(35), SITE(59099)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t91113 = v_44693; ({ const Value t91114[] = {TX(5679), TX(5680)}; invoke(t91113, NM(239), SITE(59100), t91114, uint32_t(2)); }); }), ({ Obj* t91115 = object(2); copyInto(t91115, SANS3_43698); t91115->put(NM(2462), Value(12.0)); Value{t91115}; })}; invoke(t91111, NM(2507), SITE(59101), t91112, uint32_t(6)); }); });
for (Walk t91116(listed({listed({Value((-74.0)), ({ const Value t91118[] = {Value(((-90.0) + (270.0 * num(f6259(v_44693, Value(240.0), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91118, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t91119 = p_44690; ({ const Value t91120[] = {S37_44691, get(v_44693, NM(0), SITE(59102))}; invoke(t91119, NM(1385), SITE(59103), t91120, uint32_t(2)); }); })})})); t91116.next();) { const Value t91117 = listOf(t91116.now()); Value X_44702 = element(t91117, 0.0); Value w_44703 = element(t91117, 1.0);
{
(void)({ const Value t91121 = p_44690; ({ const Value t91122[] = {X_44702, Value(8.0), w_44703, TX(5207), Value(44.0), Value(3.0), N8_44695, Value(9.0)}; invoke(t91121, NM(552), SITE(59104), t91122, uint32_t(8)); }); });
(void)({ const Value t91123 = p_44690; ({ const Value t91124[] = {X_44702, Value(8.0), Value(6.4), H6_44696}; invoke(t91123, NM(231), SITE(59105), t91124, uint32_t(4)); }); });
(void)({ const Value t91125 = p_44690; ({ const Value t91126[] = {X_44702, Value(8.0), Value(6.4), Value(0.7), TX(5681)}; invoke(t91125, NM(47), SITE(59106), t91126, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3015
Value w6420(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_43687 = c.fn->held_()[0]; const Value fuel2_43690 = c.fn->held_()[1]; const Value oilT2_43688 = c.fn->held_()[2]; const Value water5_43689 = c.fn->held_()[3]; const Value clk2_43684 = c.fn->held_()[4]; const Value clamp52_43686 = c.fn->held_()[5]; const Value SANS3_43698 = c.fn->held_()[6]; const Value SOFT8_43702 = c.fn->held_()[7]; const Value TOP13_43706 = c.fn->held_()[8]; const Value bodyOf3_43696 = c.fn->held_()[9]; const Value U2_43695 = c.fn->held_()[10];  Value p_44860 = c[0]; Value S37_44861 = c[1]; Value D9_44862 = c[2]; Value v_44863 = c[3]; 
Value t_44864 = get(v_44863, NM(122), SITE(59326)); Value O2_44865 = TX(5203); Value hub2_44866 = TX(5235);
(void)({ const Value t91508 = listed({({ const Value t91504[] = {t_44864}; call(oilP2_43687, undefined, t91504, uint32_t(1)); }), ({ const Value t91505[] = {t_44864, D9_44862}; call(fuel2_43690, undefined, t91505, uint32_t(2)); }), ({ const Value t91506[] = {t_44864}; call(oilT2_43688, undefined, t91506, uint32_t(1)); }), ({ const Value t91507[] = {t_44864}; call(water5_43689, undefined, t91507, uint32_t(1)); })}); ({ const Value t91509[] = {Value(function(w6421, "", 2, {p_44860, clk2_43684, clamp52_43686, O2_44865, hub2_44866, self}, 2))}; invoke(t91508, NM(21), SITE(59327), t91509, uint32_t(1)); }); });
(void)({ const Value t91515 = listed({listed({TX(5473), ({ const Value t91510 = get(v_44863, NM(101), SITE(59328)); !truthy(t91510) ? t91510 : Value(!truthy(get(t_44864, NM(2321), SITE(59329)))); })}), listed({TX(5473), ({ const Value t91513 = ({ const Value t91511 = get(v_44863, NM(101), SITE(59330)); !truthy(t91511) ? t91511 : get(t_44864, NM(2321), SITE(59331)); }); !truthy(t91513) ? t91513 : Value(less(({ const Value t91512 = get(t_44864, NM(2480), SITE(59332)); truthy(t91512) ? t91512 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91514 = get(v_44863, NM(101), SITE(59333)); !truthy(t91514) ? t91514 : Value(!!truthy(get(t_44864, NM(2521), SITE(59334)))); })}), listed({TX(5473), Value(!!truthy(get(t_44864, NM(552), SITE(59335))))})}); ({ const Value t91516[] = {Value(function(w6422, "", 2, {p_44860}, 2))}; invoke(t91515, NM(21), SITE(59336), t91516, uint32_t(1)); }); });
(void)({ const Value t91517 = p_44860; ({ const Value t91518[] = {get(v_44863, NM(35), SITE(59337)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t91519 = v_44863; ({ const Value t91520[] = {TX(5724), TX(5730)}; invoke(t91519, NM(239), SITE(59338), t91520, uint32_t(2)); }); }), ({ Obj* t91521 = object(2); copyInto(t91521, SANS3_43698); t91521->put(NM(2462), Value(14.0)); Value{t91521}; })}; invoke(t91517, NM(2507), SITE(59339), t91518, uint32_t(6)); }); });
(void)f6254(p_44860, get(v_44863, NM(899), SITE(59340)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT8_43702);
for (Walk t91522(listed({listed({Value((-58.0)), ({ const Value t91524[] = {Value(((-128.0) + (256.0 * num(f6259(v_44863, (less(({ const Value t91525 = get(get(D9_44862, NM(930), SITE(59341)), NM(2310), SITE(59342)); truthy(t91525) ? t91525 : Value(0.0); }), Value(215.0), 1) ? f6255(D9_44862, TOP13_43706, bodyOf3_43696) : Value(220.0)), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91524, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t91526 = p_44860; ({ const Value t91527[] = {S37_44861, get(v_44863, NM(0), SITE(59343))}; invoke(t91526, NM(1385), SITE(59344), t91527, uint32_t(2)); }); })})})); t91522.next();) { const Value t91523 = listOf(t91522.now()); Value x_44874 = element(t91523, 0.0); Value w_44875 = element(t91523, 1.0);
{
(void)({ const Value t91528 = p_44860; ({ const Value t91529[] = {x_44874, Value((-4.0)), w_44875, TX(5178), Value(46.0), Value(4.2), O2_44865, Value(0.0)}; invoke(t91528, NM(552), SITE(59345), t91529, uint32_t(8)); }); });
(void)({ const Value t91530 = p_44860; ({ const Value t91531[] = {x_44874, Value((-4.0)), Value(9.5), hub2_44866}; invoke(t91530, NM(231), SITE(59346), t91531, uint32_t(4)); }); });
(void)({ const Value t91532 = p_44860; ({ const Value t91533[] = {x_44874, Value((-4.0)), Value(9.5), Value(1.0), TX(5376)}; invoke(t91532, NM(47), SITE(59347), t91533, uint32_t(5)); }); });
}
}
return undefined;
}
// box 4122
Value w6476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45244 = c[0]; Value t_45245 = c[1]; Value w_45246 = c[2]; Value h4_45247 = c[3]; Value r_45248 = c[4]; Value c2_45249 = c[5]; Value e_45250 = c[6]; Value t92182 = c[7]; if (t92182.undef()) t92182 = Value(1.0); Value ew_45251 = t92182; 
Value x_45252 = get(self, NM(7), SITE(59755));
(void)({ const Value t92183 = x_45252; invoke(t92183, NM(159), SITE(59756), nullptr, uint32_t(0)); });
if (truthy(({ const Value t92187 = ({ const Value t92184 = get(self, NM(295), SITE(59757)); !truthy(t92184) ? t92184 : Value(less(w_45246, element(get(self, NM(295), SITE(59758)), 2.0), 0)); }); !truthy(t92187) ? t92187 : ({ const Value t92185 = self; ({ const Value t92186[] = {add(l_45244, Value((num(w_45246) / 2.0))), add(t_45245, Value((num(h4_45247) / 2.0))), Value(0.9)}; invoke(t92185, NM(928), SITE(59759), t92186, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_45252, NM(1507), SITE(59760)))) { (void)({ const Value t92188 = x_45252; ({ const Value t92189[] = {l_45244, t_45245, w_45246, h4_45247, r_45248}; invoke(t92188, NM(1507), SITE(59761), t92189, uint32_t(5)); }); });
 } else { (void)({ const Value t92190 = x_45252; ({ const Value t92191[] = {l_45244, t_45245, w_45246, h4_45247}; invoke(t92190, NM(214), SITE(59762), t92191, uint32_t(4)); }); });
 }
if (truthy(c2_45249)) {
{
(void)({ const Value t92192 = c2_45249; set(x_45252, NM(25), t92192, SITE(59763)); t92192; });
(void)({ const Value t92193 = x_45252; invoke(t92193, NM(161), SITE(59764), nullptr, uint32_t(0)); });
}
}
if (truthy(e_45250)) {
{
(void)({ const Value t92194 = e_45250; set(x_45252, NM(158), t92194, SITE(59765)); t92194; });
(void)({ const Value t92195 = ew_45251; set(x_45252, NM(162), t92195, SITE(59766)); t92195; });
(void)({ const Value t92196 = x_45252; invoke(t92196, NM(163), SITE(59767), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hue 4383
Value w6505(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45436 = c[0]; 
Value q2_45437 = ({ const Value t92545 = G.HUE_108; ({ const Value t92546[] = {c2_45436}; invoke(t92545, NM(176), SITE(60010), t92546, uint32_t(1)); }); });
if (!truthy(q2_45437)) {
{
Value m3_45438 = (equal(Value(kindOf(c2_45436)), TX(100)) ? ({ const Value t92547 = regex(TX(5781), ""); ({ const Value t92548[] = {c2_45436}; invoke(t92547, NM(229), SITE(60011), t92548, uint32_t(1)); }); }) : null); const Value t92551 = listOf((truthy(m3_45438) ? ({ const Value t92549 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t92550[] = {Value(function(w6506, "", 1, {m3_45438}, 2))}; invoke(t92549, NM(16), SITE(60012), t92550, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r_45439 = element(t92551, 0.0); Value g_45440 = element(t92551, 1.0); Value b_45441 = element(t92551, 2.0); double top2_45442 = Jmax(Jmax(num(r_45439), num(g_45440)), num(b_45441));
(void)({ const Value t92552 = G.HUE_108; ({ const Value t92553[] = {c2_45436, (q2_45437 = made(SHAPE(1151), {r_45439, g_45440, b_45441, Value((({ double t92555 = ({ double t92554 = (num(r_45439) * 0.3); (t92554 + (num(g_45440) * 0.59)); }); (t92555 + (num(b_45441) * 0.11)); }) / 255.0)), Value((truthy(top2_45442) ? ((top2_45442 - Jmin(Jmin(num(r_45439), num(g_45440)), num(b_45441))) / top2_45442) : 0.0))}))}; invoke(t92552, NM(179), SITE(60013), t92553, uint32_t(2)); }); });
}
}
return q2_45437;
}
// crackle 4478
Value w6529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 4558
Value w6544(const Call& c) { Globals& G = *now_; (void)c;   const Value p_45567 = c.fn->held_()[0];  Value f3_45572 = c[0]; Value i_45573 = c[1]; 
double x_45574 = (82.0 + (double(i32(num(i_45573)) & i32(1.0)) * 40.0)); double y_45575 = ((-31.0) + (double(i32(num(i_45573)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t92806 = p_45567; ({ const Value t92807[] = {Value(x_45574), Value(y_45575), ({ const Value t92808[] = {Value(((-58.0) + (116.0 * num(({ const Value t92809[] = {f3_45572}; call(G.clamp2_96, undefined, t92809, uint32_t(1)); })))))}; call(G.clk_97, undefined, t92808, uint32_t(1)); }), TX(5207), Value(16.0), Value(2.6), TX(5804), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t92806, NM(552), SITE(60178), t92807, uint32_t(9)); }); });
(void)({ const Value t92810 = p_45567; ({ const Value t92811[] = {Value(x_45574), Value(y_45575), Value(3.4), TX(5809)}; invoke(t92810, NM(231), SITE(60179), t92811, uint32_t(4)); }); });
return undefined;
}
// up 5176
Value w6585(const Call& c) { (void)c;     Value f3_45805 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_45805) * 1.5)))));
}
// at 5485
Value w6608(const Call& c) { (void)c;     Value f3_45929 = c[0]; Value m3_45930 = c[1]; 
double u_45931 = Jmin(1.0, (num(f3_45929) / 0.34)); double w_45932 = Jmax(0.0, ((num(f3_45929) - 0.34) / 0.66));
return listed({Value((num(m3_45930) * ((36.0 + (u_45931 * 12.0)) + (w_45932 * 66.0)))), Value(((60.0 - (u_45931 * 62.0)) - (w_45932 * 46.0)))});
}
// lamps 6774
Value w6742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46568 = c[0]; Value t_46569 = c[1]; Value L3_46570 = c[2]; Value all6_46571 = c[3]; 
bool on13_46572 = less(get(t_46569, NM(1394), SITE(62480)), Value(0.0), 1); Value left_46573 = ({ const Value t96040 = listed({({ const Value t96035 = ({ const Value t96033 = G.DRY_5; ({ const Value t96034[] = {get(get(self, NM(930), SITE(62481)), NM(110), SITE(62482))}; invoke(t96033, NM(57), SITE(62483), t96034, uint32_t(1)); }); }); truthy(t96035) ? t96035 : listed({TX(3837), Value((less(get(t_46569, NM(2480), SITE(62484)), Value(0.7), 0) || less(get(t_46569, NM(2322), SITE(62485)), Value(135.0), 1))), get(G.C_30, NM(1097), SITE(62486))}); }), listed({TX(6322), Value(!truthy(get(t_46569, NM(2321), SITE(62487)))), get(G.C_30, NM(1097), SITE(62488))}), ({ const Value t96038 = ({ const Value t96036 = G.AIR_4; ({ const Value t96037[] = {get(get(self, NM(930), SITE(62489)), NM(110), SITE(62490))}; invoke(t96036, NM(57), SITE(62491), t96037, uint32_t(1)); }); }); truthy(t96038) ? t96038 : listed({TX(5132), Value(less(get(t_46569, NM(2514), SITE(62492)), Value(108.0), 1)), get(G.C_30, NM(1097), SITE(62493))}); }), ({ const bool t96039 = less(get(t_46569, NM(552), SITE(62494)), Value(0.05), 1); !t96039 ? Value(t96039) : listed({TX(6323), Value(true), get(G.C_30, NM(1097), SITE(62495))}); })}); ({ const Value t96041[] = {get(global(NM(154), SITE(62496)), NM(1466), SITE(62497))}; invoke(t96040, NM(52), SITE(62498), t96041, uint32_t(1)); }); }); Value right_46574 = listed({listed({TX(6324), Value(less(get(t_46569, NM(2322), SITE(62499)), Value(50.0), 0)), get(G.C_30, NM(899), SITE(62500))}), listed({TX(5131), ({ const Value t96047 = get(t_46569, NM(2521), SITE(62501)); !t96047.none() ? t96047 : Value(({ Value t96046 = get(t_46569, NM(2379), SITE(62502)); less(t96046, Value(Jmax(0.4, (num(({ const Value t96045 = ({ Value t96043; t96043 = ({ const Value t96044 = get(get(self, NM(930), SITE(62503)), NM(518), SITE(62504)); if (t96044.none()) goto L96042; get(t96044, NM(288), SITE(62505)); }); L96042: t96043; }); truthy(t96045) ? t96045 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(36), SITE(62506))}), listed({TX(6291), Value(less(get(t_46569, NM(1695), SITE(62507)), Value(60.0), 0)), get(G.C_30, NM(36), SITE(62508))})}); double y_46575 = (num(get(L3_46570, NM(1869), SITE(62509))) - 3.5); double gap3_46576 = (less(get(L3_46570, NM(345), SITE(62510)), Value(130.0), 1) ? 7.0 : 5.0); Value few_46577 = ({ const Value t96049 = ({ const bool t96048 = less(get(L3_46570, NM(345), SITE(62511)), Value(84.0), 0); t96048 ? Value(t96048) : get(self, NM(2472), SITE(62512)); }); truthy(t96049) ? t96049 : Value(!!truthy(get(L3_46570, NM(568), SITE(62513)))); });
(void)({ const Value t96051 = ({ const Value t96050[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t96050, uint32_t(2)); }); set(x_46568, NM(24), t96051, SITE(62514)); t96051; });
(void)({ const Value t96052 = TX(12); set(x_46568, NM(28), t96052, SITE(62515)); t96052; });
(void)({ const Value t96053 = TX(2431); set(x_46568, NM(1738), t96053, SITE(62516)); t96053; });

Value p_46580 = Value(({ Value t96054 = get(L3_46570, NM(1058), SITE(62517)); (num(t96054) - num(get(L3_46570, NM(345), SITE(62518)))); }));
for (Walk t96055(left_46573); t96055.next();) { Value i_46584 = t96055.now();
if (truthy(({ const double t96056 = f6744(i_46584, p_46580, few_46577, on13_46572, all6_46571, x_46568, y_46575); truthy(t96056) ? Value(t96056) : Value(!truthy(few_46577)); }))) {
(void)(p_46580 = ({ Value t96057 = p_46580; add(t96057, add(f6743(i_46584, x_46568), Value(gap3_46576))); }));
}
}
(void)({ const Value t96058 = p_46580; set(self, NM(2474), t96058, SITE(62519)); t96058; });
(void)(p_46580 = ({ Value t96059 = get(L3_46570, NM(1058), SITE(62520)); add(t96059, get(L3_46570, NM(345), SITE(62521))); }));
for (Walk t96060(({ const Value t96061 = right_46574; invoke(t96061, NM(201), SITE(62522), nullptr, uint32_t(0)); })); t96060.next();) { Value i_46585 = t96060.now();
if (truthy(({ const Value t96066 = ({ const bool t96065 = (!truthy(few_46577) || ({ double t96063 = ({ Value t96062 = p_46580; (num(t96062) - num(f6743(i_46585, x_46568))); }); less(Value(t96063), add(get(self, NM(2474), SITE(62523)), Value(1.0)), 1); })); !t96065 ? Value(t96065) : Value(f6744(i_46585, Value(({ Value t96064 = p_46580; (num(t96064) - num(f6743(i_46585, x_46568))); })), few_46577, on13_46572, all6_46571, x_46568, y_46575)); }); truthy(t96066) ? t96066 : Value(!truthy(few_46577)); }))) {
(void)(p_46580 = Value(({ Value t96067 = p_46580; (num(t96067) - num(add(f6743(i_46585, x_46568), Value(gap3_46576)))); })));
}
}
(void)({ const Value t96068 = p_46580; set(self, NM(2475), t96068, SITE(62524)); t96068; });
return undefined;
}
// put6 6785
double f6744(Value i_46582, Value p2_46583, Value few_46577, bool on13_46572, Value all6_46571, Value x_46568, double y_46575) { 
if (truthy(({ const Value t96073 = few_46577; !truthy(t96073) ? t96073 : Value(!truthy(({ const bool t96072 = on13_46572; !t96072 ? Value(t96072) : ({ const Value t96071 = element(i_46582, 1.0); truthy(t96071) ? t96071 : all6_46571; }); }))); }))) {
return 0.0;
}
(void)({ const Value t96076 = (truthy(({ const bool t96075 = on13_46572; !t96075 ? Value(t96075) : ({ const Value t96074 = element(i_46582, 1.0); truthy(t96074) ? t96074 : all6_46571; }); })) ? element(i_46582, 2.0) : TX(6325)); set(x_46568, NM(25), t96076, SITE(62527)); t96076; });
(void)({ const Value t96077 = x_46568; ({ const Value t96078[] = {element(i_46582, 0.0), p2_46583, Value(y_46575)}; invoke(t96077, NM(29), SITE(62528), t96078, uint32_t(3)); }); });
return 1.0;
}
// angle 7529
Value w6842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_46953 = c[0]; Value v_46954 = c[1]; 
double e_46955 = (({ Value t96713 = get(c2_46953, NM(624), SITE(63127)); (num(t96713) - num(get(c2_46953, NM(1054), SITE(63128)))); }) * 0.014);
(void)(v_46954 = ({ const Value t96714[] = {v_46954, Value((num(get(c2_46953, NM(1054), SITE(63129))) - e_46955)), add(get(c2_46953, NM(624), SITE(63130)), Value(e_46955))}; call(G.clamp3_148, undefined, t96714, uint32_t(3)); }));
if (truthy(get(c2_46953, NM(335), SITE(63131)))) {
{
Value b_46956 = get(c2_46953, NM(335), SITE(63132));
{ double i_46957 = 1.0;
for (; ({ double t96716 = i_46957; less(Value(t96716), lengthOf(b_46956, SITE(63133)), 0); }); (i_46957 = (i_46957 + 1.0))) {
if ((({ Value t96717 = v_46954; less(t96717, element(element(b_46956, i_46957), 0.0), 2); }) || ({ double t96718 = i_46957; (t96718 == (num(lengthOf(b_46956, SITE(63134))) - 1.0)); }))) {
return ({ const Value t96719[] = {({ const Value t96720[] = {element(element(b_46956, (i_46957 - 1.0)), 1.0), element(element(b_46956, i_46957), 1.0), Value(({ double t96723 = ({ Value t96721 = v_46954; (num(t96721) - num(element(element(b_46956, (i_46957 - 1.0)), 0.0))); }); (t96723 / ({ Value t96722 = element(element(b_46956, i_46957), 0.0); (num(t96722) - num(element(element(b_46956, (i_46957 - 1.0)), 0.0))); })); }))}; call(G.mix2_149, undefined, t96720, uint32_t(3)); })}; call(G.rad_150, undefined, t96719, uint32_t(1)); });
}
} }
}
}
return ({ const Value t96724[] = {({ const Value t96725[] = {element(get(c2_46953, NM(95), SITE(63135)), 0.0), element(get(c2_46953, NM(95), SITE(63136)), 1.0), Value(({ double t96728 = ({ Value t96726 = v_46954; (num(t96726) - num(get(c2_46953, NM(1054), SITE(63137)))); }); (t96728 / ({ Value t96727 = get(c2_46953, NM(624), SITE(63138)); (num(t96727) - num(get(c2_46953, NM(1054), SITE(63139)))); })); }))}; call(G.mix2_149, undefined, t96725, uint32_t(3)); })}; call(G.rad_150, undefined, t96724, uint32_t(1)); });
}
// function 8351
Value w6943(const Call& c) { (void)c;     Value a2_47386 = c[0]; const Value t97997 = listOf(c[1]); Value v_47387 = element(t97997, 1.0); Value g_47388 = element(t97997, 2.0); 
return add(a2_47386, Value((num(v_47387) * num(g_47388))));
}
// snowOn 10386
Value w7076(const Call& c) { (void)c;     Value K_48108 = c[0]; 
return (less(get(K_48108, NM(332), SITE(65318)), Value(0.4), 1) ? ({ const Value t99242 = K_48108; ({ const Value t99243[] = {({ const Value t99244 = K_48108; ({ const Value t99245[] = {get(get(K_48108, NM(171), SITE(65312)), NM(78), SITE(65313)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_48108, NM(171), SITE(65314)), NM(263), SITE(65315))))))}; invoke(t99244, NM(234), SITE(65316), t99245, uint32_t(3)); }); })}; invoke(t99242, NM(233), SITE(65317), t99243, uint32_t(1)); }); }) : null);
}
// function 11954
Value w7179(const Call& c) { (void)c;   const double X_48651 = num(c.fn->held_()[0]);  Value q2_48653 = c[0]; 
return Value(((equal(get(q2_48653, NM(56), SITE(66261)), TX(52)) && (X_48651 > (num(get(q2_48653, NM(77), SITE(66262))) - 40.0))) && less(Value(X_48651), add(get(q2_48653, NM(75), SITE(66263)), Value(40.0)), 0)));
}
// sledge 14364
Value w7363(const Call& c) { Globals& G = *now_; (void)c;     Value K_49766 = c[0]; Value q2_49767 = c[1]; Value T4_49768 = c[2]; 
const Value t103369 = K_49766; needObject(t103369); Value c2_49769 = get(t103369, NM(128), SITE(68177)); const Value t103370 = T4_49768; needObject(t103370); Value m3_49770 = get(t103370, NM(235), SITE(68178));
{ double j_49771 = 0.0;
for (; (j_49771 < 4.0); (j_49771 = (j_49771 + 1.0))) {
{
double u_49772 = Jmod(num(({ double t103374 = (num(get(K_49766, NM(123), SITE(68179))) / 17.0); add(Value(t103374), ({ const Value t103372 = T4_49768; ({ const Value t103373[] = {Value(j_49771)}; invoke(t103372, NM(126), SITE(68180), t103373, uint32_t(1)); }); })); })), 1.0); double d_49773 = (less(({ const Value t103375 = T4_49768; ({ const Value t103376[] = {Value(9.0)}; invoke(t103375, NM(126), SITE(68181), t103376, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_49772 < 0.3)) {
{
double g_49774 = (u_49772 / 0.3); Value X_49775 = ({ Value t103378 = get(q2_49767, NM(77), SITE(68182)); add(t103378, Value((d_49773 * num(({ const Value t103377[] = {Value((-13.0)), Value(13.0), Value((g_49774 * g_49774))}; call(G.mix3_221, undefined, t103377, uint32_t(3)); }))))); }); const Value t103381 = listOf(({ const Value t103379 = T4_49768; ({ const Value t103380[] = {X_49775}; invoke(t103379, NM(53), SITE(68183), t103380, uint32_t(1)); }); })); Value x_49776 = element(t103381, 0.0); Value y_49777 = element(t103381, 1.0);
(void)({ const Value t103384 = ({ const Value t103382 = T4_49768; ({ const Value t103383[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t103382, NM(161), SITE(68184), t103383, uint32_t(1)); }); }); set(c2_49769, NM(158), t103384, SITE(68185)); t103384; });
(void)({ const double t103385 = Jmax(1.0, (0.1 * num(m3_49770))); set(c2_49769, NM(162), Value(t103385), SITE(68186)); t103385; });
(void)({ const Value t103386 = c2_49769; invoke(t103386, NM(159), SITE(68187), nullptr, uint32_t(0)); });
(void)({ const Value t103387 = c2_49769; ({ const Value t103388[] = {Value((num(x_49776) - (0.6 * num(m3_49770)))), Value((num(y_49777) - (0.3 * num(m3_49770))))}; invoke(t103387, NM(166), SITE(68188), t103388, uint32_t(2)); }); });
(void)({ const Value t103389 = c2_49769; ({ const Value t103390[] = {add(x_49776, Value((0.6 * num(m3_49770)))), Value((num(y_49777) - (0.3 * num(m3_49770))))}; invoke(t103389, NM(165), SITE(68189), t103390, uint32_t(2)); }); });
(void)({ const Value t103391 = c2_49769; ({ const Value t103392[] = {Value((num(x_49776) - (0.6 * num(m3_49770)))), y_49777}; invoke(t103391, NM(166), SITE(68190), t103392, uint32_t(2)); }); });
(void)({ const Value t103393 = c2_49769; ({ const Value t103394[] = {add(x_49776, Value(((d_49773 * 0.6) * num(m3_49770)))), y_49777}; invoke(t103393, NM(165), SITE(68191), t103394, uint32_t(2)); }); });
(void)({ const Value t103395 = c2_49769; ({ const Value t103396[] = {add(x_49776, Value(((d_49773 * 0.8) * num(m3_49770)))), Value((num(y_49777) - (0.3 * num(m3_49770))))}; invoke(t103395, NM(165), SITE(68192), t103396, uint32_t(2)); }); });
(void)({ const Value t103397 = c2_49769; invoke(t103397, NM(163), SITE(68193), nullptr, uint32_t(0)); });
(void)({ const Value t103398 = K_49766; ({ const Value t103399[] = {X_49775, get(q2_49767, NM(108), SITE(68194)), ({ const Value t103400[] = {K_49766, ({ Value t103401 = get(q2_49767, NM(110), SITE(68195)); add(t103401, Value(j_49771)); }), made(SHAPE(4), {TX(866), Value(d_49773)})}; call(G.kid_555, undefined, t103400, uint32_t(3)); })}; invoke(t103398, NM(125), SITE(68196), t103399, uint32_t(3)); }); });
}
} else {
{
double g_49778 = ((u_49772 - 0.3) / 0.7); Value X_49779 = ({ Value t103403 = get(q2_49767, NM(77), SITE(68197)); add(t103403, Value((d_49773 * num(({ const Value t103402[] = {Value(13.0), Value((-13.0)), Value(g_49778)}; call(G.mix3_221, undefined, t103402, uint32_t(3)); }))))); });
(void)({ const Value t103404 = K_49766; ({ const Value t103405[] = {X_49779, get(q2_49767, NM(108), SITE(68198)), ({ const Value t103406[] = {K_49766, ({ Value t103407 = get(q2_49767, NM(110), SITE(68199)); add(t103407, Value(j_49771)); }), made(SHAPE(1257), {Value((((g_49778 * 26.0) / 0.46) * M_PI)), Value((-d_49773))})}; call(G.kid_555, undefined, t103406, uint32_t(3)); })}; invoke(t103404, NM(125), SITE(68200), t103405, uint32_t(3)); }); });
const Value t103410 = listOf(({ const Value t103408 = T4_49768; ({ const Value t103409[] = {add(X_49779, Value((d_49773 * 1.3)))}; invoke(t103408, NM(53), SITE(68201), t103409, uint32_t(1)); }); })); Value x_49780 = element(t103410, 0.0); Value y_49781 = element(t103410, 1.0);
(void)({ const Value t103413 = ({ const Value t103411 = T4_49768; ({ const Value t103412[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t103411, NM(161), SITE(68202), t103412, uint32_t(1)); }); }); set(c2_49769, NM(158), t103413, SITE(68203)); t103413; });
(void)({ const double t103414 = 1.0; set(c2_49769, NM(162), Value(t103414), SITE(68204)); t103414; });
(void)({ const Value t103415 = c2_49769; invoke(t103415, NM(159), SITE(68205), nullptr, uint32_t(0)); });
(void)({ const Value t103416 = c2_49769; ({ const Value t103417[] = {Value((num(x_49780) - (0.6 * num(m3_49770)))), Value((num(y_49781) - (0.3 * num(m3_49770))))}; invoke(t103416, NM(166), SITE(68206), t103417, uint32_t(2)); }); });
(void)({ const Value t103418 = c2_49769; ({ const Value t103419[] = {add(x_49780, Value((0.6 * num(m3_49770)))), Value((num(y_49781) - (0.3 * num(m3_49770))))}; invoke(t103418, NM(165), SITE(68207), t103419, uint32_t(2)); }); });
(void)({ const Value t103420 = c2_49769; ({ const Value t103421[] = {Value((num(x_49780) - (0.6 * num(m3_49770)))), Value((num(y_49781) - 1.0))}; invoke(t103420, NM(166), SITE(68208), t103421, uint32_t(2)); }); });
(void)({ const Value t103422 = c2_49769; ({ const Value t103423[] = {add(x_49780, Value((0.6 * num(m3_49770)))), Value((num(y_49781) - 1.0))}; invoke(t103422, NM(165), SITE(68209), t103423, uint32_t(2)); }); });
(void)({ const Value t103424 = c2_49769; ({ const Value t103425[] = {Value((num(x_49780) - ((d_49773 * 0.6) * num(m3_49770)))), Value((num(y_49781) - (0.3 * num(m3_49770))))}; invoke(t103424, NM(166), SITE(68210), t103425, uint32_t(2)); }); });
(void)({ const Value t103426 = c2_49769; ({ const Value t103427[] = {Value((num(x_49780) - ((d_49773 * 1.2) * num(m3_49770)))), Value((num(y_49781) - (0.6 * num(m3_49770))))}; invoke(t103426, NM(165), SITE(68211), t103427, uint32_t(2)); }); });
(void)({ const Value t103428 = c2_49769; invoke(t103428, NM(163), SITE(68212), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// port 16435
Value w7482(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50790 = c[0]; Value X_50791 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t106748[] = {sd_50790, Value(1421.0), Value((num(X_50791) / 2200.0))}; call(G.noise_225, undefined, t106748, uint32_t(3)); })))));
}
// share 16439
Value w7488(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50803 = c[0]; Value X_50804 = c[1]; Value z_50805 = c[2]; 
return ({ const Value t106761[] = {sd_50803, X_50804, z_50805}; call(G.mesa_587, undefined, t106761, uint32_t(3)); });
}
// avenue 16608
Value w7503(const Call& c) { Globals& G = *now_; (void)c;     Value K_50947 = c[0]; Value l_50948 = c[1]; Value T4_50949 = c[2]; 
const Value t107034 = K_50947; needObject(t107034); Value c2_50950 = get(t107034, NM(128), SITE(70514)); Value css12_50951 = get(t107034, NM(233), SITE(70515)); Value mixc16_50952 = get(t107034, NM(234), SITE(70516)); Value L3_50953 = get(t107034, NM(171), SITE(70517)); const Value t107035 = T4_50949; needObject(t107035); Value m3_50954 = get(t107035, NM(235), SITE(70518)); bool naked_50955 = less(get(K_50947, NM(276), SITE(70519)), Value(0.5), 1);
for (Walk t107036(l_50948); t107036.next();) { Value p_50956 = t107036.now();
{
double h4_50957 = ((13.0 + (4.0 * num(get(p_50956, NM(182), SITE(70520))))) * num(m3_50954)); Value sh3_50958 = ({ Value t107038 = get(get(K_50947, NM(275), SITE(70521)), NM(15), SITE(70522)); element(t107038, double(i32(({ double t107037 = (num(get(p_50956, NM(110), SITE(70523))) * 5.0); (t107037 + double(i32((num(get(p_50956, NM(182), SITE(70524))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_50955) {
{
(void)({ const Value t107045 = ({ const Value t107039[] = {({ const Value t107040[] = {({ const Value t107041 = K_50947; ({ const Value t107042[] = {get(T4_50949, NM(108), SITE(70525)), ({ const Value t107043 = L3_50953; ({ const Value t107044[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t107043, NM(267), SITE(70526), t107044, uint32_t(1)); }); })}; invoke(t107041, NM(284), SITE(70527), t107042, uint32_t(2)); }); }), get(L3_50953, NM(78), SITE(70528)), Value((0.4 * (1.0 - num(get(L3_50953, NM(263), SITE(70529))))))}; call(mixc16_50952, undefined, t107040, uint32_t(3)); })}; call(css12_50951, undefined, t107039, uint32_t(1)); }); set(c2_50950, NM(158), t107045, SITE(70530)); t107045; });
(void)({ const Value t107046 = TX(82); set(c2_50950, NM(157), t107046, SITE(70531)); t107046; });
for (Walk t107047(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t107047.next();) { const Value t107048 = listOf(t107047.now()); Value lo_50961 = element(t107048, 0.0); Value hi_50962 = element(t107048, 1.0); Value thick_50963 = element(t107048, 2.0);
{
(void)({ const Value t107049 = c2_50950; invoke(t107049, NM(159), SITE(70532), nullptr, uint32_t(0)); });
for (Walk t107050(({ Value t107052 = get(get(K_50947, NM(275), SITE(70533)), NM(276), SITE(70534)); element(t107052, Jmod((Jmod(num(get(p_50956, NM(110), SITE(70535))), 6.0) + 6.0), 6.0)); })); t107050.next();) { const Value t107051 = listOf(t107050.now()); Value a2_50964 = element(t107051, 0.0); Value b_50965 = element(t107051, 1.0); Value e_50966 = element(t107051, 2.0); Value g_50967 = element(t107051, 3.0); Value deep4_50968 = element(t107051, 4.0);
if ((less(deep4_50968, lo_50961, 3) && less(deep4_50968, hi_50962, 2))) {
{
(void)({ const Value t107053 = c2_50950; ({ const Value t107054[] = {({ Value t107055 = get(p_50956, NM(7), SITE(70536)); add(t107055, Value((num(a2_50964) * h4_50957))); }), Value(({ Value t107056 = get(p_50956, NM(8), SITE(70537)); (num(t107056) - (num(b_50965) * h4_50957)); }))}; invoke(t107053, NM(166), SITE(70538), t107054, uint32_t(2)); }); });
(void)({ const Value t107057 = c2_50950; ({ const Value t107058[] = {({ Value t107059 = get(p_50956, NM(7), SITE(70539)); add(t107059, Value((num(e_50966) * h4_50957))); }), Value(({ Value t107060 = get(p_50956, NM(8), SITE(70540)); (num(t107060) - (num(g_50967) * h4_50957)); }))}; invoke(t107057, NM(165), SITE(70541), t107058, uint32_t(2)); }); });
}
}
}
(void)({ const double t107061 = Jmax(1.0, (num(thick_50963) * num(m3_50954))); set(c2_50950, NM(162), Value(t107061), SITE(70542)); t107061; });
(void)({ const Value t107062 = c2_50950; invoke(t107062, NM(163), SITE(70543), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107063 = TX(666); set(c2_50950, NM(157), t107063, SITE(70544)); t107063; });
}
} else {
{
(void)({ const Value t107064 = c2_50950; invoke(t107064, NM(159), SITE(70545), nullptr, uint32_t(0)); });
(void)({ const Value t107065 = K_50947; ({ const Value t107066[] = {c2_50950, sh3_50958, get(p_50956, NM(7), SITE(70546)), get(p_50956, NM(8), SITE(70547)), Value(h4_50957)}; invoke(t107065, NM(278), SITE(70548), t107066, uint32_t(5)); }); });
(void)({ const Value t107075 = ({ const Value t107067[] = {({ const Value t107068[] = {({ const Value t107069 = K_50947; ({ const Value t107070[] = {get(T4_50949, NM(108), SITE(70549)), ({ const Value t107071 = L3_50953; ({ const Value t107072[] = {({ const Value t107073[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t107074 = get(K_50947, NM(280), SITE(70550)); (num(t107074) * (0.5 + (0.5 * num(get(p_50956, NM(182), SITE(70551)))))); }))}; call(mixc16_50952, undefined, t107073, uint32_t(3)); })}; invoke(t107071, NM(267), SITE(70552), t107072, uint32_t(1)); }); })}; invoke(t107069, NM(284), SITE(70553), t107070, uint32_t(2)); }); }), get(L3_50953, NM(78), SITE(70554)), Value((0.45 * (1.0 - num(get(L3_50953, NM(263), SITE(70555))))))}; call(mixc16_50952, undefined, t107068, uint32_t(3)); })}; call(css12_50951, undefined, t107067, uint32_t(1)); }); set(c2_50950, NM(25), t107075, SITE(70556)); t107075; });
(void)({ const Value t107076 = c2_50950; invoke(t107076, NM(161), SITE(70557), nullptr, uint32_t(0)); });
(void)({ const Value t107077 = get(T4_50949, NM(239), SITE(70558)); set(c2_50950, NM(158), t107077, SITE(70559)); t107077; });
(void)({ const double t107078 = 0.7; set(c2_50950, NM(162), Value(t107078), SITE(70560)); t107078; });
(void)({ const Value t107079 = c2_50950; invoke(t107079, NM(31), SITE(70561), nullptr, uint32_t(0)); });
(void)({ const Value t107080 = c2_50950; const Value t107082 = get(t107080, NM(45), SITE(70562)); const double t107083 = (num(t107082) * 0.45); set(t107080, NM(45), Value(t107083), SITE(70563)); t107083; });
(void)({ const Value t107084 = c2_50950; invoke(t107084, NM(163), SITE(70564), nullptr, uint32_t(0)); });
(void)({ const Value t107085 = c2_50950; invoke(t107085, NM(38), SITE(70565), nullptr, uint32_t(0)); });
(void)({ const Value t107086 = c2_50950; invoke(t107086, NM(159), SITE(70566), nullptr, uint32_t(0)); });
(void)({ const Value t107087 = K_50947; ({ const Value t107088[] = {c2_50950, sh3_50958, Value((num(get(p_50956, NM(7), SITE(70567))) - (0.02 * h4_50957))), Value((num(get(p_50956, NM(8), SITE(70568))) - (0.26 * h4_50957))), Value((h4_50957 * 0.66))}; invoke(t107087, NM(278), SITE(70569), t107088, uint32_t(5)); }); });
(void)({ const Value t107090 = ({ const Value t107089[] = {G.WHITE2_391, Value((0.055 * num(get(L3_50953, NM(263), SITE(70570)))))}; call(css12_50951, undefined, t107089, uint32_t(2)); }); set(c2_50950, NM(25), t107090, SITE(70571)); t107090; });
(void)({ const Value t107091 = c2_50950; invoke(t107091, NM(161), SITE(70572), nullptr, uint32_t(0)); });
}
}
double w_50959 = (0.34 * num(m3_50954));
(void)({ const Value t107094 = ({ const Value t107092 = T4_50949; ({ const Value t107093[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t107092, NM(161), SITE(70573), t107093, uint32_t(1)); }); }); set(c2_50950, NM(25), t107094, SITE(70574)); t107094; });

(void)f7504(0.0, 4.2, w_50959, c2_50950, p_50956, m3_50954);
(void)({ const Value t107097 = ({ const Value t107095 = T4_50949; ({ const Value t107096[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t107095, NM(161), SITE(70575), t107096, uint32_t(1)); }); }); set(c2_50950, NM(25), t107097, SITE(70576)); t107097; });
(void)f7504(0.4, 1.9, w_50959, c2_50950, p_50956, m3_50954);
}
}
return undefined;
}
// quayanglers 17879
Value w7604(const Call& c) { Globals& G = *now_; (void)c;     Value K_51369 = c[0]; Value q2_51370 = c[1]; Value T4_51371 = c[2]; 
Value P14_51372 = f126(K_51369, T4_51371, undefined); Value R3_51373 = ({ const Value t107855 = get(({ Value t107853 = get(K_51369, NM(372), SITE(71056)); element(t107853, get(K_51369, NM(373), SITE(71057))); }), NM(421), SITE(71058)); truthy(t107855) ? t107855 : get(({ Value t107854 = get(K_51369, NM(372), SITE(71059)); element(t107854, get(K_51369, NM(375), SITE(71060))); }), NM(421), SITE(71061)); });
if (((!truthy(({ const Value t107856[] = {K_51369}; call(G.out_640, undefined, t107856, uint32_t(1)); })) || !truthy(R3_51373)) || ({ Value t107859 = ({ const Value t107857 = get(K_51369, NM(78), SITE(71062)); ({ const Value t107858[] = {get(q2_51370, NM(77), SITE(71063)), Value(100.0)}; invoke(t107857, NM(53), SITE(71064), t107858, uint32_t(2)); }); }); less(t107859, add(get(R3_51373, NM(422), SITE(71065)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_51375 = 0.0;
for (; (e_51375 < 3.0); (e_51375 = (e_51375 + 1.0))) {
{
double a2_51376 = ((e_51375 - 1.0) * 4.4);
(void)({ const Value t107861[] = {K_51369, q2_51370, Value(a2_51376), made(SHAPE(1292), {(truthy(double(i32(e_51375) & i32(1.0))) ? TX(657) : TX(866)), TX(51), Value((-1.0)), Value((1.0 + double(i32(e_51375) & i32(1.0)))), ({ Value t107862 = listed({TX(381), TX(6594), TX(1058)}); element(t107862, e_51375); })}), Value(e_51375)}; call(G.one2_642, undefined, t107861, uint32_t(5)); });
(void)({ const Value t107863 = P14_51372; ({ const Value t107864[] = {listed({listed({listed({Value((a2_51376 - 0.4)), Value(0.9)}), listed({Value((a2_51376 - 2.4)), Value(3.1)}), listed({Value((a2_51376 - 3.6)), Value(3.4)})})}), get(P14_51372, NM(239), SITE(71066)), Value(0.9)}; invoke(t107863, NM(246), SITE(71067), t107864, uint32_t(3)); }); });
(void)({ const Value t107865 = P14_51372; ({ const Value t107866[] = {Value((a2_51376 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t107865, NM(82), SITE(71068), t107866, uint32_t(5)); }); });
}
} }
const Value t107867 = K_51369; needObject(t107867); Value c2_51374 = get(t107867, NM(128), SITE(71069));
(void)({ const Value t107868 = c2_51374; invoke(t107868, NM(159), SITE(71070), nullptr, uint32_t(0)); });
{ double e_51377 = 0.0;
for (; (e_51377 < 4.0); (e_51377 = (e_51377 + 1.0))) {
(void)({ const Value t107870 = K_51369; ({ const Value t107871[] = {c2_51374, ({ const Value t107872 = P14_51372; ({ const Value t107873[] = {Value((std::sin(({ double t107874 = (num(get(K_51369, NM(123), SITE(71071))) * 0.5); (t107874 + (e_51377 * 2.0)); })) * 6.0))}; invoke(t107872, NM(83), SITE(71072), t107873, uint32_t(1)); }); }), ({ const Value t107875 = P14_51372; ({ const Value t107876[] = {Value((6.0 + (1.5 * std::sin(({ double t107877 = (num(get(K_51369, NM(123), SITE(71073))) * 0.8); (t107877 + e_51377); })))))}; invoke(t107875, NM(241), SITE(71074), t107876, uint32_t(1)); }); }), Value((0.55 * num(get(P14_51372, NM(235), SITE(71075))))), Value(({ double t107878 = (num(get(K_51369, NM(123), SITE(71076))) * 19.0); (t107878 + e_51377); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t107870, NM(1483), SITE(71077), t107871, uint32_t(8)); }); });
} }
(void)({ const Value t107879 = get(T4_51371, NM(239), SITE(71078)); set(c2_51374, NM(158), t107879, SITE(71079)); t107879; });
(void)({ const double t107880 = 1.1; set(c2_51374, NM(162), Value(t107880), SITE(71080)); t107880; });
(void)({ const Value t107881 = c2_51374; invoke(t107881, NM(163), SITE(71081), nullptr, uint32_t(0)); });
return undefined;
}
// function 18955
Value w7679(const Call& c) { (void)c;     Value p_51818 = c[0]; 
return add(({ const Value t109088 = ({ const Value t109086 = Value((std::floor((num(p_51818) * 100.0)) / 100.0)); ({ const Value t109087[] = {Value(2.0)}; invoke(t109086, NM(174), SITE(71810), t109087, uint32_t(1)); }); }); ({ const Value t109089[] = {TX(2801), TX(1)}; invoke(t109088, NM(1536), SITE(71811), t109089, uint32_t(2)); }); }), TX(13));
}
// function 20094
Value w7706(const Call& c) { (void)c;     Value col_51880 = c[0]; Value n3_51881 = c[1]; 
return listed({({ const Value t109159 = ({ const Value t109157 = ({ const Value t109155 = ({ Arr* t109152 = array(1); spread(t109152, ({ const Value t109154 = ({ const Value t109153[] = {Value(12.0)}; call(global(NM(154), SITE(71842)), undefined, t109153, uint32_t(1)); }); invoke(t109154, NM(442), SITE(71843), nullptr, uint32_t(0)); })); Value{t109152}; }); ({ const Value t109156[] = {Value(function(w7707, "", 1, {n3_51881}, 2))}; invoke(t109155, NM(52), SITE(71844), t109156, uint32_t(1)); }); }); ({ const Value t109158[] = {Value(function(w7708, "", 1, {}, 2))}; invoke(t109157, NM(16), SITE(71845), t109158, uint32_t(1)); }); }); ({ const Value t109160[] = {TX(2)}; invoke(t109159, NM(17), SITE(71846), t109160, uint32_t(1)); }); }), col_51880});
}
// fresh 21229
Value w7770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109686 = null; set(self, NM(1783), t109686, SITE(72345)); t109686; });
(void)({ const bool t109687 = false; set(self, NM(2715), Value(t109687), SITE(72346)); t109687; });
(void)({ const Value t109688 = null; set(self, NM(2714), t109688, SITE(72347)); t109688; });
(void)({ const Value t109689 = null; set(self, NM(1988), t109689, SITE(72348)); t109689; });
(void)({ const bool t109690 = false; set(self, NM(2716), Value(t109690), SITE(72349)); t109690; });
(void)({ const bool t109691 = false; set(self, NM(2378), Value(t109691), SITE(72350)); t109691; });
(void)({ const Value t109692 = null; set(self, NM(2717), t109692, SITE(72351)); t109692; });
(void)({ const double t109693 = 0.0; set(self, NM(2718), Value(t109693), SITE(72352)); t109693; });
return undefined;
}
// function 21562
Value w7811(const Call& c) { (void)c;     Value q2_52267 = c[0]; 
return Value((({ const Value t110262 = q2_52267; const Value t110264 = get(t110262, NM(115), SITE(72928)); const double t110265 = (num(t110264) - 1.0); set(t110262, NM(115), Value(t110265), SITE(72929)); t110265; }) > 0.0));
}
// tailOf 22150
Value w7863(const Call& c) { Globals& G = *now_; (void)c;     Value o_52532 = c[0]; 
Value p_52533 = ({ const Value t110952[] = {o_52532}; call(G.partsOf_787, undefined, t110952, uint32_t(1)); }); double way3_52534 = (truthy(({ Value t110955; t110955 = ({ const Value t110956 = p_52533; if (t110956.none()) goto L110954; element(t110956, 1.0); }); L110954: t110955; })) ? (num(get(element(p_52533, 1.0), NM(58), SITE(73690))) * 0.75) : (less(({ const Value t110953 = get(o_52532, NM(58), SITE(73692)); truthy(t110953) ? t110953 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_52532, NM(58), SITE(73691))) * 0.4) : 0.0));
return Value((truthy(way3_52534) ? Jmin(1.6, ((1.45 * way3_52534) / Jmax(5.0, num(({ const Value t110957 = get(o_52532, NM(167), SITE(73693)); truthy(t110957) ? t110957 : Value(0.0); }))))) : 0.0));
}
// tick 23937
Value w8014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_53439 = c[0]; Value s2_53440 = c[1]; Value v_53441 = c[2]; Value here3_53442 = c[3]; Value moto2_53443 = c[4]; Value flow2_53444 = c[5]; Value R3_53445 = c[6]; Value back5_53446 = c[7]; Value st4_53447 = c[8]; Value calm2_53448 = c[9]; 
(void)({ const Value t113480 = s2_53440; set(self, NM(77), t113480, SITE(76419)); t113480; });
(void)({ const Value t113481 = v_53441; set(self, NM(167), t113481, SITE(76420)); t113481; });
(void)({ const Value t113482 = dt_53439; set(self, NM(2753), t113482, SITE(76421)); t113482; });
(void)({ const Value t113483 = get(st4_53447, NM(56), SITE(76422)); set(self, NM(56), t113483, SITE(76423)); t113483; });
(void)({ const bool t113484 = equal(get(st4_53447, NM(56), SITE(76424)), Value(15.0)); set(self, NM(593), Value(t113484), SITE(76425)); t113484; });
Value w_53449 = get(self, NM(4), SITE(76426)); Value W8_53450 = get(self, NM(80), SITE(76427)); Value u0_53451 = ({ const Value t113485 = self; ({ const Value t113486[] = {here3_53442}; invoke(t113485, NM(1943), SITE(76428), t113486, uint32_t(1)); }); }); bool idler_53452 = (!truthy(get(st4_53447, NM(854), SITE(76429))) && less(v_53441, Value(3.0), 0)); Value hold4_53453 = ({ const Value t113488 = get(here3_53442, NM(453), SITE(76430)); truthy(t113488) ? t113488 : get(({ Value t113487 = get(get(w_53449, NM(78), SITE(76431)), NM(392), SITE(76432)); element(t113487, get(here3_53442, NM(376), SITE(76433))); }), NM(417), SITE(76434)); }); double me_53454 = (num(get(self, NM(58), SITE(76435))) / 2.0); Value l_53455 = get(self, NM(183), SITE(76436));
(void)({ const Value t113489 = ((!truthy(get(st4_53447, NM(854), SITE(76437))) && ((less(get(self, NM(924), SITE(76438)), Value((-0.6)), 1) || less(get(self, NM(1462), SITE(76439)), Value(0.0), 3)) || less(v_53441, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2789), t113489, SITE(76440)); t113489; });
(void)({ const bool t113492 = (less(get(self, NM(924), SITE(76441)), Value(((std::fabs(num(v_53441)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t113490 = get(self, NM(1194), SITE(76442)); ({ const Value t113491[] = {s2_53440}; invoke(t113490, NM(2798), SITE(76443), t113491, uint32_t(1)); }); }))); set(self, NM(1587), Value(t113492), SITE(76444)); t113492; });
bool inLane2_53456 = (!truthy(get(st4_53447, NM(854), SITE(76445))) && less(get(self, NM(924), SITE(76446)), Value((-0.6)), 1));
(void)({ const Value t113499 = ({ const Value t113498 = ({ Value t113494; t113494 = ({ const Value t113495 = w_53449; const Value t113496 = get(t113495, NM(2729), SITE(76447)); if (t113496.none()) goto L113493; ({ const Value t113497[] = {Value(((num(s2_53440) - num(back5_53446)) - 300.0)), add(add(s2_53440, R3_53445), Value(300.0))}; call(t113496, t113495, t113497, uint32_t(2)); }); }); L113493: t113494; }); truthy(t113498) ? t113498 : Value(array()); }); set(self, NM(2729), t113499, SITE(76448)); t113499; });
{
Value shut3_53464 = ({ Value t113501; t113501 = ({ const Value t113502 = get(w_53449, NM(78), SITE(76449)); const Value t113503 = get(t113502, NM(2732), SITE(76450)); if (t113503.none()) goto L113500; ({ const Value t113504[] = {w_53449, dt_53439, made(SHAPE(1357), {s2_53440, v_53441, get(self, NM(58), SITE(76451))}), l_53455}; call(t113503, t113502, t113504, uint32_t(4)); }); }); L113500: t113501; });
if (truthy(({ Value t113506; t113506 = ({ const Value t113507 = shut3_53464; if (t113507.none()) goto L113505; lengthOf(t113507, SITE(76452)); }); L113505: t113506; }))) {
(void)({ const Value t113509 = ({ Arr* t113508 = array(2); spread(t113508, get(self, NM(2729), SITE(76453))); spread(t113508, shut3_53464); Value{t113508}; }); set(self, NM(2729), t113509, SITE(76454)); t113509; });
}
Value red_53465 = ({ const Value t113510 = get(self, NM(72), SITE(76455)); ({ const Value t113511[] = {s2_53440, back5_53446, add(R3_53445, Value(120.0)), get(self, NM(123), SITE(76456))}; invoke(t113510, NM(2732), SITE(76457), t113511, uint32_t(4)); }); });
if (truthy(lengthOf(red_53465, SITE(76458)))) {
(void)({ const Value t113513 = ({ Arr* t113512 = array(2); spread(t113512, get(self, NM(2729), SITE(76459))); spread(t113512, red_53465); Value{t113512}; }); set(self, NM(2729), t113513, SITE(76460)); t113513; });
}
}
bool pass2_53457 = false;
for (Walk t113514(l_53455); t113514.next();) { Value o_53466 = t113514.now();
if (((((less(get(o_53466, NM(114), SITE(76461)), Value(0.0), 1) && !truthy(get(o_53466, NM(523), SITE(76462)))) && ({ Value t113515 = get(o_53466, NM(77), SITE(76463)); less(t113515, Value((num(s2_53440) - 8.0)), 1); })) && less(v_53441, add(get(o_53466, NM(167), SITE(76464)), Value(0.5)), 1)) && (({ double t113516 = (num(get(o_53466, NM(77), SITE(76465))) - num(s2_53440)); (t113516 / (num(v_53441) - num(get(o_53466, NM(167), SITE(76466))))); }) < 9.0))) {
(void)(pass2_53457 = true);
}
}
Value cross5_53458 = ({ const Value t113519 = ({ const Value t113517 = w_53449; ({ const Value t113518[] = {s2_53440}; invoke(t113517, NM(116), SITE(76467), t113518, uint32_t(1)); }); }); set(self, NM(467), t113519, SITE(76468)); t113519; }); Value N1_53459 = ({ const Value t113521 = ({ const Value t113520[] = {cross5_53458, Value(1.0)}; call(G.lanesOf_239, undefined, t113520, uint32_t(2)); }); set(self, NM(1392), t113521, SITE(76469)); t113521; }); bool multi_53460 = (Jmin(num(N1_53459), num(get(({ const Value t113522 = W8_53450; ({ const Value t113523[] = {add(add(s2_53440, Value(60.0)), Value((Jmax(0.0, num(v_53441)) * 4.0)))}; invoke(t113522, NM(53), SITE(76470), t113523, uint32_t(1)); }); }), NM(115), SITE(76471)))) > 1.0); Value near13_53461 = ({ const bool t113524 = (!truthy(get(get(self, NM(552), SITE(76472)), NM(101), SITE(76473))) && ((less(get(self, NM(924), SITE(76474)), Value(0.05), 1) && less(N1_53459, Value(2.0), 0)) || (pass2_53457 && less(N1_53459, Value(2.0), 0)))); t113524 ? Value(t113524) : get(get(self, NM(1194), SITE(76475)), NM(2716), SITE(76476)); });
(void)({ moto2_53443; undefined; });
if (less(flow2_53444, Value(0.0), 1)) {
{
double lone2_53467 = ((((less(({ const Value t113525 = get(st4_53447, NM(60), SITE(76477)); !t113525.none() ? t113525 : Value(1.0); }), Value(1.0), 1) && less(v_53441, Value(3.0), 1)) && !truthy(get(st4_53447, NM(854), SITE(76478)))) && !truthy(({ const Value t113526 = l_53455; ({ const Value t113527[] = {Value(function(w8015, "", 1, {s2_53440}, 2))}; invoke(t113526, NM(55), SITE(76479), t113527, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t113530 = ({ const Value t113528 = self; invoke(t113528, NM(1269), SITE(76480), nullptr, uint32_t(0)); }); less(t113530, Value(((({ double t113529 = (num(flow2_53444) / num(u0_53451)); (t113529 * Jmax(4.0, num(add(u0_53451, v_53441)))); }) * num(dt_53439)) * lone2_53467)), 0); }) && !truthy(near13_53461)) && !truthy(get(get(self, NM(1194), SITE(76481)), NM(2378), SITE(76482))))) {
(void)({ const Value t113531 = self; ({ const Value t113532[] = {add(s2_53440, R3_53445), Value((-1.0)), ({ const Value t113533 = w_53449; ({ const Value t113534[] = {add(s2_53440, R3_53445), Value(0.0)}; invoke(t113533, NM(53), SITE(76483), t113534, uint32_t(2)); }); }), Value(0.0), get(st4_53447, NM(1393), SITE(76484))}; invoke(t113531, NM(232), SITE(76485), t113532, uint32_t(5)); }); });
}
if (({ Value t113536 = ({ const Value t113535 = self; invoke(t113535, NM(1269), SITE(76486), nullptr, uint32_t(0)); }); less(t113536, Value((((num(flow2_53444) / num(u0_53451)) * 45.0) * num(dt_53439))), 0); })) {
{
Value who4_53469 = ({ const Value t113537 = self; ({ const Value t113538[] = {here3_53442}; invoke(t113537, NM(919), SITE(76487), t113538, uint32_t(1)); }); }); Value was_53470 = lengthOf(l_53455, SITE(76488)); bool ahead3_53471 = (less(v_53441, Value(1.0), 1) && less(({ const Value t113539 = self; invoke(t113539, NM(1269), SITE(76489), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at14_53472 = (ahead3_53471 ? add(s2_53440, R3_53445) : Value(((num(s2_53440) - num(back5_53446)) + 20.0))); Value p_53473 = (ahead3_53471 ? ({ const Value t113540 = w_53449; ({ const Value t113541[] = {at14_53472, Value(0.0)}; invoke(t113540, NM(53), SITE(76490), t113541, uint32_t(2)); }); }) : here3_53442);
if ((!ahead3_53471 || !truthy(lengthOf(({ const Value t113542 = w_53449; ({ const Value t113543[] = {Value((num(at14_53472) - 200.0)), add(at14_53472, Value(200.0)), TX(40)}; invoke(t113542, NM(74), SITE(76491), t113543, uint32_t(3)); }); }), SITE(76492))))) {
{
Value o_53474 = ({ const Value t113544 = self; ({ const Value t113545[] = {at14_53472, Value(1.0), p_53473, Value(0.0), get(st4_53447, NM(1393), SITE(76493)), who4_53469}; invoke(t113544, NM(232), SITE(76494), t113545, uint32_t(6)); }); });
if (truthy(o_53474)) {
{
double d_53475 = (num(get(o_53474, NM(167), SITE(76495))) - num(v_53441)); double soft9_53476 = ((d_53475 < 0.0) ? (truthy(get(get(self, NM(1194), SITE(76496)), NM(2715), SITE(76497))) ? 0.0 : (14.0 * (1.0 - std::exp((d_53475 / 14.0))))) : Jmin(45.0, d_53475));
if (truthy(({ const bool t113552 = (!(ahead3_53471 == (d_53475 < 0.0)) || ({ Value t113549 = ({ const Value t113546 = self; invoke(t113546, NM(1269), SITE(76498), nullptr, uint32_t(0)); }); less(t113549, Value(({ double t113548 = ({ double t113547 = ((soft9_53476 / 45.0) * num(u0_53451)); (t113547 / Jmax(3.0, num(get(o_53474, NM(167), SITE(76499))))); }); (t113548 * (less(v_53441, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t113552 ? Value(t113552) : ({ const Value t113550 = get(self, NM(1876), SITE(76500)); ({ const Value t113551[] = {Value(ahead3_53471)}; invoke(t113550, NM(863), SITE(76501), t113551, uint32_t(1)); }); }); }))) {
(void)({ const Value t113553 = was_53470; set(l_53455, NM(54), t113553, SITE(76502)); t113553; });
} else {
if ((d_53475 > 14.0)) {
{
(void)({ const Value t113554 = was_53470; set(l_53455, NM(54), t113554, SITE(76503)); t113554; });
(void)({ const double t113555 = (num(s2_53440) - (40.0 + (d_53475 * 9.0))); set(o_53474, NM(77), Value(t113555), SITE(76504)); t113555; });
(void)({ const double t113556 = (90.0 + (d_53475 * 9.0)); set(o_53474, NM(337), Value(t113556), SITE(76505)); t113556; });
if (truthy(({ const Value t113557 = self; ({ const Value t113558[] = {o_53474}; invoke(t113557, NM(2749), SITE(76506), t113558, uint32_t(1)); }); }))) {
(void)({ const Value t113559 = l_53455; ({ const Value t113560[] = {o_53474}; invoke(t113559, NM(2), SITE(76507), t113560, uint32_t(1)); }); });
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
if (!truthy(calm2_53448)) {
(void)({ const Value t113561 = get(self, NM(1194), SITE(76508)); ({ const Value t113562[] = {dt_53439, s2_53440, v_53441, here3_53442, st4_53447}; invoke(t113561, NM(397), SITE(76509), t113562, uint32_t(5)); }); });
}
{ double i_53477 = (num(lengthOf(l_53455, SITE(76510))) - 1.0);
for (; (i_53477 >= 0.0); (i_53477 = (i_53477 - 1.0))) {
{
Value o_53478 = element(l_53455, i_53477); double d_53479 = (num(get(o_53478, NM(77), SITE(76511))) - num(s2_53440));
if (truthy(get(o_53478, NM(523), SITE(76512)))) {
{
if ((std::fabs(d_53479) > 1100.0)) {
(void)({ const Value t113564 = l_53455; ({ const Value t113565[] = {Value(i_53477), Value(1.0)}; invoke(t113564, NM(318), SITE(76513), t113565, uint32_t(2)); }); });
}
continue;
}
}
if (((d_53479 > ({ Value t113567 = add(R3_53445, Value(60.0)); Jmax(num(t113567), num(({ const Value t113566 = get(o_53478, NM(337), SITE(76514)); truthy(t113566) ? t113566 : Value(0.0); }))); })) || (d_53479 < (-Jmax(num(back5_53446), num(({ const Value t113568 = get(o_53478, NM(337), SITE(76515)); truthy(t113568) ? t113568 : Value(0.0); }))))))) {
{
(void)({ const Value t113569 = l_53455; ({ const Value t113570[] = {Value(i_53477), Value(1.0)}; invoke(t113569, NM(318), SITE(76516), t113570, uint32_t(2)); }); });
(void)({ const Value t113571 = get(self, NM(928), SITE(76517)); ({ const Value t113572[] = {o_53478}; invoke(t113571, NM(2), SITE(76518), t113572, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(928), SITE(76519)), SITE(76520)), Value(12.0), 1)) {
(void)({ const Value t113573 = get(self, NM(928), SITE(76521)); invoke(t113573, NM(242), SITE(76522), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_53448)) {
(void)({ const Value t113574 = get(self, NM(1876), SITE(76523)); ({ const Value t113575[] = {o_53478}; invoke(t113574, NM(638), SITE(76524), t113575, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_53478, NM(1997), SITE(76525))) && (std::fabs(d_53479) < G.MET_783))) {
(void)({ const bool t113576 = true; set(o_53478, NM(1997), Value(t113576), SITE(76526)); t113576; });
}
Value p_53480 = ({ const Value t113577 = W8_53450; ({ const Value t113578[] = {get(o_53478, NM(77), SITE(76527))}; invoke(t113577, NM(53), SITE(76528), t113578, uint32_t(1)); }); }); Value q2_53481 = ({ const Value t113579 = w_53449; ({ const Value t113580[] = {get(o_53478, NM(77), SITE(76529))}; invoke(t113579, NM(116), SITE(76530), t113580, uint32_t(1)); }); }); double dm_53482 = ({ Value t113581 = get(get(o_53478, NM(554), SITE(76531)), NM(235), SITE(76532)); (num(t113581) - num(get(q2_53481, NM(235), SITE(76533)))); }); Value N8_53483 = ({ const Value t113582[] = {q2_53481, get(o_53478, NM(114), SITE(76534))}; call(G.lanesOf_239, undefined, t113582, uint32_t(2)); }); bool m3_53484 = less(N8_53483, Value(1.0), 1);
if (truthy(({ const double t113583 = dm_53482; !truthy(t113583) ? Value(t113583) : Value(less(get(o_53478, NM(114), SITE(76535)), Value(0.0), 0)); }))) {
{
(void)({ const Value t113584 = o_53478; const Value t113586 = get(t113584, NM(53), SITE(76536)); const Value t113587 = add(t113586, Value(dm_53482)); set(t113584, NM(53), t113587, SITE(76537)); t113587; });
if (truthy(({ const Value t113589 = ({ const Value t113588 = get(o_53478, NM(519), SITE(76538)); !truthy(t113588) ? t113588 : Value(!truthy(get(o_53478, NM(2737), SITE(76539)))); }); !truthy(t113589) ? t113589 : Value(less(get(o_53478, NM(53), SITE(76540)), Value((-1.0)), 1)); }))) {
(void)({ const double t113590 = Jmax((-1.0), (num(get(o_53478, NM(53), SITE(76541))) - dm_53482)); set(o_53478, NM(53), Value(t113590), SITE(76542)); t113590; });
}
if (({ Value t113591 = get(o_53478, NM(504), SITE(76543)); !equal(t113591, ({ 0.0; undefined; })); })) {
(void)({ const Value t113592 = o_53478; const Value t113594 = get(t113592, NM(504), SITE(76544)); const Value t113595 = add(t113594, Value(dm_53482)); set(t113592, NM(504), t113595, SITE(76545)); t113595; });
}
}
}
(void)({ const Value t113596 = q2_53481; set(o_53478, NM(554), t113596, SITE(76546)); t113596; });
(void)({ const Value t113597 = o_53478; const Value t113599 = get(t113597, NM(1136), SITE(76547)); const Value t113600 = add(t113599, dt_53439); set(t113597, NM(1136), t113600, SITE(76548)); t113600; });
(void)({ const Value t113601 = o_53478; const Value t113603 = get(t113601, NM(2302), SITE(76549)); const Value t113604 = add(t113603, dt_53439); set(t113601, NM(2302), t113604, SITE(76550)); t113604; });
if ((({ const Value t113605 = o_53478; const Value t113607 = get(t113605, NM(2411), SITE(76551)); const double t113608 = (num(t113607) - num(dt_53439)); set(t113605, NM(2411), Value(t113608), SITE(76552)); t113608; }) <= 0.0)) {
{
(void)({ const Value t113609 = o_53478; const Value t113611 = get(t113609, NM(2411), SITE(76553)); const Value t113612 = add(t113611, Value(0.3)); set(t113609, NM(2411), t113612, SITE(76554)); t113612; });
(void)({ const Value t113615 = ({ const Value t113613 = self; ({ const Value t113614[] = {o_53478, p_53480}; invoke(t113613, NM(1396), SITE(76555), t113614, uint32_t(2)); }); }); set(o_53478, NM(2313), t113615, SITE(76556)); t113615; });
if (truthy(({ const Value t113621 = ({ const Value t113620 = ({ const Value t113619 = ({ const Value t113618 = ({ const Value t113617 = ({ const bool t113616 = less(get(o_53478, NM(1136), SITE(76557)), Value(0.2), 0); !t113616 ? Value(t113616) : get(p_53480, NM(468), SITE(76558)); }); !truthy(t113617) ? t113617 : Value(less(get(o_53478, NM(114), SITE(76559)), Value(0.0), 1)); }); !truthy(t113618) ? t113618 : Value(less(get(o_53478, NM(77), SITE(76560)), s2_53440, 0)); }); !truthy(t113619) ? t113619 : Value(!truthy(get(o_53478, NM(1194), SITE(76561)))); }); !truthy(t113620) ? t113620 : Value(!truthy(get(o_53478, NM(578), SITE(76562)))); }); !truthy(t113621) ? t113621 : Value(!truthy(get(o_53478, NM(2699), SITE(76563)))); }))) {
(void)({ const double t113623 = ({ Value t113622 = get(o_53478, NM(167), SITE(76564)); Jmin(num(t113622), num(get(o_53478, NM(2313), SITE(76565)))); }); set(o_53478, NM(167), Value(t113623), SITE(76566)); t113623; });
}
(void)({ const double t113624 = G.FAR2_822; set(o_53478, NM(2725), Value(t113624), SITE(76567)); t113624; });
Value b_53515 = get(o_53478, NM(600), SITE(76568)); double far7_53516 = (({ double t113627 = ({ double t113626 = ({ Value t113625 = get(o_53478, NM(167), SITE(76569)); (num(t113625) * num(get(o_53478, NM(167), SITE(76570)))); }); (t113626 / (2.0 * num(b_53515))); }); (t113627 + (num(get(o_53478, NM(167), SITE(76571))) * 2.0)); }) + 40.0); double n3_53517 = Jmin(90.0, std::ceil((far7_53516 / G.STEP_767)));
Value best2_53518 = add(get(o_53478, NM(167), SITE(76572)), Value(9.0));
{ double k_53519 = 1.0;
for (; (k_53519 <= n3_53517); (k_53519 = (k_53519 + 1.0))) {
{
Value q3_53520 = ({ const Value t113629 = W8_53450; ({ const Value t113630[] = {Value(({ Value t113633 = add(({ Value t113632 = get(p_53480, NM(135), SITE(76573)); add(t113632, Value(({ double t113631 = k_53519; (t113631 * num(get(o_53478, NM(114), SITE(76574)))); }))); }), Value(0.5)); (num(t113633) * G.STEP_767); }))}; invoke(t113629, NM(53), SITE(76575), t113630, uint32_t(1)); }); }); Value x_53521 = ({ const Value t113634 = self; ({ const Value t113635[] = {o_53478, q3_53520}; invoke(t113634, NM(1396), SITE(76576), t113635, uint32_t(2)); }); });
if (less(x_53521, Value((num(get(o_53478, NM(2313), SITE(76577))) - 0.2)), 0)) {
{
double dist_53522 = Jmax(0.0, (({ double t113641 = ({ double t113636 = (k_53519 - 0.5); (t113636 * G.STEP_767); }); (t113641 - ({ double t113640 = ({ Value t113637 = get(o_53478, NM(77), SITE(76578)); (num(t113637) * num(get(o_53478, NM(114), SITE(76579)))); }); (t113640 - ({ double t113639 = ({ Value t113638 = add(get(p_53480, NM(135), SITE(76580)), Value(0.5)); (num(t113638) * G.STEP_767); }); (t113639 * num(get(o_53478, NM(114), SITE(76581)))); })); })); }) - 14.0)); double va_53523 = std::sqrt(({ double t113642 = (num(x_53521) * num(x_53521)); (t113642 + ((2.0 * num(b_53515)) * dist_53522)); }));
if (less(Value(va_53523), best2_53518, 0)) {
{
(void)(best2_53518 = Value(va_53523));
(void)({ const Value t113643 = x_53521; set(o_53478, NM(2725), t113643, SITE(76582)); t113643; });
(void)({ const Value t113645 = ({ Value t113644 = get(o_53478, NM(77), SITE(76583)); add(t113644, Value((num(get(o_53478, NM(114), SITE(76584))) * dist_53522))); }); set(o_53478, NM(2726), t113645, SITE(76585)); t113645; });
}
}
}
}
}
} }
{
Value E2_53524 = N8_53483;
if (m3_53484) {
for (Walk t113646(listed({Value(60.0), Value((150.0 + (num(get(o_53478, NM(167), SITE(76586))) * 2.0))), Value((170.0 + (num(get(o_53478, NM(167), SITE(76587))) * 7.0)))})); t113646.next();) { Value a3_53525 = t113646.now();
{
Value c2_53526 = ({ const Value t113647 = W8_53450; ({ const Value t113648[] = {({ Value t113649 = get(o_53478, NM(77), SITE(76588)); add(t113649, Value((num(get(o_53478, NM(114), SITE(76589))) * num(a3_53525)))); })}; invoke(t113647, NM(53), SITE(76590), t113648, uint32_t(1)); }); });
(void)(E2_53524 = Value(({ Value t113650 = E2_53524; Jmin(num(t113650), num((less(get(o_53478, NM(114), SITE(76593)), Value(0.0), 1) ? get(c2_53526, NM(115), SITE(76591)) : get(c2_53526, NM(1856), SITE(76592))))); })));
}
}
}
(void)({ const double t113651 = (num(E2_53524) - 1.0); set(o_53478, NM(1271), Value(t113651), SITE(76594)); t113651; });
(void)({ const bool t113652 = less(E2_53524, N8_53483, 0); set(o_53478, NM(503), Value(t113652), SITE(76595)); t113652; });
}
}
}
if (equal(get(o_53478, NM(135), SITE(76596)), TX(1969))) {
(void)({ const double t113656 = ({ Value t113655 = get(o_53478, NM(167), SITE(76597)); Jmin(num(t113655), num(({ const Value t113653[] = {Value((8.5 - ({ double t113654 = (45.0 * num(get(p_53480, NM(391), SITE(76598)))); (t113654 * num(get(o_53478, NM(114), SITE(76599)))); }))), Value(2.6), get(o_53478, NM(13), SITE(76600))}; call(G.clamp4_220, undefined, t113653, uint32_t(3)); }))); }); set(o_53478, NM(167), Value(t113656), SITE(76601)); t113656; });
}
Value want2_53485 = get(o_53478, NM(2313), SITE(76602));
Value A3_53486 = ({ const Value t113657 = self; ({ const Value t113658[] = {o_53478, get(o_53478, NM(53), SITE(76603)), G.F1_826}; invoke(t113657, NM(91), SITE(76604), t113658, uint32_t(3)); }); });
Value lead_53487 = get(A3_53486, NM(359), SITE(76605)); Value lv_53488 = get(A3_53486, NM(2795), SITE(76606)); Value whoLead_53489 = get(A3_53486, NM(909), SITE(76607));
if ((std::fabs(({ Value t113659 = get(o_53478, NM(504), SITE(76608)); (num(t113659) - num(get(o_53478, NM(53), SITE(76609)))); })) > 0.3)) {
{
Value B12_53527 = ({ const Value t113660 = self; ({ const Value t113661[] = {o_53478, get(o_53478, NM(504), SITE(76610)), G.F2_827}; invoke(t113660, NM(91), SITE(76611), t113661, uint32_t(3)); }); });
if ((({ Value t113662 = get(B12_53527, NM(359), SITE(76612)); less(t113662, lead_53487, 0); }) && !((((m3_53484 && ({ Value t113663 = get(o_53478, NM(504), SITE(76613)); less(t113663, Value((num(get(o_53478, NM(53), SITE(76614))) - 0.45)), 0); })) && less(get(A3_53486, NM(533), SITE(76615)), Value(70.0), 0)) && ({ Value t113664 = get(A3_53486, NM(2794), SITE(76616)); less(t113664, add(get(o_53478, NM(167), SITE(76617)), Value(1.0)), 1); })) && ({ Value t113666 = get(B12_53527, NM(359), SITE(76618)); less(t113666, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t113665 = get(o_53478, NM(167), SITE(76619)); (num(t113665) - num(get(B12_53527, NM(2795), SITE(76620)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_53487 = get(B12_53527, NM(359), SITE(76621)));
(void)(lv_53488 = get(B12_53527, NM(2795), SITE(76622)));
(void)(whoLead_53489 = get(B12_53527, NM(909), SITE(76623)));
}
}
}
}
if (truthy(get(o_53478, NM(503), SITE(76624)))) {
{
Value B12_53528 = ({ const Value t113667 = self; ({ const Value t113668[] = {o_53478, ({ const Value t113669 = self; ({ const Value t113670[] = {o_53478, Value((({ Value t113672 = get(o_53478, NM(519), SITE(76627)); less(t113672, get(o_53478, NM(1271), SITE(76628)), 1); }) ? (num(get(o_53478, NM(519), SITE(76625))) - 1.0) : ({ double t113671 = (num(N8_53483) - 1.0); Jmin(t113671, num(add(get(o_53478, NM(519), SITE(76626)), Value(1.0)))); }))), q2_53481}; invoke(t113669, NM(447), SITE(76629), t113670, uint32_t(3)); }); }), G.F2_827}; invoke(t113667, NM(91), SITE(76630), t113668, uint32_t(3)); }); });
if (({ Value t113673 = get(B12_53528, NM(359), SITE(76631)); less(t113673, lead_53487, 0); })) {
{
(void)(lead_53487 = Value(Jmax(1.0, num(get(B12_53528, NM(359), SITE(76632))))));
(void)(lv_53488 = get(B12_53528, NM(2795), SITE(76633)));
}
}
}
}
bool odd3_53490 = (!truthy(get(st4_53447, NM(854), SITE(76634))) && (less(v_53441, Value((-0.3)), 0) || (less(v_53441, Value(0.4), 0) && inLane2_53456))); double gap3_53491 = (({ double t113674 = (num(s2_53440) - num(get(o_53478, NM(77), SITE(76635)))); (t113674 - (num(get(o_53478, NM(58), SITE(76636))) / 2.0)); }) - me_53454);
if ((((odd3_53490 && less(get(o_53478, NM(114), SITE(76637)), Value(0.0), 1)) && (gap3_53491 > ((-num(get(o_53478, NM(58), SITE(76638)))) - 6.0))) && (gap3_53491 < (95.0 - (Jmin(0.0, num(v_53441)) * 4.0))))) {
(void)(want2_53485 = Value(Jmin(num(want2_53485), (7.0 + (Jmax(0.0, (gap3_53491 + (Jmin(0.0, num(v_53441)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_53452 && !truthy(get(here3_53442, NM(99), SITE(76639)))) && less(get(o_53478, NM(114), SITE(76640)), Value(0.0), 1)) && (gap3_53491 > (-num(get(o_53478, NM(58), SITE(76641)))))) && (gap3_53491 < (m3_53484 ? 80.0 : 130.0))) && !truthy(get(o_53478, NM(578), SITE(76642)))) && !truthy(({ const bool t113676 = m3_53484; !t113676 ? Value(t113676) : ({ const Value t113675 = get(o_53478, NM(519), SITE(76643)); truthy(t113675) ? t113675 : Value(less(get(o_53478, NM(53), SITE(76644)), Value(0.3), 1)); }); })))) {
(void)(want2_53485 = Value((num(want2_53485) * 0.8)));
}
}
if ((((((idler_53452 && !truthy(calm2_53448)) && ((gap3_53491 * num(get(o_53478, NM(114), SITE(76645)))) > 0.0)) && ({ Value t113677 = get(o_53478, NM(2695), SITE(76646)); equal(t113677, ({ 0.0; undefined; })); })) && !truthy(get(o_53478, NM(578), SITE(76647)))) && less(Value(std::fabs(d_53479)), ({ const Value t113679 = o_53478; Value t113678 = get(t113679, NM(2802), SITE(76648)); if (!truthy(t113678)) { t113678 = Value(({ double t113682 = Jmax(9.0, ({ Value t113681 = get(o_53478, NM(167), SITE(76650)); (num(t113681) * (0.45 + (1.5 * num(({ const Value t113680 = self; invoke(t113680, NM(1269), SITE(76651), nullptr, uint32_t(0)); }))))); })); (t113682 + (num(get(o_53478, NM(58), SITE(76652))) / 2.0)); })); set(t113679, NM(2802), t113678, SITE(76649)); } t113678; }), 0))) {
(void)({ const Value t113683 = get(self, NM(1333), SITE(76653)); ({ const Value t113684[] = {o_53478, Value(odd3_53490), Value(less(v_53441, Value((-0.3)), 0)), get(here3_53442, NM(99), SITE(76654))}; invoke(t113683, NM(2695), SITE(76655), t113684, uint32_t(4)); }); });
}
if (((((((odd3_53490 && less(get(o_53478, NM(114), SITE(76656)), Value(0.0), 1)) && less(get(o_53478, NM(167), SITE(76657)), Value(0.6), 0)) && (gap3_53491 > (-1.0))) && (gap3_53491 < 12.0)) && ({ Value t113685 = get(o_53478, NM(2695), SITE(76658)); !equal(t113685, ({ 0.0; undefined; })); })) && (({ const double t113690 = (num(({ const Value t113689 = get(o_53478, NM(856), SITE(76659)); !t113689.none() ? t113689 : Value((truthy(({ const Value t113688 = get(self, NM(2693), SITE(76662)); truthy(t113688) ? t113688 : get(self, NM(2131), SITE(76663)); })) ? (3.0 + (8.0 * num(({ const Value t113686 = self; invoke(t113686, NM(1269), SITE(76660), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t113687 = self; invoke(t113687, NM(1269), SITE(76661), nullptr, uint32_t(0)); })))))); })) - num(dt_53439)); set(o_53478, NM(856), Value(t113690), SITE(76664)); t113690; }) < 0.0))) {
{
(void)({ const Value t113691 = ({ 0.0; undefined; }); set(o_53478, NM(856), t113691, SITE(76665)); t113691; });
(void)({ const Value t113692 = ({ 0.0; undefined; }); set(o_53478, NM(2695), t113692, SITE(76666)); t113692; });
}
}
if ((((((((equal(whoLead_53489, self) && inLane2_53456) && less(get(self, NM(924), SITE(76667)), Value(0.7), 1)) && less(v_53441, Value(20.0), 1)) && ({ Value t113693 = want2_53485; less(t113693, add(v_53441, Value(3.0)), 1); })) && less(lead_53487, Value(45.0), 0)) && !truthy(get(o_53478, NM(578), SITE(76668)))) && !truthy(get(o_53478, NM(593), SITE(76669))))) {
{
(void)({ const Value t113695 = add(({ const Value t113694 = get(o_53478, NM(1443), SITE(76670)); truthy(t113694) ? t113694 : Value(0.0); }), dt_53439); set(o_53478, NM(1443), t113695, SITE(76671)); t113695; });
if ((less(get(o_53478, NM(1443), SITE(76672)), Value(5.0), 1) && !less(get(o_53478, NM(1963), SITE(76673)), Value(1.0), 1))) {
{
(void)({ const Value t113697 = add(({ const Value t113696 = get(o_53478, NM(1963), SITE(76674)); truthy(t113696) ? t113696 : Value(0.0); }), Value(1.0)); set(o_53478, NM(1963), t113697, SITE(76675)); t113697; });
(void)({ const double t113698 = (-22.0); set(o_53478, NM(1443), Value(t113698), SITE(76676)); t113698; });
(void)({ const double t113699 = 0.42; set(o_53478, NM(204), Value(t113699), SITE(76677)); t113699; });
}
}
}
} else {
if (less(get(o_53478, NM(1443), SITE(76678)), Value(0.0), 1)) {
(void)({ const double t113700 = 0.0; set(o_53478, NM(1443), Value(t113700), SITE(76679)); t113700; });
}
}
if (truthy(get(o_53478, NM(773), SITE(76680)))) {
{
if (((less(get(o_53478, NM(2803), SITE(76681)), Value(0.1), 1) && ({ Value t113702 = get(o_53478, NM(77), SITE(76682)); less(t113702, add(({ Value t113701 = add(s2_53440, Value(me_53454)); add(t113701, Value((num(get(o_53478, NM(58), SITE(76683))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(552), SITE(76684)), NM(2760), SITE(76685))))) {
{
(void)({ const double t113703 = 0.56; set(o_53478, NM(1993), Value(t113703), SITE(76686)); t113703; });
(void)({ const double t113704 = 0.2; set(o_53478, NM(2728), Value(t113704), SITE(76687)); t113704; });
(void)({ const bool t113705 = false; set(o_53478, NM(1022), Value(t113705), SITE(76688)); t113705; });
}
} else {
(void)({ const bool t113706 = false; set(o_53478, NM(773), Value(t113706), SITE(76689)); t113706; });
}
}
}
if (less(get(o_53478, NM(2803), SITE(76690)), Value(0.0), 1)) {
{
(void)({ const Value t113707 = o_53478; const Value t113709 = get(t113707, NM(2803), SITE(76691)); const double t113710 = (num(t113709) - num(dt_53439)); set(t113707, NM(2803), Value(t113710), SITE(76692)); t113710; });
if (({ Value t113711 = get(o_53478, NM(77), SITE(76693)); less(t113711, add(s2_53440, Value(14.0)), 0); })) {
{
Value L3_53529 = get(({ const Value t113712 = get(self, NM(80), SITE(76694)); ({ const Value t113713[] = {get(o_53478, NM(77), SITE(76695))}; invoke(t113712, NM(53), SITE(76696), t113713, uint32_t(1)); }); }), NM(468), SITE(76697));
(void)(want2_53485 = Value(({ Value t113717 = want2_53485; Jmax(num(t113717), ({ Value t113715 = get(o_53478, NM(596), SITE(76698)); Value t113716 = add(v_53441, Value(4.5)); Jmin(Jmin(num(t113715), num(t113716)), (truthy(L3_53529) ? ({ double t113714 = (num(L3_53529) / 3.6); (t113714 * num(element(get(get(self, NM(830), SITE(76699)), NM(479), SITE(76700)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if (less(get(o_53478, NM(551), SITE(76701)), Value(0.0), 1)) {
(void)({ const Value t113718 = o_53478; const Value t113720 = get(t113718, NM(551), SITE(76702)); const double t113721 = (num(t113720) - num(dt_53439)); set(t113718, NM(551), Value(t113721), SITE(76703)); t113721; });
}
if (less(get(o_53478, NM(2700), SITE(76704)), Value(0.0), 1)) {
{
(void)({ const Value t113722 = o_53478; const Value t113724 = get(t113722, NM(2700), SITE(76705)); const double t113725 = (num(t113724) - num(dt_53439)); set(t113722, NM(2700), Value(t113725), SITE(76706)); t113725; });
if ((!m3_53484 || equal(get(o_53478, NM(519), SITE(76707)), Value(0.0)))) {
(void)(want2_53485 = Value((num(want2_53485) * 0.88)));
}
}
}
if (less(get(o_53478, NM(2232), SITE(76708)), Value(0.0), 1)) {
(void)({ const Value t113726 = o_53478; const Value t113728 = get(t113726, NM(2232), SITE(76709)); const double t113729 = (num(t113728) - num(dt_53439)); set(t113726, NM(2232), Value(t113729), SITE(76710)); t113729; });
}
if (({ Value t113730 = get(o_53478, NM(2736), SITE(76711)); !equal(t113730, ({ 0.0; undefined; })); })) {
(void)(want2_53485 = get(o_53478, NM(2736), SITE(76712)));
} else {
if (truthy(get(o_53478, NM(2), SITE(76713)))) {
(void)(want2_53485 = Value(Jmax(1.0, ({ Value t113733 = (truthy(get(p_53480, NM(468), SITE(76720))) ? Value(({ Value t113732 = want2_53485; Jmax(num(t113732), ({ double t113731 = (num(get(p_53480, NM(468), SITE(76714))) / 3.6); (t113731 * num(element((truthy(get(o_53478, NM(593), SITE(76719))) ? get(get(self, NM(830), SITE(76715)), NM(593), SITE(76716)) : get(get(self, NM(830), SITE(76717)), NM(479), SITE(76718))), 2.0))); })); })) : add(want2_53485, Value(6.0))); Value t113734 = get(o_53478, NM(596), SITE(76721)); Jmin(Jmin(num(t113733), num(t113734)), num(add(v_53441, get(o_53478, NM(2), SITE(76722))))); }))));
}
}
{
Value c2_53530 = get(get(self, NM(1194), SITE(76723)), NM(2714), SITE(76724)); Value i2_53531 = (truthy(c2_53530) ? ({ const Value t113735 = get(c2_53530, NM(183), SITE(76725)); ({ const Value t113736[] = {o_53478}; invoke(t113735, NM(357), SITE(76726), t113736, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_53531, Value(0.0), 1)) {
{
Value q3_53532 = ({ Value t113737 = get(c2_53530, NM(183), SITE(76727)); element(t113737, (num(i2_53531) - 1.0)); }); double g_53533 = ({ double t113741 = ({ double t113739 = ({ Value t113738 = get(q3_53532, NM(77), SITE(76728)); (num(t113738) - num(get(o_53478, NM(77), SITE(76729)))); }); (t113739 * num(get(o_53478, NM(114), SITE(76730)))); }); (t113741 - (num(({ Value t113740 = get(q3_53532, NM(58), SITE(76731)); add(t113740, get(o_53478, NM(58), SITE(76732))); })) / 2.0)); });
(void)(want2_53485 = Value(({ Value t113742 = want2_53485; Jmin(num(t113742), Jmax(0.0, num(add(get(q3_53532, NM(167), SITE(76733)), Value(((g_53533 - 9.0) * 0.5)))))); })));
}
}
}
double full_53492 = ({ Value t113746 = ({ const Value t113743[] = {o_53478}; call(G.drive_766, undefined, t113743, uint32_t(1)); }); (num(t113746) - ({ double t113745 = ({ double t113744 = G.G4_821; (t113744 * num(get(p_53480, NM(391), SITE(76734)))); }); (t113745 * num(get(o_53478, NM(114), SITE(76735)))); })); }); Value soft9_53493 = (truthy(get(o_53478, NM(2721), SITE(76737))) ? Value(0.95) : get(o_53478, NM(599), SITE(76736)));
Value a2_53494 = Value((({ Value t113753 = get(o_53478, NM(167), SITE(76743)); less(t113753, want2_53485, 0); }) ? ({ double t113750 = ({ Value t113749 = ({ const Value t113747 = get(o_53478, NM(2721), SITE(76738)); truthy(t113747) ? t113747 : get(o_53478, NM(598), SITE(76739)); }); (num(t113749) * (1.0 - Jpow(({ Value t113748 = get(o_53478, NM(167), SITE(76740)); (num(t113748) / Jmax(2.0, num(want2_53485))); }), 4.0))); }); Jmin(t113750, ((full_53492 > 0.0) ? (num(soft9_53493) * full_53492) : full_53492)); }) : (-({ double t113752 = (num(get(o_53478, NM(600), SITE(76741))) * 1.6); Jmin(t113752, (({ Value t113751 = get(o_53478, NM(167), SITE(76742)); (num(t113751) - num(want2_53485)); }) * 0.9)); }))));
if ((({ Value t113754 = get(o_53478, NM(167), SITE(76744)); less(t113754, want2_53485, 3); }) && less(Value(full_53492), a2_53494, 0))) {
(void)(a2_53494 = Value(full_53492));
}
if (({ Value t113755 = get(o_53478, NM(2725), SITE(76745)); less(t113755, Value(G.FAR2_822), 0); })) {
{
double x_53534 = ({ double t113757 = ({ Value t113756 = get(o_53478, NM(2726), SITE(76746)); (num(t113756) - num(get(o_53478, NM(77), SITE(76747)))); }); (t113757 * num(get(o_53478, NM(114), SITE(76748)))); }); double va_53535 = std::sqrt(({ double t113759 = ({ Value t113758 = get(o_53478, NM(2725), SITE(76749)); (num(t113758) * num(get(o_53478, NM(2725), SITE(76750)))); }); (t113759 + ((2.0 * num(get(o_53478, NM(600), SITE(76751)))) * Jmax(0.0, x_53534))); }));
if (less(Value(va_53535), add(want2_53485, Value(4.0)), 0)) {
(void)(a2_53494 = Value(({ Value t113762 = a2_53494; Jmin(num(t113762), num(({ const Value t113760[] = {Value(({ double t113761 = ((x_53534 > 0.0) ? (-num(get(o_53478, NM(600), SITE(76752)))) : 0.0); (t113761 + ((va_53535 - num(get(o_53478, NM(167), SITE(76753)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_220, undefined, t113760, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t113763 = false; set(o_53478, NM(1446), Value(t113763), SITE(76754)); t113763; });
double bar3_53495 = 99.0;
for (Walk t113764(get(self, NM(2729), SITE(76755))); t113764.next();) { Value h4_53536 = t113764.now();
if (truthy(({ const Value t113769 = (less(get(o_53478, NM(114), SITE(76758)), Value(0.0), 1) ? get(h4_53536, NM(105), SITE(76756)) : get(h4_53536, NM(1593), SITE(76757))); !truthy(t113769) ? t113769 : Value(!truthy(({ Value t113766; t113766 = ({ const Value t113767 = get(h4_53536, NM(470), SITE(76759)); if (t113767.none()) goto L113765; ({ const Value t113768[] = {o_53478}; invoke(t113767, NM(57), SITE(76760), t113768, uint32_t(1)); }); }); L113765: t113766; }))); }))) {
{
double x_53537 = ({ double t113773 = ({ double t113772 = ({ double t113771 = ({ Value t113770 = get(h4_53536, NM(77), SITE(76761)); (num(t113770) - num(get(o_53478, NM(77), SITE(76762)))); }); (t113771 * num(get(o_53478, NM(114), SITE(76763)))); }); (t113772 - num(get(h4_53536, NM(345), SITE(76764)))); }); (t113773 - (num(get(o_53478, NM(58), SITE(76765))) / 2.0)); });
if (((x_53537 > 1.0) && (x_53537 < 250.0))) {
{
(void)(bar3_53495 = Jmin(bar3_53495, x_53537));
double b_53538 = 1.5; double va_53539 = std::sqrt(((2.0 * b_53538) * Jmax(0.0, (x_53537 - 8.0))));
(void)({ const bool t113774 = true; set(o_53478, NM(1446), Value(t113774), SITE(76766)); t113774; });
if (less(Value(va_53539), add(get(o_53478, NM(167), SITE(76767)), Value(5.0)), 0)) {
(void)(a2_53494 = Value(({ Value t113777 = a2_53494; Jmin(num(t113777), num(({ const Value t113775[] = {Value(({ double t113776 = ((x_53537 > 8.0) ? ((-b_53538) * (less(get(o_53478, NM(167), SITE(76768)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t113776 + ((va_53539 - num(get(o_53478, NM(167), SITE(76769)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_220, undefined, t113775, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t113778 = get(o_53478, NM(341), SITE(76770)); less(t113778, get(self, NM(123), SITE(76771)), 1); })) {
(void)(a2_53494 = Value(({ Value t113781 = a2_53494; Jmin(num(t113781), (less(get(o_53478, NM(167), SITE(76775)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t113780 = ({ Value t113779 = get(o_53478, NM(167), SITE(76772)); (num(t113779) * num(get(o_53478, NM(167), SITE(76773)))); }); (t113780 / (2.0 * Jmax(0.4, (((std::fabs(d_53479) - me_53454) - (num(get(o_53478, NM(58), SITE(76774))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_53478, NM(1919), SITE(76776)), Value(0.0), 1)) {
{
(void)({ const Value t113782 = o_53478; const Value t113784 = get(t113782, NM(1919), SITE(76777)); const double t113785 = (num(t113784) - num(dt_53439)); set(t113782, NM(1919), Value(t113785), SITE(76778)); t113785; });
(void)(a2_53494 = Value(({ Value t113787 = a2_53494; Jmin(num(t113787), (truthy(({ const Value t113786 = get(o_53478, NM(519), SITE(76779)); !truthy(t113786) ? t113786 : get(o_53478, NM(2737), SITE(76780)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t113788 = get(o_53478, NM(2468), SITE(76781)); !equal(t113788, ({ 0.0; undefined; })); })) {
(void)(a2_53494 = ({ const Value t113789[] = {get(o_53478, NM(2468), SITE(76782)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_53492)))}; call(G.clamp4_220, undefined, t113789, uint32_t(3)); }));
}
double safe2_53496 = ({ double t113797 = (3.0 + (({ Value t113790 = get(o_53478, NM(167), SITE(76783)); (num(t113790) * num(get(o_53478, NM(303), SITE(76784)))); }) * 0.75)); (t113797 + (({ Value t113796 = get(o_53478, NM(167), SITE(76790)); less(t113796, lv_53488, 1); }) ? ({ double t113793 = ({ Value t113792 = get(o_53478, NM(167), SITE(76785)); (num(t113792) * ({ Value t113791 = get(o_53478, NM(167), SITE(76786)); (num(t113791) - num(lv_53488)); })); }); (t113793 / (truthy(get(o_53478, NM(2721), SITE(76787))) ? 9.0 : 6.0)); }) : (({ Value t113795 = get(o_53478, NM(167), SITE(76788)); (num(t113795) * ({ Value t113794 = get(o_53478, NM(167), SITE(76789)); (num(t113794) - num(lv_53488)); })); }) / 7.0))); });
if ((less(lead_53487, Value((safe2_53496 * 2.2)), 0) && (safe2_53496 > 0.0))) {
(void)(a2_53494 = Value(({ Value t113798 = a2_53494; (num(t113798) - (2.2 * Jpow((safe2_53496 / Jmax(1.5, num(lead_53487))), 2.0))); })));
}
if (((((((((((((less(get(o_53478, NM(114), SITE(76791)), Value(0.0), 1) && !truthy(get(o_53478, NM(1446), SITE(76792)))) && inLane2_53456) && less(s2_53440, get(o_53478, NM(77), SITE(76793)), 0)) && !odd3_53490) && (std::fabs(({ Value t113799 = get(self, NM(924), SITE(76794)); (num(t113799) - num(get(o_53478, NM(53), SITE(76795)))); })) < 0.5)) && less(v_53441, add(get(o_53478, NM(167), SITE(76796)), Value(0.2)), 1)) && ((num(v_53441) - num(get(o_53478, NM(167), SITE(76797)))) < 12.0)) && !truthy(get(o_53478, NM(2720), SITE(76798)))) && less(lead_53487, Value((safe2_53496 * 0.9)), 1)) && ({ Value t113800 = get(o_53478, NM(2725), SITE(76799)); less(t113800, Value(G.FAR2_822), 3); })) && ({ Value t113801 = get(o_53478, NM(167), SITE(76800)); less(t113801, add(get(o_53478, NM(2313), SITE(76801)), Value(3.0)), 0); })) && (!truthy(get(p_53480, NM(468), SITE(76802))) || ({ Value t113804 = get(o_53478, NM(167), SITE(76803)); less(t113804, Value(({ double t113803 = (num(get(p_53480, NM(468), SITE(76804))) / 3.6); (t113803 * num(({ Value t113802 = get(get(self, NM(830), SITE(76805)), NM(479), SITE(76806)); element(t113802, (truthy(get(o_53478, NM(593), SITE(76807))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_53540 = ({ double t113806 = Jpow((num(v_53441) - num(get(o_53478, NM(167), SITE(76808)))), 2.0); (t113806 / (2.0 * Jmax(0.6, (({ double t113805 = ((-gap3_53491) - num(get(o_53478, NM(58), SITE(76809)))); (t113805 - num(get(self, NM(58), SITE(76810)))); }) - 1.0)))); });
if ((b_53540 > 0.8)) {
(void)(a2_53494 = Value(Jmax(num(a2_53494), Jmin(5.0, (b_53540 * 1.3)))));
}
}
}
if (truthy(get(o_53478, NM(928), SITE(76811)))) {
(void)(a2_53494 = Value(Jmin(num(a2_53494), (-3.0))));
}
(void)(a2_53494 = ({ const Value t113807[] = {a2_53494, Value((truthy(({ const Value t113811 = get(o_53478, NM(503), SITE(76815)); !truthy(t113811) ? t113811 : Value(less(lead_53487, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_53478, NM(593), SITE(76812))) && ({ Value t113808 = get(o_53478, NM(167), SITE(76813)); less(t113808, lv_53488, 1); })) && ({ Value t113810 = lead_53487; less(t113810, Value((4.0 + (Jpow(({ Value t113809 = get(o_53478, NM(167), SITE(76814)); (num(t113809) - num(lv_53488)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_220, undefined, t113807, uint32_t(3)); }));
{
bool free4_53541 = (((((((less(get(o_53478, NM(167), SITE(76816)), Value(1.6), 0) && less(want2_53485, Value(1.0), 1)) && !truthy(get(o_53478, NM(1446), SITE(76817)))) && !({ Value t113812 = get(o_53478, NM(341), SITE(76818)); less(t113812, get(self, NM(123), SITE(76819)), 1); })) && less(get(A3_53486, NM(359), SITE(76820)), Value(3.5), 1)) && !truthy(get(o_53478, NM(928), SITE(76821)))) && ({ Value t113813 = get(o_53478, NM(2468), SITE(76822)); equal(t113813, ({ 0.0; undefined; })); })) && !(less(get(o_53478, NM(2725), SITE(76823)), Value(1.0), 0) && (({ double t113815 = ({ Value t113814 = get(o_53478, NM(2726), SITE(76824)); (num(t113814) - num(get(o_53478, NM(77), SITE(76825)))); }); (t113815 * num(get(o_53478, NM(114), SITE(76826)))); }) < 12.0)));
if ((free4_53541 && less(get(o_53478, NM(167), SITE(76827)), Value(0.3), 0))) {
(void)({ const Value t113817 = add(({ const Value t113816 = get(o_53478, NM(2804), SITE(76828)); truthy(t113816) ? t113816 : Value(0.0); }), dt_53439); set(o_53478, NM(2804), t113817, SITE(76829)); t113817; });
} else {
if (!free4_53541) {
(void)({ const double t113818 = 0.0; set(o_53478, NM(2804), Value(t113818), SITE(76830)); t113818; });
}
}
if (({ Value t113819 = get(o_53478, NM(2804), SITE(76831)); less(t113819, Value(G.PATIENCE_824), 1); })) {
{
if (less(get(o_53478, NM(167), SITE(76832)), Value(1.5), 1)) {
(void)({ const double t113820 = (G.PATIENCE_824 - 0.5); set(o_53478, NM(2804), Value(t113820), SITE(76833)); t113820; });
} else {
(void)(a2_53494 = Value(Jmax(num(a2_53494), 0.7)));
}
}
}
}
(void)({ const Value t113821 = a2_53494; set(o_53478, NM(95), t113821, SITE(76834)); t113821; });
Value v0_53497 = get(o_53478, NM(167), SITE(76835));
(void)({ const double t113823 = Jmax(0.0, num(({ Value t113822 = get(o_53478, NM(167), SITE(76836)); add(t113822, Value((num(a2_53494) * num(dt_53439)))); }))); set(o_53478, NM(167), Value(t113823), SITE(76837)); t113823; });
if (truthy(({ const Value t113831 = ({ const Value t113830 = ({ const Value t113829 = ({ const Value t113826 = ({ const bool t113825 = ({ Value t113824 = get(o_53478, NM(1993), SITE(76838)); !equal(t113824, ({ 0.0; undefined; })); }); !t113825 ? Value(t113825) : get(o_53478, NM(20), SITE(76839)); }); !truthy(t113826) ? t113826 : Value(less(get(o_53478, NM(167), SITE(76840)), Value(0.7), 0)); }); !truthy(t113829) ? t113829 : Value((std::fabs(({ Value t113828 = get(o_53478, NM(1993), SITE(76841)); (num(t113828) - num((less(get(o_53478, NM(114), SITE(76845)), Value(0.0), 1) ? get(o_53478, NM(53), SITE(76842)) : ({ Value t113827 = get(o_53478, NM(53), SITE(76843)); add(t113827, get(q2_53481, NM(235), SITE(76844))); })))); })) > 0.06)); }); !truthy(t113830) ? t113830 : Value(less(lead_53487, Value(2.2), 1)); }); !truthy(t113831) ? t113831 : Value((bar3_53495 > 6.0)); }))) {
(void)({ const double t113833 = ({ Value t113832 = get(o_53478, NM(167), SITE(76846)); Jmax(num(t113832), Jmin(0.7, num(add(v0_53497, Value((1.5 * num(dt_53439))))))); }); set(o_53478, NM(167), Value(t113833), SITE(76847)); t113833; });
}
if (truthy(({ const bool t113837 = ({ Value t113834 = a2_53494; less(t113834, Value((truthy(get(o_53478, NM(593), SITE(76848))) ? (-0.6) : (-0.8))), 0); }); t113837 ? Value(t113837) : ({ const bool t113836 = less(get(o_53478, NM(167), SITE(76849)), Value(0.4), 0); !t113836 ? Value(t113836) : ({ const bool t113835 = less(lead_53487, Value(9.0), 0); t113835 ? Value(t113835) : get(o_53478, NM(1446), SITE(76850)); }); }); }))) {
{
(void)({ const Value t113839 = (less(get(o_53478, NM(167), SITE(76851)), Value(0.4), 0) ? Value(0.5) : ({ const Value t113838[] = {Value((0.35 + (((-num(a2_53494)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_220, undefined, t113838, uint32_t(3)); })); set(o_53478, NM(535), t113839, SITE(76852)); t113839; });
(void)({ const double t113840 = 0.35; set(o_53478, NM(499), Value(t113840), SITE(76853)); t113840; });
}
} else {
if ((({ const Value t113841 = o_53478; const Value t113843 = get(t113841, NM(499), SITE(76854)); const double t113844 = (num(t113843) - num(dt_53439)); set(t113841, NM(499), Value(t113844), SITE(76855)); t113844; }) <= 0.0)) {
(void)({ const double t113845 = 0.0; set(o_53478, NM(535), Value(t113845), SITE(76856)); t113845; });
}
}
double ds_53498 = (({ Value t113846 = get(o_53478, NM(167), SITE(76857)); (num(t113846) * num(get(o_53478, NM(114), SITE(76858)))); }) * num(dt_53439));
if (equal(whoLead_53489, self)) {
{
if ((((gap3_53491 < 0.6) && (gap3_53491 > (-3.0))) && ({ double t113850 = std::fabs(({ double t113847 = Jmax(0.0, num(get(self, NM(924), SITE(76859)))); (t113847 - num(get(o_53478, NM(53), SITE(76860)))); })); (t113850 < Jmin(0.47, num(({ const Value t113848 = self; ({ const Value t113849[] = {o_53478}; invoke(t113848, NM(1326), SITE(76861), t113849, uint32_t(1)); }); })))); }))) {
(void)(ds_53498 = ({ double t113851 = ds_53498; Jmin(t113851, Jmax((gap3_53491 - 0.6), ((num(v_53441) - 2.5) * num(dt_53439)))); }));
}
}
} else {
if ((((less(lead_53487, Value(0.8), 0) && less(lead_53487, Value((-2.5)), 1)) && !truthy(get(o_53478, NM(503), SITE(76862)))) && (std::fabs(({ Value t113852 = get(whoLead_53489, NM(53), SITE(76863)); (num(t113852) - num(get(o_53478, NM(53), SITE(76864)))); })) < 0.5))) {
{
double m__53542 = Jmax(0.0, ({ double t113853 = (num(lv_53488) * num(dt_53439)); (t113853 + ((num(lead_53487) - 0.8) * 0.2)); }));
if ((std::fabs(ds_53498) > m__53542)) {
{
(void)(ds_53498 = (m__53542 * num(get(o_53478, NM(114), SITE(76865)))));
(void)({ const double t113857 = ({ Value t113856 = get(o_53478, NM(167), SITE(76866)); Jmin(num(t113856), ({ Value t113855 = lv_53488; Jmax(num(t113855), ({ Value t113854 = get(o_53478, NM(167), SITE(76867)); (num(t113854) - (9.0 * num(dt_53439))); })); })); }); set(o_53478, NM(167), Value(t113857), SITE(76868)); t113857; });
}
}
}
}
}
if (((less(v_53441, Value((-0.3)), 0) && less(get(o_53478, NM(114), SITE(76869)), Value(0.0), 1)) && less(s2_53440, get(o_53478, NM(77), SITE(76870)), 1))) {
{
double g_53543 = ({ double t113859 = (num(s2_53440) - num(get(o_53478, NM(77), SITE(76871)))); (t113859 - (num(({ Value t113858 = get(o_53478, NM(58), SITE(76872)); add(t113858, get(self, NM(58), SITE(76873))); })) / 2.0)); });
double to2_53544 = ((((g_53543 < 1.2) && (g_53543 > (-3.5))) && ({ double t113865 = std::fabs(({ Value t113863 = get(self, NM(924), SITE(76874)); (num(t113863) - num(get(o_53478, NM(53), SITE(76875)))); })); (t113865 < ((({ Value t113864 = get(o_53478, NM(2730), SITE(76876)); equal(t113864, ({ 0.0; undefined; })); }) || less(get(o_53478, NM(167), SITE(76877)), Value(0.3), 0)) ? 0.55 : 0.3)); })) ? ({ double t113862 = ({ Value t113861 = ({ const Value t113860[] = {Value(((g_53543 - 1.2) * 2.5)), Value((-1.0)), Value(0.0)}; call(G.clamp4_220, undefined, t113860, uint32_t(3)); }); (num(t113861) * Jmax((-num(v_53441)), 1.0)); }); (t113862 + ((g_53543 < 0.3) ? (num(v_53441) * 0.25) : 0.0)); }) : 0.0);
for (Walk t113866(l_53455); t113866.next();) { Value e_53545 = t113866.now();
if ((((((!equal(e_53545, o_53478) && less(get(e_53545, NM(114), SITE(76878)), Value(0.0), 1)) && !truthy(get(e_53545, NM(523), SITE(76879)))) && less(get(e_53545, NM(2781), SITE(76880)), Value(0.0), 0)) && (({ Value t113867 = get(e_53545, NM(77), SITE(76881)); less(t113867, get(o_53478, NM(77), SITE(76882)), 1); }) || (({ Value t113868 = get(e_53545, NM(77), SITE(76883)); equal(t113868, get(o_53478, NM(77), SITE(76884))); }) && ({ Value t113869 = get(e_53545, NM(49), SITE(76885)); less(t113869, get(o_53478, NM(49), SITE(76886)), 0); })))) && ({ double t113876 = std::fabs(({ Value t113870 = get(e_53545, NM(53), SITE(76887)); (num(t113870) - num(get(o_53478, NM(53), SITE(76888)))); })); (t113876 < Jmax(0.55, num(({ Value t113875 = ({ const Value t113871 = self; ({ const Value t113872[] = {e_53545}; invoke(t113871, NM(2805), SITE(76889), t113872, uint32_t(1)); }); }); add(t113875, ({ const Value t113873 = self; ({ const Value t113874[] = {o_53478}; invoke(t113873, NM(2805), SITE(76890), t113874, uint32_t(1)); }); })); })))); }))) {
{
double h4_53546 = ({ double t113879 = ({ Value t113877 = get(e_53545, NM(77), SITE(76891)); (num(t113877) - num(get(o_53478, NM(77), SITE(76892)))); }); (t113879 - (num(({ Value t113878 = get(e_53545, NM(58), SITE(76893)); add(t113878, get(o_53478, NM(58), SITE(76894))); })) / 2.0)); });
if (((h4_53546 < 1.2) && (h4_53546 > (-5.0)))) {
(void)(to2_53544 = ({ double t113880 = to2_53544; Jmin(t113880, num(add(get(e_53545, NM(2781), SITE(76895)), Value((Jmin(0.0, (h4_53546 - 0.5)) * 2.0))))); }));
}
}
}
}
(void)({ const double t113882 = (to2_53544 = ({ double t113881 = to2_53544; Jmax(t113881, ((num(v_53441) * 1.2) - 0.7)); })); set(o_53478, NM(2781), Value(t113882), SITE(76896)); t113882; });
if ((to2_53544 < 0.0)) {
{
(void)(ds_53498 = ({ double t113883 = ds_53498; Jmin(t113883, (to2_53544 * num(dt_53439))); }));
(void)({ const double t113885 = Jmax(0.0, ({ Value t113884 = get(o_53478, NM(167), SITE(76897)); (num(t113884) - (9.0 * num(dt_53439))); })); set(o_53478, NM(167), Value(t113885), SITE(76898)); t113885; });
}
}
}
} else {
(void)({ const double t113886 = 0.0; set(o_53478, NM(2781), Value(t113886), SITE(76899)); t113886; });
}
if (({ Value t113887 = get(o_53478, NM(167), SITE(76900)); less(t113887, Value((num(v0_53497) - (9.4 * num(dt_53439)))), 0); })) {
(void)({ const double t113888 = (num(v0_53497) - (9.4 * num(dt_53439))); set(o_53478, NM(167), Value(t113888), SITE(76901)); t113888; });
}
(void)({ const Value t113889 = o_53478; const Value t113891 = get(t113889, NM(77), SITE(76902)); const Value t113892 = add(t113891, Value(ds_53498)); set(t113889, NM(77), t113892, SITE(76903)); t113892; });
(void)({ const Value t113893 = o_53478; const Value t113895 = get(t113893, NM(544), SITE(76904)); const Value t113896 = add(t113895, Value(({ double t113897 = ds_53498; (t113897 * num(get(o_53478, NM(114), SITE(76905)))); }))); set(t113893, NM(544), t113896, SITE(76906)); t113896; });
(void)({ const Value t113898 = self; ({ const Value t113899[] = {o_53478, dt_53439, s2_53440, v_53441, made(SHAPE(1358), {want2_53485, lead_53487, lv_53488, Value(odd3_53490), Value(gap3_53491), Value(idler_53452), Value(inLane2_53456), hold4_53453, Value(me_53454), Value(m3_53484), q2_53481, N8_53483})}; invoke(t113898, NM(401), SITE(76907), t113899, uint32_t(5)); }); });
bool dodge_53499 = ((less(get(o_53478, NM(114), SITE(76908)), Value(0.0), 0) && less(get(q2_53481, NM(115), SITE(76909)), Value(1.5), 0)) && ((((less(get(self, NM(924), SITE(76910)), Value(0.3), 1) && less(N1_53459, Value(2.0), 0)) || (equal(get(self, NM(1462), SITE(76911)), Value(1.0)) && less(N1_53459, Value(2.0), 0))) && ({ Value t113901 = get(o_53478, NM(77), SITE(76912)); less(t113901, Value((({ double t113900 = (num(s2_53440) - me_53454); (t113900 - (num(get(o_53478, NM(58), SITE(76913))) / 2.0)); }) - 4.0)), 1); })) && ({ double t113902 = (num(get(o_53478, NM(77), SITE(76914))) - num(s2_53440)); (t113902 < (90.0 + (num(add(Value(Jmax(0.0, num(v_53441))), get(o_53478, NM(167), SITE(76915)))) * 3.0))); })));
(void)({ const double t113903 = Jmax(0.0, (num(get(o_53478, NM(204), SITE(76916))) - num(dt_53439))); set(o_53478, NM(204), Value(t113903), SITE(76917)); t113903; });
(void)({ const double t113910 = ({ Value t113909 = get(o_53478, NM(204), SITE(76918)); Jmax(num(t113909), (truthy(({ const bool t113908 = (dodge_53499 && less(get(o_53478, NM(77), SITE(76919)), s2_53440, 1)); !t113908 ? Value(t113908) : ({ const Value t113904 = self; ({ const Value t113905[] = {o_53478, Value(({ double t113907 = ({ double t113906 = ((num(get(o_53478, NM(77), SITE(76920))) - num(s2_53440)) - me_53454); (t113906 - (num(get(o_53478, NM(58), SITE(76921))) / 2.0)); }); (t113907 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_53441))), get(o_53478, NM(167), SITE(76922)))))); }))}; invoke(t113904, NM(2741), SITE(76923), t113905, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_53478, NM(574), Value(t113910), SITE(76924)); t113910; });
bool wide4_53500 = (((((idler_53452 && !odd3_53490) && less(get(o_53478, NM(114), SITE(76925)), Value(0.0), 1)) && equal(get(o_53478, NM(519), SITE(76926)), Value(0.0))) && (gap3_53491 > ((-num(get(o_53478, NM(58), SITE(76927)))) - 8.0))) && (gap3_53491 < (m3_53484 ? (90.0 + (num(get(o_53478, NM(167), SITE(76928))) * 5.0)) : 90.0)));
if (((less(get(o_53478, NM(2232), SITE(76929)), Value(0.0), 1) && equal(get(o_53478, NM(519), SITE(76930)), Value(1.0))) && less(get(o_53478, NM(53), SITE(76931)), Value(0.3), 0))) {
{
(void)({ const double t113911 = 0.0; set(o_53478, NM(519), Value(t113911), SITE(76932)); t113911; });
(void)({ const double t113912 = 0.0; set(o_53478, NM(2302), Value(t113912), SITE(76933)); t113912; });
}
}
if ((((((wide4_53500 && m3_53484) && !truthy(get(o_53478, NM(503), SITE(76934)))) && less(lead_53487, Value(20.0), 1)) && less(get(({ const Value t113913 = self; ({ const Value t113914[] = {o_53478, Value(1.0), G.F2_827}; invoke(t113913, NM(91), SITE(76935), t113914, uint32_t(3)); }); }), NM(359), SITE(76936)), Value(15.0), 1)) && ({ Value t113919 = get(G.F2_827, NM(533), SITE(76937)); less(t113919, Value((20.0 + (({ Value t113918 = get(G.F2_827, NM(2794), SITE(76942)); less(t113918, get(o_53478, NM(167), SITE(76943)), 1); }) ? ({ double t113917 = (({ Value t113915 = get(G.F2_827, NM(2794), SITE(76938)); (num(t113915) - num(get(o_53478, NM(167), SITE(76939)))); }) * 1.4); (t113917 + (Jpow(({ Value t113916 = get(G.F2_827, NM(2794), SITE(76940)); (num(t113916) - num(get(o_53478, NM(167), SITE(76941)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t113920 = 1.0; set(o_53478, NM(519), Value(t113920), SITE(76944)); t113920; });
(void)({ const double t113921 = 0.0; set(o_53478, NM(2302), Value(t113921), SITE(76945)); t113921; });
}
}
if ((((((m3_53484 && less(get(o_53478, NM(114), SITE(76946)), Value(0.0), 1)) && ({ Value t113922 = get(o_53478, NM(519), SITE(76947)); less(t113922, Value((num(get(o_53478, NM(53), SITE(76948))) - 0.35)), 0); })) && inLane2_53456) && less(s2_53440, get(o_53478, NM(77), SITE(76949)), 0)) && (std::fabs(({ Value t113923 = get(self, NM(924), SITE(76950)); (num(t113923) - num(get(o_53478, NM(519), SITE(76951)))); })) < 0.7))) {
{
double g_53547 = ({ double t113925 = (num(get(o_53478, NM(77), SITE(76952))) - num(s2_53440)); (t113925 - (num(({ Value t113924 = get(o_53478, NM(58), SITE(76953)); add(t113924, get(self, NM(58), SITE(76954))); })) / 2.0)); }); double dv2_53548 = (num(v_53441) - num(get(o_53478, NM(167), SITE(76955))));
if ((g_53547 < (3.0 + (Jmax(0.0, dv2_53548) * 1.9)))) {
{
(void)({ const double t113927 = ({ double t113926 = (num(N8_53483) - 1.0); Jmin(t113926, std::ceil((num(get(o_53478, NM(53), SITE(76956))) - 0.3))); }); set(o_53478, NM(519), Value(t113927), SITE(76957)); t113927; });
(void)({ const double t113928 = 0.0; set(o_53478, NM(2302), Value(t113928), SITE(76958)); t113928; });
(void)({ const double t113929 = 1.2; set(o_53478, NM(819), Value(t113929), SITE(76959)); t113929; });
}
}
}
}
if (!odd3_53490) {
{
Value r_53549 = ({ const Value t113930 = get(self, NM(15), SITE(76960)); ({ const Value t113931[] = {o_53478, dt_53439, lead_53487, whoLead_53489, want2_53485}; invoke(t113930, NM(397), SITE(76961), t113931, uint32_t(5)); }); });
if (!equal(r_53549, null)) {
{
(void)({ const Value t113932 = r_53549; set(o_53478, NM(1993), t113932, SITE(76962)); t113932; });
(void)({ const double t113933 = 0.2; set(o_53478, NM(2728), Value(t113933), SITE(76963)); t113933; });
(void)({ const bool t113934 = false; set(o_53478, NM(1022), Value(t113934), SITE(76964)); t113934; });
}
}
}
}
bool slip3_53501 = ({ Value t113935 = get(o_53478, NM(1993), SITE(76965)); !equal(t113935, ({ 0.0; undefined; })); }); Value base10_53502 = ({ const Value t113936 = self; ({ const Value t113937[] = {o_53478, get(o_53478, NM(519), SITE(76966)), q2_53481}; invoke(t113936, NM(447), SITE(76967), t113937, uint32_t(3)); }); }); Value stays2_53503 = ({ const bool t113941 = ((!slip3_53501 && !odd3_53490) && less((less(get(o_53478, NM(114), SITE(76971)), Value(0.0), 1) ? get(o_53478, NM(53), SITE(76968)) : ({ Value t113938 = get(o_53478, NM(53), SITE(76969)); add(t113938, get(q2_53481, NM(235), SITE(76970))); })), Value((-0.25)), 0)); !t113941 ? Value(t113941) : ({ const Value t113939 = l_53455; ({ const Value t113940[] = {Value(function(w8016, "", 1, {o_53478, q2_53481}, 2))}; invoke(t113939, NM(55), SITE(76972), t113940, uint32_t(1)); }); }); }); Value side7_53504 = (truthy(stays2_53503) ? get(o_53478, NM(53), SITE(76973)) : (slip3_53501 ? (less(get(o_53478, NM(114), SITE(76977)), Value(0.0), 1) ? get(o_53478, NM(1993), SITE(76974)) : Value(({ Value t113942 = get(o_53478, NM(1993), SITE(76975)); (num(t113942) - num(get(q2_53481, NM(235), SITE(76976)))); }))) : (less(get(o_53478, NM(114), SITE(76993)), Value(0.0), 0) ? ((dodge_53499 && !equal(get(o_53478, NM(135), SITE(76979)), TX(1969))) ? Value((num(base10_53502) - Jmin(0.24, (Jmax(0.0, ({ Value t113944 = add(Value(1.9), get(q2_53481, NM(337), SITE(76978))); (num(t113944) - num(({ const Value t113943[] = {o_53478}; call(G.halfOf_798, undefined, t113943, uint32_t(1)); }))); })) / 3.7)))) : base10_53502) : ((less(get(o_53478, NM(2232), SITE(76991)), Value(0.0), 1) && equal(get(o_53478, NM(519), SITE(76992)), Value(0.0))) ? Value((less(get(q2_53481, NM(1307), SITE(76980)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_53500 && !m3_53484) || (((less(base10_53502, Value(0.0), 0) && less(get(self, NM(924), SITE(76989)), Value((-0.2)), 0)) && (gap3_53491 > ((-num(get(o_53478, NM(58), SITE(76990)))) - 12.0))) && (gap3_53491 < 70.0))) ? ((m3_53484 || less(get(o_53478, NM(114), SITE(76986)), Value(0.0), 0)) ? Value((truthy(({ const Value t113945 = self; ({ const Value t113946[] = {o_53478}; invoke(t113945, NM(470), SITE(76982), t113946, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_53481, NM(1308), SITE(76981)))))) : 0.1)) : ({ const Value t113947 = self; ({ const Value t113948[] = {o_53478, Value((truthy(({ const Value t113949 = self; ({ const Value t113950[] = {o_53478}; invoke(t113949, NM(470), SITE(76984), t113950, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_53481, NM(1308), SITE(76983)))))) : 0.1))}; invoke(t113947, NM(639), SITE(76985), t113948, uint32_t(2)); }); })) : ((less(get(o_53478, NM(2700), SITE(76987)), Value(0.0), 1) && equal(get(o_53478, NM(519), SITE(76988)), Value(0.0))) ? Value((-0.3)) : base10_53502)))))); Value to_53505 = ({ const Value t113954 = (less(side7_53504, Value((num(base10_53502) - (equal(get(o_53478, NM(135), SITE(76997)), TX(1969)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_53504), Jmin(num(base10_53502), ({ Value t113953 = ({ const Value t113951 = self; ({ const Value t113952[] = {o_53478}; invoke(t113951, NM(419), SITE(76994), t113952, uint32_t(1)); }); }); (num(t113953) - num((less(get(o_53478, NM(114), SITE(76996)), Value(0.0), 1) ? Value(0.0) : get(q2_53481, NM(235), SITE(76995))))); })))) : side7_53504); set(o_53478, NM(504), t113954, SITE(76998)); t113954; }); Value rate_53506 = ((({ Value t113959 = get(o_53478, NM(2730), SITE(77011)); !equal(t113959, ({ 0.0; undefined; })); }) && slip3_53501) ? ({ const Value t113955 = get(get(self, NM(552), SITE(76999)), NM(601), SITE(77000)); ({ const Value t113956[] = {o_53478}; invoke(t113955, NM(1589), SITE(77001), t113956, uint32_t(1)); }); }) : Value((slip3_53501 ? ({ double t113957 = (truthy(get(o_53478, NM(1022), SITE(77002))) ? 1.25 : 0.8); Jmin(t113957, (truthy(get(o_53478, NM(1022), SITE(77005))) ? (0.1 + (num(get(o_53478, NM(167), SITE(77003))) * 0.14)) : (0.32 + (num(get(o_53478, NM(167), SITE(77004))) * 0.1)))); }) : ({ double t113958 = (odd3_53490 ? 1.3 : (less(get(o_53478, NM(2232), SITE(77007)), Value(0.0), 1) ? 1.1 : (truthy(get(o_53478, NM(2721), SITE(77006))) ? 0.85 : 0.7))); Jmin(t113958, ((dodge_53499 && less(get(o_53478, NM(167), SITE(77010)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_53478, NM(167), SITE(77008))) * 0.14))) : (0.05 + (num(get(o_53478, NM(167), SITE(77009))) * 0.14)))); })))); double turn5_53507 = (((((!slip3_53501 && !dodge_53499) && (less(get(o_53478, NM(114), SITE(77013)), Value(0.0), 1) || m3_53484)) && !((less(get(o_53478, NM(53), SITE(77014)), Value((-0.12)), 0) && less(get(o_53478, NM(114), SITE(77015)), Value(0.0), 1)) && less(to_53505, get(o_53478, NM(53), SITE(77016)), 1))) && (std::fabs((num(to_53505) - num(get(o_53478, NM(53), SITE(77017))))) > 0.1)) ? (less(to_53505, get(o_53478, NM(53), SITE(77012)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_53501) {
(void)({ const bool t113960 = false; set(o_53478, NM(20), Value(t113960), SITE(77018)); t113960; });
}
(void)({ const Value t113962 = (truthy(({ const double t113961 = turn5_53507; !truthy(t113961) ? Value(t113961) : Value(equal(Value(turn5_53507), get(o_53478, NM(379), SITE(77020)))); })) ? add(get(o_53478, NM(1824), SITE(77019)), dt_53439) : Value(0.0)); set(o_53478, NM(1824), t113962, SITE(77021)); t113962; });
(void)({ const double t113967 = (truthy(({ const Value t113966 = ({ const Value t113965 = ({ const double t113963 = turn5_53507; !truthy(t113963) ? Value(t113963) : Value(!equal(Value(turn5_53507), get(o_53478, NM(379), SITE(77022)))); }); !truthy(t113965) ? t113965 : Value((std::fabs(num(({ const Value t113964 = get(o_53478, NM(2751), SITE(77023)); truthy(t113964) ? t113964 : Value(0.0); }))) > 0.03)); }); !truthy(t113966) ? t113966 : Value(!less(get(o_53478, NM(2232), SITE(77024)), Value(0.0), 1)); })) ? 0.0 : turn5_53507); set(o_53478, NM(379), Value(t113967), SITE(77025)); t113967; });
if (truthy(({ const Value t113974 = ({ const Value t113973 = ({ const Value t113972 = ({ const Value t113971 = ({ const Value t113970 = ({ const Value t113969 = ({ const double t113968 = turn5_53507; !truthy(t113968) ? Value(t113968) : Value(less(get(o_53478, NM(1824), SITE(77026)), Value(1.0), 0)); }); !truthy(t113969) ? t113969 : Value(less(get(o_53478, NM(114), SITE(77027)), Value(0.0), 1)); }); !truthy(t113970) ? t113970 : Value((m3_53484 || (turn5_53507 > 0.0))); }); !truthy(t113971) ? t113971 : Value(!odd3_53490); }); !truthy(t113972) ? t113972 : Value(!truthy(get(o_53478, NM(503), SITE(77028)))); }); !truthy(t113973) ? t113973 : Value((std::fabs((num(to_53505) - num(get(o_53478, NM(53), SITE(77029))))) > 0.6)); }); !truthy(t113974) ? t113974 : Value((std::fabs((num(to_53505) - num(get(o_53478, NM(519), SITE(77030))))) < 0.1)); }))) {
{
Value B12_53552 = ({ const Value t113975 = self; ({ const Value t113976[] = {o_53478, to_53505, G.F2_827}; invoke(t113975, NM(91), SITE(77031), t113976, uint32_t(3)); }); });
if ((({ Value t113978 = get(B12_53552, NM(533), SITE(77032)); less(t113978, Value((2.0 + (Jmax(0.0, ({ Value t113977 = get(B12_53552, NM(2794), SITE(77033)); (num(t113977) - num(get(o_53478, NM(167), SITE(77034)))); })) * 2.4))), 0); }) || less(get(B12_53552, NM(359), SITE(77035)), Value(1.0), 0))) {
{
(void)({ const double t113980 = Jmax(0.0, ({ double t113979 = (num(N8_53483) - 1.0); Jmin(t113979, Jround(num(get(o_53478, NM(53), SITE(77036))))); })); set(o_53478, NM(519), Value(t113980), SITE(77037)); t113980; });
(void)({ const double t113981 = 0.0; set(o_53478, NM(2302), Value(t113981), SITE(77038)); t113981; });
(void)({ const double t113982 = 0.0; set(o_53478, NM(1824), Value(t113982), SITE(77039)); t113982; });
}
}
}
}
Value at0_53508 = get(o_53478, NM(53), SITE(77040)); Value V0_53509 = ({ const Value t113983 = get(o_53478, NM(2751), SITE(77041)); truthy(t113983) ? t113983 : Value(0.0); }); bool wall4_53510 = ((less(add(at0_53508, (less(get(o_53478, NM(114), SITE(77043)), Value(0.0), 0) ? get(q2_53481, NM(235), SITE(77042)) : Value(0.0))), Value((-0.12)), 0) && less(to_53505, add(at0_53508, Value(0.03)), 1)) && ({ Value t113986 = add(at0_53508, (less(get(o_53478, NM(114), SITE(77045)), Value(0.0), 0) ? get(q2_53481, NM(235), SITE(77044)) : Value(0.0))); less(t113986, ({ const Value t113984 = self; ({ const Value t113985[] = {o_53478}; invoke(t113984, NM(419), SITE(77046), t113985, uint32_t(1)); }); }), 0); }));
if (less(get(o_53478, NM(819), SITE(77047)), Value(0.0), 1)) {
(void)({ const Value t113987 = o_53478; const Value t113989 = get(t113987, NM(819), SITE(77048)); const double t113990 = (num(t113989) - num(dt_53439)); set(t113987, NM(819), Value(t113990), SITE(77049)); t113990; });
}
Value go4_53511 = ({ const Value t113993 = ({ const Value t113992 = ({ const bool t113991 = (((((!truthy(turn5_53507) || less(get(o_53478, NM(819), SITE(77050)), Value(0.0), 1)) || (less(to_53505, Value(0.2), 1) && less(to_53505, Value(0.4), 0))) || less(get(o_53478, NM(1824), SITE(77051)), Value(1.0), 3)) || less(get(o_53478, NM(2232), SITE(77052)), Value(0.0), 1)) || odd3_53490); t113991 ? Value(t113991) : get(o_53478, NM(578), SITE(77053)); }); truthy(t113992) ? t113992 : get(o_53478, NM(2699), SITE(77054)); }); truthy(t113993) ? t113993 : Value(equal(get(o_53478, NM(135), SITE(77055)), TX(1969))); }); double lo_53512 = (less(get(o_53478, NM(114), SITE(77057)), Value(0.0), 0) ? (-num(get(q2_53481, NM(235), SITE(77056)))) : 0.0); Value mid5_53513 = (truthy(go4_53511) ? to_53505 : ({ const Value t113994[] = {Value(Jround(num(get(o_53478, NM(53), SITE(77058))))), Value(lo_53512), Value(((lo_53512 + Jmax(1.0, num(N8_53483))) - 1.0))}; call(G.clamp4_220, undefined, t113994, uint32_t(3)); })); bool sets2_53514 = ((!truthy(go4_53511) && (std::fabs((num(to_53505) - num(mid5_53513))) > 0.5)) && (({ double t113995 = (num(mid5_53513) - num(get(o_53478, NM(53), SITE(77059)))); (t113995 * (num(to_53505) - num(get(o_53478, NM(53), SITE(77060))))); }) > 0.02));
(void)({ const Value t113996 = self; ({ const Value t113997[] = {o_53478, (sets2_53514 ? mid5_53513 : to_53505), Value((truthy(({ const Value t113998 = go4_53511; truthy(t113998) ? t113998 : Value(sets2_53514); })) ? 1.0 : 0.0)), dt_53439, (wall4_53510 ? Value(1.25) : rate_53506), (truthy(({ const bool t114002 = wall4_53510; t114002 ? Value(t114002) : ({ const bool t114001 = slip3_53501; !t114001 ? Value(t114001) : ({ const bool t114000 = ({ Value t113999 = get(o_53478, NM(2730), SITE(77063)); !equal(t113999, ({ 0.0; undefined; })); }); t114000 ? Value(t114000) : get(o_53478, NM(1022), SITE(77064)); }); }); })) ? Value(2.0) : Value(((((slip3_53501 || dodge_53499) || odd3_53490) || less(get(o_53478, NM(2232), SITE(77061)), Value(0.0), 1)) || less(get(o_53478, NM(819), SITE(77062)), Value(0.0), 1))))}; invoke(t113996, NM(2385), SITE(77065), t113997, uint32_t(6)); }); });
if (!equal(get(o_53478, NM(53), SITE(77066)), at0_53508)) {
{
for (Walk t114003(l_53455); t114003.next();) { Value q3_53553 = t114003.now();
if ((((!equal(q3_53553, o_53478) && ({ Value t114004 = get(q3_53553, NM(114), SITE(77067)); equal(t114004, get(o_53478, NM(114), SITE(77068))); })) && !truthy(get(q3_53553, NM(523), SITE(77069)))) && ({ double t114007 = std::fabs(({ Value t114005 = get(q3_53553, NM(77), SITE(77070)); (num(t114005) - num(get(o_53478, NM(77), SITE(77071)))); })); (t114007 < ((num(({ Value t114006 = get(q3_53553, NM(58), SITE(77072)); add(t114006, get(o_53478, NM(58), SITE(77073))); })) / 2.0) + 0.4)); }))) {
{
double n3_53554 = std::fabs(({ Value t114008 = get(o_53478, NM(53), SITE(77074)); (num(t114008) - num(get(q3_53553, NM(53), SITE(77075)))); })); double W_2_53555 = Jmax(0.5, num(({ Value t114017 = ({ double t114014 = (num(add(({ Value t114011 = ({ const Value t114009[] = {o_53478}; call(G.halfOf_798, undefined, t114009, uint32_t(1)); }); add(t114011, ({ const Value t114010[] = {q3_53553}; call(G.halfOf_798, undefined, t114010, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t114014), ({ const Value t114012 = self; ({ const Value t114013[] = {o_53478}; invoke(t114012, NM(2215), SITE(77076), t114013, uint32_t(1)); }); })); }); add(t114017, ({ const Value t114015 = self; ({ const Value t114016[] = {q3_53553}; invoke(t114015, NM(2215), SITE(77077), t114016, uint32_t(1)); }); })); }))); double F_2_53556 = ({ double t114019 = (G.FIRMER_802 * 1.15); (t114019 * num(({ const Value t114018[] = {o_53478, Value(2.0)}; call(G.sway_803, undefined, t114018, uint32_t(2)); }))); });
if ((n3_53554 >= std::fabs((num(at0_53508) - num(get(q3_53553, NM(53), SITE(77078))))))) {
continue;
}
if ((n3_53554 < W_2_53555)) {
{
(void)({ const Value t114020 = at0_53508; set(o_53478, NM(53), t114020, SITE(77079)); t114020; });
(void)({ const double t114021 = 0.0; set(o_53478, NM(2751), Value(t114021), SITE(77080)); t114021; });
break;
}
}
if (((({ Value t114024 = ({ const Value t114022 = get(o_53478, NM(2751), SITE(77081)); truthy(t114022) ? t114022 : Value(0.0); }); (num(t114024) * ({ Value t114023 = get(q3_53553, NM(53), SITE(77082)); (num(t114023) - num(get(o_53478, NM(53), SITE(77083)))); })); }) > 0.0) && ((n3_53554 - (({ Value t114025 = get(o_53478, NM(2751), SITE(77084)); (num(t114025) * num(get(o_53478, NM(2751), SITE(77085)))); }) / (2.0 * F_2_53556))) < W_2_53555))) {
{
double w2_53557 = Jsign(num(get(o_53478, NM(2751), SITE(77086)))); double k_53558 = Jmax(0.0, ({ double t114026 = Jmax((num(V0_53509) * w2_53557), 0.0); (t114026 - (F_2_53556 * num(dt_53439))); }));
if (((num(get(o_53478, NM(2751), SITE(77087))) * w2_53557) > k_53558)) {
(void)({ const double t114027 = (w2_53557 * k_53558); set(o_53478, NM(2751), Value(t114027), SITE(77088)); t114027; });
}
}
}
}
}
}
}
}
if (less(dt_53439, Value(0.0), 1)) {
(void)({ const Value t114033 = ({ Value t114032 = ({ const Value t114028 = get(o_53478, NM(1192), SITE(77089)); truthy(t114028) ? t114028 : Value(0.0); }); add(t114032, Value(({ double t114031 = ({ double t114030 = (((num(get(o_53478, NM(53), SITE(77090))) - num(at0_53508)) / num(dt_53439)) * 3.7); (t114030 - num(({ const Value t114029 = get(o_53478, NM(1192), SITE(77091)); truthy(t114029) ? t114029 : Value(0.0); }))); }); (t114031 * Jmin(1.0, (num(dt_53439) * 8.0))); }))); }); set(o_53478, NM(1192), t114033, SITE(77092)); t114033; });
}
(void)({ const Value t114034 = (((slip3_53501 && less(get(o_53478, NM(1993), SITE(77096)), Value((-0.4)), 0)) && !truthy(get(o_53478, NM(20), SITE(77097)))) ? TX(6683) : (less(get(o_53478, NM(2232), SITE(77095)), Value(0.0), 1) ? TX(6684) : (((((dodge_53499 || slip3_53501) || less(get(o_53478, NM(2700), SITE(77094)), Value(0.0), 1)) || (less(to_53505, Value(0.2), 1) && less(to_53505, Value(0.4), 0))) || (less(base10_53502, Value(0.0), 0) && less(to_53505, base10_53502, 1))) ? TX(6685) : (truthy(get(o_53478, NM(519), SITE(77093))) ? TX(6686) : TX(2))))); set(o_53478, NM(2054), t114034, SITE(77098)); t114034; });
}
} }
(void)({ const double t114036 = Jmax(0.0, (num(({ const Value t114035 = get(self, NM(918), SITE(77099)); truthy(t114035) ? t114035 : Value(0.0); })) - num(dt_53439))); set(self, NM(918), Value(t114036), SITE(77100)); t114036; });
(void)({ const double t114038 = Jmax(0.0, (num(({ const Value t114037 = get(self, NM(914), SITE(77101)); truthy(t114037) ? t114037 : Value(0.0); })) - num(dt_53439))); set(self, NM(914), Value(t114038), SITE(77102)); t114038; });
if (!truthy(calm2_53448)) {
(void)({ const Value t114039 = get(self, NM(1333), SITE(77103)); ({ const Value t114040[] = {dt_53439, s2_53440, v_53441, here3_53442, made(SHAPE(1359), {get(st4_53447, NM(854), SITE(77104)), get(st4_53447, NM(1395), SITE(77105)), Value(idler_53452)})}; invoke(t114039, NM(397), SITE(77106), t114040, uint32_t(5)); }); });
}
(void)({ const Value t114043 = ({ const Value t114041 = self; ({ const Value t114042[] = {s2_53440, v_53441, st4_53447, (multi_53460 ? N1_53459 : Value(1.0))}; invoke(t114041, NM(2313), SITE(77107), t114042, uint32_t(4)); }); }); set(self, NM(1462), t114043, SITE(77108)); t114043; });
if (truthy(({ const Value t114045 = ({ const Value t114044 = get(self, NM(84), SITE(77109)); !truthy(t114044) ? t114044 : Value(less(get(self, NM(1462), SITE(77110)), Value(0.0), 0)); }); !truthy(t114045) ? t114045 : Value(!truthy(get(st4_53447, NM(854), SITE(77111)))); }))) {
(void)({ const double t114049 = ({ Value t114048 = get(self, NM(1462), SITE(77112)); Jmax(num(t114048), num(({ const Value t114046 = self; ({ const Value t114047[] = {self}; invoke(t114046, NM(419), SITE(77113), t114047, uint32_t(1)); }); }))); }); set(self, NM(1462), Value(t114049), SITE(77114)); t114049; });
}
if (((less(get(self, NM(924), SITE(77115)), Value(1.2), 1) && less(get(self, NM(1462), SITE(77116)), Value(1.5), 0)) && !truthy(get(get(self, NM(552), SITE(77117)), NM(101), SITE(77118))))) {
{
for (Walk t114050(l_53455); t114050.next();) { Value q2_53559 = t114050.now();
if ((((less(get(q2_53559, NM(114), SITE(77119)), Value(0.0), 1) && !truthy(get(q2_53559, NM(523), SITE(77120)))) && less(get(q2_53559, NM(53), SITE(77121)), Value(0.45), 1)) && less(get(q2_53559, NM(53), SITE(77122)), Value(1.55), 0))) {
{
double d_53560 = (num(get(q2_53559, NM(77), SITE(77123))) - num(s2_53440)); double g_53561 = (std::fabs(d_53560) - (num(({ Value t114051 = get(q2_53559, NM(58), SITE(77124)); add(t114051, get(self, NM(58), SITE(77125))); })) / 2.0)); double dv2_53562 = ((d_53560 > 0.0) ? (num(v_53441) - num(get(q2_53559, NM(167), SITE(77126)))) : (num(get(q2_53559, NM(167), SITE(77127))) - num(v_53441)));
if ((g_53561 < (3.0 + (Jmax(0.0, dv2_53562) * 1.6)))) {
{
(void)({ const double t114052 = 2.0; set(self, NM(1462), Value(t114052), SITE(77128)); t114052; });
break;
}
}
}
}
}
}
}
(void)({ const Value t114053 = get(self, NM(833), SITE(77129)); ({ const Value t114054[] = {dt_53439, s2_53440, v_53441, cross5_53458, (multi_53460 ? N1_53459 : Value(1.0)), st4_53447, here3_53442}; invoke(t114053, NM(397), SITE(77130), t114054, uint32_t(7)); }); });
Value F6_53462 = (truthy(({ const Value t114058 = get(get(self, NM(552), SITE(77133)), NM(101), SITE(77134)); !truthy(t114058) ? t114058 : Value(less(({ Value t114056; t114056 = ({ const Value t114057 = get(get(self, NM(833), SITE(77135)), NM(2727), SITE(77136)); if (t114057.none()) goto L114055; get(t114057, NM(53), SITE(77137)); }); L114055: t114056; }), Value(0.0), 0)); })) ? null : get(get(self, NM(833), SITE(77131)), NM(2727), SITE(77132)));
Value want_53463 = get(self, NM(1462), SITE(77138));
if (truthy(F6_53462)) {
(void)(want_53463 = ((less(get(F6_53462, NM(53), SITE(77144)), Value(0.0), 0) || equal(get(F6_53462, NM(53), SITE(77145)), Value(0.0))) ? get(F6_53462, NM(53), SITE(77139)) : ((less(get(self, NM(1462), SITE(77142)), Value(0.3), 1) || less(get(self, NM(924), SITE(77143)), Value(0.3), 1)) ? get(F6_53462, NM(53), SITE(77140)) : get(self, NM(1462), SITE(77141)))));
}
if (truthy(({ const Value t114059 = F6_53462; !truthy(t114059) ? t114059 : Value(less(get(F6_53462, NM(53), SITE(77146)), Value(0.0), 3)); }))) {
(void)({ const Value t114060 = want_53463; set(self, NM(1462), t114060, SITE(77147)); t114060; });
}
if (!truthy(calm2_53448)) {
{
(void)({ const Value t114061 = get(self, NM(978), SITE(77148)); ({ const Value t114062[] = {dt_53439}; invoke(t114061, NM(363), SITE(77149), t114062, uint32_t(1)); }); });
if (!truthy(get(st4_53447, NM(854), SITE(77150)))) {
(void)(want_53463 = ({ const Value t114063 = get(self, NM(978), SITE(77151)); ({ const Value t114064[] = {want_53463}; invoke(t114063, NM(639), SITE(77152), t114064, uint32_t(1)); }); }));
}
}
}
{
Value I2_53563 = ({ const Value t114067 = (truthy(get(st4_53447, NM(854), SITE(77154))) ? null : ({ const Value t114065 = self; ({ const Value t114066[] = {s2_53440, v_53441, cross5_53458}; invoke(t114065, NM(1823), SITE(77153), t114066, uint32_t(3)); }); })); set(self, NM(2752), t114067, SITE(77155)); t114067; });
if (truthy(I2_53563)) {
(void)(want_53463 = ({ const Value t114068[] = {want_53463, element(I2_53563, 0.0), element(I2_53563, 1.0)}; call(G.clamp4_220, undefined, t114068, uint32_t(3)); }));
}
}
{
Value fast_53564 = ({ const Value t114072 = ({ Value t114070; t114070 = ({ const Value t114071 = F6_53462; if (t114071.none()) goto L114069; get(t114071, NM(1022), SITE(77156)); }); L114069: t114070; }); truthy(t114072) ? t114072 : get(self, NM(949), SITE(77157)); }); double top2_53565 = Jmin((truthy(fast_53564) ? 1.55 : 0.95), (std::fabs(num(v_53441)) * 0.11)); double acc_53566 = ((less(want_53463, Value((-0.9)), 0) && (std::fabs(num(v_53441)) < 9.0)) ? 5.0 : (truthy(fast_53564) ? 2.6 : 1.05)); double d_53567 = ({ Value t114073 = want_53463; (num(t114073) - num(get(self, NM(924), SITE(77158)))); }); Value u_53568 = ({ const Value t114074[] = {Value((Jsign(d_53567) * Jmin((4.5 * std::fabs(d_53567)), std::sqrt(((1.7 * acc_53566) * std::fabs(d_53567)))))), Value((-top2_53565)), Value(top2_53565)}; call(G.clamp4_220, undefined, t114074, uint32_t(3)); }); Value was_53569 = get(self, NM(1461), SITE(77159));
{
double a2_53570 = (((std::fabs(num(u_53568)) < std::fabs(num(get(self, NM(1461), SITE(77160))))) || ((num(u_53568) * num(get(self, NM(1461), SITE(77161)))) < 0.0)) ? Jmax(acc_53566, 2.2) : acc_53566);
(void)({ const Value t114075 = self; const Value t114077 = get(t114075, NM(1461), SITE(77162)); const Value t114078 = add(t114077, ({ const Value t114079[] = {Value((num(u_53568) - num(get(self, NM(1461), SITE(77163))))), Value(((-a2_53570) * num(dt_53439))), Value((a2_53570 * num(dt_53439)))}; call(G.clamp4_220, undefined, t114079, uint32_t(3)); })); set(t114075, NM(1461), t114078, SITE(77164)); t114078; });
}
if ((std::fabs(num(get(self, NM(1461), SITE(77165)))) > top2_53565)) {
(void)({ const double t114080 = (Jsign(num(get(self, NM(1461), SITE(77166)))) * top2_53565); set(self, NM(1461), Value(t114080), SITE(77167)); t114080; });
}
(void)({ const Value t114081 = self; const Value t114083 = get(t114081, NM(924), SITE(77168)); const Value t114084 = add(t114083, Value((num(get(self, NM(1461), SITE(77169))) * num(dt_53439)))); set(t114081, NM(924), t114084, SITE(77170)); t114084; });
if (((std::fabs(({ Value t114085 = want_53463; (num(t114085) - num(get(self, NM(924), SITE(77171)))); })) < 0.004) && (std::fabs(num(get(self, NM(1461), SITE(77172)))) < 0.03))) {
{
(void)({ const Value t114086 = want_53463; set(self, NM(924), t114086, SITE(77173)); t114086; });
(void)({ const double t114087 = 0.0; set(self, NM(1461), Value(t114087), SITE(77174)); t114087; });
}
}
(void)({ const Value t114088 = self; const Value t114090 = get(t114088, NM(2755), SITE(77175)); const Value t114091 = add(t114090, Value(({ double t114093 = ({ double t114092 = (less(dt_53439, Value(0.0), 1) ? (((num(get(self, NM(1461), SITE(77176))) - num(was_53569)) / num(dt_53439)) * 3.7) : 0.0); (t114092 - num(get(self, NM(2755), SITE(77177)))); }); (t114093 * Jmin(1.0, (num(dt_53439) * 9.0))); }))); set(t114088, NM(2755), t114091, SITE(77178)); t114091; });
}
(void)({ const Value t114094 = self; ({ const Value t114095[] = {s2_53440, v_53441}; invoke(t114094, NM(178), SITE(77179), t114095, uint32_t(2)); }); });
if (!truthy(calm2_53448)) {
(void)({ const Value t114096 = get(self, NM(978), SITE(77180)); ({ const Value t114097[] = {dt_53439, get(st4_53447, NM(854), SITE(77181))}; invoke(t114096, NM(397), SITE(77182), t114097, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2752), SITE(77183)))) {
{
Value I2_53571 = get(self, NM(2752), SITE(77184)); double r_53572 = (1.5 * Jmin(num(dt_53439), 0.1));
if (({ Value t114098 = get(self, NM(924), SITE(77185)); less(t114098, element(I2_53571, 0.0), 0); })) {
(void)({ const double t114100 = ({ Value t114099 = element(I2_53571, 0.0); Jmin(num(t114099), num(add(get(self, NM(924), SITE(77186)), Value((r_53572 / 2.4))))); }); set(self, NM(924), Value(t114100), SITE(77187)); t114100; });
} else {
if (({ Value t114101 = get(self, NM(924), SITE(77188)); less(t114101, element(I2_53571, 1.0), 1); })) {
(void)({ const double t114103 = ({ Value t114102 = element(I2_53571, 1.0); Jmax(num(t114102), (num(get(self, NM(924), SITE(77189))) - (r_53572 / 3.7))); }); set(self, NM(924), Value(t114103), SITE(77190)); t114103; });
}
}
}
}
return undefined;
}
// still4 26000
Value w8172(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53892 = c[0]; Value key7_53893 = c[1]; Value box10_53894 = c[2]; Value paint4_53895 = c[3]; 
if ((!G.DOM3_876 || !truthy(get(c2_53892, NM(215), SITE(77681))))) {
return ({ const Value t114819[] = {c2_53892}; call(paint4_53895, undefined, t114819, uint32_t(1)); });
}
Value q2_53896 = ({ const Value t114820 = c2_53892; invoke(t114820, NM(215), SITE(77682), nullptr, uint32_t(0)); });
if (!truthy(q2_53896)) {
return ({ const Value t114821[] = {c2_53892}; call(paint4_53895, undefined, t114821, uint32_t(1)); });
}
Value s2_53897 = ({ const Value t114822[] = {get(q2_53896, NM(128), SITE(77683)), get(q2_53896, NM(217), SITE(77684))}; call(G.hypot3_873, undefined, t114822, uint32_t(2)); });
if (!less(s2_53897, Value(0.0), 1)) {
return ({ const Value t114823[] = {c2_53892}; call(paint4_53895, undefined, t114823, uint32_t(1)); });
}
double z_53898 = Jpow(1.09, std::ceil((std::log((num(s2_53897) * 1.08)) / std::log(1.09)))); double w_53899 = std::ceil((({ Value t114824 = element(box10_53894, 2.0); (num(t114824) - num(element(box10_53894, 0.0))); }) * z_53898)); double h4_53900 = std::ceil((({ Value t114825 = element(box10_53894, 3.0); (num(t114825) - num(element(box10_53894, 1.0))); }) * z_53898));
if (((((w_53899 * h4_53900) > 900000.0) || (w_53899 < 8.0)) || (h4_53900 < 8.0))) {
return ({ const Value t114826[] = {c2_53892}; call(paint4_53895, undefined, t114826, uint32_t(1)); });
}
(void)(key7_53893 = ({ Value t114827 = key7_53893; add(t114827, add(TX(488), Value(w_53899))); }));
Value p_53901 = ({ const Value t114828 = G.KEPT3_883; ({ const Value t114829[] = {key7_53893}; invoke(t114828, NM(176), SITE(77685), t114829, uint32_t(1)); }); });
if (!truthy(p_53901)) {
{
Value n3_53902 = add(({ const Value t114832 = ({ const Value t114830 = G.ASKED_884; ({ const Value t114831[] = {key7_53893}; invoke(t114830, NM(176), SITE(77686), t114831, uint32_t(1)); }); }); truthy(t114832) ? t114832 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_884, NM(177), SITE(77687)), Value(400.0), 1)) {
(void)({ const Value t114833 = G.ASKED_884; invoke(t114833, NM(178), SITE(77688), nullptr, uint32_t(0)); });
}
(void)({ const Value t114834 = G.ASKED_884; ({ const Value t114835[] = {key7_53893, n3_53902}; invoke(t114834, NM(179), SITE(77689), t114835, uint32_t(2)); }); });
if (less(n3_53902, Value(4.0), 0)) {
return ({ const Value t114836[] = {c2_53892}; call(paint4_53895, undefined, t114836, uint32_t(1)); });
}
(void)({ const Value t114837 = G.ASKED_884; ({ const Value t114838[] = {key7_53893}; invoke(t114837, NM(496), SITE(77690), t114838, uint32_t(1)); }); });
(void)(p_53901 = ({ const Value t114839 = global(NM(5), SITE(77691)); ({ const Value t114840[] = {TX(18)}; invoke(t114839, NM(39), SITE(77692), t114840, uint32_t(1)); }); }));
(void)({ const double t114841 = w_53899; set(p_53901, NM(27), Value(t114841), SITE(77693)); t114841; });
(void)({ const double t114842 = h4_53900; set(p_53901, NM(40), Value(t114842), SITE(77694)); t114842; });
Value g_53903 = ({ const Value t114843 = p_53901; ({ const Value t114844[] = {TX(19)}; invoke(t114843, NM(41), SITE(77695), t114844, uint32_t(1)); }); });
(void)({ const Value t114845 = g_53903; ({ const Value t114846[] = {Value(z_53898), Value(0.0), Value(0.0), Value((-z_53898)), Value(((-num(element(box10_53894, 0.0))) * z_53898)), Value((num(element(box10_53894, 3.0)) * z_53898))}; invoke(t114845, NM(1039), SITE(77696), t114846, uint32_t(6)); }); });
(void)({ const Value t114848 = ({ const Value t114847 = TX(82); set(g_53903, NM(157), t114847, SITE(77697)); t114847; }); set(g_53903, NM(156), t114848, SITE(77698)); t114848; });
(void)({ const Value t114849[] = {g_53903}; call(paint4_53895, undefined, t114849, uint32_t(1)); });
(void)(G.area3_885 = (G.area3_885 + (w_53899 * h4_53900)));
for (Walk t114850(G.KEPT3_883); t114850.next();) { const Value t114851 = listOf(t114850.now()); Value k_53904 = element(t114851, 0.0); Value v_53905 = element(t114851, 1.0);
{
if (((G.area3_885 < 5000000.0) && less(get(G.KEPT3_883, NM(177), SITE(77699)), Value(90.0), 0))) {
break;
}
(void)({ const Value t114852 = G.KEPT3_883; ({ const Value t114853[] = {k_53904}; invoke(t114852, NM(496), SITE(77700), t114853, uint32_t(1)); }); });
(void)(G.area3_885 = ({ double t114855 = G.area3_885; (t114855 - ({ Value t114854 = get(v_53905, NM(27), SITE(77701)); (num(t114854) * num(get(v_53905, NM(40), SITE(77702)))); })); }));
}
}
}
} else {
(void)({ const Value t114856 = G.KEPT3_883; ({ const Value t114857[] = {key7_53893}; invoke(t114856, NM(496), SITE(77703), t114857, uint32_t(1)); }); });
}
(void)({ const Value t114858 = G.KEPT3_883; ({ const Value t114859[] = {key7_53893, p_53901}; invoke(t114858, NM(179), SITE(77704), t114859, uint32_t(2)); }); });
(void)({ const Value t114860 = c2_53892; invoke(t114860, NM(31), SITE(77705), nullptr, uint32_t(0)); });
(void)({ const Value t114861 = c2_53892; ({ const Value t114862[] = {Value(1.0), Value((-1.0))}; invoke(t114861, NM(155), SITE(77706), t114862, uint32_t(2)); }); });
(void)({ const Value t114863 = c2_53892; ({ const Value t114864[] = {p_53901, element(box10_53894, 0.0), Value((-num(element(box10_53894, 3.0)))), Value((w_53899 / z_53898)), Value((h4_53900 / z_53898))}; invoke(t114863, NM(46), SITE(77707), t114864, uint32_t(5)); }); });
(void)({ const Value t114865 = c2_53892; invoke(t114865, NM(38), SITE(77708), nullptr, uint32_t(0)); });
return undefined;
}
// knee 28995
Value w8224(const Call& c) { (void)c;     Value r_54134 = c[0]; Value k_54135 = c[1]; Value s2_54136 = c[2]; 
return (less(r_54134, k_54135, 2) ? r_54134 : add(k_54135, Value(((num(r_54134) - num(k_54135)) * num(s2_54136)))));
}
// postOff 29056
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54142 = c[0]; Value side7_54143 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t115231[] = {q2_54142, side7_54143}; call(G.paved_980, undefined, t115231, uint32_t(2)); })))));
}
// verge_ 29295
Value w8271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54341 = c[0]; Value side7_54342 = c[1]; 
Value v_54343 = ({ const Value t115631 = self; ({ const Value t115632[] = {s2_54341, side7_54342}; invoke(t115631, NM(2815), SITE(78183), t115632, uint32_t(2)); }); });
if (truthy(({ const Value t115633 = get(get(self, NM(4), SITE(78184)), NM(92), SITE(78185)); truthy(t115633) ? t115633 : Value(less(v_54343, Value(0.2), 2)); }))) {
return v_54343;
}
Value r_54344 = ({ const Value t115634 = self; ({ const Value t115635[] = {Value((num(s2_54341) - 5.0)), add(s2_54341, Value(5.0)), side7_54342}; invoke(t115634, NM(2215), SITE(78186), t115635, uint32_t(3)); }); });
return (equal(r_54344, null) ? v_54343 : Value(Jmax(0.2, Jmin(num(v_54343), (num(r_54344) - 0.2)))));
}
// outfit 29537
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value K_54429 = c[0]; Value a2_54430 = c[1]; Value t115812 = c[2]; if (t115812.undef()) t115812 = (equal(get(a2_54430, NM(56), SITE(78324)), TX(633)) ? Value(7.0) : get(a2_54430, NM(49), SITE(78323))); Value id_54431 = t115812; 
return ({ Obj* t115813 = object(5); copyInto(t115813, f760(id_54431, a2_54430)); t115813->put(NM(314), get(get(K_54429, NM(171), SITE(78325)), NM(203), SITE(78326))); t115813->put(NM(644), Value(function(w8302, "face", 1, {K_54429}, 2))); copyInto(t115813, (truthy(get(a2_54430, NM(970), SITE(78327))) ? made(SHAPE(1417), {made(SHAPE(1418), {TX(6709), Value(1.0)}), TX(6710), TX(6710), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t115813, (truthy(get(a2_54430, NM(57), SITE(78332))) ? made(SHAPE(104), {(truthy(({ const Value t115816 = G.NOTOUT_1039; ({ const Value t115817[] = {get(a2_54430, NM(57), SITE(78330))}; invoke(t115816, NM(57), SITE(78331), t115817, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t115815 = ({ Value t115814 = G.PACKET_1034; element(t115814, get(a2_54430, NM(57), SITE(78328))); }); truthy(t115815) ? t115815 : get(a2_54430, NM(57), SITE(78329)); }))}) : Value(0.0))); Value{t115813}; });
}
// visit 29625
static Sleeper g8323(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54475 = c[0]; Value t115917 = c[1]; if (t115917.undef()) t115917 = Value(12.0); Value secs_54476 = t115917; Value t115918 = c[2]; if (t115918.undef()) t115918 = Value(object()); Value o_54477 = t115918; 
Value S37_54478 = get(a2_54475, NM(601), SITE(78437)); Value p_54479 = get(self, NM(221), SITE(78438)); Value t0_54480 = get(S37_54478, NM(122), SITE(78439)); Value had_54481 = get(a2_54475, NM(57), SITE(78440));
(void)(co_await Each{({ const Value t115919 = a2_54475; ({ const Value t115920[] = {get(p_54479, NM(862), SITE(78441)), get(G.IN_1049, NM(359), SITE(78442)), made(SHAPE(239), {Value(true), get(o_54477, NM(336), SITE(78443))})}; invoke(t115919, NM(918), SITE(78444), t115920, uint32_t(3)); }); })});
if (truthy(get(o_54477, NM(972), SITE(78445)))) {
{
(void)(co_await Each{({ const Value t115921 = a2_54475; ({ const Value t115922[] = {get(p_54479, NM(79), SITE(78446)), add(get(G.IN_1049, NM(533), SITE(78447)), Value(0.1)), made(SHAPE(239), {Value(true), get(o_54477, NM(336), SITE(78448))})}; invoke(t115921, NM(918), SITE(78449), t115922, uint32_t(3)); }); })});
(void)({ const bool t115923 = true; set(a2_54475, NM(952), Value(t115923), SITE(78450)); t115923; });
(void)(co_await Each{({ const Value t115924 = S37_54478; ({ const Value t115925[] = {secs_54476}; invoke(t115924, NM(856), SITE(78451), t115925, uint32_t(1)); }); })});
(void)({ const bool t115926 = false; set(a2_54475, NM(952), Value(t115926), SITE(78452)); t115926; });
if (truthy(({ const Value t115927 = S37_54478; ({ const Value t115928[] = {Value(0.4)}; invoke(t115927, NM(221), SITE(78453), t115928, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs_54476 = Value(10.0));
}
}
Value took_54482 = Value(false);
while ((({ double t115929 = (num(get(S37_54478, NM(122), SITE(78454))) - num(t0_54480)); (t115929 < (num(secs_54476) - 7.0)); }) && !truthy(get(self, NM(2818), SITE(78455))))) {
{
Value q2_54483 = ({ const Value t115930 = self; ({ const Value t115931[] = {S37_54478}; invoke(t115930, NM(826), SITE(78456), t115931, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t115932 = a2_54475; ({ const Value t115933[] = {({ Value t115936 = get(q2_54483, NM(7), SITE(78457)); add(t115936, ({ const Value t115934 = S37_54478; ({ const Value t115935[] = {Value((-0.2)), Value(0.2)}; invoke(t115934, NM(115), SITE(78458), t115935, uint32_t(2)); }); })); }), get(q2_54483, NM(108), SITE(78459)), made(SHAPE(1420), {Value(true)})}; invoke(t115932, NM(918), SITE(78460), t115933, uint32_t(3)); }); })});
if (truthy(({ const Value t115937 = S37_54478; ({ const Value t115938[] = {Value(0.5)}; invoke(t115937, NM(221), SITE(78461), t115938, uint32_t(1)); }); }))) {
(void)({ const double t115939 = (-num(get(a2_54475, NM(114), SITE(78462)))); set(a2_54475, NM(114), Value(t115939), SITE(78463)); t115939; });
}
if (equal(get(q2_54483, NM(135), SITE(78464)), TX(640))) {
{
(void)(co_await Each{({ const Value t115940 = a2_54475; ({ const Value t115941[] = {TX(346), ({ const Value t115942 = S37_54478; ({ const Value t115943[] = {Value(3.0), Value(6.0)}; invoke(t115942, NM(115), SITE(78465), t115943, uint32_t(2)); }); })}; invoke(t115940, NM(922), SITE(78466), t115941, uint32_t(2)); }); })});
(void)(took_54482 = TX(623));
}
} else {
if (equal(get(q2_54483, NM(135), SITE(78467)), TX(641))) {
(void)(co_await Each{({ const Value t115944 = a2_54475; ({ const Value t115945[] = {TX(925), ({ const Value t115946 = S37_54478; ({ const Value t115947[] = {Value(3.0), Value(9.0)}; invoke(t115946, NM(115), SITE(78468), t115947, uint32_t(2)); }); }), made(SHAPE(104), {TX(693)})}; invoke(t115944, NM(922), SITE(78469), t115945, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t115948 = a2_54475; ({ const Value t115949[] = {({ const Value t115950 = S37_54478; ({ const Value t115951[] = {TX(762), TX(988), TX(180), TX(788), TX(60)}; invoke(t115950, NM(919), SITE(78470), t115951, uint32_t(5)); }); }), ({ const Value t115952 = S37_54478; ({ const Value t115953[] = {Value(1.2), Value(3.6)}; invoke(t115952, NM(115), SITE(78471), t115953, uint32_t(2)); }); })}; invoke(t115948, NM(922), SITE(78472), t115949, uint32_t(2)); }); })});
if (truthy(({ const Value t115954 = S37_54478; ({ const Value t115955[] = {Value(0.7)}; invoke(t115954, NM(221), SITE(78473), t115955, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t115956 = a2_54475; ({ const Value t115957[] = {TX(470), ({ const Value t115958 = S37_54478; ({ const Value t115959[] = {Value(0.7), Value(1.3)}; invoke(t115958, NM(115), SITE(78474), t115959, uint32_t(2)); }); })}; invoke(t115956, NM(922), SITE(78475), t115957, uint32_t(2)); }); })});
(void)(took_54482 = (equal(get(q2_54483, NM(135), SITE(78478)), TX(639)) ? ({ const Value t115960 = S37_54478; ({ const Value t115961[] = {TX(694), TX(814)}; invoke(t115960, NM(919), SITE(78476), t115961, uint32_t(2)); }); }) : ({ const Value t115962 = S37_54478; ({ const Value t115963[] = {TX(51), TX(676), TX(694), TX(321)}; invoke(t115962, NM(919), SITE(78477), t115963, uint32_t(4)); }); })));
if (equal(took_54482, TX(321))) {
{
(void)({ const double t115964 = 1.0; set(a2_54475, NM(145), Value(t115964), SITE(78479)); t115964; });
}
}
}
}
}
}
}
if (truthy(({ const Value t115965 = took_54482; !truthy(t115965) ? t115965 : Value(!equal(took_54482, TX(321))); }))) {
(void)({ const Value t115966 = took_54482; set(a2_54475, NM(57), t115966, SITE(78480)); t115966; });
}
}
}
if ((!equal(get(o_54477, NM(863), SITE(78481)), Value(false)) && !truthy(get(self, NM(2818), SITE(78482))))) {
(void)(co_await Each{({ const Value t115967 = self; ({ const Value t115968[] = {a2_54475}; invoke(t115967, NM(863), SITE(78483), t115968, uint32_t(1)); }); })});
}
(void)({ const double t115969 = 0.0; set(a2_54475, NM(145), Value(t115969), SITE(78484)); t115969; });
(void)({ const Value t115970 = had_54481; set(a2_54475, NM(57), t115970, SITE(78485)); t115970; });
co_return undefined;
}
Value w8323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30531
Value w8370(const Call& c) { (void)c;   const Value but_54648 = c.fn->held_()[0]; const Value lane3_54645 = c.fn->held_()[1];  Value g_54657 = c[0]; 
return Value(((!equal(g_54657, but_54648) && equal(get(g_54657, NM(519), SITE(79055)), lane3_54645)) && !truthy(get(g_54657, NM(928), SITE(79056)))));
}
// function 30687
Value w8391(const Call& c) { (void)c;   Box* plan8_54735 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_54697 = c.fn->held_()[1];  Value t_54758 = c[0]; 
return ({ const Value t117194 = ({ const Value t117191 = get(plan8_54735->v, NM(183), SITE(79575)); ({ const Value t117192[] = {Value(function(w8392, "", 1, {t_54758}, 2))}; invoke(t117191, NM(55), SITE(79576), t117192, uint32_t(1)); }); }); !truthy(t117194) ? t117194 : Value(!({ Value t117193 = get(g_54697, NM(82), SITE(79577)); f755(t117193, get(t_54758, NM(82), SITE(79578)), Value((-0.1)), undefined); })); });
}
// function 31390
Value w8447(const Call& c) { (void)c;   const Value S37_54920 = c.fn->held_()[0];  Value a2_54939 = c[0]; 
return ({ const Value t117865 = a2_54939; ({ const Value t117866[] = {({ const Value t117867 = S37_54920; ({ const Value t117868[] = {TX(730), TX(686), TX(60)}; invoke(t117867, NM(919), SITE(80102), t117868, uint32_t(3)); }); }), Value(3.0)}; invoke(t117865, NM(922), SITE(80103), t117866, uint32_t(2)); }); });
}
// L4 36733
Value w8574(const Call& c) { (void)c;     Value r_55294 = c[0]; Value f3_55295 = c[1]; Value H6_55296 = c[2]; Value T4_55297 = c[3]; Value t120154 = c[4]; if (t120154.undef()) t120154 = Value(0.08); Value g_55298 = t120154; 
return listed({listed({Value((num(r_55294) - num(g_55298))), H6_55296, T4_55297}), listed({r_55294, H6_55296, T4_55297}), listed({Value((num(f3_55295) - num(g_55298))), H6_55296, T4_55297}), listed({f3_55295, H6_55296, T4_55297})});
}
// function 38010
Value w8728(const Call& c) { (void)c;     Value a2_55827 = c[0]; 
return ({ const Value t121758 = ({ const Value t121757 = get(a2_55827, NM(977), SITE(83191)); !truthy(t121757) ? t121757 : Value(!truthy(get(a2_55827, NM(928), SITE(83192)))); }); !truthy(t121758) ? t121758 : Value(less(get(a2_55827, NM(108), SITE(83193)), Value(24.95), 1)); });
}
// packet 38170
Value w8757(const Call& c) { Globals& G = *now_; (void)c;     Value K_55916 = c[0]; Value a2_55917 = c[1]; Value x_55918 = c[2]; Value y_55919 = c[3]; Value m3_55920 = c[4]; Value t_55921 = c[5]; Value line8_55922 = c[6]; 
Value P14_55923 = ({ const Value t121937[] = {K_55916, a2_55917, x_55918, y_55919, m3_55920, line8_55922}; call(G.pen2_1184, undefined, t121937, uint32_t(6)); });
(void)({ const Value t121938 = P14_55923; ({ const Value t121939[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t121940[] = {({ const Value t121941 = get(a2_55917, NM(149), SITE(83338)); truthy(t121941) ? t121941 : TX(1272); })}; call(t_55921, undefined, t121940, uint32_t(1)); })}; invoke(t121938, NM(82), SITE(83339), t121939, uint32_t(5)); }); });
(void)({ const Value t121942 = P14_55923; ({ const Value t121943[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t121944[] = {TX(339)}; call(t_55921, undefined, t121944, uint32_t(1)); }), Value(false)}; invoke(t121942, NM(82), SITE(83340), t121943, uint32_t(6)); }); });
(void)({ const Value t121945 = P14_55923; ({ const Value t121946[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t121947[] = {TX(339)}; call(t_55921, undefined, t121947, uint32_t(1)); }), Value(0.014)}; invoke(t121945, NM(48), SITE(83341), t121946, uint32_t(3)); }); });
return undefined;
}
// bowl 38234
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value K_56002 = c[0]; Value a2_56003 = c[1]; Value x_56004 = c[2]; Value y_56005 = c[3]; Value m3_56006 = c[4]; Value t_56007 = c[5]; Value line8_56008 = c[6]; 
Value P14_56009 = ({ const Value t122058[] = {K_56002, a2_56003, x_56004, y_56005, m3_56006, line8_56008}; call(G.pen2_1184, undefined, t122058, uint32_t(6)); });
(void)({ const Value t122059 = P14_56009; ({ const Value t122060[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t122061[] = {({ const Value t122062 = get(a2_56003, NM(149), SITE(83384)); truthy(t122062) ? t122062 : TX(6800); })}; call(t_56007, undefined, t122061, uint32_t(1)); })}; invoke(t122059, NM(278), SITE(83385), t122060, uint32_t(2)); }); });
return undefined;
}
// quadraticCurveTo 40060
Value w8882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56741 = c[0]; Value b_56742 = c[1]; Value x_56743 = c[2]; Value y_56744 = c[3]; 
const Value t123638 = listOf(get(self, NM(53), SITE(84553))); Value X_56745 = element(t123638, 0.0); Value Y_56746 = element(t123638, 1.0);
(void)({ const Value t123639 = self; ({ const Value t123640[] = {add(X_56745, Value((((num(a2_56741) - num(X_56745)) * 2.0) / 3.0))), add(Y_56746, Value((((num(b_56742) - num(Y_56746)) * 2.0) / 3.0))), add(x_56743, Value((((num(a2_56741) - num(x_56743)) * 2.0) / 3.0))), add(y_56744, Value((((num(b_56742) - num(y_56744)) * 2.0) / 3.0))), x_56743, y_56744}; invoke(t123639, NM(213), SITE(84554), t123640, uint32_t(6)); }); });
return undefined;
}
// function 44685
Value w8960(const Call& c) { Globals& G = *now_; (void)c;     Value d_57098 = c[0]; Value i_57099 = c[1]; 
return made(SHAPE(1495), {i_57099, Value((num(get(d_57098, NM(58), SITE(84842))) / 100.0)), Value((num(get(d_57098, NM(428), SITE(84843))) / 100.0)), Value((num(get(d_57098, NM(1118), SITE(84844))) / 100.0)), Value((num(element(get(d_57098, NM(503), SITE(84845)), 0.0)) / 100.0)), Value((num(element(get(d_57098, NM(503), SITE(84846)), 1.0)) / 100.0)), ({ const Value t124289 = get(d_57098, NM(583), SITE(84847)); ({ const Value t124290[] = {Value(function(w8961, "", 1, {}, 2))}; invoke(t124289, NM(16), SITE(84848), t124290, uint32_t(1)); }); }), ({ const Value t124291 = get(d_57098, NM(1049), SITE(84849)); ({ const Value t124292[] = {Value(function(w8962, "", 1, {}, 2))}; invoke(t124291, NM(16), SITE(84850), t124292, uint32_t(1)); }); }), made(SHAPE(79), {Value((num(element(get(d_57098, NM(257), SITE(84851)), 0.0)) / 100.0)), Value((num(element(get(d_57098, NM(257), SITE(84852)), 1.0)) / 100.0))}), made(SHAPE(79), {Value((num(element(get(d_57098, NM(555), SITE(84853)), 0.0)) / 100.0)), Value((num(element(get(d_57098, NM(555), SITE(84854)), 1.0)) / 100.0))}), made(SHAPE(79), {Value((num(element(get(d_57098, NM(1772), SITE(84855)), 0.0)) / 100.0)), Value((num(element(get(d_57098, NM(1772), SITE(84856)), 1.0)) / 100.0))}), (truthy(get(d_57098, NM(927), SITE(84861))) ? made(SHAPE(1496), {Value((num(element(get(d_57098, NM(927), SITE(84857)), 0.0)) / 100.0)), Value((num(element(get(d_57098, NM(927), SITE(84858)), 1.0)) / 100.0)), Value((num(element(get(d_57098, NM(927), SITE(84859)), 2.0)) / 100.0)), element(get(d_57098, NM(927), SITE(84860)), 3.0)}) : null), ({ const Value t124293 = get(d_57098, NM(769), SITE(84862)); truthy(t124293) ? t124293 : Value(0.0); }), Value((truthy(get(d_57098, NM(769), SITE(84869))) ? (({ double t124297 = ({ Value t124294 = element(get(d_57098, NM(503), SITE(84863)), 1.0); (num(t124294) * std::cos(num(get(d_57098, NM(769), SITE(84864))))); }); (t124297 - ({ double t124296 = ({ Value t124295 = element(get(d_57098, NM(927), SITE(84865)), 1.0); (num(t124295) - num(element(element(get(d_57098, NM(583), SITE(84866)), 0.0), 1.0))); }); (t124296 * std::sin(num(get(d_57098, NM(769), SITE(84867))))); })); }) / 100.0) : (num(element(get(d_57098, NM(503), SITE(84868)), 1.0)) / 100.0))), Value((num(({ const Value t124298 = global(NM(14), SITE(84870)); ({ Arr* t124299 = array(2); t124299->push(element(get(d_57098, NM(503), SITE(84871)), 0.0)); spread(t124299, (truthy(get(d_57098, NM(769), SITE(84875))) ? ({ const Value t124303 = ({ Arr* t124300 = array(1); spread(t124300, ({ const Value t124301 = get(d_57098, NM(924), SITE(84872)); ({ const Value t124302[] = {regex(TX(4556), "g")}; invoke(t124301, NM(2268), SITE(84873), t124302, uint32_t(1)); }); })); Value{t124300}; }); ({ const Value t124304[] = {Value(function(w8963, "", 1, {d_57098}, 2))}; invoke(t124303, NM(16), SITE(84874), t124304, uint32_t(1)); }); }) : Value(array()))); const Value t124299r = invoke(t124298, NM(287), SITE(84876), t124299->a, uint32_t(t124299->n)); keep(t124299); t124299r; }); })) / 100.0)), Value(!!truthy(get(d_57098, NM(1046), SITE(84877)))), (truthy(get(d_57098, NM(1046), SITE(84879))) ? ({ const Value t124305 = get(d_57098, NM(143), SITE(84878)); truthy(t124305) ? t124305 : G.HELM2_1306; }) : null), Value(!!truthy(get(d_57098, NM(569), SITE(84880)))), Value(!!truthy(({ Value t124307; t124307 = ({ const Value t124308 = get(d_57098, NM(1046), SITE(84881)); if (t124308.none()) goto L124306; element(t124308, 3.0); }); L124306: t124307; }))), Value(!!truthy(get(d_57098, NM(1092), SITE(84882)))), (truthy(get(d_57098, NM(1092), SITE(84883))) ? listed({Value(((num(element(element(G.SEAT2_1292, i_57099), 0.0)) - 9.0) / 100.0)), Value((num(add(element(element(G.SEAT2_1292, i_57099), 1.0), Value(68.0))) / 100.0))}) : null), Value((({ Value t124309 = get(d_57098, NM(428), SITE(84884)); Jmax(num(t124309), num((truthy(get(d_57098, NM(1046), SITE(84886))) ? add(element(get(d_57098, NM(1046), SITE(84885)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), (truthy(get(d_57098, NM(1046), SITE(84889))) ? listed({Value((num(element(get(d_57098, NM(1046), SITE(84887)), 0.0)) / 100.0)), Value((num(element(get(d_57098, NM(1046), SITE(84888)), 1.0)) / 100.0))}) : null), get(d_57098, NM(266), SITE(84890)), made(SHAPE(79), {Value((num(element(element(G.SEAT2_1292, i_57099), 0.0)) / 100.0)), Value((num(element(element(G.SEAT2_1292, i_57099), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT2_1292, i_57099), 2.0), null) ? null : made(SHAPE(1497), {Value((num(element(element(G.SEAT2_1292, i_57099), 2.0)) / 100.0)), Value((num(element(element(G.SEAT2_1292, i_57099), 3.0)) / 100.0))}))});
}
// function 44750
Value w8988(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57151 = c.fn->held_()[0];   
double x_57152 = (num(element(element(G.SEAT2_1292, i_57151), 0.0)) - 8.0); Value all6_57153 = ({ const Value t124456 = ({ const Value t124454 = ({ const Value t124452 = ({ const Value t124450 = ({ const Value t124447 = Value(array()); ({ const Value t124448[] = {({ const Value t124449 = get(element(G.D3_1291, i_57151), NM(266), SITE(84969)); truthy(t124449) ? t124449 : Value(array()); })}; invoke(t124447, NM(386), SITE(84970), t124448, uint32_t(1)); }); }); ({ const Value t124451[] = {TX(197)}; invoke(t124450, NM(17), SITE(84971), t124451, uint32_t(1)); }); }); ({ const Value t124453[] = {regex(TX(1475), "")}; invoke(t124452, NM(20), SITE(84972), t124453, uint32_t(1)); }); }); ({ const Value t124455[] = {Value(function(w8989, "", 1, {}, 2))}; invoke(t124454, NM(52), SITE(84973), t124455, uint32_t(1)); }); }); ({ const Value t124457[] = {Value(function(w8990, "", 1, {}, 2))}; invoke(t124456, NM(16), SITE(84974), t124457, uint32_t(1)); }); }); Value l_57154 = ({ const Value t124458 = all6_57153; ({ const Value t124459[] = {Value(function(w8991, "", 1, {Value(x_57152)}, 2))}; invoke(t124458, NM(52), SITE(84975), t124459, uint32_t(1)); }); });
return Value(({ double t124464 = (num(get(element(G.D3_1291, i_57151), NM(428), SITE(84976))) - 9.0); Jmin(t124464, num(({ const Value t124460 = global(NM(14), SITE(84977)); ({ Arr* t124461 = array(1); spread(t124461, ({ const Value t124462 = (truthy(lengthOf(l_57154, SITE(84979))) ? l_57154 : listed({listed({Value(0.0), Value((num(get(element(G.D3_1291, i_57151), NM(428), SITE(84978))) - 9.0))})})); ({ const Value t124463[] = {Value(function(w8992, "", 1, {}, 2))}; invoke(t124462, NM(16), SITE(84980), t124463, uint32_t(1)); }); })); const Value t124461r = invoke(t124460, NM(288), SITE(84981), t124461->a, uint32_t(t124461->n)); keep(t124461); t124461r; }); }))); }));
}
// area5 46366
Value f9132(Value p_57385, Value f3_57386, Value o_57387, Value out10_57358) { Globals& G = *now_; if (missing(o_57387)) o_57387 = Value(object()); 
Value a2_57388 = Value(1000000000000.0); Value b_57389 = Value((-1000000000000.0));
for (Walk t124945(p_57385); t124945.next();) { Value q2_57390 = t124945.now();
{
(void)(a2_57388 = ({ const Value t124946[] = {a2_57388, element(q2_57390, 0.0)}; call(G.min9_1344, undefined, t124946, uint32_t(2)); }));
(void)(b_57389 = ({ const Value t124947[] = {b_57389, element(q2_57390, 0.0)}; call(G.max9_1345, undefined, t124947, uint32_t(2)); }));
}
}
(void)({ const Value t124948 = out10_57358; ({ const Value t124949[] = {({ Obj* t124950 = object(8); t124950->put(NM(122), TX(1750)); t124950->put(NM(221), p_57385); t124950->put(NM(181), (equal(Value(kindOf(f3_57386)), TX(1754)) ? listed({f3_57386, f3_57386, f3_57386}) : f3_57386)); t124950->put(NM(95), a2_57388); t124950->put(NM(96), b_57389); t124950->put(NM(206), Value(0.0)); t124950->put(NM(450), Value(0.0)); copyInto(t124950, o_57387); Value{t124950}; })}; invoke(t124948, NM(2), SITE(85274), t124949, uint32_t(1)); }); });
return undefined;
}
Value w9132(const Call& c) { (void)c; const Value out10_57358 = c.fn->held_()[0]; return Value(f9132(c[0], c[1], c[2], out10_57358)); }
// function 46616
Value w9177(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_57634 = c.fn->held_()[0]; const Value on13_57641 = c.fn->held_()[1]; const Value near13_57639 = c.fn->held_()[2]; const Value far7_57640 = c.fn->held_()[3]; const Value j_57633 = c.fn->held_()[4]; const Value area5_57637 = c.fn->held_()[5]; const Value k_57635 = c.fn->held_()[6];  Value h4_57653 = c[0]; 
Value X_57654 = add(S03_57634, Value(({ Value t125412 = ({ const Value t125411[] = {Value(0.0)}; call(h4_57653, undefined, t125411, uint32_t(1)); }); (num(t125412) * G.CELL7_1338); }))); double l_57655 = (7.0 + (24.0 * Jpow(num(({ const Value t125413[] = {Value(1.0)}; call(h4_57653, undefined, t125413, uint32_t(1)); })), 1.4))); double side7_57656 = (less(({ const Value t125414[] = {Value(2.0)}; call(h4_57653, undefined, t125414, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t125415[] = {X_57654, add(X_57654, Value(l_57655))}; call(on13_57641, undefined, t125415, uint32_t(2)); }))) {
(void)({ const Value t125416 = self; ({ const Value t125417[] = {X_57654, Value(l_57655), Value((0.3 + (0.8 * num(({ const Value t125418[] = {Value(3.0)}; call(h4_57653, undefined, t125418, uint32_t(1)); }))))), Value(side7_57656), near13_57639, far7_57640, j_57633, ({ const Value t125419[] = {Value(4.0)}; call(h4_57653, undefined, t125419, uint32_t(1)); }), Value(function(w9178, "", 1, {area5_57637, k_57635}, 2))}; invoke(t125416, NM(2863), SITE(85385), t125417, uint32_t(9)); }); });
}
return undefined;
}
// function 48655
Value w9304(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t126894 = listOf(c[0]); Value k2_58512 = element(t126894, 0.0); Value w_58513 = element(t126894, 1.0); 
return listed({k2_58512, Value((num(w_58513) * num(({ const Value t126895 = self; ({ const Value t126896[] = {k2_58512}; invoke(t126895, NM(2749), SITE(86161), t126896, uint32_t(1)); }); }))))});
}
// lamps 49874
Value w9393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58962 = c[0]; Value o_58963 = c[1]; Value z_58964 = c[2]; 
const Value t128730 = K_58962; needObject(t128730); Value c2_58965 = get(t128730, NM(128), SITE(87665)); Value here3_58966 = get(t128730, NM(120), SITE(87666)); Value time_58967 = get(t128730, NM(123), SITE(87667)); Value css12_58968 = get(t128730, NM(233), SITE(87668)); double m3_58969 = ({ Value t128731 = get(K_58962, NM(181), SITE(87669)); (num(t128731) / num(add(z_58964, get(K_58962, NM(285), SITE(87670))))); }); Value x_58970 = ({ const Value t128732 = K_58962; ({ const Value t128733[] = {get(o_58963, NM(77), SITE(87671)), z_58964}; invoke(t128732, NM(296), SITE(87672), t128733, uint32_t(2)); }); }); double W8_58971 = (num(({ const Value t128734 = get(o_58963, NM(58), SITE(87673)); truthy(t128734) ? t128734 : Value(4.0); })) * m3_58969);
if ((less(x_58970, Value((num(get(get(K_58962, NM(82), SITE(87674)), NM(7), SITE(87675))) - W8_58971)), 0) || less(x_58970, add(get(K_58962, NM(300), SITE(87676)), Value(W8_58971)), 1))) {
return undefined;
}
Value H6_58972 = get(get(self, NM(4), SITE(87677)), NM(40), SITE(87678)); Value y_58973 = ({ const Value t128735 = K_58962; ({ const Value t128736[] = {({ const Value t128737[] = {get(o_58963, NM(77), SITE(87679))}; call(H6_58972, undefined, t128737, uint32_t(1)); }), z_58964}; invoke(t128735, NM(297), SITE(87680), t128736, uint32_t(2)); }); }); Value g_58974 = ({ const Value t128738 = get(self, NM(167), SITE(87681)); ({ const Value t128739[] = {o_58963}; invoke(t128738, NM(266), SITE(87682), t128739, uint32_t(1)); }); });
if (!truthy(g_58974)) {
return undefined;
}
(void)({ const Value t128740 = c2_58965; invoke(t128740, NM(31), SITE(87683), nullptr, uint32_t(0)); });
(void)({ const Value t128741 = c2_58965; ({ const Value t128742[] = {x_58970, y_58973}; invoke(t128741, NM(180), SITE(87684), t128742, uint32_t(2)); }); });
(void)({ const Value t128743 = c2_58965; ({ const Value t128744[] = {Value((-std::atan((({ Value t128747 = ({ const Value t128745[] = {add(get(o_58963, NM(77), SITE(87685)), Value(1.0))}; call(H6_58972, undefined, t128745, uint32_t(1)); }); (num(t128747) - num(({ const Value t128746[] = {Value((num(get(o_58963, NM(77), SITE(87686))) - 1.0))}; call(H6_58972, undefined, t128746, uint32_t(1)); }))); }) / 2.0))))}; invoke(t128743, NM(556), SITE(87687), t128744, uint32_t(1)); }); });
(void)({ const Value t128748 = c2_58965; ({ const Value t128749[] = {get(o_58963, NM(114), SITE(87688)), Value(1.0)}; invoke(t128748, NM(155), SITE(87689), t128749, uint32_t(2)); }); });
Value id_58975 = ({ const Value t128750 = get(o_58963, NM(49), SITE(87690)); !t128750.none() ? t128750 : Value(double(i32((num(get(o_58963, NM(58), SITE(87691))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_58974, NM(4), SITE(87692)))) {
(void)({ const Value t128751 = self; ({ const Value t128752[] = {K_58962, get(g_58974, NM(4), SITE(87693)), Value(m3_58969), Value((0.5 + (0.5 * std::sin(({ Value t128755 = ({ const Value t128753 = self; ({ const Value t128754[] = {here3_58966, id_58975}; invoke(t128753, NM(820), SITE(87694), t128754, uint32_t(2)); }); }); (num(t128755) * G.TAU26_1468); }))))), Value(({ Value t128760 = ({ const Value t128756[] = {get(here3_58966, NM(103), SITE(87695)), Value(0.03), Value(0.1)}; call(G.ease_223, undefined, t128756, uint32_t(3)); }); Jmax(num(t128760), ({ Value t128759 = ({ const Value t128757[] = {get(here3_58966, NM(488), SITE(87696)), Value(0.4), Value(0.7)}; call(G.ease_223, undefined, t128757, uint32_t(3)); }); (num(t128759) * num(({ const Value t128758[] = {get(o_58963, NM(167), SITE(87697)), Value(8.0), Value(16.0)}; call(G.ease_223, undefined, t128758, uint32_t(3)); }))); })); }))}; invoke(t128751, NM(2929), SITE(87698), t128752, uint32_t(5)); }); });
}
if ((less(get(here3_58966, NM(184), SITE(87699)), Value(420.0), 0) && less(({ const Value t128761[] = {id_58975, Value(71.0)}; call(G.hash_224, undefined, t128761, uint32_t(2)); }), Value(0.85), 0))) {
{
double near13_58976 = (1.0 - num(({ const Value t128762[] = {get(here3_58966, NM(184), SITE(87700)), Value(160.0), Value(420.0)}; call(G.ease_223, undefined, t128762, uint32_t(3)); }))); double r_58977 = Jmax(2.2, (0.16 * m3_58969));
if (truthy(get(g_58974, NM(126), SITE(87701)))) {
{
(void)({ const Value t128763 = get(self, NM(167), SITE(87702)); ({ const Value t128764[] = {c2_58965, Value((num(element(get(g_58974, NM(126), SITE(87703)), 0.0)) * m3_58969)), Value(((-num(element(get(g_58974, NM(126), SITE(87704)), 1.0))) * m3_58969)), Value(((1.5 * m3_58969) * (0.5 + (0.5 * near13_58976)))), Value(((1.1 * m3_58969) * (0.5 + (0.5 * near13_58976)))), get(K_58962, NM(1332), SITE(87705)), Value((0.8 * near13_58976))}; invoke(t128763, NM(857), SITE(87706), t128764, uint32_t(7)); }); });
(void)({ const Value t128767 = ({ const Value t128765[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t128766[] = {Value(near13_58976), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t128766, uint32_t(3)); })}; call(css12_58968, undefined, t128765, uint32_t(2)); }); set(c2_58965, NM(25), t128767, SITE(87707)); t128767; });
(void)({ const Value t128768 = c2_58965; ({ const Value t128769[] = {Value(((num(element(get(g_58974, NM(126), SITE(87708)), 0.0)) * m3_58969) - (r_58977 * 0.3))), Value((((-num(element(get(g_58974, NM(126), SITE(87709)), 1.0))) * m3_58969) - (r_58977 * 0.4))), Value((r_58977 * 0.8)), Value((r_58977 * 0.8))}; invoke(t128768, NM(44), SITE(87710), t128769, uint32_t(4)); }); });
}
}
if (truthy(get(g_58974, NM(181), SITE(87711)))) {
{
(void)({ const Value t128770 = get(self, NM(167), SITE(87712)); ({ const Value t128771[] = {c2_58965, Value((num(add(element(get(g_58974, NM(181), SITE(87713)), 0.0), Value(0.9))) * m3_58969)), Value(((-0.32) * m3_58969)), Value((2.2 * m3_58969)), Value((0.5 * m3_58969)), get(K_58962, NM(1330), SITE(87714)), Value((0.34 * near13_58976))}; invoke(t128770, NM(857), SITE(87715), t128771, uint32_t(7)); }); });
(void)({ const Value t128774 = ({ const Value t128772[] = {get(K_58962, NM(1330), SITE(87716)), Value((0.95 * num(({ const Value t128773[] = {Value(near13_58976), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t128773, uint32_t(3)); }))))}; call(css12_58968, undefined, t128772, uint32_t(2)); }); set(c2_58965, NM(25), t128774, SITE(87717)); t128774; });
(void)({ const Value t128775 = c2_58965; ({ const Value t128776[] = {Value(((num(element(get(g_58974, NM(181), SITE(87718)), 0.0)) * m3_58969) - 1.6)), Value(((-0.38) * m3_58969)), Value(2.2), Value(1.8)}; invoke(t128775, NM(44), SITE(87719), t128776, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t128777 = c2_58965; invoke(t128777, NM(38), SITE(87720), nullptr, uint32_t(0)); });
return undefined;
}
// ink 51096
Value w9489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60016 = c[0]; Value lw_60017 = c[1]; 
if (!truthy(s2_60016)) {
return undefined;
}
Value x_60018 = get(self, NM(7), SITE(89320));
(void)({ const Value t130659 = (equal(s2_60016, Value(1.0)) ? G.INK3_1489 : s2_60016); set(x_60018, NM(158), t130659, SITE(89321)); t130659; });
(void)({ const Value t130662 = ({ const Value t130660 = self; ({ const Value t130661[] = {lw_60017}; invoke(t130660, NM(4), SITE(89322), t130661, uint32_t(1)); }); }); set(x_60018, NM(162), t130662, SITE(89323)); t130662; });
(void)({ const Value t130663 = x_60018; invoke(t130663, NM(163), SITE(89324), nullptr, uint32_t(0)); });
return undefined;
}
// function 51568
Value w9540(const Call& c) { Globals& G = *now_; (void)c;   const double L3_60231 = num(c.fn->held_()[0]); const Value n3_60228 = c.fn->held_()[1];  Value p2_60232 = c[0]; 
return ({ const Value t131193[] = {p2_60232, Value(L3_60231), (equal(n3_60228, Value(10.0)) ? TX(4077) : TX(4044))}; call(G.spanner_1527, undefined, t131193, uint32_t(3)); });
}
// extinguisher 51692
Value w9552(const Call& c) { Globals& G = *now_; (void)c;     Value p_60277 = c[0]; Value t131365 = c[1]; if (t131365.undef()) t131365 = Value(object()); Value s2_60278 = t131365; 
(void)({ const Value t131366 = p_60277; ({ const Value t131367[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3686), Value(1.0), Value(0.035)}; invoke(t131366, NM(126), SITE(89724), t131367, uint32_t(7)); }); });
(void)({ const Value t131368 = p_60277; ({ const Value t131369[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK5_1499}; invoke(t131368, NM(126), SITE(89725), t131369, uint32_t(5)); }); });
(void)({ const Value t131370 = p_60277; ({ const Value t131371[] = {TX(7065), Value(0.0), G.BLACK5_1499, Value(0.018)}; invoke(t131370, NM(217), SITE(89726), t131371, uint32_t(4)); }); });
(void)({ const Value t131372 = p_60277; ({ const Value t131373[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2445), Value(0.7)}; invoke(t131372, NM(126), SITE(89727), t131373, uint32_t(6)); }); });
(void)({ const Value t131374 = p_60277; ({ const Value t131375[] = {({ const Value t131376 = get(s2_60278, NM(37), SITE(89728)); truthy(t131376) ? t131376 : TX(7066); }), Value(0.078), Value(0.225), Value(0.02), TX(3825), TX(11), Value(600.0)}; invoke(t131374, NM(122), SITE(89729), t131375, uint32_t(7)); }); });
(void)({ const Value t131377 = p_60277; ({ const Value t131378[] = {({ const Value t131379 = get(s2_60278, NM(395), SITE(89730)); truthy(t131379) ? t131379 : TX(7067); }), Value(0.078), Value(0.18), Value(0.036), G.RED6_1500}; invoke(t131377, NM(122), SITE(89731), t131378, uint32_t(5)); }); });
return undefined;
}
// jacket 51700
Value w9553(const Call& c) { Globals& G = *now_; (void)c;     Value p_60279 = c[0]; 
(void)({ const Value t131380 = p_60279; ({ const Value t131381[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL3_1494}; invoke(t131380, NM(112), SITE(89732), t131381, uint32_t(4)); }); });
(void)({ const Value t131382 = p_60279; ({ const Value t131383[] = {TX(7068), ({ const Value t131384 = p_60279; ({ const Value t131385[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(7069)}), listed({Value(0.5), TX(7070)}), listed({Value(1.0), TX(7071)})}; invoke(t131384, NM(236), SITE(89733), t131385, uint32_t(7)); }); })}; invoke(t131382, NM(217), SITE(89734), t131383, uint32_t(2)); }); });
(void)({ const Value t131386 = p_60279; ({ const Value t131387[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(7072), Value(0.012)}; invoke(t131386, NM(183), SITE(89735), t131387, uint32_t(3)); }); });
(void)({ const Value t131388 = p_60279; ({ const Value t131389[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2445)}; invoke(t131388, NM(126), SITE(89736), t131389, uint32_t(5)); }); });
(void)({ const Value t131390 = p_60279; ({ const Value t131391[] = {TX(7073), Value((-0.1)), Value(0.508), Value(0.034), TX(3825)}; invoke(t131390, NM(122), SITE(89737), t131391, uint32_t(5)); }); });
(void)({ const Value t131392 = p_60279; ({ const Value t131393[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(7074), Value(0.01)}; invoke(t131392, NM(183), SITE(89738), t131393, uint32_t(3)); }); });
(void)({ const Value t131394 = p_60279; ({ const Value t131395[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(7074), Value(0.01)}; invoke(t131394, NM(183), SITE(89739), t131395, uint32_t(3)); }); });
return undefined;
}
// plan 52192
Value w9630(const Call& c) { (void)c;     Value i_60497 = c[0]; Value wide4_60498 = c[1]; Value G16_60499 = c[2]; 
return made(SHAPE(1570), {Value(array()), Value(object()), add(get(G16_60499, NM(128), SITE(90020)), Value(0.2)), Value((num(get(G16_60499, NM(534), SITE(90021))) - 0.5)), add(get(G16_60499, NM(532), SITE(90022)), Value(0.9)), add(get(G16_60499, NM(532), SITE(90023)), Value(1.4)), add(get(G16_60499, NM(532), SITE(90024)), Value(0.02))});
}
// dice4 52706
Value w9651(const Call& c) { (void)c;     Box* seed2_60550 = box(c[0]); 
return Value(function(w9652, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_60550), 0)}, 2));
}
// dustOf 52714
Value w9654(const Call& c) { Globals& G = *now_; (void)c;     Value w_60554 = c[0]; 
Value d_60555 = ({ const Value t132028 = G.all_1599; ({ const Value t132029[] = {w_60554}; invoke(t132028, NM(176), SITE(90088), t132029, uint32_t(1)); }); });
if (!truthy(d_60555)) {
(void)({ const Value t132030 = G.all_1599; ({ const Value t132031[] = {w_60554, (d_60555 = construct(G.Dust_1603, nullptr, uint32_t(0)))}; invoke(t132030, NM(179), SITE(90089), t132031, uint32_t(2)); }); });
}
return d_60555;
}
// day3 61614
Value w10053(const Call& c) { (void)c;     Value e_62743 = c[0]; 
return Value(less(get(e_62743, NM(203), SITE(93177)), Value(0.6), 0));
}
// rig 62265
Value w10129(const Call& c) { Globals& G = *now_; (void)c;     Value name_63031 = c[0]; Value high4_63032 = c[1]; Value box10_63033 = c[2]; Value ribs3_63034 = c[3]; 
(void)({ Value t137428 = G.RIG_1912; ({ const Value t137427 = listed({({ const Value t137425[] = {box10_63033}; call(G.P24_1885, undefined, t137425, uint32_t(1)); }), ({ const Value t137426[] = {ribs3_63034}; call(G.P24_1885, undefined, t137426, uint32_t(1)); })}); put(t137428, name_63031, t137427); t137427; }); });
(void)({ Value t137433 = made(SHAPE(1617), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(7400), TX(7401), TX(7402), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_1909, TX(7403)}); f2390(name_63031, t137433, made(SHAPE(1618), {Value(3.4), Value((-12.3)), high4_63032, ({ const Value t137429[] = {({ const Value t137430[] = {box10_63033, Value((-3.0))}; call(G.slide2_1877, undefined, t137430, uint32_t(2)); })}; call(G.P24_1885, undefined, t137429, uint32_t(1)); }), ({ const Value t137431[] = {({ const Value t137432[] = {ribs3_63034, Value((-3.0))}; call(G.slide2_1877, undefined, t137432, uint32_t(2)); })}; call(G.P24_1885, undefined, t137431, uint32_t(1)); }), TX(7404), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// dogs 63387
Value w10207(const Call& c) { Globals& G = *now_; (void)c;     Value K_63529 = c[0]; Value q2_63530 = c[1]; Value T4_63531 = c[2]; 
Value P14_63532 = ({ const Value t139139[] = {K_63529, q2_63530, T4_63531}; call(G.straight_1926, undefined, t139139, uint32_t(3)); });
Value lies3_63533 = (less(({ const Value t139143 = T4_63531; ({ const Value t139144[] = {Value(1.0)}; invoke(t139143, NM(126), SITE(94555), t139144, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t139140[] = {K_63529, ({ const Value t139141 = T4_63531; ({ const Value t139142[] = {Value(5.0)}; invoke(t139141, NM(126), SITE(94554), t139142, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__1921, undefined, t139140, uint32_t(4)); }));
(void)({ const Value t139145[] = {K_63529, lies3_63533, Value(function(w10208, "", 0, {K_63529, P14_63532, q2_63530, T4_63531}, 2))}; call(G.shown_1922, undefined, t139145, uint32_t(3)); });
if (less(lies3_63533, Value(0.985), 0)) {
{
double u_63534 = Jmod(num(({ double t139148 = (num(get(K_63529, NM(123), SITE(94556))) / 30.0); add(Value(t139148), ({ const Value t139146 = T4_63531; ({ const Value t139147[] = {Value(3.0)}; invoke(t139146, NM(126), SITE(94557), t139147, uint32_t(1)); }); })); })), 2.0); double go4_63535 = (((u_63534 < 1.0) ? u_63534 : (2.0 - u_63534)) * 34.0); double dir_63536 = ((u_63534 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t139149[] = {K_63529, Value((1.0 - num(lies3_63533))), Value(function(w10209, "", 0, {K_63529, q2_63530, Value(go4_63535), Value(dir_63536)}, 2))}; call(G.shown_1922, undefined, t139149, uint32_t(3)); });
}
}
return undefined;
}
// function 65832
Value w10396(const Call& c) { (void)c;   const double x_64311 = num(c.fn->held_()[0]); const double d_64310 = num(c.fn->held_()[1]);  const Value t140641 = listOf(c[0]); Value a2_64319 = element(t140641, 0.0); Value b_64320 = element(t140641, 1.0); 
return listed({Value((x_64311 + (num(a2_64319) * d_64310))), Value((num(b_64320) - 0.4))});
}
// function 66297
Value w10437(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64606 = c.fn->held_()[0]; const Value T4_64608 = c.fn->held_()[1]; const Value i_64607 = c.fn->held_()[2];   
Value P14_64609 = ({ const Value t141459[] = {K_64606, T4_64608}; call(G.kit3_2039, undefined, t141459, uint32_t(2)); }); Value Q2_64610 = ({ const Value t141460[] = {K_64606, get(T4_64608, NM(83), SITE(95914)), get(T4_64608, NM(8), SITE(95915)), get(T4_64608, NM(235), SITE(95916)), get(T4_64608, NM(48), SITE(95917))}; call(G.pen4_1889, undefined, t141460, uint32_t(5)); }); Value C5_64611 = ({ Value t141462 = G.NEON2_1886; element(t141462, ({ Value t141461 = listed({TX(2067), TX(1983), TX(2065)}); element(t141461, Jmod(num(get(i_64607, NM(106), SITE(95918))), 3.0)); })); }); Value q2_64612 = ({ Value t141463 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t141463, Jmod(num(get(i_64607, NM(106), SITE(95919))), 3.0)); });
(void)({ const Value t141464 = P14_64609; ({ const Value t141465[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_64612}; invoke(t141464, NM(82), SITE(95920), t141465, uint32_t(5)); }); });
(void)({ const Value t141466 = P14_64609; ({ const Value t141467[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t141466, NM(82), SITE(95921), t141467, uint32_t(5)); }); });
(void)({ const Value t141468 = P14_64609; ({ const Value t141469[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_64612}; invoke(t141468, NM(82), SITE(95922), t141469, uint32_t(5)); }); });
(void)({ const Value t141470 = P14_64609; ({ const Value t141471[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t141470, NM(251), SITE(95923), t141471, uint32_t(5)); }); });
(void)({ const Value t141472 = P14_64609; ({ const Value t141473[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_64607, NM(106), SITE(95924))}; invoke(t141472, NM(254), SITE(95925), t141473, uint32_t(9)); }); });
(void)({ const Value t141474 = P14_64609; ({ const Value t141475[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t141474, NM(82), SITE(95926), t141475, uint32_t(5)); }); });
(void)({ const Value t141476 = P14_64609; ({ const Value t141477[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t141476, NM(82), SITE(95927), t141477, uint32_t(5)); }); });
(void)({ const Value t141478[] = {K_64606, Q2_64610, ({ Value t141479 = listed({TX(7771), TX(7772), TX(7773)}); element(t141479, Jmod(num(get(i_64607, NM(106), SITE(95928))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C5_64611, Value(1.0)}; call(G.neonText_1892, undefined, t141478, uint32_t(8)); });
(void)({ const Value t141480 = P14_64609; ({ const Value t141481[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t141482 = K_64606; ({ const Value t141483[] = {({ const Value t141484 = K_64606; ({ const Value t141485[] = {({ const Value t141486 = get(K_64606, NM(171), SITE(95929)); ({ const Value t141487[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t141486, NM(267), SITE(95930), t141487, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t141488 = get(K_64606, NM(171), SITE(95931)); ({ const Value t141489[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t141488, NM(101), SITE(95932), t141489, uint32_t(4)); }); }))))}; invoke(t141484, NM(234), SITE(95933), t141485, uint32_t(3)); }); })}; invoke(t141482, NM(233), SITE(95934), t141483, uint32_t(1)); }); })}; invoke(t141480, NM(82), SITE(95935), t141481, uint32_t(5)); }); });
{ double e_64613 = 0.0;
for (; (e_64613 < 12.0); (e_64613 = (e_64613 + 1.0))) {
(void)({ const Value t141491 = P14_64609; ({ const Value t141492[] = {Value(((-9.4) + (e_64613 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t141493 = (num(get(K_64606, NM(123), SITE(95936))) * 2.0); (t141493 - e_64613); })))))}; invoke(t141491, NM(257), SITE(95937), t141492, uint32_t(5)); }); });
} }
for (Walk t141494(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t141494.next();) { Value a2_64614 = t141494.now();
(void)({ const Value t141495[] = {P14_64609, a2_64614, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_64614)) & i32(15.0)))}; call(G.palm_1770, undefined, t141495, uint32_t(5)); });
}
(void)({ const Value t141496 = P14_64609; ({ const Value t141497[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P14_64609, NM(239), SITE(95938))}; invoke(t141496, NM(82), SITE(95939), t141497, uint32_t(5)); }); });
(void)({ const Value t141498 = P14_64609; ({ const Value t141499[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P14_64609, NM(239), SITE(95940))}; invoke(t141498, NM(82), SITE(95941), t141499, uint32_t(5)); }); });
(void)({ const Value t141500 = P14_64609; ({ const Value t141501[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t141500, NM(82), SITE(95942), t141501, uint32_t(5)); }); });
(void)({ const Value t141502[] = {K_64606, Q2_64610, TX(7774), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_1886, NM(896), SITE(95943))}; call(G.neonText_1892, undefined, t141502, uint32_t(7)); });
(void)({ const Value t141503[] = {K_64606, Q2_64610, TX(7775), Value(47.2), Value(14.6), Value(2.4), C5_64611, ({ const Value t141504[] = {K_64606, get(i_64607, NM(106), SITE(95944))}; call(G.flick_1893, undefined, t141504, uint32_t(2)); })}; call(G.neonText_1892, undefined, t141503, uint32_t(8)); });
return undefined;
}
// shorecamp 66415
Value w10447(const Call& c) { Globals& G = *now_; (void)c;     Value K_64663 = c[0]; Value i_64664 = c[1]; Value T4_64665 = c[2]; 
Value P14_64666 = ({ const Value t141657[] = {K_64663, T4_64665}; call(G.kit3_2039, undefined, t141657, uint32_t(2)); });
{ double e_64667 = 0.0;
for (; (e_64667 < 3.0); (e_64667 = (e_64667 + 1.0))) {
{
Value a2_64668 = ({ Value t141659 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t141659, e_64667); }); Value q2_64669 = ({ Value t141661 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t141661, Jmod(num(({ double t141660 = e_64667; add(Value(t141660), get(i_64664, NM(106), SITE(96042))); })), 3.0)); });
(void)({ const Value t141662 = P14_64666; ({ const Value t141663[] = {listed({listed({Value((num(a2_64668) - 2.2)), Value(0.0)}), listed({Value((num(a2_64668) - 0.6)), Value(1.7)}), listed({add(a2_64668, Value(0.8)), Value(1.8)}), listed({add(a2_64668, Value(2.4)), Value(0.0)})}), q2_64669}; invoke(t141662, NM(245), SITE(96043), t141663, uint32_t(2)); }); });
(void)({ const Value t141664 = P14_64666; ({ const Value t141665[] = {listed({listed({Value((num(a2_64668) - 0.5)), Value(0.0)}), listed({a2_64668, Value(1.4)}), listed({add(a2_64668, Value(0.7)), Value(0.0)})}), ({ const Value t141666 = q2_64669; ({ const Value t141667[] = {Value(function(w10448, "", 1, {}, 2))}; invoke(t141666, NM(16), SITE(96044), t141667, uint32_t(1)); }); }), Value(false)}; invoke(t141664, NM(245), SITE(96045), t141665, uint32_t(3)); }); });
(void)({ const Value t141668 = P14_64666; ({ const Value t141669[] = {a2_64668, Value(0.8), Value(2.0), G.WARM4_392, Value(0.4)}; invoke(t141668, NM(259), SITE(96046), t141669, uint32_t(5)); }); });
}
} }
(void)({ const Value t141670 = P14_64666; ({ const Value t141671[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P14_64666, NM(239), SITE(96047)), Value(1.0)}; invoke(t141670, NM(246), SITE(96048), t141671, uint32_t(3)); }); });
(void)({ const Value t141672 = P14_64666; ({ const Value t141673[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t141672, NM(245), SITE(96049), t141673, uint32_t(2)); }); });
(void)({ const Value t141674[] = {K_64663, i_64664, Value((num(get(i_64664, NM(108), SITE(96050))) - 1.0)), listed({listed({Value((-22.0)), TX(312), TX(7777), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1284), ({ Value t141675 = G.PAINT_2049; element(t141675, Jmod(num(get(i_64664, NM(106), SITE(96051))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2046, undefined, t141674, uint32_t(4)); });
(void)({ const Value t141676[] = {K_64663, i_64664, Value((num(get(i_64664, NM(108), SITE(96052))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value(7.2), made(SHAPE(4), {TX(866), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1648), {TX(959), Value(1.0), Value(0.7)})})})}; call(G.people3_2045, undefined, t141676, uint32_t(4)); });
return undefined;
}
// L3 67162
Value f10518(Value l_65114, double w_65115, Value k_65116, Value c2_65108, Value x_65110, Value d_65106, double m3_65109, Value y_65111, Value K_65103) { 
(void)({ const Value t142993 = c2_65108; invoke(t142993, NM(159), SITE(96832), nullptr, uint32_t(0)); });
(void)({ const Value t142994 = l_65114; ({ const Value t142995[] = {Value(function(w10519, "", 2, {c2_65108, x_65110, d_65106, Value(m3_65109), y_65111}, 2))}; invoke(t142994, NM(21), SITE(96833), t142995, uint32_t(1)); }); });
(void)({ const double t142996 = w_65115; set(c2_65108, NM(162), Value(t142996), SITE(96834)); t142996; });
(void)({ const Value t143001 = ({ const Value t142997 = K_65103; ({ const Value t142998[] = {({ const Value t142999 = get(K_65103, NM(171), SITE(96835)); ({ const Value t143000[] = {k_65116}; invoke(t142999, NM(267), SITE(96836), t143000, uint32_t(1)); }); })}; invoke(t142997, NM(233), SITE(96837), t142998, uint32_t(1)); }); }); set(c2_65108, NM(158), t143001, SITE(96838)); t143001; });
(void)({ const Value t143002 = c2_65108; invoke(t143002, NM(163), SITE(96839), nullptr, uint32_t(0)); });
return undefined;
}
// snowboarders 67960
Value w10617(const Call& c) { Globals& G = *now_; (void)c;     Value K_65644 = c[0]; Value q2_65645 = c[1]; Value T4_65646 = c[2]; 
Value P14_65647 = f126(K_65644, T4_65646, undefined);
(void)({ const Value t144217[] = {K_65644, q2_65645, Value((-5.0)), TX(2056), Value(4.8), ({ Value t144218 = G.PAINT2_2069; element(t144218, Jmod((std::fabs(num(get(q2_65645, NM(110), SITE(97632)))) + 3.0), 7.0)); })}; call(G.lying2_2070, undefined, t144217, uint32_t(6)); });
{ double e_65648 = 0.0;
for (; (e_65648 < 3.0); (e_65648 = (e_65648 + 1.0))) {
{
(void)({ const Value t144220[] = {K_65644, q2_65645, Value((e_65648 * 1.6)), made(SHAPE(1596), {Value((truthy(double(i32(e_65648) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t144221 = listed({TX(7844), TX(6787), TX(7845)}); element(t144221, e_65648); })}), Value(e_65648)}; call(G.one4_2065, undefined, t144220, uint32_t(5)); });
(void)({ const Value t144222 = P14_65647; ({ const Value t144223[] = {Value(((e_65648 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t144224 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t144224, e_65648); })}; invoke(t144222, NM(82), SITE(97633), t144223, uint32_t(5)); }); });
}
} }
return undefined;
}
// bare2 69929
Value w10788(const Call& c) { (void)c;     Value l_66656 = c[0]; 
(void)({ const bool t146479 = true; set(l_66656, NM(276), Value(t146479), SITE(98922)); t146479; });
return l_66656;
}
// goats 70529
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value K_67051 = c[0]; Value q2_67052 = c[1]; Value T4_67053 = c[2]; 
(void)({ const Value t147246 = K_67051; ({ const Value t147247[] = {q2_67052, TX(696), made(SHAPE(1253), {({ const Value t147248[] = {T4_67053, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2159, undefined, t147248, uint32_t(4)); }), Value(11.0)})}; invoke(t147246, NM(1446), SITE(99366), t147247, uint32_t(3)); }); });
if (less(({ const Value t147249 = T4_67053; ({ const Value t147250[] = {Value(5.0)}; invoke(t147249, NM(126), SITE(99367), t147250, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t147251[] = {K_67051, ({ const Value t147252[] = {K_67051, get(q2_67052, NM(110), SITE(99368)), Value((-0.6))}; call(G.day10_2141, undefined, t147252, uint32_t(3)); }), Value(function(w10899, "", 0, {K_67051, q2_67052}, 2))}; call(G.show_2143, undefined, t147251, uint32_t(3)); });
}
return undefined;
}
// barber 70676
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value K_67154 = c[0]; Value q2_67155 = c[1]; Value T4_67156 = c[2]; 
Value P14_67157 = ({ const Value t147626[] = {K_67154, q2_67155, T4_67156}; call(G.straight2_2158, undefined, t147626, uint32_t(3)); });
(void)({ const Value t147627 = P14_67157; ({ const Value t147628[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t147629 = T4_67156; ({ const Value t147630[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t147629, NM(161), SITE(99605), t147630, uint32_t(1)); }); })}; invoke(t147627, NM(82), SITE(99606), t147628, uint32_t(5)); }); });
(void)({ const Value t147631 = P14_67157; ({ const Value t147632[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t147633 = T4_67156; ({ const Value t147634[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t147633, NM(161), SITE(99607), t147634, uint32_t(1)); }); })}; invoke(t147631, NM(245), SITE(99608), t147632, uint32_t(2)); }); });
(void)({ const Value t147635 = P14_67157; ({ const Value t147636[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t147637 = T4_67156; ({ const Value t147638[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t147637, NM(161), SITE(99609), t147638, uint32_t(1)); }); })}; invoke(t147635, NM(82), SITE(99610), t147636, uint32_t(5)); }); });
(void)({ const Value t147639 = P14_67157; ({ const Value t147640[] = {TX(7980), Value(0.0), Value(2.08), Value(0.34), ({ const Value t147641 = K_67154; ({ const Value t147642[] = {G.WHITE10_2146, Value(0.9)}; invoke(t147641, NM(233), SITE(99611), t147642, uint32_t(2)); }); })}; invoke(t147639, NM(37), SITE(99612), t147640, uint32_t(5)); }); });
(void)({ const Value t147643 = K_67154; ({ const Value t147644[] = {Value((num(get(q2_67155, NM(77), SITE(99613))) - 0.2)), get(q2_67155, NM(108), SITE(99614)), ({ Obj* t147645 = object(4); copyInto(t147645, ({ const Value t147646 = K_67154; ({ const Value t147647[] = {get(q2_67155, NM(110), SITE(99615))}; invoke(t147646, NM(353), SITE(99616), t147647, uint32_t(1)); }); })); t147645->put(NM(113), TX(866)); t147645->put(NM(538), TX(1044)); t147645->put(NM(130), TX(7981)); Value{t147645}; })}; invoke(t147643, NM(125), SITE(99617), t147644, uint32_t(3)); }); });
(void)({ const Value t147648 = K_67154; ({ const Value t147649[] = {add(get(q2_67155, NM(77), SITE(99618)), Value(0.5)), Value((num(get(q2_67155, NM(108), SITE(99619))) - 0.1)), ({ Obj* t147650 = object(3); copyInto(t147650, ({ const Value t147651 = K_67154; ({ const Value t147652[] = {add(get(q2_67155, NM(110), SITE(99620)), Value(1.0))}; invoke(t147651, NM(353), SITE(99621), t147652, uint32_t(1)); }); })); t147650->put(NM(113), TX(625)); t147650->put(NM(114), Value((-1.0))); Value{t147650}; })}; invoke(t147648, NM(125), SITE(99622), t147649, uint32_t(3)); }); });
(void)({ const Value t147653 = P14_67157; ({ const Value t147654[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t147655 = T4_67156; ({ const Value t147656[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t147655, NM(161), SITE(99623), t147656, uint32_t(1)); }); }), Value(true)}; invoke(t147653, NM(231), SITE(99624), t147654, uint32_t(5)); }); });
(void)({ const Value t147657 = P14_67157; ({ const Value t147658[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t147659 = T4_67156; ({ const Value t147660[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t147659, NM(161), SITE(99625), t147660, uint32_t(1)); }); })}; invoke(t147657, NM(245), SITE(99626), t147658, uint32_t(2)); }); });
return undefined;
}
// function 71157
Value w10977(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_67460 = c.fn->held_()[0]; const double x_67464 = num(c.fn->held_()[1]); const double R3_67465 = num(c.fn->held_()[2]); const Value K_67457 = c.fn->held_()[3];   
return ({ const Value t148573 = P14_67460; ({ const Value t148574[] = {listed({listed({Value((x_67464 - (R3_67465 * 0.1))), Value((R3_67465 * 0.8))}), listed({Value((x_67464 - (R3_67465 * 0.05))), Value((R3_67465 * 1.69))}), listed({Value((x_67464 + (R3_67465 * 0.15))), Value((R3_67465 * 1.68))}), listed({Value((x_67464 + (R3_67465 * 0.1))), Value((R3_67465 * 0.8))})}), ({ const Value t148575 = K_67457; ({ const Value t148576[] = {G.BLACK9_2148, Value(0.9)}; invoke(t148575, NM(233), SITE(100237), t148576, uint32_t(2)); }); }), Value(false)}; invoke(t148573, NM(245), SITE(100238), t148574, uint32_t(3)); }); });
}
// area 72796
Value w11140(const Call& c) { (void)c;   const Value c2_68146 = c.fn->held_()[0]; const Value X_68147 = c.fn->held_()[1]; const Value Y_68148 = c.fn->held_()[2]; const Value ink_68144 = c.fn->held_()[3]; const Value x_68141 = c.fn->held_()[4]; const Value m3_68143 = c.fn->held_()[5]; const Value dir_68145 = c.fn->held_()[6]; const Value y_68142 = c.fn->held_()[7];  Value l_68151 = c[0]; Value f3_68152 = c[1]; Value t150680 = c[2]; if (t150680.undef()) t150680 = Value(true); Value s2_68153 = t150680; 
(void)({ const Value t150681 = c2_68146; invoke(t150681, NM(159), SITE(101611), nullptr, uint32_t(0)); });
{ double i_68154 = 0.0;
for (; ({ double t150683 = i_68154; less(Value(t150683), lengthOf(l_68151, SITE(101612)), 0); }); (i_68154 = (i_68154 + 1.0))) {
(void)({ const Value t150684 = c2_68146; const Value t150685 = element(t150684, (truthy(i_68154) ? TX(102) : TX(103))); ({ const Value t150686[] = {f11138(element(element(l_68151, i_68154), 0.0), x_68141, m3_68143, dir_68145), Value(f11139(element(element(l_68151, i_68154), 1.0), y_68142, m3_68143))}; call(t150685, t150684, t150686, uint32_t(2)); }); });
} }
(void)({ const Value t150687 = c2_68146; invoke(t150687, NM(164), SITE(101613), nullptr, uint32_t(0)); });
if (truthy(f3_68152)) {
{
(void)({ const Value t150688 = f3_68152; set(c2_68146, NM(25), t150688, SITE(101614)); t150688; });
(void)({ const Value t150689 = c2_68146; invoke(t150689, NM(161), SITE(101615), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68153)) {
{
(void)({ const Value t150690 = ink_68144; set(c2_68146, NM(158), t150690, SITE(101616)); t150690; });
(void)({ const Value t150691 = c2_68146; invoke(t150691, NM(163), SITE(101617), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 72948
double f11162(double u_68287, double bend3_68280) { 
return ((bend3_68280 * u_68287) * u_68287);
}
// bamboo 73074
Value w11176(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151042[] = {Value(5.0), ({ const Value t151043[] = {G.bamboo_2257}; call(G.mid3_2263, undefined, t151043, uint32_t(1)); })}; call(G.set6_2246, undefined, t151042, uint32_t(2)); });
}
// heads 73088
Value w11183(const Call& c) { (void)c;     Value l_68368 = c[0]; 
return ({ const Value t151060 = ({ const Value t151058 = l_68368; ({ const Value t151059[] = {Value(function(w11184, "", 1, {}, 2))}; invoke(t151058, NM(16), SITE(101760), t151059, uint32_t(1)); }); }); ({ const Value t151061[] = {TX(2)}; invoke(t151060, NM(17), SITE(101761), t151061, uint32_t(1)); }); });
}
// function 75275
Value w11293(const Call& c) { (void)c;   const Value g_69390 = c.fn->held_()[0];   
return call(g_69390, undefined, nullptr, uint32_t(0));
}
// date 77191
Value w11423(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156868[] = {Value(6.0), ({ const Value t156869[] = {Value(function(w11424, "", 1, {}, 2))}; call(G.mid3_2263, undefined, t156869, uint32_t(1)); })}; call(G.set6_2246, undefined, t156868, uint32_t(2)); });
}
// whales 77768
Value w11449(const Call& c) { Globals& G = *now_; (void)c;     Value K_70520 = c[0]; Value i_70521 = c[1]; Value T4_70522 = c[2]; 
const Value t157209 = K_70520; needObject(t157209); Value c2_70523 = get(t157209, NM(128), SITE(105680)); Value L3_70524 = get(t157209, NM(171), SITE(105681)); const Value t157210 = T4_70522; needObject(t157210); Value r_70525 = get(t157210, NM(126), SITE(105682));
{ double j_70526 = 0.0;
for (; (j_70526 < 2.0); (j_70526 = (j_70526 + 1.0))) {
{
double u_70527 = Jmod(num(({ Value t157214 = ({ double t157213 = (num(get(K_70520, NM(123), SITE(105683))) / 17.0); add(Value(t157213), ({ const Value t157212[] = {Value(j_70526)}; call(r_70525, undefined, t157212, uint32_t(1)); })); }); add(t157214, Value((j_70526 * 0.4))); })), 1.0); Value x_70528 = ({ const Value t157215 = K_70520; ({ const Value t157216[] = {Value((num(({ Value t157217 = get(i_70521, NM(77), SITE(105684)); add(t157217, Value((j_70526 * 60.0))); })) - 30.0)), get(i_70521, NM(108), SITE(105685))}; invoke(t157215, NM(296), SITE(105686), t157216, uint32_t(2)); }); }); Value y_70529 = ({ const Value t157218 = K_70520; ({ const Value t157219[] = {Value(0.0), get(i_70521, NM(108), SITE(105687))}; invoke(t157218, NM(297), SITE(105688), t157219, uint32_t(2)); }); }); Value m3_70530 = get(T4_70522, NM(235), SITE(105689)); double a2_70531 = std::sin((Jmin(1.0, (u_70527 * 1.6)) * M_PI));
if ((a2_70531 <= 0.02)) {
continue;
}
Value P14_70532 = ({ const Value t157220[] = {K_70520, x_70528, y_70529, m3_70530, get(T4_70522, NM(48), SITE(105690)), Value((truthy(j_70526) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t157220, uint32_t(6)); }); Value q2_70533 = ({ const Value t157221 = T4_70522; ({ const Value t157222[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t157221, NM(240), SITE(105691), t157222, uint32_t(1)); }); });
(void)({ const Value t157223 = c2_70523; invoke(t157223, NM(31), SITE(105692), nullptr, uint32_t(0)); });
(void)({ const Value t157224 = c2_70523; invoke(t157224, NM(159), SITE(105693), nullptr, uint32_t(0)); });
(void)({ const Value t157225 = c2_70523; ({ const Value t157226[] = {Value((num(x_70528) - (14.0 * num(m3_70530)))), Value((num(y_70529) - (20.0 * num(m3_70530)))), Value((28.0 * num(m3_70530))), Value((20.0 * num(m3_70530)))}; invoke(t157225, NM(214), SITE(105694), t157226, uint32_t(4)); }); });
(void)({ const Value t157227 = c2_70523; invoke(t157227, NM(290), SITE(105695), nullptr, uint32_t(0)); });
if ((u_70527 < 0.36)) {
(void)({ const Value t157228 = P14_70532; ({ const Value t157229[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_70531)), Value(0.0), Value((2.4 * a2_70531))}), listed({Value(5.0), Value((2.2 * a2_70531)), Value(7.0), Value((-0.4))})}), q2_70533}; invoke(t157228, NM(481), SITE(105696), t157229, uint32_t(2)); }); });
} else {
{
(void)({ const Value t157230 = P14_70532; ({ const Value t157231[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_70531)), Value((-0.3)), Value((3.2 * a2_70531))}), listed({Value((-2.0)), Value((4.0 * a2_70531)), Value((-3.2)), Value((4.6 * a2_70531))}), listed({Value((-1.4)), Value((5.0 * a2_70531)), Value(0.0), Value((3.9 * a2_70531))}), listed({Value(1.4), Value((5.0 * a2_70531)), Value(3.2), Value((4.6 * a2_70531))}), listed({Value(2.0), Value((4.0 * a2_70531)), Value(0.3), Value((3.2 * a2_70531))}), listed({Value(0.5), Value((2.0 * a2_70531)), Value(0.7), Value((-0.4))})}), q2_70533}; invoke(t157230, NM(481), SITE(105697), t157231, uint32_t(2)); }); });
}
}
(void)({ const Value t157232 = c2_70523; invoke(t157232, NM(38), SITE(105698), nullptr, uint32_t(0)); });
if ((u_70527 < 0.3)) {
{ double e_70534 = 0.0;
for (; (e_70534 < 5.0); (e_70534 = (e_70534 + 1.0))) {
(void)({ Value t157236 = add(x_70528, Value((((e_70534 - 2.0) * 0.5) * num(m3_70530)))); double t157237 = (num(y_70529) - ((2.4 + (((5.4 * u_70527) / 0.3) * (0.6 + (0.1 * e_70534)))) * num(m3_70530))); double t157238 = ((0.7 + (3.0 * u_70527)) * num(m3_70530)); Value t157239 = ({ const Value t157234 = K_70520; ({ const Value t157235[] = {get(L3_70524, NM(274), SITE(105699)), G.WHITE14_2342, Value(0.6)}; invoke(t157234, NM(234), SITE(105700), t157235, uint32_t(3)); }); }); f66(c2_70523, t157236, Value(t157237), t157238, t157239, Value((0.6 * (1.0 - (u_70527 / 0.3)))), Value(e_70534)); });
} }
}
(void)({ const Value t157240 = P14_70532; ({ const Value t157241[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t157242 = K_70520; ({ const Value t157243[] = {G.WHITE14_2342, Value(((0.5 * num(get(L3_70524, NM(263), SITE(105701)))) + 0.1))}; invoke(t157242, NM(233), SITE(105702), t157243, uint32_t(2)); }); }), Value(1.0)}; invoke(t157240, NM(246), SITE(105703), t157241, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 78825
Value w11570(const Call& c) { (void)c;     Value r_71289 = c[0]; Value d_71290 = c[1]; 
return (less(r_71289, Value(0.3), 0) ? listed({TX(73), Value(5.0), Value(10.0)}) : (less(r_71289, Value(0.5), 0) ? listed({TX(2037), Value(3.0), Value(6.5)}) : (less(r_71289, Value(0.56), 0) ? listed({TX(7990), Value(6.0), Value(11.0)}) : (less(r_71289, Value((0.6 + (num(d_71290) * 0.02))), 0) ? listed({TX(8121), Value(6.0), Value(10.0)}) : (less(r_71289, Value(0.84), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(8122), Value(1.6), Value(3.6)}))))));
}
// species 79446
Value w11591(const Call& c) { (void)c;     Value r_71311 = c[0]; 
return (less(r_71311, Value(0.44), 0) ? listed({TX(1978), Value(7.0), Value(12.0)}) : (less(r_71311, Value(0.7), 0) ? listed({TX(1979), Value(6.0), Value(10.0)}) : (less(r_71311, Value(0.88), 0) ? listed({TX(7997), Value(9.0), Value(15.0)}) : listed({TX(8006), Value(6.0), Value(10.0)}))));
}
// function 81499
Value w11762(const Call& c) { (void)c;     Value c2_71863 = c[0]; Value a2_71864 = c[1]; Value b_71865 = c[2]; Value y_71866 = c[3]; 
(void)({ const Value t160511 = c2_71863; ({ const Value t160512[] = {Value((num(a2_71864) - 0.3)), add(y_71866, Value(0.14))}; invoke(t160511, NM(166), SITE(107558), t160512, uint32_t(2)); }); });
(void)({ const Value t160513 = c2_71863; ({ const Value t160514[] = {Value((num(add(a2_71864, b_71865)) / 2.0)), add(y_71866, Value(0.3)), add(b_71865, Value(0.5)), add(y_71866, Value(0.22))}; invoke(t160513, NM(212), SITE(107559), t160514, uint32_t(4)); }); });
(void)({ const Value t160515 = c2_71863; ({ const Value t160516[] = {Value((num(add(a2_71864, b_71865)) / 2.0)), add(y_71866, Value(0.1)), Value((num(a2_71864) - 0.3)), add(y_71866, Value(0.14))}; invoke(t160515, NM(212), SITE(107560), t160516, uint32_t(4)); }); });
return Value(true);
}
// feedstore 84907
Value w11999(const Call& c) { Globals& G = *now_; (void)c;     Value K_73554 = c[0]; Value i_73555 = c[1]; Value T4_73556 = c[2]; 
Value P14_73557 = ({ const Value t165663[] = {K_73554, T4_73556}; call(G.P04_2540, undefined, t165663, uint32_t(2)); }); const Value t165664 = T4_73556; needObject(t165664); Value mat5_73558 = get(t165664, NM(240), SITE(110641)); Value r_73559 = get(t165664, NM(126), SITE(110642)); double k_73560 = Jmod(num(get(i_73555, NM(106), SITE(110643))), 3.0); Value wall4_73561 = ({ const Value t165665[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_73560)}; call(mat5_73558, undefined, t165665, uint32_t(1)); }); Value w_73562 = ({ const Value t165666[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_73558, undefined, t165666, uint32_t(1)); });
(void)({ const Value t165667 = P14_73557; ({ const Value t165668[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall4_73561}; invoke(t165667, NM(82), SITE(110644), t165668, uint32_t(5)); }); });
(void)({ const Value t165669 = P14_73557; ({ const Value t165670[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall4_73561}; invoke(t165669, NM(82), SITE(110645), t165670, uint32_t(5)); }); });
(void)({ const Value t165671 = P14_73557; ({ const Value t165672[] = {TX(8357), Value(0.0), Value(5.8), Value(1.5), w_73562}; invoke(t165671, NM(37), SITE(110646), t165672, uint32_t(5)); }); });
(void)({ const Value t165673 = P14_73557; ({ const Value t165674[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t165675[] = {G.TIN4_2538}; call(mat5_73558, undefined, t165675, uint32_t(1)); })}; invoke(t165673, NM(245), SITE(110647), t165674, uint32_t(2)); }); });
(void)({ const Value t165676 = P14_73557; ({ const Value t165677[] = {({ const Value t165678 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t165679[] = {Value(function(w12000, "", 1, {}, 2))}; invoke(t165678, NM(16), SITE(110648), t165679, uint32_t(1)); }); }), w_73562, Value(1.6)}; invoke(t165676, NM(246), SITE(110649), t165677, uint32_t(3)); }); });
for (Walk t165680(listed({Value((-11.0)), Value(4.4)})); t165680.next();) { Value x_73564 = t165680.now();
(void)({ const Value t165681 = P14_73557; ({ const Value t165682[] = {x_73564, Value(0.9), Value(5.0), Value(1.8), ({ const Value t165683[] = {K_73554, ({ const Value t165684[] = {add(x_73564, Value(20.0))}; call(r_73559, undefined, t165684, uint32_t(1)); })}; call(G.pane3_2237, undefined, t165683, uint32_t(2)); })}; invoke(t165681, NM(82), SITE(110650), t165682, uint32_t(5)); }); });
}
(void)({ const Value t165685 = P14_73557; ({ const Value t165686[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t165687[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_73558, undefined, t165687, uint32_t(1)); })}; invoke(t165685, NM(82), SITE(110651), t165686, uint32_t(5)); }); });
{ double e_73565 = 0.0;
for (; (e_73565 < 6.0); (e_73565 = (e_73565 + 1.0))) {
(void)({ const Value t165689 = P14_73557; ({ const Value t165690[] = {Value((14.6 + (Jmod(e_73565, 3.0) * 1.5))), Value((double(i32((e_73565 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t165691[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_73558, undefined, t165691, uint32_t(1)); })}; invoke(t165689, NM(82), SITE(110652), t165690, uint32_t(5)); }); });
} }
{ double e_73566 = 0.0;
for (; (e_73566 < 4.0); (e_73566 = (e_73566 + 1.0))) {
(void)({ const Value t165693 = P14_73557; ({ const Value t165694[] = {Value(((-6.0) + (e_73566 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_73566) & i32(1.0))))), ({ const Value t165695[] = {(truthy(double(i32(e_73566) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_73558, undefined, t165695, uint32_t(1)); })}; invoke(t165693, NM(82), SITE(110653), t165694, uint32_t(5)); }); });
} }
(void)({ const Value t165696 = K_73554; ({ const Value t165697[] = {TX(977), get(i_73555, NM(77), SITE(110654)), get(i_73555, NM(108), SITE(110655)), made(SHAPE(1824), {({ const Value t165698 = P14_73557; ({ const Value t165699[] = {Value(7.8)}; invoke(t165698, NM(241), SITE(110656), t165699, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(6804), TX(8358), Value(0.8)})}; invoke(t165696, NM(946), SITE(110657), t165697, uint32_t(4)); }); });
(void)({ const Value t165700[] = {K_73554, made(SHAPE(434), {TX(1284), Value((num(get(i_73555, NM(77), SITE(110658))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t165701 = G.COATS4_2481; element(t165701, Jmod(num(get(i_73555, NM(106), SITE(110659))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_73555, NM(108), SITE(110660))) - 2.0)), Value(function(w12001, "", 1, {K_73554, i_73555}, 2))}; call(G.park_2480, undefined, t165700, uint32_t(4)); });
if (truthy(({ const Value t165702[] = {K_73554}; call(G.day13_2545, undefined, t165702, uint32_t(1)); }))) {
(void)({ const Value t165703 = K_73554; ({ const Value t165704[] = {add(get(i_73555, NM(77), SITE(110661)), Value(13.6)), Value((num(get(i_73555, NM(108), SITE(110662))) - 1.6)), ({ Obj* t165705 = object(3); copyInto(t165705, ({ const Value t165706 = K_73554; ({ const Value t165707[] = {get(i_73555, NM(106), SITE(110663))}; invoke(t165706, NM(353), SITE(110664), t165707, uint32_t(1)); }); })); t165705->put(NM(113), TX(625)); t165705->put(NM(114), Value(1.0)); Value{t165705}; })}; invoke(t165703, NM(125), SITE(110665), t165704, uint32_t(3)); }); });
}
(void)({ const Value t165708[] = {K_73554, P14_73557, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165708, uint32_t(6)); });
return undefined;
}
// crawler 85314
Value w12041(const Call& c) { Globals& G = *now_; (void)c;     Value K_73863 = c[0]; Value i_73864 = c[1]; Value T4_73865 = c[2]; 
const Value t166694 = T4_73865; needObject(t166694); Value mat5_73866 = get(t166694, NM(240), SITE(111159)); Value r_73867 = get(t166694, NM(126), SITE(111160)); Value m3_73868 = get(t166694, NM(235), SITE(111161)); Value u_73869 = element(({ const Value t166695[] = {({ Value t166697 = get(K_73863, NM(123), SITE(111162)); add(t166697, Value((num(({ const Value t166696[] = {Value(1.0)}; call(r_73867, undefined, t166696, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2509, undefined, t166695, uint32_t(3)); }), 0.0); Value P14_73870 = ({ const Value t166698[] = {K_73863, ({ Value t166699 = get(T4_73865, NM(83), SITE(111163)); add(t166699, Value((num(u_73869) * num(m3_73868)))); }), add(get(T4_73865, NM(8), SITE(111164)), Value(1.0)), m3_73868, get(T4_73865, NM(48), SITE(111165))}; call(G.pen5_2238, undefined, t166698, uint32_t(5)); }); Value st4_73871 = ({ const Value t166700[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_73866, undefined, t166700, uint32_t(1)); }); Value or_73872 = ({ const Value t166701[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_73866, undefined, t166701, uint32_t(1)); }); Value w_73873 = ({ const Value t166702[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73866, undefined, t166702, uint32_t(1)); });
for (Walk t166703(listed({Value((-17.0)), Value(9.0)})); t166703.next();) { Value x_73874 = t166703.now();
{
(void)({ const Value t166704 = P14_73870; ({ const Value t166705[] = {x_73874, Value(0.4), Value(9.0), Value(3.0), ({ const Value t166706[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_73866, undefined, t166706, uint32_t(1)); })}; invoke(t166704, NM(82), SITE(111166), t166705, uint32_t(5)); }); });
(void)({ const Value t166707 = P14_73870; ({ const Value t166708[] = {listed({listed({listed({add(x_73874, Value(0.6)), Value(1.9)}), listed({add(x_73874, Value(8.4)), Value(1.9)})})}), ({ const Value t166709[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_73866, undefined, t166709, uint32_t(1)); }), Value(1.4)}; invoke(t166707, NM(246), SITE(111167), t166708, uint32_t(3)); }); });
}
}
(void)({ const Value t166710 = P14_73870; ({ const Value t166711[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_73871}; invoke(t166710, NM(82), SITE(111168), t166711, uint32_t(5)); }); });
(void)({ const Value t166712 = P14_73870; ({ const Value t166713[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_73871}; invoke(t166712, NM(82), SITE(111169), t166713, uint32_t(5)); }); });
if (less(m3_73868, Value(0.7), 1)) {
(void)({ const Value t166714 = P14_73870; ({ const Value t166715[] = {({ const Value t166716[] = {P14_73870, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2580, undefined, t166716, uint32_t(6)); }), ({ const Value t166717[] = {K_73863, Value(0.2)}; call(G.dark2_2542, undefined, t166717, uint32_t(2)); }), Value(0.8)}; invoke(t166714, NM(246), SITE(111170), t166715, uint32_t(3)); }); });
}
(void)({ const Value t166718 = P14_73870; ({ const Value t166719[] = {({ Arr* t166720 = array(4); t166720->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t166720->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t166720, ({ const Value t166721 = global(NM(154), SITE(111171)); ({ const Value t166722[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12042, "", 2, {}, 2))}; invoke(t166721, NM(100), SITE(111172), t166722, uint32_t(2)); }); })); spread(t166720, ({ const Value t166723 = global(NM(154), SITE(111173)); ({ const Value t166724[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w12043, "", 2, {}, 2))}; invoke(t166723, NM(100), SITE(111174), t166724, uint32_t(2)); }); })); Value{t166720}; }), st4_73871, Value(Jmax(1.1, (0.9 * num(m3_73868))))}; invoke(t166718, NM(246), SITE(111175), t166719, uint32_t(3)); }); });
(void)({ const Value t166725 = P14_73870; ({ const Value t166726[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_73871, Value(Jmax(1.1, (1.2 * num(m3_73868))))}; invoke(t166725, NM(246), SITE(111176), t166726, uint32_t(3)); }); });
(void)({ const Value t166727 = P14_73870; ({ const Value t166728[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_73872}; invoke(t166727, NM(245), SITE(111177), t166728, uint32_t(2)); }); });
(void)({ const Value t166729 = P14_73870; ({ const Value t166730[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_73873}; invoke(t166729, NM(245), SITE(111178), t166730, uint32_t(2)); }); });
(void)({ const Value t166731 = P14_73870; ({ const Value t166732[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_73873}; invoke(t166731, NM(245), SITE(111179), t166732, uint32_t(2)); }); });
for (Walk t166733(listed({Value((-2.6)), Value(11.9)})); t166733.next();) { Value x_73879 = t166733.now();
{
(void)({ const Value t166734 = P14_73870; ({ const Value t166735[] = {x_73879, Value(15.0), Value(3.9), Value(50.0), w_73873}; invoke(t166734, NM(82), SITE(111180), t166735, uint32_t(5)); }); });
(void)({ const Value t166736 = P14_73870; ({ const Value t166737[] = {listed({listed({x_73879, Value(65.0)}), listed({add(x_73879, Value(1.95)), Value(71.0)}), listed({add(x_73879, Value(3.9)), Value(65.0)})}), w_73873}; invoke(t166736, NM(245), SITE(111181), t166737, uint32_t(2)); }); });
(void)({ const Value t166738 = P14_73870; ({ const Value t166739[] = {x_73879, Value(40.0), Value(3.9), Value(1.4), ({ const Value t166740[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_73866, undefined, t166740, uint32_t(1)); }), Value(false)}; invoke(t166738, NM(82), SITE(111182), t166739, uint32_t(6)); }); });
}
}
(void)({ const Value t166741 = P14_73870; ({ const Value t166742[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t166743[] = {K_73863, Value(0.1)}; call(G.dark2_2542, undefined, t166743, uint32_t(2)); }), Value(false)}; invoke(t166741, NM(245), SITE(111183), t166742, uint32_t(3)); }); });
(void)({ const Value t166744 = P14_73870; ({ const Value t166745[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t166746[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_73866, undefined, t166746, uint32_t(1)); }), Value(false)}; invoke(t166744, NM(245), SITE(111184), t166745, uint32_t(3)); }); });
if (less(get(get(K_73863, NM(171), SITE(111185)), NM(203), SITE(111186)), Value(0.01), 1)) {
{
(void)({ const Value t166747[] = {K_73863, ({ const Value t166748 = P14_73870; ({ const Value t166749[] = {Value(5.0)}; invoke(t166748, NM(83), SITE(111187), t166749, uint32_t(1)); }); }), ({ const Value t166750 = P14_73870; ({ const Value t166751[] = {Value(50.0)}; invoke(t166750, NM(241), SITE(111188), t166751, uint32_t(1)); }); }), Value((56.0 * num(m3_73868))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_73863, NM(171), SITE(111189)), NM(203), SITE(111190)))))}; call(G.glow2_2239, undefined, t166747, uint32_t(6)); });
(void)({ const Value t166752[] = {K_73863, P14_73870, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t166752, uint32_t(4)); });
}
}
return undefined;
}
// function 87480
Value w12232(const Call& c) { (void)c;   const Value s2_74602 = c.fn->held_()[0];  Value h4_74603 = c[0]; 
return Value((less(s2_74602, get(h4_74603, NM(95), SITE(112260)), 3) && less(s2_74602, get(h4_74603, NM(96), SITE(112261)), 2)));
}
// domesNear 87509
Value w12241(const Call& c) { Globals& G = *now_; (void)c;     Value w_74638 = c[0]; Value a2_74639 = c[1]; Value b_74640 = c[2]; 
Value l_74641 = construct(global(NM(454), SITE(112290)), nullptr, uint32_t(0));
for (Walk t168504(listed({a2_74639, Value((num(add(a2_74639, b_74640)) / 2.0)), b_74640})); t168504.next();) { Value s2_74642 = t168504.now();
{
Value c2_74643 = ({ const Value t168505[] = {w_74638, s2_74642}; call(G.chapter_2661, undefined, t168505, uint32_t(2)); });
if (truthy(({ const Value t168509 = ({ const Value t168507 = get(c2_74643, NM(844), SITE(112291)); !truthy(t168507) ? t168507 : Value(less(({ Value t168506 = get(get(c2_74643, NM(844), SITE(112292)), NM(1058), SITE(112293)); add(t168506, get(get(c2_74643, NM(844), SITE(112294)), NM(90), SITE(112295))); }), a2_74639, 1)); }); !truthy(t168509) ? t168509 : Value(less(Value(({ Value t168508 = get(get(c2_74643, NM(844), SITE(112296)), NM(1058), SITE(112297)); (num(t168508) - num(get(get(c2_74643, NM(844), SITE(112298)), NM(90), SITE(112299)))); })), b_74640, 0)); }))) {
(void)({ const Value t168510 = l_74641; ({ const Value t168511[] = {get(c2_74643, NM(844), SITE(112300))}; invoke(t168510, NM(232), SITE(112301), t168511, uint32_t(1)); }); });
}
}
}
return ({ Arr* t168512 = array(1); spread(t168512, l_74641); Value{t168512}; });
}
// terrace 87784
Value w12269(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74776 = c[0]; Value w_74777 = c[1]; Value h4_74778 = c[2]; Value sd_74779 = c[3]; 
Value st4_74781 = ({ Value t168753 = G.STONE3_2687; element(t168753, Jmod(num(add(sd_74779, Value(2.0))), 5.0)); }); double n3_74782 = Jmax(3.0, Jround((num(h4_74778) / 9.0))); double side7_74783 = (less(f12270(1.0, sd_74779), Value(0.33), 0) ? 0.0 : (less(f12270(1.0, sd_74779), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_74785 = 0.0;
for (; (i_74785 < n3_74782); (i_74785 = (i_74785 + 1.0))) {
{
double u_74786 = (i_74785 / n3_74782); double W8_74787 = (num(w_74777) * (1.0 - (0.74 * Jpow(u_74786, 1.1)))); double x_74788 = ((side7_74783 * (num(w_74777) - W8_74787)) * 0.42); double y_74789 = (num(h4_74778) * u_74786); double hh_74790 = (num(h4_74778) / n3_74782);
(void)({ const Value t168755 = B12_74776; ({ const Value t168756[] = {Value((x_74788 - (W8_74787 / 2.0))), Value(y_74789), Value(W8_74787), Value(hh_74790), (truthy(double(i32(i_74785) & i32(1.0))) ? ({ const Value t168757[] = {st4_74781, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc3_2679, undefined, t168757, uint32_t(3)); }) : st4_74781), Value(0.26)}; invoke(t168755, NM(82), SITE(112442), t168756, uint32_t(6)); }); });
(void)({ const Value t168758 = B12_74776; ({ const Value t168759[] = {Value(((x_74788 - (W8_74787 / 2.0)) + 1.0)), Value(((x_74788 + (W8_74787 / 2.0)) - 1.0)), Value((y_74789 + 0.6)), Value(((y_74789 + hh_74790) - 0.4)), Value(3.0), Value((hh_74790 / Jmax(1.0, Jround((hh_74790 / 3.6))))), Value(0.74), Value(0.56), add(sd_74779, Value((i_74785 * 7.0))), Value(0.6)}; invoke(t168758, NM(1605), SITE(112443), t168759, uint32_t(10)); }); });
(void)({ const Value t168760 = B12_74776; ({ const Value t168761[] = {Value((x_74788 - (W8_74787 / 2.0))), Value(((y_74789 + hh_74790) - 0.2)), Value(W8_74787), Value(1.5), add(sd_74779, Value(i_74785)), Value(0.8)}; invoke(t168760, NM(71), SITE(112444), t168761, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 88057
Value w12307(const Call& c) { (void)c;     Value p_75010 = c[0]; 
return element(p_75010, 1.0);
}
// clock 88514
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75279 = c[0]; 
(void)({ const Value t169838 = E2_75279; ({ const Value t169839[] = {TX(8483), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t169838, NM(448), SITE(112911), t169839, uint32_t(5)); }); });
Value h4_75280 = get(get(E2_75279, NM(988), SITE(112912)), NM(102), SITE(112913)); double y_75281 = 13.2; double a2_75282 = ((M_PI / 2.0) - ({ double t169840 = (num(h4_75280) / 12.0); (t169840 * G.TAU46_2698); })); double b_75283 = ((M_PI / 2.0) - ({ double t169841 = Jmod(num(h4_75280), 1.0); (t169841 * G.TAU46_2698); })); double m3_75284 = ({ Value t169843 = get(get(E2_75279, NM(988), SITE(112914)), NM(181), SITE(112915)); (num(t169843) / num(({ Value t169842 = add(get(E2_75279, NM(108), SITE(112916)), Value(1.6)); add(t169842, get(get(E2_75279, NM(988), SITE(112917)), NM(285), SITE(112918))); }))); }); Value P14_75285 = ({ const Value t169844[] = {get(E2_75279, NM(988), SITE(112919)), ({ const Value t169845 = get(E2_75279, NM(988), SITE(112920)); ({ const Value t169846[] = {get(E2_75279, NM(83), SITE(112921)), add(get(E2_75279, NM(108), SITE(112922)), Value(1.6))}; invoke(t169845, NM(296), SITE(112923), t169846, uint32_t(2)); }); }), ({ const Value t169847 = get(E2_75279, NM(988), SITE(112924)); ({ const Value t169848[] = {add(({ const Value t169849 = get(E2_75279, NM(1154), SITE(112925)); ({ const Value t169850[] = {get(E2_75279, NM(83), SITE(112926))}; invoke(t169849, NM(364), SITE(112927), t169850, uint32_t(1)); }); }), Value(0.3)), add(get(E2_75279, NM(108), SITE(112928)), Value(1.6))}; invoke(t169847, NM(297), SITE(112929), t169848, uint32_t(2)); }); }), Value(m3_75284), TX(271)}; call(G.pen5_2238, undefined, t169844, uint32_t(5)); });
(void)({ const Value t169851 = P14_75285; ({ const Value t169852[] = {listed({listed({listed({Value(0.0), Value(y_75281)}), listed({Value((std::cos(a2_75282) * 0.55)), Value((y_75281 + (std::sin(a2_75282) * 0.55)))})})}), TX(8484), Value(Jmax(1.3, (0.1 * m3_75284)))}; invoke(t169851, NM(246), SITE(112930), t169852, uint32_t(3)); }); });
(void)({ const Value t169853 = P14_75285; ({ const Value t169854[] = {listed({listed({listed({Value(0.0), Value(y_75281)}), listed({Value((std::cos(b_75283) * 0.84)), Value((y_75281 + (std::sin(b_75283) * 0.84)))})})}), TX(8484), Value(Jmax(1.0, (0.06 * m3_75284)))}; invoke(t169853, NM(246), SITE(112931), t169854, uint32_t(3)); }); });
if (less(get(E2_75279, NM(923), SITE(112932)), Value(0.5), 1)) {
{
(void)({ const Value t169855 = E2_75279; ({ const Value t169856[] = {Value(1.0), Value(2.6), made(SHAPE(4), {TX(620), Value((-1.0))})}; invoke(t169855, NM(909), SITE(112933), t169856, uint32_t(3)); }); });
(void)({ const Value t169857 = E2_75279; ({ const Value t169858[] = {Value(2.0), Value(3.3), made(SHAPE(4), {TX(470), Value((-1.0))})}; invoke(t169857, NM(909), SITE(112934), t169858, uint32_t(3)); }); });
}
}
return undefined;
}
// function 88757
Value w12390(const Call& c) { Globals& G = *now_; (void)c;     Value e_75390 = c[0]; 
return Value(!truthy(({ const Value t170153 = G.ONCE_2729; ({ const Value t170154[] = {element(e_75390, 0.0)}; invoke(t170153, NM(277), SITE(113150), t170154, uint32_t(1)); }); })));
}
// function 91136
Value w12492(const Call& c) { (void)c;     Value p_75684 = c[0]; 
return ({ const Value t170701 = p_75684; ({ const Value t170702[] = {Value(0.0), Value(4.0)}; invoke(t170701, NM(211), SITE(113503), t170702, uint32_t(2)); }); });
}
// quadOf 91414
Value w12505(const Call& c) { (void)c;     Value K_75751 = c[0]; Value X_75752 = c[1]; 
Value G16_75753 = ({ const Value t170868 = get(K_75751, NM(119), SITE(113577)); ({ const Value t170869[] = {X_75752}; invoke(t170868, NM(40), SITE(113578), t170869, uint32_t(1)); }); }); Value p_75754 = Value(function(w12506, "p", 2, {K_75751, X_75752, G16_75753}, 2));
return made(SHAPE(1875), {G16_75753, p_75754, Value(function(w12507, "quad", 5, {K_75751, p_75754, X_75752, G16_75753}, 2))});
}
// paint 91688
Value w12520(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75791 = c.fn->held_()[0];  Value B12_75793 = c[0]; 
return ({ const Value t170920[] = {B12_75793, Value(function(w12521, "", 1, {w_75791}, 2))}; call(G.onto3_2834, undefined, t170920, uint32_t(2)); });
}
// function 92691
Value w12596(const Call& c) { (void)c;   const Value v_76271 = c.fn->held_()[0];  Value i_76272 = c[0]; 
return ({ const Value t172361[] = {({ const Value t172362 = v_76271; ({ const Value t172363[] = {i_76272, add(i_76272, Value(2.0))}; invoke(t172362, NM(211), SITE(114463), t172363, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(114462)), undefined, t172361, uint32_t(2)); });
}
// H6 93118
double f12616(double x_76367, double W8_76363) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t172633[] = {Value(x_76367), Value(((-W8_76363) * 0.2)), Value(W8_76363)}; call(G.ease_223, undefined, t172633, uint32_t(3)); })), 1.6)));
}
// greenhouse 93284
Value w12631(const Call& c) { Globals& G = *now_; (void)c;     Value K_76490 = c[0]; Value i_76491 = c[1]; Value T4_76492 = c[2]; 
Value P14_76493 = ({ const Value t172932[] = {K_76490, i_76491, T4_76492}; call(G.begin2_2897, undefined, t172932, uint32_t(3)); }); Value mat5_76494 = ({ const Value t172933[] = {K_76490, T4_76492}; call(G.matOf_2914, undefined, t172933, uint32_t(2)); }); Value k_76495 = get(get(K_76490, NM(171), SITE(114785)), NM(203), SITE(114786));
for (Walk t172934(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t172934.next();) { const Value t172935 = listOf(t172934.now()); Value x_76496 = element(t172935, 0.0); Value R3_76497 = element(t172935, 1.0);
(void)f3347(K_76490, P14_76493, x_76496, R3_76497, made(SHAPE(1890), {mat5_76494, add(get(i_76491, NM(106), SITE(114787)), x_76496), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t172936 = P14_76493; ({ const Value t172937[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t172938[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_76494, undefined, t172938, uint32_t(1)); })}; invoke(t172936, NM(82), SITE(114788), t172937, uint32_t(5)); }); });
(void)({ const Value t172939 = P14_76493; ({ const Value t172940[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t172941[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76494, undefined, t172941, uint32_t(1)); }), Value(true)}; invoke(t172939, NM(231), SITE(114789), t172940, uint32_t(5)); }); });
(void)({ const Value t172942 = P14_76493; ({ const Value t172943[] = {TX(8538), Value(30.0), Value(1.6), Value(1.3), ({ const Value t172944 = K_76490; ({ const Value t172945[] = {({ const Value t172946 = K_76490; ({ const Value t172947[] = {({ const Value t172948 = mat5_76494; ({ const Value t172949[] = {G.WHITE22_2887}; invoke(t172948, NM(1630), SITE(114790), t172949, uint32_t(1)); }); }), G.MINT2_2893, Value((0.7 * num(k_76495)))}; invoke(t172946, NM(234), SITE(114791), t172947, uint32_t(3)); }); }), Value(0.95)}; invoke(t172944, NM(233), SITE(114792), t172945, uint32_t(2)); }); })}; invoke(t172942, NM(37), SITE(114793), t172943, uint32_t(5)); }); });
(void)({ const Value t172950[] = {K_76490, add(get(i_76491, NM(77), SITE(114794)), Value(24.0)), Value((num(get(i_76491, NM(108), SITE(114795))) - 2.0)), made(SHAPE(1877), {Value((-1.0)), TX(625), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_2907, undefined, t172950, uint32_t(4)); });
return undefined;
}
// sasa 94267
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77079 = c[0]; 
Value m3_77080 = Value(array());
{ double i_77081 = 0.0;
for (; (i_77081 < 10.0); (i_77081 = (i_77081 + 1.0))) {
{
double a2_77082 = ((-1.1) + ((2.2 * i_77081) / 9.0)); double L3_77083 = (0.5 + (0.45 * num(({ const Value t174083[] = {s2_77079, Value(i_77081)}; call(G.hash_224, undefined, t174083, uint32_t(2)); }))));
(void)({ const Value t174084 = m3_77080; ({ const Value t174085[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((((std::sin(a2_77082) * L3_77083) * 0.6) - 0.05)), Value(((std::cos(a2_77082) * L3_77083) * 0.7))}), listed({Value((std::sin(a2_77082) * L3_77083)), Value((std::cos(a2_77082) * L3_77083))}), listed({Value((((std::sin(a2_77082) * L3_77083) * 0.6) + 0.06)), Value(((std::cos(a2_77082) * L3_77083) * 0.6))})})}; invoke(t174084, NM(2), SITE(115407), t174085, uint32_t(1)); }); });
}
} }
return ({ const Value t174086[] = {m3_77080}; call(G.many3_2248, undefined, t174086, uint32_t(1)); });
}
// lattice2 96024
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value K_77431 = c[0]; Value P14_77432 = c[1]; Value a2_77433 = c[2]; Value b_77434 = c[3]; Value w_77435 = c[4]; Value h4_77436 = c[5]; Value wood4_77437 = c[6]; Value s2_77438 = c[7]; Value t174623 = c[8]; if (t174623.undef()) t174623 = Value(0.16); Value step4_77439 = t174623; 
Value on13_77440 = ({ const Value t174624[] = {K_77431, ({ const Value t174625[] = {s2_77438, Value(5.0)}; call(G.hash_224, undefined, t174625, uint32_t(2)); }), Value(0.4)}; call(G.windows2_2963, undefined, t174624, uint32_t(3)); });
(void)({ const Value t174626 = P14_77432; ({ const Value t174627[] = {a2_77433, b_77434, w_77435, h4_77436, ({ const Value t174628 = K_77431; ({ const Value t174629[] = {({ const Value t174630 = K_77431; ({ const Value t174631[] = {({ const Value t174632 = get(K_77431, NM(171), SITE(115659)); ({ const Value t174633[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t174632, NM(267), SITE(115660), t174633, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_77440)))}; invoke(t174630, NM(234), SITE(115661), t174631, uint32_t(3)); }); })}; invoke(t174628, NM(233), SITE(115662), t174629, uint32_t(1)); }); })}; invoke(t174626, NM(82), SITE(115663), t174627, uint32_t(5)); }); });
Value l_77441 = Value(array()); double n3_77442 = Jmax(4.0, ({ double t174634 = Jround((num(w_77435) / num(step4_77439))); Jmin(t174634, Jround(((num(w_77435) * num(get(P14_77432, NM(235), SITE(115664)))) / 2.6))); }));
{ double e_77443 = 0.0;
for (; (e_77443 <= n3_77442); (e_77443 = (e_77443 + 1.0))) {
(void)({ const Value t174636 = l_77441; ({ const Value t174637[] = {listed({listed({add(a2_77433, Value(((num(w_77435) * e_77443) / n3_77442))), b_77434}), listed({add(a2_77433, Value(((num(w_77435) * e_77443) / n3_77442))), add(b_77434, h4_77436)})})}; invoke(t174636, NM(2), SITE(115665), t174637, uint32_t(1)); }); });
} }
(void)({ const Value t174638 = l_77441; ({ const Value t174639[] = {listed({listed({a2_77433, add(b_77434, Value((num(h4_77436) * 0.6)))}), listed({add(a2_77433, w_77435), add(b_77434, Value((num(h4_77436) * 0.6)))})})}; invoke(t174638, NM(2), SITE(115666), t174639, uint32_t(1)); }); });
(void)({ const Value t174640 = P14_77432; ({ const Value t174641[] = {l_77441, wood4_77437, Value(Jmax(0.7, (0.06 * num(get(P14_77432, NM(235), SITE(115667))))))}; invoke(t174640, NM(246), SITE(115668), t174641, uint32_t(3)); }); });
return undefined;
}
// px3 97109
Value f12854(Value X_77689, Value K_77674, Value z_77679) { 
return ({ const Value t175232 = K_77674; ({ const Value t175233[] = {X_77689, z_77679}; invoke(t175232, NM(296), SITE(115987), t175233, uint32_t(2)); }); });
}
// y 97337
double f12877(double u_77862, Value K_77852) { 
return ((14.0 - (5.0 * std::sin((u_77862 * M_PI)))) + (0.2 * std::sin(((num(get(K_77852, NM(123), SITE(116215))) * 0.9) + (u_77862 * 6.0)))));
}
// stagehall 97699
Value w12906(const Call& c) { Globals& G = *now_; (void)c;     Value K_78108 = c[0]; Value i_78109 = c[1]; Value T4_78110 = c[2]; 
Value P14_78111 = ({ const Value t176526[] = {K_78108, T4_78110}; call(G.at6_3069, undefined, t176526, uint32_t(2)); }); Value q2_78112 = ({ const Value t176527[] = {K_78108}; call(G.near6_2235, undefined, t176527, uint32_t(1)); }); Value wood4_78113 = ({ const Value t176528[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_78112, undefined, t176528, uint32_t(1)); }); Value l_78114 = Value(array());
(void)({ const Value t176529[] = {K_78108, P14_78111, ({ const Value t176530 = global(NM(154), SITE(116644)); ({ const Value t176531[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12907, "", 2, {T4_78110}, 2))}; invoke(t176530, NM(100), SITE(116645), t176531, uint32_t(2)); }); }), get(i_78109, NM(106), SITE(116646))}; call(G.trees_3074, undefined, t176529, uint32_t(4)); });
(void)({ const Value t176532 = P14_78111; ({ const Value t176533[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t176534[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_78112, undefined, t176534, uint32_t(1)); })}; invoke(t176532, NM(82), SITE(116647), t176533, uint32_t(5)); }); });
{ double e_78117 = 0.0;
for (; (e_78117 <= 9.0); (e_78117 = (e_78117 + 1.0))) {
(void)({ const Value t176536 = l_78114; ({ const Value t176537[] = {listed({listed({Value(((-18.0) + (e_78117 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_78117 * 4.0))), Value(13.0)})})}; invoke(t176536, NM(2), SITE(116648), t176537, uint32_t(1)); }); });
} }
for (Walk t176538(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t176538.next();) { Value y_78118 = t176538.now();
(void)({ const Value t176539 = l_78114; ({ const Value t176540[] = {listed({listed({Value((-18.0)), y_78118}), listed({Value(18.0), y_78118})})}; invoke(t176539, NM(2), SITE(116649), t176540, uint32_t(1)); }); });
}
(void)({ const Value t176541 = P14_78111; ({ const Value t176542[] = {l_78114, wood4_78113, Value(Jmax(1.3, (0.6 * num(get(P14_78111, NM(235), SITE(116650))))))}; invoke(t176541, NM(246), SITE(116651), t176542, uint32_t(3)); }); });
(void)({ const Value t176543 = P14_78111; ({ const Value t176544[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_78113}; invoke(t176543, NM(82), SITE(116652), t176544, uint32_t(5)); }); });
(void)({ const Value t176545 = P14_78111; ({ const Value t176546[] = {({ Arr* t176547 = array(2); t176547->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t176547, ({ const Value t176548 = global(NM(154), SITE(116653)); ({ const Value t176549[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w12908, "", 2, {}, 2))}; invoke(t176548, NM(100), SITE(116654), t176549, uint32_t(2)); }); })); Value{t176547}; }), wood4_78113, Value(1.2)}; invoke(t176545, NM(246), SITE(116655), t176546, uint32_t(3)); }); });
(void)({ const Value t176550 = get(K_78108, NM(128), SITE(116656)); invoke(t176550, NM(31), SITE(116657), nullptr, uint32_t(0)); });
(void)({ const Value t176551 = get(K_78108, NM(128), SITE(116658)); ({ const Value t176552[] = {Value(0.0), Value(((-13.4) * num(get(P14_78111, NM(235), SITE(116659)))))}; invoke(t176551, NM(180), SITE(116660), t176552, uint32_t(2)); }); });
(void)f3543(K_78108, P14_78111, 0.0, 27.0, made(SHAPE(1915), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t176553 = get(K_78108, NM(128), SITE(116661)); invoke(t176553, NM(38), SITE(116662), nullptr, uint32_t(0)); });
if (less(({ const Value t176554[] = {K_78108}; call(G.eve3_2962, undefined, t176554, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176555[] = {K_78108, P14_78111, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_2967, undefined, t176555, uint32_t(8)); });
}
if (less(get(get(K_78108, NM(171), SITE(116663)), NM(263), SITE(116664)), Value(0.3), 1)) {
{ double e_78121 = 0.0;
for (; (e_78121 < 8.0); (e_78121 = (e_78121 + 1.0))) {
(void)({ const Value t176557 = P14_78111; ({ const Value t176558[] = {listed({listed({listed({({ double t176561 = ((-16.0) + (e_78121 * 4.4)); add(Value(t176561), ({ const Value t176559 = T4_78110; ({ const Value t176560[] = {Value(e_78121)}; invoke(t176559, NM(126), SITE(116665), t176560, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t176564 = ((-16.0) + (e_78121 * 4.4)); add(Value(t176564), ({ const Value t176562 = T4_78110; ({ const Value t176563[] = {Value(e_78121)}; invoke(t176562, NM(126), SITE(116666), t176563, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t176565[] = {({ Value t176566 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t176566, Jmod(e_78121, 3.0)); })}; call(q2_78112, undefined, t176565, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_78111, NM(235), SITE(116667))))))}; invoke(t176557, NM(246), SITE(116668), t176558, uint32_t(3)); }); });
} }
}
return undefined;
}
// step3 98161
Value w12946(const Call& c) { (void)c;     Value u_78371 = c[0]; 
return Value(((num(u_78371) / 0.72) * M_PI));
}
// yatai 98746
Value w13014(const Call& c) { Globals& G = *now_; (void)c;     Value K_78807 = c[0]; Value q2_78808 = c[1]; Value T4_78809 = c[2]; 
Value P14_78810 = ({ const Value t178472[] = {K_78807, T4_78809}; call(G.at7_3108, undefined, t178472, uint32_t(2)); }); Value f3_78811 = ({ const Value t178473[] = {K_78807}; call(G.near6_2235, undefined, t178473, uint32_t(1)); }); Value red_78812 = ({ Value t178475 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t178475, ({ const Value t178474[] = {get(q2_78808, NM(110), SITE(117712)), Value(3.0)}; call(G.mod2_3016, undefined, t178474, uint32_t(2)); })); }); const Value t178478 = listOf(({ Value t178477 = listed({listed({TX(2217), Value(1.0)}), listed({TX(8666), Value(0.0)}), listed({TX(2219), Value(1.0)}), listed({TX(8667), Value(0.0)})}); element(t178477, ({ const Value t178476[] = {get(q2_78808, NM(110), SITE(117713)), Value(4.0)}; call(G.mod2_3016, undefined, t178476, uint32_t(2)); })); })); Value name_78813 = element(t178478, 0.0); Value big3_78814 = element(t178478, 1.0);
(void)({ const Value t178479 = T4_78809; ({ const Value t178480[] = {get(T4_78809, NM(7), SITE(117714)), get(T4_78809, NM(8), SITE(117715)), Value(2.4)}; invoke(t178479, NM(315), SITE(117716), t178480, uint32_t(3)); }); });
(void)({ const Value t178481 = P14_78810; ({ const Value t178482[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t178483[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_78811, undefined, t178483, uint32_t(1)); }), Value(1.6)}; invoke(t178481, NM(246), SITE(117717), t178482, uint32_t(3)); }); });
(void)({ const Value t178484 = P14_78810; ({ const Value t178485[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t178486[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_78811, undefined, t178486, uint32_t(1)); })}; invoke(t178484, NM(82), SITE(117718), t178485, uint32_t(5)); }); });
(void)({ const Value t178487 = P14_78810; ({ const Value t178488[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t178489[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_78811, undefined, t178489, uint32_t(1)); })}; invoke(t178487, NM(245), SITE(117719), t178488, uint32_t(2)); }); });
(void)({ const Value t178490[] = {K_78807, P14_78810, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_78812, name_78813}; call(G.noren_2976, undefined, t178490, uint32_t(8)); });
for (Walk t178491(listed({Value((-2.5)), Value(2.5)})); t178491.next();) { Value a2_78815 = t178491.now();
(void)({ const Value t178492[] = {K_78807, P14_78810, a2_78815, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_2975, undefined, t178492, uint32_t(7)); });
}
if (less(({ const Value t178493[] = {K_78807}; call(G.eve3_2962, undefined, t178493, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t178494[] = {K_78807, ({ const Value t178495 = P14_78810; ({ const Value t178496[] = {Value(0.0)}; invoke(t178495, NM(83), SITE(117720), t178496, uint32_t(1)); }); }), ({ const Value t178497 = P14_78810; ({ const Value t178498[] = {Value(1.5)}; invoke(t178497, NM(241), SITE(117721), t178498, uint32_t(1)); }); }), Value((3.6 * num(get(P14_78810, NM(235), SITE(117722))))), G.WARM22_2943, Value((0.75 * num(({ const Value t178499[] = {K_78807}; call(G.eve3_2962, undefined, t178499, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t178494, uint32_t(6)); });
}
(void)({ const Value t178500[] = {K_78807, P14_78810, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_78808, NM(110), SITE(117723))}; call(G.steam_3011, undefined, t178500, uint32_t(8)); });
(void)({ const Value t178501 = K_78807; ({ const Value t178502[] = {add(get(q2_78808, NM(77), SITE(117724)), Value(0.4)), add(get(q2_78808, NM(108), SITE(117725)), Value(0.5)), ({ Obj* t178503 = object(6); copyInto(t178503, ({ const Value t178504 = K_78807; ({ const Value t178505[] = {get(q2_78808, NM(110), SITE(117726))}; invoke(t178504, NM(353), SITE(117727), t178505, uint32_t(1)); }); })); t178503->put(NM(130), TX(7371)); t178503->put(NM(143), Value(1.0)); t178503->put(NM(144), TX(2097)); t178503->put(NM(113), TX(625)); t178503->put(NM(123), get(K_78807, NM(123), SITE(117728))); Value{t178503}; })}; invoke(t178501, NM(125), SITE(117729), t178502, uint32_t(3)); }); });
{ double e_78816 = 0.0;
for (; (e_78816 < 3.0); (e_78816 = (e_78816 + 1.0))) {
(void)({ const Value t178507 = K_78807; ({ const Value t178508[] = {Value(({ double t178509 = (num(get(q2_78808, NM(77), SITE(117730))) - 1.4); (t178509 + (e_78816 * 1.2)); })), Value((num(get(q2_78808, NM(108), SITE(117731))) - 0.35)), ({ Obj* t178510 = object(4); copyInto(t178510, ({ const Value t178511 = K_78807; ({ const Value t178512[] = {({ Value t178513 = add(get(q2_78808, NM(110), SITE(117732)), Value(3.0)); add(t178513, Value(e_78816)); })}; invoke(t178511, NM(353), SITE(117733), t178512, uint32_t(1)); }); })); t178510->put(NM(113), (truthy(big3_78814) ? TX(866) : TX(61))); t178510->put(NM(538), (truthy(big3_78814) ? TX(1044) : ({ 0.0; undefined; }))); t178510->put(NM(114), Value((truthy(double(i32(e_78816) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t178510}; })}; invoke(t178507, NM(125), SITE(117734), t178508, uint32_t(3)); }); });
} }
return undefined;
}
// surfers 98912
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value K_78923 = c[0]; Value q2_78924 = c[1]; Value T4_78925 = c[2]; 
(void)({ const Value t178835[] = {K_78923, get(q2_78924, NM(77), SITE(117961)), get(q2_78924, NM(108), SITE(117962)), get(q2_78924, NM(110), SITE(117963)), Value(40.0), Value(1.1), Value(object()), Value(function(w13031, "", 3, {K_78923, q2_78924, T4_78925}, 2))}; call(G.goes_3073, undefined, t178835, uint32_t(8)); });
return undefined;
}
// lanternrow 99110
Value w13056(const Call& c) { Globals& G = *now_; (void)c;     Value K_79081 = c[0]; Value q2_79082 = c[1]; Value T4_79083 = c[2]; 
Value P14_79084 = ({ const Value t179251[] = {K_79081, T4_79083}; call(G.at7_3108, undefined, t179251, uint32_t(2)); }); double n3_79085 = 7.0; Value w_79086 = ({ const Value t179252[] = {listed({TX(2283), TX(2248), TX(2275), TX(2)}), ({ const Value t179253 = T4_79083; ({ const Value t179254[] = {Value(1.0)}; invoke(t179253, NM(126), SITE(118157), t179254, uint32_t(1)); }); })}; call(G.pickOf2_3017, undefined, t179252, uint32_t(2)); });
(void)({ const Value t179255 = P14_79084; ({ const Value t179256[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t179257 = global(NM(154), SITE(118158)); ({ const Value t179258[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w13057, "", 2, {}, 2))}; invoke(t179257, NM(100), SITE(118159), t179258, uint32_t(2)); }); })}), ({ const Value t179260 = ({ const Value t179259[] = {K_79081}; call(G.near6_2235, undefined, t179259, uint32_t(1)); }); ({ const Value t179261[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t179260, undefined, t179261, uint32_t(1)); }); }), Value(1.1)}; invoke(t179255, NM(246), SITE(118160), t179256, uint32_t(3)); }); });
{ double e_79089 = 0.0;
for (; (e_79089 < n3_79085); (e_79089 = (e_79089 + 1.0))) {
{
double a2_79090 = ((-5.2) + ((e_79089 * 10.4) / (n3_79085 - 1.0))); double y_79091 = (3.3 - (0.5 * std::sin((((a2_79090 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t179263[] = {K_79081, P14_79084, Value(a2_79090), Value((y_79091 - 0.5)), Value(0.55), Value(0.8), w_79086, (less(({ const Value t179264 = T4_79083; ({ const Value t179265[] = {Value(2.0)}; invoke(t179264, NM(126), SITE(118161), t179265, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t179266 = T4_79083; ({ const Value t179267[] = {Value(2.0)}; invoke(t179266, NM(126), SITE(118162), t179267, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_2975, undefined, t179263, uint32_t(9)); });
}
} }
return undefined;
}
// function 99385
Value w13082(const Call& c) { (void)c;   const Value P14_79222 = c.fn->held_()[0]; const Value K_79217 = c.fn->held_()[1]; const Value T4_79220 = c.fn->held_()[2];  const Value t179667 = listOf(c[0]); Value t_79228 = element(t179667, 0.0); Value p_79229 = element(t179667, 1.0); Value q2_79230 = element(t179667, 2.0); Value e_79231 = c[1]; 
double y_79232 = (4.9 - (num(e_79231) * 1.14));
(void)({ const Value t179668 = P14_79222; ({ const Value t179669[] = {Value((-1.7)), Value(y_79232), Value(3.4), Value(1.06), f13080(listed({Value(24.0), Value(26.0), Value(30.0)}), K_79217, T4_79220)}; invoke(t179668, NM(82), SITE(118391), t179669, uint32_t(5)); }); });
(void)({ const Value t179670 = P14_79222; ({ const Value t179671[] = {t_79228, Value((-1.55)), Value((y_79232 + 0.34)), Value(0.32), ({ const Value t179672 = K_79217; ({ const Value t179673[] = {q2_79230, Value(1.0)}; invoke(t179672, NM(233), SITE(118392), t179673, uint32_t(2)); }); }), TX(12)}; invoke(t179670, NM(37), SITE(118393), t179671, uint32_t(6)); }); });
(void)({ const Value t179674 = P14_79222; ({ const Value t179675[] = {f13081(p_79229), Value(1.55), Value((y_79232 + 0.18)), Value(0.78), ({ const Value t179676 = K_79217; ({ const Value t179677[] = {listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.98)}; invoke(t179676, NM(233), SITE(118394), t179677, uint32_t(2)); }); }), TX(9)}; invoke(t179674, NM(37), SITE(118395), t179675, uint32_t(6)); }); });
return undefined;
}
// wet7 101438
bool f13225(Value z_79770, double a2_79763, Value b_79764, Value c2_79761) { 
{ double X_79771 = a2_79763;
for (; less(Value(X_79771), b_79764, 2); (void)(X_79771 = (X_79771 + 150.0))) {
{
Value p_79772 = ({ Obj* t180514 = object(2); t180514->put(NM(77), Value(X_79771)); copyInto(t180514, ({ const Value t180515 = get(c2_79761, NM(122), SITE(118992)); ({ const Value t180516[] = {Value(X_79771), Value(object())}; invoke(t180515, NM(981), SITE(118993), t180516, uint32_t(2)); }); })); Value{t180514}; }); Value h4_79773 = ({ const Value t180517 = c2_79761; ({ const Value t180518[] = {Value(X_79771), z_79770}; invoke(t180517, NM(12), SITE(118994), t180518, uint32_t(2)); }); });
(void)({ p_79772; undefined; });
if (!equal(({ const Value t180519 = c2_79761; ({ const Value t180520[] = {Value(X_79771), z_79770, h4_79773}; invoke(t180519, NM(1471), SITE(118995), t180520, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// truck 102983
Value w13312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80309 = c[0]; Value d_80310 = c[1]; Value c2_80311 = c[2]; 
(void)({ const Value t181274 = self; ({ const Value t181275[] = {X_80309, d_80310}; invoke(t181274, NM(53), SITE(119466), t181275, uint32_t(2)); }); });
(void)({ const Value t181276 = self; ({ const Value t181277[] = {X_80309, d_80310, c2_80311, Value(6.2), Value(2.75)}; invoke(t181276, NM(1693), SITE(119467), t181277, uint32_t(5)); }); });
(void)({ const Value t181278 = self; ({ const Value t181279[] = {add(X_80309, Value(0.9)), add(X_80309, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_80310) - 0.025)), ({ const Value t181280[] = {get(G.C2_3305, NM(203), SITE(119468)), Value(1.1)}; call(G.dim6_3304, undefined, t181280, uint32_t(2)); })}; invoke(t181278, NM(341), SITE(119469), t181279, uint32_t(6)); }); });
(void)({ const Value t181281 = self; ({ const Value t181282[] = {add(X_80309, Value(0.9)), add(X_80309, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_80310) - 0.035)), get(G.C2_3305, NM(257), SITE(119470)), Value(2.0)}; invoke(t181281, NM(341), SITE(119471), t181282, uint32_t(7)); }); });
(void)({ const Value t181283 = self; ({ const Value t181284[] = {add(X_80309, Value(0.8)), add(X_80309, Value(3.8)), Value((num(d_80310) - 1.0)), Value((num(d_80310) - 0.02)), Value(2.3), Value(2.45), ({ const Value t181285[] = {({ const Value t181286 = self; ({ const Value t181287[] = {G.TENTS_3306}; invoke(t181286, NM(919), SITE(119472), t181287, uint32_t(1)); }); }), Value(1.0)}; call(G.dim6_3304, undefined, t181285, uint32_t(2)); })}; invoke(t181283, NM(418), SITE(119473), t181284, uint32_t(7)); }); });
(void)({ const Value t181288 = self; ({ const Value t181289[] = {add(X_80309, Value(0.8)), add(X_80309, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_80310) - 0.22)), get(G.C2_3305, NM(1698), SITE(119474))}; invoke(t181288, NM(341), SITE(119475), t181289, uint32_t(6)); }); });
(void)({ const Value t181290 = self; ({ const Value t181291[] = {add(X_80309, Value(1.7)), add(d_80310, Value(0.1)), Value(0.92)}; invoke(t181290, NM(1658), SITE(119476), t181291, uint32_t(3)); }); });
(void)({ const Value t181292 = get(self, NM(258), SITE(119477)); ({ const Value t181293[] = {made(SHAPE(1942), {add(X_80309, Value(2.3)), Value((num(d_80310) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t181292, NM(2), SITE(119478), t181293, uint32_t(1)); }); });
return undefined;
}
// put6 104157
Value f13420(double w_81073, Value fn_81074, Box* x_81056, Value g_81053) { 
while (!({ Value t183303 = x_81056->v; f13417(t183303, add(x_81056->v, Value(w_81073)), g_81053); })) {
(void)(x_81056->v = add(x_81056->v, Value(1.5)));
}
(void)({ const Value t183304[] = {x_81056->v}; call(fn_81074, undefined, t183304, uint32_t(1)); });
(void)(x_81056->v = add(x_81056->v, Value((w_81073 + 1.0))));
return undefined;
}
// function 105582
Value w13492(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G16_81359 = c.fn->held_()[0]; const Value pick7_81358 = c.fn->held_()[1]; const Value K_81356 = c.fn->held_()[2]; const Value name_81357 = c.fn->held_()[3];  Value c2_81360 = c[0]; 
Box* see3_81364 = box();
Value l_81361 = element(G16_81359, Jmod(num(pick7_81358), num(lengthOf(G16_81359, SITE(120839))))); Value sh3_81362 = ({ const Value t183972 = get(l_81361, NM(553), SITE(120840)); truthy(t183972) ? t183972 : l_81361; });
Box* W8_81363 = box(Value(1.0));
see3_81364->v = Value(function(w13493, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_81364), 0), Value(reinterpret_cast<uint64_t>(W8_81363), 0)}, 2));
(void)f13493(sh3_81362, see3_81364, W8_81363);
(void)({ const Value t183973 = W8_81363->v; set(self, NM(299), t183973, SITE(120841)); t183973; });
double k_81365 = (({ double t183974 = G.CELL13_3371; (t183974 / num(W8_81363->v)); }) * 0.97);
(void)({ const Value t183975 = c2_81360; ({ const Value t183976[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t183975, NM(1039), SITE(120842), t183976, uint32_t(6)); }); });
(void)({ const Value t183977 = c2_81360; invoke(t183977, NM(159), SITE(120843), nullptr, uint32_t(0)); });
(void)({ const Value t183978 = K_81356; ({ const Value t183979[] = {c2_81360, l_81361, Value((G.CELL13_3371 / 2.0)), Value((G.CELL13_3371 - 1.0)), Value(k_81365)}; invoke(t183978, NM(278), SITE(120844), t183979, uint32_t(5)); }); });
Value g_81366 = ({ const Value t183980 = c2_81360; ({ const Value t183981[] = {Value(0.0), Value(G.CELL13_3371), Value(0.0), Value((G.CELL13_3371 - k_81365))}; invoke(t183980, NM(265), SITE(120845), t183981, uint32_t(4)); }); });
(void)({ const Value t183982 = g_81366; ({ const Value t183983[] = {Value(0.0), TX(8766)}; invoke(t183982, NM(43), SITE(120846), t183983, uint32_t(2)); }); });
(void)({ const Value t183984 = g_81366; ({ const Value t183985[] = {Value(0.5), TX(8767)}; invoke(t183984, NM(43), SITE(120847), t183985, uint32_t(2)); }); });
(void)({ const Value t183986 = g_81366; ({ const Value t183987[] = {Value(1.0), TX(1357)}; invoke(t183986, NM(43), SITE(120848), t183987, uint32_t(2)); }); });
(void)({ const Value t183988 = g_81366; set(c2_81360, NM(25), t183988, SITE(120849)); t183988; });
(void)({ const Value t183989 = c2_81360; invoke(t183989, NM(161), SITE(120850), nullptr, uint32_t(0)); });
Value w_81367 = ({ const Value t183990[] = {name_81357, l_81361}; call(G.workOf_376, undefined, t183990, uint32_t(2)); });
if (truthy(w_81367)) {
{
(void)f13494(get(w_81367, NM(206), SITE(120851)), TX(8768), 1.0, c2_81360, k_81365);
(void)f13494(get(w_81367, NM(203), SITE(120852)), TX(8769), 0.5, c2_81360, k_81365);
(void)f13494(element(get(w_81367, NM(204), SITE(120853)), 1.0), TX(1357), 0.55, c2_81360, k_81365);
(void)f13494(element(get(w_81367, NM(205), SITE(120854)), 1.0), TX(1357), 0.5, c2_81360, k_81365);
}
}
if (!truthy(get(G16_81359, NM(276), SITE(120855)))) {
{
(void)({ const Value t183991 = TX(8770); set(c2_81360, NM(158), t183991, SITE(120856)); t183991; });
(void)({ const double t183992 = 1.0; set(c2_81360, NM(162), Value(t183992), SITE(120857)); t183992; });
(void)({ const Value t183993 = c2_81360; invoke(t183993, NM(163), SITE(120858), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 105799
Value w13522(const Call& c) { (void)c;     Value q2_81541 = c[0]; 
return made(SHAPE(452), {get(q2_81541, NM(95), SITE(121094)), get(q2_81541, NM(96), SITE(121095))});
}
// function 105908
Value w13548(const Call& c) { (void)c;     Value p_81670 = c[0]; Value q3_81671 = c[1]; 
return Value(({ Value t184487 = get(p_81670, NM(95), SITE(121277)); (num(t184487) - num(get(q3_81671, NM(95), SITE(121278)))); }));
}
// q2 105945
Value w13553(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_81695 = c.fn->held_()[0];  Value p_81701 = c[0]; Value k_81702 = c[1]; 
return ({ const Value t184516 = get(self, NM(857), SITE(121293)); ({ const Value t184517[] = {element(p_81701, 0.0), element(p_81701, 1.0), element(p_81701, 2.0), Value(0.0), Value(0.0), Value((num(element(col_81695, 0.0)) / 255.0)), Value((num(element(col_81695, 1.0)) / 255.0)), Value((num(element(col_81695, 2.0)) / 255.0)), k_81702}; invoke(t184516, NM(2), SITE(121294), t184517, uint32_t(9)); }); });
}
// v 106877
double f13767(Value h4_82795, Value d_82773, Value NH2_82764) { 
return (num(({ Value t186137 = get(d_82773, NM(8), SITE(122385)); add(t186137, Value(({ double t186136 = (num(element(get(d_82773, NM(82), SITE(122386)), 3.0)) - num(h4_82795)); (t186136 * num(get(d_82773, NM(554), SITE(122387)))); }))); })) / num(NH2_82764));
}
// constructor 106900
Value w13770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_82812 = c[0]; Value id_82813 = c[1]; Value q2_82814 = c[2]; 
(void)({ const Value t186145[] = {M7_82812, id_82813, q2_82814}; superCall(self, c.fn, t186145, uint32_t(3), fresh); });
(void)({ const double t186146 = (G.SHEET_3379 / 2.0); set(self, NM(3148), Value(t186146), SITE(122393)); t186146; });
return self;
}
// v 106961
Value w13788(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_82904 = c.fn->held_()[0];  Value h4_82915 = c[0]; 
return Value(({ Value t186243 = ({ Value t186242 = get(d_82904, NM(8), SITE(122481)); add(t186242, Value(({ double t186241 = (num(element(get(d_82904, NM(82), SITE(122482)), 3.0)) - num(h4_82915)); (t186241 * num(get(d_82904, NM(554), SITE(122483)))); }))); }); (num(t186243) / num(get(self, NM(3148), SITE(122484)))); }));
}
// ccw 107399
Value w13805(const Call& c) { Globals& G = *now_; (void)c;     Value p_82979 = c[0]; 
return (less(({ const Value t186351[] = {p_82979}; call(G.area4_3402, undefined, t186351, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t186350 = ({ const Value t186349 = p_82979; invoke(t186349, NM(211), SITE(122564), nullptr, uint32_t(0)); }); invoke(t186350, NM(201), SITE(122565), nullptr, uint32_t(0)); }) : p_82979);
}
// beside3 107798
Value w13821(const Call& c) { Globals& G = *now_; (void)c;     Value p_83038 = c[0]; Value l_83039 = c[1]; 
double g_83040 = 1000000000.0; double y02_83041 = 1000000000.0; double y12_83042 = (-1000000000.0);
for (Walk t186467(p_83038); t186467.next();) { Value q2_83043 = t186467.now();
{
(void)(y02_83041 = ({ double t186468 = y02_83041; Jmin(t186468, num(element(q2_83043, 1.0))); }));
(void)(y12_83042 = ({ double t186469 = y12_83042; Jmax(t186469, num(element(q2_83043, 1.0))); }));
}
}
{ double e_83044 = 0.0;
for (; (e_83044 < 4.0); (e_83044 = (e_83044 + 1.0))) {
{
Value s2_83045 = ({ const Value t186471[] = {p_83038, ({ const Value t186472[] = {({ const Value t186473[] = {element(l_83039, 1.0), element(l_83039, 3.0), Value((e_83044 / 3.0))}; call(G.mix3_221, undefined, t186473, uint32_t(3)); }), Value((y02_83041 + 0.01)), Value((y12_83042 - 0.01))}; call(G.clamp4_220, undefined, t186472, uint32_t(3)); })}; call(G.span5_3403, undefined, t186471, uint32_t(2)); });
if (truthy(s2_83045)) {
(void)(g_83040 = ({ double t186481 = g_83040; Jmin(t186481, ({ double t186480 = ({ double t186476 = ({ Value t186474 = element(s2_83045, 0.0); (num(t186474) - num(element(l_83039, 2.0))); }); Jmax(Jmax(0.0, t186476), ({ Value t186475 = element(l_83039, 0.0); (num(t186475) - num(element(s2_83045, 1.0))); })); }); Jhypot(t186480, ({ double t186479 = ({ double t186477 = y02_83041; (t186477 - num(element(l_83039, 3.0))); }); Jmax(Jmax(0.0, t186479), ({ Value t186478 = element(l_83039, 1.0); (num(t186478) - y12_83042); })); })); })); }));
}
}
} }
return Value(g_83040);
}
// call 108471
Value w13861(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83092 = c[0]; Value phase2_83093 = c[1]; 
return (less(phase2_83093, Value(1.0), 3) ? TX(2448) : (less(pos_83092, Value(G.WIDE9_3446), 3) ? TX(662) : (less(pos_83092, Value((-G.EARLY_3447)), 3) ? TX(2447) : (less(pos_83092, Value((-1.5)), 1) ? TX(678) : TX(1348)))));
}
// fly 108897
Value w13888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_83217 = c[0]; 
Value g_83218 = get(self, NM(3158), SITE(122847)); double X_83219 = ({ Value t186871 = ({ Value t186869 = get(self, NM(532), SITE(122848)); add(t186869, get(self, NM(237), SITE(122849))); }); (num(t186871) - (num(({ const Value t186870 = get(c2_83217, NM(181), SITE(122850)); truthy(t186870) ? t186870 : Value(0.0); })) * 0.3)); }); Value h4_83220 = get(c2_83217, NM(1307), SITE(122851)); Value k_83221 = get(self, NM(56), SITE(122852)); Value v_83222 = get(c2_83217, NM(167), SITE(122853)); double many4_83223 = Jmin(1.0, num(h4_83220)); bool boxy_83224 = (equal(k_83221, TX(2977)) || equal(k_83221, TX(1285)));
if ((less(get(c2_83217, NM(1829), SITE(122854)), Value(35.0), 1) && (((equal(k_83221, TX(2525)) || boxy_83224) || equal(k_83221, TX(8796))) || equal(k_83221, TX(8797))))) {
{ double n3_83225 = 0.0;
for (; (n3_83225 < ((16.0 * many4_83223) + 4.0)); (n3_83225 = (n3_83225 + 1.0))) {
(void)({ const Value t186873 = self; ({ const Value t186874[] = {get(G.BIT_3472, NM(266), SITE(122855)), Value(((X_83219 - 1.2) + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t186876 = get(g_83218, NM(428), SITE(122856)); (num(t186876) * num(({ const Value t186875[] = {Value(0.65), Value(0.95)}; call(G.between3_3466, undefined, t186875, uint32_t(2)); }))); })), Value((num(({ const Value t186877[] = {Value((-0.06)), Value(0.34)}; call(G.between3_3466, undefined, t186877, uint32_t(2)); })) * num(v_83222))), ({ const Value t186878[] = {Value(0.5), Value(4.5)}; call(G.between3_3466, undefined, t186878, uint32_t(2)); }), ({ const Value t186879[] = {Value(0.025), Value(0.06)}; call(G.between3_3466, undefined, t186879, uint32_t(2)); }), Value(0.02)}; invoke(t186873, NM(3159), SITE(122857), t186874, uint32_t(7)); }); });
} }
}
if (less(get(c2_83217, NM(1829), SITE(122858)), Value(12.0), 1)) {
{ double n3_83226 = 0.0;
for (; (n3_83226 < ((9.0 * many4_83223) + 1.0)); (n3_83226 = (n3_83226 + 1.0))) {
(void)({ const Value t186881 = self; ({ const Value t186882[] = {get(G.BIT_3472, NM(3156), SITE(122859)), Value(((X_83219 - 0.1) - (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t186883[] = {Value(0.2), Value(0.8)}; call(G.between3_3466, undefined, t186883, uint32_t(2)); }), Value((num(({ const Value t186884[] = {Value((-0.13)), Value(0.22)}; call(G.between3_3466, undefined, t186884, uint32_t(2)); })) * num(v_83222))), ({ const Value t186885[] = {Value(1.0), Value((3.0 + (4.0 * many4_83223)))}; call(G.between3_3466, undefined, t186885, uint32_t(2)); }), ({ const Value t186886[] = {Value(0.06), Value(0.26)}; call(G.between3_3466, undefined, t186886, uint32_t(2)); }), ({ const Value t186887[] = {Value(0.03), Value(0.1)}; call(G.between3_3466, undefined, t186887, uint32_t(2)); })}; invoke(t186881, NM(3159), SITE(122860), t186882, uint32_t(7)); }); });
} }
}
{ double n3_83227 = 0.0;
for (; (n3_83227 < (5.0 * many4_83223)); (n3_83227 = (n3_83227 + 1.0))) {
(void)({ const Value t186889 = self; ({ const Value t186890[] = {get(G.BIT_3472, NM(3160), SITE(122861)), Value((X_83219 - 0.2)), ({ const Value t186891[] = {Value(0.2), Value(0.6)}; call(G.between3_3466, undefined, t186891, uint32_t(2)); }), Value((num(({ const Value t186892[] = {Value((-0.4)), Value(0.1)}; call(G.between3_3466, undefined, t186892, uint32_t(2)); })) * num(v_83222))), ({ const Value t186893[] = {Value(0.5), Value(5.0)}; call(G.between3_3466, undefined, t186893, uint32_t(2)); }), ({ const Value t186894[] = {Value(0.02), Value(0.05)}; call(G.between3_3466, undefined, t186894, uint32_t(2)); }), Value(0.03)}; invoke(t186889, NM(3159), SITE(122862), t186890, uint32_t(7)); }); });
} }
if ((less(h4_83220, Value(0.3), 1) && (equal(k_83221, TX(2525)) || boxy_83224))) {
(void)({ const Value t186895 = self; ({ const Value t186896[] = {get(G.BIT_3472, NM(3161), SITE(122863)), Value((X_83219 - 0.1)), Value(0.45), Value((((-0.07) * num(v_83222)) - 0.5)), Value((2.2 + (2.0 * many4_83223))), Value((equal(k_83221, TX(1285)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t186895, NM(3159), SITE(122864), t186896, uint32_t(8)); }); });
}
if ((equal(k_83221, TX(8798)) && less(get(c2_83217, NM(1829), SITE(122865)), Value(20.0), 1))) {
{
(void)({ const Value t186897 = self; ({ const Value t186898[] = {get(G.BIT_3472, NM(678), SITE(122866)), Value((X_83219 - 0.1)), Value(0.3), Value(((-0.1) * num(v_83222))), Value((3.0 + (2.0 * many4_83223))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t186897, NM(3159), SITE(122867), t186898, uint32_t(8)); }); });
(void)({ const Value t186899 = self; ({ const Value t186900[] = {get(G.BIT_3472, NM(581), SITE(122868)), Value((X_83219 - 0.1)), Value(0.2), Value(((-0.16) * num(v_83222))), Value((4.0 + (2.0 * many4_83223))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t186899, NM(3159), SITE(122869), t186900, uint32_t(8)); }); });
}
}
if (equal(k_83221, TX(8795))) {
{ double n3_83228 = 0.0;
for (; (n3_83228 < 3.0); (n3_83228 = (n3_83228 + 1.0))) {
(void)({ const Value t186902 = self; ({ const Value t186903[] = {get(G.BIT_3472, NM(1406), SITE(122870)), Value((X_83219 - 0.1)), Value((1.9 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t186904[] = {Value(3.0), Value(9.0)}; call(G.between3_3466, undefined, t186904, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t186902, NM(3159), SITE(122871), t186903, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_83217, NM(1947), SITE(122872)), Value(2.0)) && equal(k_83221, TX(2525))) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t186905 = 1.0; set(self, NM(1122), Value(t186905), SITE(122873)); t186905; });
(void)({ const Value t186906 = self; ({ const Value t186907[] = {get(G.BIT_3472, NM(539), SITE(122874)), ({ Value t186908 = get(self, NM(222), SITE(122875)); add(t186908, get(g_83218, NM(359), SITE(122876))); }), add(get(g_83218, NM(3162), SITE(122877)), Value(0.1)), Value((-num(({ const Value t186909[] = {Value(3.0), Value(6.5)}; call(G.between3_3466, undefined, t186909, uint32_t(2)); })))), ({ const Value t186910[] = {Value(1.5), Value(3.2)}; call(G.between3_3466, undefined, t186910, uint32_t(2)); }), get(g_83218, NM(3162), SITE(122878)), get(g_83218, NM(3162), SITE(122879)), Value(1.0)}; invoke(t186906, NM(3159), SITE(122880), t186907, uint32_t(8)); }); });
}
}
if ((less(h4_83220, Value(0.75), 1) && !truthy(get(c2_83217, NM(857), SITE(122881))))) {
{ double n3_83229 = 0.0;
for (; (n3_83229 < 3.0); (n3_83229 = (n3_83229 + 1.0))) {
(void)({ const Value t186912 = self; ({ const Value t186913[] = {get(G.BIT_3472, NM(750), SITE(122882)), Value(((X_83219 + 0.6) + (n3_83229 * 0.5))), Value(1.1), Value((num(({ const Value t186914[] = {Value(0.05), Value(0.22)}; call(G.between3_3466, undefined, t186914, uint32_t(2)); })) * num(v_83222))), ({ const Value t186915[] = {Value(2.5), Value(6.0)}; call(G.between3_3466, undefined, t186915, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t186912, NM(3159), SITE(122883), t186913, uint32_t(8)); }); });
} }
}
{ double n3_83230 = 0.0;
for (; (n3_83230 < ((12.0 * many4_83223) + 3.0)); (n3_83230 = (n3_83230 + 1.0))) {
(void)({ const Value t186917 = self; ({ const Value t186918[] = {Value(5.0), Value((X_83219 - num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t186919[] = {Value(1.2), Value(2.6)}; call(G.between3_3466, undefined, t186919, uint32_t(2)); }), Value(1.1)}; invoke(t186917, NM(795), SITE(122884), t186918, uint32_t(7)); }); });
} }
{ double n3_83231 = 0.0;
for (; (n3_83231 < (16.0 * many4_83223)); (n3_83231 = (n3_83231 + 1.0))) {
(void)({ const Value t186921 = self; ({ const Value t186922[] = {Value((X_83219 - 0.1)), ({ const Value t186923[] = {Value(0.15), Value(0.7)}; call(G.between3_3466, undefined, t186923, uint32_t(2)); }), Value(((-num(({ const Value t186924[] = {Value(0.05), Value(0.35)}; call(G.between3_3466, undefined, t186924, uint32_t(2)); }))) * num(v_83222))), ({ const Value t186925[] = {Value(0.0), Value(5.0)}; call(G.between3_3466, undefined, t186925, uint32_t(2)); }), ({ const Value t186926[] = {Value(0.2), Value(0.6)}; call(G.between3_3466, undefined, t186926, uint32_t(2)); })}; invoke(t186921, NM(3163), SITE(122885), t186922, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(1122), SITE(122886)), Value(0.0), 1));
}
// stride 109202
Value w13901(const Call& c) { Globals& G = *now_; (void)c;     Value k_83280 = c[0]; 
return ({ const Value t187119 = element(made(SHAPE(1997), {Value(1.2), Value(1.3), Value(1.45)}), k_83280); truthy(t187119) ? t187119 : ({ const Value t187118 = ({ const Value t187117[] = {(equal(k_83280, TX(1038)) ? TX(1028) : k_83280), Value(false)}; call(G.STRIDE_903, undefined, t187117, uint32_t(2)); }); truthy(t187118) ? t187118 : Value(1.4); }); });
}
// canopy2 109851
Value w13906(const Call& c) { (void)c;      
Value c2_83291 = ({ const Value t187133 = global(NM(5), SITE(123076)); ({ const Value t187134[] = {TX(18)}; invoke(t187133, NM(39), SITE(123077), t187134, uint32_t(1)); }); });
(void)({ const double t187136 = ({ const double t187135 = 256.0; set(c2_83291, NM(40), Value(t187135), SITE(123078)); t187135; }); set(c2_83291, NM(27), Value(t187136), SITE(123079)); t187136; });
Value x_83292 = ({ const Value t187137 = c2_83291; ({ const Value t187138[] = {TX(19)}; invoke(t187137, NM(41), SITE(123080), t187138, uint32_t(1)); }); }); double n3_83293 = 12.0;
{ double i_83295 = 0.0;
for (; (i_83295 < n3_83293); (i_83295 = (i_83295 + 1.0))) {
{
double a2_83296 = (((i_83295 / n3_83293) * M_PI) * 2.0); double b_83297 = ((((i_83295 + 1.0) / n3_83293) * M_PI) * 2.0);
(void)({ const Value t187140 = x_83292; invoke(t187140, NM(159), SITE(123081), nullptr, uint32_t(0)); });
(void)({ const Value t187141 = x_83292; ({ const Value t187142[] = {Value((128.0 + (std::cos(a2_83296) * 14.0))), Value((128.0 + (std::sin(a2_83296) * 14.0)))}; invoke(t187141, NM(166), SITE(123082), t187142, uint32_t(2)); }); });
(void)({ const Value t187143 = x_83292; ({ const Value t187144[] = {Value((128.0 + (std::cos(a2_83296) * 118.0))), Value((128.0 + (std::sin(a2_83296) * 118.0)))}; invoke(t187143, NM(165), SITE(123083), t187144, uint32_t(2)); }); });
double e_83298 = ((a2_83296 + b_83297) / 2.0);
(void)({ const Value t187145 = x_83292; ({ const Value t187146[] = {Value((128.0 + (std::cos(e_83298) * 110.0))), Value((128.0 + (std::sin(e_83298) * 110.0))), Value((128.0 + (std::cos(b_83297) * 118.0))), Value((128.0 + (std::sin(b_83297) * 118.0)))}; invoke(t187145, NM(212), SITE(123084), t187146, uint32_t(4)); }); });
(void)({ const Value t187147 = x_83292; ({ const Value t187148[] = {Value((128.0 + (std::cos(b_83297) * 14.0))), Value((128.0 + (std::sin(b_83297) * 14.0)))}; invoke(t187147, NM(165), SITE(123085), t187148, uint32_t(2)); }); });
(void)({ const Value t187149 = x_83292; invoke(t187149, NM(164), SITE(123086), nullptr, uint32_t(0)); });
(void)({ const Value t187150 = (truthy(double(i32(i_83295) & i32(1.0))) ? TX(8799) : TX(8800)); set(x_83292, NM(25), t187150, SITE(123087)); t187150; });
(void)({ const Value t187151 = x_83292; invoke(t187151, NM(161), SITE(123088), nullptr, uint32_t(0)); });
(void)({ const Value t187152 = TX(8801); set(x_83292, NM(158), t187152, SITE(123089)); t187152; });
(void)({ const double t187153 = 2.0; set(x_83292, NM(162), Value(t187153), SITE(123090)); t187153; });
(void)({ const Value t187154 = x_83292; invoke(t187154, NM(163), SITE(123091), nullptr, uint32_t(0)); });
}
} }
Value g_83294 = ({ const Value t187155 = x_83292; ({ const Value t187156[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t187155, NM(42), SITE(123092), t187156, uint32_t(6)); }); });
(void)({ const Value t187157 = g_83294; ({ const Value t187158[] = {Value(0.0), TX(1443)}; invoke(t187157, NM(43), SITE(123093), t187158, uint32_t(2)); }); });
(void)({ const Value t187159 = g_83294; ({ const Value t187160[] = {Value(1.0), TX(8802)}; invoke(t187159, NM(43), SITE(123094), t187160, uint32_t(2)); }); });
(void)({ const Value t187161 = TX(6315); set(x_83292, NM(220), t187161, SITE(123095)); t187161; });
(void)({ const Value t187162 = g_83294; set(x_83292, NM(25), t187162, SITE(123096)); t187162; });
(void)({ const Value t187163 = x_83292; ({ const Value t187164[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t187163, NM(44), SITE(123097), t187164, uint32_t(4)); }); });
(void)({ const Value t187165 = TX(97); set(x_83292, NM(220), t187165, SITE(123098)); t187165; });
(void)({ const Value t187166 = TX(8803); set(x_83292, NM(25), t187166, SITE(123099)); t187166; });
(void)({ const Value t187167 = x_83292; ({ const Value t187168[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t187167, NM(44), SITE(123100), t187168, uint32_t(4)); }); });
return c2_83291;
}
// function 111381
Value w14134(const Call& c) { (void)c;   const Value X_84407 = c.fn->held_()[0]; const Value r_84408 = c.fn->held_()[1];  Value q2_84409 = c[0]; 
return Value((less(X_84407, Value((num(get(q2_84409, NM(77), SITE(125133))) - num(r_84408))), 1) && less(X_84407, add(get(q2_84409, NM(75), SITE(125134)), r_84408), 0)));
}
// function 111596
Value w14164(const Call& c) { (void)c;   const Value i_84491 = c.fn->held_()[0];  Value p2_84551 = c[0]; 
return (less(get(i_84491, NM(84), SITE(125806)), Value(0.0), 0) ? Value(({ double t189913 = (-num(get(p2_84551, NM(1664), SITE(125802)))); (t189913 - num(({ const Value t189912 = get(i_84491, NM(854), SITE(125803)); truthy(t189912) ? t189912 : Value(11.0); }))); })) : ({ Value t189915 = get(p2_84551, NM(1665), SITE(125804)); add(t189915, ({ const Value t189914 = get(i_84491, NM(854), SITE(125805)); truthy(t189914) ? t189914 : Value(11.0); })); }));
}
// function 113878
Value w14308(const Call& c) { Globals& G = *now_; (void)c;   const Value p_85409 = c.fn->held_()[0]; const Value n3_85411 = c.fn->held_()[1]; Box* t_85410 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_85412 = c[0]; Value i_85413 = c[1]; 
Value a2_85414 = element(p_85409, Jmod((num(add(i_85413, n3_85411)) - 1.0), num(n3_85411))); Value b_85415 = element(p_85409, Jmod(num(add(i_85413, Value(1.0))), num(n3_85411)));
(void)(t_85410->v = ({ Value t191597 = t_85410->v; add(t191597, ({ Value t191596 = (truthy(i_85413) ? TX(1894) : TX(1643)); add(t191596, (truthy(element(q2_85412, 2.0)) ? glue({f14309(a2_85414, q2_85412), TX(8817), ({ const Value t191592[] = {element(q2_85412, 0.0)}; call(G.N4_3622, undefined, t191592, uint32_t(1)); }), TX(1), ({ const Value t191593[] = {element(q2_85412, 1.0)}; call(G.N4_3622, undefined, t191593, uint32_t(1)); }), TX(197), f14309(b_85415, q2_85412), TX(197)}) : glue({({ const Value t191594[] = {element(q2_85412, 0.0)}; call(G.N4_3622, undefined, t191594, uint32_t(1)); }), TX(1), ({ const Value t191595[] = {element(q2_85412, 1.0)}; call(G.N4_3622, undefined, t191595, uint32_t(1)); }), TX(197)}))); })); }));
return undefined;
}
// dim9 113928
Value w14321(const Call& c) { (void)c;     Value P14_85473 = c[0]; 
return Value(!truthy(get(get(P14_85473, NM(112), SITE(127492)), NM(204), SITE(127493))));
}
// ears2 113997
Value w14326(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85489 = c[0]; Value x_85490 = c[1]; Value y_85491 = c[2]; Value t191733 = c[3]; if (t191733.undef()) t191733 = Value(17.0); Value w_85492 = t191733; Value t191734 = c[4]; if (t191734.undef()) t191734 = Value(12.0); Value h4_85493 = t191734; Value t191735 = c[5]; if (t191735.undef()) t191735 = TX(2510); Value col_85494 = t191735; Value t191736 = c[6]; if (t191736.undef()) t191736 = Value(false); Value back5_85495 = t191736; 
(void)({ const Value t191737 = P14_85489; ({ const Value t191738[] = {glue({TX(1643), Value((num(x_85490) - 5.0)), TX(1), Value((num(y_85491) - (num(h4_85493) * 0.4))), TX(2502), add(x_85490, Value(5.0)), TX(1), Value((num(y_85491) - (num(h4_85493) * 0.1)))}), Value(3.4), TX(2510), Value(1.0)}; invoke(t191737, NM(1804), SITE(127502), t191738, uint32_t(4)); }); });
Value d_85496 = ({ const Value t191739[] = {listed({add(x_85490, Value(2.0)), Value((num(y_85491) - (num(h4_85493) / 2.0))), Value(4.0)}), listed({add(x_85490, w_85492), Value(((num(y_85491) - (num(h4_85493) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_85490, w_85492)) - 1.0)), add(y_85491, Value((num(h4_85493) / 2.0))), Value(4.0)}), listed({add(x_85490, Value(2.0)), Value((num(add(y_85491, Value((num(h4_85493) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_3624, undefined, t191739, uint32_t(4)); });
(void)({ const Value t191740 = P14_85489; ({ const Value t191741[] = {d_85496, col_85494}; invoke(t191740, NM(96), SITE(127503), t191741, uint32_t(2)); }); });
(void)({ const Value t191742 = P14_85489; ({ const Value t191743[] = {d_85496, Value((num(y_85491) - (num(h4_85493) / 2.0))), add(y_85491, Value((num(h4_85493) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t191742, NM(1805), SITE(127504), t191743, uint32_t(4)); }); });
if (truthy(back5_85495)) {
(void)({ const Value t191744 = P14_85489; ({ const Value t191745[] = {({ const Value t191746[] = {listed({add(x_85490, Value(4.0)), Value(((num(y_85491) - (num(h4_85493) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_85490, w_85492)) - 2.0)), Value(((num(y_85491) - (num(h4_85493) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_85490, w_85492)) - 3.0)), Value((num(add(y_85491, Value((num(h4_85493) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_85490, Value(4.0)), Value((num(add(y_85491, Value((num(h4_85493) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_3624, undefined, t191746, uint32_t(4)); }), Value((num(y_85491) - (num(h4_85493) / 2.0))), add(y_85491, Value((num(h4_85493) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t191744, NM(1805), SITE(127505), t191745, uint32_t(4)); }); });
}
return undefined;
}
// back 114177
Value w14334(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85524 = c[0]; 
(void)({ const Value t191794[] = {P14_85524, TX(8828)}; call(G.line5_3648, undefined, t191794, uint32_t(2)); });
(void)({ const Value t191795 = P14_85524; ({ const Value t191796[] = {({ const Value t191797[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx_3625, undefined, t191797, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191795, NM(181), SITE(127519), t191796, uint32_t(3)); }); });
(void)({ const Value t191798[] = {P14_85524, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(8829), Value(true), Value(3.0)}; call(G.lam_6667, undefined, t191798, uint32_t(5)); });
(void)({ const Value t191799 = P14_85524; ({ const Value t191800[] = {TX(1421), ({ const Value t191801[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx_3625, undefined, t191801, uint32_t(5)); })}; invoke(t191799, NM(257), SITE(127520), t191800, uint32_t(2)); }); });
(void)({ const Value t191802 = P14_85524; ({ const Value t191803[] = {({ const Value t191804[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx_3625, undefined, t191804, uint32_t(5)); }), TX(2510)}; invoke(t191802, NM(181), SITE(127521), t191803, uint32_t(2)); }); });
return undefined;
}
// lid 114211
Value w14336(const Call& c) { (void)c;     Value P14_85527 = c[0]; 
(void)({ const Value t191813 = P14_85527; ({ const Value t191814[] = {TX(8833), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t191813, NM(1805), SITE(127524), t191814, uint32_t(4)); }); });
(void)({ const Value t191815 = P14_85527; ({ const Value t191816[] = {TX(8834), Value(0.7), TX(2505), Value(0.8)}; invoke(t191815, NM(1804), SITE(127525), t191816, uint32_t(4)); }); });
return undefined;
}
// nose 114630
Value w14370(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85590 = c[0]; 
(void)({ Value t192216 = ({ const Value t192215[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_3624, undefined, t192215, uint32_t(4)); }); f4563(P14_85590, t192216, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t192217 = P14_85590; ({ const Value t192218[] = {({ const Value t192219[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov_3626, undefined, t192219, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.8)}; invoke(t192217, NM(1804), SITE(127646), t192218, uint32_t(4)); }); });
(void)({ const Value t192220 = P14_85590; ({ const Value t192221[] = {TX(1857), ({ const Value t192222[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_3624, undefined, t192222, uint32_t(4)); })}; invoke(t192220, NM(257), SITE(127647), t192221, uint32_t(2)); }); });
Value d_85591 = ({ const Value t192223[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192223, uint32_t(7)); });
(void)({ const Value t192224[] = {P14_85590, d_85591, Value(58.0), Value(72.0)}; call(G.hole2_3650, undefined, t192224, uint32_t(4)); });
(void)({ const Value t192225[] = {P14_85590, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2549), Value(0.6)}; call(G.slats_3649, undefined, t192225, uint32_t(8)); });
(void)({ const Value t192226 = P14_85590; ({ const Value t192227[] = {d_85591, Value(1.2), TX(1423), Value(0.8)}; invoke(t192226, NM(183), SITE(127648), t192227, uint32_t(4)); }); });
(void)({ const Value t192228[] = {P14_85590, ({ const Value t192229[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan2_3627, undefined, t192229, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_3650, undefined, t192228, uint32_t(4)); });
(void)({ const Value t192230 = P14_85590; ({ const Value t192231[] = {({ const Value t192232[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3626, undefined, t192232, uint32_t(3)); }), G.RDD_3661}; invoke(t192230, NM(96), SITE(127649), t192231, uint32_t(2)); }); });
(void)({ const Value t192233 = P14_85590; ({ const Value t192234[] = {({ const Value t192235[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3626, undefined, t192235, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t192233, NM(1804), SITE(127650), t192234, uint32_t(4)); }); });
return undefined;
}
// pane4 114648
Value w14372(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85593 = c[0]; Value d_85594 = c[1]; Value y02_85595 = c[2]; Value y12_85596 = c[3]; Value t192240 = c[4]; if (t192240.undef()) t192240 = Value(1.2); Value f3_85597 = t192240; 
(void)({ const Value t192241 = P14_85593; ({ const Value t192242[] = {d_85594, Value((2.0 * num(f3_85597))), TX(1424), Value(1.0)}; invoke(t192241, NM(1804), SITE(127653), t192242, uint32_t(4)); }); });
(void)({ const Value t192243 = P14_85593; ({ const Value t192244[] = {d_85594, y02_85595, y12_85596, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3635})})}; invoke(t192243, NM(1805), SITE(127654), t192244, uint32_t(4)); }); });
return undefined;
}
// lid 115043
Value w14398(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85686 = c[0]; 
(void)({ const Value t192642 = P14_85686; ({ const Value t192643[] = {({ const Value t192644[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_3624, undefined, t192644, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t192642, NM(181), SITE(127758), t192643, uint32_t(3)); }); });
(void)({ const Value t192645 = P14_85686; ({ const Value t192646[] = {({ const Value t192647[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_3624, undefined, t192647, uint32_t(4)); }), TX(2562), Value(0.5)}; invoke(t192645, NM(181), SITE(127759), t192646, uint32_t(3)); }); });
(void)({ const Value t192648 = P14_85686; ({ const Value t192649[] = {({ const Value t192650[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx_3625, undefined, t192650, uint32_t(4)); }), TX(2510), Value(0.75)}; invoke(t192648, NM(181), SITE(127760), t192649, uint32_t(3)); }); });
return undefined;
}
// lid 115645
Value w14440(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85779 = c[0]; 
(void)({ const Value t193410 = P14_85779; ({ const Value t193411[] = {({ const Value t193412[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3625, undefined, t193412, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193410, NM(181), SITE(127975), t193411, uint32_t(3)); }); });
(void)({ const Value t193413 = P14_85779; ({ const Value t193414[] = {({ const Value t193415[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3625, undefined, t193415, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t193413, NM(181), SITE(127976), t193414, uint32_t(3)); }); });
return undefined;
}
// nose 118704
Value w14674(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86354 = c[0]; 
(void)({ const Value t196785[] = {P14_86354, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3747, undefined, t196785, uint32_t(5)); });
(void)({ const Value t196786[] = {P14_86354, ({ const Value t196787[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3625, undefined, t196787, uint32_t(4)); }), Value(function(w14675, "", 0, {P14_86354}, 2))}; call(G.inside9_3632, undefined, t196786, uint32_t(3)); });
(void)({ const Value t196788[] = {P14_86354, TX(180), ({ const Value t196789[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx_3625, undefined, t196789, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196788, uint32_t(3)); });
(void)({ const Value t196790[] = {P14_86354, TX(1857), ({ const Value t196791[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx_3625, undefined, t196791, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196790, uint32_t(3)); });
return undefined;
}
// curve2 121086
Value w14775(const Call& c) { Globals& G = *now_; (void)c;     Value a2_86945 = c[0]; Value shut3_86946 = c[1]; 
Value n3_86947 = lengthOf(a2_86945, SITE(130633));

Value d_86951 = glue({TX(1643), ({ const Value t201419[] = {element(element(a2_86945, 0.0), 0.0)}; call(G.R_3775, undefined, t201419, uint32_t(1)); }), TX(1), ({ const Value t201420[] = {element(element(a2_86945, 0.0), 1.0)}; call(G.R_3775, undefined, t201420, uint32_t(1)); })});
{ double i_86960 = 0.0;
for (; ({ double t201422 = i_86960; less(Value(t201422), (truthy(shut3_86946) ? n3_86947 : Value((num(n3_86947) - 1.0))), 0); }); (i_86960 = (i_86960 + 1.0))) {
{
Value p_86961 = f14776(Value(i_86960), shut3_86946, a2_86945, n3_86947); Value q2_86962 = f14776(Value((i_86960 + 1.0)), shut3_86946, a2_86945, n3_86947); double l_86963 = (f14777(p_86961, q2_86962) / 3.0); Value s2_86964 = f14778(Value(i_86960), shut3_86946, n3_86947, a2_86945); Value t_86965 = f14778(({ const double t201423 = Jmod((i_86960 + 1.0), num(n3_86947)); truthy(t201423) ? Value(t201423) : (truthy(shut3_86946) ? Value(0.0) : n3_86947); }), shut3_86946, n3_86947, a2_86945);
Value c2_86966 = (truthy(s2_86964) ? listed({({ Value t201424 = element(p_86961, 0.0); add(t201424, Value((num(element(s2_86964, 0.0)) * l_86963))); }), ({ Value t201425 = element(p_86961, 1.0); add(t201425, Value((num(element(s2_86964, 1.0)) * l_86963))); })}) : listed({({ Value t201427 = element(p_86961, 0.0); add(t201427, Value((({ Value t201426 = element(q2_86962, 0.0); (num(t201426) - num(element(p_86961, 0.0))); }) / 3.0))); }), ({ Value t201429 = element(p_86961, 1.0); add(t201429, Value((({ Value t201428 = element(q2_86962, 1.0); (num(t201428) - num(element(p_86961, 1.0))); }) / 3.0))); })})); Value e_86967 = (truthy(t_86965) ? listed({Value(({ Value t201430 = element(q2_86962, 0.0); (num(t201430) - (num(element(t_86965, 0.0)) * l_86963)); })), Value(({ Value t201431 = element(q2_86962, 1.0); (num(t201431) - (num(element(t_86965, 1.0)) * l_86963)); }))}) : listed({Value(({ Value t201433 = element(q2_86962, 0.0); (num(t201433) - (({ Value t201432 = element(q2_86962, 0.0); (num(t201432) - num(element(p_86961, 0.0))); }) / 3.0)); })), Value(({ Value t201435 = element(q2_86962, 1.0); (num(t201435) - (({ Value t201434 = element(q2_86962, 1.0); (num(t201434) - num(element(p_86961, 1.0))); }) / 3.0)); }))}));
(void)(d_86951 = ({ Value t201445 = d_86951; add(t201445, (truthy(({ const Value t201444 = element(p_86961, 2.0); !truthy(t201444) ? t201444 : element(q2_86962, 2.0); })) ? glue({TX(2502), ({ const Value t201436[] = {element(q2_86962, 0.0)}; call(G.R_3775, undefined, t201436, uint32_t(1)); }), TX(1), ({ const Value t201437[] = {element(q2_86962, 1.0)}; call(G.R_3775, undefined, t201437, uint32_t(1)); })}) : glue({TX(2526), ({ const Value t201438[] = {element(c2_86966, 0.0)}; call(G.R_3775, undefined, t201438, uint32_t(1)); }), TX(1), ({ const Value t201439[] = {element(c2_86966, 1.0)}; call(G.R_3775, undefined, t201439, uint32_t(1)); }), TX(197), ({ const Value t201440[] = {element(e_86967, 0.0)}; call(G.R_3775, undefined, t201440, uint32_t(1)); }), TX(1), ({ const Value t201441[] = {element(e_86967, 1.0)}; call(G.R_3775, undefined, t201441, uint32_t(1)); }), TX(197), ({ const Value t201442[] = {element(q2_86962, 0.0)}; call(G.R_3775, undefined, t201442, uint32_t(1)); }), TX(1), ({ const Value t201443[] = {element(q2_86962, 1.0)}; call(G.R_3775, undefined, t201443, uint32_t(1)); })}))); }));
}
} }
return ({ Value t201446 = d_86951; add(t201446, (truthy(shut3_86946) ? TX(2503) : TX(2))); });
}
// dash 121846
Value w14826(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87234 = c[0]; 
Value d_87235 = ({ const Value t202981[] = {TX(10318)}; call(G.shut_3781, undefined, t202981, uint32_t(1)); });
(void)({ const Value t202982 = P14_87234; ({ const Value t202983[] = {d_87235, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t202982, NM(181), SITE(131151), t202983, uint32_t(2)); }); });
(void)({ const Value t202984 = P14_87234; ({ const Value t202985[] = {d_87235, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t202984, NM(236), SITE(131152), t202985, uint32_t(4)); }); });
(void)({ const Value t202986 = P14_87234; ({ const Value t202987[] = {({ const Value t202988[] = {TX(10319)}; call(G.run4_3782, undefined, t202988, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t202986, NM(183), SITE(131153), t202987, uint32_t(4)); }); });
(void)({ const Value t202989 = P14_87234; ({ const Value t202990[] = {({ const Value t202991[] = {TX(10320)}; call(G.shut_3781, undefined, t202991, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t202989, NM(236), SITE(131154), t202990, uint32_t(4)); }); });
(void)({ const Value t202992 = P14_87234; ({ const Value t202993[] = {({ const Value t202994[] = {TX(10321)}; call(G.shut_3781, undefined, t202994, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t202992, NM(181), SITE(131155), t202993, uint32_t(2)); }); });
(void)({ const Value t202995 = P14_87234; ({ const Value t202996[] = {({ const Value t202997[] = {TX(10322)}; call(G.run4_3782, undefined, t202997, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t202995, NM(183), SITE(131156), t202996, uint32_t(4)); }); });
(void)({ const Value t202998 = P14_87234; ({ const Value t202999[] = {({ const Value t203000[] = {TX(10323)}; call(G.shut_3781, undefined, t203000, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t202998, NM(236), SITE(131157), t202999, uint32_t(4)); }); });
(void)({ const Value t203001 = P14_87234; ({ const Value t203002[] = {({ const Value t203003[] = {TX(10324)}; call(G.run4_3782, undefined, t203003, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t203001, NM(183), SITE(131158), t203002, uint32_t(4)); }); });
for (Walk t203004(listed({Value((-45.6)), Value((-32.6))})); t203004.next();) { Value x_87236 = t203004.now();
{
(void)({ const Value t203005 = P14_87234; ({ const Value t203006[] = {({ const Value t203007[] = {x_87236, Value((-29.4)), Value(5.2)}; call(G.ov2_3783, undefined, t203007, uint32_t(3)); }), TX(1424)}; invoke(t203005, NM(181), SITE(131159), t203006, uint32_t(2)); }); });
(void)({ const Value t203008 = P14_87234; ({ const Value t203009[] = {({ const Value t203010[] = {x_87236, Value((-29.4)), Value(5.2)}; call(G.ov2_3783, undefined, t203010, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203008, NM(183), SITE(131160), t203009, uint32_t(4)); }); });
for (Walk t203011(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t203011.next();) { Value y_87237 = t203011.now();
(void)({ const Value t203012 = P14_87234; ({ const Value t203013[] = {glue({TX(1643), Value((num(x_87236) - 4.0)), TX(1), y_87237, TX(10325)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203012, NM(183), SITE(131161), t203013, uint32_t(4)); }); });
}
(void)({ const Value t203014 = P14_87234; ({ const Value t203015[] = {glue({TX(1643), x_87236, TX(10326)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203014, NM(183), SITE(131162), t203015, uint32_t(4)); }); });
}
}
(void)({ const Value t203016 = P14_87234; ({ const Value t203017[] = {({ const Value t203018[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov2_3783, undefined, t203018, uint32_t(3)); }), TX(45)}; invoke(t203016, NM(181), SITE(131163), t203017, uint32_t(2)); }); });
(void)({ const Value t203019 = P14_87234; ({ const Value t203020[] = {({ const Value t203021[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box6_3784, undefined, t203021, uint32_t(5)); }), TX(1424)}; invoke(t203019, NM(181), SITE(131164), t203020, uint32_t(2)); }); });
for (Walk t203022(listed({Value((-38.4)), Value((-41.0))})); t203022.next();) { Value y_87238 = t203022.now();
(void)({ const Value t203023 = P14_87234; ({ const Value t203024[] = {glue({TX(10327), y_87238, TX(10328)}), Value(0.4), TX(2532), Value(0.8)}; invoke(t203023, NM(183), SITE(131165), t203024, uint32_t(4)); }); });
}
(void)({ const Value t203025 = P14_87234; ({ const Value t203026[] = {({ const Value t203027[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov2_3783, undefined, t203027, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t203025, NM(181), SITE(131166), t203026, uint32_t(2)); }); });
(void)({ const Value t203028 = P14_87234; ({ const Value t203029[] = {({ const Value t203030[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box6_3784, undefined, t203030, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t203028, NM(181), SITE(131167), t203029, uint32_t(3)); }); });
(void)({ const Value t203031 = P14_87234; ({ const Value t203032[] = {({ const Value t203033[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box6_3784, undefined, t203033, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t203031, NM(181), SITE(131168), t203032, uint32_t(3)); }); });
(void)({ const Value t203034 = P14_87234; ({ const Value t203035[] = {({ const Value t203036[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box6_3784, undefined, t203036, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t203034, NM(181), SITE(131169), t203035, uint32_t(2)); }); });
(void)({ const Value t203037 = P14_87234; ({ const Value t203038[] = {({ const Value t203039[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box6_3784, undefined, t203039, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t203037, NM(181), SITE(131170), t203038, uint32_t(3)); }); });
(void)({ const Value t203040 = P14_87234; ({ const Value t203041[] = {({ const Value t203042[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov2_3783, undefined, t203042, uint32_t(3)); }), TX(2532), Value(0.7)}; invoke(t203040, NM(181), SITE(131171), t203041, uint32_t(3)); }); });
(void)({ const Value t203043 = P14_87234; ({ const Value t203044[] = {({ const Value t203045[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov2_3783, undefined, t203045, uint32_t(3)); }), TX(2532), Value(0.7)}; invoke(t203043, NM(181), SITE(131172), t203044, uint32_t(3)); }); });
(void)({ const Value t203046 = P14_87234; ({ const Value t203047[] = {({ const Value t203048[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3783, undefined, t203048, uint32_t(3)); }), TX(1424)}; invoke(t203046, NM(181), SITE(131173), t203047, uint32_t(2)); }); });
(void)({ const Value t203049 = P14_87234; ({ const Value t203050[] = {({ const Value t203051[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3783, undefined, t203051, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203049, NM(183), SITE(131174), t203050, uint32_t(4)); }); });
for (Walk t203052(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t203052.next();) { Value y_87239 = t203052.now();
(void)({ const Value t203053 = P14_87234; ({ const Value t203054[] = {glue({TX(10329), y_87239, TX(10330)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203053, NM(183), SITE(131175), t203054, uint32_t(4)); }); });
}
(void)({ const Value t203055 = P14_87234; ({ const Value t203056[] = {({ const Value t203057[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3783, undefined, t203057, uint32_t(3)); }), TX(1424)}; invoke(t203055, NM(181), SITE(131176), t203056, uint32_t(2)); }); });
(void)({ const Value t203058 = P14_87234; ({ const Value t203059[] = {({ const Value t203060[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3783, undefined, t203060, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203058, NM(183), SITE(131177), t203059, uint32_t(4)); }); });
for (Walk t203061(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t203061.next();) { Value y_87240 = t203061.now();
(void)({ const Value t203062 = P14_87234; ({ const Value t203063[] = {glue({TX(10331), y_87240, TX(10325)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203062, NM(183), SITE(131178), t203063, uint32_t(4)); }); });
}
return undefined;
}
// rear 122051
Value w14833(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87262 = c[0]; 
(void)({ const Value t203411 = P14_87262; ({ const Value t203412[] = {({ const Value t203413[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box6_3784, undefined, t203413, uint32_t(4)); }), TX(1424)}; invoke(t203411, NM(181), SITE(131292), t203412, uint32_t(2)); }); });
(void)({ const Value t203414 = P14_87262; ({ const Value t203415[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t203414, NM(539), SITE(131293), t203415, uint32_t(3)); }); });
(void)({ const Value t203416 = P14_87262; ({ const Value t203417[] = {({ const Value t203418[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box6_3784, undefined, t203418, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t203416, NM(236), SITE(131294), t203417, uint32_t(4)); }); });
(void)({ const Value t203419[] = {P14_87262, ({ const Value t203420[] = {G.E58r_3816}; call(G.half2_3779, undefined, t203420, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_3786, undefined, t203419, uint32_t(6)); });
(void)({ const Value t203421 = P14_87262; ({ const Value t203422[] = {({ const Value t203423[] = {TX(10408)}; call(G.run4_3782, undefined, t203423, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.65)}; invoke(t203421, NM(1804), SITE(131295), t203422, uint32_t(4)); }); });
(void)({ const Value t203424 = P14_87262; ({ const Value t203425[] = {({ const Value t203426[] = {TX(10409)}; call(G.shut_3781, undefined, t203426, uint32_t(1)); }), TX(1424), Value(0.5)}; invoke(t203424, NM(96), SITE(131296), t203425, uint32_t(3)); }); });
(void)({ const Value t203427[] = {P14_87262, ({ const Value t203428[] = {TX(10410)}; call(G.half2_3779, undefined, t203428, uint32_t(1)); }), ({ const Value t203429[] = {TX(10411)}; call(G.half2_3779, undefined, t203429, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane5_3788, undefined, t203427, uint32_t(5)); });
(void)({ const Value t203430 = P14_87262; ({ const Value t203431[] = {({ const Value t203432[] = {TX(10412)}; call(G.half2_3779, undefined, t203432, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t203430, NM(181), SITE(131297), t203431, uint32_t(2)); }); });
(void)({ const Value t203433 = P14_87262; ({ const Value t203434[] = {({ const Value t203435[] = {TX(10413)}; call(G.arch2_3780, undefined, t203435, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t203433, NM(183), SITE(131298), t203434, uint32_t(4)); }); });
(void)({ const Value t203436 = P14_87262; ({ const Value t203437[] = {({ const Value t203438[] = {TX(10414)}; call(G.shut_3781, undefined, t203438, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t203436, NM(96), SITE(131299), t203437, uint32_t(3)); }); });
(void)({ const Value t203439 = P14_87262; ({ const Value t203440[] = {({ const Value t203441[] = {TX(10415)}; call(G.shut_3781, undefined, t203441, uint32_t(1)); }), TX(1424)}; invoke(t203439, NM(181), SITE(131300), t203440, uint32_t(2)); }); });
(void)({ const Value t203442 = P14_87262; ({ const Value t203443[] = {({ const Value t203444[] = {TX(10416)}; call(G.shut_3781, undefined, t203444, uint32_t(1)); }), TX(1424)}; invoke(t203442, NM(96), SITE(131301), t203443, uint32_t(2)); }); });
(void)({ const Value t203445 = P14_87262; ({ const Value t203446[] = {({ const Value t203447[] = {TX(10417)}; call(G.half2_3779, undefined, t203447, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t203445, NM(236), SITE(131302), t203446, uint32_t(4)); }); });
for (Walk t203448(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t203448.next();) { Value y_87263 = t203448.now();
(void)({ const Value t203449 = P14_87262; ({ const Value t203450[] = {glue({TX(10418), y_87263, TX(10419)}), Value(0.4), TX(1424), Value(0.75)}; invoke(t203449, NM(183), SITE(131303), t203450, uint32_t(4)); }); });
}
(void)({ const Value t203451 = P14_87262; ({ const Value t203452[] = {({ const Value t203453[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3783, undefined, t203453, uint32_t(3)); }), TX(1424)}; invoke(t203451, NM(181), SITE(131304), t203452, uint32_t(2)); }); });
(void)({ const Value t203454 = P14_87262; ({ const Value t203455[] = {({ const Value t203456[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3783, undefined, t203456, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.6)}; invoke(t203454, NM(183), SITE(131305), t203455, uint32_t(4)); }); });
(void)({ const Value t203457 = P14_87262; ({ const Value t203458[] = {TX(1857), ({ const Value t203459[] = {TX(10420)}; call(G.shut_3781, undefined, t203459, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t203457, NM(257), SITE(131306), t203458, uint32_t(3)); }); });
(void)({ const Value t203460 = P14_87262; ({ const Value t203461[] = {TX(46), ({ const Value t203462[] = {TX(10421)}; call(G.shut_3781, undefined, t203462, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t203460, NM(257), SITE(131307), t203461, uint32_t(3)); }); });
(void)({ const Value t203463 = P14_87262; ({ const Value t203464[] = {TX(2524), ({ const Value t203465[] = {TX(10422)}; call(G.shut_3781, undefined, t203465, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t203463, NM(257), SITE(131308), t203464, uint32_t(3)); }); });
(void)({ const Value t203466 = P14_87262; ({ const Value t203467[] = {({ const Value t203468[] = {TX(10423)}; call(G.shut_3781, undefined, t203468, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t203466, NM(96), SITE(131309), t203467, uint32_t(2)); }); });
for (Walk t203469(listed({Value(57.2), Value(62.6), Value(65.0)})); t203469.next();) { Value y_87264 = t203469.now();
(void)({ const Value t203470 = P14_87262; ({ const Value t203471[] = {glue({TX(10424), y_87264, TX(10425)}), Value(0.25), TX(1424), Value(0.4)}; invoke(t203470, NM(1804), SITE(131310), t203471, uint32_t(4)); }); });
}
(void)({ const Value t203472 = P14_87262; ({ const Value t203473[] = {({ const Value t203474[] = {TX(10426)}; call(G.shut_3781, undefined, t203474, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t203472, NM(1805), SITE(131311), t203473, uint32_t(4)); }); });
(void)({ const Value t203475 = P14_87262; ({ const Value t203476[] = {({ const Value t203477[] = {TX(10427)}; call(G.shut_3781, undefined, t203477, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t203475, NM(96), SITE(131312), t203476, uint32_t(2)); }); });
(void)({ const Value t203478 = P14_87262; ({ const Value t203479[] = {({ const Value t203480[] = {TX(10428)}; call(G.half2_3779, undefined, t203480, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t203478, NM(236), SITE(131313), t203479, uint32_t(4)); }); });
(void)({ const Value t203481 = P14_87262; ({ const Value t203482[] = {({ const Value t203483[] = {TX(10429)}; call(G.arch2_3780, undefined, t203483, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203481, NM(183), SITE(131314), t203482, uint32_t(4)); }); });
(void)({ const Value t203484 = P14_87262; ({ const Value t203485[] = {({ const Value t203486[] = {TX(10430)}; call(G.arch2_3780, undefined, t203486, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t203484, NM(183), SITE(131315), t203485, uint32_t(4)); }); });
(void)({ const Value t203487 = P14_87262; ({ const Value t203488[] = {({ const Value t203489[] = {TX(10431)}; call(G.arch2_3780, undefined, t203489, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203487, NM(183), SITE(131316), t203488, uint32_t(4)); }); });
(void)({ const Value t203490 = P14_87262; ({ const Value t203491[] = {({ const Value t203492[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box6_3784, undefined, t203492, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t203490, NM(96), SITE(131317), t203491, uint32_t(3)); }); });
(void)({ const Value t203493 = P14_87262; ({ const Value t203494[] = {({ const Value t203495[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box6_3784, undefined, t203495, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t203493, NM(96), SITE(131318), t203494, uint32_t(2)); }); });
(void)({ const Value t203496 = P14_87262; ({ const Value t203497[] = {({ const Value t203498[] = {TX(10432)}; call(G.half2_3779, undefined, t203498, uint32_t(1)); }), TX(1424), Value(0.45)}; invoke(t203496, NM(181), SITE(131319), t203497, uint32_t(3)); }); });
(void)({ const Value t203499 = P14_87262; ({ const Value t203500[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t203499, NM(573), SITE(131320), t203500, uint32_t(4)); }); });
(void)({ const Value t203501 = P14_87262; ({ const Value t203502[] = {({ const Value t203503[] = {TX(10433)}; call(G.arch2_3780, undefined, t203503, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.35)}; invoke(t203501, NM(183), SITE(131321), t203502, uint32_t(4)); }); });
(void)({ const Value t203504 = P14_87262; ({ const Value t203505[] = {({ const Value t203506[] = {TX(10434)}; call(G.shut_3781, undefined, t203506, uint32_t(1)); }), TX(1424)}; invoke(t203504, NM(181), SITE(131322), t203505, uint32_t(2)); }); });
(void)({ const Value t203507 = P14_87262; ({ const Value t203508[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t203507, NM(743), SITE(131323), t203508, uint32_t(5)); }); });
(void)({ const Value t203509 = P14_87262; ({ const Value t203510[] = {({ const Value t203511[] = {TX(10435)}; call(G.run4_3782, undefined, t203511, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203509, NM(1804), SITE(131324), t203510, uint32_t(4)); }); });
return undefined;
}
// dash 122800
Value w14859(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87371 = c[0]; 
(void)({ const Value t205038 = P14_87371; ({ const Value t205039[] = {({ const Value t205040[] = {TX(10720)}; call(G.shut_3781, undefined, t205040, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205038, NM(181), SITE(131829), t205039, uint32_t(2)); }); });
(void)({ const Value t205041 = P14_87371; ({ const Value t205042[] = {TX(10721), Value(0.4), TX(2532), Value(0.5)}; invoke(t205041, NM(183), SITE(131830), t205042, uint32_t(4)); }); });
(void)({ const Value t205043 = P14_87371; ({ const Value t205044[] = {({ const Value t205045[] = {TX(10722)}; call(G.shut_3781, undefined, t205045, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t205043, NM(236), SITE(131831), t205044, uint32_t(4)); }); });

(void)f14860(({ const Value t205046[] = {TX(10723)}; call(G.shut_3781, undefined, t205046, uint32_t(1)); }), (-46.0), (-16.0), P14_87371);
(void)f14860(({ const Value t205047[] = {TX(10724)}; call(G.shut_3781, undefined, t205047, uint32_t(1)); }), (-60.0), (-23.0), P14_87371);
for (Walk t205048(listed({listed({TX(10725), Value(0.0)}), listed({TX(10726), Value(0.0)}), listed({TX(10727), Value(0.0)}), listed({TX(10728), Value(0.0)}), listed({TX(10729), Value(0.0)})})); t205048.next();) { const Value t205049 = listOf(t205048.now()); Value d_87377 = element(t205049, 0.0); Value y_87378 = element(t205049, 1.0);
(void)({ const Value t205050 = P14_87371; ({ const Value t205051[] = {d_87377, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t205050, NM(183), SITE(131832), t205051, uint32_t(4)); }); });
}

(void)f14861(Value((-8.4)), (-27.2), 11.2, Value(90.0), P14_87371);
(void)f14861(Value(12.6), (-27.2), 10.2, Value(200.0), P14_87371);
(void)f14861(Value((-25.8)), (-22.8), 4.4, Value(130.0), P14_87371);
(void)f14861(Value((-25.8)), (-32.6), 4.4, Value(60.0), P14_87371);
(void)f14861(Value(27.0), (-22.8), 3.8, Value(110.0), P14_87371);
(void)f14861(Value(27.0), (-31.6), 3.8, Value(70.0), P14_87371);
for (Walk t205052(listed({Value(42.4), Value(52.0), Value(61.6)})); t205052.next();) { Value x_87383 = t205052.now();
(void)f14861(x_87383, (-31.0), 4.4, undefined, P14_87371);
}
{ double x_87384 = 40.0;
for (; (x_87384 < 68.0); (void)(x_87384 = (x_87384 + 4.0))) {
{
(void)({ const Value t205054 = P14_87371; ({ const Value t205055[] = {glue({TX(1643), Value(x_87384), TX(10730)}), Value(1.2), TX(1423), Value(1.0)}; invoke(t205054, NM(183), SITE(131833), t205055, uint32_t(4)); }); });
(void)({ const Value t205056 = P14_87371; ({ const Value t205057[] = {({ const Value t205058[] = {Value(x_87384), Value((-46.4)), Value(1.0)}; call(G.ov2_3783, undefined, t205058, uint32_t(3)); }), TX(1423)}; invoke(t205056, NM(181), SITE(131834), t205057, uint32_t(2)); }); });
}
} }
(void)({ const Value t205059 = P14_87371; ({ const Value t205060[] = {({ const Value t205061[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3783, undefined, t205061, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t205059, NM(181), SITE(131835), t205060, uint32_t(2)); }); });
(void)({ const Value t205062 = P14_87371; ({ const Value t205063[] = {({ const Value t205064[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3783, undefined, t205064, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t205062, NM(181), SITE(131836), t205063, uint32_t(2)); }); });
(void)({ const Value t205065[] = {P14_87371, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent3_3792, undefined, t205065, uint32_t(7)); });
(void)({ const Value t205066[] = {P14_87371, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent3_3792, undefined, t205066, uint32_t(7)); });
return undefined;
}
// v 123675
Value f14903(double x_87608, double y_87609, double w_87610, double h4_87611, Value P14_87606) { Globals& G = *now_; 
(void)({ const Value t206591 = P14_87606; ({ const Value t206592[] = {({ const Value t206593[] = {Value(x_87608), Value(y_87609), Value(w_87610), Value(h4_87611), Value(1.0)}; call(G.box7_3833, undefined, t206593, uint32_t(5)); }), TX(1424)}; invoke(t206591, NM(181), SITE(132358), t206592, uint32_t(2)); }); });
{ double i_87612 = 1.0;
for (; (i_87612 < 5.0); (i_87612 = (i_87612 + 1.0))) {
(void)({ const Value t206595 = P14_87606; ({ const Value t206596[] = {glue({TX(1643), Value(((x_87608 - (w_87610 / 2.0)) + 1.0)), TX(1), Value(((y_87609 - (h4_87611 / 2.0)) + ((i_87612 * h4_87611) / 5.0))), TX(2502), Value(((x_87608 + (w_87610 / 2.0)) - 1.0)), TX(1), Value(((y_87609 - (h4_87611 / 2.0)) + ((i_87612 * h4_87611) / 5.0)))}), Value(0.5), TX(2532), Value(0.55)}; invoke(t206595, NM(183), SITE(132359), t206596, uint32_t(4)); }); });
} }
(void)({ const Value t206597 = P14_87606; ({ const Value t206598[] = {glue({TX(1643), Value(x_87608), TX(1), Value(((y_87609 - (h4_87611 / 2.0)) + 1.0)), TX(2507), Value((h4_87611 - 2.0))}), Value(0.5), TX(2532), Value(0.6)}; invoke(t206597, NM(183), SITE(132360), t206598, uint32_t(4)); }); });
return undefined;
}
// dash 124347
Value w14925(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87723 = c[0]; 
(void)({ const Value t207682 = P14_87723; ({ const Value t207683[] = {TX(11259), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t207682, NM(181), SITE(132802), t207683, uint32_t(2)); }); });
(void)({ const Value t207684 = P14_87723; ({ const Value t207685[] = {TX(11260), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t207684, NM(236), SITE(132803), t207685, uint32_t(4)); }); });
Value A3_87724 = TX(11261); Value M7_87725 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t207686 = P14_87723; ({ const Value t207687[] = {A3_87724, Value((-36.0)), Value((-18.0)), M7_87725}; invoke(t207686, NM(236), SITE(132804), t207687, uint32_t(4)); }); });
(void)({ const Value t207688 = P14_87723; ({ const Value t207689[] = {A3_87724, Value(0.6), TX(2549), Value(0.8)}; invoke(t207688, NM(183), SITE(132805), t207689, uint32_t(4)); }); });
(void)({ const Value t207690[] = {P14_87723, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2549)}; call(G.slats2_3859, undefined, t207690, uint32_t(7)); });
(void)({ const Value t207691 = P14_87723; ({ const Value t207692[] = {TX(11262), Value((-35.0)), Value((-20.0)), M7_87725}; invoke(t207691, NM(236), SITE(132806), t207692, uint32_t(4)); }); });
(void)({ const Value t207693 = P14_87723; ({ const Value t207694[] = {TX(11263), Value(0.6), TX(2549), Value(0.7)}; invoke(t207693, NM(183), SITE(132807), t207694, uint32_t(4)); }); });
(void)({ const Value t207695 = P14_87723; ({ const Value t207696[] = {TX(11264), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t207695, NM(181), SITE(132808), t207696, uint32_t(2)); }); });
(void)({ const Value t207697 = P14_87723; ({ const Value t207698[] = {TX(11265), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t207697, NM(181), SITE(132809), t207698, uint32_t(2)); }); });
(void)({ const Value t207699 = P14_87723; ({ const Value t207700[] = {TX(11266), Value(0.7), TX(2549), Value(0.7)}; invoke(t207699, NM(183), SITE(132810), t207700, uint32_t(4)); }); });
(void)({ const Value t207701 = P14_87723; ({ const Value t207702[] = {({ const Value t207703[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box7_3833, undefined, t207703, uint32_t(5)); }), TX(1424)}; invoke(t207701, NM(181), SITE(132811), t207702, uint32_t(2)); }); });
(void)({ const Value t207704 = P14_87723; ({ const Value t207705[] = {({ const Value t207706[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box7_3833, undefined, t207706, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t207704, NM(181), SITE(132812), t207705, uint32_t(2)); }); });
for (Walk t207707(listed({Value(33.6), Value(48.4)})); t207707.next();) { Value x_87726 = t207707.now();
{
(void)({ const Value t207708 = P14_87723; ({ const Value t207709[] = {({ const Value t207710[] = {x_87726, Value((-35.6)), Value(1.7)}; call(G.ell_3832, undefined, t207710, uint32_t(3)); }), TX(2549)}; invoke(t207708, NM(181), SITE(132813), t207709, uint32_t(2)); }); });
(void)({ const Value t207711 = P14_87723; ({ const Value t207712[] = {({ const Value t207713[] = {x_87726, Value((-35.6)), Value(0.8)}; call(G.ell_3832, undefined, t207713, uint32_t(3)); }), TX(2532)}; invoke(t207711, NM(181), SITE(132814), t207712, uint32_t(2)); }); });
}
}
(void)({ const Value t207714 = P14_87723; ({ const Value t207715[] = {({ const Value t207716[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box7_3833, undefined, t207716, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207714, NM(181), SITE(132815), t207715, uint32_t(3)); }); });
{ double x_87727 = 34.6;
for (; (x_87727 < 48.0); (void)(x_87727 = (x_87727 + 1.6))) {
(void)({ const Value t207718 = P14_87723; ({ const Value t207719[] = {glue({TX(1643), Value(x_87727), TX(11267)}), Value(0.4), TX(2532), Value(0.6)}; invoke(t207718, NM(183), SITE(132816), t207719, uint32_t(4)); }); });
} }
(void)({ const Value t207720[] = {P14_87723, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_3838, undefined, t207720, uint32_t(5)); });
return undefined;
}
// function 124649
Value w14937(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87787 = c.fn->held_()[0];  const Value t208220 = listOf(c[0]); Value c2_87789 = element(t208220, 0.0); Value x_87790 = element(t208220, 1.0); Value i_87791 = c[1]; 
(void)({ const Value t208221 = P14_87787; ({ const Value t208222[] = {glue({TX(1643), x_87790, TX(11368)}), Value(0.5), TX(2532), Value(0.7)}; invoke(t208221, NM(183), SITE(133015), t208222, uint32_t(4)); }); });
(void)({ const Value t208223 = P14_87787; ({ const Value t208224[] = {({ const Value t208225[] = {x_87790, Value(((-22.2) - (Jmod(num(i_87791), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box7_3833, undefined, t208225, uint32_t(5)); }), c2_87789}; invoke(t208223, NM(181), SITE(133016), t208224, uint32_t(2)); }); });
return undefined;
}
// t 125041
Value f14954(Value q2_87906, Value r_87907, Value s3_87908, double z_87909) { 
if ((!truthy(q2_87906) || !truthy(s3_87908))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_87910 = ({ const double t208872 = ({ double t208871 = ({ Value t208869 = element(r_87907, 0.0); (num(t208869) - num(element(q2_87906, 0.0))); }); Jhypot(t208871, ({ Value t208870 = element(r_87907, 1.0); (num(t208870) - num(element(q2_87906, 1.0))); })); }); truthy(t208872) ? t208872 : 1.0; }); double l2_87911 = ({ const double t208876 = ({ double t208875 = ({ Value t208873 = element(s3_87908, 0.0); (num(t208873) - num(element(r_87907, 0.0))); }); Jhypot(t208875, ({ Value t208874 = element(s3_87908, 1.0); (num(t208874) - num(element(r_87907, 1.0))); })); }); truthy(t208876) ? t208876 : 1.0; }); double k_87912 = ((z_87909 / 3.0) / (l1_87910 + l2_87911));
return listed({Value((({ Value t208877 = element(s3_87908, 0.0); (num(t208877) - num(element(q2_87906, 0.0))); }) * k_87912)), Value((({ Value t208878 = element(s3_87908, 1.0); (num(t208878) - num(element(q2_87906, 1.0))); }) * k_87912))});
}
// side4 125073
Value w14967(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87957 = c[0]; Value d_87958 = c[1]; Value x02_87959 = c[2]; Value x12_87960 = c[3]; Value stops2_87961 = c[4]; 
(void)({ const Value t208928 = P14_87957; ({ const Value t208929[] = {d_87958, x02_87959, x12_87960, stops2_87961}; invoke(t208928, NM(1803), SITE(133307), t208929, uint32_t(4)); }); });
(void)({ const Value t208930 = P14_87957; ({ const Value t208931[] = {({ const Value t208932[] = {d_87958}; call(G.mir_3869, undefined, t208932, uint32_t(1)); }), Value((-num(x02_87959))), Value((-num(x12_87960))), stops2_87961}; invoke(t208930, NM(1803), SITE(133308), t208931, uint32_t(4)); }); });
return undefined;
}
// bonnet 125364
Value w14984(const Call& c) { (void)c;     Value P14_88047 = c[0]; 
Value d_88048 = TX(11615);
(void)({ const Value t209451 = P14_88047; ({ const Value t209452[] = {d_88048, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209451, NM(236), SITE(133502), t209452, uint32_t(4)); }); });
(void)({ const Value t209453 = P14_88047; ({ const Value t209454[] = {TX(11616), Value(0.4), TX(2505), Value(0.4)}; invoke(t209453, NM(183), SITE(133503), t209454, uint32_t(4)); }); });
(void)({ const Value t209455 = P14_88047; ({ const Value t209456[] = {TX(11617), Value(0.4), TX(2505), Value(0.4)}; invoke(t209455, NM(183), SITE(133504), t209456, uint32_t(4)); }); });
(void)({ const Value t209457 = P14_88047; ({ const Value t209458[] = {TX(11618), Value(0.7), TX(1424), Value(0.9)}; invoke(t209457, NM(183), SITE(133505), t209458, uint32_t(4)); }); });
(void)({ const Value t209459 = P14_88047; ({ const Value t209460[] = {TX(11619), Value(0.7), TX(1424), Value(0.9)}; invoke(t209459, NM(183), SITE(133506), t209460, uint32_t(4)); }); });
return undefined;
}
// rear 125759
Value w14998(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88113 = c[0]; 
(void)({ const Value t210151 = P14_88113; ({ const Value t210152[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t210151, NM(539), SITE(133766), t210152, uint32_t(3)); }); });
(void)({ const Value t210153 = P14_88113; ({ const Value t210154[] = {TX(11742), TX(1424)}; invoke(t210153, NM(181), SITE(133767), t210154, uint32_t(2)); }); });
(void)({ const Value t210155[] = {P14_88113, ({ const Value t210156[] = {G.S28_3884}; call(G.hull5_3862, undefined, t210156, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(2080), {Value(0.13), Value(0.3)})}; call(G.shell3_3866, undefined, t210155, uint32_t(5)); });
(void)({ const Value t210157 = P14_88113; ({ const Value t210158[] = {({ const Value t210159[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3862, undefined, t210159, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.35), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210157, NM(236), SITE(133768), t210158, uint32_t(4)); }); });
(void)({ const Value t210160 = P14_88113; ({ const Value t210161[] = {({ const Value t210162[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3862, undefined, t210162, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t210160, NM(183), SITE(133769), t210161, uint32_t(4)); }); });
(void)({ const Value t210163[] = {P14_88113, ({ const Value t210164[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_3862, undefined, t210164, uint32_t(1)); }), ({ const Value t210165[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_3862, undefined, t210165, uint32_t(1)); }), Value(85.0), Value(118.0), listed({listed({Value(17.0), Value(86.0), Value(18.0), Value(17.0)})})}; call(G.pane7_3867, undefined, t210163, uint32_t(6)); });
(void)({ const Value t210166 = P14_88113; ({ const Value t210167[] = {TX(11743), Value(0.55), TX(2505), Value(0.8)}; invoke(t210166, NM(1804), SITE(133770), t210167, uint32_t(4)); }); });
(void)({ const Value t210168 = P14_88113; ({ const Value t210169[] = {TX(11744), TX(1424)}; invoke(t210168, NM(96), SITE(133771), t210169, uint32_t(2)); }); });
(void)({ const Value t210170 = P14_88113; ({ const Value t210171[] = {TX(11745), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t210170, NM(1804), SITE(133772), t210171, uint32_t(4)); }); });
(void)({ const Value t210172 = P14_88113; ({ const Value t210173[] = {({ const Value t210174[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_3865, undefined, t210174, uint32_t(3)); }), TX(1424)}; invoke(t210172, NM(181), SITE(133773), t210173, uint32_t(2)); }); });
(void)({ const Value t210175 = P14_88113; ({ const Value t210176[] = {TX(11746), Value(1.1), TX(1424), Value(1.0)}; invoke(t210175, NM(183), SITE(133774), t210176, uint32_t(4)); }); });
(void)({ const Value t210177 = P14_88113; ({ const Value t210178[] = {TX(11747), Value(0.7), TX(1424), Value(1.0)}; invoke(t210177, NM(183), SITE(133775), t210178, uint32_t(4)); }); });
(void)({ const Value t210179 = P14_88113; ({ const Value t210180[] = {TX(11748), Value(0.9), TX(1424), Value(1.0)}; invoke(t210179, NM(183), SITE(133776), t210180, uint32_t(4)); }); });
(void)({ const Value t210181 = P14_88113; ({ const Value t210182[] = {TX(11749), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t210181, NM(183), SITE(133777), t210182, uint32_t(4)); }); });
Value v_88114 = TX(11750);
(void)({ const Value t210183 = P14_88113; ({ const Value t210184[] = {v_88114, TX(1424)}; invoke(t210183, NM(96), SITE(133778), t210184, uint32_t(2)); }); });
{ double y_88115 = 63.4;
for (; (y_88115 < 79.0); (void)(y_88115 = (y_88115 + 2.0))) {
(void)({ const Value t210186 = P14_88113; ({ const Value t210187[] = {glue({TX(11751), Value(y_88115), TX(2502), Value(((y_88115 > 76.0) ? 78.4 : ((y_88115 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_88115)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t210186, NM(1804), SITE(133779), t210187, uint32_t(4)); }); });
} }
(void)({ const Value t210188 = P14_88113; ({ const Value t210189[] = {v_88114, Value(0.6), TX(2505), Value(0.8)}; invoke(t210188, NM(1804), SITE(133780), t210189, uint32_t(4)); }); });
(void)({ const Value t210190 = P14_88113; ({ const Value t210191[] = {TX(11752), TX(1424)}; invoke(t210190, NM(96), SITE(133781), t210191, uint32_t(2)); }); });
(void)({ const Value t210192 = P14_88113; ({ const Value t210193[] = {TX(1857), TX(11753)}; invoke(t210192, NM(257), SITE(133782), t210193, uint32_t(2)); }); });
(void)({ const Value t210194 = P14_88113; ({ const Value t210195[] = {TX(46), TX(11754)}; invoke(t210194, NM(257), SITE(133783), t210195, uint32_t(2)); }); });
{ double y_88116 = 62.4;
for (; (y_88116 < 81.0); (void)(y_88116 = (y_88116 + 1.8))) {
(void)({ const Value t210197 = P14_88113; ({ const Value t210198[] = {glue({TX(11755), Value(y_88116), TX(2502), Value(((y_88116 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_88116)}), Value(0.22), TX(1424), Value(0.32)}; invoke(t210197, NM(1804), SITE(133784), t210198, uint32_t(4)); }); });
} }
(void)({ const Value t210199 = P14_88113; ({ const Value t210200[] = {TX(11756), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t210199, NM(1805), SITE(133785), t210200, uint32_t(4)); }); });
(void)({ const Value t210201 = P14_88113; ({ const Value t210202[] = {TX(11757), TX(1416), Value(0.55)}; invoke(t210201, NM(181), SITE(133786), t210202, uint32_t(3)); }); });
(void)({ const Value t210203 = P14_88113; ({ const Value t210204[] = {TX(11757), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t210203, NM(236), SITE(133787), t210204, uint32_t(4)); }); });
(void)({ const Value t210205 = P14_88113; ({ const Value t210206[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t210205, NM(573), SITE(133788), t210206, uint32_t(4)); }); });
(void)({ const Value t210207 = P14_88113; ({ const Value t210208[] = {({ const Value t210209[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3864, undefined, t210209, uint32_t(5)); }), TX(1766)}; invoke(t210207, NM(96), SITE(133789), t210208, uint32_t(2)); }); });
(void)({ const Value t210210 = P14_88113; ({ const Value t210211[] = {({ const Value t210212[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3864, undefined, t210212, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t210210, NM(1805), SITE(133790), t210211, uint32_t(4)); }); });
(void)({ const Value t210213 = P14_88113; ({ const Value t210214[] = {({ const Value t210215[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_3864, undefined, t210215, uint32_t(5)); }), TX(1424)}; invoke(t210213, NM(96), SITE(133791), t210214, uint32_t(2)); }); });
(void)({ const Value t210216 = P14_88113; ({ const Value t210217[] = {TX(2524), ({ const Value t210218[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_3864, undefined, t210218, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t210216, NM(257), SITE(133792), t210217, uint32_t(3)); }); });
(void)({ const Value t210219 = P14_88113; ({ const Value t210220[] = {TX(11758), Value(0.3), TX(1424), Value(0.4)}; invoke(t210219, NM(1804), SITE(133793), t210220, uint32_t(4)); }); });
(void)({ const Value t210221 = P14_88113; ({ const Value t210222[] = {TX(11759), Value(0.4), TX(2505), Value(0.4)}; invoke(t210221, NM(183), SITE(133794), t210222, uint32_t(4)); }); });
(void)({ const Value t210223 = P14_88113; ({ const Value t210224[] = {({ const Value t210225[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_3865, undefined, t210225, uint32_t(3)); }), TX(1424)}; invoke(t210223, NM(181), SITE(133795), t210224, uint32_t(2)); }); });
(void)({ const Value t210226 = P14_88113; ({ const Value t210227[] = {({ const Value t210228[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_3865, undefined, t210228, uint32_t(3)); }), TX(2549)}; invoke(t210226, NM(181), SITE(133796), t210227, uint32_t(2)); }); });
(void)({ const Value t210229 = P14_88113; ({ const Value t210230[] = {TX(11760), TX(1766), Value(0.8)}; invoke(t210229, NM(181), SITE(133797), t210230, uint32_t(3)); }); });
(void)({ const Value t210231 = P14_88113; ({ const Value t210232[] = {TX(11761), Value(0.8), TX(2505), Value(0.9)}; invoke(t210231, NM(183), SITE(133798), t210232, uint32_t(4)); }); });
(void)({ const Value t210233 = P14_88113; ({ const Value t210234[] = {({ const Value t210235[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_3862, undefined, t210235, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210233, NM(236), SITE(133799), t210234, uint32_t(4)); }); });
(void)({ const Value t210236 = P14_88113; ({ const Value t210237[] = {TX(11762), Value(0.5), TX(2505), Value(0.7)}; invoke(t210236, NM(183), SITE(133800), t210237, uint32_t(4)); }); });
(void)({ const Value t210238 = P14_88113; ({ const Value t210239[] = {({ const Value t210240[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_3862, undefined, t210240, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t210238, NM(236), SITE(133801), t210239, uint32_t(4)); }); });
(void)({ const Value t210241 = P14_88113; ({ const Value t210242[] = {({ const Value t210243[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_3864, undefined, t210243, uint32_t(5)); }), TX(1766)}; invoke(t210241, NM(96), SITE(133802), t210242, uint32_t(2)); }); });
(void)({ const Value t210244 = P14_88113; ({ const Value t210245[] = {({ const Value t210246[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_3864, undefined, t210246, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t210244, NM(96), SITE(133803), t210245, uint32_t(2)); }); });
(void)({ const Value t210247 = P14_88113; ({ const Value t210248[] = {TX(11763), TX(1424)}; invoke(t210247, NM(181), SITE(133804), t210248, uint32_t(2)); }); });
(void)({ const Value t210249 = P14_88113; ({ const Value t210250[] = {TX(11764), Value(0.5), TX(2505), Value(0.8)}; invoke(t210249, NM(183), SITE(133805), t210250, uint32_t(4)); }); });
(void)({ const Value t210251 = P14_88113; ({ const Value t210252[] = {TX(11765), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210251, NM(181), SITE(133806), t210252, uint32_t(2)); }); });
{ double x_88117 = (-20.0);
for (; (x_88117 < 46.0); (void)(x_88117 = (x_88117 + 11.0))) {
for (Walk t210254(listed({Value(20.0), Value(22.0), Value(24.0)})); t210254.next();) { Value y_88118 = t210254.now();
(void)({ const Value t210255 = P14_88113; ({ const Value t210256[] = {glue({TX(1643), Value(x_88117), TX(1), y_88118, TX(11766)}), TX(1424)}; invoke(t210255, NM(181), SITE(133807), t210256, uint32_t(2)); }); });
}
} }
(void)({ const Value t210257 = P14_88113; ({ const Value t210258[] = {({ const Value t210259[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_3864, undefined, t210259, uint32_t(5)); }), TX(1424)}; invoke(t210257, NM(181), SITE(133808), t210258, uint32_t(2)); }); });
(void)({ const Value t210260 = P14_88113; ({ const Value t210261[] = {({ const Value t210262[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_3864, undefined, t210262, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t210260, NM(181), SITE(133809), t210261, uint32_t(2)); }); });
(void)({ const Value t210263 = P14_88113; ({ const Value t210264[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t210263, NM(743), SITE(133810), t210264, uint32_t(5)); }); });
(void)({ const Value t210265 = P14_88113; ({ const Value t210266[] = {({ const Value t210267[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_3865, undefined, t210267, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.8)}; invoke(t210265, NM(183), SITE(133811), t210266, uint32_t(4)); }); });
return undefined;
}
// dash 126210
Value w15014(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88217 = c[0]; 
(void)({ const Value t210927 = P14_88217; ({ const Value t210928[] = {TX(11908), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t210927, NM(181), SITE(134072), t210928, uint32_t(2)); }); });
Value s2_88218 = TX(11909);
(void)({ const Value t210929 = P14_88217; ({ const Value t210930[] = {s2_88218, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t210929, NM(181), SITE(134073), t210930, uint32_t(2)); }); });
(void)({ const Value t210931 = P14_88217; ({ const Value t210932[] = {s2_88218, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t210931, NM(236), SITE(134074), t210932, uint32_t(4)); }); });
(void)({ const Value t210933 = P14_88217; ({ const Value t210934[] = {TX(11910), Value(0.5), TX(1424), Value(0.9)}; invoke(t210933, NM(183), SITE(134075), t210934, uint32_t(4)); }); });
(void)({ const Value t210935 = P14_88217; ({ const Value t210936[] = {({ const Value t210937[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_3864, undefined, t210937, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t210935, NM(181), SITE(134076), t210936, uint32_t(2)); }); });
{ double x_88221 = (-64.0);
for (; (x_88221 < (-33.0)); (void)(x_88221 = (x_88221 + 1.6))) {
(void)({ const Value t210939 = P14_88217; ({ const Value t210940[] = {glue({TX(1643), Value(x_88221), TX(11911), Value(x_88221), TX(11912)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t210939, NM(183), SITE(134077), t210940, uint32_t(4)); }); });
} }
(void)({ const Value t210941 = P14_88217; ({ const Value t210942[] = {({ const Value t210943[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_3864, undefined, t210943, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t210941, NM(181), SITE(134078), t210942, uint32_t(2)); }); });
{ double y_88222 = (-37.0);
for (; (y_88222 < (-30.6)); (void)(y_88222 = (y_88222 + 1.5))) {
(void)({ const Value t210945 = P14_88217; ({ const Value t210946[] = {glue({TX(11535), Value(y_88222), TX(11819), Value(y_88222)}), Value(0.35), TX(1424), Value(0.8)}; invoke(t210945, NM(183), SITE(134079), t210946, uint32_t(4)); }); });
} }
(void)({ const Value t210947 = P14_88217; ({ const Value t210948[] = {({ const Value t210949[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3864, undefined, t210949, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t210947, NM(181), SITE(134080), t210948, uint32_t(2)); }); });
(void)({ const Value t210950 = P14_88217; ({ const Value t210951[] = {({ const Value t210952[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3864, undefined, t210952, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t210950, NM(236), SITE(134081), t210951, uint32_t(4)); }); });
(void)({ const Value t210953 = P14_88217; ({ const Value t210954[] = {({ const Value t210955[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_3864, undefined, t210955, uint32_t(5)); }), TX(1424)}; invoke(t210953, NM(181), SITE(134082), t210954, uint32_t(2)); }); });
Value t_88219 = TX(11913);
(void)({ const Value t210956 = P14_88217; ({ const Value t210957[] = {t_88219, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t210956, NM(181), SITE(134083), t210957, uint32_t(2)); }); });
(void)({ const Value t210958 = P14_88217; ({ const Value t210959[] = {t_88219, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t210958, NM(183), SITE(134084), t210959, uint32_t(4)); }); });
Value f3_88220 = TX(11914);
(void)({ const Value t210960 = P14_88217; ({ const Value t210961[] = {f3_88220, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t210960, NM(181), SITE(134085), t210961, uint32_t(2)); }); });
(void)({ const Value t210962 = P14_88217; ({ const Value t210963[] = {f3_88220, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t210962, NM(236), SITE(134086), t210963, uint32_t(4)); }); });
(void)({ const Value t210964 = P14_88217; ({ const Value t210965[] = {f3_88220, Value(0.7), TX(2549), Value(0.9)}; invoke(t210964, NM(183), SITE(134087), t210965, uint32_t(4)); }); });
(void)({ const Value t210966 = P14_88217; ({ const Value t210967[] = {({ const Value t210968[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_3864, undefined, t210968, uint32_t(5)); }), TX(1424)}; invoke(t210966, NM(181), SITE(134088), t210967, uint32_t(2)); }); });
for (Walk t210969(listed({Value(16.6), Value(18.6)})); t210969.next();) { Value x_88223 = t210969.now();
(void)({ const Value t210970 = P14_88217; ({ const Value t210971[] = {({ const Value t210972[] = {x_88223, Value((-27.6)), Value(0.7)}; call(G.el_3865, undefined, t210972, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t210970, NM(181), SITE(134089), t210971, uint32_t(2)); }); });
}
for (Walk t210973(listed({Value((-33.0)), Value((-36.8))})); t210973.next();) { Value y_88224 = t210973.now();
{
(void)({ const Value t210974 = P14_88217; ({ const Value t210975[] = {({ const Value t210976[] = {Value(15.9), y_88224, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_3864, undefined, t210976, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t210974, NM(181), SITE(134090), t210975, uint32_t(2)); }); });
(void)({ const Value t210977 = P14_88217; ({ const Value t210978[] = {({ const Value t210979[] = {Value(16.8), add(y_88224, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_3864, undefined, t210979, uint32_t(5)); }), TX(2549)}; invoke(t210977, NM(181), SITE(134091), t210978, uint32_t(2)); }); });
}
}
(void)({ const Value t210980 = P14_88217; ({ const Value t210981[] = {({ const Value t210982[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_3865, undefined, t210982, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t210980, NM(181), SITE(134092), t210981, uint32_t(2)); }); });
(void)({ const Value t210983 = P14_88217; ({ const Value t210984[] = {TX(11915), Value(1.2), TX(2531), Value(1.0)}; invoke(t210983, NM(183), SITE(134093), t210984, uint32_t(4)); }); });
(void)({ const Value t210985 = P14_88217; ({ const Value t210986[] = {({ const Value t210987[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_3865, undefined, t210987, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t210985, NM(181), SITE(134094), t210986, uint32_t(2)); }); });
(void)({ const Value t210988 = P14_88217; ({ const Value t210989[] = {({ const Value t210990[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_3865, undefined, t210990, uint32_t(3)); }), TX(1575), Value(0.5)}; invoke(t210988, NM(181), SITE(134095), t210989, uint32_t(3)); }); });
(void)({ const Value t210991[] = {P14_88217, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_3877, undefined, t210991, uint32_t(5)); });
return undefined;
}
// function 129785
Value w15151(const Call& c) { (void)c;     Value v_89135 = c[0]; 
return ({ const Value t217419 = ({ const Value t217417 = Value(Jround(num(v_89135))); ({ const Value t217418[] = {Value(16.0)}; invoke(t217417, NM(986), SITE(136485), t217418, uint32_t(1)); }); }); ({ const Value t217420[] = {Value(2.0), TX(10)}; invoke(t217419, NM(987), SITE(136486), t217420, uint32_t(2)); }); });
}
// function 131082
Value w15280(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_89821 = c.fn->held_()[0]; Box* u_89825 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_89830 = c.fn->held_()[2];  Value __89833 = c[0]; Value j_89834 = c[1]; 
double a2_89835 = ({ double t219646 = (num(j_89834) / num(n3_89821)); (t219646 * G.TAU58_3971); });
return ({ const Value t219647[] = {({ const Value t219648 = u_89825->v; ({ const Value t219649[] = {Value(function(w15281, "", 1, {Value(a2_89835)}, 2))}; invoke(t219648, NM(16), SITE(137165), t219649, uint32_t(1)); }); }), w_89830, Value(std::sin(a2_89835))}; call(G.add9_3972, undefined, t219647, uint32_t(3)); });
}
// function 133375
Value w15511(const Call& c) { (void)c;   Box* s2_91101 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_91101->v = Value(({ Value t222767 = s2_91101->v; double(i32(num(t222767)) ^ i32(double(int32_t(u32(num(s2_91101->v)) << (u32(13.0) & 31))))); })));
(void)(s2_91101->v = Value(({ Value t222768 = s2_91101->v; double(i32(num(t222768)) ^ i32(double(u32(num(s2_91101->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_91101->v = Value(({ Value t222769 = s2_91101->v; double(i32(num(t222769)) ^ i32(double(int32_t(u32(num(s2_91101->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_91101->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// sc0 133936
Value w15551(const Call& c) { (void)c;     Value A3_91324 = c[0]; 
return ({ const Value t223242 = get(get(A3_91324, NM(1667), SITE(140317)), NM(299), SITE(140318)); invoke(t223242, NM(1296), SITE(140319), nullptr, uint32_t(0)); });
}
// function 133955
Value w15555(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_91329 = c[0]; 
return ({ const Value t223295 = get(self, NM(1667), SITE(140376)); ({ const Value t223296[] = {({ Obj* t223297 = object(2); copyInto(t223297, q2_91329); t223297->put(NM(121), ({ const Value t223298 = self; ({ const Value t223299[] = {get(q2_91329, NM(121), SITE(140377))}; invoke(t223298, NM(1070), SITE(140378), t223299, uint32_t(1)); }); })); Value{t223297}; })}; invoke(t223295, NM(3264), SITE(140379), t223296, uint32_t(1)); }); });
}
// function 134371
Value w15598(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_91499 = c.fn->held_()[0];  Value v2_91585 = c[0]; Value k_91586 = c[1]; 
return Value((num(({ const Value t224278[] = {Value((num(element(lit6_91499, k_91586)) / Jmax(0.04, num(v2_91585)))), Value(0.4), Value(2.5)}; call(G.clamp4_220, undefined, t224278, uint32_t(3)); })) * 0.74));
}
// function 134710
Value w15630(const Call& c) { (void)c;     Value q2_91792 = c[0]; 
return ({ const Value t224764 = ({ const Value t224762 = ({ const Value t224761 = ({ const bool t224760 = equal(get(q2_91792, NM(115), SITE(141697)), Value(0.0)); !t224760 ? Value(t224760) : get(q2_91792, NM(112), SITE(141698)); }); !truthy(t224761) ? t224761 : Value(!truthy(get(get(q2_91792, NM(112), SITE(141699)), NM(523), SITE(141700)))); }); !truthy(t224762) ? t224762 : Value(less(get(q2_91792, NM(217), SITE(141701)), Value(0.0), 1)); }); !truthy(t224764) ? t224764 : Value(({ Value t224763 = get(q2_91792, NM(217), SITE(141702)); less(t224763, Value((less(get(get(q2_91792, NM(112), SITE(141703)), NM(114), SITE(141704)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// function 134895
Value w15659(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_91954 = c.fn->held_()[0];  const Value t225079 = listOf(c[0]); Value b_91955 = element(t225079, 0.0); Value h4_91956 = element(t225079, 1.0); Value c2_91957 = element(t225079, 2.0); 
return ({ Arr* t225080 = array(2); spread(t225080, ({ const Value t225081 = self; ({ const Value t225082[] = {b_91955, h4_91956, o_91954}; invoke(t225081, NM(53), SITE(141924), t225082, uint32_t(3)); }); })); t225080->push(c2_91957); Value{t225080}; });
}
// door 136180
Value w15765(const Call& c) { (void)c;     Value D9_92370 = c[0]; 
(void)({ const Value t226817 = D9_92370; ({ const Value t226818[] = {TX(13652), Value(0.4), TX(1424), Value(0.6)}; invoke(t226817, NM(183), SITE(142789), t226818, uint32_t(4)); }); });
Value I2_92371 = TX(13653);
(void)({ const Value t226819 = D9_92370; ({ const Value t226820[] = {I2_92371, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t226819, NM(181), SITE(142790), t226820, uint32_t(2)); }); });
(void)({ const Value t226821 = D9_92370; ({ const Value t226822[] = {I2_92371, listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(1.0), TX(1575), Value(0.05)})})}; invoke(t226821, NM(236), SITE(142791), t226822, uint32_t(2)); }); });
(void)({ const Value t226823 = D9_92370; ({ const Value t226824[] = {I2_92371, Value(0.4), TX(1424), Value(0.7)}; invoke(t226823, NM(47), SITE(142792), t226824, uint32_t(4)); }); });
(void)({ const Value t226825 = D9_92370; ({ const Value t226826[] = {({ const Value t226827 = D9_92370; ({ const Value t226828[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t226827, NM(82), SITE(142793), t226828, uint32_t(5)); }); }), TX(1424)}; invoke(t226825, NM(181), SITE(142794), t226826, uint32_t(2)); }); });
(void)({ const Value t226829 = D9_92370; ({ const Value t226830[] = {({ const Value t226831 = D9_92370; ({ const Value t226832[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t226831, NM(82), SITE(142795), t226832, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t226829, NM(181), SITE(142796), t226830, uint32_t(4)); }); });
(void)({ const Value t226833 = D9_92370; ({ const Value t226834[] = {TX(13654), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t226833, NM(181), SITE(142797), t226834, uint32_t(4)); }); });
Value W8_92372 = TX(13655);
(void)({ const Value t226835 = D9_92370; ({ const Value t226836[] = {W8_92372, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t226835, NM(181), SITE(142798), t226836, uint32_t(4)); }); });
for (Walk t226837(listed({Value(18.0), Value(24.0), Value(30.0)})); t226837.next();) { Value x_92373 = t226837.now();
(void)({ const Value t226838 = D9_92370; ({ const Value t226839[] = {({ const Value t226840 = D9_92370; ({ const Value t226841[] = {Value((num(x_92373) - 2.0)), Value(24.7), add(x_92373, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t226840, NM(82), SITE(142799), t226841, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t226838, NM(181), SITE(142800), t226839, uint32_t(4)); }); });
}
(void)({ const Value t226842 = D9_92370; ({ const Value t226843[] = {({ const Value t226844 = D9_92370; ({ const Value t226845[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t226844, NM(15), SITE(142801), t226845, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t226842, NM(181), SITE(142802), t226843, uint32_t(2)); }); });
(void)({ const Value t226846 = D9_92370; ({ const Value t226847[] = {({ const Value t226848 = D9_92370; ({ const Value t226849[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t226848, NM(15), SITE(142803), t226849, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.4)}; invoke(t226846, NM(47), SITE(142804), t226847, uint32_t(4)); }); });
{ double k_92374 = (-3.0);
for (; (k_92374 < 4.0); (k_92374 = (k_92374 + 1.0))) {
(void)({ const Value t226851 = D9_92370; ({ const Value t226852[] = {listed({listed({Value(4.0), Value((39.0 + (k_92374 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_92374 * 1.5)))})}), Value(0.3), TX(2532), Value(0.3)}; invoke(t226851, NM(183), SITE(142805), t226852, uint32_t(4)); }); });
} }
return undefined;
}
// dial 136795
Value w15821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92575 = c[0]; Value K_92576 = c[1]; Value cx_92577 = c[2]; Value cy_92578 = c[3]; Value r_92579 = c[4]; Value over21_92580 = c[5]; 
(void)({ const Value t227533 = x_92575; invoke(t227533, NM(31), SITE(143230), nullptr, uint32_t(0)); });
if (truthy(get(K_92576, NM(15), SITE(143231)))) {
{
(void)({ const Value t227534 = x_92575; invoke(t227534, NM(159), SITE(143232), nullptr, uint32_t(0)); });
(void)({ const Value t227535 = x_92575; ({ const Value t227536[] = {cx_92577, cy_92578, r_92579, Value(0.0), Value(7.0)}; invoke(t227535, NM(175), SITE(143233), t227536, uint32_t(5)); }); });
(void)({ const Value t227537 = TX(13714); set(x_92575, NM(25), t227537, SITE(143234)); t227537; });
(void)({ const Value t227538 = x_92575; invoke(t227538, NM(161), SITE(143235), nullptr, uint32_t(0)); });
Value n3_92581 = ({ Value t227540 = G.CLEAN_140; element(t227540, ({ const Value t227539[] = {get(get(K_92576, NM(930), SITE(143236)), NM(110), SITE(143237))}; call(G.bodyOf_87, undefined, t227539, uint32_t(1)); })); });
if (truthy(n3_92581)) {
{
(void)({ const Value t227541 = x_92575; invoke(t227541, NM(159), SITE(143238), nullptr, uint32_t(0)); });
(void)({ const Value t227542 = x_92575; ({ const Value t227543[] = {cx_92577, cy_92578, Value((num(r_92579) * num(n3_92581))), Value(0.0), Value(7.0)}; invoke(t227542, NM(175), SITE(143239), t227543, uint32_t(5)); }); });
}
}
(void)({ const Value t227544 = x_92575; invoke(t227544, NM(290), SITE(143240), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t227545 = x_92575; ({ const Value t227546[] = {get(get(K_92576, NM(77), SITE(143241)), NM(324), SITE(143242)), Value((num(cx_92577) - (num(r_92579) * num(over21_92580)))), Value((num(cy_92578) - (num(r_92579) * num(over21_92580)))), Value(((2.0 * num(r_92579)) * num(over21_92580))), Value(((2.0 * num(r_92579)) * num(over21_92580)))}; invoke(t227545, NM(46), SITE(143243), t227546, uint32_t(5)); }); });
(void)({ const Value t227547 = x_92575; invoke(t227547, NM(38), SITE(143244), nullptr, uint32_t(0)); });
return undefined;
}
// function 137559
Value w15884(const Call& c) { (void)c;     Value b_92901 = c[0]; Value n3_92902 = c[1]; 
return ({ Arr* t228328 = array(2); spread(t228328, ({ const Value t228329 = b_92901; ({ const Value t228330[] = {Value(function(w15885, "", 1, {}, 2))}; invoke(t228329, NM(16), SITE(143983), t228330, uint32_t(1)); }); })); t228328->push(n3_92902); Value{t228328}; });
}
// facepalm 137692
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value o_92946 = c[0]; Value u_92947 = c[1]; 
return ({ const Value t228417[] = {o_92946, Value(G.STAND2_4225), Value(5.0), Value((18.0 * num(({ const Value t228418[] = {Value((num(u_92947) * 2.0))}; call(G.ease9_4205, undefined, t228418, uint32_t(1)); })))), TX(2111), (less(u_92947, Value(0.25), 1) ? TX(508) : TX(2111))}; call(G.pose2_4241, undefined, t228417, uint32_t(6)); });
}
// T4 138653
double f15971(double s2_93242, double w_93228) { 
return (s2_93242 / w_93228);
}
// function 138701
Value w15973(const Call& c) { (void)c;     Value s2_93272 = c[0]; 
(void)({ const double t229444 = 1.0; set(s2_93272, NM(2470), Value(t229444), SITE(144760)); t229444; });
return undefined;
}
// function 140118
Value w16057(const Call& c) { (void)c;   const Value t_93960 = c.fn->held_()[0];  Value i_93961 = c[0]; 
return ({ const Value t231771 = ({ const Value t231769 = Value(Jmin(255.0, (Jround((num(({ const Value t231766[] = {({ const Value t231767 = t_93960; ({ const Value t231768[] = {i_93961, add(i_93961, Value(2.0))}; invoke(t231767, NM(211), SITE(146734), t231768, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146733)), undefined, t231766, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t231770[] = {Value(16.0)}; invoke(t231769, NM(986), SITE(146735), t231770, uint32_t(1)); }); }); ({ const Value t231772[] = {Value(2.0), TX(10)}; invoke(t231771, NM(987), SITE(146736), t231772, uint32_t(2)); }); });
}
// wants 140901
Value w16111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(122), SITE(147690)), NM(924), SITE(147691))));
}
// function 141086
Value w16139(const Call& c) { (void)c;   const Value st4_94517 = c.fn->held_()[0];  Value q3_94540 = c[0]; 
return Value(((({ Value t233224 = get(q3_94540, NM(77), SITE(148149)); (num(t233224) - num(get(st4_94517, NM(77), SITE(148150)))); }) < 400.0) && (({ Value t233225 = get(q3_94540, NM(75), SITE(148151)); (num(t233225) - num(get(st4_94517, NM(77), SITE(148152)))); }) > (-40.0))));
}
// function 143280
Value w16359(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top2_95267 = num(c.fn->held_()[0]); const Value many4_95265 = c.fn->held_()[1]; const Value most_95266 = c.fn->held_()[2]; const Value want_95264 = c.fn->held_()[3]; const Value S37_95268 = c.fn->held_()[4];  Value c3_95275 = c[0]; 
return Value(((((less(get(c3_95275, NM(1041), SITE(150772)), Value(top2_95267), 2) && ({ double t235938 = ({ Value t235937 = get(self, NM(336), SITE(150773)); (num(t235937) - num(({ const Value t235936 = ({ Value t235935 = get(self, NM(2876), SITE(150774)); element(t235935, get(c3_95275, NM(49), SITE(150775))); }); !t235936.none() ? t235936 : Value((-99.0)); }))); }); (t235938 > G.AGAIN_4379); })) && (({ Value t235941 = get(self, NM(122), SITE(150776)); (num(t235941) - num(({ const Value t235940 = ({ Value t235939 = get(self, NM(3578), SITE(150777)); element(t235939, get(c3_95275, NM(49), SITE(150778))); }); !t235940.none() ? t235940 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t235945 = get(c3_95275, NM(967), SITE(150779)); !truthy(t235945) ? t235945 : Value((({ Value t235944 = get(self, NM(122), SITE(150780)); (num(t235944) - num(({ const Value t235943 = ({ Value t235942 = get(self, NM(2038), SITE(150781)); element(t235942, get(c3_95275, NM(967), SITE(150782))); }); !t235943.none() ? t235943 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_95265) || ((less(get(c3_95275, NM(177), SITE(150783)), most_95266, 2) && less(get(c3_95275, NM(177), SITE(150784)), Value((Jmin(num(want_95264), num(S37_95268)) - 2.0)), 3)) && ({ Value t235946 = get(c3_95275, NM(177), SITE(150785)); less(t235946, Value((less(want_95264, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 143661
Value w16417(const Call& c) { (void)c;     Value e_95447 = c[0]; 
return Value(({ double t236571 = (({ double t236570 = ({ Value t236567 = ({ const Value t236563 = e_95447; ({ const Value t236564[] = {TX(1854), TX(1799), TX(57)}; invoke(t236563, NM(53), SITE(151428), t236564, uint32_t(3)); }); }); (num(t236567) * num(({ const Value t236565 = e_95447; ({ const Value t236566[] = {Value((-4.0)), Value(2.0)}; invoke(t236565, NM(377), SITE(151429), t236566, uint32_t(2)); }); }))); }); (t236570 * num(add(({ const Value t236568 = e_95447; ({ const Value t236569[] = {Value(60.0), Value(200.0)}; invoke(t236568, NM(395), SITE(151430), t236569, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t236571 * double(less(get(e_95447, NM(182), SITE(151431)), Value(2000.0), 0))); }));
}
// function 143676
Value w16432(const Call& c) { Globals& G = *now_; (void)c;     Value e_95462 = c[0]; 
return Value(({ double t236704 = ({ double t236702 = ({ Value t236699 = ({ Value t236696 = ({ const Value t236693[] = {e_95462, TX(2022)}; call(G.at12_4388, undefined, t236693, uint32_t(2)); }); add(t236696, Value(({ double t236695 = (0.6 * num(({ const Value t236694[] = {e_95462, TX(14003), TX(166)}; call(G.at12_4388, undefined, t236694, uint32_t(3)); }))); (t236695 * num(get(e_95462, NM(1619), SITE(151495)))); }))); }); (num(t236699) * num(({ Value t236698 = ({ double t236697 = (num(get(e_95462, NM(3662), SITE(151496))) * 1.2); add(Value(t236697), get(e_95462, NM(326), SITE(151497))); }); add(t236698, Value((0.25 * num(get(e_95462, NM(263), SITE(151498)))))); }))); }); (t236702 * num(({ const Value t236700 = e_95462; ({ const Value t236701[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t236700, NM(395), SITE(151499), t236701, uint32_t(3)); }); }))); }); (t236704 * num(({ const Value t236703[] = {get(e_95462, NM(104), SITE(151500)), Value(10.0), Value(15.0)}; call(G.up3_4386, undefined, t236703, uint32_t(3)); }))); }));
}
// function 143713
Value w16466(const Call& c) { Globals& G = *now_; (void)c;     Value e_95496 = c[0]; 
return Value((({ double t236980 = ({ Value t236977 = ({ const Value t236975[] = {e_95496, TX(14018), TX(7712), TX(6713), TX(14015)}; call(G.at12_4388, undefined, t236975, uint32_t(5)); }); (num(t236977) * num(({ Value t236976 = get(e_95496, NM(326), SITE(151634)); add(t236976, Value((0.5 * num(get(e_95496, NM(3662), SITE(151635)))))); }))); }); (t236980 * num(({ const Value t236978 = e_95496; ({ const Value t236979[] = {Value(75.0), Value(262.0)}; invoke(t236978, NM(395), SITE(151636), t236979, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143849
Value w16592(const Call& c) { Globals& G = *now_; (void)c;     Value e_95622 = c[0]; 
return Value(({ Value t237858 = ({ const Value t237854[] = {e_95622}; call(G.big2_4397, undefined, t237854, uint32_t(1)); }); (num(t237858) * ({ double t237857 = ({ double t237856 = ({ double t237855 = (0.35 * num(get(e_95622, NM(326), SITE(152042)))); (t237855 + (0.9 * num(get(e_95622, NM(263), SITE(152043))))); }); (t237856 + (0.8 * num(get(e_95622, NM(3662), SITE(152044))))); }); (t237857 + (0.5 * num(get(e_95622, NM(3661), SITE(152045))))); })); }));
}
// dry5 143862
Value w16607(const Call& c) { Globals& G = *now_; (void)c;     Value e_95639 = c[0]; 
return Value((1.0 - num(({ const Value t237964[] = {Value((num(get(e_95639, NM(103), SITE(152095))) * 4.0))}; call(G.lim3_4385, undefined, t237964, uint32_t(1)); }))));
}
// function 143875
Value w16616(const Call& c) { Globals& G = *now_; (void)c;     Value e_95649 = c[0]; 
return Value(({ Value t237977 = ({ const Value t237975[] = {e_95649}; call(G.eve5_4404, undefined, t237975, uint32_t(1)); }); (num(t237977) * num(({ const Value t237976[] = {e_95649}; call(G.dry5_4402, undefined, t237976, uint32_t(1)); }))); }));
}
// function 143889
Value w16624(const Call& c) { (void)c;     Value e_95657 = c[0]; 
return Value(1.0);
}
// function 144055
Value w16735(const Call& c) { (void)c;     Value e_95773 = c[0]; 
return Value(({ double t238696 = ({ Value t238693 = ({ const Value t238690 = e_95773; ({ const Value t238691[] = {TX(1854), TX(3334), TX(1761)}; invoke(t238690, NM(53), SITE(152480), t238691, uint32_t(3)); }); }); (num(t238693) * num(({ Value t238692 = get(e_95773, NM(326), SITE(152481)); add(t238692, Value((0.6 * num(get(e_95773, NM(3662), SITE(152482)))))); }))); }); (t238696 * num(({ const Value t238694 = e_95773; ({ const Value t238695[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t238694, NM(395), SITE(152483), t238695, uint32_t(3)); }); }))); }));
}
// function 144063
Value w16742(const Call& c) { (void)c;     Value e_95780 = c[0]; 
return Value((({ Value t238750 = ({ const Value t238746 = e_95780; ({ const Value t238747[] = {TX(199)}; invoke(t238746, NM(53), SITE(152514), t238747, uint32_t(1)); }); }); (num(t238750) * num(({ const Value t238748 = e_95780; ({ const Value t238749[] = {Value((-3.0)), Value(1.0)}; invoke(t238748, NM(377), SITE(152515), t238749, uint32_t(2)); }); }))); }) * 1.6));
}
// function 144084
Value w16779(const Call& c) { (void)c;     Value e_95817 = c[0]; 
return Value(({ double t239029 = ({ double t239028 = ({ Value t239025 = ({ Value t239022 = get(e_95817, NM(326), SITE(152660)); add(t239022, Value((0.5 * num(get(e_95817, NM(3662), SITE(152661)))))); }); (num(t239025) * num(({ const Value t239023 = e_95817; ({ const Value t239024[] = {Value(80.0), Value(270.0)}; invoke(t239023, NM(395), SITE(152662), t239024, uint32_t(2)); }); }))); }); (t239028 * num(({ const Value t239026 = e_95817; ({ const Value t239027[] = {TX(14017)}; invoke(t239026, NM(53), SITE(152663), t239027, uint32_t(1)); }); }))); }); (t239029 * (truthy(get(e_95817, NM(1328), SITE(152664))) ? 1.2 : 0.6)); }));
}
// murmur 144417
Value w16825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_95964 = c[0]; 
Value t_95965 = get(self, NM(122), SITE(153268)); Value e_95966 = get(self, NM(216), SITE(153269));
if (truthy(({ const Value t239673 = ({ const Value t239672 = ({ const bool t239671 = (less(t_95965, get(self, NM(857), SITE(153270)), 0) || less(kmh_95964, Value(40.0), 1)); t239671 ? Value(t239671) : get(e_95966, NM(453), SITE(153271)); }); truthy(t239672) ? t239672 : Value(less(get(self, NM(2818), SITE(153272)), t_95965, 1)); }); truthy(t239673) ? t239673 : Value(less(get(e_95966, NM(103), SITE(153273)), Value(0.35), 1)); }))) {
return undefined;
}
Value W8_95967 = Value(array());
double sum5_95968 = 0.0;
for (Keys t239674(G.VOX_4414); t239674.next();) { Value v2_95980 = t239674.now();
{
Value m4_95981 = element(element(G.VOX_4414, v2_95980), 7.0);
if (truthy(({ const Value t239678 = ({ const Value t239676 = ({ const Value t239675 = get(m4_95981, NM(1430), SITE(153274)); truthy(t239675) ? t239675 : get(m4_95981, NM(3683), SITE(153275)); }); truthy(t239676) ? t239676 : get(m4_95981, NM(3447), SITE(153276)); }); truthy(t239678) ? t239678 : Value(!truthy(({ const Value t239677 = get(m4_95981, NM(3685), SITE(153277)); truthy(t239677) ? t239677 : get(m4_95981, NM(909), SITE(153278)); }))); }))) {
continue;
}
double w_95982 = ({ double t239681 = std::sqrt(num(({ const Value t239679 = self; ({ const Value t239680[] = {v2_95980}; invoke(t239679, NM(1888), SITE(153279), t239680, uint32_t(1)); }); }))); (t239681 * (truthy(get(m4_95981, NM(909), SITE(153280))) ? 0.5 : 1.0)); });
if ((w_95982 > 0.1)) {
{
(void)({ const Value t239682 = W8_95967; ({ const Value t239683[] = {listed({v2_95980, Value(w_95982)})}; invoke(t239682, NM(2), SITE(153281), t239683, uint32_t(1)); }); });
(void)(sum5_95968 = (sum5_95968 + w_95982));
}
}
}
}
(void)({ const Value t239689 = add(t_95965, Value(({ double t239688 = ({ double t239686 = (({ double t239685 = (1.2 + (6.5 * Jpow(num(({ const Value t239684 = self; invoke(t239684, NM(1269), SITE(153282), nullptr, uint32_t(0)); })), 1.5))); (t239685 * (less(get(e_95966, NM(326), SITE(153283)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t239686 * (1.0 + (2.5 * num(get(e_95966, NM(540), SITE(153284)))))); }); (t239688 / num(({ const Value t239687[] = {Value((sum5_95968 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_4407, undefined, t239687, uint32_t(3)); }))); }))); set(self, NM(857), t239689, SITE(153285)); t239689; });
if (!truthy(lengthOf(W8_95967, SITE(153286)))) {
return undefined;
}
double q2_95969 = ({ Value t239691 = ({ const Value t239690 = self; invoke(t239690, NM(1269), SITE(153287), nullptr, uint32_t(0)); }); (num(t239691) * sum5_95968); }); Value v_95970 = element(element(W8_95967, 0.0), 0.0);
for (Walk t239692(W8_95967); t239692.next();) { const Value t239693 = listOf(t239692.now()); Value n3_95983 = element(t239693, 0.0); Value w_95984 = element(t239693, 1.0);
if (((q2_95969 = (q2_95969 - num(w_95984))) <= 0.0)) {
{
(void)(v_95970 = n3_95983);
break;
}
}
}
Value V3_95971 = ({ Value t239694 = G.VOX_4414; element(t239694, v_95970); }); Value m3_95972 = element(V3_95971, 7.0); Value old3_95973 = Value(function(w16826, "old3", 1, {t_95965, self}, 2)); Value L3_95974 = ({ const Value t239697 = ({ const Value t239695 = self; ({ const Value t239696[] = {v_95970}; invoke(t239695, NM(2808), SITE(153288), t239696, uint32_t(1)); }); }); ({ const Value t239698[] = {Value(function(w16827, "", 1, {old3_95973}, 2))}; invoke(t239697, NM(52), SITE(153289), t239698, uint32_t(1)); }); });
if (({ Value t239699 = lengthOf(L3_95974, SITE(153290)); less(t239699, Value((truthy(get(m3_95972, NM(1544), SITE(153291))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_95975 = element(L3_95974, double(i32(({ Value t239701 = ({ const Value t239700 = self; invoke(t239700, NM(1269), SITE(153292), nullptr, uint32_t(0)); }); (num(t239701) * num(lengthOf(L3_95974, SITE(153293)))); })) | i32(0.0))); double want_95976 = (13.0 + (13.0 * Jpow(num(({ const Value t239702 = self; invoke(t239702, NM(1269), SITE(153294), nullptr, uint32_t(0)); })), 1.4))); double z_95977 = ({ double t239705 = (truthy(get(m3_95972, NM(909), SITE(153295))) ? 3000.0 : 1300.0); Jmin(t239705, ({ Value t239704 = element(element(V3_95971, 2.0), 1.0); (num(t239704) * (1.1 + (1.6 * num(({ const Value t239703 = self; invoke(t239703, NM(1269), SITE(153296), nullptr, uint32_t(0)); }))))); })); }); Value x_95978 = ({ Value t239707 = get(self, NM(1754), SITE(153297)); add(t239707, Value((z_95977 * ((2.4 * num(({ const Value t239706 = self; invoke(t239706, NM(1269), SITE(153298), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_95979 = Jmin(want_95976, num(({ const Value t239708 = self; ({ const Value t239709[] = {element(V3_95971, 1.0), x_95978, Value(z_95977), ({ const Value t239710 = get(m3_95972, NM(182), SITE(153299)); truthy(t239710) ? t239710 : Value(0.0); })}; invoke(t239708, NM(3689), SITE(153300), t239709, uint32_t(4)); }); })));
if ((spl_95979 < 11.0)) {
return undefined;
}
(void)({ const Value t239711 = get(self, NM(2876), SITE(153301)); ({ const Value t239712[] = {k_95975, t_95965}; invoke(t239711, NM(179), SITE(153302), t239712, uint32_t(2)); }); });
(void)({ const Value t239713 = get(self, NM(112), SITE(153303)); ({ const Value t239714[] = {made(SHAPE(2292), {k_95975, add(v_95970, TX(1395)), x_95978, Value(z_95977), ({ const Value t239715 = get(m3_95972, NM(182), SITE(153304)); truthy(t239715) ? t239715 : Value(0.0); }), Value(0.0), Value(spl_95979), Value((0.95 + (0.1 * num(({ const Value t239716 = self; invoke(t239716, NM(1269), SITE(153305), nullptr, uint32_t(0)); }))))), null})}; invoke(t239713, NM(890), SITE(153306), t239714, uint32_t(1)); }); });
(void)({ Value t239718; t239718 = ({ const Value t239719 = self; const Value t239720 = get(t239719, NM(1912), SITE(153307)); if (t239720.none()) goto L239717; ({ const Value t239721[] = {made(SHAPE(2293), {t_95965, k_95975, v_95970, Value(spl_95979), Value((num(x_95978) - num(get(self, NM(1754), SITE(153308))))), Value(z_95977), ({ const Value t239722 = get(self, NM(112), SITE(153309)); ({ const Value t239723[] = {k_95975}; invoke(t239722, NM(151), SITE(153310), t239723, uint32_t(1)); }); }), kmh_95964, Value(1.0)})}; call(t239720, t239719, t239721, uint32_t(1)); }); }); L239717: t239718; });
return undefined;
}
// cools 144577
Value w16847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96070 = c[0]; Value dt_96071 = c[1]; 
Value t_96072 = get(self, NM(122), SITE(153518));
if (truthy(get(o_96070, NM(2321), SITE(153519)))) {
{
(void)({ const double t239952 = Jmin(1.0, num(({ Value t239951 = ({ const Value t239950 = get(self, NM(1275), SITE(153520)); truthy(t239950) ? t239950 : Value(0.0); }); add(t239951, Value((num(dt_96071) / 90.0))); }))); set(self, NM(1275), Value(t239952), SITE(153521)); t239952; });
(void)({ const Value t239955 = ({ Value t239954 = add(t_96072, Value(7.0)); add(t239954, Value((6.0 * num(({ const Value t239953 = self; invoke(t239953, NM(1269), SITE(153522), nullptr, uint32_t(0)); }))))); }); set(self, NM(3694), t239955, SITE(153523)); t239955; });
return undefined;
}
}
if (!less(get(self, NM(1275), SITE(153524)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t239957 = Jmax(0.0, ({ Value t239956 = get(self, NM(1275), SITE(153525)); (num(t239956) - (num(dt_96071) / 190.0)); })); set(self, NM(1275), Value(t239957), SITE(153526)); t239957; });
if (((less(get(self, NM(523), SITE(153527)), Value(2.0), 0) || less(get(self, NM(1275), SITE(153528)), Value(0.12), 0)) || less(t_96072, ({ const Value t239958 = get(self, NM(3694), SITE(153529)); !t239958.none() ? t239958 : Value(0.0); }), 0))) {
return undefined;
}
Value k_96073 = ({ Value t239961 = ({ const Value t239959 = self; ({ const Value t239960[] = {TX(14073)}; invoke(t239959, NM(3690), SITE(153530), t239960, uint32_t(1)); }); }); element(t239961, (less(get(self, NM(1275), SITE(153531)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t239965 = ({ Value t239964 = add(t_96072, Value(15.0)); add(t239964, Value(({ double t239963 = (30.0 * (1.0 - num(get(self, NM(1275), SITE(153532))))); (t239963 * num(add(Value(1.0), ({ const Value t239962 = self; invoke(t239962, NM(1269), SITE(153533), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3694), t239965, SITE(153534)); t239965; });
if (truthy(k_96073)) {
{
(void)({ Value t239967; t239967 = ({ const Value t239968 = get(self, NM(112), SITE(153535)); const Value t239969 = get(t239968, NM(3620), SITE(153536)); if (t239969.none()) goto L239966; ({ const Value t239970[] = {k_96073, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(1275), SITE(153537)))))))}; call(t239969, t239968, t239970, uint32_t(2)); }); }); L239966: t239967; });
(void)({ Value t239972; t239972 = ({ const Value t239973 = self; const Value t239974 = get(t239973, NM(1912), SITE(153538)); if (t239974.none()) goto L239971; ({ const Value t239975[] = {made(SHAPE(2302), {t_96072, k_96073})}; call(t239974, t239973, t239975, uint32_t(1)); }); }); L239971: t239972; });
}
}
return undefined;
}
// warm 144817
Value w16871(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L3_96157 = c[0]; 
return ({ const Value t240299 = self; ({ const Value t240300[] = {L3_96157}; invoke(t240299, NM(508), SITE(153874), t240300, uint32_t(1)); }); });
}
// C5 145135
Value w16901(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_96283 = num(c.fn->held_()[0]);  Value k_96293 = c[0]; Value w_96294 = c[1]; Value d_96295 = c[2]; 
return ({ const Value t240858 = self; ({ const Value t240859[] = {k_96293, w_96294, Value((num(d_96295) - 3.0)), made(SHAPE(2331), {Value(side7_96283), Value(0.3), TX(3315)})}; invoke(t240858, NM(3620), SITE(154373), t240859, uint32_t(4)); }); });
}
// function 145184
Value w16908(const Call& c) { (void)c;   const Value H6_96302 = c.fn->held_()[0];  Value k2_96318 = c[0]; 
return element(element(H6_96302, k2_96318), 1.0);
}
// fetch 145320
Value w16927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96371 = c[0]; 
Value b_96372 = ({ const Value t241129 = get(self, NM(2955), SITE(154646)); ({ const Value t241130[] = {id_96371}; invoke(t241129, NM(176), SITE(154647), t241130, uint32_t(1)); }); });
if (truthy(b_96372)) {
{
(void)({ const Value t241131 = get(self, NM(2955), SITE(154648)); ({ const Value t241132[] = {id_96371}; invoke(t241131, NM(496), SITE(154649), t241132, uint32_t(1)); }); });
(void)({ const Value t241133 = get(self, NM(2955), SITE(154650)); ({ const Value t241134[] = {id_96371, b_96372}; invoke(t241133, NM(179), SITE(154651), t241134, uint32_t(2)); }); });
return b_96372;
}
}
(void)(b_96372 = ({ const Value t241141 = ({ const Value t241139 = ({ const Value t241137 = ({ const Value t241135[] = {({ const Value t241136[] = {glue({TX(14115), id_96371, TX(13995)}), TX(13391)}; construct(global(NM(3257), SITE(154653)), t241136, uint32_t(2)); })}; call(global(NM(1208), SITE(154652)), undefined, t241135, uint32_t(1)); }); ({ const Value t241138[] = {Value(function(w16928, "", 1, {}, 2))}; invoke(t241137, NM(1219), SITE(154654), t241138, uint32_t(1)); }); }); ({ const Value t241140[] = {Value(function(w16929, "", 0, {}, 2))}; invoke(t241139, NM(2596), SITE(154655), t241140, uint32_t(1)); }); }); ({ const Value t241142[] = {Value(function(w16930, "", 1, {id_96371, self}, 2))}; invoke(t241141, NM(1219), SITE(154656), t241142, uint32_t(1)); }); }));
(void)({ const Value t241143 = get(self, NM(2955), SITE(154657)); ({ const Value t241144[] = {id_96371, b_96372}; invoke(t241143, NM(179), SITE(154658), t241144, uint32_t(2)); }); });
if (less(get(get(self, NM(2955), SITE(154659)), NM(177), SITE(154660)), Value(90.0), 1)) {
(void)({ const Value t241145 = get(self, NM(2955), SITE(154661)); ({ const Value t241146[] = {get(({ const Value t241148 = ({ const Value t241147 = get(self, NM(2955), SITE(154662)); invoke(t241147, NM(442), SITE(154663), nullptr, uint32_t(0)); }); invoke(t241148, NM(494), SITE(154664), nullptr, uint32_t(0)); }), NM(495), SITE(154665))}; invoke(t241145, NM(496), SITE(154666), t241146, uint32_t(1)); }); });
}
return b_96372;
}
// function 146366
Value w17069(const Call& c) { (void)c;     Value w_96905 = c[0]; 
return Value(equal(Value(kindOf(w_96905)), TX(100)));
}
// function 146467
Value w17102(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_96979 = c[0]; 
return ({ const Value t243027 = ({ const Value t243025 = global(NM(50), SITE(156320)); ({ const Value t243026[] = {get(self, NM(939), SITE(156321))}; invoke(t243025, NM(1296), SITE(156322), t243026, uint32_t(1)); }); }); ({ const Value t243028[] = {Value(function(w17103, "", 2, {k2_96979, self}, 2)), Value(0.5)}; invoke(t243027, NM(498), SITE(156323), t243028, uint32_t(2)); }); });
}
// any 146509
Value w17115(const Call& c) { (void)c;     Value l_97010 = c[0]; 
return element(l_97010, double(i32(({ double t243069 = chance(); (t243069 * num(lengthOf(l_97010, SITE(156346)))); })) | i32(0.0)));
}
// foot8 146861
Value f17146(Value a2_97163, Value b_97164, Value l_97165, Value al_97166, Value x_97133, Value k_97136) { if (missing(al_97166)) al_97166 = Value(0.4); 
return ({ double t243783 = Jmax(2.0, (0.07 * num(k_97136))); f1760(x_97133, a2_97163, b_97164, l_97165, Value(t243783), listed({Value(8.0), Value(12.0), Value(14.0)}), al_97166); });
}
Value w17146(const Call& c) { (void)c; const Value x_97133 = c.fn->held_()[0]; const Value k_97136 = c.fn->held_()[1]; return Value(f17146(c[0], c[1], c[2], c[3], x_97133, k_97136)); }
// box10 147546
Value f17178(Value a2_97431, double b_97432, double c2_97433, double d_97434, Value f3_97435, double lw_97436, Value x_97420) { Globals& G = *now_; if (missing(lw_97436)) lw_97436 = 0.9; 
(void)({ const Value t244410 = x_97420; invoke(t244410, NM(159), SITE(157470), nullptr, uint32_t(0)); });
(void)({ const Value t244411 = x_97420; ({ const Value t244412[] = {a2_97431, Value(b_97432), Value(c2_97433), Value(d_97434)}; invoke(t244411, NM(214), SITE(157471), t244412, uint32_t(4)); }); });
(void)({ const Value t244413 = f3_97435; set(x_97420, NM(25), t244413, SITE(157472)); t244413; });
(void)({ const Value t244414 = x_97420; invoke(t244414, NM(161), SITE(157473), nullptr, uint32_t(0)); });
if (truthy(lw_97436)) {
{
(void)({ const Value t244415 = G.INK7_4466; set(x_97420, NM(158), t244415, SITE(157474)); t244415; });
(void)({ const double t244416 = lw_97436; set(x_97420, NM(162), Value(t244416), SITE(157475)); t244416; });
(void)({ const Value t244417 = x_97420; invoke(t244417, NM(163), SITE(157476), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 147618
Value w17181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97451 = c[0]; Value light4_97452 = c[1]; 
if (!truthy(get(get(self, NM(77), SITE(157501)), NM(7), SITE(157502)))) {
return undefined;
}
if (!truthy(get(G.CHIP_43, NM(1922), SITE(157503)))) {
(void)({ Value t244452; t244452 = ({ const Value t244454 = ({ const Value t244453 = get(G.CHIP_43, NM(283), SITE(157504)); if (t244453.none()) goto L244451; get(t244453, NM(2191), SITE(157505)); }); if (t244454.none()) goto L244451; ({ const Value t244455[] = {Value(false)}; invoke(t244454, NM(2415), SITE(157506), t244455, uint32_t(1)); }); }); L244451: t244452; });
}
(void)({ Value t244457; t244457 = ({ const Value t244458 = get(self, NM(77), SITE(157507)); const Value t244459 = get(t244458, NM(2415), SITE(157508)); if (t244459.none()) goto L244456; ({ const Value t244460[] = {get(G.CHIP_43, NM(1922), SITE(157509))}; call(t244459, t244458, t244460, uint32_t(1)); }); }); L244456: t244457; });
{ Finally fin_244461([&] {
(void)({ Value t244463; t244463 = ({ const Value t244464 = get(self, NM(77), SITE(157510)); const Value t244465 = get(t244464, NM(75), SITE(157511)); if (t244465.none()) goto L244462; call(t244465, t244464, nullptr, uint32_t(0)); }); L244462: t244463; });
});
{
(void)({ const Value t244466 = self; ({ const Value t244467[] = {t_97451, light4_97452}; invoke(t244466, NM(267), SITE(157512), t244467, uint32_t(2)); }); });
}
}
return undefined;
}
// function 149220
Value w17353(const Call& c) { (void)c;     Value n3_98399 = c[0]; 
return (equal(n3_98399, TX(6935)) ? TX(14216) : n3_98399);
}
// constructor 149229
Value w17356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98404 = c[0]; Value app_98405 = c[1]; 
(void)({ const Value t246902 = self; ({ const Value t246903[] = {el2_98404}; invoke(t246902, NM(3457), SITE(159729), t246903, uint32_t(1)); }); });
(void)({ const Value t246905 = ({ const Value t246904[] = {el2_98404}; construct(G.Surface_48, t246904, uint32_t(1)); }); set(self, NM(77), t246905, SITE(159730)); t246905; });
(void)({ Value t246908 = get(self, NM(77), SITE(159731)); ({ const Value t246907 = ({ const Value t246906[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t246906, uint32_t(3)); }); set(t246908, NM(480), t246907, SITE(159732)); t246907; }); });
(void)({ const Value t246909 = app_98405; set(self, NM(3524), t246909, SITE(159733)); t246909; });
(void)({ const Value t246912 = ({ const Value t246910 = get(app_98405, NM(1518), SITE(159734)); ({ const Value t246911[] = {TX(14217), Value(object())}; invoke(t246910, NM(176), SITE(159735), t246911, uint32_t(2)); }); }); set(self, NM(1379), t246912, SITE(159736)); t246912; });
{
Value o_98406 = ({ Obj* t246913 = object(1); copyInto(t246913, ({ const Value t246914 = get(app_98405, NM(1518), SITE(159737)); ({ const Value t246915[] = {TX(14218), Value(object())}; invoke(t246914, NM(176), SITE(159738), t246915, uint32_t(2)); }); })); Value{t246913}; });
if ((({ Value t246916 = get(o_98406, NM(167), SITE(159739)); equal(t246916, ({ 0.0; undefined; })); }) && ({ Value t246917 = get(o_98406, NM(102), SITE(159740)); !equal(t246917, ({ 0.0; undefined; })); }))) {
(void)({ const Value t246920 = ({ const Value t246919 = ({ Value t246918 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t246918, get(o_98406, NM(102), SITE(159741))); }); !t246919.none() ? t246919 : Value(0.0); }); set(o_98406, NM(102), t246920, SITE(159742)); t246920; });
}
if (!equal(get(o_98406, NM(167), SITE(159743)), Value(3.0))) {
{
for (Walk t246921(listed({listed({TX(14219), Value(0.0)}), listed({TX(14220), Value(1.0)}), listed({TX(14221), Value(0.0)}), listed({TX(14222), Value(0.0)})})); t246921.next();) { const Value t246922 = listOf(t246921.now()); Value k_98407 = element(t246922, 0.0); Value was_98408 = element(t246922, 1.0);
if (equal(element(o_98406, k_98407), was_98408)) {
(void)eraseAt(o_98406, k_98407);
}
}
(void)({ const double t246923 = 3.0; set(o_98406, NM(167), Value(t246923), SITE(159744)); t246923; });
}
}
(void)({ const Value t246925 = ({ Obj* t246924 = object(2); copyInto(t246924, G.TOUR_4520); copyInto(t246924, o_98406); Value{t246924}; }); set(self, NM(179), t246925, SITE(159745)); t246925; });
}
{
Value b_98409 = ({ const Value t246926 = get(app_98405, NM(1518), SITE(159746)); ({ const Value t246927[] = {TX(14223), null}; invoke(t246926, NM(176), SITE(159747), t246927, uint32_t(2)); }); });
(void)({ const Value t246931 = (truthy(({ const Value t246930 = b_98409; !truthy(t246930) ? t246930 : Value((std::fabs(({ Value t246929 = ({ const Value t246928 = global(NM(511), SITE(159748)); invoke(t246928, NM(939), SITE(159749), nullptr, uint32_t(0)); }); (num(t246929) - num(get(b_98409, NM(53), SITE(159750)))); })) < 600000.0)); })) ? b_98409 : null); set(self, NM(533), t246931, SITE(159751)); t246931; });
}
if (!truthy(({ Value t246932 = G.LANDS_3184; element(t246932, get(get(self, NM(179), SITE(159752)), NM(78), SITE(159753))); }))) {
(void)({ const double t246933 = 0.0; set(get(self, NM(179), SITE(159754)), NM(78), Value(t246933), SITE(159755)); t246933; });
}
(void)({ const Value t246936 = ({ const Value t246935 = ({ Value t246934 = get(self, NM(1379), SITE(159756)); element(t246934, get(self, NM(49), SITE(159757))); }); truthy(t246935) ? t246935 : (truthy(get(get(self, NM(179), SITE(159759)), NM(78), SITE(159760))) ? Value(object()) : get(self, NM(1379), SITE(159758))); }); set(self, NM(638), t246936, SITE(159761)); t246936; });
(void)({ const Value t246937 = Value(array()); set(self, NM(1336), t246937, SITE(159762)); t246937; });
(void)({ const double t246938 = 0.34; set(self, NM(53), Value(t246938), SITE(159763)); t246938; });
(void)({ const double t246939 = 0.0; set(self, NM(123), Value(t246939), SITE(159764)); t246939; });
(void)({ const double t246940 = 0.0; set(self, NM(539), Value(t246940), SITE(159765)); t246940; });
(void)({ const Value t246941 = construct(G.Scene3_4278, nullptr, uint32_t(0)); set(self, NM(1988), t246941, SITE(159766)); t246941; });
(void)({ const bool t246942 = true; set(get(self, NM(1988), SITE(159767)), NM(3473), Value(t246942), SITE(159768)); t246942; });
(void)({ const Value t246943 = construct(G.Motion_283, nullptr, uint32_t(0)); set(self, NM(1339), t246943, SITE(159769)); t246943; });
(void)({ const bool t246944 = false; set(self, NM(517), Value(t246944), SITE(159770)); t246944; });
(void)({ const Value t246945 = made(SHAPE(2403), {TX(203), Value(0.0)}); set(self, NM(441), t246945, SITE(159771)); t246945; });
(void)({ const double t246946 = 0.0; set(self, NM(2101), Value(t246946), SITE(159772)); t246946; });
(void)({ const double t246947 = 0.0; set(self, NM(115), Value(t246947), SITE(159773)); t246947; });
(void)({ const Value t246949 = ({ const Value t246948 = get(get(self, NM(638), SITE(159774)), NM(77), SITE(159775)); !t246948.none() ? t246948 : Value(1200.0); }); set(self, NM(1754), t246949, SITE(159776)); t246949; });
(void)({ const Value t246951 = ({ const Value t246950 = get(get(self, NM(638), SITE(159777)), NM(2573), SITE(159778)); !t246950.none() ? t246950 : Value(0.0); }); set(self, NM(2573), t246951, SITE(159779)); t246951; });
(void)({ const Value t246952 = null; set(self, NM(119), t246952, SITE(159780)); t246952; });
return self;
}
// word_ 149800
Value w17413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98570 = c[0]; 
Value f3_98571 = get(self, NM(441), SITE(160773)); Value d_98572 = Value(function(w17414, "d", 1, {}, 2)); bool full_98573 = ({ Value t247731 = get(t_98570, NM(2379), SITE(160774)); less(t247731, Value((num(({ const Value t247730 = get(self, NM(3524), SITE(160775)); invoke(t247730, NM(518), SITE(160776), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_98574 = add(({ const Value t247732 = get(f3_98571, NM(883), SITE(160777)); !t247732.none() ? t247732 : Value(0.0); }), Value(1.0));
Value self2_98576 = ({ const bool t247736 = !!truthy(({ Value t247734; t247734 = ({ const Value t247735 = get(self, NM(3813), SITE(160778)); if (t247735.none()) goto L247733; get(t247735, NM(97), SITE(160779)); }); L247733: t247734; })); !t247736 ? Value(t247736) : get(get(self, NM(883), SITE(160780)), NM(431), SITE(160781)); }); bool quiet4_98577 = equal(({ Value t247738; t247738 = ({ const Value t247740 = get(({ const Value t247739 = get(self, NM(3524), SITE(160782)); invoke(t247739, NM(3806), SITE(160783), nullptr, uint32_t(0)); }), NM(2327), SITE(160784)); if (t247740.none()) goto L247737; get(t247740, NM(79), SITE(160785)); }); L247737: t247738; }), Value(2.0));
if (truthy(({ const Value t247744 = ({ const Value t247743 = ({ const Value t247742 = ({ const Value t247741 = self2_98576; !truthy(t247741) ? t247741 : Value(!equal(get(f3_98571, NM(520), SITE(160786)), TX(41))); }); !truthy(t247742) ? t247742 : Value(!equal(get(f3_98571, NM(520), SITE(160787)), TX(657))); }); !truthy(t247743) ? t247743 : Value(!equal(get(f3_98571, NM(520), SITE(160788)), TX(658))); }); !truthy(t247744) ? t247744 : Value((std::fabs(num(get(t_98570, NM(1829), SITE(160789)))) > 0.5)); }))) {
return (quiet4_98577 ? null : listed({(less(get(({ const Value t247745 = get(self, NM(3524), SITE(160790)); invoke(t247745, NM(3806), SITE(160791), nullptr, uint32_t(0)); }), NM(1865), SITE(160792)), Value(0.05), 1) ? TX(14254) : TX(14255)), TX(2786)}));
}
{
Value w_98584 = ({ const Value t247750 = ({ const bool t247746 = !truthy(get(self, NM(924), SITE(160793))); !t247746 ? Value(t247746) : get(self, NM(119), SITE(160794)); }); !truthy(t247750) ? t247750 : ({ const Value t247748 = get(get(({ const Value t247747[] = {get(self, NM(119), SITE(160795))}; call(G.liveOf_1737, undefined, t247747, uint32_t(1)); }), NM(586), SITE(160796)), NM(552), SITE(160797)); ({ const Value t247749[] = {d_98572, (truthy(get(self, NM(1700), SITE(160799))) ? (truthy(get(self, NM(2404), SITE(160798))) ? TX(12) : TX(9)) : TX(2))}; invoke(t247748, NM(1515), SITE(160800), t247749, uint32_t(2)); }); }); });
if (truthy(w_98584)) {
return w_98584;
}
}
bool rest5_98578 = equal(({ Value t247752; t247752 = ({ const Value t247753 = get(f3_98571, NM(522), SITE(160801)); if (t247753.none()) goto L247751; get(t247753, NM(56), SITE(160802)); }); L247751: t247752; }), TX(41)); bool low__98579 = less(get(t_98570, NM(2389), SITE(160803)), Value(30.0), 0);
if (truthy(get(self, NM(924), SITE(160804)))) {
return (equal(get(get(self, NM(924), SITE(160810)), NM(56), SITE(160811)), TX(1163)) ? listed({TX(14256), TX(2)}) : (truthy(get(get(self, NM(924), SITE(160808)), NM(961), SITE(160809))) ? listed({glue({TX(14257), (truthy(get(({ const Value t247754 = get(self, NM(3524), SITE(160805)); invoke(t247754, NM(3806), SITE(160806), nullptr, uint32_t(0)); }), NM(1747), SITE(160807))) ? TX(1226) : TX(2525))}), TX(2)}) : listed({TX(14258), TX(2786)})));
}
if ((rest5_98578 && !equal(get(f3_98571, NM(520), SITE(160812)), TX(203)))) {
{
if (equal(get(f3_98571, NM(520), SITE(160813)), TX(41))) {
return listed({TX(14259), TX(2786)});
}
if (equal(get(f3_98571, NM(520), SITE(160814)), TX(26))) {
return ((less(get(f3_98571, NM(3785), SITE(160819)), Value((-3.0)), 0) && less(get(t_98570, NM(1829), SITE(160820)), Value(12.0), 1)) ? null : (less(get(f3_98571, NM(3785), SITE(160818)), Value(0.0), 1) ? listed({glue({TX(14260), f17415(get(f3_98571, NM(3785), SITE(160815)))}), TX(2786)}) : (less(get(f3_98571, NM(3785), SITE(160817)), Value((-3.0)), 0) ? listed({glue({TX(14261), f17415(get(f3_98571, NM(3785), SITE(160816))), TX(14262)}), TX(4967)}) : listed({TX(14263), TX(2786)}))));
}
if (equal(get(f3_98571, NM(520), SITE(160821)), TX(2748))) {
return listed({TX(14243), TX(2786)});
}
if ((equal(get(f3_98571, NM(520), SITE(160822)), TX(13965)) && less(get(t_98570, NM(1829), SITE(160823)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t247755 = get(self, NM(3524), SITE(160824)); invoke(t247755, NM(3806), SITE(160825), nullptr, uint32_t(0)); }), NM(1747), SITE(160826))) ? TX(14264) : TX(14265)), TX(2)});
}
if (truthy(({ const Value t247756 = get(get(self, NM(883), SITE(160827)), NM(431), SITE(160828)); truthy(t247756) ? t247756 : Value(less(get(f3_98571, NM(3785), SITE(160829)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(883), SITE(160830)), NM(363), SITE(160831)))) {
return null;
}
if ((((less(get(t_98570, NM(2379), SITE(160832)), Value(0.0), 1) && !low__98579) && !truthy(({ Value t247758; t247758 = ({ const Value t247759 = get(get(self, NM(119), SITE(160833)), NM(1390), SITE(160834)); if (t247759.none()) goto L247757; ({ const Value t247760[] = {get(self, NM(1754), SITE(160835)), d_98572}; invoke(t247759, NM(1515), SITE(160836), t247760, uint32_t(2)); }); }); L247757: t247758; }))) && (equal(get(f3_98571, NM(520), SITE(160837)), TX(205)) || equal(get(f3_98571, NM(520), SITE(160838)), TX(206))))) {
return listed({glue({TX(14266), (less(get(f3_98571, NM(3785), SITE(160840)), Value(15.0), 0) ? TX(4539) : f17414(get(f3_98571, NM(3785), SITE(160839)))), TX(14267)}), TX(2)});
}
}
}
if ((rest5_98578 && !equal(get(f3_98571, NM(520), SITE(160841)), TX(203)))) {
{
if (less(get(t_98570, NM(2379), SITE(160842)), Value(0.0), 2)) {
return (less(get(t_98570, NM(1829), SITE(160843)), Value(2.0), 0) ? listed({TX(14268), TX(2754)}) : listed({TX(14269), TX(2754)}));
}
Value h4_98585 = ({ Value t247762; t247762 = ({ const Value t247763 = get(get(self, NM(119), SITE(160844)), NM(1390), SITE(160845)); if (t247763.none()) goto L247761; ({ const Value t247764[] = {get(self, NM(1754), SITE(160846)), d_98572}; invoke(t247763, NM(1515), SITE(160847), t247764, uint32_t(2)); }); }); L247761: t247762; });
if (truthy(h4_98585)) {
return h4_98585;
}
if (low__98579) {
return ({ const Value t247765 = self; ({ const Value t247766[] = {d_98572}; invoke(t247765, NM(3823), SITE(160848), t247766, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t247768 = ({ const Value t247767 = get(get(self, NM(883), SITE(160849)), NM(363), SITE(160850)); !truthy(t247767) ? t247767 : Value(!truthy(get(get(self, NM(883), SITE(160851)), NM(431), SITE(160852)))); }); !truthy(t247768) ? t247768 : Value((equal(get(f3_98571, NM(520), SITE(160853)), TX(205)) || equal(get(f3_98571, NM(520), SITE(160854)), TX(206)))); }))) {
return null;
}
if (equal(get(f3_98571, NM(520), SITE(160855)), TX(656))) {
return listed({TX(14270), TX(2786)});
}
if (truthy(({ const Value t247774 = ({ const bool t247769 = equal(get(f3_98571, NM(520), SITE(160856)), TX(26)); !t247769 ? Value(t247769) : get(get(self, NM(883), SITE(160857)), NM(431), SITE(160858)); }); !truthy(t247774) ? t247774 : ({ Value t247771; t247771 = ({ const Value t247773 = get(({ const Value t247772 = get(self, NM(3524), SITE(160859)); invoke(t247772, NM(3806), SITE(160860), nullptr, uint32_t(0)); }), NM(2327), SITE(160861)); if (t247773.none()) goto L247770; get(t247773, NM(883), SITE(160862)); }); L247770: t247771; }); }))) {
return (less(get(f3_98571, NM(3785), SITE(160866)), Value(1.5), 1) ? listed({glue({TX(14271), n3_98574, TX(3474), f17415(get(f3_98571, NM(3785), SITE(160863)))}), TX(2786)}) : (less(get(f3_98571, NM(3785), SITE(160865)), Value((-1.5)), 0) ? listed({glue({TX(14261), f17415(get(f3_98571, NM(3785), SITE(160864))), TX(14272), n3_98574}), TX(4967)}) : listed({glue({TX(14273), n3_98574}), TX(2786)})));
}
if (equal(get(f3_98571, NM(520), SITE(160867)), TX(2748))) {
return listed({TX(14244), TX(2786)});
}
if (truthy(({ const bool t247776 = equal(get(f3_98571, NM(520), SITE(160868)), TX(658)); t247776 ? Value(t247776) : ({ const bool t247775 = equal(get(f3_98571, NM(520), SITE(160869)), TX(204)); !t247775 ? Value(t247775) : get(self, NM(3803), SITE(160870)); }); }))) {
return listed({TX(14274), TX(2786)});
}
double flown_98580 = ({ Value t247780 = ({ const Value t247777 = get(self, NM(2101), SITE(160871)); truthy(t247777) ? t247777 : Value(0.0); }); Jmin(num(t247780), ({ Value t247779 = get(t_98570, NM(2379), SITE(160872)); (num(t247779) - num(({ const Value t247778 = get(self, NM(2748), SITE(160873)); !t247778.none() ? t247778 : get(t_98570, NM(2379), SITE(160874)); }))); })); });
if (truthy(({ const bool t247782 = equal(get(f3_98571, NM(520), SITE(160875)), TX(657)); t247782 ? Value(t247782) : ({ const bool t247781 = equal(get(f3_98571, NM(520), SITE(160876)), TX(204)); !t247781 ? Value(t247781) : get(get(self, NM(883), SITE(160877)), NM(431), SITE(160878)); }); }))) {
return ((flown_98580 < 1.0) ? listed({TX(5049), TX(2786)}) : listed({glue({({ const Value t247783 = G.U_21; ({ const Value t247784[] = {TX(4988), Value(flown_98580)}; invoke(t247783, NM(77), SITE(160879), t247784, uint32_t(2)); }); }), TX(13818)}), TX(2786)}));
}
if ((equal(get(f3_98571, NM(520), SITE(160880)), TX(13965)) && less(get(t_98570, NM(1829), SITE(160881)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t247785 = get(self, NM(3524), SITE(160882)); invoke(t247785, NM(3806), SITE(160883), nullptr, uint32_t(0)); }), NM(1747), SITE(160884))) ? TX(14264) : TX(14265)), TX(2)});
}
if (less(get(t_98570, NM(2379), SITE(160885)), Value(0.0), 2)) {
return (less(get(t_98570, NM(1829), SITE(160886)), Value(2.0), 0) ? listed({TX(14268), TX(2754)}) : listed({TX(14269), TX(2754)}));
}
{
Value h4_98586 = ({ Value t247787; t247787 = ({ const Value t247788 = get(get(self, NM(119), SITE(160887)), NM(1390), SITE(160888)); if (t247788.none()) goto L247786; ({ const Value t247789[] = {get(self, NM(1754), SITE(160889)), d_98572}; invoke(t247788, NM(1515), SITE(160890), t247789, uint32_t(2)); }); }); L247786: t247787; });
if (truthy(h4_98586)) {
return h4_98586;
}
Value l_98587 = ({ Value t247791; t247791 = ({ const Value t247792 = get(get(self, NM(119), SITE(160891)), NM(78), SITE(160892)); const Value t247793 = get(t247792, NM(3824), SITE(160893)); if (t247793.none()) goto L247790; ({ const Value t247794[] = {get(self, NM(119), SITE(160894)), get(self, NM(1754), SITE(160895))}; call(t247793, t247792, t247794, uint32_t(2)); }); }); L247790: t247791; });
if (truthy(l_98587)) {
return listed({l_98587, TX(2)});
}
}
if (full_98573) {
return null;
}
bool low9_98581 = less(get(t_98570, NM(2389), SITE(160896)), Value(30.0), 0);
if (truthy(({ const Value t247799 = ({ Value t247796; t247796 = ({ const Value t247798 = get(({ const Value t247797 = get(self, NM(3524), SITE(160897)); invoke(t247797, NM(3806), SITE(160898), nullptr, uint32_t(0)); }), NM(2327), SITE(160899)); if (t247798.none()) goto L247795; get(t247798, NM(883), SITE(160900)); }); L247795: t247796; }); !truthy(t247799) ? t247799 : Value((equal(get(f3_98571, NM(520), SITE(160901)), TX(205)) || equal(get(f3_98571, NM(520), SITE(160902)), TX(206)))); }))) {
return listed({glue({TX(14275), (less(get(f3_98571, NM(3785), SITE(160904)), Value(15.0), 0) ? TX(4539) : f17414(get(f3_98571, NM(3785), SITE(160903)))), TX(14276), (truthy(get(self, NM(1700), SITE(160906))) ? glue({TX(14277), (truthy(get(self, NM(2404), SITE(160905))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98581 ? TX(4967) : TX(2))});
}
if (((equal(get(f3_98571, NM(520), SITE(160907)), TX(205)) || equal(get(f3_98571, NM(520), SITE(160908)), TX(26))) || equal(get(f3_98571, NM(520), SITE(160909)), TX(204)))) {
return (truthy(get(get(self, NM(883), SITE(160915)), NM(431), SITE(160916))) ? (full_98573 ? null : listed({TX(14244), TX(2786)})) : (equal(get(f3_98571, NM(520), SITE(160914)), TX(205)) ? listed({glue({TX(14275), (less(get(f3_98571, NM(3785), SITE(160911)), Value(15.0), 0) ? TX(4539) : f17414(get(f3_98571, NM(3785), SITE(160910)))), TX(14276), (truthy(get(self, NM(1700), SITE(160913))) ? glue({TX(14277), (truthy(get(self, NM(2404), SITE(160912))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98581 ? TX(4967) : TX(2))}) : null));
}
if (equal(get(f3_98571, NM(520), SITE(160917)), TX(206))) {
return listed({glue({TX(14275), (less(get(f3_98571, NM(3785), SITE(160919)), Value(15.0), 0) ? TX(4539) : f17414(get(f3_98571, NM(3785), SITE(160918)))), TX(14276), (truthy(get(self, NM(1700), SITE(160921))) ? glue({TX(14277), (truthy(get(self, NM(2404), SITE(160920))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98581 ? TX(4967) : TX(2))});
}
if (low9_98581) {
return ({ const Value t247800 = self; ({ const Value t247801[] = {d_98572}; invoke(t247800, NM(3823), SITE(160922), t247801, uint32_t(1)); }); });
}
return null;
}
// log 151853
Value w17667(const Call& c) { (void)c;     Value x_99147 = c[0]; Value k_99148 = c[1]; 
return glue({TX(14847), (equal(k_99148, TX(13977)) ? TX(14848) : TX(14849))});
}
// log 151966
Value w17706(const Call& c) { (void)c;     Value x_99182 = c[0]; Value k_99183 = c[1]; 
return element(made(SHAPE(2447), {TX(14994), TX(14995), TX(14996), TX(14997)}), k_99183);
}
// none 152150
Value w17748(const Call& c) { Globals& G = *now_; (void)c;     Value x_99234 = c[0]; Value D9_99235 = c[1]; 
Value was_99236 = ({ const Value t249308[] = {x_99234}; call(G.moved_4576, undefined, t249308, uint32_t(1)); });
if (!truthy(get(get(get(x_99234, NM(77), SITE(162503)), NM(1983), SITE(162504)), NM(75), SITE(162505)))) {
(void)({ const Value t249309 = TX(2965); set(get(get(x_99234, NM(77), SITE(162506)), NM(1983), SITE(162507)), NM(75), t249309, SITE(162508)); t249309; });
}
if (!truthy(was_99236)) {
(void)({ const Value t249310 = D9_99235; ({ const Value t249311[] = {get(x_99234, NM(77), SITE(162509))}; invoke(t249310, NM(2503), SITE(162510), t249311, uint32_t(1)); }); });
}
return (truthy(was_99236) ? TX(15173) : glue({TX(15174), G.FOOT2_4571, TX(15175)}));
}
// lines 152248
Value w17781(const Call& c) { (void)c;      
return listed({listed({TX(3569), TX(15305), TX(14384)}), listed({TX(15306), TX(15307), TX(15308)}), listed({TX(2), TX(15309)}), listed({TX(15306), TX(15310), TX(15311)})});
}
// function 152331
Value w17810(const Call& c) { Globals& G = *now_; (void)c;     Value x_99289 = c[0]; 
return Value(!truthy(({ const Value t249349[] = {x_99289}; call(G.open8_4588, undefined, t249349, uint32_t(1)); })));
}
// SATURDAY 152759
Value w17864(const Call& c) { (void)c;     Value w_99387 = c[0]; 
return ((Jmod(num(w_99387), 2.0) == 0.0) ? ((equal(w_99387, Value(8.0)) || equal(w_99387, Value(16.0))) ? listed({TX(528), TX(3256)}) : listed({TX(528)})) : ({ const Value t249480 = element(made(SHAPE(2456), {listed({TX(3165)}), listed({TX(3026)}), listed({TX(3165), TX(2448)}), listed({TX(3165), TX(3026)}), listed({TX(3165)}), listed({TX(3172), TX(3026)}), listed({TX(3165)}), listed({TX(3165), TX(3026), TX(2448)}), listed({TX(3165), TX(3280)}), listed({TX(3226), TX(3172)})}), w_99387); truthy(t249480) ? t249480 : listed({TX(3165)}); }));
}
// builtHorn 153059
Value w17940(const Call& c) { Globals& G = *now_; (void)c;     Value i_99540 = c[0]; 
return made(SHAPE(700), {(truthy(({ Value t249747; t249747 = ({ const Value t249748 = element(G.BUILT_4724, i_99540); if (t249748.none()) goto L249746; get(t249748, NM(115), SITE(162887)); }); L249746: t249747; })) ? ({ const Value t249745 = ({ Value t249742; t249742 = ({ const Value t249744 = ({ const Value t249743[] = {get(element(G.BUILT_4724, i_99540), NM(115), SITE(162885))}; call(G.hornAt_4726, undefined, t249743, uint32_t(1)); }); if (t249744.none()) goto L249741; get(t249744, NM(64), SITE(162886)); }); L249741: t249742; }); truthy(t249745) ? t249745 : TX(15356); }) : (truthy(element(G.BUILT_4724, i_99540)) ? TX(203) : TX(15356))), ({ const Value t249752 = ({ Value t249750; t249750 = ({ const Value t249751 = element(G.BUILT_4724, i_99540); if (t249751.none()) goto L249749; get(t249751, NM(37), SITE(162888)); }); L249749: t249750; }); truthy(t249752) ? t249752 : TX(15357); })});
}
// ok 153511
Value w18037(const Call& c) { (void)c;     Value s2_99658 = c[0]; 
return Value(less(get(s2_99658, NM(1900), SITE(163068)), Value(2.0), 1));
}
// ok 153525
Value w18081(const Call& c) { (void)c;      
return Value(true);
}
// stop 153628
Value w18084(const Call& c) { (void)c;     Value why_99692 = c[0]; 
throw Thrown{({ const Value t250037[] = {why_99692}; construct(global(NM(1490), SITE(163123)), t250037, uint32_t(1)); })};
}
// function 155444
Value w18240(const Call& c) { Globals& G = *now_; (void)c;     const Value t251462 = listOf(c[0]); Value k_100096 = element(t251462, 0.0); Value x_100097 = element(t251462, 1.0); 
return listed({k_100096, ({ const Value t251463[] = {x_100097}; call(G.renamed_4841, undefined, t251463, uint32_t(1)); })});
}
// suits2 155505
Value w18251(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100119 = c[0]; Value q2_100120 = c[1]; 
return Value((truthy(get(c2_100119, NM(1951), SITE(164279))) ? 1000000.0 : (truthy(({ const Value t251511 = get(q2_100120, NM(2052), SITE(164277)); truthy(t251511) ? t251511 : get(q2_100120, NM(857), SITE(164278)); })) ? ({ double t251509 = ({ Value t251505 = get(c2_100119, NM(1839), SITE(164269)); Value t251506 = get(c2_100119, NM(1846), SITE(164270)); Value t251507 = get(c2_100119, NM(1918), SITE(164271)); Jmin(Jmin(Jmin(Jmin(num(t251505), num(t251506)), num(t251507)), (num(get(get(c2_100119, NM(1695), SITE(164272)), NM(12), SITE(164273))) * 2.0)), 85.0); }); (t251509 + (num(({ const Value t251508 = get(c2_100119, NM(1972), SITE(164274)); truthy(t251508) ? t251508 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t251510[] = {c2_100119, get(q2_100120, NM(1337), SITE(164275)), get(q2_100120, NM(364), SITE(164276))}; call(G.expected_4707, undefined, t251510, uint32_t(3)); })) * 10.0)))));
}
// function 155693
Value w18334(const Call& c) { (void)c;     Value x_100296 = c[0]; 
return get(x_100296, NM(1876), SITE(165293));
}
// bank 155773
Value w18393(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100396 = c[0]; 
Value bad_100397 = ({ const Value t252833[] = {s2_100396}; call(G.hopeless_4797, undefined, t252833, uint32_t(1)); });
return made(SHAPE(2549), {TX(3023), TX(3653), glue({(truthy(get(s2_100396, NM(1959), SITE(165664))) ? glue({TX(16111), ({ const Value t252834[] = {get(get(s2_100396, NM(1959), SITE(165660)), NM(12), SITE(165661))}; call(G.money_4599, undefined, t252834, uint32_t(1)); }), TX(16112), ({ const Value t252835[] = {({ const Value t252836[] = {get(s2_100396, NM(1959), SITE(165662))}; call(G.weekly_4801, undefined, t252836, uint32_t(1)); })}; call(G.money_4599, undefined, t252835, uint32_t(1)); }), TX(16113)}) : (less(get(s2_100396, NM(885), SITE(165663)), Value(0.0), 0) ? TX(16114) : TX(16115)))}), G.SCREENS_4859, ({ Arr* t252837 = array(3); spread(t252837, ({ const Value t252838[] = {s2_100396}; call(G.base9_4860, undefined, t252838, uint32_t(1)); })); t252837->push(listed({TX(16116), ({ const Value t252839[] = {({ const Value t252840[] = {({ const Value t252841 = get(s2_100396, NM(1391), SITE(165665)); ({ const Value t252842[] = {Value(function(w18394, "", 1, {s2_100396}, 2))}; invoke(t252841, NM(16), SITE(165666), t252842, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t252840, uint32_t(1)); })}; call(G.money_4599, undefined, t252839, uint32_t(1)); })})); spread(t252837, ({ const Value t252847 = ({ const Value t252845 = ({ const Value t252843 = global(NM(50), SITE(165667)); ({ const Value t252844[] = {get(s2_100396, NM(1948), SITE(165668))}; invoke(t252843, NM(51), SITE(165669), t252844, uint32_t(1)); }); }); ({ const Value t252846[] = {Value(function(w18395, "", 1, {}, 2))}; invoke(t252845, NM(52), SITE(165670), t252846, uint32_t(1)); }); }); ({ const Value t252848[] = {Value(function(w18396, "", 1, {}, 2))}; invoke(t252847, NM(16), SITE(165671), t252848, uint32_t(1)); }); })); Value{t252837}; }), listed({made(SHAPE(708), {TX(16117), (less(get(s2_100396, NM(885), SITE(165672)), Value(0.0), 0) ? TX(16118) : TX(2)), ({ Arr* t252849 = array(4); spread(t252849, (less(get(s2_100396, NM(885), SITE(165677)), Value(0.0), 0) ? listed({({ const Value t252850[] = {TX(16119), listed({TX(16120)}), made(SHAPE(2550), {Value(((-num(get(s2_100396, NM(885), SITE(165673)))) + 500.0)), glue({TX(16121), ({ const Value t252851[] = {({ Value t252856 = ({ const Value t252855 = ({ Value t252853; t252853 = ({ const Value t252854 = get(s2_100396, NM(1959), SITE(165674)); if (t252854.none()) goto L252852; get(t252854, NM(12), SITE(165675)); }); L252852: t252853; }); truthy(t252855) ? t252855 : Value(0.0); }); add(t252856, Value((((-num(get(s2_100396, NM(885), SITE(165676)))) + 500.0) * 1.12))); })}; call(G.money_4599, undefined, t252851, uint32_t(1)); }), TX(2801)}), Value(true)})}; call(G.ch_4856, undefined, t252850, uint32_t(3)); })}) : Value(array()))); spread(t252849, (truthy(({ const Value t252863 = get(s2_100396, NM(1959), SITE(165683)); !truthy(t252863) ? t252863 : Value(less(get(s2_100396, NM(885), SITE(165684)), Value(0.0), 1)); })) ? ({ const Value t252861 = ({ const Value t252859 = ({ Arr* t252857 = array(1); spread(t252857, ({ const Value t252858[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_100396, NM(1959), SITE(165678)), NM(12), SITE(165679)))))})}; construct(global(NM(454), SITE(165680)), t252858, uint32_t(1)); })); Value{t252857}; }); ({ const Value t252860[] = {Value(function(w18397, "", 1, {s2_100396}, 2))}; invoke(t252859, NM(52), SITE(165681), t252860, uint32_t(1)); }); }); ({ const Value t252862[] = {Value(function(w18398, "", 1, {s2_100396}, 2))}; invoke(t252861, NM(16), SITE(165682), t252862, uint32_t(1)); }); }) : Value(array()))); spread(t252849, (truthy(({ const Value t252867 = get(s2_100396, NM(1959), SITE(165686)); truthy(t252867) ? t252867 : Value(less(get(s2_100396, NM(885), SITE(165687)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t252865 = ({ const Value t252864[] = {s2_100396}; call(G.loanSizes_4802, undefined, t252864, uint32_t(1)); }); ({ const Value t252866[] = {Value(function(w18399, "", 1, {s2_100396}, 2))}; invoke(t252865, NM(16), SITE(165685), t252866, uint32_t(1)); }); }))); spread(t252849, (truthy(bad_100397) ? listed({({ const Value t252868[] = {TX(16122), listed({TX(2959)}), made(SHAPE(710), {TX(16123)})}; call(G.ch_4856, undefined, t252868, uint32_t(3)); })}) : Value(array()))); Value{t252849}; })}), made(SHAPE(708), {TX(16124), glue({(({ Value t252870 = get(s2_100396, NM(2029), SITE(165692)); less(t252870, ({ const Value t252869[] = {s2_100396}; call(G.stamp2_4713, undefined, t252869, uint32_t(1)); }), 1); }) ? TX(16125) : (truthy(get(s2_100396, NM(2027), SITE(165691))) ? glue({get(s2_100396, NM(2028), SITE(165688)), TX(16126), (less(get(s2_100396, NM(2028), SITE(165689)), Value(1.0), 1) ? TX(494) : TX(2)), TX(16127), Value(Jround(((Jpow(1.45, num(get(s2_100396, NM(2027), SITE(165690)))) - 1.0) * 100.0))), TX(16128)}) : TX(16129)))}), Value(array())}), made(SHAPE(733), {Value(1.0), TX(16130), ({ Value t252871 = G.LEVELNAME_4654; element(t252871, get(s2_100396, NM(422), SITE(165693))); }), TX(16131), ({ const Value t252872 = G.LEVELNAME_4654; ({ const Value t252873[] = {Value(function(w18400, "", 2, {s2_100396}, 2))}; invoke(t252872, NM(16), SITE(165694), t252873, uint32_t(1)); }); })})})});
}
// scene 155815
Value w18410(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100424 = c[0]; Value id_100425 = c[1]; 
return ({ const Value t252910 = G.TALE_4866; ({ const Value t252911[] = {s2_100424, id_100425}; invoke(t252910, NM(1988), SITE(165732), t252911, uint32_t(2)); }); });
}
// drive 155896
Value w18437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_100474 = c[0]; const Value t253038 = c[1]; needObject(t253038); Value done2_100475 = get(t253038, NM(860), SITE(165865)); Value home2_100476 = get(t253038, NM(447), SITE(165866)); Value t253039 = get(t253038, NM(1614), SITE(165867)); if (t253039.undef()) t253039 = Value(object()); Value more7_100477 = t253039; 
const Value t253040 = get(self, NM(3524), SITE(165868)); needObject(t253040); Value S37_100478 = get(t253040, NM(601), SITE(165869)); Value go4_100479 = get(t253040, NM(918), SITE(165870));
(void)({ const Value t253041 = self; ({ const Value t253042[] = {made(SHAPE(2555), {Value(true), car3_100474, done2_100475, home2_100476, more7_100477, construct(global(NM(454), SITE(165871)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t253041, NM(371), SITE(165872), t253042, uint32_t(1)); }); });
(void)({ const Value t253044 = ({ Obj* t253043 = object(3); copyInto(t253043, get(S37_100478, NM(2327), SITE(165873))); t253043->put(NM(2328), Value(2.0)); t253043->put(NM(441), Value(1.0)); Value{t253043}; }); set(S37_100478, NM(2327), t253044, SITE(165874)); t253044; });
(void)({ const Value t253045 = TX(2); set(S37_100478, NM(1019), t253045, SITE(165875)); t253045; });
Value t_100480 = ({ const Value t253046 = get(self, NM(3524), SITE(165876)); invoke(t253046, NM(3517), SITE(165877), nullptr, uint32_t(0)); });
Value y_100481 = ({ const Value t253047 = get(more7_100477, NM(321), SITE(165878)); truthy(t253047) ? t253047 : Value(object()); });
(void)({ const Value t253048 = t_100480; ({ const Value t253049[] = {({ Obj* t253050 = object(3); copyInto(t253050, y_100481); t253050->put(NM(4), (truthy(get(y_100481, NM(4), SITE(165881))) ? ({ const Value t253051 = G.WEATHERS_1440; ({ const Value t253052[] = {get(y_100481, NM(4), SITE(165879))}; invoke(t253051, NM(357), SITE(165880), t253052, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t253050->put(NM(78), ({ const Value t253053 = self; ({ const Value t253054[] = {get(more7_100477, NM(78), SITE(165882))}; invoke(t253053, NM(504), SITE(165883), t253054, uint32_t(1)); }); })); Value{t253050}; })}; invoke(t253048, NM(2821), SITE(165884), t253049, uint32_t(1)); }); });
(void)({ const Value t253055[] = {TX(2787)}; call(go4_100479, undefined, t253055, uint32_t(1)); });
(void)({ const Value t253056 = global(NM(50), SITE(165885)); ({ const Value t253057[] = {get(S37_100478, NM(1783), SITE(165886)), made(SHAPE(2556), {get(t_100480, NM(2573), SITE(165887)), Value(true)})}; invoke(t253056, NM(427), SITE(165888), t253057, uint32_t(2)); }); });
(void)({ const Value t253059 = (truthy(get(more7_100477, NM(1500), SITE(165891))) ? ({ Value t253058 = get(t_100480, NM(2573), SITE(165889)); add(t253058, Value((num(get(more7_100477, NM(1500), SITE(165890))) * 1000.0))); }) : Value(0.0)); set(t_100480, NM(1462), t253059, SITE(165892)); t253059; });
return undefined;
}
// set7 156063
Value f18456(double k_100541, Value v_100542, Value host4_100538) { 
return ({ const Value t253306 = host4_100538; ({ const Value t253307[] = {TX(2732), made(SHAPE(1052), {Value(k_100541), v_100542})}; invoke(t253306, NM(2317), SITE(166225), t253307, uint32_t(2)); }); });
}
// function 157016
Value w18555(const Call& c) { (void)c;     Value p_100802 = c[0]; 
return ({ const Value t254013 = ({ const Value t254011 = p_100802; ({ const Value t254012[] = {Value(function(w18556, "", 1, {}, 2))}; invoke(t254011, NM(16), SITE(166990), t254012, uint32_t(1)); }); }); ({ const Value t254014[] = {TX(197)}; invoke(t254013, NM(17), SITE(166991), t254014, uint32_t(1)); }); });
}
// key 157415
Value w18629(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_4991;
}
// mixc15 158668
Value w18851(const Call& c) { (void)c;     Value a2_101379 = c[0]; Value b_101380 = c[1]; Value u_101381 = c[2]; 
return ({ const Value t255416 = a2_101379; ({ const Value t255417[] = {Value(function(w18852, "", 2, {b_101380, u_101381}, 2))}; invoke(t255416, NM(16), SITE(168053), t255417, uint32_t(1)); }); });
}
// css11 158669
Value w18853(const Call& c) { (void)c;     Value c2_101384 = c[0]; Value t255419 = c[1]; if (t255419.undef()) t255419 = Value(1.0); Value a2_101385 = t255419; 
return glue({TX(85), element(c2_101384, 0.0), TX(1), element(c2_101384, 1.0), TX(1), element(c2_101384, 2.0), TX(1), a2_101385, TX(21)});
}
// function 160140
Value w19025(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 160157
Value w19036(const Call& c) { (void)c;      
return undefined;
}
// truth 160697
Value w19124(const Call& c) { Globals& G = *now_; (void)c;     Value d_102096 = c[0]; 
return made(SHAPE(2610), {TX(16647), listed({({ Obj* t257478 = object(6); copyInto(t257478, d_102096); t257478->put(NM(419), TX(2201)); t257478->put(NM(929), TX(3335)); t257478->put(NM(102), Value(18.2)); t257478->put(NM(488), Value(0.0)); t257478->put(NM(890), Value(function(w19125, "play", 1, {d_102096}, 2))); Value{t257478}; }), ({ Value t257483 = made(SHAPE(892), {({ Obj* t257479 = object(6); copyInto(t257479, d_102096); t257479->put(NM(419), TX(16604)); t257479->put(NM(110), Value(5.0)); t257479->put(NM(1021), Value(1.0)); t257479->put(NM(102), Value(15.0)); t257479->put(NM(890), G.corner3_6886); Value{t257479}; }), ({ Obj* t257480 = object(5); copyInto(t257480, d_102096); t257480->put(NM(419), TX(16618)); t257480->put(NM(110), Value(19.0)); t257480->put(NM(102), Value(2.0)); t257480->put(NM(890), G.ditched_6889); Value{t257480}; }), ({ Obj* t257481 = object(5); copyInto(t257481, d_102096); t257481->put(NM(419), TX(3334)); t257481->put(NM(110), Value(19.0)); t257481->put(NM(102), Value(15.0)); t257481->put(NM(890), G.landed_6887); Value{t257481}; }), ({ Obj* t257482 = object(6); copyInto(t257482, d_102096); t257482->put(NM(419), TX(7209)); t257482->put(NM(110), Value(1.0)); t257482->put(NM(1021), Value(0.0)); t257482->put(NM(102), Value(20.0)); t257482->put(NM(890), G.caught_6888); Value{t257482}; })}); element(t257483, get(d_102096, NM(135), SITE(169455))); }), ({ Obj* t257484 = object(6); copyInto(t257484, d_102096); t257484->put(NM(419), TX(2201)); t257484->put(NM(929), TX(3335)); t257484->put(NM(102), Value(18.3)); t257484->put(NM(488), Value(0.0)); t257484->put(NM(890), Value(function(w19126, "play", 1, {d_102096}, 2))); Value{t257484}; })})});
}
// function 162288
Value w19232(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102377 = c[0]; 
const Value t257963 = c2_102377; needObject(t257963); Value P14_102378 = get(t257963, NM(633), SITE(169790)); Value G16_102379 = get(t257963, NM(425), SITE(169791)); Value r_102380 = get(get(G16_102379, NM(359), SITE(169792)), NM(126), SITE(169793)); Value a2_102381 = add(get(P14_102378, NM(447), SITE(169794)), Value(0.5)); double v_102382 = 1.5; Value w_102383 = ({ const Value t257964[] = {TX(2884), get(P14_102378, NM(447), SITE(169795))}; construct(G.Way2_4924, t257964, uint32_t(2)); }); double stop2_102384 = ((num(get(P14_102378, NM(300), SITE(169796))) - num(r_102380)) - 0.05);

double hit2_102386 = 0.0;
while (((hit2_102386 < 6.0) && less(f19233(Value(hit2_102386), a2_102381, v_102382), Value(stop2_102384), 0))) {
(void)(hit2_102386 = (hit2_102386 + 0.01));
}
(void)({ const Value t257975 = ({ const Value t257973 = ({ const Value t257971 = ({ const Value t257969 = ({ const Value t257967 = ({ const Value t257965 = w_102383; ({ const Value t257966[] = {Value(1.0)}; invoke(t257965, NM(644), SITE(169797), t257966, uint32_t(1)); }); }); ({ const Value t257968[] = {TX(926), Value(0.9)}; invoke(t257967, NM(922), SITE(169798), t257968, uint32_t(2)); }); }); ({ const Value t257970[] = {Value(Jmin((stop2_102384 - 0.5), (num(get(P14_102378, NM(300), SITE(169799))) - 0.9))), Value(1.9), made(SHAPE(191), {Value(1.0)})}; invoke(t257969, NM(918), SITE(169800), t257970, uint32_t(3)); }); }); ({ const Value t257972[] = {TX(180), Value(1.0)}; invoke(t257971, NM(922), SITE(169801), t257972, uint32_t(2)); }); }); ({ const Value t257974[] = {get(P14_102378, NM(447), SITE(169802)), Value(1.0)}; invoke(t257973, NM(918), SITE(169803), t257974, uint32_t(2)); }); }); invoke(t257975, NM(75), SITE(169804), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_102383, NM(122), SITE(169805)), listed({listed({Value(0.5), TX(2884), TX(16681)})}), listed({listed({Value(0.0), TX(4377), Value(0.0), Value(0.4), Value(hit2_102386)}), listed({Value(hit2_102386), TX(4417), Value(0.0), Value(1.0)})}), Value(function(w19234, "at", 1, {Value(stop2_102384), P14_102378, w_102383, r_102380, G16_102379, a2_102381, c2_102377, Value(v_102382)}, 0))});
}
// function 162459
Value w19284(const Call& c) { (void)c;     Value c2_102536 = c[0]; 
return get(get(c2_102536, NM(425), SITE(170139)), NM(930), SITE(170140));
}
// due2 163113
Value w19389(const Call& c) { (void)c;      
return Value(0.0);
}
// silence 163260
Value w19399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t259279(({ Arr* t259280 = array(1); spread(t259280, get(self, NM(1358), SITE(170951))); Value{t259280}; })); t259279.next();) { Value v_102834 = t259279.now();
(void)({ const Value t259281 = self; ({ const Value t259282[] = {v_102834, Value(0.05)}; invoke(t259281, NM(913), SITE(170952), t259282, uint32_t(2)); }); });
}
(void)({ const Value t259283 = Value(object()); set(self, NM(1443), t259283, SITE(170953)); t259283; });
return undefined;
}
// hear 163480
Value w19426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102905 = c[0]; 
(void)({ const Value t259649 = dt_102905; set(self, NM(3974), t259649, SITE(171332)); t259649; });
Value h4_102906 = get(self, NM(2191), SITE(171333)); Value cues_102907 = Value(function(w19427, "cues", 4, {dt_102905, h4_102906, self}, 2)); Value r_102908 = get(self, NM(336), SITE(171334)); Value s2_102909 = get(self, NM(2111), SITE(171335));
if (truthy(r_102908)) {
(void)({ const Value t259650[] = {r_102908, Value(function(w19430, "", 0, {r_102908, self}, 2)), get(r_102908, NM(100), SITE(171336)), get(r_102908, NM(504), SITE(171337))}; call(cues_102907, undefined, t259650, uint32_t(4)); });
} else {
if (truthy(s2_102909)) {
(void)({ const Value t259651[] = {s2_102909, Value(function(w19431, "", 0, {s2_102909, self}, 2)), Value(0.0), get(s2_102909, NM(58), SITE(171338))}; call(cues_102907, undefined, t259651, uint32_t(4)); });
}
}
if (truthy(({ const bool t259652 = equal(get(self, NM(419), SITE(171339)), TX(2884)); !t259652 ? Value(t259652) : get(self, NM(179), SITE(171340)); }))) {
(void)({ Value t259654; t259654 = ({ const Value t259655 = h4_102906; const Value t259656 = get(t259655, NM(499), SITE(171341)); if (t259656.none()) goto L259653; ({ const Value t259657[] = {TX(4191), ({ const bool t259659 = !!truthy(get(self, NM(2368), SITE(171342))); !t259659 ? Value(t259659) : ({ const Value t259658[] = {get(self, NM(122), SITE(171343)), get(self, NM(179), SITE(171344))}; call(G.pumping_4896, undefined, t259658, uint32_t(2)); }); }), ({ const Value t259660 = self; ({ const Value t259661[] = {(truthy(({ Value t259667; t259667 = get(({ const Value t259668 = get(self, NM(445), SITE(171353)); if (t259668.none()) goto L259666; get(t259668, NM(53), SITE(171354)); }), NM(3975), SITE(171355)); L259666: t259667; })) ? ({ const Value t259662[] = {Value(({ Value t259665 = ({ const Value t259663 = get(self, NM(2205), SITE(171345)); ({ const Value t259664[] = {add(get(get(get(get(self, NM(445), SITE(171346)), NM(53), SITE(171347)), NM(3975), SITE(171348)), NM(7), SITE(171349)), Value(0.3))}; invoke(t259663, NM(83), SITE(171350), t259664, uint32_t(1)); }); }); (num(t259665) / num(get(get(self, NM(2205), SITE(171351)), NM(4), SITE(171352)))); }))}; call(G.clamp42_5206, undefined, t259662, uint32_t(1)); }) : Value(0.8))}; invoke(t259660, NM(2010), SITE(171356), t259661, uint32_t(1)); }); })}; call(t259656, t259655, t259657, uint32_t(3)); }); }); L259653: t259654; });
} else {
(void)({ Value t259670; t259670 = ({ const Value t259671 = h4_102906; const Value t259672 = get(t259671, NM(499), SITE(171357)); if (t259672.none()) goto L259669; ({ const Value t259673[] = {TX(4191), null}; call(t259672, t259671, t259673, uint32_t(2)); }); }); L259669: t259670; });
}
(void)({ Value t259675; t259675 = ({ const Value t259676 = h4_102906; const Value t259677 = get(t259676, NM(2411), SITE(171358)); if (t259677.none()) goto L259674; ({ const Value t259678[] = {({ const Value t259679 = listed({r_102908, s2_102909}); ({ const Value t259680[] = {global(NM(501), SITE(171359))}; invoke(t259679, NM(52), SITE(171360), t259680, uint32_t(1)); }); })}; call(t259677, t259676, t259678, uint32_t(1)); }); }); L259674: t259675; });
(void)({ const double t259681 = 0.0; set(self, NM(3974), Value(t259681), SITE(171361)); t259681; });
return undefined;
}
// function 163893
Value w19503(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103150 = c.fn->held_()[0];  Value p2_103167 = c[0]; 
(void)({ const Value t260533[] = {p2_103167}; call(G.creeper_1508, undefined, t260533, uint32_t(1)); });
(void)({ const Value t260534 = p2_103167; ({ const Value t260535[] = {Value(0.12), Value(0.125), Value(function(w19504, "", 1, {t_103150}, 2))}; invoke(t260534, NM(431), SITE(172226), t260535, uint32_t(3)); }); });
return undefined;
}
// function 163979
Value w19527(const Call& c) { (void)c;   const Value c2_103197 = c.fn->held_()[0];  Value q2_103203 = c[0]; 
return Value(({ Value t260686 = get(q2_103203, NM(110), SITE(172361)); equal(t260686, get(c2_103197, NM(110), SITE(172362))); }));
}
// function 164398
Value w19604(const Call& c) { (void)c;   const Value d_103395 = c.fn->held_()[0];  Value c2_103396 = c[0]; 
return f5894(c2_103396, d_103395);
}
// car 164767
Value w19658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103526 = c[0]; 
return ({ const Value t261454 = ({ const Value t261448 = get(get(self, NM(3524), SITE(173006)), NM(1391), SITE(173007)); ({ const Value t261449[] = {Value(function(w19659, "", 1, {q2_103526}, 2))}; invoke(t261448, NM(355), SITE(173008), t261449, uint32_t(1)); }); }); truthy(t261454) ? t261454 : ({ Value t261451; t261451 = ({ const Value t261452 = get(get(self, NM(3524), SITE(173009)), NM(3992), SITE(173010)); if (t261452.none()) goto L261450; ({ const Value t261453[] = {Value(function(w19660, "", 1, {q2_103526}, 2))}; invoke(t261452, NM(355), SITE(173011), t261453, uint32_t(1)); }); }); L261450: t261451; }); });
}
// line7 164833
Value w19669(const Call& c) { (void)c;     Value s2_103540 = c[0]; Value l_103541 = c[1]; 
return ({ const Value t261547 = listed({get(s2_103540, NM(106), SITE(173099)), get(l_103541, NM(8), SITE(173100)), get(l_103541, NM(4), SITE(173101)), ({ const Value t261545 = get(l_103541, NM(122), SITE(173102)); ({ const Value t261546[] = {Value(0.0), Value(24.0)}; invoke(t261545, NM(211), SITE(173103), t261546, uint32_t(2)); }); })}); ({ const Value t261548[] = {TX(488)}; invoke(t261547, NM(17), SITE(173104), t261548, uint32_t(1)); }); });
}
// base 165432
Value w19754(const Call& c) { Globals& G = *now_; (void)c;     Value p_103936 = c[0]; Value b_103937 = c[1]; 
Value R3_103938 = ({ const Value t262421[] = {Value(59.0)}; call(G.rng7_5284, undefined, t262421, uint32_t(1)); });
(void)({ const Value t262422[] = {p_103936, b_103937}; call(G.sky_5295, undefined, t262422, uint32_t(2)); });

(void)f19755((-9.9), 5.3, 6.4, TX(16995), TX(16996), TX(16511), p_103936);
(void)f19755(4.6, 5.6, 5.9, TX(16997), TX(16998), TX(16999), p_103936);
(void)({ const Value t262423 = p_103936; ({ const Value t262424[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17000), Value(0.0)}; invoke(t262423, NM(126), SITE(173558), t262424, uint32_t(6)); }); });
{ double y_103949 = 0.1; double i_103950 = 0.0;
for (; (y_103949 < 7.6); (void)(y_103949 = (y_103949 + 0.42)), (i_103950 = (i_103950 + 1.0))) {
{
(void)({ const Value t262426 = p_103936; ({ const Value t262427[] = {listed({listed({Value((-4.6)), Value(y_103949)}), listed({Value(4.6), Value(y_103949)})}), TX(17001), Value(0.018)}; invoke(t262426, NM(183), SITE(173559), t262427, uint32_t(3)); }); });
{ double a2_103951 = ((-4.6) + (double(i32(i_103950) & i32(1.0)) * 0.5));
for (; (a2_103951 < 4.6); (void)(a2_103951 = (a2_103951 + 1.0))) {
{
(void)({ const Value t262429 = p_103936; ({ const Value t262430[] = {listed({listed({Value(a2_103951), Value(y_103949)}), listed({Value(a2_103951), Value((y_103949 + 0.42))})}), TX(17002), Value(0.014)}; invoke(t262429, NM(183), SITE(173560), t262430, uint32_t(3)); }); });
if (less(call(R3_103938, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t262431 = p_103936; ({ const Value t262432[] = {Value(a2_103951), Value(y_103949), Value(1.0), Value(0.42), (less(call(R3_103938, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17003) : TX(499)), Value(0.0)}; invoke(t262431, NM(126), SITE(173561), t262432, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t262433 = p_103936; ({ const Value t262434[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17004)}; invoke(t262433, NM(126), SITE(173562), t262434, uint32_t(5)); }); });
(void)({ const Value t262435 = p_103936; ({ const Value t262436[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17005)}; invoke(t262435, NM(126), SITE(173563), t262436, uint32_t(5)); }); });
(void)({ const Value t262437 = p_103936; ({ const Value t262438[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17005)}; invoke(t262437, NM(126), SITE(173564), t262438, uint32_t(5)); }); });
for (Walk t262439(listed({Value((-3.75)), Value(2.35)})); t262439.next();) { Value a2_103952 = t262439.now();
{
(void)({ const Value t262440 = p_103936; ({ const Value t262441[] = {Value((num(a2_103952) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17005)}; invoke(t262440, NM(126), SITE(173565), t262441, uint32_t(5)); }); });
(void)({ const Value t262442 = p_103936; ({ const Value t262443[] = {a2_103952, Value(1.08), Value(1.4), Value(1.6), TX(17006), Value(1.0), Value(0.0), Value(0.03)}; invoke(t262442, NM(126), SITE(173566), t262443, uint32_t(8)); }); });
{ double q2_103953 = 0.2;
for (; (q2_103953 < 1.4); (void)(q2_103953 = (q2_103953 + 0.2))) {
(void)({ const Value t262445 = p_103936; ({ const Value t262446[] = {listed({listed({add(a2_103952, Value(q2_103953)), Value(1.08)}), listed({add(a2_103952, Value(q2_103953)), Value(2.68)})}), TX(17007), Value(0.035)}; invoke(t262445, NM(183), SITE(173567), t262446, uint32_t(3)); }); });
} }
(void)({ const Value t262447 = p_103936; ({ const Value t262448[] = {listed({listed({a2_103952, Value(1.9)}), listed({add(a2_103952, Value(1.4)), Value(1.9)})}), TX(17007), Value(0.035)}; invoke(t262447, NM(183), SITE(173568), t262448, uint32_t(3)); }); });
}
}
for (Walk t262449(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t262449.next();) { Value a2_103954 = t262449.now();
{
(void)({ const Value t262450 = p_103936; ({ const Value t262451[] = {Value((num(a2_103954) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17005)}; invoke(t262450, NM(126), SITE(173569), t262451, uint32_t(5)); }); });
(void)({ const Value t262452 = p_103936; ({ const Value t262453[] = {a2_103954, Value(4.55), Value(0.88), Value(1.7), TX(17006), Value(1.0), Value(0.0), Value(0.03)}; invoke(t262452, NM(126), SITE(173570), t262453, uint32_t(8)); }); });
(void)({ const Value t262454 = p_103936; ({ const Value t262455[] = {listed({listed({add(a2_103954, Value(0.44)), Value(4.55)}), listed({add(a2_103954, Value(0.44)), Value(6.25)})}), TX(17008), Value(0.04)}; invoke(t262454, NM(183), SITE(173571), t262455, uint32_t(3)); }); });
(void)({ const Value t262456 = p_103936; ({ const Value t262457[] = {listed({listed({a2_103954, Value(5.5)}), listed({add(a2_103954, Value(0.88)), Value(5.5)})}), TX(17008), Value(0.04)}; invoke(t262456, NM(183), SITE(173572), t262457, uint32_t(3)); }); });
}
}
for (Walk t262458(listed({Value((-1.62)), Value(1.18)})); t262458.next();) { Value a2_103955 = t262458.now();
{
(void)({ const Value t262459 = p_103936; ({ const Value t262460[] = {a2_103955, Value(0.3), Value(0.44), Value(2.42), ({ const Value t262461 = p_103936; ({ const Value t262462[] = {a2_103955, Value(0.0), add(a2_103955, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17004)}), listed({Value(0.4), TX(17009)}), listed({Value(1.0), TX(17004)})}; invoke(t262461, NM(236), SITE(173573), t262462, uint32_t(7)); }); })}; invoke(t262459, NM(126), SITE(173574), t262460, uint32_t(5)); }); });
(void)({ const Value t262463 = p_103936; ({ const Value t262464[] = {Value((num(a2_103955) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17010)}; invoke(t262463, NM(126), SITE(173575), t262464, uint32_t(5)); }); });
(void)({ const Value t262465 = p_103936; ({ const Value t262466[] = {Value((num(a2_103955) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17010)}; invoke(t262465, NM(126), SITE(173576), t262466, uint32_t(5)); }); });
}
}
(void)({ const Value t262467 = p_103936; ({ const Value t262468[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17011)}; invoke(t262467, NM(126), SITE(173577), t262468, uint32_t(5)); }); });
for (Walk t262469(listed({Value((-0.98)), Value(0.06)})); t262469.next();) { Value a2_103956 = t262469.now();
{
(void)({ const Value t262470 = p_103936; ({ const Value t262471[] = {a2_103956, Value(0.24), Value(0.92), Value(2.3), TX(17012)}; invoke(t262470, NM(126), SITE(173578), t262471, uint32_t(5)); }); });
for (Walk t262472(listed({Value(0.4), Value(1.2)})); t262472.next();) { Value y_103957 = t262472.now();
(void)({ const Value t262473 = p_103936; ({ const Value t262474[] = {add(a2_103956, Value(0.14)), y_103957, Value(0.64), Value(0.66), TX(17013), TX(17014), Value(0.0), Value(0.014)}; invoke(t262473, NM(126), SITE(173579), t262474, uint32_t(8)); }); });
}
(void)({ const Value t262475 = p_103936; ({ const Value t262476[] = {add(a2_103956, Value((less(a2_103956, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17015)}; invoke(t262475, NM(112), SITE(173580), t262476, uint32_t(4)); }); });
}
}
(void)({ const Value t262477 = p_103936; ({ const Value t262478[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17016)}; invoke(t262477, NM(126), SITE(173581), t262478, uint32_t(5)); }); });
(void)({ const Value t262479 = p_103936; ({ const Value t262480[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17010)}; invoke(t262479, NM(126), SITE(173582), t262480, uint32_t(5)); }); });
(void)({ const Value t262481 = p_103936; ({ const Value t262482[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17017), TX(3852), Value(0.03), Value(0.035)}; invoke(t262481, NM(126), SITE(173583), t262482, uint32_t(8)); }); });
(void)({ const Value t262483 = p_103936; ({ const Value t262484[] = {element(b_103937, 0.0), Value((-0.12)), Value(({ Value t262485 = element(b_103937, 1.0); (num(t262485) - num(element(b_103937, 0.0))); })), Value(0.24), TX(17018), Value(0.0)}; invoke(t262483, NM(126), SITE(173584), t262484, uint32_t(6)); }); });
{ double a2_103958 = std::floor(num(element(b_103937, 0.0)));
for (; ({ double t262487 = a2_103958; less(Value(t262487), element(b_103937, 1.0), 0); }); (void)(a2_103958 = (a2_103958 + 0.8))) {
(void)({ const Value t262488 = p_103936; ({ const Value t262489[] = {listed({listed({Value(a2_103958), Value((-0.12))}), listed({Value((a2_103958 + 0.06)), Value(0.12)})}), TX(17019), Value(0.014)}; invoke(t262488, NM(183), SITE(173585), t262489, uint32_t(3)); }); });
} }
(void)({ const Value t262490 = p_103936; ({ const Value t262491[] = {element(b_103937, 0.0), Value((-0.26)), Value(({ Value t262492 = element(b_103937, 1.0); (num(t262492) - num(element(b_103937, 0.0))); })), Value(0.15), TX(17020), Value(1.0)}; invoke(t262490, NM(126), SITE(173586), t262491, uint32_t(6)); }); });
(void)({ const Value t262493[] = {p_103936, b_103937, Value((-0.26)), TX(16948), TX(17021), R3_103938, Value(16.0)}; call(G.wet6_5296, undefined, t262493, uint32_t(7)); });
(void)({ const Value t262494[] = {p_103936, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools3_5297, undefined, t262494, uint32_t(2)); });
{ double a2_103959 = (std::floor((num(element(b_103937, 0.0)) / 3.0)) * 3.0);
for (; ({ double t262496 = a2_103959; less(Value(t262496), element(b_103937, 1.0), 0); }); (void)(a2_103959 = (a2_103959 + 3.0))) {
(void)({ const Value t262497 = p_103936; ({ const Value t262498[] = {listed({listed({Value(a2_103959), Value((-1.92))}), listed({Value((a2_103959 + 1.5)), Value((-1.92))}), listed({Value((a2_103959 + 1.46)), Value((-2.06))}), listed({Value((a2_103959 - 0.06)), Value((-2.06))})}), TX(17022), Value(0.0)}; invoke(t262497, NM(221), SITE(173587), t262498, uint32_t(3)); }); });
} }
if (less(element(b_103937, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t262499 = p_103936; ({ const Value t262500[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1679), Value(0.1)}; invoke(t262499, NM(255), SITE(173588), t262500, uint32_t(3)); }); });
(void)({ const Value t262501 = p_103936; ({ const Value t262502[] = {TX(17023), TX(1636)}; invoke(t262501, NM(217), SITE(173589), t262502, uint32_t(2)); }); });
(void)({ const Value t262503 = p_103936; ({ const Value t262504[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(16879)}; invoke(t262503, NM(221), SITE(173590), t262504, uint32_t(2)); }); });
}
}
(void)({ const Value t262505 = p_103936; ({ const Value t262506[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1679), Value(0.1)}; invoke(t262505, NM(255), SITE(173591), t262506, uint32_t(3)); }); });
(void)({ const Value t262507 = p_103936; ({ const Value t262508[] = {TX(17024), TX(1636)}; invoke(t262507, NM(217), SITE(173592), t262508, uint32_t(2)); }); });
(void)({ const Value t262509 = p_103936; ({ const Value t262510[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(16879)}; invoke(t262509, NM(221), SITE(173593), t262510, uint32_t(2)); }); });
return undefined;
}
// turning 165865
Value w19806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_104090 = get(self, NM(122), SITE(174040));
return ({ const bool t263021 = (equal(get(self, NM(101), SITE(174041)), TX(3014)) && !truthy(get(self, NM(336), SITE(174042)))); !t263021 ? Value(t263021) : ({ const Value t263020 = ({ const Value t263018 = G.TRY2_5306; ({ const Value t263019[] = {Value(function(w19807, "", 1, {t_104090}, 2))}; invoke(t263018, NM(55), SITE(174043), t263019, uint32_t(1)); }); }); truthy(t263020) ? t263020 : Value(less(t_104090, Value(G.START4_5307), 3)); }); });
}
// function 166241
Value w19834(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_104314 = c.fn->held_()[0];  Value p2_104318 = c[0]; 
(void)({ const Value t263615 = p2_104318; ({ const Value t263616[] = {Value(0.0), Value(0.0), Value(1.0), TX(17089)}; invoke(t263615, NM(112), SITE(174661), t263616, uint32_t(4)); }); });
(void)({ const Value t263617 = p2_104318; ({ const Value t263618[] = {Value(0.0), Value(0.0), Value(0.86), TX(4039), G.INK17_5335, Value(0.02)}; invoke(t263617, NM(112), SITE(174662), t263618, uint32_t(6)); }); });
{ double n3_104323 = 0.0;
for (; (n3_104323 < 12.0); (n3_104323 = (n3_104323 + 1.0))) {
{
double a2_104324 = (({ double t263620 = n3_104323; (t263620 * num(G.TAU82_5334)); }) / 12.0); double l_104325 = (truthy(Jmod(n3_104323, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t263621 = p2_104318; ({ const Value t263622[] = {listed({listed({Value((std::sin(a2_104324) * 0.8)), Value((std::cos(a2_104324) * 0.8))}), listed({Value((std::sin(a2_104324) * (0.8 - l_104325))), Value((std::cos(a2_104324) * (0.8 - l_104325)))})}), TX(17090), Value((truthy(Jmod(n3_104323, 3.0)) ? 0.04 : 0.07))}; invoke(t263621, NM(183), SITE(174663), t263622, uint32_t(3)); }); });
}
} }
double sec7_104319 = std::floor(num(T4_104314)); double f3_104320 = (num(T4_104314) - sec7_104319); double m3_104321 = (47.0 + (sec7_104319 / 60.0));
(void)f19835(((9.0 + (m3_104321 / 60.0)) / 12.0), 0.46, 0.1, TX(17091), MISSING, p2_104318);
(void)f19835((m3_104321 / 60.0), 0.7, 0.07, TX(17091), MISSING, p2_104318);
(void)f19835(((sec7_104319 + ((f3_104320 < 0.12) ? ((f3_104320 / 0.12) + (0.25 * std::sin(((f3_104320 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4140), 0.16, p2_104318);
(void)({ const Value t263623 = p2_104318; ({ const Value t263624[] = {Value(0.0), Value(0.0), Value(0.055), TX(17091), Value(0.0)}; invoke(t263623, NM(112), SITE(174664), t263624, uint32_t(5)); }); });
return undefined;
}
// function 166303
Value w19842(const Call& c) { Globals& G = *now_; (void)c;   const double y_104366 = num(c.fn->held_()[0]); const Value q2_104365 = c.fn->held_()[1];  Value p2_104369 = c[0]; 
(void)({ const Value t263717 = p2_104369; ({ const Value t263718[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM25_5342, Value(0.3)}; invoke(t263717, NM(314), SITE(174728), t263718, uint32_t(5)); }); });
(void)({ const Value t263719 = p2_104369; ({ const Value t263720[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_104366 + 60.0) / num(get(q2_104365, NM(126), SITE(174729))))), TX(17103), Value(0.0)}; invoke(t263719, NM(126), SITE(174730), t263720, uint32_t(6)); }); });
(void)({ const Value t263721 = p2_104369; ({ const Value t263722[] = {TX(17104), TX(16246)}; invoke(t263721, NM(217), SITE(174731), t263722, uint32_t(2)); }); });
(void)({ const Value t263723 = p2_104369; ({ const Value t263724[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17105), G.INK17_5335, Value(0.02)}; invoke(t263723, NM(216), SITE(174732), t263724, uint32_t(7)); }); });
(void)({ const Value t263725 = p2_104369; ({ const Value t263726[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17106), Value(0.0)}; invoke(t263725, NM(112), SITE(174733), t263726, uint32_t(5)); }); });
(void)({ const Value t263727 = p2_104369; ({ const Value t263728[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t263727, NM(314), SITE(174734), t263728, uint32_t(5)); }); });
(void)({ const Value t263729 = get(p2_104369, NM(7), SITE(174735)); invoke(t263729, NM(159), SITE(174736), nullptr, uint32_t(0)); });
(void)({ const Value t263730 = get(p2_104369, NM(7), SITE(174737)); ({ const Value t263731[] = {Value((-1.0)), Value((-0.05))}; invoke(t263730, NM(166), SITE(174738), t263731, uint32_t(2)); }); });
(void)({ const Value t263732 = get(p2_104369, NM(7), SITE(174739)); ({ const Value t263733[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t263732, NM(213), SITE(174740), t263733, uint32_t(6)); }); });
(void)({ const Value t263734 = get(p2_104369, NM(7), SITE(174741)); ({ const Value t263735[] = {Value(0.16), Value(0.52)}; invoke(t263734, NM(165), SITE(174742), t263735, uint32_t(2)); }); });
(void)({ const Value t263736 = get(p2_104369, NM(7), SITE(174743)); ({ const Value t263737[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t263736, NM(213), SITE(174744), t263737, uint32_t(6)); }); });
(void)({ const Value t263738 = get(p2_104369, NM(7), SITE(174745)); ({ const Value t263739[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t263738, NM(213), SITE(174746), t263739, uint32_t(6)); }); });
(void)({ const Value t263740 = get(p2_104369, NM(7), SITE(174747)); invoke(t263740, NM(164), SITE(174748), nullptr, uint32_t(0)); });
(void)({ Value t263744 = get(p2_104369, NM(7), SITE(174750)); ({ const Value t263743 = ({ const Value t263741 = p2_104369; ({ const Value t263742[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17107)}), listed({Value(0.32), TX(17108)}), listed({Value(0.55), TX(17109)}), listed({Value(1.0), TX(17110)})}; invoke(t263741, NM(236), SITE(174749), t263742, uint32_t(8)); }); }); set(t263744, NM(25), t263743, SITE(174751)); t263743; }); });
(void)({ const Value t263745 = get(p2_104369, NM(7), SITE(174752)); invoke(t263745, NM(161), SITE(174753), nullptr, uint32_t(0)); });
(void)({ const Value t263746 = p2_104369; ({ const Value t263747[] = {Value(1.0), Value(0.02)}; invoke(t263746, NM(239), SITE(174754), t263747, uint32_t(2)); }); });
return undefined;
}
// count 167071
Value w19960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t264703 = get(self, NM(82), SITE(175425)); ({ const bool t264702 = !truthy(get(self, NM(923), SITE(175424))); set(t264703, NM(2390), Value(t264702), SITE(175426)); t264702; }); });
return undefined;
}
// function 167092
Value w19963(const Call& c) { Globals& G = *now_; (void)c;     Value p3_104779 = c[0]; 
(void)({ const Value t264765 = p3_104779; ({ const Value t264766[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t264765, NM(315), SITE(175468), t264766, uint32_t(4)); }); });
(void)({ const Value t264767 = p3_104779; ({ const Value t264768[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK19_5386, Value(0.0135)}; invoke(t264767, NM(175), SITE(175469), t264768, uint32_t(7)); }); });
(void)({ const Value t264769 = p3_104779; ({ const Value t264770[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17238), Value(0.009)}; invoke(t264769, NM(175), SITE(175470), t264770, uint32_t(7)); }); });
(void)({ const Value t264771 = p3_104779; ({ const Value t264772[] = {TX(17239), ({ const Value t264773 = p3_104779; ({ const Value t264774[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17113)}), listed({Value(0.4), TX(17240)}), listed({Value(1.0), TX(17241)})}; invoke(t264773, NM(236), SITE(175471), t264774, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t264771, NM(217), SITE(175472), t264772, uint32_t(4)); }); });
(void)({ const Value t264775 = p3_104779; ({ const Value t264776[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17242), G.INK19_5386, Value(0.0014)}; invoke(t264775, NM(216), SITE(175473), t264776, uint32_t(7)); }); });
(void)({ const Value t264777 = p3_104779; ({ const Value t264778[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17117), Value(0.0)}; invoke(t264777, NM(216), SITE(175474), t264778, uint32_t(6)); }); });
return undefined;
}
// function 167266
Value w19986(const Call& c) { (void)c;   const Value u_104912 = c.fn->held_()[0]; const Value c2_104919 = c.fn->held_()[1]; const Value a2_104914 = c.fn->held_()[2]; const double e_104921 = num(c.fn->held_()[3]); const double v_104922 = num(c.fn->held_()[4]); const Value b_104915 = c.fn->held_()[5];  Value p2_104928 = c[0]; 
(void)({ const Value t265064 = p2_104928; ({ const Value t265065[] = {listed({f19985(Value(Jmax(0.0, (num(u_104912) - 0.2))), a2_104914, e_104921, v_104922, b_104915), f19985(u_104912, a2_104914, e_104921, v_104922, b_104915)}), c2_104919, Value(0.045)}; invoke(t265064, NM(183), SITE(175623), t265065, uint32_t(3)); }); });
const Value t265066 = listOf(f19985(u_104912, a2_104914, e_104921, v_104922, b_104915)); Value x_104929 = element(t265066, 0.0); Value y_104930 = element(t265066, 1.0);
(void)({ const Value t265067 = p2_104928; ({ const Value t265068[] = {x_104929, y_104930, Value(0.036), TX(17252), Value(0.0)}; invoke(t265067, NM(112), SITE(175624), t265068, uint32_t(5)); }); });
return undefined;
}
// heardcard 167763
Value w20051(const Call& c) { (void)c;     Value q2_105211 = c[0]; 
return made(SHAPE(2734), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3316), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(693), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(693), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4593), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w20052, "back", 1, {}, 2)), Value(function(w20054, "live", 2, {}, 2))});
}
// him2 167885
Value f20078(bool back5_105271, Value p_105265, Value t_105266, double r_105270, double l_105269) { Globals& G = *now_; 
if (back5_105271) {
(void)({ const Value t265879 = p_105265; ({ const Value t265880[] = {Value(0.0), Value(0.12), Value(function(w20079, "", 1, {t_105266, Value(r_105270), Value(l_105269)}, 2))}; invoke(t265879, NM(431), SITE(176000), t265880, uint32_t(3)); }); });
} else {
(void)({ const Value t265881[] = {p_105265, t_105266, TX(4575), listed({listed({Value(0.0), Value(l_105269)}), listed({Value(2.6), Value(r_105270)}), listed({Value(2.7), Value(r_105270)})}), Value(object())}; call(G.walk3_5419, undefined, t265881, uint32_t(5)); });
}
return undefined;
}
// function 168201
Value w20127(const Call& c) { (void)c;     Value p2_105407 = c[0]; 
(void)({ const Value t266229 = p2_105407; ({ const Value t266230[] = {TX(17401), TX(7017), Value(0.0)}; invoke(t266229, NM(217), SITE(176145), t266230, uint32_t(3)); }); });
{ double i_105408 = 0.0;
for (; (i_105408 < 7.0); (i_105408 = (i_105408 + 1.0))) {
(void)({ const Value t266232 = p2_105407; ({ const Value t266233[] = {listed({listed({Value(((-0.13) + (i_105408 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_105408 * 0.043))), Value(0.028)})}), TX(17400), Value(0.009)}; invoke(t266232, NM(183), SITE(176146), t266233, uint32_t(3)); }); });
} }
return undefined;
}
// trees2 169072
Value w20240(const Call& c) { Globals& G = *now_; (void)c;     Value p_105727 = c[0]; Value w_105728 = c[1]; Value y_105729 = c[2]; Value t267097 = c[3]; if (t267097.undef()) t267097 = TX(17549); Value c2_105730 = t267097; Value t267098 = c[4]; if (t267098.undef()) t267098 = Value(16.0); Value n3_105731 = t267098; 
{ double i_105732 = 0.0;
for (; less(Value(i_105732), n3_105731, 0); (i_105732 = (i_105732 + 1.0))) {
{
double r_105733 = (0.22 + (0.2 * num(({ const Value t267100[] = {Value(5.0), Value(i_105732)}; call(G.hash_224, undefined, t267100, uint32_t(2)); }))));
(void)({ const Value t267101 = p_105727; ({ const Value t267102[] = {Value(((({ double t267104 = (i_105732 + 0.5); (t267104 + (0.4 * (num(({ const Value t267103[] = {Value(6.0), Value(i_105732)}; call(G.hash_224, undefined, t267103, uint32_t(2)); })) - 0.5))); }) / num(n3_105731)) * num(w_105728))), add(y_105729, Value((r_105733 * 0.7))), Value(r_105733), c2_105730, Value(0.0)}; invoke(t267101, NM(112), SITE(176562), t267102, uint32_t(5)); }); });
}
} }
(void)({ const Value t267105 = p_105727; ({ const Value t267106[] = {Value((-0.1)), Value((num(y_105729) - 0.2)), add(w_105728, Value(0.2)), Value(0.32), c2_105730, Value(0.0)}; invoke(t267105, NM(126), SITE(176563), t267106, uint32_t(6)); }); });
return undefined;
}
// hand5 169449
Value w20306(const Call& c) { (void)c;     Value p_105975 = c[0]; Value s2_105976 = c[1]; Value a2_105977 = c[2]; Value b_105978 = c[3]; Value size2_105979 = c[4]; Value t267675 = c[5]; if (t267675.undef()) t267675 = TX(17636); Value c2_105980 = t267675; Value t267676 = c[6]; if (t267676.undef()) t267676 = Value(0.0); Value rot_105981 = t267676; 
return ({ const Value t267677 = p_105975; ({ const Value t267678[] = {a2_105977, b_105978, Value(function(w20307, "", 1, {size2_105979, c2_105980, s2_105976}, 2)), rot_105981}; invoke(t267677, NM(431), SITE(176850), t267678, uint32_t(4)); }); });
}
// function 170254
Value w20447(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106305 = c.fn->held_()[0]; const Value dir_106306 = c.fn->held_()[1]; const Value c2_106307 = c.fn->held_()[2];  Value p2_106309 = c[0]; 
return ({ const Value t268809[] = {p2_106309, a2_106305, dir_106306, c2_106307}; call(G.chair2_5488, undefined, t268809, uint32_t(4)); });
}
// function 170448
Value w20481(const Call& c) { Globals& G = *now_; (void)c;     Value p_106418 = c[0]; Value w_106419 = c[1]; Value h4_106420 = c[2]; 
(void)({ const Value t269014[] = {p_106418, w_106419, h4_106420, made(SHAPE(2830), {Value(0.42), listed({TX(17862), TX(17863)}), listed({TX(17864), TX(17865)}), TX(17866), TX(17867)})}; call(G.FAR13_5514, undefined, t269014, uint32_t(4)); });
return undefined;
}
// function 170731
Value w20541(const Call& c) { Globals& G = *now_; (void)c;     Value p_106615 = c[0]; Value w_106616 = c[1]; Value h4_106617 = c[2]; 
(void)({ const Value t269510[] = {p_106615, w_106616, h4_106617, made(SHAPE(2840), {Value(0.5), Value(0.0)})}; call(G.FAR13_5514, undefined, t269510, uint32_t(4)); });
(void)({ const Value t269511 = p_106615; ({ const Value t269512[] = {Value((-0.1)), Value((num(h4_106617) * 0.06)), add(w_106616, Value(0.2)), Value((num(h4_106617) * 0.9)), TX(4147), Value(0.0)}; invoke(t269511, NM(126), SITE(177650), t269512, uint32_t(6)); }); });
(void)({ const Value t269513 = p_106615; ({ const Value t269514[] = {Value(0.1), Value((num(h4_106617) * 0.3)), Value(1.85), Value((num(h4_106617) * 0.6)), ({ const Value t269515 = p_106615; ({ const Value t269516[] = {Value(0.0), Value((num(h4_106617) * 0.3)), Value(0.0), Value((num(h4_106617) * 0.9)), listed({Value(0.0), TX(17726)}), listed({Value(0.4), TX(17958)}), listed({Value(1.0), TX(17728)})}; invoke(t269515, NM(236), SITE(177651), t269516, uint32_t(7)); }); }), Value(0.0)}; invoke(t269513, NM(126), SITE(177652), t269514, uint32_t(6)); }); });
(void)({ const Value t269517 = p_106615; ({ const Value t269518[] = {Value(0.92), Value((num(h4_106617) * 0.2)), Value(0.06), Value((num(h4_106617) * 0.74)), TX(1489), Value(0.0)}; invoke(t269517, NM(126), SITE(177653), t269518, uint32_t(6)); }); });
return undefined;
}
// hint 172062
Value w20776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_107194 = ({ Arr* t271496 = array(2); t271496->push(get(self, NM(77), SITE(179391))); spread(t271496, get(self, NM(53), SITE(179392))); const Value t271496r = call(G.hint_6824, undefined, t271496->a, uint32_t(t271496->n)); keep(t271496); t271496r; });
return (truthy(t_107194) ? glue({TX(18156), ({ const Value t271497[] = {t_107194}; call(G.h3_5539, undefined, t271497, uint32_t(1)); }), TX(2649)}) : TX(2));
}
// reveal 172082
Value w20782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107204 = c[0]; 
Value b_107205 = ({ const Value t271536 = ({ Arr* t271533 = array(1); spread(t271533, ({ const Value t271534 = get(self, NM(324), SITE(179439)); ({ const Value t271535[] = {TX(18180)}; invoke(t271534, NM(2373), SITE(179440), t271535, uint32_t(1)); }); })); Value{t271533}; }); ({ const Value t271537[] = {Value(function(w20783, "", 1, {id_107204}, 2))}; invoke(t271536, NM(355), SITE(179441), t271537, uint32_t(1)); }); }); Value p_107206 = ({ const Value t271538 = get(self, NM(324), SITE(179442)); ({ const Value t271539[] = {TX(18127)}; invoke(t271538, NM(2370), SITE(179443), t271539, uint32_t(1)); }); });
if ((!truthy(b_107205) || !truthy(p_107206))) {
return undefined;
}
Value a2_107207 = ({ const Value t271540 = b_107205; invoke(t271540, NM(11), SITE(179444), nullptr, uint32_t(0)); }); Value e_107208 = ({ const Value t271542 = ({ const Value t271541 = get(b_107205, NM(4036), SITE(179445)); truthy(t271541) ? t271541 : b_107205; }); invoke(t271542, NM(11), SITE(179446), nullptr, uint32_t(0)); }); Value q2_107209 = ({ const Value t271543 = p_107206; invoke(t271543, NM(11), SITE(179447), nullptr, uint32_t(0)); }); double by3_107210 = ({ double t271546 = (({ Value t271544 = get(e_107208, NM(1869), SITE(179448)); (num(t271544) - num(get(q2_107209, NM(1869), SITE(179449)))); }) + 12.0); Jmin(t271546, (({ Value t271545 = get(a2_107207, NM(13), SITE(179450)); (num(t271545) - num(get(q2_107209, NM(13), SITE(179451)))); }) - 8.0)); });
if ((by3_107210 > 0.0)) {
(void)({ const Value t271547 = p_107206; ({ const Value t271548[] = {made(SHAPE(2878), {Value(by3_107210), (truthy(({ Value t271550; t271550 = ({ const Value t271551 = get(self, NM(3524), SITE(179452)); const Value t271552 = get(t271551, NM(2368), SITE(179453)); if (t271552.none()) goto L271549; call(t271552, t271551, nullptr, uint32_t(0)); }); L271549: t271550; })) ? TX(13941) : TX(1442))})}; invoke(t271547, NM(4037), SITE(179454), t271548, uint32_t(1)); }); });
}
return undefined;
}
// dress7 172519
Value w20931(const Call& c) { Globals& G = *now_; (void)c;      
Value own8_107522 = ({ const Value t272569 = G.store4_4336; ({ const Value t272570[] = {TX(4183), Value(object())}; invoke(t272569, NM(176), SITE(180458), t272570, uint32_t(2)); }); });
for (Walk t272571(({ Arr* t272572 = array(2); spread(t272572, G.cars5_5557); spread(t272572, G.swaps_5556); Value{t272572}; })); t272571.next();) { Value c2_107523 = t272571.now();
(void)({ const Value t272573[] = {get(c2_107523, NM(110), SITE(180459)), (({ Value t272586 = ({ Value t272584; t272584 = get(({ const Value t272585 = get(G.S36_5579, NM(1783), SITE(180468)); if (t272585.none()) goto L272583; get(t272585, NM(930), SITE(180469)); }), NM(110), SITE(180470)); L272583: t272584; }); equal(t272586, get(c2_107523, NM(110), SITE(180471))); }) ? ({ const Value t272574 = get(get(get(G.S36_5579, NM(1783), SITE(180460)), NM(930), SITE(180461)), NM(1021), SITE(180462)); !t272574.none() ? t272574 : Value(0.0); }) : ({ const Value t272582 = ({ const Value t272580 = element(own8_107522, get(c2_107523, NM(110), SITE(180463))); !t272580.none() ? t272580 : (less(get(c2_107523, NM(110), SITE(180466)), Value(0.0), 0) ? ({ Value t272576; t272576 = ({ const Value t272579 = ({ const Value t272577 = call(G.built2_5558, undefined, nullptr, uint32_t(0)); ({ const Value t272578[] = {Value(function(w20932, "", 1, {c2_107523}, 2))}; invoke(t272577, NM(355), SITE(180464), t272578, uint32_t(1)); }); }); if (t272579.none()) goto L272575; get(t272579, NM(1021), SITE(180465)); }); L272575: t272576; }) : null); }); !t272582.none() ? t272582 : ({ const Value t272581[] = {get(c2_107523, NM(110), SITE(180467))}; call(G.first_1263, undefined, t272581, uint32_t(1)); }); }))}; call(G.wear3_1265, undefined, t272573, uint32_t(2)); });
}
return undefined;
}
// function 174169
Value w21167(const Call& c) { Globals& G = *now_; (void)c;     Value p_107793 = c[0]; Value i_107794 = c[1]; 
return ({ const Value t274010[] = {p_107793, i_107794, TX(12)}; call(G.padPart_5796, undefined, t274010, uint32_t(3)); });
}
// only 174200
Value w21181(const Call& c) { (void)c;     Value o_107822 = c[0]; Value l_107823 = c[1]; 
return ({ const Value t274069 = global(NM(50), SITE(181909)); ({ const Value t274070[] = {({ const Value t274071 = l_107823; ({ const Value t274072[] = {Value(function(w21182, "", 1, {o_107822}, 2))}; invoke(t274071, NM(16), SITE(181910), t274072, uint32_t(1)); }); })}; invoke(t274069, NM(1082), SITE(181911), t274070, uint32_t(1)); }); });
}
// function 174461
Value w21223(const Call& c) { (void)c;   const Value v_107848 = c.fn->held_()[0];  Value x_107865 = c[0]; 
return Value(!equal(x_107865, v_107848));
}
// function 174509
Value w21231(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5763, undefined, nullptr, uint32_t(0));
if (equal(G.sheet9_5774, TX(4626))) {
(void)f6059(G.sheet9_5774, Value(true));
}
return undefined;
}
// function 174791
Value w21283(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274578 = G.held4_5833; invoke(t274578, NM(178), SITE(182359), nullptr, uint32_t(0)); });
(void)({ const Value t274579[] = {Value(0.0)}; call(G.setGas_5636, undefined, t274579, uint32_t(1)); });
(void)({ const Value t274580[] = {Value(0.0)}; call(G.setBrake_5637, undefined, t274580, uint32_t(1)); });
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5738, undefined, nullptr, uint32_t(0));
(void)f6050(Value(false));
(void)({ const Value t274581[] = {Value(false)}; call(G.horn2_5694, undefined, t274581, uint32_t(1)); });
(void)call(G.lampUp_5701, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174864
Value w21311(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_5733, undefined, nullptr, uint32_t(0));
}
// back 174915
Value w21340(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(get(G.S36_5579, NM(2337), SITE(182444))) && !truthy(G.sheet9_5774))) {
return undefined;
}
if (truthy(G.sheet9_5774)) {
(void)f6059(G.sheet9_5774, undefined);
} else {
if (truthy(call(G.open9_5834, undefined, nullptr, uint32_t(0)))) {
(void)f6036(false);
} else {
if (truthy(call(G.ended_5620, undefined, nullptr, uint32_t(0)))) {
return ({ f6036(true); (({ const Value t274710[] = {call(G.first2_5841, undefined, nullptr, uint32_t(0))}; call(G.point_5839, undefined, t274710, uint32_t(1)); })); });
} else {
if (truthy(({ const bool t274712 = equal(get(G.S36_5579, NM(322), SITE(182445)), TX(4802)); !t274712 ? Value(t274712) : ({ const Value t274711 = G.career_5832; invoke(t274711, NM(533), SITE(182446), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t274713[] = {call(G.first2_5841, undefined, nullptr, uint32_t(0))}; call(G.point_5839, undefined, t274713, uint32_t(1)); });
} else {
(void)f6066(get(G.S36_5579, NM(1019), SITE(182447)), undefined);
}
}
}
}
(void)({ const Value t274714[] = {null}; call(G.point_5839, undefined, t274714, uint32_t(1)); });
return undefined;
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)f35, "townfolk.js:32 h4"},
{(const void*)f64, "trains.js:11 r"}, {(const void*)w64, "trains.js:11 r"},
{(const void*)f262, "window.js:11 man4"},
{(const void*)f292, "germanyland.js:141 heartIn"},
{(const void*)w330, "road.js:129 function"},
{(const void*)f438, "road.js:209 ahead3"}, {(const void*)w438, "road.js:209 ahead3"},
{(const void*)w443, "road.js:211 lanesEach"},
{(const void*)f495, "roadcars.js:166 limb6"},
{(const void*)w544, "figure.js:168 function"},
{(const void*)w631, "figure.js:214 stinger"},
{(const void*)f700, "fauna.js:287 wing3"},
{(const void*)w801, "roadstop.js:20 function"},
{(const void*)g1044, "stationlocal.js:137 function"}, {(const void*)w1044, "stationlocal.js:137 function"},
{(const void*)w1067, "stationlocal.js:149 function"},
{(const void*)g1185, "stationwild.js:54 function"}, {(const void*)w1185, "stationwild.js:54 function"},
{(const void*)w1220, "stationwild.js:61 function"},
{(const void*)w1271, "stationrest.js:54 function"},
{(const void*)w1381, "stationplays.js:36 function"},
{(const void*)w1518, "roadherd.js:76 tone"},
{(const void*)f1551, "paint.js:104 r"}, {(const void*)w1551, "paint.js:104 r"},
{(const void*)w1634, "carart.js:1352 function"},
{(const void*)f1639, "carart.js:1359 glow3"},
{(const void*)w1909, "roadpaint.js:81 function"},
{(const void*)w1949, "light.js:127 function"},
{(const void*)w2002, "roadview.js:335 function"},
{(const void*)w2050, "roadview.js:426 function"},
{(const void*)w2051, "roadview.js:427 function"},
{(const void*)f2062, "roadview.js:435 top2"},
{(const void*)w2189, "roadview.js:683 function"},
{(const void*)f2260, "roadview.js:258 nearAt"},
{(const void*)f2303, "roadview.js:550 low9"},
{(const void*)w2365, "alpsvillage.js:35 function"},
{(const void*)w2414, "nevadaview.js:110 function"},
{(const void*)f2462, "nevadaland.js:47 at14"},
{(const void*)f2556, "nevadacity.js:125 corner"},
{(const void*)f2905, "floridaview.js:107 r"},
{(const void*)w2921, "floridaview.js:308 function"},
{(const void*)f2929, "floridaview.js:323 spread2"},
{(const void*)w2942, "floridaview.js:346 function"},
{(const void*)f2996, "moonlock.js:15 locksFor"},
{(const void*)w3016, "moonlock.js:62 function"},
{(const void*)f3022, "moonstamp.js:36 stamp"},
{(const void*)f3047, "mooncity.js:36 lift2"},
{(const void*)f3067, "mooncity.js:62 q2"},
{(const void*)w3110, "mooncity.js:111 function"},
{(const void*)f3196, "mooncity.js:205 at14"},
{(const void*)w3236, "moonsky.js:16 function"},
{(const void*)f3378, "japankit.js:127 rim4"},
{(const void*)w3429, "japantokyo.js:58 function"},
{(const void*)f3440, "japantokyo.js:77 half5"},
{(const void*)f3479, "japantokyo.js:161 townhouse_"}, {(const void*)w3479, "japantokyo.js:161 townhouse_"},
{(const void*)f3480, "japantokyo.js:161 r"},
{(const void*)f3523, "japantokyo.js:217 at14"},
{(const void*)f3618, "japanplaces.js:11 W8"},
{(const void*)f3727, "portal.js:54 lerp"},
{(const void*)f3731, "borewall.js:6 F6"},
{(const void*)w3750, "borewall.js:36 function"},
{(const void*)f3819, "sites.js:294 bush2"},
{(const void*)w3891, "mend.js:26 function"},
{(const void*)f4012, "form3.js:125 above2"},
{(const void*)f4241, "lines.js:17 pt"},
{(const void*)f4247, "tokyo.js:14 arches2"},
{(const void*)w4255, "tokyo.js:33 clearOf"},
{(const void*)f4261, "tokyo.js:35 up6"}, {(const void*)w4261, "tokyo.js:35 up6"},
{(const void*)w4407, "solid.js:47 function"},
{(const void*)w4440, "solid.js:68 face4"},
{(const void*)f4636, "rows.js:7 out10"},
{(const void*)w4726, "crash.js:135 pane8"},
{(const void*)f4778, "rival.js:27 voice"},
{(const void*)f4804, "builder.js:22 putBack"},
{(const void*)w4821, "builder.js:66 function"},
{(const void*)w4826, "builder.js:88 function"},
{(const void*)f5110, "career.js:741 pairOff"},
{(const void*)w5129, "career.js:800 function"},
{(const void*)w5344, "shopunder.js:39 function"},
{(const void*)w5383, "shopollie.js:69 function"},
{(const void*)f5479, "shophome.js:15 put6"},
{(const void*)f5492, "shophome.js:53 at14"},
{(const void*)w5570, "shopshed.js:123 function"},
{(const void*)f5703, "shopshed.js:275 ditched"}, {(const void*)w5703, "shopshed.js:275 ditched"},
{(const void*)w5718, "shopshed.js:287 function"},
{(const void*)w5773, "shopacts.js:39 function"},
{(const void*)w5823, "shopacts.js:98 function"},
{(const void*)w5871, "shopvoice.js:22 function"},
{(const void*)w6018, "main.js:70 function"},
{(const void*)f6073, "main.js:470 fuelOff"},
{(const void*)w6080, "main.js:518 function"},
{(const void*)w6222, "draw.js:218 function"},
{(const void*)w6248, "draw.js:273 draw"},
{(const void*)w6252, "draw.js:277 function"},
{(const void*)w6292, "dials2.js:79 live"},
{(const void*)w6334, "dials2.js:206 live"},
{(const void*)w6393, "dials2.js:353 live"},
{(const void*)w6420, "dials2.js:413 live"},
{(const void*)w6476, "dials.js:81 box"},
{(const void*)w6505, "dials.js:128 hue"},
{(const void*)w6529, "dials.js:148 crackle"},
{(const void*)w6544, "dials.js:172 function"},
{(const void*)w6585, "dials.js:288 up"},
{(const void*)w6608, "dials.js:338 at"},
{(const void*)w6742, "dials.js:573 lamps"},
{(const void*)f6744, "dials.js:575 put6"},
{(const void*)w6842, "clocks.js:236 angle"},
{(const void*)w6943, "ready.js:20 function"},
{(const void*)w7076, "germanykit.js:5 snowOn"},
{(const void*)w7179, "germanyview.js:89 function"},
{(const void*)w7363, "alpsview.js:137 sledge"},
{(const void*)w7482, "germanyland.js:6 port"},
{(const void*)w7488, "germanyland.js:11 share"},
{(const void*)w7503, "germanyland.js:36 avenue"},
{(const void*)w7604, "germanylittles.js:28 quayanglers"},
{(const void*)w7679, "europe.js:99 function"},
{(const void*)w7706, "roadcars.js:10 function"},
{(const void*)w7770, "roadfast.js:10 fresh"},
{(const void*)w7811, "roadfast.js:78 function"},
{(const void*)w7863, "roadsolid.js:28 tailOf"},
{(const void*)w8014, "traffic.js:119 tick"},
{(const void*)w8172, "fauna.js:18 still4"},
{(const void*)w8224, "nature.js:6 knee"},
{(const void*)w8228, "roadside.js:14 postOff"},
{(const void*)w8271, "roadside.js:98 verge_"},
{(const void*)w8301, "moonsuit.js:20 outfit"},
{(const void*)g8323, "stationroom.js:28 visit"}, {(const void*)w8323, "stationroom.js:28 visit"},
{(const void*)w8370, "roadstop.js:127 function"},
{(const void*)w8391, "roadstop.js:163 function"},
{(const void*)w8447, "stationlocal.js:37 function"},
{(const void*)w8574, "pets.js:3 L4"},
{(const void*)w8728, "stationlife.js:218 function"},
{(const void*)w8757, "stationlife.js:252 packet"},
{(const void*)w8767, "stationlife.js:259 bowl"},
{(const void*)w8882, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8960, "carart.js:1308 function"},
{(const void*)w8988, "carart.js:1335 function"},
{(const void*)f9132, "roadage.js:88 area5"}, {(const void*)w9132, "roadage.js:88 area5"},
{(const void*)w9177, "roadage.js:150 function"},
{(const void*)w9304, "weather.js:81 function"},
{(const void*)w9393, "wild.js:124 lamps"},
{(const void*)w9489, "shopthings.js:24 ink"},
{(const void*)w9540, "shopthings.js:103 function"},
{(const void*)w9552, "shopthings.js:115 extinguisher"},
{(const void*)w9553, "shopthings.js:116 jacket"},
{(const void*)w9630, "shopwrecks.js:107 plan"},
{(const void*)w9651, "roaddust.js:6 dice4"},
{(const void*)w9654, "roaddust.js:7 dustOf"},
{(const void*)w10053, "alps.js:4 day3"},
{(const void*)w10129, "nevadaview.js:61 rig"},
{(const void*)w10207, "nevadaview.js:276 dogs"},
{(const void*)w10396, "nevadasights.js:29 function"},
{(const void*)w10437, "nevadasights.js:79 function"},
{(const void*)w10447, "nevadasights.js:90 shorecamp"},
{(const void*)f10518, "nevadalittles.js:9 L3"},
{(const void*)w10617, "nevadalittles.js:128 snowboarders"},
{(const void*)w10788, "africaplants.js:31 bare2"},
{(const void*)w10898, "africalittles.js:68 goats"},
{(const void*)w10919, "africalittles.js:84 barber"},
{(const void*)w10977, "africaview.js:44 function"},
{(const void*)w11140, "asiaview.js:12 area"},
{(const void*)f11162, "asiaview.js:42 X"},
{(const void*)w11176, "asiaview.js:53 bamboo"},
{(const void*)w11183, "asiaview.js:68 heads"},
{(const void*)w11293, "asiaview.js:417 function"},
{(const void*)w11423, "africaplaces.js:11 date"},
{(const void*)w11449, "africaplaces.js:130 whales"},
{(const void*)w11570, "africa.js:55 species"},
{(const void*)w11591, "africa.js:125 species"},
{(const void*)w11762, "floridaview.js:48 function"},
{(const void*)w11999, "floridaplaces.js:194 feedstore"},
{(const void*)w12041, "floridaplaces.js:231 crawler"},
{(const void*)w12232, "moonplace.js:28 function"},
{(const void*)w12241, "moonplace.js:44 domesNear"},
{(const void*)w12269, "moonstamp.js:56 terrace"},
{(const void*)w12307, "moontown.js:16 function"},
{(const void*)w12361, "moontown.js:88 clock"},
{(const void*)w12390, "moontown.js:134 function"},
{(const void*)w12492, "moonlockview.js:25 function"},
{(const void*)w12505, "moonlockview.js:73 quadOf"},
{(const void*)w12520, "moonlockview.js:123 paint"},
{(const void*)w12596, "dreamview.js:15 function"},
{(const void*)f12616, "dreamview.js:111 H6"},
{(const void*)w12631, "dreamview.js:125 greenhouse"},
{(const void*)w12743, "japankit.js:100 sasa"},
{(const void*)w12819, "japantowns.js:7 lattice2"},
{(const void*)f12854, "japanplaces.js:25 px3"},
{(const void*)f12877, "japanplaces.js:43 y"},
{(const void*)w12906, "japanplaces.js:76 stagehall"},
{(const void*)w12946, "japanlittles.js:26 step3"},
{(const void*)w13014, "japanlittles.js:101 yatai"},
{(const void*)w13030, "japanlittles.js:117 surfers"},
{(const void*)w13056, "japanlittles.js:144 lanternrow"},
{(const void*)w13082, "japancars.js:40 function"},
{(const void*)f13225, "rails.js:19 wet7"},
{(const void*)w13312, "sites.js:55 truck"},
{(const void*)f13420, "sites.js:219 put6"},
{(const void*)w13492, "close.js:19 function"},
{(const void*)w13522, "moon.js:25 function"},
{(const void*)w13548, "moon.js:52 function"},
{(const void*)w13553, "moon.js:62 q2"},
{(const void*)f13767, "moon.js:222 v"},
{(const void*)w13770, "moon.js:232 constructor"},
{(const void*)w13788, "moon.js:244 v"},
{(const void*)w13805, "form3.js:88 ccw"},
{(const void*)w13821, "form3.js:162 beside3"},
{(const void*)w13861, "lineup.js:25 call"},
{(const void*)w13888, "loose.js:64 fly"},
{(const void*)w13901, "cast.js:44 stride"},
{(const void*)w13906, "meet.js:125 canopy2"},
{(const void*)w14134, "scene.js:221 function"},
{(const void*)w14164, "scene.js:252 function"},
{(const void*)w14308, "traffic.js:8 function"},
{(const void*)w14321, "traffic.js:17 dim9"},
{(const void*)w14326, "traffic.js:40 ears2"},
{(const void*)w14334, "traffic.js:78 back"},
{(const void*)w14336, "traffic.js:82 lid"},
{(const void*)w14370, "traffic.js:143 nose"},
{(const void*)w14372, "traffic.js:148 pane4"},
{(const void*)w14398, "traffic.js:216 lid"},
{(const void*)w14440, "traffic.js:278 lid"},
{(const void*)w14674, "traffic.js:663 nose"},
{(const void*)w14775, "young.js:7 curve2"},
{(const void*)w14826, "young.js:256 dash"},
{(const void*)w14833, "young.js:332 rear"},
{(const void*)w14859, "young.js:586 dash"},
{(const void*)f14903, "street.js:97 v"},
{(const void*)w14925, "street.js:305 dash"},
{(const void*)w14937, "street.js:416 function"},
{(const void*)f14954, "icons.js:3 t"},
{(const void*)w14967, "icons.js:15 side4"},
{(const void*)w14984, "icons.js:157 bonnet"},
{(const void*)w14998, "icons.js:318 rear"},
{(const void*)w15014, "icons.js:499 dash"},
{(const void*)w15151, "groupc.js:13 function"},
{(const void*)w15280, "out.js:29 function"},
{(const void*)w15511, "fall.js:5 function"},
{(const void*)w15551, "view.js:5 sc0"},
{(const void*)w15555, "view.js:7 function"},
{(const void*)w15598, "view.js:71 function"},
{(const void*)w15630, "view.js:134 function"},
{(const void*)w15659, "room.js:26 function"},
{(const void*)w15765, "cars3.js:26 door"},
{(const void*)w15821, "cab.js:59 dial"},
{(const void*)w15884, "scene.js:89 function"},
{(const void*)w15899, "scene.js:134 facepalm"},
{(const void*)f15971, "scene.js:361 T4"},
{(const void*)w15973, "scene.js:379 function"},
{(const void*)w16057, "scene.js:674 function"},
{(const void*)w16111, "ride.js:10 wants"},
{(const void*)w16139, "ride.js:65 function"},
{(const void*)w16359, "crowd.js:230 function"},
{(const void*)w16417, "surroundlife.js:13 function"},
{(const void*)w16432, "surroundlife.js:28 function"},
{(const void*)w16466, "surroundlife.js:64 function"},
{(const void*)w16592, "surroundlife.js:197 function"},
{(const void*)w16607, "surroundlife.js:206 dry5"},
{(const void*)w16616, "surroundlife.js:209 function"},
{(const void*)w16624, "surroundlife.js:210 function"},
{(const void*)w16735, "surround.js:136 function"},
{(const void*)w16742, "surround.js:144 function"},
{(const void*)w16779, "surround.js:166 function"},
{(const void*)w16825, "surround.js:238 murmur"},
{(const void*)w16847, "surround.js:271 cools"},
{(const void*)w16871, "station.js:37 warm"},
{(const void*)w16901, "station.js:112 C5"},
{(const void*)w16908, "station.js:127 function"},
{(const void*)w16927, "station.js:151 fetch"},
{(const void*)w17069, "announcer.js:91 function"},
{(const void*)w17102, "announcer.js:117 function"},
{(const void*)w17115, "stage.js:5 any"},
{(const void*)f17146, "stage.js:83 foot8"}, {(const void*)w17146, "stage.js:83 foot8"},
{(const void*)f17178, "stage.js:160 box10"},
{(const void*)w17181, "stage.js:165 draw"},
{(const void*)w17353, "tour.js:17 function"},
{(const void*)w17356, "tour.js:21 constructor"},
{(const void*)w17413, "tour.js:132 word_"},
{(const void*)w17667, "story.js:260 log"},
{(const void*)w17706, "story.js:321 log"},
{(const void*)w17748, "story.js:387 none"},
{(const void*)w17781, "story.js:441 lines"},
{(const void*)w17810, "story.js:508 function"},
{(const void*)w17864, "career.js:146 SATURDAY"},
{(const void*)w17940, "career.js:301 builtHorn"},
{(const void*)w18037, "career.js:494 ok"},
{(const void*)w18081, "career.js:503 ok"},
{(const void*)w18084, "career.js:544 stop"},
{(const void*)w18240, "career.js:895 function"},
{(const void*)w18251, "career.js:918 suits2"},
{(const void*)w18334, "career.js:1011 function"},
{(const void*)w18393, "career.js:1048 bank"},
{(const void*)w18410, "career.js:1065 scene"},
{(const void*)w18437, "careerrun.js:40 drive"},
{(const void*)f18456, "careerrun.js:85 set7"},
{(const void*)w18555, "shopcar.js:40 function"},
{(const void*)w18629, "shopollie.js:1 key"},
{(const void*)w18851, "shopdrive.js:6 mixc15"},
{(const void*)w18853, "shopdrive.js:6 css11"},
{(const void*)w19025, "shophome.js:146 function"},
{(const void*)w19036, "shopshed.js:5 extras"},
{(const void*)w19124, "shopshed.js:115 truth"},
{(const void*)w19232, "shoplife.js:28 function"},
{(const void*)w19284, "shoplife.js:43 function"},
{(const void*)w19389, "shopsound.js:45 due2"},
{(const void*)w19399, "shopsound.js:67 silence"},
{(const void*)w19426, "shop.js:46 hear"},
{(const void*)w19503, "shop.js:114 function"},
{(const void*)w19527, "shopview.js:26 function"},
{(const void*)w19604, "shopdeal.js:105 function"},
{(const void*)w19658, "shopfilm.js:43 car"},
{(const void*)w19669, "shopfilm.js:57 line7"},
{(const void*)w19754, "firstplaces.js:143 base"},
{(const void*)w19806, "firstevening.js:77 turning"},
{(const void*)w19834, "firstevening.js:145 function"},
{(const void*)w19842, "firstevening.js:156 function"},
{(const void*)w19960, "lastweek.js:26 count"},
{(const void*)w19963, "lastweek.js:34 function"},
{(const void*)w19986, "lastweek.js:77 function"},
{(const void*)w20051, "weekcard.js:93 heardcard"},
{(const void*)f20078, "weekcard.js:111 him2"},
{(const void*)w20127, "weekcard.js:143 function"},
{(const void*)w20240, "storyart.js:22 trees2"},
{(const void*)w20306, "storyart.js:85 hand5"},
{(const void*)w20447, "storyart.js:149 function"},
{(const void*)w20481, "storyart.js:177 function"},
{(const void*)w20541, "storyart.js:198 function"},
{(const void*)w20776, "careerview.js:150 hint"},
{(const void*)w20782, "careerview.js:162 reveal"},
{(const void*)w20931, "main.js:56 dress7"},
{(const void*)w21167, "main.js:390 function"},
{(const void*)w21181, "main.js:403 only"},
{(const void*)w21223, "main.js:437 function"},
{(const void*)w21231, "main.js:445 function"},
{(const void*)w21283, "main.js:487 function"},
{(const void*)w21311, "main.js:500 function"},
{(const void*)w21340, "main.js:505 back"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
