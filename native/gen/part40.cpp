#include "game.hpp"
// function 10042
Value w94(const Call& c) { Globals& G = *now_; (void)c;   const double r_7629 = num(c.fn->held_()[0]); Box* y02_7606 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H6_7609 = num(c.fn->held_()[2]); const Value wood4_7603 = c.fn->held_()[3]; const Value out10_7598 = c.fn->held_()[4]; const double s2_7596 = num(c.fn->held_()[5]); const Value leafy_7602 = c.fn->held_()[6];  Value l_7664 = c[0]; Value n3_7665 = c[1]; 
double left_7666 = 0.0;
{ double e_7667 = 0.0; double j_7668 = (num(lengthOf(l_7664, SITE(664))) - 1.0);
for (; ({ double t932 = e_7667; less(Value(t932), lengthOf(l_7664, SITE(665)), 0); }); (void)(j_7668 = ({ const double t930 = e_7667; e_7667 = (t930 + 1.0); t930; }))) {
{
Value p_7669 = element(l_7664, j_7668); Value q2_7670 = element(l_7664, e_7667); double d_7671 = ({ const double t936 = ({ double t935 = ({ Value t933 = element(q2_7670, 0.0); (num(t933) - num(element(p_7669, 0.0))); }); Jhypot(t935, ({ Value t934 = element(q2_7670, 1.0); (num(t934) - num(element(p_7669, 1.0))); })); }); truthy(t936) ? t936 : 0.000001; });
double u_7672 = left_7666;
{ for (; (u_7672 < d_7671); ) {
{
Value x_7673 = ({ const Value t938[] = {element(p_7669, 0.0), element(q2_7670, 0.0), Value((u_7672 / d_7671))}; call(G.mix3_221, undefined, t938, uint32_t(3)); }); Value y_7674 = ({ const Value t939[] = {element(p_7669, 1.0), element(q2_7670, 1.0), Value((u_7672 / d_7671))}; call(G.mix3_221, undefined, t939, uint32_t(3)); }); double k_7675 = ({ double t941 = ({ double t940 = (num(n3_7665) * 97.0); (t940 + (e_7667 * 13.0)); }); (t941 + double(i32(((u_7672 / r_7629) * 5.0)) | i32(0.0))); }); double z_7676 = (r_7629 * (0.1 + (0.15 * num(f91(Value(k_7675), 31.0, s2_7596))))); double w_7677 = (r_7629 * (0.26 + (0.22 * num(f91(Value(k_7675), 32.0, s2_7596)))));
(void)(u_7672 = ({ double t942 = u_7672; (t942 + (w_7677 * (1.3 + (1.6 * num(f91(Value(k_7675), 33.0, s2_7596)))))); }));
if (less(y_7674, add(y02_7606->v, Value((0.06 * H6_7609))), 0)) {
continue;
}
double ax2_7678 = (({ Value t943 = element(q2_7670, 0.0); (num(t943) - num(element(p_7669, 0.0))); }) / d_7671); double ay2_7679 = (({ Value t944 = element(q2_7670, 1.0); (num(t944) - num(element(p_7669, 1.0))); }) / d_7671);
Box* nx_7680 = box(Value(ay2_7679)); Box* ny_7681 = box(Value((-ax2_7678)));
if (truthy(({ Value t945 = add(x_7673, Value((num(nx_7680->v) * 0.02))); f89(t945, add(y_7674, Value((num(ny_7681->v) * 0.02))), y02_7606, leafy_7602); }))) {
{
(void)(nx_7680->v = Value((-num(nx_7680->v))));
(void)(ny_7681->v = Value((-num(ny_7681->v))));
if (truthy(({ Value t946 = add(x_7673, Value((num(nx_7680->v) * 0.02))); f89(t946, add(y_7674, Value((num(ny_7681->v) * 0.02))), y02_7606, leafy_7602); }))) {
continue;
}
}
}
if (truthy(({ const Value t947 = wood4_7603; ({ const Value t948[] = {Value(function(w95, "", 1, {x_7673, Value(reinterpret_cast<uint64_t>(nx_7680), 0), y_7674, Value(reinterpret_cast<uint64_t>(ny_7681), 0)}, 2))}; invoke(t947, NM(55), SITE(666), t948, uint32_t(1)); }); }))) {
continue;
}
double t_7682 = ((num(f91(Value(k_7675), 30.0, s2_7596)) - 0.5) * 0.8);
(void)({ const Value t949 = get(out10_7598, NM(206), SITE(667)); ({ const Value t950[] = {listed({f96((-1.0), (-0.6), x_7673, ax2_7678, w_7677, nx_7680, z_7676, y_7674, ay2_7679, ny_7681), f96(((-0.6) + (t_7682 * 0.3)), 0.8, x_7673, ax2_7678, w_7677, nx_7680, z_7676, y_7674, ay2_7679, ny_7681), f96((0.0 + (t_7682 * 0.4)), 0.72, x_7673, ax2_7678, w_7677, nx_7680, z_7676, y_7674, ay2_7679, ny_7681), f96((0.5 + (t_7682 * 0.4)), 0.95, x_7673, ax2_7678, w_7677, nx_7680, z_7676, y_7674, ay2_7679, ny_7681), f96(1.0, (-0.6), x_7673, ax2_7678, w_7677, nx_7680, z_7676, y_7674, ay2_7679, ny_7681)})}; invoke(t949, NM(2), SITE(668), t950, uint32_t(1)); }); });
}
} }
(void)(left_7666 = (u_7672 - d_7671));
}
} }
return undefined;
}
// gable 10488
Value w142(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7920 = num(c.fn->held_()[1]);  Value a2_7991 = c[0]; Value b_7992 = c[1]; Value w_7993 = c[2]; Value h4_7994 = c[3]; Value rise_7995 = c[4]; Value wall4_7996 = c[5]; Value roof4_7997 = c[6]; Value t1276 = c[7]; if (t1276.undef()) t1276 = Value(0.4); Value ov3_7998 = t1276; 
(void)({ const Value t1277 = P14_7933->v; ({ const Value t1278[] = {listed({listed({a2_7991, b_7992}), listed({a2_7991, add(b_7992, h4_7994)}), listed({add(a2_7991, Value((num(w_7993) / 2.0))), add(add(b_7992, h4_7994), rise_7995)}), listed({add(a2_7991, w_7993), add(b_7992, h4_7994)}), listed({add(a2_7991, w_7993), b_7992})}), wall4_7996}; invoke(t1277, NM(245), SITE(841), t1278, uint32_t(2)); }); });
double k_7999 = (num(rise_7995) / (num(w_7993) / 2.0)); double t_8000 = Jmax(0.32, (0.9 / m3_7920));
(void)({ const Value t1279 = P14_7933->v; ({ const Value t1280[] = {listed({listed({Value((num(a2_7991) - num(ov3_7998))), Value(({ Value t1281 = add(b_7992, h4_7994); (num(t1281) - (num(ov3_7998) * k_7999)); }))}), listed({add(a2_7991, Value((num(w_7993) / 2.0))), add(add(b_7992, h4_7994), rise_7995)}), listed({add(add(a2_7991, w_7993), ov3_7998), Value(({ Value t1282 = add(b_7992, h4_7994); (num(t1282) - (num(ov3_7998) * k_7999)); }))}), listed({add(add(a2_7991, w_7993), ov3_7998), Value((({ Value t1283 = add(b_7992, h4_7994); (num(t1283) - (num(ov3_7998) * k_7999)); }) + t_8000))}), listed({add(a2_7991, Value((num(w_7993) / 2.0))), add(add(add(b_7992, h4_7994), rise_7995), Value((t_8000 * 1.3)))}), listed({Value((num(a2_7991) - num(ov3_7998))), Value((({ Value t1284 = add(b_7992, h4_7994); (num(t1284) - (num(ov3_7998) * k_7999)); }) + t_8000))})}), ({ const Value t1285 = P14_7933->v; ({ const Value t1286[] = {roof4_7997}; invoke(t1285, NM(249), SITE(842), t1286, uint32_t(1)); }); })}; invoke(t1279, NM(245), SITE(843), t1280, uint32_t(2)); }); });
return undefined;
}
// X 13361
Value f239(double a2_8926, Value x_8903, Value m3_8905) { 
return add(x_8903, Value((a2_8926 * num(m3_8905))));
}
// man4 15145
Value f268(double x_9185, double y_9186, Value q2_9187, Value P14_9161, Value a2_9162, double b_9163, Value K_9160, Value L3_9168, Value on13_9167) { Globals& G = *now_; 
(void)({ const Value t3770 = P14_9161; ({ const Value t3771[] = {add(a2_9162, Value(x_9185)), Value(((b_9163 + y_9186) + 1.54)), Value(0.12), f264(G.SKIN2_565, MISSING, K_9160, L3_9168, on13_9167), Value(false)}; invoke(t3770, NM(231), SITE(2369), t3771, uint32_t(5)); }); });
(void)f267((x_9185 - 0.22), (y_9186 + 0.75), 0.44, 0.66, q2_9187, 0.6, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167);
if (!truthy(y_9186)) {
(void)f267((x_9185 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167);
}
return undefined;
}
// sky2 19523
Value f421(Value s2_9974, Value t_9975, Box* seed2_9420, Box* of3_9474, Box* day0_9428, Box* blend4_9464, Box* REG_9423, Box* find2_9460, Box* EDGE6_9463, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
Value q2_9976 = ({ double t5257 = ({ double t5256 = (num(({ const Value t5252[] = {seed2_9420->v, Value(71.0), Value((({ double t5253 = (num(s2_9974) / 52000.0); (t5253 + (num(t_9975) * 0.21)); }) + 500.0))}; call(G.noise_225, undefined, t5252, uint32_t(3)); })) * 0.72); (t5256 + (num(({ const Value t5254[] = {seed2_9420->v, Value(72.0), Value((({ double t5255 = (num(s2_9974) / 17000.0); (t5255 - (num(t_9975) * 0.33)); }) + 900.0))}; call(G.noise_225, undefined, t5254, uint32_t(3)); })) * 0.28)); }); add(Value(t5257), f420(s2_9974, Value(function(w422, "", 1, {Value(reinterpret_cast<uint64_t>(day0_9428), 0), t_9975}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); });
return made(SHAPE(67), {({ const Value t5258[] = {q2_9976, Value((-0.35)), Value(0.45)}; call(G.ease_223, undefined, t5258, uint32_t(3)); }), ({ const Value t5259[] = {q2_9976, Value(0.42), Value(0.72)}; call(G.ease_223, undefined, t5259, uint32_t(3)); }), ({ const Value t5260[] = {q2_9976, Value(0.36), Value(0.5)}; call(G.ease_223, undefined, t5260, uint32_t(3)); }), ({ double t5266 = ({ Value t5265 = ({ const Value t5261[] = {Value(({ Value t5264 = ({ const Value t5262[] = {seed2_9420->v, Value(73.0), Value(({ double t5263 = (num(s2_9974) / 38000.0); (t5263 + (num(t_9975) * 0.11)); }))}; call(G.noise_225, undefined, t5262, uint32_t(3)); }); (num(t5264) - (0.25 * num(q2_9976))); })), Value(0.25), Value(0.85)}; call(G.ease_223, undefined, t5261, uint32_t(3)); }); (num(t5265) * (1.0 - num(f420(s2_9974, Value(function(w423, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)))); }); add(Value(t5266), f420(s2_9974, Value(function(w424, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); })});
}
Value w421(const Call& c) { (void)c; Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of3_9474 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_9428 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_9464 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE6_9463 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f421(c[0], c[1], seed2_9420, of3_9474, day0_9428, blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456)); }
// step4 19583
Value f433(Value s2_10007, Value t_10008, Value at14_9480, Box* find2_9460, Box* sky2_9475, Box* windAt_9478, Box* land_9422, Box* self2_9486, Box* here3_9459, Box* seed2_9420, Box* of3_9474, Box* day0_9428, Box* journeys9_9430, Box* JOURNEYS_9424, Box* N8_9438, Box* chapters_9432, Box* build9_9456, Box* blend4_9464, Box* REG_9423, Box* EDGE6_9463) { if (missing(t_10008)) t_10008 = Value(12.0); 
Value a2_10009 = f361(s2_10007, t_10008, find2_9460, sky2_9475, windAt_9478, land_9422, self2_9486, here3_9459, seed2_9420, of3_9474, day0_9428, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456, blend4_9464, REG_9423, EDGE6_9463);
return listed({get(a2_10009, NM(391), SITE(3392)), get(a2_10009, NM(40), SITE(3393)), get(a2_10009, NM(104), SITE(3394)), ({ const Value t5296 = get(a2_10009, NM(509), SITE(3395)); !t5296.none() ? t5296 : get(a2_10009, NM(488), SITE(3396)); }), get(a2_10009, NM(273), SITE(3397))});
}
Value w433(const Call& c) { (void)c; const Value at14_9480 = c.fn->held_()[0]; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_9475 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_9478 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_9486 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of3_9474 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_9428 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_9464 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE6_9463 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f433(c[0], c[1], at14_9480, find2_9460, sky2_9475, windAt_9478, land_9422, self2_9486, here3_9459, seed2_9420, of3_9474, day0_9428, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456, blend4_9464, REG_9423, EDGE6_9463)); }
// heading 19620
Value w446(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10046 = c[0]; 
Value c2_10047 = f405(s2_10046, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double u_10048 = ({ double t5327 = (num(s2_10046) - num(get(c2_10047, NM(98), SITE(3421)))); (t5327 / num(get(c2_10047, NM(171), SITE(3422)))); });
return ({ const Value t5328[] = {Value(f403(c2_10047, seed2_9420)), Value(f403(f375(c2_10047, journeys9_9430, JOURNEYS_9424, seed2_9420), seed2_9420)), ({ const Value t5329[] = {Value(u_10048)}; call(G.S2_222, undefined, t5329, uint32_t(1)); })}; call(G.mix3_221, undefined, t5328, uint32_t(3)); });
}
// at14 24774
double f522(double u_10790, Value e_10765, Value f3_10766, Value Z6_10764) { 
return ({ double t7067 = (num(e_10765) * num(f3_10766)); (t7067 * ({ double t7066 = (1.0 / num(add(Z6_10764, Value(u_10790)))); (t7066 - (1.0 / num(Z6_10764))); })); });
}
// carton 25599
Value w561(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value it_10987 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value area5_10980 = c.fn->held_()[4]; const Value S37_10982 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7]; const Value line8_10978 = c.fn->held_()[8];   
(void)({ double t7773 = (num(x_10985) - 0.035); f555(Value(t7773), Value((num(y_10986) - 0.05)), 0.085, 0.13, it_10987, undefined, area5_10980); });
(void)({ double t7775 = (num(x_10985) - 0.035); double t7776 = (num(y_10986) - 0.01); f555(Value(t7775), Value(t7776), 0.085, 0.04, ({ const Value t7774[] = {TX(339)}; call(tint4_10977, undefined, t7774, uint32_t(1)); }), Value(false), area5_10980); });
(void)({ Value t7777 = add(x_10985, Value(0.02)); f558(t7777, add(y_10986, Value(0.08)), S37_10982, tint4_10977, c2_10974, w_10975, line8_10978); });
return undefined;
}
// fixed 29448
Value f759(Value kind3_12100, Value mid5_12101, Value land_12102) { Globals& G = *now_; 
if (equal(kind3_12100, TX(41))) {
return Value(array());
}
Value l_12103 = listed({made(SHAPE(92), {({ const Value t12021[] = {mid5_12101, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_1012, undefined, t12021, uint32_t(4)); }), Value(true)})});
for (Walk t12022((equal(land_12102, TX(55)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land_12102, TX(35)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t12022.next();) { Value x_12104 = t12022.now();
(void)({ const Value t12023 = l_12103; ({ const Value t12024[] = {made(SHAPE(92), {({ const Value t12025[] = {add(mid5_12101, x_12104), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_1012, undefined, t12025, uint32_t(4)); }), Value(true)})}; invoke(t12023, NM(2), SITE(7729), t12024, uint32_t(1)); }); });
}
return l_12103;
}
// function 30978
Value w866(const Call& c) { (void)c;   const Value look7_12632 = c.fn->held_()[0]; const Value P14_12633 = c.fn->held_()[1]; const Value r_12634 = c.fn->held_()[2];  Value K2_12681 = c[0]; Value B12_12682 = c[1]; 
return f890(K2_12681, B12_12682, look7_12632, P14_12633, r_12634);
}
// function 30985
Value w870(const Call& c) { (void)c;   const Value P14_12633 = c.fn->held_()[0];  Value B12_12686 = c[0]; 
{ double q2_12687 = 0.0;
for (; (q2_12687 < 14.0); (q2_12687 = (q2_12687 + 1.0))) {
(void)({ const Value t13380 = B12_12686; ({ const Value t13381[] = {Value(((-16.0) + (q2_12687 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t13382[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P14_12633, undefined, t13382, uint32_t(1)); })}; invoke(t13380, NM(214), SITE(8595), t13381, uint32_t(5)); }); });
} }
(void)({ const Value t13383 = B12_12686; ({ const Value t13384[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t13385[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_12633, undefined, t13385, uint32_t(1)); })}; invoke(t13383, NM(214), SITE(8596), t13384, uint32_t(5)); }); });
(void)({ const Value t13386 = B12_12686; ({ const Value t13387[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t13388[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_12633, undefined, t13388, uint32_t(1)); })}; invoke(t13386, NM(214), SITE(8597), t13387, uint32_t(5)); }); });
return undefined;
}
// function 31725
Value w953(const Call& c) { (void)c;     Value a2_12974 = c[0]; 
return ({ const Value t14609 = a2_12974; ({ const Value t14610[] = {TX(908), Value(2.5)}; invoke(t14609, NM(922), SITE(9287), t14610, uint32_t(2)); }); });
}
// function 31809
static Sleeper g966(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12999 = c[0]; 
Value a2_13000 = ({ const Value t14763 = S37_12999; ({ const Value t14764[] = {({ Obj* t14765 = object(9); copyInto(t14765, ({ const Value t14766 = S37_12999; ({ const Value t14767[] = {TX(672)}; invoke(t14766, NM(909), SITE(9395), t14767, uint32_t(1)); }); })); t14765->put(NM(130), TX(989)); t14765->put(NM(131), TX(989)); t14765->put(NM(133), TX(990)); t14765->put(NM(666), Value(1.0)); t14765->put(NM(143), Value(0.0)); t14765->put(NM(140), Value(0.0)); t14765->put(NM(141), Value(0.0)); t14765->put(NM(139), Value(0.0)); Value{t14765}; }), TX(12)}; invoke(t14763, NM(920), SITE(9396), t14764, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14768 = a2_13000; ({ const Value t14769[] = {get(S37_12999, NM(7), SITE(9397)), get(S37_12999, NM(108), SITE(9398))}; invoke(t14768, NM(918), SITE(9399), t14769, uint32_t(2)); }); })});
Value k_13001 = ({ const Value t14770[] = {S37_12999, listed({TX(886), TX(944), TX(718)}), Value(2.0), TX(9), Value(0.7)}; call(G.group_1107, undefined, t14770, uint32_t(5)); });
(void)(co_await Each{({ const Value t14771 = S37_12999; ({ Arr* t14772 = array(1); spread(t14772, ({ const Value t14773 = k_13001; ({ const Value t14774[] = {Value(function(w967, "", 2, {S37_12999}, 2))}; invoke(t14773, NM(16), SITE(9400), t14774, uint32_t(1)); }); })); const Value t14772r = invoke(t14771, NM(270), SITE(9401), t14772->a, uint32_t(t14772->n)); keep(t14772); t14772r; }); })});
(void)({ const Value t14775 = k_13001; ({ const Value t14776[] = {Value(function(w968, "", 1, {}, 2))}; invoke(t14775, NM(21), SITE(9402), t14776, uint32_t(1)); }); });
(void)({ const double t14777 = 1.0; set(a2_13000, NM(114), Value(t14777), SITE(9403)); t14777; });
(void)(co_await Each{({ const Value t14778 = S37_12999; ({ const Value t14779[] = {({ const Value t14780 = a2_13000; ({ const Value t14781[] = {TX(790), Value(2.5)}; invoke(t14780, NM(922), SITE(9404), t14781, uint32_t(2)); }); }), ({ const Value t14782 = element(k_13001, 0.0); ({ const Value t14783[] = {TX(620), Value(2.5), made(SHAPE(104), {TX(59)})}; invoke(t14782, NM(922), SITE(9405), t14783, uint32_t(3)); }); }), ({ const Value t14784 = element(k_13001, 1.0); ({ const Value t14785[] = {TX(731), Value(2.5)}; invoke(t14784, NM(922), SITE(9406), t14785, uint32_t(2)); }); })}; invoke(t14778, NM(270), SITE(9407), t14779, uint32_t(3)); }); })});
(void)({ const Value t14786 = S37_12999; ({ const Value t14787[] = {TX(958), Value((-20.0)), element(k_13001, 1.0)}; invoke(t14786, NM(902), SITE(9408), t14787, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14788 = S37_12999; ({ const Value t14789[] = {({ const Value t14790 = a2_13000; ({ const Value t14791[] = {TX(991), Value(3.0)}; invoke(t14790, NM(922), SITE(9409), t14791, uint32_t(2)); }); }), ({ const Value t14792 = element(k_13001, 0.0); ({ const Value t14793[] = {TX(991), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t14792, NM(922), SITE(9410), t14793, uint32_t(3)); }); }), ({ const Value t14794 = element(k_13001, 1.0); ({ const Value t14795[] = {TX(816), Value(3.0)}; invoke(t14794, NM(922), SITE(9411), t14795, uint32_t(2)); }); })}; invoke(t14788, NM(270), SITE(9412), t14789, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14796 = a2_13000; ({ const Value t14797[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(694)})}; invoke(t14796, NM(922), SITE(9413), t14797, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14798 = S37_12999; ({ Arr* t14799 = array(2); t14799->push(({ const Value t14800 = a2_13000; ({ const Value t14801[] = {Value((-1.0))}; invoke(t14800, NM(924), SITE(9414), t14801, uint32_t(1)); }); })); spread(t14799, ({ const Value t14802 = k_13001; ({ const Value t14803[] = {Value(function(w969, "", 1, {}, 2))}; invoke(t14802, NM(16), SITE(9415), t14803, uint32_t(1)); }); })); const Value t14799r = invoke(t14798, NM(270), SITE(9416), t14799->a, uint32_t(t14799->n)); keep(t14799); t14799r; }); })});
co_return undefined;
}
Value w966(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g966(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31823
static Sleeper g971(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13007 = c[0]; 
Value a2_13008 = ({ const Value t14813 = S37_13007; ({ const Value t14814[] = {({ Obj* t14815 = object(12); copyInto(t14815, ({ const Value t14816 = S37_13007; ({ const Value t14817[] = {TX(672)}; invoke(t14816, NM(909), SITE(9423), t14817, uint32_t(1)); }); })); t14815->put(NM(130), TX(993)); t14815->put(NM(131), TX(993)); t14815->put(NM(655), TX(319)); t14815->put(NM(647), TX(993)); t14815->put(NM(667), Value(1.0)); t14815->put(NM(132), TX(484)); t14815->put(NM(143), Value(0.0)); t14815->put(NM(666), Value(0.0)); t14815->put(NM(139), Value(0.0)); t14815->put(NM(140), Value(0.0)); t14815->put(NM(141), Value(0.0)); Value{t14815}; }), TX(687)}; invoke(t14813, NM(920), SITE(9424), t14814, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14818 = a2_13008; ({ const Value t14819[] = {get(S37_13007, NM(7), SITE(9425)), get(S37_13007, NM(108), SITE(9426))}; invoke(t14818, NM(918), SITE(9427), t14819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14820 = a2_13008; ({ const Value t14821[] = {TX(975), Value(4.0)}; invoke(t14820, NM(922), SITE(9428), t14821, uint32_t(2)); }); })});
(void)({ const Value t14822 = S37_13007; ({ const Value t14823[] = {TX(737), Value((-14.0)), a2_13008}; invoke(t14822, NM(902), SITE(9429), t14823, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14824 = a2_13008; ({ const Value t14825[] = {TX(470), Value(1.6)}; invoke(t14824, NM(922), SITE(9430), t14825, uint32_t(2)); }); })});
Value l_13009 = ({ const Value t14826[] = {S37_13007, listed({TX(886), TX(671), TX(718)}), Value(2.0), TX(9)}; call(G.group_1107, undefined, t14826, uint32_t(4)); });
(void)(co_await Each{({ const Value t14827 = S37_13007; ({ Arr* t14828 = array(1); spread(t14828, ({ const Value t14829 = l_13009; ({ const Value t14830[] = {Value(function(w972, "", 2, {S37_13007}, 2))}; invoke(t14829, NM(16), SITE(9431), t14830, uint32_t(1)); }); })); const Value t14828r = invoke(t14827, NM(270), SITE(9432), t14828->a, uint32_t(t14828->n)); keep(t14828); t14828r; }); })});
(void)({ const Value t14831 = l_13009; ({ const Value t14832[] = {Value(function(w973, "", 1, {}, 2))}; invoke(t14831, NM(21), SITE(9433), t14832, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14833 = S37_13007; ({ Arr* t14834 = array(2); t14834->push(({ const Value t14835 = a2_13008; ({ const Value t14836[] = {TX(736), Value(7.0), made(SHAPE(104), {TX(994)})}; invoke(t14835, NM(922), SITE(9434), t14836, uint32_t(3)); }); })); spread(t14834, ({ const Value t14837 = l_13009; ({ const Value t14838[] = {Value(function(w974, "", 1, {S37_13007}, 2))}; invoke(t14837, NM(16), SITE(9435), t14838, uint32_t(1)); }); })); const Value t14834r = invoke(t14833, NM(270), SITE(9436), t14834->a, uint32_t(t14834->n)); keep(t14834); t14834r; }); })});
(void)({ const Value t14839 = S37_13007; ({ const Value t14840[] = {TX(791), Value((-14.0)), element(l_13009, 0.0)}; invoke(t14839, NM(902), SITE(9437), t14840, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14841 = a2_13008; ({ const Value t14842[] = {TX(908), Value(2.0)}; invoke(t14841, NM(922), SITE(9438), t14842, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14843 = S37_13007; ({ Arr* t14844 = array(2); t14844->push(({ const Value t14845 = a2_13008; ({ const Value t14846[] = {Value((-1.0))}; invoke(t14845, NM(924), SITE(9439), t14846, uint32_t(1)); }); })); spread(t14844, ({ const Value t14847 = l_13009; ({ const Value t14848[] = {Value(function(w975, "", 1, {}, 2))}; invoke(t14847, NM(16), SITE(9440), t14848, uint32_t(1)); }); })); const Value t14844r = invoke(t14843, NM(270), SITE(9441), t14844->a, uint32_t(t14844->n)); keep(t14844); t14844r; }); })});
co_return undefined;
}
Value w971(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g971(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32678
Value w1111(const Call& c) { (void)c;     Value S38_13299 = c[0]; Value i_13300 = c[1]; 
return (truthy(i_13300) ? TX(672) : TX(886));
}
// function 33511
Value w1195(const Call& c) { (void)c;     Value b_13506 = c[0]; 
return ({ const Value t18498 = TX(1149); set(b_13506, NM(946), t18498, SITE(11943)); t18498; });
}
// function 33563
static Sleeper g1207(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13518 = c.fn->held_()[0]; const Value D9_13516 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18644 = a2_13518; ({ const Value t18645[] = {add(D9_13516, Value(0.4)), Value(25.6), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t18644, NM(918), SITE(12050), t18645, uint32_t(3)); }); })});
(void)({ const double t18646 = (-1.0); set(a2_13518, NM(114), Value(t18646), SITE(12051)); t18646; });
(void)({ const Value t18648 = ({ const Value t18647 = TX(926); set(a2_13518, NM(458), t18647, SITE(12052)); t18647; }); set(a2_13518, NM(113), t18648, SITE(12053)); t18648; });
co_return undefined;
}
Value w1207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33704
Value w1220(const Call& c) { (void)c;     Value m3_13551 = c[0]; 
(void)({ const double t18892 = 0.0; set(m3_13551, NM(635), Value(t18892), SITE(12239)); t18892; });
(void)({ const double t18893 = 0.0; set(m3_13551, NM(761), Value(t18893), SITE(12240)); t18893; });
(void)({ const Value t18894 = TX(1037); set(m3_13551, NM(946), t18894, SITE(12241)); t18894; });
return undefined;
}
// function 34528
static Sleeper g1321(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13812 = c.fn->held_()[0]; const Value S37_13804 = c.fn->held_()[1]; const Value i_13813 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20562 = a2_13812; ({ const Value t20563[] = {Value(({ Value t20564 = add(get(S37_13804, NM(7), SITE(13302)), Value(3.0)); (num(t20564) - (num(i_13813) * 0.8)); })), get(a2_13812, NM(108), SITE(13303)), made(SHAPE(181), {Value(0.8)})}; invoke(t20562, NM(918), SITE(13304), t20563, uint32_t(3)); }); })});
(void)({ const double t20565 = 1.0; set(a2_13812, NM(761), Value(t20565), SITE(13305)); t20565; });
(void)(co_await Each{({ const Value t20566 = S37_13804; ({ const Value t20567[] = {({ const Value t20568 = S37_13804; ({ const Value t20569[] = {Value(12.0), Value(20.0)}; invoke(t20568, NM(115), SITE(13306), t20569, uint32_t(2)); }); })}; invoke(t20566, NM(856), SITE(13307), t20567, uint32_t(1)); }); })});
(void)({ const double t20570 = 0.0; set(a2_13812, NM(761), Value(t20570), SITE(13308)); t20570; });
(void)(co_await Each{({ const Value t20571 = a2_13812; ({ const Value t20572[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t20571, NM(924), SITE(13309), t20572, uint32_t(2)); }); })});
co_return undefined;
}
Value w1321(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1321(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36641
static Sleeper g1438(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14202 = c[0]; 
Value g_14203 = ({ const Value t22927 = S37_14202; ({ const Value t22928[] = {TX(671), TX(12)}; invoke(t22927, NM(920), SITE(14827), t22928, uint32_t(2)); }); }); Value l_14204 = ({ const Value t22929[] = {S37_14202, listed({TX(672), TX(886), TX(39), TX(718), TX(912)}), Value(4.0)}; call(G.group4_1136, undefined, t22929, uint32_t(3)); });
(void)({ const Value t22930 = TX(934); set(g_14203, NM(57), t22930, SITE(14828)); t22930; });
(void)({ const Value t22931 = l_14204; ({ const Value t22932[] = {Value(function(w1439, "", 1, {}, 2))}; invoke(t22931, NM(21), SITE(14829), t22932, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22933 = S37_14202; ({ Arr* t22934 = array(2); t22934->push(({ const Value t22935 = g_14203; ({ const Value t22936[] = {add(get(S37_14202, NM(7), SITE(14830)), Value(2.4)), get(S37_14202, NM(108), SITE(14831))}; invoke(t22935, NM(918), SITE(14832), t22936, uint32_t(2)); }); })); spread(t22934, ({ const Value t22937 = l_14204; ({ const Value t22938[] = {Value(function(w1440, "", 2, {S37_14202}, 2))}; invoke(t22937, NM(16), SITE(14833), t22938, uint32_t(1)); }); })); const Value t22934r = invoke(t22933, NM(270), SITE(14834), t22934->a, uint32_t(t22934->n)); keep(t22934); t22934r; }); })});
(void)({ const double t22939 = (-1.0); set(g_14203, NM(114), Value(t22939), SITE(14835)); t22939; });
(void)(co_await Each{({ const Value t22940 = S37_14202; ({ Arr* t22941 = array(2); t22941->push(({ const Value t22942 = g_14203; ({ const Value t22943[] = {TX(790), Value(3.0)}; invoke(t22942, NM(922), SITE(14836), t22943, uint32_t(2)); }); })); spread(t22941, ({ const Value t22944 = l_14204; ({ const Value t22945[] = {Value(function(w1441, "", 1, {}, 2))}; invoke(t22944, NM(16), SITE(14837), t22945, uint32_t(1)); }); })); const Value t22941r = invoke(t22940, NM(270), SITE(14838), t22941->a, uint32_t(t22941->n)); keep(t22941); t22941r; }); })});
(void)(co_await Each{({ const Value t22946 = S37_14202; ({ Arr* t22947 = array(2); t22947->push(({ const Value t22948 = g_14203; ({ const Value t22949[] = {TX(58), Value(7.0)}; invoke(t22948, NM(922), SITE(14839), t22949, uint32_t(2)); }); })); spread(t22947, ({ const Value t22950 = l_14204; ({ const Value t22951[] = {Value(function(w1442, "", 2, {}, 2))}; invoke(t22950, NM(16), SITE(14840), t22951, uint32_t(1)); }); })); const Value t22947r = invoke(t22946, NM(270), SITE(14841), t22947->a, uint32_t(t22947->n)); keep(t22947); t22947r; }); })});
(void)(co_await Each{({ const Value t22952 = S37_14202; ({ Arr* t22953 = array(2); t22953->push(({ const Value t22954 = g_14203; ({ const Value t22955[] = {TX(470), Value(3.0)}; invoke(t22954, NM(922), SITE(14842), t22955, uint32_t(2)); }); })); spread(t22953, ({ const Value t22956 = l_14204; ({ const Value t22957[] = {Value(function(w1443, "", 1, {S37_14202}, 2))}; invoke(t22956, NM(16), SITE(14843), t22957, uint32_t(1)); }); })); const Value t22953r = invoke(t22952, NM(270), SITE(14844), t22953->a, uint32_t(t22953->n)); keep(t22953); t22953r; }); })});
(void)(co_await Each{({ const Value t22958 = S37_14202; ({ Arr* t22959 = array(2); t22959->push(({ const Value t22960 = g_14203; ({ const Value t22961[] = {Value(1.0)}; invoke(t22960, NM(924), SITE(14845), t22961, uint32_t(1)); }); })); spread(t22959, ({ const Value t22962 = l_14204; ({ const Value t22963[] = {Value(function(w1444, "", 1, {}, 2))}; invoke(t22962, NM(16), SITE(14846), t22963, uint32_t(1)); }); })); const Value t22959r = invoke(t22958, NM(270), SITE(14847), t22959->a, uint32_t(t22959->n)); keep(t22959); t22959r; }); })});
co_return undefined;
}
Value w1438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wall4 36956
Value f1483(Value x_14399, Value z_14400, Value R3_14372, Value L3_14348) { Globals& G = *now_; 
return ({ const Value t23440 = ({ const Value t23438 = ({ const Value t23437 = ({ const Value t23436 = R3_14372; !truthy(t23436) ? t23436 : Value(less(z_14400, Value(24.42), 1)); }); !truthy(t23437) ? t23437 : Value(less(x_14399, add(get(R3_14372, NM(95), SITE(15176)), Value(0.05)), 1)); }); !truthy(t23438) ? t23438 : Value(less(x_14399, Value((num(get(R3_14372, NM(96), SITE(15177))) - 0.05)), 0)); }); !truthy(t23440) ? t23440 : Value(less(({ const Value t23439[] = {Value((num(x_14399) - num(get(get(L3_14348, NM(929), SITE(15178)), NM(861), SITE(15179)))))}; call(G.abs6_1142, undefined, t23439, uint32_t(1)); }), Value(0.9), 1)); });
}
// function 39553
Value w1514(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14489 = c.fn->held_()[0]; const Value C5_14498 = c.fn->held_()[1]; const Value q2_14495 = c.fn->held_()[2]; const Value o_14494 = c.fn->held_()[3];   
(void)({ const Value t23981 = c2_14489; invoke(t23981, NM(31), SITE(15721), nullptr, uint32_t(0)); });
(void)({ const Value t23982 = c2_14489; invoke(t23982, NM(159), SITE(15722), nullptr, uint32_t(0)); });
(void)({ const Value t23983 = get(C5_14498, NM(276), SITE(15723)); set(c2_14489, NM(158), t23983, SITE(15724)); t23983; });
double L3_14600 = ({ Value t23984 = get(q2_14495, NM(1001), SITE(15725)); (num(t23984) - num(element(get(q2_14495, NM(221), SITE(15726)), 1.0))); }); Value e_14601 = ({ const bool t23985 = less(get(o_14494, NM(761), SITE(15727)), Value(0.5), 1); !t23985 ? Value(t23985) : get(q2_14495, NM(344), SITE(15728)); }); const Value t23986 = listOf((truthy(e_14601) ? listed({Value(0.32), Value(((-num(element(get(q2_14495, NM(221), SITE(15729)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_14495, NM(344), SITE(15730))) ? 0.14 : 0.16)), Value((truthy(get(q2_14495, NM(344), SITE(15731))) ? (L3_14600 * 0.88) : (L3_14600 * 0.96)))}))); Value hx7_14602 = element(t23986, 0.0); Value hy2_14603 = element(t23986, 1.0);
(void)({ const Value t23987 = get(C5_14498, NM(276), SITE(15732)); set(c2_14489, NM(25), t23987, SITE(15733)); t23987; });
(void)({ const Value t23988 = c2_14489; ({ const Value t23989[] = {add(hx7_14602, Value(0.04)), hy2_14603, Value((truthy(get(q2_14495, NM(344), SITE(15734))) ? 0.07 : 0.1)), Value((truthy(get(q2_14495, NM(344), SITE(15735))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU21_1194)}; invoke(t23988, NM(160), SITE(15736), t23989, uint32_t(7)); }); });
(void)({ const Value t23990 = c2_14489; invoke(t23990, NM(161), SITE(15737), nullptr, uint32_t(0)); });
(void)({ const Value t23991 = c2_14489; invoke(t23991, NM(159), SITE(15738), nullptr, uint32_t(0)); });
if (truthy(get(q2_14495, NM(344), SITE(15739)))) {
{
(void)({ const Value t23992 = c2_14489; ({ const Value t23993[] = {add(hx7_14602, Value(0.08)), add(hy2_14603, Value(0.03))}; invoke(t23992, NM(166), SITE(15740), t23993, uint32_t(2)); }); });
(void)({ const Value t23994 = c2_14489; ({ const Value t23995[] = {add(hx7_14602, Value(0.2)), Value((num(hy2_14603) - 0.06))}; invoke(t23994, NM(165), SITE(15741), t23995, uint32_t(2)); }); });
(void)({ const Value t23996 = c2_14489; ({ const Value t23997[] = {add(hx7_14602, Value(0.08)), Value((num(hy2_14603) - 0.04))}; invoke(t23996, NM(165), SITE(15742), t23997, uint32_t(2)); }); });
(void)({ const Value t23998 = get(C5_14498, NM(217), SITE(15743)); set(c2_14489, NM(25), t23998, SITE(15744)); t23998; });
}
} else {
{
(void)({ const Value t23999 = c2_14489; ({ const Value t24000[] = {add(hx7_14602, Value(0.1)), add(hy2_14603, Value(0.03))}; invoke(t23999, NM(166), SITE(15745), t24000, uint32_t(2)); }); });
(void)({ const Value t24001 = c2_14489; ({ const Value t24002[] = {add(hx7_14602, Value(0.27)), Value((num(hy2_14603) - 0.01))}; invoke(t24001, NM(165), SITE(15746), t24002, uint32_t(2)); }); });
(void)({ const Value t24003 = c2_14489; ({ const Value t24004[] = {add(hx7_14602, Value(0.1)), Value((num(hy2_14603) - 0.05))}; invoke(t24003, NM(165), SITE(15747), t24004, uint32_t(2)); }); });
(void)({ const Value t24005 = get(C5_14498, NM(1008), SITE(15748)); set(c2_14489, NM(25), t24005, SITE(15749)); t24005; });
}
}
(void)({ const Value t24006 = c2_14489; invoke(t24006, NM(161), SITE(15750), nullptr, uint32_t(0)); });
(void)({ const Value t24007 = c2_14489; invoke(t24007, NM(38), SITE(15751), nullptr, uint32_t(0)); });
return undefined;
}
// function 44831
Value w1642(const Call& c) { (void)c;     Value h4_15649 = c[0]; 
return ({ const Value t26202[] = {h4_15649, Value(16.0)}; call(global(NM(1106), SITE(17269)), undefined, t26202, uint32_t(2)); });
}
// function 52337
Value w1794(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17147 = c.fn->held_()[0];  Value X_17174 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t29917[] = {sd_17147, Value(1011.0), Value((num(X_17174) / 5.0))}; call(G.noise_225, undefined, t29917, uint32_t(3)); })))));
}
// function 52688
Value w1835(const Call& c) { Globals& G = *now_; (void)c;   const Value o_17356 = c.fn->held_()[0]; Box* q2_17498 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_17357 = c.fn->held_()[2];  Value p_17499 = c[0]; Value x_17500 = c[1]; Value y_17501 = c[2]; Value k_17502 = c[3]; 
if ((!equal(get(p_17499, NM(135), SITE(19608)), TX(153)) || ({ double t30235 = ({ Value t30234 = add(get(p_17499, NM(110), SITE(19609)), Value(3000.0)); Jmod(num(t30234), num(lengthOf(get(o_17356, NM(1289), SITE(19610)), SITE(19611)))); }); !equal(Value(t30235), q2_17498->v); }))) {
return undefined;
}
{ double e_17503 = 0.0;
for (; (e_17503 < 9.0); (e_17503 = (e_17503 + 1.0))) {
{
Value r_17504 = ({ const Value t30237[] = {Value(((0.07 + (0.05 * num(({ const Value t30238[] = {get(p_17499, NM(110), SITE(19612)), Value((110.0 + e_17503))}; call(G.hash_224, undefined, t30238, uint32_t(2)); })))) * num(k_17502))), Value(0.45), Value(1.3)}; call(G.clamp4_220, undefined, t30237, uint32_t(3)); }); double d_17505 = (num(({ Value t30241 = ({ const Value t30239[] = {get(p_17499, NM(110), SITE(19613)), Value((80.0 + e_17503))}; call(G.hash_224, undefined, t30239, uint32_t(2)); }); add(t30241, ({ const Value t30240[] = {get(p_17499, NM(110), SITE(19614)), Value((120.0 + e_17503))}; call(G.hash_224, undefined, t30240, uint32_t(2)); })); })) - 1.0); Value X_17506 = add(x_17500, Value(((d_17505 * 3.4) * num(k_17502)))); double Y_17507 = ({ double t30243 = (num(y_17501) - (0.3 * num(k_17502))); (t30243 + ((((num(({ const Value t30242[] = {get(p_17499, NM(110), SITE(19615)), Value((90.0 + e_17503))}; call(G.hash_224, undefined, t30242, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_17505))) * 2.0) * num(k_17502))); });
(void)({ const Value t30244 = c2_17357; ({ const Value t30245[] = {Value((num(X_17506) - num(r_17504))), Value(Y_17507)}; invoke(t30244, NM(166), SITE(19616), t30245, uint32_t(2)); }); });
(void)({ const Value t30246 = c2_17357; ({ const Value t30247[] = {X_17506, Value((Y_17507 - (num(r_17504) * 0.8)))}; invoke(t30246, NM(165), SITE(19617), t30247, uint32_t(2)); }); });
(void)({ const Value t30248 = c2_17357; ({ const Value t30249[] = {add(X_17506, r_17504), Value(Y_17507)}; invoke(t30248, NM(165), SITE(19618), t30249, uint32_t(2)); }); });
(void)({ const Value t30250 = c2_17357; ({ const Value t30251[] = {X_17506, Value((Y_17507 + (num(r_17504) * 0.6)))}; invoke(t30250, NM(165), SITE(19619), t30251, uint32_t(2)); }); });
(void)({ const Value t30252 = c2_17357; invoke(t30252, NM(164), SITE(19620), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// col 52944
Value f1840(Value q2_17542, Value K_17514) { Globals& G = *now_; 
return ({ const Value t30416[] = {K_17514, q2_17542}; call(G.tarCol_1609, undefined, t30416, uint32_t(2)); });
}
// footLow 56662
Value f2064(Value what_19555, Value X_19556, Value z_19557, Value st4_18570, Box* land_18585) { Globals& G = *now_; 
Value w2_19558 = (truthy(get(st4_18570, NM(242), SITE(22632))) ? Value(0.0) : element(G.SPAN2_1730, what_19555));
if (!truthy(w2_19558)) {
return ({ const Value t35175 = land_18585->v; ({ const Value t35176[] = {X_19556, z_19557}; invoke(t35175, NM(53), SITE(22633), t35176, uint32_t(2)); }); });
}
double low9_19559 = 1000000000.0;
{ double e_19560 = (-4.0);
for (; (e_19560 <= 4.0); (e_19560 = (e_19560 + 1.0))) {
(void)(low9_19559 = ({ double t35180 = low9_19559; Jmin(t35180, num(({ const Value t35178 = land_18585->v; ({ const Value t35179[] = {add(X_19556, Value(((e_19560 * num(w2_19558)) / 4.0))), z_19557}; invoke(t35178, NM(53), SITE(22634), t35179, uint32_t(2)); }); }))); }));
} }
return Value(low9_19559);
}
// pump 58366
Value f2170(double x_20343, Value y_20344, Value a2_20345, Box* c2_18567) { Globals& G = *now_; 
(void)({ Value t37598 = c2_18567->v; ({ const Value t37597 = ({ const Value t37596[] = {G.WHITE8_1699, a2_20345}; call(G.css2_1625, undefined, t37596, uint32_t(2)); }); set(t37598, NM(25), t37597, SITE(24036)); t37597; }); });
(void)({ const Value t37599 = c2_18567->v; ({ const Value t37600[] = {Value((x_20343 - 3.0)), Value((num(y_20344) - 5.0)), Value(5.4), Value(10.0)}; invoke(t37599, NM(44), SITE(24037), t37600, uint32_t(4)); }); });
(void)({ const Value t37601 = TX(1847); set(c2_18567->v, NM(25), t37601, SITE(24038)); t37601; });
(void)({ const Value t37602 = c2_18567->v; ({ const Value t37603[] = {Value((x_20343 - 2.0)), Value((num(y_20344) - 3.8)), Value(3.4), Value(2.6)}; invoke(t37602, NM(44), SITE(24039), t37603, uint32_t(4)); }); });
(void)({ Value t37606 = c2_18567->v; ({ const Value t37605 = ({ const Value t37604[] = {G.WHITE8_1699, a2_20345}; call(G.css2_1625, undefined, t37604, uint32_t(2)); }); set(t37606, NM(158), t37605, SITE(24040)); t37605; }); });
(void)({ const double t37607 = 1.0; set(c2_18567->v, NM(162), Value(t37607), SITE(24041)); t37607; });
(void)({ const Value t37608 = c2_18567->v; invoke(t37608, NM(159), SITE(24042), nullptr, uint32_t(0)); });
(void)({ const Value t37609 = c2_18567->v; ({ const Value t37610[] = {Value((x_20343 + 2.4)), add(y_20344, Value(1.0))}; invoke(t37609, NM(166), SITE(24043), t37610, uint32_t(2)); }); });
(void)({ const Value t37611 = c2_18567->v; ({ const Value t37612[] = {Value((x_20343 + 4.0)), add(y_20344, Value(1.0))}; invoke(t37611, NM(165), SITE(24044), t37612, uint32_t(2)); }); });
(void)({ const Value t37613 = c2_18567->v; ({ const Value t37614[] = {Value((x_20343 + 4.0)), Value((num(y_20344) - 3.0))}; invoke(t37613, NM(165), SITE(24045), t37614, uint32_t(2)); }); });
(void)({ const Value t37615 = c2_18567->v; ({ const Value t37616[] = {Value((x_20343 + 3.0)), Value((num(y_20344) - 4.4))}; invoke(t37615, NM(165), SITE(24046), t37616, uint32_t(2)); }); });
(void)({ const Value t37617 = c2_18567->v; invoke(t37617, NM(163), SITE(24047), nullptr, uint32_t(0)); });
return undefined;
}
// function 58387
Value w2173(const Call& c) { (void)c;     Value a2_20365 = c[0]; Value q2_20366 = c[1]; 
return Value(Jmax(num(a2_20365), num(element(q2_20366, 1.0))));
}
// PY 54999
double f2217(Value H6_20710, Value z_20711, Box* yh_18600, Box* H0_18597, Box* f3_18588, Box* dz_18580) { 
return (num(yh_18600->v) - ({ double t38510 = ((num(H6_20710) - num(H0_18597->v)) * num(f3_18588->v)); (t38510 / num(add(z_20711, dz_18580->v))); }));
}
Value w2217(const Call& c) { (void)c; Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2217(c[0], c[1], yh_18600, H0_18597, f3_18588, dz_18580)); }
// top2 57592
Value f2302(Value i_21045, Box* X02_18701, double dX_18700, Value A3_18706, Box* seaNow_18691, Value world_18569, Box* PX_18603, Box* PY_18604, Value P14_18704, Value V3_18705, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double X_21046 = num(add(X02_18701->v, Value((num(i_21045) * dX_18700)))); Value z_21047 = ({ Value t38897 = element(A3_18706, i_21045); add(t38897, Value((truthy(seaNow_18691->v) ? (4.2 + (1.2 * num(({ const Value t38896[] = {get(world_18569, NM(106), SITE(24804)), Value(645.0), Value((X_21046 / 9.0))}; call(G.noise_225, undefined, t38896, uint32_t(3)); })))) : 5.0))); });
return listed({f2216(Value(X_21046), z_21047, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(Value(({ Value t38899 = element(P14_18704, i_21045); (num(t38899) - ({ Value t38898 = element(V3_18705, i_21045); (num(t38898) * (less(element(V3_18705, i_21045), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_21047, yh_18600, H0_18597, f3_18588, dz_18580))});
}
// function 58525
Value w2319(const Call& c) { (void)c;   Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_21124 = c.fn->held_()[1]; const Value laneZ3_18812 = c.fn->held_()[2]; const Value world_18569 = c.fn->held_()[3]; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_18568 = c.fn->held_()[7]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_18574 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_18632 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_18631 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT8_18627 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_18570 = c.fn->held_()[28]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye4_18596 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_18671 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_18571 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_18611 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[91].b);   
return f2176(o_21124, f2317(o_21124, world_18569), undefined, world_18569, f3_18588, dz_18580, PX_18603, box10_18568, right_18602, PY_18604, vel_18576, headlamp_18819, glare_18641, thick_18643, c2_18567, L3_18624, time_18582, own8_18575, mo_18574, veh_18817, carX_18598, s2_18590, yh_18600, H0_18597, need3_18632, bore2_18631, SOFT8_18627, onGround_18630, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, land_18585, v_18577, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, near13_18709, clearOf_18716, kit__18673, eye4_18596, note2_18671, rests_18571, facing_18611, w_18572);
}
// flood2 58964
Value f2325(Value X_21155, Value z_21156, Value dir_21157, double E2_21158, Value reach7_21159, Value hi_21160, double gap3_21161, Box* dz_18580, Box* f3_18588, Box* PX_18603, Box* PY_18604, Value world_18569, Box* right_18602, Value box10_18568, Value pools4_18831, Box* c2_18567, Box* yh_18600, Box* white2_18618, Box* L3_18624, Box* carX_18598, Box* RG_18581, Box* here3_18595, Value edge5_18782, Value A3_18706, Value back5_18783, Value N__18707, Box* bot_18601, Box* s2_18590, Box* H0_18597, Box* ra_18619, Box* rt_18621, Box* rb_18620, double M7_18703, Box* X02_18701, double dX_18700, Value P14_18704) { Globals& G = *now_; if (missing(hi_21160)) hi_21160 = Value(0.0); if (missing(gap3_21161)) gap3_21161 = 0.55; 
Value Z6_21162 = add(z_21156, dz_18580->v); double m3_21163 = (num(f3_18588->v) / num(Z6_21162)); Value x_21164 = f2216(X_21155, z_21156, carX_18598, s2_18590, f3_18588, dz_18580); double y_21165 = f2217(({ const Value t38970 = world_18569; ({ const Value t38971[] = {X_21155}; invoke(t38970, NM(40), SITE(24833), t38971, uint32_t(1)); }); }), z_21156, yh_18600, H0_18597, f3_18588, dz_18580);
if (((E2_21158 < 0.02) || (less(dir_21157, Value(0.0), 1) ? (less(x_21164, right_18602->v, 1) || less(x_21164, Value(({ Value t38972 = get(box10_18568, NM(7), SITE(24834)); (num(t38972) - ((num(reach7_21159) * m3_21163) * 1.2)); })), 0)) : (less(x_21164, get(box10_18568, NM(7), SITE(24835)), 0) || less(x_21164, add(right_18602->v, Value(((num(reach7_21159) * m3_21163) * 1.2))), 1))))) {
return undefined;
}
Value mid5_21166 = add(X_21155, Value(((num(dir_21157) * num(reach7_21159)) * 0.3))); Value had_21167 = ({ const Value t38973 = pools4_18831; ({ const Value t38974[] = {Value(function(w2326, "", 2, {mid5_21166, reach7_21159}, 2)), Value(0.0)}; invoke(t38973, NM(498), SITE(24836), t38974, uint32_t(2)); }); });
(void)({ const Value t38975 = pools4_18831; ({ const Value t38976[] = {listed({mid5_21166, reach7_21159, Value(E2_21158)})}; invoke(t38975, NM(2), SITE(24837), t38976, uint32_t(1)); }); });
Value dodge_21168 = call(G.dodges_1754, undefined, nullptr, uint32_t(0)); double top2_21169 = 5.0; double steps3_21170 = (truthy(({ const Value t38977 = dodge_21168; !truthy(t38977) ? t38977 : Value(!equal(get(c2_18567->v, NM(312), SITE(24838)), Value(true))); })) ? 0.0 : 3.0); Value near__21171 = f2260(X_21155, world_18569); double tall2_21172 = Jmax(0.8, ((y_21165 - num(yh_18600->v)) / m3_21163)); Value T5_21173 = ({ const Value t38978[] = {made(SHAPE(411), {Z6_21162, Value(tall2_21172), f3_18588->v, dir_21157, hi_21160, reach7_21159, Value(gap3_21161), listed({Value((num((less(near__21171, Value(90.0), 0) ? near__21171 : Value((num(z_21156) - 2.0)))) - num(z_21156))), Value((num(f2259(X_21155, world_18569)) - num(z_21156)))}), Value(((less(f2221(TX(1594), RG_18581, ra_18619, rt_18621, rb_18620), Value(0.4), 1) || less(white2_18618->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_21170), get(L3_18624->v, NM(619), SITE(24839)), Value(top2_21169)})}; call(G.patch_6007, undefined, t38978, uint32_t(1)); });
if (!truthy(T5_21173)) {
return undefined;
}
Value k2_21174 = ({ const Value t38979[] = {Value(((E2_21158 / num(add(Value(1.0), had_21167))) / top2_21169))}; call(G.clamp4_220, undefined, t38979, uint32_t(1)); }); double up6_21175 = (({ double t38984 = f2217(({ const Value t38980 = world_18569; ({ const Value t38981[] = {add(X_21155, Value((num(dir_21157) * 25.0)))}; invoke(t38980, NM(40), SITE(24840), t38981, uint32_t(1)); }); }), z_21156, yh_18600, H0_18597, f3_18588, dz_18580); (t38984 - f2217(({ const Value t38982 = world_18569; ({ const Value t38983[] = {X_21155}; invoke(t38982, NM(40), SITE(24841), t38983, uint32_t(1)); }); }), z_21156, yh_18600, H0_18597, f3_18588, dz_18580)); }) / (25.0 * m3_21163)); double lean5_21176 = ((num(x_21164) - num(carX_18598->v)) / (tall2_21172 * m3_21163));

(void)({ const Value t38985 = c2_18567->v; invoke(t38985, NM(31), SITE(24842), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_18581->v, get(here3_18595->v, NM(376), SITE(24843))), NM(127), SITE(24844)))) {
{
(void)({ const Value t38986 = c2_18567->v; invoke(t38986, NM(159), SITE(24845), nullptr, uint32_t(0)); });
(void)f2299(A3_18706, undefined, M7_18703, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)f2300(N__18707, undefined, M7_18703, c2_18567, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)({ const Value t38987 = c2_18567->v; invoke(t38987, NM(290), SITE(24846), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_18567->v, NM(312), SITE(24847)), Value(true))) {
{
(void)({ const Value t38988 = TX(1866); set(c2_18567->v, NM(220), t38988, SITE(24848)); t38988; });
(void)({ Value t38990 = c2_18567->v; ({ const double t38989 = ((Jpow((1.0 + (num(k2_21174) * top2_21169)), (1.0 / steps3_21170)) - 1.0) / (Jpow((1.0 + top2_21169), (1.0 / steps3_21170)) - 1.0)); set(t38990, NM(45), Value(t38989), SITE(24849)); t38989; }); });
(void)f2327(c2_18567->v, dir_21157, up6_21175, lean5_21176, x_21164, y_21165);
{ double i_21194 = 0.0;
for (; (i_21194 < steps3_21170); (i_21194 = (i_21194 + 1.0))) {
(void)({ const Value t38992 = c2_18567->v; ({ const Value t38993[] = {get(T5_21173, NM(631), SITE(24850)), get(T5_21173, NM(222), SITE(24851)), get(T5_21173, NM(224), SITE(24852)), Value(({ Value t38994 = get(T5_21173, NM(223), SITE(24853)); (num(t38994) - num(get(T5_21173, NM(222), SITE(24854)))); })), Value(({ Value t38995 = get(T5_21173, NM(225), SITE(24855)); (num(t38995) - num(get(T5_21173, NM(224), SITE(24856)))); }))}; invoke(t38992, NM(46), SITE(24857), t38993, uint32_t(5)); }); });
} }
(void)({ const Value t38996 = c2_18567->v; invoke(t38996, NM(38), SITE(24858), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_21168)) {
{
(void)({ const Value t38997 = TX(1867); set(c2_18567->v, NM(220), t38997, SITE(24859)); t38997; });
(void)({ const Value t38998 = k2_21174; set(c2_18567->v, NM(45), t38998, SITE(24860)); t38998; });
(void)f2327(c2_18567->v, dir_21157, up6_21175, lean5_21176, x_21164, y_21165);
(void)({ const Value t38999 = c2_18567->v; ({ const Value t39000[] = {get(T5_21173, NM(631), SITE(24861)), get(T5_21173, NM(222), SITE(24862)), get(T5_21173, NM(224), SITE(24863)), Value(({ Value t39001 = get(T5_21173, NM(223), SITE(24864)); (num(t39001) - num(get(T5_21173, NM(222), SITE(24865)))); })), Value(({ Value t39002 = get(T5_21173, NM(225), SITE(24866)); (num(t39002) - num(get(T5_21173, NM(224), SITE(24867)))); }))}; invoke(t38999, NM(46), SITE(24868), t39000, uint32_t(5)); }); });
(void)({ const Value t39003 = c2_18567->v; invoke(t39003, NM(38), SITE(24869), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_18567->v, NM(1497), SITE(24870))) || !truthy(get(c2_18567->v, NM(215), SITE(24871))))) {
{
(void)({ const Value t39004 = c2_18567->v; invoke(t39004, NM(38), SITE(24872), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_21178 = ({ const Value t39005 = c2_18567->v; invoke(t39005, NM(215), SITE(24873), nullptr, uint32_t(0)); }); Value xs_21179 = ({ const Value t39006 = listed({get(T5_21173, NM(222), SITE(24874)), get(T5_21173, NM(223), SITE(24875))}); ({ const Value t39007[] = {Value(function(w2328, "", 1, {T5_21173, x_21164, dir_21157, Value(lean5_21176)}, 2))}; invoke(t39006, NM(472), SITE(24876), t39007, uint32_t(1)); }); }); Value ys_21180 = ({ const Value t39008 = listed({get(T5_21173, NM(222), SITE(24877)), get(T5_21173, NM(223), SITE(24878))}); ({ const Value t39009[] = {Value(function(w2330, "", 1, {T5_21173, Value(y_21165), Value(up6_21175)}, 2))}; invoke(t39008, NM(472), SITE(24879), t39009, uint32_t(1)); }); }); double x02_21181 = std::floor(num(({ double t39014 = ({ Value t39013 = get(M_2_21178, NM(95), SITE(24880)); (num(t39013) * ({ Value t39012 = get(box10_18568, NM(7), SITE(24881)); Jmax(num(t39012), num(({ const Value t39010 = global(NM(14), SITE(24882)); ({ Arr* t39011 = array(1); spread(t39011, xs_21179); const Value t39011r = invoke(t39010, NM(287), SITE(24883), t39011->a, uint32_t(t39011->n)); keep(t39011); t39011r; }); }))); })); }); add(Value(t39014), get(M_2_21178, NM(216), SITE(24884))); }))); double x2_21182 = std::ceil(num(({ double t39018 = ({ Value t39017 = get(M_2_21178, NM(95), SITE(24885)); (num(t39017) * Jmin(num(right_18602->v), num(({ const Value t39015 = global(NM(14), SITE(24886)); ({ Arr* t39016 = array(1); spread(t39016, xs_21179); const Value t39016r = invoke(t39015, NM(288), SITE(24887), t39016->a, uint32_t(t39016->n)); keep(t39016); t39016r; }); })))); }); add(Value(t39018), get(M_2_21178, NM(216), SITE(24888))); }))); double y02_21183 = std::floor(num(({ double t39023 = ({ Value t39022 = get(M_2_21178, NM(217), SITE(24889)); (num(t39022) * ({ Value t39021 = get(box10_18568, NM(8), SITE(24890)); Jmax(num(t39021), num(({ const Value t39019 = global(NM(14), SITE(24891)); ({ Arr* t39020 = array(1); spread(t39020, ys_21180); const Value t39020r = invoke(t39019, NM(287), SITE(24892), t39020->a, uint32_t(t39020->n)); keep(t39020); t39020r; }); }))); })); }); add(Value(t39023), get(M_2_21178, NM(181), SITE(24893))); }))); double y2_21184 = std::ceil(num(({ double t39027 = ({ Value t39026 = get(M_2_21178, NM(217), SITE(24894)); (num(t39026) * Jmin(num(bot_18601->v), num(({ const Value t39024 = global(NM(14), SITE(24895)); ({ Arr* t39025 = array(1); spread(t39025, ys_21180); const Value t39025r = invoke(t39024, NM(288), SITE(24896), t39025->a, uint32_t(t39025->n)); keep(t39025); t39025r; }); })))); }); add(Value(t39027), get(M_2_21178, NM(181), SITE(24897))); }))); double w0_21185 = (x2_21182 - x02_21181); double h0_21186 = (y2_21184 - y02_21183);
if (((w0_21185 < 2.0) || (h0_21186 < 2.0))) {
{
(void)({ const Value t39028 = c2_18567->v; invoke(t39028, NM(38), SITE(24898), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t39029 = G.pool__1752; if (t39029.none()) { t39029 = ({ const Value t39030 = global(NM(5), SITE(24899)); ({ const Value t39031[] = {TX(18)}; invoke(t39030, NM(39), SITE(24900), t39031, uint32_t(1)); }); }); G.pool__1752 = t39029; } t39029; });
if ((less(get(G.pool__1752, NM(27), SITE(24901)), Value(w0_21185), 0) || less(get(G.pool__1752, NM(40), SITE(24902)), Value(h0_21186), 0))) {
{
(void)({ Value t39033 = G.pool__1752; ({ const double t39032 = Jmax(num(get(G.pool__1752, NM(27), SITE(24903))), w0_21185); set(t39033, NM(27), Value(t39032), SITE(24904)); t39032; }); });
(void)({ Value t39035 = G.pool__1752; ({ const double t39034 = Jmax(num(get(G.pool__1752, NM(40), SITE(24905))), h0_21186); set(t39035, NM(40), Value(t39034), SITE(24906)); t39034; }); });
}
}
Value p_21187 = ({ const Value t39036 = G.pool__1752; ({ const Value t39037[] = {TX(19)}; invoke(t39036, NM(41), SITE(24907), t39037, uint32_t(1)); }); });
(void)({ const Value t39038 = c2_18567->v; ({ const Value t39039[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t39038, NM(1039), SITE(24908), t39039, uint32_t(6)); }); });
(void)({ const Value t39040 = TX(296); set(c2_18567->v, NM(220), t39040, SITE(24909)); t39040; });
double part__21188 = ((Jpow((1.0 + (num(k2_21174) * top2_21169)), (1.0 / steps3_21170)) - 1.0) / (Jpow((1.0 + top2_21169), (1.0 / steps3_21170)) - 1.0));
{ double i_21199 = 0.0;
for (; (i_21199 < steps3_21170); (i_21199 = (i_21199 + 1.0))) {
{
(void)({ const Value t39042 = p_21187; ({ const Value t39043[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t39042, NM(1039), SITE(24910), t39043, uint32_t(6)); }); });
(void)({ const Value t39044 = TX(97); set(p_21187, NM(220), t39044, SITE(24911)); t39044; });
(void)({ const Value t39045 = p_21187; ({ const Value t39046[] = {get(c2_18567->v, NM(1497), SITE(24912)), Value(x02_21181), Value(y02_21183), Value(w0_21185), Value(h0_21186), Value(0.0), Value(0.0), Value(w0_21185), Value(h0_21186)}; invoke(t39045, NM(46), SITE(24913), t39046, uint32_t(9)); }); });
(void)({ const Value t39047 = TX(1868); set(p_21187, NM(220), t39047, SITE(24914)); t39047; });
(void)({ const Value t39048 = p_21187; ({ const Value t39049[] = {get(M_2_21178, NM(95), SITE(24915)), get(M_2_21178, NM(96), SITE(24916)), get(M_2_21178, NM(128), SITE(24917)), get(M_2_21178, NM(217), SITE(24918)), Value((num(get(M_2_21178, NM(216), SITE(24919))) - x02_21181)), Value((num(get(M_2_21178, NM(181), SITE(24920))) - y02_21183))}; invoke(t39048, NM(1039), SITE(24921), t39049, uint32_t(6)); }); });
(void)f2327(p_21187, dir_21157, up6_21175, lean5_21176, x_21164, y_21165);
(void)({ const Value t39050 = p_21187; ({ const Value t39051[] = {get(T5_21173, NM(631), SITE(24922)), get(T5_21173, NM(222), SITE(24923)), get(T5_21173, NM(224), SITE(24924)), Value(({ Value t39052 = get(T5_21173, NM(223), SITE(24925)); (num(t39052) - num(get(T5_21173, NM(222), SITE(24926)))); })), Value(({ Value t39053 = get(T5_21173, NM(225), SITE(24927)); (num(t39053) - num(get(T5_21173, NM(224), SITE(24928)))); }))}; invoke(t39050, NM(46), SITE(24929), t39051, uint32_t(5)); }); });
(void)({ const Value t39054 = TX(1869); set(p_21187, NM(220), t39054, SITE(24930)); t39054; });
(void)({ const Value t39055 = TX(1357); set(p_21187, NM(25), t39055, SITE(24931)); t39055; });
(void)({ const Value t39056 = p_21187; ({ const Value t39057[] = {add(get(T5_21173, NM(222), SITE(24932)), Value(2.0)), add(get(T5_21173, NM(224), SITE(24933)), Value(2.0)), Value((({ Value t39058 = get(T5_21173, NM(223), SITE(24934)); (num(t39058) - num(get(T5_21173, NM(222), SITE(24935)))); }) - 4.0)), Value((({ Value t39059 = get(T5_21173, NM(225), SITE(24936)); (num(t39059) - num(get(T5_21173, NM(224), SITE(24937)))); }) - 4.0))}; invoke(t39056, NM(44), SITE(24938), t39057, uint32_t(4)); }); });
(void)({ const double t39060 = part__21188; set(c2_18567->v, NM(45), Value(t39060), SITE(24939)); t39060; });
(void)({ const Value t39061 = c2_18567->v; ({ const Value t39062[] = {G.pool__1752, Value(0.0), Value(0.0), Value(w0_21185), Value(h0_21186), Value(x02_21181), Value(y02_21183), Value(w0_21185), Value(h0_21186)}; invoke(t39061, NM(46), SITE(24940), t39062, uint32_t(9)); }); });
}
} }
(void)({ const Value t39063 = c2_18567->v; invoke(t39063, NM(38), SITE(24941), nullptr, uint32_t(0)); });
return undefined;
}
// lay4 58972
Value f2327(Value q2_21193, Value dir_21157, double up6_21175, double lean5_21176, Value x_21164, double y_21165) { 
(void)({ const Value t39067 = q2_21193; ({ const Value t39068[] = {dir_21157, Value(up6_21175), Value(lean5_21176), Value(1.0), x_21164, Value(y_21165)}; invoke(t39067, NM(1498), SITE(24942), t39068, uint32_t(6)); }); });
(void)({ const bool t39069 = true; set(q2_21193, NM(1155), Value(t39069), SITE(24943)); t39069; });
return undefined;
}
// function 60247
Value w2365(const Call& c) { (void)c;   const Value c2_21357 = c.fn->held_()[0];  Value p_21379 = c[0]; 
return ({ const Value t39563 = c2_21357; ({ Arr* t39564 = array(1); spread(t39564, p_21379); const Value t39564r = invoke(t39563, NM(165), SITE(25329), t39564->a, uint32_t(t39564->n)); keep(t39564); t39564r; }); });
}
// faint 62483
Value f2413(Value f3_21718, Value steep2_21715, Value c2_21711) { 
if (less(steep2_21715, Value(0.02), 0)) {
return undefined;
}
Value was_21719 = get(c2_21711, NM(45), SITE(25787));
(void)({ const double t40230 = (num(was_21719) * num(steep2_21715)); set(c2_21711, NM(45), Value(t40230), SITE(25788)); t40230; });
(void)call(f3_21718, undefined, nullptr, uint32_t(0));
(void)({ const Value t40231 = was_21719; set(c2_21711, NM(45), t40231, SITE(25789)); t40231; });
return undefined;
}
// function 62554
Value w2420(const Call& c) { (void)c;   const Value K_21700 = c.fn->held_()[0]; const Value n3_21701 = c.fn->held_()[1]; const Value z_21702 = c.fn->held_()[2]; const Value i0_21703 = c.fn->held_()[3]; const Value N8_21704 = c.fn->held_()[4]; const Value x02_21705 = c.fn->held_()[5]; const Value dx_21706 = c.fn->held_()[6]; const Value SP_21707 = c.fn->held_()[7]; const Value Y_21708 = c.fn->held_()[8];   
return f2421(K_21700, n3_21701, z_21702, i0_21703, N8_21704, x02_21705, dx_21706, SP_21707, Y_21708);
}
// function 63970
Value w2457(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_21985 = c.fn->held_()[0]; const Value x02_21977 = c.fn->held_()[1]; const Value SP_21979 = c.fn->held_()[2]; const Value Y_21980 = c.fn->held_()[3]; const Value K_21973 = c.fn->held_()[4]; const Value bands_21982 = c.fn->held_()[5]; const Value z_21974 = c.fn->held_()[6]; const double wave_21984 = num(c.fn->held_()[7]); const double m3_21989 = num(c.fn->held_()[8]); const Value sd_21987 = c.fn->held_()[9]; const Value i0_21975 = c.fn->held_()[10]; const Value dx_21978 = c.fn->held_()[11]; const Value css12_21986 = c.fn->held_()[12]; const double al_21983 = num(c.fn->held_()[13]);  Value a2_21991 = c[0]; Value b_21992 = c[1]; 
(void)({ const Value t40779 = c2_21985; invoke(t40779, NM(31), SITE(26082), nullptr, uint32_t(0)); });
(void)({ const Value t40780 = c2_21985; invoke(t40780, NM(159), SITE(26083), nullptr, uint32_t(0)); });
(void)({ const Value t40781 = c2_21985; ({ const Value t40782[] = {add(x02_21977, Value((num(a2_21991) * num(SP_21979)))), element(Y_21980, a2_21991)}; invoke(t40781, NM(166), SITE(26084), t40782, uint32_t(2)); }); });
{ Value i_21993 = add(a2_21991, Value(1.0));
for (; less(i_21993, b_21992, 2); (i_21993 = Value((num(i_21993) + 1.0)))) {
(void)({ const Value t40784 = c2_21985; ({ const Value t40785[] = {add(x02_21977, Value((num(i_21993) * num(SP_21979)))), element(Y_21980, i_21993)}; invoke(t40784, NM(165), SITE(26085), t40785, uint32_t(2)); }); });
} }
(void)({ const Value t40786 = c2_21985; ({ const Value t40787[] = {add(x02_21977, Value((num(b_21992) * num(SP_21979)))), add(get(K_21973, NM(294), SITE(26086)), Value(4.0))}; invoke(t40786, NM(165), SITE(26087), t40787, uint32_t(2)); }); });
(void)({ const Value t40788 = c2_21985; ({ const Value t40789[] = {add(x02_21977, Value((num(a2_21991) * num(SP_21979)))), add(get(K_21973, NM(294), SITE(26088)), Value(4.0))}; invoke(t40788, NM(165), SITE(26089), t40789, uint32_t(2)); }); });
(void)({ const Value t40790 = c2_21985; invoke(t40790, NM(164), SITE(26090), nullptr, uint32_t(0)); });
(void)({ const Value t40791 = c2_21985; invoke(t40791, NM(290), SITE(26091), nullptr, uint32_t(0)); });
for (Walk t40792(bands_21982); t40792.next();) { const Value t40793 = listOf(t40792.now()); Value h0_21994 = element(t40793, 0.0); Value h1_21995 = element(t40793, 1.0); Value q2_21996 = element(t40793, 2.0); Value key7_21997 = element(t40793, 3.0);
{
Value y02_21998 = ({ const Value t40794 = K_21973; ({ const Value t40795[] = {h0_21994, z_21974}; invoke(t40794, NM(297), SITE(26092), t40795, uint32_t(2)); }); }); Value y12_21999 = ({ const Value t40796 = K_21973; ({ const Value t40797[] = {h1_21995, z_21974}; invoke(t40796, NM(297), SITE(26093), t40797, uint32_t(2)); }); });
if (((((num(y02_21998) - num(y12_21999)) < 0.5) || less(y12_21999, get(K_21973, NM(294), SITE(26094)), 1)) || less(y02_21998, Value((num(get(K_21973, NM(612), SITE(26095))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t40798 = c2_21985; invoke(t40798, NM(159), SITE(26096), nullptr, uint32_t(0)); });
double st4_22000 = 3.0;
{ Value i_22001 = a2_21991;
for (; ({ Value t40800 = i_22001; less(t40800, add(b_21992, Value(st4_22000)), 2); }); (void)(i_22001 = add(i_22001, Value(st4_22000)))) {
{
double e_22002 = Jmin(num(i_22001), num(b_21992));
(void)({ const Value t40801 = c2_21985; ({ const Value t40802[] = {add(x02_21977, Value((e_22002 * num(SP_21979)))), add(y12_21999, Value((((wave_21984 * m3_21989) * 3.0) * num(({ const Value t40803[] = {sd_21987, add(Value(1780.0), key7_21997), Value(({ double t40804 = (num(add(i0_21975, Value(e_22002))) * num(dx_21978)); (t40804 / ((num(z_21974) * 0.1) + 20.0)); }))}; call(G.noise_225, undefined, t40803, uint32_t(3)); })))))}; invoke(t40801, NM(165), SITE(26097), t40802, uint32_t(2)); }); });
}
} }
{ Value i_22003 = b_21992;
for (; ({ Value t40806 = i_22003; less(t40806, Value((num(a2_21991) - st4_22000)), 3); }); (void)(i_22003 = Value((num(i_22003) - st4_22000)))) {
{
double e_22004 = Jmax(num(i_22003), num(a2_21991));
(void)({ const Value t40807 = c2_21985; ({ const Value t40808[] = {add(x02_21977, Value((e_22004 * num(SP_21979)))), add(y02_21998, Value((((wave_21984 * m3_21989) * 3.0) * num(({ const Value t40809[] = {sd_21987, add(Value(1781.0), key7_21997), Value(({ double t40810 = (num(add(i0_21975, Value(e_22004))) * num(dx_21978)); (t40810 / ((num(z_21974) * 0.1) + 20.0)); }))}; call(G.noise_225, undefined, t40809, uint32_t(3)); })))))}; invoke(t40807, NM(165), SITE(26098), t40808, uint32_t(2)); }); });
}
} }
(void)({ const Value t40811 = c2_21985; invoke(t40811, NM(164), SITE(26099), nullptr, uint32_t(0)); });
(void)({ const Value t40819 = ({ const Value t40812[] = {({ const Value t40813 = K_21973; ({ const Value t40814[] = {z_21974, ({ const Value t40815 = K_21973; ({ const Value t40816[] = {({ const Value t40817 = get(K_21973, NM(171), SITE(26100)); ({ const Value t40818[] = {q2_21996}; invoke(t40817, NM(267), SITE(26101), t40818, uint32_t(1)); }); }), Value(0.8)}; invoke(t40815, NM(281), SITE(26102), t40816, uint32_t(2)); }); })}; invoke(t40813, NM(284), SITE(26103), t40814, uint32_t(2)); }); }), Value(al_21983)}; call(css12_21986, undefined, t40812, uint32_t(2)); }); set(c2_21985, NM(25), t40819, SITE(26104)); t40819; });
(void)({ const Value t40820 = c2_21985; invoke(t40820, NM(161), SITE(26105), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40821 = c2_21985; invoke(t40821, NM(38), SITE(26106), nullptr, uint32_t(0)); });
return undefined;
}
// Yb 64230
double f2489(Value b_22266, Value y_22247, Value m3_22248) { 
return (num(y_22247) - (num(b_22266) * num(m3_22248)));
}
// paintOn 65303
Value f2542(Value q2_22565, double al_22566, bool whole3_22556, Value css12_22534, Value c2_22533, Value x02_22528, double a3_22549, Value SP_22530, double b_22550, Value on13_22541, double X02_22552, double X12_22553) { Globals& G = *now_; if (missing(al_22566)) al_22566 = 1.0; 
if (whole3_22556) {
return ({ const Value t42026[] = {q2_22565, Value(al_22566)}; call(css12_22534, undefined, t42026, uint32_t(2)); });
}
Value g_22567 = ({ const Value t42027 = c2_22533; ({ const Value t42028[] = {add(x02_22528, Value((a3_22549 * num(SP_22530)))), Value(0.0), add(add(x02_22528, Value((b_22550 * num(SP_22530)))), Value(1.0)), Value(0.0)}; invoke(t42027, NM(265), SITE(26818), t42028, uint32_t(4)); }); });
{ double e_22568 = 0.0;
for (; (e_22568 <= 8.0); (e_22568 = (e_22568 + 1.0))) {
(void)({ const Value t42030 = g_22567; ({ const Value t42031[] = {Value((e_22568 / 8.0)), ({ const Value t42032[] = {q2_22565, Value((al_22566 * num(({ const Value t42033[] = {({ const Value t42034[] = {({ const Value t42035[] = {Value(X02_22552), Value(X12_22553), Value((e_22568 / 8.0))}; call(G.mix3_221, undefined, t42035, uint32_t(3)); })}; call(on13_22541, undefined, t42034, uint32_t(1)); })}; call(G.clamp4_220, undefined, t42033, uint32_t(1)); }))))}; call(css12_22534, undefined, t42032, uint32_t(2)); })}; invoke(t42030, NM(43), SITE(26819), t42031, uint32_t(2)); }); });
} }
return g_22567;
}
// function 69279
Value w2582(const Call& c) { (void)c;   const double Xa_22857 = num(c.fn->held_()[0]); const Value Xb_22858 = c.fn->held_()[1];  Value q3_22872 = c[0]; 
return Value((((equal(get(q3_22872, NM(56), SITE(27264)), TX(52)) && !truthy(get(q3_22872, NM(94), SITE(27265)))) && less(get(q3_22872, NM(75), SITE(27266)), Value(Xa_22857), 1)) && less(get(q3_22872, NM(77), SITE(27267)), Xb_22858, 0)));
}
// function 71659
Value w2635(const Call& c) { Globals& G = *now_; (void)c;   const double X_23180 = num(c.fn->held_()[0]);  Value q2_23185 = c[0]; 
return Value(((equal(get(q2_23185, NM(56), SITE(27646)), TX(172)) && less(get(q2_23185, NM(108), SITE(27647)), Value(90.0), 0)) && ({ double t43375 = std::fabs(((X_23180 + 5.0) - num(get(q2_23185, NM(77), SITE(27648))))); less(Value(t43375), add(({ const Value t43374 = ({ Value t43373 = G.ROOM5_2190; element(t43373, get(q2_23185, NM(85), SITE(27649))); }); !t43374.none() ? t43374 : Value(16.0); }), Value(5.0)), 0); })));
}
// heaven2 71831
Value f2651(Value E2_23323) { Globals& G = *now_; 
const Value t43710 = E2_23323; needObject(t43710); Value c2_23324 = get(t43710, NM(128), SITE(27845)); Value css12_23325 = get(t43710, NM(233), SITE(27846)); Value mixc16_23326 = get(t43710, NM(234), SITE(27847)); Value L3_23327 = get(t43710, NM(171), SITE(27848)); Value box10_23328 = get(t43710, NM(82), SITE(27849)); Value right_23329 = get(t43710, NM(300), SITE(27850)); Value yh_23330 = get(t43710, NM(612), SITE(27851)); Value time_23331 = get(t43710, NM(123), SITE(27852)); Value here3_23332 = get(t43710, NM(120), SITE(27853)); Value world_23333 = get(t43710, NM(119), SITE(27854)); Value s2_23334 = get(t43710, NM(77), SITE(27855)); Value PX_23335 = get(t43710, NM(296), SITE(27856)); Value PY_23336 = get(t43710, NM(297), SITE(27857)); Value f3_23337 = get(t43710, NM(181), SITE(27858)); double on13_23338 = ({ double t43718 = ({ double t43716 = ({ Value t43714 = ({ const Value t43711 = world_23333; ({ const Value t43712[] = {s2_23334, Value(function(w2652, "", 1, {}, 2))}; invoke(t43711, NM(302), SITE(27859), t43712, uint32_t(2)); }); }); (num(t43714) * (1.0 - (0.75 * num(({ const Value t43713[] = {get(here3_23332, NM(365), SITE(27860)), Value(0.35), Value(0.8)}; call(G.ease_223, undefined, t43713, uint32_t(3)); }))))); }); (t43716 * (1.0 - num(({ const Value t43715[] = {get(here3_23332, NM(103), SITE(27861)), Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t43715, uint32_t(3)); })))); }); (t43718 * num(({ const Value t43717[] = {get(here3_23332, NM(184), SITE(27862)), Value(3000.0), Value(12000.0)}; call(G.ease_223, undefined, t43717, uint32_t(3)); }))); });
if ((on13_23338 < 0.03)) {
return undefined;
}
double z_23339 = 52000.0; double J4_23340 = 230000.0; double j_23341 = Jround(((num(s2_23334) - 4000.0) / J4_23340)); double X_23342 = (((j_23341 * J4_23340) + 4000.0) + (9000.0 * (num(({ const Value t43719[] = {get(world_23333, NM(106), SITE(27863)), Value(1820.0), Value(j_23341)}; call(G.hash_224, undefined, t43719, uint32_t(3)); })) - 0.5))); Value x_23343 = ({ const Value t43720[] = {Value(X_23342), Value(z_23339)}; call(PX_23335, undefined, t43720, uint32_t(2)); }); double m3_23344 = (num(f3_23337) / z_23339);
if ((less(x_23343, Value((num(get(box10_23328, NM(7), SITE(27864))) - 330.0)), 0) || less(x_23343, add(right_23329, Value(330.0)), 1))) {
return undefined;
}
Value base10_23345 = get(here3_23332, NM(40), SITE(27865)); Value rock3_23347 = ({ const Value t43721[] = {({ const Value t43722[] = {({ const Value t43723 = L3_23327; ({ const Value t43724[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t43723, NM(267), SITE(27866), t43724, uint32_t(1)); }); }), get(L3_23327, NM(274), SITE(27867)), Value((0.46 + (0.1 * num(get(L3_23327, NM(263), SITE(27868))))))}; call(mixc16_23326, undefined, t43722, uint32_t(3)); }), get(L3_23327, NM(78), SITE(27869)), Value((0.55 * (1.0 - num(get(L3_23327, NM(263), SITE(27870))))))}; call(mixc16_23326, undefined, t43721, uint32_t(3)); }); Value snow2_23348 = ({ const Value t43725[] = {({ const Value t43726[] = {get(L3_23327, NM(274), SITE(27871)), ({ const Value t43727 = L3_23327; ({ const Value t43728[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t43727, NM(267), SITE(27872), t43728, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L3_23327, NM(263), SITE(27873))))))}; call(mixc16_23326, undefined, t43726, uint32_t(3)); }), get(L3_23327, NM(314), SITE(27874)), Value((0.45 * num(get(L3_23327, NM(1318), SITE(27875)))))}; call(mixc16_23326, undefined, t43725, uint32_t(3)); });
(void)({ const Value t43729 = c2_23324; invoke(t43729, NM(31), SITE(27876), nullptr, uint32_t(0)); });
(void)({ const double t43730 = on13_23338; set(c2_23324, NM(45), Value(t43730), SITE(27877)); t43730; });
Value dome3_23350 = Value(array());
{ double e_23359 = 0.0;
for (; (e_23359 <= 44.0); (e_23359 = (e_23359 + 1.0))) {
{
double a2_23360 = ((-34.0) + ((e_23359 * 68.0) / 44.0)); double q2_23361 = std::fabs(a2_23360); Value h4_23362 = ((q2_23361 < 1.9) ? Value((5820.0 + (f2655(0.0, a2_23360, world_23333) * 0.6))) : ((q2_23361 < 7.0) ? ({ const Value t43732[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_23361 - 1.9) / 5.1), 0.86))}; call(G.mix3_221, undefined, t43732, uint32_t(3)); }) : ({ const Value t43733[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_23361 - 7.0) / 27.0), 0.55))}; call(G.mix3_221, undefined, t43733, uint32_t(3)); })));
(void)({ const Value t43734 = dome3_23350; ({ const Value t43735[] = {listed({Value(a2_23360), add(h4_23362, Value((f2655(1.0, a2_23360, world_23333) * ((q2_23361 < 2.0) ? 0.3 : 1.0))))})}; invoke(t43734, NM(2), SITE(27878), t43735, uint32_t(1)); }); });
}
} }
Value g_23351 = ({ const Value t43736 = c2_23324; ({ const Value t43737[] = {Value(0.0), ({ const Value t43738[] = {add(base10_23345, Value((4800.0 * 1.12))), Value(z_23339)}; call(PY_23336, undefined, t43738, uint32_t(2)); }), Value(0.0), yh_23330}; invoke(t43736, NM(265), SITE(27879), t43737, uint32_t(4)); }); });
(void)({ const Value t43739 = g_23351; ({ const Value t43740[] = {Value(0.0), ({ const Value t43741[] = {rock3_23347}; call(css12_23325, undefined, t43741, uint32_t(1)); })}; invoke(t43739, NM(43), SITE(27880), t43740, uint32_t(2)); }); });
(void)({ const Value t43742 = g_23351; ({ const Value t43743[] = {Value(0.55), ({ const Value t43744[] = {({ const Value t43745[] = {rock3_23347, get(L3_23327, NM(274), SITE(27881)), Value(0.35)}; call(mixc16_23326, undefined, t43745, uint32_t(3)); })}; call(css12_23325, undefined, t43744, uint32_t(1)); })}; invoke(t43742, NM(43), SITE(27882), t43743, uint32_t(2)); }); });
(void)({ const Value t43746 = g_23351; ({ const Value t43747[] = {Value(1.0), ({ const Value t43748[] = {get(L3_23327, NM(274), SITE(27883)), Value(0.0)}; call(css12_23325, undefined, t43748, uint32_t(2)); })}; invoke(t43746, NM(43), SITE(27884), t43747, uint32_t(2)); }); });
(void)({ const Value t43749 = g_23351; set(c2_23324, NM(25), t43749, SITE(27885)); t43749; });
(void)({ const Value t43750 = c2_23324; invoke(t43750, NM(159), SITE(27886), nullptr, uint32_t(0)); });
(void)f2653(({ Arr* t43751 = array(3); spread(t43751, dome3_23350); t43751->push(listed({Value(34.0), Value(900.0)})); t43751->push(listed({Value((-34.0)), Value(900.0)})); Value{t43751}; }), c2_23324, x_23343, m3_23344, PY_23336, base10_23345, z_23339);
(void)({ const Value t43752 = c2_23324; invoke(t43752, NM(164), SITE(27887), nullptr, uint32_t(0)); });
(void)({ const Value t43753 = c2_23324; invoke(t43753, NM(161), SITE(27888), nullptr, uint32_t(0)); });
(void)({ const Value t43754 = c2_23324; invoke(t43754, NM(159), SITE(27889), nullptr, uint32_t(0)); });
(void)f2653(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_23324, x_23343, m3_23344, PY_23336, base10_23345, z_23339);
(void)({ const Value t43755 = c2_23324; invoke(t43755, NM(164), SITE(27890), nullptr, uint32_t(0)); });
(void)({ const Value t43756 = c2_23324; invoke(t43756, NM(161), SITE(27891), nullptr, uint32_t(0)); });
(void)({ const Value t43757 = c2_23324; invoke(t43757, NM(159), SITE(27892), nullptr, uint32_t(0)); });
(void)f2653(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_23324, x_23343, m3_23344, PY_23336, base10_23345, z_23339);
(void)({ const Value t43758 = c2_23324; invoke(t43758, NM(164), SITE(27893), nullptr, uint32_t(0)); });
(void)({ const Value t43760 = ({ const Value t43759[] = {snow2_23348, Value(0.95)}; call(css12_23325, undefined, t43759, uint32_t(2)); }); set(c2_23324, NM(25), t43760, SITE(27894)); t43760; });
(void)({ const Value t43761 = c2_23324; invoke(t43761, NM(161), SITE(27895), nullptr, uint32_t(0)); });
(void)({ const Value t43762 = c2_23324; invoke(t43762, NM(159), SITE(27896), nullptr, uint32_t(0)); });
(void)f2653(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_23324, x_23343, m3_23344, PY_23336, base10_23345, z_23339);
(void)({ const Value t43763 = c2_23324; invoke(t43763, NM(164), SITE(27897), nullptr, uint32_t(0)); });
(void)({ const Value t43766 = ({ const Value t43764[] = {({ const Value t43765[] = {get(L3_23327, NM(78), SITE(27898)), get(L3_23327, NM(13), SITE(27899)), Value(0.4)}; call(mixc16_23326, undefined, t43765, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L3_23327, NM(262), SITE(27900)))))))}; call(css12_23325, undefined, t43764, uint32_t(2)); }); set(c2_23324, NM(25), t43766, SITE(27901)); t43766; });
(void)({ const Value t43767 = c2_23324; invoke(t43767, NM(161), SITE(27902), nullptr, uint32_t(0)); });
{ double e_23363 = 0.0;
for (; (e_23363 < 9.0); (e_23363 = (e_23363 + 1.0))) {
{
double a2_23364 = ({ double t43771 = ((-20.0) + (e_23363 * 5.0)); (t43771 + Jmod(({ double t43770 = (num(time_23331) * 0.02); (t43770 + (num(({ const Value t43769[] = {Value(e_23363), Value(5.0)}; call(G.hash_224, undefined, t43769, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_23365 = (3300.0 + (500.0 * num(({ const Value t43772[] = {Value(e_23363), Value(7.0)}; call(G.hash_224, undefined, t43772, uint32_t(2)); })))); Value X12_23366 = add(x_23343, Value(((a2_23364 * 1000.0) * m3_23344))); Value Y12_23367 = ({ const Value t43773[] = {add(base10_23345, Value(((h4_23365 - 1000.0) * 1.12))), Value(z_23339)}; call(PY_23336, undefined, t43773, uint32_t(2)); }); double w_23368 = (16.0 + (26.0 * num(({ const Value t43774[] = {Value(e_23363), Value(8.0)}; call(G.hash_224, undefined, t43774, uint32_t(2)); }))));
(void)({ const Value t43775 = c2_23324; invoke(t43775, NM(159), SITE(27903), nullptr, uint32_t(0)); });
(void)({ const Value t43776 = c2_23324; ({ const Value t43777[] = {X12_23366, Y12_23367, Value(w_23368), Value((1.8 + (2.0 * num(({ const Value t43778[] = {Value(e_23363), Value(9.0)}; call(G.hash_224, undefined, t43778, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t43776, NM(160), SITE(27904), t43777, uint32_t(7)); }); });
(void)({ const Value t43781 = ({ const Value t43779[] = {({ const Value t43780[] = {get(L3_23327, NM(274), SITE(27905)), G.WHITE10_2146, Value((0.5 * num(get(L3_23327, NM(263), SITE(27906)))))}; call(mixc16_23326, undefined, t43780, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_23332, NM(186), SITE(27907))))))}; call(css12_23325, undefined, t43779, uint32_t(2)); }); set(c2_23324, NM(25), t43781, SITE(27908)); t43781; });
(void)({ const Value t43782 = c2_23324; invoke(t43782, NM(161), SITE(27909), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t43783 = c2_23324; invoke(t43783, NM(38), SITE(27910), nullptr, uint32_t(0)); });
return undefined;
}
Value w2651(const Call& c) { (void)c;  return Value(f2651(c[0])); }
// done2 81552
Value f2890(Box* l_25411, Value c2_25398, Value base10_25408, Value css12_25399, Value col_25409, Value K_25389, Value L3_25400, Value z_25391, Value foot_2_25410, double m3_25406) { Globals& G = *now_; 
if (less(lengthOf(l_25411->v, SITE(30336)), Value(1.0), 1)) {
{
(void)({ const Value t48063 = c2_25398; invoke(t48063, NM(159), SITE(30337), nullptr, uint32_t(0)); });
(void)({ const Value t48064 = c2_25398; ({ const Value t48065[] = {Value((num(element(element(l_25411->v, 0.0), 0.0)) - 2.0)), base10_25408}; invoke(t48064, NM(166), SITE(30338), t48065, uint32_t(2)); }); });
for (Walk t48066(l_25411->v); t48066.next();) { Value p_25413 = t48066.now();
(void)({ const Value t48067 = c2_25398; ({ const Value t48068[] = {element(p_25413, 0.0), element(p_25413, 1.0)}; invoke(t48067, NM(165), SITE(30339), t48068, uint32_t(2)); }); });
}
(void)({ const Value t48069 = c2_25398; ({ const Value t48070[] = {add(element(({ const Value t48071 = l_25411->v; ({ const Value t48072[] = {Value((-1.0))}; invoke(t48071, NM(53), SITE(30340), t48072, uint32_t(1)); }); }), 0.0), Value(2.0)), base10_25408}; invoke(t48069, NM(165), SITE(30341), t48070, uint32_t(2)); }); });
(void)({ const Value t48073 = c2_25398; invoke(t48073, NM(164), SITE(30342), nullptr, uint32_t(0)); });
(void)({ const Value t48075 = ({ const Value t48074[] = {col_25409}; call(css12_25399, undefined, t48074, uint32_t(1)); }); set(c2_25398, NM(25), t48075, SITE(30343)); t48075; });
(void)({ const Value t48076 = c2_25398; invoke(t48076, NM(161), SITE(30344), nullptr, uint32_t(0)); });
(void)({ const Value t48082 = ({ const Value t48077[] = {({ const Value t48078 = K_25389; ({ const Value t48079[] = {get(K_25389, NM(48), SITE(30345)), get(L3_25400, NM(274), SITE(30346)), Value((num(({ const Value t48080 = K_25389; ({ const Value t48081[] = {z_25391}; invoke(t48080, NM(292), SITE(30347), t48081, uint32_t(1)); }); })) * 0.8))}; invoke(t48078, NM(234), SITE(30348), t48079, uint32_t(3)); }); }), Value(0.5)}; call(css12_25399, undefined, t48077, uint32_t(2)); }); set(c2_25398, NM(158), t48082, SITE(30349)); t48082; });
(void)({ const double t48083 = 0.8; set(c2_25398, NM(162), Value(t48083), SITE(30350)); t48083; });
(void)({ const Value t48084 = c2_25398; invoke(t48084, NM(163), SITE(30351), nullptr, uint32_t(0)); });
(void)({ const Value t48086 = ({ const Value t48085[] = {foot_2_25410, Value(0.8)}; call(css12_25399, undefined, t48085, uint32_t(2)); }); set(c2_25398, NM(25), t48086, SITE(30352)); t48086; });
(void)({ const Value t48087 = c2_25398; ({ const Value t48088[] = {element(element(l_25411->v, 0.0), 0.0), Value((num(base10_25408) - (0.9 * m3_25406))), Value(({ Value t48091 = element(({ const Value t48089 = l_25411->v; ({ const Value t48090[] = {Value((-1.0))}; invoke(t48089, NM(53), SITE(30353), t48090, uint32_t(1)); }); }), 0.0); (num(t48091) - num(element(element(l_25411->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_25406)))}; invoke(t48087, NM(44), SITE(30354), t48088, uint32_t(4)); }); });
(void)({ const Value t48095 = ({ const Value t48092[] = {({ const Value t48093 = K_25389; ({ const Value t48094[] = {get(L3_25400, NM(48), SITE(30355)), G.WHITE15_2465, Value((0.7 * num(get(L3_25400, NM(263), SITE(30356)))))}; invoke(t48093, NM(234), SITE(30357), t48094, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L3_25400, NM(263), SITE(30358))))))}; call(css12_25399, undefined, t48092, uint32_t(2)); }); set(c2_25398, NM(25), t48095, SITE(30359)); t48095; });
(void)({ const Value t48096 = c2_25398; ({ const Value t48097[] = {Value((num(element(element(l_25411->v, 0.0), 0.0)) - 2.0)), base10_25408, Value((({ Value t48100 = element(({ const Value t48098 = l_25411->v; ({ const Value t48099[] = {Value((-1.0))}; invoke(t48098, NM(53), SITE(30360), t48099, uint32_t(1)); }); }), 0.0); (num(t48100) - num(element(element(l_25411->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t48096, NM(44), SITE(30361), t48097, uint32_t(4)); }); });
}
}
(void)(l_25411->v = Value(array()));
return undefined;
}
// coastline 81578
Value f2891(Value K_25417, Value n3_25418, Value z_25419, Value i0_25420, Value N8_25421, Value x02_25422, Value dx_25423, Value SP_25424, Value Y_25425) { Globals& G = *now_; 
const Value t48101 = K_25417; needObject(t48101); Value c2_25426 = get(t48101, NM(128), SITE(30362)); Value css12_25427 = get(t48101, NM(233), SITE(30363)); Value mixc16_25428 = get(t48101, NM(234), SITE(30364)); Value L3_25429 = get(t48101, NM(171), SITE(30365)); Value f3_25430 = get(t48101, NM(181), SITE(30366)); Value dz_25431 = get(t48101, NM(285), SITE(30367)); Value land_25432 = get(t48101, NM(78), SITE(30368)); Value world_25433 = get(t48101, NM(119), SITE(30369)); Value PY_25434 = get(t48101, NM(297), SITE(30370)); double m3_25435 = (num(f3_25430) / num(add(z_25419, dz_25431))); double G16_25436 = (less(z_25419, Value(5000.0), 1) ? 90.0 : 62.0); Value col_25437 = ({ const Value t48102 = K_25417; ({ const Value t48103[] = {z_25419, ({ const Value t48104 = L3_25429; ({ const Value t48105[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t48104, NM(267), SITE(30371), t48105, uint32_t(1)); }); })}; invoke(t48102, NM(284), SITE(30372), t48103, uint32_t(2)); }); }); Value side7_25438 = ({ const Value t48106[] = {col_25437, get(L3_25429, NM(78), SITE(30373)), Value(0.28)}; call(mixc16_25428, undefined, t48106, uint32_t(3)); }); Value one8_25439 = Value(array()); Value two7_25440 = Value(array()); Value lit6_25441 = listed({Value(array()), Value(array()), Value(array())}); double a2_25442 = std::floor(((num(i0_25420) * num(dx_25423)) / G16_25436)); double b_25443 = std::ceil(((num(add(i0_25420, N8_25421)) * num(dx_25423)) / G16_25436));
{ Box* i_25445 = box(Value(a2_25442));
for (bool t48107 = false;; t48107 = true) { if (t48107) { i_25445 = box(i_25445->v); (i_25445->v = Value((num(i_25445->v) + 1.0)));
 } if (!less(i_25445->v, Value(b_25443), 2)) break;
{
double X_25447 = (num(i_25445->v) * G16_25436);
if ((((less(f2892(0.0, world_25433, n3_25418, i_25445), Value(0.72), 1) || (less(({ const Value t48108[] = {K_25417, Value(X_25447), TX(199)}; call(G.share3_2501, undefined, t48108, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t48109[] = {K_25417, TX(52)}; call(G.either_2500, undefined, t48109, uint32_t(2)); })))) || less(({ const Value t48110[] = {K_25417, Value(X_25447), TX(2043)}; call(G.share3_2501, undefined, t48110, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t48111[] = {K_25417, Value(X_25447), TX(2045)}; call(G.share3_2501, undefined, t48111, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_25448 = ({ Value t48114 = get(element(get(land_25432, NM(611), SITE(30374)), n3_25418), NM(182), SITE(30375)); element(t48114, ({ const Value t48112 = land_25432; ({ const Value t48113[] = {n3_25418, f3_25430, Value(Jround((X_25447 / num(dx_25423))))}; invoke(t48112, NM(1380), SITE(30376), t48113, uint32_t(3)); }); })); });
if (less(h0_25448, Value(1.0), 0)) {
continue;
}
double much2_25449 = (0.3 + (0.9 * num(({ const Value t48115[] = {({ const Value t48116[] = {get(world_25433, NM(106), SITE(30377)), Value(1669.0), Value((X_25447 / 2600.0))}; call(G.noise_225, undefined, t48116, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_223, undefined, t48115, uint32_t(3)); })))); double w_25450 = ((18.0 + (26.0 * num(f2892(1.0, world_25433, n3_25418, i_25445)))) * m3_25435); double h4_25451 = ((16.0 + ((95.0 * Jpow(num(f2892(2.0, world_25433, n3_25418, i_25445)), 1.6)) * much2_25449)) * m3_25435); Value x_25452 = ({ const Value t48117 = K_25417; ({ const Value t48118[] = {Value(X_25447), z_25419}; invoke(t48117, NM(296), SITE(30378), t48118, uint32_t(2)); }); }); Value y_25453 = ({ const Value t48119[] = {h0_25448, z_25419}; call(PY_25434, undefined, t48119, uint32_t(2)); });
if ((h4_25451 < 2.0)) {
continue;
}
(void)({ const Value t48120 = (less(f2892(3.0, world_25433, n3_25418, i_25445), Value(0.5), 0) ? one8_25439 : two7_25440); ({ const Value t48121[] = {listed({x_25452, y_25453, Value(w_25450), Value(h4_25451)})}; invoke(t48120, NM(2), SITE(30379), t48121, uint32_t(1)); }); });
if (less(get(L3_25429, NM(203), SITE(30380)), Value(0.02), 1)) {
{ double e_25455 = 0.0;
for (; (e_25455 < Jmin(9.0, ((h4_25451 * w_25450) / 26.0))); (e_25455 = (e_25455 + 1.0))) {
{
Value g_25456 = ({ const Value t48123[] = {i_25445->v, Value(e_25455), n3_25418}; call(G.hash_224, undefined, t48123, uint32_t(3)); }); Value on13_25457 = (less(g_25456, Value(0.55), 0) ? ({ const Value t48124 = L3_25429; ({ const Value t48125[] = {g_25456, ({ const Value t48126[] = {i_25445->v, Value(e_25455), Value(5.0)}; call(G.hash_224, undefined, t48126, uint32_t(3)); })}; invoke(t48124, NM(269), SITE(30381), t48125, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_25457, Value(0.06), 1)) {
(void)({ const Value t48127 = element(lit6_25441, Jmin(2.0, double(i32((num(on13_25457) * 3.0)) | i32(0.0)))); ({ const Value t48128[] = {({ Value t48130 = add(x_25452, Value(1.0)); add(t48130, Value(((w_25450 - 2.0) * num(({ const Value t48129[] = {i_25445->v, Value(e_25455), Value(7.0)}; call(G.hash_224, undefined, t48129, uint32_t(3)); }))))); }), Value(({ double t48132 = ((num(y_25453) - h4_25451) + 1.0); (t48132 + ((h4_25451 - 2.0) * num(({ const Value t48131[] = {i_25445->v, Value(e_25455), Value(8.0)}; call(G.hash_224, undefined, t48131, uint32_t(3)); })))); }))}; invoke(t48127, NM(2), SITE(30382), t48128, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_25444 = ({ Arr* t48133 = array(2); spread(t48133, one8_25439); spread(t48133, two7_25440); Value{t48133}; });
if (!truthy(lengthOf(all6_25444, SITE(30383)))) {
return undefined;
}
for (Walk t48134(listed({listed({one8_25439, col_25437}), listed({two7_25440, ({ const Value t48136[] = {col_25437, get(L3_25429, NM(274), SITE(30384)), Value(0.2)}; call(mixc16_25428, undefined, t48136, uint32_t(3)); })})})); t48134.next();) { const Value t48135 = listOf(t48134.now()); Value l_25458 = element(t48135, 0.0); Value q2_25459 = element(t48135, 1.0);
{
(void)({ const Value t48137 = c2_25426; invoke(t48137, NM(159), SITE(30385), nullptr, uint32_t(0)); });
for (Walk t48138(l_25458); t48138.next();) { const Value t48139 = listOf(t48138.now()); Value x_25460 = element(t48139, 0.0); Value y_25461 = element(t48139, 1.0); Value w_25462 = element(t48139, 2.0); Value h4_25463 = element(t48139, 3.0);
(void)({ const Value t48140 = c2_25426; ({ const Value t48141[] = {x_25460, Value((num(y_25461) - num(h4_25463))), w_25462, add(h4_25463, Value(1.0))}; invoke(t48140, NM(214), SITE(30386), t48141, uint32_t(4)); }); });
}
(void)({ const Value t48143 = ({ const Value t48142[] = {q2_25459}; call(css12_25427, undefined, t48142, uint32_t(1)); }); set(c2_25426, NM(25), t48143, SITE(30387)); t48143; });
(void)({ const Value t48144 = c2_25426; invoke(t48144, NM(161), SITE(30388), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48145 = c2_25426; invoke(t48145, NM(159), SITE(30389), nullptr, uint32_t(0)); });
for (Walk t48146(all6_25444); t48146.next();) { const Value t48147 = listOf(t48146.now()); Value x_25464 = element(t48147, 0.0); Value y_25465 = element(t48147, 1.0); Value w_25466 = element(t48147, 2.0); Value h4_25467 = element(t48147, 3.0);
(void)({ const Value t48148 = c2_25426; ({ const Value t48149[] = {add(x_25464, Value((num(w_25466) * 0.72))), Value((num(y_25465) - num(h4_25467))), Value((num(w_25466) * 0.28)), h4_25467}; invoke(t48148, NM(214), SITE(30390), t48149, uint32_t(4)); }); });
}
(void)({ const Value t48151 = ({ const Value t48150[] = {side7_25438, Value(0.8)}; call(css12_25427, undefined, t48150, uint32_t(2)); }); set(c2_25426, NM(25), t48151, SITE(30391)); t48151; });
(void)({ const Value t48152 = c2_25426; invoke(t48152, NM(161), SITE(30392), nullptr, uint32_t(0)); });
if (less(z_25419, Value(5000.0), 0)) {
{
(void)({ const Value t48153 = c2_25426; invoke(t48153, NM(159), SITE(30393), nullptr, uint32_t(0)); });
for (Walk t48154(all6_25444); t48154.next();) { const Value t48155 = listOf(t48154.now()); Value x_25468 = element(t48155, 0.0); Value y_25469 = element(t48155, 1.0); Value w_25470 = element(t48155, 2.0); Value h4_25471 = element(t48155, 3.0);
{
(void)({ const Value t48156 = c2_25426; ({ const Value t48157[] = {x_25468, y_25469}; invoke(t48156, NM(166), SITE(30394), t48157, uint32_t(2)); }); });
(void)({ const Value t48158 = c2_25426; ({ const Value t48159[] = {x_25468, Value((num(y_25469) - num(h4_25471)))}; invoke(t48158, NM(165), SITE(30395), t48159, uint32_t(2)); }); });
(void)({ const Value t48160 = c2_25426; ({ const Value t48161[] = {add(x_25468, w_25470), Value((num(y_25469) - num(h4_25471)))}; invoke(t48160, NM(165), SITE(30396), t48161, uint32_t(2)); }); });
(void)({ const Value t48162 = c2_25426; ({ const Value t48163[] = {add(x_25468, w_25470), y_25469}; invoke(t48162, NM(165), SITE(30397), t48163, uint32_t(2)); }); });
}
}
(void)({ const double t48164 = 0.7; set(c2_25426, NM(162), Value(t48164), SITE(30398)); t48164; });
(void)({ const Value t48169 = ({ const Value t48165[] = {({ const Value t48166[] = {get(K_25417, NM(48), SITE(30399)), get(L3_25429, NM(274), SITE(30400)), Value((0.3 + (0.7 * num(({ const Value t48167 = K_25417; ({ const Value t48168[] = {z_25419}; invoke(t48167, NM(292), SITE(30401), t48168, uint32_t(1)); }); })))))}; call(mixc16_25428, undefined, t48166, uint32_t(3)); }), Value(0.55)}; call(css12_25427, undefined, t48165, uint32_t(2)); }); set(c2_25426, NM(158), t48169, SITE(30402)); t48169; });
(void)({ const Value t48170 = c2_25426; invoke(t48170, NM(163), SITE(30403), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48171 = lit6_25441; ({ const Value t48172[] = {Value(function(w2893, "", 2, {c2_25426, css12_25427, mixc16_25428}, 2))}; invoke(t48171, NM(21), SITE(30404), t48172, uint32_t(1)); }); });
return undefined;
}
// function 82694
Value w2911(const Call& c) { (void)c;   const Value c2_25714 = c.fn->held_()[0]; const Value P14_25706 = c.fn->held_()[1]; const Value a2_25707 = c.fn->held_()[2]; const Value h4_25708 = c.fn->held_()[3];  const Value t48601 = listOf(c[0]); Value x_25716 = element(t48601, 0.0); Value y_25717 = element(t48601, 1.0); Value i_25718 = c[1]; 
return ({ const Value t48602 = c2_25714; const Value t48603 = element(t48602, (truthy(i_25718) ? TX(102) : TX(103))); ({ const Value t48604[] = {({ const Value t48605 = P14_25706; ({ const Value t48606[] = {add(a2_25707, Value((num(x_25716) * num(h4_25708))))}; invoke(t48605, NM(83), SITE(30720), t48606, uint32_t(1)); }); }), ({ const Value t48607 = P14_25706; ({ const Value t48608[] = {Value((num(y_25717) * num(h4_25708)))}; invoke(t48607, NM(241), SITE(30721), t48608, uint32_t(1)); }); })}; call(t48603, t48602, t48604, uint32_t(2)); }); });
}
// ground5 84023
Value f2960(double X_26109, Value PY_26101, Value K_26083, Value z_26085) { 
return add(({ const Value t49402[] = {({ const Value t49403 = get(K_26083, NM(78), SITE(31169)); ({ const Value t49404[] = {Value(X_26109), z_26085}; invoke(t49403, NM(53), SITE(31170), t49404, uint32_t(2)); }); }), z_26085}; call(PY_26101, undefined, t49402, uint32_t(2)); }), Value(1.0));
}
// t 89207
Value f3071(Value q2_27037, Value K_27025) { 
return ({ const Value t51679 = K_27025; ({ const Value t51680[] = {({ const Value t51681 = K_27025; ({ const Value t51682[] = {({ const Value t51683 = get(K_27025, NM(171), SITE(32557)); ({ const Value t51684[] = {q2_27037}; invoke(t51683, NM(267), SITE(32558), t51684, uint32_t(1)); }); }), get(get(K_27025, NM(171), SITE(32559)), NM(78), SITE(32560)), Value(0.1)}; invoke(t51681, NM(234), SITE(32561), t51682, uint32_t(3)); }); })}; invoke(t51679, NM(233), SITE(32562), t51680, uint32_t(1)); }); });
}
// function 89627
Value w3133(const Call& c) { (void)c;   const Value K_27283 = c.fn->held_()[0]; const Value Q2_27284 = c.fn->held_()[1]; const Value U2_27285 = c.fn->held_()[2]; const double X_27293 = num(c.fn->held_()[3]); const Value r_27292 = c.fn->held_()[4];   
return f3142(K_27283, Q2_27284, U2_27285, Value(X_27293), ({ const Value t52318[] = {Value(3.0)}; call(r_27292, undefined, t52318, uint32_t(1)); }));
}
// extra 92126
Value f3306(Value K_28593, Value o_28594, Value z_28595, Value H6_28596) { Globals& G = *now_; 
const Value t55261 = K_28593; needObject(t55261); Value c2_28597 = get(t55261, NM(128), SITE(34684)); Value L3_28598 = get(t55261, NM(171), SITE(34685)); Value time_28599 = get(t55261, NM(123), SITE(34686)); double m3_28600 = ({ Value t55262 = get(K_28593, NM(181), SITE(34687)); (num(t55262) / num(add(z_28595, get(K_28593, NM(285), SITE(34688))))); });
if ((m3_28600 < 5.0)) {
return undefined;
}
if (equal(get(o_28594, NM(135), SITE(34689)), TX(2193))) {
{
Value x_28602 = ({ const Value t55263 = K_28593; ({ const Value t55264[] = {get(o_28594, NM(77), SITE(34690)), z_28595}; invoke(t55263, NM(296), SITE(34691), t55264, uint32_t(2)); }); }); Value y_28603 = ({ const Value t55265 = K_28593; ({ const Value t55266[] = {({ const Value t55267[] = {get(o_28594, NM(77), SITE(34692))}; call(H6_28596, undefined, t55267, uint32_t(1)); }), z_28595}; invoke(t55265, NM(297), SITE(34693), t55266, uint32_t(2)); }); }); double a2_28604 = (0.55 + (0.25 * std::sin(num(({ double t55269 = (num(time_28599) * 1.3); add(Value(t55269), ({ const Value t55268 = get(o_28594, NM(49), SITE(34694)); truthy(t55268) ? t55268 : Value(0.0); })); })))));
(void)({ const Value t55270 = c2_28597; invoke(t55270, NM(31), SITE(34695), nullptr, uint32_t(0)); });
(void)({ const Value t55271 = c2_28597; ({ const Value t55272[] = {x_28602, y_28603}; invoke(t55271, NM(180), SITE(34696), t55272, uint32_t(2)); }); });
(void)({ const Value t55273 = c2_28597; ({ const Value t55274[] = {Value(1.0), Value(0.16)}; invoke(t55273, NM(155), SITE(34697), t55274, uint32_t(2)); }); });
(void)({ const Value t55275[] = {K_28593, Value(0.0), Value(0.0), Value((3.4 * m3_28600)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L3_28598, NM(203), SITE(34698))))) * a2_28604) + 0.12))}; call(G.glow2_2239, undefined, t55275, uint32_t(6)); });
(void)({ const Value t55276 = c2_28597; invoke(t55276, NM(38), SITE(34699), nullptr, uint32_t(0)); });
(void)f2393(K_28593, o_28594, z_28595, H6_28596, 0.0, Value(function(w3307, "", 1, {K_28593, Value(a2_28604), Value(m3_28600)}, 2)));
return undefined;
}
}
Value seats2_28601 = ({ Value t55277 = made(SHAPE(513), {row({-5.0, -4.2, -2.6, -1.1, -0.3, 0.3, 1.6, 3.1, 3.9}), listed({Value((-1.05)), Value(0.72)}), listed({Value((-5.2)), Value((-3.3)), Value((-1.5)), Value(0.2), Value(2.0)})}); element(t55277, get(o_28594, NM(135), SITE(34700))); });
if ((equal(get(o_28594, NM(135), SITE(34701)), TX(2194)) && less(get(L3_28598, NM(203), SITE(34702)), Value(0.05), 1))) {
(void)f2393(K_28593, o_28594, z_28595, H6_28596, 0.0, Value(function(w3308, "", 1, {K_28593, L3_28598}, 2)));
}
if (truthy(seats2_28601)) {
(void)f2393(K_28593, o_28594, z_28595, H6_28596, 0.0, Value(function(w3309, "", 2, {L3_28598, K_28593, o_28594, seats2_28601}, 2)));
}
if ((equal(get(o_28594, NM(135), SITE(34703)), TX(208)) || equal(get(o_28594, NM(135), SITE(34704)), TX(2195)))) {
{
Value x_28619 = ({ const Value t55278 = K_28593; ({ const Value t55279[] = {get(o_28594, NM(77), SITE(34705)), z_28595}; invoke(t55278, NM(296), SITE(34706), t55279, uint32_t(2)); }); }); Value y_28620 = ({ const Value t55280 = K_28593; ({ const Value t55281[] = {({ Value t55283 = ({ const Value t55282[] = {get(o_28594, NM(77), SITE(34707))}; call(H6_28596, undefined, t55282, uint32_t(1)); }); add(t55283, Value((equal(get(o_28594, NM(135), SITE(34708)), TX(208)) ? 3.5 : 2.3))); }), z_28595}; invoke(t55280, NM(297), SITE(34709), t55281, uint32_t(2)); }); });
if ((Jmod((num(time_28599) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t55284[] = {K_28593, add(x_28619, Value((({ Value t55285 = get(o_28594, NM(114), SITE(34710)); (num(t55285) * (equal(get(o_28594, NM(135), SITE(34711)), TX(208)) ? 2.4 : 1.0)); }) * m3_28600))), y_28620, Value((2.6 * m3_28600)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L3_28598, NM(203), SITE(34712))))))}; call(G.glow2_2239, undefined, t55284, uint32_t(6)); });
}
}
}
(void)({ G.clamp4_220; undefined; });
return undefined;
}
// rocket 93035
Value f3355(Value K_28984, Value P14_28985, Value x_28986, Value h4_28987, Value mat5_28988, Value o_28989) { Globals& G = *now_; if (missing(o_28989)) o_28989 = Value(object()); 
double w_28990 = (num(h4_28987) * 0.085);
(void)({ const Value t56133 = P14_28985; ({ const Value t56134[] = {listed({listed({Value((num(x_28986) - w_28990)), Value((num(h4_28987) * 0.1))}), listed({Value((num(x_28986) - w_28990)), Value((num(h4_28987) * 0.72))}), listed({Value((num(x_28986) - w_28990)), Value((num(h4_28987) * 0.93)), x_28986, h4_28987}), listed({add(x_28986, Value(w_28990)), Value((num(h4_28987) * 0.93)), add(x_28986, Value(w_28990)), Value((num(h4_28987) * 0.72))}), listed({add(x_28986, Value(w_28990)), Value((num(h4_28987) * 0.1))})}), ({ const Value t56135[] = {({ const Value t56136 = get(o_28989, NM(6), SITE(35267)); truthy(t56136) ? t56136 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_28988, undefined, t56135, uint32_t(1)); })}; invoke(t56133, NM(481), SITE(35268), t56134, uint32_t(2)); }); });
for (Walk t56137(listed({Value((-1.0)), Value(1.0)})); t56137.next();) { Value s2_28991 = t56137.now();
{
(void)({ const Value t56138 = P14_28985; ({ const Value t56139[] = {listed({listed({add(x_28986, Value((num(s2_28991) * w_28990))), Value((num(h4_28987) * 0.3))}), listed({add(x_28986, Value(((num(s2_28991) * w_28990) * 2.5))), Value((num(h4_28987) * 0.04))}), listed({add(x_28986, Value(((num(s2_28991) * w_28990) * 2.5))), Value(0.0)}), listed({add(x_28986, Value(((num(s2_28991) * w_28990) * 1.9))), Value(0.0)}), listed({add(x_28986, Value((num(s2_28991) * w_28990))), Value((num(h4_28987) * 0.12))})}), ({ const Value t56140[] = {({ const Value t56141 = get(o_28989, NM(1631), SITE(35269)); truthy(t56141) ? t56141 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28988, undefined, t56140, uint32_t(1)); })}; invoke(t56138, NM(245), SITE(35270), t56139, uint32_t(2)); }); });
(void)({ const Value t56142 = P14_28985; ({ const Value t56143[] = {listed({listed({add(x_28986, Value((num(s2_28991) * w_28990))), Value((num(h4_28987) * 0.8))}), listed({add(x_28986, Value(((num(s2_28991) * w_28990) * 1.7))), Value((num(h4_28987) * 0.72))}), listed({add(x_28986, Value((num(s2_28991) * w_28990))), Value((num(h4_28987) * 0.7))})}), ({ const Value t56144[] = {({ const Value t56145 = get(o_28989, NM(1631), SITE(35271)); truthy(t56145) ? t56145 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28988, undefined, t56144, uint32_t(1)); })}; invoke(t56142, NM(245), SITE(35272), t56143, uint32_t(2)); }); });
}
}
(void)({ const Value t56146 = P14_28985; ({ const Value t56147[] = {Value((num(x_28986) - w_28990)), Value((num(h4_28987) * 0.46)), Value((2.0 * w_28990)), Value((num(h4_28987) * 0.04)), ({ const Value t56148[] = {({ const Value t56149 = get(o_28989, NM(1631), SITE(35273)); truthy(t56149) ? t56149 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28988, undefined, t56148, uint32_t(1)); }), Value(false)}; invoke(t56146, NM(82), SITE(35274), t56147, uint32_t(6)); }); });
for (Walk t56150(listed({Value(0.56), Value(0.64)})); t56150.next();) { Value y_28992 = t56150.now();
(void)({ const Value t56151 = P14_28985; ({ const Value t56152[] = {x_28986, Value((num(h4_28987) * num(y_28992))), Value((w_28990 * 0.3)), ({ const Value t56153 = K_28984; ({ const Value t56154[] = {({ const Value t56155 = K_28984; ({ const Value t56156[] = {({ const Value t56157 = mat5_28988; ({ const Value t56158[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t56157, NM(1630), SITE(35275), t56158, uint32_t(1)); }); }), G.WARM21_2886, Value((0.8 * num(get(get(K_28984, NM(171), SITE(35276)), NM(203), SITE(35277)))))}; invoke(t56155, NM(234), SITE(35278), t56156, uint32_t(3)); }); })}; invoke(t56153, NM(233), SITE(35279), t56154, uint32_t(1)); }); }), Value(true)}; invoke(t56151, NM(231), SITE(35280), t56152, uint32_t(5)); }); });
}
(void)({ const Value t56159 = P14_28985; ({ const Value t56160[] = {listed({listed({Value((num(x_28986) - (w_28990 * 0.6))), Value((num(h4_28987) * 0.1))}), listed({add(x_28986, Value((w_28990 * 0.6))), Value((num(h4_28987) * 0.1))}), listed({add(x_28986, Value((w_28990 * 0.8))), Value((num(h4_28987) * 0.04))}), listed({Value((num(x_28986) - (w_28990 * 0.8))), Value((num(h4_28987) * 0.04))})}), ({ const Value t56161[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_28988, undefined, t56161, uint32_t(1)); })}; invoke(t56159, NM(245), SITE(35281), t56160, uint32_t(2)); }); });
return undefined;
}
// function 94658
Value w3405(const Call& c) { (void)c;     Value q2_29364 = c[0]; 
return Value(equal(get(q2_29364, NM(56), SITE(35773)), TX(41)));
}
// function 95600
Value w3497(const Call& c) { (void)c;     Value e_30034 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_30034) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_30034) * 0.7))), Value(1.6)})});
}
// g 95875
Value f3522(Value X_30235, Value world_30211) { 
return add(({ const Value t59078 = world_30211; ({ const Value t59079[] = {X_30235}; invoke(t59078, NM(40), SITE(36796), t59079, uint32_t(1)); }); }), Value(0.12));
}
// function 96105
Value w3547(const Call& c) { (void)c;   const double x_30351 = num(c.fn->held_()[0]); const double w_30367 = num(c.fn->held_()[1]); Box* y_30361 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_30368 = num(c.fn->held_()[3]);  Value u_30370 = c[0]; 
return listed({listed({Value((x_30351 + (num(u_30370) * w_30367))), y_30361->v}), listed({Value((x_30351 + (num(u_30370) * w_30367))), add(y_30361->v, Value(h4_30368))})});
}
// f3 96972
Value f3612(Value q2_30932, Value K_30918, Value o_30922) { 
return ({ const Value t61139 = K_30918; ({ const Value t61140[] = {({ const Value t61141 = K_30918; ({ const Value t61142[] = {({ const Value t61143 = K_30918; ({ const Value t61144[] = {get(o_30922, NM(108), SITE(37791)), ({ const Value t61145 = get(K_30918, NM(171), SITE(37792)); ({ const Value t61146[] = {q2_30932}; invoke(t61145, NM(267), SITE(37793), t61146, uint32_t(1)); }); })}; invoke(t61143, NM(284), SITE(37794), t61144, uint32_t(2)); }); }), get(get(K_30918, NM(171), SITE(37795)), NM(78), SITE(37796)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_30918, NM(171), SITE(37797)), NM(263), SITE(37798)))))))}; invoke(t61141, NM(234), SITE(37799), t61142, uint32_t(3)); }); })}; invoke(t61139, NM(233), SITE(37800), t61140, uint32_t(1)); }); });
}
// function 100984
Value w3670(const Call& c) { (void)c;   const double sun_31389 = num(c.fn->held_()[0]); Box* e_31385 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_31386 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_31361 = c.fn->held_()[3];  Value v_31392 = c[0]; 
return Value(({ double t62022 = (num(v_31392) * sun_31389); (t62022 * (0.94 + (0.12 * num(({ Value t62021 = add(Value(30.0), e_31385->v); f3667(t62021, i_31386->v, seed2_31361); }))))); }));
}
// wet7 101837
double f3716(double y_31771, Value B12_31737) { Globals& G = *now_; 
return (less(get(B12_31737, NM(1679), SITE(38560)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t62673[] = {Value(y_31771), Value(0.0), Value(1.6)}; call(G.ease_223, undefined, t62673, uint32_t(3)); }))))));
}
// F6 101955
Value f3731(Value s2_31920, Value C5_31886, Value sc_31878, Value out10_31880) { 
Value p_31921 = ({ const Value t63256 = C5_31886; ({ const Value t63257[] = {s2_31920}; invoke(t63256, NM(176), SITE(38823), t63257, uint32_t(1)); }); });
if (!truthy(p_31921)) {
(void)({ const Value t63258 = C5_31886; ({ const Value t63259[] = {s2_31920, (p_31921 = ({ const Value t63260 = sc_31878; ({ const Value t63261[] = {s2_31920, out10_31880}; invoke(t63260, NM(173), SITE(38824), t63261, uint32_t(2)); }); }))}; invoke(t63258, NM(179), SITE(38825), t63259, uint32_t(2)); }); });
}
return p_31921;
}
// function 102143
Value w3757(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32115 = c.fn->held_()[0]; const Value s2_32114 = c.fn->held_()[1];  Value h4_32116 = c[0]; 
return Value((equal(get(h4_32116, NM(84), SITE(38858)), e_32115) && ({ double t63309 = std::fabs((num(get(h4_32116, NM(83), SITE(38859))) - num(s2_32114))); less(Value(t63309), add(get(({ const Value t63308[] = {h4_32116}; call(G.niche_298, undefined, t63308, uint32_t(1)); }), NM(345), SITE(38860)), Value(0.2)), 0); })));
}
// css12 102489
Value f3800(Value v_32493, Value tone3_32454) { 
const Value t63720 = listOf(({ const Value t63719[] = {v_32493}; call(tone3_32454, undefined, t63719, uint32_t(1)); })); Value r_32494 = element(t63720, 0.0); Value g_32495 = element(t63720, 1.0); Value b_32496 = element(t63720, 2.0);
return glue({TX(2404), Value(double(i32(num(r_32494)) | i32(0.0))), TX(1), Value(double(i32(num(g_32495)) | i32(0.0))), TX(1), Value(double(i32(num(b_32496)) | i32(0.0))), TX(21)});
}
// function 102492
Value w3802(const Call& c) { (void)c;   const double f3_32498 = num(c.fn->held_()[0]);  Value e_32499 = c[0]; 
return Value((num(e_32499) * f3_32498));
}
// function 104723
Value w3838(const Call& c) { (void)c;   const Value X_32722 = c.fn->held_()[0]; const double n3_32730 = num(c.fn->held_()[1]); const double e_32732 = num(c.fn->held_()[2]); const Value o_32724 = c.fn->held_()[3]; const bool whole3_32729 = truthy(c.fn->held_()[4]); const Value h4_32727 = c.fn->held_()[5]; const double w_32725 = num(c.fn->held_()[6]);  Value u_32740 = c[0]; Value k_32741 = c[1]; 
return listed({({ Value t64097 = add(X_32722, u_32740); add(t64097, Value((equal(k_32741, Value(n3_32730)) ? e_32732 : (truthy(k_32741) ? 0.0 : ((-e_32732) * 0.5))))); }), add(o_32724, Value(f3837(k_32741, 0.0, whole3_32729, h4_32727, w_32725)))});
}
// ground3 105180
Value f3894(Value sc_33097, Value L3_33098, Value i_33099, Value at14_33100, Value out10_33101) { Globals& G = *now_; 
Value T4_33102 = ({ const Value t64527[] = {sc_33097, L3_33098, at14_33100, out10_33101}; call(G.tools_3362, undefined, t64527, uint32_t(4)); }); const Value t64528 = T4_33102; needObject(t64528); Value a2_33103 = get(t64528, NM(95), SITE(39400)); Value flat10_33104 = get(t64528, NM(637), SITE(39401)); Value box10_33105 = get(t64528, NM(82), SITE(39402)); Value S03_33106 = get(out10_33101, NM(77), SITE(39403)); Value S110_33107 = ({ Value t64529 = get(out10_33101, NM(77), SITE(39404)); add(t64529, get(out10_33101, NM(58), SITE(39405))); }); bool fuel2_33108 = equal(get(i_33099, NM(56), SITE(39406)), TX(40)); bool seen2_33111 = less(get(sc_33097, NM(332), SITE(39407)), Value(0.3), 0);
Value C5_33114 = get(({ const Value t64530 = sc_33097; ({ const Value t64531[] = {get(i_33099, NM(77), SITE(39408)), Value(36.0), ({ const Value t64532 = sc_33097; ({ const Value t64533[] = {get(i_33099, NM(77), SITE(39409)), Value(36.0)}; invoke(t64532, NM(300), SITE(39410), t64533, uint32_t(2)); }); }), Value(1.0)}; invoke(t64530, NM(1705), SITE(39411), t64531, uint32_t(4)); }); }), NM(128), SITE(39412));
Value was_33115 = null;
{ double s2_33132 = Jmax(num(S03_33106), ({ Value t64535 = get(i_33099, NM(77), SITE(39413)); (num(t64535) - num(get(G.STOP_672, NM(100), SITE(39414)))); })); double e_33133 = Jmin(num(S110_33107), num(({ Value t64536 = get(i_33099, NM(77), SITE(39415)); add(t64536, get(G.STOP_672, NM(100), SITE(39416))); })));
for (; (s2_33132 <= e_33133); (void)(s2_33132 = ((s2_33132 < e_33133) ? Jmin((s2_33132 + 5.0), e_33133) : (e_33133 + 1.0)))) {
{
Value v_33134 = f3898(s2_33132, i_33099, sc_33097, out10_33101); bool on13_33135 = (({ Value t64537 = element(v_33134, 1.0); (num(t64537) - num(element(v_33134, 0.0))); }) > 0.5);
if (truthy(({ const Value t64539 = was_33115; !truthy(t64539) ? t64539 : ({ const bool t64538 = on13_33135; t64538 ? Value(t64538) : get(was_33115, NM(101), SITE(39417)); }); }))) {
{
const Value t64540 = listOf(get(was_33115, NM(167), SITE(39418))); Value x02_33136 = element(t64540, 0.0); Value y02_33137 = element(t64540, 1.0); const Value t64541 = listOf(v_33134); Value x12_33138 = element(t64541, 0.0); Value y12_33139 = element(t64541, 1.0); Value g_33140 = ({ const Value t64542 = sc_33097; ({ const Value t64543[] = {listed({Value((num(element(C5_33114, 0.0)) * 0.95)), Value((num(element(C5_33114, 1.0)) * 0.95)), Value((num(element(C5_33114, 2.0)) * 0.95))})}; invoke(t64542, NM(281), SITE(39419), t64543, uint32_t(1)); }); }); double h4_33141 = 0.13;
(void)({ const Value t64544 = L3_33098; ({ const Value t64545[] = {({ const Value t64546[] = {get(was_33115, NM(77), SITE(39420)), x02_33136, Value(h4_33141)}; call(a2_33103, undefined, t64546, uint32_t(3)); }), ({ const Value t64547[] = {get(was_33115, NM(77), SITE(39421)), y02_33137, Value(h4_33141)}; call(a2_33103, undefined, t64547, uint32_t(3)); }), ({ const Value t64548[] = {Value(s2_33132), y12_33139, Value(h4_33141)}; call(a2_33103, undefined, t64548, uint32_t(3)); }), ({ const Value t64549[] = {Value(s2_33132), x12_33138, Value(h4_33141)}; call(a2_33103, undefined, t64549, uint32_t(3)); }), g_33140, Value(0.0), listed({Value((({ Value t64550 = get(was_33115, NM(77), SITE(39422)); (num(t64550) - num(get(i_33099, NM(77), SITE(39423)))); }) + 500.0)), add(Value(30.0), x02_33136)}), listed({Value((({ Value t64551 = get(was_33115, NM(77), SITE(39424)); (num(t64551) - num(get(i_33099, NM(77), SITE(39425)))); }) + 500.0)), add(Value(30.0), y02_33137)}), listed({Value((({ double t64552 = s2_33132; (t64552 - num(get(i_33099, NM(77), SITE(39426)))); }) + 500.0)), add(Value(30.0), y12_33139)}), listed({Value((({ double t64553 = s2_33132; (t64553 - num(get(i_33099, NM(77), SITE(39427)))); }) + 500.0)), add(Value(30.0), x12_33138)})}; invoke(t64544, NM(1625), SITE(39428), t64545, uint32_t(10)); }); });
for (Walk t64554(listed({listed({x02_33136, x12_33138, Value(1.0)}), listed({y02_33137, y12_33139, Value((-1.0))})})); t64554.next();) { const Value t64555 = listOf(t64554.now()); Value p_33142 = element(t64555, 0.0); Value q2_33143 = element(t64555, 1.0); Value e2_33144 = element(t64555, 2.0);
{
(void)({ const Value t64556 = L3_33098; ({ const Value t64557[] = {({ const Value t64558[] = {get(was_33115, NM(77), SITE(39429)), p_33142, Value(0.0)}; call(a2_33103, undefined, t64558, uint32_t(3)); }), ({ const Value t64559[] = {Value(s2_33132), q2_33143, Value(0.0)}; call(a2_33103, undefined, t64559, uint32_t(3)); }), ({ const Value t64560[] = {Value(s2_33132), q2_33143, Value((h4_33141 + 0.01))}; call(a2_33103, undefined, t64560, uint32_t(3)); }), ({ const Value t64561[] = {get(was_33115, NM(77), SITE(39430)), p_33142, Value((h4_33141 + 0.01))}; call(a2_33103, undefined, t64561, uint32_t(3)); }), listed({Value((num(element(G.KERB4_3349, 0.0)) * 0.8)), Value((num(element(G.KERB4_3349, 1.0)) * 0.8)), Value((num(element(G.KERB4_3349, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64556, NM(1625), SITE(39431), t64557, uint32_t(6)); }); });
(void)({ const Value t64562 = L3_33098; ({ const Value t64563[] = {({ const Value t64564[] = {get(was_33115, NM(77), SITE(39432)), p_33142, Value((h4_33141 + 0.012))}; call(a2_33103, undefined, t64564, uint32_t(3)); }), ({ const Value t64565[] = {get(was_33115, NM(77), SITE(39433)), add(p_33142, Value((num(e2_33144) * 0.16))), Value((h4_33141 + 0.012))}; call(a2_33103, undefined, t64565, uint32_t(3)); }), ({ const Value t64566[] = {Value(s2_33132), add(q2_33143, Value((num(e2_33144) * 0.16))), Value((h4_33141 + 0.012))}; call(a2_33103, undefined, t64566, uint32_t(3)); }), ({ const Value t64567[] = {Value(s2_33132), q2_33143, Value((h4_33141 + 0.012))}; call(a2_33103, undefined, t64567, uint32_t(3)); }), G.KERB4_3349, Value(3.0)}; invoke(t64562, NM(1625), SITE(39434), t64563, uint32_t(6)); }); });
}
}
}
}
(void)(was_33115 = made(SHAPE(590), {Value(s2_33132), v_33134, Value(on13_33135)}));
}
} }
(void)({ double t64570 = (({ Value t64568 = get(i_33099, NM(77), SITE(39435)); (num(t64568) - num(get(G.STOP_672, NM(100), SITE(39436)))); }) - 28.0); Value t64571 = add(({ Value t64569 = get(i_33099, NM(77), SITE(39437)); add(t64569, get(G.STOP_672, NM(100), SITE(39438))); }), Value(28.0)); f3897(t64570, t64571, Value(function(w3899, "", 1, {i_33099, Value(fuel2_33108), sc_33097, out10_33101}, 2)), 0.08, undefined, seen2_33111, S03_33106, S110_33107, flat10_33104); });
if (seen2_33111) {
for (Walk t64572(listed({Value((-1.0)), Value(1.0)})); t64572.next();) { Value e_33148 = t64572.now();
{ double q2_33149 = 104.0;
for (; ({ double t64574 = q2_33149; less(Value(t64574), add(get(G.STOP_672, NM(100), SITE(39439)), Value(20.0)), 0); }); (void)(q2_33149 = (q2_33149 + 6.0))) {
{
Value s2_33150 = ({ Value t64575 = get(i_33099, NM(77), SITE(39440)); add(t64575, Value((num(e_33148) * q2_33149))); });
if (((f3896(s2_33150, S03_33106, S110_33107) && ({ double t64578 = (({ Value t64577 = ({ const Value t64576[] = {Value(q2_33149)}; call(G.slip_677, undefined, t64576, uint32_t(1)); }); (num(t64577) * num(get(G.YARD_1000, NM(771), SITE(39441)))); }) - 1.75); less(Value(t64578), add(f3895(s2_33150, sc_33097, out10_33101), Value(1.0)), 0); })) && ({ double t64582 = ({ Value t64581 = ({ const Value t64579[] = {i_33099, s2_33150}; call(G.tar4_3358, undefined, t64579, uint32_t(2)); }); Jmin(num(t64581), num(({ const Value t64580[] = {i_33099, add(s2_33150, Value(3.0))}; call(G.tar4_3358, undefined, t64580, uint32_t(2)); }))); }); less(Value(t64582), add(f3895(s2_33150, sc_33097, out10_33101), Value(0.25)), 1); }))) {
(void)({ const Value t64583[] = {s2_33150, add(s2_33150, Value(3.0)), Value((num(f3895(s2_33150, sc_33097, out10_33101)) - 0.1)), add(f3895(s2_33150, sc_33097, out10_33101), Value(0.22)), G.WHITE26_3348}; call(flat10_33104, undefined, t64583, uint32_t(5)); });
}
}
} }
}
}
if (seen2_33111) {
for (Walk t64584((fuel2_33108 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t64584.next();) { Value o_33151 = t64584.now();
{ double q2_33152 = (-58.0);
for (; (q2_33152 < 58.0); (void)(q2_33152 = (q2_33152 + 4.5))) {
{
Value s2_33153 = ({ Value t64586 = get(i_33099, NM(77), SITE(39442)); add(t64586, Value(q2_33152)); });
if (f3896(s2_33153, S03_33106, S110_33107)) {
(void)({ const Value t64587[] = {s2_33153, add(s2_33153, Value(2.4)), Value((num(({ const Value t64588[] = {Value(q2_33152), o_33151}; call(G.lat_1005, undefined, t64588, uint32_t(2)); })) - 0.06)), add(({ const Value t64589[] = {Value(q2_33152), o_33151}; call(G.lat_1005, undefined, t64589, uint32_t(2)); }), Value(0.06)), G.WHITE26_3348, Value(0.03), Value(3.0), Value((num(({ const Value t64590[] = {Value((q2_33152 + 2.4)), o_33151}; call(G.lat_1005, undefined, t64590, uint32_t(2)); })) - 0.06)), add(({ const Value t64591[] = {Value((q2_33152 + 2.4)), o_33151}; call(G.lat_1005, undefined, t64591, uint32_t(2)); }), Value(0.06))}; call(flat10_33104, undefined, t64587, uint32_t(9)); });
}
}
} }
}
}
if (seen2_33111) {
for (Walk t64592((fuel2_33108 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t64592.next();) { Value o_33154 = t64592.now();
for (Walk t64593(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t64593.next();) { Value q2_33155 = t64593.now();
{
Value s2_33156 = add(get(i_33099, NM(77), SITE(39443)), q2_33155); Value z_33157 = ({ const Value t64594[] = {q2_33155, o_33154}; call(G.lat_1005, undefined, t64594, uint32_t(2)); });
if (!f3896(s2_33156, S03_33106, S110_33107)) {
continue;
}
(void)({ const Value t64595[] = {Value((num(s2_33156) - 1.9)), add(s2_33156, Value(0.4)), Value((num(z_33157) - 0.1)), add(z_33157, Value(0.1)), G.WHITE26_3348}; call(flat10_33104, undefined, t64595, uint32_t(5)); });
(void)({ const Value t64596 = L3_33098; ({ const Value t64597[] = {({ const Value t64598[] = {add(s2_33156, Value(0.4)), Value((num(z_33157) - 0.48)), Value(0.03)}; call(a2_33103, undefined, t64598, uint32_t(3)); }), ({ const Value t64599[] = {add(s2_33156, Value(0.4)), add(z_33157, Value(0.48)), Value(0.03)}; call(a2_33103, undefined, t64599, uint32_t(3)); }), ({ const Value t64600[] = {add(s2_33156, Value(2.0)), ({ const Value t64601[] = {add(q2_33155, Value(2.0)), o_33154}; call(G.lat_1005, undefined, t64601, uint32_t(2)); }), Value(0.03)}; call(a2_33103, undefined, t64600, uint32_t(3)); }), ({ const Value t64602[] = {add(s2_33156, Value(2.0)), ({ const Value t64603[] = {add(q2_33155, Value(2.0)), o_33154}; call(G.lat_1005, undefined, t64603, uint32_t(2)); }), Value(0.03)}; call(a2_33103, undefined, t64602, uint32_t(3)); }), G.WHITE26_3348, Value(3.0)}; invoke(t64596, NM(1625), SITE(39444), t64597, uint32_t(6)); }); });
}
}
}
}
if (fuel2_33108) {
{
if (seen2_33111) {
{
for (Walk t64604(G.BAYS_3354); t64604.next();) { const Value t64605 = listOf(t64604.now()); Value b0_33158 = element(t64605, 0.0); Value b1_33159 = element(t64605, 1.0);
{ Value q2_33160 = b0_33158;
for (; ({ Value t64608 = q2_33160; less(t64608, add(b1_33159, Value(0.1)), 2); }); (void)(q2_33160 = ({ Value t64606 = q2_33160; add(t64606, Value(G.BAY3_3352)); }))) {
if (f3896(({ Value t64609 = get(i_33099, NM(77), SITE(39445)); add(t64609, q2_33160); }), S03_33106, S110_33107)) {
{
Value s2_33161 = ({ Value t64610 = get(i_33099, NM(77), SITE(39446)); add(t64610, q2_33160); }); double e_33162 = ({ double t64613 = (num(({ const Value t64611[] = {i_33099, Value((num(s2_33161) - 0.1))}; call(G.tar4_3358, undefined, t64611, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t64613), (num(({ const Value t64612[] = {i_33099, add(s2_33161, Value(0.1))}; call(G.tar4_3358, undefined, t64612, uint32_t(2)); })) - 0.12)); });
if ((e_33162 > 20.0)) {
(void)({ const Value t64614[] = {Value((num(s2_33161) - 0.05)), add(s2_33161, Value(0.05)), Value(19.1), Value(e_33162), G.WHITE26_3348}; call(flat10_33104, undefined, t64614, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_33163 = (-70.0);
for (; (q2_33163 < 70.0); (void)(q2_33163 = (q2_33163 + 5.0))) {
if (f3896(({ Value t64616 = get(i_33099, NM(77), SITE(39447)); add(t64616, Value(q2_33163)); }), S03_33106, S110_33107)) {
{
Value t_33164 = listed({({ const Value t64617[] = {i_33099, ({ Value t64618 = get(i_33099, NM(77), SITE(39448)); add(t64618, Value(q2_33163)); })}; call(G.tar4_3358, undefined, t64617, uint32_t(2)); }), ({ const Value t64619[] = {i_33099, add(({ Value t64620 = get(i_33099, NM(77), SITE(39449)); add(t64620, Value(q2_33163)); }), Value(5.0))}; call(G.tar4_3358, undefined, t64619, uint32_t(2)); })});
if (less(({ const Value t64621 = global(NM(14), SITE(39450)); ({ Arr* t64622 = array(1); spread(t64622, t_33164); const Value t64622r = invoke(t64621, NM(287), SITE(39451), t64622->a, uint32_t(t64622->n)); keep(t64622); t64622r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t64623[] = {({ Value t64624 = get(i_33099, NM(77), SITE(39452)); add(t64624, Value(q2_33163)); }), add(({ Value t64625 = get(i_33099, NM(77), SITE(39453)); add(t64625, Value(q2_33163)); }), Value(5.0)), element(t_33164, 0.0), add(element(t_33164, 0.0), Value(1.9)), G.WALK2_3350, Value(0.14), Value(5.0), element(t_33164, 1.0), add(element(t_33164, 1.0), Value(1.9))}; call(flat10_33104, undefined, t64623, uint32_t(9)); });
(void)({ const Value t64626 = L3_33098; ({ const Value t64627[] = {({ const Value t64628[] = {({ Value t64629 = get(i_33099, NM(77), SITE(39454)); add(t64629, Value(q2_33163)); }), element(t_33164, 0.0), Value(0.0)}; call(a2_33103, undefined, t64628, uint32_t(3)); }), ({ const Value t64630[] = {add(({ Value t64631 = get(i_33099, NM(77), SITE(39455)); add(t64631, Value(q2_33163)); }), Value(5.0)), element(t_33164, 1.0), Value(0.0)}; call(a2_33103, undefined, t64630, uint32_t(3)); }), ({ const Value t64632[] = {add(({ Value t64633 = get(i_33099, NM(77), SITE(39456)); add(t64633, Value(q2_33163)); }), Value(5.0)), element(t_33164, 1.0), Value(0.14)}; call(a2_33103, undefined, t64632, uint32_t(3)); }), ({ const Value t64634[] = {({ Value t64635 = get(i_33099, NM(77), SITE(39457)); add(t64635, Value(q2_33163)); }), element(t_33164, 0.0), Value(0.14)}; call(a2_33103, undefined, t64634, uint32_t(3)); }), G.KERB4_3349, Value(3.0)}; invoke(t64626, NM(1625), SITE(39458), t64627, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t64636((fuel2_33108 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t64636.next();) { Value q2_33165 = t64636.now();
{
Value s2_33166 = add(get(i_33099, NM(77), SITE(39459)), q2_33165); Value o_33167 = ({ Value t64639 = ({ const Value t64637[] = {i_33099, s2_33166}; call(G.tar4_3358, undefined, t64637, uint32_t(2)); }); add(t64639, Value(((fuel2_33108 && less(({ const Value t64638[] = {q2_33165}; call(G.abs9_3353, undefined, t64638, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f3896(s2_33166, S03_33106, S110_33107)) {
continue;
}
Value p_33168 = ({ const Value t64640 = sc_33097; ({ const Value t64641[] = {s2_33166, out10_33101}; invoke(t64640, NM(173), SITE(39460), t64641, uint32_t(2)); }); });
(void)({ const Value t64642 = sc_33097; ({ const Value t64643[] = {L3_33098, p_33168, at14_33100, o_33167, Value(0.16), Value(7.7), Value(0.16), G.POLE3_3351, Value((-0.1))}; invoke(t64642, NM(882), SITE(39461), t64643, uint32_t(9)); }); });
(void)({ const Value t64644 = sc_33097; ({ const Value t64645[] = {L3_33098, p_33168, at14_33100, Value((num(o_33167) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3351, Value(7.5)}; invoke(t64644, NM(882), SITE(39462), t64645, uint32_t(9)); }); });
(void)({ const Value t64646 = sc_33097; ({ const Value t64647[] = {L3_33098, p_33168, at14_33100, Value((num(o_33167) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t64646, NM(882), SITE(39463), t64647, uint32_t(9)); }); });
(void)({ const Value t64648 = get(out10_33101, NM(258), SITE(39464)); ({ const Value t64649[] = {made(SHAPE(591), {({ const Value t64650[] = {s2_33166, Value((num(o_33167) - 1.7)), Value(7.36)}; call(a2_33103, undefined, t64650, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t64651[] = {q2_33165}; call(G.abs9_3353, undefined, t64651, uint32_t(1)); })), ({ const Value t64652[] = {s2_33166, Value((num(o_33167) - 3.0)), Value(0.05)}; call(a2_33103, undefined, t64652, uint32_t(3)); })})}; invoke(t64648, NM(2), SITE(39465), t64649, uint32_t(1)); }); });
}
}
return undefined;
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
// function 107571
Value w3975(const Call& c) { (void)c;   const Value z_33653 = c.fn->held_()[0]; const double ha_33664 = num(c.fn->held_()[1]); const double hb_33665 = num(c.fn->held_()[2]); const Value a2_33662 = c.fn->held_()[3]; const Value b_33663 = c.fn->held_()[4];  Value v_33676 = c[0]; 
return listed({element(v_33676, 0.0), element(v_33676, 1.0), add(z_33653, f3973(element(v_33676, 0.0), ha_33664, hb_33665, a2_33662, b_33663))});
}
// T4 108295
double f4108(Value y_34427, Value c2_34414) { 
return ({ double t66911 = (num(get(c2_34414, NM(225), SITE(41447))) - num(y_34427)); (t66911 / ({ Value t66910 = get(c2_34414, NM(225), SITE(41448)); (num(t66910) - num(get(c2_34414, NM(224), SITE(41449)))); })); });
}
// small9 109017
Value w4137(const Call& c) { Globals& G = *now_; (void)c;     Value K_34635 = c[0]; const Value t67392 = c[1]; needObject(t67392); Value X_34636 = get(t67392, NM(83), SITE(41765)); Value d_34637 = get(t67392, NM(217), SITE(41766)); 
(void)({ const Value t67393 = K_34635; ({ const Value t67394[] = {X_34636, d_34637, get(G.C3_3485, NM(930), SITE(41767))}; invoke(t67393, NM(930), SITE(41768), t67394, uint32_t(3)); }); });
Value e_34638 = add(d_34637, Value(0.05));
(void)({ const Value t67395 = K_34635; ({ const Value t67396[] = {add(X_34636, Value(2.15)), Value(1.1), Value(0.13), e_34638, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t67395, NM(231), SITE(41769), t67396, uint32_t(5)); }); });
(void)f4138(2.0, 2.31, 1.16, 1.25, get(G.C3_3485, NM(596), SITE(41770)), 0.01, K_34635, X_34636, e_34638);
(void)f4138(2.24, 2.4, 1.15, 1.19, ({ const Value t67397[] = {get(G.C3_3485, NM(596), SITE(41771)), Value(0.8)}; call(G.dim8_3484, undefined, t67397, uint32_t(2)); }), 0.015, K_34635, X_34636, e_34638);
(void)f4138(1.98, 2.34, 0.88, 0.99, get(G.C3_3485, NM(1742), SITE(41772)), 0.01, K_34635, X_34636, e_34638);
(void)({ const Value t67398 = K_34635; ({ const Value t67399[] = {add(X_34636, Value(1.62)), Value(1.12), Value(0.11), e_34638, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t67398, NM(231), SITE(41773), t67399, uint32_t(5)); }); });
(void)f4138(1.5, 1.72, 0.88, 0.98, get(G.C3_3485, NM(778), SITE(41774)), 0.01, K_34635, X_34636, e_34638);
(void)f4138(1.84, 1.9, 0.88, 1.38, ({ const Value t67400[] = {get(G.C3_3485, NM(930), SITE(41775)), Value(0.8)}; call(G.dim8_3484, undefined, t67400, uint32_t(2)); }), 0.03, K_34635, X_34636, e_34638);
double f3_34640 = (num(d_34637) - 1.1);
{ double i_34647 = 0.0;
for (; (i_34647 < 4.0); (i_34647 = (i_34647 + 1.0))) {
(void)({ const Value t67402 = K_34635; ({ const Value t67403[] = {Value(((-4.6) + (i_34647 * 2.85))), Value(f3_34640), Value(0.0), Value(1.75), Value(0.06), get(G.C3_3485, NM(1732), SITE(41776))}; invoke(t67402, NM(460), SITE(41777), t67403, uint32_t(6)); }); });
} }
for (Walk t67404(listed({Value(0.12), Value(0.9), Value(1.7)})); t67404.next();) { Value y_34648 = t67404.now();
(void)({ const Value t67405 = K_34635; ({ const Value t67406[] = {Value((-4.6)), y_34648, Value(f3_34640), Value(3.95), y_34648, Value(f3_34640), Value(0.022), get(G.C3_3485, NM(1732), SITE(41778))}; invoke(t67405, NM(576), SITE(41779), t67406, uint32_t(8)); }); });
}
{ double i_34649 = 0.0;
for (; (i_34649 < 22.0); (i_34649 = (i_34649 + 1.0))) {
{
double x_34650 = ((-4.6) + (i_34649 * 0.39));
(void)({ const Value t67408 = K_34635; ({ const Value t67409[] = {Value(x_34650), Value(0.12), Value(f3_34640), Value((x_34650 + 0.36)), Value(1.7), Value(f3_34640), Value(0.012), ({ const Value t67410[] = {get(G.C3_3485, NM(1732), SITE(41780)), Value(0.92)}; call(G.dim8_3484, undefined, t67410, uint32_t(2)); })}; invoke(t67408, NM(576), SITE(41781), t67409, uint32_t(8)); }); });
(void)({ const Value t67411 = K_34635; ({ const Value t67412[] = {Value((x_34650 + 0.36)), Value(0.12), Value(f3_34640), Value(x_34650), Value(1.7), Value(f3_34640), Value(0.012), ({ const Value t67413[] = {get(G.C3_3485, NM(1732), SITE(41782)), Value(0.92)}; call(G.dim8_3484, undefined, t67413, uint32_t(2)); })}; invoke(t67411, NM(576), SITE(41783), t67412, uint32_t(8)); }); });
}
} }
return undefined;
}
// P14 109055
Value f4145(Value X_34674, Value d_34675, Value V3_34652, Value q2_34665) { 
return ({ Value t67472 = ({ const Value t67468 = V3_34652; ({ const Value t67469[] = {get(q2_34665, NM(83), SITE(41832))}; invoke(t67468, NM(83), SITE(41833), t67469, uint32_t(1)); }); }); add(t67472, Value(({ double t67471 = ({ double t67470 = (num(X_34674) - num(get(q2_34665, NM(83), SITE(41834)))); (t67470 * num(get(V3_34652, NM(235), SITE(41835)))); }); (t67471 * f4143(d_34675)); }))); });
}
// dim12 109659
Value f4199(Value q2_35011, double f3_35012) { 
return ({ const Value t68164 = q2_35011; ({ const Value t68165[] = {Value(function(w4200, "", 1, {Value(f3_35012)}, 2))}; invoke(t68164, NM(16), SITE(42156), t68165, uint32_t(1)); }); });
}
// X 110226
double f4280(double i2_35539, double s0_35489, Value l_35501, Value P14_35484) { 
return ({ Value t69007 = add(Value(s0_35489), get(element(l_35501, i2_35539), NM(77), SITE(42775))); (num(t69007) - num(get(element(P14_35484, 0.0), NM(77), SITE(42776)))); });
}
// rear 112725
Value w4317(const Call& c) { (void)c;   const Value rear2_35721 = c.fn->held_()[0]; const Value base10_35711 = c.fn->held_()[1]; const double N8_35715 = num(c.fn->held_()[2]);  Value y_35743 = c[0]; 
return f4311(rear2_35721, y_35743, base10_35711, N8_35715);
}
// bare6 112749
double f4332(Value i_35805, Value p_35806, Value least_35807, Value D9_35784) { if (missing(least_35807)) least_35807 = Value(0.16); 
if (less(element(D9_35784, add(i_35805, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_35808 = element(D9_35784, i_35805); Value v_35809 = element(D9_35784, add(i_35805, Value(1.0))); Value w_35810 = element(D9_35784, add(i_35805, Value(2.0))); double k_35811 = ({ double t69448 = ({ double t69447 = ({ double t69446 = (num(u_35808) * num(element(p_35806, 0.0))); (t69446 + (num(v_35809) * num(element(p_35806, 1.0)))); }); (t69447 + (num(w_35810) * num(element(p_35806, 2.0)))); }); (t69448 / num(element(p_35806, 3.0))); });
if (less(Value(k_35811), least_35807, 2)) {
return 0.0;
}
double a2_35812 = (num(u_35808) - (k_35811 * num(element(p_35806, 0.0)))); double b_35813 = (num(v_35809) - (k_35811 * num(element(p_35806, 1.0)))); double g_35814 = (num(w_35810) - (k_35811 * num(element(p_35806, 2.0)))); double r_35815 = (((a2_35812 * a2_35812) + (b_35813 * b_35813)) + (g_35814 * g_35814)); double far7_35816 = (less(least_35807, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_35806, 4.0)) * 0.2))); double near13_35817 = (far7_35816 * 0.52);
return ((r_35815 >= (far7_35816 * far7_35816)) ? 0.0 : ((less(Value(k_35811), add(least_35807, Value(0.16)), 3) ? 1.0 : ((k_35811 - num(least_35807)) / 0.16)) * ((r_35815 <= (near13_35817 * near13_35817)) ? 1.0 : ((far7_35816 - std::sqrt(r_35815)) / (far7_35816 - near13_35817)))));
}
// f3 113381
Value w4447(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 113697
Value w4512(const Call& c) { (void)c;   const Value roof4_36338 = c.fn->held_()[0]; const double H6_36852 = num(c.fn->held_()[1]); Box* run9_36853 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top2_36839 = c.fn->held_()[3]; const double dz_36843 = num(c.fn->held_()[4]); Box* best2_36854 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end_36855 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_36862 = c[0]; Value i_36863 = c[1]; 
(void)(run9_36853->v = (truthy(({ const Value t71053 = ({ const Value t71052 = t_36862; !truthy(t71052) ? t71052 : Value(less(t_36862, add(roof4_36338, Value(((H6_36852 - num(roof4_36338)) * 0.55))), 1)); }); !truthy(t71053) ? t71053 : Value((!truthy(run9_36853->v) || (std::fabs((num(t_36862) - num(element(top2_36839, (num(i_36863) - 1.0))))) < 9.0))); })) ? add(run9_36853->v, Value(dz_36843)) : Value(0.0)));
if (({ Value t71054 = run9_36853->v; less(t71054, best2_36854->v, 1); })) {
{
(void)(best2_36854->v = run9_36853->v);
(void)(end_36855->v = i_36863);
}
}
return undefined;
}
// out_ 113717
Value w4513(const Call& c) { (void)c;     Value a2_36873 = c[0]; Value b_36874 = c[1]; Value d_36875 = c[2]; Value n4_36876 = c[3]; 
Value e_36877 = ({ const Value t71055 = b_36874; ({ const Value t71056[] = {Value(function(w4514, "", 2, {a2_36873}, 2))}; invoke(t71055, NM(16), SITE(43887), t71056, uint32_t(1)); }); }); Value f3_36878 = ({ const Value t71057 = d_36875; ({ const Value t71058[] = {Value(function(w4515, "", 2, {a2_36873}, 2))}; invoke(t71057, NM(16), SITE(43888), t71058, uint32_t(1)); }); });
return Value((({ double t71072 = ({ double t71067 = ({ double t71062 = ({ double t71061 = ({ Value t71059 = element(e_36877, 1.0); (num(t71059) * num(element(f3_36878, 2.0))); }); (t71061 - ({ Value t71060 = element(e_36877, 2.0); (num(t71060) * num(element(f3_36878, 1.0))); })); }); (t71062 * num(element(n4_36876, 0.0))); }); (t71067 + ({ double t71066 = ({ double t71065 = ({ Value t71063 = element(e_36877, 2.0); (num(t71063) * num(element(f3_36878, 0.0))); }); (t71065 - ({ Value t71064 = element(e_36877, 0.0); (num(t71064) * num(element(f3_36878, 2.0))); })); }); (t71066 * num(element(n4_36876, 1.0))); })); }); (t71072 + ({ double t71071 = ({ double t71070 = ({ Value t71068 = element(e_36877, 0.0); (num(t71068) * num(element(f3_36878, 1.0))); }); (t71070 - ({ Value t71069 = element(e_36877, 1.0); (num(t71069) * num(element(f3_36878, 0.0))); })); }); (t71071 * num(element(n4_36876, 2.0))); })); }) >= 0.0));
}
// function 131804
Value w4645(const Call& c) { (void)c;      
return Value(1.0);
}
// function 146547
Value w4794(const Call& c) { (void)c;   const Value x_38487 = c.fn->held_()[0];  Value l2_38503 = c[0]; 
return get(({ const Value t74481 = x_38487; ({ const Value t74482[] = {l2_38503}; invoke(t74481, NM(26), SITE(45832), t74482, uint32_t(1)); }); }), NM(27), SITE(45833));
}
// function 151421
Value w4920(const Call& c) { Globals& G = *now_; (void)c;   Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_38957 = c[0]; 
return ({ const Value t75512[] = {get(({ Value t75513 = G.KITS_90; element(t75513, get(e2_38957, NM(135), SITE(46910))); }), NM(140), SITE(46911))}; call(cap4_38586->v, undefined, t75512, uint32_t(1)); });
}
// stepOf 151423
Value w4925(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38962 = c[0]; 
return ({ const Value t75525 = get(c2_38962, NM(449), SITE(46926)); !truthy(t75525) ? t75525 : ({ const Value t75523 = get(({ Value t75522 = G.KITS_90; element(t75522, get(get(c2_38962, NM(449), SITE(46927)), NM(135), SITE(46928))); }), NM(626), SITE(46929)); ({ const Value t75524[] = {Value(function(w4926, "", 1, {c2_38962}, 2))}; invoke(t75523, NM(355), SITE(46930), t75524, uint32_t(1)); }); }); });
}
// out8 153197
Value f5020(Value s2_39293, Value id_39294, Value trip3_39295) { Globals& G = *now_; 
Value j_39296 = (!looseEqual(get(trip3_39295, NM(1914), SITE(47677)), null) ? ({ const Value t76371 = get(s2_39293, NM(412), SITE(47675)); ({ const Value t76372[] = {Value(function(w5021, "", 1, {trip3_39295}, 2))}; invoke(t76371, NM(355), SITE(47676), t76372, uint32_t(1)); }); }) : null); bool theirs_39297 = equal(({ Value t76374; t76374 = ({ const Value t76375 = j_39296; if (t76375.none()) goto L76373; get(t76375, NM(135), SITE(47678)); }); L76373: t76374; }), TX(2525)); Value c2_39298 = (theirs_39297 ? get(j_39296, NM(930), SITE(47679)) : ({ const Value t76376[] = {s2_39293, id_39294}; call(G.own7_4714, undefined, t76376, uint32_t(2)); })); double far7_39299 = Jmax(0.0, ({ const double t76377 = num(get(trip3_39295, NM(1500), SITE(47680))); truthy(t76377) ? t76377 : 0.0; }));
(void)({ const Value t76378[] = {({ const Value t76381 = c2_39298; !truthy(t76381) ? t76381 : ({ const bool t76380 = theirs_39297; t76380 ? Value(t76380) : ({ const Value t76379[] = {s2_39293, c2_39298}; call(G.ready6_4711, undefined, t76379, uint32_t(2)); }); }); }), TX(3093)}; call(G.need2_4786, undefined, t76378, uint32_t(2)); });
Value did_39300 = ({ const Value t76384 = ({ const Value t76382 = G.ROADDO_4740; ({ const Value t76383[] = {Value(function(w5022, "", 1, {}, 2))}; invoke(t76382, NM(16), SITE(47681), t76383, uint32_t(1)); }); }); ({ const Value t76385[] = {Value(function(w5023, "", 1, {trip3_39295}, 2))}; invoke(t76384, NM(52), SITE(47682), t76385, uint32_t(1)); }); }); Value at14_39301 = ({ const Value t76390 = get(trip3_39295, NM(1447), SITE(47683)); !truthy(t76390) ? t76390 : ({ Value t76387; t76387 = ({ const Value t76389 = ({ Value t76388 = G.LAND_4744; element(t76388, get(trip3_39295, NM(1447), SITE(47684))); }); if (t76389.none()) goto L76386; get(t76389, NM(1447), SITE(47685)); }); L76386: t76387; }); }); Value land_39302 = ({ const Value t76391[] = {(truthy(at14_39301) ? get(trip3_39295, NM(1447), SITE(47686)) : get(trip3_39295, NM(78), SITE(47687)))}; call(G.landOf3_4746, undefined, t76391, uint32_t(1)); }); Value price2_39303 = ({ const Value t76392[] = {s2_39293, land_39302}; call(G.fuelPrice_4747, undefined, t76392, uint32_t(2)); }); bool there2_39304 = (!!truthy(at14_39301) && (far7_39299 >= 6.0)); Value done2_39305 = ({ const Value t76393 = j_39296; !truthy(t76393) ? t76393 : Value(less(Value(far7_39299), get(j_39296, NM(1500), SITE(47688)), 3)); }); bool short2_39306 = (far7_39299 < 2.0); Value feel0_39307 = ({ const Value t76394 = get(c2_39298, NM(1972), SITE(47689)); truthy(t76394) ? t76394 : Value(0.0); }); Value start3_39308 = f5112(s2_39293, c2_39298); double w0_39309 = f4983(c2_39298); Value odo0_39310 = ({ const Value t76395 = get(c2_39298, NM(1932), SITE(47690)); truthy(t76395) ? t76395 : Value(0.0); });
if (!short2_39306) {
{
(void)({ const Value t76396[] = {Value(less(get(s2_39293, NM(1957), SITE(47691)), Value(0.0), 1)), TX(2925)}; call(G.need2_4786, undefined, t76396, uint32_t(2)); });
(void)({ const Value t76397[] = {s2_39293}; call(G.evening_4788, undefined, t76397, uint32_t(1)); });
}
}
double pump_39311 = (Jmax(0.0, ({ const double t76398 = num(get(trip3_39295, NM(2068), SITE(47692))); truthy(t76398) ? t76398 : 0.0; })) * num(price2_39303)); double rate_39312 = (num(({ const Value t76399[] = {(((far7_39299 > 1.0) && less(get(trip3_39295, NM(2069), SITE(47695)), Value(0.0), 1)) ? Value(((num(get(trip3_39295, NM(2069), SITE(47693))) / far7_39299) * 100.0)) : ({ const Value t76400[] = {get(c2_39298, NM(110), SITE(47694))}; call(G.thirst_4748, undefined, t76400, uint32_t(1)); })), Value((0.8 * num(({ const Value t76401[] = {get(c2_39298, NM(110), SITE(47696))}; call(G.thirst_4748, undefined, t76401, uint32_t(1)); })))), Value((1.5 * num(({ const Value t76402[] = {get(c2_39298, NM(110), SITE(47697))}; call(G.thirst_4748, undefined, t76402, uint32_t(1)); }))))}; call(G.clamp29_4595, undefined, t76399, uint32_t(3)); })) / 100.0);
Value way3_39313 = (short2_39306 ? Value(far7_39299) : (there2_39304 ? Value((num(get(at14_39301, NM(1500), SITE(47698))) * 2.0)) : (truthy(done2_39305) ? get(j_39296, NM(2059), SITE(47699)) : ({ const Value t76403[] = {Value(far7_39299)}; call(G.wayOf_4751, undefined, t76403, uint32_t(1)); })))); double rest5_39314 = Jmax(0.0, (num(way3_39313) - far7_39299)); double bill_39315 = 0.0;
if (!truthy(({ const bool t76404 = theirs_39297; !t76404 ? Value(t76404) : done2_39305; }))) {
{
double room8_39329 = Jmax(0.0, (num(get(s2_39293, NM(885), SITE(47700))) - pump_39311)); double cost_39330 = ((rest5_39314 * rate_39312) * num(price2_39303));
if ((cost_39330 > room8_39329)) {
(void)(rest5_39314 = std::floor((room8_39329 / (rate_39312 * num(price2_39303)))));
}
(void)(way3_39313 = Value((far7_39299 + rest5_39314)));
(void)(bill_39315 = Jround((pump_39311 + ((rest5_39314 * rate_39312) * num(price2_39303)))));
if (truthy(bill_39315)) {
(void)f4979(s2_39293, Value((-bill_39315)), TX(40));
}
}
}
if ((!looseEqual(get(trip3_39295, NM(518), SITE(47701)), null) && !theirs_39297)) {
(void)({ const double t76406 = Jmax(0.0, num(({ const Value t76405[] = {Value(num(get(trip3_39295, NM(518), SITE(47702))))}; call(G.r2_4596, undefined, t76405, uint32_t(1)); }))); set(c2_39298, NM(441), Value(t76406), SITE(47703)); t76406; });
}
double k_39317 = ({ double t76409 = ({ Value t76407 = way3_39313; (num(t76407) / G.EVENINGKM_4749); }); (t76409 * num(({ Value t76408 = G.LEVELWEAR_4650; element(t76408, get(s2_39293, NM(422), SITE(47704))); }))); });
(void)f5025(TX(1110), ({ double t76416 = ({ double t76414 = ({ double t76412 = ((0.16 * k_39317) * num(({ const Value t76410[] = {c2_39298, TX(2751)}; call(G.wearOf_4682, undefined, t76410, uint32_t(2)); }))); (t76412 * num(({ const Value t76411[] = {c2_39298}; call(G.mixWear_4695, undefined, t76411, uint32_t(1)); }))); }); (t76414 * num(({ const Value t76413 = get(c2_39298, NM(1919), SITE(47705)); truthy(t76413) ? t76413 : Value(1.0); }))); }); (t76416 * num(({ const Value t76415[] = {c2_39298}; call(G.spare3_4735, undefined, t76415, uint32_t(1)); }))); }), c2_39298);
(void)f5025(TX(2727), ({ double t76419 = ((0.12 * k_39317) * num(({ const Value t76417[] = {c2_39298, TX(51)}; call(G.wearOf_4682, undefined, t76417, uint32_t(2)); }))); (t76419 * num(({ const Value t76418[] = {c2_39298}; call(G.spare3_4735, undefined, t76418, uint32_t(1)); }))); }), c2_39298);
(void)f5025(TX(2728), (0.2 * k_39317), c2_39298);
if (truthy(get(({ Value t76420 = G.CARS4_4610; element(t76420, get(c2_39298, NM(110), SITE(47706))); }), NM(1917), SITE(47707)))) {
(void)f5025(TX(2726), (0.15 * k_39317), c2_39298);
}
(void)({ const double t76422 = Jmax(0.0, ({ Value t76421 = get(c2_39298, NM(1839), SITE(47708)); (num(t76421) - f5024(TX(1110), get(trip3_39295, NM(1839), SITE(47709)), start3_39308)); })); set(c2_39298, NM(1839), Value(t76422), SITE(47710)); t76422; });
(void)({ const double t76424 = Jmax(0.0, ({ Value t76423 = get(c2_39298, NM(1846), SITE(47711)); (num(t76423) - f5024(TX(2727), get(trip3_39295, NM(1846), SITE(47712)), start3_39308)); })); set(c2_39298, NM(1846), Value(t76424), SITE(47713)); t76424; });
if (truthy(({ const Value t76426 = get(trip3_39295, NM(1920), SITE(47714)); !truthy(t76426) ? t76426 : get(({ Value t76425 = G.CARS4_4610; element(t76425, get(c2_39298, NM(110), SITE(47715))); }), NM(1917), SITE(47716)); }))) {
(void)({ const double t76427 = 0.0; set(c2_39298, NM(1920), Value(t76427), SITE(47717)); t76427; });
}
(void)({ Value t76434 = get(c2_39298, NM(1695), SITE(47726)); ({ const double t76433 = (truthy(get(trip3_39295, NM(2070), SITE(47725))) ? 0.0 : ({ double t76432 = Jmin(num(get(get(c2_39298, NM(1695), SITE(47718)), NM(12), SITE(47719))), 1.0); Jmax(t76432, ({ double t76431 = ({ Value t76430 = get(get(c2_39298, NM(1695), SITE(47720)), NM(12), SITE(47721)); (num(t76430) - (({ Value t76429 = way3_39313; (num(t76429) / num(({ Value t76428 = G.TYREKM_4752; element(t76428, get(get(c2_39298, NM(1695), SITE(47722)), NM(56), SITE(47723))); }))); }) * 100.0)); }); (t76431 - (f5024(TX(3094), get(trip3_39295, NM(1695), SITE(47724)), start3_39308) * 0.5)); })); })); set(t76434, NM(12), Value(t76433), SITE(47727)); t76433; }); });
if (!looseEqual(get(c2_39298, NM(1932), SITE(47728)), null)) {
(void)({ const double t76436 = Jround(num(({ Value t76435 = get(c2_39298, NM(1932), SITE(47729)); add(t76435, way3_39313); }))); set(c2_39298, NM(1932), Value(t76436), SITE(47730)); t76436; });
}
Value fell_39319 = (truthy(({ const Value t76440 = ({ const bool t76439 = !theirs_39297; !t76439 ? Value(t76439) : get(c2_39298, NM(1928), SITE(47732)); }); !truthy(t76440) ? t76440 : Value((((far7_39299 > 0.05) || less(get(c2_39298, NM(1839), SITE(47733)), Value(0.0), 2)) || less(get(c2_39298, NM(1846), SITE(47734)), Value(0.0), 2))); })) ? ({ const Value t76437 = G.W7_4865; ({ const Value t76438[] = {s2_39293, c2_39298, TX(2787)}; invoke(t76437, NM(1903), SITE(47731), t76438, uint32_t(3)); }); }) : TX(2)); Value broke_39320 = (truthy(fell_39319) ? ({ const Value t76443 = get(({ Value t76441 = G.DOOMED_91; element(t76441, get(c2_39298, NM(1928), SITE(47735))); }), NM(1785), SITE(47736)); truthy(t76443) ? t76443 : get(({ Value t76442 = G.DOOMED_91; element(t76442, get(c2_39298, NM(1928), SITE(47737))); }), NM(503), SITE(47738)); }) : (less(get(c2_39298, NM(1839), SITE(47740)), Value(0.0), 2) ? TX(1110) : (less(get(c2_39298, NM(1846), SITE(47739)), Value(0.0), 2) ? TX(2727) : TX(2)))); Value lines4_39321 = Value(array()); double q2_39322 = (1.0 - std::exp(((-far7_39299) / 5.0)));
if (!short2_39306) {
{
(void)({ const Value t76444[] = {c2_39298, Value((((0.16 * q2_39322) * (0.4 + (0.1 * num(lengthOf(did_39300, SITE(47741)))))) * (there2_39304 ? 1.5 : 1.0)))}; call(G.learn_4732, undefined, t76444, uint32_t(2)); });
if (!theirs_39297) {
(void)f5000(s2_39293, c2_39298, ({ double t76445 = (1.5 * num(way3_39313)); (t76445 / G.EVENINGKM_4749); }));
}
}
}
if ((less(get(c2_39298, NM(1500), SITE(47742)), Value(800.0), 0) && !short2_39306)) {
{
double hard_39335 = ({ const double t76446 = num(get(trip3_39295, NM(1307), SITE(47743))); truthy(t76446) ? t76446 : 0.0; });
(void)({ const Value t76447 = c2_39298; const Value t76449 = get(t76447, NM(1500), SITE(47744)); const Value t76450 = add(t76449, Value(({ Value t76452 = way3_39313; (num(t76452) * num(({ const Value t76451[] = {Value((1.0 - (hard_39335 * 1.5)))}; call(G.clamp29_4595, undefined, t76451, uint32_t(1)); }))); }))); set(t76447, NM(1500), t76450, SITE(47745)); t76450; });
if ((hard_39335 > 0.5)) {
{
(void)({ const double t76453 = Jmax(5.0, (num(get(c2_39298, NM(1839), SITE(47746))) - 6.0)); set(c2_39298, NM(1839), Value(t76453), SITE(47747)); t76453; });
(void)({ const Value t76454 = lines4_39321; ({ const Value t76455[] = {TX(3095)}; invoke(t76454, NM(2), SITE(47748), t76455, uint32_t(1)); }); });
}
} else {
if (((hard_39335 < 0.12) && less(lengthOf(did_39300, SITE(47749)), Value(2.0), 1))) {
(void)({ const Value t76457 = add(({ const Value t76456 = get(c2_39298, NM(857), SITE(47750)); truthy(t76456) ? t76456 : Value(0.0); }), Value(1.0)); set(c2_39298, NM(857), t76457, SITE(47751)); t76457; });
}
}
if (less(get(c2_39298, NM(1500), SITE(47752)), Value(800.0), 3)) {
{
(void)({ const double t76458 = 9999.0; set(c2_39298, NM(1500), Value(t76458), SITE(47753)); t76458; });
if (less(get(c2_39298, NM(857), SITE(47754)), Value(1.0), 1)) {
{
(void)({ const double t76460 = Jmin(num(({ const Value t76459 = get(c2_39298, NM(1919), SITE(47755)); truthy(t76459) ? t76459 : Value(1.0); })), 0.9); set(c2_39298, NM(1919), Value(t76460), SITE(47756)); t76460; });
(void)({ const Value t76461 = lines4_39321; ({ const Value t76462[] = {TX(3096)}; invoke(t76461, NM(2), SITE(47757), t76462, uint32_t(1)); }); });
}
} else {
(void)({ const Value t76463 = lines4_39321; ({ const Value t76464[] = {TX(3097)}; invoke(t76463, NM(2), SITE(47758), t76464, uint32_t(1)); }); });
}
(void)({ const double t76465 = 0.0; set(c2_39298, NM(857), Value(t76465), SITE(47759)); t76465; });
}
} else {
(void)({ const Value t76466 = lines4_39321; ({ const Value t76467[] = {glue({Value(Jround((800.0 - num(get(c2_39298, NM(1500), SITE(47760)))))), TX(3098)})}; invoke(t76466, NM(2), SITE(47761), t76467, uint32_t(1)); }); });
}
}
}
Value news_39323 = Value(array());
if ((!theirs_39297 && !short2_39306)) {
for (Walk t76468(get(c2_39298, NM(1911), SITE(47762))); t76468.next();) { Value x_39336 = t76468.now();
{
if (truthy(({ const Value t76470 = get(x_39336, NM(1876), SITE(47763)); truthy(t76470) ? t76470 : Value(!truthy(({ const Value t76469[] = {c2_39298, x_39336}; call(G.plain10_4741, undefined, t76469, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_39337 = ({ const Value t76472 = get(({ Value t76471 = G.FAULTS_4632; element(t76471, get(x_39336, NM(181), SITE(47764))); }), NM(907), SITE(47765)); ({ const Value t76473[] = {Value(function(w5026, "", 1, {did_39300}, 2))}; invoke(t76472, NM(55), SITE(47766), t76473, uint32_t(1)); }); }); Value was_39338 = get(x_39336, NM(1895), SITE(47767));
if (truthy(shown3_39337)) {
{
(void)({ const bool t76474 = true; set(x_39336, NM(1895), Value(t76474), SITE(47768)); t76474; });
(void)({ const Value t76478 = ({ const Value t76475[] = {({ Value t76477 = ({ const Value t76476 = get(x_39336, NM(115), SITE(47769)); truthy(t76476) ? t76476 : Value(0.0); }); add(t76477, Value((less(get(c2_39298, NM(1972), SITE(47771)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_39298, NM(1972), SITE(47770)))) / 100.0)) * Jmin(1.0, (q2_39322 * 1.3)))))); })}; call(G.r2_4596, undefined, t76475, uint32_t(1)); }); set(x_39336, NM(115), t76478, SITE(47772)); t76478; });
if (less(get(x_39336, NM(115), SITE(47773)), Value(1.0), 3)) {
{
(void)({ const bool t76479 = true; set(x_39336, NM(1876), Value(t76479), SITE(47774)); t76479; });
(void)({ const Value t76480 = news_39323; ({ const Value t76481[] = {made(SHAPE(770), {({ const Value t76482[] = {s2_39293, c2_39298, x_39336}; call(G.spell2_4743, undefined, t76482, uint32_t(3)); }), Value(1.0)})}; invoke(t76480, NM(2), SITE(47775), t76481, uint32_t(1)); }); });
}
} else {
if (!truthy(was_39338)) {
(void)({ const Value t76483 = news_39323; ({ const Value t76484[] = {made(SHAPE(771), {get(({ const Value t76485[] = {get(x_39336, NM(181), SITE(47776)), get(c2_39298, NM(110), SITE(47777))}; call(G.faultOf_4642, undefined, t76485, uint32_t(2)); }), NM(128), SITE(47778))})}; invoke(t76483, NM(2), SITE(47779), t76484, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_39338) && !truthy(get(x_39336, NM(2072), SITE(47780)))) && less(get(c2_39298, NM(1972), SITE(47781)), Value(20.0), 3))) {
{
(void)({ const bool t76486 = true; set(x_39336, NM(2072), Value(t76486), SITE(47782)); t76486; });
(void)({ const Value t76487 = news_39323; ({ const Value t76488[] = {made(SHAPE(771), {get(({ const Value t76489[] = {get(x_39336, NM(181), SITE(47783)), get(c2_39298, NM(110), SITE(47784))}; call(G.faultOf_4642, undefined, t76489, uint32_t(2)); }), NM(2073), SITE(47785))})}; invoke(t76487, NM(2), SITE(47786), t76488, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t76494 = ({ const bool t76492 = ((((!theirs_39297 && !truthy(broke_39320)) && less(get(c2_39298, NM(1500), SITE(47787)), Value(800.0), 3)) && less(get(c2_39298, NM(1972), SITE(47788)), Value(20.0), 3)) && (far7_39299 >= 5.0)); !t76492 ? Value(t76492) : ({ const Value t76490 = did_39300; ({ const Value t76491[] = {TX(3099)}; invoke(t76490, NM(277), SITE(47789), t76491, uint32_t(1)); }); }); }); !truthy(t76494) ? t76494 : Value(less(({ const Value t76493 = get(c2_39298, NM(1056), SITE(47790)); truthy(t76493) ? t76493 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t76496 = add(({ const Value t76495 = get(c2_39298, NM(1056), SITE(47791)); truthy(t76495) ? t76495 : Value(0.0); }), Value(1.0)); set(c2_39298, NM(1056), t76496, SITE(47792)); t76496; });
(void)({ const Value t76497 = lines4_39321; ({ const Value t76498[] = {glue({TX(3100), ({ const Value t76499[] = {Value(({ Value t76501 = element(get(({ Value t76500 = G.T3_4615; element(t76500, get(c2_39298, NM(110), SITE(47793))); }), NM(1860), SITE(47794)), 2.0); (num(t76501) * G.TRIM2_4734); })), Value(2.0)}; call(G.sec5_4601, undefined, t76499, uint32_t(2)); }), TX(2683), (less(get(c2_39298, NM(1056), SITE(47795)), Value(2.0), 1) ? TX(3101) : TX(2801))})}; invoke(t76497, NM(2), SITE(47796), t76498, uint32_t(1)); }); });
}
}
Value deed_39324 = null;
if ((there2_39304 && !truthy(broke_39320))) {
{
(void)({ Value t76504 = get(s2_39293, NM(1925), SITE(47799)); ({ const Value t76503 = made(SHAPE(772), {({ const Value t76502[] = {s2_39293}; call(G.stamp2_4713, undefined, t76502, uint32_t(1)); }), get(trip3_39295, NM(1447), SITE(47797)), get(c2_39298, NM(49), SITE(47798))}); set(t76504, NM(2074), t76503, SITE(47800)); t76503; }); });
(void)(deed_39324 = made(SHAPE(773), {Value(true), glue({TX(3102), get(at14_39301, NM(64), SITE(47801)), TX(3103)})}));
(void)({ const Value t76505[] = {s2_39293, glue({({ const Value t76506[] = {get(c2_39298, NM(110), SITE(47802)), TX(3104), TX(3105)}; call(G.by2_4627, undefined, t76506, uint32_t(3)); }), TX(197), ({ const Value t76507[] = {get(c2_39298, NM(110), SITE(47803))}; call(G.the_4620, undefined, t76507, uint32_t(1)); }), TX(2829), get(at14_39301, NM(64), SITE(47804)), TX(2680), get(at14_39301, NM(1500), SITE(47805)), TX(3106), (equal(get(({ Value t76508 = G.CARS4_4610; element(t76508, get(c2_39298, NM(110), SITE(47806))); }), NM(56), SITE(47807)), TX(1226)) ? TX(3107) : TX(1422)), TX(3108)})}; call(G.note_4676, undefined, t76505, uint32_t(2)); });
}
} else {
if (truthy(at14_39301)) {
(void)(deed_39324 = made(SHAPE(773), {Value(false), TX(3109)}));
}
}
if (truthy(j_39296)) {
{
(void)({ const Value t76511 = ({ const Value t76509 = get(s2_39293, NM(412), SITE(47808)); ({ const Value t76510[] = {Value(function(w5027, "", 1, {j_39296}, 2))}; invoke(t76509, NM(52), SITE(47809), t76510, uint32_t(1)); }); }); set(s2_39293, NM(412), t76511, SITE(47810)); t76511; });
if (truthy(({ const Value t76512 = done2_39305; !truthy(t76512) ? t76512 : Value(!truthy(broke_39320)); }))) {
{
double hurt_39341 = f5024(TX(1110), get(trip3_39295, NM(1839), SITE(47811)), start3_39308); double lost2_39342 = ((theirs_39297 && (hurt_39341 > 5.0)) ? Jround(({ Value t76514 = get(c2_39298, NM(2027), SITE(47812)); Jmin(num(t76514), (((hurt_39341 / 100.0) * num(get(({ Value t76513 = G.CARS4_4610; element(t76513, get(c2_39298, NM(110), SITE(47813))); }), NM(1915), SITE(47814)))) * 0.5)); })) : 0.0);
(void)f4979(s2_39293, get(j_39296, NM(863), SITE(47815)), TX(3110));
(void)({ const Value t76515[] = {s2_39293, Value(0.6)}; call(G.known2_4680, undefined, t76515, uint32_t(2)); });
(void)({ const Value t76517 = add(({ const Value t76516 = get(s2_39293, NM(2075), SITE(47816)); truthy(t76516) ? t76516 : Value(0.0); }), Value(1.0)); set(s2_39293, NM(2075), t76517, SITE(47817)); t76517; });
if (equal(get(s2_39293, NM(2075), SITE(47818)), Value(1.0))) {
(void)({ const Value t76518 = lines4_39321; ({ const Value t76519[] = {TX(3111)}; invoke(t76518, NM(2), SITE(47819), t76519, uint32_t(1)); }); });
}
if (equal(get(s2_39293, NM(2075), SITE(47820)), Value(4.0))) {
(void)({ const Value t76520 = lines4_39321; ({ const Value t76521[] = {TX(3112)}; invoke(t76520, NM(2), SITE(47821), t76521, uint32_t(1)); }); });
}
if ((lost2_39342 > 20.0)) {
{
(void)f4979(s2_39293, Value((-lost2_39342)), TX(3113));
(void)({ const Value t76522 = lines4_39321; ({ const Value t76523[] = {glue({TX(3114), ({ const Value t76524[] = {Value(lost2_39342)}; call(G.money_4599, undefined, t76524, uint32_t(1)); }), TX(2801)})}; invoke(t76522, NM(2), SITE(47822), t76523, uint32_t(1)); }); });
}
}
if (truthy(get(j_39296, NM(1756), SITE(47823)))) {
{
Value m3_39343 = ({ Value t76525 = get(s2_39293, NM(1950), SITE(47824)); element(t76525, get(j_39296, NM(1756), SITE(47825))); });
(void)({ const double t76526 = Jmax(0.0, (num(get(m3_39343, NM(2041), SITE(47826))) - 1.0)); set(m3_39343, NM(2041), Value(t76526), SITE(47827)); t76526; });
if (truthy(({ const Value t76527[] = {s2_39293, Value(0.25)}; call(G.hit_4606, undefined, t76527, uint32_t(2)); }))) {
{
(void)({ const bool t76528 = true; set(m3_39343, NM(2044), Value(t76528), SITE(47828)); t76528; });
(void)({ const Value t76529 = lines4_39321; ({ const Value t76530[] = {glue({get(({ Value t76531 = G.RIVALS_4663; element(t76531, get(j_39296, NM(1756), SITE(47829))); }), NM(115), SITE(47830)), TX(3115)})}; invoke(t76529, NM(2), SITE(47831), t76530, uint32_t(1)); }); });
}
}
}
}
(void)(deed_39324 = made(SHAPE(773), {Value(true), glue({TX(3116), ({ const Value t76532[] = {get(j_39296, NM(863), SITE(47832))}; call(G.money_4599, undefined, t76532, uint32_t(1)); }), TX(2801)})}));
(void)({ const Value t76533[] = {s2_39293, (theirs_39297 ? ({ const Value t76534[] = {s2_39293, TX(3117), listed({glue({TX(3118), ({ const Value t76535[] = {get(c2_39298, NM(110), SITE(47833))}; call(G.a_4628, undefined, t76535, uint32_t(1)); }), TX(3119), ({ const Value t76536[] = {get(j_39296, NM(863), SITE(47834))}; call(G.money_4599, undefined, t76536, uint32_t(1)); }), TX(3120)}), glue({get(j_39296, NM(909), SITE(47835)), TX(3121), ({ const Value t76537[] = {get(c2_39298, NM(110), SITE(47836))}; call(G.a_4628, undefined, t76537, uint32_t(1)); }), TX(3122), get(j_39296, NM(2059), SITE(47837)), TX(3123), ({ const Value t76538[] = {get(j_39296, NM(863), SITE(47838))}; call(G.money_4599, undefined, t76538, uint32_t(1)); }), TX(3124)}), glue({TX(3125), ({ const Value t76539[] = {get(c2_39298, NM(110), SITE(47839))}; call(G.a_4628, undefined, t76539, uint32_t(1)); }), TX(3126), ({ const Value t76540[] = {get(j_39296, NM(863), SITE(47840))}; call(G.money_4599, undefined, t76540, uint32_t(1)); }), TX(3127)})})}; call(G.say2_4608, undefined, t76534, uint32_t(3)); }) : ({ const Value t76541[] = {s2_39293, TX(3128), listed({glue({TX(3129), get(j_39296, NM(85), SITE(47841)), TX(3122), get(({ Value t76542 = G.RIVALS_4663; element(t76542, get(j_39296, NM(1756), SITE(47842))); }), NM(115), SITE(47843)), TX(2762), ({ const Value t76543[] = {get(j_39296, NM(863), SITE(47844))}; call(G.money_4599, undefined, t76543, uint32_t(1)); }), TX(3130)}), glue({({ const Value t76544[] = {get(j_39296, NM(85), SITE(47845))}; call(G.cap3_4673, undefined, t76544, uint32_t(1)); }), TX(197), ({ const Value t76547 = ({ Value t76546 = made(SHAPE(774), {TX(3131), TX(3132)}); element(t76546, ({ const Value t76545[] = {get(c2_39298, NM(110), SITE(47846))}; call(G.kindOf6_4623, undefined, t76545, uint32_t(1)); })); }); truthy(t76547) ? t76547 : TX(3133); }), TX(2680), get(j_39296, NM(2059), SITE(47847)), TX(3123), ({ const Value t76548[] = {get(j_39296, NM(863), SITE(47848))}; call(G.money_4599, undefined, t76548, uint32_t(1)); }), TX(3134), get(({ Value t76549 = G.RIVALS_4663; element(t76549, get(j_39296, NM(1756), SITE(47849))); }), NM(115), SITE(47850)), TX(2801)})})}; call(G.say2_4608, undefined, t76541, uint32_t(3)); })), TX(2786)}; call(G.note_4676, undefined, t76533, uint32_t(3)); });
}
} else {
{
(void)({ const Value t76550[] = {s2_39293, Value((-1.5))}; call(G.known2_4680, undefined, t76550, uint32_t(2)); });
(void)({ const double t76552 = Jmax(0.0, (num(({ const Value t76551 = get(s2_39293, NM(2075), SITE(47851)); truthy(t76551) ? t76551 : Value(0.0); })) - 3.0)); set(s2_39293, NM(2075), Value(t76552), SITE(47852)); t76552; });
(void)(deed_39324 = made(SHAPE(773), {Value(false), glue({(theirs_39297 ? TX(3135) : glue({get(({ Value t76553 = G.RIVALS_4663; element(t76553, get(j_39296, NM(1756), SITE(47853))); }), NM(115), SITE(47854)), TX(3136)})), TX(3137)})}));
if (truthy(({ const bool t76554 = theirs_39297; !t76554 ? Value(t76554) : broke_39320; }))) {
{
double b_39344 = Jround(num(get(c2_39298, NM(2027), SITE(47855))));
(void)f4979(s2_39293, Value((-b_39344)), TX(3113));
(void)({ const Value t76555 = lines4_39321; ({ const Value t76556[] = {glue({TX(2935), broke_39320, TX(3138), ({ const Value t76557[] = {Value(b_39344)}; call(G.money_4599, undefined, t76557, uint32_t(1)); }), TX(3139)})}; invoke(t76555, NM(2), SITE(47856), t76556, uint32_t(1)); }); });
}
}
(void)({ const Value t76558[] = {s2_39293, (theirs_39297 ? glue({TX(3140), ({ const Value t76559[] = {get(c2_39298, NM(110), SITE(47857))}; call(G.a_4628, undefined, t76559, uint32_t(1)); }), TX(3141)}) : glue({get(({ Value t76560 = G.RIVALS_4663; element(t76560, get(j_39296, NM(1756), SITE(47858))); }), NM(115), SITE(47859)), TX(3142), get(j_39296, NM(85), SITE(47860)), TX(2801)})), TX(2754)}; call(G.note_4676, undefined, t76558, uint32_t(3)); });
}
}
}
}
if ((!theirs_39297 && !short2_39306)) {
{
Value t_39345 = ({ const Value t76561 = G.W7_4865; ({ const Value t76562[] = {s2_39293, c2_39298}; invoke(t76561, NM(1125), SITE(47861), t76562, uint32_t(2)); }); });
if (truthy(t_39345)) {
(void)({ const Value t76563 = lines4_39321; ({ const Value t76564[] = {t_39345}; invoke(t76563, NM(2), SITE(47862), t76564, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t76565 = broke_39320; !truthy(t76565) ? t76565 : Value(!theirs_39297); }))) {
{
(void)f4979(s2_39293, Value((-G.TOW2_4659)), TX(3113));
(void)({ const Value t76566 = lines4_39321; ({ const Value t76567[] = {glue({({ const Value t76568 = fell_39319; truthy(t76568) ? t76568 : glue({TX(2935), broke_39320, TX(3143)}); }), TX(3144), ({ const Value t76569[] = {Value(G.TOW2_4659)}; call(G.money_4599, undefined, t76569, uint32_t(1)); }), TX(2801)})}; invoke(t76566, NM(2), SITE(47863), t76567, uint32_t(1)); }); });
if (!truthy(fell_39319)) {
(void)({ const Value t76570[] = {s2_39293, glue({TX(2935), broke_39320, TX(2744), ({ const Value t76571[] = {get(c2_39298, NM(110), SITE(47864))}; call(G.the_4620, undefined, t76571, uint32_t(1)); }), TX(3145), ({ const Value t76572[] = {Value(G.TOW2_4659)}; call(G.money_4599, undefined, t76572, uint32_t(1)); }), TX(3146)}), TX(2754)}; call(G.note_4676, undefined, t76570, uint32_t(3)); });
}
}
}
bool dog3_39325 = less(get(get(s2_39293, NM(1925), SITE(47865)), NM(2076), SITE(47866)), Value(0.0), 1);
if ((((!truthy(j_39296) && !truthy(broke_39320)) && !short2_39306) && !truthy(at14_39301))) {
{
Value named_39346 = ({ const Value t76573 = news_39323; ({ const Value t76574[] = {Value(function(w5028, "", 1, {}, 2))}; invoke(t76573, NM(355), SITE(47867), t76574, uint32_t(1)); }); });
if (truthy(named_39346)) {
(void)({ const Value t76575[] = {s2_39293, glue({({ const Value t76576[] = {get(c2_39298, NM(110), SITE(47868)), TX(3104), TX(3105)}; call(G.by2_4627, undefined, t76576, uint32_t(3)); }), TX(197), Value(Jround(num(way3_39313))), TX(3147), get(named_39346, NM(122), SITE(47869))}), TX(2786)}; call(G.note_4676, undefined, t76575, uint32_t(3)); });
} else {
if (truthy(({ const Value t76577[] = {s2_39293, Value(0.4)}; call(G.hit_4606, undefined, t76577, uint32_t(2)); }))) {
(void)({ const Value t76578[] = {s2_39293, ({ const Value t76579[] = {s2_39293, TX(2787), ({ Arr* t76580 = array(4); t76580->push(glue({TX(3148), ({ const Value t76581[] = {get(c2_39298, NM(110), SITE(47870))}; call(G.the_4620, undefined, t76581, uint32_t(1)); }), TX(3149), Value(Jround(num(way3_39313))), TX(3150)})); t76580->push(glue({Value(Jround(num(way3_39313))), TX(3151)})); t76580->push(glue({TX(3152), ({ const Value t76582[] = {get(c2_39298, NM(110), SITE(47871))}; call(G.The_4621, undefined, t76582, uint32_t(1)); }), TX(3153), ({ const Value t76583[] = {get(c2_39298, NM(110), SITE(47872)), TX(3154), TX(3155)}; call(G.by2_4627, undefined, t76583, uint32_t(3)); }), TX(2801)})); spread(t76580, ((dog3_39325 && !truthy(({ const Value t76584[] = {get(c2_39298, NM(110), SITE(47873))}; call(G.bikey_4624, undefined, t76584, uint32_t(1)); }))) ? listed({TX(3156), TX(3157)}) : Value(array()))); Value{t76580}; })}; call(G.say2_4608, undefined, t76579, uint32_t(3)); })}; call(G.note_4676, undefined, t76578, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t76586 = (((!short2_39306 && !truthy(broke_39320)) && !truthy(get(s2_39293, NM(769), SITE(47874)))) && less(get(trip3_39295, NM(2068), SITE(47875)), Value(1.0), 1)); !t76586 ? Value(t76586) : ({ const Value t76585[] = {s2_39293, Value(0.5)}; call(G.hit_4606, undefined, t76585, uint32_t(2)); }); }))) {
(void)f5008(s2_39293, c2_39298);
}
if ((((short2_39306 && !truthy(broke_39320)) && !truthy(bill_39315)) && !truthy(j_39296))) {
return undefined;
}
(void)({ const Value t76604 = made(SHAPE(775), {Value(1.0), get(c2_39298, NM(110), SITE(47876)), (truthy(({ const Value t76588 = j_39296; !truthy(t76588) ? t76588 : Value(!truthy(({ const Value t76587 = done2_39305; !truthy(t76587) ? t76587 : Value(!truthy(broke_39320)); }))); })) ? TX(3158) : (theirs_39297 ? TX(3159) : (there2_39304 ? TX(3160) : TX(3161)))), ({ const Value t76589[] = {get(s2_39293, NM(2046), SITE(47877))}; call(G.added_4677, undefined, t76589, uint32_t(1)); }), ({ const Value t76590[] = {Value(far7_39299)}; call(G.r2_4596, undefined, t76590, uint32_t(1)); }), Value(Jround(num(way3_39313))), (truthy(({ const Value t76592 = j_39296; !truthy(t76592) ? t76592 : Value(!truthy(({ const Value t76591 = done2_39305; !truthy(t76591) ? t76591 : Value(!truthy(broke_39320)); }))); })) ? get(j_39296, NM(2059), SITE(47878)) : Value(0.0)), did_39300, feel0_39307, (theirs_39297 ? null : get(c2_39298, NM(1972), SITE(47879))), news_39323, lines4_39321, deed_39324, ({ const Value t76593 = get(c2_39298, NM(1932), SITE(47880)); truthy(t76593) ? t76593 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_39309 - f4983(c2_39298))))), Value((({ Value t76596 = ({ const Value t76594[] = {c2_39298}; call(G.feelAt_4731, undefined, t76594, uint32_t(1)); }); less(t76596, ({ const Value t76595[] = {made(SHAPE(776), {feel0_39307})}; call(G.feelAt_4731, undefined, t76595, uint32_t(1)); }), 1); }) && !theirs_39297)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t76598; t76598 = ({ const Value t76603 = ({ Value t76602 = G.SITS2_4779; element(t76602, ({ Value t76600; t76600 = ({ const Value t76601 = get(s2_39293, NM(769), SITE(47881)); if (t76601.none()) goto L76599; get(t76601, NM(135), SITE(47882)); }); L76599: t76600; })); }); if (t76603.none()) goto L76597; get(t76603, NM(412), SITE(47883)); }); L76597: t76598; }), Value(1.0)))}); set(s2_39293, NM(1993), t76604, SITE(47884)); t76604; });
return undefined;
}
// function 153394
Value w5047(const Call& c) { (void)c;     Value h4_39393 = c[0]; 
return Value(less(get(h4_39393, NM(263), SITE(48026)), Value(90.0), 2));
}
// enter 154619
Value f5089(Value s2_39553, Value key7_39554, Value ref_39555, double cover3_39556) { Globals& G = *now_; 
(void)({ const Value t77255[] = {s2_39553}; call(G.free2_4787, undefined, t77255, uint32_t(1)); });
Value m3_39557 = f5084(s2_39553, key7_39554, ref_39555);
(void)({ const Value t77256[] = {Value(!truthy(get(m3_39557, NM(854), SITE(48460)))), get(m3_39557, NM(854), SITE(48461))}; call(G.need2_4786, undefined, t77256, uint32_t(2)); });
Value q2_39558 = get(m3_39557, NM(554), SITE(48462));
(void)({ const Value t77257[] = {({ const bool t77258 = !truthy(get(m3_39557, NM(2096), SITE(48463))); t77258 ? Value(t77258) : Value(cover3_39556); }), TX(3311)}; call(G.need2_4786, undefined, t77257, uint32_t(2)); });
if (truthy(({ const double t77262 = cover3_39556; !truthy(t77262) ? Value(t77262) : ({ Value t77260; t77260 = ({ const Value t77261 = get(m3_39557, NM(930), SITE(48464)); if (t77261.none()) goto L77259; get(t77261, NM(1928), SITE(48465)); }); L77259: t77260; }); }))) {
(void)({ const Value t77263[] = {TX(3312)}; call(G.stop_4785, undefined, t77263, uint32_t(1)); });
}
if (truthy(({ const Value t77265 = ({ const double t77264 = cover3_39556; !truthy(t77264) ? Value(t77264) : get(m3_39557, NM(930), SITE(48466)); }); !truthy(t77265) ? t77265 : Value(!truthy(get(get(m3_39557, NM(930), SITE(48467)), NM(1951), SITE(48468)))); }))) {
{
(void)({ const Value t77266[] = {Value(({ Value t77268 = get(s2_39553, NM(2029), SITE(48469)); less(t77268, ({ const Value t77267[] = {s2_39553}; call(G.stamp2_4713, undefined, t77267, uint32_t(1)); }), 2); })), TX(3313)}; call(G.need2_4786, undefined, t77266, uint32_t(2)); });
(void)({ const Value t77269[] = {s2_39553, ({ Value t77271 = get(m3_39557, NM(2095), SITE(48470)); add(t77271, ({ const Value t77270[] = {s2_39553, get(m3_39557, NM(930), SITE(48471))}; call(G.premiumOf_4811, undefined, t77270, uint32_t(2)); })); })}; call(G.cash_4789, undefined, t77269, uint32_t(2)); });
}
}
if (truthy(get(q2_39558, NM(910), SITE(48472)))) {
(void)({ const Value t77272[] = {Value(less(get(s2_39553, NM(64), SITE(48473)), Value(50.0), 3)), TX(3314)}; call(G.need2_4786, undefined, t77272, uint32_t(2)); });
}
if (equal(get(q2_39558, NM(263), SITE(48474)), TX(2962))) {
{
(void)({ const Value t77273[] = {s2_39553}; call(G.evening_4788, undefined, t77273, uint32_t(1)); });
(void)({ const bool t77274 = true; set(s2_39553, NM(2024), Value(t77274), SITE(48475)); t77274; });
}
} else {
(void)({ const bool t77275 = true; set(s2_39553, NM(2025), Value(t77275), SITE(48476)); t77275; });
}
Value e_39559 = ({ const Value t77298 = made(SHAPE(790), {key7_39554, get(q2_39558, NM(56), SITE(48477)), get(q2_39558, NM(64), SITE(48478)), get(q2_39558, NM(2057), SITE(48479)), get(q2_39558, NM(2092), SITE(48480)), (truthy(get(m3_39557, NM(1847), SITE(48481))) ? TX(3315) : ref_39555), get(q2_39558, NM(1337), SITE(48482)), Value(!!truthy(get(q2_39558, NM(2052), SITE(48483)))), Value(!!truthy(get(q2_39558, NM(857), SITE(48484)))), Value(!!truthy(get(q2_39558, NM(1737), SITE(48485)))), Value(!!truthy(get(q2_39558, NM(1324), SITE(48486)))), get(q2_39558, NM(962), SITE(48487)), Value(0.0), get(q2_39558, NM(2090), SITE(48488)), ({ const Value t77276 = get(q2_39558, NM(1449), SITE(48489)); truthy(t77276) ? t77276 : Value(0.0); }), ({ const Value t77277 = get(q2_39558, NM(2018), SITE(48490)); truthy(t77277) ? t77277 : Value(array()); }), ({ const Value t77278 = get(q2_39558, NM(2091), SITE(48491)); truthy(t77278) ? t77278 : Value(0.0); }), ({ const Value t77279 = get(q2_39558, NM(635), SITE(48492)); truthy(t77279) ? t77279 : Value(0.0); }), ({ const Value t77280 = get(q2_39558, NM(1434), SITE(48493)); truthy(t77280) ? t77280 : Value(1.0); }), ({ const Value t77284 = ({ Value t77282; t77282 = ({ const Value t77283 = get(m3_39557, NM(930), SITE(48494)); if (t77283.none()) goto L77281; get(t77283, NM(110), SITE(48495)); }); L77281: t77282; }); !t77284.none() ? t77284 : get(q2_39558, NM(910), SITE(48496)); }), ({ const Value t77285 = get(q2_39558, NM(1447), SITE(48497)); truthy(t77285) ? t77285 : TX(2); }), ({ const Value t77286 = get(q2_39558, NM(1745), SITE(48498)); truthy(t77286) ? t77286 : TX(2); }), Value((((equal(get(q2_39558, NM(1337), SITE(48499)), Value(2.0)) && !truthy(({ Value t77288; t77288 = ({ const Value t77289 = get(s2_39553, NM(1983), SITE(48500)); if (t77289.none()) goto L77287; get(t77289, NM(48), SITE(48501)); }); L77287: t77288; }))) && !truthy(({ const Value t77290[] = {q2_39558}; call(G.atHome_4703, undefined, t77290, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t77291 = get(q2_39558, NM(364), SITE(48502)); truthy(t77291) ? t77291 : TX(2); }), f5074(s2_39553, q2_39558), (truthy(get(m3_39557, NM(930), SITE(48507))) ? ({ const Value t77293 = ({ Value t77292 = get(get(s2_39553, NM(1912), SITE(48503)), NM(2006), SITE(48504)); element(t77292, get(get(m3_39557, NM(930), SITE(48505)), NM(110), SITE(48506))); }); !t77293.none() ? t77293 : Value(99.0); }) : Value(99.0)), TX(3316), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_39554, TX(3278)) || equal(get(q2_39558, NM(56), SITE(48508)), TX(3229)))), ({ const Value t77297 = ({ Value t77295; t77295 = ({ const Value t77296 = get(m3_39557, NM(1847), SITE(48509)); if (t77296.none()) goto L77294; get(t77296, NM(60), SITE(48510)); }); L77294: t77295; }); truthy(t77297) ? t77297 : Value(0.0); }), Value(0.0)}); set(s2_39553, NM(2034), t77298, SITE(48511)); t77298; });
if (truthy(get(m3_39557, NM(1847), SITE(48512)))) {
{
(void)({ const Value t77299 = get(m3_39557, NM(930), SITE(48513)); set(e_39559, NM(910), t77299, SITE(48514)); t77299; });
(void)({ const Value t77300 = get(get(m3_39557, NM(1847), SITE(48515)), NM(1756), SITE(48516)); set(e_39559, NM(957), t77300, SITE(48517)); t77300; });
(void)({ const Value t77301 = Value(array()); set(s2_39553, NM(2032), t77301, SITE(48518)); t77301; });
}
}
if (truthy(get(q2_39558, NM(910), SITE(48519)))) {
{
(void)({ const Value t77304 = ({ Obj* t77302 = object(3); copyInto(t77302, ({ const Value t77303[] = {s2_39553, made(SHAPE(763), {Value(0.0), Value(0.0)})}; call(G.lent_4821, undefined, t77303, uint32_t(2)); })); t77302->put(NM(110), get(q2_39558, NM(910), SITE(48520))); t77302->put(NM(1695), made(SHAPE(753), {TX(3027), Value(95.0)})); Value{t77302}; }); set(e_39559, NM(910), t77304, SITE(48521)); t77304; });
(void)({ const Value t77305 = TX(3315); set(e_39559, NM(2097), t77305, SITE(48522)); t77305; });
(void)({ const bool t77306 = true; set(e_39559, NM(1034), Value(t77306), SITE(48523)); t77306; });
}
}
Value car3_39560 = ({ const Value t77307[] = {s2_39553}; call(G.carOf_4810, undefined, t77307, uint32_t(1)); });
if (truthy(({ const bool t77308 = !truthy(get(e_39559, NM(60), SITE(48524))); !t77308 ? Value(t77308) : get(q2_39558, NM(2017), SITE(48525)); }))) {
(void)f4979(s2_39553, Value((-num(get(q2_39558, NM(2017), SITE(48526))))), TX(3317));
}
if (truthy(({ const Value t77310 = ({ const double t77309 = cover3_39556; !truthy(t77309) ? Value(t77309) : Value(!truthy(get(car3_39560, NM(1951), SITE(48527)))); }); !truthy(t77310) ? t77310 : Value(!truthy(get(e_39559, NM(910), SITE(48528)))); }))) {
{
Value p_39561 = ({ const Value t77311[] = {s2_39553, car3_39560}; call(G.premiumOf_4811, undefined, t77311, uint32_t(2)); });
(void)f4979(s2_39553, Value((-num(p_39561))), TX(3318));
(void)({ const Value t77312 = p_39561; set(e_39559, NM(847), t77312, SITE(48529)); t77312; });
(void)({ const Value t77314 = ({ const Value t77313[] = {s2_39553, car3_39560}; call(G.riskOf_4812, undefined, t77313, uint32_t(2)); }); set(e_39559, NM(94), t77314, SITE(48530)); t77314; });
(void)({ const Value t77316 = ({ const Value t77315[] = {Value((f4983(car3_39560) * 0.84))}; call(G.round52_4600, undefined, t77315, uint32_t(1)); }); set(e_39559, NM(2103), t77316, SITE(48531)); t77316; });
}
}
if (!truthy(get(e_39559, NM(910), SITE(48532)))) {
{
Value went_39562 = ({ const Value t77317[] = {s2_39553, q2_39558, car3_39560}; call(G.isThere_4818, undefined, t77317, uint32_t(3)); });
if (truthy(({ const Value t77318 = get(q2_39558, NM(2094), SITE(48533)); !truthy(t77318) ? t77318 : Value(!truthy(went_39562)); }))) {
(void)f4979(s2_39553, Value((-num(get(q2_39558, NM(2094), SITE(48534))))), TX(3306));
}
if (!truthy(went_39562)) {
(void)f4979(s2_39553, Value((-num(({ const Value t77319[] = {q2_39558, car3_39560}; call(G.tripFuel_4819, undefined, t77319, uint32_t(2)); })))), TX(40));
}
}
}
if (truthy(get(q2_39558, NM(2052), SITE(48535)))) {
{
(void)({ const Value t77324 = ({ const Value t77320[] = {({ Value t77323 = ({ const Value t77321[] = {car3_39560, get(q2_39558, NM(1337), SITE(48536)), get(e_39559, NM(364), SITE(48537))}; call(G.expected_4707, undefined, t77321, uint32_t(3)); }); add(t77323, Value((less(lengthOf(({ const Value t77322[] = {car3_39560, get(q2_39558, NM(1337), SITE(48538)), get(e_39559, NM(364), SITE(48539))}; call(G.lastRuns_4706, undefined, t77322, uint32_t(3)); }), SITE(48540)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_4596, undefined, t77320, uint32_t(1)); }); set(e_39559, NM(2053), t77324, SITE(48541)); t77324; });
if (truthy(get(q2_39558, NM(1054), SITE(48542)))) {
(void)({ const Value t77326 = ({ const Value t77325[] = {get(e_39559, NM(2053), SITE(48543)), get(q2_39558, NM(1054), SITE(48544)), get(q2_39558, NM(624), SITE(48545))}; call(G.clamp29_4595, undefined, t77325, uint32_t(3)); }); set(e_39559, NM(2053), t77326, SITE(48546)); t77326; });
}
}
}
if (equal(get(q2_39558, NM(56), SITE(48547)), TX(528))) {
{
(void)({ const Value t77331 = ({ const Value t77327[] = {s2_39553, ({ Arr* t77328 = array(2); t77328->push(TX(2880)); spread(t77328, ({ const Value t77329 = f4992(s2_39553, get(q2_39558, NM(2057), SITE(48548))); ({ const Value t77330[] = {Value(0.0), Value(15.0)}; invoke(t77329, NM(211), SITE(48549), t77330, uint32_t(2)); }); })); Value{t77328}; })}; call(G.shuffle_4607, undefined, t77327, uint32_t(2)); }); set(e_39559, NM(2100), t77331, SITE(48550)); t77331; });
for (Walk t77332(({ const Value t77333 = global(NM(50), SITE(48551)); ({ const Value t77334[] = {G.CLASSES_4646}; invoke(t77333, NM(442), SITE(48552), t77334, uint32_t(1)); }); })); t77332.next();) { Value c2_39563 = t77332.now();
if (!equal(c2_39563, get(q2_39558, NM(2057), SITE(48553)))) {
(void)({ Value t77336 = add(TX(3319), c2_39563); ({ const Value t77335 = f4998(s2_39553, c2_39563); put(e_39559, t77336, t77335); t77335; }); });
}
}
for (Walk t77337(get(e_39559, NM(2100), SITE(48554))); t77337.next();) { Value id_39564 = t77337.now();
(void)({ const Value t77338[] = {s2_39553, get(q2_39558, NM(2057), SITE(48555)), id_39564, Value(16.0)}; call(G.score_4721, undefined, t77338, uint32_t(4)); });
}
}
}
if (equal(get(q2_39558, NM(56), SITE(48556)), TX(3256))) {
{
Value l_39565 = ({ const Value t77351 = ({ const Value t77339[] = {s2_39553, ({ const Value t77349 = ({ Arr* t77340 = array(1); spread(t77340, ({ const Value t77341[] = {({ Arr* t77342 = array(3); spread(t77342, ({ const Value t77343 = global(NM(50), SITE(48557)); ({ const Value t77344[] = {G.RIVALS_4663}; invoke(t77343, NM(442), SITE(48558), t77344, uint32_t(1)); }); })); spread(t77342, ({ const Value t77345 = get(get(s2_39553, NM(1944), SITE(48559)), NM(2104), SITE(48560)); ({ const Value t77346[] = {Value(function(w5090, "", 1, {}, 2))}; invoke(t77345, NM(16), SITE(48561), t77346, uint32_t(1)); }); })); spread(t77342, ({ const Value t77347 = get(get(s2_39553, NM(1944), SITE(48562)), NM(1737), SITE(48563)); ({ const Value t77348[] = {Value(function(w5091, "", 1, {}, 2))}; invoke(t77347, NM(16), SITE(48564), t77348, uint32_t(1)); }); })); Value{t77342}; })}; construct(global(NM(454), SITE(48565)), t77341, uint32_t(1)); })); Value{t77340}; }); ({ const Value t77350[] = {Value(function(w5092, "", 1, {s2_39553}, 2))}; invoke(t77349, NM(52), SITE(48566), t77350, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t77339, uint32_t(2)); }); ({ const Value t77352[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_39558, NM(962), SITE(48567)))) - 1.0))}; invoke(t77351, NM(211), SITE(48568), t77352, uint32_t(2)); }); });
while (({ Value t77353 = lengthOf(l_39565, SITE(48569)); less(t77353, Value((Jpow(2.0, num(get(q2_39558, NM(962), SITE(48570)))) - 1.0)), 0); })) {
{
Value n3_39569 = glue({({ const Value t77354[] = {s2_39553, G.FIRST4_4666}; call(G.pick4_4604, undefined, t77354, uint32_t(2)); }), TX(197), ({ const Value t77355[] = {s2_39553, G.LAST_4667}; call(G.pick4_4604, undefined, t77355, uint32_t(2)); })});
if (truthy(({ const Value t77356 = l_39565; ({ const Value t77357[] = {n3_39569}; invoke(t77356, NM(277), SITE(48571), t77357, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t77358 = l_39565; ({ const Value t77359[] = {n3_39569}; invoke(t77358, NM(2), SITE(48572), t77359, uint32_t(1)); }); });
(void)({ Value t77370 = ({ const Value t77368 = e_39559; Value t77367 = get(t77368, NM(1399), SITE(48576)); if (!truthy(t77367)) { t77367 = Value(object()); set(t77368, NM(1399), t77367, SITE(48577)); } t77367; }); ({ const Value t77369 = made(SHAPE(791), {n3_39569, ({ const Value t77360[] = {s2_39553, ({ const Value t77361 = get(G.LOCALCARS_4668, NM(2104), SITE(48573)); ({ const Value t77362[] = {get(G.LOCALCARS_4668, NM(1737), SITE(48574))}; invoke(t77361, NM(386), SITE(48575), t77362, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t77360, uint32_t(2)); }), ({ const Value t77363[] = {({ const Value t77364[] = {s2_39553, Value(0.05), Value(0.1)}; call(G.between5_4605, undefined, t77364, uint32_t(3)); })}; call(G.r3_4597, undefined, t77363, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t77365[] = {({ const Value t77366[] = {s2_39553, Value(0.99), Value(1.03)}; call(G.between5_4605, undefined, t77366, uint32_t(3)); })}; call(G.r3_4597, undefined, t77365, uint32_t(1)); }), Value(0.01)}); put(t77370, n3_39569, t77369); t77369; }); });
}
}
(void)({ const Value t77373 = ({ const Value t77371[] = {s2_39553, ({ Arr* t77372 = array(2); t77372->push(TX(2880)); spread(t77372, l_39565); Value{t77372}; })}; call(G.shuffle_4607, undefined, t77371, uint32_t(2)); }); set(e_39559, NM(2100), t77373, SITE(48578)); t77373; });
}
}
if (equal(get(q2_39558, NM(193), SITE(48579)), TX(3227))) {
(void)({ const Value t77380 = ({ Arr* t77374 = array(2); t77374->push(TX(2880)); spread(t77374, ({ const Value t77378 = ({ const Value t77376 = ({ const Value t77375[] = {s2_39553, get(get(s2_39553, NM(1944), SITE(48580)), NM(2105), SITE(48581))}; call(G.shuffle_4607, undefined, t77375, uint32_t(2)); }); ({ const Value t77377[] = {Value(0.0), Value(3.0)}; invoke(t77376, NM(211), SITE(48582), t77377, uint32_t(2)); }); }); ({ const Value t77379[] = {Value(function(w5093, "", 1, {}, 2))}; invoke(t77378, NM(16), SITE(48583), t77379, uint32_t(1)); }); })); Value{t77374}; }); set(e_39559, NM(2100), t77380, SITE(48584)); t77380; });
} else {
if (equal(get(q2_39558, NM(56), SITE(48585)), TX(3026))) {
{
bool low__39571 = equal(get(q2_39558, NM(1745), SITE(48586)), TX(192)); Value c2_39572 = ({ const Value t77381[] = {s2_39553}; call(G.classFor_4775, undefined, t77381, uint32_t(1)); }); Value l_39573 = ({ const Value t77387 = ({ const Value t77382[] = {s2_39553, ({ const Value t77385 = ({ const Value t77383 = global(NM(50), SITE(48587)); ({ const Value t77384[] = {G.RIVALS_4663}; invoke(t77383, NM(442), SITE(48588), t77384, uint32_t(1)); }); }); ({ const Value t77386[] = {Value(function(w5094, "", 1, {s2_39553, Value(low__39571)}, 2))}; invoke(t77385, NM(52), SITE(48589), t77386, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t77382, uint32_t(2)); }); ({ const Value t77388[] = {Value(0.0), Value(4.0)}; invoke(t77387, NM(211), SITE(48590), t77388, uint32_t(2)); }); }); Value far7_39574 = (low__39571 ? ({ const Value t77390 = ({ Arr* t77389 = array(3); spread(t77389, element(get(s2_39553, NM(1944), SITE(48591)), c2_39572)); spread(t77389, get(get(s2_39553, NM(1944), SITE(48592)), NM(2105), SITE(48593))); spread(t77389, get(get(s2_39553, NM(1944), SITE(48594)), NM(1737), SITE(48595))); Value{t77389}; }); ({ const Value t77391[] = {Value(function(w5095, "", 3, {}, 2))}; invoke(t77390, NM(52), SITE(48596), t77391, uint32_t(1)); }); }) : element(get(s2_39553, NM(1944), SITE(48597)), c2_39572));
(void)({ const Value t77399 = ({ const Value t77392[] = {s2_39553, ({ const Value t77397 = ({ Arr* t77393 = array(3); t77393->push(TX(2880)); spread(t77393, l_39573); spread(t77393, ({ const Value t77395 = ({ const Value t77394[] = {s2_39553, far7_39574}; call(G.shuffle_4607, undefined, t77394, uint32_t(2)); }); ({ const Value t77396[] = {Value(function(w5096, "", 1, {}, 2))}; invoke(t77395, NM(16), SITE(48598), t77396, uint32_t(1)); }); })); Value{t77393}; }); ({ const Value t77398[] = {Value(0.0), Value(8.0)}; invoke(t77397, NM(211), SITE(48599), t77398, uint32_t(2)); }); })}; call(G.shuffle_4607, undefined, t77392, uint32_t(2)); }); set(e_39559, NM(2100), t77399, SITE(48600)); t77399; });
}
}
}
if (equal(get(q2_39558, NM(56), SITE(48601)), TX(3165))) {
{
Value l_39580 = ({ const Value t77405 = ({ const Value t77400[] = {s2_39553, ({ const Value t77403 = ({ const Value t77401 = global(NM(50), SITE(48602)); ({ const Value t77402[] = {G.RIVALS_4663}; invoke(t77401, NM(442), SITE(48603), t77402, uint32_t(1)); }); }); ({ const Value t77404[] = {Value(function(w5097, "", 1, {q2_39558, s2_39553}, 2))}; invoke(t77403, NM(52), SITE(48604), t77404, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t77400, uint32_t(2)); }); ({ const Value t77406[] = {Value(0.0), Value(4.0)}; invoke(t77405, NM(211), SITE(48605), t77406, uint32_t(2)); }); }); Value names6_39581 = ({ const Value t77408 = ({ const Value t77407[] = {s2_39553, get(get(s2_39553, NM(1944), SITE(48606)), NM(1737), SITE(48607))}; call(G.shuffle_4607, undefined, t77407, uint32_t(2)); }); ({ const Value t77409[] = {Value(function(w5098, "", 1, {}, 2))}; invoke(t77408, NM(16), SITE(48608), t77409, uint32_t(1)); }); });
(void)({ const Value t77411 = ({ Arr* t77410 = array(2); t77410->push(TX(2880)); spread(t77410, l_39580); Value{t77410}; }); set(e_39559, NM(2100), t77411, SITE(48609)); t77411; });
while (less(lengthOf(get(e_39559, NM(2100), SITE(48610)), SITE(48611)), Value(8.0), 0)) {
{
Value n3_39584 = element(names6_39581, lengthOf(get(e_39559, NM(2100), SITE(48612)), SITE(48613)));
(void)({ const Value t77412 = get(e_39559, NM(2100), SITE(48614)); ({ const Value t77413[] = {n3_39584}; invoke(t77412, NM(2), SITE(48615), t77413, uint32_t(1)); }); });
(void)({ Value t77423 = ({ const Value t77421 = e_39559; Value t77420 = get(t77421, NM(2106), SITE(48619)); if (!truthy(t77420)) { t77420 = Value(object()); set(t77421, NM(2106), t77420, SITE(48620)); } t77420; }); ({ const Value t77422 = (equal(get(q2_39558, NM(2092), SITE(48618)), TX(3250)) ? ({ const Value t77414[] = {s2_39553, car3_39560}; call(G.otherBuilder_4822, undefined, t77414, uint32_t(2)); }) : made(SHAPE(792), {({ const Value t77415[] = {s2_39553, ({ const Value t77416 = get(q2_39558, NM(1391), SITE(48616)); ({ const Value t77417[] = {Value(function(w5099, "", 1, {q2_39558}, 2))}; invoke(t77416, NM(52), SITE(48617), t77417, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t77415, uint32_t(2)); }), ({ const Value t77418[] = {({ const Value t77419[] = {s2_39553, Value(0.97), Value(1.03)}; call(G.between5_4605, undefined, t77419, uint32_t(3)); })}; call(G.r3_4597, undefined, t77418, uint32_t(1)); })})); put(t77423, n3_39584, t77422); t77422; }); });
}
}
(void)({ const Value t77425 = ({ const Value t77424[] = {s2_39553, get(e_39559, NM(2100), SITE(48621))}; call(G.shuffle_4607, undefined, t77424, uint32_t(2)); }); set(e_39559, NM(2100), t77425, SITE(48622)); t77425; });
}
}
if (equal(get(q2_39558, NM(56), SITE(48623)), TX(3229))) {
{
(void)({ const Value t77427 = ({ Obj* t77426 = object(1); copyInto(t77426, get(q2_39558, NM(236), SITE(48624))); Value{t77426}; }); set(e_39559, NM(236), t77427, SITE(48625)); t77427; });
(void)({ const Value t77428 = get(get(q2_39558, NM(236), SITE(48626)), NM(1756), SITE(48627)); set(e_39559, NM(2099), t77428, SITE(48628)); t77428; });
(void)({ const Value t77429 = get(get(q2_39558, NM(236), SITE(48629)), NM(932), SITE(48630)); set(e_39559, NM(926), t77429, SITE(48631)); t77429; });
(void)({ const Value t77432 = ({ const Value t77430 = get(s2_39553, NM(1934), SITE(48632)); ({ const Value t77431[] = {Value(function(w5100, "", 1, {q2_39558}, 2))}; invoke(t77430, NM(52), SITE(48633), t77431, uint32_t(1)); }); }); set(s2_39553, NM(1934), t77432, SITE(48634)); t77432; });
(void)({ const Value t77433 = listed({TX(2880), get(e_39559, NM(2099), SITE(48635))}); set(e_39559, NM(2100), t77433, SITE(48636)); t77433; });
}
}
if (equal(get(q2_39558, NM(56), SITE(48637)), TX(3172))) {
{
(void)({ const Value t77436 = listed({TX(2880), add(TX(3320), ({ const Value t77434[] = {({ const Value t77435[] = {get(q2_39558, NM(910), SITE(48638))}; call(G.foeOf_4815, undefined, t77435, uint32_t(1)); })}; call(G.carName_4616, undefined, t77434, uint32_t(1)); }))}); set(e_39559, NM(2100), t77436, SITE(48639)); t77436; });
(void)({ const Value t77438 = ({ const Value t77437[] = {get(q2_39558, NM(910), SITE(48640))}; call(G.foeOf_4815, undefined, t77437, uint32_t(1)); }); set(e_39559, NM(2107), t77438, SITE(48641)); t77438; });
}
}
if (equal(get(q2_39558, NM(56), SITE(48642)), TX(3226))) {
{
(void)({ const Value t77440 = ({ const Value t77439[] = {s2_39553, get(car3_39560, NM(110), SITE(48643)), get(q2_39558, NM(1337), SITE(48644))}; call(G.markOf_4848, undefined, t77439, uint32_t(3)); }); set(e_39559, NM(757), t77440, SITE(48645)); t77440; });
}
}
if (truthy(({ const Value t77441 = listed({TX(528), TX(3165), TX(3256), TX(3026)}); ({ const Value t77442[] = {get(q2_39558, NM(56), SITE(48646))}; invoke(t77441, NM(277), SITE(48647), t77442, uint32_t(1)); }); }))) {
(void)({ const Value t77443[] = {s2_39553, Value((less(get(s2_39553, NM(64), SITE(48648)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known2_4680, undefined, t77443, uint32_t(2)); });
}
if (truthy(get(q2_39558, NM(962), SITE(48649)))) {
(void)f5101(s2_39553);
}
return undefined;
}
// function 154720
Value w5102(const Call& c) { (void)c;     Value __39592 = c[0]; Value k3_39593 = c[1]; 
return k3_39593;
}
// othersRun 154736
Value f5106(Value s2_39598, Value e_39599, Value mine5_39600) { Globals& G = *now_; 
Value l_39601 = get(e_39599, NM(2100), SITE(48715)); Value next3_39602 = Value(array());
{ double k_39603 = 0.0;
for (; ({ double t77507 = k_39603; less(Value(t77507), lengthOf(l_39601, SITE(48716)), 0); }); (void)(k_39603 = (k_39603 + 2.0))) {
{
Value x_39604 = element(l_39601, k_39603); Value y_39605 = element(l_39601, (k_39603 + 1.0));
if ((equal(x_39604, TX(2880)) || equal(y_39605, TX(2880)))) {
{
(void)({ const Value t77508 = next3_39602; ({ const Value t77509[] = {mine5_39600}; invoke(t77508, NM(2), SITE(48717), t77509, uint32_t(1)); }); });
continue;
}
}
Value w_39606 = (truthy(y_39605) ? f5110(s2_39598, e_39599, x_39604, y_39605) : x_39604);
if (equal(get(e_39599, NM(56), SITE(48718)), TX(528))) {
(void)({ const Value t77510[] = {s2_39598, e_39599, w_39606, Value(10.0)}; call(G.gain_4823, undefined, t77510, uint32_t(4)); });
}
(void)({ const Value t77511 = next3_39602; ({ const Value t77512[] = {w_39606}; invoke(t77511, NM(2), SITE(48719), t77512, uint32_t(1)); }); });
}
} }
return next3_39602;
}
// function 155283
Value w5147(const Call& c) { (void)c;     Value id_39807 = c[0]; 
return id_39807;
}
// function 155527
Value w5177(const Call& c) { (void)c;     Value x_39892 = c[0]; Value y_39893 = c[1]; 
return Value(({ double t78930 = f4984(x_39892, undefined, undefined); (t78930 - f4984(y_39893, undefined, undefined)); }));
}
// function 156579
Value w5255(const Call& c) { (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40170 = c[0]; 
(void)({ const Value t79586 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t79587[] = {Value(function(w5256, "", 2, {p2_40170, s2_40123}, 2))}; invoke(t79586, NM(21), SITE(50677), t79587, uint32_t(1)); }); });
return undefined;
}
// function 157549
Value w5344(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40462 = c[0]; 
return ({ const Value t80190[] = {p2_40462}; call(G.silencer_1517, undefined, t80190, uint32_t(1)); });
}
// function 157895
Value w5370(const Call& c) { (void)c;     Value p2_40577 = c[0]; 
(void)({ const Value t80430 = p2_40577; ({ const Value t80431[] = {TX(3986), TX(3870), TX(3987), Value(0.006)}; invoke(t80430, NM(217), SITE(51200), t80431, uint32_t(4)); }); });
return undefined;
}
// function 160738
Value w5572(const Call& c) { (void)c;   const Value u_41197 = c.fn->held_()[0]; const Value t_41196 = c.fn->held_()[1];  Value p2_41203 = c[0]; 
return f5562(p2_41203, Value(0.42), Value(0.62), u_41197, 0.72, 0.92, t_41196);
}
// function 161194
Value w5710(const Call& c) { (void)c;   const bool second2_41590 = truthy(c.fn->held_()[0]); const Value lx2_41594 = c.fn->held_()[1]; const Value t_41589 = c.fn->held_()[2]; const Value up6_41595 = c.fn->held_()[3]; const double s2_41591 = num(c.fn->held_()[4]); const Value P14_41579 = c.fn->held_()[5]; const Value wheels2_41593 = c.fn->held_()[6];  Value p_41605 = c[0]; 
if (second2_41590) {
(void)({ const Value t83122 = p_41605; ({ const Value t83123[] = {lx2_41594, Value(0.0), Value(function(w5711, "", 1, {t_41589, up6_41595, Value(s2_41591)}, 2))}; invoke(t83122, NM(431), SITE(52714), t83123, uint32_t(3)); }); });
}
(void)({ const Value t83124 = p_41605; ({ const Value t83125[] = {Value((num(get(P14_41579, NM(128), SITE(52715))) - 2.0)), Value(0.1), Value(function(w5712, "", 1, {}, 2))}; invoke(t83124, NM(431), SITE(52716), t83125, uint32_t(3)); }); });
for (Walk t83126(wheels2_41593); t83126.next();) { const Value t83127 = listOf(t83126.now()); Value x_41608 = element(t83127, 0.0); Value n3_41609 = element(t83127, 1.0);
(void)({ const Value t83128 = p_41605; ({ const Value t83129[] = {x_41608, Value(0.28), Value(function(w5713, "", 1, {}, 2)), Value(((-num(x_41608)) / 0.28))}; invoke(t83128, NM(431), SITE(52717), t83129, uint32_t(4)); }); });
}
{ Value a2_41611 = get(P14_41579, NM(12), SITE(52718));
for (; ({ Value t83131 = a2_41611; less(t83131, get(P14_41579, NM(300), SITE(52719)), 0); }); (void)(a2_41611 = add(a2_41611, Value(0.11)))) {
(void)({ const Value t83132 = p_41605; ({ const Value t83133[] = {listed({listed({a2_41611, Value((-0.06))}), listed({({ Value t83134 = a2_41611; add(t83134, Value((0.03 * std::sin((num(a2_41611) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_41611) * 17.0))))))})}), TX(4438), Value(0.014)}; invoke(t83132, NM(183), SITE(52720), t83133, uint32_t(3)); }); });
} }
return undefined;
}
// engineOut 161648
Value f5799(Value c2_41969) { Globals& G = *now_; 
const Value t83829 = c2_41969; needObject(t83829); Value G16_41970 = get(t83829, NM(425), SITE(53138));
if (truthy(({ const Value t83830 = get(G16_41970, NM(2168), SITE(53139)); !truthy(t83830) ? t83830 : Value(!equal(get(G16_41970, NM(56), SITE(53140)), TX(1285))); }))) {
return f5802(c2_41969, TX(1110));
}
double y02_41971 = (equal(get(G16_41970, NM(56), SITE(53141)), TX(1285)) ? 0.7 : 0.24); Value clear2_41972 = add(get(G16_41970, NM(2180), SITE(53142)), Value(0.12)); const Value t83832 = ({ const Value t83831[] = {G16_41970}; call(G.arch3_5150, undefined, t83831, uint32_t(1)); }); needObject(t83832); Value d_41973 = get(t83832, NM(217), SITE(53143)); Value i_41974 = get(G16_41970, NM(110), SITE(53144));
return made(SHAPE(848), {TX(1110), listed({({ Value t83833 = get(G16_41970, NM(1915), SITE(53145)); add(t83833, Value((num(d_41973) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_41969, NM(909), SITE(53146)), TX(1110)})}), ({ Arr* t83834 = array(3); t83834->push(listed({Value(0.3), TX(4511), Value((-4.0))})); spread(t83834, ({ const Value t83835[] = {({ const Value t83836[] = {Value(0.0), Value(2.5)}; call(G.strokes2_4920, undefined, t83836, uint32_t(2)); }), TX(204)}; call(G.cue_4923, undefined, t83835, uint32_t(2)); })); t83834->push(listed({Value(2.97), TX(3939), Value(0.0), Value(0.5), Value(4.24)})); Value{t83834}; }), Value(function(w5800, "at", 1, {Value(y02_41971), clear2_41972, c2_41969, G16_41970, d_41973, i_41974}, 0))});
}
Value w5799(const Call& c) { (void)c;  return Value(f5799(c[0])); }
// function 164164
Value w5883(const Call& c) { (void)c;     Value m4_42336 = c[0]; 
return listed({Value((num(element(m4_42336, 1.0)) / 100.0)), Value((num(element(m4_42336, 2.0)) / 100.0))});
}
// clock4 164516
Value f5946(Value c2_42585, Value d_42586) { 
const Value t84889 = c2_42585; needObject(t84889); Value P14_42587 = get(t84889, NM(633), SITE(53875)); double L3_42588 = ({ Value t84890 = get(P14_42587, NM(300), SITE(53876)); (num(t84890) - num(get(P14_42587, NM(12), SITE(53877)))); }); Value m3_42589 = add(add(get(P14_42587, NM(12), SITE(53878)), Value((L3_42588 * 0.56))), Value(0.45)); double len2_42590 = 5.0; double run9_42591 = 3.1;
return made(SHAPE(1024), {Value(len2_42590), Value(1.0), listed({m3_42589, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_42591), TX(4593), Value(1.0)})}), Value(function(w5947, "at", 1, {Value(run9_42591), d_42586}, 2))});
}
Value w5946(const Call& c) { (void)c;  return Value(f5946(c[0], c[1])); }
// CRASH 170288
Value f5996(double held5_42832) { 
return made(SHAPE(1036), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(3937), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4416), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4717), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w5997, "back", 3, {Value(held5_42832)}, 2)), Value(function(w6000, "live", 3, {Value(held5_42832)}, 2)), Value(function(w6002, "over", 1, {Value(held5_42832)}, 2))});
}
// function 172703
Value w6026(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_42902 = c.fn->held_()[0]; Box* n3_42903 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t85739 = call(G.mutedHere_5606, undefined, nullptr, uint32_t(0)); !truthy(t85739) ? t85739 : ({ const Value t85737 = G.host3_5560; ({ const Value t85738[] = {TX(2732), made(SHAPE(1052), {Value(26.0), Value((num(own8_42902) * (1.0 - (num(n3_42903->v) / 6.0))))})}; invoke(t85737, NM(2317), SITE(54656), t85738, uint32_t(2)); }); }); });
}
// slip2 173086
Value f6037(Value t_42950) { Globals& G = *now_; 
if (truthy(get(G.S36_5579, NM(1783), SITE(54829)))) {
return ({ const Value t85908 = G.runs4_5831; ({ const Value t85909[] = {({ const Value t85910[] = {TX(4762)}; call(G.__5552, undefined, t85910, uint32_t(1)); }), t_42950}; invoke(t85908, NM(1993), SITE(54830), t85909, uint32_t(2)); }); });
}
Value r_42951 = get(G.S36_5579, NM(336), SITE(54831)); Value c2_42952 = ({ Value t85911 = G.cars5_5557; element(t85911, get(G.S36_5579, NM(110), SITE(54832))); }); Value b_42953 = ({ const Value t85912[] = {get(G.S36_5579, NM(110), SITE(54833))}; call(G.best_5608, undefined, t85912, uint32_t(1)); }); bool foul_42954 = less(get(t_42950, NM(1753), SITE(54834)), Value(0.0), 1); Value mine5_42955 = (!looseEqual(get(r_42951, NM(2051), SITE(54837)), null) ? ({ Value t85913 = get(t_42950, NM(1470), SITE(54835)); add(t85913, get(r_42951, NM(2051), SITE(54836))); }) : null); Value rv_42956 = call(G.rivalData_5610, undefined, nullptr, uint32_t(0)); Value theirs_42957 = ({ const Value t85914 = rv_42956; !truthy(t85914) ? t85914 : get(rv_42956, NM(467), SITE(54838)); });
(void)({ const bool t85915 = true; set(r_42951, NM(329), Value(t85915), SITE(54839)); t85915; });
bool counts_42958 = (!looseEqual(get(r_42951, NM(2051), SITE(54840)), null) && !foul_42954); bool record_42959 = ((counts_42958 && !truthy(get(r_42951, NM(488), SITE(54841)))) && (!truthy(b_42953) || ({ Value t85916 = get(r_42951, NM(2051), SITE(54842)); less(t85916, get(b_42953, NM(2051), SITE(54843)), 0); })));
if (record_42959) {
(void)({ const Value t85917 = G.strip4_5571; ({ const Value t85918[] = {Value(101.0)}; invoke(t85917, NM(2034), SITE(54844), t85918, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t85920 = ({ const Value t85919 = theirs_42957; !truthy(t85919) ? t85919 : Value(counts_42958); }); !truthy(t85920) ? t85920 : Value(less(mine5_42955, theirs_42957, 0)); }))) {
(void)({ const Value t85921 = G.strip4_5571; ({ const Value t85922[] = {Value(102.0), Value(1.0)}; invoke(t85921, NM(2034), SITE(54845), t85922, uint32_t(2)); }); });
}
}
Value title_42960 = (looseEqual(get(r_42951, NM(2051), SITE(54848)), null) ? TX(4764) : (foul_42954 ? TX(4765) : (record_42959 ? glue({({ const Value t85923[] = {get(r_42951, NM(2051), SITE(54846))}; call(G.f2_5617, undefined, t85923, uint32_t(1)); }), TX(4766)}) : ({ const Value t85924[] = {get(r_42951, NM(2051), SITE(54847))}; call(G.f2_5617, undefined, t85924, uint32_t(1)); })))); Value sub2_42961 = Value(array());
if (!looseEqual(get(r_42951, NM(1981), SITE(54849)), null)) {
(void)({ const Value t85925 = sub2_42961; ({ const Value t85926[] = {glue({TX(4767), ({ const Value t85927 = G.U_21; ({ const Value t85928[] = {get(r_42951, NM(1981), SITE(54850))}; invoke(t85927, NM(167), SITE(54851), t85928, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(54852)), TX(2801)})}; invoke(t85925, NM(2), SITE(54853), t85926, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_42951, NM(12), SITE(54854)), null) && !looseEqual(get(r_42951, NM(2051), SITE(54855)), null))) {
(void)({ const Value t85929 = sub2_42961; ({ const Value t85930[] = {glue({TX(4768), ({ const Value t85931 = G.U_21; ({ const Value t85932[] = {TX(2440), get(r_42951, NM(12), SITE(54856))}; invoke(t85931, NM(77), SITE(54857), t85932, uint32_t(2)); }); }), TX(4769)})}; invoke(t85929, NM(2), SITE(54858), t85930, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t85933 = theirs_42957; !truthy(t85933) ? t85933 : Value(counts_42958); }))) {
(void)({ const Value t85934 = sub2_42961; ({ const Value t85935[] = {(less(mine5_42955, theirs_42957, 0) ? glue({TX(4770), (equal(get(rv_42956, NM(64), SITE(54859)), TX(4751)) ? TX(4771) : TX(4772)), TX(3546), ({ const Value t85936[] = {Value((num(theirs_42957) - num(mine5_42955)))}; call(G.f2_5617, undefined, t85936, uint32_t(1)); }), TX(3249)}) : glue({(equal(get(rv_42956, NM(64), SITE(54860)), TX(4751)) ? TX(4773) : TX(4774)), TX(4775), ({ const Value t85937[] = {Value((num(mine5_42955) - num(theirs_42957)))}; call(G.f2_5617, undefined, t85937, uint32_t(1)); }), TX(3249)}))}; invoke(t85934, NM(2), SITE(54861), t85935, uint32_t(1)); }); });
}
if (truthy(({ const Value t85938 = get(r_42951, NM(488), SITE(54862)); !truthy(t85938) ? t85938 : Value(counts_42958); }))) {
(void)({ const Value t85939 = sub2_42961; ({ const Value t85940[] = {glue({get(r_42951, NM(488), SITE(54863)), TX(4776)})}; invoke(t85939, NM(2), SITE(54864), t85940, uint32_t(1)); }); });
}
(void)({ const Value t85941 = sub2_42961; ({ Arr* t85942 = array(1); spread(t85942, ({ const Value t85945 = ({ Arr* t85943 = array(1); spread(t85943, ({ const Value t85944[] = {get(r_42951, NM(1726), SITE(54865))}; construct(global(NM(454), SITE(54866)), t85944, uint32_t(1)); })); Value{t85943}; }); ({ const Value t85946[] = {Value(function(w6038, "", 1, {}, 2))}; invoke(t85945, NM(16), SITE(54867), t85946, uint32_t(1)); }); })); const Value t85942r = invoke(t85941, NM(2), SITE(54868), t85942->a, uint32_t(t85942->n)); keep(t85942); t85942r; }); });
bool broken_42962 = ((less(get(t_42950, NM(1839), SITE(54869)), Value(99.0), 0) || less(get(t_42950, NM(1846), SITE(54870)), Value(99.0), 0)) || less(get(t_42950, NM(2070), SITE(54871)), Value(0.0), 1)); bool finished_42963 = (less(get(t_42950, NM(1839), SITE(54872)), Value(0.0), 2) || less(get(t_42950, NM(1846), SITE(54873)), Value(0.0), 2));
Value old3_42964 = ({ const Value t85950 = ({ Value t85948; t85948 = ({ const Value t85949 = b_42953; if (t85949.none()) goto L85947; get(t85949, NM(2339), SITE(54874)); }); L85947: t85948; }); truthy(t85950) ? t85950 : Value(array()); }); Value rows3_42965 = ({ const Value t85955 = ({ const Value t85953 = ({ const Value t85951 = G.SPLITS_26; ({ const Value t85952[] = {Value(function(w6039, "", 1, {}, 2))}; invoke(t85951, NM(52), SITE(54875), t85952, uint32_t(1)); }); }); ({ const Value t85954[] = {Value(function(w6040, "", 2, {r_42951, old3_42964}, 2))}; invoke(t85953, NM(16), SITE(54876), t85954, uint32_t(1)); }); }); ({ const Value t85956[] = {TX(2)}; invoke(t85955, NM(17), SITE(54877), t85956, uint32_t(1)); }); });
(void)f6030(t_42950);
Value el2_42966 = ({ const Value t85957[] = {TX(4762)}; call(G.__5552, undefined, t85957, uint32_t(1)); });
(void)({ const Value t85968 = glue({TX(4777), title_42960, TX(4778), ({ const Value t85958 = sub2_42961; ({ const Value t85959[] = {TX(197)}; invoke(t85958, NM(17), SITE(54878), t85959, uint32_t(1)); }); }), TX(4779), ({ const Value t85960[] = {get(G.S36_5579, NM(422), SITE(54879)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.levelName_4008, undefined, t85960, uint32_t(2)); }), TX(4780), ({ const Value t85961[] = {get(get(G.S36_5579, NM(930), SITE(54880)), NM(64), SITE(54881))}; call(G.esc2_5789, undefined, t85961, uint32_t(1)); }), TX(4781), get(G.U_21, NM(115), SITE(54882)), TX(4782), (truthy(b_42953) ? TX(4783) : TX(2)), TX(4784), (truthy(({ const Value t85963 = lengthOf(get(r_42951, NM(2339), SITE(54884)), SITE(54885)); truthy(t85963) ? t85963 : Value(foul_42954); })) ? ({ const Value t85962[] = {get(t_42950, NM(1470), SITE(54883))}; call(G.f2_5617, undefined, t85962, uint32_t(1)); }) : TX(3421)), TX(4785), rows3_42965, TX(4786), (truthy(lengthOf(get(r_42951, NM(2023), SITE(54889)), SITE(54890))) ? glue({TX(4787), ({ const Value t85966 = ({ const Value t85964 = get(r_42951, NM(2023), SITE(54886)); ({ const Value t85965[] = {Value(function(w6041, "", 2, {}, 2))}; invoke(t85964, NM(16), SITE(54887), t85965, uint32_t(1)); }); }); ({ const Value t85967[] = {TX(2)}; invoke(t85966, NM(17), SITE(54888), t85967, uint32_t(1)); }); }), TX(2694)}) : TX(2)), TX(4788), ((broken_42962 && equal(get(get(G.S36_5579, NM(2327), SITE(54891)), NM(2328), SITE(54892)), Value(2.0))) ? glue({TX(4789), (finished_42963 ? TX(4790) : TX(2)), TX(4791)}) : TX(2)), ((finished_42963 && equal(get(get(G.S36_5579, NM(2327), SITE(54893)), NM(2328), SITE(54894)), Value(2.0))) ? TX(2) : TX(4792)), TX(2694)}); set(el2_42966, NM(2352), t85968, SITE(54895)); t85968; });
return undefined;
}
// at14 173198
Value f6046(Value e_42997, Value el2_42990, Value key7_42991, Box* box10_42993, Value set7_42994) { Globals& G = *now_; 
Value r_42998 = ({ const Value t86046 = el2_42990; invoke(t86046, NM(11), SITE(54975), nullptr, uint32_t(0)); }); Value low9_42999 = ({ const Value t86047 = get(G.body2_5553, NM(18), SITE(54976)); ({ const Value t86048[] = {TX(1743)}; invoke(t86047, NM(2346), SITE(54977), t86048, uint32_t(1)); }); }); Value y12_43000 = (truthy(low9_42999) ? Value(({ Value t86049 = global(NM(10), SITE(54978)); (num(t86049) - G.LOW15_5630); })) : get(r_42998, NM(1869), SITE(54979))); Value h4_43001 = (truthy(low9_42999) ? Value(({ Value t86050 = call(G.far6_5632, undefined, nullptr, uint32_t(0)); (num(t86050) - G.LOW15_5630); })) : get(r_42998, NM(40), SITE(54980)));
if (equal(key7_42991, TX(4817))) {
(void)f6050(Value(({ Value t86052 = get(e_42997, NM(2354), SITE(54981)); less(t86052, Value(((truthy(box10_42993->v) ? ({ Value t86051 = get(r_42998, NM(13), SITE(54982)); Jmin(num(t86051), (num(y12_43000) - num(h4_43001))); }) : (num(y12_43000) - num(h4_43001))) - 14.0)), 0); })));
}
(void)f6045(Value(Jmax(0.06, Jmin(1.0, ({ double t86053 = (num(y12_43000) - num(get(e_42997, NM(2354), SITE(54983)))); (t86053 / (num(h4_43001) - G.TOP12_5629)); })))), key7_42991, el2_42990);
return undefined;
}
// hints 174984
Value f6076() { Globals& G = *now_; 
(void)f6075();
(void)({ const Value t86464 = get(G.body2_5553, NM(18), SITE(55411)); ({ const Value t86465[] = {TX(4890), Value(!!truthy(get(G.pad2_5848, NM(101), SITE(55412))))}; invoke(t86464, NM(19), SITE(55413), t86465, uint32_t(2)); }); });
for (Walk t86466(listed({listed({TX(4891), TX(790)}), listed({TX(4808), TX(4817)}), listed({TX(4809), TX(4892)}), listed({TX(4893), TX(4737)}), listed({TX(4888), TX(40)}), listed({TX(4872), (equal(get(G.S36_5579, NM(1019), SITE(55418)), TX(2787)) ? (truthy(get(get(G.pad2_5848, NM(16), SITE(55414)), NM(2382), SITE(55415))) ? TX(4894) : TX(4895)) : (truthy(get(get(G.pad2_5848, NM(16), SITE(55416)), NM(2324), SITE(55417))) ? TX(4896) : TX(4737)))}), listed({TX(4897), TX(4623)}), listed({TX(4898), TX(4574)}), listed({TX(4899), TX(315)}), listed({TX(4900), TX(1334)}), listed({TX(4901), TX(4902)}), listed({TX(4903), TX(196)}), listed({TX(4904), TX(4852)}), listed({TX(4905), TX(4853)}), listed({TX(4851), TX(51)})})); t86466.next();) { const Value t86467 = listOf(t86466.now()); Value q2_43055 = element(t86467, 0.0); Value a2_43056 = element(t86467, 1.0);
{
Value n3_43057 = (truthy(get(G.pad2_5848, NM(101), SITE(55421))) ? ({ const Value t86468 = G.pad2_5848; ({ const Value t86469[] = {element(({ const Value t86470[] = {element(get(G.pad2_5848, NM(16), SITE(55419)), a2_43056)}; call(G.codes_4546, undefined, t86470, uint32_t(1)); }), 0.0)}; invoke(t86468, NM(64), SITE(55420), t86469, uint32_t(1)); }); }) : TX(2));
Value s2_43058 = ({ const Value t86471 = n3_43057; ({ const Value t86472[] = {regex(TX(4906), ""), TX(4907)}; invoke(t86471, NM(1536), SITE(55422), t86472, uint32_t(2)); }); });
{
Value m3_43061 = (equal(q2_43055, TX(4908)) ? TX(2) : n3_43057);
(void)({ const Value t86474 = get(({ const Value t86473[] = {q2_43055}; call(G.__5552, undefined, t86473, uint32_t(1)); }), NM(18), SITE(55423)); ({ const Value t86475[] = {TX(4909), Value(!!truthy(m3_43061))}; invoke(t86474, NM(19), SITE(55424), t86475, uint32_t(2)); }); });
}
bool small11_43059 = (equal(q2_43055, TX(4899)) || equal(q2_43055, TX(4900))); Value w_43060 = (small11_43059 ? ({ const Value t86476 = s2_43058; ({ const Value t86477[] = {regex(TX(4910), "")}; invoke(t86476, NM(1045), SITE(55425), t86477, uint32_t(1)); }); }) : null);
(void)({ Value t86480 = get(({ const Value t86478[] = {q2_43055}; call(G.__5552, undefined, t86478, uint32_t(1)); }), NM(2363), SITE(55427)); ({ const Value t86479 = (!small11_43059 ? n3_43057 : (truthy(w_43060) ? element(w_43060, 1.0) : (less(lengthOf(s2_43058, SITE(55426)), Value(4.0), 1) ? TX(2) : s2_43058))); set(t86480, NM(739), t86479, SITE(55428)); t86479; }); });
if (small11_43059) {
{
(void)({ const Value t86482 = get(({ const Value t86481[] = {q2_43055}; call(G.__5552, undefined, t86481, uint32_t(1)); }), NM(18), SITE(55429)); ({ const Value t86483[] = {TX(4911), Value(!!truthy(w_43060))}; invoke(t86482, NM(19), SITE(55430), t86483, uint32_t(2)); }); });
Value b_43062 = ({ const Value t86484[] = {add(q2_43055, TX(4912))}; call(G.__5552, undefined, t86484, uint32_t(1)); }); Value t_43063 = (truthy(w_43060) ? element(w_43060, 2.0) : TX(2));
if (!equal(get(get(b_43062, NM(2363), SITE(55431)), NM(4), SITE(55432)), t_43063)) {
{
(void)({ const Value t86485 = t_43063; set(get(b_43062, NM(2363), SITE(55433)), NM(4), t86485, SITE(55434)); t86485; });
(void)({ const Value t86487 = (truthy(t_43063) ? ({ const Value t86486[] = {t_43063}; call(G.way2_5804, undefined, t86486, uint32_t(1)); }) : TX(2)); set(b_43062, NM(2352), t86487, SITE(55435)); t86487; });
}
}
}
}
}
}
return undefined;
}
// ADDED 20
Value w6106(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_191;
}
// at14 1091
Value f6259(Value v_43733, Value km_43734, Value clamp52_43686, Value U2_43695) { 
return ({ const Value t88627[] = {Value(({ double t88629 = ({ Value t88628 = get(v_43733, NM(1829), SITE(57665)); (num(t88628) / (f6257(U2_43695) ? 1.609 : 1.0)); }); (t88629 / num(f6258(km_43734, U2_43695))); })), Value(0.0), Value(1.03)}; call(clamp52_43686, undefined, t88627, uint32_t(3)); });
}
// back 2085
Value w6337(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2];  Value p_44256 = c[0]; Value S37_44257 = c[1]; Value D9_44258 = c[2]; 
Value W8_44259 = TX(5504); Value G16_44260 = TX(5505); Value st4_44261 = made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t90057 = p_44256; ({ const Value t90058[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t90059 = p_44256; ({ const Value t90060[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5506), TX(5507), TX(1710)}; invoke(t90059, NM(1062), SITE(58501), t90060, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t90057, NM(278), SITE(58502), t90058, uint32_t(5)); }); });
(void)({ const Value t90061 = p_44256; ({ const Value t90062[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5163), TX(5158), Value(1.2)}; invoke(t90061, NM(278), SITE(58503), t90062, uint32_t(5)); }); });
for (Walk t90063(listed({get(self, NM(171), SITE(58504)), get(self, NM(90), SITE(58505)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t90063.next();) { const Value t90064 = listOf(t90063.now()); Value x_44268 = element(t90064, 0.0); Value y_44269 = element(t90064, 1.0); Value r4_44270 = element(t90064, 2.0);
{
(void)({ const Value t90065 = p_44256; ({ const Value t90066[] = {x_44268, y_44269, add(r4_44270, Value(4.0)), TX(5158)}; invoke(t90065, NM(231), SITE(58506), t90066, uint32_t(4)); }); });
(void)({ const Value t90067 = p_44256; ({ const Value t90068[] = {x_44268, y_44269, add(r4_44270, Value(3.0)), Value(1.6), TX(5508)}; invoke(t90067, NM(47), SITE(58507), t90068, uint32_t(5)); }); });
(void)({ const Value t90069 = p_44256; ({ const Value t90070[] = {x_44268, y_44269, add(r4_44270, Value(1.0)), TX(245), TX(5263)}; invoke(t90069, NM(683), SITE(58508), t90070, uint32_t(5)); }); });
}
}
(void)({ const Value t90071 = p_44256; ({ const Value t90072[] = {S37_44257, Value(65.0), made(SHAPE(1111), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W8_44259, G16_44260, W8_44259}), TX(5509)})}; invoke(t90071, NM(2508), SITE(58509), t90072, uint32_t(3)); }); });
(void)({ const Value t90073 = p_44256; ({ const Value t90074[] = {S37_44257, get(S37_44257, NM(1097), SITE(58510)), get(S37_44257, NM(288), SITE(58511)), Value(65.5), Value(4.0), TX(5510)}; invoke(t90073, NM(901), SITE(58512), t90074, uint32_t(6)); }); });
(void)({ const Value t90075 = p_44256; ({ const Value t90076[] = {S37_44257, Value(47.0), Value(13.0), W8_44259, made(SHAPE(1112), {st4_44261, TX(5511)})}; invoke(t90075, NM(2509), SITE(58513), t90076, uint32_t(5)); }); });
(void)({ const Value t90077 = p_44256; ({ const Value t90078[] = {add(TX(5421), get(S37_44257, NM(2510), SITE(58514))), Value(0.0), Value(14.0), Value(7.0), G16_44260, made(SHAPE(1115), {Value(46.0)})}; invoke(t90077, NM(596), SITE(58515), t90078, uint32_t(6)); }); });
const Value t90079 = listOf(get(self, NM(90), SITE(58516))); Value a2_44262 = element(t90079, 0.0); Value b_44263 = element(t90079, 1.0); Value r_44264 = element(t90079, 2.0);
(void)({ const Value t90080[] = {p_44256, a2_44262, b_44263, r_44264, Value(400.0), made(SHAPE(1137), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_44261, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_43714, undefined, t90080, uint32_t(6)); });
(void)({ const Value t90081 = p_44256; ({ const Value t90082[] = {get(U2_43695, NM(115), SITE(58517)), a2_44262, Value((num(b_44263) - 13.0)), Value(6.6), G16_44260}; invoke(t90081, NM(596), SITE(58518), t90082, uint32_t(5)); }); });
const Value t90083 = listOf(get(self, NM(171), SITE(58519))); Value l_44265 = element(t90083, 0.0); Value m3_44266 = element(t90083, 1.0); Value q2_44267 = element(t90083, 2.0);
(void)({ const Value t90084 = listed({listed({TX(5135), TX(932), TX(1891), Value((-148.0)), Value(76.0)}), listed({TX(5131), TX(1893), TX(1623), Value((-38.0)), Value(76.0)}), listed({TX(3837), TX(10), TX(5144), Value(72.0), Value(76.0)})}); ({ const Value t90085[] = {Value(function(w6338, "", 2, {clk2_43684, p_44256, W8_44259, l_44265, q2_44267, m3_44266, G16_44260}, 2))}; invoke(t90084, NM(21), SITE(58520), t90085, uint32_t(1)); }); });
for (Walk t90086(listed({Value((-1.0)), Value(1.0)})); t90086.next();) { Value s2_44283 = t90086.now();
{ double i_44284 = 0.0;
for (; (i_44284 < 3.0); (i_44284 = (i_44284 + 1.0))) {
{
double x_44285 = (num(s2_44283) * 178.0); double y_44286 = (14.0 + (i_44284 * 19.0));
(void)({ const Value t90088 = p_44256; ({ const Value t90089[] = {Value(x_44285), Value(y_44286), Value(4.6), TX(5512)}; invoke(t90088, NM(231), SITE(58521), t90089, uint32_t(4)); }); });
(void)({ const Value t90090 = p_44256; ({ const Value t90091[] = {Value(x_44285), Value(y_44286), Value(3.0), TX(5508)}; invoke(t90090, NM(231), SITE(58522), t90091, uint32_t(4)); }); });
(void)({ const Value t90092 = p_44256; ({ const Value t90093[] = {TX(5513), Value(2.6), Value(x_44285), Value(y_44286), Value((x_44285 + (num(s2_44283) * 3.0))), Value((y_44286 - 7.0))}; invoke(t90092, NM(48), SITE(58523), t90093, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 2120
Value w6341(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value p_44287 = c.fn->held_()[2]; const Value N8_44292 = c.fn->held_()[3]; const Value l_44293 = c.fn->held_()[4]; const Value q2_44295 = c.fn->held_()[5]; const Value m3_44294 = c.fn->held_()[6];  const Value t90136 = listOf(c[0]); Value f3_44302 = element(t90136, 0.0); Value s2_44303 = element(t90136, 1.0); 
Value w_44304 = ({ const Value t90137[] = {add(s2_44303, Value((76.0 * num(({ const Value t90138[] = {f3_44302, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t90138, uint32_t(3)); })))))}; call(clk2_43684, undefined, t90137, uint32_t(1)); });
(void)({ const Value t90139 = p_44287; ({ const Value t90140[] = {N8_44292, Value(2.4), add(l_44293, Value(((std::cos(num(w_44304)) * num(q2_44295)) * 0.7))), add(m3_44294, Value(((std::sin(num(w_44304)) * num(q2_44295)) * 0.7))), add(l_44293, Value((std::cos(num(w_44304)) * (num(q2_44295) - 3.0)))), add(m3_44294, Value((std::sin(num(w_44304)) * (num(q2_44295) - 3.0))))}; invoke(t90139, NM(48), SITE(58549), t90140, uint32_t(6)); }); });
return undefined;
}
// chrome 4174
Value w6482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45275 = c[0]; Value py2_45276 = c[1]; Value r_45277 = c[2]; 
if (truthy(get(self, NM(326), SITE(59792)))) {
return TX(5438);
}
Value g_45278 = ({ const Value t92231 = get(self, NM(7), SITE(59793)); ({ const Value t92232[] = {Value((num(px3_45275) - (num(r_45277) * 0.6))), Value((num(py2_45276) - num(r_45277))), add(px3_45275, Value((num(r_45277) * 0.6))), add(py2_45276, r_45277)}; invoke(t92231, NM(265), SITE(59794), t92232, uint32_t(4)); }); });
(void)({ const Value t92233 = listed({listed({Value(0.0), TX(2721)}), listed({Value(0.2), TX(5768)}), listed({Value(0.42), TX(5769)}), listed({Value(0.55), TX(5647)}), listed({Value(0.74), TX(5770)}), listed({Value(1.0), TX(5638)})}); ({ const Value t92234[] = {Value(function(w6483, "", 1, {g_45278}, 2))}; invoke(t92233, NM(21), SITE(59795), t92234, uint32_t(1)); }); });
return g_45278;
}
// X 5099
Value w6578(const Call& c) { (void)c;     Value f3_45764 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_45764))));
}
// cell 6061
Value w6676(const Call& c) { (void)c; Value self = c.self;    Value p_46222 = c[0]; Value f3_46223 = c[1]; Value c2_46224 = c[2]; 
(void)({ const Value t95040 = p_46222; ({ const Value t95041[] = {Value((num(({ const Value t95042 = self; ({ const Value t95043[] = {f3_46223}; invoke(t95042, NM(83), SITE(61591), t95043, uint32_t(1)); }); })) - 1.8)), ({ const Value t95044 = self; ({ const Value t95045[] = {f3_46223}; invoke(t95044, NM(830), SITE(61592), t95045, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t95046 = self; ({ const Value t95047[] = {f3_46223}; invoke(t95046, NM(830), SITE(61593), t95047, uint32_t(1)); }); })))), c2_46224}; invoke(t95040, NM(214), SITE(61594), t95041, uint32_t(5)); }); });
return undefined;
}
// function 6374
Value w6710(const Call& c) { (void)c;   const Value p_46360 = c.fn->held_()[0]; const Value x_46366 = c.fn->held_()[1]; const Value v_46363 = c.fn->held_()[2]; const Value f3_46367 = c.fn->held_()[3];  Value i_46368 = c[0]; Value q2_46369 = c[1]; 
return ({ const Value t95507 = p_46360; ({ const Value t95508[] = {add(x_46366, Value((num(i_46368) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t95510 = get(v_46363, NM(210), SITE(61908)); truthy(t95510) ? t95510 : ({ const Value t95509 = get(v_46363, NM(101), SITE(61909)); !truthy(t95509) ? t95509 : Value(less(q2_46369, f3_46367, 0)); }); })) ? TX(6305) : TX(6309))}; invoke(t95507, NM(214), SITE(61910), t95508, uint32_t(5)); }); });
}
// w 7774
double f6869(double q2_47135, Value r_47124, Value kc_47128) { 
return ({ double t97151 = (num(r_47124) * q2_47135); Jmax(t97151, (0.7 / num(kc_47128))); });
}
// tick 8255
Value w6933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_47348 = c[0]; 
if (((equal(get(self, NM(122), SITE(64260)), null) || ((num(ts_47348) - num(get(self, NM(1271), SITE(64261)))) > 250.0)) || less(ts_47348, get(self, NM(1271), SITE(64262)), 0))) {
{
(void)({ const double t97882 = ((equal(get(self, NM(122), SITE(64264)), null) || less(ts_47348, get(self, NM(1271), SITE(64265)), 0)) ? 0.0 : (num(ts_47348) - num(get(self, NM(1271), SITE(64263))))); set(self, NM(2414), Value(t97882), SITE(64266)); t97882; });
(void)({ const Value t97884 = ({ const Value t97883 = ts_47348; set(self, NM(1271), t97883, SITE(64267)); t97883; }); set(self, NM(122), t97884, SITE(64268)); t97884; });
return get(self, NM(122), SITE(64269));
}
}
double d_47349 = (num(ts_47348) - num(get(self, NM(1271), SITE(64270))));
(void)({ const Value t97885 = ts_47348; set(self, NM(1271), t97885, SITE(64271)); t97885; });
Value P14_47350 = get(self, NM(633), SITE(64272));
if (!truthy(P14_47350)) {
{
(void)(P14_47350 = ({ const Value t97888 = ({ const Value t97886 = self; ({ const Value t97887[] = {Value(d_47349)}; invoke(t97886, NM(1877), SITE(64273), t97887, uint32_t(1)); }); }); set(self, NM(633), t97888, SITE(64274)); t97888; }));
if (!truthy(P14_47350)) {
{
(void)({ const double t97889 = (num(ts_47348) - num(get(self, NM(122), SITE(64275)))); set(self, NM(2414), Value(t97889), SITE(64276)); t97889; });
return ({ const Value t97890 = ts_47348; set(self, NM(122), t97890, SITE(64277)); t97890; });
}
}
}
}
double n3_47351 = Jround((d_47349 / num(P14_47350)));
if (((n3_47351 < 1.0) || ({ double t97892 = std::fabs((d_47349 - ({ double t97891 = n3_47351; (t97891 * num(P14_47350)); }))); (t97892 > ((0.22 * num(P14_47350)) + 0.6)); }))) {
{
({ const Value t97893 = self; const Value t97895 = get(t97893, NM(895), SITE(64278)); const double t97896 = (num(t97895) + 1.0); set(t97893, NM(895), Value(t97896), SITE(64279)); t97896; });
if (less(get(self, NM(895), SITE(64280)), Value(6.0), 1)) {
{
(void)({ const double t97897 = 0.0; set(self, NM(633), Value(t97897), SITE(64281)); t97897; });
(void)({ const Value t97898 = Value(array()); set(self, NM(457), t97898, SITE(64282)); t97898; });
(void)({ const double t97899 = 0.0; set(self, NM(895), Value(t97899), SITE(64283)); t97899; });
}
}
(void)(n3_47351 = Jmax(1.0, n3_47351));
}
} else {
{
(void)({ const double t97900 = Jmax(0.0, (num(get(self, NM(895), SITE(64284))) - 0.5)); set(self, NM(895), Value(t97900), SITE(64285)); t97900; });
(void)({ const Value t97901 = self; const Value t97903 = get(t97901, NM(633), SITE(64286)); const Value t97904 = add(t97903, Value(({ double t97906 = (({ double t97905 = (d_47349 / n3_47351); (t97905 - num(P14_47350)); }) * 0.03); (t97906 / n3_47351); }))); set(t97901, NM(633), t97904, SITE(64287)); t97904; });
}
}
Value to_47352 = ({ Value t97908 = get(self, NM(122), SITE(64288)); add(t97908, Value(({ double t97907 = n3_47351; (t97907 * num(P14_47350)); }))); }); double e_47353 = (num(ts_47348) - num(to_47352));
if ((std::fabs(e_47353) > Jmax(6.0, (0.8 * num(P14_47350))))) {
(void)(to_47352 = ts_47348);
} else {
(void)(to_47352 = add(to_47352, Value((e_47353 * 0.06))));
}
(void)({ const double t97910 = Jmax(0.0, ({ Value t97909 = to_47352; (num(t97909) - num(get(self, NM(122), SITE(64289)))); })); set(self, NM(2414), Value(t97910), SITE(64290)); t97910; });
return ({ const Value t97911 = to_47352; set(self, NM(122), t97911, SITE(64291)); t97911; });
}
// lanesOf 8471
Value w6966(const Call& c) { (void)c;     Value q2_47462 = c[0]; Value dir_47463 = c[1]; 
return Value(std::floor(num(add((less(dir_47463, Value(0.0), 1) ? get(q2_47462, NM(115), SITE(64436)) : get(q2_47462, NM(235), SITE(64437))), Value(0.02)))));
}
// function 9214
Value w7023(const Call& c) { (void)c;   const Value K_47911 = c.fn->held_()[0]; const Value X_47912 = c.fn->held_()[1]; const Value X2_47913 = c.fn->held_()[2];  Value t_47914 = c[0]; 
if (truthy(({ const bool t98974 = !equal(get(t_47914, NM(56), SITE(65144)), TX(52)); t98974 ? Value(t98974) : get(t_47914, NM(94), SITE(65145)); }))) {
return Value(false);
}
const Value t98975 = listOf(f29(get(K_47911, NM(119), SITE(65146)), t_47914)); Value a2_47915 = element(t98975, 0.0); Value b_47916 = element(t98975, 1.0);
return Value((less(X_47912, a2_47915, 1) && less(X2_47913, b_47916, 0)));
}
// box 9962
Value w7067(const Call& c) { (void)c;     Value L3_48066 = c[0]; 
double a2_48067 = 9.0; double b_48068 = (-9.0); double d_48069 = 9.0; double e_48070 = (-9.0);
for (Walk t99182(L3_48066); t99182.next();) { Value l_48071 = t99182.now();
for (Walk t99183(l_48071); t99183.next();) { const Value t99184 = listOf(t99183.now()); Value x_48072 = element(t99184, 0.0); Value y_48073 = element(t99184, 1.0);
{
(void)(a2_48067 = Jmin(a2_48067, num(x_48072)));
(void)(b_48068 = Jmax(b_48068, num(x_48072)));
(void)(d_48069 = Jmin(d_48069, num(y_48073)));
(void)(e_48070 = Jmax(e_48070, num(y_48073)));
}
}
}
return listed({Value(a2_48067), Value(b_48068), Value(d_48069), Value(e_48070)});
}
// function 11608
Value w7147(const Call& c) { (void)c;   const Value c2_48366 = c.fn->held_()[0]; const Value X_48367 = c.fn->held_()[1]; const Value Y_48368 = c.fn->held_()[2]; const Value x_48361 = c.fn->held_()[3]; const Value m3_48363 = c.fn->held_()[4]; const Value dir_48365 = c.fn->held_()[5]; const Value y_48362 = c.fn->held_()[6];  const Value t99683 = listOf(c[0]); Value a2_48374 = element(t99683, 0.0); Value b_48375 = element(t99683, 1.0); Value i_48376 = c[1]; 
return ({ const Value t99684 = c2_48366; const Value t99685 = element(t99684, (truthy(i_48376) ? TX(102) : TX(103))); ({ const Value t99686[] = {f7144(a2_48374, x_48361, m3_48363, dir_48365), Value(f7145(b_48375, y_48362, m3_48363))}; call(t99685, t99684, t99686, uint32_t(2)); }); });
}
// mat5 12621
Value f7235(Value q2_48946, Value a2_48947, Value base10_48943, Value made4_48944, Value mixc16_48941, Value K_48936, Value T4_48937, Value L3_48939, Value css12_48940, Value v_48942, Value c2_48938) { Globals& G = *now_; 
if (!truthy(get(q2_48946, NM(891), SITE(66621)))) {
return ({ const Value t101188[] = {q2_48946, a2_48947}; call(base10_48943, undefined, t101188, uint32_t(2)); });
}
Value key7_48948 = ({ const Value t101189 = q2_48946; invoke(t101189, NM(17), SITE(66622), nullptr, uint32_t(0)); });
Box* g_48949 = box(({ const Value t101190 = made4_48944; ({ const Value t101191[] = {key7_48948}; invoke(t101190, NM(176), SITE(66623), t101191, uint32_t(1)); }); }));
if (!truthy(g_48949->v)) {
{
double k_48950 = ({ Value t101192 = element(q2_48946, 0.0); (num(t101192) / num(element(G.STONE_509, 0.0))); }); Value b_48951 = ({ const Value t101193[] = {({ const Value t101194 = K_48936; ({ const Value t101195[] = {get(T4_48937, NM(108), SITE(66624)), ({ const Value t101196 = L3_48939; ({ const Value t101197[] = {q2_48946}; invoke(t101196, NM(267), SITE(66625), t101197, uint32_t(1)); }); })}; invoke(t101194, NM(284), SITE(66626), t101195, uint32_t(2)); }); }), get(L3_48939, NM(78), SITE(66627)), Value((0.5 * (1.0 - num(get(L3_48939, NM(263), SITE(66628))))))}; call(mixc16_48941, undefined, t101193, uint32_t(3)); });
(void)(g_48949->v = ({ const Value t101198 = c2_48938; ({ const Value t101199[] = {Value(0.0), get(T4_48937, NM(8), SITE(66629)), Value(0.0), Value(({ Value t101200 = get(T4_48937, NM(8), SITE(66630)); (num(t101200) - (160.0 * num(get(T4_48937, NM(235), SITE(66631))))); }))}; invoke(t101198, NM(265), SITE(66632), t101199, uint32_t(4)); }); }));
(void)f7236(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_48949, css12_48940, mixc16_48941, b_48951, k_48950, v_48942);
(void)f7236(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_48949, css12_48940, mixc16_48941, b_48951, k_48950, v_48942);
(void)f7236(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_48949, css12_48940, mixc16_48941, b_48951, k_48950, v_48942);
(void)f7236(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_48949, css12_48940, mixc16_48941, b_48951, k_48950, v_48942);
(void)f7236(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_48949, css12_48940, mixc16_48941, b_48951, k_48950, v_48942);
(void)f7236(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_48949, css12_48940, mixc16_48941, b_48951, k_48950, v_48942);
(void)({ const Value t101201 = made4_48944; ({ const Value t101202[] = {key7_48948, g_48949->v}; invoke(t101201, NM(179), SITE(66633), t101202, uint32_t(2)); }); });
}
}
return g_48949->v;
}
Value w7235(const Call& c) { (void)c; const Value base10_48943 = c.fn->held_()[0]; const Value made4_48944 = c.fn->held_()[1]; const Value mixc16_48941 = c.fn->held_()[2]; const Value K_48936 = c.fn->held_()[3]; const Value T4_48937 = c.fn->held_()[4]; const Value L3_48939 = c.fn->held_()[5]; const Value css12_48940 = c.fn->held_()[6]; const Value v_48942 = c.fn->held_()[7]; const Value c2_48938 = c.fn->held_()[8]; return Value(f7235(c[0], c[1], base10_48943, made4_48944, mixc16_48941, K_48936, T4_48937, L3_48939, css12_48940, v_48942, c2_48938)); }
// sawmill 13742
Value w7328(const Call& c) { Globals& G = *now_; (void)c;     Value K_49512 = c[0]; Value i_49513 = c[1]; Value T4_49514 = c[2]; 
const Value t102583 = K_49512; needObject(t102583); Value c2_49515 = get(t102583, NM(128), SITE(67584)); const Value t102584 = T4_49514; needObject(t102584); Value m3_49516 = get(t102584, NM(235), SITE(67585)); Value X_49517 = get(t102584, NM(83), SITE(67586)); Value y_49518 = get(t102584, NM(8), SITE(67587)); Value mat5_49519 = get(t102584, NM(240), SITE(67588));
(void)({ const Value t102585 = get(T4_49514, NM(48), SITE(67589)); set(c2_49515, NM(158), t102585, SITE(67590)); t102585; });
(void)({ const double t102586 = 0.8; set(c2_49515, NM(162), Value(t102586), SITE(67591)); t102586; });
(void)({ const Value t102587 = c2_49515; invoke(t102587, NM(159), SITE(67592), nullptr, uint32_t(0)); });
(void)({ const Value t102588 = c2_49515; ({ const Value t102589[] = {X_49517, Value((num(y_49518) - (5.0 * num(m3_49516)))), Value((24.0 * num(m3_49516))), Value((5.4 * num(m3_49516)))}; invoke(t102588, NM(214), SITE(67593), t102589, uint32_t(4)); }); });
(void)({ const Value t102591 = ({ const Value t102590[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_49519, undefined, t102590, uint32_t(1)); }); set(c2_49515, NM(25), t102591, SITE(67594)); t102591; });
(void)({ const Value t102592 = c2_49515; invoke(t102592, NM(161), SITE(67595), nullptr, uint32_t(0)); });
(void)({ const Value t102593 = c2_49515; invoke(t102593, NM(163), SITE(67596), nullptr, uint32_t(0)); });
(void)({ const Value t102594 = c2_49515; invoke(t102594, NM(159), SITE(67597), nullptr, uint32_t(0)); });
(void)({ const Value t102595 = c2_49515; ({ const Value t102596[] = {Value((num(X_49517) - num(m3_49516))), Value((num(y_49518) - (4.8 * num(m3_49516))))}; invoke(t102595, NM(166), SITE(67598), t102596, uint32_t(2)); }); });
(void)({ const Value t102597 = c2_49515; ({ const Value t102598[] = {add(X_49517, Value((2.0 * num(m3_49516)))), Value((num(y_49518) - (8.4 * num(m3_49516))))}; invoke(t102597, NM(165), SITE(67599), t102598, uint32_t(2)); }); });
(void)({ const Value t102599 = c2_49515; ({ const Value t102600[] = {add(X_49517, Value((22.0 * num(m3_49516)))), Value((num(y_49518) - (8.4 * num(m3_49516))))}; invoke(t102599, NM(165), SITE(67600), t102600, uint32_t(2)); }); });
(void)({ const Value t102601 = c2_49515; ({ const Value t102602[] = {add(X_49517, Value((25.0 * num(m3_49516)))), Value((num(y_49518) - (4.8 * num(m3_49516))))}; invoke(t102601, NM(165), SITE(67601), t102602, uint32_t(2)); }); });
(void)({ const Value t102603 = c2_49515; invoke(t102603, NM(164), SITE(67602), nullptr, uint32_t(0)); });
(void)({ const Value t102606 = (less(get(K_49512, NM(332), SITE(67603)), Value(0.3), 1) ? ({ const Value t102604[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49519, undefined, t102604, uint32_t(1)); }) : ({ const Value t102605[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_49519, undefined, t102605, uint32_t(1)); })); set(c2_49515, NM(25), t102606, SITE(67604)); t102606; });
(void)({ const Value t102607 = c2_49515; invoke(t102607, NM(161), SITE(67605), nullptr, uint32_t(0)); });
(void)({ const Value t102608 = c2_49515; invoke(t102608, NM(163), SITE(67606), nullptr, uint32_t(0)); });
(void)({ const Value t102610 = ({ const Value t102609[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_49519, undefined, t102609, uint32_t(1)); }); set(c2_49515, NM(25), t102610, SITE(67607)); t102610; });
(void)({ const Value t102611 = c2_49515; ({ const Value t102612[] = {add(X_49517, Value((3.0 * num(m3_49516)))), Value((num(y_49518) - (3.8 * num(m3_49516)))), Value((9.0 * num(m3_49516))), Value((4.0 * num(m3_49516)))}; invoke(t102611, NM(44), SITE(67608), t102612, uint32_t(4)); }); });
for (Walk t102613(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t102613.next();) { const Value t102614 = listOf(t102613.now()); Value a2_49520 = element(t102614, 0.0); Value n3_49521 = element(t102614, 1.0);
{ double b_49522 = 0.0;
for (; (b_49522 < 4.0); (b_49522 = (b_49522 + 1.0))) {
{ double e_49523 = 0.0;
for (; ({ double t102617 = e_49523; (t102617 < (num(n3_49521) - b_49522)); }); (e_49523 = (e_49523 + 1.0))) {
{
(void)({ const Value t102618 = c2_49515; invoke(t102618, NM(159), SITE(67609), nullptr, uint32_t(0)); });
(void)({ const Value t102619 = c2_49515; ({ const Value t102620[] = {add(X_49517, Value((num(add(a2_49520, Value((({ double t102621 = e_49523; (t102621 + (b_49522 / 2.0)); }) * 1.05)))) * num(m3_49516)))), Value((num(y_49518) - ((0.5 + (b_49522 * 0.9)) * num(m3_49516)))), Value((0.5 * num(m3_49516))), Value(0.0), Value(G.TAU11_537)}; invoke(t102619, NM(175), SITE(67610), t102620, uint32_t(5)); }); });
(void)({ const Value t102624 = ({ const Value t102622[] = {(truthy(double(i32(({ double t102623 = e_49523; (t102623 + b_49522); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_49519, undefined, t102622, uint32_t(1)); }); set(c2_49515, NM(25), t102624, SITE(67611)); t102624; });
(void)({ const Value t102625 = c2_49515; invoke(t102625, NM(161), SITE(67612), nullptr, uint32_t(0)); });
(void)({ const Value t102626 = c2_49515; invoke(t102626, NM(163), SITE(67613), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// function 16292
Value w7471(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_50701 = c.fn->held_()[0]; const Value i_50693 = c.fn->held_()[1]; const Value type_50698 = c.fn->held_()[2];   
return ({ const Value t106433[] = {P1_50701, Value(({ double t106436 = Jmod(num(get(i_50693, NM(106), SITE(70190))), 5.0); (t106436 + (truthy(({ const Value t106434 = G.SOUTH_580; ({ const Value t106435[] = {type_50698}; invoke(t106434, NM(277), SITE(70191), t106435, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t106438 = G.BRICKED_579; ({ const Value t106439[] = {type_50698}; invoke(t106438, NM(277), SITE(70193), t106439, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t106437 = G.PALE_578; element(t106437, Jmod(num(get(i_50693, NM(106), SITE(70192))), 3.0)); })), (truthy(({ const Value t106440 = listed({TX(6572), TX(6573)}); ({ const Value t106441[] = {type_50698}; invoke(t106440, NM(277), SITE(70194), t106441, uint32_t(1)); }); })) ? G.SLATE_395 : G.TILE_396)}; call(G.kirk_582, undefined, t106433, uint32_t(4)); });
}
// function 16296
Value w7472(const Call& c) { Globals& G = *now_; (void)c;     Value K_50714 = c[0]; Value i_50715 = c[1]; Value T4_50716 = c[2]; 
Value P14_50717 = f126(K_50714, T4_50716, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106442 = T4_50716; ({ const Value t106443[] = {Value(1.0)}; invoke(t106442, NM(126), SITE(70195), t106443, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50718 = ({ Value t106446 = G.PALE_578; element(t106446, double(i32((num(({ const Value t106444 = T4_50716; ({ const Value t106445[] = {Value(2.0)}; invoke(t106444, NM(126), SITE(70196), t106445, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof4_50719 = (less(({ const Value t106447 = T4_50716; ({ const Value t106448[] = {Value(3.0)}; invoke(t106447, NM(126), SITE(70197), t106448, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_396 : G.SLATE_395); double w_50720 = (9.0 + (2.0 * num(({ const Value t106449 = T4_50716; ({ const Value t106450[] = {Value(4.0)}; invoke(t106449, NM(126), SITE(70198), t106450, uint32_t(1)); }); })))); bool cap4_50721 = less(({ const Value t106451 = T4_50716; ({ const Value t106452[] = {Value(5.0)}; invoke(t106451, NM(126), SITE(70199), t106452, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t106453 = P14_50717; ({ const Value t106454[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t106455 = T4_50716; ({ const Value t106456[] = {Value(6.0)}; invoke(t106455, NM(126), SITE(70200), t106456, uint32_t(1)); }); }))))), TX(82), Value(Jmod(num(get(i_50715, NM(106), SITE(70201))), 5.0))}; invoke(t106453, NM(261), SITE(70202), t106454, uint32_t(5)); }); });
(void)({ const Value t106457 = P14_50717; ({ const Value t106458[] = {Value(0.0), Value((-0.3)), Value(w_50720), Value(4.4), Value(4.0), wall4_50718, roof4_50719, Value(0.0)}; invoke(t106457, NM(151), SITE(70203), t106458, uint32_t(8)); }); });
(void)({ const Value t106459 = P14_50717; ({ const Value t106460[] = {listed({listed({Value((w_50720 - 0.2)), Value((-0.3))}), listed({Value((w_50720 - 0.2)), Value(3.8)}), listed({Value((w_50720 + 2.4)), Value(3.4)}), listed({Value((w_50720 + 3.0)), Value((-0.3))})}), wall4_50718}; invoke(t106459, NM(245), SITE(70204), t106460, uint32_t(2)); }); });
(void)({ const Value t106461 = P14_50717; ({ const Value t106462[] = {listed({listed({Value((w_50720 - 0.4)), Value(3.7)}), listed({Value((w_50720 - 0.2)), Value(6.6)}), listed({Value((w_50720 + 1.4)), Value(5.4)}), listed({Value((w_50720 + 3.3)), Value(3.2)})}), ({ const Value t106463 = P14_50717; ({ const Value t106464[] = {roof4_50719}; invoke(t106463, NM(249), SITE(70205), t106464, uint32_t(1)); }); })}; invoke(t106461, NM(245), SITE(70206), t106462, uint32_t(2)); }); });
(void)({ const Value t106465 = P14_50717; ({ const Value t106466[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall4_50718}; invoke(t106465, NM(82), SITE(70207), t106466, uint32_t(5)); }); });
(void)({ const Value t106467 = P14_50717; ({ const Value t106468[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t106467, NM(82), SITE(70208), t106468, uint32_t(6)); }); });
if (cap4_50721) {
(void)({ const Value t106469 = P14_50717; ({ const Value t106470[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t106471 = P14_50717; ({ const Value t106472[] = {G.COPPER2_575}; invoke(t106471, NM(249), SITE(70209), t106472, uint32_t(1)); }); })}; invoke(t106469, NM(245), SITE(70210), t106470, uint32_t(2)); }); });
} else {
(void)({ const Value t106473 = P14_50717; ({ const Value t106474[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t106475 = P14_50717; ({ const Value t106476[] = {G.SLATE_395}; invoke(t106475, NM(249), SITE(70211), t106476, uint32_t(1)); }); })}; invoke(t106473, NM(245), SITE(70212), t106474, uint32_t(2)); }); });
}
(void)({ const Value t106477 = P14_50717; ({ const Value t106478[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P14_50717, NM(239), SITE(70213)), Value(1.0)}; invoke(t106477, NM(246), SITE(70214), t106478, uint32_t(3)); }); });
(void)({ const Value t106479 = P14_50717; ({ const Value t106480[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t106479, NM(245), SITE(70215), t106480, uint32_t(2)); }); });
(void)({ const Value t106481 = P14_50717; ({ const Value t106482[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_50720 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_50715, NM(106), SITE(70216)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t106481, NM(254), SITE(70217), t106482, uint32_t(10)); }); });
(void)({ const Value t106483 = P14_50717; ({ const Value t106484[] = {Value((w_50720 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t106485 = T4_50716; ({ const Value t106486[] = {Value(7.0)}; invoke(t106485, NM(126), SITE(70218), t106486, uint32_t(1)); }); }))))), TX(82), Value((2.0 + Jmod(num(get(i_50715, NM(106), SITE(70219))), 3.0)))}; invoke(t106483, NM(261), SITE(70220), t106484, uint32_t(5)); }); });
(void)({ const Value t106487 = P14_50717; ({ const Value t106488[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t106487, NM(82), SITE(70221), t106488, uint32_t(6)); }); });
(void)({ const Value t106489 = P14_50717; ({ const Value t106490[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t106489, NM(82), SITE(70222), t106490, uint32_t(6)); }); });
(void)({ const Value t106491 = P14_50717; ({ const Value t106492[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t106491, NM(82), SITE(70223), t106492, uint32_t(6)); }); });
(void)({ const Value t106493 = P14_50717; ({ const Value t106494[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_50720), Value(4.0)}), listed({Value(w_50720), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t106493, NM(252), SITE(70224), t106494, uint32_t(3)); }); });
return undefined;
}
// foothills 16490
Value w7495(const Call& c) { Globals& G = *now_; (void)c;     Value X_50861 = c[0]; Value z_50862 = c[1]; Value base10_50863 = c[2]; Value k_50864 = c[3]; Value sd_50865 = c[4]; 
Value q2_50866 = ({ const Value t106833[] = {sd_50865, add(k_50864, Value(40.0)), Value((num(X_50861) / ((num(z_50862) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t106833, uint32_t(3)); }); Value R3_50867 = ({ const Value t106834[] = {sd_50865, k_50864, Value((num(X_50861) / ((num(z_50862) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t106834, uint32_t(3)); }); double off3_50868 = Jmax(0.0, (num(z_50862) - 36.0));
if (less(z_50862, Value(5000.0), 0)) {
return Value(({ Value t106836 = add(base10_50863, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_50868)) / 92.0)))) * (({ double t106835 = (num(R3_50867) * 1.05); (t106835 + (num(q2_50866) * 0.3)); }) + 0.2)))); (num(t106836) - (num(z_50862) * 0.0015)); }));
}
double r_50869 = (1.0 - std::fabs(num(({ const Value t106837[] = {sd_50865, k_50864, Value((num(X_50861) / ((num(z_50862) * 0.3) + 1300.0)))}; call(G.noise_225, undefined, t106837, uint32_t(3)); })))); double r22_50870 = (1.0 - std::fabs(num(({ const Value t106838[] = {sd_50865, add(k_50864, Value(40.0)), Value((num(X_50861) / ((num(z_50862) * 0.09) + 420.0)))}; call(G.noise_225, undefined, t106838, uint32_t(3)); })))); double r32_50871 = (1.0 - std::fabs(num(({ const Value t106839[] = {sd_50865, add(k_50864, Value(60.0)), Value((num(X_50861) / ((num(z_50862) * 0.03) + 120.0)))}; call(G.noise_225, undefined, t106839, uint32_t(3)); }))));
return add(base10_50863, Value((less(z_50862, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_50869) * r_50869)) + (120.0 * r22_50870)) : (less(z_50862, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_50869) * r_50869)) + ((460.0 * r22_50870) * r22_50870)) + (110.0 * r32_50871)) : (((1250.0 + ((1650.0 * r_50869) * r_50869)) + ((620.0 * r22_50870) * r22_50870)) + (170.0 * r32_50871))))));
}
// tanks 16689
Value w7509(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50996 = c[0]; Value r_50997 = c[1]; Value s2_50998 = c[2]; 
double n3_50999 = (3.0 + double(i32((num(({ const Value t107158[] = {Value(2.0)}; call(r_50997, undefined, t107158, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_51000 = 0.0;
for (; (e_51000 < n3_50999); (e_51000 = (e_51000 + 1.0))) {
{
double w_51001 = (15.0 + (7.0 * num(({ const Value t107160[] = {s2_50998, Value(e_51000)}; call(G.hash_224, undefined, t107160, uint32_t(2)); })))); double a2_51002 = ((e_51000 - (n3_50999 / 2.0)) * 23.0); double h4_51003 = (11.0 + (5.0 * num(({ const Value t107161[] = {s2_50998, Value(e_51000), Value(1.0)}; call(G.hash_224, undefined, t107161, uint32_t(3)); }))));
(void)({ const Value t107162 = P14_50996; ({ const Value t107163[] = {Value(a2_51002), Value((-1.0)), Value(w_51001), Value((h4_51003 + 1.0)), ({ Value t107165 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t107165, double(i32((num(({ const Value t107164[] = {s2_50998, Value(e_51000), Value(2.0)}; call(G.hash_224, undefined, t107164, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t107162, NM(255), SITE(70602), t107163, uint32_t(5)); }); });
(void)({ const Value t107166 = P14_50996; ({ const Value t107167[] = {listed({listed({listed({Value(a2_51002), Value(h4_51003)}), listed({Value((a2_51002 + w_51001)), Value(h4_51003)})}), listed({listed({Value((a2_51002 + (w_51001 * 0.2))), Value(0.0)}), listed({Value((a2_51002 + (w_51001 * 0.7))), Value(h4_51003)})})}), get(P14_50996, NM(239), SITE(70603)), Value(0.7)}; invoke(t107166, NM(246), SITE(70604), t107167, uint32_t(3)); }); });
}
} }
(void)({ const Value t107168 = P14_50996; ({ const Value t107169[] = {listed({listed({listed({Value(((-n3_50999) * 11.5)), Value(2.0)}), listed({Value((n3_50999 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t107168, NM(246), SITE(70605), t107169, uint32_t(3)); }); });
return undefined;
}
// stacks 16698
Value w7510(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51004 = c[0]; Value r_51005 = c[1]; Value s2_51006 = c[2]; 
{ double e_51009 = 0.0;
for (; (e_51009 < 7.0); (e_51009 = (e_51009 + 1.0))) {
{
double a3_51010 = ((-46.0) + (e_51009 * 13.0)); double n3_51011 = (1.0 + double(i32((num(({ const Value t107171[] = {s2_51006, Value(e_51009)}; call(G.hash_224, undefined, t107171, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_51012 = 0.0;
for (; (u_51012 < n3_51011); (u_51012 = (u_51012 + 1.0))) {
(void)({ const Value t107173 = P14_51004; ({ const Value t107174[] = {Value(a3_51010), Value(((u_51012 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t107176 = G.BOXES_595; element(t107176, double(i32((num(({ const Value t107175[] = {s2_51006, Value(e_51009), Value((u_51012 + 1.0))}; call(G.hash_224, undefined, t107175, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t107173, NM(82), SITE(70606), t107174, uint32_t(5)); }); });
} }
}
} }
Value q2_51007 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_51008 = ((-20.0) + (40.0 * num(({ const Value t107177[] = {Value(2.0)}; call(r_51005, undefined, t107177, uint32_t(1)); }))));
(void)({ const Value t107178 = P14_51004; ({ const Value t107179[] = {listed({listed({listed({Value(a2_51008), Value(0.0)}), listed({Value(a2_51008), Value(21.0)})}), listed({listed({Value((a2_51008 + 27.0)), Value(0.0)}), listed({Value((a2_51008 + 27.0)), Value(21.0)})})}), q2_51007, Value(Jmax(1.2, (1.4 * num(get(P14_51004, NM(235), SITE(70607))))))}; invoke(t107178, NM(246), SITE(70608), t107179, uint32_t(3)); }); });
(void)({ Value t107181; t107181 = ({ const Value t107182 = P14_51004; const Value t107183 = get(t107182, NM(247), SITE(70609)); if (t107183.none()) goto L107180; ({ const Value t107184[] = {Value((a2_51008 - 3.0)), Value(22.0), Value((a2_51008 + 30.0)), Value(22.0), Value(2.4), q2_51007}; call(t107183, t107182, t107184, uint32_t(6)); }); }); L107180: t107181; });
(void)({ const Value t107185 = P14_51004; ({ const Value t107186[] = {Value((a2_51008 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t107185, NM(82), SITE(70610), t107186, uint32_t(5)); }); });
(void)({ const Value t107187 = P14_51004; ({ const Value t107188[] = {Value((a2_51008 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t107187, NM(257), SITE(70611), t107188, uint32_t(4)); }); });
return undefined;
}
// has2 16796
Value w7525(const Call& c) { (void)c;     Value K_51081 = c[0]; Value k_51082 = c[1]; 
return ({ const Value t107338 = element(({ Value t107336 = get(K_51081, NM(372), SITE(70720)); element(t107336, get(K_51081, NM(373), SITE(70721))); }), k_51082); truthy(t107338) ? t107338 : element(({ Value t107337 = get(K_51081, NM(372), SITE(70722)); element(t107337, get(K_51081, NM(375), SITE(70723))); }), k_51082); });
}
// bonfire 18418
Value w7650(const Call& c) { Globals& G = *now_; (void)c;     Value K_51682 = c[0]; Value q2_51683 = c[1]; Value T4_51684 = c[2]; 
Value P14_51685 = f126(K_51682, T4_51684, undefined);
(void)({ const Value t108751 = T4_51684; ({ const Value t108752[] = {get(T4_51684, NM(7), SITE(71640)), get(T4_51684, NM(8), SITE(71641)), Value(4.0)}; invoke(t108751, NM(315), SITE(71642), t108752, uint32_t(3)); }); });
{ double e_51688 = 0.0;
for (; (e_51688 < 26.0); (e_51688 = (e_51688 + 1.0))) {
{
double u_51689 = Jmod((e_51688 * 0.618), 1.0); double a2_51690 = ((-3.7) + (7.4 * u_51689)); double h4_51691 = (1.0 + ({ double t108757 = (2.7 * std::sin((M_PI * num(({ const Value t108754[] = {Value((0.06 + (0.88 * u_51689)))}; call(G.clamp4_220, undefined, t108754, uint32_t(1)); }))))); (t108757 * (0.75 + (0.35 * num(({ const Value t108755 = T4_51684; ({ const Value t108756[] = {Value(e_51688)}; invoke(t108755, NM(126), SITE(71643), t108756, uint32_t(1)); }); }))))); })); double lean5_51692 = ({ double t108762 = ((0.5 - u_51689) * num(add(Value(1.6), ({ const Value t108758 = T4_51684; ({ const Value t108759[] = {Value((e_51688 + 30.0))}; invoke(t108758, NM(126), SITE(71644), t108759, uint32_t(1)); }); })))); (t108762 + ((num(({ const Value t108760 = T4_51684; ({ const Value t108761[] = {Value((e_51688 + 60.0))}; invoke(t108760, NM(126), SITE(71645), t108761, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t108763 = P14_51685; ({ const Value t108764[] = {listed({listed({listed({Value(a2_51690), Value(0.0)}), listed({Value((a2_51690 + lean5_51692)), Value(h4_51691)})})}), ({ Value t108765 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t108765, double(i32(e_51688) & i32(3.0))); }), Value(Jmax(1.2, ({ double t108768 = (0.12 + (0.14 * num(({ const Value t108766 = T4_51684; ({ const Value t108767[] = {Value((e_51688 + 90.0))}; invoke(t108766, NM(126), SITE(71646), t108767, uint32_t(1)); }); })))); (t108768 * num(get(T4_51684, NM(235), SITE(71647)))); })))}; invoke(t108763, NM(246), SITE(71648), t108764, uint32_t(3)); }); });
}
} }
(void)({ const Value t108769 = P14_51685; ({ const Value t108770[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t108769, NM(245), SITE(71649), t108770, uint32_t(3)); }); });
{ double e_51693 = 0.0;
for (; (e_51693 < 14.0); (e_51693 = (e_51693 + 1.0))) {
{
Value u_51694 = ({ const Value t108772 = T4_51684; ({ const Value t108773[] = {Value((e_51693 + 120.0))}; invoke(t108772, NM(126), SITE(71650), t108773, uint32_t(1)); }); }); double a2_51695 = ((-3.0) + (5.2 * num(u_51694)));
(void)({ const Value t108774 = P14_51685; ({ const Value t108775[] = {listed({listed({listed({Value(a2_51695), Value((0.15 + ({ double t108778 = (1.5 * std::sin((M_PI * num(u_51694)))); (t108778 * num(({ const Value t108776 = T4_51684; ({ const Value t108777[] = {Value((e_51693 + 140.0))}; invoke(t108776, NM(126), SITE(71651), t108777, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_51695 + 0.9)), ({ const Value t108779 = T4_51684; ({ const Value t108780[] = {Value(e_51693)}; invoke(t108779, NM(126), SITE(71652), t108780, uint32_t(1)); }); })), Value((0.3 + ({ double t108783 = (1.7 * std::sin((M_PI * num(u_51694)))); (t108783 * num(({ const Value t108781 = T4_51684; ({ const Value t108782[] = {Value((e_51693 + 160.0))}; invoke(t108781, NM(126), SITE(71653), t108782, uint32_t(1)); }); }))); })))})})}), ({ Value t108784 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t108784, Jmod(e_51693, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T4_51684, NM(235), SITE(71654))))))}; invoke(t108774, NM(246), SITE(71655), t108775, uint32_t(3)); }); });
}
} }
double on13_51686 = ({ double t108791 = ({ double t108789 = ({ Value t108788 = ({ const Value t108785 = get(K_51682, NM(171), SITE(71656)); ({ const Value t108786[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t108785, NM(101), SITE(71657), t108786, uint32_t(4)); }); }); (num(t108788) * (1.0 - num(({ const Value t108787[] = {get(K_51682, NM(102), SITE(71658)), Value(23.0), Value(23.9)}; call(G.ease_223, undefined, t108787, uint32_t(3)); })))); }); (t108789 * (less(get(K_51682, NM(102), SITE(71659)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t108791 * (1.0 - num(({ const Value t108790[] = {get(get(K_51682, NM(120), SITE(71660)), NM(103), SITE(71661)), Value(0.1), Value(0.4)}; call(G.ease_223, undefined, t108790, uint32_t(3)); })))); });
if ((on13_51686 < 0.02)) {
return undefined;
}
(void)({ const Value t108792 = P14_51685; ({ const Value t108793[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_51686)), Value(0.1)}; invoke(t108792, NM(259), SITE(71662), t108793, uint32_t(6)); }); });
const Value t108794 = K_51682; needObject(t108794); Value c2_51687 = get(t108794, NM(128), SITE(71663));
for (Walk t108795(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t108795.next();) { const Value t108796 = listOf(t108795.now()); Value w_51696 = element(t108796, 0.0); Value h4_51697 = element(t108796, 1.0); Value q1_51698 = element(t108796, 2.0);
{
(void)({ const Value t108797 = c2_51687; invoke(t108797, NM(159), SITE(71664), nullptr, uint32_t(0)); });
(void)({ const Value t108798 = c2_51687; ({ const Value t108799[] = {({ const Value t108800 = P14_51685; ({ const Value t108801[] = {Value((-num(w_51696)))}; invoke(t108800, NM(83), SITE(71665), t108801, uint32_t(1)); }); }), ({ const Value t108802 = P14_51685; ({ const Value t108803[] = {Value(0.4)}; invoke(t108802, NM(241), SITE(71666), t108803, uint32_t(1)); }); })}; invoke(t108798, NM(166), SITE(71667), t108799, uint32_t(2)); }); });
{ double e_51699 = 0.0;
for (; (e_51699 <= 8.0); (e_51699 = (e_51699 + 1.0))) {
{
double u_51700 = (e_51699 / 8.0);
(void)({ const Value t108805 = c2_51687; ({ const Value t108806[] = {({ const Value t108807 = P14_51685; ({ const Value t108808[] = {({ Value t108811 = ({ const Value t108809[] = {Value((-num(w_51696))), w_51696, Value(u_51700)}; call(G.mix3_221, undefined, t108809, uint32_t(3)); }); add(t108811, Value((0.14 * std::sin(({ double t108810 = (num(get(K_51682, NM(123), SITE(71668))) * 9.0); (t108810 + e_51699); }))))); })}; invoke(t108807, NM(83), SITE(71669), t108808, uint32_t(1)); }); }), ({ const Value t108812 = P14_51685; ({ const Value t108813[] = {Value((0.4 + ({ double t108815 = (num(h4_51697) * Jpow(std::sin((M_PI * u_51700)), 0.7)); (t108815 * (truthy(double(i32(e_51699) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t108814 = (num(get(K_51682, NM(123), SITE(71670))) * 11.0); (t108814 + (e_51699 * 2.0)); })))))); })))}; invoke(t108812, NM(241), SITE(71671), t108813, uint32_t(1)); }); })}; invoke(t108805, NM(165), SITE(71672), t108806, uint32_t(2)); }); });
}
} }
(void)({ const Value t108816 = c2_51687; ({ const Value t108817[] = {({ const Value t108818 = P14_51685; ({ const Value t108819[] = {w_51696}; invoke(t108818, NM(83), SITE(71673), t108819, uint32_t(1)); }); }), ({ const Value t108820 = P14_51685; ({ const Value t108821[] = {Value(0.4)}; invoke(t108820, NM(241), SITE(71674), t108821, uint32_t(1)); }); })}; invoke(t108816, NM(165), SITE(71675), t108817, uint32_t(2)); }); });
(void)({ const Value t108822 = c2_51687; invoke(t108822, NM(164), SITE(71676), nullptr, uint32_t(0)); });
(void)({ const Value t108825 = ({ const Value t108823 = K_51682; ({ const Value t108824[] = {q1_51698, Value((0.82 * on13_51686))}; invoke(t108823, NM(233), SITE(71677), t108824, uint32_t(2)); }); }); set(c2_51687, NM(25), t108825, SITE(71678)); t108825; });
(void)({ const Value t108826 = c2_51687; invoke(t108826, NM(161), SITE(71679), nullptr, uint32_t(0)); });
}
}
{ double e_51701 = 0.0;
for (; (e_51701 < 8.0); (e_51701 = (e_51701 + 1.0))) {
(void)({ const Value t108828[] = {K_51682, q2_51683, Value(({ double t108829 = ((e_51701 < 4.0) ? (-9.0) : 4.4); (t108829 + (Jmod(e_51701, 4.0) * 1.2)); })), made(SHAPE(1304), {Value(((e_51701 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_51701, 3.0) == 1.0) ? TX(623) : ({ 0.0; undefined; })), Value(3.0), ({ Value t108830 = listed({TX(6539), TX(6596), TX(6625)}); element(t108830, Jmod(e_51701, 3.0)); })}), Value(e_51701)}; call(G.one2_642, undefined, t108828, uint32_t(5)); });
} }
return undefined;
}
// path 20162
Value w7714(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51896 = c[0]; 
(void)({ const Value t109195 = get(q2_51896, NM(236), SITE(71863)); set(q2_51896, NM(2679), t109195, SITE(71864)); t109195; });
for (Walk t109196(listed({TX(572), TX(6647), TX(1356), TX(3343), TX(2212), TX(6648), TX(6649), TX(6650), TX(6651)})); t109196.next();) { Value k_51897 = t109196.now();
if (equal(Value(kindOf(element(q2_51896, k_51897))), TX(100))) {
(void)({ const Value t109198 = (truthy(element(q2_51896, k_51897)) ? ({ const Value t109197[] = {element(q2_51896, k_51897)}; call(G.P3_712, undefined, t109197, uint32_t(1)); }) : null); put(q2_51896, k_51897, t109198); t109198; });
}
}
if (truthy(get(q2_51896, NM(531), SITE(71865)))) {
(void)({ const Value t109201 = ({ const Value t109199 = get(q2_51896, NM(531), SITE(71866)); ({ const Value t109200[] = {Value(function(w7715, "", 1, {}, 2))}; invoke(t109199, NM(16), SITE(71867), t109200, uint32_t(1)); }); }); set(q2_51896, NM(531), t109201, SITE(71868)); t109201; });
}
return q2_51896;
}
// function 21580
Value w7815(const Call& c) { (void)c;   const Value S37_52277 = c.fn->held_()[0]; const Value M7_52278 = c.fn->held_()[1]; const Value T4_52276 = c.fn->held_()[2];  Value o_52286 = c[0]; 
return Value(((((!truthy(get(o_52286, NM(523), SITE(72969))) && !truthy(({ const Value t110315 = S37_52277; ({ const Value t110316[] = {o_52286}; invoke(t110315, NM(57), SITE(72970), t110316, uint32_t(1)); }); }))) && !truthy(({ const Value t110317 = M7_52278; ({ const Value t110318[] = {o_52286}; invoke(t110317, NM(57), SITE(72971), t110318, uint32_t(1)); }); }))) && !equal(get(o_52286, NM(135), SITE(72972)), TX(1969))) && (f7813(o_52286, T4_52276) < 450.0)));
}
// function 21814
Value w7838(const Call& c) { (void)c;   const Value s2_52400 = c.fn->held_()[0]; const Value x_52410 = c.fn->held_()[1];  Value o_52416 = c[0]; 
return Value(((!truthy(get(o_52416, NM(523), SITE(73356))) && less(get(o_52416, NM(77), SITE(73357)), s2_52400, 1)) && ({ Value t110645 = get(o_52416, NM(77), SITE(73358)); less(t110645, add(x_52410, Value(120.0)), 0); })));
}
// asphalt 22389
Value w7889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52674 = c[0]; Value W8_52675 = c[1]; 
Value w_52676 = get(get(self, NM(830), SITE(73984)), NM(4), SITE(73985)); double X_52677 = (({ Value t111233 = get(o_52674, NM(114), SITE(73986)); (num(t111233) * num(get(o_52674, NM(167), SITE(73987)))); }) * Jmin(num(W8_52675), 4.0)); Value l_52678 = listed({({ const Value t111234 = w_52676; ({ const Value t111235[] = {get(o_52674, NM(77), SITE(73988))}; invoke(t111234, NM(116), SITE(73989), t111235, uint32_t(1)); }); }), ({ const Value t111236 = w_52676; ({ const Value t111237[] = {add(get(o_52674, NM(77), SITE(73990)), Value((X_52677 / 2.0)))}; invoke(t111236, NM(116), SITE(73991), t111237, uint32_t(1)); }); }), ({ const Value t111238 = w_52676; ({ const Value t111239[] = {add(get(o_52674, NM(77), SITE(73992)), Value(X_52677))}; invoke(t111238, NM(116), SITE(73993), t111239, uint32_t(1)); }); })});
double lo_52679 = 0.0; double hi_52680 = 99.0; bool rail3_52681 = false;
for (Walk t111240(l_52678); t111240.next();) { Value q3_52683 = t111240.now();
{
(void)(lo_52679 = ({ double t111242 = lo_52679; Jmax(t111242, num(({ const Value t111241[] = {q3_52683}; call(G.nearOf_237, undefined, t111241, uint32_t(1)); }))); }));
(void)(hi_52680 = ({ double t111244 = hi_52680; Jmin(t111244, num(({ const Value t111243[] = {q3_52683}; call(G.farOf_238, undefined, t111243, uint32_t(1)); }))); }));
if (less(get(q3_52683, NM(505), SITE(73994)), Value(0.02), 1)) {
(void)(rail3_52681 = true);
}
}
}
if (rail3_52681) {
for (Walk t111245(l_52678); t111245.next();) { Value q3_52684 = t111245.now();
if (less(get(o_52674, NM(114), SITE(73995)), Value(0.0), 1)) {
(void)(hi_52680 = ({ double t111248 = hi_52680; Jmin(t111248, (({ double t111247 = G.OURS_228; (t111247 + ({ double t111246 = G.LANE_227; (t111246 * (num(get(q3_52684, NM(115), SITE(73996))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_52679 = ({ double t111250 = lo_52679; Jmax(t111250, (num(({ const Value t111249[] = {q3_52684}; call(G.base_234, undefined, t111249, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_52682 = element(l_52678, 0.0);
return made(SHAPE(1339), {Value(lo_52679), Value(hi_52680), Value(rail3_52681), q2_52682, Value((num(({ double t111254 = ({ double t111252 = G.OURS_228; (t111252 + ({ double t111251 = G.LANE_227; (t111251 * (num(get(q2_52682, NM(115), SITE(73997))) - 1.0)); })); }); add(Value(t111254), ({ const Value t111253[] = {q2_52682}; call(G.base_234, undefined, t111253, uint32_t(1)); })); })) / 2.0))});
}
// function 22533
Value w7907(const Call& c) { (void)c;   const Value e_52796 = c.fn->held_()[0];  Value x_52806 = c[0]; 
return Value(!equal(x_52806, e_52796));
}
// lane 22570
Value w7913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(135), SITE(74216)), null) ? get(self, NM(183), SITE(74211)) : ({ Value t111522 = ({ const Value t111521 = ({ Value t111519; t111519 = ({ const Value t111520 = get(self, NM(554), SITE(74212)); if (t111520.none()) goto L111518; get(t111520, NM(115), SITE(74213)); }); L111518: t111519; }); !t111521.none() ? t111521 : get(self, NM(115), SITE(74214)); }); add(t111522, get(self, NM(135), SITE(74215))); }));
}
// wrong 22596
Value w7918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(135), SITE(74235)), null) || ({ Value t111544 = get(get(self, NM(830), SITE(74236)), NM(924), SITE(74237)); less(t111544, Value((num(({ const Value t111543 = ({ Value t111541; t111541 = ({ const Value t111542 = get(self, NM(554), SITE(74238)); if (t111542.none()) goto L111540; get(t111542, NM(115), SITE(74239)); }); L111540: t111541; }); !t111543.none() ? t111543 : get(self, NM(115), SITE(74240)); })) - 0.5)), 1); })));
}
// ask 22626
Value w7922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_52831 = c[0]; 
Value T4_52832 = get(self, NM(830), SITE(74258)); Value s2_52833 = get(T4_52832, NM(77), SITE(74259)); Value v_52834 = get(T4_52832, NM(167), SITE(74260));
if (less(side7_52831, Value(0.0), 1)) {
{
if (equal(get(self, NM(135), SITE(74261)), null)) {
{
bool ok2_52835 = less(get(self, NM(183), SITE(74262)), Value(0.0), 1);
(void)({ const double t111568 = Jmax(0.0, (num(get(self, NM(183), SITE(74263))) - 1.0)); set(self, NM(183), Value(t111568), SITE(74264)); t111568; });
return Value(ok2_52835);
}
}
if (less(get(self, NM(135), SITE(74265)), Value(0.0), 1)) {
{
({ const Value t111569 = self; const Value t111571 = get(t111569, NM(135), SITE(74266)); const double t111572 = (num(t111571) - 1.0); set(t111569, NM(135), Value(t111572), SITE(74267)); t111572; });
return Value(true);
}
}
if (truthy(get(self, NM(382), SITE(74268)))) {
return Value(false);
}
(void)({ const Value t111573 = null; set(self, NM(135), t111573, SITE(74269)); t111573; });
(void)({ const double t111574 = Jmax(0.0, (num(get(self, NM(115), SITE(74270))) - 1.0)); set(self, NM(183), Value(t111574), SITE(74271)); t111574; });
return Value(true);
}
}
if (!equal(get(self, NM(135), SITE(74272)), null)) {
{
if (({ Value t111577 = add(get(self, NM(135), SITE(74273)), Value(1.0)); less(t111577, ({ const Value t111575 = self; ({ const Value t111576[] = {s2_52833, v_52834}; invoke(t111575, NM(1735), SITE(74274), t111576, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t111578 = self; const Value t111580 = get(t111578, NM(135), SITE(74275)); const double t111581 = (num(t111580) + 1.0); set(t111578, NM(135), Value(t111581), SITE(74276)); t111581; });
return Value(true);
}
}
if (({ Value t111582 = get(self, NM(183), SITE(74277)); less(t111582, Value((num(get(self, NM(115), SITE(74278))) - 1.0)), 0); })) {
{
({ const Value t111583 = self; const Value t111585 = get(t111583, NM(183), SITE(74279)); const double t111586 = (num(t111585) + 1.0); set(t111583, NM(183), Value(t111586), SITE(74280)); t111586; });
return Value(true);
}
}
if (!equal(({ const Value t111587 = self; ({ const Value t111588[] = {s2_52833, ({ const Value t111589 = self; ({ const Value t111590[] = {v_52834, Value(1.35)}; invoke(t111589, NM(398), SITE(74281), t111590, uint32_t(2)); }); })}; invoke(t111587, NM(505), SITE(74282), t111588, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t111591 = get(T4_52832, NM(123), SITE(74283)); set(self, NM(1186), t111591, SITE(74284)); t111591; });
return Value(false);
}
}
(void)({ const double t111592 = 0.0; set(self, NM(135), Value(t111592), SITE(74285)); t111592; });
return Value(true);
}
// way_ 22978
Value w7948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53018 = c[0]; Value t_53019 = c[1]; Value me_53020 = c[2]; Value W8_53021 = c[3]; Value ask2_53022 = c[4]; 
Value S37_53023 = get(self, NM(601), SITE(74810)); Value l_53024 = ({ const Value t112066 = S37_53023; ({ const Value t112067[] = {o_53018, t_53019, me_53020, W8_53021}; invoke(t112066, NM(74), SITE(74811), t112067, uint32_t(4)); }); }); Value a2_53025 = ({ const Value t112068 = S37_53023; ({ const Value t112069[] = {o_53018, t_53019, me_53020, W8_53021, l_53024}; invoke(t112068, NM(355), SITE(74812), t112069, uint32_t(5)); }); });
if (truthy(({ const Value t112070 = a2_53025; !truthy(t112070) ? t112070 : Value(!truthy(get(a2_53025, NM(2760), SITE(74813)))); }))) {
return a2_53025;
}
if (truthy(ask2_53022)) {
return ({ const Value t112073 = a2_53025; truthy(t112073) ? t112073 : ({ const Value t112071 = S37_53023; ({ const Value t112072[] = {o_53018, t_53019, me_53020, W8_53021, l_53024}; invoke(t112071, NM(59), SITE(74814), t112072, uint32_t(5)); }); }); });
}
Value c2_53026 = ({ const bool t112076 = less(t_53019, Value(1.6), 0); !t112076 ? Value(t112076) : ({ const Value t112074 = S37_53023; ({ const Value t112075[] = {o_53018, t_53019, me_53020, W8_53021}; invoke(t112074, NM(2776), SITE(74815), t112075, uint32_t(4)); }); }); });
return ({ const Value t112089 = ({ const Value t112088 = ({ const Value t112084 = ({ const Value t112081 = ({ const Value t112077 = c2_53026; truthy(t112077) ? t112077 : a2_53025; }); truthy(t112081) ? t112081 : ({ const bool t112080 = less(t_53019, Value(1.6), 0); !t112080 ? Value(t112080) : ({ const Value t112078 = S37_53023; ({ const Value t112079[] = {o_53018, t_53019, me_53020, W8_53021}; invoke(t112078, NM(639), SITE(74816), t112079, uint32_t(4)); }); }); }); }); truthy(t112084) ? t112084 : ({ const Value t112082 = S37_53023; ({ const Value t112083[] = {o_53018, t_53019, me_53020, W8_53021, l_53024}; invoke(t112082, NM(59), SITE(74817), t112083, uint32_t(5)); }); }); }); truthy(t112088) ? t112088 : ({ const bool t112087 = less(t_53019, Value(1.6), 0); !t112087 ? Value(t112087) : ({ const Value t112085 = S37_53023; ({ const Value t112086[] = {o_53018, t_53019, me_53020, W8_53021, Value(true)}; invoke(t112085, NM(639), SITE(74818), t112086, uint32_t(5)); }); }); }); }); truthy(t112089) ? t112089 : null; });
}
// lick 24844
Value w8050(const Call& c) { Globals& G = *now_; (void)c;     Value t_53715 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t114523[] = {Value((num(t_53715) * 3.0))}; call(G.sin2_844, undefined, t114523, uint32_t(1)); })))))}), G.E_858, Value((0.08 * num(({ const Value t114524[] = {Value((num(t_53715) * 3.0))}; call(G.sin2_844, undefined, t114524, uint32_t(1)); }))))});
}
// lie 24902
Value w8074(const Call& c) { Globals& G = *now_; (void)c;     Value t_53751 = c[0]; 
return made(SHAPE(1376), {Value(0.14), Value(((-num(G.PI3_849)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t114577[] = {Value((num(t_53751) * 1.1))}; call(G.sin2_844, undefined, t114577, uint32_t(1)); }))))});
}
// blend3 25974
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53868 = c[0]; Value b_53869 = c[1]; Value k_53870 = c[2]; 
Value l_53871 = ({ const Value t114790 = G.MIX_879; ({ const Value t114791[] = {a2_53868}; invoke(t114790, NM(176), SITE(77667), t114791, uint32_t(1)); }); });
if (!truthy(l_53871)) {
{
if (less(get(G.MIX_879, NM(177), SITE(77668)), Value(500.0), 1)) {
(void)({ const Value t114792 = G.MIX_879; invoke(t114792, NM(178), SITE(77669), nullptr, uint32_t(0)); });
}
(void)({ const Value t114793 = G.MIX_879; ({ const Value t114794[] = {a2_53868, (l_53871 = construct(global(NM(396), SITE(77670)), nullptr, uint32_t(0)))}; invoke(t114793, NM(179), SITE(77671), t114794, uint32_t(2)); }); });
}
}
Value e_53872 = add(b_53869, Value(double(i32((num(k_53870) * 1000.0)) | i32(0.0)))); Value r_53873 = ({ const Value t114795 = l_53871; ({ const Value t114796[] = {e_53872}; invoke(t114795, NM(176), SITE(77672), t114796, uint32_t(1)); }); });
if (truthy(r_53873)) {
return r_53873;
}
Value p_53874 = ({ const Value t114797[] = {a2_53868}; call(G.rgb3_878, undefined, t114797, uint32_t(1)); }); Value q2_53875 = ({ const Value t114798[] = {b_53869}; call(G.rgb3_878, undefined, t114798, uint32_t(1)); }); Value s2_53876 = glue({TX(2404), ({ const Value t114801 = ({ const Value t114799 = p_53874; ({ const Value t114800[] = {Value(function(w8168, "", 2, {q2_53875, k_53870}, 2))}; invoke(t114799, NM(16), SITE(77673), t114800, uint32_t(1)); }); }); invoke(t114801, NM(17), SITE(77674), nullptr, uint32_t(0)); }), TX(21)});
if (less(get(l_53871, NM(177), SITE(77675)), Value(90.0), 1)) {
(void)({ const Value t114802 = l_53871; invoke(t114802, NM(178), SITE(77676), nullptr, uint32_t(0)); });
}
(void)({ const Value t114803 = l_53871; ({ const Value t114804[] = {e_53872, s2_53876}; invoke(t114803, NM(179), SITE(77677), t114804, uint32_t(2)); }); });
return s2_53876;
}
// reach_ 26134
Value w8176(const Call& c) { (void)c;     Value q2_53924 = c[0]; Value run9_53925 = c[1]; Value duty_53926 = c[2]; 
return Value(({ double t114894 = ({ Value t114893 = get(q2_53924, NM(397), SITE(77721)); (num(t114893) * (truthy(run9_53925) ? 1.4 : 1.25)); }); (t114894 * num(add(duty_53926, Value(0.36)))); }));
}
// function 28685
Value w8214(const Call& c) { (void)c;     Value p_54093 = c[0]; 
return element(p_54093, 1.0);
}
// colour 29009
Value w8225(const Call& c) { (void)c;     Value q2_54137 = c[0]; 
return ({ const Value t115229 = ({ const Value t115228 = ({ const Value t115227 = ({ const Value t115226 = ({ const Value t115224 = global(NM(154), SITE(77890)); ({ const Value t115225[] = {q2_54137}; invoke(t115224, NM(1466), SITE(77891), t115225, uint32_t(1)); }); }); !truthy(t115226) ? t115226 : Value(equal(lengthOf(q2_54137, SITE(77892)), Value(3.0))); }); !truthy(t115227) ? t115227 : Value(equal(Value(kindOf(element(q2_54137, 0.0))), TX(1754))); }); !truthy(t115228) ? t115228 : Value(equal(Value(kindOf(element(q2_54137, 1.0))), TX(1754))); }); !truthy(t115229) ? t115229 : Value(equal(Value(kindOf(element(q2_54137, 2.0))), TX(1754))); });
}
// function 29252
Value w8260(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_54300 = c.fn->held_()[0]; const Value side7_54299 = c.fn->held_()[1]; const Value n3_54298 = c.fn->held_()[2];   
Value w_54301 = get(self, NM(4), SITE(78131)); double G16_54302 = (truthy(town2_54300) ? G.TOWN_971 : G.SPOT_977);
{ double i_54306 = 0.0;
for (; ({ double t115551 = i_54306; (t115551 < (truthy(town2_54300) ? 2.0 : 4.0)); }); (i_54306 = (i_54306 + 1.0))) {
{
double X_54307 = Jround((num(({ Value t115552 = add(n3_54298, Value(0.1)); add(t115552, Value((0.8 * num(f8261(1.0, i_54306, w_54301, side7_54299, town2_54300, n3_54298))))); })) * G16_54302));
if (truthy(town2_54300)) {
(void)(X_54307 = ((std::floor((X_54307 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_54300) ? ({ const Value t115553 = self; ({ const Value t115554[] = {Value(X_54307), side7_54299}; invoke(t115553, NM(1463), SITE(78132), t115554, uint32_t(2)); }); }) : ({ const Value t115555 = self; ({ const Value t115556[] = {Value(X_54307), side7_54299}; invoke(t115555, NM(2749), SITE(78133), t115556, uint32_t(2)); }); })))) {
continue;
}
Value R3_54308 = get(({ const Value t115557 = w_54301; ({ const Value t115558[] = {Value(X_54307)}; invoke(t115557, NM(87), SITE(78134), t115558, uint32_t(1)); }); }), NM(90), SITE(78135)); Value r_54309 = (truthy(town2_54300) ? Value(8.0) : ({ Value t115559 = get(G.BAY_970, NM(345), SITE(78136)); add(t115559, get(G.BAY_970, NM(336), SITE(78137))); })); Value o_54310 = made(SHAPE(1411), {Value(X_54307), Value((X_54307 - num(r_54309))), add(Value(X_54307), r_54309), side7_54299, Value(!!truthy(town2_54300)), Value((equal(({ const Value t115560 = w_54301; ({ const Value t115561[] = {Value(X_54307)}; invoke(t115560, NM(66), SITE(78138), t115561, uint32_t(1)); }); }), TX(29)) && ({ Value t115562 = f8261(2.0, MISSING, w_54301, side7_54299, town2_54300, n3_54298); less(t115562, Value((truthy(get(R3_54308, NM(478), SITE(78139))) ? 0.15 : 0.5)), 0); }))), null}); Value l_54311 = ({ const Value t115568 = ({ Arr* t115563 = array(2); spread(t115563, ({ const Value t115564 = get(R3_54308, NM(1133), SITE(78140)); truthy(t115564) ? t115564 : Value(array()); })); spread(t115563, ({ const Value t115566 = ({ const Value t115565 = get(R3_54308, NM(1430), SITE(78141)); truthy(t115565) ? t115565 : Value(array()); }); ({ const Value t115567[] = {Value(function(w8262, "", 1, {}, 2))}; invoke(t115566, NM(16), SITE(78142), t115567, uint32_t(1)); }); })); Value{t115563}; }); ({ const Value t115569[] = {Value(function(w8263, "", 1, {self}, 2))}; invoke(t115568, NM(52), SITE(78143), t115569, uint32_t(1)); }); }); Value sum5_54312 = ({ const Value t115570 = l_54311; ({ const Value t115571[] = {Value(function(w8264, "", 2, {}, 2)), Value(0.0)}; invoke(t115570, NM(498), SITE(78144), t115571, uint32_t(2)); }); });
if ((less(sum5_54312, Value(0.0), 1) && ({ Value t115572 = f8261(3.0, MISSING, w_54301, side7_54299, town2_54300, n3_54298); less(t115572, Value((truthy(town2_54300) ? 0.5 : 0.3)), 0); }))) {
{
double u_54317 = (num(f8261(4.0, MISSING, w_54301, side7_54299, town2_54300, n3_54298)) * num(sum5_54312)); Value p_54318 = element(l_54311, 0.0);
for (Walk t115573(l_54311); t115573.next();) { Value q3_54321 = t115573.now();
if (((u_54317 = ({ double t115575 = u_54317; (t115575 - num(({ const Value t115574[] = {q3_54321}; call(G.much_989, undefined, t115574, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_54318 = q3_54321);
break;
}
}
}
double id_54319 = ({ double t115577 = ({ double t115576 = (700000.0 + (double(i32(num(n3_54298)) & i32(262143.0)) * 4.0)); (t115576 + (less(side7_54299, Value(0.0), 1) ? 1.0 : 0.0)); }); (t115577 + (truthy(town2_54300) ? 2.0 : 0.0)); }); Value q2_54320 = ({ const Value t115578 = w_54301; ({ const Value t115579[] = {Value(X_54307)}; invoke(t115578, NM(116), SITE(78145), t115579, uint32_t(1)); }); });
(void)({ const Value t115584 = made(SHAPE(1412), {Value(X_54307), (less(side7_54299, Value(0.0), 0) ? ({ Value t115583 = ({ Value t115582 = add(({ const Value t115580 = w_54301; ({ const Value t115581[] = {Value(X_54307), Value((-num(get(q2_54320, NM(235), SITE(78146))))), Value((-1.0))}; invoke(t115580, NM(108), SITE(78147), t115581, uint32_t(3)); }); }), Value(1.9)); add(t115582, get(q2_54320, NM(337), SITE(78148))); }); add(t115583, (truthy(town2_54300) ? get(G.BAY_970, NM(1463), SITE(78149)) : get(G.BAY_970, NM(854), SITE(78150)))); }) : Value(37.4)), element(p_54318, 0.0), Value(id_54319), Value(function(w8265, "r", 1, {w_54301, Value(id_54319)}, 2)), element(p_54318, 5.0), side7_54299, (truthy(town2_54300) ? get(G.BAY_970, NM(1463), SITE(78151)) : get(G.BAY_970, NM(854), SITE(78152)))}); set(o_54310, NM(554), t115584, SITE(78153)); t115584; });
}
}
if (truthy(({ const bool t115585 = !truthy(town2_54300); t115585 ? Value(t115585) : get(o_54310, NM(554), SITE(78154)); }))) {
return o_54310;
}
}
} }
return null;
}
// N0 29722
bool f8329(Value S37_54500) { 
return less(get(get(S37_54500, NM(939), SITE(78587)), NM(203), SITE(78588)), Value(0.6), 1);
}
// function 30536
Value w8379(const Call& c) { (void)c;   const Value x_54667 = c.fn->held_()[0];  const Value t116764 = listOf(c[0]); Value s2_54669 = element(t116764, 0.0); 
return Value(less(s2_54669, x_54667, 1));
}
// function 36244
Value w8562(const Call& c) { (void)c;   const Value S37_55259 = c.fn->held_()[0];  Value a2_55264 = c[0]; Value i_55265 = c[1]; 
return ({ const Value t119993 = a2_55264; ({ const Value t119994[] = {Value(({ double t119995 = (num(get(S37_55259, NM(7), SITE(81615))) - 1.6); (t119995 + (num(i_55265) * 0.75)); })), ({ Value t119996 = get(S37_55259, NM(108), SITE(81616)); add(t119996, Value((0.05 * double(i32(num(i_55265)) & i32(1.0))))); })}; invoke(t119993, NM(918), SITE(81617), t119994, uint32_t(2)); }); });
}
// slide 37412
static Sleeper g8620(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_55483 = c[0]; Value x_55484 = c[1]; Value t120737 = c[2]; if (t120737.undef()) t120737 = Value(1.2); Value v_55485 = t120737; Value t120738 = c[3]; if (t120738.undef()) t120738 = Value(false); Value back5_55486 = t120738; 
double d_55487 = (less(x_55484, get(a2_55483, NM(7), SITE(82231)), 1) ? 1.0 : (-1.0));
if (!truthy(back5_55486)) {
(void)({ const double t120739 = d_55487; set(a2_55483, NM(114), Value(t120739), SITE(82232)); t120739; });
}
while ((((num(x_55484) - num(get(a2_55483, NM(7), SITE(82233)))) * d_55487) > 0.01)) {
{
(void)({ const Value t120740 = a2_55483; const Value t120742 = get(t120740, NM(7), SITE(82234)); const Value t120743 = add(t120742, Value((d_55487 * ({ double t120744 = (num(v_55485) * num((co_await Rest{undefined}))); Jmin(t120744, ((num(x_55484) - num(get(a2_55483, NM(7), SITE(82235)))) * d_55487)); })))); set(t120740, NM(7), t120743, SITE(82236)); t120743; });
(void)({ const Value t120745 = get(a2_55483, NM(7), SITE(82237)); set(a2_55483, NM(544), t120745, SITE(82238)); t120745; });
}
}
co_return undefined;
}
Value w8620(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8620(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// case 38290
Value w8778(const Call& c) { Globals& G = *now_; (void)c;     Value K_56098 = c[0]; Value a2_56099 = c[1]; Value x_56100 = c[2]; Value y_56101 = c[3]; Value m3_56102 = c[4]; Value t_56103 = c[5]; Value line8_56104 = c[6]; 
return ({ const Value t122157 = ({ const Value t122156[] = {K_56098, a2_56099, x_56100, y_56101, m3_56102, line8_56104}; call(G.pen2_1184, undefined, t122156, uint32_t(6)); }); ({ const Value t122158[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t122159[] = {({ const Value t122160 = get(a2_56099, NM(149), SITE(83423)); truthy(t122160) ? t122160 : TX(6807); })}; call(t_56103, undefined, t122159, uint32_t(1)); })}; invoke(t122157, NM(82), SITE(83424), t122158, uint32_t(5)); }); });
}
// pieces 38645
Value w8826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56459 = c[0]; 
return ({ const Value t122802 = get(self, NM(183), SITE(83864)); ({ const Value t122803[] = {Value(function(w8827, "", 1, {K_56459}, 2))}; invoke(t122802, NM(16), SITE(83865), t122803, uint32_t(1)); }); });
}
// h4 39754
Value f8856(double e2_56612, double j_56613, Value w_56600, Value p_56599) { Globals& G = *now_; if (missing(j_56613)) j_56613 = 0.0; 
return ({ const Value t123370[] = {get(w_56600, NM(106), SITE(84269)), Value((1950.0 + e2_56612)), get(p_56599, NM(115), SITE(84270)), Value(j_56613)}; call(G.hash_224, undefined, t123370, uint32_t(4)); });
}
// round4 41728
Value w8938(const Call& c) { (void)c;     Value g_56999 = c[0]; Value M7_57000 = c[1]; Value tone3_57001 = c[2]; 
for (Walk t124115(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t124115.next();) { const Value t124116 = listOf(t124115.now()); Value t_57002 = element(t124116, 0.0); Value n3_57003 = element(t124116, 1.0);
(void)({ const Value t124117 = g_56999; ({ const Value t124118[] = {t_57002, ({ const Value t124119[] = {element(M7_57000, n3_57003)}; call(tone3_57001, undefined, t124119, uint32_t(1)); })}; invoke(t124117, NM(43), SITE(84770), t124118, uint32_t(2)); }); });
}
return g_56999;
}
// function 44719
Value w8968(const Call& c) { (void)c;     Value q2_57113 = c[0]; 
Value n3_57114 = ({ const Value t124337 = ({ const Value t124336 = ({ const Value t124334 = q2_57113; ({ const Value t124335[] = {regex(TX(1398), "g")}; invoke(t124334, NM(1045), SITE(84908), t124335, uint32_t(1)); }); }); truthy(t124336) ? t124336 : Value(array()); }); ({ const Value t124338[] = {Value(function(w8969, "", 1, {}, 2))}; invoke(t124337, NM(16), SITE(84909), t124338, uint32_t(1)); }); }); Value x_57115 = ({ const Value t124339 = n3_57114; ({ const Value t124340[] = {Value(function(w8970, "", 1, {}, 2))}; invoke(t124339, NM(16), SITE(84910), t124340, uint32_t(1)); }); }); Value y_57116 = ({ const Value t124341 = n3_57114; ({ const Value t124342[] = {Value(function(w8971, "", 1, {}, 2))}; invoke(t124341, NM(16), SITE(84911), t124342, uint32_t(1)); }); });
return listed({({ const Value t124343 = global(NM(14), SITE(84912)); ({ Arr* t124344 = array(1); spread(t124344, x_57115); const Value t124344r = invoke(t124343, NM(287), SITE(84913), t124344->a, uint32_t(t124344->n)); keep(t124344); t124344r; }); }), ({ const Value t124345 = global(NM(14), SITE(84914)); ({ Arr* t124346 = array(1); spread(t124346, y_57116); const Value t124346r = invoke(t124345, NM(287), SITE(84915), t124346->a, uint32_t(t124346->n)); keep(t124346); t124346r; }); }), ({ const Value t124347 = global(NM(14), SITE(84916)); ({ Arr* t124348 = array(1); spread(t124348, x_57115); const Value t124348r = invoke(t124347, NM(288), SITE(84917), t124348->a, uint32_t(t124348->n)); keep(t124348); t124348r; }); }), ({ const Value t124349 = global(NM(14), SITE(84918)); ({ Arr* t124350 = array(1); spread(t124350, y_57116); const Value t124350r = invoke(t124349, NM(288), SITE(84919), t124350->a, uint32_t(t124350->n)); keep(t124350); t124350r; }); })});
}
// mix5 44723
Value w8972(const Call& c) { (void)c;     Value a2_57120 = c[0]; Value b_57121 = c[1]; Value t_57122 = c[2]; 
Value x_57124 = f8973(a2_57120); Value y_57125 = f8973(b_57121);
return add(TX(1341), ({ const Value t124357 = ({ const Value t124355 = x_57124; ({ const Value t124356[] = {Value(function(w8975, "", 2, {y_57125, t_57122}, 2))}; invoke(t124355, NM(16), SITE(84923), t124356, uint32_t(1)); }); }); ({ const Value t124358[] = {TX(2)}; invoke(t124357, NM(17), SITE(84924), t124358, uint32_t(1)); }); }));
}
// vivid 44755
Value w8993(const Call& c) { Globals& G = *now_; (void)c;     Value h4_57159 = c[0]; 
return ({ const Value t124472 = G.VIV_1325; const Value t124473 = h4_57159; Value t124471 = element(t124472, t124473); if (t124471.none()) { t124471 = ({ const Value t124474 = Value(function(w8994, "", 0, {h4_57159}, 2)); call(t124474, undefined, nullptr, uint32_t(0)); }); put(t124472, t124473, t124471); } t124471; });
}
// drainer 46143
Value w9048(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_1551;
}
// function 46271
Value w9104(const Call& c) { (void)c;     Value i_57262 = c[0]; 
return Value((equal(get(i_57262, NM(56), SITE(85086)), TX(40)) || (equal(get(i_57262, NM(56), SITE(85087)), TX(41)) && ({ Value t124648 = get(i_57262, NM(106), SITE(85088)); !equal(t124648, ({ 0.0; undefined; })); }))));
}
// h4 46286
Value w9110(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_57268 = c.fn->held_()[0]; const Value i_57274 = c.fn->held_()[1];  Value e_57288 = c[0]; 
return ({ const Value t124718 = self; ({ const Value t124719[] = {add(e_57288, Value((less(side7_57268, Value(0.0), 0) ? 20.0 : 0.0))), i_57274}; invoke(t124718, NM(182), SITE(85126), t124719, uint32_t(2)); }); });
}
// gaps 46625
Value w9181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57662 = c[0]; Value k_57663 = c[1]; 
return ({ const Value t125427 = self; ({ const Value t125428[] = {get(self, NM(633), SITE(85389)), add(Value((num(j_57662) * 16.0)), k_57663), Value(function(w9182, "", 0, {j_57662, k_57663, self}, 2)), Value(700.0)}; invoke(t125427, NM(638), SITE(85390), t125428, uint32_t(4)); }); });
}
// as 47223
Value w9237(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58149 = c[0]; Value ph_58150 = c[1]; Value r_58151 = c[2]; 
Value a2_58152 = ({ const Value t126064[] = {Value((-0.5)), Value(0.5)}; call(r_58151, undefined, t126064, uint32_t(2)); }); double ca_58153 = std::cos(num(a2_58152)); double sa_58154 = std::sin(num(a2_58152)); Value s0_58155 = ({ const Value t126065[] = {s2_58149, Value(7.0)}; call(G.hash_224, undefined, t126065, uint32_t(2)); }); Value s1_58156 = ({ const Value t126066[] = {s2_58149, Value(8.0)}; call(G.hash_224, undefined, t126066, uint32_t(2)); });
return Value(function(w9238, "", 3, {Value(ca_58153), Value(sa_58154), s0_58155, s1_58156, ph_58150}, 2));
}
// now2 47401
Value w9251(const Call& c) { (void)c;      
return ({ const Value t126221 = global(NM(1028), SITE(85438)); invoke(t126221, NM(939), SITE(85439), nullptr, uint32_t(0)); });
}
// draw 49548
Value w9369(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_58855 = c.fn->held_()[0]; const Value y_58860 = c.fn->held_()[1]; const Value x_58861 = c.fn->held_()[2]; const double m3_58862 = num(c.fn->held_()[3]);   
return ({ const Value t128254 = self; ({ const Value t128255[] = {K_58855, y_58860, x_58861, Value(m3_58862)}; invoke(t128254, NM(2925), SITE(87336), t128255, uint32_t(4)); }); });
}
// litter 50984
Value w9479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59956 = c[0]; Value A3_59957 = c[1]; 
const Value t130562 = K_59956; needObject(t130562); Value c2_59958 = get(t130562, NM(128), SITE(89244)); Value css12_59959 = get(t130562, NM(233), SITE(89245)); Value L3_59960 = get(t130562, NM(171), SITE(89246)); Value here3_59961 = get(t130562, NM(120), SITE(89247)); Value f3_59962 = get(t130562, NM(181), SITE(89248)); Value dz_59963 = get(t130562, NM(285), SITE(89249)); Value PX_59964 = get(t130562, NM(296), SITE(89250)); Value PY_59965 = get(t130562, NM(297), SITE(89251)); Value world_59966 = get(t130562, NM(119), SITE(89252)); Value box10_59967 = get(t130562, NM(82), SITE(89253)); Value time_59968 = get(t130562, NM(123), SITE(89254)); Value st4_59969 = ({ const Value t130563[] = {Value(std::fabs(num(get(here3_59961, NM(273), SITE(89255))))), Value(7.0), Value(26.0)}; call(G.ease_223, undefined, t130563, uint32_t(3)); });
if ((less(st4_59969, Value(0.03), 0) || (less(get(here3_59961, NM(2906), SITE(89256)), Value(0.4), 1) && less(get(here3_59961, NM(889), SITE(89257)), Value(0.5), 1)))) {
return undefined;
}
Value R3_59970 = ({ Value t130564 = get(K_59956, NM(372), SITE(89258)); element(t130564, get(here3_59961, NM(376), SITE(89259))); }); double green4_59971 = (truthy(get(R3_59970, NM(478), SITE(89261))) ? 0.0 : (1.0 - num(get(K_59956, NM(276), SITE(89260))))); double n3_59972 = Jround(({ double t130565 = ((5.0 + (34.0 * num(st4_59969))) * (0.25 + (0.75 * green4_59971))); (t130565 * num(get(self, NM(895), SITE(89262)))); })); Value cols_59973 = (less(get(K_59956, NM(280), SITE(89263)), Value(0.2), 1) ? listed({listed({Value(158.0), Value(104.0), Value(44.0)}), listed({Value(178.0), Value(140.0), Value(56.0)}), listed({Value(130.0), Value(78.0), Value(40.0)})}) : listed({listed({Value(96.0), Value(118.0), Value(60.0)}), listed({Value(122.0), Value(130.0), Value(70.0)}), listed({Value(110.0), Value(96.0), Value(60.0)})}));
if ((n3_59972 < 1.0)) {
return undefined;
}
{ double k_59974 = 0.0;
for (; (k_59974 < 3.0); (k_59974 = (k_59974 + 1.0))) {
{
(void)({ const Value t130567 = c2_59958; invoke(t130567, NM(159), SITE(89264), nullptr, uint32_t(0)); });
{ double i_59975 = k_59974;
for (; (i_59975 < n3_59972); (void)(i_59975 = (i_59975 + 3.0))) {
{
double z_59976 = (18.0 + (60.0 * num(({ const Value t130569[] = {Value(51.0), Value(i_59975)}; call(G.hash_224, undefined, t130569, uint32_t(2)); })))); double m3_59977 = (num(f3_59962) / num(add(Value(z_59976), dz_59963))); double W8_59978 = (((num(get(box10_59967, NM(4), SITE(89265))) * (z_59976 + 26.0)) / num(f3_59962)) + 8.0); double X02_59979 = (num(({ Value t130572 = get(K_59956, NM(77), SITE(89266)); add(t130572, Value((({ Value t130571 = get(box10_59967, NM(7), SITE(89267)); (num(t130571) - num(({ const Value t130570[] = {get(K_59956, NM(77), SITE(89268)), Value(1.0)}; call(PX_59964, undefined, t130570, uint32_t(2)); }))); }) / m3_59977))); })) - 4.0); const Value t130577 = listOf(({ const Value t130573[] = {({ const Value t130574[] = {Value(52.0), Value(i_59975)}; call(G.hash_224, undefined, t130574, uint32_t(2)); }), Value(W8_59978), Value((({ Value t130576 = get(self, NM(1192), SITE(89269)); (num(t130576) * (0.75 + (0.3 * num(({ const Value t130575[] = {Value(53.0), Value(i_59975)}; call(G.hash_224, undefined, t130575, uint32_t(2)); }))))); }) + X02_59979))}; call(G.pass_1474, undefined, t130573, uint32_t(3)); })); Value d_59980 = element(t130577, 0.0); Value j_59981 = element(t130577, 1.0); Value x_59982 = ({ const Value t130578[] = {add(Value(X02_59979), d_59980), Value(z_59976)}; call(PX_59964, undefined, t130578, uint32_t(2)); }); double hop2_59983 = std::fabs(std::sin(({ double t130580 = (num(time_59968) * num(add(Value(1.1), ({ const Value t130579[] = {Value(54.0), Value(i_59975)}; call(G.hash_224, undefined, t130579, uint32_t(2)); })))); (t130580 + i_59975); }))); Value y_59984 = ({ const Value t130581[] = {({ Value t130587 = ({ const Value t130582 = world_59966; ({ const Value t130583[] = {({ Value t130584 = get(K_59956, NM(77), SITE(89270)); add(t130584, Value(((num(x_59982) - num(get(A3_59957, NM(1187), SITE(89271)))) / m3_59977))); })}; invoke(t130582, NM(40), SITE(89272), t130583, uint32_t(1)); }); }); add(t130587, Value((hop2_59983 * (0.4 + ({ double t130586 = (5.5 * num(st4_59969)); (t130586 * num(({ const Value t130585[] = {Value(55.0), Value(i_59975), j_59981}; call(G.hash_224, undefined, t130585, uint32_t(3)); }))); }))))); }), Value(z_59976)}; call(PY_59965, undefined, t130581, uint32_t(2)); }); double q2_59985 = ({ double t130589 = (num(time_59968) * (4.0 + (6.0 * num(({ const Value t130588[] = {Value(56.0), Value(i_59975)}; call(G.hash_224, undefined, t130588, uint32_t(2)); }))))); (t130589 + (i_59975 * 1.7)); }); double r_59986 = Jmax(1.0, (0.13 * m3_59977)); double a2_59987 = (std::cos(q2_59985) * r_59986); double b_59988 = (std::sin((q2_59985 * 1.3)) * r_59986);
if (((z_59976 > 27.4) && (z_59976 < 36.6))) {
continue;
}
(void)({ const Value t130590 = c2_59958; ({ const Value t130591[] = {Value((num(x_59982) - a2_59987)), Value((num(y_59984) - b_59988))}; invoke(t130590, NM(166), SITE(89273), t130591, uint32_t(2)); }); });
(void)({ const Value t130592 = c2_59958; ({ const Value t130593[] = {add(x_59982, Value((b_59988 * 0.4))), Value((num(y_59984) - (a2_59987 * 0.4)))}; invoke(t130592, NM(165), SITE(89274), t130593, uint32_t(2)); }); });
(void)({ const Value t130594 = c2_59958; ({ const Value t130595[] = {add(x_59982, Value(a2_59987)), add(y_59984, Value(b_59988))}; invoke(t130594, NM(165), SITE(89275), t130595, uint32_t(2)); }); });
(void)({ const Value t130596 = c2_59958; ({ const Value t130597[] = {Value((num(x_59982) - (b_59988 * 0.4))), add(y_59984, Value((a2_59987 * 0.4)))}; invoke(t130596, NM(165), SITE(89276), t130597, uint32_t(2)); }); });
(void)({ const Value t130598 = c2_59958; invoke(t130598, NM(164), SITE(89277), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t130602 = ({ const Value t130599[] = {({ const Value t130600 = L3_59960; ({ const Value t130601[] = {element(cols_59973, k_59974)}; invoke(t130600, NM(267), SITE(89278), t130601, uint32_t(1)); }); }), Value(0.9)}; call(css12_59959, undefined, t130599, uint32_t(2)); }); set(c2_59958, NM(25), t130602, SITE(89279)); t130602; });
(void)({ const Value t130603 = c2_59958; invoke(t130603, NM(161), SITE(89280), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pizza 51597
Value w9543(const Call& c) { (void)c;     Value p_60238 = c[0]; Value t131218 = c[1]; if (t131218.undef()) t131218 = Value(object()); Value s2_60239 = t131218; 
(void)({ const Value t131219 = p_60238; ({ const Value t131220[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(7029)}; invoke(t131219, NM(126), SITE(89641), t131220, uint32_t(5)); }); });
if (truthy(get(s2_60239, NM(371), SITE(89642)))) {
{
(void)({ const Value t131221 = p_60238; ({ const Value t131222[] = {Value(0.33), Value(0.036), Value(function(w9544, "", 1, {}, 2)), Value(1.92)}; invoke(t131221, NM(431), SITE(89643), t131222, uint32_t(4)); }); });
Value n3_60240 = ({ const Value t131223 = get(s2_60239, NM(12), SITE(89644)); !t131223.none() ? t131223 : Value(3.0); });
{ double i_60242 = 0.0;
for (; less(Value(i_60242), n3_60240, 0); (i_60242 = (i_60242 + 1.0))) {
{
(void)({ const Value t131225 = p_60238; ({ const Value t131226[] = {listed({listed({Value((0.03 + (i_60242 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_60242 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_60242 * 0.09))), Value(0.055)})}), TX(7030)}; invoke(t131225, NM(221), SITE(89645), t131226, uint32_t(2)); }); });
(void)({ const Value t131227 = p_60238; ({ const Value t131228[] = {Value((0.075 + (i_60242 * 0.09))), Value(0.046), Value(0.007), TX(7031), Value(0.0)}; invoke(t131227, NM(112), SITE(89646), t131228, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t131229 = p_60238; ({ const Value t131230[] = {TX(7032), Value(0.165), Value(0.008), Value(0.026), TX(3684)}; invoke(t131229, NM(122), SITE(89647), t131230, uint32_t(5)); }); });
}
return undefined;
}
// box4 51715
Value w9556(const Call& c) { Globals& G = *now_; (void)c;     Value p_60290 = c[0]; Value t_60291 = c[1]; Value t131412 = c[2]; if (t131412.undef()) t131412 = Value(object()); Value s2_60292 = t131412; 
(void)({ const Value t131413 = p_60290; ({ const Value t131414[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t131415 = p_60290; ({ const Value t131416[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(7079)}), listed({Value(1.0), G.CARD_1498})}; invoke(t131415, NM(236), SITE(89748), t131416, uint32_t(6)); }); })}; invoke(t131413, NM(126), SITE(89749), t131414, uint32_t(5)); }); });
(void)({ const Value t131417 = p_60290; ({ const Value t131418[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_1498, Value(0.018)}; invoke(t131417, NM(183), SITE(89750), t131418, uint32_t(3)); }); });
(void)({ const Value t131419 = p_60290; ({ const Value t131420[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_1498, Value(0.018)}; invoke(t131419, NM(183), SITE(89751), t131420, uint32_t(3)); }); });
(void)({ const Value t131421 = p_60290; ({ const Value t131422[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(7080), Value(0.0)}; invoke(t131421, NM(126), SITE(89752), t131422, uint32_t(6)); }); });
Value l_60293 = ({ const Value t131423 = t_60291; ({ const Value t131424[] = {TX(488)}; invoke(t131423, NM(20), SITE(89753), t131424, uint32_t(1)); }); });
(void)({ const Value t131425 = l_60293; ({ const Value t131426[] = {Value(function(w9557, "", 2, {p_60290, l_60293}, 2))}; invoke(t131425, NM(21), SITE(89754), t131426, uint32_t(1)); }); });
return undefined;
}
// blown 52079
Value w9613(const Call& c) { (void)c;     Value p_60438 = c[0]; Value G16_60439 = c[1]; Value t131779 = c[2]; if (t131779.undef()) t131779 = Value(0.0); Value pitch_60440 = t131779; Value t131780 = c[3]; if (t131780.undef()) t131780 = Value(0.0); Value j_60441 = t131780; Value t131781 = c[4]; if (t131781.undef()) t131781 = Value(object()); Value o_60442 = t131781; 
return ({ const Value t131782 = p_60438; ({ const Value t131783[] = {Value(0.0), get(G16_60439, NM(126), SITE(89949)), Value(function(w9614, "", 1, {G16_60439, j_60441, o_60442}, 2)), pitch_60440}; invoke(t131782, NM(431), SITE(89950), t131783, uint32_t(4)); }); });
}
// scale 54634
Value w9754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_61119 = c[0]; 
if (!equal(f3_61119, get(self, NM(181), SITE(90897)))) {
{
(void)({ const Value t133168 = f3_61119; set(self, NM(181), t133168, SITE(90898)); t133168; });
for (Walk t133169(get(self, NM(611), SITE(90899))); t133169.next();) { Value r_61120 = t133169.now();
(void)({ const Value t133170 = get(r_61120, NM(110), SITE(90900)); ({ const Value t133171[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t133170, NM(161), SITE(90901), t133171, uint32_t(1)); }); });
}
}
}
return undefined;
}
// bush 54751
Value w9766(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61208 = c[0]; 
Value l_61209 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_61210 = (3.0 + Jmod(num(s2_61208), 3.0)); double p_61211 = (num(({ const Value t133307[] = {s2_61208, Value(7.0)}; call(G.hash_224, undefined, t133307, uint32_t(2)); })) * 0.8); double tilt2_61212 = ((num(({ const Value t133308[] = {s2_61208, Value(8.0)}; call(G.hash_224, undefined, t133308, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_61213 = 0.0;
for (; (i_61213 <= 16.0); (i_61213 = (i_61213 + 1.0))) {
{
double a2_61214 = (M_PI * (1.0 - (i_61213 / 16.0))); double r_61215 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_61210 * a2_61214) + p_61211))))) + (0.05 * (num(({ const Value t133310[] = {s2_61208, Value(i_61213)}; call(G.hash_224, undefined, t133310, uint32_t(2)); })) - 0.5)));
(void)({ const Value t133311 = l_61209; ({ const Value t133312[] = {listed({Value(((std::cos(a2_61214) * r_61215) * 0.66)), Value((((Jpow(std::sin(a2_61214), 0.7) * r_61215) * (0.92 + (tilt2_61212 * std::cos(a2_61214)))) + 0.02))})}; invoke(t133311, NM(2), SITE(90977), t133312, uint32_t(1)); }); });
}
} }
(void)({ const Value t133313 = l_61209; ({ const Value t133314[] = {listed({Value(0.5), Value(0.0)})}; invoke(t133313, NM(2), SITE(90978), t133314, uint32_t(1)); }); });
return l_61209;
}
// function 59571
Value w9826(const Call& c) { (void)c;   const double l_61581 = num(c.fn->held_()[0]);  Value __61586 = c[0]; Value e_61587 = c[1]; 
return listed({listed({Value(((-l_61581) + (num(e_61587) * 4.0))), Value(3.6)}), listed({Value(((-l_61581) + (num(e_61587) * 4.0))), Value(5.4)})});
}
// vinehamlet 59888
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value K_61803 = c[0]; Value i_61804 = c[1]; Value T4_61805 = c[2]; 
Value P14_61806 = f126(K_61803, T4_61805, made(SHAPE(807), {({ const Value t134794 = K_61803; ({ const Value t134795[] = {Value(0.7), get(T4_61805, NM(235), SITE(91792))}; invoke(t134794, NM(30), SITE(91793), t134795, uint32_t(2)); }); })})); double n3_61807 = (6.0 + double(i32((num(({ const Value t134796 = T4_61805; ({ const Value t134797[] = {Value(1.0)}; invoke(t134796, NM(126), SITE(91794), t134797, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_61808 = 1.0;
for (; (q2_61808 >= 0.0); (q2_61808 = (q2_61808 - 1.0))) {
{
if (!truthy(q2_61808)) {
{
(void)({ const Value t134799 = P14_61806; ({ const Value t134800[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t134799, NM(151), SITE(91795), t134800, uint32_t(8)); }); });
(void)({ const Value t134801 = P14_61806; ({ const Value t134802[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_61804, NM(106), SITE(91796)), Value(60.0)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t134801, NM(254), SITE(91797), t134802, uint32_t(10)); }); });
(void)({ const Value t134803[] = {P14_61806, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_61804, NM(106), SITE(91798)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_1773, undefined, t134803, uint32_t(8)); });
}
}
{ double e_61809 = 0.0;
for (; ({ double t134805 = e_61809; (t134805 < (n3_61807 - (q2_61808 * 2.0))); }); (e_61809 = (e_61809 + 1.0))) {
{
double a2_61810 = ({ double t134810 = (({ double t134806 = (e_61809 - (n3_61807 / 2.0)); (t134806 + q2_61808); }) * 12.0); (t134810 + (5.0 * num(({ const Value t134807 = T4_61805; ({ const Value t134808[] = {Value(2.0), Value(({ double t134809 = e_61809; (t134809 + (q2_61808 * 9.0)); }))}; invoke(t134807, NM(126), SITE(91799), t134808, uint32_t(2)); }); })))); }); double b_61811 = ((q2_61808 * 6.0) - 1.0); double w_61812 = (8.0 + (3.0 * num(({ const Value t134811 = T4_61805; ({ const Value t134812[] = {Value(3.0), Value(({ double t134813 = e_61809; (t134813 + (q2_61808 * 9.0)); }))}; invoke(t134811, NM(126), SITE(91800), t134812, uint32_t(2)); }); })))); bool stone2_61813 = less(({ const Value t134814 = T4_61805; ({ const Value t134815[] = {Value(4.0), Value(({ double t134816 = e_61809; (t134816 + (q2_61808 * 9.0)); }))}; invoke(t134814, NM(126), SITE(91801), t134815, uint32_t(2)); }); }), Value(0.5), 0);
if (stone2_61813) {
(void)({ const Value t134817 = P14_61806; ({ const Value t134818[] = {Value(a2_61810), Value(b_61811), Value(w_61812), Value(7.6), Value(3.0), ({ Value t134821 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t134821, double(i32((num(({ const Value t134819 = T4_61805; ({ const Value t134820[] = {Value(5.0), Value(e_61809)}; invoke(t134819, NM(126), SITE(91802), t134820, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t134817, NM(253), SITE(91803), t134818, uint32_t(8)); }); });
} else {
{
(void)({ const Value t134822 = P14_61806; ({ const Value t134823[] = {Value(a2_61810), Value(b_61811), Value(w_61812), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t134822, NM(253), SITE(91804), t134823, uint32_t(8)); }); });
(void)({ const Value t134824 = P14_61806; ({ const Value t134825[] = {Value(a2_61810), Value(b_61811), Value(w_61812), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t134824, NM(82), SITE(91805), t134825, uint32_t(5)); }); });
}
}
(void)({ const Value t134826 = P14_61806; ({ const Value t134827[] = {Value((a2_61810 + 1.4)), Value((b_61811 + 1.4)), Value(2.0), Value(2.0), Value((w_61812 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t134829 = ({ Value t134828 = get(i_61804, NM(106), SITE(91806)); add(t134828, Value(e_61809)); }); add(t134829, Value((q2_61808 * 20.0))); })}; invoke(t134826, NM(254), SITE(91807), t134827, uint32_t(9)); }); });
if (!truthy(q2_61808)) {
(void)({ const Value t134830 = P14_61806; ({ const Value t134831[] = {Value(((a2_61810 + (w_61812 / 2.0)) - 0.6)), Value(b_61811), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t134830, NM(82), SITE(91808), t134831, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// sailboats 60085
Value w9863(const Call& c) { Globals& G = *now_; (void)c;     Value K_61920 = c[0]; Value i_61921 = c[1]; Value T4_61922 = c[2]; 
(void)({ const Value t135163 = get(K_61920, NM(128), SITE(92055)); invoke(t135163, NM(31), SITE(92056), nullptr, uint32_t(0)); });
(void)({ const Value t135164 = G.sights2_577; ({ const Value t135165[] = {K_61920, i_61921, T4_61922}; invoke(t135164, NM(2972), SITE(92057), t135165, uint32_t(3)); }); });
(void)({ const Value t135166 = get(K_61920, NM(128), SITE(92058)); invoke(t135166, NM(38), SITE(92059), nullptr, uint32_t(0)); });
return undefined;
}
// function 60746
Value w9962(const Call& c) { (void)c;   const Value w_62355 = c.fn->held_()[0]; const double H6_62356 = num(c.fn->held_()[1]);  Value __62368 = c[0]; Value e_62369 = c[1]; 
return listed({Value(((num(w_62355) * num(e_62369)) / 40.0)), Value(((H6_62356 * 0.62) + (double(i32(num(e_62369)) & i32(1.0)) * 0.35)))});
}
// function 60872
Value w9981(const Call& c) { (void)c;   const double y_62414 = num(c.fn->held_()[0]); const Value k_62415 = c.fn->held_()[1];  Value q2_62418 = c[0]; Value e_62419 = c[1]; 
return Value((less(Value(y_62414), element(q2_62418, 0.0), 3) && less(Value(y_62414), element(element(k_62415, add(e_62419, Value(1.0))), 0.0), 2)));
}
// iceposts 61430
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value K_62632 = c[0]; Value q2_62633 = c[1]; Value T4_62634 = c[2]; 
Value P14_62635 = f126(K_62632, T4_62634, undefined);
(void)({ const Value t136651 = listed({listed({TX(7377), Value((-8.0))}), listed({TX(7378), Value(0.0)}), listed({TX(7379), Value(8.0)})}); ({ const Value t136652[] = {Value(function(w10033, "", 1, {P14_62635}, 2))}; invoke(t136651, NM(21), SITE(93005), t136652, uint32_t(1)); }); });
if (truthy(({ const Value t136653[] = {K_62632}; call(G.out4_1853, undefined, t136653, uint32_t(1)); }))) {
{
(void)({ const Value t136654[] = {K_62632, q2_62633, Value(2.0), made(SHAPE(187), {Value((-1.0)), TX(72)})}; call(G.one3_1856, undefined, t136654, uint32_t(4)); });
(void)({ const Value t136655[] = {K_62632, q2_62633, Value(3.0), made(SHAPE(187), {Value((-1.0)), TX(624)}), Value(1.0)}; call(G.one3_1856, undefined, t136655, uint32_t(5)); });
}
}
return undefined;
}
// text 62094
Value w10097(const Call& c) { (void)c;   const Value m3_62849 = c.fn->held_()[0]; const Value K_62846 = c.fn->held_()[1]; const Value c2_62852 = c.fn->held_()[2]; const Value X_62853 = c.fn->held_()[3]; const Value Y_62854 = c.fn->held_()[4]; const Value x_62847 = c.fn->held_()[5]; const Value dir_62851 = c.fn->held_()[6]; const Value y_62848 = c.fn->held_()[7];  Value t_62878 = c[0]; Value a2_62879 = c[1]; Value b_62880 = c[2]; Value h4_62881 = c[3]; Value col_62882 = c[4]; Value t137197 = c[5]; if (t137197.undef()) t137197 = TX(11); Value al_62883 = t137197; Value t137198 = c[6]; if (t137198.undef()) t137198 = Value(700.0); Value w_62884 = t137198; 
if (((num(h4_62881) * num(m3_62849)) < 3.4)) {
return undefined;
}
(void)({ const Value t137201 = ({ const Value t137199 = K_62846; ({ const Value t137200[] = {Value((num(h4_62881) * num(m3_62849))), w_62884}; invoke(t137199, NM(283), SITE(93340), t137200, uint32_t(2)); }); }); set(c2_62852, NM(24), t137201, SITE(93341)); t137201; });
(void)({ const Value t137202 = al_62883; set(c2_62852, NM(28), t137202, SITE(93342)); t137202; });
(void)({ const Value t137203 = col_62882; set(c2_62852, NM(25), t137203, SITE(93343)); t137203; });
(void)({ const Value t137204 = c2_62852; ({ const Value t137205[] = {t_62878, f10091(a2_62879, x_62847, m3_62849, dir_62851), Value(f10092(b_62880, y_62848, m3_62849))}; invoke(t137204, NM(29), SITE(93344), t137205, uint32_t(3)); }); });
(void)({ const Value t137206 = TX(12); set(c2_62852, NM(28), t137206, SITE(93345)); t137206; });
return undefined;
}
// sage 62250
Value w10118(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137409[] = {Value(6.0), G.sagebush_1905}; call(G.set3_1894, undefined, t137409, uint32_t(2)); });
}
// freight 63202
Value w10176(const Call& c) { Globals& G = *now_; (void)c;     Value K_63362 = c[0]; Value i_63363 = c[1]; Value T4_63364 = c[2]; 
const Value t138718 = K_63362; needObject(t138718); Value c2_63365 = get(t138718, NM(128), SITE(94225)); Value css12_63366 = get(t138718, NM(233), SITE(94226)); Value L3_63367 = get(t138718, NM(171), SITE(94227)); const Value t138719 = T4_63364; needObject(t138719); Value r_63368 = get(t138719, NM(126), SITE(94228)); const Value t138720 = f63(i_63363, get(K_63362, NM(123), SITE(94229))); needObject(t138720); Value X02_63369 = get(t138720, NM(7), SITE(94230)); Value dir_63370 = get(t138720, NM(114), SITE(94231)); Value n3_63371 = get(t138720, NM(115), SITE(94232)); Value span7_63372 = get(t138720, NM(168), SITE(94233)); double engines_63373 = (2.0 + double(i32((num(({ const Value t138721[] = {Value(5.0)}; call(r_63368, undefined, t138721, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_63374 = 20.4; Value z_63375 = get(i_63363, NM(108), SITE(94234)); double m3_63376 = ({ Value t138722 = get(K_63362, NM(181), SITE(94235)); (num(t138722) / num(add(z_63375, get(K_63362, NM(285), SITE(94236))))); }); Value kind3_63377 = (less(({ const Value t138724[] = {Value(6.0)}; call(r_63368, undefined, t138724, uint32_t(1)); }), Value(0.6), 0) ? TX(4190) : (less(({ const Value t138723[] = {Value(6.0)}; call(r_63368, undefined, t138723, uint32_t(1)); }), Value(0.8), 0) ? TX(7439) : TX(7440))); double W8_63378 = (L1_63374 * m3_63376);
double first3_63379 = (std::floor(((less(dir_63370, Value(0.0), 1) ? (num(X02_63369) - num(({ Value t138728 = get(K_63362, NM(77), SITE(94237)); add(t138728, Value((({ Value t138727 = get(K_63362, NM(300), SITE(94238)); (num(t138727) - num(({ const Value t138725 = K_63362; ({ const Value t138726[] = {get(K_63362, NM(77), SITE(94239)), z_63375}; invoke(t138725, NM(296), SITE(94240), t138726, uint32_t(2)); }); }))); }) / m3_63376))); }))) : (({ Value t138732 = get(K_63362, NM(77), SITE(94241)); (num(t138732) - (({ Value t138731 = ({ const Value t138729 = K_63362; ({ const Value t138730[] = {get(K_63362, NM(77), SITE(94242)), z_63375}; invoke(t138729, NM(296), SITE(94243), t138730, uint32_t(2)); }); }); (num(t138731) - num(get(get(K_63362, NM(82), SITE(94244)), NM(7), SITE(94245)))); }) / m3_63376)); }) - num(X02_63369))) / (L1_63374 + 0.8))) - 2.0);
(void)(first3_63379 = Jmax(0.0, first3_63379));
(void)({ const double t138733 = 0.7; set(c2_63365, NM(162), Value(t138733), SITE(94246)); t138733; });
Value cont_63380 = ({ const Value t138734 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t138735[] = {Value(function(w10177, "", 1, {T4_63364}, 2))}; invoke(t138734, NM(16), SITE(94247), t138735, uint32_t(1)); }); }); Value steel_63381 = ({ const Value t138736 = T4_63364; ({ const Value t138737[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t138736, NM(240), SITE(94248), t138737, uint32_t(1)); }); });
{ double j_63383 = first3_63379;
for (; less(Value(j_63383), n3_63371, 0); (j_63383 = (j_63383 + 1.0))) {
{
double wx_63384 = (num(X02_63369) - ((num(dir_63370) * j_63383) * (L1_63374 + 0.8))); Value x_63385 = ({ const Value t138739 = K_63362; ({ const Value t138740[] = {Value(wx_63384), z_63375}; invoke(t138739, NM(296), SITE(94249), t138740, uint32_t(2)); }); });
if ((less(dir_63370, Value(0.0), 1) ? less(x_63385, Value((num(get(get(K_63362, NM(82), SITE(94250)), NM(7), SITE(94251))) - W8_63378)), 0) : less(x_63385, add(get(K_63362, NM(300), SITE(94252)), Value(W8_63378)), 1))) {
break;
}
if ((less(dir_63370, Value(0.0), 1) ? less(x_63385, add(get(K_63362, NM(300), SITE(94253)), Value(W8_63378)), 1) : less(x_63385, Value((num(get(get(K_63362, NM(82), SITE(94254)), NM(7), SITE(94255))) - W8_63378)), 0))) {
continue;
}
if (({ double t138741 = std::fabs((wx_63384 - num(get(i_63363, NM(77), SITE(94256))))); (t138741 > ((num(span7_63372) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t138743 = (1.0 - num(({ const Value t138742[] = {Value(std::fabs((wx_63384 - num(get(i_63363, NM(77), SITE(94257)))))), Value(((num(span7_63372) / 2.0) - 460.0)), Value(((num(span7_63372) / 2.0) - 60.0))}; call(G.ease_223, undefined, t138742, uint32_t(3)); }))); set(c2_63365, NM(45), Value(t138743), SITE(94258)); t138743; });
double y_63386 = (num(({ const Value t138744 = K_63362; ({ const Value t138745[] = {({ const Value t138746 = get(K_63362, NM(78), SITE(94259)); ({ const Value t138747[] = {Value(wx_63384), z_63375}; invoke(t138746, NM(53), SITE(94260), t138747, uint32_t(2)); }); }), z_63375}; invoke(t138744, NM(297), SITE(94261), t138745, uint32_t(2)); }); })) - (0.5 * m3_63376)); Value P14_63387 = ({ const Value t138748[] = {K_63362, x_63385, Value(y_63386), Value(m3_63376), get(T4_63364, NM(48), SITE(94262)), dir_63370}; call(G.pen4_1889, undefined, t138748, uint32_t(6)); }); double h4_63388 = (L1_63374 / 2.0);
if ((j_63383 < engines_63373)) {
{
(void)({ const Value t138749 = P14_63387; ({ const Value t138750[] = {Value((-h4_63388)), Value(0.5), Value(L1_63374), Value(0.9), steel_63381}; invoke(t138749, NM(82), SITE(94263), t138750, uint32_t(5)); }); });
(void)({ const Value t138751 = P14_63387; ({ const Value t138752[] = {listed({listed({Value((-h4_63388)), Value(1.4)}), listed({Value((-h4_63388)), Value(4.0)}), listed({Value((h4_63388 - 4.6)), Value(4.0)}), listed({Value((h4_63388 - 4.4)), Value(4.5)}), listed({Value((h4_63388 - 2.0)), Value(4.5)}), listed({Value((h4_63388 - 1.6)), Value(3.0)}), listed({Value((h4_63388 - 0.2)), Value(2.7)}), listed({Value((h4_63388 - 0.2)), Value(1.4)})}), ({ const Value t138753 = T4_63364; ({ const Value t138754[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t138753, NM(240), SITE(94264), t138754, uint32_t(1)); }); })}; invoke(t138751, NM(245), SITE(94265), t138752, uint32_t(2)); }); });
(void)({ const Value t138755 = P14_63387; ({ const Value t138756[] = {Value((-h4_63388)), Value(1.4), Value((L1_63374 - 0.2)), Value(0.7), ({ const Value t138757 = T4_63364; ({ const Value t138758[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t138757, NM(240), SITE(94266), t138758, uint32_t(1)); }); }), Value(false)}; invoke(t138755, NM(82), SITE(94267), t138756, uint32_t(6)); }); });
(void)({ const Value t138759 = P14_63387; ({ const Value t138760[] = {Value((h4_63388 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t138761[] = {G.BLACK8_1884, Value(0.7)}; call(css12_63366, undefined, t138761, uint32_t(2)); }), Value(false)}; invoke(t138759, NM(82), SITE(94268), t138760, uint32_t(6)); }); });
if ((m3_63376 > 1.0)) {
(void)({ const Value t138762 = P14_63387; ({ const Value t138763[] = {listed({listed({listed({Value(((-h4_63388) + 1.0)), Value(3.5)}), listed({Value((h4_63388 - 5.4)), Value(3.5)})})}), ({ const Value t138764[] = {G.BLACK8_1884, Value(0.3)}; call(css12_63366, undefined, t138764, uint32_t(2)); }), Value(0.7)}; invoke(t138762, NM(246), SITE(94269), t138763, uint32_t(3)); }); });
}
if (!truthy(j_63383)) {
{
(void)({ const Value t138766 = ({ const Value t138765[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_63367, NM(203), SITE(94270))))))}; call(css12_63366, undefined, t138765, uint32_t(2)); }); set(c2_63365, NM(25), t138766, SITE(94271)); t138766; });
(void)({ const Value t138767 = c2_63365; ({ const Value t138768[] = {Value((num(({ const Value t138769 = P14_63387; ({ const Value t138770[] = {Value((h4_63388 - 0.9))}; invoke(t138769, NM(83), SITE(94272), t138770, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t138771 = P14_63387; ({ const Value t138772[] = {Value(3.2)}; invoke(t138771, NM(241), SITE(94273), t138772, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t138767, NM(44), SITE(94274), t138768, uint32_t(4)); }); });
if (less(get(L3_63367, NM(203), SITE(94275)), Value(0.01), 1)) {
(void)({ const Value t138773[] = {K_63362, ({ const Value t138774 = P14_63387; ({ const Value t138775[] = {Value(h4_63388)}; invoke(t138774, NM(83), SITE(94276), t138775, uint32_t(1)); }); }), ({ const Value t138776 = P14_63387; ({ const Value t138777[] = {Value(3.0)}; invoke(t138776, NM(241), SITE(94277), t138777, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_63367, NM(203), SITE(94278)))))}; call(G.glow_1890, undefined, t138773, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_63377, TX(4190)) || (Jmod(j_63383, 9.0) < 3.0))) {
{
(void)({ const Value t138778 = P14_63387; ({ const Value t138779[] = {Value((-h4_63388)), Value(0.5), Value(L1_63374), Value(0.5), steel_63381, Value(false)}; invoke(t138778, NM(82), SITE(94279), t138779, uint32_t(6)); }); });
Value a2_63389 = ({ const Value t138780[] = {Value((10.0 + j_63383))}; call(r_63368, undefined, t138780, uint32_t(1)); }); bool one8_63390 = less(a2_63389, Value(0.16), 0);
(void)({ const Value t138781 = P14_63387; ({ const Value t138782[] = {Value(((-h4_63388) + 0.7)), Value(0.8), Value((L1_63374 - 1.4)), Value(2.6), element(cont_63380, double(i32((num(({ const Value t138783[] = {Value((20.0 + j_63383))}; call(r_63368, undefined, t138783, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t138781, NM(82), SITE(94280), t138782, uint32_t(5)); }); });
if (!one8_63390) {
(void)({ const Value t138784 = P14_63387; ({ const Value t138785[] = {Value((((-h4_63388) + 0.7) + (less(a2_63389, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_63374 - 1.4) - (less(a2_63389, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_63380, double(i32((num(({ const Value t138786[] = {Value((60.0 + j_63383))}; call(r_63368, undefined, t138786, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t138784, NM(82), SITE(94281), t138785, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_63377, TX(7439))) {
{
(void)({ const Value t138787 = P14_63387; ({ const Value t138788[] = {Value((-h4_63388)), Value(0.5), Value(L1_63374), Value(0.5), steel_63381, Value(false)}; invoke(t138787, NM(82), SITE(94282), t138788, uint32_t(6)); }); });
(void)({ const Value t138789 = P14_63387; ({ const Value t138790[] = {listed({listed({Value(((-h4_63388) + 1.0)), Value(1.4)}), listed({Value(((-h4_63388) + 1.0)), Value(3.6)}), listed({Value(((-h4_63388) + 2.0)), Value(4.1)}), listed({Value((h4_63388 - 2.0)), Value(4.1)}), listed({Value((h4_63388 - 1.0)), Value(3.6)}), listed({Value((h4_63388 - 1.0)), Value(1.4)}), listed({Value((h4_63388 - 2.0)), Value(1.0)}), listed({Value(((-h4_63388) + 2.0)), Value(1.0)})}), element(cont_63380, (truthy(Jmod(j_63383, 5.0)) ? 6.0 : 4.0))}; invoke(t138789, NM(245), SITE(94283), t138790, uint32_t(2)); }); });
(void)({ const Value t138791 = P14_63387; ({ const Value t138792[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_63381, Value(false)}; invoke(t138791, NM(82), SITE(94284), t138792, uint32_t(6)); }); });
}
} else {
(void)({ const Value t138793 = P14_63387; ({ const Value t138794[] = {listed({listed({Value(((-h4_63388) + 0.4)), Value(4.3)}), listed({Value((h4_63388 - 0.4)), Value(4.3)}), listed({Value((h4_63388 - 0.4)), Value(2.0)}), listed({Value((h4_63388 - 3.0)), Value(0.8)}), listed({Value(((-h4_63388) + 3.0)), Value(0.8)}), listed({Value(((-h4_63388) + 0.4)), Value(2.0)})}), element(cont_63380, (truthy(Jmod(j_63383, 4.0)) ? 4.0 : 5.0))}; invoke(t138793, NM(245), SITE(94285), t138794, uint32_t(2)); }); });
}
}
}
(void)({ const Value t138795 = steel_63381; set(c2_63365, NM(25), t138795, SITE(94286)); t138795; });
(void)({ const Value t138796 = c2_63365; ({ const Value t138797[] = {Value((num(({ const Value t138798 = P14_63387; ({ const Value t138799[] = {Value(0.0)}; invoke(t138798, NM(83), SITE(94287), t138799, uint32_t(1)); }); })) - (0.42 * W8_63378))), Value((y_63386 - (0.5 * m3_63376))), Value((0.14 * W8_63378)), Value((0.7 * m3_63376))}; invoke(t138796, NM(44), SITE(94288), t138797, uint32_t(4)); }); });
(void)({ const Value t138800 = c2_63365; ({ const Value t138801[] = {add(({ const Value t138802 = P14_63387; ({ const Value t138803[] = {Value(0.0)}; invoke(t138802, NM(83), SITE(94289), t138803, uint32_t(1)); }); }), Value((0.28 * W8_63378))), Value((y_63386 - (0.5 * m3_63376))), Value((0.14 * W8_63378)), Value((0.7 * m3_63376))}; invoke(t138800, NM(44), SITE(94290), t138801, uint32_t(4)); }); });
}
} }
(void)({ const double t138804 = 1.0; set(c2_63365, NM(45), Value(t138804), SITE(94291)); t138804; });
return undefined;
}
// verse 63444
Value w10216(const Call& c) { Globals& G = *now_; (void)c;     Value K_63574 = c[0]; Value q2_63575 = c[1]; Value T4_63576 = c[2]; 
Value l_63577 = ({ Value t139276 = G.VERSE_1933; element(t139276, ({ Value t139275 = get(q2_63575, NM(110), SITE(94630)); Jmod(num(t139275), num(lengthOf(G.VERSE_1933, SITE(94631)))); })); }); double dir_63578 = 1.0;
{ double j_63579 = 0.0;
for (; (j_63579 < 5.0); (j_63579 = (j_63579 + 1.0))) {
{
Value X_63580 = ({ Value t139278 = get(q2_63575, NM(77), SITE(94632)); add(t139278, Value(((dir_63578 * j_63579) * 17.0))); }); const Value t139281 = listOf(({ const Value t139279 = T4_63576; ({ const Value t139280[] = {X_63580}; invoke(t139279, NM(53), SITE(94633), t139280, uint32_t(1)); }); })); Value x_63581 = element(t139281, 0.0); Value y_63582 = element(t139281, 1.0); Value P14_63583 = ({ const Value t139282[] = {K_63574, x_63581, y_63582, get(T4_63576, NM(235), SITE(94634)), get(T4_63576, NM(239), SITE(94635))}; call(G.pen4_1889, undefined, t139282, uint32_t(5)); }); double w_63584 = Jmax(1.5, (num(lengthOf(element(l_63577, j_63579), SITE(94636))) * 0.22));
if ((less(x_63581, Value((num(get(get(K_63574, NM(82), SITE(94637)), NM(7), SITE(94638))) - 60.0)), 0) || less(x_63581, add(get(K_63574, NM(300), SITE(94639)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t139283[] = {K_63574, P14_63583, Value(0.0), Value(1.6)}; call(G.post_1932, undefined, t139283, uint32_t(4)); });
(void)({ const Value t139284 = P14_63583; ({ const Value t139285[] = {Value(((-w_63584) / 2.0)), Value(1.4), Value(w_63584), Value(0.56), ({ const Value t139286 = T4_63576; ({ const Value t139287[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t139286, NM(161), SITE(94640), t139287, uint32_t(1)); }); })}; invoke(t139284, NM(82), SITE(94641), t139285, uint32_t(5)); }); });
(void)({ const Value t139288 = P14_63583; ({ const Value t139289[] = {element(l_63577, j_63579), Value(0.0), Value(1.57), Value(0.36), ({ const Value t139290 = K_63574; ({ const Value t139291[] = {G.WHITE9_1882, Value((0.5 + (0.45 * num(get(get(K_63574, NM(171), SITE(94642)), NM(263), SITE(94643))))))}; invoke(t139290, NM(233), SITE(94644), t139291, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t139288, NM(37), SITE(94645), t139289, uint32_t(7)); }); });
}
} }
return undefined;
}
// patrol 63473
Value w10220(const Call& c) { Globals& G = *now_; (void)c;     Value K_63597 = c[0]; Value q2_63598 = c[1]; Value T4_63599 = c[2]; 
Value fast_63600 = ({ const Value t139359 = ({ const Value t139357 = get(get(K_63597, NM(120), SITE(94685)), NM(468), SITE(94686)); !truthy(t139357) ? t139357 : Value(({ double t139356 = (num(get(K_63597, NM(167), SITE(94687))) * 3.6); (t139356 > (num(get(get(K_63597, NM(120), SITE(94688)), NM(468), SITE(94689))) * 1.12)); })); }); !truthy(t139359) ? t139359 : Value((std::fabs(({ Value t139358 = get(K_63597, NM(77), SITE(94690)); (num(t139358) - num(get(q2_63598, NM(77), SITE(94691)))); })) < 130.0)); });
(void)({ const Value t139360 = K_63597; ({ const Value t139361[] = {made(SHAPE(1627), {(truthy(get(G.CARS_723, NM(2988), SITE(94692))) ? TX(7499) : TX(310)), get(q2_63598, NM(77), SITE(94693)), Value(1.0), Value(0.0), Value(4.7), TX(284), TX(282), TX(295), Value(true), Value(0.0), fast_63600, Value(1.0)}), get(q2_63598, NM(108), SITE(94694)), get(get(K_63597, NM(119), SITE(94695)), NM(40), SITE(94696))}; invoke(t139360, NM(1475), SITE(94697), t139361, uint32_t(3)); }); });
const Value t139362 = K_63597; needObject(t139362); Value c2_63601 = get(t139362, NM(128), SITE(94698)); Value P14_63602 = ({ const Value t139363[] = {K_63597, q2_63598, T4_63599}; call(G.straight_1926, undefined, t139363, uint32_t(3)); });
if (!truthy(get(G.CARS_723, NM(2988), SITE(94699)))) {
(void)({ const Value t139364 = P14_63602; ({ const Value t139365[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t139366 = T4_63599; ({ const Value t139367[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t139366, NM(161), SITE(94700), t139367, uint32_t(1)); }); }), Value(false)}; invoke(t139364, NM(82), SITE(94701), t139365, uint32_t(6)); }); });
}
if (truthy(fast_63600)) {
(void)({ const Value t139368[] = {K_63597, ({ const Value t139369 = P14_63602; ({ const Value t139370[] = {Value((-0.4))}; invoke(t139369, NM(83), SITE(94702), t139370, uint32_t(1)); }); }), ({ const Value t139371 = P14_63602; ({ const Value t139372[] = {Value(1.5)}; invoke(t139371, NM(241), SITE(94703), t139372, uint32_t(1)); }); }), Value((5.0 * num(get(T4_63599, NM(235), SITE(94704))))), ((Jmod((num(get(K_63597, NM(123), SITE(94705))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow_1890, undefined, t139368, uint32_t(6)); });
}
(void)({ c2_63601; undefined; });
(void)({ const Value t139373 = K_63597; ({ const Value t139374[] = {Value((num(get(q2_63598, NM(77), SITE(94706))) - 3.4)), get(q2_63598, NM(108), SITE(94707)), made(SHAPE(1628), {TX(7500), TX(7501), TX(7502), Value(2.0), TX(304), TX(59), Value((-1.0))})}; invoke(t139373, NM(125), SITE(94708), t139374, uint32_t(3)); }); });
return undefined;
}
// palmRow 64494
Value w10300(const Call& c) { (void)c;     Value town2_63990 = c[0]; 
return Value(function(w10301, "", 3, {town2_63990}, 2));
}
// function 64707
Value w10316(const Call& c) { Globals& G = *now_; (void)c;     const Value t140166 = listOf(c[0]); Value k_64035 = element(t140166, 0.0); Value f3_64036 = element(t140166, 1.0); 
return listed({k_64035, (truthy(({ const Value t140169 = G.FLOAT2_1996; ({ const Value t140170[] = {k_64035}; invoke(t140169, NM(277), SITE(95161), t140170, uint32_t(1)); }); })) ? f3_64036 : ({ const Value t140167 = global(NM(50), SITE(95159)); ({ const Value t140168[] = {Value(function(w10317, "", 3, {f3_64036}, 2)), made(SHAPE(845), {f3_64036})}; invoke(t140167, NM(427), SITE(95160), t140168, uint32_t(2)); }); }))});
}
// speedrun 65812
Value w10394(const Call& c) { Globals& G = *now_; (void)c;     Value K_64303 = c[0]; Value i_64304 = c[1]; Value T4_64305 = c[2]; 
Value P14_64306 = ({ const Value t140582[] = {K_64303, T4_64305}; call(G.kit3_2039, undefined, t140582, uint32_t(2)); }); Value r_64307 = get(T4_64305, NM(126), SITE(95394));
if (!truthy(({ const Value t140583[] = {K_64303}; call(G.day6_2040, undefined, t140583, uint32_t(1)); }))) {
{
(void)({ const Value t140584 = P14_64306; ({ const Value t140585[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t140584, NM(82), SITE(95395), t140585, uint32_t(5)); }); });
(void)({ const Value t140586 = P14_64306; ({ const Value t140587[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_64304, NM(106), SITE(95396))}; invoke(t140586, NM(254), SITE(95397), t140587, uint32_t(9)); }); });
return undefined;
}
}
double w_64308 = 360.0; double u_64309 = Jmod(num(({ double t140589 = (num(get(K_64303, NM(123), SITE(95398))) * 0.055); add(Value(t140589), ({ const Value t140588[] = {Value(1.0)}; call(r_64307, undefined, t140588, uint32_t(1)); })); })), 1.0); double d_64310 = (less(({ const Value t140590[] = {Value(2.0)}; call(r_64307, undefined, t140590, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_64311 = ((d_64310 * ((u_64309 * 2.0) - 1.0)) * w_64308); double al_64312 = ({ Value t140593 = ({ const Value t140591[] = {Value(u_64309), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t140591, uint32_t(3)); }); (num(t140593) * (1.0 - num(({ const Value t140592[] = {Value(u_64309), Value(0.94), Value(1.0)}; call(G.ease_223, undefined, t140592, uint32_t(3)); })))); });
(void)({ const Value t140594 = P14_64306; ({ const Value t140595[] = {listed({listed({listed({Value((-w_64308)), Value((-1.2))}), listed({Value(w_64308), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t140594, NM(246), SITE(95399), t140595, uint32_t(3)); }); });
{ double e_64313 = (-5.0);
for (; (e_64313 < 6.0); (e_64313 = (e_64313 + 1.0))) {
{
(void)({ const Value t140597 = P14_64306; ({ const Value t140598[] = {listed({listed({listed({Value((e_64313 * 60.0)), Value((-1.2))}), listed({Value((e_64313 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t140597, NM(246), SITE(95400), t140598, uint32_t(3)); }); });
(void)({ const Value t140599 = P14_64306; ({ const Value t140600[] = {Value((e_64313 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t140599, NM(82), SITE(95401), t140600, uint32_t(6)); }); });
}
} }
{ double e_64314 = 0.0;
for (; (e_64314 < 3.0); (e_64314 = (e_64314 + 1.0))) {
{
double a2_64315 = ((-26.0) + (e_64314 * 9.0));
(void)({ const Value t140602 = P14_64306; ({ const Value t140603[] = {listed({listed({Value(a2_64315), Value(0.0)}), listed({Value(a2_64315), Value(2.4)}), listed({Value((a2_64315 + 3.0)), Value(4.0)}), listed({Value((a2_64315 + 6.0)), Value(2.4)}), listed({Value((a2_64315 + 6.0)), Value(0.0)})}), ({ Value t140604 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t140604, e_64314); })}; invoke(t140602, NM(245), SITE(95402), t140603, uint32_t(2)); }); });
}
} }
(void)({ const Value t140605 = get(K_64303, NM(128), SITE(95403)); const Value t140607 = get(t140605, NM(45), SITE(95404)); const double t140608 = (num(t140607) * al_64312); set(t140605, NM(45), Value(t140608), SITE(95405)); t140608; });
{ double e_64316 = 11.0;
for (; (e_64316 > 0.0); (e_64316 = (e_64316 - 1.0))) {
(void)({ Value t140617 = get(K_64303, NM(128), SITE(95406)); Value t140618 = ({ const Value t140610 = P14_64306; ({ const Value t140611[] = {Value((x_64311 - ((d_64310 * e_64316) * 6.5)))}; invoke(t140610, NM(83), SITE(95407), t140611, uint32_t(1)); }); }); Value t140619 = ({ const Value t140612 = P14_64306; ({ const Value t140613[] = {Value((0.4 + (e_64316 * 0.22)))}; invoke(t140612, NM(241), SITE(95408), t140613, uint32_t(1)); }); }); double t140620 = ({ double t140614 = (0.8 + (e_64316 * 0.34)); (t140614 * num(get(P14_64306, NM(235), SITE(95409)))); }); Value t140621 = ({ const Value t140615 = K_64303; ({ const Value t140616[] = {get(get(K_64303, NM(171), SITE(95410)), NM(78), SITE(95411)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_64303, NM(171), SITE(95412)), NM(263), SITE(95413))))))}; invoke(t140615, NM(234), SITE(95414), t140616, uint32_t(3)); }); }); double t140622 = (0.4 * (1.0 - (e_64316 / 12.0))); f66(t140617, t140618, t140619, t140620, t140621, Value(t140622), Value(e_64316)); });
} }
(void)({ const Value t140623 = P14_64306; ({ const Value t140624[] = {({ const Value t140625 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t140626[] = {Value(function(w10395, "", 1, {Value(x_64311), Value(d_64310)}, 2))}; invoke(t140625, NM(16), SITE(95415), t140626, uint32_t(1)); }); }), ({ Value t140628 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t140628, double(i32((num(({ const Value t140627[] = {Value(3.0)}; call(r_64307, undefined, t140627, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t140623, NM(245), SITE(95416), t140624, uint32_t(2)); }); });
(void)({ const Value t140629 = P14_64306; ({ const Value t140630[] = {({ const Value t140631 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t140632[] = {Value(function(w10396, "", 1, {Value(x_64311), Value(d_64310)}, 2))}; invoke(t140631, NM(16), SITE(95417), t140632, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t140629, NM(245), SITE(95418), t140630, uint32_t(2)); }); });
(void)({ const Value t140633 = get(K_64303, NM(128), SITE(95419)); const Value t140635 = get(t140633, NM(45), SITE(95420)); const double t140636 = (num(t140635) / ({ const double t140637 = al_64312; truthy(t140637) ? t140637 : 1.0; })); set(t140633, NM(45), Value(t140636), SITE(95421)); t140636; });
(void)({ const Value t140638[] = {K_64303, i_64304, Value((num(get(i_64304, NM(108), SITE(95422))) - 1.0)), listed({listed({Value((-40.0)), TX(1284), element(G.PAINT_2049, 2.0)}), listed({Value(14.0), TX(2056), element(G.PAINT_2049, 3.0), Value((-1.0))}), listed({Value(22.0), TX(312), TX(7745), Value(1.0), Value(7.0)})})}; call(G.cars2_2046, undefined, t140638, uint32_t(4)); });
(void)({ const Value t140639[] = {K_64303, i_64304, Value((num(get(i_64304, NM(108), SITE(95423))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(4), {TX(59), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(4), {TX(959), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1641), {TX(61), Value(1.0), Value(2.0)})})})}; call(G.people3_2045, undefined, t140639, uint32_t(4)); });
return undefined;
}
// minetown 66867
Value w10489(const Call& c) { Globals& G = *now_; (void)c;     Value K_64931 = c[0]; Value i_64932 = c[1]; Value T4_64933 = c[2]; 
Value g_64934 = ({ const Value t142432 = K_64931; ({ const Value t142433[] = {Value(1.0), get(T4_64933, NM(235), SITE(96514))}; invoke(t142432, NM(30), SITE(96515), t142433, uint32_t(2)); }); }); Value P14_64935 = ({ const Value t142434[] = {K_64931, T4_64933, made(SHAPE(1274), {g_64934, Value((less(({ const Value t142435 = T4_64933; ({ const Value t142436[] = {Value(1.0)}; invoke(t142435, NM(126), SITE(96516), t142436, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142434, uint32_t(3)); }); Value s2_64936 = get(i_64932, NM(106), SITE(96517));
(void)({ const Value t142437 = P14_64935; ({ const Value t142438[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t142439 = K_64931; ({ const Value t142440[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t142439, NM(281), SITE(96518), t142440, uint32_t(2)); }); })}; invoke(t142437, NM(245), SITE(96519), t142438, uint32_t(2)); }); });

{ double q2_64939 = 3.0;
for (; (q2_64939 >= 0.0); (q2_64939 = (q2_64939 - 1.0))) {
{ double e_64940 = 0.0;
for (; ({ double t142443 = e_64940; (t142443 < (8.0 - q2_64939)); }); (e_64940 = (e_64940 + 1.0))) {
{
double a2_64941 = ({ double t142446 = ({ double t142444 = ((-56.0) + (e_64940 * 14.0)); (t142444 + (q2_64939 * 7.0)); }); (t142446 + (5.0 * num(({ const Value t142445[] = {s2_64936, Value(e_64940), Value(q2_64939)}; call(G.hash_224, undefined, t142445, uint32_t(3)); })))); }); double b_64942 = ((({ double t142448 = ({ Value t142447 = f10490(a2_64941); Jmin(num(t142447), num(f10490((a2_64941 + 8.0)))); }); (t142448 * (q2_64939 + 0.2)); }) / 3.6) - 1.0); double w_64943 = (7.0 + (2.4 * num(({ const Value t142449[] = {s2_64936, Value(e_64940), Value((q2_64939 + 5.0))}; call(G.hash_224, undefined, t142449, uint32_t(3)); })))); Value c2_64944 = ({ Value t142451 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t142451, double(i32((num(({ const Value t142450[] = {s2_64936, Value(e_64940), Value((q2_64939 + 9.0))}; call(G.hash_224, undefined, t142450, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t142452 = P14_64935; ({ const Value t142453[] = {Value(a2_64941), Value((b_64942 - 2.0)), Value(w_64943), Value(5.6), Value(2.2), c2_64944, ({ Value t142455 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t142455, double(i32((num(({ const Value t142454[] = {s2_64936, Value(e_64940), Value((q2_64939 + 11.0))}; call(G.hash_224, undefined, t142454, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t142452, NM(253), SITE(96520), t142453, uint32_t(8)); }); });
(void)({ const Value t142456 = P14_64935; ({ const Value t142457[] = {Value((a2_64941 + 1.0)), Value((b_64942 + 0.8)), Value(2.0), Value(1.0), Value((w_64943 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t142458 = add(s2_64936, Value(e_64940)); add(t142458, Value((q2_64939 * 9.0))); })}; invoke(t142456, NM(254), SITE(96521), t142457, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t142459 = P14_64935; ({ const Value t142460[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t142459, NM(246), SITE(96522), t142460, uint32_t(3)); }); });
(void)({ const Value t142461 = P14_64935; ({ const Value t142462[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t142461, NM(82), SITE(96523), t142462, uint32_t(5)); }); });
(void)({ const Value t142463 = P14_64935; ({ const Value t142464[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t142463, NM(82), SITE(96524), t142464, uint32_t(5)); }); });
(void)({ const Value t142465 = P14_64935; ({ const Value t142466[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_64936, Value(object())}; invoke(t142465, NM(254), SITE(96525), t142466, uint32_t(10)); }); });
(void)({ const Value t142467 = P14_64935; ({ const Value t142468[] = {TX(7780), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t142467, NM(37), SITE(96526), t142468, uint32_t(5)); }); });
(void)({ const Value t142469 = P14_64935; ({ const Value t142470[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t142469, NM(82), SITE(96527), t142470, uint32_t(5)); }); });
(void)({ const Value t142471 = P14_64935; ({ const Value t142472[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t142471, NM(82), SITE(96528), t142472, uint32_t(5)); }); });
(void)({ const Value t142473 = P14_64935; ({ const Value t142474[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t142473, NM(245), SITE(96529), t142474, uint32_t(2)); }); });
return undefined;
}
// oldwreck 67829
Value w10600(const Call& c) { Globals& G = *now_; (void)c;     Value K_65557 = c[0]; Value q2_65558 = c[1]; Value T4_65559 = c[2]; 
if (!truthy(({ const Value t144003[] = {K_65557, q2_65558}; call(G.byWater_2060, undefined, t144003, uint32_t(2)); }))) {
return undefined;
}
Value P14_65560 = f126(K_65557, T4_65559, undefined);
(void)({ const Value t144004 = P14_65560; ({ const Value t144005[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t144004, NM(245), SITE(97505), t144005, uint32_t(2)); }); });
(void)({ const Value t144006 = P14_65560; ({ const Value t144007[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t144006, NM(245), SITE(97506), t144007, uint32_t(2)); }); });
(void)({ const Value t144008 = P14_65560; ({ const Value t144009[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t144008, NM(245), SITE(97507), t144009, uint32_t(3)); }); });
(void)({ const Value t144010 = P14_65560; ({ const Value t144011[] = {({ const Value t144012 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t144013[] = {Value(function(w10601, "", 1, {}, 2))}; invoke(t144012, NM(16), SITE(97508), t144013, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t144010, NM(246), SITE(97509), t144011, uint32_t(3)); }); });
(void)({ const Value t144014 = P14_65560; ({ const Value t144015[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t144014, NM(245), SITE(97510), t144015, uint32_t(3)); }); });
if (truthy(({ const Value t144019 = ({ const Value t144016[] = {K_65557}; call(G.out5_2062, undefined, t144016, uint32_t(1)); }); !truthy(t144019) ? t144019 : Value(less(({ const Value t144017 = T4_65559; ({ const Value t144018[] = {Value(1.0)}; invoke(t144017, NM(126), SITE(97511), t144018, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t144020[] = {K_65557, q2_65558, Value((-6.4)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2065, undefined, t144020, uint32_t(4)); });
}
return undefined;
}
// boardwalk 68175
Value w10642(const Call& c) { Globals& G = *now_; (void)c;     Value K_65775 = c[0]; Value q2_65776 = c[1]; Value T4_65777 = c[2]; 
Value P14_65778 = f126(K_65775, T4_65777, undefined); Value l_65779 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t144529 = P14_65778; ({ const Value t144530[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t144529, NM(82), SITE(97820), t144530, uint32_t(5)); }); });
{ double a2_65780 = (-9.0);
for (; (a2_65780 <= 9.0); (void)(a2_65780 = (a2_65780 + 2.25))) {
(void)({ const Value t144532 = l_65779; ({ const Value t144533[] = {listed({listed({Value(a2_65780), Value(0.0)}), listed({Value(a2_65780), Value(1.15)})})}; invoke(t144532, NM(2), SITE(97821), t144533, uint32_t(1)); }); });
} }
(void)({ const Value t144534 = P14_65778; ({ const Value t144535[] = {l_65779, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t144534, NM(246), SITE(97822), t144535, uint32_t(3)); }); });
if ((less(get(get(K_65775, NM(120), SITE(97823)), NM(103), SITE(97824)), Value(0.3), 0) && less(get(get(K_65775, NM(171), SITE(97825)), NM(352), SITE(97826)), Value((-4.0)), 1))) {
(void)({ const Value t144536 = K_65775; ({ const Value t144537[] = {({ Obj* t144538 = object(1); copyInto(t144538, q2_65776); Value{t144538}; }), Value(7.0), Value(0.8), ({ const Value t144539 = K_65775; ({ const Value t144540[] = {get(q2_65776, NM(110), SITE(97827))}; invoke(t144539, NM(353), SITE(97828), t144540, uint32_t(1)); }); }), Value(0.0), ({ const Value t144541 = K_65775; ({ const Value t144542[] = {add(get(q2_65776, NM(110), SITE(97829)), Value(2.0))}; invoke(t144541, NM(353), SITE(97830), t144542, uint32_t(1)); }); })}; invoke(t144536, NM(1477), SITE(97831), t144537, uint32_t(6)); }); });
}
(void)({ const Value t144543[] = {P14_65778, TX(7869), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_2071, undefined, t144543, uint32_t(7)); });
return undefined;
}
// function 68843
Value w10708(const Call& c) { Globals& G = *now_; (void)c;     Value u_66219 = c[0]; 
double a2_66220 = ((num(u_66219) * G.TAU7_390) + 0.1); double r_66221 = (truthy(double(i32(Jround((num(u_66219) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_66220) * r_66221))), Value((17.4 + (std::sin(a2_66220) * r_66221)))});
}
// function 69038
Value w10727(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66333 = c.fn->held_()[0]; const Value i_66334 = c.fn->held_()[1];  const Value t146108 = listOf(c[0]); Value d_66344 = element(t146108, 0.0); Value o_66345 = element(t146108, 1.0); Value e_66346 = c[1]; 
if (equal(get(o_66345, NM(113), SITE(98790)), TX(866))) {
(void)({ const Value t146109[] = {K_66333, add(get(i_66334, NM(77), SITE(98791)), d_66344), Value((num(get(i_66334, NM(108), SITE(98792))) - 0.6)), get(o_66345, NM(114), SITE(98793)), e_66346}; call(G.chair_2059, undefined, t146109, uint32_t(5)); });
}
(void)({ const Value t146110 = K_66333; ({ const Value t146111[] = {add(get(i_66334, NM(77), SITE(98794)), d_66344), Value((num(get(i_66334, NM(108), SITE(98795))) - 0.6)), ({ Obj* t146112 = object(2); copyInto(t146112, ({ const Value t146113 = K_66333; ({ const Value t146114[] = {add(get(i_66334, NM(106), SITE(98796)), e_66346)}; invoke(t146113, NM(353), SITE(98797), t146114, uint32_t(1)); }); })); copyInto(t146112, o_66345); Value{t146112}; })}; invoke(t146110, NM(125), SITE(98798), t146111, uint32_t(3)); }); });
return undefined;
}
// function 69186
Value w10730(const Call& c) { (void)c;   const Value first3_66361 = c.fn->held_()[0];  Value K_66362 = c[0]; Value n3_66363 = c[1]; Value z_66364 = c[2]; Value i0_66365 = c[3]; Value N8_66366 = c[4]; Value x02_66367 = c[5]; Value dx_66368 = c[6]; Value SP_66369 = c[7]; Value Y_66370 = c[8]; 
bool wet7_66371 = (equal(get(({ Value t146158 = get(K_66362, NM(372), SITE(98835)); element(t146158, get(K_66362, NM(373), SITE(98836))); }), NM(1535), SITE(98837)), TX(1903)) || equal(get(({ Value t146159 = get(K_66362, NM(372), SITE(98838)); element(t146159, get(K_66362, NM(375), SITE(98839))); }), NM(1535), SITE(98840)), TX(1903)));
if (wet7_66371) {
(void)f2539(K_66362, n3_66363, z_66364, i0_66365, N8_66366, x02_66367, dx_66368, SP_66369, Y_66370);
}
(void)({ const Value t146160[] = {K_66362, n3_66363, z_66364, i0_66365, N8_66366, x02_66367, dx_66368, SP_66369, Y_66370}; call(first3_66361, undefined, t146160, uint32_t(9)); });
if (!wet7_66371) {
(void)f2539(K_66362, n3_66363, z_66364, i0_66365, N8_66366, x02_66367, dx_66368, SP_66369, Y_66370);
}
(void)f2548(K_66362, z_66364, i0_66365, N8_66366, x02_66367, dx_66368);
if (equal(z_66364, Value(900.0))) {
(void)f2569(K_66362);
}
(void)f2571(K_66362, z_66364);
if (equal(z_66364, Value(95.0))) {
(void)f2580(K_66362);
}
return undefined;
}
// marula 69933
Value w10792(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146483[] = {Value(5.0), Value(function(w10793, "", 1, {}, 2))}; call(G.set5_2114, undefined, t146483, uint32_t(2)); });
}
// handcart 70645
Value w10915(const Call& c) { Globals& G = *now_; (void)c;     Value K_67132 = c[0]; Value q2_67133 = c[1]; Value T4_67134 = c[2]; 
const Value t147540 = listOf(({ const Value t147539[] = {K_67132, q2_67133, T4_67134, Value(26.0), Value(1.0)}; call(G.walkOf_2166, undefined, t147539, uint32_t(5)); })); Value X_67135 = element(t147540, 0.0); Value dir_67136 = element(t147540, 1.0); Value walk5_67137 = element(t147540, 2.0); Value P14_67138 = ({ const Value t147541[] = {K_67132, add(X_67135, Value((num(dir_67136) * 1.3))), get(q2_67133, NM(108), SITE(99551)), get(T4_67134, NM(239), SITE(99552)), dir_67136}; call(G.spot_2152, undefined, t147541, uint32_t(5)); }); Value wood4_67139 = ({ const Value t147542 = T4_67134; ({ const Value t147543[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t147542, NM(161), SITE(99553), t147543, uint32_t(1)); }); });
(void)({ const Value t147544 = K_67132; ({ const Value t147545[] = {X_67135, get(q2_67133, NM(108), SITE(99554)), ({ Obj* t147546 = object(4); copyInto(t147546, ({ const Value t147547 = K_67132; ({ const Value t147548[] = {get(q2_67133, NM(110), SITE(99555))}; invoke(t147547, NM(353), SITE(99556), t147548, uint32_t(1)); }); })); t147546->put(NM(113), TX(62)); t147546->put(NM(111), walk5_67137); t147546->put(NM(114), dir_67136); Value{t147546}; })}; invoke(t147544, NM(125), SITE(99557), t147545, uint32_t(3)); }); });
(void)({ const Value t147549 = P14_67138; ({ const Value t147550[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_67139, Value(Jmax(1.6, (0.08 * num(get(P14_67138, NM(235), SITE(99558))))))}; invoke(t147549, NM(246), SITE(99559), t147550, uint32_t(3)); }); });
(void)({ const Value t147551 = P14_67138; ({ const Value t147552[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_67139}; invoke(t147551, NM(245), SITE(99560), t147552, uint32_t(2)); }); });
(void)({ const Value t147553[] = {T4_67134, P14_67138, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_2171, undefined, t147553, uint32_t(7)); });
(void)({ const Value t147554 = P14_67138; ({ const Value t147555[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t147556 = T4_67134; ({ const Value t147557[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t147556, NM(161), SITE(99561), t147557, uint32_t(1)); }); }), Value(true)}; invoke(t147554, NM(231), SITE(99562), t147555, uint32_t(5)); }); });
(void)({ const Value t147558 = P14_67138; ({ const Value t147559[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t147560 = T4_67134; ({ const Value t147561[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t147560, NM(161), SITE(99563), t147561, uint32_t(1)); }); })}; invoke(t147558, NM(231), SITE(99564), t147559, uint32_t(4)); }); });
return undefined;
}
// gate 71108
Value w10973(const Call& c) { Globals& G = *now_; (void)c;     Value K_67437 = c[0]; Value i_67438 = c[1]; Value T4_67439 = c[2]; 
if (!truthy(({ const Value t148446[] = {K_67437, i_67438, Value((-14.0)), Value(14.0)}; call(G.wide2_2179, undefined, t148446, uint32_t(4)); }))) {
return undefined;
}
Value P14_67440 = ({ const Value t148447[] = {K_67437, i_67438, T4_67439}; call(G.at5_2178, undefined, t148447, uint32_t(3)); }); Value w_67441 = ({ const Value t148448 = T4_67439; ({ const Value t148449[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t148448, NM(240), SITE(100161), t148449, uint32_t(1)); }); });
(void)({ const Value t148450[] = {K_67437, P14_67440, get(T4_67439, NM(240), SITE(100162)), get(i_67438, NM(106), SITE(100163)), made(SHAPE(1752), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t148451[] = {K_67437}; call(G.lampOn2_2176, undefined, t148451, uint32_t(1)); })})}; call(G.tinhouse_6236, undefined, t148450, uint32_t(5)); });
(void)({ const Value t148452 = P14_67440; ({ const Value t148453[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t148454 = T4_67439; ({ const Value t148455[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t148454, NM(240), SITE(100164), t148455, uint32_t(1)); }); })}; invoke(t148452, NM(82), SITE(100165), t148453, uint32_t(5)); }); });
(void)({ const Value t148456 = P14_67440; ({ const Value t148457[] = {TX(7994), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t148458 = K_67437; ({ const Value t148459[] = {G.WHITE10_2146, Value(0.9)}; invoke(t148458, NM(233), SITE(100166), t148459, uint32_t(2)); }); })}; invoke(t148456, NM(37), SITE(100167), t148457, uint32_t(5)); }); });
for (Walk t148460(listed({Value(0.0), Value(7.0)})); t148460.next();) { Value a2_67442 = t148460.now();
{
(void)({ const Value t148461 = P14_67440; ({ const Value t148462[] = {Value((num(a2_67442) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_67441}; invoke(t148461, NM(82), SITE(100168), t148462, uint32_t(5)); }); });
(void)({ const Value t148463 = P14_67440; ({ const Value t148464[] = {Value((num(a2_67442) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t148465 = T4_67439; ({ const Value t148466[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t148465, NM(240), SITE(100169), t148466, uint32_t(1)); }); })}; invoke(t148463, NM(82), SITE(100170), t148464, uint32_t(5)); }); });
}
}
(void)({ const Value t148467 = P14_67440; ({ const Value t148468[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_67441, Value(Jmax(1.6, (0.14 * num(get(P14_67440, NM(235), SITE(100171))))))}; invoke(t148467, NM(246), SITE(100172), t148468, uint32_t(3)); }); });
(void)({ const Value t148469 = P14_67440; ({ const Value t148470[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t148471 = T4_67439; ({ const Value t148472[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t148471, NM(240), SITE(100173), t148472, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P14_67440, NM(235), SITE(100174))))))}; invoke(t148469, NM(246), SITE(100175), t148470, uint32_t(3)); }); });
(void)({ const Value t148473 = K_67437; ({ const Value t148474[] = {Value((num(get(i_67438, NM(77), SITE(100176))) - 2.0)), Value((num(get(i_67438, NM(108), SITE(100177))) - 0.6)), ({ Obj* t148475 = object(6); copyInto(t148475, ({ const Value t148476 = K_67437; ({ const Value t148477[] = {Value(Jmod(num(get(i_67438, NM(106), SITE(100178))), 61.0))}; invoke(t148476, NM(353), SITE(100179), t148477, uint32_t(1)); }); })); t148475->put(NM(130), TX(7995)); t148475->put(NM(131), TX(7996)); t148475->put(NM(143), Value(1.0)); t148475->put(NM(144), TX(7996)); t148475->put(NM(113), ((std::fabs(({ Value t148478 = get(i_67438, NM(77), SITE(100180)); (num(t148478) - num(get(K_67437, NM(77), SITE(100181)))); })) < 60.0) ? TX(959) : TX(61))); Value{t148475}; })}; invoke(t148473, NM(125), SITE(100182), t148474, uint32_t(3)); }); });
(void)({ const Value t148479 = K_67437; ({ const Value t148480[] = {Value((num(get(i_67438, NM(77), SITE(100183))) - 7.0)), Value((num(get(i_67438, NM(108), SITE(100184))) - 0.6)), ({ Obj* t148481 = object(3); copyInto(t148481, ({ const Value t148482 = K_67437; ({ const Value t148483[] = {Value(Jmod(num(get(i_67438, NM(106), SITE(100185))), 59.0))}; invoke(t148482, NM(353), SITE(100186), t148483, uint32_t(1)); }); })); t148481->put(NM(113), TX(866)); t148481->put(NM(538), TX(928)); Value{t148481}; })}; invoke(t148479, NM(125), SITE(100187), t148480, uint32_t(3)); }); });
return undefined;
}
// onStreet 72099
Value w11036(const Call& c) { (void)c;     Value g_67838 = c[0]; Value t149781 = c[1]; if (t149781.undef()) t149781 = Value(12.0); Value w_67839 = t149781; Value t149782 = c[2]; if (t149782.undef()) t149782 = Value(false); Value always_67840 = t149782; Value t149783 = c[3]; if (t149783.undef()) t149783 = null; Value heap5_67841 = t149783; 
return Value(function(w11037, "", 3, {heap5_67841, w_67839, g_67838, always_67840}, 2));
}
// function 72115
Value w11046(const Call& c) { (void)c;   const Value K_67842 = c.fn->held_()[0]; const Value i_67843 = c.fn->held_()[1];  Value o_67868 = c[0]; Value z_67869 = c[1]; Value H6_67870 = c[2]; 
return ({ const Value t149836 = K_67842; ({ const Value t149837[] = {o_67868, z_67869, (less(z_67869, Value(52.0), 0) ? H6_67870 : Value(function(w11047, "", 0, {K_67842, i_67843}, 2)))}; invoke(t149836, NM(1475), SITE(101114), t149837, uint32_t(3)); }); });
}
// box 72836
Value w11143(const Call& c) { (void)c; Value self = c.self;    Value a2_68166 = c[0]; Value b_68167 = c[1]; Value w_68168 = c[2]; Value h4_68169 = c[3]; Value f3_68170 = c[4]; Value s2_68171 = c[5]; 
(void)({ const Value t150720 = self; ({ const Value t150721[] = {listed({listed({a2_68166, b_68167}), listed({add(a2_68166, w_68168), b_68167}), listed({add(a2_68166, w_68168), add(b_68167, h4_68169)}), listed({a2_68166, add(b_68167, h4_68169)})}), f3_68170, s2_68171}; invoke(t150720, NM(245), SITE(101636), t150721, uint32_t(3)); }); });
return undefined;
}
// function 76578
Value w11372(const Call& c) { (void)c;     Value e_69926 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_69926) * 0.64))), Value((num(e_69926) * 0.48))}), listed({Value((-19.6)), Value((num(e_69926) * 0.48))})});
}
// kampung 76656
Value w11379(const Call& c) { Globals& G = *now_; (void)c;     Value K_69991 = c[0]; Value i_69992 = c[1]; Value T4_69993 = c[2]; 
const Value t155822 = T4_69993; needObject(t155822); Value r_69994 = get(t155822, NM(126), SITE(104850)); Value P14_69995 = ({ const Value t155823[] = {K_69991, T4_69993, Value((less(({ const Value t155824[] = {Value(1.0)}; call(r_69994, undefined, t155824, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2309, undefined, t155823, uint32_t(4)); }); double n3_69996 = (2.0 + double(i32((num(({ const Value t155825[] = {Value(2.0)}; call(r_69994, undefined, t155825, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_69997 = box(Value(((-n3_69996) * 8.6)));
(void)({ const Value t155826[] = {K_69991, P14_69995, Value((num(a2_69997->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t155827 = T4_69993; ({ const Value t155828[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155827, NM(240), SITE(104851), t155828, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t155826, uint32_t(6)); });
{ double j_69998 = 0.0;
for (; (j_69998 < n3_69996); (j_69998 = (j_69998 + 1.0))) {
{
double w_69999 = (9.0 + (2.6 * num(({ const Value t155830[] = {Value((10.0 + j_69998))}; call(r_69994, undefined, t155830, uint32_t(1)); })))); double up6_70000 = 1.4; Value wall4_70001 = ({ const Value t155831 = T4_69993; ({ const Value t155832[] = {({ Value t155834 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t155834, double(i32((num(({ const Value t155833[] = {Value((20.0 + j_69998))}; call(r_69994, undefined, t155833, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t155831, NM(240), SITE(104852), t155832, uint32_t(1)); }); }); Value trim_70002 = ({ const Value t155835 = T4_69993; ({ const Value t155836[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t155835, NM(240), SITE(104853), t155836, uint32_t(1)); }); }); Value roof4_70003 = ({ const Value t155837 = T4_69993; ({ const Value t155838[] = {({ Value t155840 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t155840, double(i32((num(({ const Value t155839[] = {Value((30.0 + j_69998))}; call(r_69994, undefined, t155839, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155837, NM(240), SITE(104854), t155838, uint32_t(1)); }); });
(void)({ const Value t155841 = P14_69995; ({ const Value t155842[] = {({ const Value t155843 = global(NM(154), SITE(104855)); ({ const Value t155844[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11380, "", 2, {Value(reinterpret_cast<uint64_t>(a2_69997), 0), Value(w_69999), Value(up6_70000)}, 2))}; invoke(t155843, NM(100), SITE(104856), t155844, uint32_t(2)); }); }), ({ const Value t155845 = T4_69993; ({ const Value t155846[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t155845, NM(240), SITE(104857), t155846, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T4_69993, NM(235), SITE(104858))))))}; invoke(t155841, NM(246), SITE(104859), t155842, uint32_t(3)); }); });
(void)({ const Value t155847 = P14_69995; ({ const Value t155848[] = {a2_69997->v, Value(up6_70000), Value(w_69999), Value(2.8), wall4_70001}; invoke(t155847, NM(82), SITE(104860), t155848, uint32_t(5)); }); });
{ double e_70006 = 0.0;
for (; (e_70006 < 4.0); (e_70006 = (e_70006 + 1.0))) {
{
double x_70007 = num(({ Value t155850 = add(a2_69997->v, Value(0.7)); add(t155850, Value(((e_70006 * (w_69999 - 1.2)) / 4.0))); }));
(void)({ const Value t155851 = P14_69995; ({ const Value t155852[] = {Value(x_70007), Value((up6_70000 + 0.25)), Value(1.1), Value(2.1), ({ const Value t155853[] = {K_69991, ({ const Value t155854[] = {Value(({ double t155855 = (40.0 + (j_69998 * 4.0)); (t155855 + e_70006); }))}; call(r_69994, undefined, t155854, uint32_t(1)); })}; call(G.pane3_2237, undefined, t155853, uint32_t(2)); })}; invoke(t155851, NM(82), SITE(104861), t155852, uint32_t(5)); }); });
(void)({ const Value t155856 = P14_69995; ({ const Value t155857[] = {listed({listed({listed({Value((x_70007 + 0.55)), Value((up6_70000 + 0.25))}), listed({Value((x_70007 + 0.55)), Value((up6_70000 + 2.35))})}), listed({listed({Value(x_70007), Value((up6_70000 + 0.9))}), listed({Value((x_70007 + 1.1)), Value((up6_70000 + 0.9))})})}), trim_70002, Value(0.8)}; invoke(t155856, NM(246), SITE(104862), t155857, uint32_t(3)); }); });
}
} }
(void)({ const Value t155858 = P14_69995; ({ const Value t155859[] = {listed({listed({Value((num(a2_69997->v) - 1.0)), Value((up6_70000 + 2.6))}), listed({add(a2_69997->v, Value(1.6)), Value((up6_70000 + 5.4))}), listed({Value((num(add(a2_69997->v, Value(w_69999))) - 1.6)), Value((up6_70000 + 5.4))}), listed({add(add(a2_69997->v, Value(w_69999)), Value(1.0)), Value((up6_70000 + 2.6))})}), roof4_70003}; invoke(t155858, NM(245), SITE(104863), t155859, uint32_t(2)); }); });
(void)({ const Value t155860 = P14_69995; ({ const Value t155861[] = {listed({listed({add(a2_69997->v, Value((w_69999 * 0.3))), Value((up6_70000 + 2.6))}), listed({add(a2_69997->v, Value((w_69999 * 0.5))), Value((up6_70000 + 4.8))}), listed({add(a2_69997->v, Value((w_69999 * 0.7))), Value((up6_70000 + 2.6))})}), wall4_70001}; invoke(t155860, NM(245), SITE(104864), t155861, uint32_t(2)); }); });
(void)({ const Value t155862 = P14_69995; ({ const Value t155863[] = {listed({listed({listed({add(a2_69997->v, Value((w_69999 * 0.27))), Value((up6_70000 + 2.5))}), listed({add(a2_69997->v, Value((w_69999 * 0.5))), Value((up6_70000 + 5.0))}), listed({add(a2_69997->v, Value((w_69999 * 0.73))), Value((up6_70000 + 2.5))})})}), trim_70002, Value(Jmax(1.0, (0.16 * num(get(T4_69993, NM(235), SITE(104865))))))}; invoke(t155862, NM(246), SITE(104866), t155863, uint32_t(3)); }); });
(void)({ const Value t155864 = P14_69995; ({ const Value t155865[] = {listed({listed({Value((num(a2_69997->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_69997->v) - 2.2)), Value(0.9), Value((num(a2_69997->v) - 0.4)), Value((up6_70000 + 0.5))}), listed({a2_69997->v, Value((up6_70000 + 0.5))}), listed({a2_69997->v, Value(0.0)})}), ({ const Value t155866 = T4_69993; ({ const Value t155867[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t155866, NM(240), SITE(104867), t155867, uint32_t(1)); }); })}; invoke(t155864, NM(481), SITE(104868), t155865, uint32_t(2)); }); });
(void)({ const Value t155868 = P14_69995; ({ const Value t155869[] = {listed({listed({listed({Value((num(a2_69997->v) - 2.0)), Value(0.4)}), listed({a2_69997->v, Value(0.4)})}), listed({listed({Value((num(a2_69997->v) - 1.4)), Value(0.8)}), listed({a2_69997->v, Value(0.8)})})}), ({ const Value t155870 = T4_69993; ({ const Value t155871[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t155870, NM(240), SITE(104869), t155871, uint32_t(1)); }); }), Value(1.0)}; invoke(t155868, NM(246), SITE(104870), t155869, uint32_t(3)); }); });
if (less(({ const Value t155872[] = {Value((50.0 + j_69998))}; call(r_69994, undefined, t155872, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t155873[] = {K_69991, ({ Value t155875 = get(i_69992, NM(77), SITE(104871)); add(t155875, Value(({ Value t155874 = get(P14_69995, NM(114), SITE(104872)); (num(t155874) * num(add(a2_69997->v, Value((w_69999 * 0.5))))); }))); }), Value((num(get(i_69992, NM(108), SITE(104873))) - 1.6)), Value(double(i32(num(({ double t155876 = j_69998; add(Value(t155876), get(i_69992, NM(106), SITE(104874))); }))) & i32(7.0)))}; call(G.scoot_2296, undefined, t155873, uint32_t(4)); });
}
(void)({ const Value t155877[] = {K_69991, P14_69995, add(add(a2_69997->v, Value(w_69999)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t155878[] = {Value((60.0 + j_69998))}; call(r_69994, undefined, t155878, uint32_t(1)); }))))), Value((2.0 + j_69998)), ({ const Value t155879 = T4_69993; ({ const Value t155880[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t155879, NM(240), SITE(104875), t155880, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t155877, uint32_t(6)); });
(void)(a2_69997->v = ({ Value t155882 = a2_69997->v; add(t155882, Value(((w_69999 + 5.0) + (2.0 * num(({ const Value t155881[] = {Value((70.0 + j_69998))}; call(r_69994, undefined, t155881, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_69991, NM(171), SITE(104876)), NM(203), SITE(104877)), Value(0.01), 1)) {
(void)({ const Value t155883[] = {K_69991, P14_69995, listed({listed({Value((((-n3_69996) * 8.6) - 0.4)), Value(3.4)})}), G.WARM13_2306, Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t155883, uint32_t(6)); });
}
return undefined;
}
// function 80075
Value w11629(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71393 = c.fn->held_()[0]; const Value S37_71392 = c.fn->held_()[1]; const Value mat5_71394 = c.fn->held_()[2];   
(void)({ const Value t159576 = P14_71393; ({ const Value t159577[] = {({ const Value t159578 = global(NM(154), SITE(107063)); ({ const Value t159579[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11630, "", 2, {S37_71392}, 2))}; invoke(t159578, NM(100), SITE(107064), t159579, uint32_t(2)); }); }), ({ const Value t159580[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_71394, undefined, t159580, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_71392, NM(235), SITE(107065))))))}; invoke(t159576, NM(246), SITE(107066), t159577, uint32_t(3)); }); });
(void)({ const Value t159581 = P14_71393; ({ const Value t159582[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t159583[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_71394, undefined, t159583, uint32_t(1)); })}; invoke(t159581, NM(82), SITE(107067), t159582, uint32_t(5)); }); });
(void)({ const Value t159584 = S37_71392; ({ const Value t159585[] = {Value((-1.3)), made(SHAPE(1765), {Value(0.1), TX(625), Value(1.0)})}; invoke(t159584, NM(125), SITE(107068), t159585, uint32_t(2)); }); });
(void)({ const Value t159586[] = {S37_71392, Value(2.6), Value(2.0), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.sit_2414, undefined, t159586, uint32_t(4)); });
return undefined;
}
// function 80423
Value w11678(const Call& c) { (void)c;     Value e_71593 = c[0]; 
return Value(less(get(e_71593, NM(203), SITE(107377)), Value(0.4), 1));
}
// ridge5 80442
Value w11687(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71607 = c[0]; Value k_71608 = c[1]; Value X_71609 = c[2]; Value a2_71610 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t160151[] = {sd_71607, k_71608, Value((num(X_71609) / num(a2_71610)))}; call(G.noise_225, undefined, t160151, uint32_t(3)); })), 0.16)));
}
// mangrove 81480
Value w11756(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160495[] = {Value(5.0), ({ const Value t160496[] = {G.mangrove_2489}; call(G.mid3_2263, undefined, t160496, uint32_t(1)); })}; call(G.set6_2246, undefined, t160495, uint32_t(2)); });
}
// col 81882
Value f11774(Value d_71925, Value css12_71912, Value K_71908, Value L3_71913) { 
return ({ const Value t160701[] = {({ const Value t160702 = K_71908; ({ const Value t160703[] = {({ const Value t160704 = K_71908; ({ const Value t160705[] = {d_71925, ({ const Value t160706 = L3_71913; ({ const Value t160707[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t160706, NM(267), SITE(107668), t160707, uint32_t(1)); }); })}; invoke(t160704, NM(284), SITE(107669), t160705, uint32_t(2)); }); }), get(L3_71913, NM(78), SITE(107670)), Value(0.1)}; invoke(t160702, NM(234), SITE(107671), t160703, uint32_t(3)); }); })}; call(css12_71912, undefined, t160701, uint32_t(1)); });
}
// B5 83594
Value w11920(const Call& c) { (void)c;     Value w_73023 = c[0]; Value d_73024 = c[1]; Value h4_73025 = c[2]; Value m3_73026 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_73023, d_73024, h4_73025}), m3_73026});
}
// function 83825
Value w11950(const Call& c) { (void)c;   const Value k_73174 = c.fn->held_()[0];  Value q2_73175 = c[0]; 
return Value((truthy(element(q2_73175, k_73174)) ? 1.0 : 0.0));
}
// function 85383
Value w12052(const Call& c) { Globals& G = *now_; (void)c;   const double k_73923 = num(c.fn->held_()[0]); const double R3_73912 = num(c.fn->held_()[1]); const double H6_73913 = num(c.fn->held_()[2]);  Value __73924 = c[0]; Value e_73925 = c[1]; 
return f12049(({ double t166887 = (num(e_73925) / 48.0); (t166887 * G.TAU43_2531); }), k_73923, R3_73912, H6_73913);
}
// function 85405
Value w12058(const Call& c) { (void)c;     Value x_73947 = c[0]; 
return f12055(listed({listed({add(x_73947, Value(0.5)), Value(0.4)}), listed({add(x_73947, Value(0.5)), Value(13.0)})}));
}
// son 85671
Value w12084(const Call& c) { Globals& G = *now_; (void)c;     Value K_74137 = c[0]; Value q2_74138 = c[1]; Value T4_74139 = c[2]; 
Value P14_74140 = ({ const Value t167515[] = {K_74137, T4_74139}; call(G.S0_2582, undefined, t167515, uint32_t(2)); }); Value f3_74141 = get(T4_74139, NM(161), SITE(111639)); double w_74142 = (num(get(K_74137, NM(123), SITE(111640))) * 3.4);
{ double e_74143 = 0.0;
for (; (e_74143 < 2.0); (e_74143 = (e_74143 + 1.0))) {
{
(void)({ const Value t167517 = P14_74140; ({ const Value t167518[] = {listed({listed({Value((0.5 + (e_74143 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_74143 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_74143 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_74143 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_74143 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_74143 * 0.5))), Value(0.0)})}), ({ const Value t167519[] = {(truthy(e_74143) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_74141, undefined, t167519, uint32_t(1)); })}; invoke(t167517, NM(481), SITE(111641), t167518, uint32_t(2)); }); });
(void)({ const Value t167520 = P14_74140; ({ const Value t167521[] = {Value((0.42 + (e_74143 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t167522[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_74141, undefined, t167522, uint32_t(1)); }), Value(false)}; invoke(t167520, NM(82), SITE(111642), t167521, uint32_t(6)); }); });
}
} }
(void)({ const Value t167523 = K_74137; ({ const Value t167524[] = {get(q2_74138, NM(77), SITE(111643)), get(q2_74138, NM(108), SITE(111644)), ({ Obj* t167525 = object(5); copyInto(t167525, ({ const Value t167526 = K_74137; ({ const Value t167527[] = {get(q2_74138, NM(110), SITE(111645))}; invoke(t167526, NM(353), SITE(111646), t167527, uint32_t(1)); }); })); t167525->put(NM(113), TX(625)); t167525->put(NM(114), Value(1.0)); t167525->put(NM(143), Value(1.0)); t167525->put(NM(144), TX(8369)); Value{t167525}; })}; invoke(t167523, NM(125), SITE(111647), t167524, uint32_t(3)); }); });
(void)({ const Value t167528 = K_74137; ({ const Value t167529[] = {add(get(q2_74138, NM(77), SITE(111648)), Value(2.4)), get(q2_74138, NM(108), SITE(111649)), ({ Obj* t167530 = object(5); copyInto(t167530, ({ const Value t167531 = K_74137; ({ const Value t167532[] = {add(get(q2_74138, NM(110), SITE(111650)), Value(1.0))}; invoke(t167531, NM(353), SITE(111651), t167532, uint32_t(1)); }); })); t167530->put(NM(114), Value(1.0)); t167530->put(NM(113), TX(61)); t167530->put(NM(143), Value(1.0)); t167530->put(NM(144), TX(7409)); Value{t167530}; })}; invoke(t167528, NM(125), SITE(111652), t167529, uint32_t(3)); }); });
(void)({ const Value t167533 = P14_74140; ({ const Value t167534[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_74142))))})})}), ({ const Value t167535[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_74141, undefined, t167535, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_74139, NM(235), SITE(111653))))))}; invoke(t167533, NM(246), SITE(111654), t167534, uint32_t(3)); }); });
(void)({ const Value t167536 = P14_74140; ({ const Value t167537[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t167538[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_74141, undefined, t167538, uint32_t(1)); })}; invoke(t167536, NM(245), SITE(111655), t167537, uint32_t(2)); }); });
(void)({ const Value t167539 = K_74137; ({ const Value t167540[] = {add(get(q2_74138, NM(77), SITE(111656)), Value(4.4)), get(q2_74138, NM(108), SITE(111657)), ({ Obj* t167541 = object(2); copyInto(t167541, ({ const Value t167542 = K_74137; ({ const Value t167543[] = {add(get(q2_74138, NM(110), SITE(111658)), Value(2.0))}; invoke(t167542, NM(353), SITE(111659), t167543, uint32_t(1)); }); })); t167541->put(NM(114), Value((-1.0))); Value{t167541}; })}; invoke(t167539, NM(125), SITE(111660), t167540, uint32_t(3)); }); });
(void)({ const Value t167544 = P14_74140; ({ const Value t167545[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t167546[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_74141, undefined, t167546, uint32_t(1)); })}; invoke(t167544, NM(481), SITE(111661), t167545, uint32_t(2)); }); });
(void)({ const Value t167547 = P14_74140; ({ const Value t167548[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t167549[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_74141, undefined, t167549, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T4_74139, NM(235), SITE(111662))))))}; invoke(t167547, NM(246), SITE(111663), t167548, uint32_t(3)); }); });
for (Walk t167550(listed({Value((-1.0)), Value(1.0)})); t167550.next();) { Value d_74144 = t167550.now();
(void)({ const Value t167551 = K_74137; ({ const Value t167552[] = {Value((({ double t167553 = (num(get(q2_74138, NM(77), SITE(111664))) - 3.0); (t167553 + (num(d_74144) * 0.42)); }) + (0.16 * std::sin((w_74142 * 0.5))))), get(q2_74138, NM(108), SITE(111665)), ({ Obj* t167554 = object(3); copyInto(t167554, ({ const Value t167555 = K_74137; ({ const Value t167556[] = {add(add(get(q2_74138, NM(110), SITE(111666)), Value(5.0)), d_74144)}; invoke(t167555, NM(353), SITE(111667), t167556, uint32_t(1)); }); })); t167554->put(NM(114), ((std::sin((w_74142 * 0.25)) > 0.0) ? Value((-num(d_74144))) : d_74144)); t167554->put(NM(113), ((std::sin(num(add(Value((w_74142 * 0.5)), d_74144))) > 0.0) ? TX(959) : TX(61))); Value{t167554}; })}; invoke(t167551, NM(125), SITE(111668), t167552, uint32_t(3)); }); });
}
return undefined;
}
// species 86456
Value w12160(const Call& c) { (void)c;     Value r_74440 = c[0]; 
return (less(r_74440, Value(0.4), 0) ? listed({TX(2050), Value(9.0), Value(15.0)}) : (less(r_74440, Value(0.62), 0) ? listed({TX(8400), Value(13.0), Value(22.0)}) : (less(r_74440, Value(0.9), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : listed({TX(8396), Value(1.0), Value(2.0)}))));
}
// function 86695
Value w12174(const Call& c) { Globals& G = *now_; (void)c;     Value e_74454 = c[0]; 
return ({ const Value t168240 = ({ const Value t168239[] = {e_74454}; call(G.day15_2615, undefined, t168239, uint32_t(1)); }); !truthy(t168240) ? t168240 : Value(less(get(get(e_74454, NM(120), SITE(112061)), NM(104), SITE(112062)), Value(14.0), 1)); });
}
// place3 87130
Value w12202(const Call& c) { Globals& G = *now_; (void)c;     Value g_74500 = c[0]; Value t_74501 = c[1]; 
double q2_74502 = (num(t_74501) - num(get(g_74500, NM(122), SITE(112125))));
return listed({({ Value t168294 = get(g_74500, NM(83), SITE(112126)); add(t168294, Value((num(get(g_74500, NM(7), SITE(112127))) * q2_74502))); }), Value(Jmax(0.0, ({ double t168295 = (num(get(g_74500, NM(8), SITE(112128))) * q2_74502); (t168295 - (((G.G7_2633 / 2.0) * q2_74502) * q2_74502)); })))});
}
// crates 88390
Value w12342(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75192 = c[0]; Value w_75193 = c[1]; Value h4_75194 = c[2]; Value sd_75195 = c[3]; 
{ double i_75196 = 0.0;
for (; (i_75196 < 5.0); (i_75196 = (i_75196 + 1.0))) {
{
double x_75197 = ({ double t169651 = ((-1.4) + (Jmod(i_75196, 3.0) * 0.95)); (t169651 + ((i_75196 > 2.0) ? 0.45 : 0.0)); }); double y_75198 = ((i_75196 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t169652 = B12_75192; ({ const Value t169653[] = {Value(x_75197), Value(y_75198), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t169652, NM(82), SITE(112796), t169653, uint32_t(5)); }); });
{ double k_75199 = 0.0;
for (; (k_75199 < 4.0); (k_75199 = (k_75199 + 1.0))) {
(void)({ const Value t169655 = B12_75192; ({ const Value t169656[] = {Value(((x_75197 + 0.14) + (k_75199 * 0.2))), Value((y_75198 + 0.52)), Value(0.12), ({ const Value t169657[] = {B12_75192, ({ Value t169658 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t169658, double(i32(num(add(Value(i_75196), sd_75195))) & i32(3.0))); }), Value(0.8)}; call(G.dim_2706, undefined, t169657, uint32_t(3)); })}; invoke(t169655, NM(231), SITE(112797), t169656, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// boat 88397
Value w12343(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75200 = c[0]; Value w_75201 = c[1]; Value h4_75202 = c[2]; Value sd_75203 = c[3]; 
Value q2_75204 = ({ Value t169659 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t169659, double(i32(num(sd_75203)) & i32(3.0))); });
(void)({ const Value t169660 = B12_75200; ({ const Value t169661[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_75204}; invoke(t169660, NM(245), SITE(112798), t169661, uint32_t(2)); }); });
(void)({ const Value t169662 = B12_75200; ({ const Value t169663[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE17_2700, Value(0.12)}; invoke(t169662, NM(48), SITE(112799), t169663, uint32_t(3)); }); });
(void)({ const Value t169664 = B12_75200; ({ const Value t169665[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST_2720, Value(0.11)}; invoke(t169664, NM(48), SITE(112800), t169665, uint32_t(3)); }); });
(void)({ const Value t169666 = B12_75200; ({ const Value t169667[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t169666, NM(245), SITE(112801), t169667, uint32_t(3)); }); });
return undefined;
}
// slide 88495
Value w12359(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75271 = c[0]; 
(void)({ const Value t169818 = E2_75271; ({ const Value t169819[] = {TX(643), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t169818, NM(448), SITE(112898), t169819, uint32_t(5)); }); });
if (truthy(({ const bool t169820 = less(get(E2_75271, NM(923), SITE(112899)), Value(0.3), 1); !t169820 ? Value(t169820) : get(E2_75271, NM(263), SITE(112900)); }))) {
{
double u_75272 = Jmod(num(({ double t169823 = (num(get(E2_75271, NM(122), SITE(112901))) / 6.0); add(Value(t169823), ({ const Value t169821 = E2_75271; ({ const Value t169822[] = {Value(4.0)}; invoke(t169821, NM(126), SITE(112902), t169822, uint32_t(1)); }); })); })), 1.0);
if ((u_75272 < 0.45)) {
{
double q2_75273 = Jpow(num(({ const Value t169824[] = {Value(u_75272), Value(0.0), Value(0.45)}; call(G.ease_223, undefined, t169824, uint32_t(3)); })), 1.3);
(void)({ const Value t169825[] = {E2_75271, Value(1.0), ({ const Value t169826[] = {Value((-1.0)), Value(3.1), Value(q2_75273)}; call(G.mix3_221, undefined, t169826, uint32_t(3)); }), made(SHAPE(1844), {TX(866), Value(1.0), ({ const Value t169827[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_75273 * 1.12)))}; call(G.mix3_221, undefined, t169827, uint32_t(3)); })})}; call(G.kid2_2726, undefined, t169825, uint32_t(4)); });
}
} else {
if ((u_75272 < 0.7)) {
(void)({ const Value t169828[] = {E2_75271, Value(1.0), Value(3.6), made(SHAPE(4), {TX(791), Value((-1.0))})}; call(G.kid2_2726, undefined, t169828, uint32_t(4)); });
}
}
(void)({ const Value t169829[] = {E2_75271, Value(2.0), Value((-1.6)), made(SHAPE(1844), {TX(790), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_75272 - 0.5)))))})}; call(G.kid2_2726, undefined, t169829, uint32_t(4)); });
}
}
return undefined;
}
// statue 88540
Value w12364(const Call& c) { (void)c;     Value E2_75291 = c[0]; 
(void)({ const Value t169884 = E2_75291; ({ const Value t169885[] = {TX(1074), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t169884, NM(448), SITE(112951), t169885, uint32_t(5)); }); });
if (less(get(E2_75291, NM(923), SITE(112952)), Value(0.4), 1)) {
{
(void)({ const Value t169886 = E2_75291; ({ const Value t169887[] = {Value(1.0), Value(2.4), made(SHAPE(4), {TX(991), Value(1.0)})}; invoke(t169886, NM(909), SITE(112953), t169887, uint32_t(3)); }); });
if (less(({ const Value t169888 = E2_75291; ({ const Value t169889[] = {Value(4.0)}; invoke(t169888, NM(126), SITE(112954), t169889, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t169890 = E2_75291; ({ const Value t169891[] = {Value(2.0), Value((-2.2)), made(SHAPE(4), {TX(925), Value(1.0)})}; invoke(t169890, NM(909), SITE(112955), t169891, uint32_t(3)); }); });
}
}
}
return undefined;
}
// frisbee 88559
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75296 = c[0]; 
if ((!truthy(get(E2_75296, NM(263), SITE(112966))) || less(get(E2_75296, NM(923), SITE(112967)), Value(0.3), 0))) {
return undefined;
}
double T4_75297 = 3.4; Value b_75298 = ({ const Value t169906[] = {({ Value t169909 = get(E2_75296, NM(122), SITE(112968)); add(t169909, Value((4.0 * num(({ const Value t169907 = E2_75296; ({ const Value t169908[] = {Value(5.0)}; invoke(t169907, NM(126), SITE(112969), t169908, uint32_t(1)); }); }))))); }), Value(T4_75297)}; call(G.flight2_2722, undefined, t169906, uint32_t(2)); }); double l_75299 = double(i32(num(get(b_75298, NM(115), SITE(112970)))) & i32(1.0)); Value u_75300 = (truthy(l_75299) ? Value((1.0 - num(get(b_75298, NM(853), SITE(112971))))) : get(b_75298, NM(853), SITE(112972)));
(void)({ const Value t169910 = E2_75296; ({ const Value t169911[] = {Value(1.0), Value((-4.0)), made(SHAPE(1840), {(truthy(l_75299) ? TX(790) : TX(935)), Value(1.0), Value(0.0)})}; invoke(t169910, NM(909), SITE(112973), t169911, uint32_t(3)); }); });
(void)({ const Value t169912 = E2_75296; ({ const Value t169913[] = {Value(2.0), Value(4.0), made(SHAPE(1840), {(truthy(l_75299) ? TX(935) : TX(790)), Value((-1.0)), Value(0.0)})}; invoke(t169912, NM(909), SITE(112974), t169913, uint32_t(3)); }); });
Value x_75301 = ({ const Value t169914 = get(E2_75296, NM(633), SITE(112975)); ({ const Value t169915[] = {({ const Value t169916[] = {Value((-3.6)), Value(3.6), u_75300}; call(G.mix3_221, undefined, t169916, uint32_t(3)); })}; invoke(t169914, NM(83), SITE(112976), t169915, uint32_t(1)); }); }); Value y_75302 = ({ const Value t169917 = get(E2_75296, NM(633), SITE(112977)); ({ const Value t169918[] = {Value((1.3 + (num(get(b_75298, NM(182), SITE(112978))) * 0.34)))}; invoke(t169917, NM(241), SITE(112979), t169918, uint32_t(1)); }); }); Value c2_75303 = get(get(E2_75296, NM(988), SITE(112980)), NM(128), SITE(112981));
(void)({ const Value t169919 = c2_75303; invoke(t169919, NM(159), SITE(112982), nullptr, uint32_t(0)); });
(void)({ const Value t169920 = c2_75303; ({ const Value t169921[] = {x_75301, y_75302, Value((0.2 * num(get(E2_75296, NM(235), SITE(112983))))), Value((0.06 * num(get(E2_75296, NM(235), SITE(112984))))), Value(0.12), Value(0.0), Value(G.TAU46_2698)}; invoke(t169920, NM(160), SITE(112985), t169921, uint32_t(7)); }); });
(void)({ const Value t169924 = ({ const Value t169922 = E2_75296; ({ const Value t169923[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t169922, NM(173), SITE(112986), t169923, uint32_t(1)); }); }); set(c2_75303, NM(25), t169924, SITE(112987)); t169924; });
(void)({ const Value t169925 = c2_75303; invoke(t169925, NM(161), SITE(112988), nullptr, uint32_t(0)); });
return undefined;
}
// round7 90665
Value w12470(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75587 = c[0]; Value r_75588 = c[1]; 
(void)({ const Value t170458 = c2_75587; invoke(t170458, NM(159), SITE(113393), nullptr, uint32_t(0)); });
(void)({ const Value t170459 = c2_75587; ({ const Value t170460[] = {Value(0.0), Value(0.0), r_75588, Value(0.0), Value(G.TAU48_2782)}; invoke(t170459, NM(175), SITE(113394), t170460, uint32_t(5)); }); });
return undefined;
}
// ROOF2 91353
Value w12504(const Call& c) { (void)c;     Value B12_75739 = c[0]; Value w_75740 = c[1]; Value h4_75741 = c[2]; Value sd_75742 = c[3]; 
(void)({ const Value t170837 = B12_75739; ({ const Value t170838[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t170837, NM(82), SITE(113565), t170838, uint32_t(6)); }); });
(void)({ const Value t170839 = B12_75739; ({ const Value t170840[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t170839, NM(82), SITE(113566), t170840, uint32_t(6)); }); });
{ double x_75744 = (-6.0);
for (; (x_75744 < 6.0); (void)(x_75744 = (x_75744 + 3.0))) {
(void)({ const Value t170842 = B12_75739; ({ const Value t170843[] = {listed({listed({Value(x_75744), Value(0.0)}), listed({Value(x_75744), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t170842, NM(48), SITE(113567), t170843, uint32_t(4)); }); });
} }
(void)({ const Value t170844 = B12_75739; ({ const Value t170845[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t170844, NM(48), SITE(113568), t170845, uint32_t(4)); }); });
(void)({ const Value t170846 = B12_75739; ({ const Value t170847[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t170846, NM(82), SITE(113569), t170847, uint32_t(6)); }); });
(void)({ const Value t170848 = B12_75739; ({ const Value t170849[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t170848, NM(82), SITE(113570), t170849, uint32_t(6)); }); });
double y_75743 = 1.5;
if ((Jmod(num(sd_75742), 3.0) == 0.0)) {
{
{ double x_75745 = (-4.6);
for (; (x_75745 < 4.6); (void)(x_75745 = (x_75745 + 0.5))) {
(void)({ const Value t170851 = B12_75739; ({ const Value t170852[] = {Value(x_75745), Value(y_75743), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t170851, NM(82), SITE(113571), t170852, uint32_t(6)); }); });
} }
(void)({ const Value t170853 = B12_75739; ({ const Value t170854[] = {Value((-4.7)), Value((y_75743 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t170853, NM(82), SITE(113572), t170854, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_75742), 3.0) == 1.0)) {
{
(void)({ const Value t170855 = B12_75739; ({ const Value t170856[] = {listed({listed({Value((-6.0)), Value((y_75743 + 0.32))}), listed({Value(6.0), Value((y_75743 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t170855, NM(48), SITE(113573), t170856, uint32_t(3)); }); });
(void)({ const Value t170857 = B12_75739; ({ const Value t170858[] = {listed({listed({Value((-6.0)), Value((y_75743 + 0.7))}), listed({Value(6.0), Value((y_75743 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t170857, NM(48), SITE(113574), t170858, uint32_t(3)); }); });
for (Walk t170859(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t170859.next();) { Value x_75746 = t170859.now();
(void)({ const Value t170860 = B12_75739; ({ const Value t170861[] = {x_75746, Value(y_75743), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t170860, NM(82), SITE(113575), t170861, uint32_t(5)); }); });
}
}
} else {
{ double j_75747 = 0.0;
for (; (j_75747 < 2.0); (j_75747 = (j_75747 + 1.0))) {
{ double i_75748 = 0.0;
for (; ({ double t170864 = i_75748; (t170864 < (9.0 - j_75747)); }); (i_75748 = (i_75748 + 1.0))) {
{
double x_75749 = ({ double t170865 = ((-5.0) + (i_75748 * 1.1)); (t170865 + (j_75747 * 0.55)); }); double Y_75750 = (y_75743 + (j_75747 * 0.36));
(void)({ const Value t170866 = B12_75739; ({ const Value t170867[] = {listed({listed({Value(x_75749), Value(Y_75750)}), listed({Value((x_75749 - 0.1)), Value((Y_75750 + 0.2))}), listed({Value((x_75749 + 0.1)), Value((Y_75750 + 0.38))}), listed({Value((x_75749 + 0.9)), Value((Y_75750 + 0.38))}), listed({Value((x_75749 + 1.06)), Value((Y_75750 + 0.18))}), listed({Value((x_75749 + 0.94)), Value(Y_75750)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t170866, NM(245), SITE(113576), t170867, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_75740; undefined; });
(void)({ h4_75741; undefined; });
return undefined;
}
// function 93003
Value w12606(const Call& c) { (void)c;   const Value K_76298 = c.fn->held_()[0];  Value q2_76302 = c[0]; 
return ({ const Value t172397 = K_76298; ({ const Value t172398[] = {({ const Value t172399 = get(K_76298, NM(171), SITE(114486)); ({ const Value t172400[] = {q2_76302}; invoke(t172399, NM(267), SITE(114487), t172400, uint32_t(1)); }); }), get(get(K_76298, NM(171), SITE(114488)), NM(78), SITE(114489)), Value((0.3 * num(get(get(K_76298, NM(171), SITE(114490)), NM(203), SITE(114491)))))}; invoke(t172397, NM(234), SITE(114492), t172398, uint32_t(3)); }); });
}
// function 94053
Value w12713(const Call& c) { (void)c;     Value s2_76850 = c[0]; Value q3_76851 = c[1]; 
return add(s2_76850, Value((less(({ const Value t173698 = q3_76851; ({ const Value t173699[] = {Value(0.0)}; invoke(t173698, NM(150), SITE(115251), t173699, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// function 94826
Value w12774(const Call& c) { Globals& G = *now_; (void)c;   const Value o_77225 = c.fn->held_()[0];  Value K2_77226 = c[0]; Value P15_77227 = c[1]; 
return ({ Arr* t174368 = array(3); t174368->push(K2_77226); t174368->push(P15_77227); spread(t174368, o_77225); const Value t174368r = call(G.side3_3024, undefined, t174368->a, uint32_t(t174368->n)); keep(t174368); t174368r; });
}
// function 94916
Value w12783(const Call& c) { (void)c;     Value z_77308 = c[0]; 
return Value(double(i32(num(z_77308)) | i32(0.0)));
}
// mirror6 95180
Value w12788(const Call& c) { (void)c;     Value K_77336 = c[0]; Value x_77337 = c[1]; Value y_77338 = c[2]; Value w_77339 = c[3]; Value h4_77340 = c[4]; Value q2_77341 = c[5]; Value a2_77342 = c[6]; 
if (less(a2_77342, Value(0.02), 0)) {
return undefined;
}
const Value t174524 = K_77336; needObject(t174524); Value c2_77343 = get(t174524, NM(128), SITE(115629)); Value g_77344 = ({ const Value t174525 = c2_77343; ({ const Value t174526[] = {Value(0.0), y_77338, Value(0.0), add(y_77338, h4_77340)}; invoke(t174525, NM(265), SITE(115630), t174526, uint32_t(4)); }); });
(void)({ const Value t174527 = g_77344; ({ const Value t174528[] = {Value(0.0), ({ const Value t174529 = K_77336; ({ const Value t174530[] = {q2_77341, a2_77342}; invoke(t174529, NM(233), SITE(115631), t174530, uint32_t(2)); }); })}; invoke(t174527, NM(43), SITE(115632), t174528, uint32_t(2)); }); });
(void)({ const Value t174531 = g_77344; ({ const Value t174532[] = {Value(1.0), ({ const Value t174533 = K_77336; ({ const Value t174534[] = {q2_77341, Value(0.0)}; invoke(t174533, NM(233), SITE(115633), t174534, uint32_t(2)); }); })}; invoke(t174531, NM(43), SITE(115634), t174532, uint32_t(2)); }); });
(void)({ const Value t174535 = g_77344; set(c2_77343, NM(25), t174535, SITE(115635)); t174535; });
(void)({ const Value t174536 = c2_77343; ({ const Value t174537[] = {Value((num(x_77337) - (num(w_77339) / 2.0))), y_77338, w_77339, h4_77340}; invoke(t174536, NM(44), SITE(115636), t174537, uint32_t(4)); }); });
return undefined;
}
// seatorii 97517
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value K_77986 = c[0]; Value i_77987 = c[1]; Value T4_77988 = c[2]; 
Value P14_77989 = ({ const Value t176081[] = {K_77986, get(T4_77988, NM(83), SITE(116393)), ({ const Value t176082 = K_77986; ({ const Value t176083[] = {Value(0.0), get(i_77987, NM(108), SITE(116394))}; invoke(t176082, NM(297), SITE(116395), t176083, uint32_t(2)); }); }), get(T4_77988, NM(235), SITE(116396)), get(T4_77988, NM(48), SITE(116397))}; call(G.pen6_2953, undefined, t176081, uint32_t(5)); });
for (Walk t176084(listed({Value((-1.0)), Value(1.0)})); t176084.next();) { Value d_77990 = t176084.now();
(void)({ const Value t176085 = P14_77989; ({ const Value t176086[] = {listed({listed({listed({Value((num(d_77990) * 7.0)), Value(0.0)}), listed({Value((num(d_77990) * 6.1)), Value(6.0)})})}), ({ const Value t176087 = T4_77988; ({ const Value t176088[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t176087, NM(240), SITE(116398), t176088, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P14_77989, NM(235), SITE(116399))))))}; invoke(t176085, NM(246), SITE(116400), t176086, uint32_t(3)); }); });
}
(void)({ const Value t176089[] = {K_77986, P14_77989, Value(0.0), Value(16.0), G.VERM_2947, made(SHAPE(1912), {null, Value(1.0)})}; call(G.torii_2973, undefined, t176089, uint32_t(6)); });
(void)({ const Value t176090[] = {K_77986, P14_77989, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3091, undefined, t176090, uint32_t(4)); });
if (less(({ const Value t176091[] = {K_77986}; call(G.eve3_2962, undefined, t176091, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176092[] = {K_77986, P14_77989, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_2967, undefined, t176092, uint32_t(8)); });
}
return undefined;
}
// nobori 98719
Value w13010(const Call& c) { Globals& G = *now_; (void)c;     Value K_78781 = c[0]; Value q2_78782 = c[1]; Value T4_78783 = c[2]; 
Value P14_78784 = ({ const Value t178412[] = {K_78781, T4_78783}; call(G.at7_3108, undefined, t178412, uint32_t(2)); }); double n3_78785 = (3.0 + double(i32((num(({ const Value t178413 = T4_78783; ({ const Value t178414[] = {Value(1.0)}; invoke(t178413, NM(126), SITE(117679), t178414, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_78786 = ({ Value t178418 = listed({listed({TX(8660), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t178415[] = {K_78781}; call(G.dayOf2_2950, undefined, t178415, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t178416[] = {K_78781}; call(G.dayOf2_2950, undefined, t178416, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(8661), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(8662), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(8663), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(8664), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(8665), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2217), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t178418, ({ const Value t178417[] = {get(q2_78782, NM(110), SITE(117680)), Value(6.0)}; call(G.mod2_3016, undefined, t178417, uint32_t(2)); })); });
{ double e_78787 = 0.0;
for (; (e_78787 < n3_78785); (e_78787 = (e_78787 + 1.0))) {
(void)({ double t178420 = ((e_78787 - (n3_78785 / 2.0)) * 1.5); Value t178421 = element(l_78786, 1.0); Value t178422 = element(l_78786, 0.0); f3593(K_78781, P14_78784, t178420, 2.7, t178421, t178422, get(q2_78782, NM(110), SITE(117681))); });
} }
return undefined;
}
// luckycat 98789
Value w13018(const Call& c) { Globals& G = *now_; (void)c;     Value K_78834 = c[0]; Value q2_78835 = c[1]; Value T4_78836 = c[2]; 
Value P14_78837 = ({ const Value t178580[] = {K_78834, T4_78836}; call(G.at7_3108, undefined, t178580, uint32_t(2)); }); Value f3_78838 = ({ const Value t178581[] = {K_78834}; call(G.near6_2235, undefined, t178581, uint32_t(1)); }); Value w_78839 = ({ const Value t178582[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_78838, undefined, t178582, uint32_t(1)); }); Value r_78840 = ({ const Value t178583[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_78838, undefined, t178583, uint32_t(1)); }); Value g_78841 = ({ const Value t178584[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_78838, undefined, t178584, uint32_t(1)); }); double up6_78842 = (0.14 * std::sin((num(get(K_78834, NM(123), SITE(117781))) * 2.6)));
(void)({ const Value t178585 = T4_78836; ({ const Value t178586[] = {get(T4_78836, NM(7), SITE(117782)), get(T4_78836, NM(8), SITE(117783)), Value(0.7)}; invoke(t178585, NM(315), SITE(117784), t178586, uint32_t(3)); }); });
(void)({ const Value t178587 = P14_78837; ({ const Value t178588[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t178589[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_78838, undefined, t178589, uint32_t(1)); })}; invoke(t178587, NM(82), SITE(117785), t178588, uint32_t(5)); }); });
(void)({ const Value t178590 = P14_78837; ({ const Value t178591[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_78839}; invoke(t178590, NM(481), SITE(117786), t178591, uint32_t(2)); }); });
(void)({ const Value t178592 = P14_78837; ({ const Value t178593[] = {Value(0.0), Value(1.62), Value(0.44), w_78839}; invoke(t178592, NM(231), SITE(117787), t178593, uint32_t(4)); }); });
(void)({ const Value t178594 = P14_78837; ({ const Value t178595[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_78839}; invoke(t178594, NM(245), SITE(117788), t178595, uint32_t(2)); }); });
(void)({ const Value t178596 = P14_78837; ({ const Value t178597[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_78839}; invoke(t178596, NM(245), SITE(117789), t178597, uint32_t(2)); }); });
(void)({ const Value t178598 = P14_78837; ({ const Value t178599[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_78842))})})}), w_78839, Value(Jmax(2.4, (0.2 * num(get(P14_78837, NM(235), SITE(117790))))))}; invoke(t178598, NM(246), SITE(117791), t178599, uint32_t(3)); }); });
(void)({ const Value t178600 = P14_78837; ({ const Value t178601[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_78840, Value(Jmax(1.6, (0.1 * num(get(P14_78837, NM(235), SITE(117792))))))}; invoke(t178600, NM(246), SITE(117793), t178601, uint32_t(3)); }); });
(void)({ const Value t178602 = P14_78837; ({ const Value t178603[] = {Value(0.0), Value(1.18), Value(0.1), g_78841, Value(false)}; invoke(t178602, NM(231), SITE(117794), t178603, uint32_t(5)); }); });
(void)({ const Value t178604 = P14_78837; ({ const Value t178605[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_78841}; invoke(t178604, NM(82), SITE(117795), t178605, uint32_t(5)); }); });
(void)({ const Value t178606 = P14_78837; ({ const Value t178607[] = {TX(8671), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t178608[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_78838, undefined, t178608, uint32_t(1)); })}; invoke(t178606, NM(37), SITE(117796), t178607, uint32_t(5)); }); });
(void)({ const Value t178609 = P14_78837; ({ const Value t178610[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t178611[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_78838, undefined, t178611, uint32_t(1)); }), Value(1.1)}; invoke(t178609, NM(246), SITE(117797), t178610, uint32_t(3)); }); });
return undefined;
}
// anglers 98851
Value w13025(const Call& c) { Globals& G = *now_; (void)c;     Value K_78877 = c[0]; Value q2_78878 = c[1]; Value T4_78879 = c[2]; 
if ((less(({ const Value t178719 = get(K_78877, NM(78), SITE(117886)); ({ const Value t178720[] = {add(get(q2_78878, NM(77), SITE(117887)), Value(4.0)), Value(70.0)}; invoke(t178719, NM(53), SITE(117888), t178720, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t178721 = get(K_78877, NM(78), SITE(117889)); ({ const Value t178722[] = {add(get(q2_78878, NM(77), SITE(117890)), Value(4.0)), Value(96.0)}; invoke(t178721, NM(53), SITE(117891), t178722, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_78880 = (1.0 + double(i32((num(({ const Value t178723 = T4_78879; ({ const Value t178724[] = {Value(1.0)}; invoke(t178723, NM(126), SITE(117892), t178724, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P14_78881 = ({ const Value t178725[] = {K_78877, T4_78879}; call(G.at7_3108, undefined, t178725, uint32_t(2)); });
{ double j_78882 = 0.0;
for (; (j_78882 < n3_78880); (j_78882 = (j_78882 + 1.0))) {
{
(void)({ const Value t178727 = K_78877; ({ const Value t178728[] = {({ Value t178729 = get(q2_78878, NM(77), SITE(117893)); add(t178729, Value((j_78882 * 3.0))); }), get(q2_78878, NM(108), SITE(117894)), ({ Obj* t178730 = object(6); copyInto(t178730, ({ const Value t178731 = K_78877; ({ const Value t178732[] = {({ Value t178733 = get(q2_78878, NM(110), SITE(117895)); add(t178733, Value(j_78882)); })}; invoke(t178731, NM(353), SITE(117896), t178732, uint32_t(1)); }); })); t178730->put(NM(113), TX(866)); t178730->put(NM(538), TX(928)); t178730->put(NM(114), Value(1.0)); t178730->put(NM(143), Value(2.0)); t178730->put(NM(144), TX(8678)); Value{t178730}; })}; invoke(t178727, NM(125), SITE(117897), t178728, uint32_t(3)); }); });
double w_78883 = (0.08 * std::sin(({ double t178734 = (num(get(K_78877, NM(123), SITE(117898))) * 0.9); (t178734 + j_78882); })));
(void)({ const Value t178735 = P14_78881; ({ const Value t178736[] = {listed({listed({Value(((j_78882 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_78882 * 3.0) + 1.6)), Value(2.6), Value(((j_78882 * 3.0) + 3.4)), Value((2.9 + w_78883))})}), null, get(T4_78879, NM(239), SITE(117899))}; invoke(t178735, NM(481), SITE(117900), t178736, uint32_t(3)); }); });
(void)({ const Value t178737 = P14_78881; ({ const Value t178738[] = {listed({listed({listed({Value(((j_78882 * 3.0) + 3.4)), Value((2.9 + w_78883))}), listed({Value(((j_78882 * 3.0) + 3.6)), Value(1.2)})})}), get(T4_78879, NM(239), SITE(117901)), Value(0.5)}; invoke(t178737, NM(246), SITE(117902), t178738, uint32_t(3)); }); });
(void)({ const Value t178739 = P14_78881; ({ const Value t178740[] = {Value(((j_78882 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t178742 = ({ const Value t178741[] = {K_78877}; call(G.near6_2235, undefined, t178741, uint32_t(1)); }); ({ const Value t178743[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t178742, undefined, t178743, uint32_t(1)); }); })}; invoke(t178739, NM(82), SITE(117903), t178740, uint32_t(5)); }); });
}
} }
return undefined;
}
// cherrypicnic 98868
Value w13027(const Call& c) { Globals& G = *now_; (void)c;     Value K_78888 = c[0]; Value q2_78889 = c[1]; Value T4_78890 = c[2]; 
Value P14_78891 = ({ const Value t178760[] = {K_78888, T4_78890}; call(G.at7_3108, undefined, t178760, uint32_t(2)); }); Value f3_78892 = ({ const Value t178761[] = {K_78888}; call(G.near6_2235, undefined, t178761, uint32_t(1)); });
(void)({ const Value t178762[] = {K_78888, P14_78891, Value((-1.4)), Value(7.0), TX(2313), ({ const Value t178763[] = {get(q2_78889, NM(110), SITE(117916)), Value(6.0)}; call(G.mod2_3016, undefined, t178763, uint32_t(2)); })}; call(G.grow2_3003, undefined, t178762, uint32_t(6)); });
(void)({ const Value t178764[] = {K_78888, P14_78891, Value(4.6), Value(6.0), TX(2313), ({ const Value t178765[] = {add(get(q2_78889, NM(110), SITE(117917)), Value(1.0)), Value(6.0)}; call(G.mod2_3016, undefined, t178765, uint32_t(2)); })}; call(G.grow2_3003, undefined, t178764, uint32_t(6)); });
(void)({ const Value t178766 = P14_78891; ({ const Value t178767[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t178768[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_78892, undefined, t178768, uint32_t(1)); })}; invoke(t178766, NM(245), SITE(117918), t178767, uint32_t(2)); }); });
{ double e_78893 = 0.0;
for (; (e_78893 < 5.0); (e_78893 = (e_78893 + 1.0))) {
(void)({ const Value t178770[] = {K_78888, Value(({ double t178771 = (num(get(q2_78889, NM(77), SITE(117919))) - 2.5); (t178771 + (e_78893 * 1.25)); })), Value((num(get(q2_78889, NM(108), SITE(117920))) - 0.25)), ({ Obj* t178772 = object(3); copyInto(t178772, ({ const Value t178773 = K_78888; ({ const Value t178774[] = {({ Value t178775 = get(q2_78889, NM(110), SITE(117921)); add(t178775, Value((e_78893 * 13.0))); })}; invoke(t178773, NM(353), SITE(117922), t178774, uint32_t(1)); }); })); t178772->put(NM(113), ({ Value t178778 = listed({TX(629), TX(8489), TX(8489), TX(629), TX(8489)}); element(t178778, ({ const Value t178776[] = {({ double t178777 = e_78893; add(Value(t178777), get(q2_78889, NM(110), SITE(117923))); }), Value(5.0)}; call(G.mod2_3016, undefined, t178776, uint32_t(2)); })); })); t178772->put(NM(114), Value((((e_78893 > 2.0) || (e_78893 == 1.0)) ? (-1.0) : 1.0))); Value{t178772}; })}; call(G.onFloor_3107, undefined, t178770, uint32_t(4)); });
} }
(void)({ const Value t178779 = P14_78891; ({ const Value t178780[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t178781[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_78892, undefined, t178781, uint32_t(1)); })}; invoke(t178779, NM(82), SITE(117924), t178780, uint32_t(5)); }); });
(void)({ const Value t178782 = P14_78891; ({ const Value t178783[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t178784[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_78892, undefined, t178784, uint32_t(1)); })}; invoke(t178782, NM(82), SITE(117925), t178783, uint32_t(5)); }); });
return undefined;
}
// hoshigaki 99156
Value w13062(const Call& c) { Globals& G = *now_; (void)c;     Value K_79118 = c[0]; Value q2_79119 = c[1]; Value T4_79120 = c[2]; 
Value P14_79121 = ({ const Value t179372[] = {K_79118, T4_79120}; call(G.at7_3108, undefined, t179372, uint32_t(2)); }); Value f3_79122 = ({ const Value t179373[] = {K_79118}; call(G.near6_2235, undefined, t179373, uint32_t(1)); });
for (Walk t179374(listed({Value((-2.4)), Value(2.4)})); t179374.next();) { Value a2_79123 = t179374.now();
(void)({ const Value t179375 = P14_79121; ({ const Value t179376[] = {listed({listed({listed({a2_79123, Value(0.0)}), listed({a2_79123, Value(2.6)})})}), ({ const Value t179377[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_79122, undefined, t179377, uint32_t(1)); }), Value(1.8)}; invoke(t179375, NM(246), SITE(118229), t179376, uint32_t(3)); }); });
}
(void)({ const Value t179378 = P14_79121; ({ const Value t179379[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t179380[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_79122, undefined, t179380, uint32_t(1)); }), Value(1.8)}; invoke(t179378, NM(246), SITE(118230), t179379, uint32_t(3)); }); });
{ double e_79124 = 0.0;
for (; (e_79124 < 11.0); (e_79124 = (e_79124 + 1.0))) {
{
double a2_79125 = ((-2.2) + (e_79124 * 0.44));
(void)({ const Value t179382 = P14_79121; ({ const Value t179383[] = {listed({listed({listed({Value(a2_79125), Value(2.5)}), listed({Value(a2_79125), Value(0.9)})})}), get(T4_79120, NM(239), SITE(118231)), Value(0.5)}; invoke(t179382, NM(246), SITE(118232), t179383, uint32_t(3)); }); });
{ double k_79126 = 0.0;
for (; (k_79126 < 5.0); (k_79126 = (k_79126 + 1.0))) {
(void)({ const Value t179385 = P14_79121; ({ const Value t179386[] = {Value(a2_79125), Value((2.2 - (k_79126 * 0.3))), Value(0.1), ({ const Value t179387[] = {({ const Value t179388[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t179389[] = {get(q2_79119, NM(110), SITE(118233)), Value(e_79124), Value(k_79126)}; call(G.hash_224, undefined, t179389, uint32_t(3)); })}; call(G.rgb7_2957, undefined, t179388, uint32_t(3)); })}; call(f3_79122, undefined, t179387, uint32_t(1)); }), Value(false)}; invoke(t179385, NM(231), SITE(118234), t179386, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 99396
Value w13083(const Call& c) { Globals& G = *now_; (void)c;     Value K_79233 = c[0]; Value X_79234 = c[1]; 
double m3_79235 = ({ Value t179678 = get(K_79233, NM(181), SITE(118396)); (num(t179678) / num(add(Value(62.0), get(K_79233, NM(285), SITE(118397))))); }); Value P14_79236 = ({ const Value t179679[] = {K_79233, ({ const Value t179680 = K_79233; ({ const Value t179681[] = {X_79234, Value(62.0)}; invoke(t179680, NM(296), SITE(118398), t179681, uint32_t(2)); }); }), ({ const Value t179682 = K_79233; ({ const Value t179683[] = {({ const Value t179684 = get(K_79233, NM(119), SITE(118399)); ({ const Value t179685[] = {X_79234}; invoke(t179684, NM(40), SITE(118400), t179685, uint32_t(1)); }); }), Value(62.0)}; invoke(t179682, NM(297), SITE(118401), t179683, uint32_t(2)); }); }), Value(m3_79235)}; call(G.pen6_2953, undefined, t179679, uint32_t(4)); });
(void)({ const double t179686 = 0.9; set(get(K_79233, NM(128), SITE(118402)), NM(162), Value(t179686), SITE(118403)); t179686; });
(void)f3543(K_79233, P14_79236, 0.0, 28.0, made(SHAPE(558), {Value(1.0), TX(2314)}));
return undefined;
}
// white 99603
Value w13095(const Call& c) { (void)c;     Value e_79255 = c[0]; 
return Value(less(get(e_79255, NM(332), SITE(118411)), Value(0.4), 1));
}
// put6 100604
Value f13176(Value n3_79583, Box* text2_79526, bool left_79581, Value own8_79580, Value out10_79522) { 
return Value(function(w13177, "", 3, {Value(reinterpret_cast<uint64_t>(text2_79526), 0), Value(left_79581), own8_79580, n3_79583, out10_79522}, 2));
}
// grow 100745
Value w13189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t180284 = c[0]; if (t180284.undef()) t180284 = Value(3.0); Value most_79640 = t180284; 
double n3_79641 = 0.0;
while (truthy(({ const Value t180285 = lengthOf(get(self, NM(3083), SITE(118819)), SITE(118820)); !truthy(t180285) ? t180285 : Value(less(Value(n3_79641), most_79640, 0)); }))) {
{
Value q2_79642 = ({ const Value t180286 = get(self, NM(3083), SITE(118821)); invoke(t180286, NM(242), SITE(118822), nullptr, uint32_t(0)); });
(void)({ const Value t180287 = self; ({ const Value t180288[] = {q2_79642}; invoke(t180287, NM(852), SITE(118823), t180288, uint32_t(1)); }); });
(n3_79641 = (n3_79641 + 1.0));
}
}
if (truthy(n3_79641)) {
(void)({ const Value t180289 = get(self, NM(312), SITE(118824)); ({ const Value t180290[] = {get(self, NM(2636), SITE(118825))}; invoke(t180289, NM(3091), SITE(118826), t180290, uint32_t(1)); }); });
}
return Value(n3_79641);
}
// rowOf2 100896
Value w13202(const Call& c) { Globals& G = *now_; (void)c;     Value z_79684 = c[0]; 
double n3_79685 = 0.0;
while ((({ double t180364 = n3_79685; (t180364 < (num(lengthOf(G.Z4_3199, SITE(118892))) - 1.0)); }) && less(({ Value t180365 = G.Z4_3199; element(t180365, (n3_79685 + 1.0)); }), z_79684, 3))) {
(n3_79685 = (n3_79685 + 1.0));
}
return Value(n3_79685);
}
// van 102864
Value w13303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80228 = c[0]; Value d_80229 = c[1]; Value c2_80230 = c[2]; Value t181048 = c[3]; if (t181048.undef()) t181048 = Value(5.4); Value long5_80231 = t181048; Value t181049 = c[4]; if (t181049.undef()) t181049 = Value(2.45); Value high4_80232 = t181049; 
(void)({ const Value t181050 = self; ({ const Value t181051[] = {X_80228, d_80229}; invoke(t181050, NM(53), SITE(119349), t181051, uint32_t(2)); }); });
double h0_80233 = 0.42; double y_80234 = (num(high4_80232) * 0.5); Value D9_80235 = add(d_80229, Value(1.95));
(void)({ const Value t181052 = self; ({ const Value t181053[] = {X_80228, Value((num(add(X_80228, long5_80231)) - 1.0)), d_80229, D9_80235, Value(h0_80233), high4_80232, c2_80230}; invoke(t181052, NM(82), SITE(119350), t181053, uint32_t(7)); }); });
(void)({ const Value t181054 = self; ({ const Value t181055[] = {listed({listed({Value((num(add(X_80228, long5_80231)) - 1.0)), Value(h0_80233), d_80229}), listed({add(X_80228, long5_80231), Value(h0_80233), d_80229}), listed({add(X_80228, long5_80231), Value(y_80234), d_80229}), listed({Value((num(add(X_80228, long5_80231)) - 1.0)), high4_80232, d_80229})}), ({ const Value t181056[] = {c2_80230, Value(0.92)}; call(G.dim6_3304, undefined, t181056, uint32_t(2)); })}; invoke(t181054, NM(644), SITE(119351), t181055, uint32_t(2)); }); });
(void)({ const Value t181057 = self; ({ const Value t181058[] = {listed({listed({add(X_80228, long5_80231), Value(y_80234), d_80229}), listed({add(X_80228, long5_80231), Value(y_80234), D9_80235}), listed({Value((num(add(X_80228, long5_80231)) - 1.0)), high4_80232, D9_80235}), listed({Value((num(add(X_80228, long5_80231)) - 1.0)), high4_80232, d_80229})}), get(G.C2_3305, NM(266), SITE(119352))}; invoke(t181057, NM(644), SITE(119353), t181058, uint32_t(2)); }); });
(void)({ const Value t181059 = self; ({ const Value t181060[] = {add(X_80228, long5_80231), d_80229, D9_80235, Value(h0_80233), Value(y_80234), ({ const Value t181061[] = {c2_80230, Value(0.8)}; call(G.dim6_3304, undefined, t181061, uint32_t(2)); })}; invoke(t181059, NM(84), SITE(119354), t181060, uint32_t(6)); }); });
(void)({ const Value t181062 = self; ({ const Value t181063[] = {Value((num(add(X_80228, long5_80231)) - 1.9)), Value((num(add(X_80228, long5_80231)) - 0.85)), Value((y_80234 + 0.05)), Value((num(high4_80232) - 0.3)), Value((num(d_80229) - 0.02)), get(G.C2_3305, NM(266), SITE(119355))}; invoke(t181062, NM(341), SITE(119356), t181063, uint32_t(6)); }); });
(void)({ const Value t181064 = self; ({ const Value t181065[] = {listed({add(X_80228, Value(0.95)), Value((num(add(X_80228, long5_80231)) - 0.95))}), Value((num(d_80229) - 0.03)), Value(0.36)}; invoke(t181064, NM(1431), SITE(119357), t181065, uint32_t(3)); }); });
return undefined;
}
// puffs3 104667
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value e_81200 = c[0]; Value time_81201 = c[1]; Value t183655 = c[2]; if (t183655.undef()) t183655 = Value(0.0); Value wind_81202 = t183655; 
Value l_81203 = Value(array());
{ double i_81204 = 0.0;
for (; (i_81204 < 7.0); (i_81204 = (i_81204 + 1.0))) {
{
double u_81205 = Jmod(({ double t183658 = ({ double t183657 = (num(time_81201) * (0.32 + (0.04 * num(get(e_81200, NM(635), SITE(120616)))))); (t183657 + (i_81204 / 7.0)); }); (t183658 + (num(get(e_81200, NM(83), SITE(120617))) * 0.13)); }), 1.0);
(void)({ const Value t183659 = l_81203; ({ const Value t183660[] = {listed({Value(({ double t183666 = ({ double t183664 = (((({ double t183663 = (0.1 * std::sin(num(({ double t183661 = (i_81204 * 2.4); add(Value(t183661), get(e_81200, NM(83), SITE(120618))); })))); (t183663 + (num(({ const Value t183662[] = {wind_81202, Value((-5.0)), Value(5.0)}; call(G.clamp4_220, undefined, t183662, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_81205) * u_81205); (t183664 * num(get(e_81200, NM(635), SITE(120619)))); }); (t183666 + (0.04 * std::sin(({ double t183665 = (num(time_81201) * 1.7); (t183665 + i_81204); })))); })), ({ Value t183667 = get(e_81200, NM(8), SITE(120620)); add(t183667, Value((u_81205 * num(get(e_81200, NM(635), SITE(120621)))))); }), Value((num(get(e_81200, NM(126), SITE(120622))) * (0.6 + (3.2 * u_81205)))), Value(((num(get(e_81200, NM(95), SITE(120623))) * Jpow((1.0 - u_81205), 1.4)) * Jmin(1.0, (u_81205 * 9.0))))})}; invoke(t183659, NM(2), SITE(120624), t183660, uint32_t(1)); }); });
}
} }
return l_81203;
}
// idOf2 104921
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value w_81207 = c[0]; 
return (truthy(({ Value t183691 = G.SITES_3319; element(t183691, ({ Value t183689; t183689 = ({ const Value t183690 = w_81207; if (t183690.none()) goto L183688; get(t183690, NM(1745), SITE(120635)); }); L183688: t183689; })); })) ? get(w_81207, NM(1745), SITE(120632)) : ({ const Value t183687 = ({ Value t183686 = G.LANDS2_3320; element(t183686, ({ Value t183684; t183684 = get(({ const Value t183685 = w_81207; if (t183685.none()) goto L183683; get(t183685, NM(78), SITE(120633)); }), NM(49), SITE(120634)); L183683: t183684; })); }); truthy(t183687) ? t183687 : TX(3335); }));
}
// d 105165
Value f13465(Value c2_81276, double f3_81277, Value k_81278) { 
return (equal(k_81278, Value(2.0)) ? c2_81276 : listed({Value((num(element(c2_81276, 0.0)) * f3_81277)), Value((num(element(c2_81276, 1.0)) * f3_81277)), Value((num(element(c2_81276, 2.0)) * f3_81277))}));
}
// cell 105492
Value w13481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_81316 = c[0]; Value pick7_81317 = c[1]; Value draw4_81318 = c[2]; Value t183854 = c[3]; if (t183854.undef()) t183854 = Value(1.0); Value wide4_81319 = t183854; 
Value key7_81320 = add(name_81316, pick7_81317);
Value q2_81321 = ({ const Value t183855 = get(self, NM(1610), SITE(120766)); ({ const Value t183856[] = {key7_81320}; invoke(t183855, NM(176), SITE(120767), t183856, uint32_t(1)); }); });
if (truthy(q2_81321)) {
return q2_81321;
}
Value n3_81322 = get(get(self, NM(1610), SITE(120768)), NM(177), SITE(120769));
if (less(n3_81322, Value(({ double t183857 = G.ROW4_3372; (t183857 * G.ROW4_3372); })), 3)) {
return get(({ const Value t183859 = ({ const Value t183858 = get(self, NM(1610), SITE(120770)); invoke(t183858, NM(1296), SITE(120771), nullptr, uint32_t(0)); }); invoke(t183859, NM(494), SITE(120772), nullptr, uint32_t(0)); }), NM(495), SITE(120773));
}
Value c2_81323 = get(self, NM(128), SITE(120774)); double k_81324 = ((G.CELL13_3371 / Jmax(num(wide4_81319), 1.02)) * 0.97);
(void)({ const Value t183860 = c2_81323; ({ const Value t183861[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t183860, NM(1039), SITE(120775), t183861, uint32_t(6)); }); });
(void)({ const Value t183862 = c2_81323; ({ const Value t183863[] = {Value(0.0), Value(0.0), Value(G.CELL13_3371), Value(G.CELL13_3371)}; invoke(t183862, NM(1770), SITE(120776), t183863, uint32_t(4)); }); });
(void)({ const Value t183864 = c2_81323; ({ const Value t183865[] = {Value(k_81324), Value(0.0), Value(0.0), Value((-k_81324)), Value((G.CELL13_3371 / 2.0)), Value((G.CELL13_3371 - 1.0))}; invoke(t183864, NM(1039), SITE(120777), t183865, uint32_t(6)); }); });
(void)({ const Value t183867 = ({ const Value t183866 = TX(82); set(c2_81323, NM(157), t183866, SITE(120778)); t183866; }); set(c2_81323, NM(156), t183867, SITE(120779)); t183867; });
(void)({ const Value t183868[] = {c2_81323, pick7_81317}; call(draw4_81318, undefined, t183868, uint32_t(2)); });
(void)(q2_81321 = made(SHAPE(1967), {Value(({ double t183869 = Jmod(num(n3_81322), G.ROW4_3372); (t183869 / G.ROW4_3372); })), Value(({ double t183870 = double(i32((num(n3_81322) / G.ROW4_3372)) | i32(0.0)); (t183870 / G.ROW4_3372); })), Value((G.CELL13_3371 / k_81324)), Value((G.CELL13_3371 / k_81324))}));
(void)({ const Value t183871 = get(self, NM(1610), SITE(120780)); ({ const Value t183872[] = {key7_81320, q2_81321}; invoke(t183871, NM(179), SITE(120781), t183872, uint32_t(2)); }); });
(void)({ const Value t183873 = get(self, NM(312), SITE(120782)); ({ const Value t183874[] = {get(self, NM(1321), SITE(120783)), get(c2_81323, NM(1497), SITE(120784)), Value(({ double t183875 = Jmod(num(n3_81322), G.ROW4_3372); (t183875 * G.CELL13_3371); })), Value(({ double t183876 = double(i32((num(n3_81322) / G.ROW4_3372)) | i32(0.0)); (t183876 * G.CELL13_3371); })), Value(false)}; invoke(t183873, NM(161), SITE(120785), t183874, uint32_t(5)); }); });
(void)({ const bool t183877 = true; set(self, NM(1352), Value(t183877), SITE(120786)); t183877; });
return q2_81321;
}
// function 105654
Value w13502(const Call& c) { (void)c;   const Value s2_81423 = c.fn->held_()[0];  Value i_81425 = c[0]; 
return Value((less(s2_81423, Value((num(get(i_81425, NM(77), SITE(120991))) - 2.0)), 1) && less(s2_81423, add(get(i_81425, NM(75), SITE(120992)), Value(2.0)), 0)));
}
// field 105965
Value w13558(const Call& c) { (void)c; Value self = c.self;    Value P14_81714 = c[0]; Value top2_81715 = c[1]; Value put6_81716 = c[2]; 
return Value(function(w13559, "RING", 3, {}, 2));
}
// tram 106477
Value w13704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82458 = c[0]; Value h4_82459 = c[1]; Value Q2_82460 = c[2]; Value l_82461 = c[3]; const Value t185588 = c[4]; needObject(t185588); Value z_82462 = get(t185588, NM(108), SITE(121840)); 
if (less(get(Q2_82460, NM(84), SITE(121841)), Value(0.0), 1)) {
return undefined;
}
const Value t185589 = k_82458; needObject(t185589); Value band5_82463 = get(t185589, NM(568), SITE(121842)); Value fine_82464 = get(t185589, NM(832), SITE(121843)); Value m3_82465 = ({ const Value t185590 = l_82461; ({ const Value t185591[] = {Value(function(w13705, "", 1, {h4_82459}, 2))}; invoke(t185590, NM(52), SITE(121844), t185591, uint32_t(1)); }); });
if (less(lengthOf(m3_82465, SITE(121845)), Value(2.0), 0)) {
return undefined;
}
for (Walk t185592(listed({Value((-G.TRACK2_3396)), Value(G.TRACK2_3396)})); t185592.next();) { Value e_82467 = t185592.now();
{
Value o_82468 = Value(function(w13706, "o", 1, {Q2_82460, z_82462, e_82467, self}, 2));
if (!truthy(fine_82464)) {
{
(void)({ const Value t185593[] = {m3_82465, Value(function(w13707, "", 1, {o_82468}, 2)), Value(0.14), Value(function(w13708, "", 1, {o_82468}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3143), SITE(121846))}; call(band5_82463, undefined, t185593, uint32_t(7)); });
continue;
}
}
(void)({ const Value t185594[] = {m3_82465, Value(function(w13709, "", 1, {o_82468}, 2)), Value(0.13), Value(function(w13710, "", 1, {o_82468}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3143), SITE(121847))}; call(band5_82463, undefined, t185594, uint32_t(7)); });
for (Walk t185595(listed({Value((-0.72)), Value(0.72)})); t185595.next();) { Value x_82474 = t185595.now();
(void)({ const Value t185596[] = {m3_82465, Value(function(w13711, "", 1, {o_82468, x_82474}, 2)), Value(0.15), Value(function(w13712, "", 1, {o_82468, x_82474}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3143), SITE(121848))}; call(band5_82463, undefined, t185596, uint32_t(7)); });
}
}
}
return undefined;
}
// one8 106834
Value f13760(Value c3_82749, double n4_82750, Value d_82743) { Globals& G = *now_; 
(void)({ Value t186075 = get(c3_82749, NM(1497), SITE(122323)); ({ const Value t186074 = get(d_82743, NM(770), SITE(122322)); set(t186075, NM(27), t186074, SITE(122324)); t186074; }); });
(void)({ Value t186077 = get(c3_82749, NM(1497), SITE(122326)); ({ const Value t186076 = get(d_82743, NM(200), SITE(122325)); set(t186077, NM(40), t186076, SITE(122327)); t186076; }); });
(void)({ const Value t186078 = c3_82749; ({ const Value t186079[] = {get(d_82743, NM(554), SITE(122328)), Value(0.0), Value(0.0), Value((-num(get(d_82743, NM(554), SITE(122329))))), Value(({ double t186080 = (-num(element(get(d_82743, NM(82), SITE(122330)), 0.0))); (t186080 * num(get(d_82743, NM(554), SITE(122331)))); })), Value(({ Value t186081 = element(get(d_82743, NM(82), SITE(122332)), 3.0); (num(t186081) * num(get(d_82743, NM(554), SITE(122333)))); }))}; invoke(t186078, NM(1039), SITE(122334), t186079, uint32_t(6)); }); });
{ try {
(void)({ const Value t186083 = d_82743; ({ const Value t186084[] = {({ const Value t186085[] = {c3_82749, Value(n4_82750), Value((1.0 / num(get(d_82743, NM(554), SITE(122335)))))}; construct(G.Brush_2690, t186085, uint32_t(3)); })}; invoke(t186083, NM(267), SITE(122336), t186084, uint32_t(1)); }); });
}
 catch (Thrown& t186082) { (void)t186082; 
} }
return undefined;
}
// boards9 109622
Value w13904(const Call& c) { (void)c;     Value m3_83284 = c[0]; Value a2_83285 = c[1]; Value b_83286 = c[2]; 
Value l_83287 = Value(array());
{ double X_83288 = 100.0;
for (; ({ double t187122 = X_83288; (t187122 < (num(get(m3_83284, NM(1703), SITE(123067))) - 20.0)); }); (void)(X_83288 = (X_83288 + 100.0))) {
(void)({ const Value t187123 = l_83287; ({ const Value t187124[] = {listed({Value(X_83288), add(Value(X_83288), TX(1759)), Value(0.0)})}; invoke(t187123, NM(2), SITE(123068), t187124, uint32_t(1)); }); });
} }
for (Walk t187125(listed({Value(100.0), Value(50.0)})); t187125.next();) { Value q2_83289 = t187125.now();
if (({ double t187126 = (num(get(m3_83284, NM(75), SITE(123069))) - num(q2_83289)); less(Value(t187126), add(get(m3_83284, NM(1703), SITE(123070)), Value(20.0)), 1); })) {
(void)({ const Value t187127 = l_83287; ({ const Value t187128[] = {listed({Value((num(get(m3_83284, NM(75), SITE(123071))) - num(q2_83289))), add(q2_83289, TX(1759)), Value(1.0)})}; invoke(t187127, NM(2), SITE(123072), t187128, uint32_t(1)); }); });
}
}
return ({ const Value t187129 = l_83287; ({ const Value t187130[] = {Value(function(w13905, "", 1, {m3_83284, a2_83285, b_83286}, 2))}; invoke(t187129, NM(52), SITE(123073), t187130, uint32_t(1)); }); });
}
// levelAt 110340
Value w13930(const Call& c) { Globals& G = *now_; (void)c;     Value d_83357 = c[0]; 
return Value((less(d_83357, element(element(G.LEVELS2_3567, 1.0), 0.0), 1) ? 0.0 : (less(d_83357, element(element(G.LEVELS2_3567, 2.0), 0.0), 1) ? 1.0 : (less(d_83357, element(element(G.LEVELS2_3567, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// left_ 110494
Value w13947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83412 = c[0]; Value z_83413 = c[1]; 
Value h4_83414 = ({ const Value t187417 = self; ({ const Value t187418[] = {X_83412, z_83413, Value((-1.0)), (truthy(({ const bool t187430 = (less(z_83413, Value(57.0), 1) && less(z_83413, Value(83.0), 0)); !t187430 ? Value(t187430) : ({ const Value t187429[] = {get(self, NM(4), SITE(123353)), X_83412}; call(G.ditch_3558, undefined, t187429, uint32_t(2)); }); })) ? Value(({ Value t187426 = ({ const Value t187419 = self; ({ const Value t187420[] = {X_83412, z_83413}; invoke(t187419, NM(3174), SITE(123351), t187420, uint32_t(2)); }); }); Jmin(num(t187426), ({ Value t187425 = ({ const Value t187421[] = {self, X_83412}; call(G.levelOf_3559, undefined, t187421, uint32_t(2)); }); (num(t187425) - ({ double t187424 = (0.9 * num(({ const Value t187422[] = {z_83413, Value(57.0), Value(63.0)}; call(G.ease_223, undefined, t187422, uint32_t(3)); }))); (t187424 * (1.0 - num(({ const Value t187423[] = {z_83413, Value(74.0), Value(83.0)}; call(G.ease_223, undefined, t187423, uint32_t(3)); })))); })); })); })) : ({ const Value t187427 = self; ({ const Value t187428[] = {X_83412, z_83413}; invoke(t187427, NM(3174), SITE(123352), t187428, uint32_t(2)); }); }))}; invoke(t187417, NM(1290), SITE(123354), t187418, uint32_t(4)); }); });
return ((less(z_83413, Value(30.0), 1) && less(z_83413, Value(340.0), 0)) ? ({ Value t187434 = get(self, NM(4), SITE(123355)); double t187435 = (num(z_83413) - num(({ const Value t187431[] = {({ const Value t187432 = get(self, NM(4), SITE(123356)); ({ const Value t187433[] = {X_83412}; invoke(t187432, NM(116), SITE(123357), t187433, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t187431, uint32_t(1)); }))); f3709(t187434, X_83412, Value(t187435), (less(z_83413, Value(230.0), 0) ? f3693(get(self, NM(4), SITE(123358)), X_83412, z_83413, h4_83414) : h4_83414), Value((-1.0))); }) : h4_83414);
}
// rills 111011
Value w14057(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_83909 = c[0]; Value at14_83910 = c[1]; Value P14_83911 = c[2]; Value S03_83912 = c[3]; Value len2_83913 = c[4]; 
Value W8_83914 = get(get(self, NM(78), SITE(124325)), NM(334), SITE(124326));
for (Walk t188414(({ const Value t188415 = W8_83914; ({ const Value t188416[] = {S03_83912, add(S03_83912, len2_83913)}; invoke(t188415, NM(74), SITE(124327), t188416, uint32_t(2)); }); })); t188414.next();) { Value b_83915 = t188414.now();
{
if ((!truthy(get(get(b_83915, NM(135), SITE(124328)), NM(336), SITE(124329))) || less(get(b_83915, NM(171), SITE(124330)), Value(1.0), 0))) {
continue;
}
Value was_83916 = null;
{ double i_83917 = 0.0;
for (; ({ double t188418 = i_83917; less(Value(t188418), lengthOf(P14_83911, SITE(124331)), 2); }); (i_83917 = (i_83917 + 1.0))) {
{
Value p_83918 = element(P14_83911, i_83917); Value S37_83919 = ({ const Value t188421 = p_83918; !truthy(t188421) ? t188421 : ({ const Value t188419 = W8_83914; ({ const Value t188420[] = {b_83915, get(p_83918, NM(77), SITE(124332))}; invoke(t188419, NM(347), SITE(124333), t188420, uint32_t(2)); }); }); });
Value now4_83920 = null;
if (truthy(({ const Value t188425 = ({ const Value t188424 = ({ const Value t188422 = S37_83919; !truthy(t188422) ? t188422 : Value(less(element(S37_83919, 0.0), Value(45.0), 1)); }); !truthy(t188424) ? t188424 : Value((({ Value t188423 = element(S37_83919, 1.0); (num(t188423) - num(element(S37_83919, 0.0))); }) < 110.0)); }); !truthy(t188425) ? t188425 : Value(less(element(S37_83919, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_83920 = ({ const Value t188426 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t188427[] = {Value(function(w14058, "", 1, {S37_83919, p_83918, at14_83910, b_83915, S03_83912, self}, 2))}; invoke(t188426, NM(16), SITE(124334), t188427, uint32_t(1)); }); }));
if (truthy(({ const Value t188428 = now4_83920; ({ const Value t188429[] = {Value(function(w14059, "", 1, {b_83915}, 2))}; invoke(t188428, NM(55), SITE(124335), t188429, uint32_t(1)); }); }))) {
(void)(now4_83920 = null);
}
}
}
if (truthy(({ const Value t188430 = was_83916; !truthy(t188430) ? t188430 : now4_83920; }))) {
{ double e_83925 = 0.0;
for (; (e_83925 < 2.0); (e_83925 = (e_83925 + 1.0))) {
{
const Value t188436 = listOf(listed({({ Value t188432 = was_83916; element(t188432, (e_83925 + 1.0)); }), ({ Value t188433 = was_83916; element(t188433, e_83925); }), ({ Value t188434 = now4_83920; element(t188434, e_83925); }), ({ Value t188435 = now4_83920; element(t188435, (e_83925 + 1.0)); })})); Value q2_83926 = element(t188436, 0.0); Value r_83927 = element(t188436, 1.0); Value t_83928 = element(t188436, 2.0); Value v_83929 = element(t188436, 3.0);
(void)({ const Value t188437 = L3_83909; ({ const Value t188438[] = {get(q2_83926, NM(221), SITE(124336)), get(r_83927, NM(221), SITE(124337)), get(t_83928, NM(221), SITE(124338)), get(v_83929, NM(221), SITE(124339)), ({ const Value t188439 = self; ({ const Value t188440[] = {get(p_83918, NM(77), SITE(124340))}; invoke(t188439, NM(3182), SITE(124341), t188440, uint32_t(1)); }); }), Value(1.0), listed({get(q2_83926, NM(77), SITE(124342)), Value((-num(get(q2_83926, NM(108), SITE(124343)))))}), listed({get(r_83927, NM(77), SITE(124344)), Value((-num(get(r_83927, NM(108), SITE(124345)))))}), listed({get(t_83928, NM(77), SITE(124346)), Value((-num(get(t_83928, NM(108), SITE(124347)))))}), listed({get(v_83929, NM(77), SITE(124348)), Value((-num(get(v_83929, NM(108), SITE(124349)))))})}; invoke(t188437, NM(1625), SITE(124350), t188438, uint32_t(10)); }); });
}
} }
}
(void)(was_83916 = now4_83920);
}
} }
}
}
return undefined;
}
// g 111111
Value f14076(Value q3_84056, double j2_84057, Value m3_84021) { Globals& G = *now_; 
double e_84058 = (M_PI * num(({ const Value t188763[] = {Value(((j2_84057 - 1.0) / (num(lengthOf(m3_84021, SITE(124552))) - 3.0)))}; call(G.clamp4_220, undefined, t188763, uint32_t(1)); })));
return listed({Value((num(element(q3_84056, 0.0)) - (0.6 * std::cos(e_84058)))), add(element(q3_84056, 1.0), Value((0.6 * std::sin(e_84058))))});
}
// free 111525
Value w14154(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_84525 = c.fn->held_()[0];   
return ({ const Value t189892 = get(self, NM(312), SITE(125778)); ({ const Value t189893[] = {t_84525}; invoke(t189892, NM(928), SITE(125779), t189893, uint32_t(1)); }); });
}
// making 112159
static Sleeper g14229(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_85061 = c[0]; 
Box* kind3_85072 = box();
Value c2_85062 = get(self, NM(128), SITE(126653)); const Value t190718 = q2_85061; needObject(t190718); Value a2_85063 = get(t190718, NM(95), SITE(126654)); Value W8_85064 = get(t190718, NM(770), SITE(126655)); Value H6_85065 = get(t190718, NM(200), SITE(126656)); Value F6_85066 = get(t190718, NM(283), SITE(126657)); Value B12_85067 = (truthy(({ const Value t190721 = get(self, NM(88), SITE(126663)); !truthy(t190721) ? t190721 : Value((std::fabs(({ Value t190720 = get(get(q2_85061, NM(121), SITE(126664)), NM(77), SITE(126665)); (num(t190720) - num(get(get(self, NM(88), SITE(126666)), NM(53), SITE(126667)))); })) < 6000.0)); })) ? get(self, NM(88), SITE(126658)) : ({ const Value t190719 = made(SHAPE(2039), {a2_85063, Value(0.0), get(get(q2_85061, NM(121), SITE(126659)), NM(77), SITE(126660)), construct(global(NM(396), SITE(126661)), nullptr, uint32_t(0))}); set(self, NM(88), t190719, SITE(126662)); t190719; }));
(void)({ const Value t190722 = B12_85067; const Value t190724 = get(t190722, NM(1190), SITE(126668)); const Value t190725 = add(t190724, ({ const Value t190726[] = {Value((num(a2_85063) - num(get(B12_85067, NM(95), SITE(126669)))))}; call(G.wrap_3590, undefined, t190726, uint32_t(1)); })); set(t190722, NM(1190), t190725, SITE(126670)); t190725; });
(void)({ const Value t190727 = a2_85063; set(B12_85067, NM(95), t190727, SITE(126671)); t190727; });
(void)({ const Value t190728 = get(get(q2_85061, NM(121), SITE(126672)), NM(77), SITE(126673)); set(B12_85067, NM(53), t190728, SITE(126674)); t190728; });
Value stay_85068 = made(SHAPE(2040), {get(B12_85067, NM(77), SITE(126675)), get(B12_85067, NM(1190), SITE(126676)), get(get(q2_85061, NM(121), SITE(126677)), NM(77), SITE(126678)), get(B12_85067, NM(611), SITE(126679)), ({ const Value t190729 = get(get(q2_85061, NM(121), SITE(126680)), NM(123), SITE(126681)); truthy(t190729) ? t190729 : Value(0.0); }), Value(array())}); double low9_85069 = (({ double t190730 = (num(H6_85065) - (G.DOWN_3588 * num(F6_85066))); (t190730 + ((num(F6_85066) / 30.0) * 4.6)); }) / num(H6_85065));
if ((!equal(get(self, NM(770), SITE(126682)), W8_85064) || !equal(get(self, NM(200), SITE(126683)), H6_85065))) {
{
(void)({ const Value t190731 = W8_85064; set(self, NM(770), t190731, SITE(126684)); t190731; });
(void)({ const Value t190732 = H6_85065; set(self, NM(200), t190732, SITE(126685)); t190732; });
(void)({ const Value t190733 = W8_85064; set(get(c2_85062, NM(1497), SITE(126686)), NM(27), t190733, SITE(126687)); t190733; });
(void)({ const Value t190734 = H6_85065; set(get(c2_85062, NM(1497), SITE(126688)), NM(40), t190734, SITE(126689)); t190734; });
}
}
Box* r_85070 = box(undefined);
Value one8_85071 = Value(function(w14230, "one8", 1, {Value(reinterpret_cast<uint64_t>(kind3_85072), 0), stay_85068, c2_85062, W8_85064, H6_85065, q2_85061, F6_85066, a2_85063, Value(low9_85069), Value(reinterpret_cast<uint64_t>(r_85070), 0), self}, 2)); kind3_85072->v = get(({ const Value t190735[] = {get(self, NM(4), SITE(126690))}; call(G.heavenOf_1438, undefined, t190735, uint32_t(1)); }), NM(1152), SITE(126691));
Value d0_85073 = Value(0.0);
{ double i_85084 = 0.0;
for (; (i_85084 < 40.0); (i_85084 = (i_85084 + 1.0))) {
{
(void)({ const Value t190737[] = {Value(true)}; call(one8_85071, undefined, t190737, uint32_t(1)); });
if (((i_85084 > 1.0) && !truthy(get(({ const Value t190738[] = {get(self, NM(4), SITE(126692))}; call(G.heavenOf_1438, undefined, t190738, uint32_t(1)); }), NM(923), SITE(126693))))) {
break;
}
(void)({ Value t190739 = d0_85073; if (!truthy(t190739)) { t190739 = ({ const Value t190741 = get(({ const Value t190740[] = {get(self, NM(4), SITE(126694))}; call(G.heavenOf_1438, undefined, t190740, uint32_t(1)); }), NM(2871), SITE(126695)); truthy(t190741) ? t190741 : Value(1.0); }); d0_85073 = t190739; } t190739; });
(void)(co_await Rest{Value(({ double t190745 = (0.05 + (0.15 * (1.0 - ({ Value t190743 = get(({ const Value t190742[] = {get(self, NM(4), SITE(126696))}; call(G.heavenOf_1438, undefined, t190742, uint32_t(1)); }), NM(2871), SITE(126697)); (num(t190743) / num(d0_85073)); })))); (t190745 + ({ double t190744 = (0.3 * i_85084); (t190744 / (i_85084 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(126698)), NM(78), SITE(126699)), NM(848), SITE(126700)))) {
{
(void)(co_await Each{({ const Value t190747 = ({ const Value t190746[] = {get(self, NM(4), SITE(126701))}; call(G.heavenOf_1438, undefined, t190746, uint32_t(1)); }); invoke(t190747, NM(3210), SITE(126702), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one8_85071, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t190750 = ({ const bool t190748 = !truthy(get(self, NM(1347), SITE(126703))); t190748 ? Value(t190748) : get(q2_85061, NM(1273), SITE(126704)); }); truthy(t190750) ? t190750 : Value((std::fabs(({ Value t190749 = get(get(q2_85061, NM(121), SITE(126705)), NM(77), SITE(126706)); (num(t190749) - num(get(get(self, NM(1347), SITE(126707)), NM(77), SITE(126708)))); })) > 5200.0)); }))) {
(void)({ const Value t190751 = made(SHAPE(2041), {get(get(q2_85061, NM(121), SITE(126709)), NM(77), SITE(126710)), a2_85063}); set(self, NM(1347), t190751, SITE(126711)); t190751; });
}
double off3_85074 = ((-num(({ const Value t190752[] = {Value((num(a2_85063) - num(get(get(self, NM(1347), SITE(126712)), NM(95), SITE(126713)))))}; call(G.wrap_3590, undefined, t190752, uint32_t(1)); }))) * num(F6_85066));
double top2_85075 = Jmax(0.0, std::floor(({ Value t190753 = get(r_85070->v, NM(612), SITE(126714)); (num(t190753) - (0.62 * num(F6_85066))); }))); double HH2_85076 = (num(H6_85065) - top2_85075); Value far7_85077 = ({ const Value t190755 = self; Value t190754 = get(t190755, NM(337), SITE(126715)); if (!truthy(t190754)) { t190754 = ({ const Value t190758 = ({ const Value t190756 = global(NM(5), SITE(126717)); ({ const Value t190757[] = {TX(18)}; invoke(t190756, NM(39), SITE(126718), t190757, uint32_t(1)); }); }); ({ const Value t190759[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t190758, NM(41), SITE(126719), t190759, uint32_t(2)); }); }); set(t190755, NM(337), t190754, SITE(126716)); } t190754; });
if ((!equal(get(get(far7_85077, NM(1497), SITE(126720)), NM(27), SITE(126721)), W8_85064) || !equal(get(get(far7_85077, NM(1497), SITE(126722)), NM(40), SITE(126723)), Value(HH2_85076)))) {
{
(void)({ const Value t190760 = W8_85064; set(get(far7_85077, NM(1497), SITE(126724)), NM(27), t190760, SITE(126725)); t190760; });
(void)({ const double t190761 = HH2_85076; set(get(far7_85077, NM(1497), SITE(126726)), NM(40), Value(t190761), SITE(126727)); t190761; });
}
} else {
{
(void)({ const Value t190762 = far7_85077; ({ const Value t190763[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t190762, NM(1039), SITE(126728), t190763, uint32_t(6)); }); });
(void)({ const Value t190764 = far7_85077; ({ const Value t190765[] = {Value(0.0), Value(0.0), W8_85064, Value(HH2_85076)}; invoke(t190764, NM(1770), SITE(126729), t190765, uint32_t(4)); }); });
}
}
(void)({ Value t190767 = made(SHAPE(1927), {Value(0.0), Value((-top2_85075)), W8_85064, H6_85065}); Value t190768 = get(self, NM(4), SITE(126730)); f1974(far7_85077, t190767, t190768, ({ Obj* t190766 = object(15); copyInto(t190766, get(q2_85061, NM(121), SITE(126731))); t190766->put(NM(123), get(self, NM(1998), SITE(126732))); t190766->put(NM(77), get(get(self, NM(1347), SITE(126733)), NM(77), SITE(126734))); t190766->put(NM(1339), null); t190766->put(NM(53), Value(0.5)); t190766->put(NM(155), Value((num(F6_85066) / 30.0))); t190766->put(NM(1340), Value(1.0)); t190766->put(NM(197), Value(0.0)); t190766->put(NM(91), Value(0.0)); t190766->put(NM(854), Value(0.0)); t190766->put(NM(322), a2_85063); t190766->put(NM(295), TX(1764)); t190766->put(NM(15), Value(true)); t190766->put(NM(741), Value(off3_85074)); t190766->put(NM(450), Value(low9_85069)); Value{t190766}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_85078 = Value(function(w14231, "sheet10", 2, {self}, 2));
Value all6_85079 = ({ const Value t190770 = self; Value t190769 = get(t190770, NM(1762), SITE(126735)); if (!truthy(t190769)) { t190769 = construct(global(NM(454), SITE(126737)), nullptr, uint32_t(0)); set(t190770, NM(1762), t190769, SITE(126736)); } t190769; }); Value clouds2_85080 = Value(array()); Value old3_85081 = ({ const Value t190772 = self; Value t190771 = get(t190772, NM(385), SITE(126738)); if (!truthy(t190771)) { t190771 = Value(array()); set(t190772, NM(385), t190771, SITE(126739)); } t190771; });
{ Value i_85090 = lengthOf(old3_85081, SITE(126740));
for (; truthy(({ const double t190774 = num(i_85090); i_85090 = Value((t190774 - 1.0)); t190774; })); ) {
if (!truthy(({ Value t190776; t190776 = ({ const Value t190777 = get(q2_85061, NM(638), SITE(126741)); if (t190777.none()) goto L190775; ({ const Value t190778[] = {get(element(old3_85081, i_85090), NM(49), SITE(126742))}; invoke(t190777, NM(277), SITE(126743), t190778, uint32_t(1)); }); }); L190775: t190776; }))) {
{
(void)({ const Value t190779 = get(self, NM(312), SITE(126744)); ({ const Value t190780[] = {element(old3_85081, i_85090)}; invoke(t190779, NM(928), SITE(126745), t190780, uint32_t(1)); }); });
(void)({ const Value t190781 = old3_85081; ({ const Value t190782[] = {i_85090, Value(1.0)}; invoke(t190781, NM(318), SITE(126746), t190782, uint32_t(2)); }); });
}
}
} }
for (Walk t190783(get(stay_85068, NM(74), SITE(126747))); t190783.next();) { Value e_85091 = t190783.now();
{
Value p_85092 = get(e_85091, NM(554), SITE(126748));
if (!truthy(get(p_85092, NM(675), SITE(126749)))) {
continue;
}
if ((({ Value t190784 = get(p_85092, NM(2083), SITE(126750)); !equal(t190784, get(p_85092, NM(53), SITE(126751))); }) || !truthy(get(p_85092, NM(1321), SITE(126752))))) {
{
Value t_85093 = ({ const Value t190785 = get(self, NM(312), SITE(126753)); ({ const Value t190786[] = {get(p_85092, NM(619), SITE(126754)), get(p_85092, NM(1153), SITE(126755)), Value(false)}; invoke(t190785, NM(1321), SITE(126756), t190786, uint32_t(3)); }); });
(void)({ const Value t190787 = get(self, NM(312), SITE(126757)); ({ const Value t190788[] = {t_85093, get(p_85092, NM(675), SITE(126758)), Value(0.0), Value(0.0), Value(false)}; invoke(t190787, NM(161), SITE(126759), t190788, uint32_t(5)); }); });
if (truthy(get(p_85092, NM(1321), SITE(126760)))) {
(void)({ const Value t190789 = old3_85081; ({ const Value t190790[] = {get(p_85092, NM(1321), SITE(126761))}; invoke(t190789, NM(2), SITE(126762), t190790, uint32_t(1)); }); });
}
(void)({ const Value t190791 = t_85093; set(p_85092, NM(1321), t190791, SITE(126763)); t190791; });
(void)({ const Value t190792 = get(p_85092, NM(53), SITE(126764)); set(p_85092, NM(2083), t190792, SITE(126765)); t190792; });
(void)({ const Value t190793 = all6_85079; ({ const Value t190794[] = {p_85092}; invoke(t190793, NM(232), SITE(126766), t190794, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_85080, SITE(126767))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t190795 = clouds2_85080; ({ const Value t190796[] = {made(SHAPE(2042), {get(e_85091, NM(49), SITE(126768)), get(get(p_85092, NM(1321), SITE(126769)), NM(49), SITE(126770)), get(e_85091, NM(1203), SITE(126771)), get(e_85091, NM(108), SITE(126772)), get(e_85091, NM(1198), SITE(126773)), get(e_85091, NM(4), SITE(126774)), get(e_85091, NM(182), SITE(126775)), get(e_85091, NM(272), SITE(126776)), get(e_85091, NM(221), SITE(126777)), get(e_85091, NM(168), SITE(126778)), get(e_85091, NM(1175), SITE(126779))})}; invoke(t190795, NM(2), SITE(126780), t190796, uint32_t(1)); }); });
}
}
for (Walk t190797(all6_85079); t190797.next();) { Value p_85094 = t190797.now();
if (!truthy(get(p_85094, NM(675), SITE(126781)))) {
{
if (truthy(get(p_85094, NM(1321), SITE(126782)))) {
(void)({ const Value t190798 = old3_85081; ({ const Value t190799[] = {get(p_85094, NM(1321), SITE(126783))}; invoke(t190798, NM(2), SITE(126784), t190799, uint32_t(1)); }); });
}
(void)({ const Value t190800 = null; set(p_85094, NM(1321), t190800, SITE(126785)); t190800; });
(void)({ const Value t190801 = all6_85079; ({ const Value t190802[] = {p_85094}; invoke(t190801, NM(496), SITE(126786), t190802, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2043), {({ const Value t190803[] = {get(self, NM(135), SITE(126787)), get(c2_85062, NM(1497), SITE(126788))}; call(sheet10_85078, undefined, t190803, uint32_t(2)); }), a2_85063, get(r_85070->v, NM(612), SITE(126789)), W8_85064, H6_85065, F6_85066, ({ const Value t190804[] = {({ const Value t190806 = self; Value t190805 = get(t190806, NM(3212), SITE(126790)); if (!truthy(t190805)) { t190805 = Value(array()); set(t190806, NM(3212), t190805, SITE(126791)); } t190805; }), get(far7_85077, NM(1497), SITE(126792))}; call(sheet10_85078, undefined, t190804, uint32_t(2)); }), Value(top2_85075), Value(HH2_85076), clouds2_85080, get(get(q2_85061, NM(121), SITE(126793)), NM(77), SITE(126794)), ({ const Value t190808 = get(({ const Value t190807[] = {get(self, NM(4), SITE(126795))}; call(G.heavenOf_1438, undefined, t190807, uint32_t(1)); }), NM(1256), SITE(126796)); truthy(t190808) ? t190808 : listed({Value(0.0), Value(0.0)}); })});
}
Value w14229(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g14229(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// soft8 112684
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value t_85349 = c[0]; 
(void)(t_85349 = ({ const Value t191522[] = {t_85349}; call(G.clamp4_220, undefined, t191522, uint32_t(1)); }));
return Value((1.0 - ({ double t191524 = ({ Value t191523 = t_85349; (num(t191523) * num(t_85349)); }); (t191524 * (3.0 - (2.0 * num(t_85349)))); })));
}
// back 114476
Value w14356(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85568 = c[0]; 
(void)({ const Value t192060 = P14_85568; ({ const Value t192061[] = {TX(8864), Value(0.5), TX(2505), Value(0.7)}; invoke(t192060, NM(183), SITE(127596), t192061, uint32_t(4)); }); });
(void)({ const Value t192062[] = {P14_85568, TX(8865)}; call(G.line5_3648, undefined, t192062, uint32_t(2)); });
(void)({ const Value t192063 = P14_85568; ({ const Value t192064[] = {({ const Value t192065[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan2_3627, undefined, t192065, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t192063, NM(181), SITE(127597), t192064, uint32_t(3)); }); });
(void)({ const Value t192066 = P14_85568; ({ const Value t192067[] = {({ const Value t192068[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx_3625, undefined, t192068, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t192066, NM(181), SITE(127598), t192067, uint32_t(3)); }); });
(void)({ const Value t192069[] = {P14_85568, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8866), Value(false), Value(3.0), TX(8813)}; call(G.lam_6667, undefined, t192069, uint32_t(6)); });
(void)({ const Value t192070 = P14_85568; ({ const Value t192071[] = {TX(1421), ({ const Value t192072[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx_3625, undefined, t192072, uint32_t(5)); })}; invoke(t192070, NM(257), SITE(127599), t192071, uint32_t(2)); }); });
(void)({ const Value t192073 = P14_85568; ({ const Value t192074[] = {({ const Value t192075[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan2_3627, undefined, t192075, uint32_t(5)); }), TX(2510)}; invoke(t192073, NM(181), SITE(127600), t192074, uint32_t(2)); }); });
for (Walk t192076(listed({Value(56.0), Value(47.0)})); t192076.next();) { Value x_85569 = t192076.now();
(void)({ const Value t192077 = P14_85568; ({ const Value t192078[] = {({ const Value t192079[] = {x_85569, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov_3626, undefined, t192079, uint32_t(4)); }), TX(2549)}; invoke(t192077, NM(96), SITE(127601), t192078, uint32_t(2)); }); });
}
for (Walk t192080(listed({Value(56.0), Value(47.0)})); t192080.next();) { Value x_85570 = t192080.now();
(void)({ const Value t192081 = P14_85568; ({ const Value t192082[] = {({ const Value t192083[] = {x_85570, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov_3626, undefined, t192083, uint32_t(4)); }), TX(1424)}; invoke(t192081, NM(96), SITE(127602), t192082, uint32_t(2)); }); });
}
(void)({ const Value t192084 = P14_85568; ({ const Value t192085[] = {({ const Value t192086[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx_3625, undefined, t192086, uint32_t(5)); }), TX(8813)}; invoke(t192084, NM(96), SITE(127603), t192085, uint32_t(2)); }); });
return undefined;
}
// back 118100
Value w14619(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86241 = c[0]; 
(void)({ const Value t196143[] = {P14_86241, TX(46), ({ const Value t196144[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx_3625, undefined, t196144, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196143, uint32_t(3)); });
(void)({ const Value t196145[] = {P14_86241, TX(1857), ({ const Value t196146[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx_3625, undefined, t196146, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196145, uint32_t(3)); });
(void)({ const Value t196147 = P14_86241; ({ const Value t196148[] = {({ const Value t196149[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx_3625, undefined, t196149, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t196147, NM(183), SITE(128844), t196148, uint32_t(4)); }); });
(void)({ const Value t196150 = P14_86241; ({ const Value t196151[] = {({ const Value t196152[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx_3625, undefined, t196152, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t196150, NM(181), SITE(128845), t196151, uint32_t(3)); }); });
return undefined;
}
// function 118821
Value w14688(const Call& c) { (void)c;   const Value P14_86373 = c.fn->held_()[0];   
return f4601(P14_86373, 98.0, 112.0, 90.0);
}
// front 119181
Value w14715(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86470 = c[0]; 
Value B12_86471 = ({ const Value t197499[] = {G.S22_3762, TX(9281)}; call(G.hull4_3756, undefined, t197499, uint32_t(2)); });
(void)({ const Value t197500 = P14_86470; ({ const Value t197501[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t197500, NM(539), SITE(129264), t197501, uint32_t(3)); }); });
(void)({ const Value t197502 = P14_86470; ({ const Value t197503[] = {({ const Value t197504[] = {TX(9282)}; call(G.m_3755, undefined, t197504, uint32_t(1)); }), TX(1424)}; invoke(t197502, NM(181), SITE(129265), t197503, uint32_t(2)); }); });
(void)({ const Value t197505 = P14_86470; ({ const Value t197506[] = {B12_86471}; invoke(t197505, NM(181), SITE(129266), t197506, uint32_t(1)); }); });
(void)({ const Value t197507[] = {P14_86470, B12_86471, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round10_3759, undefined, t197507, uint32_t(6)); });
(void)({ const Value t197508 = P14_86470; ({ const Value t197509[] = {({ const Value t197510[] = {TX(9283)}; call(G.m_3755, undefined, t197510, uint32_t(1)); }), TX(1424)}; invoke(t197508, NM(181), SITE(129267), t197509, uint32_t(2)); }); });
(void)({ const Value t197511 = P14_86470; ({ const Value t197512[] = {({ const Value t197513[] = {TX(9284)}; call(G.m_3755, undefined, t197513, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197511, NM(236), SITE(129268), t197512, uint32_t(4)); }); });
(void)({ const Value t197514 = P14_86470; ({ const Value t197515[] = {({ const Value t197516[] = {TX(9285)}; call(G.m_3755, undefined, t197516, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t197514, NM(181), SITE(129269), t197515, uint32_t(3)); }); });
(void)({ const Value t197517 = P14_86470; ({ const Value t197518[] = {({ const Value t197519[] = {TX(9286)}; call(G.s_3754, undefined, t197519, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197517, NM(1804), SITE(129270), t197518, uint32_t(4)); }); });
Value K_86472 = ({ const Value t197520[] = {TX(9287)}; call(G.m_3755, undefined, t197520, uint32_t(1)); });
(void)({ const Value t197521 = P14_86470; ({ const Value t197522[] = {K_86472, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.22)}), listed({Value(0.35), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197521, NM(236), SITE(129271), t197522, uint32_t(4)); }); });
(void)({ const Value t197523 = P14_86470; ({ const Value t197524[] = {({ const Value t197525[] = {TX(9288)}; call(G.s_3754, undefined, t197525, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t197523, NM(1805), SITE(129272), t197524, uint32_t(4)); }); });
(void)({ const Value t197526 = P14_86470; ({ const Value t197527[] = {({ const Value t197528[] = {TX(9289)}; call(G.s_3754, undefined, t197528, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t197526, NM(1804), SITE(129273), t197527, uint32_t(4)); }); });
(void)({ const Value t197529 = P14_86470; ({ const Value t197530[] = {({ const Value t197531[] = {TX(9290)}; call(G.s_3754, undefined, t197531, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.28)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t197529, NM(1805), SITE(129274), t197530, uint32_t(4)); }); });
(void)({ const Value t197532 = P14_86470; ({ const Value t197533[] = {({ const Value t197534[] = {TX(9291)}; call(G.s_3754, undefined, t197534, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.85)}; invoke(t197532, NM(183), SITE(129275), t197533, uint32_t(4)); }); });
(void)({ const Value t197535 = P14_86470; ({ const Value t197536[] = {({ const Value t197537[] = {TX(9292)}; call(G.s_3754, undefined, t197537, uint32_t(1)); }), TX(1424)}; invoke(t197535, NM(96), SITE(129276), t197536, uint32_t(2)); }); });
(void)({ const Value t197538 = P14_86470; ({ const Value t197539[] = {({ const Value t197540[] = {TX(9293)}; call(G.s_3754, undefined, t197540, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t197538, NM(96), SITE(129277), t197539, uint32_t(3)); }); });
Value L3_86473 = ({ const Value t197541[] = {TX(9294)}; call(G.s_3754, undefined, t197541, uint32_t(1)); });
(void)({ const Value t197542 = P14_86470; ({ const Value t197543[] = {L3_86473, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t197542, NM(96), SITE(129278), t197543, uint32_t(2)); }); });
(void)({ const Value t197544 = P14_86470; ({ const Value t197545[] = {L3_86473, Value(0.4), TX(2505), Value(0.9)}; invoke(t197544, NM(1804), SITE(129279), t197545, uint32_t(4)); }); });
(void)({ const Value t197546 = P14_86470; ({ const Value t197547[] = {L3_86473, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t197546, NM(1805), SITE(129280), t197547, uint32_t(4)); }); });
(void)({ const Value t197548 = P14_86470; ({ const Value t197549[] = {TX(180), ({ const Value t197550[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring3_3757, undefined, t197550, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t197548, NM(257), SITE(129281), t197549, uint32_t(3)); }); });
(void)({ const Value t197551 = P14_86470; ({ const Value t197552[] = {({ const Value t197553[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring3_3757, undefined, t197553, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t197551, NM(1804), SITE(129282), t197552, uint32_t(4)); }); });
(void)({ const Value t197554 = P14_86470; ({ const Value t197555[] = {TX(8815), ({ const Value t197556[] = {TX(9295)}; call(G.s_3754, undefined, t197556, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t197554, NM(257), SITE(129283), t197555, uint32_t(3)); }); });
{ double y_86475 = 67.6;
for (; (y_86475 < 76.4); (void)(y_86475 = (y_86475 + 1.45))) {
(void)({ const Value t197558 = P14_86470; ({ const Value t197559[] = {glue({TX(9296), Value(y_86475), TX(9297), Value(y_86475)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t197558, NM(1804), SITE(129284), t197559, uint32_t(4)); }); });
} }
(void)({ const Value t197560 = P14_86470; ({ const Value t197561[] = {TX(1857), ({ const Value t197562[] = {TX(9298)}; call(G.s_3754, undefined, t197562, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t197560, NM(257), SITE(129285), t197561, uint32_t(3)); }); });
(void)({ const Value t197563[] = {P14_86470, B12_86471, Value(44.0), Value(54.0), TX(1355), Value(0.2)}; call(G.band3_3760, undefined, t197563, uint32_t(6)); });
(void)({ const Value t197564[] = {P14_86470, B12_86471, Value(18.0), Value(30.0), TX(1355), Value(0.16)}; call(G.band3_3760, undefined, t197564, uint32_t(6)); });
(void)({ const Value t197565 = P14_86470; ({ const Value t197566[] = {({ const Value t197567[] = {TX(9299)}; call(G.s_3754, undefined, t197567, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.32)}; invoke(t197565, NM(183), SITE(129286), t197566, uint32_t(4)); }); });
Value M7_86474 = ({ const Value t197568[] = {TX(9300)}; call(G.m_3755, undefined, t197568, uint32_t(1)); });
(void)({ const Value t197569 = P14_86470; ({ const Value t197570[] = {M7_86474, TX(1424)}; invoke(t197569, NM(181), SITE(129287), t197570, uint32_t(2)); }); });
(void)({ const Value t197571 = P14_86470; ({ const Value t197572[] = {M7_86474, Value(0.5), TX(2505), Value(0.8)}; invoke(t197571, NM(183), SITE(129288), t197572, uint32_t(4)); }); });
(void)({ const Value t197573 = P14_86470; ({ const Value t197574[] = {({ const Value t197575[] = {TX(9301)}; call(G.s_3754, undefined, t197575, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t197573, NM(1805), SITE(129289), t197574, uint32_t(4)); }); });
{ double x_86476 = 32.0;
for (; (x_86476 < 70.0); (void)(x_86476 = (x_86476 + 2.4))) {
(void)({ const Value t197577 = P14_86470; ({ const Value t197578[] = {glue({TX(1643), Value(x_86476), TX(9302), Value(x_86476), TX(9303)}), Value(0.25), TX(1424), Value(0.7)}; invoke(t197577, NM(1804), SITE(129290), t197578, uint32_t(4)); }); });
} }
(void)({ const Value t197579 = P14_86470; ({ const Value t197580[] = {({ const Value t197581[] = {TX(9304)}; call(G.m_3755, undefined, t197581, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t197579, NM(181), SITE(129291), t197580, uint32_t(2)); }); });
(void)({ const Value t197582 = P14_86470; ({ const Value t197583[] = {({ const Value t197584[] = {TX(9305)}; call(G.s_3754, undefined, t197584, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t197582, NM(1804), SITE(129292), t197583, uint32_t(4)); }); });
(void)({ const Value t197585 = P14_86470; ({ const Value t197586[] = {({ const Value t197587[] = {TX(9306)}; call(G.s_3754, undefined, t197587, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t197585, NM(1804), SITE(129293), t197586, uint32_t(4)); }); });
(void)({ const Value t197588 = P14_86470; ({ const Value t197589[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t197588, NM(573), SITE(129294), t197589, uint32_t(4)); }); });
(void)({ const Value t197590 = P14_86470; ({ const Value t197591[] = {({ const Value t197592[] = {TX(9307)}; call(G.s_3754, undefined, t197592, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197590, NM(1804), SITE(129295), t197591, uint32_t(4)); }); });
return undefined;
}
// bonnet 119226
Value w14716(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86477 = c[0]; 
Value d_86478 = ({ const Value t197593[] = {TX(9308)}; call(G.s_3754, undefined, t197593, uint32_t(1)); });
(void)({ const Value t197594 = P14_86477; ({ const Value t197595[] = {d_86478}; invoke(t197594, NM(181), SITE(129296), t197595, uint32_t(1)); }); });
(void)({ const Value t197596 = P14_86477; ({ const Value t197597[] = {d_86478, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.52)})})}; invoke(t197596, NM(236), SITE(129297), t197597, uint32_t(4)); }); });
(void)({ const Value t197598 = P14_86477; ({ const Value t197599[] = {({ const Value t197600[] = {TX(9309)}; call(G.s_3754, undefined, t197600, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197598, NM(183), SITE(129298), t197599, uint32_t(4)); }); });
(void)({ const Value t197601 = P14_86477; ({ const Value t197602[] = {({ const Value t197603[] = {TX(9310)}; call(G.s_3754, undefined, t197603, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197601, NM(183), SITE(129299), t197602, uint32_t(4)); }); });
return undefined;
}
// dash 119406
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86505 = c[0]; 
(void)({ const Value t197988 = P14_86505; ({ const Value t197989[] = {({ const Value t197990[] = {TX(9401)}; call(G.s_3754, undefined, t197990, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t197988, NM(181), SITE(129435), t197989, uint32_t(2)); }); });
(void)({ const Value t197991 = P14_86505; ({ const Value t197992[] = {({ const Value t197993[] = {TX(9402)}; call(G.s_3754, undefined, t197993, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t197991, NM(236), SITE(129436), t197992, uint32_t(4)); }); });
(void)({ const Value t197994 = P14_86505; ({ const Value t197995[] = {({ const Value t197996[] = {TX(9403)}; call(G.s_3754, undefined, t197996, uint32_t(1)); }), TX(1424)}; invoke(t197994, NM(181), SITE(129437), t197995, uint32_t(2)); }); });
(void)({ const Value t197997 = P14_86505; ({ const Value t197998[] = {({ const Value t197999[] = {TX(9403)}; call(G.s_3754, undefined, t197999, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t197997, NM(183), SITE(129438), t197998, uint32_t(4)); }); });
(void)({ const Value t198000 = P14_86505; ({ const Value t198001[] = {TX(9404), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t198000, NM(183), SITE(129439), t198001, uint32_t(4)); }); });
{ double y_86507 = (-29.4);
for (; (y_86507 > (-37.6)); (void)(y_86507 = (y_86507 - 1.9))) {
(void)({ const Value t198003 = P14_86505; ({ const Value t198004[] = {glue({TX(9405), Value(y_86507), TX(9406), Value((y_86507 - 0.1)), TX(9407)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t198003, NM(183), SITE(129440), t198004, uint32_t(4)); }); });
} }
(void)({ const Value t198005 = P14_86505; ({ const Value t198006[] = {({ const Value t198007[] = {TX(9408)}; call(G.s_3754, undefined, t198007, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t198005, NM(181), SITE(129441), t198006, uint32_t(2)); }); });
(void)({ const Value t198008 = P14_86505; ({ const Value t198009[] = {({ const Value t198010[] = {TX(9409)}; call(G.s_3754, undefined, t198010, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t198008, NM(181), SITE(129442), t198009, uint32_t(2)); }); });
(void)({ const Value t198011 = P14_86505; ({ const Value t198012[] = {({ const Value t198013[] = {TX(9410)}; call(G.s_3754, undefined, t198013, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t198011, NM(181), SITE(129443), t198012, uint32_t(3)); }); });
(void)({ const Value t198014 = P14_86505; ({ const Value t198015[] = {({ const Value t198016[] = {TX(9411)}; call(G.s_3754, undefined, t198016, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t198014, NM(181), SITE(129444), t198015, uint32_t(2)); }); });
(void)({ const Value t198017 = P14_86505; ({ const Value t198018[] = {({ const Value t198019[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box5_3758, undefined, t198019, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t198017, NM(181), SITE(129445), t198018, uint32_t(2)); }); });
(void)({ const Value t198020 = P14_86505; ({ const Value t198021[] = {({ const Value t198022[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box5_3758, undefined, t198022, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t198020, NM(181), SITE(129446), t198021, uint32_t(2)); }); });
(void)({ const Value t198023 = P14_86505; ({ const Value t198024[] = {({ const Value t198025[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box5_3758, undefined, t198025, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t198023, NM(181), SITE(129447), t198024, uint32_t(2)); }); });
(void)({ const Value t198026 = P14_86505; ({ const Value t198027[] = {({ const Value t198028[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring3_3757, undefined, t198028, uint32_t(3)); }), TX(1424)}; invoke(t198026, NM(181), SITE(129448), t198027, uint32_t(2)); }); });
(void)({ const Value t198029 = P14_86505; ({ const Value t198030[] = {({ const Value t198031[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring3_3757, undefined, t198031, uint32_t(3)); }), TX(1424)}; invoke(t198029, NM(181), SITE(129449), t198030, uint32_t(2)); }); });
for (Walk t198032(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t198032.next();) { Value x_86508 = t198032.now();
{
(void)({ const Value t198033 = P14_86505; ({ const Value t198034[] = {({ const Value t198035[] = {x_86508, Value((-40.4)), Value(1.3)}; call(G.ring3_3757, undefined, t198035, uint32_t(3)); }), TX(1424)}; invoke(t198033, NM(181), SITE(129450), t198034, uint32_t(2)); }); });
(void)({ const Value t198036 = P14_86505; ({ const Value t198037[] = {({ const Value t198038[] = {x_86508, Value((-40.4)), Value(1.3)}; call(G.ring3_3757, undefined, t198038, uint32_t(3)); }), Value(0.25), TX(2532), Value(0.7)}; invoke(t198036, NM(183), SITE(129451), t198037, uint32_t(4)); }); });
}
}
(void)({ const Value t198039 = P14_86505; ({ const Value t198040[] = {({ const Value t198041[] = {TX(9412)}; call(G.s_3754, undefined, t198041, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t198039, NM(183), SITE(129452), t198040, uint32_t(4)); }); });
Value H6_86506 = ({ const Value t198042[] = {TX(9413)}; call(G.s_3754, undefined, t198042, uint32_t(1)); });
(void)({ const Value t198043 = P14_86505; ({ const Value t198044[] = {H6_86506, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t198043, NM(181), SITE(129453), t198044, uint32_t(2)); }); });
(void)({ const Value t198045 = P14_86505; ({ const Value t198046[] = {H6_86506, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t198045, NM(236), SITE(129454), t198046, uint32_t(4)); }); });
(void)({ const Value t198047 = P14_86505; ({ const Value t198048[] = {({ const Value t198049[] = {TX(9414)}; call(G.s_3754, undefined, t198049, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t198047, NM(181), SITE(129455), t198048, uint32_t(2)); }); });
(void)({ const Value t198050 = P14_86505; ({ const Value t198051[] = {({ const Value t198052[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3757, undefined, t198052, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t198050, NM(181), SITE(129456), t198051, uint32_t(2)); }); });
(void)({ const Value t198053 = P14_86505; ({ const Value t198054[] = {({ const Value t198055[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3757, undefined, t198055, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t198053, NM(183), SITE(129457), t198054, uint32_t(4)); }); });
(void)({ const Value t198056 = P14_86505; ({ const Value t198057[] = {({ const Value t198058[] = {TX(9415)}; call(G.s_3754, undefined, t198058, uint32_t(1)); }), TX(1424)}; invoke(t198056, NM(181), SITE(129458), t198057, uint32_t(2)); }); });
(void)({ const Value t198059 = P14_86505; ({ const Value t198060[] = {({ const Value t198061[] = {TX(9416)}; call(G.s_3754, undefined, t198061, uint32_t(1)); }), TX(1424)}; invoke(t198059, NM(181), SITE(129459), t198060, uint32_t(2)); }); });
(void)({ const Value t198062 = P14_86505; ({ const Value t198063[] = {({ const Value t198064[] = {TX(9417)}; call(G.s_3754, undefined, t198064, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t198062, NM(181), SITE(129460), t198063, uint32_t(2)); }); });
return undefined;
}
// second 121253
Value w14811(const Call& c) { (void)c;     Value P14_87124 = c[0]; 
const Value t201713 = listOf(get(get(P14_87124, NM(135), SITE(130725)), NM(6), SITE(130726))); Value r_87125 = element(t201713, 0.0); Value g_87126 = element(t201713, 1.0); Value b_87127 = element(t201713, 2.0);
return (less(g_87126, add(r_87125, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_87125, add(g_87126, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// side4 125073
Value w14967(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87957 = c[0]; Value d_87958 = c[1]; Value x02_87959 = c[2]; Value x12_87960 = c[3]; Value stops2_87961 = c[4]; 
(void)({ const Value t208928 = P14_87957; ({ const Value t208929[] = {d_87958, x02_87959, x12_87960, stops2_87961}; invoke(t208928, NM(1803), SITE(133307), t208929, uint32_t(4)); }); });
(void)({ const Value t208930 = P14_87957; ({ const Value t208931[] = {({ const Value t208932[] = {d_87958}; call(G.mir_3869, undefined, t208932, uint32_t(1)); }), Value((-num(x02_87959))), Value((-num(x12_87960))), stops2_87961}; invoke(t208930, NM(1803), SITE(133308), t208931, uint32_t(4)); }); });
return undefined;
}
// rear 126436
Value w15021(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88260 = c[0]; 
(void)({ const Value t211290 = P14_88260; ({ const Value t211291[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t211290, NM(539), SITE(134216), t211291, uint32_t(3)); }); });
(void)({ const Value t211292 = P14_88260; ({ const Value t211293[] = {TX(11985), TX(1424)}; invoke(t211292, NM(181), SITE(134217), t211293, uint32_t(2)); }); });
(void)({ const Value t211294[] = {P14_88260, ({ const Value t211295[] = {G.S33_3888}; call(G.hull5_3862, undefined, t211295, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(663), {Value(0.5)})}; call(G.shell3_3866, undefined, t211294, uint32_t(5)); });
(void)({ const Value t211296[] = {P14_88260, TX(11986), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3870, undefined, t211296, uint32_t(5)); });
Value g_88261 = TX(11987);
(void)({ const Value t211297 = P14_88260; ({ const Value t211298[] = {g_88261, TX(1424)}; invoke(t211297, NM(96), SITE(134218), t211298, uint32_t(2)); }); });
(void)({ const Value t211299 = P14_88260; ({ const Value t211300[] = {g_88261, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t211299, NM(1805), SITE(134219), t211300, uint32_t(4)); }); });
(void)({ const Value t211301 = P14_88260; ({ const Value t211302[] = {g_88261, Value(0.8), TX(1424), Value(1.0)}; invoke(t211301, NM(1804), SITE(134220), t211302, uint32_t(4)); }); });
(void)({ const Value t211303 = P14_88260; ({ const Value t211304[] = {TX(11988), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t211303, NM(96), SITE(134221), t211304, uint32_t(2)); }); });
{ double x_88269 = 17.0;
for (; (x_88269 < 36.0); (void)(x_88269 = (x_88269 + 1.7))) {
(void)({ const Value t211306 = P14_88260; ({ const Value t211307[] = {glue({TX(1643), Value(x_88269), TX(11989), Value((x_88269 - 0.3)), TX(11990)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t211306, NM(1804), SITE(134222), t211307, uint32_t(4)); }); });
} }
Value d_88262 = TX(11991);
(void)({ const Value t211308 = P14_88260; ({ const Value t211309[] = {d_88262, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211308, NM(181), SITE(134223), t211309, uint32_t(2)); }); });
(void)({ const Value t211310 = P14_88260; ({ const Value t211311[] = {d_88262, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t211310, NM(1803), SITE(134224), t211311, uint32_t(4)); }); });
(void)({ const Value t211312 = P14_88260; ({ const Value t211313[] = {d_88262, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t211312, NM(236), SITE(134225), t211313, uint32_t(4)); }); });
(void)({ const Value t211314 = P14_88260; ({ const Value t211315[] = {d_88262, Value(0.45), TX(1424), Value(0.9)}; invoke(t211314, NM(183), SITE(134226), t211315, uint32_t(4)); }); });
(void)({ const Value t211316 = P14_88260; ({ const Value t211317[] = {TX(11992), Value(0.8), TX(1424), Value(1.0)}; invoke(t211316, NM(183), SITE(134227), t211317, uint32_t(4)); }); });
(void)({ const Value t211318 = P14_88260; ({ const Value t211319[] = {TX(11993), Value(0.8), TX(1424), Value(1.0)}; invoke(t211318, NM(183), SITE(134228), t211319, uint32_t(4)); }); });
Value t_88263 = ({ const Value t211320[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_3862, undefined, t211320, uint32_t(1)); });
(void)({ const Value t211321 = P14_88260; ({ const Value t211322[] = {t_88263, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t211321, NM(181), SITE(134229), t211322, uint32_t(2)); }); });
(void)({ const Value t211323 = P14_88260; ({ const Value t211324[] = {t_88263, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.9), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t211323, NM(236), SITE(134230), t211324, uint32_t(4)); }); });
(void)({ const Value t211325 = P14_88260; ({ const Value t211326[] = {t_88263, Value(0.5), TX(1424), Value(0.9)}; invoke(t211325, NM(183), SITE(134231), t211326, uint32_t(4)); }); });
Value m3_88264 = TX(11994);
(void)({ const Value t211327 = P14_88260; ({ const Value t211328[] = {m3_88264, TX(1424)}; invoke(t211327, NM(96), SITE(134232), t211328, uint32_t(2)); }); });

(void)({ const Value t211329 = P14_88260; ({ const Value t211330[] = {TX(11995), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t211329, NM(96), SITE(134233), t211330, uint32_t(3)); }); });
(void)({ const Value t211331 = P14_88260; ({ const Value t211332[] = {TX(11996), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t211331, NM(1804), SITE(134234), t211332, uint32_t(4)); }); });
(void)f15022(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P14_88260);
(void)f15022(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P14_88260);
(void)({ const Value t211333 = P14_88260; ({ const Value t211334[] = {TX(11997), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t211333, NM(1804), SITE(134235), t211334, uint32_t(4)); }); });
(void)({ const Value t211335 = P14_88260; ({ const Value t211336[] = {TX(11998), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t211335, NM(1804), SITE(134236), t211336, uint32_t(4)); }); });
(void)({ const Value t211337 = P14_88260; ({ const Value t211338[] = {({ const Value t211339[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_3865, undefined, t211339, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t211337, NM(96), SITE(134237), t211338, uint32_t(2)); }); });
(void)({ const Value t211340 = P14_88260; ({ const Value t211341[] = {({ const Value t211342[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_3865, undefined, t211342, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t211340, NM(96), SITE(134238), t211341, uint32_t(2)); }); });
(void)({ const Value t211343 = P14_88260; ({ const Value t211344[] = {({ const Value t211345[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_3865, undefined, t211345, uint32_t(3)); }), TX(1424)}; invoke(t211343, NM(96), SITE(134239), t211344, uint32_t(2)); }); });
(void)({ const Value t211346 = P14_88260; ({ const Value t211347[] = {TX(11999), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t211346, NM(96), SITE(134240), t211347, uint32_t(3)); }); });
(void)({ const Value t211348 = P14_88260; ({ const Value t211349[] = {({ const Value t211350[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_3865, undefined, t211350, uint32_t(3)); }), TX(1424)}; invoke(t211348, NM(96), SITE(134241), t211349, uint32_t(2)); }); });
(void)({ const Value t211351 = P14_88260; ({ const Value t211352[] = {({ const Value t211353[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_3879, undefined, t211353, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t211351, NM(96), SITE(134242), t211352, uint32_t(2)); }); });
for (Walk t211354(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t211354.next();) { const Value t211355 = listOf(t211354.now()); Value a2_88287 = element(t211355, 0.0); Value b_88288 = element(t211355, 1.0);
(void)({ const Value t211356 = P14_88260; ({ const Value t211357[] = {TX(46), ({ const Value t211358[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_88287, b_88288}; call(G.arc_3879, undefined, t211358, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t211356, NM(257), SITE(134243), t211357, uint32_t(3)); }); });
}
(void)({ const Value t211359 = P14_88260; ({ const Value t211360[] = {TX(1857), ({ const Value t211361[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_3879, undefined, t211361, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t211359, NM(257), SITE(134244), t211360, uint32_t(3)); }); });
(void)({ const Value t211362 = P14_88260; ({ const Value t211363[] = {TX(2524), ({ const Value t211364[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_3865, undefined, t211364, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t211362, NM(257), SITE(134245), t211363, uint32_t(3)); }); });
(void)({ const Value t211365 = P14_88260; ({ const Value t211366[] = {({ const Value t211367[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_3865, undefined, t211367, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t211365, NM(96), SITE(134246), t211366, uint32_t(3)); }); });
(void)({ const Value t211368 = P14_88260; ({ const Value t211369[] = {TX(12000), TX(1575), Value(0.3)}; invoke(t211368, NM(96), SITE(134247), t211369, uint32_t(3)); }); });
(void)({ const Value t211370 = P14_88260; ({ const Value t211371[] = {({ const Value t211372[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_3865, undefined, t211372, uint32_t(3)); }), TX(1424)}; invoke(t211370, NM(181), SITE(134248), t211371, uint32_t(2)); }); });
(void)({ const Value t211373 = P14_88260; ({ const Value t211374[] = {({ const Value t211375[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3865, undefined, t211375, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t211373, NM(181), SITE(134249), t211374, uint32_t(2)); }); });
(void)({ const Value t211376 = P14_88260; ({ const Value t211377[] = {({ const Value t211378[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3865, undefined, t211378, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t211376, NM(236), SITE(134250), t211377, uint32_t(4)); }); });
(void)({ const Value t211379 = P14_88260; ({ const Value t211380[] = {({ const Value t211381[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3865, undefined, t211381, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t211379, NM(181), SITE(134251), t211380, uint32_t(2)); }); });
for (Walk t211382(listed({Value(6.4), Value(9.6), Value(12.8)})); t211382.next();) { Value r_88289 = t211382.now();
(void)({ const Value t211383 = P14_88260; ({ const Value t211384[] = {({ const Value t211385[] = {Value(0.0), Value(79.4), r_88289}; call(G.el_3865, undefined, t211385, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t211383, NM(183), SITE(134252), t211384, uint32_t(4)); }); });
}
{ double i_88290 = 0.0;
for (; (i_88290 < 8.0); (i_88290 = (i_88290 + 1.0))) {
{
double a2_88291 = ((((i_88290 * 45.0) + 14.0) * M_PI) / 180.0); double x_88292 = std::cos(a2_88291); double y_88293 = std::sin(a2_88291); double n3_88294 = 0.42;
(void)({ const Value t211387 = P14_88260; ({ const Value t211388[] = {glue({TX(1643), Value(((2.0 * x_88292) - (n3_88294 * y_88293))), TX(1), Value(((79.4 + (2.0 * y_88293)) + (n3_88294 * x_88292))), TX(2502), Value(((15.6 * x_88292) - (0.2 * y_88293))), TX(1), Value(((79.4 + (15.6 * y_88293)) + (0.2 * x_88292))), TX(2502), Value(((15.6 * x_88292) + (0.2 * y_88293))), TX(1), Value(((79.4 + (15.6 * y_88293)) - (0.2 * x_88292))), TX(2502), Value(((2.0 * x_88292) + (n3_88294 * y_88293))), TX(1), Value(((79.4 + (2.0 * y_88293)) - (n3_88294 * x_88292))), TX(2503)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t211387, NM(181), SITE(134253), t211388, uint32_t(2)); }); });
}
} }
(void)({ const Value t211389 = P14_88260; ({ const Value t211390[] = {({ const Value t211391[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3865, undefined, t211391, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t211389, NM(183), SITE(134254), t211390, uint32_t(4)); }); });
(void)({ const Value t211392 = P14_88260; ({ const Value t211393[] = {({ const Value t211394[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_3865, undefined, t211394, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t211392, NM(181), SITE(134255), t211393, uint32_t(2)); }); });
(void)({ const Value t211395 = P14_88260; ({ const Value t211396[] = {({ const Value t211397[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_3865, undefined, t211397, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t211395, NM(181), SITE(134256), t211396, uint32_t(3)); }); });
(void)({ const Value t211398 = P14_88260; ({ const Value t211399[] = {({ const Value t211400[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_3864, undefined, t211400, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211398, NM(181), SITE(134257), t211399, uint32_t(2)); }); });
Value c2_88266 = TX(12001);
(void)({ const Value t211401 = P14_88260; ({ const Value t211402[] = {c2_88266, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t211401, NM(181), SITE(134258), t211402, uint32_t(2)); }); });
(void)f15022(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P14_88260);
(void)({ const Value t211403 = P14_88260; ({ const Value t211404[] = {c2_88266, Value(0.6), TX(1424), Value(0.9)}; invoke(t211403, NM(183), SITE(134259), t211404, uint32_t(4)); }); });
(void)({ const Value t211405 = P14_88260; ({ const Value t211406[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t211405, NM(573), SITE(134260), t211406, uint32_t(4)); }); });
Value u_88267 = TX(12002);
(void)({ const Value t211407 = P14_88260; ({ const Value t211408[] = {u_88267, TX(1424)}; invoke(t211407, NM(96), SITE(134261), t211408, uint32_t(2)); }); });
(void)({ const Value t211409 = P14_88260; ({ const Value t211410[] = {TX(12003), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t211409, NM(1804), SITE(134262), t211410, uint32_t(4)); }); });
(void)f15022(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P14_88260);
(void)({ const Value t211411 = P14_88260; ({ const Value t211412[] = {TX(12004), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t211411, NM(96), SITE(134263), t211412, uint32_t(2)); }); });
(void)({ const Value t211413 = P14_88260; ({ const Value t211414[] = {TX(12004), Value(0.3), TX(1424), Value(0.8)}; invoke(t211413, NM(1804), SITE(134264), t211414, uint32_t(4)); }); });
Value f3_88268 = TX(12005);
(void)({ const Value t211415 = P14_88260; ({ const Value t211416[] = {f3_88268, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211415, NM(181), SITE(134265), t211416, uint32_t(2)); }); });
(void)({ const Value t211417 = P14_88260; ({ const Value t211418[] = {f3_88268, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t211417, NM(236), SITE(134266), t211418, uint32_t(4)); }); });
(void)({ const Value t211419 = P14_88260; ({ const Value t211420[] = {({ const Value t211421[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_3864, undefined, t211421, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t211419, NM(181), SITE(134267), t211420, uint32_t(3)); }); });
(void)({ const Value t211422 = P14_88260; ({ const Value t211423[] = {({ const Value t211424[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_3865, undefined, t211424, uint32_t(3)); }), TX(1424)}; invoke(t211422, NM(96), SITE(134268), t211423, uint32_t(2)); }); });
(void)({ const Value t211425 = P14_88260; ({ const Value t211426[] = {({ const Value t211427[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3865, undefined, t211427, uint32_t(3)); }), TX(45)}; invoke(t211425, NM(96), SITE(134269), t211426, uint32_t(2)); }); });
(void)({ const Value t211428 = P14_88260; ({ const Value t211429[] = {({ const Value t211430[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3865, undefined, t211430, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t211428, NM(1805), SITE(134270), t211429, uint32_t(4)); }); });
for (Walk t211431(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t211431.next();) { Value y_88295 = t211431.now();
(void)({ const Value t211432 = P14_88260; ({ const Value t211433[] = {glue({TX(9106), y_88295, TX(2502), Value((less(y_88295, Value(50.0), 0) ? (82.6 - ((num(y_88295) - 44.0) * 0.5)) : 78.4)), TX(1), y_88295}), Value(0.35), TX(1424), Value(0.8)}; invoke(t211432, NM(1804), SITE(134271), t211433, uint32_t(4)); }); });
}
(void)({ const Value t211434[] = {P14_88260, TX(12006), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.35), TX(1355), Value(0.7)}), listed({Value(0.7), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.35)})})}; call(G.side4_3870, undefined, t211434, uint32_t(5)); });
return undefined;
}
// p 128230
Value f15089(double r_88794, double t_88795, double c2_88790, double s2_88791) { 
return glue({({ const Value t214406 = Value(((r_88794 * c2_88790) - (t_88795 * s2_88791))); ({ const Value t214407[] = {Value(2.0)}; invoke(t214406, NM(174), SITE(135439), t214407, uint32_t(1)); }); }), TX(1), ({ const Value t214408 = Value(((r_88794 * s2_88791) + (t_88795 * c2_88790))); ({ const Value t214409[] = {Value(2.0)}; invoke(t214408, NM(174), SITE(135440), t214409, uint32_t(1)); }); })});
}
// front 128315
Value w15091(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88811 = c[0]; 
Value D9_88812 = ({ const Value t214520[] = {G.F43_3915}; call(G.sym_3830, undefined, t214520, uint32_t(1)); });
(void)({ const Value t214521 = P14_88811; ({ const Value t214522[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t214521, NM(539), SITE(135488), t214522, uint32_t(3)); }); });
(void)({ const Value t214523[] = {P14_88811, Value(126.0), Value(12.0), Value(18.0)}; call(G.under7_3836, undefined, t214523, uint32_t(4)); });
(void)({ const Value t214524 = P14_88811; ({ const Value t214525[] = {D9_88812}; invoke(t214524, NM(181), SITE(135489), t214525, uint32_t(1)); }); });
(void)({ const Value t214526[] = {P14_88811, D9_88812, Value(94.8), Value(14.0), Value(121.8)}; call(G.round11_3834, undefined, t214526, uint32_t(5)); });
(void)({ const Value t214527[] = {P14_88811, D9_88812, Value(24.0), Value(34.0), Value(48.0), TX(1416), Value(0.1)}; call(G.band4_3835, undefined, t214527, uint32_t(7)); });
Value W8_88813 = TX(12614);
(void)({ const Value t214528[] = {P14_88811, W8_88813, TX(12615), Value(87.0), Value(117.0), listed({listed({Value(33.0), Value(98.0), Value(21.0), Value(12.0)})})}; call(G.pane6_3837, undefined, t214528, uint32_t(6)); });
(void)({ const Value t214529 = P14_88811; ({ const Value t214530[] = {({ const Value t214531[] = {Value(0.0), Value(107.0), Value(14.0), Value(6.0), Value(1.8)}; call(G.box7_3833, undefined, t214531, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t214529, NM(181), SITE(135490), t214530, uint32_t(3)); }); });
(void)({ const Value t214532 = P14_88811; ({ const Value t214533[] = {TX(12616), Value(1.2), TX(1424), Value(1.0)}; invoke(t214532, NM(183), SITE(135491), t214533, uint32_t(4)); }); });
(void)({ const Value t214534 = P14_88811; ({ const Value t214535[] = {W8_88813, Value(0.5), TX(2510), Value(0.9)}; invoke(t214534, NM(183), SITE(135492), t214535, uint32_t(4)); }); });
Value N8_88814 = TX(12617);
(void)({ const Value t214536 = P14_88811; ({ const Value t214537[] = {N8_88814, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.55), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t214536, NM(236), SITE(135493), t214537, uint32_t(4)); }); });
(void)({ const Value t214538 = P14_88811; ({ const Value t214539[] = {TX(12618), Value(0.5), TX(2505), Value(0.75)}; invoke(t214538, NM(1804), SITE(135494), t214539, uint32_t(4)); }); });
(void)({ const Value t214540 = P14_88811; ({ const Value t214541[] = {TX(12619), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t214540, NM(1805), SITE(135495), t214541, uint32_t(4)); }); });
Value V3_88815 = TX(12620);
(void)({ const Value t214542 = P14_88811; ({ const Value t214543[] = {V3_88815, TX(1424)}; invoke(t214542, NM(96), SITE(135496), t214543, uint32_t(2)); }); });
{ double x_88819 = 26.0;
for (; (x_88819 < 43.0); (void)(x_88819 = (x_88819 + 1.8))) {
(void)({ const Value t214545 = P14_88811; ({ const Value t214546[] = {glue({TX(1643), Value(x_88819), TX(12621), Value(x_88819), TX(12622)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t214545, NM(1804), SITE(135497), t214546, uint32_t(4)); }); });
} }
(void)({ const Value t214547 = P14_88811; ({ const Value t214548[] = {V3_88815, Value(0.45), TX(2505), Value(0.8)}; invoke(t214547, NM(1804), SITE(135498), t214548, uint32_t(4)); }); });
(void)({ const Value t214549 = P14_88811; ({ const Value t214550[] = {TX(12623), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214549, NM(1805), SITE(135499), t214550, uint32_t(4)); }); });
(void)({ const Value t214551 = P14_88811; ({ const Value t214552[] = {TX(12624), TX(1424)}; invoke(t214551, NM(181), SITE(135500), t214552, uint32_t(2)); }); });
(void)({ const Value t214553 = P14_88811; ({ const Value t214554[] = {TX(12625), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t214553, NM(236), SITE(135501), t214554, uint32_t(4)); }); });
(void)({ const Value t214555 = P14_88811; ({ const Value t214556[] = {({ const Value t214557[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3832, undefined, t214557, uint32_t(4)); }), TX(1423)}; invoke(t214555, NM(181), SITE(135502), t214556, uint32_t(2)); }); });
(void)({ const Value t214558 = P14_88811; ({ const Value t214559[] = {({ const Value t214560[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_3832, undefined, t214560, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214558, NM(181), SITE(135503), t214559, uint32_t(2)); }); });
(void)({ const Value t214561 = P14_88811; ({ const Value t214562[] = {({ const Value t214563[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_3832, undefined, t214563, uint32_t(4)); }), TX(1423)}; invoke(t214561, NM(181), SITE(135504), t214562, uint32_t(2)); }); });
(void)({ const Value t214564 = P14_88811; ({ const Value t214565[] = {({ const Value t214566[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3832, undefined, t214566, uint32_t(4)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t214564, NM(183), SITE(135505), t214565, uint32_t(4)); }); });
Value L3_88816 = TX(12626);
(void)({ const Value t214567 = P14_88811; ({ const Value t214568[] = {L3_88816, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t214567, NM(96), SITE(135506), t214568, uint32_t(2)); }); });
(void)({ const Value t214569 = P14_88811; ({ const Value t214570[] = {L3_88816, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t214569, NM(1805), SITE(135507), t214570, uint32_t(4)); }); });
(void)({ const Value t214571 = P14_88811; ({ const Value t214572[] = {({ const Value t214573[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_3832, undefined, t214573, uint32_t(3)); }), TX(1424)}; invoke(t214571, NM(96), SITE(135508), t214572, uint32_t(2)); }); });
(void)({ const Value t214574 = P14_88811; ({ const Value t214575[] = {({ const Value t214576[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_3832, undefined, t214576, uint32_t(3)); }), TX(1423)}; invoke(t214574, NM(96), SITE(135509), t214575, uint32_t(2)); }); });
(void)({ const Value t214577 = P14_88811; ({ const Value t214578[] = {TX(180), ({ const Value t214579[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_3832, undefined, t214579, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t214577, NM(257), SITE(135510), t214578, uint32_t(3)); }); });
(void)({ const Value t214580 = P14_88811; ({ const Value t214581[] = {({ const Value t214582[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_3832, undefined, t214582, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t214580, NM(96), SITE(135511), t214581, uint32_t(3)); }); });
(void)({ const Value t214583 = P14_88811; ({ const Value t214584[] = {TX(12627), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t214583, NM(96), SITE(135512), t214584, uint32_t(2)); }); });
(void)({ const Value t214585 = P14_88811; ({ const Value t214586[] = {TX(1857), TX(12628), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t214585, NM(257), SITE(135513), t214586, uint32_t(3)); }); });
(void)({ const Value t214587 = P14_88811; ({ const Value t214588[] = {TX(8815), TX(12629), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t214587, NM(257), SITE(135514), t214588, uint32_t(3)); }); });
(void)({ const Value t214589 = P14_88811; ({ const Value t214590[] = {L3_88816, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t214589, NM(1805), SITE(135515), t214590, uint32_t(4)); }); });
(void)({ const Value t214591 = P14_88811; ({ const Value t214592[] = {L3_88816, Value(0.5), TX(2505), Value(0.85)}; invoke(t214591, NM(1804), SITE(135516), t214592, uint32_t(4)); }); });
Value O2_88817 = TX(12630);
(void)({ const Value t214593 = P14_88811; ({ const Value t214594[] = {TX(12631), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.4), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.14)})})}; invoke(t214593, NM(1805), SITE(135517), t214594, uint32_t(4)); }); });
(void)({ const Value t214595 = P14_88811; ({ const Value t214596[] = {O2_88817, TX(1424)}; invoke(t214595, NM(96), SITE(135518), t214596, uint32_t(2)); }); });
(void)({ const Value t214597[] = {P14_88811, O2_88817, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3916, undefined, t214597, uint32_t(10)); });
(void)({ const Value t214598[] = {P14_88811, TX(12632), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3916, undefined, t214598, uint32_t(10)); });
(void)({ const Value t214599 = P14_88811; ({ const Value t214600[] = {O2_88817, Value(0.55), TX(2505), Value(0.8)}; invoke(t214599, NM(1804), SITE(135519), t214600, uint32_t(4)); }); });
(void)({ const Value t214601 = P14_88811; ({ const Value t214602[] = {TX(12633), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t214601, NM(1805), SITE(135520), t214602, uint32_t(4)); }); });
Value G16_88818 = TX(12634);
(void)({ const Value t214603 = P14_88811; ({ const Value t214604[] = {G16_88818, TX(1424)}; invoke(t214603, NM(181), SITE(135521), t214604, uint32_t(2)); }); });
(void)({ const Value t214605[] = {P14_88811, G16_88818, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_3916, undefined, t214605, uint32_t(10)); });
(void)({ const Value t214606 = P14_88811; ({ const Value t214607[] = {G16_88818, Value(0.55), TX(2505), Value(0.8)}; invoke(t214606, NM(183), SITE(135522), t214607, uint32_t(4)); }); });
(void)({ const Value t214608 = P14_88811; ({ const Value t214609[] = {TX(12635), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214608, NM(181), SITE(135523), t214609, uint32_t(2)); }); });
(void)({ const Value t214610 = P14_88811; ({ const Value t214611[] = {TX(12636), Value(0.4), TX(1424), Value(0.8)}; invoke(t214610, NM(183), SITE(135524), t214611, uint32_t(4)); }); });
(void)({ const Value t214612 = P14_88811; ({ const Value t214613[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t214612, NM(573), SITE(135525), t214613, uint32_t(4)); }); });
return undefined;
}
// function 129766
Value w15143(const Call& c) { (void)c;     Value v_89120 = c[0]; 
return Value((num(v_89120) * 0.5));
}
// function 130426
Value w15177(const Call& c) { (void)c;     Value q2_89346 = c[0]; 
return element(q2_89346, 1.0);
}
// draw 130677
Value w15211(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89535 = c[0]; Value L3_89536 = c[1]; Value X_89537 = c[2]; 
const Value t219022 = listOf(({ const Value t219021[] = {P14_89535, L3_89536, X_89537, made(SHAPE(2086), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3953, undefined, t219021, uint32_t(4)); })); Value x_89538 = element(t219022, 0.0); Value y_89539 = element(t219022, 1.0);
(void)({ const Value t219023[] = {P14_89535, ({ const Value t219024[] = {Value((num(x_89538) * 0.6)), Value(0.0), Value((num(x_89538) * 0.36)), y_89539}; call(G.between4_3964, undefined, t219024, uint32_t(4)); }), Value(0.0), y_89539, Value(0.07)}; call(G.raise_3956, undefined, t219023, uint32_t(5)); });
(void)({ const Value t219025[] = {P14_89535, ({ const Value t219026[] = {Value((num(x_89538) * 0.6)), Value(0.0), Value((num(x_89538) * 0.36)), y_89539}; call(G.two5_3962, undefined, t219026, uint32_t(4)); }), Value(0.36)}; call(G.fold_3955, undefined, t219025, uint32_t(3)); });
(void)({ const Value t219027[] = {P14_89535, Value((num(x_89538) * 0.3)), Value((num(L3_89536) * 0.36))}; call(G.jets_3961, undefined, t219027, uint32_t(3)); });
return undefined;
}
// tri 131035
Value w15260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89758 = c[0]; Value n3_89759 = c[1]; Value col_89760 = c[2]; Value uv_89761 = c[3]; 
Value N8_89762 = ({ const Value t219505[] = {({ const Value t219506[] = {element(n3_89759, 0.0), element(n3_89759, 1.0)}; call(G.add9_3972, undefined, t219506, uint32_t(2)); }), element(n3_89759, 2.0)}; call(G.add9_3972, undefined, t219505, uint32_t(2)); }); Value l_89763 = (less(({ const Value t219507[] = {({ const Value t219508[] = {({ const Value t219509[] = {element(p_89758, 1.0), element(p_89758, 0.0)}; call(G.sub_3973, undefined, t219509, uint32_t(2)); }), ({ const Value t219510[] = {element(p_89758, 2.0), element(p_89758, 0.0)}; call(G.sub_3973, undefined, t219510, uint32_t(2)); })}; call(G.cross4_3975, undefined, t219508, uint32_t(2)); }), N8_89762}; call(G.dot2_3974, undefined, t219507, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t219511(l_89763); t219511.next();) { Value i_89764 = t219511.now();
(void)({ const Value t219512 = get(self, NM(74), SITE(137085)); ({ const Value t219513[] = {listed({element(p_89758, i_89764), ({ const Value t219514[] = {element(n3_89759, i_89764)}; call(G.unit_3976, undefined, t219514, uint32_t(1)); }), (truthy(uv_89761) ? element(uv_89761, i_89764) : (equal(col_89760, TX(1446)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3246), SITE(137086)), col_89760))), Value((equal(col_89760, TX(1446)) ? 1.0 : 0.0))})}; invoke(t219512, NM(2), SITE(137087), t219513, uint32_t(1)); }); });
}
return undefined;
}
// bodies 134462
Value w15611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_91604 = c[0]; Value far7_91605 = c[1]; Value K_91606 = c[2]; Value L3_91607 = c[3]; Value lit6_91608 = c[4]; Value O2_91609 = c[5]; Value seen2_91610 = c[6]; Value roofed3_91611 = c[7]; 
Value gl_91612 = get(self, NM(312), SITE(141269)); Value g_91613 = get(gl_91612, NM(236), SITE(141270)); Value sun_91614 = get(get(K_91606, NM(321), SITE(141271)), NM(262), SITE(141272)); double a2_91616 = Jmax(0.02, std::sin(num(get(sun_91614, NM(324), SITE(141273)))));
(void)({ const Value t224296 = g_91613; ({ const Value t224297[] = {get(g_91613, NM(1672), SITE(141274))}; invoke(t224296, NM(3222), SITE(141275), t224297, uint32_t(1)); }); });
(void)({ const Value t224298 = gl_91612; ({ const Value t224299[] = {TX(660), made(SHAPE(2168), {Value(0.0), seen2_91610, Value(0.0), listed({Value(({ double t224300 = std::sin(num(get(sun_91614, NM(327), SITE(141276)))); (t224300 * std::cos(num(get(sun_91614, NM(324), SITE(141277))))); })), Value(a2_91616), Value(({ double t224301 = (-std::cos(num(get(sun_91614, NM(327), SITE(141278))))); (t224301 * std::cos(num(get(sun_91614, NM(324), SITE(141279))))); }))}), Value((truthy(roofed3_91611) ? 0.0 : ({ double t224303 = Jmin(1.0, num(get(L3_91607, NM(282), SITE(141280)))); (t224303 * num(({ const Value t224302[] = {Value(std::sin(num(get(sun_91614, NM(324), SITE(141281))))), Value((-0.02)), Value(0.06)}; call(G.ease_223, undefined, t224302, uint32_t(3)); }))); }))), listed({Value(f15612(0.0, L3_91607)), Value(f15612(1.0, L3_91607)), Value(f15612(2.0, L3_91607))}), listed({Value(f15612(3.0, L3_91607)), Value(f15612(4.0, L3_91607)), Value(f15612(5.0, L3_91607))})})}; invoke(t224298, NM(599), SITE(141282), t224299, uint32_t(2)); }); });

{ Value n3_91623 = lengthOf(near13_91604, SITE(141283));
for (; truthy(({ const double t224305 = num(n3_91623); n3_91623 = Value((t224305 - 1.0)); t224305; })); ) {
{
Value q2_91624 = element(near13_91604, n3_91623);
bool on13_91625 = false;
for (Walk t224306(get(q2_91624, NM(440), SITE(141284))); t224306.next();) { Value i_91626 = t224306.now();
if (truthy(({ Value t224308; t224308 = ({ const Value t224309 = i_91626; if (t224309.none()) goto L224307; get(t224309, NM(444), SITE(141285)); }); L224307: t224308; }))) {
{
if (!on13_91625) {
{
(void)({ const Value t224310 = gl_91612; ({ const Value t224311[] = {TX(2491), ({ const Value t224312[] = {q2_91624}; call(O2_91609, undefined, t224312, uint32_t(1)); })}; invoke(t224310, NM(179), SITE(141286), t224311, uint32_t(2)); }); });
(void)(on13_91625 = true);
}
}
(void)f15613(i_91626, gl_91612, lit6_91608);
}
}
}
}
} }
Value edge5_91618 = ({ const Value t224313 = near13_91604; ({ const Value t224314[] = {Value(function(w15615, "", 1, {K_91606, seen2_91610}, 2))}; invoke(t224313, NM(52), SITE(141287), t224314, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_91618, SITE(141288)))) {
{
(void)({ const Value t224315 = gl_91612; ({ const Value t224316[] = {TX(13448), Value(1.0)}; invoke(t224315, NM(179), SITE(141289), t224316, uint32_t(2)); }); });

(void)({ const Value t224317 = g_91613; ({ const Value t224318[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t224317, NM(3345), SITE(141290), t224318, uint32_t(4)); }); });
(void)f15617(edge5_91618, gl_91612, O2_91609, lit6_91608);
(void)({ const Value t224319 = g_91613; ({ const Value t224320[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224319, NM(3345), SITE(141291), t224320, uint32_t(4)); }); });
(void)({ const Value t224321 = g_91613; ({ const Value t224322[] = {get(g_91613, NM(1672), SITE(141292))}; invoke(t224321, NM(1673), SITE(141293), t224322, uint32_t(1)); }); });
(void)({ const Value t224323 = g_91613; ({ const Value t224324[] = {get(g_91613, NM(3293), SITE(141294))}; invoke(t224323, NM(3294), SITE(141295), t224324, uint32_t(1)); }); });
(void)f15617(edge5_91618, gl_91612, O2_91609, lit6_91608);
(void)({ const Value t224325 = g_91613; ({ const Value t224326[] = {get(g_91613, NM(1672), SITE(141296))}; invoke(t224325, NM(3222), SITE(141297), t224326, uint32_t(1)); }); });
(void)({ const Value t224327 = gl_91612; ({ const Value t224328[] = {TX(13448), Value(0.0)}; invoke(t224327, NM(179), SITE(141298), t224328, uint32_t(2)); }); });
}
}
(void)({ const Value t224329 = gl_91612; ({ const Value t224330[] = {TX(13449), Value(1000000.0)}; invoke(t224329, NM(179), SITE(141299), t224330, uint32_t(2)); }); });
for (Walk t224331(far7_91605); t224331.next();) { Value q2_91632 = t224331.now();
{
(void)({ const Value t224332 = gl_91612; ({ const Value t224333[] = {TX(2491), ({ const Value t224334 = self; ({ const Value t224335[] = {q2_91632, get(self, NM(805), SITE(141300))}; invoke(t224334, NM(3353), SITE(141301), t224335, uint32_t(2)); }); })}; invoke(t224332, NM(179), SITE(141302), t224333, uint32_t(2)); }); });
(void)f15613(q2_91632, gl_91612, lit6_91608);
}
}
(void)({ const Value t224336 = g_91613; ({ const Value t224337[] = {get(g_91613, NM(1672), SITE(141303))}; invoke(t224336, NM(1673), SITE(141304), t224337, uint32_t(1)); }); });
return undefined;
}
// clamp14 136587
Value w15784(const Call& c) { (void)c;     Value x_92446 = c[0]; Value t227303 = c[1]; if (t227303.undef()) t227303 = Value(0.0); Value a2_92447 = t227303; Value t227304 = c[2]; if (t227304.undef()) t227304 = Value(1.0); Value b_92448 = t227304; 
return (less(x_92446, a2_92447, 0) ? a2_92447 : (less(x_92446, b_92448, 1) ? b_92448 : x_92446));
}
// css 136681
Value w15807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92505 = c[0]; Value t227383 = c[1]; if (t227383.undef()) t227383 = Value(1.0); Value a2_92506 = t227383; 
Value v_92507 = (equal(Value(kindOf(q2_92505)), TX(100)) ? element(get(self, NM(135), SITE(143102)), q2_92505) : q2_92505);
if (!truthy(v_92507)) {
throw Thrown{({ const Value t227384[] = {add(TX(8812), q2_92505)}; call(global(NM(1490), SITE(143103)), undefined, t227384, uint32_t(1)); })};
}
return glue({TX(85), ({ const Value t227387 = ({ const Value t227385 = self; ({ const Value t227386[] = {v_92507}; invoke(t227385, NM(284), SITE(143104), t227386, uint32_t(1)); }); }); ({ const Value t227388[] = {Value(function(w15808, "", 1, {}, 2))}; invoke(t227387, NM(16), SITE(143105), t227388, uint32_t(1)); }); }), TX(1), a2_92506, TX(21)});
}
// tone 136728
Value w15813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_92525 = c[0]; 
return Value(function(w15814, "", 1, {L3_92525}, 2));
}
// driver 138658
Value w15969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93226 = c[0]; Value layer_93227 = c[1]; 
Value a2_93228 = ({ const Value t229326 = ({ const Value t229325[] = {TX(4414), x_93226, layer_93227}; construct(G.Actor2_4246, t229325, uint32_t(3)); }); set(self, NM(1658), t229326, SITE(144710)); t229326; });
(void)({ const Value t229329 = ({ const Value t229328 = ({ const Value t229327 = self; invoke(t229327, NM(641), SITE(144711), nullptr, uint32_t(0)); }); set(a2_93228, NM(91), t229328, SITE(144712)); t229328; }); set(a2_93228, NM(88), t229329, SITE(144713)); t229329; });
if (truthy(get(self, NM(872), SITE(144714)))) {
(void)({ const bool t229330 = false; set(a2_93228, NM(1046), Value(t229330), SITE(144715)); t229330; });
}
(void)({ const Value t229331 = get(self, NM(129), SITE(144716)); ({ const Value t229332[] = {a2_93228}; invoke(t229331, NM(2), SITE(144717), t229332, uint32_t(1)); }); });
return a2_93228;
}
// arm 139797
Value w16036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93818 = c[0]; Value ox_93819 = c[1]; Value y_93820 = c[2]; Value k_93821 = c[3]; 
Value f3_93822 = get(self, NM(2857), SITE(146388)); Value q2_93823 = ({ const Value t231304 = self; invoke(t231304, NM(1104), SITE(146389), nullptr, uint32_t(0)); }); Value s2_93824 = get(q2_93823, NM(635), SITE(146390)); Value how_93825 = get(self, NM(2290), SITE(146391));
if (less(s2_93824, Value(0.02), 0)) {
return undefined;
}
Value W8_93826 = (equal(how_93825, TX(1332)) ? null : ({ const Value t231305[] = {get(self, NM(110), SITE(146392)), element(get(self, NM(538), SITE(146393)), 0.0)}; call(G.ownPane_4212, undefined, t231305, uint32_t(2)); })); Value sx_93827 = element(get(self, NM(538), SITE(146394)), 0.0); Value look7_93828 = ({ const Value t231306 = self; invoke(t231306, NM(641), SITE(146395), nullptr, uint32_t(0)); }); Value T4_93829 = ({ const Value t231307 = get(self, NM(284), SITE(146396)); truthy(t231307) ? t231307 : Value(function(w16037, "", 1, {}, 2)); }); Value line8_93830 = ({ const Value t231308 = get(self, NM(2547), SITE(146397)); truthy(t231308) ? t231308 : TX(1550); }); Value cloth4_93831 = ({ const Value t231309[] = {get(look7_93828, NM(161), SITE(146398))}; call(T4_93829, undefined, t231309, uint32_t(1)); }); Value skin3_93832 = ({ const Value t231310[] = {get(look7_93828, NM(133), SITE(146399))}; call(T4_93829, undefined, t231310, uint32_t(1)); }); Value was_93833 = G.Fk_4251;
(void)({ const Value t231311 = x_93818; invoke(t231311, NM(31), SITE(146400), nullptr, uint32_t(0)); });
(void)({ const Value t231313 = ({ const Value t231312 = TX(82); set(x_93818, NM(156), t231312, SITE(146401)); t231312; }); set(x_93818, NM(157), t231313, SITE(146402)); t231313; });
Value a2_93836 = undefined; Value b_93837 = undefined; Box* c2_93838 = box(undefined);
double w_93839 = (num(get(q2_93823, NM(80), SITE(146403))) * 0.12);
if (equal(how_93825, TX(1332))) {
{
Value h4_93850 = ({ const Value t231314 = self; invoke(t231314, NM(550), SITE(146404), nullptr, uint32_t(0)); });
(void)(a2_93836 = listed({Value((num(element(h4_93850, 0.0)) - 0.06)), Value((num(element(h4_93850, 1.0)) - 0.3))}));
(void)(b_93837 = listed({add(element(h4_93850, 0.0), Value(0.1)), ({ const Value t231315[] = {Value((num(element(h4_93850, 1.0)) - 0.34)), add(element(h4_93850, 1.0), Value(0.02)), s2_93824}; call(G.mix13_4204, undefined, t231315, uint32_t(3)); })}));
(void)(c2_93838->v = listed({add(add(element(h4_93850, 0.0), Value(0.12)), Value(w_93839)), ({ const Value t231316[] = {Value((num(element(h4_93850, 1.0)) - 0.3)), ({ Value t231317 = add(element(h4_93850, 1.0), Value(0.29)); add(t231317, get(q2_93823, NM(880), SITE(146405))); }), s2_93824}; call(G.mix13_4204, undefined, t231316, uint32_t(3)); })}));
}
} else {
{
Value v_93851 = ({ const Value t231318[] = {add(sx_93827, Value(0.22)), add(element(W8_93826, 0.0), Value(0.16)), Value((num(element(W8_93826, 2.0)) - 0.16))}; call(G.clamp18_4203, undefined, t231318, uint32_t(3)); }); Value low9_93852 = element(W8_93826, 1.0);
{
(void)({ const Value t231319 = x_93818; invoke(t231319, NM(31), SITE(146406), nullptr, uint32_t(0)); });
(void)({ const Value t231320 = x_93818; invoke(t231320, NM(159), SITE(146407), nullptr, uint32_t(0)); });
(void)({ const Value t231321 = x_93818; ({ const Value t231322[] = {f16038(Value((num(element(W8_93826, 0.0)) - 0.02)), ox_93819, k_93821), Value(f16039(add(element(W8_93826, 3.0), Value(0.02)), y_93820, k_93821)), Value(((({ Value t231323 = element(W8_93826, 2.0); (num(t231323) - num(element(W8_93826, 0.0))); }) + 0.04) * num(k_93821))), Value(({ double t231325 = (((num(element(W8_93826, 3.0)) - num(low9_93852)) + 0.04) * num(k_93821)); (t231325 * num(({ const Value t231324[] = {Value((num(s2_93824) * 1.6))}; call(G.clamp18_4203, undefined, t231324, uint32_t(1)); }))); }))}; invoke(t231321, NM(214), SITE(146408), t231322, uint32_t(4)); }); });
(void)({ const Value t231326 = x_93818; invoke(t231326, NM(290), SITE(146409), nullptr, uint32_t(0)); });
(void)({ const Value t231327 = x_93818; ({ const Value t231328[] = {ox_93819, y_93820}; invoke(t231327, NM(180), SITE(146410), t231328, uint32_t(2)); }); });
(void)({ const Value t231329 = x_93818; ({ const Value t231330[] = {Value((num(k_93821) / 100.0)), Value(((-num(k_93821)) / 100.0))}; invoke(t231329, NM(155), SITE(146411), t231330, uint32_t(2)); }); });
(void)({ const Value t231331 = TX(252); set(x_93818, NM(25), t231331, SITE(146412)); t231331; });
(void)({ const Value t231332 = x_93818; ({ const Value t231333[] = {element(W8_93826, 4.0)}; invoke(t231332, NM(161), SITE(146413), t231333, uint32_t(1)); }); });
(void)({ const Value t231334 = x_93818; invoke(t231334, NM(38), SITE(146414), nullptr, uint32_t(0)); });
}
(void)(a2_93836 = listed({Value((num(v_93851) - 0.2)), add(low9_93852, Value(0.07))}));
(void)(b_93837 = listed({add(v_93851, Value(0.02)), ({ const Value t231335[] = {Value((num(low9_93852) - 0.04)), add(low9_93852, Value(0.1)), s2_93824}; call(G.mix13_4204, undefined, t231335, uint32_t(3)); })}));
(void)(c2_93838->v = listed({add(add(v_93851, Value(0.07)), Value((w_93839 * 0.8))), ({ const Value t231336[] = {Value((num(low9_93852) - 0.02)), ({ Value t231337 = element(b_93837, 1.0); add(t231337, add(Value(0.27), get(q2_93823, NM(880), SITE(146415)))); }), s2_93824}; call(G.mix13_4204, undefined, t231336, uint32_t(3)); })}));
if (less(s2_93824, Value(1.0), 0)) {
{
(void)({ const Value t231338 = x_93818; invoke(t231338, NM(159), SITE(146416), nullptr, uint32_t(0)); });
(void)({ const Value t231339 = x_93818; ({ const Value t231340[] = {f16038(Value((num(element(W8_93826, 0.0)) - 1.0)), ox_93819, k_93821), Value(f16039(add(low9_93852, Value(3.0)), y_93820, k_93821)), Value((5.0 * num(k_93821))), Value((3.0 * num(k_93821)))}; invoke(t231339, NM(214), SITE(146417), t231340, uint32_t(4)); }); });
(void)({ const Value t231341 = x_93818; invoke(t231341, NM(290), SITE(146418), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.Fk_4251 = k_93821);
(void)({ Value t231342 = f16038(element(a2_93836, 0.0), ox_93819, k_93821); double t231343 = f16039(element(a2_93836, 1.0), y_93820, k_93821); Value t231344 = f16038(element(b_93837, 0.0), ox_93819, k_93821); double t231345 = f16039(element(b_93837, 1.0), y_93820, k_93821); Value t231346 = f16038(element(c2_93838->v, 0.0), ox_93819, k_93821); f4707(x_93818, 0.082, t231342, Value(t231343), t231344, Value(t231345), t231346, Value(f16039(element(c2_93838->v, 1.0), y_93820, k_93821)), line8_93830, cloth4_93831); });
double dx_93840 = ({ Value t231347 = element(c2_93838->v, 0.0); (num(t231347) - num(element(b_93837, 0.0))); }); double dy_93841 = ({ Value t231348 = element(c2_93838->v, 1.0); (num(t231348) - num(element(b_93837, 1.0))); }); double l_93842 = ({ const double t231349 = Jhypot(dx_93840, dy_93841); truthy(t231349) ? t231349 : 1.0; }); double ux_93843 = (dx_93840 / l_93842); double uy_93844 = (dy_93841 / l_93842); Value at14_93845 = Value(function(w16040, "at14", 2, {Value(reinterpret_cast<uint64_t>(c2_93838), 0), Value(ux_93843), Value(uy_93844), ox_93819, k_93821, y_93820}, 2));
(void)f16041((less(k_93821, Value(14.0), 0) ? 0.8 : 1.6), line8_93830, k_93821, x_93818, at14_93845, f3_93822);
(void)f16041(0.0, skin3_93832, k_93821, x_93818, at14_93845, f3_93822);
(void)(G.Fk_4251 = was_93833);
(void)({ const Value t231350 = x_93818; invoke(t231350, NM(38), SITE(146419), nullptr, uint32_t(0)); });
return undefined;
}
// one 139864
Value w16046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93865 = c[0]; Value v_93866 = c[1]; Value a2_93867 = c[2]; 
Value T4_93868 = get(self, NM(284), SITE(146436)); Value B12_93869 = get(a2_93867, NM(88), SITE(146437));
(void)({ const Value t231382 = (truthy(({ const Value t231381 = T4_93868; truthy(t231381) ? t231381 : get(self, NM(2547), SITE(146443)); })) ? ({ Obj* t231375 = object(3); copyInto(t231375, B12_93869); t231375->put(NM(48), ({ const Value t231376 = get(self, NM(2547), SITE(146438)); truthy(t231376) ? t231376 : get(B12_93869, NM(48), SITE(146439)); })); copyInto(t231375, (truthy(T4_93868) ? ({ const Value t231377 = global(NM(50), SITE(146440)); ({ const Value t231378[] = {({ const Value t231379 = listed({TX(657), TX(2492), TX(748), TX(13754), TX(13755), TX(4758)}); ({ const Value t231380[] = {Value(function(w16047, "", 1, {T4_93868, B12_93869}, 2))}; invoke(t231379, NM(16), SITE(146441), t231380, uint32_t(1)); }); })}; invoke(t231377, NM(1082), SITE(146442), t231378, uint32_t(1)); }); }) : Value(0.0))); Value{t231375}; }) : B12_93869); set(a2_93867, NM(91), t231382, SITE(146444)); t231382; });
Value X_93870 = ({ const Value t231383 = v_93866; ({ const Value t231384[] = {get(a2_93867, NM(7), SITE(146445))}; invoke(t231383, NM(83), SITE(146446), t231384, uint32_t(1)); }); }); Value k_93871 = get(v_93866, NM(135), SITE(146447)); double late3_93872 = ({ Value t231386 = get(a2_93867, NM(1136), SITE(146448)); (num(t231386) - num(({ const Value t231385 = get(a2_93867, NM(856), SITE(146449)); truthy(t231385) ? t231385 : Value(0.0); }))); });
if (((less(X_93870, Value((-40.0)), 0) || less(X_93870, add(get(v_93866, NM(4), SITE(146450)), Value(40.0)), 1)) || (late3_93872 < 0.0))) {
return undefined;
}
if (truthy(get(a2_93867, NM(3412), SITE(146451)))) {
(void)({ const Value t231388 = ({ const Value t231387[] = {Value((late3_93872 / num(get(a2_93867, NM(3412), SITE(146452)))))}; call(G.clamp18_4203, undefined, t231387, uint32_t(1)); }); set(a2_93867, NM(609), t231388, SITE(146453)); t231388; });
}
if (truthy(({ const Value t231391 = ({ const Value t231390 = get(a2_93867, NM(981), SITE(146454)); !truthy(t231390) ? t231390 : Value(({ Value t231389 = get(a2_93867, NM(1136), SITE(146455)); less(t231389, get(a2_93867, NM(981), SITE(146456)), 0); })); }); !truthy(t231391) ? t231391 : Value(!truthy(get(a2_93867, NM(2470), SITE(146457)))); }))) {
return undefined;
}
(void)({ const Value t231392 = x_93865; invoke(t231392, NM(31), SITE(146458), nullptr, uint32_t(0)); });
if (truthy(({ const Value t231394 = get(a2_93867, NM(981), SITE(146459)); !truthy(t231394) ? t231394 : Value(({ Value t231393 = get(a2_93867, NM(1136), SITE(146460)); less(t231393, get(a2_93867, NM(981), SITE(146461)), 0); })); }))) {
{
Value d_93874 = get(self, NM(861), SITE(146462)); Value ox_93875 = ({ const Value t231395 = v_93866; ({ const Value t231396[] = {get(self, NM(222), SITE(146463))}; invoke(t231395, NM(83), SITE(146464), t231396, uint32_t(1)); }); });
(void)({ const Value t231397 = x_93865; invoke(t231397, NM(159), SITE(146465), nullptr, uint32_t(0)); });
if (truthy(({ const Value t231398 = get(self, NM(851), SITE(146466)); !truthy(t231398) ? t231398 : get(a2_93867, NM(2470), SITE(146467)); }))) {
{
(void)({ const Value t231399 = self; ({ const Value t231400[] = {x_93865, ox_93875, get(v_93866, NM(8), SITE(146468)), k_93871}; invoke(t231399, NM(1081), SITE(146469), t231400, uint32_t(4)); }); });
if (({ Value t231401 = get(a2_93867, NM(1136), SITE(146470)); less(t231401, Value((num(get(a2_93867, NM(981), SITE(146471))) * 0.7)), 1); })) {
(void)({ const Value t231402 = x_93865; ({ const Value t231403[] = {add(ox_93875, Value((num(element(d_93874, 0.0)) * num(k_93871)))), Value(({ Value t231404 = get(v_93866, NM(8), SITE(146472)); (num(t231404) - (num(add(element(d_93874, 2.0), Value(0.02))) * num(k_93871))); })), Value((({ Value t231405 = element(d_93874, 1.0); (num(t231405) - num(element(d_93874, 0.0))); }) * num(k_93871))), Value((num(element(d_93874, 2.0)) * num(k_93871)))}; invoke(t231402, NM(214), SITE(146473), t231403, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t231406 = x_93865; ({ const Value t231407[] = {add(ox_93875, Value((num(element(d_93874, 0.0)) * num(k_93871)))), Value(({ Value t231408 = get(v_93866, NM(8), SITE(146474)); (num(t231408) - (num(element(d_93874, 3.0)) * num(k_93871))); })), Value((({ Value t231409 = element(d_93874, 1.0); (num(t231409) - num(element(d_93874, 0.0))); }) * num(k_93871))), Value((({ Value t231411 = element(d_93874, 3.0); (num(t231411) - num((({ Value t231410 = get(a2_93867, NM(1136), SITE(146475)); less(t231410, Value((num(get(a2_93867, NM(981), SITE(146476))) * 0.75)), 1); }) ? Value(0.0) : element(d_93874, 2.0)))); }) * num(k_93871)))}; invoke(t231406, NM(214), SITE(146477), t231407, uint32_t(4)); }); });
}
(void)({ const Value t231412 = x_93865; invoke(t231412, NM(290), SITE(146478), nullptr, uint32_t(0)); });
}
}
(void)f4710(x_93865, X_93870, get(v_93866, NM(8), SITE(146479)), k_93871, a2_93867);
(void)({ const Value t231413 = x_93865; invoke(t231413, NM(38), SITE(146480), nullptr, uint32_t(0)); });
return undefined;
}
// over_ 140447
Value w16081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_94132 = c[0]; Value L3_94133 = c[1]; 
Value m3_94134 = get(self, NM(235), SITE(147210)); Value C5_94135 = get(self, NM(128), SITE(147211)); double x12_94136 = (num(get(C5_94135, NM(58), SITE(147212))) / 2.0); double hc_94137 = (num(get(C5_94135, NM(182), SITE(147213))) * 0.42); double R22_94138 = (({ double t232264 = Jpow(num(get(C5_94135, NM(58), SITE(147214))), 2.0); (t232264 + Jpow(num(get(C5_94135, NM(182), SITE(147215))), 2.0)); }) / 12.0); Value box10_94139 = listed({listed({Value((-x12_94136)), Value(0.25)}), listed({get(C5_94135, NM(555), SITE(147216)), Value(0.0)}), listed({get(C5_94135, NM(359), SITE(147217)), Value(0.0)}), listed({Value(x12_94136), Value(0.3)}), listed({Value(((-x12_94136) * 0.72)), Value((num(get(C5_94135, NM(182), SITE(147218))) * 0.72))}), listed({Value(((-x12_94136) * 0.25)), get(C5_94135, NM(182), SITE(147219))}), listed({Value((x12_94136 * 0.2)), get(C5_94135, NM(182), SITE(147220))}), listed({Value((x12_94136 * 0.8)), Value((num(get(C5_94135, NM(182), SITE(147221))) * 0.62))})}); double S37_94140 = std::sin(num(get(m3_94134, NM(1730), SITE(147222)))); double K_94141 = std::cos(num(get(m3_94134, NM(1730), SITE(147223))));
double low9_94142 = 1000000000.0; double at14_94143 = 0.0;
for (Walk t232265(box10_94139); t232265.next();) { const Value t232266 = listOf(t232265.now()); Value a2_94147 = element(t232266, 0.0); Value b_94148 = element(t232266, 1.0);
{
double y_94149 = ({ double t232267 = (num(a2_94147) * S37_94140); (t232267 + (num(b_94148) * K_94141)); });
if ((y_94149 < low9_94142)) {
{
(void)(low9_94142 = y_94149);
(void)(at14_94143 = ({ double t232268 = (num(a2_94147) * K_94141); (t232268 - (num(b_94148) * S37_94140)); }));
}
}
}
}
double cx_94144 = ((-hc_94137) * S37_94140); double d_94145 = (cx_94144 - at14_94143); Value was_94146 = get(self, NM(188), SITE(147224));
(void)({ const double t232269 = (-low9_94142); set(self, NM(645), Value(t232269), SITE(147225)); t232269; });
(void)({ const Value t232270 = m3_94134; const Value t232272 = get(t232270, NM(3493), SITE(147226)); const Value t232273 = add(t232272, Value(((((-G.G14_4284) * d_94145) / ((R22_94138 + (d_94145 * d_94145)) + ((hc_94137 * hc_94137) * 0.5))) * num(h4_94132)))); set(t232270, NM(3493), t232273, SITE(147227)); t232273; });
if ((!truthy(get(self, NM(764), SITE(147228))) && less(get(m3_94134, NM(1730), SITE(147229)), Value(1.35), 0))) {
(void)({ const Value t232274 = m3_94134; const Value t232276 = get(t232274, NM(3493), SITE(147230)); const Value t232277 = add(t232276, Value((6.5 * num(h4_94132)))); set(t232274, NM(3493), t232277, SITE(147231)); t232277; });
}
if ((!equal(was_94146, ({ 0.0; undefined; })) && (std::fabs((at14_94143 - num(was_94146))) > 0.5))) {
{
(void)({ const Value t232278 = m3_94134; const Value t232280 = get(t232278, NM(3493), SITE(147232)); const double t232281 = (num(t232280) * 0.52); set(t232278, NM(3493), Value(t232281), SITE(147233)); t232281; });
if (less(get(m3_94134, NM(1730), SITE(147234)), Value(1.2), 1)) {
{
(void)({ const double t232282 = 1.0; set(self, NM(764), Value(t232282), SITE(147235)); t232282; });
{ double i_94150 = 0.0;
for (; (i_94150 < 6.0); (i_94150 = (i_94150 + 1.0))) {
(void)({ const Value t232284 = L3_94133; ({ const Value t232285[] = {Value(5.0), ({ Value t232286 = get(m3_94134, NM(7), SITE(147236)); add(t232286, Value(at14_94143)); }), Value(0.05), Value((num(get(m3_94134, NM(2648), SITE(147237))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t232284, NM(795), SITE(147238), t232285, uint32_t(7)); }); });
} }
{ double i_94151 = 0.0;
for (; (i_94151 < 5.0); (i_94151 = (i_94151 + 1.0))) {
(void)({ const Value t232288 = L3_94133; ({ const Value t232289[] = {((i_94151 < 3.0) ? get(G.BIT_3472, NM(3156), SITE(147239)) : get(G.BIT_3472, NM(266), SITE(147240))), ({ Value t232290 = get(m3_94134, NM(7), SITE(147241)); add(t232290, Value(at14_94143)); }), Value(0.3), Value(({ Value t232292 = get(m3_94134, NM(2648), SITE(147242)); (num(t232292) * (0.4 + (0.5 * num(({ const Value t232291[] = {Value(i_94151)}; call(G.rand_4285, undefined, t232291, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t232293[] = {Value((i_94151 + 3.0))}; call(G.rand_4285, undefined, t232293, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t232294[] = {Value(i_94151)}; call(G.rand_4285, undefined, t232294, uint32_t(1)); }))))), Value(0.04)}; invoke(t232288, NM(3159), SITE(147243), t232289, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t232295 = at14_94143; set(self, NM(188), Value(t232295), SITE(147244)); t232295; });
(void)({ const Value t232296 = m3_94134; const Value t232298 = get(t232296, NM(1730), SITE(147245)); const Value t232299 = add(t232298, Value((num(get(m3_94134, NM(3493), SITE(147246))) * num(h4_94132)))); set(t232296, NM(1730), t232299, SITE(147247)); t232299; });
(void)({ const Value t232300 = m3_94134; const Value t232302 = get(t232300, NM(3493), SITE(147248)); const double t232303 = (num(t232302) * (1.0 - (0.6 * num(h4_94132)))); set(t232300, NM(3493), Value(t232303), SITE(147249)); t232303; });
(void)({ const double t232306 = Jmax(0.0, ({ Value t232305 = get(m3_94134, NM(2648), SITE(147250)); (num(t232305) - (({ double t232304 = (truthy(get(self, NM(764), SITE(147251))) ? 0.42 : 0.05); (t232304 * G.G14_4284); }) * num(h4_94132))); })); set(m3_94134, NM(2648), Value(t232306), SITE(147252)); t232306; });
(void)({ const Value t232307 = m3_94134; const Value t232309 = get(t232307, NM(7), SITE(147253)); const Value t232310 = add(t232309, Value((num(get(m3_94134, NM(2648), SITE(147254))) * num(h4_94132)))); set(t232307, NM(7), t232310, SITE(147255)); t232310; });
return undefined;
}
// function 140763
Value w16104(const Call& c) { Globals& G = *now_; (void)c;     Value v_94436 = c[0]; 
return ({ const Value t232832[] = {add(v_94436, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp19_4279, undefined, t232832, uint32_t(3)); });
}
// warm13 140897
Value w16108(const Call& c) { Globals& G = *now_; (void)c;     Value worker_94440 = c[0]; 
(void)({ const Value t232837 = G.GL2_4052; invoke(t232837, NM(508), SITE(147700), nullptr, uint32_t(0)); });
if (truthy(worker_94440)) {
(void)call(G.warm12_3995, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// broken 141258
Value w16163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94608 = c[0]; Value rival_94609 = c[1]; Value dt_94610 = c[2]; Value s2_94611 = c[3]; 
Value sc_94612 = get(self, NM(1988), SITE(148291)); Value a2_94613 = ({ Value t233352 = G.ART_1313; element(t233352, get(self, NM(56), SITE(148292))); }); Value g_94614 = get(sc_94612, NM(3158), SITE(148293)); Value W8_94615 = ({ const Value t233354 = self; Value t233353 = get(t233354, NM(1439), SITE(148294)); if (!truthy(t233353)) { t233353 = construct(get(self, NM(3522), SITE(148296)), nullptr, uint32_t(0)); set(t233354, NM(1439), t233353, SITE(148295)); } t233353; }); Value l_94616 = Value(array());
if (truthy(({ const Value t233355 = get(sc_94612, NM(422), SITE(148297)); !truthy(t233355) ? t233355 : g_94614; }))) {
{
Value coat3_94627 = get(({ const Value t233356[] = {get(self, NM(56), SITE(148298))}; call(G.worn_1266, undefined, t233356, uint32_t(1)); }), NM(128), SITE(148299)); Value k_94628 = add(add(get(self, NM(56), SITE(148300)), TX(488)), coat3_94627);
if (!equal(({ Value t233358; t233358 = ({ const Value t233359 = get(W8_94615, NM(128), SITE(148301)); if (t233359.none()) goto L233357; get(t233359, NM(49), SITE(148302)); }); L233357: t233358; }), k_94628)) {
(void)({ const Value t233360 = W8_94615; ({ const Value t233361[] = {({ Obj* t233362 = object(2); copyInto(t233362, ({ Value t233363 = get(self, NM(56), SITE(148303)); Value t233364 = get(sc_94612, NM(56), SITE(148304)); f16164(t233363, t233364, get(sc_94612, NM(395), SITE(148305)), coat3_94627, k_94628); })); t233362->put(NM(1915), Value(({ Value t233366 = get(get(sc_94612, NM(128), SITE(148306)), NM(1915), SITE(148307)); (num(t233366) - (num(({ Value t233365 = get(g_94614, NM(532), SITE(148308)); add(t233365, get(g_94614, NM(534), SITE(148309))); })) / 2.0)); }))); Value{t233362}; })}; invoke(t233360, NM(930), SITE(148310), t233361, uint32_t(1)); }); });
}
(void)({ const Value t233367 = W8_94615; ({ const Value t233368[] = {sc_94612, Value(({ Value t233373 = ({ Value t233370 = get(sc_94612, NM(222), SITE(148311)); add(t233370, Value((num(({ Value t233369 = get(g_94614, NM(532), SITE(148312)); add(t233369, get(g_94614, NM(534), SITE(148313))); })) / 2.0))); }); (num(t233373) - ({ Value t233372 = ({ const Value t233371 = get(t_94608, NM(1754), SITE(148314)); truthy(t233371) ? t233371 : Value(0.0); }); (num(t233372) - (num(lengthOf(a2_94613, SITE(148315))) / 2.0)); })); })), dt_94610}; invoke(t233367, NM(2468), SITE(148316), t233368, uint32_t(3)); }); });
(void)({ const Value t233374 = l_94616; ({ const Value t233375[] = {listed({W8_94615, made(SHAPE(2237), {s2_94611, Value(0.0)})})}; invoke(t233374, NM(2), SITE(148317), t233375, uint32_t(1)); }); });
}
}
Value V3_94618 = ({ const Value t233377 = self; Value t233376 = get(t233377, NM(3524), SITE(148318)); if (!truthy(t233376)) { t233376 = construct(get(self, NM(3522), SITE(148320)), nullptr, uint32_t(0)); set(t233377, NM(3524), t233376, SITE(148319)); } t233376; });
if (truthy(({ const Value t233381 = ({ const Value t233379 = rival_94609; !truthy(t233379) ? t233379 : Value(({ Value t233378 = get(rival_94609, NM(1930), SITE(148321)); !equal(t233378, ({ 0.0; undefined; })); })); }); !truthy(t233381) ? t233381 : Value(({ Value t233380 = get(rival_94609, NM(1754), SITE(148322)); less(t233380, get(rival_94609, NM(1930), SITE(148323)), 3); })); }))) {
{
Value i_94629 = get(rival_94609, NM(56), SITE(148324)); Value A3_94630 = element(G.ART_1313, i_94629); Value k_94631 = add(i_94629, get(rival_94609, NM(64), SITE(148325)));
if (!equal(({ Value t233383; t233383 = ({ const Value t233384 = get(V3_94618, NM(128), SITE(148326)); if (t233384.none()) goto L233382; get(t233384, NM(49), SITE(148327)); }); L233382: t233383; }), k_94631)) {
(void)({ const Value t233385 = V3_94618; ({ const Value t233386[] = {({ Obj* t233387 = object(2); copyInto(t233387, ({ Value t233391 = (equal(i_94629, Value(5.0)) ? TX(8798) : (less(lengthOf(A3_94630, SITE(148328)), Value(2.6), 0) ? TX(1226) : TX(2525))); f16164(i_94629, t233391, Value(2000.0), ({ Value t233389; t233389 = ({ const Value t233390 = get(rival_94609, NM(1021), SITE(148329)); if (t233390.none()) goto L233388; get(t233390, NM(128), SITE(148330)); }); L233388: t233389; }), k_94631); })); t233387->put(NM(1915), Value((num(lengthOf(A3_94630, SITE(148331))) * 0.22))); Value{t233387}; })}; invoke(t233385, NM(930), SITE(148332), t233386, uint32_t(1)); }); });
}
Value v_94632 = ({ const Value t233395 = ({ Value t233393; t233393 = ({ const Value t233394 = get(self, NM(3525), SITE(148333)); if (t233394.none()) goto L233392; get(t233394, NM(167), SITE(148334)); }); L233392: t233393; }); truthy(t233395) ? t233395 : Value(0.0); });
if (!truthy(get(V3_94618, NM(101), SITE(148335)))) {
{
(void)({ const Value t233396 = V3_94618; ({ const Value t233397[] = {made(SHAPE(2238), {TX(1110), Value(Jmax(20.0, (num(v_94632) * 3.6))), add(i_94629, Value(1.0))})}; invoke(t233396, NM(932), SITE(148336), t233397, uint32_t(1)); }); });
(void)({ const double t233399 = ({ Value t233398 = get(rival_94609, NM(1754), SITE(148337)); (num(t233398) - (num(lengthOf(A3_94630, SITE(148338))) / 2.0)); }); set(V3_94618, NM(100), Value(t233399), SITE(148339)); t233399; });
}
}
(void)({ const Value t233400 = V3_94618; ({ const Value t233401[] = {Value(({ double t233403 = ({ Value t233402 = get(rival_94609, NM(1754), SITE(148340)); (num(t233402) - (num(lengthOf(A3_94630, SITE(148341))) / 2.0)); }); (t233403 - num(get(V3_94618, NM(100), SITE(148342)))); })), v_94632}; invoke(t233400, NM(480), SITE(148343), t233401, uint32_t(2)); }); });
(void)({ const Value t233404 = V3_94618; ({ const Value t233405[] = {dt_94610}; invoke(t233404, NM(397), SITE(148344), t233405, uint32_t(1)); }); });
(void)({ const Value t233406 = V3_94618; set(rival_94609, NM(1439), t233406, SITE(148345)); t233406; });
(void)({ const Value t233407 = l_94616; ({ const Value t233408[] = {listed({V3_94618, made(SHAPE(2237), {add(s2_94611, get(V3_94618, NM(100), SITE(148346))), Value((-3.7))})})}; invoke(t233407, NM(2), SITE(148347), t233408, uint32_t(1)); }); });
}
} else {
if (truthy(get(V3_94618, NM(101), SITE(148348)))) {
(void)({ const Value t233409 = V3_94618; invoke(t233409, NM(178), SITE(148349), nullptr, uint32_t(0)); });
}
}
return l_94616;
}
// tree 141707
Value w16188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94846 = c[0]; Value l_94847 = c[1]; Value r_94848 = c[2]; Value y_94849 = c[3]; Value H6_94850 = c[4]; Value t_94851 = c[5]; Value rival_94852 = c[6]; Value pos_94853 = c[7]; Value w_94854 = c[8]; Value h4_94855 = c[9]; 
if (truthy(({ const Value t234261 = get(self, NM(1474), SITE(149177)); !truthy(t234261) ? t234261 : ({ const Value t234259 = get(get(global(NM(5), SITE(149178)), NM(6), SITE(149179)), NM(18), SITE(149180)); ({ const Value t234260[] = {TX(4824)}; invoke(t234259, NM(2346), SITE(149181), t234260, uint32_t(1)); }); }); }))) {
(void)(H6_94850 = Value(({ Value t234266 = H6_94850; Value t234267 = (truthy(({ const bool t234263 = less(w_94854, h4_94855, 1); t234263 ? Value(t234263) : get(({ const Value t234262 = self; invoke(t234262, NM(268), SITE(149182), nullptr, uint32_t(0)); }), NM(1971), SITE(149183)); })) ? H6_94850 : Value(136.0)); Jmin(Jmin(num(t234266), num(t234267)), Jmax(88.0, ((num(({ const Value t234264 = get(self, NM(1474), SITE(149184)); ({ const Value t234265[] = {Value((num(r_94848) - (num(H6_94850) * 0.37))), r_94848}; invoke(t234264, NM(2286), SITE(149185), t234265, uint32_t(2)); }); })) - num(y_94849)) - 5.0))); })));
}
{
Value o_94860 = get(({ const Value t234268 = self; invoke(t234268, NM(268), SITE(149186), nullptr, uint32_t(0)); }), NM(479), SITE(149187));
if (less(o_94860, Value(0.0), 1)) {
(void)(H6_94850 = Value(({ Value t234269 = H6_94850; Jmin(num(t234269), Jmax(88.0, ((num(o_94860) - num(y_94849)) - 8.0))); })));
}
}
(void)({ const Value t234270 = listed({Value((num(r_94848) - (num(H6_94850) * 0.37))), y_94849, r_94848, add(y_94849, H6_94850)}); set(self, NM(2299), t234270, SITE(149188)); t234270; });
double W8_94856 = Jround((num(H6_94850) * 0.37)); bool up6_94857 = (equal(get(t_94851, NM(1755), SITE(149189)), Value(0.0)) && ({ Value t234271 = get(t_94851, NM(2396), SITE(149190)); !equal(t234271, ({ 0.0; undefined; })); })); double L3_94858 = ({ double t234279 = (num(r_94848) - W8_94856); Value t234280 = H6_94850; f4113(x_94846, t234279, y_94849, t234280, made(SHAPE(2253), {({ const Value t234272[] = {pos_94853, get(t_94851, NM(1755), SITE(149191)), get(t_94851, NM(1753), SITE(149192))}; call(G.beams2_3449, undefined, t234272, uint32_t(3)); }), (truthy(rival_94852) ? ({ const Value t234273[] = {get(rival_94852, NM(1754), SITE(149193)), get(t_94851, NM(1755), SITE(149194))}; call(G.beams2_3449, undefined, t234273, uint32_t(2)); }) : null), ({ const Value t234274 = get(t_94851, NM(261), SITE(149195)); truthy(t234274) ? t234274 : Value(0.0); }), get(self, NM(1737), SITE(149196)), Value((up6_94857 && !truthy(({ const bool t234278 = (equal(get(self, NM(1451), SITE(149197)), Value(2.0)) && !truthy(get(({ const Value t234275 = self; invoke(t234275, NM(268), SITE(149198), nullptr, uint32_t(0)); }), NM(299), SITE(149199)))); !t234278 ? Value(t234278) : ({ const Value t234276 = get(get(global(NM(5), SITE(149200)), NM(6), SITE(149201)), NM(18), SITE(149202)); ({ const Value t234277[] = {TX(4824)}; invoke(t234276, NM(2346), SITE(149203), t234277, uint32_t(1)); }); }); }))))})); });
(void)({ L3_94858; undefined; });
double slim4_94859 = (truthy(({ const bool t234282 = !truthy(get(({ const Value t234281 = self; invoke(t234281, NM(268), SITE(149204), nullptr, uint32_t(0)); }), NM(299), SITE(149205))); !t234282 ? Value(t234282) : get(self, NM(1700), SITE(149206)); })) ? 22.0 : 0.0);
if ((up6_94857 && equal(get(self, NM(1451), SITE(149207)), Value(2.0)))) {
(void)({ double t234288 = (num(add(l_94847, Value(142.0))) - slim4_94859); f4117(x_94846, t234288, ({ Value t234287 = add(y_94849, Value(24.0)); add(t234287, Value((truthy(({ const Value t234286 = get(({ const Value t234283 = self; invoke(t234283, NM(268), SITE(149208), nullptr, uint32_t(0)); }), NM(1971), SITE(149209)); !truthy(t234286) ? t234286 : ({ const Value t234285 = get(self, NM(1700), SITE(149210)); truthy(t234285) ? t234285 : Value(!truthy(get(({ const Value t234284 = self; invoke(t234284, NM(268), SITE(149211), nullptr, uint32_t(0)); }), NM(479), SITE(149212)))); }); })) ? 58.0 : (less(w_94854, h4_94855, 1) ? 9.0 : 0.0)))); }), (132.0 - slim4_94859), pos_94853); });
}
return undefined;
}
// maybe 143241
Value w16347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95230 = c[0]; Value pri_95231 = c[1]; Value g_95232 = c[2]; Value o_95233 = c[3]; 
if (({ Value t235808 = ({ const Value t235805 = self; invoke(t235805, NM(1269), SITE(150691), nullptr, uint32_t(0)); }); less(t235808, Value((1.0 - ({ double t235807 = (1.0 - num(({ const Value t235806[] = {p_95230, Value(0.0), Value(0.98)}; call(G.lim2_4380, undefined, t235806, uint32_t(3)); }))); Jpow(t235807, (2.0 * num(get(self, NM(3578), SITE(150692))))); }))), 0); })) {
return ({ const Value t235809 = self; ({ const Value t235810[] = {pri_95231, g_95232, o_95233}; invoke(t235809, NM(890), SITE(150693), t235810, uint32_t(3)); }); });
}
return undefined;
}
// decode 143499
Value w16393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95379 = c[0]; 
return ({ const Value t236314 = ({ const Value t236312 = ({ const Value t236310 = self; ({ const Value t236311[] = {id_95379}; invoke(t236310, NM(1208), SITE(151182), t236311, uint32_t(1)); }); }); ({ const Value t236313[] = {Value(function(w16394, "", 1, {self}, 2))}; invoke(t236312, NM(1219), SITE(151183), t236313, uint32_t(1)); }); }); ({ const Value t236315[] = {Value(function(w16396, "", 0, {}, 2))}; invoke(t236314, NM(2596), SITE(151184), t236315, uint32_t(1)); }); });
}
// function 143679
Value w16417(const Call& c) { (void)c;     Value e_95455 = c[0]; 
return Value(({ double t236588 = ({ double t236587 = ({ Value t236584 = ({ const Value t236580 = e_95455; ({ const Value t236581[] = {TX(1854), TX(1799), TX(52), TX(14000)}; invoke(t236580, NM(53), SITE(151446), t236581, uint32_t(4)); }); }); (num(t236584) * ({ double t236583 = ({ double t236582 = (num(get(e_95455, NM(3663), SITE(151447))) * 1.5); (t236582 + (num(get(e_95455, NM(3664), SITE(151448))) * 2.0)); }); (t236583 + (0.22 * num(get(e_95455, NM(263), SITE(151449))))); })); }); (t236587 * (0.25 + (0.75 * num(({ const Value t236585 = e_95455; ({ const Value t236586[] = {Value(248.0), Value(180.0)}; invoke(t236585, NM(395), SITE(151450), t236586, uint32_t(2)); }); }))))); }); (t236588 * double(less(get(e_95455, NM(182), SITE(151451)), Value(1900.0), 0))); }));
}
// function 143861
Value w16587(const Call& c) { (void)c;     Value e_95625 = c[0]; 
return Value((equal(get(e_95625, NM(419), SITE(152059)), TX(2107)) ? 1.0 : (equal(get(e_95625, NM(419), SITE(152058)), TX(181)) ? 0.7 : 0.0)));
}
// run6 143884
Value w16611(const Call& c) { (void)c;     Value a2_95651 = c[0]; Value b_95652 = c[1]; 
return Value(function(w16612, "", 1, {a2_95651, b_95652}, 2));
}
// function 143986
Value w16654(const Call& c) { (void)c;     Value e_95700 = c[0]; 
return Value((({ Value t238166 = ({ const Value t238162 = e_95700; ({ const Value t238163[] = {TX(155)}; invoke(t238162, NM(53), SITE(152192), t238163, uint32_t(1)); }); }); (num(t238166) * num(add(({ const Value t238164 = e_95700; ({ const Value t238165[] = {Value((-7.0)), Value((-2.0))}; invoke(t238164, NM(377), SITE(152193), t238165, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 144024
Value w16689(const Call& c) { (void)c;     Value e_95735 = c[0]; 
return Value(({ double t238432 = ({ double t238431 = ({ Value t238428 = ({ const Value t238424 = e_95735; ({ const Value t238425[] = {TX(88), TX(7992), TX(1799), TX(182), TX(1903), TX(1746), TX(52)}; invoke(t238424, NM(53), SITE(152337), t238425, uint32_t(7)); }); }); (num(t238428) * (truthy(({ const Value t238426 = e_95735; ({ const Value t238427[] = {TX(1743)}; invoke(t238426, NM(53), SITE(152338), t238427, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238431 * num(({ const Value t238429 = e_95735; ({ const Value t238430[] = {Value((-3.0)), Value(2.0)}; invoke(t238429, NM(377), SITE(152339), t238430, uint32_t(2)); }); }))); }); (t238432 * (truthy(get(e_95735, NM(3092), SITE(152340))) ? 0.5 : 1.4)); }));
}
// function 144354
Value w16813(const Call& c) { (void)c;     Value k_95943 = c[0]; 
return ({ const Value t239556 = k_95943; ({ const Value t239557[] = {regex(TX(14064), ""), TX(2)}; invoke(t239556, NM(1536), SITE(153136), t239557, uint32_t(2)); }); });
}
// function 144559
Value w16844(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_96065 = c[0]; 
return Value((equal(get(i_96065, NM(85), SITE(153505)), TX(2388)) && (({ double t239935 = ({ Value t239934 = get(i_96065, NM(77), SITE(153506)); (num(t239934) - num(get(self, NM(1754), SITE(153507)))); }); Jhypot(t239935, num(get(i_96065, NM(108), SITE(153508)))); }) < 1500.0)));
}
// function 144697
Value w16854(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t240173 = listOf(c[0]); Value k_96117 = element(t240173, 0.0); 
return lengthOf(({ const Value t240174 = self; ({ const Value t240175[] = {k_96117}; invoke(t240174, NM(3692), SITE(153732), t240175, uint32_t(1)); }); }), SITE(153733));
}
// function 144865
Value w16877(const Call& c) { (void)c;     Value r_96180 = c[0]; 
return ({ const Value t240379 = r_96180; invoke(t240379, NM(1216), SITE(153943), nullptr, uint32_t(0)); });
}
// say5 146705
Value f17127(Value s3_97066) { 
return made(SHAPE(2373), {s3_97066});
}
// marta 146825
Value w17135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97102 = c[0]; 
const Value t243409 = get(self, NM(167), SITE(156754)); needObject(t243409); Value k_97103 = get(t243409, NM(135), SITE(156755)); Value X_97104 = get(t243409, NM(83), SITE(156756)); Value g_97105 = get(get(self, NM(167), SITE(156757)), NM(8), SITE(156758)); Value m3_97106 = get(self, NM(1658), SITE(156759)); bool home2_97107 = (!truthy(lengthOf(get(m3_97106, NM(554), SITE(156760)), SITE(156761))) && !truthy(get(m3_97106, NM(80), SITE(156762)))); Value a2_97108 = ({ const Value t243410[] = {get(m3_97106, NM(7), SITE(156763))}; call(X_97104, undefined, t243410, uint32_t(1)); }); double y_97109 = (num(g_97105) - (truthy(get(m3_97106, NM(2470), SITE(156764))) ? 0.0 : (0.03 * num(k_97103)))); bool pad3_97110 = (equal(get(m3_97106, NM(113), SITE(156765)), TX(93)) && home2_97107); bool on13_97111 = less(get(self, NM(3682), SITE(156766)), Value(0.0), 1);
(void)({ double t243411 = (0.3 * num(k_97103)); double t243412 = Jmax(2.0, (0.06 * num(k_97103))); f1760(x_97102, a2_97108, Value(y_97109), Value(t243411), Value(t243412), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t243415 = (num(k_97103) * 0.98); f523(x_97102, a2_97108, Value(y_97109), Value(t243415), ({ Obj* t243413 = object(8); t243413->put(NM(113), (pad3_97110 ? TX(61) : (equal(get(m3_97106, NM(113), SITE(156768)), TX(3906)) ? TX(470) : get(m3_97106, NM(113), SITE(156767))))); t243413->put(NM(114), (truthy(lengthOf(get(m3_97106, NM(554), SITE(156770)), SITE(156771))) ? ({ const Value t243414 = get(m3_97106, NM(114), SITE(156769)); truthy(t243414) ? t243414 : Value((-1.0)); }) : Value((-1.0)))); t243413->put(NM(123), get(self, NM(123), SITE(156772))); t243413->put(NM(122), get(self, NM(123), SITE(156773))); copyInto(t243413, G.MARTA_4474); t243413->put(NM(669), Value((on13_97111 ? 2.0 : 1.0))); copyInto(t243413, (truthy(get(m3_97106, NM(80), SITE(156775))) ? made(SHAPE(2376), {get(m3_97106, NM(397), SITE(156774))}) : Value(0.0))); copyInto(t243413, (truthy(get(m3_97106, NM(57), SITE(156780))) ? made(SHAPE(107), {get(m3_97106, NM(57), SITE(156776)), (equal(get(m3_97106, NM(57), SITE(156777)), TX(4315)) ? TX(420) : TX(366))}) : (pad3_97110 ? made(SHAPE(2377), {TX(4315), TX(420), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_97106, NM(113), SITE(156779)), TX(3906)) ? made(SHAPE(1001), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_97106, NM(113), SITE(156778)), TX(621)) ? made(SHAPE(107), {TX(623), TX(2626)}) : Value(0.0)))))); Value{t243413}; })); });
return undefined;
}
// steer 149526
Value w17389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_98463 = c[0]; 
if (truthy(get(self, NM(2404), SITE(160205)))) {
(void)(side7_98463 = Value((-num(side7_98463))));
}
if (truthy(({ const bool t247255 = !truthy(get(self, NM(119), SITE(160206))); t247255 ? Value(t247255) : get(self, NM(2823), SITE(160207)); }))) {
return Value(false);
}
Value T4_98464 = get(({ const Value t247256[] = {get(self, NM(119), SITE(160208))}; call(G.liveOf_1737, undefined, t247256, uint32_t(1)); }), NM(586), SITE(160209)); Value H6_98465 = get(T4_98464, NM(552), SITE(160210)); Value D9_98466 = get(self, NM(883), SITE(160211)); Value hand7_98467 = ({ const Value t247259 = get(H6_98465, NM(101), SITE(160212)); !truthy(t247259) ? t247259 : ({ const Value t247258 = ({ const Value t247257 = get(self, NM(1700), SITE(160213)); !truthy(t247257) ? t247257 : get(self, NM(1474), SITE(160214)); }); truthy(t247258) ? t247258 : get(T4_98464, NM(1734), SITE(160215)); }); }); Value over21_98468 = (truthy(hand7_98467) ? Value(less(get(H6_98465, NM(519), SITE(160216)), Value(0.5), 1)) : ({ const Value t247260 = self; invoke(t247260, NM(1278), SITE(160217), nullptr, uint32_t(0)); }));
Value q2_98469 = ({ const Value t247261[] = {D9_98466, side7_98463, over21_98468, hand7_98467}; call(G.wish_4494, undefined, t247261, uint32_t(4)); });
if (!equal(q2_98469, null)) {
{
if (truthy(q2_98469)) {
(void)({ const bool t247262 = true; set(self, NM(2380), Value(t247262), SITE(160218)); t247262; });
}
return q2_98469;
}
}
return ({ const Value t247263 = T4_98464; ({ const Value t247264[] = {side7_98463}; invoke(t247263, NM(517), SITE(160219), t247264, uint32_t(1)); }); });
}
// monthOf 150965
Value w17534(const Call& c) { Globals& G = *now_; (void)c;     Value week2_99034 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t249185[] = {week2_99034}; call(G.yearDay_4562, undefined, t249185, uint32_t(1)); })) - 1.0) / 30.44))));
}
// tease 151716
Value w17619(const Call& c) { (void)c;      
return TX(14635);
}
// log 152113
Value w17732(const Call& c) { (void)c;      
return TX(15110);
}
// function 152971
Value w17914(const Call& c) { (void)c;   const Value dist_99495 = c.fn->held_()[0];  Value l2_99501 = c[0]; 
return Value(equal(get(l2_99501, NM(217), SITE(162857)), dist_99495));
}
// useLands 153365
Value w17988(const Call& c) { Globals& G = *now_; (void)c;     Value l_99614 = c[0]; Value now4_99615 = c[1]; 
Value k_99616 = ({ const Value t249931 = ({ Arr* t249926 = array(1); spread(t249926, ({ const Value t249927[] = {({ const Value t249929 = ({ const Value t249928 = l_99614; truthy(t249928) ? t249928 : Value(array()); }); ({ const Value t249930[] = {G.landOf3_4746}; invoke(t249929, NM(16), SITE(163031), t249930, uint32_t(1)); }); })}; construct(global(NM(454), SITE(163032)), t249927, uint32_t(1)); })); Value{t249926}; }); ({ const Value t249932[] = {Value(function(w17989, "", 1, {}, 2))}; invoke(t249931, NM(52), SITE(163033), t249932, uint32_t(1)); }); });
if (truthy(lengthOf(k_99616, SITE(163034)))) {
(void)(G.lands2_4770 = k_99616);
}
(void)(G.here_4771 = ({ const Value t249933[] = {now4_99615}; call(G.landOf3_4746, undefined, t249933, uint32_t(1)); }));
return undefined;
}
// text 153522
Value w18021(const Call& c) { Globals& G = *now_; (void)c;     Value r_99657 = c[0]; 
return glue({({ const Value t249980[] = {({ const Value t249981[] = {r_99657}; call(G.he_4671, undefined, t249981, uint32_t(1)); })}; call(G.cap3_4673, undefined, t249980, uint32_t(1)); }), TX(15389), ({ const Value t249982[] = {r_99657}; call(G.he_4671, undefined, t249982, uint32_t(1)); }), TX(15390)});
}
// inspect 153692
Value w18100(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99726 = c[0]; Value id_99727 = c[1]; Value who4_99728 = c[2]; 
(void)({ const Value t250125[] = {s2_99726}; call(G.free2_4787, undefined, t250125, uint32_t(1)); });
Value l_99729 = ({ const Value t250126 = get(s2_99726, NM(1729), SITE(163193)); ({ const Value t250127[] = {Value(function(w18101, "", 1, {id_99727}, 2))}; invoke(t250126, NM(355), SITE(163194), t250127, uint32_t(1)); }); }); double p_99730 = (equal(who4_99728, TX(2884)) ? 50.0 : 140.0);
(void)({ const Value t250128[] = {({ const Value t250129 = l_99729; !truthy(t250129) ? t250129 : Value(!truthy(get(l_99729, NM(2080), SITE(163195)))); }), TX(15430)}; call(G.need2_4786, undefined, t250128, uint32_t(2)); });
(void)({ const Value t250130[] = {s2_99726, Value(p_99730)}; call(G.cash_4789, undefined, t250130, uint32_t(2)); });
(void)f4979(s2_99726, Value((-p_99730)), TX(2931));
Value found2_99731 = Value(array()); Value wrong_99732 = get(element(G.HANDS_4644, who4_99728), NM(2760), SITE(163196));
for (Walk t250131(get(get(l_99729, NM(930), SITE(163197)), NM(1911), SITE(163198))); t250131.next();) { Value x_99734 = t250131.now();
if (!truthy(({ const Value t250132[] = {s2_99726, wrong_99732}; call(G.hit_4606, undefined, t250132, uint32_t(2)); }))) {
{
(void)({ const bool t250133 = true; set(x_99734, NM(1876), Value(t250133), SITE(163199)); t250133; });
(void)({ const Value t250134 = found2_99731; ({ const Value t250135[] = {get(x_99734, NM(181), SITE(163200))}; invoke(t250134, NM(2), SITE(163201), t250135, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t250137 = equal(who4_99728, TX(2884)); !t250137 ? Value(t250137) : ({ const Value t250136[] = {s2_99726, Value(0.15)}; call(G.hit_4606, undefined, t250136, uint32_t(2)); }); }))) {
(void)({ const Value t250139 = ({ const Value t250138[] = {s2_99726, listed({TX(3026), TX(2778), TX(2755)})}; call(G.pick4_4604, undefined, t250138, uint32_t(2)); }); set(l_99729, NM(982), t250139, SITE(163202)); t250139; });
}
(void)({ const Value t250152 = made(SHAPE(2473), {who4_99728, found2_99731, Value(Jround(num(({ const Value t250140[] = {({ Value t250143 = get(get(l_99729, NM(930), SITE(163203)), NM(1839), SITE(163204)); add(t250143, Value(({ double t250142 = (equal(who4_99728, TX(2884)) ? 10.0 : 2.0); (t250142 * num(({ const Value t250141[] = {s2_99726}; call(G.bell4_4603, undefined, t250141, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4595, undefined, t250140, uint32_t(3)); })))), Value(Jround(num(({ const Value t250144[] = {({ Value t250147 = get(get(l_99729, NM(930), SITE(163205)), NM(1846), SITE(163206)); add(t250147, Value(({ double t250146 = (equal(who4_99728, TX(2884)) ? 10.0 : 2.0); (t250146 * num(({ const Value t250145[] = {s2_99726}; call(G.bell4_4603, undefined, t250145, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4595, undefined, t250144, uint32_t(3)); })))), Value(Jround(num(({ const Value t250148[] = {({ Value t250151 = get(get(l_99729, NM(930), SITE(163207)), NM(1918), SITE(163208)); add(t250151, Value(({ double t250150 = (equal(who4_99728, TX(2884)) ? 8.0 : 2.0); (t250150 * num(({ const Value t250149[] = {s2_99726}; call(G.bell4_4603, undefined, t250149, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4595, undefined, t250148, uint32_t(3)); }))))}); set(l_99729, NM(2080), t250152, SITE(163209)); t250152; });
return undefined;
}
// function 154169
Value w18156(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99902 = c.fn->held_()[0];  Value c3_99915 = c[0]; 
return ({ const Value t251074 = ({ const Value t251073[] = {s2_99902, c3_99915}; call(G.fit_4778, undefined, t251073, uint32_t(2)); }); !truthy(t251074) ? t251074 : Value((f4983(c3_99915) > 1200.0)); });
}
// enter 154333
Value w18168(const Call& c) { (void)c;     Value s2_99944 = c[0]; Value key7_99945 = c[1]; Value ref_99946 = c[2]; Value t251119 = c[3]; if (t251119.undef()) t251119 = Value(0.0); Value cover3_99947 = t251119; 
(void)f5089(s2_99944, key7_99945, ref_99946, num(cover3_99947));
return undefined;
}
// function 154555
Value w18213(const Call& c) { Globals& G = *now_; (void)c;     Value i_100041 = c[0]; 
return element(G.T3_4615, i_100041);
}
// function 155787
Value w18390(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100396 = c.fn->held_()[0];  Value c2_100397 = c[0]; 
return made(SHAPE(2549), {get(element(G.CLASSES_4646, c2_100397), NM(64), SITE(165673)), ({ const Value t252850 = ({ const Value t252848 = f4995(s2_100396, c2_100397); ({ const Value t252849[] = {Value(0.0), Value(10.0)}; invoke(t252848, NM(211), SITE(165674), t252849, uint32_t(2)); }); }); ({ const Value t252851[] = {Value(function(w18391, "", 2, {}, 2))}; invoke(t252850, NM(16), SITE(165675), t252851, uint32_t(1)); }); })});
}
// dayOf4 156379
Value w18490(const Call& c) { Globals& G = *now_; (void)c;     Value h4_100625 = c[0]; 
return ({ const Value t253518[] = {Value(((std::sin(({ double t253519 = ((num(h4_100625) - 6.6) / 24.0); (t253519 * G.TAU28_1485); })) + 0.2) / 0.55))}; call(G.clamp8_1486, undefined, t253518, uint32_t(1)); });
}
// RARE 157423
Value w18619(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE2_5005;
}
// function 158326
Value w18741(const Call& c) { Globals& G = *now_; (void)c;   const Value l_101243 = c.fn->held_()[0]; const Value V3_101240 = c.fn->held_()[1];  Value m3_101244 = c[0]; Value n3_101245 = c[1]; 
return ({ const Value t255041 = l_101243; ({ const Value t255042[] = {made(SHAPE(2578), {add(TX(1334), n3_101245), ({ const Value t255043 = V3_101240; ({ const Value t255044[] = {Value((num(m3_101244) - 0.25))}; invoke(t255043, NM(83), SITE(167804), t255044, uint32_t(1)); }); }), Value(({ Value t255046 = get(V3_101240, NM(88), SITE(167805)); (num(t255046) - ({ double t255045 = (G.HIGH6_4949 - 0.7); (t255045 * num(get(V3_101240, NM(135), SITE(167806)))); })); })), Value((0.5 * num(get(V3_101240, NM(135), SITE(167807))))), Value((0.3 * num(get(V3_101240, NM(135), SITE(167808)))))})}; invoke(t255041, NM(2), SITE(167809), t255042, uint32_t(1)); }); });
}
// outside4 159748
Value w18928(const Call& c) { Globals& G = *now_; (void)c;     Value p_101592 = c[0]; Value w_101593 = c[1]; Value h4_101594 = c[2]; Value s2_101595 = c[3]; Value t_101596 = c[4]; 
Value d_101597 = ({ const Value t256070[] = {({ const Value t256071 = get(s2_101595, NM(102), SITE(168542)); !t256071.none() ? t256071 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t256070, uint32_t(1)); }); Value wet7_101598 = ({ const Value t256072 = get(s2_101595, NM(488), SITE(168543)); truthy(t256072) ? t256072 : Value(0.0); }); Value up6_101600 = ({ const Value t256073[] = {({ const Value t256074[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_101597}; call(G.mixc15_5018, undefined, t256074, uint32_t(3)); }), ({ const Value t256075 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t256076[] = {Value(function(w18931, "", 1, {d_101597}, 2))}; invoke(t256075, NM(16), SITE(168544), t256076, uint32_t(1)); }); }), Value((truthy(wet7_101598) ? 0.7 : 0.0))}; call(G.mixc15_5018, undefined, t256073, uint32_t(3)); });
(void)({ const Value t256077 = p_101592; ({ const Value t256078[] = {Value(0.0), Value(0.0), w_101593, h4_101594, Value(function(w18932, "", 1, {w_101593, h4_101594, up6_101600, d_101597, wet7_101598, s2_101595, t_101596}, 2))}; invoke(t256077, NM(290), SITE(168545), t256078, uint32_t(5)); }); });
(void)({ const Value t256079 = p_101592; ({ const Value t256080[] = {Value(((num(w_101593) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_101594, TX(4240), Value(0.0)}; invoke(t256079, NM(126), SITE(168546), t256080, uint32_t(6)); }); });
(void)({ const Value t256081 = p_101592; ({ const Value t256082[] = {listed({listed({Value(0.05), Value((num(h4_101594) * 0.92))}), listed({Value(0.2), Value((num(h4_101594) * 0.5))})}), TX(5404), Value(0.03)}; invoke(t256081, NM(183), SITE(168547), t256082, uint32_t(3)); }); });
(void)({ const Value t256083 = p_101592; ({ const Value t256084[] = {glue({TX(4058), h4_101594, TX(1622), Value((num(h4_101594) * 0.5)), TX(16492), Value((num(h4_101594) * 0.7)), TX(16493), h4_101594, TX(3696)}), TX(16494), Value(0.0)}; invoke(t256083, NM(217), SITE(168548), t256084, uint32_t(3)); }); });
return undefined;
}
// function 159839
Value w18951(const Call& c) { (void)c;     Value c2_101656 = c[0]; 
return ({ const Value t256215 = c2_101656; ({ const Value t256216[] = {TX(639), Value(function(w18952, "", 1, {c2_101656}, 2))}; invoke(t256215, NM(2211), SITE(168636), t256216, uint32_t(2)); }); });
}
// function 160174
Value w19034(const Call& c) { (void)c;   Box* s2_101838 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101838->v = Value(Jmod((num(s2_101838->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// key 160456
Value w19061(const Call& c) { (void)c;     Value s2_101916 = c[0]; 
return ({ const Value t257045 = listed({TX(4456), Value(Jround(num(get(s2_101916, NM(102), SITE(169197)))))}); invoke(t257045, NM(17), SITE(169198), nullptr, uint32_t(0)); });
}
// lying4 160799
Value w19131(const Call& c) { Globals& G = *now_; (void)c;     Value d_102111 = c[0]; 
return (equal(get(d_102111, NM(135), SITE(169484)), TX(1285)) ? made(SHAPE(2612), {Value(G.CHIN_5104), Value(true)}) : (equal(get(d_102111, NM(135), SITE(169483)), TX(4394)) ? made(SHAPE(2613), {Value(G.UP_5107)}) : ({ const Value t257512[] = {d_102111}; call(G.low7_5105, undefined, t257512, uint32_t(1)); })));
}
// function 160806
Value w19135(const Call& c) { (void)c;   const Value G16_102113 = c.fn->held_()[0]; const Value j_102116 = c.fn->held_()[1];  Value p2_102120 = c[0]; 
return ({ const Value t257527 = p2_102120; ({ const Value t257528[] = {Value((num(get(G16_102113, NM(532), SITE(169498))) - 0.74)), add(Value((0.5 - num(get(get(G16_102113, NM(533), SITE(169499)), NM(126), SITE(169500))))), j_102116), Value(function(w19136, "", 1, {}, 2))}; invoke(t257527, NM(431), SITE(169501), t257528, uint32_t(3)); }); });
}
// S21 161488
Value w19168(const Call& c) { Globals& G = *now_; (void)c;     Value t_102227 = c[0]; Value a2_102228 = c[1]; Value b_102229 = c[2]; 
return ({ const Value t257715[] = {Value(({ double t257716 = (num(t_102227) - num(a2_102228)); (t257716 / (num(b_102229) - num(a2_102228))); }))}; call(G.ease18_5139, undefined, t257715, uint32_t(1)); });
}
// function 162265
Value w19217(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102354 = c[0]; 
return ({ const Value t257903[] = {p2_102354}; call(G.creeper_1508, undefined, t257903, uint32_t(1)); });
}
// at 162501
Value w19290(const Call& c) { (void)c;   const Value w_102563 = c.fn->held_()[0]; const Value SHUT2_102565 = c.fn->held_()[1]; const Value t0_102564 = c.fn->held_()[2]; const Value x_102562 = c.fn->held_()[3];  Value t_102566 = c[0]; 
Value m3_102567 = ({ const Value t258464 = w_102563; ({ const Value t258465[] = {t_102566}; invoke(t258464, NM(53), SITE(170204), t258465, uint32_t(1)); }); }); bool shut3_102568 = less(t_102566, SHUT2_102565, 3);
if ((equal(get(m3_102567, NM(113), SITE(170205)), TX(788)) && less(t_102566, add(t0_102564, Value(1.0)), 0))) {
(void)({ const Value t258466 = TX(3035); set(m3_102567, NM(57), t258466, SITE(170206)); t258466; });
}
return made(SHAPE(2645), {m3_102567, Value(shut3_102568), listed({Value(function(w19291, "", 1, {x_102562, t_102566, t0_102564, Value(shut3_102568)}, 2))})});
}
// open 163017
Value w19367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_102726 = c[0]; Value t258913 = c[1]; if (t258913.undef()) t258913 = null; Value only2_102727 = t258913; 
(void)({ const Value t258914 = room8_102726; set(self, NM(419), t258914, SITE(170607)); t258914; });
Value c2_102728 = get(self, NM(1991), SITE(170608));
if ((!truthy(c2_102728) || !truthy(get(self, NM(627), SITE(170609))))) {
return get(self, NM(3967), SITE(170610));
}
if (!equal(get(self, NM(1963), SITE(170611)), c2_102728)) {
{
(void)({ const Value t258915 = c2_102728; set(self, NM(1963), t258915, SITE(170612)); t258915; });
(void)({ const Value t258916 = get(self, NM(3965), SITE(170613)); invoke(t258916, NM(178), SITE(170614), nullptr, uint32_t(0)); });
(void)({ const Value t258917 = get(self, NM(524), SITE(170615)); invoke(t258917, NM(178), SITE(170616), nullptr, uint32_t(0)); });
(void)({ const Value t258918 = construct(global(NM(454), SITE(170617)), nullptr, uint32_t(0)); set(self, NM(2101), t258918, SITE(170618)); t258918; });
}
}
Value id_102729 = (truthy(only2_102727) ? ({ const Value t258921 = ({ const Value t258920 = ({ Arr* t258919 = array(1); spread(t258919, only2_102727); Value{t258919}; }); invoke(t258920, NM(67), SITE(170619), nullptr, uint32_t(0)); }); invoke(t258921, NM(17), SITE(170620), nullptr, uint32_t(0)); }) : room8_102726);
if (truthy(({ const Value t258926 = ({ const Value t258922 = get(self, NM(524), SITE(170621)); ({ const Value t258923[] = {id_102729}; invoke(t258922, NM(57), SITE(170622), t258923, uint32_t(1)); }); }); truthy(t258926) ? t258926 : Value(({ Value t258925 = get(self, NM(1558), SITE(170623)); less(t258925, ({ const Value t258924 = global(NM(511), SITE(170624)); invoke(t258924, NM(939), SITE(170625), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(3967), SITE(170626));
}
(void)({ const Value t258927 = get(self, NM(524), SITE(170627)); ({ const Value t258928[] = {id_102729}; invoke(t258927, NM(232), SITE(170628), t258928, uint32_t(1)); }); });
return ({ const Value t258933 = ({ const Value t258931 = ({ const Value t258929 = self; ({ const Value t258930[] = {c2_102728, room8_102726, only2_102727}; invoke(t258929, NM(570), SITE(170629), t258930, uint32_t(3)); }); }); ({ const Value t258932[] = {Value(function(w19368, "", 1, {id_102729, self}, 2))}; invoke(t258931, NM(2596), SITE(170630), t258932, uint32_t(1)); }); }); set(self, NM(3967), t258933, SITE(170631)); t258933; });
}
// function 163710
Value w19470(const Call& c) { (void)c;   const Value P14_103005 = c.fn->held_()[0];  Value p2_103046 = c[0]; 
return f5295(p2_103046, P14_103005, undefined);
}
// function 163918
Value w19507(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103180 = c[0]; 
return ({ const Value t260564[] = {p2_103180, made(SHAPE(2676), {Value(1.0)})}; call(G.mug_1529, undefined, t260564, uint32_t(2)); });
}
// function 164345
Value w19601(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103401 = c[0]; 
(void)({ const Value t261111 = p2_103401; ({ const Value t261112[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1631), Value(0.012)}; invoke(t261111, NM(112), SITE(172754), t261112, uint32_t(6)); }); });
(void)({ const Value t261113 = p2_103401; ({ const Value t261114[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3852), Value(0.02)}; invoke(t261113, NM(183), SITE(172755), t261114, uint32_t(3)); }); });
(void)({ const Value t261115 = p2_103401; ({ const Value t261116[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1631), Value(0.016)}; invoke(t261115, NM(183), SITE(172756), t261116, uint32_t(3)); }); });
(void)({ const Value t261117 = p2_103401; ({ const Value t261118[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4140), G.INK14_5226, Value(0.01)}; invoke(t261117, NM(126), SITE(172757), t261118, uint32_t(7)); }); });
return undefined;
}
// start 164636
Value w19635(const Call& c) { Globals& G = *now_; (void)c;     Value d_103489 = c[0]; 
return made(SHAPE(2611), {TX(16833), listed({({ const Value t261267[] = {d_103489, made(SHAPE(2690), {get(d_103489, NM(419), SITE(172863)), get(d_103489, NM(447), SITE(172864)), Value(17.0), Value(function(w19636, "play", 1, {d_103489}, 2))})}; call(G.at13_5267, undefined, t261267, uint32_t(2)); }), ({ const Value t261268[] = {d_103489, made(SHAPE(2691), {TX(3335), Value(17.4), Value(0.0), Value(function(w19637, "play", 1, {d_103489}, 2))})}; call(G.at13_5267, undefined, t261268, uint32_t(2)); })})});
}
// cam 165082
Value w19704(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103720 = c[0]; 
return made(SHAPE(197), {Value((0.62 + (0.1 * std::sin((num(get(c2_103720, NM(830), SITE(173236))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t261841[] = {get(c2_103720, NM(122), SITE(173237)), Value(4.2), Value(9.0)}; call(G.st_5283, undefined, t261841, uint32_t(3)); })))))});
}
// cell2 167036
Value w19958(const Call& c) { Globals& G = *now_; (void)c;     Value n3_104767 = c[0]; 
const Value t264710 = listOf(G.CAL_5394); Value x_104768 = element(t264710, 0.0); Value w_104769 = element(t264710, 2.0); double W8_104770 = ((0.92 / 4.0) * num(w_104769)); double H6_104771 = ((1.06 / 5.0) * num(w_104769));
return listed({({ Value t264711 = add(x_104768, Value((0.04 * num(w_104769)))); add(t264711, Value(((Jmod(num(n3_104767), 4.0) + 0.5) * W8_104770))); }), Value(({ double t264714 = ({ Value t264713 = ({ Value t264712 = element(G.CAL_5394, 1.0); add(t264712, Value((1.42 * num(w_104769)))); }); (num(t264713) - (0.32 * num(w_104769))); }); (t264714 - ((double(i32((num(n3_104767) / 4.0)) | i32(0.0)) + 0.5) * H6_104771)); })), Value(W8_104770), Value(H6_104771)});
}
// function 167320
Value w19992(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P14_104953 = c.fn->held_()[0]; const Value live3_104956 = c.fn->held_()[1]; const Value t_104954 = c.fn->held_()[2]; const Value arm3_104957 = c.fn->held_()[3];  Value p2_104958 = c[0]; 
for (Walk t265135(get(P14_104953, NM(467), SITE(175692))); t265135.next();) { const Value t265136 = listOf(t265135.now()); Value at14_104959 = element(t265136, 0.0); Value n3_104960 = element(t265136, 1.0);
(void)({ const Value t265137 = self; ({ const Value t265138[] = {p2_104958, n3_104960, (truthy(live3_104956) ? ({ const Value t265139[] = {Value(((num(t_104954) - num(at14_104959)) / 0.39))}; call(G.clamp49_5387, undefined, t265139, uint32_t(1)); }) : Value(1.0))}; invoke(t265137, NM(467), SITE(175693), t265138, uint32_t(3)); }); });
}
if ((!looseEqual(get(P14_104953, NM(2284), SITE(175694)), null) && less(t_104954, get(P14_104953, NM(2284), SITE(175695)), 3))) {
{
double u_104961 = (num(t_104954) - num(get(P14_104953, NM(2284), SITE(175696))));
(void)({ const Value t265140 = self; ({ const Value t265141[] = {p2_104958, element(G.NAIL_5395, 0.0), add(element(G.NAIL_5395, 1.0), Value(0.004)), Value((truthy(live3_104956) ? ((0.3 * std::exp(((-2.2) * u_104961))) * std::sin((u_104961 * 7.5))) : 0.0))}; invoke(t265140, NM(838), SITE(175697), t265141, uint32_t(4)); }); });
(void)({ const Value t265142 = p2_104958; ({ const Value t265143[] = {element(G.NAIL_5395, 0.0), add(element(G.NAIL_5395, 1.0), Value(0.002)), Value(0.0045), TX(6999), G.INK19_5386, Value(0.0012)}; invoke(t265142, NM(112), SITE(175698), t265143, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t265144 = get(get(self, NM(217), SITE(175699)), NM(3157), SITE(175700)); !truthy(t265144) ? t265144 : Value((!truthy(live3_104956) || less(t_104954, get(P14_104953, NM(179), SITE(175701)), 3))); }))) {
(void)({ const Value t265145 = self; ({ const Value t265146[] = {p2_104958, element(G.CUP_5397, 0.0), Value(0.0), (truthy(({ const Value t265149 = live3_104956; !truthy(t265149) ? t265149 : Value(!looseEqual(get(P14_104953, NM(1206), SITE(175704)), null)); })) ? ({ const Value t265147 = self; ({ const Value t265148[] = {Value((num(t_104954) - num(get(P14_104953, NM(1206), SITE(175702)))))}; invoke(t265147, NM(259), SITE(175703), t265148, uint32_t(1)); }); }) : Value(0.0))}; invoke(t265145, NM(674), SITE(175705), t265146, uint32_t(4)); }); });
}
if (truthy(live3_104956)) {
{ double n3_104962 = 0.0;
for (; (n3_104962 < 4.0); (n3_104962 = (n3_104962 + 1.0))) {
{
Value u_104963 = f58(t_104954, 0.22, n3_104962, Value(4.0), undefined);
(void)({ const Value t265151 = p2_104958; ({ const Value t265152[] = {Value((0.655 + (0.008 * std::sin(({ double t265153 = (num(u_104963) * 5.0); (t265153 + n3_104962); }))))), Value((0.1 + (0.07 * num(u_104963)))), Value((0.008 + (0.016 * num(u_104963)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t265155 = (0.16 * std::sin((num(u_104963) * M_PI))); (t265155 * (1.0 - num(({ const Value t265154[] = {t_104954, Value((num(get(P14_104953, NM(75), SITE(175706))) - 1.4)), Value((num(get(P14_104953, NM(75), SITE(175707))) - 0.1))}; call(G.st3_5365, undefined, t265154, uint32_t(3)); })))); }))}; invoke(t265151, NM(314), SITE(175708), t265152, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_104957)) {
{
if (equal(get(arm3_104957, NM(499), SITE(175709)), TX(623))) {
(void)({ const Value t265156 = self; ({ const Value t265157[] = {p2_104958, Value((num(get(arm3_104957, NM(7), SITE(175710))) - 0.04)), Value(({ Value t265158 = get(arm3_104957, NM(8), SITE(175711)); (num(t265158) - num(element(G.CUP_5397, 1.0))); })), Value(0.0)}; invoke(t265156, NM(674), SITE(175712), t265157, uint32_t(4)); }); });
}
if (equal(get(arm3_104957, NM(499), SITE(175713)), TX(4631))) {
(void)({ const Value t265159 = self; ({ const Value t265160[] = {p2_104958, Value((num(get(arm3_104957, NM(7), SITE(175714))) - 0.004)), Value((num(get(arm3_104957, NM(8), SITE(175715))) - 0.012)), Value((0.12 * std::sin((num(t_104954) * 6.0))))}; invoke(t265159, NM(838), SITE(175716), t265160, uint32_t(4)); }); });
}
if (equal(get(arm3_104957, NM(499), SITE(175717)), TX(4630))) {
(void)({ const Value t265161 = p2_104958; ({ const Value t265162[] = {get(arm3_104957, NM(7), SITE(175718)), get(arm3_104957, NM(8), SITE(175719)), Value(function(w19993, "", 1, {}, 2)), Value(0.95)}; invoke(t265161, NM(431), SITE(175720), t265162, uint32_t(4)); }); });
}
(void)({ const Value t265163 = self; ({ const Value t265164[] = {p2_104958, (equal(get(arm3_104957, NM(499), SITE(175723)), TX(4630)) ? ({ Obj* t265165 = object(3); copyInto(t265165, arm3_104957); t265165->put(NM(7), add(get(arm3_104957, NM(7), SITE(175721)), Value(0.022))); t265165->put(NM(8), add(get(arm3_104957, NM(8), SITE(175722)), Value(0.036))); Value{t265165}; }) : arm3_104957)}; invoke(t265163, NM(198), SITE(175724), t265164, uint32_t(2)); }); });
}
}
return undefined;
}
// lines3 167555
Value w20026(const Call& c) { Globals& G = *now_; (void)c;     Value p_105130 = c[0]; Value a2_105131 = c[1]; Value y_105132 = c[2]; Value w_105133 = c[3]; Value n3_105134 = c[4]; Value t265481 = c[5]; if (t265481.undef()) t265481 = TX(17306); Value c2_105135 = t265481; 
{ double i_105136 = 0.0;
for (; less(Value(i_105136), n3_105134, 0); (i_105136 = (i_105136 + 1.0))) {
(void)({ const Value t265483 = p_105130; ({ const Value t265484[] = {a2_105131, Value((num(y_105132) - (i_105136 * 0.0095))), Value((num(w_105133) * (({ double t265486 = i_105136; (t265486 == (num(n3_105134) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t265485[] = {Value(i_105136), Value(double(i32((num(a2_105131) * 99.0)) | i32(0.0)))}; call(G.hash_224, undefined, t265485, uint32_t(2)); }))))))), Value(0.0034), c2_105135, Value(0.0)}; invoke(t265483, NM(126), SITE(175843), t265484, uint32_t(6)); }); });
} }
return undefined;
}
// live 167851
Value w20067(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105241 = c.fn->held_()[0];  Value p_105249 = c[0]; Value t_105250 = c[1]; 
(void)({ const Value t265846 = p_105249; ({ const Value t265847[] = {Value(0.5), Value(0.02), Value(function(w20068, "", 1, {q2_105241}, 2))}; invoke(t265846, NM(431), SITE(175996), t265847, uint32_t(3)); }); });
(void)({ const Value t265848[] = {p_105249, Value(2.55), TX(2886), made(SHAPE(2738), {t_105250, (less(t_105250, Value(3.4), 0) ? TX(625) : TX(58)), Value((less(t_105250, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_5418, undefined, t265848, uint32_t(4)); });
(void)({ const Value t265849[] = {p_105249, Value(3.75), TX(2880), made(SHAPE(2739), {add(t_105250, Value(1.0)), Value((-1.0)), TX(60)})}; call(G.man2_5418, undefined, t265849, uint32_t(4)); });
return undefined;
}
// cousin 168439
Value w20169(const Call& c) { (void)c;     Value q2_105513 = c[0]; 
return made(SHAPE(2737), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4403), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4520), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4520), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4408), Value((-5.0)), Value(0.5)})}), Value(function(w20170, "back", 3, {}, 2)), Value(function(w20173, "live", 2, {}, 2))});
}
// live 169445
Value w20301(const Call& c) { Globals& G = *now_; (void)c;     Value p_105970 = c[0]; Value t_105971 = c[1]; Value q2_105972 = c[2]; 
Value all6_105973 = ({ const Value t267671 = q2_105972; ({ const Value t267672[] = {TX(14548)}; invoke(t267671, NM(57), SITE(176857), t267672, uint32_t(1)); }); });
if (truthy(({ const Value t267673 = q2_105972; ({ const Value t267674[] = {TX(17633), TX(2949)}; invoke(t267673, NM(4016), SITE(176858), t267674, uint32_t(2)); }); }))) {
{
(void)({ const Value t267675 = p_105970; ({ const Value t267676[] = {Value(2.12), Value(0.745), Value(function(w20302, "", 1, {}, 2))}; invoke(t267675, NM(431), SITE(176859), t267676, uint32_t(3)); }); });
(void)({ const Value t267677 = p_105970; ({ const Value t267678[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4072), G.INK21_5463, Value(0.01)}; invoke(t267677, NM(126), SITE(176860), t267678, uint32_t(7)); }); });
(void)({ const Value t267679 = p_105970; ({ const Value t267680[] = {TX(17634), Value(2.77), Value(0.79), Value(0.07), TX(17635)}; invoke(t267679, NM(122), SITE(176861), t267680, uint32_t(5)); }); });
}
}
(void)({ const Value t267681 = q2_105972; ({ const Value t267682[] = {p_105970, t_105971, TX(14548), Value(0.62), made(SHAPE(551), {TX(941)})}; invoke(t267681, NM(1976), SITE(176862), t267682, uint32_t(5)); }); });
(void)({ const Value t267683 = q2_105972; ({ const Value t267684[] = {p_105970, t_105971, TX(2885), Value(1.9), made(SHAPE(2775), {TX(674), TX(623), Value(1.0)})}; invoke(t267683, NM(1976), SITE(176863), t267684, uint32_t(5)); }); });
(void)({ const Value t267685 = q2_105972; ({ const Value t267686[] = {p_105970, t_105971, TX(2451), Value((truthy(all6_105973) ? 3.45 : 3.35)), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t267685, NM(1976), SITE(176864), t267686, uint32_t(5)); }); });
return undefined;
}
// function 169586
Value w20330(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106039 = c[0]; 
return ({ const Value t267904[] = {p2_106039, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_5487, undefined, t267904, uint32_t(4)); });
}
// live 169695
Value w20350(const Call& c) { (void)c;     Value p_106079 = c[0]; Value t_106080 = c[1]; Value q2_106081 = c[2]; 
(void)({ const Value t268041 = q2_106081; ({ const Value t268042[] = {p_106079, t_106080, TX(2451), Value(2.35), made(SHAPE(551), {TX(60)})}; invoke(t268041, NM(1976), SITE(177016), t268042, uint32_t(5)); }); });
(void)({ const Value t268043 = q2_106081; ({ const Value t268044[] = {p_106079, t_106080, TX(2960), Value(3.05), (equal(get(q2_106081, NM(919), SITE(177017)), TX(2783)) ? made(SHAPE(2788), {Value((-1.0)), TX(60), Value(1.0), TX(693)}) : made(SHAPE(2789), {Value((-1.0)), TX(791), TX(693), TX(791), Value(1.0)}))}; invoke(t268043, NM(1976), SITE(177018), t268044, uint32_t(5)); }); });
(void)({ const Value t268045 = q2_106081; ({ const Value t268046[] = {p_106079, t_106080, TX(14382), Value(4.9), made(SHAPE(1288), {Value((-1.0)), TX(941)})}; invoke(t268045, NM(1976), SITE(177019), t268046, uint32_t(5)); }); });
return undefined;
}
// live 170218
Value w20437(const Call& c) { Globals& G = *now_; (void)c;     Value p_106286 = c[0]; Value t_106287 = c[1]; Value q2_106288 = c[2]; 
if (truthy(get(q2_106288, NM(846), SITE(177308)))) {
(void)({ const Value t268749[] = {p_106286, get(q2_106288, NM(846), SITE(177309)), Value(5.2), Value(1.0), made(SHAPE(831), {Value(1.0)})}; call(G.auto_5422, undefined, t268749, uint32_t(5)); });
}
(void)({ const Value t268750 = q2_106288; ({ const Value t268751[] = {p_106286, t_106287, TX(3569), Value(2.4), made(SHAPE(551), {TX(941)})}; invoke(t268750, NM(1976), SITE(177310), t268751, uint32_t(5)); }); });
double y_106289 = (2.1 + (0.1 * num(({ const Value t268752[] = {Value((num(t_106287) * 0.5))}; call(G.sin11_5466, undefined, t268752, uint32_t(1)); }))));
(void)({ const Value t268753 = p_106286; ({ const Value t268754[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_106289 + 0.2))})}), TX(4480), Value(0.015)}; invoke(t268753, NM(183), SITE(177311), t268754, uint32_t(3)); }); });
(void)({ const Value t268755 = p_106286; ({ const Value t268756[] = {Value(4.78), Value(y_106289), Value(0.24), Value(0.2), TX(4072)}; invoke(t268755, NM(126), SITE(177312), t268756, uint32_t(5)); }); });
return undefined;
}
// function 170809
Value w20555(const Call& c) { Globals& G = *now_; (void)c;     Value p_106661 = c[0]; Value w_106662 = c[1]; Value h4_106663 = c[2]; 
(void)({ const Value t269628[] = {p_106661, Value((-0.1)), add(w_106662, Value(0.2)), add(h4_106663, Value(0.2)), TX(17625), Value(0.16)}; call(G.planks3_5439, undefined, t269628, uint32_t(6)); });
(void)({ const Value t269629 = p_106661; ({ const Value t269630[] = {Value(1.02), Value((num(h4_106663) * 0.4)), Value(0.9), Value((num(h4_106663) * 0.5)), ({ const Value t269631 = p_106661; ({ const Value t269632[] = {Value(0.0), Value((num(h4_106663) * 0.4)), Value(0.0), Value((num(h4_106663) * 0.9)), listed({Value(0.0), TX(17626)}), listed({Value(1.0), TX(17755)})}; invoke(t269631, NM(236), SITE(177729), t269632, uint32_t(6)); }); }), TX(17577), Value(0.0), Value(0.05)}; invoke(t269629, NM(126), SITE(177730), t269630, uint32_t(8)); }); });
{ double i_106664 = 0.0;
for (; (i_106664 < 6.0); (i_106664 = (i_106664 + 1.0))) {
(void)({ const Value t269634 = p_106661; ({ const Value t269635[] = {Value((1.1 + (i_106664 * 0.13))), Value(({ double t269637 = (num(h4_106663) * 0.56); (t269637 + (0.015 * num(({ const Value t269636[] = {Value(i_106664)}; call(G.sin11_5466, undefined, t269636, uint32_t(1)); })))); })), Value(0.011), TX(4118), Value(0.0)}; invoke(t269634, NM(112), SITE(177731), t269635, uint32_t(5)); }); });
} }
(void)({ const Value t269638 = p_106661; ({ const Value t269639[] = {Value((-0.1)), Value((-0.1)), add(w_106662, Value(0.2)), Value(((num(h4_106663) * 0.22) + 0.1)), ({ const Value t269640 = p_106661; ({ const Value t269641[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106663) * 0.22)), listed({Value(0.0), TX(17165)}), listed({Value(1.0), TX(17972)})}; invoke(t269640, NM(236), SITE(177732), t269641, uint32_t(6)); }); }), G.INK21_5463, Value(0.0), Value(0.004)}; invoke(t269638, NM(126), SITE(177733), t269639, uint32_t(8)); }); });
return undefined;
}
// function 172156
Value w20812(const Call& c) { (void)c;     Value c2_107287 = c[0]; 
return get(c2_107287, NM(1961), SITE(179718));
}
// upDown 173419
Value w21000(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t273211 = true; set(G.S36_5579, NM(1721), Value(t273211), SITE(181073)); t273211; });
(void)(G.footOnly_5654 = ({ const Value t273212 = call(G.pro_5653, undefined, nullptr, uint32_t(0)); !truthy(t273212) ? t273212 : call(G.starts_5656, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t273213 = call(G.pro_5653, undefined, nullptr, uint32_t(0)); !truthy(t273213) ? t273213 : Value(less(get(get(G.host3_5560, NM(939), SITE(181074)), NM(35), SITE(181075)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_5657 = 1.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
Value t_107639 = get(G.host3_5560, NM(939), SITE(181076));
(void)({ const Value t273214[] = {G.inT_5655}; call(global(NM(1214), SITE(181077)), undefined, t273214, uint32_t(1)); });
if (((((equal(get(t_107639, NM(35), SITE(181078)), Value(0.0)) && !truthy(get(t_107639, NM(2388), SITE(181079)))) && less(get(t_107639, NM(2321), SITE(181080)), Value(0.0), 1)) && (std::fabs(num(get(t_107639, NM(1829), SITE(181081)))) < 3.0)) && !less(get(t_107639, NM(1755), SITE(181082)), Value(1.0), 1))) {
(void)(G.inT_5655 = ({ const Value t273215[] = {Value(function(w21001, "", 0, {}, 2)), Value(130.0)}; call(global(NM(1030), SITE(181083)), undefined, t273215, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t273216 = G.host3_5560; ({ const Value t273217[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273216, NM(2317), SITE(181084), t273217, uint32_t(2)); }); });
}
return undefined;
}
// creeps 173471
Value w21008(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5579, NM(1019), SITE(181102)), TX(2787)) && !G.shut2_5594) && less(get(G.S36_5579, NM(1865), SITE(181103)), Value(0.05), 0)) && ({ double t273234 = std::fabs(num(({ const Value t273231 = get(get(G.host3_5560, NM(939), SITE(181104)), NM(1829), SITE(181105)); truthy(t273231) ? t273231 : Value(0.0); }))); (t273234 < ((({ Value t273233 = ({ const Value t273232 = global(NM(1028), SITE(181106)); invoke(t273232, NM(939), SITE(181107), nullptr, uint32_t(0)); }); (num(t273233) - num(G.toldAt_5678)); }) < 9000.0) ? 25.0 : 8.0)); })));
}
// function 173704
Value w21046(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273410 = G.host3_5560; ({ const Value t273411[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(1.0)})}; invoke(t273410, NM(2317), SITE(181258), t273411, uint32_t(2)); }); });
}
// function 173728
Value w21051(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273430[] = {Value(false)}; call(G.walks_5726, undefined, t273430, uint32_t(1)); });
}
// togDemo 173964
Value w21101(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_5579, NM(1019), SITE(181475)), TX(2787))) {
{
Value t_107707 = get(G.host3_5560, NM(939), SITE(181476));
if (truthy(({ Value t273617; t273617 = ({ const Value t273618 = get(G.tour_5823, NM(2417), SITE(181477)); if (t273618.none()) goto L273616; get(t273618, NM(1379), SITE(181478)); }); L273616: t273617; }))) {
return ({ const Value t273619 = get(G.tour_5823, NM(2417), SITE(181479)); invoke(t273619, NM(178), SITE(181480), nullptr, uint32_t(0)); });
}
Value no_107708 = (less(get(t_107707, NM(2382), SITE(181481)), Value(0.0), 1) ? TX(2) : ({ const Value t273620[] = {t_107707}; call(G.noCruise_5757, undefined, t273620, uint32_t(1)); }));
if (truthy(no_107708)) {
return ({ const Value t273621[] = {no_107708, TX(2), Value(2400.0)}; call(G.say3_6970, undefined, t273621, uint32_t(3)); });
}
return ({ const Value t273622 = G.host3_5560; ({ const Value t273623[] = {TX(4894), made(SHAPE(61), {Value((less(get(t_107707, NM(2382), SITE(181485)), Value(0.0), 1) ? 0.0 : ({ Value t273626 = ({ const Value t273624 = G.U_21; ({ const Value t273625[] = {get(t_107707, NM(1829), SITE(181482))}; invoke(t273624, NM(167), SITE(181483), t273625, uint32_t(1)); }); }); (num(t273626) / num(get(G.U_21, NM(135), SITE(181484)))); })))})}; invoke(t273622, NM(2317), SITE(181486), t273623, uint32_t(2)); }); });
}
}
(void)({ Value t273628 = G.S36_5579; ({ const bool t273627 = !truthy(get(G.S36_5579, NM(2324), SITE(181487))); set(t273628, NM(2324), Value(t273627), SITE(181488)); t273627; }); });
if (truthy(({ const Value t273629 = get(G.S36_5579, NM(2324), SITE(181489)); !truthy(t273629) ? t273629 : Value(!less(get(get(G.host3_5560, NM(939), SITE(181490)), NM(2321), SITE(181491)), Value(0.0), 1)); }))) {
(void)({ const Value t273630 = G.host3_5560; ({ const Value t273631[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t273630, NM(2317), SITE(181492), t273631, uint32_t(2)); }); });
}
(void)({ const Value t273632 = G.host3_5560; ({ const Value t273633[] = {TX(2732), made(SHAPE(1052), {Value(2.0), Value(num(get(G.S36_5579, NM(2324), SITE(181493))))})}; invoke(t273632, NM(2317), SITE(181494), t273633, uint32_t(2)); }); });
(void)f6062();
return undefined;
}
// function 174206
Value w21180(const Call& c) { (void)c;   const Value base10_107825 = c.fn->held_()[0];  const Value t274087 = listOf(c[0]); Value a2_107826 = element(t274087, 0.0); Value q2_107827 = element(t274087, 1.0); 
return Value(!equal(q2_107827, element(base10_107825, a2_107826)));
}
// function 174325
Value w21217(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_107861 = c.fn->held_()[0]; const Value code_107860 = c.fn->held_()[1];  Value a2_107863 = c[0]; 
return ({ const bool t274432 = !equal(a2_107863, G.asking_5792); !t274432 ? Value(t274432) : ({ const Value t274430 = ({ const Value t274429[] = {element(m3_107861, a2_107863)}; call(G.codes_4546, undefined, t274429, uint32_t(1)); }); ({ const Value t274431[] = {code_107860}; invoke(t274430, NM(277), SITE(182210), t274431, uint32_t(1)); }); }); });
}
// function 174532
Value w21233(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t274454 = G.sheet9_5774; !truthy(t274454) ? t274454 : Value(!equal(G.sheet9_5774, TX(2974))); })) ? f6059(G.sheet9_5774, undefined) : f6059(G.last5_5775, undefined));
}
// pedal 174860
Value w21301(const Call& c) { Globals& G = *now_; (void)c;     Value n3_107929 = c[0]; Value v_107930 = c[1]; 
return ({ const Value t274672 = (equal(n3_107929, TX(4817)) ? G.setGas_5636 : (equal(n3_107929, TX(4892)) ? G.setBrake_5637 : (equal(n3_107929, TX(2728)) ? Value(function(w21302, "", 1, {}, 2)) : G.pull_5690))); ({ const Value t274673[] = {v_107930}; call(t274672, undefined, t274673, uint32_t(1)); }); });
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)w94, "leafwork.js:28 function"},
{(const void*)w142, "germanykit.js:21 gable"},
{(const void*)f239, "alpsview.js:27 X"},
{(const void*)f268, "window.js:21 man4"},
{(const void*)f421, "road.js:190 sky2"}, {(const void*)w421, "road.js:190 sky2"},
{(const void*)f433, "road.js:206 step4"}, {(const void*)w433, "road.js:206 step4"},
{(const void*)w446, "road.js:211 heading"},
{(const void*)f522, "lampmap.js:16 at14"},
{(const void*)w561, "figure.js:205 carton"},
{(const void*)f759, "roadyard.js:53 fixed"},
{(const void*)w866, "restplace.js:44 function"},
{(const void*)w870, "restplace.js:47 function"},
{(const void*)w953, "stationlocal.js:80 function"},
{(const void*)g966, "stationlocal.js:92 function"}, {(const void*)w966, "stationlocal.js:92 function"},
{(const void*)g971, "stationlocal.js:94 function"}, {(const void*)w971, "stationlocal.js:94 function"},
{(const void*)w1111, "stationwild.js:18 function"},
{(const void*)w1195, "stationwild.js:55 function"},
{(const void*)g1207, "stationwild.js:57 function"}, {(const void*)w1207, "stationwild.js:57 function"},
{(const void*)w1220, "stationwild.js:61 function"},
{(const void*)g1321, "stationrest.js:74 function"}, {(const void*)w1321, "stationrest.js:74 function"},
{(const void*)g1438, "stationmoon.js:31 function"}, {(const void*)w1438, "stationmoon.js:31 function"},
{(const void*)f1483, "stationway.js:58 wall4"},
{(const void*)w1514, "africabeasts.js:108 function"},
{(const void*)w1642, "carart.js:1361 function"},
{(const void*)w1794, "roadcut.js:18 function"},
{(const void*)w1835, "groundwork.js:26 function"},
{(const void*)f1840, "roadpaint.js:16 col"},
{(const void*)f2064, "roadview.js:443 footLow"},
{(const void*)f2170, "roadview.js:656 pump"},
{(const void*)w2173, "roadview.js:662 function"},
{(const void*)f2217, "roadview.js:160 PY"}, {(const void*)w2217, "roadview.js:160 PY"},
{(const void*)f2302, "roadview.js:550 top2"},
{(const void*)w2319, "roadview.js:689 function"},
{(const void*)f2325, "roadview.js:752 flood2"},
{(const void*)f2327, "roadview.js:757 lay4"},
{(const void*)w2365, "alpsvillage.js:35 function"},
{(const void*)f2413, "nevadaview.js:110 faint"},
{(const void*)w2420, "nevadaview.js:119 function"},
{(const void*)w2457, "nevadaland.js:41 function"},
{(const void*)f2489, "nevadaland.js:90 Yb"},
{(const void*)f2542, "nevadacanyon.js:37 paintOn"},
{(const void*)w2582, "nevadacity.js:160 function"},
{(const void*)w2635, "africaview.js:97 function"},
{(const void*)f2651, "africaview.js:132 heaven2"}, {(const void*)w2651, "africaview.js:132 heaven2"},
{(const void*)f2890, "floridaview.js:72 done2"},
{(const void*)f2891, "floridaview.js:76 coastline"},
{(const void*)w2911, "floridaview.js:217 function"},
{(const void*)f2960, "floridaplaces.js:79 ground5"},
{(const void*)f3071, "mooncity.js:66 t"},
{(const void*)w3133, "mooncity.js:129 function"},
{(const void*)f3306, "mooncars.js:28 extra"},
{(const void*)f3355, "dreamview.js:100 rocket"},
{(const void*)w3405, "japankit.js:170 function"},
{(const void*)w3497, "japantokyo.js:175 function"},
{(const void*)f3522, "japantokyo.js:217 g"},
{(const void*)w3547, "japantowns.js:20 function"},
{(const void*)f3612, "japanplaces.js:6 f3"},
{(const void*)w3670, "coarse.js:47 function"},
{(const void*)f3716, "portal.js:33 wet7"},
{(const void*)f3731, "borewall.js:6 F6"},
{(const void*)w3757, "borewall.js:47 function"},
{(const void*)f3800, "fans.js:31 css12"},
{(const void*)w3802, "fans.js:31 function"},
{(const void*)w3838, "sites.js:318 function"},
{(const void*)f3894, "stop.js:15 ground3"},
{(const void*)f3897, "stop.js:16 line8"},
{(const void*)w3975, "form3.js:146 function"},
{(const void*)f4108, "houses.js:52 T4"},
{(const void*)w4137, "storypeople.js:28 small9"},
{(const void*)f4145, "storypeople.js:36 P14"},
{(const void*)f4199, "meet.js:82 dim12"},
{(const void*)f4280, "cliffs.js:15 X"},
{(const void*)w4317, "skin.js:13 rear"},
{(const void*)f4332, "skin.js:20 bare6"},
{(const void*)w4447, "solid.js:69 f3"},
{(const void*)w4512, "solid.js:123 function"},
{(const void*)w4513, "solid.js:130 out_"},
{(const void*)w4645, "rows.js:12 function"},
{(const void*)w4794, "stage.js:14 function"},
{(const void*)w4920, "builder.js:135 function"},
{(const void*)w4925, "builder.js:136 stepOf"},
{(const void*)f5020, "career.js:367 out8"},
{(const void*)w5047, "career.js:425 function"},
{(const void*)f5089, "career.js:707 enter"},
{(const void*)w5102, "career.js:728 function"},
{(const void*)f5106, "career.js:734 othersRun"},
{(const void*)w5147, "career.js:854 function"},
{(const void*)w5177, "career.js:922 function"},
{(const void*)w5255, "shoprudy.js:33 function"},
{(const void*)w5344, "shopunder.js:39 function"},
{(const void*)w5370, "shopollie.js:62 function"},
{(const void*)w5572, "shopshed.js:123 function"},
{(const void*)w5710, "shopshed.js:280 function"},
{(const void*)f5799, "shopacts.js:63 engineOut"}, {(const void*)w5799, "shopacts.js:63 engineOut"},
{(const void*)w5883, "shopdeal.js:26 function"},
{(const void*)f5946, "shopbig.js:39 clock4"}, {(const void*)w5946, "shopbig.js:39 clock4"},
{(const void*)f5996, "storyart.js:152 CRASH"},
{(const void*)w6026, "main.js:96 function"},
{(const void*)f6037, "main.js:177 slip2"},
{(const void*)f6046, "main.js:211 at14"},
{(const void*)f6076, "main.js:513 hints"},
{(const void*)w6106, "clocks.js:1 ADDED"},
{(const void*)f6259, "dials2.js:12 at14"},
{(const void*)w6337, "dials2.js:212 back"},
{(const void*)w6341, "dials2.js:221 function"},
{(const void*)w6482, "dials.js:86 chrome"},
{(const void*)w6578, "dials.js:276 X"},
{(const void*)w6676, "dials.js:427 cell"},
{(const void*)w6710, "dials.js:464 function"},
{(const void*)f6869, "clocks.js:295 w"},
{(const void*)w6933, "beat.js:12 tick"},
{(const void*)w6966, "roadshape.js:22 lanesOf"},
{(const void*)w7023, "built.js:21 function"},
{(const void*)w7067, "leafwork.js:12 box"},
{(const void*)w7147, "germanyview.js:6 function"},
{(const void*)f7235, "germanydom.js:20 mat5"}, {(const void*)w7235, "germanydom.js:20 mat5"},
{(const void*)w7328, "alpsview.js:76 sawmill"},
{(const void*)w7471, "germanysights.js:152 function"},
{(const void*)w7472, "germanysights.js:155 function"},
{(const void*)w7495, "germanyland.js:21 foothills"},
{(const void*)w7509, "germanyland.js:44 tanks"},
{(const void*)w7510, "germanyland.js:45 stacks"},
{(const void*)w7525, "germanyland.js:60 has2"},
{(const void*)w7650, "germanylittles.js:105 bonfire"},
{(const void*)w7714, "roadcars.js:67 path"},
{(const void*)w7815, "roadfast.js:82 function"},
{(const void*)w7838, "roadclose.js:55 function"},
{(const void*)w7889, "roadroom.js:32 asphalt"},
{(const void*)w7907, "roadroom.js:66 function"},
{(const void*)w7913, "roadhand.js:12 lane"},
{(const void*)w7918, "roadhand.js:17 wrong"},
{(const void*)w7922, "roadhand.js:23 ask"},
{(const void*)w7948, "roadhand.js:93 way_"},
{(const void*)w8050, "figure.js:25 lick"},
{(const void*)w8074, "figure.js:50 lie"},
{(const void*)w8167, "fauna.js:11 blend3"},
{(const void*)w8176, "fauna.js:108 reach_"},
{(const void*)w8214, "roadbeasts.js:31 function"},
{(const void*)w8225, "nature.js:16 colour"},
{(const void*)w8260, "roadside.js:84 function"},
{(const void*)f8329, "stationroom.js:46 N0"},
{(const void*)w8379, "roadstop.js:129 function"},
{(const void*)w8562, "stationplays.js:121 function"},
{(const void*)g8620, "stationlife.js:98 slide"}, {(const void*)w8620, "stationlife.js:98 slide"},
{(const void*)w8778, "stationlife.js:262 case"},
{(const void*)w8826, "roadsky.js:51 pieces"},
{(const void*)f8856, "roadherd.js:22 h4"},
{(const void*)w8938, "carpipes.js:32 round4"},
{(const void*)w8968, "carart.js:1320 function"},
{(const void*)w8972, "carart.js:1322 mix5"},
{(const void*)w8993, "carart.js:1336 vivid"},
{(const void*)w9048, "shopthings.js:1 drainer"},
{(const void*)w9104, "roadage.js:53 function"},
{(const void*)w9110, "roadage.js:59 h4"},
{(const void*)w9181, "roadage.js:155 gaps"},
{(const void*)w9237, "cloudpaint.js:167 as"},
{(const void*)w9251, "leaf.js:5 now2"},
{(const void*)w9369, "wild.js:80 draw"},
{(const void*)w9479, "weatherview.js:186 litter"},
{(const void*)w9543, "shopthings.js:106 pizza"},
{(const void*)w9556, "shopthings.js:118 box4"},
{(const void*)w9613, "shopwrecks.js:78 blown"},
{(const void*)w9754, "roadview.js:93 scale"},
{(const void*)w9766, "roadview.js:111 bush"},
{(const void*)w9826, "alpssights.js:44 function"},
{(const void*)w9850, "alpssights.js:84 vinehamlet"},
{(const void*)w9863, "alpssights.js:105 sailboats"},
{(const void*)w9962, "alpsland.js:65 function"},
{(const void*)w9981, "alpsregions.js:7 function"},
{(const void*)w10032, "alpslittles.js:56 iceposts"},
{(const void*)w10097, "nevadaview.js:16 text"},
{(const void*)w10118, "nevadaview.js:41 sage"},
{(const void*)w10176, "nevadaview.js:237 freight"},
{(const void*)w10216, "nevadaview.js:284 verse"},
{(const void*)w10220, "nevadaview.js:288 patrol"},
{(const void*)w10300, "nevadaland.js:143 palmRow"},
{(const void*)w10316, "nevadaland.js:182 function"},
{(const void*)w10394, "nevadasights.js:29 speedrun"},
{(const void*)w10489, "nevadasights.js:137 minetown"},
{(const void*)w10600, "nevadalittles.js:109 oldwreck"},
{(const void*)w10642, "nevadalittles.js:156 boardwalk"},
{(const void*)w10708, "nevadacity.js:79 function"},
{(const void*)w10727, "nevadacity.js:115 function"},
{(const void*)w10730, "nevadacity.js:144 function"},
{(const void*)w10792, "africaplants.js:32 marula"},
{(const void*)w10915, "africalittles.js:81 handcart"},
{(const void*)w10973, "africaview.js:40 gate"},
{(const void*)w11036, "stalls.js:14 onStreet"},
{(const void*)w11046, "stalls.js:18 function"},
{(const void*)w11143, "asiaview.js:15 box"},
{(const void*)w11372, "asiaplaces.js:199 function"},
{(const void*)w11379, "asiaplaces.js:208 kampung"},
{(const void*)w11629, "asiabazaar.js:23 function"},
{(const void*)w11678, "asiabazaar.js:80 function"},
{(const void*)w11687, "asia.js:7 ridge5"},
{(const void*)w11756, "floridaview.js:31 mangrove"},
{(const void*)f11774, "floridaview.js:138 col"},
{(const void*)w11920, "floridaview.js:359 B5"},
{(const void*)w11950, "floridaplaces.js:45 function"},
{(const void*)w12052, "floridaplaces.js:238 function"},
{(const void*)w12058, "floridaplaces.js:240 function"},
{(const void*)w12084, "floridaplaces.js:276 son"},
{(const void*)w12160, "florida.js:50 species"},
{(const void*)w12174, "florida.js:76 function"},
{(const void*)w12202, "grains.js:17 place3"},
{(const void*)w12342, "moontown.js:64 crates"},
{(const void*)w12343, "moontown.js:65 boat"},
{(const void*)w12359, "moontown.js:85 slide"},
{(const void*)w12364, "moontown.js:91 statue"},
{(const void*)w12367, "moontown.js:95 frisbee"},
{(const void*)w12470, "moonsky.js:38 round7"},
{(const void*)w12504, "moonlockview.js:64 ROOF2"},
{(const void*)w12606, "dreamview.js:95 function"},
{(const void*)w12713, "japankit.js:51 function"},
{(const void*)w12774, "japantokyo.js:21 function"},
{(const void*)w12783, "japantokyo.js:33 function"},
{(const void*)w12788, "japantokyo.js:87 mirror6"},
{(const void*)w12889, "japanplaces.js:59 seatorii"},
{(const void*)w13010, "japanlittles.js:96 nobori"},
{(const void*)w13018, "japanlittles.js:105 luckycat"},
{(const void*)w13025, "japanlittles.js:112 anglers"},
{(const void*)w13027, "japanlittles.js:114 cherrypicnic"},
{(const void*)w13062, "japanlittles.js:149 hoshigaki"},
{(const void*)w13083, "japanview.js:7 function"},
{(const void*)w13095, "japan.js:4 white"},
{(const void*)f13176, "stamps.js:30 put6"},
{(const void*)w13189, "stamps.js:51 grow"},
{(const void*)w13202, "coarse.js:8 rowOf2"},
{(const void*)w13303, "sites.js:41 van"},
{(const void*)w13448, "sites.js:308 puffs3"},
{(const void*)w13450, "sites.js:358 idOf2"},
{(const void*)f13465, "stop.js:12 d"},
{(const void*)w13481, "close.js:9 cell"},
{(const void*)w13502, "close.js:23 function"},
{(const void*)w13558, "moon.js:67 field"},
{(const void*)w13704, "moon.js:161 tram"},
{(const void*)f13760, "moon.js:217 one8"},
{(const void*)w13904, "meet.js:76 boards9"},
{(const void*)w13930, "scene.js:8 levelAt"},
{(const void*)w13947, "scene.js:38 left_"},
{(const void*)w14057, "scene.js:141 rills"},
{(const void*)f14076, "scene.js:161 g"},
{(const void*)w14154, "scene.js:244 free"},
{(const void*)g14229, "sky.js:13 making"}, {(const void*)w14229, "sky.js:13 making"},
{(const void*)w14288, "skin.js:6 soft8"},
{(const void*)w14356, "traffic.js:125 back"},
{(const void*)w14619, "traffic.js:596 back"},
{(const void*)w14688, "traffic.js:673 function"},
{(const void*)w14715, "eight.js:123 front"},
{(const void*)w14716, "eight.js:142 bonnet"},
{(const void*)w14722, "eight.js:202 dash"},
{(const void*)w14811, "young.js:48 second"},
{(const void*)w14967, "icons.js:15 side4"},
{(const void*)w15021, "icons.js:587 rear"},
{(const void*)f15089, "cars3.js:398 p"},
{(const void*)w15091, "cars3.js:424 front"},
{(const void*)w15143, "groupc.js:5 function"},
{(const void*)w15177, "hoods.js:16 function"},
{(const void*)w15211, "hoods.js:71 draw"},
{(const void*)w15260, "out.js:15 tri"},
{(const void*)w15611, "view.js:85 bodies"},
{(const void*)w15784, "cab.js:6 clamp14"},
{(const void*)w15807, "cab.js:28 css"},
{(const void*)w15813, "cab.js:44 tone"},
{(const void*)w15969, "scene.js:358 driver"},
{(const void*)w16036, "scene.js:611 arm"},
{(const void*)w16046, "scene.js:628 one"},
{(const void*)w16081, "crash.js:63 over_"},
{(const void*)w16104, "crash.js:122 function"},
{(const void*)w16108, "ride.js:5 warm13"},
{(const void*)w16163, "strip.js:27 broken"},
{(const void*)w16188, "strip.js:104 tree"},
{(const void*)w16347, "crowd.js:210 maybe"},
{(const void*)w16393, "crowd.js:278 decode"},
{(const void*)w16417, "surroundlife.js:12 function"},
{(const void*)w16587, "surroundlife.js:191 function"},
{(const void*)w16611, "surroundlife.js:206 run6"},
{(const void*)w16654, "surround.js:50 function"},
{(const void*)w16689, "surround.js:87 function"},
{(const void*)w16813, "surround.js:222 function"},
{(const void*)w16844, "surround.js:262 function"},
{(const void*)w16854, "surround.js:288 function"},
{(const void*)w16877, "station.js:44 function"},
{(const void*)f17127, "stage.js:45 say5"},
{(const void*)w17135, "stage.js:68 marta"},
{(const void*)w17389, "tour.js:68 steer"},
{(const void*)w17534, "yearday.js:4 monthOf"},
{(const void*)w17619, "story.js:168 tease"},
{(const void*)w17732, "story.js:362 log"},
{(const void*)w17914, "career.js:245 function"},
{(const void*)w17988, "career.js:416 useLands"},
{(const void*)w18021, "career.js:489 text"},
{(const void*)w18100, "career.js:554 inspect"},
{(const void*)w18156, "career.js:602 function"},
{(const void*)w18168, "career.js:622 enter"},
{(const void*)w18213, "career.js:687 function"},
{(const void*)w18390, "career.js:1047 function"},
{(const void*)w18490, "shopyard.js:5 dayOf4"},
{(const void*)w18619, "shopollie.js:1 RARE"},
{(const void*)w18741, "shopollie.js:125 function"},
{(const void*)w18928, "shophome.js:76 outside4"},
{(const void*)w18951, "shophome.js:93 function"},
{(const void*)w19034, "shopshed.js:5 function"},
{(const void*)w19061, "shopshed.js:55 key"},
{(const void*)w19131, "shopshed.js:150 lying4"},
{(const void*)w19135, "shopshed.js:156 function"},
{(const void*)w19168, "shopacts.js:8 S21"},
{(const void*)w19217, "shoplife.js:23 function"},
{(const void*)w19290, "shoplife.js:45 at"},
{(const void*)w19367, "shopsound.js:25 open"},
{(const void*)w19470, "shop.js:86 function"},
{(const void*)w19507, "shop.js:116 function"},
{(const void*)w19601, "shopdeal.js:83 function"},
{(const void*)w19635, "shopbig.js:65 start"},
{(const void*)w19704, "firstplaces.js:61 cam"},
{(const void*)w19958, "lastweek.js:10 cell2"},
{(const void*)w19992, "lastweek.js:82 function"},
{(const void*)w20026, "weekcard.js:56 lines3"},
{(const void*)w20067, "weekcard.js:102 live"},
{(const void*)w20169, "weekcard.js:172 cousin"},
{(const void*)w20301, "storyart.js:79 live"},
{(const void*)w20330, "storyart.js:94 function"},
{(const void*)w20350, "storyart.js:104 live"},
{(const void*)w20437, "storyart.js:143 live"},
{(const void*)w20555, "storyart.js:204 function"},
{(const void*)w20812, "careerview.js:193 function"},
{(const void*)w21000, "main.js:253 upDown"},
{(const void*)w21008, "main.js:260 creeps"},
{(const void*)w21046, "main.js:286 function"},
{(const void*)w21051, "main.js:287 function"},
{(const void*)w21101, "main.js:322 togDemo"},
{(const void*)w21180, "main.js:398 function"},
{(const void*)w21217, "main.js:424 function"},
{(const void*)w21233, "main.js:445 function"},
{(const void*)w21301, "main.js:499 pedal"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
