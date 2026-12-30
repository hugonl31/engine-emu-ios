#include "game.hpp"
// function 8554
Value w13(const Call& c) { (void)c;   const Value i_7109 = c.fn->held_()[0];  Value e_7110 = c[0]; 
return Value((({ Value t161 = get(i_7109, NM(7), SITE(101)); less(t161, add(e_7110, Value(260.0)), 0); }) && ({ Value t164 = ({ Value t163 = get(i_7109, NM(7), SITE(102)); add(t163, ({ const Value t162 = get(i_7109, NM(58), SITE(103)); truthy(t162) ? t162 : Value(0.0); })); }); less(t164, Value((num(e_7110) - 260.0)), 1); })));
}
// apart 9309
Value f32(Value l_7239) { Globals& G = *now_; 
(void)({ const Value t322 = l_7239; ({ const Value t323[] = {Value(function(w33, "", 2, {}, 2))}; invoke(t322, NM(67), SITE(238), t323, uint32_t(1)); }); });
for (Walk t324(l_7239); t324.next();) { Value p_7242 = t324.now();
(void)({ const Value t325 = get(p_7242, NM(108), SITE(239)); set(p_7242, NM(109), t325, SITE(240)); t325; });
}
{ double k_7243 = 0.0;
for (; (k_7243 < 3.0); (k_7243 = (k_7243 + 1.0))) {
{ double i_7244 = 0.0;
for (; ({ double t328 = i_7244; less(Value(t328), lengthOf(l_7239, SITE(241)), 0); }); (i_7244 = (i_7244 + 1.0))) {
{ double j_7245 = (i_7244 + 1.0);
for (; (({ double t330 = j_7245; less(Value(t330), lengthOf(l_7239, SITE(242)), 0); }) && ({ double t332 = ({ Value t331 = get(element(l_7239, j_7245), NM(83), SITE(243)); (num(t331) - num(get(element(l_7239, i_7244), NM(83), SITE(244)))); }); (t332 < G.SOON_322); })); (j_7245 = (j_7245 + 1.0))) {
{
Value p_7246 = element(l_7239, i_7244); Value q2_7247 = element(l_7239, j_7245);
if ((({ Value t333 = get(p_7246, NM(84), SITE(245)); !equal(t333, get(q2_7247, NM(84), SITE(246))); }) || ({ double t334 = std::floor(num(get(p_7246, NM(110), SITE(247)))); (t334 == std::floor(num(get(q2_7247, NM(110), SITE(248))))); }))) {
continue;
}
double e_7248 = ({ Value t335 = get(q2_7247, NM(109), SITE(249)); (num(t335) - num(get(p_7246, NM(109), SITE(250)))); }); double g_7249 = ((std::fabs(e_7248) > 0.000001) ? Jsign(e_7248) : (({ Value t336 = get(p_7246, NM(110), SITE(251)); less(t336, get(q2_7247, NM(110), SITE(252)), 0); }) ? 1.0 : (-1.0))); double d_7250 = (({ Value t337 = get(q2_7247, NM(108), SITE(253)); (num(t337) - num(get(p_7246, NM(108), SITE(254)))); }) * g_7249); double need3_7251 = ({ double t341 = G.ROOM_321; (t341 * num(({ const Value t338[] = {Value(({ double t340 = G.SOON_322; (t340 - std::fabs(({ Value t339 = get(q2_7247, NM(83), SITE(255)); (num(t339) - num(get(p_7246, NM(83), SITE(256)))); }))); })), Value(0.0), Value((G.SOON_322 - 0.6))}; call(G.ease_225, undefined, t338, uint32_t(3)); }))); });
if ((d_7250 >= need3_7251)) {
continue;
}
double m3_7252 = ((need3_7251 - d_7250) * g_7249); double a2_7253 = (({ Value t343 = get(p_7246, NM(111), SITE(258)); equal(t343, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t342 = get(q2_7247, NM(111), SITE(257)); equal(t342, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t344 = p_7246; const Value t346 = get(t344, NM(108), SITE(259)); const double t347 = (num(t346) - (m3_7252 * a2_7253)); set(t344, NM(108), Value(t347), SITE(260)); t347; });
(void)({ const Value t348 = p_7246; const Value t350 = get(t348, NM(112), SITE(261)); const double t351 = (num(t350) - ((num(get(p_7246, NM(84), SITE(262))) * m3_7252) * a2_7253)); set(t348, NM(112), Value(t351), SITE(263)); t351; });
(void)({ const Value t352 = q2_7247; const Value t354 = get(t352, NM(108), SITE(264)); const Value t355 = add(t354, Value((m3_7252 * (1.0 - a2_7253)))); set(t352, NM(108), t355, SITE(265)); t355; });
(void)({ const Value t356 = q2_7247; const Value t358 = get(t356, NM(112), SITE(266)); const Value t359 = add(t358, Value(((num(get(q2_7247, NM(84), SITE(267))) * m3_7252) * (1.0 - a2_7253)))); set(t356, NM(112), t359, SITE(268)); t359; });
}
} }
} }
} }
return l_7239;
}
// townPieces 9364
Value f39(Value K_7301) { 
const Value t394 = K_7301; needObject(t394); Value X02_7302 = get(t394, NM(117), SITE(292)); Value X12_7303 = get(t394, NM(118), SITE(293)); Value w_7304 = get(t394, NM(119), SITE(294)); Value here3_7305 = get(t394, NM(120), SITE(295)); Value q2_7306 = made(SHAPE(8), {get(get(K_7301, NM(121), SITE(296)), NM(122), SITE(297)), ({ const Value t395 = get(here3_7305, NM(103), SITE(298)); truthy(t395) ? t395 : Value(0.0); }), get(here3_7305, NM(104), SITE(299))});
return (truthy(get(K_7301, NM(124), SITE(303))) ? Value(array()) : ({ const Value t398 = ({ double t396 = (num(X02_7302) - 2.0); Value t397 = add(X12_7303, Value(2.0)); f31(w_7304, Value(t396), t397, get(get(K_7301, NM(121), SITE(300)), NM(123), SITE(301)), q2_7306); }); ({ const Value t399[] = {Value(function(w40, "", 1, {K_7301, w_7304, q2_7306}, 2))}; invoke(t398, NM(16), SITE(302), t399, uint32_t(1)); }); }));
}
// light 9851
Value f74(Value cast2_7511, Value most_7512) { 
double k_7513 = Jmin(1.0, (num(most_7512) / num(get(cast2_7511, NM(58), SITE(522))))); double x_7514 = (num(get(cast2_7511, NM(7), SITE(523))) * k_7513); double z_7515 = (num(get(cast2_7511, NM(108), SITE(524))) * k_7513); double l_7516 = ({ const double t672 = Jhypot(x_7514, z_7515); truthy(t672) ? t672 : 1.0; });
return made(SHAPE(15), {Value(x_7514), Value(z_7515), Value(l_7516), Value(((-z_7515) / l_7516)), Value((x_7514 / l_7516)), Value(((Jround((std::atan2(x_7514, z_7515) * 20.0)) * 1000.0) + Jround((l_7516 * 4.0))))});
}
// truss 10565
Value w147(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_8049 = c[0]; Value q2_8050 = c[1]; Value n3_8051 = c[2]; Value colour2_8052 = c[3]; Value t1356 = c[4]; if (t1356.undef()) t1356 = Value(0.8); Value w_8053 = t1356; 
Value l_8054 = listed({p_8049, q2_8050});
{ double e_8060 = 0.0;
for (; less(Value(e_8060), n3_8051, 0); (e_8060 = (e_8060 + 1.0))) {
(void)({ const Value t1358 = l_8054; ({ const Value t1359[] = {listed({f148(p_8049, (e_8060 / num(n3_8051))), f148(q2_8050, ((e_8060 + 1.0) / num(n3_8051)))}), listed({f148(q2_8050, (e_8060 / num(n3_8051))), f148(p_8049, ((e_8060 + 1.0) / num(n3_8051)))})}; invoke(t1358, NM(2), SITE(881), t1359, uint32_t(2)); }); });
} }
(void)({ const Value t1360 = P14_7939->v; ({ const Value t1361[] = {l_8054, colour2_8052, w_8053}; invoke(t1360, NM(246), SITE(882), t1361, uint32_t(3)); }); });
return undefined;
}
// function 19360
Value w346(const Call& c) { (void)c;   Box* x2_9718 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9738 = c[0]; 
return Value((std::fabs(({ Value t4934 = element(q2_9738, 1.0); (num(t4934) - num(x2_9718->v)); })) < 150.0));
}
// of3 19548
Value f420(Value s2_9975, Value f3_9976, Box* blend4_9470, Box* REG_9429, Box* find2_9466, Box* EDGE6_9469, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
const Value t5247 = listOf(f408(s2_9975, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); Value a2_9977 = element(t5247, 0.0); Value b_9978 = element(t5247, 1.0); Value t_9979 = element(t5247, 2.0);
return (truthy(t_9979) ? ({ const Value t5248[] = {({ const Value t5249[] = {element(REG_9429->v, a2_9977), a2_9977}; call(f3_9976, undefined, t5249, uint32_t(2)); }), ({ const Value t5250[] = {element(REG_9429->v, b_9978), b_9978}; call(f3_9976, undefined, t5250, uint32_t(2)); }), t_9979}; call(G.mix3_223, undefined, t5248, uint32_t(3)); }) : ({ const Value t5251[] = {element(REG_9429->v, a2_9977), a2_9977}; call(f3_9976, undefined, t5251, uint32_t(2)); }));
}
Value w420(const Call& c) { (void)c; Box* blend4_9470 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE6_9469 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f420(c[0], c[1], blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// pressure 19562
double f429(Value h4_10001) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_10001)) / 288.15)), 5.25588));
}
// sky 19652
Value w447(const Call& c) { (void)c;   const Value year_9435 = c.fn->held_()[0]; Box* day0_9434 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_9433 = num(c.fn->held_()[2]);  Value t_10055 = c[0]; 
return f448(year_9435, day0_9434->v, t_10055, lat2_9433, MISSING, MISSING);
}
// officer 20730
Value f494(Value c2_10498, Value X_10499, Value win3_10500, double w_10501, Value line8_10502, Value tone3_10503, Value look7_10504, Value time_10505) { Globals& G = *now_; 
Value vest_10506 = ((equal(look7_10504, TX(282)) || equal(look7_10504, TX(285))) ? TX(300) : TX(301)); double nod_10507 = (0.02 * std::sin((num(time_10505) * 1.3))); double top2_10508 = 1.46;
(void)({ const Value t6382 = line8_10502; set(c2_10498, NM(158), t6382, SITE(4271)); t6382; });
(void)({ const double t6383 = w_10501; set(c2_10498, NM(162), Value(t6383), SITE(4272)); t6383; });

(void)f495(listed({listed({add(X_10499, Value(0.12)), Value((-0.06))}), listed({add(X_10499, Value(0.1)), Value(0.42)}), listed({add(X_10499, Value(0.06)), Value(0.84)})}), 0.13, TX(302), c2_10498, line8_10502, w_10501, tone3_10503);
(void)f495(listed({listed({Value((num(X_10499) - 0.1)), Value((-0.06))}), listed({Value((num(X_10499) - 0.06)), Value(0.42)}), listed({X_10499, Value(0.84)})}), 0.13, TX(302), c2_10498, line8_10502, w_10501, tone3_10503);
(void)({ const Value t6384 = c2_10498; invoke(t6384, NM(159), SITE(4273), nullptr, uint32_t(0)); });
(void)({ const Value t6385 = c2_10498; ({ const Value t6386[] = {Value((num(X_10499) - 0.13)), Value(0.82)}; invoke(t6385, NM(166), SITE(4274), t6386, uint32_t(2)); }); });
(void)({ const Value t6387 = c2_10498; ({ const Value t6388[] = {add(X_10499, Value(0.16)), Value(0.82)}; invoke(t6387, NM(165), SITE(4275), t6388, uint32_t(2)); }); });
(void)({ const Value t6389 = c2_10498; ({ const Value t6390[] = {add(X_10499, Value(0.08)), Value(top2_10508)}; invoke(t6389, NM(165), SITE(4276), t6390, uint32_t(2)); }); });
(void)({ const Value t6391 = c2_10498; ({ const Value t6392[] = {Value((num(X_10499) - 0.16)), Value((top2_10508 - 0.02))}; invoke(t6391, NM(165), SITE(4277), t6392, uint32_t(2)); }); });
(void)({ const Value t6393 = c2_10498; invoke(t6393, NM(164), SITE(4278), nullptr, uint32_t(0)); });
(void)({ const Value t6395 = ({ const Value t6394[] = {vest_10506}; call(tone3_10503, undefined, t6394, uint32_t(1)); }); set(c2_10498, NM(25), t6395, SITE(4279)); t6395; });
(void)({ const Value t6396 = c2_10498; invoke(t6396, NM(161), SITE(4280), nullptr, uint32_t(0)); });
(void)({ const Value t6397 = line8_10502; set(c2_10498, NM(158), t6397, SITE(4281)); t6397; });
(void)({ const double t6398 = w_10501; set(c2_10498, NM(162), Value(t6398), SITE(4282)); t6398; });
(void)({ const Value t6399 = c2_10498; invoke(t6399, NM(163), SITE(4283), nullptr, uint32_t(0)); });
if (equal(vest_10506, TX(301))) {
{
(void)({ const Value t6401 = ({ const Value t6400[] = {TX(298)}; call(tone3_10503, undefined, t6400, uint32_t(1)); }); set(c2_10498, NM(25), t6401, SITE(4284)); t6401; });
(void)({ const Value t6402 = c2_10498; ({ const Value t6403[] = {Value((num(X_10499) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t6402, NM(44), SITE(4285), t6403, uint32_t(4)); }); });
}
}
(void)f495(listed({listed({Value((num(X_10499) - 0.04)), Value((top2_10508 - 0.09))}), listed({Value((num(X_10499) - 0.2)), Value(1.14)}), listed({Value((num(X_10499) - 0.4)), Value((1.18 + nod_10507))})}), 0.08, vest_10506, c2_10498, line8_10502, w_10501, tone3_10503);
(void)({ const Value t6405 = ({ const Value t6404[] = {TX(298)}; call(tone3_10503, undefined, t6404, uint32_t(1)); }); set(c2_10498, NM(25), t6405, SITE(4286)); t6405; });
(void)({ const Value t6406 = c2_10498; ({ const Value t6407[] = {Value((num(X_10499) - 0.5)), Value((1.17 + nod_10507)), Value(0.15), Value(0.1)}; invoke(t6406, NM(44), SITE(4287), t6407, uint32_t(4)); }); });
double hx7_10510 = (num(X_10499) - 0.12); double hy2_10511 = ((top2_10508 + 0.15) + nod_10507);
(void)({ const Value t6408 = c2_10498; invoke(t6408, NM(159), SITE(4288), nullptr, uint32_t(0)); });
(void)({ const Value t6409 = c2_10498; ({ const Value t6410[] = {Value(hx7_10510), Value(hy2_10511), Value(0.115), Value(0.0), Value(G.TAU13_712)}; invoke(t6409, NM(175), SITE(4289), t6410, uint32_t(5)); }); });
(void)({ const Value t6412 = ({ const Value t6411[] = {TX(303)}; call(tone3_10503, undefined, t6411, uint32_t(1)); }); set(c2_10498, NM(25), t6412, SITE(4290)); t6412; });
(void)({ const Value t6413 = c2_10498; invoke(t6413, NM(161), SITE(4291), nullptr, uint32_t(0)); });
(void)({ const double t6414 = (w_10501 * 0.8); set(c2_10498, NM(162), Value(t6414), SITE(4292)); t6414; });
(void)({ const Value t6415 = c2_10498; invoke(t6415, NM(163), SITE(4293), nullptr, uint32_t(0)); });
(void)({ const Value t6416 = c2_10498; invoke(t6416, NM(159), SITE(4294), nullptr, uint32_t(0)); });
if (equal(look7_10504, TX(282))) {
{
(void)({ const Value t6417 = c2_10498; ({ const Value t6418[] = {Value((hx7_10510 - 0.24)), Value((hy2_10511 + 0.05)), Value(0.46), Value(0.035)}; invoke(t6417, NM(214), SITE(4295), t6418, uint32_t(4)); }); });
(void)({ const Value t6419 = c2_10498; ({ const Value t6420[] = {Value((hx7_10510 + 0.1)), Value((hy2_10511 + 0.08))}; invoke(t6419, NM(166), SITE(4296), t6420, uint32_t(2)); }); });
(void)({ const Value t6421 = c2_10498; ({ const Value t6422[] = {Value((hx7_10510 + 0.07)), Value((hy2_10511 + 0.2))}; invoke(t6421, NM(165), SITE(4297), t6422, uint32_t(2)); }); });
(void)({ const Value t6423 = c2_10498; ({ const Value t6424[] = {Value((hx7_10510 - 0.1)), Value((hy2_10511 + 0.2))}; invoke(t6423, NM(165), SITE(4298), t6424, uint32_t(2)); }); });
(void)({ const Value t6425 = c2_10498; ({ const Value t6426[] = {Value((hx7_10510 - 0.12)), Value((hy2_10511 + 0.08))}; invoke(t6425, NM(165), SITE(4299), t6426, uint32_t(2)); }); });
(void)({ const Value t6427 = c2_10498; invoke(t6427, NM(164), SITE(4300), nullptr, uint32_t(0)); });
(void)({ const Value t6429 = ({ const Value t6428[] = {TX(304)}; call(tone3_10503, undefined, t6428, uint32_t(1)); }); set(c2_10498, NM(25), t6429, SITE(4301)); t6429; });
}
} else {
{
(void)({ const Value t6430 = c2_10498; ({ const Value t6431[] = {Value((hx7_10510 - 0.19)), Value((hy2_10511 + 0.04))}; invoke(t6430, NM(166), SITE(4302), t6431, uint32_t(2)); }); });
(void)({ const Value t6432 = c2_10498; ({ const Value t6433[] = {Value((hx7_10510 + 0.12)), Value((hy2_10511 + 0.05))}; invoke(t6432, NM(165), SITE(4303), t6433, uint32_t(2)); }); });
(void)({ const Value t6434 = c2_10498; ({ const Value t6435[] = {Value((hx7_10510 + 0.14)), Value((hy2_10511 + 0.15))}; invoke(t6434, NM(165), SITE(4304), t6435, uint32_t(2)); }); });
(void)({ const Value t6436 = c2_10498; ({ const Value t6437[] = {Value((hx7_10510 - 0.13)), Value((hy2_10511 + 0.17))}; invoke(t6436, NM(165), SITE(4305), t6437, uint32_t(2)); }); });
(void)({ const Value t6438 = c2_10498; invoke(t6438, NM(164), SITE(4306), nullptr, uint32_t(0)); });
(void)({ const Value t6440 = ({ const Value t6439[] = {(equal(look7_10504, TX(274)) ? TX(283) : TX(305))}; call(tone3_10503, undefined, t6439, uint32_t(1)); }); set(c2_10498, NM(25), t6440, SITE(4307)); t6440; });
}
}
(void)({ const Value t6441 = c2_10498; invoke(t6441, NM(161), SITE(4308), nullptr, uint32_t(0)); });
(void)({ const Value t6442 = c2_10498; invoke(t6442, NM(163), SITE(4309), nullptr, uint32_t(0)); });
(void)({ win3_10500; undefined; });
return undefined;
}
// function 21176
Value w498(const Call& c) { (void)c;     Value e_10528 = c[0]; 
return Value((!equal(element(e_10528, 0.0), TX(312)) && !equal(element(e_10528, 0.0), TX(313))));
}
// can 25641
Value w565(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value it_10993 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7788 = (num(x_10991) - 0.03); f555(Value(t7788), Value((num(y_10992) - 0.03)), 0.066, 0.13, it_10993, undefined, area5_10986); });
}
// neck 26330
Value f657(Value N8_11139, Value W8_11133, Value C5_11134, Value q2_11078, bool young_11083, Value eat_11111, Value R3_11127, Value crest2_11141, Box* c2_11072) { Globals& G = *now_; 
double dx_11200 = ({ Value t8641 = element(N8_11139, 0.0); (num(t8641) - (num(({ Value t8640 = element(W8_11133, 0.0); add(t8640, element(C5_11134, 0.0)); })) / 2.0)); }); double dy_11201 = ({ Value t8643 = element(N8_11139, 1.0); (num(t8643) - (num(({ Value t8642 = element(W8_11133, 1.0); add(t8642, element(C5_11134, 1.0)); })) / 2.0)); }); Value d_11202 = ({ const Value t8645 = ({ const Value t8644[] = {Value(dx_11200), Value(dy_11201)}; call(G.hypot3_875, undefined, t8644, uint32_t(2)); }); truthy(t8645) ? t8645 : Value(1.0); }); double ux_11203 = ((-dy_11201) / num(d_11202)); double uy_11204 = (dx_11200 / num(d_11202)); double w_11205 = (num(get(q2_11078, NM(779), SITE(5612))) * (young_11083 ? 1.05 : 1.0)); Value a2_11206 = listed({add(element(N8_11139, 0.0), Value((ux_11203 * w_11205))), add(element(N8_11139, 1.0), Value((uy_11204 * w_11205)))}); Value b_11207 = listed({Value((num(element(N8_11139, 0.0)) - (ux_11203 * w_11205))), Value((num(element(N8_11139, 1.0)) - (uy_11204 * w_11205)))}); double ar_11208 = (truthy(get(q2_11078, NM(566), SITE(5613))) ? ((-0.5) * (1.0 - num(eat_11111))) : (less(eat_11111, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_11209 = ({ const Value t8646[] = {Value((num(element(get(q2_11078, NM(770), SITE(5614)), 0.0)) - 0.2)), Value((num(element(get(q2_11078, NM(770), SITE(5615)), 1.0)) - 0.075))}; call(R3_11127, undefined, t8646, uint32_t(2)); }); Value I2_11210 = ({ const Value t8647[] = {Value((num(element(get(q2_11078, NM(770), SITE(5616)), 0.0)) - 0.1)), element(get(q2_11078, NM(771), SITE(5617)), 1.0)}; call(R3_11127, undefined, t8647, uint32_t(2)); });
(void)({ const Value t8648 = element(W22_11209, 0.0); put(crest2_11141, Value(0.0), t8648); t8648; });
(void)({ const Value t8649 = element(W22_11209, 1.0); put(crest2_11141, Value(1.0), t8649); t8649; });
(void)({ const Value t8652 = ({ Value t8651 = ({ const Value t8650[] = {element(W8_11133, 0.0), element(a2_11206, 0.0), Value(0.42)}; call(G.mix3_223, undefined, t8650, uint32_t(3)); }); add(t8651, Value((((ux_11203 * ar_11208) * num(d_11202)) * 0.5))); }); put(crest2_11141, Value(2.0), t8652); t8652; });
(void)({ const Value t8656 = ({ Value t8655 = ({ Value t8654 = ({ const Value t8653[] = {element(W8_11133, 1.0), element(a2_11206, 1.0), Value(0.42)}; call(G.mix3_223, undefined, t8653, uint32_t(3)); }); add(t8654, Value((((uy_11204 * ar_11208) * num(d_11202)) * 0.5))); }); add(t8655, Value((truthy(get(q2_11078, NM(566), SITE(5618))) ? ((-0.28) * (1.0 - num(eat_11111))) : 0.0))); }); put(crest2_11141, Value(3.0), t8656); t8656; });
(void)({ const Value t8657 = element(a2_11206, 0.0); put(crest2_11141, Value(4.0), t8657); t8657; });
(void)({ const Value t8658 = element(a2_11206, 1.0); put(crest2_11141, Value(5.0), t8658); t8658; });
(void)({ const Value t8659 = c2_11072->v; ({ const Value t8660[] = {element(W22_11209, 0.0), element(W22_11209, 1.0)}; invoke(t8659, NM(166), SITE(5619), t8660, uint32_t(2)); }); });
(void)({ const Value t8661 = c2_11072->v; ({ const Value t8662[] = {element(crest2_11141, 2.0), element(crest2_11141, 3.0), element(a2_11206, 0.0), element(a2_11206, 1.0)}; invoke(t8661, NM(212), SITE(5620), t8662, uint32_t(4)); }); });
(void)({ const Value t8663 = c2_11072->v; ({ const Value t8664[] = {element(b_11207, 0.0), element(b_11207, 1.0)}; invoke(t8663, NM(165), SITE(5621), t8664, uint32_t(2)); }); });
(void)({ const Value t8665 = c2_11072->v; ({ const Value t8666[] = {Value((num(({ const Value t8667[] = {element(C5_11134, 0.0), element(b_11207, 0.0), Value(0.45)}; call(G.mix3_223, undefined, t8667, uint32_t(3)); })) - (ux_11203 * 0.03))), ({ Value t8669 = ({ const Value t8668[] = {element(C5_11134, 1.0), element(b_11207, 1.0), Value(0.45)}; call(G.mix3_223, undefined, t8668, uint32_t(3)); }); add(t8669, Value((truthy(get(q2_11078, NM(566), SITE(5622))) ? ((-0.3) * (1.0 - num(eat_11111))) : 0.03))); }), element(C5_11134, 0.0), element(C5_11134, 1.0)}; invoke(t8665, NM(212), SITE(5623), t8666, uint32_t(4)); }); });
(void)({ const Value t8670 = c2_11072->v; ({ const Value t8671[] = {Value((num(element(C5_11134, 0.0)) - 0.02)), Value((num(element(C5_11134, 1.0)) - 0.12)), Value((num(element(C5_11134, 0.0)) - 0.16)), Value((num(element(C5_11134, 1.0)) - 0.15))}; invoke(t8670, NM(212), SITE(5624), t8671, uint32_t(4)); }); });
(void)({ const Value t8672 = c2_11072->v; ({ const Value t8673[] = {element(I2_11210, 0.0), element(I2_11210, 1.0)}; invoke(t8672, NM(165), SITE(5625), t8673, uint32_t(2)); }); });
(void)({ const Value t8674 = c2_11072->v; invoke(t8674, NM(164), SITE(5626), nullptr, uint32_t(0)); });
return undefined;
}
// fill 27947
Value w709(const Call& c) { (void)c;   Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_11630 = c[0]; 
(void)({ const Value t10551 = col_11630; set(c2_11611->v, NM(25), t10551, SITE(6807)); t10551; });
(void)({ const Value t10552 = c2_11611->v; invoke(t10552, NM(161), SITE(6808), nullptr, uint32_t(0)); });
return undefined;
}
// neck 28076
Value f717(Box* c2_11642, double walks2_11648, double bob_11667, Value eat_11658, Box* N8_11671, Value B12_11662) { Globals& G = *now_; 
(void)({ const Value t10819 = c2_11642->v; invoke(t10819, NM(159), SITE(6938), nullptr, uint32_t(0)); });
if (truthy(walks2_11648)) {
(void)({ Value t10822 = c2_11642->v; Value t10823 = listed({listed({Value(0.12), Value((0.37 + bob_11667))}), listed({Value(0.215), add(({ const Value t10820[] = {Value(0.42), Value(0.34), eat_11658}; call(G.mix3_223, undefined, t10820, uint32_t(3)); }), Value(bob_11667))}), listed({add(element(N8_11671->v, 0.0), Value(0.012)), Value(({ Value t10821 = add(element(N8_11671->v, 1.0), Value(0.06)); (num(t10821) - (0.05 * num(eat_11658))); }))})}); f652(t10822, t10823, listed({Value(0.05), Value((0.072 * num(B12_11662))), Value(0.058)})); });
} else {
(void)({ Value t10824 = c2_11642->v; Value t10825 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_11671->v, 0.0), Value(0.004)), add(element(N8_11671->v, 1.0), Value(0.07))})}); f652(t10824, t10825, listed({Value(0.07), Value((0.08 * num(B12_11662))), Value(0.064)})); });
}
return undefined;
}
// function 30016
Value w791(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12162 = c.fn->held_()[0]; const Value p_12167 = c.fn->held_()[1]; const Value wood4_12182 = c.fn->held_()[2]; const Value T4_12157 = c.fn->held_()[3]; const Value css12_12164 = c.fn->held_()[4]; const Value n3_12169 = c.fn->held_()[5]; const Value G16_12176 = c.fn->held_()[6]; const Value seed2_12159 = c.fn->held_()[7]; const Value land_12168 = c.fn->held_()[8]; const Value K_12155 = c.fn->held_()[9]; const Value I2_12179 = c.fn->held_()[10];   
Value V3_12296 = ({ const Value t12617[] = {get(G.IN_1051, NM(871), SITE(8067))}; call(box10_12162, undefined, t12617, uint32_t(1)); }); Value x_12297 = get(p_12167, NM(771), SITE(8068));
(void)({ const Value t12618 = V3_12296; ({ const Value t12619[] = {Value((num(x_12297) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f772(wood4_12182, undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12618, NM(214), SITE(8069), t12619, uint32_t(5)); }); });
(void)({ const Value t12620 = V3_12296; ({ const Value t12621[] = {Value((num(x_12297) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f772(get(T4_12157, NM(867), SITE(8070)), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12620, NM(214), SITE(8071), t12621, uint32_t(6)); }); });
(void)({ const Value t12622 = V3_12296; ({ const Value t12623[] = {Value((num(x_12297) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f772(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12622, NM(214), SITE(8072), t12623, uint32_t(5)); }); });
Value t_12298 = add(x_12297, Value((num(get(p_12167, NM(77), SITE(8073))) * 0.22)));
(void)({ const Value t12624 = V3_12296; ({ const Value t12625[] = {Value((num(t_12298) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f772(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12624, NM(214), SITE(8074), t12625, uint32_t(5)); }); });
(void)({ const Value t12626 = V3_12296; ({ const Value t12627[] = {Value((num(t_12298) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f772(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12626, NM(214), SITE(8075), t12627, uint32_t(5)); }); });
(void)({ const Value t12628 = V3_12296; ({ const Value t12629[] = {Value((num(t_12298) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t12630[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_12169))))}; call(css12_12164, undefined, t12630, uint32_t(2)); }), Value(false)}; invoke(t12628, NM(214), SITE(8076), t12629, uint32_t(6)); }); });
{ double e_12299 = 0.0;
for (; (e_12299 < 3.0); (e_12299 = (e_12299 + 1.0))) {
(void)({ const Value t12632 = V3_12296; ({ const Value t12633[] = {Value(((num(x_12297) - ({ Value t12634 = get(p_12167, NM(77), SITE(8077)); (num(t12634) * (0.2 + (e_12299 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_12299) & i32(1.0))))), f772(element(G16_12176, Jmod(num(add(Value((e_12299 * 2.0)), seed2_12159)), 7.0)), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12632, NM(214), SITE(8078), t12633, uint32_t(6)); }); });
} }
if (equal(land_12168, TX(70))) {
{
double u_12300 = (num(x_12297) - (num(get(p_12167, NM(77), SITE(8079))) * 0.5)); double w_12301 = (0.5 + (0.5 * num(({ const Value t12635[] = {Value((num(get(K_12155, NM(123), SITE(8080))) * 3.0))}; call(G.sin6_1045, undefined, t12635, uint32_t(1)); }))));
(void)({ const Value t12636 = V3_12296; ({ const Value t12637[] = {Value(u_12300), Value(1.16), Value(0.1), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12636, NM(231), SITE(8081), t12637, uint32_t(4)); }); });
(void)({ const Value t12638 = V3_12296; ({ const Value t12639[] = {Value(u_12300), Value(1.3), Value(0.07), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12638, NM(231), SITE(8082), t12639, uint32_t(4)); }); });
(void)({ const Value t12640 = V3_12296; ({ const Value t12641[] = {Value((u_12300 + 0.07)), Value((1.2 + (0.1 * w_12301))), Value(0.04), Value(0.12), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12640, NM(214), SITE(8083), t12641, uint32_t(6)); }); });
}
}
return undefined;
}
// function 30224
Value w815(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_12414 = c.fn->held_()[0];  const Value t12818 = listOf(c[0]); Value x_12443 = element(t12818, 0.0); Value y_12444 = element(t12818, 1.0); Value q2_12445 = c[1]; 
return ({ const Value t12819 = c2_12414; const Value t12820 = element(t12819, (truthy(q2_12445) ? TX(102) : TX(103))); ({ const Value t12821[] = {({ const Value t12822 = self; ({ const Value t12823[] = {x_12443}; invoke(t12822, NM(83), SITE(8217), t12823, uint32_t(1)); }); }), ({ const Value t12824 = self; ({ const Value t12825[] = {y_12444}; invoke(t12824, NM(241), SITE(8218), t12825, uint32_t(1)); }); })}; call(t12820, t12819, t12821, uint32_t(2)); }); });
}
// tint4 30855
Value f838(Value q2_12569, Value K_12545) { Globals& G = *now_; 
return ({ const Value t13112 = K_12545; ({ const Value t13113[] = {({ const Value t13114 = K_12545; ({ const Value t13115[] = {({ const Value t13116 = K_12545; ({ const Value t13117[] = {({ const Value t13118 = get(K_12545, NM(171), SITE(8425)); ({ const Value t13119[] = {({ const Value t13120[] = {q2_12569}; call(G.hx3_1056, undefined, t13120, uint32_t(1)); })}; invoke(t13118, NM(267), SITE(8426), t13119, uint32_t(1)); }); }), get(get(K_12545, NM(171), SITE(8427)), NM(78), SITE(8428)), Value((0.25 * num(get(get(K_12545, NM(171), SITE(8429)), NM(203), SITE(8430)))))}; invoke(t13116, NM(234), SITE(8431), t13117, uint32_t(3)); }); }), ({ const Value t13121[] = {({ const Value t13122[] = {q2_12569}; call(G.hx3_1056, undefined, t13122, uint32_t(1)); })}; call(G.lampOn_1059, undefined, t13121, uint32_t(1)); }), Value((0.8 * num(get(get(K_12545, NM(171), SITE(8432)), NM(203), SITE(8433)))))}; invoke(t13114, NM(234), SITE(8434), t13115, uint32_t(3)); }); })}; invoke(t13112, NM(233), SITE(8435), t13113, uint32_t(1)); }); });
}
Value w838(const Call& c) { (void)c; const Value K_12545 = c.fn->held_()[0]; return Value(f838(c[0], K_12545)); }
// function 30904
Value w844(const Call& c) { (void)c;   const Value c2_12572 = c.fn->held_()[0];   
return ({ const Value t13222 = c2_12572; invoke(t13222, NM(161), SITE(8510), nullptr, uint32_t(0)); });
}
// function 31734
Value w950(const Call& c) { (void)c;   const Value L3_12966 = c.fn->held_()[0];  Value a2_12975 = c[0]; Value i_12976 = c[1]; 
(void)({ const double t14587 = 1.0; set(a2_12975, NM(114), Value(t14587), SITE(9272)); t14587; });
(void)({ const Value t14589 = ({ const Value t14588 = element(element(L3_12966, i_12976), 1.0); set(a2_12975, NM(458), t14588, SITE(9273)); t14588; }); set(a2_12975, NM(113), t14589, SITE(9274)); t14589; });
return undefined;
}
// function 34692
static Sleeper g1333(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13879 = c[0]; 
Value T4_13880 = ({ const Value t20819 = get(S37_13879, NM(873), SITE(13467)); ({ const Value t20820[] = {S37_13879, get(S37_13879, NM(7), SITE(13468))}; invoke(t20819, NM(959), SITE(13469), t20820, uint32_t(2)); }); });
if (!truthy(T4_13880)) {
co_return undefined;
}
Value a2_13881 = ({ const Value t20821 = S37_13879; ({ const Value t20822[] = {({ const Value t20823 = S37_13879; ({ const Value t20824[] = {TX(689), TX(886), TX(672), TX(718), TX(39)}; invoke(t20823, NM(919), SITE(13470), t20824, uint32_t(5)); }); }), ({ const Value t20825 = S37_13879; ({ const Value t20826[] = {TX(12), TX(9)}; invoke(t20825, NM(919), SITE(13471), t20826, uint32_t(2)); }); })}; invoke(t20821, NM(920), SITE(13472), t20822, uint32_t(2)); }); }); const Value t20828 = listOf(({ const Value t20827[] = {T4_13880}; call(G.seats_1115, undefined, t20827, uint32_t(1)); })); Value q2_13882 = element(t20828, 0.0);
(void)({ const Value t20829 = ({ 0.0; undefined; }); set(a2_13881, NM(57), t20829, SITE(13473)); t20829; });
(void)(co_await Each{({ const Value t20830 = a2_13881; ({ const Value t20831[] = {element(q2_13882, 0.0), element(q2_13882, 1.0), G.slow2_1121}; invoke(t20830, NM(918), SITE(13474), t20831, uint32_t(3)); }); })});
(void)({ const Value t20832 = element(q2_13882, 2.0); set(a2_13881, NM(114), t20832, SITE(13475)); t20832; });
Value k_13883 = ({ const Value t20833 = S37_13879; ({ const Value t20834[] = {TX(1271), Value((num(get(T4_13880, NM(7), SITE(13476))) - 0.2)), Value((G.TZ_1084 - 0.06)), made(SHAPE(205), {Value(0.77), ({ const Value t20835 = S37_13879; ({ const Value t20836[] = {TX(1272), TX(1273), TX(1245)}; invoke(t20835, NM(919), SITE(13477), t20836, uint32_t(3)); }); })})}; invoke(t20833, NM(927), SITE(13478), t20834, uint32_t(4)); }); });
(void)({ const Value t20838 = ({ const Value t20837 = TX(866); set(a2_13881, NM(113), t20837, SITE(13479)); t20837; }); set(a2_13881, NM(458), t20838, SITE(13480)); t20838; });
{ double i_13884 = 0.0;
for (; ({ double t20842 = i_13884; less(Value(t20842), ({ const Value t20840 = S37_13879; ({ const Value t20841[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t20840, NM(919), SITE(13481), t20841, uint32_t(3)); }); }), 0); }); (i_13884 = (i_13884 + 1.0))) {
{
Value p_13885 = ({ const Value t20843 = S37_13879; ({ const Value t20844[] = {TX(1166), TX(1009), TX(866), TX(1010), ((i_13884 > 3.0) ? TX(1011) : TX(866))}; invoke(t20843, NM(919), SITE(13482), t20844, uint32_t(5)); }); });
(void)({ const bool t20845 = equal(p_13885, TX(1009)); set(k_13883, NM(952), Value(t20845), SITE(13483)); t20845; });
(void)(co_await Each{({ const Value t20846 = a2_13881; ({ const Value t20847[] = {p_13885, (equal(p_13885, TX(1011)) ? ({ const Value t20848 = S37_13879; ({ const Value t20849[] = {Value(10.0), Value(20.0)}; invoke(t20848, NM(115), SITE(13484), t20849, uint32_t(2)); }); }) : ({ const Value t20850 = S37_13879; ({ const Value t20851[] = {Value(4.0), Value(9.0)}; invoke(t20850, NM(115), SITE(13485), t20851, uint32_t(2)); }); })), made(SHAPE(107), {(equal(p_13885, TX(1166)) ? TX(676) : (equal(p_13885, TX(1009)) ? TX(694) : (equal(p_13885, TX(1010)) ? TX(59) : ({ 0.0; undefined; })))), get(k_13883, NM(149), SITE(13486))})}; invoke(t20846, NM(922), SITE(13487), t20847, uint32_t(3)); }); })});
(void)({ const bool t20852 = false; set(k_13883, NM(952), Value(t20852), SITE(13488)); t20852; });
}
} }
(void)({ const double t20853 = 0.0; set(a2_13881, NM(458), Value(t20853), SITE(13489)); t20853; });
(void)({ const bool t20854 = true; set(k_13883, NM(928), Value(t20854), SITE(13490)); t20854; });
(void)(co_await Each{({ const Value t20855 = a2_13881; ({ const Value t20856[] = {TX(730), Value(3.0)}; invoke(t20855, NM(922), SITE(13491), t20856, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20857 = a2_13881; ({ const Value t20858[] = {Value(0.0), G.slow2_1121}; invoke(t20857, NM(924), SITE(13492), t20858, uint32_t(2)); }); })});
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34922
Value w1366(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13958 = c.fn->held_()[0];  Value a2_13965 = c[0]; 
return ({ const Value t21428[] = {S37_13958, a2_13965, add(get(a2_13965, NM(7), SITE(13832)), Value(0.1)), Value(0.8)}; call(G.leap_6071, undefined, t21428, uint32_t(4)); });
}
// function 36438
Value w1400(const Call& c) { (void)c;     Value a2_14122 = c[0]; 
return ({ const Value t22388 = a2_14122; ({ const Value t22389[] = {TX(682), Value(2.4), made(SHAPE(183), {Value(1.0)})}; invoke(t22388, NM(922), SITE(14460), t22389, uint32_t(3)); }); });
}
// function 36560
Value w1421(const Call& c) { (void)c;     Value a2_14164 = c[0]; 
return ({ const Value t22689 = ({ 0.0; undefined; }); set(a2_14164, NM(57), t22689, SITE(14657)); t22689; });
}
// touch 36899
Value w1475(const Call& c) { Globals& G = *now_; (void)c;     Value L3_14323 = c[0]; Value a2_14324 = c[1]; Value x_14325 = c[2]; Value z_14326 = c[3]; Value t23277 = c[4]; if (t23277.undef()) t23277 = Value(object()); const Value t23278 = t23277; needObject(t23278); Value t23279 = get(t23278, NM(523), SITE(15061)); if (t23279.undef()) t23279 = Value(false); Value still12_14327 = t23279; Value t23280 = get(t23278, NM(978), SITE(15062)); if (t23280.undef()) t23280 = Value(true); Value solid3_14328 = t23280; Value t23281 = get(t23278, NM(979), SITE(15063)); if (t23281.undef()) t23281 = Value(true); Value others_14329 = t23281; 
const Value t23283 = listOf(({ const Value t23282 = f1462(a2_14324); truthy(t23282) ? t23282 : listed({Value(0.2), Value(0.15)}); })); Value w_14330 = element(t23283, 0.0); Value d_14331 = element(t23283, 1.0);
if (truthy(solid3_14328)) {
{
for (Walk t23284(({ const Value t23285 = L3_14323; invoke(t23285, NM(980), SITE(15064), nullptr, uint32_t(0)); })); t23284.next();) { Value s2_14332 = t23284.now();
if ((({ Value t23288 = ({ const Value t23286[] = {Value((num(x_14325) - num(get(s2_14332, NM(7), SITE(15065)))))}; call(G.abs6_1144, undefined, t23286, uint32_t(1)); }); less(t23288, ({ Value t23287 = get(s2_14332, NM(4), SITE(15066)); add(t23287, Value((num(w_14330) * 0.8))); }), 0); }) && ({ Value t23291 = ({ const Value t23289[] = {Value((num(z_14326) - num(get(s2_14332, NM(108), SITE(15067)))))}; call(G.abs6_1144, undefined, t23289, uint32_t(1)); }); less(t23291, ({ Value t23290 = get(s2_14332, NM(217), SITE(15068)); add(t23290, Value((num(d_14331) * 0.8))); }), 0); }))) {
return s2_14332;
}
}
}
}
if (!truthy(others_14329)) {
return null;
}
for (Walk t23292(f1474(L3_14323)); t23292.next();) { Value b_14333 = t23292.now();
if ((((((!equal(get(b_14333, NM(95), SITE(15069)), a2_14324) && !truthy(({ const Value t23294 = still12_14327; !truthy(t23294) ? t23294 : Value(({ Value t23293 = get(get(b_14333, NM(95), SITE(15070)), NM(111), SITE(15071)); !equal(t23293, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_14333, NM(95), SITE(15072)), NM(957), SITE(15073)), a2_14324)) && ({ Value t23295 = get(a2_14324, NM(957), SITE(15074)); !equal(t23295, get(b_14333, NM(95), SITE(15075))); })) && !truthy(({ const Value t23296[] = {a2_14324, get(b_14333, NM(95), SITE(15076))}; call(G.own3_1156, undefined, t23296, uint32_t(2)); }))) && less(({ const Value t23297[] = {x_14325, z_14326, b_14333, get(get(b_14333, NM(95), SITE(15077)), NM(7), SITE(15078)), get(get(b_14333, NM(95), SITE(15079)), NM(108), SITE(15080)), ({ Value t23298 = add(w_14330, get(b_14333, NM(4), SITE(15081))); add(t23298, Value(G.AIR4_1155)); }), ({ Value t23299 = add(d_14331, get(b_14333, NM(217), SITE(15082))); add(t23299, Value(G.AIR4_1155)); })}; call(G.deep_1157, undefined, t23297, uint32_t(7)); }), Value(1.0), 0))) {
return b_14333;
}
}
return null;
}
// function 40810
Value w1527(const Call& c) { (void)c;     Value l_14720 = c[0]; 
return Value(less(lengthOf(l_14720, SITE(16059)), Value(2.0), 1));
}
// plate5 40984
Value f1541(Value q2_14879, double W8_14837, double H6_14838, double s2_14833, double x02_14835, Value high4_14836) { 
Value c2_14880 = ({ const Value t24683 = global(NM(5), SITE(16190)); ({ const Value t24684[] = {TX(18)}; invoke(t24683, NM(39), SITE(16191), t24684, uint32_t(1)); }); });
(void)({ const double t24685 = W8_14837; set(c2_14880, NM(27), Value(t24685), SITE(16192)); t24685; });
(void)({ const double t24686 = H6_14838; set(c2_14880, NM(40), Value(t24686), SITE(16193)); t24686; });
Value x_14881 = ({ const Value t24687 = c2_14880; ({ const Value t24688[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t24687, NM(41), SITE(16194), t24688, uint32_t(2)); }); });
if (!truthy(q2_14879)) {
return ({ const Value t24689[] = {Value(((W8_14837 * H6_14838) * 4.0))}; construct(global(NM(1038), SITE(16195)), t24689, uint32_t(1)); });
}
(void)({ const Value t24690 = x_14881; ({ const Value t24691[] = {Value(s2_14833), Value(0.0), Value(0.0), Value((-s2_14833)), Value(((-x02_14835) * s2_14833)), Value((num(high4_14836) * s2_14833))}; invoke(t24690, NM(1039), SITE(16196), t24691, uint32_t(6)); }); });
(void)({ const Value t24692 = TX(1357); set(x_14881, NM(25), t24692, SITE(16197)); t24692; });
(void)({ const Value t24693 = x_14881; ({ const Value t24694[] = {q2_14879}; invoke(t24693, NM(161), SITE(16198), t24694, uint32_t(1)); }); });
return get(({ const Value t24695 = x_14881; ({ const Value t24696[] = {Value(0.0), Value(0.0), Value(W8_14837), Value(H6_14838)}; invoke(t24695, NM(1040), SITE(16199), t24696, uint32_t(4)); }); }), NM(629), SITE(16200));
}
// glow3 44850
Value f1639(Value l_15643, Value low9_15644, Value ctx_15563, Value topL_15594, Value footL_15595, Value lum2_15584, Value fill_15583, Value d_15570) { Globals& G = *now_; 
Value g_15645 = ({ const Value t26181 = ctx_15563; ({ const Value t26182[] = {Value(0.0), topL_15594, Value(0.0), footL_15595}; invoke(t26181, NM(265), SITE(17261), t26182, uint32_t(4)); }); }); double n3_15646 = (truthy(element(l_15643, 5.0)) ? 0.62 : (less(lum2_15584, Value(0.7), 1) ? 0.85 : (less(lum2_15584, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_15647 = ({ const Value t26183[] = {element(l_15643, 3.0), element(l_15643, 4.0), Value(n3_15646)}; call(G.mix5_1318, undefined, t26183, uint32_t(3)); }); Value down5_15648 = ({ const Value t26184[] = {fill_15583, element(l_15643, 4.0), Value(n3_15646)}; call(G.mix5_1318, undefined, t26184, uint32_t(3)); }); double Y_15649 = (equal(element(l_15643, 3.0), fill_15583) ? 0.0 : (1.0 - ({ double t26186 = (num(({ const Value t26185 = get(d_15570, NM(1032), SITE(17262)); truthy(t26185) ? t26185 : Value((num(get(d_15570, NM(428), SITE(17263))) * 0.56)); })) - num(footL_15595)); (t26186 / (num(topL_15594) - num(footL_15595))); })));
for (Walk t26187(low9_15644); t26187.next();) { const Value t26188 = listOf(t26187.now()); Value t_15650 = element(t26188, 0.0); Value a3_15651 = element(t26188, 1.0);
(void)({ const Value t26189 = g_15645; ({ const Value t26190[] = {t_15650, glue({TX(85), ({ const Value t26193 = ({ const Value t26191 = (less(t_15650, Value(Y_15649), 0) ? up6_15647 : down5_15648); ({ const Value t26192[] = {regex(TX(1444), "gi")}; invoke(t26191, NM(1045), SITE(17264), t26192, uint32_t(1)); }); }); ({ const Value t26194[] = {Value(function(w1640, "", 1, {}, 2))}; invoke(t26193, NM(16), SITE(17265), t26194, uint32_t(1)); }); }), TX(1), a3_15651, TX(21)})}; invoke(t26189, NM(43), SITE(17266), t26190, uint32_t(2)); }); });
}
return g_15645;
}
// function 45985
Value w1695(const Call& c) { (void)c;     Value t_15951 = c[0]; 
return ({ const Value t27494 = regex(TX(1591), ""); ({ const Value t27495[] = {t_15951}; invoke(t27494, NM(210), SITE(18241), t27495, uint32_t(1)); }); });
}
// n3 49105
Value f1750(Value x_16940) { 
return (truthy(({ const Value t29083 = global(NM(1043), SITE(19037)); ({ const Value t29084[] = {x_16940}; invoke(t29083, NM(1222), SITE(19038), t29084, uint32_t(1)); }); })) ? x_16940 : Value(0.0));
}
// function 49139
Value w1757(const Call& c) { (void)c;     Value d_16964 = c[0]; 
return ({ Value t29118 = ({ const Value t29116 = d_16964; invoke(t29116, NM(1267), SITE(19060), nullptr, uint32_t(0)); }); add(t29118, Value((num(({ const Value t29117 = d_16964; invoke(t29117, NM(1268), SITE(19061), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 52995
Value w1849(const Call& c) { (void)c;     Value v_17590 = c[0]; 
return Value(Jround((num(v_17590) * 24.0)));
}
// function 53114
Value w1866(const Call& c) { (void)c;   const Value z_17697 = c.fn->held_()[0]; const Value w_17698 = c.fn->held_()[1]; const Value noise3_17670 = c.fn->held_()[2]; const Value sd_17674 = c.fn->held_()[3];  Value X_17701 = c[0]; 
return ({ Value t30614 = add(z_17697, w_17698); add(t30614, Value((0.16 * num(({ const Value t30613[] = {sd_17674, Value((1750.0 + double(i32(num(z_17697)) | i32(0.0)))), Value((num(X_17701) / 19.0))}; call(noise3_17670, undefined, t30613, uint32_t(3)); }))))); });
}
// function 53119
Value w1867(const Call& c) { (void)c;   const Value z_17702 = c.fn->held_()[0]; const Value noise3_17670 = c.fn->held_()[1]; const Value sd_17674 = c.fn->held_()[2];  Value X_17703 = c[0]; 
return Value(({ double t30616 = (num(z_17702) - 0.2); (t30616 - (0.1 * num(({ const Value t30615[] = {sd_17674, Value((1754.0 + double(i32(num(z_17702)) | i32(0.0)))), Value((num(X_17703) / 5.0))}; call(noise3_17670, undefined, t30615, uint32_t(3)); })))); }));
}
// ink 53150
Value f1872(Value k_17763, Value mixc16_17726, Value WHITE32_17728, Value L3_17727, Value white2_17744) { Globals& G = *now_; 
return (equal(k_17763, TX(44)) ? ({ const Value t30718[] = {f1871(G.YELLOW_1607, mixc16_17726, L3_17727), WHITE32_17728, Value((0.12 * num(get(L3_17727, NM(263), SITE(19983)))))}; call(mixc16_17726, undefined, t30718, uint32_t(3)); }) : (equal(k_17763, TX(1753)) ? f1871(G.ORANGE2_1608, mixc16_17726, L3_17727) : white2_17744));
}
// function 56453
Value w2038(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34936 = c2_18573->v; invoke(t34936, NM(161), SITE(22496), nullptr, uint32_t(0)); });
}
// lit6 56684
Value f2069(Value a2_19589, Value j_19590, Box* L3_18630, Value r_19571, Box* win3_18652, double haze2_19572, Value i_19567) { Globals& G = *now_; if (missing(a2_19589)) a2_19589 = Value(1.0); 
return ({ const Value t35809[] = {G.WARM8_1701, Value(((num((equal(j_19590, ({ 0.0; undefined; })) ? ({ const Value t35810[] = {get(L3_18630->v, NM(352), SITE(23000)), f2066(Value(58.0), undefined, i_19567), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1664, undefined, t35810, uint32_t(5)); }) : ({ const Value t35811[] = {f2066(Value(60.0), j_19590, i_19567), f2066(Value(61.0), j_19590, i_19567)}; call(win3_18652->v, undefined, t35811, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_19572))) * num(a2_19589)))}; call(G.css2_1628, undefined, t35809, uint32_t(2)); });
}
Value w2069(const Call& c) { (void)c; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_19571 = c.fn->held_()[1]; Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_19572 = num(c.fn->held_()[3]); const Value i_19567 = c.fn->held_()[4]; return Value(f2069(c[0], c[1], L3_18630, r_19571, win3_18652, haze2_19572, i_19567)); }
// function 57189
Value w2084(const Call& c) { (void)c;     Value q2_19760 = c[0]; 
return Value(equal(get(q2_19760, NM(56), SITE(23090)), TX(52)));
}
// PX 55011
Value f2216(Value X_20714, Value z_20715, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586) { 
return add(carX_18604->v, Value(({ double t38511 = ((num(X_20714) - num(s2_18596->v)) * num(f3_18594->v)); (t38511 / num(add(z_20715, dz_18586->v))); })));
}
Value w2216(const Call& c) { (void)c; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2216(c[0], c[1], carX_18604, s2_18596, f3_18594, dz_18586)); }
// rimFrom 55558
Value f2280(Value wet7_20908, double N8_20909, Value edge6_20910, Value RIM3_18735) { Globals& G = *now_; 
double P15_20911 = 70.0; double E2_20912 = (N8_20909 + P15_20911); Value G16_20913 = ({ const Value t38808 = G.drawRoad_6189; Value t38807 = get(t38808, NM(303), SITE(24769)); if (!truthy(t38807)) { t38807 = ({ const Value t38809[] = {Value(900.0)}; construct(global(NM(510), SITE(24771)), t38809, uint32_t(1)); }); set(t38808, NM(303), t38807, SITE(24770)); } t38807; });
{ double i_20915 = (-P15_20911);
for (; (i_20915 < E2_20912); (i_20915 = (i_20915 + 1.0))) {
{
if (truthy(({ const Value t38811[] = {Value(i_20915)}; call(wet7_20908, undefined, t38811, uint32_t(1)); }))) {
{
(void)({ const double t38812 = (-1.0); put(G16_20913, Value((i_20915 + P15_20911)), Value(t38812)); t38812; });
continue;
}
}
double q2_20916 = i_20915;
while ((((q2_20916 + 1.0) < E2_20912) && !truthy(({ const Value t38813[] = {Value((q2_20916 + 1.0))}; call(wet7_20908, undefined, t38813, uint32_t(1)); })))) {
(q2_20916 = (q2_20916 + 1.0));
}
double wide4_20917 = ({ double t38818 = ({ double t38816 = ({ double t38814 = q2_20916; (t38814 - i_20915); }); (t38816 + ((i_20915 > (-P15_20911)) ? (1.0 - num(({ const Value t38815[] = {Value((i_20915 - 1.0)), Value((-1.0))}; call(edge6_20910, undefined, t38815, uint32_t(2)); }))) : 9.0)); }); (t38818 + ((q2_20916 < (E2_20912 - 1.0)) ? (1.0 - num(({ const Value t38817[] = {Value((q2_20916 + 1.0)), Value(1.0)}; call(edge6_20910, undefined, t38817, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t38819 = G16_20913; ({ const Value t38820[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_20917 / 8.0))))), Value((i_20915 + P15_20911)), Value(((q2_20916 + P15_20911) + 1.0))}; invoke(t38819, NM(161), SITE(24772), t38820, uint32_t(3)); }); });
(void)(i_20915 = q2_20916);
}
} }
Value d_20914 = Value(1000000000.0);
{ double i_20918 = (-P15_20911);
for (; (i_20918 < N8_20909); (i_20918 = (i_20918 + 1.0))) {
{
Value g_20919 = element(G16_20913, (i_20918 + P15_20911));
(void)(d_20914 = (less(g_20919, Value(0.0), 3) ? Value(Jmin(num(add(d_20914, Value(1.0))), num(g_20919))) : ({ Value t38823 = d_20914; add(t38823, (((i_20918 > (-P15_20911)) && less(element(G16_20913, ((i_20918 + P15_20911) - 1.0)), Value(0.0), 3)) ? ({ const Value t38822[] = {Value(i_20918), Value(1.0)}; call(edge6_20910, undefined, t38822, uint32_t(2)); }) : Value(1.0))); })));
if ((i_20918 >= 0.0)) {
(void)({ double t38825 = i_20918; ({ const Value t38824 = d_20914; put(RIM3_18735, Value(t38825), t38824); t38824; }); });
}
}
} }
(void)(d_20914 = Value(1000000000.0));
{ double i_20920 = (E2_20912 - 1.0);
for (; (i_20920 >= 0.0); (i_20920 = (i_20920 - 1.0))) {
{
Value g_20921 = element(G16_20913, (i_20920 + P15_20911));
(void)(d_20914 = (less(g_20921, Value(0.0), 3) ? Value(Jmin(num(add(d_20914, Value(1.0))), num(g_20921))) : ({ Value t38828 = d_20914; add(t38828, (((i_20920 < (E2_20912 - 1.0)) && less(element(G16_20913, ((i_20920 + P15_20911) + 1.0)), Value(0.0), 3)) ? ({ const Value t38827[] = {Value(i_20920), Value((-1.0))}; call(edge6_20910, undefined, t38827, uint32_t(2)); }) : Value(1.0))); })));
if (((i_20920 < N8_20909) && ({ Value t38829 = d_20914; less(t38829, element(RIM3_18735, i_20920), 0); }))) {
(void)({ double t38831 = i_20920; ({ const Value t38830 = d_20914; put(RIM3_18735, Value(t38831), t38830); t38830; }); });
}
}
} }
return undefined;
}
// alone 59125
bool f2345(Value q2_21306, Value marks5_21264, double per_21259) { 
return (less(get(q2_21306, NM(126), SITE(25179)), Value(4.0), 3) || !truthy(({ const Value t39333 = marks5_21264; ({ const Value t39334[] = {Value(function(w2346, "", 1, {q2_21306, Value(per_21259)}, 2))}; invoke(t39333, NM(55), SITE(25180), t39334, uint32_t(1)); }); })));
}
// h4 60298
Value f2369(double n3_21413, Value i_21364, Box* j_21401) { Globals& G = *now_; 
return ({ const Value t39586[] = {get(i_21364, NM(106), SITE(25340)), j_21401->v, Value(n3_21413)}; call(G.hash_226, undefined, t39586, uint32_t(3)); });
}
// area5 60674
Value f2376(Value l_21454, Value q2_21455, Value c2_21431, Value X_21440, Value Yb_21441, Value x_21427, Value m3_21429, Value y_21428) { 
(void)({ const Value t39645 = c2_21431; invoke(t39645, NM(159), SITE(25382), nullptr, uint32_t(0)); });
{ double i_21456 = 0.0;
for (; ({ double t39647 = i_21456; less(Value(t39647), lengthOf(l_21454, SITE(25383)), 0); }); (i_21456 = (i_21456 + 1.0))) {
(void)({ const Value t39648 = c2_21431; const Value t39649 = element(t39648, (truthy(i_21456) ? TX(102) : TX(103))); ({ const Value t39650[] = {f2374(element(element(l_21454, i_21456), 0.0), x_21427, m3_21429), Value(f2375(element(element(l_21454, i_21456), 1.0), y_21428, m3_21429))}; call(t39649, t39648, t39650, uint32_t(2)); }); });
} }
(void)({ const Value t39651 = c2_21431; invoke(t39651, NM(164), SITE(25384), nullptr, uint32_t(0)); });
(void)({ const Value t39652 = q2_21455; set(c2_21431, NM(25), t39652, SITE(25385)); t39652; });
(void)({ const Value t39653 = c2_21431; invoke(t39653, NM(161), SITE(25386), nullptr, uint32_t(0)); });
(void)({ const Value t39654 = c2_21431; invoke(t39654, NM(163), SITE(25387), nullptr, uint32_t(0)); });
return undefined;
}
// function 62415
Value w2409(const Call& c) { (void)c;     Value q2_21648 = c[0]; 
return ({ const Value t40036 = get(q2_21648, NM(1515), SITE(25655)); truthy(t40036) ? t40036 : Value(0.0); });
}
// suburbWall 64709
Value f2537(Value K_22516) { Globals& G = *now_; 
double z_22517 = 92.0; double m3_22518 = ({ Value t41864 = get(K_22516, NM(181), SITE(26717)); (num(t41864) / num(add(Value(z_22517), get(K_22516, NM(285), SITE(26718))))); }); Value sd_22519 = get(get(K_22516, NM(119), SITE(26719)), NM(106), SITE(26720)); double G16_22520 = 23.0; Value xl_22521 = ({ const Value t41865 = K_22516; ({ const Value t41866[] = {get(K_22516, NM(77), SITE(26721)), Value(z_22517)}; invoke(t41865, NM(296), SITE(26722), t41866, uint32_t(2)); }); }); double a2_22522 = (std::floor((({ Value t41867 = get(K_22516, NM(77), SITE(26723)); (num(t41867) - ((num(xl_22521) - num(get(get(K_22516, NM(82), SITE(26724)), NM(7), SITE(26725)))) / m3_22518)); }) / G16_22520)) - 1.0); double b_22523 = std::ceil((num(({ Value t41868 = get(K_22516, NM(77), SITE(26726)); add(t41868, Value(((num(get(K_22516, NM(300), SITE(26727))) - num(xl_22521)) / m3_22518))); })) / G16_22520)); Value on13_22524 = ({ const Value t41869[] = {K_22516, TX(1939)}; call(G.share_1956, undefined, t41869, uint32_t(2)); });
{ Box* i_22525 = box(Value(a2_22522));
for (bool t41870 = false;; t41870 = true) { if (t41870) { i_22525 = box(i_22525->v); (i_22525->v = Value((num(i_22525->v) + 1.0)));
 } if (!less(i_22525->v, Value(b_22523), 2)) break;
{
double X_22526 = (num(i_22525->v) * G16_22520);
if (truthy(({ const bool t41878 = ((less(({ const Value t41871[] = {Value(X_22526)}; call(on13_22524, undefined, t41871, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t41872 = get(K_22516, NM(197), SITE(26728)); ({ const Value t41873[] = {Value(function(w2538, "", 1, {Value(X_22526), Value(G16_22520)}, 2))}; invoke(t41872, NM(55), SITE(26729), t41873, uint32_t(1)); }); }))) || !truthy(({ const Value t41874 = K_22516; ({ const Value t41875[] = {Value(X_22526), Value(40.0)}; invoke(t41874, NM(305), SITE(26730), t41875, uint32_t(2)); }); }))); t41878 ? Value(t41878) : ({ const Value t41876 = get(K_22516, NM(197), SITE(26731)); ({ const Value t41877[] = {Value(function(w2539, "", 1, {Value(X_22526), Value(G16_22520)}, 2))}; invoke(t41876, NM(55), SITE(26732), t41877, uint32_t(1)); }); }); }))) {
continue;
}
Value r_22527 = Value(function(w2540, "r", 1, {sd_22519, Value(reinterpret_cast<uint64_t>(i_22525), 0)}, 2)); Value P14_22528 = ({ const Value t41879 = global(NM(50), SITE(26733)); ({ const Value t41880[] = {f126(K_22516, made(SHAPE(33), {({ const Value t41881 = K_22516; ({ const Value t41882[] = {Value(X_22526), Value(z_22517)}; invoke(t41881, NM(296), SITE(26734), t41882, uint32_t(2)); }); }), add(({ const Value t41883 = K_22516; ({ const Value t41884[] = {({ const Value t41885 = get(K_22516, NM(78), SITE(26735)); ({ const Value t41886[] = {Value((X_22526 + (G16_22520 / 2.0))), Value(z_22517)}; invoke(t41885, NM(53), SITE(26736), t41886, uint32_t(2)); }); }), Value(z_22517)}; invoke(t41883, NM(297), SITE(26737), t41884, uint32_t(2)); }); }), Value(2.0)), Value(m3_22518), ({ const Value t41887[] = {K_22516, Value(z_22517)}; call(G.near23_1823, undefined, t41887, uint32_t(2)); }), ({ const Value t41888 = K_22516; ({ const Value t41889[] = {get(K_22516, NM(48), SITE(26738)), Value(0.5)}; invoke(t41888, NM(233), SITE(26739), t41889, uint32_t(2)); }); }), r_22527}), undefined), made(SHAPE(421), {K_22516})}; invoke(t41879, NM(427), SITE(26740), t41880, uint32_t(2)); }); });
if (less(f2540(Value(0.0), sd_22519, i_22525), Value(0.84), 0)) {
(void)({ double t41890 = double(i32(num(i_22525->v)) & i32(1023.0)); f2528(P14_22528, 19.0, t41890, less(f2540(Value(2.0), sd_22519, i_22525), Value(0.5), 0)); });
} else {
(void)({ const Value t41891[] = {P14_22528, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_22525->v)) & i32(15.0)))}; call(G.palm_1773, undefined, t41891, uint32_t(5)); });
}
(void)({ const Value t41892 = P14_22528; ({ const Value t41893[] = {Value((-0.5)), Value((-0.6)), Value((G16_22520 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t41892, NM(82), SITE(26741), t41893, uint32_t(5)); }); });
}
} }
return undefined;
}
// basket2 72222
Value f2676(Value S37_23559, double x_23560, double y_23561, double w_23562, double h4_23563, Value col_23564) { Globals& G = *now_; if (missing(col_23564)) col_23564 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t44071 = S37_23559; needObject(t44071); Value P14_23565 = get(t44071, NM(633), SITE(28116)); Value mat5_23566 = get(t44071, NM(240), SITE(28117));
(void)({ const Value t44072 = P14_23565; ({ const Value t44073[] = {listed({listed({Value((x_23560 - (w_23562 * 0.38))), Value(y_23561)}), listed({Value((x_23560 - (w_23562 / 2.0))), Value((y_23561 + h4_23563))}), listed({Value((x_23560 + (w_23562 / 2.0))), Value((y_23561 + h4_23563))}), listed({Value((x_23560 + (w_23562 * 0.38))), Value(y_23561)})}), ({ const Value t44074[] = {col_23564}; call(mat5_23566, undefined, t44074, uint32_t(1)); })}; invoke(t44072, NM(245), SITE(28118), t44073, uint32_t(2)); }); });
if (truthy(get(S37_23559, NM(30), SITE(28119)))) {
(void)({ const Value t44075 = P14_23565; ({ const Value t44076[] = {listed({listed({listed({Value((x_23560 - (w_23562 * 0.45))), Value((y_23561 + (h4_23563 * 0.5)))}), listed({Value((x_23560 + (w_23562 * 0.45))), Value((y_23561 + (h4_23563 * 0.5)))})})}), ({ const Value t44077[] = {S37_23559, Value(0.22)}; call(G.K__2210, undefined, t44077, uint32_t(2)); }), Value(0.7)}; invoke(t44075, NM(246), SITE(28120), t44076, uint32_t(3)); }); });
}
return undefined;
}
// function 73568
Value w2752(const Call& c) { (void)c;   const Value c2_24104 = c.fn->held_()[0];  Value p_24129 = c[0]; Value i_24130 = c[1]; 
return ({ const Value t45241 = c2_24104; const Value t45242 = element(t45241, (truthy(i_24130) ? TX(102) : TX(103))); ({ const Value t45243[] = {element(p_24129, 0.0), element(p_24129, 1.0)}; call(t45242, t45241, t45243, uint32_t(2)); }); });
}
// function 83534
Value w2944(const Call& c) { (void)c;   const double y_25913 = num(c.fn->held_()[0]); const double w_25894 = num(c.fn->held_()[1]);  Value x_25917 = c[0]; 
return listed({listed({listed({x_25917, Value((y_25913 + 2.3))}), listed({add(x_25917, Value(0.5)), Value((y_25913 + 2.8))})}), listed({listed({add(x_25917, Value(((w_25894 + 1.0) / 4.0))), Value((y_25913 + 2.3))}), listed({Value((num(add(x_25917, Value(((w_25894 + 1.0) / 4.0)))) - 0.5)), Value((y_25913 + 2.8))})})});
}
// function 84209
Value w2972(const Call& c) { (void)c;   const double a2_26242 = num(c.fn->held_()[0]); const double b_26243 = num(c.fn->held_()[1]);  Value __26244 = c[0]; Value e_26245 = c[1]; 
return listed({listed({Value((a2_26242 + ((num(e_26245) * (b_26243 - a2_26242)) / 14.0))), Value(3.3)}), listed({Value((a2_26242 + ((num(e_26245) * (b_26243 - a2_26242)) / 14.0))), Value(4.2)})});
}
// t 89753
Value f3147(Value q2_27404, Value K_27388, Value U2_27390) { 
return ({ const Value t52639 = K_27388; ({ const Value t52640[] = {({ const Value t52641 = U2_27390; ({ const Value t52642[] = {q2_27404}; invoke(t52641, NM(633), SITE(33068), t52642, uint32_t(1)); }); })}; invoke(t52639, NM(233), SITE(33069), t52640, uint32_t(1)); }); });
}
// lining 90260
Value f3191(Value K_27728, Value t_27729) { Globals& G = *now_; 
const Value t53452 = K_27728; needObject(t53452); Value c2_27730 = get(t53452, NM(128), SITE(33557)); Value PX_27731 = get(t53452, NM(296), SITE(33558)); Value PY_27732 = get(t53452, NM(297), SITE(33559)); Value world_27733 = get(t53452, NM(119), SITE(33560)); Value X02_27734 = get(t53452, NM(117), SITE(33561)); Value X12_27735 = get(t53452, NM(118), SITE(33562)); Value L3_27736 = get(t53452, NM(171), SITE(33563)); double a2_27737 = Jmax(num(add(get(t_27729, NM(77), SITE(33564)), Value(1.0))), num(X02_27734)); double b_27738 = Jmin((num(get(t_27729, NM(75), SITE(33565))) - 1.0), num(X12_27735));
if ((b_27738 <= a2_27737)) {
return undefined;
}
double z_27739 = 37.0; Value tone3_27740 = ({ Value t53454 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t53454, ({ const Value t53453 = get(t_27729, NM(1086), SITE(33566)); truthy(t53453) ? t53453 : Value(0.0); })); });
(void)({ const Value t53455 = c2_27730; invoke(t53455, NM(159), SITE(33567), nullptr, uint32_t(0)); });
{ double X_27749 = (std::floor((a2_27737 / 6.0)) * 6.0);
for (; (X_27749 <= b_27738); (void)(X_27749 = (X_27749 + 6.0))) {
{
if ((((X_27749 < a2_27737) || !f3193(X_27749, t_27729)) || !f3193((X_27749 + 6.0), t_27729))) {
continue;
}
Value xa_27750 = ({ const Value t53457[] = {Value(X_27749), Value(z_27739)}; call(PX_27731, undefined, t53457, uint32_t(2)); }); Value xb_27751 = ({ const Value t53458[] = {Value((X_27749 + 6.0)), Value(z_27739)}; call(PX_27731, undefined, t53458, uint32_t(2)); }); Value y02_27752 = ({ const Value t53459[] = {add(f3192(X_27749, world_27733), Value(6.1)), Value(z_27739)}; call(PY_27732, undefined, t53459, uint32_t(2)); }); Value y12_27753 = ({ const Value t53460[] = {f3192(X_27749, world_27733), Value(z_27739)}; call(PY_27732, undefined, t53460, uint32_t(2)); });
(void)({ const Value t53461 = c2_27730; ({ const Value t53462[] = {xa_27750, y02_27752, Value(((num(xb_27751) - num(xa_27750)) + 0.6)), Value((num(y12_27753) - num(y02_27752)))}; invoke(t53461, NM(214), SITE(33568), t53462, uint32_t(4)); }); });
}
} }
(void)({ const Value t53463 = f3195(listed({Value(70.0), Value(72.0), Value(78.0)}), K_27728); set(c2_27730, NM(25), t53463, SITE(33569)); t53463; });
(void)({ const Value t53464 = c2_27730; invoke(t53464, NM(161), SITE(33570), nullptr, uint32_t(0)); });
(void)({ const Value t53465 = c2_27730; invoke(t53465, NM(159), SITE(33571), nullptr, uint32_t(0)); });
for (Walk t53466(listed({Value(1.1), Value(4.6), Value(5.1)})); t53466.next();) { Value h4_27754 = t53466.now();
{ double X_27755 = (std::floor((a2_27737 / 6.0)) * 6.0);
for (; (X_27755 <= b_27738); (void)(X_27755 = (X_27755 + 6.0))) {
if ((((X_27755 >= a2_27737) && f3193(X_27755, t_27729)) && f3193((X_27755 + 6.0), t_27729))) {
{
(void)({ const Value t53468 = c2_27730; ({ const Value t53469[] = {({ const Value t53470[] = {Value(X_27755), Value(z_27739)}; call(PX_27731, undefined, t53470, uint32_t(2)); }), ({ const Value t53471[] = {add(f3192(X_27755, world_27733), h4_27754), Value(z_27739)}; call(PY_27732, undefined, t53471, uint32_t(2)); })}; invoke(t53468, NM(166), SITE(33572), t53469, uint32_t(2)); }); });
(void)({ const Value t53472 = c2_27730; ({ const Value t53473[] = {add(({ const Value t53474[] = {Value((X_27755 + 6.0)), Value(z_27739)}; call(PX_27731, undefined, t53474, uint32_t(2)); }), Value(0.5)), ({ const Value t53475[] = {add(f3192((X_27755 + 6.0), world_27733), h4_27754), Value(z_27739)}; call(PY_27732, undefined, t53475, uint32_t(2)); })}; invoke(t53472, NM(165), SITE(33573), t53473, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t53476 = f3195(listed({Value(140.0), Value(142.0), Value(144.0)}), K_27728); set(c2_27730, NM(158), t53476, SITE(33574)); t53476; });
(void)({ const double t53477 = 1.2; set(c2_27730, NM(162), Value(t53477), SITE(33575)); t53477; });
(void)({ const Value t53478 = c2_27730; invoke(t53478, NM(163), SITE(33576), nullptr, uint32_t(0)); });
double calm2_27744 = (1.0 - (0.85 * num(({ const Value t53479[] = {Value((num(get(K_27728, NM(370), SITE(33577))) / 1.2))}; call(G.clamp4_222, undefined, t53479, uint32_t(1)); }))));
if ((calm2_27744 > 0.1)) {
{
(void)({ const Value t53480 = c2_27730; invoke(t53480, NM(159), SITE(33578), nullptr, uint32_t(0)); });
{ double X_27756 = (std::ceil((a2_27737 / 12.0)) * 12.0);
for (; (X_27756 < b_27738); (void)(X_27756 = (X_27756 + 12.0))) {
{
if (!f3193(X_27756, t_27729)) {
continue;
}
(void)({ const Value t53482 = c2_27730; ({ const Value t53483[] = {({ const Value t53484[] = {Value(X_27756), Value(28.6)}; call(PX_27731, undefined, t53484, uint32_t(2)); }), ({ const Value t53485[] = {add(f3192(X_27756, world_27733), Value(6.2)), Value(28.6)}; call(PY_27732, undefined, t53485, uint32_t(2)); })}; invoke(t53482, NM(166), SITE(33579), t53483, uint32_t(2)); }); });
(void)({ const Value t53486 = c2_27730; ({ const Value t53487[] = {({ const Value t53488[] = {Value(X_27756), Value(z_27739)}; call(PX_27731, undefined, t53488, uint32_t(2)); }), ({ const Value t53489[] = {add(f3192(X_27756, world_27733), Value(6.1)), Value(z_27739)}; call(PY_27732, undefined, t53489, uint32_t(2)); })}; invoke(t53486, NM(165), SITE(33580), t53487, uint32_t(2)); }); });
(void)({ const Value t53490 = c2_27730; ({ const Value t53491[] = {({ const Value t53492[] = {Value(X_27756), Value(z_27739)}; call(PX_27731, undefined, t53492, uint32_t(2)); }), ({ const Value t53493[] = {f3192(X_27756, world_27733), Value(z_27739)}; call(PY_27732, undefined, t53493, uint32_t(2)); })}; invoke(t53490, NM(165), SITE(33581), t53491, uint32_t(2)); }); });
}
} }
(void)({ const Value t53496 = ({ const Value t53494 = K_27728; ({ const Value t53495[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_27744))}; invoke(t53494, NM(233), SITE(33582), t53495, uint32_t(2)); }); }); set(c2_27730, NM(158), t53496, SITE(33583)); t53496; });
(void)({ const double t53497 = 2.6; set(c2_27730, NM(162), Value(t53497), SITE(33584)); t53497; });
(void)({ const Value t53498 = c2_27730; invoke(t53498, NM(163), SITE(33585), nullptr, uint32_t(0)); });
(void)({ const Value t53501 = ({ const Value t53499 = K_27728; ({ const Value t53500[] = {tone3_27740, Value((0.22 * calm2_27744))}; invoke(t53499, NM(233), SITE(33586), t53500, uint32_t(2)); }); }); set(c2_27730, NM(158), t53501, SITE(33587)); t53501; });
(void)({ const double t53502 = 0.8; set(c2_27730, NM(162), Value(t53502), SITE(33588)); t53502; });
(void)({ const Value t53503 = c2_27730; invoke(t53503, NM(163), SITE(33589), nullptr, uint32_t(0)); });
}
}
{ double X_27757 = (std::ceil((a2_27737 / 96.0)) * 96.0);
for (; (X_27757 < b_27738); (void)(X_27757 = (X_27757 + 96.0))) {
{
if ((!f3193((X_27757 - 4.0), t_27729) || !f3193((X_27757 + 4.0), t_27729))) {
continue;
}
double m3_27758 = ({ Value t53505 = get(K_27728, NM(181), SITE(33590)); (num(t53505) / num(add(Value(z_27739), get(K_27728, NM(285), SITE(33591))))); }); Value Q2_27759 = ({ const Value t53506[] = {K_27728, ({ const Value t53507[] = {Value(X_27757), Value(z_27739)}; call(PX_27731, undefined, t53507, uint32_t(2)); }), ({ const Value t53508[] = {f3192(X_27757, world_27733), Value(z_27739)}; call(PY_27732, undefined, t53508, uint32_t(2)); }), Value(m3_27758), ({ const Value t53509 = K_27728; ({ const Value t53510[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t53509, NM(233), SITE(33592), t53510, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t53506, uint32_t(5)); });
(void)({ const Value t53511 = Q2_27759; ({ const Value t53512[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t53513 = K_27728; ({ const Value t53514[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t53513, NM(233), SITE(33593), t53514, uint32_t(1)); }); })}; invoke(t53511, NM(82), SITE(33594), t53512, uint32_t(5)); }); });
(void)({ const Value t53515 = Q2_27759; ({ const Value t53516[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t53517 = K_27728; ({ const Value t53518[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t53517, NM(233), SITE(33595), t53518, uint32_t(2)); }); })}; invoke(t53515, NM(82), SITE(33596), t53516, uint32_t(5)); }); });
(void)({ const Value t53519[] = {K_27728, ({ const Value t53520 = Q2_27759; ({ const Value t53521[] = {Value(0.0)}; invoke(t53520, NM(83), SITE(33597), t53521, uint32_t(1)); }); }), ({ const Value t53522 = Q2_27759; ({ const Value t53523[] = {Value(2.4)}; invoke(t53522, NM(241), SITE(33598), t53523, uint32_t(1)); }); }), Value((3.4 * m3_27758)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow2_2242, undefined, t53519, uint32_t(6)); });
(void)({ const Value t53524 = Q2_27759; ({ const Value t53525[] = {({ const Value t53527 = Value((({ double t53526 = X_27757; (t53526 - num(get(t_27729, NM(77), SITE(33599)))); }) / 1000.0)); ({ const Value t53528[] = {Value(1.0)}; invoke(t53527, NM(174), SITE(33600), t53528, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t53529 = K_27728; ({ const Value t53530[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t53529, NM(233), SITE(33601), t53530, uint32_t(2)); }); })}; invoke(t53524, NM(37), SITE(33602), t53525, uint32_t(5)); }); });
}
} }
(void)({ L3_27736; undefined; });
return undefined;
}
// gateFace 91709
Value f3302(Value B12_28581, double w_28582, double h4_28583, Value inner2_28584) { Globals& G = *now_; 
Value face4_28585 = ({ const Value t55241 = (truthy(inner2_28584) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t55242[] = {Value(function(w3303, "", 1, {}, 2))}; invoke(t55241, NM(16), SITE(34678), t55242, uint32_t(1)); }); }); double x_28586 = ((-w_28582) / 2.0);
for (Walk t55243(listed({Value(0.0), Value(1.0)})); t55243.next();) { Value e_28588 = t55243.now();
{
double y_28589 = ((num(e_28588) * h4_28583) / 2.0);
(void)({ const Value t55244 = B12_28581; ({ const Value t55245[] = {Value(x_28586), Value(y_28589), Value(w_28582), Value((h4_28583 / 2.0)), face4_28585, Value(0.0)}; invoke(t55244, NM(82), SITE(34679), t55245, uint32_t(6)); }); });
for (Walk t55246(listed({Value(0.9), Value(1.5), Value(2.1)})); t55246.next();) { Value r_28590 = t55246.now();
(void)({ const Value t55247 = B12_28581; ({ const Value t55248[] = {Value(x_28586), (truthy(e_28588) ? add(add(Value(y_28589), r_28590), Value(0.2)) : Value((((y_28589 + (h4_28583 / 2.0)) - num(r_28590)) - 0.4))), Value(w_28582), Value(0.14), ({ const Value t55249 = face4_28585; ({ const Value t55250[] = {Value(function(w3304, "", 1, {}, 2))}; invoke(t55249, NM(16), SITE(34680), t55250, uint32_t(1)); }); }), Value(0.0)}; invoke(t55247, NM(82), SITE(34681), t55248, uint32_t(6)); }); });
}
{ double u_28592 = 1.0;
for (; (u_28592 < 6.0); (u_28592 = (u_28592 + 1.0))) {
(void)({ const Value t55252 = B12_28581; ({ const Value t55253[] = {Value(((x_28586 + ((w_28582 * u_28592) / 6.0)) - 0.03)), Value(y_28589), Value(0.06), Value((h4_28583 / 2.0)), ({ const Value t55254 = face4_28585; ({ const Value t55255[] = {Value(function(w3305, "", 1, {}, 2))}; invoke(t55254, NM(16), SITE(34682), t55255, uint32_t(1)); }); }), Value(0.0)}; invoke(t55252, NM(82), SITE(34683), t55253, uint32_t(6)); }); });
} }
(void)({ const Value t55256[] = {B12_28581, Value(x_28586), Value((truthy(e_28588) ? (y_28589 + 0.3) : ((y_28589 + (h4_28583 / 2.0)) - 0.75))), Value(w_28582), Value(0.45)}; call(G.hazard_2826, undefined, t55256, uint32_t(5)); });
(void)({ const Value t55257 = B12_28581; ({ const Value t55258[] = {Value(x_28586), Value((truthy(e_28588) ? y_28589 : ((y_28589 + (h4_28583 / 2.0)) - 0.16))), Value(w_28582), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t55257, NM(82), SITE(34684), t55258, uint32_t(6)); }); });
}
}
return undefined;
}
// Hs 92983
double f3350(double u_28952, Value R3_28940, Value h4_28946) { 
return (((num(R3_28940) * num(h4_28946)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_28952 * u_28952)))));
}
// dice5 94655
Value f3399(Value world_29311, Value n3_29312, double i_29313, double X_29314) { Globals& G = *now_; 
Value M7_29315 = ({ const Value t56792 = ({ const Value t56795 = world_29311; Value t56794 = get(t56795, NM(1636), SITE(35653)); if (!truthy(t56794)) { t56794 = Value(object()); set(t56795, NM(1636), t56794, SITE(35654)); } t56794; }); const Value t56793 = n3_29312; Value t56791 = element(t56792, t56793); if (!truthy(t56791)) { t56791 = made(SHAPE(334), {({ const Value t56797 = ({ const Value t56796[] = {Value(1024.0)}; construct(global(NM(1286), SITE(35655)), t56796, uint32_t(1)); }); ({ const Value t56798[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t56797, NM(161), SITE(35656), t56798, uint32_t(1)); }); }), Value(array())}); put(t56792, t56793, t56791); } t56791; }); double at14_29316 = double(i32(i_29313) & i32(1023.0));
if (equal(element(get(M7_29315, NM(110), SITE(35657)), at14_29316), Value(i_29313))) {
return element(get(M7_29315, NM(167), SITE(35658)), at14_29316);
}
Value sd_29317 = get(world_29311, NM(106), SITE(35659));
(void)({ const double t56799 = i_29313; put(get(M7_29315, NM(110), SITE(35660)), Value(at14_29316), Value(t56799)); t56799; });
return ({ Value t56807 = get(M7_29315, NM(167), SITE(35661)); ({ const Value t56806 = made(SHAPE(521), {Value(({ double t56802 = (num(({ const Value t56800[] = {sd_29317, add(Value(3580.0), n3_29312), Value((X_29314 / 90.0))}; call(G.noise_227, undefined, t56800, uint32_t(3)); })) * 0.7); (t56802 + (num(({ const Value t56801[] = {sd_29317, add(Value(3581.0), n3_29312), Value((X_29314 / 26.0))}; call(G.noise_227, undefined, t56801, uint32_t(3)); })) * 0.3)); })), ({ Value t56805 = ({ const Value t56803[] = {sd_29317, add(Value(3585.0), n3_29312), Value((X_29314 / 130.0))}; call(G.noise_227, undefined, t56803, uint32_t(3)); }); add(t56805, Value((0.3 * num(({ const Value t56804[] = {sd_29317, add(Value(3586.0), n3_29312), Value((X_29314 / 40.0))}; call(G.noise_227, undefined, t56804, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t56807, Value(at14_29316), t56806); t56806; }); });
}
// commuter 96788
Value f3598(Value K_30796, Value P14_30797, double x_30798, double dir_30799, bool head6_30800, bool tail3_30801, Value k_30802) { Globals& G = *now_; 
Value f3_30803 = ({ const Value t60613[] = {K_30796}; call(G.near6_2238, undefined, t60613, uint32_t(1)); }); Value q2_30804 = ({ Value t60614 = G.LINE2_3084; element(t60614, double(i32(num(k_30802)) & i32(3.0))); }); const Value t60615 = K_30796; needObject(t60615); Value L3_30805 = get(t60615, NM(171), SITE(37504)); double a2_30806 = (x_30798 - 9.9);
if ((({ Value t60618 = ({ const Value t60616 = P14_30797; ({ const Value t60617[] = {Value((a2_30806 + 20.0))}; invoke(t60616, NM(83), SITE(37505), t60617, uint32_t(1)); }); }); less(t60618, Value((num(get(get(K_30796, NM(82), SITE(37506)), NM(7), SITE(37507))) - 5.0)), 0); }) || ({ Value t60621 = ({ const Value t60619 = P14_30797; ({ const Value t60620[] = {Value(a2_30806)}; invoke(t60619, NM(83), SITE(37508), t60620, uint32_t(1)); }); }); less(t60621, add(get(K_30796, NM(300), SITE(37509)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t60622 = P14_30797; ({ const Value t60623[] = {Value(a2_30806), Value(1.0), Value(19.8), Value(2.75), ({ const Value t60624[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_30803, undefined, t60624, uint32_t(1)); })}; invoke(t60622, NM(82), SITE(37510), t60623, uint32_t(5)); }); });
(void)({ const Value t60625 = P14_30797; ({ const Value t60626[] = {Value(a2_30806), Value(3.3), Value(19.8), Value(0.3), ({ const Value t60627[] = {q2_30804}; call(f3_30803, undefined, t60627, uint32_t(1)); }), Value(false)}; invoke(t60625, NM(82), SITE(37511), t60626, uint32_t(6)); }); });
(void)({ const Value t60628 = P14_30797; ({ const Value t60629[] = {Value(a2_30806), Value(1.5), Value(19.8), Value(0.22), ({ const Value t60630[] = {q2_30804}; call(f3_30803, undefined, t60630, uint32_t(1)); }), Value(false)}; invoke(t60628, NM(82), SITE(37512), t60629, uint32_t(6)); }); });
Value l_30807 = ({ const Value t60631 = K_30796; ({ const Value t60632[] = {({ const Value t60633 = K_30796; ({ const Value t60634[] = {({ const Value t60635 = K_30796; ({ const Value t60636[] = {({ const Value t60637 = L3_30805; ({ const Value t60638[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t60637, NM(267), SITE(37513), t60638, uint32_t(1)); }); }), get(L3_30805, NM(274), SITE(37514)), Value(0.25)}; invoke(t60635, NM(234), SITE(37515), t60636, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t60639[] = {K_30796}; call(G.eve3_2965, undefined, t60639, uint32_t(1)); }))))}; invoke(t60633, NM(234), SITE(37516), t60634, uint32_t(3)); }); })}; invoke(t60631, NM(233), SITE(37517), t60632, uint32_t(1)); }); });
{ double e_30808 = 0.0;
for (; (e_30808 < 4.0); (e_30808 = (e_30808 + 1.0))) {
{
(void)({ const Value t60641 = P14_30797; ({ const Value t60642[] = {Value(((a2_30806 + 1.0) + (e_30808 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t60643[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_30803, undefined, t60643, uint32_t(1)); })}; invoke(t60641, NM(82), SITE(37518), t60642, uint32_t(5)); }); });
(void)({ const Value t60644 = P14_30797; ({ const Value t60645[] = {Value(((a2_30806 + 1.15) + (e_30808 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_30807, Value(false)}; invoke(t60644, NM(82), SITE(37519), t60645, uint32_t(6)); }); });
(void)({ const Value t60646 = P14_30797; ({ const Value t60647[] = {Value(((a2_30806 + 2.7) + (e_30808 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_30807, Value(false)}; invoke(t60646, NM(82), SITE(37520), t60647, uint32_t(6)); }); });
}
} }
if ((head6_30800 || tail3_30801)) {
{
double e_30809 = ((((head6_30800 ? 1.0 : (-1.0)) * dir_30799) > 0.0) ? (a2_30806 + 18.9) : (a2_30806 - 0.05));
(void)({ const Value t60648 = P14_30797; ({ const Value t60649[] = {Value(e_30809), Value(2.2), Value(0.95), Value(1.2), ({ const Value t60650[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_30803, undefined, t60650, uint32_t(1)); })}; invoke(t60648, NM(82), SITE(37521), t60649, uint32_t(5)); }); });
if ((less(({ const Value t60651[] = {K_30796}; call(G.eve3_2965, undefined, t60651, uint32_t(1)); }), Value(0.05), 1) || head6_30800)) {
(void)({ const Value t60652[] = {K_30796, ({ const Value t60653 = P14_30797; ({ const Value t60654[] = {Value(((((head6_30800 ? 1.0 : (-1.0)) * dir_30799) > 0.0) ? (a2_30806 + 19.9) : a2_30806))}; invoke(t60653, NM(83), SITE(37522), t60654, uint32_t(1)); }); }), ({ const Value t60655 = P14_30797; ({ const Value t60656[] = {Value(1.6)}; invoke(t60655, NM(241), SITE(37523), t60656, uint32_t(1)); }); }), Value((2.4 * num(get(P14_30797, NM(235), SITE(37524))))), (head6_30800 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED15_2949), Value((0.3 + (0.5 * num(({ const Value t60657[] = {K_30796}; call(G.eve3_2965, undefined, t60657, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t60652, uint32_t(6)); });
}
}
}
(void)({ const Value t60658 = P14_30797; ({ const Value t60659[] = {Value((a2_30806 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t60660[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_30803, undefined, t60660, uint32_t(1)); })}; invoke(t60658, NM(82), SITE(37525), t60659, uint32_t(5)); }); });
(void)({ const Value t60661 = P14_30797; ({ const Value t60662[] = {Value((a2_30806 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t60663[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_30803, undefined, t60663, uint32_t(1)); })}; invoke(t60661, NM(82), SITE(37526), t60662, uint32_t(5)); }); });
(void)({ const Value t60664 = P14_30797; ({ const Value t60665[] = {listed({listed({listed({Value((a2_30806 + 9.0)), Value(3.75)}), listed({Value((a2_30806 + 9.8)), Value(4.7)}), listed({Value((a2_30806 + 10.6)), Value(3.75)})})}), ({ const Value t60666[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_30803, undefined, t60666, uint32_t(1)); }), Value(1.0)}; invoke(t60664, NM(246), SITE(37527), t60665, uint32_t(3)); }); });
return undefined;
}
// arch 101813
Value f3713(Value q2_31723, double n3_31724) { if (missing(n3_31724)) n3_31724 = 24.0; 
double a2_31725 = ((-num(get(q2_31723, NM(1665), SITE(38478)))) - 1.0); Value b_31726 = add(get(q2_31723, NM(1666), SITE(38479)), Value(1.0)); double m3_31727 = (num(add(Value(a2_31725), b_31726)) / 2.0); double r_31728 = ((num(b_31726) - a2_31725) / 2.0); Value l_31729 = listed({listed({Value(a2_31725), Value(0.0)})});
{ double i_31730 = 0.0;
for (; (i_31730 <= n3_31724); (i_31730 = (i_31730 + 1.0))) {
{
double u_31731 = (-std::cos(((M_PI * i_31730) / n3_31724)));
(void)({ const Value t62500 = l_31729; ({ const Value t62501[] = {listed({Value((m3_31727 + (r_31728 * u_31731))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_31731 * u_31731)))), 0.92))))})}; invoke(t62500, NM(2), SITE(38480), t62501, uint32_t(1)); }); });
}
} }
(void)({ const Value t62502 = l_31729; ({ const Value t62503[] = {listed({b_31726, Value(0.0)})}; invoke(t62502, NM(2), SITE(38481), t62503, uint32_t(1)); }); });
return l_31729;
}
// high4 101851
double f3721(Value o_31790, Value B12_31746, double mid5_31759, double wide4_31760) { Globals& G = *now_; 
return ({ double t62688 = (G.TOP5_3251 + 0.75); (t62688 + (truthy(({ const Value t62687 = get(B12_31746, NM(626), SITE(38568)); !truthy(t62687) ? t62687 : Value((std::fabs((num(o_31790) - mid5_31759)) < Jmin((wide4_31760 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// girth 102028
double f3748(Value p_32000) { 
return (2.75 + ((1.7 * (f3746(p_32000) + 2.95)) * 0.5));
}
// function 104922
Value w3865(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value out10_32660 = c.fn->held_()[1];  Value i_32915 = c[0]; Value X_32916 = c[1]; Value h4_32917 = c[2]; 
if (less(({ const Value t64281[] = {Value(0.0)}; call(h4_32917, undefined, t64281, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t64286 = add(L3_32661, Value((9.0 * num(({ const Value t64282[] = {Value(1.0)}; call(h4_32917, undefined, t64282, uint32_t(1)); }))))); double t64287 = (1.5 + (3.0 * num(({ const Value t64283[] = {Value(2.0)}; call(h4_32917, undefined, t64283, uint32_t(1)); })))); double t64288 = (0.3 + (0.6 * num(({ const Value t64284[] = {Value(3.0)}; call(h4_32917, undefined, t64284, uint32_t(1)); })))); f3826(X_32916, t64286, t64287, t64288, (less(({ const Value t64285[] = {Value(4.0)}; call(h4_32917, undefined, t64285, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_32660); });
}
{ double k_32918 = 0.0;
for (; (k_32918 < 2.0); (k_32918 = (k_32918 + 1.0))) {
if (less(({ const Value t64290[] = {Value(5.0), Value(k_32918)}; call(h4_32917, undefined, t64290, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t64293 = add(X_32916, Value((5.0 * num(({ const Value t64291[] = {Value(6.0), Value(k_32918)}; call(h4_32917, undefined, t64291, uint32_t(2)); }))))); Value t64294 = add(L3_32661, Value((9.6 * num(({ const Value t64292[] = {Value(7.0), Value(k_32918)}; call(h4_32917, undefined, t64292, uint32_t(2)); }))))); f3826(t64293, t64294, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_32660); });
}
} }
return undefined;
}
// function 108116
Value w4071(const Call& c) { (void)c;   Box* phi_34193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back5_34218 = truthy(c.fn->held_()[1]);  Value s2_34220 = c[0]; 
return Value(({ double t66688 = ({ double t66685 = ({ double t66684 = std::fabs(num(get(s2_34220, NM(222), SITE(41226)))); Jmax(t66684, std::fabs(num(get(s2_34220, NM(223), SITE(41227))))); }); (t66685 * std::sin(num(phi_34193->v))); }); (t66688 + ({ Value t66687 = (back5_34218 ? ({ Value t66686 = get(s2_34220, NM(96), SITE(41228)); add(t66686, get(s2_34220, NM(862), SITE(41229))); }) : Value((-num(get(s2_34220, NM(96), SITE(41230)))))); (num(t66687) * std::cos(num(phi_34193->v))); })); }));
}
// carla 108970
Value w4134(const Call& c) { Globals& G = *now_; (void)c;     Value K_34610 = c[0]; const Value t67291 = c[1]; needObject(t67291); Value X_34611 = get(t67291, NM(83), SITE(41694)); Value d_34612 = get(t67291, NM(217), SITE(41695)); 
(void)({ const Value t67292 = K_34610; ({ const Value t67293[] = {X_34611, d_34612}; invoke(t67292, NM(53), SITE(41696), t67293, uint32_t(2)); }); });

(void)({ Value t67294 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4135(t67294, get(G.C3_3488, NM(131), SITE(41697)), MISSING, K_34610, X_34611, d_34612); });
(void)({ Value t67296 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4135(t67296, ({ const Value t67295[] = {get(G.C3_3488, NM(131), SITE(41698)), Value(0.9)}; call(G.dim8_3487, undefined, t67295, uint32_t(2)); }), MISSING, K_34610, X_34611, d_34612); });
(void)({ Value t67298 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4135(t67298, ({ const Value t67297[] = {get(G.C3_3488, NM(131), SITE(41699)), Value(0.9)}; call(G.dim8_3487, undefined, t67297, uint32_t(2)); }), MISSING, K_34610, X_34611, d_34612); });
(void)({ Value t67299 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4135(t67299, get(G.C3_3488, NM(1741), SITE(41700)), MISSING, K_34610, X_34611, d_34612); });
(void)({ Value t67300 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4135(t67300, get(G.C3_3488, NM(1741), SITE(41701)), MISSING, K_34610, X_34611, d_34612); });
(void)({ Value t67301 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4135(t67301, get(G.C3_3488, NM(1021), SITE(41702)), 0.01, K_34610, X_34611, d_34612); });
(void)({ Value t67302 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4135(t67302, get(G.C3_3488, NM(130), SITE(41703)), 0.015, K_34610, X_34611, d_34612); });
(void)({ Value t67304 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4135(t67304, ({ const Value t67303[] = {get(G.C3_3488, NM(1021), SITE(41704)), Value(0.84)}; call(G.dim8_3487, undefined, t67303, uint32_t(2)); }), 0.02, K_34610, X_34611, d_34612); });
(void)({ Value t67306 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4135(t67306, ({ const Value t67305[] = {get(G.C3_3488, NM(1021), SITE(41705)), Value(0.9)}; call(G.dim8_3487, undefined, t67305, uint32_t(2)); }), 0.025, K_34610, X_34611, d_34612); });
(void)({ const Value t67307 = K_34610; ({ const Value t67308[] = {add(X_34611, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_34612) - 0.035)), get(G.C3_3488, NM(657), SITE(41706))}; invoke(t67307, NM(231), SITE(41707), t67308, uint32_t(5)); }); });
(void)({ Value t67310 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4135(t67310, ({ const Value t67309[] = {get(G.C3_3488, NM(133), SITE(41708)), Value(0.85)}; call(G.dim8_3487, undefined, t67309, uint32_t(2)); }), 0.01, K_34610, X_34611, d_34612); });
(void)({ const Value t67311 = K_34610; ({ const Value t67312[] = {add(X_34611, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_34612) - 0.012)), get(G.C3_3488, NM(132), SITE(41709))}; invoke(t67311, NM(231), SITE(41710), t67312, uint32_t(5)); }); });
(void)({ const Value t67313 = K_34610; ({ const Value t67314[] = {Value((num(X_34611) - 0.01)), Value(1.63), Value(0.105), Value((num(d_34612) - 0.02)), get(G.C3_3488, NM(133), SITE(41711))}; invoke(t67313, NM(231), SITE(41712), t67314, uint32_t(5)); }); });
(void)({ Value t67315 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4135(t67315, get(G.C3_3488, NM(132), SITE(41713)), 0.03, K_34610, X_34611, d_34612); });
(void)({ Value t67317 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4135(t67317, ({ const Value t67316[] = {get(G.C3_3488, NM(132), SITE(41714)), Value(0.9)}; call(G.dim8_3487, undefined, t67316, uint32_t(2)); }), 0.008, K_34610, X_34611, d_34612); });
return undefined;
}
// under12 109467
Value f4172(double X_34802, Value S37_34780, Value sc_34762) { 
return f4191(get(S37_34780, NM(654), SITE(42069)), sc_34762);
}
// at14 109398
Value f4188(Value X_34884, Value o_34885, Value h4_34886, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { 
Value p_34887 = f4187(X_34884, cache2_34769, sc_34762, S03_34766, out10_34764);
return listed({({ Value t68085 = get(p_34887, NM(7), SITE(42105)); add(t68085, Value((num(get(p_34887, NM(128), SITE(42106))) * num(o_34885)))); }), add(Value(({ Value t68086 = get(p_34887, NM(200), SITE(42107)); (num(t68086) - num(get(out10_34764, NM(8), SITE(42108)))); })), h4_34886), ({ Value t68087 = get(p_34887, NM(108), SITE(42109)); add(t68087, Value((num(get(p_34887, NM(115), SITE(42110))) * num(o_34885)))); })});
}
// up6 110129
double f4263(Value X_35428, Value hh_35409, double H6_35393, Value a0_35405, Value b0_35406) { 
return (f4258(X_35428, H6_35393, a0_35405, b0_35406) + 1.0);
}
Value w4263(const Call& c) { (void)c; const Value hh_35409 = c.fn->held_()[0]; const double H6_35393 = num(c.fn->held_()[1]); const Value a0_35405 = c.fn->held_()[2]; const Value b0_35406 = c.fn->held_()[3]; return Value(f4263(c[0], hh_35409, H6_35393, a0_35405, b0_35406)); }
// Y 113085
double f4393(double z_36162, double sideY_36115, Value Ol_36120, Value len2_36112, double kS_36114) { Globals& G = *now_; 
return ((sideY_36115 - 3.0) - (num(element(({ const Value t70512 = Ol_36120; ({ const Value t70513[] = {({ const Value t70514[] = {Value(z_36162), Value(1.0), Value((num(len2_36112) - 1.0))}; call(G.clamp4_222, undefined, t70514, uint32_t(3)); })}; invoke(t70512, NM(53), SITE(43640), t70513, uint32_t(1)); }); }), 0.0)) * kS_36114));
}
// topH 113269
Value w4415(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_36249 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_36250 = num(c.fn->held_()[1]); const double zH_36132 = num(c.fn->held_()[2]); const Value Ol_36120 = c.fn->held_()[3]; Box* a2_36251 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_36277 = c[0]; 
double v_36278 = (num(z_36277) - num(z0_36249->v));
if (((v_36278 >= n3_36250) || less(z_36277, Value((zH_36132 - 6.0)), 0))) {
return null;
}
if ((v_36278 <= 0.0)) {
return ({ const Value t70629 = Ol_36120; ({ const Value t70630[] = {z_36277}; invoke(t70629, NM(832), SITE(43698), t70630, uint32_t(1)); }); });
}
double i_36279 = std::floor(v_36278);
return ({ const Value t70631[] = {element(a2_36251->v, i_36279), element(a2_36251->v, (i_36279 + 1.0)), Value((v_36278 - i_36279))}; call(G.mix3_223, undefined, t70631, uint32_t(3)); });
}
// X 113411
Value f4450(Value a2_36471, Value b_36472, Value W8_36343, Value E2_36100, Value len2_36112) { Globals& G = *now_; 
return f4431(({ Value t70818 = f4425(a2_36471, E2_36100); (num(t70818) * num(({ const Value t70816[] = {get(E2_36100, NM(445), SITE(43777)), ({ const Value t70817[] = {Value((num(b_36472) / num(len2_36112)))}; call(G.clamp4_222, undefined, t70817, uint32_t(1)); })}; call(G.line4_3621, undefined, t70816, uint32_t(2)); }))); }), a2_36471, b_36472, E2_36100);
}
// function 113785
Value w4531(const Call& c) { (void)c;   const Value m4_36968 = c.fn->held_()[0]; const Value rim4_36957 = c.fn->held_()[1]; const Value L3_36969 = c.fn->held_()[2]; const Value s2_36967 = c.fn->held_()[3];  const Value t71095 = listOf(c[0]); Value a2_36981 = element(t71095, 0.0); Value b_36982 = element(t71095, 1.0); 
return f4529(({ Arr* t71096 = array(2); spread(t71096, element(L3_36969, b_36982)); t71096->push(a2_36981); const Value t71096r = call(rim4_36957, undefined, t71096->a, uint32_t(t71096->n)); keep(t71096); t71096r; }), s2_36967);
}
// function 113858
Value w4544(const Call& c) { (void)c;     Value q2_37056 = c[0]; 
return Value((equal(get(q2_37056, NM(56), SITE(43922)), TX(46)) || equal(get(q2_37056, NM(56), SITE(43923)), TX(160))));
}
// plate4 114027
Value w4567(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37143 = c[0]; Value y_37144 = c[1]; Value t71269 = c[2]; if (t71269.undef()) t71269 = TX(1830); Value t_37145 = t71269; Value t71270 = c[3]; if (t71270.undef()) t71270 = Value(0.0); Value x_37146 = t71270; Value col_37147 = c[4]; 
const Value t71271 = listOf(element(G.plateOf_3646, t_37145)); Value w_37148 = element(t71271, 0.0); Value h4_37149 = element(t71271, 1.0);
(void)({ const Value t71272 = P14_37143; ({ const Value t71273[] = {x_37146, y_37144, w_37148, h4_37149}; invoke(t71272, NM(573), SITE(43974), t71273, uint32_t(4)); }); });
if (truthy(col_37147)) {
(void)({ const Value t71274 = P14_37143; ({ const Value t71275[] = {({ const Value t71276[] = {Value(((num(x_37146) - (num(w_37148) / 2.0)) + 0.6)), Value(((num(y_37144) - (num(h4_37149) / 2.0)) + 0.6)), Value((num(add(x_37146, Value((num(w_37148) / 2.0)))) - 0.6)), Value((num(add(y_37144, Value((num(h4_37149) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx_3628, undefined, t71276, uint32_t(5)); }), col_37147}; invoke(t71274, NM(181), SITE(43975), t71275, uint32_t(2)); }); });
}
(void)({ const Value t71277 = P14_37143; ({ const Value t71278[] = {({ const Value t71279[] = {Value((num(x_37146) - (num(w_37148) / 2.0))), Value((num(y_37144) - (num(h4_37149) / 2.0))), add(x_37146, Value((num(w_37148) / 2.0))), add(y_37144, Value((num(h4_37149) / 2.0)))}; call(G.bx_3628, undefined, t71279, uint32_t(4)); }), Value((num(y_37144) - (num(h4_37149) / 2.0))), add(y_37144, Value((num(h4_37149) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t71277, NM(236), SITE(43976), t71278, uint32_t(4)); }); });
return undefined;
}
// function 131244
Value w4631(const Call& c) { (void)c;     Value q2_37487 = c[0]; 
return element(q2_37487, 0.0);
}
// function 132126
Value w4650(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37548 = c.fn->held_()[0];  Value h4_37558 = c[0]; 
return listed({add(get(h4_37558, NM(95), SITE(44583)), Value(20.0)), Value((num(get(h4_37558, NM(96), SITE(44584))) - 20.0)), Value((equal(get(h4_37558, NM(56), SITE(44586)), TX(2107)) ? 0.7 : (equal(get(h4_37558, NM(56), SITE(44585)), TX(181)) ? 1.6 : 3.0))), get(({ const Value t72567[] = {w_37548, h4_37558, Value((-1.0))}; call(G.linesOf_3398, undefined, t72567, uint32_t(3)); }), NM(1612), SITE(44587))});
}
// order3 145955
Value f4785(Value songs_38461, Value rnd5_38463) { Globals& G = *now_; 
Value left_38469 = ({ const Value t74394[] = {songs_38461, rnd5_38463}; call(G.mix15_4446, undefined, t74394, uint32_t(2)); }); Value out10_38470 = Value(array());
while (truthy(lengthOf(left_38469, SITE(45774)))) {
{
Value n3_38471 = Value(object()); Value was_38472 = ({ const Value t74395 = out10_38470; ({ const Value t74396[] = {Value((-1.0))}; invoke(t74395, NM(53), SITE(45775), t74396, uint32_t(1)); }); });
for (Walk t74397(left_38469); t74397.next();) { Value q3_38476 = t74397.now();
(void)({ Value t74400 = get(q3_38476, NM(22), SITE(45777)); ({ const Value t74399 = add(({ const Value t74398 = element(n3_38471, get(q3_38476, NM(22), SITE(45776))); truthy(t74398) ? t74398 : Value(0.0); }), Value(1.0)); put(n3_38471, t74400, t74399); t74399; }); });
}
Value must_38473 = ({ const Value t74401 = left_38469; ({ const Value t74402[] = {Value(function(w4786, "", 1, {n3_38471, left_38469}, 2))}; invoke(t74401, NM(52), SITE(45778), t74402, uint32_t(1)); }); }); Value free4_38474 = ({ const Value t74403 = (truthy(lengthOf(must_38473, SITE(45779))) ? must_38473 : left_38469); ({ const Value t74404[] = {Value(function(w4787, "", 1, {was_38472}, 2))}; invoke(t74403, NM(52), SITE(45780), t74404, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_38474, SITE(45781)))) {
return null;
}
Value q2_38475 = ({ const Value t74407 = ({ const Value t74405 = free4_38474; ({ const Value t74406[] = {Value(function(w4788, "", 1, {was_38472}, 2))}; invoke(t74405, NM(355), SITE(45782), t74406, uint32_t(1)); }); }); !t74407.none() ? t74407 : element(free4_38474, 0.0); });
(void)({ const Value t74408 = out10_38470; ({ const Value t74409[] = {element(({ const Value t74410 = left_38469; ({ const Value t74411[] = {({ const Value t74412 = left_38469; ({ const Value t74413[] = {q2_38475}; invoke(t74412, NM(357), SITE(45783), t74413, uint32_t(1)); }); }), Value(1.0)}; invoke(t74410, NM(318), SITE(45784), t74411, uint32_t(2)); }); }), 0.0)}; invoke(t74408, NM(2), SITE(45785), t74409, uint32_t(1)); }); });
}
}
return ((({ Value t74416 = get(element(out10_38470, 0.0), NM(22), SITE(45786)); equal(t74416, get(({ const Value t74414 = out10_38470; ({ const Value t74415[] = {Value((-1.0))}; invoke(t74414, NM(53), SITE(45787), t74415, uint32_t(1)); }); }), NM(22), SITE(45788))); }) && less(lengthOf(out10_38470, SITE(45789)), Value(1.0), 1)) ? null : out10_38470);
}
// function 151435
Value w4918(const Call& c) { (void)c;   const Value keep4_38956 = c.fn->held_()[0]; Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_38954 = c.fn->held_()[2]; const Value at14_38955 = c.fn->held_()[3];  Value x_38957 = c[0]; 
return made(SHAPE(732), {(truthy(({ const bool t75480 = equal(get(x_38957, NM(49), SITE(46880)), TX(51)); !t75480 ? Value(t75480) : keep4_38956; })) ? get(get(x_38957, NM(638), SITE(46877)), NM(64), SITE(46878)) : get(x_38957, NM(64), SITE(46879))), get(x_38957, NM(37), SITE(46881)), (truthy(({ const Value t75490 = ({ const bool t75489 = equal(get(x_38957, NM(49), SITE(46894)), TX(51)); !t75489 ? Value(t75489) : keep4_38956; }); !truthy(t75490) ? t75490 : Value(!truthy(get(get(x_38957, NM(638), SITE(46895)), NM(1958), SITE(46896)))); })) ? TX(2) : ({ const Value t75487 = ({ const Value t75485 = listed({(truthy(get((truthy(({ const bool t75483 = equal(get(x_38957, NM(49), SITE(46886)), TX(51)); !t75483 ? Value(t75483) : keep4_38956; })) ? get(x_38957, NM(638), SITE(46885)) : x_38957), NM(477), SITE(46887))) ? ({ const Value t75481[] = {get((truthy(({ const bool t75482 = equal(get(x_38957, NM(49), SITE(46883)), TX(51)); !t75482 ? Value(t75482) : keep4_38956; })) ? get(x_38957, NM(638), SITE(46882)) : x_38957), NM(477), SITE(46884))}; call(money2_38597->v, undefined, t75481, uint32_t(1)); }) : TX(2)), f4916(get((truthy(({ const bool t75484 = equal(get(x_38957, NM(49), SITE(46889)), TX(51)); !t75484 ? Value(t75484) : keep4_38956; })) ? get(x_38957, NM(638), SITE(46888)) : x_38957), NM(1958), SITE(46890)))}); ({ const Value t75486[] = {global(NM(501), SITE(46891))}; invoke(t75485, NM(52), SITE(46892), t75486, uint32_t(1)); }); }); ({ const Value t75488[] = {TX(2680)}; invoke(t75487, NM(17), SITE(46893), t75488, uint32_t(1)); }); })), ({ const Value t75491 = done2_38954; ({ const Value t75492[] = {get(x_38957, NM(49), SITE(46897))}; invoke(t75491, NM(277), SITE(46898), t75492, uint32_t(1)); }); }), Value(equal(get(x_38957, NM(49), SITE(46899)), at14_38955))});
}
// fall2 152370
Value f4929(Value x_38973, Value k_38974, Value D9_38975) { 
if (equal(k_38974, TX(2957))) {
return undefined;
}
(void)({ Value t75537 = get(x_38973, NM(181), SITE(46940)); ({ const Value t75536 = (truthy(get(get(x_38973, NM(181), SITE(46938)), NM(74), SITE(46939))) ? TX(2958) : TX(2959)); set(t75537, NM(1982), t75536, SITE(46941)); t75536; }); });
(void)({ const Value t75538 = D9_38975; ({ const Value t75539[] = {get(x_38973, NM(77), SITE(46942)), TX(2960), Value((truthy(get(get(x_38973, NM(181), SITE(46943)), NM(74), SITE(46944))) ? 2.0 : 0.0))}; invoke(t75538, NM(924), SITE(46945), t75539, uint32_t(3)); }); });
return undefined;
}
// function 155610
Value w5186(const Call& c) { (void)c;     Value x_39912 = c[0]; 
return get(x_39912, NM(854), SITE(50254));
}
// function 156461
Value w5234(const Call& c) { (void)c;   const Value d_40051 = c.fn->held_()[0];  Value q2_40063 = c[0]; 
return Value(double(i32((num(q2_40063) * (0.22 + (0.78 * num(d_40051))))) | i32(0.0)));
}
// function 158459
Value w5414(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40695 = c.fn->held_()[0]; const Value s2_40694 = c.fn->held_()[1]; const Value r_40703 = c.fn->held_()[2];  Value p2_40704 = c[0]; 
return ({ const Value t80769 = p2_40704; ({ const Value t80770[] = {Value(0.0), Value((-0.004)), Value(function(w5415, "", 1, {t_40695, s2_40694}, 2)), ({ const Value t80771[] = {r_40703, Value((-0.3)), Value(0.3)}; call(G.clamp35_4946, undefined, t80771, uint32_t(3)); })}; invoke(t80769, NM(431), SITE(51380), t80770, uint32_t(4)); }); });
}
// at 158519
Value w5430(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40741 = num(c.fn->held_()[0]); const Value clear2_40742 = c.fn->held_()[1]; const Value G16_40739 = c.fn->held_()[2]; const Value d_40740 = c.fn->held_()[3]; const Value mx_40744 = c.fn->held_()[4];  Value t_40745 = c[0]; 
Value y_40746 = ({ const Value t80842[] = {Value(y02_40741), clear2_40742, ({ const Value t80843[] = {t_40745, Value(0.25), Value(2.7)}; call(G.S17_4951, undefined, t80843, uint32_t(3)); })}; call(G.mix22_4947, undefined, t80842, uint32_t(3)); }); Value x_40747 = ({ Value t80846 = get(G16_40739, NM(1916), SITE(51417)); add(t80846, Value(({ double t80845 = (num(d_40740) * 1.0); (t80845 * num(({ const Value t80844[] = {t_40745, Value(3.0), Value(4.4)}; call(G.S17_4951, undefined, t80844, uint32_t(3)); }))); }))); }); double pull2_40748 = (truthy(({ const Value t80847[] = {t_40745, Value(0.25), Value(2.7)}; call(G.on4_4952, undefined, t80847, uint32_t(3)); })) ? 1.0 : 0.0); double sw_40749 = (less(t_40745, Value(3.0), 1) ? ({ double t80848 = (0.04 * std::sin(((num(t_40745) - 3.0) * 5.0))); (t80848 * std::exp(((-(num(t_40745) - 3.0)) * 0.7))); }) : 0.0); Value m3_40750 = ({ Value t80849 = listed({listed({Value(0.0), mx_40744, TX(4082)}), listed({Value(2.9), mx_40744, TX(4082)}), listed({Value(4.4), add(mx_40744, Value((num(d_40740) * 0.35))), TX(762)})}); f5322(t_40745, TX(2885), t80849, made(SHAPE(183), {Value((-num(d_40740)))})); });
if (less(t_40745, Value(2.8), 0)) {
(void)({ const Value t80850[] = {m3_40750, Value((({ double t80851 = (num(get(G16_40739, NM(1916), SITE(51418))) * num(d_40740)); Jmax(t80851, ((num(mx_40744) * num(d_40740)) - 0.55)); }) * num(d_40740))), t_40745}; call(G.haul2_5004, undefined, t80850, uint32_t(3)); });
}
if (truthy(({ const Value t80852[] = {t_40745, Value(2.9), Value(4.4)}; call(G.on4_4952, undefined, t80852, uint32_t(3)); }))) {
{
(void)({ const double t80853 = (-num(d_40740)); set(m3_40750, NM(114), Value(t80853), SITE(51419)); t80853; });
(void)({ const double t80854 = (((-(num(get(m3_40750, NM(7), SITE(51420))) - num(mx_40744))) * num(d_40740)) / 0.42); set(m3_40750, NM(111), Value(t80854), SITE(51421)); t80854; });
(void)({ const double t80855 = 1.0; set(m3_40750, NM(638), Value(t80855), SITE(51422)); t80855; });
(void)({ const Value t80856 = made(SHAPE(85), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_40750, NM(633), t80856, SITE(51423)); t80856; });
}
}
return made(SHAPE(867), {made(SHAPE(868), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_40750}), listed({({ const Value t80857[] = {G16_40739, get(G16_40739, NM(110), SITE(51424)), y_40746, x_40747, get(G16_40739, NM(200), SITE(51425)), t_40745, Value(pull2_40748), made(SHAPE(869), {Value(sw_40749)}), d_40740}; call(G.slung_5003, undefined, t80857, uint32_t(9)); })}), (truthy(pull2_40748) ? listed({({ const Value t80858[] = {add(x_40747, Value((num(d_40740) * 0.1))), Value((({ double t80859 = (num(get(G16_40739, NM(1916), SITE(51426))) * num(d_40740)); Jmax(t80859, ((num(mx_40744) * num(d_40740)) - 0.55)); }) * num(d_40740))), t_40745}; call(G.handchain_5006, undefined, t80858, uint32_t(3)); })}) : Value(array()))});
}
// function 161803
Value w5825(const Call& c) { (void)c;   const Value t_42055 = c.fn->held_()[0];  Value p2_42061 = c[0]; 
(void)({ const Value t83968 = p2_42061; ({ const Value t83969[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t83970 = p2_42061; ({ const Value t83971[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4514)}), listed({Value(0.6), TX(1735)}), listed({Value(1.0), TX(4515)})}; invoke(t83970, NM(236), SITE(53210), t83971, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t83968, NM(126), SITE(53211), t83969, uint32_t(7)); }); });
(void)({ const Value t83972 = p2_42061; ({ const Value t83973[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3838)}; invoke(t83972, NM(126), SITE(53212), t83973, uint32_t(5)); }); });
if (less(t_42055, Value(2.2), 1)) {
(void)({ const Value t83974 = p2_42061; ({ const Value t83975[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3779), Value(0.025)}; invoke(t83974, NM(183), SITE(53213), t83975, uint32_t(3)); }); });
}
return undefined;
}
// rust 164197
Value f5879(Value p_42305, Value G16_42306, Value much2_42307) { Globals& G = *now_; 
Value q2_42308 = ({ const Value t84370[] = {({ const Value t84371[] = {get(G16_42306, NM(110), SITE(53452))}; call(G.bodyOf_89, undefined, t84371, uint32_t(1)); })}; call(G.archOf_1316, undefined, t84370, uint32_t(1)); }); Value cx_42309 = ({ Value t84376 = get(get(G16_42306, NM(533), SITE(53453)), NM(7), SITE(53454)); add(t84376, ({ const Value t84375 = ({ Value t84373; t84373 = ({ const Value t84374 = q2_42308; if (t84374.none()) goto L84372; get(t84374, NM(237), SITE(53455)); }); L84372: t84373; }); truthy(t84375) ? t84375 : Value(0.0); })); }); Value cy_42310 = ({ Value t84382 = ({ const Value t84377 = get(get(G16_42306, NM(533), SITE(53456)), NM(8), SITE(53457)); !t84377.none() ? t84377 : get(get(G16_42306, NM(533), SITE(53458)), NM(126), SITE(53459)); }); add(t84382, ({ const Value t84381 = ({ Value t84379; t84379 = ({ const Value t84380 = q2_42308; if (t84380.none()) goto L84378; get(t84380, NM(238), SITE(53460)); }); L84378: t84379; }); truthy(t84381) ? t84381 : Value(0.0); })); }); Value R3_42311 = ({ const Value t84386 = ({ Value t84384; t84384 = ({ const Value t84385 = q2_42308; if (t84385.none()) goto L84383; get(t84385, NM(126), SITE(53461)); }); L84383: t84384; }); truthy(t84386) ? t84386 : add(get(get(G16_42306, NM(533), SITE(53462)), NM(126), SITE(53463)), Value(0.05)); }); double n1_42312 = (2.0 + Jround((num(much2_42307) * 3.0))); Value x02_42313 = add(({ Value t84387 = get(get(G16_42306, NM(533), SITE(53464)), NM(7), SITE(53465)); add(t84387, get(get(G16_42306, NM(533), SITE(53466)), NM(126), SITE(53467))); }), Value(0.2)); double x12_42314 = (({ Value t84388 = get(get(G16_42306, NM(359), SITE(53468)), NM(7), SITE(53469)); (num(t84388) - num(get(get(G16_42306, NM(359), SITE(53470)), NM(126), SITE(53471)))); }) - 0.2); Value at14_42315 = (truthy(q2_42308) ? Value(function(w5880, "", 2, {cx_42309, cy_42310}, 2)) : Value(function(w5881, "", 2, {x02_42313, Value(x12_42314), G16_42306, R3_42311}, 2)));
{ Box* n3_42320 = box(Value(0.0));
for (bool t84389 = false;; t84389 = true) { if (t84389) { n3_42320 = box(n3_42320->v); (n3_42320->v = Value((num(n3_42320->v) + 1.0)));
 } if (!less(n3_42320->v, Value(n1_42312), 0)) break;
{
Value mid5_42321 = ({ Value t84390 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t84390, n3_42320->v); }); double half5_42322 = (0.09 + ({ double t84391 = (0.11 * num(much2_42307)); (t84391 * (1.0 - (0.13 * num(n3_42320->v)))); })); double deep4_42323 = ({ double t84392 = (0.022 + (0.034 * num(much2_42307))); (t84392 * (1.0 - (0.12 * num(n3_42320->v)))); }); double N8_42324 = 14.0;
(void)({ const Value t84393 = p_42305; ({ const Value t84394[] = {f5882(1.0, N8_42324, n3_42320, at14_42315, mid5_42321, half5_42322, R3_42311, deep4_42323), TX(4542), Value(0.0)}; invoke(t84393, NM(221), SITE(53472), t84394, uint32_t(3)); }); });
(void)({ const Value t84395 = p_42305; ({ const Value t84396[] = {f5882(0.66, N8_42324, n3_42320, at14_42315, mid5_42321, half5_42322, R3_42311, deep4_42323), TX(4543), Value(0.0)}; invoke(t84395, NM(221), SITE(53473), t84396, uint32_t(3)); }); });
(void)({ const Value t84397 = p_42305; ({ const Value t84398[] = {f5882(0.3, N8_42324, n3_42320, at14_42315, mid5_42321, half5_42322, R3_42311, deep4_42323), TX(4544), Value(0.0)}; invoke(t84397, NM(221), SITE(53474), t84398, uint32_t(3)); }); });
{ double m3_42332 = 0.0;
for (; (m3_42332 < 4.0); (m3_42332 = (m3_42332 + 1.0))) {
{
const Value t84402 = listOf(({ const Value t84400[] = {add(mid5_42321, Value((((m3_42332 - 1.5) * half5_42322) * 0.62))), add(R3_42311, Value((deep4_42323 * (1.25 + (0.5 * Jmod(num(({ double t84401 = (m3_42332 * 5.0); add(Value(t84401), n3_42320->v); })), 3.0))))))}; call(at14_42315, undefined, t84400, uint32_t(2)); })); Value x_42333 = element(t84402, 0.0); Value y_42334 = element(t84402, 1.0); double r_42335 = (0.005 + (0.0035 * Jmod(num(({ double t84403 = m3_42332; add(Value(t84403), n3_42320->v); })), 3.0)));
(void)({ const Value t84404 = p_42305; ({ const Value t84405[] = {x_42333, y_42334, Value(r_42335), TX(4545), Value(0.0)}; invoke(t84404, NM(112), SITE(53475), t84405, uint32_t(5)); }); });
(void)({ const Value t84406 = p_42305; ({ const Value t84407[] = {Value((num(x_42333) - (r_42335 * 0.25))), add(y_42334, Value((r_42335 * 0.3))), Value((r_42335 * 0.6)), TX(4546), Value(0.0)}; invoke(t84406, NM(112), SITE(53476), t84407, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// dx 164568
double f5935(Value t_42544, double stop2_42539) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t84841[] = {Value((num(t_42544) / stop2_42539))}; call(G.clamp44_5254, undefined, t84841, uint32_t(1)); }))), 2.0));
}
// near13 169012
Value f5988(Value q2_42799, double h4_42800, Value p2_42794, Value c2_42791, Value f3_42784, Value d_42787) { Globals& G = *now_; if (missing(h4_42800)) h4_42800 = 1.0; 
(void)({ const Value t85378[] = {p2_42794, q2_42799, c2_42791, Value(0.115)}; call(G.sleeve_5457, undefined, t85378, uint32_t(4)); });
const Value t85379 = listOf(listed({element(q2_42799, 1.0), element(q2_42799, 2.0)})); Value m3_42801 = element(t85379, 0.0); Value n3_42802 = element(t85379, 1.0);
(void)({ const Value t85380[] = {p2_42794, Value((num(element(m3_42801, 0.0)) - 0.02)), add(element(m3_42801, 1.0), Value(0.05)), add(element(m3_42801, 0.0), Value(0.02)), add(element(m3_42801, 1.0), Value(0.02)), add(element(m3_42801, 0.0), Value(0.05)), add(element(m3_42801, 1.0), Value(0.045)), TX(4696), Value(0.005)}; call(G.curve5_5458, undefined, t85380, uint32_t(9)); });
if (truthy(get(f3_42784, NM(661), SITE(54291)))) {
(void)({ const Value t85381 = p2_42794; ({ const Value t85382[] = {Value((num(element(element(q2_42799, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_42799, 0.0), 1.0)) - 0.105)), Value(function(w5989, "", 1, {f3_42784}, 2)), Value(0.0), d_42787, Value(1.0)}; invoke(t85381, NM(431), SITE(54292), t85382, uint32_t(6)); }); });
}
return (truthy(h4_42800) ? n3_42802 : Value(0.0));
}
// function 170383
Value w6003(const Call& c) { (void)c;     Value p2_42850 = c[0]; 
(void)({ const Value t85466 = p2_42850; ({ const Value t85467[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t85466, NM(315), SITE(54335), t85467, uint32_t(4)); }); });
(void)({ const Value t85468 = p2_42850; ({ const Value t85469[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1040), {Value(1.0), Value(1.0), Value(false)})}; invoke(t85468, NM(930), SITE(54336), t85469, uint32_t(5)); }); });
return undefined;
}
// rivalNow 172876
Value f6035(Value t_42934) { Globals& G = *now_; 
Value r_42935 = get(G.S36_5584, NM(2342), SITE(54767));
return ({ const Value t85838 = r_42935; !truthy(t85838) ? t85838 : made(SHAPE(1065), {get(r_42935, NM(64), SITE(54768)), ({ const Value t85835[] = {get(r_42935, NM(1755), SITE(54769)), Value((Jmax(0.0, ({ Value t85837 = get(t_42934, NM(71), SITE(54770)); (num(t85837) - num(({ const Value t85836 = get(r_42935, NM(856), SITE(54771)); truthy(t85836) ? t85836 : Value(0.0); }))); })) * 10.0))}; call(G.along2_4364, undefined, t85835, uint32_t(2)); }), get(r_42935, NM(56), SITE(54772)), get(r_42935, NM(1931), SITE(54773)), get(r_42935, NM(1021), SITE(54774))}); });
}
// tankOf 120
Value w6132(const Call& c) { (void)c;     Value v_43225 = c[0]; 
double max12_43226 = (less(get(v_43225, NM(2440), SITE(56544)), Value(7000.0), 1) ? 300.0 : (less(get(v_43225, NM(521), SITE(56543)), Value(25.0), 1) ? 180.0 : (less(get(v_43225, NM(2440), SITE(56542)), Value(140.0), 0) ? 6.0 : (less(get(v_43225, NM(2440), SITE(56541)), Value(420.0), 0) ? 17.0 : (less(get(v_43225, NM(2440), SITE(56540)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1079), {({ const Value t87449 = get(v_43225, NM(518), SITE(56545)); truthy(t87449) ? t87449 : Value(max12_43226); }), Value(Jmin(num(({ const Value t87450 = get(v_43225, NM(518), SITE(56546)); truthy(t87450) ? t87450 : Value(max12_43226); })), Jround((max12_43226 * 0.25))))});
}
// a2 453
double f6160(Value hz_43304, double dt_43298) { 
return (1.0 - std::exp((((-6.2832) * num(hz_43304)) * dt_43298)));
}
// lines 759
Value w6214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_43480 = c[0]; Value t_43481 = c[1]; 
Value B12_43482 = get(self, NM(568), SITE(57249)); double up6_43483 = (truthy(({ const Value t88157 = ({ const bool t88156 = !truthy(B12_43482); !t88156 ? Value(t88156) : get(G.EYE_75, NM(1784), SITE(57250)); }); !truthy(t88157) ? t88157 : get(G.low_60, NM(2365), SITE(57251)); })) ? 37.0 : 0.0); Value w_43484 = get(get(self, NM(77), SITE(57252)), NM(4), SITE(57253)); double h4_43485 = (num(get(get(self, NM(77), SITE(57254)), NM(182), SITE(57255))) - up6_43483); Value one8_43486 = ({ const Value t88159 = ({ const bool t88158 = !!truthy(B12_43482); !t88158 ? Value(t88158) : get(G.low_60, NM(2365), SITE(57256)); }); !truthy(t88159) ? t88159 : Value(less(w_43484, Value(300.0), 1)); }); double cols_43487 = (truthy(one8_43486) ? 6.0 : (truthy(({ const Value t88160 = B12_43482; !truthy(t88160) ? t88160 : Value(less(w_43484, Value(290.0), 0)); })) ? 3.0 : 4.0)); Value desk_43488 = ({ const Value t88161 = B12_43482; truthy(t88161) ? t88161 : Value(!truthy(call(G.there_61, undefined, nullptr, uint32_t(0)))); }); Value two7_43489 = (truthy(B12_43482) ? Value(0.0) : call(G.eights_70, undefined, nullptr, uint32_t(0))); const Value t88163 = listOf((truthy(desk_43488) ? listed({Value(((num(w_43484) - ((truthy(one8_43486) ? 11.0 : 14.0) * (cols_43487 - 1.0))) / cols_43487)), Value(1.0)}) : (truthy(two7_43489) ? listed({Value(G.COL_69), Value(G.COL_69)}) : ({ const Value t88162[] = {w_43484}; call(G.flanks_72, undefined, t88162, uint32_t(1)); })))); Value fw_43490 = element(t88163, 0.0); Value second2_43491 = element(t88163, 1.0); Value cw_43492 = fw_43490;
if (truthy(({ const double t88164 = up6_43483; !truthy(t88164) ? Value(t88164) : Value(!truthy(get(G.HUD_63, NM(2233), SITE(57257)))); }))) {
{
double l_43506 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (num(w_43484) - Jmax(262.0, ({ double t88165 = (num(global(NM(9), SITE(57258))) * 0.335); (t88165 - ((num(global(NM(9), SITE(57259))) - num(w_43484)) / 2.0)); }))) : 0.0); double q2_43507 = ((num(call(G.slim_67, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_43508 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (((up6_43483 + h4_43485) - 116.5) - num(call(G.keys_66, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t88166 = x_43480; invoke(t88166, NM(31), SITE(57260), nullptr, uint32_t(0)); });
(void)({ const Value t88167 = TX(1871); set(x_43480, NM(33), t88167, SITE(57261)); t88167; });
(void)({ const double t88168 = (4.0 * num(get(get(self, NM(77), SITE(57262)), NM(217), SITE(57263)))); set(x_43480, NM(34), Value(t88168), SITE(57264)); t88168; });
if (less(get(t_43481, NM(1840), SITE(57265)), Value(99.5), 0)) {
(void)({ const Value t88169 = self; ({ const Value t88170[] = {x_43480, TX(5102), Value(l_43506), Value(y_43508), Value(q2_43507), get(t_43481, NM(1840), SITE(57266))}; invoke(t88169, NM(543), SITE(57267), t88170, uint32_t(6)); }); });
}
if (less(get(t_43481, NM(1847), SITE(57268)), Value(99.5), 0)) {
(void)({ const Value t88171 = self; ({ const Value t88172[] = {x_43480, TX(5103), Value(((l_43506 + q2_43507) + 8.0)), Value(y_43508), Value(q2_43507), get(t_43481, NM(1847), SITE(57269))}; invoke(t88171, NM(543), SITE(57270), t88172, uint32_t(6)); }); });
}
(void)({ const Value t88173 = x_43480; invoke(t88173, NM(38), SITE(57271), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_43492)) {
return undefined;
}
Value front6_43493 = ({ const Value t88174 = get(get(global(NM(5), SITE(57272)), NM(6), SITE(57273)), NM(18), SITE(57274)); ({ const Value t88175[] = {TX(4859)}; invoke(t88174, NM(2345), SITE(57275), t88175, uint32_t(1)); }); }); double B_2_43494 = (truthy(front6_43493) ? 33.0 : 31.0);
if (truthy(({ const Value t88176 = two7_43489; !truthy(t88176) ? t88176 : front6_43493; }))) {
{
double q2_43509 = ((num(cw_43492) - 8.0) / 2.0); double y_43510 = (((h4_43485 - 17.0) - (B_2_43494 * 4.0)) - 6.0);
(void)({ const Value t88177 = x_43480; invoke(t88177, NM(31), SITE(57276), nullptr, uint32_t(0)); });
(void)({ const Value t88178 = TX(1871); set(x_43480, NM(33), t88178, SITE(57277)); t88178; });
(void)({ const double t88179 = (4.0 * num(get(get(self, NM(77), SITE(57278)), NM(217), SITE(57279)))); set(x_43480, NM(34), Value(t88179), SITE(57280)); t88179; });
if (less(get(t_43481, NM(1840), SITE(57281)), Value(99.5), 0)) {
(void)({ const Value t88180 = self; ({ const Value t88181[] = {x_43480, TX(5102), Value(0.0), Value(y_43510), Value(q2_43509), get(t_43481, NM(1840), SITE(57282))}; invoke(t88180, NM(543), SITE(57283), t88181, uint32_t(6)); }); });
}
if (less(get(t_43481, NM(1847), SITE(57284)), Value(99.5), 0)) {
(void)({ const Value t88182 = self; ({ const Value t88183[] = {x_43480, TX(5103), Value((q2_43509 + 8.0)), Value(y_43510), Value(q2_43509), get(t_43481, NM(1847), SITE(57285))}; invoke(t88182, NM(543), SITE(57286), t88183, uint32_t(6)); }); });
}
(void)({ const Value t88184 = x_43480; invoke(t88184, NM(38), SITE(57287), nullptr, uint32_t(0)); });
}
}
double rows3_43495 = (truthy(one8_43486) ? 1.0 : (truthy(desk_43488) ? 2.0 : (truthy(two7_43489) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_43485 / 36.0))))))); double n3_43496 = ({ double t88186 = (truthy(desk_43488) ? (cols_43487 * rows3_43495) : (truthy(({ const Value t88185 = two7_43489; truthy(t88185) ? t88185 : second2_43491; })) ? (rows3_43495 * 2.0) : rows3_43495)); Jmin(t88186, num(lengthOf(get(self, NM(128), SITE(57288)), SITE(57289)))); }); double L3_43497 = (truthy(second2_43491) ? std::ceil((n3_43496 / 2.0)) : n3_43496); double side7_43498 = (num(({ const Value t88187 = two7_43489; truthy(t88187) ? t88187 : w_43484; })) - num(cw_43492)); bool squat_43499 = (((!truthy(B12_43482) && !truthy(desk_43488)) && !truthy(get(G.EYE_75, NM(1784), SITE(57290)))) && (rows3_43495 < 4.0)); double ch2_43500 = (truthy(two7_43489) ? B_2_43494 : (squat_43499 ? ((h4_43485 + 16.0) / 4.0) : ({ double t88190 = (truthy(B12_43482) ? (truthy(({ const Value t88188 = one8_43486; truthy(t88188) ? t88188 : Value(!truthy(get(G.low_60, NM(2365), SITE(57291)))); })) ? 54.0 : 46.0) : (truthy(desk_43488) ? 47.0 : (truthy(({ const double t88189 = up6_43483; !truthy(t88189) ? Value(t88189) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_64, undefined, nullptr, uint32_t(0))) ? 29.8 : 32.5) : 39.0))); Jmin(t88190, ((h4_43485 - (truthy(one8_43486) ? 52.0 : (truthy(B12_43482) ? (truthy(get(G.low_60, NM(2365), SITE(57292))) ? 42.0 : 26.0) : 2.0))) / rows3_43495)); }))); Value fz_43501 = (truthy(one8_43486) ? Value(15.5) : (truthy(desk_43488) ? ({ const Value t88191[] = {Value((num(cw_43492) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t88191, uint32_t(3)); }) : Value(15.5))); double far7_43502 = (truthy(({ const Value t88194 = ({ const bool t88193 = !truthy(desk_43488); !t88193 ? Value(t88193) : get(G.EYE_75, NM(1784), SITE(57295)); }); !truthy(t88194) ? t88194 : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (num(w_43484) - Jmax(262.0, ({ double t88192 = (num(global(NM(9), SITE(57293))) * 0.335); (t88192 - ((num(global(NM(9), SITE(57294))) - num(w_43484)) / 2.0)); }))) : 0.0); double y02_43503 = (truthy(two7_43489) ? ((h4_43485 - 17.0) - (ch2_43500 * 4.0)) : (truthy(B12_43482) ? (truthy(get(G.HUD_63, NM(218), SITE(57297))) ? (h4_43485 - 2.0) : ((h4_43485 - (ch2_43500 * rows3_43495)) - (truthy(one8_43486) ? 38.0 : (truthy(get(G.low_60, NM(2365), SITE(57296))) ? 22.0 : 0.0)))) : (up6_43483 + (squat_43499 ? (h4_43485 - (ch2_43500 * 3.0)) : (truthy(({ const double t88195 = up6_43483; !truthy(t88195) ? Value(t88195) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (h4_43485 - (ch2_43500 * L3_43497)) : ((h4_43485 - (ch2_43500 * (truthy(desk_43488) ? 2.0 : L3_43497))) / 2.0)))))); Value at14_43504 = (truthy(desk_43488) ? Value(function(w6215, "", 1, {Value(cols_43487), cw_43492, one8_43486, Value(y02_43503), Value(ch2_43500)}, 2)) : Value(function(w6216, "", 1, {Value(far7_43502), Value(L3_43497), w_43484, cw_43492, Value(n3_43496), Value(up6_43483), Value(h4_43485), Value(side7_43498), Value(y02_43503), Value(ch2_43500)}, 2)));
Value grey_43505 = (truthy(({ const Value t88196 = B12_43482; truthy(t88196) ? t88196 : desk_43488; })) ? TX(5099) : call(G.pastel_76, undefined, nullptr, uint32_t(0)));
(void)({ const Value t88197 = TX(1871); set(x_43480, NM(33), t88197, SITE(57298)); t88197; });
(void)({ const double t88198 = (4.0 * num(get(get(self, NM(77), SITE(57299)), NM(217), SITE(57300)))); set(x_43480, NM(34), Value(t88198), SITE(57301)); t88198; });
if (truthy(({ Value t88200; t88200 = ({ const Value t88201 = B12_43482; if (t88201.none()) goto L88199; get(t88201, NM(930), SITE(57302)); }); L88199: t88200; }))) {
{
double top2_43513 = (truthy(({ const Value t88202 = get(G.low_60, NM(2365), SITE(57303)); !truthy(t88202) ? t88202 : Value(!truthy(get(G.HUD_63, NM(218), SITE(57304)))); })) ? (h4_43485 - 22.0) : (y02_43503 - 21.0));
(void)({ const bool t88203 = false; set(B12_43482, NM(2473), Value(t88203), SITE(57305)); t88203; });
bool full_43514 = ((less(get(G.EYE_75, NM(101), SITE(57306)), Value(0.5), 0) && !truthy(get(G.low_60, NM(2365), SITE(57307)))) && !truthy(get(G.HUD_63, NM(218), SITE(57308)))); Value apart4_43515 = ({ const Value t88204 = get(G.HUD_63, NM(847), SITE(57309)); !truthy(t88204) ? t88204 : Value(!truthy(get(G.low_60, NM(2365), SITE(57310)))); });
if ((!truthy(apart4_43515) && (full_43514 || less(get(t_43481, NM(1840), SITE(57311)), Value(99.5), 0)))) {
(void)({ const Value t88205 = B12_43482; ({ const Value t88206[] = {x_43480, Value(0.0), Value(top2_43513), TX(5102), ({ const Value t88207 = get(t_43481, NM(1840), SITE(57312)); !t88207.none() ? t88207 : Value(100.0); }), Value(0.0)}; invoke(t88205, NM(2474), SITE(57313), t88206, uint32_t(6)); }); });
}
if ((!truthy(apart4_43515) && (full_43514 || less(get(t_43481, NM(1847), SITE(57314)), Value(99.5), 0)))) {
(void)({ const Value t88208 = B12_43482; ({ const Value t88209[] = {x_43480, w_43484, Value(top2_43513), TX(5103), ({ const Value t88210 = get(t_43481, NM(1847), SITE(57315)); !t88210.none() ? t88210 : Value(100.0); }), Value(1.0)}; invoke(t88208, NM(2474), SITE(57316), t88209, uint32_t(6)); }); });
}
bool worn4_43516 = ((full_43514 || less(get(t_43481, NM(1840), SITE(57317)), Value(99.5), 0)) || less(get(t_43481, NM(1847), SITE(57318)), Value(99.5), 0)); Value L5_43517 = made(SHAPE(1084), {Value((num(w_43484) / 2.0)), Value((worn4_43516 ? ((num(w_43484) / 2.0) - 54.0) : (num(w_43484) / 2.0))), Value((top2_43513 + (worn4_43516 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_43515)) {
(void)({ const Value t88211 = B12_43482; ({ const Value t88212[] = {x_43480, t_43481, L5_43517, Value(less(get(B12_43482, NM(608), SITE(57319)), Value(0.0), 1))}; invoke(t88211, NM(258), SITE(57320), t88212, uint32_t(4)); }); });
}
if (truthy(get(G.low_60, NM(2365), SITE(57321)))) {
{
if (truthy(get(G.HUD_63, NM(218), SITE(57322)))) {
{
(void)({ const double t88213 = 0.0; set(B12_43482, NM(2475), Value(t88213), SITE(57323)); t88213; });
(void)({ const Value t88214 = w_43484; set(B12_43482, NM(2476), t88214, SITE(57324)); t88214; });
}
}
(void)({ const Value t88215 = B12_43482; ({ const Value t88216[] = {x_43480, t_43481, ({ Obj* t88217 = object(2); copyInto(t88217, L5_43517); t88217->put(NM(1870), Value((top2_43513 + (truthy(get(G.HUD_63, NM(218), SITE(57325))) ? (worn4_43516 ? (-2.0) : 8.0) : 22.0)))); Value{t88217}; })}; invoke(t88215, NM(520), SITE(57326), t88216, uint32_t(3)); }); });
}
} else {
{
double v_43518 = std::fabs(Jround(num(({ const Value t88218 = get(self, NM(760), SITE(57327)); ({ const Value t88219[] = {TX(1609), Value(({ Value t88221 = ({ const Value t88220 = get(t_43481, NM(1830), SITE(57328)); truthy(t88220) ? t88220 : Value(0.0); }); (num(t88221) * num(get(G.U_21, NM(135), SITE(57329)))); })), Value(300.0), Value(0.0)}; invoke(t88218, NM(53), SITE(57330), t88219, uint32_t(4)); }); })))); double y_43519 = (top2_43513 + 15.0);
if (less(get(t_43481, NM(1394), SITE(57331)), Value(0.0), 1)) {
{
(void)({ const Value t88223 = ({ const Value t88222[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t88222, uint32_t(2)); }); set(x_43480, NM(24), t88223, SITE(57332)); t88223; });
Value u_43520 = get(({ const Value t88224 = x_43480; ({ const Value t88225[] = {get(G.U_21, NM(115), SITE(57333))}; invoke(t88224, NM(26), SITE(57334), t88225, uint32_t(1)); }); }), NM(27), SITE(57335));
(void)({ const Value t88227 = ({ const Value t88226[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t88226, uint32_t(2)); }); set(x_43480, NM(24), t88227, SITE(57336)); t88227; });
Value n4_43521 = get(({ const Value t88228 = x_43480; ({ const Value t88229[] = {TX(5104)}; invoke(t88228, NM(26), SITE(57337), t88229, uint32_t(1)); }); }), NM(27), SITE(57338)); double l_43522 = ({ double t88230 = (num(w_43484) / 2.0); (t88230 - (num(add(add(n4_43521, u_43520), Value(36.0))) / 2.0)); });
(void)({ Value t88232 = (equal(get(t_43481, NM(35), SITE(57341)), Value((-1.0))) ? TX(16) : (!truthy(get(t_43481, NM(35), SITE(57340))) ? TX(17) : get(t_43481, NM(35), SITE(57339)))); Value t88233 = ({ const Value t88231[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t88231, uint32_t(2)); }); f4(x_43480, t88232, Value((l_43522 + 8.0)), Value(y_43519), t88233, get(G.C_30, NM(857), SITE(57342)), TX(11)); });
(void)({ Value t88235 = add(Value((l_43522 + 32.0)), n4_43521); Value t88236 = ({ const Value t88234[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t88234, uint32_t(2)); }); f4(x_43480, Value(v_43518), t88235, Value(y_43519), t88236, get(G.C_30, NM(37), SITE(57343)), undefined); });
(void)({ const Value t88237[] = {x_43480, get(G.U_21, NM(115), SITE(57344)), add(Value((l_43522 + 36.0)), n4_43521), Value(y_43519), Value(12.5), get(G.C_30, NM(857), SITE(57345))}; call(G.label_52, undefined, t88237, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_63, NM(847), SITE(57346)))) {
{
(void)({ const Value t88238 = TX(101); set(x_43480, NM(33), t88238, SITE(57347)); t88238; });
(void)({ const double t88239 = 0.0; set(x_43480, NM(34), Value(t88239), SITE(57348)); t88239; });
return undefined;
}
}
(void)({ const double t88240 = ((num(w_43484) / 2.0) - 90.0); set(B12_43482, NM(2475), Value(t88240), SITE(57349)); t88240; });
(void)({ const double t88241 = ((num(w_43484) / 2.0) + 90.0); set(B12_43482, NM(2476), Value(t88241), SITE(57350)); t88241; });
(void)({ const Value t88242 = B12_43482; ({ const Value t88243[] = {x_43480, t_43481, ({ Obj* t88244 = object(2); copyInto(t88244, L5_43517); t88244->put(NM(1870), Value((top2_43513 - 8.0))); Value{t88244}; })}; invoke(t88242, NM(520), SITE(57351), t88243, uint32_t(3)); }); });
}
}
}
}
if ((!truthy(get(G.HUD_63, NM(218), SITE(57352))) && !truthy(({ const double t88245 = up6_43483; !truthy(t88245) ? Value(t88245) : Value(less(get(G.HUD_63, NM(187), SITE(57353)), Value(0.0), 1)); })))) {
(void)({ const Value t88248 = ({ const Value t88246 = get(self, NM(128), SITE(57354)); ({ const Value t88247[] = {Value(0.0), Value(n3_43496)}; invoke(t88246, NM(211), SITE(57355), t88247, uint32_t(2)); }); }); ({ const Value t88249[] = {Value(function(w6217, "", 2, {at14_43504, Value(ch2_43500), t_43481, cw_43492, x_43480, B12_43482, fz_43501, desk_43488, grey_43505, self}, 2))}; invoke(t88248, NM(21), SITE(57356), t88249, uint32_t(1)); }); });
}
(void)({ const double t88250 = 1.0; set(x_43480, NM(45), Value(t88250), SITE(57357)); t88250; });
(void)({ const Value t88251 = TX(101); set(x_43480, NM(33), t88251, SITE(57358)); t88251; });
(void)({ const double t88252 = 0.0; set(x_43480, NM(34), Value(t88252), SITE(57359)); t88252; });
return undefined;
}
// back 1756
Value w6312(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_43713 = c.fn->held_()[0]; const Value TAU87_43708 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_44074 = c[0]; Value S37_44075 = c[1]; Value D9_44076 = c[2]; 
Value x_44077 = get(p_44074, NM(7), SITE(58235)); Value W8_44078 = TX(5414);
(void)({ const Value t89597 = p_44074; ({ const Value t89598[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5415), TX(218), Value(1.4)}; invoke(t89597, NM(82), SITE(58236), t89598, uint32_t(8)); }); });
(void)({ const Value t89599 = p_44074; ({ const Value t89600[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t89601 = p_44074; ({ const Value t89602[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5416), TX(5417), TX(5418)}; invoke(t89601, NM(1062), SITE(58237), t89602, uint32_t(7)); }); }), TX(5419), Value(1.6)}; invoke(t89599, NM(82), SITE(58238), t89600, uint32_t(8)); }); });
(void)({ const Value t89603 = x_44077; invoke(t89603, NM(31), SITE(58239), nullptr, uint32_t(0)); });
(void)({ const Value t89604 = x_44077; invoke(t89604, NM(290), SITE(58240), nullptr, uint32_t(0)); });
if (!truthy(get(p_44074, NM(204), SITE(58241)))) {
{ double i_44079 = 0.0;
for (; (i_44079 < 88.0); (i_44079 = (i_44079 + 1.0))) {
{
double y_44080 = ((-86.0) + (i_44079 * 2.0));
(void)({ const Value t89606 = x_44077; invoke(t89606, NM(159), SITE(58242), nullptr, uint32_t(0)); });
(void)({ const Value t89607 = x_44077; ({ const Value t89608[] = {Value((-180.0)), Value(y_44080)}; invoke(t89607, NM(166), SITE(58243), t89608, uint32_t(2)); }); });
(void)({ const Value t89609 = x_44077; ({ const Value t89610[] = {Value((-70.0)), Value((y_44080 + (std::sin((i_44079 * 1.7)) * 3.0))), Value(50.0), Value((y_44080 - (std::cos((i_44079 * 2.3)) * 3.0))), Value(180.0), Value((y_44080 + (std::sin(i_44079) * 1.5)))}; invoke(t89609, NM(213), SITE(58244), t89610, uint32_t(6)); }); });
(void)({ const double t89611 = 0.8; set(x_44077, NM(162), Value(t89611), SITE(58245)); t89611; });
(void)({ const Value t89612 = (truthy(Jmod(i_44079, 3.0)) ? TX(5420) : TX(5421)); set(x_44077, NM(158), t89612, SITE(58246)); t89612; });
(void)({ const Value t89613 = x_44077; invoke(t89613, NM(163), SITE(58247), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t89614 = x_44077; invoke(t89614, NM(38), SITE(58248), nullptr, uint32_t(0)); });
for (Walk t89615(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t89615.next();) { const Value t89616 = listOf(t89615.now()); Value m3_44081 = element(t89616, 0.0); Value r_44082 = element(t89616, 1.0);
{
double y_44083 = (less(m3_44081, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t89617 = p_44074; ({ const Value t89618[] = {m3_44081, Value(y_44083), r_44082, TX(5170)}; invoke(t89617, NM(231), SITE(58249), t89618, uint32_t(4)); }); });
(void)({ const Value t89619 = p_44074; ({ const Value t89620[] = {m3_44081, Value(y_44083), Value((num(r_44082) - 1.4)), Value(2.6), ({ const Value t89621 = p_44074; ({ const Value t89622[] = {m3_44081, Value(y_44083), r_44082}; invoke(t89621, NM(1047), SITE(58250), t89622, uint32_t(3)); }); })}; invoke(t89619, NM(47), SITE(58251), t89620, uint32_t(5)); }); });
(void)({ const Value t89623 = p_44074; ({ const Value t89624[] = {m3_44081, Value(y_44083), Value((num(r_44082) - 4.0)), TX(5422), TX(5170)}; invoke(t89623, NM(683), SITE(58252), t89624, uint32_t(5)); }); });
}
}
(void)({ const Value t89625 = p_44074; ({ const Value t89626[] = {S37_44075, Value(64.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W8_44078, W8_44078, TX(5172)}), TX(5173)})}; invoke(t89625, NM(2509), SITE(58253), t89626, uint32_t(3)); }); });
(void)({ const Value t89627 = p_44074; ({ const Value t89628[] = {S37_44075, get(S37_44075, NM(1097), SITE(58254)), get(S37_44075, NM(288), SITE(58255)), Value(64.6), Value(2.4), TX(5173)}; invoke(t89627, NM(901), SITE(58256), t89628, uint32_t(6)); }); });
(void)({ const Value t89629 = p_44074; ({ const Value t89630[] = {S37_44075, Value(46.6), Value(10.6), W8_44078, made(SHAPE(1112), {TALL9_43713, TX(5174)})}; invoke(t89629, NM(2510), SITE(58257), t89630, uint32_t(5)); }); });
(void)({ const Value t89631 = p_44074; ({ const Value t89632[] = {add(TX(5423), get(S37_44075, NM(2511), SITE(58258))), Value((-110.0)), Value(57.0), Value(7.0), TX(5176), made(SHAPE(1115), {Value(52.0)})}; invoke(t89631, NM(596), SITE(58259), t89632, uint32_t(6)); }); });
(void)({ const Value t89633 = p_44074; ({ const Value t89634[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5415)}; invoke(t89633, NM(231), SITE(58260), t89634, uint32_t(4)); }); });
(void)({ const Value t89635 = p_44074; ({ const Value t89636[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W8_44078}; invoke(t89635, NM(47), SITE(58261), t89636, uint32_t(5)); }); });
{ double i_44084 = 0.0;
for (; (i_44084 < 60.0); (i_44084 = (i_44084 + 1.0))) {
{
double a2_44085 = ((i_44084 * num(TAU87_43708)) / 60.0); double c2_44086 = std::cos(a2_44085); double s2_44087 = std::sin(a2_44085); bool h4_44088 = (Jmod(i_44084, 5.0) == 0.0);
(void)({ const Value t89638 = p_44074; ({ const Value t89639[] = {W8_44078, Value((h4_44088 ? 1.6 : 0.8)), Value(((-110.0) + (c2_44086 * 32.0))), Value((2.0 + (s2_44087 * 32.0))), Value(((-110.0) + (c2_44086 * (h4_44088 ? 26.5 : 29.0)))), Value((2.0 + (s2_44087 * (h4_44088 ? 26.5 : 29.0))))}; invoke(t89638, NM(48), SITE(58262), t89639, uint32_t(6)); }); });
}
} }
(void)f6269(p_44074, 26.0, 2.0, 60.0, f6258(D9_44076, TOP13_43720, bodyOf3_43710), undefined, figured_43728, LEAN0_43718, U2_43709);
(void)({ const Value t89640 = p_44074; ({ const Value t89641[] = {get(U2_43709, NM(115), SITE(58263)), Value(26.0), Value((-16.0)), Value(7.4), TX(5176)}; invoke(t89640, NM(596), SITE(58264), t89641, uint32_t(5)); }); });
for (Walk t89642(get(self, NM(1154), SITE(58265))); t89642.next();) { const Value t89643 = listOf(t89642.now()); Value X_44089 = element(t89643, 0.0); Value y_44090 = element(t89643, 1.0); Value n3_44091 = element(t89643, 2.0);
{
(void)({ const Value t89644 = p_44074; ({ const Value t89645[] = {X_44089, y_44090, Value(21.5), TX(5170)}; invoke(t89644, NM(231), SITE(58266), t89645, uint32_t(4)); }); });
(void)({ const Value t89646 = p_44074; ({ const Value t89647[] = {X_44089, y_44090, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1113), {Value(4.0), n3_44091, TX(5424), Value(1.6), W8_44078, Value(7.2), Value(0.5), (equal(n3_44091, TX(5134)) ? TX(5173) : null)})}; invoke(t89646, NM(1133), SITE(58267), t89647, uint32_t(6)); }); });
}
}
return undefined;
}
// cap 3933
Value w6461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45093 = c[0]; Value px3_45094 = c[1]; Value py2_45095 = c[2]; Value size2_45096 = c[3]; Value color_45097 = c[4]; Value t91952 = c[5]; if (t91952.undef()) t91952 = Value(object()); Value o_45098 = t91952; 
if (({ double t91954 = (num(size2_45096) * num(get(self, NM(135), SITE(59620)))); less(Value(t91954), ({ const Value t91953 = get(o_45098, NM(100), SITE(59621)); truthy(t91953) ? t91953 : Value(7.4); }), 1); })) {
(void)({ const Value t91955 = self; ({ const Value t91956[] = {s2_45093, px3_45094, py2_45095, size2_45096, color_45097, ({ Obj* t91957 = object(2); t91957->put(NM(4), Value(500.0)); copyInto(t91957, o_45098); Value{t91957}; })}; invoke(t91955, NM(37), SITE(59622), t91956, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t91958 = element(G.SIGN_108, s2_45093); !truthy(t91958) ? t91958 : Value(!equal(get(o_45098, NM(379), SITE(59623)), Value(0.0))); }))) {
{
double h4_45099 = ({ double t91959 = (num(size2_45096) * 1.35); Jmax(t91959, (8.6 / num(get(self, NM(135), SITE(59624))))); });
(void)({ const Value t91960 = self; ({ const Value t91961[] = {element(G.SIGN_108, s2_45093), add(px3_45094, Value((equal(get(o_45098, NM(272), SITE(59625)), TX(12)) ? (h4_45099 / 2.0) : 0.0))), py2_45095, Value(h4_45099), color_45097}; invoke(t91960, NM(379), SITE(59626), t91961, uint32_t(5)); }); });
}
}
}
return undefined;
}
// poly 4171
Value w6482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45275 = c[0]; Value r_45276 = c[1]; Value c2_45277 = c[2]; Value e_45278 = c[3]; Value t92248 = c[4]; if (t92248.undef()) t92248 = Value(1.0); Value ew_45279 = t92248; 
Value x_45280 = get(self, NM(7), SITE(59814));
(void)({ const Value t92249 = self; ({ const Value t92250[] = {q2_45275, r_45276}; invoke(t92249, NM(244), SITE(59815), t92250, uint32_t(2)); }); });
if (truthy(c2_45277)) {
{
(void)({ const Value t92251 = c2_45277; set(x_45280, NM(25), t92251, SITE(59816)); t92251; });
(void)({ const Value t92252 = x_45280; invoke(t92252, NM(161), SITE(59817), nullptr, uint32_t(0)); });
}
}
if (truthy(e_45278)) {
{
(void)({ const Value t92253 = e_45278; set(x_45280, NM(158), t92253, SITE(59818)); t92253; });
(void)({ const Value t92254 = ew_45279; set(x_45280, NM(162), t92254, SITE(59819)); t92254; });
(void)({ const Value t92255 = x_45280; invoke(t92255, NM(163), SITE(59820), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bright 4406
Value w6510(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45458 = c[0]; 
return Value(less(get(({ const Value t92588[] = {c2_45458}; call(G.hue_111, undefined, t92588, uint32_t(1)); }), NM(183), SITE(60049)), Value(0.24), 1));
}
// live 4943
Value w6573(const Call& c) { Globals& G = *now_; (void)c;     Value p_45730 = c[0]; Value S37_45731 = c[1]; Value D9_45732 = c[2]; Value v_45733 = c[3]; 
(void)({ const Value t93398 = p_45730; ({ const Value t93399[] = {get(v_45733, NM(35), SITE(60552)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t93400 = v_45733; ({ const Value t93401[] = {TX(5938), TX(5939)}; invoke(t93400, NM(239), SITE(60553), t93401, uint32_t(2)); }); }), TX(5940), made(SHAPE(1115), {Value(18.0)})}; invoke(t93398, NM(2516), SITE(60554), t93399, uint32_t(7)); }); });
(void)({ const Value t93402 = p_45730; ({ const Value t93403[] = {get(v_45733, NM(899), SITE(60555)), Value((-24.0)), Value(55.0), Value(13.0), TX(5938), TX(5940), made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t93402, NM(2516), SITE(60556), t93403, uint32_t(7)); }); });
(void)({ const Value t93404 = p_45730; ({ const Value t93405[] = {get(v_45733, NM(2517), SITE(60557)), Value((-24.0)), Value(68.6), Value(6.4), TX(5938), made(SHAPE(1164), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t93404, NM(37), SITE(60558), t93405, uint32_t(6)); }); });
(void)({ const Value t93406 = p_45730; ({ const Value t93407[] = {Value(75.0), Value((-12.0)), ({ const Value t93408[] = {Value((118.0 - (56.0 * num(({ const Value t93409[] = {({ const Value t93410[] = {get(v_45733, NM(122), SITE(60559))}; call(G.water_118, undefined, t93410, uint32_t(1)); })}; call(G.clamp2_98, undefined, t93409, uint32_t(1)); })))))}; call(G.clk_99, undefined, t93408, uint32_t(1)); }), TX(5180), Value(33.0), Value(4.4), TX(5933), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93406, NM(552), SITE(60560), t93407, uint32_t(9)); }); });
(void)({ const Value t93411 = p_45730; ({ const Value t93412[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(5934)}; invoke(t93411, NM(231), SITE(60561), t93412, uint32_t(4)); }); });
(void)({ const Value t93413 = p_45730; ({ const Value t93414[] = {Value(75.0), Value(45.0), ({ const Value t93415[] = {Value((118.0 - (56.0 * num(({ const Value t93416[] = {get(v_45733, NM(122), SITE(60562)), D9_45732}; call(G.fuel_119, undefined, t93416, uint32_t(2)); })))))}; call(G.clk_99, undefined, t93415, uint32_t(1)); }), TX(5180), Value(33.0), Value(4.4), TX(5933), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93413, NM(552), SITE(60563), t93414, uint32_t(9)); }); });
(void)({ const Value t93417 = p_45730; ({ const Value t93418[] = {Value(75.0), Value(45.0), Value(8.0), TX(5934)}; invoke(t93417, NM(231), SITE(60564), t93418, uint32_t(4)); }); });
(void)({ const Value t93419 = p_45730; ({ const Value t93420[] = {Value((-36.0)), Value(4.0), ({ const Value t93421 = p_45730; ({ const Value t93422[] = {S37_45731, get(v_45733, NM(0), SITE(60565))}; invoke(t93421, NM(1385), SITE(60566), t93422, uint32_t(2)); }); }), TX(5180), Value(82.0), Value(6.6), TX(5933), Value(14.0)}; invoke(t93419, NM(552), SITE(60567), t93420, uint32_t(8)); }); });
(void)({ const Value t93423 = p_45730; ({ const Value t93424[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(5934)}; invoke(t93423, NM(231), SITE(60568), t93424, uint32_t(4)); }); });
return undefined;
}
// back 4962
Value w6574(const Call& c) { Globals& G = *now_; (void)c;     Value p_45734 = c[0]; Value S37_45735 = c[1]; 
(void)({ const Value t93425 = p_45734; ({ const Value t93426[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(5941), TX(5942), Value(1.4)}; invoke(t93425, NM(278), SITE(60569), t93426, uint32_t(5)); }); });
for (Walk t93427(listed({Value((-1.0)), Value(1.0)})); t93427.next();) { Value m3_45736 = t93427.now();
{
(void)({ const Value t93428 = p_45734; ({ const Value t93429[] = {Value((num(m3_45736) * 84.0)), Value(40.0), Value(50.0), ({ const Value t93430 = p_45734; ({ const Value t93431[] = {Value((num(m3_45736) * 84.0)), Value(40.0), Value(50.0)}; invoke(t93430, NM(1047), SITE(60570), t93431, uint32_t(3)); }); })}; invoke(t93428, NM(231), SITE(60571), t93429, uint32_t(4)); }); });
(void)({ const Value t93432 = p_45734; ({ const Value t93433[] = {Value((num(m3_45736) * 84.0)), Value(40.0), Value(46.0), TX(5943)}; invoke(t93432, NM(231), SITE(60572), t93433, uint32_t(4)); }); });
{ double i_45737 = 0.0;
for (; (i_45737 <= 8.0); (i_45737 = (i_45737 + 1.0))) {
{
Value a2_45738 = ({ const Value t93435[] = {Value((less(m3_45736, Value(0.0), 1) ? (28.0 + (i_45737 * 16.5)) : (332.0 - (i_45737 * 16.5))))}; call(G.clk_99, undefined, t93435, uint32_t(1)); }); double c2_45739 = std::cos(num(a2_45738)); double s2_45740 = std::sin(num(a2_45738));
(void)({ const Value t93436 = p_45734; ({ const Value t93437[] = {TX(5621), Value((truthy(Jmod(i_45737, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_45736) * 84.0) + (c2_45739 * 43.0))), Value((40.0 + (s2_45740 * 43.0))), Value(({ double t93438 = (num(m3_45736) * 84.0); (t93438 + (c2_45739 * (truthy(Jmod(i_45737, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_45740 * (truthy(Jmod(i_45737, 2.0)) ? 38.0 : 35.0))))}; invoke(t93436, NM(48), SITE(60573), t93437, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t93439 = p_45734; ({ const Value t93440[] = {TX(204), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_45734, NM(135), SITE(60574)))))), TX(5621)}; invoke(t93439, NM(379), SITE(60575), t93440, uint32_t(5)); }); });
(void)({ const Value t93441 = p_45734; ({ const Value t93442[] = {get(G.U_21, NM(115), SITE(60576)), Value(80.0), Value(69.0), Value(7.0), TX(5621), made(SHAPE(1117), {Value(1.0), Value(17.0)})}; invoke(t93441, NM(37), SITE(60577), t93442, uint32_t(6)); }); });
(void)({ const Value t93443 = p_45734; ({ const Value t93444[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t93445 = p_45734; ({ const Value t93446[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t93445, NM(1047), SITE(60578), t93446, uint32_t(3)); }); })}; invoke(t93443, NM(231), SITE(60579), t93444, uint32_t(4)); }); });
(void)({ const Value t93447 = p_45734; ({ const Value t93448[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(5944)}; invoke(t93447, NM(231), SITE(60580), t93448, uint32_t(4)); }); });
(void)({ const Value t93449 = p_45734; ({ const Value t93450[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(5945), TX(5943)}; invoke(t93449, NM(683), SITE(60581), t93450, uint32_t(5)); }); });
(void)({ const Value t93451 = p_45734; ({ const Value t93452[] = {S37_45735, get(S37_45735, NM(1097), SITE(60582)), get(S37_45735, NM(288), SITE(60583)), Value(80.0), Value(6.0), TX(5946)}; invoke(t93451, NM(901), SITE(60584), t93452, uint32_t(6)); }); });
(void)({ const Value t93453 = p_45734; ({ const Value t93454[] = {S37_45735, Value(83.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(5947), TX(5947), TX(5948)})})}; invoke(t93453, NM(2509), SITE(60585), t93454, uint32_t(3)); }); });
(void)({ const Value t93455 = p_45734; ({ const Value t93456[] = {S37_45735, Value(58.0), Value(15.0), TX(5947), made(SHAPE(1112), {({ Obj* t93457 = object(3); copyInto(t93457, G.SANS_128); t93457->put(NM(122), Value(0.16)); t93457->put(NM(2485), Value(0.14)); Value{t93457}; }), TX(5231)})}; invoke(t93455, NM(2510), SITE(60586), t93456, uint32_t(5)); }); });
(void)({ const Value t93458 = p_45734; ({ const Value t93459[] = {add(add(TX(5901), get(S37_45735, NM(2511), SITE(60587))), TX(5086)), Value(0.0), Value(22.0), Value(8.0), TX(5949), made(SHAPE(1062), {Value(1.0)})}; invoke(t93458, NM(596), SITE(60588), t93459, uint32_t(6)); }); });
(void)({ const Value t93460 = p_45734; ({ const Value t93461[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(5950), TX(5951)}; invoke(t93460, NM(269), SITE(60589), t93461, uint32_t(7)); }); });
return undefined;
}
// cell 5957
Value w6662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46171 = c[0]; Value m3_46172 = c[1]; Value f3_46173 = c[2]; Value c2_46174 = c[3]; Value t94910 = c[4]; if (t94910.undef()) t94910 = Value(26.0); Value n3_46175 = t94910; 
const Value t94913 = listOf(({ const Value t94911 = self; ({ const Value t94912[] = {m3_46172, f3_46173}; invoke(t94911, NM(633), SITE(61512), t94912, uint32_t(2)); }); })); Value x_46176 = element(t94913, 0.0); Value y_46177 = element(t94913, 1.0); Value w_46178 = ({ const Value t94914[] = {Value(20.0), Value(9.0), f3_46173}; call(G.mix_100, undefined, t94914, uint32_t(3)); }); double h4_46179 = ((100.0 / num(n3_46175)) * 0.74);
(void)({ const Value t94915 = p_46171; ({ const Value t94916[] = {listed({Value((num(x_46176) - ({ double t94917 = (num(w_46178) / 2.0); (t94917 * (less(m3_46172, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_46177, Value((h4_46179 / 2.0))), add(x_46176, Value((num(w_46178) / 2.0))), add(y_46177, Value((h4_46179 / 2.0))), Value(({ Value t94918 = add(x_46176, Value((num(w_46178) / 2.0))); (num(t94918) - ((num(m3_46172) * h4_46179) * 0.6)); })), Value((num(y_46177) - (h4_46179 / 2.0))), Value(({ double t94919 = (num(x_46176) - (num(w_46178) / 2.0)); (t94919 - ((num(m3_46172) * h4_46179) * 0.6)); })), Value((num(y_46177) - (h4_46179 / 2.0)))})}; invoke(t94915, NM(244), SITE(61513), t94916, uint32_t(1)); }); });
(void)({ const Value t94920 = c2_46174; set(get(p_46171, NM(7), SITE(61514)), NM(25), t94920, SITE(61515)); t94920; });
(void)({ const Value t94921 = get(p_46171, NM(7), SITE(61516)); invoke(t94921, NM(161), SITE(61517), nullptr, uint32_t(0)); });
return undefined;
}
// live 6383
Value w6711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46374 = c[0]; Value S37_46375 = c[1]; Value D9_46376 = c[2]; Value v_46377 = c[3]; 
(void)({ const Value t95521 = self; ({ const Value t95522[] = {p_46374, S37_46375, Value(function(w6712, "", 1, {v_46377, S37_46375}, 2))}; invoke(t95521, NM(175), SITE(61931), t95522, uint32_t(3)); }); });
(void)({ const Value t95523 = p_46374; ({ const Value t95524[] = {get(v_46377, NM(899), SITE(61932)), Value((-2.0)), Value(18.0), Value(46.0), TX(6312), TX(6311), made(SHAPE(1116), {Value(3.0), Value(96.0)})}; invoke(t95523, NM(2516), SITE(61933), t95524, uint32_t(7)); }); });
(void)({ const Value t95525 = p_46374; ({ const Value t95526[] = {get(v_46377, NM(2517), SITE(61934)), Value(80.0), Value(36.0), Value(9.4), TX(6308), made(SHAPE(1115), {Value(40.0)})}; invoke(t95525, NM(37), SITE(61935), t95526, uint32_t(6)); }); });
(void)({ const Value t95527 = p_46374; ({ const Value t95528[] = {get(v_46377, NM(35), SITE(61936)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t95529 = v_46377; ({ const Value t95530[] = {TX(6312), TX(6313)}; invoke(t95529, NM(239), SITE(61937), t95530, uint32_t(2)); }); }), TX(6311)}; invoke(t95527, NM(2516), SITE(61938), t95528, uint32_t(6)); }); });
Value t_46378 = get(v_46377, NM(122), SITE(61939));
for (Walk t95531(listed({listed({Value((-110.0)), ({ const Value t95533[] = {t_46378}; call(G.oilT_117, undefined, t95533, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t95534[] = {t_46378, D9_46376}; call(G.fuel_119, undefined, t95534, uint32_t(2)); })})})); t95531.next();) { const Value t95532 = listOf(t95531.now()); Value x_46380 = element(t95532, 0.0); Value f3_46381 = element(t95532, 1.0);
(void)({ const Value t95535[] = {Value(12.0), Value(function(w6713, "", 2, {p_46374, x_46380, v_46377, f3_46381}, 2))}; call(G.rowOf_137, undefined, t95535, uint32_t(2)); });
}
return undefined;
}
// function 6984
Value w6780(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46717 = c.fn->held_()[0]; const Value x_46719 = c.fn->held_()[1]; const Value y_46720 = c.fn->held_()[2]; const Value gap3_46724 = c.fn->held_()[3]; const Value dim12_46723 = c.fn->held_()[4]; const Value w_46721 = c.fn->held_()[5]; const Value col_46722 = c.fn->held_()[6];  const Value t96281 = listOf(c[0]); Value k_46725 = element(t96281, 0.0); Value f3_46726 = element(t96281, 1.0); Value hot3_46727 = element(t96281, 2.0); Value i_46728 = c[1]; 
(void)({ const Value t96282 = p_46717; ({ const Value t96283[] = {k_46725, add(x_46719, Value(0.9)), add(y_46720, Value((num(i_46728) * num(gap3_46724)))), Value(1.6), (truthy(hot3_46727) ? TX(6346) : dim12_46723)}; invoke(t96282, NM(1503), SITE(62721), t96283, uint32_t(5)); }); });
(void)({ const Value t96284[] = {p_46717, add(x_46719, Value(2.4)), Value((num(add(y_46720, Value((num(i_46728) * num(gap3_46724))))) - 0.3)), Value((num(w_46721) - 2.4)), Value(0.6), f3_46726, (truthy(hot3_46727) ? TX(6346) : col_46722)}; call(G.bar_176, undefined, t96284, uint32_t(7)); });
return undefined;
}
// scale 7789
Value w6871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47137 = c[0]; Value c2_47138 = c[1]; Value ink_47139 = c[2]; 
const Value t97159 = c2_47138; needObject(t97159); Value r_47140 = get(t97159, NM(126), SITE(63528)); Value n3_47141 = get(t97159, NM(531), SITE(63529)); const Value t97160 = listOf(get(c2_47138, NM(77), SITE(63530))); Value lo_47142 = element(t97160, 0.0); Value hi_47143 = element(t97160, 1.0); Value kc_47144 = get(p_47137, NM(2551), SITE(63531)); Value X_47145 = ({ Value t97161 = get(c2_47138, NM(7), SITE(63532)); add(t97161, element(get(c2_47138, NM(854), SITE(63533)), 0.0)); }); Value Y_47146 = ({ Value t97162 = get(c2_47138, NM(241), SITE(63534)); add(t97162, element(get(c2_47138, NM(854), SITE(63535)), 1.0)); }); double ro_47147 = (num(r_47140) * ((less(get(c2_47138, NM(2568), SITE(63539)), Value(0.9), 1) && !truthy(get(c2_47138, NM(82), SITE(63540)))) ? 0.92 : (truthy(({ const Value t97163 = element(get(c2_47138, NM(854), SITE(63537)), 0.0); truthy(t97163) ? t97163 : element(get(c2_47138, NM(854), SITE(63538)), 1.0); })) ? (truthy(get(c2_47138, NM(82), SITE(63536))) ? 1.0 : 0.8) : 0.9))); Value I2_47148 = get(c2_47138, NM(2507), SITE(63541));
(void)({ const Value t97164 = lo_47142; set(c2_47138, NM(1054), t97164, SITE(63542)); t97164; });
(void)({ const Value t97165 = hi_47143; set(c2_47138, NM(624), t97165, SITE(63543)); t97165; });
if (truthy(get(c2_47138, NM(1166), SITE(63544)))) {
{
}
}
if (truthy(get(c2_47138, NM(1275), SITE(63545)))) {
{
Value a2_47152 = ({ const Value t97166 = self; ({ const Value t97167[] = {c2_47138, element(get(c2_47138, NM(1275), SITE(63546)), 0.0)}; invoke(t97166, NM(2563), SITE(63547), t97167, uint32_t(2)); }); }); Value b_47153 = ({ const Value t97168 = self; ({ const Value t97169[] = {c2_47138, element(get(c2_47138, NM(1275), SITE(63548)), 1.0)}; invoke(t97168, NM(2563), SITE(63549), t97169, uint32_t(2)); }); });
(void)({ const Value t97170 = p_47137; ({ const Value t97171[] = {X_47145, Y_47146, Value((ro_47147 - (num(r_47140) * 0.06))), Value(({ double t97172 = (num(r_47140) * 0.1); Jmax(t97172, (1.0 / num(kc_47144))); })), ({ const Value t97173[] = {TX(6419), TX(6420)}; call(ink_47139, undefined, t97173, uint32_t(2)); }), Value(Jmin(num(a2_47152), num(b_47153))), Value(Jmax(num(a2_47152), num(b_47153)))}; invoke(t97170, NM(47), SITE(63550), t97171, uint32_t(7)); }); });
}
}
double many4_47150 = ((({ double t97175 = ((((std::fabs(({ Value t97174 = element(get(c2_47138, NM(95), SITE(63551)), 1.0); (num(t97174) - num(element(get(c2_47138, NM(95), SITE(63552)), 0.0))); })) * M_PI) / 180.0) * ro_47147) * num(kc_47144)); (t97175 / (num(n3_47141) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_47154 = 0.0;
for (; ({ double t97177 = i_47154; (t97177 <= (num(n3_47141) * many4_47150)); }); (i_47154 = (i_47154 + 1.0))) {
{
Value a2_47155 = ({ const Value t97178 = self; ({ const Value t97179[] = {c2_47138, ({ const Value t97180[] = {lo_47142, hi_47143, Value(((i_47154 / num(n3_47141)) / many4_47150))}; call(G.mix2_151, undefined, t97180, uint32_t(3)); })}; invoke(t97178, NM(2563), SITE(63553), t97179, uint32_t(2)); }); }); double C5_47156 = std::cos(num(a2_47155)); double s2_47157 = std::sin(num(a2_47155)); double l_47158 = (num(r_47140) * (truthy(Jmod(i_47154, many4_47150)) ? 0.09 : 0.16));
(void)({ const Value t97181 = p_47137; ({ const Value t97182[] = {I2_47148, Value(f6872((truthy(Jmod(i_47154, many4_47150)) ? 0.025 : 0.045), r_47140, kc_47144)), add(X_47145, Value((C5_47156 * ro_47147))), add(Y_47146, Value((s2_47157 * ro_47147))), add(X_47145, Value((C5_47156 * (ro_47147 - l_47158)))), add(Y_47146, Value((s2_47157 * (ro_47147 - l_47158))))}; invoke(t97181, NM(48), SITE(63554), t97182, uint32_t(6)); }); });
}
} }
(void)({ const double t97183 = ro_47147; set(c2_47138, NM(2569), Value(t97183), SITE(63555)); t97183; });
return undefined;
}
// function 8079
Value w6908(const Call& c) { (void)c;      
return undefined;
}
// ellipse 10991
Value w7099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48213 = c[0]; Value y_48214 = c[1]; Value r_48215 = c[2]; Value s2_48216 = c[3]; Value t_48217 = c[4]; Value a2_48218 = c[5]; Value b_48219 = c[6]; Value q2_48220 = c[7]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99406[] = {Value((num(x_48213) - num(r_48215))), Value((num(y_48214) - num(s2_48216)))}; call(G.see_419, undefined, t99406, uint32_t(2)); });
(void)({ const Value t99407[] = {add(x_48213, r_48215), add(y_48214, s2_48216)}; call(G.see_419, undefined, t99407, uint32_t(2)); });
(void)({ const Value t99408 = get(G.P2_406, NM(160), SITE(65430)); ({ const Value t99409[] = {self, x_48213, y_48214, r_48215, s2_48216, t_48217, a2_48218, b_48219, q2_48220}; invoke(t99408, NM(226), SITE(65431), t99409, uint32_t(9)); }); });
return undefined;
}
// blackfarm 11839
Value w7164(const Call& c) { Globals& G = *now_; (void)c;     Value K_48536 = c[0]; Value i_48537 = c[1]; Value T4_48538 = c[2]; 
const Value t100116 = T4_48538; needObject(t100116); Value r_48539 = get(t100116, NM(126), SITE(65985)); double m3_48540 = (num(get(T4_48538, NM(235), SITE(65986))) * 1.05); double dir_48541 = (less(({ const Value t100117[] = {Value(1.0)}; call(r_48539, undefined, t100117, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_48542 = ({ const Value t100118[] = {K_48536, get(T4_48538, NM(83), SITE(65987)), add(get(T4_48538, NM(8), SITE(65988)), Value(1.0)), Value(m3_48540), get(T4_48538, NM(48), SITE(65989)), Value(dir_48541)}; call(G.pen_465, undefined, t100118, uint32_t(6)); }); Value wood4_48543 = ({ const Value t100119 = T4_48538; ({ const Value t100120[] = {({ Value t100122 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t100122, double(i32((num(({ const Value t100121[] = {Value(2.0)}; call(r_48539, undefined, t100121, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t100119, NM(240), SITE(65990), t100120, uint32_t(1)); }); }); Value roof4_48544 = (less(get(K_48536, NM(332), SITE(65993)), Value(0.4), 1) ? ({ const Value t100123 = T4_48538; ({ const Value t100124[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100123, NM(240), SITE(65991), t100124, uint32_t(1)); }); }) : ({ const Value t100125 = T4_48538; ({ const Value t100126[] = {({ Value t100128 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t100128, double(i32((num(({ const Value t100127[] = {Value(3.0)}; call(r_48539, undefined, t100127, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t100125, NM(240), SITE(65992), t100126, uint32_t(1)); }); })); double w_48545 = 24.0; Value white2_48546 = ({ const Value t100129 = T4_48538; ({ const Value t100130[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t100129, NM(240), SITE(65994), t100130, uint32_t(1)); }); });
(void)({ const double t100131 = ((m3_48540 > 2.5) ? 1.0 : 0.8); set(get(K_48536, NM(128), SITE(65995)), NM(162), Value(t100131), SITE(65996)); t100131; });
(void)({ const Value t100132 = P14_48542; ({ const Value t100133[] = {Value(0.0), Value((-0.5)), Value(w_48545), Value(2.8), white2_48546}; invoke(t100132, NM(82), SITE(65997), t100133, uint32_t(5)); }); });
(void)({ const Value t100134 = P14_48542; ({ const Value t100135[] = {Value(0.0), Value(2.3), Value(w_48545), Value(5.4), wood4_48543}; invoke(t100134, NM(82), SITE(65998), t100135, uint32_t(5)); }); });
if ((m3_48540 > 1.4)) {
{
{ double f3_48547 = 0.0;
for (; (f3_48547 < 2.0); (f3_48547 = (f3_48547 + 1.0))) {
{ double e_48548 = 0.0;
for (; (e_48548 < 4.0); (e_48548 = (e_48548 + 1.0))) {
{ double q2_48549 = 0.0;
for (; (q2_48549 < 2.0); (q2_48549 = (q2_48549 + 1.0))) {
(void)({ const Value t100139 = P14_48542; ({ const Value t100140[] = {Value(({ double t100141 = (1.5 + (e_48548 * 3.1)); (t100141 + (q2_48549 * 1.05)); })), Value((3.0 + (f3_48547 * 2.6))), Value(0.85), Value(1.0), ({ const Value t100142[] = {K_48536, ({ const Value t100143[] = {get(i_48537, NM(106), SITE(65999)), Value(f3_48547), Value(e_48548)}; call(G.hash_226, undefined, t100143, uint32_t(3)); })}; call(G.pane_466, undefined, t100142, uint32_t(2)); }), Value((m3_48540 > 3.0))}; invoke(t100139, NM(82), SITE(66000), t100140, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t100144 = P14_48542; ({ const Value t100145[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t100146 = T4_48538; ({ const Value t100147[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t100146, NM(240), SITE(66001), t100147, uint32_t(1)); }); })}; invoke(t100144, NM(82), SITE(66002), t100145, uint32_t(5)); }); });
if ((less(get(K_48536, NM(332), SITE(66003)), Value(0.3), 0) && less(get(get(K_48536, NM(171), SITE(66004)), NM(263), SITE(66005)), Value(0.1), 1))) {
(void)({ const Value t100148 = P14_48542; ({ const Value t100149[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t100150 = T4_48538; ({ const Value t100151[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t100150, NM(240), SITE(66006), t100151, uint32_t(1)); }); }), Value(false)}; invoke(t100148, NM(82), SITE(66007), t100149, uint32_t(6)); }); });
}
{ double e_48550 = 0.0;
for (; (e_48550 < 4.0); (e_48550 = (e_48550 + 1.0))) {
(void)({ const Value t100153 = P14_48542; ({ const Value t100154[] = {Value((1.8 + (e_48550 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t100155[] = {K_48536, ({ const Value t100156[] = {get(i_48537, NM(106), SITE(66008)), Value(7.0), Value(e_48550)}; call(G.hash_226, undefined, t100156, uint32_t(3)); })}; call(G.pane_466, undefined, t100155, uint32_t(2)); }), Value(false)}; invoke(t100153, NM(82), SITE(66009), t100154, uint32_t(6)); }); });
} }
(void)({ const Value t100157 = P14_48542; ({ const Value t100158[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t100159 = T4_48538; ({ const Value t100160[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t100159, NM(240), SITE(66010), t100160, uint32_t(1)); }); })}; invoke(t100157, NM(82), SITE(66011), t100158, uint32_t(5)); }); });
}
}
(void)({ const Value t100161 = P14_48542; ({ const Value t100162[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_48545 - 4.0)), Value(13.6)}), listed({Value((w_48545 + 1.2)), Value(8.6)}), listed({Value((w_48545 + 3.0)), Value(3.4)}), listed({Value((w_48545 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof4_48544}; invoke(t100161, NM(245), SITE(66012), t100162, uint32_t(2)); }); });
if ((m3_48540 > 1.6)) {
(void)({ const Value t100163 = P14_48542; ({ const Value t100164[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_48545 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_48545 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_48545 - 1.8)), Value(11.6)})})}), ({ const Value t100165 = K_48536; ({ const Value t100166[] = {({ const Value t100167 = K_48536; ({ const Value t100168[] = {get(get(K_48536, NM(171), SITE(66013)), NM(78), SITE(66014)), G.BLACK4_463, Value(0.4)}; invoke(t100167, NM(234), SITE(66015), t100168, uint32_t(3)); }); }), Value(0.28)}; invoke(t100165, NM(233), SITE(66016), t100166, uint32_t(2)); }); }), Value(0.6)}; invoke(t100163, NM(246), SITE(66017), t100164, uint32_t(3)); }); });
}
(void)({ const Value t100169 = P14_48542; ({ const Value t100170[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t100171 = T4_48538; ({ const Value t100172[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t100171, NM(240), SITE(66018), t100172, uint32_t(1)); }); })}; invoke(t100169, NM(82), SITE(66019), t100170, uint32_t(5)); }); });
if (less(({ const Value t100173[] = {Value(5.0)}; call(r_48539, undefined, t100173, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t100174 = P14_48542; ({ const Value t100175[] = {Value((w_48545 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_48543}; invoke(t100174, NM(82), SITE(66020), t100175, uint32_t(5)); }); });
(void)({ const Value t100176 = P14_48542; ({ const Value t100177[] = {listed({listed({Value((w_48545 + 5.0)), Value(2.8)}), listed({Value((w_48545 + 8.5)), Value(5.4)}), listed({Value((w_48545 + 12.0)), Value(2.8)})}), roof4_48544}; invoke(t100176, NM(245), SITE(66021), t100177, uint32_t(2)); }); });
}
}
if (less(({ const Value t100178[] = {Value(6.0)}; call(r_48539, undefined, t100178, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_48551 = 0.0;
for (; (e_48551 < 3.0); (e_48551 = (e_48551 + 1.0))) {
(void)({ const Value t100180 = get(K_48536, NM(128), SITE(66022)); ({ const Value t100181[] = {({ const Value t100182 = P14_48542; ({ const Value t100183[] = {Value(((-7.0) + (e_48551 * 1.5)))}; invoke(t100182, NM(83), SITE(66023), t100183, uint32_t(1)); }); }), ({ const Value t100184 = P14_48542; ({ const Value t100185[] = {Value(1.1)}; invoke(t100184, NM(241), SITE(66024), t100185, uint32_t(1)); }); }), Value((m3_48540 * 1.3)), Value((m3_48540 * 1.1))}; invoke(t100180, NM(44), SITE(66025), t100181, uint32_t(4)); }); });
} }
}
return undefined;
}
// matAt 12547
Value w7231(const Call& c) { (void)c;     Value K_48932 = c[0]; Value z_48933 = c[1]; 
const Value t101119 = K_48932; needObject(t101119); Value css12_48934 = get(t101119, NM(233), SITE(66589)); Value mixc16_48935 = get(t101119, NM(234), SITE(66590)); Value L3_48936 = get(t101119, NM(171), SITE(66591)); double dark5_48937 = (0.5 * (1.0 - num(get(L3_48936, NM(263), SITE(66592))))); Value mat5_48938 = Value(function(w7232, "mat5", 1, {css12_48934, mixc16_48935, K_48932, z_48933, L3_48936, Value(dark5_48937)}, 2));
(void)({ const Value t101120 = Value(function(w7233, "", 1, {K_48932, mat5_48938, css12_48934, mixc16_48935, z_48933, L3_48936, Value(dark5_48937)}, 2)); set(mat5_48938, NM(262), t101120, SITE(66593)); t101120; });
return mat5_48938;
}
// function 13748
Value w7329(const Call& c) { (void)c;     Value p_49530 = c[0]; 
return element(p_49530, 0.0);
}
// marmots 14147
Value w7357(const Call& c) { Globals& G = *now_; (void)c;     Value K_49694 = c[0]; Value q2_49695 = c[1]; Value T4_49696 = c[2]; 
const Value t103030 = K_49694; needObject(t103030); Value c2_49697 = get(t103030, NM(128), SITE(67898)); bool shy_49698 = ((std::fabs(({ Value t103031 = get(q2_49695, NM(77), SITE(67899)); (num(t103031) - num(get(K_49694, NM(77), SITE(67900)))); })) < 46.0) && less(get(K_49694, NM(167), SITE(67901)), Value(2.0), 1)); Value col_49699 = TX(382);
(void)({ const Value t103032 = T4_49696; ({ const Value t103033[] = {get(T4_49696, NM(7), SITE(67902)), get(T4_49696, NM(8), SITE(67903)), Value(1.0)}; invoke(t103032, NM(315), SITE(67904), t103033, uint32_t(3)); }); });
(void)({ const Value t103036 = ({ const Value t103034 = T4_49696; ({ const Value t103035[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t103034, NM(161), SITE(67905), t103035, uint32_t(1)); }); }); set(c2_49697, NM(25), t103036, SITE(67906)); t103036; });
(void)({ const Value t103037 = c2_49697; invoke(t103037, NM(159), SITE(67907), nullptr, uint32_t(0)); });
(void)({ const Value t103038 = c2_49697; ({ const Value t103039[] = {get(T4_49696, NM(7), SITE(67908)), get(T4_49696, NM(8), SITE(67909)), Value((1.2 * num(get(T4_49696, NM(235), SITE(67910))))), Value((0.32 * num(get(T4_49696, NM(235), SITE(67911))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t103038, NM(160), SITE(67912), t103039, uint32_t(7)); }); });
(void)({ const Value t103040 = c2_49697; invoke(t103040, NM(161), SITE(67913), nullptr, uint32_t(0)); });
Value u_49700 = ({ const Value t103041[] = {Value(((46.0 - std::fabs(({ Value t103042 = get(q2_49695, NM(77), SITE(67914)); (num(t103042) - num(get(K_49694, NM(77), SITE(67915)))); }))) / 26.0))}; call(G.clamp4_222, undefined, t103041, uint32_t(1)); });
{ double j_49701 = 0.0;
for (; (j_49701 < 4.0); (j_49701 = (j_49701 + 1.0))) {
{
double a2_49702 = ({ double t103046 = ((num(({ const Value t103044 = T4_49696; ({ const Value t103045[] = {Value((1.0 + j_49701))}; invoke(t103044, NM(126), SITE(67916), t103045, uint32_t(1)); }); })) - 0.5) * 9.0); (t103046 + ((j_49701 - 1.5) * 1.6)); }); double x_49703 = (shy_49698 ? (a2_49702 * (1.0 - num(u_49700))) : (a2_49702 + (truthy(j_49701) ? 0.0 : 0.0)));
if ((shy_49698 && less(u_49700, Value(0.94), 1))) {
continue;
}
bool run9_49704 = (shy_49698 && less(u_49700, Value(0.03), 1));
(void)({ const Value t103047 = K_49694; ({ const Value t103048[] = {((!run9_49704 && ((j_49701 == 0.0) || less(({ const Value t103049[] = {get(q2_49695, NM(110), SITE(67917)), Value(j_49701), Value(double(i32((num(get(K_49694, NM(123), SITE(67918))) / 5.0)) | i32(0.0)))}; call(G.hash_226, undefined, t103049, uint32_t(3)); }), Value(0.3), 0))) ? TX(6538) : TX(741)), add(get(q2_49695, NM(77), SITE(67919)), Value(x_49703)), get(q2_49695, NM(108), SITE(67920)), made(SHAPE(1254), {Value((shy_49698 ? (-Jsign(a2_49702)) : (less(({ const Value t103050[] = {get(q2_49695, NM(110), SITE(67921)), Value(j_49701)}; call(G.hash_226, undefined, t103050, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_49699, (run9_49704 ? Value(({ double t103051 = (num(get(K_49694, NM(77), SITE(67922))) * 3.0); (t103051 + j_49701); })) : ({ 0.0; undefined; }))})}; invoke(t103047, NM(946), SITE(67923), t103048, uint32_t(4)); }); });
}
} }
return undefined;
}
// drydock 15479
Value w7421(const Call& c) { Globals& G = *now_; (void)c;     Value K_50258 = c[0]; Value i_50259 = c[1]; Value T4_50260 = c[2]; 
Value R3_50261 = ({ const Value t104947[] = {K_50258}; call(G.river2_571, undefined, t104947, uint32_t(1)); }); Value y_50262 = (truthy(R3_50261) ? ({ const Value t104948 = K_50258; ({ const Value t104949[] = {get(R3_50261, NM(422), SITE(69307)), get(i_50259, NM(108), SITE(69308))}; invoke(t104948, NM(297), SITE(69309), t104949, uint32_t(2)); }); }) : get(T4_50260, NM(8), SITE(69310))); Value P14_50263 = ({ Value t104953 = ({ Obj* t104950 = object(2); copyInto(t104950, T4_50260); t104950->put(NM(8), y_50262); Value{t104950}; }); f126(K_50258, t104953, made(SHAPE(183), {Value((less(({ const Value t104951 = T4_50260; ({ const Value t104952[] = {Value(1.0)}; invoke(t104951, NM(126), SITE(69311), t104952, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_50264 = ({ Value t104956 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t104956, double(i32((num(({ const Value t104954 = T4_50260; ({ const Value t104955[] = {Value(2.0)}; invoke(t104954, NM(126), SITE(69312), t104955, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t104957 = P14_50263; ({ const Value t104958[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t104957, NM(82), SITE(69313), t104958, uint32_t(5)); }); });
for (Walk t104959(listed({Value((-44.0)), Value(34.0)})); t104959.next();) { Value a2_50265 = t104959.now();
(void)({ const Value t104960 = P14_50263; ({ const Value t104961[] = {listed({listed({Value((num(a2_50265) - 2.4)), Value(11.0)}), listed({Value((num(a2_50265) - 2.4)), Value(35.0)})}), listed({listed({add(a2_50265, Value(2.4)), Value(11.0)}), listed({add(a2_50265, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t104960, NM(256), SITE(69314), t104961, uint32_t(5)); }); });
}
(void)({ const Value t104962 = P14_50263; ({ const Value t104963[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_50264}; invoke(t104962, NM(245), SITE(69315), t104963, uint32_t(2)); }); });
(void)({ const Value t104964 = P14_50263; ({ const Value t104965[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t104964, NM(245), SITE(69316), t104965, uint32_t(3)); }); });
(void)({ const Value t104966 = P14_50263; ({ const Value t104967[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t104966, NM(82), SITE(69317), t104967, uint32_t(5)); }); });
(void)({ const Value t104968 = P14_50263; ({ const Value t104969[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_50259, NM(106), SITE(69318))}; invoke(t104968, NM(254), SITE(69319), t104969, uint32_t(9)); }); });
(void)({ const Value t104970 = P14_50263; ({ const Value t104971[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t104970, NM(82), SITE(69320), t104971, uint32_t(5)); }); });
for (Walk t104972(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t104972.next();) { const Value t104973 = listOf(t104972.now()); Value a2_50266 = element(t104973, 0.0); Value w_50267 = element(t104973, 1.0);
{
(void)({ const Value t104974 = P14_50263; ({ const Value t104975[] = {a2_50266, Value(5.0), w_50267, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t104974, NM(82), SITE(69321), t104975, uint32_t(5)); }); });
(void)({ const Value t104976 = P14_50263; ({ const Value t104977[] = {add(a2_50266, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_50259, NM(106), SITE(69322)), a2_50266)}; invoke(t104976, NM(254), SITE(69323), t104977, uint32_t(9)); }); });
}
}
for (Walk t104978(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t104978.next();) { const Value t104979 = listOf(t104978.now()); Value a2_50268 = element(t104979, 0.0); Value d_50269 = element(t104979, 1.0); Value hook_50270 = element(t104979, 2.0);
{
(void)({ const Value t104980 = P14_50263; ({ const Value t104981[] = {listed({listed({Value((num(a2_50268) - 2.4)), Value(35.0)}), listed({Value((num(a2_50268) - 1.4)), Value(78.0)})}), listed({listed({add(a2_50268, Value(2.4)), Value(35.0)}), listed({add(a2_50268, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t104980, NM(256), SITE(69324), t104981, uint32_t(5)); }); });
(void)({ const Value t104982 = P14_50263; ({ const Value t104983[] = {listed({listed({listed({Value((num(a2_50268) - (14.0 * num(d_50269)))), Value(72.0)}), listed({a2_50268, Value(78.0)}), listed({add(a2_50268, Value((52.0 * num(d_50269)))), Value(90.0)})}), listed({listed({Value((num(a2_50268) - (14.0 * num(d_50269)))), Value(72.0)}), listed({a2_50268, Value(90.0)}), listed({add(a2_50268, Value((52.0 * num(d_50269)))), Value(90.0)})}), listed({listed({a2_50268, Value(78.0)}), listed({a2_50268, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50260, NM(235), SITE(69325))))))}; invoke(t104982, NM(246), SITE(69326), t104983, uint32_t(3)); }); });
(void)({ const Value t104984 = P14_50263; ({ const Value t104985[] = {listed({listed({listed({add(a2_50268, Value((48.0 * num(d_50269)))), Value(90.0)}), listed({add(a2_50268, Value((48.0 * num(d_50269)))), hook_50270})})}), get(P14_50263, NM(239), SITE(69327)), Value(0.7)}; invoke(t104984, NM(246), SITE(69328), t104985, uint32_t(3)); }); });
(void)({ const Value t104986 = P14_50263; ({ const Value t104987[] = {add(a2_50268, Value((47.2 * num(d_50269)))), Value((num(hook_50270) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t104986, NM(82), SITE(69329), t104987, uint32_t(6)); }); });
(void)({ const Value t104988 = P14_50263; ({ const Value t104989[] = {a2_50268, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t104988, NM(257), SITE(69330), t104989, uint32_t(4)); }); });
}
}
(void)({ const Value t104990 = P14_50263; ({ const Value t104991[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t104990, NM(82), SITE(69331), t104991, uint32_t(5)); }); });
(void)({ const Value t104992 = P14_50263; ({ const Value t104993[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t104992, NM(82), SITE(69332), t104993, uint32_t(6)); }); });
if ((less(get(get(K_50258, NM(171), SITE(69333)), NM(203), SITE(69334)), Value(0.3), 1) && (std::sin((num(get(K_50258, NM(123), SITE(69335))) * 17.0)) > 0.55))) {
(void)({ const Value t104994 = P14_50263; ({ const Value t104995[] = {Value((40.0 + (20.0 * std::sin((num(get(K_50258, NM(123), SITE(69336))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t104994, NM(257), SITE(69337), t104995, uint32_t(5)); }); });
}
(void)({ const Value t104996[] = {K_50258, P14_50263, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_405, undefined, t104996, uint32_t(5)); });
return undefined;
}
// top2 15860
double f7443(Value a2_50482) { 
return (52.0 + (10.0 * std::cos((num(a2_50482) / 120.0))));
}
// boathouses 16015
Value w7455(const Call& c) { Globals& G = *now_; (void)c;     Value K_50577 = c[0]; Value i_50578 = c[1]; Value T4_50579 = c[2]; 
Value R3_50580 = ({ const Value t105937[] = {K_50577}; call(G.river2_571, undefined, t105937, uint32_t(1)); });
if (!truthy(R3_50580)) {
return undefined;
}
double n3_50581 = (5.0 + double(i32((num(({ const Value t105938 = T4_50579; ({ const Value t105939[] = {Value(1.0)}; invoke(t105938, NM(126), SITE(69897), t105939, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_50582 = ({ const Value t105940 = K_50577; ({ const Value t105941[] = {get(R3_50580, NM(422), SITE(69898)), get(i_50578, NM(108), SITE(69899))}; invoke(t105940, NM(297), SITE(69900), t105941, uint32_t(2)); }); });
{ double e_50584 = 0.0;
for (; (e_50584 < n3_50581); (e_50584 = (e_50584 + 1.0))) {
{
Value P15_50585 = ({ Value t105944 = ({ Obj* t105943 = object(2); copyInto(t105943, T4_50579); t105943->put(NM(8), y_50582); Value{t105943}; }); f126(K_50577, t105944, made(SHAPE(927), {Value(((e_50584 - (n3_50581 / 2.0)) * 7.6))})); }); Value s2_50586 = ({ Value t105945 = get(i_50578, NM(106), SITE(69901)); add(t105945, Value(e_50584)); }); Value q2_50587 = ({ Value t105947 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t105947, double(i32((num(({ const Value t105946[] = {s2_50586, Value(1.0)}; call(G.hash_226, undefined, t105946, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_50588 = less(({ const Value t105948[] = {s2_50586, Value(2.0)}; call(G.hash_226, undefined, t105948, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t105949 = P15_50585; ({ const Value t105950[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P15_50585, NM(239), SITE(69902)), Value(1.0)}; invoke(t105949, NM(246), SITE(69903), t105950, uint32_t(3)); }); });
(void)({ const Value t105951 = P15_50585; ({ const Value t105952[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_50587, (reed3_50588 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t105951, NM(253), SITE(69904), t105952, uint32_t(8)); }); });
(void)({ const Value t105953 = P15_50585; ({ const Value t105954[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t105953, NM(82), SITE(69905), t105954, uint32_t(5)); }); });
(void)({ const Value t105955 = P15_50585; ({ const Value t105956[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t105955, NM(82), SITE(69906), t105956, uint32_t(6)); }); });
if (less(({ const Value t105957[] = {s2_50586, Value(3.0)}; call(G.hash_226, undefined, t105957, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t105958 = P15_50585; ({ const Value t105959[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_394, Value(0.7), ({ const Value t105960[] = {s2_50586, Value(4.0)}; call(G.hash_226, undefined, t105960, uint32_t(2)); })}; invoke(t105958, NM(257), SITE(69907), t105959, uint32_t(6)); }); });
}
}
} }
Value P14_50583 = f126(K_50577, ({ Obj* t105961 = object(2); copyInto(t105961, T4_50579); t105961->put(NM(8), y_50582); Value{t105961}; }), undefined);
(void)({ const Value t105962 = P14_50583; ({ const Value t105963[] = {Value((((-n3_50581) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t105962, NM(82), SITE(69908), t105963, uint32_t(5)); }); });
(void)({ const Value t105964 = P14_50583; ({ const Value t105965[] = {({ const Value t105966 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t105967[] = {Value(function(w7456, "", 1, {Value(n3_50581)}, 2))}; invoke(t105966, NM(16), SITE(69909), t105967, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t105964, NM(246), SITE(69910), t105965, uint32_t(3)); }); });
(void)({ const Value t105968[] = {K_50577, P14_50583, Value(((-n3_50581) * 3.8)), Value((n3_50581 * 3.8)), Value(2.0)}; call(G.mirror_405, undefined, t105968, uint32_t(5)); });
return undefined;
}
// lakes 16464
Value w7488(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50826 = c[0]; Value X_50827 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t106817[] = {({ Value t106820 = ({ const Value t106818[] = {sd_50826, Value(1422.0), Value((num(X_50827) / 2300.0))}; call(G.noise_227, undefined, t106818, uint32_t(3)); }); add(t106820, Value((0.3 * num(({ const Value t106819[] = {sd_50826, Value(1423.0), Value((num(X_50827) / 700.0))}; call(G.noise_227, undefined, t106819, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_225, undefined, t106817, uint32_t(3)); })))));
}
// summer 17337
Value w7576(const Call& c) { (void)c;     Value e_51294 = c[0]; 
return Value((less(get(e_51294, NM(333), SITE(70994)), Value(140.0), 1) && less(get(e_51294, NM(333), SITE(70995)), Value(262.0), 0)));
}
// quick 20848
Value w7747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_52003 = c[0]; 
return ((equal(how_52003, Value(G.LONG_751)) && !truthy(({ Value t109424 = get(get(self, NM(1154), SITE(72022)), NM(2687), SITE(72023)); element(t109424, G.LONG_751); }))) ? Value((less(({ const Value t109423 = self; invoke(t109423, NM(1269), SITE(72021), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_752 : G.SHORT3_750)) : how_52003);
}
// function 22526
Value w7906(const Call& c) { (void)c;   const Value o_52798 = c.fn->held_()[0];  Value q2_52805 = c[0]; 
return Value((((!equal(q2_52805, o_52798) && ({ Value t111485 = get(q2_52805, NM(114), SITE(74169)); equal(t111485, get(o_52798, NM(114), SITE(74170))); })) && !truthy(get(q2_52805, NM(523), SITE(74171)))) && ({ double t111488 = std::fabs(({ Value t111486 = get(q2_52805, NM(77), SITE(74172)); (num(t111486) - num(get(o_52798, NM(77), SITE(74173)))); })); (t111488 < ((num(({ Value t111487 = get(q2_52805, NM(58), SITE(74174)); add(t111487, get(o_52798, NM(58), SITE(74175))); })) / 2.0) + 3.0)); })));
}
// function 22553
Value w7911(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_52822 = c.fn->held_()[0]; const Value E2_52827 = c.fn->held_()[1];  Value e_52829 = c[0]; 
return Value((((({ Value t111523 = get(e_52829, NM(554), SITE(74200)); !equal(t111523, get(self, NM(830), SITE(74201))); }) && ({ Value t111524 = get(get(e_52829, NM(554), SITE(74202)), NM(114), SITE(74203)); !equal(t111524, get(o_52822, NM(114), SITE(74204))); })) && ({ Value t111525 = get(get(e_52829, NM(554), SITE(74205)), NM(2730), SITE(74206)); !equal(t111525, ({ 0.0; undefined; })); })) && (less(get(o_52822, NM(114), SITE(74213)), Value(0.0), 1) ? ({ double t111527 = (num(({ Value t111526 = get(e_52829, NM(95), SITE(74207)); add(t111526, get(e_52829, NM(96), SITE(74208))); })) / 2.0); less(Value(t111527), get(E2_52827, NM(553), SITE(74209)), 0); }) : ({ double t111529 = (num(({ Value t111528 = get(e_52829, NM(95), SITE(74210)); add(t111528, get(e_52829, NM(96), SITE(74211))); })) / 2.0); less(Value(t111529), get(E2_52827, NM(553), SITE(74212)), 1); }))));
}
// function 22555
Value w7912(const Call& c) { (void)c;   const Value e_52830 = c.fn->held_()[0];  Value x_52840 = c[0]; 
return Value(!equal(x_52840, e_52830));
}
// hits 23012
Value w7955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53065 = c[0]; Value me_53066 = c[1]; Value t112150 = c[2]; if (t112150.undef()) t112150 = ({ const Value t112151 = get(get(self, NM(830), SITE(74861)), NM(4), SITE(74862)); ({ const Value t112152[] = {get(o_53065, NM(77), SITE(74863)), get(o_53065, NM(53), SITE(74864)), get(o_53065, NM(114), SITE(74865))}; invoke(t112151, NM(108), SITE(74866), t112152, uint32_t(3)); }); }); Value z_53067 = t112150; Value t112153 = c[3]; if (t112153.undef()) t112153 = Value(0.1); Value air_53068 = t112153; 
Value h4_53069 = add(({ const Value t112154[] = {o_53065}; call(G.halfOf_800, undefined, t112154, uint32_t(1)); }), air_53068);
return Value((({ Value t112155 = add(z_53067, h4_53069); less(t112155, get(me_53066, NM(95), SITE(74867)), 1); }) && ({ double t112156 = (num(z_53067) - num(h4_53069)); less(Value(t112156), get(me_53066, NM(96), SITE(74868)), 0); })));
}
// function 24225
Value w8022(const Call& c) { (void)c;   const Value o_53516 = c.fn->held_()[0]; const Value q2_53519 = c.fn->held_()[1];  Value x_53588 = c[0]; 
if (truthy(({ const Value t114172 = ({ const Value t114170 = ({ const bool t114168 = (equal(x_53588, o_53516) || ({ Value t114167 = get(x_53588, NM(114), SITE(77236)); !equal(t114167, get(o_53516, NM(114), SITE(77237))); })); t114168 ? Value(t114168) : get(x_53588, NM(523), SITE(77238)); }); truthy(t114170) ? t114170 : Value(({ Value t114169 = get(x_53588, NM(167), SITE(77239)); less(t114169, add(get(o_53516, NM(167), SITE(77240)), Value(2.0)), 0); })); }); truthy(t114172) ? t114172 : Value(less((less(get(x_53588, NM(114), SITE(77244)), Value(0.0), 1) ? get(x_53588, NM(53), SITE(77241)) : ({ Value t114171 = get(x_53588, NM(53), SITE(77242)); add(t114171, get(q2_53519, NM(235), SITE(77243))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_53589 = ({ double t114176 = ({ double t114174 = ({ Value t114173 = get(o_53516, NM(77), SITE(77245)); (num(t114173) - num(get(x_53588, NM(77), SITE(77246)))); }); (t114174 * num(get(o_53516, NM(114), SITE(77247)))); }); (t114176 - (num(({ Value t114175 = get(o_53516, NM(58), SITE(77248)); add(t114175, get(x_53588, NM(58), SITE(77249))); })) / 2.0)); });
return Value(((g_53589 > (-1.0)) && ((g_53589 / ({ Value t114177 = get(x_53588, NM(167), SITE(77250)); (num(t114177) - num(get(o_53516, NM(167), SITE(77251)))); })) < 3.2)));
}
// wait 24848
Value w8043(const Call& c) { Globals& G = *now_; (void)c;     Value t_53737 = c[0]; 
return made(SHAPE(1363), {Value((0.03 * num(({ const Value t114548[] = {Value((num(t_53737) * 0.5))}; call(G.sin2_846, undefined, t114548, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114549[] = {Value((num(t_53737) * 0.35))}; call(G.sin2_846, undefined, t114549, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_860, Value((0.12 * num(({ const Value t114550[] = {Value((num(t_53737) * 0.4))}; call(G.sin2_846, undefined, t114550, uint32_t(1)); }))))});
}
// ohno 24972
Value w8102(const Call& c) { Globals& G = *now_; (void)c;     Value t_53818 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t114706[] = {Value((num(t_53818) * 2.5))}; call(G.sin2_846, undefined, t114706, uint32_t(1)); }))))), Value((-0.1))});
}
// dustoff 25038
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value t_53865 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t114778[] = {Value((num(t_53865) * 12.0))}; call(G.sin2_846, undefined, t114778, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t114779[] = {Value(((num(t_53865) * 12.0) + 2.0))}; call(G.sin2_846, undefined, t114779, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// torque 25066
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value t_53886 = c[0]; 
double u_53887 = (0.5 - (0.5 * num(({ const Value t114805[] = {Value((num(t_53886) * 3.0))}; call(G.cos2_847, undefined, t114805, uint32_t(1)); }))));
return made(SHAPE(1374), {Value(0.5), Value((0.2 + (0.1 * u_53887))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_53887)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// dome 28708
Value w8218(const Call& c) { (void)c;     Value s2_54122 = c[0]; 
Value n3_54123 = ({ const Value t115196 = ({ const Value t115195 = ({ const Value t115193 = s2_54122; ({ const Value t115194[] = {regex(TX(6703), "g")}; invoke(t115193, NM(1045), SITE(77868), t115194, uint32_t(1)); }); }); truthy(t115195) ? t115195 : Value(array()); }); ({ const Value t115197[] = {global(NM(1043), SITE(77869))}; invoke(t115196, NM(16), SITE(77870), t115197, uint32_t(1)); }); }); Value l_54124 = Value(array());
{ double i_54129 = 0.0;
for (; ({ double t115199 = (i_54129 + 1.0); less(Value(t115199), lengthOf(n3_54123, SITE(77871)), 0); }); (void)(i_54129 = (i_54129 + 2.0))) {
if (less(element(n3_54123, (i_54129 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t115200 = l_54124; ({ const Value t115201[] = {listed({element(n3_54123, i_54129), element(n3_54123, (i_54129 + 1.0))})}; invoke(t115200, NM(2), SITE(77872), t115201, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_54124, SITE(77873)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_54125 = ({ const Value t115202 = l_54124; ({ const Value t115203[] = {Value(function(w8219, "", 1, {}, 2))}; invoke(t115202, NM(16), SITE(77874), t115203, uint32_t(1)); }); }); Value b_54126 = ({ const Value t115204 = l_54124; ({ const Value t115205[] = {Value(function(w8220, "", 1, {}, 2))}; invoke(t115204, NM(16), SITE(77875), t115205, uint32_t(1)); }); }); double X_54127 = (num(({ Value t115210 = ({ const Value t115206 = global(NM(14), SITE(77876)); ({ Arr* t115207 = array(1); spread(t115207, a2_54125); const Value t115207r = invoke(t115206, NM(287), SITE(77877), t115207->a, uint32_t(t115207->n)); keep(t115207); t115207r; }); }); add(t115210, ({ const Value t115208 = global(NM(14), SITE(77878)); ({ Arr* t115209 = array(1); spread(t115209, a2_54125); const Value t115209r = invoke(t115208, NM(288), SITE(77879), t115209->a, uint32_t(t115209->n)); keep(t115209); t115209r; }); })); })) / 2.0); double Y_54128 = (num(({ Value t115215 = ({ const Value t115211 = global(NM(14), SITE(77880)); ({ Arr* t115212 = array(1); spread(t115212, b_54126); const Value t115212r = invoke(t115211, NM(287), SITE(77881), t115212->a, uint32_t(t115212->n)); keep(t115212); t115212r; }); }); add(t115215, ({ const Value t115213 = global(NM(14), SITE(77882)); ({ Arr* t115214 = array(1); spread(t115214, b_54126); const Value t115214r = invoke(t115213, NM(288), SITE(77883), t115214->a, uint32_t(t115214->n)); keep(t115214); t115214r; }); })); })) / 2.0);
return listed({Value(X_54127), Value(Y_54128), Value(((num(({ const Value t115216 = global(NM(14), SITE(77884)); ({ Arr* t115217 = array(1); spread(t115217, ({ const Value t115218 = l_54124; ({ const Value t115219[] = {Value(function(w8221, "", 1, {Value(X_54127), Value(Y_54128)}, 2))}; invoke(t115218, NM(16), SITE(77885), t115219, uint32_t(1)); }); })); const Value t115217r = invoke(t115216, NM(288), SITE(77886), t115217->a, uint32_t(t115217->n)); keep(t115217); t115217r; }); })) * 0.9) + 0.012))});
}
// function 29631
Value w8316(const Call& c) { (void)c;     const Value t115925 = listOf(c[0]); Value x_54494 = element(t115925, 0.0); Value z_54495 = element(t115925, 1.0); 
return listed({x_54494, z_54495, Value(true)});
}
// function 36227
static Sleeper g8563(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_55287 = c.fn->held_()[0]; const Value S37_55286 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t119946 = c2_55287; ({ const Value t119947[] = {add(element(get(S37_55286, NM(322), SITE(81590)), 1.0), Value(1.0)), get(G.Z_1127, NM(341), SITE(81591)), made(SHAPE(181), {Value(1.4)})}; invoke(t119946, NM(918), SITE(81592), t119947, uint32_t(3)); }); })});
(void)({ const bool t119948 = true; set(c2_55287, NM(928), Value(t119948), SITE(81593)); t119948; });
co_return undefined;
}
Value w8563(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8563(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37021
Value w8587(const Call& c) { (void)c;   const Value s2_55360 = c.fn->held_()[0];  Value i_55361 = c[0]; 
return ({ const Value t120234[] = {({ const Value t120235 = s2_55360; ({ const Value t120236[] = {i_55361, add(i_55361, Value(2.0))}; invoke(t120235, NM(211), SITE(81795), t120236, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(81794)), undefined, t120234, uint32_t(2)); });
}
// function 37548
Value w8651(const Call& c) { (void)c;     Value a2_55561 = c[0]; 
return Value(!truthy(get(a2_55561, NM(928), SITE(82410))));
}
// function 37740
Value w8668(const Call& c) { (void)c;     Value t2_55643 = c[0]; 
return Value(!truthy(get(t2_55643, NM(1506), SITE(82735))));
}
// vac 37854
Value w8688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(939), SITE(82879)), NM(78), SITE(82880)), TX(55)) && !truthy(get(get(self, NM(939), SITE(82881)), NM(490), SITE(82882)))));
}
// packets 38203
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value K_55962 = c[0]; Value a2_55963 = c[1]; Value x_55964 = c[2]; Value y_55965 = c[3]; Value m3_55966 = c[4]; Value t_55967 = c[5]; Value line8_55968 = c[6]; 
Value P14_55969 = ({ const Value t122010[] = {K_55962, a2_55963, x_55964, y_55965, m3_55966, line8_55968}; call(G.pen2_1186, undefined, t122010, uint32_t(6)); });
(void)({ const Value t122011 = P14_55969; ({ const Value t122012[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t122013[] = {TX(81)}; call(t_55967, undefined, t122013, uint32_t(1)); })}; invoke(t122011, NM(82), SITE(83385), t122012, uint32_t(5)); }); });
for (Walk t122014(listed({listed({Value((-0.16)), TX(1247), Value(0.12)}), listed({Value((-0.03)), TX(1273), Value(0.16)}), listed({Value(0.09), TX(6782), Value(0.1)})})); t122014.next();) { const Value t122015 = listOf(t122014.now()); Value u_55970 = element(t122015, 0.0); Value q2_55971 = element(t122015, 1.0); Value h4_55972 = element(t122015, 2.0);
{
(void)({ const Value t122016 = P14_55969; ({ const Value t122017[] = {listed({listed({u_55970, Value(0.025)}), listed({add(u_55970, Value(0.1)), Value(0.025)}), listed({add(u_55970, Value(0.09)), h4_55972}), listed({add(u_55970, Value(0.01)), h4_55972})}), ({ const Value t122018[] = {q2_55971}; call(t_55967, undefined, t122018, uint32_t(1)); })}; invoke(t122016, NM(278), SITE(83386), t122017, uint32_t(2)); }); });
(void)({ const Value t122019 = P14_55969; ({ const Value t122020[] = {listed({listed({add(u_55970, Value(0.05)), h4_55972}), listed({add(u_55970, Value(0.06)), add(h4_55972, Value(0.07))})}), ({ const Value t122021[] = {TX(339)}; call(t_55967, undefined, t122021, uint32_t(1)); }), Value(0.012)}; invoke(t122019, NM(48), SITE(83387), t122020, uint32_t(3)); }); });
}
}
return undefined;
}
// tyre 38365
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value K_56251 = c[0]; Value a2_56252 = c[1]; Value x_56253 = c[2]; Value y_56254 = c[3]; Value m3_56255 = c[4]; Value t_56256 = c[5]; Value line8_56257 = c[6]; 
Value P14_56258 = ({ const Value t122318[] = {K_56251, a2_56252, x_56253, y_56254, m3_56255, line8_56257}; call(G.pen2_1186, undefined, t122318, uint32_t(6)); });
(void)({ const Value t122319 = P14_56258; ({ const Value t122320[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t122321[] = {TX(436)}; call(t_56256, undefined, t122321, uint32_t(1)); })}; invoke(t122319, NM(231), SITE(83500), t122320, uint32_t(4)); }); });
(void)({ const Value t122322 = P14_56258; ({ const Value t122323[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t122324[] = {TX(81)}; call(t_56256, undefined, t122324, uint32_t(1)); }), Value(false)}; invoke(t122322, NM(231), SITE(83501), t122323, uint32_t(5)); }); });
return undefined;
}
// blink 39001
Value w8842(const Call& c) { (void)c;     Value c2_56553 = c[0]; Value x_56554 = c[1]; Value y_56555 = c[2]; Value o_56556 = c[3]; 
if ((Jmod(num(get(o_56556, NM(123), SITE(84181))), 1.1) < 0.12)) {
{
(void)({ const Value t123270 = ({ const Value t123268 = o_56556; ({ const Value t123269[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_56556, NM(203), SITE(84182))}; invoke(t123268, NM(233), SITE(84183), t123269, uint32_t(2)); }); }); set(c2_56553, NM(25), t123270, SITE(84184)); t123270; });
(void)({ const Value t123271 = c2_56553; ({ const Value t123272[] = {Value((num(x_56554) - 1.0)), add(y_56555, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t123271, NM(44), SITE(84185), t123272, uint32_t(4)); }); });
}
}
return undefined;
}
// function 39766
Value w8857(const Call& c) { (void)c;   const Value w_56623 = c.fn->held_()[0]; const double s2_56629 = num(c.fn->held_()[1]);  Value d_56632 = c[0]; 
Value q3_56633 = ({ const Value t123399 = w_56623; ({ const Value t123400[] = {add(Value(s2_56629), d_56632)}; invoke(t123399, NM(116), SITE(84273), t123400, uint32_t(1)); }); });
return Value(((equal(get(q3_56633, NM(115), SITE(84274)), Value(1.0)) && equal(get(q3_56633, NM(235), SITE(84275)), Value(1.0))) && less(get(q3_56633, NM(1308), SITE(84276)), Value(0.1), 0)));
}
// arc 40091
Value w8889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56785 = c[0]; Value y_56786 = c[1]; Value r_56787 = c[2]; Value s2_56788 = c[3]; Value e_56789 = c[4]; Value back5_56790 = c[5]; 
double d_56791 = (num(e_56789) - num(s2_56788));
if (truthy(back5_56790)) {
{
while ((d_56791 > 0.0)) {
(void)(d_56791 = (d_56791 - (2.0 * M_PI)));
}
}
} else {
while ((d_56791 < 0.0)) {
(void)(d_56791 = (d_56791 + (2.0 * M_PI)));
}
}
double n3_56792 = Jmax(6.0, std::ceil(((std::fabs(d_56791) * num(r_56787)) / 2.0)));
{ double k_56793 = 0.0;
for (; (k_56793 <= n3_56792); (k_56793 = (k_56793 + 1.0))) {
{
Value p_56794 = listed({add(x_56785, Value((num(r_56787) * std::cos(num(add(s2_56788, Value((({ double t123704 = d_56791; (t123704 * k_56793); }) / n3_56792)))))))), add(y_56786, Value((num(r_56787) * std::sin(num(add(s2_56788, Value((({ double t123705 = d_56791; (t123705 * k_56793); }) / n3_56792))))))))});
if (!truthy(get(self, NM(554), SITE(84598)))) {
(void)({ const Value t123706 = self; ({ Arr* t123707 = array(1); spread(t123707, p_56794); const Value t123707r = invoke(t123706, NM(166), SITE(84599), t123707->a, uint32_t(t123707->n)); keep(t123707); t123707r; }); });
} else {
(void)({ const Value t123708 = get(self, NM(554), SITE(84600)); ({ const Value t123709[] = {p_56794}; invoke(t123708, NM(2), SITE(84601), t123709, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// tinted 44594
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value pic2_57120 = c[0]; Value c2_57121 = c[1]; 
(void)({ Value t124316 = G.dye_1302; if (t124316.none()) { t124316 = ({ const Value t124317 = global(NM(5), SITE(84867)); ({ const Value t124318[] = {TX(18)}; invoke(t124317, NM(39), SITE(84868), t124318, uint32_t(1)); }); }); G.dye_1302 = t124316; } t124316; });
(void)({ Value t124320 = G.dye_1302; ({ const Value t124319 = get(pic2_57120, NM(27), SITE(84869)); set(t124320, NM(27), t124319, SITE(84870)); t124319; }); });
(void)({ Value t124322 = G.dye_1302; ({ const Value t124321 = get(pic2_57120, NM(40), SITE(84871)); set(t124322, NM(40), t124321, SITE(84872)); t124321; }); });
Value x_57122 = ({ const Value t124323 = G.dye_1302; ({ const Value t124324[] = {TX(19)}; invoke(t124323, NM(41), SITE(84873), t124324, uint32_t(1)); }); });
(void)({ const Value t124325 = x_57122; ({ const Value t124326[] = {pic2_57120, Value(0.0), Value(0.0)}; invoke(t124325, NM(46), SITE(84874), t124326, uint32_t(3)); }); });
(void)({ const Value t124327 = TX(6919); set(x_57122, NM(220), t124327, SITE(84875)); t124327; });
(void)({ const Value t124328 = c2_57121; set(x_57122, NM(25), t124328, SITE(84876)); t124328; });
(void)({ const Value t124329 = x_57122; ({ const Value t124330[] = {Value(0.0), Value(0.0), get(G.dye_1302, NM(27), SITE(84877)), get(G.dye_1302, NM(40), SITE(84878))}; invoke(t124329, NM(44), SITE(84879), t124330, uint32_t(4)); }); });
return G.dye_1302;
}
// area5 46393
Value f9138(Value p_57423, Value f3_57424, Value o_57425, Value out10_57396) { Globals& G = *now_; if (missing(o_57425)) o_57425 = Value(object()); 
Value a2_57426 = Value(1000000000000.0); Value b_57427 = Value((-1000000000000.0));
for (Walk t125007(p_57423); t125007.next();) { Value q2_57428 = t125007.now();
{
(void)(a2_57426 = ({ const Value t125008[] = {a2_57426, element(q2_57428, 0.0)}; call(G.min9_1346, undefined, t125008, uint32_t(2)); }));
(void)(b_57427 = ({ const Value t125009[] = {b_57427, element(q2_57428, 0.0)}; call(G.max9_1347, undefined, t125009, uint32_t(2)); }));
}
}
(void)({ const Value t125010 = out10_57396; ({ const Value t125011[] = {({ Obj* t125012 = object(8); t125012->put(NM(122), TX(1750)); t125012->put(NM(221), p_57423); t125012->put(NM(181), (equal(Value(kindOf(f3_57424)), TX(1754)) ? listed({f3_57424, f3_57424, f3_57424}) : f3_57424)); t125012->put(NM(95), a2_57426); t125012->put(NM(96), b_57427); t125012->put(NM(206), Value(0.0)); t125012->put(NM(450), Value(0.0)); copyInto(t125012, o_57425); Value{t125012}; })}; invoke(t125010, NM(2), SITE(85317), t125011, uint32_t(1)); }); });
return undefined;
}
Value w9138(const Call& c) { (void)c; const Value out10_57396 = c.fn->held_()[0]; return Value(f9138(c[0], c[1], c[2], out10_57396)); }
// function 46671
Value w9192(const Call& c) { (void)c;     Value m3_57714 = c[0]; 
return element(element(get(m3_57714, NM(221), SITE(85450)), 0.0), 0.0);
}
// function 47124
Value w9226(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57993 = c.fn->held_()[0]; const Value ph_57990 = c.fn->held_()[1]; const Value C5_57994 = c.fn->held_()[2]; const Value P14_57992 = c.fn->held_()[3]; const double turn5_57995 = num(c.fn->held_()[4]); const Value W8_57988 = c.fn->held_()[5];  Value x_57997 = c[0]; Value y_57998 = c[1]; 
Value m3_57999 = ({ const Value t125918[] = {add(Value((num(x_57997) * 0.4)), s2_57993), Value(({ double t125919 = (num(y_57998) * 0.4); (t125919 + (num(ph_57990) * 0.01)); }))}; call(G.fb_1378, undefined, t125918, uint32_t(2)); }); Value f3_58000 = ({ const Value t125920[] = {Value((num(x_57997) * 1.3)), add(Value((num(y_57998) * 1.3)), s2_57993)}; call(G.fb_1378, undefined, t125920, uint32_t(2)); }); Value f22_58001 = ({ const Value t125921[] = {Value((num(x_57997) * 3.2)), add(Value((num(y_57998) * 3.2)), s2_57993)}; call(G.fb_1378, undefined, t125921, uint32_t(2)); });
Value X_58002 = add(x_57997, Value((0.03 * num(m3_57999)))); Value Y_58003 = add(y_57998, Value((0.015 * num(f3_58000))));
for (Walk t125922(C5_57994); t125922.next();) { const Value t125923 = listOf(t125922.now()); Value cx_58007 = element(t125923, 0.0); Value cy_58008 = element(t125923, 1.0); Value k_58009 = element(t125923, 2.0);
{
double dx_58010 = (num(X_58002) - num(cx_58007)); double dy_58011 = ((num(Y_58003) - num(cy_58008)) * 1.1); double d2_58012 = (((dx_58010 * dx_58010) + (dy_58011 * dy_58011)) / (((num(P14_57992) * num(P14_57992)) * 0.1) * num(k_58009)));
if ((d2_58012 < 6.0)) {
{
double a2_58013 = (((-turn5_57995) * num(k_58009)) * std::exp((-d2_58012))); double ca_58014 = std::cos(a2_58013); double sa_58015 = std::sin(a2_58013);
(void)(X_58002 = Value((num(add(cx_58007, Value((dx_58010 * ca_58014)))) - (dy_58011 * sa_58015))));
(void)(Y_58003 = add(cy_58008, Value((((dx_58010 * sa_58015) + (dy_58011 * ca_58014)) / 1.1))));
}
}
}
}
Value e_58004 = ({ const Value t125924[] = {Value(({ double t125925 = Jmin(num(x_57997), (num(W8_57988) - num(x_57997))); (t125925 / (num(W8_57988) * 0.2)); }))}; call(G.clamp4_222, undefined, t125924, uint32_t(1)); }); double d_58005 = ({ double t125928 = ({ double t125927 = (({ double t125926 = (0.54 + (0.05 * num(m3_57999))); (t125926 - num(Y_58003)); }) * 5.0); (t125927 + (0.35 * num(f3_58000))); }); (t125928 + (0.2 * num(f22_58001))); }); double b_58006 = ({ double t125929 = (0.2 + (0.08 * num(m3_57999))); (t125929 + (0.03 * num(f3_58000))); });
(void)(G.A_1380 = Value(({ double t125936 = ({ double t125934 = ({ Value t125932 = ({ const Value t125930[] = {Value(d_58005), Value((-0.1)), Value(0.6)}; call(G.ease_225, undefined, t125930, uint32_t(3)); }); (num(t125932) * num(({ const Value t125931[] = {y_57998, Value((b_58006 - 0.07)), Value((b_58006 + 0.09))}; call(G.ease_225, undefined, t125931, uint32_t(3)); }))); }); (t125934 * num(({ const Value t125933[] = {e_58004}; call(G.S5_1369, undefined, t125933, uint32_t(1)); }))); }); (t125936 * num(({ const Value t125935[] = {Value((0.95 + (0.5 * num(m3_57999))))}; call(G.clamp4_222, undefined, t125935, uint32_t(1)); }))); })));
(void)(G.H2_1381 = Value(({ double t125940 = ({ double t125938 = (0.1 * num(({ const Value t125937[] = {Value(d_58005), Value(0.0), Value(1.6)}; call(G.ease_225, undefined, t125937, uint32_t(3)); }))); (t125938 + (0.02 * num(f3_58000))); }); (t125940 + (0.012 * num(({ const Value t125939[] = {Value((num(x_57997) * 0.8)), Value((num(y_57998) * 0.8))}; call(G.wo_1379, undefined, t125939, uint32_t(2)); })))); })));
(void)(G.O_1382 = ({ const Value t125941[] = {Value(({ double t125943 = (0.62 - (1.0 * (num(y_57998) - 0.2))); (t125943 + (0.22 * num(({ const Value t125942[] = {Value(d_58005), Value(0.5), Value(2.4)}; call(G.ease_225, undefined, t125942, uint32_t(3)); })))); }))}; call(G.clamp4_222, undefined, t125941, uint32_t(1)); }));
return undefined;
}
// cc 47230
Value w9239(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58148 = c[0]; Value ph_58149 = c[1]; Value r_58150 = c[2]; 
Value a2_58151 = ({ const Value t126088[] = {Value((-0.6)), Value(0.6)}; call(r_58150, undefined, t126088, uint32_t(2)); }); double ca_58152 = std::cos(num(a2_58151)); double sa_58153 = std::sin(num(a2_58151)); Value k_58154 = ({ const Value t126089[] = {Value(9.0), Value(12.0)}; call(r_58150, undefined, t126089, uint32_t(2)); }); Value s0_58155 = ({ const Value t126090[] = {s2_58148, Value(7.0)}; call(G.hash_226, undefined, t126090, uint32_t(2)); }); Value s1_58156 = ({ const Value t126091[] = {s2_58148, Value(8.0)}; call(G.hash_226, undefined, t126091, uint32_t(2)); });
return Value(function(w9240, "", 3, {s0_58155, s1_58156, ph_58149, Value(ca_58152), Value(sa_58153), k_58154}, 2));
}
// herd 49868
Value w9395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58979 = c[0]; 
Value q2_58980 = ({ const Value t128763 = get(self, NM(554), SITE(87679)); truthy(t128763) ? t128763 : ({ const Value t128761 = self; ({ const Value t128762[] = {o_58979}; invoke(t128761, NM(520), SITE(87680), t128762, uint32_t(1)); }); }); });
return made(SHAPE(1558), {({ const Value t128764[] = {Value(({ Value t128768 = ({ const Value t128765[] = {get(q2_58980, NM(121), SITE(87681)), Value(0.2), Value(0.5)}; call(G.ease_225, undefined, t128765, uint32_t(3)); }); Jmax(num(t128768), (0.9 * num(({ const Value t128766[] = {({ Value t128767 = get(q2_58980, NM(103), SITE(87682)); add(t128767, get(q2_58980, NM(243), SITE(87683))); }), Value(0.35), Value(0.75)}; call(G.ease_225, undefined, t128766, uint32_t(3)); })))); }))}; call(G.clamp4_222, undefined, t128764, uint32_t(1)); }), Value((less(get(o_58979, NM(273), SITE(87684)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// wide4 50044
double f9414(Value h4_59112, Value q2_59079, double slim4_59094, double H6_59090, Value time_59085, double tip2_59093) { Globals& G = *now_; 
return ({ double t129138 = ({ double t129136 = ({ double t129133 = ({ double t129132 = ({ double t129131 = (num(get(q2_59079, NM(126), SITE(88014))) * slim4_59094); (t129131 * (0.55 + (0.45 * num(get(q2_59079, NM(853), SITE(88015)))))); }); (t129132 + (95.0 * Jpow((num(h4_59112) / H6_59090), 3.1))); }); (t129133 + (26.0 * Jpow((num(h4_59112) / H6_59090), 1.2))); }); (t129136 * (1.0 + (0.07 * num(({ const Value t129134[] = {Value(8.0), Value(2.0), Value(({ double t129135 = (num(h4_59112) / 24.0); (t129135 - (num(time_59085) * 1.8)); }))}; call(G.noise_227, undefined, t129134, uint32_t(3)); }))))); }); (t129138 * num(({ const Value t129137[] = {Value((num(h4_59112) - tip2_59093)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_59079, NM(853), SITE(88016))))) + 8.0))}; call(G.ease_225, undefined, t129137, uint32_t(3)); }))); });
}
// litter 50996
Value w9485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59984 = c[0]; Value A3_59985 = c[1]; 
const Value t130618 = K_59984; needObject(t130618); Value c2_59986 = get(t130618, NM(128), SITE(89280)); Value css12_59987 = get(t130618, NM(233), SITE(89281)); Value L3_59988 = get(t130618, NM(171), SITE(89282)); Value here3_59989 = get(t130618, NM(120), SITE(89283)); Value f3_59990 = get(t130618, NM(181), SITE(89284)); Value dz_59991 = get(t130618, NM(285), SITE(89285)); Value PX_59992 = get(t130618, NM(296), SITE(89286)); Value PY_59993 = get(t130618, NM(297), SITE(89287)); Value world_59994 = get(t130618, NM(119), SITE(89288)); Value box10_59995 = get(t130618, NM(82), SITE(89289)); Value time_59996 = get(t130618, NM(123), SITE(89290)); Value st4_59997 = ({ const Value t130619[] = {Value(std::fabs(num(get(here3_59989, NM(273), SITE(89291))))), Value(7.0), Value(26.0)}; call(G.ease_225, undefined, t130619, uint32_t(3)); });
if ((less(st4_59997, Value(0.03), 0) || (less(get(here3_59989, NM(2906), SITE(89292)), Value(0.4), 1) && less(get(here3_59989, NM(889), SITE(89293)), Value(0.5), 1)))) {
return undefined;
}
Value R3_59998 = ({ Value t130620 = get(K_59984, NM(372), SITE(89294)); element(t130620, get(here3_59989, NM(376), SITE(89295))); }); double green4_59999 = (truthy(get(R3_59998, NM(478), SITE(89297))) ? 0.0 : (1.0 - num(get(K_59984, NM(276), SITE(89296))))); double n3_60000 = Jround(({ double t130621 = ((5.0 + (34.0 * num(st4_59997))) * (0.25 + (0.75 * green4_59999))); (t130621 * num(get(self, NM(895), SITE(89298)))); })); Value cols_60001 = (less(get(K_59984, NM(280), SITE(89299)), Value(0.2), 1) ? listed({listed({Value(158.0), Value(104.0), Value(44.0)}), listed({Value(178.0), Value(140.0), Value(56.0)}), listed({Value(130.0), Value(78.0), Value(40.0)})}) : listed({listed({Value(96.0), Value(118.0), Value(60.0)}), listed({Value(122.0), Value(130.0), Value(70.0)}), listed({Value(110.0), Value(96.0), Value(60.0)})}));
if ((n3_60000 < 1.0)) {
return undefined;
}
{ double k_60002 = 0.0;
for (; (k_60002 < 3.0); (k_60002 = (k_60002 + 1.0))) {
{
(void)({ const Value t130623 = c2_59986; invoke(t130623, NM(159), SITE(89300), nullptr, uint32_t(0)); });
{ double i_60003 = k_60002;
for (; (i_60003 < n3_60000); (void)(i_60003 = (i_60003 + 3.0))) {
{
double z_60004 = (18.0 + (60.0 * num(({ const Value t130625[] = {Value(51.0), Value(i_60003)}; call(G.hash_226, undefined, t130625, uint32_t(2)); })))); double m3_60005 = (num(f3_59990) / num(add(Value(z_60004), dz_59991))); double W8_60006 = (((num(get(box10_59995, NM(4), SITE(89301))) * (z_60004 + 26.0)) / num(f3_59990)) + 8.0); double X02_60007 = (num(({ Value t130628 = get(K_59984, NM(77), SITE(89302)); add(t130628, Value((({ Value t130627 = get(box10_59995, NM(7), SITE(89303)); (num(t130627) - num(({ const Value t130626[] = {get(K_59984, NM(77), SITE(89304)), Value(1.0)}; call(PX_59992, undefined, t130626, uint32_t(2)); }))); }) / m3_60005))); })) - 4.0); const Value t130633 = listOf(({ const Value t130629[] = {({ const Value t130630[] = {Value(52.0), Value(i_60003)}; call(G.hash_226, undefined, t130630, uint32_t(2)); }), Value(W8_60006), Value((({ Value t130632 = get(self, NM(1192), SITE(89305)); (num(t130632) * (0.75 + (0.3 * num(({ const Value t130631[] = {Value(53.0), Value(i_60003)}; call(G.hash_226, undefined, t130631, uint32_t(2)); }))))); }) + X02_60007))}; call(G.pass_1477, undefined, t130629, uint32_t(3)); })); Value d_60008 = element(t130633, 0.0); Value j_60009 = element(t130633, 1.0); Value x_60010 = ({ const Value t130634[] = {add(Value(X02_60007), d_60008), Value(z_60004)}; call(PX_59992, undefined, t130634, uint32_t(2)); }); double hop2_60011 = std::fabs(std::sin(({ double t130636 = (num(time_59996) * num(add(Value(1.1), ({ const Value t130635[] = {Value(54.0), Value(i_60003)}; call(G.hash_226, undefined, t130635, uint32_t(2)); })))); (t130636 + i_60003); }))); Value y_60012 = ({ const Value t130637[] = {({ Value t130643 = ({ const Value t130638 = world_59994; ({ const Value t130639[] = {({ Value t130640 = get(K_59984, NM(77), SITE(89306)); add(t130640, Value(((num(x_60010) - num(get(A3_59985, NM(1187), SITE(89307)))) / m3_60005))); })}; invoke(t130638, NM(40), SITE(89308), t130639, uint32_t(1)); }); }); add(t130643, Value((hop2_60011 * (0.4 + ({ double t130642 = (5.5 * num(st4_59997)); (t130642 * num(({ const Value t130641[] = {Value(55.0), Value(i_60003), j_60009}; call(G.hash_226, undefined, t130641, uint32_t(3)); }))); }))))); }), Value(z_60004)}; call(PY_59993, undefined, t130637, uint32_t(2)); }); double q2_60013 = ({ double t130645 = (num(time_59996) * (4.0 + (6.0 * num(({ const Value t130644[] = {Value(56.0), Value(i_60003)}; call(G.hash_226, undefined, t130644, uint32_t(2)); }))))); (t130645 + (i_60003 * 1.7)); }); double r_60014 = Jmax(1.0, (0.13 * m3_60005)); double a2_60015 = (std::cos(q2_60013) * r_60014); double b_60016 = (std::sin((q2_60013 * 1.3)) * r_60014);
if (((z_60004 > 27.4) && (z_60004 < 36.6))) {
continue;
}
(void)({ const Value t130646 = c2_59986; ({ const Value t130647[] = {Value((num(x_60010) - a2_60015)), Value((num(y_60012) - b_60016))}; invoke(t130646, NM(166), SITE(89309), t130647, uint32_t(2)); }); });
(void)({ const Value t130648 = c2_59986; ({ const Value t130649[] = {add(x_60010, Value((b_60016 * 0.4))), Value((num(y_60012) - (a2_60015 * 0.4)))}; invoke(t130648, NM(165), SITE(89310), t130649, uint32_t(2)); }); });
(void)({ const Value t130650 = c2_59986; ({ const Value t130651[] = {add(x_60010, Value(a2_60015)), add(y_60012, Value(b_60016))}; invoke(t130650, NM(165), SITE(89311), t130651, uint32_t(2)); }); });
(void)({ const Value t130652 = c2_59986; ({ const Value t130653[] = {Value((num(x_60010) - (b_60016 * 0.4))), add(y_60012, Value((a2_60015 * 0.4)))}; invoke(t130652, NM(165), SITE(89312), t130653, uint32_t(2)); }); });
(void)({ const Value t130654 = c2_59986; invoke(t130654, NM(164), SITE(89313), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t130658 = ({ const Value t130655[] = {({ const Value t130656 = L3_59988; ({ const Value t130657[] = {element(cols_60001, k_60002)}; invoke(t130656, NM(267), SITE(89314), t130657, uint32_t(1)); }); }), Value(0.9)}; call(css12_59987, undefined, t130655, uint32_t(2)); }); set(c2_59986, NM(25), t130658, SITE(89315)); t130658; });
(void)({ const Value t130659 = c2_59986; invoke(t130659, NM(161), SITE(89316), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// stand2 51306
Value w9523(const Call& c) { Globals& G = *now_; (void)c;     Value p_60177 = c[0]; Value t130940 = c[1]; if (t130940.undef()) t130940 = Value(0.36); Value h4_60178 = t130940; 
(void)({ const Value t130941 = p_60177; ({ const Value t130942[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(6978)}; invoke(t130941, NM(221), SITE(89511), t130942, uint32_t(2)); }); });
(void)({ const Value t130943 = p_60177; ({ const Value t130944[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(6979), Value(0.0)}; invoke(t130943, NM(221), SITE(89512), t130944, uint32_t(3)); }); });
(void)({ const Value t130945 = p_60177; ({ const Value t130946[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_60178) - 0.2))), G.STEEL3_1497}; invoke(t130945, NM(126), SITE(89513), t130946, uint32_t(5)); }); });
(void)({ const Value t130947 = p_60177; ({ const Value t130948[] = {glue({TX(6991), h4_60178, TX(6992), Value((num(h4_60178) - 0.035)), TX(6993), h4_60178, TX(6994), Value((num(h4_60178) - 0.012)), TX(6995)}), TX(1636)}; invoke(t130947, NM(217), SITE(89514), t130948, uint32_t(2)); }); });
return undefined;
}
// dog 51773
Value w9570(const Call& c) { (void)c;     Value p_60346 = c[0]; Value t131552 = c[1]; if (t131552.undef()) t131552 = Value(object()); Value s2_60347 = t131552; 
Value f3_60348 = TX(7094); Value d_60349 = TX(7095); Value w_60350 = TX(7096); Value t_60351 = ({ const Value t131553 = get(s2_60347, NM(122), SITE(89829)); truthy(t131553) ? t131553 : Value(0.0); }); double br_60352 = (std::sin((num(t_60351) * 2.1)) * 0.008); double tail3_60353 = (truthy(get(s2_60347, NM(754), SITE(89831))) ? ({ double t131554 = (std::sin((num(t_60351) * 15.0)) * 0.12); (t131554 * num(get(s2_60347, NM(754), SITE(89830)))); }) : 0.0);
if ((equal(get(s2_60347, NM(1714), SITE(89832)), TX(62)) || equal(get(s2_60347, NM(1714), SITE(89833)), TX(866)))) {
{
if (equal(get(s2_60347, NM(1714), SITE(89834)), TX(866))) {
{
(void)({ const Value t131555 = p_60346; ({ const Value t131556[] = {glue({TX(7097), Value((0.04 + tail3_60353)), TX(7098), Value((0.1 + tail3_60353))}), Value(0.0), f3_60348, Value(0.035)}; invoke(t131555, NM(217), SITE(89835), t131556, uint32_t(4)); }); });
(void)({ const Value t131557 = p_60346; ({ const Value t131558[] = {TX(7099), f3_60348}; invoke(t131557, NM(217), SITE(89836), t131558, uint32_t(2)); }); });
(void)({ const Value t131559 = p_60346; ({ const Value t131560[] = {TX(7100), w_60350, Value(0.0)}; invoke(t131559, NM(217), SITE(89837), t131560, uint32_t(3)); }); });
(void)({ const Value t131561 = p_60346; ({ const Value t131562[] = {Value(0.12), Value(0.55), Value(function(w9571, "", 1, {s2_60347, f3_60348, d_60349, w_60350}, 2)), Value((truthy(get(s2_60347, NM(635), SITE(89838))) ? 0.35 : 0.0))}; invoke(t131561, NM(431), SITE(89839), t131562, uint32_t(4)); }); });
return undefined;
}
}
Value a2_60354 = ({ const Value t131563 = get(s2_60347, NM(111), SITE(89840)); truthy(t131563) ? t131563 : Value(0.0); });
for (Walk t131564(listed({listed({Value((-0.24)), Value(0.4), d_60349}), listed({Value(0.17), Value(1.9), d_60349}), listed({Value((-0.19)), Value(3.5), f3_60348}), listed({Value(0.22), Value(5.0), f3_60348})})); t131564.next();) { const Value t131565 = listOf(t131564.now()); Value x_60356 = element(t131565, 0.0); Value q2_60357 = element(t131565, 1.0); Value c2_60358 = element(t131565, 2.0);
{
double S37_60359 = (std::sin(num(add(a2_60354, q2_60357))) * 0.1);
(void)({ const Value t131566 = p_60346; ({ const Value t131567[] = {listed({listed({x_60356, Value(0.28)}), listed({Value((num(add(x_60356, Value((S37_60359 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_60356, Value(S37_60359)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_60354, q2_60357)))) * 0.04)))})}), c2_60358, Value(0.045)}; invoke(t131566, NM(255), SITE(89841), t131567, uint32_t(3)); }); });
}
}
(void)({ const Value t131568 = p_60346; ({ const Value t131569[] = {glue({TX(7101), Value((0.46 + tail3_60353)), TX(7102), Value((0.55 + tail3_60353))}), Value(0.0), f3_60348, Value(0.035)}; invoke(t131568, NM(217), SITE(89842), t131569, uint32_t(4)); }); });
(void)({ const Value t131570 = p_60346; ({ const Value t131571[] = {TX(7103), f3_60348}; invoke(t131570, NM(217), SITE(89843), t131571, uint32_t(2)); }); });
(void)({ const Value t131572 = p_60346; ({ const Value t131573[] = {TX(7104), w_60350, Value(0.0)}; invoke(t131572, NM(217), SITE(89844), t131573, uint32_t(3)); }); });
(void)({ const Value t131574 = p_60346; ({ const Value t131575[] = {Value(0.33), Value(0.47), Value(function(w9572, "", 1, {s2_60347, f3_60348, d_60349, w_60350}, 2)), Value((truthy(get(s2_60347, NM(450), SITE(89845))) ? (-0.6) : 0.0))}; invoke(t131574, NM(431), SITE(89846), t131575, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t131576 = p_60346; ({ const Value t131577[] = {glue({TX(7105), Value((0.04 + (tail3_60353 * 0.6))), TX(7106), Value((0.1 + tail3_60353))}), Value(0.0), f3_60348, Value(0.04)}; invoke(t131576, NM(217), SITE(89847), t131577, uint32_t(4)); }); });
(void)({ const Value t131578 = p_60346; ({ const Value t131579[] = {glue({TX(7107), Value((0.2 + br_60352)), TX(1647), Value((0.24 + br_60352)), TX(7108), Value((0.25 + br_60352)), TX(7109)}), f3_60348}; invoke(t131578, NM(217), SITE(89848), t131579, uint32_t(2)); }); });
(void)({ const Value t131580 = p_60346; ({ const Value t131581[] = {glue({TX(7110)}), f3_60348}; invoke(t131580, NM(217), SITE(89849), t131581, uint32_t(2)); }); });
(void)({ const Value t131582 = p_60346; ({ const Value t131583[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_60350, Value(0.045)}; invoke(t131582, NM(255), SITE(89850), t131583, uint32_t(3)); }); });
if (equal(get(s2_60347, NM(1714), SITE(89851)), TX(790))) {
(void)({ const Value t131584 = p_60346; ({ const Value t131585[] = {Value(0.55), Value(0.25), Value(function(w9573, "", 1, {s2_60347, f3_60348, d_60349, w_60350}, 2))}; invoke(t131584, NM(431), SITE(89852), t131585, uint32_t(3)); }); });
} else {
(void)({ const Value t131586 = p_60346; ({ const Value t131587[] = {Value(0.56), Value(0.1), Value(function(w9574, "", 1, {s2_60347, f3_60348, d_60349, w_60350}, 2)), Value((-0.12))}; invoke(t131586, NM(431), SITE(89853), t131587, uint32_t(4)); }); });
}
return undefined;
}
// lin1 53503
Value w9692(const Call& c) { (void)c;     Value v_60816 = c[0]; 
return Value((less((v_60816 = Value((num(v_60816) / 255.0))), Value(0.04045), 2) ? (num(v_60816) / 12.92) : Jpow((num(add(v_60816, Value(0.055))) / 1.055), 2.4)));
}
// function 54857
Value w9789(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61321 = c[0]; 
Value l_61322 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_61323 = 0.0;
for (; (i_61323 < 26.0); (i_61323 = (i_61323 + 1.0))) {
{
double y_61324 = (0.12 + ((0.8 * i_61323) / 26.0)); double d_61325 = (truthy(double(i32(i_61323) & i32(1.0))) ? 1.0 : (-1.0)); double w_61326 = (({ double t133474 = (0.05 + (0.035 * num(({ const Value t133473[] = {s2_61321, Value(i_61323)}; call(G.hash_226, undefined, t133473, uint32_t(2)); })))); (t133474 * std::sin((M_PI * (0.15 + ((0.8 * i_61323) / 26.0))))); }) * 1.3); double u_61327 = (0.13 + (0.05 * num(({ const Value t133475[] = {s2_61321, Value(i_61323), Value(2.0)}; call(G.hash_226, undefined, t133475, uint32_t(3)); }))));
(void)({ const Value t133476 = l_61322; ({ const Value t133477[] = {listed({Value(0.0), Value(y_61324), Value(((d_61325 * w_61326) * 0.7)), Value((y_61324 + (u_61327 * 0.6))), Value(2.0)}), listed({Value(((d_61325 * w_61326) * 0.7)), Value((y_61324 + (u_61327 * 0.6))), Value((d_61325 * w_61326)), Value(Jmin(1.0, (y_61324 + (u_61327 * 1.2)))), Value(1.0)})}; invoke(t133476, NM(2), SITE(91053), t133477, uint32_t(2)); }); });
}
} }
return l_61322;
}
// penstock 59789
Value w9848(const Call& c) { Globals& G = *now_; (void)c;     Value K_61756 = c[0]; Value i_61757 = c[1]; Value T4_61758 = c[2]; 
Value g_61759 = ({ const Value t134638 = K_61756; ({ const Value t134639[] = {Value(0.45), get(T4_61758, NM(235), SITE(91716))}; invoke(t134638, NM(30), SITE(91717), t134639, uint32_t(2)); }); }); Value P14_61760 = f126(K_61756, T4_61758, made(SHAPE(1274), {g_61759, Value((less(({ const Value t134640 = T4_61758; ({ const Value t134641[] = {Value(1.0)}; invoke(t134640, NM(126), SITE(91718), t134641, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_61761 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_61762 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R3_61763 = ({ const Value t134644 = get(({ Value t134642 = get(K_61756, NM(372), SITE(91719)); element(t134642, get(K_61756, NM(373), SITE(91720))); }), NM(2879), SITE(91721)); truthy(t134644) ? t134644 : get(({ Value t134643 = get(K_61756, NM(372), SITE(91722)); element(t134643, get(K_61756, NM(375), SITE(91723))); }), NM(2879), SITE(91724)); });
(void)({ const Value t134645 = ups_61761; ({ const Value t134646[] = {Value(function(w9849, "", 2, {hill2_61762, i_61757, ups_61761}, 2))}; invoke(t134645, NM(21), SITE(91725), t134646, uint32_t(1)); }); });
(void)({ const Value t134647 = P14_61760; ({ const Value t134648[] = {hill2_61762, ({ const Value t134649[] = {K_61756, get(i_61757, NM(108), SITE(91726)), (truthy(R3_61763) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__553, undefined, t134649, uint32_t(4)); })}; invoke(t134647, NM(245), SITE(91727), t134648, uint32_t(2)); }); });
(void)({ const Value t134650 = P14_61760; ({ const Value t134651[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t134650, NM(250), SITE(91728), t134651, uint32_t(2)); }); });
(void)({ const Value t134652 = P14_61760; ({ const Value t134653[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t134652, NM(250), SITE(91729), t134653, uint32_t(2)); }); });
if (!truthy(R3_61763)) {
{ double e_61769 = 0.0;
for (; (e_61769 < 26.0); (e_61769 = (e_61769 + 1.0))) {
{
Value u_61770 = ({ const Value t134655[] = {get(i_61757, NM(106), SITE(91730)), Value((80.0 + e_61769))}; call(G.hash_226, undefined, t134655, uint32_t(2)); }); double a2_61771 = (40.0 + (620.0 * num(u_61770))); double b_61772 = (((((a2_61771 < 236.0) ? ((a2_61771 - 10.0) * 0.6) : ((a2_61771 > 450.0) ? (150.0 - ((a2_61771 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t134656[] = {get(i_61757, NM(106), SITE(91731)), Value((110.0 + e_61769))}; call(G.hash_226, undefined, t134656, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_61771 > (130.0 - (b_61772 * 0.2))) || (b_61772 < ((a2_61771 * 0.55) - 14.0)))) {
(void)({ const Value t134657 = P14_61760; ({ const Value t134658[] = {Value(a2_61771), Value(b_61772), Value((15.0 + (7.0 * num(({ const Value t134659[] = {get(i_61757, NM(106), SITE(91732)), Value((140.0 + e_61769))}; call(G.hash_226, undefined, t134659, uint32_t(2)); }))))), TX(105), Value(e_61769)}; invoke(t134657, NM(261), SITE(91733), t134658, uint32_t(5)); }); });
}
}
} }
}
for (Walk t134660(listed({Value(0.0), Value(7.0)})); t134660.next();) { Value d_61773 = t134660.now();
{
(void)({ const Value t134661 = P14_61760; ({ const Value t134662[] = {listed({listed({listed({d_61773, Value(8.0)}), listed({add(Value(34.0), d_61773), Value(44.0)}), listed({add(Value(60.0), d_61773), Value(92.0)}), listed({add(Value(106.0), d_61773), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P14_61760, NM(235), SITE(91734))))))}; invoke(t134661, NM(246), SITE(91735), t134662, uint32_t(3)); }); });
(void)({ const Value t134663 = P14_61760; ({ const Value t134664[] = {listed({listed({listed({Value((num(d_61773) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_61773), Value(44.0)}), listed({add(Value(59.0), d_61773), Value(92.0)}), listed({add(Value(105.0), d_61773), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t134663, NM(246), SITE(91736), t134664, uint32_t(3)); }); });
}
}
for (Walk t134665(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t134665.next();) { const Value t134666 = listOf(t134665.now()); Value a2_61774 = element(t134666, 0.0); Value b_61775 = element(t134666, 1.0);
(void)({ const Value t134667 = P14_61760; ({ const Value t134668[] = {Value((num(a2_61774) - 3.0)), Value((num(b_61775) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t134667, NM(82), SITE(91737), t134668, uint32_t(5)); }); });
}
(void)({ const Value t134669 = P14_61760; ({ const Value t134670[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t134669, NM(82), SITE(91738), t134670, uint32_t(5)); }); });
(void)({ const Value t134671 = P14_61760; ({ const Value t134672[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t134671, NM(151), SITE(91739), t134672, uint32_t(8)); }); });
(void)({ const Value t134673 = P14_61760; ({ const Value t134674[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_61757, NM(106), SITE(91740)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t134673, NM(254), SITE(91741), t134674, uint32_t(10)); }); });
(void)({ const Value t134675 = P14_61760; ({ const Value t134676[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t134675, NM(82), SITE(91742), t134676, uint32_t(5)); }); });
(void)({ const Value t134677 = P14_61760; ({ const Value t134678[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P14_61760, NM(239), SITE(91743)), Value(1.0)}; invoke(t134677, NM(246), SITE(91744), t134678, uint32_t(3)); }); });
return undefined;
}
// skijump 59923
Value w9857(const Call& c) { Globals& G = *now_; (void)c;     Value K_61842 = c[0]; Value i_61843 = c[1]; Value T4_61844 = c[2]; 
Value g_61845 = ({ const Value t134888 = K_61842; ({ const Value t134889[] = {Value(0.5), get(T4_61844, NM(235), SITE(91845))}; invoke(t134888, NM(30), SITE(91846), t134889, uint32_t(2)); }); }); Value P14_61846 = f126(K_61842, T4_61844, made(SHAPE(1274), {g_61845, Value((less(({ const Value t134890 = T4_61844; ({ const Value t134891[] = {Value(1.0)}; invoke(t134890, NM(126), SITE(91847), t134891, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__61847 = ({ const Value t134892 = K_61842; ({ const Value t134893[] = {(less(get(K_61842, NM(332), SITE(91855)), Value(0.3), 1) ? ({ const Value t134894 = K_61842; ({ const Value t134895[] = {get(get(K_61842, NM(171), SITE(91848)), NM(78), SITE(91849)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_61842, NM(171), SITE(91850)), NM(263), SITE(91851))))))}; invoke(t134894, NM(234), SITE(91852), t134895, uint32_t(3)); }); }) : ({ const Value t134896 = get(K_61842, NM(171), SITE(91853)); ({ const Value t134897[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t134896, NM(267), SITE(91854), t134897, uint32_t(1)); }); }))}; invoke(t134892, NM(233), SITE(91856), t134893, uint32_t(1)); }); });
(void)({ const Value t134898 = P14_61846; ({ const Value t134899[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t134900[] = {K_61842, get(i_61843, NM(108), SITE(91857)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__553, undefined, t134900, uint32_t(3)); })}; invoke(t134898, NM(245), SITE(91858), t134899, uint32_t(2)); }); });
(void)({ const Value t134901 = P14_61846; ({ const Value t134902[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t134901, NM(245), SITE(91859), t134902, uint32_t(2)); }); });
(void)({ const Value t134903 = P14_61846; ({ const Value t134904[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__61847}; invoke(t134903, NM(245), SITE(91860), t134904, uint32_t(2)); }); });
(void)({ const Value t134905 = P14_61846; ({ const Value t134906[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t134905, NM(82), SITE(91861), t134906, uint32_t(5)); }); });
(void)({ const Value t134907 = P14_61846; ({ const Value t134908[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t134907, NM(245), SITE(91862), t134908, uint32_t(2)); }); });
(void)({ const Value t134909 = P14_61846; ({ const Value t134910[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_61843, NM(106), SITE(91863)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t134909, NM(254), SITE(91864), t134910, uint32_t(10)); }); });
(void)({ const Value t134911 = P14_61846; ({ const Value t134912[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t134911, NM(245), SITE(91865), t134912, uint32_t(2)); }); });
(void)({ const Value t134913 = P14_61846; ({ const Value t134914[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P14_61846, NM(235), SITE(91866))))))}; invoke(t134913, NM(246), SITE(91867), t134914, uint32_t(3)); }); });
(void)({ const Value t134915 = P14_61846; ({ const Value t134916[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t134915, NM(257), SITE(91868), t134916, uint32_t(4)); }); });
(void)({ const Value t134917 = P14_61846; ({ const Value t134918[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_394, Value(0.3)}; invoke(t134917, NM(259), SITE(91869), t134918, uint32_t(5)); }); });
if ((less(get(K_61842, NM(332), SITE(91870)), Value(0.4), 1) && less(get(get(K_61842, NM(171), SITE(91871)), NM(352), SITE(91872)), Value((-6.0)), 1))) {
{
double u_61848 = Jmod(num(({ double t134921 = (num(get(K_61842, NM(123), SITE(91873))) / 9.0); add(Value(t134921), ({ const Value t134919 = T4_61844; ({ const Value t134920[] = {Value(6.0)}; invoke(t134919, NM(126), SITE(91874), t134920, uint32_t(1)); }); })); })), 1.0); Value v_61849 = ({ const Value t134922[] = {Value((u_61848 / 0.5))}; call(G.clamp4_222, undefined, t134922, uint32_t(1)); });
if ((u_61848 < 0.5)) {
{
Value a2_61850 = ({ const Value t134923[] = {Value(118.0), Value(20.0), v_61849}; call(G.mix3_223, undefined, t134923, uint32_t(3)); }); Value b_61851 = (less(v_61849, Value(0.45), 0) ? ({ const Value t134924[] = {Value(112.0), Value(60.0), Value((num(v_61849) / 0.45))}; call(G.mix3_223, undefined, t134924, uint32_t(3)); }) : ({ const Value t134925[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_61849) - 0.45) / 0.55), 1.4))}; call(G.mix3_223, undefined, t134925, uint32_t(3)); }));
(void)({ const Value t134926 = P14_61846; ({ const Value t134927[] = {a2_61850, b_61851, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t134926, NM(82), SITE(91875), t134927, uint32_t(6)); }); });
(void)({ const Value t134928 = P14_61846; ({ const Value t134929[] = {listed({listed({listed({Value((num(a2_61850) - 2.6)), Value((num(b_61851) - 0.2))}), listed({add(a2_61850, Value(2.0)), add(b_61851, Value(0.7))})})}), get(P14_61846, NM(239), SITE(91876)), Value(1.0)}; invoke(t134928, NM(246), SITE(91877), t134929, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// swisslake 60515
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62188 = c[0]; Value X_62189 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t135864[] = {sd_62188, Value(1422.0), Value((num(X_62189) / 3000.0))}; call(G.noise_227, undefined, t135864, uint32_t(3)); })))));
}
// jags 60516
Value w9929(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62192 = c[0]; Value k_62193 = c[1]; Value X_62194 = c[2]; Value z_62195 = c[3]; 
return Value(({ double t135868 = (Jmax(0.0, num(({ const Value t135866[] = {sd_62192, add(Value(1664.0), k_62193), Value((num(X_62194) / (num(z_62195) * 0.055)))}; call(G.noise_227, undefined, t135866, uint32_t(3)); }))) * 1.5); (t135868 + (0.5 * num(({ const Value t135867[] = {sd_62192, add(Value(1666.0), k_62193), Value((num(X_62194) / (num(z_62195) * 0.02)))}; call(G.noise_227, undefined, t135867, uint32_t(3)); })))); }));
}
// species 61028
Value w9992(const Call& c) { (void)c;     Value r_62460 = c[0]; 
return (less(r_62460, Value(0.5), 0) ? listed({TX(105), Value(9.0), Value(18.0)}) : (less(r_62460, Value(0.8), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62460, Value(0.9), 0) ? listed({TX(7358), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)}))));
}
// function 61110
Value w9999(const Call& c) { Globals& G = *now_; (void)c;     Value e_62469 = c[0]; 
return ({ const Value t136310 = ({ const Value t136309[] = {e_62469}; call(G.open3_1842, undefined, t136309, uint32_t(1)); }); !truthy(t136310) ? t136310 : Value(less(get(get(e_62469, NM(120), SITE(92806)), NM(40), SITE(92807)), Value(2150.0), 0)); });
}
// chestnuts 61258
Value w10021(const Call& c) { Globals& G = *now_; (void)c;     Value K_62560 = c[0]; Value q2_62561 = c[1]; Value T4_62562 = c[2]; 
Value P14_62563 = f126(K_62560, T4_62562, undefined); double glow3_62564 = (0.4 + (0.4 * num(get(get(K_62560, NM(171), SITE(92895)), NM(203), SITE(92896)))));
(void)({ const Value t136455 = P14_62563; ({ const Value t136456[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t136455, NM(255), SITE(92897), t136456, uint32_t(5)); }); });
(void)({ const Value t136457 = P14_62563; ({ const Value t136458[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t136457, NM(248), SITE(92898), t136458, uint32_t(5)); }); });
(void)({ const Value t136459 = P14_62563; ({ const Value t136460[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t136461 = K_62560; ({ const Value t136462[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow3_62564)}; invoke(t136461, NM(233), SITE(92899), t136462, uint32_t(2)); }); })}; invoke(t136459, NM(82), SITE(92900), t136460, uint32_t(5)); }); });
(void)({ const Value t136463 = P14_62563; ({ const Value t136464[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t136463, NM(260), SITE(92901), t136464, uint32_t(7)); }); });
(void)({ const Value t136465[] = {P14_62563, TX(7363), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_1865, undefined, t136465, uint32_t(7)); });
if (less(get(get(K_62560, NM(120), SITE(92902)), NM(103), SITE(92903)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t136466[] = {K_62560, q2_62561, Value((-1.6)), made(SHAPE(1599), {Value(1.0), Value(3.0), TX(7364), TX(625)})}; call(G.one3_1859, undefined, t136466, uint32_t(4)); });
{ double e_62565 = 0.0;
for (; (e_62565 < 3.0); (e_62565 = (e_62565 + 1.0))) {
(void)({ const Value t136468[] = {K_62560, q2_62561, Value((3.4 + e_62565)), made(SHAPE(1598), {Value((-1.0)), Value(3.0), TX(6599), ((e_62565 == 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_62565 + 1.0))}; call(G.one3_1859, undefined, t136468, uint32_t(5)); });
} }
return undefined;
}
// diner 62719
Value w10146(const Call& c) { Globals& G = *now_; (void)c;     Value K_63111 = c[0]; Value i_63112 = c[1]; Value T4_63113 = c[2]; 
const Value t137609 = T4_63113; needObject(t137609); Value r_63114 = get(t137609, NM(126), SITE(93540)); Value P14_63115 = ({ const Value t137610[] = {K_63111, get(T4_63113, NM(83), SITE(93541)), add(get(T4_63113, NM(8), SITE(93542)), Value(1.0)), get(T4_63113, NM(235), SITE(93543)), get(T4_63113, NM(48), SITE(93544))}; call(G.pen4_1892, undefined, t137610, uint32_t(5)); }); Value mat5_63116 = ({ const Value t137611[] = {K_63111}; call(G.near5_1890, undefined, t137611, uint32_t(1)); }); Value steel_63117 = ({ const Value t137612[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_63116, undefined, t137612, uint32_t(1)); }); Value red_63118 = ({ const Value t137613[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_63116, undefined, t137613, uint32_t(1)); }); const Value t137614 = K_63111; needObject(t137614); Value c2_63119 = get(t137614, NM(128), SITE(93545)); Value L3_63120 = get(t137614, NM(171), SITE(93546));
(void)({ const double t137615 = 0.9; set(c2_63119, NM(162), Value(t137615), SITE(93547)); t137615; });
(void)({ const Value t137616 = P14_63115; ({ const Value t137617[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t137618[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_63116, undefined, t137618, uint32_t(1)); })}; invoke(t137616, NM(82), SITE(93548), t137617, uint32_t(5)); }); });
(void)({ const Value t137619 = P14_63115; ({ const Value t137620[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_63117}; invoke(t137619, NM(245), SITE(93549), t137620, uint32_t(2)); }); });
for (Walk t137621(listed({Value(0.95), Value(3.15)})); t137621.next();) { Value b_63123 = t137621.now();
(void)({ const Value t137622 = P14_63115; ({ const Value t137623[] = {Value((-9.8)), b_63123, Value(19.6), Value(0.16), red_63118, Value(false)}; invoke(t137622, NM(82), SITE(93550), t137623, uint32_t(6)); }); });
}
if (less(get(T4_63113, NM(235), SITE(93551)), Value(3.0), 1)) {
(void)({ const Value t137624 = P14_63115; ({ const Value t137625[] = {({ const Value t137626 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t137627[] = {Value(function(w10147, "", 1, {}, 2))}; invoke(t137626, NM(16), SITE(93552), t137627, uint32_t(1)); }); }), ({ const Value t137628 = K_63111; ({ const Value t137629[] = {G.BLACK8_1887, Value(0.22)}; invoke(t137628, NM(233), SITE(93553), t137629, uint32_t(2)); }); }), Value(0.7)}; invoke(t137624, NM(246), SITE(93554), t137625, uint32_t(3)); }); });
}
Value gl_63121 = ({ const Value t137630 = K_63111; ({ const Value t137631[] = {({ const Value t137632 = K_63111; ({ const Value t137633[] = {({ const Value t137634 = L3_63120; ({ const Value t137635[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t137634, NM(267), SITE(93555), t137635, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L3_63120, NM(203), SITE(93556)))))}; invoke(t137632, NM(234), SITE(93557), t137633, uint32_t(3)); }); })}; invoke(t137630, NM(233), SITE(93558), t137631, uint32_t(1)); }); });
{ double e_63125 = 0.0;
for (; (e_63125 < 8.0); (e_63125 = (e_63125 + 1.0))) {
if (!(e_63125 == 4.0)) {
{
(void)({ const Value t137637 = P14_63115; ({ const Value t137638[] = {Value(((-9.2) + (e_63125 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_63121}; invoke(t137637, NM(82), SITE(93559), t137638, uint32_t(5)); }); });
if (less(({ const Value t137639[] = {Value((20.0 + e_63125))}; call(r_63114, undefined, t137639, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t137642 = ({ const Value t137640 = K_63111; ({ const Value t137641[] = {G.BLACK8_1887, Value(0.55)}; invoke(t137640, NM(233), SITE(93560), t137641, uint32_t(2)); }); }); set(c2_63119, NM(25), t137642, SITE(93561)); t137642; });
(void)({ const Value t137643 = P14_63115; ({ const Value t137644[] = {Value(((-8.2) + (e_63125 * 2.32))), Value(2.32), Value(0.17), get(c2_63119, NM(25), SITE(93562))}; invoke(t137643, NM(231), SITE(93563), t137644, uint32_t(4)); }); });
(void)({ const Value t137645 = P14_63115; ({ const Value t137646[] = {Value(((-8.44) + (e_63125 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_63119, NM(25), SITE(93564)), Value(false)}; invoke(t137645, NM(82), SITE(93565), t137646, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t137647 = P14_63115; ({ const Value t137648[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_63118}; invoke(t137647, NM(82), SITE(93566), t137648, uint32_t(5)); }); });
(void)({ const Value t137649 = P14_63115; ({ const Value t137650[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_63121}; invoke(t137649, NM(82), SITE(93567), t137650, uint32_t(5)); }); });
(void)({ const Value t137651 = P14_63115; ({ const Value t137652[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t137653[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_63116, undefined, t137653, uint32_t(1)); })}; invoke(t137651, NM(82), SITE(93568), t137652, uint32_t(5)); }); });
Value on13_63122 = ({ const Value t137654[] = {K_63111, get(i_63112, NM(106), SITE(93569))}; call(G.flick_1896, undefined, t137654, uint32_t(2)); });
(void)({ const Value t137655 = P14_63115; ({ const Value t137656[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t137655, NM(246), SITE(93570), t137656, uint32_t(1)); }); });
(void)({ const Value t137657[] = {K_63111, ({ const Value t137658 = P14_63115; ({ const Value t137659[] = {Value(0.0)}; invoke(t137658, NM(83), SITE(93571), t137659, uint32_t(1)); }); }), ({ const Value t137660 = P14_63115; ({ const Value t137661[] = {Value(5.6)}; invoke(t137660, NM(241), SITE(93572), t137661, uint32_t(1)); }); }), Value((9.0 * num(get(T4_63113, NM(235), SITE(93573))))), get(G.NEON2_1889, NM(1097), SITE(93574)), Value(((0.36 * num(get(L3_63120, NM(203), SITE(93575)))) * num(on13_63122)))}; call(G.glow_1893, undefined, t137657, uint32_t(6)); });
(void)({ const Value t137662 = P14_63115; ({ const Value t137663[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t137664[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_63116, undefined, t137664, uint32_t(1)); })}; invoke(t137662, NM(245), SITE(93576), t137663, uint32_t(2)); }); });
(void)({ const Value t137665[] = {K_63111, P14_63115, TX(7414), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_1889, NM(1097), SITE(93577)), on13_63122}; call(G.neonText_1895, undefined, t137665, uint32_t(8)); });
(void)({ const Value t137666[] = {K_63111, P14_63115, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_1889, NM(1538), SITE(93578)), Value(1.0)}; call(G.tube3_1894, undefined, t137666, uint32_t(5)); });
(void)({ const Value t137667[] = {K_63111, P14_63115, (less(({ const Value t137668[] = {Value(3.0)}; call(r_63114, undefined, t137668, uint32_t(1)); }), Value(0.5), 0) ? TX(7415) : TX(7416)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_1889, NM(896), SITE(93579))}; call(G.neonText_1895, undefined, t137667, uint32_t(7)); });
(void)({ const Value t137669 = P14_63115; ({ const Value t137670[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t137669, NM(246), SITE(93580), t137670, uint32_t(1)); }); });
if (less(get(L3_63120, NM(203), SITE(93581)), Value(0.01), 1)) {
{
(void)({ const Value t137673 = ({ const Value t137671 = K_63111; ({ const Value t137672[] = {G.WARM9_1886, Value((0.12 * num(get(L3_63120, NM(203), SITE(93582)))))}; invoke(t137671, NM(233), SITE(93583), t137672, uint32_t(2)); }); }); set(c2_63119, NM(25), t137673, SITE(93584)); t137673; });
(void)({ const Value t137674 = c2_63119; ({ const Value t137675[] = {({ const Value t137676 = P14_63115; ({ const Value t137677[] = {Value((-10.0))}; invoke(t137676, NM(83), SITE(93585), t137677, uint32_t(1)); }); }), ({ const Value t137678 = P14_63115; ({ const Value t137679[] = {Value(0.0)}; invoke(t137678, NM(241), SITE(93586), t137679, uint32_t(1)); }); }), Value((20.0 * num(get(T4_63113, NM(235), SITE(93587))))), Value((1.6 * num(get(T4_63113, NM(235), SITE(93588)))))}; invoke(t137674, NM(44), SITE(93589), t137675, uint32_t(4)); }); });
}
}
(void)({ const Value t137680[] = {K_63111, i_63112, Value((num(get(i_63112, NM(108), SITE(93590))) - 5.0)), ({ const Value t137681 = listed({listed({Value((-13.0)), TX(1284), TX(7417), Value(1.0)}), listed({Value(15.5), TX(1288), TX(7418), Value((-1.0))}), listed({Value(17.6), TX(1288), TX(7419), Value((-1.0))})}); ({ const Value t137682[] = {Value(function(w10148, "", 2, {r_63114}, 2))}; invoke(t137681, NM(52), SITE(93591), t137682, uint32_t(1)); }); })}; call(G.cars_1923, undefined, t137680, uint32_t(4)); });
(void)({ const Value t137683[] = {K_63111, Value((1.0 - num(({ const Value t137684[] = {K_63111, ({ const Value t137685[] = {Value(62.0)}; call(r_63114, undefined, t137685, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__1924, undefined, t137684, uint32_t(4)); })))), Value(function(w10149, "", 0, {K_63111, i_63112}, 2))}; call(G.shown_1925, undefined, t137683, uint32_t(3)); });
return undefined;
}
// headframe 62827
Value w10153(const Call& c) { Globals& G = *now_; (void)c;     Value K_63160 = c[0]; Value i_63161 = c[1]; Value T4_63162 = c[2]; 
const Value t137830 = T4_63162; needObject(t137830); Value r_63163 = get(t137830, NM(126), SITE(93669)); Value P14_63164 = ({ const Value t137831[] = {K_63160, get(T4_63162, NM(83), SITE(93670)), add(get(T4_63162, NM(8), SITE(93671)), Value(1.0)), get(T4_63162, NM(235), SITE(93672)), get(T4_63162, NM(48), SITE(93673)), Value((less(({ const Value t137832[] = {Value(1.0)}; call(r_63163, undefined, t137832, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1892, undefined, t137831, uint32_t(6)); }); Value wood4_63165 = ({ const Value t137833 = T4_63162; ({ const Value t137834[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t137833, NM(240), SITE(93674), t137834, uint32_t(1)); }); }); Value rust2_63166 = ({ const Value t137835 = T4_63162; ({ const Value t137836[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t137835, NM(240), SITE(93675), t137836, uint32_t(1)); }); });
(void)({ const double t137837 = 0.9; set(get(K_63160, NM(128), SITE(93676)), NM(162), Value(t137837), SITE(93677)); t137837; });
for (Walk t137838(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t137838.next();) { const Value t137839 = listOf(t137838.now()); Value a2_63167 = element(t137839, 0.0); Value w_63168 = element(t137839, 1.0); Value h4_63169 = element(t137839, 2.0);
(void)({ const Value t137840 = P14_63164; ({ const Value t137841[] = {listed({listed({Value((num(a2_63167) - (num(w_63168) / 2.0))), Value((-1.0))}), listed({Value((num(a2_63167) - (num(w_63168) * 0.1))), h4_63169}), listed({add(a2_63167, Value((num(w_63168) * 0.12))), Value((num(h4_63169) * 0.96))}), listed({add(a2_63167, Value((num(w_63168) / 2.0))), Value((-1.0))})}), ({ const Value t137842 = T4_63162; ({ const Value t137843[] = {(less(({ const Value t137844[] = {Value(2.0)}; call(r_63163, undefined, t137844, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t137842, NM(240), SITE(93678), t137843, uint32_t(1)); }); })}; invoke(t137840, NM(245), SITE(93679), t137841, uint32_t(2)); }); });
}
(void)({ const Value t137845 = P14_63164; ({ const Value t137846[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t137847 = T4_63162; ({ const Value t137848[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t137847, NM(240), SITE(93680), t137848, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T4_63162, NM(235), SITE(93681))))))}; invoke(t137845, NM(246), SITE(93682), t137846, uint32_t(3)); }); });
(void)({ const Value t137849 = P14_63164; ({ const Value t137850[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t137849, NM(231), SITE(93683), t137850, uint32_t(5)); }); });
(void)({ const Value t137851 = P14_63164; ({ const Value t137852[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t137851, NM(246), SITE(93684), t137852, uint32_t(1)); }); });
(void)({ const Value t137853 = P14_63164; ({ const Value t137854[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_63165}; invoke(t137853, NM(82), SITE(93685), t137854, uint32_t(5)); }); });
(void)({ const Value t137855 = P14_63164; ({ const Value t137856[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_63166}; invoke(t137855, NM(245), SITE(93686), t137856, uint32_t(2)); }); });
(void)({ const Value t137857 = P14_63164; ({ const Value t137858[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t137857, NM(246), SITE(93687), t137858, uint32_t(1)); }); });
(void)({ const Value t137859 = P14_63164; ({ const Value t137860[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_63166}; invoke(t137859, NM(82), SITE(93688), t137860, uint32_t(5)); }); });
(void)({ const Value t137861 = P14_63164; ({ const Value t137862[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t137863 = T4_63162; ({ const Value t137864[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t137863, NM(240), SITE(93689), t137864, uint32_t(1)); }); })}; invoke(t137861, NM(245), SITE(93690), t137862, uint32_t(2)); }); });
(void)({ const Value t137865 = P14_63164; ({ const Value t137866[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t137867 = T4_63162; ({ const Value t137868[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t137867, NM(240), SITE(93691), t137868, uint32_t(1)); }); })}; invoke(t137865, NM(82), SITE(93692), t137866, uint32_t(5)); }); });
(void)({ const Value t137869 = T4_63162; ({ const Value t137870[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t137869, NM(1097), SITE(93693), t137870, uint32_t(3)); }); });
return undefined;
}
// d 63261
Value f10188(Value q2_63443, Value K_63427, Value z_63429) { Globals& G = *now_; 
return ({ const Value t138908 = K_63427; ({ const Value t138909[] = {({ const Value t138910 = K_63427; ({ const Value t138911[] = {({ const Value t138912 = K_63427; ({ const Value t138913[] = {({ const Value t138914 = K_63427; ({ const Value t138915[] = {z_63429, ({ const Value t138916 = get(K_63427, NM(171), SITE(94369)); ({ const Value t138917[] = {({ const Value t138918 = K_63427; ({ const Value t138919[] = {q2_63443}; invoke(t138918, NM(1474), SITE(94370), t138919, uint32_t(1)); }); })}; invoke(t138916, NM(267), SITE(94371), t138917, uint32_t(1)); }); })}; invoke(t138914, NM(284), SITE(94372), t138915, uint32_t(2)); }); }), get(get(K_63427, NM(171), SITE(94373)), NM(78), SITE(94374)), Value((0.3 * num(get(get(K_63427, NM(171), SITE(94375)), NM(203), SITE(94376)))))}; invoke(t138912, NM(234), SITE(94377), t138913, uint32_t(3)); }); }), G.BLACK8_1887, Value(0.02)}; invoke(t138910, NM(234), SITE(94378), t138911, uint32_t(3)); }); })}; invoke(t138908, NM(233), SITE(94379), t138909, uint32_t(1)); }); });
}
// function 63840
Value w10256(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_63776 = c.fn->held_()[0]; const Value off3_63775 = c.fn->held_()[1]; const Value b_63772 = c.fn->held_()[2]; const double on13_63774 = num(c.fn->held_()[3]);  Value q2_63779 = c[0]; Value i_63780 = c[1]; 
return ({ const Value t139845[] = {({ const Value t139846[] = {q2_63779, element(dry6_63776, i_63780), ({ const Value t139847[] = {off3_63775}; call(G.clamp4_222, undefined, t139847, uint32_t(1)); })}; call(G.mix3_223, undefined, t139846, uint32_t(3)); }), element(b_63772, i_63780), Value(on13_63774)}; call(G.mix3_223, undefined, t139845, uint32_t(3)); });
}
// species 64997
Value w10343(const Call& c) { (void)c;     Value r_64098 = c[0]; Value d_64099 = c[1]; Value H6_64100 = c[2]; 
return (less(r_64098, Value(0.66), 0) ? listed({TX(7724), Value(9.0), Value(19.0)}) : (less(r_64098, Value(0.84), 0) ? listed({TX(105), Value(9.0), Value(20.0)}) : (less(r_64098, Value(0.92), 0) ? listed({TX(1829), Value(0.4), Value(1.0)}) : listed({TX(110), Value(0.7), Value(2.6)}))));
}
// day6 65700
Value w10379(const Call& c) { (void)c;     Value K_64211 = c[0]; 
return Value((less(get(get(K_64211, NM(171), SITE(95285)), NM(352), SITE(95286)), Value((-3.0)), 1) && less(get(get(K_64211, NM(120), SITE(95287)), NM(103), SITE(95288)), Value(0.3), 0)));
}
// logcabins 66493
Value w10458(const Call& c) { Globals& G = *now_; (void)c;     Value K_64726 = c[0]; Value i_64727 = c[1]; Value T4_64728 = c[2]; 
Value P14_64729 = ({ const Value t141823[] = {K_64726, T4_64728, made(SHAPE(183), {Value((less(({ const Value t141824 = T4_64728; ({ const Value t141825[] = {Value(1.0)}; invoke(t141824, NM(126), SITE(96151), t141825, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141823, uint32_t(3)); }); Value log_64730 = ({ Value t141826 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t141826, double(i32(num(get(i_64727, NM(106), SITE(96152)))) & i32(1.0))); });
for (Walk t141827(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t141827.next();) { const Value t141828 = listOf(t141827.now()); Value a2_64731 = element(t141828, 0.0); Value b_64732 = element(t141828, 1.0); Value w_64733 = element(t141828, 2.0);
{
(void)({ const Value t141829 = P14_64729; ({ const Value t141830[] = {a2_64731, b_64732, w_64733, Value(3.0), Value((num(w_64733) * 0.42)), log_64730, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t141829, NM(253), SITE(96153), t141830, uint32_t(8)); }); });
if (less(get(P14_64729, NM(235), SITE(96154)), Value(1.8), 1)) {
(void)({ const Value t141831 = P14_64729; ({ const Value t141832[] = {({ const Value t141833 = global(NM(154), SITE(96155)); ({ const Value t141834[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10459, "", 2, {a2_64731, b_64732, w_64733}, 2))}; invoke(t141833, NM(100), SITE(96156), t141834, uint32_t(2)); }); }), ({ const Value t141835 = log_64730; ({ const Value t141836[] = {Value(function(w10460, "", 1, {}, 2))}; invoke(t141835, NM(16), SITE(96157), t141836, uint32_t(1)); }); }), Value(0.8)}; invoke(t141831, NM(246), SITE(96158), t141832, uint32_t(3)); }); });
}
(void)({ const Value t141837 = P14_64729; ({ const Value t141838[] = {add(a2_64731, Value(1.2)), add(b_64732, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_64733) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_64727, NM(106), SITE(96159)), a2_64731), made(SHAPE(30), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t141837, NM(254), SITE(96160), t141838, uint32_t(10)); }); });
(void)({ const Value t141839 = P14_64729; ({ const Value t141840[] = {Value((num(add(a2_64731, Value((num(w_64733) / 2.0)))) - 0.6)), b_64732, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t141839, NM(82), SITE(96161), t141840, uint32_t(5)); }); });
(void)({ const Value t141841 = P14_64729; ({ const Value t141842[] = {add(a2_64731, Value((num(w_64733) * 0.74))), ({ Value t141843 = add(b_64732, Value(3.0)); add(t141843, Value((num(w_64733) * 0.14))); }), Value(1.1), Value((num(w_64733) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t141841, NM(82), SITE(96162), t141842, uint32_t(5)); }); });
if (less(get(get(K_64726, NM(120), SITE(96163)), NM(104), SITE(96164)), Value(10.0), 0)) {
(void)({ const Value t141844 = P14_64729; ({ const Value t141845[] = {add(add(a2_64731, Value((num(w_64733) * 0.74))), Value(0.5)), ({ Value t141846 = add(b_64732, Value(3.4)); add(t141846, Value((num(w_64733) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t141844, NM(260), SITE(96165), t141845, uint32_t(7)); }); });
}
}
}
(void)({ const Value t141847 = P14_64729; ({ const Value t141848[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t141847, NM(82), SITE(96166), t141848, uint32_t(5)); }); });
for (Walk t141849(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t141849.next();) { const Value t141850 = listOf(t141849.now()); Value a2_64737 = element(t141850, 0.0); Value h4_64738 = element(t141850, 1.0);
(void)({ const Value t141851 = P14_64729; ({ const Value t141852[] = {a2_64737, Value(0.0), h4_64738, TX(105), Value(double(i32(num(a2_64737)) & i32(7.0)))}; invoke(t141851, NM(261), SITE(96167), t141852, uint32_t(5)); }); });
}
(void)({ const Value t141853[] = {K_64726, i_64727, Value((num(get(i_64727, NM(108), SITE(96168))) - 1.0)), listed({listed({Value((-9.0)), TX(1284), ({ Value t141854 = G.PAINT_2052; element(t141854, Jmod(num(get(i_64727, NM(106), SITE(96169))), 7.0)); })})})}; call(G.cars2_2049, undefined, t141853, uint32_t(4)); });
(void)({ const Value t141855[] = {K_64726, i_64727, Value((num(get(i_64727, NM(108), SITE(96170))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(4), {TX(625), Value(1.0)})})})}; call(G.people3_2048, undefined, t141855, uint32_t(4)); });
return undefined;
}
// shore3 67190
Value w10527(const Call& c) { (void)c;     Value K_65150 = c[0]; Value X_65151 = c[1]; Value T4_65152 = c[2]; Value P14_65153 = c[3]; 
Value R3_65154 = ({ const Value t143066 = get(({ Value t143064 = get(K_65150, NM(372), SITE(96877)); element(t143064, get(K_65150, NM(373), SITE(96878))); }), NM(421), SITE(96879)); truthy(t143066) ? t143066 : get(({ Value t143065 = get(K_65150, NM(372), SITE(96880)); element(t143065, get(K_65150, NM(375), SITE(96881))); }), NM(421), SITE(96882)); });
double low9_65155 = 1000000000.0;
if (truthy(R3_65154)) {
{ double z_65156 = 40.0;
for (; (z_65156 < 260.0); (void)(z_65156 = (z_65156 + 6.0))) {
{
Value h4_65157 = ({ const Value t143068 = get(K_65150, NM(78), SITE(96883)); ({ const Value t143069[] = {X_65151, Value(z_65156)}; invoke(t143068, NM(53), SITE(96884), t143069, uint32_t(2)); }); });
if (less(h4_65157, get(R3_65154, NM(422), SITE(96885)), 1)) {
(void)(low9_65155 = ({ double t143072 = low9_65155; Jmin(t143072, num(({ const Value t143070 = K_65150; ({ const Value t143071[] = {h4_65157, Value(z_65156)}; invoke(t143070, NM(297), SITE(96886), t143071, uint32_t(2)); }); }))); }));
} else {
if (({ Value t143075 = ({ const Value t143073 = K_65150; ({ const Value t143074[] = {get(R3_65154, NM(422), SITE(96887)), Value(z_65156)}; invoke(t143073, NM(297), SITE(96888), t143074, uint32_t(2)); }); }); less(t143075, Value((low9_65155 - 5.0)), 0); })) {
return listed({Value(({ double t143079 = ({ Value t143078 = ({ const Value t143076 = K_65150; ({ const Value t143077[] = {X_65151, Value(z_65156)}; invoke(t143076, NM(296), SITE(96889), t143077, uint32_t(2)); }); }); (num(t143078) - num(get(T4_65152, NM(7), SITE(96890)))); }); (t143079 / num(get(T4_65152, NM(235), SITE(96891)))); })), Value(({ double t143083 = ({ Value t143082 = get(T4_65152, NM(8), SITE(96892)); (num(t143082) - num(({ const Value t143080 = K_65150; ({ const Value t143081[] = {get(R3_65154, NM(422), SITE(96893)), Value(z_65156)}; invoke(t143080, NM(297), SITE(96894), t143081, uint32_t(2)); }); }))); }); (t143083 / num(get(T4_65152, NM(235), SITE(96895)))); }))});
}
}
}
} }
}
return null;
}
// function 68934
Value w10722(const Call& c) { (void)c;     Value __66298 = c[0]; Value j_66299 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_66299) * 0.52))}), listed({Value(5.0), Value((num(j_66299) * 0.52))})});
}
// rimlodge 68945
Value w10723(const Call& c) { Globals& G = *now_; (void)c;     Value K_66305 = c[0]; Value i_66306 = c[1]; Value T4_66307 = c[2]; 
Value P14_66308 = ({ const Value t145964[] = {K_66305, ({ const Value t145965[] = {K_66305, i_66306, T4_66307}; call(G.atRoad_2086, undefined, t145965, uint32_t(3)); })}; call(G.kit4_2084, undefined, t145964, uint32_t(2)); }); Value log_66309 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_66310 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_66311 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f10724((-24.0), 19.0, 2.0, P14_66308, st4_66310, log_66309, i_66306, rf_66311);
(void)f10724(6.0, 19.0, 2.0, P14_66308, st4_66310, log_66309, i_66306, rf_66311);
(void)f10724((-6.0), 13.0, 3.0, P14_66308, st4_66310, log_66309, i_66306, rf_66311);
(void)({ const Value t145966 = P14_66308; ({ const Value t145967[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_66309}; invoke(t145966, NM(245), SITE(98698), t145967, uint32_t(2)); }); });
(void)({ const Value t145968 = P14_66308; ({ const Value t145969[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t145970 = P14_66308; ({ const Value t145971[] = {rf_66311}; invoke(t145970, NM(249), SITE(98699), t145971, uint32_t(1)); }); })}; invoke(t145968, NM(245), SITE(98700), t145969, uint32_t(2)); }); });
(void)({ const Value t145972 = P14_66308; ({ const Value t145973[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_66310}; invoke(t145972, NM(82), SITE(98701), t145973, uint32_t(5)); }); });
(void)({ const Value t145974 = P14_66308; ({ const Value t145975[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_66310}; invoke(t145974, NM(82), SITE(98702), t145975, uint32_t(5)); }); });
(void)({ const Value t145976 = P14_66308; ({ const Value t145977[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t145978 = P14_66308; ({ const Value t145979[] = {rf_66311}; invoke(t145978, NM(249), SITE(98703), t145979, uint32_t(1)); }); })}; invoke(t145976, NM(245), SITE(98704), t145977, uint32_t(2)); }); });
for (Walk t145980(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t145980.next();) { Value a2_66320 = t145980.now();
(void)({ const Value t145981 = P14_66308; ({ const Value t145982[] = {Value((num(a2_66320) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_66309, Value(false)}; invoke(t145981, NM(82), SITE(98705), t145982, uint32_t(6)); }); });
}
(void)({ const Value t145983 = P14_66308; ({ const Value t145984[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t145983, NM(82), SITE(98706), t145984, uint32_t(5)); }); });
(void)({ const Value t145985 = P14_66308; ({ const Value t145986[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_394, Value(0.3)}; invoke(t145985, NM(259), SITE(98707), t145986, uint32_t(5)); }); });
(void)({ const Value t145987 = P14_66308; ({ const Value t145988[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t145987, NM(260), SITE(98708), t145988, uint32_t(7)); }); });
if (less(({ const Value t145989[] = {K_66305}; call(G.doyOf_402, undefined, t145989, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_66321 = 0.0;
for (; (e_66321 < 30.0); (e_66321 = (e_66321 + 1.0))) {
(void)({ const Value t145991 = P14_66308; ({ const Value t145992[] = {Value(((-24.0) + (e_66321 * 1.7))), Value(8.2), Value(1.8), ({ Value t145993 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t145993, Jmod(e_66321, 3.0)); }), Value(0.9)}; invoke(t145991, NM(257), SITE(98709), t145992, uint32_t(5)); }); });
} }
}
(void)({ const Value t145994 = P14_66308; ({ const Value t145995[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(109), Value(1.0)}; invoke(t145994, NM(261), SITE(98710), t145995, uint32_t(5)); }); });
(void)({ const Value t145996[] = {K_66305, i_66306, Value((num(get(i_66306, NM(108), SITE(98711))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value(3.4), made(SHAPE(187), {Value((-1.0)), TX(623)})}), listed({Value(10.0), made(SHAPE(183), {Value(1.0)})})})}; call(G.people4_2087, undefined, t145996, uint32_t(4)); });
(void)({ const Value t145997[] = {K_66305, i_66306, Value((num(get(i_66306, NM(108), SITE(98712))) - 0.6)), listed({listed({Value((-17.0)), TX(1853), TX(359), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(2056), TX(7412)})})}; call(G.cars3_2088, undefined, t145997, uint32_t(4)); });
return undefined;
}
// gnus 70294
Value w10849(const Call& c) { Globals& G = *now_; (void)c;     Value K_66842 = c[0]; Value q2_66843 = c[1]; Value T4_66844 = c[2]; 
(void)({ Value t146767 = (less(({ const Value t146764 = T4_66844; ({ const Value t146765[] = {Value(2.0)}; invoke(t146764, NM(126), SITE(99065), t146765, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(7946), TX(7946), TX(1345)}) : TX(7946)); f2609(K_66842, q2_66843, T4_66844, t146767, ({ const Value t146766[] = {T4_66844, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2162, undefined, t146766, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// r 70312
Value w10857(const Call& c) { (void)c;   const Value T4_66862 = c.fn->held_()[0];  Value n3_66864 = c[0]; 
return (equal(n3_66864, Value(33.0)) ? Value(0.0) : ({ const Value t146794 = T4_66862; ({ const Value t146795[] = {n3_66864}; invoke(t146794, NM(126), SITE(99081), t146795, uint32_t(1)); }); }));
}
// function 70402
Value w10882(const Call& c) { (void)c;   const Value T4_66952 = c.fn->held_()[0];  Value o_66955 = c[0]; 
return ({ const Value t146956 = T4_66952; ({ const Value t146957[] = {o_66955}; invoke(t146956, NM(161), SITE(99184), t146957, uint32_t(1)); }); });
}
// brassband 70647
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value K_67152 = c[0]; Value q2_67153 = c[1]; Value T4_67154 = c[2]; 
{ double j_67157 = 0.0;
for (; (j_67157 < 5.0); (j_67157 = (j_67157 + 1.0))) {
(void)({ const Value t147564 = K_67152; ({ const Value t147565[] = {({ Value t147566 = get(q2_67153, NM(77), SITE(99558)); add(t147566, Value((j_67157 * 1.3))); }), get(q2_67153, NM(108), SITE(99559)), ({ Obj* t147567 = object(8); copyInto(t147567, ({ const Value t147568 = K_67152; ({ const Value t147569[] = {({ Value t147570 = get(q2_67153, NM(110), SITE(99560)); add(t147570, Value(j_67157)); })}; invoke(t147568, NM(353), SITE(99561), t147569, uint32_t(1)); }); })); t147567->put(NM(130), TX(7982)); t147567->put(NM(131), TX(7844)); t147567->put(NM(143), Value(1.0)); t147567->put(NM(144), TX(7982)); t147567->put(NM(57), TX(315)); t147567->put(NM(111), Value(({ double t147571 = (num(get(K_67152, NM(123), SITE(99562))) * 3.0); (t147571 + j_67157); }))); t147567->put(NM(114), Value(1.0)); Value{t147567}; })}; invoke(t147564, NM(125), SITE(99563), t147565, uint32_t(3)); }); });
} }
Value P14_67155 = ({ const Value t147572[] = {K_67152, add(get(q2_67153, NM(77), SITE(99564)), Value(6.6)), get(q2_67153, NM(108), SITE(99565)), get(T4_67154, NM(239), SITE(99566))}; call(G.spot_2155, undefined, t147572, uint32_t(4)); }); Value g_67156 = ({ const Value t147573 = K_67152; ({ const Value t147574[] = {({ const Value t147575 = K_67152; ({ const Value t147576[] = {({ const Value t147577 = get(K_67152, NM(171), SITE(99567)); ({ const Value t147578[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t147577, NM(267), SITE(99568), t147578, uint32_t(1)); }); }), get(get(K_67152, NM(171), SITE(99569)), NM(78), SITE(99570)), Value(0.1)}; invoke(t147575, NM(234), SITE(99571), t147576, uint32_t(3)); }); })}; invoke(t147573, NM(233), SITE(99572), t147574, uint32_t(1)); }); });
{ double j_67158 = 0.0;
for (; (j_67158 < 4.0); (j_67158 = (j_67158 + 1.0))) {
{
Value Q2_67159 = ({ const Value t147580[] = {K_67152, ({ Value t147581 = get(q2_67153, NM(77), SITE(99573)); add(t147581, Value((j_67158 * 1.3))); }), get(q2_67153, NM(108), SITE(99574)), get(T4_67154, NM(239), SITE(99575))}; call(G.spot_2155, undefined, t147580, uint32_t(4)); });
(void)({ const Value t147582 = Q2_67159; ({ const Value t147583[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_67156, Value(Jmax(1.6, (0.06 * num(get(Q2_67159, NM(235), SITE(99576))))))}; invoke(t147582, NM(246), SITE(99577), t147583, uint32_t(3)); }); });
(void)({ const Value t147584 = Q2_67159; ({ const Value t147585[] = {Value(0.62), Value(1.43), Value(0.12), g_67156, Value(true)}; invoke(t147584, NM(231), SITE(99578), t147585, uint32_t(5)); }); });
}
} }
(void)({ const Value t147586 = P14_67155; ({ const Value t147587[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t147588 = T4_67154; ({ const Value t147589[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t147588, NM(161), SITE(99579), t147589, uint32_t(1)); }); }), Value(true)}; invoke(t147586, NM(231), SITE(99580), t147587, uint32_t(5)); }); });
(void)({ const Value t147590 = K_67152; ({ const Value t147591[] = {add(get(q2_67153, NM(77), SITE(99581)), Value(6.1)), add(get(q2_67153, NM(108), SITE(99582)), Value(0.1)), ({ Obj* t147592 = object(4); copyInto(t147592, ({ const Value t147593 = K_67152; ({ const Value t147594[] = {add(get(q2_67153, NM(110), SITE(99583)), Value(9.0))}; invoke(t147593, NM(353), SITE(99584), t147594, uint32_t(1)); }); })); t147592->put(NM(130), TX(7982)); t147592->put(NM(131), TX(7844)); t147592->put(NM(111), Value((num(get(K_67152, NM(123), SITE(99585))) * 3.0))); Value{t147592}; })}; invoke(t147590, NM(125), SITE(99586), t147591, uint32_t(3)); }); });
return undefined;
}
// X 70974
double f10958(double e_67385, double n3_67377, Value T4_67376) { 
return (((e_67385 - ((n3_67377 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t148213 = T4_67376; ({ const Value t148214[] = {Value((20.0 + e_67385))}; invoke(t148213, NM(126), SITE(99980), t148214, uint32_t(1)); }); }))));
}
// g 71317
Value f11000(Value z_67595, Value PY_67591, Value y_67592) { 
return ({ const Value t148975[] = {y_67592, z_67595}; call(PY_67591, undefined, t148975, uint32_t(2)); });
}
// function 72366
Value w11087(const Call& c) { (void)c;     Value v_67990 = c[0]; 
return Value((num(v_67990) * 0.88));
}
// function 72649
Value w11125(const Call& c) { (void)c;   const Value K_68117 = c.fn->held_()[0]; const Value S37_68114 = c.fn->held_()[1];   
(void)({ const Value t150583 = K_68117; ({ const Value t150584[] = {made(SHAPE(434), {TX(1969), add(get(S37_68114, NM(83), SITE(101538)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(1970), Value(0.0), Value(1.0), Value(true)}), get(S37_68114, NM(108), SITE(101539)), get(get(K_68117, NM(119), SITE(101540)), NM(40), SITE(101541))}; invoke(t150583, NM(1476), SITE(101542), t150584, uint32_t(3)); }); });
(void)({ const Value t150585 = S37_68114; ({ const Value t150586[] = {Value(1.6), made(SHAPE(1765), {Value(0.2), TX(625), Value((-1.0))})}; invoke(t150585, NM(125), SITE(101543), t150586, uint32_t(2)); }); });
return undefined;
}
// tube4 72883
Value w11153(const Call& c) { Globals& G = *now_; (void)c;     Value K_68220 = c[0]; Value P14_68221 = c[1]; Value l_68222 = c[2]; Value col_68223 = c[3]; Value t150813 = c[4]; if (t150813.undef()) t150813 = Value(1.3); Value w_68224 = t150813; Value t150814 = c[5]; if (t150814.undef()) t150814 = Value(1.0); Value on13_68225 = t150814; 
double n3_68226 = (num(get(get(K_68220, NM(171), SITE(101695)), NM(203), SITE(101696))) * num(on13_68225)); Value b_68227 = ({ const Value t150815[] = {Value(n3_68226), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t150815, uint32_t(3)); });
if ((n3_68226 > 0.02)) {
(void)({ const Value t150816 = P14_68221; ({ const Value t150817[] = {l_68222, ({ const Value t150818 = K_68220; ({ const Value t150819[] = {col_68223, Value((0.26 * n3_68226))}; invoke(t150818, NM(233), SITE(101697), t150819, uint32_t(2)); }); }), Value((num(w_68224) * 3.4))}; invoke(t150816, NM(246), SITE(101698), t150817, uint32_t(3)); }); });
}
(void)({ const Value t150820 = P14_68221; ({ const Value t150821[] = {l_68222, ({ const Value t150822 = K_68220; ({ const Value t150823[] = {({ const Value t150824 = K_68220; ({ const Value t150825[] = {({ const Value t150826 = K_68220; ({ const Value t150827[] = {({ const Value t150828 = get(K_68220, NM(171), SITE(101699)); ({ const Value t150829[] = {col_68223}; invoke(t150828, NM(267), SITE(101700), t150829, uint32_t(1)); }); }), get(get(K_68220, NM(171), SITE(101701)), NM(78), SITE(101702)), Value(0.28)}; invoke(t150826, NM(234), SITE(101703), t150827, uint32_t(3)); }); }), ({ const Value t150830 = K_68220; ({ const Value t150831[] = {col_68223, G.WHITE12_2231, Value(0.35)}; invoke(t150830, NM(234), SITE(101704), t150831, uint32_t(3)); }); }), b_68227}; invoke(t150824, NM(234), SITE(101705), t150825, uint32_t(3)); }); }), Value((1.0 - ((num(b_68227) * 0.65) * (1.0 - n3_68226))))}; invoke(t150822, NM(233), SITE(101706), t150823, uint32_t(2)); }); }), w_68224}; invoke(t150820, NM(246), SITE(101707), t150821, uint32_t(3)); }); });
return undefined;
}
// jungle 73087
Value w11183(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151100[] = {Value(8.0), ({ const Value t151101[] = {G.jungle_2261}; call(G.mid3_2266, undefined, t151101, uint32_t(1)); })}; call(G.set6_2249, undefined, t151100, uint32_t(2)); });
}
// cranes 74421
Value w11243(const Call& c) { Globals& G = *now_; (void)c;     Value K_68925 = c[0]; Value i_68926 = c[1]; Value T4_68927 = c[2]; 
const Value t152751 = T4_68927; needObject(t152751); Value r_68928 = get(t152751, NM(126), SITE(102875)); double m3_68929 = Jmax(num(get(T4_68927, NM(235), SITE(102876))), 0.3); Value P14_68930 = ({ const Value t152752[] = {K_68925, get(T4_68927, NM(83), SITE(102877)), add(get(T4_68927, NM(8), SITE(102878)), Value(2.0)), Value(m3_68929), get(T4_68927, NM(48), SITE(102879))}; call(G.pen5_2241, undefined, t152752, uint32_t(5)); }); Value q2_68931 = ({ const Value t152753 = T4_68927; ({ const Value t152754[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t152753, NM(240), SITE(102880), t152754, uint32_t(1)); }); });
(void)({ const double t152755 = 0.9; set(get(K_68925, NM(128), SITE(102881)), NM(162), Value(t152755), SITE(102882)); t152755; });
{ double j_68932 = 0.0;
for (; (j_68932 < 4.0); (j_68932 = (j_68932 + 1.0))) {
{
double a2_68933 = ((j_68932 - 1.5) * 62.0); double h4_68934 = (34.0 + (46.0 * num(({ const Value t152757[] = {Value(j_68932)}; call(r_68928, undefined, t152757, uint32_t(1)); })))); double turn5_68935 = ((std::sin(({ double t152758 = (num(get(K_68925, NM(123), SITE(102883))) * 0.05); (t152758 + (j_68932 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t152759 = P14_68930; ({ const Value t152760[] = {Value((a2_68933 - 12.0)), Value(0.0), Value(24.0), Value(h4_68934), q2_68931}; invoke(t152759, NM(82), SITE(102884), t152760, uint32_t(5)); }); });
if ((m3_68929 > 0.4)) {
(void)({ const Value t152761 = P14_68930; ({ const Value t152762[] = {({ const Value t152763 = global(NM(154), SITE(102885)); ({ const Value t152764[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11244, "", 2, {Value(a2_68933), Value(h4_68934)}, 2))}; invoke(t152763, NM(100), SITE(102886), t152764, uint32_t(2)); }); }), ({ const Value t152765 = K_68925; ({ const Value t152766[] = {G.BLACK11_2233, Value(0.22)}; invoke(t152765, NM(233), SITE(102887), t152766, uint32_t(2)); }); }), Value(0.7)}; invoke(t152761, NM(246), SITE(102888), t152762, uint32_t(3)); }); });
}
(void)({ const Value t152767 = P14_68930; ({ const Value t152768[] = {listed({listed({listed({Value((a2_68933 + 15.0)), Value(0.0)}), listed({Value((a2_68933 + 15.0)), Value((h4_68934 + 24.0))})}), listed({listed({Value(((a2_68933 + 15.0) - (12.0 * turn5_68935))), Value((h4_68934 + 18.0))}), listed({Value(((a2_68933 + 15.0) + (40.0 * turn5_68935))), Value((h4_68934 + 18.0))})}), listed({listed({Value((a2_68933 + 15.0)), Value((h4_68934 + 24.0))}), listed({Value(((a2_68933 + 15.0) + (34.0 * turn5_68935))), Value((h4_68934 + 18.0))})}), listed({listed({Value((a2_68933 + 15.0)), Value((h4_68934 + 24.0))}), listed({Value(((a2_68933 + 15.0) - (10.0 * turn5_68935))), Value((h4_68934 + 18.0))})}), listed({listed({Value(((a2_68933 + 15.0) + (26.0 * turn5_68935))), Value((h4_68934 + 18.0))}), listed({Value(((a2_68933 + 15.0) + (26.0 * turn5_68935))), Value((h4_68934 + 4.0))})})}), ({ const Value t152769 = T4_68927; ({ const Value t152770[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t152769, NM(240), SITE(102889), t152770, uint32_t(1)); }); }), Value(1.1)}; invoke(t152767, NM(246), SITE(102890), t152768, uint32_t(3)); }); });
if (less(get(get(K_68925, NM(171), SITE(102891)), NM(203), SITE(102892)), Value(0.01), 1)) {
(void)({ const Value t152771 = T4_68927; ({ const Value t152772[] = {Value((((a2_68933 + 15.0) * m3_68929) / num(get(T4_68927, NM(235), SITE(102893))))), Value((((h4_68934 + 24.0) * m3_68929) / num(get(T4_68927, NM(235), SITE(102894)))))}; invoke(t152771, NM(1097), SITE(102895), t152772, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// fronts8 76079
Value w11331(const Call& c) { Globals& G = *now_; (void)c;     Value K_69576 = c[0]; 
Value t_69577 = ({ const Value t154450 = get(K_69576, NM(197), SITE(104048)); ({ const Value t154451[] = {Value(function(w11332, "", 1, {K_69576}, 2))}; invoke(t154450, NM(355), SITE(104049), t154451, uint32_t(1)); }); }); Value look7_69578 = ({ const Value t154454 = t_69577; !truthy(t154454) ? t154454 : get(({ const Value t154452[] = {K_69576, Value((num(({ Value t154453 = get(t_69577, NM(77), SITE(104050)); add(t154453, get(t_69577, NM(75), SITE(104051))); })) / 2.0))}; call(G.region_2315, undefined, t154452, uint32_t(2)); }), NM(91), SITE(104052)); });
if (equal(look7_69578, TX(39))) {
(void)f2813(K_69576);
} else {
if (equal(look7_69578, TX(156))) {
(void)f2831(K_69576);
} else {
(void)({ const Value t154455 = G.view5_2302; ({ const Value t154456[] = {K_69576}; invoke(t154455, NM(1367), SITE(104053), t154456, uint32_t(1)); }); });
}
}
return undefined;
}
// function 76568
Value w11375(const Call& c) { (void)c;     Value __69943 = c[0]; Value e_69944 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_69944) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_69944) * 1.54))), Value(4.0)})});
}
// palmmill 76597
Value w11379(const Call& c) { Globals& G = *now_; (void)c;     Value K_69956 = c[0]; Value i_69957 = c[1]; Value T4_69958 = c[2]; 
Value P14_69959 = ({ const Value t155709[] = {K_69956, T4_69958, Value((less(({ const Value t155710 = T4_69958; ({ const Value t155711[] = {Value(1.0)}; invoke(t155710, NM(126), SITE(104787), t155711, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_2312, undefined, t155709, uint32_t(3)); }); const Value t155712 = K_69956; needObject(t155712); Value c2_69960 = get(t155712, NM(128), SITE(104788)); Value L3_69961 = get(t155712, NM(171), SITE(104789)); Value time_69962 = get(t155712, NM(123), SITE(104790)); const Value t155713 = T4_69958; needObject(t155713); Value r_69963 = get(t155713, NM(126), SITE(104791)); Value tin_69964 = ({ const Value t155714 = T4_69958; ({ const Value t155715[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t155714, NM(240), SITE(104792), t155715, uint32_t(1)); }); }); Value blue2_69965 = ({ const Value t155716 = T4_69958; ({ const Value t155717[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t155716, NM(240), SITE(104793), t155717, uint32_t(1)); }); });
(void)({ const Value t155718 = P14_69959; ({ const Value t155719[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_69964}; invoke(t155718, NM(82), SITE(104794), t155719, uint32_t(5)); }); });
(void)({ const Value t155720 = P14_69959; ({ const Value t155721[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_69965}; invoke(t155720, NM(245), SITE(104795), t155721, uint32_t(2)); }); });
(void)({ const Value t155722 = P14_69959; ({ const Value t155723[] = {({ const Value t155724 = global(NM(154), SITE(104796)); ({ const Value t155725[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11380, "", 2, {}, 2))}; invoke(t155724, NM(100), SITE(104797), t155725, uint32_t(2)); }); }), ({ const Value t155726[] = {K_69956, Value(0.13)}; call(G.shade5_2313, undefined, t155726, uint32_t(2)); }), Value(0.6)}; invoke(t155722, NM(246), SITE(104798), t155723, uint32_t(3)); }); });
(void)({ const Value t155727 = P14_69959; ({ const Value t155728[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t155729[] = {K_69956, Value(0.55)}; call(G.shade5_2313, undefined, t155729, uint32_t(2)); })}; invoke(t155727, NM(82), SITE(104799), t155728, uint32_t(5)); }); });
(void)({ const Value t155730 = P14_69959; ({ const Value t155731[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_69964}; invoke(t155730, NM(82), SITE(104800), t155731, uint32_t(5)); }); });
(void)({ const Value t155732 = P14_69959; ({ const Value t155733[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_69965}; invoke(t155732, NM(245), SITE(104801), t155733, uint32_t(2)); }); });
{ double e_69968 = 0.0;
for (; (e_69968 < 3.0); (e_69968 = (e_69968 + 1.0))) {
{
double a2_69969 = (17.0 + (e_69968 * 7.0));
(void)({ const Value t155735 = P14_69959; ({ const Value t155736[] = {Value(a2_69969), Value(0.0), Value(5.8), Value(8.4), ({ const Value t155737 = T4_69958; ({ const Value t155738[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t155737, NM(240), SITE(104802), t155738, uint32_t(1)); }); })}; invoke(t155735, NM(82), SITE(104803), t155736, uint32_t(5)); }); });
(void)({ const Value t155739 = P14_69959; ({ const Value t155740[] = {listed({listed({Value(a2_69969), Value(8.4)}), listed({Value((a2_69969 + 0.4)), Value(9.7), Value((a2_69969 + 2.9)), Value(9.8)}), listed({Value((a2_69969 + 5.4)), Value(9.7), Value((a2_69969 + 5.8)), Value(8.4)})}), ({ const Value t155741 = T4_69958; ({ const Value t155742[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t155741, NM(240), SITE(104804), t155742, uint32_t(1)); }); })}; invoke(t155739, NM(481), SITE(104805), t155740, uint32_t(2)); }); });
(void)({ const Value t155743 = P14_69959; ({ const Value t155744[] = {listed({listed({listed({Value((a2_69969 + 1.0)), Value(0.0)}), listed({Value((a2_69969 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_69969 + 1.6)), Value(0.0)}), listed({Value((a2_69969 + 1.6)), Value(8.4)})})}), ({ const Value t155745[] = {K_69956, Value(0.25)}; call(G.shade5_2313, undefined, t155745, uint32_t(2)); }), Value(0.7)}; invoke(t155743, NM(246), SITE(104806), t155744, uint32_t(3)); }); });
}
} }
for (Walk t155746(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t155746.next();) { const Value t155747 = listOf(t155746.now()); Value a2_69970 = element(t155747, 0.0); Value h4_69971 = element(t155747, 1.0);
{
(void)({ const Value t155748 = P14_69959; ({ const Value t155749[] = {a2_69970, Value(8.0), Value(1.4), Value((num(h4_69971) - 8.0)), ({ const Value t155750 = T4_69958; ({ const Value t155751[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t155750, NM(240), SITE(104807), t155751, uint32_t(1)); }); })}; invoke(t155748, NM(82), SITE(104808), t155749, uint32_t(5)); }); });
{ double e_69972 = 0.0;
for (; (e_69972 < 8.0); (e_69972 = (e_69972 + 1.0))) {
{
Value u_69973 = f58(time_69962, 0.07, e_69972, Value(8.0), a2_69970);
(void)({ Value t155762 = ({ const Value t155753 = P14_69959; ({ const Value t155754[] = {({ Value t155755 = add(a2_69970, Value(0.7)); add(t155755, Value(((16.0 * num(u_69973)) * num(u_69973)))); })}; invoke(t155753, NM(83), SITE(104809), t155754, uint32_t(1)); }); }); Value t155763 = ({ const Value t155756 = P14_69959; ({ const Value t155757[] = {({ Value t155758 = add(h4_69971, Value(0.6)); add(t155758, Value((13.0 * num(u_69973)))); })}; invoke(t155756, NM(241), SITE(104810), t155757, uint32_t(1)); }); }); double t155764 = ({ double t155759 = (1.0 + (4.4 * num(u_69973))); (t155759 * num(get(T4_69958, NM(235), SITE(104811)))); }); Value t155765 = ({ const Value t155760 = K_69956; ({ const Value t155761[] = {get(L3_69961, NM(274), SITE(104812)), (less(a2_69970, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE13_2308), Value(0.4)}; invoke(t155760, NM(234), SITE(104813), t155761, uint32_t(3)); }); }); double t155766 = (0.5 * (1.0 - num(u_69973))); f66(c2_69960, t155762, t155763, t155764, t155765, Value(t155766), Value(e_69972)); });
}
} }
}
}
(void)({ const Value t155767 = P14_69959; ({ const Value t155768[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t155769 = T4_69958; ({ const Value t155770[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t155769, NM(240), SITE(104814), t155770, uint32_t(1)); }); }), Value(false)}; invoke(t155767, NM(245), SITE(104815), t155768, uint32_t(3)); }); });
{ double e_69974 = 0.0;
for (; (e_69974 < 26.0); (e_69974 = (e_69974 + 1.0))) {
(void)({ const Value t155772 = P14_69959; ({ const Value t155773[] = {Value(((-42.0) + (e_69974 * 0.55))), Value(({ double t155776 = (0.4 + ({ double t155774 = (Jmod(e_69974, 3.0) * 1.05); (t155774 * std::sin((((e_69974 + 0.5) / 26.0) * M_PI))); })); (t155776 + (0.3 * num(({ const Value t155775[] = {Value((20.0 + e_69974))}; call(r_69963, undefined, t155775, uint32_t(1)); })))); })), Value(0.55), ({ const Value t155777 = T4_69958; ({ const Value t155778[] = {({ Value t155779 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t155779, Jmod(e_69974, 3.0)); })}; invoke(t155777, NM(240), SITE(104816), t155778, uint32_t(1)); }); }), Value(less(get(T4_69958, NM(235), SITE(104817)), Value(3.0), 1))}; invoke(t155772, NM(231), SITE(104818), t155773, uint32_t(5)); }); });
} }
(void)({ const Value t155780 = K_69956; ({ const Value t155781[] = {made(SHAPE(1772), {TX(1997), get(i_69957, NM(106), SITE(104819)), ({ Value t155782 = get(i_69957, NM(77), SITE(104820)); add(t155782, Value((num(get(P14_69959, NM(114), SITE(104821))) * (-50.0)))); }), get(P14_69959, NM(114), SITE(104822)), Value(0.0), Value(8.3), TX(8055), TX(8056), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69957, NM(108), SITE(104823))) - 2.0)), Value(function(w11381, "", 1, {K_69956, i_69957}, 2))}; invoke(t155780, NM(1476), SITE(104824), t155781, uint32_t(3)); }); });
if (less(get(L3_69961, NM(203), SITE(104825)), Value(0.01), 1)) {
(void)({ const Value t155783[] = {K_69956, P14_69959, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_2292, undefined, t155783, uint32_t(6)); });
}
return undefined;
}
// cane 80079
Value w11633(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71420 = c[0]; 
const Value t159612 = S37_71420; needObject(t159612); Value P14_71421 = get(t159612, NM(633), SITE(107087)); Value mat5_71422 = get(t159612, NM(240), SITE(107088)); Value K_71423 = get(t159612, NM(988), SITE(107089));
(void)({ const Value t159613[] = {S37_71420, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2421, undefined, t159613, uint32_t(4)); });
(void)({ const Value t159614 = P14_71421; ({ const Value t159615[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t159616[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_71422, undefined, t159616, uint32_t(1)); })}; invoke(t159614, NM(82), SITE(107090), t159615, uint32_t(5)); }); });
(void)({ const Value t159617 = P14_71421; ({ const Value t159618[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t159619[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_71422, undefined, t159619, uint32_t(1)); })}; invoke(t159617, NM(231), SITE(107091), t159618, uint32_t(4)); }); });
(void)({ const Value t159620 = P14_71421; ({ const Value t159621[] = {({ const Value t159622 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t159623[] = {Value(function(w11634, "", 1, {K_71423, S37_71420}, 2))}; invoke(t159622, NM(16), SITE(107092), t159623, uint32_t(1)); }); }), get(S37_71420, NM(239), SITE(107093)), Value(1.0)}; invoke(t159620, NM(246), SITE(107094), t159621, uint32_t(3)); }); });
(void)({ const Value t159624 = S37_71420; ({ const Value t159625[] = {Value(function(w11635, "", 0, {P14_71421, S37_71420, mat5_71422}, 2))}; invoke(t159624, NM(1034), SITE(107095), t159625, uint32_t(1)); }); });
(void)({ const Value t159626[] = {S37_71420, Value(0.1), ({ const Value t159627 = S37_71420; ({ const Value t159628[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t159627, NM(919), SITE(107096), t159628, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.6)})}; call(G.sunshade_6264, undefined, t159626, uint32_t(4)); });
(void)({ const Value t159629[] = {S37_71420, listed({Value(0.5)})}; call(G.buyers2_2419, undefined, t159629, uint32_t(2)); });
return undefined;
}
// species 80762
Value w11713(const Call& c) { (void)c;     Value r_71711 = c[0]; 
return (less(r_71711, Value(0.56), 0) ? listed({TX(8156), Value(6.0), Value(13.0)}) : (less(r_71711, Value(0.7), 0) ? listed({TX(8155), Value(5.0), Value(9.0)}) : (less(r_71711, Value(0.84), 0) ? listed({TX(8158), Value(1.2), Value(2.8)}) : listed({TX(1036), Value(2.4), Value(4.0)}))));
}
// soft4 81492
Value w11755(const Call& c) { Globals& G = *now_; (void)c;     Value f3_71884 = c[0]; 
return ({ const Value t160536 = global(NM(50), SITE(107592)); ({ const Value t160537[] = {({ const Value t160538[] = {Value(5.0), f3_71884}; call(G.set6_2249, undefined, t160538, uint32_t(2)); }), made(SHAPE(861), {Value(true)})}; invoke(t160536, NM(427), SITE(107593), t160537, uint32_t(2)); }); });
}
// function 82692
Value w11840(const Call& c) { (void)c;     Value x_72504 = c[0]; 
return listed({listed({x_72504, Value(0.4)}), listed({x_72504, Value(6.9)})});
}
// gatorpond 83340
Value w11915(const Call& c) { Globals& G = *now_; (void)c;     Value K_73013 = c[0]; Value q2_73014 = c[1]; Value T4_73015 = c[2]; 
const Value t164061 = K_73013; needObject(t164061); Value c2_73016 = get(t164061, NM(128), SITE(109782)); Value css12_73017 = get(t164061, NM(233), SITE(109783)); Value L3_73018 = get(t164061, NM(171), SITE(109784));
(void)({ const Value t164062 = c2_73016; invoke(t164062, NM(159), SITE(109785), nullptr, uint32_t(0)); });
(void)({ const Value t164063 = c2_73016; ({ const Value t164064[] = {get(T4_73015, NM(7), SITE(109786)), get(T4_73015, NM(8), SITE(109787)), Value((11.0 * num(get(T4_73015, NM(235), SITE(109788))))), Value((1.3 * num(get(T4_73015, NM(235), SITE(109789))))), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t164063, NM(160), SITE(109790), t164064, uint32_t(7)); }); });
(void)({ const Value t164068 = ({ const Value t164065[] = {({ const Value t164066 = K_73013; ({ const Value t164067[] = {get(L3_73018, NM(274), SITE(109791)), get(L3_73018, NM(13), SITE(109792)), Value(0.3)}; invoke(t164066, NM(234), SITE(109793), t164067, uint32_t(3)); }); })}; call(css12_73017, undefined, t164065, uint32_t(1)); }); set(c2_73016, NM(25), t164068, SITE(109794)); t164068; });
(void)({ const Value t164069 = c2_73016; invoke(t164069, NM(161), SITE(109795), nullptr, uint32_t(0)); });
(void)({ const Value t164071 = ({ const Value t164070[] = {get(K_73013, NM(48), SITE(109796)), Value(0.4)}; call(css12_73017, undefined, t164070, uint32_t(2)); }); set(c2_73016, NM(158), t164071, SITE(109797)); t164071; });
(void)({ const Value t164072 = c2_73016; invoke(t164072, NM(163), SITE(109798), nullptr, uint32_t(0)); });
(void)({ const Value t164073 = K_73013; ({ const Value t164074[] = {TX(996), Value((num(get(q2_73014, NM(77), SITE(109799))) - 5.0)), Value((num(get(q2_73014, NM(108), SITE(109800))) - 1.6)), made(SHAPE(1818), {Value(1.0), TX(8311), Value(0.9)})}; invoke(t164073, NM(946), SITE(109801), t164074, uint32_t(4)); }); });
Value P14_73019 = ({ const Value t164075[] = {K_73013, T4_73015}; call(G.small6_2480, undefined, t164075, uint32_t(2)); });
(void)({ const Value t164076 = P14_73019; ({ const Value t164077[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t164078 = T4_73015; ({ const Value t164079[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t164078, NM(161), SITE(109802), t164079, uint32_t(1)); }); }), Value(1.4)}; invoke(t164076, NM(246), SITE(109803), t164077, uint32_t(3)); }); });
(void)({ const Value t164080 = P14_73019; ({ const Value t164081[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t164082 = T4_73015; ({ const Value t164083[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t164082, NM(161), SITE(109804), t164083, uint32_t(1)); }); })}; invoke(t164080, NM(82), SITE(109805), t164081, uint32_t(5)); }); });
(void)({ const Value t164084 = P14_73019; ({ const Value t164085[] = {TX(8335), Value(9.0), Value(1.24), Value(0.23), ({ const Value t164086[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_73017, undefined, t164086, uint32_t(1)); })}; invoke(t164084, NM(37), SITE(109806), t164085, uint32_t(5)); }); });
(void)({ const Value t164087 = P14_73019; ({ const Value t164088[] = {TX(8336), Value(9.0), Value(0.92), Value(0.25), ({ const Value t164089[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_73017, undefined, t164089, uint32_t(1)); })}; invoke(t164087, NM(37), SITE(109807), t164088, uint32_t(5)); }); });
return undefined;
}
// function 83838
Value w11956(const Call& c) { (void)c;   const Value k_73202 = c.fn->held_()[0];  Value q2_73203 = c[0]; 
return Value((truthy(element(q2_73203, k_73202)) ? 1.0 : 0.0));
}
// function 84535
Value w11974(const Call& c) { (void)c;   const double X_73338 = num(c.fn->held_()[0]);  Value __73348 = c[0]; Value e_73349 = c[1]; 
return listed({listed({Value((X_73338 - 0.9)), Value((num(e_73349) * 3.0))}), listed({Value((X_73338 + 0.9)), Value(((num(e_73349) * 3.0) + 3.0))})});
}
// function 84543
Value w11975(const Call& c) { (void)c;     Value __73350 = c[0]; Value e_73351 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_73351), 4.0) * 5.5))), Value(((num(e_73351) * 3.4) + 2.0))});
}
// function 85038
Value w12018(const Call& c) { (void)c;   const double H6_73684 = num(c.fn->held_()[0]);  Value __73689 = c[0]; Value e_73690 = c[1]; 
return listed({listed({f12016((num(e_73690) * 5.0), H6_73684), Value((num(e_73690) * 5.0))}), listed({Value((-num(f12016(((num(e_73690) * 5.0) + 5.0), H6_73684)))), Value(((num(e_73690) * 5.0) + 5.0))})});
}
// otters 85589
Value w12079(const Call& c) { Globals& G = *now_; (void)c;     Value K_74080 = c[0]; Value q2_74081 = c[1]; Value T4_74082 = c[2]; 
Value lev_74083 = ({ const Value t167337[] = {K_74080, get(q2_74081, NM(77), SITE(111532))}; call(G.levOf_2572, undefined, t167337, uint32_t(2)); }); Value P14_74084 = ({ const Value t167338[] = {K_74080, get(T4_74082, NM(7), SITE(111533)), ({ const Value t167339 = K_74080; ({ const Value t167340[] = {lev_74083, get(q2_74081, NM(108), SITE(111534))}; invoke(t167339, NM(297), SITE(111535), t167340, uint32_t(2)); }); }), get(T4_74082, NM(235), SITE(111536)), get(T4_74082, NM(239), SITE(111537))}; call(G.pen5_2241, undefined, t167338, uint32_t(5)); }); Value f3_74085 = get(T4_74082, NM(161), SITE(111538));
(void)({ const Value t167341 = P14_74084; ({ const Value t167342[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t167343[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_74085, undefined, t167343, uint32_t(1)); })}; invoke(t167341, NM(245), SITE(111539), t167342, uint32_t(2)); }); });
{ double e_74086 = 0.0;
for (; (e_74086 < 3.0); (e_74086 = (e_74086 + 1.0))) {
{
double w_74087 = ({ double t167345 = (num(get(K_74080, NM(123), SITE(111540))) * 0.8); (t167345 + (e_74086 * 2.0)); }); double a2_74088 = (((-1.5) + (e_74086 * 1.4)) + (0.3 * std::sin(w_74087))); double up6_74089 = (0.1 * Jmax(0.0, std::sin((w_74087 * 1.7)))); double b_74090 = (0.3 + (e_74086 * 0.03)); double d_74091 = (truthy(double(i32(e_74086) & i32(1.0))) ? (-1.0) : 1.0); Value c0_74093 = ({ const Value t167346[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_74085, undefined, t167346, uint32_t(1)); });
(void)({ const Value t167347 = P14_74084; ({ const Value t167348[] = {listed({listed({Value(f12080((-0.5), a2_74088, d_74091)), Value(b_74090)}), listed({Value(f12080((-0.44), a2_74088, d_74091)), Value(((b_74090 + 0.3) + up6_74089)), Value(f12080(0.1, a2_74088, d_74091)), Value(((b_74090 + 0.3) + up6_74089))}), listed({Value(f12080(0.4, a2_74088, d_74091)), Value(((b_74090 + 0.5) + up6_74089)), Value(f12080(0.56, a2_74088, d_74091)), Value(((b_74090 + 0.4) + up6_74089))}), listed({Value(f12080(0.7, a2_74088, d_74091)), Value((b_74090 + 0.3)), Value(f12080(0.5, a2_74088, d_74091)), Value((b_74090 + 0.2))}), listed({Value(f12080(0.3, a2_74088, d_74091)), Value(b_74090)})}), c0_74093}; invoke(t167347, NM(481), SITE(111541), t167348, uint32_t(2)); }); });
(void)({ const Value t167349 = P14_74084; ({ const Value t167350[] = {listed({listed({listed({Value(f12080((-0.46), a2_74088, d_74091)), Value((b_74090 + 0.08))}), listed({Value(f12080((-1.0), a2_74088, d_74091)), Value((b_74090 - 0.04))})})}), c0_74093, Value(Jmax(1.2, (0.1 * num(get(P14_74084, NM(235), SITE(111542))))))}; invoke(t167349, NM(246), SITE(111543), t167350, uint32_t(3)); }); });
(void)({ const Value t167351 = P14_74084; ({ const Value t167352[] = {listed({listed({Value(f12080(0.4, a2_74088, d_74091)), Value(((b_74090 + 0.3) + up6_74089))}), listed({Value(f12080(0.66, a2_74088, d_74091)), Value(((b_74090 + 0.36) + up6_74089))}), listed({Value(f12080(0.52, a2_74088, d_74091)), Value((b_74090 + 0.18))})}), ({ const Value t167353[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_74085, undefined, t167353, uint32_t(1)); }), Value(false)}; invoke(t167351, NM(481), SITE(111544), t167352, uint32_t(3)); }); });
}
} }
return undefined;
}
// r 86018
Value w12123(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_74337 = c.fn->held_()[0];  Value n3_74342 = c[0]; 
return ({ const Value t168026[] = {seed2_74337, n3_74342}; call(G.hash_226, undefined, t168026, uint32_t(2)); });
}
// front2 86094
Value w12131(const Call& c) { Globals& G = *now_; (void)c;     Value K_74359 = c[0]; 
Value sd_74360 = get(get(K_74359, NM(119), SITE(111969)), NM(106), SITE(111970)); double z_74361 = 60.0;
(void)({ const Value t168069[] = {K_74359, Value(64.0), Value(G.BLOCK_2598), Value(function(w12132, "", 2, {K_74359, sd_74360}, 2))}; call(G.each3_2605, undefined, t168069, uint32_t(4)); });
(void)({ const Value t168070[] = {K_74359, Value(z_74361), Value(18.0), Value(function(w12133, "", 3, {sd_74360, K_74359, Value(z_74361)}, 2))}; call(G.each3_2605, undefined, t168070, uint32_t(4)); });
return undefined;
}
// function 86248
Value w12153(const Call& c) { (void)c;     Value e_74456 = c[0]; 
return Value((less(get(e_74456, NM(333), SITE(112070)), Value(90.0), 1) && less(get(e_74456, NM(333), SITE(112071)), Value(300.0), 0)));
}
// function 86590
Value w12173(const Call& c) { (void)c;     Value e_74475 = c[0]; 
return Value(less(get(get(e_74475, NM(120), SITE(112089)), NM(103), SITE(112090)), Value(0.3), 0));
}
// function 87099
Value w12205(const Call& c) { Globals& G = *now_; (void)c;     Value K0_74523 = c[0]; 
Value K_74524 = ({ const Value t168341[] = {K0_74523}; call(G.onPavement_2207, undefined, t168341, uint32_t(1)); });
(void)({ const Value t168342 = G.more6_2590; ({ const Value t168343[] = {K_74524}; invoke(t168342, NM(1367), SITE(112153), t168343, uint32_t(1)); }); });
if (truthy(({ const Value t168346 = get(({ Value t168344 = get(K_74524, NM(372), SITE(112154)); element(t168344, get(K_74524, NM(373), SITE(112155))); }), NM(3037), SITE(112156)); truthy(t168346) ? t168346 : get(({ Value t168345 = get(K_74524, NM(372), SITE(112157)); element(t168345, get(K_74524, NM(375), SITE(112158))); }), NM(3037), SITE(112159)); }))) {
(void)({ const Value t168347[] = {K_74524}; call(G.front2_2611, undefined, t168347, uint32_t(1)); });
}
return undefined;
}
// r 87781
Value f12272(double i_74799, Value sd_74793) { Globals& G = *now_; 
return ({ const Value t168806[] = {sd_74793, Value(1.0), Value(i_74799)}; call(G.hash_226, undefined, t168806, uint32_t(3)); });
}
// icecart 92086
Value w12556(const Call& c) { Globals& G = *now_; (void)c;     Value K_76038 = c[0]; Value q2_76039 = c[1]; Value T4_76040 = c[2]; 
double u_76041 = (std::sin(num(({ double t171645 = (num(get(K_76038, NM(123), SITE(114073))) * 0.08); add(Value(t171645), get(q2_76039, NM(110), SITE(114074))); }))) * 9.0); double d_76042 = ((std::cos(num(({ double t171646 = (num(get(K_76038, NM(123), SITE(114075))) * 0.08); add(Value(t171646), get(q2_76039, NM(110), SITE(114076))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_76043 = ({ const Value t171647 = K_76038; ({ const Value t171648[] = {add(get(q2_76039, NM(77), SITE(114077)), Value(u_76041)), get(q2_76039, NM(108), SITE(114078))}; invoke(t171647, NM(296), SITE(114079), t171648, uint32_t(2)); }); }); Value P14_76044 = ({ const Value t171649[] = {K_76038, x_76043, add(({ const Value t171650 = K_76038; ({ const Value t171651[] = {({ const Value t171652 = get(K_76038, NM(78), SITE(114080)); ({ const Value t171653[] = {add(get(q2_76039, NM(77), SITE(114081)), Value(u_76041)), get(q2_76039, NM(108), SITE(114082))}; invoke(t171652, NM(53), SITE(114083), t171653, uint32_t(2)); }); }), get(q2_76039, NM(108), SITE(114084))}; invoke(t171650, NM(297), SITE(114085), t171651, uint32_t(2)); }); }), Value(1.0)), get(T4_76040, NM(235), SITE(114086)), get(T4_76040, NM(239), SITE(114087)), Value(d_76042)}; call(G.pen5_2241, undefined, t171649, uint32_t(6)); }); Value f3_76045 = get(T4_76040, NM(161), SITE(114088));
(void)({ const double t171654 = 0.9; set(get(K_76038, NM(128), SITE(114089)), NM(162), Value(t171654), SITE(114090)); t171654; });
(void)({ const Value t171655 = T4_76040; ({ const Value t171656[] = {x_76043, ({ const Value t171657 = P14_76044; ({ const Value t171658[] = {Value(0.0)}; invoke(t171657, NM(241), SITE(114091), t171658, uint32_t(1)); }); }), Value(2.6)}; invoke(t171655, NM(315), SITE(114092), t171656, uint32_t(3)); }); });
(void)({ const Value t171659 = P14_76044; ({ const Value t171660[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t171661[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_76045, undefined, t171661, uint32_t(1)); })}; invoke(t171659, NM(82), SITE(114093), t171660, uint32_t(5)); }); });
{ double e_76046 = 0.0;
for (; (e_76046 < 3.0); (e_76046 = (e_76046 + 1.0))) {
(void)({ const Value t171663 = P14_76044; ({ const Value t171664[] = {Value(((-2.9) + (e_76046 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t171665[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_76045, undefined, t171665, uint32_t(1)); })}; invoke(t171663, NM(82), SITE(114094), t171664, uint32_t(5)); }); });
} }
(void)({ const Value t171666 = P14_76044; ({ const Value t171667[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t171668[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_76045, undefined, t171668, uint32_t(1)); })}; invoke(t171666, NM(82), SITE(114095), t171667, uint32_t(5)); }); });
(void)({ const Value t171669 = P14_76044; ({ const Value t171670[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t171669, NM(246), SITE(114096), t171670, uint32_t(3)); }); });
for (Walk t171671(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t171671.next();) { Value X_76047 = t171671.now();
(void)({ const Value t171672 = P14_76044; ({ const Value t171673[] = {X_76047, Value(0.36), Value(0.36), ({ const Value t171674[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_76045, undefined, t171674, uint32_t(1)); }), Value(true)}; invoke(t171672, NM(231), SITE(114097), t171673, uint32_t(5)); }); });
}
return undefined;
}
// samples 93487
Value w12654(const Call& c) { Globals& G = *now_; (void)c;     Value K_76647 = c[0]; Value q2_76648 = c[1]; Value T4_76649 = c[2]; 
Value P14_76650 = ({ const Value t173325[] = {K_76647, T4_76649}; call(G.small8_2901, undefined, t173325, uint32_t(2)); }); Value f3_76651 = get(T4_76649, NM(161), SITE(115062));
(void)({ const Value t173326 = T4_76649; ({ const Value t173327[] = {get(T4_76649, NM(7), SITE(115063)), get(T4_76649, NM(8), SITE(115064)), Value(1.0)}; invoke(t173326, NM(315), SITE(115065), t173327, uint32_t(3)); }); });
(void)({ const Value t173328 = P14_76650; ({ const Value t173329[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t173330[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_76651, undefined, t173330, uint32_t(1)); })}; invoke(t173328, NM(82), SITE(115066), t173329, uint32_t(5)); }); });
(void)({ const Value t173331 = P14_76650; ({ const Value t173332[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t173331, NM(246), SITE(115067), t173332, uint32_t(1)); }); });
(void)({ const Value t173333 = P14_76650; ({ const Value t173334[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t173335[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_76651, undefined, t173335, uint32_t(1)); })}; invoke(t173333, NM(481), SITE(115068), t173334, uint32_t(2)); }); });
(void)({ const Value t173336[] = {K_76647, get(q2_76648, NM(77), SITE(115069)), get(q2_76648, NM(108), SITE(115070)), made(SHAPE(1895), {Value(1.0), TX(625), Value((-0.24)), ({ Value t173337 = G.HUE2_2909; element(t173337, double(i32(num(get(q2_76648, NM(110), SITE(115071)))) & i32(3.0))); })})}; call(G.who_2910, undefined, t173336, uint32_t(4)); });
if (less(({ const Value t173338 = q2_76648; ({ const Value t173339[] = {Value(2.0)}; invoke(t173338, NM(126), SITE(115072), t173339, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t173340[] = {K_76647, add(get(q2_76648, NM(77), SITE(115073)), Value(5.0)), get(q2_76648, NM(108), SITE(115074)), made(SHAPE(1288), {Value((-1.0)), TX(959)})}; call(G.who_2910, undefined, t173340, uint32_t(4)); });
}
return undefined;
}
// ginkgo 93962
Value w12695(const Call& c) { Globals& G = *now_; (void)c;     Value d_76793 = c[0]; 
return ({ const Value t173595[] = {d_76793, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_2957, undefined, t173595, uint32_t(5)); });
}
// twigs 94233
Value w12741(const Call& c) { (void)c;     Value wide4_77061 = c[0]; Value low9_77062 = c[1]; Value rise_77063 = c[2]; 
return Value(function(w12742, "", 1, {rise_77063, wide4_77061, low9_77062}, 2));
}
// higan 94288
Value w12750(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77112 = c[0]; 
Value m3_77113 = Value(array());
{ double i_77114 = 0.0;
for (; (i_77114 < 5.0); (i_77114 = (i_77114 + 1.0))) {
{
double x_77115 = ((((i_77114 / 4.0) * 2.0) - 1.0) * 0.4); double y_77116 = (0.8 + (0.16 * num(({ const Value t174144[] = {s2_77112, Value(i_77114)}; call(G.hash_226, undefined, t174144, uint32_t(2)); }))));
(void)({ const Value t174145 = m3_77113; ({ const Value t174146[] = {({ const Value t174147[] = {Value((x_77115 * 0.8)), Value(0.0), Value(x_77115), Value(y_77116), Value(0.012), Value(0.01)}; call(G.stick3_2252, undefined, t174147, uint32_t(6)); })}; invoke(t174145, NM(2), SITE(115444), t174146, uint32_t(1)); }); });
{ double e_77117 = 0.0;
for (; (e_77117 < 5.0); (e_77117 = (e_77117 + 1.0))) {
{
double a2_77118 = ((-1.2) + ((2.4 * e_77117) / 4.0));
(void)({ const Value t174149 = m3_77113; ({ const Value t174150[] = {({ const Value t174151[] = {Value(x_77115), Value(y_77116), Value((x_77115 + (std::sin(a2_77118) * 0.16))), Value((y_77116 + (std::cos(a2_77118) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_2252, undefined, t174151, uint32_t(6)); })}; invoke(t174149, NM(2), SITE(115445), t174150, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t174152[] = {m3_77113}; call(G.many3_2251, undefined, t174152, uint32_t(1)); });
}
// signOn 94818
Value w12774(const Call& c) { Globals& G = *now_; (void)c;     Value K_77235 = c[0]; 
Value t_77236 = ({ const Value t174409[] = {K_77235}; call(G.hourOf_2954, undefined, t174409, uint32_t(1)); });
return Value(((less(t_77236, Value(5.0), 1) && less(t_77236, Value(15.5), 0)) ? 0.35 : ((less(t_77236, Value(2.0), 0) || less(t_77236, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// function 96070
Value w12830(const Call& c) { (void)c;   const Value x_77487 = c.fn->held_()[0]; const Value w_77488 = c.fn->held_()[1]; const double W8_77497 = num(c.fn->held_()[2]); const Value b_77489 = c.fn->held_()[3]; const Value h4_77490 = c.fn->held_()[4];  Value __77503 = c[0]; Value e_77504 = c[1]; 
return listed({listed({Value(({ double t174758 = (num(x_77487) - (num(w_77488) / 2.0)); (t174758 + (num(e_77504) * W8_77497)); })), b_77489}), listed({Value(({ double t174759 = (num(x_77487) - (num(w_77488) / 2.0)); (t174759 + (num(e_77504) * W8_77497)); })), add(b_77489, h4_77490)})});
}
// lot2 96328
Value w12836(const Call& c) { Globals& G = *now_; (void)c;     Value K_77530 = c[0]; Value i_77531 = c[1]; Value x02_77532 = c[2]; Value x12_77533 = c[3]; Value z0_77534 = c[4]; Value z1_77535 = c[5]; Value q2_77536 = c[6]; 
const Value t174822 = K_77530; needObject(t174822); Value c2_77537 = get(t174822, NM(128), SITE(115757)); double n3_77538 = 10.0;
(void)({ const Value t174823 = c2_77537; invoke(t174823, NM(159), SITE(115758), nullptr, uint32_t(0)); });
{ double e_77543 = 0.0;
for (; (e_77543 <= n3_77538); (e_77543 = (e_77543 + 1.0))) {
(void)({ const Value t174825 = c2_77537; const Value t174826 = element(t174825, (truthy(e_77543) ? TX(102) : TX(103))); ({ Arr* t174827 = array(1); spread(t174827, f12837(e_77543, z0_77534, i_77531, x02_77532, x12_77533, n3_77538, K_77530)); const Value t174827r = call(t174826, t174825, t174827->a, uint32_t(t174827->n)); keep(t174827); t174827r; }); });
} }
{ double e_77544 = n3_77538;
for (; (e_77544 >= 0.0); (e_77544 = (e_77544 - 1.0))) {
(void)({ const Value t174829 = c2_77537; ({ Arr* t174830 = array(1); spread(t174830, f12837(e_77544, z1_77535, i_77531, x02_77532, x12_77533, n3_77538, K_77530)); const Value t174830r = invoke(t174829, NM(165), SITE(115759), t174830->a, uint32_t(t174830->n)); keep(t174830); t174830r; }); });
} }
(void)({ const Value t174831 = c2_77537; invoke(t174831, NM(164), SITE(115760), nullptr, uint32_t(0)); });
(void)({ const Value t174835 = ({ const Value t174833 = ({ const Value t174832[] = {K_77530}; call(G.near6_2238, undefined, t174832, uint32_t(1)); }); ({ const Value t174834[] = {q2_77536}; call(t174833, undefined, t174834, uint32_t(1)); }); }); set(c2_77537, NM(25), t174835, SITE(115761)); t174835; });
(void)({ const Value t174836 = c2_77537; invoke(t174836, NM(161), SITE(115762), nullptr, uint32_t(0)); });
return undefined;
}
// fishharbour 97551
Value w12897(const Call& c) { Globals& G = *now_; (void)c;     Value K_78025 = c[0]; Value i_78026 = c[1]; Value T4_78027 = c[2]; 
Value y02_78028 = ({ const Value t176173 = K_78025; ({ const Value t176174[] = {Value(0.0), get(i_78026, NM(108), SITE(116456))}; invoke(t176173, NM(297), SITE(116457), t176174, uint32_t(2)); }); }); Value P14_78029 = ({ const Value t176175[] = {K_78025, get(T4_78027, NM(83), SITE(116458)), y02_78028, get(T4_78027, NM(235), SITE(116459)), get(T4_78027, NM(48), SITE(116460))}; call(G.pen6_2956, undefined, t176175, uint32_t(5)); }); Value f3_78030 = ({ const Value t176176[] = {K_78025}; call(G.near6_2238, undefined, t176176, uint32_t(1)); }); Value s2_78031 = get(i_78026, NM(106), SITE(116461));
(void)({ const Value t176177 = P14_78029; ({ const Value t176178[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t176179[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_78030, undefined, t176179, uint32_t(1)); })}; invoke(t176177, NM(82), SITE(116462), t176178, uint32_t(5)); }); });
{ double e_78032 = 0.0;
for (; (e_78032 < 24.0); (e_78032 = (e_78032 + 1.0))) {
(void)({ const Value t176181[] = {P14_78029, Value((((-60.0) + (e_78032 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_78032) & i32(1.0))))), ({ const Value t176182[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_78030, undefined, t176182, uint32_t(1)); })}; call(G.tetra_3093, undefined, t176181, uint32_t(4)); });
} }
(void)({ const Value t176183 = P14_78029; ({ const Value t176184[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t176185[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_78030, undefined, t176185, uint32_t(1)); })}; invoke(t176183, NM(82), SITE(116463), t176184, uint32_t(5)); }); });
(void)({ const Value t176186 = P14_78029; ({ const Value t176187[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t176188 = K_78025; ({ const Value t176189[] = {({ const Value t176190 = K_78025; ({ const Value t176191[] = {({ const Value t176192 = get(K_78025, NM(171), SITE(116464)); ({ const Value t176193[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t176192, NM(267), SITE(116465), t176193, uint32_t(1)); }); }), G.RED15_2949, Value(({ Value t176195 = ({ const Value t176194[] = {K_78025}; call(G.eve3_2965, undefined, t176194, uint32_t(1)); }); (num(t176195) * ((std::sin((num(get(K_78025, NM(123), SITE(116466))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t176190, NM(234), SITE(116467), t176191, uint32_t(3)); }); })}; invoke(t176188, NM(233), SITE(116468), t176189, uint32_t(1)); }); })}; invoke(t176186, NM(231), SITE(116469), t176187, uint32_t(4)); }); });
if ((less(({ const Value t176196[] = {K_78025}; call(G.eve3_2965, undefined, t176196, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_78025, NM(123), SITE(116470))) * 1.4)) > 0.2))) {
(void)({ const Value t176197[] = {K_78025, ({ const Value t176198 = P14_78029; ({ const Value t176199[] = {Value(49.0)}; invoke(t176198, NM(83), SITE(116471), t176199, uint32_t(1)); }); }), ({ const Value t176200 = P14_78029; ({ const Value t176201[] = {Value(8.6)}; invoke(t176200, NM(241), SITE(116472), t176201, uint32_t(1)); }); }), Value((8.0 * num(get(P14_78029, NM(235), SITE(116473))))), G.RED15_2949, Value(0.5)}; call(G.glow2_2242, undefined, t176197, uint32_t(6)); });
}
{ double e_78033 = 0.0;
for (; (e_78033 < 6.0); (e_78033 = (e_78033 + 1.0))) {
{
double z_78034 = ({ double t176203 = (num(get(i_78026, NM(108), SITE(116474))) - 7.0); (t176203 - (2.0 * double(i32(e_78033) & i32(1.0)))); }); double m3_78035 = ({ Value t176204 = get(K_78025, NM(181), SITE(116475)); (num(t176204) / num(add(Value(z_78034), get(K_78025, NM(285), SITE(116476))))); }); Value Q2_78036 = ({ const Value t176205[] = {K_78025, ({ const Value t176206 = K_78025; ({ const Value t176207[] = {Value(({ double t176211 = ({ double t176208 = (num(get(i_78026, NM(77), SITE(116477))) - 36.0); (t176208 + (e_78033 * 13.0)); }); (t176211 + (3.0 * num(({ const Value t176209 = T4_78027; ({ const Value t176210[] = {Value(e_78033)}; invoke(t176209, NM(126), SITE(116478), t176210, uint32_t(1)); }); })))); })), Value(z_78034)}; invoke(t176206, NM(296), SITE(116479), t176207, uint32_t(2)); }); }), Value(({ Value t176215 = ({ const Value t176212 = K_78025; ({ const Value t176213[] = {Value(0.0), Value(z_78034)}; invoke(t176212, NM(297), SITE(116480), t176213, uint32_t(2)); }); }); (num(t176215) - ((0.1 * std::sin(({ double t176214 = (num(get(K_78025, NM(123), SITE(116481))) * 0.8); (t176214 + e_78033); }))) * m3_78035)); })), Value(m3_78035), get(T4_78027, NM(48), SITE(116482)), Value((truthy(double(i32(e_78033) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_2956, undefined, t176205, uint32_t(6)); });
(void)({ const Value t176216[] = {K_78025, Q2_78036, add(Value(e_78033), s2_78031), f3_78030}; call(G.boat3_3092, undefined, t176216, uint32_t(4)); });
}
} }
(void)({ const Value t176217 = P14_78029; ({ const Value t176218[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t176219[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_78030, undefined, t176219, uint32_t(1)); }), Value(1.8)}; invoke(t176217, NM(246), SITE(116483), t176218, uint32_t(3)); }); });
return undefined;
}
// vending 98246
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value K_78457 = c[0]; Value q2_78458 = c[1]; Value T4_78459 = c[2]; 
Value P14_78460 = ({ const Value t177325[] = {K_78457, T4_78459}; call(G.at7_3111, undefined, t177325, uint32_t(2)); }); double n3_78461 = (1.0 + double(i32((num(({ const Value t177326 = T4_78459; ({ const Value t177327[] = {Value(1.0)}; invoke(t177326, NM(126), SITE(117052), t177327, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_78462 = ({ const Value t177328[] = {K_78457}; call(G.near6_2238, undefined, t177328, uint32_t(1)); }); const Value t177329 = K_78457; needObject(t177329); Value L3_78463 = get(t177329, NM(171), SITE(117053));
(void)({ const Value t177330 = T4_78459; ({ const Value t177331[] = {get(T4_78459, NM(7), SITE(117054)), get(T4_78459, NM(8), SITE(117055)), Value((n3_78461 * 0.7))}; invoke(t177330, NM(315), SITE(117056), t177331, uint32_t(3)); }); });
(void)({ const Value t177332 = P14_78460; ({ const Value t177333[] = {Value((((-n3_78461) * 0.55) - 0.1)), Value(0.0), Value(((n3_78461 * 1.1) + 0.2)), Value(0.08), ({ const Value t177334[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_78462, undefined, t177334, uint32_t(1)); })}; invoke(t177332, NM(82), SITE(117057), t177333, uint32_t(5)); }); });
{ double e_78464 = 0.0;
for (; (e_78464 < n3_78461); (e_78464 = (e_78464 + 1.0))) {
(void)({ double t177337 = (((-n3_78461) * 0.55) + (e_78464 * 1.1)); f3454(K_78457, P14_78460, Value(t177337), ({ Value t177336 = get(q2_78458, NM(110), SITE(117058)); add(t177336, Value(e_78464)); }), MISSING); });
} }
(void)({ const Value t177338 = P14_78460; ({ const Value t177339[] = {Value(((n3_78461 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t177340[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_78462, undefined, t177340, uint32_t(1)); })}; invoke(t177338, NM(82), SITE(117059), t177339, uint32_t(5)); }); });
(void)({ const Value t177341 = P14_78460; ({ const Value t177342[] = {Value(((n3_78461 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t177343[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_78462, undefined, t177343, uint32_t(1)); }), Value(false)}; invoke(t177341, NM(231), SITE(117060), t177342, uint32_t(5)); }); });
(void)({ const Value t177344 = P14_78460; ({ const Value t177345[] = {Value(((n3_78461 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t177346[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_78462, undefined, t177346, uint32_t(1)); }), Value(false)}; invoke(t177344, NM(231), SITE(117061), t177345, uint32_t(5)); }); });
if (less(({ const Value t177347[] = {K_78457}; call(G.eve3_2965, undefined, t177347, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t177348 = get(K_78457, NM(128), SITE(117062)); invoke(t177348, NM(31), SITE(117063), nullptr, uint32_t(0)); });
(void)({ const Value t177349 = get(K_78457, NM(128), SITE(117064)); ({ const Value t177350[] = {({ const Value t177351 = P14_78460; ({ const Value t177352[] = {Value(0.0)}; invoke(t177351, NM(83), SITE(117065), t177352, uint32_t(1)); }); }), ({ const Value t177353 = P14_78460; ({ const Value t177354[] = {Value((-0.05))}; invoke(t177353, NM(241), SITE(117066), t177354, uint32_t(1)); }); })}; invoke(t177349, NM(180), SITE(117067), t177350, uint32_t(2)); }); });
(void)({ const Value t177355 = get(K_78457, NM(128), SITE(117068)); ({ const Value t177356[] = {Value(1.0), Value(0.16)}; invoke(t177355, NM(155), SITE(117069), t177356, uint32_t(2)); }); });
(void)({ const Value t177357[] = {K_78457, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_78460, NM(235), SITE(117070))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t177358[] = {K_78457}; call(G.eve3_2965, undefined, t177358, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t177357, uint32_t(6)); });
(void)({ const Value t177359 = get(K_78457, NM(128), SITE(117071)); invoke(t177359, NM(38), SITE(117072), nullptr, uint32_t(0)); });
{ double e_78465 = 0.0;
for (; (e_78465 < 4.0); (e_78465 = (e_78465 + 1.0))) {
{
double a2_78466 = ({ double t177362 = ({ Value t177361 = get(K_78457, NM(123), SITE(117073)); (num(t177361) * (1.7 + (e_78465 * 0.3))); }); (t177362 + (e_78465 * 2.0)); });
(void)({ const Value t177363 = P14_78460; ({ const Value t177364[] = {Value((std::sin(a2_78466) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_78466 * 1.7) + e_78465))))), Value(0.03), ({ const Value t177365 = K_78457; ({ const Value t177366[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t177367[] = {K_78457}; call(G.eve3_2965, undefined, t177367, uint32_t(1)); }))))}; invoke(t177365, NM(233), SITE(117074), t177366, uint32_t(2)); }); }), Value(false)}; invoke(t177363, NM(231), SITE(117075), t177364, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t177368 = T4_78459; ({ const Value t177369[] = {Value(3.0)}; invoke(t177368, NM(126), SITE(117076), t177369, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t177370[] = {K_78457}; call(G.hourOf_2954, undefined, t177370, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t177371 = K_78457; ({ const Value t177372[] = {Value((num(get(q2_78458, NM(77), SITE(117077))) - 0.3)), Value((num(get(q2_78458, NM(108), SITE(117078))) - 0.3)), ({ Obj* t177373 = object(3); copyInto(t177373, ({ const Value t177374 = K_78457; ({ const Value t177375[] = {get(q2_78458, NM(110), SITE(117079))}; invoke(t177374, NM(353), SITE(117080), t177375, uint32_t(1)); }); })); t177373->put(NM(113), TX(657)); t177373->put(NM(114), Value(1.0)); Value{t177373}; })}; invoke(t177371, NM(125), SITE(117081), t177372, uint32_t(3)); }); });
}
return undefined;
}
// function 98668
Value w13010(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78773 = c.fn->held_()[0]; const Value q2_78774 = c.fn->held_()[1]; const Value T4_78775 = c.fn->held_()[2];  Value X_78777 = c[0]; Value j_78778 = c[1]; Value dir_78779 = c[2]; Value u_78780 = c[3]; 
(void)({ Value t178298 = get(q2_78774, NM(108), SITE(117623)); Value t178299 = add(Value((num(get(q2_78774, NM(110), SITE(117624))) * 3.0)), j_78778); f3636(K_78773, X_78777, t178298, t178299, made(SHAPE(1920), {Value(1.0), Value(double(i32(num(j_78778)) & i32(1.0))), dir_78779, add(Value((num(({ const Value t178297[] = {u_78780}; call(G.step3_3116, undefined, t178297, uint32_t(1)); })) * 1.2)), j_78778)})); });
Value P14_78781 = ({ const Value t178300[] = {K_78773, ({ const Value t178301 = K_78773; ({ const Value t178302[] = {X_78777, get(q2_78774, NM(108), SITE(117625))}; invoke(t178301, NM(296), SITE(117626), t178302, uint32_t(2)); }); }), ({ const Value t178303 = K_78773; ({ const Value t178304[] = {({ const Value t178305 = get(K_78773, NM(119), SITE(117627)); ({ const Value t178306[] = {X_78777}; invoke(t178305, NM(40), SITE(117628), t178306, uint32_t(1)); }); }), get(q2_78774, NM(108), SITE(117629))}; invoke(t178303, NM(297), SITE(117630), t178304, uint32_t(2)); }); }), get(T4_78775, NM(235), SITE(117631)), get(T4_78775, NM(239), SITE(117632)), dir_78779}; call(G.pen6_2956, undefined, t178300, uint32_t(6)); });
if (less(get(get(K_78773, NM(120), SITE(117633)), NM(104), SITE(117634)), Value(12.0), 0)) {
(void)({ const Value t178307 = P14_78781; ({ const Value t178308[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t178310 = ({ const Value t178309[] = {K_78773}; call(G.near6_2238, undefined, t178309, uint32_t(1)); }); ({ const Value t178311[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t178310, undefined, t178311, uint32_t(1)); }); }), Value(false)}; invoke(t178307, NM(245), SITE(117635), t178308, uint32_t(3)); }); });
}
if (!truthy(j_78778)) {
{
(void)({ const Value t178312 = P14_78781; ({ const Value t178313[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t178315 = ({ const Value t178314[] = {K_78773}; call(G.near6_2238, undefined, t178314, uint32_t(1)); }); ({ const Value t178316[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t178315, undefined, t178316, uint32_t(1)); }); })}; invoke(t178312, NM(82), SITE(117636), t178313, uint32_t(5)); }); });
}
}
return undefined;
}
// function 98926
Value w13037(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78951 = c.fn->held_()[0]; const Value q2_78952 = c.fn->held_()[1]; const Value T4_78953 = c.fn->held_()[2];  Value X_78954 = c[0]; Value d_78955 = c[1]; Value u_78956 = c[2]; 
(void)({ const Value t178892 = K_78951; ({ const Value t178893[] = {X_78954, get(q2_78952, NM(108), SITE(118000)), ({ Obj* t178894 = object(5); copyInto(t178894, ({ const Value t178895 = K_78951; ({ const Value t178896[] = {get(q2_78952, NM(110), SITE(118001))}; invoke(t178895, NM(353), SITE(118002), t178896, uint32_t(1)); }); })); t178894->put(NM(130), TX(8682)); t178894->put(NM(131), TX(8682)); t178894->put(NM(114), d_78955); t178894->put(NM(111), ({ const Value t178897[] = {u_78956}; call(G.step3_3116, undefined, t178897, uint32_t(1)); })); Value{t178894}; })}; invoke(t178892, NM(125), SITE(118003), t178893, uint32_t(3)); }); });
Value P14_78957 = ({ const Value t178898[] = {K_78951, ({ const Value t178899 = K_78951; ({ const Value t178900[] = {X_78954, get(q2_78952, NM(108), SITE(118004))}; invoke(t178899, NM(296), SITE(118005), t178900, uint32_t(2)); }); }), ({ const Value t178901 = K_78951; ({ const Value t178902[] = {({ const Value t178903 = get(K_78951, NM(119), SITE(118006)); ({ const Value t178904[] = {X_78954}; invoke(t178903, NM(40), SITE(118007), t178904, uint32_t(1)); }); }), get(q2_78952, NM(108), SITE(118008))}; invoke(t178901, NM(297), SITE(118009), t178902, uint32_t(2)); }); }), get(T4_78953, NM(235), SITE(118010)), get(T4_78953, NM(239), SITE(118011)), d_78955}; call(G.pen6_2956, undefined, t178898, uint32_t(6)); });
(void)({ const Value t178905 = P14_78957; ({ const Value t178906[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t178908 = ({ const Value t178907[] = {K_78951}; call(G.near6_2238, undefined, t178907, uint32_t(1)); }); ({ const Value t178909[] = {({ Value t178911 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t178911, ({ const Value t178910[] = {get(q2_78952, NM(110), SITE(118012)), Value(3.0)}; call(G.mod2_3019, undefined, t178910, uint32_t(2)); })); })}; call(t178908, undefined, t178909, uint32_t(1)); }); })}; invoke(t178905, NM(481), SITE(118013), t178906, uint32_t(2)); }); });
(void)({ const Value t178912 = P14_78957; ({ const Value t178913[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T4_78953, NM(239), SITE(118014))}; invoke(t178912, NM(481), SITE(118015), t178913, uint32_t(3)); }); });
(void)({ const Value t178914 = P14_78957; ({ const Value t178915[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t178917 = ({ const Value t178916[] = {K_78951}; call(G.near6_2238, undefined, t178916, uint32_t(1)); }); ({ const Value t178918[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t178917, undefined, t178918, uint32_t(1)); }); })}; invoke(t178914, NM(245), SITE(118016), t178915, uint32_t(2)); }); });
return undefined;
}
// shore4 99671
Value w13119(const Call& c) { Globals& G = *now_; (void)c;     Value X_79365 = c[0]; Value z_79366 = c[1]; Value base10_79367 = c[2]; Value k_79368 = c[3]; Value sd_79369 = c[4]; 
Value s2_79370 = ({ const Value t179818[] = {sd_79369, X_79365}; call(G.SHORE2_3171, undefined, t179818, uint32_t(2)); }); Value n3_79371 = ({ const Value t179819[] = {sd_79369, k_79368, X_79365, Value(((num(z_79366) * 0.42) + 230.0)), Value(((num(z_79366) * 0.15) + 70.0)), Value(((num(z_79366) * 0.05) + 22.0))}; call(G.N34_3159, undefined, t179819, uint32_t(6)); });
if (less(z_79366, s2_79370, 0)) {
return ({ Value t179824 = ({ const Value t179820[] = {Value((num(base10_79367) - 0.6)), ({ const Value t179821[] = {Value(Jmax(2.2, (num(base10_79367) - 3.4))), Value(0.9), ({ const Value t179822[] = {z_79366, Value(58.0), s2_79370}; call(G.ease_225, undefined, t179822, uint32_t(3)); })}; call(G.mix3_223, undefined, t179821, uint32_t(3)); }), ({ const Value t179823[] = {z_79366, Value(40.0), Value(57.0)}; call(G.ease_225, undefined, t179823, uint32_t(3)); })}; call(G.mix3_223, undefined, t179820, uint32_t(3)); }); add(t179824, Value((0.2 * num(n3_79371)))); });
}
double cape2_79372 = (less(z_79366, Value(420.0), 1) ? (num(({ const Value t179825[] = {sd_79369, add(k_79368, Value(200.0)), Value((num(X_79365) / ((num(z_79366) * 0.5) + 500.0)))}; call(G.noise_227, undefined, t179825, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_79372 > 0.0) ? ({ double t179827 = ((1.0 - std::exp(((-cape2_79372) * 4.4))) * (110.0 + (num(z_79366) * 0.035))); (t179827 * (0.55 + (0.7 * num(({ const Value t179826[] = {sd_79369, add(k_79368, Value(100.0)), X_79365, Value(((num(z_79366) * 0.2) + 200.0))}; call(G.ribs2_3161, undefined, t179826, uint32_t(4)); }))))); }) : (-8.0)));
}
// species 99946
Value w13132(const Call& c) { (void)c;     Value r_79407 = c[0]; 
return (less(r_79407, Value(0.36), 0) ? listed({TX(2330), Value(10.0), Value(18.0)}) : (less(r_79407, Value(0.56), 0) ? listed({TX(8548), Value(8.0), Value(13.0)}) : (less(r_79407, Value(0.74), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : (less(r_79407, Value(0.88), 0) ? listed({TX(2356), Value(3.0), Value(5.0)}) : listed({TX(8547), Value(6.0), Value(11.0)})))));
}
// room 100403
Value w13150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_79450 = c[0]; Value after_79451 = c[1]; 
for (Walk t179978(listed({TX(6725), TX(3696), TX(6698), TX(8714)})); t179978.next();) { Value k_79452 = t179978.now();
{
Value b_79453 = ({ const Value t179979[] = {add(add(lengthOf(element(self, k_79452), SITE(118539)), before2_79450), after_79451)}; construct(global(NM(424), SITE(118540)), t179979, uint32_t(1)); });
(void)({ const Value t179980 = b_79453; ({ const Value t179981[] = {element(self, k_79452), before2_79450}; invoke(t179980, NM(179), SITE(118541), t179981, uint32_t(2)); }); });
(void)({ const Value t179982 = b_79453; put(self, k_79452, t179982); t179982; });
}
}
(void)({ const Value t179983 = self; const Value t179985 = get(t179983, NM(112), SITE(118542)); const Value t179986 = add(t179985, before2_79450); set(t179983, NM(112), t179986, SITE(118543)); t179986; });
return undefined;
}
// roofed 101320
Value w13219(const Call& c) { Globals& G = *now_; (void)c;     Value w_79745 = c[0]; Value s2_79746 = c[1]; 
return ({ const Value t180467 = ({ const Value t180466[] = {w_79745, s2_79746}; call(G.near8_3230, undefined, t180466, uint32_t(2)); }); ({ const Value t180468[] = {Value(function(w13220, "", 1, {s2_79746}, 2))}; invoke(t180467, NM(355), SITE(118950), t180468, uint32_t(1)); }); });
}
// clear 101538
Value w13245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines4_79903 = c[0]; Value X_79904 = c[1]; Value z_79905 = c[2]; 
double k_79906 = 1.0;
for (Walk t180729(lines4_79903); t180729.next();) { Value l_79907 = t180729.now();
if (({ double t180730 = std::fabs((num(X_79904) - num(get(l_79907, NM(77), SITE(119126))))); (t180730 < (num(get(l_79907, NM(345), SITE(119127))) - 20.0)); })) {
(void)(k_79906 = ({ double t180732 = k_79906; Jmin(t180732, num(({ const Value t180731[] = {Value(std::fabs((num(z_79905) - num(get(l_79907, NM(108), SITE(119128)))))), add(get(l_79907, NM(299), SITE(119129)), Value(5.0)), add(get(l_79907, NM(299), SITE(119130)), Value(7.0))}; call(G.ease_225, undefined, t180731, uint32_t(3)); }))); }));
}
}
return Value(k_79906);
}
// near10 102293
Value w13280(const Call& c) { Globals& G = *now_; (void)c;     Value w_80124 = c[0]; Value X_80125 = c[1]; 
if (truthy(get(w_80124, NM(92), SITE(119291)))) {
return G.NONE4_3275;
}
Value m3_80126 = ({ const Value t180945 = G.M5_3276; ({ const Value t180946[] = {w_80124}; invoke(t180945, NM(176), SITE(119292), t180946, uint32_t(1)); }); });
if (!truthy(m3_80126)) {
(void)({ const Value t180947 = G.M5_3276; ({ const Value t180948[] = {w_80124, (m3_80126 = construct(global(NM(396), SITE(119293)), nullptr, uint32_t(0)))}; invoke(t180947, NM(179), SITE(119294), t180948, uint32_t(2)); }); });
}
double k_80127 = std::floor((num(X_80125) / G.CELL11_3273));
Value l_80128 = ({ const Value t180949 = m3_80126; ({ const Value t180950[] = {Value(k_80127)}; invoke(t180949, NM(176), SITE(119295), t180950, uint32_t(1)); }); });
if (!truthy(l_80128)) {
{
if (less(get(m3_80126, NM(177), SITE(119296)), Value(400.0), 1)) {
(void)({ const Value t180951 = m3_80126; invoke(t180951, NM(178), SITE(119297), nullptr, uint32_t(0)); });
}
(void)({ const Value t180952 = m3_80126; ({ const Value t180953[] = {Value(k_80127), (l_80128 = ({ const Value t180954 = w_80124; ({ const Value t180955[] = {Value(({ double t180956 = (k_80127 * G.CELL11_3273); (t180956 - G.REACH6_3274); })), Value(({ double t180957 = ((k_80127 + 1.0) * G.CELL11_3273); (t180957 + G.REACH6_3274); })), TX(56)}; invoke(t180954, NM(74), SITE(119298), t180955, uint32_t(3)); }); }))}; invoke(t180952, NM(179), SITE(119299), t180953, uint32_t(2)); }); });
}
}
return l_80128;
}
// horn 103046
Value w13325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80371 = c[0]; Value d_80372 = c[1]; Value t181412 = c[2]; if (t181412.undef()) t181412 = Value(4.0); Value h4_80373 = t181412; 
(void)({ const Value t181413 = self; ({ const Value t181414[] = {X_80371, d_80372}; invoke(t181413, NM(53), SITE(119550), t181414, uint32_t(2)); }); });
(void)({ const Value t181415 = self; ({ const Value t181416[] = {X_80371, d_80372, Value(0.0), h4_80373, Value(0.08), get(G.C2_3308, NM(1699), SITE(119551))}; invoke(t181415, NM(460), SITE(119552), t181416, uint32_t(6)); }); });
for (Walk t181417(listed({Value((-1.0)), Value(1.0)})); t181417.next();) { Value e_80374 = t181417.now();
(void)({ const Value t181418 = self; ({ const Value t181419[] = {listed({listed({X_80371, Value((num(h4_80373) - 0.22)), d_80372}), listed({add(X_80371, Value((num(e_80374) * 0.55))), Value((num(h4_80373) - 0.38)), Value((num(d_80372) - 0.1))}), listed({add(X_80371, Value((num(e_80374) * 0.55))), add(h4_80373, Value(0.16)), Value((num(d_80372) - 0.1))}), listed({X_80371, Value((num(h4_80373) - 0.06)), d_80372})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t181418, NM(644), SITE(119553), t181419, uint32_t(2)); }); });
}
return undefined;
}
// conc 103502
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value K_80730 = c[0]; Value a2_80731 = c[1]; Value b_80732 = c[2]; 
{ Value X_80733 = a2_80731;
for (; ({ Value t182118 = X_80733; less(t182118, Value((num(b_80732) - 0.1)), 0); }); (void)(X_80733 = add(X_80733, Value(10.0)))) {
{
double i_80734 = Jround((num(X_80733) / 10.0)); Value p_80735 = ((less(X_80733, Value(140.0), 0) || (std::fabs(({ Value t182119 = X_80733; (num(t182119) - num(get(K_80730, NM(283), SITE(119857)))); })) < 90.0)) ? Value(double(i32(i_80734) & i32(1.0))) : Value((Jmod(i_80734, 5.0) == 0.0))); Value c2_80736 = (truthy(p_80735) ? ({ const Value t182120[] = {({ Value t182122 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t182122, double(i32((num(({ const Value t182121[] = {Value(77.0), Value(i_80734), add(get(K_80730, NM(77), SITE(119858)), Value(2.0))}; call(G.hash_226, undefined, t182121, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim6_3307, undefined, t182120, uint32_t(2)); }) : ({ const Value t182123[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim6_3307, undefined, t182123, uint32_t(2)); }));
(void)({ const Value t182124 = K_80730; ({ const Value t182125[] = {X_80733, Value(Jmin(num(b_80732), num(add(X_80733, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t182126[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim6_3307, undefined, t182126, uint32_t(2)); })}; invoke(t182124, NM(341), SITE(119859), t182125, uint32_t(6)); }); });
(void)({ const Value t182127 = K_80730; ({ const Value t182128[] = {X_80733, Value(Jmin(num(b_80732), num(add(X_80733, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_80736}; invoke(t182127, NM(341), SITE(119860), t182128, uint32_t(6)); }); });
(void)({ const Value t182129 = K_80730; ({ const Value t182130[] = {X_80733, Value(Jmin(num(b_80732), num(add(X_80733, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t182131[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim6_3307, undefined, t182131, uint32_t(2)); })}; invoke(t182129, NM(418), SITE(119861), t182130, uint32_t(7)); }); });
(void)({ const Value t182132 = K_80730; ({ const Value t182133[] = {X_80733, Value(Jmin(num(b_80732), num(add(X_80733, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t182134[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim6_3307, undefined, t182134, uint32_t(2)); })}; invoke(t182132, NM(341), SITE(119862), t182133, uint32_t(6)); }); });
}
} }
return undefined;
}
// hands 104673
Value w13451(const Call& c) { Globals& G = *now_; (void)c;     Value hour_81216 = c[0]; 
double min12_81217 = std::floor(((num(add(hour_81216, Value(G.FAST_3326))) * 60.0) + 0.000001)); double h4_81218 = ((Jmod((Jmod((min12_81217 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_81219 = ((Jmod((Jmod((min12_81217 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f13452(h4_81218, 0.52, 0.085), f13452(m3_81219, 0.84, 0.055)});
}
// paint 105143
Value w13465(const Call& c) { (void)c;   const Value K_81254 = c.fn->held_()[0]; const Value B12_81281 = c.fn->held_()[1]; const Value kind3_81271 = c.fn->held_()[2]; const Value v_81266 = c.fn->held_()[3]; const Value o_81274 = c.fn->held_()[4];   
(void)({ const double t183829 = 1.0; set(get(K_81254, NM(128), SITE(120740)), NM(45), Value(t183829), SITE(120741)); t183829; });
if (truthy(B12_81281)) { (void)({ const Value t183830 = K_81254; ({ const Value t183831[] = {kind3_81271, get(K_81254, NM(77), SITE(120742)), get(v_81266, NM(108), SITE(120743)), o_81274}; invoke(t183830, NM(946), SITE(120744), t183831, uint32_t(4)); }); });
 } else { (void)({ const Value t183832 = K_81254; ({ const Value t183833[] = {get(K_81254, NM(77), SITE(120745)), get(v_81266, NM(108), SITE(120746)), o_81274}; invoke(t183832, NM(125), SITE(120747), t183833, uint32_t(3)); }); });
 }
return undefined;
}
// function 105812
Value w13528(const Call& c) { (void)c;     Value q2_81569 = c[0]; 
return made(SHAPE(452), {get(q2_81569, NM(95), SITE(121130)), get(q2_81569, NM(96), SITE(121131))});
}
// V3 106123
Value f13603(Value o_81949, Value y03_81950, double T4_81951, double u_81952, Value h4_81854, double into2_81946, Value F6_81859, Value s2_81924, Value pt_81860) { Globals& G = *now_; 
Value y_81953 = ({ const Value t185011[] = {y03_81950, Value(T4_81951), Value(u_81952)}; call(G.mix3_223, undefined, t185011, uint32_t(3)); }); double e_81954 = (({ double t185015 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t185012[] = {get(h4_81854, NM(106), SITE(121495)), Value(76.0), Value(((num(o_81949) / 11.0) + 50.0)), Value(((num(y_81953) / 9.0) + ((into2_81946 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_227, undefined, t185012, uint32_t(4)); }))))) * 5.0); (t185015 * num(({ const Value t185013[] = {Value(({ Value t185014 = add(o_81949, Value(2.3)); Jhypot(num(t185014), (num(y_81953) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_225, undefined, t185013, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_81952) * 5.0))); Value g2_81955 = ({ const Value t185016[] = {add(s2_81924, Value((into2_81946 * e_81954)))}; call(F6_81859, undefined, t185016, uint32_t(1)); });
return listed({({ const Value t185017[] = {g2_81955, o_81949, y_81953}; call(pt_81860, undefined, t185017, uint32_t(3)); }), listed({add(o_81949, Value(e_81954)), y_81953}), Value(e_81954)});
}
// r0 106179
Value f13611(Value f3_82031) { 
return add(get(f3_82031, NM(1678), SITE(121544)), Value(1.2));
}
Value w13611(const Call& c) { (void)c;  return Value(f13611(c[0])); }
// function 106194
Value w13619(const Call& c) { (void)c;   Box* s2_82046 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_82047 = c[0]; 
return Value((std::fabs((num(g_82047) - num(s2_82046->v))) < 1.1));
}
// function 106204
Value w13622(const Call& c) { (void)c;   const Value L3_82013 = c.fn->held_()[0]; const Value pt_82015 = c.fn->held_()[1]; const Value f3_82051 = c.fn->held_()[2]; const Value c2_82052 = c.fn->held_()[3];  Value A3_82053 = c[0]; Value B12_82054 = c[1]; Value C5_82055 = c[2]; Value D9_82056 = c[3]; 
return ({ const Value t185109 = L3_82013; ({ const Value t185110[] = {({ Arr* t185111 = array(2); t185111->push(f3_82051); spread(t185111, A3_82053); const Value t185111r = call(pt_82015, undefined, t185111->a, uint32_t(t185111->n)); keep(t185111); t185111r; }), ({ Arr* t185112 = array(2); t185112->push(f3_82051); spread(t185112, B12_82054); const Value t185112r = call(pt_82015, undefined, t185112->a, uint32_t(t185112->n)); keep(t185112); t185112r; }), ({ Arr* t185113 = array(2); t185113->push(f3_82051); spread(t185113, C5_82055); const Value t185113r = call(pt_82015, undefined, t185113->a, uint32_t(t185113->n)); keep(t185113); t185113r; }), ({ Arr* t185114 = array(2); t185114->push(f3_82051); spread(t185114, D9_82056); const Value t185114r = call(pt_82015, undefined, t185114->a, uint32_t(t185114->n)); keep(t185114); t185114r; }), c2_82052, Value(18.0)}; invoke(t185109, NM(1626), SITE(121552), t185110, uint32_t(6)); }); });
}
// function 106407
Value w13667(const Call& c) { (void)c;     Value v_82330 = c[0]; 
return Value(less(v_82330, Value(0.4), 1));
}
// o 106421
Value w13669(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82333 = c.fn->held_()[0]; const Value z_82335 = c.fn->held_()[1];  Value f3_82349 = c[0]; 
return ({ const Value t185515 = self; ({ const Value t185516[] = {get(Q2_82333, NM(84), SITE(121792)), f3_82349, z_82335}; invoke(t185515, NM(394), SITE(121793), t185516, uint32_t(3)); }); });
}
// function 106810
Value w13762(const Call& c) { (void)c;     Value e_82756 = c[0]; 
return Value((({ Value t186057 = element(e_82756, 1.0); (num(t186057) - num(element(e_82756, 0.0))); }) > 1.8));
}
// roam 108367
Value w13859(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_6646;
}
// steam 108368
Value w13860(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_6647;
}
// function 110721
Value w13997(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83701 = c.fn->held_()[0];  Value i_83702 = c[0]; 
return Value(({ double t188235 = std::fabs((num(s2_83701) - num(get(i_83702, NM(77), SITE(124067))))); less(Value(t188235), add(get(G.STOP_674, NM(100), SITE(124068)), Value(40.0)), 0); }));
}
// rear 112626
Value w14280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85315 = c[0]; Value lo_85316 = c[1]; Value hi_85317 = c[2]; Value both_85318 = c[3]; 
if (truthy(({ const Value t191454 = both_85318; !truthy(t191454) ? t191454 : get(get(self, NM(112), SITE(127385)), NM(2289), SITE(127386)); }))) {
{
const Value t191456 = listOf(({ const Value t191455[] = {d_85315}; call(G.span6_3613, undefined, t191455, uint32_t(1)); })); Value x02_85323 = element(t191456, 0.0); Value x12_85324 = element(t191456, 1.0);
for (Walk t191457(listed({Value(1.0), Value((-1.0))})); t191457.next();) { Value s2_85325 = t191457.now();
(void)({ const Value t191458 = get(get(self, NM(112), SITE(127387)), NM(2289), SITE(127388)); ({ const Value t191459[] = {made(SHAPE(2050), {(less(s2_85325, Value(0.0), 1) ? d_85315 : null), d_85315, Value(((num(s2_85325) * num(add(x02_85323, x12_85324))) / 2.0)), add(lo_85316, Value(((num(hi_85317) - num(lo_85316)) * 0.45))), Value((num(x12_85324) - num(x02_85323))), s2_85325, Value(true), Value(!!truthy(get(get(self, NM(112), SITE(127389)), NM(839), SITE(127390))))})}; invoke(t191458, NM(2), SITE(127391), t191459, uint32_t(1)); }); });
}
}
}
Value B12_85319 = get(get(self, NM(112), SITE(127392)), NM(542), SITE(127393)); Value p_85320 = ({ Value t191461 = ({ const Value t191460[] = {d_85315}; call(G.path3_3606, undefined, t191460, uint32_t(1)); }); element(t191461, (truthy(both_85318) ? 1.0 : 0.0)); });
if (truthy(({ const bool t191462 = !truthy(B12_85319); t191462 ? Value(t191462) : get(B12_85319, NM(431), SITE(127394)); }))) {
{
(void)({ const Value t191463 = self; ({ const Value t191464[] = {p_85320, ({ const Value t191465 = get(self, NM(128), SITE(127395)); ({ const Value t191466[] = {Value(0.0), lo_85316, Value(0.0), hi_85317}; invoke(t191465, NM(265), SITE(127396), t191466, uint32_t(4)); }); }), (truthy(B12_85319) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t191463, NM(3239), SITE(127397), t191464, uint32_t(3)); }); });
return undefined;
}
}
Value g_85322 = ({ const Value t191467 = get(self, NM(128), SITE(127398)); ({ const Value t191468[] = {Value(0.0), lo_85316, Value(0.0), hi_85317}; invoke(t191467, NM(265), SITE(127399), t191468, uint32_t(4)); }); });
for (Walk t191469(listed({listed({Value(0.0), ({ const Value t191471 = get(B12_85319, NM(78), SITE(127400)); ({ const Value t191472[] = {Value(function(w14283, "", 1, {}, 2))}; invoke(t191471, NM(16), SITE(127401), t191472, uint32_t(1)); }); })}), listed({Value(0.38), get(B12_85319, NM(78), SITE(127402))}), listed({Value(0.44), ({ const Value t191473 = get(B12_85319, NM(78), SITE(127403)); ({ const Value t191474[] = {Value(function(w14284, "", 2, {B12_85319}, 2))}; invoke(t191473, NM(16), SITE(127404), t191474, uint32_t(1)); }); })}), listed({Value(0.46), get(B12_85319, NM(274), SITE(127405))}), listed({Value(1.0), get(B12_85319, NM(321), SITE(127406))})})); t191469.next();) { const Value t191470 = listOf(t191469.now()); Value t_85331 = element(t191470, 0.0); Value c2_85332 = element(t191470, 1.0);
(void)({ const Value t191475 = g_85322; ({ const Value t191476[] = {t_85331, f14281(c2_85332)}; invoke(t191475, NM(43), SITE(127407), t191476, uint32_t(2)); }); });
}
(void)({ const Value t191477 = g_85322; set(get(self, NM(128), SITE(127408)), NM(25), t191477, SITE(127409)); t191477; });
(void)({ const Value t191478 = get(self, NM(128), SITE(127410)); ({ const Value t191479[] = {p_85320}; invoke(t191478, NM(161), SITE(127411), t191479, uint32_t(1)); }); });
return undefined;
}
// drv 113965
Value w14329(const Call& c) { (void)c;     Value P14_85513 = c[0]; Value q2_85514 = c[1]; 
return Value((equal(({ const Value t191779 = ({ const Value t191778 = get(get(P14_85513, NM(112), SITE(127536)), NM(84), SITE(127537)); truthy(t191778) ? t191778 : get(q2_85514, NM(84), SITE(127538)); }); truthy(t191779) ? t191779 : TX(12); }), TX(12)) ? (-1.0) : 1.0));
}
// hole2 114135
Value w14336(const Call& c) { (void)c;     Value P14_85550 = c[0]; Value d_85551 = c[1]; Value y02_85552 = c[2]; Value y12_85553 = c[3]; 
return ({ const Value t191829 = P14_85550; ({ const Value t191830[] = {d_85551, y02_85552, y12_85553, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t191829, NM(236), SITE(127551), t191830, uint32_t(4)); }); });
}
// back 114641
Value w14375(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85623 = c[0]; 
(void)({ const Value t192266 = P14_85623; ({ const Value t192267[] = {TX(8877), Value(0.5), TX(2505), Value(0.7)}; invoke(t192266, NM(183), SITE(127684), t192267, uint32_t(4)); }); });
(void)({ const Value t192268[] = {P14_85623, TX(8878)}; call(G.line5_3651, undefined, t192268, uint32_t(2)); });
(void)({ const Value t192269 = P14_85623; ({ const Value t192270[] = {({ const Value t192271[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan2_3630, undefined, t192271, uint32_t(5)); }), Value(0.7), TX(2532), Value(0.8)}; invoke(t192269, NM(183), SITE(127685), t192270, uint32_t(4)); }); });
(void)({ const Value t192272[] = {P14_85623, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8879), Value(false), Value(2.2)}; call(G.lam_6673, undefined, t192272, uint32_t(5)); });
(void)({ const Value t192273 = P14_85623; ({ const Value t192274[] = {TX(1421), ({ const Value t192275[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx_3628, undefined, t192275, uint32_t(5)); })}; invoke(t192273, NM(257), SITE(127686), t192274, uint32_t(2)); }); });
return undefined;
}
// back 115066
Value w14405(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85721 = c[0]; 
(void)({ const Value t192712 = P14_85721; ({ const Value t192713[] = {({ const Value t192714[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx_3628, undefined, t192714, uint32_t(5)); }), Value(0.7), TX(2532), Value(0.45)}; invoke(t192712, NM(183), SITE(127802), t192713, uint32_t(4)); }); });
(void)({ const Value t192715[] = {P14_85721, ({ const Value t192716[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx_3628, undefined, t192716, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one6_3671, undefined, t192715, uint32_t(5)); });
(void)({ const Value t192717 = P14_85721; ({ const Value t192718[] = {({ const Value t192719[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx_3628, undefined, t192719, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t192717, NM(181), SITE(127803), t192718, uint32_t(3)); }); });
(void)({ const Value t192720 = P14_85721; ({ const Value t192721[] = {TX(8905), Value(1.2), TX(1424), Value(0.8)}; invoke(t192720, NM(183), SITE(127804), t192721, uint32_t(4)); }); });
(void)({ const Value t192722[] = {P14_85721, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_3672, undefined, t192722, uint32_t(6)); });
(void)({ const Value t192723 = P14_85721; ({ const Value t192724[] = {({ const Value t192725[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx_3628, undefined, t192725, uint32_t(5)); }), TX(1416), Value(0.28)}; invoke(t192723, NM(181), SITE(127805), t192724, uint32_t(3)); }); });
(void)({ const Value t192726[] = {P14_85721, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents2_3691, undefined, t192726, uint32_t(6)); });
(void)({ const Value t192727[] = {P14_85721, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(8906), Value(true), Value(2.0), TX(1423)}; call(G.lam_6673, undefined, t192727, uint32_t(6)); });
(void)({ const Value t192728[] = {P14_85721, Value(48.0), Value(70.0), TX(1423), Value(126.0), Value(118.0)}; call(G.bump2_6676, undefined, t192728, uint32_t(6)); });
(void)({ const Value t192729 = P14_85721; ({ const Value t192730[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t192729, NM(573), SITE(127806), t192730, uint32_t(4)); }); });
for (Walk t192731(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t192731.next();) { Value x_85722 = t192731.now();
(void)({ const Value t192732 = P14_85721; ({ const Value t192733[] = {({ const Value t192734[] = {Value((num(x_85722) - 3.0)), Value(355.0), add(x_85722, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx_3628, undefined, t192734, uint32_t(5)); }), TX(45)}; invoke(t192732, NM(181), SITE(127807), t192733, uint32_t(2)); }); });
}
(void)({ const Value t192735 = P14_85721; ({ const Value t192736[] = {({ const Value t192737[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx_3628, undefined, t192737, uint32_t(5)); }), TX(45)}; invoke(t192735, NM(96), SITE(127808), t192736, uint32_t(2)); }); });
(void)({ const Value t192738 = P14_85721; ({ const Value t192739[] = {TX(1421), ({ const Value t192740[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx_3628, undefined, t192740, uint32_t(5)); })}; invoke(t192738, NM(257), SITE(127809), t192739, uint32_t(2)); }); });
(void)({ const Value t192741 = P14_85721; ({ const Value t192742[] = {({ const Value t192743[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx_3628, undefined, t192743, uint32_t(5)); }), TX(1424)}; invoke(t192741, NM(181), SITE(127810), t192742, uint32_t(2)); }); });
(void)({ const Value t192744[] = {P14_85721, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_3643, undefined, t192744, uint32_t(4)); });
return undefined;
}
// back 117070
Value w14556(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86059 = c[0]; 
(void)({ const Value t194804[] = {P14_86059, ({ const Value t194805[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan2_3630, undefined, t194805, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one6_3671, undefined, t194804, uint32_t(5)); });
(void)({ const Value t194806 = P14_86059; ({ const Value t194807[] = {({ const Value t194808[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx_3628, undefined, t194808, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194806, NM(183), SITE(128409), t194807, uint32_t(4)); }); });
(void)({ const Value t194809[] = {P14_86059}; call(G.bare3_3720, undefined, t194809, uint32_t(1)); });
return undefined;
}
// dash 120079
Value w14749(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86712 = c[0]; 
(void)({ const Value t199437 = P14_86712; ({ const Value t199438[] = {({ const Value t199439[] = {TX(9702)}; call(G.s_3757, undefined, t199439, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t199437, NM(181), SITE(129949), t199438, uint32_t(2)); }); });
(void)({ const Value t199440 = P14_86712; ({ const Value t199441[] = {({ const Value t199442[] = {TX(9703)}; call(G.s_3757, undefined, t199442, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t199440, NM(236), SITE(129950), t199441, uint32_t(4)); }); });
Value H6_86713 = ({ const Value t199443[] = {TX(9704)}; call(G.s_3757, undefined, t199443, uint32_t(1)); });
(void)({ const Value t199444 = P14_86712; ({ const Value t199445[] = {H6_86713, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t199444, NM(181), SITE(129951), t199445, uint32_t(2)); }); });
(void)({ const Value t199446 = P14_86712; ({ const Value t199447[] = {H6_86713, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t199446, NM(236), SITE(129952), t199447, uint32_t(4)); }); });
Value I2_86714 = ({ const Value t199448[] = {TX(9705)}; call(G.s_3757, undefined, t199448, uint32_t(1)); });
(void)({ const Value t199449 = P14_86712; ({ const Value t199450[] = {I2_86714, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t199449, NM(181), SITE(129953), t199450, uint32_t(2)); }); });
(void)({ const Value t199451 = P14_86712; ({ const Value t199452[] = {I2_86714, Value(0.4), TX(1424), Value(0.8)}; invoke(t199451, NM(183), SITE(129954), t199452, uint32_t(4)); }); });
(void)({ const Value t199453 = P14_86712; ({ const Value t199454[] = {({ const Value t199455[] = {TX(9706)}; call(G.s_3757, undefined, t199455, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t199453, NM(181), SITE(129955), t199454, uint32_t(3)); }); });
(void)({ const Value t199456 = P14_86712; ({ const Value t199457[] = {({ const Value t199458[] = {TX(9707)}; call(G.s_3757, undefined, t199458, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t199456, NM(181), SITE(129956), t199457, uint32_t(3)); }); });
(void)({ const Value t199459 = P14_86712; ({ const Value t199460[] = {({ const Value t199461[] = {TX(9708)}; call(G.s_3757, undefined, t199461, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t199459, NM(181), SITE(129957), t199460, uint32_t(2)); }); });
(void)({ const Value t199462 = P14_86712; ({ const Value t199463[] = {({ const Value t199464[] = {TX(9709)}; call(G.s_3757, undefined, t199464, uint32_t(1)); }), TX(1424)}; invoke(t199462, NM(181), SITE(129958), t199463, uint32_t(2)); }); });
{ double i_86715 = 0.0;
for (; (i_86715 < 5.0); (i_86715 = (i_86715 + 1.0))) {
(void)({ const Value t199466 = P14_86712; ({ const Value t199467[] = {({ const Value t199468[] = {Value(((-46.6) + (i_86715 * 1.5))), Value(((-23.4) + (i_86715 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box5_3761, undefined, t199468, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t199466, NM(181), SITE(129959), t199467, uint32_t(3)); }); });
} }
(void)({ const Value t199469 = P14_86712; ({ const Value t199470[] = {({ const Value t199471[] = {TX(9710)}; call(G.s_3757, undefined, t199471, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t199469, NM(181), SITE(129960), t199470, uint32_t(2)); }); });
(void)({ const Value t199472 = P14_86712; ({ const Value t199473[] = {({ const Value t199474[] = {TX(9711)}; call(G.s_3757, undefined, t199474, uint32_t(1)); }), TX(1424)}; invoke(t199472, NM(181), SITE(129961), t199473, uint32_t(2)); }); });
(void)({ const Value t199475 = P14_86712; ({ const Value t199476[] = {({ const Value t199477[] = {TX(9712)}; call(G.s_3757, undefined, t199477, uint32_t(1)); }), TX(1424)}; invoke(t199475, NM(181), SITE(129962), t199476, uint32_t(2)); }); });
for (Walk t199478(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t199478.next();) { const Value t199479 = listOf(t199478.now()); Value x_86716 = element(t199479, 0.0); Value y_86717 = element(t199479, 1.0); Value q2_86718 = element(t199479, 2.0);
{
(void)({ const Value t199480 = P14_86712; ({ const Value t199481[] = {({ const Value t199482[] = {x_86716, y_86717, Value(7.1)}; call(G.ring3_3760, undefined, t199482, uint32_t(3)); }), TX(1424)}; invoke(t199480, NM(181), SITE(129963), t199481, uint32_t(2)); }); });
(void)({ const Value t199483 = P14_86712; ({ const Value t199484[] = {({ const Value t199485[] = {x_86716, y_86717, Value(6.8)}; call(G.ring3_3760, undefined, t199485, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t199483, NM(183), SITE(129964), t199484, uint32_t(4)); }); });
(void)({ const Value t199486 = P14_86712; ({ const Value t199487[] = {({ const Value t199488[] = {x_86716, y_86717, Value(4.1)}; call(G.ring3_3760, undefined, t199488, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t199486, NM(183), SITE(129965), t199487, uint32_t(4)); }); });
{ double i_86719 = 0.0;
for (; (i_86719 < 3.0); (i_86719 = (i_86719 + 1.0))) {
{
Value v_86720 = add(q2_86718, Value((i_86719 * 2.094)));
(void)({ const Value t199490 = P14_86712; ({ const Value t199491[] = {glue({TX(1643), x_86716, TX(1), y_86717, TX(2502), add(x_86716, Value((std::cos(num(v_86720)) * 6.4))), TX(1), add(y_86717, Value((std::sin(num(v_86720)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t199490, NM(183), SITE(129966), t199491, uint32_t(4)); }); });
}
} }
(void)({ const Value t199492 = P14_86712; ({ const Value t199493[] = {({ const Value t199494[] = {x_86716, y_86717, Value(1.7)}; call(G.ring3_3760, undefined, t199494, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199492, NM(181), SITE(129967), t199493, uint32_t(2)); }); });
}
}
{ double i_86721 = 0.0;
for (; (i_86721 < 4.0); (i_86721 = (i_86721 + 1.0))) {
(void)({ const Value t199496 = P14_86712; ({ const Value t199497[] = {({ const Value t199498[] = {Value(((-61.6) + (i_86721 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box5_3761, undefined, t199498, uint32_t(5)); }), TX(1424)}; invoke(t199496, NM(181), SITE(129968), t199497, uint32_t(2)); }); });
} }
(void)({ const Value t199499 = P14_86712; ({ const Value t199500[] = {({ const Value t199501[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box5_3761, undefined, t199501, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t199499, NM(183), SITE(129969), t199500, uint32_t(4)); }); });
for (Walk t199502(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t199502.next();) { const Value t199503 = listOf(t199502.now()); Value x_86722 = element(t199503, 0.0); Value y_86723 = element(t199503, 1.0);
{
(void)({ const Value t199504 = P14_86712; ({ const Value t199505[] = {({ const Value t199506[] = {x_86722, y_86723, Value(4.0)}; call(G.ring3_3760, undefined, t199506, uint32_t(3)); }), TX(1424)}; invoke(t199504, NM(181), SITE(129970), t199505, uint32_t(2)); }); });
(void)({ const Value t199507 = P14_86712; ({ const Value t199508[] = {({ const Value t199509[] = {x_86722, y_86723, Value(3.7)}; call(G.ring3_3760, undefined, t199509, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t199507, NM(183), SITE(129971), t199508, uint32_t(4)); }); });
}
}
(void)({ const Value t199510 = P14_86712; ({ const Value t199511[] = {({ const Value t199512[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box5_3761, undefined, t199512, uint32_t(5)); }), TX(1424)}; invoke(t199510, NM(181), SITE(129972), t199511, uint32_t(2)); }); });
(void)({ const Value t199513 = P14_86712; ({ const Value t199514[] = {({ const Value t199515[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring3_3760, undefined, t199515, uint32_t(3)); }), TX(1424)}; invoke(t199513, NM(181), SITE(129973), t199514, uint32_t(2)); }); });
(void)({ const Value t199516 = P14_86712; ({ const Value t199517[] = {({ const Value t199518[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring3_3760, undefined, t199518, uint32_t(3)); }), TX(1424)}; invoke(t199516, NM(181), SITE(129974), t199517, uint32_t(2)); }); });
(void)({ const Value t199519 = P14_86712; ({ const Value t199520[] = {({ const Value t199521[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring3_3760, undefined, t199521, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t199519, NM(183), SITE(129975), t199520, uint32_t(4)); }); });
(void)({ const Value t199522 = P14_86712; ({ const Value t199523[] = {({ const Value t199524[] = {TX(9713)}; call(G.s_3757, undefined, t199524, uint32_t(1)); }), TX(1424)}; invoke(t199522, NM(181), SITE(129976), t199523, uint32_t(2)); }); });
{ double q2_86724 = 0.0;
for (; (q2_86724 < 4.0); (q2_86724 = (q2_86724 + 1.0))) {
(void)({ const Value t199526 = P14_86712; ({ const Value t199527[] = {glue({TX(1643), Value(((-78.6) - (q2_86724 * 0.5))), TX(1), Value(((-30.4) - (q2_86724 * 1.9))), TX(2502), Value(((-83.8) - (q2_86724 * 0.1))), TX(1), Value(((-30.9) - (q2_86724 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t199526, NM(183), SITE(129977), t199527, uint32_t(4)); }); });
} }
(void)({ const Value t199528 = P14_86712; ({ const Value t199529[] = {({ const Value t199530[] = {TX(9714)}; call(G.s_3757, undefined, t199530, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.8)}; invoke(t199528, NM(183), SITE(129978), t199529, uint32_t(4)); }); });
(void)({ const Value t199531 = P14_86712; ({ const Value t199532[] = {({ const Value t199533[] = {TX(9715)}; call(G.s_3757, undefined, t199533, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t199531, NM(183), SITE(129979), t199532, uint32_t(4)); }); });
(void)({ const Value t199534 = P14_86712; ({ const Value t199535[] = {({ const Value t199536[] = {TX(9716)}; call(G.s_3757, undefined, t199536, uint32_t(1)); }), TX(1424)}; invoke(t199534, NM(181), SITE(129980), t199535, uint32_t(2)); }); });
(void)({ const Value t199537 = P14_86712; ({ const Value t199538[] = {({ const Value t199539[] = {TX(9717)}; call(G.s_3757, undefined, t199539, uint32_t(1)); }), TX(1424)}; invoke(t199537, NM(181), SITE(129981), t199538, uint32_t(2)); }); });
(void)({ const Value t199540 = P14_86712; ({ const Value t199541[] = {({ const Value t199542[] = {TX(9718)}; call(G.s_3757, undefined, t199542, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199540, NM(181), SITE(129982), t199541, uint32_t(2)); }); });
return undefined;
}
// key7 120539
Value f14763(double x_86829, double y_86830, Value c2_86831, Value P14_86818) { Globals& G = *now_; 
(void)({ const Value t200389 = P14_86818; ({ const Value t200390[] = {({ const Value t200391[] = {Value(x_86829), Value(y_86830), Value(1.15)}; call(G.ring3_3760, undefined, t200391, uint32_t(3)); }), TX(1424)}; invoke(t200389, NM(181), SITE(130291), t200390, uint32_t(2)); }); });
(void)({ const Value t200392 = P14_86818; ({ const Value t200393[] = {({ const Value t200394[] = {Value(x_86829), Value(y_86830), Value(0.9)}; call(G.ring3_3760, undefined, t200394, uint32_t(3)); }), c2_86831}; invoke(t200392, NM(181), SITE(130292), t200393, uint32_t(2)); }); });
return undefined;
}
// redTurn 121243
Value w14813(const Call& c) { (void)c;     Value P14_87136 = c[0]; Value d_87137 = c[1]; 
Value t_87138 = (equal(get(get(P14_87136, NM(112), SITE(130752)), NM(204), SITE(130753)), TX(8819)) ? Value(1.0) : ({ const Value t201731 = ({ Value t201729; t201729 = ({ const Value t201730 = get(get(P14_87136, NM(112), SITE(130749)), NM(204), SITE(130750)); if (t201730.none()) goto L201728; get(t201730, NM(363), SITE(130751)); }); L201728: t201729; }); truthy(t201731) ? t201731 : Value(0.0); }));
if (less(t_87138, Value(0.01), 1)) {
(void)({ const Value t201732 = P14_87136; ({ const Value t201733[] = {d_87137, listed({Value(255.0), Value(72.0), Value(56.0)}), t_87138}; invoke(t201732, NM(96), SITE(130754), t201733, uint32_t(3)); }); });
}
return undefined;
}
// draw 122335
Value w14848(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87334 = c[0]; 
Value c2_87335 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t204072 = P14_87334; ({ const Value t204073[] = {({ const Value t204074[] = {TX(10546)}; call(G.half2_3782, undefined, t204074, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204072, NM(236), SITE(131525), t204073, uint32_t(4)); }); });
(void)({ const Value t204075 = P14_87334; ({ const Value t204076[] = {({ const Value t204077[] = {TX(10547)}; call(G.run4_3785, undefined, t204077, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t204075, NM(1805), SITE(131526), t204076, uint32_t(4)); }); });
for (Walk t204078(listed({Value((-1.0)), Value(1.0)})); t204078.next();) { Value k_87336 = t204078.now();
{
Value q2_87337 = ({ const Value t204079[] = {Value(((num(k_87336) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box6_3787, undefined, t204079, uint32_t(5)); });
(void)({ const Value t204080 = P14_87334; ({ const Value t204081[] = {q2_87337, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t204080, NM(181), SITE(131527), t204081, uint32_t(2)); }); });
(void)({ const Value t204082 = P14_87334; ({ const Value t204083[] = {q2_87337, Value(0.3), TX(2532), Value(0.5)}; invoke(t204082, NM(183), SITE(131528), t204083, uint32_t(4)); }); });
(void)({ const Value t204084 = P14_87334; ({ const Value t204085[] = {({ const Value t204086[] = {Value((num(k_87336) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov2_3786, undefined, t204086, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204084, NM(181), SITE(131529), t204085, uint32_t(2)); }); });
(void)({ const Value t204087 = P14_87334; ({ const Value t204088[] = {({ const Value t204089[] = {Value((num(k_87336) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov2_3786, undefined, t204089, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204087, NM(181), SITE(131530), t204088, uint32_t(2)); }); });
}
}
(void)({ const Value t204090[] = {P14_87334, Value(19.0), Value(2.9), c2_87335}; call(G.rim2_3793, undefined, t204090, uint32_t(4)); });
(void)({ const Value t204091 = P14_87334; ({ const Value t204092[] = {({ const Value t204093[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov2_3786, undefined, t204093, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t204091, NM(183), SITE(131531), t204092, uint32_t(4)); }); });
(void)({ const Value t204094 = P14_87334; ({ const Value t204095[] = {({ const Value t204096[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov2_3786, undefined, t204096, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t204094, NM(236), SITE(131532), t204095, uint32_t(4)); }); });
return undefined;
}
// side4 125091
Value w14973(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87991 = c[0]; Value d_87992 = c[1]; Value x02_87993 = c[2]; Value x12_87994 = c[3]; Value stops2_87995 = c[4]; 
(void)({ const Value t208989 = P14_87991; ({ const Value t208990[] = {d_87992, x02_87993, x12_87994, stops2_87995}; invoke(t208989, NM(1804), SITE(133348), t208990, uint32_t(4)); }); });
(void)({ const Value t208991 = P14_87991; ({ const Value t208992[] = {({ const Value t208993[] = {d_87992}; call(G.mir_3872, undefined, t208993, uint32_t(1)); }), Value((-num(x02_87993))), Value((-num(x12_87994))), stops2_87995}; invoke(t208991, NM(1804), SITE(133349), t208992, uint32_t(4)); }); });
return undefined;
}
// lid3 125137
Value w14979(const Call& c) { (void)c;     Value P14_88029 = c[0]; Value d_88030 = c[1]; Value y02_88031 = c[2]; Value y12_88032 = c[3]; Value t209075 = c[4]; if (t209075.undef()) t209075 = TX(2510); Value col_88033 = t209075; Value t209076 = c[5]; if (t209076.undef()) t209076 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit6_88034 = t209076; 
(void)({ const Value t209077 = P14_88029; ({ const Value t209078[] = {d_88030, col_88033}; invoke(t209077, NM(181), SITE(133378), t209078, uint32_t(2)); }); });
(void)({ const Value t209079 = P14_88029; ({ const Value t209080[] = {d_88030, y02_88031, y12_88032, listed({listed({Value(0.0), lit6_88034, Value(0.0)}), listed({Value(1.0), lit6_88034, Value(0.75)})})}; invoke(t209079, NM(236), SITE(133379), t209080, uint32_t(4)); }); });
return undefined;
}
// p 128248
Value f15095(double r_88828, double t_88829, double c2_88824, double s2_88825) { 
return glue({({ const Value t214467 = Value(((r_88828 * c2_88824) - (t_88829 * s2_88825))); ({ const Value t214468[] = {Value(2.0)}; invoke(t214467, NM(174), SITE(135480), t214468, uint32_t(1)); }); }), TX(1), ({ const Value t214469 = Value(((r_88828 * s2_88825) + (t_88829 * c2_88824))); ({ const Value t214470[] = {Value(2.0)}; invoke(t214469, NM(174), SITE(135481), t214470, uint32_t(1)); }); })});
}
// front 129870
Value w15159(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89179 = c[0]; 
Value T4_89180 = ({ const Value t217600[] = {P14_89179}; call(G.top_3939, undefined, t217600, uint32_t(1)); }); Value S37_89181 = get(get(P14_89179, NM(112), SITE(136575)), NM(1056), SITE(136576));
(void)({ const Value t217601 = P14_89179; ({ const Value t217602[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t217601, NM(539), SITE(136577), t217602, uint32_t(3)); }); });
if (!truthy(get(get(P14_89179, NM(112), SITE(136578)), NM(978), SITE(136579)))) {
{
(void)({ const Value t217603 = P14_89179; ({ const Value t217604[] = {TX(13180), T4_89180}; invoke(t217603, NM(96), SITE(136580), t217604, uint32_t(2)); }); });
Value W8_89189 = TX(13181);
(void)({ const Value t217605 = P14_89179; ({ const Value t217606[] = {W8_89189, TX(1446)}; invoke(t217605, NM(181), SITE(136581), t217606, uint32_t(2)); }); });
(void)({ const Value t217607 = P14_89179; ({ const Value t217608[] = {W8_89189, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t217607, NM(236), SITE(136582), t217608, uint32_t(4)); }); });
}
}
Value H6_89182 = ({ const Value t217609[] = {TX(13182)}; call(G.half2_3782, undefined, t217609, uint32_t(1)); });
(void)({ const Value t217610 = P14_89179; ({ const Value t217611[] = {H6_89182, T4_89180}; invoke(t217610, NM(181), SITE(136583), t217611, uint32_t(2)); }); });
(void)({ const Value t217612 = P14_89179; ({ const Value t217613[] = {H6_89182, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217612, NM(236), SITE(136584), t217613, uint32_t(4)); }); });
(void)({ const Value t217614 = P14_89179; ({ const Value t217615[] = {({ const Value t217616[] = {TX(13183)}; call(G.shut_3784, undefined, t217616, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t217614, NM(96), SITE(136585), t217615, uint32_t(2)); }); });
for (Walk t217617(listed({Value(66.0), Value(72.0), Value(78.0)})); t217617.next();) { Value x_89190 = t217617.now();
(void)({ const Value t217618 = P14_89179; ({ const Value t217619[] = {glue({TX(1643), x_89190, TX(13184)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t217618, NM(1805), SITE(136586), t217619, uint32_t(4)); }); });
}
Value B12_89183 = ({ const Value t217620[] = {TX(13185)}; call(G.half2_3782, undefined, t217620, uint32_t(1)); });
(void)({ const Value t217621 = P14_89179; ({ const Value t217622[] = {B12_89183, T4_89180}; invoke(t217621, NM(181), SITE(136587), t217622, uint32_t(2)); }); });
(void)({ const Value t217623 = P14_89179; ({ const Value t217624[] = {B12_89183, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.16), TX(1424), Value(0.1)}), listed({Value(0.4), TX(1424), Value(0.02)}), listed({Value(0.62), TX(1575), Value(0.12)}), listed({Value(0.66), TX(1424), Value(0.12)}), listed({Value(0.8), TX(1424), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t217623, NM(236), SITE(136588), t217624, uint32_t(4)); }); });
(void)({ const Value t217625 = P14_89179; ({ const Value t217626[] = {B12_89183, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.07), TX(1424), Value(0.05)}), listed({Value(0.2), TX(1575), Value(0.05)}), listed({Value(0.36), TX(1424), Value(0.07)}), listed({Value(0.5), TX(1575), Value(0.05)}), listed({Value(0.64), TX(1424), Value(0.07)}), listed({Value(0.8), TX(1575), Value(0.05)}), listed({Value(0.93), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t217625, NM(1804), SITE(136589), t217626, uint32_t(4)); }); });
Value F6_89184 = ({ const Value t217627[] = {TX(13186)}; call(G.half2_3782, undefined, t217627, uint32_t(1)); }); Value g_89185 = ({ const Value t217628[] = {TX(13187)}; call(G.half2_3782, undefined, t217628, uint32_t(1)); });
(void)({ const Value t217629[] = {P14_89179, F6_89184, g_89185, Value(64.0), Value(94.0)}; call(G.pane5_3791, undefined, t217629, uint32_t(5)); });
(void)({ const Value t217630 = P14_89179; ({ const Value t217631[] = {({ const Value t217632[] = {TX(13188)}; call(G.shut_3784, undefined, t217632, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.13)})})}; invoke(t217630, NM(236), SITE(136590), t217631, uint32_t(4)); }); });
(void)({ const Value t217633 = P14_89179; ({ const Value t217634[] = {({ const Value t217635[] = {TX(13189)}; call(G.run4_3785, undefined, t217635, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t217633, NM(183), SITE(136591), t217634, uint32_t(4)); }); });
(void)({ const Value t217636 = P14_89179; ({ const Value t217637[] = {({ const Value t217638[] = {TX(13190)}; call(G.run4_3785, undefined, t217638, uint32_t(1)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t217636, NM(183), SITE(136592), t217637, uint32_t(4)); }); });
(void)({ const Value t217639 = P14_89179; ({ const Value t217640[] = {({ const Value t217641[] = {TX(13191)}; call(G.half2_3782, undefined, t217641, uint32_t(1)); }), T4_89180}; invoke(t217639, NM(181), SITE(136593), t217640, uint32_t(2)); }); });
(void)({ const Value t217642 = P14_89179; ({ const Value t217643[] = {({ const Value t217644[] = {TX(13191)}; call(G.half2_3782, undefined, t217644, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217642, NM(236), SITE(136594), t217643, uint32_t(4)); }); });
(void)({ const Value t217645 = P14_89179; ({ const Value t217646[] = {({ const Value t217647[] = {TX(13192)}; call(G.shut_3784, undefined, t217647, uint32_t(1)); }), TX(1424), Value(0.82)}; invoke(t217645, NM(96), SITE(136595), t217646, uint32_t(3)); }); });
for (Walk t217648(listed({Value(1.0), Value((-1.0))})); t217648.next();) { Value s2_89191 = t217648.now();
{
(void)({ const Value t217649 = P14_89179; ({ const Value t217650[] = {({ const Value t217651[] = {glue({Value((num(s2_89191) * 58.0)), TX(13193), Value((num(s2_89191) * 66.0)), TX(13194), Value((num(s2_89191) * 60.0)), TX(13195), Value((num(s2_89191) * 58.0)), TX(13196), Value((num(s2_89191) * 50.0)), TX(13196), Value((num(s2_89191) * 50.0)), TX(13197)})}; call(G.shut_3784, undefined, t217651, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.02)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t217649, NM(236), SITE(136596), t217650, uint32_t(4)); }); });
}
}
(void)({ const Value t217652 = P14_89179; ({ const Value t217653[] = {({ const Value t217654[] = {TX(13198)}; call(G.run4_3785, undefined, t217654, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.4)}; invoke(t217652, NM(183), SITE(136597), t217653, uint32_t(4)); }); });
Value C5_89186 = ({ const Value t217655[] = {TX(13199)}; call(G.shut_3784, undefined, t217655, uint32_t(1)); });
(void)({ const Value t217656 = P14_89179; ({ const Value t217657[] = {C5_89186, TX(1446)}; invoke(t217656, NM(96), SITE(136598), t217657, uint32_t(2)); }); });
(void)({ const Value t217658 = P14_89179; ({ const Value t217659[] = {C5_89186, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.4), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t217658, NM(1806), SITE(136599), t217659, uint32_t(4)); }); });
if (truthy(S37_89181)) {
{
(void)({ const Value t217660 = P14_89179; ({ const Value t217661[] = {({ const Value t217662[] = {TX(13200)}; call(G.run4_3785, undefined, t217662, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t217660, NM(1805), SITE(136600), t217661, uint32_t(3)); }); });
(void)({ const Value t217663 = P14_89179; ({ const Value t217664[] = {({ const Value t217665[] = {TX(13201)}; call(G.run4_3785, undefined, t217665, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t217663, NM(1805), SITE(136601), t217664, uint32_t(3)); }); });
(void)({ const Value t217666 = P14_89179; ({ const Value t217667[] = {({ const Value t217668[] = {TX(13202)}; call(G.run4_3785, undefined, t217668, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t217666, NM(1805), SITE(136602), t217667, uint32_t(3)); }); });
}
}
Value K_89187 = ({ const Value t217669[] = {TX(13203)}; call(G.shut_3784, undefined, t217669, uint32_t(1)); });
(void)({ const Value t217670 = P14_89179; ({ const Value t217671[] = {K_89187, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t217670, NM(96), SITE(136603), t217671, uint32_t(2)); }); });
(void)({ const Value t217672 = P14_89179; ({ const Value t217673[] = {K_89187, Value(0.5), TX(2505), Value(0.7)}; invoke(t217672, NM(1805), SITE(136604), t217673, uint32_t(4)); }); });
(void)({ const Value t217674 = P14_89179; ({ const Value t217675[] = {K_89187, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(1575), Value(0.12)}), listed({Value(0.5), TX(1575), Value(0.0)})})}; invoke(t217674, NM(1806), SITE(136605), t217675, uint32_t(4)); }); });
Value L3_89188 = ({ const Value t217676[] = {TX(13204)}; call(G.shut_3784, undefined, t217676, uint32_t(1)); });
(void)({ const Value t217677 = P14_89179; ({ const Value t217678[] = {L3_89188, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t217677, NM(96), SITE(136606), t217678, uint32_t(2)); }); });
(void)({ const Value t217679 = P14_89179; ({ const Value t217680[] = {L3_89188, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t217679, NM(1806), SITE(136607), t217680, uint32_t(4)); }); });
for (Walk t217681(listed({Value(71.8), Value(87.0)})); t217681.next();) { Value x_89192 = t217681.now();
{
(void)({ const Value t217682 = P14_89179; ({ const Value t217683[] = {({ const Value t217684[] = {x_89192, Value(39.0), Value(7.0)}; call(G.ov2_3786, undefined, t217684, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t217682, NM(96), SITE(136608), t217683, uint32_t(2)); }); });
(void)({ const Value t217685 = P14_89179; ({ const Value t217686[] = {({ const Value t217687[] = {x_89192, Value(39.0), Value(6.4)}; call(G.ov2_3786, undefined, t217687, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t217685, NM(96), SITE(136609), t217686, uint32_t(2)); }); });
(void)({ const Value t217688 = P14_89179; ({ const Value t217689[] = {TX(180), ({ const Value t217690[] = {x_89192, Value(39.0), Value(5.9)}; call(G.ov2_3786, undefined, t217690, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t217688, NM(257), SITE(136610), t217689, uint32_t(3)); }); });
(void)({ const Value t217691 = P14_89179; ({ const Value t217692[] = {({ const Value t217693[] = {x_89192, Value(39.0), Value(5.9)}; call(G.ov2_3786, undefined, t217693, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217691, NM(1806), SITE(136611), t217692, uint32_t(4)); }); });
(void)({ const Value t217694 = P14_89179; ({ const Value t217695[] = {glue({TX(1643), Value((num(x_89192) - 3.0)), TX(13205), x_89192, TX(13206), add(x_89192, Value(3.0)), TX(13207)}), Value(0.25), TX(2532), Value(0.5)}; invoke(t217694, NM(1805), SITE(136612), t217695, uint32_t(4)); }); });
}
}
(void)({ const Value t217696 = P14_89179; ({ const Value t217697[] = {TX(1857), ({ const Value t217698[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box6_3787, undefined, t217698, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t217696, NM(257), SITE(136613), t217697, uint32_t(3)); }); });
(void)({ const Value t217699 = P14_89179; ({ const Value t217700[] = {({ const Value t217701[] = {TX(13208)}; call(G.shut_3784, undefined, t217701, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t217699, NM(1806), SITE(136614), t217700, uint32_t(4)); }); });
(void)({ const Value t217702 = P14_89179; ({ const Value t217703[] = {L3_89188, Value(0.5), TX(1424), Value(0.85)}; invoke(t217702, NM(1805), SITE(136615), t217703, uint32_t(4)); }); });
(void)({ const Value t217704 = P14_89179; ({ const Value t217705[] = {({ const Value t217706[] = {TX(13209)}; call(G.half2_3782, undefined, t217706, uint32_t(1)); }), T4_89180}; invoke(t217704, NM(181), SITE(136616), t217705, uint32_t(2)); }); });
(void)({ const Value t217707 = P14_89179; ({ const Value t217708[] = {({ const Value t217709[] = {TX(13210)}; call(G.half2_3782, undefined, t217709, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t217707, NM(236), SITE(136617), t217708, uint32_t(4)); }); });
(void)({ const Value t217710 = P14_89179; ({ const Value t217711[] = {({ const Value t217712[] = {TX(13211)}; call(G.half2_3782, undefined, t217712, uint32_t(1)); }), TX(1424)}; invoke(t217710, NM(181), SITE(136618), t217711, uint32_t(2)); }); });
(void)({ const Value t217713 = P14_89179; ({ const Value t217714[] = {({ const Value t217715[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov2_3786, undefined, t217715, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t217713, NM(181), SITE(136619), t217714, uint32_t(2)); }); });
(void)({ const Value t217716 = P14_89179; ({ const Value t217717[] = {({ const Value t217718[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov2_3786, undefined, t217718, uint32_t(4)); }), TX(1424)}; invoke(t217716, NM(181), SITE(136620), t217717, uint32_t(2)); }); });
return undefined;
}
// draw 130579
Value w15202(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89490 = c[0]; Value L3_89491 = c[1]; Value X_89492 = c[2]; 
(void)({ const Value t218892[] = {P14_89490, L3_89491, X_89492, made(SHAPE(2092), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_3968, undefined, t218892, uint32_t(4)); });
return undefined;
}
// draw 130720
Value w15221(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89589 = c[0]; Value L3_89590 = c[1]; Value X_89591 = c[2]; 
(void)({ const Value t219123[] = {P14_89589, L3_89590, X_89591, made(SHAPE(2101), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_3968, undefined, t219123, uint32_t(4)); });
return undefined;
}
// draw 130794
Value w15229(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89637 = c[0]; Value L3_89638 = c[1]; Value X_89639 = c[2]; 

(void)({ const Value t219232[] = {P14_89637, glue({TX(1643), ({ const Value t219233[] = {Value((num(({ const Value t219234[] = {Value(2.0)}; call(X_89639, undefined, t219234, uint32_t(1)); })) * 0.78))}; call(G.N5_3952, undefined, t219233, uint32_t(1)); }), TX(13368), ({ const Value t219235[] = {Value((num(({ const Value t219236[] = {Value(9.0)}; call(X_89639, undefined, t219236, uint32_t(1)); })) * 0.66))}; call(G.N5_3952, undefined, t219235, uint32_t(1)); }), TX(1), ({ const Value t219237[] = {Value((num(L3_89638) * 0.3))}; call(G.N5_3952, undefined, t219237, uint32_t(1)); }), TX(197), ({ const Value t219238[] = {Value((num(({ const Value t219239[] = {Value((num(L3_89638) * 0.6))}; call(X_89639, undefined, t219239, uint32_t(1)); })) * 0.56))}; call(G.N5_3952, undefined, t219238, uint32_t(1)); }), TX(1), ({ const Value t219240[] = {Value((num(L3_89638) * 0.5))}; call(G.N5_3952, undefined, t219240, uint32_t(1)); }), TX(12131), ({ const Value t219241[] = {Value((num(L3_89638) - 26.0))}; call(G.N5_3952, undefined, t219241, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_3958, undefined, t219232, uint32_t(4)); });
(void)({ const Value t219242[] = {P14_89637, Value((num(({ const Value t219243[] = {Value(8.0)}; call(X_89639, undefined, t219243, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L3_89638, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3954, undefined, t219242, uint32_t(8)); });
(void)({ const Value t219244[] = {P14_89637, Value((num(({ const Value t219245[] = {Value(2.0)}; call(X_89639, undefined, t219245, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L3_89638) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(2082), {Value((-6.0))})}; call(G.swell_3953, undefined, t219244, uint32_t(8)); });
(void)({ const Value t219246 = P14_89637; ({ const Value t219247[] = {glue({TX(1643), ({ const Value t219248[] = {Value((num(({ const Value t219249[] = {Value(2.0)}; call(X_89639, undefined, t219249, uint32_t(1)); })) * 0.62))}; call(G.N5_3952, undefined, t219248, uint32_t(1)); }), TX(13368), ({ const Value t219250[] = {Value((num(({ const Value t219251[] = {Value(9.0)}; call(X_89639, undefined, t219251, uint32_t(1)); })) * 0.6))}; call(G.N5_3952, undefined, t219250, uint32_t(1)); }), TX(1), ({ const Value t219252[] = {Value((num(L3_89638) * 0.3))}; call(G.N5_3952, undefined, t219252, uint32_t(1)); }), TX(12757), ({ const Value t219253[] = {Value((num(L3_89638) * 0.5))}; call(G.N5_3952, undefined, t219253, uint32_t(1)); }), TX(13369), ({ const Value t219254[] = {Value((num(L3_89638) - 24.0))}; call(G.N5_3952, undefined, t219254, uint32_t(1)); }), TX(13370), ({ const Value t219255[] = {Value((num(L3_89638) - 14.0))}; call(G.N5_3952, undefined, t219255, uint32_t(1)); }), TX(2557), ({ const Value t219256[] = {Value((num(L3_89638) - 12.0))}; call(G.N5_3952, undefined, t219256, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t219246, NM(1805), SITE(137050), t219247, uint32_t(4)); }); });
(void)({ const Value t219257[] = {P14_89637, Value(4.0), Value(7.0), Value(0.0), Value((num(L3_89638) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(2097), {Value(10.0)})}; call(G.swell_3953, undefined, t219257, uint32_t(8)); });
(void)({ const Value t219258[] = {P14_89637, f15232(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_89639, L3_89638), made(SHAPE(2107), {Value(2.0), Value(0.25)})}; call(G.hole3_3960, undefined, t219258, uint32_t(3)); });
{ double k_89652 = 1.0;
for (; (k_89652 < 5.0); (k_89652 = (k_89652 + 1.0))) {
{
double e_89653 = (k_89652 * 4.9); Value a2_89654 = glue({TX(12680), ({ const Value t219260[] = {Value(((num(L3_89638) - 47.0) - e_89653))}; call(G.N5_3952, undefined, t219260, uint32_t(1)); }), TX(13371), ({ const Value t219261[] = {Value(((num(L3_89638) - 50.0) - e_89653))}; call(G.N5_3952, undefined, t219261, uint32_t(1)); }), TX(197), ({ const Value t219262[] = {Value((34.0 + (k_89652 * 1.4)))}; call(G.N5_3952, undefined, t219262, uint32_t(1)); }), TX(1), ({ const Value t219263[] = {Value(((num(L3_89638) - 61.0) - (e_89653 * 0.9)))}; call(G.N5_3952, undefined, t219263, uint32_t(1)); })});
(void)({ const Value t219264 = P14_89637; ({ const Value t219265[] = {a2_89654, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t219264, NM(1805), SITE(137051), t219265, uint32_t(4)); }); });
(void)({ const Value t219266 = P14_89637; ({ const Value t219267[] = {a2_89654, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t219266, NM(1805), SITE(137052), t219267, uint32_t(4)); }); });
}
} }
(void)({ const Value t219268[] = {P14_89637, f15232(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_89639, L3_89638), made(SHAPE(2108), {Value(1.2)})}; call(G.hole3_3960, undefined, t219268, uint32_t(3)); });
(void)({ Value t219269 = f15230(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_89639, L3_89638); f15234(t219269, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_89637); });
(void)({ Value t219270 = f15230(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_89639, L3_89638); f15234(t219270, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P14_89637); });
(void)({ Value t219273 = glue({TX(1643), ({ const Value t219271[] = {Value((58.0 + 4.0))}; call(G.N5_3952, undefined, t219271, uint32_t(1)); }), TX(1), ({ const Value t219272[] = {Value((num(L3_89638) - 33.0))}; call(G.N5_3952, undefined, t219272, uint32_t(1)); }), TX(13372)}); f15234(t219273, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P14_89637); });
(void)({ Value t219274 = f15230(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_89639, L3_89638); f15234(t219274, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_89637); });
(void)({ Value t219275 = f15230(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_89639, L3_89638); f15234(t219275, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_89637); });
(void)({ Value t219276 = f15230(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_89639, L3_89638); f15234(t219276, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_89637); });
(void)({ Value t219277 = f15230(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_89639, L3_89638); f15234(t219277, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P14_89637); });
return undefined;
}
// function 130795
Value w15231(const Call& c) { Globals& G = *now_; (void)c;   const Value X_89639 = c.fn->held_()[0]; const Value L3_89638 = c.fn->held_()[1];  const Value t219282 = listOf(c[0]); Value x_89644 = element(t219282, 0.0); Value d_89645 = element(t219282, 1.0); 
return glue({({ const Value t219283[] = {Value(Jmin(num(x_89644), (num(({ const Value t219284[] = {Value((num(L3_89638) - num(d_89645)))}; call(X_89639, undefined, t219284, uint32_t(1)); })) * 0.97)))}; call(G.N5_3952, undefined, t219283, uint32_t(1)); }), TX(1), ({ const Value t219285[] = {Value((num(L3_89638) - num(d_89645)))}; call(G.N5_3952, undefined, t219285, uint32_t(1)); })});
}
// step 132664
Value w15463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90739 = c[0]; Value K_90740 = c[1]; Value st4_90741 = c[2]; 
(void)({ const Value t221726 = get(get(A3_90739, NM(979), SITE(138911)), NM(84), SITE(138912)); set(self, NM(1735), t221726, SITE(138913)); t221726; });
Value w_90742 = get(A3_90739, NM(4), SITE(138914)); Value land_90743 = get(K_90740, NM(78), SITE(138915)); Value L3_90744 = get(K_90740, NM(171), SITE(138916)); Value here3_90745 = get(K_90740, NM(120), SITE(138917)); Value s2_90746 = get(st4_90741, NM(77), SITE(138918)); Value off3_90747 = ({ const Value t221727 = get(st4_90741, NM(854), SITE(138919)); truthy(t221727) ? t221727 : Value(0.0); }); Value v_90748 = ({ const Value t221728[] = {({ const Value t221729 = get(st4_90741, NM(167), SITE(138920)); truthy(t221729) ? t221729 : Value(0.0); })}; call(G.abs11_4038, undefined, t221728, uint32_t(1)); }); Value i_90749 = ({ Value t221731; t221731 = ({ const Value t221732 = get(st4_90741, NM(441), SITE(138921)); if (t221732.none()) goto L221730; get(t221732, NM(522), SITE(138922)); }); L221730: t221731; }); Value at14_90750 = (truthy(({ const Value t221734 = i_90749; !truthy(t221734) ? t221734 : Value(less(({ const Value t221733[] = {Value((num(get(i_90749, NM(77), SITE(138923))) - num(s2_90746)))}; call(G.abs11_4038, undefined, t221733, uint32_t(1)); }), Value(300.0), 0)); })) ? i_90749 : null); bool stand8_90751 = ((!!truthy(at14_90750) && less(v_90748, Value(0.3), 0)) && less(off3_90747, Value(9.0), 1)); Value len2_90752 = ({ const Value t221735 = get(st4_90741, NM(58), SITE(138924)); truthy(t221735) ? t221735 : Value(4.5); }); bool rest5_90753 = equal(({ Value t221737; t221737 = ({ const Value t221738 = at14_90750; if (t221738.none()) goto L221736; get(t221738, NM(56), SITE(138925)); }); L221736: t221737; }), TX(41));
if (!truthy(get(land_90743, NM(873), SITE(138926)))) {
return undefined;
}
bool air_90754 = (!!truthy(at14_90750) && !!truthy(({ Value t221740; t221740 = ({ const Value t221741 = get(w_90742, NM(78), SITE(138927)); const Value t221742 = get(t221741, NM(886), SITE(138928)); if (t221742.none()) goto L221739; ({ const Value t221743[] = {w_90742, get(at14_90750, NM(77), SITE(138929))}; call(t221742, t221741, t221743, uint32_t(2)); }); }); L221739: t221740; })));
if (truthy(({ const Value t221748 = at14_90750; !truthy(t221748) ? t221748 : Value(({ Value t221747 = ({ Value t221745; t221745 = ({ const Value t221746 = get(self, NM(826), SITE(138930)); if (t221746.none()) goto L221744; get(t221746, NM(77), SITE(138931)); }); L221744: t221745; }); !equal(t221747, get(at14_90750, NM(77), SITE(138932))); })); }))) {
(void)({ const Value t221752 = made(SHAPE(372), {get(at14_90750, NM(77), SITE(138933)), (rest5_90753 ? TX(41) : TX(40)), get(at14_90750, NM(106), SITE(138934)), (rest5_90753 ? get(G.WC_1085, NM(861), SITE(138935)) : ({ const Value t221749[] = {w_90742, at14_90750}; call(G.doorOf_1072, undefined, t221749, uint32_t(2)); })), (rest5_90753 ? null : ({ const Value t221750[] = {w_90742, at14_90750}; call(G.roomOf_1066, undefined, t221750, uint32_t(2)); })), ({ const Value t221751[] = {get(get(w_90742, NM(78), SITE(138936)), NM(49), SITE(138937)), at14_90750, Value(true)}; call(G.roofTop_1071, undefined, t221751, uint32_t(3)); })}); set(self, NM(826), t221752, SITE(138938)); t221752; });
}
(void)({ const Value t221753 = get(land_90743, NM(873), SITE(138939)); ({ const Value t221754[] = {made(SHAPE(371), {({ 0.0; undefined; }), Value(0.0), ({ const Value t221755 = get(st4_90741, NM(123), SITE(138940)); truthy(t221755) ? t221755 : Value(0.0); }), ({ const Value t221756 = get(st4_90741, NM(167), SITE(138941)); truthy(t221756) ? t221756 : Value(0.0); }), Value(stand8_90751), listed({Value((-30.0)), Value(30.0)}), ({ const Value t221757 = at14_90750; !truthy(t221757) ? t221757 : get(self, NM(826), SITE(138942)); }), (truthy(({ const Value t221758 = at14_90750; !truthy(t221758) ? t221758 : Value(less(off3_90747, Value(8.0), 1)); })) ? made(SHAPE(373), {Value((num(s2_90746) - num(get(at14_90750, NM(77), SITE(138943))))), Value((30.0 - num(off3_90747))), len2_90752}) : null), made(SHAPE(374), {get(get(w_90742, NM(78), SITE(138944)), NM(49), SITE(138945)), Value(air_90754), (air_90754 ? Value(21.0) : get(here3_90745, NM(104), SITE(138946))), (less(get(here3_90745, NM(243), SITE(138948)), Value(0.1), 1) ? Value(0.0) : get(here3_90745, NM(103), SITE(138947))), Value((less(get(here3_90745, NM(243), SITE(138949)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_90740, NM(332), SITE(138950)), get(L3_90744, NM(203), SITE(138951)), Value(Jmod(num(({ const Value t221759 = get(st4_90741, NM(122), SITE(138952)); !t221759.none() ? t221759 : Value(13.0); })), 24.0)), ({ const Value t221764 = ({ const Value t221763 = ({ Value t221761; t221761 = ({ const Value t221762 = get(here3_90745, NM(273), SITE(138953)); if (t221762.none()) goto L221760; get(t221762, NM(899), SITE(138954)); }); L221760: t221761; }); !t221763.none() ? t221763 : get(here3_90745, NM(273), SITE(138955)); }); !t221764.none() ? t221764 : Value(3.0); }), ({ const Value t221765 = get(here3_90745, NM(1164), SITE(138956)); truthy(t221765) ? t221765 : Value(0.0); }), get(K_90740, NM(333), SITE(138957)), ({ const Value t221766 = get(st4_90741, NM(947), SITE(138958)); truthy(t221766) ? t221766 : Value(0.0); }), Value(!!truthy(get(st4_90741, NM(787), SITE(138959)))), get(L3_90744, NM(262), SITE(138960))})})}; invoke(t221753, NM(397), SITE(138961), t221754, uint32_t(1)); }); });
(void)({ const Value t221767 = at14_90750; set(self, NM(53), t221767, SITE(138962)); t221767; });
(void)({ const bool t221768 = stand8_90751; set(self, NM(120), Value(t221768), SITE(138963)); t221768; });
return undefined;
}
// function 133308
Value w15508(const Call& c) { Globals& G = *now_; (void)c;   const Value o_91055 = c.fn->held_()[0]; const Value H6_91044 = c.fn->held_()[1];   
return ({ const Value t222699[] = {o_91055, H6_91044}; call(G.stands2_4070, undefined, t222699, uint32_t(2)); });
}
// P14 134021
Value f15572(Value o_91405, Value L3_91397, double k__91398, Value S37_91399) { 
return ({ const Value t223430 = ({ const Value t223428 = L3_91397; ({ const Value t223429[] = {o_91405}; invoke(t223428, NM(267), SITE(140479), t223429, uint32_t(1)); }); }); ({ const Value t223431[] = {Value(function(w15573, "", 2, {Value(k__91398), S37_91399, o_91405}, 2))}; invoke(t223430, NM(16), SITE(140480), t223431, uint32_t(1)); }); });
}
// door 135546
Value w15727(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92275 = c[0]; 
Value I2_92276 = TX(13533); Value M7_92277 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t226057 = D9_92275; ({ const Value t226058[] = {I2_92276, M7_92277}; invoke(t226057, NM(236), SITE(142454), t226058, uint32_t(2)); }); });
(void)({ const Value t226059 = D9_92275; ({ const Value t226060[] = {I2_92276, Value(0.6), TX(2549), Value(0.85)}; invoke(t226059, NM(47), SITE(142455), t226060, uint32_t(4)); }); });
(void)({ const Value t226061 = D9_92275; ({ const Value t226062[] = {({ const Value t226063 = D9_92275; ({ const Value t226064[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t226063, NM(15), SITE(142456), t226064, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t226061, NM(181), SITE(142457), t226062, uint32_t(4)); }); });
(void)({ const Value t226065 = D9_92275; ({ const Value t226066[] = {TX(13534), Value(1.7), TX(1423), Value(1.0), Value(3.0)}; invoke(t226065, NM(183), SITE(142458), t226066, uint32_t(5)); }); });
(void)({ const Value t226067 = D9_92275; ({ const Value t226068[] = {TX(13535), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t226067, NM(183), SITE(142459), t226068, uint32_t(5)); }); });
(void)({ const Value t226069[] = {D9_92275, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_4133, undefined, t226069, uint32_t(5)); });
(void)({ const Value t226070 = D9_92275; ({ const Value t226071[] = {TX(13536), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t226070, NM(181), SITE(142460), t226071, uint32_t(4)); }); });
(void)({ const Value t226072 = D9_92275; ({ const Value t226073[] = {TX(13537), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t226072, NM(183), SITE(142461), t226073, uint32_t(5)); }); });
{ double i_92278 = 0.0;
for (; (i_92278 < 6.0); (i_92278 = (i_92278 + 1.0))) {
(void)({ const Value t226075 = D9_92275; ({ const Value t226076[] = {listed({listed({Value(4.0), Value((30.0 + (i_92278 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_92278 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t226075, NM(183), SITE(142462), t226076, uint32_t(4)); }); });
} }
(void)({ const Value t226077 = D9_92275; ({ const Value t226078[] = {TX(13538), Value(0.4), TX(2549), Value(0.5)}; invoke(t226077, NM(47), SITE(142463), t226078, uint32_t(4)); }); });
return undefined;
}
// state 136688
Value w15810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// skip 138464
Value w15957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t229047 = self; invoke(t229047, NM(3080), SITE(144423), nullptr, uint32_t(0)); });
Value c2_93168 = get(self, NM(1343), SITE(144424));
(void)({ const double t229048 = 1.0; set(c2_93168, NM(1340), Value(t229048), SITE(144425)); t229048; });
(void)({ const double t229049 = 0.36; set(c2_93168, NM(53), Value(t229049), SITE(144426)); t229049; });
(void)({ const double t229050 = 0.0; set(c2_93168, NM(854), Value(t229050), SITE(144427)); t229050; });
(void)({ const Value t229051 = get(self, NM(532), SITE(144428)); set(c2_93168, NM(3415), t229051, SITE(144429)); t229051; });
return undefined;
}
// stand 140313
Value w16078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94063 = c[0]; Value u_94064 = c[1]; Value h4_94065 = c[2]; Value pitch_94066 = c[3]; Value heave_94067 = c[4]; Value lie2_94068 = c[5]; 
Value C5_94069 = get(self, NM(128), SITE(146974)); Value s2_94070 = get(self, NM(106), SITE(146975)); double big3_94071 = Jmin(1.0, num(h4_94065)); Value k_94072 = get(C5_94069, NM(56), SITE(146976)); double heavy_94073 = ((equal(k_94072, TX(1285)) || equal(k_94072, TX(2977))) ? 0.35 : 1.0); double sw_94074 = (1.0 - std::exp(((-Jmax(0.0, (num(u_94064) - 0.03))) * 5.5))); double way3_94075 = ({ const double t232018 = (less(element(s2_94070, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(80), Value(t232018), SITE(146977)); t232018; });
(void)({ const double t232019 = ((((way3_94075 * (0.06 + (0.17 * std::fabs(num(element(s2_94070, 0.0)))))) * big3_94071) * sw_94074) * heavy_94073); set(p_94063, NM(602), Value(t232019), SITE(146978)); t232019; });
(void)({ const double t232022 = ({ double t232021 = (-std::sin(num(get(p_94063, NM(602), SITE(146979))))); (t232021 * ({ double t232020 = (num(get(C5_94069, NM(58), SITE(146980))) / 2.0); (t232020 - num(get(p_94063, NM(1829), SITE(146981)))); })); }); set(p_94063, NM(84), Value(t232022), SITE(146982)); t232022; });
(void)({ const double t232025 = ({ double t232024 = ({ double t232023 = ((((way3_94075 * 0.1) * big3_94071) * heavy_94073) * std::exp(((-num(u_94064)) * 2.6))); (t232023 * std::sin(((num(u_94064) * G.TAU63_4285) * 1.35))); }); (t232024 + ((num(element(s2_94070, 1.0)) * 0.012) * big3_94071)); }); set(p_94063, NM(544), Value(t232025), SITE(146983)); t232025; });
(void)({ const Value t232026 = heave_94067; set(p_94063, NM(635), t232026, SITE(146984)); t232026; });
if (truthy(pitch_94066)) {
(void)({ const Value t232027 = self; ({ const Value t232028[] = {p_94063, pitch_94066, get(C5_94069, NM(359), SITE(146985))}; invoke(t232027, NM(639), SITE(146986), t232028, uint32_t(3)); }); });
}
if (less(lie2_94068, Value(0.0), 1)) {
{
(void)({ const double t232030 = ({ double t232029 = ((way3_94075 * num(lie2_94068)) * 82.0); (t232029 * G.D6_4286); }); set(p_94063, NM(544), Value(t232030), SITE(146987)); t232030; });
(void)({ const Value t232031 = p_94063; const Value t232033 = get(t232031, NM(635), SITE(146988)); const Value t232034 = add(t232033, Value((0.16 * num(lie2_94068)))); set(t232031, NM(635), t232034, SITE(146989)); t232034; });
(void)({ const Value t232035 = p_94063; const Value t232037 = get(t232035, NM(169), SITE(146990)); const double t232038 = (num(t232037) * (1.0 - num(lie2_94068))); set(t232035, NM(169), Value(t232038), SITE(146991)); t232038; });
}
}
return undefined;
}
// steam 140747
Value w16105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94415 = c[0]; Value q2_94416 = c[1]; Value L3_94417 = c[2]; 
Value C5_94418 = get(self, NM(128), SITE(147629)); Value f3_94419 = get(self, NM(509), SITE(147630)); Value u_94420 = get(self, NM(122), SITE(147631));
if (truthy(({ const Value t232781 = ({ const Value t232780 = ({ const Value t232779 = ({ const Value t232778 = ({ const Value t232777 = get(A3_94415, NM(3312), SITE(147632)); truthy(t232777) ? t232777 : Value(!equal(get(self, NM(56), SITE(147633)), TX(1110))); }); truthy(t232778) ? t232778 : Value(!less(get(C5_94418, NM(1916), SITE(147634)), Value(0.2), 1)); }); truthy(t232779) ? t232779 : Value(less(u_94420, Value(0.0), 0)); }); truthy(t232780) ? t232780 : Value(less(u_94420, Value(9.0), 1)); }); truthy(t232781) ? t232781 : Value(equal(get(C5_94418, NM(56), SITE(147635)), TX(1226))); }))) {
return undefined;
}
double v_94421 = std::fabs(num(({ const Value t232782 = get(f3_94419, NM(167), SITE(147636)); !t232782.none() ? t232782 : get(self, NM(899), SITE(147637)); }))); double much2_94422 = ({ double t232785 = ({ double t232783 = (0.45 + (0.55 * std::exp(((-num(u_94420)) * 0.7)))); (t232783 * std::exp(((-Jmax(0.0, (num(u_94420) - 4.0))) * 0.6))); }); (t232785 * num(({ const Value t232784[] = {Value((num(u_94420) * 7.0))}; call(G.clamp19_4282, undefined, t232784, uint32_t(1)); }))); }); double T4_94423 = (1.15 / (0.7 + (v_94421 * 0.07))); Value mid5_94424 = (truthy(get(self, NM(94), SITE(147642))) ? get(get(self, NM(221), SITE(147638)), NM(366), SITE(147639)) : Value(({ Value t232786 = get(f3_94419, NM(222), SITE(147640)); (num(t232786) - num(get(C5_94418, NM(555), SITE(147641)))); }))); Value white2_94425 = ({ const Value t232787 = L3_94417; ({ const Value t232788[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t232787, NM(267), SITE(147643), t232788, uint32_t(1)); }); }); Value blue2_94426 = ({ const Value t232789 = L3_94417; ({ const Value t232790[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t232789, NM(267), SITE(147644), t232790, uint32_t(1)); }); });
Value o_94427 = ({ const Value t232791 = self; ({ const Value t232792[] = {A3_94415, q2_94416, mid5_94424, get(get(self, NM(221), SITE(147645)), NM(84), SITE(147646)), Value(0.0)}; invoke(t232791, NM(53), SITE(147647), t232792, uint32_t(5)); }); }); double eye4_94428 = ({ double t232797 = ({ double t232794 = ({ Value t232793 = element(get(A3_94415, NM(805), SITE(147648)), 0.0); (num(t232793) - num(element(o_94427, 0.0))); }); (t232794 * num(element(get(A3_94415, NM(1670), SITE(147649)), 0.0))); }); (t232797 + ({ double t232796 = ({ Value t232795 = element(get(A3_94415, NM(805), SITE(147650)), 2.0); (num(t232795) - num(element(o_94427, 2.0))); }); (t232796 * num(element(get(A3_94415, NM(1670), SITE(147651)), 2.0))); })); }); double from3_94429 = (num(get(C5_94418, NM(58), SITE(147652))) * 0.44);
{ double i_94430 = 0.0;
for (; (i_94430 < 22.0); (i_94430 = (i_94430 + 1.0))) {
{
double a2_94431 = ({ double t232799 = (num(u_94420) / T4_94423); (t232799 + (i_94430 / 22.0)); }); double w_94432 = Jmod(a2_94431, 1.0); double n3_94433 = ((std::floor(a2_94431) * 22.0) + i_94430); Value x_94434 = ({ const Value t232800[] = {Value((from3_94429 - (0.5 * num(({ const Value t232801[] = {Value((n3_94433 + 5.0))}; call(G.rand_4288, undefined, t232801, uint32_t(1)); }))))), Value((eye4_94428 + 0.8)), Value(w_94432)}; call(G.mix14_4283, undefined, t232800, uint32_t(3)); }); double near13_94435 = (num(x_94434) - eye4_94428);
if ((near13_94435 < 0.75)) {
continue;
}
double side7_94436 = (({ double t232803 = (num(({ const Value t232802[] = {Value((n3_94433 + 9.0))}; call(G.rand_4288, undefined, t232802, uint32_t(1)); })) - 0.5); (t232803 * num(get(C5_94418, NM(4), SITE(147653)))); }) * (0.85 + (0.3 * w_94432))); Value y_94437 = ({ const Value t232804[] = {Value((num(get(C5_94418, NM(182), SITE(147654))) * 0.52)), Value(({ double t232807 = (({ Value t232805 = element(get(A3_94415, NM(805), SITE(147655)), 1.0); (num(t232805) - num(element(o_94427, 1.0))); }) - 0.25); (t232807 + (0.55 * num(({ const Value t232806[] = {Value((n3_94433 + 7.0))}; call(G.rand_4288, undefined, t232806, uint32_t(1)); })))); })), Value(Jpow(w_94432, 0.8))}; call(G.mix14_4283, undefined, t232804, uint32_t(3)); }); Value p_94438 = ({ const Value t232808 = self; ({ const Value t232809[] = {A3_94415, q2_94416, add(mid5_94424, x_94434), add(get(get(self, NM(221), SITE(147656)), NM(84), SITE(147657)), Value(side7_94436)), y_94437}; invoke(t232808, NM(53), SITE(147658), t232809, uint32_t(5)); }); });
(void)({ const Value t232810 = get(A3_94415, NM(2874), SITE(147659)); ({ const Value t232811[] = {element(p_94438, 0.0), element(p_94438, 1.0), element(p_94438, 2.0), Value((0.24 + (0.46 * w_94432))), (less(({ const Value t232812[] = {Value((n3_94433 + 1.0))}; call(G.rand_4288, undefined, t232812, uint32_t(1)); }), Value(0.65), 0) ? white2_94425 : blue2_94426), Value(Jmin(1.0, ({ double t232815 = ((((0.85 * much2_94422) * Jmin(1.0, (w_94432 * 5.0))) * (1.0 - (w_94432 * 0.55))) * num(({ const Value t232813[] = {Value(((near13_94435 - 0.75) / 0.4))}; call(G.clamp19_4282, undefined, t232813, uint32_t(1)); }))); (t232815 / num(({ const Value t232814[] = {Value(((near13_94435 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp19_4282, undefined, t232814, uint32_t(2)); }))); })))}; invoke(t232810, NM(709), SITE(147660), t232811, uint32_t(6)); }); });
}
} }
return undefined;
}
// copy 142003
Value w16238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t234510 = global(NM(2598), SITE(149375)); ({ const Value t234511[] = {made(SHAPE(2256), {TX(13828), Value(1.0), get(get(self, NM(939), SITE(149376)), NM(64), SITE(149377)), ({ const Value t234512 = global(NM(50), SITE(149378)); ({ const Value t234513[] = {({ const Value t234515 = ({ const Value t234514[] = {get(G.D7_4338, NM(939), SITE(149379))}; call(G.keys3_4336, undefined, t234514, uint32_t(1)); }); ({ const Value t234516[] = {Value(function(w16239, "", 1, {}, 2))}; invoke(t234515, NM(16), SITE(149380), t234516, uint32_t(1)); }); })}; invoke(t234512, NM(1082), SITE(149381), t234513, uint32_t(1)); }); })})}; invoke(t234510, NM(2599), SITE(149382), t234511, uint32_t(1)); }); });
}
// function 142411
Value w16291(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t235027 = self; ({ const Value t235028[] = {get(self, NM(110), SITE(149931)), get(self, NM(122), SITE(149932))}; invoke(t235027, NM(1923), SITE(149933), t235028, uint32_t(2)); }); });
}
// verdict 142971
Value w16332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t235432 = c[0]; needObject(t235432); Value t235433 = get(t235432, NM(2056), SITE(150298)); if (t235433.undef()) t235433 = null; Value margin_95204 = t235433; Value t235434 = get(t235432, NM(2350), SITE(150299)); if (t235434.undef()) t235434 = Value(false); Value record_95205 = t235434; Value t235435 = get(t235432, NM(2007), SITE(150300)); if (t235435.undef()) t235435 = null; Value best2_95206 = t235435; Value t235436 = get(t235432, NM(2052), SITE(150301)); if (t235436.undef()) t235436 = get(get(self, NM(939), SITE(150302)), NM(2052), SITE(150303)); Value et_95207 = t235436; Value t235437 = get(t235432, NM(1754), SITE(150304)); if (t235437.undef()) t235437 = Value(false); Value foul_95208 = t235437; 
Value n3_95209 = get(self, NM(939), SITE(150305)); Value p_95210 = get(self, NM(2757), SITE(150306)); Value L3_95211 = get(self, NM(3594), SITE(150307)); Value W8_95212 = get(self, NM(1041), SITE(150308)); Value I2_95213 = get(self, NM(3578), SITE(150309));
if (truthy(get(n3_95209, NM(3610), SITE(150310)))) {
return undefined;
}
(void)({ const bool t235438 = true; set(n3_95209, NM(3610), Value(t235438), SITE(150311)); t235438; });
(void)({ const double t235439 = 0.0; set(p_95210, NM(1551), Value(t235439), SITE(150312)); t235439; });
(void)({ const double t235440 = 0.0; set(self, NM(3583), Value(t235440), SITE(150313)); t235440; });
if (truthy(foul_95208)) {
{
(void)({ const Value t235441 = self; ({ const Value t235442[] = {Value(0.5), Value(1.0), listed({TX(13981), TX(13982), TX(974)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235441, NM(3596), SITE(150314), t235442, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t235443 = 0.0; set(p_95210, NM(3585), Value(t235443), SITE(150315)); t235443; });
(void)({ const double t235444 = 0.0; set(p_95210, NM(3587), Value(t235444), SITE(150316)); t235444; });
bool close3_95214 = (!looseEqual(margin_95204, null) && (std::fabs(num(margin_95204)) < 0.12)); bool won_95215 = (!looseEqual(margin_95204, null) && less(margin_95204, Value(0.0), 1));
if (!looseEqual(margin_95204, null)) {
(void)({ const Value t235445 = (won_95215 ? add(get(p_95210, NM(2038), SITE(150317)), Value(1.0)) : Value(0.0)); set(p_95210, NM(2038), t235445, SITE(150318)); t235445; });
}
Value big3_95216 = ({ const Value t235446[] = {Value(({ double t235451 = ({ double t235450 = ({ double t235447 = (((truthy(record_95205) ? 0.55 : 0.0) + (close3_95214 ? 0.4 : 0.0)) + (won_95215 ? 0.25 : 0.0)); (t235447 + (num(L3_95211) * 0.3)); }); (t235450 + (truthy(({ const Value t235449 = ({ const Value t235448 = best2_95206; !truthy(t235448) ? t235448 : et_95207; }); !truthy(t235449) ? t235449 : Value(less(et_95207, Value((num(best2_95206) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t235451 + (num(get(n3_95209, NM(1389), SITE(150319))) * 0.1)); }))}; call(G.lim2_4383, undefined, t235446, uint32_t(1)); });
if (truthy(get(n3_95209, NM(1206), SITE(150320)))) {
return undefined;
}
if (truthy(get(n3_95209, NM(954), SITE(150321)))) {
{
(void)({ const Value t235452 = self; ({ const Value t235453[] = {Value(0.6), Value(2.0), TX(974), made(SHAPE(2270), {Value(0.3), Value(1.5)})}; invoke(t235452, NM(3596), SITE(150322), t235453, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_95209, NM(1413), SITE(150323)))) {
{
bool kept16_95217 = false;
for (Walk t235454(({ Arr* t235455 = array(1); spread(t235455, get(self, NM(1358), SITE(150324))); Value{t235455}; })); t235454.next();) { Value v_95218 = t235454.now();
if (equal(get(v_95218, NM(2093), SITE(150325)), TX(791))) {
{
(void)({ const Value t235456 = self; ({ const Value t235457[] = {v_95218, Value((kept16_95217 ? 0.5 : 0.95))}; invoke(t235456, NM(913), SITE(150326), t235457, uint32_t(2)); }); });
(void)(kept16_95217 = true);
}
}
}
}
} else {
(void)({ const Value t235458 = self; ({ const Value t235459[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t235458, NM(2103), SITE(150327), t235459, uint32_t(3)); }); });
}
if (truthy(({ const Value t235460 = get(n3_95209, NM(1931), SITE(150328)); !truthy(t235460) ? t235460 : Value(!truthy(record_95205)); }))) {
{
(void)({ const Value t235461 = self; ({ const Value t235462[] = {Value(2.0), listed({TX(974), TX(791)}), made(SHAPE(2265), {Value(0.5)})}; invoke(t235461, NM(2767), SITE(150329), t235462, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_95216, Value(0.75), 1)) {
{
(void)({ const double t235463 = 1.0; set(self, NM(3582), Value(t235463), SITE(150330)); t235463; });
(void)({ const Value t235464 = self; ({ const Value t235465[] = {Value(2.0), TX(791), made(SHAPE(2271), {big3_95216, Value((truthy(get(n3_95209, NM(1413), SITE(150331))) ? 0.0 : 1.0))})}; invoke(t235464, NM(2767), SITE(150332), t235465, uint32_t(3)); }); });
(void)({ const Value t235466 = self; ({ const Value t235467[] = {Value(0.75), Value(2.0), listed({TX(791), TX(974)}), made(SHAPE(2270), {big3_95216, Value((1.6 + (num(({ const Value t235468 = self; invoke(t235468, NM(1269), SITE(150333), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t235466, NM(3596), SITE(150334), t235467, uint32_t(4)); }); });
(void)({ const Value t235469 = self; ({ const Value t235470[] = {Value(0.7), Value(2.0), TX(13988), made(SHAPE(2267), {Value((2.6 + (1.6 * num(({ const Value t235471 = self; invoke(t235471, NM(1269), SITE(150335), nullptr, uint32_t(0)); })))))})}; invoke(t235469, NM(3596), SITE(150336), t235470, uint32_t(4)); }); });
(void)({ const Value t235472 = self; ({ const Value t235473[] = {Value((truthy(({ const Value t235474 = record_95205; truthy(t235474) ? t235474 : Value(close3_95214); })) ? 0.9 : 0.3)), Value(2.0), TX(13978), made(SHAPE(2267), {Value((7.0 + (2.5 * num(({ const Value t235475 = self; invoke(t235475, NM(1269), SITE(150337), nullptr, uint32_t(0)); })))))})}; invoke(t235472, NM(3596), SITE(150338), t235473, uint32_t(4)); }); });
(void)({ const Value t235476 = self; ({ const Value t235477[] = {Value((0.3 + (num(W8_95212) * 0.6))), Value(2.0), listed({TX(315), TX(1220), TX(13976), TX(13989)}), made(SHAPE(2267), {add(Value(1.2), ({ const Value t235478 = self; invoke(t235478, NM(1269), SITE(150339), nullptr, uint32_t(0)); }))})}; invoke(t235476, NM(3596), SITE(150340), t235477, uint32_t(4)); }); });
if (truthy(record_95205)) {
{
(void)({ const Value t235479 = self; ({ const Value t235480[] = {Value((num(W8_95212) * 0.8)), Value(2.0), listed({TX(315), TX(13989), TX(1220)}), made(SHAPE(2267), {Value((3.6 + (num(({ const Value t235481 = self; invoke(t235481, NM(1269), SITE(150341), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t235479, NM(3596), SITE(150342), t235480, uint32_t(4)); }); });
if ((({ Value t235482 = get(self, NM(336), SITE(150343)); (num(t235482) - num(get(p_95210, NM(3588), SITE(150344)))); }) > 4.0)) {
{
(void)({ const Value t235483 = get(self, NM(336), SITE(150345)); set(p_95210, NM(3588), t235483, SITE(150346)); t235483; });
(void)({ const Value t235484 = self; ({ const Value t235485[] = {Value((num(W8_95212) * 0.5)), Value(2.0), TX(13987), made(SHAPE(2269), {Value(7.0), Value(0.7)})}; invoke(t235484, NM(3596), SITE(150347), t235485, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_95216, Value(0.35), 1)) {
{
(void)({ const double t235486 = Jmax(num(get(self, NM(3582), SITE(150348))), 0.75); set(self, NM(3582), Value(t235486), SITE(150349)); t235486; });
(void)({ const Value t235487 = self; ({ const Value t235488[] = {Value(2.0), ((close3_95214 && !won_95215) ? listed({TX(791), TX(13977)}) : listed({TX(791), TX(791), TX(974)})), made(SHAPE(2265), {big3_95216})}; invoke(t235487, NM(2767), SITE(150350), t235488, uint32_t(3)); }); });
(void)({ const Value t235489 = self; ({ const Value t235490[] = {Value(0.4), Value(2.0), TX(974), made(SHAPE(2270), {Value((num(big3_95216) * 0.8)), Value(2.4)})}; invoke(t235489, NM(3596), SITE(150351), t235490, uint32_t(4)); }); });
if ((won_95215 || looseEqual(margin_95204, null))) {
(void)({ const Value t235491 = self; ({ const Value t235492[] = {Value(0.2), Value(2.0), TX(13988), made(SHAPE(2267), {Value((2.6 + (1.6 * num(({ const Value t235493 = self; invoke(t235493, NM(1269), SITE(150352), nullptr, uint32_t(0)); })))))})}; invoke(t235491, NM(3596), SITE(150353), t235492, uint32_t(4)); }); });
} else {
(void)({ const Value t235494 = self; ({ const Value t235495[] = {Value((close3_95214 ? 0.4 : 0.15)), Value(2.0), TX(13985), made(SHAPE(2267), {Value((2.6 + (1.4 * num(({ const Value t235496 = self; invoke(t235496, NM(1269), SITE(150354), nullptr, uint32_t(0)); })))))})}; invoke(t235494, NM(3596), SITE(150355), t235495, uint32_t(4)); }); });
}
(void)({ const Value t235497 = self; ({ const Value t235498[] = {Value((num(W8_95212) * 0.4)), Value(2.0), listed({TX(1220), TX(13976), TX(315)}), made(SHAPE(2267), {Value((1.0 + (num(({ const Value t235499 = self; invoke(t235499, NM(1269), SITE(150356), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t235497, NM(3596), SITE(150357), t235498, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t235500 = get(self, NM(3599), SITE(150358)); !truthy(t235500) ? t235500 : Value(less(I2_95213, Value(0.2), 1)); }))) {
{
(void)({ const Value t235501 = self; ({ const Value t235502[] = {Value(2.0), listed({TX(731), TX(791), TX(974)}), made(SHAPE(2265), {Value(0.4)})}; invoke(t235501, NM(2767), SITE(150359), t235502, uint32_t(3)); }); });
(void)({ const Value t235503 = self; ({ const Value t235504[] = {Value(0.4), Value(2.0), TX(974), made(SHAPE(2270), {Value(0.2), Value(2.0)})}; invoke(t235503, NM(3596), SITE(150360), t235504, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_95204, null) && less(margin_95204, Value((-0.8)), 0))) {
{
(void)({ const Value t235505 = self; ({ const Value t235506[] = {Value(0.6), Value(1.0), listed({TX(974), TX(13982), TX(974)}), made(SHAPE(2265), {Value(0.15)})}; invoke(t235505, NM(3596), SITE(150361), t235506, uint32_t(4)); }); });
(void)({ const Value t235507 = self; ({ const Value t235508[] = {Value(0.12), Value(1.0), TX(13985), made(SHAPE(2267), {Value(1.2)})}; invoke(t235507, NM(3596), SITE(150362), t235508, uint32_t(4)); }); });
}
} else {
if (won_95215) {
(void)({ const Value t235509 = self; ({ const Value t235510[] = {Value(2.0), listed({TX(974), TX(974), TX(791)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235509, NM(2767), SITE(150363), t235510, uint32_t(3)); }); });
} else {
(void)({ const Value t235511 = self; ({ const Value t235512[] = {Value(0.7), Value(1.0), listed({TX(974), TX(974), TX(791)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235511, NM(3596), SITE(150364), t235512, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 143297
Value w16357(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_95288 = c.fn->held_()[0];  Value k_95306 = c[0]; 
return ({ const Value t235988 = self; ({ const Value t235989[] = {k_95306, pri_95288}; invoke(t235988, NM(1598), SITE(150801), t235989, uint32_t(2)); }); });
}
// function 143417
Value w16383(const Call& c) { (void)c;   const Value below2_95377 = c.fn->held_()[0];  Value p_95381 = c[0]; 
return ({ const bool t236217 = less(get(p_95381, NM(3609), SITE(151055)), below2_95377, 1); t236217 ? Value(t236217) : get(p_95381, NM(3597), SITE(151056)); });
}
// function 143727
Value w16425(const Call& c) { (void)c;     Value e_95507 = c[0]; 
return Value(({ double t236685 = (({ double t236684 = ({ Value t236681 = ({ const Value t236677 = e_95507; ({ const Value t236678[] = {TX(1854), TX(1799), TX(57)}; invoke(t236677, NM(53), SITE(151509), t236678, uint32_t(3)); }); }); (num(t236681) * num(({ const Value t236679 = e_95507; ({ const Value t236680[] = {Value((-4.0)), Value(2.0)}; invoke(t236679, NM(377), SITE(151510), t236680, uint32_t(2)); }); }))); }); (t236684 * num(add(({ const Value t236682 = e_95507; ({ const Value t236683[] = {Value(60.0), Value(200.0)}; invoke(t236682, NM(395), SITE(151511), t236683, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t236685 * double(less(get(e_95507, NM(182), SITE(151512)), Value(2000.0), 0))); }));
}
// function 143753
Value w16451(const Call& c) { Globals& G = *now_; (void)c;     Value e_95533 = c[0]; 
return Value(({ double t236920 = (({ double t236919 = ({ Value t236916 = ({ Value t236914 = ({ const Value t236911 = e_95533; ({ const Value t236912[] = {TX(1761)}; invoke(t236911, NM(53), SITE(151624), t236912, uint32_t(1)); }); }); add(t236914, Value((0.5 * num(({ const Value t236913[] = {e_95533, TX(6576), TX(14008), TX(14004)}; call(G.at12_4391, undefined, t236913, uint32_t(4)); }))))); }); (num(t236916) * num(({ Value t236915 = get(e_95533, NM(326), SITE(151625)); add(t236915, Value((0.7 * num(get(e_95533, NM(3664), SITE(151626)))))); }))); }); (t236919 * num(add(Value(0.15), ({ const Value t236917 = e_95533; ({ const Value t236918[] = {Value(335.0), Value(100.0)}; invoke(t236917, NM(395), SITE(151627), t236918, uint32_t(2)); }); })))); }) * 0.8); (t236920 * double(less(get(e_95533, NM(182), SITE(151628)), Value(1700.0), 0))); }));
}
// function 143872
Value w16560(const Call& c) { Globals& G = *now_; (void)c;     Value e_95642 = c[0]; 
return Value((({ Value t237694 = ({ double t237688 = (0.6 * num(({ const Value t237672 = e_95642; ({ const Value t237673[] = {TX(52)}; invoke(t237672, NM(53), SITE(151982), t237673, uint32_t(1)); }); }))); add(Value(t237688), ({ const Value t237687 = ({ const Value t237684 = ({ const Value t237681 = ({ const Value t237678 = ({ const Value t237674 = e_95642; ({ const Value t237675[] = {TX(14052), Value(1400.0)}; invoke(t237674, NM(2193), SITE(151983), t237675, uint32_t(2)); }); }); truthy(t237678) ? t237678 : ({ const Value t237676 = e_95642; ({ const Value t237677[] = {TX(14053), Value(1400.0)}; invoke(t237676, NM(2193), SITE(151984), t237677, uint32_t(2)); }); }); }); truthy(t237681) ? t237681 : ({ const Value t237679 = e_95642; ({ const Value t237680[] = {TX(14054), Value(900.0)}; invoke(t237679, NM(2193), SITE(151985), t237680, uint32_t(2)); }); }); }); truthy(t237684) ? t237684 : ({ const Value t237682 = e_95642; ({ const Value t237683[] = {TX(14051), Value(1500.0)}; invoke(t237682, NM(2193), SITE(151986), t237683, uint32_t(2)); }); }); }); truthy(t237687) ? t237687 : ({ const Value t237685 = e_95642; ({ const Value t237686[] = {TX(7729), Value(900.0)}; invoke(t237685, NM(2193), SITE(151987), t237686, uint32_t(2)); }); }); })); }); (num(t237694) * ({ Value t237693 = ({ const Value t237689[] = {e_95642}; call(G.work_4394, undefined, t237689, uint32_t(1)); }); Jmax(num(t237693), ({ double t237692 = (0.5 * num(({ const Value t237690[] = {e_95642}; call(G.week_4393, undefined, t237690, uint32_t(1)); }))); (t237692 * num(({ const Value t237691[] = {e_95642, Value(5.5), Value(7.2)}; call(G.hours_4392, undefined, t237691, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 144062
Value w16689(const Call& c) { (void)c;     Value e_95779 = c[0]; 
return Value((({ double t238472 = ({ Value t238469 = ({ const Value t238465 = e_95779; ({ const Value t238466[] = {TX(1829)}; invoke(t238465, NM(53), SITE(152366), t238466, uint32_t(1)); }); }); (num(t238469) * num(({ const Value t238467 = e_95779; ({ const Value t238468[] = {Value((-3.0)), Value(2.0)}; invoke(t238467, NM(377), SITE(152367), t238468, uint32_t(2)); }); }))); }); (t238472 * num(add(Value(0.25), ({ const Value t238470 = e_95779; ({ const Value t238471[] = {Value(55.0), Value(210.0)}; invoke(t238470, NM(395), SITE(152368), t238471, uint32_t(2)); }); })))); }) * 1.6));
}
// function 144144
Value w16765(const Call& c) { Globals& G = *now_; (void)c;     Value e_95855 = c[0]; 
return Value(({ double t238981 = ({ double t238979 = ({ double t238976 = ({ Value t238974 = ({ const Value t238970 = e_95855; ({ const Value t238971[] = {Value(196.0), Value(280.0)}; invoke(t238970, NM(395), SITE(152652), t238971, uint32_t(2)); }); }); (num(t238974) * (0.5 + (0.5 * num(({ const Value t238972 = e_95855; ({ const Value t238973[] = {Value(51.0)}; invoke(t238972, NM(70), SITE(152653), t238973, uint32_t(1)); }); }))))); }); (t238976 * num(({ Value t238975 = get(e_95855, NM(3664), SITE(152654)); add(t238975, get(e_95855, NM(326), SITE(152655))); }))); }); (t238979 * num(({ const Value t238977 = e_95855; ({ const Value t238978[] = {TX(205), TX(1799), TX(14003), TX(14007), TX(52)}; invoke(t238977, NM(53), SITE(152656), t238978, uint32_t(5)); }); }))); }); (t238981 * num(({ const Value t238980[] = {get(e_95855, NM(104), SITE(152657)), Value(9.0), Value(14.0)}; call(G.up4_4411, undefined, t238980, uint32_t(3)); }))); }));
}
// stop 144883
Value w16878(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_96215 = c[0]; Value s2_96216 = c[1]; 
return ({ const Value t240411 = self; ({ const Value t240412[] = {v_96215, s2_96216}; invoke(t240411, NM(913), SITE(153954), t240412, uint32_t(2)); }); });
}
// noise 144991
Value w16893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240658 = c[0]; if (t240658.undef()) t240658 = Value(object()); const Value t240659 = t240658; needObject(t240659); Value what_96275 = get(t240659, NM(85), SITE(154171)); Value t240660 = get(t240659, NM(1337), SITE(154172)); if (t240660.undef()) t240660 = Value(40.0); Value dist_96276 = t240660; Value t240661 = get(t240659, NM(741), SITE(154173)); if (t240661.undef()) t240661 = Value(0.0); Value pan3_96277 = t240661; Value t240662 = get(t240659, NM(422), SITE(154174)); if (t240662.undef()) t240662 = Value(1.0); Value level2_96278 = t240662; 
if (truthy(({ const Value t240666 = ({ const bool t240665 = (!truthy(get(self, NM(1879), SITE(154175))) || !truthy(what_96275)); t240665 ? Value(t240665) : ({ const Value t240663 = G.NOT_MINE_4436; ({ const Value t240664[] = {what_96275}; invoke(t240663, NM(57), SITE(154176), t240664, uint32_t(1)); }); }); }); truthy(t240666) ? t240666 : get(self, NM(917), SITE(154177)); }))) {
return Value(false);
}
if (equal(what_96275, TX(6957))) {
{
(void)({ const Value t240669 = ({ const Value t240667[] = {Value(({ const double t240668 = num(level2_96278); truthy(t240668) ? t240668 : 0.0; }))}; call(G.lim5_4423, undefined, t240667, uint32_t(1)); }); set(self, NM(103), t240669, SITE(154178)); t240669; });
(void)({ const Value t240670 = get(self, NM(122), SITE(154179)); set(self, NM(2935), t240670, SITE(154180)); t240670; });
return Value(true);
}
}
if (truthy(({ const bool t240671 = equal(what_96275, TX(1760)); !t240671 ? Value(t240671) : get(self, NM(1736), SITE(154181)); }))) {
{
(void)({ const Value t240672 = get(self, NM(3711), SITE(154182)); ({ const Value t240673[] = {Value((Jmax(80.0, num(dist_96276)) / G.SOUND_4426))}; invoke(t240672, NM(1164), SITE(154183), t240673, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_96275, TX(1760))) {
{
double d_96284 = Jmax(80.0, num(dist_96276)); Value k2_96285 = ((d_96284 < 900.0) ? TX(14107) : ((d_96284 < 2600.0) ? ({ Value t240675 = listed({TX(14108), TX(14109)}); element(t240675, double(i32((num(({ const Value t240674 = self; invoke(t240674, NM(1269), SITE(154184), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t240677 = listed({TX(14109), TX(14110)}); element(t240677, double(i32((num(({ const Value t240676 = self; invoke(t240676, NM(1269), SITE(154185), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_96284 > 16000.0) || ({ Value t240679 = get(self, NM(122), SITE(154186)); less(t240679, ({ const Value t240678 = get(get(self, NM(458), SITE(154187)), NM(1164), SITE(154188)); !t240678.none() ? t240678 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t240681 = get(self, NM(458), SITE(154190)); ({ const Value t240680 = add(get(self, NM(122), SITE(154189)), Value(3.0)); set(t240681, NM(1164), t240680, SITE(154191)); t240680; }); });
(void)({ const Value t240682 = get(self, NM(3711), SITE(154192)); ({ const Value t240683[] = {Value((d_96284 / G.SOUND_4426))}; invoke(t240682, NM(1164), SITE(154193), t240683, uint32_t(1)); }); });
(void)({ const Value t240684 = self; ({ const Value t240685[] = {k2_96285, Value((d_96284 / G.SOUND_4426)), Value((1.0 - (13.0 * std::log10((d_96284 / 300.0))))), made(SHAPE(2325), {Value((num(pan3_96277) * 0.5)), ({ const Value t240686[] = {Value((d_96284 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4423, undefined, t240686, uint32_t(3)); }), Value(2.0)})}; invoke(t240684, NM(3622), SITE(154194), t240685, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_96279 = element(G.SAYS_4433, what_96275);
if ((!truthy(q2_96279) || ({ Value t240688 = get(self, NM(122), SITE(154195)); less(t240688, ({ const Value t240687 = element(get(self, NM(458), SITE(154196)), what_96275); !t240687.none() ? t240687 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_96280 = ({ const Value t240689[] = {Value((1.15 - Jpow((num(get(self, NM(1830), SITE(154197))) / 95.0), 1.4)))}; call(G.lim5_4423, undefined, t240689, uint32_t(1)); });
if (less(by3_96280, Value(0.08), 0)) {
return Value(false);
}
Value all6_96281 = ({ const Value t240690 = element(q2_96279, 0.0); ({ const Value t240691[] = {Value(function(w16894, "", 1, {self}, 2))}; invoke(t240690, NM(472), SITE(154198), t240691, uint32_t(1)); }); }); Value L3_96282 = ({ const Value t240692 = all6_96281; ({ const Value t240693[] = {Value(function(w16895, "", 1, {all6_96281, what_96275, self}, 2))}; invoke(t240692, NM(52), SITE(154199), t240693, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96282, SITE(154200)))) {
return Value(false);
}
Value k_96283 = element(L3_96282, double(i32(({ Value t240695 = ({ const Value t240694 = self; invoke(t240694, NM(1269), SITE(154201), nullptr, uint32_t(0)); }); (num(t240695) * num(lengthOf(L3_96282, SITE(154202)))); })) | i32(0.0)));
(void)({ const Value t240698 = k_96283; put(({ const Value t240697 = self; Value t240696 = get(t240697, NM(1896), SITE(154203)); if (!truthy(t240696)) { t240696 = Value(object()); set(t240697, NM(1896), t240696, SITE(154204)); } t240696; }), what_96275, t240698); t240698; });
(void)({ Value t240703 = get(self, NM(458), SITE(154207)); ({ const Value t240702 = ({ Value t240701 = get(self, NM(122), SITE(154205)); add(t240701, Value(({ Value t240700 = element(q2_96279, 2.0); (num(t240700) * (0.8 + (0.6 * num(({ const Value t240699 = self; invoke(t240699, NM(1269), SITE(154206), nullptr, uint32_t(0)); }))))); }))); }); put(t240703, what_96275, t240702); t240702; }); });
(void)({ const Value t240704 = self; ({ const Value t240705[] = {k_96283, Value((0.05 + (0.2 * num(({ const Value t240706 = self; invoke(t240706, NM(1269), SITE(154208), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_96279, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_96276)) / 10.0)))) + (20.0 * std::log10(num(by3_96280))))), made(SHAPE(2326), {pan3_96277, dist_96276, Value((equal(what_96275, TX(6962)) ? 1.0 : 0.0)), Value(({ Value t240709 = ({ const Value t240707 = element(q2_96279, 3.0); truthy(t240707) ? t240707 : Value(1.0); }); (num(t240709) * (0.96 + (0.08 * num(({ const Value t240708 = self; invoke(t240708, NM(1269), SITE(154209), nullptr, uint32_t(0)); }))))); }))})}; invoke(t240704, NM(3622), SITE(154210), t240705, uint32_t(4)); }); });
return Value(true);
}
// function 145014
Value w16895(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_96281 = c.fn->held_()[0]; const Value what_96275 = c.fn->held_()[1];  Value k2_96287 = c[0]; 
return Value((less(lengthOf(all6_96281, SITE(154212)), Value(2.0), 0) || !equal(k2_96287, ({ Value t240713; t240713 = ({ const Value t240714 = get(self, NM(1896), SITE(154213)); if (t240714.none()) goto L240712; element(t240714, what_96275); }); L240712: t240713; }))));
}
// fetch 145386
Value w16935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96431 = c[0]; 
Value b_96432 = ({ const Value t241243 = get(self, NM(2955), SITE(154727)); ({ const Value t241244[] = {id_96431}; invoke(t241243, NM(176), SITE(154728), t241244, uint32_t(1)); }); });
if (truthy(b_96432)) {
{
(void)({ const Value t241245 = get(self, NM(2955), SITE(154729)); ({ const Value t241246[] = {id_96431}; invoke(t241245, NM(496), SITE(154730), t241246, uint32_t(1)); }); });
(void)({ const Value t241247 = get(self, NM(2955), SITE(154731)); ({ const Value t241248[] = {id_96431, b_96432}; invoke(t241247, NM(179), SITE(154732), t241248, uint32_t(2)); }); });
return b_96432;
}
}
(void)(b_96432 = ({ const Value t241255 = ({ const Value t241253 = ({ const Value t241251 = ({ const Value t241249[] = {({ const Value t241250[] = {glue({TX(14118), id_96431, TX(13998)}), TX(13394)}; construct(global(NM(3257), SITE(154734)), t241250, uint32_t(2)); })}; call(global(NM(1208), SITE(154733)), undefined, t241249, uint32_t(1)); }); ({ const Value t241252[] = {Value(function(w16936, "", 1, {}, 2))}; invoke(t241251, NM(1219), SITE(154735), t241252, uint32_t(1)); }); }); ({ const Value t241254[] = {Value(function(w16937, "", 0, {}, 2))}; invoke(t241253, NM(2596), SITE(154736), t241254, uint32_t(1)); }); }); ({ const Value t241256[] = {Value(function(w16938, "", 1, {id_96431, self}, 2))}; invoke(t241255, NM(1219), SITE(154737), t241256, uint32_t(1)); }); }));
(void)({ const Value t241257 = get(self, NM(2955), SITE(154738)); ({ const Value t241258[] = {id_96431, b_96432}; invoke(t241257, NM(179), SITE(154739), t241258, uint32_t(2)); }); });
if (less(get(get(self, NM(2955), SITE(154740)), NM(177), SITE(154741)), Value(90.0), 1)) {
(void)({ const Value t241259 = get(self, NM(2955), SITE(154742)); ({ const Value t241260[] = {get(({ const Value t241262 = ({ const Value t241261 = get(self, NM(2955), SITE(154743)); invoke(t241261, NM(442), SITE(154744), nullptr, uint32_t(0)); }); invoke(t241262, NM(494), SITE(154745), nullptr, uint32_t(0)); }), NM(495), SITE(154746))}; invoke(t241259, NM(496), SITE(154747), t241260, uint32_t(1)); }); });
}
return b_96432;
}
// function 146347
Value w17048(const Call& c) { (void)c;     Value e_96882 = c[0]; 
return ({ const Value t242714 = global(NM(2281), SITE(156090)); ({ const Value t242715[] = {TX(14130), e_96882}; invoke(t242714, NM(36), SITE(156091), t242715, uint32_t(2)); }); });
}
// blower 147508
Value w17182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97436 = c[0]; 
const Value t244333 = get(self, NM(167), SITE(157430)); needObject(t244333); Value k_97437 = get(t244333, NM(135), SITE(157431)); Value X_97438 = get(t244333, NM(83), SITE(157432)); Value g_97439 = get(get(self, NM(167), SITE(157433)), NM(8), SITE(157434)); Value A3_97440 = ({ Value t244334 = G.ART_1315; element(t244334, get(self, NM(110), SITE(157435))); });
if (equal(get(get(self, NM(1989), SITE(157436)), NM(56), SITE(157437)), TX(8798))) {
return undefined;
}
Value l_97441 = ({ Value t244336 = ({ const Value t244335[] = {get(A3_97440, NM(532), SITE(157438))}; call(X_97438, undefined, t244335, uint32_t(1)); }); add(t244336, Value((0.84 * num(k_97437)))); }); double y_97442 = (num(g_97439) - (0.66 * num(k_97437))); double R3_97443 = (0.47 * num(k_97437)); double D9_97444 = (0.42 * num(k_97437)); Value b_97445 = ({ const Value t244337[] = {Value((num(get(self, NM(490), SITE(157439))) * 1.5))}; call(G.clamp22_4466, undefined, t244337, uint32_t(1)); });
(void)({ Value t244338 = add(l_97441, Value((D9_97444 * 0.5))); double t244339 = (0.42 * num(k_97437)); double t244340 = Jmax(2.0, (0.06 * num(k_97437))); f1760(x_97436, t244338, g_97439, Value(t244339), Value(t244340), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t244341 = G.DARK11_4473; set(x_97436, NM(158), t244341, SITE(157440)); t244341; });
(void)({ const double t244342 = Jmax(1.4, (0.05 * num(k_97437))); set(x_97436, NM(162), Value(t244342), SITE(157441)); t244342; });
(void)({ const Value t244343 = x_97436; invoke(t244343, NM(159), SITE(157442), nullptr, uint32_t(0)); });
(void)({ const Value t244344 = x_97436; ({ const Value t244345[] = {add(l_97441, Value((D9_97444 * 0.55))), Value(y_97442)}; invoke(t244344, NM(166), SITE(157443), t244345, uint32_t(2)); }); });
(void)({ const Value t244346 = x_97436; ({ const Value t244347[] = {add(l_97441, Value((0.02 * num(k_97437)))), Value((num(g_97439) - (0.07 * num(k_97437))))}; invoke(t244346, NM(165), SITE(157444), t244347, uint32_t(2)); }); });
(void)({ const Value t244348 = x_97436; ({ const Value t244349[] = {add(l_97441, Value((D9_97444 * 0.55))), Value(y_97442)}; invoke(t244348, NM(166), SITE(157445), t244349, uint32_t(2)); }); });
(void)({ const Value t244350 = x_97436; ({ const Value t244351[] = {add(l_97441, Value((D9_97444 * 1.05))), Value((num(g_97439) - (0.07 * num(k_97437))))}; invoke(t244350, NM(165), SITE(157446), t244351, uint32_t(2)); }); });
(void)({ const Value t244352 = x_97436; invoke(t244352, NM(163), SITE(157447), nullptr, uint32_t(0)); });
(void)({ const Value t244353 = G.INK7_4469; set(x_97436, NM(25), t244353, SITE(157448)); t244353; });
for (Walk t244354(listed({add(l_97441, Value((0.02 * num(k_97437)))), add(l_97441, Value((D9_97444 * 1.05)))})); t244354.next();) { Value q2_97448 = t244354.now();
{
(void)({ const Value t244355 = x_97436; invoke(t244355, NM(159), SITE(157449), nullptr, uint32_t(0)); });
(void)({ const Value t244356 = x_97436; ({ const Value t244357[] = {q2_97448, Value((num(g_97439) - (0.06 * num(k_97437)))), Value((0.055 * num(k_97437))), Value(0.0), Value(G.TAU65_4467)}; invoke(t244356, NM(175), SITE(157450), t244357, uint32_t(5)); }); });
(void)({ const Value t244358 = x_97436; invoke(t244358, NM(161), SITE(157451), nullptr, uint32_t(0)); });
}
}
Value G16_97446 = ({ const Value t244359 = x_97436; ({ const Value t244360[] = {Value(0.0), Value((y_97442 - R3_97443)), Value(0.0), Value((y_97442 + R3_97443))}; invoke(t244359, NM(265), SITE(157452), t244360, uint32_t(4)); }); });
(void)({ const Value t244361 = G16_97446; ({ const Value t244362[] = {Value(0.0), TX(14186)}; invoke(t244361, NM(43), SITE(157453), t244362, uint32_t(2)); }); });
(void)({ const Value t244363 = G16_97446; ({ const Value t244364[] = {Value(0.3), TX(14187)}; invoke(t244363, NM(43), SITE(157454), t244364, uint32_t(2)); }); });
(void)({ const Value t244365 = G16_97446; ({ const Value t244366[] = {Value(1.0), TX(14188)}; invoke(t244365, NM(43), SITE(157455), t244366, uint32_t(2)); }); });
(void)({ const Value t244367 = G16_97446; set(x_97436, NM(25), t244367, SITE(157456)); t244367; });
(void)({ const Value t244368 = G.INK7_4469; set(x_97436, NM(158), t244368, SITE(157457)); t244368; });
(void)({ const double t244369 = 1.0; set(x_97436, NM(162), Value(t244369), SITE(157458)); t244369; });
(void)({ const Value t244370 = x_97436; invoke(t244370, NM(159), SITE(157459), nullptr, uint32_t(0)); });
(void)({ const Value t244371 = x_97436; ({ const Value t244372[] = {l_97441, Value((y_97442 - R3_97443))}; invoke(t244371, NM(166), SITE(157460), t244372, uint32_t(2)); }); });
(void)({ const Value t244373 = x_97436; ({ const Value t244374[] = {add(l_97441, Value(D9_97444)), Value((y_97442 - (R3_97443 * 0.94)))}; invoke(t244373, NM(165), SITE(157461), t244374, uint32_t(2)); }); });
(void)({ const Value t244375 = x_97436; ({ const Value t244376[] = {add(l_97441, Value(D9_97444)), Value(y_97442), Value((0.1 * num(k_97437))), Value((R3_97443 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t244375, NM(160), SITE(157462), t244376, uint32_t(7)); }); });
(void)({ const Value t244377 = x_97436; ({ const Value t244378[] = {l_97441, Value((y_97442 + R3_97443))}; invoke(t244377, NM(165), SITE(157463), t244378, uint32_t(2)); }); });
(void)({ const Value t244379 = x_97436; invoke(t244379, NM(164), SITE(157464), nullptr, uint32_t(0)); });
(void)({ const Value t244380 = x_97436; invoke(t244380, NM(161), SITE(157465), nullptr, uint32_t(0)); });
(void)({ const Value t244381 = x_97436; invoke(t244381, NM(163), SITE(157466), nullptr, uint32_t(0)); });
(void)({ const Value t244382 = TX(1484); set(x_97436, NM(25), t244382, SITE(157467)); t244382; });
(void)({ const Value t244383 = x_97436; ({ const Value t244384[] = {add(l_97441, Value((D9_97444 * 0.42))), Value((y_97442 - (R3_97443 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_97437)))), Value((R3_97443 * 1.94))}; invoke(t244383, NM(44), SITE(157468), t244384, uint32_t(4)); }); });
(void)({ const Value t244385 = x_97436; invoke(t244385, NM(159), SITE(157469), nullptr, uint32_t(0)); });
(void)({ const Value t244386 = x_97436; ({ const Value t244387[] = {l_97441, Value(y_97442), Value((0.13 * num(k_97437))), Value(R3_97443), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t244386, NM(160), SITE(157470), t244387, uint32_t(7)); }); });
(void)({ const Value t244388 = TX(5853); set(x_97436, NM(25), t244388, SITE(157471)); t244388; });
(void)({ const Value t244389 = x_97436; invoke(t244389, NM(161), SITE(157472), nullptr, uint32_t(0)); });
(void)({ const Value t244390 = x_97436; invoke(t244390, NM(163), SITE(157473), nullptr, uint32_t(0)); });
(void)({ const Value t244391 = x_97436; invoke(t244391, NM(31), SITE(157474), nullptr, uint32_t(0)); });
(void)({ const Value t244392 = x_97436; invoke(t244392, NM(159), SITE(157475), nullptr, uint32_t(0)); });
(void)({ const Value t244393 = x_97436; ({ const Value t244394[] = {l_97441, Value(y_97442), Value((0.125 * num(k_97437))), Value((R3_97443 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t244393, NM(160), SITE(157476), t244394, uint32_t(7)); }); });
(void)({ const Value t244395 = x_97436; invoke(t244395, NM(290), SITE(157477), nullptr, uint32_t(0)); });
Value whole3_97447 = ({ const Value t244396[] = {Value(((num(get(self, NM(490), SITE(157478))) - 0.1) / 0.34))}; call(G.clamp22_4466, undefined, t244396, uint32_t(1)); });
(void)({ const Value t244397 = glue({TX(14189), Value((1.0 - num(whole3_97447))), TX(21)}); set(x_97436, NM(158), t244397, SITE(157479)); t244397; });
(void)({ const double t244398 = Jmax(2.0, (0.09 * num(k_97437))); set(x_97436, NM(162), Value(t244398), SITE(157480)); t244398; });
(void)({ const Value t244399 = x_97436; invoke(t244399, NM(159), SITE(157481), nullptr, uint32_t(0)); });
if (less(whole3_97447, Value(1.0), 0)) {
{ double n3_97449 = 0.0;
for (; (n3_97449 < 5.0); (n3_97449 = (n3_97449 + 1.0))) {
{
Value u_97450 = ({ Value t244402 = get(self, NM(2156), SITE(157482)); add(t244402, Value((({ double t244401 = n3_97449; (t244401 * G.TAU65_4467); }) / 5.0))); });
(void)({ const Value t244403 = x_97436; ({ const Value t244404[] = {l_97441, Value(y_97442)}; invoke(t244403, NM(166), SITE(157483), t244404, uint32_t(2)); }); });
(void)({ const Value t244405 = x_97436; ({ const Value t244406[] = {add(l_97441, Value(((std::cos(num(u_97450)) * 0.12) * num(k_97437)))), Value((y_97442 + ((std::sin(num(u_97450)) * R3_97443) * 0.9)))}; invoke(t244405, NM(165), SITE(157484), t244406, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t244407 = x_97436; invoke(t244407, NM(163), SITE(157485), nullptr, uint32_t(0)); });
if (truthy(whole3_97447)) {
{
(void)({ const Value t244408 = glue({TX(14189), Value((0.3 * num(whole3_97447))), TX(21)}); set(x_97436, NM(25), t244408, SITE(157486)); t244408; });
(void)({ const Value t244409 = x_97436; ({ const Value t244410[] = {Value((num(l_97441) - R3_97443)), Value((y_97442 - R3_97443)), Value((2.0 * R3_97443)), Value((2.0 * R3_97443))}; invoke(t244409, NM(44), SITE(157487), t244410, uint32_t(4)); }); });
}
}
(void)({ const Value t244411 = x_97436; invoke(t244411, NM(38), SITE(157488), nullptr, uint32_t(0)); });
(void)({ const Value t244412 = TX(14190); set(x_97436, NM(158), t244412, SITE(157489)); t244412; });
(void)({ const double t244413 = 0.7; set(x_97436, NM(162), Value(t244413), SITE(157490)); t244413; });
(void)({ const Value t244414 = x_97436; invoke(t244414, NM(159), SITE(157491), nullptr, uint32_t(0)); });
for (Walk t244415(listed({Value(0.4), Value(0.72), Value(1.0)})); t244415.next();) { Value q2_97451 = t244415.now();
{
(void)({ const Value t244416 = x_97436; ({ const Value t244417[] = {add(l_97441, Value(((0.13 * num(k_97437)) * num(q2_97451)))), Value(y_97442)}; invoke(t244416, NM(166), SITE(157492), t244417, uint32_t(2)); }); });
(void)({ const Value t244418 = x_97436; ({ const Value t244419[] = {l_97441, Value(y_97442), Value(((0.13 * num(k_97437)) * num(q2_97451))), Value((R3_97443 * num(q2_97451))), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t244418, NM(160), SITE(157493), t244419, uint32_t(7)); }); });
}
}
(void)({ const Value t244420 = x_97436; invoke(t244420, NM(163), SITE(157494), nullptr, uint32_t(0)); });
(void)({ const Value t244421 = TX(14191); set(x_97436, NM(158), t244421, SITE(157495)); t244421; });
(void)({ const double t244422 = Jmax(1.1, (0.028 * num(k_97437))); set(x_97436, NM(162), Value(t244422), SITE(157496)); t244422; });
for (Walk t244423(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t244423.next();) { const Value t244424 = listOf(t244423.now()); Value q2_97452 = element(t244424, 0.0); Value L3_97453 = element(t244424, 1.0);
{
double y02_97454 = (y_97442 + (num(q2_97452) * R3_97443)); double T4_97455 = ({ Value t244425 = get(self, NM(3763), SITE(157497)); (num(t244425) * (less(q2_97452, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t244426 = x_97436; invoke(t244426, NM(159), SITE(157498), nullptr, uint32_t(0)); });
(void)({ const Value t244427 = x_97436; ({ const Value t244428[] = {Value((num(l_97441) - (0.1 * num(k_97437)))), Value(y02_97454)}; invoke(t244427, NM(166), SITE(157499), t244428, uint32_t(2)); }); });
{ double n3_97456 = 1.0;
for (; (n3_97456 <= 5.0); (n3_97456 = (n3_97456 + 1.0))) {
{
double f3_97457 = (n3_97456 / 5.0); Value flow2_97458 = ({ const Value t244430[] = {Value((num(b_97445) * 2.4))}; call(G.clamp22_4466, undefined, t244430, uint32_t(1)); });
(void)({ const Value t244431 = x_97436; ({ const Value t244432[] = {Value(({ double t244433 = (num(l_97441) - (0.1 * num(k_97437))); (t244433 - (((num(L3_97453) * num(k_97437)) * f3_97457) * num(flow2_97458))); })), Value(({ double t244436 = (y02_97454 + ({ double t244434 = ((num(L3_97453) * num(k_97437)) * f3_97457); (t244434 * (1.0 - num(flow2_97458))); })); (t244436 + ((((({ double t244435 = std::sin(((T4_97455 - (f3_97457 * 5.0)) + (num(q2_97452) * 4.0))); (t244435 + (0.55 * std::sin(num(add(Value(((T4_97455 * 1.73) - (f3_97457 * 8.0))), q2_97452))))); }) * 0.028) * num(k_97437)) * f3_97457) * num(flow2_97458))); }))}; invoke(t244431, NM(165), SITE(157500), t244432, uint32_t(2)); }); });
}
} }
(void)({ const Value t244437 = x_97436; invoke(t244437, NM(163), SITE(157501), nullptr, uint32_t(0)); });
}
}
if (less(b_97445, Value(0.05), 1)) {
{
(void)({ const Value t244438 = TX(82); set(x_97436, NM(157), t244438, SITE(157502)); t244438; });
Value hair_97459 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t244439 = get(self, NM(928), SITE(157503)); f61(t244439, 30.0, 1.15, 611.0, Value(function(w17183, "", 3, {b_97445, l_97441, k_97437, Value(y_97442), Value(R3_97443), hair_97459}, 2))); });
(void)({ const Value t244440 = hair_97459; ({ const Value t244441[] = {Value(function(w17184, "", 2, {b_97445, x_97436, k_97437}, 2))}; invoke(t244440, NM(21), SITE(157504), t244441, uint32_t(1)); }); });
(void)({ const Value t244442 = TX(666); set(x_97436, NM(157), t244442, SITE(157505)); t244442; });
}
}
return undefined;
}
// function 147913
Value w17210(const Call& c) { (void)c;     Value __97590 = c[0]; Value a2_97591 = c[1]; Value b_97592 = c[2]; Value c2_97593 = c[3]; 
return add(TX(1341), ({ const Value t244950 = ({ const Value t244948 = listed({a2_97591, b_97592, c2_97593}); ({ const Value t244949[] = {Value(function(w17211, "", 1, {}, 2))}; invoke(t244948, NM(16), SITE(157938), t244949, uint32_t(1)); }); }); ({ const Value t244951[] = {TX(2)}; invoke(t244950, NM(17), SITE(157939), t244951, uint32_t(1)); }); }));
}
// function 148551
Value w17305(const Call& c) { (void)c;   const Value base10_98151 = c.fn->held_()[0]; const double m4_98148 = num(c.fn->held_()[1]); const Value f3_98150 = c.fn->held_()[2]; const Value c2_98119 = c.fn->held_()[3]; const Value box10_98120 = c.fn->held_()[4]; const Value K_98118 = c.fn->held_()[5]; const Value s2_98122 = c.fn->held_()[6]; const Value k_98117 = c.fn->held_()[7];  const Value t246144 = listOf(c[0]); Value a2_98153 = element(t246144, 0.0); Value h4_98154 = element(t246144, 1.0); Value d_98155 = element(t246144, 2.0); Value i_98156 = c[1]; 
Value x_98157 = f17300(a2_98153, box10_98120, K_98118, s2_98122, k_98117); double y_98158 = ({ double t246145 = (num(base10_98151) - (num(h4_98154) * m4_98148)); (t246145 + (((num(element(get(f3_98150, NM(236), SITE(158965)), 1.0)) - num(d_98155)) * m4_98148) * 0.25)); });
if (truthy(i_98156)) { (void)({ const Value t246146 = c2_98119; ({ const Value t246147[] = {x_98157, Value(y_98158)}; invoke(t246146, NM(165), SITE(158966), t246147, uint32_t(2)); }); });
 } else { (void)({ const Value t246148 = c2_98119; ({ const Value t246149[] = {x_98157, Value(y_98158)}; invoke(t246148, NM(166), SITE(158967), t246149, uint32_t(2)); }); });
 }
return undefined;
}
// resting 149592
Value w17399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t247373; t247373 = ({ const Value t247374 = get(self, NM(441), SITE(160298)); if (t247374.none()) goto L247372; get(t247374, NM(520), SITE(160299)); }); L247372: t247373; }), TX(41)));
}
// paint 149987
Value w17435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98703 = c[0]; 
Box* wedge2_98737 = box();
Box* pour_98743 = box();
Box* fuel2_98744 = box();
Box* level2_98746 = box();
if (truthy(({ const bool t248054 = !truthy(({ const Value t248049 = get(self, NM(1701), SITE(161173)); !truthy(t248049) ? t248049 : get(self, NM(1475), SITE(161174)); })); !t248054 ? Value(t248054) : ({ const Value t248050 = get(get(self, NM(77), SITE(161175)), NM(480), SITE(161176)); ({ const Value t248051[] = {({ const Value t248052 = G.TICK_206; invoke(t248052, NM(53), SITE(161177), nullptr, uint32_t(0)); }), ({ const Value t248053 = get(t_98703, NM(1402), SITE(161178)); !t248053.none() ? t248053 : Value((num(get(t_98703, NM(1830), SITE(161179))) / 3.6)); })}; invoke(t248050, NM(397), SITE(161180), t248051, uint32_t(2)); }); }); }))) {
(void)({ const Value t248055 = get(self, NM(77), SITE(161181)); invoke(t248055, NM(2461), SITE(161182), nullptr, uint32_t(0)); });
}
Value x_98704 = ({ const Value t248056 = get(self, NM(77), SITE(161183)); invoke(t248056, NM(1188), SITE(161184), nullptr, uint32_t(0)); });
if ((!truthy(x_98704) || !truthy(get(self, NM(119), SITE(161185))))) {
return undefined;
}
const Value t248057 = get(self, NM(77), SITE(161186)); needObject(t248057); Value w_98705 = get(t248057, NM(4), SITE(161187)); Value h4_98706 = get(t248057, NM(182), SITE(161188)); Value i_98707 = ({ const Value t248058 = get(self, NM(3526), SITE(161189)); invoke(t248058, NM(930), SITE(161190), nullptr, uint32_t(0)); }); Value g_98708 = ({ const Value t248059 = get(self, NM(3526), SITE(161191)); invoke(t248059, NM(3809), SITE(161192), nullptr, uint32_t(0)); }); bool mph_98709 = less(get(G.U_21, NM(135), SITE(161193)), Value(1.0), 0);
(void)({ g_98708; undefined; });
(void)({ const Value t248060 = self; ({ const Value t248061[] = {i_98707}; invoke(t248060, NM(866), SITE(161194), t248061, uint32_t(1)); }); });
(void)({ const Value t248063 = ({ const Value t248062 = get(t_98703, NM(1402), SITE(161195)); !t248062.none() ? t248062 : Value((num(get(t_98703, NM(1830), SITE(161196))) / 3.6)); }); set(self, NM(899), t248063, SITE(161197)); t248063; });
Value f3_98710 = ({ const Value t248064 = self; invoke(t248064, NM(268), SITE(161198), nullptr, uint32_t(0)); }); Value much2_98711 = get(G.HUD_63, NM(218), SITE(161199)); Value two7_98712 = ({ const bool t248067 = (less(h4_98706, Value(170.0), 1) && ({ Value t248065 = get(t_98703, NM(3829), SITE(161200)); !equal(t248065, ({ 0.0; undefined; })); })); !t248067 ? Value(t248067) : ({ const bool t248066 = !truthy(much2_98711); t248066 ? Value(t248066) : get(f3_98710, NM(299), SITE(161201)); }); }); double info_98713 = (truthy(two7_98712) ? 38.0 : (less(much2_98711, Value(1.0), 1) ? 0.0 : 20.0)); double prof_98714 = (truthy(({ const Value t248071 = ({ const Value t248070 = ({ const Value t248069 = ({ const Value t248068 = get(get(self, NM(179), SITE(161202)), NM(398), SITE(161203)); !truthy(t248068) ? t248068 : Value(less(much2_98711, Value(2.0), 0)); }); !truthy(t248069) ? t248069 : Value(less(h4_98706, Value(190.0), 1)); }); !truthy(t248070) ? t248070 : Value(!truthy(get(f3_98710, NM(299), SITE(161204)))); }); !truthy(t248071) ? t248071 : Value(less(global(NM(10), SITE(161205)), Value(680.0), 1)); })) ? 62.0 : 0.0); double H6_98715 = (num(h4_98706) - prof_98714); double foot8_98716 = (truthy(get(f3_98710, NM(299), SITE(161206))) ? (H6_98715 * 0.33) : 0.0);
{
Value wide4_98763 = ({ const Value t248074 = ({ const Value t248073 = ({ const Value t248072 = get(f3_98710, NM(299), SITE(161207)); !truthy(t248072) ? t248072 : Value(!truthy(get(f3_98710, NM(1972), SITE(161208)))); }); !truthy(t248073) ? t248073 : Value(!truthy(get(f3_98710, NM(371), SITE(161209)))); }); !truthy(t248074) ? t248074 : get(f3_98710, NM(3828), SITE(161210)); }); double room8_98764 = (truthy(wide4_98763) ? ({ double t248080 = (num(get(get(f3_98710, NM(3828), SITE(161211)), NM(27), SITE(161212))) - 2.0); Jmin(t248080, ({ double t248079 = Jround((num(w_98705) * (truthy(({ const Value t248077 = G.SLIM_4532; ({ const Value t248078[] = {i_98707}; invoke(t248077, NM(277), SITE(161214), t248078, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t248075 = G.PLATE_4533; ({ const Value t248076[] = {i_98707}; invoke(t248075, NM(277), SITE(161213), t248076, uint32_t(1)); }); })) ? 0.423 : (equal(i_98707, Value(15.0)) ? 0.396 : 0.406))))); (t248079 - Jround(num(get(get(f3_98710, NM(3828), SITE(161215)), NM(12), SITE(161216))))); })); }) : 0.0);
(void)({ Value t248082 = G.HUD_63; ({ const double t248081 = (((room8_98764 >= 186.0) && less(get(G.HUD_63, NM(2471), SITE(161217)), Value(3.0), 1)) ? room8_98764 : 0.0); set(t248082, NM(2470), Value(t248081), SITE(161218)); t248081; }); });
Value B12_98765 = get(get(global(NM(5), SITE(161219)), NM(6), SITE(161220)), NM(18), SITE(161221)); bool on13_98766 = less(call(G.eights_70, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t248083 = B12_98765; ({ const Value t248084[] = {TX(46)}; invoke(t248083, NM(2345), SITE(161222), t248084, uint32_t(1)); }); }), Value(on13_98766))) {
(void)({ const Value t248085 = B12_98765; ({ const Value t248086[] = {TX(46), Value(on13_98766)}; invoke(t248085, NM(19), SITE(161223), t248086, uint32_t(2)); }); });
}
}
Value st4_98717 = made(SHAPE(2432), {get(self, NM(1701), SITE(161224)), ({ const Value t248087 = get(self, NM(3815), SITE(161225)); truthy(t248087) ? t248087 : Value(0.0); }), (truthy(get(self, NM(1701), SITE(161226))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t248088 = get(t_98703, NM(1394), SITE(161227)); equal(t248088, ({ 0.0; undefined; })); }) || less(get(t_98703, NM(1394), SITE(161228)), Value(0.0), 1))), get(self, NM(1755), SITE(161229)), ({ const Value t248089 = get(t_98703, NM(1402), SITE(161230)); !t248089.none() ? t248089 : Value((num(get(t_98703, NM(1830), SITE(161231))) / 3.6)); }), lengthOf(element(G.ART_1315, i_98707), SITE(161232)), i_98707, get(self, NM(53), SITE(161233)), get(get(self, NM(883), SITE(161234)), NM(854), SITE(161235)), get(get(self, NM(883), SITE(161236)), NM(1288), SITE(161237)), get(get(self, NM(883), SITE(161238)), NM(606), SITE(161239)), get(get(get(self, NM(883), SITE(161240)), NM(2233), SITE(161241)), NM(602), SITE(161242)), get(self, NM(3830), SITE(161243)), (truthy(get(f3_98710, NM(299), SITE(161250))) ? Value(({ Value t248090 = get(f3_98710, NM(450), SITE(161244)); (num(t248090) - (0.12 * num(get(self, NM(833), SITE(161245))))); })) : (less(much2_98711, Value(2.0), 1) ? Value(0.64) : ((H6_98715 > 200.0) ? Value((({ double t248092 = ((H6_98715 - info_98713) - ({ double t248091 = (num(element(listed({Value(0.06), Value(0.11), Value(0.17)}), much2_98711)) * H6_98715); Jmax(t248091, (14.0 + (74.0 * num(get(self, NM(833), SITE(161246)))))); })); Jmin(t248092, ((less(get(f3_98710, NM(479), SITE(161248)), Value(200.0), 1) && !truthy(get(self, NM(1701), SITE(161249)))) ? (num(get(f3_98710, NM(479), SITE(161247))) - 24.0) : H6_98715)); }) / H6_98715)) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(833), SITE(161251))))), Value(({ double t248096 = (truthy(get(f3_98710, NM(1972), SITE(161252))) ? 1.16 : 1.0); (t248096 * (1.0 + ({ Value t248095 = get(self, NM(833), SITE(161253)); (num(t248095) * num(({ const Value t248094 = ({ Value t248093 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t248093, get(self, NM(1096), SITE(161254))); }); !t248094.none() ? t248094 : Value(0.0); }))); }))); })), get(self, NM(91), SITE(161255)), Value(function(w17436, "laid", 4, {self}, 2)), Value(Jmin(1.0, ({ Value t248100 = ({ const Value t248097 = get(t_98703, NM(0), SITE(161256)); truthy(t248097) ? t248097 : Value(0.0); }); (num(t248100) / num(({ const Value t248099 = get(({ const Value t248098 = get(self, NM(3526), SITE(161257)); invoke(t248098, NM(2211), SITE(161258), nullptr, uint32_t(0)); }), NM(1845), SITE(161259)); truthy(t248099) ? t248099 : Value(7000.0); }))); }))), get(self, NM(2406), SITE(161260)), get(self, NM(441), SITE(161261)), ({ const Value t248102 = self; Value t248101 = get(t248102, NM(1395), SITE(161262)); if (t248101.none()) { t248101 = ({ const Value t248103 = self; invoke(t248103, NM(1431), SITE(161264), nullptr, uint32_t(0)); }); set(t248102, NM(1395), t248101, SITE(161263)); } t248101; }), get(self, NM(1339), SITE(161265)), ({ const Value t248104 = get(self, NM(3810), SITE(161266)); !truthy(t248104) ? t248104 : Value((std::fabs(num(get(t_98703, NM(1830), SITE(161267)))) > 1.0)); }), ({ const Value t248106 = get(self, NM(258), SITE(161268)); !truthy(t248106) ? t248106 : made(SHAPE(2244), {(truthy(({ const Value t248105 = get(get(self, NM(258), SITE(161271)), NM(1372), SITE(161272)); !truthy(t248105) ? t248105 : Value(less(get(t_98703, NM(1394), SITE(161273)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(258), SITE(161269)), NM(450), SITE(161270))), get(get(self, NM(258), SITE(161274)), NM(428), SITE(161275)), get(get(self, NM(258), SITE(161276)), NM(535), SITE(161277)), Value((less(get(t_98703, NM(1394), SITE(161278)), Value(0.0), 1) && less(get(t_98703, NM(35), SITE(161279)), Value(0.0), 0)))}); }), get(self, NM(102), SITE(161280)), get(self, NM(123), SITE(161281)), (mph_98709 ? TX(659) : ({ 0.0; undefined; })), ({ const Value t248108 = ({ Value t248107 = G.SHARE3_4524; element(t248107, get(get(self, NM(179), SITE(161282)), NM(586), SITE(161283))); }); !t248108.none() ? t248108 : Value(0.85); }), get(g_98708, NM(422), SITE(161284)), Value(function(w17437, "car", 6, {i_98707, w_98705, Value(H6_98715), self}, 2))}); Value box10_98718 = made(SHAPE(1927), {Value(0.0), Value(0.0), w_98705, Value(H6_98715)}); Value flat10_98719 = Value(function(w17439, "flat10", 0, {x_98704, box10_98718, st4_98717, self}, 2)); Value r_98720 = (truthy(({ const Value t248118 = get(self, NM(1701), SITE(161302)); !truthy(t248118) ? t248118 : get(self, NM(1475), SITE(161303)); })) ? ({ const Value t248109 = get(self, NM(1475), SITE(161285)); ({ const Value t248110[] = {x_98704, box10_98718, st4_98717, made(SHAPE(2433), {get(g_98708, NM(726), SITE(161286)), t_98703, ({ double t248111 = (((equal(much2_98711, Value(2.0)) && !truthy(get(f3_98710, NM(299), SITE(161287)))) ? 20.0 : info_98713) + 4.0); add(Value(t248111), (equal(get(g_98708, NM(726), SITE(161288)), Value(2.0)) ? call(G.stoop_62, undefined, nullptr, uint32_t(0)) : Value(0.0))); }), Value((less(much2_98711, Value(2.0), 1) && !truthy(get(f3_98710, NM(299), SITE(161289))))), ({ Value t248113; t248113 = ({ const Value t248114 = get(self, NM(3526), SITE(161290)); const Value t248115 = get(t248114, NM(2211), SITE(161291)); if (t248115.none()) goto L248112; call(t248115, t248114, nullptr, uint32_t(0)); }); L248112: t248113; }), (((!truthy(get(f3_98710, NM(299), SITE(161294))) && less(much2_98711, Value(3.0), 0)) && less(get(element(G.ART_1315, i_98707), NM(40), SITE(161295)), Value(1.9), 1)) ? Value(({ double t248116 = (less(get(element(G.ART_1315, i_98707), NM(40), SITE(161292)), Value(3.0), 1) ? 0.58 : 0.48); (t248116 * (less(global(NM(10), SITE(161293)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_98714) / H6_98715)) : 1.0)); })) : ({ 0.0; undefined; })), Value((((!truthy(get(f3_98710, NM(299), SITE(161296))) && less(much2_98711, Value(3.0), 0)) && less(get(element(G.ART_1315, i_98707), NM(40), SITE(161297)), Value(3.0), 1)) ? (num(w_98705) * 0.46) : 0.0)), get(f3_98710, NM(299), SITE(161298)), get(f3_98710, NM(1972), SITE(161299)), Value(function(w17440, "floor", 0, {f3_98710}, 2)), Value((truthy(({ const Value t248117 = self; invoke(t248117, NM(259), SITE(161300), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat10_98719}; invoke(t248109, NM(307), SITE(161301), t248110, uint32_t(5)); }); }) : call(flat10_98719, undefined, nullptr, uint32_t(0)));
{
Value c2_98783 = ({ const Value t248120 = self; Value t248119 = get(t248120, NM(847), SITE(161304)); if (!truthy(t248119)) { t248119 = construct(G.Cover_221, nullptr, uint32_t(0)); set(t248120, NM(847), t248119, SITE(161305)); } t248119; });
if (less(({ const Value t248121 = c2_98783; ({ const Value t248122[] = {({ const Value t248124 = ({ const Value t248123 = get(self, NM(1701), SITE(161306)); !truthy(t248123) ? t248123 : Value(!truthy(get(self, NM(3520), SITE(161307)))); }); !truthy(t248124) ? t248124 : Value(!truthy(get(self, NM(924), SITE(161308)))); }), get(self, NM(1475), SITE(161309)), ({ const Value t248125 = get(t_98703, NM(1402), SITE(161310)); !t248125.none() ? t248125 : Value((num(get(t_98703, NM(1830), SITE(161311))) / 3.6)); }), ({ const Value t248126 = get(self, NM(3820), SITE(161312)); truthy(t248126) ? t248126 : Value(0.0); })}; invoke(t248121, NM(397), SITE(161313), t248122, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C5_98784 = ({ const Value t248127 = get(self, NM(119), SITE(161314)); ({ const Value t248128[] = {get(self, NM(1755), SITE(161315))}; invoke(t248127, NM(87), SITE(161316), t248128, uint32_t(1)); }); }); Value q2_98785 = ({ const Value t248133 = ({ const Value t248131 = ({ const Value t248129 = listed({get(get(C5_98784, NM(90), SITE(161317)), NM(364), SITE(161318)), get(get(C5_98784, NM(90), SITE(161319)), NM(1347), SITE(161320))}); ({ const Value t248130[] = {Value(function(w17441, "", 1, {self}, 2))}; invoke(t248129, NM(16), SITE(161321), t248130, uint32_t(1)); }); }); ({ const Value t248132[] = {Value(function(w17442, "", 1, {}, 2))}; invoke(t248131, NM(355), SITE(161322), t248132, uint32_t(1)); }); }); truthy(t248133) ? t248133 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick7_98786 = ({ Value t248135; t248135 = ({ const Value t248137 = ({ Value t248136 = G.GO3_4527; element(t248136, get(get(self, NM(179), SITE(161323)), NM(78), SITE(161324))); }); if (t248137.none()) goto L248134; ({ const Value t248138[] = {Value(function(w17443, "", 1, {C5_98784}, 2))}; invoke(t248137, NM(355), SITE(161325), t248138, uint32_t(1)); }); }); L248134: t248135; });
(void)({ const double t248139 = (truthy(get(f3_98710, NM(299), SITE(161326))) ? (H6_98715 * 0.42) : (((Jmin(112.0, (H6_98715 * 0.3)) + H6_98715) - info_98713) / 2.0)); set(c2_98783, NM(553), Value(t248139), SITE(161327)); t248139; });
(void)({ const Value t248140 = c2_98783; ({ const Value t248141[] = {x_98704, box10_98718, get(r_98720, NM(271), SITE(161328)), ({ Value t248143; t248143 = ({ const Value t248144 = get(r_98720, NM(271), SITE(161329)); if (t248144.none()) goto L248142; const Value t248145 = get(t248144, NM(267), SITE(161330)); if (t248145.none()) goto L248142; ({ const Value t248146[] = {q2_98785}; call(t248145, t248144, t248146, uint32_t(1)); }); }); L248142: t248143; }), ({ const Value t248150 = ({ Value t248148; t248148 = ({ const Value t248149 = get(self, NM(1475), SITE(161331)); if (t248149.none()) goto L248147; get(t248149, NM(274), SITE(161332)); }); L248147: t248148; }); !t248150.none() ? t248150 : Value((truthy(get(f3_98710, NM(299), SITE(161333))) ? 0.3 : 0.5)); }), ({ const Value t248159 = ({ const Value t248158 = (truthy(({ const Value t248157 = ({ const Value t248155 = get(self, NM(3797), SITE(161335)); !truthy(t248155) ? t248155 : Value(({ Value t248154 = element(get(self, NM(3797), SITE(161336)), 2.0); equal(t248154, get(get(self, NM(179), SITE(161337)), NM(78), SITE(161338))); })); }); !truthy(t248157) ? t248157 : Value((std::fabs(({ Value t248156 = element(get(self, NM(3797), SITE(161339)), 0.0); (num(t248156) - num(get(self, NM(1755), SITE(161340)))); })) < 60.0)); })) ? element(get(self, NM(3797), SITE(161334)), 1.0) : ({ Value t248152; t248152 = ({ const Value t248153 = pick7_98786; if (t248153.none()) goto L248151; element(t248153, 1.0); }); L248151: t248152; })); truthy(t248158) ? t248158 : get(get(C5_98784, NM(90), SITE(161341)), NM(64), SITE(161342)); }); truthy(t248159) ? t248159 : TX(2); }), Value(Jmod(num(get(C5_98784, NM(98), SITE(161343))), 9973.0)), get(c2_98783, NM(553), SITE(161344))}; invoke(t248140, NM(307), SITE(161345), t248141, uint32_t(8)); }); });
}
}
}
(void)({ const Value t248160 = get(r_98720, NM(155), SITE(161346)); set(self, NM(3800), t248160, SITE(161347)); t248160; });
(void)({ const bool t248162 = ({ Value t248161 = get(r_98720, NM(1405), SITE(161348)); less(t248161, Value((truthy(get(self, NM(203), SITE(161349))) ? 0.12 : 0.3)), 1); }); set(self, NM(203), Value(t248162), SITE(161350)); t248162; });
(void)({ const Value t248163 = get(r_98720, NM(1405), SITE(161351)); set(self, NM(1405), t248163, SITE(161352)); t248163; });
(void)({ const Value t248165 = (truthy(get(r_98720, NM(271), SITE(161356))) ? ({ const Value t248164[] = {get(r_98720, NM(271), SITE(161353)), get(self, NM(119), SITE(161354)), get(self, NM(1755), SITE(161355))}; call(G.within_292, undefined, t248164, uint32_t(3)); }) : null); set(self, NM(490), t248165, SITE(161357)); t248165; });
(void)({ const Value t248166 = get(r_98720, NM(239), SITE(161358)); set(self, NM(239), t248166, SITE(161359)); t248166; });
(void)({ const Value t248167 = get(r_98720, NM(284), SITE(161360)); set(self, NM(284), t248167, SITE(161361)); t248167; });
(void)({ const Value t248168 = get(r_98720, NM(204), SITE(161362)); set(self, NM(204), t248168, SITE(161363)); t248168; });
(void)({ const Value t248171 = ({ const Value t248170 = self; Value t248169 = get(t248170, NM(1973), SITE(161364)); if (!truthy(t248169)) { t248169 = construct(G.RoadFeel_4522, nullptr, uint32_t(0)); set(t248170, NM(1973), t248169, SITE(161365)); } t248169; }); ({ const Value t248172[] = {made(SHAPE(2434), {get(self, NM(119), SITE(161366)), get(r_98720, NM(120), SITE(161367)), get(self, NM(1755), SITE(161368)), ({ const Value t248173 = get(t_98703, NM(1402), SITE(161369)); !t248173.none() ? t248173 : Value((num(get(t_98703, NM(1830), SITE(161370))) / 3.6)); }), Value(({ Value t248177 = get(({ const Value t248174 = get(element(G.ART_1315, i_98707), NM(583), SITE(161371)); ({ const Value t248175[] = {Value((-1.0))}; invoke(t248174, NM(53), SITE(161372), t248175, uint32_t(1)); }); }), NM(7), SITE(161373)); (num(t248177) - (num(({ Value t248176 = get(element(G.ART_1315, i_98707), NM(532), SITE(161374)); add(t248176, get(element(G.ART_1315, i_98707), NM(534), SITE(161375))); })) / 2.0)); })), get(self, NM(3820), SITE(161376)), get(({ const Value t248178[] = {get(self, NM(119), SITE(161377))}; call(G.liveOf_1740, undefined, t248178, uint32_t(1)); }), NM(586), SITE(161378)), get(r_98720, NM(332), SITE(161379)), get(get(r_98720, NM(120), SITE(161380)), NM(488), SITE(161381)), Value((less(get(get(self, NM(883), SITE(161382)), NM(854), SITE(161383)), Value(0.4), 1) || !!truthy(get(self, NM(924), SITE(161384))))), (truthy(get(self, NM(924), SITE(161386))) ? null : get(self, NM(883), SITE(161385)))}), Value(function(w17444, "", 2, {self}, 2))}; invoke(t248171, NM(397), SITE(161387), t248172, uint32_t(2)); }); });
{
Value A3_98792 = get(self, NM(490), SITE(161388)); double l2_98793 = (truthy(A3_98792) ? (num(({ Value t248180 = ({ Value t248179 = element(A3_98792, 0.0); add(t248179, element(A3_98792, 1.0)); }); add(t248180, element(A3_98792, 2.0)); })) / 3.0) : 0.0); double p_98794 = (l2_98793 * ({ Value t248191 = ({ const Value t248181 = get(r_98720, NM(332), SITE(161389)); truthy(t248181) ? t248181 : Value(0.0); }); Value t248192 = ({ const Value t248185 = ({ Value t248183; t248183 = ({ const Value t248184 = get(r_98720, NM(271), SITE(161390)); if (t248184.none()) goto L248182; get(t248184, NM(1147), SITE(161391)); }); L248182: t248183; }); truthy(t248185) ? t248185 : Value(0.0); }); Value t248193 = ({ const Value t248186 = get(get(r_98720, NM(120), SITE(161392)), NM(189), SITE(161393)); truthy(t248186) ? t248186 : Value(0.0); }); Jmax(Jmax(Jmax(Jmax(num(t248191), num(t248192)), num(t248193)), (truthy(({ Value t248188; t248188 = ({ const Value t248190 = ({ const Value t248189 = get(get(get(self, NM(119), SITE(161394)), NM(78), SITE(161395)), NM(392), SITE(161396)); if (t248189.none()) goto L248187; element(t248189, get(get(r_98720, NM(120), SITE(161397)), NM(376), SITE(161398))); }); if (t248190.none()) goto L248187; get(t248190, NM(478), SITE(161399)); }); L248187: t248188; })) ? 0.7 : 0.0)), 0.3); }));
(void)({ const Value t248194 = G.EYE_75; const Value t248196 = get(t248194, NM(32), SITE(161400)); const Value t248197 = add(t248196, Value((({ Value t248199 = ({ const Value t248198[] = {Value(((p_98794 - 0.3) / 0.2))}; call(G.clamp26_4535, undefined, t248198, uint32_t(1)); }); (num(t248199) - num(get(G.EYE_75, NM(32), SITE(161401)))); }) * 0.06))); set(t248194, NM(32), t248197, SITE(161402)); t248197; });
(void)({ const double t248200 = p_98794; set(self, NM(1055), Value(t248200), SITE(161403)); t248200; });
Value B12_98795 = get(get(global(NM(5), SITE(161404)), NM(6), SITE(161405)), NM(18), SITE(161406)); Value on13_98796 = ({ const Value t248201 = B12_98795; ({ const Value t248202[] = {TX(1428)}; invoke(t248201, NM(2345), SITE(161407), t248202, uint32_t(1)); }); });
if ((truthy(on13_98796) ? less(get(G.EYE_75, NM(32), SITE(161408)), Value(0.35), 0) : less(get(G.EYE_75, NM(32), SITE(161409)), Value(0.65), 1))) {
(void)({ const Value t248203 = B12_98795; ({ const Value t248204[] = {TX(1428), Value(!truthy(on13_98796))}; invoke(t248203, NM(19), SITE(161410), t248204, uint32_t(2)); }); });
}
}
(void)({ const Value t248206 = ({ const Value t248205 = get(get(r_98720, NM(120), SITE(161411)), NM(488), SITE(161412)); truthy(t248205) ? t248205 : Value(0.0); }); set(self, NM(3807), t248206, SITE(161413)); t248206; });
(void)({ const Value t248208 = ({ const Value t248207 = get(r_98720, NM(332), SITE(161414)); truthy(t248207) ? t248207 : Value(0.0); }); set(self, NM(3808), t248208, SITE(161415)); t248208; });
(void)({ const Value t248209 = get(get(r_98720, NM(120), SITE(161416)), NM(65), SITE(161417)); set(self, NM(65), t248209, SITE(161418)); t248209; });
(void)({ const bool t248210 = !!truthy(get(get(r_98720, NM(120), SITE(161419)), NM(485), SITE(161420))); set(self, NM(293), Value(t248210), SITE(161421)); t248210; });
(void)({ const bool t248211 = !!truthy(get(get(r_98720, NM(120), SITE(161422)), NM(453), SITE(161423))); set(self, NM(453), Value(t248211), SITE(161424)); t248211; });
Value o_98721 = ({ const Value t248212 = get(self, NM(119), SITE(161425)); ({ const Value t248213[] = {get(self, NM(1755), SITE(161426)), get(self, NM(102), SITE(161427))}; invoke(t248212, NM(53), SITE(161428), t248213, uint32_t(2)); }); }); double hh_98722 = std::floor(Jmod(num(get(self, NM(102), SITE(161429))), 24.0)); double mm_98723 = std::floor((Jmod(num(get(self, NM(102), SITE(161430))), 1.0) * 60.0)); double y_98724 = (((H6_98715 - info_98713) - (truthy(get(f3_98710, NM(299), SITE(161432))) ? (num(get(f3_98710, NM(3531), SITE(161431))) - info_98713) : 0.0)) + 12.0); Value up6_98725 = ({ const Value t248214 = self; ({ const Value t248215[] = {Value((num(get(o_98721, NM(391), SITE(161433))) * 100.0))}; invoke(t248214, NM(418), SITE(161434), t248215, uint32_t(1)); }); });
(void)({ const Value t248216 = TX(12); set(x_98704, NM(28), t248216, SITE(161435)); t248216; });
{

{
double go4_98804 = (truthy(get(self, NM(178), SITE(161436))) ? 0.3 : 1.0);
(void)({ const Value t248219 = (({ Value t248218 = get(self, NM(836), SITE(161439)); equal(t248218, ({ 0.0; undefined; })); }) ? Value(go4_98804) : ({ Value t248217 = get(self, NM(836), SITE(161437)); add(t248217, Value(((go4_98804 - num(get(self, NM(836), SITE(161438)))) * 0.08))); })); set(self, NM(836), t248219, SITE(161440)); t248219; });
}
if (truthy(get(f3_98710, NM(13), SITE(161441)))) {
(void)({ double t248221 = ({ Value t248220 = add(get(f3_98710, NM(13), SITE(161442)), Value(34.0)); (num(t248220) * (0.35 + (0.3 * num(get(self, NM(836), SITE(161443)))))); }); f17446(0.0, t248221, (0.5 * num(get(self, NM(836), SITE(161444)))), Value(0.0), x_98704, w_98705); });
}
if (truthy(({ const Value t248224 = ({ const Value t248223 = ({ const double t248222 = foot8_98716; !truthy(t248222) ? Value(t248222) : Value(less(much2_98711, Value(3.0), 0)); }); !truthy(t248223) ? t248223 : get(self, NM(1701), SITE(161445)); }); !truthy(t248224) ? t248224 : Value(equal(get(g_98708, NM(726), SITE(161446)), Value(1.0))); }))) {
{
double s2_98805 = ((H6_98715 - num(get(f3_98710, NM(3531), SITE(161447)))) - 14.0);
(void)f17446((s2_98805 - 40.0), s2_98805, 0.0, Value(0.56), x_98704, w_98705);
(void)f17446(s2_98805, H6_98715, 0.56, Value(0.82), x_98704, w_98705);
}
} else {
if (truthy(foot8_98716)) {
(void)f17446((H6_98715 - foot8_98716), H6_98715, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(178), SITE(161448))) ? 0.0 : 0.5))}), much2_98711), x_98704, w_98705);
} else {
if (truthy(info_98713)) {
{
double a2_98806 = (truthy(({ const Value t248225 = get(self, NM(1701), SITE(161449)); !truthy(t248225) ? t248225 : Value(equal(get(g_98708, NM(726), SITE(161450)), Value(1.0))); })) ? 0.86 : 0.62);
(void)f17446(((H6_98715 - info_98713) - 22.0), (H6_98715 - info_98713), 0.0, Value(a2_98806), x_98704, w_98705);
(void)({ const Value t248226 = glue({TX(20), Value(a2_98806), TX(21)}); set(x_98704, NM(25), t248226, SITE(161451)); t248226; });
(void)({ const Value t248227 = x_98704; ({ const Value t248228[] = {Value(0.0), Value((H6_98715 - info_98713)), w_98705, Value(info_98713)}; invoke(t248227, NM(44), SITE(161452), t248228, uint32_t(4)); }); });
}
}
}
}
{
Value L3_98807 = ({ const Value t248229 = self; ({ const Value t248230[] = {f3_98710, w_98705, Value(y_98724), Value(H6_98715)}; invoke(t248229, NM(450), SITE(161453), t248230, uint32_t(4)); }); }); Value a2_98808 = (truthy(({ const Value t248233 = ({ const Value t248232 = get(f3_98710, NM(299), SITE(161455)); !truthy(t248232) ? t248232 : get(get(self, NM(179), SITE(161456)), NM(398), SITE(161457)); }); !truthy(t248233) ? t248233 : Value(less(much2_98711, Value(2.0), 0)); })) ? (truthy(L3_98807) ? Value(1.0) : ({ const Value t248231[] = {Value(((1.0 - num(get(self, NM(836), SITE(161454)))) / 0.7))}; call(G.clamp26_4535, undefined, t248231, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t248234 = L3_98807; set(self, NM(190), t248234, SITE(161458)); t248234; });
if (truthy(({ const Value t248241 = ({ const Value t248240 = ({ const Value t248237 = ({ const Value t248236 = ({ const Value t248235 = get(f3_98710, NM(299), SITE(161459)); !truthy(t248235) ? t248235 : Value(!truthy(much2_98711)); }); !truthy(t248236) ? t248236 : get(self, NM(1701), SITE(161460)); }); !truthy(t248237) ? t248237 : get(self, NM(1475), SITE(161461)); }); !truthy(t248240) ? t248240 : ({ const Value t248238 = get(get(global(NM(5), SITE(161462)), NM(6), SITE(161463)), NM(18), SITE(161464)); ({ const Value t248239[] = {TX(4824)}; invoke(t248238, NM(2345), SITE(161465), t248239, uint32_t(1)); }); }); }); !truthy(t248241) ? t248241 : get(f3_98710, NM(3828), SITE(161466)); }))) {
{
Value m4_98809 = get(f3_98710, NM(3828), SITE(161467));
(void)({ double t248243 = (num(get(m4_98809, NM(12), SITE(161468))) - 12.0); double t248244 = ({ Value t248242 = get(m4_98809, NM(1870), SITE(161469)); (num(t248242) - (truthy(get(f3_98710, NM(371), SITE(161470))) ? 80.0 : 114.0)); }); Value t248245 = add(get(m4_98809, NM(300), SITE(161471)), Value(12.0)); f7(x_98704, t248243, t248244, t248245, add(get(m4_98809, NM(1870), SITE(161472)), Value(6.0)), MISSING); });
}
}
if (less(a2_98808, Value(0.02), 1)) {
{
(void)({ const Value t248246 = x_98704; invoke(t248246, NM(31), SITE(161473), nullptr, uint32_t(0)); });
(void)({ const Value t248247 = a2_98808; set(x_98704, NM(45), t248247, SITE(161474)); t248247; });
if (truthy(({ const Value t248250 = L3_98807; !truthy(t248250) ? t248250 : ({ const Value t248248 = get(get(global(NM(5), SITE(161475)), NM(6), SITE(161476)), NM(18), SITE(161477)); ({ const Value t248249[] = {TX(4824)}; invoke(t248248, NM(2345), SITE(161478), t248249, uint32_t(1)); }); }); }))) {
(void)({ double t248253 = (num(get(L3_98807, NM(7), SITE(161479))) - 12.0); double t248254 = (num(get(L3_98807, NM(8), SITE(161480))) - 4.0); Value t248255 = add(({ Value t248251 = get(L3_98807, NM(7), SITE(161481)); add(t248251, get(L3_98807, NM(4), SITE(161482))); }), Value(12.0)); f7(x_98704, t248253, t248254, t248255, add(({ Value t248252 = get(L3_98807, NM(8), SITE(161483)); add(t248252, get(L3_98807, NM(182), SITE(161484))); }), Value(4.0)), MISSING); });
}
(void)({ Value t248258 = ({ const Value t248256 = L3_98807; truthy(t248256) ? t248256 : made(SHAPE(1927), {Value((num(w_98705) * 0.22)), Value(1.0), Value((num(w_98705) * 0.56)), Value(48.0)}); }); Value t248259 = get(self, NM(119), SITE(161485)); f2335(x_98704, t248258, t248259, made(SHAPE(2435), {get(self, NM(1755), SITE(161486)), get(self, NM(102), SITE(161487)), Value(((mph_98709 ? 10.0 : 8.0) * (truthy(({ const Value t248257 = L3_98807; !truthy(t248257) ? t248257 : Value(less(get(L3_98807, NM(4), SITE(161489)), Value(300.0), 0)); })) ? (less(get(L3_98807, NM(4), SITE(161488)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_98709 ? TX(659) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t248260 = x_98704; invoke(t248260, NM(38), SITE(161490), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_98711, Value(2.0), 0)) {
(void)({ const Value t248261 = self; ({ const Value t248262[] = {x_98704, (truthy(get(f3_98710, NM(299), SITE(161493))) ? Value(((2.0 * num(get(get(self, NM(826), SITE(161491)), NM(7), SITE(161492)))) + 40.0)) : w_98705), Value((truthy(get(f3_98710, NM(299), SITE(161496))) ? (num(get(get(self, NM(826), SITE(161494)), NM(8), SITE(161495))) - 12.0) : (y_98724 - 44.0)))}; invoke(t248261, NM(3831), SITE(161497), t248262, uint32_t(3)); }); });
}
Value soft9_98727 = (truthy(get(f3_98710, NM(299), SITE(161499))) ? call(G.pastel_76, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(857), SITE(161498)));
(void)({ const Value t248264 = ({ const Value t248263[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248263, uint32_t(2)); }); set(x_98704, NM(24), t248264, SITE(161500)); t248264; });
(void)({ const Value t248265 = TX(12); set(x_98704, NM(28), t248265, SITE(161501)); t248265; });
Value l_98728 = get(f3_98710, NM(183), SITE(161502)); double e_98729 = (num(w_98705) - num(get(f3_98710, NM(126), SITE(161503)))); double m3_98730 = (e_98729 - num(l_98728));
Value inside12_98731 = ({ const bool t248268 = !!truthy(get(self, NM(1475), SITE(161504))); !t248268 ? Value(t248268) : ({ const Value t248266 = get(get(global(NM(5), SITE(161505)), NM(6), SITE(161506)), NM(18), SITE(161507)); ({ const Value t248267[] = {TX(4824)}; invoke(t248266, NM(2345), SITE(161508), t248267, uint32_t(1)); }); }); });
Value trip3_98732 = (({ Value t248272 = get(self, NM(1463), SITE(161513)); less(t248272, get(self, NM(2573), SITE(161514)), 1); }) ? glue({({ const Value t248270 = Value(f17445(Value(({ Value t248269 = get(self, NM(1463), SITE(161509)); (num(t248269) - num(get(self, NM(2573), SITE(161510)))); })), mph_98709)); ({ const Value t248271[] = {Value(1.0)}; invoke(t248270, NM(174), SITE(161511), t248271, uint32_t(1)); }); }), TX(197), (mph_98709 ? TX(14286) : TX(2729)), TX(2442)}) : (truthy(get(self, NM(1463), SITE(161512))) ? TX(3160) : TX(2))); Value TRIP0_98733 = TX(14287);
Value lay3_98734 = Value(function(w17447, "lay3", 2, {l_98728, x_98704, Value(e_98729), Value(reinterpret_cast<uint64_t>(wedge2_98737), 0), inside12_98731, soft9_98727, Value(reinterpret_cast<uint64_t>(pour_98743), 0), Value(reinterpret_cast<uint64_t>(fuel2_98744), 0), Value(reinterpret_cast<uint64_t>(level2_98746), 0), self}, 2));

Value peak3_98736 = Value(function(w17455, "peak3", 2, {x_98704, soft9_98727}, 2));
if ((std::fabs(num(up6_98725)) > 0.4)) {
(void)({ const bool t248273 = less(up6_98725, Value(0.0), 0); set(self, NM(1159), Value(t248273), SITE(161515)); t248273; });
}
wedge2_98737->v = Value(function(w17456, "wedge2", 2, {x_98704, soft9_98727, self}, 2));
bool narrow2_98738 = (m3_98730 < 380.0);
if (narrow2_98738) {
(void)({ const Value t248275 = ({ const Value t248274[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t248274, uint32_t(2)); }); set(x_98704, NM(24), t248275, SITE(161516)); t248275; });
}
Value ft_98739 = (mph_98709 ? TX(14288) : TX(1393)); Value len2_98740 = (mph_98709 ? TX(14286) : TX(2729)); Value limit_98741 = (truthy(get(o_98721, NM(468), SITE(161519))) ? glue({TX(14289), (mph_98709 ? Value((Jround(((num(get(o_98721, NM(468), SITE(161517))) / 1.609) / 5.0)) * 5.0)) : get(o_98721, NM(468), SITE(161518)))}) : TX(14290)); Value dry6_98742 = (truthy(({ const Value t248277 = ({ const Value t248276 = get(t_98703, NM(2522), SITE(161521)); truthy(t248276) ? t248276 : Value(less(get(t_98703, NM(2388), SITE(161522)), Value(30.0), 0)); }); !truthy(t248277) ? t248277 : Value(less(get(t_98703, NM(2388), SITE(161523)), Value(0.0), 3)); })) ? glue({TX(14291), Value(Jround(f17445(Value((num(get(t_98703, NM(2388), SITE(161520))) * 1000.0)), mph_98709))), TX(197), len2_98740}) : TX(2));
pour_98743->v = Value((less(get(self, NM(1170), SITE(161524)), Value(0.0), 1) && less(get(t_98703, NM(2378), SITE(161525)), Value(0.0), 1))); fuel2_98744->v = glue({TX(14292), ({ const Value t248278 = G.U_21; ({ const Value t248279[] = {TX(4990), get(t_98703, NM(2378), SITE(161526)), Value(1.0)}; invoke(t248278, NM(77), SITE(161527), t248279, uint32_t(3)); }); })}); Value FUEL0_98745 = glue({TX(14292), ({ const Value t248280 = G.U_21; ({ const Value t248281[] = {TX(4990), Value(88.8), Value(1.0)}; invoke(t248280, NM(77), SITE(161528), t248281, uint32_t(3)); }); })}); level2_98746->v = Value(function(w17457, "level2", 2, {x_98704, FUEL0_98745, t_98703, self}, 2));
Value L0_98748 = (truthy(({ const Value t248289 = ({ const Value t248288 = get(f3_98710, NM(299), SITE(161533)); !truthy(t248288) ? t248288 : ({ const Value t248286 = get(get(global(NM(5), SITE(161534)), NM(6), SITE(161535)), NM(18), SITE(161536)); ({ const Value t248287[] = {TX(4824)}; invoke(t248286, NM(2345), SITE(161537), t248287, uint32_t(1)); }); }); }); !truthy(t248289) ? t248289 : get(self, NM(1475), SITE(161538)); })) ? Value(Jmin((e_98729 - 104.0), num(({ const Value t248282 = get(self, NM(1475), SITE(161529)); ({ const Value t248283[] = {({ Value t248284 = add(l_98728, Value(G.BIG_57)); add(t248284, Value((truthy(get(f3_98710, NM(371), SITE(161530))) ? 10.0 : 16.0))); }), Value((y_98724 - 11.0)), Value(e_98729), Value((y_98724 + 20.0))}; invoke(t248282, NM(470), SITE(161531), t248283, uint32_t(4)); }); })))) : ({ Value t248285 = add(l_98728, Value(G.BIG_57)); add(t248285, Value((truthy(get(f3_98710, NM(371), SITE(161532))) ? 10.0 : 16.0))); }));
Value seen2_98749 = ({ const Value t248297 = ({ const Value t248292 = get(f3_98710, NM(299), SITE(161539)); !truthy(t248292) ? t248292 : ({ const Value t248290 = get(get(global(NM(5), SITE(161540)), NM(6), SITE(161541)), NM(18), SITE(161542)); ({ const Value t248291[] = {TX(4824)}; invoke(t248290, NM(2345), SITE(161543), t248291, uint32_t(1)); }); }); }); !truthy(t248297) ? t248297 : Value(!!truthy(({ Value t248294; t248294 = ({ const Value t248295 = get(self, NM(1475), SITE(161544)); if (t248295.none()) goto L248293; ({ const Value t248296[] = {l_98728, Value((y_98724 - 14.0)), Value((num(add(l_98728, Value(G.BIG_57))) - 4.0)), Value((y_98724 + 18.0))}; invoke(t248295, NM(1290), SITE(161545), t248296, uint32_t(4)); }); }); L248293: t248294; }))); });
Value inCab_98750 = ({ const Value t248302 = ({ const Value t248301 = ({ const Value t248298 = get(f3_98710, NM(299), SITE(161546)); !truthy(t248298) ? t248298 : Value(less(much2_98711, Value(3.0), 0)); }); !truthy(t248301) ? t248301 : ({ const Value t248299 = get(get(global(NM(5), SITE(161547)), NM(6), SITE(161548)), NM(18), SITE(161549)); ({ const Value t248300[] = {TX(4824)}; invoke(t248299, NM(2345), SITE(161550), t248300, uint32_t(1)); }); }); }); !truthy(t248302) ? t248302 : Value(!!truthy(get(self, NM(1475), SITE(161551)))); }); Value swift_98751 = (truthy(inCab_98750) ? Value(function(w17459, "", 0, {x_98704, seen2_98749, L0_98748, l_98728, Value(y_98724), Value(e_98729), t_98703, self}, 2)) : Value(function(w17460, "", 0, {f3_98710, seen2_98749, x_98704, t_98703, Value(e_98729), l_98728, Value(y_98724), self}, 2)));
Value dry0_98752 = ({ const Value t248312 = ({ const Value t248308 = ({ const Value t248303 = get(get(global(NM(5), SITE(161552)), NM(6), SITE(161553)), NM(18), SITE(161554)); ({ const Value t248304[] = {TX(4824)}; invoke(t248303, NM(2345), SITE(161555), t248304, uint32_t(1)); }); }); !truthy(t248308) ? t248308 : Value(!!truthy(({ Value t248306; t248306 = ({ const Value t248307 = get(self, NM(1475), SITE(161556)); if (t248307.none()) goto L248305; get(t248307, NM(2404), SITE(161557)); }); L248305: t248306; }))); }); !truthy(t248312) ? t248312 : Value(equal(({ Value t248310; t248310 = ({ const Value t248311 = get(get(self, NM(1475), SITE(161558)), NM(1451), SITE(161559)); if (t248311.none()) goto L248309; get(t248311, NM(441), SITE(161560)); }); L248309: t248310; }), Value(false))); });
if (less(much2_98711, Value(2.0), 1)) {
return undefined;
}
Value time_98753 = glue({Value(hh_98722), TX(115), ({ const Value t248313 = Value(toStr(Value(mm_98723))); ({ const Value t248314[] = {Value(2.0), TX(10)}; invoke(t248313, NM(987), SITE(161561), t248314, uint32_t(2)); }); })}); Value warm15_98754 = ({ const Value t248315 = G.U_21; ({ const Value t248316[] = {TX(4965), ({ const Value t248322 = ({ Value t248318; t248318 = ({ const Value t248319 = get(get(self, NM(119), SITE(161562)), NM(78), SITE(161563)); const Value t248320 = get(t248319, NM(3832), SITE(161564)); if (t248320.none()) goto L248317; ({ const Value t248321[] = {get(self, NM(119), SITE(161565)), get(self, NM(1755), SITE(161566)), get(self, NM(102), SITE(161567))}; call(t248320, t248319, t248321, uint32_t(3)); }); }); L248317: t248318; }); !t248322.none() ? t248322 : get(o_98721, NM(104), SITE(161568)); })}; invoke(t248315, NM(77), SITE(161569), t248316, uint32_t(2)); }); }); Value range3_98755 = (less(get(t_98703, NM(2388), SITE(161571)), Value(0.0), 1) ? glue({TX(14291), Value(Jround(f17445(Value((num(get(t_98703, NM(2388), SITE(161570))) * 1000.0)), mph_98709))), TX(197), len2_98740}) : TX(2)); Value RANGE0_98756 = glue({TX(14293), len2_98740}); Value high4_98757 = glue({Value(Jround((num(get(o_98721, NM(40), SITE(161572))) * (mph_98709 ? 3.2808 : 1.0)))), TX(197), ft_98739}); Value tilt2_98758 = glue({(less(up6_98725, Value(0.05), 1) ? TX(4795) : (less(up6_98725, Value((-0.05)), 0) ? TX(4796) : TX(2))), ({ const Value t248323 = Value(std::fabs(num(up6_98725))); ({ const Value t248324[] = {Value(1.0)}; invoke(t248323, NM(174), SITE(161573), t248324, uint32_t(1)); }); }), TX(1873)}); Value thirst2_98759 = ({ const Value t248328 = ({ Value t248326; t248326 = ({ const Value t248327 = get(self, NM(3804), SITE(161574)); if (t248327.none()) goto L248325; get(t248327, NM(37), SITE(161575)); }); L248325: t248326; }); truthy(t248328) ? t248328 : TX(2); }); Value THIRST0_98760 = ({ const Value t248331 = ({ const Value t248329 = G.U_21; ({ const Value t248330[] = {Value(88.8)}; invoke(t248329, NM(441), SITE(161576), t248330, uint32_t(1)); }); }); ({ const Value t248332[] = {regex(TX(14294), ""), TX(14295)}; invoke(t248331, NM(1537), SITE(161577), t248332, uint32_t(2)); }); }); Value low9_98761 = (truthy(dry6_98742) ? get(G.C_30, NM(36), SITE(161578)) : Value(0.0));
if (truthy(get(f3_98710, NM(371), SITE(161579)))) {
{
Value cab3_98846 = ({ const Value t248335 = ({ const Value t248333 = get(get(global(NM(5), SITE(161580)), NM(6), SITE(161581)), NM(18), SITE(161582)); ({ const Value t248334[] = {TX(4824)}; invoke(t248333, NM(2345), SITE(161583), t248334, uint32_t(1)); }); }); !truthy(t248335) ? t248335 : get(self, NM(1475), SITE(161584)); }); bool rest5_98847 = (std::fabs(num(({ const Value t248336 = get(t_98703, NM(1830), SITE(161585)); truthy(t248336) ? t248336 : Value(0.0); }))) < 4.0); Value q2_98848 = ({ const Value t248337 = get(self, NM(2415), SITE(161586)); truthy(t248337) ? t248337 : Value(object()); }); double fast_98849 = (mph_98709 ? 60.0 : 100.0);
(void)call(swift_98751, undefined, nullptr, uint32_t(0));
(void)({ const Value t248339 = ({ const Value t248338[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248338, uint32_t(2)); }); set(x_98704, NM(24), t248339, SITE(161587)); t248339; });
(void)({ const Value t248340 = TX(15); set(x_98704, NM(33), t248340, SITE(161588)); t248340; });
(void)({ const double t248341 = 5.0; set(x_98704, NM(34), Value(t248341), SITE(161589)); t248341; });

Value x02_98852 = L0_98748; Value F0_98853 = listed({fuel2_98744->v, FUEL0_98745, Value(1.0)}); Value way3_98854 = ({ Arr* t248342 = array(4); t248342->push(listed({warm15_98754, TX(14296), Value(1.0)})); t248342->push(listed({high4_98757, (mph_98709 ? TX(14297) : TX(14298)), Value(3.0), Value(0.0), peak3_98736})); t248342->push(listed({tilt2_98758, TX(14299), Value(0.0), Value(0.0), wedge2_98737->v})); spread(t248342, (truthy(trip3_98732) ? Value(array()) : listed({listed({glue({TX(14300), ({ const Value t248343 = Value(f17445(get(self, NM(2573), SITE(161590)), mph_98709)); ({ const Value t248344[] = {Value(1.0)}; invoke(t248343, NM(174), SITE(161591), t248344, uint32_t(1)); }); }), TX(197), len2_98740}), glue({TX(14301), len2_98740}), Value(2.0)})}))); Value{t248342}; });
if (less(much2_98711, Value(2.0), 0)) {
(void)f17462(x02_98852, e_98729, y_98724, ({ Arr* t248345 = array(3); t248345->push((truthy(trip3_98732) ? listed({trip3_98732, TRIP0_98733, Value(0.0), get(G.C_30, NM(37), SITE(161592))}) : listed({time_98753, TX(14302), Value(2.0), get(G.C_30, NM(37), SITE(161593))}))); spread(t248345, (truthy(({ const Value t248347 = ({ const Value t248346 = much2_98711; truthy(t248346) ? t248346 : pour_98743->v; }); truthy(t248347) ? t248347 : trip3_98732; })) ? Value(array()) : listed({F0_98853}))); t248345->push(listed({limit_98741, TX(14303), Value(0.0), get(G.C_30, NM(37), SITE(161594))})); Value{t248345}; }), soft9_98727, x_98704, pour_98743, fuel2_98744, level2_98746);
}
if (less(much2_98711, Value(1.0), 1)) {
(void)f17462(x02_98852, e_98729, (y_98724 + 18.0), listed({listed({(truthy(pour_98743->v) ? fuel2_98744->v : TX(2)), FUEL0_98745, Value(1.0)}), listed({dry6_98742, RANGE0_98756, Value(0.0), get(G.C_30, NM(36), SITE(161595))})}), soft9_98727, x_98704, pour_98743, fuel2_98744, level2_98746);
} else {
(void)f17462(x02_98852, e_98729, (y_98724 + 18.0), ({ Arr* t248348 = array(3); t248348->push((truthy(({ const Value t248350 = pour_98743->v; truthy(t248350) ? t248350 : ({ const Value t248349 = dry0_98752; !truthy(t248349) ? t248349 : much2_98711; }); })) ? listed({fuel2_98744->v, FUEL0_98745, Value(0.0)}) : listed({thirst2_98759, THIRST0_98760, Value(1.0), get(G.C_30, NM(37), SITE(161596))}))); spread(t248348, (truthy(({ const bool t248355 = !rest5_98847; t248355 ? Value(t248355) : much2_98711; })) ? Value(array()) : listed({listed({(!looseEqual(get(q2_98848, NM(939), SITE(161600)), null) ? glue({TX(14304), Value(fast_98849), TX(197), ({ const Value t248351 = get(q2_98848, NM(939), SITE(161597)); ({ const Value t248352[] = {Value((less(get(q2_98848, NM(939), SITE(161598)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t248351, NM(174), SITE(161599), t248352, uint32_t(1)); }); }), TX(2683)}) : TX(2)), glue({TX(14304), Value(fast_98849), TX(14305)}), Value(3.0)}), listed({(less(get(q2_98848, NM(13), SITE(161603)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t248353 = G.U_21; ({ const Value t248354[] = {get(q2_98848, NM(13), SITE(161601))}; invoke(t248353, NM(167), SITE(161602), t248354, uint32_t(1)); }); })}) : TX(2)), TX(14306), Value(4.0)})}))); t248348->push(listed({range3_98755, RANGE0_98756, Value(0.0), low9_98761})); Value{t248348}; }), soft9_98727, x_98704, pour_98743, fuel2_98744, level2_98746);
}
if (!truthy(much2_98711)) {
{
if (truthy(cab3_98846)) {
(void)({ Value t248358 = ({ const Value t248356 = get(self, NM(1475), SITE(161604)); ({ const Value t248357[] = {get(f3_98710, NM(553), SITE(161605)), Value((y_98724 + 7.0)), l_98728, Value((y_98724 + 20.0))}; invoke(t248356, NM(470), SITE(161606), t248357, uint32_t(4)); }); }); f17462(t248358, (num(l_98728) - 14.0), (y_98724 + 18.0), way3_98854, soft9_98727, x_98704, pour_98743, fuel2_98744, level2_98746); });
} else {
(void)f17462(l_98728, e_98729, (y_98724 - 18.0), way3_98854, soft9_98727, x_98704, pour_98743, fuel2_98744, level2_98746);
}
}
}
(void)({ const Value t248359 = TX(101); set(x_98704, NM(33), t248359, SITE(161607)); t248359; });
(void)({ const double t248360 = 0.0; set(x_98704, NM(34), Value(t248360), SITE(161608)); t248360; });
return undefined;
}
}
if (truthy(({ const Value t248362 = get(f3_98710, NM(299), SITE(161609)); !truthy(t248362) ? t248362 : ({ const Value t248361 = much2_98711; truthy(t248361) ? t248361 : two7_98712; }); }))) {
{
Value q0_98876 = ({ const Value t248363 = get(self, NM(2415), SITE(161610)); truthy(t248363) ? t248363 : Value(object()); }); double fast_98877 = (mph_98709 ? 60.0 : 100.0); bool rest5_98878 = (std::fabs(num(({ const Value t248364 = get(t_98703, NM(1830), SITE(161611)); truthy(t248364) ? t248364 : Value(0.0); }))) < 4.0);
(void)call(swift_98751, undefined, nullptr, uint32_t(0));
(void)({ const Value t248366 = ({ const Value t248365[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248365, uint32_t(2)); }); set(x_98704, NM(24), t248366, SITE(161612)); t248366; });
(void)({ const Value t248367 = TX(15); set(x_98704, NM(33), t248367, SITE(161613)); t248367; });
(void)({ const double t248368 = 5.0; set(x_98704, NM(34), Value(t248368), SITE(161614)); t248368; });
Value at14_98879 = ({ const Value t248369 = self; ({ const Value t248370[] = {f3_98710}; invoke(t248369, NM(2316), SITE(161615), t248370, uint32_t(1)); }); });
if (truthy(at14_98879)) {
{
double a2_98903 = (e_98729 - 134.0); bool none2_98904 = less(much2_98711, Value(1.0), 1);
if (!none2_98904) {
(void)f17469((y_98724 - 14.0), listed({listed({(truthy(much2_98711) ? TX(2) : tilt2_98758), TX(14299), Value(1.0), Value(0.0), (truthy(much2_98711) ? Value(0.0) : wedge2_98737->v)}), listed({limit_98741, TX(14303), Value(0.0), get(G.C_30, NM(37), SITE(161616))})}), Value(a2_98903), L0_98748, e_98729, x_98704, at14_98879, soft9_98727, range3_98755, pour_98743, fuel2_98744, level2_98746);
}
(void)f17469((y_98724 + 2.0), listed({listed({(none2_98904 ? TX(2) : time_98753), TX(14302), Value(1.0), get(G.C_30, NM(37), SITE(161617))}), (truthy(pour_98743->v) ? listed({fuel2_98744->v, FUEL0_98745, Value(0.0), TX(14307)}) : listed({(none2_98904 ? TX(2) : thirst2_98759), THIRST0_98760, Value(0.0), get(G.C_30, NM(37), SITE(161618))}))}), Value(a2_98903), L0_98748, e_98729, x_98704, at14_98879, soft9_98727, range3_98755, pour_98743, fuel2_98744, level2_98746);
(void)f17469((y_98724 + 18.0), listed({listed({(truthy(much2_98711) ? TX(2) : warm15_98754), TX(14296), Value(1.0)}), listed({(none2_98904 ? dry6_98742 : range3_98755), RANGE0_98756, Value(0.0), (none2_98904 ? get(G.C_30, NM(36), SITE(161619)) : low9_98761)})}), Value(a2_98903), L0_98748, e_98729, x_98704, at14_98879, soft9_98727, range3_98755, pour_98743, fuel2_98744, level2_98746);
(void)({ const Value t248371 = TX(101); set(x_98704, NM(33), t248371, SITE(161620)); t248371; });
(void)({ const double t248372 = 0.0; set(x_98704, NM(34), Value(t248372), SITE(161621)); t248372; });
return undefined;
}
}
if (less(much2_98711, Value(2.0), 0)) {
(void)f17469(y_98724, ({ Arr* t248373 = array(4); t248373->push(listed({time_98753, TX(14302), Value(3.0), get(G.C_30, NM(37), SITE(161622))})); spread(t248373, (truthy(trip3_98732) ? listed({listed({trip3_98732, TRIP0_98733, Value(0.0), get(G.C_30, NM(37), SITE(161623))})}) : Value(array()))); spread(t248373, (truthy(much2_98711) ? Value(array()) : listed({listed({warm15_98754, TX(14296), Value(5.0)}), listed({high4_98757, (mph_98709 ? TX(14297) : TX(14298)), Value(6.0), Value(0.0), peak3_98736}), listed({tilt2_98758, TX(14299), Value(4.0), Value(0.0), wedge2_98737->v})}))); t248373->push(listed({limit_98741, TX(14303), Value(0.0), get(G.C_30, NM(37), SITE(161624))})); Value{t248373}; }), undefined, L0_98748, e_98729, x_98704, at14_98879, soft9_98727, range3_98755, pour_98743, fuel2_98744, level2_98746);
}
(void)f17469((y_98724 + 18.0), (less(much2_98711, Value(1.0), 1) ? listed({listed({(truthy(pour_98743->v) ? fuel2_98744->v : TX(2)), FUEL0_98745, Value(1.0)}), listed({dry6_98742, RANGE0_98756, Value(0.0), get(G.C_30, NM(36), SITE(161625))})}) : ({ Arr* t248374 = array(3); t248374->push((truthy(({ const Value t248376 = pour_98743->v; truthy(t248376) ? t248376 : ({ const Value t248375 = dry0_98752; !truthy(t248375) ? t248375 : much2_98711; }); })) ? listed({fuel2_98744->v, FUEL0_98745, Value(0.0)}) : listed({thirst2_98759, THIRST0_98760, Value(2.0), get(G.C_30, NM(37), SITE(161626))}))); spread(t248374, (truthy(much2_98711) ? Value(array()) : ({ Arr* t248377 = array(3); spread(t248377, (truthy(pour_98743->v) ? Value(array()) : listed({listed({fuel2_98744->v, FUEL0_98745, Value(3.0)})}))); spread(t248377, (rest5_98878 ? listed({listed({(!looseEqual(get(q0_98876, NM(939), SITE(161630)), null) ? glue({TX(14304), Value(fast_98877), TX(197), ({ const Value t248378 = get(q0_98876, NM(939), SITE(161627)); ({ const Value t248379[] = {Value((less(get(q0_98876, NM(939), SITE(161628)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t248378, NM(174), SITE(161629), t248379, uint32_t(1)); }); }), TX(2683)}) : TX(2)), glue({TX(14304), Value(fast_98877), TX(14305)}), Value(4.0)}), listed({(less(get(q0_98876, NM(13), SITE(161633)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t248380 = G.U_21; ({ const Value t248381[] = {get(q0_98876, NM(13), SITE(161631))}; invoke(t248380, NM(167), SITE(161632), t248381, uint32_t(1)); }); })}) : TX(2)), TX(14306), Value(5.0)})}) : Value(array()))); spread(t248377, (truthy(trip3_98732) ? Value(array()) : listed({listed({glue({TX(14300), ({ const Value t248382 = Value(f17445(get(self, NM(2573), SITE(161634)), mph_98709)); ({ const Value t248383[] = {Value(1.0)}; invoke(t248382, NM(174), SITE(161635), t248383, uint32_t(1)); }); }), TX(197), len2_98740}), glue({TX(14301), len2_98740}), Value((rest5_98878 ? 6.0 : 4.0))})}))); Value{t248377}; }))); t248374->push(listed({range3_98755, RANGE0_98756, Value(1.0), low9_98761})); Value{t248374}; })), undefined, L0_98748, e_98729, x_98704, at14_98879, soft9_98727, range3_98755, pour_98743, fuel2_98744, level2_98746);
(void)({ const Value t248384 = TX(101); set(x_98704, NM(33), t248384, SITE(161636)); t248384; });
(void)({ const double t248385 = 0.0; set(x_98704, NM(34), Value(t248385), SITE(161637)); t248385; });
return undefined;
}
}
if (truthy(({ const bool t248388 = (!truthy(get(f3_98710, NM(299), SITE(161638))) && !truthy(get(self, NM(178), SITE(161639)))); !t248388 ? Value(t248388) : ({ const Value t248386 = get(get(global(NM(5), SITE(161640)), NM(6), SITE(161641)), NM(18), SITE(161642)); ({ const Value t248387[] = {TX(1743)}; invoke(t248386, NM(2345), SITE(161643), t248387, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(much2_98711)) {
{
if (equal(much2_98711, Value(2.0))) {
{
if (truthy(({ const Value t248389 = pour_98743->v; truthy(t248389) ? t248389 : dry6_98742; }))) {
{
if (truthy(get(self, NM(1701), SITE(161644)))) {
{
Value q2_98905 = ({ const Value t248390 = x_98704; ({ const Value t248391[] = {Value(0.0), Value(((num(h4_98706) - prof_98714) - 46.0)), Value(0.0), Value(((num(h4_98706) - prof_98714) - 28.0))}; invoke(t248390, NM(265), SITE(161645), t248391, uint32_t(4)); }); });
(void)({ const Value t248392 = q2_98905; ({ const Value t248393[] = {Value(0.0), TX(13787)}; invoke(t248392, NM(43), SITE(161646), t248393, uint32_t(2)); }); });
(void)({ const Value t248394 = q2_98905; ({ const Value t248395[] = {Value(1.0), TX(14308)}; invoke(t248394, NM(43), SITE(161647), t248395, uint32_t(2)); }); });
(void)({ const Value t248396 = q2_98905; set(x_98704, NM(25), t248396, SITE(161648)); t248396; });
(void)({ const Value t248397 = x_98704; ({ const Value t248398[] = {Value(0.0), Value(((num(h4_98706) - prof_98714) - 46.0)), w_98705, Value(18.0)}; invoke(t248397, NM(44), SITE(161649), t248398, uint32_t(4)); }); });
(void)({ const Value t248399 = TX(14308); set(x_98704, NM(25), t248399, SITE(161650)); t248399; });
(void)({ const Value t248400 = x_98704; ({ const Value t248401[] = {Value(0.0), Value(((num(h4_98706) - prof_98714) - 28.0)), w_98705, Value(28.0)}; invoke(t248400, NM(44), SITE(161651), t248401, uint32_t(4)); }); });
}
}
(void)({ const Value t248402 = TX(15); set(x_98704, NM(33), t248402, SITE(161652)); t248402; });
(void)({ const double t248403 = 5.0; set(x_98704, NM(34), Value(t248403), SITE(161653)); t248403; });
if (truthy(pour_98743->v)) {
(void)f17458(l_98728, ((num(h4_98706) - prof_98714) - 12.0), x_98704, fuel2_98744, level2_98746);
}
if (truthy(dry6_98742)) {
{
(void)({ const Value t248404 = get(G.C_30, NM(36), SITE(161654)); set(x_98704, NM(25), t248404, SITE(161655)); t248404; });
(void)({ const Value t248405 = TX(9); set(x_98704, NM(28), t248405, SITE(161656)); t248405; });
(void)({ const Value t248406 = x_98704; ({ const Value t248407[] = {dry6_98742, Value(e_98729), Value(((num(h4_98706) - prof_98714) - 12.0))}; invoke(t248406, NM(29), SITE(161657), t248407, uint32_t(3)); }); });
(void)({ const Value t248408 = TX(12); set(x_98704, NM(28), t248408, SITE(161658)); t248408; });
}
}
(void)({ const Value t248409 = TX(101); set(x_98704, NM(33), t248409, SITE(161659)); t248409; });
(void)({ const double t248410 = 0.0; set(x_98704, NM(34), Value(t248410), SITE(161660)); t248410; });
}
}
return undefined;
}
}
(void)({ const Value t248411[] = {Value(y_98724), listed({listed({time_98753, TX(14302), Value(1.0)}), listed({limit_98741, TX(14303), Value(1.0)}), (truthy(({ const Value t248412 = pour_98743->v; truthy(t248412) ? t248412 : dry0_98752; })) ? listed({fuel2_98744->v, FUEL0_98745}) : (truthy(trip3_98732) ? listed({trip3_98732, TRIP0_98733, Value(1.0)}) : listed({thirst2_98759, THIRST0_98760}))), listed({range3_98755, RANGE0_98756, low9_98761})})}; call(lay3_98734, undefined, t248411, uint32_t(2)); });
if (truthy(prof_98714)) {
(void)({ Value t248413 = made(SHAPE(1927), {Value(0.0), Value((num(h4_98706) - prof_98714)), w_98705, Value(prof_98714)}); Value t248414 = get(self, NM(119), SITE(161661)); f2335(x_98704, t248413, t248414, made(SHAPE(2436), {get(self, NM(1755), SITE(161662)), get(self, NM(102), SITE(161663)), Value((mph_98709 ? 16.0 : 12.0)), (mph_98709 ? TX(659) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
Value l1_98762 = (truthy(({ const Value t248420 = ({ const Value t248419 = get(f3_98710, NM(299), SITE(161666)); !truthy(t248419) ? t248419 : ({ const Value t248417 = get(get(global(NM(5), SITE(161667)), NM(6), SITE(161668)), NM(18), SITE(161669)); ({ const Value t248418[] = {TX(4824)}; invoke(t248417, NM(2345), SITE(161670), t248418, uint32_t(1)); }); }); }); !truthy(t248420) ? t248420 : get(self, NM(1475), SITE(161671)); })) ? Value(Jmin((e_98729 - 104.0), num(({ const Value t248415 = get(self, NM(1475), SITE(161664)); ({ const Value t248416[] = {l_98728, Value((y_98724 - 11.0)), Value(e_98729), Value((y_98724 + 20.0))}; invoke(t248415, NM(470), SITE(161665), t248416, uint32_t(4)); }); })))) : l_98728);
(void)({ const Value t248421[] = {Value(y_98724), listed({listed({time_98753, TX(14302), Value(1.0)}), listed({warm15_98754, TX(14296)}), listed({high4_98757, (mph_98709 ? TX(14297) : TX(14298)), Value(0.0), peak3_98736}), listed({tilt2_98758, TX(14299), Value(0.0), wedge2_98737->v}), listed({limit_98741, TX(14303)}), (truthy(trip3_98732) ? listed({trip3_98732, TRIP0_98733, Value(1.0)}) : listed({glue({TX(14300), ({ const Value t248422 = Value(f17445(get(self, NM(2573), SITE(161672)), mph_98709)); ({ const Value t248423[] = {Value(1.0)}; invoke(t248422, NM(174), SITE(161673), t248423, uint32_t(1)); }); }), TX(197), len2_98740}), glue({TX(14301), len2_98740})}))}), l1_98762}; call(lay3_98734, undefined, t248421, uint32_t(3)); });
if (truthy(two7_98712)) {
{
Value q2_98906 = ({ const Value t248424 = get(self, NM(2415), SITE(161674)); truthy(t248424) ? t248424 : Value(object()); }); double fast_98907 = (mph_98709 ? 60.0 : 100.0);
(void)({ const Value t248425[] = {Value((y_98724 + 18.0)), listed({listed({fuel2_98744->v, FUEL0_98745}), listed({thirst2_98759, THIRST0_98760}), listed({(!looseEqual(get(q2_98906, NM(939), SITE(161678)), null) ? glue({TX(14304), Value(fast_98907), TX(197), ({ const Value t248426 = get(q2_98906, NM(939), SITE(161675)); ({ const Value t248427[] = {Value((less(get(q2_98906, NM(939), SITE(161676)), Value(99.9), 0) ? (1.0 + double((m3_98730 > 400.0))) : 0.0))}; invoke(t248426, NM(174), SITE(161677), t248427, uint32_t(1)); }); }), TX(2683)}) : TX(2)), glue({TX(14304), Value(fast_98907), TX(14309), ((m3_98730 > 400.0) ? Value(8.0) : TX(2)), TX(2683)})}), listed({(less(get(q2_98906, NM(13), SITE(161681)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t248428 = G.U_21; ({ const Value t248429[] = {get(q2_98906, NM(13), SITE(161679))}; invoke(t248428, NM(167), SITE(161680), t248429, uint32_t(1)); }); })}) : TX(2)), TX(14306)}), listed({(less(get(t_98703, NM(2388), SITE(161683)), Value(0.0), 1) ? glue({TX(14291), Value(Jround(f17445(Value((num(get(t_98703, NM(2388), SITE(161682))) * 1000.0)), mph_98709))), (narrow2_98738 ? TX(2) : add(TX(197), len2_98740))}) : TX(2)), glue({TX(14310), (narrow2_98738 ? TX(2) : add(TX(197), len2_98740))}), low9_98761})}), l1_98762}; call(lay3_98734, undefined, t248425, uint32_t(3)); });
}
}
if (truthy(prof_98714)) {
(void)({ Value t248430 = made(SHAPE(1927), {Value(0.0), Value((num(h4_98706) - prof_98714)), w_98705, Value(prof_98714)}); Value t248431 = get(self, NM(119), SITE(161684)); f2335(x_98704, t248430, t248431, made(SHAPE(2436), {get(self, NM(1755), SITE(161685)), get(self, NM(102), SITE(161686)), Value((mph_98709 ? 16.0 : 12.0)), (mph_98709 ? TX(659) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// put6 150178
Value f17462(Value x03_98856, double x12_98857, double y2_98858, Value L3_98859_p, Value soft9_98727, Value x_98704, Box* pour_98743, Box* fuel2_98744, Box* level2_98746) { Box* L3_98859 = box(L3_98859_p); 
(void)(L3_98859->v = ({ const Value t248584 = L3_98859->v; ({ const Value t248585[] = {Value(function(w17463, "", 1, {}, 2))}; invoke(t248584, NM(52), SITE(161813), t248585, uint32_t(1)); }); }));

while ((less(lengthOf(L3_98859->v, SITE(161814)), Value(1.0), 1) && ({ Value t248586 = f17464(L3_98859, x_98704); less(t248586, Value((x12_98857 - num(x03_98856))), 1); }))) {
{
Box* k_98867 = box(Value(0.0));
(void)({ const Value t248587 = L3_98859->v; ({ const Value t248588[] = {Value(function(w17466, "", 2, {Value(reinterpret_cast<uint64_t>(L3_98859), 0), Value(reinterpret_cast<uint64_t>(k_98867), 0)}, 2))}; invoke(t248587, NM(21), SITE(161815), t248588, uint32_t(1)); }); });
(void)({ const Value t248589 = L3_98859->v; ({ const Value t248590[] = {k_98867->v, Value(1.0)}; invoke(t248589, NM(318), SITE(161816), t248590, uint32_t(2)); }); });
}
}
if (({ Value t248591 = f17464(L3_98859, x_98704); less(t248591, Value((x12_98857 - num(x03_98856))), 1); })) {
return undefined;
}
double n3_98861 = (num(lengthOf(L3_98859->v, SITE(161817))) - 1.0); double gap3_98862 = ((n3_98861 > 0.0) ? (({ double t248594 = (x12_98857 - num(x03_98856)); (t248594 - num(({ const Value t248592 = L3_98859->v; ({ const Value t248593[] = {Value(function(w17467, "", 2, {x_98704}, 2)), Value(0.0)}; invoke(t248592, NM(498), SITE(161818), t248593, uint32_t(2)); }); }))); }) / n3_98861) : 0.0);
Box* X_98863 = box(x03_98856);
(void)({ const Value t248595 = L3_98859->v; ({ const Value t248596[] = {Value(function(w17468, "", 2, {soft9_98727, x_98704, Value(n3_98861), Value(x12_98857), Value(y2_98858), Value(reinterpret_cast<uint64_t>(X_98863), 0), Value(reinterpret_cast<uint64_t>(pour_98743), 0), Value(reinterpret_cast<uint64_t>(fuel2_98744), 0), Value(reinterpret_cast<uint64_t>(level2_98746), 0), Value(reinterpret_cast<uint64_t>(L3_98859), 0), Value(gap3_98862)}, 2))}; invoke(t248595, NM(21), SITE(161819), t248596, uint32_t(1)); }); });
return undefined;
}
// lines 151625
Value w17581(const Call& c) { (void)c;     Value x_99147 = c[0]; 
return listed({listed({TX(2), TX(14446)}), listed({TX(2960), TX(14447), TX(14448)}), listed({TX(2960), TX(14449), TX(14448)}), listed({TX(1392), TX(693)}), listed({TX(2), TX(14450)}), listed({TX(2451), TX(14451), TX(14452)}), listed({TX(2960), TX(14453), TX(14454)}), listed({TX(2), TX(14455)})});
}
// then 151686
Value w17598(const Call& c) { (void)c;     Value x_99159 = c[0]; Value k_99160 = c[1]; 
return (equal(k_99160, TX(14515)) ? listed({listed({TX(2), TX(14520)}), listed({TX(3166), TX(14521), TX(14401)}), listed({TX(2), TX(14522)})}) : listed({listed({TX(3166), TX(14523), TX(14514)}), listed({TX(2), TX(14524)})}));
}
// act 152210
Value w17753(const Call& c) { (void)c;     Value x_99306 = c[0]; Value k_99307 = c[1]; Value D9_99308 = c[2]; 
(void)({ Value t249502 = get(get(x_99306, NM(77), SITE(162654)), NM(1984), SITE(162655)); ({ const Value t249501 = (equal(k_99307, TX(2140)) ? TX(2964) : TX(2965)); set(t249502, NM(75), t249501, SITE(162656)); t249501; }); });
if (equal(k_99307, TX(2140))) {
{
(void)({ const double t249503 = 1.0; set(get(x_99306, NM(181), SITE(162657)), NM(257), Value(t249503), SITE(162658)); t249503; });
(void)({ const Value t249504 = D9_99308; ({ const Value t249505[] = {get(x_99306, NM(77), SITE(162659))}; invoke(t249504, NM(2504), SITE(162660), t249505, uint32_t(1)); }); });
}
}
return undefined;
}
// log 152339
Value w17793(const Call& c) { (void)c;      
return TX(15307);
}
// function 152407
Value w17812(const Call& c) { (void)c;     Value x_99363 = c[0]; 
return get(get(x_99363, NM(181), SITE(162770)), NM(2002), SITE(162771));
}
// him 152886
Value w17881(const Call& c) { (void)c;     Value r_99479 = c[0]; 
return (equal(get(r_99479, NM(3876), SITE(162880)), TX(1346)) ? TX(15344) : TX(15345));
}
// ready6 153057
Value w17931(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99583 = c[0]; Value car3_99584 = c[1]; 
return Value((((((({ Value t249881 = get(car3_99584, NM(924), SITE(163016)); less(t249881, ({ const Value t249880[] = {s2_99583}; call(G.stamp2_4718, undefined, t249880, uint32_t(1)); }), 2); }) && !truthy(get(car3_99584, NM(1915), SITE(163017)))) && less(get(car3_99584, NM(1840), SITE(163018)), Value(0.0), 1)) && less(get(car3_99584, NM(1847), SITE(163019)), Value(0.0), 1)) && less(get(car3_99584, NM(1919), SITE(163020)), Value(0.0), 1)) && less(get(car3_99584, NM(6), SITE(163021)), Value(25.0), 1)));
}
// function 153427
Value w17988(const Call& c) { (void)c;     Value q2_99676 = c[0]; 
return Value(equal(get(q2_99676, NM(135), SITE(163146)), TX(3025)));
}
// mixture 154079
Value w18150(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99938 = c[0]; Value id_99939 = c[1]; Value k_99940 = c[2]; Value who4_99941 = c[3]; 
(void)({ const Value t250834[] = {s2_99938}; call(G.free2_4792, undefined, t250834, uint32_t(1)); });
Value c2_99942 = ({ const Value t250835[] = {s2_99938, id_99939}; call(G.own7_4719, undefined, t250835, uint32_t(2)); }); Value q2_99943 = ({ const Value t250836[] = {s2_99938, c2_99942, who4_99941}; call(G.mixJob_4799, undefined, t250836, uint32_t(3)); });
(void)({ const Value t250837[] = {Value(!truthy(({ Value t250839; t250839 = ({ const Value t250840 = c2_99942; if (t250840.none()) goto L250838; get(t250840, NM(1929), SITE(163717)); }); L250838: t250839; }))), TX(15515)}; call(G.need2_4791, undefined, t250837, uint32_t(2)); });
(void)({ const Value t250841[] = {({ const Value t250852 = ({ const Value t250846 = ({ const Value t250843 = c2_99942; !truthy(t250843) ? t250843 : ({ const Value t250842[] = {s2_99938, c2_99942}; call(G.ready6_4716, undefined, t250842, uint32_t(2)); }); }); !truthy(t250846) ? t250846 : ({ const Value t250844 = listed({TX(14577), TX(13991)}); ({ const Value t250845[] = {k_99940}; invoke(t250844, NM(277), SITE(163718), t250845, uint32_t(1)); }); }); }); !truthy(t250852) ? t250852 : Value(!truthy(({ const Value t250851 = ({ const bool t250850 = equal(({ Value t250848; t250848 = ({ const Value t250849 = get(c2_99942, NM(588), SITE(163719)); if (t250849.none()) goto L250847; get(t250849, NM(135), SITE(163720)); }); L250847: t250848; }), k_99940); !t250850 ? Value(t250850) : get(get(c2_99942, NM(588), SITE(163721)), NM(1215), SITE(163722)); }); !truthy(t250851) ? t250851 : get(get(c2_99942, NM(588), SITE(163723)), NM(2340), SITE(163724)); }))); }), TX(15516)}; call(G.need2_4791, undefined, t250841, uint32_t(2)); });
(void)({ const Value t250853[] = {s2_99938, get(q2_99943, NM(525), SITE(163725))}; call(G.cash_4794, undefined, t250853, uint32_t(2)); });
if (equal(who4_99941, TX(2880))) {
{
(void)({ const Value t250854[] = {s2_99938}; call(G.evening_4793, undefined, t250854, uint32_t(1)); });
(void)({ const Value t250857 = ({ const Value t250855[] = {({ Value t250856 = get(s2_99938, NM(1972), SITE(163726)); add(t250856, Value(((100.0 - num(get(s2_99938, NM(1972), SITE(163727)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4600, undefined, t250855, uint32_t(3)); }); set(s2_99938, NM(1972), t250857, SITE(163728)); t250857; });
}
}
if (truthy(get(q2_99943, NM(525), SITE(163729)))) {
(void)f4981(s2_99938, Value((-num(get(q2_99943, NM(525), SITE(163730))))), TX(2931));
}
(void)({ const Value t250859 = made(SHAPE(2477), {k_99940, Value(!truthy(({ const Value t250858[] = {s2_99938, get(q2_99943, NM(916), SITE(163731))}; call(G.hit_4611, undefined, t250858, uint32_t(2)); }))), Value((equal(who4_99941, TX(2886)) || !!truthy(get(c2_99942, NM(1923), SITE(163732)))))}); set(c2_99942, NM(588), t250859, SITE(163733)); t250859; });
return undefined;
}
// price 154532
Value w18200(const Call& c) { Globals& G = *now_; (void)c;     Value i_100067 = c[0]; 
return ({ const Value t251443[] = {Value((num(get(element(G.CARS4_4615, i_100067), NM(750), SITE(164204))) * 1.3))}; call(G.round52_4605, undefined, t251443, uint32_t(1)); });
}
// fits3 155686
Value f18285(Value x_100244, Value refs_100240, Value s2_100236) { 
return ({ const Value t251884 = get(get(x_100244, NM(554), SITE(164647)), NM(910), SITE(164648)); truthy(t251884) ? t251884 : ({ const Value t251882 = refs_100240; ({ const Value t251883[] = {Value(function(w18286, "", 1, {s2_100236, x_100244}, 2))}; invoke(t251882, NM(55), SITE(164649), t251883, uint32_t(1)); }); }); });
}
Value w18285(const Call& c) { (void)c; const Value refs_100240 = c.fn->held_()[0]; const Value s2_100236 = c.fn->held_()[1]; return Value(f18285(c[0], refs_100240, s2_100236)); }
// function 155874
Value w18411(const Call& c) { Globals& G = *now_; (void)c;     const Value t253085 = listOf(c[0]); Value k_100488 = element(t253085, 0.0); Value v_100489 = element(t253085, 1.0); 
return listed({({ const Value t253086[] = {k_100488}; call(G.cap3_4678, undefined, t253086, uint32_t(1)); }), ({ const Value t253087[] = {v_100489}; call(G.money_4604, undefined, t253087, uint32_t(1)); })});
}
// pumping 156287
Value w18499(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_4901;
}
// function 157310
Value w18582(const Call& c) { (void)c;     Value c2_100930 = c[0]; 
return ({ const Value t254282 = c2_100930; ({ const Value t254283[] = {TX(640), Value(function(w18583, "", 1, {c2_100930}, 2))}; invoke(t254282, NM(2212), SITE(167232), t254283, uint32_t(2)); }); });
}
// cue 157446
Value w18613(const Call& c) { (void)c;     Value l_100997 = c[0]; Value k_100998 = c[1]; Value t254421 = c[2]; if (t254421.undef()) t254421 = Value(0.0); Value dB_100999 = t254421; Value t254422 = c[3]; if (t254422.undef()) t254422 = Value(0.5); Value at14_101000 = t254422; 
return ({ const Value t254423 = l_100997; ({ const Value t254424[] = {Value(function(w18614, "", 1, {k_100998, dB_100999, at14_101000}, 2))}; invoke(t254423, NM(16), SITE(167381), t254424, uint32_t(1)); }); });
}
// S16 157531
Value w18657(const Call& c) { Globals& G = *now_; (void)c;     Value t_101018 = c[0]; Value a2_101019 = c[1]; Value b_101020 = c[2]; 
return ({ const Value t254467[] = {Value(({ double t254468 = (num(t_101018) - num(a2_101019)); (t254468 / (num(b_101020) - num(a2_101019))); }))}; call(G.ease14_4934, undefined, t254467, uint32_t(1)); });
}
// function 158188
Value w18708(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_101177 = c.fn->held_()[0]; const Value G16_101176 = c.fn->held_()[1];  Value p2_101183 = c[0]; 
(void)({ const Value t254926 = p2_101183; ({ const Value t254927[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t254926, NM(315), SITE(167672), t254927, uint32_t(3)); }); });
(void)({ const Value t254928[] = {p2_101183, add(up6_101177, get(G16_101176, NM(528), SITE(167673)))}; call(G.boxstand_1507, undefined, t254928, uint32_t(2)); });
return undefined;
}
// function 158647
Value w18797(const Call& c) { (void)c;     Value q2_101422 = c[0]; Value n3_101423 = c[1]; 
return listed({q2_101422, TX(16372), Value((truthy(double(i32(num(n3_101423)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 158769
Value w18870(const Call& c) { (void)c;   const Value h4_101474 = c.fn->held_()[0];  Value n3_101475 = c[0]; 
return ({ const Value t255632[] = {({ const Value t255633 = h4_101474; ({ const Value t255634[] = {n3_101475, add(n3_101475, Value(2.0))}; invoke(t255633, NM(211), SITE(168236), t255634, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(168235)), undefined, t255632, uint32_t(2)); });
}
// weeks2 159979
Value w18983(const Call& c) { (void)c;     Value q2_101771 = c[0]; Value s2_101772 = c[1]; Value L3_101773 = c[2]; 
return made(SHAPE(2596), {Value(Jmod((std::floor((((num(({ const Value t256497 = get(q2_101771, NM(1901), SITE(168906)); truthy(t256497) ? t256497 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_101772), 4.0)), Value(!(Jmod(num(s2_101772), 3.0) == 1.0))});
}
// function 160184
Value w19019(const Call& c) { Globals& G = *now_; (void)c;     Value __101865 = c[0]; Value n3_101866 = c[1]; 
return listed({Value((std::cos(((num(n3_101866) * num(G.TAU73_5034)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_101866) * num(G.TAU73_5034)) / 6.0)) * 0.026))});
}
// function 160624
Value w19092(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102045 = c[0]; 
return ({ const Value t257366[] = {p2_102045, Value(0.8)}; call(G.shadesOn_5095, undefined, t257366, uint32_t(2)); });
}
// function 162640
Value w19327(const Call& c) { (void)c;      
return Value(1.0);
}
// gain 162772
Value w19351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t258785 = ({ double t258784 = Jpow(num(get(self, NM(422), SITE(170475))), 1.5); (t258784 * num(get(self, NM(2329), SITE(170476)))); }); (t258785 * G.LEVEL9_5185); }));
}
// turn 162890
Value w19363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102774 = c[0]; Value db5_102775 = c[1]; Value t_102776 = c[2]; Value len2_102777 = c[3]; 
if (!truthy(get(p_102774, NM(3651), SITE(170646)))) {
return undefined;
}
Value d_102778 = ({ const Value t258983 = self; invoke(t258983, NM(1269), SITE(170647), nullptr, uint32_t(0)); });
(void)({ const Value t258984 = p_102774; ({ const Value t258985[] = {Value((num(db5_102775) - (5.0 * num(d_102778)))), t_102776}; invoke(t258984, NM(3650), SITE(170648), t258985, uint32_t(2)); }); });
{ Value q2_102779 = add(Value(0.5), ({ const Value t258989 = self; invoke(t258989, NM(1269), SITE(170650), nullptr, uint32_t(0)); }));
for (; less(q2_102779, len2_102777, 0); (void)(q2_102779 = ({ Value t258987 = q2_102779; add(t258987, Value((0.8 + (1.2 * num(({ const Value t258986 = self; invoke(t258986, NM(1269), SITE(170649), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_102780 = (less(({ const Value t258991 = self; invoke(t258991, NM(1269), SITE(170652), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_102778 : ({ const Value t258990 = self; invoke(t258990, NM(1269), SITE(170651), nullptr, uint32_t(0)); }));
(void)({ const Value t258992 = p_102774; ({ const Value t258993[] = {Value((num(db5_102775) - (5.0 * num(d_102778)))), add(t_102776, q2_102779)}; invoke(t258992, NM(3651), SITE(170653), t258993, uint32_t(2)); }); });
(void)({ const Value t258994 = p_102774; ({ const Value t258995[] = {Value((num(db5_102775) - (5.0 * num(w_102780)))), add(add(t_102776, q2_102779), Value(0.3))}; invoke(t258994, NM(3651), SITE(170654), t258995, uint32_t(2)); }); });
(void)(d_102778 = w_102780);
}
} }
return undefined;
}
// step 163515
Value w19437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102974 = c[0]; 
if (truthy(({ const bool t259726 = !truthy(get(self, NM(419), SITE(171379))); t259726 ? Value(t259726) : ({ const Value t259725 = get(self, NM(419), SITE(171380)); !truthy(t259725) ? t259725 : Value(!truthy(get(self, NM(445), SITE(171381)))); }); }))) {
return undefined;
}
(void)(dt_102974 = Value(Jmin(0.1, num(dt_102974))));
(void)({ const Value t259727 = self; const Value t259729 = get(t259727, NM(122), SITE(171382)); const Value t259730 = add(t259729, dt_102974); set(t259727, NM(122), t259730, SITE(171383)); t259730; });
Value c2_102975 = get(self, NM(1343), SITE(171384)); Value g_102976 = (truthy(({ Value t259746; t259746 = ({ const Value t259747 = get(self, NM(336), SITE(171398)); if (t259747.none()) goto L259745; get(t259747, NM(322), SITE(171399)); }); L259745: t259746; })) ? ({ const Value t259731 = self; ({ const Value t259732[] = {get(self, NM(322), SITE(171385))}; invoke(t259731, NM(268), SITE(171386), t259732, uint32_t(1)); }); }) : ({ const Value t259744 = ({ const Value t259741 = get(self, NM(504), SITE(171387)); truthy(t259741) ? t259741 : (truthy(({ const Value t259740 = ({ Value t259738; t259738 = ({ const Value t259739 = get(self, NM(2112), SITE(171393)); if (t259739.none()) goto L259737; get(t259739, NM(322), SITE(171394)); }); L259737: t259738; }); !truthy(t259740) ? t259740 : Value(equal(get(self, NM(2367), SITE(171395)), Value(2.0))); })) ? ({ const Value t259733 = self; ({ const Value t259734[] = {({ const Value t259735 = get(self, NM(2112), SITE(171388)); ({ const Value t259736[] = {get(get(self, NM(2112), SITE(171389)), NM(122), SITE(171390))}; invoke(t259735, NM(322), SITE(171391), t259736, uint32_t(1)); }); })}; invoke(t259733, NM(268), SITE(171392), t259734, uint32_t(1)); }); }) : null); }); truthy(t259744) ? t259744 : made(SHAPE(2656), {Value(1.0), Value(({ const double t259742 = (num(get(c2_102975, NM(4), SITE(171396))) / 2.0); truthy(t259742) ? t259742 : 0.0; })), Value(({ const double t259743 = (num(get(c2_102975, NM(182), SITE(171397))) / 2.0); truthy(t259743) ? t259743 : 0.0; }))}); })); double u_102977 = (1.0 - std::exp(((-num(dt_102974)) * 7.0)));
(void)({ const Value t259748 = c2_102975; const Value t259750 = get(t259748, NM(108), SITE(171400)); const Value t259751 = add(t259750, Value((({ Value t259752 = get(g_102976, NM(108), SITE(171401)); (num(t259752) - num(get(c2_102975, NM(108), SITE(171402)))); }) * u_102977))); set(t259748, NM(108), t259751, SITE(171403)); t259751; });
(void)({ const Value t259753 = c2_102975; const Value t259755 = get(t259753, NM(7), SITE(171404)); const Value t259756 = add(t259755, Value((({ Value t259757 = get(g_102976, NM(7), SITE(171405)); (num(t259757) - num(get(c2_102975, NM(7), SITE(171406)))); }) * u_102977))); set(t259753, NM(7), t259756, SITE(171407)); t259756; });
(void)({ const Value t259758 = c2_102975; const Value t259760 = get(t259758, NM(8), SITE(171408)); const Value t259761 = add(t259760, Value((({ Value t259762 = get(g_102976, NM(8), SITE(171409)); (num(t259762) - num(get(c2_102975, NM(8), SITE(171410)))); }) * u_102977))); set(t259758, NM(8), t259761, SITE(171411)); t259761; });
if ((std::fabs(({ Value t259763 = get(c2_102975, NM(108), SITE(171412)); (num(t259763) - num(get(g_102976, NM(108), SITE(171413)))); })) < 0.004)) {
(void)({ const Value t259764 = global(NM(50), SITE(171414)); ({ const Value t259765[] = {c2_102975, made(SHAPE(2662), {get(g_102976, NM(108), SITE(171415)), get(g_102976, NM(7), SITE(171416)), get(g_102976, NM(8), SITE(171417)), Value(true)})}; invoke(t259764, NM(427), SITE(171418), t259765, uint32_t(2)); }); });
} else {
(void)({ const bool t259766 = false; set(c2_102975, NM(523), Value(t259766), SITE(171419)); t259766; });
}
if (truthy(({ const Value t259771 = get(self, NM(504), SITE(171420)); !truthy(t259771) ? t259771 : Value((({ const Value t259767 = get(self, NM(504), SITE(171421)); const Value t259769 = get(t259767, NM(77), SITE(171422)); const double t259770 = (num(t259769) - num(dt_102974)); set(t259767, NM(77), Value(t259770), SITE(171423)); t259770; }) < 0.0)); }))) {
(void)({ const Value t259772 = self; invoke(t259772, NM(533), SITE(171424), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t259778 = get(self, NM(2039), SITE(171425)); !truthy(t259778) ? t259778 : Value(({ Value t259777 = ({ const Value t259773 = get(self, NM(2039), SITE(171426)); const Value t259775 = get(t259773, NM(122), SITE(171427)); const Value t259776 = add(t259775, dt_102974); set(t259773, NM(122), t259776, SITE(171428)); t259776; }); less(t259777, get(get(self, NM(2039), SITE(171429)), NM(77), SITE(171430)), 1); })); }))) {
(void)({ const Value t259779 = null; set(self, NM(2039), t259779, SITE(171431)); t259779; });
}
Value fire4_102978 = Value(function(w19438, "fire4", 3, {self}, 2)); Value r_102979 = get(self, NM(336), SITE(171432));
(void)({ const Value t259780 = self; ({ const Value t259781[] = {dt_102974}; invoke(t259780, NM(1969), SITE(171433), t259781, uint32_t(1)); }); });
if (truthy(r_102979)) {
{
Value a2_102986 = get(r_102979, NM(853), SITE(171434));
(void)({ const Value t259782 = r_102979; const Value t259784 = get(t259782, NM(853), SITE(171435)); const Value t259785 = add(t259784, dt_102974); set(t259782, NM(853), t259785, SITE(171436)); t259785; });
if (truthy(({ const Value t259790 = ({ Value t259787; t259787 = ({ const Value t259788 = get(r_102979, NM(2191), SITE(171437)); if (t259788.none()) goto L259786; ({ const Value t259789[] = {Value(function(w19439, "", 1, {a2_102986, r_102979}, 2))}; invoke(t259788, NM(55), SITE(171438), t259789, uint32_t(1)); }); }); L259786: t259787; }); !truthy(t259790) ? t259790 : get(self, NM(445), SITE(171439)); }))) {
(void)({ const Value t259791 = global(NM(50), SITE(171440)); ({ const Value t259792[] = {c2_102975, ({ const Value t259793 = self; ({ const Value t259794[] = {get(self, NM(322), SITE(171441))}; invoke(t259793, NM(268), SITE(171442), t259794, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t259791, NM(427), SITE(171443), t259792, uint32_t(3)); }); });
}
(void)({ const Value t259795[] = {r_102979, (equal(a2_102986, get(r_102979, NM(100), SITE(171444))) ? Value((num(a2_102986) - 0.01)) : a2_102986), get(r_102979, NM(853), SITE(171445))}; call(fire4_102978, undefined, t259795, uint32_t(3)); });
if (truthy(({ const Value t259798 = ({ const Value t259796 = get(r_102979, NM(932), SITE(171446)); !truthy(t259796) ? t259796 : Value(less(a2_102986, Value((num(element(get(r_102979, NM(932), SITE(171447)), 0.0)) - 0.6)), 0)); }); !truthy(t259798) ? t259798 : Value(({ Value t259797 = get(r_102979, NM(853), SITE(171448)); less(t259797, Value((num(element(get(r_102979, NM(932), SITE(171449)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t259800; t259800 = ({ const Value t259801 = get(r_102979, NM(112), SITE(171450)); const Value t259802 = get(t259801, NM(1840), SITE(171451)); if (t259802.none()) goto L259799; ({ const Value t259803[] = {Value(true)}; call(t259802, t259801, t259803, uint32_t(1)); }); }); L259799: t259800; });
}
if (({ Value t259804 = get(r_102979, NM(853), SITE(171452)); less(t259804, get(r_102979, NM(504), SITE(171453)), 3); })) {
(void)({ const Value t259805 = self; invoke(t259805, NM(503), SITE(171454), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2112), SITE(171455)))) {
{
Value s3_102988 = get(self, NM(2112), SITE(171456)); Value a2_102989 = get(s3_102988, NM(122), SITE(171457));
(void)({ const Value t259806 = s3_102988; const Value t259808 = get(t259806, NM(122), SITE(171458)); const Value t259809 = add(t259808, dt_102974); set(t259806, NM(122), t259809, SITE(171459)); t259809; });
(void)({ const Value t259810[] = {s3_102988, a2_102989, get(s3_102988, NM(122), SITE(171460))}; call(fire4_102978, undefined, t259810, uint32_t(3)); });
if (({ Value t259811 = get(s3_102988, NM(122), SITE(171461)); less(t259811, get(s3_102988, NM(58), SITE(171462)), 3); })) {
{
(void)({ const Value t259812 = null; set(self, NM(2112), t259812, SITE(171463)); t259812; });
(void)({ const Value t259813 = get(self, NM(122), SITE(171464)); set(self, NM(3589), t259813, SITE(171465)); t259813; });
}
}
return undefined;
}
}
Value n3_102980 = ({ Value t259815; t259815 = ({ const Value t259816 = get(self, NM(3083), SITE(171466)); if (t259816.none()) goto L259814; element(t259816, 0.0); }); L259814: t259815; });
if (truthy(({ const Value t259822 = ({ const Value t259821 = ({ const Value t259820 = n3_102980; !truthy(t259820) ? t259820 : Value(({ double t259819 = ({ Value t259818 = get(self, NM(122), SITE(171467)); (num(t259818) - num(({ const Value t259817 = get(self, NM(2103), SITE(171468)); truthy(t259817) ? t259817 : Value(0.0); }))); }); less(Value(t259819), get(n3_102980, NM(53), SITE(171469)), 1); })); }); !truthy(t259821) ? t259821 : Value(!truthy(get(self, NM(504), SITE(171470)))); }); !truthy(t259822) ? t259822 : Value(!truthy(get(self, NM(2039), SITE(171471)))); }))) {
{
(void)({ const Value t259823 = get(self, NM(3083), SITE(171472)); invoke(t259823, NM(242), SITE(171473), nullptr, uint32_t(0)); });
(void)({ const Value t259827 = ({ Obj* t259824 = object(2); copyInto(t259824, ({ const Value t259825[] = {get(n3_102980, NM(49), SITE(171474)), ({ const Value t259826 = self; invoke(t259826, NM(1992), SITE(171475), nullptr, uint32_t(0)); })}; call(G.story2_5184, undefined, t259825, uint32_t(2)); })); t259824->put(NM(122), Value(0.0)); Value{t259824}; }); set(self, NM(2112), t259827, SITE(171476)); t259827; });
if (truthy(get(get(self, NM(2112), SITE(171477)), NM(913), SITE(171478)))) {
{
(void)({ Value t259830 = get(self, NM(2625), SITE(171481)); ({ const Value t259829 = add(({ const Value t259828 = get(get(self, NM(2625), SITE(171479)), NM(3975), SITE(171480)); truthy(t259828) ? t259828 : Value(0.0); }), Value(1.0)); set(t259830, NM(3975), t259829, SITE(171482)); t259829; }); });
({ const Value t259831 = get(self, NM(1064), SITE(171483)); const Value t259833 = get(t259831, NM(2184), SITE(171484)); const double t259834 = (num(t259833) + 1.0); set(t259831, NM(2184), Value(t259834), SITE(171485)); t259834; });
(void)({ const Value t259835 = null; set(get(self, NM(3973), SITE(171486)), NM(107), t259835, SITE(171487)); t259835; });
(void)({ const Value t259836 = self; invoke(t259836, NM(31), SITE(171488), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_102981 = get(self, NM(179), SITE(171489));
if (truthy(({ const Value t259839 = ({ const Value t259838 = ({ const Value t259837 = s2_102981; !truthy(t259837) ? t259837 : Value(equal(get(self, NM(419), SITE(171490)), TX(2884))); }); !truthy(t259838) ? t259838 : Value(!truthy(get(self, NM(2112), SITE(171491)))); }); !truthy(t259839) ? t259839 : Value(!truthy(get(self, NM(504), SITE(171492)))); }))) {
{
Value on13_102990 = ({ const Value t259840[] = {get(self, NM(122), SITE(171493)), s2_102981}; call(G.pumping_4901, undefined, t259840, uint32_t(2)); });
if (truthy(({ const Value t259842 = ({ const Value t259841 = on13_102990; !truthy(t259841) ? t259841 : Value(!truthy(get(self, NM(878), SITE(171494)))); }); !truthy(t259842) ? t259842 : Value(!truthy(get(self, NM(3974), SITE(171495)))); }))) {
{
(void)({ const Value t259843 = get(self, NM(122), SITE(171496)); set(self, NM(2761), t259843, SITE(171497)); t259843; });
(void)({ const double t259844 = 1.0; set(self, NM(3974), Value(t259844), SITE(171498)); t259844; });
if (!truthy(get(self, NM(2039), SITE(171499)))) {
{
Value l_102991 = ({ Value t259847 = ({ const Value t259846 = get(self, NM(2625), SITE(171502)); Value t259845 = get(t259846, NM(2039), SITE(171500)); if (!truthy(t259845)) { t259845 = Value(object()); set(t259846, NM(2039), t259845, SITE(171501)); } t259845; }); f5862(t259847, TX(2884), TX(950), get(get(self, NM(167), SITE(171503)), NM(115), SITE(171504)), undefined); });
if (truthy(l_102991)) {
(void)({ const Value t259848 = self; ({ const Value t259849[] = {TX(2884), l_102991, Value(0.9)}; invoke(t259848, NM(3939), SITE(171505), t259849, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t259850 = on13_102990; set(self, NM(878), t259850, SITE(171506)); t259850; });
}
}
return undefined;
}
// due2 163682
Value w19469(const Call& c) { (void)c;      
return Value(0.0);
}
// function 163992
Value w19518(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103238 = c.fn->held_()[0];  Value p2_103255 = c[0]; 
(void)({ const Value t260743[] = {p2_103255}; call(G.creeper_1511, undefined, t260743, uint32_t(1)); });
(void)({ const Value t260744 = p2_103255; ({ const Value t260745[] = {Value(0.12), Value(0.125), Value(function(w19519, "", 1, {t_103238}, 2))}; invoke(t260744, NM(431), SITE(172406), t260745, uint32_t(3)); }); });
return undefined;
}
// function 164050
Value w19537(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103278 = c[0]; 
(void)({ const Value t260822 = e_103278; invoke(t260822, NM(3572), SITE(172458), nullptr, uint32_t(0)); });
if (truthy(get(e_103278, NM(1085), SITE(172459)))) {
{
Value r_103279 = ({ const Value t260823 = get(self, NM(128), SITE(172460)); invoke(t260823, NM(11), SITE(172461), nullptr, uint32_t(0)); });
(void)({ const Value t260824 = get(self, NM(360), SITE(172462)); ({ const Value t260825[] = {Value(({ Value t260826 = get(e_103278, NM(2352), SITE(172463)); (num(t260826) - num(get(r_103279, NM(12), SITE(172464)))); })), Value(({ Value t260827 = get(e_103278, NM(2353), SITE(172465)); (num(t260827) - num(get(r_103279, NM(13), SITE(172466)))); }))}; invoke(t260824, NM(3994), SITE(172467), t260825, uint32_t(2)); }); });
}
} else {
(void)({ const Value t260828 = get(self, NM(360), SITE(172468)); invoke(t260828, NM(494), SITE(172469), nullptr, uint32_t(0)); });
}
(void)({ const bool t260829 = true; set(self, NM(1273), Value(t260829), SITE(172470)); t260829; });
(void)({ const Value t260830 = self; invoke(t260830, NM(1954), SITE(172471), nullptr, uint32_t(0)); });
return undefined;
}
// function 164322
Value w19589(const Call& c) { (void)c;     Value p2_103413 = c[0]; 
(void)({ const Value t261199 = p2_103413; ({ const Value t261200[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4140)}; invoke(t261199, NM(221), SITE(172832), t261200, uint32_t(2)); }); });
(void)({ const Value t261201 = p2_103413; ({ const Value t261202[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4582), Value(0.02)}; invoke(t261201, NM(183), SITE(172833), t261202, uint32_t(3)); }); });
(void)({ const Value t261203 = p2_103413; ({ const Value t261204[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4582), Value(0.02)}; invoke(t261203, NM(175), SITE(172834), t261204, uint32_t(7)); }); });
return undefined;
}
// won 164717
Value w19652(const Call& c) { Globals& G = *now_; (void)c;     Value d_103571 = c[0]; 
return made(SHAPE(2611), {({ Value t261454 = made(SHAPE(2692), {(truthy(get(d_103571, NM(1645), SITE(173021))) ? TX(16839) : TX(16840)), glue({({ const Value t261453 = get(d_103571, NM(2058), SITE(173022)); truthy(t261453) ? t261453 : TX(16841); }), TX(16842)}), TX(16843)}); element(t261454, get(d_103571, NM(56), SITE(173023))); }), (equal(get(d_103571, NM(56), SITE(173024)), TX(3226)) ? listed({({ const Value t261455[] = {d_103571, made(SHAPE(2691), {TX(3316), ({ const Value t261456[] = {d_103571, Value(0.1), Value(15.0)}; call(G.late_5271, undefined, t261456, uint32_t(3)); }), Value(0.0), ({ const Value t261457[] = {d_103571, G.clock4_6946}; call(G.raced_5269, undefined, t261457, uint32_t(2)); })})}; call(G.at13_5272, undefined, t261455, uint32_t(2)); }), ({ const Value t261458[] = {d_103571, made(SHAPE(2691), {TX(3316), ({ const Value t261459[] = {d_103571, Value(0.5), Value(15.6)}; call(G.late_5271, undefined, t261459, uint32_t(3)); }), Value(0.0), ({ const Value t261460[] = {d_103571, G.book_6947}; call(G.raced_5269, undefined, t261460, uint32_t(2)); })})}; call(G.at13_5272, undefined, t261458, uint32_t(2)); })}) : listed({({ const Value t261461[] = {d_103571, made(SHAPE(2691), {TX(3316), ({ const Value t261462[] = {d_103571, Value(0.1), Value(18.4)}; call(G.late_5271, undefined, t261462, uint32_t(3)); }), Value(0.0), ({ const Value t261463[] = {d_103571, G.home_6944}; call(G.raced_5269, undefined, t261463, uint32_t(2)); })})}; call(G.at13_5272, undefined, t261461, uint32_t(2)); }), ({ const Value t261464[] = {d_103571, made(SHAPE(2691), {TX(3316), ({ const Value t261465[] = {d_103571, Value(0.4), Value(18.6)}; call(G.late_5271, undefined, t261465, uint32_t(3)); }), Value(0.0), ({ const Value t261466[] = {d_103571, G.cup2_6945}; call(G.raced_5269, undefined, t261466, uint32_t(2)); })})}; call(G.at13_5272, undefined, t261464, uint32_t(2)); })}))});
}
// show 164762
Value w19656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103578 = c[0]; Value t261468 = c[1]; if (t261468.undef()) t261468 = Value(object()); Value o_103579 = t261468; 
(void)({ const Value t261469 = global(NM(50), SITE(173027)); ({ const Value t261470[] = {self, made(SHAPE(2693), {q2_103578, get(q2_103578, NM(419), SITE(173028)), q2_103578, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t261469, NM(427), SITE(173029), t261470, uint32_t(2)); }); });
(void)({ const Value t261471 = get(self, NM(930), SITE(173030)); ({ const Value t261472[] = {get(q2_103578, NM(110), SITE(173031)), ({ const Value t261473 = get(q2_103578, NM(1021), SITE(173032)); truthy(t261473) ? t261473 : Value(0.0); }), get(q2_103578, NM(3420), SITE(173033))}; invoke(t261471, NM(179), SITE(173034), t261472, uint32_t(3)); }); });
(void)({ Value t261475 = get(self, NM(1584), SITE(173035)); ({ const Value t261474 = ({ 0.0; undefined; }); set(t261475, NM(110), t261474, SITE(173036)); t261474; }); });
(void)({ const Value t261476 = get(get(self, NM(930), SITE(173037)), NM(236), SITE(173038)); set(self, NM(425), t261476, SITE(173039)); t261476; });
(void)({ const double t261477 = 1.0; set(get(self, NM(1343), SITE(173040)), NM(108), Value(t261477), SITE(173041)); t261477; });
Value s2_103580 = ({ const Value t261479 = ({ const Value t261478 = get(q2_103578, NM(1342), SITE(173042)); truthy(t261478) ? t261478 : get(q2_103578, NM(1901), SITE(173043)); }); truthy(t261479) ? t261479 : Value(1.0); }); Value set7_103581 = ({ Value t261480 = G.SETS4_5128; element(t261480, get(q2_103578, NM(419), SITE(173044))); });
(void)({ const Value t261481 = (truthy(set7_103581) ? Value(object()) : f5865(get(q2_103578, NM(419), SITE(173045)), q2_103578)); set(self, NM(1064), t261481, SITE(173046)); t261481; });
(void)({ const Value t261483 = made(SHAPE(2694), {s2_103580, Value(array()), ({ Value t261482 = listed({TX(3315), TX(4429), TX(4424)}); element(t261482, Jmod(num(s2_103580), 3.0)); })}); set(self, NM(167), t261483, SITE(173047)); t261483; });
const Value t261484 = listOf(listed({get(self, NM(4), SITE(173048)), get(self, NM(182), SITE(173049))})); Value w_103582 = element(t261484, 0.0); Value h4_103583 = element(t261484, 1.0);
if (truthy(w_103582)) {
(void)({ const Value t261485 = self; ({ const Value t261486[] = {w_103582, h4_103583}; invoke(t261485, NM(3849), SITE(173050), t261486, uint32_t(2)); }); });
}
(void)({ const Value t261487 = o_103579; set(self, NM(3622), t261487, SITE(173051)); t261487; });
return self;
}
// engine 164787
Value w19658(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_103585 = c[0]; 
return ({ Value t261506; t261506 = ({ const Value t261507 = get(self, NM(3622), SITE(173078)); const Value t261508 = get(t261507, NM(1840), SITE(173079)); if (t261508.none()) goto L261505; ({ const Value t261509[] = {on13_103585}; call(t261508, t261507, t261509, uint32_t(1)); }); }); L261505: t261506; });
}
// now 164833
Value w19665(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(939), SITE(173134));
}
// function 164961
Value w19691(const Call& c) { (void)c;   const Value o_103645 = c.fn->held_()[0];  Value x_103646 = c[0]; Value k_103647 = c[1]; 
return f692(x_103646, TX(1028), Value(0.0), Value(0.0), k_103647, ({ Obj* t261774 = object(2); t261774->put(NM(4), Value(1.0)); copyInto(t261774, o_103645); Value{t261774}; }));
}
// base 165163
Value w19719(const Call& c) { Globals& G = *now_; (void)c;     Value p_103800 = c[0]; Value b_103801 = c[1]; 
Value R3_103802 = ({ const Value t262026[] = {Value(41.0)}; call(G.rng7_5289, undefined, t262026, uint32_t(1)); });
(void)({ const Value t262027[] = {p_103800, b_103801}; call(G.sky_5300, undefined, t262027, uint32_t(2)); });
(void)({ const Value t262028 = get(p_103800, NM(7), SITE(173394)); invoke(t262028, NM(159), SITE(173395), nullptr, uint32_t(0)); });
(void)({ const Value t262029 = get(p_103800, NM(7), SITE(173396)); ({ const Value t262030[] = {element(b_103801, 0.0), Value(0.0)}; invoke(t262029, NM(166), SITE(173397), t262030, uint32_t(2)); }); });
{ Value a2_103807 = element(b_103801, 0.0);
for (; ({ Value t262032 = a2_103807; less(t262032, add(element(b_103801, 1.0), Value(0.3)), 2); }); (void)(a2_103807 = add(a2_103807, Value(0.3)))) {
(void)({ const Value t262033 = get(p_103800, NM(7), SITE(173398)); ({ const Value t262034[] = {a2_103807, Value(({ double t262036 = ({ double t262035 = (1.9 + (0.5 * std::sin(((num(a2_103807) * 0.31) + 1.0)))); (t262035 + (0.16 * std::sin((num(a2_103807) * 1.3)))); }); (t262036 + (0.05 * num(call(R3_103802, undefined, nullptr, uint32_t(0))))); }))}; invoke(t262033, NM(165), SITE(173399), t262034, uint32_t(2)); }); });
} }
(void)({ const Value t262037 = get(p_103800, NM(7), SITE(173400)); ({ const Value t262038[] = {add(element(b_103801, 1.0), Value(0.3)), Value(0.0)}; invoke(t262037, NM(165), SITE(173401), t262038, uint32_t(2)); }); });
(void)({ const Value t262039 = get(p_103800, NM(7), SITE(173402)); invoke(t262039, NM(164), SITE(173403), nullptr, uint32_t(0)); });
(void)({ const Value t262040 = TX(16900); set(get(p_103800, NM(7), SITE(173404)), NM(25), t262040, SITE(173405)); t262040; });
(void)({ const Value t262041 = get(p_103800, NM(7), SITE(173406)); invoke(t262041, NM(161), SITE(173407), nullptr, uint32_t(0)); });
if (less(element(b_103801, 1.0), Value(9.0), 1)) {
(void)({ const Value t262042[] = {p_103800, Value(9.1), Value(0.0), Value(5.4), R3_103802}; call(G.tree4_5303, undefined, t262042, uint32_t(5)); });
}
if (less(element(b_103801, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t262043[] = {p_103800, Value((-8.2)), Value(0.0), Value(6.0), R3_103802}; call(G.tree4_5303, undefined, t262043, uint32_t(5)); });
}
double A3_103803 = (-6.1); double B12_103804 = 7.3; double E2_103805 = 3.55;
(void)({ const Value t262044[] = {p_103800, Value(A3_103803), Value(G.FLOOR2_5316), Value((B12_103804 - A3_103803)), Value((E2_103805 - G.FLOOR2_5316)), Value(0.22), TX(16901), R3_103802, Value(0.3)}; call(G.planks2_5299, undefined, t262044, uint32_t(9)); });
(void)({ const Value t262045 = p_103800; ({ const Value t262046[] = {Value(A3_103803), Value(G.FLOOR2_5316), Value((B12_103804 - A3_103803)), Value(0.42), TX(16902), Value(0.0)}; invoke(t262045, NM(126), SITE(173408), t262046, uint32_t(6)); }); });
{ double a2_103808 = A3_103803;
for (; (a2_103808 < B12_103804); (void)(a2_103808 = ({ double t262047 = a2_103808; (t262047 + (0.4 + (0.2 * num(call(R3_103802, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t262049 = p_103800; ({ const Value t262050[] = {listed({listed({Value(a2_103808), Value(({ double t262051 = G.FLOOR2_5316; (t262051 + (less(call(R3_103802, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_103808), Value(({ double t262052 = G.FLOOR2_5316; (t262052 + (less(call(R3_103802, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(16903), Value(0.016)}; invoke(t262049, NM(183), SITE(173409), t262050, uint32_t(3)); }); });
} }
(void)({ const Value t262053 = p_103800; ({ const Value t262054[] = {listed({listed({Value(A3_103803), Value((G.FLOOR2_5316 + 0.2))}), listed({Value(B12_103804), Value((G.FLOOR2_5316 + 0.2))})}), TX(16904), Value(0.014)}; invoke(t262053, NM(183), SITE(173410), t262054, uint32_t(3)); }); });
(void)({ const Value t262055 = p_103800; ({ const Value t262056[] = {listed({listed({Value((A3_103803 - 0.4)), Value((E2_103805 - 0.12))}), listed({Value((B12_103804 + 0.4)), Value((E2_103805 - 0.12))}), listed({Value((B12_103804 - 0.1)), Value(6.1)}), listed({Value((A3_103803 + 0.1)), Value(6.1)})}), TX(16905)}; invoke(t262055, NM(221), SITE(173411), t262056, uint32_t(2)); }); });
{ double y_103809 = E2_103805; double i_103810 = 0.0;
for (; (y_103809 < 6.05); (void)(y_103809 = (y_103809 + 0.24)), (i_103810 = (i_103810 + 1.0))) {
{
double q2_103811 = (((y_103809 - E2_103805) / 2.6) * 0.45);
(void)({ const Value t262058 = p_103800; ({ const Value t262059[] = {listed({listed({Value(((A3_103803 - 0.4) + q2_103811)), Value(y_103809)}), listed({Value(((B12_103804 + 0.4) - q2_103811)), Value(y_103809)})}), TX(16906), Value(0.02)}; invoke(t262058, NM(183), SITE(173412), t262059, uint32_t(3)); }); });
{ double a2_103812 = (((A3_103803 - 0.3) + q2_103811) + (double(i32(i_103810) & i32(1.0)) * 0.13));
for (; (a2_103812 < ((B12_103804 + 0.3) - q2_103811)); (void)(a2_103812 = (a2_103812 + 0.26))) {
if ((({ double t262061 = a2_103812; (t262061 > (num(element(b_103801, 0.0)) - 0.3)); }) && ({ double t262062 = a2_103812; less(Value(t262062), add(element(b_103801, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t262063 = p_103800; ({ const Value t262064[] = {listed({listed({Value(a2_103812), Value(y_103809)}), listed({Value(a2_103812), Value((y_103809 + 0.22))})}), TX(16907), Value(0.012)}; invoke(t262063, NM(183), SITE(173413), t262064, uint32_t(3)); }); });
if (less(call(R3_103802, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t262065 = p_103800; ({ const Value t262066[] = {Value((a2_103812 + 0.02)), Value((y_103809 + 0.02)), Value(0.22), Value(0.2), (less(call(R3_103802, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16908) : TX(16909)), Value(0.0)}; invoke(t262065, NM(126), SITE(173414), t262066, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t262067 = p_103800; ({ const Value t262068[] = {Value((A3_103803 - 0.45)), Value((E2_103805 - 0.2)), Value(((B12_103804 - A3_103803) + 0.9)), Value(0.1), TX(5413)}; invoke(t262067, NM(126), SITE(173415), t262068, uint32_t(5)); }); });
(void)({ const Value t262069 = p_103800; ({ const Value t262070[] = {listed({listed({Value((B12_103804 + 0.1)), Value((E2_103805 - 0.16))}), listed({Value((B12_103804 + 0.1)), Value(0.3)})}), TX(5413), Value(0.09)}; invoke(t262069, NM(255), SITE(173416), t262070, uint32_t(3)); }); });
if (less(element(b_103801, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t262071 = p_103800; ({ const Value t262072[] = {Value((B12_103804 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(16910), Value(1.0), Value(0.06)}; invoke(t262071, NM(126), SITE(173417), t262072, uint32_t(7)); }); });
for (Walk t262073(listed({Value(0.0), Value(0.32), Value(0.56)})); t262073.next();) { Value y_103813 = t262073.now();
(void)({ const Value t262074 = p_103800; ({ const Value t262075[] = {listed({listed({Value((B12_103804 - 0.1)), y_103813}), listed({Value((B12_103804 + 0.65)), y_103813})}), TX(16911), Value(0.03)}; invoke(t262074, NM(183), SITE(173418), t262075, uint32_t(3)); }); });
}
}
}
(void)({ const Value t262076 = p_103800; ({ const Value t262077[] = {Value(G.D0_5313), Value(G.FLOOR2_5316), Value(({ double t262078 = G.D1_5314; (t262078 - G.D0_5313); })), Value(({ double t262079 = G.DH_5315; (t262079 - G.FLOOR2_5316); })), TX(7181), Value(0.0)}; invoke(t262076, NM(126), SITE(173419), t262077, uint32_t(6)); }); });
(void)({ const Value t262080[] = {p_103800, Value(G.D0_5313), Value(0.3), Value(({ double t262081 = G.D1_5314; (t262081 - G.D0_5313); })), Value((G.DH_5315 - 0.3)), Value(0.19), TX(16912), R3_103802, Value(0.26)}; call(G.planks2_5299, undefined, t262080, uint32_t(9)); });
(void)({ const Value t262082 = p_103800; ({ const Value t262083[] = {Value(G.D0_5313), Value(G.FLOOR2_5316), Value(({ double t262084 = G.D1_5314; (t262084 - G.D0_5313); })), Value(0.48), ({ const Value t262085 = p_103800; ({ const Value t262086[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_5316), listed({Value(0.0), TX(16913)}), listed({Value(1.0), TX(16914)})}; invoke(t262085, NM(236), SITE(173420), t262086, uint32_t(6)); }); }), Value(0.0)}; invoke(t262082, NM(126), SITE(173421), t262083, uint32_t(6)); }); });
{ double i_103814 = 0.0;
for (; (i_103814 < 190.0); (i_103814 = (i_103814 + 1.0))) {
{
Value a2_103815 = ({ const Value t262088[] = {Value(G.D0_5313), Value(G.D1_5314), call(R3_103802, undefined, nullptr, uint32_t(0))}; call(G.mix34_5286, undefined, t262088, uint32_t(3)); }); double y_103816 = ({ double t262089 = G.FLOOR2_5316; (t262089 + (num(call(R3_103802, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_103817 = ((num(call(R3_103802, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t262090 = p_103800; ({ const Value t262091[] = {listed({listed({a2_103815, Value(y_103816)}), listed({add(a2_103815, Value((0.13 * std::cos(d_103817)))), Value((y_103816 + (0.03 * std::sin((d_103817 * 5.0)))))})}), ({ Value t262092 = listed({TX(16915), TX(16916), TX(16917)}); element(t262092, double(i32((num(call(R3_103802, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t262090, NM(183), SITE(173422), t262091, uint32_t(3)); }); });
}
} }
(void)({ const Value t262093 = p_103800; ({ const Value t262094[] = {Value(G.D0_5313), Value(1.86), Value(({ double t262095 = G.D1_5314; (t262095 - G.D0_5313); })), Value(0.13), TX(16918)}; invoke(t262093, NM(126), SITE(173423), t262094, uint32_t(5)); }); });
for (Walk t262096(listed({Value((-1.5)), Value(1.2)})); t262096.next();) { Value a2_103818 = t262096.now();
{
(void)({ const Value t262097 = p_103800; ({ const Value t262098[] = {a2_103818, Value(0.3), Value(0.15), Value(2.6), TX(16919)}; invoke(t262097, NM(126), SITE(173424), t262098, uint32_t(5)); }); });
(void)({ const Value t262099 = p_103800; ({ const Value t262100[] = {listed({listed({add(a2_103818, Value(0.15)), Value(1.9)}), listed({add(a2_103818, Value(0.6)), Value(2.6)})}), TX(16919), Value(0.1)}; invoke(t262099, NM(183), SITE(173425), t262100, uint32_t(3)); }); });
}
}
(void)({ const Value t262101 = p_103800; ({ const Value t262102[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(16920)}; invoke(t262101, NM(126), SITE(173426), t262102, uint32_t(5)); }); });
if (truthy(G.tins_1543)) { (void)({ const Value t262103 = p_103800; ({ const Value t262104[] = {Value((-2.4)), Value(2.04), Value(function(w19720, "", 1, {}, 2))}; invoke(t262103, NM(431), SITE(173427), t262104, uint32_t(3)); }); });
 }
(void)({ const Value t262105 = p_103800; ({ const Value t262106[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(16921), Value(0.035)}; invoke(t262105, NM(183), SITE(173428), t262106, uint32_t(3)); }); });
for (Walk t262107(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t262107.next();) { Value d_103820 = t262107.now();
(void)({ const Value t262108 = p_103800; ({ const Value t262109[] = {listed({listed({Value(((-0.72) + (num(d_103820) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_103820), Value(0.98)})}), TX(7002), Value(0.014)}; invoke(t262108, NM(183), SITE(173429), t262109, uint32_t(3)); }); });
}
(void)({ const Value t262110 = p_103800; ({ const Value t262111[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(7002), Value(0.022)}; invoke(t262110, NM(183), SITE(173430), t262111, uint32_t(3)); }); });
(void)({ const Value t262112 = p_103800; ({ const Value t262113[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5283, TX(16922), Value(0.06)}; invoke(t262112, NM(175), SITE(173431), t262113, uint32_t(7)); }); });
(void)({ const Value t262114 = p_103800; ({ const Value t262115[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5283, TX(7181), Value(0.03)}; invoke(t262114, NM(175), SITE(173432), t262115, uint32_t(7)); }); });
(void)({ const Value t262116 = p_103800; ({ const Value t262117[] = {Value(2.35), Value(2.22), Value(function(w19721, "", 1, {}, 2))}; invoke(t262116, NM(431), SITE(173433), t262117, uint32_t(3)); }); });

(void)f19722(2.72, 0.2, p_103800, R3_103802);
(void)f19722(2.82, 0.66, p_103800, R3_103802);
(void)f19722(1.95, 0.22, p_103800, R3_103802);
(void)({ const Value t262118 = p_103800; ({ const Value t262119[] = {Value((G.D0_5313 - 3.3)), Value((G.DH_5315 + 0.1)), Value((({ double t262120 = G.D1_5314; (t262120 - G.D0_5313); }) + 6.6)), Value(0.09), TX(6395)}; invoke(t262118, NM(126), SITE(173434), t262119, uint32_t(5)); }); });
for (Walk t262121(listed({listed({Value((G.D0_5313 - 3.25)), Value(3.15)}), listed({Value((G.D1_5314 + 0.1)), Value(3.15)})})); t262121.next();) { const Value t262122 = listOf(t262121.now()); Value a2_103828 = element(t262122, 0.0); Value w_103829 = element(t262122, 1.0);
{
(void)({ const Value t262123[] = {p_103800, a2_103828, Value((G.FLOOR2_5316 + 0.08)), w_103829, Value((G.DH_5315 - 0.02)), Value(0.24), TX(16923), R3_103802, Value(0.25)}; call(G.planks2_5299, undefined, t262123, uint32_t(9)); });
for (Walk t262124(listed({listed({Value(0.06), Value(0.16), Value((num(w_103829) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_103829) - 0.06)), Value(2.76)})})); t262124.next();) { const Value t262125 = listOf(t262124.now()); Value c2_103830 = element(t262125, 0.0); Value d_103831 = element(t262125, 1.0); Value e_103832 = element(t262125, 2.0); Value f3_103833 = element(t262125, 3.0);
(void)({ const Value t262126 = p_103800; ({ const Value t262127[] = {listed({listed({add(a2_103828, c2_103830), d_103831}), listed({add(a2_103828, e_103832), f3_103833})}), TX(16924), Value(0.11)}; invoke(t262126, NM(183), SITE(173435), t262127, uint32_t(3)); }); });
}
for (Walk t262128(listed({Value(0.02), Value(1.46), Value(2.78)})); t262128.next();) { Value y_103834 = t262128.now();
(void)({ const Value t262129 = p_103800; ({ const Value t262130[] = {a2_103828, Value((num(y_103834) - 0.05)), w_103829, Value(0.13), TX(16924), TX(16925), Value(0.0), Value(0.01)}; invoke(t262129, NM(126), SITE(173436), t262130, uint32_t(8)); }); });
}
for (Walk t262131(listed({Value(0.5), Value((num(w_103829) - 0.5))})); t262131.next();) { Value q2_103835 = t262131.now();
{
(void)({ const Value t262132 = p_103800; ({ const Value t262133[] = {Value((num(add(a2_103828, q2_103835)) - 0.03)), Value((G.DH_5315 - 0.08)), Value(0.06), Value(0.24), TX(3981)}; invoke(t262132, NM(126), SITE(173437), t262133, uint32_t(5)); }); });
(void)({ const Value t262134 = p_103800; ({ const Value t262135[] = {add(a2_103828, q2_103835), Value((G.DH_5315 + 0.16)), Value(0.07), TX(1636)}; invoke(t262134, NM(112), SITE(173438), t262135, uint32_t(4)); }); });
}
}
}
}
for (Walk t262136(listed({Value((G.D0_5313 - 0.1)), Value((G.D1_5314 - 0.04))})); t262136.next();) { Value a2_103836 = t262136.now();
(void)({ const Value t262137 = p_103800; ({ const Value t262138[] = {a2_103836, Value(G.FLOOR2_5316), Value(0.14), Value((G.DH_5315 + 0.16)), TX(16926)}; invoke(t262137, NM(126), SITE(173439), t262138, uint32_t(5)); }); });
}
(void)({ const Value t262139 = p_103800; ({ const Value t262140[] = {Value((G.D0_5313 - 0.1)), Value((G.DH_5315 - 0.02)), Value((({ double t262141 = G.D1_5314; (t262141 - G.D0_5313); }) + 0.2)), Value(0.14), TX(16926)}; invoke(t262139, NM(126), SITE(173440), t262140, uint32_t(5)); }); });
(void)({ const Value t262142[] = {p_103800, b_103801, Value(G.FLOOR2_5316), TX(16927), TX(16928), R3_103802, Value(20.0)}; call(G.wet6_5301, undefined, t262142, uint32_t(7)); });
for (Walk t262143(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t262143.next();) { Value y_103837 = t262143.now();
(void)({ const Value t262144 = p_103800; ({ const Value t262145[] = {({ const Value t262146 = global(NM(154), SITE(173441)); ({ const Value t262147[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w19723, "", 2, {b_103801, y_103837}, 2))}; invoke(t262146, NM(100), SITE(173442), t262147, uint32_t(2)); }); }), TX(16929), Value(0.1)}; invoke(t262144, NM(183), SITE(173443), t262145, uint32_t(3)); }); });
}
(void)({ const Value t262148[] = {p_103800, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools3_5302, undefined, t262148, uint32_t(2)); });
if (less(element(b_103801, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t262149 = p_103800; ({ const Value t262150[] = {Value(8.75), Value((-0.35)), Value(function(w19724, "", 1, {}, 2))}; invoke(t262149, NM(431), SITE(173444), t262150, uint32_t(3)); }); });
}
}
if (less(element(b_103801, 0.0), Value((-7.0)), 0)) {
{
for (Walk t262151(listed({Value(0.35), Value(0.75), Value(1.1)})); t262151.next();) { Value y_103841 = t262151.now();
(void)({ const Value t262152 = p_103800; ({ const Value t262153[] = {Value((-10.6)), y_103841, Value(4.1), Value(0.08), TX(16930)}; invoke(t262152, NM(126), SITE(173445), t262153, uint32_t(5)); }); });
}
for (Walk t262154(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t262154.next();) { Value a2_103842 = t262154.now();
(void)({ const Value t262155 = p_103800; ({ const Value t262156[] = {a2_103842, Value((-0.2)), Value(0.12), Value(1.5), TX(16930)}; invoke(t262155, NM(126), SITE(173446), t262156, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 165958
Value w19820(const Call& c) { (void)c;   const Value t_104173 = c.fn->held_()[0];  const Value t263227 = listOf(c[0]); Value a2_104176 = element(t263227, 0.0); Value d_104177 = element(t263227, 1.0); 
return Value((less(t_104173, a2_104176, 3) && less(t_104173, add(a2_104176, d_104177), 0)));
}
// prepare 166038
Value w19829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_104221 = c[0]; 
for (Walk t263314((truthy(all6_104221) ? listed({TX(1078), TX(663), get(get(self, NM(1125), SITE(174334)), NM(929), SITE(174335))}) : listed({TX(1078), TX(663), TX(17036), TX(3014), TX(3012), TX(3013)}))); t263314.next();) { Value k_104222 = t263314.now();
if (!truthy(element(get(self, NM(4001), SITE(174336)), k_104222))) {
{
(void)({ const Value t263315 = self; ({ const Value t263316[] = {k_104222}; invoke(t263315, NM(4008), SITE(174337), t263316, uint32_t(1)); }); });
if (!truthy(all6_104221)) {
return undefined;
}
}
}
}
return undefined;
}
// function 166438
Value w19861(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_104479 = c.fn->held_()[0]; const double H6_104486 = num(c.fn->held_()[1]);  Value p2_104487 = c[0]; 
Value A3_104488 = (truthy(low9_104479) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t263997 = p2_104487; ({ Arr* t263998 = array(6); t263998->push(Value((0.05 * H6_104486))); t263998->push(Value(0.05)); t263998->push(Value(0.026)); spread(t263998, A3_104488); t263998->push(G.INK17_5340); t263998->push(Value(0.016)); const Value t263998r = invoke(t263997, NM(175), SITE(174964), t263998->a, uint32_t(t263998->n)); keep(t263998); t263998r; }); });
(void)({ const Value t263999 = p2_104487; ({ Arr* t264000 = array(6); t264000->push(Value((0.05 * H6_104486))); t264000->push(Value(0.05)); t264000->push(Value(0.026)); spread(t264000, A3_104488); t264000->push(TX(17116)); t264000->push(Value(0.01)); const Value t264000r = invoke(t263999, NM(175), SITE(174965), t264000->a, uint32_t(t264000->n)); keep(t264000); t264000r; }); });
(void)({ const Value t264001 = p2_104487; ({ const Value t264002[] = {TX(17117), ({ const Value t264003 = p2_104487; ({ const Value t264004[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17118)}), listed({Value(0.45), TX(17119)}), listed({Value(1.0), TX(17120)})}; invoke(t264003, NM(236), SITE(174966), t264004, uint32_t(7)); }); })}; invoke(t264001, NM(217), SITE(174967), t264002, uint32_t(2)); }); });
(void)({ const Value t264005 = p2_104487; ({ const Value t264006[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17121)}; invoke(t264005, NM(216), SITE(174968), t264006, uint32_t(5)); }); });
(void)({ const Value t264007 = p2_104487; ({ const Value t264008[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17122), Value(0.0)}; invoke(t264007, NM(216), SITE(174969), t264008, uint32_t(6)); }); });
return undefined;
}
// function 167250
Value w19987(const Call& c) { (void)c;   const Value z_104909 = c.fn->held_()[0];  Value o2_104917 = c[0]; 
return ({ Value t265088 = ({ Value t265087 = element(z_104909, o2_104917); add(t265087, element(z_104909, add(o2_104917, Value(1.0)))); }); add(t265088, element(z_104909, add(o2_104917, Value(2.0)))); });
}
// live 167792
Value w20056(const Call& c) { Globals& G = *now_; (void)c;     Value p_105278 = c[0]; Value t_105279 = c[1]; 
bool dead2_105280 = less(t_105279, Value(1.9), 1); Value on13_105281 = ({ const Value t265883[] = {Value((1.0 - ((num(t_105279) - 1.9) * 6.0)))}; call(G.clamp50_5414, undefined, t265883, uint32_t(1)); }); double hit2_105282 = ({ double t265884 = (1.0 - (std::fabs((num(t_105279) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t265884), (1.0 - (std::fabs((num(t_105279) - 4.37)) * 9.0))); });
(void)({ const Value t265885[] = {p_105278, Value(3.95), TX(2621), made(SHAPE(2729), {t_105279, Value((-1.0)), (less(t_105279, Value(5.0), 0) ? TX(941) : TX(925)), (less(t_105279, Value(5.0), 0) ? Value(0.0) : TX(693))})}; call(G.man2_5423, undefined, t265885, uint32_t(4)); });
(void)({ const Value t265886[] = {p_105278, Value(1.55), TX(17345), made(SHAPE(2730), {TX(4075), TX(17346), TX(16409), Value(1.0), TX(17347), TX(16408), G.L_5421, t_105279, TX(625), (less(t_105279, Value(3.2), 0) ? made(SHAPE(1364), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t265887[] = {Value((num(t_105279) * 13.0))}; call(G.sin9_5418, undefined, t265887, uint32_t(1)); }))) * (dead2_105280 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_105279, Value(4.9), 0) ? made(SHAPE(1364), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit2_105282)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1364), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t265888[] = {Value((num(t_105279) * 9.0))}; call(G.sin9_5418, undefined, t265888, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_5423, undefined, t265886, uint32_t(4)); });
(void)({ const Value t265889 = p_105278; ({ const Value t265890[] = {Value(1.85), Value(0.0), Value(function(w20057, "", 1, {Value(dead2_105280), Value(hit2_105282), on13_105281}, 2))}; invoke(t265889, NM(431), SITE(176090), t265890, uint32_t(3)); }); });
if (dead2_105280) {
(void)({ const Value t265891[] = {p_105278, t_105279, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t265892[] = {Value(((num(t_105279) - 1.9) * 2.0))}; call(G.clamp50_5414, undefined, t265892, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_5430, undefined, t265891, uint32_t(11)); });
}
return undefined;
}
// phood 168135
Value w20114(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105422 = c[0]; 
return made(SHAPE(2740), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5440, listed({listed({Value(0.3), TX(1144), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1144), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1132), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(709), Value((-13.0)), Value(0.6)})}), Value(function(w20115, "back", 3, {}, 2)), Value(function(w20116, "live", 2, {}, 2))});
}
// back 168587
Value w20194(const Call& c) { Globals& G = *now_; (void)c;     Value p_105619 = c[0]; Value w_105620 = c[1]; Value h4_105621 = c[2]; 
(void)({ const Value t266858[] = {p_105619, Value((-0.1)), add(w_105620, Value(0.2)), h4_105621, TX(17476)}; call(G.block6_5435, undefined, t266858, uint32_t(5)); });
(void)({ const Value t266859 = p_105619; ({ const Value t266860[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t266861 = p_105619; ({ const Value t266862[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(17477)}), listed({Value(0.45), TX(17478)}), listed({Value(1.0), TX(1730)})}; invoke(t266861, NM(236), SITE(176463), t266862, uint32_t(7)); }); }), G.INK20_5413}; invoke(t266859, NM(126), SITE(176464), t266860, uint32_t(6)); }); });
(void)({ const Value t266863 = p_105619; ({ const Value t266864[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(17479), Value(0.0)}; invoke(t266863, NM(221), SITE(176465), t266864, uint32_t(3)); }); });
(void)({ const Value t266865 = p_105619; ({ const Value t266866[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(17480), Value(0.0)}; invoke(t266865, NM(126), SITE(176466), t266866, uint32_t(6)); }); });
(void)({ const Value t266867 = p_105619; ({ const Value t266868[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4129)}; invoke(t266867, NM(126), SITE(176467), t266868, uint32_t(5)); }); });
(void)({ const Value t266869 = p_105619; ({ const Value t266870[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4129)}; invoke(t266869, NM(126), SITE(176468), t266870, uint32_t(5)); }); });
(void)({ const Value t266871[] = {p_105619, Value(0.2), Value(1.16), Value(2.05), TX(4618), Value(0.23), Value(0.02)}; call(G.planks3_5444, undefined, t266871, uint32_t(7)); });
(void)({ const Value t266872 = p_105619; ({ const Value t266873[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(17481), Value(0.1)}; invoke(t266872, NM(183), SITE(176469), t266873, uint32_t(3)); }); });
(void)({ const Value t266874[] = {p_105619, w_105620, TX(17418), Value(0.08)}; call(G.tarmac2_5434, undefined, t266874, uint32_t(4)); });
(void)({ const Value t266875 = p_105619; ({ const Value t266876[] = {Value(4.0), Value(1.08), Value(function(w20195, "", 1, {}, 2))}; invoke(t266875, NM(431), SITE(176470), t266876, uint32_t(3)); }); });
return undefined;
}
// shows2 168789
Value w20226(const Call& c) { Globals& G = *now_; (void)c;     Value k_105699 = c[0]; 
return Value((equal(k_105699, TX(2763)) || !!truthy(element(G.SHOW2_5449, k_105699))));
}
// function 168835
Value w20237(const Call& c) { (void)c;   const Value E2_105713 = c.fn->held_()[0]; const Value W8_105714 = c.fn->held_()[1]; const double h4_105720 = num(c.fn->held_()[2]);  Value p2_105731 = c[0]; 
return ({ const Value t267184 = E2_105713; ({ const Value t267185[] = {p2_105731, W8_105714, Value(h4_105720)}; invoke(t267184, NM(533), SITE(176666), t267185, uint32_t(3)); }); });
}
// w 169225
double f20265(double u_105870, Value t_105867) { Globals& G = *now_; 
return ((0.11 * u_105870) * num(({ const Value t267406[] = {Value(((num(t_105867) * 4.2) - (u_105870 * 3.4)))}; call(G.sin11_5471, undefined, t267406, uint32_t(1)); })));
}
// function 169722
Value w20353(const Call& c) { (void)c;   const Value q3_106137 = c.fn->held_()[0];  Value p2_106139 = c[0]; 
(void)({ const Value t268166 = p2_106139; ({ const Value t268167[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17688)}; invoke(t268166, NM(126), SITE(177146), t268167, uint32_t(5)); }); });
if (!equal(get(q3_106137, NM(919), SITE(177147)), TX(3937))) {
(void)({ const Value t268168 = p2_106139; ({ const Value t268169[] = {Value(0.5), Value(1.05), Value(function(w20354, "", 1, {}, 2))}; invoke(t268168, NM(431), SITE(177148), t268169, uint32_t(3)); }); });
}
if (equal(get(q3_106137, NM(919), SITE(177149)), TX(2140))) {
{
(void)({ const Value t268170 = p2_106139; ({ const Value t268171[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(17569)}; invoke(t268170, NM(126), SITE(177150), t268171, uint32_t(5)); }); });
(void)({ const Value t268172 = p2_106139; ({ const Value t268173[] = {TX(17695), Value(0.43), Value(1.49), Value(0.17), TX(3823)}; invoke(t268172, NM(122), SITE(177151), t268173, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t268176 = ({ const Value t268174 = q3_106137; ({ const Value t268175[] = {TX(2110), TX(2140)}; invoke(t268174, NM(4017), SITE(177152), t268175, uint32_t(2)); }); }); !truthy(t268176) ? t268176 : Value(!equal(get(q3_106137, NM(919), SITE(177153)), TX(2140))); }))) {
(void)({ const Value t268177 = p2_106139; ({ const Value t268178[] = {Value(1.55), Value(1.05), Value(function(w20355, "", 1, {}, 2))}; invoke(t268177, NM(431), SITE(177154), t268178, uint32_t(3)); }); });
}
return undefined;
}
// function 169931
Value w20390(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106214 = c[0]; 
(void)({ const Value t268452 = p2_106214; ({ const Value t268453[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t268452, NM(315), SITE(177265), t268453, uint32_t(4)); }); });
(void)({ const Value t268454 = p2_106214; ({ const Value t268455[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(17759), G.INK21_5468, Value(0.05)}; invoke(t268454, NM(126), SITE(177266), t268455, uint32_t(7)); }); });
(void)({ const Value t268456 = p2_106214; ({ const Value t268457[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(17759), G.INK21_5468, Value(0.04)}; invoke(t268456, NM(126), SITE(177267), t268457, uint32_t(7)); }); });
(void)({ const Value t268458 = p2_106214; ({ const Value t268459[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5574), Value(0.04)}; invoke(t268458, NM(255), SITE(177268), t268459, uint32_t(3)); }); });
for (Walk t268460(listed({Value((-0.52)), Value(0.32)})); t268460.next();) { Value x_106215 = t268460.now();
(void)({ const Value t268461 = p2_106214; ({ const Value t268462[] = {x_106215, Value(0.13), Value(0.13), TX(5182)}; invoke(t268461, NM(112), SITE(177269), t268462, uint32_t(4)); }); });
}
(void)({ const Value t268463 = p2_106214; ({ const Value t268464[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(17491)}; invoke(t268463, NM(216), SITE(177270), t268464, uint32_t(5)); }); });
return undefined;
}
// back 169950
Value w20393(const Call& c) { Globals& G = *now_; (void)c;     Value p_106222 = c[0]; Value w_106223 = c[1]; Value h4_106224 = c[2]; 
(void)({ const Value t268477[] = {p_106222, w_106223, h4_106224, TX(17760), TX(17761)}; call(G.night10_5432, undefined, t268477, uint32_t(5)); });
(void)({ const Value t268478[] = {p_106222, w_106223, h4_106224, Value(2.4), Value(16.0)}; call(G.stars_5480, undefined, t268478, uint32_t(5)); });
(void)({ const Value t268479[] = {p_106222, Value(3.6), Value(3.2), Value(3.2), TX(17753)}; call(G.block6_5435, undefined, t268479, uint32_t(5)); });
(void)({ const Value t268480 = p_106222; ({ const Value t268481[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(234)}; invoke(t268480, NM(221), SITE(177275), t268481, uint32_t(2)); }); });
(void)({ const Value t268482 = p_106222; ({ const Value t268483[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4236)}; invoke(t268482, NM(126), SITE(177276), t268483, uint32_t(5)); }); });
(void)({ const Value t268484 = p_106222; ({ const Value t268485[] = {TX(1440), Value(5.5), Value(2.46), Value(0.4), TX(4480)}; invoke(t268484, NM(122), SITE(177277), t268485, uint32_t(5)); }); });
(void)({ const Value t268486 = p_106222; ({ const Value t268487[] = {TX(17695), Value(5.5), Value(2.0), Value(0.22), TX(17343)}; invoke(t268486, NM(122), SITE(177278), t268487, uint32_t(5)); }); });
(void)({ const Value t268488[] = {p_106222, w_106223, TX(17762), Value(0.2)}; call(G.tarmac2_5434, undefined, t268488, uint32_t(4)); });
return undefined;
}
// live 170577
Value w20503(const Call& c) { Globals& G = *now_; (void)c;     Value p_106532 = c[0]; Value t_106533 = c[1]; Value q3_106534 = c[2]; 
(void)({ const Value t269277 = p_106532; ({ const Value t269278[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(17673), Value(0.022)}; invoke(t269277, NM(183), SITE(177632), t269278, uint32_t(3)); }); });
(void)({ const Value t269279 = p_106532; ({ const Value t269280[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(17680), Value(0.007)}; invoke(t269279, NM(183), SITE(177633), t269280, uint32_t(3)); }); });
(void)({ const Value t269281 = p_106532; ({ const Value t269282[] = {Value(0.72), Value((-0.05)), Value(function(w20504, "", 1, {}, 2))}; invoke(t269281, NM(431), SITE(177634), t269282, uint32_t(3)); }); });
(void)({ const Value t269283 = q3_106534; ({ const Value t269284[] = {p_106532, t_106533, TX(2453), Value(1.25), made(SHAPE(2834), {Value(1.0), TX(866), TX(866), Value(1.05), made(SHAPE(1374), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t269285[] = {Value((num(t_106533) * 0.8))}; call(G.sin11_5471, undefined, t269285, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t269283, NM(1977), SITE(177635), t269284, uint32_t(5)); }); });
(void)({ const Value t269286[] = {p_106532, t_106533, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_5465, undefined, t269286, uint32_t(6)); });
return undefined;
}
// live 170894
Value w20570(const Call& c) { Globals& G = *now_; (void)c;     Value p_106744 = c[0]; Value t_106745 = c[1]; Value q3_106746 = c[2]; 
double y_106747 = (num(get(q3_106746, NM(200), SITE(177890))) * 0.22); bool fence_106748 = (equal(get(q3_106746, NM(919), SITE(177891)), TX(13724)) && less(({ const Value t269826[] = {q3_106746, t_106745}; call(G.now3_5517, undefined, t269826, uint32_t(2)); }), Value(0.4), 1)); Value what_106749 = (equal(get(q3_106746, NM(919), SITE(177892)), TX(8784)) ? ({ const Value t269827[] = {({ const Value t269828[] = {q3_106746, t_106745}; call(G.now3_5517, undefined, t269828, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5370, undefined, t269827, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t269829[] = {p_106744, Value(1.24), Value((y_106747 - 0.1)), Value((-0.12)), Value(function(w20571, "", 1, {}, 2))}; call(G.slipOf_5527, undefined, t269829, uint32_t(5)); });
(void)({ double t269835 = (num(({ const Value t269830[] = {q3_106746, Value(1.25)}; call(G.pit2_5515, undefined, t269830, uint32_t(2)); })) - 0.04); f5985(p_106744, TX(2451), 0.56, Value(t269835), 1.25, made(SHAPE(2846), {t_106745, TX(919), (fence_106748 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4680), (fence_106748 ? Value(0.0) : Value(function(w20572, "", 2, {}, 2))), ({ const Value t269831 = q3_106746; ({ const Value t269832[] = {TX(2451), t_106745}; invoke(t269831, NM(2286), SITE(177893), t269832, uint32_t(2)); }); }), (fence_106748 ? TX(2) : (truthy(({ const Value t269833 = q3_106746; ({ const Value t269834[] = {TX(2451), t_106745}; invoke(t269833, NM(2286), SITE(177894), t269834, uint32_t(2)); }); })) ? TX(2) : TX(2724))), Value((truthy(what_106749) ? 1.0 : (-0.2))), (truthy(what_106749) ? TX(4653) : TX(4652)), Value((fence_106748 ? (-0.06) : 0.05))})); });
if (truthy(what_106749)) {
(void)({ const Value t269836 = p_106744; ({ const Value t269837[] = {Value(1.52), Value(((y_106747 - 0.02) + (0.3 * (1.0 - num(what_106749))))), Value(function(w20574, "", 1, {}, 2))}; invoke(t269836, NM(431), SITE(177895), t269837, uint32_t(3)); }); });
}
(void)({ const Value t269838[] = {p_106744, t_106745, Value(0.98), Value((num(get(q3_106746, NM(200), SITE(177896))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_5465, undefined, t269838, uint32_t(6)); });
return undefined;
}
// sweet 171126
Value w20617(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106894 = c[0]; 
return ({ const Value t270190[] = {Value(0.8), Value(0.0), Value(function(w20618, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4403), Value((-4.0)), Value(0.5)})}), Value(function(w20619, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270190, uint32_t(4)); });
}
// done 172037
Value w20765(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_107216 = c.fn->held_()[0]; const Value extra2_107220 = c.fn->held_()[1];  Value r_107223 = c[0]; 
Value was_107224 = get(self, NM(77), SITE(179261));
(void)({ const Value t271462 = ({ const Value t271460[] = {get(self, NM(77), SITE(179262)), TX(4458), get(c2_107216, NM(412), SITE(179263)), ({ Obj* t271461 = object(2); copyInto(t271461, r_107223); copyInto(t271461, extra2_107220); Value{t271461}; })}; call(G.act2_6795, undefined, t271460, uint32_t(4)); }); set(self, NM(77), t271462, SITE(179264)); t271462; });
(void)({ const Value t271463 = self; ({ const Value t271464[] = {was_107224}; invoke(t271463, NM(2112), SITE(179265), t271464, uint32_t(1)); }); });
(void)({ const Value t271465 = self; ({ const Value t271466[] = {TX(4458), was_107224, get(self, NM(77), SITE(179266))}; invoke(t271465, NM(1125), SITE(179267), t271466, uint32_t(3)); }); });
(void)({ const Value t271467 = self; invoke(t271467, NM(31), SITE(179268), nullptr, uint32_t(0)); });
return undefined;
}
// slip 172333
Value w20869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107469 = c[0]; 
if (truthy(get(get(get(self, NM(77), SITE(180148)), NM(1994), SITE(180149)), NM(412), SITE(180150)))) {
return ({ const Value t272287 = self; ({ const Value t272288[] = {v_107469}; invoke(t272287, NM(4045), SITE(180151), t272288, uint32_t(1)); }); });
}
Value p_107470 = get(get(self, NM(77), SITE(180152)), NM(1994), SITE(180153)); Value sum5_107471 = element(get(v_107469, NM(1956), SITE(180154)), 0.0); const Value t272291 = listOf(({ const Value t272289 = self; ({ const Value t272290[] = {v_107469}; invoke(t272289, NM(4044), SITE(180155), t272290, uint32_t(1)); }); })); Value tin_107472 = element(t272291, 0.0); Value facts_107473 = element(t272291, 1.0);
return made(SHAPE(2882), {get(p_107470, NM(64), SITE(180156)), (truthy(get(p_107470, NM(2123), SITE(180157))) ? TX(15929) : TX(2)), glue({TX(18327), (truthy(get(p_107470, NM(2123), SITE(180158))) ? TX(2786) : TX(2)), TX(4798), (truthy(get(p_107470, NM(541), SITE(180166))) ? get(p_107470, NM(541), SITE(180159)) : (truthy(get(p_107470, NM(2123), SITE(180165))) ? TX(18328) : (truthy(get(p_107470, NM(2008), SITE(180164))) ? glue({get(p_107470, NM(2008), SITE(180160)), TX(18329), (less(get(p_107470, NM(2008), SITE(180161)), Value(1.0), 1) ? TX(494) : TX(2)), TX(16184)}) : (truthy(({ const Value t272292 = get(p_107470, NM(1913), SITE(180162)); ({ const Value t272293[] = {Value(function(w20870, "", 1, {}, 2))}; invoke(t272292, NM(55), SITE(180163), t272293, uint32_t(1)); }); })) ? TX(18330) : TX(2874))))), TX(2694), tin_107472, (truthy(lengthOf(facts_107473, SITE(180168))) ? ({ const Value t272294 = self; ({ const Value t272295[] = {facts_107473}; invoke(t272294, NM(1836), SITE(180167), t272295, uint32_t(1)); }); }) : TX(2)), TX(18216), ({ const Value t272296[] = {get(v_107469, NM(37), SITE(180169))}; call(G.h3_5544, undefined, t272296, uint32_t(1)); }), TX(2649), (truthy(lengthOf(get(p_107470, NM(1913), SITE(180173)), SITE(180174))) ? glue({TX(18331), ({ const Value t272299 = ({ const Value t272297 = get(p_107470, NM(1913), SITE(180170)); ({ const Value t272298[] = {Value(function(w20871, "", 2, {}, 2))}; invoke(t272297, NM(16), SITE(180171), t272298, uint32_t(1)); }); }); ({ const Value t272300[] = {TX(2)}; invoke(t272299, NM(17), SITE(180172), t272300, uint32_t(1)); }); }), TX(2705)}) : TX(2)), TX(18332), ({ const Value t272301[] = {get(sum5_107471, NM(37), SITE(180175))}; call(G.h3_5544, undefined, t272301, uint32_t(1)); }), TX(2649)}), ({ const Value t272302 = self; ({ const Value t272303[] = {element(get(sum5_107471, NM(1953), SITE(180176)), 0.0)}; invoke(t272302, NM(1962), SITE(180177), t272303, uint32_t(1)); }); })});
}
// hall4 172423
Value w20911(const Call& c) { (void)c;     Value t272611 = c[0]; if (t272611.undef()) t272611 = TX(2); Value where_107548 = t272611; 
return (truthy(({ const Value t272614 = regex(TX(18396), ""); ({ const Value t272615[] = {where_107548}; invoke(t272614, NM(210), SITE(180480), t272615, uint32_t(1)); }); })) ? TX(2886) : (truthy(({ const Value t272612 = regex(TX(18395), ""); ({ const Value t272613[] = {where_107548}; invoke(t272612, NM(210), SITE(180479), t272613, uint32_t(1)); }); })) ? TX(2884) : TX(2848)));
}
// mineNow 172622
Value w20948(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_5584, NM(110), SITE(180654)), Value(0.0), 0) && !truthy(get(G.S36_5584, NM(1784), SITE(180655)))) && !truthy(({ const Value t272798 = call(G.built2_5563, undefined, nullptr, uint32_t(0)); ({ const Value t272799[] = {Value(function(w20949, "", 1, {}, 2))}; invoke(t272798, NM(55), SITE(180656), t272799, uint32_t(1)); }); })))) {
(void)({ Value t272802 = G.S36_5584; ({ const double t272801 = Jmax(0.0, num(({ const Value t272800[] = {get(G.S36_5584, NM(110), SITE(180657))}; call(G.bodyOf_89, undefined, t272800, uint32_t(1)); }))); set(t272802, NM(110), Value(t272801), SITE(180658)); t272801; }); });
}
(void)call(G.dress7_5600, undefined, nullptr, uint32_t(0));
return get(G.S36_5584, NM(110), SITE(180659));
}
// crowd3 173118
Value w20980(const Call& c) { Globals& G = *now_; (void)c;     Value k_107654 = c[0]; Value v_107655 = c[1]; 
return ({ const Value t273107 = ({ const Value t273103 = ({ const bool t273102 = equal(get(G.S36_5584, NM(1019), SITE(180908)), TX(38)); !t273102 ? Value(t273102) : get(get(G.S36_5584, NM(2286), SITE(180909)), NM(1689), SITE(180910)); }); !truthy(t273103) ? t273103 : Value(!truthy(get(G.stand7_5567, NM(1879), SITE(180911)))); }); !truthy(t273107) ? t273107 : ({ const Value t273104 = G.host3_5565; ({ const Value t273105[] = {TX(2732), made(SHAPE(1052), {k_107654, Value((num(v_107655) * num(({ Value t273106 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t273106, get(get(G.S36_5584, NM(2286), SITE(180912)), NM(1689), SITE(180913))); }))))})}; invoke(t273104, NM(2318), SITE(180914), t273105, uint32_t(2)); }); }); });
}
// unpark 173614
Value w21030(const Call& c) { Globals& G = *now_; (void)c;     Value t_107725 = c[0]; 
if (truthy(({ const Value t273453 = ({ const Value t273452 = ({ const bool t273451 = !truthy(G.handOn_5673); t273451 ? Value(t273451) : G.aided_5629; }); truthy(t273452) ? t273452 : Value(G.pulled_5678); }); truthy(t273453) ? t273453 : Value((!G.handSelf_5676 && less(G.drawn_5695, Value(0.0), 1))); }))) {
return undefined;
}
Value g_107726 = get(t_107725, NM(35), SITE(181295));
if (!truthy(g_107726)) {
(void)(G.heldIn_5693 = Value(0.0));
}
if (!G.handSelf_5676) {
{
if ((((((!equal(get(G.S36_5584, NM(1019), SITE(181296)), TX(38)) && less(get(G.S36_5584, NM(1866), SITE(181297)), Value(0.05), 1)) && !equal(g_107726, Value(0.0))) && less(get(G.S36_5584, NM(1919), SITE(181298)), Value(0.6), 0)) && less(get(t_107725, NM(2322), SITE(181299)), Value(0.0), 1)) && (std::fabs(num(get(t_107725, NM(1830), SITE(181300)))) < 4.0))) {
(void)({ const Value t273454[] = {Value(false)}; call(G.hand6_5677, undefined, t273454, uint32_t(1)); });
}
return undefined;
}
}
double up6_107727 = (num(({ const Value t273458 = ({ Value t273456; t273456 = ({ const Value t273457 = get(G.tour_5829, NM(120), SITE(181301)); if (t273457.none()) goto L273455; element(t273457, 0.0); }); L273455: t273456; }); truthy(t273458) ? t273458 : Value(0.0); })) * Jsign(num(g_107726)));
if (truthy((less(get(G.S36_5584, NM(1866), SITE(181308)), Value(0.05), 1) ? Value(((!equal(g_107726, Value(0.0)) && less(get(G.S36_5584, NM(1919), SITE(181302)), Value(0.6), 0)) && less(get(t_107725, NM(2322), SITE(181303)), Value(0.0), 1))) : ({ const Value t273461 = ({ const bool t273460 = ((((!equal(g_107726, Value(0.0)) && !equal(g_107726, G.heldIn_5693)) && !truthy(get(t_107725, NM(2387), SITE(181304)))) && less(get(G.S36_5584, NM(1919), SITE(181305)), Value(0.6), 0)) && less(get(t_107725, NM(2322), SITE(181306)), Value(0.0), 1)); !t273460 ? Value(t273460) : ({ const Value t273459 = call(G.easy_5737, undefined, nullptr, uint32_t(0)); truthy(t273459) ? t273459 : get(G.S36_5584, NM(1748), SITE(181307)); }); }); !truthy(t273461) ? t273461 : Value((up6_107727 < 0.02)); })))) {
{
(void)(G.handSelf_5676 = false);
(void)({ const Value t273462[] = {Value(false)}; call(G.hand6_5677, undefined, t273462, uint32_t(1)); });
}
}
return undefined;
}
// off2 173761
Value w21053(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_5565, NM(939), SITE(181385)), NM(2322), SITE(181386)), Value(0.0), 1) && !less(get(get(G.host3_5565, NM(939), SITE(181387)), NM(1840), SITE(181388)), Value(0.0), 2)));
}
// race 174320
Value w21201(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t274299 = 2.0; set(G.S36_5584, NM(337), Value(t274299), SITE(182111)); t274299; });
(void)f6012(TX(2), Value(true));
(void)({ const Value t274300[] = {made(SHAPE(2901), {Value(2.0), TX(4750), Value(1.0), Value(0.0)})}; call(G.put5_5816, undefined, t274300, uint32_t(1)); });
(void)({ const double t274301 = 0.0; set(G.strip4_5576, NM(1738), Value(t274301), SITE(182112)); t274301; });
(void)f6025();
(void)f6017(undefined);
return undefined;
}
// blip 174835
Value w21284(const Call& c) { Globals& G = *now_; (void)c;     Value on13_107984 = c[0]; 
return ({ const Value t274728 = G.runs4_5837; ({ const Value t274729[] = {on13_107984}; invoke(t274728, NM(4030), SITE(182500), t274729, uint32_t(1)); }); });
}
// function 174908
Value w21300(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274804 = G.held4_5839; invoke(t274804, NM(178), SITE(182557), nullptr, uint32_t(0)); });
(void)({ const Value t274805[] = {Value(0.0)}; call(G.setGas_5642, undefined, t274805, uint32_t(1)); });
(void)({ const Value t274806[] = {Value(0.0)}; call(G.setBrake_5643, undefined, t274806, uint32_t(1)); });
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5744, undefined, nullptr, uint32_t(0));
(void)f6052(Value(false));
(void)({ const Value t274807[] = {Value(false)}; call(G.horn2_5700, undefined, t274807, uint32_t(1)); });
(void)call(G.lampUp_5707, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174977
Value w21323(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t274892 = equal(get(G.S36_5584, NM(1019), SITE(182612)), TX(2787)); !t274892 ? Value(t274892) : call(G.togDemo_5770, undefined, nullptr, uint32_t(0)); });
}
// function 174986
Value w21337(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t274897 = true; set(G.S36_5584, NM(1722), Value(t274897), SITE(182614)); t274897; });
(void)({ const Value t274898 = G.host3_5565; ({ const Value t274899[] = {TX(4889), made(SHAPE(61), {Value(0.0)})}; invoke(t274898, NM(2318), SITE(182615), t274899, uint32_t(2)); }); });
return undefined;
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)w13, "roadshape.js:52 function"},
{(const void*)f32, "townfolk.js:24 apart"},
{(const void*)f39, "townfolk.js:46 townPieces"},
{(const void*)f74, "shadows.js:21 light"},
{(const void*)w147, "germanykit.js:28 truss"},
{(const void*)w346, "road.js:138 function"},
{(const void*)f420, "road.js:187 of3"}, {(const void*)w420, "road.js:187 of3"},
{(const void*)f429, "road.js:194 pressure"},
{(const void*)w447, "road.js:211 sky"},
{(const void*)f494, "roadcars.js:165 officer"},
{(const void*)w498, "roaddrivers.js:69 function"},
{(const void*)w565, "figure.js:206 can"},
{(const void*)f657, "fauna.js:154 neck"},
{(const void*)w709, "wildkin.js:18 fill"},
{(const void*)f717, "wildkin.js:53 neck"},
{(const void*)w791, "stationroom.js:98 function"},
{(const void*)w815, "roadstop.js:36 function"},
{(const void*)f838, "roadstop.js:192 tint4"}, {(const void*)w838, "roadstop.js:192 tint4"},
{(const void*)w844, "restplace.js:21 function"},
{(const void*)w950, "stationlocal.js:80 function"},
{(const void*)g1333, "stationmoonrest.js:22 function"}, {(const void*)w1333, "stationmoonrest.js:22 function"},
{(const void*)w1366, "stationmoonrest.js:41 function"},
{(const void*)w1400, "stationmoon.js:16 function"},
{(const void*)w1421, "stationmoon.js:25 function"},
{(const void*)w1475, "stationway.js:37 touch"},
{(const void*)w1527, "carforms.js:384 function"},
{(const void*)f1541, "bodylight.js:23 plate5"},
{(const void*)f1639, "carart.js:1359 glow3"},
{(const void*)w1695, "carart.js:1483 function"},
{(const void*)f1750, "weather.js:206 n3"},
{(const void*)w1757, "weather.js:223 function"},
{(const void*)w1849, "roadpaint.js:27 function"},
{(const void*)w1866, "roadpaint.js:48 function"},
{(const void*)w1867, "roadpaint.js:48 function"},
{(const void*)f1872, "roadpaint.js:57 ink"},
{(const void*)w2038, "roadview.js:410 function"},
{(const void*)f2069, "roadview.js:445 lit6"}, {(const void*)w2069, "roadview.js:445 lit6"},
{(const void*)w2084, "roadview.js:482 function"},
{(const void*)f2216, "roadview.js:160 PX"}, {(const void*)w2216, "roadview.js:160 PX"},
{(const void*)f2280, "roadview.js:277 rimFrom"},
{(const void*)f2345, "roadview.js:796 alone"},
{(const void*)f2369, "alpsvillage.js:42 h4"},
{(const void*)f2376, "alpsland.js:45 area5"},
{(const void*)w2409, "nevadaview.js:94 function"},
{(const void*)f2537, "nevadaland.js:181 suburbWall"},
{(const void*)f2676, "stalls.js:41 basket2"},
{(const void*)w2752, "asiaview.js:155 function"},
{(const void*)w2944, "floridaview.js:346 function"},
{(const void*)w2972, "floridaplaces.js:107 function"},
{(const void*)f3147, "mooncity.js:142 t"},
{(const void*)f3191, "mooncity.js:199 lining"},
{(const void*)f3302, "moonlockview.js:127 gateFace"},
{(const void*)f3350, "dreamview.js:89 Hs"},
{(const void*)f3399, "japankit.js:164 dice5"},
{(const void*)f3598, "japansights.js:75 commuter"},
{(const void*)f3713, "portal.js:21 arch"},
{(const void*)f3721, "portal.js:34 high4"},
{(const void*)f3748, "borewall.js:28 girth"},
{(const void*)w3865, "sites.js:351 function"},
{(const void*)w4071, "houses.js:16 function"},
{(const void*)w4134, "storypeople.js:15 carla"},
{(const void*)f4172, "meet.js:39 under12"},
{(const void*)f4188, "meet.js:17 at14"},
{(const void*)f4263, "tokyo.js:35 up6"}, {(const void*)w4263, "tokyo.js:35 up6"},
{(const void*)f4393, "solid.js:34 Y"},
{(const void*)w4415, "solid.js:50 topH"},
{(const void*)f4450, "solid.js:70 X"},
{(const void*)w4531, "solid.js:137 function"},
{(const void*)w4544, "solid.js:149 function"},
{(const void*)w4567, "traffic.js:43 plate4"},
{(const void*)w4631, "out.js:81 function"},
{(const void*)w4650, "moonview.js:28 function"},
{(const void*)f4785, "radio.js:22 order3"},
{(const void*)w4918, "builder.js:98 function"},
{(const void*)f4929, "story.js:452 fall2"},
{(const void*)w5186, "career.js:923 function"},
{(const void*)w5234, "shopyard.js:7 function"},
{(const void*)w5414, "shopollie.js:131 function"},
{(const void*)w5430, "shopollie.js:154 at"},
{(const void*)w5825, "shopacts.js:98 function"},
{(const void*)f5879, "shopdeal.js:8 rust"},
{(const void*)f5935, "shopbig.js:23 dx"},
{(const void*)f5988, "storynear.js:70 near13"},
{(const void*)w6003, "storyart.js:152 function"},
{(const void*)f6035, "main.js:120 rivalNow"},
{(const void*)w6132, "tune.js:28 tankOf"},
{(const void*)f6160, "draw.js:90 a2"},
{(const void*)w6214, "draw.js:198 lines"},
{(const void*)w6312, "dials2.js:138 back"},
{(const void*)w6461, "dials.js:43 cap"},
{(const void*)w6482, "dials.js:84 poly"},
{(const void*)w6510, "dials.js:128 bright"},
{(const void*)w6573, "dials.js:245 live"},
{(const void*)w6574, "dials.js:248 back"},
{(const void*)w6662, "dials.js:413 cell"},
{(const void*)w6711, "dials.js:464 live"},
{(const void*)w6780, "clocks.js:40 function"},
{(const void*)w6871, "clocks.js:294 scale"},
{(const void*)w6908, "report.js:20 function"},
{(const void*)w7099, "form.js:40 ellipse"},
{(const void*)w7164, "germanyview.js:62 blackfarm"},
{(const void*)w7231, "germanydom.js:6 matAt"},
{(const void*)w7329, "alpsview.js:72 function"},
{(const void*)w7357, "alpsview.js:125 marmots"},
{(const void*)w7421, "germanysights.js:60 drydock"},
{(const void*)f7443, "germanysights.js:97 top2"},
{(const void*)w7455, "germanysights.js:112 boathouses"},
{(const void*)w7488, "germanyland.js:6 lakes"},
{(const void*)w7576, "germanyregions.js:7 summer"},
{(const void*)w7747, "roadhorn.js:20 quick"},
{(const void*)w7906, "roadroom.js:60 function"},
{(const void*)w7911, "roadroom.js:66 function"},
{(const void*)w7912, "roadroom.js:66 function"},
{(const void*)w7955, "roadhand.js:96 hits"},
{(const void*)w8022, "traffic.js:160 function"},
{(const void*)w8043, "figure.js:11 wait"},
{(const void*)w8102, "figure.js:72 ohno"},
{(const void*)w8147, "figure.js:117 dustoff"},
{(const void*)w8165, "figure.js:136 torque"},
{(const void*)w8218, "roadbeasts.js:31 dome"},
{(const void*)w8316, "stationroom.js:22 function"},
{(const void*)g8563, "stationplays.js:117 function"}, {(const void*)w8563, "stationplays.js:117 function"},
{(const void*)w8587, "stationlife.js:17 function"},
{(const void*)w8651, "stationlife.js:111 function"},
{(const void*)w8668, "stationlife.js:144 function"},
{(const void*)w8688, "stationlife.js:172 vac"},
{(const void*)w8764, "stationlife.js:252 packets"},
{(const void*)w8799, "stationlife.js:262 tyre"},
{(const void*)w8842, "roadsky.js:79 blink"},
{(const void*)w8857, "roadherd.js:17 function"},
{(const void*)w8889, "carlines.js:71 arc"},
{(const void*)w8959, "carart.js:1283 tinted"},
{(const void*)f9138, "roadage.js:88 area5"}, {(const void*)w9138, "roadage.js:88 area5"},
{(const void*)w9192, "roadage.js:157 function"},
{(const void*)w9226, "cloudpaint.js:133 function"},
{(const void*)w9239, "cloudpaint.js:163 cc"},
{(const void*)w9395, "wild.js:115 herd"},
{(const void*)f9414, "wild.js:145 wide4"},
{(const void*)w9485, "weatherview.js:186 litter"},
{(const void*)w9523, "shopthings.js:58 stand2"},
{(const void*)w9570, "shopthings.js:124 dog"},
{(const void*)w9692, "light.js:14 lin1"},
{(const void*)w9789, "roadview.js:126 function"},
{(const void*)w9848, "alpssights.js:71 penstock"},
{(const void*)w9857, "alpssights.js:87 skijump"},
{(const void*)w9927, "alpsland.js:5 swisslake"},
{(const void*)w9929, "alpsland.js:8 jags"},
{(const void*)w9992, "alpsregions.js:28 species"},
{(const void*)w9999, "alpsregions.js:41 function"},
{(const void*)w10021, "alpslittles.js:27 chestnuts"},
{(const void*)w10146, "nevadaview.js:162 diner"},
{(const void*)w10153, "nevadaview.js:183 headframe"},
{(const void*)f10188, "nevadaview.js:251 d"},
{(const void*)w10256, "nevadaland.js:6 function"},
{(const void*)w10343, "nevadaregions.js:40 species"},
{(const void*)w10379, "nevadasights.js:6 day6"},
{(const void*)w10458, "nevadasights.js:96 logcabins"},
{(const void*)w10527, "nevadalittles.js:11 shore3"},
{(const void*)w10722, "nevadacity.js:95 function"},
{(const void*)w10723, "nevadacity.js:100 rimlodge"},
{(const void*)w10849, "africalittles.js:31 gnus"},
{(const void*)w10857, "africalittles.js:36 r"},
{(const void*)w10882, "africalittles.js:48 function"},
{(const void*)w10920, "africalittles.js:80 brassband"},
{(const void*)f10958, "africaview.js:24 X"},
{(const void*)f11000, "africaview.js:59 g"},
{(const void*)w11087, "africamarket.js:19 function"},
{(const void*)w11125, "africamarket.js:47 function"},
{(const void*)w11153, "asiaview.js:19 tube4"},
{(const void*)w11183, "asiaview.js:53 jungle"},
{(const void*)w11243, "asiaview.js:291 cranes"},
{(const void*)w11331, "asiaplaces.js:142 fronts8"},
{(const void*)w11375, "asiaplaces.js:199 function"},
{(const void*)w11379, "asiaplaces.js:201 palmmill"},
{(const void*)w11633, "asiabazaar.js:23 cane"},
{(const void*)w11713, "asia.js:56 species"},
{(const void*)w11755, "floridaview.js:30 soft4"},
{(const void*)w11840, "floridaview.js:214 function"},
{(const void*)w11915, "floridaview.js:298 gatorpond"},
{(const void*)w11956, "floridaplaces.js:45 function"},
{(const void*)w11974, "floridaplaces.js:158 function"},
{(const void*)w11975, "floridaplaces.js:158 function"},
{(const void*)w12018, "floridaplaces.js:206 function"},
{(const void*)w12079, "floridaplaces.js:262 otters"},
{(const void*)w12123, "floridacity.js:25 r"},
{(const void*)w12131, "floridacity.js:43 front2"},
{(const void*)w12153, "florida.js:21 function"},
{(const void*)w12173, "florida.js:65 function"},
{(const void*)w12205, "florida.js:154 function"},
{(const void*)f12272, "moonstamp.js:54 r"},
{(const void*)w12556, "moonsights.js:60 icecart"},
{(const void*)w12654, "dreamview.js:157 samples"},
{(const void*)w12695, "japankit.js:16 ginkgo"},
{(const void*)w12741, "japankit.js:96 twigs"},
{(const void*)w12750, "japankit.js:101 higan"},
{(const void*)w12774, "japantokyo.js:7 signOn"},
{(const void*)w12830, "japantowns.js:12 function"},
{(const void*)w12836, "japansights.js:7 lot2"},
{(const void*)w12897, "japanplaces.js:62 fishharbour"},
{(const void*)w12967, "japanlittles.js:51 vending"},
{(const void*)w13010, "japanlittles.js:90 function"},
{(const void*)w13037, "japanlittles.js:117 function"},
{(const void*)w13119, "japan.js:26 shore4"},
{(const void*)w13132, "japan.js:69 species"},
{(const void*)w13150, "track.js:21 room"},
{(const void*)w13219, "gallery.js:6 roofed"},
{(const void*)w13245, "rails.js:48 clear"},
{(const void*)w13280, "bridges.js:7 near10"},
{(const void*)w13325, "sites.js:64 horn"},
{(const void*)w13367, "sites.js:125 conc"},
{(const void*)w13451, "sites.js:306 hands"},
{(const void*)w13465, "alive.js:18 paint"},
{(const void*)w13528, "moon.js:25 function"},
{(const void*)f13603, "moon.js:97 V3"},
{(const void*)f13611, "moon.js:111 r0"}, {(const void*)w13611, "moon.js:111 r0"},
{(const void*)w13619, "moon.js:113 function"},
{(const void*)w13622, "moon.js:114 function"},
{(const void*)w13667, "moon.js:150 function"},
{(const void*)w13669, "moon.js:152 o"},
{(const void*)w13762, "moon.js:211 function"},
{(const void*)w13859, "meet.js:1 roam"},
{(const void*)w13860, "meet.js:1 steam"},
{(const void*)w13997, "scene.js:100 function"},
{(const void*)w14280, "pen.js:33 rear"},
{(const void*)w14329, "traffic.js:24 drv"},
{(const void*)w14336, "traffic.js:62 hole2"},
{(const void*)w14375, "traffic.js:142 back"},
{(const void*)w14405, "traffic.js:217 back"},
{(const void*)w14556, "traffic.js:469 back"},
{(const void*)w14749, "eight.js:424 dash"},
{(const void*)f14763, "eight.js:577 key7"},
{(const void*)w14813, "young.js:40 redTurn"},
{(const void*)w14848, "young.js:430 draw"},
{(const void*)w14973, "icons.js:15 side4"},
{(const void*)w14979, "icons.js:29 lid3"},
{(const void*)f15095, "cars3.js:398 p"},
{(const void*)w15159, "groupc.js:36 front"},
{(const void*)w15202, "hoods.js:47 draw"},
{(const void*)w15221, "hoods.js:75 draw"},
{(const void*)w15229, "hoods.js:87 draw"},
{(const void*)w15231, "hoods.js:87 function"},
{(const void*)w15463, "yard.js:8 step"},
{(const void*)w15508, "others.js:52 function"},
{(const void*)f15572, "view.js:18 P14"},
{(const void*)w15727, "street.js:47 door"},
{(const void*)w15810, "cab.js:26 state"},
{(const void*)w15957, "scene.js:286 skip"},
{(const void*)w16078, "crash.js:25 stand"},
{(const void*)w16105, "crash.js:111 steam"},
{(const void*)w16238, "profile.js:18 copy"},
{(const void*)w16291, "garage.js:79 function"},
{(const void*)w16332, "crowd.js:111 verdict"},
{(const void*)w16357, "crowd.js:214 function"},
{(const void*)w16383, "crowd.js:250 function"},
{(const void*)w16425, "surroundlife.js:13 function"},
{(const void*)w16451, "surroundlife.js:39 function"},
{(const void*)w16560, "surroundlife.js:155 function"},
{(const void*)w16689, "surround.js:79 function"},
{(const void*)w16765, "surround.js:160 function"},
{(const void*)w16878, "station.js:37 stop"},
{(const void*)w16893, "station.js:72 noise"},
{(const void*)w16895, "station.js:76 function"},
{(const void*)w16935, "station.js:151 fetch"},
{(const void*)w17048, "announcer.js:65 function"},
{(const void*)w17182, "stage.js:150 blower"},
{(const void*)w17210, "venue.js:43 function"},
{(const void*)w17305, "venue.js:166 function"},
{(const void*)w17399, "tour.js:74 resting"},
{(const void*)w17435, "tour.js:175 paint"},
{(const void*)f17462, "tour.js:221 put6"},
{(const void*)w17581, "story.js:75 lines"},
{(const void*)w17598, "story.js:107 then"},
{(const void*)w17753, "story.js:370 act"},
{(const void*)w17793, "story.js:437 log"},
{(const void*)w17812, "story.js:484 function"},
{(const void*)w17881, "career.js:170 him"},
{(const void*)w17931, "career.js:246 ready6"},
{(const void*)w17988, "career.js:406 function"},
{(const void*)w18150, "career.js:582 mixture"},
{(const void*)w18200, "career.js:638 price"},
{(const void*)f18285, "career.js:963 fits3"}, {(const void*)w18285, "career.js:963 fits3"},
{(const void*)w18411, "career.js:1048 function"},
{(const void*)w18499, "shoprudy.js:1 pumping"},
{(const void*)w18582, "shopmarta.js:35 function"},
{(const void*)w18613, "shopway.js:18 cue"},
{(const void*)w18657, "shopunder.js:4 S16"},
{(const void*)w18708, "shopollie.js:85 function"},
{(const void*)w18797, "shopollie.js:183 function"},
{(const void*)w18870, "shopdrive.js:7 function"},
{(const void*)w18983, "shophome.js:102 weeks2"},
{(const void*)w19019, "shophome.js:136 function"},
{(const void*)w19092, "shopshed.js:72 function"},
{(const void*)w19327, "shoplife.js:55 function"},
{(const void*)w19351, "shopvoice.js:34 gain"},
{(const void*)w19363, "shopvoice.js:64 turn"},
{(const void*)w19437, "shop.js:35 step"},
{(const void*)w19469, "shop.js:64 due2"},
{(const void*)w19518, "shop.js:114 function"},
{(const void*)w19537, "shopview.js:19 function"},
{(const void*)w19589, "shopdeal.js:47 function"},
{(const void*)w19652, "shopbig.js:66 won"},
{(const void*)w19656, "shopfilm.js:21 show"},
{(const void*)w19658, "shopfilm.js:26 engine"},
{(const void*)w19665, "shopfilm.js:37 now"},
{(const void*)w19691, "firstplaces.js:12 function"},
{(const void*)w19719, "firstplaces.js:62 base"},
{(const void*)w19820, "firstevening.js:76 function"},
{(const void*)w19829, "firstevening.js:94 prepare"},
{(const void*)w19861, "firstevening.js:163 function"},
{(const void*)w19987, "lastweek.js:54 function"},
{(const void*)w20056, "weekcard.js:82 live"},
{(const void*)w20114, "weekcard.js:124 phood"},
{(const void*)w20194, "weekcard.js:178 back"},
{(const void*)w20226, "weekcard.js:197 shows2"},
{(const void*)w20237, "weekcard.js:210 function"},
{(const void*)f20265, "storyart.js:32 w"},
{(const void*)w20353, "storyart.js:99 function"},
{(const void*)w20390, "storyart.js:119 function"},
{(const void*)w20393, "storyart.js:120 back"},
{(const void*)w20503, "storyart.js:180 live"},
{(const void*)w20570, "storyart.js:204 live"},
{(const void*)w20617, "storyart.js:219 sweet"},
{(const void*)w20765, "careerview.js:120 done"},
{(const void*)w20869, "careerview.js:242 slip"},
{(const void*)w20911, "storyvoice.js:13 hall4"},
{(const void*)w20948, "main.js:57 mineNow"},
{(const void*)w20980, "main.js:161 crowd3"},
{(const void*)w21030, "main.js:267 unpark"},
{(const void*)w21053, "main.js:285 off2"},
{(const void*)w21201, "main.js:407 race"},
{(const void*)w21284, "main.js:479 blip"},
{(const void*)w21300, "main.js:488 function"},
{(const void*)w21323, "main.js:501 function"},
{(const void*)w21337, "main.js:501 function"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
