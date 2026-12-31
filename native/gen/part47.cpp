#include "game.hpp"
// go4 10441
Value f107(Value c2_8206, Value x_8207, Value y_8208, Value r_8209, Box* cur_8194, Box* subs_8193, Box* M7_8192) { Globals& G = *now_; 
if (!truthy(cur_8194->v)) {
{
(void)({ const Value t1113 = subs_8193->v; ({ const Value t1114[] = {(cur_8194->v = Value(array()))}; invoke(t1113, NM(2), SITE(774), t1114, uint32_t(1)); }); });
}
}
if (truthy(r_8209)) {
(void)({ const double t1115 = 1.0; set(cur_8194->v, NM(15), Value(t1115), SITE(775)); t1115; });
}
if (({ Value t1116 = lengthOf(cur_8194->v, SITE(776)); less(t1116, Value(G.MOST3_409), 0); })) {
(void)({ const Value t1117 = cur_8194->v; ({ const Value t1118[] = {f106(c2_8206, x_8207, y_8208, M7_8192)}; invoke(t1117, NM(2), SITE(777), t1118, uint32_t(1)); }); });
} else {
(void)({ const double t1119 = 1.0; set(cur_8194->v, NM(233), Value(t1119), SITE(778)); t1119; });
}
return undefined;
}
// trend 19894
Value w318(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9925 = c.fn->held_()[0]; const Value Ha_9926 = c.fn->held_()[1]; const Value Hb_9927 = c.fn->held_()[2]; const double bulge_10003 = num(c.fn->held_()[3]);  Value x2_10004 = c[0]; 
double u_10005 = (num(x2_10004) / num(L3_9925));
return add(({ const Value t4964[] = {Ha_9926, Hb_9927, ({ const Value t4965[] = {Value(u_10005)}; call(G.S2_226, undefined, t4965, uint32_t(1)); })}; call(G.mix3_225, undefined, t4964, uint32_t(3)); }), Value((((bulge_10003 * u_10005) * (1.0 - u_10005)) * 2.0)));
}
// sky2 20344
Value f433(Value s2_10418, Value t_10419, Box* seed2_9853, Box* of3_9907, Box* day0_9861, Box* blend4_9897, Box* REG_9856, Box* find2_9893, Box* EDGE6_9896, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* N8_9871, Box* chapters_9865, Box* build9_9889) { Globals& G = *now_; 
Value q2_10420 = ({ double t5472 = ({ double t5471 = (num(({ const Value t5467[] = {seed2_9853->v, Value(71.0), Value((({ double t5468 = (num(s2_10418) / 52000.0); (t5468 + (num(t_10419) * 0.21)); }) + 500.0))}; call(G.noise_229, undefined, t5467, uint32_t(3)); })) * 0.72); (t5471 + (num(({ const Value t5469[] = {seed2_9853->v, Value(72.0), Value((({ double t5470 = (num(s2_10418) / 17000.0); (t5470 - (num(t_10419) * 0.33)); }) + 900.0))}; call(G.noise_229, undefined, t5469, uint32_t(3)); })) * 0.28)); }); add(Value(t5472), f432(s2_10418, Value(function(w434, "", 1, {Value(reinterpret_cast<uint64_t>(day0_9861), 0), t_10419}, 2)), blend4_9897, REG_9856, find2_9893, EDGE6_9896, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889)); });
return made(SHAPE(73), {({ const Value t5473[] = {q2_10420, Value((-0.35)), Value(0.45)}; call(G.ease_227, undefined, t5473, uint32_t(3)); }), ({ const Value t5474[] = {q2_10420, Value(0.42), Value(0.72)}; call(G.ease_227, undefined, t5474, uint32_t(3)); }), ({ const Value t5475[] = {q2_10420, Value(0.36), Value(0.5)}; call(G.ease_227, undefined, t5475, uint32_t(3)); }), ({ double t5481 = ({ Value t5480 = ({ const Value t5476[] = {Value(({ Value t5479 = ({ const Value t5477[] = {seed2_9853->v, Value(73.0), Value(({ double t5478 = (num(s2_10418) / 38000.0); (t5478 + (num(t_10419) * 0.11)); }))}; call(G.noise_229, undefined, t5477, uint32_t(3)); }); (num(t5479) - (0.25 * num(q2_10420))); })), Value(0.25), Value(0.85)}; call(G.ease_227, undefined, t5476, uint32_t(3)); }); (num(t5480) * (1.0 - num(f432(s2_10418, Value(function(w435, "", 1, {}, 2)), blend4_9897, REG_9856, find2_9893, EDGE6_9896, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889)))); }); add(Value(t5481), f432(s2_10418, Value(function(w436, "", 1, {}, 2)), blend4_9897, REG_9856, find2_9893, EDGE6_9896, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889)); })});
}
Value w433(const Call& c) { (void)c; Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of3_9907 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_9861 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_9897 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE6_9896 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f433(c[0], c[1], seed2_9853, of3_9907, day0_9861, blend4_9897, REG_9856, find2_9893, EDGE6_9896, here3_9892, journeys9_9863, JOURNEYS_9857, N8_9871, chapters_9865, build9_9889)); }
// fuelStop 20485
Value w464(const Call& c) { Globals& G = *now_; (void)c;     Value world_10549 = c[0]; Value a2_10550 = c[1]; Value b_10551 = c[2]; Value dt_10552 = c[3]; Value t5569 = c[4]; if (t5569.undef()) t5569 = Value(object()); const Value t5570 = t5569; needObject(t5570); Value t5571 = get(t5570, NM(535), SITE(3599)); if (t5571.undef()) t5571 = Value(false); Value ask2_10553 = t5571; Value t5572 = get(t5570, NM(435), SITE(3600)); if (t5572.undef()) t5572 = Value(1000000000.0); Value room8_10554 = t5572; Value t5573 = get(t5570, NM(536), SITE(3601)); if (t5573.undef()) t5573 = Value(60.0); Value tank3_10555 = t5573; 
double v_10556 = (less(dt_10552, Value(0.0), 1) ? ((num(b_10551) - num(a2_10550)) / num(dt_10552)) : 0.0); Value hit2_10557 = ({ const Value t5576 = ({ const Value t5574 = world_10549; ({ const Value t5575[] = {Value((num(a2_10550) - num(get(G.FUEL_781, NM(537), SITE(3602))))), add(b_10551, get(G.FUEL_781, NM(396), SITE(3603))), TX(40)}; invoke(t5574, NM(74), SITE(3604), t5575, uint32_t(3)); }); }); ({ const Value t5577[] = {Value(function(w465, "", 1, {a2_10550}, 2))}; invoke(t5576, NM(370), SITE(3605), t5577, uint32_t(1)); }); });
if (!truthy(hit2_10557)) {
return made(SHAPE(75), {TX(226), Value(0.0), null, Value(0.0)});
}
double from3_10558 = ({ Value t5578 = get(hit2_10557, NM(77), SITE(3606)); (num(t5578) - num(get(G.FUEL_781, NM(537), SITE(3607)))); }); Value to_10559 = ({ Value t5579 = get(hit2_10557, NM(77), SITE(3608)); add(t5579, get(G.FUEL_781, NM(537), SITE(3609))); }); double left_10560 = (num(get(hit2_10557, NM(77), SITE(3610))) - num(b_10551)); bool still12_10561 = ((less(Value(std::fabs(v_10556)), get(G.FUEL_781, NM(541), SITE(3611)), 0) && less(b_10551, Value(from3_10558), 3)) && less(b_10551, to_10559, 2));
Value state4_10562 = (still12_10561 ? TX(227) : (less(b_10551, to_10559, 1) ? TX(226) : (less(b_10551, Value(from3_10558), 3) ? TX(26) : (less(Value(left_10560), get(G.FUEL_781, NM(388), SITE(3612)), 2) ? TX(228) : TX(229)))));
double litres_10563 = 0.0;
if (still12_10561) {
(void)(litres_10563 = (truthy(ask2_10553) ? ((num(tank3_10555) / num(get(G.FUEL_781, NM(542), SITE(3613)))) * num(dt_10552)) : 0.0));
}
(void)(litres_10563 = Jmin(Jmax(0.0, num(room8_10554)), litres_10563));
return made(SHAPE(76), {state4_10562, Value(litres_10563), hit2_10557, Value(left_10560), Value(({ double t5580 = litres_10563; (t5580 * num(get(hit2_10557, NM(496), SITE(3614)))); })), Value(((v_10556 > 0.0) ? (Jmax(0.0, (num(to_10559) - num(b_10551))) / v_10556) : INFINITY))});
}
// cig 26891
Value w599(const Call& c) { Globals& G = *now_; (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value c2_11539 = c.fn->held_()[3]; const Value time_11549 = c.fn->held_()[4]; const Value disc_11546 = c.fn->held_()[5]; const Value line8_11543 = c.fn->held_()[6]; const Value w_11540 = c.fn->held_()[7];   
(void)({ Value t8303 = listed({listed({x_11550, add(y_11551, Value(0.02))}), listed({add(x_11550, Value(0.07)), add(y_11551, Value(0.03))})}); f580(t8303, 0.018, ({ const Value t8302[] = {TX(401)}; call(tint4_11542, undefined, t8302, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ const Value t8304 = c2_11539; invoke(t8304, NM(31), SITE(5718), nullptr, uint32_t(0)); });
{ double i_11583 = 0.0;
for (; (i_11583 < 4.0); (i_11583 = (i_11583 + 1.0))) {
{
Value u_11584 = f60(time_11549, 0.3, i_11583, Value(4.0), undefined);
(void)({ const double t8306 = (0.22 * (1.0 - num(u_11584))); set(c2_11539, NM(45), Value(t8306), SITE(5719)); t8306; });
(void)({ const Value t8307[] = {({ Value t8310 = add(x_11550, Value(0.08)); add(t8310, Value((0.08 * num(({ const Value t8308[] = {Value(({ double t8309 = (num(u_11584) * 5.0); (t8309 + i_11583); }))}; call(G.sin2_1004, undefined, t8308, uint32_t(1)); }))))); }), ({ Value t8311 = add(y_11551, Value(0.05)); add(t8311, Value((num(u_11584) * 0.6))); }), Value((0.03 + (0.07 * num(u_11584)))), ({ const Value t8312[] = {TX(402)}; call(tint4_11542, undefined, t8312, uint32_t(1)); }), Value(false)}; call(disc_11546, undefined, t8307, uint32_t(5)); });
}
} }
(void)({ const Value t8313 = c2_11539; invoke(t8313, NM(38), SITE(5720), nullptr, uint32_t(0)); });
return undefined;
}
// lower2 27760
Value f689(Value L3_11840, Value col_11841, Box* c2_11631) { Globals& G = *now_; 
(void)({ const Value t9387 = c2_11631->v; invoke(t9387, NM(174), SITE(6175), nullptr, uint32_t(0)); });
for (Walk t9388(L3_11840); t9388.next();) { Value l_11842 = t9388.now();
(void)({ Value t9391 = c2_11631->v; Value t9392 = listed({listed({({ const Value t9389[] = {element(element(get(l_11842, NM(236), SITE(6176)), 1.0), 0.0), element(element(get(l_11842, NM(236), SITE(6177)), 2.0), 0.0), Value(0.6)}; call(G.mix3_225, undefined, t9389, uint32_t(3)); }), ({ const Value t9390[] = {element(element(get(l_11842, NM(236), SITE(6178)), 1.0), 1.0), element(element(get(l_11842, NM(236), SITE(6179)), 2.0), 1.0), Value(0.6)}; call(G.mix3_225, undefined, t9390, uint32_t(3)); })}), element(get(l_11842, NM(236), SITE(6180)), 2.0), element(get(l_11842, NM(236), SITE(6181)), 3.0), element(get(l_11842, NM(236), SITE(6182)), 4.0)}); f676(t9391, t9392, listed({Value((num(element(get(l_11842, NM(4), SITE(6183)), 2.0)) * 0.96)), Value((num(element(get(l_11842, NM(4), SITE(6184)), 2.0)) * 1.02)), Value((num(element(get(l_11842, NM(4), SITE(6185)), 3.0)) * 1.03)), Value((num(element(get(l_11842, NM(4), SITE(6186)), 4.0)) * 1.03))})); });
}
(void)({ const Value t9393 = col_11841; set(c2_11631->v, NM(25), t9393, SITE(6187)); t9393; });
(void)({ const Value t9394 = c2_11631->v; invoke(t9394, NM(176), SITE(6188), nullptr, uint32_t(0)); });
return undefined;
}
// kit 29115
Value f729(Value c2_12170_p, Value x_12171, Value y_12172, Value m0_12173, Value o_12174) { Globals& G = *now_; Box* c2_12170 = box(c2_12170_p); 
double m3_12175 = (num(m0_12173) * num(({ const Value t10966 = get(o_12174, NM(158), SITE(7166)); truthy(t10966) ? t10966 : Value(1.0); }))); Value id_12176 = ({ const Value t10967[] = {o_12174}; call(G.seedOf_1066, undefined, t10967, uint32_t(1)); }); Value T5_12177 = ({ const Value t10969 = get(o_12174, NM(148), SITE(7167)); !t10969.none() ? t10969 : Value((num(({ const Value t10968 = get(o_12174, NM(783), SITE(7168)); truthy(t10968) ? t10968 : Value(0.0); })) / 1.4)); }); Value base10_12178 = get(o_12174, NM(176), SITE(7169)); Value paint4_12179 = ({ const Value t10971 = ({ const Value t10970 = get(o_12174, NM(282), SITE(7170)); truthy(t10970) ? t10970 : get(o_12174, NM(306), SITE(7171)); }); truthy(t10971) ? t10971 : Value(function(w730, "", 1, {base10_12178}, 2)); }); Value al_12180 = get(c2_12170->v, NM(45), SITE(7172)); double lw_12181 = (num(({ const Value t10972 = get(o_12174, NM(4), SITE(7173)); truthy(t10972) ? t10972 : Value(0.8); })) / m3_12175); bool near13_12182 = (m3_12175 > 38.0); bool fine_12183 = (m3_12175 > 13.0); double edge5_12184 = (0.72 * num(({ const Value t10973[] = {Value(1.0), Value(((m3_12175 - 11.0) / 9.0))}; call(G.min4_1081, undefined, t10973, uint32_t(2)); }))); bool close3_12185 = (m3_12175 > 75.0); Value calm2_12186 = ({ const Value t10976 = ({ const Value t10974 = get(o_12174, NM(789), SITE(7174)); truthy(t10974) ? t10974 : Value(!fine_12183); }); truthy(t10976) ? t10976 : Value(({ Value t10975 = get(o_12174, NM(136), SITE(7175)); !equal(t10975, ({ 0.0; undefined; })); })); });
(void)({ const Value t10977 = c2_12170->v; invoke(t10977, NM(31), SITE(7176), nullptr, uint32_t(0)); });
(void)({ const Value t10978 = c2_12170->v; ({ const Value t10979[] = {x_12171, y_12172}; invoke(t10978, NM(195), SITE(7177), t10979, uint32_t(2)); }); });
if (truthy(get(o_12174, NM(184), SITE(7178)))) {
(void)({ const Value t10980 = c2_12170->v; ({ const Value t10981[] = {Value((-num(get(o_12174, NM(184), SITE(7179)))))}; invoke(t10980, NM(583), SITE(7180), t10981, uint32_t(1)); }); });
}
(void)({ const Value t10982 = c2_12170->v; ({ const Value t10983[] = {Value((num(({ const Value t10984 = get(o_12174, NM(139), SITE(7181)); truthy(t10984) ? t10984 : Value(1.0); })) * m3_12175)), Value((-m3_12175))}; invoke(t10982, NM(170), SITE(7182), t10983, uint32_t(2)); }); });
(void)({ Value t10987 = c2_12170->v; ({ const Value t10986 = ({ const Value t10985 = TX(86); set(c2_12170->v, NM(172), t10985, SITE(7183)); t10985; }); set(t10987, NM(171), t10986, SITE(7184)); t10986; }); });
return made(SHAPE(100), {Value(function(w731, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_12170), 0)}, 0)), Value(edge5_12184), Value(m3_12175), id_12176, T5_12177, base10_12178, paint4_12179, al_12180, Value(lw_12181), Value(near13_12182), Value(fine_12183), Value(close3_12185), calm2_12186, ({ const Value t10988[] = {base10_12178, TX(497), Value(0.34)}; call(G.blend3_1040, undefined, t10988, uint32_t(3)); }), ({ const Value t10989[] = {base10_12178, TX(486), Value(0.7)}; call(G.blend3_1040, undefined, t10989, uint32_t(3)); }), ({ const Value t10990[] = {base10_12178, TX(487), Value(0.5)}; call(G.blend3_1040, undefined, t10990, uint32_t(3)); }), ({ const Value t10991 = get(o_12174, NM(48), SITE(7185)); truthy(t10991) ? t10991 : TX(606); }), Value(less(({ const Value t10992 = get(o_12174, NM(158), SITE(7186)); truthy(t10992) ? t10992 : Value(1.0); }), Value(0.75), 0)), Value((near13_12182 && (Jmod(({ double t10993 = (num(T5_12177) * 0.29); (t10993 + (num(id_12176) * 0.173)); }), 1.0) < 0.034))), ({ const Value t10994[] = {({ const Value t10995 = get(o_12174, NM(790), SITE(7187)); truthy(t10995) ? t10995 : Value(0.0); })}; call(G.clamp4_224, undefined, t10994, uint32_t(1)); }), Value(function(w732, "ring", 0, {Value(fine_12183), al_12180, Value(edge5_12184), Value(reinterpret_cast<uint64_t>(c2_12170), 0), o_12174, Value(lw_12181)}, 0)), Value(function(w733, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_12170), 0)}, 0)), Value(function(w734, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_12170), 0), Value(m3_12175)}, 0)), Value(function(w735, "veil", 1, {Value(fine_12183), Value(reinterpret_cast<uint64_t>(c2_12170), 0)}, 0)), Value(function(w736, "eye", 4, {Value(m3_12175), Value(reinterpret_cast<uint64_t>(c2_12170), 0), Value(close3_12185)}, 0))});
}
// eye 29173
Value w736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_12175 = num(c.fn->held_()[0]); Box* c2_12170 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_12185 = truthy(c.fn->held_()[2]);  Value X_12196 = c[0]; Value Y_12197 = c[1]; Value r_12198 = c[2]; Value iris_12199 = c[3]; 
if (((num(r_12198) * m3_12175) < 0.2)) {
return undefined;
}
Value R4_12200 = ({ const Value t11026[] = {Value((num(r_12198) * 1.5)), ({ const Value t11027[] = {r_12198, Value((0.5 / m3_12175))}; call(G.max4_1080, undefined, t11027, uint32_t(2)); })}; call(G.min4_1081, undefined, t11026, uint32_t(2)); });
(void)({ const Value t11028 = c2_12170->v; invoke(t11028, NM(174), SITE(7206), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(861), SITE(7207)))) {
{
(void)({ const Value t11029 = c2_12170->v; ({ const Value t11030[] = {Value((num(X_12196) - num(R4_12200))), Y_12197}; invoke(t11029, NM(181), SITE(7208), t11030, uint32_t(2)); }); });
(void)({ const Value t11031 = c2_12170->v; ({ const Value t11032[] = {X_12196, Value((num(Y_12197) - (num(R4_12200) * 0.7))), add(X_12196, R4_12200), Y_12197}; invoke(t11031, NM(227), SITE(7209), t11032, uint32_t(4)); }); });
(void)({ const Value t11033 = self; ({ const Value t11034[] = {TX(609), Value((num(R4_12200) * 0.5))}; invoke(t11033, NM(322), SITE(7210), t11034, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t11035 = c2_12170->v; ({ const Value t11036[] = {X_12196, Y_12197, R4_12200, Value(0.0), Value(G.TAU17_1077)}; invoke(t11035, NM(190), SITE(7211), t11036, uint32_t(5)); }); });
if (truthy(({ const Value t11037 = iris_12199; !truthy(t11037) ? t11037 : Value(close3_12185); }))) {
{
(void)({ const Value t11038 = self; ({ const Value t11039[] = {iris_12199}; invoke(t11038, NM(176), SITE(7212), t11039, uint32_t(1)); }); });
(void)({ const Value t11040 = c2_12170->v; invoke(t11040, NM(174), SITE(7213), nullptr, uint32_t(0)); });
(void)({ const Value t11041 = c2_12170->v; ({ const Value t11042[] = {add(X_12196, Value((num(r_12198) * 0.12))), Y_12197, Value((num(r_12198) * 0.62)), Value(0.0), Value(G.TAU17_1077)}; invoke(t11041, NM(190), SITE(7214), t11042, uint32_t(5)); }); });
}
}
(void)({ const Value t11043 = self; ({ const Value t11044[] = {TX(609)}; invoke(t11043, NM(176), SITE(7215), t11044, uint32_t(1)); }); });
if (((num(r_12198) * m3_12175) > 1.1)) {
{
(void)({ const Value t11045 = c2_12170->v; invoke(t11045, NM(174), SITE(7216), nullptr, uint32_t(0)); });
(void)({ const Value t11046 = c2_12170->v; ({ const Value t11047[] = {add(X_12196, Value((num(r_12198) * 0.3))), add(Y_12197, Value((num(r_12198) * 0.36))), Value((num(r_12198) * 0.28)), Value(0.0), Value(G.TAU17_1077)}; invoke(t11046, NM(190), SITE(7217), t11047, uint32_t(5)); }); });
(void)({ const Value t11048 = self; ({ const Value t11049[] = {TX(610)}; invoke(t11048, NM(176), SITE(7218), t11049, uint32_t(1)); }); });
}
}
return undefined;
}
// g 29803
Value w760(const Call& c) { (void)c;   const Value c2_12373 = c.fn->held_()[0];  Value i_12449 = c[0]; Value p_12450 = restArgs(c, 1); 
return ({ const Value t11908 = c2_12373; const Value t11909 = element(t11908, i_12449); ({ Arr* t11910 = array(1); spread(t11910, ({ const Value t11911 = p_12450; invoke(t11911, NM(667), SITE(7656), nullptr, uint32_t(0)); })); const Value t11910r = call(t11909, t11908, t11910->a, uint32_t(t11910->n)); keep(t11910); t11910r; }); });
}
// function 32705
Value w892(const Call& c) { (void)c;   const Value near13_13270 = c.fn->held_()[0]; const Value i_13255 = c.fn->held_()[1];  Value X_13301 = c[0]; 
return add(f884(X_13301, i_13255), Value(0.25));
}
// function 33318
static Sleeper g951(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13570 = c[0]; 
Value v_13571 = (co_await Each{({ const Value t14845 = S37_13570; ({ const Value t14846[] = {made(SHAPE(215), {TX(988), TX(348), Value((num(({ const Value t14847 = get(get(S37_13570, NM(956), SITE(9542)), NM(886), SITE(9543)); !t14847.none() ? t14847 : Value(0.0); })) - 5.0))})}; invoke(t14845, NM(957), SITE(9544), t14846, uint32_t(1)); }); })});
if (!truthy(v_13571)) {
co_return undefined;
}
Value a2_13572 = ({ const Value t14848 = v_13571; ({ const Value t14849[] = {TX(715)}; invoke(t14848, NM(951), SITE(9545), t14849, uint32_t(1)); }); }); Value b_13573 = ({ const Value t14850 = v_13571; ({ const Value t14851[] = {TX(943), Value(0.8)}; invoke(t14850, NM(951), SITE(9546), t14851, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14852 = S37_13570; ({ const Value t14853[] = {({ const Value t14854 = a2_13572; ({ const Value t14855[] = {Value((num(get(v_13571, NM(562), SITE(9547))) - 0.7)), get(v_13571, NM(109), SITE(9548))}; invoke(t14854, NM(945), SITE(9549), t14855, uint32_t(2)); }); }), ({ const Value t14856 = b_13573; ({ const Value t14857[] = {add(get(v_13571, NM(376), SITE(9550)), Value(0.8)), get(v_13571, NM(109), SITE(9551))}; invoke(t14856, NM(945), SITE(9552), t14857, uint32_t(2)); }); })}; invoke(t14852, NM(285), SITE(9553), t14853, uint32_t(2)); }); })});
(void)({ const double t14858 = 1.0; set(a2_13572, NM(139), Value(t14858), SITE(9554)); t14858; });
(void)({ const double t14859 = (-1.0); set(b_13573, NM(139), Value(t14859), SITE(9555)); t14859; });
(void)(co_await Each{({ const Value t14860 = S37_13570; ({ const Value t14861[] = {({ const Value t14862 = a2_13572; ({ const Value t14863[] = {TX(834), Value(6.0)}; invoke(t14862, NM(949), SITE(9556), t14863, uint32_t(2)); }); }), ({ const Value t14864 = b_13573; ({ const Value t14865[] = {TX(735), Value(6.0), made(SHAPE(118), {TX(826)})}; invoke(t14864, NM(949), SITE(9557), t14865, uint32_t(3)); }); })}; invoke(t14860, NM(285), SITE(9558), t14861, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14866 = S37_13570; ({ const Value t14867[] = {({ const Value t14868 = a2_13572; ({ const Value t14869[] = {TX(807), Value(3.0)}; invoke(t14868, NM(949), SITE(9559), t14869, uint32_t(2)); }); }), ({ const Value t14870 = b_13573; ({ const Value t14871[] = {TX(511), Value(3.0)}; invoke(t14870, NM(949), SITE(9560), t14871, uint32_t(2)); }); })}; invoke(t14866, NM(285), SITE(9561), t14867, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14872 = a2_13572; ({ const Value t14873[] = {TX(202), Value(4.0)}; invoke(t14872, NM(949), SITE(9562), t14873, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14874[] = {S37_13570, a2_13572, b_13573, Value(8.0)}; call(G.chat_6414, undefined, t14874, uint32_t(4)); })});
(void)(co_await Each{({ const Value t14875 = S37_13570; ({ const Value t14876[] = {({ const Value t14877 = v_13571; ({ const Value t14878[] = {a2_13572}; invoke(t14877, NM(958), SITE(9563), t14878, uint32_t(1)); }); }), ({ const Value t14879 = v_13571; ({ const Value t14880[] = {b_13573, Value(0.6)}; invoke(t14879, NM(958), SITE(9564), t14880, uint32_t(2)); }); })}; invoke(t14875, NM(285), SITE(9565), t14876, uint32_t(2)); }); })});
(void)({ const Value t14881 = v_13571; invoke(t14881, NM(959), SITE(9566), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t14882 = S37_13570; ({ const Value t14883[] = {Value(1.5)}; invoke(t14882, NM(881), SITE(9567), t14883, uint32_t(1)); }); })});
(void)({ const Value t14884 = v_13571; invoke(t14884, NM(960), SITE(9568), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33377
static Sleeper g959(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13590 = c[0]; 
Value l_13591 = ({ const Value t15000[] = {S37_13590, TX(999), ({ const Value t15001 = S37_13590; ({ const Value t15002[] = {Value(3.0), Value(4.0)}; invoke(t15001, NM(946), SITE(9645), t15002, uint32_t(2)); }); })}; call(G.group_1287, undefined, t15000, uint32_t(3)); });
(void)(co_await Each{({ const Value t15003 = S37_13590; ({ Arr* t15004 = array(1); spread(t15004, ({ const Value t15005 = l_13591; ({ const Value t15006[] = {Value(function(w960, "", 2, {S37_13590}, 2))}; invoke(t15005, NM(16), SITE(9646), t15006, uint32_t(1)); }); })); const Value t15004r = invoke(t15003, NM(285), SITE(9647), t15004->a, uint32_t(t15004->n)); keep(t15004); t15004r; }); })});
(void)({ const Value t15007 = l_13591; ({ const Value t15008[] = {Value(function(w961, "", 2, {l_13591}, 2))}; invoke(t15007, NM(21), SITE(9648), t15008, uint32_t(1)); }); });
{ double r_13596 = 0.0;
for (; (r_13596 < 4.0); (r_13596 = (r_13596 + 1.0))) {
{
(void)(co_await Each{({ const Value t15010 = S37_13590; ({ Arr* t15011 = array(1); spread(t15011, ({ const Value t15012 = l_13591; ({ const Value t15013[] = {Value(function(w962, "", 1, {S37_13590}, 2))}; invoke(t15012, NM(16), SITE(9649), t15013, uint32_t(1)); }); })); const Value t15011r = invoke(t15010, NM(285), SITE(9650), t15011->a, uint32_t(t15011->n)); keep(t15011); t15011r; }); })});
if (truthy(({ const Value t15014 = S37_13590; ({ const Value t15015[] = {Value(0.5)}; invoke(t15014, NM(236), SITE(9651), t15015, uint32_t(1)); }); }))) {
(void)({ const Value t15016 = S37_13590; ({ const Value t15017[] = {TX(777), Value((-18.0)), element(l_13591, 0.0)}; invoke(t15016, NM(930), SITE(9652), t15017, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t15020 = get(S37_13590, NM(872), SITE(9653)); !truthy(t15020) ? t15020 : ({ const Value t15018 = S37_13590; ({ const Value t15019[] = {Value(0.6)}; invoke(t15018, NM(236), SITE(9654), t15019, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t15021 = element(l_13591, 0.0); ({ const Value t15022[] = {TX(861), Value(2.0), made(SHAPE(209), {Value((({ Value t15023 = get(get(S37_13590, NM(872), SITE(9655)), NM(7), SITE(9656)); less(t15023, get(element(l_13591, 0.0), NM(7), SITE(9657)), 0); }) ? (-1.0) : 1.0))})}; invoke(t15021, NM(949), SITE(9658), t15022, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t15024 = S37_13590; ({ Arr* t15025 = array(1); spread(t15025, ({ const Value t15026 = l_13591; ({ const Value t15027[] = {Value(function(w963, "", 1, {}, 2))}; invoke(t15026, NM(16), SITE(9659), t15027, uint32_t(1)); }); })); const Value t15025r = invoke(t15024, NM(285), SITE(9660), t15025->a, uint32_t(t15025->n)); keep(t15025); t15025r; }); })});
co_return undefined;
}
Value w959(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g959(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33638
Value w1017(const Call& c) { (void)c;     Value b_13703 = c[0]; 
return Value(({ const double t15594 = (-1.0); set(b_13703, NM(139), Value(t15594), SITE(10033)); t15594; }));
}
// function 33987
static Sleeper g1076(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_13821 = c.fn->held_()[0]; const Value s2_13812 = c.fn->held_()[1]; const Value S37_13811 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t16311 = c2_13821; ({ const Value t16312[] = {(less(s2_13812, Value(0.0), 1) ? add(element(get(S37_13811, NM(337), SITE(10552)), 1.0), Value(2.0)) : Value((num(element(get(S37_13811, NM(337), SITE(10553)), 0.0)) - 2.0))), get(c2_13821, NM(133), SITE(10554)), made(SHAPE(207), {Value((less(get(get(S37_13811, NM(966), SITE(10555)), NM(974), SITE(10556)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t16311, NM(945), SITE(10557), t16312, uint32_t(3)); }); })});
(void)({ const bool t16313 = true; set(c2_13821, NM(955), Value(t16313), SITE(10558)); t16313; });
co_return undefined;
}
Value w1076(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1076(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34504
Value w1159(const Call& c) { (void)c;     Value b_13998 = c[0]; 
return ({ const Value t17517 = b_13998; ({ const Value t17518[] = {TX(776), Value(2.5)}; invoke(t17517, NM(949), SITE(11321), t17518, uint32_t(2)); }); });
}
// function 34506
Value w1160(const Call& c) { (void)c;     Value q2_13999 = c[0]; 
return Value(equal(get(q2_13999, NM(963), SITE(11322)), TX(1175)));
}
// function 34613
Value w1172(const Call& c) { (void)c;     Value b_14032 = c[0]; 
return ({ const Value t17764 = b_14032; invoke(t17764, NM(951), SITE(11490), nullptr, uint32_t(0)); });
}
// function 35411
static Sleeper g1254(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14216 = c[0]; 
Value w_14217 = ({ const Value t19406 = S37_14216; ({ const Value t19407[] = {TX(964), TX(9)}; invoke(t19406, NM(947), SITE(12661), t19407, uint32_t(2)); }); }); Value b_14218 = (co_await Each{({ const Value t19408[] = {S37_14216, w_14217, add(get(S37_14216, NM(7), SITE(12662)), Value(0.8))}; call(G.bring_6406, undefined, t19408, uint32_t(3)); })});
(void)(co_await Each{({ const Value t19409 = w_14217; ({ const Value t19410[] = {Value(1.0)}; invoke(t19409, NM(951), SITE(12663), t19410, uint32_t(1)); }); })});
Value k_14219 = ({ const Value t19411 = S37_14216; ({ const Value t19412[] = {TX(1210), null, made(SHAPE(267), {Value((num(element(get(S37_14216, NM(337), SITE(12664)), 0.0)) - 2.0)), Value((num(get(S37_14216, NM(133), SITE(12665))) - 0.05)), Value(2.0)})}; invoke(t19411, NM(948), SITE(12666), t19412, uint32_t(3)); }); }); Value l_14220 = ({ const Value t19413[] = {S37_14216, TX(727), Value(2.0), TX(9)}; call(G.group2_1290, undefined, t19413, uint32_t(4)); });
(void)({ const Value t19414 = S37_14216; ({ const Value t19415[] = {({ const Value t19416 = S37_14216; ({ Arr* t19417 = array(1); spread(t19417, ({ const Value t19418 = l_14220; ({ const Value t19419[] = {Value(function(w1255, "", 2, {S37_14216}, 2))}; invoke(t19418, NM(16), SITE(12667), t19419, uint32_t(1)); }); })); const Value t19417r = invoke(t19416, NM(285), SITE(12668), t19417->a, uint32_t(t19417->n)); keep(t19417); t19417r; }); })}; invoke(t19414, NM(332), SITE(12669), t19415, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19420 = k_14219; ({ const Value t19421[] = {Value((num(get(S37_14216, NM(7), SITE(12670))) - 0.5)), get(S37_14216, NM(133), SITE(12671)), made(SHAPE(207), {Value(1.2)})}; invoke(t19420, NM(945), SITE(12672), t19421, uint32_t(3)); }); })});
(void)({ const Value t19422 = S37_14216; ({ const Value t19423[] = {TX(1042), Value((-10.0)), element(l_14220, 0.0)}; invoke(t19422, NM(930), SITE(12673), t19423, uint32_t(3)); }); });
(void)({ const Value t19424 = S37_14216; ({ const Value t19425[] = {({ const Value t19426 = element(l_14220, 0.0); ({ const Value t19427[] = {TX(661), Value(8.0), made(SHAPE(235), {TX(63), Value((-1.0))})}; invoke(t19426, NM(949), SITE(12674), t19427, uint32_t(3)); }); })}; invoke(t19424, NM(332), SITE(12675), t19425, uint32_t(1)); }); });
(void)({ const Value t19428 = S37_14216; ({ const Value t19429[] = {({ const Value t19430 = element(l_14220, 1.0); ({ const Value t19431[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t19430, NM(951), SITE(12676), t19431, uint32_t(2)); }); })}; invoke(t19428, NM(332), SITE(12677), t19429, uint32_t(1)); }); });
(void)({ const Value t19432 = S37_14216; ({ const Value t19433[] = {TX(1200), Value((-8.0)), k_14219}; invoke(t19432, NM(930), SITE(12678), t19433, uint32_t(3)); }); });
(void)({ const Value t19434 = S37_14216; ({ const Value t19435[] = {TX(1023), Value((-10.0)), b_14218, Value(0.6)}; invoke(t19434, NM(930), SITE(12679), t19435, uint32_t(4)); }); });
(void)({ const double t19436 = 1.0; set(b_14218, NM(972), Value(t19436), SITE(12680)); t19436; });
(void)({ const double t19437 = 1.0; set(k_14219, NM(790), Value(t19437), SITE(12681)); t19437; });
(void)(co_await Each{({ const Value t19438 = S37_14216; ({ const Value t19439[] = {({ const Value t19440 = S37_14216; ({ const Value t19441[] = {Value(9.0), Value(15.0)}; invoke(t19440, NM(140), SITE(12682), t19441, uint32_t(2)); }); })}; invoke(t19438, NM(881), SITE(12683), t19439, uint32_t(1)); }); })});
(void)({ const double t19442 = 0.0; set(k_14219, NM(790), Value(t19442), SITE(12684)); t19442; });
(void)(co_await Each{({ const Value t19443 = S37_14216; ({ const Value t19444[] = {Value(function(w1256, "", 0, {S37_14216}, 2)), Value(5.0)}; invoke(t19443, NM(962), SITE(12685), t19444, uint32_t(2)); }); })});
(void)({ const Value t19445 = S37_14216; ({ const Value t19446[] = {TX(1200), Value((-8.0)), k_14219}; invoke(t19445, NM(930), SITE(12686), t19446, uint32_t(3)); }); });
(void)({ const Value t19447 = S37_14216; ({ const Value t19448[] = {({ const Value t19449 = element(l_14220, 0.0); ({ const Value t19450[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t19449, NM(951), SITE(12687), t19450, uint32_t(2)); }); })}; invoke(t19447, NM(332), SITE(12688), t19448, uint32_t(1)); }); });
(void)({ const double t19451 = (-1.0); set(k_14219, NM(139), Value(t19451), SITE(12689)); t19451; });
(void)(co_await Each{({ const Value t19452 = k_14219; ({ const Value t19453[] = {Value((num(element(get(S37_14216, NM(337), SITE(12690)), 0.0)) - 3.0)), get(S37_14216, NM(133), SITE(12691)), made(SHAPE(207), {Value(3.0)})}; invoke(t19452, NM(945), SITE(12692), t19453, uint32_t(3)); }); })});
(void)({ const bool t19454 = true; set(k_14219, NM(955), Value(t19454), SITE(12693)); t19454; });
Value m3_14221 = ({ const Value t19455 = S37_14216; ({ const Value t19456[] = {TX(964), TX(9)}; invoke(t19455, NM(947), SITE(12694), t19456, uint32_t(2)); }); });
(void)({ const Value t19457 = TX(667); set(m3_14221, NM(57), t19457, SITE(12695)); t19457; });
(void)(co_await Each{({ const Value t19458 = m3_14221; ({ const Value t19459[] = {add(get(S37_14216, NM(7), SITE(12696)), Value(1.5)), get(S37_14216, NM(133), SITE(12697))}; invoke(t19458, NM(945), SITE(12698), t19459, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19460 = m3_14221; ({ const Value t19461[] = {TX(983), Value(2.0)}; invoke(t19460, NM(949), SITE(12699), t19461, uint32_t(2)); }); })});
(void)({ const double t19462 = 0.0; set(b_14218, NM(972), Value(t19462), SITE(12700)); t19462; });
(void)(co_await Each{({ const Value t19463 = m3_14221; ({ const Value t19464[] = {TX(668), Value(5.0)}; invoke(t19463, NM(949), SITE(12701), t19464, uint32_t(2)); }); })});
(void)({ const Value t19465 = ({ 0.0; undefined; }); set(m3_14221, NM(57), t19465, SITE(12702)); t19465; });
(void)(co_await Each{({ const Value t19466[] = {S37_14216, m3_14221, b_14218}; call(G.takeIn_6407, undefined, t19466, uint32_t(3)); })});
co_return undefined;
}
Value w1254(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1254(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35973
Value w1327(const Call& c) { (void)c;     Value a2_14401 = c[0]; 
return ({ const Value t20522 = a2_14401; ({ const Value t20523[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t20522, NM(951), SITE(13358), t20523, uint32_t(2)); }); });
}
// function 36052
static Sleeper g1335(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_14424 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_14422 = c.fn->held_()[1]; const Value b_14423 = c.fn->held_()[2];  
while (truthy(on13_14424->v)) {
{
(void)({ const Value t20712 = l_14422; ({ const Value t20713[] = {Value(function(w1336, "", 2, {b_14423}, 2))}; invoke(t20712, NM(21), SITE(13483), t20713, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36133
static Sleeper g1345(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14451 = c.fn->held_()[0]; const Value o_14455 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20877 = S37_14451; ({ const Value t20878[] = {Value(9.0)}; invoke(t20877, NM(881), SITE(13600), t20878, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20879 = o_14455; ({ const Value t20880[] = {Value((num(get(S37_14451, NM(7), SITE(13601))) - 1.2)), get(S37_14451, NM(133), SITE(13602))}; invoke(t20879, NM(945), SITE(13603), t20880, uint32_t(2)); }); })});
(void)({ const double t20881 = 1.0; set(o_14455, NM(139), Value(t20881), SITE(13604)); t20881; });
(void)(co_await Each{({ const Value t20882 = o_14455; ({ const Value t20883[] = {TX(807), Value(5.0)}; invoke(t20882, NM(949), SITE(13605), t20883, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20884 = o_14455; ({ const Value t20885[] = {TX(861), Value(2.0)}; invoke(t20884, NM(949), SITE(13606), t20885, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20886 = o_14455; ({ const Value t20887[] = {Value((-1.0))}; invoke(t20886, NM(951), SITE(13607), t20887, uint32_t(1)); }); })});
co_return undefined;
}
Value w1345(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1345(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36267
Value w1356(const Call& c) { (void)c;     Value a2_14491 = c[0]; 
return ({ const Value t21142 = a2_14491; ({ const Value t21143[] = {Value((-1.0))}; invoke(t21142, NM(951), SITE(13787), t21143, uint32_t(1)); }); });
}
// function 36320
Value w1363(const Call& c) { (void)c;   const Value S37_14498 = c.fn->held_()[0];  Value a2_14506 = c[0]; Value i_14507 = c[1]; 
return ({ const Value t21262 = Value(function(w1364, "", 0, {a2_14506, S37_14498, i_14507}, 0)); call(t21262, undefined, nullptr, uint32_t(0)); });
}
// function 38508
Value w1492(const Call& c) { (void)c;   const Value S37_14926 = c.fn->held_()[0];  Value a2_14930 = c[0]; Value i_14931 = c[1]; 
return ({ const Value t23786 = a2_14930; ({ const Value t23787[] = {Value(({ double t23788 = (num(get(S37_14926, NM(7), SITE(15498))) - 2.0); (t23788 + (num(i_14931) * 1.1)); })), get(S37_14926, NM(133), SITE(15499))}; invoke(t23786, NM(945), SITE(15500), t23787, uint32_t(2)); }); });
}
// function 38554
Value w1505(const Call& c) { (void)c;   const Value S37_14942 = c.fn->held_()[0];  Value a2_14950 = c[0]; 
return ({ const Value t23887 = a2_14950; ({ const Value t23888[] = {({ const Value t23889 = S37_14942; ({ const Value t23890[] = {TX(837), TX(63), TX(62)}; invoke(t23889, NM(946), SITE(15563), t23890, uint32_t(3)); }); }), Value(5.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t23887, NM(949), SITE(15564), t23888, uint32_t(3)); }); });
}
// X 40491
Value f1540(double i_15169, Value g_15152, Value q2_15162) { Globals& G = *now_; 
return ({ Value t24439 = get(g_15152, NM(108), SITE(16057)); add(t24439, Value((truthy(get(q2_15162, NM(474), SITE(16060))) ? (({ double t24438 = (num(({ const Value t24437[] = {get(g_15152, NM(49), SITE(16058)), Value(i_15169)}; call(G.hash_228, undefined, t24437, uint32_t(2)); })) - 0.5); (t24438 * num(get(q2_15162, NM(474), SITE(16059)))); }) * 2.0) : 0.0))); });
}
// starSide 53975
Value f1830(Value p_17854, Value s2_17855) { Globals& G = *now_; if (missing(s2_17855)) s2_17855 = Value(object()); 
Value hot3_17856 = ({ const Value t30333 = get(s2_17855, NM(82), SITE(19919)); truthy(t30333) ? t30333 : Value(0.0); });
(void)({ const Value t30334 = p_17854; ({ const Value t30335[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1730), G.INK5_1747, Value(0.06)}; invoke(t30334, NM(152), SITE(19920), t30335, uint32_t(7)); }); });
(void)({ const Value t30336 = p_17854; ({ const Value t30337[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1686), G.INK5_1747, Value(0.02)}; invoke(t30336, NM(152), SITE(19921), t30337, uint32_t(7)); }); });
(void)({ const Value t30338 = p_17854; ({ const Value t30339[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1721), Value(0.075)}; invoke(t30338, NM(270), SITE(19922), t30339, uint32_t(3)); }); });
for (Walk t30340(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t30340.next();) { Value a2_17871 = t30340.now();
if ((less(a2_17871, Value(8.0), 0) || equal(a2_17871, Value(8.0)))) {
(void)f1831(((num(a2_17871) * num(G.TAU30_1746)) / 9.0), p_17854, hot3_17856, s2_17855);
}
}
for (Walk t30341(listed({Value(4.0), Value(3.0)})); t30341.next();) { Value a2_17872 = t30341.now();
(void)f1831(((num(a2_17872) * num(G.TAU30_1746)) / 9.0), p_17854, hot3_17856, s2_17855);
}
for (Walk t30342(listed({Value(2.0)})); t30342.next();) { Value a2_17873 = t30342.now();
(void)f1831(((num(a2_17873) * num(G.TAU30_1746)) / 9.0), p_17854, hot3_17856, s2_17855);
}
(void)({ const Value t30343 = p_17854; ({ const Value t30344[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t30345 = p_17854; ({ const Value t30346[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1714)}), listed({Value(0.6), TX(1708)}), listed({Value(1.0), TX(1676)})}; invoke(t30345, NM(251), SITE(19923), t30346, uint32_t(7)); }); })}; invoke(t30343, NM(236), SITE(19924), t30344, uint32_t(2)); }); });
(void)({ const Value t30347 = p_17854; ({ const Value t30348[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK5_1747, Value(0.006)}; invoke(t30347, NM(198), SITE(19925), t30348, uint32_t(3)); }); });
(void)({ const Value t30349 = p_17854; ({ const Value t30350[] = {Value(0.46), Value(0.0), Value(function(w1833, "", 1, {}, 2)), Value((-0.12))}; invoke(t30349, NM(447), SITE(19926), t30350, uint32_t(4)); }); });
if (!equal(get(s2_17855, NM(1300), SITE(19927)), Value(0.0))) {
{
(void)({ const Value t30351 = p_17854; ({ const Value t30352[] = {Value((-0.02)), Value((-0.54)), Value(function(w1834, "", 1, {hot3_17856}, 2))}; invoke(t30351, NM(447), SITE(19928), t30352, uint32_t(3)); }); });
if (less(hot3_17856, Value(0.5), 0)) {
(void)({ const Value t30353 = p_17854; ({ const Value t30354[] = {Value(0.1), Value((-0.4)), Value(function(w1835, "", 1, {}, 2)), Value((-0.75))}; invoke(t30353, NM(447), SITE(19929), t30354, uint32_t(4)); }); });
} else {
(void)({ const Value t30355 = p_17854; ({ const Value t30356[] = {Value(0.1), Value((-0.4)), Value(function(w1836, "", 1, {}, 2)), Value(0.0)}; invoke(t30355, NM(447), SITE(19930), t30356, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w1830(const Call& c) { (void)c;  return Value(f1830(c[0], c[1])); }
// dirt 55101
Value f1913(Value K_18441, Value R4_18442, Value t_18443, double a2_18444, double b_18445) { Globals& G = *now_; 
const Value t31404 = K_18441; needObject(t31404); Value c2_18446 = get(t31404, NM(154), SITE(20560)); Value PX_18447 = get(t31404, NM(311), SITE(20561)); Value PY_18448 = get(t31404, NM(312), SITE(20562)); Value world_18449 = get(t31404, NM(144), SITE(20563)); Value css12_18450 = get(t31404, NM(248), SITE(20564)); Value mixc17_18451 = get(t31404, NM(249), SITE(20565)); Value L3_18452 = get(t31404, NM(186), SITE(20566)); Value frost_18453 = get(t31404, NM(296), SITE(20567)); Value smear_18454 = get(t31404, NM(387), SITE(20568)); Value WHITE33_18455 = get(t31404, NM(1051), SITE(20569)); Value BLACK22_18456 = get(t31404, NM(1052), SITE(20570)); Value hash3_18457 = get(t31404, NM(1322), SITE(20571)); Value noise4_18458 = get(t31404, NM(1323), SITE(20572)); Value here3_18459 = get(t31404, NM(145), SITE(20573)); Value white2_18460 = get(t31404, NM(347), SITE(20574)); Value H6_18461 = get(world_18449, NM(40), SITE(20575)); Value sd_18462 = get(world_18449, NM(131), SITE(20576)); Value RR_18463 = ({ const Value t31405 = world_18449; ({ const Value t31406[] = {Value(a2_18444)}; invoke(t31405, NM(422), SITE(20577), t31406, uint32_t(1)); }); }); Value q2_18464 = ({ const Value t31407[] = {get(world_18449, NM(78), SITE(20578)), RR_18463}; call(G.soilOf_256, undefined, t31407, uint32_t(2)); }); Value soil_18465 = ({ const Value t31408[] = {({ const Value t31409[] = {({ const Value t31410 = L3_18452; ({ const Value t31411[] = {q2_18464}; invoke(t31410, NM(282), SITE(20579), t31411, uint32_t(1)); }); }), Value(0.7)}; call(frost_18453, undefined, t31409, uint32_t(2)); }), get(L3_18452, NM(78), SITE(20580)), Value((0.18 * num(get(L3_18452, NM(218), SITE(20581)))))}; call(mixc17_18451, undefined, t31408, uint32_t(3)); }); Value wet7_18466 = ({ const Value t31412[] = {({ const Value t31413 = get(here3_18459, NM(508), SITE(20582)); truthy(t31413) ? t31413 : Value(0.0); })}; call(G.clamp11_1795, undefined, t31412, uint32_t(1)); }); Value body3_18467 = ({ const Value t31414[] = {soil_18465, ({ const Value t31415[] = {({ const Value t31416[] = {soil_18465, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc17_18451, undefined, t31416, uint32_t(3)); }), BLACK22_18456, Value(0.3)}; call(mixc17_18451, undefined, t31415, uint32_t(3)); }), Value((0.75 * num(wet7_18466)))}; call(mixc17_18451, undefined, t31414, uint32_t(3)); }); Value calm2_18468 = ({ const Value t31417[] = {Value((1.0 - (num(smear_18454) / 2.0)))}; call(G.clamp11_1795, undefined, t31417, uint32_t(1)); }); Value e0_18469 = Value(function(w1914, "e0", 1, {world_18449, noise4_18458, sd_18462, calm2_18468}, 2)); Value e1_18470 = Value(function(w1915, "e1", 1, {world_18449, noise4_18458, sd_18462, calm2_18468}, 2));
Value g_18472 = Value(function(w1917, "g", 1, {t_18443}, 2));
(void)({ g_18472; undefined; });
(void)({ const Value t31418[] = {K_18441, R4_18442, e0_18469, e1_18470, Value(a2_18444), Value(b_18445)}; call(G.band_1797, undefined, t31418, uint32_t(6)); });
(void)({ const Value t31420 = ({ const Value t31419[] = {body3_18467}; call(css12_18450, undefined, t31419, uint32_t(1)); }); set(c2_18446, NM(25), t31420, SITE(20583)); t31420; });
(void)({ const Value t31421 = c2_18446; invoke(t31421, NM(176), SITE(20584), nullptr, uint32_t(0)); });
if ((({ Value t31422 = get(t_18443, NM(120), SITE(20585)); less(t31422, get(R4_18442, NM(142), SITE(20586)), 1); }) || ({ Value t31423 = get(t_18443, NM(121), SITE(20587)); less(t31423, get(R4_18442, NM(143), SITE(20588)), 0); }))) {
{
for (Walk t31424(listed({get(t_18443, NM(120), SITE(20589)), get(t_18443, NM(121), SITE(20590))})); t31424.next();) { Value e_18478 = t31424.now();
if ((less(e_18478, get(R4_18442, NM(142), SITE(20591)), 1) && less(e_18478, get(R4_18442, NM(143), SITE(20592)), 0))) {
{
double d_18479 = (equal(e_18478, get(t_18443, NM(120), SITE(20593))) ? (-1.0) : 1.0);
(void)({ const Value t31425 = c2_18446; invoke(t31425, NM(174), SITE(20594), nullptr, uint32_t(0)); });
Value l_18480 = Value(array());
{ double k_18481 = 0.0;
for (; (k_18481 <= 9.0); (k_18481 = (k_18481 + 1.0))) {
{
double z_18482 = (28.0 + ((8.0 * k_18481) / 9.0));
(void)({ const Value t31427 = l_18480; ({ const Value t31428[] = {listed({add(e_18478, Value((d_18479 * (1.2 + (3.4 * num(({ const Value t31429[] = {sd_18462, Value(1745.0), Value(Jround(num(e_18478))), Value(k_18481)}; call(hash3_18457, undefined, t31429, uint32_t(4)); }))))))), Value(z_18482)})}; invoke(t31427, NM(2), SITE(20595), t31428, uint32_t(1)); }); });
}
} }
(void)({ const Value t31430 = c2_18446; ({ const Value t31431[] = {({ const Value t31432[] = {Value((num(e_18478) - (d_18479 * 0.1))), Value(28.0)}; call(PX_18447, undefined, t31432, uint32_t(2)); }), ({ const Value t31433[] = {({ const Value t31434[] = {e_18478}; call(H6_18461, undefined, t31434, uint32_t(1)); }), Value(28.0)}; call(PY_18448, undefined, t31433, uint32_t(2)); })}; invoke(t31430, NM(181), SITE(20596), t31431, uint32_t(2)); }); });
for (Walk t31435(l_18480); t31435.next();) { const Value t31436 = listOf(t31435.now()); Value X_18483 = element(t31436, 0.0); Value z_18484 = element(t31436, 1.0);
(void)({ const Value t31437 = c2_18446; ({ const Value t31438[] = {({ const Value t31439[] = {X_18483, z_18484}; call(PX_18447, undefined, t31439, uint32_t(2)); }), ({ const Value t31440[] = {({ const Value t31441[] = {X_18483}; call(H6_18461, undefined, t31441, uint32_t(1)); }), z_18484}; call(PY_18448, undefined, t31440, uint32_t(2)); })}; invoke(t31437, NM(180), SITE(20597), t31438, uint32_t(2)); }); });
}
(void)({ const Value t31442 = c2_18446; ({ const Value t31443[] = {({ const Value t31444[] = {Value((num(e_18478) - (d_18479 * 0.1))), Value(36.0)}; call(PX_18447, undefined, t31444, uint32_t(2)); }), ({ const Value t31445[] = {({ const Value t31446[] = {e_18478}; call(H6_18461, undefined, t31446, uint32_t(1)); }), Value(36.0)}; call(PY_18448, undefined, t31445, uint32_t(2)); })}; invoke(t31442, NM(180), SITE(20598), t31443, uint32_t(2)); }); });
(void)({ const Value t31447 = c2_18446; invoke(t31447, NM(179), SITE(20599), nullptr, uint32_t(0)); });
(void)({ const Value t31449 = ({ const Value t31448[] = {body3_18467, Value(0.75)}; call(css12_18450, undefined, t31448, uint32_t(2)); }); set(c2_18446, NM(25), t31449, SITE(20600)); t31449; });
(void)({ const Value t31450 = c2_18446; invoke(t31450, NM(176), SITE(20601), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t31451(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t31451.next();) { const Value t31452 = listOf(t31451.now()); Value z_18485 = element(t31452, 0.0); Value w_18486 = element(t31452, 1.0); Value k_18487 = element(t31452, 2.0);
{
(void)({ const Value t31453[] = {K_18441, R4_18442, Value(function(w1918, "", 1, {z_18485, w_18486, noise4_18458, sd_18462}, 2)), Value(function(w1919, "", 1, {z_18485, w_18486, noise4_18458, sd_18462}, 2)), Value(a2_18444), Value(b_18445)}; call(G.band_1797, undefined, t31453, uint32_t(6)); });
(void)({ const Value t31456 = ({ const Value t31454[] = {({ const Value t31455[] = {body3_18467, BLACK22_18456, Value(0.5)}; call(mixc17_18451, undefined, t31455, uint32_t(3)); }), add(k_18487, Value((0.12 * num(wet7_18466))))}; call(css12_18450, undefined, t31454, uint32_t(2)); }); set(c2_18446, NM(25), t31456, SITE(20602)); t31456; });
(void)({ const Value t31457 = c2_18446; invoke(t31457, NM(176), SITE(20603), nullptr, uint32_t(0)); });
}
}
for (Walk t31458(listed({Value(30.0), Value(31.9), Value(33.7)})); t31458.next();) { Value z_18490 = t31458.now();
{
(void)({ const Value t31459[] = {K_18441, R4_18442, Value(function(w1920, "", 1, {z_18490, noise4_18458, sd_18462}, 2)), Value(function(w1921, "", 1, {z_18490}, 2)), Value(a2_18444), Value(b_18445)}; call(G.band_1797, undefined, t31459, uint32_t(6)); });
(void)({ const Value t31462 = ({ const Value t31460[] = {({ const Value t31461[] = {body3_18467, WHITE33_18455, Value(0.35)}; call(mixc17_18451, undefined, t31461, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_18466))))}; call(css12_18450, undefined, t31460, uint32_t(2)); }); set(c2_18446, NM(25), t31462, SITE(20604)); t31462; });
(void)({ const Value t31463 = c2_18446; invoke(t31463, NM(176), SITE(20605), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31464 = c2_18446; invoke(t31464, NM(174), SITE(20606), nullptr, uint32_t(0)); });
{ double i_18493 = std::floor((a2_18444 / 0.8));
for (; ((i_18493 * 0.8) < b_18445); (i_18493 = (i_18493 + 1.0))) {
{
Value h4_18494 = ({ const Value t31466[] = {sd_18462, Value(1759.0), Value(i_18493)}; call(hash3_18457, undefined, t31466, uint32_t(3)); });
if (less(h4_18494, Value(0.62), 1)) {
continue;
}
double X_18495 = (({ double t31467 = i_18493; (t31467 + (num(h4_18494) / 0.62)); }) * 0.8); Value z_18496 = ({ Value t31472 = ({ const Value t31468[] = {({ const Value t31469 = world_18449; ({ const Value t31470[] = {Value(X_18495)}; invoke(t31469, NM(141), SITE(20607), t31470, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t31468, uint32_t(1)); }); add(t31472, Value((7.6 * num(({ const Value t31471[] = {sd_18462, Value(1760.0), Value(i_18493)}; call(hash3_18457, undefined, t31471, uint32_t(3)); }))))); }); double w_18497 = ({ double t31474 = (0.05 + ((0.12 * Jpow(num(({ const Value t31473[] = {sd_18462, Value(1761.0), Value(i_18493)}; call(hash3_18457, undefined, t31473, uint32_t(3)); })), 3.0)) * 2.0)); (t31474 + (num(smear_18454) * 0.16)); }); double m3_18498 = ({ Value t31475 = get(K_18441, NM(196), SITE(20608)); (num(t31475) / num(add(z_18496, get(K_18441, NM(300), SITE(20609))))); });
if (((X_18495 > a2_18444) && (X_18495 < b_18445))) {
(void)({ const Value t31476 = c2_18446; ({ const Value t31477[] = {Value((num(({ const Value t31478[] = {Value(X_18495), z_18496}; call(PX_18447, undefined, t31478, uint32_t(2)); })) - (w_18497 * m3_18498))), Value((num(({ const Value t31479[] = {({ const Value t31480[] = {Value(X_18495)}; call(H6_18461, undefined, t31480, uint32_t(1)); }), z_18496}; call(PY_18448, undefined, t31479, uint32_t(2)); })) - (0.05 * m3_18498))), Value(((2.0 * w_18497) * m3_18498)), Value(Jmax(0.7, (0.05 * m3_18498)))}; invoke(t31476, NM(229), SITE(20610), t31477, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t31483 = ({ const Value t31481[] = {({ const Value t31482[] = {body3_18467, (less(white2_18460, Value(0.3), 1) ? WHITE33_18455 : BLACK22_18456), Value(0.42)}; call(mixc17_18451, undefined, t31482, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_18468)))))}; call(css12_18450, undefined, t31481, uint32_t(2)); }); set(c2_18446, NM(25), t31483, SITE(20611)); t31483; });
(void)({ const Value t31484 = c2_18446; invoke(t31484, NM(176), SITE(20612), nullptr, uint32_t(0)); });
if (truthy(({ const bool t31486 = less(wet7_18466, Value(0.25), 1); t31486 ? Value(t31486) : ({ const Value t31485[] = {world_18449}; call(G.soilWet_1803, undefined, t31485, uint32_t(1)); }); }))) {
{
double W9_18499 = Jmax(num(wet7_18466), 0.3);
(void)({ const Value t31487 = c2_18446; invoke(t31487, NM(174), SITE(20613), nullptr, uint32_t(0)); });
{ Box* i_18500 = box(Value(std::floor((a2_18444 / 21.0))));
for (bool t31488 = false;; t31488 = true) { if (t31488) { i_18500 = box(i_18500->v); (i_18500->v = Value((num(i_18500->v) + 1.0)));
 } if (!((num(i_18500->v) * 21.0) < b_18445)) break;
{

if (less(f1922(0.0, hash3_18457, sd_18462, i_18500), Value((0.25 + (0.6 * W9_18499))), 1)) {
continue;
}
double X_18502 = (num(({ Value t31489 = i_18500->v; add(t31489, f1922(1.0, hash3_18457, sd_18462, i_18500)); })) * 21.0); Value z_18503 = ({ Value t31490 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t31490, double(i32((num(f1922(2.0, hash3_18457, sd_18462, i_18500)) * 4.0)) | i32(0.0))); }); double m3_18504 = ({ Value t31491 = get(K_18441, NM(196), SITE(20614)); (num(t31491) / num(add(z_18503, get(K_18441, NM(300), SITE(20615))))); }); double r_18505 = ((0.7 + (1.5 * num(f1922(3.0, hash3_18457, sd_18462, i_18500)))) * m3_18504);
if (((X_18502 < (a2_18444 + 2.0)) || (X_18502 > (b_18445 - 2.0)))) {
continue;
}
(void)({ const Value t31492 = c2_18446; ({ const Value t31493[] = {add(({ const Value t31494[] = {Value(X_18502), z_18503}; call(PX_18447, undefined, t31494, uint32_t(2)); }), Value(r_18505)), ({ const Value t31495[] = {({ const Value t31496[] = {Value(X_18502)}; call(H6_18461, undefined, t31496, uint32_t(1)); }), z_18503}; call(PY_18448, undefined, t31495, uint32_t(2)); })}; invoke(t31492, NM(181), SITE(20616), t31493, uint32_t(2)); }); });
(void)({ const Value t31497 = c2_18446; ({ const Value t31498[] = {({ const Value t31499[] = {Value(X_18502), z_18503}; call(PX_18447, undefined, t31499, uint32_t(2)); }), ({ const Value t31500[] = {({ const Value t31501[] = {Value(X_18502)}; call(H6_18461, undefined, t31501, uint32_t(1)); }), z_18503}; call(PY_18448, undefined, t31500, uint32_t(2)); }), Value((r_18505 + ((num(smear_18454) * m3_18504) * 0.3))), Value(Jmax(0.9, (r_18505 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t31497, NM(175), SITE(20617), t31498, uint32_t(7)); }); });
}
} }
(void)({ const Value t31504 = ({ const Value t31502[] = {({ const Value t31503[] = {get(L3_18452, NM(289), SITE(20618)), body3_18467, Value(0.35)}; call(mixc17_18451, undefined, t31503, uint32_t(3)); }), Value(0.5)}; call(css12_18450, undefined, t31502, uint32_t(2)); }); set(c2_18446, NM(25), t31504, SITE(20619)); t31504; });
(void)({ const Value t31505 = c2_18446; invoke(t31505, NM(176), SITE(20620), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mid5 55269
double f1954(Value q2_18643) { Globals& G = *now_; 
return ({ double t31758 = ({ double t31757 = G.OURS_233; (t31757 + ({ double t31756 = G.LANE_232; (t31756 * (num(get(q2_18643, NM(140), SITE(20759))) - 0.5)); })); }); (t31758 + (num(get(q2_18643, NM(1331), SITE(20760))) / 2.0)); });
}
Value w1954(const Call& c) { (void)c;  return Value(f1954(c[0])); }
// function 55277
Value w1964(const Call& c) { (void)c;     Value q2_18661 = c[0]; 
return Value((f1957(q2_18661) && f1955(q2_18661)));
}
// finely 56006
Value f2019(Value T5_19135, Value into2_19136, double W9_19137, double H6_19138) { Globals& G = *now_; 
Value row7_19139 = ({ const Value t32683[] = {Value((G.TX_1844 * 3.0))}; construct(global(NM(528), SITE(21101)), t32683, uint32_t(1)); }); double S37_19141 = 8.0; double C6_19142 = (std::ceil((W9_19137 / S37_19141)) + 1.0); Value at15_19143 = Value(array()); Value a2_19144 = ({ const Value t32684[] = {Value((C6_19142 * 3.0))}; construct(global(NM(528), SITE(21102)), t32684, uint32_t(1)); });
{ double k_19150 = 0.0;
for (; (k_19150 < C6_19142); (k_19150 = (k_19150 + 1.0))) {
(void)({ const Value t32686 = at15_19143; ({ const Value t32687[] = {({ double t32690 = ({ double t32689 = (G.TX_1844 - 1.0); Jmin(t32689, ({ double t32688 = (((k_19150 * S37_19141) + 0.5) / W9_19137); (t32688 * (G.TX_1844 - 1.0)); })); }); f2020(t32690, G.TX_1844); })}; invoke(t32686, NM(2), SITE(21103), t32687, uint32_t(1)); }); });
} }
{ double y_19151 = 0.0;
for (; (y_19151 < H6_19138); (y_19151 = (y_19151 + 1.0))) {
{
const Value t32694 = listOf(({ double t32693 = ({ double t32692 = ((y_19151 + 0.5) / H6_19138); (t32692 * (G.TY_1845 - 1.0)); }); f2020(t32693, G.TY_1845); })); Value i_19152 = element(t32694, 0.0); Value p_19153 = element(t32694, 1.0); Value q2_19154 = element(t32694, 2.0); Value r_19155 = element(t32694, 3.0); Value s2_19156 = element(t32694, 4.0); double o0_19157 = (({ double t32695 = Jmax(0.0, (num(i_19152) - 1.0)); (t32695 * G.TX_1844); }) * 4.0); double o1_19158 = ((num(i_19152) * G.TX_1844) * 4.0); double o2_19159 = (({ Value t32696 = add(i_19152, Value(1.0)); (num(t32696) * G.TX_1844); }) * 4.0); double o3_19160 = (({ double t32698 = ({ double t32697 = (G.TY_1845 - 1.0); Jmin(t32697, num(add(i_19152, Value(2.0)))); }); (t32698 * G.TX_1844); }) * 4.0);
{ double x_19163 = 0.0; double n3_19164 = 0.0;
for (; ({ double t32700 = x_19163; (t32700 < G.TX_1844); }); (x_19163 = (x_19163 + 1.0))) {
{ double e_19165 = 0.0;
for (; (e_19165 < 3.0); (e_19165 = (e_19165 + 1.0)), (n3_19164 = (n3_19164 + 1.0))) {
{
double j_19166 = ({ double t32702 = (x_19163 * 4.0); (t32702 + e_19165); });
(void)({ double t32707 = n3_19164; ({ const double t32706 = ({ double t32705 = ({ double t32704 = ({ double t32703 = (num(p_19153) * num(element(T5_19135, (o0_19157 + j_19166)))); (t32703 + (num(q2_19154) * num(element(T5_19135, (o1_19158 + j_19166))))); }); (t32704 + (num(r_19155) * num(element(T5_19135, (o2_19159 + j_19166))))); }); (t32705 + (num(s2_19156) * num(element(T5_19135, (o3_19160 + j_19166))))); }); put(row7_19139, Value(t32707), Value(t32706)); t32706; }); });
}
} }
} }
{ double k_19167 = 0.0;
for (; (k_19167 < C6_19142); (k_19167 = (k_19167 + 1.0))) {
{
const Value t32709 = listOf(element(at15_19143, k_19167)); Value i2_19168 = element(t32709, 0.0); Value p2_19169 = element(t32709, 1.0); Value q3_19170 = element(t32709, 2.0); Value r4_19171 = element(t32709, 3.0); Value s3_19172 = element(t32709, 4.0); double b0_19173 = (Jmax(0.0, (num(i2_19168) - 1.0)) * 3.0); double b1_19174 = (num(i2_19168) * 3.0); double b2_19175 = (b1_19174 + 3.0); double b3_19176 = (({ double t32710 = (G.TX_1844 - 1.0); Jmin(t32710, num(add(i2_19168, Value(2.0)))); }) * 3.0);
{ double e_19177 = 0.0;
for (; (e_19177 < 3.0); (e_19177 = (e_19177 + 1.0))) {
(void)({ double t32717 = ({ double t32715 = (k_19167 * 3.0); (t32715 + e_19177); }); ({ const double t32716 = ({ double t32714 = ({ double t32713 = ({ double t32712 = (num(p2_19169) * num(element(row7_19139, (b0_19173 + e_19177)))); (t32712 + (num(q3_19170) * num(element(row7_19139, (b1_19174 + e_19177))))); }); (t32713 + (num(r4_19171) * num(element(row7_19139, (b2_19175 + e_19177))))); }); (t32714 + (num(s3_19172) * num(element(row7_19139, (b3_19176 + e_19177))))); }); put(a2_19144, Value(t32717), Value(t32716)); t32716; }); });
} }
}
} }
double o_19161 = ((y_19151 * W9_19137) * 4.0); double g_19162 = double(i32(double(u32(Jimul((y_19151 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_19178 = 0.0; double x_19179 = 0.0;
for (; (x_19179 < W9_19137); (k_19178 = (k_19178 + 1.0))) {
{
Value R4_19180 = element(a2_19144, (k_19178 * 3.0)); Value G17_19181 = element(a2_19144, ((k_19178 * 3.0) + 1.0)); Value B13_19182 = element(a2_19144, ((k_19178 * 3.0) + 2.0));
double dR_19183 = (({ Value t32719 = element(a2_19144, ((k_19178 * 3.0) + 3.0)); (num(t32719) - num(R4_19180)); }) / S37_19141); double dG_19184 = (({ Value t32720 = element(a2_19144, ((k_19178 * 3.0) + 4.0)); (num(t32720) - num(G17_19181)); }) / S37_19141); double dB_19185 = (({ Value t32721 = element(a2_19144, ((k_19178 * 3.0) + 5.0)); (num(t32721) - num(B13_19182)); }) / S37_19141);
{ double n3_19186 = Jmin(S37_19141, (W9_19137 - x_19179));
for (; (n3_19186 > 0.0); (n3_19186 = (n3_19186 - 1.0)), (x_19179 = (x_19179 + 1.0)), (void)(o_19161 = (o_19161 + 4.0))) {
{
(void)({ double t32726 = o_19161; ({ const double t32725 = (num(({ Value t32724 = R4_19180; add(t32724, ({ Value t32723 = G.GRAIN_231; element(t32723, g_19162); })); })) - 0.5); put(into2_19136, Value(t32726), Value(t32725)); t32725; }); });
(void)({ double t32730 = (o_19161 + 1.0); ({ const double t32729 = (num(({ Value t32728 = G17_19181; add(t32728, ({ Value t32727 = G.GRAIN_231; element(t32727, double(i32((g_19162 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_19136, Value(t32730), Value(t32729)); t32729; }); });
(void)({ double t32734 = (o_19161 + 2.0); ({ const double t32733 = (num(({ Value t32732 = B13_19182; add(t32732, ({ Value t32731 = G.GRAIN_231; element(t32731, double(i32((g_19162 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_19136, Value(t32734), Value(t32733)); t32733; }); });
(void)({ const double t32735 = 255.0; put(into2_19136, Value((o_19161 + 3.0)), Value(t32735)); t32735; });
(void)(g_19162 = double(i32((g_19162 + 1.0)) & i32(8191.0)));
(void)(R4_19180 = add(R4_19180, Value(dR_19183)));
(void)(G17_19181 = add(G17_19181, Value(dG_19184)));
(void)(B13_19182 = add(B13_19182, Value(dB_19185)));
}
} }
}
} }
}
} }
return undefined;
}
// function 58071
Value w2063(const Call& c) { (void)c;   const double lit7_19839 = num(c.fn->held_()[0]); const Value dark5_19873 = c.fn->held_()[1];  Value v2_19890 = c[0]; 
return Value(({ double t34931 = (num(v2_19890) * lit7_19839); (t34931 * (truthy(dark5_19873) ? 0.8 : 1.12)); }));
}
// function 58619
Value w2123(const Call& c) { (void)c;     Value R5_20346 = c[0]; 
return get(R5_20346, NM(111), SITE(23116));
}
// function 58631
Value w2124(const Call& c) { (void)c;   const Value world_19384 = c.fn->held_()[0]; const Value x12_20344 = c.fn->held_()[1]; const double yj_20347 = num(c.fn->held_()[2]); const double m3_20329 = num(c.fn->held_()[3]); Box* i_20333 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_20322 = num(c.fn->held_()[5]); const Value z_20323 = c.fn->held_()[6]; const double X_20334 = num(c.fn->held_()[7]); const bool awake_20342 = truthy(c.fn->held_()[8]); const double on13_20341 = num(c.fn->held_()[9]); const Value r_20335 = c.fn->held_()[10]; const double p_20336 = num(c.fn->held_()[11]);  Value K_20354 = c[0]; 
return ({ const Value t35900 = get(world_19384, NM(78), SITE(23117)); ({ const Value t35901[] = {K_20354, x12_20344, Value((yj_20347 + 1.5)), Value(m3_20329), made(SHAPE(411), {i_20333->v, Value(n3_20322), z_20323, Value(X_20334), Value((awake_20342 ? on13_20341 : 0.0)), Value(less(r_20335, Value((p_20336 * 0.5)), 0))})}; invoke(t35900, NM(1440), SITE(23118), t35901, uint32_t(5)); }); });
}
// folk3 59856
Value f2199(Value X_20961, Value z_20962, Value o_20963, Box* note2_19487, Box* c2_19382, Box* PX_19418, Value box10_19383, Box* right_19417, Box* WX_19440, Box* f3_19403, Box* dz_19395, Box* PY_19419, Value world_19384, Box* land2_19400, Box* tone3_19482, Box* L3_19439, Box* line8_19478, Box* airy2_19480, Box* time_19397, Box* carX_19413, Box* s2_19405, Value st4_19385, Box* keep4_19493, Box* big3_19486, Box* turn5_19399, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Box* v_19392, Box* vel_19391, Box* k_19402, Box* H0_19412, Box* yh_19415, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* pale2_19477, Box* white2_19433, Box* here3_19410, Box* here__19437, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* RG_19396, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* across3_19558, Box* frost_19472, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* smear_19483, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* near13_19526, Box* clearOf_19533, Box* kit__19489) { Globals& G = *now_; 
if (truthy(note2_19487->v)) {
return ({ ({ const Value t37709 = note2_19487->v; ({ const Value t37710[] = {listed({TX(1866), X_20961, z_20962, o_20963, get(c2_19382->v, NM(45), SITE(24184))})}; invoke(t37709, NM(2), SITE(24185), t37710, uint32_t(1)); }); }); undefined; });
}
Value x_20964 = f2318(X_20961, z_20962, carX_19413, s2_19405, f3_19403, dz_19395);
if ((less(x_20964, Value((num(get(box10_19383, NM(7), SITE(24186))) - 25.0)), 0) || less(x_20964, add(right_19417->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t37713 = WX_19440->v; !truthy(t37713) ? t37713 : Value(!truthy((o_20963 = ({ const Value t37711 = WX_19440->v; ({ const Value t37712[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), X_20961, o_20963}; invoke(t37711, NM(1469), SITE(24187), t37712, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_20965 = ({ double t37714 = (num(f3_19403->v) / num(add(z_20962, dz_19395->v))); (t37714 * num(get(G.FINE_1021, NM(250), SITE(24188)))); }); double y_20966 = ({ double t37719 = f2319((less(z_20962, Value(52.0), 0) ? ({ const Value t37715 = world_19384; ({ const Value t37716[] = {X_20961}; invoke(t37715, NM(40), SITE(24189), t37716, uint32_t(1)); }); }) : ({ const Value t37717 = land2_19400->v; ({ const Value t37718[] = {X_20961, z_20962}; invoke(t37717, NM(53), SITE(24190), t37718, uint32_t(2)); }); })), z_20962, yh_19415, H0_19412, f3_19403, dz_19395); (t37719 + (less(z_20962, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L3_19439->v, NM(277), SITE(24191)), Value(0.05), 1)) {
{
(void)({ Value t37722 = c2_19382->v; ({ const Value t37721 = ({ const Value t37720[] = {G.BLACK7_1892, Value((0.28 * num(get(L3_19439->v, NM(277), SITE(24192)))))}; call(G.css2_1813, undefined, t37720, uint32_t(2)); }); set(t37722, NM(25), t37721, SITE(24193)); t37721; }); });
(void)({ const Value t37723 = c2_19382->v; invoke(t37723, NM(174), SITE(24194), nullptr, uint32_t(0)); });
(void)({ const Value t37724 = c2_19382->v; ({ const Value t37725[] = {x_20964, Value(y_20966), Value((0.35 * m3_20965)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU34_1876)}; invoke(t37724, NM(175), SITE(24195), t37725, uint32_t(7)); }); });
(void)({ const Value t37726 = c2_19382->v; invoke(t37726, NM(176), SITE(24196), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t37727 = get(o_20963, NM(567), SITE(24197)); !truthy(t37727) ? t37727 : Value((m3_20965 > 3.0)); }))) {
{
Value T6_20969 = ({ const Value t37729 = ({ Value t37728 = G.SEAT3_1921; element(t37728, get(o_20963, NM(567), SITE(24198))); }); truthy(t37729) ? t37729 : get(G.SEAT3_1921, NM(774), SITE(24199)); }); Value k2_20970 = ({ const Value t37730 = get(o_20963, NM(158), SITE(24200)); truthy(t37730) ? t37730 : Value(1.0); });
(void)({ Value t37736 = c2_19382->v; ({ const Value t37735 = ({ const Value t37731[] = {({ const Value t37732[] = {f2339(z_20962, ({ const Value t37733 = L3_19439->v; ({ const Value t37734[] = {element(T6_20969, 0.0)}; invoke(t37733, NM(282), SITE(24201), t37734, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), get(L3_19439->v, NM(78), SITE(24202)), Value((0.3 * num(get(L3_19439->v, NM(218), SITE(24203)))))}; call(G.mixc2_1814, undefined, t37732, uint32_t(3)); })}; call(G.css2_1813, undefined, t37731, uint32_t(1)); }); set(t37736, NM(25), t37735, SITE(24204)); t37735; }); });
(void)({ Value t37739 = c2_19382->v; ({ const Value t37738 = ({ const Value t37737[] = {line8_19478->v, Value((0.6 * (1.0 - f2337(z_20962, st4_19385, here3_19410))))}; call(G.css2_1813, undefined, t37737, uint32_t(2)); }); set(t37739, NM(173), t37738, SITE(24205)); t37738; }); });
(void)({ const double t37740 = 0.8; set(c2_19382->v, NM(177), Value(t37740), SITE(24206)); t37740; });
(void)({ const Value t37741 = c2_19382->v; invoke(t37741, NM(174), SITE(24207), nullptr, uint32_t(0)); });
(void)({ const Value t37742 = c2_19382->v; ({ const Value t37743[] = {Value((num(x_20964) - ((num(element(T6_20969, 1.0)) * num(k2_20970)) * m3_20965))), Value((y_20966 - ((0.41 * num(k2_20970)) * m3_20965))), Value((((num(element(T6_20969, 1.0)) * 2.0) * num(k2_20970)) * m3_20965)), Value(((0.41 * num(k2_20970)) * m3_20965))}; invoke(t37742, NM(229), SITE(24208), t37743, uint32_t(4)); }); });
(void)({ const Value t37744 = c2_19382->v; invoke(t37744, NM(176), SITE(24209), nullptr, uint32_t(0)); });
(void)({ const Value t37745 = c2_19382->v; invoke(t37745, NM(178), SITE(24210), nullptr, uint32_t(0)); });
if (truthy(element(T6_20969, 2.0))) {
{
(void)({ const Value t37746 = c2_19382->v; invoke(t37746, NM(174), SITE(24211), nullptr, uint32_t(0)); });
(void)({ const Value t37747 = c2_19382->v; ({ const Value t37748[] = {Value((num(x_20964) - ((num(element(T6_20969, 1.0)) * num(k2_20970)) * m3_20965))), Value((y_20966 - ((0.2 * num(k2_20970)) * m3_20965)))}; invoke(t37747, NM(181), SITE(24212), t37748, uint32_t(2)); }); });
(void)({ const Value t37749 = c2_19382->v; ({ const Value t37750[] = {add(x_20964, Value(((num(element(T6_20969, 1.0)) * num(k2_20970)) * m3_20965))), Value((y_20966 - ((0.2 * num(k2_20970)) * m3_20965)))}; invoke(t37749, NM(180), SITE(24213), t37750, uint32_t(2)); }); });
(void)({ const Value t37751 = c2_19382->v; invoke(t37751, NM(178), SITE(24214), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t37759 = c2_19382->v; f764(t37759, x_20964, Value(y_20966), Value(m3_20965), ({ Obj* t37752 = object(10); copyInto(t37752, o_20963); t37752->put(NM(872), ({ const Value t37753[] = {o_20963}; call(G.own3_1123, undefined, t37753, uint32_t(1)); })); t37752->put(NM(148), time_19397->v); t37752->put(NM(86), f2200(({ const Value t37754 = get(o_20963, NM(86), SITE(24215)); truthy(t37754) ? t37754 : element(G.SHIRTS_1937, 0.0); }), tone3_19482, z_20962, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410)); t37752->put(NM(92), f2200(({ const Value t37755 = get(o_20963, NM(92), SITE(24216)); truthy(t37755) ? t37755 : element(G.TROUSERS_1938, 0.0); }), tone3_19482, z_20962, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410)); t37752->put(NM(156), f2200(get(o_20963, NM(156), SITE(24217)), tone3_19482, z_20962, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410)); t37752->put(NM(99), f2200(get(o_20963, NM(99), SITE(24218)), tone3_19482, z_20962, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410)); t37752->put(NM(84), f2200(({ const Value t37756 = get(o_20963, NM(84), SITE(24219)); truthy(t37756) ? t37756 : TX(339); }), tone3_19482, z_20962, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410)); t37752->put(NM(163), f2200(({ const Value t37757 = get(o_20963, NM(163), SITE(24220)); truthy(t37757) ? t37757 : TX(1020); }), tone3_19482, z_20962, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410)); t37752->put(NM(48), ({ const Value t37758[] = {line8_19478->v, Value((0.7 * (1.0 - f2337(z_20962, st4_19385, here3_19410))))}; call(G.css2_1813, undefined, t37758, uint32_t(2)); })); Value{t37752}; })); });
(void)({ Value t37761; t37761 = ({ const Value t37762 = WX_19440->v; if (t37762.none()) goto L37760; ({ const Value t37763[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), x_20964, Value(y_20966), Value(m3_20965), o_20963}; invoke(t37762, NM(1470), SITE(24221), t37763, uint32_t(5)); }); }); L37760: t37761; });
return undefined;
}
Value w2199(const Call& c) { (void)c; Box* note2_19487 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_19383 = c.fn->held_()[3]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_19440 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_19384 = c.fn->held_()[9]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st4_19385 = c.fn->held_()[18]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2199(c[0], c[1], c[2], note2_19487, c2_19382, PX_19418, box10_19383, right_19417, WX_19440, f3_19403, dz_19395, PY_19419, world_19384, land2_19400, tone3_19482, L3_19439, line8_19478, airy2_19480, time_19397, carX_19413, s2_19405, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, k_19402, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, pale2_19477, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)); }
// top3 61349
double f2312(Value X_21766, Value world_19384, Value q2_21599, Value A4_21750, Value B14_21751) { Globals& G = *now_; 
Value k2_21767 = f2311(X_21766, A4_21750, B14_21751, world_19384); double i_21768 = std::floor((num(X_21766) / 0.62));
return (less(k2_21767, Value(0.04), 0) ? 0.0 : ({ double t39914 = (num(k2_21767) * (0.66 + (0.12 * num(({ const Value t39910[] = {get(world_19384, NM(131), SITE(25498)), Value(743.0), Value((num(X_21766) / 5.0))}; call(G.noise_229, undefined, t39910, uint32_t(3)); }))))); (t39914 + ({ double t39913 = (0.03 + ({ double t39912 = (0.1 * (1.0 - num(q2_21599))); (t39912 * num(({ const Value t39911[] = {get(world_19384, NM(131), SITE(25499)), Value(746.0), Value(i_21768)}; call(G.hash_228, undefined, t39911, uint32_t(3)); }))); })); (t39913 * Jmin(1.0, (num(k2_21767) * 4.0))); })); }));
}
// own10 57853
Value f2393(Value k2_22083, Value R4_22043, Box* land2_19400, Box* n3_22037, Box* f3_19403, double i0_22040) { 
return ({ Value t40299 = get(R4_22043, NM(477), SITE(25731)); element(t40299, ({ const Value t40297 = land2_19400->v; ({ const Value t40298[] = {n3_22037->v, f3_19403->v, add(Value(i0_22040), k2_22083)}; invoke(t40297, NM(1404), SITE(25732), t40298, uint32_t(3)); }); })); });
}
// free4 61584
Value f2450(double l2_22408, double t_22409, Value r_22410, double b2_22411, Value ax2_22365, double ay2_22366) { Globals& G = *now_; 
return ({ const Value t40766[] = {Value(((({ double t40767 = ((l2_22408 - num(ax2_22365)) - 4.0); Jmax(Jmax(Jmax(t40767, ((num(ax2_22365) - 4.0) - num(r_22410))), ((t_22409 - ay2_22366) + 1.0)), ((ay2_22366 - 8.0) - b2_22411)); }) - 0.5) / 6.0))}; call(G.clamp4_224, undefined, t40766, uint32_t(1)); });
}
// relief 64882
Value f2513(Value K_22749, Value n3_22750, Value z_22751, Value i0_22752, Value N8_22753, Value x02_22754, Value SP_22755, Value Y_22756) { Globals& G = *now_; 
const Value t41463 = K_22749; needObject(t41463); Value c2_22757 = get(t41463, NM(154), SITE(26592)); Value css12_22758 = get(t41463, NM(248), SITE(26593)); Value mixc17_22759 = get(t41463, NM(249), SITE(26594)); Value L3_22760 = get(t41463, NM(186), SITE(26595)); Value sd_22761 = get(get(K_22749, NM(144), SITE(26596)), NM(131), SITE(26597)); Value sun_22762 = ({ const Value t41464[] = {K_22749}; call(G.sunSide_2105, undefined, t41464, uint32_t(1)); }); double side7_22763 = (-num(sun_22762)); Value g_22764 = ({ const Value t41465[] = {K_22749}; call(G.dusk_2106, undefined, t41465, uint32_t(1)); }); Value air_22765 = ({ const Value t41466 = K_22749; ({ const Value t41467[] = {z_22751}; invoke(t41466, NM(307), SITE(26598), t41467, uint32_t(1)); }); }); double hard_22766 = ({ double t41471 = ({ double t41469 = ({ double t41468 = (0.3 + (0.7 * num(get(L3_22760, NM(277), SITE(26599))))); (t41468 * (0.35 + (0.65 * num(get(L3_22760, NM(278), SITE(26600)))))); }); double t41470 = (0.75 * num(g_22764)); Jmax(Jmax(t41469, t41470), (0.5 * num(get(L3_22760, NM(278), SITE(26601))))); }); (t41471 * (1.0 - (0.55 * num(air_22765)))); }); Value Rw_22767 = element(get(get(K_22749, NM(78), SITE(26602)), NM(641), SITE(26603)), n3_22750); Value feet4_22768 = construct(global(NM(412), SITE(26604)), nullptr, uint32_t(0)); Value dark5_22771 = ({ const Value t41472[] = {({ const Value t41473[] = {get(L3_22760, NM(78), SITE(26605)), get(L3_22760, NM(13), SITE(26606)), Value(0.4)}; call(mixc17_22759, undefined, t41473, uint32_t(3)); }), get(L3_22760, NM(289), SITE(26607)), Value((num(air_22765) * 0.6))}; call(mixc17_22759, undefined, t41472, uint32_t(3)); }); Value S37_22772 = Value(array()); Value G17_22773 = Value(array());
if ((hard_22766 < 0.05)) {
return undefined;
}
if (less(g_22764, Value(0.02), 1)) {
{
(void)({ const Value t41474 = c2_22757; invoke(t41474, NM(174), SITE(26608), nullptr, uint32_t(0)); });
{ double i_22780 = (num(N8_22753) - 1.0);
for (; (i_22780 >= 0.0); (i_22780 = (i_22780 - 1.0))) {
(void)({ const Value t41476 = c2_22757; ({ const Value t41477[] = {add(x02_22754, Value((i_22780 * num(SP_22755)))), Value(({ Value t41478 = element(Y_22756, i_22780); Jmax(num(t41478), num(f2515(Value(i_22780), i0_22752, feet4_22768, Rw_22767, K_22749, n3_22750, z_22751))); }))}; invoke(t41476, NM(180), SITE(26609), t41477, uint32_t(2)); }); });
} }
{ double i_22781 = 0.0;
for (; less(Value(i_22781), N8_22753, 0); (i_22781 = (i_22781 + 1.0))) {
(void)({ const Value t41480 = c2_22757; ({ const Value t41481[] = {add(x02_22754, Value((i_22781 * num(SP_22755)))), element(Y_22756, i_22781)}; invoke(t41480, NM(180), SITE(26610), t41481, uint32_t(2)); }); });
} }
(void)({ const Value t41482 = c2_22757; invoke(t41482, NM(179), SITE(26611), nullptr, uint32_t(0)); });
(void)({ const Value t41485 = ({ const Value t41483[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t41484 = (0.42 * num(g_22764)); (t41484 * (1.0 - (0.4 * num(air_22765)))); }))}; call(css12_22758, undefined, t41483, uint32_t(2)); }); set(c2_22757, NM(25), t41485, SITE(26612)); t41485; });
(void)({ const Value t41486 = c2_22757; invoke(t41486, NM(176), SITE(26613), nullptr, uint32_t(0)); });
}
}
{ double i_22782 = 2.0;
for (; ({ double t41488 = i_22782; (t41488 < (num(N8_22753) - 2.0)); }); (i_22782 = (i_22782 + 1.0))) {
{
if ((({ Value t41489 = f2515(Value(i_22782), i0_22752, feet4_22768, Rw_22767, K_22749, n3_22750, z_22751); (num(t41489) - num(element(Y_22756, i_22782))); }) < 7.0)) {
continue;
}
if ((((({ Value t41490 = element(Y_22756, i_22782); less(t41490, element(Y_22756, (i_22782 - 1.0)), 0); }) && ({ Value t41491 = element(Y_22756, i_22782); less(t41491, element(Y_22756, (i_22782 + 1.0)), 2); })) && ({ Value t41492 = element(Y_22756, i_22782); less(t41492, Value((num(element(Y_22756, (i_22782 - 2.0))) - 0.5)), 0); })) && ({ Value t41493 = element(Y_22756, i_22782); less(t41493, Value((num(element(Y_22756, (i_22782 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t41494 = S37_22772; ({ const Value t41495[] = {Value(i_22782)}; invoke(t41494, NM(2), SITE(26614), t41495, uint32_t(1)); }); });
} else {
if (less(({ const Value t41496[] = {sd_22761, add(Value(1740.0), n3_22750), add(i0_22752, Value(i_22782))}; call(G.hash_228, undefined, t41496, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t41497 = G17_22773; ({ const Value t41498[] = {Value(i_22782)}; invoke(t41497, NM(2), SITE(26615), t41498, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t41499 = c2_22757; invoke(t41499, NM(174), SITE(26616), nullptr, uint32_t(0)); });
for (Walk t41500(S37_22772); t41500.next();) { Value i_22783 = t41500.now();
{
Value x_22784 = add(x02_22754, Value((num(i_22783) * num(SP_22755)))); Value foot8_22785 = f2515(i_22783, i0_22752, feet4_22768, Rw_22767, K_22749, n3_22750, z_22751); double len2_22786 = (num(foot8_22785) - num(element(Y_22756, i_22783))); Value j_22787 = add(i0_22752, i_22783); double lean5_22788 = ((side7_22763 * len2_22786) * (0.1 + (0.3 * num(({ const Value t41501[] = {sd_22761, add(Value(1741.0), n3_22750), j_22787}; call(G.hash_228, undefined, t41501, uint32_t(3)); })))));
Value e_22789 = i_22783;
(void)({ const Value t41502 = c2_22757; ({ const Value t41503[] = {x_22784, element(Y_22756, i_22783)}; invoke(t41502, NM(181), SITE(26617), t41503, uint32_t(2)); }); });
while ((((less(add(e_22789, Value(side7_22763)), Value(0.0), 1) && ({ Value t41504 = add(e_22789, Value(side7_22763)); less(t41504, Value((num(N8_22753) - 1.0)), 0); })) && (std::fabs((num(e_22789) - num(i_22783))) < 14.0)) && ({ Value t41505 = element(Y_22756, add(e_22789, Value(side7_22763))); less(t41505, Value((num(element(Y_22756, e_22789)) - 1.0)), 3); }))) {
{
(void)(e_22789 = add(e_22789, Value(side7_22763)));
(void)({ const Value t41506 = c2_22757; ({ const Value t41507[] = {add(x02_22754, Value((num(e_22789) * num(SP_22755)))), element(Y_22756, e_22789)}; invoke(t41506, NM(180), SITE(26618), t41507, uint32_t(2)); }); });
}
}
Value xe_22790 = add(x02_22754, Value((num(e_22789) * num(SP_22755))));
(void)({ const Value t41508 = c2_22757; ({ const Value t41509[] = {add(xe_22790, Value((side7_22763 * 3.0))), ({ const Value t41510[] = {element(Y_22756, e_22789), foot8_22785, Value(0.55)}; call(G.mix3_225, undefined, t41510, uint32_t(3)); })}; invoke(t41508, NM(180), SITE(26619), t41509, uint32_t(2)); }); });
{ double q2_22791 = 1.0;
for (; (q2_22791 < 6.0); (q2_22791 = (q2_22791 + 1.0))) {
(void)({ const Value t41512 = c2_22757; ({ const Value t41513[] = {({ const Value t41514[] = {xe_22790, add(x_22784, Value(lean5_22788)), Value((q2_22791 / 6.0))}; call(G.mix3_225, undefined, t41514, uint32_t(3)); }), Value((num(foot8_22785) - (len2_22786 * (truthy(double(i32(q2_22791) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t41515[] = {sd_22761, Value((1743.0 + q2_22791)), j_22787}; call(G.hash_228, undefined, t41515, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t41516[] = {sd_22761, Value((1743.0 + q2_22791)), j_22787}; call(G.hash_228, undefined, t41516, uint32_t(3)); }))))))))}; invoke(t41512, NM(180), SITE(26620), t41513, uint32_t(2)); }); });
} }
{ double q2_22792 = 5.0;
for (; (q2_22792 > 0.0); (q2_22792 = (q2_22792 - 1.0))) {
{
double u_22793 = (q2_22792 / 5.0);
(void)({ const Value t41518 = c2_22757; ({ const Value t41519[] = {({ Value t41520 = add(x_22784, Value((lean5_22788 * u_22793))); add(t41520, Value(((side7_22763 * (truthy(double(i32(q2_22792) & i32(1.0))) ? 0.07 : (-0.05))) * len2_22786))); }), ({ Value t41522 = element(Y_22756, i_22783); add(t41522, Value(((len2_22786 * u_22793) * (0.86 + (0.1 * num(({ const Value t41521[] = {sd_22761, Value((1742.0 + q2_22792)), j_22787}; call(G.hash_228, undefined, t41521, uint32_t(3)); }))))))); })}; invoke(t41518, NM(180), SITE(26621), t41519, uint32_t(2)); }); });
}
} }
(void)({ const Value t41523 = c2_22757; invoke(t41523, NM(179), SITE(26622), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41525 = ({ const Value t41524[] = {dark5_22771, Value((0.56 * hard_22766))}; call(css12_22758, undefined, t41524, uint32_t(2)); }); set(c2_22757, NM(25), t41525, SITE(26623)); t41525; });
(void)({ const Value t41526 = c2_22757; invoke(t41526, NM(176), SITE(26624), nullptr, uint32_t(0)); });
(void)({ const Value t41527 = c2_22757; invoke(t41527, NM(174), SITE(26625), nullptr, uint32_t(0)); });
for (Walk t41528(G17_22773); t41528.next();) { Value i_22794 = t41528.now();
{
Value x_22795 = add(add(x02_22754, Value((num(i_22794) * num(SP_22755)))), Value(2.0)); Value foot8_22796 = f2515(i_22794, i0_22752, feet4_22768, Rw_22767, K_22749, n3_22750, z_22751); Value j_22797 = add(i0_22752, i_22794); double len2_22798 = ({ double t41530 = (num(foot8_22796) - num(element(Y_22756, i_22794))); (t41530 * (0.3 + (0.4 * num(({ const Value t41529[] = {sd_22761, add(Value(1751.0), n3_22750), j_22797}; call(G.hash_228, undefined, t41529, uint32_t(3)); }))))); }); double w_22799 = (1.4 + (len2_22798 * 0.1)); double d_22800 = (((num(({ const Value t41531[] = {sd_22761, add(Value(1752.0), n3_22750), j_22797}; call(G.hash_228, undefined, t41531, uint32_t(3)); })) - 0.5) * len2_22798) * 0.4); Value y_22801 = ({ Value t41532 = element(Y_22756, i_22794); add(t41532, Value(((num(foot8_22796) - num(element(Y_22756, i_22794))) * 0.1))); });
(void)({ const Value t41533 = c2_22757; ({ const Value t41534[] = {x_22795, y_22801}; invoke(t41533, NM(181), SITE(26626), t41534, uint32_t(2)); }); });
(void)({ const Value t41535 = c2_22757; ({ const Value t41536[] = {add(add(x_22795, Value((d_22800 * 0.5))), Value((w_22799 * side7_22763))), add(y_22801, Value((len2_22798 * 0.5)))}; invoke(t41535, NM(180), SITE(26627), t41536, uint32_t(2)); }); });
(void)({ const Value t41537 = c2_22757; ({ const Value t41538[] = {add(add(x_22795, Value(d_22800)), Value(((w_22799 * side7_22763) * 0.6))), add(y_22801, Value(len2_22798))}; invoke(t41537, NM(180), SITE(26628), t41538, uint32_t(2)); }); });
(void)({ const Value t41539 = c2_22757; ({ const Value t41540[] = {add(x_22795, Value((d_22800 * 0.5))), add(y_22801, Value((len2_22798 * 0.55)))}; invoke(t41539, NM(180), SITE(26629), t41540, uint32_t(2)); }); });
(void)({ const Value t41541 = c2_22757; invoke(t41541, NM(179), SITE(26630), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41543 = ({ const Value t41542[] = {dark5_22771, Value((0.38 * hard_22766))}; call(css12_22758, undefined, t41542, uint32_t(2)); }); set(c2_22757, NM(25), t41543, SITE(26631)); t41543; });
(void)({ const Value t41544 = c2_22757; invoke(t41544, NM(176), SITE(26632), nullptr, uint32_t(0)); });
(void)({ const Value t41545 = c2_22757; invoke(t41545, NM(174), SITE(26633), nullptr, uint32_t(0)); });
for (Walk t41546(G17_22773); t41546.next();) { Value i_22802 = t41546.now();
{
Value j_22803 = add(i0_22752, i_22802); Value h4_22804 = ({ const Value t41547[] = {sd_22761, add(Value(1753.0), n3_22750), j_22803}; call(G.hash_228, undefined, t41547, uint32_t(3)); }); Value foot8_22805 = f2515(i_22802, i0_22752, feet4_22768, Rw_22767, K_22749, n3_22750, z_22751);
if (less(h4_22804, Value(0.5), 1)) {
continue;
}
double x_22806 = (num(add(x02_22754, Value((num(i_22802) * num(SP_22755))))) - 3.0); Value y_22807 = ({ Value t41549 = element(Y_22756, i_22802); add(t41549, Value(({ double t41548 = (num(foot8_22805) - num(element(Y_22756, i_22802))); (t41548 * (0.24 + (0.4 * num(h4_22804)))); }))); }); double l_22808 = (5.0 + (12.0 * num(h4_22804)));
(void)({ const Value t41550 = c2_22757; ({ const Value t41551[] = {Value(x_22806), y_22807}; invoke(t41550, NM(181), SITE(26634), t41551, uint32_t(2)); }); });
(void)({ const Value t41552 = c2_22757; ({ const Value t41553[] = {Value((x_22806 + l_22808)), add(y_22807, Value((l_22808 * 0.3)))}; invoke(t41552, NM(180), SITE(26635), t41553, uint32_t(2)); }); });
(void)({ const Value t41554 = c2_22757; ({ const Value t41555[] = {Value((x_22806 + (l_22808 * 0.7))), add(y_22807, Value((l_22808 * 0.5)))}; invoke(t41554, NM(180), SITE(26636), t41555, uint32_t(2)); }); });
(void)({ const Value t41556 = c2_22757; invoke(t41556, NM(179), SITE(26637), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41561 = ({ const Value t41557[] = {({ const Value t41558[] = {get(L3_22760, NM(289), SITE(26638)), ({ const Value t41559 = L3_22760; ({ const Value t41560[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t41559, NM(282), SITE(26639), t41560, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_22765))))}; call(mixc17_22759, undefined, t41558, uint32_t(3)); }), Value((0.24 * hard_22766))}; call(css12_22758, undefined, t41557, uint32_t(2)); }); set(c2_22757, NM(25), t41561, SITE(26640)); t41561; });
(void)({ const Value t41562 = c2_22757; invoke(t41562, NM(176), SITE(26641), nullptr, uint32_t(0)); });
return undefined;
}
// stripFronts 67032
Value f2622(Value K_23524) { Globals& G = *now_; 
Value L3_23525 = get(K_23524, NM(186), SITE(27515)); Value d_23526 = get(L3_23525, NM(218), SITE(27516));
(void)({ const Value t42988[] = {K_23524, TX(38), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2623, "", 7, {L3_23525, d_23526}, 2))}; call(G.cells2_2177, undefined, t42988, uint32_t(6)); });
(void)f162(K_23524, made(SHAPE(452), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2630, "has", 1, {}, 2)), ({ const Value t42989[] = {Value(true)}; call(G.palmRow_2174, undefined, t42989, uint32_t(1)); })}));
return undefined;
}
// function 67153
Value w2638(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_23600 = c.fn->held_()[0];  Value P15_23601 = c[0]; Value r_23602 = c[1]; Value i_23603 = c[2]; Value X_23604 = c[3]; Value Q4_23605 = c[4]; Value K2_23606 = c[5]; Value on13_23607 = c[6]; 
Value k_23608 = ({ const Value t43225[] = {Value(0.0)}; call(r_23602, undefined, t43225, uint32_t(1)); }); double s2_23609 = double(i32(num(i_23603)) & i32(1023.0));
if (less(k_23608, Value(0.74), 0)) {
{
(void)({ const Value t43226 = P15_23601; ({ const Value t43227[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t43228[] = {Value(1.0)}; call(r_23602, undefined, t43228, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t43226, NM(260), SITE(27625), t43227, uint32_t(3)); }); });
(void)({ const Value t43229 = P15_23601; ({ const Value t43230[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t43229, NM(260), SITE(27626), t43230, uint32_t(3)); }); });
(void)({ const Value t43231 = get(get(P15_23601, NM(1016), SITE(27627)), NM(154), SITE(27628)); invoke(t43231, NM(31), SITE(27629), nullptr, uint32_t(0)); });
(void)({ Value t43235 = ({ const Value t43232 = global(NM(50), SITE(27630)); ({ const Value t43233[] = {P15_23601, Value(object())}; invoke(t43232, NM(443), SITE(27631), t43233, uint32_t(2)); }); }); f2631(t43235, 19.5, s2_23609, less(({ const Value t43234[] = {Value(2.0)}; call(r_23602, undefined, t43234, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t43236 = get(get(P15_23601, NM(1016), SITE(27632)), NM(154), SITE(27633)); invoke(t43236, NM(38), SITE(27634), nullptr, uint32_t(0)); });
if (less(({ const Value t43237[] = {Value(3.0)}; call(r_23602, undefined, t43237, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t43238[] = {P15_23601, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t43239[] = {Value(4.0)}; call(r_23602, undefined, t43239, uint32_t(1)); }))))), Value(double(i32(s2_23609) & i32(15.0)))}; call(G.palm2_1960, undefined, t43238, uint32_t(5)); });
} else {
if (less(({ const Value t43240[] = {Value(3.0)}; call(r_23602, undefined, t43240, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t43241 = P15_23601; ({ const Value t43242[] = {Value(20.2), Value(0.0), Value(4.6), TX(86), Value(s2_23609)}; invoke(t43241, NM(276), SITE(27635), t43242, uint32_t(5)); }); });
}
}
{ double e_23610 = 0.0;
for (; (e_23610 < 3.0); (e_23610 = (e_23610 + 1.0))) {
if (less(({ const Value t43244[] = {Value((10.0 + e_23610))}; call(r_23602, undefined, t43244, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t43245 = P15_23601; ({ const Value t43246[] = {Value((3.2 + (e_23610 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t43247[] = {Value((14.0 + e_23610))}; call(r_23602, undefined, t43247, uint32_t(1)); }))))), TX(92), Value(e_23610)}; invoke(t43245, NM(276), SITE(27636), t43246, uint32_t(5)); }); });
}
} }
if (less(({ const Value t43248[] = {Value(7.0)}; call(r_23602, undefined, t43248, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t43249 = P15_23601; ({ const Value t43250[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P15_23601, NM(254), SITE(27637)), Value(1.0)}; invoke(t43249, NM(261), SITE(27638), t43250, uint32_t(3)); }); });
(void)({ const Value t43251 = P15_23601; ({ const Value t43252[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t43251, NM(107), SITE(27639), t43252, uint32_t(5)); }); });
(void)({ const Value t43253 = P15_23601; ({ const Value t43254[] = {TX(1981), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t43253, NM(37), SITE(27640), t43254, uint32_t(5)); }); });
}
}
if (less(({ const Value t43255[] = {K2_23606}; call(G.doyOf_430, undefined, t43255, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_23611 = 0.0;
for (; (e_23611 < 14.0); (e_23611 = (e_23611 + 1.0))) {
(void)({ const Value t43257 = P15_23601; ({ const Value t43258[] = {Value(e_23611), Value((3.1 + (less(({ const Value t43259[] = {Value(3.0)}; call(r_23602, undefined, t43259, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t43260 = G.HUES2_2164; element(t43260, Jmod(e_23611, 7.0)); })}; invoke(t43257, NM(272), SITE(27641), t43258, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_23608, Value(0.9), 0)) {
{
(void)({ const Value t43261 = P15_23601; ({ const Value t43262[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t43261, NM(107), SITE(27642), t43262, uint32_t(5)); }); });
(void)({ const Value t43263 = P15_23601; ({ const Value t43264[] = {({ const Value t43265 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t43266[] = {Value(function(w2639, "", 1, {}, 2))}; invoke(t43265, NM(16), SITE(27643), t43266, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t43263, NM(261), SITE(27644), t43264, uint32_t(3)); }); });
for (Walk t43267(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t43267.next();) { Value a2_23613 = t43267.now();
(void)({ const Value t43268 = P15_23601; ({ const Value t43269[] = {a2_23613, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t43268, NM(107), SITE(27645), t43269, uint32_t(5)); }); });
}
{ double e_23614 = 0.0;
for (; (e_23614 < 4.0); (e_23614 = (e_23614 + 1.0))) {
(void)({ const Value t43271 = P15_23601; ({ const Value t43272[] = {Value((2.0 + (e_23614 * 5.0))), Value(0.0), Value(1.2), TX(92), Value(e_23614)}; invoke(t43271, NM(276), SITE(27646), t43272, uint32_t(5)); }); });
} }
(void)({ const Value t43273[] = {P15_23601, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_23609) & i32(15.0)))}; call(G.palm2_1960, undefined, t43273, uint32_t(5)); });
(void)({ const Value t43274[] = {P15_23601, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_23609 + 4.0)) & i32(15.0)))}; call(G.palm2_1960, undefined, t43274, uint32_t(5)); });
(void)({ const Value t43275 = P15_23601; ({ const Value t43276[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_2185, Jmod(s2_23609, 5.0)), element(G.ROOFS3_2186, Jmod(s2_23609, 4.0)), Value(2.0), Value(0.5)}; invoke(t43275, NM(90), SITE(27647), t43276, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t43277 = P15_23601; ({ const Value t43278[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t43277, NM(107), SITE(27648), t43278, uint32_t(5)); }); });
(void)({ const Value t43279 = P15_23601; ({ const Value t43280[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t43279, NM(107), SITE(27649), t43280, uint32_t(6)); }); });
(void)({ const Value t43281 = P15_23601; ({ const Value t43282[] = {element(listed({TX(1982), TX(1983), TX(1984), TX(1985)}), double(i32(s2_23609) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t43281, NM(37), SITE(27650), t43282, uint32_t(5)); }); });
(void)({ const Value t43283 = P15_23601; ({ const Value t43284[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_422, Value(0.3)}; invoke(t43283, NM(274), SITE(27651), t43284, uint32_t(5)); }); });
(void)({ const Value t43285[] = {P15_23601, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_23609) & i32(15.0)))}; call(G.palm2_1960, undefined, t43285, uint32_t(5)); });
(void)({ const Value t43286[] = {P15_23601, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_23609 + 6.0)) & i32(15.0)))}; call(G.palm2_1960, undefined, t43286, uint32_t(5)); });
{ double e_23615 = 0.0;
for (; (e_23615 < 3.0); (e_23615 = (e_23615 + 1.0))) {
(void)({ const Value t43288 = P15_23601; ({ const Value t43289[] = {Value((17.0 + (e_23615 * 1.4))), Value(0.0), Value(1.0), TX(92), Value(e_23615)}; invoke(t43288, NM(276), SITE(27652), t43289, uint32_t(5)); }); });
} }
}
}
}
(void)({ L3_23600; undefined; });
(void)({ Q4_23605; undefined; });
(void)({ X_23604; undefined; });
return undefined;
}
// function 67172
Value w2639(const Call& c) { (void)c;     Value b_23612 = c[0]; 
return listed({listed({Value(0.0), b_23612}), listed({Value(21.0), b_23612})});
}
// rail 71783
Value f2685(Value K_23961) { Globals& G = *now_; 
double z_23962 = 98.0; double m3_23964 = ({ Value t44050 = get(K_23961, NM(196), SITE(28144)); (num(t44050) / num(add(Value(z_23962), get(K_23961, NM(300), SITE(28145))))); }); Value xl_23965 = ({ const Value t44051 = K_23961; ({ const Value t44052[] = {get(K_23961, NM(77), SITE(28146)), Value(z_23962)}; invoke(t44051, NM(311), SITE(28147), t44052, uint32_t(2)); }); }); double Xa_23966 = ({ Value t44053 = get(K_23961, NM(77), SITE(28148)); (num(t44053) - (((num(xl_23965) - num(get(get(K_23961, NM(107), SITE(28149)), NM(7), SITE(28150)))) + 20.0) / m3_23964)); }); Value Xb_23967 = ({ Value t44054 = get(K_23961, NM(77), SITE(28151)); add(t44054, Value(((num(add(get(K_23961, NM(315), SITE(28152)), Value(20.0))) - num(xl_23965)) / m3_23964))); });
Value t_23968 = ({ const Value t44055 = get(K_23961, NM(212), SITE(28153)); ({ const Value t44056[] = {Value(function(w2687, "", 1, {Value(Xa_23966), Xb_23967}, 2))}; invoke(t44055, NM(370), SITE(28154), t44056, uint32_t(1)); }); });
if ((!truthy(t_23968) || !truthy(f2686((num(({ Value t44057 = get(t_23968, NM(77), SITE(28155)); add(t44057, get(t_23968, NM(75), SITE(28156))); })) / 2.0), K_23961)))) {
return undefined;
}
double a2_23969 = Jmax(Xa_23966, num(add(get(t_23968, NM(77), SITE(28157)), Value(260.0)))); double b_23970 = Jmin(num(Xb_23967), (num(get(t_23968, NM(75), SITE(28158))) - 260.0));
if ((b_23970 <= a2_23969)) {
return undefined;
}
Value hid_23971 = Value(function(w2688, "hid", 1, {K_23961}, 2)); Value P15_23973 = f128(K_23961, made(SHAPE(38), {({ const Value t44058 = K_23961; ({ const Value t44059[] = {get(K_23961, NM(77), SITE(28159)), Value(z_23962)}; invoke(t44058, NM(311), SITE(28160), t44059, uint32_t(2)); }); }), ({ const Value t44060 = K_23961; ({ const Value t44061[] = {({ const Value t44062 = get(K_23961, NM(144), SITE(28161)); ({ const Value t44063[] = {get(K_23961, NM(77), SITE(28162))}; invoke(t44062, NM(40), SITE(28163), t44063, uint32_t(1)); }); }), Value(z_23962)}; invoke(t44060, NM(312), SITE(28164), t44061, uint32_t(2)); }); }), Value(m3_23964), ({ const Value t44064[] = {K_23961, Value(z_23962)}; call(G.near23_2010, undefined, t44064, uint32_t(2)); }), ({ const Value t44065 = K_23961; ({ const Value t44066[] = {get(K_23961, NM(48), SITE(28165)), Value(0.5)}; invoke(t44065, NM(248), SITE(28166), t44066, uint32_t(2)); }); }), Value(function(w2691, "r", 0, {}, 2))}), undefined); Value q2_23974 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_23971; undefined; });
double n3_23976 = std::ceil(((b_23970 - a2_23969) / 10.0)); Value l_23977 = ({ const Value t44067[] = {Value(n3_23976), Value(function(w2693, "", 1, {Value(a2_23969), Value(b_23970)}, 2))}; call(G.ring_2282, undefined, t44067, uint32_t(2)); });
{ double X_23987 = (std::ceil((a2_23969 / 32.0)) * 32.0);
for (; (X_23987 < b_23970); (void)(X_23987 = (X_23987 + 32.0))) {
(void)({ const Value t44069 = P15_23973; ({ const Value t44070[] = {listed({listed({Value((({ double t44071 = X_23987; (t44071 - num(get(K_23961, NM(77), SITE(28167)))); }) - 0.55)), Value((f2692(Value(X_23987), K_23961) - 2.0))}), listed({Value((({ double t44072 = X_23987; (t44072 - num(get(K_23961, NM(77), SITE(28168)))); }) - 0.55)), Value((({ double t44073 = f2692(Value(X_23987), K_23961); (t44073 + f2690(Value(X_23987), K_23961)); }) - 1.2))}), listed({Value((({ double t44074 = X_23987; (t44074 - num(get(K_23961, NM(77), SITE(28169)))); }) + 0.55)), Value((({ double t44075 = f2692(Value(X_23987), K_23961); (t44075 + f2690(Value(X_23987), K_23961)); }) - 1.2))}), listed({Value((({ double t44076 = X_23987; (t44076 - num(get(K_23961, NM(77), SITE(28170)))); }) + 0.55)), Value((f2692(Value(X_23987), K_23961) - 2.0))})}), q2_23974}; invoke(t44069, NM(260), SITE(28171), t44070, uint32_t(2)); }); });
} }
(void)({ const Value t44077 = P15_23973; ({ const Value t44078[] = {({ Arr* t44079 = array(2); spread(t44079, ({ const Value t44080 = l_23977; ({ const Value t44081[] = {Value(function(w2694, "", 1, {K_23961}, 2))}; invoke(t44080, NM(16), SITE(28172), t44081, uint32_t(1)); }); })); spread(t44079, ({ const Value t44084 = ({ const Value t44083 = ({ const Value t44082 = l_23977; invoke(t44082, NM(226), SITE(28173), nullptr, uint32_t(0)); }); invoke(t44083, NM(216), SITE(28174), nullptr, uint32_t(0)); }); ({ const Value t44085[] = {Value(function(w2695, "", 1, {K_23961}, 2))}; invoke(t44084, NM(16), SITE(28175), t44085, uint32_t(1)); }); })); Value{t44079}; }), q2_23974}; invoke(t44077, NM(260), SITE(28176), t44078, uint32_t(2)); }); });
for (Walk t44086(listed({listed({add(get(t_23968, NM(77), SITE(28177)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_23968, NM(75), SITE(28178))) - 260.0)), Value((-1.0))})})); t44086.next();) { const Value t44087 = listOf(t44086.now()); Value X_23990 = element(t44087, 0.0); Value d_23991 = element(t44087, 1.0);
if ((less(X_23990, Value((Xa_23966 - 30.0)), 1) && less(X_23990, add(Xb_23967, Value(30.0)), 0))) {
{
double x_23992 = ({ double t44088 = (num(X_23990) - num(get(K_23961, NM(77), SITE(28179)))); (t44088 + (less(d_23991, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_23993 = f2692(X_23990, K_23961);
(void)({ const Value t44089 = P15_23973; ({ const Value t44090[] = {Value(x_23992), Value((y_23993 - 2.0)), Value(18.0), Value((f2690(X_23990, K_23961) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t44089, NM(107), SITE(28180), t44090, uint32_t(5)); }); });
(void)({ const Value t44091 = P15_23973; ({ const Value t44092[] = {Value((x_23992 - 1.0)), Value(((y_23993 + f2690(X_23990, K_23961)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t44091, NM(107), SITE(28181), t44092, uint32_t(5)); }); });
(void)({ const Value t44093 = P15_23973; ({ const Value t44094[] = {listed({listed({listed({Value((x_23992 + 1.0)), Value(((y_23993 + f2690(X_23990, K_23961)) - 1.6))}), listed({Value((x_23992 + 1.0)), Value(((y_23993 + f2690(X_23990, K_23961)) + 2.8))})}), listed({listed({Value((x_23992 + 17.0)), Value(((y_23993 + f2690(X_23990, K_23961)) - 1.6))}), listed({Value((x_23992 + 17.0)), Value(((y_23993 + f2690(X_23990, K_23961)) + 2.8))})})}), get(P15_23973, NM(254), SITE(28182)), Value(1.2)}; invoke(t44093, NM(261), SITE(28183), t44094, uint32_t(3)); }); });
(void)({ const Value t44095 = P15_23973; ({ const Value t44096[] = {Value((x_23992 + 1.4)), Value((y_23993 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(458), {Value(0.8)})}; invoke(t44095, NM(269), SITE(28184), t44096, uint32_t(10)); }); });
}
}
}
double c2_23978 = (num(({ Value t44097 = get(t_23968, NM(77), SITE(28185)); add(t44097, get(t_23968, NM(75), SITE(28186))); })) / 2.0); double way3_23979 = (({ Value t44098 = get(t_23968, NM(75), SITE(28187)); (num(t44098) - num(get(t_23968, NM(77), SITE(28188)))); }) + 500.0);
for (Walk t44099(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t44099.next();) { const Value t44100 = listOf(t44099.now()); Value dir_23994 = element(t44100, 0.0); Value ph_23995 = element(t44100, 1.0);
{
Value X_23996 = add(Value(c2_23978), ({ const Value t44101[] = {K_23961, Value(way3_23979), Value(14.0), ph_23995, dir_23994}; call(G.run_428, undefined, t44101, uint32_t(5)); }));
if (((less(X_23996, Value((a2_23969 - 30.0)), 0) || less(X_23996, Value((b_23970 + 30.0)), 1)) || ({ double t44103 = std::fabs((num(X_23996) - c2_23978)); (t44103 > ((({ Value t44102 = get(t_23968, NM(75), SITE(28189)); (num(t44102) - num(get(t_23968, NM(77), SITE(28190)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_23997 = 0.0;
for (; (e_23997 < 4.0); (e_23997 = (e_23997 + 1.0))) {
{
double x_23998 = ({ double t44105 = (num(X_23996) - num(get(K_23961, NM(77), SITE(28191)))); (t44105 + ((e_23997 - 1.5) * 9.6)); }); double y_23999 = (({ double t44106 = f2692(X_23996, K_23961); (t44106 + f2690(X_23996, K_23961)); }) - 0.9); double w_24000 = 9.2;
(void)({ const Value t44107 = P15_23973; ({ const Value t44108[] = {listed({listed({Value((x_23998 - (w_24000 / 2.0))), Value(y_23999)}), listed({Value(((x_23998 - (w_24000 / 2.0)) - ((less(dir_23994, Value(0.0), 0) && !truthy(e_23997)) ? 1.6 : 0.0))), Value((y_23999 + 1.6))}), listed({Value((x_23998 - (w_24000 / 2.0))), Value((y_23999 + 3.7))}), listed({Value((x_23998 + (w_24000 / 2.0))), Value((y_23999 + 3.7))}), listed({Value(((x_23998 + (w_24000 / 2.0)) + ((less(dir_23994, Value(0.0), 1) && (e_23997 == 3.0)) ? 1.6 : 0.0))), Value((y_23999 + 1.6))}), listed({Value((x_23998 + (w_24000 / 2.0))), Value(y_23999)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t44107, NM(260), SITE(28192), t44108, uint32_t(2)); }); });
(void)({ const Value t44109 = P15_23973; ({ const Value t44110[] = {Value(((x_23998 - (w_24000 / 2.0)) + 0.5)), Value((y_23999 + 1.7)), Value((w_24000 - 1.0)), Value(1.3), ({ const Value t44111 = K_23961; ({ const Value t44112[] = {({ const Value t44113 = K_23961; ({ const Value t44114[] = {({ const Value t44115 = get(K_23961, NM(186), SITE(28193)); ({ const Value t44116[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t44115, NM(282), SITE(28194), t44116, uint32_t(1)); }); }), G.WARM4_422, Value((0.85 * num(({ const Value t44117 = get(K_23961, NM(186), SITE(28195)); ({ const Value t44118[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t44117, NM(126), SITE(28196), t44118, uint32_t(4)); }); }))))}; invoke(t44113, NM(249), SITE(28197), t44114, uint32_t(3)); }); })}; invoke(t44111, NM(248), SITE(28198), t44112, uint32_t(1)); }); }), Value(false)}; invoke(t44109, NM(107), SITE(28199), t44110, uint32_t(6)); }); });
(void)({ const Value t44119 = P15_23973; ({ const Value t44120[] = {Value((x_23998 - (w_24000 / 2.0))), Value((y_23999 + 0.7)), Value(w_24000), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t44119, NM(107), SITE(28200), t44120, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// function 76030
Value w2842(const Call& c) { (void)c;     Value q2_25122 = c[0]; 
return ({ const Value t46522 = get(q2_25122, NM(922), SITE(29674)); truthy(t46522) ? t46522 : Value(0.0); });
}
// r 78261
Value f2904(double e_25719, Value sd_25705, Value z_25693, Box* i_25711) { Globals& G = *now_; 
return ({ const Value t47732[] = {sd_25705, add(add(Value(2340.0), z_25693), Value(e_25719)), i_25711->v}; call(G.hash_228, undefined, t47732, uint32_t(3)); });
}
// person3 91800
Value f3173(Value K_28124, Value X_28125, Value z_28126, Value o_28127, double up__28128) { Globals& G = *now_; if (missing(up__28128)) up__28128 = 0.0; 
if (truthy(get(K_28124, NM(1619), SITE(33436)))) {
return undefined;
}
Value x_28129 = ({ const Value t53069 = K_28124; ({ const Value t53070[] = {X_28125, z_28126}; invoke(t53069, NM(311), SITE(33437), t53070, uint32_t(2)); }); });
if ((less(x_28129, Value((num(get(get(K_28124, NM(107), SITE(33438)), NM(7), SITE(33439))) - 20.0)), 0) || less(x_28129, add(get(K_28124, NM(315), SITE(33440)), Value(20.0)), 1))) {
return undefined;
}
double m3_28130 = ({ Value t53071 = get(K_28124, NM(196), SITE(33441)); (num(t53071) / num(add(z_28126, get(K_28124, NM(300), SITE(33442))))); }); Value y_28131 = ({ const Value t53072 = K_28124; ({ const Value t53073[] = {add(({ const Value t53074 = get(K_28124, NM(144), SITE(33443)); ({ const Value t53075[] = {X_28125}; invoke(t53074, NM(40), SITE(33444), t53075, uint32_t(1)); }); }), Value(up__28128)), z_28126}; invoke(t53072, NM(312), SITE(33445), t53073, uint32_t(2)); }); }); Value n3_28132 = ({ const Value t53076 = get(o_28127, NM(1085), SITE(33446)); !t53076.none() ? t53076 : Value((0.74 * num(get(get(K_28124, NM(186), SITE(33447)), NM(218), SITE(33448))))); }); Value t_28133 = Value(function(w3174, "t", 1, {K_28124, n3_28132}, 2));
if ((less(get(get(K_28124, NM(186), SITE(33449)), NM(277), SITE(33450)), Value(0.05), 1) && !truthy(up__28128))) {
{
(void)({ Value t53080 = get(K_28124, NM(154), SITE(33454)); ({ const Value t53079 = ({ const Value t53077 = K_28124; ({ const Value t53078[] = {G.BLACK16_2930, Value((0.34 * num(get(get(K_28124, NM(186), SITE(33451)), NM(277), SITE(33452)))))}; invoke(t53077, NM(248), SITE(33453), t53078, uint32_t(2)); }); }); set(t53080, NM(25), t53079, SITE(33455)); t53079; }); });
(void)({ const Value t53081 = get(K_28124, NM(154), SITE(33456)); invoke(t53081, NM(174), SITE(33457), nullptr, uint32_t(0)); });
(void)({ const Value t53082 = get(K_28124, NM(154), SITE(33458)); ({ const Value t53083[] = {x_28129, y_28131, Value((0.4 * m3_28130)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU48_2928)}; invoke(t53082, NM(175), SITE(33459), t53083, uint32_t(7)); }); });
(void)({ const Value t53084 = get(K_28124, NM(154), SITE(33460)); invoke(t53084, NM(176), SITE(33461), nullptr, uint32_t(0)); });
}
}
(void)({ Value t53094 = get(K_28124, NM(154), SITE(33462)); f547(t53094, x_28129, y_28131, Value(m3_28130), ({ Obj* t53085 = object(5); copyInto(t53085, o_28127); t53085->put(NM(306), t_28133); t53085->put(NM(48), ({ const Value t53086 = K_28124; ({ const Value t53087[] = {({ const Value t53088 = K_28124; ({ const Value t53089[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_28124, NM(186), SITE(33463)), NM(218), SITE(33464))}; invoke(t53088, NM(249), SITE(33465), t53089, uint32_t(3)); }); }), Value(0.62)}; invoke(t53086, NM(248), SITE(33466), t53087, uint32_t(2)); }); })); t53085->put(NM(148), ({ Value t53091 = get(K_28124, NM(148), SITE(33467)); add(t53091, ({ const Value t53090 = get(o_28127, NM(49), SITE(33468)); truthy(t53090) ? t53090 : Value(0.0); })); })); t53085->put(NM(147), ({ Value t53093 = get(K_28124, NM(148), SITE(33469)); add(t53093, ({ const Value t53092 = get(o_28127, NM(49), SITE(33470)); truthy(t53092) ? t53092 : Value(0.0); })); })); Value{t53085}; })); });
return undefined;
}
// function 92103
Value w3208(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28227 = c.fn->held_()[0]; const double X_28303 = num(c.fn->held_()[1]); const double z_28305 = num(c.fn->held_()[2]); const Value K_28215 = c.fn->held_()[3]; const Value c2_28218 = c.fn->held_()[4]; const Value time_28220 = c.fn->held_()[5]; const Value Q4_28216 = c.fn->held_()[6]; const Value seen2_28225 = c.fn->held_()[7];   
(void)f3191(TX(2171), Value(X_28303), Value(z_28305), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_2959, seen2_28225, K_28215, Q4_28216);
double m3_28317 = ({ Value t53536 = get(K_28215, NM(196), SITE(33736)); (num(t53536) / num(add(Value(z_28305), get(K_28215, NM(300), SITE(33737))))); });
(void)({ const Value t53539 = ({ const Value t53537 = K_28215; ({ const Value t53538[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t53537, NM(248), SITE(33738), t53538, uint32_t(2)); }); }); set(c2_28218, NM(173), t53539, SITE(33739)); t53539; });
(void)({ const double t53540 = 1.0; set(c2_28218, NM(177), Value(t53540), SITE(33740)); t53540; });
(void)({ const Value t53541 = c2_28218; invoke(t53541, NM(174), SITE(33741), nullptr, uint32_t(0)); });
{ double e_28318 = 0.0;
for (; (e_28318 < 7.0); (e_28318 = (e_28318 + 1.0))) {
{
double a2_28319 = ({ double t53544 = ((e_28318 - 3.0) * 0.4); (t53544 * (0.9 + (0.1 * std::sin(({ double t53543 = (num(time_28220) * 3.0); (t53543 + e_28318); }))))); }); Value x_28320 = ({ const Value t53545 = K_28215; ({ const Value t53546[] = {Value(X_28303), Value(z_28305)}; invoke(t53545, NM(311), SITE(33742), t53546, uint32_t(2)); }); }); Value y_28321 = ({ const Value t53547 = K_28215; ({ const Value t53548[] = {add(({ const Value t53549 = Q4_28216; ({ const Value t53550[] = {Value(X_28303)}; invoke(t53549, NM(381), SITE(33743), t53550, uint32_t(1)); }); }), Value(2.3)), Value(z_28305)}; invoke(t53547, NM(312), SITE(33744), t53548, uint32_t(2)); }); });
(void)({ const Value t53551 = c2_28218; ({ const Value t53552[] = {x_28320, y_28321}; invoke(t53551, NM(181), SITE(33745), t53552, uint32_t(2)); }); });
(void)({ const Value t53553 = c2_28218; ({ const Value t53554[] = {add(x_28320, Value(((a2_28319 * 0.7) * m3_28317))), Value((num(y_28321) - (1.3 * m3_28317))), add(x_28320, Value(((a2_28319 * 1.9) * m3_28317))), add(y_28321, Value((1.6 * m3_28317)))}; invoke(t53553, NM(227), SITE(33746), t53554, uint32_t(4)); }); });
}
} }
(void)({ const Value t53555 = c2_28218; invoke(t53555, NM(178), SITE(33747), nullptr, uint32_t(0)); });
return undefined;
}
// function 92133
Value w3219(const Call& c) { (void)c;     Value p_28328 = c[0]; Value q2_28329 = c[1]; 
return Value(({ Value t53573 = element(q2_28329, 0.0); (num(t53573) - num(element(p_28328, 0.0))); }));
}
// t 92596
Value f3270(Value q2_28650, Value K_28632, Value fog_28635, Value z_28634) { 
return ({ const Value t54416 = K_28632; ({ const Value t54417[] = {({ const Value t54418 = K_28632; ({ const Value t54419[] = {({ const Value t54420 = K_28632; ({ const Value t54421[] = {({ const Value t54422 = get(K_28632, NM(186), SITE(34193)); ({ const Value t54423[] = {q2_28650}; invoke(t54422, NM(282), SITE(34194), t54423, uint32_t(1)); }); }), get(get(K_28632, NM(186), SITE(34195)), NM(78), SITE(34196)), Value(0.1)}; invoke(t54420, NM(249), SITE(34197), t54421, uint32_t(3)); }); }), fog_28635, Value((num(z_28634) / 1100.0))}; invoke(t54418, NM(249), SITE(34198), t54419, uint32_t(3)); }); })}; invoke(t54416, NM(248), SITE(34199), t54417, uint32_t(1)); }); });
}
// r 95358
Value f3433(double q2_29901, Value sd_29870, Value n3_29843, Box* i_29892) { Globals& G = *now_; 
return ({ const Value t57288[] = {sd_29870, add(add(Value(3060.0), n3_29843), Value((q2_29901 * 50.0))), i_29892->v}; call(G.hash_228, undefined, t57288, uint32_t(3)); });
}
// tar3 95451
Value f3441(Value K_29959) { Globals& G = *now_; 
for (Walk t57317(({ const Value t57318[] = {get(K_29959, NM(144), SITE(36006)), Value((num(get(K_29959, NM(142), SITE(36007))) - 60.0)), add(get(K_29959, NM(143), SITE(36008)), Value(60.0))}; call(G.domesNear_2868, undefined, t57318, uint32_t(3)); })); t57317.next();) { Value d_29969 = t57317.now();
(void)f3300(K_29959, made(SHAPE(541), {add(get(d_29969, NM(77), SITE(36009)), Value(2.0)), Value((num(get(d_29969, NM(75), SITE(36010))) - 2.0)), TX(1464)}));
}
if (truthy(get(K_29959, NM(149), SITE(36011)))) {
return undefined;
}
const Value t57319 = K_29959; needObject(t57319); Value c2_29960 = get(t57319, NM(154), SITE(36012)); Value L3_29961 = get(t57319, NM(186), SITE(36013)); Value PX_29962 = get(t57319, NM(311), SITE(36014)); Value PY_29963 = get(t57319, NM(312), SITE(36015)); Value css12_29964 = get(t57319, NM(248), SITE(36016)); Value mixc17_29965 = get(t57319, NM(249), SITE(36017)); Value world_29966 = get(t57319, NM(144), SITE(36018)); Value f3_29967 = get(t57319, NM(196), SITE(36019)); Value dz_29968 = get(t57319, NM(300), SITE(36020));
if (less(get(K_29959, NM(387), SITE(36021)), Value(1.4), 0)) {
{
Value l_29970 = Value(array()); double q2_29971 = (1.0 - (num(get(K_29959, NM(387), SITE(36022))) / 1.4));
{ Box* e_29972 = box(Value(0.0));
for (bool t57320 = false;; t57320 = true) { if (t57320) { e_29972 = box(e_29972->v); (e_29972->v = Value((num(e_29972->v) + 1.0)));
 } if (!less(e_29972->v, Value(3.0), 0)) break;
{
double z_29973 = ({ Value t57322 = ({ Value t57321 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t57321, e_29972->v); }); (num(t57322) - num((less(get(K_29959, NM(300), SITE(36024)), Value(0.0), 1) ? get(K_29959, NM(300), SITE(36023)) : Value(0.0)))); }); double m3_29974 = (num(f3_29967) / num(add(Value(z_29973), dz_29968)));
if (less(add(Value(z_29973), dz_29968), Value(12.0), 0)) {
continue;
}
double G17_29975 = 5.2; double a2_29976 = (std::floor((({ Value t57325 = get(K_29959, NM(77), SITE(36025)); (num(t57325) - (({ Value t57324 = ({ const Value t57323[] = {get(K_29959, NM(77), SITE(36026)), Value(z_29973)}; call(PX_29962, undefined, t57323, uint32_t(2)); }); (num(t57324) - num(get(get(K_29959, NM(107), SITE(36027)), NM(7), SITE(36028)))); }) / m3_29974)); }) / G17_29975)) - 1.0); double b_29977 = (std::ceil((num(({ Value t57328 = get(K_29959, NM(77), SITE(36029)); add(t57328, Value((({ Value t57327 = get(K_29959, NM(315), SITE(36030)); (num(t57327) - num(({ const Value t57326[] = {get(K_29959, NM(77), SITE(36031)), Value(z_29973)}; call(PX_29962, undefined, t57326, uint32_t(2)); }))); }) / m3_29974))); })) / G17_29975)) + 1.0);
{ Box* i_29978 = box(Value(a2_29976));
for (bool t57329 = false;; t57329 = true) { if (t57329) { i_29978 = box(i_29978->v); (i_29978->v = Value((num(i_29978->v) + 1.0)));
 } if (!less(i_29978->v, Value(b_29977), 2)) break;
{
double X_29980 = (num(({ Value t57330 = i_29978->v; add(t57330, f3442(1.0, world_29966, e_29972, i_29978)); })) * G17_29975);
if (truthy(({ const Value t57341 = ({ const Value t57338 = ({ const bool t57335 = (less(f3442(0.0, world_29966, e_29972, i_29978), Value(0.5), 1) || !truthy(({ const Value t57331 = K_29959; ({ const Value t57332[] = {Value(X_29980), Value(26.0)}; invoke(t57331, NM(320), SITE(36032), t57332, uint32_t(2)); }); }))); t57335 ? Value(t57335) : ({ const Value t57333 = get(K_29959, NM(212), SITE(36033)); ({ const Value t57334[] = {Value(function(w3443, "", 1, {Value(X_29980)}, 2))}; invoke(t57333, NM(55), SITE(36034), t57334, uint32_t(1)); }); }); }); truthy(t57338) ? t57338 : Value(less(({ const Value t57336 = get(K_29959, NM(78), SITE(36035)); ({ const Value t57337[] = {Value(X_29980), Value(30.0)}; invoke(t57336, NM(321), SITE(36036), t57337, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t57341) ? t57341 : Value(less(({ const Value t57339 = world_29966; ({ const Value t57340[] = {Value(X_29980), Value(function(w3444, "", 1, {}, 2))}; invoke(t57339, NM(317), SITE(36037), t57340, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R4_29981 = (0.25 + (0.9 * Jpow(num(f3442(2.0, world_29966, e_29972, i_29978)), 2.0)));
(void)({ const Value t57342 = l_29970; ({ const Value t57343[] = {listed({({ const Value t57344[] = {Value(X_29980), Value(z_29973)}; call(PX_29962, undefined, t57344, uint32_t(2)); }), add(({ const Value t57345[] = {({ const Value t57346 = world_29966; ({ const Value t57347[] = {Value(X_29980)}; invoke(t57346, NM(40), SITE(36038), t57347, uint32_t(1)); }); }), Value(z_29973)}; call(PY_29963, undefined, t57345, uint32_t(2)); }), Value(2.0)), Value((R4_29981 * m3_29974)), Value(((R4_29981 * m3_29974) * 0.2))})}; invoke(t57342, NM(2), SITE(36039), t57343, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_29970, SITE(36040)))) {
{

(void)f3445(1.14, 0.0, 0.0, c2_29960, l_29970);
(void)({ const Value t57350 = ({ const Value t57348[] = {({ const Value t57349[] = {get(K_29959, NM(381), SITE(36041)), G.WHITE23_3082, Value(0.14)}; call(mixc17_29965, undefined, t57349, uint32_t(3)); }), Value(q2_29971)}; call(css12_29964, undefined, t57348, uint32_t(2)); }); set(c2_29960, NM(25), t57350, SITE(36042)); t57350; });
(void)({ const Value t57351 = c2_29960; invoke(t57351, NM(176), SITE(36043), nullptr, uint32_t(0)); });
(void)f3445(1.0, 0.0, 0.0, c2_29960, l_29970);
(void)({ const Value t57354 = ({ const Value t57352[] = {({ const Value t57353[] = {get(K_29959, NM(381), SITE(36044)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L3_29961, NM(278), SITE(36045))))))}; call(mixc17_29965, undefined, t57353, uint32_t(3)); }), Value(q2_29971)}; call(css12_29964, undefined, t57352, uint32_t(2)); }); set(c2_29960, NM(25), t57354, SITE(36046)); t57354; });
(void)({ const Value t57355 = c2_29960; invoke(t57355, NM(176), SITE(36047), nullptr, uint32_t(0)); });
(void)f3445(0.72, ((-num(get(L3_29961, NM(109), SITE(36048)))) * 0.2), 0.2, c2_29960, l_29970);
(void)({ const Value t57358 = ({ const Value t57356[] = {({ const Value t57357[] = {get(K_29959, NM(381), SITE(36049)), G.BLACK19_3083, Value(0.14)}; call(mixc17_29965, undefined, t57357, uint32_t(3)); }), Value(q2_29971)}; call(css12_29964, undefined, t57356, uint32_t(2)); }); set(c2_29960, NM(25), t57358, SITE(36050)); t57358; });
(void)({ const Value t57359 = c2_29960; invoke(t57359, NM(176), SITE(36051), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3441(const Call& c) { (void)c;  return Value(f3441(c[0])); }
// dishOn 95619
Value f3456(Value K_30067, Value P15_30068, double x_30069, Value y_30070, Value R4_30071, Value a2_30072, Value fill_30073, Value foot8_30074) { 
double u_30075 = std::cos(num(a2_30072)); double v_30076 = std::sin(num(a2_30072));
if (truthy(foot8_30074)) {
(void)({ const Value t57560 = P15_30068; ({ const Value t57561[] = {listed({listed({Value((x_30069 - (num(R4_30071) * 0.32))), Value(0.0)}), listed({Value((x_30069 - (num(R4_30071) * 0.1))), y_30070}), listed({Value((x_30069 + (num(R4_30071) * 0.1))), y_30070}), listed({Value((x_30069 + (num(R4_30071) * 0.32))), Value(0.0)})}), foot8_30074}; invoke(t57560, NM(260), SITE(36200), t57561, uint32_t(2)); }); });
}
Value l_30078 = Value(array());
{ double i_30081 = 0.0;
for (; (i_30081 <= 14.0); (i_30081 = (i_30081 + 1.0))) {
{
double e_30082 = ((i_30081 / 7.0) - 1.0);
(void)({ const Value t57563 = l_30078; ({ const Value t57564[] = {({ double t57565 = (((num(R4_30071) * 0.34) * e_30082) * e_30082); f3457(t57565, Value((e_30082 * num(R4_30071))), x_30069, u_30075, v_30076, y_30070); })}; invoke(t57563, NM(2), SITE(36201), t57564, uint32_t(1)); }); });
}
} }
(void)({ const Value t57566 = P15_30068; ({ const Value t57567[] = {l_30078, fill_30073}; invoke(t57566, NM(260), SITE(36202), t57567, uint32_t(2)); }); });
(void)({ const Value t57568 = P15_30068; ({ const Value t57569[] = {listed({listed({({ double t57570 = (num(R4_30071) * 0.34); f3457(t57570, Value((-num(R4_30071))), x_30069, u_30075, v_30076, y_30070); }), f3457((num(R4_30071) * 0.8), Value(0.0), x_30069, u_30075, v_30076, y_30070), f3457((num(R4_30071) * 0.34), R4_30071, x_30069, u_30075, v_30076, y_30070)}), listed({f3457(0.0, Value(0.0), x_30069, u_30075, v_30076, y_30070), f3457((num(R4_30071) * 0.8), Value(0.0), x_30069, u_30075, v_30076, y_30070)})}), null, Value(0.8)}; invoke(t57568, NM(261), SITE(36203), t57569, uint32_t(3)); }); });
(void)({ const Value t57571 = P15_30068; ({ Arr* t57572 = array(4); spread(t57572, f3457((num(R4_30071) * 0.8), Value(0.0), x_30069, u_30075, v_30076, y_30070)); t57572->push(Value((num(R4_30071) * 0.06))); t57572->push(fill_30073); t57572->push(Value(false)); const Value t57572r = invoke(t57571, NM(246), SITE(36204), t57572->a, uint32_t(t57572->n)); keep(t57572); t57572r; }); });
return undefined;
}
// function 95944
Value w3463(const Call& c) { (void)c;   const Value c2_30112 = c.fn->held_()[0];  Value p_30122 = c[0]; Value e_30123 = c[1]; 
return ({ const Value t57651 = c2_30112; const Value t57652 = element(t57651, (truthy(e_30123) ? TX(106) : TX(107))); ({ const Value t57653[] = {element(p_30122, 0.0), element(p_30122, 1.0)}; call(t57652, t57651, t57653, uint32_t(2)); }); });
}
// fronts13 96155
Value f3465(Value K_30131) { Globals& G = *now_; 
Box* mat5_30148 = box();
if (!truthy(({ const Value t57657[] = {K_30131, TX(56)}; call(G.either2_3094, undefined, t57657, uint32_t(2)); }))) {
return undefined;
}
const Value t57658 = K_30131; needObject(t57658); Value world_30132 = get(t57658, NM(144), SITE(36250)); Value right_30133 = get(t57658, NM(315), SITE(36251)); Value box10_30134 = get(t57658, NM(107), SITE(36252)); Value PX_30135 = get(t57658, NM(311), SITE(36253)); Value PY_30136 = get(t57658, NM(312), SITE(36254)); Value f3_30137 = get(t57658, NM(196), SITE(36255)); Value dz_30138 = get(t57658, NM(300), SITE(36256)); Value s2_30139 = get(t57658, NM(77), SITE(36257)); Value around_30140 = get(t57658, NM(212), SITE(36258)); Value clearOf_30141 = get(t57658, NM(320), SITE(36259)); Value c2_30142 = get(t57658, NM(154), SITE(36260)); Value L3_30143 = get(t57658, NM(186), SITE(36261)); double z_30144 = 60.0; double m3_30145 = (num(f3_30137) / num(add(Value(z_30144), dz_30138))); double G17_30146 = 21.0; Value ink_30147 = ({ const Value t57659 = K_30131; ({ const Value t57660[] = {get(K_30131, NM(48), SITE(36262)), Value(0.7)}; invoke(t57659, NM(248), SITE(36263), t57660, uint32_t(2)); }); }); mat5_30148->v = Value(function(w3466, "mat5", 1, {K_30131, Value(reinterpret_cast<uint64_t>(mat5_30148), 0)}, 2));
(void)({ const Value t57661 = Value(function(w3467, "", 1, {K_30131, L3_30143}, 2)); set(mat5_30148->v, NM(1654), t57661, SITE(36264)); t57661; });
{ Box* i_30151 = box(Value((std::floor(((num(s2_30139) - ((({ Value t57664 = ({ const Value t57663[] = {s2_30139, Value(z_30144)}; call(PX_30135, undefined, t57663, uint32_t(2)); }); (num(t57664) - num(get(box10_30134, NM(7), SITE(36265)))); }) + 60.0) / m3_30145)) / G17_30146)) - 1.0)));
for (bool t57662 = false;; t57662 = true) { if (t57662) { i_30151 = box(i_30151->v); (i_30151->v = Value((num(i_30151->v) + 1.0)));
 } if (!({ Value t57666 = i_30151->v; less(t57666, Value(std::ceil((num(add(s2_30139, Value((((num(right_30133) - num(({ const Value t57665[] = {s2_30139, Value(z_30144)}; call(PX_30135, undefined, t57665, uint32_t(2)); }))) + 40.0) / m3_30145)))) / G17_30146))), 2); })) break;
{
double X_30152 = (num(i_30151->v) * G17_30146); Value r_30153 = Value(function(w3468, "r", 1, {world_30132, Value(reinterpret_cast<uint64_t>(i_30151), 0)}, 2)); Value t_30154 = ({ const Value t57667[] = {K_30131, Value(X_30152)}; call(G.homeAt_338, undefined, t57667, uint32_t(2)); });
if (truthy(({ const bool t57671 = ((!truthy(t_30154) || less(f3468(Value(0.0), world_30132, i_30151), Value(0.92), 1)) || !truthy(({ const Value t57668[] = {Value((X_30152 + (G17_30146 / 2.0))), Value(28.0)}; call(clearOf_30141, undefined, t57668, uint32_t(2)); }))); t57671 ? Value(t57671) : ({ const Value t57669 = around_30140; ({ const Value t57670[] = {Value(function(w3469, "", 1, {Value(X_30152), Value(G17_30146)}, 2))}; invoke(t57669, NM(55), SITE(36266), t57670, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t57672 = 0.9; set(c2_30142, NM(177), Value(t57672), SITE(36267)); t57672; });
(void)({ const Value t57673 = ink_30147; set(c2_30142, NM(173), t57673, SITE(36268)); t57673; });
Value P15_30155 = ({ const Value t57674[] = {K_30131, ({ const Value t57675[] = {Value(X_30152), Value(z_30144)}; call(PX_30135, undefined, t57675, uint32_t(2)); }), add(({ const Value t57676[] = {({ const Value t57677 = world_30132; ({ const Value t57678[] = {Value((X_30152 + (G17_30146 / 2.0)))}; invoke(t57677, NM(40), SITE(36269), t57678, uint32_t(1)); }); }), Value(z_30144)}; call(PY_30136, undefined, t57676, uint32_t(2)); }), Value(2.0)), Value(m3_30145), ink_30147}; call(G.pen5_2427, undefined, t57674, uint32_t(5)); });
(void)({ Value t57680 = i_30151->v; f3470(K_30131, P15_30155, r_30153, mat5_30148->v, num(t57680), G17_30146, ({ Value t57679 = G.SIGNS_3115; element(t57679, Jmod((Jmod((num(i_30151->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3465(const Call& c) { (void)c;  return Value(f3465(c[0])); }
// woods3 97272
Value f3503(Value K_30420, Value n3_30421, Value z_30422, Value i0_30423, Value N8_30424, Value x02_30425, Value dx_30426, Value SP_30427, Value Y_30428) { Globals& G = *now_; 
const Value t58247 = K_30420; needObject(t58247); Value c2_30429 = get(t58247, NM(154), SITE(36597)); Value L3_30430 = get(t58247, NM(186), SITE(36598)); Value css12_30431 = get(t58247, NM(248), SITE(36599)); Value mixc17_30432 = get(t58247, NM(249), SITE(36600)); Value world_30433 = get(t58247, NM(144), SITE(36601)); Value land2_30434 = get(t58247, NM(78), SITE(36602)); Value PY_30435 = get(t58247, NM(312), SITE(36603)); Value tone3_30436 = get(t58247, NM(299), SITE(36604)); Value G17_30437 = element(G.CROWN_3204, z_30422); double m3_30438 = ({ Value t58248 = get(K_30420, NM(196), SITE(36605)); (num(t58248) / num(add(z_30422, get(K_30420, NM(300), SITE(36606))))); }); Value sd_30439 = get(world_30433, NM(131), SITE(36607)); Value R4_30440 = element(get(land2_30434, NM(641), SITE(36608)), n3_30421); double a2_30441 = (std::floor(((num(i0_30423) * num(dx_30426)) / num(G17_30437))) - 13.0); double b_30442 = (std::ceil(((num(add(i0_30423, N8_30424)) * num(dx_30426)) / num(G17_30437))) + 13.0); Value W_2_30443 = construct(global(NM(412), SITE(36609)), nullptr, uint32_t(0)); Value fall3_30446 = ({ const Value t58249[] = {K_30420}; call(G.seasonHue_3205, undefined, t58249, uint32_t(1)); }); Value top3_30447 = Value(array()); Value kind3_30448 = Value(array()); Value all6_30449 = Value(array()); Value TH2_30450 = Value(array()); Value low9_30451 = (truthy(({ const Value t58253 = get(({ Value t58251 = get(K_30420, NM(389), SITE(36610)); element(t58251, get(K_30420, NM(390), SITE(36611))); }), NM(477), SITE(36612)); truthy(t58253) ? t58253 : get(({ Value t58252 = get(K_30420, NM(389), SITE(36613)); element(t58252, get(K_30420, NM(392), SITE(36614))); }), NM(477), SITE(36615)); })) ? ({ const Value t58250[] = {Value(0.6), z_30422}; call(PY_30435, undefined, t58250, uint32_t(2)); }) : Value(1000000000.0)); Value B13_30452 = get(get(world_30433, NM(78), SITE(36616)), NM(1004), SITE(36617)); Value room8_30453 = ({ const Value t58258 = ({ const Value t58256 = ({ const Value t58254 = get(K_30420, NM(212), SITE(36618)); ({ const Value t58255[] = {Value(function(w3508, "", 1, {z_30422, world_30433}, 2))}; invoke(t58254, NM(52), SITE(36619), t58255, uint32_t(1)); }); }); ({ const Value t58257[] = {Value(function(w3509, "", 1, {B13_30452, z_30422}, 2))}; invoke(t58256, NM(16), SITE(36620), t58257, uint32_t(1)); }); }); ({ const Value t58259[] = {({ const Value t58262 = ({ const Value t58260 = get(K_30420, NM(212), SITE(36621)); ({ const Value t58261[] = {Value(function(w3510, "", 1, {}, 2))}; invoke(t58260, NM(52), SITE(36622), t58261, uint32_t(1)); }); }); ({ const Value t58263[] = {Value(function(w3511, "", 1, {z_30422}, 2))}; invoke(t58262, NM(16), SITE(36623), t58263, uint32_t(1)); }); })}; invoke(t58258, NM(402), SITE(36624), t58259, uint32_t(1)); }); });
bool any2_30454 = false; double left_30455 = 16.0;
{ double i_30477 = a2_30441;
for (; (i_30477 <= b_30442); (i_30477 = (i_30477 + 1.0))) {
{
double X_30478 = (i_30477 * num(G17_30437)); Value H6_30479 = f3506(((X_30478 / num(dx_30426)) - num(i0_30423)), R4_30440, land2_30434, n3_30421, K_30420, i0_30423); double k0_30480 = std::floor((X_30478 / 160.0)); double up6_30481 = (num(H6_30479) - num(({ const Value t58265 = world_30433; ({ const Value t58266[] = {Value(X_30478)}; invoke(t58265, NM(40), SITE(36625), t58266, uint32_t(1)); }); }))); Value D10_30482 = f3502(world_30433, n3_30421, i_30477, X_30478); Value g_30483 = get(D10_30482, NM(251), SITE(36626)); Value p_30484 = ({ const Value t58267[] = {f3504(k0_30480, W_2_30443, world_30433), f3504((k0_30480 + 1.0), W_2_30443, world_30433), Value(((X_30478 / 160.0) - k0_30480))}; call(G.mix3_225, undefined, t58267, uint32_t(3)); });
(void)({ double t58272 = (i_30477 - a2_30441); ({ const double t58271 = (less(p_30484, Value(0.05), 0) ? 0.0 : ({ Value t58270 = ({ const Value t58268[] = {Value((up6_30481 + (7.0 * num(g_30483)))), Value(3.5), Value(9.0)}; call(G.ease_227, undefined, t58268, uint32_t(3)); }); (num(t58270) * num(({ const Value t58269[] = {add(p_30484, Value((num(g_30483) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_227, undefined, t58269, uint32_t(3)); }))); })); put(top3_30447, Value(t58272), Value(t58271)); t58271; }); });
for (Walk t58273(room8_30453); t58273.next();) { const Value t58274 = listOf(t58273.now()); Value S37_30485 = element(t58274, 0.0); Value W9_30486 = element(t58274, 1.0);
{
double e_30487 = (std::fabs((X_30478 - num(S37_30485))) - num(W9_30486));
if ((e_30487 < 14.0)) {
(void)({ const Value t58275 = top3_30447; const Value t58276 = Value((i_30477 - a2_30441)); const Value t58277 = element(t58275, t58276); const double t58278 = (num(t58277) * num(({ const Value t58279[] = {Value((e_30487 / 14.0))}; call(G.clamp4_224, undefined, t58279, uint32_t(1)); }))); put(t58275, t58276, Value(t58278)); t58278; });
}
}
}
(void)({ double t58281 = (i_30477 - a2_30441); ({ const Value t58280 = get(D10_30482, NM(56), SITE(36627)); put(kind3_30448, Value(t58281), t58280); t58280; }); });
(void)({ const Value t58282 = D10_30482; put(all6_30449, Value((i_30477 - a2_30441)), t58282); t58282; });
if (less(element(top3_30447, (i_30477 - a2_30441)), Value(0.1), 1)) {
(void)(any2_30454 = true);
}
}
} }
if (!any2_30454) {
return undefined;
}
Value z2_30456 = element(made(SHAPE(548), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_30422); double dx2_30457 = ({ double t58283 = (5.0 * num(z2_30456)); (t58283 / num(get(K_30420, NM(196), SITE(36628)))); }); Value n22_30458 = add(n3_30421, Value(1.0)); Value R22_30459 = element(get(land2_30434, NM(641), SITE(36629)), n22_30458); Value p0_30460 = ({ const Value t58284 = K_30420; ({ const Value t58285[] = {get(K_30420, NM(77), SITE(36630)), z2_30456}; invoke(t58284, NM(311), SITE(36631), t58285, uint32_t(2)); }); }); double bands_30463 = (less(z_30422, Value(1000.0), 1) ? 6.0 : (less(z_30422, Value(200.0), 1) ? 11.0 : 7.0)); Value base10_30464 = listed({({ const Value t58286[] = {z_30422, ({ const Value t58287 = K_30420; ({ const Value t58288[] = {({ const Value t58289 = L3_30430; ({ const Value t58290[] = {listed({Value(58.0), Value(73.0), Value(46.0)})}; invoke(t58289, NM(282), SITE(36632), t58290, uint32_t(1)); }); }), Value(0.8)}; invoke(t58287, NM(296), SITE(36633), t58288, uint32_t(2)); }); })}; call(tone3_30436, undefined, t58286, uint32_t(2)); }), ({ const Value t58291[] = {z_30422, ({ const Value t58292 = K_30420; ({ const Value t58293[] = {({ const Value t58294 = L3_30430; ({ const Value t58295[] = {listed({Value(68.0), Value(84.0), Value(54.0)})}; invoke(t58294, NM(282), SITE(36634), t58295, uint32_t(1)); }); }), Value(0.8)}; invoke(t58292, NM(296), SITE(36635), t58293, uint32_t(2)); }); })}; call(tone3_30436, undefined, t58291, uint32_t(2)); }), ({ const Value t58296[] = {z_30422, ({ const Value t58297 = K_30420; ({ const Value t58298[] = {({ const Value t58299 = L3_30430; ({ const Value t58300[] = {element(fall3_30446, 0.0)}; invoke(t58299, NM(282), SITE(36636), t58300, uint32_t(1)); }); }), Value(0.9)}; invoke(t58297, NM(296), SITE(36637), t58298, uint32_t(2)); }); })}; call(tone3_30436, undefined, t58296, uint32_t(2)); }), ({ const Value t58301[] = {z_30422, ({ const Value t58302 = K_30420; ({ const Value t58303[] = {({ const Value t58304 = L3_30430; ({ const Value t58305[] = {element(fall3_30446, 1.0)}; invoke(t58304, NM(282), SITE(36638), t58305, uint32_t(1)); }); }), Value(0.9)}; invoke(t58302, NM(296), SITE(36639), t58303, uint32_t(2)); }); })}; call(tone3_30436, undefined, t58301, uint32_t(2)); })});
(void)({ const Value t58306 = c2_30429; invoke(t58306, NM(31), SITE(36640), nullptr, uint32_t(0)); });
(void)({ const double t58307 = 0.7; set(c2_30429, NM(177), Value(t58307), SITE(36641)); t58307; });

{ Box* q2_30496 = box(Value(0.0));
for (bool t58308 = false;; t58308 = true) { if (t58308) { q2_30496 = box(q2_30496->v); (q2_30496->v = Value((num(q2_30496->v) + 1.0)));
 } if (!less(q2_30496->v, Value(bands_30463), 0)) break;
{
Value sets2_30497 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_30498 = box(Value(a2_30441));
for (bool t58309 = false;; t58309 = true) { if (t58309) { i_30498 = box(i_30498->v); (i_30498->v = Value((num(i_30498->v) + 1.0)));
 } if (!less(i_30498->v, Value(b_30442), 2)) break;
{
Value t_30499 = ({ Value t58310 = i_30498->v; f3514(num(t58310), num(q2_30496->v), a2_30441, b_30442, TH2_30450, all6_30449, sd_30439, n3_30421, top3_30447); });
if (less(t_30499, Value(0.1), 0)) {
continue;
}
Value H_3_30500 = get(element(all6_30449, (num(i_30498->v) - a2_30441)), NM(197), SITE(36642)); double X_30502 = (num(({ Value t58312 = ({ Value t58311 = i_30498->v; add(t58311, Value((0.5 * double(i32(num(q2_30496->v)) & i32(1.0))))); }); add(t58312, Value((0.5 * (num(f3515(0.0, sd_30439, n3_30421, i_30498, q2_30496, H_3_30500)) - 0.5)))); })) * num(G17_30437)); double u_30503 = ((X_30502 / num(dx_30426)) - num(i0_30423)); double j_30504 = std::floor(u_30503); Value y_30505 = ({ Value t58317 = (((j_30504 >= 0.0) && (j_30504 < (num(N8_30424) - 1.0))) ? ({ const Value t58313[] = {element(Y_30428, j_30504), element(Y_30428, (j_30504 + 1.0)), Value((u_30503 - j_30504))}; call(G.mix3_225, undefined, t58313, uint32_t(3)); }) : ({ const Value t58314[] = {f3506(u_30503, R4_30440, land2_30434, n3_30421, K_30420, i0_30423), z_30422}; call(PY_30435, undefined, t58314, uint32_t(2)); })); add(t58317, Value(({ double t58316 = (({ double t58315 = (num(q2_30496->v) * num(G17_30437)); (t58315 * (0.8 + (0.28 * num(q2_30496->v)))); }) * m3_30438); (t58316 * (1.0 + (0.35 * (num(f3515(5.0, sd_30439, n3_30421, i_30498, q2_30496, H_3_30500)) - 0.5)))); }))); }); bool leafy_30506 = less(({ Value t58318 = element(kind3_30448, (num(i_30498->v) - a2_30441)); add(t58318, Value((0.5 * (num(f3515(7.0, sd_30439, n3_30421, i_30498, q2_30496, H_3_30500)) - 0.5)))); }), Value((-0.05)), 2); double T5_30507 = ({ double t58319 = (((!leafy_30506 ? (15.0 + (8.0 * num(f3515(1.0, sd_30439, n3_30421, i_30498, q2_30496, H_3_30500)))) : (9.0 + (5.0 * num(f3515(1.0, sd_30439, n3_30421, i_30498, q2_30496, H_3_30500))))) * m3_30438) * num(t_30499)); (t58319 * (0.8 + (0.07 * num(q2_30496->v)))); });
if (truthy(({ const Value t58330 = ({ const Value t58326 = ({ const Value t58323 = ({ const bool t58322 = ({ double t58320 = (num(y_30505) - T5_30507); less(Value(t58320), get(K_30420, NM(309), SITE(36643)), 1); }); t58322 ? Value(t58322) : ({ const Value t58321 = q2_30496->v; !truthy(t58321) ? t58321 : Value(less(t_30499, Value(0.75), 0)); }); }); truthy(t58323) ? t58323 : Value(less(y_30505, low9_30451, 1)); }); truthy(t58326) ? t58326 : ({ const Value t58325 = q2_30496->v; !truthy(t58325) ? t58325 : Value(({ double t58324 = (num(y_30505) - T5_30507); less(Value(t58324), f3513(X_30502, PY_30435, R22_30459, land2_30434, n22_30458, K_30420, dx2_30457, z2_30456, z_30422, p0_30460), 1); })); }); }); truthy(t58330) ? t58330 : Value((less(q2_30496->v, Value(3.0), 1) && less(y_30505, ({ const Value t58327[] = {add(({ const Value t58328 = world_30433; ({ const Value t58329[] = {Value(X_30502)}; invoke(t58328, NM(40), SITE(36644), t58329, uint32_t(1)); }); }), Value(2.0)), z_30422}; call(PY_30435, undefined, t58327, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_30508 = (!leafy_30506 ? (less(f3515(2.0, sd_30439, n3_30421, i_30498, q2_30496, H_3_30500), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3515(2.0, sd_30439, n3_30421, i_30498, q2_30496, H_3_30500), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t58331 = element(sets2_30497, k_30508); ({ const Value t58332[] = {({ const Value t58333 = K_30420; ({ const Value t58334[] = {Value(X_30502), z_30422}; invoke(t58333, NM(311), SITE(36645), t58334, uint32_t(2)); }); }), y_30505, Value(T5_30507), f3515(3.0, sd_30439, n3_30421, i_30498, q2_30496, H_3_30500), Value((((less(add(q2_30496->v, Value(1.0)), Value(bands_30463), 0) && less(add(y_30505, Value(((num(G17_30437) * (0.8 + (0.28 * num(q2_30496->v)))) * m3_30438))), low9_30451, 0)) && (({ Value t58338 = ({ double t58335 = (num(i_30498->v) - 1.0); f3514(t58335, num(add(q2_30496->v, Value(1.0))), a2_30441, b_30442, TH2_30450, all6_30449, sd_30439, n3_30421, top3_30447); }); Value t58339 = ({ Value t58336 = i_30498->v; f3514(num(t58336), num(add(q2_30496->v, Value(1.0))), a2_30441, b_30442, TH2_30450, all6_30449, sd_30439, n3_30421, top3_30447); }); Jmin(Jmin(num(t58338), num(t58339)), num(({ Value t58337 = add(i_30498->v, Value(1.0)); f3514(num(t58337), num(add(q2_30496->v, Value(1.0))), a2_30441, b_30442, TH2_30450, all6_30449, sd_30439, n3_30421, top3_30447); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_30449, (num(i_30498->v) - a2_30441)), NM(951), SITE(36646))}; invoke(t58331, NM(2), SITE(36647), t58332, uint32_t(6)); }); });
}
} }
{ double k_30510 = 0.0;
for (; (k_30510 < 4.0); (k_30510 = (k_30510 + 1.0))) {
{
Value l_30511 = element(sets2_30497, k_30510);
if (!truthy(lengthOf(l_30511, SITE(36648)))) {
continue;
}
(void)({ const Value t58341 = c2_30429; invoke(t58341, NM(174), SITE(36649), nullptr, uint32_t(0)); });
{ double e_30512 = 0.0;
for (; ({ double t58343 = e_30512; less(Value(t58343), lengthOf(l_30511, SITE(36650)), 0); }); (void)(e_30512 = (e_30512 + 6.0))) {
{
Value x_30513 = element(l_30511, e_30512); Value y_30514 = element(l_30511, (e_30512 + 1.0)); Value T5_30515 = element(l_30511, (e_30512 + 2.0)); Value r_30516 = element(l_30511, (e_30512 + 3.0)); Value foot8_30517 = element(l_30511, (e_30512 + 4.0)); double u_30518 = Jmax(0.35, (num(T5_30515) * 0.035)); double W9_30519 = ({ double t58345 = ({ double t58344 = (num(G17_30437) * m3_30438); (t58344 * ((k_30510 < 2.0) ? 0.56 : 0.78)); }); (t58345 * (0.9 + (0.3 * num(r_30516)))); }); double F6_30520 = Jmin(num(low9_30451), num(add(y_30514, Value(((1.1 * num(G17_30437)) * m3_30438)))));
Value O2_30521 = null;
if (truthy(({ const bool t58346 = equal(get(c2_30429, NM(327), SITE(36651)), Value(true)); !t58346 ? Value(t58346) : get(G.KEPT_389, NM(126), SITE(36652)); }))) {
{
Value out10_30522 = element(l_30511, (e_30512 + 5.0)); Value was_30523 = element(out10_30522, q2_30496->v);
if (truthy(({ const Value t58352 = ({ const Value t58351 = ({ const Value t58350 = ({ const Value t58349 = ({ const Value t58347 = was_30523; !truthy(t58347) ? t58347 : Value(equal(get(was_30523, NM(250), SITE(36653)), Value(m3_30438))); }); !truthy(t58349) ? t58349 : Value(({ Value t58348 = get(was_30523, NM(158), SITE(36654)); equal(t58348, Value(k_30510)); })); }); !truthy(t58350) ? t58350 : Value(equal(get(was_30523, NM(203), SITE(36655)), foot8_30517)); }); !truthy(t58351) ? t58351 : Value((std::fabs((num(get(was_30523, NM(550), SITE(36656))) - num(T5_30515))) < 0.02)); }); !truthy(t58352) ? t58352 : Value((std::fabs(num(add(Value((num(get(was_30523, NM(298), SITE(36657))) - F6_30520)), y_30514))) < 0.02)); }))) {
{
if (truthy(({ const Value t58355 = get(was_30523, NM(215), SITE(36658)); !truthy(t58355) ? t58355 : ({ const Value t58353 = c2_30429; ({ const Value t58354[] = {get(was_30523, NM(215), SITE(36659)), x_30513, y_30514}; invoke(t58353, NM(1660), SITE(36660), t58354, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_30521 = was_30523);
}
} else {
(void)({ Value t58357 = q2_30496->v; ({ const Value t58356 = made(SHAPE(549), {Value(m3_30438), Value(k_30510), foot8_30517, T5_30515, Value((F6_30520 - num(y_30514))), null}); put(out10_30522, t58357, t58356); t58356; }); });
}
}
}
if ((k_30510 < 2.0)) {
{
if (truthy(foot8_30517)) {
{
(void)({ const Value t58358 = c2_30429; ({ const Value t58359[] = {Value((num(x_30513) - u_30518)), y_30514}; invoke(t58358, NM(181), SITE(36661), t58359, uint32_t(2)); }); });
(void)({ const Value t58360 = c2_30429; ({ const Value t58361[] = {Value((num(x_30513) - u_30518)), Value((num(y_30514) - (num(T5_30515) * 0.1)))}; invoke(t58360, NM(180), SITE(36662), t58361, uint32_t(2)); }); });
(void)({ const Value t58362 = c2_30429; ({ const Value t58363[] = {Value((num(x_30513) - (W9_30519 * 0.55))), Value((num(y_30514) - (num(T5_30515) * 0.07)))}; invoke(t58362, NM(180), SITE(36663), t58363, uint32_t(2)); }); });
}
} else {
(void)({ const Value t58364 = c2_30429; ({ const Value t58365[] = {Value((num(x_30513) - W9_30519)), Value(F6_30520)}; invoke(t58364, NM(181), SITE(36664), t58365, uint32_t(2)); }); });
}
(void)({ const Value t58366 = c2_30429; ({ const Value t58367[] = {Value((num(x_30513) - (W9_30519 * 0.96))), Value((num(y_30514) - (num(T5_30515) * (truthy(foot8_30517) ? 0.13 : 0.3))))}; invoke(t58366, NM(180), SITE(36665), t58367, uint32_t(2)); }); });
(void)({ const Value t58368 = c2_30429; ({ const Value t58369[] = {Value((num(x_30513) - (W9_30519 * 0.5))), Value((num(y_30514) - (num(T5_30515) * 0.74)))}; invoke(t58368, NM(180), SITE(36666), t58369, uint32_t(2)); }); });
(void)({ const Value t58370 = c2_30429; ({ const Value t58371[] = {add(x_30513, Value(((W9_30519 * 0.1) * (num(r_30516) - 0.5)))), Value((num(y_30514) - num(T5_30515)))}; invoke(t58370, NM(180), SITE(36667), t58371, uint32_t(2)); }); });
(void)({ const Value t58372 = c2_30429; ({ const Value t58373[] = {add(x_30513, Value((W9_30519 * 0.52))), Value((num(y_30514) - (num(T5_30515) * 0.7)))}; invoke(t58372, NM(180), SITE(36668), t58373, uint32_t(2)); }); });
(void)({ const Value t58374 = c2_30429; ({ const Value t58375[] = {add(x_30513, Value(W9_30519)), Value((num(y_30514) - (num(T5_30515) * (truthy(foot8_30517) ? 0.11 : 0.26))))}; invoke(t58374, NM(180), SITE(36669), t58375, uint32_t(2)); }); });
if (truthy(foot8_30517)) {
{
(void)({ const Value t58376 = c2_30429; ({ const Value t58377[] = {add(x_30513, Value((W9_30519 * 0.5))), Value((num(y_30514) - (num(T5_30515) * 0.06)))}; invoke(t58376, NM(180), SITE(36670), t58377, uint32_t(2)); }); });
(void)({ const Value t58378 = c2_30429; ({ const Value t58379[] = {add(x_30513, Value(u_30518)), Value((num(y_30514) - (num(T5_30515) * 0.1)))}; invoke(t58378, NM(180), SITE(36671), t58379, uint32_t(2)); }); });
(void)({ const Value t58380 = c2_30429; ({ const Value t58381[] = {add(x_30513, Value(u_30518)), y_30514}; invoke(t58380, NM(180), SITE(36672), t58381, uint32_t(2)); }); });
}
} else {
(void)({ const Value t58382 = c2_30429; ({ const Value t58383[] = {add(x_30513, Value(W9_30519)), Value(F6_30520)}; invoke(t58382, NM(180), SITE(36673), t58383, uint32_t(2)); }); });
}
}
} else {
{
double o_30524 = (((num(r_30516) - 0.5) * W9_30519) * 0.7); double H6_30525 = (num(T5_30515) * (0.86 + (0.3 * num(r_30516))));
if (truthy(foot8_30517)) {
{
(void)({ const Value t58384 = c2_30429; ({ const Value t58385[] = {Value((num(x_30513) - u_30518)), y_30514}; invoke(t58384, NM(181), SITE(36674), t58385, uint32_t(2)); }); });
(void)({ const Value t58386 = c2_30429; ({ const Value t58387[] = {Value((num(x_30513) - u_30518)), Value((num(y_30514) - (num(T5_30515) * 0.16)))}; invoke(t58386, NM(180), SITE(36675), t58387, uint32_t(2)); }); });
(void)({ const Value t58388 = c2_30429; ({ const Value t58389[] = {Value((num(x_30513) - (W9_30519 * 0.95))), Value((num(y_30514) - (num(T5_30515) * 0.06))), Value((num(x_30513) - (W9_30519 * 1.02))), Value((num(y_30514) - (H6_30525 * 0.3)))}; invoke(t58388, NM(227), SITE(36676), t58389, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t58390 = c2_30429; ({ const Value t58391[] = {Value((num(x_30513) - (W9_30519 * 0.6))), Value(F6_30520)}; invoke(t58390, NM(181), SITE(36677), t58391, uint32_t(2)); }); });
(void)({ const Value t58392 = c2_30429; ({ const Value t58393[] = {Value((num(x_30513) - (W9_30519 * 1.12))), add(y_30514, Value((num(T5_30515) * 0.1))), Value((num(x_30513) - (W9_30519 * 1.02))), Value((num(y_30514) - (H6_30525 * 0.22)))}; invoke(t58392, NM(227), SITE(36678), t58393, uint32_t(4)); }); });
}
}
(void)({ const Value t58394 = c2_30429; ({ const Value t58395[] = {Value((num(x_30513) - (W9_30519 * 1.04))), Value((num(y_30514) - (H6_30525 * 0.56))), Value(((num(x_30513) - (W9_30519 * 0.62)) + (o_30524 * 0.4))), Value((num(y_30514) - (H6_30525 * 0.6)))}; invoke(t58394, NM(227), SITE(36679), t58395, uint32_t(4)); }); });
(void)({ const Value t58396 = c2_30429; ({ const Value t58397[] = {Value(((num(x_30513) - (W9_30519 * 0.6)) + o_30524)), Value((num(y_30514) - (H6_30525 * 0.96))), Value(((num(x_30513) - (W9_30519 * 0.12)) + o_30524)), Value((num(y_30514) - (H6_30525 * 0.98)))}; invoke(t58396, NM(227), SITE(36680), t58397, uint32_t(4)); }); });
(void)({ const Value t58398 = c2_30429; ({ const Value t58399[] = {add(add(x_30513, Value((W9_30519 * 0.38))), Value(o_30524)), Value((num(y_30514) - (H6_30525 * 1.02))), add(add(x_30513, Value((W9_30519 * 0.48))), Value((o_30524 * 0.5))), Value((num(y_30514) - (H6_30525 * 0.7)))}; invoke(t58398, NM(227), SITE(36681), t58399, uint32_t(4)); }); });
(void)({ const Value t58400 = c2_30429; ({ const Value t58401[] = {add(x_30513, Value((W9_30519 * 0.98))), Value((num(y_30514) - (H6_30525 * 0.68))), add(x_30513, Value((W9_30519 * 1.02))), Value((num(y_30514) - (H6_30525 * 0.26)))}; invoke(t58400, NM(227), SITE(36682), t58401, uint32_t(4)); }); });
if (truthy(foot8_30517)) {
{
(void)({ const Value t58402 = c2_30429; ({ const Value t58403[] = {add(x_30513, Value((W9_30519 * 0.95))), Value((num(y_30514) - (num(T5_30515) * 0.05))), add(x_30513, Value(u_30518)), Value((num(y_30514) - (num(T5_30515) * 0.16)))}; invoke(t58402, NM(227), SITE(36683), t58403, uint32_t(4)); }); });
(void)({ const Value t58404 = c2_30429; ({ const Value t58405[] = {add(x_30513, Value(u_30518)), y_30514}; invoke(t58404, NM(180), SITE(36684), t58405, uint32_t(2)); }); });
}
} else {
(void)({ const Value t58406 = c2_30429; ({ const Value t58407[] = {add(x_30513, Value((W9_30519 * 1.1))), add(y_30514, Value((num(T5_30515) * 0.08))), add(x_30513, Value((W9_30519 * 0.62))), Value(F6_30520)}; invoke(t58406, NM(227), SITE(36685), t58407, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t58408 = O2_30521; !truthy(t58408) ? t58408 : Value((left_30455 > 0.0)); }))) {
{
(left_30455 = (left_30455 - 1.0));
(void)({ Value t58412 = O2_30521; ({ const Value t58411 = ({ const Value t58409 = c2_30429; ({ const Value t58410[] = {x_30513, y_30514}; invoke(t58409, NM(668), SITE(36686), t58410, uint32_t(2)); }); }); set(t58412, NM(215), t58411, SITE(36687)); t58411; }); });
}
}
}
} }
(void)({ const Value t58416 = ({ const Value t58413[] = {({ const Value t58414[] = {element(base10_30464, k_30510), G.BLACK20_3140, Value((0.05 + (0.055 * Jmod(({ double t58415 = (num(q2_30496->v) * 2.0); (t58415 + k_30510); }), 3.0))))}; call(mixc17_30432, undefined, t58414, uint32_t(3)); })}; call(css12_30431, undefined, t58413, uint32_t(1)); }); set(c2_30429, NM(25), t58416, SITE(36688)); t58416; });
(void)({ const Value t58417 = c2_30429; invoke(t58417, NM(176), SITE(36689), nullptr, uint32_t(0)); });
if ((less(z_30422, Value(120.0), 0) && less(get(L3_30430, NM(278), SITE(36690)), Value(0.3), 1))) {
{
(void)({ const Value t58420 = ({ const Value t58418[] = {({ const Value t58419[] = {element(base10_30464, k_30510), G.BLACK20_3140, Value(0.3)}; call(mixc17_30432, undefined, t58419, uint32_t(3)); }), Value(0.5)}; call(css12_30431, undefined, t58418, uint32_t(2)); }); set(c2_30429, NM(173), t58420, SITE(36691)); t58420; });
(void)({ const Value t58421 = c2_30429; invoke(t58421, NM(178), SITE(36692), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t58422 = c2_30429; invoke(t58422, NM(38), SITE(36693), nullptr, uint32_t(0)); });
return undefined;
}
// warehouses 99551
Value f3709(Value K_32000, Value i_32001, Value T5_32002) { Globals& G = *now_; 
Value P15_32003 = ({ const Value t62441[] = {K_32000, T5_32002}; call(G.at7_3264, undefined, t62441, uint32_t(2)); }); Value f3_32004 = ({ const Value t62442[] = {K_32000}; call(G.near6_2424, undefined, t62442, uint32_t(1)); }); Value s2_32005 = get(i_32001, NM(131), SITE(38652));
{ double e_32006 = 0.0;
for (; (e_32006 < 3.0); (e_32006 = (e_32006 + 1.0))) {
{
double a2_32007 = ((-25.0) + (e_32006 * 17.0));
(void)({ const Value t62444 = P15_32003; ({ const Value t62445[] = {Value(a2_32007), Value(0.0), Value(16.0), Value(7.0), ({ const Value t62446[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_32004, undefined, t62446, uint32_t(1)); })}; invoke(t62444, NM(107), SITE(38653), t62445, uint32_t(5)); }); });
(void)({ const Value t62447 = P15_32003; ({ const Value t62448[] = {listed({listed({Value((a2_32007 - 0.4)), Value(7.0)}), listed({Value((a2_32007 + 8.0)), Value(10.4)}), listed({Value((a2_32007 + 16.4)), Value(7.0)})}), ({ const Value t62449[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_32004, undefined, t62449, uint32_t(1)); })}; invoke(t62447, NM(260), SITE(38654), t62448, uint32_t(2)); }); });
(void)({ const Value t62450 = P15_32003; ({ const Value t62451[] = {Value((a2_32007 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t62452[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_32004, undefined, t62452, uint32_t(1)); })}; invoke(t62450, NM(107), SITE(38655), t62451, uint32_t(5)); }); });
for (Walk t62453(listed({Value(1.6), Value(12.4)})); t62453.next();) { Value x_32008 = t62453.now();
(void)({ const Value t62454 = P15_32003; ({ const Value t62455[] = {add(Value(a2_32007), x_32008), Value(3.4), Value(2.0), Value(1.8), ({ const Value t62456 = K_32000; ({ const Value t62457[] = {({ const Value t62458 = K_32000; ({ const Value t62459[] = {({ const Value t62460 = get(K_32000, NM(186), SITE(38656)); ({ const Value t62461[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t62460, NM(282), SITE(38657), t62461, uint32_t(1)); }); }), G.WARM24_3138, Value((0.8 * num(({ const Value t62462[] = {K_32000, ({ const Value t62463[] = {s2_32005, Value(e_32006), x_32008}; call(G.hash_228, undefined, t62463, uint32_t(3)); }), Value(0.6)}; call(G.windows2_3158, undefined, t62462, uint32_t(3)); }))))}; invoke(t62458, NM(249), SITE(38658), t62459, uint32_t(3)); }); })}; invoke(t62456, NM(248), SITE(38659), t62457, uint32_t(1)); }); })}; invoke(t62454, NM(107), SITE(38660), t62455, uint32_t(5)); }); });
}
(void)({ const Value t62464 = P15_32003; ({ const Value t62465[] = {Value(a2_32007), Value(5.6), Value(16.0), Value(0.3), ({ const Value t62466[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_32004, undefined, t62466, uint32_t(1)); }), Value(false)}; invoke(t62464, NM(107), SITE(38661), t62465, uint32_t(6)); }); });
(void)({ const Value t62467 = P15_32003; ({ const Value t62468[] = {add(({ Value t62469 = listed({TX(2393), TX(2394), TX(2395)}); element(t62469, e_32006); }), TX(2396)), Value((a2_32007 + 8.0)), Value(7.4), Value(1.0), ({ const Value t62470[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_32004, undefined, t62470, uint32_t(1)); })}; invoke(t62467, NM(37), SITE(38662), t62468, uint32_t(5)); }); });
}
} }
{ double e_32009 = 0.0;
for (; (e_32009 < 4.0); (e_32009 = (e_32009 + 1.0))) {
(void)({ const Value t62472 = P15_32003; ({ const Value t62473[] = {Value(((-26.0) + (e_32009 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t62474[] = {({ Value t62476 = G.BAND_3144; element(t62476, ({ const Value t62475[] = {add(s2_32005, Value((e_32009 * 3.0))), Value(8.0)}; call(G.mod2_3211, undefined, t62475, uint32_t(2)); })); })}; call(f3_32004, undefined, t62474, uint32_t(1)); })}; invoke(t62472, NM(107), SITE(38663), t62473, uint32_t(5)); }); });
} }
(void)({ const Value t62477[] = {K_32000, add(get(i_32001, NM(77), SITE(38664)), Value(17.0)), Value((num(get(i_32001, NM(133), SITE(38665))) - 2.4)), TX(2045), Value(1.0), s2_32005}; call(G.park3_3267, undefined, t62477, uint32_t(6)); });
return undefined;
}
Value w3709(const Call& c) { (void)c;  return Value(f3709(c[0], c[1], c[2])); }
// farwall 100629
Value f3729(Value K_32119) { Globals& G = *now_; 
if ((!truthy(get(({ Value t62756 = get(K_32119, NM(389), SITE(38809)); element(t62756, get(K_32119, NM(390), SITE(38810))); }), NM(1173), SITE(38811))) && !truthy(get(({ Value t62757 = get(K_32119, NM(389), SITE(38812)); element(t62757, get(K_32119, NM(392), SITE(38813))); }), NM(1173), SITE(38814))))) {
return undefined;
}
const Value t62758 = K_32119; needObject(t62758); Value L3_32120 = get(t62758, NM(186), SITE(38815)); Value css12_32121 = get(t62758, NM(248), SITE(38816)); Value mixc17_32122 = get(t62758, NM(249), SITE(38817)); Value f3_32123 = get(t62758, NM(196), SITE(38818)); Value dz_32124 = get(t62758, NM(300), SITE(38819)); Value PX_32125 = get(t62758, NM(311), SITE(38820)); Value PY_32126 = get(t62758, NM(312), SITE(38821)); Value world_32127 = get(t62758, NM(144), SITE(38822)); Value c2_32128 = get(t62758, NM(154), SITE(38823)); Value z_32129 = add(get(K_32119, NM(1498), SITE(38824)), Value(0.7)); double m3_32130 = (num(f3_32123) / num(add(z_32129, dz_32124))); Value F6_32131 = ({ const Value t62759[] = {K_32119}; call(G.near6_2424, undefined, t62759, uint32_t(1)); }); double thin2_32132 = (1.0 - (0.8 * num(({ const Value t62760[] = {Value(((num(get(K_32119, NM(387), SITE(38825))) * m3_32130) / 14.0))}; call(G.clamp4_224, undefined, t62760, uint32_t(1)); }))));
for (Walk t62761(({ const Value t62763[] = {K_32119, Value(10.0), Value(function(w3730, "", 1, {K_32119}, 2))}; call(G.runs2_3296, undefined, t62763, uint32_t(3)); })); t62761.next();) { const Value t62762 = listOf(t62761.now()); Value a2_32134 = element(t62762, 0.0); Value b_32135 = element(t62762, 1.0);
{
(void)({ const Value t62764[] = {K_32119, a2_32134, b_32135, z_32129, Value((-0.2)), Value(1.05), ({ const Value t62765[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_32131, undefined, t62765, uint32_t(1)); })}; call(G.band2_3297, undefined, t62764, uint32_t(7)); });
(void)({ const Value t62766[] = {K_32119, a2_32134, b_32135, z_32129, Value(0.93), Value(1.05), ({ const Value t62767[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_32131, undefined, t62767, uint32_t(1)); })}; call(G.band2_3297, undefined, t62766, uint32_t(7)); });
for (Walk t62768(({ const Value t62770[] = {K_32119, Value(10.0), Value(function(w3731, "", 1, {a2_32134, b_32135, world_32127}, 2))}; call(G.runs2_3296, undefined, t62770, uint32_t(3)); })); t62768.next();) { const Value t62769 = listOf(t62768.now()); Value p_32137 = element(t62769, 0.0); Value q2_32138 = element(t62769, 1.0);
{
bool clear2_32139 = less(({ const Value t62771[] = {get(world_32127, NM(131), SITE(38826)), Value(4812.0), Value(std::floor((num(p_32137) / 400.0)))}; call(G.hash_228, undefined, t62771, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t62772[] = {K_32119, p_32137, q2_32138, z_32129, Value(1.05), Value(3.1), (clear2_32139 ? ({ const Value t62773[] = {({ const Value t62774[] = {({ const Value t62775 = L3_32120; ({ const Value t62776[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t62775, NM(282), SITE(38827), t62776, uint32_t(1)); }); }), get(L3_32120, NM(289), SITE(38828)), Value(0.5)}; call(mixc17_32122, undefined, t62774, uint32_t(3)); }), Value(0.34)}; call(css12_32121, undefined, t62773, uint32_t(2)); }) : ({ const Value t62777[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_32131, undefined, t62777, uint32_t(1)); }))}; call(G.band2_3297, undefined, t62772, uint32_t(7)); });
if (!clear2_32139) {
(void)({ const Value t62778[] = {K_32119, p_32137, q2_32138, z_32129, Value(1.7), Value(1.86), ({ const Value t62779[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_32131, undefined, t62779, uint32_t(1)); })}; call(G.band2_3297, undefined, t62778, uint32_t(7)); });
}
(void)({ const Value t62780[] = {K_32119, p_32137, q2_32138, z_32129, Value(4.0), Value(1.05), Value(3.15), ({ const Value t62781[] = {({ const Value t62782[] = {({ const Value t62783 = L3_32120; ({ const Value t62784[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t62783, NM(282), SITE(38829), t62784, uint32_t(1)); }); }), get(L3_32120, NM(78), SITE(38830)), Value(0.2)}; call(mixc17_32122, undefined, t62782, uint32_t(3)); }), Value((0.75 * thin2_32132))}; call(css12_32121, undefined, t62781, uint32_t(2)); }), Value(1.1)}; call(G.posts_3298, undefined, t62780, uint32_t(9)); });
(void)({ const Value t62785[] = {K_32119, p_32137, q2_32138, z_32129, Value(3.05), Value(3.2), ({ const Value t62786[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_32131, undefined, t62786, uint32_t(1)); })}; call(G.band2_3297, undefined, t62785, uint32_t(7)); });
}
}
(void)({ const Value t62787[] = {K_32119, a2_32134, b_32135, z_32129, Value(8.0), Value(0.0), Value(0.95), ({ const Value t62788[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_32132))}; call(css12_32121, undefined, t62788, uint32_t(2)); }), Value(1.0)}; call(G.posts_3298, undefined, t62787, uint32_t(9)); });
{ double X_32140 = (std::ceil((num(a2_32134) / 40.0)) * 40.0);
for (; less(Value(X_32140), b_32135, 0); (void)(X_32140 = (X_32140 + 40.0))) {
{
Value x_32141 = ({ const Value t62790[] = {Value(X_32140), z_32129}; call(PX_32125, undefined, t62790, uint32_t(2)); }); Value y_32142 = ({ const Value t62791[] = {add(({ const Value t62792 = world_32127; ({ const Value t62793[] = {Value(X_32140)}; invoke(t62792, NM(40), SITE(38831), t62793, uint32_t(1)); }); }), Value(9.4)), z_32129}; call(PY_32126, undefined, t62791, uint32_t(2)); });
(void)({ const Value t62794 = c2_32128; invoke(t62794, NM(174), SITE(38832), nullptr, uint32_t(0)); });
(void)({ const Value t62795 = c2_32128; ({ const Value t62796[] = {x_32141, ({ const Value t62797[] = {add(({ const Value t62798 = world_32127; ({ const Value t62799[] = {Value(X_32140)}; invoke(t62798, NM(40), SITE(38833), t62799, uint32_t(1)); }); }), Value(1.0)), z_32129}; call(PY_32126, undefined, t62797, uint32_t(2)); })}; invoke(t62795, NM(181), SITE(38834), t62796, uint32_t(2)); }); });
(void)({ const Value t62800 = c2_32128; ({ const Value t62801[] = {x_32141, y_32142}; invoke(t62800, NM(180), SITE(38835), t62801, uint32_t(2)); }); });
(void)({ const Value t62802 = c2_32128; ({ const Value t62803[] = {x_32141, Value((num(y_32142) - (0.7 * m3_32130))), add(x_32141, Value((1.9 * m3_32130))), Value((num(y_32142) - (0.8 * m3_32130)))}; invoke(t62802, NM(227), SITE(38836), t62803, uint32_t(4)); }); });
(void)({ const Value t62805 = ({ const Value t62804[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_32131, undefined, t62804, uint32_t(1)); }); set(c2_32128, NM(173), t62805, SITE(38837)); t62805; });
(void)({ const double t62806 = 1.5; set(c2_32128, NM(177), Value(t62806), SITE(38838)); t62806; });
(void)({ const Value t62807 = c2_32128; invoke(t62807, NM(178), SITE(38839), nullptr, uint32_t(0)); });
(void)({ const Value t62813 = ({ const Value t62808[] = {({ const Value t62809[] = {({ const Value t62810 = L3_32120; ({ const Value t62811[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t62810, NM(282), SITE(38840), t62811, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t62812[] = {K_32119}; call(G.eve3_3157, undefined, t62812, uint32_t(1)); })}; call(mixc17_32122, undefined, t62809, uint32_t(3)); })}; call(css12_32121, undefined, t62808, uint32_t(1)); }); set(c2_32128, NM(25), t62813, SITE(38841)); t62813; });
(void)({ const Value t62814 = c2_32128; ({ const Value t62815[] = {add(x_32141, Value((1.5 * m3_32130))), Value((num(y_32142) - (0.92 * m3_32130))), Value((1.1 * m3_32130)), Value((0.2 * m3_32130))}; invoke(t62814, NM(44), SITE(38842), t62815, uint32_t(4)); }); });
if (less(({ const Value t62816[] = {K_32119}; call(G.eve3_3157, undefined, t62816, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t62817[] = {K_32119, add(x_32141, Value((2.0 * m3_32130))), Value((num(y_32142) - (0.7 * m3_32130))), Value((3.6 * m3_32130)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t62818[] = {K_32119}; call(G.eve3_3157, undefined, t62818, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t62817, uint32_t(6)); });
}
}
} }
if (less(({ const Value t62819[] = {K_32119}; call(G.eve3_3157, undefined, t62819, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_32143 = (std::ceil((num(a2_32134) / 8.0)) * 8.0);
for (; less(Value(X_32143), b_32135, 0); (void)(X_32143 = (X_32143 + 8.0))) {
{
(void)({ const Value t62823 = ({ const Value t62821[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t62822[] = {K_32119}; call(G.eve3_3157, undefined, t62822, uint32_t(1)); }))) * thin2_32132))}; call(css12_32121, undefined, t62821, uint32_t(2)); }); set(c2_32128, NM(25), t62823, SITE(38843)); t62823; });
(void)({ const Value t62824 = c2_32128; ({ const Value t62825[] = {Value((num(({ const Value t62826[] = {Value(X_32143), z_32129}; call(PX_32125, undefined, t62826, uint32_t(2)); })) - 1.0)), ({ const Value t62827[] = {add(({ const Value t62828 = world_32127; ({ const Value t62829[] = {Value(X_32143)}; invoke(t62828, NM(40), SITE(38844), t62829, uint32_t(1)); }); }), Value(0.8)), z_32129}; call(PY_32126, undefined, t62827, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t62824, NM(44), SITE(38845), t62825, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// function 103654
Value w3774(const Call& c) { (void)c;   const double M7_32487 = num(c.fn->held_()[0]); const double wide4_32479 = num(c.fn->held_()[1]); const double h4_32478 = num(c.fn->held_()[2]); const Value put7_32482 = c.fn->held_()[3]; const Value q2_32483 = c.fn->held_()[4]; const Value side7_32477 = c.fn->held_()[5]; const double d0_32484 = num(c.fn->held_()[6]); const Value y02_32485 = c.fn->held_()[7]; const double lean5_32488 = num(c.fn->held_()[8]); const Value seed2_32480 = c.fn->held_()[9];  const Value t63469 = listOf(c[0]); Value u_32496 = element(t63469, 0.0); Value k_32497 = element(t63469, 1.0); Value e_32498 = c[1]; 
return ({ const Value t63470 = global(NM(169), SITE(39166)); ({ const Value t63471[] = {made(SHAPE(12), {Value(M7_32487)}), Value(function(w3775, "", 2, {Value(M7_32487), Value(wide4_32479), k_32497, e_32498, Value(h4_32478), u_32496, put7_32482, q2_32483, side7_32477, Value(d0_32484), y02_32485, Value(lean5_32488), seed2_32480}, 2))}; invoke(t63470, NM(125), SITE(39167), t63471, uint32_t(2)); }); });
}
// function 104043
Value w3832(const Call& c) { (void)c;   Box* m3_33041 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value sd_33018 = c.fn->held_()[1]; Box* s2_33021 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33020 = c.fn->held_()[3];  Value e_33043 = c[0]; 
return f3826(({ Value t64286 = add(Value(10.0), e_33043); add(t64286, Value((50.0 * num(m3_33041->v)))); }), sd_33018, s2_33021, side7_33020);
}
// function 104481
Value w3904(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33512 = c.fn->held_()[0];  Value e_33537 = c[0]; 
return ({ const Value t65185[] = {sc_33512, get(e_33537, NM(1016), SITE(40345))}; call(G.G__3462, undefined, t65185, uint32_t(2)); });
}
// F6 105930
Value f4025(Value s2_34333, Value C6_34299, Value sc_34291, Value out10_34293) { 
Value p_34334 = ({ const Value t66796 = C6_34299; ({ const Value t66797[] = {s2_34333}; invoke(t66796, NM(191), SITE(41278), t66797, uint32_t(1)); }); });
if (!truthy(p_34334)) {
(void)({ const Value t66798 = C6_34299; ({ const Value t66799[] = {s2_34333, (p_34334 = ({ const Value t66800 = sc_34291; ({ const Value t66801[] = {s2_34333, out10_34293}; invoke(t66800, NM(188), SITE(41279), t66801, uint32_t(2)); }); }))}; invoke(t66798, NM(194), SITE(41280), t66799, uint32_t(2)); }); });
}
return p_34334;
}
// glow4 105999
double f4042(double o_34418, double h4_34419, Value s2_34420, Value t_34294, Value rowsOf2_34325) { Globals& G = *now_; 
double ds_34421 = std::fabs(({ double t66843 = ({ double t66842 = ({ double t66841 = ({ double t66840 = (num(s2_34420) - num(get(t_34294, NM(77), SITE(41309)))); Jmod(t66840, G.LAMPS2_327); }); (t66841 + (G.LAMPS2_327 * 1.5)); }); Jmod(t66842, G.LAMPS2_327); }); (t66843 - (G.LAMPS2_327 / 2.0)); }));
double g_34422 = 0.0;
for (Walk t66844(rowsOf2_34325); t66844.next();) { Value r_34423 = t66844.now();
(void)(g_34422 = ({ double t66845 = g_34422; (t66845 + (1.0 / (1.0 + (((Jpow((o_34418 - num(r_34423)), 2.0) + Jpow((h4_34419 - 5.2), 2.0)) + (ds_34421 * ds_34421)) / 3.2)))); }));
}
return g_34422;
}
// function 110950
Value w4197(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35709 = c.fn->held_()[0]; const double mid5_35711 = num(c.fn->held_()[1]);  Value s2_35718 = c[0]; 
return ({ const bool t68761 = (((({ Value t68753 = get(q2_35709, NM(237), SITE(42369)); less(t68753, Value((num(get(s2_35718, NM(237), SITE(42370))) - 0.35)), 1); }) && ({ Value t68754 = get(q2_35709, NM(238), SITE(42371)); less(t68754, add(get(s2_35718, NM(238), SITE(42372)), Value(0.35)), 0); })) && ({ Value t68755 = get(q2_35709, NM(239), SITE(42373)); less(t68755, Value((num(get(s2_35718, NM(239), SITE(42374))) - 0.5)), 1); })) && ({ Value t68756 = get(q2_35709, NM(240), SITE(42375)); less(t68756, add(get(s2_35718, NM(240), SITE(42376)), Value(0.25)), 0); })); !t68761 ? Value(t68761) : ({ const Value t68757[] = {get(s2_35718, NM(236), SITE(42377)), ({ const Value t68758[] = {Value(mid5_35711), add(get(s2_35718, NM(237), SITE(42378)), Value(0.02)), Value((num(get(s2_35718, NM(238), SITE(42379))) - 0.02))}; call(G.clamp4_224, undefined, t68758, uint32_t(3)); }), Value(({ double t68760 = (num(({ Value t68759 = get(q2_35709, NM(239), SITE(42380)); add(t68759, get(q2_35709, NM(240), SITE(42381))); })) / 2.0); Jmin(t68760, (num(get(s2_35718, NM(240), SITE(42382))) - 0.05)); }))}; call(G.inside9_3674, undefined, t68757, uint32_t(3)); }); });
}
// depth 111081
Value f4205(Value s2_35750, Value H6_35751) { Globals& G = *now_; 
const Value t68786 = s2_35750; needObject(t68786); Value w_35752 = get(t68786, NM(4), SITE(42440)); Value h4_35753 = get(t68786, NM(197), SITE(42441)); Value r_35754 = get(t68786, NM(264), SITE(42442)); bool apex_35755 = (({ Value t68787 = get(s2_35750, NM(13), SITE(42443)); less(t68787, Value((0.3 * num(get(s2_35750, NM(468), SITE(42444))))), 0); }) && less(lengthOf(get(s2_35750, NM(236), SITE(42445)), SITE(42446)), Value(4.0), 1));
Value dome3_35756 = ({ const Value t68794 = ({ const Value t68791 = ({ const Value t68790 = ({ const Value t68788 = r_35754; !truthy(t68788) ? t68788 : get(r_35754, NM(15), SITE(42447)); }); !truthy(t68790) ? t68790 : Value(({ Value t68789 = get(r_35754, NM(197), SITE(42448)); less(t68789, Value((0.62 * num(get(r_35754, NM(4), SITE(42449))))), 0); })); }); !truthy(t68791) ? t68791 : Value(less(h4_35753, Value((1.4 * num(w_35752))), 1)); }); !truthy(t68794) ? t68794 : Value(({ Value t68793 = ({ const Value t68792[] = {Value((num(get(r_35754, NM(4), SITE(42450))) - num(w_35752)))}; call(G.abs10_3670, undefined, t68792, uint32_t(1)); }); less(t68793, Value((0.25 * num(w_35752))), 0); })); });
bool cone5_35757 = ((((((!truthy(r_35754) && !truthy(get(s2_35750, NM(1196), SITE(42451)))) && less(w_35752, Value(11.0), 0)) && less(h4_35753, Value((0.85 * num(w_35752))), 1)) && ({ Value t68795 = get(s2_35750, NM(13), SITE(42452)); less(t68795, Value((0.2 * num(w_35752))), 0); })) && less(lengthOf(get(s2_35750, NM(236), SITE(42453)), SITE(42454)), Value(9.0), 0)) && less(get(s2_35750, NM(176), SITE(42455)), Value(0.62), 0));
(void)({ const Value t68812 = (truthy(({ const Value t68811 = ({ const Value t68799 = ({ const Value t68797 = ({ const Value t68796 = get(s2_35750, NM(270), SITE(42456)); truthy(t68796) ? t68796 : dome3_35756; }); truthy(t68797) ? t68797 : Value(cone5_35757); }); truthy(t68799) ? t68799 : Value(((({ Value t68798 = get(H6_35751, NM(15), SITE(42457)); !equal(t68798, ({ 0.0; undefined; })); }) && less(h4_35753, get(H6_35751, NM(15), SITE(42458)), 3)) && less(w_35752, Value(200.0), 0))); }); truthy(t68811) ? t68811 : ({ const Value t68810 = ({ const Value t68808 = ({ const Value t68807 = ({ const Value t68801 = ({ const bool t68800 = !less(get(H6_35751, NM(15), SITE(42459)), h4_35753, 1); !t68800 ? Value(t68800) : get(s2_35750, NM(15), SITE(42460)); }); !truthy(t68801) ? t68801 : Value(!equal(get(s2_35750, NM(1759), SITE(42461)), TX(2460))); }); !truthy(t68807) ? t68807 : Value(({ Value t68806 = ({ const Value t68802[] = {Value(({ Value t68805 = ({ Value t68803 = get(s2_35750, NM(237), SITE(42462)); add(t68803, get(s2_35750, NM(238), SITE(42463))); }); (num(t68805) - (2.0 * num(({ const Value t68804[] = {get(s2_35750, NM(236), SITE(42464))}; call(G.middle2_3684, undefined, t68804, uint32_t(1)); })))); }))}; call(G.abs10_3670, undefined, t68802, uint32_t(1)); }); less(t68806, Value((0.12 * num(w_35752))), 0); })); }); !truthy(t68808) ? t68808 : Value(!((equal(get(s2_35750, NM(1759), SITE(42465)), TX(65)) && less(w_35752, Value(14.0), 1)) && less(w_35752, Value((1.5 * num(h4_35753))), 1))); }); !truthy(t68810) ? t68810 : Value(({ Value t68809 = get(s2_35750, NM(13), SITE(42466)); less(t68809, Value((num(get(s2_35750, NM(468), SITE(42467))) * 1.05)), 0); })); }); })) ? TX(1905) : TX(2462)); set(s2_35750, NM(56), t68812, SITE(42468)); t68812; });
if (truthy(({ const bool t68815 = equal(get(s2_35750, NM(1759), SITE(42469)), TX(65)); !t68815 ? Value(t68815) : ({ const Value t68814 = get(H6_35751, NM(1764), SITE(42470)); truthy(t68814) ? t68814 : Value((((({ Value t68813 = get(s2_35750, NM(13), SITE(42471)); less(t68813, Value((1.03 * num(get(s2_35750, NM(468), SITE(42472))))), 1); }) && less(w_35752, Value((2.6 * num(h4_35753))), 1)) && less(w_35752, Value(5.0), 1)) && !truthy(r_35754))); }); }))) {
{
(void)({ const Value t68816 = TX(2463); set(s2_35750, NM(56), t68816, SITE(42473)); t68816; });
(void)({ const Value t68819 = ({ const Value t68818 = get(H6_35751, NM(887), SITE(42474)); truthy(t68818) ? t68818 : ({ const Value t68817[] = {Value((0.2 * num(w_35752))), Value(1.5), Value(34.0)}; call(G.clamp4_224, undefined, t68817, uint32_t(3)); }); }); set(s2_35750, NM(887), t68819, SITE(42475)); t68819; });
return undefined;
}
}
if (truthy(({ const bool t68830 = (!truthy(r_35754) && equal(get(s2_35750, NM(1759), SITE(42476)), TX(65))); !t68830 ? Value(t68830) : ({ const Value t68829 = ({ const Value t68827 = ({ const Value t68821 = ({ const Value t68820 = get(H6_35751, NM(1371), SITE(42477)); !truthy(t68820) ? t68820 : Value(less(h4_35753, get(H6_35751, NM(1371), SITE(42478)), 3)); }); !truthy(t68821) ? t68821 : Value(less(w_35752, Value(24.0), 1)); }); truthy(t68827) ? t68827 : ({ const Value t68826 = ({ const Value t68824 = ({ const Value t68823 = ({ const Value t68822[] = {get(s2_35750, NM(154), SITE(42479))}; call(G.green3_3677, undefined, t68822, uint32_t(1)); }); !truthy(t68823) ? t68823 : Value(less(w_35752, Value(30.0), 1)); }); !truthy(t68824) ? t68824 : Value(less(h4_35753, Value(4.0), 1)); }); !truthy(t68826) ? t68826 : Value(({ Value t68825 = get(s2_35750, NM(13), SITE(42480)); less(t68825, Value((0.93 * num(get(s2_35750, NM(468), SITE(42481))))), 0); })); }); }); truthy(t68829) ? t68829 : Value((((less(w_35752, Value(14.0), 1) && less(get(s2_35750, NM(176), SITE(42482)), Value(0.56), 0)) && ({ Value t68828 = get(s2_35750, NM(13), SITE(42483)); less(t68828, Value((0.12 * num(w_35752))), 0); })) && less(lengthOf(get(s2_35750, NM(236), SITE(42484)), SITE(42485)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t68831 = TX(672); set(s2_35750, NM(56), t68831, SITE(42486)); t68831; });
(void)({ const Value t68834 = ({ const Value t68833 = get(H6_35751, NM(887), SITE(42487)); truthy(t68833) ? t68833 : ({ const Value t68832[] = {Value((((less(get(s2_35750, NM(176), SITE(42488)), Value(0.56), 0) || (less(get(s2_35750, NM(176), SITE(42489)), Value(0.64), 0) && less(lengthOf(get(s2_35750, NM(236), SITE(42490)), SITE(42491)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_35752))), Value(10.0), Value(260.0)}; call(G.clamp4_224, undefined, t68832, uint32_t(3)); }); }); set(s2_35750, NM(887), t68834, SITE(42492)); t68834; });
return undefined;
}
}
if (equal(get(s2_35750, NM(56), SITE(42493)), TX(1905))) {
(void)({ const Value t68835 = w_35752; set(s2_35750, NM(887), t68835, SITE(42494)); t68835; });
} else {
if (equal(get(s2_35750, NM(1759), SITE(42495)), TX(2460))) {
(void)({ const Value t68837 = ({ const Value t68836 = get(H6_35751, NM(600), SITE(42496)); truthy(t68836) ? t68836 : Value(0.3); }); set(s2_35750, NM(887), t68837, SITE(42497)); t68837; });
} else {
if (equal(get(s2_35750, NM(1759), SITE(42498)), TX(1829))) {
(void)({ const Value t68838 = w_35752; set(s2_35750, NM(887), t68838, SITE(42499)); t68838; });
} else {
if (truthy(r_35754)) {
{
Value rise_35758 = get(r_35754, NM(197), SITE(42500));
if (truthy(({ const Value t68845 = ({ const Value t68839 = get(r_35754, NM(15), SITE(42501)); !truthy(t68839) ? t68839 : Value(less(get(r_35754, NM(4), SITE(42502)), Value(26.0), 0)); }); !truthy(t68845) ? t68845 : Value(({ Value t68844 = ({ const Value t68840[] = {Value(({ Value t68843 = ({ Value t68841 = get(r_35754, NM(237), SITE(42503)); add(t68841, get(r_35754, NM(238), SITE(42504))); }); (num(t68843) - (2.0 * num(({ const Value t68842[] = {get(r_35754, NM(236), SITE(42505))}; call(G.middle2_3684, undefined, t68842, uint32_t(1)); })))); }))}; call(G.abs10_3670, undefined, t68840, uint32_t(1)); }); less(t68844, Value((0.1 * num(get(r_35754, NM(4), SITE(42506))))), 0); })); }))) { (void)({ const Value t68846 = TX(1905); set(r_35754, NM(56), t68846, SITE(42507)); t68846; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t68856 = ({ const bool t68850 = ((({ Value t68847 = get(r_35754, NM(197), SITE(42508)); less(t68847, Value((0.9 * num(get(r_35754, NM(4), SITE(42509))))), 1); }) && less(get(r_35754, NM(4), SITE(42510)), Value(26.0), 0)) && ({ Value t68848 = get(r_35754, NM(13), SITE(42511)); less(t68848, Value((0.9 * num(get(r_35754, NM(468), SITE(42512))))), 0); })); !t68850 ? Value(t68850) : ({ const Value t68849[] = {r_35754}; call(G.taper2_3683, undefined, t68849, uint32_t(1)); }); }); !truthy(t68856) ? t68856 : Value(({ Value t68855 = ({ const Value t68851[] = {Value(({ Value t68854 = ({ Value t68852 = get(r_35754, NM(237), SITE(42513)); add(t68852, get(r_35754, NM(238), SITE(42514))); }); (num(t68854) - (2.0 * num(({ const Value t68853[] = {get(r_35754, NM(236), SITE(42515))}; call(G.middle2_3684, undefined, t68853, uint32_t(1)); })))); }))}; call(G.abs10_3670, undefined, t68851, uint32_t(1)); }); less(t68855, Value((0.1 * num(get(r_35754, NM(4), SITE(42516))))), 0); })); }))) {
(void)({ const Value t68857 = TX(1905); set(r_35754, NM(56), t68857, SITE(42517)); t68857; });
}
(void)({ const Value t68860 = ((equal(get(r_35754, NM(56), SITE(42518)), TX(1905)) || (({ Value t68859 = get(r_35754, NM(13), SITE(42519)); less(t68859, Value((0.24 * num(get(r_35754, NM(468), SITE(42520))))), 0); }) && (less(w_35752, Value(9.0), 0) || less(h4_35753, Value((1.3 * num(w_35752))), 1)))) ? w_35752 : ({ const Value t68858[] = {Value((2.35 * num(rise_35758))), Value(Jmin(4.2, num(w_35752))), Value(Jmax(6.0, Jmin((1.15 * num(w_35752)), 30.0)))}; call(G.clamp4_224, undefined, t68858, uint32_t(3)); })); set(s2_35750, NM(887), t68860, SITE(42521)); t68860; });
}
} else {
if (apex_35755) {
(void)({ const Value t68862 = ({ const Value t68861[] = {Value((1.35 * num(w_35752))), Value(3.0), Value(40.0)}; call(G.clamp4_224, undefined, t68861, uint32_t(3)); }); set(s2_35750, NM(887), t68862, SITE(42522)); t68862; });
} else {
(void)({ const Value t68865 = (less(h4_35753, Value((1.35 * num(w_35752))), 1) ? ({ const Value t68863[] = {w_35752, Value(0.4), Value(55.0)}; call(G.clamp4_224, undefined, t68863, uint32_t(3)); }) : ({ const Value t68864[] = {Value((0.62 * num(w_35752))), Value(1.6), Value((less(w_35752, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_224, undefined, t68864, uint32_t(3)); })); set(s2_35750, NM(887), t68865, SITE(42523)); t68865; });
}
}
}
}
}
if (truthy(({ const Value t68868 = ({ const Value t68867 = ({ const Value t68866 = get(H6_35751, NM(1574), SITE(42524)); !truthy(t68866) ? t68866 : Value(equal(get(s2_35750, NM(1759), SITE(42525)), TX(65))); }); !truthy(t68867) ? t68867 : Value(equal(get(s2_35750, NM(56), SITE(42526)), TX(2462))); }); !truthy(t68868) ? t68868 : Value(less(w_35752, Value(2.2), 1)); }))) {
(void)({ const double t68870 = ({ Value t68869 = get(s2_35750, NM(887), SITE(42527)); Jmax(num(t68869), num(get(H6_35751, NM(1574), SITE(42528)))); }); set(s2_35750, NM(887), Value(t68870), SITE(42529)); t68870; });
}
if (truthy(get(H6_35751, NM(153), SITE(42530)))) {
(void)({ const double t68872 = ({ Value t68871 = get(s2_35750, NM(887), SITE(42531)); Jmin(num(t68871), num(get(H6_35751, NM(153), SITE(42532)))); }); set(s2_35750, NM(887), Value(t68872), SITE(42533)); t68872; });
}
if (truthy(({ const Value t68873 = get(H6_35751, NM(887), SITE(42534)); !truthy(t68873) ? t68873 : Value(!(equal(get(s2_35750, NM(1759), SITE(42535)), TX(2460)) && less(get(H6_35751, NM(887), SITE(42536)), Value(5.0), 1))); }))) {
(void)({ const Value t68874 = get(H6_35751, NM(887), SITE(42537)); set(s2_35750, NM(887), t68874, SITE(42538)); t68874; });
}
return undefined;
}
// function 111864
Value w4332(const Call& c) { (void)c;   const Value r_36431 = c.fn->held_()[0];  Value o_36433 = c[0]; 
return Value((({ Value t69940 = element(o_36433, 0.0); equal(t69940, element(r_36431, 0.0)); }) && ({ Value t69941 = element(o_36433, 1.0); equal(t69941, element(r_36431, 1.0)); })));
}
// ring7 112140
Value f4374(double more7_36686, double y_36687, double n3_36674, double cx_36675, Value at15_36671, Value f3_36670, double cb_36676) { 
return ({ const Value t70247 = global(NM(169), SITE(43744)); ({ const Value t70248[] = {made(SHAPE(12), {Value(n3_36674)}), Value(function(w4375, "", 2, {Value(n3_36674), Value(more7_36686), Value(cx_36675), at15_36671, f3_36670, Value(y_36687), Value(cb_36676)}, 2))}; invoke(t70247, NM(125), SITE(43745), t70248, uint32_t(2)); }); });
}
// function 112918
Value w4411(const Call& c) { (void)c;     Value f3_36948 = c[0]; Value i_36949 = c[1]; 
return ({ const Value t70859 = i_36949; set(f3_36948, NM(135), t70859, SITE(44184)); t70859; });
}
// arena 113247
Value f4438(Value sc_37042, Value L3_37043, Value out10_37044) { Globals& G = *now_; 
Value m3_37045 = get(get(sc_37042, NM(4), SITE(44330)), NM(117), SITE(44331)); Value S03_37046 = get(m3_37045, NM(77), SITE(44332)); double a2_37047 = (num(get(out10_37044, NM(77), SITE(44333))) - num(S03_37046)); Value b_37048 = add(Value(a2_37047), get(out10_37044, NM(58), SITE(44334))); Value cache2_37049 = construct(global(NM(412), SITE(44335)), nullptr, uint32_t(0));


Value E2_37058 = get(m3_37045, NM(75), SITE(44336)); Value F6_37059 = get(m3_37045, NM(1750), SITE(44337)); Value S37_37060 = ({ const Value t71055[] = {get(sc_37042, NM(4), SITE(44338))}; call(G.siteOf_3592, undefined, t71055, uint32_t(1)); }); bool home2_37061 = equal(S37_37060, get(G.SITES_3583, NM(465), SITE(44339)));
(void)({ const Value t71057 = out10_37044; Value t71056 = get(t71057, NM(273), SITE(44340)); if (!truthy(t71056)) { t71056 = Value(array()); set(t71057, NM(273), t71056, SITE(44341)); } t71056; });
{ double X_37197 = a2_37047;
for (; less(Value(X_37197), b_37048, 0); (void)(X_37197 = (X_37197 + 10.0))) {
{
if ((less(Value((X_37197 + 5.0)), E2_37058, 1) || ({ double t71059 = (X_37197 + 5.0); (t71059 < (-G.BACK2_3775)); }))) {
{
if (truthy(get(S37_37060, NM(264), SITE(44342)))) {
{
if ((({ double t71060 = X_37197; less(Value(t71060), add(E2_37058, Value(20.0)), 0); }) && ({ double t71061 = X_37197; (t71061 > ((-G.BACK2_3775) - 30.0)); }))) {
(void)({ double t71062 = X_37197; double t71063 = (X_37197 + 10.0); double t71064 = (G.EL2_3770 - 0.01); double t71065 = (G.ER2_3771 + 0.01); f4462(Value(t71062), Value(t71063), t71064, Value(t71065), Value((-0.01)), get(S37_37060, NM(306), SITE(44343)), 0.0, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
}
continue;
}
}
(void)({ double t71073 = X_37197; double t71074 = (X_37197 + 10.0); double t71075 = (G.EL2_3770 - 0.01); double t71076 = (G.ER2_3771 + 0.01); double t71077 = ((less(Value((X_37197 + 5.0)), E2_37058, 1) && ({ double t71066 = X_37197; less(Value(t71066), add(E2_37058, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4462(Value(t71073), Value(t71074), t71075, Value(t71076), Value(t71077), f4460(((less(Value((X_37197 + 5.0)), E2_37058, 1) && ({ double t71072 = X_37197; less(Value(t71072), add(E2_37058, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t71067 = sc_37042; ({ const Value t71068[] = {get(({ Value t71071 = get(get(sc_37042, NM(78), SITE(44344)), NM(389), SITE(44345)); element(t71071, element(({ const Value t71069 = get(sc_37042, NM(4), SITE(44346)); ({ const Value t71070[] = {add(S03_37046, Value(X_37197))}; invoke(t71069, NM(416), SITE(44347), t71070, uint32_t(1)); }); }), 0.0)); }), NM(381), SITE(44348))}; invoke(t71067, NM(966), SITE(44349), t71068, uint32_t(1)); }); })), sc_37042), 0.0, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
if ((({ double t71078 = (X_37197 + 5.0); less(Value(t71078), add(E2_37058, Value(30.0)), 1); }) || ({ double t71079 = (X_37197 + 5.0); (t71079 < (-G.BACK2_3775)); }))) {
continue;
}
}
}
if (home2_37061) {
for (Walk t71080(listed({Value((-1.0)), Value(1.0)})); t71080.next();) { Value s2_37198 = t71080.now();
{
double o_37199 = (less(s2_37198, Value(0.0), 0) ? (G.EL2_3770 - 0.15) : (G.ER2_3771 + 0.15)); double i_37200 = std::floor((X_37197 / 10.0)); Value p_37201 = ({ const Value t71081[] = {Value(77.0), Value(i_37200), add(s2_37198, Value(2.0))}; call(G.hash_228, undefined, t71081, uint32_t(3)); }); Value paint4_37202 = (((X_37197 < 140.0) || (std::fabs((X_37197 - num(F6_37059))) < 90.0)) ? Value(double(i32(i_37200) & i32(1.0))) : Value((Jmod(i_37200, 5.0) == 0.0))); Value c2_37203 = (truthy(paint4_37202) ? ({ Value t71082 = G.PANEL4_3793; element(t71082, double(i32((num(p_37201) * 5.0)) | i32(0.0))); }) : G.CONC3_3786);
(void)({ double t71083 = X_37197; double t71084 = (X_37197 + 10.0); f4461(Value(t71083), Value(t71084), o_37199, Value(o_37199), 0.0, Value(0.16), f4458(G.CONC3_3786, 0.55), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ double t71085 = X_37197; double t71086 = (X_37197 + 10.0); f4461(Value(t71085), Value(t71086), o_37199, Value(o_37199), 0.16, Value(0.92), f4458(c2_37203, 0.92), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ double t71087 = X_37197; double t71088 = (X_37197 + 10.0); double t71089 = (o_37199 + (num(s2_37198) * 0.32)); f4462(Value(t71087), Value(t71088), o_37199, Value(t71089), Value(0.92), f4460(f4458(G.CONC3_3786, 1.12), sc_37042), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ double t71090 = X_37197; double t71091 = (X_37197 + 10.0); double t71092 = (o_37199 + (num(s2_37198) * 0.32)); double t71093 = (o_37199 + (num(s2_37198) * 0.32)); f4461(Value(t71090), Value(t71091), t71092, Value(t71093), 0.0, Value(0.92), f4458(G.CONC3_3786, 0.6), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ double t71094 = X_37197; double t71095 = (X_37197 + 10.0); double t71096 = (o_37199 + (num(s2_37198) * 0.32)); double t71097 = (o_37199 + (num(s2_37198) * (G.OFF_3784 + 9.0))); f4462(Value(t71094), Value(t71095), t71096, Value(t71097), Value(0.0), f4460(G.TAR_3789, sc_37042), 0.0, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
}
}
}
}
} }
Value seats2_37062 = Value(array());
(void)f4439(S37_37060, E2_37058, a2_37047, b_37048, L3_37043, F6_37059, home2_37061, m3_37045, sc_37042, S03_37046, seats2_37062, out10_37044, cache2_37049);

if (home2_37061) {
{ Box* n3_37206 = box(Value(std::ceil(((a2_37047 - 4.0) / G.G13_3778))));
for (bool t71098 = false;; t71098 = true) { if (t71098) { n3_37206 = box(n3_37206->v); (n3_37206->v = Value((num(n3_37206->v) + 1.0)));
 } if (!less(Value((({ Value t71099 = n3_37206->v; (num(t71099) * G.G13_3778); }) + 4.0)), b_37048, 0)) break;
for (Walk t71100(listed({Value((-1.0)), Value(1.0)})); t71100.next();) { Value s2_37207 = t71100.now();
{
double X_37208 = (({ Value t71101 = n3_37206->v; (num(t71101) * G.G13_3778); }) + 4.0);
if (((X_37208 < (-40.0)) || less(Value(X_37208), add(F6_37059, Value(70.0)), 1))) {
continue;
}
double o0_37209 = ({ double t71102 = (less(s2_37207, Value(0.0), 0) ? G.EL2_3770 : G.ER2_3771); (t71102 + (num(s2_37207) * G.OFF_3784)); }); double kind3_37210 = f4464(num(n3_37206->v), s2_37207); double X12_37211 = (X_37208 + G.W5_3779);
if (!truthy(kind3_37210)) {
continue;
}
{ double r_37215 = 0.0;
for (; ({ double t71104 = r_37215; (t71104 < G.ROWS7_3780); }); (r_37215 = (r_37215 + 1.0))) {
{
double o_37216 = (o0_37209 + ({ double t71105 = (num(s2_37207) * r_37215); (t71105 * G.DEEP3_3782); })); double y_37217 = ({ double t71107 = G.LOW9_3783; (t71107 + ({ double t71106 = r_37215; (t71106 * G.RISE4_3781); })); });
(void)({ double t71109 = (truthy(r_37215) ? (y_37217 - G.RISE4_3781) : 0.0); f4461(Value(X_37208), Value(X12_37211), o_37216, Value(o_37216), t71109, Value(y_37217), ({ Value t71108 = G.SEAT4_3788; f4458(t71108, (truthy(r_37215) ? 0.78 : 0.62)); }), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ double t71110 = (o_37216 + (num(s2_37207) * G.DEEP3_3782)); f4462(Value(X_37208), Value(X12_37211), o_37216, Value(t71110), Value(y_37217), f4460(f4458(G.SEAT4_3788, 1.06), sc_37042), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ double t71111 = (o_37216 + (num(s2_37207) * G.DEEP3_3782)); f4461(Value(X_37208), Value(X_37208), o_37216, Value(t71111), 0.0, Value(y_37217), f4458(G.CONC3_3786, 0.7), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
}
} }
double oB_37212 = (o0_37209 + ({ double t71112 = (num(s2_37207) * G.ROWS7_3780); (t71112 * G.DEEP3_3782); })); double top3_37213 = ({ double t71114 = G.LOW9_3783; (t71114 + ({ double t71113 = (G.ROWS7_3780 - 1.0); (t71113 * G.RISE4_3781); })); });
(void)({ double t71115 = (oB_37212 + (num(s2_37207) * 0.12)); f4461(Value(X_37208), Value(X_37208), oB_37212, Value(t71115), 0.0, Value((top3_37213 + 1.1)), f4458(G.CONC3_3786, 0.6), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)f4461(Value(X_37208), Value(X12_37211), oB_37212, Value(oB_37212), top3_37213, Value((top3_37213 + 1.1)), f4458(({ Value t71117 = G.PANEL4_3793; element(t71117, double(i32((num(({ const Value t71116[] = {Value(8.0), n3_37206->v, add(s2_37207, Value(2.0))}; call(G.hash_228, undefined, t71116, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046);
(void)({ double t71118 = (o0_37209 - (num(s2_37207) * 0.1)); double t71119 = (o0_37209 - (num(s2_37207) * 0.1)); double t71120 = (G.LOW9_3783 + 0.5); double t71121 = (G.LOW9_3783 + 0.56); f4461(Value(X_37208), Value(X12_37211), t71118, Value(t71119), t71120, Value(t71121), G.STEEL6_3787, MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
{ double q2_37218 = 0.0;
for (; (q2_37218 <= 5.0); (q2_37218 = (q2_37218 + 1.0))) {
(void)({ double t71125 = (X_37208 + (({ double t71123 = q2_37218; (t71123 * G.W5_3779); }) / 5.0)); double t71126 = ((X_37208 + (({ double t71124 = q2_37218; (t71124 * G.W5_3779); }) / 5.0)) + 0.07); double t71127 = (o0_37209 - (num(s2_37207) * 0.1)); double t71128 = (o0_37209 - (num(s2_37207) * 0.1)); double t71129 = (G.LOW9_3783 + 0.5); f4461(Value(t71125), Value(t71126), t71127, Value(t71128), 0.0, Value(t71129), G.STEEL6_3787, MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
} }
if ((kind3_37210 == 2.0)) {
{
double y_37219 = (top3_37213 + 3.3);
for (Walk t71130(listed({Value(0.0), Value(0.5), Value(1.0)})); t71130.next();) { Value q2_37221 = t71130.now();
(void)({ double t71131 = (X_37208 + (num(q2_37221) * (G.W5_3779 - 0.3))); double t71132 = ((X_37208 + (num(q2_37221) * (G.W5_3779 - 0.3))) + 0.3); double t71133 = (oB_37212 - (num(s2_37207) * 0.3)); f4463(t71131, Value(t71132), t71133, Value(oB_37212), top3_37213, y_37219, f4458(G.STEEL6_3787, 0.8), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
}
double e_37220 = (o0_37209 + (num(s2_37207) * 0.4));
(void)({ double t71134 = (oB_37212 + (num(s2_37207) * 0.4)); f4462(Value((X_37208 - 0.4)), Value((X12_37211 + 0.4)), e_37220, Value(t71134), Value(y_37219), f4458(G.STEEL6_3787, 0.55), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ const Value t71135 = L3_37043; ({ const Value t71136[] = {f4457(Value((X_37208 - 0.4)), Value(e_37220), Value(y_37219), out10_37044, cache2_37049, sc_37042, S03_37046), f4457(Value((X_37208 - 0.4)), Value((oB_37212 + (num(s2_37207) * 0.4))), Value(y_37219), out10_37044, cache2_37049, sc_37042, S03_37046), f4457(Value((X_37208 - 0.4)), Value((oB_37212 + (num(s2_37207) * 0.4))), Value((y_37219 + 0.3)), out10_37044, cache2_37049, sc_37042, S03_37046), f4457(Value((X_37208 - 0.4)), Value(e_37220), Value((y_37219 + 0.55)), out10_37044, cache2_37049, sc_37042, S03_37046), G.WHITE28_3792}; invoke(t71135, NM(1650), SITE(44350), t71136, uint32_t(5)); }); });
(void)f4461(Value((X_37208 - 0.4)), Value((X12_37211 + 0.4)), e_37220, Value(e_37220), y_37219, Value((y_37219 + 0.55)), f4458(({ Value t71138 = G.PANEL4_3793; element(t71138, double(i32((num(({ const Value t71137[] = {Value(8.0), n3_37206->v, add(s2_37207, Value(2.0))}; call(G.hash_228, undefined, t71137, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046);
}
}
double full_37214 = (0.93 - (0.5 * Jpow(num(({ const Value t71139[] = {Value((std::fabs((X_37208 - (num(F6_37059) * 0.15))) / Jmax(250.0, num(F6_37059))))}; call(G.clamp4_224, undefined, t71139, uint32_t(1)); })), 1.5)));
{ Box* r_37222 = box(Value(0.0));
for (bool t71140 = false;; t71140 = true) { if (t71140) { r_37222 = box(r_37222->v); (r_37222->v = Value((num(r_37222->v) + 1.0)));
 } if (!({ Value t71141 = r_37222->v; less(t71141, Value(G.ROWS7_3780), 0); })) break;
{ Box* i_37223 = box(Value(0.0));
for (bool t71142 = false;; t71142 = true) { if (t71142) { i_37223 = box(i_37223->v); (i_37223->v = Value((num(i_37223->v) + 1.0)));
 } if (!less(i_37223->v, Value(40.0), 0)) break;
{

if (less(f4465(1.0, n3_37206, s2_37207, r_37222, i_37223), Value((full_37214 * 0.86)), 1)) {
continue;
}
Value q2_37225 = ({ double t71148 = ((X_37208 + 0.5) + (({ Value t71144 = ({ Value t71143 = add(i_37223->v, Value(0.25)); add(t71143, Value((0.5 * num(f4465(2.0, n3_37206, s2_37207, r_37222, i_37223))))); }); (num(t71144) * (G.W5_3779 - 1.0)); }) / 40.0)); double t71149 = (o0_37209 + (num(s2_37207) * (({ Value t71145 = r_37222->v; (num(t71145) * G.DEEP3_3782); }) + 0.42))); f4457(Value(t71148), Value(t71149), Value(({ double t71147 = G.LOW9_3783; (t71147 + ({ Value t71146 = r_37222->v; (num(t71146) * G.RISE4_3781); })); })), out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ const Value t71150 = seats2_37062; ({ const Value t71151[] = {listed({q2_37225, Value(double(i32(({ Value t71152 = f4465(3.0, n3_37206, s2_37207, r_37222, i_37223); (num(t71152) * G.FANS_3547); })) | i32(0.0))), f4465(4.0, n3_37206, s2_37207, r_37222, i_37223), f4465(5.0, n3_37206, s2_37207, r_37222, i_37223)})}; invoke(t71150, NM(2), SITE(44351), t71151, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_37061) {
{ double n3_37227 = std::ceil(((a2_37047 - 1.5) / G.G13_3778));
for (; less(Value((({ double t71154 = n3_37227; (t71154 * G.G13_3778); }) + 1.5)), b_37048, 0); (n3_37227 = (n3_37227 + 1.0))) {
{
double X_37228 = (({ double t71155 = n3_37227; (t71155 * G.G13_3778); }) + 1.5);
if (((X_37228 < (-40.0)) || less(Value(X_37228), E2_37058, 1))) {
continue;
}
for (Walk t71156(listed({Value((-1.0)), Value(1.0)})); t71156.next();) { Value s2_37229 = t71156.now();
{
double o_37230 = ({ double t71157 = (less(s2_37229, Value(0.0), 0) ? G.EL2_3770 : G.ER2_3771); (t71157 + (num(s2_37229) * 1.5)); });
(void)f4463((X_37228 - 0.11), Value((X_37228 + 0.11)), (o_37230 - 0.11), Value((o_37230 + 0.11)), 0.0, 10.4, G.STEEL6_3787, MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046);
(void)({ double t71158 = (o_37230 - (num(s2_37229) * 0.55)); double t71159 = (o_37230 - (num(s2_37229) * 0.2)); f4463((X_37228 - 0.9), Value((X_37228 + 0.9)), t71158, Value(t71159), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ const Value t71160 = get(out10_37044, NM(273), SITE(44352)); ({ const Value t71161[] = {made(SHAPE(606), {f4457(Value(X_37228), Value((o_37230 - (num(s2_37229) * 0.6))), Value(10.4), out10_37044, cache2_37049, sc_37042, S03_37046), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_37227 * 2.0)), s2_37229), f4457(Value(X_37228), Value((o_37230 - (num(s2_37229) * 4.4))), Value(0.05), out10_37044, cache2_37049, sc_37042, S03_37046)})}; invoke(t71160, NM(2), SITE(44353), t71161, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t71162 = f4459(Value(G.TREE2_3777), a2_37047, b_37048); !t71162 ? Value(t71162) : get(S37_37060, NM(579), SITE(44354)); }))) {
{
{
Value K_37233 = ({ const Value t71163[] = {Value(0.0), Value((-1.0)), S37_37060}; construct(G.Kit_3577, t71163, uint32_t(3)); });
(void)({ const double t71164 = 1.0; set(K_37233, NM(1747), Value(t71164), SITE(44355)); t71164; });
(void)({ const Value t71165 = K_37233; ({ const Value t71166[] = {Value((G.TREE2_3777 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t71165, NM(1791), SITE(44356), t71166, uint32_t(4)); }); });
for (Walk t71167(get(K_37233, NM(196), SITE(44357))); t71167.next();) { Value f3_37234 = t71167.now();
(void)({ const Value t71168 = L3_37043; ({ Arr* t71169 = array(3); spread(t71169, ({ const Value t71170 = get(f3_37234, NM(236), SITE(44358)); ({ const Value t71171[] = {Value(function(w4466, "", 1, {out10_37044, cache2_37049, sc_37042, S03_37046}, 2))}; invoke(t71170, NM(16), SITE(44359), t71171, uint32_t(1)); }); })); t71169->push(get(f3_37234, NM(154), SITE(44360))); t71169->push(get(f3_37234, NM(158), SITE(44361))); const Value t71169r = invoke(t71168, NM(1650), SITE(44362), t71169->a, uint32_t(t71169->n)); keep(t71169); t71169r; }); });
}
}
double o_37231 = G.MID2_3776; Value bam_37232 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t71172(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t71172.next();) { const Value t71173 = listOf(t71172.now()); Value e_37236 = element(t71173, 0.0); Value l_37237 = element(t71173, 1.0);
(void)({ const Value t71174 = L3_37043; ({ const Value t71175[] = {({ double t71176 = (G.TREE2_3777 - 0.05); f4457(Value(t71176), Value((num(add(Value(o_37231), e_37236)) - 0.03)), Value(0.0), out10_37044, cache2_37049, sc_37042, S03_37046); }), ({ double t71177 = (G.TREE2_3777 - 0.05); f4457(Value(t71177), add(add(Value(o_37231), e_37236), Value(0.03)), Value(0.0), out10_37044, cache2_37049, sc_37042, S03_37046); }), ({ double t71178 = (G.TREE2_3777 - 0.05); f4457(Value(t71178), add(add(add(Value(o_37231), e_37236), Value(0.03)), l_37237), Value(3.0), out10_37044, cache2_37049, sc_37042, S03_37046); }), ({ double t71179 = (G.TREE2_3777 - 0.05); f4457(Value(t71179), add(Value((num(add(Value(o_37231), e_37236)) - 0.03)), l_37237), Value(3.0), out10_37044, cache2_37049, sc_37042, S03_37046); }), bam_37232, Value(3.0)}; invoke(t71174, NM(1650), SITE(44363), t71175, uint32_t(6)); }); });
}
(void)({ double t71180 = (G.TREE2_3777 - 0.08); double t71181 = (G.TREE2_3777 + 0.02); f4463(t71180, Value(t71181), (o_37231 - 0.3), Value((o_37231 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ double t71182 = (G.TREE2_3777 - 0.085); double t71183 = (G.TREE2_3777 - 0.085); f4461(Value(t71182), Value(t71183), (o_37231 - 0.24), Value((o_37231 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
{ double i_37238 = 0.0;
for (; (i_37238 < 7.0); (i_37238 = (i_37238 + 1.0))) {
for (Walk t71185(listed({Value((-0.145)), Value(0.145)})); t71185.next();) { Value e_37239 = t71185.now();
{
(void)({ double t71187 = (G.TREE2_3777 - 0.1); Value t71188 = add(Value(o_37231), e_37239); Value t71189 = ({ const Value t71186[] = {Value(i_37238)}; call(G.ROW5_3772, undefined, t71186, uint32_t(1)); }); double t71190 = ((i_37238 < 2.0) ? 0.1 : 0.125); f4450(t71187, t71188, t71189, t71190, listed({Value(176.0), Value(172.0), Value(160.0)}), L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ double t71192 = (G.TREE2_3777 - 0.115); Value t71193 = add(Value(o_37231), e_37239); Value t71194 = ({ const Value t71191[] = {Value(i_37238)}; call(G.ROW5_3772, undefined, t71191, uint32_t(1)); }); double t71195 = ((i_37238 < 2.0) ? 0.08 : 0.1); f4450(t71192, t71193, t71194, t71195, ((i_37238 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_37238 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_37238 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
}
}
} }
for (Walk t71196(listed({Value((-1.0)), Value(1.0)})); t71196.next();) { Value e_37240 = t71196.now();
{ double i_37241 = 0.0;
for (; (i_37241 < 3.0); (i_37241 = (i_37241 + 1.0))) {
(void)({ double t71200 = ({ double t71198 = (G.TREE2_3777 - 0.3); (t71198 + (i_37241 * 0.3)); }); double t71201 = ({ double t71199 = (G.TREE2_3777 - 0.02); (t71199 + (i_37241 * 0.3)); }); double t71202 = ((o_37231 + (num(e_37240) * 0.36)) - 0.12); double t71203 = ((o_37231 + (num(e_37240) * 0.36)) + 0.12); f4463(t71200, Value(t71201), t71202, Value(t71203), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
} }
}
}
} else {
if (f4459(Value(G.TREE2_3777), a2_37047, b_37048)) {
{
double o_37242 = G.MID2_3776;
(void)({ double t71204 = (G.TREE2_3777 - 0.06); double t71205 = (G.TREE2_3777 + 0.06); f4463(t71204, Value(t71205), (o_37242 - 0.06), Value((o_37242 + 0.06)), 0.0, 0.8, G.STEEL6_3787, MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ double t71206 = (G.TREE2_3777 - 0.35); double t71207 = (G.TREE2_3777 + 0.35); f4463(t71206, Value(t71207), (o_37242 - 0.3), Value((o_37242 + 0.3)), 0.0, 0.12, f4458(G.CONC3_3786, 0.8), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ double t71208 = (G.TREE2_3777 - 0.1); double t71209 = (G.TREE2_3777 + 0.1); f4463(t71208, Value(t71209), (o_37242 - 0.29), Value((o_37242 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
{ double i_37243 = 0.0;
for (; (i_37243 < 7.0); (i_37243 = (i_37243 + 1.0))) {
for (Walk t71211(listed({Value((-0.145)), Value(0.145)})); t71211.next();) { Value e_37244 = t71211.now();
(void)({ double t71213 = (G.TREE2_3777 - 0.115); Value t71214 = add(Value(o_37242), e_37244); Value t71215 = ({ const Value t71212[] = {Value(i_37243)}; call(G.ROW5_3772, undefined, t71212, uint32_t(1)); }); double t71216 = ((i_37243 < 2.0) ? 0.085 : 0.105); f4450(t71213, t71214, t71215, t71216, ((i_37243 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_37243 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_37243 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
}
} }
}
}
}
if (f4459(Value(0.0), a2_37047, b_37048)) {
for (Walk t71217(G.BOXES3_3769); t71217.next();) { Value o_37245 = t71217.now();
{
double m4_37246 = (G.FIRST3_3714 / 2.0);
(void)({ double t71218 = (num(o_37245) - 0.13); Value t71219 = add(o_37245, Value(0.13)); f4463((m4_37246 - 0.21), Value((m4_37246 + 0.21)), t71218, t71219, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ double t71220 = (num(o_37245) - 0.07); Value t71221 = add(o_37245, Value(0.07)); f4463((m4_37246 - 0.16), Value((m4_37246 + 0.16)), t71220, t71221, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
}
}
}
if (f4459(Value(0.0), a2_37047, b_37048)) {
for (Walk t71222(listed({Value(0.0), Value(G.FIRST3_3714)})); t71222.next();) { Value X_37247 = t71222.now();
for (Walk t71223(G.BOXES3_3769); t71223.next();) { Value o_37248 = t71223.now();
{
(void)({ double t71224 = (num(X_37247) - 0.035); Value t71225 = add(X_37247, Value(0.035)); double t71226 = (num(o_37248) - 0.05); Value t71227 = add(o_37248, Value(0.05)); f4463(t71224, t71225, t71226, t71227, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ double t71228 = (num(X_37247) - 0.036); double t71229 = (num(X_37247) - 0.036); double t71230 = (num(o_37248) - 0.05); Value t71231 = add(o_37248, Value(0.05)); f4461(Value(t71228), Value(t71229), t71230, t71231, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
}
}
}
}
if (truthy(({ const bool t71232 = f4459(F6_37059, a2_37047, b_37048); !t71232 ? Value(t71232) : get(S37_37060, NM(264), SITE(44364)); }))) {
{
double n3_37249 = 22.0; double w_37250 = (({ double t71233 = G.ER2_3771; (t71233 - G.EL2_3770); }) / n3_37249);
{ double i_37251 = 0.0;
for (; (i_37251 < n3_37249); (i_37251 = (i_37251 + 1.0))) {
for (Walk t71235(listed({Value(0.0), Value(1.0)})); t71235.next();) { Value j_37252 = t71235.now();
(void)({ double t71240 = (num(F6_37059) - 0.06); double t71241 = (num(F6_37059) - 0.06); double t71242 = ({ double t71236 = G.EL2_3770; (t71236 + (i_37251 * w_37250)); }); double t71243 = ({ double t71237 = G.EL2_3770; (t71237 + ((i_37251 + 1.0) * w_37250)); }); double t71244 = ({ double t71238 = (num(get(S37_37060, NM(264), SITE(44365))) - 0.32); (t71238 + (num(j_37252) * 0.14)); }); double t71245 = ({ double t71239 = (num(get(S37_37060, NM(264), SITE(44366))) - 0.18); (t71239 + (num(j_37252) * 0.14)); }); f4461(Value(t71240), Value(t71241), t71242, Value(t71243), t71244, Value(t71245), (truthy(double(i32(num(add(Value(i_37251), j_37252))) & i32(1.0))) ? G.WHITE28_3792 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
}
} }
}
} else {
if (truthy(({ const bool t71246 = f4459(F6_37059, a2_37047, b_37048); !t71246 ? Value(t71246) : get(S37_37060, NM(579), SITE(44367)); }))) {
(void)f4452(L3_37043, F6_37059, out10_37044, cache2_37049, sc_37042, S03_37046);
} else {
if (f4459(F6_37059, a2_37047, b_37048)) {
{
for (Walk t71247(listed({Value((G.EL2_3770 - 0.9)), Value((G.ER2_3771 + 0.9))})); t71247.next();) { Value o_37255 = t71247.now();
(void)({ double t71248 = (num(F6_37059) - 0.3); Value t71249 = add(F6_37059, Value(0.3)); double t71250 = (num(o_37255) - 0.3); Value t71251 = add(o_37255, Value(0.3)); f4463(t71248, t71249, t71250, t71251, 0.0, 7.5, f4458(G.STEEL6_3787, 0.9), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
}
double n3_37253 = 24.0; double w_37254 = ((({ double t71252 = G.ER2_3771; (t71252 - G.EL2_3770); }) + 2.4) / n3_37253);
{ double i_37256 = 0.0;
for (; (i_37256 < n3_37253); (i_37256 = (i_37256 + 1.0))) {
{ double j_37257 = 0.0;
for (; (j_37257 < 3.0); (j_37257 = (j_37257 + 1.0))) {
(void)({ double t71258 = (num(F6_37059) - 0.31); double t71259 = (num(F6_37059) - 0.31); double t71260 = ({ double t71255 = (G.EL2_3770 - 1.2); (t71255 + (i_37256 * w_37254)); }); double t71261 = ({ double t71256 = (G.EL2_3770 - 1.2); (t71256 + ((i_37256 + 1.0) * w_37254)); }); double t71262 = (5.9 + (j_37257 * w_37254)); double t71263 = (5.9 + ((j_37257 + 1.0) * w_37254)); f4461(Value(t71258), Value(t71259), t71260, Value(t71261), t71262, Value(t71263), (truthy(double(i32(({ double t71257 = i_37256; (t71257 + j_37257); })) & i32(1.0))) ? G.WHITE28_3792 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
} }
} }
(void)({ double t71264 = (num(F6_37059) - 0.31); Value t71265 = add(F6_37059, Value(0.31)); double t71266 = (G.EL2_3770 - 1.2); double t71267 = (G.ER2_3771 + 1.2); f4462(Value(t71264), t71265, t71266, Value(t71267), Value(5.9), G.DARK9_3790, MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
{ double i_37258 = 0.0;
for (; (i_37258 < 4.0); (i_37258 = (i_37258 + 1.0))) {
(void)({ const Value t71269 = get(out10_37044, NM(273), SITE(44368)); ({ const Value t71270[] = {made(SHAPE(606), {({ double t71272 = (num(F6_37059) - 0.5); f4457(Value(t71272), Value(({ double t71271 = (G.EL2_3770 + 1.3); (t71271 + (i_37258 * 2.6)); })), Value(5.8), out10_37044, cache2_37049, sc_37042, S03_37046); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t71274 = (num(F6_37059) - 1.0); f4457(Value(t71274), Value(({ double t71273 = (G.EL2_3770 + 1.3); (t71273 + (i_37258 * 2.6)); })), Value(0.05), out10_37044, cache2_37049, sc_37042, S03_37046); })})}; invoke(t71269, NM(2), SITE(44369), t71270, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats2_37062, SITE(44370)))) {
{
Value B13_37259 = ({ const Value t71275[] = {Value(((num(lengthOf(seats2_37062, SITE(44371))) * 6.0) * 24.0))}; construct(global(NM(1792), SITE(44372)), t71275, uint32_t(1)); }); Value f3_37260 = ({ const Value t71276[] = {B13_37259}; construct(global(NM(528), SITE(44373)), t71276, uint32_t(1)); }); Value u_37261 = ({ const Value t71277[] = {B13_37259}; construct(global(NM(1165), SITE(44374)), t71277, uint32_t(1)); });
double n3_37262 = 0.0;
for (Walk t71278(seats2_37062); t71278.next();) { const Value t71279 = listOf(t71278.now()); Value q2_37263 = element(t71279, 0.0); Value kind3_37264 = element(t71279, 1.0); Value die2_37265 = element(t71279, 2.0); Value h4_37266 = element(t71279, 3.0);
for (Walk t71280(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t71280.next();) { const Value t71281 = listOf(t71280.now()); Value x_37267 = element(t71281, 0.0); Value y_37268 = element(t71281, 1.0);
{
double i_37269 = (n3_37262 * 6.0); double j_37270 = ((n3_37262 * 24.0) + 20.0);
(void)({ const Value t71282 = element(q2_37263, 0.0); put(f3_37260, Value(i_37269), t71282); t71282; });
(void)({ const Value t71283 = element(q2_37263, 1.0); put(f3_37260, Value((i_37269 + 1.0)), t71283); t71283; });
(void)({ const Value t71284 = element(q2_37263, 2.0); put(f3_37260, Value((i_37269 + 2.0)), t71284); t71284; });
(void)({ const Value t71285 = x_37267; put(f3_37260, Value((i_37269 + 3.0)), t71285); t71285; });
(void)({ const Value t71286 = y_37268; put(f3_37260, Value((i_37269 + 4.0)), t71286); t71286; });
(void)({ const Value t71287 = kind3_37264; put(u_37261, Value(j_37270), t71287); t71287; });
(void)({ const double t71288 = (num(die2_37265) * 255.0); put(u_37261, Value((j_37270 + 1.0)), Value(t71288)); t71288; });
(void)({ const double t71289 = (num(h4_37266) * 255.0); put(u_37261, Value((j_37270 + 2.0)), Value(t71289)); t71289; });
(void)({ const double t71290 = 255.0; put(u_37261, Value((j_37270 + 3.0)), Value(t71290)); t71290; });
(n3_37262 = (n3_37262 + 1.0));
}
}
}
(void)({ const Value t71294 = ({ const Value t71291 = get(sc_37042, NM(327), SITE(44375)); ({ const Value t71292[] = {TX(2529), ({ const Value t71293[] = {B13_37259}; construct(global(NM(1165), SITE(44376)), t71293, uint32_t(1)); })}; invoke(t71291, NM(1776), SITE(44377), t71292, uint32_t(2)); }); }); set(out10_37044, NM(1480), t71294, SITE(44378)); t71294; });
}
}
return undefined;
}
Value w4438(const Call& c) { (void)c;  return Value(f4438(c[0], c[1], c[2])); }
// function 113331
Value w4442(const Call& c) { Globals& G = *now_; (void)c;     Value f3_37092 = c[0]; 
return Value(({ Value t71399 = element(element(get(f3_37092, NM(236), SITE(44428)), 0.0), 0.0); less(t71399, Value(G.STALL_3586), 0); }));
}
// function 113770
Value w4501(const Call& c) { Globals& G = *now_; (void)c;     Value v_37510 = c[0]; 
return ({ const Value t71975[] = {v_37510, Value(0.12), Value(1.0)}; call(G.clamp4_224, undefined, t71975, uint32_t(3)); });
}
// function 117803
Value w4778(const Call& c) { (void)c;     Value p_39096 = c[0]; Value q2_39097 = c[1]; 
return (({ Value t74463 = get(q2_39097, NM(7), SITE(46246)); less(t74463, get(p_39096, NM(7), SITE(46247)), 1); }) ? q2_39097 : p_39096);
}
// monowheel 122490
Value f4887(Value P15_39676, double front6_39677) { Globals& G = *now_; 
double r_39678 = 98.0; Value d_39679 = ({ const Value t75629[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_39678)), Value(7.5)}; call(G.bx_3900, undefined, t75629, uint32_t(5)); });
Value b_39680 = ({ const Value t75630[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_3899, undefined, t75630, uint32_t(6)); });
if (!truthy(get(get(P15_39676, NM(137), SITE(46739)), NM(569), SITE(46740)))) {
{
Value c2_39681 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t75631 = P15_39676; ({ const Value t75632[] = {TX(2609), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t75631, NM(1847), SITE(46741), t75632, uint32_t(4)); }); });
(void)({ const Value t75633 = P15_39676; ({ const Value t75634[] = {({ const Value t75635[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx_3900, undefined, t75635, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t75633, NM(121), SITE(46742), t75634, uint32_t(2)); }); });
(void)({ const Value t75636 = P15_39676; ({ const Value t75637[] = {({ const Value t75638[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_3899, undefined, t75638, uint32_t(4)); }), c2_39681}; invoke(t75636, NM(121), SITE(46743), t75637, uint32_t(2)); }); });
(void)({ const Value t75639 = P15_39676; ({ const Value t75640[] = {TX(2610), Value(8.0), c2_39681, Value(1.0)}; invoke(t75639, NM(1847), SITE(46744), t75640, uint32_t(4)); }); });
(void)({ const Value t75641 = P15_39676; ({ const Value t75642[] = {({ const Value t75643[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov_3901, undefined, t75643, uint32_t(3)); }), TX(2555)}; invoke(t75641, NM(121), SITE(46745), t75642, uint32_t(2)); }); });
}
}
(void)({ const Value t75644 = P15_39676; ({ const Value t75645[] = {b_39680, TX(1499)}; invoke(t75644, NM(196), SITE(46746), t75645, uint32_t(2)); }); });
(void)({ const Value t75646 = P15_39676; ({ const Value t75647[] = {b_39680, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3908, Value(0.45)}), listed({Value(0.5), G.SH_3908, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.28)})})}; invoke(t75646, NM(251), SITE(46747), t75647, uint32_t(4)); }); });
(void)({ const Value t75648 = P15_39676; ({ const Value t75649[] = {b_39680, Value(0.6), TX(2550), Value(0.7)}; invoke(t75648, NM(198), SITE(46748), t75649, uint32_t(4)); }); });
if (!truthy(get(get(P15_39676, NM(137), SITE(46749)), NM(569), SITE(46750)))) {
{
(void)({ const Value t75650 = P15_39676; ({ const Value t75651[] = {({ const Value t75652[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3901, undefined, t75652, uint32_t(4)); }), TX(2607)}; invoke(t75650, NM(196), SITE(46751), t75651, uint32_t(2)); }); });
if (truthy(front6_39677)) {
(void)({ const Value t75653 = P15_39676; ({ const Value t75654[] = {({ const Value t75655[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov_3901, undefined, t75655, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t75653, NM(196), SITE(46752), t75654, uint32_t(2)); }); });
}
(void)({ const Value t75656 = P15_39676; ({ const Value t75657[] = {({ const Value t75658[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3901, undefined, t75658, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t75656, NM(251), SITE(46753), t75657, uint32_t(4)); }); });
(void)({ const Value t75659 = P15_39676; ({ const Value t75660[] = {({ const Value t75661[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3901, undefined, t75661, uint32_t(4)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t75659, NM(198), SITE(46754), t75660, uint32_t(4)); }); });
}
}
(void)({ const Value t75662 = P15_39676; ({ const Value t75663[] = {d_39679, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t75662, NM(196), SITE(46755), t75663, uint32_t(2)); }); });
(void)({ const Value t75664 = P15_39676; ({ const Value t75665[] = {d_39679, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.3), TX(1628), Value(0.1)}), listed({Value(0.7), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t75664, NM(1846), SITE(46756), t75665, uint32_t(4)); }); });
{ double y_39682 = 8.0;
for (; (y_39682 < 192.0); (void)(y_39682 = (y_39682 + 9.0))) {
(void)({ const Value t75667 = P15_39676; ({ const Value t75668[] = {glue({TX(2611), Value(y_39682), TX(2575), Value((y_39682 + 4.0)), TX(2612), Value(y_39682)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t75667, NM(198), SITE(46757), t75668, uint32_t(4)); }); });
} }
(void)({ const Value t75669 = P15_39676; ({ const Value t75670[] = {d_39679, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.3), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t75669, NM(251), SITE(46758), t75670, uint32_t(4)); }); });
(void)({ const Value t75671 = P15_39676; ({ const Value t75672[] = {d_39679, Value(0.7), TX(1477), Value(0.8)}; invoke(t75671, NM(198), SITE(46759), t75672, uint32_t(4)); }); });
(void)({ const Value t75673 = P15_39676; ({ const Value t75674[] = {({ const Value t75675[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx_3900, undefined, t75675, uint32_t(5)); }), TX(1477)}; invoke(t75673, NM(121), SITE(46760), t75674, uint32_t(2)); }); });
if (truthy(front6_39677)) {
(void)({ const Value t75676 = P15_39676; ({ const Value t75677[] = {TX(202), ({ const Value t75678[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3900, undefined, t75678, uint32_t(5)); })}; invoke(t75676, NM(272), SITE(46761), t75677, uint32_t(2)); }); });
} else {
(void)({ const Value t75679 = P15_39676; ({ const Value t75680[] = {TX(46), ({ const Value t75681[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3900, undefined, t75681, uint32_t(5)); })}; invoke(t75679, NM(272), SITE(46762), t75680, uint32_t(2)); }); });
}
(void)({ const Value t75682 = P15_39676; ({ const Value t75683[] = {TX(1905), ({ const Value t75684[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx_3900, undefined, t75684, uint32_t(5)); })}; invoke(t75682, NM(272), SITE(46763), t75683, uint32_t(2)); }); });
return undefined;
}
// P15 145378
Value w4997(const Call& c) { (void)c;   const Value cx_40578 = c.fn->held_()[0]; const Value k_40577 = c.fn->held_()[1]; const Value cy_40579 = c.fn->held_()[2];  Value X_40593 = c[0]; Value Y_40594 = c[1]; 
return listed({add(cx_40578, Value((num(X_40593) * num(k_40577)))), Value((num(cy_40579) - (num(Y_40594) * num(k_40577))))});
}
// slowed 147041
Value w5041(const Call& c) { Globals& G = *now_; (void)c;     Value g_40793 = c[0]; Value G17_40794 = c[1]; Value t77888 = c[2]; if (t77888.undef()) t77888 = Value(object()); const Value t77889 = t77888; needObject(t77889); Value t77890 = get(t77889, NM(135), SITE(48257)); if (t77890.undef()) t77890 = Value((-1.0)); Value i_40795 = t77890; Value t77891 = get(t77889, NM(60), SITE(48258)); if (t77891.undef()) t77891 = null; Value share8_40796 = t77891; Value t77892 = get(t77889, NM(288), SITE(48259)); if (t77892.undef()) t77892 = Value(0.0); Value wind_40797 = t77892; Value t77893 = get(t77889, NM(1910), SITE(48260)); if (t77893.undef()) t77893 = Value(0.0); Value mm_40798 = t77893; Value t77894 = get(t77889, NM(1911), SITE(48261)); if (t77894.undef()) t77894 = Value(false); Value through_40799 = t77894; 
if (((!truthy(g_40793) || less(lengthOf(g_40793, SITE(48262)), Value(20.0), 0)) || ((((!truthy(through_40799) && !truthy(share8_40796)) && !truthy(wind_40797)) && !truthy(get(G17_40794, NM(1912), SITE(48263)))) && equal(get(G17_40794, NM(672), SITE(48264)), Value(1.0))))) {
return g_40793;
}
Value n3_40800 = lengthOf(g_40793, SITE(48265)); Value V4_40801 = Value(array()); Value A3_40802 = Value(array());
{ double k2_40811 = 0.0;
for (; less(Value(k2_40811), n3_40800, 0); (k2_40811 = (k2_40811 + 1.0))) {
(void)({ const Value t77896 = V4_40801; ({ const Value t77897[] = {Value((({ double t77902 = ({ Value t77899 = element(g_40793, ({ double t77898 = (num(n3_40800) - 1.0); Jmin(t77898, (k2_40811 + 2.0)); })); (num(t77899) - num(element(g_40793, Jmax(0.0, (k2_40811 - 2.0))))); }); (t77902 / ({ double t77901 = ({ double t77900 = (num(n3_40800) - 1.0); Jmin(t77900, (k2_40811 + 2.0)); }); (t77901 - Jmax(0.0, (k2_40811 - 2.0))); })); }) * 10.0))}; invoke(t77896, NM(2), SITE(48266), t77897, uint32_t(1)); }); });
} }
{ double k2_40812 = 0.0;
for (; less(Value(k2_40812), n3_40800, 0); (k2_40812 = (k2_40812 + 1.0))) {
{
double a2_40813 = Jmax(0.0, (k2_40812 - 2.0)); double b_40814 = ({ double t77904 = (num(n3_40800) - 1.0); Jmin(t77904, (k2_40812 + 2.0)); });
(void)({ const Value t77905 = A3_40802; ({ const Value t77906[] = {Value(((({ Value t77907 = element(V4_40801, b_40814); (num(t77907) - num(element(V4_40801, a2_40813))); }) / (b_40814 - a2_40813)) * 10.0))}; invoke(t77905, NM(2), SITE(48267), t77906, uint32_t(1)); }); });
}
} }
double top3_40803 = num(({ const Value t77908 = global(NM(14), SITE(48268)); ({ Arr* t77909 = array(2); t77909->push(Value(5.2)); spread(t77909, ({ const Value t77910 = A3_40802; ({ const Value t77911[] = {Value(0.0), Value(40.0)}; invoke(t77910, NM(226), SITE(48269), t77911, uint32_t(2)); }); })); const Value t77909r = invoke(t77908, NM(303), SITE(48270), t77909->a, uint32_t(t77909->n)); keep(t77909); t77909r; }); })); double go4_40804 = Jmax(0.0, num(({ const Value t77912 = g_40793; ({ const Value t77913[] = {Value(function(w5042, "", 1, {}, 2))}; invoke(t77912, NM(460), SITE(48271), t77913, uint32_t(1)); }); }))); Value out10_40805 = ({ const Value t77914 = g_40793; ({ const Value t77915[] = {Value(0.0), Value((go4_40804 + 1.0))}; invoke(t77914, NM(226), SITE(48272), t77915, uint32_t(2)); }); }); Value end_40806 = element(g_40793, (num(n3_40800) - 1.0));
Value p_40807 = ({ const Value t77916 = element(out10_40805, go4_40804); !t77916.none() ? t77916 : Value(0.0); }); Value v_40808 = ({ const Value t77917 = element(V4_40801, go4_40804); truthy(t77917) ? t77917 : Value(0.0); }); double k_40809 = go4_40804;
Value lay3_40810 = (truthy(get(G17_40794, NM(1912), SITE(48274))) ? ({ const Value t77918 = Value(function(w5043, "", 1, {Value(top3_40803)}, 2)); ({ const Value t77919[] = {Value((({ double t77922 = ({ Value t77920 = get(G17_40794, NM(1912), SITE(48273)); (num(t77920) * G.HOLD_4656); }); (t77922 * num(({ const Value t77921[] = {i_40795}; call(G.bears2_4657, undefined, t77921, uint32_t(1)); }))); }) * 9.81))}; call(t77918, undefined, t77919, uint32_t(1)); }); }) : Value(function(w5045, "", 2, {Value(top3_40803), G17_40794}, 2)));
while ((less(p_40807, end_40806, 0) && less(lengthOf(out10_40805, SITE(48275)), Value(1800.0), 0))) {
{
{ double e_40821 = 0.0;
for (; (e_40821 < 5.0); (e_40821 = (e_40821 + 1.0))) {
{
while ((({ double t77924 = k_40809; (t77924 < (num(n3_40800) - 2.0)); }) && ({ Value t77925 = element(V4_40801, k_40809); less(t77925, v_40808, 0); }))) {
(k_40809 = (k_40809 + 1.0));
}
double a2_40822 = ({ double t77934 = ({ double t77932 = ({ double t77928 = Jmax(num(element(A3_40802, k_40809)), 0.05); Jmin(t77928, num(({ const Value t77926[] = {p_40807, (truthy(share8_40796) ? ({ const Value t77927[] = {v_40808}; call(share8_40796, undefined, t77927, uint32_t(1)); }) : Value(1.0))}; call(lay3_40810, undefined, t77926, uint32_t(2)); }))); }); (t77932 - (0.00035 * ({ double t77931 = ({ Value t77929 = add(v_40808, wind_40797); (num(t77929) * std::fabs(num(add(v_40808, wind_40797)))); }); (t77931 - ({ Value t77930 = v_40808; (num(t77930) * num(v_40808)); })); }))); }); (t77934 - ({ double t77933 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_40798)) - 1.0))) * num(v_40808)); (t77933 * num(v_40808)); })); });
(void)(v_40808 = Value(Jmax(1.0, num(add(v_40808, Value((a2_40822 * 0.02)))))));
(void)(p_40807 = ({ Value t77935 = p_40807; add(t77935, Value((num(v_40808) * 0.02))); }));
}
} }
(void)({ const Value t77936 = out10_40805; ({ const Value t77937[] = {p_40807}; invoke(t77936, NM(2), SITE(48276), t77937, uint32_t(1)); }); });
}
}
return out10_40805;
}
// stepOf 156705
Value w5207(const Call& c) { Globals& G = *now_; (void)c;     Value c2_41455 = c[0]; 
return ({ const Value t79300 = get(c2_41455, NM(467), SITE(49523)); !truthy(t79300) ? t79300 : ({ const Value t79298 = get(({ Value t79297 = G.KITS_94; element(t79297, get(get(c2_41455, NM(467), SITE(49524)), NM(158), SITE(49525))); }), NM(656), SITE(49526)); ({ const Value t79299[] = {Value(function(w5208, "", 1, {c2_41455}, 2))}; invoke(t79298, NM(370), SITE(49527), t79299, uint32_t(1)); }); }); });
}
// function 160491
Value w5420(const Call& c) { (void)c;     Value x_42261 = c[0]; 
return ({ const Value t82146 = regex(TX(3545), ""); ({ const Value t82147[] = {x_42261}; invoke(t82146, NM(225), SITE(52287), t82147, uint32_t(1)); }); });
}
// function 160565
Value w5429(const Call& c) { (void)c;     Value id_42300 = c[0]; 
return id_42300;
}
// function 161914
Value w5560(const Call& c) { (void)c;   const Value s2_42616 = c.fn->held_()[0];  Value p2_42692 = c[0]; 
return ({ const Value t83434 = p2_42692; ({ const Value t83435[] = {Value(0.04), Value(0.0), Value(function(w5561, "", 1, {s2_42616}, 2))}; invoke(t83434, NM(447), SITE(53311), t83435, uint32_t(3)); }); });
}
// still8 163077
Value f5642(Value x_43013, Value V4_43014, Value P15_43015, Value s2_43016) { Globals& G = *now_; 
const Value t84042 = V4_43014; needObject(t84042); Value k_43017 = get(t84042, NM(158), SITE(53711)); Value X_43018 = get(t84042, NM(108), SITE(53712)); Value g_43019 = get(t84042, NM(8), SITE(53713)); Value w_43020 = get(t84042, NM(4), SITE(53714)); Value h4_43021 = get(t84042, NM(197), SITE(53715)); Value B13_43022 = get(V4_43014, NM(113), SITE(53716)); Value p_43023 = ({ const Value t84043[] = {x_43013, k_43017}; construct(G.Pen2_1682, t84043, uint32_t(2)); }); Value R4_43024 = ({ const Value t84044[] = {Value(29.0)}; call(G.rng3_5274, undefined, t84044, uint32_t(1)); }); double top3_43025 = (num(B13_43022) - (G.HIGH6_5267 * num(k_43017))); double y02_43026 = Jmax(0.0, top3_43025);
Value G17_43027 = undefined;
{ double a2_43032 = ((-0.2) * num(k_43017));
for (; less(Value(a2_43032), w_43020, 0); ) {
{
double b_43033 = ((0.11 + (num(call(R4_43024, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_43017)); Value u_43034 = call(R4_43024, undefined, nullptr, uint32_t(0));
(void)({ const Value t84046 = glue({TX(2448), Value(double(i32((88.0 + (num(u_43034) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_43034) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_43034) * 13.0))) | i32(0.0))), TX(21)}); set(x_43013, NM(25), t84046, SITE(53717)); t84046; });
(void)({ const Value t84047 = x_43013; ({ const Value t84048[] = {Value(a2_43032), Value(y02_43026), Value(b_43033), Value((num(B13_43022) - y02_43026))}; invoke(t84047, NM(44), SITE(53718), t84048, uint32_t(4)); }); });
(void)({ const Value t84049 = TX(3997); set(x_43013, NM(25), t84049, SITE(53719)); t84049; });
(void)({ const Value t84050 = x_43013; ({ const Value t84051[] = {Value(({ double t84052 = (a2_43032 + b_43033); (t84052 - Jmax(1.0, (0.008 * num(k_43017)))); })), Value(y02_43026), Value(Jmax(1.0, (0.008 * num(k_43017)))), Value((num(B13_43022) - y02_43026))}; invoke(t84050, NM(44), SITE(53720), t84051, uint32_t(4)); }); });
{ double n3_43035 = 0.0;
for (; (n3_43035 < 3.0); (n3_43035 = (n3_43035 + 1.0))) {
{
double q3_43036 = (y02_43026 + ({ Value t84054 = call(R4_43024, undefined, nullptr, uint32_t(0)); (num(t84054) * (num(B13_43022) - y02_43026)); }));
(void)({ const Value t84055 = TX(3998); set(x_43013, NM(25), t84055, SITE(53721)); t84055; });
(void)({ const Value t84056 = x_43013; invoke(t84056, NM(174), SITE(53722), nullptr, uint32_t(0)); });
(void)({ const Value t84057 = x_43013; ({ const Value t84058[] = {Value(({ double t84059 = a2_43032; (t84059 + (b_43033 * (0.3 + (0.4 * num(call(R4_43024, undefined, nullptr, uint32_t(0))))))); })), Value(q3_43036), Value((0.012 * num(k_43017))), Value((0.02 * num(k_43017))), Value(0.0), Value(0.0), G.TAU72_5258}; invoke(t84057, NM(175), SITE(53723), t84058, uint32_t(7)); }); });
(void)({ const Value t84060 = x_43013; invoke(t84060, NM(176), SITE(53724), nullptr, uint32_t(0)); });
}
} }
(void)(a2_43032 = (a2_43032 + b_43033));
}
} }
(void)(G17_43027 = ({ const Value t84061 = x_43013; ({ const Value t84062[] = {Value(0.0), Value(y02_43026), Value(0.0), B13_43022}; invoke(t84061, NM(280), SITE(53725), t84062, uint32_t(4)); }); }));
(void)({ const Value t84063 = G17_43027; ({ const Value t84064[] = {Value(0.0), TX(3999)}; invoke(t84063, NM(43), SITE(53726), t84064, uint32_t(2)); }); });
(void)({ const Value t84065 = G17_43027; ({ const Value t84066[] = {Value(0.4), TX(4000)}; invoke(t84065, NM(43), SITE(53727), t84066, uint32_t(2)); }); });
(void)({ const Value t84067 = G17_43027; ({ const Value t84068[] = {Value(1.0), TX(4001)}; invoke(t84067, NM(43), SITE(53728), t84068, uint32_t(2)); }); });
(void)({ const Value t84069 = G17_43027; set(x_43013, NM(25), t84069, SITE(53729)); t84069; });
(void)({ const Value t84070 = x_43013; ({ const Value t84071[] = {Value(0.0), Value(y02_43026), w_43020, Value((num(B13_43022) - y02_43026))}; invoke(t84070, NM(44), SITE(53730), t84071, uint32_t(4)); }); });
(void)({ const Value t84072 = p_43023; ({ const Value t84073[] = {Value(0.0), B13_43022, Value(function(w5643, "", 1, {w_43020, k_43017}, 2))}; invoke(t84072, NM(53), SITE(53731), t84073, uint32_t(3)); }); });
if ((top3_43025 > 0.0)) {
{
(void)({ const Value t84074 = TX(4002); set(x_43013, NM(25), t84074, SITE(53732)); t84074; });
(void)({ const Value t84075 = x_43013; ({ const Value t84076[] = {Value(0.0), Value(0.0), w_43020, Value(top3_43025)}; invoke(t84075, NM(44), SITE(53733), t84076, uint32_t(4)); }); });
(void)({ const Value t84077 = p_43023; ({ const Value t84078[] = {Value(0.0), Value(top3_43025), Value(function(w5644, "", 1, {w_43020, k_43017, Value(top3_43025), X_43018, P15_43015}, 2))}; invoke(t84077, NM(53), SITE(53734), t84078, uint32_t(3)); }); });
if ((top3_43025 > (0.55 * num(k_43017)))) {
(void)({ const Value t84079 = p_43023; ({ const Value t84080[] = {({ const Value t84081[] = {Value((num(get(P15_43015, NM(154), SITE(53735))) - 1.9))}; call(X_43018, undefined, t84081, uint32_t(1)); }), Value((top3_43025 - (0.15 * num(k_43017)))), Value(function(w5645, "", 1, {}, 2))}; invoke(t84079, NM(53), SITE(53736), t84080, uint32_t(3)); }); });
}
}
}
(void)({ const Value t84082 = p_43023; ({ const Value t84083[] = {Value(0.0), Value(top3_43025), Value(function(w5646, "", 1, {w_43020, k_43017, X_43018, P15_43015}, 2))}; invoke(t84082, NM(53), SITE(53737), t84083, uint32_t(3)); }); });
(void)({ const Value t84084 = p_43023; ({ const Value t84085[] = {Value(0.0), Value((num(g_43019) - (G.BEAM2_5272 * num(k_43017)))), Value(function(w5647, "", 1, {w_43020, k_43017, X_43018, P15_43015}, 2))}; invoke(t84084, NM(53), SITE(53738), t84085, uint32_t(3)); }); });
(void)(G17_43027 = ({ const Value t84086 = x_43013; ({ const Value t84087[] = {Value(0.0), B13_43022, Value(0.0), g_43019}; invoke(t84086, NM(280), SITE(53739), t84087, uint32_t(4)); }); }));
(void)({ const Value t84088 = G17_43027; ({ const Value t84089[] = {Value(0.0), TX(4003)}; invoke(t84088, NM(43), SITE(53740), t84089, uint32_t(2)); }); });
(void)({ const Value t84090 = G17_43027; ({ const Value t84091[] = {Value(1.0), TX(4004)}; invoke(t84090, NM(43), SITE(53741), t84091, uint32_t(2)); }); });
(void)({ const Value t84092 = G17_43027; set(x_43013, NM(25), t84092, SITE(53742)); t84092; });
(void)({ const Value t84093 = x_43013; ({ const Value t84094[] = {Value(0.0), B13_43022, w_43020, Value((num(g_43019) - num(B13_43022)))}; invoke(t84093, NM(44), SITE(53743), t84094, uint32_t(4)); }); });
{ double r_43049 = 0.0;
for (; (r_43049 < 4.0); (r_43049 = (r_43049 + 1.0))) {
{ double a2_43050 = 0.0;
for (; less(Value(a2_43050), w_43020, 0); (void)(a2_43050 = ({ double t84096 = a2_43050; (t84096 + (0.16 * num(k_43017))); }))) {
{
(void)({ const Value t84098 = glue({TX(89), (less(call(R4_43024, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4005) : TX(4006)), TX(1), Value((0.08 + (num(call(R4_43024, undefined, nullptr, uint32_t(0))) * 0.12))), TX(21)}); set(x_43013, NM(25), t84098, SITE(53744)); t84098; });
(void)({ const Value t84099 = x_43013; ({ const Value t84100[] = {Value((({ double t84101 = a2_43050; (t84101 + (truthy(double(i32(r_43049) & i32(1.0))) ? (0.08 * num(k_43017)) : 0.0)); }) + 0.5)), add(add(B13_43022, Value((({ double t84102 = r_43049; (t84102 * (num(g_43019) - num(B13_43022))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_43017)) - 1.0)), Value((((num(g_43019) - num(B13_43022)) / 4.0) - 1.0))}; invoke(t84099, NM(44), SITE(53745), t84100, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t84103 = TX(4007); set(x_43013, NM(25), t84103, SITE(53746)); t84103; });
for (Walk t84104(listed({listed({add(get(P15_43015, NM(154), SITE(53747)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P15_43015, NM(154), SITE(53748))) - 0.9)), Value(0.18)})})); t84104.next();) { const Value t84105 = listOf(t84104.now()); Value a2_43051 = element(t84105, 0.0); Value r_43052 = element(t84105, 1.0);
{
(void)({ const Value t84106 = x_43013; invoke(t84106, NM(174), SITE(53749), nullptr, uint32_t(0)); });
(void)({ const Value t84107 = x_43013; ({ const Value t84108[] = {({ const Value t84109[] = {a2_43051}; call(X_43018, undefined, t84109, uint32_t(1)); }), Value((num(g_43019) - (0.17 * num(k_43017)))), Value((num(r_43052) * num(k_43017))), Value((0.05 * num(k_43017))), Value(0.0), Value(0.0), G.TAU72_5258}; invoke(t84107, NM(175), SITE(53750), t84108, uint32_t(7)); }); });
(void)({ const Value t84110 = x_43013; invoke(t84110, NM(176), SITE(53751), nullptr, uint32_t(0)); });
}
}
(void)(G17_43027 = ({ const Value t84111 = x_43013; ({ const Value t84112[] = {Value(0.0), g_43019, Value(0.0), h4_43021}; invoke(t84111, NM(280), SITE(53752), t84112, uint32_t(4)); }); }));
(void)({ const Value t84113 = G17_43027; ({ const Value t84114[] = {Value(0.0), TX(4008)}; invoke(t84113, NM(43), SITE(53753), t84114, uint32_t(2)); }); });
(void)({ const Value t84115 = G17_43027; ({ const Value t84116[] = {Value(1.0), TX(4009)}; invoke(t84115, NM(43), SITE(53754), t84116, uint32_t(2)); }); });
(void)({ const Value t84117 = G17_43027; set(x_43013, NM(25), t84117, SITE(53755)); t84117; });
(void)({ const Value t84118 = x_43013; ({ const Value t84119[] = {Value(0.0), g_43019, w_43020, Value((num(h4_43021) - num(g_43019)))}; invoke(t84118, NM(44), SITE(53756), t84119, uint32_t(4)); }); });
{ double n3_43053 = double(i32(((num(w_43020) * (num(h4_43021) - num(g_43019))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t84121 = n3_43053; n3_43053 = (t84121 - 1.0); t84121; })); ) {
{
(void)({ const Value t84123 = ({ Value t84122 = listed({TX(3904), TX(3905), TX(3906)}); element(t84122, Jmod(n3_43053, 3.0)); }); set(x_43013, NM(25), t84123, SITE(53757)); t84123; });
double r_43054 = (0.6 + (num(call(R4_43024, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t84124 = x_43013; ({ const Value t84125[] = {Value((num(call(R4_43024, undefined, nullptr, uint32_t(0))) * num(w_43020))), ({ Value t84127 = add(g_43019, Value((0.12 * num(k_43017)))); add(t84127, Value(({ Value t84126 = call(R4_43024, undefined, nullptr, uint32_t(0)); (num(t84126) * (num(h4_43021) - num(g_43019))); }))); }), Value((r_43054 * 1.7)), Value(r_43054)}; invoke(t84124, NM(44), SITE(53758), t84125, uint32_t(4)); }); });
}
} }
{ double a2_43055 = 0.0;
for (; less(Value(a2_43055), w_43020, 0); (void)(a2_43055 = ({ double t84128 = a2_43055; (t84128 + (0.085 * num(k_43017))); }))) {
{
Value u_43056 = call(R4_43024, undefined, nullptr, uint32_t(0));
(void)({ const Value t84130 = glue({TX(2448), Value(double(i32((104.0 + (num(u_43056) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_43056) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_43056) * 14.0))) | i32(0.0))), TX(21)}); set(x_43013, NM(25), t84130, SITE(53759)); t84130; });
(void)({ const Value t84131 = x_43013; ({ const Value t84132[] = {Value((a2_43055 + 0.5)), g_43019, Value(((0.085 * num(k_43017)) - 1.0)), Value((0.11 * num(k_43017)))}; invoke(t84131, NM(44), SITE(53760), t84132, uint32_t(4)); }); });
}
} }
(void)({ const Value t84133 = TX(4010); set(x_43013, NM(25), t84133, SITE(53761)); t84133; });
(void)({ const Value t84134 = x_43013; ({ const Value t84135[] = {Value(0.0), g_43019, w_43020, Value(1.0)}; invoke(t84134, NM(44), SITE(53762), t84135, uint32_t(4)); }); });

(void)({ Value t84136 = add(get(P15_43015, NM(152), SITE(53763)), Value(1.0)); f5648(t84136, 0.36, Value(function(w5650, "", 1, {}, 2)), 0.2, MISSING, p_43023, X_43018, g_43019, k_43017); });
(void)({ double t84137 = (num(get(P15_43015, NM(198), SITE(53764))) - 1.1); f5648(Value(t84137), 0.4, Value(function(w5652, "", 1, {}, 2)), 0.2, 1.2, p_43023, X_43018, g_43019, k_43017); });
(void)({ const Value t84138[] = {p_43023, V4_43014, P15_43015, s2_43016}; call(G.burrow_5297, undefined, t84138, uint32_t(4)); });

(void)f5654(TX(3985), Value(function(w5655, "", 1, {}, 2)), p_43023, X_43018, B13_43022, k_43017, P15_43015);
(void)f5654(TX(3986), Value(function(w5656, "", 1, {}, 2)), p_43023, X_43018, B13_43022, k_43017, P15_43015);
(void)f5654(TX(3987), Value(function(w5658, "", 1, {s2_43016}, 2)), p_43023, X_43018, B13_43022, k_43017, P15_43015);
(void)f5654(TX(3988), Value(function(w5659, "", 1, {}, 2)), p_43023, X_43018, B13_43022, k_43017, P15_43015);
(void)f5654(TX(3989), Value(function(w5661, "", 1, {s2_43016}, 2)), p_43023, X_43018, B13_43022, k_43017, P15_43015);
(void)f5654(TX(661), Value(function(w5662, "", 1, {}, 2)), p_43023, X_43018, B13_43022, k_43017, P15_43015);
(void)f5654(TX(3984), Value(function(w5664, "", 1, {}, 2)), p_43023, X_43018, B13_43022, k_43017, P15_43015);
(void)f5654(TX(3994), Value(function(w5667, "", 1, {}, 2)), p_43023, X_43018, B13_43022, k_43017, P15_43015);
Value q2_43031 = f5653(TX(3990), P15_43015);
(void)({ const Value t84139 = p_43023; ({ const Value t84140[] = {({ const Value t84141[] = {add(get(q2_43031, NM(7), SITE(53765)), Value(0.21))}; call(X_43018, undefined, t84141, uint32_t(1)); }), B13_43022, Value(function(w5670, "", 1, {}, 2))}; invoke(t84139, NM(53), SITE(53766), t84140, uint32_t(3)); }); });
(void)f5654(TX(3992), Value(function(w5671, "", 1, {s2_43016}, 2)), p_43023, X_43018, B13_43022, k_43017, P15_43015);
(void)f5654(TX(3993), Value(function(w5672, "", 1, {s2_43016}, 2)), p_43023, X_43018, B13_43022, k_43017, P15_43015);
(void)f5654(TX(3996), Value(function(w5673, "", 1, {}, 2)), p_43023, X_43018, B13_43022, k_43017, P15_43015);
(void)f5654(TX(3995), Value(function(w5674, "", 1, {s2_43016}, 2)), p_43023, X_43018, B13_43022, k_43017, P15_43015);
if (truthy(({ const Value t84142 = get(s2_43016, NM(291), SITE(53767)); !truthy(t84142) ? t84142 : f5653(TX(3992), P15_43015); }))) {
(void)({ const Value t84143 = p_43023; ({ const Value t84144[] = {({ const Value t84145[] = {add(get(f5653(TX(3992), P15_43015), NM(7), SITE(53768)), Value(1.06))}; call(X_43018, undefined, t84145, uint32_t(1)); }), Value((num(B13_43022) - (0.03 * num(k_43017)))), Value(function(w5675, "", 1, {}, 2))}; invoke(t84143, NM(53), SITE(53769), t84144, uint32_t(3)); }); });
}
if (!truthy(get(P15_43015, NM(675), SITE(53770)))) {
(void)({ const Value t84146[] = {p_43023, V4_43014, P15_43015, s2_43016}; call(G.parked_5298, undefined, t84146, uint32_t(4)); });
}
(void)({ const Value t84147[] = {p_43023, V4_43014, P15_43015, s2_43016}; call(G.cups_5296, undefined, t84147, uint32_t(4)); });
return undefined;
}
Value w5642(const Call& c) { (void)c;  return Value(f5642(c[0], c[1], c[2], c[3])); }
// function 163278
Value w5669(const Call& c) { (void)c;     Value p3_43113 = c[0]; 
(void)({ const Value t84363 = p3_43113; ({ const Value t84364[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4088), Value(1.0), Value(0.008)}; invoke(t84363, NM(152), SITE(53873), t84364, uint32_t(7)); }); });
(void)({ const Value t84365 = p3_43113; ({ const Value t84366[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1676), Value(1.0), Value(0.008)}; invoke(t84365, NM(152), SITE(53874), t84366, uint32_t(7)); }); });
(void)({ const Value t84367 = p3_43113; ({ const Value t84368[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4087)}; invoke(t84367, NM(152), SITE(53875), t84368, uint32_t(5)); }); });
return undefined;
}
// function 164236
Value w5751(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43408 = c[0]; 
return ({ const Value t85224[] = {p3_43408, made(SHAPE(915), {TX(4116)})}; call(G.mug_1718, undefined, t85224, uint32_t(2)); });
}
// function 164923
Value w5793(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_43462 = c.fn->held_()[0];  Value p2_43530 = c[0]; 
if (truthy(({ const Value t85679[] = {H6_43462, TX(1864)}; call(G.has8_5365, undefined, t85679, uint32_t(2)); }))) {
{
(void)({ const Value t85680[] = {p2_43530}; call(G.bench_1714, undefined, t85680, uint32_t(1)); });
if (!truthy(({ const Value t85681[] = {H6_43462, TX(4232)}; call(G.has8_5365, undefined, t85681, uint32_t(2)); }))) {
(void)({ const Value t85682[] = {p2_43530}; call(G.under11_5370, undefined, t85682, uint32_t(1)); });
}
}
} else {
(void)({ const Value t85683[] = {p2_43530}; call(G.trestle_5369, undefined, t85683, uint32_t(1)); });
}
return undefined;
}
// shedBlown 166062
Value w5871(const Call& c) { Globals& G = *now_; (void)c;     const Value t86279 = c[0]; needObject(t86279); Value P15_43725 = get(t86279, NM(663), SITE(54855)); 
Value X_43726 = add(get(P15_43725, NM(154), SITE(54856)), Value(0.05)); Value r_43727 = ({ const Value t86280[] = {TX(2821), add(X_43726, Value(1.15))}; construct(G.Way2_5242, t86280, uint32_t(2)); }); Value y_43728 = ({ const Value t86281[] = {TX(2925), Value((num(X_43726) - 2.3))}; construct(G.Way2_5242, t86281, uint32_t(2)); });
(void)({ const Value t86292 = ({ const Value t86290 = ({ const Value t86288 = ({ const Value t86286 = ({ const Value t86284 = ({ const Value t86282 = r_43727; ({ const Value t86283[] = {Value((-1.0))}; invoke(t86282, NM(674), SITE(54857), t86283, uint32_t(1)); }); }); ({ const Value t86285[] = {TX(807), Value(3.0)}; invoke(t86284, NM(949), SITE(54858), t86285, uint32_t(2)); }); }); ({ const Value t86287[] = {TX(3977), Value(1.3), made(SHAPE(921), {made(SHAPE(922), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86286, NM(949), SITE(54859), t86287, uint32_t(3)); }); }); ({ const Value t86289[] = {TX(976), Value(9.0)}; invoke(t86288, NM(949), SITE(54860), t86289, uint32_t(2)); }); }); ({ const Value t86291[] = {TX(837), Value(40.0)}; invoke(t86290, NM(949), SITE(54861), t86291, uint32_t(2)); }); }); invoke(t86292, NM(75), SITE(54862), nullptr, uint32_t(0)); });
(void)({ const Value t86303 = ({ const Value t86301 = ({ const Value t86299 = ({ const Value t86297 = ({ const Value t86295 = ({ const Value t86293 = y_43728; ({ const Value t86294[] = {Value((num(X_43726) - 1.2)), Value(0.9)}; invoke(t86293, NM(945), SITE(54863), t86294, uint32_t(2)); }); }); ({ const Value t86296[] = {Value(1.0)}; invoke(t86295, NM(674), SITE(54864), t86296, uint32_t(1)); }); }); ({ const Value t86298[] = {TX(65), Value(4.0)}; invoke(t86297, NM(949), SITE(54865), t86298, uint32_t(2)); }); }); ({ const Value t86300[] = {TX(833), Value(1.4)}; invoke(t86299, NM(949), SITE(54866), t86300, uint32_t(2)); }); }); ({ const Value t86302[] = {TX(4405), Value(40.0)}; invoke(t86301, NM(949), SITE(54867), t86302, uint32_t(2)); }); }); invoke(t86303, NM(75), SITE(54868), nullptr, uint32_t(0)); });
return made(SHAPE(923), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w5872, "view", 1, {X_43726}, 2)), listed({listed({Value(0.3), TX(2821), TX(4411)}), listed({Value(7.7), TX(2821), TX(4408)})}), listed({listed({Value(3.02), TX(667), Value(5.0)}), listed({Value(10.9), TX(1042)})}), Value(function(w5873, "at", 1, {r_43727, y_43728, X_43726}, 0))});
}
// function 166409
Value w5966(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44011 = c.fn->held_()[0]; const Value t_44020 = c.fn->held_()[1];  Value p_44030 = c[0]; 
return ({ const Value t86788[] = {p_44030, Value((num(get(P15_44011, NM(12), SITE(55230))) - 0.3)), add(get(P15_44011, NM(315), SITE(55231)), Value(0.3)), t_44020}; call(G.ridge2_1764, undefined, t86788, uint32_t(4)); });
}
// function 166789
Value w6042(const Call& c) { Globals& G = *now_; (void)c;   const double from3_44329 = num(c.fn->held_()[0]);  Value n4_44334 = c[0]; 
return listed({Value(((from3_44329 + 0.02) + (num(n4_44334) * G.NUT2_5462))), (less(n4_44334, Value(4.0), 0) ? TX(4540) : TX(4539))});
}
// function 169452
Value w6171(const Call& c) { (void)c;     Value q2_44845 = c[0]; 
return element(q2_44845, 1.0);
}
// fx 169755
Value w6213(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45010 = c.fn->held_()[0]; const Value e_45004 = c.fn->held_()[1];  Value x_45013 = c[0]; Value V4_45014 = c[1]; 
{ double n3_45015 = 0.0;
for (; (n3_45015 < 8.0); (n3_45015 = (n3_45015 + 1.0))) {
{
Value f3_45016 = f60(t_45010, 0.9, n3_45015, Value(8.0), undefined);
(void)({ const Value t88598[] = {x_45013, Value(({ Value t88602 = ({ const Value t88599 = V4_45014; ({ const Value t88600[] = {get(e_45004, NM(7), SITE(56438))}; invoke(t88599, NM(108), SITE(56439), t88600, uint32_t(1)); }); }); (num(t88602) - ({ double t88601 = (num(f3_45016) * 0.9); (t88601 * num(get(V4_45014, NM(158), SITE(56440)))); })); })), Value(({ Value t88605 = get(V4_45014, NM(8), SITE(56441)); (num(t88605) - ({ Value t88604 = ({ Value t88603 = get(e_45004, NM(8), SITE(56442)); add(t88603, Value((num(f3_45016) * 0.35))); }); (num(t88604) * num(get(V4_45014, NM(158), SITE(56443)))); })); })), Value(({ double t88606 = (0.05 + (num(f3_45016) * 0.2)); (t88606 * num(get(V4_45014, NM(158), SITE(56444)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_45016))))}; call(G.puff2_5573, undefined, t88598, uint32_t(6)); });
}
} }
return undefined;
}
// function 175581
Value w6280(const Call& c) { (void)c;     Value p2_45329 = c[0]; 
return ({ const Value t89223 = p2_45329; ({ const Value t89224[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t89225 = p2_45329; ({ const Value t89226[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4764)}), listed({Value(0.45), TX(4765)}), listed({Value(1.0), TX(4766)})}; invoke(t89225, NM(251), SITE(56922), t89226, uint32_t(7)); }); })}; invoke(t89223, NM(152), SITE(56923), t89224, uint32_t(5)); }); });
}
// getElementById 11
Value w6393(const Call& c) { (void)c;      
return null;
}
// function 1010
Value w6534(const Call& c) { (void)c;   const Value b_46132 = c.fn->held_()[0]; const Value X_46126 = c.fn->held_()[1]; const Value Y_46139 = c.fn->held_()[2]; const Value ys2_46145 = c.fn->held_()[3];  Value r_46149 = c[0]; Value i_46150 = c[1]; 
return (truthy(i_46150) ? ({ const Value t92389 = b_46132; ({ const Value t92390[] = {({ const Value t92391[] = {r_46149}; call(X_46126, undefined, t92391, uint32_t(1)); }), ({ const Value t92392[] = {element(ys2_46145, i_46150)}; call(Y_46139, undefined, t92392, uint32_t(1)); })}; invoke(t92389, NM(180), SITE(60277), t92390, uint32_t(2)); }); }) : ({ const Value t92393 = b_46132; ({ const Value t92394[] = {({ const Value t92395[] = {r_46149}; call(X_46126, undefined, t92395, uint32_t(1)); }), ({ const Value t92396[] = {element(ys2_46145, i_46150)}; call(Y_46139, undefined, t92396, uint32_t(1)); })}; invoke(t92393, NM(181), SITE(60278), t92394, uint32_t(2)); }); }));
}
// function 1862
Value w6609(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_46627 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value clamp54_46199 = c.fn->held_()[2]; const Value N8_46632 = c.fn->held_()[3]; const Value hub2_46633 = c.fn->held_()[4];  Value f3_46634 = c[0]; Value i_46635 = c[1]; 
const Value t93574 = listOf(element(get(self, NM(1182), SITE(60985)), i_46635)); Value X_46636 = element(t93574, 0.0); Value y_46637 = element(t93574, 1.0);
(void)({ const Value t93575 = p_46627; ({ const Value t93576[] = {X_46636, add(y_46637, Value(8.0)), ({ const Value t93577[] = {Value(((-56.0) + (112.0 * num(({ const Value t93578[] = {f3_46634, Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t93578, uint32_t(3)); })))))}; call(clk2_46197, undefined, t93577, uint32_t(1)); }), TX(990), Value(18.0), Value(2.0), N8_46632, Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t93575, NM(579), SITE(60986), t93576, uint32_t(9)); }); });
(void)({ const Value t93579 = p_46627; ({ const Value t93580[] = {X_46636, add(y_46637, Value(8.0)), Value(3.6), hub2_46633}; invoke(t93579, NM(246), SITE(60987), t93580, uint32_t(4)); }); });
return undefined;
}
// function 2646
Value w6674(const Call& c) { (void)c;   const Value p_47107 = c.fn->held_()[0];  const Value t94784 = listOf(c[0]); Value c2_47120 = element(t94784, 0.0); Value on13_47121 = element(t94784, 1.0); Value i_47122 = c[1]; 
Value X_47123 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_47122); Value y_47124 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_47122);
(void)({ const Value t94785 = p_47107; ({ const Value t94786[] = {X_47123, y_47124, Value(4.0), (truthy(on13_47121) ? c2_47120 : TX(5703))}; invoke(t94785, NM(246), SITE(61692), t94786, uint32_t(4)); }); });
(void)({ const Value t94787 = p_47107; ({ const Value t94788[] = {X_47123, y_47124, Value(4.0), Value(0.7), TX(5611)}; invoke(t94787, NM(47), SITE(61693), t94788, uint32_t(5)); }); });
return undefined;
}
// back 2731
Value w6682(const Call& c) { (void)c; Value self = c.self;  const Value clk2_46197 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1];  Value p_47168 = c[0]; Value S37_47169 = c[1]; Value D10_47170 = c[2]; 
Value Y_47171 = TX(5712); Value st4_47172 = made(SHAPE(1126), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t94887 = p_47168; ({ const Value t94888[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5225), TX(5713), Value(1.4)}; invoke(t94887, NM(107), SITE(61756), t94888, uint32_t(8)); }); });
(void)({ const Value t94889 = p_47168; ({ const Value t94890[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t94891 = p_47168; ({ const Value t94892[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5714), TX(5715), TX(5716)}; invoke(t94891, NM(1092), SITE(61757), t94892, uint32_t(7)); }); }), TX(5230), Value(1.6)}; invoke(t94889, NM(107), SITE(61758), t94890, uint32_t(8)); }); });
(void)({ const Value t94893 = p_47168; ({ const Value t94894[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t94895 = p_47168; ({ const Value t94896[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5714), TX(5715), TX(5716)}; invoke(t94895, NM(1092), SITE(61759), t94896, uint32_t(7)); }); }), TX(5230), Value(1.6)}; invoke(t94893, NM(107), SITE(61760), t94894, uint32_t(8)); }); });
for (Walk t94897(listed({Value((-1.0)), Value(1.0)})); t94897.next();) { Value k_47176 = t94897.now();
{
(void)({ const Value t94898 = p_47168; ({ const Value t94899[] = {Value((num(k_47176) * 74.0)), Value(8.0), Value(53.0), TX(5679)}; invoke(t94898, NM(246), SITE(61761), t94899, uint32_t(4)); }); });
(void)({ const Value t94900 = p_47168; ({ const Value t94901[] = {Value((num(k_47176) * 74.0)), Value(8.0), Value(51.4), TX(5717), TX(5718)}; invoke(t94900, NM(712), SITE(61762), t94901, uint32_t(5)); }); });
(void)({ const Value t94902 = p_47168; ({ const Value t94903[] = {Value((num(k_47176) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5719)}; invoke(t94902, NM(47), SITE(61763), t94903, uint32_t(5)); }); });
(void)({ const Value t94904 = p_47168; ({ const Value t94905[] = {Value((num(k_47176) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_47171}; invoke(t94904, NM(47), SITE(61764), t94905, uint32_t(5)); }); });
(void)({ const Value t94906 = p_47168; ({ const Value t94907[] = {Value((num(k_47176) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_47171}; invoke(t94906, NM(47), SITE(61765), t94907, uint32_t(5)); }); });
}
}
for (Walk t94908(listed({Value((-1.0)), Value(1.0)})); t94908.next();) { Value k_47177 = t94908.now();
{
(void)({ const Value t94909 = p_47168; ({ const Value t94910[] = {Y_47171, Value(0.8), Value(((num(k_47177) * 74.0) - 27.0)), Value(8.0), Value(((num(k_47177) * 74.0) + 27.0)), Value(8.0)}; invoke(t94909, NM(48), SITE(61766), t94910, uint32_t(6)); }); });
(void)({ const Value t94911 = p_47168; ({ const Value t94912[] = {Y_47171, Value(0.8), Value((num(k_47177) * 74.0)), Value((-19.0)), Value((num(k_47177) * 74.0)), Value(35.0)}; invoke(t94911, NM(48), SITE(61767), t94912, uint32_t(6)); }); });
}
}

{ double i_47186 = 0.0;
for (; (i_47186 <= 36.0); (i_47186 = (i_47186 + 1.0))) {
(void)({ double t94915 = (90.0 + ((270.0 * i_47186) / 36.0)); bool t94916 = ({ double t94914 = (i_47186 * 250.0); less(Value(t94914), get(S37_47169, NM(1126), SITE(61768)), 3); }); f6683(74.0, t94915, Value(t94916), (Jmod(i_47186, 12.0) == 0.0), clk2_46197, p_47168, Y_47171); });
} }
{ double i_47187 = 0.0;
for (; (i_47187 <= 9.0); (i_47187 = (i_47187 + 1.0))) {
{
Value g_47188 = ({ const Value t94918[] = {Value((90.0 + (i_47187 * 30.0)))}; call(clk2_46197, undefined, t94918, uint32_t(1)); });
(void)({ const Value t94919 = p_47168; ({ const Value t94920[] = {Value((i_47187 * 10.0)), Value((74.0 + (std::cos(num(g_47188)) * 35.4))), Value((8.0 + (std::sin(num(g_47188)) * 35.4))), Value((truthy(Jmod(i_47187, 3.0)) ? 7.0 : 8.6)), (({ double t94921 = (i_47187 * 1000.0); less(Value(t94921), get(S37_47169, NM(1126), SITE(61769)), 3); }) ? TX(5480) : Y_47171), ({ Obj* t94922 = object(2); copyInto(t94922, st4_47172); t94922->put(NM(2510), Value(15.0)); Value{t94922}; })}; invoke(t94919, NM(2557), SITE(61770), t94920, uint32_t(6)); }); });
}
} }
(void)({ const Value t94923 = p_47168; ({ const Value t94924[] = {TX(5720), Value(74.0), Value((-5.0)), Value(5.0), Y_47171, made(SHAPE(1156), {Value(34.0)})}; invoke(t94923, NM(103), SITE(61771), t94924, uint32_t(6)); }); });
Value top3_47174 = f6550(Value(240.0), U2_46208); double n3_47175 = (num(top3_47174) / 5.0);
{ double i_47189 = 0.0;
for (; (i_47189 <= n3_47175); (i_47189 = (i_47189 + 1.0))) {
(void)({ double t94926 = ((-90.0) + ((270.0 * i_47189) / n3_47175)); f6683((-74.0), t94926, Value(0.0), ((Jmod(i_47189, (n3_47175 / 3.0)) < 0.01) || (Jmod((i_47189 * 5.0), 40.0) == 0.0)), clk2_46197, p_47168, Y_47171); });
} }
{ double i_47190 = 0.0;
for (; ({ double t94928 = i_47190; (t94928 <= (num(top3_47174) / 40.0)); }); (i_47190 = (i_47190 + 1.0))) {
{
Value g_47191 = ({ const Value t94929[] = {Value(((-90.0) + (((270.0 * i_47190) * 40.0) / num(top3_47174))))}; call(clk2_46197, undefined, t94929, uint32_t(1)); });
(void)({ const Value t94930 = p_47168; ({ const Value t94931[] = {Value((i_47190 * 40.0)), Value(((-74.0) + (std::cos(num(g_47191)) * 34.6))), Value((8.0 + (std::sin(num(g_47191)) * 34.6))), Value(8.0), Y_47171, ({ Obj* t94932 = object(2); copyInto(t94932, st4_47172); t94932->put(NM(2510), Value(18.0)); Value{t94932}; })}; invoke(t94930, NM(2557), SITE(61772), t94931, uint32_t(6)); }); });
}
} }
(void)({ const Value t94933 = p_47168; ({ const Value t94934[] = {get(U2_46208, NM(140), SITE(61773)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_47171, made(SHAPE(1156), {Value(26.0)})}; invoke(t94933, NM(103), SITE(61774), t94934, uint32_t(6)); }); });
(void)({ const Value t94935 = get(self, NM(1182), SITE(61775)); ({ const Value t94936[] = {Value(function(w6684, "", 2, {p_47168, clk2_46197, Y_47171}, 2))}; invoke(t94935, NM(21), SITE(61776), t94936, uint32_t(1)); }); });
return undefined;
}
// max 2908
Value w6698(const Call& c) { (void)c;     Value r_47288 = c[0]; 
return Value((std::ceil(((num(r_47288) * 1.1) / 1000.0)) * 1000.0));
}
// back 5604
Value w6908(const Call& c) { Globals& G = *now_; (void)c;     Value p_48510 = c[0]; Value S37_48511 = c[1]; Value D10_48512 = c[2]; 
(void)({ const Value t98210 = p_48510; ({ const Value t98211[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t98212 = p_48510; ({ const Value t98213[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6150), TX(6151), TX(6152)}; invoke(t98212, NM(1092), SITE(63822), t98213, uint32_t(7)); }); }), TX(6153), Value(1.2)}; invoke(t98210, NM(107), SITE(63823), t98211, uint32_t(8)); }); });
(void)({ const Value t98214 = p_48510; ({ const Value t98215[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6154)}; invoke(t98214, NM(229), SITE(63824), t98215, uint32_t(5)); }); });
(void)({ const Value t98216 = p_48510; ({ const Value t98217[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6154)}; invoke(t98216, NM(229), SITE(63825), t98217, uint32_t(5)); }); });
for (Walk t98218(listed({Value((-1.0)), Value(1.0)})); t98218.next();) { Value m3_48513 = t98218.now();
{ double i_48514 = 0.0;
for (; (i_48514 < 10.0); (i_48514 = (i_48514 + 1.0))) {
{
(void)({ const Value t98220 = p_48510; ({ const Value t98221[] = {Value(((num(m3_48513) * 119.0) - 16.0)), Value(((-45.0) + (i_48514 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6155)}; invoke(t98220, NM(107), SITE(63826), t98221, uint32_t(6)); }); });
(void)({ const Value t98222 = p_48510; ({ const Value t98223[] = {Value(((num(m3_48513) * 119.0) - 15.0)), Value(((-41.0) + (i_48514 * 9.6))), Value(30.0), Value(1.0), TX(6156)}; invoke(t98222, NM(229), SITE(63827), t98223, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t98224 = p_48510; ({ const Value t98225[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t98226 = p_48510; ({ const Value t98227[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t98226, NM(1077), SITE(63828), t98227, uint32_t(3)); }); })}; invoke(t98224, NM(246), SITE(63829), t98225, uint32_t(4)); }); });
(void)({ const Value t98228 = p_48510; ({ const Value t98229[] = {Value(0.0), Value(0.0), Value(91.0), TX(6157)}; invoke(t98228, NM(246), SITE(63830), t98229, uint32_t(4)); }); });
(void)({ const Value t98230 = p_48510; ({ const Value t98231[] = {Value(0.0), Value(0.0), Value(89.0), TX(6158), TX(6159)}; invoke(t98230, NM(712), SITE(63831), t98231, uint32_t(5)); }); });
(void)({ const Value t98232 = p_48510; ({ const Value t98233[] = {S37_48511, Value(87.0), made(SHAPE(1194), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6160), Value(0.0), TX(6160)}), TX(6161)})}; invoke(t98232, NM(2558), SITE(63832), t98233, uint32_t(3)); }); });
(void)({ const Value t98234 = p_48510; ({ const Value t98235[] = {S37_48511, get(S37_48511, NM(1126), SITE(63833)), get(S37_48511, NM(303), SITE(63834)), Value(87.6), Value(2.6), TX(6161)}; invoke(t98234, NM(929), SITE(63835), t98235, uint32_t(6)); }); });
(void)({ const Value t98236 = p_48510; ({ const Value t98237[] = {S37_48511, Value(65.0), Value(15.0), TX(6160), made(SHAPE(1166), {G.THIN_127})}; invoke(t98236, NM(2559), SITE(63836), t98237, uint32_t(5)); }); });
(void)({ const Value t98238 = p_48510; ({ const Value t98239[] = {Value(0.0), Value(0.0), Value(46.0), TX(6162)}; invoke(t98238, NM(246), SITE(63837), t98239, uint32_t(4)); }); });
(void)({ const Value t98240 = p_48510; ({ const Value t98241[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6163)}; invoke(t98240, NM(47), SITE(63838), t98241, uint32_t(5)); }); });
(void)({ const Value t98242 = p_48510; ({ const Value t98243[] = {add(TX(6164), get(S37_48511, NM(2560), SITE(63839))), Value(2.0), Value(61.0), Value(7.6), TX(6165), made(SHAPE(1196), {TX(5663), Value(500.0), Value(52.0)})}; invoke(t98242, NM(103), SITE(63840), t98243, uint32_t(6)); }); });
(void)({ const Value t98244 = p_48510; ({ const Value t98245[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6166), TX(6167)}; invoke(t98244, NM(284), SITE(63841), t98245, uint32_t(7)); }); });
(void)({ const Value t98246 = p_48510; ({ const Value t98247[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6168), TX(6167)}; invoke(t98246, NM(284), SITE(63842), t98247, uint32_t(7)); }); });
return undefined;
}
// cell 5732
Value w6922(const Call& c) { (void)c; Value self = c.self;    Value p_48559 = c[0]; Value f3_48560 = c[1]; Value c2_48561 = c[2]; 
Value x_48562 = ({ const Value t98397 = self; ({ const Value t98398[] = {f3_48560}; invoke(t98397, NM(108), SITE(63947), t98398, uint32_t(1)); }); }); Value y_48563 = ({ const Value t98399 = self; ({ const Value t98400[] = {f3_48560}; invoke(t98399, NM(256), SITE(63948), t98400, uint32_t(1)); }); });
(void)({ const Value t98401 = p_48559; ({ const Value t98402[] = {listed({Value(((num(x_48562) - 2.6) + 4.0)), Value((num(y_48563) - 22.0)), add(add(x_48562, Value(2.4)), Value(4.0)), Value((num(y_48563) - 24.5)), Value((num(add(x_48562, Value(2.4))) - 4.0)), y_48563, Value(((num(x_48562) - 2.6) - 4.0)), add(y_48563, Value(2.5))})}; invoke(t98401, NM(259), SITE(63949), t98402, uint32_t(1)); }); });
(void)({ const Value t98403 = c2_48561; set(get(p_48559, NM(7), SITE(63950)), NM(25), t98403, SITE(63951)); t98403; });
(void)({ const Value t98404 = get(p_48559, NM(7), SITE(63952)); invoke(t98404, NM(176), SITE(63953), nullptr, uint32_t(0)); });
return undefined;
}
// X 6081
Value w6966(const Call& c) { (void)c;     Value f3_48732 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_48732))));
}
// live 6393
Value w7000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48873 = c[0]; Value S37_48874 = c[1]; Value D10_48875 = c[2]; Value v_48876 = c[3]; 
(void)({ const Value t99352 = self; ({ const Value t99353[] = {p_48873, S37_48874, Value(function(w7001, "", 1, {v_48876, S37_48874}, 2))}; invoke(t99352, NM(190), SITE(64591), t99353, uint32_t(3)); }); });
(void)({ const Value t99354 = p_48873; ({ const Value t99355[] = {get(v_48876, NM(927), SITE(64592)), Value((-2.0)), Value(18.0), Value(46.0), TX(6355), TX(6354), made(SHAPE(1157), {Value(3.0), Value(96.0)})}; invoke(t99354, NM(2565), SITE(64593), t99355, uint32_t(7)); }); });
(void)({ const Value t99356 = p_48873; ({ const Value t99357[] = {get(v_48876, NM(2566), SITE(64594)), Value(80.0), Value(36.0), Value(9.4), TX(6351), made(SHAPE(1156), {Value(40.0)})}; invoke(t99356, NM(37), SITE(64595), t99357, uint32_t(6)); }); });
(void)({ const Value t99358 = p_48873; ({ const Value t99359[] = {get(v_48876, NM(35), SITE(64596)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t99360 = v_48876; ({ const Value t99361[] = {TX(6355), TX(6356)}; invoke(t99360, NM(254), SITE(64597), t99361, uint32_t(2)); }); }), TX(6354)}; invoke(t99358, NM(2565), SITE(64598), t99359, uint32_t(6)); }); });
Value t_48877 = get(v_48876, NM(147), SITE(64599));
for (Walk t99362(listed({listed({Value((-110.0)), ({ const Value t99364[] = {t_48877}; call(G.oilT_119, undefined, t99364, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t99365[] = {t_48877, D10_48875}; call(G.fuel_121, undefined, t99365, uint32_t(2)); })})})); t99362.next();) { const Value t99363 = listOf(t99362.now()); Value x_48879 = element(t99363, 0.0); Value f3_48880 = element(t99363, 1.0);
(void)({ const Value t99366[] = {Value(12.0), Value(function(w7002, "", 2, {p_48873, x_48879, v_48876, f3_48880}, 2))}; call(G.rowOf_139, undefined, t99366, uint32_t(2)); });
}
return undefined;
}
// tx 6966
Value w7065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49195 = c[0]; Value x_49196 = c[1]; Value y_49197 = c[2]; Value h4_49198 = c[3]; Value c2_49199 = c[4]; Value t100077 = c[5]; if (t100077.undef()) t100077 = TX(11); Value al_49200 = t100077; Value t100078 = c[6]; if (t100078.undef()) t100078 = Value(600.0); Value w_49201 = t100078; Value t100079 = c[7]; if (t100079.undef()) t100079 = Value(1.0); Value sx_49202 = t100079; 
if (({ double t100080 = (num(h4_49198) * num(get(self, NM(2600), SITE(65347)))); (t100080 < (G.LEAST2_161 * 0.98)); })) {
return Value(0.0);
}
Value q2_49203 = get(self, NM(7), SITE(65348)); double f3_49204 = (1.0 / 32.0);
(void)({ const Value t100081 = q2_49203; invoke(t100081, NM(31), SITE(65349), nullptr, uint32_t(0)); });
(void)({ const Value t100082 = q2_49203; ({ const Value t100083[] = {x_49196, y_49197}; invoke(t100082, NM(195), SITE(65350), t100083, uint32_t(2)); }); });
(void)({ const Value t100084 = q2_49203; ({ const Value t100085[] = {Value((((num(h4_49198) / 0.7) * f3_49204) * num(sx_49202))), Value(((num(h4_49198) / 0.7) * f3_49204))}; invoke(t100084, NM(170), SITE(65351), t100085, uint32_t(2)); }); });
(void)({ const Value t100086 = glue({w_49201, TX(6388)}); set(q2_49203, NM(24), t100086, SITE(65352)); t100086; });
(void)({ const Value t100087 = al_49200; set(q2_49203, NM(28), t100087, SITE(65353)); t100087; });
(void)({ const Value t100088 = TX(2477); set(q2_49203, NM(1782), t100088, SITE(65354)); t100088; });
(void)({ const Value t100089 = c2_49199; set(q2_49203, NM(25), t100089, SITE(65355)); t100089; });
(void)({ const Value t100090 = q2_49203; ({ const Value t100091[] = {s2_49195, Value(0.0), Value((0.35 * 32.0))}; invoke(t100090, NM(29), SITE(65356), t100091, uint32_t(3)); }); });
(void)({ const Value t100092 = q2_49203; invoke(t100092, NM(38), SITE(65357), nullptr, uint32_t(0)); });
return Value(1.0);
}
// on 7194
Value w7084(const Call& c) { Globals& G = *now_; (void)c;     Value p_49303 = c[0]; Value v_49304 = c[1]; Value t_49305 = c[2]; 
Value I2_49306 = TX(6420); double n3_49308 = 38.0;
{ double i_49310 = 0.0;
for (; (i_49310 < n3_49308); (i_49310 = (i_49310 + 1.0))) {
(void)({ const Value t100250[] = {p_49303, Value(0.0), Value(4.2), Value((({ double t100252 = (i_49310 / n3_49308); (t100252 >= ({ Value t100251 = get(v_49304, NM(1126), SITE(65497)); (num(t100251) / num(get(v_49304, NM(303), SITE(65498)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f7085((i_49310 / n3_49308)), Value(0.012)), Value((num(f7085(((i_49310 + 1.0) / n3_49308))) - 0.012)), (({ double t100254 = (i_49310 / n3_49308); (t100254 < ({ Value t100253 = get(v_49304, NM(0), SITE(65499)); (num(t100253) / num(get(v_49304, NM(303), SITE(65500)))); })); }) ? I2_49306 : TX(6421))}; call(G.wedge_181, undefined, t100250, uint32_t(8)); });
} }
{ double i_49311 = 0.0;
for (; ({ double t100256 = i_49311; (t100256 <= (num(get(v_49304, NM(303), SITE(65501))) / 1000.0)); }); (void)(i_49311 = (i_49311 + 2.0))) {
{
Value g_49312 = f7085(({ double t100257 = (i_49311 * 1000.0); (t100257 / num(get(v_49304, NM(303), SITE(65502)))); }));
(void)({ const Value t100258 = p_49303; ({ const Value t100259[] = {Value(i_49311), Value((std::cos(num(g_49312)) * 5.9)), Value((3.8 + (std::sin(num(g_49312)) * 5.7))), Value(1.1), I2_49306}; invoke(t100258, NM(2487), SITE(65503), t100259, uint32_t(5)); }); });
}
} }
(void)({ const Value t100260 = p_49303; ({ const Value t100261[] = {get(v_49304, NM(927), SITE(65504)), Value(0.0), Value(1.4), Value(2.4), I2_49306, Value(0.0), made(SHAPE(1221), {Value(0.06)})}; invoke(t100260, NM(2565), SITE(65505), t100261, uint32_t(7)); }); });
(void)({ const Value t100262 = p_49303; ({ const Value t100263[] = {get(G.U_21, NM(140), SITE(65506)), Value(0.0), Value(3.6), Value(1.05), I2_49306}; invoke(t100262, NM(2602), SITE(65507), t100263, uint32_t(5)); }); });
(void)({ const Value t100264 = p_49303; ({ const Value t100265[] = {TX(5660), Value((-8.8)), Value((-4.6)), Value(1.5), I2_49306}; invoke(t100264, NM(1528), SITE(65508), t100265, uint32_t(5)); }); });
(void)({ const Value t100266 = p_49303; ({ const Value t100267[] = {Value(Jround(num(get(v_49304, NM(1497), SITE(65509))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_49306, Value(0.0)}; invoke(t100266, NM(2565), SITE(65510), t100267, uint32_t(6)); }); });
(void)({ const Value t100268 = p_49303; ({ const Value t100269[] = {TX(5661), Value(6.0), Value((-4.6)), Value(1.5), I2_49306}; invoke(t100268, NM(1528), SITE(65511), t100269, uint32_t(5)); }); });
(void)({ const Value t100270 = p_49303; ({ const Value t100271[] = {Value(Jround(num(get(v_49304, NM(2371), SITE(65512))))), Value(8.6), Value((-4.6)), Value(1.3), I2_49306, Value(0.0)}; invoke(t100270, NM(2565), SITE(65513), t100271, uint32_t(6)); }); });
return undefined;
}
// function 8204
Value w7206(const Call& c) { (void)c;     Value a2_49825 = c[0]; Value b_49826 = c[1]; 
return Value(({ Value t101637 = element(b_49826, 1.0); (num(t101637) - num(element(a2_49825, 1.0))); }));
}
// fitOf 9266
Value w7337(const Call& c) { Globals& G = *now_; (void)c;     Value t_50481 = c[0]; Value w_50482 = c[1]; Value h4_50483 = c[2]; 
return Value(({ double t102909 = (num(h4_50483) * num(({ const Value t102907 = ({ Value t102906 = G.BIG2_312; element(t102906, ({ const Value t102905[] = {t_50481}; call(G.script_311, undefined, t102905, uint32_t(1)); })); }); truthy(t102907) ? t102907 : Value(1.0); }))); Jmin(t102909, (num(w_50482) / Jmax(0.5, num(({ const Value t102908[] = {t_50481}; call(G.wideOf_315, undefined, t102908, uint32_t(1)); }))))); }));
}
// clear 9453
Value w7348(const Call& c) { (void)c;     Value l_50524 = c[0]; Value X_50525 = c[1]; Value r_50526 = c[2]; 
return Value(!truthy(({ const Value t102958 = l_50524; ({ const Value t102959[] = {Value(function(w7349, "", 1, {X_50525, r_50526}, 2))}; invoke(t102958, NM(55), SITE(67894), t102959, uint32_t(1)); }); })));
}
// n 9760
Value w7364(const Call& c) { (void)c;      
return Value(16.0);
}
// clip 11200
Value w7421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_50793 = restArgs(c, 0); 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t103337 = get(G.P2_434, NM(305), SITE(68133)); ({ const Value t103338[] = {self, l_50793}; invoke(t103337, NM(242), SITE(68134), t103338, uint32_t(2)); }); });
return undefined;
}
// draw 12500
Value w7530(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51407 = c[0]; Value r_51408 = c[1]; Value s2_51409 = c[2]; 
for (Walk t104728(listed({Value(9.0), Value(37.0)})); t104728.next();) { Value a2_51410 = t104728.now();
{
(void)({ const Value t104729 = P15_51407; ({ const Value t104730[] = {a2_51410, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_508}; invoke(t104729, NM(270), SITE(69144), t104730, uint32_t(5)); }); });
(void)({ const Value t104731[] = {P15_51407, a2_51410, Value(39.0), Value(6.4), Value(9.0), G.LEAD_513}; call(G.tri_518, undefined, t104731, uint32_t(6)); });
(void)({ const Value t104732[] = {P15_51407, add(a2_51410, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_51409, a2_51410), Value(0.2)}; call(G.win_519, undefined, t104732, uint32_t(9)); });
}
}
(void)({ const Value t104733 = P15_51407; ({ const Value t104734[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_508}; invoke(t104733, NM(107), SITE(69145), t104734, uint32_t(5)); }); });
(void)({ const Value t104735 = P15_51407; ({ const Value t104736[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_508}; invoke(t104735, NM(107), SITE(69146), t104736, uint32_t(5)); }); });
(void)({ const Value t104737[] = {P15_51407, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_51409}; call(G.win_519, undefined, t104737, uint32_t(8)); });
(void)({ const Value t104738 = P15_51407; ({ const Value t104739[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t104740 = P15_51407; ({ const Value t104741[] = {G.LEAD_513}; invoke(t104740, NM(264), SITE(69147), t104741, uint32_t(1)); }); })}; invoke(t104738, NM(260), SITE(69148), t104739, uint32_t(2)); }); });
(void)({ const Value t104742[] = {P15_51407, Value(26.0), Value(44.5)}; call(G.cross_520, undefined, t104742, uint32_t(3)); });
(void)({ const Value t104743[] = {P15_51407, Value(0.0), Value(17.0), Value(16.0), G.TUFF_508, G.LEAD_513, add(s2_51409, Value(1.0))}; call(G.apse_522, undefined, t104743, uint32_t(7)); });
(void)({ const Value t104744[] = {P15_51407, Value(35.0), Value(17.0), Value(16.0), G.TUFF_508, G.LEAD_513, add(s2_51409, Value(2.0))}; call(G.apse_522, undefined, t104744, uint32_t(7)); });
(void)({ const Value t104745 = P15_51407; ({ const Value t104746[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_508}; invoke(t104745, NM(270), SITE(69149), t104746, uint32_t(5)); }); });
(void)({ const Value t104747 = P15_51407; ({ const Value t104748[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t104749 = P15_51407; ({ const Value t104750[] = {G.LEAD_513}; invoke(t104749, NM(264), SITE(69150), t104750, uint32_t(1)); }); })}; invoke(t104747, NM(260), SITE(69151), t104748, uint32_t(2)); }); });
(void)({ const Value t104751[] = {P15_51407, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_51409, Value(3.0))}; call(G.win_519, undefined, t104751, uint32_t(8)); });
(void)({ const Value t104752 = P15_51407; ({ const Value t104753[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_51407, NM(250), SITE(69152))))))}; invoke(t104752, NM(261), SITE(69153), t104753, uint32_t(3)); }); });
return undefined;
}
// draw 12624
Value w7537(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51447 = c[0]; Value r_51448 = c[1]; Value s2_51449 = c[2]; 
(void)({ const Value t104905 = P15_51447; ({ const Value t104906[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_509}; invoke(t104905, NM(107), SITE(69210), t104906, uint32_t(5)); }); });
(void)({ const Value t104907 = P15_51447; ({ const Value t104908[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t104909 = P15_51447; ({ const Value t104910[] = {G.SLATE2_515}; invoke(t104909, NM(264), SITE(69211), t104910, uint32_t(1)); }); })}; invoke(t104907, NM(260), SITE(69212), t104908, uint32_t(2)); }); });
(void)({ const Value t104911[] = {P15_51447, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_51449}; call(G.win_519, undefined, t104911, uint32_t(8)); });
(void)({ const Value t104912[] = {P15_51447, Value(42.0), Value(8.0), Value(9.0), G.SAND_509, G.SLATE2_515, add(s2_51449, Value(1.0))}; call(G.apse_522, undefined, t104912, uint32_t(7)); });
(void)({ const Value t104913 = P15_51447; ({ const Value t104914[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_509}; invoke(t104913, NM(107), SITE(69213), t104914, uint32_t(5)); }); });
for (Walk t104915(listed({Value(12.0), Value(21.0)})); t104915.next();) { Value b_51450 = t104915.now();
(void)({ const Value t104916 = P15_51447; ({ const Value t104917[] = {listed({listed({listed({Value(0.0), b_51450}), listed({Value(17.0), b_51450})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P15_51447, NM(250), SITE(69214))))))}; invoke(t104916, NM(261), SITE(69215), t104917, uint32_t(3)); }); });
}
(void)({ const Value t104918 = P15_51447; ({ const Value t104919[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_51449, made(SHAPE(450), {Value(1.0), Value(0.2)})}; invoke(t104918, NM(269), SITE(69216), t104919, uint32_t(10)); }); });
(void)({ const Value t104920 = P15_51447; ({ const Value t104921[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_51449, Value(2.0)), made(SHAPE(450), {Value(1.0), Value(0.2)})}; invoke(t104920, NM(269), SITE(69217), t104921, uint32_t(10)); }); });
(void)({ const Value t104922 = P15_51447; ({ const Value t104923[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t104922, NM(107), SITE(69218), t104923, uint32_t(5)); }); });
(void)({ const Value t104924 = P15_51447; ({ const Value t104925[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t104926 = P15_51447; ({ const Value t104927[] = {G.SLATE2_515}; invoke(t104926, NM(264), SITE(69219), t104927, uint32_t(1)); }); })}; invoke(t104924, NM(260), SITE(69220), t104925, uint32_t(2)); }); });
(void)({ const Value t104928 = P15_51447; ({ const Value t104929[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_509}; invoke(t104928, NM(107), SITE(69221), t104929, uint32_t(5)); }); });
(void)({ const Value t104930[] = {P15_51447, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_515, Value(0.3)}; call(G.tri_518, undefined, t104930, uint32_t(7)); });
(void)({ const Value t104931[] = {P15_51447, Value(8.5), Value(46.6)}; call(G.cross_520, undefined, t104931, uint32_t(3)); });
return undefined;
}
// h4 12969
Value f7565(double q3_51583, Value T5_51573, Box* e_51578) { Globals& G = *now_; 
return ({ const Value t105245[] = {get(T5_51573, NM(251), SITE(69417)), e_51578->v, Value((q3_51583 + 80.0))}; call(G.hash_228, undefined, t105245, uint32_t(3)); });
}
// ownColour 13459
Value w7611(const Call& c) { Globals& G = *now_; (void)c;     Value k_51863 = c[0]; Value i_51864 = c[1]; 
return (equal(k_51863, TX(139)) ? ({ Value t105969 = G.STRIPES_586; element(t105969, Jmod(num(({ const Value t105968 = get(i_51864, NM(131), SITE(69915)); truthy(t105968) ? t105968 : Value(0.0); })), 3.0)); }) : (equal(k_51863, TX(129)) ? G.BARN_584 : (equal(k_51863, TX(138)) ? listed({Value(70.0), Value(99.0), Value(122.0)}) : (equal(k_51863, TX(93)) ? listed({Value(107.0), Value(78.0), Value(55.0)}) : (equal(k_51863, TX(2455)) ? listed({Value(222.0), Value(122.0), Value(40.0)}) : (equal(k_51863, TX(6571)) ? listed({Value(181.0), Value(72.0), Value(58.0)}) : (equal(k_51863, TX(131)) ? (truthy(double(i32(num(get(i_51864, NM(131), SITE(69916)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)})) : null)))))));
}
// function 13997
Value w7714(const Call& c) { (void)c;   const Value s2_52240 = c.fn->held_()[0];  Value i_52241 = c[0]; 
return ({ const Value t107053[] = {({ const Value t107054 = s2_52240; ({ const Value t107055[] = {i_52241, add(i_52241, Value(2.0))}; invoke(t107054, NM(226), SITE(70572), t107055, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(70571)), undefined, t107053, uint32_t(2)); });
}
// lamp 13998
Value w7715(const Call& c) { Globals& G = *now_; (void)c;     Value K_52242 = c[0]; Value off3_52243 = c[1]; Value a2_52244 = c[2]; Value t107056 = c[3]; if (t107056.undef()) t107056 = G.WARM7_639; Value col_52245 = t107056; 
return ({ const Value t107057 = K_52242; ({ const Value t107058[] = {({ const Value t107059 = get(K_52242, NM(186), SITE(70573)); ({ const Value t107060[] = {off3_52243}; invoke(t107059, NM(282), SITE(70574), t107060, uint32_t(1)); }); }), col_52245, a2_52244}; invoke(t107057, NM(249), SITE(70575), t107058, uint32_t(3)); }); });
}
// lookOf2 17740
Value w7970(const Call& c) { Globals& G = *now_; (void)c;     Value w_54147 = c[0]; Value X_54148 = c[1]; Value i_54149 = c[2]; 
Value c2_54150 = ({ const Value t112530 = w_54147; ({ const Value t112531[] = {X_54148}; invoke(t112530, NM(112), SITE(74207), t112531, uint32_t(1)); }); }); Value own9_54151 = ({ Value t112532 = G.LOOK_706; element(t112532, get(c2_54150, NM(114), SITE(74208))); });
if (truthy(own9_54151)) {
return own9_54151;
}
Value q2_54152 = get(({ const Value t112536 = ({ const Value t112533 = w_54147; ({ const Value t112534[] = {(less(X_54148, Value((num(({ Value t112535 = get(c2_54150, NM(123), SITE(74211)); add(t112535, get(c2_54150, NM(75), SITE(74212))); })) / 2.0)), 0) ? Value((num(get(c2_54150, NM(123), SITE(74209))) - 1.0)) : add(get(c2_54150, NM(75), SITE(74210)), Value(1.0)))}; invoke(t112533, NM(112), SITE(74213), t112534, uint32_t(1)); }); }); truthy(t112536) ? t112536 : Value(object()); }), NM(114), SITE(74214));
return (less(({ const Value t112538[] = {get(w_54147, NM(131), SITE(74215)), Value(1730.0), i_54149}; call(G.hash_228, undefined, t112538, uint32_t(3)); }), Value(0.3), 0) ? TX(192) : ({ const Value t112537 = element(G.LOOK_706, q2_54152); truthy(t112537) ? t112537 : TX(192); }));
}
// whitegate 18809
Value w8046(const Call& c) { Globals& G = *now_; (void)c;     Value K_54425 = c[0]; Value q2_54426 = c[1]; Value T5_54427 = c[2]; 
Value P15_54428 = f128(K_54425, T5_54427, undefined); Value w_54429 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_54430 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t113128(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t113128.next();) { Value a2_54431 = t113128.now();
(void)({ const Value t113129 = P15_54428; ({ const Value t113130[] = {Value((num(a2_54431) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_54431, Value(2.4)) || equal(a2_54431, Value((-2.6)))) ? 4.0 : 3.4)), w_54429}; invoke(t113129, NM(107), SITE(74622), t113130, uint32_t(5)); }); });
}
(void)({ const Value t113131 = P15_54428; ({ const Value t113132[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_54429}; invoke(t113131, NM(260), SITE(74623), t113132, uint32_t(2)); }); });
(void)({ const Value t113133 = P15_54428; ({ const Value t113134[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_54430}; invoke(t113133, NM(107), SITE(74624), t113134, uint32_t(5)); }); });
(void)({ const Value t113135 = P15_54428; ({ const Value t113136[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_54430}; invoke(t113135, NM(107), SITE(74625), t113136, uint32_t(5)); }); });
(void)({ const Value t113137 = P15_54428; ({ const Value t113138[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_54429, Value(1.2)}; invoke(t113137, NM(261), SITE(74626), t113138, uint32_t(3)); }); });
(void)({ const Value t113139 = P15_54428; ({ const Value t113140[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t113139, NM(246), SITE(74627), t113140, uint32_t(4)); }); });
if (less(get(K_54425, NM(291), SITE(74628)), Value(0.4), 0)) {
(void)({ const Value t113141[] = {P15_54428, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_749, undefined, t113141, uint32_t(7)); });
(void)({ const Value t113142[] = {P15_54428, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_749, undefined, t113142, uint32_t(7)); });
}
return undefined;
}
// constructor 21852
Value w8186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_55041 = c[0]; 
(void)({ const Value t114536 = traffic_55041; set(self, NM(550), t114536, SITE(75407)); t114536; });
(void)({ const Value t114537 = get(get(traffic_55041, NM(550), SITE(75408)), NM(2731), SITE(75409)); set(self, NM(1182), t114537, SITE(75410)); t114537; });
(void)({ const Value t114538 = TX(2); set(self, NM(1297), t114538, SITE(75411)); t114538; });
(void)({ const double t114539 = 0.0; set(self, NM(2158), Value(t114539), SITE(75412)); t114539; });
(void)({ const double t114540 = 0.0; set(self, NM(2067), Value(t114540), SITE(75413)); t114540; });
(void)({ const double t114541 = 0.0; set(self, NM(2244), Value(t114541), SITE(75414)); t114541; });
(void)({ const double t114542 = 0.0; set(self, NM(518), Value(t114542), SITE(75415)); t114542; });
(void)({ const Value t114543 = Value(array()); set(self, NM(2002), t114543, SITE(75416)); t114543; });
(void)({ const Value t114544 = Value(object()); set(self, NM(1867), t114544, SITE(75417)); t114544; });
(void)({ const Value t114547 = ({ const Value t114546 = ({ const Value t114545 = null; set(self, NM(2732), t114545, SITE(75418)); t114545; }); set(self, NM(2733), t114546, SITE(75419)); t114546; }); set(self, NM(2734), t114547, SITE(75420)); t114547; });
return self;
}
// function 22611
Value w8242(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P15_55248 = c.fn->held_()[0];  Value o_55277 = c[0]; 
(void)({ const Value t115236 = self; ({ const Value t115237[] = {o_55277}; invoke(t115236, NM(687), SITE(76147), t115237, uint32_t(1)); }); });
(void)({ const Value t115238 = TX(346); set(o_55277, NM(630), t115238, SITE(76148)); t115238; });
(void)({ const bool t115239 = true; set(o_55277, NM(605), Value(t115239), SITE(76149)); t115239; });
(void)({ const Value t115240 = get(P15_55248, NM(605), SITE(76150)); set(o_55277, NM(930), t115240, SITE(76151)); t115240; });
return undefined;
}
// end 22701
Value w8254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55323 = c[0]; Value st4_55324 = c[1]; 
Value T5_55325 = get(self, NM(550), SITE(76292)); Value q2_55326 = get(self, NM(2044), SITE(76293)); double d_55327 = (num(get(q2_55326, NM(77), SITE(76294))) - num(s2_55323));
if (((d_55327 < (-1000.0)) || (d_55327 > 14000.0))) {
{
(void)({ const Value t115365 = null; set(self, NM(2044), t115365, SITE(76295)); t115365; });
return undefined;
}
}
if (truthy(({ const Value t115367 = ({ const Value t115366 = get(q2_55326, NM(198), SITE(76296)); truthy(t115366) ? t115366 : Value((d_55327 > 950.0)); }); truthy(t115367) ? t115367 : Value((d_55327 < 420.0)); }))) {
{
if ((!truthy(get(q2_55326, NM(198), SITE(76297))) && (d_55327 < 420.0))) {
(void)({ const Value t115368 = null; set(self, NM(2044), t115368, SITE(76298)); t115368; });
}
return undefined;
}
}
(void)({ st4_55324; undefined; });
Value A3_55328 = ({ const Value t115369 = get(T5_55325, NM(4), SITE(76299)); ({ const Value t115370[] = {get(q2_55326, NM(77), SITE(76300))}; invoke(t115369, NM(141), SITE(76301), t115370, uint32_t(1)); }); }); double at15_55329 = (less(get(A3_55328, NM(1330), SITE(76303)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_55328, NM(1330), SITE(76302)))) * 0.2)));
(void)({ const Value t115371 = Value(array()); set(q2_55326, NM(198), t115371, SITE(76304)); t115371; });
Box* x_55330 = box(get(q2_55326, NM(77), SITE(76305)));
(void)({ const Value t115372 = get(q2_55326, NM(1417), SITE(76306)); ({ const Value t115373[] = {Value(function(w8255, "", 2, {q2_55326, Value(reinterpret_cast<uint64_t>(x_55330), 0), Value(at15_55329), T5_55325}, 2))}; invoke(t115372, NM(21), SITE(76307), t115373, uint32_t(1)); }); });
({ const Value t115374 = get(self, NM(1867), SITE(76308)); const Value t115376 = get(t115374, NM(2044), SITE(76309)); const double t115377 = (num(t115376) + 1.0); set(t115374, NM(2044), Value(t115377), SITE(76310)); t115377; });
return undefined;
}
// test 23601
Value w8344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55780 = c[0]; Value z0_55781 = c[1]; Value z_55782 = c[2]; Value h4_55783 = c[3]; Value list5_55784 = c[4]; Value gap3_55785 = c[5]; 
double slack_55786 = 99.0; double first3_55787 = 0.0;
Value us_55788 = ({ const Value t116483 = list5_55784; ({ const Value t116484[] = {Value(function(w8345, "", 1, {self}, 2))}; invoke(t116483, NM(370), SITE(77476), t116484, uint32_t(1)); }); }); Value back5_55789 = (({ Value t116491 = ({ Value t116489; t116489 = ({ const Value t116490 = us_55788; if (t116490.none()) goto L116488; get(t116490, NM(75), SITE(77479)); }); L116488: t116489; }); equal(t116491, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t116487 = get(us_55788, NM(75), SITE(77477)); add(t116487, ({ const Value t116485 = self; ({ const Value t116486[] = {o_55780, Value((num(z_55782) - num(z0_55781)))}; invoke(t116485, NM(2570), SITE(77478), t116486, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t116492(list5_55784); t116492.next();) { Value e_55791 = t116492.now();
{
if ((!equal(e_55791, us_55788) && less(get(e_55791, NM(1166), SITE(77480)), back5_55789, 1))) {
continue;
}
bool free4_55792 = (({ double t116493 = (num(z_55782) - num(h4_55783)); (t116493 >= (num(add(get(e_55791, NM(121), SITE(77481)), gap3_55785)) - 0.01)); }) || ({ Value t116494 = add(z_55782, h4_55783); less(t116494, Value(((num(get(e_55791, NM(120), SITE(77482))) - num(gap3_55785)) + 0.01)), 2); })); bool up6_55793 = less(z_55782, Value((num(({ Value t116495 = get(e_55791, NM(120), SITE(77483)); add(t116495, get(e_55791, NM(121), SITE(77484))); })) / 2.0)), 1); double d_55794 = (up6_55793 ? (num(add(add(get(e_55791, NM(121), SITE(77485)), h4_55783), Value(0.05))) - num(z0_55781)) : (num(z0_55781) - ((num(get(e_55791, NM(120), SITE(77486))) - num(h4_55783)) - 0.05)));
if ((free4_55792 && (d_55794 <= 0.0))) {
continue;
}
if (free4_55792) {
{
double s2_55796 = ({ double t116500 = ({ Value t116498 = get(e_55791, NM(1166), SITE(77487)); (num(t116498) - num(({ const Value t116496 = self; ({ const Value t116497[] = {o_55780, Value(d_55794), Value((num(z_55782) - num(z0_55781)))}; invoke(t116496, NM(2809), SITE(77488), t116497, uint32_t(3)); }); }))); }); (t116500 - num(({ const Value t116499[] = {o_55780}; call(G.tailOf_948, undefined, t116499, uint32_t(1)); }))); });
if ((s2_55796 >= 0.0)) {
{
if ((s2_55796 < slack_55786)) {
(void)(slack_55786 = s2_55796);
}
continue;
}
}
}
}
if (equal(e_55791, us_55788)) {
return null;
}
double into2_55795 = (less(z_55782, z0_55781, 1) ? (((num(get(e_55791, NM(120), SITE(77489))) - num(h4_55783)) - 0.1) - num(z0_55781)) : (((num(z0_55781) - num(get(e_55791, NM(121), SITE(77490)))) - num(h4_55783)) - 0.1));
if ((into2_55795 <= 0.0)) {
return null;
}
(void)(first3_55787 = ({ double t116504 = first3_55787; Jmax(t116504, (({ Value t116503 = add(get(e_55791, NM(1167), SITE(77491)), Value(0.05)); (num(t116503) - num(({ const Value t116501 = self; ({ const Value t116502[] = {o_55780, Value(into2_55795), Value((num(z_55782) - num(z0_55781)))}; invoke(t116501, NM(2809), SITE(77492), t116502, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t116505 = first3_55787; set(self, NM(475), Value(t116505), SITE(77493)); t116505; });
return (((slack_55786 < 0.0) || ({ double t116506 = first3_55787; (t116506 > slack_55786); })) ? null : Value(slack_55786));
}
// function 24675
Value w8440(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_56328 = c.fn->held_()[0];  Value o_56329 = c[0]; 
return ({ const Value t118079 = ({ const Value t118077 = ({ const Value t118075 = ({ const Value t118074 = get(o_56329, NM(541), SITE(79113)); truthy(t118074) ? t118074 : get(o_56329, NM(605), SITE(79114)); }); truthy(t118075) ? t118075 : get(o_56329, NM(630), SITE(79115)); }); truthy(t118077) ? t118077 : Value((std::fabs(({ Value t118076 = get(o_56329, NM(77), SITE(79116)); (num(t118076) - num(get(self, NM(77), SITE(79117)))); })) < 90.0)); }); truthy(t118079) ? t118079 : Value(less(({ const Value t118078 = self; invoke(t118078, NM(1295), SITE(79118), nullptr, uint32_t(0)); }), k_56328, 0)); });
}
// stand 26053
Value w8498(const Call& c) { Globals& G = *now_; (void)c;     Value t_56819 = c[0]; 
return made(SHAPE(1407), {Value((0.02 * num(({ const Value t119793[] = {Value((num(t_56819) * 0.7))}; call(G.sin2_1004, undefined, t119793, uint32_t(1)); })))), G.D3_1017, G.E_1018});
}
// want 30365
Value w8698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57301 = c[0]; Value side7_57302 = c[1]; 
Value w_57303 = get(self, NM(4), SITE(81522)); const Value t120604 = listOf(({ const Value t120602 = w_57303; ({ const Value t120603[] = {X_57301}; invoke(t120602, NM(416), SITE(81523), t120603, uint32_t(1)); }); })); Value a2_57304 = element(t120604, 0.0); Value b_57305 = element(t120604, 1.0); Value t_57306 = element(t120604, 2.0); Value R4_57307 = ({ Value t120605 = get(get(w_57303, NM(78), SITE(81524)), NM(408), SITE(81525)); element(t120605, (less(t_57306, Value(0.5), 0) ? a2_57304 : b_57305)); }); Value q2_57308 = ({ const Value t120606 = w_57303; ({ const Value t120607[] = {X_57301}; invoke(t120606, NM(141), SITE(81526), t120607, uint32_t(1)); }); }); Value H6_57309 = ({ const Value t120608 = w_57303; ({ const Value t120609[] = {X_57301}; invoke(t120608, NM(40), SITE(81527), t120609, uint32_t(1)); }); }); Value out10_57310 = (truthy(({ const bool t120612 = less(get(q2_57308, NM(523), SITE(81530)), Value(0.6), 1); t120612 ? Value(t120612) : get(R4_57307, NM(448), SITE(81531)); })) ? Value(3.8) : ({ const Value t120611 = ({ Value t120610 = made(SHAPE(1453), {Value(8.0), Value(9.0)}); element(t120610, get(get(w_57303, NM(78), SITE(81528)), NM(49), SITE(81529))); }); !t120611.none() ? t120611 : Value(5.0); }));
if (truthy(({ const Value t120613 = get(self, NM(340), SITE(81532)); !truthy(t120613) ? t120613 : Value(!truthy(get(R4_57307, NM(448), SITE(81533)))); }))) {
return Value(false);
}
if (truthy(({ const Value t120616 = ({ const Value t120615 = ({ const bool t120614 = equal(get(get(w_57303, NM(78), SITE(81534)), NM(49), SITE(81535)), TX(136)); !t120614 ? Value(t120614) : get(R4_57307, NM(116), SITE(81536)); }); !truthy(t120615) ? t120615 : Value(!truthy(get(R4_57307, NM(430), SITE(81537)))); }); !truthy(t120616) ? t120616 : Value(!equal(get(q2_57308, NM(49), SITE(81538)), TX(1652))); }))) {
return Value(false);
}
if (truthy(({ const Value t120620 = ({ const Value t120617 = self; ({ const Value t120618[] = {X_57301, side7_57302}; invoke(t120617, NM(508), SITE(81539), t120618, uint32_t(2)); }); }); !truthy(t120620) ? t120620 : Value((!equal(get(get(w_57303, NM(78), SITE(81540)), NM(49), SITE(81541)), TX(33)) || less(({ const Value t120619[] = {get(w_57303, NM(131), SITE(81542)), add(Value(90.0), side7_57302), Value((num(X_57301) / 900.0))}; call(G.noise_229, undefined, t120619, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_57311 = Value(function(w8699, "g", 1, {H6_57309, X_57301, side7_57302, self}, 2)); Value d_57312 = ({ const Value t120621[] = {Value(60.0)}; call(g_57311, undefined, t120621, uint32_t(1)); });
if (less(d_57312, out10_57310, 1)) {
{
Value a3_57315 = ({ const Value t120622[] = {Value(53.0)}; call(g_57311, undefined, t120622, uint32_t(1)); }); Value b2_57316 = ({ const Value t120623[] = {Value(56.0)}; call(g_57311, undefined, t120623, uint32_t(1)); });
if ((({ double t120625 = (num(a3_57315) / 15.0); double t120626 = ((num(b2_57316) - num(a3_57315)) / 3.0); double t120627 = ((num(d_57312) - num(b2_57316)) / 4.0); Jmax(Jmax(Jmax(t120625, t120626), t120627), ((num(({ const Value t120624[] = {Value(68.0)}; call(g_57311, undefined, t120624, uint32_t(1)); })) - num(d_57312)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t120629 = ({ const Value t120628[] = {Value(95.0)}; call(g_57311, undefined, t120628, uint32_t(1)); }); less(t120629, Value((5.0 * num(out10_57310))), 1); })) {
return Value(true);
}
for (Walk t120630(({ const Value t120631 = w_57303; ({ const Value t120632[] = {Value((num(X_57301) - 60.0)), add(X_57301, Value(60.0)), TX(60)}; invoke(t120631, NM(74), SITE(81543), t120632, uint32_t(3)); }); })); t120630.next();) { Value i_57317 = t120630.now();
if ((less(X_57301, Value((num(get(i_57317, NM(77), SITE(81544))) - 50.0)), 1) && less(X_57301, add(get(i_57317, NM(75), SITE(81545)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_57313 = ({ const Value t120634 = ({ Value t120633 = made(SHAPE(1454), {Value(0.72), Value(0.66), Value(0.7)}); element(t120633, get(get(w_57303, NM(78), SITE(81546)), NM(49), SITE(81547))); }); !t120634.none() ? t120634 : Value(0.5); });
return Value(((less(get(q2_57308, NM(523), SITE(81548)), Value(0.6), 1) && !equal(get(q2_57308, NM(49), SITE(81549)), TX(1652))) && less(({ const Value t120635[] = {get(w_57303, NM(131), SITE(81550)), add(Value(88.0), side7_57302), Value((num(X_57301) / 640.0))}; call(G.noise_229, undefined, t120635, uint32_t(3)); }), rare4_57313, 1)));
}
// leads 30456
Value w8716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_57402 = c[0]; 
return ({ const Value t120809 = ({ const Value t120807 = G.TRACKS_1147; ({ const Value t120808[] = {name_57402}; invoke(t120807, NM(57), SITE(81669), t120808, uint32_t(1)); }); }); !truthy(t120809) ? t120809 : Value(!(equal(name_57402, TX(6778)) && !equal(get(get(get(self, NM(4), SITE(81670)), NM(78), SITE(81671)), NM(49), SITE(81672)), TX(57)))); });
}
// open 30461
Value w8717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57403 = c[0]; Value side7_57404 = c[1]; 
for (Walk t120810(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t120810.next();) { Value d_57405 = t120810.now();
if (truthy(({ const Value t120811 = self; ({ const Value t120812[] = {Value(std::floor(({ Value t120813 = add(X_57403, d_57405); (num(t120813) / G.STEP3_1133); }))), side7_57404}; invoke(t120811, NM(126), SITE(81673), t120812, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t120814 = self; ({ const Value t120815[] = {X_57403, side7_57404, Value(10.0)}; invoke(t120814, NM(399), SITE(81674), t120815, uint32_t(3)); }); })) || equal(({ const Value t120816 = self; ({ const Value t120817[] = {X_57403, side7_57404, Value(10.0)}; invoke(t120816, NM(399), SITE(81675), t120817, uint32_t(3)); }); }), TX(56))));
}
// function 31612
Value w8827(const Call& c) { (void)c;     Value v_57847 = c[0]; 
return Value((num(v_57847) * 0.86));
}
// reedy 31829
Value w8841(const Call& c) { (void)c;     Value S37_57936 = c[0]; 
return Value(less(element(get(S37_57936, NM(13), SITE(82663)), 2.0), Value(120.0), 0));
}
// wordSize 31830
Value w8842(const Call& c) { (void)c;     Value S37_57937 = c[0]; 
return Value(((({ Value t122417 = get(S37_57937, NM(121), SITE(82664)); (num(t122417) - num(get(S37_57937, NM(120), SITE(82665)))); }) < 8.0) ? 0.8 : 1.0));
}
// put 32555
Value w8901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_58182 = c[0]; Value U2_58183 = c[1]; Value go4_58184 = c[2]; Value v_58185 = c[3]; Value i_58186 = c[4]; Value things21_58187 = c[5]; Value dt_58188 = c[6]; 
double m3_58189 = (less(get(g_58182, NM(880), SITE(83532)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_58190 = made(SHAPE(1475), {get(g_58182, NM(77), SITE(83533)), get(g_58182, NM(879), SITE(83534)), get(g_58182, NM(632), SITE(83535)), ({ 0.0; undefined; }), get(g_58182, NM(58), SITE(83536)), ({ const Value t123356[] = {g_58182}; call(G.width_1171, undefined, t123356, uint32_t(1)); })});
(void)({ Value t123360 = get(g_58182, NM(58), SITE(83537)); Value t123361 = ({ 0.0; undefined; }); f780(o_58190, U2_58183, go4_58184, v_58185, t123360, t123361, ({ Value t123358; t123358 = ({ const Value t123359 = get(g_58182, NM(380), SITE(83538)); if (t123359.none()) goto L123357; get(t123359, NM(2567), SITE(83539)); }); L123357: t123358; })); });
Value b_58191 = ({ const Value t123362[] = {o_58190, get(i_58186, NM(77), SITE(83540))}; call(G.bodyOf2_1185, undefined, t123362, uint32_t(2)); });
for (Walk t123363(things21_58187); t123363.next();) { Value t_58192 = t123363.now();
for (Walk t123364((truthy(get(t_58192, NM(882), SITE(83541))) ? listed({Value(m3_58189), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t123364.next();) { Value e_58193 = t123364.now();
if ((f779(b_58191, get(t_58192, NM(107), SITE(83542)), e_58193, undefined) && !({ Value t123365 = get(g_58182, NM(107), SITE(83543)); f779(t123365, get(t_58192, NM(107), SITE(83544)), e_58193, undefined); }))) {
{
if (truthy(get(t_58192, NM(120), SITE(83545)))) {
(void)({ Value t123367; t123367 = ({ const Value t123368 = self; const Value t123369 = get(t123368, NM(2285), SITE(83546)); if (t123369.none()) goto L123366; ({ const Value t123370[] = {get(t_58192, NM(120), SITE(83547)), Value((30.0 - num(({ const Value t123371[] = {Value(({ Value t123372 = get(g_58182, NM(77), SITE(83548)); (num(t123372) - num(get(i_58186, NM(77), SITE(83549)))); })), get(g_58182, NM(879), SITE(83550))}; call(G.lat_1165, undefined, t123371, uint32_t(2)); })))), dt_58188, Value(true)}; call(t123369, t123368, t123370, uint32_t(4)); }); }); L123366: t123367; });
}
return Value(false);
}
}
}
}
(void)({ const Value t123373 = get(o_58190, NM(77), SITE(83551)); set(g_58182, NM(77), t123373, SITE(83552)); t123373; });
(void)({ const Value t123374 = get(o_58190, NM(878), SITE(83553)); set(g_58182, NM(879), t123374, SITE(83554)); t123374; });
(void)({ const Value t123375 = get(o_58190, NM(632), SITE(83555)); set(g_58182, NM(632), t123375, SITE(83556)); t123375; });
(void)({ const Value t123376 = g_58182; const Value t123378 = get(t123376, NM(553), SITE(83557)); const Value t123379 = add(t123378, go4_58184); set(t123376, NM(553), t123379, SITE(83558)); t123379; });
(void)({ const Value t123380 = b_58191; set(g_58182, NM(107), t123380, SITE(83559)); t123380; });
return Value(true);
}
// function 32981
static Sleeper g8922(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who4_58256 = c.fn->held_()[0]; const Value o_58258 = c.fn->held_()[1]; const Value list5_58257 = c.fn->held_()[2]; Value S37_58259 = c[0]; 
Value a2_58260 = ({ const Value t123503 = S37_58259; ({ const Value t123504[] = {(equal(Value(kindOf(who4_58256)), TX(115)) ? ({ const Value t123505[] = {S37_58259}; call(who4_58256, undefined, t123505, uint32_t(1)); }) : (truthy(({ const Value t123508 = global(NM(169), SITE(83667)); ({ const Value t123509[] = {who4_58256}; invoke(t123508, NM(1492), SITE(83668), t123509, uint32_t(1)); }); })) ? ({ const Value t123506 = S37_58259; ({ const Value t123507[] = {who4_58256}; invoke(t123506, NM(946), SITE(83666), t123507, uint32_t(1)); }); }) : who4_58256)), get(o_58258, NM(125), SITE(83669))}; invoke(t123503, NM(947), SITE(83670), t123504, uint32_t(2)); }); });
if (truthy(get(o_58258, NM(57), SITE(83671)))) {
(void)({ const Value t123512 = (equal(Value(kindOf(get(o_58258, NM(57), SITE(83674)))), TX(115)) ? ({ const Value t123510 = o_58258; ({ const Value t123511[] = {S37_58259}; invoke(t123510, NM(57), SITE(83672), t123511, uint32_t(1)); }); }) : get(o_58258, NM(57), SITE(83673))); set(a2_58260, NM(57), t123512, SITE(83675)); t123512; });
}
Value t_58261 = ({ const Value t123520 = get(o_58258, NM(954), SITE(83676)); !truthy(t123520) ? t123520 : ({ const Value t123513 = S37_58259; ({ const Value t123514[] = {element(get(o_58258, NM(954), SITE(83677)), 0.0), ({ Value t123516 = get(S37_58259, NM(7), SITE(83678)); add(t123516, ({ const Value t123515 = element(get(o_58258, NM(954), SITE(83679)), 1.0); !t123515.none() ? t123515 : Value(0.8); })); }), ({ Value t123518 = get(S37_58259, NM(133), SITE(83680)); add(t123518, ({ const Value t123517 = element(get(o_58258, NM(954), SITE(83681)), 2.0); !t123517.none() ? t123517 : Value((-0.05)); })); }), ({ const Value t123519 = element(get(o_58258, NM(954), SITE(83682)), 3.0); truthy(t123519) ? t123519 : Value(object()); })}; invoke(t123513, NM(954), SITE(83683), t123514, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t123521 = a2_58260; ({ const Value t123522[] = {get(S37_58259, NM(7), SITE(83684)), get(S37_58259, NM(133), SITE(83685)), get(o_58258, NM(945), SITE(83686))}; invoke(t123521, NM(945), SITE(83687), t123522, uint32_t(3)); }); })});
for (Walk t123523(list5_58257); t123523.next();) { const Value t123524 = listOf(t123523.now()); Value pose3_58262 = element(t123524, 0.0); Value p_58263 = element(t123524, 1.0); Value q2_58264 = element(t123524, 2.0); Value t123525 = element(t123524, 3.0); if (t123525.undef()) t123525 = Value(object()); Value m3_58265 = t123525;
{
if (truthy(({ const Value t123528 = get(m3_58265, NM(943), SITE(83688)); !truthy(t123528) ? t123528 : Value(!truthy(({ const Value t123526 = S37_58259; ({ const Value t123527[] = {get(m3_58265, NM(943), SITE(83689))}; invoke(t123526, NM(236), SITE(83690), t123527, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t123529 = m3_58265; needObject(t123529); Value snd_58266 = get(t123529, NM(930), SITE(83691)); Value t123530 = get(t123529, NM(931), SITE(83692)); if (t123530.undef()) t123530 = Value((-20.0)); Value dB_58267 = t123530; Value chance_58268 = get(t123529, NM(943), SITE(83693)); Value rest5_58269 = restOf(t123529, {NM(930), NM(931), NM(943)});
if (truthy(snd_58266)) {
(void)({ const Value t123531 = S37_58259; ({ const Value t123532[] = {snd_58266, dB_58267, a2_58260, Value(0.3)}; invoke(t123531, NM(930), SITE(83694), t123532, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t123533 = a2_58260; ({ const Value t123534[] = {pose3_58262, ({ const Value t123535 = S37_58259; ({ const Value t123536[] = {p_58263, q2_58264}; invoke(t123535, NM(140), SITE(83695), t123536, uint32_t(2)); }); }), ({ Obj* t123537 = object(2); copyInto(t123537, ((isIn(TX(6810), rest5_58269) || !truthy(get(o_58258, NM(57), SITE(83697)))) ? Value(object()) : made(SHAPE(118), {get(a2_58260, NM(57), SITE(83696))}))); copyInto(t123537, rest5_58269); Value{t123537}; })}; invoke(t123533, NM(949), SITE(83698), t123534, uint32_t(3)); }); })});
}
}
if (truthy(t_58261)) {
(void)({ const bool t123538 = true; set(t_58261, NM(955), Value(t123538), SITE(83699)); t123538; });
}
if (truthy(get(o_58258, NM(940), SITE(83700)))) {
(void)({ const Value t123539 = ({ 0.0; undefined; }); set(a2_58260, NM(57), t123539, SITE(83701)); t123539; });
}
(void)(co_await Each{({ const Value t123540 = a2_58260; ({ const Value t123541[] = {({ const Value t123542 = get(o_58258, NM(522), SITE(83702)); truthy(t123542) ? t123542 : Value(0.0); }), get(o_58258, NM(945), SITE(83703))}; invoke(t123540, NM(951), SITE(83704), t123541, uint32_t(2)); }); })});
co_return undefined;
}
Value w8922(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8922(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35698
Value w8969(const Call& c) { (void)c;   const Value S37_58380 = c.fn->held_()[0]; const Value eat_58387 = c.fn->held_()[1];  Value a2_58396 = c[0]; 
const Value t124215 = listOf((truthy(({ const Value t124213 = S37_58380; ({ const Value t124214[] = {Value(0.32)}; invoke(t124213, NM(236), SITE(84184), t124214, uint32_t(1)); }); })) ? listed({TX(1066)}) : (truthy(({ const Value t124211 = S37_58380; ({ const Value t124212[] = {Value(0.15)}; invoke(t124211, NM(236), SITE(84183), t124212, uint32_t(1)); }); })) ? listed({TX(921)}) : ({ const Value t124209 = S37_58380; ({ const Value t124210[] = {eat_58387}; invoke(t124209, NM(946), SITE(84182), t124210, uint32_t(1)); }); })))); Value p_58397 = element(t124215, 0.0); Value h4_58398 = element(t124215, 1.0); Value c2_58399 = element(t124215, 2.0);
return ({ const Value t124216 = a2_58396; ({ const Value t124217[] = {p_58397, ({ const Value t124218 = S37_58380; ({ const Value t124219[] = {Value(4.0), Value(9.0)}; invoke(t124218, NM(140), SITE(84185), t124219, uint32_t(2)); }); }), made(SHAPE(121), {h4_58398, c2_58399})}; invoke(t124216, NM(949), SITE(84186), t124217, uint32_t(3)); }); });
}
// function 37429
static Sleeper g9008(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_58509 = c.fn->held_()[0]; const Value c2_58510 = c.fn->held_()[1];  
while (!truthy(get(a2_58509, NM(955), SITE(84659)))) {
{
(void)({ const Value t124849 = ({ Value t124848 = get(a2_58509, NM(7), SITE(84660)); add(t124848, Value((num(get(a2_58509, NM(139), SITE(84661))) * 0.72))); }); set(c2_58510, NM(7), t124849, SITE(84662)); t124849; });
(void)({ const Value t124850 = get(a2_58509, NM(139), SITE(84663)); set(c2_58510, NM(139), t124850, SITE(84664)); t124850; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t124851 = true; set(c2_58510, NM(955), Value(t124851), SITE(84665)); t124851; });
co_return undefined;
}
Value w9008(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9008(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// look 38990
Value w9101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_58797 = c[0]; 
Value X_58798 = (equal(Value(kindOf(at15_58797)), TX(1805)) ? at15_58797 : ({ Value t126557; t126557 = ({ const Value t126558 = at15_58797; if (t126558.none()) goto L126556; get(t126558, NM(7), SITE(85895)); }); L126556: t126557; }));
if ((!equal(X_58798, ({ 0.0; undefined; })) && less(({ const Value t126559[] = {Value((num(X_58798) - num(get(self, NM(7), SITE(85896)))))}; call(G.abs7_1344, undefined, t126559, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t126560 = (less(X_58798, get(self, NM(7), SITE(85897)), 0) ? (-1.0) : 1.0); set(self, NM(139), Value(t126560), SITE(85898)); t126560; });
}
return self;
}
// side 39292
Value w9141(const Call& c) { Globals& G = *now_; (void)c;   const Value g_58922 = c.fn->held_()[0]; const bool near13_58925 = truthy(c.fn->held_()[1]);   
double w_58926 = ((num(({ const Value t126965[] = {g_58922}; call(G.width_1171, undefined, t126965, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t126968 = f9138(g_58922); add(Value(t126968), (near13_58925 ? Value((-num(({ const Value t126966[] = {Value(1.35), Value(w_58926)}; call(G.max8_1343, undefined, t126966, uint32_t(2)); })))) : ({ const Value t126967[] = {Value(1.45), Value(w_58926)}; call(G.max8_1343, undefined, t126967, uint32_t(2)); }))); });
}
// function 39682
Value w9202(const Call& c) { (void)c;   const Value L3_59090 = c.fn->held_()[0];  Value q2_59103 = c[0]; 
return Value(({ Value t127658 = element(get(q2_59103, NM(197), SITE(86920)), 0.0); equal(t127658, element(get(element(L3_59090, 0.0), NM(197), SITE(86921)), 0.0)); }));
}
// lane 39754
Value w9218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59169 = c[0]; 
Value M7_59170 = get(self, NM(2488), SITE(87048));
return (({ Value t127771 = ({ const Value t127770[] = {Value((num(x_59169) - num(get(M7_59170, NM(7), SITE(87052)))))}; call(G.abs7_1344, undefined, t127770, uint32_t(1)); }); less(t127771, Value((num(get(M7_59170, NM(58), SITE(87053))) / 2.0)), 0); }) ? get(M7_59170, NM(133), SITE(87049)) : Value((30.0 - ({ double t127769 = ({ double t127766 = (30.0 - num(get(M7_59170, NM(133), SITE(87050)))); (t127766 * num(({ const Value t127765[] = {x_59169, Value(14.1)}; call(G.lat_1165, undefined, t127765, uint32_t(2)); }))); }); (t127769 / num(({ const Value t127767[] = {Value(1.0), ({ const Value t127768[] = {get(M7_59170, NM(7), SITE(87051)), Value(14.1)}; call(G.lat_1165, undefined, t127768, uint32_t(2)); })}; call(G.max8_1343, undefined, t127767, uint32_t(2)); }))); }))));
}
// chair 40094
Value w9279(const Call& c) { Globals& G = *now_; (void)c;     Value K_59456 = c[0]; Value a2_59457 = c[1]; Value x_59458 = c[2]; Value y_59459 = c[3]; Value m3_59460 = c[4]; Value t_59461 = c[5]; Value line8_59462 = c[6]; 
Value P15_59463 = ({ const Value t128298[] = {K_59456, a2_59457, x_59458, y_59459, m3_59460, line8_59462}; call(G.pen2_1366, undefined, t128298, uint32_t(6)); }); Value q2_59464 = ({ const Value t128299[] = {({ const Value t128300 = get(a2_59457, NM(165), SITE(87392)); truthy(t128300) ? t128300 : TX(6891); })}; call(t_59461, undefined, t128299, uint32_t(1)); });
(void)({ const Value t128301 = P15_59463; ({ const Value t128302[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_59464, Value(0.06)}; invoke(t128301, NM(48), SITE(87393), t128302, uint32_t(3)); }); });
(void)({ const Value t128303 = P15_59463; ({ const Value t128304[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t128305[] = {TX(436)}; call(t_59461, undefined, t128305, uint32_t(1)); }), Value(0.025)}; invoke(t128303, NM(48), SITE(87394), t128304, uint32_t(3)); }); });
(void)({ const Value t128306 = P15_59463; ({ const Value t128307[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t128308[] = {TX(436)}; call(t_59461, undefined, t128308, uint32_t(1)); }), Value(0.025)}; invoke(t128306, NM(48), SITE(87395), t128307, uint32_t(3)); }); });
return undefined;
}
// flowers 40184
Value w9303(const Call& c) { Globals& G = *now_; (void)c;     Value K_59644 = c[0]; Value a2_59645 = c[1]; Value x_59646 = c[2]; Value y_59647 = c[3]; Value m3_59648 = c[4]; Value t_59649 = c[5]; 
Value P15_59650 = ({ const Value t128465[] = {K_59644, a2_59645, x_59646, y_59647, m3_59648}; call(G.pen2_1366, undefined, t128465, uint32_t(5)); });
{ double i_59651 = 0.0;
for (; (i_59651 < 6.0); (i_59651 = (i_59651 + 1.0))) {
{
(void)({ const Value t128467 = P15_59650; ({ const Value t128468[] = {listed({listed({Value(((i_59651 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_59651 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t128469[] = {TX(429)}; call(t_59649, undefined, t128469, uint32_t(1)); }), Value(0.015)}; invoke(t128467, NM(48), SITE(87452), t128468, uint32_t(3)); }); });
(void)({ const Value t128470 = P15_59650; ({ const Value t128471[] = {Value(((i_59651 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t128472[] = {({ Value t128473 = listed({TX(430), TX(431), TX(6899)}); element(t128473, Jmod(i_59651, 3.0)); })}; call(t_59649, undefined, t128472, uint32_t(1)); }), Value(false)}; invoke(t128470, NM(246), SITE(87453), t128471, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 41583
Value w9361(const Call& c) { Globals& G = *now_; (void)c;   const double s2_60014 = num(c.fn->held_()[0]);  Value q3_60019 = c[0]; 
return Value((((!equal(get(q3_60019, NM(56), SITE(88228)), TX(194)) && !equal(get(q3_60019, NM(56), SITE(88229)), TX(218))) && !equal(get(q3_60019, NM(56), SITE(88230)), TX(198))) || (equal(get(q3_60019, NM(56), SITE(88231)), TX(218)) && (std::fabs(({ double t129542 = (num(get(q3_60019, NM(77), SITE(88232))) - s2_60014); (t129542 + G.SIGN2_1394); })) < 40.0))));
}
// function 43252
Value w9406(const Call& c) { Globals& G = *now_; (void)c;     const Value t129943 = listOf(c[0]); Value n3_60223 = element(t129943, 0.0); Value c2_60224 = element(t129943, 1.0); Value rim4_60225 = element(t129943, 2.0); Value brake_60226 = element(t129943, 3.0); Value more7_60227 = element(t129943, 4.0); 
return ({ Obj* t129944 = object(5); t129944->put(NM(140), n3_60223); t129944->put(NM(154), c2_60224); t129944->put(NM(221), ({ const Value t129945 = rim4_60225; truthy(t129945) ? t129945 : G.GREY2_1435; })); t129944->put(NM(564), ({ const Value t129946 = brake_60226; truthy(t129946) ? t129946 : TX(6932); })); copyInto(t129944, more7_60227); Value{t129944}; });
}
// function 43344
Value w9416(const Call& c) { (void)c;   const Value g_60307 = c.fn->held_()[0];  const Value t130069 = listOf(c[0]); Value c2_60308 = element(t130069, 0.0); Value p_60309 = element(t130069, 1.0); 
return ({ const Value t130070 = g_60307; ({ const Value t130071[] = {p_60309, c2_60308}; invoke(t130070, NM(43), SITE(88651), t130071, uint32_t(2)); }); });
}
// knobs 46576
Value w9466(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60508 = c[0]; Value R4_60509 = c[1]; 
double n3_60510 = Jround(((G.TAU23_1468 * num(R4_60509)) / 4.6)); double b_60511 = (num(R4_60509) - 1.5);
Box* l_60512 = box(element(G.TREAD_1494, R4_60509));
if (!truthy(l_60512->v)) {
{
(void)(l_60512->v = ({ Value t130479 = G.TREAD_1494; ({ const Value t130478 = Value(array()); put(t130479, R4_60509, t130478); t130478; }); }));
{ double i_60513 = 0.0;
for (; (i_60513 < n3_60510); (i_60513 = (i_60513 + 1.0))) {
{
double t_60514 = (({ double t130481 = i_60513; (t130481 * G.TAU23_1468); }) / n3_60510);
(void)f9467(Value(b_60511), (-1.45), l_60512, t_60514, R4_60509);
(void)f9467(R4_60509, (-1.15), l_60512, t_60514, R4_60509);
(void)f9467(R4_60509, 1.15, l_60512, t_60514, R4_60509);
(void)f9467(Value(b_60511), 1.45, l_60512, t_60514, R4_60509);
}
} }
}
}
(void)({ const Value t130482 = l_60512->v; ({ const Value t130483[] = {Value(function(w9468, "", 2, {c2_60508}, 2))}; invoke(t130482, NM(21), SITE(88831), t130483, uint32_t(1)); }); });
(void)({ const Value t130484 = c2_60508; invoke(t130484, NM(179), SITE(88832), nullptr, uint32_t(0)); });
return undefined;
}
// rgb4 46730
Value w9507(const Call& c) { (void)c;     Value h4_60589 = c[0]; 
return ({ const Value t130711 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t130712[] = {Value(function(w9508, "", 1, {h4_60589}, 2))}; invoke(t130711, NM(16), SITE(88997), t130712, uint32_t(1)); }); });
}
// function 48539
Value w9679(const Call& c) { Globals& G = *now_; (void)c;   const Value X_61015 = c.fn->held_()[0]; const Value l_61016 = c.fn->held_()[1];  Value i_61028 = c[0]; 
return Value((({ Value t131515 = add(X_61015, l_61016); less(t131515, Value((({ Value t131514 = get(i_61028, NM(77), SITE(89350)); (num(t131514) - num(get(G.STOP_774, NM(125), SITE(89351)))); }) - 28.0)), 1); }) && less(X_61015, add(({ Value t131516 = get(i_61028, NM(77), SITE(89352)); add(t131516, get(G.STOP_774, NM(125), SITE(89353))); }), Value(28.0)), 0)));
}
// draw 51568
Value w9885(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_62321 = c.fn->held_()[0]; const Value y_62326 = c.fn->held_()[1]; const Value x_62327 = c.fn->held_()[2]; const double m3_62328 = num(c.fn->held_()[3]);   
return ({ const Value t134561 = self; ({ const Value t134562[] = {K_62321, y_62326, x_62327, Value(m3_62328)}; invoke(t134561, NM(2975), SITE(91378), t134562, uint32_t(4)); }); });
}
// car 53227
Value w10020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_63570 = c[0]; Value a2_63571 = c[1]; Value b_63572 = c[2]; Value s2_63573 = c[3]; Value t137070 = c[4]; if (t137070.undef()) t137070 = Value(object()); Value o_63574 = t137070; 
Value x_63575 = get(self, NM(7), SITE(93441));
(void)({ const Value t137071 = x_63575; invoke(t137071, NM(31), SITE(93442), nullptr, uint32_t(0)); });
(void)({ const Value t137072 = x_63575; ({ const Value t137073[] = {a2_63571, b_63572}; invoke(t137072, NM(195), SITE(93443), t137073, uint32_t(2)); }); });
(void)({ const Value t137074 = x_63575; ({ const Value t137075[] = {Value((1.0 / num(get(self, NM(158), SITE(93444))))), Value(((-1.0) / num(get(self, NM(158), SITE(93445)))))}; invoke(t137074, NM(170), SITE(93446), t137075, uint32_t(2)); }); });
(void)({ double t137079 = (num(get(self, NM(158), SITE(93447))) * num(s2_63573)); f1685(x_63575, i_63570, Value(0.0), Value(0.0), Value(t137079), ({ Obj* t137076 = object(3); t137076->put(NM(1131), Value(false)); copyInto(t137076, o_63574); copyInto(t137076, (({ Value t137078 = get(o_63574, NM(1049), SITE(93449)); !equal(t137078, ({ 0.0; undefined; })); }) ? made(SHAPE(1610), {({ const Value t137077[] = {i_63570, get(o_63574, NM(1049), SITE(93448))}; call(G.paintOf2_1445, undefined, t137077, uint32_t(2)); })}) : Value(object()))); Value{t137076}; })); });
(void)({ const Value t137080 = x_63575; invoke(t137080, NM(38), SITE(93450), nullptr, uint32_t(0)); });
return undefined;
}
// hubclock 53754
Value w10075(const Call& c) { Globals& G = *now_; (void)c;     Value p_63772 = c[0]; Value d_63773 = c[1]; Value t137750 = c[2]; if (t137750.undef()) t137750 = Value(object()); Value s2_63774 = t137750; 
(void)({ const Value t137751 = p_63772; ({ const Value t137752[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t137753 = p_63772; ({ const Value t137754[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(7168)}), listed({Value(0.5), TX(1748)}), listed({Value(1.0), TX(1736)})}; invoke(t137753, NM(251), SITE(93812), t137754, uint32_t(7)); }); })}; invoke(t137751, NM(137), SITE(93813), t137752, uint32_t(4)); }); });
(void)({ const Value t137755 = p_63772; ({ const Value t137756[] = {Value(0.0), Value(0.0), Value(0.14), TX(2491)}; invoke(t137755, NM(137), SITE(93814), t137756, uint32_t(4)); }); });
double h4_63775 = ({ double t137759 = Jmod(num(({ const Value t137757 = d_63773; invoke(t137757, NM(1293), SITE(93815), nullptr, uint32_t(0)); })), 12.0); (t137759 + (num(({ const Value t137758 = d_63773; invoke(t137758, NM(1294), SITE(93816), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_63776 = ({ const Value t137760 = d_63773; invoke(t137760, NM(1294), SITE(93817), nullptr, uint32_t(0)); });
{ double n3_63782 = 0.0;
for (; (n3_63782 < 12.0); (n3_63782 = (n3_63782 + 1.0))) {
(void)({ const Value t137762 = p_63772; ({ const Value t137763[] = {listed({listed({Value((std::sin((({ double t137764 = n3_63782; (t137764 * G.TAU29_1674); }) / 12.0)) * 0.115)), Value((std::cos((({ double t137765 = n3_63782; (t137765 * G.TAU29_1674); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t137766 = n3_63782; (t137766 * G.TAU29_1674); }) / 12.0)) * 0.13)), Value((std::cos((({ double t137767 = n3_63782; (t137767 * G.TAU29_1674); }) / 12.0)) * 0.13))})}), G.INK4_1678, Value(0.008)}; invoke(t137762, NM(198), SITE(93818), t137763, uint32_t(3)); }); });
} }
(void)f10076((h4_63775 / 12.0), 0.07, 0.014, undefined, p_63772);
(void)f10076((num(m3_63776) / 60.0), 0.105, 0.01, undefined, p_63772);
(void)({ double t137768 = (num(get(s2_63774, NM(1833), SITE(93819))) / 60.0); f10076(t137768, 0.11, 0.005, G.RED7_1689, p_63772); });
return undefined;
}
// function 53903
Value w10109(const Call& c) { (void)c;   const Value p_63847 = c.fn->held_()[0]; const Value r_63849 = c.fn->held_()[1];  const Value t137979 = listOf(c[0]); Value x_63850 = element(t137979, 0.0); Value y_63851 = element(t137979, 1.0); Value n3_63852 = c[1]; 
return ({ const Value t137980 = p_63847; ({ const Value t137981[] = {x_63850, y_63851, Value(function(w10110, "", 1, {n3_63852, r_63849}, 2))}; invoke(t137980, NM(447), SITE(93942), t137981, uint32_t(3)); }); });
}
// lerp3 55970
Value w10218(const Call& c) { (void)c;     Value a2_64337 = c[0]; Value b_64338 = c[1]; Value t_64339 = c[2]; 
return listed({({ Value t138875 = element(a2_64337, 0.0); add(t138875, Value((({ Value t138874 = element(b_64338, 0.0); (num(t138874) - num(element(a2_64337, 0.0))); }) * num(t_64339)))); }), ({ Value t138877 = element(a2_64337, 1.0); add(t138877, Value((({ Value t138876 = element(b_64338, 1.0); (num(t138876) - num(element(a2_64337, 1.0))); }) * num(t_64339)))); }), ({ Value t138879 = element(a2_64337, 2.0); add(t138879, Value((({ Value t138878 = element(b_64338, 2.0); (num(t138878) - num(element(a2_64337, 2.0))); }) * num(t_64339)))); })});
}
// river3 61718
Value w10323(const Call& c) { (void)c;     Value K_64923 = c[0]; 
return ({ const Value t140131 = get(({ Value t140129 = get(K_64923, NM(389), SITE(95267)); element(t140129, get(K_64923, NM(390), SITE(95268))); }), NM(437), SITE(95269)); truthy(t140131) ? t140131 : get(({ Value t140130 = get(K_64923, NM(389), SITE(95270)); element(t140130, get(K_64923, NM(392), SITE(95271))); }), NM(437), SITE(95272)); });
}
// villa 61854
Value w10338(const Call& c) { Globals& G = *now_; (void)c;     Value K_65061 = c[0]; Value i_65062 = c[1]; Value T5_65063 = c[2]; 
Value A3_65064 = ({ const Value t140361[] = {K_65061, i_65062, T5_65063, Value(20.0)}; call(G.across_1956, undefined, t140361, uint32_t(4)); });
if (!truthy(A3_65064)) {
return undefined;
}
Value P15_65065 = ({ const Value t140362[] = {K_65061, ({ Obj* t140363 = object(2); copyInto(t140363, get(A3_65064, NM(550), SITE(95388))); t140363->put(NM(250), Value((num(get(get(A3_65064, NM(550), SITE(95389)), NM(250), SITE(95390))) * 1.15))); Value{t140363}; }), made(SHAPE(209), {Value((less(({ const Value t140364 = T5_65063; ({ const Value t140365[] = {Value(1.0)}; invoke(t140364, NM(152), SITE(95391), t140365, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1961, undefined, t140362, uint32_t(3)); }); Value q2_65066 = ({ Value t140368 = G.SKIN4_1951; element(t140368, double(i32((num(({ const Value t140366 = T5_65063; ({ const Value t140367[] = {Value(2.0)}; invoke(t140366, NM(152), SITE(95392), t140367, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_65067 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t140369 = P15_65065; ({ const Value t140370[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_1953}; invoke(t140369, NM(107), SITE(95393), t140370, uint32_t(5)); }); });
(void)({ const Value t140371 = P15_65065; ({ const Value t140372[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t140371, NM(107), SITE(95394), t140372, uint32_t(5)); }); });
(void)({ const Value t140373 = P15_65065; ({ const Value t140374[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_65067, Value(Jmax(1.0, (0.8 * num(get(P15_65065, NM(250), SITE(95395))))))}; invoke(t140373, NM(261), SITE(95396), t140374, uint32_t(3)); }); });
(void)({ const Value t140375 = P15_65065; ({ const Value t140376[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_65066}; invoke(t140375, NM(107), SITE(95397), t140376, uint32_t(5)); }); });
(void)({ const Value t140377 = P15_65065; ({ const Value t140378[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_65062, NM(131), SITE(95398))}; invoke(t140377, NM(269), SITE(95399), t140378, uint32_t(9)); }); });
(void)({ const Value t140379 = P15_65065; ({ const Value t140380[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_65062, NM(131), SITE(95400)), Value(3.0))}; invoke(t140379, NM(269), SITE(95401), t140380, uint32_t(9)); }); });
(void)({ const Value t140381 = P15_65065; ({ const Value t140382[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_65062, NM(131), SITE(95402)), Value(4.0))}; invoke(t140381, NM(269), SITE(95403), t140382, uint32_t(9)); }); });
(void)({ const Value t140383 = P15_65065; ({ const Value t140384[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t140385 = P15_65065; ({ const Value t140386[] = {G.TERRA_1952}; invoke(t140385, NM(264), SITE(95404), t140386, uint32_t(1)); }); })}; invoke(t140383, NM(260), SITE(95405), t140384, uint32_t(2)); }); });
(void)({ const Value t140387 = P15_65065; ({ const Value t140388[] = {Value((-6.0)), Value(23.0), Value(12.0), Value(5.0), q2_65066}; invoke(t140387, NM(107), SITE(95406), t140388, uint32_t(5)); }); });
(void)({ const Value t140389 = P15_65065; ({ const Value t140390[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t140391 = P15_65065; ({ const Value t140392[] = {G.TERRA_1952}; invoke(t140391, NM(264), SITE(95407), t140392, uint32_t(1)); }); })}; invoke(t140389, NM(260), SITE(95408), t140390, uint32_t(2)); }); });
{ double e_65068 = 0.0;
for (; (e_65068 < 5.0); (e_65068 = (e_65068 + 1.0))) {
(void)({ const Value t140394 = P15_65065; ({ const Value t140395[] = {listed({listed({Value(((-7.0) + (e_65068 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_65068 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_65068 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_65068 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_65068 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t140394, NM(260), SITE(95409), t140395, uint32_t(3)); }); });
} }
(void)({ const Value t140396 = P15_65065; ({ const Value t140397[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_65067, Value(1.0)}; invoke(t140396, NM(261), SITE(95410), t140397, uint32_t(3)); }); });
for (Walk t140398(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t140398.next();) { const Value t140399 = listOf(t140398.now()); Value a2_65069 = element(t140399, 0.0); Value h4_65070 = element(t140399, 1.0);
(void)({ const Value t140400[] = {P15_65065, a2_65069, Value(7.0), h4_65070, Value(double(i32(num(a2_65069)) & i32(3.0)))}; call(G.cypress_1959, undefined, t140400, uint32_t(5)); });
}
for (Walk t140401(listed({Value((-25.0)), Value(24.0)})); t140401.next();) { Value a2_65071 = t140401.now();
(void)({ const Value t140402[] = {P15_65065, a2_65071, Value(8.0), Value(9.0), Value(double(i32(num(a2_65071)) & i32(7.0)))}; call(G.palm2_1960, undefined, t140402, uint32_t(5)); });
}
(void)({ const Value t140403 = P15_65065; ({ const Value t140404[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(86), Value(1.0)}; invoke(t140403, NM(276), SITE(95411), t140404, uint32_t(5)); }); });
(void)({ const Value t140405 = P15_65065; ({ const Value t140406[] = {Value(56.0), Value(0.0), Value(23.0), TX(86), Value(3.0)}; invoke(t140405, NM(276), SITE(95412), t140406, uint32_t(5)); }); });
(void)({ const Value t140407 = P15_65065; ({ const Value t140408[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t140407, NM(267), SITE(95413), t140408, uint32_t(3)); }); });
{ double e_65072 = 0.0;
for (; (e_65072 < 8.0); (e_65072 = (e_65072 + 1.0))) {
(void)({ const Value t140410 = P15_65065; ({ const Value t140411[] = {Value(((-42.0) + (e_65072 * 12.0))), Value(6.0), Value(1.5), G.WARM4_422, Value(0.9)}; invoke(t140410, NM(272), SITE(95414), t140411, uint32_t(5)); }); });
} }
(void)({ const Value t140412[] = {K_65061, P15_65065, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_433, undefined, t140412, uint32_t(6)); });
return undefined;
}
// bighotel 62471
Value w10381(const Call& c) { (void)c;     Value K_65435 = c[0]; Value i_65436 = c[1]; Value T5_65437 = c[2]; 
Value P15_65438 = f128(K_65435, T5_65437, made(SHAPE(1281), {Value(1.0)})); Value wood4_65439 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_65440 = 2.0;
{ double e_65441 = 0.0;
for (; (e_65441 < n3_65440); (e_65441 = (e_65441 + 1.0))) {
{
double a2_65442 = (truthy(e_65441) ? 1.0 : (-30.0)); double w_65443 = (truthy(e_65441) ? 22.0 : 28.0); double f3_65444 = (truthy(e_65441) ? ({ double t141540 = (3.0 + double(i32((num(({ const Value t141536 = T5_65437; ({ const Value t141537[] = {Value(1.0), Value(0.0)}; invoke(t141536, NM(152), SITE(96119), t141537, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t141540 - (less(({ const Value t141538 = T5_65437; ({ const Value t141539[] = {Value(1.0), Value(0.0)}; invoke(t141538, NM(152), SITE(96120), t141539, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t141541 = T5_65437; ({ const Value t141542[] = {Value(1.0), Value(0.0)}; invoke(t141541, NM(152), SITE(96121), t141542, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H6_65445 = (3.6 + (f3_65444 * 3.0));
(void)({ const Value t141543 = P15_65438; ({ const Value t141544[] = {listed({listed({Value(a2_65442), Value((-0.4))}), listed({Value(a2_65442), Value(H6_65445)}), listed({Value((a2_65442 + (w_65443 / 2.0))), Value((H6_65445 + 6.4))}), listed({Value((a2_65442 + w_65443)), Value(H6_65445)}), listed({Value((a2_65442 + w_65443)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t141543, NM(260), SITE(96122), t141544, uint32_t(2)); }); });
(void)({ const Value t141545 = P15_65438; ({ const Value t141546[] = {listed({listed({Value(a2_65442), Value((H6_65445 - 5.0))}), listed({Value(a2_65442), Value(H6_65445)}), listed({Value((a2_65442 + (w_65443 / 2.0))), Value((H6_65445 + 6.4))}), listed({Value((a2_65442 + w_65443)), Value(H6_65445)}), listed({Value((a2_65442 + w_65443)), Value((H6_65445 - 5.0))})}), wood4_65439}; invoke(t141545, NM(260), SITE(96123), t141546, uint32_t(2)); }); });
{ double q2_65446 = 0.0;
for (; (q2_65446 < f3_65444); (q2_65446 = (q2_65446 + 1.0))) {
{
double b_65447 = (3.4 + (q2_65446 * 3.0));
(void)({ const Value t141548 = P15_65438; ({ const Value t141549[] = {Value((a2_65442 + 1.8)), Value((b_65447 + 0.9)), Value((truthy(e_65441) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_65441) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t141551 = ({ Value t141550 = get(i_65436, NM(131), SITE(96124)); add(t141550, Value((e_65441 * 9.0))); }); add(t141551, Value(q2_65446)); })}; invoke(t141548, NM(269), SITE(96125), t141549, uint32_t(9)); }); });
(void)({ const Value t141552 = P15_65438; ({ const Value t141553[] = {Value((a2_65442 - 0.4)), Value(b_65447), Value((w_65443 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t141552, NM(107), SITE(96126), t141553, uint32_t(5)); }); });
if ((less(get(K_65435, NM(347), SITE(96127)), Value(0.3), 0) && less(get(get(K_65435, NM(186), SITE(96128)), NM(278), SITE(96129)), Value(0.1), 1))) {
(void)({ const Value t141554 = P15_65438; ({ const Value t141555[] = {Value((a2_65442 - 0.2)), Value((b_65447 + 0.9)), Value((w_65443 + 0.4)), Value(0.3), (truthy(e_65441) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t141554, NM(107), SITE(96130), t141555, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t141556 = P15_65438; ({ const Value t141557[] = {Value((a2_65442 + 1.4)), Value(0.5), Value((truthy(e_65441) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t141558 = get(i_65436, NM(131), SITE(96131)); add(t141558, Value(e_65441)); }), made(SHAPE(453), {Value(1.0)})}; invoke(t141556, NM(269), SITE(96132), t141557, uint32_t(10)); }); });
{
double d_65448 = (a2_65442 + (truthy(e_65441) ? 14.0 : 23.4));
(void)({ const Value t141559 = P15_65438; ({ const Value t141560[] = {Value(d_65448), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t141559, NM(107), SITE(96133), t141560, uint32_t(5)); }); });
(void)({ const Value t141561 = P15_65438; ({ const Value t141562[] = {Value((d_65448 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t141561, NM(107), SITE(96134), t141562, uint32_t(5)); }); });
}
(void)({ const Value t141563 = P15_65438; ({ const Value t141564[] = {listed({listed({Value((a2_65442 - 1.8)), Value((H6_65445 - 0.8))}), listed({Value((a2_65442 + (w_65443 / 2.0))), Value((H6_65445 + 6.6))}), listed({Value(((a2_65442 + w_65443) + 1.8)), Value((H6_65445 - 0.8))}), listed({Value(((a2_65442 + w_65443) + 1.8)), Value((H6_65445 - 0.1))}), listed({Value((a2_65442 + (w_65443 / 2.0))), Value((H6_65445 + 7.4))}), listed({Value((a2_65442 - 1.8)), Value((H6_65445 - 0.1))})}), ({ const Value t141565 = P15_65438; ({ const Value t141566[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t141565, NM(264), SITE(96135), t141566, uint32_t(1)); }); })}; invoke(t141563, NM(260), SITE(96136), t141564, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 62792
Value w10423(const Call& c) { (void)c;     Value e_65629 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_65629) * 5.2))), Value((0.4 + (num(e_65629) * 0.42)))}), listed({Value(((-20.0) + (num(e_65629) * 5.2))), Value((1.4 + (num(e_65629) * 0.42)))})});
}
// applecrates 63813
Value w10546(const Call& c) { Globals& G = *now_; (void)c;     Value K_66148 = c[0]; Value q2_66149 = c[1]; Value T5_66150 = c[2]; 
Value P15_66151 = f128(K_66148, T5_66150, undefined);
{ double e_66152 = 0.0;
for (; (e_66152 < 5.0); (e_66152 = (e_66152 + 1.0))) {
{ double u_66153 = 0.0;
for (; ({ double t143074 = u_66153; (t143074 < ((e_66152 < 2.0) ? 3.0 : ((e_66152 < 4.0) ? 2.0 : 1.0))); }); (u_66153 = (u_66153 + 1.0))) {
{
(void)({ const Value t143075 = P15_66151; ({ const Value t143076[] = {Value(((-3.0) + (e_66152 * 1.35))), Value((u_66153 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t143075, NM(107), SITE(97090), t143076, uint32_t(5)); }); });
(void)({ const Value t143077 = P15_66151; ({ const Value t143078[] = {Value(((-2.9) + (e_66152 * 1.35))), Value(((u_66153 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_66152) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t143077, NM(107), SITE(97091), t143078, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t143079[] = {K_66148}; call(G.out4_2043, undefined, t143079, uint32_t(1)); }))) {
{
(void)({ const Value t143080[] = {K_66148, q2_66149, Value((-4.4)), made(SHAPE(1648), {Value(1.0), TX(666), Value(2.0), TX(6676)})}; call(G.one3_2046, undefined, t143080, uint32_t(4)); });
(void)({ const Value t143081 = K_66148; ({ const Value t143082[] = {made(SHAPE(1649), {TX(1848), add(get(q2_66149, NM(77), SITE(97092)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(7454), Value(0.0)}), get(q2_66149, NM(133), SITE(97093)), Value(function(w10547, "", 1, {K_66148, q2_66149}, 2))}; invoke(t143081, NM(1501), SITE(97094), t143082, uint32_t(3)); }); });
}
}
return undefined;
}
// summitcross 63951
Value w10561(const Call& c) { Globals& G = *now_; (void)c;     Value K_66230 = c[0]; Value q2_66231 = c[1]; Value T5_66232 = c[2]; 
Value P15_66233 = f128(K_66230, T5_66232, undefined);
(void)({ const Value t143238 = P15_66233; ({ const Value t143239[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t143238, NM(260), SITE(97185), t143239, uint32_t(2)); }); });
(void)({ const Value t143240 = P15_66233; ({ const Value t143241[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t143240, NM(107), SITE(97186), t143241, uint32_t(5)); }); });
(void)({ const Value t143242 = P15_66233; ({ const Value t143243[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t143242, NM(107), SITE(97187), t143243, uint32_t(5)); }); });
(void)({ const Value t143244 = P15_66233; ({ const Value t143245[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t143244, NM(107), SITE(97188), t143245, uint32_t(5)); }); });
if (truthy(({ const Value t143246[] = {K_66230}; call(G.out4_2043, undefined, t143246, uint32_t(1)); }))) {
{
(void)({ const Value t143247[] = {K_66230, q2_66231, Value((-2.3)), made(SHAPE(1284), {TX(921), TX(2023), Value(1.0), TX(76)})}; call(G.one3_2046, undefined, t143247, uint32_t(4)); });
(void)({ const Value t143248[] = {K_66230, q2_66231, Value(2.6), made(SHAPE(1651), {Value((-1.0)), TX(1015), TX(76)}), Value(1.0)}; call(G.one3_2046, undefined, t143248, uint32_t(5)); });
}
}
return undefined;
}
// snowbar 64051
Value w10572(const Call& c) { Globals& G = *now_; (void)c;     Value K_66292 = c[0]; Value q2_66293 = c[1]; Value T5_66294 = c[2]; 
Value P15_66295 = f128(K_66292, T5_66294, undefined);
(void)({ const Value t143387 = P15_66295; ({ const Value t143388[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t143387, NM(260), SITE(97291), t143388, uint32_t(2)); }); });
(void)({ const Value t143389 = P15_66295; ({ const Value t143390[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P15_66295, NM(254), SITE(97292)), Value(1.2)}; invoke(t143389, NM(261), SITE(97293), t143390, uint32_t(3)); }); });
(void)({ const Value t143391 = P15_66295; ({ const Value t143392[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t143391, NM(107), SITE(97294), t143392, uint32_t(5)); }); });
if ((less(get(get(K_66292, NM(145), SITE(97295)), NM(128), SITE(97296)), Value(0.4), 0) && less(get(get(K_66292, NM(186), SITE(97297)), NM(367), SITE(97298)), Value((-16.0)), 1))) {
{ double e_66296 = 0.0;
for (; (e_66296 < 7.0); (e_66296 = (e_66296 + 1.0))) {
(void)({ const Value t143394[] = {K_66292, q2_66293, Value(((-5.0) + (e_66296 * 1.6))), made(SHAPE(1655), {Value((truthy(double(i32(e_66296) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t143395 = (num(get(K_66292, NM(148), SITE(97299))) * 3.0); (t143395 + (e_66296 * 2.0)); })) > 0.7) ? TX(1015) : TX(65)), (truthy(double(i32(e_66296) & i32(1.0))) ? TX(664) : ({ 0.0; undefined; })), Value((truthy(({ const Value t143396[] = {K_66292}; call(G.snowy3_2045, undefined, t143396, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t143397 = listed({TX(6654), TX(7449), TX(6694)}); element(t143397, Jmod(e_66296, 3.0)); })}), Value(e_66296)}; call(G.one3_2046, undefined, t143394, uint32_t(5)); });
} }
}
{ double e_66297 = 0.0;
for (; (e_66297 <= 8.0); (e_66297 = (e_66297 + 1.0))) {
(void)({ const Value t143399 = P15_66295; ({ const Value t143400[] = {Value(((-4.0) + e_66297)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t143399, NM(272), SITE(97300), t143400, uint32_t(6)); }); });
} }
(void)({ const Value t143401 = P15_66295; ({ const Value t143402[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM4_422, Value(0.25), Value(0.5)}; invoke(t143401, NM(274), SITE(97301), t143402, uint32_t(6)); }); });
return undefined;
}
// function 64361
Value w10594(const Call& c) { (void)c;   const Value h4_66349 = c.fn->held_()[0];  Value s2_66351 = c[0]; 
Value l_66352 = Value(array()); double n3_66353 = 9.0;
{ double e_66354 = 0.0;
for (; (e_66354 <= n3_66353); (e_66354 = (e_66354 + 1.0))) {
(void)({ const Value t143477 = l_66352; ({ const Value t143478[] = {listed({Value((-(0.03 + ({ double t143480 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_66354) / n3_66353))))); (t143480 * (0.85 + (0.3 * num(({ const Value t143479[] = {s2_66351, Value(e_66354)}; call(h4_66349, undefined, t143479, uint32_t(2)); }))))); })))), Value(((e_66354 / n3_66353) * 0.96))})}; invoke(t143477, NM(2), SITE(97339), t143478, uint32_t(1)); }); });
} }
(void)({ const Value t143481 = l_66352; ({ const Value t143482[] = {listed({Value(0.0), Value(1.0)})}; invoke(t143481, NM(2), SITE(97340), t143482, uint32_t(1)); }); });
{ double e_66355 = n3_66353;
for (; (e_66355 >= 0.0); (e_66355 = (e_66355 - 1.0))) {
(void)({ const Value t143484 = l_66352; ({ const Value t143485[] = {listed({Value((0.03 + ({ double t143487 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_66355) / n3_66353))))); (t143487 * (0.85 + (0.3 * num(({ const Value t143486[] = {s2_66351, Value(e_66355), Value(1.0)}; call(h4_66349, undefined, t143486, uint32_t(3)); }))))); }))), Value(((e_66355 / n3_66353) * 0.96))})}; invoke(t143484, NM(2), SITE(97341), t143485, uint32_t(1)); }); });
} }
(void)({ const Value t143490 = ({ const Value t143488 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t143489[] = {Value(function(w10595, "", 1, {h4_66349, s2_66351}, 2))}; invoke(t143488, NM(16), SITE(97342), t143489, uint32_t(1)); }); }); set(l_66352, NM(258), t143490, SITE(97343)); t143490; });
return l_66352;
}
// yucca 64722
Value w10648(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143949[] = {Value(5.0), G.yucca_2093}; call(G.set4_2084, undefined, t143949, uint32_t(2)); });
}
// planes 65398
Value w10675(const Call& c) { Globals& G = *now_; (void)c;     Value K_66778 = c[0]; Value i_66779 = c[1]; Value T5_66780 = c[2]; 
const Value t144563 = T5_66780; needObject(t144563); Value r_66781 = get(t144563, NM(152), SITE(97946)); double n3_66782 = 6.0; Value white2_66783 = ({ const Value t144564 = T5_66780; ({ const Value t144565[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t144564, NM(255), SITE(97947), t144565, uint32_t(1)); }); });
(void)({ const double t144566 = 0.8; set(get(K_66778, NM(154), SITE(97948)), NM(177), Value(t144566), SITE(97949)); t144566; });
{ double j_66784 = 0.0;
for (; (j_66784 < n3_66782); (j_66784 = (j_66784 + 1.0))) {
{
Value P15_66785 = ({ const Value t144568[] = {K_66778, ({ Value t144572 = ({ Value t144570 = get(T5_66780, NM(108), SITE(97950)); add(t144570, Value(({ double t144569 = ((j_66784 - (n3_66782 / 2.0)) * 52.0); (t144569 * num(get(T5_66780, NM(250), SITE(97951)))); }))); }); add(t144572, Value((6.0 * num(({ const Value t144571[] = {Value(j_66784)}; call(r_66781, undefined, t144571, uint32_t(1)); }))))); }), ({ Value t144574 = get(T5_66780, NM(8), SITE(97952)); add(t144574, Value(({ double t144573 = (double(i32(j_66784) & i32(1.0)) * 1.6); (t144573 * num(get(T5_66780, NM(250), SITE(97953)))); }))); }), Value(({ Value t144575 = get(T5_66780, NM(250), SITE(97954)); (num(t144575) * (truthy(double(i32(j_66784) & i32(1.0))) ? 1.06 : 0.98)); })), get(T5_66780, NM(48), SITE(97955))}; call(G.pen4_2079, undefined, t144568, uint32_t(5)); }); double big3_66786 = (less(({ const Value t144576[] = {Value((20.0 + j_66784))}; call(r_66781, undefined, t144576, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t144577 = P15_66785; ({ const Value t144578[] = {listed({listed({f10676((-3.0), 0.0, big3_66786), f10676((-3.0), 2.2, big3_66786)}), listed({f10676(3.0, 0.0, big3_66786), f10676(3.0, 2.2, big3_66786)}), listed({f10676(14.0, 0.0, big3_66786), f10676(14.0, 2.2, big3_66786)})}), get(T5_66780, NM(48), SITE(97956)), Value(0.9)}; invoke(t144577, NM(261), SITE(97957), t144578, uint32_t(3)); }); });
(void)({ const Value t144579 = P15_66785; ({ const Value t144580[] = {listed({f10676((-19.0), 5.6, big3_66786), f10676((-24.0), 13.0, big3_66786), f10676((-20.4), 13.0, big3_66786), f10676((-14.0), 6.0, big3_66786)}), ({ const Value t144581 = T5_66780; ({ const Value t144582[] = {({ Value t144584 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t144584, double(i32((num(({ const Value t144583[] = {Value((30.0 + j_66784))}; call(r_66781, undefined, t144583, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t144581, NM(255), SITE(97958), t144582, uint32_t(1)); }); })}; invoke(t144579, NM(260), SITE(97959), t144580, uint32_t(2)); }); });
(void)({ const Value t144585 = P15_66785; ({ const Value t144586[] = {listed({f10676((-21.0), 5.4, big3_66786), f10676((-15.0), 6.0, big3_66786), f10676(15.0, 6.0, big3_66786), f10676(18.4, 4.8, big3_66786), f10676(19.6, 3.6, big3_66786), f10676(17.0, 2.4, big3_66786), f10676((-9.0), 2.2, big3_66786)}), white2_66783}; invoke(t144585, NM(260), SITE(97960), t144586, uint32_t(2)); }); });
(void)({ const Value t144587 = P15_66785; ({ const Value t144588[] = {listed({f10676((-20.0), 5.2, big3_66786), f10676((-25.0), 6.2, big3_66786), f10676((-23.0), 6.4, big3_66786), f10676((-15.0), 5.4, big3_66786)}), white2_66783}; invoke(t144587, NM(260), SITE(97961), t144588, uint32_t(2)); }); });
(void)({ const Value t144589 = P15_66785; ({ const Value t144590[] = {listed({f10676(4.0, 3.0, big3_66786), f10676((-7.0), 2.4, big3_66786), f10676((-9.6), 2.5, big3_66786), f10676((-2.0), 3.2, big3_66786)}), ({ const Value t144591 = T5_66780; ({ const Value t144592[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t144591, NM(255), SITE(97962), t144592, uint32_t(1)); }); })}; invoke(t144589, NM(260), SITE(97963), t144590, uint32_t(2)); }); });
(void)({ const Value t144593 = P15_66785; ({ const Value t144594[] = {Value(((-1.4) * big3_66786)), Value((1.1 * big3_66786)), Value((3.4 * big3_66786)), Value((1.3 * big3_66786)), ({ const Value t144595 = T5_66780; ({ const Value t144596[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t144595, NM(255), SITE(97964), t144596, uint32_t(1)); }); })}; invoke(t144593, NM(107), SITE(97965), t144594, uint32_t(5)); }); });
if (less(get(T5_66780, NM(250), SITE(97966)), Value(0.8), 1)) {
{
(void)({ Value t144600 = get(K_66778, NM(154), SITE(97968)); ({ const Value t144599 = ({ const Value t144597 = K_66778; ({ const Value t144598[] = {G.BLACK8_2074, Value(0.34)}; invoke(t144597, NM(248), SITE(97967), t144598, uint32_t(2)); }); }); set(t144600, NM(25), t144599, SITE(97969)); t144599; }); });
{ double e_66790 = (-10.0);
for (; (e_66790 < 14.0); (void)(e_66790 = (e_66790 + 1.7))) {
(void)({ const Value t144602 = get(K_66778, NM(154), SITE(97970)); ({ const Value t144603[] = {({ const Value t144604 = P15_66785; ({ const Value t144605[] = {Value((e_66790 * big3_66786))}; invoke(t144604, NM(108), SITE(97971), t144605, uint32_t(1)); }); }), ({ const Value t144606 = P15_66785; ({ const Value t144607[] = {Value((4.8 * big3_66786))}; invoke(t144606, NM(256), SITE(97972), t144607, uint32_t(1)); }); }), Value((0.8 * num(get(P15_66785, NM(250), SITE(97973))))), Value((0.7 * num(get(P15_66785, NM(250), SITE(97974)))))}; invoke(t144602, NM(44), SITE(97975), t144603, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// function 65511
Value w10684(const Call& c) { (void)c;   const double b_66849 = num(c.fn->held_()[0]);  Value a2_66851 = c[0]; 
return listed({listed({a2_66851, Value(0.0)}), listed({a2_66851, Value(b_66849)})});
}
// straight 65716
Value w10703(const Call& c) { Globals& G = *now_; (void)c;     Value K_66963 = c[0]; Value q2_66964 = c[1]; Value T5_66965 = c[2]; 
return ({ const Value t145344[] = {K_66963, get(T5_66965, NM(7), SITE(98454)), get(T5_66965, NM(8), SITE(98455)), get(T5_66965, NM(250), SITE(98456)), get(T5_66965, NM(254), SITE(98457))}; call(G.pen4_2079, undefined, t145344, uint32_t(5)); });
}
// floors 66790
Value w10817(const Call& c) { (void)c;     Value K_67517 = c[0]; Value P15_67518 = c[1]; Value a2_67519 = c[2]; Value b_67520 = c[3]; Value w_67521 = c[4]; Value h4_67522 = c[5]; Value t146584 = c[6]; if (t146584.undef()) t146584 = Value(3.5); Value fl_67523 = t146584; 
if ((({ Value t146585 = get(P15_67518, NM(250), SITE(99205)); (num(t146585) * num(fl_67523)); }) < 1.6)) {
(void)(fl_67523 = Value((num(fl_67523) * 2.0)));
}
const Value t146586 = K_67517; needObject(t146586); Value c2_67524 = get(t146586, NM(154), SITE(99206)); double q2_67525 = (1.15 * num(fl_67523)); double n3_67526 = Jmax(1.0, Jround(((num(w_67521) - 1.2) / q2_67525))); double d_67527 = ((num(w_67521) - 1.2) / n3_67526); bool far7_67528 = ((d_67527 * num(get(P15_67518, NM(250), SITE(99207)))) < 3.0);
(void)({ const Value t146589 = ({ const Value t146587 = K_67517; ({ const Value t146588[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far7_67528 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K_67517, NM(186), SITE(99208)), NM(278), SITE(99209)))))))}; invoke(t146587, NM(248), SITE(99210), t146588, uint32_t(2)); }); }); set(c2_67524, NM(25), t146589, SITE(99211)); t146589; });
{ Value y_67529 = add(b_67520, fl_67523);
for (; ({ Value t146592 = y_67529; less(t146592, Value((num(add(b_67520, h4_67522)) - 1.0)), 0); }); (void)(y_67529 = ({ Value t146590 = y_67529; add(t146590, fl_67523); }))) {
{
Value v_67530 = ({ const Value t146593 = P15_67518; ({ const Value t146594[] = {Value(({ Value t146595 = y_67529; (num(t146595) - (num(fl_67523) * 0.16)); }))}; invoke(t146593, NM(256), SITE(99212), t146594, uint32_t(1)); }); }); double H6_67531 = ({ double t146596 = (num(fl_67523) * 0.52); (t146596 * num(get(P15_67518, NM(250), SITE(99213)))); });
(void)({ const Value t146597 = c2_67524; invoke(t146597, NM(174), SITE(99214), nullptr, uint32_t(0)); });
if (far7_67528) {
(void)({ const Value t146598 = c2_67524; ({ const Value t146599[] = {Value(({ Value t146604 = ({ const Value t146600 = P15_67518; ({ const Value t146601[] = {add(a2_67519, Value(0.6))}; invoke(t146600, NM(108), SITE(99215), t146601, uint32_t(1)); }); }); Jmin(num(t146604), num(({ const Value t146602 = P15_67518; ({ const Value t146603[] = {Value((num(add(a2_67519, w_67521)) - 0.6))}; invoke(t146602, NM(108), SITE(99216), t146603, uint32_t(1)); }); }))); })), v_67530, Value(({ double t146605 = (num(w_67521) - 1.2); (t146605 * num(get(P15_67518, NM(250), SITE(99217)))); })), Value(H6_67531)}; invoke(t146598, NM(229), SITE(99218), t146599, uint32_t(4)); }); });
} else {
{ double e_67532 = 0.0;
for (; (e_67532 < n3_67526); (e_67532 = (e_67532 + 1.0))) {
(void)({ const Value t146607 = c2_67524; ({ const Value t146608[] = {Value(({ Value t146615 = ({ const Value t146609 = P15_67518; ({ const Value t146610[] = {add(({ Value t146611 = add(a2_67519, Value(0.6)); add(t146611, Value((e_67532 * d_67527))); }), Value((d_67527 * 0.14)))}; invoke(t146609, NM(108), SITE(99219), t146610, uint32_t(1)); }); }); Jmin(num(t146615), num(({ const Value t146612 = P15_67518; ({ const Value t146613[] = {add(({ Value t146614 = add(a2_67519, Value(0.6)); add(t146614, Value((e_67532 * d_67527))); }), Value((d_67527 * 0.86)))}; invoke(t146612, NM(108), SITE(99220), t146613, uint32_t(1)); }); }))); })), v_67530, Value(((d_67527 * 0.72) * num(get(P15_67518, NM(250), SITE(99221))))), Value(H6_67531)}; invoke(t146607, NM(229), SITE(99222), t146608, uint32_t(4)); }); });
} }
}
(void)({ const Value t146616 = c2_67524; invoke(t146616, NM(176), SITE(99223), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// people3 68188
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value K_67765 = c[0]; Value i_67766 = c[1]; Value z_67767 = c[2]; Value l_67768 = c[3]; 
if (!truthy(({ const Value t146919[] = {K_67765}; call(G.day6_2232, undefined, t146919, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t146920 = l_67768; ({ const Value t146921[] = {Value(function(w10901, "", 2, {K_67765, i_67766, z_67767}, 2))}; invoke(t146920, NM(21), SITE(99439), t146921, uint32_t(1)); }); });
return undefined;
}
// function 69278
Value w11003(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68457 = c.fn->held_()[0]; const Value T5_68459 = c.fn->held_()[1]; const Value i_68458 = c.fn->held_()[2];   
Value P15_68460 = ({ const Value t148865[] = {K_68457, T5_68459}; call(G.kit3_2231, undefined, t148865, uint32_t(2)); }); Value q2_68461 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t148866 = P15_68460; ({ const Value t148867[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_68461}; invoke(t148866, NM(260), SITE(100608), t148867, uint32_t(2)); }); });
(void)({ const Value t148868 = P15_68460; ({ const Value t148869[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t148868, NM(265), SITE(100609), t148869, uint32_t(2)); }); });
(void)({ const Value t148870 = P15_68460; ({ const Value t148871[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t148872 = K_68457; ({ const Value t148873[] = {({ const Value t148874 = K_68457; ({ const Value t148875[] = {({ const Value t148876 = get(K_68457, NM(186), SITE(100610)); ({ const Value t148877[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t148876, NM(282), SITE(100611), t148877, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t148878 = get(K_68457, NM(186), SITE(100612)); ({ const Value t148879[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t148878, NM(126), SITE(100613), t148879, uint32_t(4)); }); }))))}; invoke(t148874, NM(249), SITE(100614), t148875, uint32_t(3)); }); })}; invoke(t148872, NM(248), SITE(100615), t148873, uint32_t(1)); }); })}; invoke(t148870, NM(260), SITE(100616), t148871, uint32_t(2)); }); });
(void)({ const Value t148880 = P15_68460; ({ const Value t148881[] = {({ const Value t148882 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t148883[] = {Value(function(w11004, "", 1, {}, 2))}; invoke(t148882, NM(16), SITE(100617), t148883, uint32_t(1)); }); }), q2_68461, Value(1.2)}; invoke(t148880, NM(261), SITE(100618), t148881, uint32_t(3)); }); });
(void)({ const Value t148884 = P15_68460; ({ const Value t148885[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_68461}; invoke(t148884, NM(107), SITE(100619), t148885, uint32_t(5)); }); });
(void)({ const Value t148886 = P15_68460; ({ const Value t148887[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P15_68460, NM(254), SITE(100620)), Value(1.0)}; invoke(t148886, NM(261), SITE(100621), t148887, uint32_t(3)); }); });
(void)({ const Value t148888 = P15_68460; ({ const Value t148889[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t148888, NM(272), SITE(100622), t148889, uint32_t(4)); }); });
{
double u_68464 = (Jmod(num(get(K_68457, NM(148), SITE(100623))), 5.0) / 5.0); double v_68465 = Jpow(Jmax(0.0, std::cos((u_68464 * G.TAU7_420))), 10.0);
(void)({ const Value t148890 = P15_68460; ({ const Value t148891[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_68465) + 1.0)), ((u_68464 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_68465))}; invoke(t148890, NM(274), SITE(100624), t148891, uint32_t(5)); }); });
}
(void)({ const Value t148892 = P15_68460; ({ const Value t148893[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_68461, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t148892, NM(90), SITE(100625), t148893, uint32_t(8)); }); });
(void)({ const Value t148894 = P15_68460; ({ const Value t148895[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_68458, NM(131), SITE(100626))}; invoke(t148894, NM(269), SITE(100627), t148895, uint32_t(9)); }); });
(void)({ const Value t148896 = P15_68460; ({ const Value t148897[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P15_68460, NM(254), SITE(100628)), Value(1.2)}; invoke(t148896, NM(261), SITE(100629), t148897, uint32_t(3)); }); });
double s2_68462 = (0.3 * std::sin((num(get(K_68457, NM(148), SITE(100630))) * 1.4)));
(void)({ const Value t148898 = P15_68460; ({ const Value t148899[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_68462))}), listed({Value(19.0), Value((7.4 + s2_68462))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t148898, NM(260), SITE(100631), t148899, uint32_t(2)); }); });
(void)({ const Value t148900[] = {P15_68460, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2246, undefined, t148900, uint32_t(4)); });
return undefined;
}
// tint 69702
Value w11052(const Call& c) { (void)c;   const Value K_68724 = c.fn->held_()[0]; const Value z_68725 = c.fn->held_()[1];  Value q2_68731 = c[0]; 
return (equal(element(q2_68731, 0.0), TX(1395)) ? ({ const Value t149636 = K_68724; ({ const Value t149637[] = {({ const Value t149638 = K_68724; ({ const Value t149639[] = {({ const Value t149640 = K_68724; ({ const Value t149641[] = {z_68725, ({ const Value t149642 = get(K_68724, NM(186), SITE(101071)); ({ const Value t149643[] = {({ const Value t149644 = K_68724; ({ const Value t149645[] = {q2_68731}; invoke(t149644, NM(1499), SITE(101072), t149645, uint32_t(1)); }); })}; invoke(t149642, NM(282), SITE(101073), t149643, uint32_t(1)); }); })}; invoke(t149640, NM(299), SITE(101074), t149641, uint32_t(2)); }); }), get(get(K_68724, NM(186), SITE(101075)), NM(78), SITE(101076)), Value((0.3 * num(get(get(K_68724, NM(186), SITE(101077)), NM(218), SITE(101078)))))}; invoke(t149638, NM(249), SITE(101079), t149639, uint32_t(3)); }); })}; invoke(t149636, NM(248), SITE(101080), t149637, uint32_t(1)); }); }) : q2_68731);
}
// bouldering 69888
Value w11078(const Call& c) { Globals& G = *now_; (void)c;     Value K_68886 = c[0]; Value q2_68887 = c[1]; Value T5_68888 = c[2]; 
Value P15_68889 = f128(K_68886, T5_68888, undefined);
(void)({ const Value t149974[] = {P15_68889, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_68887, NM(135), SITE(101320))}; call(G.rockOf_2268, undefined, t149974, uint32_t(6)); });
(void)({ const Value t149975 = P15_68889; ({ const Value t149976[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t149975, NM(107), SITE(101321), t149976, uint32_t(5)); }); });
double u_68890 = (0.5 - (0.5 * std::cos(num(({ double t149977 = (num(get(K_68886, NM(148), SITE(101322))) * 0.25); add(Value(t149977), get(q2_68887, NM(135), SITE(101323))); }))))); double b_68891 = (0.4 + (2.0 * u_68890));
(void)({ const Value t149978[] = {K_68886, get(q2_68887, NM(133), SITE(101324)), ({ const Value t149979 = P15_68889; ({ const Value t149980[] = {Value(((-2.9) + (0.1 * std::fabs((b_68891 - 1.2)))))}; invoke(t149979, NM(108), SITE(101325), t149980, uint32_t(1)); }); }), ({ const Value t149981 = P15_68889; ({ const Value t149982[] = {Value((b_68891 - 0.2))}; invoke(t149981, NM(256), SITE(101326), t149982, uint32_t(1)); }); }), Value(((num(get(q2_68887, NM(135), SITE(101327))) * 3.0) + 7.0)), made(SHAPE(1702), {Value(1.0), TX(7869), TX(7870), made(SHAPE(1419), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_68886, NM(148), SITE(101328))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_2258, undefined, t149978, uint32_t(6)); });
(void)({ const Value t149983[] = {K_68886, q2_68887, Value((-4.6)), made(SHAPE(4), {TX(1015), Value(1.0)})}; call(G.one4_2257, undefined, t149983, uint32_t(4)); });
(void)({ const Value t149984[] = {K_68886, q2_68887, Value(3.8), made(SHAPE(4), {TX(921), Value((-1.0))}), Value(1.0)}; call(G.one4_2257, undefined, t149984, uint32_t(5)); });
return undefined;
}
// function 70083
Value w11101(const Call& c) { (void)c;     Value a2_69011 = c[0]; 
return listed({listed({a2_69011, Value(1.02)}), listed({a2_69011, Value(1.36)})});
}
// flyfisher 70398
Value w11134(const Call& c) { Globals& G = *now_; (void)c;     Value K_69188 = c[0]; Value q2_69189 = c[1]; Value T5_69190 = c[2]; 
Value P15_69191 = f128(K_69188, T5_69190, undefined); double u_69192 = std::sin((num(get(K_69188, NM(148), SITE(101775))) * 1.6)); Value l_69193 = Value(array());
(void)({ const Value t150714[] = {K_69188, P15_69191, Value((-7.0)), Value(7.0), get(q2_69189, NM(135), SITE(101776))}; call(G.creek_2260, undefined, t150714, uint32_t(5)); });
(void)({ const Value t150715[] = {K_69188, q2_69189, Value(0.0), made(SHAPE(1710), {TX(666), Value(1.0), Value(2.0), TX(340), TX(7913)})}; call(G.one4_2257, undefined, t150715, uint32_t(4)); });
(void)({ const Value t150716 = P15_69191; ({ const Value t150717[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_69192))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t150716, NM(261), SITE(101777), t150717, uint32_t(3)); }); });
{ double e_69194 = 0.0;
for (; (e_69194 <= 10.0); (e_69194 = (e_69194 + 1.0))) {
(void)({ const Value t150719 = l_69193; ({ const Value t150720[] = {listed({Value(((1.0 + (0.5 * u_69192)) + ((e_69194 * 0.55) * ((u_69192 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t150721 = (3.4 + ((0.7 * std::sin((e_69194 * 0.5))) * u_69192)); (t150721 - (e_69194 * 0.02)); }))})}; invoke(t150719, NM(2), SITE(101778), t150720, uint32_t(1)); }); });
} }
(void)({ const Value t150722 = P15_69191; ({ const Value t150723[] = {listed({l_69193}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t150722, NM(261), SITE(101779), t150723, uint32_t(3)); }); });
return undefined;
}
// LIGHTS 71706
Value w11257(const Call& c) { (void)c;      
return Value(function(w11258, "", 1, {}, 2));
}
// hipponight 72932
Value w11407(const Call& c) { Globals& G = *now_; (void)c;     Value K_70546 = c[0]; Value q2_70547 = c[1]; Value T5_70548 = c[2]; 
(void)({ Value t153553 = ({ const Value t153552[] = {T5_70548, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2351, undefined, t153552, uint32_t(4)); }); f2712(K_70546, q2_70547, T5_70548, TX(8035), t153553, 14.0, made(SHAPE(1782), {Value(1.2)})); });
return undefined;
}
// sheepflock 72952
Value w11411(const Call& c) { Globals& G = *now_; (void)c;     Value K_70564 = c[0]; Value q2_70565 = c[1]; Value T5_70566 = c[2]; 
(void)({ const Value t153586 = K_70564; ({ const Value t153587[] = {q2_70565, TX(1288), made(SHAPE(1296), {({ const Value t153588[] = {T5_70566, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_2351, undefined, t153588, uint32_t(4)); }), Value(24.0)})}; invoke(t153586, NM(1473), SITE(103401), t153587, uint32_t(3)); }); });
return undefined;
}
// pupils 72983
Value w11416(const Call& c) { Globals& G = *now_; (void)c;     Value K_70593 = c[0]; Value q2_70594 = c[1]; Value T5_70595 = c[2]; 
const Value t153660 = listOf(({ const Value t153659[] = {K_70593, q2_70594, T5_70595, Value(40.0), Value(1.1)}; call(G.walkOf_2358, undefined, t153659, uint32_t(5)); })); Value X_70596 = element(t153660, 0.0); Value dir_70597 = element(t153660, 1.0); Value walk6_70598 = element(t153660, 2.0); Value col_70599 = ({ Value t153663 = listed({listed({TX(8036), TX(8037)}), listed({TX(8038), TX(8039)}), listed({TX(597), TX(8040)})}); element(t153663, double(i32((num(({ const Value t153661 = T5_70595; ({ const Value t153662[] = {Value(3.0)}; invoke(t153661, NM(152), SITE(103436), t153662, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_70600 = ({ const Value t153664[] = {T5_70595, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_2351, undefined, t153664, uint32_t(4)); });
{ double j_70601 = 0.0;
for (; less(Value(j_70601), n3_70600, 0); (j_70601 = (j_70601 + 1.0))) {
(void)({ const Value t153666 = K_70593; ({ const Value t153667[] = {Value((num(X_70596) - (num(dir_70597) * ({ double t153669 = (j_70601 * 0.95); (t153669 + (({ double t153668 = j_70601; (t153668 == (num(n3_70600) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_70593, NM(148), SITE(103437))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t153670 = get(q2_70594, NM(133), SITE(103438)); add(t153670, Value((0.5 * Jmod(j_70601, 3.0)))); })) - 0.4)), ({ Obj* t153671 = object(8); copyInto(t153671, ({ const Value t153672 = K_70593; ({ const Value t153673[] = {({ Value t153674 = get(q2_70594, NM(135), SITE(103439)); add(t153674, Value(j_70601)); })}; invoke(t153672, NM(368), SITE(103440), t153673, uint32_t(1)); }); })); t153671->put(NM(86), element(col_70599, 0.0)); t153671->put(NM(92), element(col_70599, 1.0)); t153671->put(NM(158), Value((0.66 + (0.18 * num(({ const Value t153675 = T5_70595; ({ const Value t153676[] = {Value((10.0 + j_70601))}; invoke(t153675, NM(152), SITE(103441), t153676, uint32_t(1)); }); })))))); t153671->put(NM(139), dir_70597); t153671->put(NM(136), Value(({ double t153677 = (num(walk6_70598) * 1.35); (t153677 + (j_70601 * 2.0)); }))); t153671->put(NM(57), (truthy(double(i32(j_70601) & i32(1.0))) ? TX(76) : ({ 0.0; undefined; }))); t153671->put(NM(163), TX(8041)); Value{t153671}; })}; invoke(t153666, NM(151), SITE(103442), t153667, uint32_t(3)); }); });
} }
return undefined;
}
// nest 73575
Value w11493(const Call& c) { Globals& G = *now_; (void)c;     Value K_71000 = c[0]; Value i_71001 = c[1]; Value T5_71002 = c[2]; 
if (!truthy(({ const Value t154952[] = {K_71000, i_71001, Value((-9.0)), Value(9.0)}; call(G.wide2_2371, undefined, t154952, uint32_t(4)); }))) {
return undefined;
}
Value P15_71003 = ({ const Value t154953[] = {K_71000, i_71001, T5_71002}; call(G.at6_2370, undefined, t154953, uint32_t(3)); });
(void)({ Value t154956 = get(i_71001, NM(77), SITE(104275)); Value t154957 = get(i_71001, NM(133), SITE(104276)); double t154958 = (10.0 + (2.0 * num(({ const Value t154954 = T5_71002; ({ const Value t154955[] = {Value(1.0)}; invoke(t154954, NM(152), SITE(104277), t154955, uint32_t(1)); }); })))); Value t154959 = get(i_71001, NM(131), SITE(104278)); f2711(K_71000, TX(2019), t154956, t154957, Value(t154958), t154959, get(T5_71002, NM(255), SITE(104279)), undefined, undefined); });
(void)({ Value t154960 = get(T5_71002, NM(255), SITE(104280)); f2721(K_71000, P15_71003, t154960, (-0.9), 4.4, 2.7, 2.0, get(i_71001, NM(131), SITE(104281))); });
if (less(({ const Value t154961 = T5_71002; ({ const Value t154962[] = {Value(2.0)}; invoke(t154961, NM(152), SITE(104282), t154962, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t154963 = get(T5_71002, NM(255), SITE(104283)); f2721(K_71000, P15_71003, t154963, 3.0, 4.9, 1.3, 1.1, add(get(i_71001, NM(131), SITE(104284)), Value(1.0))); });
}
if (less(({ const Value t154964 = T5_71002; ({ const Value t154965[] = {Value(3.0)}; invoke(t154964, NM(152), SITE(104285), t154965, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t154966[] = {K_71000, ({ const Value t154967[] = {K_71000, get(i_71001, NM(131), SITE(104286)), Value(0.0)}; call(G.day10_2333, undefined, t154967, uint32_t(3)); }), Value(function(w11494, "", 0, {K_71000, i_71001}, 2))}; call(G.show_2335, undefined, t154966, uint32_t(3)); });
}
return undefined;
}
// function 73804
Value w11517(const Call& c) { (void)c;   const Value K_71125 = c.fn->held_()[0]; const Value i_71126 = c.fn->held_()[1];   
{ double j_71140 = 0.0;
for (; (j_71140 < 15.0); (j_71140 = (j_71140 + 1.0))) {
{
double u_71141 = ({ double t155466 = (num(get(K_71125, NM(148), SITE(104659))) * 0.05); (t155466 + (j_71140 * 1.3)); }); bool w_71142 = (Jmod(j_71140, 3.0) == 0.0); double X_71143 = (({ double t155467 = (num(get(i_71126, NM(77), SITE(104660))) - 19.0); (t155467 + (j_71140 * 2.6)); }) + (w_71142 ? (2.6 * std::sin(u_71141)) : 0.0));
(void)({ const Value t155468 = K_71125; ({ const Value t155469[] = {Value(X_71143), Value(({ double t155470 = (num(get(i_71126, NM(133), SITE(104661))) - 1.2); (t155470 - (0.4 * Jmod(j_71140, 3.0))); })), ({ Obj* t155471 = object(6); copyInto(t155471, ({ const Value t155472 = K_71125; ({ const Value t155473[] = {Value(Jmod(num(({ Value t155474 = get(i_71126, NM(131), SITE(104662)); add(t155474, Value(j_71140)); })), 97.0))}; invoke(t155472, NM(368), SITE(104663), t155473, uint32_t(1)); }); })); t155471->put(NM(139), Value(((std::cos(u_71141) > 0.0) ? 1.0 : (-1.0)))); t155471->put(NM(136), (w_71142 ? Value(((2.6 * std::sin(u_71141)) / 0.23)) : ({ 0.0; undefined; }))); t155471->put(NM(158), Value(((Jmod(j_71140, 6.0) == 5.0) ? 0.66 : 1.0))); t155471->put(NM(98), Value(((Jmod(j_71140, 4.0) == 1.0) ? 2.0 : 0.0))); t155471->put(NM(99), TX(2024)); Value{t155471}; })}; invoke(t155468, NM(151), SITE(104664), t155469, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 74620
Value w11561(const Call& c) { (void)c;   const Value K_71421 = c.fn->held_()[0]; const Value i_71422 = c.fn->held_()[1]; const Value T5_71423 = c.fn->held_()[2]; const Value w_71424 = c.fn->held_()[3]; const double n3_71427 = num(c.fn->held_()[4]);  Value __71433 = c[0]; Value e_71434 = c[1]; 
return Value(({ Value t156434 = ({ const Value t156430 = K_71421; ({ const Value t156431[] = {({ const Value t156432 = get(K_71421, NM(78), SITE(105282)); ({ const Value t156433[] = {Value(f11560(e_71434, i_71422, w_71424, n3_71427)), get(i_71422, NM(133), SITE(105283))}; invoke(t156432, NM(53), SITE(105284), t156433, uint32_t(2)); }); }), get(i_71422, NM(133), SITE(105285))}; invoke(t156430, NM(312), SITE(105286), t156431, uint32_t(2)); }); }); (num(t156434) - num(get(T5_71423, NM(8), SITE(105287)))); }));
}
// streetAll 74672
Value w11584(const Call& c) { Globals& G = *now_; (void)c;     Value land2_71496 = c[0]; Value t156523 = c[1]; if (t156523.undef()) t156523 = TX(2); Value own9_71497 = t156523; 
(void)(own9_71497 = ({ const Value t156524 = own9_71497; ({ const Value t156525[] = {TX(220)}; invoke(t156524, NM(20), SITE(105356), t156525, uint32_t(1)); }); }));
for (Walk t156526(({ const Value t156528 = global(NM(50), SITE(105357)); ({ const Value t156529[] = {get(land2_71496, NM(1385), SITE(105358))}; invoke(t156528, NM(51), SITE(105359), t156529, uint32_t(1)); }); })); t156526.next();) { const Value t156527 = listOf(t156526.now()); Value k_71498 = element(t156527, 0.0); Value f3_71499 = element(t156527, 1.0);
{
Value b_71500 = ({ Value t156531; t156531 = ({ const Value t156532 = get(land2_71496, NM(1004), SITE(105360)); if (t156532.none()) goto L156530; element(t156532, k_71498); }); L156530: t156531; }); Value w_71501 = ({ const Value t156537 = ({ Value t156534; t156534 = ({ const Value t156536 = ({ const Value t156535 = b_71500; if (t156535.none()) goto L156533; get(t156535, NM(192), SITE(105361)); }); if (t156536.none()) goto L156533; element(t156536, 0.0); }); L156533: t156534; }); truthy(t156537) ? t156537 : Value(0.0); }); Value heap5_71502 = ({ const Value t156543 = ({ const Value t156540 = ({ const Value t156539 = ({ const Value t156538 = b_71500; !truthy(t156538) ? t156538 : Value(less(w_71501, Value(7.0), 1)); }); !truthy(t156539) ? t156539 : Value(less(w_71501, Value(130.0), 0)); }); !truthy(t156540) ? t156540 : Value(!equal(get(b_71500, NM(53), SITE(105362)), Value((-1.0)))); }); !truthy(t156543) ? t156543 : Value(!truthy(({ const Value t156541 = own9_71497; ({ const Value t156542[] = {k_71498}; invoke(t156541, NM(292), SITE(105363), t156542, uint32_t(1)); }); }))); });
(void)({ Value t156554 = get(land2_71496, NM(1385), SITE(105366)); ({ const Value t156553 = ({ const Value t156544[] = {f3_71499, ({ const Value t156549 = ({ Value t156546; t156546 = ({ const Value t156547 = b_71500; if (t156547.none()) goto L156545; get(t156547, NM(203), SITE(105364)); }); L156545: t156546; }); truthy(t156549) ? t156549 : Value(((num(({ const Value t156548 = w_71501; truthy(t156548) ? t156548 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t156551; t156551 = ({ const Value t156552 = b_71500; if (t156552.none()) goto L156550; get(t156552, NM(438), SITE(105365)); }); L156550: t156551; }))), Value(function(w11585, "", 0, {heap5_71502, land2_71496, k_71498}, 2))}; call(G.onStreet_2393, undefined, t156544, uint32_t(4)); }); put(t156554, k_71498, t156553); t156553; }); });
}
}
return undefined;
}
// function 75281
Value w11656(const Call& c) { (void)c;   const Value K_71717 = c.fn->held_()[0]; const Value z_71720 = c.fn->held_()[1];  Value X_71724 = c[0]; 
return ({ const Value t157292 = get(K_71717, NM(78), SITE(105798)); ({ const Value t157293[] = {X_71724, Value((num(z_71720) - 0.8))}; invoke(t157292, NM(53), SITE(105799), t157293, uint32_t(2)); }); });
}
// function 75436
Value w11678(const Call& c) { (void)c;   const Value a2_71816 = c.fn->held_()[0]; const Value b_71817 = c.fn->held_()[1];  Value i_71819 = c[0]; 
return Value((num(({ Value t157484 = element(a2_71816, i_71819); add(t157484, element(b_71817, i_71819)); })) / 2.0));
}
// frond 75473
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value x_71862 = c[0]; Value y_71863 = c[1]; Value a2_71864 = c[2]; Value len2_71865 = c[3]; Value drop3_71866 = c[4]; Value w_71867 = c[5]; Value t157521 = c[6]; if (t157521.undef()) t157521 = Value(4.0); Value cut3_71868 = t157521; 
Value up6_71869 = Value(array()); Value lo_71870 = Value(array()); double n3_71871 = (truthy(G.FINE2_2439) ? 7.0 : 3.0);
{ double i_71872 = 0.0;
for (; (i_71872 <= n3_71871); (i_71872 = (i_71872 + 1.0))) {
{
double u_71873 = (i_71872 / n3_71871); Value px3_71874 = add(x_71862, Value(((std::cos(num(a2_71864)) * num(len2_71865)) * u_71873))); double py2_71875 = ({ Value t157523 = add(y_71863, Value(((std::sin(num(a2_71864)) * num(len2_71865)) * u_71873))); (num(t157523) - ((num(drop3_71866) * u_71873) * u_71873)); }); double k_71876 = (num(w_71867) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_71873 * 0.95))))));
(void)({ const Value t157524 = up6_71869; ({ const Value t157525[] = {listed({px3_71874, Value((py2_71875 + (k_71876 * 0.35)))})}; invoke(t157524, NM(2), SITE(105938), t157525, uint32_t(1)); }); });
(void)({ const Value t157526 = lo_71870; ({ const Value t157527[] = {listed({px3_71874, Value((py2_71875 - (k_71876 * (truthy(({ const Value t157528 = cut3_71868; !truthy(t157528) ? t157528 : Value(Jmod(i_71872, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t157526, NM(2), SITE(105939), t157527, uint32_t(1)); }); });
}
} }
return ({ Arr* t157529 = array(2); spread(t157529, up6_71869); spread(t157529, ({ const Value t157530 = lo_71870; invoke(t157530, NM(216), SITE(105940), nullptr, uint32_t(0)); })); Value{t157529}; });
}
// waterlights 77439
Value w11816(const Call& c) { Globals& G = *now_; (void)c;     Value K_72892 = c[0]; Value q2_72893 = c[1]; Value T5_72894 = c[2]; 
const Value t160403 = K_72892; needObject(t160403); Value c2_72895 = get(t160403, NM(154), SITE(107759)); Value css12_72896 = get(t160403, NM(248), SITE(107760)); Value L3_72897 = get(t160403, NM(186), SITE(107761)); Value lev_72898 = ({ const Value t160404[] = {K_72892}; call(G.level_2481, undefined, t160404, uint32_t(1)); }); double full_72899 = (less(get(get(get(K_72892, NM(336), SITE(107762)), NM(340), SITE(107763)), NM(219), SITE(107764)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_72900 = 0.0;
for (; (j_72900 < 44.0); (j_72900 = (j_72900 + 1.0))) {
{
double z_72901 = (82.0 + (90.0 * num(({ const Value t160406[] = {get(q2_72893, NM(135), SITE(107765)), Value(j_72900)}; call(G.hash_228, undefined, t160406, uint32_t(2)); })))); double X_72902 = (num(({ Value t160409 = get(q2_72893, NM(77), SITE(107766)); add(t160409, Value(Jmod(({ double t160408 = (num(({ const Value t160407[] = {get(q2_72893, NM(135), SITE(107767)), Value(j_72900), Value(1.0)}; call(G.hash_228, undefined, t160407, uint32_t(3)); })) * 150.0); (t160408 + (num(get(K_72892, NM(148), SITE(107768))) * 0.5)); }), 150.0))); })) - 75.0); Value x_72903 = ({ const Value t160410 = K_72892; ({ const Value t160411[] = {Value(X_72902), Value(z_72901)}; invoke(t160410, NM(311), SITE(107769), t160411, uint32_t(2)); }); }); Value y_72904 = ({ const Value t160412 = K_72892; ({ const Value t160413[] = {lev_72898, Value(z_72901)}; invoke(t160412, NM(312), SITE(107770), t160413, uint32_t(2)); }); }); double w_72905 = (1.4 + (100.0 / z_72901));
if (((less(x_72903, get(get(K_72892, NM(107), SITE(107771)), NM(7), SITE(107772)), 0) || less(x_72903, get(K_72892, NM(315), SITE(107773)), 1)) || less(({ const Value t160414[] = {get(q2_72893, NM(135), SITE(107774)), Value(j_72900), Value(2.0)}; call(G.hash_228, undefined, t160414, uint32_t(3)); }), Value(full_72899), 1))) {
continue;
}
double p_72906 = (0.75 + (0.25 * std::sin(({ double t160415 = (num(get(K_72892, NM(148), SITE(107775))) * 5.0); (t160415 + (j_72900 * 3.0)); })))); Value col_72907 = ({ Value t160416 = listed({G.WARM14_2418, get(G.NEON3_2422, NM(835), SITE(107776)), get(G.NEON3_2422, NM(924), SITE(107777)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t160416, double(i32(j_72900) & i32(3.0))); });
(void)({ const Value t160418 = ({ const Value t160417[] = {col_72907, Value(((0.16 * num(get(L3_72897, NM(218), SITE(107778)))) * p_72906))}; call(css12_72896, undefined, t160417, uint32_t(2)); }); set(c2_72895, NM(25), t160418, SITE(107779)); t160418; });
(void)({ const Value t160419 = c2_72895; ({ const Value t160420[] = {Value((num(x_72903) - (w_72905 * 1.7))), Value((num(y_72904) - (w_72905 * 1.6))), Value((w_72905 * 3.4)), Value((w_72905 * 2.6))}; invoke(t160419, NM(44), SITE(107780), t160420, uint32_t(4)); }); });
(void)({ const Value t160424 = ({ const Value t160421[] = {({ const Value t160422 = K_72892; ({ const Value t160423[] = {col_72907, G.WHITE13_2417, Value(0.3)}; invoke(t160422, NM(249), SITE(107781), t160423, uint32_t(3)); }); }), Value(((0.95 * num(get(L3_72897, NM(218), SITE(107782)))) * p_72906))}; call(css12_72896, undefined, t160421, uint32_t(2)); }); set(c2_72895, NM(25), t160424, SITE(107783)); t160424; });
(void)({ const Value t160425 = c2_72895; ({ const Value t160426[] = {Value((num(x_72903) - (w_72905 / 2.0))), Value((num(y_72904) - w_72905)), Value(w_72905), Value(w_72905)}; invoke(t160425, NM(44), SITE(107784), t160426, uint32_t(4)); }); });
(void)({ const Value t160428 = ({ const Value t160427[] = {col_72907, Value((0.3 * num(get(L3_72897, NM(218), SITE(107785)))))}; call(css12_72896, undefined, t160427, uint32_t(2)); }); set(c2_72895, NM(25), t160428, SITE(107786)); t160428; });
(void)({ const Value t160429 = c2_72895; ({ const Value t160430[] = {Value((num(x_72903) - (w_72905 * 0.3))), add(y_72904, Value(0.8)), Value((w_72905 * 0.6)), Value((w_72905 * 2.4))}; invoke(t160429, NM(44), SITE(107787), t160430, uint32_t(4)); }); });
}
} }
(void)({ T5_72894; undefined; });
return undefined;
}
// S7 77927
Value w11845(const Call& c) { (void)c;     Value w_73093 = c[0]; Value d_73094 = c[1]; Value h4_73095 = c[2]; Value at15_73096 = c[3]; Value m3_73097 = restArgs(c, 4); 
return made(SHAPE(1832), {listed({w_73093, d_73094, h4_73095}), at15_73096, m3_73097});
}
// palmmill 79186
Value w11915(const Call& c) { Globals& G = *now_; (void)c;     Value K_73591 = c[0]; Value i_73592 = c[1]; Value T5_73593 = c[2]; 
Value P15_73594 = ({ const Value t162412[] = {K_73591, T5_73593, Value((less(({ const Value t162413 = T5_73593; ({ const Value t162414[] = {Value(1.0)}; invoke(t162413, NM(152), SITE(109001), t162414, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_2502, undefined, t162412, uint32_t(3)); }); const Value t162415 = K_73591; needObject(t162415); Value c2_73595 = get(t162415, NM(154), SITE(109002)); Value L3_73596 = get(t162415, NM(186), SITE(109003)); Value time_73597 = get(t162415, NM(148), SITE(109004)); const Value t162416 = T5_73593; needObject(t162416); Value r_73598 = get(t162416, NM(152), SITE(109005)); Value tin_73599 = ({ const Value t162417 = T5_73593; ({ const Value t162418[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t162417, NM(255), SITE(109006), t162418, uint32_t(1)); }); }); Value blue2_73600 = ({ const Value t162419 = T5_73593; ({ const Value t162420[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t162419, NM(255), SITE(109007), t162420, uint32_t(1)); }); });
(void)({ const Value t162421 = P15_73594; ({ const Value t162422[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_73599}; invoke(t162421, NM(107), SITE(109008), t162422, uint32_t(5)); }); });
(void)({ const Value t162423 = P15_73594; ({ const Value t162424[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_73600}; invoke(t162423, NM(260), SITE(109009), t162424, uint32_t(2)); }); });
(void)({ const Value t162425 = P15_73594; ({ const Value t162426[] = {({ const Value t162427 = global(NM(169), SITE(109010)); ({ const Value t162428[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11916, "", 2, {}, 2))}; invoke(t162427, NM(125), SITE(109011), t162428, uint32_t(2)); }); }), ({ const Value t162429[] = {K_73591, Value(0.13)}; call(G.shade5_2503, undefined, t162429, uint32_t(2)); }), Value(0.6)}; invoke(t162425, NM(261), SITE(109012), t162426, uint32_t(3)); }); });
(void)({ const Value t162430 = P15_73594; ({ const Value t162431[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t162432[] = {K_73591, Value(0.55)}; call(G.shade5_2503, undefined, t162432, uint32_t(2)); })}; invoke(t162430, NM(107), SITE(109013), t162431, uint32_t(5)); }); });
(void)({ const Value t162433 = P15_73594; ({ const Value t162434[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_73599}; invoke(t162433, NM(107), SITE(109014), t162434, uint32_t(5)); }); });
(void)({ const Value t162435 = P15_73594; ({ const Value t162436[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_73600}; invoke(t162435, NM(260), SITE(109015), t162436, uint32_t(2)); }); });
{ double e_73603 = 0.0;
for (; (e_73603 < 3.0); (e_73603 = (e_73603 + 1.0))) {
{
double a2_73604 = (17.0 + (e_73603 * 7.0));
(void)({ const Value t162438 = P15_73594; ({ const Value t162439[] = {Value(a2_73604), Value(0.0), Value(5.8), Value(8.4), ({ const Value t162440 = T5_73593; ({ const Value t162441[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t162440, NM(255), SITE(109016), t162441, uint32_t(1)); }); })}; invoke(t162438, NM(107), SITE(109017), t162439, uint32_t(5)); }); });
(void)({ const Value t162442 = P15_73594; ({ const Value t162443[] = {listed({listed({Value(a2_73604), Value(8.4)}), listed({Value((a2_73604 + 0.4)), Value(9.7), Value((a2_73604 + 2.9)), Value(9.8)}), listed({Value((a2_73604 + 5.4)), Value(9.7), Value((a2_73604 + 5.8)), Value(8.4)})}), ({ const Value t162444 = T5_73593; ({ const Value t162445[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t162444, NM(255), SITE(109018), t162445, uint32_t(1)); }); })}; invoke(t162442, NM(501), SITE(109019), t162443, uint32_t(2)); }); });
(void)({ const Value t162446 = P15_73594; ({ const Value t162447[] = {listed({listed({listed({Value((a2_73604 + 1.0)), Value(0.0)}), listed({Value((a2_73604 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_73604 + 1.6)), Value(0.0)}), listed({Value((a2_73604 + 1.6)), Value(8.4)})})}), ({ const Value t162448[] = {K_73591, Value(0.25)}; call(G.shade5_2503, undefined, t162448, uint32_t(2)); }), Value(0.7)}; invoke(t162446, NM(261), SITE(109020), t162447, uint32_t(3)); }); });
}
} }
for (Walk t162449(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t162449.next();) { const Value t162450 = listOf(t162449.now()); Value a2_73605 = element(t162450, 0.0); Value h4_73606 = element(t162450, 1.0);
{
(void)({ const Value t162451 = P15_73594; ({ const Value t162452[] = {a2_73605, Value(8.0), Value(1.4), Value((num(h4_73606) - 8.0)), ({ const Value t162453 = T5_73593; ({ const Value t162454[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t162453, NM(255), SITE(109021), t162454, uint32_t(1)); }); })}; invoke(t162451, NM(107), SITE(109022), t162452, uint32_t(5)); }); });
{ double e_73607 = 0.0;
for (; (e_73607 < 8.0); (e_73607 = (e_73607 + 1.0))) {
{
Value u_73608 = f60(time_73597, 0.07, e_73607, Value(8.0), a2_73605);
(void)({ Value t162465 = ({ const Value t162456 = P15_73594; ({ const Value t162457[] = {({ Value t162458 = add(a2_73605, Value(0.7)); add(t162458, Value(((16.0 * num(u_73608)) * num(u_73608)))); })}; invoke(t162456, NM(108), SITE(109023), t162457, uint32_t(1)); }); }); Value t162466 = ({ const Value t162459 = P15_73594; ({ const Value t162460[] = {({ Value t162461 = add(h4_73606, Value(0.6)); add(t162461, Value((13.0 * num(u_73608)))); })}; invoke(t162459, NM(256), SITE(109024), t162460, uint32_t(1)); }); }); double t162467 = ({ double t162462 = (1.0 + (4.4 * num(u_73608))); (t162462 * num(get(T5_73593, NM(250), SITE(109025)))); }); Value t162468 = ({ const Value t162463 = K_73591; ({ const Value t162464[] = {get(L3_73596, NM(289), SITE(109026)), (less(a2_73605, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE14_2498), Value(0.4)}; invoke(t162463, NM(249), SITE(109027), t162464, uint32_t(3)); }); }); double t162469 = (0.5 * (1.0 - num(u_73608))); f68(c2_73595, t162465, t162466, t162467, t162468, Value(t162469), Value(e_73607)); });
}
} }
}
}
(void)({ const Value t162470 = P15_73594; ({ const Value t162471[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t162472 = T5_73593; ({ const Value t162473[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t162472, NM(255), SITE(109028), t162473, uint32_t(1)); }); }), Value(false)}; invoke(t162470, NM(260), SITE(109029), t162471, uint32_t(3)); }); });
{ double e_73609 = 0.0;
for (; (e_73609 < 26.0); (e_73609 = (e_73609 + 1.0))) {
(void)({ const Value t162475 = P15_73594; ({ const Value t162476[] = {Value(((-42.0) + (e_73609 * 0.55))), Value(({ double t162479 = (0.4 + ({ double t162477 = (Jmod(e_73609, 3.0) * 1.05); (t162477 * std::sin((((e_73609 + 0.5) / 26.0) * M_PI))); })); (t162479 + (0.3 * num(({ const Value t162478[] = {Value((20.0 + e_73609))}; call(r_73598, undefined, t162478, uint32_t(1)); })))); })), Value(0.55), ({ const Value t162480 = T5_73593; ({ const Value t162481[] = {({ Value t162482 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t162482, Jmod(e_73609, 3.0)); })}; invoke(t162480, NM(255), SITE(109030), t162481, uint32_t(1)); }); }), Value(less(get(T5_73593, NM(250), SITE(109031)), Value(3.0), 1))}; invoke(t162475, NM(246), SITE(109032), t162476, uint32_t(5)); }); });
} }
(void)({ const Value t162483 = K_73591; ({ const Value t162484[] = {made(SHAPE(1818), {TX(2045), get(i_73592, NM(131), SITE(109033)), ({ Value t162485 = get(i_73592, NM(77), SITE(109034)); add(t162485, Value((num(get(P15_73594, NM(139), SITE(109035))) * (-50.0)))); }), get(P15_73594, NM(139), SITE(109036)), Value(0.0), Value(8.3), TX(8126), TX(8127), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_73592, NM(133), SITE(109037))) - 2.0)), Value(function(w11917, "", 1, {K_73591, i_73592}, 2))}; invoke(t162483, NM(1501), SITE(109038), t162484, uint32_t(3)); }); });
if (less(get(L3_73596, NM(218), SITE(109039)), Value(0.01), 1)) {
(void)({ const Value t162486[] = {K_73591, P15_73594, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_2482, undefined, t162486, uint32_t(6)); });
}
return undefined;
}
// wins 80084
Value w11981(const Call& c) { Globals& G = *now_; (void)c;     Value K_74103 = c[0]; Value P15_74104 = c[1]; Value a2_74105 = c[2]; Value w_74106 = c[3]; Value y_74107 = c[4]; Value n3_74108 = c[5]; Value h4_74109 = c[6]; Value r_74110 = c[7]; Value k0_74111 = c[8]; Value sh3_74112 = c[9]; Value arch4_74113 = c[10]; 
{ double e_74114 = 0.0;
for (; less(Value(e_74114), n3_74108, 0); (e_74114 = (e_74114 + 1.0))) {
{
Value x_74115 = add(a2_74105, Value(((num(w_74106) * (e_74114 + 0.5)) / num(n3_74108)))); Value q2_74116 = ({ const Value t163732[] = {add(k0_74111, Value(e_74114))}; call(r_74110, undefined, t163732, uint32_t(1)); });
if (truthy(arch4_74113)) {
(void)({ const Value t163733 = P15_74104; ({ const Value t163734[] = {listed({listed({Value((num(x_74115) - 0.42)), y_74107}), listed({Value((num(x_74115) - 0.42)), add(y_74107, Value((num(h4_74109) * 0.6)))}), listed({Value((num(x_74115) - 0.5)), add(y_74107, Value((num(h4_74109) * 0.95))), x_74115, add(y_74107, h4_74109)}), listed({add(x_74115, Value(0.5)), add(y_74107, Value((num(h4_74109) * 0.95))), add(x_74115, Value(0.42)), add(y_74107, Value((num(h4_74109) * 0.6)))}), listed({add(x_74115, Value(0.42)), y_74107})}), (less(q2_74116, Value(0.7), 0) ? ({ const Value t163735[] = {K_74103, q2_74116}; call(G.pane3_2426, undefined, t163735, uint32_t(2)); }) : sh3_74112)}; invoke(t163733, NM(501), SITE(109793), t163734, uint32_t(2)); }); });
} else {
(void)({ const Value t163736 = P15_74104; ({ const Value t163737[] = {Value((num(x_74115) - 0.42)), y_74107, Value(0.84), h4_74109, (less(q2_74116, Value(0.7), 0) ? ({ const Value t163738[] = {K_74103, q2_74116}; call(G.pane3_2426, undefined, t163738, uint32_t(2)); }) : sh3_74112)}; invoke(t163736, NM(107), SITE(109794), t163737, uint32_t(5)); }); });
}
if (truthy(({ const Value t163740 = ({ const bool t163739 = less(get(P15_74104, NM(250), SITE(109795)), Value(4.0), 1); !t163739 ? Value(t163739) : sh3_74112; }); !truthy(t163740) ? t163740 : Value(!truthy(arch4_74113)); }))) {
{
(void)({ const Value t163741 = P15_74104; ({ const Value t163742[] = {Value((num(x_74115) - 0.84)), y_74107, Value(0.4), h4_74109, sh3_74112}; invoke(t163741, NM(107), SITE(109796), t163742, uint32_t(5)); }); });
(void)({ const Value t163743 = P15_74104; ({ const Value t163744[] = {add(x_74115, Value(0.44)), y_74107, Value(0.4), h4_74109, sh3_74112}; invoke(t163743, NM(107), SITE(109797), t163744, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// side7 80416
Value f11997(double d_74225, Value a2_74219) { 
return ({ const Value t164106 = global(NM(169), SITE(110011)); ({ const Value t164107[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w11998, "", 2, {a2_74219, Value(d_74225)}, 2))}; invoke(t164106, NM(125), SITE(110012), t164107, uint32_t(2)); }); });
}
// dry 82431
Value w12148(const Call& c) { Globals& G = *now_; (void)c;     Value d_74993 = c[0]; 
return Value(((0.3 * num(({ const Value t166101[] = {d_74993}; call(G.green2_2574, undefined, t166101, uint32_t(1)); }))) - 0.08));
}
// to 82498
Value f12151(Value n3_75001, Value dry6_75002, double u_75003, Value l_74999, Value g_74998) { Globals& G = *now_; if (missing(u_75003)) u_75003 = 1.0; 
if (truthy(element(l_74999, n3_75001))) {
(void)({ const Value t166115 = ({ const Value t166114[] = {element(l_74999, n3_75001), dry6_75002, Value(((1.0 - num(g_74998)) * u_75003))}; call(G.rgb6_2575, undefined, t166114, uint32_t(3)); }); put(l_74999, n3_75001, t166115); t166115; });
}
return undefined;
}
// regions7 83027
Value w12221(const Call& c) { (void)c;     Value town2_75257 = c[0]; 
Value people9_75258 = listed({listed({TX(8218), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8219), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(8220), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8221), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1146), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8222), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w12222, "", 1, {}, 2))})});
Value own9_75259 = ({ Obj* t166900 = object(7); copyInto(t166900, town2_75257); t166900->put(NM(60), Value(2.4)); t166900->put(NM(500), Value(8.5)); t166900->put(NM(480), Value(true)); t166900->put(NM(1583), Value(0.3)); t166900->put(NM(475), listed({Value(900.0), Value(1400.0)})); t166900->put(NM(234), Value(0.1)); Value{t166900}; });
return made(SHAPE(1853), {({ Obj* t166901 = object(5); copyInto(t166901, own9_75259); t166901->put(NM(64), TX(8223)); t166901->put(NM(116), TX(2030)); t166901->put(NM(473), listed({listed({TX(8224), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(8225), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(8226), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(8227), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(903), Value(76.0), Value(80.0), Value(1.0)})})); t166901->put(NM(87), ({ Arr* t166902 = array(2); spread(t166902, people9_75258); t166902->push(listed({TX(8228), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w12223, "", 1, {}, 2))})); Value{t166902}; })); Value{t166901}; }), ({ Obj* t166903 = object(6); copyInto(t166903, own9_75259); t166903->put(NM(64), TX(8229)); t166903->put(NM(116), TX(8214)); t166903->put(NM(60), Value(1.8)); t166903->put(NM(473), listed({listed({TX(8214), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(8230), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(8227), Value(64.0), Value(68.0), Value(1.0)})})); t166903->put(NM(87), ({ Arr* t166904 = array(2); spread(t166904, people9_75258); t166904->push(listed({TX(901), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12224, "", 1, {}, 2))})); Value{t166904}; })); Value{t166903}; })});
}
// night5 83041
Value w12226(const Call& c) { (void)c;     Value e_75264 = c[0]; 
return Value(less(get(e_75264, NM(218), SITE(111633)), Value(0.75), 1));
}
// function 83885
Value w12273(const Call& c) { Globals& G = *now_; (void)c;     Value K0_75372 = c[0]; 
Value K_75373 = ({ const Value t166998[] = {K0_75372}; call(G.onPavement_2394, undefined, t166998, uint32_t(1)); }); Value t_75374 = ({ const Value t166999 = get(K_75373, NM(212), SITE(111652)); ({ const Value t167000[] = {Value(function(w12274, "", 1, {K_75373}, 2))}; invoke(t166999, NM(370), SITE(111653), t167000, uint32_t(1)); }); }); Value look7_75375 = ({ const Value t167005 = t_75374; !truthy(t167005) ? t167005 : get(({ Value t167004 = get(K_75373, NM(389), SITE(111654)); element(t167004, get(({ const Value t167001 = get(K_75373, NM(144), SITE(111655)); ({ const Value t167002[] = {Value((num(({ Value t167003 = get(t_75374, NM(77), SITE(111656)); add(t167003, get(t_75374, NM(75), SITE(111657))); })) / 2.0))}; invoke(t167001, NM(112), SITE(111658), t167002, uint32_t(1)); }); }), NM(114), SITE(111659))); }), NM(116), SITE(111660)); });
if ((equal(look7_75375, TX(2030)) || equal(look7_75375, TX(8214)))) {
(void)({ const Value t167006[] = {K_75373, look7_75375}; call(G.fronts10_2624, undefined, t167006, uint32_t(2)); });
} else {
(void)({ const Value t167007 = G.more4_2530; ({ const Value t167008[] = {K_75373}; invoke(t167007, NM(1391), SITE(111661), t167008, uint32_t(1)); }); });
}
return undefined;
}
// function 83936
Value w12284(const Call& c) { (void)c;   const Value z_75406 = c.fn->held_()[0]; const Value K_75404 = c.fn->held_()[1];  Value X_75412 = c[0]; 
return (less(z_75406, Value(52.0), 0) ? ({ const Value t167068 = get(K_75404, NM(144), SITE(111735)); ({ const Value t167069[] = {X_75412}; invoke(t167068, NM(40), SITE(111736), t167069, uint32_t(1)); }); }) : ({ const Value t167070 = get(K_75404, NM(78), SITE(111737)); ({ const Value t167071[] = {X_75412, z_75406}; invoke(t167070, NM(53), SITE(111738), t167071, uint32_t(2)); }); }));
}
// function 85813
Value w12442(const Call& c) { (void)c;   const Value K_76540 = c.fn->held_()[0]; const Value q2_76541 = c.fn->held_()[1];  Value X_76548 = c[0]; 
return ({ const Value t170450 = get(K_76540, NM(78), SITE(113776)); ({ const Value t170451[] = {X_76548, get(q2_76541, NM(133), SITE(113777))}; invoke(t170450, NM(53), SITE(113778), t170451, uint32_t(2)); }); });
}
// function 87000
Value w12506(const Call& c) { (void)c;     Value x_76884 = c[0]; 
return listed({x_76884, Value(3.0)});
}
// buildsite 87119
Value w12515(const Call& c) { Globals& G = *now_; (void)c;     Value K_76971 = c[0]; Value i_76972 = c[1]; Value T5_76973 = c[2]; 
Value P15_76974 = ({ const Value t171549[] = {K_76971, i_76972, T5_76973}; call(G.PT3_2736, undefined, t171549, uint32_t(3)); }); const Value t171550 = T5_76973; needObject(t171550); Value mat5_76975 = get(t171550, NM(255), SITE(114442)); Value r_76976 = get(t171550, NM(152), SITE(114443)); Value con_76977 = ({ const Value t171551[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_76975, undefined, t171551, uint32_t(1)); }); double done2_76978 = (11.0 + double(i32((num(({ const Value t171552[] = {Value(1.0)}; call(r_76976, undefined, t171552, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_76979 = 24.0;
(void)({ const Value t171553 = P15_76974; ({ const Value t171554[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_76979 * 3.4)), ({ const Value t171555[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_76975, undefined, t171555, uint32_t(1)); })}; invoke(t171553, NM(107), SITE(114444), t171554, uint32_t(5)); }); });
(void)({ const Value t171556[] = {K_76971, P15_76974, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_76979 * 3.4) - 7.0)), Value(7.0), Value((n3_76979 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_76972, NM(131), SITE(114445)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2744, undefined, t171556, uint32_t(12)); });
(void)({ const Value t171557 = P15_76974; ({ const Value t171558[] = {({ const Value t171559 = global(NM(169), SITE(114446)); ({ const Value t171560[] = {made(SHAPE(12), {Value((n3_76979 - 2.0))}), Value(function(w12516, "", 2, {}, 2))}; invoke(t171559, NM(125), SITE(114447), t171560, uint32_t(2)); }); }), ({ const Value t171561[] = {G.CREAM5_2734}; call(mat5_76975, undefined, t171561, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P15_76974, NM(250), SITE(114448))))))}; invoke(t171557, NM(261), SITE(114449), t171558, uint32_t(3)); }); });
{ double e_76987 = 0.0;
for (; (e_76987 < done2_76978); (e_76987 = (e_76987 + 1.0))) {
{
double y_76988 = (e_76987 * 3.4);
(void)({ const Value t171563 = P15_76974; ({ const Value t171564[] = {Value(6.0), Value((y_76988 + 3.0)), Value(24.0), Value(0.45), con_76977}; invoke(t171563, NM(107), SITE(114450), t171564, uint32_t(5)); }); });
(void)({ const Value t171565 = P15_76974; ({ const Value t171566[] = {({ const Value t171567 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t171568[] = {Value(function(w12517, "", 1, {Value(y_76988)}, 2))}; invoke(t171567, NM(16), SITE(114451), t171568, uint32_t(1)); }); }), con_76977, Value(Jmax(1.2, (0.7 * num(get(P15_76974, NM(250), SITE(114452))))))}; invoke(t171565, NM(261), SITE(114453), t171566, uint32_t(3)); }); });
if ((e_76987 < (done2_76978 - 5.0))) {
(void)({ const Value t171569 = P15_76974; ({ const Value t171570[] = {Value(6.4), Value((y_76988 + 0.1)), Value(23.2), Value(2.9), ({ const Value t171571 = K_76971; ({ const Value t171572[] = {({ const Value t171573 = K_76971; ({ const Value t171574[] = {({ const Value t171575 = get(K_76971, NM(186), SITE(114454)); ({ const Value t171576[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t171575, NM(282), SITE(114455), t171576, uint32_t(1)); }); }), get(get(K_76971, NM(186), SITE(114456)), NM(289), SITE(114457)), Value(0.2)}; invoke(t171573, NM(249), SITE(114458), t171574, uint32_t(3)); }); })}; invoke(t171571, NM(248), SITE(114459), t171572, uint32_t(1)); }); }), Value(false)}; invoke(t171569, NM(107), SITE(114460), t171570, uint32_t(6)); }); });
} else {
if ((e_76987 < (done2_76978 - 2.0))) {
(void)({ const Value t171577 = P15_76974; ({ const Value t171578[] = {Value(6.2), Value((y_76988 + 0.1)), Value(11.0), Value(2.8), ({ const Value t171579[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_76975, undefined, t171579, uint32_t(1)); }), Value(false)}; invoke(t171577, NM(107), SITE(114461), t171578, uint32_t(6)); }); });
}
}
}
} }
double X_76980 = 34.0; double H6_76981 = ((done2_76978 * 3.4) + 24.0); Value crane3_76982 = ({ const Value t171580[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_76975, undefined, t171580, uint32_t(1)); });
(void)({ const Value t171581 = P15_76974; ({ const Value t171582[] = {({ Arr* t171583 = array(3); t171583->push(listed({listed({Value((X_76980 - 0.9)), Value(0.0)}), listed({Value((X_76980 - 0.9)), Value(H6_76981)})})); t171583->push(listed({listed({Value((X_76980 + 0.9)), Value(0.0)}), listed({Value((X_76980 + 0.9)), Value(H6_76981)})})); spread(t171583, ({ const Value t171584 = global(NM(169), SITE(114462)); ({ const Value t171585[] = {made(SHAPE(12), {Value(double(i32((H6_76981 / 3.0)) | i32(0.0)))}), Value(function(w12518, "", 2, {Value(X_76980)}, 2))}; invoke(t171584, NM(125), SITE(114463), t171585, uint32_t(2)); }); })); Value{t171583}; }), crane3_76982, Value(1.0)}; invoke(t171581, NM(261), SITE(114464), t171582, uint32_t(3)); }); });
double g_76983 = (1.0 + (0.16 * std::sin(num(({ double t171586 = (num(get(K_76971, NM(148), SITE(114465))) * 0.05); add(Value(t171586), get(i_76972, NM(131), SITE(114466))); }))))); double a2_76984 = (X_76980 - (44.0 * g_76983));
(void)({ const Value t171587 = P15_76974; ({ const Value t171588[] = {listed({listed({listed({Value(a2_76984), Value(H6_76981)}), listed({Value((X_76980 + 13.0)), Value(H6_76981)})}), listed({listed({Value(a2_76984), Value(H6_76981)}), listed({Value(X_76980), Value((H6_76981 + 7.0))})}), listed({listed({Value((X_76980 + 13.0)), Value(H6_76981)}), listed({Value(X_76980), Value((H6_76981 + 7.0))})}), listed({listed({Value(X_76980), Value(H6_76981)}), listed({Value(X_76980), Value((H6_76981 + 7.0))})}), listed({listed({Value(a2_76984), Value((H6_76981 + 1.4))}), listed({Value(X_76980), Value((H6_76981 + 1.4))})})}), crane3_76982, Value(1.4)}; invoke(t171587, NM(261), SITE(114467), t171588, uint32_t(3)); }); });
(void)({ const Value t171589 = P15_76974; ({ const Value t171590[] = {Value((X_76980 + 9.0)), Value((H6_76981 - 3.0)), Value(4.0), Value(3.0), con_76977}; invoke(t171589, NM(107), SITE(114468), t171590, uint32_t(5)); }); });
(void)({ const Value t171591 = P15_76974; ({ const Value t171592[] = {listed({listed({listed({Value((a2_76984 + 14.0)), Value(H6_76981)}), listed({Value((a2_76984 + 14.0)), Value(((H6_76981 - 16.0) - (6.0 * std::sin((num(get(K_76971, NM(148), SITE(114469))) * 0.1)))))})})}), ({ const Value t171593[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_76975, undefined, t171593, uint32_t(1)); }), Value(0.8)}; invoke(t171591, NM(261), SITE(114470), t171592, uint32_t(3)); }); });
(void)({ const Value t171594 = P15_76974; ({ const Value t171595[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t171596[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_76975, undefined, t171596, uint32_t(1)); })}; invoke(t171594, NM(107), SITE(114471), t171595, uint32_t(5)); }); });
(void)({ const Value t171597 = P15_76974; ({ const Value t171598[] = {TX(8455), Value(4.0), Value(0.8), Value(1.2), ({ const Value t171599 = K_76971; ({ const Value t171600[] = {G.WHITE17_2727, Value(0.95)}; invoke(t171599, NM(248), SITE(114472), t171600, uint32_t(2)); }); })}; invoke(t171597, NM(37), SITE(114473), t171598, uint32_t(5)); }); });
(void)({ const Value t171601[] = {K_76971, P15_76974, listed({listed({Value(X_76980), Value((H6_76981 + 7.0))}), listed({Value(a2_76984), Value(H6_76981)}), listed({Value((X_76980 + 13.0)), Value(H6_76981)})}), G.RED14_2730}; call(G.lampRow_2482, undefined, t171601, uint32_t(4)); });
(void)({ const Value t171602[] = {K_76971, P15_76974, ({ const Value t171603 = global(NM(169), SITE(114474)); ({ const Value t171604[] = {made(SHAPE(12), {Value(done2_76978)}), Value(function(w12519, "", 2, {}, 2))}; invoke(t171603, NM(125), SITE(114475), t171604, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_2482, undefined, t171602, uint32_t(4)); });
return undefined;
}
// function 87523
Value w12550(const Call& c) { (void)c;     Value x_77233 = c[0]; 
return listed({listed({x_77233, Value(0.0)}), listed({x_77233, Value(3.4)})});
}
// inTown 88543
Value w12657(const Call& c) { (void)c;     Value K_77947 = c[0]; Value X_77948 = c[1]; Value t174671 = c[2]; if (t174671.undef()) t174671 = Value(60.0); Value e_77949 = t174671; 
return ({ const Value t174672 = get(K_77947, NM(212), SITE(116098)); ({ const Value t174673[] = {Value(function(w12658, "", 1, {X_77948, e_77949}, 2))}; invoke(t174672, NM(55), SITE(116099), t174673, uint32_t(1)); }); });
}
// fair2 88618
Value w12672(const Call& c) { (void)c;     Value K_77988 = c[0]; 
return Value((less(get(get(K_77988, NM(145), SITE(116159)), NM(128), SITE(116160)), Value(0.2), 0) && less(get(get(K_77988, NM(186), SITE(116161)), NM(367), SITE(116162)), Value((-6.0)), 1)));
}
// function 88693
Value w12676(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78001 = c.fn->held_()[0]; const Value sd_78002 = c.fn->held_()[1];  Value b_78004 = c[0]; Value X02_78005 = c[1]; 
if (truthy(({ const Value t174788 = ({ const Value t174786 = ({ const Value t174784 = ({ const Value t174782[] = {K_78001, add(X02_78005, Value(72.0))}; call(G.isCity_2794, undefined, t174782, uint32_t(2)); }); !truthy(t174784) ? t174784 : ({ const Value t174783[] = {K_78001, add(X02_78005, Value(72.0)), Value(150.0)}; call(G.inTown_2793, undefined, t174783, uint32_t(3)); }); }); !truthy(t174786) ? t174786 : Value(equal(({ const Value t174785[] = {sd_78002, b_78004}; call(G.kindOf5_2792, undefined, t174785, uint32_t(2)); }), TX(8490))); }); !truthy(t174788) ? t174788 : ({ const Value t174787[] = {K_78001, add(X02_78005, Value(72.0)), Value(40.0)}; call(G.free_2796, undefined, t174787, uint32_t(3)); }); }))) {
(void)f3093(K_78001, b_78004);
}
return undefined;
}
// species 89067
Value w12711(const Call& c) { (void)c;     Value r_78111 = c[0]; 
return (less(r_78111, Value(0.4), 0) ? listed({TX(2092), Value(9.0), Value(15.0)}) : (less(r_78111, Value(0.62), 0) ? listed({TX(8514), Value(13.0), Value(22.0)}) : (less(r_78111, Value(0.9), 0) ? listed({TX(2101), Value(6.0), Value(11.0)}) : listed({TX(8510), Value(1.0), Value(2.0)}))));
}
// function 89306
Value w12725(const Call& c) { Globals& G = *now_; (void)c;     Value e_78125 = c[0]; 
return ({ const Value t175013 = ({ const Value t175012[] = {e_78125}; call(G.day15_2810, undefined, t175012, uint32_t(1)); }); !truthy(t175013) ? t175013 : Value(less(get(get(e_78125, NM(145), SITE(116316)), NM(129), SITE(116317)), Value(14.0), 1)); });
}
// function 89307
Value w12727(const Call& c) { (void)c;     Value e_78127 = c[0]; 
return Value(less(get(e_78127, NM(218), SITE(116320)), Value(0.3), 1));
}
// paint 92221
Value w12987(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_79191 = c.fn->held_()[0]; const Value z_79193 = c.fn->held_()[1]; const double v_79197 = num(c.fn->held_()[2]); const Value name_79190 = c.fn->held_()[3];  Value B13_79198 = c[0]; 
const Value t177145 = B13_79198; needObject(t177145); Value c2_79199 = get(t177145, NM(154), SITE(117572)); double S37_79200 = 20.0; Value P15_79201 = Value(function(w12988, "P15", 1, {B13_79198}, 2));
(void)({ const Value t177146 = c2_79199; invoke(t177146, NM(31), SITE(117573), nullptr, uint32_t(0)); });
(void)({ const Value t177147 = c2_79199; ({ const Value t177148[] = {Value((1.0 / S37_79200)), Value(((-1.0) / S37_79200))}; invoke(t177147, NM(170), SITE(117574), t177148, uint32_t(2)); }); });
(void)({ const Value t177149[] = {made(SHAPE(1914), {c2_79199, Value((S37_79200 * num(z_79193))), Value(0.0), Value(0.0), Value((3.0 + (v_79197 * 2.3))), Value(function(w12989, "PX", 1, {Value(S37_79200)}, 2)), Value(function(w12990, "PY", 1, {Value(S37_79200)}, 2)), made(SHAPE(88), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w12991, "span", 0, {}, 2)), Value(function(w12992, "css", 1, {}, 2)), G.mixc4_2927, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1915), {Value(function(w12993, "height", 0, {}, 2))}), made(SHAPE(1916), {P15_79201, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B13_79198, NM(140), SITE(117575)), Value((1.0 - num(get(B13_79198, NM(140), SITE(117576))))), Value(0.0)})}), made(SHAPE(1917), {Value(function(w12994, "ground", 0, {}, 2)), Value(function(w12995, "a", 0, {}, 2)), Value(function(w12996, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(921), {P15_79201}), Value(0.0), Value((equal(name_79190, TX(2184)) ? (v_79197 * 0.9) : v_79197))}; call(f3_79191, undefined, t177149, uint32_t(5)); });
(void)({ const Value t177150 = c2_79199; invoke(t177150, NM(38), SITE(117577), nullptr, uint32_t(0)); });
return undefined;
}
// space 93165
Value w13020(const Call& c) { Globals& G = *now_; (void)c;     Value y_79257 = c[0]; 
return ({ const Value t177229[] = {G.LOW7_2980, G.TOP3_2979, ({ const Value t177230[] = {y_79257, Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t177230, uint32_t(3)); })}; call(G.mixc2_1814, undefined, t177229, uint32_t(3)); });
}
// soft5 93631
Value w13025(const Call& c) { (void)c;     Value K_79279 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_79279, NM(186), SITE(117664)), NM(218), SITE(117665))))));
}
// lit5 93632
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value K_79280 = c[0]; Value q2_79281 = c[1]; Value t177260 = c[2]; if (t177260.undef()) t177260 = Value(0.8); Value k_79282 = t177260; Value t177261 = c[3]; if (t177261.undef()) t177261 = null; Value tint4_79283 = t177261; Value t177262 = c[4]; if (t177262.undef()) t177262 = Value(1.0); Value a2_79284 = t177262; 
return ({ const Value t177263 = K_79280; ({ const Value t177264[] = {({ const Value t177265 = K_79280; ({ const Value t177266[] = {G.BLACK17_3003, (truthy(tint4_79283) ? ({ const Value t177267 = q2_79281; ({ const Value t177268[] = {Value(function(w13027, "", 2, {tint4_79283}, 2))}; invoke(t177267, NM(16), SITE(117666), t177268, uint32_t(1)); }); }) : q2_79281), k_79282}; invoke(t177265, NM(249), SITE(117667), t177266, uint32_t(3)); }); }), a2_79284}; invoke(t177263, NM(248), SITE(117668), t177264, uint32_t(2)); }); });
}
// function 95328
Value w13149(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79944 = c.fn->held_()[0];  Value a2_79953 = c[0]; 
return ({ const Value t179152 = K_79944; ({ const Value t179153[] = {G.BLACK19_3083, a2_79953}; invoke(t179152, NM(248), SITE(118737), t179153, uint32_t(2)); }); });
}
// function 95731
Value w13168(const Call& c) { (void)c;   const double W9_80034 = num(c.fn->held_()[0]);  Value __80039 = c[0]; Value e_80040 = c[1]; 
double x_80041 = ((-W9_80034) + (((2.0 * W9_80034) * num(e_80040)) / 30.0));
return listed({Value(x_80041), Value(f13167(x_80041, W9_80034))});
}
// function 95829
Value w13174(const Call& c) { Globals& G = *now_; (void)c;   const double a0_80095 = num(c.fn->held_()[0]); const double cx_80092 = num(c.fn->held_()[1]); const double cy_80093 = num(c.fn->held_()[2]); const double R4_80094 = num(c.fn->held_()[3]);  Value __80097 = c[0]; Value e_80098 = c[1]; 
double a2_80099 = (a0_80095 + ((num(e_80098) * G.TAU53_3080) / 6.0));
return listed({listed({Value(cx_80092), Value(cy_80093)}), listed({Value((cx_80092 + (std::cos(a2_80099) * R4_80094))), Value((cy_80093 + (std::sin(a2_80099) * R4_80094)))})});
}
// function 96517
Value w13225(const Call& c) { Globals& G = *now_; (void)c;     Value o_80400 = c[0]; Value w_80401 = c[1]; Value s2_80402 = c[2]; 
for (Walk t180273(G.NONE2_3135); t180273.next();) { Value k_80403 = t180273.now();
if (equal(Value(kindOf(element(o_80400, k_80403))), TX(1805))) {
(void)({ const double t180274 = 0.0; put(o_80400, k_80403, Value(t180274)); t180274; });
}
}
(void)({ const bool t180275 = false; set(o_80400, NM(258), Value(t180275), SITE(119397)); t180275; });
(void)({ const double t180276 = 4000000.0; set(o_80400, NM(199), Value(t180276), SITE(119398)); t180276; });
(void)({ const Value t180278 = ({ const Value t180277[] = {w_80401, s2_80402}; call(G.roofOver_2860, undefined, t180277, uint32_t(2)); }); set(o_80400, NM(264), t180278, SITE(119399)); t180278; });
(void)({ const bool t180279 = !!truthy(get(o_80400, NM(264), SITE(119400))); set(o_80400, NM(510), Value(t180279), SITE(119401)); t180279; });
return undefined;
}
// hourOf 96537
Value w13227(const Call& c) { (void)c;     Value K_80405 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_80405, NM(146), SITE(119406)), NM(147), SITE(119407))), 24.0) + 24.0), 24.0));
}
// lit6 96615
Value w13258(const Call& c) { Globals& G = *now_; (void)c;     Value K_80474 = c[0]; Value q2_80475 = c[1]; Value t180371 = c[2]; if (t180371.undef()) t180371 = Value(1.0); Value on13_80476 = t180371; Value t180372 = c[3]; if (t180372.undef()) t180372 = Value(1.0); Value a2_80477 = t180372; 
const Value t180373 = K_80474; needObject(t180373); Value L3_80478 = get(t180373, NM(186), SITE(119450)); Value n3_80479 = ({ const Value t180374[] = {Value((num(({ const Value t180375[] = {K_80474}; call(G.eve3_3157, undefined, t180375, uint32_t(1)); })) * num(on13_80476)))}; call(G.clamp4_224, undefined, t180374, uint32_t(1)); });
return ({ const Value t180376 = K_80474; ({ const Value t180377[] = {({ const Value t180378 = K_80474; ({ const Value t180379[] = {({ const Value t180380 = K_80474; ({ const Value t180381[] = {({ const Value t180382 = L3_80478; ({ const Value t180383[] = {q2_80475}; invoke(t180382, NM(282), SITE(119451), t180383, uint32_t(1)); }); }), get(L3_80478, NM(78), SITE(119452)), Value(0.1)}; invoke(t180380, NM(249), SITE(119453), t180381, uint32_t(3)); }); }), ({ const Value t180384 = K_80474; ({ const Value t180385[] = {q2_80475, G.WHITE24_3137, Value(0.16)}; invoke(t180384, NM(249), SITE(119454), t180385, uint32_t(3)); }); }), n3_80479}; invoke(t180378, NM(249), SITE(119455), t180379, uint32_t(3)); }); }), a2_80477}; invoke(t180376, NM(248), SITE(119456), t180377, uint32_t(2)); }); });
}
// whole 97442
Value w13323(const Call& c) { Globals& G = *now_; (void)c;     Value n3_80896 = c[0]; Value f3_80897 = c[1]; Value K_80898 = c[2]; Value P15_80899 = c[3]; Value a2_80900 = c[4]; Value w_80901 = c[5]; Value s2_80902 = c[6]; Value X_80903 = c[7]; Value o_80904 = restArgs(c, 8); 
return ({ const Value t181141[] = {K_80898, glue({n3_80896, s2_80902, TX(119), Value(Jround(num(add(X_80903, a2_80900))))}), ({ const Value t181142 = P15_80899; ({ const Value t181143[] = {Value(0.0)}; invoke(t181142, NM(108), SITE(119784), t181143, uint32_t(1)); }); }), ({ const Value t181144 = P15_80899; ({ const Value t181145[] = {Value(0.0)}; invoke(t181144, NM(256), SITE(119785), t181145, uint32_t(1)); }); }), get(P15_80899, NM(250), SITE(119786)), listed({Value((num(a2_80900) - 5.0)), Value(90.0), add(add(a2_80900, w_80901), Value(5.0)), Value(2.0)}), Value(function(w13324, "", 2, {f3_80897, a2_80900, w_80901, s2_80902, X_80903, o_80904}, 2)), Value(function(w13325, "", 1, {P15_80899}, 2))}; call(G.kept4_1869, undefined, t181141, uint32_t(8)); });
}
// office 97990
Value w13344(const Call& c) { Globals& G = *now_; (void)c;     Value l_81032 = restArgs(c, 0); 
return ({ Arr* t181326 = array(3); t181326->push(TX(8676)); t181326->push(G.office__6832); spread(t181326, l_81032); const Value t181326r = call(G.whole_3215, undefined, t181326->a, uint32_t(t181326->n)); keep(t181326); t181326r; });
}
// at15 98938
Value f13384(double e_81197, Value z_81198, Value i_81188, Value x02_81189, Value x12_81190, double n3_81195, Value K_81187) { Globals& G = *now_; 
Value X_81199 = ({ Value t181568 = get(i_81188, NM(77), SITE(119984)); add(t181568, ({ const Value t181567[] = {x02_81189, x12_81190, Value((e_81197 / n3_81195))}; call(G.mix3_225, undefined, t181567, uint32_t(3)); })); });
return listed({({ const Value t181569 = K_81187; ({ const Value t181570[] = {X_81199, z_81198}; invoke(t181569, NM(311), SITE(119985), t181570, uint32_t(2)); }); }), add(({ const Value t181571 = K_81187; ({ const Value t181572[] = {(less(z_81198, Value(52.0), 0) ? ({ const Value t181573 = get(K_81187, NM(144), SITE(119986)); ({ const Value t181574[] = {X_81199}; invoke(t181573, NM(40), SITE(119987), t181574, uint32_t(1)); }); }) : ({ const Value t181575 = get(K_81187, NM(78), SITE(119988)); ({ const Value t181576[] = {X_81199, z_81198}; invoke(t181575, NM(53), SITE(119989), t181576, uint32_t(2)); }); })), z_81198}; invoke(t181571, NM(312), SITE(119990), t181572, uint32_t(2)); }); }), Value(1.0))});
}
// park3 98952
Value w13386(const Call& c) { Globals& G = *now_; (void)c;     Value K_81210 = c[0]; Value X_81211 = c[1]; Value z_81212 = c[2]; Value k_81213 = c[3]; Value dir_81214 = c[4]; Value seed2_81215 = c[5]; 
Value P15_81216 = get(get(get(get(K_81210, NM(144), SITE(119994)), NM(78), SITE(119995)), NM(613), SITE(119996)), NM(282), SITE(119997)); Value H6_81217 = (less(z_81212, Value(52.0), 0) ? get(get(K_81210, NM(144), SITE(119998)), NM(40), SITE(119999)) : Value(function(w13387, "", 1, {K_81210, z_81212}, 2)));
(void)({ const Value t181591 = K_81210; ({ const Value t181592[] = {made(SHAPE(503), {k_81213, add(Value(900.0), ({ const Value t181593[] = {seed2_81215, Value(500.0)}; call(G.mod2_3211, undefined, t181593, uint32_t(2)); })), X_81211, dir_81214, Value(0.0), ({ const Value t181598 = ({ const Value t181597 = ({ Value t181595; t181595 = ({ const Value t181596 = get(get(get(K_81210, NM(144), SITE(120000)), NM(78), SITE(120001)), NM(3121), SITE(120002)); if (t181596.none()) goto L181594; element(t181596, k_81213); }); L181594: t181595; }); truthy(t181597) ? t181597 : element(made(SHAPE(1949), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_81213); }); truthy(t181598) ? t181598 : Value(4.4); }), element(P15_81216, ({ const Value t181599[] = {Value((num(seed2_81215) * 7.0)), lengthOf(P15_81216, SITE(120003))}; call(G.mod2_3211, undefined, t181599, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_81212, H6_81217}; invoke(t181591, NM(1501), SITE(120004), t181592, uint32_t(3)); }); });
return undefined;
}
// function 99878
Value w13420(const Call& c) { (void)c;     Value __81471 = c[0]; Value e_81472 = c[1]; 
return listed({Value(((-46.0) + (num(e_81472) * 11.4))), Value(5.0), TX(2303)});
}
// g 99898
Value f13423(Value u_81493, double dir_81491) { 
return listed({Value((dir_81491 * ({ double t182348 = ((-15.0) + (33.0 * num(u_81493))); (t182348 - ((7.0 * std::sin((num(u_81493) * 3.2))) * num(u_81493))); }))), Value(({ double t182349 = ((9.4 * num(u_81493)) * num(u_81493)); (t182349 + (1.2 * num(u_81493))); }))});
}
// DAYTIME 100827
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value t_82113 = c[0]; 
return Value(Jmin(1.0, ({ double t184054 = ({ double t184052 = (0.05 + (0.75 * num(({ const Value t184050[] = {t_82113, Value(11.0), Value(2.4)}; call(G.bump_3320, undefined, t184050, uint32_t(3)); })))); (t184052 + (0.8 * num(({ const Value t184051[] = {t_82113, Value(15.6), Value(2.4)}; call(G.bump_3320, undefined, t184051, uint32_t(3)); })))); }); (t184054 + (0.3 * num(({ const Value t184053[] = {t_82113, Value(19.0), Value(1.6)}; call(G.bump_3320, undefined, t184053, uint32_t(3)); })))); })));
}
// salarymen 101214
Value w13549(const Call& c) { Globals& G = *now_; (void)c;     Value K_82376 = c[0]; Value q2_82377 = c[1]; Value T5_82378 = c[2]; 
bool eve6_82379 = less(({ const Value t184879[] = {K_82376}; call(G.hourOf_3146, undefined, t184879, uint32_t(1)); }), Value(18.0), 1); double n3_82380 = 3.0;
{ double j_82381 = 0.0;
for (; (j_82381 < n3_82380); (j_82381 = (j_82381 + 1.0))) {
{
double s2_82382 = ({ double t184881 = (num(get(q2_82377, NM(135), SITE(121756))) * 5.0); (t184881 + j_82381); }); double dir_82383 = (less(({ const Value t184882 = T5_82378; ({ const Value t184883[] = {Value(1.0)}; invoke(t184882, NM(152), SITE(121757), t184883, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t184888 = listOf(({ const Value t184884[] = {get(K_82376, NM(148), SITE(121758)), Value((eve6_82379 ? 1.0 : 1.5)), Value(50.0), Value(({ double t184887 = (num(({ const Value t184885 = T5_82378; ({ const Value t184886[] = {Value(2.0)}; invoke(t184885, NM(152), SITE(121759), t184886, uint32_t(1)); }); })) * 50.0); (t184887 + (j_82381 * (eve6_82379 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3208, undefined, t184884, uint32_t(5)); })); Value u_82384 = element(t184888, 0.0); Value a2_82385 = element(t184888, 1.0); Value g_82386 = get(get(K_82376, NM(154), SITE(121760)), NM(45), SITE(121761));
if (less(a2_82385, Value(0.02), 0)) {
continue;
}
(void)({ Value t184890 = get(K_82376, NM(154), SITE(121762)); ({ const double t184889 = (num(g_82386) * num(a2_82385)); set(t184890, NM(45), Value(t184889), SITE(121763)); t184889; }); });
Value X_82387 = ({ Value t184891 = get(q2_82377, NM(77), SITE(121764)); add(t184891, Value((dir_82383 * num(u_82384)))); });
(void)({ const Value t184892 = K_82376; ({ const Value t184893[] = {X_82387, ({ Value t184894 = get(q2_82377, NM(133), SITE(121765)); add(t184894, Value((0.2 * j_82381))); }), ({ Obj* t184895 = object(5); copyInto(t184895, ({ const Value t184896 = K_82376; ({ const Value t184897[] = {Value(s2_82382)}; invoke(t184896, NM(368), SITE(121766), t184897, uint32_t(1)); }); })); t184895->put(NM(86), ({ Value t184898 = listed({TX(8764), TX(8765), TX(8766)}); element(t184898, j_82381); })); t184895->put(NM(92), ({ Value t184899 = listed({TX(8764), TX(8765), TX(8766)}); element(t184899, j_82381); })); t184895->put(NM(139), Value(dir_82383)); t184895->put(NM(136), ({ Value t184901 = ({ const Value t184900[] = {u_82384}; call(G.step3_3308, undefined, t184900, uint32_t(1)); }); add(t184901, Value(j_82381)); })); Value{t184895}; })}; invoke(t184892, NM(151), SITE(121767), t184893, uint32_t(3)); }); });
Value P15_82388 = ({ const Value t184902[] = {K_82376, ({ const Value t184903 = K_82376; ({ const Value t184904[] = {X_82387, get(q2_82377, NM(133), SITE(121768))}; invoke(t184903, NM(311), SITE(121769), t184904, uint32_t(2)); }); }), ({ const Value t184905 = K_82376; ({ const Value t184906[] = {({ const Value t184907 = get(K_82376, NM(144), SITE(121770)); ({ const Value t184908[] = {X_82387}; invoke(t184907, NM(40), SITE(121771), t184908, uint32_t(1)); }); }), get(q2_82377, NM(133), SITE(121772))}; invoke(t184905, NM(312), SITE(121773), t184906, uint32_t(2)); }); }), get(T5_82378, NM(250), SITE(121774)), null, Value(dir_82383)}; call(G.pen6_3148, undefined, t184902, uint32_t(6)); });
(void)({ const Value t184909 = P15_82388; ({ const Value t184910[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t184912 = ({ const Value t184911[] = {K_82376}; call(G.near6_2424, undefined, t184911, uint32_t(1)); }); ({ const Value t184913[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t184912, undefined, t184913, uint32_t(1)); }); }), Value(false)}; invoke(t184909, NM(107), SITE(121775), t184910, uint32_t(6)); }); });
(void)({ const Value t184914 = g_82386; set(get(K_82376, NM(154), SITE(121776)), NM(45), t184914, SITE(121777)); t184914; });
}
} }
return undefined;
}
// cherrypicnic 101490
Value w13580(const Call& c) { Globals& G = *now_; (void)c;     Value K_82573 = c[0]; Value q2_82574 = c[1]; Value T5_82575 = c[2]; 
Value P15_82576 = ({ const Value t185546[] = {K_82573, T5_82575}; call(G.at8_3303, undefined, t185546, uint32_t(2)); }); Value f3_82577 = ({ const Value t185547[] = {K_82573}; call(G.near6_2424, undefined, t185547, uint32_t(1)); });
(void)({ const Value t185548[] = {K_82573, P15_82576, Value((-1.4)), Value(7.0), TX(2355), ({ const Value t185549[] = {get(q2_82574, NM(135), SITE(122173)), Value(6.0)}; call(G.mod2_3211, undefined, t185549, uint32_t(2)); })}; call(G.grow2_3198, undefined, t185548, uint32_t(6)); });
(void)({ const Value t185550[] = {K_82573, P15_82576, Value(4.6), Value(6.0), TX(2355), ({ const Value t185551[] = {add(get(q2_82574, NM(135), SITE(122174)), Value(1.0)), Value(6.0)}; call(G.mod2_3211, undefined, t185551, uint32_t(2)); })}; call(G.grow2_3198, undefined, t185550, uint32_t(6)); });
(void)({ const Value t185552 = P15_82576; ({ const Value t185553[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t185554[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_82577, undefined, t185554, uint32_t(1)); })}; invoke(t185552, NM(260), SITE(122175), t185553, uint32_t(2)); }); });
{ double e_82578 = 0.0;
for (; (e_82578 < 5.0); (e_82578 = (e_82578 + 1.0))) {
(void)({ const Value t185556[] = {K_82573, Value(({ double t185557 = (num(get(q2_82574, NM(77), SITE(122176))) - 2.5); (t185557 + (e_82578 * 1.25)); })), Value((num(get(q2_82574, NM(133), SITE(122177))) - 0.25)), ({ Obj* t185558 = object(3); copyInto(t185558, ({ const Value t185559 = K_82573; ({ const Value t185560[] = {({ Value t185561 = get(q2_82574, NM(135), SITE(122178)); add(t185561, Value((e_82578 * 13.0))); })}; invoke(t185559, NM(368), SITE(122179), t185560, uint32_t(1)); }); })); t185558->put(NM(138), ({ Value t185564 = listed({TX(670), TX(8605), TX(8605), TX(670), TX(8605)}); element(t185564, ({ const Value t185562[] = {({ double t185563 = e_82578; add(Value(t185563), get(q2_82574, NM(135), SITE(122180))); }), Value(5.0)}; call(G.mod2_3211, undefined, t185562, uint32_t(2)); })); })); t185558->put(NM(139), Value((((e_82578 > 2.0) || (e_82578 == 1.0)) ? (-1.0) : 1.0))); Value{t185558}; })}; call(G.onFloor_3302, undefined, t185556, uint32_t(4)); });
} }
(void)({ const Value t185565 = P15_82576; ({ const Value t185566[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t185567[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_82577, undefined, t185567, uint32_t(1)); })}; invoke(t185565, NM(107), SITE(122181), t185566, uint32_t(5)); }); });
(void)({ const Value t185568 = P15_82576; ({ const Value t185569[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t185570[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_82577, undefined, t185570, uint32_t(1)); })}; invoke(t185568, NM(107), SITE(122182), t185569, uint32_t(5)); }); });
return undefined;
}
// put7 103250
Value f13732(Value n3_83281, Box* text2_83224, bool left_83279, Value own9_83278, Value out10_83220) { 
return Value(function(w13733, "", 3, {Value(reinterpret_cast<uint64_t>(text2_83224), 0), Value(left_83279), own9_83278, n3_83281, out10_83220}, 2));
}
// onEnd 104957
Value w13838(const Call& c) { (void)c;     Value T5_83842 = c[0]; Value L3_83843 = c[1]; Value s2_83844 = c[2]; Value o_83845 = c[3]; Value y_83846 = c[4]; Value w_83847 = c[5]; Value h4_83848 = c[6]; Value c2_83849 = c[7]; Value t187927 = c[8]; if (t187927.undef()) t187927 = Value(0.05); Value z_83850 = t187927; 
return ({ const Value t187928 = L3_83843; ({ const Value t187929[] = {({ const Value t187930 = T5_83842; ({ const Value t187931[] = {Value((num(s2_83844) - num(z_83850))), o_83845, y_83846}; invoke(t187930, NM(120), SITE(123569), t187931, uint32_t(3)); }); }), ({ const Value t187932 = T5_83842; ({ const Value t187933[] = {Value((num(s2_83844) - num(z_83850))), add(o_83845, w_83847), y_83846}; invoke(t187932, NM(120), SITE(123570), t187933, uint32_t(3)); }); }), ({ const Value t187934 = T5_83842; ({ const Value t187935[] = {Value((num(s2_83844) - num(z_83850))), add(o_83845, w_83847), add(y_83846, h4_83848)}; invoke(t187934, NM(120), SITE(123571), t187935, uint32_t(3)); }); }), ({ const Value t187936 = T5_83842; ({ const Value t187937[] = {Value((num(s2_83844) - num(z_83850))), o_83845, add(y_83846, h4_83848)}; invoke(t187936, NM(120), SITE(123572), t187937, uint32_t(3)); }); }), c2_83849, Value(3.0)}; invoke(t187928, NM(1650), SITE(123573), t187929, uint32_t(6)); }); });
}
// near10 105737
Value w13909(const Call& c) { Globals& G = *now_; (void)c;     Value w_84294 = c[0]; Value X_84295 = c[1]; 
if (truthy(({ const Value t188487 = get(w_84294, NM(117), SITE(123920)); truthy(t188487) ? t188487 : get(get(w_84294, NM(78), SITE(123921)), NM(874), SITE(123922)); }))) {
return G.NONE5_3528;
}
Value m3_84296 = ({ const Value t188488 = G.M5_3529; ({ const Value t188489[] = {w_84294}; invoke(t188488, NM(191), SITE(123923), t188489, uint32_t(1)); }); });
if (!truthy(m3_84296)) {
(void)({ const Value t188490 = G.M5_3529; ({ const Value t188491[] = {w_84294, (m3_84296 = construct(global(NM(412), SITE(123924)), nullptr, uint32_t(0)))}; invoke(t188490, NM(194), SITE(123925), t188491, uint32_t(2)); }); });
}
double k_84297 = std::floor((num(X_84295) / G.CELL12_3527));
Value l_84298 = ({ const Value t188492 = m3_84296; ({ const Value t188493[] = {Value(k_84297)}; invoke(t188492, NM(191), SITE(123926), t188493, uint32_t(1)); }); });
if (!truthy(l_84298)) {
{
if (less(get(m3_84296, NM(192), SITE(123927)), Value(400.0), 1)) {
(void)({ const Value t188494 = m3_84296; invoke(t188494, NM(193), SITE(123928), nullptr, uint32_t(0)); });
}
(void)({ const Value t188495 = m3_84296; ({ const Value t188496[] = {Value(k_84297), (l_84298 = ({ const Value t188497 = w_84294; ({ const Value t188498[] = {Value((({ double t188499 = (k_84297 * G.CELL12_3527); (t188499 - G.REACH7_3526); }) - 2.0)), Value((({ double t188500 = ((k_84297 + 1.0) * G.CELL12_3527); (t188500 + G.REACH7_3526); }) + 2.0)), TX(47)}; invoke(t188497, NM(74), SITE(123929), t188498, uint32_t(3)); }); }))}; invoke(t188495, NM(194), SITE(123930), t188496, uint32_t(2)); }); });
}
}
return l_84298;
}
// pick 106571
Value w13927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_84336 = c[0]; 
return element(l_84336, double(i32(({ Value t188555 = ({ const Value t188554 = self; invoke(t188554, NM(152), SITE(123979), nullptr, uint32_t(0)); }); (num(t188555) * num(lengthOf(l_84336, SITE(123980)))); })) | i32(0.0)));
}
// build 107632
Value w14046(const Call& c) { Globals& G = *now_; (void)c;     Value K_85180 = c[0]; Value X_85181 = c[1]; Value near13_85182 = c[2]; Value s2_85183 = c[3]; 
(void)({ const Value t190217 = K_85180; ({ const Value t190218[] = {add(X_85181, Value(12.0)), Value(5.0)}; invoke(t190217, NM(53), SITE(124747), t190218, uint32_t(2)); }); });
if (less(near13_85182, Value(0.04), 1)) {
(void)({ const Value t190219[] = {K_85180, Value((num(X_85181) - 4.0)), add(X_85181, Value(30.0)), Value(9.0)}; call(G.rope2_3581, undefined, t190219, uint32_t(4)); });
}
Value x_85184 = add(X_85181, Value(1.0));
if ((less(s2_85183, Value(0.0), 0) && equal(get(K_85180, NM(140), SITE(124748)), Value(0.0)))) {
{
(void)({ const Value t190220 = K_85180; ({ const Value t190221[] = {add(x_85184, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_3569, NM(1523), SITE(124749)), Value(3.0)}; invoke(t190220, NM(1741), SITE(124750), t190221, uint32_t(5)); }); });
(void)({ const Value t190222 = K_85180; ({ const Value t190223[] = {add(x_85184, Value(2.0)), add(x_85184, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_3569, NM(347), SITE(124751))}; invoke(t190222, NM(107), SITE(124752), t190223, uint32_t(7)); }); });
(void)({ const Value t190224 = K_85180; ({ const Value t190225[] = {add(x_85184, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t190224, NM(1682), SITE(124753), t190225, uint32_t(4)); }); });
(void)({ const Value t190226 = K_85180; ({ const Value t190227[] = {add(x_85184, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t190226, NM(1682), SITE(124754), t190227, uint32_t(4)); }); });
(void)({ const Value t190228 = K_85180; ({ const Value t190229[] = {add(x_85184, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t190228, NM(815), SITE(124755), t190229, uint32_t(3)); }); });
(void)({ const Value t190230 = K_85180; ({ const Value t190231[] = {add(x_85184, Value(10.0)), Value(13.0)}; invoke(t190230, NM(1743), SITE(124756), t190231, uint32_t(2)); }); });
(void)(x_85184 = add(x_85184, Value(18.0)));
}
}
while (({ Value t190232 = x_85184; less(t190232, add(X_85181, Value(22.0)), 0); })) {
{
Value q2_85185 = ({ const Value t190233 = K_85180; invoke(t190233, NM(152), SITE(124757), nullptr, uint32_t(0)); });
if (({ Value t190235 = ({ const Value t190234 = K_85180; invoke(t190234, NM(152), SITE(124758), nullptr, uint32_t(0)); }); less(t190235, Value((0.25 + (0.75 * num(near13_85182)))), 1); })) {
{
(void)(x_85184 = add(x_85184, Value(6.0)));
continue;
}
}
if (less(q2_85185, Value(0.3), 0)) {
{
(void)({ const Value t190236 = K_85180; ({ const Value t190237[] = {x_85184, Value((11.0 + (3.0 * num(({ const Value t190238 = K_85180; invoke(t190238, NM(152), SITE(124759), nullptr, uint32_t(0)); }))))), ({ const Value t190239 = K_85180; ({ const Value t190240[] = {G.CARS2_3572}; invoke(t190239, NM(946), SITE(124760), t190240, uint32_t(1)); }); }), Value(3.0)}; invoke(t190236, NM(1744), SITE(124761), t190237, uint32_t(4)); }); });
(void)(x_85184 = add(x_85184, Value(6.4)));
}
} else {
if (less(q2_85185, Value(0.55), 0)) {
{
double d_85186 = (11.0 + (2.0 * num(({ const Value t190241 = K_85180; invoke(t190241, NM(152), SITE(124762), nullptr, uint32_t(0)); }))));
(void)({ const Value t190242 = K_85180; ({ const Value t190243[] = {x_85184, Value(d_85186), Value(3.4), ({ const Value t190244 = K_85180; ({ const Value t190245[] = {G.TENTS_3570}; invoke(t190244, NM(946), SITE(124763), t190245, uint32_t(1)); }); })}; invoke(t190242, NM(1741), SITE(124764), t190243, uint32_t(4)); }); });
{ double i_85187 = 0.0;
for (; (i_85187 < 3.0); (i_85187 = (i_85187 + 1.0))) {
(void)({ const Value t190247 = K_85180; ({ const Value t190248[] = {({ Value t190249 = add(x_85184, Value(0.6)); add(t190249, Value(i_85187)); }), Value((d_85186 + 0.9))}; invoke(t190247, NM(3163), SITE(124765), t190248, uint32_t(2)); }); });
} }
(void)(x_85184 = add(x_85184, Value(4.6)));
}
} else {
if (less(q2_85185, Value(0.72), 0)) {
{
(void)({ const Value t190250 = K_85180; ({ const Value t190251[] = {x_85184, Value((15.0 + (4.0 * num(({ const Value t190252 = K_85180; invoke(t190252, NM(152), SITE(124766), nullptr, uint32_t(0)); })))))}; invoke(t190250, NM(1743), SITE(124767), t190251, uint32_t(2)); }); });
(void)({ const Value t190253 = K_85180; ({ const Value t190254[] = {add(x_85184, Value(5.4)), Value(12.6), ({ const Value t190255 = K_85180; ({ const Value t190256[] = {G.TENTS_3570}; invoke(t190255, NM(946), SITE(124768), t190256, uint32_t(1)); }); })}; invoke(t190253, NM(1739), SITE(124769), t190254, uint32_t(3)); }); });
(void)({ const Value t190257 = K_85180; ({ const Value t190258[] = {add(x_85184, Value(4.5)), Value(12.8)}; invoke(t190257, NM(3163), SITE(124770), t190258, uint32_t(2)); }); });
(void)(x_85184 = add(x_85184, Value(8.0)));
}
} else {
if (less(q2_85185, Value(0.86), 0)) {
{
(void)({ const Value t190259 = K_85180; ({ const Value t190260[] = {x_85184, Value(14.0), ({ const Value t190261 = K_85180; ({ const Value t190262[] = {G.CARS2_3572}; invoke(t190261, NM(946), SITE(124771), t190262, uint32_t(1)); }); })}; invoke(t190259, NM(1740), SITE(124772), t190260, uint32_t(3)); }); });
(void)(x_85184 = add(x_85184, Value(6.6)));
}
} else {
{
(void)({ const Value t190263 = K_85180; ({ const Value t190264[] = {x_85184, Value(12.0)}; invoke(t190263, NM(53), SITE(124773), t190264, uint32_t(2)); }); });
(void)({ const Value t190265 = K_85180; ({ const Value t190266[] = {add(x_85184, Value(1.4)), Value(12.0), ({ const Value t190267 = K_85180; ({ const Value t190268[] = {G.TENTS_3570}; invoke(t190267, NM(946), SITE(124774), t190268, uint32_t(1)); }); })}; invoke(t190265, NM(1739), SITE(124775), t190266, uint32_t(3)); }); });
(void)({ const Value t190269 = K_85180; ({ const Value t190270[] = {add(x_85184, Value(0.7)), Value(12.2)}; invoke(t190269, NM(3163), SITE(124776), t190270, uint32_t(2)); }); });
(void)({ const Value t190271 = K_85180; ({ const Value t190272[] = {add(x_85184, Value(2.0)), Value(12.2)}; invoke(t190271, NM(3163), SITE(124777), t190272, uint32_t(2)); }); });
(void)(x_85184 = add(x_85184, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K_85180, NM(140), SITE(124778))), 3.0) == 0.0) && less(X_85181, Value(420.0), 0))) {
(void)({ const Value t190273 = K_85180; ({ const Value t190274[] = {Value((num(X_85181) - 2.6)), Value(3.4)}; invoke(t190273, NM(3161), SITE(124779), t190274, uint32_t(2)); }); });
}
if ((Jmod(num(get(K_85180, NM(140), SITE(124780))), 3.0) == 1.0)) {
(void)({ const Value t190275 = K_85180; ({ const Value t190276[] = {Value((num(X_85181) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t190275, NM(3162), SITE(124781), t190276, uint32_t(4)); }); });
}
return undefined;
}
// function 108013
Value w14063(const Call& c) { (void)c;   const Value K_85253 = c.fn->held_()[0]; const Value SHEET4_85261 = c.fn->held_()[1];  Value q2_85300 = c[0]; 
return ({ const Value t190919 = K_85253; ({ const Value t190920[] = {q2_85300, Value(3.1), element(SHEET4_85261, 3.0)}; invoke(t190919, NM(1579), SITE(125106), t190920, uint32_t(3)); }); });
}
// r 109414
double f14133(double i_85571, Value p_85567) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t191578[] = {p_85567, Value(i_85571), Value(32.0)}; call(G.hash_228, undefined, t191578, uint32_t(3)); }))));
}
// u 110066
double f14262(Value v_86258, double x_86256, Value e_86255) { 
return (x_86256 + (({ Value t192682 = add(v_86258, Value(6.0)); (num(t192682) * num(get(e_86255, NM(799), SITE(126220)))); }) / 12.0));
}
// front 110252
Value w14301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_86511 = c[0]; Value i_86512 = c[1]; Value out10_86513 = c[2]; Value paint4_86514 = c[3]; 
Value Q4_86515 = ({ const Value t192996[] = {get(get(self, NM(146), SITE(126379)), NM(4), SITE(126380)), get(i_86512, NM(581), SITE(126381)), get(i_86512, NM(109), SITE(126382))}; call(G.place32_2974, undefined, t192996, uint32_t(3)); }); Value sum5_86516 = (({ Value t192998 = get(get(i_86512, NM(581), SITE(126389)), NM(120), SITE(126390)); !equal(t192998, ({ 0.0; undefined; })); }) ? ({ Value t192997 = get(get(i_86512, NM(581), SITE(126383)), NM(120), SITE(126384)); add(t192997, get(get(i_86512, NM(581), SITE(126385)), NM(121), SITE(126386))); }) : Value((2.0 * num(get(get(i_86512, NM(581), SITE(126387)), NM(1088), SITE(126388)))))); Value X2_86517 = add((less(get(i_86512, NM(109), SITE(126393)), Value(0.0), 0) ? get(i_86512, NM(108), SITE(126391)) : Value(((num(sum5_86516) - num(get(i_86512, NM(108), SITE(126392)))) - 50.0))), Value(25.0)); Value g_86518 = ({ const Value t192999 = get(get(self, NM(146), SITE(126394)), NM(4), SITE(126395)); ({ const Value t193000[] = {({ const Value t193001 = Q4_86515; ({ const Value t193002[] = {X2_86517}; invoke(t193001, NM(77), SITE(126396), t193002, uint32_t(1)); }); })}; invoke(t192999, NM(40), SITE(126397), t193000, uint32_t(1)); }); }); Value flat11_86519 = ({ const Value t193003 = global(NM(50), SITE(126398)); ({ const Value t193004[] = {({ const Value t193005 = global(NM(50), SITE(126399)); ({ const Value t193006[] = {Q4_86515}; invoke(t193005, NM(1513), SITE(126400), t193006, uint32_t(1)); }); }), made(SHAPE(2024), {Value(function(w14302, "ground", 0, {g_86518}, 2))})}; invoke(t193003, NM(443), SITE(126401), t193004, uint32_t(2)); }); });
(void)({ const Value t193008 = ({ const Value t193007[] = {made(SHAPE(2025), {X2_86517, Value(60.0), add(g_86518, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_86512, NM(1877), SITE(126402)))), Value(25.2)}), Value(function(w14303, "", 1, {g_86518, flat11_86519, X2_86517, self}, 2))}; call(paint4_86514, undefined, t193007, uint32_t(2)); }); set(i_86512, NM(1717), t193008, SITE(126403)); t193008; });
if (!truthy(get(i_86512, NM(1717), SITE(126404)))) {
return undefined;
}
Value T5_86520 = ({ const Value t193015 = ({ Value t193010; t193010 = ({ const Value t193011 = get(get(i_86512, NM(1717), SITE(126405)), NM(356), SITE(126406)); if (t193011.none()) goto L193009; get(t193011, NM(420), SITE(126407)); }); L193009: t193010; }); truthy(t193015) ? t193015 : ({ Value t193013; t193013 = ({ const Value t193014 = get(i_86512, NM(1877), SITE(126408)); if (t193014.none()) goto L193012; get(t193014, NM(420), SITE(126409)); }); L193012: t193013; }); });
if (truthy(({ const Value t193020 = ({ const Value t193016 = T5_86520; !truthy(t193016) ? t193016 : Value(!truthy(lengthOf(get(T5_86520, NM(359), SITE(126410)), SITE(126411)))); }); !truthy(t193020) ? t193020 : Value((({ Value t193019 = lengthOf(({ const Value t193017 = get(T5_86520, NM(197), SITE(126412)); ({ const Value t193018[] = {Value(function(w14305, "", 1, {}, 2))}; invoke(t193017, NM(52), SITE(126413), t193018, uint32_t(1)); }); }), SITE(126414)); (num(t193019) * num(get(T5_86520, NM(413), SITE(126415)))); }) < 3.0)); }))) {
{
(void)({ const Value t193021 = get(i_86512, NM(1717), SITE(126416)); invoke(t193021, NM(488), SITE(126417), nullptr, uint32_t(0)); });
(void)({ const Value t193022 = null; set(i_86512, NM(1717), t193022, SITE(126418)); t193022; });
(void)({ const bool t193023 = true; set(i_86512, NM(1777), Value(t193023), SITE(126419)); t193023; });
return undefined;
}
}
(void)({ const Value t193024 = get(self, NM(218), SITE(126420)); set(i_86512, NM(140), t193024, SITE(126421)); t193024; });
(void)({ Value t193026 = get(i_86512, NM(1717), SITE(126422)); ({ const Value t193025 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t193026, NM(219), t193025, SITE(126423)); t193025; }); });
if (truthy(get(get(i_86512, NM(1717), SITE(126424)), NM(356), SITE(126425)))) {
(void)({ const Value t193027 = get(get(i_86512, NM(1717), SITE(126426)), NM(356), SITE(126427)); set(i_86512, NM(1877), t193027, SITE(126428)); t193027; });
}
(void)({ Value t193029 = get(i_86512, NM(1717), SITE(126430)); ({ const Value t193028 = get(i_86512, NM(1877), SITE(126429)); set(t193029, NM(356), t193028, SITE(126431)); t193028; }); });
(void)({ const Value t193030 = sc_86511; ({ const Value t193031[] = {i_86512, out10_86513}; invoke(t193030, NM(1404), SITE(126432), t193031, uint32_t(2)); }); });
return undefined;
}
// X 110642
double f14398(Value x_86939, double w_86919, double q2_86917) { 
return ((num(x_86939) - (w_86919 / 2.0)) / q2_86917);
}
// across3 110807
Value f14430(Value key7_87113, double o_87114, double w_87115, double y_87116, double h4_87117, Value put7_87067, Value f3_87111, Value out10_87058) { 
return ({ const Value t193860[] = {key7_87113, f14423(f3_87111, Value((o_87114 - (w_87115 / 2.0))), Value(y_87116), out10_87058), f14423(f3_87111, Value((o_87114 + (w_87115 / 2.0))), Value(y_87116), out10_87058), f14423(f3_87111, Value((o_87114 + (w_87115 / 2.0))), Value((y_87116 + h4_87117)), out10_87058), f14423(f3_87111, Value((o_87114 - (w_87115 / 2.0))), Value((y_87116 + h4_87117)), out10_87058)}; call(put7_87067, undefined, t193860, uint32_t(5)); });
}
// function 114308
Value w14585(const Call& c) { (void)c;   const Value stamps_87621 = c.fn->held_()[0];  Value K_87623 = c[0]; 
(void)({ const Value t195000 = get(K_87623, NM(78), SITE(127980)); set(stamps_87621, NM(78), t195000, SITE(127981)); t195000; });
(void)({ const Value t195001 = get(K_87623, NM(290), SITE(127982)); set(stamps_87621, NM(3144), t195001, SITE(127983)); t195001; });
return Value(1.0);
}
// lowAt 114448
Value w14605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87678 = c[0]; Value o_87679 = c[1]; 
double x_87680 = (num(add(s2_87678, ({ const Value t195174 = self; ({ const Value t195175[] = {s2_87678, o_87679}; invoke(t195174, NM(2458), SITE(128133), t195175, uint32_t(2)); }); }))) / 100.0); double i_87681 = std::floor(x_87680);
return ({ const Value t195176[] = {({ const Value t195177 = self; ({ const Value t195178[] = {Value((i_87681 * 100.0))}; invoke(t195177, NM(3231), SITE(128134), t195178, uint32_t(1)); }); }), ({ const Value t195179 = self; ({ const Value t195180[] = {Value(((i_87681 * 100.0) + 100.0))}; invoke(t195179, NM(3231), SITE(128135), t195180, uint32_t(1)); }); }), Value((x_87680 - i_87681))}; call(G.mix3_225, undefined, t195176, uint32_t(3)); });
}
// function 115029
Value w14709(const Call& c) { (void)c;   const Value X2_88249 = c.fn->held_()[0]; const Value r_88250 = c.fn->held_()[1];  Value q2_88252 = c[0]; 
return Value((less(X2_88249, Value((num(get(q2_88252, NM(77), SITE(129146))) - num(r_88250))), 1) && less(X2_88249, add(get(q2_88252, NM(75), SITE(129147)), r_88250), 0)));
}
// made4 115053
double f14717(Value s2_88269, Value w_88018) { 
Value m3_88270 = ({ const Value t196291 = w_88018; ({ const Value t196292[] = {s2_88269}; invoke(t196291, NM(66), SITE(129163), t196292, uint32_t(1)); }); });
return (equal(m3_88270, TX(32)) ? 2.0 : ((equal(m3_88270, TX(217)) || equal(m3_88270, TX(28))) ? 1.0 : 0.0));
}
// plant 115422
Value w14790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_88628 = c[0]; Value S03_88629 = c[1]; const Value t196947 = c[2]; needObject(t196947); Value tun_88630 = get(t196947, NM(1699), SITE(129700)); Value bri_88631 = get(t196947, NM(1700), SITE(129701)); Value town2_88632 = get(t196947, NM(124), SITE(129702)); Value stops2_88633 = get(t196947, NM(1701), SITE(129703)); 
Value w_88634 = get(self, NM(4), SITE(129704)); Value st4_88635 = get(self, NM(146), SITE(129705)); Value all6_88636 = ({ const Value t196949 = out10_88628; Value t196948 = get(t196949, NM(285), SITE(129706)); if (!truthy(t196948)) { t196948 = Value(array()); set(t196949, NM(285), t196948, SITE(129707)); } t196948; }); Value S110_88637 = add(S03_88629, Value(100.0)); Value Z6_88638 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_88639 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_88640 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land2_88641 = get(st4_88635, NM(78), SITE(129708));
if (!truthy(land2_88641)) {
return undefined;
}
Value w2_88642 = get(st4_88635, NM(4), SITE(129709)); Value ch2_88643 = ({ const Value t196950 = w2_88642; ({ const Value t196951[] = {add(S03_88629, Value(50.0))}; invoke(t196950, NM(112), SITE(129710), t196951, uint32_t(1)); }); }); Value RGN_88645 = Value(function(w14792, "RGN", 1, {w_88634, self}, 2));
Value domes2_88646 = ({ const Value t196957 = ({ Value t196953; t196953 = ({ const Value t196956 = ({ const Value t196954 = get(self, NM(340), SITE(129711)); if (t196954.none()) goto L196952; ({ const Value t196955[] = {S03_88629, S110_88637}; invoke(t196954, NM(212), SITE(129712), t196955, uint32_t(2)); }); }); if (t196956.none()) goto L196952; get(t196956, NM(3185), SITE(129713)); }); L196952: t196953; }); truthy(t196957) ? t196957 : Value(array()); }); Value rl2_88647 = ({ const Value t196962 = ({ Value t196959; t196959 = ({ const Value t196960 = get(self, NM(1096), SITE(129714)); if (t196960.none()) goto L196958; ({ const Value t196961[] = {S03_88629, S110_88637}; invoke(t196960, NM(212), SITE(129715), t196961, uint32_t(2)); }); }); L196958: t196959; }); truthy(t196962) ? t196962 : Value(array()); });
for (Walk t196963(listed({Value((-1.0)), Value(1.0)})); t196963.next();) { Value side7_88654 = t196963.now();
{ double r_88655 = 0.0;
for (; (r_88655 < 5.0); (r_88655 = (r_88655 + 1.0))) {
{
Value n3_88656 = element(n0_88640, r_88655); Value z_88657 = element(Z6_88638, r_88655); Value slot_88658 = element(S37_88639, r_88655);
Value g_88659 = ({ const Value t196965 = st4_88635; ({ const Value t196966[] = {n3_88656, add(S03_88629, Value(50.0))}; invoke(t196965, NM(1695), SITE(129716), t196966, uint32_t(2)); }); });
if (!truthy(g_88659)) {
continue;
}
{ double i_88660 = std::ceil((num(S03_88629) / num(slot_88658)));
for (; less(Value((i_88660 * num(slot_88658))), S110_88637, 0); (i_88660 = (i_88660 + 1.0))) {
{ double e_88661 = 0.0;
for (; (e_88661 < 3.0); (e_88661 = (e_88661 + 1.0))) {
{
Value thick_88662 = ({ const Value t196969[] = {Value(((num(({ const Value t196970[] = {Value(f14791(i_88660, slot_88658))}; call(RGN_88645, undefined, t196970, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_224, undefined, t196969, uint32_t(1)); }); bool more7_88663 = (e_88661 > 0.0);
if ((more7_88663 && less(({ const Value t196971[] = {get(w_88634, NM(131), SITE(129717)), Value(36.0), Value(i_88660), Value(({ double t196973 = ({ double t196972 = r_88655; (t196972 + (7.0 * e_88661)); }); (t196973 + (less(side7_88654, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_228, undefined, t196971, uint32_t(4)); }), thick_88662, 1))) {
continue;
}
double X02_88664 = ((i_88660 + 0.3) * num(slot_88658)); double mir2_88665 = ((less(side7_88654, Value(0.0), 1) || more7_88663) ? ({ double t196975 = Jround(((num(({ Value t196974 = get(ch2_88643, NM(123), SITE(129718)); add(t196974, get(ch2_88643, NM(75), SITE(129719))); })) - X02_88664) / num(slot_88658))); (t196975 + (e_88661 * 97.0)); }) : i_88660);
Value o_88666 = ({ const Value t196976[] = {Value(mir2_88665)}; call(g_88659, undefined, t196976, uint32_t(1)); });
if (!truthy(o_88666)) {
continue;
}
Value X_88667 = ((less(side7_88654, Value(0.0), 1) || more7_88663) ? Value((X02_88664 + ({ double t196979 = (num(slot_88658) * 0.6); (t196979 * num(({ const Value t196977[] = {get(w_88634, NM(131), SITE(129720)), Value(33.0), Value(i_88660), Value(({ double t196978 = r_88655; (t196978 + (9.0 * e_88661)); }))}; call(G.hash_228, undefined, t196977, uint32_t(4)); }))); }))) : get(o_88666, NM(108), SITE(129721)));
if (truthy(({ const Value t196996 = ({ const Value t196992 = ({ const Value t196989 = ({ const Value t196986 = ({ const bool t196983 = (less(X_88667, S03_88629, 0) || less(X_88667, S110_88637, 3)); t196983 ? Value(t196983) : ({ const Value t196982 = get(self, NM(340), SITE(129722)); !truthy(t196982) ? t196982 : ({ const Value t196980 = get(out10_88628, NM(74), SITE(129723)); ({ const Value t196981[] = {Value(function(w14793, "", 1, {X_88667}, 2))}; invoke(t196980, NM(55), SITE(129724), t196981, uint32_t(1)); }); }); }); }); truthy(t196986) ? t196986 : ({ const Value t196984 = tun_88630; ({ const Value t196985[] = {Value(function(w14794, "", 1, {X_88667}, 2))}; invoke(t196984, NM(55), SITE(129725), t196985, uint32_t(1)); }); }); }); truthy(t196989) ? t196989 : ({ const Value t196987 = bri_88631; ({ const Value t196988[] = {Value(function(w14795, "", 1, {X_88667, z_88657}, 2))}; invoke(t196987, NM(55), SITE(129726), t196988, uint32_t(1)); }); }); }); truthy(t196992) ? t196992 : ({ const Value t196990 = stops2_88633; ({ const Value t196991[] = {Value(function(w14796, "", 1, {X_88667, side7_88654, z_88657}, 2))}; invoke(t196990, NM(55), SITE(129727), t196991, uint32_t(1)); }); }); }); truthy(t196996) ? t196996 : ({ const bool t196995 = (r_88655 < 2.0); !t196995 ? Value(t196995) : ({ const Value t196993 = town2_88632; ({ const Value t196994[] = {Value(function(w14797, "", 1, {X_88667}, 2))}; invoke(t196993, NM(55), SITE(129728), t196994, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_88668 = ({ const Value t196997 = self; ({ const Value t196998[] = {X_88667, out10_88628}; invoke(t196997, NM(188), SITE(129729), t196998, uint32_t(2)); }); }); double wide4_88669 = ((num(element(Z6_88638, (r_88655 + 1.0))) - num(z_88657)) * 0.8); Value zz_88670 = add(z_88657, Value((wide4_88669 * num(({ const Value t196999[] = {get(w_88634, NM(131), SITE(129730)), Value((34.0 + (100.0 * e_88661))), Value(i_88660), Value(({ double t197000 = (r_88655 * 2.0); (t197000 + (less(side7_88654, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_228, undefined, t196999, uint32_t(4)); }))))); Value lat2_88671 = (less(side7_88654, Value(0.0), 0) ? Value((30.0 - num(zz_88670))) : ({ Value t197001 = get(p_88668, NM(1689), SITE(129731)); add(t197001, Value(Jmax(2.5, (num(zz_88670) - 47.5)))); }));
if (truthy(({ const Value t197004 = ({ const Value t197002 = get(w_88634, NM(117), SITE(129732)); !truthy(t197002) ? t197002 : Value((std::fabs(num(lat2_88671)) < 34.0)); }); !truthy(t197004) ? t197004 : ({ const Value t197003[] = {w_88634, X_88667}; call(G.near11_3785, undefined, t197003, uint32_t(2)); }); }))) {
continue;
}
Value zt_88672 = ({ const Value t197005 = self; ({ const Value t197006[] = {p_88668, lat2_88671}; invoke(t197005, NM(1697), SITE(129733), t197006, uint32_t(2)); }); }); Value h4_88673 = ({ const Value t197007 = self; ({ const Value t197008[] = {p_88668, side7_88654, Value(std::fabs(num(lat2_88671))), X_88667}; invoke(t197007, NM(1194), SITE(129734), t197008, uint32_t(4)); }); });
if (truthy(({ const Value t197009 = domes2_88646; ({ const Value t197010[] = {Value(function(w14798, "", 1, {X_88667, side7_88654, zt_88672}, 2))}; invoke(t197009, NM(55), SITE(129735), t197010, uint32_t(1)); }); }))) {
continue;
}
if (((less(side7_88654, Value(0.0), 0) && !equal(({ const Value t197011 = self; ({ const Value t197012[] = {X_88667, zt_88672, h4_88673}; invoke(t197011, NM(1497), SITE(129736), t197012, uint32_t(3)); }); }), null)) || less(h4_88673, Value((num(get(p_88668, NM(215), SITE(129737))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t197015 = ((std::fabs(num(lat2_88671)) > (equal(get(get(w_88634, NM(78), SITE(129738)), NM(49), SITE(129739)), TX(34)) ? 60.0 : 150.0)) && !truthy(get(self, NM(340), SITE(129740)))); !t197015 ? Value(t197015) : ({ const Value t197013 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t197014[] = {Value(function(w14799, "", 1, {X_88667, out10_88628, p_88668, side7_88654, lat2_88671, h4_88673, w_88634, self}, 2))}; invoke(t197013, NM(55), SITE(129741), t197014, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t197021 = (less(side7_88654, Value(0.0), 0) && ({ double t197016 = (-num(lat2_88671)); less(Value(t197016), add(get(p_88668, NM(1688), SITE(129742)), Value(3.0)), 0); })); t197021 ? Value(t197021) : ({ const Value t197020 = ({ const bool t197017 = less(side7_88654, Value(0.0), 0); !t197017 ? Value(t197017) : lengthOf(rl2_88647, SITE(129743)); }); !truthy(t197020) ? t197020 : Value(less(({ const Value t197018 = get(self, NM(1096), SITE(129744)); ({ const Value t197019[] = {rl2_88647, X_88667, Value((30.0 - num(lat2_88671)))}; invoke(t197018, NM(193), SITE(129745), t197019, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress9_88674 = ({ Value t197023 = (less(get(self, NM(347), SITE(129746)), Value(0.25), 1) ? TX(2142) : TX(2)); add(t197023, ({ const Value t197022 = get(st4_88635, NM(1370), SITE(129747)); truthy(t197022) ? t197022 : TX(2); })); }); Value q2_88675 = ({ const Value t197024 = st4_88635; ({ const Value t197025[] = {get(o_88666, NM(64), SITE(129748)), Value(std::floor((num(get(o_88666, NM(946), SITE(129749))) * 4.0))), Value(double(i32(num(get(o_88666, NM(371), SITE(129750)))) & i32(1.0))), dress9_88674}; invoke(t197024, NM(276), SITE(129751), t197025, uint32_t(4)); }); }); double T5_88676 = ({ Value t197026 = get(o_88666, NM(444), SITE(129752)); (num(t197026) * ((r_88655 < 2.0) ? 1.05 : 1.0)); }); double half5_88677 = ((T5_88676 * 0.5) / num(get(q2_88675, NM(192), SITE(129753)))); Value lb_88678 = ({ const Value t197027[] = {p_88668, lat2_88671}; call(G.bow2_3387, undefined, t197027, uint32_t(2)); }); Value x_88679 = ({ Value t197028 = get(p_88668, NM(7), SITE(129754)); add(t197028, Value((num(get(p_88668, NM(154), SITE(129755))) * num(lb_88678)))); }); Value zq_88680 = ({ Value t197029 = get(p_88668, NM(133), SITE(129756)); add(t197029, Value((num(get(p_88668, NM(140), SITE(129757))) * num(lb_88678)))); }); double y02_88681 = ({ double t197032 = ({ double t197030 = (num(h4_88673) - num(get(out10_88628, NM(8), SITE(129758)))); (t197030 - ((T5_88676 * 0.06) / num(get(q2_88675, NM(192), SITE(129759))))); }); (t197032 - (truthy(({ const bool t197031 = (std::fabs(num(lat2_88671)) > 60.0); t197031 ? Value(t197031) : get(self, NM(340), SITE(129760)); })) ? 0.5 : 0.3)); }); double y12_88682 = (y02_88681 + (T5_88676 / num(get(q2_88675, NM(192), SITE(129761))))); double fl_88683 = (less(({ const Value t197033[] = {get(w_88634, NM(131), SITE(129762)), Value(35.0), Value(i_88660), Value(r_88655)}; call(G.hash_228, undefined, t197033, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_88628, NM(1696), SITE(129763)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t197035 = add(({ const Value t197034 = get(out10_88628, NM(1696), SITE(129764)); truthy(t197034) ? t197034 : Value(0.0); }), Value(1.0)); set(out10_88628, NM(1696), t197035, SITE(129765)); t197035; });
Value a2_88684 = listed({Value((num(x_88679) - (num(get(p_88668, NM(154), SITE(129766))) * half5_88677))), Value(y02_88681), Value((num(zq_88680) - (num(get(p_88668, NM(140), SITE(129767))) * half5_88677)))}); Value b_88685 = listed({add(x_88679, Value((num(get(p_88668, NM(154), SITE(129768))) * half5_88677))), Value(y02_88681), add(zq_88680, Value((num(get(p_88668, NM(140), SITE(129769))) * half5_88677)))}); Value u0_88686 = add(get(q2_88675, NM(878), SITE(129770)), Value(((fl_88683 > 0.0) ? 0.001 : 0.124))); Value u1_88687 = add(get(q2_88675, NM(878), SITE(129771)), Value(((fl_88683 > 0.0) ? 0.124 : 0.001))); Value v0_88688 = add(get(q2_88675, NM(182), SITE(129772)), Value(0.124)); Value v1_88689 = add(get(q2_88675, NM(182), SITE(129773)), Value(0.001));
(void)({ const Value t197036 = all6_88636; ({ const Value t197037[] = {listed({X_88667, ({ Arr* t197038 = array(24); spread(t197038, a2_88684); t197038->push(u0_88686); t197038->push(v0_88688); spread(t197038, b_88685); t197038->push(u1_88687); t197038->push(v0_88688); t197038->push(element(b_88685, 0.0)); t197038->push(Value(y12_88682)); t197038->push(element(b_88685, 2.0)); t197038->push(u1_88687); t197038->push(v1_88689); spread(t197038, a2_88684); t197038->push(u0_88686); t197038->push(v0_88688); t197038->push(element(b_88685, 0.0)); t197038->push(Value(y12_88682)); t197038->push(element(b_88685, 2.0)); t197038->push(u1_88687); t197038->push(v1_88689); t197038->push(element(a2_88684, 0.0)); t197038->push(Value(y12_88682)); t197038->push(element(a2_88684, 2.0)); t197038->push(u0_88686); t197038->push(v1_88689); Value{t197038}; })})}; invoke(t197036, NM(2), SITE(129774), t197037, uint32_t(1)); }); });
if (((r_88655 < 3.0) && !truthy(get(self, NM(340), SITE(129775))))) {
{
double o1_88698 = std::fabs(num(lat2_88671)); double g1_88699 = (num(({ const Value t197039[] = {Value((({ Value t197044 = ({ const Value t197040 = self; ({ const Value t197041[] = {p_88668, side7_88654, Value((o1_88698 + 3.0)), X_88667}; invoke(t197040, NM(1194), SITE(129776), t197041, uint32_t(4)); }); }); (num(t197044) - num(({ const Value t197042 = self; ({ const Value t197043[] = {p_88668, side7_88654, Value(Jmax((o1_88698 - 3.0), 0.1)), X_88667}; invoke(t197042, NM(1194), SITE(129777), t197043, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_224, undefined, t197039, uint32_t(3)); })) * num(side7_88654)); Value g2_88700 = ({ const Value t197045[] = {Value((({ Value t197050 = ({ const Value t197046 = w_88634; ({ const Value t197047[] = {add(X_88667, Value(6.0))}; invoke(t197046, NM(40), SITE(129778), t197047, uint32_t(1)); }); }); (num(t197050) - num(({ const Value t197048 = w_88634; ({ const Value t197049[] = {Value((num(X_88667) - 6.0))}; invoke(t197048, NM(40), SITE(129779), t197049, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_224, undefined, t197045, uint32_t(3)); }); double gx_88701 = ({ double t197051 = (num(get(p_88668, NM(154), SITE(129780))) * g1_88699); (t197051 + (num(get(p_88668, NM(140), SITE(129781))) * num(g2_88700))); }); double gz_88702 = ({ double t197052 = (num(get(p_88668, NM(140), SITE(129782))) * g1_88699); (t197052 - (num(get(p_88668, NM(154), SITE(129783))) * num(g2_88700))); }); double y_88703 = (num(h4_88673) - num(get(out10_88628, NM(8), SITE(129784)))); Value V4_88704 = ({ const Value t197054 = out10_88628; Value t197053 = get(t197054, NM(3224), SITE(129785)); if (!truthy(t197053)) { t197053 = Value(array()); set(t197054, NM(3224), t197053, SITE(129786)); } t197053; });
for (Walk t197055(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t197055.next();) { const Value t197056 = listOf(t197055.now()); Value m3_88705 = element(t197056, 0.0); Value t_88706 = element(t197056, 1.0);
(void)({ const Value t197057 = V4_88704; ({ const Value t197058[] = {x_88679, Value(y_88703), zq_88680, (less(m3_88705, Value(0.0), 0) ? u0_88686 : u1_88687), (truthy(t_88706) ? v1_88689 : v0_88688), Value((num(m3_88705) * half5_88677)), Value(({ double t197059 = (num(t_88706) * T5_88676); (t197059 / num(get(q2_88675, NM(192), SITE(129787)))); })), Value(gx_88701), Value(gz_88702)}; invoke(t197057, NM(2), SITE(129788), t197058, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (truthy(({ const Value t197060 = lengthOf(bri_88631, SITE(129789)); !truthy(t197060) ? t197060 : Value(!truthy(get(w_88634, NM(117), SITE(129790)))); }))) {
{
(void)({ const Value t197062 = out10_88628; Value t197061 = get(t197062, NM(1692), SITE(129791)); if (!truthy(t197061)) { t197061 = ({ const Value t197063[] = {Value(600.0)}; construct(G.Heap_3859, t197063, uint32_t(1)); }); set(t197062, NM(1692), t197061, SITE(129792)); } t197061; });
(void)f3808(self, out10_88628, S03_88629, S110_88637, all6_88636, bri_88631);
(void)f3805(self, out10_88628, S03_88629, S110_88637, bri_88631);
}
}
if (((equal(get(get(w_88634, NM(78), SITE(129793)), NM(49), SITE(129794)), TX(136)) || equal(get(get(w_88634, NM(78), SITE(129795)), NM(49), SITE(129796)), TX(74))) && !truthy(get(w_88634, NM(117), SITE(129797))))) {
{
Value on13_88707 = made(SHAPE(2054), {tun_88630, bri_88631, town2_88632, stops2_88633});
if (equal(get(get(w_88634, NM(78), SITE(129798)), NM(49), SITE(129799)), TX(74))) {
{
(void)({ const Value t197065 = out10_88628; Value t197064 = get(t197065, NM(1692), SITE(129800)); if (!truthy(t197064)) { t197064 = ({ const Value t197066[] = {Value(600.0)}; construct(G.Heap_3859, t197066, uint32_t(1)); }); set(t197065, NM(1692), t197064, SITE(129801)); } t197064; });
(void)({ const Value t197067[] = {self, out10_88628, S03_88629, S110_88637, on13_88707, rl2_88647}; call(G.blocks3_6922, undefined, t197067, uint32_t(6)); });
}
}
(void)({ const Value t197068[] = {self, out10_88628, S03_88629, S110_88637, all6_88636, on13_88707, rl2_88647}; call(G.brush_6923, undefined, t197068, uint32_t(7)); });
(void)({ const Value t197069[] = {self, out10_88628, S03_88629, S110_88637, all6_88636, on13_88707, rl2_88647}; call(G.mantle_6919, undefined, t197069, uint32_t(7)); });
}
}
if (((equal(get(get(w_88634, NM(78), SITE(129802)), NM(49), SITE(129803)), TX(136)) && !truthy(get(w_88634, NM(117), SITE(129804)))) && less(({ const Value t197070 = w_88634; ({ const Value t197071[] = {add(S03_88629, Value(50.0)), Value(function(w14800, "", 1, {}, 2))}; invoke(t197070, NM(317), SITE(129805), t197071, uint32_t(2)); }); }), Value(0.05), 1))) {
(void)({ const Value t197072 = self; ({ const Value t197073[] = {out10_88628, S03_88629, S110_88637, tun_88630, all6_88636}; invoke(t197072, NM(2264), SITE(129806), t197073, uint32_t(5)); }); });
}
if (truthy(({ const bool t197074 = !truthy(get(self, NM(340), SITE(129807))); !t197074 ? Value(t197074) : lengthOf(tun_88630, SITE(129808)); }))) {
(void)({ const Value t197075 = self; ({ const Value t197076[] = {out10_88628, S03_88629, S110_88637, tun_88630, all6_88636, RGN_88645, rl2_88647}; invoke(t197075, NM(3258), SITE(129809), t197076, uint32_t(7)); }); });
}
return undefined;
}
// lifeOf 116297
Value w14903(const Call& c) { Globals& G = *now_; (void)c;     Value p_89463 = c[0]; 
return Value(({ Value t198696 = ({ const Value t198694[] = {Value((num(p_89463) / 0.16))}; call(G.soft7_3871, undefined, t198694, uint32_t(1)); }); (num(t198696) * num(({ const Value t198695[] = {Value(((1.0 - num(p_89463)) / 0.2))}; call(G.soft7_3871, undefined, t198695, uint32_t(1)); }))); }));
}
// lb 116749
Value w14946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_89667 = c[0]; Value t199350 = c[1]; if (t199350.undef()) t199350 = Value(0.5); Value w_89668 = t199350; Value t199351 = c[2]; if (t199351.undef()) t199351 = TX(2550); Value col_89669 = t199351; Value t199352 = c[3]; if (t199352.undef()) t199352 = Value(0.8); Value a2_89670 = t199352; 
(void)({ const Value t199353 = self; ({ const Value t199354[] = {element(({ const Value t199355[] = {d_89667}; call(G.path3_3878, undefined, t199355, uint32_t(1)); }), 1.0), w_89668, col_89669, a2_89670}; invoke(t199353, NM(48), SITE(132327), t199354, uint32_t(4)); }); });
return undefined;
}
// lid 118520
Value w15024(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89952 = c[0]; 
(void)({ const Value t199946 = P15_89952; ({ const Value t199947[] = {({ const Value t199948[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3902, undefined, t199948, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.4), TX(1409), Value(0.6)}), listed({Value(1.0), TX(1409), Value(0.15)})})}; invoke(t199946, NM(251), SITE(132568), t199947, uint32_t(4)); }); });
return undefined;
}
// function 119947
Value w15135(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90210 = c.fn->held_()[0];   
return ({ const Value t201601 = P15_90210; ({ const Value t201602[] = {({ const Value t201603[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx_3900, undefined, t201603, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t201601, NM(196), SITE(133040), t201602, uint32_t(2)); }); });
}
// back 120334
Value w15165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90276 = c[0]; 
(void)f4858(P15_90276, 121.0, 122.0, 392.0, made(SHAPE(2105), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t201930[] = {P15_90276, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_3978, undefined, t201930, uint32_t(4)); });
(void)f4859(P15_90276, 118.0, undefined);
(void)({ const Value t201931[] = {P15_90276, Value(128.0)}; call(G.sheets_3977, undefined, t201931, uint32_t(2)); });
(void)({ const Value t201932[] = {P15_90276, Value(118.0), Value(393.4)}; call(G.tops_3979, undefined, t201932, uint32_t(3)); });
return undefined;
}
// nose 120901
Value w15204(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90368 = c[0]; 
(void)({ const Value t202435 = P15_90368; ({ const Value t202436[] = {({ const Value t202437[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx_3900, undefined, t202437, uint32_t(4)); }), TX(1477), Value(0.3)}; invoke(t202435, NM(196), SITE(133282), t202436, uint32_t(3)); }); });
(void)f4871(P15_90368, made(SHAPE(2115), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(174.0), Value(0.95), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2577)}), Value(function(w15205, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t202438[] = {P15_90368, Value(53.0), TX(353), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7050, undefined, t202438, uint32_t(5)); });
(void)({ const Value t202439[] = {P15_90368, Value(86.0), Value(278.0), TX(1479)}; call(G.tops_3979, undefined, t202439, uint32_t(4)); });
return undefined;
}
// dash 126605
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91726 = c[0]; 
(void)({ const Value t212260 = P15_91726; ({ const Value t212261[] = {({ const Value t212262[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_4059, undefined, t212262, uint32_t(5)); }), TX(1477)}; invoke(t212260, NM(196), SITE(136583), t212261, uint32_t(2)); }); });
(void)({ const Value t212263 = P15_91726; ({ const Value t212264[] = {({ const Value t212265[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_4059, undefined, t212265, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t212263, NM(251), SITE(136584), t212264, uint32_t(4)); }); });
(void)({ const Value t212266 = P15_91726; ({ const Value t212267[] = {({ const Value t212268[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box6_4059, undefined, t212268, uint32_t(4)); }), TX(1477)}; invoke(t212266, NM(196), SITE(136585), t212267, uint32_t(2)); }); });
Value d_91727 = ({ const Value t212269[] = {TX(10716)}; call(G.shut_4056, undefined, t212269, uint32_t(1)); });
(void)({ const Value t212270 = P15_91726; ({ const Value t212271[] = {d_91727, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t212270, NM(196), SITE(136586), t212271, uint32_t(2)); }); });
(void)({ const Value t212272 = P15_91726; ({ const Value t212273[] = {d_91727, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t212272, NM(251), SITE(136587), t212273, uint32_t(4)); }); });
(void)({ const Value t212274 = P15_91726; ({ const Value t212275[] = {({ const Value t212276[] = {TX(10717)}; call(G.shut_4056, undefined, t212276, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t212274, NM(251), SITE(136588), t212275, uint32_t(4)); }); });
(void)({ const Value t212277[] = {P15_91726, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent3_4067, undefined, t212277, uint32_t(7)); });
(void)({ const Value t212278 = P15_91726; ({ const Value t212279[] = {({ const Value t212280[] = {TX(10718)}; call(G.shut_4056, undefined, t212280, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t212278, NM(196), SITE(136589), t212279, uint32_t(2)); }); });
(void)({ const Value t212281 = P15_91726; ({ const Value t212282[] = {({ const Value t212283[] = {TX(10719)}; call(G.run4_4057, undefined, t212283, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t212281, NM(198), SITE(136590), t212282, uint32_t(4)); }); });
(void)({ const Value t212284 = P15_91726; ({ const Value t212285[] = {({ const Value t212286[] = {TX(10720)}; call(G.shut_4056, undefined, t212286, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t212284, NM(251), SITE(136591), t212285, uint32_t(4)); }); });
(void)({ const Value t212287[] = {P15_91726, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent3_4067, undefined, t212287, uint32_t(7)); });
(void)({ const Value t212288 = P15_91726; ({ const Value t212289[] = {({ const Value t212290[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box6_4059, undefined, t212290, uint32_t(5)); }), TX(1477)}; invoke(t212288, NM(196), SITE(136592), t212289, uint32_t(2)); }); });
for (Walk t212291(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t212291.next();) { Value x_91728 = t212291.now();
(void)({ const Value t212292 = P15_91726; ({ const Value t212293[] = {({ const Value t212294[] = {x_91728, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_4059, undefined, t212294, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t212292, NM(196), SITE(136593), t212293, uint32_t(2)); }); });
}
(void)({ const Value t212295 = P15_91726; ({ const Value t212296[] = {TX(10721), Value(0.4), TX(2577), Value(0.8)}; invoke(t212295, NM(198), SITE(136594), t212296, uint32_t(4)); }); });
(void)({ const Value t212297 = P15_91726; ({ const Value t212298[] = {({ const Value t212299[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box6_4059, undefined, t212299, uint32_t(4)); }), TX(2594), Value(0.8)}; invoke(t212297, NM(196), SITE(136595), t212298, uint32_t(3)); }); });
(void)({ const Value t212300 = P15_91726; ({ const Value t212301[] = {({ const Value t212302[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box6_4059, undefined, t212302, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t212300, NM(196), SITE(136596), t212301, uint32_t(2)); }); });
(void)({ const Value t212303 = P15_91726; ({ const Value t212304[] = {({ const Value t212305[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box6_4059, undefined, t212305, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t212303, NM(196), SITE(136597), t212304, uint32_t(3)); }); });
(void)({ const Value t212306 = P15_91726; ({ const Value t212307[] = {({ const Value t212308[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box6_4059, undefined, t212308, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t212306, NM(196), SITE(136598), t212307, uint32_t(2)); }); });
(void)({ const Value t212309 = P15_91726; ({ const Value t212310[] = {({ const Value t212311[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box6_4059, undefined, t212311, uint32_t(5)); }), TX(45), Value(0.9)}; invoke(t212309, NM(196), SITE(136599), t212310, uint32_t(3)); }); });
(void)({ const Value t212312 = P15_91726; ({ const Value t212313[] = {({ const Value t212314[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4059, undefined, t212314, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t212312, NM(196), SITE(136600), t212313, uint32_t(2)); }); });
(void)({ const Value t212315 = P15_91726; ({ const Value t212316[] = {({ const Value t212317[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4059, undefined, t212317, uint32_t(5)); }), Value(0.35), TX(2577), Value(0.5)}; invoke(t212315, NM(198), SITE(136601), t212316, uint32_t(4)); }); });
(void)({ const Value t212318 = P15_91726; ({ const Value t212319[] = {({ const Value t212320[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4059, undefined, t212320, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t212318, NM(196), SITE(136602), t212319, uint32_t(2)); }); });
(void)({ const Value t212321 = P15_91726; ({ const Value t212322[] = {({ const Value t212323[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4059, undefined, t212323, uint32_t(5)); }), Value(0.35), TX(2577), Value(0.5)}; invoke(t212321, NM(198), SITE(136603), t212322, uint32_t(4)); }); });
(void)({ const Value t212324[] = {P15_91726, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent3_4067, undefined, t212324, uint32_t(7)); });
return undefined;
}
// box10 130042
Value f15681(double x02_92544, double x12_92545, double y02_92546, double y12_92547, Value P15_92539) { Globals& G = *now_; 
return ({ const Value t218397 = P15_92539; ({ const Value t218398[] = {({ const Value t218399[] = {Value(x02_92544), Value(y02_92546), Value((x12_92545 - x02_92544)), Value((y12_92547 - y02_92546)), Value(0.6)}; call(G.rr_4139, undefined, t218399, uint32_t(5)); }), Value(0.35), TX(1477), Value(0.8)}; invoke(t218397, NM(198), SITE(138874), t218398, uint32_t(4)); }); });
}
// oil 130982
Value w15712(const Call& c) { (void)c;     Value t_92763 = c[0]; 
return Value(less(({ const Value t219956 = get(t_92763, NM(2530), SITE(139491)); truthy(t219956) ? t219956 : Value(0.0); }), Value(0.7), 0));
}
// fold 134585
Value w15852(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93734 = c[0]; Value d_93735 = c[1]; Value t226557 = c[2]; if (t226557.undef()) t226557 = Value(0.34); Value a2_93736 = t226557; Value t226558 = c[3]; if (t226558.undef()) t226558 = Value(1.1); Value w_93737 = t226558; 
return (truthy(get(get(P15_93734, NM(137), SITE(141917)), NM(398), SITE(141918))) ? ({ const Value t226559 = P15_93734; ({ const Value t226560[] = {d_93735, Value((num(w_93737) * 0.34)), (truthy(({ const Value t226561[] = {P15_93734}; call(G.pale_4229, undefined, t226561, uint32_t(1)); })) ? TX(1477) : TX(1628)), Value((num(a2_93736) * (truthy(({ const Value t226562[] = {P15_93734}; call(G.pale_4229, undefined, t226562, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t226559, NM(1847), SITE(141914), t226560, uint32_t(4)); }); }) : (truthy(({ const Value t226567[] = {P15_93734}; call(G.pale_4229, undefined, t226567, uint32_t(1)); })) ? ({ const Value t226563 = P15_93734; ({ const Value t226564[] = {d_93735, Value((num(w_93737) * 0.9)), TX(1477), Value((num(a2_93736) * 0.62))}; invoke(t226563, NM(1847), SITE(141915), t226564, uint32_t(4)); }); }) : ({ const Value t226565 = P15_93734; ({ const Value t226566[] = {d_93735, w_93737, TX(1628), Value((num(a2_93736) * 0.8))}; invoke(t226565, NM(1847), SITE(141916), t226566, uint32_t(4)); }); })));
}
// function 134594
Value w15856(const Call& c) { (void)c;     Value q2_93756 = c[0]; 
return element(q2_93756, 1.0);
}
// draw 134684
Value w15870(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93839 = c[0]; Value L3_93840 = c[1]; Value X_93841 = c[2]; 
const Value t226767 = listOf(({ const Value t226766[] = {P15_93839, L3_93840, X_93841, made(SHAPE(2135), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_4228, undefined, t226766, uint32_t(4)); })); Value x_93842 = element(t226767, 0.0); Value y_93843 = element(t226767, 1.0);
(void)({ const Value t226768[] = {P15_93839, ({ const Value t226769[] = {Value((num(x_93842) * 0.72)), Value(0.0), Value((num(x_93842) * 0.22)), y_93843}; call(G.between4_4239, undefined, t226769, uint32_t(4)); }), Value(0.0), y_93843, Value(0.04)}; call(G.raise_4231, undefined, t226768, uint32_t(5)); });
(void)({ const Value t226770[] = {P15_93839, glue({TX(1694), ({ const Value t226771[] = {Value((num(x_93842) * 0.72))}; call(G.N5_4224, undefined, t226771, uint32_t(1)); }), TX(8931), ({ const Value t226772[] = {Value((num(x_93842) * 0.52))}; call(G.N5_4224, undefined, t226772, uint32_t(1)); }), TX(1), ({ const Value t226773[] = {Value((num(y_93843) * 0.4))}; call(G.N5_4224, undefined, t226773, uint32_t(1)); }), TX(2547), ({ const Value t226774[] = {Value((num(x_93842) * 0.22))}; call(G.N5_4224, undefined, t226774, uint32_t(1)); }), TX(1), ({ const Value t226775[] = {y_93843}; call(G.N5_4224, undefined, t226775, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_4230, undefined, t226770, uint32_t(4)); });
(void)({ const Value t226776[] = {P15_93839, Value((num(x_93842) * 1.95)), Value((num(x_93842) * 1.8)), Value(0.0), add(L3_93840, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(2131), {Value(3.0)})}; call(G.wing2_4226, undefined, t226776, uint32_t(8)); });
(void)({ const Value t226777[] = {P15_93839, glue({TX(1694), ({ const Value t226778[] = {Value((num(x_93842) * 1.62))}; call(G.N5_4224, undefined, t226778, uint32_t(1)); }), TX(8931), ({ const Value t226779[] = {Value((num(x_93842) * 1.32))}; call(G.N5_4224, undefined, t226779, uint32_t(1)); }), TX(1), ({ const Value t226780[] = {y_93843}; call(G.N5_4224, undefined, t226780, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_4230, undefined, t226777, uint32_t(4)); });
return undefined;
}
// P15 135303
Value f15975(double r_94322, double w_94323, double dz_94324, Value D10_94319, Value X_94320, double y_94312, double z_94311) { Globals& G = *now_; 
Value v_94325 = ({ const Value t227739[] = {({ const Value t227740 = D10_94319; ({ const Value t227741[] = {Value(function(w15976, "", 1, {Value(r_94322)}, 2))}; invoke(t227740, NM(16), SITE(142212), t227741, uint32_t(1)); }); }), X_94320, Value(w_94323)}; call(G.add9_4247, undefined, t227739, uint32_t(3)); });
return listed({element(v_94325, 0.0), add(Value(y_94312), element(v_94325, 1.0)), Value((z_94311 + dz_94324))});
}
// function 135506
Value w16000(const Call& c) { (void)c;   const Value set8_94414 = c.fn->held_()[0];  Value l_94417 = c[0]; 
return Value(({ Value t227877 = get(l_94417, NM(49), SITE(142323)); equal(t227877, get(set8_94414, NM(78), SITE(142324))); }));
}
// stopsFor 136014
Value w16046(const Call& c) { (void)c;     Value level2_94554 = c[0]; 
return Value(less(level2_94554, Value(1.0), 2));
}
// at 136421
Value w16108(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_94855 = c[0]; Value o_94856 = c[1]; Value h4_94857 = c[2]; 
Value A3_94858 = get(self, NM(1411), SITE(143428)); Value p_94859 = ({ const Value t229007 = get(A3_94858, NM(1459), SITE(143429)); ({ const Value t229008[] = {s2_94855, ({ const Value t229010 = self; Value t229009 = get(t229010, NM(3335), SITE(143430)); if (!truthy(t229009)) { t229009 = Value(object()); set(t229010, NM(3335), t229009, SITE(143431)); } t229009; })}; invoke(t229007, NM(53), SITE(143432), t229008, uint32_t(2)); }); }); Value e_94860 = get(A3_94858, NM(832), SITE(143433));
return listed({Value(({ Value t229012 = ({ Value t229011 = get(p_94859, NM(7), SITE(143434)); add(t229011, Value((std::cos(num(get(p_94859, NM(120), SITE(143435)))) * num(o_94856)))); }); (num(t229012) - num(element(e_94860, 0.0))); })), Value(({ Value t229013 = add(get(p_94859, NM(8), SITE(143436)), h4_94857); (num(t229013) - num(element(e_94860, 1.0))); })), Value(({ Value t229015 = ({ Value t229014 = get(p_94859, NM(133), SITE(143437)); add(t229014, Value((std::sin(num(get(p_94859, NM(120), SITE(143438)))) * num(o_94856)))); }); (num(t229015) - num(element(e_94860, 2.0))); }))});
}
// P15 136531
Value w16119(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_94956 = num(c.fn->held_()[0]); const double jr_94955 = num(c.fn->held_()[1]);  Value x_94966 = c[0]; 
return listed({({ const Value t229265 = self; ({ const Value t229266[] = {x_94966, Value(jl_94956), Value(0.24)}; invoke(t229265, NM(53), SITE(143584), t229266, uint32_t(3)); }); }), ({ const Value t229267 = self; ({ const Value t229268[] = {x_94966, Value(jl_94956), Value(6.14)}; invoke(t229267, NM(53), SITE(143585), t229268, uint32_t(3)); }); }), ({ const Value t229269 = self; ({ const Value t229270[] = {x_94966, Value(jr_94955), Value(6.14)}; invoke(t229269, NM(53), SITE(143586), t229270, uint32_t(3)); }); }), ({ const Value t229271 = self; ({ const Value t229272[] = {x_94966, Value(jr_94955), Value(0.24)}; invoke(t229271, NM(53), SITE(143587), t229272, uint32_t(3)); }); })});
}
// step 136814
Value w16136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95115 = c[0]; Value K_95116 = c[1]; Value st4_95117 = c[2]; 
(void)({ const Value t229665 = get(get(A3_95115, NM(1007), SITE(143885)), NM(109), SITE(143886)); set(self, NM(1778), t229665, SITE(143887)); t229665; });
Value w_95118 = get(A3_95115, NM(4), SITE(143888)); Value land2_95119 = get(K_95116, NM(78), SITE(143889)); Value L3_95120 = get(K_95116, NM(186), SITE(143890)); Value here3_95121 = get(K_95116, NM(145), SITE(143891)); Value s2_95122 = get(st4_95117, NM(77), SITE(143892)); Value off3_95123 = ({ const Value t229666 = get(st4_95117, NM(879), SITE(143893)); truthy(t229666) ? t229666 : Value(0.0); }); Value v_95124 = ({ const Value t229667[] = {({ const Value t229668 = get(st4_95117, NM(182), SITE(143894)); truthy(t229668) ? t229668 : Value(0.0); })}; call(G.abs11_4310, undefined, t229667, uint32_t(1)); }); Value i_95125 = ({ Value t229670; t229670 = ({ const Value t229671 = get(st4_95117, NM(457), SITE(143895)); if (t229671.none()) goto L229669; get(t229671, NM(540), SITE(143896)); }); L229669: t229670; }); Value at15_95126 = (truthy(({ const Value t229673 = i_95125; !truthy(t229673) ? t229673 : Value(less(({ const Value t229672[] = {Value((num(get(i_95125, NM(77), SITE(143897))) - num(s2_95122)))}; call(G.abs11_4310, undefined, t229672, uint32_t(1)); }), Value(300.0), 0)); })) ? i_95125 : null); bool stand8_95127 = ((!!truthy(at15_95126) && less(v_95124, Value(0.3), 0)) && less(off3_95123, Value(9.0), 1)); Value len2_95128 = ({ const Value t229674 = get(st4_95117, NM(58), SITE(143898)); truthy(t229674) ? t229674 : Value(4.5); }); bool rest5_95129 = equal(({ Value t229676; t229676 = ({ const Value t229677 = at15_95126; if (t229677.none()) goto L229675; get(t229677, NM(56), SITE(143899)); }); L229675: t229676; }), TX(41));
if (!truthy(get(land2_95119, NM(896), SITE(143900)))) {
return undefined;
}
bool air_95130 = (!!truthy(at15_95126) && !!truthy(({ Value t229679; t229679 = ({ const Value t229680 = get(w_95118, NM(78), SITE(143901)); const Value t229681 = get(t229680, NM(374), SITE(143902)); if (t229681.none()) goto L229678; ({ const Value t229682[] = {w_95118, get(at15_95126, NM(77), SITE(143903))}; call(t229681, t229680, t229682, uint32_t(2)); }); }); L229678: t229679; })));
if (truthy(({ const Value t229687 = at15_95126; !truthy(t229687) ? t229687 : Value(({ Value t229686 = ({ Value t229684; t229684 = ({ const Value t229685 = get(self, NM(853), SITE(143904)); if (t229685.none()) goto L229683; get(t229685, NM(77), SITE(143905)); }); L229683: t229684; }); !equal(t229686, get(at15_95126, NM(77), SITE(143906))); })); }))) {
(void)({ const Value t229691 = made(SHAPE(2186), {get(at15_95126, NM(77), SITE(143907)), (rest5_95129 ? TX(41) : TX(40)), get(at15_95126, NM(131), SITE(143908)), (rest5_95129 ? get(G.WC_1260, NM(886), SITE(143909)) : ({ const Value t229688[] = {w_95118, at15_95126}; call(G.doorOf_1247, undefined, t229688, uint32_t(2)); })), (rest5_95129 ? null : ({ const Value t229689[] = {w_95118, at15_95126}; call(G.roomOf_1241, undefined, t229689, uint32_t(2)); })), ({ const Value t229690[] = {get(get(w_95118, NM(78), SITE(143910)), NM(49), SITE(143911)), at15_95126, Value(true)}; call(G.roofTop_1246, undefined, t229690, uint32_t(3)); })}); set(self, NM(853), t229691, SITE(143912)); t229691; });
}
(void)({ const Value t229692 = get(land2_95119, NM(896), SITE(143913)); ({ const Value t229693[] = {made(SHAPE(397), {({ 0.0; undefined; }), Value(0.0), ({ const Value t229694 = get(st4_95117, NM(148), SITE(143914)); truthy(t229694) ? t229694 : Value(0.0); }), ({ const Value t229695 = get(st4_95117, NM(182), SITE(143915)); truthy(t229695) ? t229695 : Value(0.0); }), Value(stand8_95127), listed({Value((-30.0)), Value(30.0)}), ({ const Value t229696 = at15_95126; !truthy(t229696) ? t229696 : get(self, NM(853), SITE(143916)); }), (truthy(({ const Value t229697 = at15_95126; !truthy(t229697) ? t229697 : Value(less(off3_95123, Value(8.0), 1)); })) ? made(SHAPE(399), {Value((num(s2_95122) - num(get(at15_95126, NM(77), SITE(143917))))), Value((30.0 - num(off3_95123))), len2_95128}) : null), made(SHAPE(400), {get(get(w_95118, NM(78), SITE(143918)), NM(49), SITE(143919)), Value(air_95130), (air_95130 ? Value(21.0) : get(here3_95121, NM(129), SITE(143920))), (less(get(here3_95121, NM(258), SITE(143922)), Value(0.1), 1) ? Value(0.0) : get(here3_95121, NM(128), SITE(143921))), Value((less(get(here3_95121, NM(258), SITE(143923)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_95116, NM(347), SITE(143924)), get(L3_95120, NM(218), SITE(143925)), Value(Jmod(num(({ const Value t229698 = get(st4_95117, NM(147), SITE(143926)); !t229698.none() ? t229698 : Value(13.0); })), 24.0)), ({ const Value t229703 = ({ const Value t229702 = ({ Value t229700; t229700 = ({ const Value t229701 = get(here3_95121, NM(288), SITE(143927)); if (t229701.none()) goto L229699; get(t229701, NM(927), SITE(143928)); }); L229699: t229700; }); !t229702.none() ? t229702 : get(here3_95121, NM(288), SITE(143929)); }); !t229703.none() ? t229703 : Value(3.0); }), ({ const Value t229704 = get(here3_95121, NM(1192), SITE(143930)); truthy(t229704) ? t229704 : Value(0.0); }), get(K_95116, NM(348), SITE(143931)), ({ const Value t229705 = get(st4_95117, NM(974), SITE(143932)); truthy(t229705) ? t229705 : Value(0.0); }), Value(!!truthy(get(st4_95117, NM(815), SITE(143933)))), get(L3_95120, NM(277), SITE(143934))})})}; invoke(t229692, NM(413), SITE(143935), t229693, uint32_t(1)); }); });
(void)({ const Value t229706 = at15_95126; set(self, NM(53), t229706, SITE(143936)); t229706; });
(void)({ const bool t229707 = stand8_95127; set(self, NM(145), Value(t229707), SITE(143937)); t229707; });
return undefined;
}
// solids 137812
Value w16197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95496 = c[0]; Value K_95497 = c[1]; Value L3_95498 = c[2]; 
Value beam2_95499 = Value(function(w16198, "beam2", 1, {A3_95496, K_95497, L3_95498, self}, 2));
for (Walk t230814((truthy(({ const Value t230816 = get(self, NM(872), SITE(144964)); !truthy(t230816) ? t230816 : Value(!truthy(get(A3_95496, NM(3374), SITE(144965)))); })) ? ({ Arr* t230815 = array(2); spread(t230815, get(self, NM(198), SITE(144961))); t230815->push(get(self, NM(872), SITE(144962))); Value{t230815}; }) : get(self, NM(198), SITE(144963)))); t230814.next();) { Value q2_95501 = t230814.now();
{
Value o_95502 = get(q2_95501, NM(137), SITE(144966)); Value lit7_95503 = ({ const Value t230818 = (truthy(o_95502) ? ({ const Value t230817[] = {o_95502}; call(beam2_95499, undefined, t230817, uint32_t(1)); }) : get(q2_95501, NM(219), SITE(144967))); set(q2_95501, NM(262), t230818, SITE(144968)); t230818; }); Value brake_95504 = (truthy(o_95502) ? Value((less(get(o_95502, NM(564), SITE(144969)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_95501, NM(564), SITE(144970)));
double back5_95505 = (truthy(({ const Value t230819[] = {q2_95501, A3_95496}; call(G.shows_4372, undefined, t230819, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t230820 = A3_95496; ({ const Value t230821[] = {({ Value t230822 = get(K_95497, NM(77), SITE(144971)); add(t230822, get(q2_95501, NM(232), SITE(144972))); })}; invoke(t230820, NM(2252), SITE(144973), t230821, uint32_t(1)); }); });
(void)({ const Value t230823 = A3_95496; ({ const Value t230824[] = {get(q2_95501, NM(236), SITE(144974)), listed({get(q2_95501, NM(7), SITE(144975)), get(q2_95501, NM(8), SITE(144976)), get(q2_95501, NM(133), SITE(144977))}), get(q2_95501, NM(120), SITE(144978)), get(q2_95501, NM(184), SITE(144979)), get(q2_95501, NM(553), SITE(144980)), listed({Value((less(lit7_95503, Value(0.1), 1) ? back5_95505 : 0.0)), Value((num(brake_95504) * back5_95505)), lit7_95503}), K_95497, L3_95498, Value(less(get(q2_95501, NM(232), SITE(144981)), Value(260.0), 1)), get(q2_95501, NM(3142), SITE(144982)), get(q2_95501, NM(137), SITE(144983))}; invoke(t230823, NM(6), SITE(144984), t230824, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t230825 = get(A3_95496, NM(3374), SITE(144985)); !truthy(t230825) ? t230825 : get(self, NM(872), SITE(144986)); }))) {
{
Value q2_95506 = get(self, NM(872), SITE(144987));
(void)({ const Value t230826 = A3_95496; ({ const Value t230827[] = {get(K_95497, NM(77), SITE(144988))}; invoke(t230826, NM(2252), SITE(144989), t230827, uint32_t(1)); }); });
(void)({ const Value t230828 = A3_95496; ({ const Value t230829[] = {get(q2_95506, NM(236), SITE(144990)), listed({get(q2_95506, NM(7), SITE(144991)), get(q2_95506, NM(8), SITE(144992)), get(q2_95506, NM(133), SITE(144993))}), get(q2_95506, NM(120), SITE(144994)), get(q2_95506, NM(184), SITE(144995)), get(q2_95506, NM(553), SITE(144996)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_95497, L3_95498, Value(3.0)}; invoke(t230828, NM(6), SITE(144997), t230829, uint32_t(9)); }); });
}
}
return undefined;
}
// look 138595
Value w16265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_95884 = c[0]; Value cock_95885 = c[1]; Value hood_95886 = c[2]; Value back5_95887 = c[3]; Value off3_95888 = c[4]; Value up6_95889 = c[5]; 
Value W9_95890 = get(st4_95884, NM(1466), SITE(145561));
if (!truthy(W9_95890)) {
return null;
}
Value e_95891 = (truthy(({ const Value t231626 = cock_95885; truthy(t231626) ? t231626 : hood_95886; })) ? listed({off3_95888, up6_95889, Value((-num(back5_95887)))}) : listed({Value(0.0), up6_95889, Value((-num(back5_95887)))})); Value q2_95892 = Value(object());
Value J4_95893 = ({ const Value t231627 = W9_95890; ({ const Value t231628[] = {(truthy(cock_95885) ? TX(13551) : (truthy(hood_95886) ? TX(2439) : TX(347))), e_95891, q2_95892}; invoke(t231627, NM(116), SITE(145562), t231628, uint32_t(3)); }); });
if (!truthy(J4_95893)) {
return null;
}
if (truthy(({ const Value t231629 = cock_95885; !truthy(t231629) ? t231629 : Value(equal(get(get(W9_95890, NM(154), SITE(145563)), NM(56), SITE(145564)), TX(1279))); }))) {
(void)(J4_95893 = ({ const Value t231630 = W9_95890; ({ const Value t231631[] = {J4_95893, e_95891, Value(({ Value t231632 = get(get(W9_95890, NM(527), SITE(145565)), NM(237), SITE(145566)); (num(t231632) - num(get(get(W9_95890, NM(154), SITE(145567)), NM(582), SITE(145568)))); }))}; invoke(t231630, NM(3382), SITE(145569), t231631, uint32_t(3)); }); }));
}
Value a2_95894 = get(({ const Value t231633 = get(self, NM(1459), SITE(145570)); ({ const Value t231634[] = {get(st4_95884, NM(77), SITE(145571)), Value(object())}; invoke(t231633, NM(53), SITE(145572), t231634, uint32_t(2)); }); }), NM(120), SITE(145573)); double c2_95895 = std::cos(num(a2_95894)); double s2_95896 = std::sin(num(a2_95894)); Value E2_95897 = get(self, NM(832), SITE(145574));
(void)({ const Value t231635 = E2_95897; const Value t231636 = Value(0.0); const Value t231637 = element(t231635, t231636); const Value t231638 = add(t231637, Value(({ double t231639 = (c2_95895 * num(get(J4_95893, NM(152), SITE(145575)))); (t231639 + (s2_95896 * num(get(J4_95893, NM(196), SITE(145576))))); }))); put(t231635, t231636, t231638); t231638; });
(void)({ const Value t231640 = E2_95897; const Value t231641 = Value(1.0); const Value t231642 = element(t231640, t231641); const Value t231643 = add(t231642, get(J4_95893, NM(878), SITE(145577))); put(t231640, t231641, t231643); t231643; });
(void)({ const Value t231644 = E2_95897; const Value t231645 = Value(2.0); const Value t231646 = element(t231644, t231645); const Value t231647 = add(t231646, Value(({ double t231648 = (s2_95896 * num(get(J4_95893, NM(152), SITE(145578)))); (t231648 - (c2_95895 * num(get(J4_95893, NM(196), SITE(145579))))); }))); put(t231644, t231645, t231647); t231647; });
return J4_95893;
}
// function 138949
Value w16299(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_95917 = c.fn->held_()[0];   
return f4482(self, st4_95917);
}
// gleam 139213
Value w16321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96203 = c[0]; Value y_96204 = c[1]; Value c2_96205 = c[2]; Value a2_96206 = c[3]; 
Value e_96207 = get(self, NM(832), SITE(146763)); double E2_96208 = ({ Value t232846 = element(e_96207, 1.0); (num(t232846) - num(element(y_96204, 1.0))); }); double H6_96209 = ({ Value t232847 = element(p_96203, 1.0); (num(t232847) - num(element(y_96204, 1.0))); });
if (((E2_96208 < 0.2) || (H6_96209 < 0.2))) {
return undefined;
}
double u_96210 = (E2_96208 / (E2_96208 + H6_96209)); double x_96211 = (({ Value t232848 = element(p_96203, 0.0); (num(t232848) - num(element(e_96207, 0.0))); }) * u_96210); double z_96212 = (({ Value t232849 = element(p_96203, 2.0); (num(t232849) - num(element(e_96207, 2.0))); }) * u_96210); double d_96213 = Jhypot(x_96211, z_96212);
if (((d_96213 < 1.0) || (d_96213 > 60.0))) {
return undefined;
}
double r_96214 = (0.55 + (d_96213 * 0.02)); double k_96215 = (1.0 / ({ const double t232850 = d_96213; truthy(t232850) ? t232850 : 1.0; })); double S37_96216 = (0.5 + (d_96213 * 0.075)); Value q2_96217 = listed({add(element(e_96207, 0.0), Value(x_96211)), add(element(y_96204, 1.0), Value(0.02)), add(element(e_96207, 2.0), Value(z_96212))});
for (Walk t232851(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t232851.next();) { const Value t232852 = listOf(t232851.now()); Value t_96218 = element(t232852, 0.0); Value g_96219 = element(t232852, 1.0);
(void)({ const Value t232853 = self; ({ const Value t232854[] = {listed({({ Value t232855 = element(q2_96217, 0.0); add(t232855, Value((((x_96211 * k_96215) * num(t_96218)) * S37_96216))); }), element(q2_96217, 1.0), ({ Value t232856 = element(q2_96217, 2.0); add(t232856, Value((((z_96212 * k_96215) * num(t_96218)) * S37_96216))); })}), Value((r_96214 * 1.25)), c2_96205, Value(({ double t232858 = ((num(a2_96206) * 0.2) * num(g_96219)); (t232858 * (1.0 - num(({ const Value t232857[] = {Value(d_96213), Value(28.0), Value(60.0)}; call(G.ease_227, undefined, t232857, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t232853, NM(853), SITE(146764), t232854, uint32_t(5)); }); });
}
return undefined;
}
// ln 139561
Value w16383(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_96559 = c[0]; 
return ({ const Value t233553[] = {({ const Value t233554 = a2_96559; ({ const Value t233555[] = {Value(function(w16384, "", 1, {self}, 2))}; invoke(t233554, NM(16), SITE(147219), t233555, uint32_t(1)); }); }), Value(false)}; call(G.curve4_4426, undefined, t233553, uint32_t(2)); });
}
// door 140689
Value w16458(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96835 = c[0]; 
(void)({ const Value t234974 = D10_96835; ({ const Value t234975[] = {TX(13751), Value(0.8), TX(1476), Value(0.9)}; invoke(t234974, NM(198), SITE(147927), t234975, uint32_t(4)); }); });
(void)({ const Value t234976 = D10_96835; ({ const Value t234977[] = {TX(13752), Value(0.3), TX(1477), Value(0.7)}; invoke(t234976, NM(198), SITE(147928), t234977, uint32_t(4)); }); });
(void)({ const Value t234978 = D10_96835; ({ const Value t234979[] = {({ const Value t234980 = D10_96835; ({ const Value t234981[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t234980, NM(15), SITE(147929), t234981, uint32_t(3)); }); }), TX(1476), Value(1.0), Value(1.0)}; invoke(t234978, NM(196), SITE(147930), t234979, uint32_t(4)); }); });
(void)({ const Value t234982 = D10_96835; ({ const Value t234983[] = {TX(13753), Value(1.6), TX(1476), Value(1.0), Value(3.0)}; invoke(t234982, NM(198), SITE(147931), t234983, uint32_t(5)); }); });
(void)({ const Value t234984 = D10_96835; ({ const Value t234985[] = {TX(13754), Value(0.35), TX(1628), Value(0.5), Value(3.0)}; invoke(t234984, NM(198), SITE(147932), t234985, uint32_t(5)); }); });
(void)({ const Value t234986[] = {D10_96835, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(1476)}; call(G.crank4_4443, undefined, t234986, uint32_t(6)); });
(void)({ const Value t234987 = D10_96835; ({ const Value t234988[] = {TX(13755), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t234987, NM(196), SITE(147933), t234988, uint32_t(4)); }); });
(void)({ const Value t234989 = D10_96835; ({ const Value t234990[] = {TX(13756), Value(0.7), TX(1476), Value(0.8), Value(5.0)}; invoke(t234989, NM(198), SITE(147934), t234990, uint32_t(5)); }); });
{ double i_96836 = 0.0;
for (; (i_96836 < 5.0); (i_96836 = (i_96836 + 1.0))) {
(void)({ const Value t234992 = D10_96835; ({ const Value t234993[] = {listed({listed({Value(5.0), Value((31.0 + (i_96836 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_96836 * 2.0)))})}), Value(0.35), TX(1477), Value(0.45)}; invoke(t234992, NM(198), SITE(147935), t234993, uint32_t(4)); }); });
} }
(void)({ const Value t234994 = D10_96835; ({ const Value t234995[] = {TX(13757), Value(0.5), TX(2594), Value(0.6)}; invoke(t234994, NM(198), SITE(147936), t234995, uint32_t(4)); }); });
return undefined;
}
// function 141359
Value w16515(const Call& c) { (void)c;      
return Value(0.755);
}
// constructor 141568
Value w16536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236154 = ({ const Value t236153[] = {Value((G.N6_4474 * 6.0))}; construct(global(NM(528), SITE(148854)), t236153, uint32_t(1)); }); set(self, NM(887), t236154, SITE(148855)); t236154; });
(void)({ const double t236155 = 0.0; set(self, NM(140), Value(t236155), SITE(148856)); t236155; });
(void)({ const double t236156 = 0.0; set(self, NM(2763), Value(t236156), SITE(148857)); t236156; });
(void)({ const double t236157 = 0.0; set(self, NM(53), Value(t236157), SITE(148858)); t236157; });
(void)({ const double t236158 = 0.0; set(self, NM(945), Value(t236158), SITE(148859)); t236158; });
(void)({ const double t236159 = 0.0; set(self, NM(476), Value(t236159), SITE(148860)); t236159; });
(void)({ const double t236160 = 0.0; set(self, NM(508), Value(t236160), SITE(148861)); t236160; });
return self;
}
// shrug 142256
Value w16593(const Call& c) { Globals& G = *now_; (void)c;     Value o_97409 = c[0]; Value u_97410 = c[1]; 
double s2_97411 = ({ Value t236631 = ({ const Value t236629[] = {Value((num(u_97410) * 4.0))}; call(G.ease9_4507, undefined, t236629, uint32_t(1)); }); (num(t236631) * (1.0 - num(({ const Value t236630[] = {Value(((num(u_97410) * 4.0) - 4.4))}; call(G.ease9_4507, undefined, t236630, uint32_t(1)); })))); });
(void)({ const Value t236632[] = {o_97409, Value(G.STAND2_4527), Value((-2.0)), Value((6.0 - (10.0 * s2_97411))), TX(2153), TX(2153)}; call(G.pose2_4543, undefined, t236632, uint32_t(6)); });
{ double h4_97412 = 9.0;
for (; (h4_97412 < 13.0); (void)(h4_97412 = (h4_97412 + 2.0))) {
{
(void)({ double t236636 = h4_97412; ({ const Value t236635 = ({ const Value t236634[] = {element(o_97409, h4_97412), element(get(G.SPOTS_4541, NM(951), SITE(149159)), 0.0), Value(s2_97411)}; call(G.mix13_4506, undefined, t236634, uint32_t(3)); }); put(o_97409, Value(t236636), t236635); t236635; }); });
(void)({ double t236639 = (h4_97412 + 1.0); ({ const Value t236638 = ({ const Value t236637[] = {element(o_97409, (h4_97412 + 1.0)), Value((num(element(get(G.SPOTS_4541, NM(951), SITE(149160)), 1.0)) - 0.06)), Value(s2_97411)}; call(G.mix13_4506, undefined, t236637, uint32_t(3)); }); put(o_97409, Value(t236639), t236638); t236638; }); });
}
} }
(void)({ const double t236640 = (1.0 + s2_97411); put(o_97409, Value(13.0), Value(t236640)); t236640; });
return undefined;
}
// hop 142328
Value w16606(const Call& c) { Globals& G = *now_; (void)c;     Value o_97446 = c[0]; Value u_97447 = c[1]; 
double h4_97448 = (std::fabs(std::sin(((num(u_97447) * G.TAU63_4500) * 1.05))) * 0.07);
(void)({ const Value t236721[] = {o_97446, Value(((G.STAND2_4527 - 0.03) + h4_97448)), Value(10.0), Value(18.0), TX(13834), TX(13834)}; call(G.pose2_4543, undefined, t236721, uint32_t(6)); });
(void)({ const double t236722 = (G.AN_4523 + h4_97448); put(o_97446, Value(4.0), Value(t236722)); t236722; });
(void)({ const double t236723 = 0.24; put(o_97446, Value(6.0), Value(t236723)); t236723; });
(void)({ const double t236724 = (0.5 + h4_97448); put(o_97446, Value(7.0), Value(t236724)); t236724; });
(void)({ const double t236725 = ((-20.0) * G.D6_4501); put(o_97446, Value(8.0), Value(t236725)); t236725; });
return undefined;
}
// see3 143299
Value f16671(double d_97763) { Globals& G = *now_; 
return ({ const Value t237878[] = {Value(d_97763), Value(0.4)}; call(G.turn4_4561, undefined, t237878, uint32_t(2)); });
}
// truck 144607
Value w16748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98397 = c[0]; Value v_98398 = c[1]; 
Value r_98399 = get(self, NM(2150), SITE(151787));
if (!truthy(r_98399)) {
return undefined;
}
Value k_98400 = get(v_98398, NM(158), SITE(151788)); Value y_98401 = get(v_98398, NM(8), SITE(151789)); Value X_98402 = ({ const Value t239815 = v_98398; ({ const Value t239816[] = {get(r_98399, NM(7), SITE(151790))}; invoke(t239815, NM(108), SITE(151791), t239816, uint32_t(1)); }); });
if ((less(X_98402, Value((-20.0)), 0) || ({ double t239817 = (num(X_98402) - (7.0 * num(k_98400))); less(Value(t239817), get(v_98398, NM(4), SITE(151792)), 1); }))) {
return undefined;
}

Value Tn_98405 = ({ const Value t239818 = get(self, NM(299), SITE(151793)); truthy(t239818) ? t239818 : Value(function(w16751, "", 1, {}, 2)); });
(void)({ const Value t239820 = ({ const Value t239819 = get(self, NM(2596), SITE(151794)); truthy(t239819) ? t239819 : G.EDGE4_4546; }); set(x_98397, NM(173), t239820, SITE(151795)); t239820; });
(void)({ const Value t239822 = ({ const Value t239821[] = {TX(13874)}; call(Tn_98405, undefined, t239821, uint32_t(1)); }); set(x_98397, NM(25), t239822, SITE(151796)); t239822; });
(void)({ const double t239823 = 1.2; set(x_98397, NM(177), Value(t239823), SITE(151797)); t239823; });
(void)({ const Value t239824 = x_98397; invoke(t239824, NM(174), SITE(151798), nullptr, uint32_t(0)); });
{ double i_98410 = 0.0;
for (; ({ double t239826 = i_98410; less(Value(t239826), lengthOf(G.TRUCK_4574, SITE(151799)), 0); }); (void)(i_98410 = (i_98410 + 2.0))) {
(void)({ const Value t239827 = x_98397; ({ const Value t239828[] = {Value(f16749(({ Value t239829 = G.TRUCK_4574; element(t239829, i_98410); }), X_98402, k_98400)), Value(f16750(({ Value t239830 = G.TRUCK_4574; element(t239830, (i_98410 + 1.0)); }), y_98401, k_98400))}; invoke(t239827, NM(180), SITE(151800), t239828, uint32_t(2)); }); });
} }
(void)({ const Value t239831 = x_98397; invoke(t239831, NM(179), SITE(151801), nullptr, uint32_t(0)); });
(void)({ const Value t239832 = x_98397; invoke(t239832, NM(176), SITE(151802), nullptr, uint32_t(0)); });
(void)({ const Value t239833 = x_98397; invoke(t239833, NM(178), SITE(151803), nullptr, uint32_t(0)); });
(void)({ const Value t239834 = x_98397; invoke(t239834, NM(174), SITE(151804), nullptr, uint32_t(0)); });
(void)({ const Value t239835 = x_98397; ({ const Value t239836[] = {Value(f16749(Value(3.75), X_98402, k_98400)), Value(f16750(Value(2.1), y_98401, k_98400))}; invoke(t239835, NM(181), SITE(151805), t239836, uint32_t(2)); }); });
(void)({ const Value t239837 = x_98397; ({ const Value t239838[] = {Value(f16749(Value(4.6), X_98402, k_98400)), Value(f16750(Value(2.1), y_98401, k_98400))}; invoke(t239837, NM(180), SITE(151806), t239838, uint32_t(2)); }); });
(void)({ const Value t239839 = x_98397; ({ const Value t239840[] = {Value(f16749(Value(5.02), X_98402, k_98400)), Value(f16750(Value(1.45), y_98401, k_98400))}; invoke(t239839, NM(180), SITE(151807), t239840, uint32_t(2)); }); });
(void)({ const Value t239841 = x_98397; ({ const Value t239842[] = {Value(f16749(Value(3.75), X_98402, k_98400)), Value(f16750(Value(1.45), y_98401, k_98400))}; invoke(t239841, NM(180), SITE(151808), t239842, uint32_t(2)); }); });
(void)({ const Value t239843 = x_98397; invoke(t239843, NM(179), SITE(151809), nullptr, uint32_t(0)); });
(void)({ const Value t239845 = ({ const Value t239844[] = {TX(13875)}; call(Tn_98405, undefined, t239844, uint32_t(1)); }); set(x_98397, NM(25), t239845, SITE(151810)); t239845; });
(void)({ const Value t239846 = x_98397; invoke(t239846, NM(176), SITE(151811), nullptr, uint32_t(0)); });
(void)({ const Value t239847 = x_98397; invoke(t239847, NM(178), SITE(151812), nullptr, uint32_t(0)); });
(void)({ const Value t239849 = ({ const Value t239848[] = {TX(13876)}; call(Tn_98405, undefined, t239848, uint32_t(1)); }); set(x_98397, NM(173), t239849, SITE(151813)); t239849; });
(void)({ const double t239850 = 1.6; set(x_98397, NM(177), Value(t239850), SITE(151814)); t239850; });
(void)({ const Value t239851 = x_98397; invoke(t239851, NM(174), SITE(151815), nullptr, uint32_t(0)); });
(void)({ const Value t239852 = x_98397; ({ const Value t239853[] = {Value(f16749(Value(2.3), X_98402, k_98400)), Value(f16750(Value(1.0), y_98401, k_98400))}; invoke(t239852, NM(181), SITE(151816), t239853, uint32_t(2)); }); });
(void)({ const Value t239854 = x_98397; ({ const Value t239855[] = {Value(f16749(Value(0.15), X_98402, k_98400)), Value(f16750(Value(2.1), y_98401, k_98400))}; invoke(t239854, NM(180), SITE(151817), t239855, uint32_t(2)); }); });
(void)({ const Value t239856 = x_98397; ({ const Value t239857[] = {Value(f16749(Value(1.2), X_98402, k_98400)), Value(f16750(Value(1.0), y_98401, k_98400))}; invoke(t239856, NM(180), SITE(151818), t239857, uint32_t(2)); }); });
(void)({ const Value t239858 = x_98397; ({ const Value t239859[] = {Value(f16749(Value(0.15), X_98402, k_98400)), Value(f16750(Value(2.1), y_98401, k_98400))}; invoke(t239858, NM(181), SITE(151819), t239859, uint32_t(2)); }); });
(void)({ const Value t239860 = x_98397; ({ const Value t239861[] = {Value(f16749(({ const Value t239862[] = {Value(0.15), Value((-0.5)), get(r_98399, NM(3540), SITE(151820))}; call(G.mix13_4506, undefined, t239862, uint32_t(3)); }), X_98402, k_98400)), Value(f16750(({ const Value t239863[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_98399, NM(665), SITE(151821)))))), get(r_98399, NM(3540), SITE(151822))}; call(G.mix13_4506, undefined, t239863, uint32_t(3)); }), y_98401, k_98400))}; invoke(t239860, NM(180), SITE(151823), t239861, uint32_t(2)); }); });
(void)({ const Value t239864 = x_98397; invoke(t239864, NM(178), SITE(151824), nullptr, uint32_t(0)); });
for (Walk t239865(listed({Value(1.25), Value(5.1)})); t239865.next();) { Value q2_98411 = t239865.now();
{
double a2_98412 = f16749(q2_98411, X_98402, k_98400); double b_98413 = f16750(Value(0.42), y_98401, k_98400); double R4_98414 = (0.42 * num(k_98400));
(void)({ const double t239866 = 1.1; set(x_98397, NM(177), Value(t239866), SITE(151825)); t239866; });
(void)({ const Value t239868 = ({ const Value t239867 = get(self, NM(2596), SITE(151826)); truthy(t239867) ? t239867 : G.EDGE4_4546; }); set(x_98397, NM(173), t239868, SITE(151827)); t239868; });
for (Walk t239869(listed({listed({Value(1.0), TX(256)}), listed({Value(0.6), TX(2673)}), listed({Value(0.46), TX(13877)}), listed({Value(0.2), TX(7143)})})); t239869.next();) { const Value t239870 = listOf(t239869.now()); Value m3_98415 = element(t239870, 0.0); Value c2_98416 = element(t239870, 1.0);
{
(void)({ const Value t239872 = ({ const Value t239871[] = {c2_98416}; call(Tn_98405, undefined, t239871, uint32_t(1)); }); set(x_98397, NM(25), t239872, SITE(151828)); t239872; });
(void)({ const Value t239873 = x_98397; invoke(t239873, NM(174), SITE(151829), nullptr, uint32_t(0)); });
(void)({ const Value t239874 = x_98397; ({ const Value t239875[] = {Value(a2_98412), Value(b_98413), Value((R4_98414 * num(m3_98415))), Value(0.0), Value(G.TAU63_4500)}; invoke(t239874, NM(190), SITE(151830), t239875, uint32_t(5)); }); });
(void)({ const Value t239876 = x_98397; invoke(t239876, NM(176), SITE(151831), nullptr, uint32_t(0)); });
if (less(m3_98415, Value(0.5), 1)) {
(void)({ const Value t239877 = x_98397; invoke(t239877, NM(178), SITE(151832), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t239879 = ({ const Value t239878[] = {TX(256)}; call(Tn_98405, undefined, t239878, uint32_t(1)); }); set(x_98397, NM(25), t239879, SITE(151833)); t239879; });
{ double n3_98417 = 0.0;
for (; (n3_98417 < 6.0); (n3_98417 = (n3_98417 + 1.0))) {
{
Value u_98418 = ({ Value t239882 = get(r_98399, NM(4), SITE(151834)); add(t239882, Value((({ double t239881 = n3_98417; (t239881 * G.TAU63_4500); }) / 6.0))); });
(void)({ const Value t239883 = x_98397; invoke(t239883, NM(174), SITE(151835), nullptr, uint32_t(0)); });
(void)({ const Value t239884 = x_98397; ({ const Value t239885[] = {Value((a2_98412 + ((std::cos(num(u_98418)) * R4_98414) * 0.36))), Value((b_98413 + ((std::sin(num(u_98418)) * R4_98414) * 0.36))), Value((R4_98414 * 0.075)), Value(0.0), Value(G.TAU63_4500)}; invoke(t239884, NM(190), SITE(151836), t239885, uint32_t(5)); }); });
(void)({ const Value t239886 = x_98397; invoke(t239886, NM(176), SITE(151837), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_98406 = std::sin((num(get(self, NM(148), SITE(151838))) * 9.0));
(void)({ const Value t239887 = ((s2_98406 > 0.0) ? get(G.C_30, NM(36), SITE(151839)) : TX(13878)); set(x_98397, NM(25), t239887, SITE(151840)); t239887; });
(void)({ const Value t239888 = x_98397; ({ const Value t239889[] = {Value(f16749(Value(4.2), X_98402, k_98400)), Value(f16750(Value(2.38), y_98401, k_98400)), Value((0.3 * num(k_98400))), Value((0.12 * num(k_98400)))}; invoke(t239888, NM(44), SITE(151841), t239889, uint32_t(4)); }); });
if ((s2_98406 > 0.4)) {
{
(void)({ const Value t239890 = get(G.C_30, NM(36), SITE(151842)); set(x_98397, NM(173), t239890, SITE(151843)); t239890; });
(void)({ const double t239891 = 0.5; set(x_98397, NM(45), Value(t239891), SITE(151844)); t239891; });
(void)({ const double t239892 = 1.0; set(x_98397, NM(177), Value(t239892), SITE(151845)); t239892; });
(void)({ const Value t239893 = x_98397; invoke(t239893, NM(174), SITE(151846), nullptr, uint32_t(0)); });
{ double d_98419 = (-1.0);
for (; (d_98419 < 2.0); (void)(d_98419 = (d_98419 + 2.0))) {
{
(void)({ const Value t239895 = x_98397; ({ const Value t239896[] = {Value(({ double t239897 = f16749(Value(4.05), X_98402, k_98400); (t239897 + ((d_98419 * 0.4) * num(k_98400))); })), Value(f16750(Value(2.45), y_98401, k_98400))}; invoke(t239895, NM(181), SITE(151847), t239896, uint32_t(2)); }); });
(void)({ const Value t239898 = x_98397; ({ const Value t239899[] = {Value(({ double t239900 = f16749(Value(4.05), X_98402, k_98400); (t239900 + ((d_98419 * 0.8) * num(k_98400))); })), Value(f16750(Value(2.6), y_98401, k_98400))}; invoke(t239898, NM(180), SITE(151848), t239899, uint32_t(2)); }); });
}
} }
(void)({ const Value t239901 = x_98397; invoke(t239901, NM(178), SITE(151849), nullptr, uint32_t(0)); });
(void)({ const double t239902 = 1.0; set(x_98397, NM(45), Value(t239902), SITE(151850)); t239902; });
}
}
return undefined;
}
// sparks 145248
Value w16792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_98810 = c[0]; Value q2_98811 = c[1]; 
Value f3_98812 = get(self, NM(527), SITE(152681));
if (!truthy(({ Value t240821; t240821 = ({ const Value t240822 = f3_98812; if (t240822.none()) goto L240820; get(t240822, NM(1016), SITE(152682)); }); L240820: t240821; }))) {
return undefined;
}
Value l_98813 = get(A3_98810, NM(3378), SITE(152683)); Value e_98814 = get(A3_98810, NM(832), SITE(152684));
double n3_98815 = 0.0; double mx_98816 = 0.0; double my_98817 = 0.0; double mz_98818 = 0.0;
for (Walk t240823((truthy(({ const Value t240824 = get(self, NM(1639), SITE(152689)); !truthy(t240824) ? t240824 : Value(!truthy(get(self, NM(119), SITE(152690)))); })) ? listed({get(f3_98812, NM(1016), SITE(152685)), get(get(self, NM(1639), SITE(152686)), NM(1016), SITE(152687))}) : listed({get(f3_98812, NM(1016), SITE(152688))}))); t240823.next();) { Value K_98819 = t240823.now();
{ double i_98820 = 0.0;
for (; ({ double t240826 = i_98820; less(Value(t240826), lengthOf(K_98819, SITE(152691)), 0); }); (void)(i_98820 = (i_98820 + 6.0))) {
{
if (!less(element(K_98819, (i_98820 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_98821 = ({ Value t240827 = element(K_98819, (i_98820 + 4.0)); (num(t240827) / num(element(K_98819, (i_98820 + 5.0)))); }); double s2_98822 = (i_98820 / 6.0); double age2_98823 = ({ Value t240828 = element(K_98819, (i_98820 + 5.0)); (num(t240828) - num(element(K_98819, (i_98820 + 4.0)))); }); double sv_98824 = ((num(({ const Value t240829[] = {Value((s2_98822 + 3.0))}; call(G.rand_4587, undefined, t240829, uint32_t(1)); })) - 0.5) * 5.0); Value z_98825 = ({ double t240834 = ((equal(get(self, NM(56), SITE(152701)), TX(2679)) ? (({ double t240831 = (num(({ const Value t240830[] = {Value(s2_98822)}; call(G.rand_4587, undefined, t240830, uint32_t(1)); })) - 0.5); (t240831 * num(get(get(self, NM(154), SITE(152692)), NM(4), SITE(152693)))); }) * 0.8) : (equal(get(self, NM(56), SITE(152700)), TX(6832)) ? (num(get(get(self, NM(154), SITE(152694)), NM(4), SITE(152695))) * 0.42) : (truthy(get(self, NM(1349), SITE(152699))) ? ({ Value t240832 = element(get(self, NM(1349), SITE(152696)), 1.0); (num(t240832) - num(get(get(self, NM(236), SITE(152697)), NM(109), SITE(152698)))); }) : ((num(({ const Value t240833[] = {Value(s2_98822)}; call(G.rand_4587, undefined, t240833, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_98824 * age2_98823) * 0.6)); add(Value(t240834), get(get(self, NM(236), SITE(152702)), NM(109), SITE(152703))); }); Value p_98826 = ({ const Value t240835 = self; ({ const Value t240836[] = {A3_98810, q2_98811, element(K_98819, i_98820), z_98825, Value(Jmax(0.02, num(element(K_98819, (i_98820 + 1.0)))))}; invoke(t240835, NM(53), SITE(152704), t240836, uint32_t(5)); }); }); Value at15_98827 = get(({ const Value t240837 = get(A3_98810, NM(1459), SITE(152705)); ({ const Value t240838[] = {({ Value t240839 = get(q2_98811, NM(53), SITE(152706)); add(t240839, element(K_98819, i_98820)); }), Value(object())}; invoke(t240837, NM(53), SITE(152707), t240838, uint32_t(2)); }); }), NM(120), SITE(152708)); double x_98828 = ({ Value t240840 = element(p_98826, 0.0); (num(t240840) - num(element(e_98814, 0.0))); }); double y_98829 = ({ Value t240841 = element(p_98826, 1.0); (num(t240841) - num(element(e_98814, 1.0))); }); double w_98830 = ({ Value t240842 = element(p_98826, 2.0); (num(t240842) - num(element(e_98814, 2.0))); }); double deep4_98831 = ({ double t240843 = (x_98828 * num(element(get(A3_98810, NM(1720), SITE(152709)), 0.0))); (t240843 + (w_98830 * num(element(get(A3_98810, NM(1720), SITE(152710)), 2.0)))); });
(void)(n3_98815 = (n3_98815 + h4_98821));
(void)(mx_98816 = ({ double t240844 = mx_98816; (t240844 + (num(element(p_98826, 0.0)) * h4_98821)); }));
(void)(my_98817 = ({ double t240845 = my_98817; (t240845 + (num(z_98825) * h4_98821)); }));
(void)(mz_98818 = ({ double t240846 = mz_98818; (t240846 + (num(element(p_98826, 2.0)) * h4_98821)); }));
if (((deep4_98831 < 0.45) || ({ Value t240847 = add(get(A3_98810, NM(3381), SITE(152711)), Value(54.0)); less(t240847, lengthOf(l_98813, SITE(152712)), 1); }))) {
continue;
}
double len2_98832 = (0.014 + (0.01 * num(({ const Value t240848[] = {Value((s2_98822 + 9.0))}; call(G.rand_4587, undefined, t240848, uint32_t(1)); })))); double v_98833 = ({ Value t240851 = element(K_98819, (i_98820 + 2.0)); (num(t240851) - (num(({ const Value t240850 = ({ const Value t240849 = get(f3_98812, NM(182), SITE(152713)); truthy(t240849) ? t240849 : get(self, NM(927), SITE(152714)); }); truthy(t240850) ? t240850 : Value(0.0); })) * 0.7)); }); Value d_98834 = listed({Value(((-((std::sin(num(at15_98827)) * v_98833) + (std::cos(num(at15_98827)) * sv_98824))) * len2_98832)), Value(((-num(element(K_98819, (i_98820 + 3.0)))) * len2_98832)), Value((((std::cos(num(at15_98827)) * v_98833) - (std::sin(num(at15_98827)) * sv_98824)) * len2_98832))}); Value c2_98835 = ((h4_98821 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_98821 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_98821 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_98836 = listed({Value((x_98828 + (num(element(d_98834, 0.0)) / 2.0))), Value((y_98829 + (num(element(d_98834, 1.0)) / 2.0))), Value((w_98830 + (num(element(d_98834, 2.0)) / 2.0)))});
Value X_98837 = listed({Value(({ double t240854 = ({ Value t240852 = element(d_98834, 1.0); (num(t240852) * num(element(m3_98836, 2.0))); }); (t240854 - ({ Value t240853 = element(d_98834, 2.0); (num(t240853) * num(element(m3_98836, 1.0))); })); })), Value(({ double t240857 = ({ Value t240855 = element(d_98834, 2.0); (num(t240855) * num(element(m3_98836, 0.0))); }); (t240857 - ({ Value t240856 = element(d_98834, 0.0); (num(t240856) * num(element(m3_98836, 2.0))); })); })), Value(({ double t240860 = ({ Value t240858 = element(d_98834, 0.0); (num(t240858) * num(element(m3_98836, 1.0))); }); (t240860 - ({ Value t240859 = element(d_98834, 1.0); (num(t240859) * num(element(m3_98836, 0.0))); })); }))});
double r_98838 = ((0.007 + (deep4_98831 * 0.0016)) / Jmax(0.000001, num(({ const Value t240861 = global(NM(14), SITE(152715)); ({ Arr* t240862 = array(1); spread(t240862, X_98837); const Value t240862r = invoke(t240861, NM(1770), SITE(152716), t240862->a, uint32_t(t240862->n)); keep(t240862); t240862r; }); }))));
(void)(X_98837 = ({ const Value t240863 = X_98837; ({ const Value t240864[] = {Value(function(w16793, "", 1, {Value(r_98838)}, 2))}; invoke(t240863, NM(16), SITE(152717), t240864, uint32_t(1)); }); }));
Value j_98839 = get(A3_98810, NM(3381), SITE(152718));
for (Walk t240865(G.CORN3_4590); t240865.next();) { const Value t240866 = listOf(t240865.now()); Value u_98841 = element(t240866, 0.0); Value t_98842 = element(t240866, 1.0);
{
double b_98843 = (less(t_98842, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t240870 = ({ const double t240868 = num(j_98839); j_98839 = Value((t240868 + 1.0)); t240868; }); ({ const double t240869 = ({ double t240867 = (x_98828 + ((num(element(X_98837, 0.0)) * num(u_98841)) * 2.4)); (t240867 + (num(element(d_98834, 0.0)) * b_98843)); }); put(l_98813, Value(t240870), Value(t240869)); t240869; }); });
(void)({ double t240874 = ({ const double t240872 = num(j_98839); j_98839 = Value((t240872 + 1.0)); t240872; }); ({ const double t240873 = ({ double t240871 = (y_98829 + ((num(element(X_98837, 1.0)) * num(u_98841)) * 2.4)); (t240871 + (num(element(d_98834, 1.0)) * b_98843)); }); put(l_98813, Value(t240874), Value(t240873)); t240873; }); });
(void)({ double t240878 = ({ const double t240876 = num(j_98839); j_98839 = Value((t240876 + 1.0)); t240876; }); ({ const double t240877 = ({ double t240875 = (w_98830 + ((num(element(X_98837, 2.0)) * num(u_98841)) * 2.4)); (t240875 + (num(element(d_98834, 2.0)) * b_98843)); }); put(l_98813, Value(t240878), Value(t240877)); t240877; }); });
(void)({ const Value t240880 = u_98841; put(l_98813, Value(({ const double t240879 = num(j_98839); j_98839 = Value((t240879 + 1.0)); t240879; })), t240880); t240880; });
(void)({ const double t240882 = 0.0; put(l_98813, Value(({ const double t240881 = num(j_98839); j_98839 = Value((t240881 + 1.0)); t240881; })), Value(t240882)); t240882; });
(void)({ double t240885 = ({ const double t240883 = num(j_98839); j_98839 = Value((t240883 + 1.0)); t240883; }); ({ const Value t240884 = element(c2_98835, 0.0); put(l_98813, Value(t240885), t240884); t240884; }); });
(void)({ double t240888 = ({ const double t240886 = num(j_98839); j_98839 = Value((t240886 + 1.0)); t240886; }); ({ const Value t240887 = element(c2_98835, 1.0); put(l_98813, Value(t240888), t240887); t240887; }); });
(void)({ double t240891 = ({ const double t240889 = num(j_98839); j_98839 = Value((t240889 + 1.0)); t240889; }); ({ const Value t240890 = element(c2_98835, 2.0); put(l_98813, Value(t240891), t240890); t240890; }); });
(void)({ const double t240893 = (truthy(b_98843) ? 0.0 : 1.0); put(l_98813, Value(({ const double t240892 = num(j_98839); j_98839 = Value((t240892 + 1.0)); t240892; })), Value(t240893)); t240893; });
}
}
(void)({ const Value t240894 = j_98839; set(A3_98810, NM(3381), t240894, SITE(152719)); t240894; });
}
} }
}
if ((n3_98815 > 0.5)) {
(void)({ const Value t240895 = A3_98810; ({ const Value t240896[] = {listed({Value(({ double t240897 = mx_98816; (t240897 / n3_98815); })), add(get(({ const Value t240898 = get(A3_98810, NM(1459), SITE(152720)); ({ const Value t240899[] = {get(q2_98811, NM(53), SITE(152721)), Value(object())}; invoke(t240898, NM(53), SITE(152722), t240899, uint32_t(2)); }); }), NM(8), SITE(152723)), Value(0.05)), Value(({ double t240900 = mz_98818; (t240900 / n3_98815); }))}), Value(Jmin(3.2, (0.6 + (n3_98815 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_98815 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t240895, NM(853), SITE(152724), t240896, uint32_t(5)); }); });
}
(void)({ my_98817; undefined; });
if (less(get(self, NM(1232), SITE(152725)), Value(0.03), 1)) {
{
Value p_98844 = ({ const Value t240901 = self; ({ const Value t240902[] = {A3_98810, q2_98811, ({ const Value t240903 = self; invoke(t240903, NM(1893), SITE(152726), nullptr, uint32_t(0)); }), get(get(self, NM(236), SITE(152727)), NM(109), SITE(152728)), Value(0.05)}; invoke(t240901, NM(53), SITE(152729), t240902, uint32_t(5)); }); });
(void)({ const Value t240904 = A3_98810; ({ const Value t240905[] = {p_98844, Value((2.4 + (3.0 * num(get(self, NM(1232), SITE(152730)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t240906[] = {Value((num(get(self, NM(1232), SITE(152731))) * 3.0))}; call(G.clamp20_4581, undefined, t240906, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t240904, NM(853), SITE(152732), t240905, uint32_t(5)); }); });
(void)({ const Value t240907 = A3_98810; ({ const Value t240908[] = {listed({element(p_98844, 0.0), add(element(p_98844, 1.0), Value(1.0)), element(p_98844, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1232), SITE(152733)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t240914 = (0.34 * num(({ const Value t240909[] = {Value((num(get(self, NM(1232), SITE(152734))) * 3.0))}; call(G.clamp20_4581, undefined, t240909, uint32_t(1)); }))); (t240914 * (0.25 + (0.75 * num(({ const Value t240910[] = {Value(((({ double t240913 = ({ Value t240911 = element(p_98844, 0.0); (num(t240911) - num(element(e_98814, 0.0))); }); Jhypot(t240913, ({ Value t240912 = element(p_98844, 2.0); (num(t240912) - num(element(e_98814, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp20_4581, undefined, t240910, uint32_t(1)); }))))); }))}; invoke(t240907, NM(853), SITE(152735), t240908, uint32_t(4)); }); });
}
}
return undefined;
}
// clamp21 145510
Value w16807(const Call& c) { (void)c;     Value x_98942 = c[0]; Value t241099 = c[1]; if (t241099.undef()) t241099 = Value(0.0); Value a2_98943 = t241099; Value t241100 = c[2]; if (t241100.undef()) t241100 = Value(1.0); Value b_98944 = t241100; 
return (less(x_98942, a2_98943, 0) ? a2_98943 : (less(x_98942, b_98944, 1) ? b_98944 : x_98942));
}
// swipe 146724
Value w16943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_99441 = box(null); Box* x02_99442 = box(Value(0.0)); Box* y02_99443 = box(Value(0.0)); Box* dx_99444 = box(Value(0.0)); Box* vx_99445 = box(Value(0.0)); Box* last4_99446 = box(Value(0.0)); Box* on13_99447 = box(Value(false)); Box* W9_99448 = box(Value(1.0)); Box* way3_99449 = box(Value(0.0)); Box* land2_99450 = box(null);
Value at15_99451 = Value(function(w16944, "at15", 0, {self}, 2)); Value side7_99452 = Value(object());
Value beside5_99453 = Value(function(w16945, "beside5", 1, {self}, 2));
Value show4_99454 = Value(function(w16946, "show4", 1, {side7_99452, at15_99451, beside5_99453, self}, 2));

Value settle3_99457 = Value(function(w16949, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land2_99450), 0)}, 2));
Value end_99458 = Value(function(w16950, "end", 1, {Value(reinterpret_cast<uint64_t>(id_99441), 0), Value(reinterpret_cast<uint64_t>(on13_99447), 0), Value(reinterpret_cast<uint64_t>(way3_99449), 0), Value(reinterpret_cast<uint64_t>(dx_99444), 0), Value(reinterpret_cast<uint64_t>(W9_99448), 0), Value(reinterpret_cast<uint64_t>(vx_99445), 0), beside5_99453, settle3_99457, Value(reinterpret_cast<uint64_t>(land2_99450), 0), at15_99451, side7_99452, self}, 2));
(void)({ const Value t242803 = get(self, NM(107), SITE(154657)); ({ const Value t242804[] = {TX(4851), Value(function(w16952, "", 1, {Value(reinterpret_cast<uint64_t>(id_99441), 0), settle3_99457, Value(reinterpret_cast<uint64_t>(x02_99442), 0), Value(reinterpret_cast<uint64_t>(y02_99443), 0), Value(reinterpret_cast<uint64_t>(way3_99449), 0), Value(reinterpret_cast<uint64_t>(vx_99445), 0), Value(reinterpret_cast<uint64_t>(dx_99444), 0), Value(reinterpret_cast<uint64_t>(on13_99447), 0), Value(reinterpret_cast<uint64_t>(last4_99446), 0), at15_99451, Value(reinterpret_cast<uint64_t>(W9_99448), 0), Value(reinterpret_cast<uint64_t>(land2_99450), 0)}, 2))}; invoke(t242803, NM(2402), SITE(154658), t242804, uint32_t(2)); }); });
(void)({ const Value t242805[] = {TX(4852), Value(function(w16953, "", 1, {Value(reinterpret_cast<uint64_t>(id_99441), 0), Value(reinterpret_cast<uint64_t>(x02_99442), 0), Value(reinterpret_cast<uint64_t>(on13_99447), 0), Value(reinterpret_cast<uint64_t>(y02_99443), 0), at15_99451, Value(reinterpret_cast<uint64_t>(last4_99446), 0), Value(reinterpret_cast<uint64_t>(dx_99444), 0), Value(reinterpret_cast<uint64_t>(vx_99445), 0), Value(reinterpret_cast<uint64_t>(W9_99448), 0), Value(reinterpret_cast<uint64_t>(way3_99449), 0), show4_99454}, 2))}; call(global(NM(2402), SITE(154659)), undefined, t242805, uint32_t(2)); });
(void)({ const Value t242806[] = {TX(4853), Value(function(w16954, "", 1, {Value(reinterpret_cast<uint64_t>(id_99441), 0), Value(reinterpret_cast<uint64_t>(last4_99446), 0), Value(reinterpret_cast<uint64_t>(vx_99445), 0), end_99458}, 2))}; call(global(NM(2402), SITE(154660)), undefined, t242806, uint32_t(2)); });
(void)({ const Value t242807[] = {TX(4854), Value(function(w16955, "", 1, {Value(reinterpret_cast<uint64_t>(id_99441), 0), end_99458}, 2))}; call(global(NM(2402), SITE(154661)), undefined, t242807, uint32_t(2)); });
return undefined;
}
// beside5 146727
Value w16945(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_99459 = c[0]; 
Value l_99460 = ({ const Value t242810[] = {({ const Value t242815 = ({ Value t242812; t242812 = ({ const Value t242813 = get(self, NM(3587), SITE(154664)); const Value t242814 = get(t242813, NM(74), SITE(154665)); if (t242814.none()) goto L242811; call(t242814, t242813, nullptr, uint32_t(0)); }); L242811: t242812; }); truthy(t242815) ? t242815 : get(get(self, NM(3587), SITE(154666)), NM(1417), SITE(154667)); }), ({ const Value t242816 = get(get(self, NM(3587), SITE(154668)), NM(1543), SITE(154669)); ({ const Value t242817[] = {TX(13955), TX(2754)}; invoke(t242816, NM(191), SITE(154670), t242817, uint32_t(2)); }); })}; call(G.row4_4627, undefined, t242810, uint32_t(2)); });
return element(l_99460, ({ Value t242821 = ({ Value t242820 = add(({ const Value t242818 = l_99460; ({ const Value t242819[] = {get(self, NM(135), SITE(154671))}; invoke(t242818, NM(372), SITE(154672), t242819, uint32_t(1)); }); }), d_99459); add(t242820, lengthOf(l_99460, SITE(154673))); }); Jmod(num(t242821), num(lengthOf(l_99460, SITE(154674)))); }));
}
// function 148374
Value w17194(const Call& c) { Globals& G = *now_; (void)c;     Value e_100037 = c[0]; 
return Value((({ Value t245463 = ({ const Value t245460[] = {e_100037, TX(14137)}; call(G.at13_4690, undefined, t245460, uint32_t(2)); }); (num(t245463) * num(({ const Value t245461 = e_100037; ({ const Value t245462[] = {Value(0.0), Value(5.0)}; invoke(t245461, NM(394), SITE(156952), t245462, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148484
Value w17300(const Call& c) { Globals& G = *now_; (void)c;     Value e_100143 = c[0]; 
return Value((({ double t246236 = ({ Value t246235 = ({ const Value t246233 = get(e_100143, NM(1644), SITE(157311)); truthy(t246233) ? t246233 : ({ const Value t246232[] = {e_100143, TX(1923), TX(14119)}; call(G.at13_4690, undefined, t246232, uint32_t(3)); }); }); (num(t246235) * num(({ const Value t246234[] = {get(e_100143, NM(288), SITE(157312)), Value(1.0), Value(4.0)}; call(G.up3_4688, undefined, t246234, uint32_t(3)); }))); }); (t246236 * double(less(get(e_100143, NM(129), SITE(157313)), Value((-2.0)), 1))); }) * 0.9));
}
// function 148652
Value w17403(const Call& c) { (void)c;     Value e_100254 = c[0]; 
return Value((({ Value t246796 = ({ Value t246792 = get(e_100254, NM(341), SITE(157597)); add(t246792, Value((0.5 * num(get(e_100254, NM(3724), SITE(157598)))))); }); (num(t246796) * num(({ Value t246795 = ({ const Value t246793 = e_100254; ({ const Value t246794[] = {TX(92), TX(1950)}; invoke(t246793, NM(53), SITE(157599), t246794, uint32_t(2)); }); }); add(t246795, Value((0.5 * double(equal(get(e_100254, NM(393), SITE(157600)), TX(14137)))))); }))); }) * 0.55));
}
// function 148654
Value w17405(const Call& c) { (void)c;     Value e_100256 = c[0]; 
return Value((({ double t246808 = ({ double t246806 = (num(({ const Value t246802 = e_100256; ({ const Value t246803[] = {TX(1811)}; invoke(t246802, NM(53), SITE(157605), t246803, uint32_t(1)); }); })) * 1.3); (t246806 + (0.3 * num(({ const Value t246804 = e_100256; ({ const Value t246805[] = {TX(1950), TX(92)}; invoke(t246804, NM(53), SITE(157606), t246805, uint32_t(2)); }); })))); }); (t246808 * num(({ Value t246807 = get(e_100256, NM(278), SITE(157607)); add(t246807, get(e_100256, NM(3725), SITE(157608))); }))); }) * 0.7));
}
// function 148678
Value w17426(const Call& c) { (void)c;     Value e_100277 = c[0]; 
return Value(({ double t246930 = ({ double t246929 = ({ Value t246926 = ({ const Value t246922 = e_100277; ({ const Value t246923[] = {TX(1902), TX(3378), TX(204), TX(61)}; invoke(t246922, NM(53), SITE(157682), t246923, uint32_t(4)); }); }); (num(t246926) * num(({ const Value t246924 = e_100277; ({ const Value t246925[] = {Value((-4.0)), Value(2.0)}; invoke(t246924, NM(394), SITE(157683), t246925, uint32_t(2)); }); }))); }); (t246929 * num(({ const Value t246927 = e_100277; ({ const Value t246928[] = {Value(52.0), Value(225.0)}; invoke(t246927, NM(411), SITE(157684), t246928, uint32_t(2)); }); }))); }); (t246930 * (truthy(get(e_100277, NM(3147), SITE(157685))) ? 1.0 : 2.0)); }));
}
// function 148685
Value w17433(const Call& c) { (void)c;     Value e_100284 = c[0]; 
return Value((({ double t246986 = ({ Value t246983 = ({ const Value t246980 = e_100284; ({ const Value t246981[] = {TX(1902), TX(204), TX(61)}; invoke(t246980, NM(53), SITE(157710), t246981, uint32_t(3)); }); }); (num(t246983) * num(({ Value t246982 = get(e_100284, NM(341), SITE(157711)); add(t246982, Value((0.6 * num(get(e_100284, NM(3725), SITE(157712)))))); }))); }); (t246986 * num(({ const Value t246984 = e_100284; ({ const Value t246985[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t246984, NM(411), SITE(157713), t246985, uint32_t(3)); }); }))); }) * 1.2));
}
// dogs 149090
Value w17528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_100506 = c[0]; Value chance_100507 = c[1]; Value t248045 = c[2]; if (t248045.undef()) t248045 = Value(1.0); Value most_100508 = t248045; 
if (truthy(({ const Value t248047 = get(get(self, NM(231), SITE(158568)), NM(471), SITE(158569)); truthy(t248047) ? t248047 : Value(less(({ const Value t248046 = self; invoke(t248046, NM(1295), SITE(158570), nullptr, uint32_t(0)); }), chance_100507, 1)); }))) {
return undefined;
}
Value v_100509 = ({ const Value t248048 = listed({TX(554), TX(14172), TX(14173), TX(14174)}); ({ const Value t248049[] = {Value(function(w17529, "", 1, {self}, 2))}; invoke(t248048, NM(370), SITE(158571), t248049, uint32_t(1)); }); });
if (((!truthy(v_100509) || !truthy(lengthOf(({ const Value t248050 = self; ({ const Value t248051[] = {v_100509}; invoke(t248050, NM(2861), SITE(158572), t248051, uint32_t(1)); }); }), SITE(158573)))) || !truthy(({ const Value t248056 = ({ const Value t248052 = self; ({ const Value t248053[] = {Value(1500.0)}; invoke(t248052, NM(465), SITE(158574), t248053, uint32_t(1)); }); }); truthy(t248056) ? t248056 : ({ const Value t248054 = get(self, NM(818), SITE(158575)); ({ const Value t248055[] = {Value(function(w17530, "", 1, {v_100509}, 2))}; invoke(t248054, NM(55), SITE(158576), t248055, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L3_100510 = ({ const Value t248057 = get(self, NM(818), SITE(158577)); ({ const Value t248058[] = {Value(function(w17531, "", 1, {v_100509}, 2))}; invoke(t248057, NM(52), SITE(158578), t248058, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_100510, SITE(158579)))) {
(void)(L3_100510 = listed({({ const Value t248059 = self; ({ const Value t248060[] = {v_100509}; invoke(t248059, NM(17), SITE(158580), t248060, uint32_t(1)); }); })}));
}
for (Walk t248061(({ const Value t248062 = L3_100510; ({ const Value t248063[] = {Value(0.0), most_100508}; invoke(t248062, NM(226), SITE(158581), t248063, uint32_t(2)); }); })); t248061.next();) { Value r_100514 = t248061.now();
{
(void)({ const double t248065 = (2.0 + double(i32((3.0 * num(({ const Value t248064 = self; invoke(t248064, NM(1295), SITE(158582), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_100514, NM(140), Value(t248065), SITE(158583)); t248065; });
(void)({ const Value t248068 = ({ Value t248067 = get(self, NM(147), SITE(158584)); add(t248067, Value((num(wait_100506) * (0.7 + (0.8 * num(({ const Value t248066 = self; invoke(t248066, NM(1295), SITE(158585), nullptr, uint32_t(0)); }))))))); }); set(r_100514, NM(514), t248068, SITE(158586)); t248068; });
}
}
(void)({ const Value t248069 = null; put(get(self, NM(3732), SITE(158587)), v_100509, t248069); t248069; });
return undefined;
}
// breeze 150356
Value w17660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_101044 = c[0]; 
Value e_101045 = get(get(self, NM(3772), SITE(160485)), NM(231), SITE(160486)); Value c2_101046 = get(self, NM(2047), SITE(160487));
if (!truthy(e_101045)) {
return undefined;
}
Value q2_101047 = get(self, NM(3811), SITE(160488));
if ((!truthy(q2_101047) || !equal(get(q2_101047, NM(317), SITE(160489)), c2_101046))) {
(void)(q2_101047 = ({ const Value t250029 = ({ const Value t250027 = self; ({ const Value t250028[] = {c2_101046}; invoke(t250027, NM(3812), SITE(160490), t250028, uint32_t(1)); }); }); set(self, NM(3811), t250029, SITE(160491)); t250029; }));
}

double leaf4_101049 = ({ Value t250035 = ({ const Value t250030 = e_101045; ({ const Value t250031[] = {TX(1902), TX(8310), TX(2089)}; invoke(t250030, NM(53), SITE(160492), t250031, uint32_t(3)); }); }); (num(t250035) * (truthy(({ const Value t250034 = ({ const Value t250032 = e_101045; ({ const Value t250033[] = {Value(118.0), Value(300.0)}; invoke(t250032, NM(411), SITE(160493), t250033, uint32_t(2)); }); }); truthy(t250034) ? t250034 : Value(!equal(get(e_101045, NM(78), SITE(160494)), TX(35))); })) ? 1.0 : 0.35)); }); Value w_101050 = get(e_101045, NM(288), SITE(160495)); Value t_101051 = ({ Value t250039 = get(self, NM(147), SITE(160496)); add(t250039, ({ const Value t250037 = self; Value t250036 = get(t250037, NM(1282), SITE(160497)); if (t250036.none()) { t250036 = Value((5000.0 * num(({ const Value t250038 = self; invoke(t250038, NM(1295), SITE(160499), nullptr, uint32_t(0)); })))); set(t250037, NM(1282), t250036, SITE(160498)); } t250036; })); }); double hand7_101054 = (truthy(get(self, NM(1779), SITE(160500))) ? (1.0 - num(({ const Value t250040[] = {Value(((num(w_101050) - 4.0) / 3.0))}; call(G.lim5_4722, undefined, t250040, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t250041[] = {Value(((num(w_101050) - 8.0) / 6.0))}; call(G.lim5_4722, undefined, t250041, uint32_t(1)); }))))); bool moon3_101055 = equal(get(self, NM(78), SITE(160501)), TX(354)); double all6_101056 = (truthy(get(self, NM(944), SITE(160509))) ? 0.0 : (moon3_101055 ? ({ Value t250043 = ({ const Value t250042[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3772), SITE(160502)), NM(824), SITE(160503))))))}; call(G.db2_4723, undefined, t250042, uint32_t(1)); }); (num(t250043) * num(get(self, NM(873), SITE(160504)))); }) : ({ double t250048 = (num(({ const Value t250044[] = {Value(({ double t250047 = ({ double t250046 = ((-41.0) + (9.0 * num(({ const Value t250045[] = {Value((num(w_101050) / 6.0))}; call(G.lim5_4722, undefined, t250045, uint32_t(1)); })))); (t250046 - (4.0 * num(get(e_101045, NM(341), SITE(160505))))); }); (t250047 + (8.0 * num(get(get(self, NM(3772), SITE(160506)), NM(824), SITE(160507))))); }))}; call(G.db2_4723, undefined, t250044, uint32_t(1)); })) * hand7_101054); (t250048 * num(get(self, NM(873), SITE(160508)))); })));
(void)({ const Value t250049 = get(get(q2_101047, NM(654), SITE(160510)), NM(3706), SITE(160511)); ({ const Value t250050[] = {Value((moon3_101055 ? 90.0 : (truthy(leaf4_101049) ? 520.0 : 230.0))), a2_101044, Value(2.0)}; invoke(t250049, NM(3688), SITE(160512), t250050, uint32_t(3)); }); });
(void)({ const Value t250051 = get(get(q2_101047, NM(1084), SITE(160513)), NM(3706), SITE(160514)); ({ const Value t250052[] = {Value(((moon3_101055 ? 420.0 : (truthy(leaf4_101049) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f17662(1.0, 3.1, t_101051)))))), a2_101044, Value(0.6)}; invoke(t250051, NM(3688), SITE(160515), t250052, uint32_t(3)); }); });
(void)({ Value t250055 = get(q2_101047, NM(468), SITE(160516)); f17661(t250055, ((all6_101056 * 0.55) * num(({ const Value t250053[] = {Value(({ double t250054 = ((-4.0) + (12.0 * f17663(2.0, 6.1, t_101051))); (t250054 + (4.0 * num(f17662(3.0, 1.7, t_101051)))); }))}; call(G.db2_4723, undefined, t250053, uint32_t(1)); }))), 0.2, a2_101044); });
(void)({ Value t250058 = get(q2_101047, NM(198), SITE(160517)); f17661(t250058, ((all6_101056 * 0.75) * num(({ const Value t250056[] = {Value(({ double t250057 = ((-3.0) + (11.0 * f17663(4.0, 7.3, t_101051))); (t250057 + (3.0 * num(f17662(5.0, 0.9, t_101051)))); }))}; call(G.db2_4723, undefined, t250056, uint32_t(1)); }))), 0.18, a2_101044); });
(void)({ Value t250061 = get(q2_101047, NM(152), SITE(160518)); f17661(t250061, ((all6_101056 * 0.75) * num(({ const Value t250059[] = {Value(({ double t250060 = ((-3.0) + (11.0 * f17663(6.0, 8.7, t_101051))); (t250060 + (3.0 * num(f17662(7.0, 1.1, t_101051)))); }))}; call(G.db2_4723, undefined, t250059, uint32_t(1)); }))), 0.18, a2_101044); });
(void)({ Value t250068 = get(q2_101047, NM(365), SITE(160519)); f17661(t250068, ({ double t250067 = ({ double t250064 = (all6_101056 * (moon3_101055 ? 0.06 : (truthy(leaf4_101049) ? 1.5 : (truthy(({ const Value t250062 = e_101045; ({ const Value t250063[] = {TX(1797), TX(212), TX(1794), TX(222)}; invoke(t250062, NM(53), SITE(160520), t250063, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t250064 * (truthy(get(e_101045, NM(3738), SITE(160521))) ? 0.1 : 1.0)); }); (t250067 * num(({ const Value t250065[] = {Value(({ double t250066 = ((-8.0) + (15.0 * f17663(4.0, 7.3, t_101051))); (t250066 + (6.0 * num(f17662(9.0, 0.7, t_101051)))); }))}; call(G.db2_4723, undefined, t250065, uint32_t(1)); }))); }), 0.15, a2_101044); });
return undefined;
}
// function 152864
Value w17969(const Call& c) { (void)c;   const Value L3_102325 = c.fn->held_()[0]; const Value q__102354 = c.fn->held_()[1];  Value p_102389 = c[0]; 
return ({ const Value t253965 = ({ const Value t253963 = L3_102325; ({ const Value t253964[] = {p_102389}; invoke(t253963, NM(282), SITE(163800), t253964, uint32_t(1)); }); }); ({ const Value t253966[] = {q__102354}; invoke(t253965, NM(16), SITE(163801), t253966, uint32_t(1)); }); });
}
// step 155157
Value w18189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257129 = c[0]; if (t257129.undef()) t257129 = Value(1000000000.0); Value ms_103493 = t257129; 
Value end_103494 = add(({ const Value t257130 = global(NM(1058), SITE(167238)); invoke(t257130, NM(966), SITE(167239), nullptr, uint32_t(0)); }), ms_103493);
while (({ Value t257131 = get(self, NM(1404), SITE(167240)); less(t257131, get(self, NM(793), SITE(167241)), 0); })) {
{
Value y_103500 = get(self, NM(1404), SITE(167242));
{ double x_103501 = 0.0;
for (; ({ double t257133 = x_103501; less(Value(t257133), get(self, NM(141), SITE(167243)), 0); }); (x_103501 = (x_103501 + 1.0))) {
for (Walk t257134(get(self, NM(1828), SITE(167244))); t257134.next();) { Value c2_103502 = t257134.now();
{ double v_103503 = 0.0;
for (; ({ double t257136 = v_103503; less(Value(t257136), get(c2_103502, NM(182), SITE(167245)), 0); }); (v_103503 = (v_103503 + 1.0))) {
{ double h4_103504 = 0.0;
for (; ({ double t257138 = h4_103504; less(Value(t257138), get(c2_103502, NM(197), SITE(167246)), 0); }); (h4_103504 = (h4_103504 + 1.0))) {
(void)({ const Value t257139 = self; ({ const Value t257140[] = {c2_103502, Value((({ double t257145 = ({ double t257144 = ({ double t257142 = ({ double t257141 = (num(y_103500) * num(get(c2_103502, NM(182), SITE(167247)))); (t257141 + v_103503); }); (t257142 * num(get(c2_103502, NM(1025), SITE(167248)))); }); (t257144 + ({ double t257143 = x_103501; (t257143 * num(get(c2_103502, NM(197), SITE(167249)))); })); }); (t257145 + h4_103504); }) * 8.0))}; invoke(t257139, NM(3905), SITE(167250), t257140, uint32_t(2)); }); });
} }
} }
}
} }
({ const Value t257146 = self; const Value t257148 = get(t257146, NM(1404), SITE(167251)); const double t257149 = (num(t257148) + 1.0); set(t257146, NM(1404), Value(t257149), SITE(167252)); t257149; });
if (less(({ const Value t257150 = global(NM(1058), SITE(167253)); invoke(t257150, NM(966), SITE(167254), nullptr, uint32_t(0)); }), end_103494, 1)) {
return Value(false);
}
}
}
const Value t257151 = listOf(get(self, NM(1828), SITE(167255))); Value Y_103495 = element(t257151, 0.0); Value B13_103496 = element(t257151, 1.0); Value R4_103497 = element(t257151, 2.0); Value D10_103498 = get(self, NM(659), SITE(167256)); Value w_103499 = get(self, NM(4), SITE(167257));
while (({ Value t257152 = get(self, NM(48), SITE(167258)); less(t257152, get(self, NM(197), SITE(167259)), 0); })) {
{
Value y_103505 = get(self, NM(48), SITE(167260));
double i_103506 = ((num(y_103505) * num(w_103499)) * 4.0);
double a2_103507 = (num(y_103505) * num(get(Y_103495, NM(1025), SITE(167261))));
if (truthy(B13_103496)) {
{
(void)({ const Value t257153 = self; ({ const Value t257154[] = {B13_103496, y_103505, get(self, NM(1202), SITE(167262))}; invoke(t257153, NM(306), SITE(167263), t257154, uint32_t(3)); }); });
(void)({ const Value t257155 = self; ({ const Value t257156[] = {R4_103497, y_103505, get(self, NM(1665), SITE(167264))}; invoke(t257155, NM(306), SITE(167265), t257156, uint32_t(3)); }); });
}
}
{ double x_103508 = 0.0;
for (; less(Value(x_103508), w_103499, 0); (x_103508 = (x_103508 + 1.0)), (void)(i_103506 = (i_103506 + 4.0))) {
{
Value l_103509 = ({ Value t257158 = get(Y_103495, NM(1861), SITE(167266)); element(t257158, (a2_103507 + x_103508)); }); double u_103510 = (truthy(B13_103496) ? ((num(({ Value t257159 = get(self, NM(1202), SITE(167267)); element(t257159, x_103508); })) / 16.0) - 128.0) : 0.0); double v_103511 = (truthy(B13_103496) ? ((num(({ Value t257160 = get(self, NM(1665), SITE(167268)); element(t257160, x_103508); })) / 16.0) - 128.0) : 0.0);
(void)({ double t257162 = i_103506; ({ const Value t257161 = add(l_103509, Value((1.402 * v_103511))); put(D10_103498, Value(t257162), t257161); t257161; }); });
(void)({ double t257164 = (i_103506 + 1.0); ({ const double t257163 = ((num(l_103509) - (0.344136 * u_103510)) - (0.714136 * v_103511)); put(D10_103498, Value(t257164), Value(t257163)); t257163; }); });
(void)({ double t257166 = (i_103506 + 2.0); ({ const Value t257165 = add(l_103509, Value((1.772 * u_103510))); put(D10_103498, Value(t257166), t257165); t257165; }); });
(void)({ const double t257167 = 255.0; put(D10_103498, Value((i_103506 + 3.0)), Value(t257167)); t257167; });
}
} }
({ const Value t257168 = self; const Value t257170 = get(t257168, NM(48), SITE(167269)); const double t257171 = (num(t257170) + 1.0); set(t257168, NM(48), Value(t257171), SITE(167270)); t257171; });
if ((!truthy(double(i32(num(y_103505)) & i32(15.0))) && less(({ const Value t257172 = global(NM(1058), SITE(167271)); invoke(t257172, NM(966), SITE(167272), nullptr, uint32_t(0)); }), end_103494, 1))) {
return Value(false);
}
}
}
for (Walk t257173(get(self, NM(1828), SITE(167273))); t257173.next();) { Value c2_103512 = t257173.now();
(void)({ const Value t257174 = null; set(c2_103512, NM(1861), t257174, SITE(167274)); t257174; });
}
return Value(true);
}
// menu 155953
Value w18281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103833 = c[0]; Value dt_103834 = c[1]; 
Value x_103836 = ({ const Value t258071 = element(get(p_103833, NM(3924), SITE(168091)), 0.0); !t258071.none() ? t258071 : Value(0.0); }); Value y_103837 = ({ const Value t258072 = element(get(p_103833, NM(3924), SITE(168092)), 1.0); !t258072.none() ? t258072 : Value(0.0); }); Value dir_103838 = ((f18282(Value(12.0), p_103833) || less(y_103837, Value((-0.6)), 0)) ? TX(835) : ((f18282(Value(13.0), p_103833) || less(y_103837, Value(0.6), 1)) ? TX(2770) : ((f18282(Value(14.0), p_103833) || less(x_103836, Value((-0.6)), 0)) ? TX(12) : ((f18282(Value(15.0), p_103833) || less(x_103836, Value(0.6), 1)) ? TX(9) : null)))); Value m3_103839 = ({ const Value t258073 = get(self, NM(250), SITE(168093)); truthy(t258073) ? t258073 : Value(object()); }); Value n3_103840 = made(SHAPE(2497), {Value(f18282(({ const Value t258074 = self; invoke(t258074, NM(2001), SITE(168094), nullptr, uint32_t(0)); }), p_103833)), Value(f18282(({ const Value t258075 = self; invoke(t258075, NM(1213), SITE(168095), nullptr, uint32_t(0)); }), p_103833)), Value(f18282(Value(4.0), p_103833)), Value(f18282(Value(5.0), p_103833)), Value((f18282(Value(9.0), p_103833) || f18282(Value(8.0), p_103833))), dir_103838});
if (truthy(({ const Value t258076 = dir_103838; !truthy(t258076) ? t258076 : Value(!equal(dir_103838, get(m3_103839, NM(139), SITE(168096)))); }))) {
{
(void)({ const Value t258077 = get(self, NM(197), SITE(168097)); ({ const Value t258078[] = {dir_103838}; invoke(t258077, NM(3930), SITE(168098), t258078, uint32_t(1)); }); });
(void)({ const double t258079 = 0.38; set(self, NM(3917), Value(t258079), SITE(168099)); t258079; });
}
} else {
if (truthy(({ const Value t258084 = dir_103838; !truthy(t258084) ? t258084 : Value((({ const Value t258080 = self; const Value t258082 = get(t258080, NM(3917), SITE(168100)); const double t258083 = (num(t258082) - num(dt_103834)); set(t258080, NM(3917), Value(t258083), SITE(168101)); t258083; }) < 0.0)); }))) {
{
(void)({ const Value t258085 = get(self, NM(197), SITE(168102)); ({ const Value t258086[] = {dir_103838}; invoke(t258085, NM(3930), SITE(168103), t258086, uint32_t(1)); }); });
(void)({ const double t258087 = 0.09; set(self, NM(3917), Value(t258087), SITE(168104)); t258087; });
}
}
}
if (truthy(({ const Value t258088 = get(n3_103840, NM(2001), SITE(168105)); !truthy(t258088) ? t258088 : Value(!truthy(get(m3_103839, NM(2001), SITE(168106)))); }))) {
(void)({ const Value t258089 = get(self, NM(197), SITE(168107)); invoke(t258089, NM(2165), SITE(168108), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t258090 = get(n3_103840, NM(1213), SITE(168109)); !truthy(t258090) ? t258090 : Value(!truthy(get(m3_103839, NM(1213), SITE(168110)))); }))) {
(void)({ const Value t258091 = get(self, NM(197), SITE(168111)); invoke(t258091, NM(562), SITE(168112), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t258092 = get(n3_103840, NM(198), SITE(168113)); !truthy(t258092) ? t258092 : Value(!truthy(get(m3_103839, NM(198), SITE(168114)))); }))) {
(void)({ const Value t258093 = get(self, NM(197), SITE(168115)); ({ const Value t258094[] = {Value((-1.0))}; invoke(t258093, NM(1961), SITE(168116), t258094, uint32_t(1)); }); });
}
if (truthy(({ const Value t258095 = get(n3_103840, NM(152), SITE(168117)); !truthy(t258095) ? t258095 : Value(!truthy(get(m3_103839, NM(152), SITE(168118)))); }))) {
(void)({ const Value t258096 = get(self, NM(197), SITE(168119)); ({ const Value t258097[] = {Value(1.0)}; invoke(t258096, NM(1961), SITE(168120), t258097, uint32_t(1)); }); });
}
if (truthy(({ const Value t258098 = get(n3_103840, NM(194), SITE(168121)); !truthy(t258098) ? t258098 : Value(!truthy(get(m3_103839, NM(194), SITE(168122)))); }))) {
if (!truthy(({ Value t258100; t258100 = ({ const Value t258101 = get(self, NM(197), SITE(168123)); const Value t258102 = get(t258101, NM(1661), SITE(168124)); if (t258102.none()) goto L258099; call(t258102, t258101, nullptr, uint32_t(0)); }); L258099: t258100; }))) { (void)({ const Value t258103 = get(self, NM(197), SITE(168125)); invoke(t258103, NM(562), SITE(168126), nullptr, uint32_t(0)); });
 }
}
(void)({ const Value t258104 = n3_103840; set(self, NM(250), t258104, SITE(168127)); t258104; });
return undefined;
}
// then 156818
Value w18331(const Call& c) { (void)c;     Value x_103930 = c[0]; Value k_103931 = c[1]; 
return (equal(k_103931, TX(8894)) ? listed({listed({TX(2499), TX(14629), TX(13853)}), listed({TX(2499), TX(14630), TX(13853)}), listed({TX(2), TX(14631)})}) : listed({listed({TX(2), TX(14632)}), listed({TX(2499), TX(14633), TX(14634)}), listed({TX(2499), TX(14635), TX(14636)})}));
}
// lines 156827
Value w18335(const Call& c) { (void)c;     Value x_103934 = c[0]; 
return listed({listed({TX(2), TX(14642)}), listed({TX(3005), TX(14643), TX(14644)}), listed({TX(3005), TX(14645), TX(14644)}), listed({TX(1446), TX(736)}), listed({TX(2), TX(14646)}), listed({TX(2497), TX(14647), TX(14648)}), listed({TX(3005), TX(14649), TX(14650)}), listed({TX(2), TX(14651)})});
}
// with 156870
Value w18348(const Call& c) { (void)c;      
return made(SHAPE(2500), {TX(14694)});
}
// none 157037
Value w18400(const Call& c) { (void)c;     Value x_103995 = c[0]; Value D10_103996 = c[1]; 
(void)f5209(x_103995, TX(2), D10_103996);
return (equal(get(get(x_103995, NM(196), SITE(168364)), NM(2037), SITE(168365)), TX(3003)) ? TX(14924) : TX(14925));
}
// then 157064
Value w18404(const Call& c) { (void)c;     Value x_103998 = c[0]; Value k_103999 = c[1]; 
return ({ Arr* t258345 = array(2); spread(t258345, (equal(k_103999, TX(14626)) ? listed({listed({TX(2498), TX(14958), TX(6452)}), listed({TX(14560), TX(14959), TX(14960)})}) : listed({listed({TX(2), TX(14961)}), listed({TX(2498), TX(14962), TX(2423)})}))); t258345->push(listed({TX(2498), (truthy(get(get(x_103998, NM(196), SITE(168372)), NM(630), SITE(168373))) ? TX(14963) : TX(14964)), TX(3993)})); Value{t258345}; });
}
// ask 157148
Value w18433(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14094), TX(15040), TX(15041)}), listed({TX(64), TX(15042), TX(15043)})})});
}
// ride5 157981
Value w18618(const Call& c) { Globals& G = *now_; (void)c;     Value i_104238 = c[0]; 
return ({ const Value t258564 = ({ Value t258563 = made(SHAPE(811), {TX(1279), TX(1339)}); element(t258563, ({ const Value t258562[] = {i_104238}; call(G.kindOf7_4941, undefined, t258562, uint32_t(1)); })); }); truthy(t258564) ? t258564 : TX(2570); });
}
// newPrice 158193
Value w18659(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104314 = c[0]; Value i_104315 = c[1]; 
return ({ const Value t258689[] = {Value((num(({ Value t258692 = ({ Value t258691 = get(element(G.CARS4_4928, i_104315), NM(2071), SITE(168765)); add(t258691, Value((0.14 * num(({ Value t258690 = get(element(G.CARS4_4928, i_104315), NM(1972), SITE(168766)); add(t258690, get(element(G.CARS4_4928, i_104315), NM(107), SITE(168767))); }))))); }); add(t258692, Value((0.2 * num(get(element(G.CARS4_4928, i_104315), NM(2072), SITE(168768)))))); })) * 1.28))}; call(G.round52_4918, undefined, t258689, uint32_t(1)); });
}
// mixWear 158223
Value w18663(const Call& c) { (void)c;     Value car3_104320 = c[0]; 
return Value((!truthy(get(car3_104320, NM(615), SITE(168783))) ? 1.0 : (!truthy(get(get(car3_104320, NM(615), SITE(168781)), NM(1241), SITE(168782))) ? 1.6 : (equal(get(get(car3_104320, NM(615), SITE(168779)), NM(158), SITE(168780)), TX(14772)) ? 1.35 : 0.8))));
}
// spare3 158374
Value w18714(const Call& c) { (void)c;     Value car3_104421 = c[0]; 
return Value((less(({ const Value t258899 = get(car3_104421, NM(2028), SITE(168911)); truthy(t258899) ? t258899 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t258898 = get(car3_104421, NM(2028), SITE(168910)); truthy(t258898) ? t258898 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// function 158629
Value w18739(const Call& c) { (void)c;     Value q2_104460 = c[0]; 
return Value(!equal(get(q2_104460, NM(158), SITE(168975)), TX(1339)));
}
// text 158801
Value w18780(const Call& c) { (void)c;      
return TX(15582);
}
// haggle 158988
Value w18870(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104601 = c[0]; Value id_104602 = c[1]; 
(void)({ const Value t259261[] = {s2_104601}; call(G.free2_5105, undefined, t259261, uint32_t(1)); });
Value l_104603 = ({ const Value t259262 = get(s2_104601, NM(1774), SITE(169199)); ({ const Value t259263[] = {Value(function(w18871, "", 1, {id_104602}, 2))}; invoke(t259262, NM(370), SITE(169200), t259263, uint32_t(1)); }); });
(void)({ const Value t259264[] = {({ const Value t259265 = l_104603; !truthy(t259265) ? t259265 : Value(!truthy(get(l_104603, NM(2137), SITE(169201)))); }), TX(15630)}; call(G.need2_5104, undefined, t259264, uint32_t(2)); });
(void)({ const bool t259266 = true; set(l_104603, NM(2137), Value(t259266), SITE(169202)); t259266; });
Value b_104604 = ({ const Value t259267[] = {get(get(l_104603, NM(957), SITE(169203)), NM(135), SITE(169204))}; call(G.baseOf2_5001, undefined, t259267, uint32_t(1)); }); Value seen2_104605 = ({ Arr* t259268 = array(1); spread(t259268, ({ const Value t259269[] = {({ Arr* t259270 = array(2); spread(t259270, get(l_104603, NM(1952), SITE(169205))); spread(t259270, ({ const Value t259274 = ({ Value t259272; t259272 = ({ const Value t259273 = get(l_104603, NM(2136), SITE(169206)); if (t259273.none()) goto L259271; get(t259273, NM(3966), SITE(169207)); }); L259271: t259272; }); truthy(t259274) ? t259274 : Value(array()); })); Value{t259270}; })}; construct(global(NM(472), SITE(169208)), t259269, uint32_t(1)); })); Value{t259268}; }); Value arg_104606 = ({ const Value t259275[] = {({ const Value t259276 = seen2_104605; ({ const Value t259277[] = {Value(function(w18872, "", 1, {b_104604}, 2))}; invoke(t259276, NM(16), SITE(169209), t259277, uint32_t(1)); }); })}; call(G.sum3_4916, undefined, t259275, uint32_t(1)); }); double room8_104607 = (equal(get(l_104603, NM(2097), SITE(169211)), TX(3206)) ? 0.02 : (equal(get(l_104603, NM(2097), SITE(169210)), TX(228)) ? 0.08 : 0.01));
double floor9_104608 = (f5265(get(l_104603, NM(957), SITE(169212))) * 0.96); Value to_104609 = ({ const Value t259278[] = {Value(Jmax(floor9_104608, ({ double t259281 = ({ Value t259280 = get(l_104603, NM(535), SITE(169213)); (num(t259280) * (1.0 - (room8_104607 * num(({ const Value t259279[] = {s2_104601, Value(0.6), Value(1.2)}; call(G.between5_4923, undefined, t259279, uint32_t(3)); }))))); }); (t259281 - (num(arg_104606) * (equal(get(l_104603, NM(2097), SITE(169214)), TX(3206)) ? 0.5 : 0.9))); })))}; call(G.round52_4918, undefined, t259278, uint32_t(1)); });
if (truthy(({ const Value t259284 = ({ const bool t259283 = equal(get(l_104603, NM(2097), SITE(169215)), TX(3206)); !t259283 ? Value(t259283) : ({ const Value t259282[] = {s2_104601, Value(0.25)}; call(G.hit_4924, undefined, t259282, uint32_t(2)); }); }); !truthy(t259284) ? t259284 : Value(!truthy(arg_104606)); }))) {
{
(void)({ const double t259285 = 0.0; set(l_104603, NM(894), Value(t259285), SITE(169216)); t259285; });
(void)({ const bool t259286 = true; set(l_104603, NM(955), Value(t259286), SITE(169217)); t259286; });
(void)({ const Value t259289 = ({ const Value t259287 = get(s2_104601, NM(1774), SITE(169218)); ({ const Value t259288[] = {Value(function(w18873, "", 1, {l_104603}, 2))}; invoke(t259287, NM(52), SITE(169219), t259288, uint32_t(1)); }); }); set(s2_104601, NM(1774), t259289, SITE(169220)); t259289; });
(void)({ const Value t259290[] = {s2_104601, glue({TX(15631), ({ const Value t259291[] = {get(get(l_104603, NM(957), SITE(169221)), NM(135), SITE(169222))}; call(G.a_4946, undefined, t259291, uint32_t(1)); }), TX(15632)})}; call(G.note_4994, undefined, t259290, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t259293 = equal(get(l_104603, NM(2097), SITE(169223)), TX(228)); !t259293 ? Value(t259293) : ({ const Value t259292[] = {s2_104601, Value(0.12)}; call(G.hit_4924, undefined, t259292, uint32_t(2)); }); }))) {
{
(void)({ const Value t259296 = ({ const Value t259294 = get(s2_104601, NM(1774), SITE(169224)); ({ const Value t259295[] = {Value(function(w18874, "", 1, {l_104603}, 2))}; invoke(t259294, NM(52), SITE(169225), t259295, uint32_t(1)); }); }); set(s2_104601, NM(1774), t259296, SITE(169226)); t259296; });
(void)({ const Value t259297[] = {s2_104601, glue({TX(15633), ({ const Value t259298[] = {get(get(l_104603, NM(957), SITE(169227)), NM(135), SITE(169228))}; call(G.a_4946, undefined, t259298, uint32_t(1)); }), TX(15634)})}; call(G.note_4994, undefined, t259297, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t259299 = get(l_104603, NM(535), SITE(169229)); set(l_104603, NM(1226), t259299, SITE(169230)); t259299; });
(void)({ const double t259300 = Jmin(num(get(l_104603, NM(535), SITE(169231))), num(to_104609)); set(l_104603, NM(535), Value(t259300), SITE(169232)); t259300; });
return undefined;
}
// function 159079
Value w18887(const Call& c) { (void)c;   const Value c2_104644 = c.fn->held_()[0];  Value g_104647 = c[0]; 
return Value(({ Value t259441 = get(g_104647, NM(957), SITE(169333)); !equal(t259441, get(c2_104644, NM(49), SITE(169334))); }));
}
// noRoof 159896
Value w18984(const Call& c) { Globals& G = *now_; (void)c;     Value i_104911 = c[0]; 
return ({ const Value t260479 = ({ const Value t260477 = ({ const Value t260471 = listed({TX(3070), TX(1339)}); ({ const Value t260472[] = {({ Value t260474; t260474 = ({ const Value t260475 = element(G.CARS4_4928, i_104911); if (t260475.none()) goto L260473; get(t260475, NM(56), SITE(170125)); }); L260473: t260474; })}; invoke(t260471, NM(292), SITE(170126), t260472, uint32_t(1)); }); }); truthy(t260477) ? t260477 : Value(equal(({ const Value t260476[] = {i_104911}; call(G.bodyOf_91, undefined, t260476, uint32_t(1)); }), Value(15.0))); }); truthy(t260479) ? t260479 : Value(equal(({ const Value t260478[] = {i_104911}; call(G.bodyOf_91, undefined, t260478, uint32_t(1)); }), Value(22.0))); });
}
// tuneLimits 160092
Value w18994(const Call& c) { (void)c;     Value car3_104936 = c[0]; 
return made(SHAPE(2541), {listed({Value(0.8), Value((truthy(get(get(car3_104936, NM(560), SITE(170163)), NM(1970), SITE(170164))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t260521 = get(get(car3_104936, NM(560), SITE(170165)), NM(2106), SITE(170166)); !truthy(t260521) ? t260521 : Value(less(({ const Value t260520 = get(car3_104936, NM(706), SITE(170167)); truthy(t260520) ? t260520 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t260522 = get(car3_104936, NM(1978), SITE(170168)); truthy(t260522) ? t260522 : Value(1.0); }), ({ const Value t260523 = get(car3_104936, NM(1978), SITE(170169)); truthy(t260523) ? t260523 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// function 160899
Value w19047(const Call& c) { (void)c;     Value c2_105045 = c[0]; 
return ({ const Value t260830 = get(c2_105045, NM(1971), SITE(170515)); !truthy(t260830) ? t260830 : Value(less(get(get(c2_105045, NM(1971), SITE(170516)), NM(12), SITE(170517)), Value(0.0), 1)); });
}
// function 161060
Value w19154(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105245 = c.fn->held_()[0];  Value f3_105257 = c[0]; 
return get(({ const Value t261923[] = {f3_105257, get(c2_105245, NM(135), SITE(171629))}; call(G.faultOf_4960, undefined, t261923, uint32_t(2)); }), NM(64), SITE(171630));
}
// lose 161113
Value w19176(const Call& c) { (void)c;     Value s2_105295 = c[0]; Value n3_105296 = c[1]; 
(void)({ Value t262040 = get(s2_105295, NM(2039), SITE(171740)); ({ const Value t262039 = ({ const Value t262037 = ({ const Value t262036 = get(get(s2_105295, NM(2039), SITE(171737)), NM(1385), SITE(171738)); truthy(t262036) ? t262036 : Value(array()); }); ({ const Value t262038[] = {Value(function(w19177, "", 1, {n3_105296}, 2))}; invoke(t262037, NM(52), SITE(171739), t262038, uint32_t(1)); }); }); set(t262040, NM(1385), t262039, SITE(171741)); t262039; }); });
return undefined;
}
// to 161192
Value w19204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_105346 = c[0]; 
Value n3_105347 = (truthy(({ const Value t262169 = ({ const Value t262168 = land2_105346; !truthy(t262168) ? t262168 : Value(less(lengthOf(G.LANDS8_5187, SITE(171874)), Value(1.0), 1)); }); !truthy(t262169) ? t262169 : Value(!equal(get(self, NM(78), SITE(171875)), land2_105346)); })) ? ({ const Value t262166 = G.LANDS8_5187; ({ const Value t262167[] = {Value(function(w19205, "", 1, {land2_105346}, 2))}; invoke(t262166, NM(460), SITE(171873), t262167, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_105347, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_105347);
}
// LIVE 161484
Value w19248(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_5213;
}
// reach5 162736
Value w19413(const Call& c) { Globals& G = *now_; (void)c;     Value m3_105811 = c[0]; Value X_105812 = c[1]; Value Y_105813 = c[2]; Value both_105814 = c[3]; 
Value d_105815 = ({ const Value t263392 = get(m3_105811, NM(139), SITE(173267)); truthy(t263392) ? t263392 : Value(1.0); }); Value q2_105816 = listed({Value((num(Y_105813) - G.LIE_5250)), ({ const Value t263393[] = {Value(((num(d_105815) * (num(get(m3_105811, NM(7), SITE(173268))) - num(X_105812))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp36_5246, undefined, t263393, uint32_t(3)); })});
double n3_105817 = num(({ const Value t263394 = global(NM(14), SITE(173269)); ({ Arr* t263395 = array(1); spread(t263395, q2_105816); const Value t263395r = invoke(t263394, NM(1770), SITE(173270), t263395->a, uint32_t(t263395->n)); keep(t263395); t263395r; }); })); double f3_105818 = ((n3_105817 > 0.53) ? (0.53 / n3_105817) : 1.0);
(void)({ const Value t263397 = ({ Obj* t263396 = object(3); copyInto(t263396, get(m3_105811, NM(663), SITE(173271))); t263396->put(NM(115), listed({Value((num(element(q2_105816, 0.0)) * f3_105818)), Value((num(element(q2_105816, 1.0)) * f3_105818))})); copyInto(t263396, (truthy(both_105814) ? made(SHAPE(884), {listed({Value((num(element(q2_105816, 0.0)) * f3_105818)), Value(((num(element(q2_105816, 1.0)) * f3_105818) - 0.16))})}) : Value(0.0))); Value{t263396}; }); set(m3_105811, NM(663), t263397, SITE(173272)); t263397; });
return m3_105811;
}
// lidAt 163583
Value w19504(const Call& c) { (void)c;     Value shop2_106079 = c[0]; Value x_106080 = c[1]; 
Value L3_106081 = get(get(get(shop2_106079, NM(957), SITE(173722)), NM(1174), SITE(173723)), NM(877), SITE(173724)); Value q2_106082 = ({ const Value t264092 = L3_106081; !truthy(t264092) ? t264092 : (truthy(get(get(shop2_106079, NM(441), SITE(173727)), NM(582), SITE(173728))) ? get(L3_106081, NM(804), SITE(173725)) : get(L3_106081, NM(1304), SITE(173726))); });
Value y_106083 = Value(0.0); double r_106084 = 0.0;
if (truthy(q2_106082)) {
{ double n3_106085 = 1.0;
for (; ({ double t264094 = n3_106085; less(Value(t264094), lengthOf(q2_106082, SITE(173729)), 0); }); (n3_106085 = (n3_106085 + 1.0))) {
{
const Value t264095 = listOf(element(q2_106082, (n3_106085 - 1.0))); Value a2_106086 = element(t264095, 0.0); Value b_106087 = element(t264095, 1.0); const Value t264096 = listOf(element(q2_106082, n3_106085)); Value c2_106088 = element(t264096, 0.0); Value d_106089 = element(t264096, 1.0);
if ((((std::fabs((num(c2_106088) - num(a2_106086))) > 0.01) && less(x_106080, Value(Jmin(num(a2_106086), num(c2_106088))), 3)) && less(x_106080, Value(Jmax(num(a2_106086), num(c2_106088))), 2))) {
{
Value v_106090 = add(b_106087, Value(({ double t264098 = ({ double t264097 = (num(d_106089) - num(b_106087)); (t264097 * (num(x_106080) - num(a2_106086))); }); (t264098 / (num(c2_106088) - num(a2_106086))); })));
if (less(v_106090, y_106083, 1)) {
{
(void)(y_106083 = v_106090);
(void)(r_106084 = std::atan(({ double t264099 = (num(d_106089) - num(b_106087)); (t264099 / (num(c2_106088) - num(a2_106086))); })));
}
}
}
}
}
} }
}
return (less(y_106083, Value(0.3), 1) ? listed({y_106083, Value(r_106084)}) : null);
}
// function 163797
Value w19535(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106171 = c[0]; 
const Value t264263 = c2_106171; needObject(t264263); Value P15_106172 = get(t264263, NM(663), SITE(173862)); Value w_106173 = ({ const Value t264264[] = {TX(2930), get(P15_106172, NM(465), SITE(173863))}; construct(G.Way2_5242, t264264, uint32_t(2)); });
(void)({ const Value t264287 = ({ const Value t264285 = ({ const Value t264283 = ({ const Value t264281 = ({ const Value t264279 = ({ const Value t264277 = ({ const Value t264275 = ({ const Value t264273 = ({ const Value t264271 = ({ const Value t264269 = ({ const Value t264267 = ({ const Value t264265 = w_106173; ({ const Value t264266[] = {Value((-1.0))}; invoke(t264265, NM(674), SITE(173864), t264266, uint32_t(1)); }); }); ({ const Value t264268[] = {TX(202), Value(1.6)}; invoke(t264267, NM(949), SITE(173865), t264268, uint32_t(2)); }); }); ({ const Value t264270[] = {Value(1.0)}; invoke(t264269, NM(674), SITE(173866), t264270, uint32_t(1)); }); }); ({ const Value t264272[] = {TX(1044), Value(1.2)}; invoke(t264271, NM(949), SITE(173867), t264272, uint32_t(2)); }); }); ({ const Value t264274[] = {Value((num(get(P15_106172, NM(154), SITE(173868))) - 0.8)), Value(1.0)}; invoke(t264273, NM(945), SITE(173869), t264274, uint32_t(2)); }); }); ({ const Value t264276[] = {Value(1.0)}; invoke(t264275, NM(674), SITE(173870), t264276, uint32_t(1)); }); }); ({ const Value t264278[] = {TX(833), Value(1.8)}; invoke(t264277, NM(949), SITE(173871), t264278, uint32_t(2)); }); }); ({ const Value t264280[] = {TX(983), Value(1.4)}; invoke(t264279, NM(949), SITE(173872), t264280, uint32_t(2)); }); }); ({ const Value t264282[] = {TX(1044), Value(1.2)}; invoke(t264281, NM(949), SITE(173873), t264282, uint32_t(2)); }); }); ({ const Value t264284[] = {TX(837), Value(1.6)}; invoke(t264283, NM(949), SITE(173874), t264284, uint32_t(2)); }); }); ({ const Value t264286[] = {get(P15_106172, NM(465), SITE(173875)), Value(1.0)}; invoke(t264285, NM(945), SITE(173876), t264286, uint32_t(2)); }); }); invoke(t264287, NM(75), SITE(173877), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106173, NM(147), SITE(173878)), listed({listed({Value((num(get(w_106173, NM(147), SITE(173879))) - 5.6)), TX(2930), TX(16568)})}), Value(array()), Value(function(w19536, "at", 1, {w_106173}, 2))});
}
// function 163838
Value w19550(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106201 = c[0]; 
const Value t264370 = c2_106201; needObject(t264370); Value P15_106202 = get(t264370, NM(663), SITE(173938)); Value x_106203 = add(get(get(get(P15_106202, NM(53), SITE(173939)), NM(2261), SITE(173940)), NM(7), SITE(173941)), Value(0.1)); Value w_106204 = ({ const Value t264371[] = {TX(2930), get(P15_106202, NM(465), SITE(173942)), made(SHAPE(929), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t264371, uint32_t(3)); });
(void)({ const Value t264374 = ({ const Value t264372 = w_106204; ({ const Value t264373[] = {x_106203, Value(1.0)}; invoke(t264372, NM(945), SITE(173943), t264373, uint32_t(2)); }); }); ({ const Value t264375[] = {Value(1.0)}; invoke(t264374, NM(674), SITE(173944), t264375, uint32_t(1)); }); });
Value t0_106205 = get(w_106204, NM(147), SITE(173945));
(void)({ const Value t264380 = ({ const Value t264378 = ({ const Value t264376 = w_106204; ({ const Value t264377[] = {TX(4125), Value(1.5), made(SHAPE(921), {made(SHAPE(970), {listed({Value(0.2), Value(0.24)})})})}; invoke(t264376, NM(949), SITE(173946), t264377, uint32_t(3)); }); }); ({ const Value t264379[] = {add(x_106203, Value(0.5)), Value(0.8)}; invoke(t264378, NM(945), SITE(173947), t264379, uint32_t(2)); }); }); ({ const Value t264381[] = {Value(1.0)}; invoke(t264380, NM(674), SITE(173948), t264381, uint32_t(1)); }); });
Value t2_106206 = get(w_106204, NM(147), SITE(173949));
(void)({ const Value t264386 = ({ const Value t264384 = ({ const Value t264382 = w_106204; ({ const Value t264383[] = {TX(4125), Value(1.5), made(SHAPE(921), {made(SHAPE(970), {listed({Value(0.2), Value(0.1)})})})}; invoke(t264382, NM(949), SITE(173950), t264383, uint32_t(3)); }); }); ({ const Value t264385[] = {add(x_106203, Value(0.95)), Value(0.8)}; invoke(t264384, NM(945), SITE(173951), t264385, uint32_t(2)); }); }); ({ const Value t264387[] = {Value(1.0)}; invoke(t264386, NM(674), SITE(173952), t264387, uint32_t(1)); }); });
Value t3_106207 = get(w_106204, NM(147), SITE(173953));
(void)({ const Value t264388 = w_106204; ({ const Value t264389[] = {TX(4125), Value(1.4), made(SHAPE(921), {made(SHAPE(970), {listed({Value(0.2), Value(0.3)})})})}; invoke(t264388, NM(949), SITE(173954), t264389, uint32_t(3)); }); });
Value t1_106208 = get(w_106204, NM(147), SITE(173955));
(void)({ const Value t264394 = ({ const Value t264392 = ({ const Value t264390 = w_106204; ({ const Value t264391[] = {TX(861), Value(1.6)}; invoke(t264390, NM(949), SITE(173956), t264391, uint32_t(2)); }); }); ({ const Value t264393[] = {get(P15_106202, NM(465), SITE(173957)), Value(1.0)}; invoke(t264392, NM(945), SITE(173958), t264393, uint32_t(2)); }); }); invoke(t264394, NM(75), SITE(173959), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106204, NM(147), SITE(173960)), listed({listed({Value((num(t1_106208) - 3.2)), TX(2930), TX(16576)})}), ({ const Value t264395 = listed({add(t0_106205, Value(0.02)), add(t0_106205, Value(1.5)), t2_106206, add(t2_106206, Value(1.5)), t3_106207, t1_106208}); ({ const Value t264396[] = {Value(function(w19551, "", 2, {}, 2))}; invoke(t264395, NM(16), SITE(173961), t264396, uint32_t(1)); }); }), Value(function(w19552, "at", 1, {w_106204, t0_106205, t1_106208}, 2))});
}
// LOW 163951
Value w19607(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_5333);
}
// at 165405
Value w19778(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106663 = c.fn->held_()[0]; const Value t0_106666 = c.fn->held_()[1]; const Value P15_106662 = c.fn->held_()[2];  Value t_106667 = c[0]; 
return made(SHAPE(2636), {({ const Value t265751 = w_106663; ({ const Value t265752[] = {t_106667}; invoke(t265751, NM(53), SITE(174975), t265752, uint32_t(1)); }); }), made(SHAPE(2662), {Value((truthy(({ const Value t265753[] = {t_106667, Value(1.6), add(t0_106666, Value(2.8))}; call(G.on5_5354, undefined, t265753, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t265756 = ({ const Value t265754[] = {t_106667, Value(1.2), Value(1.6)}; call(G.on5_5354, undefined, t265754, uint32_t(3)); }); truthy(t265756) ? t265756 : ({ const Value t265755[] = {t_106667, add(t0_106666, Value(2.5)), add(t0_106666, Value(2.8))}; call(G.on5_5354, undefined, t265755, uint32_t(3)); }); })}), (truthy(({ const Value t265757[] = {t_106667, add(t0_106666, Value(0.4)), add(t0_106666, Value(2.6))}; call(G.on5_5354, undefined, t265757, uint32_t(3)); })) ? listed({Value(function(w19779, "", 1, {P15_106662}, 2))}) : Value(array()))});
}
// function 167150
Value w19948(const Call& c) { Globals& G = *now_; (void)c;     Value t_107140 = c[0]; 
return Value((num(t_107140) - G.HALF8_5474));
}
// function 167608
Value w20008(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107272 = c[0]; 
const Value t267124 = c2_107272; needObject(t267124); Value P15_107273 = get(t267124, NM(663), SITE(175835)); double x_107274 = (num(get(get(get(P15_107273, NM(53), SITE(175836)), NM(396), SITE(175837)), NM(7), SITE(175838))) - 0.3); Value w_107275 = ({ const Value t267125[] = {TX(2929), get(P15_107273, NM(465), SITE(175839)), made(SHAPE(929), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t267125, uint32_t(3)); }); Value h4_107276 = ({ const Value t267126[] = {TX(2929), get(P15_107273, NM(465), SITE(175840))}; construct(G.Way2_5242, t267126, uint32_t(2)); });
(void)({ const Value t267139 = ({ const Value t267137 = ({ const Value t267135 = ({ const Value t267133 = ({ const Value t267131 = ({ const Value t267129 = ({ const Value t267127 = w_107275; ({ const Value t267128[] = {Value(x_107274)}; invoke(t267127, NM(945), SITE(175841), t267128, uint32_t(1)); }); }); ({ const Value t267130[] = {Value(1.0)}; invoke(t267129, NM(674), SITE(175842), t267130, uint32_t(1)); }); }); ({ const Value t267132[] = {TX(807), Value(1.4)}; invoke(t267131, NM(949), SITE(175843), t267132, uint32_t(2)); }); }); ({ const Value t267134[] = {TX(835), Value(1.6), made(SHAPE(921), {made(SHAPE(1412), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t267133, NM(949), SITE(175844), t267134, uint32_t(3)); }); }); ({ const Value t267136[] = {TX(807), Value(2.0)}; invoke(t267135, NM(949), SITE(175845), t267136, uint32_t(2)); }); }); ({ const Value t267138[] = {get(P15_107273, NM(465), SITE(175846))}; invoke(t267137, NM(945), SITE(175847), t267138, uint32_t(1)); }); }); invoke(t267139, NM(75), SITE(175848), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_107275, NM(147), SITE(175849)), listed({listed({Value((((x_107274 - num(get(P15_107273, NM(465), SITE(175850)))) / 1.15) + 3.4)), TX(2929), TX(16881)})}), Value(array()), Value(function(w20009, "at", 1, {w_107275, Value(x_107274), P15_107273}, 2))});
}
// function 167737
Value w20047(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107390 = c[0]; 
const Value t267455 = c2_107390; needObject(t267455); Value P15_107391 = get(t267455, NM(663), SITE(176093)); Value x_107392 = add(get(get(get(P15_107391, NM(53), SITE(176094)), NM(4032), SITE(176095)), NM(7), SITE(176096)), Value(0.2)); Value w_107393 = ({ const Value t267456[] = {TX(2931), get(P15_107391, NM(465), SITE(176097)), made(SHAPE(929), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t267456, uint32_t(3)); });
(void)({ const Value t267469 = ({ const Value t267467 = ({ const Value t267465 = ({ const Value t267463 = ({ const Value t267461 = ({ const Value t267459 = ({ const Value t267457 = w_107393; ({ const Value t267458[] = {x_107392, Value(1.0)}; invoke(t267457, NM(945), SITE(176098), t267458, uint32_t(2)); }); }); ({ const Value t267460[] = {Value((-1.0))}; invoke(t267459, NM(674), SITE(176099), t267460, uint32_t(1)); }); }); ({ const Value t267462[] = {TX(807), Value(1.2), made(SHAPE(908), {Value(1.0)})}; invoke(t267461, NM(949), SITE(176100), t267462, uint32_t(3)); }); }); ({ const Value t267464[] = {TX(835), Value(1.8), made(SHAPE(921), {made(SHAPE(1412), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t267463, NM(949), SITE(176101), t267464, uint32_t(3)); }); }); ({ const Value t267466[] = {TX(807), Value(1.6)}; invoke(t267465, NM(949), SITE(176102), t267466, uint32_t(2)); }); }); ({ const Value t267468[] = {get(P15_107391, NM(465), SITE(176103)), Value(1.0)}; invoke(t267467, NM(945), SITE(176104), t267468, uint32_t(2)); }); }); invoke(t267469, NM(75), SITE(176105), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_107393, NM(147), SITE(176106)), listed({listed({Value(3.2), TX(2931), TX(16902)})}), Value(array()), Value(function(w20048, "at", 1, {w_107393}, 2))});
}
// function 167847
Value w20086(const Call& c) { (void)c;      
return Value(1.0);
}
// story2 167896
Value w20099(const Call& c) { Globals& G = *now_; (void)c;     Value id_107496 = c[0]; Value c2_107497 = c[1]; 
return ({ Obj* t267672 = object(2); t267672->put(NM(49), id_107496); copyInto(t267672, ({ const Value t267673 = element(G.STORIES3_5490, id_107496); const Value t267674 = element(t267673, Value(1.0)); ({ const Value t267675[] = {c2_107497}; call(t267674, t267673, t267675, uint32_t(1)); }); })); Value{t267672}; });
}
// function 168077
Value w20116(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who4_107548 = c.fn->held_()[0]; const Value q2_107553 = c.fn->held_()[1]; const Value v_107550 = c.fn->held_()[2];   
if (equal(({ const Value t267900 = get(self, NM(126), SITE(176473)); ({ const Value t267901[] = {who4_107548}; invoke(t267900, NM(191), SITE(176474), t267901, uint32_t(1)); }); }), q2_107553)) {
(void)({ const Value t267902 = get(self, NM(126), SITE(176475)); ({ const Value t267903[] = {who4_107548}; invoke(t267902, NM(516), SITE(176476), t267903, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t267905 = v_107550; invoke(t267905, NM(3623), SITE(176477), nullptr, uint32_t(0)); });
}
 catch (Thrown& t267904) { (void)t267904; 
} }
return undefined;
}
// function 168122
Value w20119(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_107569 = c.fn->held_()[0]; Box* kind3_107568 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_107571 = ({ const Value t267941 = x_107569; invoke(t267941, NM(3809), SITE(176516), nullptr, uint32_t(0)); }); Value h4_107572 = ({ Value t267942 = kind3_107568->v; f6150(t267942, get(x_107569, NM(3806), SITE(176517)), undefined); }); Value b_107573 = ({ const Value t267943 = x_107569; ({ const Value t267944[] = {Value(2.0), lengthOf(element(h4_107572, 0.0), SITE(176518)), get(x_107569, NM(3806), SITE(176519))}; invoke(t267943, NM(3807), SITE(176520), t267944, uint32_t(3)); }); });
(void)({ const Value t267945 = h4_107572; ({ const Value t267946[] = {Value(function(w20120, "", 2, {b_107573}, 2))}; invoke(t267945, NM(21), SITE(176521), t267946, uint32_t(1)); }); });
(void)({ const bool t267947 = false; set(c2_107571, NM(3810), Value(t267947), SITE(176522)); t267947; });
(void)({ const Value t267948 = b_107573; set(c2_107571, NM(1685), t267948, SITE(176523)); t267948; });
Value l_107574 = ({ const Value t267949 = x_107569; invoke(t267949, NM(3705), SITE(176524), nullptr, uint32_t(0)); });
(void)({ const Value t267950 = TX(14114); set(l_107574, NM(114), t267950, SITE(176525)); t267950; });
(void)({ const double t267951 = 160.0; set(get(l_107574, NM(3706), SITE(176526)), NM(515), Value(t267951), SITE(176527)); t267951; });
(void)({ const Value t267952 = l_107574; ({ const Value t267953[] = {c2_107571}; invoke(t267952, NM(3696), SITE(176528), t267953, uint32_t(1)); }); });
(void)({ const Value t267954 = c2_107571; ({ const Value t267955[] = {get(self, NM(615), SITE(176529))}; invoke(t267954, NM(3696), SITE(176530), t267955, uint32_t(1)); }); });
return l_107574;
}
// go4 168661
Value w20181(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_107740 = c.fn->held_()[0];   
(void)({ const Value t268593 = null; set(self, NM(351), t268593, SITE(177157)); t268593; });
(void)({ const Value t268594 = null; set(self, NM(522), t268594, SITE(177158)); t268594; });
(void)({ Value t268596; t268596 = ({ const Value t268597 = o_107740; const Value t268598 = get(t268597, NM(885), SITE(177159)); if (t268598.none()) goto L268595; call(t268598, t268597, nullptr, uint32_t(0)); }); L268595: t268596; });
return undefined;
}
// things 168831
Value w20209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V4_107802 = get(self, NM(549), SITE(177439));
if (!truthy(V4_107802)) {
return Value(array());
}
Value l_107803 = ({ const Value t268886 = ({ const Value t268884 = get(get(self, NM(463), SITE(177440)), NM(456), SITE(177441)); ({ const Value t268885[] = {Value(function(w20210, "", 1, {}, 2))}; invoke(t268884, NM(52), SITE(177442), t268885, uint32_t(1)); }); }); ({ const Value t268887[] = {Value(function(w20211, "", 1, {V4_107802}, 2))}; invoke(t268886, NM(16), SITE(177443), t268887, uint32_t(1)); }); });
if (truthy(({ Value t268889; t268889 = ({ const Value t268891 = ({ Value t268890 = G.PLACE5_5442; element(t268890, get(self, NM(435), SITE(177444))); }); if (t268891.none()) goto L268888; get(t268891, NM(1385), SITE(177445)); }); L268888: t268889; }))) {
(void)({ const Value t268892 = l_107803; ({ Arr* t268893 = array(1); spread(t268893, ({ const Value t268895 = ({ Value t268894 = G.PLACE5_5442; element(t268894, get(self, NM(435), SITE(177446))); }); ({ const Value t268896[] = {self}; invoke(t268895, NM(1385), SITE(177447), t268896, uint32_t(1)); }); })); const Value t268893r = invoke(t268892, NM(2), SITE(177448), t268893->a, uint32_t(t268893->n)); keep(t268893); t268893r; }); });
}
if (equal(get(self, NM(435), SITE(177449)), TX(2929))) {
{
const Value t268901 = listOf(({ const Value t268900 = ({ Value t268898; t268898 = ({ const Value t268899 = get(self, NM(194), SITE(177450)); if (t268899.none()) goto L268897; get(t268899, NM(3994), SITE(177451)); }); L268897: t268898; }); truthy(t268900) ? t268900 : listed({get(get(self, NM(463), SITE(177452)), NM(1572), SITE(177453)), Value(2.0)}); })); Value a2_107806 = element(t268901, 0.0); Value b_107807 = element(t268901, 1.0);
(void)({ const Value t268902 = l_107803; ({ const Value t268903[] = {made(SHAPE(2634), {TX(16925), Value(({ Value t268906 = ({ const Value t268904 = V4_107802; ({ const Value t268905[] = {a2_107806}; invoke(t268904, NM(108), SITE(177454), t268905, uint32_t(1)); }); }); (num(t268906) - (0.12 * num(get(V4_107802, NM(158), SITE(177455))))); })), Value(({ Value t268908 = get(V4_107802, NM(113), SITE(177456)); (num(t268908) - ({ Value t268907 = add(b_107807, Value(0.12)); (num(t268907) * num(get(V4_107802, NM(158), SITE(177457)))); })); })), Value((0.24 * num(get(V4_107802, NM(158), SITE(177458))))), Value((0.3 * num(get(V4_107802, NM(158), SITE(177459)))))}), made(SHAPE(2634), {TX(670), ({ const Value t268909 = V4_107802; ({ const Value t268910[] = {add(element(get(get(self, NM(463), SITE(177460)), NM(391), SITE(177461)), 1.0), Value(0.2))}; invoke(t268909, NM(108), SITE(177462), t268910, uint32_t(1)); }); }), ({ Value t268911 = get(V4_107802, NM(8), SITE(177463)); add(t268911, Value((0.3 * num(get(V4_107802, NM(158), SITE(177464)))))); }), Value((1.3 * num(get(V4_107802, NM(158), SITE(177465))))), Value((1.1 * num(get(V4_107802, NM(158), SITE(177466)))))}), made(SHAPE(2634), {TX(6647), ({ const Value t268912 = V4_107802; ({ const Value t268913[] = {element(get(get(self, NM(463), SITE(177467)), NM(391), SITE(177468)), 0.0)}; invoke(t268912, NM(108), SITE(177469), t268913, uint32_t(1)); }); }), ({ Value t268914 = get(V4_107802, NM(8), SITE(177470)); add(t268914, Value((0.1 * num(get(V4_107802, NM(158), SITE(177471)))))); }), Value((3.3 * num(get(V4_107802, NM(158), SITE(177472))))), Value((1.4 * num(get(V4_107802, NM(158), SITE(177473)))))})}; invoke(t268902, NM(2), SITE(177474), t268903, uint32_t(3)); }); });
(void)({ const Value t268915 = get(get(self, NM(463), SITE(177475)), NM(273), SITE(177476)); ({ const Value t268916[] = {Value(function(w20212, "", 2, {l_107803, V4_107802}, 2))}; invoke(t268915, NM(21), SITE(177477), t268916, uint32_t(1)); }); });
}
}
return ({ const Value t268917 = l_107803; ({ const Value t268918[] = {Value(function(w20213, "", 1, {V4_107802}, 2))}; invoke(t268917, NM(52), SITE(177478), t268918, uint32_t(1)); }); });
}
// function 168839
Value w20212(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107803 = c.fn->held_()[0]; const Value V4_107802 = c.fn->held_()[1];  Value m3_107808 = c[0]; Value n3_107809 = c[1]; 
return ({ const Value t268928 = l_107803; ({ const Value t268929[] = {made(SHAPE(2634), {add(TX(2156), n3_107809), ({ const Value t268930 = V4_107802; ({ const Value t268931[] = {Value((num(m3_107808) - 0.6))}; invoke(t268930, NM(108), SITE(177492), t268931, uint32_t(1)); }); }), Value(({ Value t268933 = get(V4_107802, NM(113), SITE(177493)); (num(t268933) - ({ double t268932 = (G.HIGH5_5208 - 0.25); (t268932 * num(get(V4_107802, NM(158), SITE(177494)))); })); })), Value((1.2 * num(get(V4_107802, NM(158), SITE(177495))))), Value((0.25 * num(get(V4_107802, NM(158), SITE(177496)))))})}; invoke(t268928, NM(2), SITE(177497), t268929, uint32_t(1)); }); });
}
// function 169514
Value w20341(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108197 = c[0]; 
(void)({ const Value t270112 = p2_108197; ({ const Value t270113[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t270112, NM(330), SITE(178658), t270113, uint32_t(3)); }); });
(void)({ const Value t270114 = p2_108197; ({ const Value t270115[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4182)}; invoke(t270114, NM(236), SITE(178659), t270115, uint32_t(2)); }); });
(void)({ const Value t270116 = p2_108197; ({ const Value t270117[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(233), Value(0.012)}; invoke(t270116, NM(190), SITE(178660), t270117, uint32_t(7)); }); });
(void)({ const Value t270118 = p2_108197; ({ const Value t270119[] = {TX(16991), TX(16992), G.INK15_5544, Value(0.008)}; invoke(t270118, NM(232), SITE(178661), t270119, uint32_t(4)); }); });
return undefined;
}
// engine 170081
Value w20432(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_108404 = c.fn->held_()[0];  Value on13_108405 = c[0]; 
(void)({ const Value t270623 = ({ const Value t270622 = get(self, NM(2191), SITE(179060)); truthy(t270622) ? t270622 : on13_108405; }); set(self, NM(2191), t270623, SITE(179061)); t270623; });
(void)({ Value t270625; t270625 = ({ const Value t270626 = get(self, NM(3587), SITE(179062)); const Value t270627 = get(t270626, NM(2024), SITE(179063)); if (t270627.none()) goto L270624; ({ const Value t270628[] = {(truthy(on13_108405) ? ({ const Value t270634 = ({ const Value t270633 = ({ Value t270630; t270630 = ({ const Value t270631 = q2_108404; const Value t270632 = get(t270631, NM(2331), SITE(179064)); if (t270632.none()) goto L270629; call(t270632, t270631, nullptr, uint32_t(0)); }); L270629: t270630; }); truthy(t270633) ? t270633 : get(get(self, NM(196), SITE(179065)), NM(2331), SITE(179066)); }); truthy(t270634) ? t270634 : null; }) : null)}; call(t270627, t270626, t270628, uint32_t(1)); }); }); L270624: t270625; });
return undefined;
}
// function 170654
Value w20516(const Call& c) { Globals& G = *now_; (void)c;   const double H6_108770 = num(c.fn->held_()[0]);  Value p2_108791 = c[0]; 
(void)({ const Value t271447 = p2_108791; ({ const Value t271448[] = {Value((H6_108770 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17161), G.INK17_5597, Value(0.0), Value(0.02)}; invoke(t271447, NM(152), SITE(179488), t271448, uint32_t(8)); }); });
(void)({ const Value t271449 = p2_108791; ({ const Value t271450[] = {listed({listed({Value((H6_108770 + 1.05)), Value(1.5)}), listed({Value((H6_108770 + 1.05)), Value(2.22)})}), TX(17162), Value(0.045)}; invoke(t271449, NM(198), SITE(179489), t271450, uint32_t(3)); }); });
(void)({ const Value t271451 = p2_108791; ({ const Value t271452[] = {glue({TX(1694), Value((H6_108770 + 0.46)), TX(17163), Value((H6_108770 + 0.47)), TX(17164), Value((H6_108770 + 0.68)), TX(17165), Value((H6_108770 + 0.89)), TX(17164), Value((H6_108770 + 0.9)), TX(17166)}), TX(17167), Value(0.0)}; invoke(t271451, NM(232), SITE(179490), t271452, uint32_t(3)); }); });
(void)({ const Value t271453 = p2_108791; ({ const Value t271454[] = {Value((H6_108770 + 0.68)), Value(1.89), Value(0.1), TX(17167), Value(0.0)}; invoke(t271453, NM(137), SITE(179491), t271454, uint32_t(5)); }); });
return undefined;
}
// function 171073
Value w20568(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_108934 = c[0]; 
return Value(({ Value t272018 = get(q2_108934, NM(49), SITE(179928)); equal(t272018, get(self, NM(126), SITE(179929))); }));
}
// key 171663
Value w20618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_109292 = ({ const Value t272953 = get(get(self, NM(3653), SITE(180824)), NM(2078), SITE(180825)); truthy(t272953) ? t272953 : Value(0.0); }); double turn5_109293 = (truthy(get(self, NM(4072), SITE(180826))) ? 1.0 : 0.0);
(void)({ const Value t272957 = (truthy(get(self, NM(541), SITE(180829))) ? Value(0.0) : ({ Value t272956 = ({ const Value t272954 = get(self, NM(3452), SITE(180827)); truthy(t272954) ? t272954 : Value(0.0); }); add(t272956, Value(((turn5_109293 - num(({ const Value t272955 = get(self, NM(3452), SITE(180828)); truthy(t272955) ? t272955 : Value(0.0); }))) * 0.3))); })); set(self, NM(3452), t272957, SITE(180830)); t272957; });
Value q2_109294 = get(self, NM(3452), SITE(180831)); double z_109295 = (0.012 * num(a2_109292));
(void)({ const Value t272958 = self; ({ const Value t272959[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t272958, NM(4083), SITE(180832), t272959, uint32_t(6)); }); });
(void)({ const Value t272960 = self; ({ const Value t272961[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t272960, NM(4083), SITE(180833), t272961, uint32_t(6)); }); });
for (Walk t272962(listed({Value(0.0), Value(0.004), Value(0.008)})); t272962.next();) { Value e_109296 = t272962.now();
(void)({ const Value t272963 = self; ({ const Value t272964[] = {Value(0.0), add(e_109296, Value(z_109295)), Value(function(w20619, "", 1, {e_109296, q2_109294}, 2))}; invoke(t272963, NM(1220), SITE(180834), t272964, uint32_t(3)); }); });
}
(void)({ const Value t272965 = self; ({ const Value t272966[] = {Value(0.0), Value((0.006 + z_109295)), Value(function(w20621, "", 1, {}, 2))}; invoke(t272965, NM(1220), SITE(180835), t272966, uint32_t(3)); }); });
(void)({ const Value t272967 = self; ({ const Value t272968[] = {Value(0.0), Value((0.007 + z_109295)), Value(function(w20622, "", 1, {q2_109294}, 2))}; invoke(t272967, NM(1220), SITE(180836), t272968, uint32_t(3)); }); });
return undefined;
}
// st3 171813
Value w20657(const Call& c) { Globals& G = *now_; (void)c;     Value t_109429 = c[0]; Value a2_109430 = c[1]; Value b_109431 = c[2]; 
return ({ const Value t273204[] = {Value(({ double t273205 = (num(t_109429) - num(a2_109430)); (t273205 / (num(b_109431) - num(a2_109430))); }))}; call(G.ease25_5682, undefined, t273204, uint32_t(1)); });
}
// slipsOf 171833
Value w20661(const Call& c) { Globals& G = *now_; (void)c;     Value moves_109436 = c[0]; 
Value l_109437 = ({ const Value t273206 = moves_109436; ({ const Value t273207[] = {Value(function(w20662, "", 1, {}, 2))}; invoke(t273206, NM(52), SITE(180943), t273207, uint32_t(1)); }); });
if (({ Value t273208 = lengthOf(l_109437, SITE(180944)); less(t273208, Value(G.MOST18_5693), 2); })) {
return l_109437;
}
Value o_109438 = ({ const Value t273210 = ({ Arr* t273209 = array(1); spread(t273209, l_109437); Value{t273209}; }); ({ const Value t273211[] = {Value(function(w20663, "", 2, {}, 2))}; invoke(t273210, NM(67), SITE(180945), t273211, uint32_t(1)); }); }); Value keep4_109439 = ({ const Value t273212[] = {({ const Value t273215 = ({ const Value t273213 = o_109438; ({ const Value t273214[] = {Value(function(w20664, "", 1, {}, 2))}; invoke(t273213, NM(52), SITE(180946), t273214, uint32_t(1)); }); }); ({ const Value t273216[] = {Value(0.0), Value((G.MOST18_5693 - 1.0))}; invoke(t273215, NM(226), SITE(180947), t273216, uint32_t(2)); }); })}; construct(global(NM(472), SITE(180948)), t273212, uint32_t(1)); }); Value rest5_109440 = ({ const Value t273219 = ({ const Value t273217 = l_109437; ({ const Value t273218[] = {Value(function(w20665, "", 1, {keep4_109439}, 2))}; invoke(t273217, NM(52), SITE(180949), t273218, uint32_t(1)); }); }); ({ const Value t273220[] = {Value(function(w20666, "", 2, {}, 2)), Value(0.0)}; invoke(t273219, NM(459), SITE(180950), t273220, uint32_t(2)); }); });
return ({ Arr* t273221 = array(2); spread(t273221, ({ const Value t273222 = l_109437; ({ const Value t273223[] = {Value(function(w20667, "", 1, {keep4_109439}, 2))}; invoke(t273222, NM(52), SITE(180951), t273223, uint32_t(1)); }); })); spread(t273221, (truthy(rest5_109440) ? listed({listed({TX(2820), rest5_109440})}) : Value(array()))); Value{t273221}; });
}
// function 172234
Value w20719(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_109611 = num(c.fn->held_()[0]); const double W9_109610 = num(c.fn->held_()[1]); const double r_109612 = num(c.fn->held_()[2]); const Value q2_109602 = c.fn->held_()[3]; const Value tip2_109609 = c.fn->held_()[4]; const Value arm3_109603 = c.fn->held_()[5];  Value p5_109618 = c[0]; 
(void)({ const Value t273740 = p5_109618; ({ const Value t273741[] = {Value(0.0), Value(H6_109611), Value(W9_109610), Value(r_109612), TX(17422), G.INK19_5679, Value(0.002)}; invoke(t273740, NM(231), SITE(181357), t273741, uint32_t(7)); }); });
double n3_109619 = Jmin(20.0, std::ceil((num(get(q2_109602, NM(1434), SITE(181358))) / 250.0)));
if (less(tip2_109609, Value(0.5), 0)) {
{
(void)({ const Value t273742 = get(p5_109618, NM(7), SITE(181359)); invoke(t273742, NM(31), SITE(181360), nullptr, uint32_t(0)); });
(void)({ const Value t273743 = get(p5_109618, NM(7), SITE(181361)); invoke(t273743, NM(174), SITE(181362), nullptr, uint32_t(0)); });
(void)({ const Value t273744 = get(p5_109618, NM(7), SITE(181363)); ({ const Value t273745[] = {Value((-0.2)), Value((H6_109611 - 0.004)), Value(0.4), Value(0.4)}; invoke(t273744, NM(229), SITE(181364), t273745, uint32_t(4)); }); });
(void)({ const Value t273746 = get(p5_109618, NM(7), SITE(181365)); ({ const Value t273747[] = {Value(0.0), Value(H6_109611), Value((W9_109610 - 0.003)), Value((r_109612 - 0.002)), Value(0.0), Value(0.0), G.TAU84_5678}; invoke(t273746, NM(175), SITE(181366), t273747, uint32_t(7)); }); });
(void)({ const Value t273748 = get(p5_109618, NM(7), SITE(181367)); invoke(t273748, NM(305), SITE(181368), nullptr, uint32_t(0)); });
{ Box* i_109621 = box(Value(0.0));
for (bool t273749 = false;; t273749 = true) { if (t273749) { i_109621 = box(i_109621->v); (i_109621->v = Value((num(i_109621->v) + 1.0)));
 } if (!less(i_109621->v, Value(n3_109619), 0)) break;
(void)({ const Value t273750 = p5_109618; ({ const Value t273751[] = {Value(((num(({ const Value t273752[] = {Value(11.0), i_109621->v}; call(G.hash_228, undefined, t273752, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t273754 = ((H6_109611 + 0.016) + (0.03 * num(({ const Value t273753[] = {Value(12.0), i_109621->v}; call(G.hash_228, undefined, t273753, uint32_t(2)); })))); (t273754 + (0.0016 * num(i_109621->v))); })), Value(function(w20720, "", 1, {Value(reinterpret_cast<uint64_t>(i_109621), 0), self}, 2)), Value(((num(({ const Value t273755[] = {Value(13.0), i_109621->v}; call(G.hash_228, undefined, t273755, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t273750, NM(447), SITE(181369), t273751, uint32_t(4)); }); });
} }
if (truthy(arm3_109603)) {
(void)({ const Value t273756 = self; ({ const Value t273757[] = {p5_109618, arm3_109603, Value((-G.TIN5_5688))}; invoke(t273756, NM(1470), SITE(181370), t273757, uint32_t(3)); }); });
}
(void)({ const Value t273758 = get(p5_109618, NM(7), SITE(181371)); invoke(t273758, NM(38), SITE(181372), nullptr, uint32_t(0)); });
}
}
Value g_109620 = ({ const Value t273759 = p5_109618; ({ const Value t273760[] = {Value((-W9_109610)), Value(0.0), Value(W9_109610), Value(0.0), listed({Value(0.0), TX(17423)}), listed({Value(0.28), TX(17424)}), listed({Value(0.5), TX(17425)}), listed({Value(1.0), TX(17426)})}; invoke(t273759, NM(251), SITE(181373), t273760, uint32_t(8)); }); });
(void)({ const Value t273761 = get(p5_109618, NM(7), SITE(181374)); invoke(t273761, NM(174), SITE(181375), nullptr, uint32_t(0)); });
(void)({ const Value t273762 = get(p5_109618, NM(7), SITE(181376)); ({ const Value t273763[] = {Value((-W9_109610)), Value(H6_109611)}; invoke(t273762, NM(181), SITE(181377), t273763, uint32_t(2)); }); });
(void)({ const Value t273764 = get(p5_109618, NM(7), SITE(181378)); ({ const Value t273765[] = {Value(0.0), Value(H6_109611), Value(W9_109610), Value(r_109612), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t273764, NM(175), SITE(181379), t273765, uint32_t(8)); }); });
(void)({ const Value t273766 = get(p5_109618, NM(7), SITE(181380)); ({ const Value t273767[] = {Value(W9_109610), Value(0.008)}; invoke(t273766, NM(180), SITE(181381), t273767, uint32_t(2)); }); });
(void)({ const Value t273768 = get(p5_109618, NM(7), SITE(181382)); ({ const Value t273769[] = {Value(0.0), Value(0.008), Value(W9_109610), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t273768, NM(175), SITE(181383), t273769, uint32_t(8)); }); });
(void)({ const Value t273770 = get(p5_109618, NM(7), SITE(181384)); invoke(t273770, NM(179), SITE(181385), nullptr, uint32_t(0)); });
(void)({ const Value t273771 = g_109620; set(get(p5_109618, NM(7), SITE(181386)), NM(25), t273771, SITE(181387)); t273771; });
(void)({ const Value t273772 = get(p5_109618, NM(7), SITE(181388)); invoke(t273772, NM(176), SITE(181389), nullptr, uint32_t(0)); });
(void)({ const Value t273773 = p5_109618; ({ const Value t273774[] = {Value(1.0), Value(0.002)}; invoke(t273773, NM(254), SITE(181390), t273774, uint32_t(2)); }); });
for (Walk t273775(listed({Value(0.016), Value((H6_109611 - 0.02))})); t273775.next();) { Value y_109623 = t273775.now();
(void)({ const Value t273776 = p5_109618; ({ const Value t273777[] = {listed({listed({Value(((-W9_109610) + 0.002)), y_109623}), listed({Value(((-W9_109610) * 0.5)), Value((num(y_109623) - 0.008))}), listed({Value(0.0), Value((num(y_109623) - 0.011))}), listed({Value((W9_109610 * 0.5)), Value((num(y_109623) - 0.008))}), listed({Value((W9_109610 - 0.002)), y_109623})}), TX(3895), Value(0.0032)}; invoke(t273776, NM(198), SITE(181391), t273777, uint32_t(3)); }); });
}
(void)({ const Value t273778 = p5_109618; ({ const Value t273779[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(4041), G.INK19_5679, Value(0.0013)}; invoke(t273778, NM(236), SITE(181392), t273779, uint32_t(4)); }); });
(void)({ const Value t273780[] = {p5_109618, TX(4129), Value((-0.05)), Value(0.048), Value(0.0162), TX(17339), Value(0.0024)}; call(G.hand3_5674, undefined, t273780, uint32_t(7)); });
(void)({ const Value t273781 = get(p5_109618, NM(7), SITE(181393)); invoke(t273781, NM(174), SITE(181394), nullptr, uint32_t(0)); });
(void)({ const Value t273782 = get(p5_109618, NM(7), SITE(181395)); ({ const Value t273783[] = {Value(0.0), Value(H6_109611), Value(W9_109610), Value(r_109612), Value(0.0), Value(M_PI), G.TAU84_5678, Value(false)}; invoke(t273782, NM(175), SITE(181396), t273783, uint32_t(8)); }); });
(void)({ const Value t273784 = TX(17427); set(get(p5_109618, NM(7), SITE(181397)), NM(173), t273784, SITE(181398)); t273784; });
(void)({ const double t273785 = 0.003; set(get(p5_109618, NM(7), SITE(181399)), NM(177), Value(t273785), SITE(181400)); t273785; });
(void)({ const Value t273786 = get(p5_109618, NM(7), SITE(181401)); invoke(t273786, NM(178), SITE(181402), nullptr, uint32_t(0)); });
if (less(tip2_109609, Value(0.5), 3)) {
{
(void)({ const Value t273787 = p5_109618; ({ const Value t273788[] = {Value(0.0), Value(H6_109611), Value(W9_109610), Value(r_109612), TX(17428), G.INK19_5679, Value(0.002)}; invoke(t273787, NM(231), SITE(181403), t273788, uint32_t(7)); }); });
(void)({ const Value t273789 = p5_109618; ({ const Value t273790[] = {Value(0.0), Value(H6_109611), Value((W9_109610 * 0.99)), Value(0.0), Value(0.0), G.INK19_5679, Value(0.001)}; invoke(t273789, NM(190), SITE(181404), t273790, uint32_t(7)); }); });
}
}
return undefined;
}
// make6 172441
Value f20738(double w_109686, double h4_109687) { 
Value c2_109695 = ({ const Value t274006 = global(NM(5), SITE(181534)); ({ const Value t274007[] = {TX(18)}; invoke(t274006, NM(39), SITE(181535), t274007, uint32_t(1)); }); });
(void)({ const double t274008 = w_109686; set(c2_109695, NM(27), Value(t274008), SITE(181536)); t274008; });
(void)({ const double t274009 = h4_109687; set(c2_109695, NM(40), Value(t274009), SITE(181537)); t274009; });
return c2_109695;
}
// function 172677
Value w20767(const Call& c) { (void)c;   const Value q2_109848 = c.fn->held_()[0];  Value x_109849 = c[0]; Value k_109850 = c[1]; 
return f547(x_109849, Value(0.0), Value(0.0), k_109850, q2_109848);
}
// back 172992
Value w20809(const Call& c) { (void)c;     Value p_110069 = c[0]; 
(void)({ const Value t274811 = p_110069; ({ const Value t274812[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4204)}; invoke(t274811, NM(152), SITE(181934), t274812, uint32_t(5)); }); });
return undefined;
}
// heardcard 173065
Value w20820(const Call& c) { (void)c;     Value q2_110091 = c[0]; 
return made(SHAPE(2790), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3360), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(736), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(736), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4634), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w20821, "back", 1, {}, 2)), Value(function(w20823, "live", 2, {}, 2))});
}
// live 173082
Value w20823(const Call& c) { Globals& G = *now_; (void)c;     Value p_110101 = c[0]; Value t_110102 = c[1]; 
double f3_110103 = ({ double t274903 = (0.05 * num(({ const Value t274902[] = {Value((num(t_110102) * 2.3))}; call(G.sin9_5731, undefined, t274902, uint32_t(1)); }))); (t274903 * (less(t_110102, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t274904 = p_110101; ({ const Value t274905[] = {Value(2.13), Value(0.96), Value(function(w20824, "", 1, {Value(f3_110103)}, 2)), Value((-0.02))}; invoke(t274904, NM(447), SITE(181975), t274905, uint32_t(4)); }); });
(void)({ const Value t274906[] = {p_110101, t_110102, TX(2925), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t274907 = object(3); t274907->put(NM(139), Value((-1.0))); t274907->put(NM(138), (less(t_110102, Value(4.0), 0) ? TX(65) : TX(511))); copyInto(t274907, (less(t_110102, Value(4.0), 1) ? made(SHAPE(921), {made(SHAPE(2638), {listed({({ const Value t274908[] = {Value(0.1), Value(0.5), ({ const Value t274909[] = {t_110102, Value(4.0), Value(4.5)}; call(G.st3_5683, undefined, t274909, uint32_t(3)); })}; call(G.mix38_5728, undefined, t274908, uint32_t(3)); }), ({ const Value t274910[] = {Value((-0.4)), Value((-0.22)), ({ const Value t274911[] = {t_110102, Value(4.0), Value(4.5)}; call(G.st3_5683, undefined, t274911, uint32_t(3)); })}; call(G.mix38_5728, undefined, t274910, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t274907}; })}; call(G.walk4_5737, undefined, t274906, uint32_t(5)); });
return undefined;
}
// function 173394
Value w20880(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110243 = c[0]; 
(void)({ const Value t275241 = p3_110243; ({ const Value t275242[] = {TX(17587), TX(5205)}; invoke(t275241, NM(232), SITE(182127), t275242, uint32_t(2)); }); });
(void)({ const Value t275243 = p3_110243; ({ const Value t275244[] = {Value(0.0), Value(0.0), Value(0.2), TX(4087)}; invoke(t275243, NM(137), SITE(182128), t275244, uint32_t(4)); }); });
(void)({ const Value t275245 = p3_110243; ({ const Value t275246[] = {Value(0.0), Value(0.0), Value(0.05), TX(1687)}; invoke(t275245, NM(137), SITE(182129), t275246, uint32_t(4)); }); });
{ double i_110244 = 0.0;
for (; (i_110244 < 5.0); (i_110244 = (i_110244 + 1.0))) {
(void)({ const Value t275248 = p3_110243; ({ const Value t275249[] = {Value(0.0), Value(0.0), Value(function(w20881, "", 1, {}, 2)), Value((({ double t275250 = i_110244; (t275250 * num(G.TAU86_5725)); }) / 5.0))}; invoke(t275248, NM(447), SITE(182130), t275249, uint32_t(4)); }); });
} }
(void)({ const Value t275251 = p3_110243; ({ const Value t275252[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17588), Value(0.022)}; invoke(t275251, NM(198), SITE(182131), t275252, uint32_t(3)); }); });
(void)({ const Value t275253 = p3_110243; ({ const Value t275254[] = {Value(0.175), Value(0.365), Value(0.018), TX(17588), G.INK21_5726, Value(0.006)}; invoke(t275253, NM(137), SITE(182132), t275254, uint32_t(6)); }); });
return undefined;
}
// cousin 173722
Value w20937(const Call& c) { (void)c;     Value q2_110384 = c[0]; 
return made(SHAPE(2792), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4444), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4561), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4561), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4449), Value((-5.0)), Value(0.5)})}), Value(function(w20938, "back", 3, {}, 2)), Value(function(w20941, "live", 2, {}, 2))});
}
// hand5 174751
Value w21075(const Call& c) { (void)c;     Value p_110855 = c[0]; Value s2_110856 = c[1]; Value a2_110857 = c[2]; Value b_110858 = c[3]; Value size2_110859 = c[4]; Value t276815 = c[5]; if (t276815.undef()) t276815 = TX(17836); Value c2_110860 = t276815; Value t276816 = c[6]; if (t276816.undef()) t276816 = Value(0.0); Value rot_110861 = t276816; 
return ({ const Value t276817 = p_110855; ({ const Value t276818[] = {a2_110857, b_110858, Value(function(w21076, "", 1, {size2_110859, c2_110860, s2_110856}, 2)), rot_110861}; invoke(t276817, NM(447), SITE(182875), t276818, uint32_t(4)); }); });
}
// tape 174843
Value w21094(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t276960[] = {Value(1.7), Value(0.1), Value(function(w21095, "", 4, {}, 2)), made(SHAPE(2835), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4449), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(17862), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT3_5824, undefined, t276960, uint32_t(4)); });
}
// function 175760
Value w21253(const Call& c) { Globals& G = *now_; (void)c;     Value p_111306 = c[0]; Value w_111307 = c[1]; Value h4_111308 = c[2]; 
(void)({ const Value t278167[] = {p_111306, w_111307, h4_111308, made(SHAPE(2887), {Value(0.5), Value(0.17), listed({TX(18068), TX(18069)}), listed({TX(18070), TX(18071)}), TX(18072), TX(18073), TX(18074)})}; call(G.FAR13_5832, undefined, t278167, uint32_t(4)); });
{ double i_111309 = 0.0;
for (; (i_111309 < 5.0); (i_111309 = (i_111309 + 1.0))) {
(void)({ const Value t278169 = p_111306; ({ const Value t278170[] = {Value((0.1 + (0.17 * i_111309))), Value(((num(h4_111308) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(18075), Value(0.0)}; invoke(t278169, NM(152), SITE(183462), t278170, uint32_t(6)); }); });
} }
return undefined;
}
// constructor 176495
Value w21409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_111799 = c[0]; Value name_111800 = c[1]; Value t279353 = c[2]; if (t279353.undef()) t279353 = Value(0.62); Value high4_111801 = t279353; 
(void)({ const Value t279354[] = {app_111799, name_111800, Value(array())}; superCall(self, c.fn, t279354, uint32_t(3), fresh); });
(void)({ const Value t279355 = high4_111801; set(self, NM(444), t279355, SITE(184014)); t279355; });
(void)({ const Value t279356 = made(SHAPE(2915), {Value(0.0), Value(array())}); set(self, NM(663), t279356, SITE(184015)); t279356; });
(void)({ const double t279357 = 0.0; set(self, NM(147), Value(t279357), SITE(184016)); t279357; });
return self;
}
// function 176949
Value w21477(const Call& c) { (void)c;     Value r_111951 = c[0]; 
return (truthy(get(r_111951, NM(1241), SITE(184694))) ? ({ const Value t280007 = r_111951; invoke(t280007, NM(1242), SITE(184693), nullptr, uint32_t(0)); }) : null);
}
// goto 177056
Value w21498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_111973 = restArgs(c, 0); 
(void)({ const Value t280114 = self; invoke(t280114, NM(2158), SITE(184806), nullptr, uint32_t(0)); });
(void)({ const Value t280115 = self; invoke(t280115, NM(928), SITE(184807), nullptr, uint32_t(0)); });
(void)({ const Value t280116 = at15_111973; set(self, NM(53), t280116, SITE(184808)); t280116; });
(void)({ const Value t280117 = null; set(self, NM(316), t280117, SITE(184809)); t280117; });
(void)({ const Value t280118 = self; invoke(t280118, NM(322), SITE(184810), nullptr, uint32_t(0)); });
return undefined;
}
// pics 177333
Value w21525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t280515 = ({ const Value t280513 = get(self, NM(339), SITE(185289)); ({ const Value t280514[] = {TX(18341)}; invoke(t280513, NM(2420), SITE(185290), t280514, uint32_t(1)); }); }); ({ const Value t280516[] = {Value(function(w21526, "", 1, {}, 2))}; invoke(t280515, NM(21), SITE(185291), t280516, uint32_t(1)); }); });
return undefined;
}
// function 177348
Value w21536(const Call& c) { (void)c;   const Value e_112039 = c.fn->held_()[0];  Value t_112055 = c[0]; 
return ({ const Value t280591 = get(e_112039, NM(1994), SITE(185382)); ({ const Value t280592[] = {t_112055}; invoke(t280591, NM(292), SITE(185383), t280592, uint32_t(1)); }); });
}
// look7 177408
Value f21559(Value c2_112113) { Globals& G = *now_; 
return made(SHAPE(1081), {get(c2_112113, NM(135), SITE(185510)), ({ const Value t280736[] = {c2_112113}; call(G.coatOf_5007, undefined, t280736, uint32_t(1)); })});
}
// info 177409
Value w21562(const Call& c) { (void)c;   const Value all6_112112 = c.fn->held_()[0];  Value i_112116 = c[0]; 
return ({ const Value t280739 = all6_112112; ({ const Value t280740[] = {Value(function(w21563, "", 1, {i_112116}, 2))}; invoke(t280739, NM(370), SITE(185515), t280740, uint32_t(1)); }); });
}
// function 177436
Value w21578(const Call& c) { (void)c;     Value g_112153 = c[0]; 
return get(g_112153, NM(2008), SITE(185716));
}
// function 177698
Value w21687(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112376 = c[0]; 
return ({ Value t281645 = G.cars5_5875; element(t281645, get(c2_112376, NM(135), SITE(186400))); });
}
// function 178584
Value w21757(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_112492 = G.owed_5964;
(void)(G.owed_5964 = null);
if (!truthy(q2_112492)) {
return undefined;
}
(void)({ const Value t282201 = q2_112492; invoke(t282201, NM(4102), SITE(186922), nullptr, uint32_t(0)); });
(void)(G.given2_5965 = q2_112492);
(void)(G.givenAt_5966 = ({ const Value t282202 = global(NM(1058), SITE(186923)); invoke(t282202, NM(966), SITE(186924), nullptr, uint32_t(0)); }));
return undefined;
}
// stands4 178767
Value w21777(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5897, NM(1047), SITE(187100)), TX(2832)) && !G.shut2_5912) && (std::fabs(num(({ const Value t282348 = get(get(G.host3_5878, NM(966), SITE(187101)), NM(1883), SITE(187102)); truthy(t282348) ? t282348 : Value(0.0); }))) < 1.0)));
}
// function 179300
Value w21874(const Call& c) { (void)c;      
return f6355();
}
// doing 179473
Value w21926(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112655 = c[0]; 
return ({ const Value t283069 = ({ const Value t283067 = G.ACTIONS_4863; ({ const Value t283068[] = {Value(function(w21927, "", 1, {c2_112655}, 2))}; invoke(t283067, NM(52), SITE(187842), t283068, uint32_t(1)); }); }); ({ const Value t283070[] = {Value(function(w21928, "", 1, {}, 2))}; invoke(t283069, NM(16), SITE(187843), t283070, uint32_t(1)); }); });
}
// rules 179529
Value w21954(const Call& c) { Globals& G = *now_; (void)c;      
return f6338(get(G.S36_5897, NM(438), SITE(187957)), Value(true));
}
// find 180168
Value w22070(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283805 = G.pad2_6168; invoke(t283805, NM(370), SITE(188446), nullptr, uint32_t(0)); });
}
// function 180194
Value w22085(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_6030, undefined, nullptr, uint32_t(0));
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f107, "mould.js:18 go4"},
{(const void*)w318, "road.js:66 trend"},
{(const void*)f433, "road.js:194 sky2"}, {(const void*)w433, "road.js:194 sky2"},
{(const void*)w464, "road.js:256 fuelStop"},
{(const void*)w599, "figure.js:208 cig"},
{(const void*)f689, "fauna.js:180 lower2"},
{(const void*)f729, "wildkin.js:13 kit"},
{(const void*)w736, "wildkin.js:21 eye"},
{(const void*)w760, "wildkin.js:132 g"},
{(const void*)w892, "restplace.js:26 function"},
{(const void*)g951, "stationlocal.js:57 function"}, {(const void*)w951, "stationlocal.js:57 function"},
{(const void*)g959, "stationlocal.js:61 function"}, {(const void*)w959, "stationlocal.js:61 function"},
{(const void*)w1017, "stationlocal.js:95 function"},
{(const void*)g1076, "stationlocal.js:128 function"}, {(const void*)w1076, "stationlocal.js:128 function"},
{(const void*)w1159, "stationwild.js:19 function"},
{(const void*)w1160, "stationwild.js:19 function"},
{(const void*)w1172, "stationwild.js:24 function"},
{(const void*)g1254, "stationwild.js:59 function"}, {(const void*)w1254, "stationwild.js:59 function"},
{(const void*)w1327, "stationrest.js:59 function"},
{(const void*)g1335, "stationrest.js:63 function"}, {(const void*)w1335, "stationrest.js:63 function"},
{(const void*)g1345, "stationrest.js:66 function"}, {(const void*)w1345, "stationrest.js:66 function"},
{(const void*)w1356, "stationrest.js:71 function"},
{(const void*)w1363, "stationrest.js:74 function"},
{(const void*)w1492, "stationmoon.js:33 function"},
{(const void*)w1505, "stationmoon.js:35 function"},
{(const void*)f1540, "roadsky.js:54 X"},
{(const void*)f1830, "shopwrecks.js:34 starSide"}, {(const void*)w1830, "shopwrecks.js:34 starSide"},
{(const void*)f1913, "roadpaint.js:45 dirt"},
{(const void*)f1954, "roadpaint.js:74 mid5"}, {(const void*)w1954, "roadpaint.js:74 mid5"},
{(const void*)w1964, "roadpaint.js:78 function"},
{(const void*)f2019, "light.js:166 finely"},
{(const void*)w2063, "roadview.js:367 function"},
{(const void*)w2123, "roadview.js:447 function"},
{(const void*)w2124, "roadview.js:450 function"},
{(const void*)f2199, "roadview.js:590 folk3"}, {(const void*)w2199, "roadview.js:590 folk3"},
{(const void*)f2312, "roadview.js:824 top3"},
{(const void*)f2393, "roadview.js:326 own10"},
{(const void*)f2450, "roadview.js:878 free4"},
{(const void*)f2513, "nevadaview.js:102 relief"},
{(const void*)f2622, "nevadaland.js:156 stripFronts"},
{(const void*)w2638, "nevadaland.js:174 function"},
{(const void*)w2639, "nevadaland.js:176 function"},
{(const void*)f2685, "nevadacity.js:159 rail"},
{(const void*)w2842, "asiaview.js:143 function"},
{(const void*)f2904, "asiaplaces.js:71 r"},
{(const void*)f3173, "mooncity.js:63 person3"},
{(const void*)w3208, "mooncity.js:108 function"},
{(const void*)w3219, "mooncity.js:113 function"},
{(const void*)f3270, "mooncity.js:177 t"},
{(const void*)f3433, "dreamview.js:33 r"},
{(const void*)f3441, "dreamview.js:47 tar3"}, {(const void*)w3441, "dreamview.js:47 tar3"},
{(const void*)f3456, "dreamview.js:97 dishOn"},
{(const void*)w3463, "dreamview.js:131 function"},
{(const void*)f3465, "dreamview.js:169 fronts13"}, {(const void*)w3465, "dreamview.js:169 fronts13"},
{(const void*)f3503, "japankit.js:169 woods3"},
{(const void*)f3709, "japansights.js:87 warehouses"}, {(const void*)w3709, "japansights.js:87 warehouses"},
{(const void*)f3729, "japanroad.js:14 farwall"},
{(const void*)w3774, "coarse.js:51 function"},
{(const void*)w3832, "gorge.js:74 function"},
{(const void*)w3904, "earth.js:67 function"},
{(const void*)f4025, "borewall.js:6 F6"},
{(const void*)f4042, "borewall.js:30 glow4"},
{(const void*)w4197, "form3.js:26 function"},
{(const void*)f4205, "form3.js:50 depth"},
{(const void*)w4332, "form3.js:196 function"},
{(const void*)f4374, "houses.js:47 ring7"},
{(const void*)w4411, "storypeople.js:35 function"},
{(const void*)f4438, "meet.js:16 arena"}, {(const void*)w4438, "meet.js:16 arena"},
{(const void*)w4442, "meet.js:41 function"},
{(const void*)w4501, "meet.js:129 function"},
{(const void*)w4778, "solid.js:114 function"},
{(const void*)f4887, "traffic.js:623 monowheel"},
{(const void*)w4997, "crash.js:129 P15"},
{(const void*)w5041, "ground.js:26 slowed"},
{(const void*)w5207, "builder.js:136 stepOf"},
{(const void*)w5420, "career.js:837 function"},
{(const void*)w5429, "career.js:854 function"},
{(const void*)w5560, "shoprudy.js:40 function"},
{(const void*)f5642, "shopollie.js:49 still8"}, {(const void*)w5642, "shopollie.js:49 still8"},
{(const void*)w5669, "shopollie.js:70 function"},
{(const void*)w5751, "shopdrive.js:48 function"},
{(const void*)w5793, "shophome.js:63 function"},
{(const void*)w5871, "shopshed.js:141 shedBlown"},
{(const void*)w5966, "shopshed.js:263 function"},
{(const void*)w6042, "shopacts.js:18 function"},
{(const void*)w6171, "shopdeal.js:27 function"},
{(const void*)w6213, "shopbig.js:17 fx"},
{(const void*)w6280, "storyart.js:152 function"},
{(const void*)w6393, "shim.js:2 getElementById"},
{(const void*)w6534, "draw.js:261 function"},
{(const void*)w6609, "dials2.js:159 function"},
{(const void*)w6674, "dials2.js:329 function"},
{(const void*)w6682, "dials2.js:345 back"},
{(const void*)w6698, "dials2.js:380 max"},
{(const void*)w6908, "dials.js:357 back"},
{(const void*)w6922, "dials.js:381 cell"},
{(const void*)w6966, "dials.js:427 X"},
{(const void*)w7000, "dials.js:464 live"},
{(const void*)w7065, "clocks.js:36 tx"},
{(const void*)w7084, "clocks.js:111 on"},
{(const void*)w7206, "report.js:37 function"},
{(const void*)w7337, "peoples.js:51 fitOf"},
{(const void*)w7348, "built.js:32 clear"},
{(const void*)w7364, "trains.js:8 n"},
{(const void*)w7421, "form.js:42 clip"},
{(const void*)w7530, "germanchurches.js:20 draw"},
{(const void*)w7537, "germanchurches.js:36 draw"},
{(const void*)f7565, "germanydom.js:40 h4"},
{(const void*)w7611, "pumproofs.js:14 ownColour"},
{(const void*)w7714, "alpsview.js:7 function"},
{(const void*)w7715, "alpsview.js:7 lamp"},
{(const void*)w7970, "germanyland.js:102 lookOf2"},
{(const void*)w8046, "germanylittles.js:45 whitegate"},
{(const void*)w8186, "roadhorn.js:15 constructor"},
{(const void*)w8242, "roadfast.js:50 function"},
{(const void*)w8254, "roadfast.js:69 end"},
{(const void*)w8344, "roadroom.js:38 test"},
{(const void*)w8440, "traffic.js:30 function"},
{(const void*)w8498, "figure.js:10 stand"},
{(const void*)w8698, "roadside.js:37 want"},
{(const void*)w8716, "roadside.js:75 leads"},
{(const void*)w8717, "roadside.js:77 open"},
{(const void*)w8827, "stationkinds.js:99 function"},
{(const void*)w8841, "stationkinds.js:152 reedy"},
{(const void*)w8842, "stationkinds.js:153 wordSize"},
{(const void*)w8901, "roadstop.js:179 put"},
{(const void*)g8922, "stationlocal.js:6 function"}, {(const void*)w8922, "stationlocal.js:6 function"},
{(const void*)w8969, "stationrest.js:31 function"},
{(const void*)g9008, "stationplays.js:90 function"}, {(const void*)w9008, "stationplays.js:90 function"},
{(const void*)w9101, "stationlife.js:50 look"},
{(const void*)w9141, "stationlife.js:106 side"},
{(const void*)w9202, "stationlife.js:178 function"},
{(const void*)w9218, "stationlife.js:200 lane"},
{(const void*)w9279, "stationlife.js:262 chair"},
{(const void*)w9303, "stationlife.js:263 flowers"},
{(const void*)w9361, "roadherd.js:17 function"},
{(const void*)w9406, "paint.js:69 function"},
{(const void*)w9416, "paint.js:79 function"},
{(const void*)w9466, "carart.js:1294 knobs"},
{(const void*)w9507, "carart.js:1339 rgb4"},
{(const void*)w9679, "roadage.js:137 function"},
{(const void*)w9885, "wild.js:80 draw"},
{(const void*)w10020, "shopthings.js:37 car"},
{(const void*)w10075, "shopthings.js:120 hubclock"},
{(const void*)w10109, "shopwrecks.js:8 function"},
{(const void*)w10218, "light.js:143 lerp3"},
{(const void*)w10323, "alpssights.js:4 river3"},
{(const void*)w10338, "alpssights.js:29 villa"},
{(const void*)w10381, "alpssights.js:97 bighotel"},
{(const void*)w10423, "alpsvillage.js:53 function"},
{(const void*)w10546, "alpslittles.js:40 applecrates"},
{(const void*)w10561, "alpslittles.js:62 summitcross"},
{(const void*)w10572, "alpslittles.js:81 snowbar"},
{(const void*)w10594, "alps.js:65 function"},
{(const void*)w10648, "nevadaview.js:42 yucca"},
{(const void*)w10675, "nevadaview.js:201 planes"},
{(const void*)w10684, "nevadaview.js:217 function"},
{(const void*)w10703, "nevadaview.js:249 straight"},
{(const void*)w10817, "nevadaland.js:103 floors"},
{(const void*)w10900, "nevadasights.js:7 people3"},
{(const void*)w11003, "nevadasights.js:128 function"},
{(const void*)w11052, "nevadalittles.js:14 tint"},
{(const void*)w11078, "nevadalittles.js:48 bouldering"},
{(const void*)w11101, "nevadalittles.js:80 function"},
{(const void*)w11134, "nevadalittles.js:120 flyfisher"},
{(const void*)w11257, "nevadacity.js:146 LIGHTS"},
{(const void*)w11407, "africalittles.js:54 hipponight"},
{(const void*)w11411, "africalittles.js:56 sheepflock"},
{(const void*)w11416, "africalittles.js:62 pupils"},
{(const void*)w11493, "africaview.js:36 nest"},
{(const void*)w11517, "africaview.js:58 function"},
{(const void*)w11561, "stalls.js:9 function"},
{(const void*)w11584, "stalls.js:24 streetAll"},
{(const void*)w11656, "africamarket.js:82 function"},
{(const void*)w11678, "asiaview.js:30 function"},
{(const void*)w11686, "asiaview.js:40 frond"},
{(const void*)w11816, "asiaview.js:357 waterlights"},
{(const void*)w11845, "asiaview.js:436 S7"},
{(const void*)w11915, "asiaplaces.js:201 palmmill"},
{(const void*)w11981, "africaplaces.js:82 wins"},
{(const void*)f11997, "africaplaces.js:134 side7"},
{(const void*)w12148, "africa.js:169 dry"},
{(const void*)f12151, "africa.js:193 to"},
{(const void*)w12221, "asiabazaar.js:80 regions7"},
{(const void*)w12226, "asia.js:5 night5"},
{(const void*)w12273, "asia.js:151 function"},
{(const void*)w12284, "floridaview.js:13 function"},
{(const void*)w12442, "floridaview.js:279 function"},
{(const void*)w12506, "floridaplaces.js:145 function"},
{(const void*)w12515, "floridaplaces.js:158 buildsite"},
{(const void*)w12550, "floridaplaces.js:194 function"},
{(const void*)w12657, "floridacity.js:8 inTown"},
{(const void*)w12672, "floridacity.js:26 fair2"},
{(const void*)w12676, "floridacity.js:43 function"},
{(const void*)w12711, "florida.js:50 species"},
{(const void*)w12725, "florida.js:76 function"},
{(const void*)w12727, "florida.js:76 function"},
{(const void*)w12987, "mooncity.js:127 paint"},
{(const void*)w13020, "moonsky.js:8 space"},
{(const void*)w13025, "moonlockview.js:8 soft5"},
{(const void*)w13026, "moonlockview.js:9 lit5"},
{(const void*)w13149, "dreamview.js:23 function"},
{(const void*)w13168, "dreamview.js:111 function"},
{(const void*)w13174, "dreamview.js:118 function"},
{(const void*)w13225, "dream.js:67 function"},
{(const void*)w13227, "japankit.js:7 hourOf"},
{(const void*)w13258, "japankit.js:45 lit6"},
{(const void*)w13323, "japantokyo.js:18 whole"},
{(const void*)w13344, "japantokyo.js:137 office"},
{(const void*)f13384, "japansights.js:7 at15"},
{(const void*)w13386, "japansights.js:9 park3"},
{(const void*)w13420, "japanplaces.js:37 function"},
{(const void*)f13423, "japanplaces.js:40 g"},
{(const void*)w13513, "japanlittles.js:40 DAYTIME"},
{(const void*)w13549, "japanlittles.js:84 salarymen"},
{(const void*)w13580, "japanlittles.js:114 cherrypicnic"},
{(const void*)f13732, "stamps.js:30 put7"},
{(const void*)w13838, "roofs.js:88 onEnd"},
{(const void*)w13909, "portal.js:7 near10"},
{(const void*)w13927, "sites.js:21 pick"},
{(const void*)w14046, "sites.js:184 build"},
{(const void*)w14063, "sites.js:228 function"},
{(const void*)f14133, "close.js:17 r"},
{(const void*)f14262, "moon.js:115 u"},
{(const void*)w14301, "moon.js:150 front"},
{(const void*)f14398, "moon.js:207 X"},
{(const void*)f14430, "moon.js:242 across3"},
{(const void*)w14585, "scene.js:34 function"},
{(const void*)w14605, "scene.js:57 lowAt"},
{(const void*)w14709, "scene.js:181 function"},
{(const void*)f14717, "scene.js:186 made4"},
{(const void*)w14790, "scene.js:253 plant"},
{(const void*)w14903, "sky.js:7 lifeOf"},
{(const void*)w14946, "pen.js:28 lb"},
{(const void*)w15024, "traffic.js:100 lid"},
{(const void*)w15135, "traffic.js:290 function"},
{(const void*)w15165, "traffic.js:353 back"},
{(const void*)w15204, "traffic.js:426 nose"},
{(const void*)w15528, "young.js:476 dash"},
{(const void*)f15681, "icons.js:365 box10"},
{(const void*)w15712, "tells.js:5 oil"},
{(const void*)w15852, "hoods.js:11 fold"},
{(const void*)w15856, "hoods.js:16 function"},
{(const void*)w15870, "hoods.js:39 draw"},
{(const void*)f15975, "out.js:54 P15"},
{(const void*)w16000, "maker.js:15 function"},
{(const void*)w16046, "rules.js:41 stopsFor"},
{(const void*)w16108, "moonview.js:70 at"},
{(const void*)w16119, "moonview.js:90 P15"},
{(const void*)w16136, "yard.js:8 step"},
{(const void*)w16197, "others.js:56 solids"},
{(const void*)w16265, "view.js:27 look"},
{(const void*)w16299, "view.js:75 function"},
{(const void*)w16321, "view.js:122 gleam"},
{(const void*)w16383, "room.js:52 ln"},
{(const void*)w16458, "cars3.js:8 door"},
{(const void*)w16515, "cab.js:56 function"},
{(const void*)w16536, "glass.js:5 constructor"},
{(const void*)w16593, "scene.js:132 shrug"},
{(const void*)w16606, "scene.js:145 hop"},
{(const void*)f16671, "scene.js:386 see3"},
{(const void*)w16748, "scene.js:662 truck"},
{(const void*)w16792, "crash.js:102 sparks"},
{(const void*)w16807, "ride.js:6 clamp21"},
{(const void*)w16943, "garage.js:30 swipe"},
{(const void*)w16945, "garage.js:32 beside5"},
{(const void*)w17194, "surroundlife.js:94 function"},
{(const void*)w17300, "surroundlife.js:200 function"},
{(const void*)w17403, "surround.js:103 function"},
{(const void*)w17405, "surround.js:105 function"},
{(const void*)w17426, "surround.js:128 function"},
{(const void*)w17433, "surround.js:135 function"},
{(const void*)w17528, "surround.js:246 dogs"},
{(const void*)w17660, "station.js:216 breeze"},
{(const void*)w17969, "venue.js:128 function"},
{(const void*)w18189, "jpg.js:50 step"},
{(const void*)w18281, "pad.js:58 menu"},
{(const void*)w18331, "story.js:68 then"},
{(const void*)w18335, "story.js:75 lines"},
{(const void*)w18348, "story.js:100 with"},
{(const void*)w18400, "story.js:195 none"},
{(const void*)w18404, "story.js:209 then"},
{(const void*)w18433, "story.js:257 ask"},
{(const void*)w18618, "career.js:81 ride5"},
{(const void*)w18659, "career.js:213 newPrice"},
{(const void*)w18663, "career.js:230 mixWear"},
{(const void*)w18714, "career.js:313 spare3"},
{(const void*)w18739, "career.js:406 function"},
{(const void*)w18780, "career.js:486 text"},
{(const void*)w18870, "career.js:555 haggle"},
{(const void*)w18887, "career.js:562 function"},
{(const void*)w18984, "career.js:701 noRoof"},
{(const void*)w18994, "career.js:760 tuneLimits"},
{(const void*)w19047, "career.js:967 function"},
{(const void*)w19154, "career.js:1044 function"},
{(const void*)w19176, "career.js:1064 lose"},
{(const void*)w19204, "careerrun.js:38 to"},
{(const void*)w19248, "shoprudy.js:1 LIVE"},
{(const void*)w19413, "shopunder.js:7 reach5"},
{(const void*)w19504, "shopollie.js:118 lidAt"},
{(const void*)w19535, "shopollie.js:179 function"},
{(const void*)w19550, "shopollie.js:183 function"},
{(const void*)w19607, "shopdrive.js:1 LOW"},
{(const void*)w19778, "shophome.js:138 at"},
{(const void*)w19948, "shopacts.js:169 function"},
{(const void*)w20008, "shoplife.js:29 function"},
{(const void*)w20047, "shoplife.js:41 function"},
{(const void*)w20086, "shoplife.js:56 function"},
{(const void*)w20099, "shoplife.js:81 story2"},
{(const void*)w20116, "shopvoice.js:60 function"},
{(const void*)w20119, "shopvoice.js:68 function"},
{(const void*)w20181, "shop.js:29 go4"},
{(const void*)w20209, "shop.js:57 things"},
{(const void*)w20212, "shop.js:57 function"},
{(const void*)w20341, "shopdeal.js:43 function"},
{(const void*)w20432, "shopfilm.js:44 engine"},
{(const void*)w20516, "firstplaces.js:124 function"},
{(const void*)w20568, "firstevening.js:57 function"},
{(const void*)w20618, "firstevening.js:166 key"},
{(const void*)w20657, "tin.js:7 st3"},
{(const void*)w20661, "tin.js:16 slipsOf"},
{(const void*)w20719, "tin.js:110 function"},
{(const void*)f20738, "lastweek.js:51 make6"},
{(const void*)w20767, "weekcard.js:24 function"},
{(const void*)w20809, "weekcard.js:81 back"},
{(const void*)w20820, "weekcard.js:93 heardcard"},
{(const void*)w20823, "weekcard.js:95 live"},
{(const void*)w20880, "weekcard.js:131 function"},
{(const void*)w20937, "weekcard.js:172 cousin"},
{(const void*)w21075, "storyart.js:85 hand5"},
{(const void*)w21094, "storyart.js:94 tape"},
{(const void*)w21253, "storyart.js:179 function"},
{(const void*)w21409, "storyart.js:243 constructor"},
{(const void*)w21477, "careerview.js:69 function"},
{(const void*)w21498, "careerview.js:82 goto"},
{(const void*)w21525, "careerview.js:136 pics"},
{(const void*)w21536, "careerview.js:141 function"},
{(const void*)f21559, "careerview.js:170 look7"},
{(const void*)w21562, "careerview.js:171 info"},
{(const void*)w21578, "careerview.js:192 function"},
{(const void*)w21687, "main.js:21 function"},
{(const void*)w21757, "main.js:227 function"},
{(const void*)w21777, "main.js:261 stands4"},
{(const void*)w21874, "main.js:326 function"},
{(const void*)w21926, "main.js:380 doing"},
{(const void*)w21954, "main.js:407 rules"},
{(const void*)w22070, "main.js:500 find"},
{(const void*)w22085, "main.js:502 function"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
