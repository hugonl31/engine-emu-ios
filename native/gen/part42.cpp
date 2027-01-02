#include "game.hpp"
// function 9149
Value w22(const Call& c) { (void)c;   const Value cx_8720 = c.fn->held_()[0]; const Value cy_8721 = c.fn->held_()[1]; Box* y02_8705 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_8701 = c.fn->held_()[3];  const Value t382 = listOf(c[0]); Value x_8723 = element(t382, 0.0); Value y_8724 = element(t382, 1.0); 
{ double q2_8725 = 1.0;
for (; (q2_8725 > 0.3); (void)(q2_8725 = (q2_8725 - 0.22))) {
{
Value u_8726 = add(cx_8720, Value(({ double t384 = (num(x_8723) - num(cx_8720)); (t384 * q2_8725); }))); Value v_8727 = add(cy_8721, Value(({ double t385 = (num(y_8724) - num(cy_8721)); (t385 * q2_8725); })));
if (truthy(f18(u_8726, v_8727, y02_8705, leafy_8701))) {
return listed({u_8726, v_8727});
}
}
} }
return listed({cx_8720, cy_8721});
}
// at19 10830
Value f74(double i_9226, double j_9227, double N8_9222, double M7_9223, Value m3_9224) { Globals& G = *now_; 
double a2_9228 = (((i_9226 / N8_9222) * 2.0) * M_PI); double b_9229 = (((j_9227 / M7_9223) - 0.5) * M_PI); double r4_9230 = (truthy(Jmod(j_9227, M7_9223)) ? (0.9 + (0.16 * num(({ const Value t838[] = {add(m3_9224, Value(3.0)), Value(Jmod(i_9226, N8_9222)), Value(j_9227)}; call(G.hash_268, undefined, t838, uint32_t(3)); })))) : 1.0); double x_9231 = (std::cos(b_9229) * std::cos(a2_9228)); double z_9232 = (std::cos(b_9229) * std::sin(a2_9228)); double y_9233 = std::sin(b_9229);
return made(SHAPE(7), {listed({Value((num(m3_9224) * (27.0 + ((17.0 * r4_9230) * x_9231)))), Value((107.0 + ((33.0 * y_9233) * (truthy(Jmod(j_9227, M7_9223)) ? 1.0 : 0.94)))), Value((16.0 + ((41.0 * r4_9230) * z_9232)))}), ({ const Value t839[] = {listed({Value(((num(m3_9224) * x_9231) / 15.0)), Value((y_9233 / 35.0)), Value((z_9232 / 41.0))})}; call(G.n1_412, undefined, t839, uint32_t(1)); }), listed({Value(((0.5 + (((0.46 * z_9232) * (std::fabs(x_9231) + 0.5)) / 1.5)) + ((x_9231 > 0.0) ? 0.0 : 0.04))), Value((0.5 + (0.46 * y_9233)))})});
}
// kin 10863
Value f78(Value P15_9276, Value kind3_9277, Value from4_9278) { Globals& G = *now_; 
if (equal(kind3_9277, TX(88))) {
{
double x_9284 = (equal(from4_9278, TX(79)) ? 80.0 : 0.0); double y_9285 = 148.4; Value d_9286 = glue({TX(89), Value((x_9284 - 25.0)), TX(1), Value(y_9285), TX(69), Value(x_9284), TX(1), Value((y_9285 + 15.4)), TX(69), Value((x_9284 + 25.0)), TX(1), Value(y_9285), TX(90), Value(x_9284), TX(1), Value((y_9285 - 4.0)), TX(67), Value((x_9284 - 25.0)), TX(1), Value(y_9285), TX(91)});
(void)({ const Value t842 = P15_9276; ({ const Value t843[] = {d_9286, listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t842, NM(116), SITE(401), t843, uint32_t(2)); }); });
(void)({ const Value t844 = P15_9276; ({ const Value t845[] = {d_9286, Value((y_9285 - 3.0)), Value((y_9285 + 15.0)), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t844, NM(127), SITE(402), t845, uint32_t(4)); }); });
for (Walk t846(listed({Value((-15.0)), Value((-5.0)), Value(5.0), Value(15.0)})); t846.next();) { Value e_9287 = t846.now();
(void)({ const Value t847 = P15_9276; ({ const Value t848[] = {glue({TX(89), Value(x_9284), TX(1), Value((y_9285 + 15.0)), TX(69), add(Value(x_9284), e_9287), TX(1), Value((y_9285 - 1.6))}), Value(0.5), TX(70), Value(0.22)}; invoke(t847, NM(117), SITE(403), t848, uint32_t(4)); }); });
}
(void)({ const Value t849 = P15_9276; ({ const Value t850[] = {d_9286, Value(0.7), TX(70), Value(0.55)}; invoke(t849, NM(117), SITE(404), t850, uint32_t(4)); }); });
return undefined;
}
}
if ((!equal(kind3_9277, TX(93)) && !equal(kind3_9277, TX(94)))) {
return undefined;
}
Value S44_9279 = (equal(kind3_9277, TX(93)) ? listed({Value(176.0), Value(78.0), Value(90.0)}) : listed({Value(88.0), Value(130.0), Value(112.0)})); Value SK_9280 = listed({Value(150.0), Value(106.0), Value(78.0)}); Value HAIR6_9281 = listed({Value(38.0), Value(30.0), Value(28.0)}); Value KID_9282 = listed({Value(204.0), Value(166.0), Value(80.0)});
if (equal(from4_9278, TX(79))) {
{
(void)({ const Value t851 = P15_9276; ({ const Value t852[] = {TX(95), Value(9.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t851, NM(117), SITE(405), t852, uint32_t(4)); }); });
(void)({ const Value t853 = P15_9276; ({ const Value t854[] = {({ const Value t855[] = {Value(68.0), Value(38.0), Value(7.0), Value(3.6)}; call(G.ov_401, undefined, t855, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t853, NM(116), SITE(406), t854, uint32_t(2)); }); });
Value d_9291 = TX(96);
(void)({ const Value t856 = P15_9276; ({ const Value t857[] = {d_9291, S44_9279}; invoke(t856, NM(116), SITE(407), t857, uint32_t(2)); }); });
(void)f79(d_9291, 78.0, 132.0, P15_9276);
(void)({ const Value t858 = P15_9276; ({ const Value t859[] = {TX(97), Value(7.0), ({ const Value t860 = S44_9279; ({ const Value t861[] = {Value(function(w80, "", 1, {}, 2))}; invoke(t860, NM(16), SITE(408), t861, uint32_t(1)); }); }), Value(1.0)}; invoke(t858, NM(117), SITE(409), t859, uint32_t(4)); }); });
(void)({ const Value t862 = P15_9276; ({ const Value t863[] = {({ const Value t864[] = {Value(78.0), Value(104.0), Value(4.0)}; call(G.ov_401, undefined, t864, uint32_t(3)); }), SK_9280}; invoke(t862, NM(116), SITE(410), t863, uint32_t(2)); }); });
(void)({ const Value t865 = P15_9276; ({ const Value t866[] = {({ const Value t867[] = {Value(49.0), Value(139.0), Value(7.6), Value(9.0)}; call(G.ov_401, undefined, t867, uint32_t(4)); }), SK_9280}; invoke(t865, NM(116), SITE(411), t866, uint32_t(2)); }); });
(void)({ const Value t868 = P15_9276; ({ const Value t869[] = {({ const Value t870[] = {Value(47.0), Value(137.0), Value(7.0), Value(9.0)}; call(G.ov_401, undefined, t870, uint32_t(4)); }), HAIR6_9281}; invoke(t868, NM(116), SITE(412), t869, uint32_t(2)); }); });
Value h4_9292 = TX(98);
(void)({ const Value t871 = P15_9276; ({ const Value t872[] = {h4_9292, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t871, NM(116), SITE(413), t872, uint32_t(2)); }); });
(void)f79(h4_9292, 143.0, 158.0, P15_9276);
(void)({ const Value t873 = P15_9276; ({ const Value t874[] = {({ const Value t875[] = {Value(73.0), Value(124.0), Value(7.0), Value(8.0)}; call(G.ov_401, undefined, t875, uint32_t(4)); }), SK_9280}; invoke(t873, NM(116), SITE(414), t874, uint32_t(2)); }); });
(void)({ const Value t876 = P15_9276; ({ const Value t877[] = {TX(99), HAIR6_9281}; invoke(t876, NM(116), SITE(415), t877, uint32_t(2)); }); });
Value c2_9293 = TX(100);
(void)({ const Value t878 = P15_9276; ({ const Value t879[] = {c2_9293, KID_9282}; invoke(t878, NM(116), SITE(416), t879, uint32_t(2)); }); });
(void)f79(c2_9293, 80.0, 113.0, P15_9276);
(void)({ const Value t880 = P15_9276; ({ const Value t881[] = {TX(101), Value(5.0), ({ const Value t882 = KID_9282; ({ const Value t883[] = {Value(function(w81, "", 1, {}, 2))}; invoke(t882, NM(16), SITE(417), t883, uint32_t(1)); }); }), Value(1.0)}; invoke(t880, NM(117), SITE(418), t881, uint32_t(4)); }); });
(void)({ const Value t884 = P15_9276; ({ const Value t885[] = {TX(102), Value(7.0), listed({Value(66.0), Value(78.0), Value(104.0)}), Value(1.0)}; invoke(t884, NM(117), SITE(419), t885, uint32_t(4)); }); });
(void)({ const Value t886 = P15_9276; ({ const Value t887[] = {({ const Value t888[] = {Value(126.0), Value(121.0), Value(8.0), Value(9.0)}; call(G.ov_401, undefined, t888, uint32_t(4)); }), SK_9280}; invoke(t886, NM(116), SITE(420), t887, uint32_t(2)); }); });
(void)({ const Value t889 = P15_9276; ({ const Value t890[] = {TX(103), HAIR6_9281}; invoke(t889, NM(116), SITE(421), t890, uint32_t(2)); }); });
}
} else {
if (equal(from4_9278, TX(104))) {
{
(void)({ const Value t891 = P15_9276; ({ const Value t892[] = {TX(105), Value(11.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t891, NM(128), SITE(422), t892, uint32_t(4)); }); });
(void)({ const Value t893 = P15_9276; ({ const Value t894[] = {({ const Value t895[] = {Value(21.0), Value(37.0), Value(5.0), Value(4.0)}; call(G.ov_401, undefined, t895, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t893, NM(129), SITE(423), t894, uint32_t(2)); }); });
Value d_9296 = TX(106);
(void)({ const Value t896 = P15_9276; ({ const Value t897[] = {d_9296, S44_9279}; invoke(t896, NM(116), SITE(424), t897, uint32_t(2)); }); });
(void)f79(d_9296, 74.0, 132.0, P15_9276);
(void)({ const Value t898 = P15_9276; ({ const Value t899[] = {TX(107), Value(7.4), ({ const Value t900 = S44_9279; ({ const Value t901[] = {Value(function(w82, "", 1, {}, 2))}; invoke(t900, NM(16), SITE(425), t901, uint32_t(1)); }); }), Value(1.0)}; invoke(t898, NM(128), SITE(426), t899, uint32_t(4)); }); });
(void)({ const Value t902 = P15_9276; ({ const Value t903[] = {({ const Value t904[] = {Value((-21.0)), Value(118.0), Value(6.6), Value(8.0)}; call(G.ov_401, undefined, t904, uint32_t(4)); }), HAIR6_9281}; invoke(t902, NM(116), SITE(427), t903, uint32_t(2)); }); });
(void)({ const Value t905 = P15_9276; ({ const Value t906[] = {({ const Value t907[] = {Value(0.0), Value(136.0), Value(6.4), Value(10.0)}; call(G.ov_401, undefined, t907, uint32_t(4)); }), SK_9280}; invoke(t905, NM(116), SITE(428), t906, uint32_t(2)); }); });
(void)({ const Value t908 = P15_9276; ({ const Value t909[] = {({ const Value t910[] = {Value((-7.0)), Value(122.0), Value(7.0), Value(142.0)}; call(G.bx_400, undefined, t910, uint32_t(4)); }), HAIR6_9281}; invoke(t908, NM(116), SITE(429), t909, uint32_t(2)); }); });
Value h4_9297 = TX(108);
(void)({ const Value t911 = P15_9276; ({ const Value t912[] = {h4_9297, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t911, NM(116), SITE(430), t912, uint32_t(2)); }); });
(void)f79(h4_9297, 141.0, 158.0, P15_9276);
(void)({ const Value t913 = P15_9276; ({ const Value t914[] = {TX(109), Value(0.9), TX(70), Value(0.5)}; invoke(t913, NM(117), SITE(431), t914, uint32_t(4)); }); });
}
} else {
{
Value d_9299 = TX(110);
(void)({ const Value t915 = P15_9276; ({ const Value t916[] = {d_9299, KID_9282}; invoke(t915, NM(116), SITE(432), t916, uint32_t(2)); }); });
(void)f79(d_9299, 82.0, 111.0, P15_9276);
(void)({ const Value t917 = P15_9276; ({ const Value t918[] = {TX(111), Value(5.0), ({ const Value t919 = KID_9282; ({ const Value t920[] = {Value(function(w83, "", 1, {}, 2))}; invoke(t919, NM(16), SITE(433), t920, uint32_t(1)); }); }), Value(1.0)}; invoke(t917, NM(128), SITE(434), t918, uint32_t(4)); }); });
(void)({ const Value t921 = P15_9276; ({ const Value t922[] = {({ const Value t923[] = {Value(0.0), Value(119.0), Value(7.6), Value(9.4)}; call(G.ov_401, undefined, t923, uint32_t(4)); }), SK_9280}; invoke(t921, NM(116), SITE(435), t922, uint32_t(2)); }); });
(void)({ const Value t924 = P15_9276; ({ const Value t925[] = {TX(112), HAIR6_9281}; invoke(t924, NM(116), SITE(436), t925, uint32_t(2)); }); });
}
}
}
return undefined;
}
// ring7 19873
Value f201(Value S44_10098, Value m3_10099) { Globals& G = *now_; 
Value q2_10100 = (less(m3_10099, Value(1.0), 1) ? ({ const Value t2809[] = {S44_10098, m3_10099}; call(G.fine_643, undefined, t2809, uint32_t(2)); }) : S44_10098); double e_10101 = (num(lengthOf(q2_10100, SITE(1349))) - 1.0); Value l_10102 = ({ const Value t2810 = q2_10100; ({ const Value t2811[] = {Value(function(w202, "", 2, {q2_10100, Value(e_10101)}, 2))}; invoke(t2810, NM(16), SITE(1350), t2811, uint32_t(1)); }); });
return l_10102;
}
// ray 23652
Value f273(Value P15_10629, double t_10630, double r0_10631, Value w0_10632, Value r12_10633, Value w1_10634) { 
double c2_10635 = std::cos(t_10630); double s2_10636 = std::sin(t_10630);
(void)({ const Value t3783 = P15_10629; ({ Arr* t3784 = array(1); spread(t3784, f274(Value(r0_10631), w0_10632, c2_10635, s2_10636)); const Value t3784r = invoke(t3783, NM(326), SITE(1935), t3784->a, uint32_t(t3784->n)); keep(t3784); t3784r; }); });
(void)({ const Value t3785 = P15_10629; ({ Arr* t3786 = array(1); spread(t3786, f274(r12_10633, w1_10634, c2_10635, s2_10636)); const Value t3786r = invoke(t3785, NM(276), SITE(1936), t3786->a, uint32_t(t3786->n)); keep(t3786); t3786r; }); });
return undefined;
}
// seam 24235
Value f321(Value q2_10931, double w_10932, double al_10933, Value lit8_10812, Value lum2_10798, Value ctx_10777, Value o_10782, double u_10803, Value base11_10805, Value topL_10808, Value footL_10809, Value fill_10797, Value d_10784) { 
if ((!truthy(q2_10931) || !truthy(lengthOf(lit8_10812, SITE(2598))))) {
return undefined;
}
(void)({ const Value t4573 = (less(lum2_10798, Value(0.1), 0) ? TX(365) : TX(370)); set(ctx_10777, NM(289), t4573, SITE(2599)); t4573; });
(void)f303(Value(w_10932), Value((al_10933 * 0.85)), u_10803, ctx_10777, base11_10805);
(void)({ const Value t4574 = ctx_10777; ({ const Value t4575[] = {q2_10931}; invoke(t4574, NM(291), SITE(2600), t4575, uint32_t(1)); }); });
if (!truthy(({ const Value t4576 = get(o_10782, NM(233), SITE(2601)); !truthy(t4576) ? t4576 : Value((w_10932 > 1.3)); }))) {
(void)f320(q2_10931, (w_10932 * 0.8), (al_10933 * 0.38), 0.0, lit8_10812, ctx_10777, u_10803, topL_10808, footL_10809, lum2_10798, fill_10797, d_10784, base11_10805);
}
return undefined;
}
// closePath 37880
Value w402(const Call& c) { (void)c; Value self = c.self;  Box* cur_11378 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11375 = c.fn->held_()[1];   
(void)(cur_11378->v = null);
(void)({ const Value t5976 = get(own9_11375, NM(277), SITE(3612)); ({ const Value t5977[] = {self}; invoke(t5976, NM(467), SITE(3613), t5977, uint32_t(1)); }); });
return undefined;
}
// function 47652
Value w732(const Call& c) { (void)c;   const Value j_13664 = c.fn->held_()[0]; const Value key7_13665 = c.fn->held_()[1]; Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t10413 = ({ Value t10410; t10410 = ({ const Value t10412 = f728(j_13664, key7_13665, listed({f727(Value((num(j_13664) - 1.0)), key7_13665, seed2_13152, REG_13155, journeys9_13162, JOURNEYS_13156), ({ double t10411 = (num(j_13664) - 1.0); f728(Value(t10411), key7_13665, listed({f727(Value((num(j_13664) - 2.0)), key7_13665, seed2_13152, REG_13155, journeys9_13162, JOURNEYS_13156)}), seed2_13152, REG_13155, journeys9_13162, JOURNEYS_13156); })}), seed2_13152, REG_13155, journeys9_13162, JOURNEYS_13156); if (t10412.none()) goto L10409; get(t10412, NM(532), SITE(6405)); }); L10409: t10410; }); !t10413.none() ? t10413 : Value((-1.0)); });
}
// owns 47653
Value f733(Value c2_13666, Value what_13667, Box* owners_13179, Box* seed2_13152, Box* REG_13155, Box* journeys9_13162, Box* JOURNEYS_13156) { Globals& G = *now_; 
return ({ const Value t10418 = ({ const Value t10414 = G.MANY2_985; ({ const Value t10415[] = {what_13667}; invoke(t10414, NM(84), SITE(6406), t10415, uint32_t(1)); }); }); truthy(t10418) ? t10418 : Value(({ Value t10417 = ({ Value t10416 = get(c2_13666, NM(580), SITE(6407)); f731(t10416, f723(what_13667), owners_13179, seed2_13152, REG_13155, journeys9_13162, JOURNEYS_13156); }); equal(t10417, get(c2_13666, NM(532), SITE(6408))); })); });
}
// marksAt 48316
Value f785(Value w_13893, Value s2_13894) { Globals& G = *now_; 
double k_13895 = std::floor((num(s2_13894) / G.PATCH_1440)); Value m3_13896 = ({ const Value t10641 = w_13893; Value t10640 = get(t10641, NM(760), SITE(6603)); if (!truthy(t10640)) { t10640 = construct(global(NM(653), SITE(6605)), nullptr, uint32_t(0)); set(t10641, NM(760), t10640, SITE(6604)); } t10640; });
Value q2_13897 = ({ const Value t10642 = m3_13896; ({ const Value t10643[] = {Value(k_13895)}; invoke(t10642, NM(75), SITE(6606), t10643, uint32_t(1)); }); });
if (truthy(q2_13897)) {
return q2_13897;
}
if (less(get(m3_13896, NM(111), SITE(6607)), Value(900.0), 1)) {
(void)({ const Value t10644 = m3_13896; invoke(t10644, NM(478), SITE(6608), nullptr, uint32_t(0)); });
}
double S44_13898 = ((k_13895 + 0.5) * G.PATCH_1440); Value a2_13899 = ({ const Value t10645 = w_13893; ({ const Value t10646[] = {Value(S44_13898)}; invoke(t10645, NM(661), SITE(6609), t10646, uint32_t(1)); }); }); Value id_13900 = ({ const Value t10647[] = {w_13893, Value(S44_13898)}; call(G.kitAt_1434, undefined, t10647, uint32_t(2)); }); double kind3_13901 = (less(get(a2_13899, NM(740), SITE(6612)), Value(0.5), 1) ? 0.0 : (truthy(({ const Value t10648 = G.TOWN_1438; ({ const Value t10649[] = {get(a2_13899, NM(80), SITE(6610))}; invoke(t10648, NM(84), SITE(6611), t10649, uint32_t(1)); }); })) ? 2.0 : 1.0)); Value key7_13902 = add(id_13900, Value(kind3_13901));
(void)(q2_13897 = element(G.READY_1439, key7_13902));
if (!truthy(q2_13897)) {
{
Value M7_13903 = element(G.MARKS_1437, id_13900);
(void)(q2_13897 = ({ Value t10653 = G.READY_1439; ({ const Value t10652 = ({ Obj* t10650 = object(6); copyInto(t10650, M7_13903); t10650->put(NM(221), key7_13902); t10650->put(NM(80), id_13900); t10650->put(NM(83), Value(kind3_13901)); t10650->put(NM(58), element(get(M7_13903, NM(58), SITE(6613)), kind3_13901)); t10650->put(NM(753), element(({ const Value t10651 = get(M7_13903, NM(753), SITE(6614)); truthy(t10651) ? t10651 : get(M7_13903, NM(58), SITE(6615)); }), kind3_13901)); Value{t10650}; }); put(t10653, key7_13902, t10652); t10652; }); }));
}
}
(void)({ const Value t10654 = m3_13896; ({ const Value t10655[] = {Value(k_13895), q2_13897}; invoke(t10654, NM(76), SITE(6616), t10655, uint32_t(2)); }); });
return q2_13897;
}
// ro 48576
Value f802(Value p_14012) { 
return add(get(p_14012, NM(770), SITE(6743)), Value(1.15));
}
Value w802(const Call& c) { (void)c;  return Value(f802(c[0])); }
// fittings 49263
Value f820(Value w_14145, Value t_14146, double a2_14147, double b_14148, Value K2_14149) { Globals& G = *now_; if (missing(K2_14149)) K2_14149 = ({ const Value t11043[] = {w_14145, t_14146}; call(G.kitOf4_1539, undefined, t11043, uint32_t(2)); }); 
Value l_14150 = Value(array()); double len3_14151 = ({ Value t11044 = get(t_14146, NM(101), SITE(6882)); (num(t11044) - num(get(t_14146, NM(103), SITE(6883)))); });
if ((len3_14151 > 180.0)) {
(void)({ Value t11045 = get(K2_14149, NM(781), SITE(6884)); double t11046 = Jmin((num(get(K2_14149, NM(781), SITE(6885))) * 0.5), (len3_14151 * 0.5)); f821(t11045, t11046, listed({get(K2_14149, NM(762), SITE(6886))}), TX(632), a2_14147, t_14146, len3_14151, b_14148, l_14150); });
}
(void)({ Value t11047 = get(K2_14149, NM(782), SITE(6887)); f821(t11047, Jmin(64.0, (len3_14151 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(633), a2_14147, t_14146, len3_14151, b_14148, l_14150); });
(void)({ Value t11048 = get(K2_14149, NM(488), SITE(6888)); f821(t11048, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(178), a2_14147, t_14146, len3_14151, b_14148, l_14150); });
return l_14150;
}
// dressed 49411
Value f839(Value land3_14268, Value n3_14269, Value q2_14270) { Globals& G = *now_; if (missing(q2_14270)) q2_14270 = Value(object()); 
Value P15_14271 = ({ const Value t11211 = get(land3_14268, NM(200), SITE(7010)); truthy(t11211) ? t11211 : Value(object()); }); Value h4_14272 = Value(function(w840, "h4", 1, {n3_14269, land3_14268}, 2)); bool hot3_14274 = less(({ const Value t11212 = get(q2_14270, NM(608), SITE(7011)); !t11212.none() ? t11212 : Value(15.0); }), Value(21.0), 1); bool cold3_14275 = less(({ const Value t11213 = get(q2_14270, NM(608), SITE(7012)); !t11213.none() ? t11213 : Value(15.0); }), Value(8.0), 0); bool she_14276 = (Jmod(num(n3_14269), 2.0) == 1.0); bool kid3_14277 = (Jmod(num(n3_14269), 8.0) == 7.0); bool old3_14278 = (Jmod(num(n3_14269), 8.0) == 4.0);
Value o_14279 = made(SHAPE(130), {f841((kid3_14277 ? G.BRIGHT_1564 : ({ const Value t11214 = get(P15_14271, NM(587), SITE(7013)); truthy(t11214) ? t11214 : G.TOP2_1560; })), 1.0, h4_14272, n3_14269, land3_14268), f841(({ const Value t11215 = get(P15_14271, NM(258), SITE(7014)); truthy(t11215) ? t11215 : G.LEGS_1561; }), 2.0, h4_14272, n3_14269, land3_14268), (old3_14278 ? TX(639) : f841(({ const Value t11216 = get(P15_14271, NM(283), SITE(7015)); truthy(t11216) ? t11216 : G.HAIR_1562; }), 3.0, h4_14272, n3_14269, land3_14268)), f841(({ const Value t11217 = get(P15_14271, NM(284), SITE(7016)); truthy(t11217) ? t11217 : G.SKIN2_1563; }), 4.0, h4_14272, n3_14269, land3_14268), f841(listed({TX(640), TX(641), TX(642)}), 5.0, h4_14272, n3_14269, land3_14268), Value((kid3_14277 ? 0.66 : ((she_14276 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f840(Value(6.0), n3_14269, land3_14268))))))), Value(she_14276)});
if (she_14276) {
{
(void)({ const double t11218 = 1.0; put(o_14279, (less(f840(Value(7.0), n3_14269, land3_14268), Value(0.4), 0) ? TX(643) : (less(f840(Value(7.0), n3_14269, land3_14268), Value(0.7), 0) ? TX(644) : TX(645))), Value(t11218)); t11218; });
if ((({ Value t11219 = f840(Value(8.0), n3_14269, land3_14268); less(t11219, Value((equal(get(land3_14268, NM(80), SITE(7017)), TX(487)) ? 0.75 : 0.4)), 0); }) && !kid3_14277)) {
{
(void)({ const double t11220 = (0.6 + (0.35 * num(f840(Value(9.0), n3_14269, land3_14268)))); set(o_14279, NM(151), Value(t11220), SITE(7018)); t11220; });
(void)({ const Value t11221 = ((equal(get(land3_14268, NM(80), SITE(7020)), TX(487)) || hot3_14274) ? f841(G.BRIGHT_1564, 10.0, h4_14272, n3_14269, land3_14268) : get(o_14279, NM(258), SITE(7019))); set(o_14279, NM(258), t11221, SITE(7021)); t11221; });
}
}
}
} else {
if ((less(f840(Value(7.0), n3_14269, land3_14268), Value(0.2), 0) && !kid3_14277)) {
(void)({ const double t11222 = 1.0; set(o_14279, NM(786), Value(t11222), SITE(7022)); t11222; });
}
}
if ((hot3_14274 && !old3_14278)) {
{
(void)({ const double t11223 = 1.0; set(o_14279, NM(594), Value(t11223), SITE(7023)); t11223; });
if ((!truthy(get(o_14279, NM(151), SITE(7024))) && less(f840(Value(11.0), n3_14269, land3_14268), Value(0.45), 0))) {
(void)({ const double t11224 = 1.0; set(o_14279, NM(590), Value(t11224), SITE(7025)); t11224; });
}
}
}
if (cold3_14275) {
{
(void)({ const double t11225 = 0.25; set(o_14279, NM(787), Value(t11225), SITE(7026)); t11225; });
if (less(f840(Value(12.0), n3_14269, land3_14268), Value(0.6), 0)) {
{
(void)({ const double t11226 = 3.0; set(o_14279, NM(297), Value(t11226), SITE(7027)); t11226; });
(void)({ const Value t11227 = f841(G.BRIGHT_1564, 13.0, h4_14272, n3_14269, land3_14268); set(o_14279, NM(597), t11227, SITE(7028)); t11227; });
}
}
}
} else {
if (less(f840(Value(12.0), n3_14269, land3_14268), Value(0.22), 0)) {
{
(void)({ const double t11228 = ((equal(get(land3_14268, NM(80), SITE(7029)), TX(527)) && less(f840(Value(14.0), n3_14269, land3_14268), Value(0.5), 0)) ? 6.0 : (less(f840(Value(14.0), n3_14269, land3_14268), Value(0.6), 0) ? 1.0 : 2.0)); set(o_14279, NM(297), Value(t11228), SITE(7030)); t11228; });
(void)({ const Value t11229 = (equal(get(o_14279, NM(297), SITE(7031)), Value(6.0)) ? TX(646) : f841(G.BRIGHT_1564, 13.0, h4_14272, n3_14269, land3_14268)); set(o_14279, NM(597), t11229, SITE(7032)); t11229; });
}
}
}
if (truthy(get(q2_14270, NM(785), SITE(7033)))) {
(void)({ Value t11230 = get(q2_14270, NM(785), SITE(7034)); Value t11231 = made(SHAPE(131), {Value(she_14276), Value(kid3_14277), Value(old3_14278), Value(hot3_14274), Value(cold3_14275)}); f524(o_14279, t11230, h4_14272, t11231, G.BRIGHT_1564); });
}
if ((less(f840(Value(15.0), n3_14269, land3_14268), Value(0.3), 0) && !kid3_14277)) {
{
(void)({ const double t11232 = 1.0; set(o_14279, NM(788), Value(t11232), SITE(7035)); t11232; });
(void)({ const Value t11233 = f841(G.TOP2_1560, 16.0, h4_14272, n3_14269, land3_14268); set(o_14279, NM(789), t11233, SITE(7036)); t11233; });
}
}
if (less(f840(Value(17.0), n3_14269, land3_14268), Value(0.22), 0)) {
{
(void)({ const Value t11234 = f841(G.TOP2_1560, 18.0, h4_14272, n3_14269, land3_14268); set(o_14279, NM(790), t11234, SITE(7037)); t11234; });
(void)({ const Value t11235 = TX(510); set(o_14279, NM(84), t11235, SITE(7038)); t11235; });
}
}
if ((less(({ const Value t11236 = get(q2_14270, NM(542), SITE(7039)); truthy(t11236) ? t11236 : Value(0.0); }), Value(0.25), 1) && less(f840(Value(19.0), n3_14269, land3_14268), Value(0.62), 0))) {
{
(void)({ const double t11237 = 1.0; set(o_14279, NM(791), Value(t11237), SITE(7040)); t11237; });
(void)({ const Value t11238 = TX(647); set(o_14279, NM(84), t11238, SITE(7041)); t11238; });
(void)({ const Value t11239 = f841(listed({TX(648), TX(649), TX(650), TX(651), TX(652)}), 20.0, h4_14272, n3_14269, land3_14268); set(o_14279, NM(792), t11239, SITE(7042)); t11239; });
}
}
return o_14279;
}
// peak2 56451
Value f932(Value sd_15110, Value n3_15111, Value i_15112, Value R6_15113, Value dx_15114) { Globals& G = *now_; 
double X_15116 = (Jround((({ Value t13061 = ({ Value t13060 = add(i_15112, Value(0.22)); add(t13060, Value((0.56 * num(f933(0.0, sd_15110, n3_15111, i_15112))))); }); (num(t13061) * num(get(R6_15113, NM(359), SITE(8498)))); }) / num(dx_15114))) * num(dx_15114)); Value kind3_15117 = ((!truthy(get(R6_15113, NM(15), SITE(8501))) && less(f933(6.0, sd_15110, n3_15111, i_15112), Value(0.07), 0)) ? TX(777) : ((!truthy(get(R6_15113, NM(15), SITE(8500))) && less(f933(6.0, sd_15110, n3_15111, i_15112), Value(0.17), 0)) ? TX(778) : (truthy(({ const Value t13062 = get(R6_15113, NM(15), SITE(8499)); !truthy(t13062) ? t13062 : Value(less(f933(6.0, sd_15110, n3_15111, i_15112), Value(0.5), 0)); })) ? TX(779) : TX(2))));
return made(SHAPE(161), {Value(X_15116), ({ Value t13064 = ({ const Value t13063[] = {get(R6_15113, NM(433), SITE(8502)), get(R6_15113, NM(227), SITE(8503)), Value(Jpow(num(f933(1.0, sd_15110, n3_15111, i_15112)), 1.15))}; call(G.mix3_265, undefined, t13063, uint32_t(3)); }); add(t13064, Value((equal(kind3_15117, TX(778)) ? 260.0 : 0.0))); }), Value(({ double t13067 = ({ Value t13066 = get(R6_15113, NM(359), SITE(8504)); (num(t13066) * num(({ const Value t13065[] = {Value(0.62), Value(1.02), f933(2.0, sd_15110, n3_15111, i_15112)}; call(G.mix3_265, undefined, t13065, uint32_t(3)); }))); }); (t13067 * (equal(kind3_15117, TX(778)) ? 0.8 : 1.0)); })), Value(({ double t13070 = ({ Value t13069 = get(R6_15113, NM(359), SITE(8505)); (num(t13069) * num(({ const Value t13068[] = {Value(0.62), Value(1.02), f933(3.0, sd_15110, n3_15111, i_15112)}; call(G.mix3_265, undefined, t13068, uint32_t(3)); }))); }); (t13070 * (equal(kind3_15117, TX(778)) ? 0.72 : 1.0)); })), (equal(kind3_15117, TX(778)) ? Value(0.72) : (truthy(get(R6_15113, NM(15), SITE(8506))) ? Value(1.5) : ({ const Value t13071[] = {Value(0.82), Value(1.05), f933(4.0, sd_15110, n3_15111, i_15112)}; call(G.mix3_265, undefined, t13071, uint32_t(3)); }))), kind3_15117, i_15112, f933(5.0, sd_15110, n3_15111, i_15112)});
}
// one11 56826
Value f952(double q3_15369, double on14_15370, Value z0_15362, Value z1_15363, Value a2_15360, Value b_15361, Value tint4_15365, double dz_15364) { Globals& G = *now_; 
Value Zn_15371 = (equal(z0_15362, null) ? Value((0.4 * num(add(z1_15363, Value(q3_15369))))) : add(z0_15362, Value(q3_15369))); double n3_15372 = (1.0 / num(Zn_15371)); double f3_15373 = (1.0 / num(add(z1_15363, Value(q3_15369)))); double h4_15374 = (equal(z0_15362, null) ? 64.0 : G.NY2_1888); Value cv_15375 = ({ const Value t13525[] = {add(TX(199), ({ Arr* t13526 = array(6); t13526->push(a2_15360); t13526->push(b_15361); t13526->push(({ const Value t13527 = z0_15362; !t13527.none() ? t13527 : Value((-99.0)); })); t13526->push(z1_15363); t13526->push(Value(q3_15369)); spread(t13526, tint4_15365); const Value t13526r = call(G.key__1900, undefined, t13526->a, uint32_t(t13526->n)); keep(t13526); t13526r; })), Value(G.NX2_1887), Value(h4_15374), Value(function(w953, "", 2, {Value(f3_15373), Value(n3_15372), Value(h4_15374), Value(q3_15369), b_15361, z1_15363, a2_15360, z0_15362, Zn_15371}, 2))}; call(G.bake_1897, undefined, t13525, uint32_t(4)); });
double un2_15376 = (1.0 / num((equal(z0_15362, null) ? Zn_15371 : add(z0_15362, Value(dz_15364)))));
return ({ const Value t13528 = cv_15375; !truthy(t13528) ? t13528 : made(SHAPE(164), {cv_15375, Value(on14_15370), Value((G.APART3_1884 * un2_15376)), Value(un2_15376), Value((1.0 / num(add(z1_15363, Value(dz_15364)))))}); });
}
// function 57766
Value w973(const Call& c) { (void)c;   const Value c2_15417 = c.fn->held_()[0];  Value q2_15506 = c[0]; Value i_15507 = c[1]; 
return ({ const Value t13857 = c2_15417; const Value t13858 = element(t13857, (truthy(i_15507) ? TX(257) : TX(258))); ({ const Value t13859[] = {element(q2_15506, 0.0), element(q2_15506, 1.0)}; call(t13858, t13857, t13859, uint32_t(2)); }); });
}
// loot 58343
Value w1032(const Call& c) { (void)c;   const Value disc2_15589 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
(void)({ const Value t14431[] = {add(x_15593, Value(0.04)), Value((num(y_15594) - 0.2)), Value(0.17), ({ const Value t14432[] = {TX(839)}; call(tint4_15585, undefined, t14432, uint32_t(1)); })}; call(disc2_15589, undefined, t14431, uint32_t(4)); });
(void)({ Value t14434 = listed({listed({add(x_15593, Value(0.02)), Value((num(y_15594) - 0.04))}), listed({add(x_15593, Value(0.06)), add(y_15594, Value(0.02))})}); f992(t14434, 0.05, ({ const Value t14433[] = {TX(839)}; call(tint4_15585, undefined, t14433, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// club 58367
Value w1040(const Call& c) { (void)c;   const Value K2_15577 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
double a2_15637 = (less(element(get(get(K2_15577, NM(892), SITE(9384)), NM(329), SITE(9385)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t14456 = listed({listed({x_15593, y_15594}), listed({add(x_15593, Value(((a2_15637 > 0.0) ? (-0.4) : 0.3))), ((a2_15637 > 0.0) ? add(y_15594, Value(0.7)) : Value(0.03))})}); f992(t14456, 0.022, ({ const Value t14455[] = {TX(846)}; call(tint4_15585, undefined, t14455, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// balls 58557
Value w1087(const Call& c) { (void)c;   const Value time_15592 = c.fn->held_()[0]; const Value disc2_15589 = c.fn->held_()[1]; const Value S44_15590 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3];   
{ double i_15655 = 0.0;
for (; (i_15655 < 3.0); (i_15655 = (i_15655 + 1.0))) {
{
double u_15656 = Jmod(({ double t14696 = (num(time_15592) * 1.25); (t14696 + (i_15655 / 3.0)); }), 1.0);
(void)({ const Value t14697[] = {add(add(element(S44_15590, 0.0), Value(0.14)), Value((0.2 * u_15656))), Value(((num(element(S44_15590, 1.0)) - 0.1) + (((4.0 * u_15656) * (1.0 - u_15656)) * 0.75))), Value(0.045), ({ const Value t14698[] = {({ Value t14699 = listed({TX(849), TX(850), TX(900)}); element(t14699, i_15655); })}; call(tint4_15585, undefined, t14698, uint32_t(1)); }), Value(false)}; call(disc2_15589, undefined, t14697, uint32_t(5)); });
}
} }
return undefined;
}
// wing4 60092
Value f1136(bool far8_16142, double L5_16099, double rise_16102, Value S110_16105, Value a2_16068, Value flare_16072, Value ph1_16103, Value ph2_16104, Value w_16052, Value b_16069, Value F6_16107, Value q2_16040, Value S210_16106, Value c2_16034, bool near14_16048, Value back6_16061, bool fine2_16047, Value tipc_16062, double lw_16050, Value al_16090, Value line10_16051, Value o_16039) { Globals& G = *now_; 
double e_16143 = (far8_16142 ? (-0.46) : 0.36); double l1_16144 = (L5_16099 * 0.45); double l2_16145 = ((L5_16099 * 0.55) * rise_16102); Value W9_16146 = listed({Value(({ Value t16782 = ({ Value t16781 = element(S110_16105, 0.0); add(t16781, Value((num(({ const Value t16780[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_265, undefined, t16780, uint32_t(3)); })) * num(a2_16068)))); }); (num(t16782) - ((num(flare_16072) * 0.1) * L5_16099)); })), ({ Value t16786 = element(S110_16105, 1.0); add(t16786, Value((l1_16144 * num(({ Value t16785 = ({ const Value t16783[] = {ph1_16103}; call(G.sin5_1954, undefined, t16783, uint32_t(1)); }); add(t16785, Value((num(({ const Value t16784[] = {ph1_16103}; call(G.cos4_1955, undefined, t16784, uint32_t(1)); })) * e_16143))); }))))); })}); Value P1_16147 = listed({Value(({ Value t16787 = element(W9_16146, 0.0); (num(t16787) - (l2_16145 * ((0.42 + (0.3 * (1.0 - rise_16102))) - (num(flare_16072) * 0.1)))); })), ({ Value t16791 = element(W9_16146, 1.0); add(t16791, Value((l2_16145 * num(({ Value t16790 = ({ const Value t16788[] = {ph2_16104}; call(G.sin5_1954, undefined, t16788, uint32_t(1)); }); add(t16790, Value((num(({ const Value t16789[] = {ph2_16104}; call(G.cos4_1955, undefined, t16789, uint32_t(1)); })) * e_16143))); }))))); })});
Value G23_16148 = listed({({ const Value t16792[] = {element(S110_16105, 0.0), element(W9_16146, 0.0), w_16052}; call(G.mix3_265, undefined, t16792, uint32_t(3)); }), ({ const Value t16793[] = {Value(({ Value t16794 = element(S110_16105, 1.0); (num(t16794) - (num(b_16069) * 0.2)); })), element(W9_16146, 1.0), w_16052}; call(G.mix3_265, undefined, t16793, uint32_t(3)); })}); Value E2_16149 = listed({({ const Value t16795[] = {element(F6_16107, 0.0), element(P1_16147, 0.0), w_16052}; call(G.mix3_265, undefined, t16795, uint32_t(3)); }), ({ const Value t16796[] = {element(F6_16107, 1.0), element(P1_16147, 1.0), w_16052}; call(G.mix3_265, undefined, t16796, uint32_t(3)); })}); Value ch2_16150 = get(q2_16040, NM(1060), SITE(10738)); Value t1_16151 = listed({({ const Value t16797[] = {element(S210_16106, 0.0), Value(({ Value t16798 = element(W9_16146, 0.0); (num(t16798) - (num(ch2_16150) * 0.95)); })), w_16052}; call(G.mix3_265, undefined, t16797, uint32_t(3)); }), ({ const Value t16799[] = {element(S210_16106, 1.0), Value(({ Value t16800 = element(W9_16146, 1.0); (num(t16800) - ((l1_16144 * 0.02) * num(w_16052))); })), w_16052}; call(G.mix3_265, undefined, t16799, uint32_t(3)); })}); Value t2_16152 = listed({({ const Value t16801[] = {element(F6_16107, 0.0), ({ const Value t16802[] = {Value(({ Value t16803 = element(W9_16146, 0.0); (num(t16803) - (num(ch2_16150) * 0.75)); })), Value(({ Value t16804 = element(P1_16147, 0.0); (num(t16804) - (num(ch2_16150) * 0.25)); })), Value(0.55)}; call(G.mix3_265, undefined, t16802, uint32_t(3)); }), w_16052}; call(G.mix3_265, undefined, t16801, uint32_t(3)); }), ({ const Value t16805[] = {add(element(F6_16107, 1.0), Value(0.01)), ({ const Value t16806[] = {element(W9_16146, 1.0), element(P1_16147, 1.0), Value(0.55)}; call(G.mix3_265, undefined, t16806, uint32_t(3)); }), w_16052}; call(G.mix3_265, undefined, t16805, uint32_t(3)); })}); Value root_16153 = listed({Value(({ Value t16807 = element(S210_16106, 0.0); (num(t16807) - ((num(ch2_16150) * 0.15) * num(w_16052))); })), element(S210_16106, 1.0)});
(void)({ const Value t16808 = c2_16034; invoke(t16808, NM(119), SITE(10739), nullptr, uint32_t(0)); });
(void)({ const Value t16809 = c2_16034; ({ Arr* t16810 = array(1); spread(t16810, S110_16105); const Value t16810r = invoke(t16809, NM(326), SITE(10740), t16810->a, uint32_t(t16810->n)); keep(t16810); t16810r; }); });
(void)({ const Value t16811[] = {c2_16034, ({ Value t16813 = ({ const Value t16812[] = {element(S110_16105, 0.0), element(G23_16148, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16812, uint32_t(3)); }); add(t16813, Value((0.06 * num(a2_16068)))); }), ({ const Value t16814[] = {element(S110_16105, 1.0), element(G23_16148, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16814, uint32_t(3)); }), G23_16148}; call(G.curveTo_2004, undefined, t16811, uint32_t(4)); });
(void)({ const Value t16815[] = {c2_16034, ({ Value t16817 = ({ const Value t16816[] = {element(G23_16148, 0.0), element(E2_16149, 0.0), Value(0.4)}; call(G.mix3_265, undefined, t16816, uint32_t(3)); }); add(t16817, Value(((num(ch2_16150) * 0.14) * num(w_16052)))); }), ({ const Value t16818[] = {element(G23_16148, 1.0), element(E2_16149, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16818, uint32_t(3)); }), E2_16149}; call(G.curveTo_2004, undefined, t16815, uint32_t(4)); });
if (truthy(({ const Value t16819 = get(q2_16040, NM(1061), SITE(10741)); !truthy(t16819) ? t16819 : Value(near14_16048); }))) {
{
Value d_16155 = listed({Value(({ Value t16820 = element(E2_16149, 0.0); (num(t16820) - num(element(G23_16148, 0.0))); })), Value(({ Value t16821 = element(E2_16149, 1.0); (num(t16821) - num(element(G23_16148, 1.0))); }))});
{ double i_16156 = 1.0;
for (; (i_16156 <= 4.0); (i_16156 = (i_16156 + 1.0))) {
{
double s2_16157 = (1.0 - (i_16156 * 0.16));
(void)({ const Value t16823 = c2_16034; ({ const Value t16824[] = {Value(({ double t16828 = ({ Value t16826 = element(E2_16149, 0.0); (num(t16826) - (({ double t16825 = (num(element(d_16155, 0.0)) * 0.2); (t16825 * i_16156); }) * 0.55)); }); (t16828 - ({ double t16827 = (num(ch2_16150) * 0.1); (t16827 * i_16156); })); })), Value(({ Value t16830 = element(E2_16149, 1.0); (num(t16830) - (({ double t16829 = (num(element(d_16155, 1.0)) * 0.2); (t16829 * i_16156); }) * 0.6)); }))}; invoke(t16823, NM(276), SITE(10742), t16824, uint32_t(2)); }); });
(void)({ const Value t16831 = c2_16034; ({ const Value t16832[] = {Value(({ Value t16835 = ({ Value t16833 = element(G23_16148, 0.0); add(t16833, Value((num(element(d_16155, 0.0)) * (s2_16157 + 0.1)))); }); (num(t16835) - ({ double t16834 = (num(ch2_16150) * 0.2); (t16834 * (i_16156 + 0.3)); })); })), ({ Value t16836 = element(G23_16148, 1.0); add(t16836, Value((num(element(d_16155, 1.0)) * (s2_16157 + 0.06)))); })}; invoke(t16831, NM(276), SITE(10743), t16832, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t16837[] = {c2_16034, Value(({ Value t16839 = ({ const Value t16838[] = {element(E2_16149, 0.0), element(t2_16152, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16838, uint32_t(3)); }); (num(t16839) - (num(ch2_16150) * 0.1)); })), ({ const Value t16840[] = {element(E2_16149, 1.0), element(t2_16152, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16840, uint32_t(3)); }), t2_16152}; call(G.curveTo_2004, undefined, t16837, uint32_t(4)); });
(void)({ const Value t16841[] = {c2_16034, Value(({ Value t16843 = ({ const Value t16842[] = {element(t2_16152, 0.0), element(t1_16151, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16842, uint32_t(3)); }); (num(t16843) - (num(ch2_16150) * 0.12)); })), ({ const Value t16844[] = {element(t2_16152, 1.0), element(t1_16151, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16844, uint32_t(3)); }), t1_16151}; call(G.curveTo_2004, undefined, t16841, uint32_t(4)); });
(void)({ const Value t16845[] = {c2_16034, Value(({ Value t16847 = ({ const Value t16846[] = {element(t1_16151, 0.0), element(root_16153, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16846, uint32_t(3)); }); (num(t16847) - (num(ch2_16150) * 0.06)); })), ({ const Value t16848[] = {element(t1_16151, 1.0), element(root_16153, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16848, uint32_t(3)); }), root_16153}; call(G.curveTo_2004, undefined, t16845, uint32_t(4)); });
(void)({ const Value t16849 = c2_16034; invoke(t16849, NM(277), SITE(10744), nullptr, uint32_t(0)); });
Value col_16154 = (far8_16142 ? ({ const Value t16850[] = {back6_16061, TX(1016), Value(0.28)}; call(G.blend3_1968, undefined, t16850, uint32_t(3)); }) : back6_16061);
(void)f1134(2.0, fine2_16047, al_16090, c2_16034, line10_16051, lw_16050);
(void)({ const Value t16851 = col_16154; set(c2_16034, NM(27), t16851, SITE(10745)); t16851; });
(void)({ const Value t16852 = c2_16034; invoke(t16852, NM(204), SITE(10746), nullptr, uint32_t(0)); });
if (fine2_16047) {
{
(void)({ const Value t16853 = c2_16034; invoke(t16853, NM(35), SITE(10747), nullptr, uint32_t(0)); });
(void)({ const Value t16854 = c2_16034; invoke(t16854, NM(121), SITE(10748), nullptr, uint32_t(0)); });
Value g_16158 = ({ const Value t16855 = c2_16034; ({ const Value t16856[] = {element(G23_16148, 0.0), element(G23_16148, 1.0), element(E2_16149, 0.0), element(E2_16149, 1.0)}; invoke(t16855, NM(301), SITE(10749), t16856, uint32_t(4)); }); });
(void)({ const Value t16857 = g_16158; ({ const Value t16858[] = {Value(0.0), ({ const Value t16859[] = {tipc_16062, col_16154, Value(1.0)}; call(G.blend3_1968, undefined, t16859, uint32_t(3)); })}; invoke(t16857, NM(45), SITE(10750), t16858, uint32_t(2)); }); });
(void)({ const Value t16860 = g_16158; ({ const Value t16861[] = {Value(0.35), col_16154}; invoke(t16860, NM(45), SITE(10751), t16861, uint32_t(2)); }); });
(void)({ const Value t16862 = g_16158; ({ const Value t16863[] = {Value(0.62), (far8_16142 ? ({ const Value t16864[] = {tipc_16062, TX(1016), Value(0.2)}; call(G.blend3_1968, undefined, t16864, uint32_t(3)); }) : tipc_16062)}; invoke(t16862, NM(45), SITE(10752), t16863, uint32_t(2)); }); });
(void)({ const Value t16865 = g_16158; ({ const Value t16866[] = {Value(1.0), (far8_16142 ? ({ const Value t16867[] = {tipc_16062, TX(1016), Value(0.2)}; call(G.blend3_1968, undefined, t16867, uint32_t(3)); }) : tipc_16062)}; invoke(t16865, NM(45), SITE(10753), t16866, uint32_t(2)); }); });
if (less(w_16052, Value(0.3), 1)) {
{
(void)({ const Value t16868 = c2_16034; invoke(t16868, NM(119), SITE(10754), nullptr, uint32_t(0)); });
(void)({ const Value t16869 = c2_16034; ({ Arr* t16870 = array(1); spread(t16870, G23_16148); const Value t16870r = invoke(t16869, NM(326), SITE(10755), t16870->a, uint32_t(t16870->n)); keep(t16870); t16870r; }); });
(void)({ const Value t16871 = c2_16034; ({ const Value t16872[] = {add(({ Value t16874 = element(E2_16149, 0.0); add(t16874, Value((({ Value t16873 = element(E2_16149, 0.0); (num(t16873) - num(element(G23_16148, 0.0))); }) * 0.3))); }), ch2_16150), ({ Value t16876 = element(E2_16149, 1.0); add(t16876, Value((({ Value t16875 = element(E2_16149, 1.0); (num(t16875) - num(element(G23_16148, 1.0))); }) * 0.3))); })}; invoke(t16871, NM(276), SITE(10756), t16872, uint32_t(2)); }); });
(void)({ const Value t16877 = c2_16034; ({ const Value t16878[] = {Value(({ Value t16879 = element(E2_16149, 0.0); (num(t16879) - (num(ch2_16150) * 1.5)); })), element(E2_16149, 1.0)}; invoke(t16877, NM(276), SITE(10757), t16878, uint32_t(2)); }); });
(void)({ const Value t16880 = c2_16034; ({ const Value t16881[] = {Value(({ Value t16882 = element(G23_16148, 0.0); (num(t16882) - (num(ch2_16150) * 1.6)); })), element(G23_16148, 1.0)}; invoke(t16880, NM(276), SITE(10758), t16881, uint32_t(2)); }); });
(void)({ const Value t16883 = c2_16034; invoke(t16883, NM(277), SITE(10759), nullptr, uint32_t(0)); });
(void)({ const Value t16884 = g_16158; set(c2_16034, NM(27), t16884, SITE(10760)); t16884; });
(void)({ const Value t16885 = c2_16034; invoke(t16885, NM(204), SITE(10761), nullptr, uint32_t(0)); });
}
}
if ((near14_16048 && less(w_16052, Value(0.5), 1))) {
{
(void)({ const Value t16886 = TX(1017); set(c2_16034, NM(289), t16886, SITE(10762)); t16886; });
(void)({ const double t16887 = (lw_16050 * 0.9); set(c2_16034, NM(290), Value(t16887), SITE(10763)); t16887; });
(void)({ const Value t16888 = c2_16034; invoke(t16888, NM(119), SITE(10764), nullptr, uint32_t(0)); });
{ double i_16159 = 1.0;
for (; (i_16159 < 6.0); (i_16159 = (i_16159 + 1.0))) {
{
double s2_16160 = (i_16159 / 6.0);
(void)({ const Value t16890 = c2_16034; ({ const Value t16891[] = {Value(({ Value t16893 = ({ const Value t16892[] = {element(G23_16148, 0.0), element(E2_16149, 0.0), Value(s2_16160)}; call(G.mix3_265, undefined, t16892, uint32_t(3)); }); (num(t16893) - (num(ch2_16150) * 0.2)); })), ({ const Value t16894[] = {element(G23_16148, 1.0), element(E2_16149, 1.0), Value(s2_16160)}; call(G.mix3_265, undefined, t16894, uint32_t(3)); })}; invoke(t16890, NM(326), SITE(10765), t16891, uint32_t(2)); }); });
(void)({ const Value t16895 = c2_16034; ({ const Value t16896[] = {Value(({ Value t16898 = ({ const Value t16897[] = {element(t1_16151, 0.0), element(E2_16149, 0.0), Value(s2_16160)}; call(G.mix3_265, undefined, t16897, uint32_t(3)); }); (num(t16898) - (num(ch2_16150) * 0.2)); })), ({ const Value t16899[] = {element(t1_16151, 1.0), element(E2_16149, 1.0), Value(s2_16160)}; call(G.mix3_265, undefined, t16899, uint32_t(3)); })}; invoke(t16895, NM(276), SITE(10766), t16896, uint32_t(2)); }); });
Value X_16161 = ({ const Value t16900[] = {element(S110_16105, 0.0), element(G23_16148, 0.0), Value(s2_16160)}; call(G.mix3_265, undefined, t16900, uint32_t(3)); }); Value Y_16162 = ({ const Value t16901[] = {element(S110_16105, 1.0), element(G23_16148, 1.0), Value(s2_16160)}; call(G.mix3_265, undefined, t16901, uint32_t(3)); });
(void)({ const Value t16902 = c2_16034; ({ const Value t16903[] = {Value((num(X_16161) - (num(ch2_16150) * 0.4))), Y_16162}; invoke(t16902, NM(326), SITE(10767), t16903, uint32_t(2)); }); });
(void)({ const Value t16904 = c2_16034; ({ const Value t16905[] = {Value((num(X_16161) - (num(ch2_16150) * 1.1))), Y_16162}; invoke(t16904, NM(276), SITE(10768), t16905, uint32_t(2)); }); });
}
} }
(void)({ const Value t16906 = c2_16034; invoke(t16906, NM(291), SITE(10769), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16908 = ({ const Value t16907 = get(q2_16040, NM(1059), SITE(10770)); !truthy(t16907) ? t16907 : Value(near14_16048); }); !truthy(t16908) ? t16908 : Value(less(w_16052, Value(0.5), 1)); }))) {
{
(void)({ const Value t16909 = c2_16034; invoke(t16909, NM(119), SITE(10771), nullptr, uint32_t(0)); });
(void)({ const Value t16910 = c2_16034; ({ const Value t16911[] = {({ const Value t16912[] = {element(G23_16148, 0.0), element(E2_16149, 0.0), Value(0.9)}; call(G.mix3_265, undefined, t16912, uint32_t(3)); }), ({ const Value t16913[] = {element(G23_16148, 1.0), element(E2_16149, 1.0), Value(0.9)}; call(G.mix3_265, undefined, t16913, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU17_1953)}; invoke(t16910, NM(275), SITE(10772), t16911, uint32_t(5)); }); });
(void)({ const Value t16914 = f1131(TX(1018), o_16039); set(c2_16034, NM(27), t16914, SITE(10773)); t16914; });
(void)({ const Value t16915 = c2_16034; invoke(t16915, NM(204), SITE(10774), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16916 = c2_16034; invoke(t16916, NM(40), SITE(10775), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 62101
Value w1212(const Call& c) { (void)c;     Value v_16782 = c[0]; 
return Value((num(v_16782) * 0.8));
}
// function 63682
Value w1300(const Call& c) { (void)c;   const Value draw5_17286 = c.fn->held_()[0];  Value K3_17291 = c[0]; Value B15_17292 = c[1]; 
return ({ const Value t19870[] = {K3_17291, B15_17292}; call(draw5_17286, undefined, t19870, uint32_t(2)); });
}
// function 64219
static Sleeper g1349(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17498 = c.fn->held_()[0]; const Value g_17500 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20628 = S44_17498; ({ const Value t20629[] = {({ const Value t20630 = S44_17498; ({ const Value t20631[] = {Value(4.0), Value(8.0)}; invoke(t20630, NM(126), SITE(13008), t20631, uint32_t(2)); }); })}; invoke(t20628, NM(859), SITE(13009), t20629, uint32_t(1)); }); })});
(void)({ const double t20632 = 0.0; set(g_17500, NM(1006), Value(t20632), SITE(13010)); t20632; });
(void)({ const double t20633 = 1.0; set(g_17500, NM(256), Value(t20633), SITE(13011)); t20633; });
(void)(co_await Each{({ const Value t20634 = S44_17498; ({ const Value t20635[] = {Value(3.0)}; invoke(t20634, NM(859), SITE(13012), t20635, uint32_t(1)); }); })});
(void)({ const Value t20636 = ({ 0.0; undefined; }); set(g_17500, NM(256), t20636, SITE(13013)); t20636; });
(void)({ const double t20637 = 1.0; set(g_17500, NM(1006), Value(t20637), SITE(13014)); t20637; });
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65096
Value w1504(const Call& c) { (void)c;     Value S45_17825 = c[0]; 
return ({ Obj* t22521 = object(6); copyInto(t22521, ({ const Value t22522 = S45_17825; ({ const Value t22523[] = {({ const Value t22524 = S45_17825; ({ const Value t22525[] = {TX(1123), TX(1346), TX(53), TX(1122)}; invoke(t22524, NM(1137), SITE(14327), t22525, uint32_t(4)); }); })}; invoke(t22522, NM(425), SITE(14328), t22523, uint32_t(1)); }); })); t22521->put(NM(297), Value(2.0)); t22521->put(NM(597), TX(1505)); t22521->put(NM(588), TX(1506)); t22521->put(NM(258), TX(1507)); t22521->put(NM(590), Value(1.0)); Value{t22521}; });
}
// function 65391
Value w1549(const Call& c) { (void)c;     Value a2_17926 = c[0]; 
return Value(({ const Value t23214 = a2_17926; const Value t23216 = get(t23214, NM(7), SITE(14741)); const double t23217 = (num(t23216) - 1.6); set(t23214, NM(7), Value(t23217), SITE(14742)); t23217; }));
}
// function 65688
Value w1584(const Call& c) { (void)c;     Value a2_18014 = c[0]; 
(void)({ const Value t23898 = TX(929); set(a2_18014, NM(361), t23898, SITE(15203)); t23898; });
(void)({ const Value t23899 = TX(929); set(a2_18014, NM(698), t23899, SITE(15204)); t23899; });
return undefined;
}
// function 66697
static Sleeper g1697(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_18261 = c.fn->held_()[0]; const Value q2_18264 = c.fn->held_()[1]; const Value i_18265 = c.fn->held_()[2]; const Value S44_18258 = c.fn->held_()[3]; const Value T6_18260 = c.fn->held_()[4];  
bool flies_18266 = (equal(k_18261, TX(1455)) || equal(k_18261, TX(1019))); Value X_18267 = get(q2_18264, NM(7), SITE(16556));
if (flies_18266) {
{
(void)({ const Value t25861 = add(add(X_18267, Value(11.0)), i_18265); set(q2_18264, NM(7), t25861, SITE(16557)); t25861; });
(void)({ const double t25862 = 5.0; set(q2_18264, NM(145), Value(t25862), SITE(16558)); t25862; });
(void)({ const double t25863 = (-1.0); set(q2_18264, NM(370), Value(t25863), SITE(16559)); t25863; });
(void)(co_await Each{({ const Value t25864 = q2_18264; ({ const Value t25865[] = {X_18267, Value(0.0), made(SHAPE(343), {Value(true)})}; invoke(t25864, NM(1155), SITE(16560), t25865, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25867 = ({ Value t25866 = add(element(get(S44_18258, NM(545), SITE(16561)), 1.0), Value(1.0)); add(t25866, Value((num(i_18265) * 0.7))); }); set(q2_18264, NM(7), t25867, SITE(16562)); t25867; });
(void)(co_await Each{({ const Value t25868 = q2_18264; ({ const Value t25869[] = {X_18267, get(q2_18264, NM(522), SITE(16563)), made(SHAPE(271), {Value(1.0)})}; invoke(t25868, NM(1136), SITE(16564), t25869, uint32_t(3)); }); })});
}
}
{ double n3_18268 = 0.0;
for (; (n3_18268 < 5.0); (n3_18268 = (n3_18268 + 1.0))) {
{
(void)(co_await Each{({ const Value t25871 = q2_18264; ({ const Value t25872[] = {({ Value t25875 = add(get(T6_18260, NM(7), SITE(16565)), Value(1.4)); add(t25875, ({ const Value t25873 = S44_18258; ({ const Value t25874[] = {Value(0.0), Value(1.4)}; invoke(t25873, NM(126), SITE(16566), t25874, uint32_t(2)); }); })); }), Value(({ double t25876 = (G.TZ_2130 - 0.5); (t25876 + (num(i_18265) * 0.14)); })), made(SHAPE(271), {Value(0.6)})}; invoke(t25871, NM(1136), SITE(16567), t25872, uint32_t(3)); }); })});
(void)({ const double t25877 = 1.0; set(q2_18264, NM(1006), Value(t25877), SITE(16568)); t25877; });
(void)(co_await Each{({ const Value t25878 = S44_18258; ({ const Value t25879[] = {({ const Value t25880 = S44_18258; ({ const Value t25881[] = {Value(1.0), Value(2.5)}; invoke(t25880, NM(126), SITE(16569), t25881, uint32_t(2)); }); })}; invoke(t25878, NM(859), SITE(16570), t25879, uint32_t(1)); }); })});
(void)({ const double t25882 = 0.0; set(q2_18264, NM(1006), Value(t25882), SITE(16571)); t25882; });
}
} }
if (flies_18266) {
{
(void)(co_await Each{({ const Value t25883 = q2_18264; ({ const Value t25884[] = {add(get(q2_18264, NM(7), SITE(16572)), Value(13.0)), Value(7.0), made(SHAPE(344), {Value(false)})}; invoke(t25883, NM(1155), SITE(16573), t25884, uint32_t(3)); }); })});
(void)({ const bool t25885 = true; set(q2_18264, NM(1144), Value(t25885), SITE(16574)); t25885; });
}
} else {
(void)(co_await Each{({ const Value t25886 = q2_18264; ({ const Value t25887[] = {Value(1.0), made(SHAPE(271), {Value(1.6)})}; invoke(t25886, NM(143), SITE(16575), t25887, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1697(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1697(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66843
Value w1716(const Call& c) { (void)c;     Value a2_18318 = c[0]; 
return ({ const Value t26157 = a2_18318; ({ const Value t26158[] = {Value((-1.0))}; invoke(t26157, NM(143), SITE(16742), t26158, uint32_t(1)); }); });
}
// function 66914
Value w1729(const Call& c) { (void)c;     Value a2_18348 = c[0]; 
return ({ const Value t26354 = a2_18348; ({ const Value t26355[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t26354, NM(143), SITE(16860), t26355, uint32_t(2)); }); });
}
// function 67002
Value w1739(const Call& c) { (void)c;   const Value S44_18368 = c.fn->held_()[0];  Value a2_18378 = c[0]; Value i_18379 = c[1]; 
return ({ const Value t26551 = a2_18378; ({ const Value t26552[] = {Value(({ double t26553 = (num(get(S44_18368, NM(7), SITE(16991))) - 0.9); (t26553 + (num(i_18379) * 1.8)); })), get(S44_18368, NM(522), SITE(16992))}; invoke(t26551, NM(1136), SITE(16993), t26552, uint32_t(2)); }); });
}
// poo 67790
static Sleeper g1821(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18636 = c[0]; Value d_18637 = c[1]; Value t28197 = c[2]; if (t28197.undef()) t28197 = Value(1.0); Value big4_18638 = t28197; 
(void)({ const bool t28198 = true; set(d_18637, NM(1141), Value(t28198), SITE(18063)); t28198; });
(void)({ const double t28199 = 1.0; set(d_18637, NM(1007), Value(t28199), SITE(18064)); t28199; });
(void)(co_await Each{({ const Value t28200 = S44_18636; ({ const Value t28201[] = {({ const Value t28202 = S44_18636; ({ const Value t28203[] = {Value(3.0), Value(5.5)}; invoke(t28202, NM(126), SITE(18065), t28203, uint32_t(2)); }); })}; invoke(t28200, NM(859), SITE(18066), t28201, uint32_t(1)); }); })});
Value p_18639 = ({ const Value t28204 = S44_18636; ({ const Value t28205[] = {TX(42), Value(({ Value t28206 = get(d_18637, NM(7), SITE(18067)); (num(t28206) - ((num(get(d_18637, NM(370), SITE(18068))) * 0.28) * num(big4_18638))); })), add(get(d_18637, NM(522), SITE(18069)), Value(0.05)), Value(150.0), made(SHAPE(287), {big4_18638})}; invoke(t28204, NM(1149), SITE(18070), t28205, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28207 = S44_18636; ({ const Value t28208[] = {Value(1.0)}; invoke(t28207, NM(859), SITE(18071), t28208, uint32_t(1)); }); })});
(void)({ const double t28209 = 0.0; set(d_18637, NM(1007), Value(t28209), SITE(18072)); t28209; });
(void)(co_await Each{({ const Value t28210 = d_18637; ({ const Value t28211[] = {({ Value t28212 = get(d_18637, NM(7), SITE(18073)); add(t28212, Value((num(get(d_18637, NM(370), SITE(18074))) * 0.5))); })}; invoke(t28210, NM(1136), SITE(18075), t28211, uint32_t(1)); }); })});
(void)({ const bool t28213 = false; set(d_18637, NM(1141), Value(t28213), SITE(18076)); t28213; });
co_return p_18639;
}
Value w1821(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1821(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69174
static Sleeper g1843(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18757 = c[0]; 
Value l_18758 = ({ const Value t28907[] = {S44_18757, listed({TX(1123), TX(1346), TX(1403), TX(53)}), Value(4.0)}; call(G.group5_2188, undefined, t28907, uint32_t(3)); }); Value c2_18759 = element(l_18758, 0.0);
(void)(co_await Each{({ const Value t28908 = S44_18757; ({ Arr* t28909 = array(1); spread(t28909, ({ const Value t28910 = l_18758; ({ const Value t28911[] = {Value(function(w1844, "", 2, {S44_18757}, 2))}; invoke(t28910, NM(16), SITE(18529), t28911, uint32_t(1)); }); })); const Value t28909r = invoke(t28908, NM(292), SITE(18530), t28909->a, uint32_t(t28909->n)); keep(t28909); t28909r; }); })});
(void)({ const double t28912 = 1.0; set(c2_18759, NM(370), Value(t28912), SITE(18531)); t28912; });
(void)({ const Value t28915 = ({ const Value t28913 = l_18758; ({ const Value t28914[] = {Value(1.0)}; invoke(t28913, NM(74), SITE(18532), t28914, uint32_t(1)); }); }); ({ const Value t28916[] = {Value(function(w1845, "", 1, {}, 2))}; invoke(t28915, NM(21), SITE(18533), t28916, uint32_t(1)); }); });
{ double i_18763 = 0.0;
for (; (i_18763 < 3.0); (i_18763 = (i_18763 + 1.0))) {
(void)(co_await Each{({ const Value t28918 = S44_18757; ({ Arr* t28919 = array(2); t28919->push(({ const Value t28920 = c2_18759; ({ const Value t28921[] = {TX(1075), Value(2.6), made(SHAPE(182), {TX(1079)})}; invoke(t28920, NM(1140), SITE(18534), t28921, uint32_t(3)); }); })); spread(t28919, ({ const Value t28924 = ({ const Value t28922 = l_18758; ({ const Value t28923[] = {Value(1.0)}; invoke(t28922, NM(74), SITE(18535), t28923, uint32_t(1)); }); }); ({ const Value t28925[] = {Value(function(w1846, "", 1, {S44_18757}, 2))}; invoke(t28924, NM(16), SITE(18536), t28925, uint32_t(1)); }); })); const Value t28919r = invoke(t28918, NM(292), SITE(18537), t28919->a, uint32_t(t28919->n)); keep(t28919); t28919r; }); })});
} }
(void)(co_await Each{({ const Value t28926 = S44_18757; ({ Arr* t28927 = array(2); t28927->push(({ const Value t28928 = c2_18759; ({ const Value t28929[] = {TX(929), Value(2.4)}; invoke(t28928, NM(1140), SITE(18538), t28929, uint32_t(2)); }); })); spread(t28927, ({ const Value t28932 = ({ const Value t28930 = l_18758; ({ const Value t28931[] = {Value(1.0)}; invoke(t28930, NM(74), SITE(18539), t28931, uint32_t(1)); }); }); ({ const Value t28933[] = {Value(function(w1847, "", 1, {}, 2))}; invoke(t28932, NM(16), SITE(18540), t28933, uint32_t(1)); }); })); const Value t28927r = invoke(t28926, NM(292), SITE(18541), t28927->a, uint32_t(t28927->n)); keep(t28927); t28927r; }); })});
(void)(co_await Each{({ const Value t28934 = S44_18757; ({ Arr* t28935 = array(1); spread(t28935, ({ const Value t28936 = l_18758; ({ const Value t28937[] = {Value(function(w1848, "", 1, {}, 2))}; invoke(t28936, NM(16), SITE(18542), t28937, uint32_t(1)); }); })); const Value t28935r = invoke(t28934, NM(292), SITE(18543), t28935->a, uint32_t(t28935->n)); keep(t28935); t28935r; }); })});
co_return undefined;
}
Value w1843(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1843(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69180
Value w1847(const Call& c) { (void)c;     Value a2_18765 = c[0]; 
return ({ const Value t28946 = a2_18765; ({ const Value t28947[] = {TX(1133), Value(2.4), made(SHAPE(273), {Value(1.0)})}; invoke(t28946, NM(1140), SITE(18550), t28947, uint32_t(3)); }); });
}
// function 69238
Value w1859(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18789 = c.fn->held_()[0];  Value a2_18791 = c[0]; Value i_18792 = c[1]; 
return ({ const Value t29103 = a2_18791; ({ const Value t29104[] = {Value(({ double t29105 = (num(get(S44_18789, NM(7), SITE(18646))) - 1.4); (t29105 + (num(i_18792) * 1.4)); })), get(S44_18789, NM(522), SITE(18647)), G.slow3_2187}; invoke(t29103, NM(1136), SITE(18648), t29104, uint32_t(3)); }); });
}
// function 69724
Value w1928(const Call& c) { (void)c;   const Value last4_19018 = c.fn->held_()[0];  Value q2_19045 = c[0]; 
return Value(((num(q2_19045) * num(last4_19018)) < 0.0));
}
// fromReport 75804
Value f2032(Value d_20405) { Globals& G = *now_; 
Value c2_20406 = ({ Value t32683; t32683 = ({ const Value t32684 = d_20405; if (t32684.none()) goto L32682; get(t32684, NM(1341), SITE(21156)); }); L32682: t32683; });
if (((!truthy(c2_20406) || !truthy(({ const Value t32685 = global(NM(305), SITE(21157)); ({ const Value t32686[] = {get(c2_20406, NM(1342), SITE(21158))}; invoke(t32685, NM(1343), SITE(21159), t32686, uint32_t(1)); }); }))) || !truthy(({ const Value t32687 = global(NM(305), SITE(21160)); ({ const Value t32688[] = {get(c2_20406, NM(1344), SITE(21161))}; invoke(t32687, NM(1343), SITE(21162), t32688, uint32_t(1)); }); })))) {
return null;
}
Value k_20407 = get(c2_20406, NM(1344), SITE(21163)); double i_20409 = (num(f2033(get(c2_20406, NM(1345), SITE(21164)))) * 4.0);
Value least_20410 = ({ const Value t32689 = element(made(SHAPE(396), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_20407); truthy(t32689) ? t32689 : Value(0.0); }); Value rain2_20411 = ({ const Value t32690[] = {Value(Jmax(num(least_20410), ((i_20409 > 0.1) ? Jpow((i_20409 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_264, undefined, t32690, uint32_t(1)); }); Value w_20412 = f2033(get(c2_20406, NM(1368), SITE(21165))); Value see3_20413 = (truthy(({ const Value t32691 = global(NM(305), SITE(21167)); ({ const Value t32692[] = {get(c2_20406, NM(1369), SITE(21168))}; invoke(t32691, NM(1343), SITE(21169), t32692, uint32_t(1)); }); })) ? get(c2_20406, NM(1369), SITE(21166)) : Value(20000.0));
Value fog_20414 = (((equal(k_20407, Value(45.0)) || equal(k_20407, Value(48.0))) || less(see3_20413, Value(1000.0), 0)) ? ({ const Value t32693[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_20413)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_264, undefined, t32693, uint32_t(1)); }) : Value(((less(see3_20413, Value(5000.0), 0) && less(rain2_20411, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_20415 = (num(f2033(get(c2_20406, NM(1370), SITE(21170)))) / 100.0); double lo_20416 = (truthy(({ const Value t32694 = global(NM(305), SITE(21172)); ({ const Value t32695[] = {get(c2_20406, NM(1371), SITE(21173))}; invoke(t32694, NM(1343), SITE(21174), t32695, uint32_t(1)); }); })) ? (num(get(c2_20406, NM(1371), SITE(21171))) / 100.0) : cc_20415); double mi_20417 = (num(f2033(get(c2_20406, NM(1372), SITE(21175)))) / 100.0); double hi_20418 = (num(f2033(get(c2_20406, NM(1373), SITE(21176)))) / 100.0); double open11_20419 = (1.0 - Jmax(lo_20416, (0.8 * mi_20417)));
return made(SHAPE(397), {Value(lo_20416), Value(mi_20417), Value(hi_20418), ({ const Value t32696[] = {Value(((1.1 * open11_20419) + 0.1))}; call(G.clamp4_264, undefined, t32696, uint32_t(1)); }), ({ const Value t32697[] = {Value(((1.15 * open11_20419) + 0.08))}; call(G.clamp4_264, undefined, t32697, uint32_t(1)); }), Value(cc_20415), rain2_20411, Value(((equal(k_20407, Value(96.0)) || equal(k_20407, Value(99.0))) ? 0.6 : 0.0)), fog_20414, w_20412, ({ const Value t32698[] = {Value(((num(f2033(get(c2_20406, NM(1380), SITE(21177)))) - num(w_20412)) / 10.0))}; call(G.clamp4_264, undefined, t32698, uint32_t(1)); }), Value(({ Value t32699 = f2033(get(c2_20406, NM(1381), SITE(21178))); (num(t32699) * G.RAD6_2360); })), Value((less(k_20407, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_20406, NM(1342), SITE(21179)), f2033(get(d_20405, NM(1378), SITE(21180))), (less(see3_20413, Value(1000.0), 0) ? Value(0.1) : ({ const Value t32700[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_20413)))) / 2.6))}; call(G.clamp4_264, undefined, t32700, uint32_t(1)); })), k_20407});
}
// function 78809
Value w2068(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20605 = c[0]; 
return ({ const Value t33166[] = {p2_20605, Value(0.3)}; call(G.leaf_2504, undefined, t33166, uint32_t(2)); });
}
// function 79303
Value w2087(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20720 = c.fn->held_()[0];  Value X_20747 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t33679[] = {sd_20720, Value(1011.0), Value((num(X_20747) / 5.0))}; call(G.noise_269, undefined, t33679, uint32_t(3)); })))));
}
// function 79456
Value w2107(const Call& c) { (void)c;   const Value c2_20699 = c.fn->held_()[0];  Value p_20884 = c[0]; Value i_20885 = c[1]; 
return ({ const Value t33771 = c2_20699; const Value t33772 = element(t33771, (truthy(i_20885) ? TX(257) : TX(258))); ({ const Value t33773[] = {element(p_20884, 0.0), Value((({ Value t33774 = element(p_20884, 1.0); (num(t33774) - num(element(p_20884, 2.0))); }) - 1.0))}; call(t33772, t33771, t33773, uint32_t(2)); }); });
}
// function 80351
Value w2190(const Call& c) { (void)c;   Box* l_21424 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21425 = c[0]; 
return Value(({ Value t34631 = get(q2_21425, NM(126), SITE(22303)); less(t34631, add(l_21424->v, Value(0.55)), 1); }));
}
// w 81110
Value f2263(double x_21942, double n3_21943) { 
double i_21944 = Jmin((n3_21943 - 2.0), std::floor(x_21942)); double t_21945 = (x_21942 - i_21944); double u_21946 = (1.0 - t_21945);
return listed({Value(i_21944), Value(((((-0.5) * t_21945) * u_21946) * u_21946)), Value((1.0 + ((t_21945 * t_21945) * ((1.5 * t_21945) - 2.5)))), Value((1.0 + ((u_21946 * u_21946) * ((1.5 * u_21946) - 2.5)))), Value(((((-0.5) * u_21946) * t_21945) * t_21945))});
}
// function 84126
Value w2389(const Call& c) { (void)c;     Value q2_23350 = c[0]; 
return Value(({ Value t39327 = get(q2_23350, NM(1502), SITE(24992)); !equal(t39327, ({ 0.0; undefined; })); }));
}
// trees4 84220
Value f2400(Value n3_23413, Value z_23414, Box* f3_22200, Box* dz_22192, Box* s2_22202, Box* carX_22210, Value box11_22180, Box* right3_22214, Box* smear_22281, Box* WX_22238, Box* land3_22197, Value world_22181, Box* RG_22193, Box* blocked_22337, Value st6_22182, Box* PX_22215, Box* PY_22216, Box* bot_22213, Box* bare6_22228, Box* GOLDS_22266, Box* L5_22237, Box* SUN2_22239, Box* SOFT11_22240, Box* onGround_22243, Box* seaNow_22305, Box* CASTS_22241, Box* LEAFS2_22265, Box* doy_22226, Box* autumn2_22227, Box* c2_22179, Box* tone3_22280, Box* frost_22270, Box* ground9_22273, Box* mo_22186, Box* airy2_22278, Box* sunD_22220, Box* white2_22231, Box* line10_22276, Box* yh_22212, Box* H0_22209, Box* ROW8_22242, Box* tunnels_22333, Box* stations_22334, Box* here3_22207, Box* snowy7_22269, Box* behind6_22222, Box* sunX_22221, Box* w_22184) { Globals& G = *now_; 
Value slot_23415 = element(G.SLOT_2688, n3_23413); double m3_23416 = (num(f3_22200->v) / num(add(z_23414, dz_22192->v))); double a2_23417 = std::floor(({ double t39441 = ((num(s2_22202->v) - (((num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(25073)))) + 40.0) / m3_23416)) / num(slot_23415)); (t39441 - (14.0 / num(slot_23415))); })); double b_23418 = std::ceil(({ double t39442 = (num(add(s2_22202->v, Value((((num(right3_22214->v) - num(carX_22210->v)) + 40.0) / m3_23416)))) / num(slot_23415)); (t39442 + (14.0 / num(slot_23415))); })); double blur3_23419 = (num(smear_22281->v) * m3_23416); bool close3_23420 = less(z_23414, Value(100.0), 0); Value sets2_23421 = ({ const Value t39444 = G.drawRoad_7658; Value t39443 = get(t39444, NM(1551), SITE(25074)); if (!truthy(t39443)) { t39443 = construct(global(NM(653), SITE(25076)), nullptr, uint32_t(0)); set(t39444, NM(1551), t39443, SITE(25075)); } t39443; }); Value strip6_23422 = (truthy(WX_22238->v) ? get(WX_22238->v, NM(1274), SITE(25077)) : Value(0.0)); Value bald_23423 = ({ const Value t39446 = G.drawRoad_7658; Value t39445 = get(t39446, NM(916), SITE(25078)); if (!truthy(t39445)) { t39445 = construct(global(NM(653), SITE(25080)), nullptr, uint32_t(0)); set(t39446, NM(916), t39445, SITE(25079)); } t39445; });
for (Walk t39447(({ const Value t39448 = sets2_23421; invoke(t39448, NM(1419), SITE(25081), nullptr, uint32_t(0)); })); t39447.next();) { Value q2_23429 = t39447.now();
(void)({ const double t39449 = 0.0; set(q2_23429, NM(82), Value(t39449), SITE(25082)); t39449; });
}
for (Walk t39450(({ const Value t39451 = bald_23423; invoke(t39451, NM(1419), SITE(25083), nullptr, uint32_t(0)); })); t39450.next();) { Value q2_23430 = t39450.now();
(void)({ const double t39452 = 0.0; set(q2_23430, NM(82), Value(t39452), SITE(25084)); t39452; });
}
bool any2_23424 = false;
Value wood5_23425 = element(({ const Value t39454 = land3_22197->v; Value t39453 = get(t39454, NM(1118), SITE(25085)); if (!truthy(t39453)) { t39453 = ({ const Value t39455 = G.Z3_2648; ({ const Value t39456[] = {Value(function(w2401, "", 0, {}, 2))}; invoke(t39455, NM(16), SITE(25087), t39456, uint32_t(1)); }); }); set(t39454, NM(1118), t39453, SITE(25086)); } t39453; }), n3_23413); Value grow3_23426 = Value(function(w2402, "grow3", 1, {world_22181, n3_23413, slot_23415, z_23414, Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(close3_23420), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(blocked_22337), 0), Value(reinterpret_cast<uint64_t>(tunnels_22333), 0), Value(reinterpret_cast<uint64_t>(stations_22334), 0)}, 2));
if (truthy(get(st6_22182, NM(1552), SITE(25088)))) {
return grow3_23426;
}
if (truthy(WX_22238->v)) {
{
(void)({ const double t39457 = m3_23416; set(WX_22238->v, NM(1502), Value(t39457), SITE(25089)); t39457; });
(void)({ const Value t39458 = f2590(s2_22202->v, z_23414, carX_22210, s2_22202, f3_22200, dz_22192); set(WX_22238->v, NM(58), t39458, SITE(25090)); t39458; });
}
}
{ double i_23450 = a2_23417;
for (; (i_23450 <= b_23418); (i_23450 = (i_23450 + 1.0))) {
{
double at19_23451 = double(i32(i_23450) & i32(511.0));
if (({ Value t39460 = element(get(wood5_23425, NM(532), SITE(25091)), at19_23451); !equal(t39460, Value(i_23450)); })) {
{
(void)({ Value t39462 = get(wood5_23425, NM(532), SITE(25092)); ({ const double t39461 = i_23450; put(t39462, Value(at19_23451), Value(t39461)); t39461; }); });
(void)({ Value t39464 = get(wood5_23425, NM(296), SITE(25093)); ({ const Value t39463 = f2402(Value(i_23450), world_22181, n3_23413, slot_23415, z_23414, RG_22193, close3_23420, land3_22197, blocked_22337, tunnels_22333, stations_22334); put(t39464, Value(at19_23451), t39463); t39463; }); });
}
}
Value o_23452 = element(get(wood5_23425, NM(296), SITE(25094)), at19_23451);
if (!truthy(o_23452)) {
continue;
}
if (!equal(get(o_23452, NM(116), SITE(25095)), f3_22200->v)) {
{
(void)({ const Value t39465 = f3_22200->v; set(o_23452, NM(116), t39465, SITE(25096)); t39465; });
(void)({ const double t39470 = ({ Value t39469 = get(o_23452, NM(552), SITE(25097)); Jmin(num(t39469), num(({ const Value t39466 = land3_22197->v; ({ const Value t39467[] = {n3_23413, f3_22200->v, Value(({ double t39468 = (num(get(o_23452, NM(481), SITE(25098))) * num(f3_22200->v)); (t39468 / (G.STEP8_2649 * num(z_23414))); }))}; invoke(t39466, NM(1500), SITE(25099), t39467, uint32_t(3)); }); }))); }); set(o_23452, NM(191), Value(t39470), SITE(25100)); t39470; });
}
}
const Value t39471 = o_23452; needObject(t39471); Value X_23453 = get(t39471, NM(481), SITE(25101)); Value name_23454 = get(t39471, NM(91), SITE(25102)); Value j_23455 = get(t39471, NM(580), SITE(25103)); Value H7_23456 = get(o_23452, NM(191), SITE(25104)); double tall2_23457 = (num(get(o_23452, NM(227), SITE(25105))) * m3_23416); Value l_23458 = ({ const Value t39474 = ({ const bool t39473 = (tall2_23457 > 40.0); !t39473 ? Value(t39473) : ({ Value t39472 = G.SHAPES2_2685; element(t39472, add(name_23454, TX(498))); }); }); truthy(t39474) ? t39474 : element(G.SHAPES2_2685, name_23454); }); Value sh4_23459 = element(l_23458, std::floor(({ Value t39475 = get(o_23452, NM(1137), SITE(25106)); (num(t39475) * num(lengthOf(l_23458, SITE(25107)))); }))); Value px3_23460 = f2590(X_23453, z_23414, carX_22210, s2_22202, f3_22200, dz_22192); double py2_23461 = (f2591(H7_23456, z_23414, yh_22212, H0_22209, f3_22200, dz_22192) + 1.5);
if (((less(Value((py2_23461 - tall2_23457)), bot_22213->v, 1) || less(px3_23460, Value((num(get(box11_22180, NM(7), SITE(25108))) - tall2_23457)), 0)) || less(px3_23460, add(right3_22214->v, Value(tall2_23457)), 1))) {
continue;
}
Value lost2_23462 = (truthy(({ const Value t39479 = ({ const bool t39478 = (less(strip6_23422, Value(0.0), 1) && less(bare6_22228->v, Value(0.5), 2)); !t39478 ? Value(t39478) : element(GOLDS_22266->v, name_23454); }); !truthy(t39479) ? t39479 : Value(!equal(name_23454, TX(24))); })) ? ({ const Value t39476[] = {Value(((num(strip6_23422) - (0.8 * num(({ const Value t39477[] = {get(world_22181, NM(516), SITE(25109)), Value(598.0), Value(i_23450)}; call(G.hash_268, undefined, t39477, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_264, undefined, t39476, uint32_t(1)); }) : Value(0.0)); double b2_23463 = (less(lost2_23462, Value(0.0), 1) ? Jround((num(lost2_23462) * 10.0)) : 0.0);
(void)(any2_23424 = true);
if (truthy(({ const double t39480 = b2_23463; !truthy(t39480) ? Value(t39480) : Value(less(z_23414, Value(500.0), 0)); }))) {
{
Value q3_23466 = ({ const Value t39481 = bald_23423; ({ const Value t39482[] = {name_23454}; invoke(t39481, NM(75), SITE(25110), t39482, uint32_t(1)); }); });
if (!truthy(q3_23466)) {
(void)({ const Value t39483 = bald_23423; ({ const Value t39484[] = {name_23454, (q3_23466 = Value(array()))}; invoke(t39483, NM(76), SITE(25111), t39484, uint32_t(2)); }); });
}
(void)({ const Value t39485 = q3_23466; ({ const Value t39486[] = {sh4_23459, px3_23460, Value(py2_23461), Value(tall2_23457), Value(i_23450)}; invoke(t39485, NM(2), SITE(25112), t39486, uint32_t(5)); }); });
}
}
if (((b2_23463 > 9.0) && less(z_23414, Value(500.0), 0))) {
continue;
}
Value key7_23464 = add(name_23454, ({ const Value t39487 = global(NM(1548), SITE(25113)); ({ const Value t39488[] = {add(add(Value(48.0), j_23455), Value((3.0 * b2_23463)))}; invoke(t39487, NM(1549), SITE(25114), t39488, uint32_t(1)); }); }));
Value q2_23465 = ({ const Value t39489 = sets2_23421; ({ const Value t39490[] = {key7_23464}; invoke(t39489, NM(75), SITE(25115), t39490, uint32_t(1)); }); });
if (!truthy(q2_23465)) {
(void)({ const Value t39491 = sets2_23421; ({ const Value t39492[] = {key7_23464, (q2_23465 = Value(array()))}; invoke(t39491, NM(76), SITE(25116), t39492, uint32_t(2)); }); });
}
(void)({ const Value t39493 = q2_23465; ({ const Value t39494[] = {({ const Value t39499 = ({ const Value t39498 = ({ const bool t39496 = less(Value(tall2_23457), ({ const Value t39495 = get(sh4_23459, NM(56), SITE(25117)); truthy(t39495) ? t39495 : Value(11.0); }), 0); !t39496 ? Value(t39496) : get(sh4_23459, NM(57), SITE(25118)); }); truthy(t39498) ? t39498 : ({ const bool t39497 = (tall2_23457 < 62.0); !t39497 ? Value(t39497) : get(sh4_23459, NM(58), SITE(25119)); }); }); truthy(t39499) ? t39499 : sh4_23459; }), px3_23460, Value(py2_23461), Value(tall2_23457), Value(i_23450)}; invoke(t39493, NM(2), SITE(25120), t39494, uint32_t(5)); }); });
}
} }
Value low9_23427 = ({ const Value t39502 = ({ const bool t39501 = (less(z_23414, Value(200.0), 0) && less(z_23414, Value(50.0), 1)); !t39501 ? Value(t39501) : ({ Value t39500 = G.SHRUBS_1498; element(t39500, get(get(world_22181, NM(104), SITE(25121)), NM(80), SITE(25122))); }); }); !truthy(t39502) ? t39502 : Value(!truthy(get(world_22181, NM(457), SITE(25123)))); });
if ((!any2_23424 && !truthy(low9_23427))) {
return f2388(n3_23413, z_23414, CASTS_22241, c2_22179, ROW8_22242, smear_22281, f3_22200, dz_22192, L5_22237, SUN2_22239, SOFT11_22240, carX_22210, s2_22202, yh_22212, H0_22209);
}
Value stems_23428 = get(get(world_22181, NM(104), SITE(25124)), NM(1117), SITE(25125));
if (((less(get(L5_22237->v, NM(501), SITE(25126)), Value(0.02), 1) && less(z_23414, Value(700.0), 0)) && !truthy(get(st6_22182, NM(1463), SITE(25127))))) {
for (Walk t39503(({ const Value t39504 = sets2_23421; invoke(t39504, NM(1419), SITE(25128), nullptr, uint32_t(0)); })); t39503.next();) { Value l_23467 = t39503.now();
{ double i_23468 = 0.0;
for (; ({ double t39506 = i_23468; less(Value(t39506), lengthOf(l_23467, SITE(25129)), 0); }); (void)(i_23468 = (i_23468 + 5.0))) {
{
Value T7_23469 = element(l_23467, (i_23468 + 3.0)); Value o_23470 = ({ Value t39507 = get(wood5_23425, NM(296), SITE(25130)); element(t39507, double(i32(num(element(l_23467, (i_23468 + 4.0)))) & i32(511.0))); });
if ((less(T7_23469, Value(3.0), 1) && !truthy(get(o_23470, NM(64), SITE(25131))))) {
{
Value k2_23471 = ({ Value t39511 = f854(element(l_23467, i_23468)); double t39512 = (7.0 - num(dz_22192->v)); double t39513 = (truthy(({ const Value t39508 = seaNow_22305->v; !truthy(t39508) ? t39508 : Value(less(z_23414, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f860(SUN2_22239->v, SOFT11_22240->v, o_23470, onGround_22243->v, z_23414, T7_23469, m3_23416, t39511, t39512, t39513, (truthy(({ const Value t39510 = ({ const bool t39509 = less(bare6_22228->v, Value(0.5), 1); !t39509 ? Value(t39509) : element(GOLDS_22266->v, get(o_23470, NM(91), SITE(25132))); }); !truthy(t39510) ? t39510 : Value(!equal(get(o_23470, NM(91), SITE(25133)), TX(24))); })) ? 0.55 : 1.0)); });
(void)({ const Value t39514 = CASTS_22241->v; ({ const Value t39515[] = {made(SHAPE(134), {get(k2_23471, NM(802), SITE(25134)), get(k2_23471, NM(101), SITE(25135))})}; invoke(t39514, NM(2), SITE(25136), t39515, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2388(n3_23413, z_23414, CASTS_22241, c2_22179, ROW8_22242, smear_22281, f3_22200, dz_22192, L5_22237, SUN2_22239, SOFT11_22240, carX_22210, s2_22202, yh_22212, H0_22209);
if (truthy(low9_23427)) {
(void)f2395(z_23414, sets2_23421, land3_22197, f3_22200, dz_22192, s2_22202, carX_22210, box11_22180, right3_22214, world_22181, blocked_22337, PX_22215, PY_22216, smear_22281, mo_22186, L5_22237, airy2_22278, LEAFS2_22265, tone3_22280, frost_22270, WX_22238, c2_22179, tunnels_22333, stations_22334, yh_22212, H0_22209, st6_22182, here3_22207, snowy7_22269, white2_22231, ground9_22273, behind6_22222, sunX_22221, w_22184);
}
for (Walk t39516(bald_23423); t39516.next();) { const Value t39517 = listOf(t39516.now()); Value name_23472 = element(t39517, 0.0); Value l_23473 = element(t39517, 1.0);
if (truthy(lengthOf(l_23473, SITE(25137)))) {
(void)f2426(l_23473, name_23472, z_23414, blur3_23419, tone3_22280, L5_22237, c2_22179, WX_22238, frost_22270, ground9_22273, snowy7_22269, white2_22231, airy2_22278, st6_22182, here3_22207);
}
}
for (Walk t39518(sets2_23421); t39518.next();) { const Value t39519 = listOf(t39518.now()); Value key7_23474 = element(t39519, 0.0); Value l_23475 = element(t39519, 1.0);
{
if (!truthy(lengthOf(l_23475, SITE(25138)))) {
continue;
}
Value name_23476 = ({ const Value t39520 = key7_23474; ({ const Value t39521[] = {Value(0.0), Value((-1.0))}; invoke(t39520, NM(74), SITE(25139), t39521, uint32_t(2)); }); }); double code_23477 = (num(({ const Value t39522 = key7_23474; ({ const Value t39523[] = {Value((num(lengthOf(key7_23474, SITE(25140))) - 1.0))}; invoke(t39522, NM(738), SITE(25141), t39523, uint32_t(1)); }); })) - 48.0); double j_23478 = Jmod(code_23477, 3.0); double thin4_23479 = (1.0 - (double(i32((code_23477 / 3.0)) | i32(0.0)) * (less(z_23414, Value(500.0), 0) ? 0.1 : 0.07))); Value g_23480 = element(GOLDS_22266->v, name_23476); Value base11_23481 = ({ const Value t39526 = ({ const Value t39525 = element(LEAFS2_22265->v, name_23476); truthy(t39525) ? t39525 : ({ const Value t39524[] = {name_23476, doy_22226->v}; call(G.leafNow_2538, undefined, t39524, uint32_t(2)); }); }); truthy(t39526) ? t39526 : get(LEAFS2_22265->v, NM(15), SITE(25142)); }); Value naked_23482 = ({ const Value t39535 = ({ const Value t39534 = g_23480; !truthy(t39534) ? t39534 : ({ const bool t39533 = less(bare6_22228->v, Value(0.5), 1); t39533 ? Value(t39533) : ({ const Value t39532 = get(get(world_22181, NM(104), SITE(25143)), NM(1465), SITE(25144)); !truthy(t39532) ? t39532 : Value((({ Value t39531 = ({ const Value t39527 = global(NM(14), SITE(25145)); ({ Arr* t39528 = array(1); spread(t39528, base11_23481); const Value t39528r = invoke(t39527, NM(130), SITE(25146), t39528->a, uint32_t(t39528->n)); keep(t39528); t39528r; }); }); (num(t39531) - num(({ const Value t39529 = global(NM(14), SITE(25147)); ({ Arr* t39530 = array(1); spread(t39530, base11_23481); const Value t39530r = invoke(t39529, NM(134), SITE(25148), t39530->a, uint32_t(t39530->n)); keep(t39530); t39530r; }); }))); }) < 32.0)); }); }); }); !truthy(t39535) ? t39535 : Value(!equal(name_23476, TX(24))); }); Value leaf4_23483 = (truthy(g_23480) ? ({ const Value t39536[] = {({ const Value t39537[] = {base11_23481, g_23480, Value((num(autumn2_22227->v) * (0.35 + (0.32 * j_23478))))}; call(G.mixc3_2579, undefined, t39537, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_22228->v) * 0.8))}; call(G.mixc3_2579, undefined, t39536, uint32_t(3)); }) : base11_23481); double u_23484 = (0.86 + (0.14 * j_23478)); Value day17_23485 = ({ const Value t39538 = L5_22237->v; ({ const Value t39539[] = {listed({Value((num(element(leaf4_23483, 0.0)) * u_23484)), Value((num(element(leaf4_23483, 1.0)) * u_23484)), Value((num(element(leaf4_23483, 2.0)) * u_23484))})}; invoke(t39538, NM(193), SITE(25149), t39539, uint32_t(1)); }); });
if (truthy(({ const Value t39540 = naked_23482; !truthy(t39540) ? t39540 : Value(less(z_23414, Value(500.0), 0)); }))) {
{
(void)f2426(l_23475, name_23476, z_23414, blur3_23419, tone3_22280, L5_22237, c2_22179, WX_22238, frost_22270, ground9_22273, snowy7_22269, white2_22231, airy2_22278, st6_22182, here3_22207);
continue;
}
}
(void)({ const double t39541 = thin4_23479; set(c2_22179->v, NM(30), Value(t39541), SITE(25150)); t39541; });
Value paint4_23486 = ({ const Value t39542[] = {f2611(z_23414, f2607((truthy(naked_23482) ? ({ const Value t39543[] = {day17_23485, ground9_22273->v, Value(0.35)}; call(G.mixc3_2579, undefined, t39543, uint32_t(3)); }) : day17_23485), Value(0.45), snowy7_22269, white2_22231), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(25151)), Value((0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(25152))))))}; call(G.mixc3_2579, undefined, t39542, uint32_t(3)); }); Value soft9_23487 = (truthy(({ const Value t39546 = mo_22186->v; !truthy(t39546) ? t39546 : Value(less(z_23414, Value(200.0), 0)); })) ? ({ const Value t39544 = mo_22186->v; ({ const Value t39545[] = {Value(m3_23416)}; invoke(t39544, NM(211), SITE(25153), t39545, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_23487, Value(1.5), 1)) {
{
if (truthy(WX_22238->v)) {
(void)(G.BEND_2694 = ({ const Value t39547 = WX_22238->v; ({ const Value t39548[] = {carX_22210->v, Value(0.0), name_23476}; invoke(t39547, NM(683), SITE(25154), t39548, uint32_t(3)); }); }));
}
(void)({ const Value t39549[] = {c2_22179->v, G.css2_2578, G.area4_2695, l_23475, soft9_23487, paint4_23486, name_23476}; call(G.soften_339, undefined, t39549, uint32_t(7)); });
}
} else {
{
double tk_23488 = ((less(z_23414, Value(1200.0), 0) && (blur3_23419 < 12.0)) ? ({ double t39550 = (num(get(L5_22237->v, NM(1447), SITE(25155))) * (1.0 - (blur3_23419 / 12.0))); (t39550 * (1.0 - (0.6 * f2609(z_23414, st6_22182, here3_22207)))); }) : 0.0); bool own10_23489 = less(z_23414, Value(1200.0), 0); Value whole3_23490 = ({ const Value t39551[] = {name_23476}; call(G.kindOf_274, undefined, t39551, uint32_t(1)); });
if ((tk_23488 > 0.02)) {
{
(void)f2404(0.0, undefined, undefined, c2_22179, l_23475, tk_23488, WX_22238, name_23476, blur3_23419, whole3_23490, behind6_22222, sunX_22221, w_22184);
(void)({ Value t39558 = c2_22179->v; ({ const Value t39557 = ({ const Value t39552[] = {({ const Value t39553[] = {paint4_23486, ({ const Value t39554[] = {({ const Value t39555 = L5_22237->v; ({ const Value t39556[] = {leaf4_23483}; invoke(t39555, NM(66), SITE(25156), t39556, uint32_t(1)); }); }), get(L5_22237->v, NM(349), SITE(25157)), Value(0.68)}; call(G.mixc3_2579, undefined, t39554, uint32_t(3)); }), Value((0.25 + (0.72 * tk_23488)))}; call(G.mixc3_2579, undefined, t39553, uint32_t(3)); })}; call(G.css2_2578, undefined, t39552, uint32_t(1)); }); set(t39558, NM(27), t39557, SITE(25158)); t39557; }); });
(void)({ const Value t39559[] = {Value(function(w2405, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.plain2_1077, undefined, t39559, uint32_t(1)); });
}
}
(void)({ Value t39564 = c2_22179->v; ({ const Value t39563 = ({ const Value t39560[] = {((tk_23488 > 0.002) ? ({ const Value t39561[] = {paint4_23486, get(L5_22237->v, NM(104), SITE(25159)), Value(((0.5 * tk_23488) * (1.0 - num(({ const Value t39562[] = {Value(std::fabs(num(sunD_22220->v))), Value(0.5), Value(1.4)}; call(G.ease_267, undefined, t39562, uint32_t(3)); })))))}; call(G.mixc3_2579, undefined, t39561, uint32_t(3)); }) : paint4_23486)}; call(G.css2_2578, undefined, t39560, uint32_t(1)); }); set(t39564, NM(27), t39563, SITE(25160)); t39563; }); });
(void)f2404(1.0, Value(!own10_23489), undefined, c2_22179, l_23475, tk_23488, WX_22238, name_23476, blur3_23419, whole3_23490, behind6_22222, sunX_22221, w_22184);
(void)({ const Value t39565[] = {Value(function(w2406, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.plain2_1077, undefined, t39565, uint32_t(1)); });
if (own10_23489) {
{
(void)f2404(2.0, undefined, undefined, c2_22179, l_23475, tk_23488, WX_22238, name_23476, blur3_23419, whole3_23490, behind6_22222, sunX_22221, w_22184);
if (((less(z_23414, Value(700.0), 0) && !truthy(({ const Value t39566 = get(element(l_23475, 0.0), NM(53), SITE(25161)); !truthy(t39566) ? t39566 : Value(less(soft9_23487, Value(1.5), 2)); }))) && !truthy(({ Value t39568; t39568 = ({ const Value t39569 = stems_23428; if (t39569.none()) goto L39567; element(t39569, name_23476); }); L39567: t39568; })))) {
(void)f2404(1.0, Value(true), ((blur3_23419 < 16.0) ? G.poly_2696 : G.area4_2695), c2_22179, l_23475, tk_23488, WX_22238, name_23476, blur3_23419, whole3_23490, behind6_22222, sunX_22221, w_22184);
}
}
}
}
}
if (truthy(({ const bool t39570 = ((less(white2_22231->v, Value(0.2), 1) && less(z_23414, Value(300.0), 0)) && (blur3_23419 < 14.0)); !t39570 ? Value(t39570) : get(element(l_23475, 0.0), NM(486), SITE(25162)); }))) {
{
(void)({ Value t39575 = c2_22179->v; ({ const Value t39574 = ({ const Value t39571[] = {({ const Value t39572[] = {get(L5_22237->v, NM(104), SITE(25163)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t39573 = (0.2 + (0.16 * num(get(L5_22237->v, NM(548), SITE(25164))))); (t39573 + (0.64 * num(get(L5_22237->v, NM(502), SITE(25165))))); }))}; call(G.mixc3_2579, undefined, t39572, uint32_t(3)); }), Value((0.85 * num(white2_22231->v)))}; call(G.css2_2578, undefined, t39571, uint32_t(2)); }); set(t39575, NM(27), t39574, SITE(25166)); t39574; }); });
(void)f2410(l_23475, Value(function(w2407, "", 1, {l_23475, Value(reinterpret_cast<uint64_t>(WX_22238), 0), name_23476, Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2)), undefined, c2_22179);
}
}
if (truthy(({ const Value t39577 = ({ const Value t39576 = get(element(l_23475, 0.0), NM(53), SITE(25167)); !truthy(t39576) ? t39576 : Value(less(z_23414, Value(900.0), 0)); }); !truthy(t39577) ? t39577 : Value(less(soft9_23487, Value(1.5), 2)); }))) {
{
(void)({ Value t39588 = c2_22179->v; ({ const Value t39587 = ({ const Value t39578[] = {({ const Value t39579[] = {f2611(z_23414, ({ const Value t39580 = L5_22237->v; ({ const Value t39581[] = {({ const Value t39585 = ({ Value t39583; t39583 = ({ const Value t39584 = get(get(world_22181, NM(104), SITE(25168)), NM(1118), SITE(25169)); if (t39584.none()) goto L39582; element(t39584, name_23476); }); L39582: t39583; }); truthy(t39585) ? t39585 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t39580, NM(193), SITE(25170), t39581, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(25171)), Value((0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(25172))))))}; call(G.mixc3_2579, undefined, t39579, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t39586[] = {Value((blur3_23419 / 20.0))}; call(G.clamp4_264, undefined, t39586, uint32_t(1)); })))))}; call(G.css2_2578, undefined, t39578, uint32_t(2)); }); set(t39588, NM(27), t39587, SITE(25173)); t39587; }); });
(void)({ Value t39592 = Value(function(w2408, "", 1, {l_23475, Value(reinterpret_cast<uint64_t>(WX_22238), 0), name_23476, Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(blur3_23419)}, 2)); f2410(l_23475, t39592, Value((less(z_23414, Value(700.0), 0) && !truthy(({ Value t39590; t39590 = ({ const Value t39591 = stems_23428; if (t39591.none()) goto L39589; element(t39591, name_23476); }); L39589: t39590; })))), c2_22179); });
}
}
if (truthy(({ const Value t39597 = ({ const Value t39596 = ({ Value t39594; t39594 = ({ const Value t39595 = stems_23428; if (t39595.none()) goto L39593; element(t39595, name_23476); }); L39593: t39594; }); !truthy(t39596) ? t39596 : Value(less(z_23414, Value(500.0), 0)); }); !truthy(t39597) ? t39597 : Value(less((less(soft9_23487, Value(1.5), 1) ? soft9_23487 : Value(blur3_23419)), Value(14.0), 0)); }))) {
{
(void)({ Value t39603 = c2_22179->v; ({ const Value t39602 = ({ const Value t39598[] = {({ const Value t39599[] = {f2611(z_23414, f2607(({ const Value t39600 = L5_22237->v; ({ const Value t39601[] = {element(stems_23428, name_23476)}; invoke(t39600, NM(193), SITE(25174), t39601, uint32_t(1)); }); }), Value(0.3), snowy7_22269, white2_22231), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(25175)), Value((0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(25176))))))}; call(G.mixc3_2579, undefined, t39599, uint32_t(3)); })}; call(G.css2_2578, undefined, t39598, uint32_t(1)); }); set(t39603, NM(27), t39602, SITE(25177)); t39602; }); });
(void)f2410(l_23475, Value(function(w2409, "", 1, {l_23475, name_23476, Value(reinterpret_cast<uint64_t>(WX_22238), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2)), Value(1.0), c2_22179);
}
}
if (less(z_23414, Value(700.0), 0)) {
{
(void)({ Value t39609 = c2_22179->v; ({ const Value t39608 = ({ const Value t39604[] = {({ const Value t39605[] = {line10_22276->v, day17_23485, Value((0.3 * num(get(L5_22237->v, NM(502), SITE(25178)))))}; call(G.mixc3_2579, undefined, t39605, uint32_t(3)); }), Value(({ double t39607 = ((close3_23420 ? 0.42 : 0.3) * (1.0 - num(({ const Value t39606[] = {Value(((less(soft9_23487, Value(1.5), 1) ? (num(soft9_23487) * 1.6) : blur3_23419) / 16.0))}; call(G.clamp4_264, undefined, t39606, uint32_t(1)); })))); (t39607 * (1.0 - f2609(z_23414, st6_22182, here3_22207))); }))}; call(G.css2_2578, undefined, t39604, uint32_t(2)); }); set(t39609, NM(289), t39608, SITE(25179)); t39608; }); });
(void)({ const double t39610 = 0.8; set(c2_22179->v, NM(290), Value(t39610), SITE(25180)); t39610; });
(void)({ const Value t39611 = c2_22179->v; invoke(t39611, NM(291), SITE(25181), nullptr, uint32_t(0)); });
}
}
if (((less(z_23414, Value(480.0), 0) && less(soft9_23487, Value(1.5), 2)) && (blur3_23419 < 20.0))) {
(void)f2413(l_23475, name_23476, paint4_23486, leaf4_23483, z_23414, (1.0 - num(({ const Value t39612[] = {Value(((blur3_23419 - 5.0) / 15.0))}; call(G.clamp4_264, undefined, t39612, uint32_t(1)); }))), c2_22179, L5_22237, airy2_22278, WX_22238, st6_22182, here3_22207);
}
if ((((less(z_23414, Value(100.0), 0) && less(({ Value t39613 = get(L5_22237->v, NM(513), SITE(25182)); add(t39613, get(L5_22237->v, NM(501), SITE(25183))); }), Value(0.02), 1)) && (blur3_23419 < 9.0)) && (((equal(name_23476, TX(225)) || equal(name_23476, TX(1982))) || equal(name_23476, TX(24))) || equal(name_23476, TX(504))))) {
{
(void)({ const Value t39614 = c2_22179->v; invoke(t39614, NM(119), SITE(25184), nullptr, uint32_t(0)); });
{ double i_23511 = 0.0;
for (; ({ double t39616 = i_23511; less(Value(t39616), lengthOf(l_23475, SITE(25185)), 0); }); (void)(i_23511 = (i_23511 + 5.0))) {
{
Value T7_23512 = element(l_23475, (i_23511 + 3.0));
if (truthy(WX_22238->v)) {
(void)(G.BEND_2694 = ({ const Value t39617 = WX_22238->v; ({ const Value t39618[] = {element(l_23475, (i_23511 + 1.0)), element(l_23475, (i_23511 + 4.0)), name_23476}; invoke(t39617, NM(683), SITE(25186), t39618, uint32_t(3)); }); }));
}
(void)({ const Value t39619[] = {c2_22179->v, element(l_23475, i_23511), ({ Value t39621 = element(l_23475, (i_23511 + 1.0)); add(t39621, Value(({ double t39620 = (num(T7_23512) * 0.055); (t39620 * num(get(L5_22237->v, NM(271), SITE(25187)))); }))); }), Value(({ Value t39622 = element(l_23475, (i_23511 + 2.0)); (num(t39622) - (num(T7_23512) * 0.27)); })), Value((num(T7_23512) * 0.66)), Value(0.92)}; call(G.poly_2696, undefined, t39619, uint32_t(6)); });
}
} }
(void)({ Value t39629 = c2_22179->v; ({ const Value t39628 = ({ const Value t39623[] = {({ const Value t39624[] = {({ const Value t39625 = L5_22237->v; ({ const Value t39626[] = {leaf4_23483}; invoke(t39625, NM(66), SITE(25188), t39626, uint32_t(1)); }); }), get(L5_22237->v, NM(349), SITE(25189)), Value(0.16)}; call(G.mixc3_2579, undefined, t39624, uint32_t(3)); }), Value(((0.4 * ({ Value t39627 = get(L5_22237->v, NM(501), SITE(25190)); Jmax(num(t39627), (0.6 * num(get(L5_22237->v, NM(513), SITE(25191))))); })) * (1.0 - (blur3_23419 / 9.0))))}; call(G.css2_2578, undefined, t39623, uint32_t(2)); }); set(t39629, NM(27), t39628, SITE(25192)); t39628; }); });
(void)({ const Value t39630 = c2_22179->v; invoke(t39630, NM(204), SITE(25193), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_2694 = Value(0.0));
(void)({ const double t39631 = 1.0; set(c2_22179->v, NM(30), Value(t39631), SITE(25194)); t39631; });
return undefined;
}
Value w2400(const Call& c) { (void)c; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22180 = c.fn->held_()[4]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_22181 = c.fn->held_()[9]; Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_22337 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st6_22182 = c.fn->held_()[12]; Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_22266 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_22239 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT11_22240 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_22243 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_22241 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_22265 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* mo_22186 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sunD_22220 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* ROW8_22242 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* tunnels_22333 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* stations_22334 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* snowy7_22269 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* behind6_22222 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* w_22184 = reinterpret_cast<Box*>(c.fn->held_()[45].b); return Value(f2400(c[0], c[1], f3_22200, dz_22192, s2_22202, carX_22210, box11_22180, right3_22214, smear_22281, WX_22238, land3_22197, world_22181, RG_22193, blocked_22337, st6_22182, PX_22215, PY_22216, bot_22213, bare6_22228, GOLDS_22266, L5_22237, SUN2_22239, SOFT11_22240, onGround_22243, seaNow_22305, CASTS_22241, LEAFS2_22265, doy_22226, autumn2_22227, c2_22179, tone3_22280, frost_22270, ground9_22273, mo_22186, airy2_22278, sunD_22220, white2_22231, line10_22276, yh_22212, H0_22209, ROW8_22242, tunnels_22333, stations_22334, here3_22207, snowy7_22269, behind6_22222, sunX_22221, w_22184)); }
// function 85422
Value w2482(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24080 = c[0]; Value i_24081 = c[1]; 
return ({ const Value t41453 = c2_22179->v; const Value t41454 = element(t41453, (truthy(i_24081) ? TX(257) : TX(258))); ({ const Value t41455[] = {element(p_24080, 0.0), Value(({ Value t41456 = element(p_24080, 1.0); (num(t41456) - num(element(p_24080, 2.0))); }))}; call(t41454, t41453, t41455, uint32_t(2)); }); });
}
// base11 85904
double f2521(Value X_24263, Value world_22181, Value a2_24235) { 
return ({ double t41980 = Jround(num(({ const Value t41978 = world_22181; ({ const Value t41979[] = {a2_24235}; invoke(t41978, NM(42), SITE(26559), t41979, uint32_t(1)); }); }))); (t41980 + (0.05 * (num(X_24263) - num(a2_24235)))); });
}
// shadow3 86281
Value f2540(Value x_24441, double y_24442, double W9_24443, Value z_24444, Value dir_24445, Box* f3_22200, Box* dz_22192, Value world_22181, Box* L5_22237, Box* bore2_22244, Box* SOFT11_22240, Box* onGround_22243, Box* s2_22202, Box* carX_22210, Box* PX_22215, Box* PY_22216, Box* c2_22179, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; if (missing(dir_24445)) dir_24445 = Value(1.0); 
double m3_24446 = (num(f3_22200->v) / num(add(z_24444, dz_22192->v))); double bareAir_24447 = (truthy(get(get(world_22181, NM(104), SITE(26814)), NM(1079), SITE(26815))) ? 1.0 : 0.0); double sun_24448 = ({ double t42380 = ({ Value t42378 = get(L5_22237->v, NM(513), SITE(26816)); (num(t42378) * (1.0 - num(bore2_22244->v))); }); (t42380 * (truthy(bareAir_24447) ? 0.8 : ({ double t42379 = (0.3 + (0.1 * num(get(L5_22237->v, NM(501), SITE(26817))))); (t42379 * (1.0 - (0.3 * num(get(L5_22237->v, NM(1447), SITE(26818)))))); }))); });
if ((sun_24448 > 0.01)) {
{
Value D__24449 = ({ const Value t42381 = f856(get(L5_22237->v, NM(234), SITE(26819)), Value(6.0)); set(G.drawRoad_7658, NM(1586), t42381, SITE(26820)); t42381; }); double high4_24450 = (((W9_24443 / m3_24446) > 7.0) ? 3.4 : 1.3); double half6_24451 = (num(get(SOFT11_22240->v, NM(452), SITE(26821))) * 0.5); Value cells4_24452 = ({ const Value t42382[] = {Value(({ double t42385 = (truthy(get(get(world_22181, NM(104), SITE(26822)), NM(1079), SITE(26823))) ? 1.0 : 4.0); Jmax(t42385, (num(({ Value t42384 = get(SOFT11_22240->v, NM(191), SITE(26824)); add(t42384, Value(({ double t42383 = (num(get(SOFT11_22240->v, NM(452), SITE(26825))) * high4_24450); (t42383 * Jhypot(1.0, num(get(D__24449, NM(117), SITE(26826))))); }))); })) * m3_24446)); }))}; call(G.rings_1587, undefined, t42382, uint32_t(1)); });
for (Walk t42386(cells4_24452); t42386.next();) { Value e_24453 = t42386.now();
{
Value p_24454 = f862(({ const Value t42390 = ({ Value t42387 = add(s2_22202->v, Value(((num(x_24441) - num(carX_22210->v)) / m3_24446))); double t42388 = (7.0 - num(dz_22192->v)); double t42389 = (num(e_24453) * half6_24451); f866(D__24449, onGround_22243->v, t42387, z_24444, (W9_24443 / m3_24446), dir_24445, t42388, t42389, (num(e_24453) * num(get(SOFT11_22240->v, NM(191), SITE(26827))))); }); ({ const Value t42391[] = {Value(function(w2541, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2))}; invoke(t42390, NM(16), SITE(26828), t42391, uint32_t(1)); }); })); double dy_24455 = (num(({ const Value t42392 = p_24454; ({ const Value t42393[] = {Value(function(w2542, "", 2, {}, 2)), Value(y_24442)}; invoke(t42392, NM(132), SITE(26829), t42393, uint32_t(2)); }); })) - y_24442); Value A4_24456 = ({ const Value t42394[] = {Value(({ double t42398 = (sun_24448 * num(({ const Value t42395[] = {Value(0.6), Value(1.0), Value(({ Value t42397 = get(D__24449, NM(117), SITE(26830)); (num(t42397) / num(({ const Value t42396 = get(get(L5_22237->v, NM(234), SITE(26831)), NM(85), SITE(26832)); truthy(t42396) ? t42396 : Value(1.0); }))); }))}; call(G.mix3_265, undefined, t42395, uint32_t(3)); }))); (t42398 * num(get(SOFT11_22240->v, NM(36), SITE(26833)))); })), lengthOf(cells4_24452, SITE(26834))}; call(G.each_1588, undefined, t42394, uint32_t(2)); }); Value long5_24457 = ({ const Value t42399[] = {Value(dy_24455), Value(4.0), Value(22.0)}; call(G.ease_267, undefined, t42399, uint32_t(3)); }); Value col_24458 = ({ const Value t42400[] = {G.BLACK8_2658, get(L5_22237->v, NM(104), SITE(26835)), Value((0.35 * num(long5_24457)))}; call(G.mixc3_2579, undefined, t42400, uint32_t(3)); });
if (less(long5_24457, Value(0.0), 1)) {
{
Value g_24462 = ({ const Value t42401 = c2_22179->v; ({ const Value t42402[] = {Value(0.0), Value(y_24442), Value(0.0), Value((y_24442 + dy_24455))}; invoke(t42401, NM(301), SITE(26836), t42402, uint32_t(4)); }); });
(void)({ const Value t42403 = g_24462; ({ const Value t42404[] = {Value(0.0), ({ const Value t42405[] = {col_24458, A4_24456}; call(G.css2_2578, undefined, t42405, uint32_t(2)); })}; invoke(t42403, NM(45), SITE(26837), t42404, uint32_t(2)); }); });
(void)({ const Value t42406 = g_24462; ({ const Value t42407[] = {Value(0.55), ({ const Value t42408[] = {col_24458, Value((num(A4_24456) * (1.0 - (0.35 * num(long5_24457)))))}; call(G.css2_2578, undefined, t42408, uint32_t(2)); })}; invoke(t42406, NM(45), SITE(26838), t42407, uint32_t(2)); }); });
(void)({ const Value t42409 = g_24462; ({ const Value t42410[] = {Value(1.0), ({ const Value t42411[] = {col_24458, Value((num(A4_24456) * (1.0 - (0.8 * num(long5_24457)))))}; call(G.css2_2578, undefined, t42411, uint32_t(2)); })}; invoke(t42409, NM(45), SITE(26839), t42410, uint32_t(2)); }); });
(void)({ const Value t42412 = g_24462; set(c2_22179->v, NM(27), t42412, SITE(26840)); t42412; });
}
} else {
(void)({ Value t42415 = c2_22179->v; ({ const Value t42414 = ({ const Value t42413[] = {G.BLACK8_2658, A4_24456}; call(G.css2_2578, undefined, t42413, uint32_t(2)); }); set(t42415, NM(27), t42414, SITE(26841)); t42414; }); });
}
(void)({ const Value t42416 = c2_22179->v; invoke(t42416, NM(119), SITE(26842), nullptr, uint32_t(0)); });
(void)({ const Value t42417 = p_24454; ({ const Value t42418[] = {Value(function(w2543, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; invoke(t42417, NM(21), SITE(26843), t42418, uint32_t(1)); }); });
(void)({ const Value t42419 = c2_22179->v; invoke(t42419, NM(277), SITE(26844), nullptr, uint32_t(0)); });
(void)({ const Value t42420 = c2_22179->v; invoke(t42420, NM(204), SITE(26845), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t42424 = c2_22179->v; ({ const Value t42423 = ({ const Value t42421[] = {G.BLACK8_2658, ({ const Value t42422[] = {Value((0.3 + (0.16 * num(get(L5_22237->v, NM(501), SITE(26846)))))), Value(6.0)}; call(G.each_1588, undefined, t42422, uint32_t(2)); })}; call(G.css2_2578, undefined, t42421, uint32_t(2)); }); set(t42424, NM(27), t42423, SITE(26847)); t42423; }); });
{ double e_24465 = 0.0;
for (; (e_24465 < 6.0); (e_24465 = (e_24465 + 1.0))) {
{
double k2_24466 = ({ double t42426 = ((e_24465 - 2.5) / 2.5); (t42426 * (1.0 - ((0.85 * bareAir_24447) * num(get(L5_22237->v, NM(513), SITE(26848)))))); });
(void)({ const Value t42427 = c2_22179->v; invoke(t42427, NM(119), SITE(26849), nullptr, uint32_t(0)); });
(void)({ const Value t42428 = c2_22179->v; ({ const Value t42429[] = {add(x_24441, Value((W9_24443 * 0.02))), Value((y_24442 + 1.0)), Value((W9_24443 * (0.49 + (0.055 * k2_24466)))), Value(((Jmax(1.6, (m3_24446 * 0.2)) * (1.0 + (0.75 * k2_24466))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU35_2641)}; invoke(t42428, NM(324), SITE(26850), t42429, uint32_t(7)); }); });
(void)({ const Value t42430 = c2_22179->v; invoke(t42430, NM(204), SITE(26851), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// skip 86570
bool f2570(double X_24633, double z2_24634, Value world_22181, Value V5_22319, Box* X0_22315, double dX_22314, double M7_22317, Value bridges_22332, Box* tunnels_22333, bool town2_24610, Box* near14_22331, Value side__24613, Box* stop2_22335) { Globals& G = *now_; if (missing(z2_24634)) z2_24634 = 0.0; 
if (truthy(({ const Value t43181 = ({ const Value t43178 = ({ const Value t43172 = f2573(X_24633, z2_24634, town2_24610, side__24613); truthy(t43172) ? t43172 : Value((z2_24634 > (num(f2646(X_24633, stop2_22335)) - 0.5))); }); truthy(t43178) ? t43178 : ({ Value t43174; t43174 = ({ const Value t43175 = get(world_22181, NM(104), SITE(27292)); const Value t43176 = get(t43175, NM(601), SITE(27293)); if (t43176.none()) goto L43173; ({ const Value t43177[] = {world_22181, Value(X_24633)}; call(t43176, t43175, t43177, uint32_t(2)); }); }); L43173: t43174; }); }); truthy(t43181) ? t43181 : ({ const Value t43180 = get(get(world_22181, NM(104), SITE(27294)), NM(64), SITE(27295)); !truthy(t43180) ? t43180 : Value(less(element(V5_22319, ({ const Value t43179[] = {Value(Jround(((X_24633 - num(X0_22315->v)) / dX_22314))), Value(0.0), Value(M7_22317)}; call(G.clamp4_264, undefined, t43179, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t43182(bridges_22332); t43182.next();) { Value b2_24635 = t43182.now();
if (((X_24633 > (num(get(b2_24635, NM(103), SITE(27296))) - 1.0)) && less(Value(X_24633), add(get(b2_24635, NM(101), SITE(27297)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t43183(tunnels_22333->v); t43183.next();) { Value t_24636 = t43183.now();
if (((X_24633 > (num(get(t_24636, NM(103), SITE(27298))) - 8.0)) && less(Value(X_24633), add(get(t_24636, NM(101), SITE(27299)), Value(8.0)), 0))) {
return true;
}
}
if (town2_24610) {
{
for (Walk t43184(near14_22331->v); t43184.next();) { Value i_24637 = t43184.now();
if ((equal(get(i_24637, NM(83), SITE(27300)), TX(616)) && (std::fabs((X_24633 - num(get(i_24637, NM(103), SITE(27301))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// function 82897
Value w2659(const Call& c) { (void)c;     Value p_25019 = c[0]; Value q2_25020 = c[1]; 
return Value(({ Value t43582 = get(q2_25020, NM(522), SITE(27550)); (num(t43582) - num(get(p_25019, NM(522), SITE(27551)))); }));
}
// function 90388
Value w2798(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25789 = c.fn->held_()[0]; const Value S44_25802 = c.fn->held_()[1]; const Value x02_25786 = c.fn->held_()[2]; const Value SP_25787 = c.fn->held_()[3]; const Value Y_25788 = c.fn->held_()[4]; const Value i0_25784 = c.fn->held_()[5]; const Value sd_25793 = c.fn->held_()[6]; const Value n3_25782 = c.fn->held_()[7]; const Value N8_25785 = c.fn->held_()[8]; const Value css12_25790 = c.fn->held_()[9]; const Value dark5_25801 = c.fn->held_()[10]; const double hard_25796 = num(c.fn->held_()[11]); const Value G23_25803 = c.fn->held_()[12]; const Value feet4_25798 = c.fn->held_()[13]; const Value Rw_25797 = c.fn->held_()[14]; const Value K2_25781 = c.fn->held_()[15]; const Value z_25783 = c.fn->held_()[16];  Value side8_25813 = c[0]; Value share9_25814 = c[1]; 
(void)({ const Value t44920 = c2_25789; invoke(t44920, NM(119), SITE(28505), nullptr, uint32_t(0)); });
for (Walk t44921(S44_25802); t44921.next();) { Value i_25815 = t44921.now();
{
Value x_25816 = add(x02_25786, Value((num(i_25815) * num(SP_25787)))); Value foot8_25817 = f2797(i_25815, i0_25784, feet4_25798, Rw_25797, K2_25781, n3_25782, z_25783); double len3_25818 = (num(foot8_25817) - num(element(Y_25788, i_25815))); Value j_25819 = add(i0_25784, i_25815); double lean6_25820 = ({ double t44923 = (num(side8_25813) * len3_25818); (t44923 * (0.1 + (0.3 * num(({ const Value t44922[] = {sd_25793, add(Value(1741.0), n3_25782), j_25819}; call(G.hash_268, undefined, t44922, uint32_t(3)); }))))); });
Value e_25821 = i_25815;
(void)({ const Value t44924 = c2_25789; ({ const Value t44925[] = {x_25816, element(Y_25788, i_25815)}; invoke(t44924, NM(326), SITE(28506), t44925, uint32_t(2)); }); });
while ((((less(add(e_25821, side8_25813), Value(0.0), 1) && ({ Value t44926 = add(e_25821, side8_25813); less(t44926, Value((num(N8_25785) - 1.0)), 0); })) && (std::fabs((num(e_25821) - num(i_25815))) < 14.0)) && ({ Value t44927 = element(Y_25788, add(e_25821, side8_25813)); less(t44927, Value((num(element(Y_25788, e_25821)) - 1.0)), 3); }))) {
{
(void)(e_25821 = add(e_25821, side8_25813));
(void)({ const Value t44928 = c2_25789; ({ const Value t44929[] = {add(x02_25786, Value((num(e_25821) * num(SP_25787)))), element(Y_25788, e_25821)}; invoke(t44928, NM(276), SITE(28507), t44929, uint32_t(2)); }); });
}
}
Value xe_25822 = add(x02_25786, Value((num(e_25821) * num(SP_25787))));
(void)({ const Value t44930 = c2_25789; ({ const Value t44931[] = {add(xe_25822, Value((num(side8_25813) * 3.0))), ({ const Value t44932[] = {element(Y_25788, e_25821), foot8_25817, Value(0.55)}; call(G.mix3_265, undefined, t44932, uint32_t(3)); })}; invoke(t44930, NM(276), SITE(28508), t44931, uint32_t(2)); }); });
{ double q2_25823 = 1.0;
for (; (q2_25823 < 6.0); (q2_25823 = (q2_25823 + 1.0))) {
(void)({ const Value t44934 = c2_25789; ({ const Value t44935[] = {({ const Value t44936[] = {xe_25822, add(x_25816, Value(lean6_25820)), Value((q2_25823 / 6.0))}; call(G.mix3_265, undefined, t44936, uint32_t(3)); }), Value((num(foot8_25817) - (len3_25818 * (truthy(double(i32(q2_25823) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t44937[] = {sd_25793, Value((1743.0 + q2_25823)), j_25819}; call(G.hash_268, undefined, t44937, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t44938[] = {sd_25793, Value((1743.0 + q2_25823)), j_25819}; call(G.hash_268, undefined, t44938, uint32_t(3)); }))))))))}; invoke(t44934, NM(276), SITE(28509), t44935, uint32_t(2)); }); });
} }
{ double q2_25824 = 5.0;
for (; (q2_25824 > 0.0); (q2_25824 = (q2_25824 - 1.0))) {
{
double u_25825 = (q2_25824 / 5.0);
(void)({ const Value t44940 = c2_25789; ({ const Value t44941[] = {({ Value t44942 = add(x_25816, Value((lean6_25820 * u_25825))); add(t44942, Value(((num(side8_25813) * (truthy(double(i32(q2_25824) & i32(1.0))) ? 0.07 : (-0.05))) * len3_25818))); }), ({ Value t44944 = element(Y_25788, i_25815); add(t44944, Value(((len3_25818 * u_25825) * (0.86 + (0.1 * num(({ const Value t44943[] = {sd_25793, Value((1742.0 + q2_25824)), j_25819}; call(G.hash_268, undefined, t44943, uint32_t(3)); }))))))); })}; invoke(t44940, NM(276), SITE(28510), t44941, uint32_t(2)); }); });
}
} }
(void)({ const Value t44945 = c2_25789; invoke(t44945, NM(277), SITE(28511), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44947 = ({ const Value t44946[] = {dark5_25801, Value(((0.56 * hard_25796) * num(share9_25814)))}; call(css12_25790, undefined, t44946, uint32_t(2)); }); set(c2_25789, NM(27), t44947, SITE(28512)); t44947; });
(void)({ const Value t44948 = c2_25789; invoke(t44948, NM(204), SITE(28513), nullptr, uint32_t(0)); });
(void)({ const Value t44949 = c2_25789; invoke(t44949, NM(119), SITE(28514), nullptr, uint32_t(0)); });
for (Walk t44950(G23_25803); t44950.next();) { Value i_25826 = t44950.now();
{
Value x_25827 = add(add(x02_25786, Value((num(i_25826) * num(SP_25787)))), Value(2.0)); Value foot8_25828 = f2797(i_25826, i0_25784, feet4_25798, Rw_25797, K2_25781, n3_25782, z_25783); Value j_25829 = add(i0_25784, i_25826); double len3_25830 = ({ double t44952 = (num(foot8_25828) - num(element(Y_25788, i_25826))); (t44952 * (0.14 + (0.62 * Jpow(num(({ const Value t44951[] = {sd_25793, add(Value(1751.0), n3_25782), j_25829}; call(G.hash_268, undefined, t44951, uint32_t(3)); })), 1.6)))); }); double w_25831 = (1.0 + (len3_25830 * (0.05 + (0.1 * num(({ const Value t44953[] = {sd_25793, add(Value(1755.0), n3_25782), j_25829}; call(G.hash_268, undefined, t44953, uint32_t(3)); })))))); double d_25832 = (((num(({ const Value t44954[] = {sd_25793, add(Value(1752.0), n3_25782), j_25829}; call(G.hash_268, undefined, t44954, uint32_t(3)); })) - 0.5) * len3_25830) * 0.4); double y_25833 = (({ Value t44955 = element(Y_25788, i_25826); Jmax(num(t44955), num(element(Y_25788, add(i_25826, Value(1.0))))); }) + 0.5);
(void)({ const Value t44956 = c2_25789; ({ const Value t44957[] = {x_25827, Value(y_25833)}; invoke(t44956, NM(326), SITE(28515), t44957, uint32_t(2)); }); });
(void)({ const Value t44958 = c2_25789; ({ const Value t44959[] = {({ Value t44960 = add(x_25827, Value((d_25832 * 0.5))); add(t44960, Value((w_25831 * num(side8_25813)))); }), Value((y_25833 + (len3_25830 * 0.5)))}; invoke(t44958, NM(276), SITE(28516), t44959, uint32_t(2)); }); });
(void)({ const Value t44961 = c2_25789; ({ const Value t44962[] = {({ Value t44963 = add(x_25827, Value(d_25832)); add(t44963, Value(((w_25831 * num(side8_25813)) * 0.6))); }), Value((y_25833 + len3_25830))}; invoke(t44961, NM(276), SITE(28517), t44962, uint32_t(2)); }); });
(void)({ const Value t44964 = c2_25789; ({ const Value t44965[] = {add(x_25827, Value((d_25832 * 0.5))), Value((y_25833 + (len3_25830 * 0.55)))}; invoke(t44964, NM(276), SITE(28518), t44965, uint32_t(2)); }); });
(void)({ const Value t44966 = c2_25789; invoke(t44966, NM(277), SITE(28519), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44968 = ({ const Value t44967[] = {dark5_25801, Value(((0.38 * hard_25796) * num(share9_25814)))}; call(css12_25790, undefined, t44967, uint32_t(2)); }); set(c2_25789, NM(27), t44968, SITE(28520)); t44968; });
(void)({ const Value t44969 = c2_25789; invoke(t44969, NM(204), SITE(28521), nullptr, uint32_t(0)); });
return undefined;
}
// function 90544
Value w2816(const Call& c) { (void)c;     Value i_25949 = c[0]; 
return Value((!equal(get(i_25949, NM(83), SITE(28653)), TX(587)) || less(get(i_25949, NM(522), SITE(28654)), Value(90.0), 0)));
}
// stucco 92614
Value f2915(Value P15_26612, double w_26613, double s2_26614, bool big4_26615) { Globals& G = *now_; 
Value q2_26617 = ({ Value t46593 = G.STUCCO_2956; element(t46593, double(i32((num(f2916(1.0, s2_26614)) * 5.0)) | i32(0.0))); }); Value t_26618 = ({ Value t46594 = G.ROOFS3_2957; element(t46594, double(i32((num(f2916(2.0, s2_26614)) * 4.0)) | i32(0.0))); }); bool two11_26619 = (big4_26615 || less(f2916(3.0, s2_26614), Value(0.5), 0)); double H7_26620 = (two11_26619 ? 6.0 : 3.1); double g_26621 = 5.6;
(void)({ const Value t46595 = P15_26612; ({ const Value t46596[] = {Value(0.0), Value((-0.3)), Value((w_26613 - g_26621)), Value((H7_26620 + 0.3)), q2_26617}; invoke(t46595, NM(488), SITE(29488), t46596, uint32_t(5)); }); });
(void)f2917(0.0, H7_26620, (w_26613 - g_26621), 1.5, 2.0, P15_26612, t_26618);
(void)({ const Value t46597 = P15_26612; ({ const Value t46598[] = {Value((w_26613 - g_26621)), Value((-0.3)), Value(g_26621), Value(3.2), q2_26617}; invoke(t46597, NM(488), SITE(29489), t46598, uint32_t(5)); }); });
(void)f2917(((w_26613 - g_26621) - 0.2), 2.9, (g_26621 + 0.2), 1.2, 1.5, P15_26612, t_26618);
(void)({ const Value t46599 = P15_26612; ({ const Value t46600[] = {Value(((w_26613 - g_26621) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t46599, NM(488), SITE(29490), t46600, uint32_t(5)); }); });
(void)({ const Value t46601 = P15_26612; ({ const Value t46602[] = {({ const Value t46603 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t46604[] = {Value(function(w2920, "", 1, {Value(w_26613), Value(g_26621)}, 2))}; invoke(t46603, NM(16), SITE(29491), t46604, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t46601, NM(210), SITE(29492), t46602, uint32_t(3)); }); });
(void)({ const Value t46605 = P15_26612; ({ const Value t46606[] = {Value((w_26613 - 0.4)), Value(2.4), Value(2.0)}; invoke(t46605, NM(133), SITE(29493), t46606, uint32_t(3)); }); });
double n3_26623 = Jmax(1.0, double(i32((((w_26613 - g_26621) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_26634 = 0.0;
for (; (f3_26634 < (two11_26619 ? 2.0 : 1.0)); (f3_26634 = (f3_26634 + 1.0))) {
(void)({ const Value t46608 = P15_26612; ({ const Value t46609[] = {Value((0.9 + (truthy(f3_26634) ? 0.0 : 2.2))), Value((0.9 + (f3_26634 * 2.9))), Value((truthy(f3_26634) ? (n3_26623 + 1.0) : n3_26623)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_26614 * 3.0) + f3_26634)), made(SHAPE(67), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t46608, NM(495), SITE(29494), t46609, uint32_t(10)); }); });
} }
(void)({ const Value t46610 = P15_26612; ({ const Value t46611[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t46612 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t46612, double(i32((num(f2916(5.0, s2_26614)) * 2.0)) | i32(0.0))); })}; invoke(t46610, NM(487), SITE(29495), t46611, uint32_t(2)); }); });
if (less(f2916(6.0, s2_26614), Value(0.4), 0)) {
(void)({ const Value t46613 = P15_26612; ({ const Value t46614[] = {listed({listed({listed({Value(((w_26613 - g_26621) - 1.2)), Value((H7_26620 + 1.4))}), listed({Value(((w_26613 - g_26621) - 1.2)), Value((H7_26620 + 2.0))})})}), get(P15_26612, NM(190), SITE(29496)), Value(1.0)}; invoke(t46613, NM(210), SITE(29497), t46614, uint32_t(3)); }); });
}
return undefined;
}
// flush2 93485
Value f2946(Value l_26870, Value c2_26857, Value css12_26858, Value mixc18_26859, Value col_26869, Value L5_26860, Value K2_26856, double m3_26864, Value sd_26862) { Globals& G = *now_; 
if (less(lengthOf(l_26870, SITE(29755)), Value(3.0), 0)) {
{
(void)({ const double t47080 = 0.0; set(l_26870, NM(82), Value(t47080), SITE(29756)); t47080; });
return undefined;
}
}
(void)({ const Value t47081 = c2_26857; invoke(t47081, NM(119), SITE(29757), nullptr, uint32_t(0)); });
for (Walk t47082(l_26870); t47082.next();) { const Value t47083 = listOf(t47082.now()); Value x_26872 = element(t47083, 0.0); Value y_26873 = element(t47083, 1.0); Value h4_26874 = element(t47083, 2.0);
(void)({ const Value t47084 = c2_26857; ({ const Value t47085[] = {x_26872, Value((num(y_26873) - num(h4_26874)))}; invoke(t47084, NM(276), SITE(29758), t47085, uint32_t(2)); }); });
}
{ double i_26875 = (num(lengthOf(l_26870, SITE(29759))) - 1.0);
for (; (i_26875 >= 0.0); (i_26875 = (i_26875 - 1.0))) {
(void)({ const Value t47087 = c2_26857; ({ const Value t47088[] = {element(element(l_26870, i_26875), 0.0), add(element(element(l_26870, i_26875), 1.0), Value(1.0))}; invoke(t47087, NM(276), SITE(29760), t47088, uint32_t(2)); }); });
} }
(void)({ const Value t47089 = c2_26857; invoke(t47089, NM(277), SITE(29761), nullptr, uint32_t(0)); });
(void)({ const Value t47092 = ({ const Value t47090[] = {({ const Value t47091[] = {col_26869, get(L5_26860, NM(104), SITE(29762)), Value((0.3 * num(get(L5_26860, NM(65), SITE(29763)))))}; call(mixc18_26859, undefined, t47091, uint32_t(3)); })}; call(css12_26858, undefined, t47090, uint32_t(1)); }); set(c2_26857, NM(27), t47092, SITE(29764)); t47092; });
(void)({ const Value t47093 = c2_26857; invoke(t47093, NM(204), SITE(29765), nullptr, uint32_t(0)); });
(void)({ const Value t47096 = ({ const Value t47094[] = {({ const Value t47095[] = {col_26869, G.BLACK3_1032, Value(0.45)}; call(mixc18_26859, undefined, t47095, uint32_t(3)); }), Value(0.75)}; call(css12_26858, undefined, t47094, uint32_t(2)); }); set(c2_26857, NM(289), t47096, SITE(29766)); t47096; });
(void)({ const double t47097 = 1.0; set(c2_26857, NM(290), Value(t47097), SITE(29767)); t47097; });
(void)({ const Value t47098 = c2_26857; invoke(t47098, NM(291), SITE(29768), nullptr, uint32_t(0)); });
if (less(get(K2_26856, NM(618), SITE(29769)), Value(1.2), 0)) {
{
(void)({ const Value t47099 = c2_26857; invoke(t47099, NM(119), SITE(29770), nullptr, uint32_t(0)); });
for (Walk t47100(l_26870); t47100.next();) { const Value t47101 = listOf(t47100.now()); Value x_26876 = element(t47101, 0.0); Value y_26877 = element(t47101, 1.0); Value h4_26878 = element(t47101, 2.0); Value j_26879 = element(t47101, 3.0);
{
double w_26880 = (1.6 * m3_26864);
(void)({ const Value t47102 = c2_26857; ({ const Value t47103[] = {x_26876, Value((num(y_26877) - (num(h4_26878) * 0.52)))}; invoke(t47102, NM(326), SITE(29771), t47103, uint32_t(2)); }); });
(void)({ const Value t47104 = c2_26857; ({ const Value t47105[] = {add(x_26876, Value(w_26880)), Value((num(y_26877) - (num(h4_26878) * (0.46 + (0.1 * num(({ const Value t47106[] = {sd_26862, Value(1.0), j_26879}; call(G.hash_268, undefined, t47106, uint32_t(3)); })))))))}; invoke(t47104, NM(276), SITE(29772), t47105, uint32_t(2)); }); });
(void)({ const Value t47107 = c2_26857; ({ const Value t47108[] = {add(x_26876, Value((w_26880 * (0.2 + (0.5 * num(({ const Value t47109[] = {sd_26862, Value(2.0), j_26879}; call(G.hash_268, undefined, t47109, uint32_t(3)); }))))))), Value((num(y_26877) - num(h4_26878)))}; invoke(t47107, NM(326), SITE(29773), t47108, uint32_t(2)); }); });
(void)({ const Value t47110 = c2_26857; ({ const Value t47111[] = {add(x_26876, Value((w_26880 * (0.24 + (0.5 * num(({ const Value t47112[] = {sd_26862, Value(2.0), j_26879}; call(G.hash_268, undefined, t47112, uint32_t(3)); }))))))), Value((num(y_26877) - (num(h4_26878) * 0.5)))}; invoke(t47110, NM(276), SITE(29774), t47111, uint32_t(2)); }); });
(void)({ const Value t47113 = c2_26857; ({ const Value t47114[] = {add(x_26876, Value((w_26880 * (0.1 + (0.7 * num(({ const Value t47115[] = {sd_26862, Value(3.0), j_26879}; call(G.hash_268, undefined, t47115, uint32_t(3)); }))))))), Value((num(y_26877) - (num(h4_26878) * 0.5)))}; invoke(t47113, NM(326), SITE(29775), t47114, uint32_t(2)); }); });
(void)({ const Value t47116 = c2_26857; ({ const Value t47117[] = {add(x_26876, Value((w_26880 * (0.1 + (0.7 * num(({ const Value t47118[] = {sd_26862, Value(3.0), j_26879}; call(G.hash_268, undefined, t47118, uint32_t(3)); }))))))), y_26877}; invoke(t47116, NM(276), SITE(29776), t47117, uint32_t(2)); }); });
}
}
(void)({ const Value t47121 = ({ const Value t47119[] = {({ const Value t47120[] = {col_26869, G.BLACK3_1032, Value(0.5)}; call(mixc18_26859, undefined, t47120, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K2_26856, NM(618), SITE(29777))) / 1.2))))}; call(css12_26858, undefined, t47119, uint32_t(2)); }); set(c2_26857, NM(289), t47121, SITE(29778)); t47121; });
(void)({ const double t47122 = 0.8; set(c2_26857, NM(290), Value(t47122), SITE(29779)); t47122; });
(void)({ const Value t47123 = c2_26857; invoke(t47123, NM(291), SITE(29780), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47124 = c2_26857; invoke(t47124, NM(119), SITE(29781), nullptr, uint32_t(0)); });
for (Walk t47125(l_26870); t47125.next();) { const Value t47126 = listOf(t47125.now()); Value x_26881 = element(t47126, 0.0); Value y_26882 = element(t47126, 1.0); Value h4_26883 = element(t47126, 2.0);
(void)({ const Value t47127 = c2_26857; ({ const Value t47128[] = {x_26881, Value(((num(y_26882) - num(h4_26883)) + 1.2))}; invoke(t47127, NM(276), SITE(29782), t47128, uint32_t(2)); }); });
}
(void)({ const Value t47131 = ({ const Value t47129[] = {({ const Value t47130[] = {col_26869, G.WHITE3_1030, Value(0.4)}; call(mixc18_26859, undefined, t47130, uint32_t(3)); }), Value((0.35 * num(get(L5_26860, NM(502), SITE(29783)))))}; call(css12_26858, undefined, t47129, uint32_t(2)); }); set(c2_26857, NM(289), t47131, SITE(29784)); t47131; });
(void)({ const Value t47132 = c2_26857; invoke(t47132, NM(291), SITE(29785), nullptr, uint32_t(0)); });
(void)({ const double t47133 = 0.0; set(l_26870, NM(82), Value(t47133), SITE(29786)); t47133; });
return undefined;
}
// function 97343
Value w2974(const Call& c) { Globals& G = *now_; (void)c;   const double H7_27039 = num(c.fn->held_()[0]); const double W9_27037 = num(c.fn->held_()[1]); Box* g_27034 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_27051 = c.fn->held_()[3];  Value K4_27059 = c[0]; Value P16_27060 = c[1]; 
return ({ const Value t47568 = P16_27060; ({ const Value t47569[] = {listed({listed({listed({Value(0.0), Value((H7_27039 * 0.7))}), listed({Value(W9_27037), Value((H7_27039 * 0.7))})})}), ({ const Value t47570 = K4_27059; ({ const Value t47571[] = {({ const Value t47572[] = {K4_27059, Value(double(i32(num(g_27034->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2936, undefined, t47572, uint32_t(3)); }), Value((0.8 * num(l_27051)))}; invoke(t47570, NM(479), SITE(30063), t47571, uint32_t(2)); }); }), Value(1.2)}; invoke(t47568, NM(210), SITE(30064), t47569, uint32_t(3)); }); });
}
// mat5 99773
Value f3033(Value q2_27412, Value K2_27401, Value z_27408) { 
return ({ const Value t48371 = K2_27401; ({ const Value t48372[] = {({ const Value t48373 = K2_27401; ({ const Value t48374[] = {({ const Value t48375 = K2_27401; ({ const Value t48376[] = {z_27408, ({ const Value t48377 = get(K2_27401, NM(207), SITE(30538)); ({ const Value t48378[] = {q2_27412}; invoke(t48377, NM(193), SITE(30539), t48378, uint32_t(1)); }); })}; invoke(t48375, NM(372), SITE(30540), t48376, uint32_t(2)); }); }), get(get(K2_27401, NM(207), SITE(30541)), NM(104), SITE(30542)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27401, NM(207), SITE(30543)), NM(502), SITE(30544)))))))}; invoke(t48373, NM(480), SITE(30545), t48374, uint32_t(3)); }); })}; invoke(t48371, NM(479), SITE(30546), t48372, uint32_t(1)); }); });
}
Value w3033(const Call& c) { (void)c; const Value K2_27401 = c.fn->held_()[0]; const Value z_27408 = c.fn->held_()[1]; return Value(f3033(c[0], K2_27401, z_27408)); }
// oldstreet 104072
Value f3206(Value K2_28897) { Globals& G = *now_; 
const Value t51519 = K2_28897; needObject(t51519); Value world_28898 = get(t51519, NM(515), SITE(32374)); Value right3_28899 = get(t51519, NM(526), SITE(32375)); Value box11_28900 = get(t51519, NM(488), SITE(32376)); Value PX_28901 = get(t51519, NM(523), SITE(32377)); Value PY_28902 = get(t51519, NM(524), SITE(32378)); Value f3_28903 = get(t51519, NM(116), SITE(32379)); Value dz_28904 = get(t51519, NM(517), SITE(32380)); Value s2_28905 = get(t51519, NM(103), SITE(32381)); Value around2_28906 = get(t51519, NM(450), SITE(32382)); Value clearOf_28907 = get(t51519, NM(530), SITE(32383)); Value c2_28908 = get(t51519, NM(186), SITE(32384)); double z_28909 = 60.0; double m3_28910 = (num(f3_28903) / num(add(Value(z_28909), dz_28904))); double G23_28911 = 6.4; double a2_28912 = std::floor(((num(s2_28905) - ((({ Value t51521 = ({ const Value t51520[] = {s2_28905, Value(z_28909)}; call(PX_28901, undefined, t51520, uint32_t(2)); }); (num(t51521) - num(get(box11_28900, NM(7), SITE(32385)))); }) + 40.0) / m3_28910)) / G23_28911)); double b_28913 = std::ceil((num(add(s2_28905, Value((((num(right3_28899) - num(({ const Value t51522[] = {s2_28905, Value(z_28909)}; call(PX_28901, undefined, t51522, uint32_t(2)); }))) + 40.0) / m3_28910)))) / G23_28911)); Value mat5_28914 = ({ const Value t51523[] = {K2_28897}; call(G.near6_3195, undefined, t51523, uint32_t(1)); }); Value ink2_28915 = ({ const Value t51524 = K2_28897; ({ const Value t51525[] = {get(K2_28897, NM(49), SITE(32386)), Value(0.7)}; invoke(t51524, NM(479), SITE(32387), t51525, uint32_t(2)); }); }); Value wide4_28916 = made(SHAPE(533), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t51526 = 0.9; set(c2_28908, NM(290), Value(t51526), SITE(32388)); t51526; });

{ Box* i_28920 = box(Value(a2_28912));
for (bool t51527 = false;; t51527 = true) { if (t51527) { i_28920 = box(i_28920->v); (i_28920->v = Value((num(i_28920->v) + 1.0)));
 } if (!less(i_28920->v, Value(b_28913), 2)) break;
{
double X_28921 = (num(i_28920->v) * G23_28911); Value r4_28922 = Value(function(w3208, "r4", 1, {world_28898, Value(reinterpret_cast<uint64_t>(i_28920), 0)}, 2));
if (truthy(({ const bool t51531 = (!truthy(f3207(X_28921, K2_28897)) || !truthy(({ const Value t51528[] = {Value((X_28921 + 3.0)), Value(24.0)}; call(clearOf_28907, undefined, t51528, uint32_t(2)); }))); t51531 ? Value(t51531) : ({ const Value t51529 = around2_28906; ({ const Value t51530[] = {Value(function(w3209, "", 1, {Value(X_28921), wide4_28916}, 2))}; invoke(t51529, NM(73), SITE(32389), t51530, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_28923 = ({ const Value t51532[] = {K2_28897, ({ const Value t51533[] = {Value(X_28921), Value(z_28909)}; call(PX_28901, undefined, t51533, uint32_t(2)); }), add(({ const Value t51534[] = {({ const Value t51535 = world_28898; ({ const Value t51536[] = {Value((X_28921 + 3.2))}; invoke(t51535, NM(42), SITE(32390), t51536, uint32_t(1)); }); }), Value(z_28909)}; call(PY_28902, undefined, t51534, uint32_t(2)); }), Value(2.0)), Value(m3_28910), ink2_28915}; call(G.pen5_3198, undefined, t51532, uint32_t(5)); });
if (less(f3208(Value(0.0), world_28898, i_28920), Value(0.93), 1)) {
{
(void)({ const Value t51537[] = {K2_28897, P15_28923, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_28920->v)) & i32(63.0))), mat5_28914}; call(G.bougain_3295, undefined, t51537, uint32_t(8)); });
continue;
}
}
(void)f3201(K2_28897, P15_28923, r4_28922, mat5_28914, num(i_28920->v), G23_28911, X_28921);
}
} }
double L0_28918 = 21.0;
{ double i_28926 = std::floor(((num(get(K2_28897, NM(613), SITE(32391))) - 30.0) / L0_28918));
for (; ({ double t51539 = i_28926; (t51539 <= std::ceil((num(add(get(K2_28897, NM(614), SITE(32392)), Value(30.0))) / L0_28918))); }); (i_28926 = (i_28926 + 1.0))) {
{
double X_28927 = (i_28926 * L0_28918);
if ((((!truthy(f3207(X_28927, K2_28897)) || !truthy(f3207((X_28927 + L0_28918), K2_28897))) || !truthy(({ const Value t51540[] = {Value((X_28927 + (L0_28918 / 2.0))), Value(30.0)}; call(clearOf_28907, undefined, t51540, uint32_t(2)); }))) || less(({ const Value t51541[] = {get(world_28898, NM(516), SITE(32393)), Value(2440.0), Value(i_28926)}; call(G.hash_268, undefined, t51541, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_28928 = 56.0; double M7_28929 = (num(f3_28903) / num(add(Value(zz_28928), dz_28904))); Value P15_28930 = ({ const Value t51542[] = {K2_28897, ({ const Value t51543[] = {Value(X_28927), Value(zz_28928)}; call(PX_28901, undefined, t51543, uint32_t(2)); }), ({ const Value t51544[] = {({ const Value t51545 = world_28898; ({ const Value t51546[] = {Value(X_28927)}; invoke(t51545, NM(42), SITE(32394), t51546, uint32_t(1)); }); }), Value(zz_28928)}; call(PY_28902, undefined, t51544, uint32_t(2)); }), Value(M7_28929), ink2_28915}; call(G.pen5_3198, undefined, t51542, uint32_t(5)); }); double y12_28931 = (({ Value t51553 = ({ const Value t51547[] = {({ const Value t51548 = world_28898; ({ const Value t51549[] = {Value(X_28927)}; invoke(t51548, NM(42), SITE(32395), t51549, uint32_t(1)); }); }), Value(zz_28928)}; call(PY_28902, undefined, t51547, uint32_t(2)); }); (num(t51553) - num(({ const Value t51550[] = {({ const Value t51551 = world_28898; ({ const Value t51552[] = {Value((X_28927 + L0_28918))}; invoke(t51551, NM(42), SITE(32396), t51552, uint32_t(1)); }); }), Value(zz_28928)}; call(PY_28902, undefined, t51550, uint32_t(2)); }))); }) / M7_28929); Value l_28932 = Value(array());
{ double e_28933 = 0.0;
for (; (e_28933 <= 10.0); (e_28933 = (e_28933 + 1.0))) {
(void)({ const Value t51555 = l_28932; ({ const Value t51556[] = {listed({Value(((L0_28918 * e_28933) / 10.0)), Value(({ double t51557 = (4.7 + ((y12_28931 * e_28933) / 10.0)); (t51557 - (1.1 * std::sin(((e_28933 / 10.0) * M_PI)))); }))})}; invoke(t51555, NM(2), SITE(32397), t51556, uint32_t(1)); }); });
} }
(void)({ const Value t51558 = P15_28930; ({ const Value t51559[] = {listed({l_28932}), ink2_28915, Value(0.8)}; invoke(t51558, NM(210), SITE(32398), t51559, uint32_t(3)); }); });
(void)({ const Value t51560 = P15_28930; ({ const Value t51561[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t51562[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28914, undefined, t51562, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28929)))}; invoke(t51560, NM(210), SITE(32399), t51561, uint32_t(3)); }); });
if ((!truthy(f3207((X_28927 + (2.0 * L0_28918)), K2_28897)) || less(({ const Value t51563[] = {get(world_28898, NM(516), SITE(32400)), Value(2440.0), Value((i_28926 + 1.0))}; call(G.hash_268, undefined, t51563, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t51564 = P15_28930; ({ const Value t51565[] = {listed({listed({listed({Value(L0_28918), Value(y12_28931)}), listed({Value(L0_28918), Value((4.8 + y12_28931))})})}), ({ const Value t51566[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28914, undefined, t51566, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28929)))}; invoke(t51564, NM(210), SITE(32401), t51565, uint32_t(3)); }); });
}
{ double e_28934 = 1.0;
for (; (e_28934 < 10.0); (e_28934 = (e_28934 + 1.0))) {
(void)({ const Value t51568[] = {K2_28897, P15_28930, element(element(l_28932, e_28934), 0.0), Value((num(element(element(l_28932, e_28934), 1.0)) - 0.38)), ({ Value t51571 = G.NEON3_3193; element(t51571, ({ Value t51570 = G.SILK_3294; element(t51570, Jmod(double(i32(({ double t51569 = (i_28926 * 3.0); (t51569 + e_28934); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_3296, undefined, t51568, uint32_t(6)); });
} }
}
} }
return undefined;
}
// at19 105541
Value f3237(double j_29194, Value i0_29161, Value dx_29164, Value sd_29172, Box* e_29188, Value z_29160, Value K2_29158, double H7_29189, Value Y_29166, double thick_29190, double m3_29175) { Globals& G = *now_; 
double X_29195 = (num(add(i0_29161, Value(j_29194))) * num(dx_29164)); Value on14_29196 = ({ const Value t52148[] = {({ Value t52151 = ({ const Value t52149[] = {sd_29172, add(Value(2572.0), e_29188->v), Value((X_29195 / (num(z_29160) * 0.06)))}; call(G.noise_269, undefined, t52149, uint32_t(3)); }); add(t52151, Value((0.35 * num(({ const Value t52150[] = {sd_29172, add(Value(2580.0), e_29188->v), Value((X_29195 / (num(z_29160) * 0.015)))}; call(G.noise_269, undefined, t52150, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_267, undefined, t52148, uint32_t(3)); }); Value y_29197 = ({ const Value t52152 = K2_29158; ({ const Value t52153[] = {Value((H7_29189 + (26.0 * num(({ const Value t52154[] = {sd_29172, add(Value(2590.0), e_29188->v), Value((X_29195 / (num(z_29160) * 0.05)))}; call(G.noise_269, undefined, t52154, uint32_t(3)); }))))), z_29160}; invoke(t52152, NM(524), SITE(32737), t52153, uint32_t(2)); }); }); double hi_29198 = Jmax(num(element(Y_29166, j_29194)), num(y_29197));
return listed({Value(hi_29198), Value(Jmax(hi_29198, num(add(y_29197, Value(((thick_29190 * num(on14_29196)) * m3_29175))))))});
}
// function 111682
Value w3329(const Call& c) { (void)c;   const double a2_30034 = num(c.fn->held_()[0]); const double w_30035 = num(c.fn->held_()[1]); const double top3_30033 = num(c.fn->held_()[2]);  Value e_30067 = c[0]; 
return listed({listed({Value(((a2_30034 + 1.0) + ((num(e_30067) * (w_30035 - 4.0)) / 4.0))), Value((top3_30033 + 0.3))}), listed({Value(((a2_30034 + 1.0) + ((num(e_30067) * (w_30035 - 4.0)) / 4.0))), Value((top3_30033 + 1.1))})});
}
// band7 112507
Value f3375(double h0_30518, double h1_30519, Value q2_30520, Value st6_30521, Value c2_30512, Value go4_30511, Value PX_30494, double z_30502, double m3_30503, Value K2_30492, Value PY_30495, Value world_30501) { 
(void)({ const Value t54968 = c2_30512; invoke(t54968, NM(119), SITE(34214), nullptr, uint32_t(0)); });
(void)({ const Value t54969 = go4_30511; ({ const Value t54970[] = {Value(function(w3376, "", 2, {c2_30512, PX_30494, Value(z_30502), Value(h1_30519), Value(m3_30503), PY_30495, world_30501}, 2))}; invoke(t54969, NM(21), SITE(34215), t54970, uint32_t(1)); }); });
for (Walk t54971(({ const Value t54973 = ({ const Value t54972 = go4_30511; invoke(t54972, NM(74), SITE(34216), nullptr, uint32_t(0)); }); invoke(t54973, NM(59), SITE(34217), nullptr, uint32_t(0)); })); t54971.next();) { Value X_30524 = t54971.now();
(void)({ const Value t54974 = c2_30512; ({ const Value t54975[] = {({ const Value t54976[] = {X_30524, Value(z_30502)}; call(PX_30494, undefined, t54976, uint32_t(2)); }), Value((num(f3374(X_30524, PY_30495, world_30501, z_30502)) - (h0_30518 * m3_30503)))}; invoke(t54974, NM(276), SITE(34218), t54975, uint32_t(2)); }); });
}
(void)({ const Value t54977 = c2_30512; invoke(t54977, NM(277), SITE(34219), nullptr, uint32_t(0)); });
(void)({ const Value t54978 = q2_30520; set(c2_30512, NM(27), t54978, SITE(34220)); t54978; });
(void)({ const Value t54979 = c2_30512; invoke(t54979, NM(204), SITE(34221), nullptr, uint32_t(0)); });
if (truthy(st6_30521)) {
{
(void)({ const Value t54982 = ({ const Value t54980 = K2_30492; ({ const Value t54981[] = {get(K2_30492, NM(49), SITE(34222)), Value(0.7)}; invoke(t54980, NM(479), SITE(34223), t54981, uint32_t(2)); }); }); set(c2_30512, NM(289), t54982, SITE(34224)); t54982; });
(void)({ const Value t54983 = c2_30512; invoke(t54983, NM(291), SITE(34225), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 117609
Value w3484(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31309 = c.fn->held_()[0]; const Value own9_31351 = c.fn->held_()[1]; const double sd_31350 = num(c.fn->held_()[2]); const Value i_31346 = c.fn->held_()[3];  Value B14_31353 = c[0]; 
return ({ const Value t57019 = G.FRONT2_3685; const Value t57020 = element(t57019, get(Q6_31309, NM(1261), SITE(35604))); ({ const Value t57021[] = {B14_31353, Value(14.4), get(own9_31351, NM(140), SITE(35605)), Value(sd_31350), i_31346}; call(t57020, t57019, t57021, uint32_t(5)); }); });
}
// side8 118436
Value f3580(Value X_31911, double d_31912, double u_31913, Value l_31906, Value h4_31903, Value world_31896) { Globals& G = *now_; 
(void)({ const Value t58409 = l_31906; ({ const Value t58410[] = {listed({X_31911, Value((num(f3579(X_31911, world_31896)) - 2.0))})}; invoke(t58409, NM(2), SITE(36386), t58410, uint32_t(1)); }); });
(void)({ const Value t58411 = l_31906; ({ const Value t58412[] = {listed({X_31911, add(f3579(X_31911, world_31896), Value(6.2))})}; invoke(t58411, NM(2), SITE(36387), t58412, uint32_t(1)); }); });
{ double e_31914 = 0.0;
for (; (e_31914 <= 12.0); (e_31914 = (e_31914 + 1.0))) {
{
double H7_31915 = (6.2 + (e_31914 * 2.4));
(void)({ const Value t58414 = l_31906; ({ const Value t58415[] = {listed({add(X_31911, Value((d_31912 * ({ double t58417 = ((0.4 + (H7_31915 * 0.16)) + (1.3 * num(({ const Value t58416[] = {get(h4_31903, NM(516), SITE(36388)), Value((7700.0 + u_31913)), Value((H7_31915 / 5.0))}; call(G.noise_269, undefined, t58416, uint32_t(3)); })))); (t58417 - (truthy(e_31914) ? 0.0 : 0.4)); })))), add(f3579(X_31911, world_31896), Value(H7_31915))})}; invoke(t58414, NM(2), SITE(36389), t58415, uint32_t(1)); }); });
}
} }
return undefined;
}
// paint 118761
Value w3624(const Call& c) { (void)c;     Value q2_32150 = c[0]; 
return q2_32150;
}
// function 121724
Value w3754(const Call& c) { (void)c;   const Value K2_33209 = c.fn->held_()[0]; const Value L5_33221 = c.fn->held_()[1];  Value q2_33228 = c[0]; 
return ({ const Value t61155 = K2_33209; ({ const Value t61156[] = {({ const Value t61157 = L5_33221; ({ const Value t61158[] = {q2_33228}; invoke(t61157, NM(193), SITE(38118), t61158, uint32_t(1)); }); }), get(L5_33221, NM(104), SITE(38119)), Value(0.14)}; invoke(t61155, NM(480), SITE(38120), t61156, uint32_t(3)); }); });
}
// function 123576
Value w3861(const Call& c) { (void)c;     Value v_34059 = c[0]; 
return Value((num(v_34059) * 0.8));
}
// crowns 129478
Value f4058(Value sc_35573, Value X_35574, Value z_35575, Value side8_35576) { Globals& G = *now_; 
Value w_35577 = get(sc_35573, NM(4), SITE(41074));
if (!equal(get(get(w_35577, NM(104), SITE(41075)), NM(80), SITE(41076)), TX(531))) {
return f1178(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_35578 = ({ const Value t66972[] = {z_35575}; call(G.rowOf2_4189, undefined, t66972, uint32_t(1)); }); Value sd_35579 = get(w_35577, NM(516), SITE(41077)); Value x_35580 = add(X_35574, Value((less(side8_35576, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_35581 = ({ Value t66974 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t66974, (less(({ const Value t66973[] = {sd_35579, Value(80.0), Value(double(i32((num(x_35580) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66973, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t66977 = ({ const Value t66975[] = {sd_35579, add(Value(3585.0), n3_35578), Value((num(x_35580) / 130.0))}; call(G.noise_269, undefined, t66975, uint32_t(3)); }); add(t66977, Value((0.3 * num(({ const Value t66976[] = {sd_35579, add(Value(3586.0), n3_35578), Value((num(x_35580) / 40.0))}; call(G.noise_269, undefined, t66976, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_35581;
}
Value d_35582 = get(sc_35573, NM(560), SITE(41078)); Value r4_35583 = ({ const Value t66978 = G.WHEN_3921; ({ const Value t66979[] = {d_35582}; invoke(t66978, NM(53), SITE(41079), t66979, uint32_t(1)); }); }); double b_35584 = ({ Value t66982 = ({ const Value t66980 = G.WHEN_3921; ({ const Value t66981[] = {d_35582}; invoke(t66980, NM(294), SITE(41080), t66981, uint32_t(1)); }); }); (num(t66982) * (1.0 - num(r4_35583))); });
return ({ const Value t66983[] = {({ const Value t66984[] = {f1178((less(({ const Value t66985[] = {sd_35579, Value(81.0), Value(double(i32((num(x_35580) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66985, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t66986[] = {sd_35579, Value(82.0), Value(double(i32((num(x_35580) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66986, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r4_35583}; call(G.mixc6_4186, undefined, t66984, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_35584 * 0.85))}; call(G.mixc6_4186, undefined, t66983, uint32_t(3)); });
}
// Q6 129740
Value f4097(Value a2_35889, Value b_35890, Value c2_35891, Value d_35892, Value col_35893, Value L5_35872) { Globals& G = *now_; 
return ({ const Value t67437 = L5_35872; ({ const Value t67438[] = {a2_35889, b_35890, c2_35891, d_35892, col_35893, Value(3.0), G.DECK2_4207, G.DECK2_4207, G.DECK2_4207, G.DECK2_4207}; invoke(t67437, NM(767), SITE(41345), t67438, uint32_t(10)); }); });
}
// tri2 130405
Value w4226(const Call& c) { (void)c;   const Value L5_36587 = c.fn->held_()[0]; const Value w_36604 = c.fn->held_()[1];  Value l_36627 = restArgs(c, 0); 
(void)({ const Value t68640 = l_36627; ({ const Value t68641[] = {Value(function(w4227, "", 2, {L5_36587, w_36604}, 2))}; invoke(t68640, NM(21), SITE(42344), t68641, uint32_t(1)); }); });
return undefined;
}
// function 130541
Value w4239(const Call& c) { (void)c;   const double X_36798 = num(c.fn->held_()[0]);  Value q2_36816 = c[0]; 
return Value((std::fabs((X_36798 - num(get(q2_36816, NM(103), SITE(42561))))) < 150.0));
}
// function 130726
Value w4284(const Call& c) { (void)c;   const Value sd_37097 = c.fn->held_()[0]; const Value P15_37102 = c.fn->held_()[1]; Box* i_37109 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_37116 = c[0]; 
return Value((num(v_37116) * (0.94 + (0.12 * num(f4283(1.0, sd_37097, P15_37102, i_37109))))));
}
// pumps2 131375
bool f4350(Value T6_37610, Value L5_37611, Value k_37612, Value dock_37613, double n3_37614) { Globals& G = *now_; 
const Value t70239 = T6_37610; needObject(t70239); Value box11_37615 = get(t70239, NM(488), SITE(43433)); Value a2_37616 = get(t70239, NM(60), SITE(43434)); Value q2_37617 = element(G.OLDPUMP_1178, k_37612);
if (equal(k_37612, TX(1109))) {
{
for (Walk t70240(listed({listed({Value((-0.42)), Value(0.0)}), listed({Value(0.42), Value(1.0)})})); t70240.next();) { const Value t70241 = listOf(t70240.now()); Value u_37626 = element(t70241, 0.0); Value e_37627 = element(t70241, 1.0);
{
Value s2_37628 = add(dock_37613, u_37626); double h4_37629 = (1.1 + (1.05 * (0.35 + (0.5 * num(({ const Value t70242[] = {Value(n3_37614), e_37627, Value(7.0)}; call(G.hash_268, undefined, t70242, uint32_t(3)); }))))));
(void)({ double t70243 = G.P13_4294; f4348(L5_37611, a2_37616, s2_37628, t70243, 0.33, 0.15, 1.06, element(G.DRUMS_1179, e_37627), 3.0, Value(1.0), MISSING); });
(void)({ double t70244 = G.P13_4294; Value t70245 = (truthy(e_37627) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)})); f4348(L5_37611, a2_37616, s2_37628, t70244, 0.15, 1.06, h4_37629, t70245, G.UNDER3_4297, undefined, MISSING); });
(void)({ double t70246 = G.P13_4294; f4348(L5_37611, a2_37616, s2_37628, t70246, 0.15, h4_37629, 2.2, listed({Value(198.0), Value(208.0), Value(202.0)}), 3.0, undefined, MISSING); });
(void)({ double t70247 = G.P13_4294; f4348(L5_37611, a2_37616, s2_37628, t70247, 0.2, 2.2, 2.28, listed({Value(96.0), Value(90.0), Value(84.0)}), 3.0, Value(1.0), MISSING); });
}
}
return true;
}
}
if (!truthy(q2_37617)) {
return false;
}
const Value t70248 = listOf(q2_37617); Value b_37618 = element(t70248, 0.0); Value c2_37619 = element(t70248, 1.0); double x02_37620 = (num(dock_37613) - 0.36); Value x12_37621 = add(dock_37613, Value(0.36)); double u0_37622 = (num(dock_37613) - 0.2); Value u1_37623 = add(dock_37613, Value(0.2)); double o0_37624 = (G.P13_4294 - 0.25); double o1_37625 = (G.P13_4294 + 0.25);
(void)({ const Value t70249[] = {Value(x02_37620), x12_37621, Value(o0_37624), Value(o1_37625), Value(0.15), Value(1.4), b_37618}; call(box11_37615, undefined, t70249, uint32_t(7)); });
(void)({ const Value t70250[] = {Value((num(dock_37613) - 0.375)), add(dock_37613, Value(0.375)), Value((G.P13_4294 - 0.265)), Value((G.P13_4294 + 0.265)), Value(0.5), Value(0.8), c2_37619}; call(box11_37615, undefined, t70250, uint32_t(7)); });
(void)({ const Value t70251 = L5_37611; ({ const Value t70252[] = {({ const Value t70253[] = {Value(x02_37620), Value(o0_37624), Value(1.4)}; call(a2_37616, undefined, t70253, uint32_t(3)); }), ({ const Value t70254[] = {Value(x02_37620), Value(o1_37625), Value(1.4)}; call(a2_37616, undefined, t70254, uint32_t(3)); }), ({ const Value t70255[] = {Value(u0_37622), Value((G.P13_4294 + 0.16)), Value(1.68)}; call(a2_37616, undefined, t70255, uint32_t(3)); }), ({ const Value t70256[] = {Value(u0_37622), Value((G.P13_4294 - 0.16)), Value(1.68)}; call(a2_37616, undefined, t70256, uint32_t(3)); }), ({ const Value t70257[] = {b_37618, Value(0.92)}; call(G.dim7_4295, undefined, t70257, uint32_t(2)); }), Value(3.0)}; invoke(t70251, NM(767), SITE(43435), t70252, uint32_t(6)); }); });
(void)({ const Value t70258 = L5_37611; ({ const Value t70259[] = {({ const Value t70260[] = {x12_37621, Value(o1_37625), Value(1.4)}; call(a2_37616, undefined, t70260, uint32_t(3)); }), ({ const Value t70261[] = {x12_37621, Value(o0_37624), Value(1.4)}; call(a2_37616, undefined, t70261, uint32_t(3)); }), ({ const Value t70262[] = {u1_37623, Value((G.P13_4294 - 0.16)), Value(1.68)}; call(a2_37616, undefined, t70262, uint32_t(3)); }), ({ const Value t70263[] = {u1_37623, Value((G.P13_4294 + 0.16)), Value(1.68)}; call(a2_37616, undefined, t70263, uint32_t(3)); }), ({ const Value t70264[] = {b_37618, Value(0.75)}; call(G.dim7_4295, undefined, t70264, uint32_t(2)); }), Value(3.0)}; invoke(t70258, NM(767), SITE(43436), t70259, uint32_t(6)); }); });
(void)({ const Value t70265 = L5_37611; ({ const Value t70266[] = {({ const Value t70267[] = {x12_37621, Value(o0_37624), Value(1.4)}; call(a2_37616, undefined, t70267, uint32_t(3)); }), ({ const Value t70268[] = {Value(x02_37620), Value(o0_37624), Value(1.4)}; call(a2_37616, undefined, t70268, uint32_t(3)); }), ({ const Value t70269[] = {Value(u0_37622), Value((G.P13_4294 - 0.16)), Value(1.68)}; call(a2_37616, undefined, t70269, uint32_t(3)); }), ({ const Value t70270[] = {u1_37623, Value((G.P13_4294 - 0.16)), Value(1.68)}; call(a2_37616, undefined, t70270, uint32_t(3)); }), ({ const Value t70271[] = {b_37618, Value(0.85)}; call(G.dim7_4295, undefined, t70271, uint32_t(2)); }), Value(3.0)}; invoke(t70265, NM(767), SITE(43437), t70266, uint32_t(6)); }); });
(void)({ const Value t70272 = L5_37611; ({ const Value t70273[] = {({ const Value t70274[] = {Value(x02_37620), Value(o1_37625), Value(1.4)}; call(a2_37616, undefined, t70274, uint32_t(3)); }), ({ const Value t70275[] = {x12_37621, Value(o1_37625), Value(1.4)}; call(a2_37616, undefined, t70275, uint32_t(3)); }), ({ const Value t70276[] = {u1_37623, Value((G.P13_4294 + 0.16)), Value(1.68)}; call(a2_37616, undefined, t70276, uint32_t(3)); }), ({ const Value t70277[] = {Value(u0_37622), Value((G.P13_4294 + 0.16)), Value(1.68)}; call(a2_37616, undefined, t70277, uint32_t(3)); }), ({ const Value t70278[] = {b_37618, Value(0.95)}; call(G.dim7_4295, undefined, t70278, uint32_t(2)); }), Value(3.0)}; invoke(t70272, NM(767), SITE(43438), t70273, uint32_t(6)); }); });
for (Walk t70279(listed({Value((-1.0)), Value(1.0)})); t70279.next();) { Value e_37630 = t70279.now();
{

(void)f4353((-0.2), 1.0, 0.4, 0.34, 0.262, listed({Value(238.0), Value(236.0), Value(226.0)}), e_37630, a2_37616, dock_37613, L5_37611);
(void)f4353((-0.012), 1.15, 0.024, 0.15, 0.268, listed({Value(70.0), Value(66.0), Value(64.0)}), e_37630, a2_37616, dock_37613, L5_37611);
(void)f4353(0.22, 0.84, 0.1, 0.3, 0.262, listed({Value(52.0), Value(54.0), Value(58.0)}), e_37630, a2_37616, dock_37613, L5_37611);
(void)f4353(0.24, 0.92, 0.05, 0.34, 0.28, listed({Value(150.0), Value(154.0), Value(156.0)}), e_37630, a2_37616, dock_37613, L5_37611);
Value H7_37633 = listed({listed({Value(0.41), Value(1.36)}), listed({Value(0.43), Value(0.68)}), listed({Value(0.36), Value(0.485)}), listed({Value(0.27), Value(0.52)}), listed({Value(0.265), Value(0.92)})});
{ double n4_37647 = 1.0;
for (; ({ double t70281 = n4_37647; less(Value(t70281), lengthOf(H7_37633, SITE(43439)), 0); }); (n4_37647 = (n4_37647 + 1.0))) {
{
const Value t70282 = listOf(element(H7_37633, (n4_37647 - 1.0))); Value p_37648 = element(t70282, 0.0); Value r4_37649 = element(t70282, 1.0); const Value t70283 = listOf(element(H7_37633, n4_37647)); Value t_37650 = element(t70283, 0.0); Value w_37651 = element(t70283, 1.0); double g_37652 = ({ double t70284 = (num(t_37650) - num(p_37648)); Jhypot(t70284, (num(w_37651) - num(r4_37649))); }); double u_37653 = (((num(w_37651) - num(r4_37649)) / g_37652) * 0.02); double v_37654 = (((-(num(t_37650) - num(p_37648))) / g_37652) * 0.02);
(void)({ Value t70285 = listed({listed({Value((num(p_37648) - u_37653)), Value((num(r4_37649) - v_37654))}), listed({add(p_37648, Value(u_37653)), add(r4_37649, Value(v_37654))}), listed({add(t_37650, Value(u_37653)), add(w_37651, Value(v_37654))}), listed({Value((num(t_37650) - u_37653)), Value((num(w_37651) - v_37654))})}); f4351(t70285, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_37630, a2_37616, dock_37613, L5_37611); });
(void)({ Value t70286 = listed({listed({add(p_37648, Value(u_37653)), add(r4_37649, Value(v_37654))}), listed({Value((num(p_37648) - u_37653)), Value((num(r4_37649) - v_37654))}), listed({Value((num(t_37650) - u_37653)), Value((num(w_37651) - v_37654))}), listed({add(t_37650, Value(u_37653)), add(w_37651, Value(v_37654))})}); f4351(t70286, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_37630, a2_37616, dock_37613, L5_37611); });
}
} }
}
}
(void)({ double t70287 = G.P13_4294; Value t70288 = listed({Value(246.0), Value(236.0), Value(208.0)}); f4348(L5_37611, a2_37616, dock_37613, t70287, 0.11, 1.68, 1.86, t70288, G.UNDER3_4297, Value(0.0), 0.23); });
(void)({ double t70289 = G.P13_4294; Value t70290 = listed({Value(250.0), Value(242.0), Value(218.0)}); f4348(L5_37611, a2_37616, dock_37613, t70289, 0.23, 1.86, 2.08, t70290, G.UNDER3_4297, Value(1.0), 0.1); });
return true;
}
// function 135389
Value w4531(const Call& c) { Globals& G = *now_; (void)c;   const double cap5_39059 = num(c.fn->held_()[0]); const Value wide4_39047 = c.fn->held_()[1]; const Value sd_39035 = c.fn->held_()[2]; const Value X_39045 = c.fn->held_()[3]; const Value e_39048 = c.fn->held_()[4]; const double n3_39049 = num(c.fn->held_()[5]); const Value sc_39028 = c.fn->held_()[6]; const Value at19_39033 = c.fn->held_()[7]; const Value p_39044 = c.fn->held_()[8]; const Value side8_39040 = c.fn->held_()[9]; const Value H7_39057 = c.fn->held_()[10]; const double k_39058 = num(c.fn->held_()[11]); const double up6_39060 = num(c.fn->held_()[12]); const double away3_39055 = num(c.fn->held_()[13]); const double lit8_39062 = num(c.fn->held_()[14]); const Value more8_39063 = c.fn->held_()[15];  const Value t72492 = listOf(c[0]); Value h4_39064 = element(t72492, 0.0); Value out10_39065 = element(t72492, 1.0); Value light5_39066 = element(t72492, 2.0); Value col_39067 = element(t72492, 3.0); Value air_39068 = element(t72492, 4.0); Value j_39069 = c[1]; 
double v_39070 = ({ double t72495 = (num(h4_39064) - (less(j_39069, Value(2.0), 0) ? cap5_39059 : 0.0)); (t72495 + (truthy(j_39069) ? ({ double t72494 = (num(wide4_39047) * 17.0); (t72494 * num(({ const Value t72493[] = {sd_39035, add(Value(2020.0), j_39069), Value((num(X_39045) / 140.0))}; call(G.noise_269, undefined, t72493, uint32_t(3)); }))); }) : 0.0)); }); double o_39071 = ({ double t72500 = ({ double t72497 = (num(e_39048) - (num(out10_39065) * (0.7 + (0.6 * n3_39049)))); (t72497 - ((190.0 * n3_39049) * num(({ const Value t72496[] = {Value(0.35), Value(1.1), Value(Jmin(1.0, (num(j_39069) / 7.0)))}; call(G.mix3_265, undefined, t72496, uint32_t(3)); })))); }); (t72500 - ((less(j_39069, Value(1.0), 1) && less(j_39069, Value(9.0), 0)) ? ({ double t72499 = (num(wide4_39047) * 24.0); (t72499 * num(({ const Value t72498[] = {sd_39035, add(Value(2010.0), j_39069), Value((num(X_39045) / 210.0))}; call(G.noise_269, undefined, t72498, uint32_t(3)); }))); }) : 0.0)); }); Value c2_39072 = ({ const Value t72501 = sc_39028; ({ const Value t72502[] = {col_39067, Value((truthy(double(i32(num(j_39069)) & i32(1.0))) ? 0.8 : 0.2))}; invoke(t72501, NM(512), SITE(44454), t72502, uint32_t(2)); }); }); double tone3_39073 = (1.0 + (0.16 * num(({ const Value t72503[] = {sd_39035, add(Value(2040.0), j_39069), Value((num(X_39045) / 330.0))}; call(G.noise_269, undefined, t72503, uint32_t(3)); }))));
Value g_39074 = ({ const Value t72504[] = {p_39044, Value((num(side8_39040) * o_39071)), Value((num(add(H7_39057, Value((((v_39070 - G.EYE4_4438) * k_39058) * up6_39060)))) - ((1.0 - up6_39060) * 420.0)))}; call(at19_39033, undefined, t72504, uint32_t(3)); });
return made(SHAPE(691), {((away3_39055 > 1.0) ? listed({({ Value t72505 = element(g_39074, 0.0); add(t72505, Value(((num(get(p_39044, NM(186), SITE(44455))) * num(side8_39040)) * away3_39055))); }), element(g_39074, 1.0), ({ Value t72506 = element(g_39074, 2.0); add(t72506, Value(((num(get(p_39044, NM(126), SITE(44456))) * num(side8_39040)) * away3_39055))); })}) : g_39074), ({ const Value t72507 = c2_39072; ({ const Value t72508[] = {Value(function(w4532, "", 2, {Value(lit8_39062), light5_39066, Value(tone3_39073), air_39068, more8_39063}, 2))}; invoke(t72507, NM(16), SITE(44457), t72508, uint32_t(1)); }); }), listed({({ const Value t72509[] = {X_39045}; call(G.toFro2_4443, undefined, t72509, uint32_t(1)); }), Value((v_39070 * 0.9))})});
}
// sideWindows 137907
Value f4608(Value s2_39711, Value D11_39712) { Globals& G = *now_; 
Value e_39713 = get(s2_39711, NM(495), SITE(45629)); Value k_39714 = ({ const Value t73871 = e_39713; ({ const Value t73872[] = {Value(function(w4609, "", 1, {}, 2))}; invoke(t73871, NM(70), SITE(45630), t73872, uint32_t(1)); }); }); Value m3_39715 = (less(lengthOf(k_39714, SITE(45631)), Value(1.0), 1) ? k_39714 : e_39713); Value w_39716 = ({ const Value t73873[] = {({ const Value t73874 = m3_39715; ({ const Value t73875[] = {Value(function(w4610, "", 1, {}, 2))}; invoke(t73874, NM(16), SITE(45632), t73875, uint32_t(1)); }); })}; call(G.mid22_4541, undefined, t73873, uint32_t(1)); }); Value h4_39717 = ({ const Value t73876[] = {({ const Value t73877 = m3_39715; ({ const Value t73878[] = {Value(function(w4611, "", 1, {}, 2))}; invoke(t73877, NM(16), SITE(45633), t73878, uint32_t(1)); }); })}; call(G.mid22_4541, undefined, t73876, uint32_t(1)); }); Value ys_39718 = ({ const Value t73885 = ({ Arr* t73879 = array(1); spread(t73879, ({ const Value t73880[] = {({ const Value t73883 = ({ const Value t73881 = e_39713; ({ const Value t73882[] = {Value(function(w4612, "", 1, {h4_39717}, 2))}; invoke(t73881, NM(70), SITE(45634), t73882, uint32_t(1)); }); }); ({ const Value t73884[] = {Value(function(w4613, "", 1, {}, 2))}; invoke(t73883, NM(16), SITE(45635), t73884, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45636)), t73880, uint32_t(1)); })); Value{t73879}; }); ({ const Value t73886[] = {Value(function(w4614, "", 2, {}, 2))}; invoke(t73885, NM(78), SITE(45637), t73886, uint32_t(1)); }); }); Value st6_39719 = ({ const Value t73887 = ys_39718; ({ const Value t73888[] = {Value(function(w4615, "", 2, {ys_39718}, 2))}; invoke(t73887, NM(70), SITE(45638), t73888, uint32_t(1)); }); }); Value xs_39720 = ({ const Value t73891 = ({ const Value t73889 = e_39713; ({ const Value t73890[] = {Value(function(w4616, "", 1, {}, 2))}; invoke(t73889, NM(16), SITE(45639), t73890, uint32_t(1)); }); }); ({ const Value t73892[] = {Value(function(w4617, "", 2, {}, 2))}; invoke(t73891, NM(78), SITE(45640), t73892, uint32_t(1)); }); }); Value g_39721 = ({ const Value t73895 = ({ const Value t73893 = xs_39720; ({ const Value t73894[] = {Value(function(w4618, "", 2, {xs_39720}, 2))}; invoke(t73893, NM(16), SITE(45641), t73894, uint32_t(1)); }); }); ({ const Value t73896[] = {Value(function(w4619, "", 1, {w_39716}, 2))}; invoke(t73895, NM(70), SITE(45642), t73896, uint32_t(1)); }); });
Value dy_39722 = ({ const Value t73897[] = {(less(lengthOf(st6_39719, SITE(45645)), Value(1.0), 1) ? ({ const Value t73898[] = {({ const Value t73901 = ({ const Value t73899 = st6_39719; ({ const Value t73900[] = {Value(1.0)}; invoke(t73899, NM(74), SITE(45643), t73900, uint32_t(1)); }); }); ({ const Value t73902[] = {Value(function(w4620, "", 2, {st6_39719}, 2))}; invoke(t73901, NM(16), SITE(45644), t73902, uint32_t(1)); }); })}; call(G.mid22_4541, undefined, t73898, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_39717) * 1.5))), Value(6.0)}; call(G.clamp4_264, undefined, t73897, uint32_t(3)); });
Value dx_39723 = ({ const Value t73903[] = {(truthy(lengthOf(g_39721, SITE(45646))) ? ({ const Value t73904[] = {g_39721}; call(G.mid22_4541, undefined, t73904, uint32_t(1)); }) : Value(3.0)), Value((num(w_39716) * 1.5)), Value(6.0)}; call(G.clamp4_264, undefined, t73903, uint32_t(3)); });
double nc_39724 = Jmax(1.0, Jround(((num(D11_39712) - 0.8) / num(dx_39723))));
double y02_39725 = ({ Value t73905 = element(ys_39718, 0.0); (num(t73905) - (0.3 * num(dy_39722))); });
return made(SHAPE(703), {Value(y02_39725), dy_39722, Value(nc_39724), listed({Value((255.0 * Jmin(0.8, ((num(w_39716) * nc_39724) / num(D11_39712))))), Value((255.0 * Jmin(0.66, (num(h4_39717) / num(dy_39722))))), Value(Jmax(1.0, Jmin(200.0, Jround(((num(get(s2_39711, NM(369), SITE(45647))) - y02_39725) / num(dy_39722)))))), Value((num(({ const Value t73906[] = {get(s2_39711, NM(126), SITE(45648)), Value(Jround((num(get(s2_39711, NM(4), SITE(45649))) * 9.0)))}; call(G.hash_268, undefined, t73906, uint32_t(2)); })) * 255.0))})});
}
// function 138015
Value w4650(const Call& c) { (void)c;   const Value q2_39884 = c.fn->held_()[0];  Value y2_39904 = c[0]; Value i_39905 = c[1]; Value l_39906 = c[2]; 
return Value((!truthy(i_39905) || ({ double t74247 = (num(y2_39904) - num(element(l_39906, (num(i_39905) - 1.0)))); (t74247 > ((num(get(q2_39884, NM(140), SITE(45924))) * 0.012) + 0.02)); })));
}
// back6 138149
Value f4678(Value x_40056, Value sx_40057, Value n3_40058, Value col2_40059, double high4_40060, Value s2_39765, Value f3_39743, Box* B14_39777, Box* D11_39778, Value tone3_39746, Value V5_39747, Box* at19_39771) { Globals& G = *now_; 
Value d_40064 = add(B14_39777->v, Value((num(D11_39778->v) * (0.5 + (0.25 * num(f4679(1.0, s2_39765, sx_40057))))))); Value y_40065 = get(s2_39765, NM(368), SITE(45999)); double top3_40066 = ({ Value t74348 = get(s2_39765, NM(369), SITE(46000)); Jmin(Jmin(num(t74348), num(add(y_40065, get(s2_39765, NM(140), SITE(46001))))), high4_40060); });
(void)({ Value t74350 = add(B14_39777->v, D11_39778->v); Value t74351 = add(y_40065, Value(0.45)); f4682(B14_39777->v, t74350, y_40065, t74351, ({ const Value t74349[] = {col2_40059, Value(0.7)}; call(G.dark4_4542, undefined, t74349, uint32_t(2)); }), MISSING, x_40056, sx_40057, n3_40058, f3_39743, V5_39747, at19_39771); });
(void)({ Value t74353 = add(B14_39777->v, D11_39778->v); f4682(B14_39777->v, t74353, Value((top3_40066 - 0.28)), Value(top3_40066), ({ const Value t74352[] = {col2_40059, Value(0.82)}; call(G.dark4_4542, undefined, t74352, uint32_t(2)); }), MISSING, x_40056, sx_40057, n3_40058, f3_39743, V5_39747, at19_39771); });
(void)({ double t74355 = (num(d_40064) - 0.62); Value t74356 = add(d_40064, Value(0.62)); Value t74357 = add(y_40065, Value(2.2)); f4682(Value(t74355), t74356, y_40065, t74357, ({ const Value t74354[] = {col2_40059, Value(0.55)}; call(G.dark4_4542, undefined, t74354, uint32_t(2)); }), 2.0, x_40056, sx_40057, n3_40058, f3_39743, V5_39747, at19_39771); });
(void)({ double t74363 = (num(d_40064) - 0.5); Value t74364 = add(d_40064, Value(0.5)); Value t74365 = add(y_40065, Value(2.1)); f4682(Value(t74363), t74364, y_40065, t74365, ({ const Value t74362 = ({ Value t74359; t74359 = ({ const Value t74360 = get(tone3_39746, NM(1083), SITE(46002)); if (t74360.none()) goto L74358; element(t74360, (less(f4679(2.0, s2_39765, sx_40057), Value(0.5), 0) ? 0.0 : 1.0)); }); L74358: t74359; }); truthy(t74362) ? t74362 : ({ const Value t74361[] = {col2_40059, Value(0.7)}; call(G.dark4_4542, undefined, t74361, uint32_t(2)); }); }), 3.0, x_40056, sx_40057, n3_40058, f3_39743, V5_39747, at19_39771); });
Value e2_40067 = add(B14_39777->v, Value((num(D11_39778->v) * (0.16 + (0.14 * num(f4679(3.0, s2_39765, sx_40057)))))));
if (!truthy(({ Value t74367; t74367 = ({ const Value t74368 = get(f3_39743, NM(225), SITE(46003)); if (t74368.none()) goto L74366; ({ const Value t74369[] = {Value(function(w4683, "", 1, {x_40056, y_40065, e2_40067}, 2))}; invoke(t74368, NM(73), SITE(46004), t74369, uint32_t(1)); }); }); L74366: t74367; }))) {
(void)({ Value t74372 = add(e2_40067, Value(1.2)); Value t74373 = add(y_40065, Value(1.75)); Value t74374 = add(y_40065, Value(2.35)); f4682(e2_40067, t74372, t74373, t74374, ({ const Value t74370[] = {({ const Value t74371 = get(tone3_39746, NM(1113), SITE(46005)); truthy(t74371) ? t74371 : col2_40059; }), Value(0.38)}; call(G.dark4_4542, undefined, t74370, uint32_t(2)); }), 1.0, x_40056, sx_40057, n3_40058, f3_39743, V5_39747, at19_39771); });
}
return undefined;
}
// deep4 138634
double f4751(Value s2_40493, Value off3_40461, Value sg_40465, Value sc_40457, Value M7_40466, Value cols3_40467, Value out10_40459) { 
double v_40494 = 1000000000.0;
for (Walk t74979(listed({get(s2_40493, NM(321), SITE(46520)), Value((num(({ Value t74980 = get(s2_40493, NM(321), SITE(46521)); add(t74980, get(s2_40493, NM(322), SITE(46522))); })) / 2.0)), get(s2_40493, NM(322), SITE(46523))})); t74979.next();) { Value x_40495 = t74979.now();
for (Walk t74981(listed({get(s2_40493, NM(129), SITE(46524)), ({ Value t74982 = get(s2_40493, NM(129), SITE(46525)); add(t74982, Value((num(get(s2_40493, NM(1084), SITE(46526))) / 2.0))); }), ({ Value t74983 = get(s2_40493, NM(129), SITE(46527)); add(t74983, get(s2_40493, NM(1084), SITE(46528))); })})); t74981.next();) { Value b_40496 = t74981.now();
{
Value p_40497 = f4747(x_40495, cols3_40467, sc_40457, M7_40466, sg_40465, out10_40459); double o_40498 = std::fabs(num(({ Value t74985 = ({ const Value t74984[] = {p_40497}; call(off3_40461, undefined, t74984, uint32_t(1)); }); add(t74985, Value((num(sg_40465) * num(b_40496)))); }))); Value e_40499 = (less(sg_40465, Value(0.0), 0) ? get(p_40497, NM(768), SITE(46529)) : get(p_40497, NM(774), SITE(46530)));
(void)(v_40494 = ({ double t74988 = v_40494; Jmin(t74988, num((less(Value(o_40498), add(e_40499, Value(0.3)), 0) ? get(p_40497, NM(552), SITE(46531)) : ({ const Value t74986 = sc_40457; ({ const Value t74987[] = {p_40497, sg_40465, Value(o_40498), Value((num(M7_40466) - (num(sg_40465) * num(x_40495))))}; invoke(t74986, NM(775), SITE(46532), t74987, uint32_t(4)); }); })))); }));
}
}
}
return v_40494;
}
// deck3 140778
Value f4945(Value sc_41792, Value L5_41793, Value at19_41794, Value out10_41795, Value q2_41796) { Globals& G = *now_; 
Value w_41797 = get(sc_41792, NM(4), SITE(48123)); double S44_41798 = 34.0; double H7_41799 = 13.0; Value S03_41800 = get(out10_41795, NM(103), SITE(48124)); Value S110_41801 = add(S03_41800, get(out10_41795, NM(85), SITE(48125))); Value kept17_41802 = ({ const Value t77352 = sc_41792; Value t77351 = get(t77352, NM(1940), SITE(48126)); if (!truthy(t77351)) { t77351 = construct(global(NM(653), SITE(48128)), nullptr, uint32_t(0)); set(t77352, NM(1940), t77351, SITE(48127)); } t77351; });
Value runs5_41803 = ({ const Value t77353 = kept17_41802; ({ const Value t77354[] = {get(q2_41796, NM(60), SITE(48129))}; invoke(t77353, NM(75), SITE(48130), t77354, uint32_t(1)); }); });
if (!truthy(runs5_41803)) {
{
(void)(runs5_41803 = Value(array()));
Value list5_41804 = ({ const Value t77355 = w_41797; ({ const Value t77356[] = {Value((num(get(q2_41796, NM(60), SITE(48131))) - 200.0)), add(get(q2_41796, NM(129), SITE(48132)), Value(200.0))}; invoke(t77355, NM(100), SITE(48133), t77356, uint32_t(2)); }); }); Value K2_41805 = made(SHAPE(734), {w_41797, Value(function(w4946, "clearOf", 2, {list5_41804}, 2))});
Value a2_41806 = null;
{ double X_41809 = (std::floor((num(get(q2_41796, NM(60), SITE(48134))) / S44_41798)) * S44_41798);
for (; ({ double t77358 = X_41809; less(Value(t77358), add(get(q2_41796, NM(129), SITE(48135)), Value(S44_41798)), 2); }); (void)(X_41809 = (X_41809 + S44_41798))) {
{
Value on14_41810 = ({ const Value t77359[] = {K2_41805, Value((X_41809 + (S44_41798 / 2.0)))}; call(G.deckAt_4018, undefined, t77359, uint32_t(2)); });
if (truthy(({ const Value t77360 = on14_41810; !truthy(t77360) ? t77360 : Value(equal(a2_41806, null)); }))) {
(void)(a2_41806 = Value(X_41809));
}
if ((!truthy(on14_41810) && !equal(a2_41806, null))) {
{
if ((({ double t77361 = X_41809; (t77361 - num(a2_41806)); }) > 400.0)) {
(void)({ const Value t77362 = runs5_41803; ({ const Value t77363[] = {listed({a2_41806, Value(X_41809)})}; invoke(t77362, NM(2), SITE(48136), t77363, uint32_t(1)); }); });
}
(void)(a2_41806 = null);
}
}
}
} }
if (less(get(kept17_41802, NM(111), SITE(48137)), Value(20.0), 1)) {
(void)({ const Value t77364 = kept17_41802; invoke(t77364, NM(478), SITE(48138), nullptr, uint32_t(0)); });
}
(void)({ const Value t77365 = kept17_41802; ({ const Value t77366[] = {get(q2_41796, NM(60), SITE(48139)), runs5_41803}; invoke(t77365, NM(76), SITE(48140), t77366, uint32_t(2)); }); });
}
}
for (Walk t77367(runs5_41803); t77367.next();) { const Value t77368 = listOf(t77367.now()); Value a0_41811 = element(t77368, 0.0); Value b0_41812 = element(t77368, 1.0);
{
double x02_41813 = Jmax(num(a0_41811), num(S03_41800)); double x12_41814 = Jmin(num(b0_41812), num(S110_41801));
if (((x12_41814 - x02_41813) < 0.5)) {
continue;
}
Value hh_41815 = Value(function(w4947, "hh", 1, {Value(H7_41799), a0_41811, b0_41812}, 2)); Value near14_41816 = Value(function(w4948, "near14", 1, {hh_41815, Value(H7_41799), a0_41811, b0_41812}, 2)); Value far8_41817 = Value(function(w4949, "far8", 1, {}, 2)); Value low9_41818 = Value(function(w4950, "low9", 1, {hh_41815, Value(H7_41799), a0_41811, b0_41812}, 2)); Value P15_41819 = ({ const Value t77369[] = {sc_41792, out10_41795, Value(x02_41813), Value(x12_41814)}; call(G.cuts_4682, undefined, t77369, uint32_t(4)); });
{ double e_41824 = 0.0;
for (; ({ double t77371 = (e_41824 + 1.0); less(Value(t77371), lengthOf(P15_41819, SITE(48141)), 0); }); (e_41824 = (e_41824 + 1.0))) {
{
Value a2_41825 = element(P15_41819, e_41824); Value b_41826 = element(P15_41819, (e_41824 + 1.0)); Value up6_41828 = Value(function(w4952, "up6", 1, {hh_41815, Value(H7_41799), a0_41811, b0_41812}, 2));
(void)f4951(near14_41816, low9_41818, up6_41828, near14_41816, G.CEMENT2_4677, L5_41793, at19_41794, a2_41825, b_41826);
(void)({ Value t77373 = Value(function(w4953, "", 1, {near14_41816, hh_41815, Value(H7_41799), a0_41811, b0_41812}, 2)); f4951(near14_41816, up6_41828, up6_41828, t77373, ({ const Value t77372[] = {G.CEMENT2_4677, Value(1.08)}; call(G.sh2_4680, undefined, t77372, uint32_t(2)); }), L5_41793, at19_41794, a2_41825, b_41826); });
(void)({ Value t77375 = Value(function(w4954, "", 1, {near14_41816, hh_41815, Value(H7_41799), a0_41811, b0_41812}, 2)); Value t77376 = Value(function(w4955, "", 1, {near14_41816, hh_41815, Value(H7_41799), a0_41811, b0_41812}, 2)); f4951(t77375, hh_41815, up6_41828, t77376, ({ const Value t77374[] = {G.CEMENT2_4677, Value(0.7)}; call(G.sh2_4680, undefined, t77374, uint32_t(2)); }), L5_41793, at19_41794, a2_41825, b_41826); });
(void)f4951(near14_41816, hh_41815, hh_41815, far8_41817, listed({Value(96.0), Value(96.0), Value(98.0)}), L5_41793, at19_41794, a2_41825, b_41826);
(void)f4951(far8_41817, low9_41818, up6_41828, far8_41817, ({ const Value t77377[] = {G.CEMENT2_4677, Value(0.8)}; call(G.sh2_4680, undefined, t77377, uint32_t(2)); }), L5_41793, at19_41794, a2_41825, b_41826);
if (((f4950(get(a2_41825, NM(103), SITE(48142)), hh_41815, H7_41799, a0_41811, b0_41812) > 0.0) || (f4950(get(b_41826, NM(103), SITE(48143)), hh_41815, H7_41799, a0_41811, b0_41812) > 0.0))) {
(void)f4951(near14_41816, low9_41818, low9_41818, far8_41817, ({ const Value t77378[] = {G.CEMENT2_4677, Value(0.46)}; call(G.sh2_4680, undefined, t77378, uint32_t(2)); }), L5_41793, at19_41794, a2_41825, b_41826);
}
}
} }
{ double X_41838 = ((std::ceil((x02_41813 / S44_41798)) * S44_41798) + 0.0);
for (; (X_41838 < x12_41814); (void)(X_41838 = (X_41838 + S44_41798))) {
{
double h4_41839 = f4947(Value((X_41838 + (S44_41798 / 2.0))), H7_41799, a0_41811, b0_41812); Value p_41840 = ({ const Value t77380 = sc_41792; ({ const Value t77381[] = {Value(({ double t77382 = (num(S110_41801) - 0.1); Jmin(t77382, (X_41838 + (S44_41798 / 2.0))); })), out10_41795}; invoke(t77380, NM(178), SITE(48144), t77381, uint32_t(2)); }); }); double o_41841 = (f4949(p_41840) + 1.0);
if ((h4_41839 > 5.4)) {
{
(void)({ const Value t77383 = sc_41792; ({ const Value t77384[] = {L5_41793, p_41840, at19_41794, Value(o_41841), Value(1.9), Value((h4_41839 - 1.6)), Value(1.9), G.CEMENT2_4677}; invoke(t77383, NM(766), SITE(48145), t77384, uint32_t(8)); }); });
(void)({ const Value t77385 = sc_41792; ({ const Value t77386[] = {L5_41793, p_41840, at19_41794, Value(((({ double t77387 = f4948(p_41840, hh_41815, H7_41799, a0_41811, b0_41812); (t77387 + f4949(p_41840)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_4677, Value((h4_41839 - 2.7))}; invoke(t77385, NM(766), SITE(48146), t77386, uint32_t(9)); }); });
(void)({ const Value t77388 = sc_41792; ({ const Value t77389[] = {L5_41793, p_41840, at19_41794, Value(o_41841), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t77388, NM(766), SITE(48147), t77389, uint32_t(8)); }); });
}
}
Value n3_41842 = ({ const Value t77390 = sc_41792; ({ const Value t77391[] = {Value(X_41838), out10_41795}; invoke(t77390, NM(178), SITE(48148), t77391, uint32_t(2)); }); }); double y_41843 = f4947(Value(X_41838), H7_41799, a0_41811, b0_41812); double z_41844 = (f4948(n3_41842, hh_41815, H7_41799, a0_41811, b0_41812) - 0.15);
(void)({ const Value t77392 = sc_41792; ({ const Value t77393[] = {L5_41793, n3_41842, at19_41794, Value(z_41844), Value(0.14), Value(7.4), Value(0.14), G.GREY4_4678, Value((y_41843 + 1.0))}; invoke(t77392, NM(766), SITE(48149), t77393, uint32_t(9)); }); });
(void)({ const Value t77394 = sc_41792; ({ const Value t77395[] = {L5_41793, n3_41842, at19_41794, Value((z_41844 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_4678, Value((y_41843 + 8.3))}; invoke(t77394, NM(766), SITE(48150), t77395, uint32_t(9)); }); });
(void)({ const Value t77396 = get(out10_41795, NM(197), SITE(48151)); ({ const Value t77397[] = {made(SHAPE(660), {({ const Value t77398[] = {n3_41842, Value((z_41844 + 1.3)), add(add(get(n3_41842, NM(552), SITE(48152)), Value(y_41843)), Value(8.2))}; call(at19_41794, undefined, t77398, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t77396, NM(2), SITE(48153), t77397, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// up6 140801
double f4952(Value X_41834, Value hh_41815, double H7_41799, Value a0_41811, Value b0_41812) { 
return (f4947(X_41834, H7_41799, a0_41811, b0_41812) + 1.0);
}
Value w4952(const Call& c) { (void)c; const Value hh_41815 = c.fn->held_()[0]; const double H7_41799 = num(c.fn->held_()[1]); const Value a0_41811 = c.fn->held_()[2]; const Value b0_41812 = c.fn->held_()[3]; return Value(f4952(c[0], hh_41815, H7_41799, a0_41811, b0_41812)); }
// function 140946
Value w4986(const Call& c) { (void)c;   const Value k_42032 = c.fn->held_()[0];  Value q2_42033 = c[0]; 
return Value((truthy(element(q2_42033, k_42032)) ? 1.0 : 0.0));
}
// sx 144174
Value f5024(Value z_42242, Value A3_42210) { 
return ({ Value t78035 = get(A3_42210, NM(7), SITE(48485)); add(t78035, Value((num(z_42242) * num(get(A3_42210, NM(152), SITE(48486)))))); });
}
// function 144568
Value w5097(const Call& c) { (void)c;   const Value pipes_42578 = c.fn->held_()[0]; const Value t_42642 = c.fn->held_()[1];  Value x2_42643 = c[0]; Value y2_42644 = c[1]; Value r5_42645 = c[2]; Value t79292 = c[3]; if (t79292.undef()) t79292 = r5_42645; Value ry_42646 = t79292; Value t79293 = c[4]; if (t79293.undef()) t79293 = Value(true); Value both2_42647 = t79293; 
(void)({ const Value t79294 = pipes_42578; ({ const Value t79295[] = {listed({x2_42643, y2_42644, r5_42645, ry_42646, both2_42647})}; invoke(t79294, NM(2), SITE(49265), t79295, uint32_t(1)); }); });
(void)({ const Value t79296[] = {x2_42643, y2_42644, r5_42645, ry_42646, both2_42647}; call(t_42642, undefined, t79296, uint32_t(5)); });
return undefined;
}
// four4 145194
Value f5218(Value q2_43356, Value k_43357, Value n4_43358, Value uv_43359, double m4_43360, Value out__42839, Value put7_42604, Value shine5_42837, Value V5_42603, Value len3_42562) { if (missing(m4_43360)) m4_43360 = 0.0; 
for (Walk t79833((truthy(({ const Value t79834[] = {element(q2_43356, 0.0), element(q2_43356, 1.0), element(q2_43356, 2.0), n4_43358}; call(out__42839, undefined, t79834, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79833.next();) { Value i_43361 = t79833.now();
(void)({ Value t79836 = element(q2_43356, i_43361); Value t79837 = (truthy(uv_43359) ? ({ const Value t79835[] = {element(q2_43356, i_43361)}; call(uv_43359, undefined, t79835, uint32_t(1)); }) : (equal(k_43357, Value(5.0)) ? shine5_42837 : listed({Value(0.0), Value(0.0)}))); f5117(t79836, t79837, (equal(k_43357, Value(5.0)) ? Value(0.0) : k_43357), Value(m4_43360), n4_43358, V5_42603, len3_42562); });
}
return undefined;
}
// function 145275
Value w5243(const Call& c) { (void)c;   const Value A3_43505 = c.fn->held_()[0];  Value v_43512 = c[0]; Value i_43513 = c[1]; 
return Value((num(v_43512) - num(element(element(A3_43505, 0.0), i_43513))));
}
// s2 145600
Value f5275(Value q2_43641) { 
return glue({({ const Value t80057 = element(q2_43641, 0.0); ({ const Value t80058[] = {Value(2.0)}; invoke(t80057, NM(437), SITE(49597), t80058, uint32_t(1)); }); }), TX(1), ({ const Value t80059 = element(q2_43641, 1.0); ({ const Value t80060[] = {Value(2.0)}; invoke(t80059, NM(437), SITE(49598), t80060, uint32_t(1)); }); })});
}
// add11 145632
Value f5280(Value side8_43670, Value ends4_43671, Value body4_43672, Value trim2_43673, Value o_43674, double mid6_43675, Value n3_43676, Value gl_43661, Value q2_43662, Value out10_43663) { Globals& G = *now_; 
Value sh4_43677 = ({ const Value t80087[] = {gl_43661, made(SHAPE(780), {side8_43670, ends4_43671, body4_43672, trim2_43673, get(q2_43662, NM(34), SITE(49632)), o_43674})}; call(G.shape10_8198, undefined, t80087, uint32_t(2)); });
(void)eraseName(sh4_43677, NM(710));
(void)({ const Value t80089 = ({ const Value t80088 = get(get(sh4_43677, NM(1890), SITE(49633)), NM(80), SITE(49634)); !t80088.none() ? t80088 : get(sh4_43677, NM(1890), SITE(49635)); }); set(sh4_43677, NM(1890), t80089, SITE(49636)); t80089; });
(void)({ const Value t80091 = ({ const Value t80090 = get(get(sh4_43677, NM(1442), SITE(49637)), NM(80), SITE(49638)); !t80090.none() ? t80090 : get(sh4_43677, NM(1442), SITE(49639)); }); set(sh4_43677, NM(1442), t80091, SITE(49640)); t80091; });
(void)({ const double t80092 = mid6_43675; set(sh4_43677, NM(58), Value(t80092), SITE(49641)); t80092; });
(void)({ const Value t80093 = n3_43676; set(sh4_43677, NM(126), t80093, SITE(49642)); t80093; });
(void)({ const Value t80094 = get(ends4_43671, NM(146), SITE(49643)); set(sh4_43677, NM(146), t80094, SITE(49644)); t80094; });
(void)({ const Value t80095 = out10_43663; ({ const Value t80096[] = {sh4_43677}; invoke(t80095, NM(2), SITE(49645), t80096, uint32_t(1)); }); });
return undefined;
}
// drops 148801
Value f5335(Value R6_44098, Value B14_44099) { Globals& G = *now_; 
Value sky3_44100 = (truthy(get(B14_44099, NM(638), SITE(50234))) ? listed({Value(190.0), Value(186.0), Value(172.0)}) : ({ const Value t80894 = get(B14_44099, NM(544), SITE(50232)); ({ const Value t80895[] = {Value(function(w5336, "", 1, {}, 2))}; invoke(t80894, NM(16), SITE(50233), t80895, uint32_t(1)); }); })); double at19_44101 = std::floor((num(get(R6_44098, NM(219), SITE(50235))) * 2.0)); double n3_44102 = Jround((80.0 * Jmin(1.0, (num(get(R6_44098, NM(729), SITE(50236))) * 1.2)))); Value key7_44103 = glue({Value(at19_44101), TX(67), Value(n3_44102), TX(67), ({ const Value t80898 = ({ const Value t80896 = sky3_44100; ({ const Value t80897[] = {Value(function(w5337, "", 1, {}, 2))}; invoke(t80896, NM(16), SITE(50237), t80897, uint32_t(1)); }); }); invoke(t80898, NM(17), SITE(50238), nullptr, uint32_t(0)); })});
if (equal(get(G.DROPS2_4960, NM(221), SITE(50239)), key7_44103)) {
return get(G.DROPS2_4960, NM(186), SITE(50240));
}
(void)({ const Value t80899 = key7_44103; set(G.DROPS2_4960, NM(221), t80899, SITE(50241)); t80899; });
if (!truthy(get(G.DROPS2_4960, NM(186), SITE(50242)))) {
{
Value c2_44108 = ({ Value t80903 = G.DROPS2_4960; ({ const Value t80902 = ({ const Value t80900 = global(NM(5), SITE(50243)); ({ const Value t80901[] = {TX(19)}; invoke(t80900, NM(41), SITE(50244), t80901, uint32_t(1)); }); }); set(t80903, NM(186), t80902, SITE(50245)); t80902; }); });
(void)({ const double t80904 = (G.DW_4961 * 32.0); set(c2_44108, NM(29), Value(t80904), SITE(50246)); t80904; });
(void)({ const double t80905 = (G.DH_4962 * 32.0); set(c2_44108, NM(42), Value(t80905), SITE(50247)); t80905; });
(void)({ Value t80909 = G.DROPS2_4960; ({ const Value t80908 = ({ const Value t80906 = c2_44108; ({ const Value t80907[] = {TX(20)}; invoke(t80906, NM(43), SITE(50248), t80907, uint32_t(1)); }); }); set(t80909, NM(7), t80908, SITE(50249)); t80908; }); });
(void)({ const Value t80910 = get(G.DROPS2_4960, NM(7), SITE(50250)); ({ const Value t80911[] = {Value(32.0), Value(32.0)}; invoke(t80910, NM(188), SITE(50251), t80911, uint32_t(2)); }); });
}
}
Value x_44104 = get(G.DROPS2_4960, NM(7), SITE(50252)); double t_44105 = (at19_44101 / 2.0);
(void)({ const Value t80912 = x_44104; ({ const Value t80913[] = {Value(0.0), Value(0.0), Value(G.DW_4961), Value(G.DH_4962)}; invoke(t80912, NM(1928), SITE(50253), t80913, uint32_t(4)); }); });
for (Walk t80914(listed({Value(0.0), Value(1.0)})); t80914.next();) { Value k_44109 = t80914.now();
{
(void)({ const Value t80916 = (truthy(k_44109) ? ({ const Value t80915[] = {sky3_44100, Value(0.6)}; call(G.css6_4957, undefined, t80915, uint32_t(2)); }) : TX(2768)); set(x_44104, NM(27), t80916, SITE(50254)); t80916; });
(void)({ const Value t80917 = x_44104; invoke(t80917, NM(119), SITE(50255), nullptr, uint32_t(0)); });
{ double i_44110 = 0.0;
for (; (i_44110 < n3_44102); (i_44110 = (i_44110 + 1.0))) {
{
Value e_44111 = ({ double t80921 = (t_44105 / (4.0 + (5.0 * num(({ const Value t80919[] = {Value(i_44110), Value(3.0), Value(1.0)}; call(G.hash_268, undefined, t80919, uint32_t(3)); }))))); add(Value(t80921), ({ const Value t80920[] = {Value(i_44110), Value(4.0), Value(1.0)}; call(G.hash_268, undefined, t80920, uint32_t(3)); })); }); double q2_44112 = std::floor(num(e_44111)); double u_44113 = (num(e_44111) - q2_44112); double r4_44114 = (0.07 + (0.17 * Jpow(num(({ const Value t80922[] = {Value(i_44110), Value(5.0), Value(q2_44112)}; call(G.hash_268, undefined, t80922, uint32_t(3)); })), 2.5))); double cx_44115 = ({ Value t80924 = ({ const Value t80923[] = {Value(i_44110), Value(6.0), Value(q2_44112)}; call(G.hash_268, undefined, t80923, uint32_t(3)); }); (num(t80924) * G.DW_4961); }); double cy_44116 = (({ Value t80926 = ({ const Value t80925[] = {Value(i_44110), Value(7.0), Value(q2_44112)}; call(G.hash_268, undefined, t80925, uint32_t(3)); }); (num(t80926) * G.DH_4962); }) + ((r4_44114 > 0.14) ? ((u_44113 * u_44113) * 0.9) : 0.0)); double d_44117 = (truthy(k_44109) ? (r4_44114 * 0.36) : 0.0);
(void)({ const Value t80927 = x_44104; ({ const Value t80928[] = {Value((cx_44115 + (r4_44114 * (truthy(k_44109) ? 0.5 : 1.0)))), Value((cy_44116 + d_44117))}; invoke(t80927, NM(326), SITE(50256), t80928, uint32_t(2)); }); });
(void)({ const Value t80929 = x_44104; ({ const Value t80930[] = {Value(cx_44115), Value((cy_44116 + d_44117)), Value((r4_44114 * (truthy(k_44109) ? 0.5 : 1.0))), Value(0.0), Value(7.0)}; invoke(t80929, NM(275), SITE(50257), t80930, uint32_t(5)); }); });
}
} }
(void)({ const Value t80931 = x_44104; invoke(t80931, NM(204), SITE(50258), nullptr, uint32_t(0)); });
}
}
return get(G.DROPS2_4960, NM(186), SITE(50259));
}
// rainy 148826
Value f5338(Value x_44118, Value R6_44119, Value B14_44120, Value G23_44121) { Globals& G = *now_; 
(void)({ const Value t80935 = ({ const Value t80932[] = {({ const Value t80933 = (truthy(get(B14_44120, NM(638), SITE(50261))) ? listed({Value(120.0), Value(118.0), Value(110.0)}) : get(B14_44120, NM(506), SITE(50260))); ({ const Value t80934[] = {Value(function(w5339, "", 1, {}, 2))}; invoke(t80933, NM(16), SITE(50262), t80934, uint32_t(1)); }); }), Value((0.55 * num(get(R6_44119, NM(1276), SITE(50263)))))}; call(G.css6_4957, undefined, t80932, uint32_t(2)); }); set(x_44118, NM(27), t80935, SITE(50264)); t80935; });
(void)({ const Value t80936 = x_44118; ({ const Value t80937[] = {Value(({ Value t80938 = get(G23_44121, NM(7), SITE(50265)); (num(t80938) - num(get(G23_44121, NM(4), SITE(50266)))); })), Value(({ Value t80939 = get(G23_44121, NM(8), SITE(50267)); (num(t80939) - num(get(G23_44121, NM(4), SITE(50268)))); })), Value((num(get(G23_44121, NM(4), SITE(50269))) * 2.0)), Value((num(get(G23_44121, NM(4), SITE(50270))) * 2.0))}; invoke(t80936, NM(46), SITE(50271), t80937, uint32_t(4)); }); });
Value c2_44122 = f5335(R6_44119, B14_44120);
(void)({ const Value t80940 = x_44118; invoke(t80940, NM(35), SITE(50272), nullptr, uint32_t(0)); });
(void)({ const Value t80941 = x_44118; ({ const Value t80942[] = {get(G23_44121, NM(7), SITE(50273)), get(G23_44121, NM(8), SITE(50274))}; invoke(t80941, NM(187), SITE(50275), t80942, uint32_t(2)); }); });
(void)({ const Value t80943 = x_44118; ({ const Value t80944[] = {Value((less(get(G23_44121, NM(271), SITE(50276)), Value(0.0), 0) ? (-1.0) : 1.0)), Value((-1.0))}; invoke(t80943, NM(188), SITE(50277), t80944, uint32_t(2)); }); });
(void)({ const Value t80945 = x_44118; ({ const Value t80946[] = {c2_44122, Value(((-G.DW_4961) / 2.0)), Value(((-G.DH_4962) / 2.0)), Value(G.DW_4961), Value(G.DH_4962)}; invoke(t80945, NM(47), SITE(50278), t80946, uint32_t(5)); }); });
(void)({ const Value t80947 = x_44118; invoke(t80947, NM(40), SITE(50279), nullptr, uint32_t(0)); });
return undefined;
}
// show2 148836
Value f5340(Value x_44124, Value glasses2_44125, Value R6_44126, Value B14_44127, double turn8_44128) { Globals& G = *now_; if (missing(turn8_44128)) turn8_44128 = 1.0; 
if ((!truthy(R6_44126) || !truthy(B14_44127))) {
return undefined;
}
double hand7_44129 = (num(get(R6_44126, NM(1520), SITE(50280))) * turn8_44128); Value road7_44130 = (truthy(get(B14_44127, NM(638), SITE(50284))) ? ({ const Value t80951 = ({ Value t80949; t80949 = ({ const Value t80950 = get(R6_44126, NM(1988), SITE(50281)); if (t80950.none()) goto L80948; get(t80950, NM(670), SITE(50282)); }); L80948: t80949; }); truthy(t80951) ? t80951 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B14_44127, NM(670), SITE(50283))); Value white2_44131 = ({ const Value t80952 = get(R6_44126, NM(193), SITE(50285)); !truthy(t80952) ? t80952 : (truthy(get(B14_44127, NM(638), SITE(50287))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R6_44126, NM(193), SITE(50286))); }); Value run9_44132 = ({ const Value t80953[] = {get(R6_44126, NM(296), SITE(50288)), Value(22.0), Value(60.0)}; call(G.ease_267, undefined, t80953, uint32_t(3)); });
for (Walk t80954(glasses2_44125); t80954.next();) { Value G23_44133 = t80954.now();
{
double F6_44134 = ({ Value t80955 = get(G23_44133, NM(4), SITE(50289)); (num(t80955) * (truthy(get(G23_44133, NM(1905), SITE(50290))) ? 1.05 : 1.25)); }); double h4_44135 = (truthy(get(G23_44133, NM(1905), SITE(50291))) ? 1.2 : 1.05); double off3_44136 = ({ double t80956 = (num(get(G23_44133, NM(271), SITE(50292))) * turn8_44128); (t80956 * (truthy(get(G23_44133, NM(1905), SITE(50293))) ? 0.42 : 0.98)); }); Value X_44137 = Value(function(w5341, "X", 2, {G23_44133, Value(F6_44134), Value(hand7_44129), R6_44126, Value(off3_44136)}, 2)); Value Y_44138 = Value(function(w5342, "Y", 1, {G23_44133, Value(F6_44134), R6_44126, Value(h4_44135)}, 2));
(void)({ const Value t80957 = x_44124; invoke(t80957, NM(35), SITE(50294), nullptr, uint32_t(0)); });
(void)({ const Value t80958 = x_44124; ({ const Value t80959[] = {({ const Value t80961 = G23_44133; Value t80960 = get(t80961, NM(314), SITE(50295)); if (!truthy(t80960)) { t80960 = ({ const Value t80962[] = {G23_44133}; call(G.glassOf_4956, undefined, t80962, uint32_t(1)); }); set(t80961, NM(314), t80960, SITE(50296)); } t80960; })}; invoke(t80958, NM(121), SITE(50297), t80959, uint32_t(1)); }); });
if (truthy(get(G23_44133, NM(360), SITE(50298)))) {
(void)({ const Value t80963 = x_44124; ({ const Value t80964[] = {({ const Value t80966 = G23_44133; Value t80965 = get(t80966, NM(1165), SITE(50299)); if (!truthy(t80965)) { t80965 = ({ const Value t80967[] = {add(TX(2769), get(G23_44133, NM(360), SITE(50301)))}; construct(global(NM(274), SITE(50302)), t80967, uint32_t(1)); }); set(t80966, NM(1165), t80965, SITE(50300)); } t80965; }), TX(194)}; invoke(t80963, NM(121), SITE(50303), t80964, uint32_t(2)); }); });
}
if (!truthy(get(B14_44127, NM(638), SITE(50304)))) {
{
(void)({ const Value t80969 = ({ const Value t80968[] = {get(B14_44127, NM(104), SITE(50305))}; call(G.css6_4957, undefined, t80968, uint32_t(1)); }); set(x_44124, NM(27), t80969, SITE(50306)); t80969; });
(void)({ const Value t80970 = x_44124; invoke(t80970, NM(119), SITE(50307), nullptr, uint32_t(0)); });
{ double i_44144 = 0.0;
for (; ({ double t80972 = i_44144; less(Value(t80972), lengthOf(G.AT3_4937, SITE(50308)), 0); }); (i_44144 = (i_44144 + 1.0))) {
(void)({ const Value t80973 = x_44124; const Value t80974 = element(t80973, (truthy(i_44144) ? TX(257) : TX(258))); ({ const Value t80975[] = {({ Value t80977 = add(element(get(R6_44126, NM(762), SITE(50309)), 0.0), Value(40.0)); f5341(t80977, ({ Value t80976 = G.AT3_4937; element(t80976, i_44144); }), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136); }), f5342(({ Value t80978 = G.AT3_4937; element(t80978, i_44144); }), G23_44133, F6_44134, R6_44126, h4_44135)}; call(t80974, t80973, t80975, uint32_t(2)); }); });
} }
{ Value i_44145 = lengthOf(G.AT3_4937, SITE(50310));
for (; truthy(({ const double t80980 = num(i_44145); i_44145 = Value((t80980 - 1.0)); t80980; })); ) {
(void)({ const Value t80981 = x_44124; ({ const Value t80982[] = {({ double t80984 = (num(element(get(R6_44126, NM(762), SITE(50311)), 1.0)) - 40.0); f5341(Value(t80984), ({ Value t80983 = G.AT3_4937; element(t80983, i_44145); }), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136); }), f5342(({ Value t80985 = G.AT3_4937; element(t80985, i_44145); }), G23_44133, F6_44134, R6_44126, h4_44135)}; invoke(t80981, NM(276), SITE(50312), t80982, uint32_t(2)); }); });
} }
(void)({ const Value t80986 = x_44124; invoke(t80986, NM(277), SITE(50313), nullptr, uint32_t(0)); });
(void)({ const Value t80987 = x_44124; invoke(t80987, NM(204), SITE(50314), nullptr, uint32_t(0)); });
(void)({ const Value t80988[] = {x_44124, R6_44126, X_44137, Y_44138, Value(F6_44134)}; call(G.sides2_4959, undefined, t80988, uint32_t(5)); });
}
}
if (truthy(({ const Value t80989 = get(B14_44127, NM(638), SITE(50315)); !truthy(t80989) ? t80989 : get(R6_44126, NM(1988), SITE(50316)); }))) {
(void)f5330(x_44124, R6_44126, X_44137, Y_44138, F6_44134, G23_44133);
}
(void)({ const Value t80993 = ({ const Value t80990[] = {({ const Value t80991 = road7_44130; ({ const Value t80992[] = {Value(function(w5343, "", 1, {}, 2))}; invoke(t80991, NM(16), SITE(50317), t80992, uint32_t(1)); }); })}; call(G.css6_4957, undefined, t80990, uint32_t(1)); }); set(x_44124, NM(27), t80993, SITE(50318)); t80993; });
(void)({ const Value t80994 = x_44124; invoke(t80994, NM(119), SITE(50319), nullptr, uint32_t(0)); });
{ double i_44147 = 0.0;
for (; ({ double t80996 = i_44147; less(Value(t80996), lengthOf(G.AT3_4937, SITE(50320)), 0); }); (i_44147 = (i_44147 + 1.0))) {
(void)({ const Value t80997 = x_44124; const Value t80998 = element(t80997, (truthy(i_44147) ? TX(257) : TX(258))); ({ const Value t80999[] = {({ Value t81001 = element(get(R6_44126, NM(762), SITE(50321)), 0.0); f5341(t81001, ({ Value t81000 = G.AT3_4937; element(t81000, i_44147); }), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136); }), f5342(({ Value t81002 = G.AT3_4937; element(t81002, i_44147); }), G23_44133, F6_44134, R6_44126, h4_44135)}; call(t80998, t80997, t80999, uint32_t(2)); }); });
} }
{ Value i_44148 = lengthOf(G.AT3_4937, SITE(50322));
for (; truthy(({ const double t81004 = num(i_44148); i_44148 = Value((t81004 - 1.0)); t81004; })); ) {
(void)({ const Value t81005 = x_44124; ({ const Value t81006[] = {({ Value t81008 = element(get(R6_44126, NM(762), SITE(50323)), 1.0); f5341(t81008, ({ Value t81007 = G.AT3_4937; element(t81007, i_44148); }), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136); }), f5342(({ Value t81009 = G.AT3_4937; element(t81009, i_44148); }), G23_44133, F6_44134, R6_44126, h4_44135)}; invoke(t81005, NM(276), SITE(50324), t81006, uint32_t(2)); }); });
} }
(void)({ const Value t81010 = x_44124; invoke(t81010, NM(277), SITE(50325), nullptr, uint32_t(0)); });
(void)({ const Value t81011 = x_44124; invoke(t81011, NM(204), SITE(50326), nullptr, uint32_t(0)); });
{ double k_44149 = 0.0;
for (; truthy(({ const bool t81013 = (k_44149 < 3.0); !t81013 ? Value(t81013) : lengthOf(get(R6_44126, NM(1224), SITE(50327)), SITE(50328)); })); (k_44149 = (k_44149 + 1.0))) {
{
bool any2_44150 = false;
(void)({ const Value t81014 = x_44124; invoke(t81014, NM(119), SITE(50329), nullptr, uint32_t(0)); });
for (Walk t81015(get(R6_44126, NM(1224), SITE(50330))); t81015.next();) { const Value t81016 = listOf(t81015.now()); Value a2_44151 = element(t81016, 0.0); Value l_44152 = element(t81016, 1.0); Value b_44153 = element(t81016, 2.0); Value r4_44154 = element(t81016, 3.0); Value h5_44155 = element(t81016, 4.0); Value d_44156 = element(t81016, 5.0);
{
if (({ double t81017 = (less(d_44156, Value(0.62), 1) ? 2.0 : (less(d_44156, Value(0.3), 1) ? 1.0 : 0.0)); !(t81017 == k_44149); })) {
continue;
}
double p_44157 = Jmax(2.2, num(a2_44151)); double q2_44158 = Jmax(2.2, num(b_44153));
if ((std::fabs((p_44157 - q2_44158)) < 0.05)) {
continue;
}
Value lp_44160 = f5344(p_44157, l_44152, r4_44154, a2_44151, b_44153); Value lq_44161 = f5344(q2_44158, l_44152, r4_44154, a2_44151, b_44153); double hp_44162 = Jmax(num(h5_44155), (p_44157 * 0.012)); double hq_44163 = Jmax(num(h5_44155), (q2_44158 * 0.012));
(void)({ const Value t81018 = x_44124; ({ const Value t81019[] = {f5341(Value((num(lp_44160) - hp_44162)), Value(p_44157), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136), f5342(Value(p_44157), G23_44133, F6_44134, R6_44126, h4_44135)}; invoke(t81018, NM(326), SITE(50331), t81019, uint32_t(2)); }); });
(void)({ const Value t81020 = x_44124; ({ const Value t81021[] = {f5341(add(lp_44160, Value(hp_44162)), Value(p_44157), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136), f5342(Value(p_44157), G23_44133, F6_44134, R6_44126, h4_44135)}; invoke(t81020, NM(276), SITE(50332), t81021, uint32_t(2)); }); });
(void)({ const Value t81022 = x_44124; ({ const Value t81023[] = {f5341(add(lq_44161, Value(hq_44163)), Value(q2_44158), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136), f5342(Value(q2_44158), G23_44133, F6_44134, R6_44126, h4_44135)}; invoke(t81022, NM(276), SITE(50333), t81023, uint32_t(2)); }); });
(void)({ const Value t81024 = x_44124; ({ const Value t81025[] = {f5341(Value((num(lq_44161) - hq_44163)), Value(q2_44158), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136), f5342(Value(q2_44158), G23_44133, F6_44134, R6_44126, h4_44135)}; invoke(t81024, NM(276), SITE(50334), t81025, uint32_t(2)); }); });
(void)({ const Value t81026 = x_44124; invoke(t81026, NM(277), SITE(50335), nullptr, uint32_t(0)); });
(void)(any2_44150 = true);
}
}
if (any2_44150) {
{
(void)({ const Value t81029 = ({ const Value t81027[] = {listed({Value(18.0), Value(18.0), Value(20.0)}), ({ Value t81028 = listed({Value(0.18), Value(0.36), Value(0.58)}); element(t81028, k_44149); })}; call(G.css6_4957, undefined, t81027, uint32_t(2)); }); set(x_44124, NM(27), t81029, SITE(50336)); t81029; });
(void)({ const Value t81030 = x_44124; invoke(t81030, NM(204), SITE(50337), nullptr, uint32_t(0)); });
}
}
}
} }
if (truthy(white2_44131)) {
{

const Value t81031 = listOf(get(R6_44126, NM(1170), SITE(50338))); Value on14_44166 = element(t81031, 0.0); Value gap3_44167 = element(t81031, 1.0); Value all6_44168 = add(on14_44166, gap3_44167); double ph_44169 = Jmod(num(add(Value(Jmod(num(get(R6_44126, NM(103), SITE(50339))), num(all6_44168))), all6_44168)), num(all6_44168));
(void)({ const Value t81033 = ({ const Value t81032[] = {white2_44131, Value(0.82)}; call(G.css6_4957, undefined, t81032, uint32_t(2)); }); set(x_44124, NM(27), t81033, SITE(50340)); t81033; });
(void)({ const Value t81034 = x_44124; invoke(t81034, NM(119), SITE(50341), nullptr, uint32_t(0)); });
{ double i_44180 = 0.0;
for (; ({ double t81036 = i_44180; less(Value(t81036), lengthOf(get(R6_44126, NM(1070), SITE(50342)), SITE(50343)), 0); }); (void)(i_44180 = (i_44180 + 3.0))) {
if (!truthy(({ Value t81037 = get(R6_44126, NM(1070), SITE(50344)); element(t81037, (i_44180 + 2.0)); }))) {
(void)({ Value t81040 = ({ Value t81038 = get(R6_44126, NM(1070), SITE(50345)); element(t81038, i_44180); }); f5345(t81040, ({ Value t81039 = get(R6_44126, NM(1070), SITE(50346)); element(t81039, (i_44180 + 1.0)); }), 2.2, Value(60.0), Y_44138, x_44124, X_44137, G23_44133, F6_44134, R6_44126, h4_44135, hand7_44129, off3_44136); });
}
} }
if (less(run9_44132, Value(0.98), 0)) {
{
{ double i_44181 = 0.0;
for (; ({ double t81042 = i_44181; less(Value(t81042), lengthOf(get(R6_44126, NM(1070), SITE(50347)), SITE(50348)), 0); }); (void)(i_44181 = (i_44181 + 3.0))) {
if (truthy(({ Value t81043 = get(R6_44126, NM(1070), SITE(50349)); element(t81043, (i_44181 + 2.0)); }))) {
{
{ Value d_44182 = Value((ph_44169 - num(on14_44166)));
for (; less(d_44182, Value(48.0), 0); (void)(d_44182 = add(d_44182, all6_44168))) {
if (less(add(d_44182, on14_44166), Value(2.3), 1)) {
(void)({ Value t81047 = ({ Value t81045 = get(R6_44126, NM(1070), SITE(50350)); element(t81045, i_44181); }); double t81048 = (num(({ Value t81046 = get(R6_44126, NM(1070), SITE(50351)); element(t81046, (i_44181 + 1.0)); })) * 1.1); double t81049 = Jmax(2.2, num(d_44182)); f5345(t81047, Value(t81048), t81049, add(d_44182, on14_44166), Y_44138, x_44124, X_44137, G23_44133, F6_44134, R6_44126, h4_44135, hand7_44129, off3_44136); });
}
} }
}
}
} }
}
}
(void)({ const Value t81050 = x_44124; invoke(t81050, NM(204), SITE(50352), nullptr, uint32_t(0)); });
if (less(run9_44132, Value(0.02), 1)) {
{
(void)({ const Value t81052 = ({ const Value t81051[] = {white2_44131, Value((0.4 * num(run9_44132)))}; call(G.css6_4957, undefined, t81051, uint32_t(2)); }); set(x_44124, NM(27), t81052, SITE(50353)); t81052; });
(void)({ const Value t81053 = x_44124; invoke(t81053, NM(119), SITE(50354), nullptr, uint32_t(0)); });
{ double i_44183 = 0.0;
for (; ({ double t81055 = i_44183; less(Value(t81055), lengthOf(get(R6_44126, NM(1070), SITE(50355)), SITE(50356)), 0); }); (void)(i_44183 = (i_44183 + 3.0))) {
if (truthy(({ Value t81056 = get(R6_44126, NM(1070), SITE(50357)); element(t81056, (i_44183 + 2.0)); }))) {
(void)({ Value t81059 = ({ Value t81057 = get(R6_44126, NM(1070), SITE(50358)); element(t81057, i_44183); }); f5345(t81059, ({ Value t81058 = get(R6_44126, NM(1070), SITE(50359)); element(t81058, (i_44183 + 1.0)); }), 2.2, Value(60.0), Y_44138, x_44124, X_44137, G23_44133, F6_44134, R6_44126, h4_44135, hand7_44129, off3_44136); });
}
} }
(void)({ const Value t81060 = x_44124; invoke(t81060, NM(204), SITE(50360), nullptr, uint32_t(0)); });
}
}
}
}
Box* at19_44139 = box(Value(0.0));

for (Walk t81061(get(R6_44126, NM(1516), SITE(50361))); t81061.next();) { Value o_44189 = t81061.now();
{
(void)f5346(get(o_44189, NM(473), SITE(50362)), at19_44139, R6_44126, F6_44134, X_44137, G23_44133, x_44124, Y_44138, hand7_44129, off3_44136, h4_44135);
Value cx_44190 = ({ Value t81062 = get(o_44189, NM(7), SITE(50363)); f5341(t81062, get(o_44189, NM(473), SITE(50364)), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136); }); Value y_44191 = f5342(get(o_44189, NM(473), SITE(50365)), G23_44133, F6_44134, R6_44126, h4_44135); double k_44192 = (F6_44134 / num(get(o_44189, NM(473), SITE(50366)))); double W9_44193 = (num(get(o_44189, NM(4), SITE(50367))) * k_44192); double H7_44194 = (num(get(o_44189, NM(140), SITE(50368))) * k_44192);
if ((({ Value t81064 = add(cx_44190, Value(W9_44193)); less(t81064, Value(({ Value t81063 = get(G23_44133, NM(7), SITE(50369)); (num(t81063) - (num(get(G23_44133, NM(4), SITE(50370))) * 1.4)); })), 0); }) || ({ double t81066 = (num(cx_44190) - W9_44193); less(Value(t81066), ({ Value t81065 = get(G23_44133, NM(7), SITE(50371)); add(t81065, Value((num(get(G23_44133, NM(4), SITE(50372))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_44189, NM(1015), SITE(50373)))) {
{
(void)({ const Value t81068 = ({ const Value t81067[] = {get(R6_44126, NM(176), SITE(50374))}; call(G.css6_4957, undefined, t81067, uint32_t(1)); }); set(x_44124, NM(27), t81068, SITE(50375)); t81068; });
(void)({ const Value t81069 = x_44124; ({ const Value t81070[] = {Value((num(cx_44190) - (W9_44193 * 0.3))), y_44191, Value((W9_44193 * 0.6)), Value((H7_44194 * 0.45))}; invoke(t81069, NM(46), SITE(50376), t81070, uint32_t(4)); }); });
(void)({ const Value t81072 = ({ const Value t81071[] = {get(o_44189, NM(186), SITE(50377))}; call(G.css6_4957, undefined, t81071, uint32_t(1)); }); set(x_44124, NM(27), t81072, SITE(50378)); t81072; });
(void)({ const Value t81073 = x_44124; ({ const Value t81074[] = {Value((num(cx_44190) - W9_44193)), add(y_44191, Value((H7_44194 * 0.32))), Value((2.0 * W9_44193)), Value((H7_44194 * 0.5))}; invoke(t81073, NM(46), SITE(50379), t81074, uint32_t(4)); }); });
(void)({ const Value t81076 = ({ const Value t81075[] = {get(R6_44126, NM(176), SITE(50380))}; call(G.css6_4957, undefined, t81075, uint32_t(1)); }); set(x_44124, NM(27), t81076, SITE(50381)); t81076; });
(void)({ const Value t81077 = x_44124; invoke(t81077, NM(119), SITE(50382), nullptr, uint32_t(0)); });
(void)({ const Value t81078 = x_44124; ({ const Value t81079[] = {cx_44190, add(y_44191, Value((H7_44194 * 0.9))), Value((H7_44194 * 0.1)), Value(0.0), Value(7.0)}; invoke(t81078, NM(275), SITE(50383), t81079, uint32_t(5)); }); });
(void)({ const Value t81080 = x_44124; invoke(t81080, NM(204), SITE(50384), nullptr, uint32_t(0)); });
}
} else {
{
bool big4_44199 = less(get(o_44189, NM(140), SITE(50385)), Value(2.0), 1);
(void)({ const Value t81082 = ({ const Value t81081[] = {get(R6_44126, NM(176), SITE(50386))}; call(G.css6_4957, undefined, t81081, uint32_t(1)); }); set(x_44124, NM(27), t81082, SITE(50387)); t81082; });
(void)({ const Value t81083 = x_44124; ({ const Value t81084[] = {Value((num(cx_44190) - (W9_44193 * 0.92))), y_44191, Value((W9_44193 * 1.84)), Value((H7_44194 * 0.2))}; invoke(t81083, NM(46), SITE(50388), t81084, uint32_t(4)); }); });
(void)({ const Value t81086 = ({ const Value t81085[] = {get(o_44189, NM(186), SITE(50389))}; call(G.css6_4957, undefined, t81085, uint32_t(1)); }); set(x_44124, NM(27), t81086, SITE(50390)); t81086; });
double s2_44200 = (big4_44199 ? 0.98 : 0.76); double r5_44201 = (big4_44199 ? 0.5 : 0.56);
(void)({ const Value t81087 = x_44124; invoke(t81087, NM(119), SITE(50391), nullptr, uint32_t(0)); });
(void)({ const Value t81088 = x_44124; ({ const Value t81089[] = {Value((num(cx_44190) - W9_44193)), add(y_44191, Value((H7_44194 * 0.13)))}; invoke(t81088, NM(326), SITE(50392), t81089, uint32_t(2)); }); });
(void)({ const Value t81090 = x_44124; ({ const Value t81091[] = {Value((num(cx_44190) - W9_44193)), add(y_44191, Value((H7_44194 * r5_44201)))}; invoke(t81090, NM(276), SITE(50393), t81091, uint32_t(2)); }); });
(void)({ const Value t81092 = x_44124; ({ const Value t81093[] = {Value((num(cx_44190) - (W9_44193 * s2_44200))), add(y_44191, Value((H7_44194 * 0.96)))}; invoke(t81092, NM(276), SITE(50394), t81093, uint32_t(2)); }); });
(void)({ const Value t81094 = x_44124; ({ const Value t81095[] = {Value((num(cx_44190) - ((W9_44193 * s2_44200) * 0.9))), add(y_44191, Value(H7_44194))}; invoke(t81094, NM(276), SITE(50395), t81095, uint32_t(2)); }); });
(void)({ const Value t81096 = x_44124; ({ const Value t81097[] = {add(cx_44190, Value(((W9_44193 * s2_44200) * 0.9))), add(y_44191, Value(H7_44194))}; invoke(t81096, NM(276), SITE(50396), t81097, uint32_t(2)); }); });
(void)({ const Value t81098 = x_44124; ({ const Value t81099[] = {add(cx_44190, Value((W9_44193 * s2_44200))), add(y_44191, Value((H7_44194 * 0.96)))}; invoke(t81098, NM(276), SITE(50397), t81099, uint32_t(2)); }); });
(void)({ const Value t81100 = x_44124; ({ const Value t81101[] = {add(cx_44190, Value(W9_44193)), add(y_44191, Value((H7_44194 * r5_44201)))}; invoke(t81100, NM(276), SITE(50398), t81101, uint32_t(2)); }); });
(void)({ const Value t81102 = x_44124; ({ const Value t81103[] = {add(cx_44190, Value(W9_44193)), add(y_44191, Value((H7_44194 * 0.13)))}; invoke(t81102, NM(276), SITE(50399), t81103, uint32_t(2)); }); });
(void)({ const Value t81104 = x_44124; invoke(t81104, NM(277), SITE(50400), nullptr, uint32_t(0)); });
(void)({ const Value t81105 = x_44124; invoke(t81105, NM(204), SITE(50401), nullptr, uint32_t(0)); });
(void)({ const Value t81107 = ({ const Value t81106[] = {get(R6_44126, NM(228), SITE(50402))}; call(G.css6_4957, undefined, t81106, uint32_t(1)); }); set(x_44124, NM(27), t81107, SITE(50403)); t81107; });
double t_44202 = (big4_44199 ? 0.86 : 0.93); double e_44203 = (truthy(({ const bool t81108 = big4_44199; !t81108 ? Value(t81108) : get(o_44189, NM(428), SITE(50404)); })) ? 0.5 : r5_44201);
(void)({ const Value t81109 = x_44124; invoke(t81109, NM(119), SITE(50405), nullptr, uint32_t(0)); });
(void)({ const Value t81110 = x_44124; ({ const Value t81111[] = {Value((num(cx_44190) - (W9_44193 * 0.9))), add(y_44191, Value((H7_44194 * e_44203)))}; invoke(t81110, NM(326), SITE(50406), t81111, uint32_t(2)); }); });
(void)({ const Value t81112 = x_44124; ({ const Value t81113[] = {Value((num(cx_44190) - ((W9_44193 * s2_44200) * 0.88))), add(y_44191, Value((H7_44194 * t_44202)))}; invoke(t81112, NM(276), SITE(50407), t81113, uint32_t(2)); }); });
(void)({ const Value t81114 = x_44124; ({ const Value t81115[] = {add(cx_44190, Value(((W9_44193 * s2_44200) * 0.88))), add(y_44191, Value((H7_44194 * t_44202)))}; invoke(t81114, NM(276), SITE(50408), t81115, uint32_t(2)); }); });
(void)({ const Value t81116 = x_44124; ({ const Value t81117[] = {add(cx_44190, Value((W9_44193 * 0.9))), add(y_44191, Value((H7_44194 * e_44203)))}; invoke(t81116, NM(276), SITE(50409), t81117, uint32_t(2)); }); });
(void)({ const Value t81118 = x_44124; invoke(t81118, NM(277), SITE(50410), nullptr, uint32_t(0)); });
(void)({ const Value t81119 = x_44124; invoke(t81119, NM(204), SITE(50411), nullptr, uint32_t(0)); });
}
}
bool lit8_44195 = less(get(R6_44126, NM(65), SITE(50412)), Value(0.12), 1); double r4_44196 = Jmax(0.1, ((truthy(get(o_44189, NM(428), SITE(50413))) ? 0.12 : 0.1) * k_44192)); Value yl_44197 = add(y_44191, Value(((truthy(get(o_44189, NM(1015), SITE(50415))) ? 0.62 : (less(get(o_44189, NM(140), SITE(50414)), Value(2.8), 1) ? 0.28 : 0.42)) * H7_44194))); Value spots_44198 = (truthy(get(o_44189, NM(1015), SITE(50416))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t81120(spots_44198); t81120.next();) { Value u_44204 = t81120.now();
{
if ((truthy(get(o_44189, NM(428), SITE(50418))) ? lit8_44195 : (lit8_44195 || less(get(o_44189, NM(392), SITE(50417)), Value(0.1), 1)))) {
{
Value c2_44205 = (truthy(get(o_44189, NM(428), SITE(50419))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t81122 = ({ const Value t81121[] = {c2_44205, Value(0.22)}; call(G.css6_4957, undefined, t81121, uint32_t(2)); }); set(x_44124, NM(27), t81122, SITE(50420)); t81122; });
(void)({ const Value t81123 = x_44124; invoke(t81123, NM(119), SITE(50421), nullptr, uint32_t(0)); });
(void)({ const Value t81124 = x_44124; ({ const Value t81125[] = {add(cx_44190, Value((num(u_44204) * W9_44193))), yl_44197, Value((r4_44196 * (truthy(get(o_44189, NM(428), SITE(50422))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t81124, NM(275), SITE(50423), t81125, uint32_t(5)); }); });
(void)({ const Value t81126 = x_44124; invoke(t81126, NM(204), SITE(50424), nullptr, uint32_t(0)); });
(void)({ const Value t81128 = ({ const Value t81127[] = {c2_44205, Value(0.95)}; call(G.css6_4957, undefined, t81127, uint32_t(2)); }); set(x_44124, NM(27), t81128, SITE(50425)); t81128; });
}
} else {
(void)({ const Value t81131 = ({ const Value t81129[] = {(truthy(get(o_44189, NM(428), SITE(50427))) ? ({ const Value t81130 = get(R6_44126, NM(193), SITE(50426)); truthy(t81130) ? t81130 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4957, undefined, t81129, uint32_t(1)); }); set(x_44124, NM(27), t81131, SITE(50428)); t81131; });
}
(void)({ const Value t81132 = x_44124; invoke(t81132, NM(119), SITE(50429), nullptr, uint32_t(0)); });
(void)({ const Value t81133 = x_44124; ({ const Value t81134[] = {add(cx_44190, Value((num(u_44204) * W9_44193))), yl_44197, Value(r4_44196), Value(0.0), Value(7.0)}; invoke(t81133, NM(275), SITE(50430), t81134, uint32_t(5)); }); });
(void)({ const Value t81135 = x_44124; invoke(t81135, NM(204), SITE(50431), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_44189, NM(1987), SITE(50432)))) {
{
(void)({ const Value t81136 = TX(2770); set(x_44124, NM(27), t81136, SITE(50433)); t81136; });
(void)({ const Value t81137 = x_44124; invoke(t81137, NM(119), SITE(50434), nullptr, uint32_t(0)); });
(void)({ const Value t81138 = x_44124; ({ const Value t81139[] = {add(cx_44190, Value(({ double t81140 = ((((less(get(o_44189, NM(1987), SITE(50435)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_44129) * W9_44193) * 0.92); (t81140 * (truthy(get(o_44189, NM(428), SITE(50436))) ? 1.0 : (-1.0))); }))), yl_44197, Value((r4_44196 * 1.1)), Value(0.0), Value(7.0)}; invoke(t81138, NM(275), SITE(50437), t81139, uint32_t(5)); }); });
(void)({ const Value t81141 = x_44124; invoke(t81141, NM(204), SITE(50438), nullptr, uint32_t(0)); });
}
}
}
}
(void)f5346(Value(0.0), at19_44139, R6_44126, F6_44134, X_44137, G23_44133, x_44124, Y_44138, hand7_44129, off3_44136, h4_44135);
if (truthy(get(R6_44126, NM(729), SITE(50439)))) {
(void)f5338(x_44124, R6_44126, B14_44127, G23_44133);
}
(void)({ const Value t81142 = x_44124; invoke(t81142, NM(40), SITE(50440), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// real2 170621
Value w5538(const Call& c) { Globals& G = *now_; (void)c;     Value lists_45606 = restArgs(c, 0); 
if (G.REAL2_5650) {
{
for (Walk t83937(({ const Value t83938 = lists_45606; invoke(t83938, NM(212), SITE(52454), nullptr, uint32_t(0)); })); t83937.next();) { Value c2_45607 = t83937.now();
if (truthy(({ Value t83939 = G.NAMES12_5651; element(t83939, get(c2_45607, NM(532), SITE(52455))); }))) {
{
for (Walk t83940(listed({get(c2_45607, NM(710), SITE(52456)), get(c2_45607, NM(1274), SITE(52457))})); t83940.next();) { Value v_45608 = t83940.now();
if (truthy(v_45608)) {
(void)({ const Value t83942 = ({ Value t83941 = G.NAMES12_5651; element(t83941, get(c2_45607, NM(532), SITE(52458))); }); set(v_45608, NM(91), t83942, SITE(52459)); t83942; });
}
}
}
}
}
}
}
return undefined;
}
// function 172082
Value w5574(const Call& c) { (void)c;   const Value s2_45804 = c.fn->held_()[0];  Value id_45826 = c[0]; 
return Value(less(get(element(get(s2_45804, NM(2181), SITE(52954)), id_45826), NM(117), SITE(52955)), Value(0.0), 1));
}
// function 172108
Value w5579(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45829 = c.fn->held_()[0]; const Value s2_45828 = c.fn->held_()[1];  Value k2_45837 = c[0]; 
return Value(((({ Value t84384 = get(element(G.KITS_130, k2_45837), NM(6), SITE(52985)); equal(t84384, get(c2_45829, NM(532), SITE(52986))); }) && !truthy(element(f5605(s2_45828), k2_45837))) && f5606(s2_45828, k2_45837)));
}
// function 172138
Value w5591(const Call& c) { (void)c;   Box* ch2_45679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45683 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45860 = c.fn->held_()[2]; const Value k_45861 = c.fn->held_()[3]; const Value q2_45863 = c.fn->held_()[4]; const Value s2_45859 = c.fn->held_()[5]; const Value off3_45865 = c.fn->held_()[6];  Value d_45872 = c[0]; 
return ({ const Value t84506[] = {glue({TX(3134), ({ const Value t84507[] = {get(d_45872, NM(532), SITE(53099))}; call(ours3_45683->v, undefined, t84507, uint32_t(1)); })}), listed({TX(1567), get(c2_45860, NM(80), SITE(53100)), k_45861, add(TX(3135), get(d_45872, NM(80), SITE(53101)))}), made(SHAPE(856), {Value(1.0), ({ const Value t84511 = ({ Value t84509; t84509 = ({ const Value t84510 = get(get(q2_45863, NM(123), SITE(53102)), NM(459), SITE(53103)); if (t84510.none()) goto L84508; get(t84510, NM(717), SITE(53104)); }); L84508: t84509; }); truthy(t84511) ? t84511 : TX(2); }), (!truthy(get(get(q2_45863, NM(123), SITE(53106)), NM(459), SITE(53107))) ? TX(3136) : (less(lengthOf(f5598(s2_45859), SITE(53105)), Value(1.0), 1) ? TX(3133) : off3_45865))})}; call(ch2_45679->v, undefined, t84506, uint32_t(3)); });
}
// ok 172009
Value w5654(const Call& c) { (void)c;   Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_46038 = c[0]; 
return f5657(s2_46038, own9_45673, stamp3_45672);
}
// steps3 172099
Value f5661(Value k_46048, Value done2_46049, Value at19_46050, Value keep4_46051, Box* money2_45692) { Globals& G = *now_; 
return made(SHAPE(873), {TX(3224), TX(3101), ({ const Value t84989 = get(element(G.KITS_130, k_46048), NM(885), SITE(53562)); ({ const Value t84990[] = {Value(function(w5662, "", 1, {keep4_46051, Value(reinterpret_cast<uint64_t>(money2_45692), 0), done2_46049, at19_46050}, 2))}; invoke(t84989, NM(16), SITE(53563), t84990, uint32_t(1)); }); }), Value(array())});
}
// joining 173135
Value f5676(Value w_46103, Box* SPARE2_46085, Box* TELL_46084, Box* FIXED_46086) { Globals& G = *now_; 
{ double k_46104 = 0.0;
for (; ({ double t85072 = k_46104; less(Value(t85072), lengthOf(SPARE2_46085->v, SITE(53655)), 2); }); (k_46104 = (k_46104 + 1.0))) {
{
Value gone2_46105 = ({ const Value t85075 = ({ const Value t85073 = SPARE2_46085->v; ({ const Value t85074[] = {Value(0.0), Value(k_46104)}; invoke(t85073, NM(74), SITE(53656), t85074, uint32_t(2)); }); }); ({ const Value t85076[] = {Value(function(w5677, "", 1, {}, 2))}; invoke(t85075, NM(206), SITE(53657), t85076, uint32_t(1)); }); }); Value plan9_46106 = Value(object());
Value at19_46107 = w_46103; double room9_46108 = 2.0; bool ok2_46109 = true;
for (Walk t85077(G.ORDER2_5719); t85077.next();) { Value id_46111 = t85077.now();
{
Value c2_46112 = element(G.SCENES_5718, id_46111);
if (truthy(({ const bool t85080 = less(get(c2_46112, NM(126), SITE(53658)), Value(17.0), 1); t85080 ? Value(t85080) : ({ const Value t85078 = gone2_46105; ({ const Value t85079[] = {id_46111}; invoke(t85078, NM(443), SITE(53659), t85079, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_46111, TX(773))) {
{
(void)({ const Value t85081 = get(plan9_46106, NM(1717), SITE(53660)); set(plan9_46106, NM(2221), t85081, SITE(53661)); t85081; });
continue;
}
}
if (truthy(({ const Value t85084 = ({ const Value t85082 = TELL_46084->v; ({ const Value t85083[] = {id_46111}; invoke(t85082, NM(443), SITE(53662), t85083, uint32_t(1)); }); }); !truthy(t85084) ? t85084 : Value(!equal(id_46111, element(TELL_46084->v, 0.0))); }))) {
{
(void)({ const Value t85085 = element(plan9_46106, element(TELL_46084->v, 0.0)); put(plan9_46106, id_46111, t85085); t85085; });
continue;
}
}
if (!truthy(room9_46108)) {
{
(at19_46107 = Value((num(at19_46107) + 1.0)));
(void)(room9_46108 = 2.0);
}
}
if (({ Value t85086 = get(c2_46112, NM(126), SITE(53663)); less(t85086, at19_46107, 1); })) {
{
(void)(at19_46107 = get(c2_46112, NM(126), SITE(53664)));
(void)(room9_46108 = 2.0);
}
}
(room9_46108 = (room9_46108 - 1.0));
(void)({ const Value t85087 = at19_46107; put(plan9_46106, id_46111, t85087); t85087; });
if (truthy(({ const bool t85090 = less(at19_46107, Value(17.0), 1); t85090 ? Value(t85090) : ({ const Value t85089 = element(FIXED_46086->v, id_46111); !truthy(t85089) ? t85089 : Value(({ Value t85088 = at19_46107; !equal(t85088, element(FIXED_46086->v, id_46111)); })); }); }))) {
(void)(ok2_46109 = false);
}
}
}
if ((ok2_46109 && !({ Value t85091 = get(plan9_46106, NM(2222), SITE(53665)); less(t85091, Value((num(get(plan9_46106, NM(2223), SITE(53666))) - 3.0)), 1); }))) {
return made(SHAPE(879), {plan9_46106, gone2_46105});
}
}
} }
return null;
}
// begin4 173166
Value f5678(Value s2_46113, Box* CATCH_46083, Value D11_46078, Box* SPARE2_46085, Box* TELL_46084, Box* FIXED_46086) { 
if (truthy(get(s2_46113, NM(2212), SITE(53667)))) {
return undefined;
}
bool early3_46114 = less(get(s2_46113, NM(2136), SITE(53668)), CATCH_46083->v, 2);
(void)({ const Value t85093 = made(SHAPE(880), {Value((({ Value t85092 = (early3_46114 ? Value((num(get(s2_46113, NM(652), SITE(53669))) - 1.0)) : get(s2_46113, NM(652), SITE(53670))); (num(t85092) * num(get(D11_46078, NM(2224), SITE(53671)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_46113, NM(2212), t85093, SITE(53672)); t85093; });
if ((early3_46114 && less(get(s2_46113, NM(2136), SITE(53673)), Value(1.0), 1))) {
{
const Value t85094 = f5676(get(s2_46113, NM(2136), SITE(53674)), SPARE2_46085, TELL_46084, FIXED_46086); needObject(t85094); Value plan9_46115 = get(t85094, NM(142), SITE(53675)); Value gone2_46116 = get(t85094, NM(1144), SITE(53676));
(void)({ const Value t85095 = plan9_46115; set(get(s2_46113, NM(2212), SITE(53677)), NM(142), t85095, SITE(53678)); t85095; });
for (Walk t85096(gone2_46116); t85096.next();) { Value id_46117 = t85096.now();
(void)({ const Value t85097 = TX(2); put(get(get(s2_46113, NM(2212), SITE(53679)), NM(2138), SITE(53680)), id_46117, t85097); t85097; });
}
if (truthy(({ const Value t85098 = gone2_46116; ({ const Value t85099[] = {TX(3247)}; invoke(t85098, NM(443), SITE(53681), t85099, uint32_t(1)); }); }))) {
(void)({ const double t85100 = 0.0; set(get(get(s2_46113, NM(2212), SITE(53682)), NM(116), SITE(53683)), NM(154), Value(t85100), SITE(53684)); t85100; });
}
}
}
if (!early3_46114) {
{
(void)({ const Value t85101 = D11_46078; ({ const Value t85102[] = {s2_46113, TX(3252)}; invoke(t85101, NM(717), SITE(53685), t85102, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5678(const Call& c) { (void)c; Box* CATCH_46083 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46078 = c.fn->held_()[1]; Box* SPARE2_46085 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_46084 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_46086 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f5678(c[0], CATCH_46083, D11_46078, SPARE2_46085, TELL_46084, FIXED_46086)); }
// u 173365
Value f5714(Value s2_46254, double k_46255, Value stamp3_46223) { Globals& G = *now_; 
return ({ const Value t85330[] = {({ const Value t85331 = get(s2_46254, NM(516), SITE(53937)); truthy(t85331) ? t85331 : Value(1.0); }), ({ const Value t85332[] = {s2_46254}; call(stamp3_46223, undefined, t85332, uint32_t(1)); }), Value((4100.0 + k_46255)), Value(7.0)}; call(G.hash_268, undefined, t85330, uint32_t(4)); });
}
// function 173534
Value w5749(const Call& c) { (void)c;   const Value may_46246 = c.fn->held_()[0]; const Value s2_46369 = c.fn->held_()[1]; const Value D11_46220 = c.fn->held_()[2]; const Value stamp3_46223 = c.fn->held_()[3]; const Value ready7_46233 = c.fn->held_()[4];  Value c3_46373 = c[0]; 
return Value(!truthy(f5720(s2_46369, c3_46373, D11_46220, stamp3_46223, ready7_46233)));
}
// function 173675
Value w5766(const Call& c) { (void)c;     Value d_46410 = c[0]; 
return get(d_46410, NM(2023), SITE(54427));
}
// tell2 174482
Value f5854(Value t_46729, Value mood_46730, Value s2_46725) { Globals& G = *now_; 
(void)({ const Value t86855[] = {s2_46725, t_46729, mood_46730}; call(G.note_5833, undefined, t86855, uint32_t(3)); });
if (truthy(get(s2_46725, NM(2255), SITE(55273)))) {
(void)({ const Value t86858 = ({ const Value t86857 = get(s2_46725, NM(2255), SITE(55276)); Value t86856 = get(t86857, NM(1884), SITE(55274)); if (!truthy(t86856)) { t86856 = Value(array()); set(t86857, NM(1884), t86856, SITE(55275)); } t86856; }); ({ const Value t86859[] = {t_46729}; invoke(t86858, NM(2), SITE(55277), t86859, uint32_t(1)); }); });
} else {
(void)({ const Value t86861 = made(SHAPE(939), {({ const Value t86860[] = {s2_46725}; call(G.stamp2_5870, undefined, t86860, uint32_t(1)); }), t_46729}); set(s2_46725, NM(2053), t86861, SITE(55278)); t86861; });
}
return undefined;
}
// function 176568
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_47164 = c.fn->held_()[0];  Value d_47216 = c[0]; 
return glue({TX(3974), ({ const Value t88964[] = {({ const Value t88965 = global(NM(14), SITE(57425)); ({ Arr* t88966 = array(1); spread(t88966, ({ const Value t88967[] = {car3_47164, d_47216}; call(G.lastRuns_5863, undefined, t88967, uint32_t(2)); })); const Value t88966r = invoke(t88965, NM(134), SITE(57426), t88966->a, uint32_t(t88966->n)); keep(t88966); t88966r; }); })}; call(G.sec5_5758, undefined, t88964, uint32_t(1)); }), TX(3975), element(G.OVER6_5865, d_47216), TX(2884)});
}
// firstRace 176579
Value f6000(Value s2_47219) { Globals& G = *now_; 
Value d_47220 = f5970(s2_47219); Value c2_47221 = get(d_47220, NM(1146), SITE(57429)); Value m3_47222 = ({ Value t88976 = element(get(get(element(get(d_47220, NM(2400), SITE(57430)), 1.0), NM(2086), SITE(57431)), NM(428), SITE(57432)), 1.0); f5879(s2_47219, t88976, (equal(get(s2_47219, NM(2103), SITE(57434)), c2_47221) ? TX(3615) : ({ Value t88974; t88974 = ({ const Value t88975 = c2_47221; if (t88975.none()) goto L88973; get(t88975, NM(80), SITE(57433)); }); L88973: t88974; }))); }); Value need3_47223 = (truthy(({ const Value t88977 = regex(TX(3969), ""); ({ const Value t88978[] = {get(m3_47222, NM(442), SITE(57436))}; invoke(t88977, NM(72), SITE(57437), t88978, uint32_t(1)); }); })) ? get(m3_47222, NM(2123), SITE(57435)) : Value(array())); Value it_47224 = glue({TX(3976), ({ const Value t88979[] = {({ Value t88981; t88981 = ({ const Value t88982 = c2_47221; if (t88982.none()) goto L88980; get(t88982, NM(532), SITE(57438)); }); L88980: t88981; })}; call(G.ride5_5782, undefined, t88979, uint32_t(1)); })});
return (truthy(lengthOf(need3_47223, SITE(57442))) ? glue({it_47224, TX(3977), ({ const Value t88985 = ({ const Value t88983 = need3_47223; ({ const Value t88984[] = {Value(function(w6001, "", 1, {}, 2))}; invoke(t88983, NM(16), SITE(57439), t88984, uint32_t(1)); }); }); ({ const Value t88986[] = {TX(3818)}; invoke(t88985, NM(17), SITE(57440), t88986, uint32_t(1)); }); }), TX(2835), ({ const Value t88987[] = {({ const Value t88988[] = {({ const Value t88989 = need3_47223; ({ const Value t88990[] = {Value(function(w6002, "", 1, {}, 2))}; invoke(t88989, NM(16), SITE(57441), t88990, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t88988, uint32_t(1)); })}; call(G.money_5756, undefined, t88987, uint32_t(1)); }), TX(2884)}) : glue({it_47224, TX(3978)}));
}
// plan4 177547
Value f6034(Value i_47391, Value wide4_47392, Value G23_47393) { Globals& G = *now_; if (missing(wide4_47392)) wide4_47392 = Value(0.0); 
Value A3_47394 = element(G.ART2_708, i_47391); double c2_47395 = (num(({ Value t89409 = get(A3_47394, NM(394), SITE(57733)); add(t89409, get(A3_47394, NM(166), SITE(57734))); })) / 2.0); double h4_47396 = Jmax(1.95, (num(lengthOf(A3_47394, SITE(57735))) / 2.0)); double l_47397 = ((c2_47395 - h4_47396) - 0.22); double r4_47398 = ((c2_47395 + h4_47396) + 0.2); Value W9_47399 = Value(array());
(void)f6035(TX(2021), (l_47397 - 1.66), 0.0, TX(2606), undefined, W9_47399);
(void)f6035(TX(4090), (l_47397 - 1.42), 0.155, TX(2021), undefined, W9_47399);
(void)f6035(TX(4091), (l_47397 - 0.52), 0.88, TX(2021), undefined, W9_47399);
(void)f6035(TX(4092), (l_47397 - 1.6), 0.88, TX(2021), undefined, W9_47399);
(void)f6035(TX(4093), (l_47397 - 1.2), 0.88, TX(2021), undefined, W9_47399);
(void)f6035(TX(4094), (l_47397 - 0.98), 0.88, TX(2021), made(SHAPE(287), {listed({Value(0.36), Value(0.15)})}), W9_47399);
(void)f6035(TX(4095), (l_47397 - 1.62), 1.3, TX(1535), undefined, W9_47399);
(void)f6035(TX(4096), (c2_47395 - 2.2), 1.62, TX(1535), undefined, W9_47399);
(void)f6035(TX(4097), (c2_47395 - 0.68), 1.7, TX(1535), undefined, W9_47399);
(void)f6035(TX(630), (c2_47395 - 0.08), 2.28, TX(1535), undefined, W9_47399);
(void)f6035(TX(4098), (c2_47395 - 0.02), 1.78, TX(1535), made(SHAPE(287), {listed({Value(0.62), Value(0.36)})}), W9_47399);
(void)f6035(TX(567), (c2_47395 + 0.92), 2.02, TX(1535), undefined, W9_47399);
(void)f6035(TX(4099), (c2_47395 + 0.96), 2.05, TX(567), made(SHAPE(287), {listed({Value(0.42), Value(0.27)})}), W9_47399);
(void)f6035(TX(4100), (c2_47395 + 1.44), 2.05, TX(567), made(SHAPE(287), {listed({Value(0.62), Value(0.2)})}), W9_47399);
(void)f6035(TX(4101), (c2_47395 + 1.12), 1.52, TX(1535), made(SHAPE(287), {listed({Value(0.38), Value(0.38)})}), W9_47399);
(void)f6035(TX(4102), (c2_47395 + 1.72), 1.52, TX(1535), made(SHAPE(287), {listed({Value(0.42), Value(0.3)})}), W9_47399);
(void)f6035(TX(1109), r4_47398, 0.0, TX(2606), undefined, W9_47399);
(void)f6035(TX(4103), (r4_47398 - 0.01), 0.88, TX(1109), undefined, W9_47399);
(void)f6035(TX(1246), (r4_47398 + 0.1), 2.2, TX(1535), undefined, W9_47399);
(void)f6035(TX(4104), (r4_47398 + 0.78), 1.12, TX(1535), undefined, W9_47399);
(void)f6035(TX(4105), (r4_47398 + 0.74), 1.0, TX(1535), made(SHAPE(287), {listed({Value(0.34), Value(0.03)})}), W9_47399);
(void)f6035(TX(4106), (r4_47398 + 0.87), 1.03, TX(4105), made(SHAPE(287), {listed({Value(0.082), Value(0.095)})}), W9_47399);
(void)f6035(TX(4107), (r4_47398 + 0.68), 0.0, TX(2606), undefined, W9_47399);
(void)f6035(TX(2341), (r4_47398 + 1.5), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.65), Value(0.41)})}), W9_47399);
(void)f6035(TX(4108), (r4_47398 + 1.55), 0.41, TX(2341), undefined, W9_47399);
(void)f6035(TX(4109), (r4_47398 + 1.97), 0.41, TX(2341), made(SHAPE(994), {TX(1144)}), W9_47399);
(void)f6035(TX(4110), (r4_47398 + 1.44), 1.1, TX(1535), undefined, W9_47399);
if (less(wide4_47392, Value(0.7), 1)) {
{
(void)f6035(TX(4111), (l_47397 - 2.42), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.65), Value(1.03)})}), W9_47399);
(void)f6035(TX(4112), (l_47397 - 2.36), 1.55, TX(1535), made(SHAPE(287), {listed({Value(0.52), Value(0.72)})}), W9_47399);
}
}
if (less(wide4_47392, Value(1.6), 1)) {
(void)f6035(TX(4113), (r4_47398 + 2.5), 0.0, TX(2606), undefined, W9_47399);
}
if (less(wide4_47392, Value(2.6), 1)) {
(void)f6035(TX(78), (r4_47398 + 2.95), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.92), Value(2.05)})}), W9_47399);
}
return made(SHAPE(995), {W9_47399, ({ const Value t89410 = global(NM(50), SITE(57736)); ({ const Value t89411[] = {({ const Value t89412 = W9_47399; ({ const Value t89413[] = {Value(function(w6036, "", 1, {}, 2))}; invoke(t89412, NM(16), SITE(57737), t89413, uint32_t(1)); }); })}; invoke(t89410, NM(1388), SITE(57738), t89411, uint32_t(1)); }); }), Value(l_47397), Value(r4_47398), Value(c2_47395), listed({Value(Jmin((c2_47395 - 1.65), (truthy(({ const Value t89417 = ({ Value t89415; t89415 = ({ const Value t89416 = G23_47393; if (t89416.none()) goto L89414; get(t89416, NM(1934), SITE(57740)); }); L89414: t89415; }); !truthy(t89417) ? t89417 : get(G23_47393, NM(1146), SITE(57741)); })) ? (num(get(G23_47393, NM(2149), SITE(57739))) - 0.75) : 9000000000.0))), Value(Jmax((c2_47395 + 1.65), num((truthy(({ const Value t89421 = ({ Value t89419; t89419 = ({ const Value t89420 = G23_47393; if (t89420.none()) goto L89418; get(t89420, NM(1934), SITE(57743)); }); L89418: t89419; }); !truthy(t89421) ? t89421 : get(G23_47393, NM(1146), SITE(57744)); })) ? add(get(G23_47393, NM(2149), SITE(57742)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_47395 - 1.35)), Value((c2_47395 + 1.15))}), Value((r4_47398 + 0.4))});
}
Value w6034(const Call& c) { (void)c;  return Value(f6034(c[0], c[1], c[2])); }
// function 177663
Value w6046(const Call& c) { (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p3_47455 = c[0]; 
(void)({ const Value t89546 = p3_47455; ({ const Value t89547[] = {Value((-0.21)), Value((truthy(get(s2_47412, NM(2411), SITE(57818))) ? 0.0 : (-0.62))), Value(function(w6047, "", 1, {s2_47412}, 2))}; invoke(t89546, NM(638), SITE(57819), t89547, uint32_t(3)); }); });
return undefined;
}
// hang3 179856
Value f6239(Value id_48130, Value f3_48131, Value p_48095, Value X_48090, Value B14_48094, Value k_48089, Value P15_48087) { 
Value q2_48132 = f6238(id_48130, P15_48087);
if (truthy(q2_48132)) {
(void)({ const Value t91053 = p_48095; ({ const Value t91054[] = {({ const Value t91055[] = {get(q2_48132, NM(7), SITE(58705))}; call(X_48090, undefined, t91055, uint32_t(1)); }), Value((num(B14_48094) - (num(get(q2_48132, NM(8), SITE(58706))) * num(k_48089)))), f3_48131}; invoke(t91053, NM(81), SITE(58707), t91054, uint32_t(3)); }); });
}
return undefined;
}
// function 180051
Value w6266(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p3_48206 = c[0]; 
(void)({ const Value t91424 = p3_48206; ({ const Value t91425[] = {Value(0.0), Value(0.0), Value(0.31), TX(1916)}; invoke(t91424, NM(171), SITE(58862), t91425, uint32_t(4)); }); });
(void)({ const Value t91426 = p3_48206; ({ const Value t91427[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t91428[] = {TX(1903)}; call(dim15_48099, undefined, t91428, uint32_t(1)); })}; invoke(t91426, NM(171), SITE(58863), t91427, uint32_t(4)); }); });
return undefined;
}
// function 180765
Value w6316(const Call& c) { (void)c;     Value p3_48340 = c[0]; 
(void)({ const Value t91936 = p3_48340; ({ const Value t91937[] = {TX(4586), TX(4354)}; invoke(t91936, NM(473), SITE(59142), t91937, uint32_t(2)); }); });
(void)({ const Value t91938 = p3_48340; ({ const Value t91939[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4587), Value(1.0), Value(0.02)}; invoke(t91938, NM(61), SITE(59143), t91939, uint32_t(7)); }); });
return undefined;
}
// fx 182112
Value w6438(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48684 = c.fn->held_()[0]; const double dies_48677 = num(c.fn->held_()[1]); const Value G23_48675 = c.fn->held_()[2]; const Value d_48673 = c.fn->held_()[3]; const double len3_48678 = num(c.fn->held_()[4]);  Value x_48696 = c[0]; Value V5_48697 = c[1]; 
if ((less(t_48684, Value(0.7), 1) && less(t_48684, Value((dies_48677 + 1.5)), 0))) {
(void)({ const Value t92777[] = {x_48696, V5_48697, G23_48675, get(d_48673, NM(532), SITE(59624)), t_48684, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t92778[] = {t_48684, Value(dies_48677), Value((dies_48677 + 1.5))}; call(G.S37_6242, undefined, t92778, uint32_t(3)); })))))}; call(G.hazy_6258, undefined, t92777, uint32_t(8)); });
}
if (less(t_48684, Value(2.6), 1)) {
(void)({ const Value t92779[] = {x_48696, V5_48697, G23_48675, t_48684, Value(({ double t92782 = (0.55 * num(({ const Value t92780[] = {t_48684, Value(2.6), Value(5.0)}; call(G.S37_6242, undefined, t92780, uint32_t(3)); }))); (t92782 * (1.0 - (0.8 * num(({ const Value t92781[] = {t_48684, Value((dies_48677 + 2.0)), Value(len3_48678)}; call(G.S37_6242, undefined, t92781, uint32_t(3)); }))))); }))}; call(G.fumes2_6275, undefined, t92779, uint32_t(5)); });
}
return undefined;
}
// function 182218
Value w6477(const Call& c) { (void)c;   const Value X_48809 = c.fn->held_()[0]; const double dx_48817 = num(c.fn->held_()[1]); const Value t_48816 = c.fn->held_()[2]; const bool off3_48821 = truthy(c.fn->held_()[3]);  Value p_48824 = c[0]; 
return ({ const Value t92979 = p_48824; ({ const Value t92980[] = {add(X_48809, Value(dx_48817)), Value((-0.04)), Value(function(w6478, "", 1, {t_48816, Value(off3_48821)}, 2))}; invoke(t92979, NM(638), SITE(59781), t92980, uint32_t(3)); }); });
}
// function 182598
Value w6554(const Call& c) { Globals& G = *now_; (void)c;     Value n4_49129 = c[0]; 
return listed({Value((0.02 + (num(n4_49129) * G.NUT_6302))), TX(4803)});
}
// at 185561
Value w6725(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49801 = c.fn->held_()[0]; const Value b_49802 = c.fn->held_()[1]; const double cut3_49803 = num(c.fn->held_()[2]); const Value e_49800 = c.fn->held_()[3];  Value t_49806 = c[0]; 
double j_49807 = (0.006 * std::sin((num(t_49806) * 88.0))); Value men_49808 = listed({made(SHAPE(1079), {TX(3155), a2_49801, Value((-1.0)), (less(t_49806, Value(4.0), 0) ? TX(1400) : TX(1265)), t_49806}), made(SHAPE(1079), {TX(4645), add(a2_49801, Value(1.2)), Value((-1.0)), (less(t_49806, Value(3.2), 0) ? TX(1213) : TX(4670)), t_49806})});
if (!equal(b_49802, TX(3155))) {
(void)({ const Value t94787 = men_49808; ({ const Value t94788[] = {made(SHAPE(1169), {b_49802, add(a2_49801, Value(0.56)), Value((-1.0)), (less(t_49806, Value(3.4), 0) ? TX(1400) : TX(1265)), Value(Jmax(0.0, (num(t_49806) - 3.4))), Value(1.0)})}; invoke(t94787, NM(2), SITE(60989), t94788, uint32_t(1)); }); });
}
return made(SHAPE(1172), {made(SHAPE(1173), {Value(1.0), Value(true), Value(j_49807)}), men_49808, made(SHAPE(1055), {({ const Value t94789[] = {t_49806, Value((cut3_49803 - 0.4)), Value((cut3_49803 + 1.0))}; call(G.S42_6412, undefined, t94789, uint32_t(3)); })}), Value(function(w6726, "fx", 2, {t_49806, e_49800}, 2))});
}
// function 185739
Value w6762(const Call& c) { (void)c;   const Value e_49945 = c.fn->held_()[0];  Value c2_49954 = c[0]; 
return Value(({ Value t95010 = get(c2_49954, NM(80), SITE(61165)); equal(t95010, Value(num(get(e_49945, NM(2252), SITE(61166))))); }));
}
// function 192705
Value w6813(const Call& c) { (void)c;   const Value o_50177 = c.fn->held_()[0];  Value q3_50178 = c[0]; 
return Value(({ Value t95540 = get(get(q3_50178, NM(425), SITE(61548)), NM(91), SITE(61549)); equal(t95540, get(get(o_50177, NM(425), SITE(61550)), NM(91), SITE(61551))); }));
}
// constructor 481
Value w6995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t98407 = c[0]; if (t98407.undef()) t98407 = Value(0.7); Value hz_50708 = t98407; Value t98408 = c[1]; if (t98408.undef()) t98408 = Value(6.0); Value follow3_50709 = t98408; Value t98409 = c[2]; if (t98409.undef()) t98409 = Value(60.0); Value every2_50710 = t98409; 
(void)({ const Value t98410 = hz_50708; set(self, NM(2706), t98410, SITE(64710)); t98410; });
(void)({ const Value t98411 = follow3_50709; set(self, NM(2707), t98411, SITE(64711)); t98411; });
(void)({ const Value t98412 = every2_50710; set(self, NM(529), t98412, SITE(64712)); t98412; });
(void)({ const Value t98413 = Value(object()); set(self, NM(302), t98413, SITE(64713)); t98413; });
return self;
}
// function 582
Value w7012(const Call& c) { (void)c;     Value i_50772 = c[0]; 
return get(i_50772, NM(186), SITE(64825));
}
// wear 910
Value w7069(const Call& c) { Globals& G = *now_; (void)c;     Value x_50985 = c[0]; Value name_50986 = c[1]; Value l_50987 = c[2]; Value y_50988 = c[3]; Value w_50989 = c[4]; Value v_50990 = c[5]; 
Value c2_50991 = (less(v_50990, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(65182)) : (less(v_50990, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(65183)) : get(G.C_30, NM(24), SITE(65184))));
(void)({ const Value t98978[] = {x_50985, name_50986, l_50987, Value((num(y_50988) - 18.2)), Value(11.5), TX(2923)}; call(G.label_60, undefined, t98978, uint32_t(6)); });
(void)({ double t98980 = (num(y_50988) - 4.5); Value t98981 = ({ const Value t98979[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t98979, uint32_t(2)); }); f4(x_50985, Value(std::ceil(num(v_50990))), l_50987, Value(t98980), t98981, (equal(c2_50991, get(G.C_30, NM(211), SITE(65186))) ? get(G.C_30, NM(39), SITE(65185)) : c2_50991), TX(13)); });
(void)({ const Value t98982 = TX(5448); set(x_50985, NM(27), t98982, SITE(65187)); t98982; });
(void)({ const Value t98983 = x_50985; ({ const Value t98984[] = {l_50987, y_50988, w_50989, Value(2.0)}; invoke(t98983, NM(46), SITE(65188), t98984, uint32_t(4)); }); });
(void)({ const Value t98985 = c2_50991; set(x_50985, NM(27), t98985, SITE(65189)); t98985; });
(void)({ const Value t98986 = x_50985; ({ const Value t98987[] = {l_50987, y_50988, Value((num(w_50989) * num(({ const Value t98988[] = {Value((num(v_50990) / 100.0))}; call(G.clamp_34, undefined, t98988, uint32_t(1)); })))), Value(2.0)}; invoke(t98986, NM(46), SITE(65190), t98987, uint32_t(4)); }); });
(void)({ const Value t98989 = get(G.C_30, NM(39), SITE(65191)); set(x_50985, NM(27), t98989, SITE(65192)); t98989; });
(void)({ const Value t98990 = x_50985; ({ const Value t98991[] = {Value((num(add(l_50987, Value((num(w_50989) * num(({ const Value t98992[] = {Value((num(v_50990) / 100.0))}; call(G.clamp_34, undefined, t98992, uint32_t(1)); })))))) - 1.0)), Value((num(y_50988) - 1.5)), Value(2.0), Value(5.0)}; invoke(t98990, NM(46), SITE(65193), t98991, uint32_t(4)); }); });
return undefined;
}
// function 947
Value w7075(const Call& c) { (void)c;     Value g_51002 = c[0]; 
return element(g_51002, 1.0);
}
// function 1287
Value w7129(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_51259 = num(c.fn->held_()[0]); const Value x_51256 = c.fn->held_()[1]; const double cnt_51263 = num(c.fn->held_()[2]); const double W9_51262 = num(c.fn->held_()[3]); const double dx_51264 = num(c.fn->held_()[4]); const Value t_51255 = c.fn->held_()[5]; const Value w_51257 = c.fn->held_()[6];  const Value t99593 = listOf(c[0]); Value k_51269 = element(t99593, 0.0); Value top3_51270 = element(t99593, 2.0); Value col_51271 = element(t99593, 3.0); Value low9_51272 = element(t99593, 4.0); Value mul3_51273 = element(t99593, 5.0); Value unit5_51274 = element(t99593, 6.0); Value t99594 = element(t99593, 7.0); if (t99594.undef()) t99594 = Value(0.0); Value plus2_51275 = t99594; Value dec_51276 = element(t99593, 8.0); Value q2_51277 = c[1]; 
double y02_51278 = ((num(add(q2_51277, Value(1.0))) * lh_51259) - 4.0); double H7_51279 = (lh_51259 - 9.0); Value B14_51280 = element(get(self, NM(2718), SITE(65802)), k_51269);
(void)({ const Value t99595 = col_51271; set(x_51256, NM(289), t99595, SITE(65803)); t99595; });
(void)({ const double t99596 = 1.5; set(x_51256, NM(290), Value(t99596), SITE(65804)); t99596; });
(void)({ const Value t99597 = TX(225); set(x_51256, NM(303), t99597, SITE(65805)); t99597; });
(void)({ const Value t99598 = x_51256; invoke(t99598, NM(119), SITE(65806), nullptr, uint32_t(0)); });
{ double j_51283 = 0.0;
for (; (j_51283 < cnt_51263); (j_51283 = (j_51283 + 1.0))) {
{
Value v2_51284 = element(B14_51280, ({ double t99601 = ({ double t99600 = (num(get(self, NM(532), SITE(65807))) - cnt_51263); (t99600 + j_51283); }); Jmod(t99601, num(get(self, NM(126), SITE(65808)))); })); double px3_51285 = (W9_51262 - (((cnt_51263 - 1.0) - j_51283) * dx_51264)); double py2_51286 = (y02_51278 - (num(({ const Value t99602[] = {Value(({ double t99603 = (num(v2_51284) - num(low9_51272)); (t99603 / (num(top3_51270) - num(low9_51272))); }))}; call(G.clamp_34, undefined, t99602, uint32_t(1)); })) * H7_51279));
if (truthy(j_51283)) { (void)({ const Value t99604 = x_51256; ({ const Value t99605[] = {Value(px3_51285), Value(py2_51286)}; invoke(t99604, NM(276), SITE(65809), t99605, uint32_t(2)); }); });
 } else { (void)({ const Value t99606 = x_51256; ({ const Value t99607[] = {Value(px3_51285), Value(py2_51286)}; invoke(t99606, NM(326), SITE(65810), t99607, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t99608 = x_51256; invoke(t99608, NM(291), SITE(65811), nullptr, uint32_t(0)); });
Value v_51281 = ({ const Value t99609 = element(t_51255, k_51269); !t99609.none() ? t99609 : Value(0.0); });
(void)({ const Value t99610 = col_51271; set(x_51256, NM(27), t99610, SITE(65812)); t99610; });
(void)({ const Value t99611 = x_51256; invoke(t99611, NM(119), SITE(65813), nullptr, uint32_t(0)); });
(void)({ const Value t99612 = x_51256; ({ const Value t99613[] = {Value(W9_51262), Value((y02_51278 - (num(({ const Value t99614[] = {Value(({ double t99615 = (num(v_51281) - num(low9_51272)); (t99615 / (num(top3_51270) - num(low9_51272))); }))}; call(G.clamp_34, undefined, t99614, uint32_t(1)); })) * H7_51279))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t99612, NM(275), SITE(65814), t99613, uint32_t(5)); }); });
(void)({ const Value t99616 = x_51256; invoke(t99616, NM(204), SITE(65815), nullptr, uint32_t(0)); });
Value D11_51282 = ({ const Value t99617 = dec_51276; !t99617.none() ? t99617 : Value((equal(k_51269, TX(199)) ? 2.0 : 0.0)); });
(void)({ Value t99622 = ({ const Value t99618[] = {({ const Value t99619 = get(self, NM(1005), SITE(65816)); ({ const Value t99620[] = {k_51269, add(Value((num(v_51281) * num(mul3_51273))), plus2_51275), Value(((num(top3_51270) - num(low9_51272)) * num(mul3_51273))), D11_51282}; invoke(t99619, NM(81), SITE(65817), t99620, uint32_t(4)); }); }), D11_51282}; call(G.fix_32, undefined, t99618, uint32_t(2)); }); double t99623 = (num(w_51257) - 2.0); double t99624 = ((num(q2_51277) * lh_51259) + Jmin((lh_51259 - 4.0), 32.0)); Value t99625 = ({ const Value t99621[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t99621, uint32_t(2)); }); f4(x_51256, t99622, Value(t99623), Value(t99624), t99625, get(G.C_30, NM(39), SITE(65818)), undefined); });
if ((lh_51259 > 52.0)) {
(void)({ const Value t99626[] = {x_51256, unit5_51274, Value((num(w_51257) - 2.0)), Value(((num(q2_51277) * lh_51259) + 45.0)), Value(11.0), get(G.C_30, NM(215), SITE(65819)), TX(9)}; call(G.label_60, undefined, t99626, uint32_t(7)); });
}
return undefined;
}
// function 1811
Value w7195(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51617 = c.fn->held_()[0];  Value n3_51622 = c[0]; Value i_51623 = c[1]; 
return ({ const Value t100361 = p_51617; ({ Arr* t100362 = array(5); spread(t100362, element(get(self, NM(552), SITE(66320)), i_51623)); t100362->push(Value(18.6)); t100362->push(Value((-125.0))); t100362->push(Value(125.0)); t100362->push(made(SHAPE(1299), {Value(4.0), n3_51622, TX(1916), Value(1.6), TX(5647), Value(7.2), Value(0.56), ((equal(i_51623, Value(0.0)) || equal(i_51623, Value(3.0))) ? TX(5646) : null)})); const Value t100362r = invoke(t100361, NM(589), SITE(66321), t100362->a, uint32_t(t100362->n)); keep(t100362); t100362r; }); });
}
// function 3289
Value w7311(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52482 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_52487 = c.fn->held_()[3]; const Value hub2_52488 = c.fn->held_()[4];  Value f3_52489 = c[0]; Value i_52490 = c[1]; 
const Value t102590 = listOf(element(get(self, NM(1262), SITE(67611)), i_52490)); Value X_52491 = element(t102590, 0.0); Value y_52492 = element(t102590, 1.0); Value d_52493 = element(t102590, 2.0);
(void)({ const Value t102591 = p_52482; ({ const Value t102592[] = {X_52491, y_52492, ({ const Value t102593[] = {Value((num(d_52493) * ((-52.0) + (80.0 * num(({ const Value t102594[] = {f3_52489, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t102594, uint32_t(3)); }))))))}; call(clk2_51402, undefined, t102593, uint32_t(1)); }), TX(5566), Value(17.0), Value(2.0), N8_52487, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102591, NM(1520), SITE(67612), t102592, uint32_t(9)); }); });
(void)({ const Value t102595 = p_52482; ({ const Value t102596[] = {X_52491, y_52492, Value(4.4), hub2_52488}; invoke(t102595, NM(349), SITE(67613), t102596, uint32_t(4)); }); });
(void)({ const Value t102597 = p_52482; ({ const Value t102598[] = {X_52491, y_52492, Value(4.4), Value(0.7), TX(6063)}; invoke(t102597, NM(48), SITE(67614), t102598, uint32_t(5)); }); });
return undefined;
}
// hue 4904
Value w7418(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53197 = c[0]; 
Value q2_53198 = ({ const Value t103985 = G.HUE_148; ({ const Value t103986[] = {c2_53197}; invoke(t103985, NM(75), SITE(68506), t103986, uint32_t(1)); }); });
if (!truthy(q2_53198)) {
{
Value m3_53199 = (equal(Value(kindOf(c2_53197)), TX(495)) ? ({ const Value t103987 = regex(TX(6162), ""); ({ const Value t103988[] = {c2_53197}; invoke(t103987, NM(476), SITE(68507), t103988, uint32_t(1)); }); }) : null); const Value t103991 = listOf((truthy(m3_53199) ? ({ const Value t103989 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t103990[] = {Value(function(w7419, "", 1, {m3_53199}, 2))}; invoke(t103989, NM(16), SITE(68508), t103990, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r4_53200 = element(t103991, 0.0); Value g_53201 = element(t103991, 1.0); Value b_53202 = element(t103991, 2.0); double top3_53203 = Jmax(Jmax(num(r4_53200), num(g_53201)), num(b_53202));
(void)({ const Value t103992 = G.HUE_148; ({ const Value t103993[] = {c2_53197, (q2_53198 = made(SHAPE(1341), {r4_53200, g_53201, b_53202, Value((({ double t103995 = ({ double t103994 = (num(r4_53200) * 0.3); (t103994 + (num(g_53201) * 0.59)); }); (t103995 + (num(b_53202) * 0.11)); }) / 255.0)), Value((truthy(top3_53203) ? ((top3_53203 - Jmin(Jmin(num(r4_53200), num(g_53201)), num(b_53202))) / top3_53203) : 0.0))}))}; invoke(t103992, NM(76), SITE(68509), t103993, uint32_t(2)); }); });
}
}
return q2_53198;
}
// oilT 5005
Value w7445(const Call& c) { (void)c;     Value t_53293 = c[0]; 
return Value(((num(({ const Value t104131 = get(t_53293, NM(2544), SITE(68597)); !t104131.none() ? t104131 : Value(20.0); })) - 20.0) / 130.0));
}
// press 5008
Value w7448(const Call& c) { (void)c;     Value t_53297 = c[0]; Value D11_53298 = c[1]; 
return Value((equal(get(get(D11_53298, NM(1146), SITE(68607)), NM(2073), SITE(68608)), TX(1330)) ? (num(({ const Value t104140 = get(t_53297, NM(16), SITE(68603)); truthy(t104140) ? t104140 : Value(0.0); })) / 1.1) : ({ Value t104142 = add(({ const Value t104141 = get(t_53297, NM(2070), SITE(68604)); truthy(t104141) ? t104141 : Value(0.0); }), Value(0.4)); (num(t104142) / ((num(get(get(D11_53298, NM(1146), SITE(68605)), NM(2070), SITE(68606))) * 1.6) + 0.4)); })));
}
// live 5077
Value w7456(const Call& c) { Globals& G = *now_; (void)c;     Value p_53328 = c[0]; Value S44_53329 = c[1]; Value D11_53330 = c[2]; Value v_53331 = c[3]; 
Value t_53332 = get(v_53331, NM(174), SITE(68660));
(void)({ const Value t104226 = listed({({ const Value t104222[] = {t_53332}; call(G.oilP_154, undefined, t104222, uint32_t(1)); }), ({ const Value t104223[] = {t_53332}; call(G.oilT_155, undefined, t104223, uint32_t(1)); }), ({ const Value t104224[] = {t_53332}; call(G.water_156, undefined, t104224, uint32_t(1)); }), ({ const Value t104225[] = {t_53332, D11_53330}; call(G.fuel_157, undefined, t104225, uint32_t(2)); })}); ({ const Value t104227[] = {Value(function(w7457, "", 2, {p_53328}, 2))}; invoke(t104226, NM(21), SITE(68661), t104227, uint32_t(1)); }); });
(void)({ const Value t104228 = p_53328; ({ const Value t104229[] = {Value((-40.0)), Value(1.0), ({ const Value t104230 = p_53328; ({ const Value t104231[] = {S44_53329, get(v_53331, NM(0), SITE(68662))}; invoke(t104230, NM(1510), SITE(68663), t104231, uint32_t(2)); }); }), TX(5566), Value(78.0), Value(4.2), TX(6184), Value(0.0)}; invoke(t104228, NM(1520), SITE(68664), t104229, uint32_t(8)); }); });
(void)({ const Value t104232 = p_53328; ({ const Value t104233[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4655)}; invoke(t104232, NM(349), SITE(68665), t104233, uint32_t(4)); }); });
(void)({ const Value t104234 = p_53328; ({ const Value t104235[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(6185)}; invoke(t104234, NM(48), SITE(68666), t104235, uint32_t(5)); }); });
(void)({ const Value t104236 = p_53328; ({ const Value t104237[] = {get(v_53331, NM(38), SITE(68667)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t104238 = v_53331; ({ const Value t104239[] = {TX(6186), TX(6187)}; invoke(t104238, NM(190), SITE(68668), t104239, uint32_t(2)); }); }), ({ Obj* t104240 = object(2); copyInto(t104240, G.DIN_167); t104240->put(NM(1961), Value(21.0)); Value{t104240}; })}; invoke(t104236, NM(2747), SITE(68669), t104237, uint32_t(6)); }); });
(void)({ const Value t104241 = p_53328; ({ const Value t104242[] = {get(v_53331, NM(1119), SITE(68670)), Value((-28.0)), Value(53.5), Value(15.5), TX(6186), ({ Obj* t104243 = object(2); copyInto(t104243, G.DIN_167); t104243->put(NM(1961), Value(46.0)); Value{t104243}; })}; invoke(t104241, NM(2747), SITE(68671), t104242, uint32_t(6)); }); });
(void)({ const Value t104244 = p_53328; ({ const Value t104245[] = {get(v_53331, NM(2755), SITE(68672)), Value((-28.0)), Value(68.5), Value(7.5), TX(6188), made(SHAPE(1342), {Value(1.0)})}; invoke(t104244, NM(39), SITE(68673), t104245, uint32_t(6)); }); });
return undefined;
}
// live 5644
Value w7495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53540 = c[0]; Value S44_53541 = c[1]; Value D11_53542 = c[2]; Value v_53543 = c[3]; 
Value f3_53544 = ({ const Value t105124[] = {Value(({ Value t105125 = get(v_53543, NM(0), SITE(69219)); (num(t105125) / num(get(S44_53541, NM(130), SITE(69220)))); }))}; call(G.clamp2_136, undefined, t105124, uint32_t(1)); }); double R6_53545 = ({ Value t105126 = get(S44_53541, NM(24), SITE(69221)); (num(t105126) / num(get(S44_53541, NM(130), SITE(69222)))); }); Value t_53546 = get(v_53543, NM(174), SITE(69223));
(void)({ const Value t105127 = self; ({ const Value t105128[] = {p_53540, Value(0.0), Value(Jmin(num(f3_53544), R6_53545)), (truthy(get(v_53543, NM(585), SITE(69224))) ? TX(6366) : TX(309))}; invoke(t105127, NM(417), SITE(69225), t105128, uint32_t(4)); }); });
if (less(f3_53544, Value(R6_53545), 1)) {
(void)({ const Value t105129 = self; ({ const Value t105130[] = {p_53540, Value(R6_53545), f3_53544, TX(6367)}; invoke(t105129, NM(417), SITE(69226), t105130, uint32_t(4)); }); });
}
(void)({ const Value t105131[] = {p_53540, get(v_53543, NM(1119), SITE(69227)), Value(17.0), Value(14.0), Value(50.0), TX(309), Value(74.0), made(SHAPE(1360), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_173, undefined, t105131, uint32_t(8)); });
(void)({ const Value t105132 = p_53540; ({ const Value t105133[] = {get(v_53543, NM(2755), SITE(69228)), Value(27.0), Value(28.0), Value(9.5), TX(6363), made(SHAPE(1361), {TX(13), Value(1.0), Value(27.0)})}; invoke(t105132, NM(39), SITE(69229), t105133, uint32_t(6)); }); });
if (!truthy(get(p_53540, NM(1891), SITE(69230)))) {
(void)({ const Value t105134 = p_53540; ({ const Value t105135[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t105136 = v_53543; ({ const Value t105137[] = {TX(6368), TX(6369)}; invoke(t105136, NM(190), SITE(69231), t105137, uint32_t(2)); }); })}; invoke(t105134, NM(488), SITE(69232), t105135, uint32_t(6)); }); });
}
(void)({ const Value t105138 = p_53540; ({ const Value t105139[] = {get(v_53543, NM(38), SITE(69233)), Value(80.0), Value(13.5), Value(42.0), TX(309), made(SHAPE(1362), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t105138, NM(39), SITE(69234), t105139, uint32_t(6)); }); });
Value s2_53547 = ({ const Value t105140[] = {Value((std::fabs(num(({ const Value t105141 = get(t_53546, NM(2222), SITE(69235)); truthy(t105141) ? t105141 : Value(0.0); }))) / 0.3))}; call(G.clamp2_136, undefined, t105140, uint32_t(1)); });
(void)({ const Value t105142 = p_53540; ({ const Value t105143[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_53547)))), Value(7.0), (less(s2_53547, Value(0.66), 1) ? TX(6367) : (less(s2_53547, Value(0.4), 1) ? TX(6370) : TX(6371)))}; invoke(t105142, NM(120), SITE(69236), t105143, uint32_t(5)); }); });
(void)({ const Value t105144 = p_53540; ({ const Value t105145[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t105146[] = {({ const Value t105147 = get(t_53546, NM(820), SITE(69237)); truthy(t105147) ? t105147 : Value(0.0); })}; call(G.clamp2_136, undefined, t105146, uint32_t(1)); })))), Value(7.0), TX(6372)}; invoke(t105144, NM(120), SITE(69238), t105145, uint32_t(5)); }); });
(void)({ const Value t105148 = p_53540; ({ const Value t105149[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(309), get(v_53543, NM(224), SITE(69239)), TX(6221)}; invoke(t105148, NM(133), SITE(69240), t105149, uint32_t(6)); }); });
for (Walk t105150(listed({listed({Value((-129.0)), Value((-34.0)), TX(6131), Value(equal(get(v_53543, NM(38), SITE(69241)), TX(18)))}), listed({Value((-129.0)), Value((-8.0)), TX(6370), get(t_53546, NM(2051), SITE(69242))}), listed({Value((-129.0)), Value(18.0), TX(6370), get(t_53546, NM(1803), SITE(69243))}), listed({Value(129.0), Value((-34.0)), TX(6130), Value(less(get(t_53546, NM(2711), SITE(69244)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(6130), Value(less(get(t_53546, NM(2710), SITE(69245)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(6370), Value(less(get(t_53546, NM(2596), SITE(69246)), Value(1.5), 0))})})); t105150.next();) { const Value t105151 = listOf(t105150.now()); Value px3_53548 = element(t105151, 0.0); Value py2_53549 = element(t105151, 1.0); Value c2_53550 = element(t105151, 2.0); Value on14_53551 = element(t105151, 3.0);
(void)({ const Value t105152 = p_53540; ({ const Value t105153[] = {px3_53548, py2_53549, Value(5.0), (truthy(({ const Value t105155 = get(v_53543, NM(220), SITE(69247)); !truthy(t105155) ? t105155 : ({ const Value t105154 = on14_53551; truthy(t105154) ? t105154 : get(v_53543, NM(72), SITE(69248)); }); })) ? c2_53550 : TX(6373))}; invoke(t105152, NM(349), SITE(69249), t105153, uint32_t(4)); }); });
}
return undefined;
}
// function 6492
Value w7575(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53937 = c.fn->held_()[0]; const Value S44_53935 = c.fn->held_()[1]; const Value p_53934 = c.fn->held_()[2];  Value i_53945 = c[0]; Value f3_53946 = c[1]; 
if (truthy(({ const Value t106377 = v_53937; ({ const Value t106378[] = {Value((num(f3_53946) * num(get(S44_53935, NM(130), SITE(70026)))))}; invoke(t106377, NM(66), SITE(70027), t106378, uint32_t(1)); }); }))) {
(void)({ const Value t106379 = self; ({ const Value t106380[] = {p_53934, Value((-1.0)), f3_53946, (({ double t106381 = (num(f3_53946) * num(get(S44_53935, NM(130), SITE(70028)))); less(Value(t106381), get(S44_53935, NM(24), SITE(70029)), 3); }) ? TX(5567) : TX(6587))}; invoke(t106379, NM(1734), SITE(70030), t106380, uint32_t(4)); }); });
}
return undefined;
}
// cell 6586
Value w7589(const Call& c) { (void)c; Value self = c.self;    Value p_53985 = c[0]; Value f3_53986 = c[1]; Value c2_53987 = c[2]; 
(void)({ const Value t106487 = p_53985; ({ const Value t106488[] = {Value((num(({ const Value t106489 = self; ({ const Value t106490[] = {f3_53986}; invoke(t106489, NM(481), SITE(70104), t106490, uint32_t(1)); }); })) - 1.8)), ({ const Value t106491 = self; ({ const Value t106492[] = {f3_53986}; invoke(t106491, NM(807), SITE(70105), t106492, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t106493 = self; ({ const Value t106494[] = {f3_53986}; invoke(t106493, NM(807), SITE(70106), t106494, uint32_t(1)); }); })))), c2_53987}; invoke(t106487, NM(120), SITE(70107), t106488, uint32_t(5)); }); });
return undefined;
}
// a2 7863
Value f7721(double f3_54649) { Globals& G = *now_; 
return ({ const Value t108043[] = {({ const Value t108044[] = {Value((-140.0)), Value(140.0), ({ const Value t108045[] = {Value(f3_54649)}; call(G.clamp3_188, undefined, t108045, uint32_t(1)); })}; call(G.mix2_189, undefined, t108044, uint32_t(3)); })}; call(G.rad_190, undefined, t108043, uint32_t(1)); });
}
// fault 8675
Value w7827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55102 = c[0]; Value t_55103 = c[1]; 
(void)(t_55103 = ({ const Value t109202 = Value(toStr(t_55103)); ({ const Value t109203[] = {Value(0.0), Value(900.0)}; invoke(t109202, NM(74), SITE(72680), t109203, uint32_t(2)); }); }));
Value id_55104 = ({ const Value t109204 = t_55103; ({ const Value t109205[] = {Value(0.0), Value(120.0)}; invoke(t109204, NM(74), SITE(72681), t109205, uint32_t(2)); }); }); Value n3_55105 = add(({ const Value t109208 = ({ const Value t109206 = get(self, NM(2251), SITE(72682)); ({ const Value t109207[] = {id_55104}; invoke(t109206, NM(75), SITE(72683), t109207, uint32_t(1)); }); }); truthy(t109208) ? t109208 : Value(0.0); }), Value(1.0));
(void)({ const Value t109209 = get(self, NM(2251), SITE(72684)); ({ const Value t109210[] = {id_55104, n3_55105}; invoke(t109209, NM(76), SITE(72685), t109210, uint32_t(2)); }); });
if ((((equal(n3_55105, Value(1.0)) || equal(n3_55105, Value(10.0))) || equal(n3_55105, Value(100.0))) || equal(n3_55105, Value(1000.0)))) {
(void)({ const Value t109211 = self; ({ const Value t109212[] = {k_55102, made(SHAPE(1398), {n3_55105, t_55103})}; invoke(t109211, NM(2255), SITE(72686), t109212, uint32_t(2)); }); });
}
return undefined;
}
// r4 8984
double f7872(double n3_55247, Value seed2_55234) { 
double v_55248 = (std::sin(((num(seed2_55234) * 12.9898) + (n3_55247 * 78.233))) * 43758.5453);
return (v_55248 - std::floor(v_55248));
}
// function 11061
Value w8043(const Call& c) { (void)c;   const double N8_56200 = num(c.fn->held_()[0]); const Value w_56195 = c.fn->held_()[1]; const Value y_56194 = c.fn->held_()[2]; const Value up6_56196 = c.fn->held_()[3];  Value __56206 = c[0]; Value i_56207 = c[1]; 
return f8042((((num(i_56207) / N8_56200) * 2.0) - 1.0), w_56195, y_56194, up6_56196);
}
// function 11353
Value w8091(const Call& c) { (void)c;     Value q2_56353 = c[0]; 
return ({ const Value t111678 = q2_56353; ({ const Value t111679[] = {TX(1)}; invoke(t111678, NM(17), SITE(74219), t111679, uint32_t(1)); }); });
}
// back 12828
Value w8196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56616 = c[0]; 
(void)({ const Value t113066 = P15_56616; ({ const Value t113067[] = {({ const Value t113068[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx3_445, undefined, t113068, uint32_t(5)); }), Value(0.6), TX(123), Value(0.5)}; invoke(t113066, NM(117), SITE(74630), t113067, uint32_t(4)); }); });
(void)({ const Value t113069[] = {P15_56616, ({ const Value t113070[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx3_445, undefined, t113070, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one_488, undefined, t113069, uint32_t(5)); });
(void)({ const Value t113071 = P15_56616; ({ const Value t113072[] = {({ const Value t113073[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx3_445, undefined, t113073, uint32_t(5)); }), TX(92), Value(0.14)}; invoke(t113071, NM(116), SITE(74631), t113072, uint32_t(3)); }); });
for (Walk t113074(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t113074.next();) { const Value t113075 = listOf(t113074.now()); Value x_56617 = element(t113075, 0.0); Value c2_56618 = element(t113075, 1.0);
{
(void)({ const Value t113076 = P15_56616; ({ const Value t113077[] = {({ const Value t113078[] = {listed({x_56617, Value(112.0), Value(0.0)}), listed({add(x_56617, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_56617) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_444, undefined, t113078, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t113076, NM(116), SITE(74632), t113077, uint32_t(2)); }); });
(void)({ const Value t113079 = P15_56616; ({ const Value t113080[] = {({ const Value t113081[] = {x_56617, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov3_446, undefined, t113081, uint32_t(4)); }), c2_56618}; invoke(t113079, NM(116), SITE(74633), t113080, uint32_t(2)); }); });
}
}
(void)({ const Value t113082[] = {P15_56616, Value(40.0), Value(58.0), TX(116), Value(98.0), Value(88.0)}; call(G.bump_7286, undefined, t113082, uint32_t(6)); });
(void)({ const Value t113083[] = {P15_56616, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(7036), Value(true), Value(1.4), TX(119)}; call(G.lam_7283, undefined, t113083, uint32_t(6)); });
(void)({ const Value t113084 = P15_56616; ({ const Value t113085[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t113084, NM(136), SITE(74634), t113085, uint32_t(4)); }); });
(void)({ const Value t113086 = P15_56616; ({ const Value t113087[] = {({ const Value t113088[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx3_445, undefined, t113088, uint32_t(5)); }), TX(59)}; invoke(t113086, NM(129), SITE(74635), t113087, uint32_t(2)); }); });
(void)({ const Value t113089 = P15_56616; ({ const Value t113090[] = {({ const Value t113091[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx3_445, undefined, t113091, uint32_t(5)); }), TX(119)}; invoke(t113089, NM(116), SITE(74636), t113090, uint32_t(2)); }); });
(void)({ const Value t113092[] = {P15_56616, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe_460, undefined, t113092, uint32_t(4)); });
return undefined;
}
// lamps 13926
Value w8278(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56795 = c[0]; 
(void)({ Value t114157 = ({ const Value t114156[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_444, undefined, t114156, uint32_t(4)); }); f97(P16_56795, t114157, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t114158 = P16_56795; ({ const Value t114159[] = {TX(143), ({ const Value t114160[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_444, undefined, t114160, uint32_t(4)); })}; invoke(t114158, NM(133), SITE(74941), t114159, uint32_t(2)); }); });
(void)({ const Value t114161 = P16_56795; ({ const Value t114162[] = {({ const Value t114163[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov3_446, undefined, t114163, uint32_t(3)); }), TX(70)}; invoke(t114161, NM(129), SITE(74942), t114162, uint32_t(2)); }); });
(void)f107(P16_56795, 76.0, 60.0, 4.0);
return undefined;
}
// face 14399
Value w8309(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56894 = c[0]; 
(void)({ const Value t114620 = P15_56894; ({ const Value t114621[] = {({ const Value t114622[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_445, undefined, t114622, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t114620, NM(116), SITE(75094), t114621, uint32_t(3)); }); });
return undefined;
}
// back 14420
Value w8313(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56900 = c[0]; 
Value e_56901 = ({ const Value t114646[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_446, undefined, t114646, uint32_t(4)); });
(void)({ const Value t114647 = P15_56900; ({ const Value t114648[] = {e_56901, Value(0.9), TX(123), Value(0.6)}; invoke(t114647, NM(117), SITE(75101), t114648, uint32_t(4)); }); });
(void)({ const Value t114649 = P15_56900; ({ const Value t114650[] = {e_56901, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.34)})})}; invoke(t114649, NM(127), SITE(75102), t114650, uint32_t(4)); }); });
(void)({ const Value t114651 = P15_56900; ({ const Value t114652[] = {({ const Value t114653[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx3_445, undefined, t114653, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t114651, NM(131), SITE(75103), t114652, uint32_t(4)); }); });
(void)({ const Value t114654[] = {P15_56900, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_489, undefined, t114654, uint32_t(6)); });
(void)({ const Value t114655 = P15_56900; ({ const Value t114656[] = {({ const Value t114657[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114657, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t114655, NM(116), SITE(75104), t114656, uint32_t(2)); }); });
(void)({ const Value t114658 = P15_56900; ({ const Value t114659[] = {({ const Value t114660[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114660, uint32_t(4)); }), Value(1.0), TX(92), Value(0.7)}; invoke(t114658, NM(117), SITE(75105), t114659, uint32_t(4)); }); });
(void)({ const Value t114661 = P15_56900; ({ const Value t114662[] = {({ const Value t114663[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114663, uint32_t(5)); }), TX(128)}; invoke(t114661, NM(116), SITE(75106), t114662, uint32_t(2)); }); });
(void)({ const Value t114664 = P15_56900; ({ const Value t114665[] = {({ const Value t114666[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114666, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t114664, NM(127), SITE(75107), t114665, uint32_t(4)); }); });
(void)({ const Value t114667 = P15_56900; ({ const Value t114668[] = {({ const Value t114669[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114669, uint32_t(3)); }), TX(129)}; invoke(t114667, NM(116), SITE(75108), t114668, uint32_t(2)); }); });
(void)({ const Value t114670 = P15_56900; ({ const Value t114671[] = {({ const Value t114672[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114672, uint32_t(3)); }), Value(1.2), TX(70), Value(0.6)}; invoke(t114670, NM(117), SITE(75109), t114671, uint32_t(4)); }); });
(void)f134(P15_56900, Value(112.0), MISSING);
return undefined;
}
// drawbar 14513
Value w8326(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56923 = c[0]; Value t114751 = c[1]; if (t114751.undef()) t114751 = Value(46.0); Value y_56924 = t114751; Value t114752 = c[2]; if (t114752.undef()) t114752 = Value(46.0); Value w_56925 = t114752; 
(void)({ const Value t114753 = P15_56923; ({ const Value t114754[] = {glue({TX(89), w_56925, TX(1), add(y_56924, Value(6.0)), TX(7129), Value((num(y_56924) - 2.0))}), Value(6.0), TX(129), Value(1.0)}; invoke(t114753, NM(128), SITE(75131), t114754, uint32_t(4)); }); });
(void)({ const Value t114755 = P15_56923; ({ const Value t114756[] = {glue({TX(89), w_56925, TX(1), add(y_56924, Value(3.4)), TX(7129), Value((num(y_56924) - 4.6))}), Value(1.2), TX(70), Value(0.5)}; invoke(t114755, NM(128), SITE(75132), t114756, uint32_t(4)); }); });
(void)({ const Value t114757 = P15_56923; ({ const Value t114758[] = {({ const Value t114759[] = {Value((-6.0)), Value((num(y_56924) - 9.0)), Value(6.0), add(y_56924, Value(7.0)), Value(3.0)}; call(G.bx3_445, undefined, t114759, uint32_t(5)); }), TX(119)}; invoke(t114757, NM(116), SITE(75133), t114758, uint32_t(2)); }); });
(void)({ const Value t114760 = P15_56923; ({ const Value t114761[] = {({ const Value t114762[] = {Value(12.0), Value(4.0), Value(17.0), add(y_56924, Value(14.0)), Value(1.0)}; call(G.bx3_445, undefined, t114762, uint32_t(5)); }), TX(128)}; invoke(t114760, NM(116), SITE(75134), t114761, uint32_t(2)); }); });
(void)({ const Value t114763 = P15_56923; ({ const Value t114764[] = {({ const Value t114765[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov3_446, undefined, t114765, uint32_t(4)); }), TX(154)}; invoke(t114763, NM(116), SITE(75135), t114764, uint32_t(2)); }); });
return undefined;
}
// rear 15144
Value w8371(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57062 = c[0]; 
(void)({ const Value t115600 = P15_57062; ({ const Value t115601[] = {TX(7180), Value(2.4), TX(119), Value(1.0)}; invoke(t115600, NM(117), SITE(75434), t115601, uint32_t(4)); }); });
if (truthy(get(get(P15_57062, NM(171), SITE(75435)), NM(172), SITE(75436)))) {
(void)({ const Value t115602 = P15_57062; ({ const Value t115603[] = {TX(7181), Value(3.0), TX(165), Value(1.0)}; invoke(t115602, NM(117), SITE(75437), t115603, uint32_t(4)); }); });
}
(void)({ const Value t115604[] = {P15_57062, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_545, undefined, t115604, uint32_t(4)); });
(void)({ const Value t115605 = P15_57062; ({ const Value t115606[] = {TX(7182), Value(1.8), TX(165), Value(1.0)}; invoke(t115605, NM(128), SITE(75438), t115606, uint32_t(4)); }); });
(void)({ const Value t115607 = P15_57062; ({ const Value t115608[] = {({ const Value t115609[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx3_445, undefined, t115609, uint32_t(5)); }), TX(128)}; invoke(t115607, NM(129), SITE(75439), t115608, uint32_t(2)); }); });
Value sk_57063 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t115610 = P15_57062; ({ const Value t115611[] = {({ const Value t115612[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx3_445, undefined, t115612, uint32_t(5)); }), TX(119)}; invoke(t115610, NM(116), SITE(75440), t115611, uint32_t(2)); }); });
(void)({ const Value t115613 = P15_57062; ({ const Value t115614[] = {({ const Value t115615[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx3_445, undefined, t115615, uint32_t(5)); }), TX(119)}; invoke(t115613, NM(116), SITE(75441), t115614, uint32_t(2)); }); });
if (!truthy(({ const Value t115616 = P15_57062; invoke(t115616, NM(200), SITE(75442), nullptr, uint32_t(0)); }))) {
{
(void)({ const Value t115617 = P15_57062; ({ const Value t115618[] = {TX(7183), Value(10.4), sk_57063, Value(1.0)}; invoke(t115617, NM(117), SITE(75443), t115618, uint32_t(4)); }); });
(void)({ const Value t115619 = P15_57062; ({ const Value t115620[] = {TX(7184), Value(10.4), sk_57063, Value(1.0)}; invoke(t115619, NM(117), SITE(75444), t115620, uint32_t(4)); }); });
(void)({ const Value t115621 = P15_57062; ({ const Value t115622[] = {TX(7185), Value(3.0), TX(70), Value(0.16)}; invoke(t115621, NM(117), SITE(75445), t115622, uint32_t(4)); }); });
(void)({ const Value t115623 = P15_57062; ({ const Value t115624[] = {TX(7186), Value(3.0), TX(70), Value(0.16)}; invoke(t115623, NM(117), SITE(75446), t115624, uint32_t(4)); }); });
(void)({ const Value t115625 = P15_57062; ({ const Value t115626[] = {({ const Value t115627[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx3_445, undefined, t115627, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115625, NM(116), SITE(75447), t115626, uint32_t(2)); }); });
(void)({ const Value t115628 = P15_57062; ({ const Value t115629[] = {({ const Value t115630[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_445, undefined, t115630, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115628, NM(116), SITE(75448), t115629, uint32_t(2)); }); });
Value h4_57064 = ({ const Value t115631[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_444, undefined, t115631, uint32_t(4)); });
(void)({ const Value t115632 = P15_57062; ({ const Value t115633[] = {h4_57064, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t115632, NM(116), SITE(75449), t115633, uint32_t(2)); }); });
(void)({ const Value t115634 = P15_57062; ({ const Value t115635[] = {TX(7187), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115634, NM(128), SITE(75450), t115635, uint32_t(4)); }); });
}
}
(void)({ const Value t115636 = P15_57062; ({ const Value t115637[] = {({ const Value t115638[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx3_445, undefined, t115638, uint32_t(5)); }), TX(119)}; invoke(t115636, NM(116), SITE(75451), t115637, uint32_t(2)); }); });
(void)({ const Value t115639[] = {P15_57062, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(120), Value(7.6), sk_57063}; call(G.arm_550, undefined, t115639, uint32_t(7)); });
(void)({ const Value t115640[] = {P15_57062, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(120)}; call(G.trunk_551, undefined, t115640, uint32_t(6)); });
if (!truthy(get(get(P15_57062, NM(171), SITE(75452)), NM(172), SITE(75453)))) {
{
(void)({ const Value t115641 = P15_57062; ({ const Value t115642[] = {({ const Value t115643[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx3_445, undefined, t115643, uint32_t(5)); }), TX(70), Value(0.16)}; invoke(t115641, NM(116), SITE(75454), t115642, uint32_t(3)); }); });
(void)({ const Value t115644 = P15_57062; ({ const Value t115645[] = {TX(7188), Value(0.6), TX(70), Value(0.4)}; invoke(t115644, NM(117), SITE(75455), t115645, uint32_t(4)); }); });
}
}
(void)({ const Value t115646 = P15_57062; ({ const Value t115647[] = {TX(287), ({ const Value t115648[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx3_445, undefined, t115648, uint32_t(5)); })}; invoke(t115646, NM(133), SITE(75456), t115647, uint32_t(2)); }); });
if (!truthy(get(get(P15_57062, NM(171), SITE(75457)), NM(172), SITE(75458)))) {
(void)({ const Value t115649 = P15_57062; ({ const Value t115650[] = {({ const Value t115651[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx3_445, undefined, t115651, uint32_t(5)); }), sk_57063}; invoke(t115649, NM(116), SITE(75459), t115650, uint32_t(2)); }); });
}
(void)f141(P15_57062, 157.0, 0.0);
return undefined;
}
// face 16094
Value w8445(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57239 = c[0]; 
(void)({ const Value t116659 = P15_57239; ({ const Value t116660[] = {({ const Value t116661[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116661, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116659, NM(116), SITE(75795), t116660, uint32_t(3)); }); });
return undefined;
}
// band2 16269
Value w8471(const Call& c) { (void)c;     Value P15_57294 = c[0]; Value d_57295 = c[1]; Value a2_57296 = c[2]; Value b_57297 = c[3]; Value col_57298 = c[4]; Value q2_57299 = c[5]; 
return ({ const Value t116819 = P15_57294; ({ const Value t116820[] = {d_57295, a2_57296, b_57297, listed({listed({Value(0.0), col_57298, Value(0.0)}), listed({Value(0.5), col_57298, q2_57299}), listed({Value(1.0), col_57298, Value(0.0)})})}; invoke(t116819, NM(127), SITE(75847), t116820, uint32_t(4)); }); });
}
// draw 17843
Value w8518(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57663 = c[0]; 
Value R6_57664 = ({ const Value t120124[] = {TX(7949)}; call(G.m_577, undefined, t120124, uint32_t(1)); });
(void)({ const Value t120125 = P15_57663; ({ const Value t120126[] = {R6_57664, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t120125, NM(117), SITE(76995), t120126, uint32_t(4)); }); });
(void)({ const Value t120127 = P15_57663; ({ const Value t120128[] = {({ const Value t120129[] = {TX(7950)}; call(G.s_576, undefined, t120129, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t120127, NM(128), SITE(76996), t120128, uint32_t(4)); }); });
(void)({ const Value t120130 = P15_57663; ({ const Value t120131[] = {({ const Value t120132[] = {TX(7951)}; call(G.s_576, undefined, t120132, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t120130, NM(128), SITE(76997), t120131, uint32_t(4)); }); });
(void)({ const Value t120133 = P15_57663; ({ const Value t120134[] = {TX(7952), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t120133, NM(128), SITE(76998), t120134, uint32_t(4)); }); });
Value F6_57665 = ({ const Value t120135[] = {TX(7953)}; call(G.m_577, undefined, t120135, uint32_t(1)); });
(void)({ const Value t120136 = P15_57663; ({ const Value t120137[] = {F6_57665, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t120136, NM(116), SITE(76999), t120137, uint32_t(2)); }); });
(void)({ const Value t120138 = P15_57663; ({ const Value t120139[] = {F6_57665, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t120138, NM(127), SITE(77000), t120139, uint32_t(4)); }); });
(void)({ const Value t120140 = P15_57663; ({ const Value t120141[] = {F6_57665, Value(0.35), TX(70), Value(0.8)}; invoke(t120140, NM(117), SITE(77001), t120141, uint32_t(4)); }); });
for (Walk t120142(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t120142.next();) { const Value t120143 = listOf(t120142.now()); Value x_57668 = element(t120143, 0.0); Value w_57669 = element(t120143, 1.0);
{
(void)({ const Value t120144 = P15_57663; ({ const Value t120145[] = {({ const Value t120146[] = {x_57668, Value(11.7), w_57669, Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t120146, uint32_t(5)); }), TX(70)}; invoke(t120144, NM(116), SITE(77002), t120145, uint32_t(2)); }); });
(void)({ const Value t120147 = P15_57663; ({ const Value t120148[] = {({ const Value t120149[] = {x_57668, Value(11.7), w_57669, Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t120149, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t120147, NM(117), SITE(77003), t120148, uint32_t(4)); }); });
}
}
(void)({ const Value t120150 = P15_57663; ({ const Value t120151[] = {({ const Value t120152[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120152, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t120150, NM(116), SITE(77004), t120151, uint32_t(2)); }); });
(void)({ const Value t120153 = P15_57663; ({ const Value t120154[] = {({ const Value t120155[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120155, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t120153, NM(117), SITE(77005), t120154, uint32_t(4)); }); });
(void)({ const Value t120156 = P15_57663; ({ const Value t120157[] = {({ const Value t120158[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box3_580, undefined, t120158, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t120156, NM(116), SITE(77006), t120157, uint32_t(2)); }); });
(void)({ const Value t120159 = P15_57663; ({ const Value t120160[] = {({ const Value t120161[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box3_580, undefined, t120161, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t120159, NM(117), SITE(77007), t120160, uint32_t(4)); }); });

(void)f8520((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P15_57663);
(void)f8520(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P15_57663);
(void)f8520((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P15_57663);
(void)f8520(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_57663);
(void)f8520((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_57663);
(void)f8520(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P15_57663);
(void)f8519((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57663);
(void)f8519((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P15_57663);
(void)f8519((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P15_57663);
(void)f8519(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P15_57663);
(void)f8519(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57663);
(void)f8519((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57663);
(void)f8519((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P15_57663);
(void)f8519(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P15_57663);
(void)f8519(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P15_57663);
(void)f8520((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_57663);
(void)f8520(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_57663);
(void)f8519(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P15_57663);
return undefined;
}
// HAND 19714
Value w8568(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57944 = c[0]; 
Value d_57945 = ({ const Value t121431[] = {({ const Value t121432[] = {get(a2_57944, NM(183), SITE(77477)), get(a2_57944, NM(2893), SITE(77478))}; call(G.sub_627, undefined, t121432, uint32_t(2)); })}; call(G.unit2_630, undefined, t121431, uint32_t(1)); });
return listed({({ const Value t121433[] = {({ const Value t121434[] = {get(a2_57944, NM(547), SITE(77479)), get(a2_57944, NM(2893), SITE(77480)), Value(0.8)}; call(G.at2_635, undefined, t121434, uint32_t(3)); }), Value(3.9), Value(3.9)}; call(G.st_636, undefined, t121433, uint32_t(3)); }), ({ const Value t121435[] = {get(a2_57944, NM(2893), SITE(77481)), Value(3.6), Value(3.8)}; call(G.st_636, undefined, t121435, uint32_t(3)); }), ({ const Value t121436[] = {({ const Value t121437[] = {get(a2_57944, NM(183), SITE(77482)), d_57945, Value((-2.6))}; call(G.add_626, undefined, t121437, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_636, undefined, t121436, uint32_t(3)); }), ({ const Value t121438[] = {({ const Value t121439[] = {get(a2_57944, NM(183), SITE(77483)), d_57945, Value(1.2)}; call(G.add_626, undefined, t121439, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_636, undefined, t121438, uint32_t(3)); }), ({ const Value t121440[] = {({ const Value t121441[] = {get(a2_57944, NM(183), SITE(77484)), d_57945, Value(3.4)}; call(G.add_626, undefined, t121441, uint32_t(3)); }), Value(2.8), Value(3.8)}; call(G.st_636, undefined, t121440, uint32_t(3)); })});
}
// TORSO 19724
Value w8573(const Call& c) { (void)c;     Value J4_57952 = c[0]; 
Value n3_57953 = listed({Value((-num(element(get(J4_57952, NM(145), SITE(77509)), 1.0)))), element(get(J4_57952, NM(145), SITE(77510)), 0.0), Value(0.0)}); Value c2_57955 = get(J4_57952, NM(15), SITE(77511));
return listed({listed({f8574((-0.12), Value(1.5), 8.6, 13.5, J4_57952, n3_57953), f8574(0.02, Value(1.0), 10.6, 16.0, J4_57952, n3_57953), f8574(0.2, Value(0.8), 10.6, 15.4, J4_57952, n3_57953)}), listed({f8574(0.1, Value(0.8), 11.6, 16.6, J4_57952, n3_57953), f8574(0.35, Value((num(c2_57955) * 0.7)), 10.6, 14.8, J4_57952, n3_57953), f8574(0.62, c2_57955, 11.8, 16.6, J4_57952, n3_57953), f8574(0.84, Value((num(c2_57955) * 0.8)), 11.4, 18.2, J4_57952, n3_57953), f8574(1.0, Value(0.8), 8.4, 15.0, J4_57952, n3_57953), f8574(1.08, Value(0.0), 5.8, 7.0, J4_57952, n3_57953)})});
}
// mix4 23999
Value w8670(const Call& c) { (void)c;     Value a2_58235 = c[0]; Value b_58236 = c[1]; Value t_58237 = c[2]; 
Value x_58239 = f8671(a2_58235); Value y_58240 = f8671(b_58236);
return add(TX(1791), ({ const Value t122050 = ({ const Value t122048 = x_58239; ({ const Value t122049[] = {Value(function(w8673, "", 2, {y_58240, t_58237}, 2))}; invoke(t122048, NM(16), SITE(77867), t122049, uint32_t(1)); }); }); ({ const Value t122051[] = {TX(2)}; invoke(t122050, NM(17), SITE(77868), t122051, uint32_t(1)); }); }));
}
// f3 24000
Value f8671(Value c2_58241) { 
return (equal(element(c2_58241, 0.0), TX(1791)) ? ({ const Value t122052 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122053[] = {Value(function(w8672, "", 1, {c2_58241}, 2))}; invoke(t122052, NM(16), SITE(77869), t122053, uint32_t(1)); }); }) : ({ const Value t122058 = ({ const Value t122056 = ({ const Value t122054 = c2_58241; ({ const Value t122055[] = {regex(TX(8173), "g")}; invoke(t122054, NM(309), SITE(77870), t122055, uint32_t(1)); }); }); ({ const Value t122057[] = {Value(0.0), Value(3.0)}; invoke(t122056, NM(74), SITE(77871), t122057, uint32_t(2)); }); }); ({ const Value t122059[] = {global(NM(305), SITE(77872))}; invoke(t122058, NM(16), SITE(77873), t122059, uint32_t(1)); }); }));
}
// dash 26715
Value w8774(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58646 = c[0]; 
(void)({ const Value t124993 = P15_58646; ({ const Value t124994[] = {({ const Value t124995[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box4_742, undefined, t124995, uint32_t(5)); }), TX(70)}; invoke(t124993, NM(116), SITE(78853), t124994, uint32_t(2)); }); });
(void)({ const Value t124996 = P15_58646; ({ const Value t124997[] = {({ const Value t124998[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124998, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124996, NM(127), SITE(78854), t124997, uint32_t(4)); }); });
(void)({ const Value t124999 = P15_58646; ({ const Value t125000[] = {({ const Value t125001[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t125001, uint32_t(4)); }), TX(70)}; invoke(t124999, NM(116), SITE(78855), t125000, uint32_t(2)); }); });
Value d_58647 = ({ const Value t125002[] = {TX(8708)}; call(G.shut_739, undefined, t125002, uint32_t(1)); });
(void)({ const Value t125003 = P15_58646; ({ const Value t125004[] = {d_58647, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t125003, NM(116), SITE(78856), t125004, uint32_t(2)); }); });
(void)({ const Value t125005 = P15_58646; ({ const Value t125006[] = {d_58647, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t125005, NM(127), SITE(78857), t125006, uint32_t(4)); }); });
(void)({ const Value t125007 = P15_58646; ({ const Value t125008[] = {({ const Value t125009[] = {TX(8709)}; call(G.shut_739, undefined, t125009, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t125007, NM(127), SITE(78858), t125008, uint32_t(4)); }); });
(void)({ const Value t125010[] = {P15_58646, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125010, uint32_t(7)); });
(void)({ const Value t125011 = P15_58646; ({ const Value t125012[] = {({ const Value t125013[] = {TX(8710)}; call(G.shut_739, undefined, t125013, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t125011, NM(116), SITE(78859), t125012, uint32_t(2)); }); });
(void)({ const Value t125014 = P15_58646; ({ const Value t125015[] = {({ const Value t125016[] = {TX(8711)}; call(G.run2_740, undefined, t125016, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t125014, NM(117), SITE(78860), t125015, uint32_t(4)); }); });
(void)({ const Value t125017 = P15_58646; ({ const Value t125018[] = {({ const Value t125019[] = {TX(8712)}; call(G.shut_739, undefined, t125019, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t125017, NM(127), SITE(78861), t125018, uint32_t(4)); }); });
(void)({ const Value t125020[] = {P15_58646, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent2_750, undefined, t125020, uint32_t(7)); });
(void)({ const Value t125021 = P15_58646; ({ const Value t125022[] = {({ const Value t125023[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box4_742, undefined, t125023, uint32_t(5)); }), TX(70)}; invoke(t125021, NM(116), SITE(78862), t125022, uint32_t(2)); }); });
for (Walk t125024(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t125024.next();) { Value x_58648 = t125024.now();
(void)({ const Value t125025 = P15_58646; ({ const Value t125026[] = {({ const Value t125027[] = {x_58648, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box4_742, undefined, t125027, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t125025, NM(116), SITE(78863), t125026, uint32_t(2)); }); });
}
(void)({ const Value t125028 = P15_58646; ({ const Value t125029[] = {TX(8713), Value(0.4), TX(129), Value(0.8)}; invoke(t125028, NM(117), SITE(78864), t125029, uint32_t(4)); }); });
(void)({ const Value t125030 = P15_58646; ({ const Value t125031[] = {({ const Value t125032[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box4_742, undefined, t125032, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t125030, NM(116), SITE(78865), t125031, uint32_t(3)); }); });
(void)({ const Value t125033 = P15_58646; ({ const Value t125034[] = {({ const Value t125035[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t125035, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t125033, NM(116), SITE(78866), t125034, uint32_t(2)); }); });
(void)({ const Value t125036 = P15_58646; ({ const Value t125037[] = {({ const Value t125038[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box4_742, undefined, t125038, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t125036, NM(116), SITE(78867), t125037, uint32_t(3)); }); });
(void)({ const Value t125039 = P15_58646; ({ const Value t125040[] = {({ const Value t125041[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box4_742, undefined, t125041, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t125039, NM(116), SITE(78868), t125040, uint32_t(2)); }); });
(void)({ const Value t125042 = P15_58646; ({ const Value t125043[] = {({ const Value t125044[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t125044, uint32_t(5)); }), TX(59), Value(0.9)}; invoke(t125042, NM(116), SITE(78869), t125043, uint32_t(3)); }); });
(void)({ const Value t125045 = P15_58646; ({ const Value t125046[] = {({ const Value t125047[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t125047, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t125045, NM(116), SITE(78870), t125046, uint32_t(2)); }); });
(void)({ const Value t125048 = P15_58646; ({ const Value t125049[] = {({ const Value t125050[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t125050, uint32_t(5)); }), Value(0.35), TX(129), Value(0.5)}; invoke(t125048, NM(117), SITE(78871), t125049, uint32_t(4)); }); });
(void)({ const Value t125051 = P15_58646; ({ const Value t125052[] = {({ const Value t125053[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t125053, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t125051, NM(116), SITE(78872), t125052, uint32_t(2)); }); });
(void)({ const Value t125054 = P15_58646; ({ const Value t125055[] = {({ const Value t125056[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t125056, uint32_t(5)); }), Value(0.35), TX(129), Value(0.5)}; invoke(t125054, NM(117), SITE(78873), t125055, uint32_t(4)); }); });
(void)({ const Value t125057[] = {P15_58646, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t125057, uint32_t(7)); });
return undefined;
}
// draw 27330
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58761 = c[0]; 
(void)({ const Value t126147 = P15_58761; ({ const Value t126148[] = {TX(8883), Value(1.6), TX(70), Value(1.0)}; invoke(t126147, NM(128), SITE(79244), t126148, uint32_t(4)); }); });
(void)({ const Value t126149 = P15_58761; ({ const Value t126150[] = {({ const Value t126151[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov4_741, undefined, t126151, uint32_t(4)); }), TX(70)}; invoke(t126149, NM(129), SITE(79245), t126150, uint32_t(2)); }); });
(void)({ const Value t126152 = P15_58761; ({ const Value t126153[] = {({ const Value t126154[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov4_741, undefined, t126154, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t126152, NM(148), SITE(79246), t126153, uint32_t(4)); }); });
(void)({ const Value t126155[] = {P15_58761, ({ const Value t126156[] = {TX(8884)}; call(G.run2_740, undefined, t126156, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube4_756, undefined, t126155, uint32_t(5)); });
(void)({ const Value t126157[] = {P15_58761, ({ const Value t126158[] = {TX(8885)}; call(G.run2_740, undefined, t126158, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube4_756, undefined, t126157, uint32_t(5)); });
(void)({ const Value t126159 = P15_58761; ({ const Value t126160[] = {({ const Value t126161[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box4_742, undefined, t126161, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t126159, NM(129), SITE(79247), t126160, uint32_t(2)); }); });
(void)({ const Value t126162 = P15_58761; ({ const Value t126163[] = {({ const Value t126164[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov4_741, undefined, t126164, uint32_t(3)); }), TX(59), Value(0.8)}; invoke(t126162, NM(129), SITE(79248), t126163, uint32_t(3)); }); });
(void)({ const Value t126165 = P15_58761; ({ const Value t126166[] = {({ const Value t126167[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box4_742, undefined, t126167, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t126165, NM(129), SITE(79249), t126166, uint32_t(2)); }); });
(void)({ const Value t126168[] = {P15_58761, TX(8886), Value(5.4), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t126168, uint32_t(5)); });
return undefined;
}
// front 29005
Value w8888(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59168 = c[0]; 
Value D11_59169 = ({ const Value t128167[] = {G.F24_822}; call(G.sym_803, undefined, t128167, uint32_t(1)); });
(void)({ const Value t128168 = P15_59168; ({ const Value t128169[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t128168, NM(150), SITE(80039), t128169, uint32_t(3)); }); });
(void)({ const Value t128170[] = {P15_59168, Value(124.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t128170, uint32_t(4)); });
(void)({ const Value t128171 = P15_59168; ({ const Value t128172[] = {D11_59169}; invoke(t128171, NM(116), SITE(80040), t128172, uint32_t(1)); }); });
(void)({ const Value t128173[] = {P15_59168, D11_59169, Value(89.0), Value(35.0), Value(131.4)}; call(G.round6_807, undefined, t128173, uint32_t(5)); });
Value W9_59170 = TX(9262);
(void)({ const Value t128174[] = {P15_59168, W9_59170, TX(9263), Value(93.0), Value(125.0)}; call(G.pane3_810, undefined, t128174, uint32_t(5)); });
(void)({ const Value t128175 = P15_59168; ({ const Value t128176[] = {W9_59170, Value(1.0), TX(152), Value(0.95)}; invoke(t128175, NM(117), SITE(80041), t128176, uint32_t(4)); }); });
(void)({ const Value t128177 = P15_59168; ({ const Value t128178[] = {W9_59170, Value(0.3), TX(123), Value(0.4)}; invoke(t128177, NM(117), SITE(80042), t128178, uint32_t(4)); }); });
(void)({ const Value t128179 = P15_59168; ({ const Value t128180[] = {TX(9264), Value(0.8), TX(152), Value(0.9)}; invoke(t128179, NM(117), SITE(80043), t128180, uint32_t(4)); }); });
(void)({ const Value t128181 = P15_59168; ({ const Value t128182[] = {TX(9265), Value(0.8), TX(152), Value(0.9)}; invoke(t128181, NM(117), SITE(80044), t128182, uint32_t(4)); }); });
Value N8_59171 = TX(9266);
(void)({ const Value t128183 = P15_59168; ({ const Value t128184[] = {N8_59171, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.4), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t128183, NM(127), SITE(80045), t128184, uint32_t(4)); }); });
(void)({ const Value t128185 = P15_59168; ({ const Value t128186[] = {TX(9267), Value(0.5), TX(123), Value(0.85)}; invoke(t128185, NM(128), SITE(80046), t128186, uint32_t(4)); }); });
(void)({ const Value t128187 = P15_59168; ({ const Value t128188[] = {TX(9268), Value(0.6), TX(281), Value(0.4)}; invoke(t128187, NM(117), SITE(80047), t128188, uint32_t(4)); }); });
(void)({ const Value t128189 = P15_59168; ({ const Value t128190[] = {TX(9269), Value(1.4), TX(281), Value(0.22)}; invoke(t128189, NM(128), SITE(80048), t128190, uint32_t(4)); }); });

(void)({ const Value t128191 = P15_59168; ({ const Value t128192[] = {f8889((-0.2)), TX(116)}; invoke(t128191, NM(116), SITE(80049), t128192, uint32_t(2)); }); });
(void)({ const Value t128193 = P15_59168; ({ const Value t128194[] = {f8889((-0.3)), Value(0.4), TX(123), Value(0.8)}; invoke(t128193, NM(117), SITE(80050), t128194, uint32_t(4)); }); });
(void)({ const Value t128195 = P15_59168; ({ const Value t128196[] = {f8889(1.3), TX(120)}; invoke(t128195, NM(116), SITE(80051), t128196, uint32_t(2)); }); });
(void)({ const Value t128197 = P15_59168; ({ const Value t128198[] = {f8889(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t128197, NM(127), SITE(80052), t128198, uint32_t(4)); }); });
Value q2_59173 = ({ const Value t128199[] = {TX(9270)}; call(G.sym_803, undefined, t128199, uint32_t(1)); });
(void)({ const Value t128200 = P15_59168; ({ const Value t128201[] = {q2_59173, TX(70)}; invoke(t128200, NM(116), SITE(80053), t128201, uint32_t(2)); }); });
(void)({ const Value t128202 = P15_59168; ({ const Value t128203[] = {q2_59173, Value(0.5), TX(129), Value(0.8)}; invoke(t128202, NM(117), SITE(80054), t128203, uint32_t(4)); }); });
{ double x_59177 = 1.6;
for (; (x_59177 < 56.0); (void)(x_59177 = (x_59177 + 2.4))) {
(void)({ const Value t128205 = P15_59168; ({ const Value t128206[] = {glue({TX(89), Value(x_59177), TX(1), Value(((x_59177 > 47.0) ? (59.4 + ((x_59177 - 47.0) * 0.45)) : 58.9)), TX(69), Value(x_59177), TX(1), Value((76.6 - (x_59177 * 0.035)))}), Value(0.28), TX(129), Value(0.5)}; invoke(t128205, NM(128), SITE(80055), t128206, uint32_t(4)); }); });
} }
{ double y_59178 = 60.4;
for (; (y_59178 < 75.0); (void)(y_59178 = (y_59178 + 2.1))) {
(void)({ const Value t128208 = P15_59168; ({ const Value t128209[] = {glue({TX(89), Value((-(51.0 + ((y_59178 - 60.0) * 0.5)))), TX(1), Value(y_59178), TX(69), Value((51.0 + ((y_59178 - 60.0) * 0.5))), TX(1), Value(y_59178)}), Value(0.28), TX(129), Value(0.5)}; invoke(t128208, NM(117), SITE(80056), t128209, uint32_t(4)); }); });
} }
(void)({ const Value t128210 = P15_59168; ({ const Value t128211[] = {TX(9271), TX(152)}; invoke(t128210, NM(129), SITE(80057), t128211, uint32_t(2)); }); });
Value C7_59174 = ({ const Value t128212[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box5_806, undefined, t128212, uint32_t(5)); });
(void)({ const Value t128213 = P15_59168; ({ const Value t128214[] = {C7_59174, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t128213, NM(116), SITE(80058), t128214, uint32_t(2)); }); });
(void)({ const Value t128215 = P15_59168; ({ const Value t128216[] = {C7_59174, Value(0.8), TX(116), Value(0.95)}; invoke(t128215, NM(117), SITE(80059), t128216, uint32_t(4)); }); });
(void)({ const Value t128217 = P15_59168; ({ const Value t128218[] = {({ const Value t128219[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box5_806, undefined, t128219, uint32_t(5)); }), TX(70)}; invoke(t128217, NM(116), SITE(80060), t128218, uint32_t(2)); }); });
(void)({ const Value t128220 = P15_59168; ({ const Value t128221[] = {({ const Value t128222[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box5_806, undefined, t128222, uint32_t(5)); }), Value(0.4), TX(152), Value(0.8)}; invoke(t128220, NM(117), SITE(80061), t128221, uint32_t(4)); }); });
(void)({ const Value t128223 = P15_59168; ({ const Value t128224[] = {({ const Value t128225[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_805, undefined, t128225, uint32_t(3)); }), TX(70)}; invoke(t128223, NM(129), SITE(80062), t128224, uint32_t(2)); }); });
(void)({ const Value t128226 = P15_59168; ({ const Value t128227[] = {({ const Value t128228[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_805, undefined, t128228, uint32_t(3)); }), TX(116)}; invoke(t128226, NM(129), SITE(80063), t128227, uint32_t(2)); }); });
(void)({ const Value t128229 = P15_59168; ({ const Value t128230[] = {TX(7020), ({ const Value t128231[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_805, undefined, t128231, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t128229, NM(133), SITE(80064), t128230, uint32_t(3)); }); });
{ double x_59179 = 43.0;
for (; (x_59179 < 52.0); (void)(x_59179 = (x_59179 + 1.6))) {
(void)({ const Value t128233 = P15_59168; ({ const Value t128234[] = {glue({TX(89), Value(x_59179), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_59179 - 47.0), 2.0))))), TX(69), Value(x_59179), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_59179 - 47.0), 2.0)))))}), Value(0.25), TX(129), Value(0.6)}; invoke(t128233, NM(128), SITE(80065), t128234, uint32_t(4)); }); });
} }
(void)({ const Value t128235 = P15_59168; ({ const Value t128236[] = {({ const Value t128237[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_805, undefined, t128237, uint32_t(4)); }), TX(281), Value(0.6)}; invoke(t128235, NM(129), SITE(80066), t128236, uint32_t(3)); }); });
(void)({ const Value t128238 = P15_59168; ({ const Value t128239[] = {({ const Value t128240[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_805, undefined, t128240, uint32_t(4)); }), TX(70), Value(0.85)}; invoke(t128238, NM(129), SITE(80067), t128239, uint32_t(3)); }); });
(void)({ const Value t128241 = P15_59168; ({ const Value t128242[] = {({ const Value t128243[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_805, undefined, t128243, uint32_t(3)); }), TX(116)}; invoke(t128241, NM(129), SITE(80068), t128242, uint32_t(2)); }); });
(void)({ const Value t128244 = P15_59168; ({ const Value t128245[] = {({ const Value t128246[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_805, undefined, t128246, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t128244, NM(128), SITE(80069), t128245, uint32_t(4)); }); });
(void)({ const Value t128247 = P15_59168; ({ const Value t128248[] = {({ const Value t128249[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_805, undefined, t128249, uint32_t(3)); }), TX(129)}; invoke(t128247, NM(129), SITE(80070), t128248, uint32_t(2)); }); });
(void)({ const Value t128250 = P15_59168; ({ const Value t128251[] = {TX(117), ({ const Value t128252[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_805, undefined, t128252, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t128250, NM(133), SITE(80071), t128251, uint32_t(3)); }); });
{ double x_59180 = 70.6;
for (; (x_59180 < 83.0); (void)(x_59180 = (x_59180 + 2.0))) {
(void)({ const Value t128254 = P15_59168; ({ const Value t128255[] = {glue({TX(89), Value(x_59180), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_59180 - 76.2), 2.0))))), TX(69), Value(x_59180), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_59180 - 76.2), 2.0)))))}), Value(0.25), TX(129), Value(0.55)}; invoke(t128254, NM(128), SITE(80072), t128255, uint32_t(4)); }); });
} }
(void)({ const Value t128256 = P15_59168; ({ const Value t128257[] = {TX(9272), Value(0.5), TX(281), Value(0.5)}; invoke(t128256, NM(128), SITE(80073), t128257, uint32_t(4)); }); });
(void)({ const Value t128258 = P15_59168; ({ const Value t128259[] = {({ const Value t128260[] = {TX(9273)}; call(G.sym_803, undefined, t128260, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t128258, NM(127), SITE(80074), t128259, uint32_t(4)); }); });
(void)({ const Value t128261 = P15_59168; ({ const Value t128262[] = {({ const Value t128263[] = {TX(9274)}; call(G.sym_803, undefined, t128263, uint32_t(1)); }), TX(70), Value(0.7)}; invoke(t128261, NM(116), SITE(80075), t128262, uint32_t(3)); }); });
(void)({ const Value t128264 = P15_59168; ({ const Value t128265[] = {({ const Value t128266[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_805, undefined, t128266, uint32_t(4)); }), TX(70)}; invoke(t128264, NM(129), SITE(80076), t128265, uint32_t(2)); }); });
(void)({ const Value t128267 = P15_59168; ({ const Value t128268[] = {TX(143), ({ const Value t128269[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_805, undefined, t128269, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t128267, NM(133), SITE(80077), t128268, uint32_t(3)); }); });
(void)({ const Value t128270 = P15_59168; ({ const Value t128271[] = {TX(9275), TX(119)}; invoke(t128270, NM(129), SITE(80078), t128271, uint32_t(2)); }); });
(void)({ const Value t128272 = P15_59168; ({ const Value t128273[] = {TX(9276), Value(0.5), TX(129), Value(0.8)}; invoke(t128272, NM(128), SITE(80079), t128273, uint32_t(4)); }); });
Value M7_59175 = ({ const Value t128274[] = {TX(9277)}; call(G.sym_803, undefined, t128274, uint32_t(1)); });
(void)({ const Value t128275 = P15_59168; ({ const Value t128276[] = {M7_59175, TX(116)}; invoke(t128275, NM(116), SITE(80080), t128276, uint32_t(2)); }); });
(void)({ const Value t128277 = P15_59168; ({ const Value t128278[] = {M7_59175, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.14), TX(129), Value(0.5)}), listed({Value(0.3), TX(92), Value(0.4)}), listed({Value(0.42), TX(123), Value(0.35)}), listed({Value(0.52), TX(92), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t128277, NM(127), SITE(80081), t128278, uint32_t(4)); }); });
(void)({ const Value t128279 = P15_59168; ({ const Value t128280[] = {M7_59175, Value(0.4), TX(123), Value(0.8)}; invoke(t128279, NM(117), SITE(80082), t128280, uint32_t(4)); }); });
(void)({ const Value t128281 = P15_59168; ({ const Value t128282[] = {TX(9278), Value(0.4), TX(92), Value(0.8)}; invoke(t128281, NM(128), SITE(80083), t128282, uint32_t(4)); }); });
return undefined;
}
// rear 29564
Value w8910(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59287 = c[0]; 
Value D11_59288 = ({ const Value t129117[] = {G.B23_829}; call(G.sym_803, undefined, t129117, uint32_t(1)); }); Value T6_59289 = (truthy(get(get(P15_59287, NM(171), SITE(80419)), NM(328), SITE(80420))) ? TX(165) : TX(120));
(void)({ const Value t129118 = P15_59287; ({ const Value t129119[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t129118, NM(150), SITE(80421), t129119, uint32_t(3)); }); });
(void)({ const Value t129120 = P15_59287; ({ const Value t129121[] = {TX(9469), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t129120, NM(116), SITE(80422), t129121, uint32_t(2)); }); });
(void)({ const Value t129122 = P15_59287; ({ const Value t129123[] = {TX(9470), Value(0.5), TX(129), Value(0.7)}; invoke(t129122, NM(117), SITE(80423), t129123, uint32_t(4)); }); });
(void)({ const Value t129124 = P15_59287; ({ const Value t129125[] = {D11_59288, T6_59289}; invoke(t129124, NM(116), SITE(80424), t129125, uint32_t(2)); }); });
(void)f8911(D11_59288, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P15_59287);
(void)({ const Value t129126 = P15_59287; ({ const Value t129127[] = {TX(9471), TX(70), Value(0.6)}; invoke(t129126, NM(116), SITE(80425), t129127, uint32_t(3)); }); });
(void)({ const Value t129128 = P15_59287; ({ const Value t129129[] = {TX(9472), TX(120)}; invoke(t129128, NM(129), SITE(80426), t129129, uint32_t(2)); }); });
(void)({ const Value t129130 = P15_59287; ({ const Value t129131[] = {TX(9472), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129130, NM(135), SITE(80427), t129131, uint32_t(4)); }); });
(void)({ const Value t129132 = P15_59287; ({ const Value t129133[] = {TX(9473), Value(0.4), TX(70), Value(0.4)}; invoke(t129132, NM(128), SITE(80428), t129133, uint32_t(4)); }); });
Value C7_59291 = TX(9474);
(void)({ const Value t129134 = P15_59287; ({ const Value t129135[] = {C7_59291, TX(120)}; invoke(t129134, NM(129), SITE(80429), t129135, uint32_t(2)); }); });
(void)({ const Value t129136 = P15_59287; ({ const Value t129137[] = {TX(9475), T6_59289}; invoke(t129136, NM(129), SITE(80430), t129137, uint32_t(2)); }); });
(void)({ const Value t129138 = P15_59287; ({ const Value t129139[] = {C7_59291, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t129138, NM(135), SITE(80431), t129139, uint32_t(4)); }); });
(void)({ const Value t129140 = P15_59287; ({ const Value t129141[] = {TX(9476), TX(70)}; invoke(t129140, NM(129), SITE(80432), t129141, uint32_t(2)); }); });
{ double i_59299 = 0.0;
for (; (i_59299 < 4.0); (i_59299 = (i_59299 + 1.0))) {
(void)({ const Value t129143 = P15_59287; ({ const Value t129144[] = {glue({TX(89), Value((62.6 - i_59299)), TX(1), Value((55.6 - (i_59299 * 7.0))), TX(9477)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t129143, NM(128), SITE(80433), t129144, uint32_t(4)); }); });
} }
(void)({ const Value t129145 = P15_59287; ({ const Value t129146[] = {C7_59291, Value(0.4), TX(123), Value(0.7)}; invoke(t129145, NM(128), SITE(80434), t129146, uint32_t(4)); }); });
Value O2_59292 = TX(9478);
(void)({ const Value t129147 = P15_59287; ({ const Value t129148[] = {O2_59292, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t129147, NM(116), SITE(80435), t129148, uint32_t(2)); }); });
(void)({ const Value t129149 = P15_59287; ({ const Value t129150[] = {O2_59292, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(129), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t129149, NM(127), SITE(80436), t129150, uint32_t(4)); }); });
(void)({ const Value t129151 = P15_59287; ({ const Value t129152[] = {TX(9479), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t129151, NM(116), SITE(80437), t129152, uint32_t(2)); }); });
(void)({ const Value t129153 = P15_59287; ({ const Value t129154[] = {({ const Value t129155[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_805, undefined, t129155, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t129153, NM(116), SITE(80438), t129154, uint32_t(2)); }); });
(void)({ const Value t129156 = P15_59287; ({ const Value t129157[] = {({ const Value t129158[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_805, undefined, t129158, uint32_t(3)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t129156, NM(117), SITE(80439), t129157, uint32_t(4)); }); });
(void)({ const Value t129159 = P15_59287; ({ const Value t129160[] = {({ const Value t129161[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_805, undefined, t129161, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t129159, NM(116), SITE(80440), t129160, uint32_t(2)); }); });
(void)({ const Value t129162 = P15_59287; ({ const Value t129163[] = {TX(9480), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t129162, NM(128), SITE(80441), t129163, uint32_t(4)); }); });
(void)({ const Value t129164 = P15_59287; ({ const Value t129165[] = {TX(9481), Value(0.4), TX(152), Value(0.6)}; invoke(t129164, NM(128), SITE(80442), t129165, uint32_t(4)); }); });
(void)({ const Value t129166 = P15_59287; ({ const Value t129167[] = {TX(9482), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t129166, NM(128), SITE(80443), t129167, uint32_t(4)); }); });
(void)({ const Value t129168 = P15_59287; ({ const Value t129169[] = {TX(9483), TX(152)}; invoke(t129168, NM(116), SITE(80444), t129169, uint32_t(2)); }); });
(void)({ const Value t129170 = P15_59287; ({ const Value t129171[] = {TX(9484), Value(0.4), TX(123), Value(0.7)}; invoke(t129170, NM(117), SITE(80445), t129171, uint32_t(4)); }); });
(void)({ const Value t129172 = P15_59287; ({ const Value t129173[] = {({ const Value t129174[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box5_806, undefined, t129174, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t129172, NM(129), SITE(80446), t129173, uint32_t(2)); }); });
(void)({ const Value t129175 = P15_59287; ({ const Value t129176[] = {TX(143), ({ const Value t129177[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box5_806, undefined, t129177, uint32_t(5)); })}; invoke(t129175, NM(133), SITE(80447), t129176, uint32_t(2)); }); });
(void)({ const Value t129178 = P15_59287; ({ const Value t129179[] = {({ const Value t129180[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box5_806, undefined, t129180, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t129178, NM(129), SITE(80448), t129179, uint32_t(2)); }); });
(void)({ const Value t129181 = P15_59287; ({ const Value t129182[] = {TX(60), ({ const Value t129183[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box5_806, undefined, t129183, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t129181, NM(133), SITE(80449), t129182, uint32_t(3)); }); });
(void)({ const Value t129184 = P15_59287; ({ const Value t129185[] = {({ const Value t129186[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box5_806, undefined, t129186, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t129184, NM(116), SITE(80450), t129185, uint32_t(2)); }); });
(void)({ const Value t129187 = P15_59287; ({ const Value t129188[] = {TX(287), ({ const Value t129189[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t129189, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t129187, NM(133), SITE(80451), t129188, uint32_t(3)); }); });
if (!truthy(get(get(P15_59287, NM(171), SITE(80452)), NM(1194), SITE(80453)))) {
{
(void)({ const Value t129190 = P15_59287; ({ const Value t129191[] = {TX(9485), Value(1.6), TX(70), Value(1.0)}; invoke(t129190, NM(128), SITE(80454), t129191, uint32_t(4)); }); });
(void)({ const Value t129192 = P15_59287; ({ const Value t129193[] = {TX(9486), Value(0.35), TX(129), Value(0.8)}; invoke(t129192, NM(128), SITE(80455), t129193, uint32_t(4)); }); });
Value W9_59300 = TX(9487);
(void)({ const Value t129194 = P15_59287; ({ const Value t129195[] = {W9_59300, TX(120)}; invoke(t129194, NM(116), SITE(80456), t129195, uint32_t(2)); }); });
(void)({ const Value t129196 = P15_59287; ({ const Value t129197[] = {W9_59300, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(281), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.3)}), listed({Value(0.8), TX(120), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t129196, NM(127), SITE(80457), t129197, uint32_t(4)); }); });
(void)({ const Value t129198 = P15_59287; ({ const Value t129199[] = {W9_59300, Value(0.4), TX(123), Value(0.7)}; invoke(t129198, NM(117), SITE(80458), t129199, uint32_t(4)); }); });
(void)({ const Value t129200 = P15_59287; ({ const Value t129201[] = {TX(9488), Value(0.4), TX(123), Value(0.4)}; invoke(t129200, NM(117), SITE(80459), t129201, uint32_t(4)); }); });
for (Walk t129202(listed({Value(1.0), Value((-1.0))})); t129202.next();) { Value s2_59301 = t129202.now();
{
(void)({ const Value t129203 = P15_59287; ({ const Value t129204[] = {glue({TX(89), Value((num(s2_59301) * 90.6)), TX(9489), Value((num(s2_59301) * 93.0)), TX(9489), Value((num(s2_59301) * 93.0)), TX(9490), Value((num(s2_59301) * 90.6)), TX(9491)}), TX(120)}; invoke(t129203, NM(116), SITE(80460), t129204, uint32_t(2)); }); });
(void)({ const Value t129205 = P15_59287; ({ const Value t129206[] = {glue({TX(89), Value((num(s2_59301) * 90.6)), TX(9489), Value((num(s2_59301) * 93.0)), TX(9489), Value((num(s2_59301) * 93.0)), TX(9490), Value((num(s2_59301) * 90.6)), TX(9491)}), TX(281), Value(0.3)}; invoke(t129205, NM(116), SITE(80461), t129206, uint32_t(3)); }); });
(void)({ const Value t129207 = P15_59287; ({ const Value t129208[] = {glue({TX(89), Value((num(s2_59301) * 90.6)), TX(9489), Value((num(s2_59301) * 93.0)), TX(9489), Value((num(s2_59301) * 93.0)), TX(9490), Value((num(s2_59301) * 90.6)), TX(9491)}), Value(0.35), TX(123), Value(0.7)}; invoke(t129207, NM(117), SITE(80462), t129208, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t129209 = P15_59287; ({ const Value t129210[] = {TX(9492), TX(120)}; invoke(t129209, NM(129), SITE(80463), t129210, uint32_t(2)); }); });
(void)({ const Value t129211 = P15_59287; ({ const Value t129212[] = {TX(9493), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t129211, NM(129), SITE(80464), t129212, uint32_t(2)); }); });
return undefined;
}
// wheelM 29842
Value w8941(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59460 = c[0]; 
(void)({ const Value t129608[] = {P15_59460, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_848, undefined, t129608, uint32_t(4)); });
(void)({ const Value t129609 = P15_59460; ({ const Value t129610[] = {TX(9541), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129609, NM(129), SITE(80616), t129610, uint32_t(2)); }); });
(void)({ const Value t129611 = P15_59460; ({ const Value t129612[] = {TX(9542), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129611, NM(116), SITE(80617), t129612, uint32_t(2)); }); });
(void)({ const Value t129613 = P15_59460; ({ const Value t129614[] = {TX(9543), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t129613, NM(116), SITE(80618), t129614, uint32_t(2)); }); });
(void)({ const Value t129615 = P15_59460; ({ const Value t129616[] = {TX(9544), TX(59)}; invoke(t129615, NM(116), SITE(80619), t129616, uint32_t(2)); }); });
(void)({ const Value t129617 = P15_59460; ({ const Value t129618[] = {TX(9545), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t129617, NM(116), SITE(80620), t129618, uint32_t(2)); }); });
(void)({ const Value t129619 = P15_59460; ({ const Value t129620[] = {TX(9545), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(129), Value(0.3)})})}; invoke(t129619, NM(127), SITE(80621), t129620, uint32_t(4)); }); });
(void)({ const Value t129621 = P15_59460; ({ const Value t129622[] = {({ const Value t129623[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t129623, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t129621, NM(117), SITE(80622), t129622, uint32_t(4)); }); });
(void)({ const Value t129624 = P15_59460; ({ const Value t129625[] = {({ const Value t129626[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_837, undefined, t129626, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t129624, NM(129), SITE(80623), t129625, uint32_t(2)); }); });
return undefined;
}
// p 30440
Value f8963(double r4_59564, double o_59565, double c2_59560, double s2_59561) { 
return glue({Value(((r4_59564 * c2_59560) - (o_59565 * s2_59561))), TX(1), Value(((r4_59564 * s2_59561) + (o_59565 * c2_59560)))});
}
// rear 34261
Value w9101(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60526 = c[0]; 
(void)({ const Value t137461 = P15_60526; ({ const Value t137462[] = {({ const Value t137463[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box4_742, undefined, t137463, uint32_t(4)); }), TX(70)}; invoke(t137461, NM(116), SITE(83572), t137462, uint32_t(2)); }); });
(void)({ const Value t137464 = P15_60526; ({ const Value t137465[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t137464, NM(150), SITE(83573), t137465, uint32_t(3)); }); });
(void)({ const Value t137466[] = {P15_60526, ({ const Value t137467[] = {G.E54r_900}; call(G.half_737, undefined, t137467, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint_744, undefined, t137466, uint32_t(6)); });
Value T6_60527 = ({ const Value t137468[] = {TX(11060)}; call(G.half_737, undefined, t137468, uint32_t(1)); });
(void)({ const Value t137469 = P15_60526; ({ const Value t137470[] = {T6_60527, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137469, NM(116), SITE(83574), t137470, uint32_t(2)); }); });
(void)({ const Value t137471 = P15_60526; ({ const Value t137472[] = {T6_60527, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t137471, NM(127), SITE(83575), t137472, uint32_t(4)); }); });
(void)({ const Value t137473[] = {P15_60526, ({ const Value t137474[] = {TX(11061)}; call(G.half_737, undefined, t137474, uint32_t(1)); }), ({ const Value t137475[] = {TX(11062)}; call(G.half_737, undefined, t137475, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane2_746, undefined, t137473, uint32_t(5)); });
for (Walk t137476(listed({Value(96.0), Value(101.0), Value(106.0)})); t137476.next();) { Value y_60531 = t137476.now();
(void)({ const Value t137477 = P15_60526; ({ const Value t137478[] = {({ const Value t137479[] = {glue({TX(8485), add(y_60531, Value(0.3)), TX(67), Value((66.0 - ((num(y_60531) - 80.0) * 0.74))), TX(1), y_60531})}; call(G.arch_738, undefined, t137479, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t137477, NM(117), SITE(83576), t137478, uint32_t(4)); }); });
}
Value H7_60528 = ({ const Value t137480[] = {TX(11063)}; call(G.half_737, undefined, t137480, uint32_t(1)); });
(void)({ const Value t137481 = P15_60526; ({ const Value t137482[] = {H7_60528, TX(1974)}; invoke(t137481, NM(116), SITE(83577), t137482, uint32_t(2)); }); });
(void)({ const Value t137483 = P15_60526; ({ const Value t137484[] = {({ const Value t137485[] = {TX(11064)}; call(G.half_737, undefined, t137485, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(120), Value(0.9)})})}; invoke(t137483, NM(127), SITE(83578), t137484, uint32_t(4)); }); });
(void)({ const Value t137486 = P15_60526; ({ const Value t137487[] = {H7_60528, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t137486, NM(127), SITE(83579), t137487, uint32_t(4)); }); });
Value W9_60529 = ({ const Value t137488[] = {TX(11065)}; call(G.half_737, undefined, t137488, uint32_t(1)); });
(void)({ const Value t137489 = P15_60526; ({ const Value t137490[] = {W9_60529}; invoke(t137489, NM(116), SITE(83580), t137490, uint32_t(1)); }); });
(void)({ const Value t137491 = P15_60526; ({ const Value t137492[] = {W9_60529, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.55), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(1.0)})})}; invoke(t137491, NM(127), SITE(83581), t137492, uint32_t(4)); }); });
(void)({ const Value t137493 = P15_60526; ({ const Value t137494[] = {({ const Value t137495[] = {TX(11066)}; call(G.half_737, undefined, t137495, uint32_t(1)); }), Value(0.5), TX(70), Value(0.85)}; invoke(t137493, NM(117), SITE(83582), t137494, uint32_t(4)); }); });
(void)({ const Value t137496 = P15_60526; ({ const Value t137497[] = {({ const Value t137498[] = {TX(11067)}; call(G.arch_738, undefined, t137498, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t137496, NM(117), SITE(83583), t137497, uint32_t(4)); }); });
Value B14_60530 = ({ const Value t137499[] = {TX(11068)}; call(G.half_737, undefined, t137499, uint32_t(1)); });
(void)({ const Value t137500 = P15_60526; ({ const Value t137501[] = {B14_60530, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t137500, NM(116), SITE(83584), t137501, uint32_t(2)); }); });
(void)({ const Value t137502 = P15_60526; ({ const Value t137503[] = {TX(279), ({ const Value t137504[] = {TX(11069)}; call(G.shut_739, undefined, t137504, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t137502, NM(133), SITE(83585), t137503, uint32_t(3)); }); });
(void)({ const Value t137505 = P15_60526; ({ const Value t137506[] = {TX(279), ({ const Value t137507[] = {TX(11070)}; call(G.shut_739, undefined, t137507, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t137505, NM(133), SITE(83586), t137506, uint32_t(3)); }); });
(void)({ const Value t137508 = P15_60526; ({ const Value t137509[] = {TX(60), ({ const Value t137510[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137510, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t137508, NM(133), SITE(83587), t137509, uint32_t(3)); }); });
(void)({ const Value t137511 = P15_60526; ({ const Value t137512[] = {TX(143), ({ const Value t137513[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137513, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t137511, NM(133), SITE(83588), t137512, uint32_t(3)); }); });
(void)({ const Value t137514 = P15_60526; ({ const Value t137515[] = {TX(144), ({ const Value t137516[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137516, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t137514, NM(133), SITE(83589), t137515, uint32_t(3)); }); });
(void)({ const Value t137517 = P15_60526; ({ const Value t137518[] = {({ const Value t137519[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137519, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t137517, NM(116), SITE(83590), t137518, uint32_t(2)); }); });
(void)({ const Value t137520 = P15_60526; ({ const Value t137521[] = {({ const Value t137522[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137522, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t137520, NM(117), SITE(83591), t137521, uint32_t(4)); }); });
for (Walk t137523(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t137523.next();) { Value x_60532 = t137523.now();
(void)({ const Value t137524 = P15_60526; ({ const Value t137525[] = {glue({TX(89), x_60532, TX(11071)}), Value(0.6), TX(70), Value(0.85)}; invoke(t137524, NM(128), SITE(83592), t137525, uint32_t(4)); }); });
}
for (Walk t137526(listed({Value(71.0), Value(73.8), Value(76.6)})); t137526.next();) { Value y_60533 = t137526.now();
(void)({ const Value t137527 = P15_60526; ({ const Value t137528[] = {glue({TX(11072), y_60533, TX(10949)}), Value(0.22), TX(70), Value(0.45)}; invoke(t137527, NM(128), SITE(83593), t137528, uint32_t(4)); }); });
}
(void)({ const Value t137529 = P15_60526; ({ const Value t137530[] = {B14_60530, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(92), Value(0.0)}), listed({Value(0.62), TX(92), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t137529, NM(127), SITE(83594), t137530, uint32_t(4)); }); });
(void)({ const Value t137531 = P15_60526; ({ const Value t137532[] = {({ const Value t137533[] = {TX(11073)}; call(G.half_737, undefined, t137533, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137531, NM(117), SITE(83595), t137532, uint32_t(4)); }); });
(void)({ const Value t137534 = P15_60526; ({ const Value t137535[] = {({ const Value t137536[] = {TX(11074)}; call(G.half_737, undefined, t137536, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.28)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t137534, NM(127), SITE(83596), t137535, uint32_t(4)); }); });
(void)({ const Value t137537 = P15_60526; ({ const Value t137538[] = {({ const Value t137539[] = {TX(11075)}; call(G.arch_738, undefined, t137539, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t137537, NM(117), SITE(83597), t137538, uint32_t(4)); }); });
(void)({ const Value t137540 = P15_60526; ({ const Value t137541[] = {({ const Value t137542[] = {TX(11076)}; call(G.half_737, undefined, t137542, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t137540, NM(127), SITE(83598), t137541, uint32_t(4)); }); });
(void)({ const Value t137543 = P15_60526; ({ const Value t137544[] = {({ const Value t137545[] = {TX(11077)}; call(G.half_737, undefined, t137545, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t137543, NM(127), SITE(83599), t137544, uint32_t(4)); }); });
(void)({ const Value t137546 = P15_60526; ({ const Value t137547[] = {({ const Value t137548[] = {TX(11078)}; call(G.half_737, undefined, t137548, uint32_t(1)); }), TX(70)}; invoke(t137546, NM(116), SITE(83600), t137547, uint32_t(2)); }); });
(void)({ const Value t137549 = P15_60526; ({ const Value t137550[] = {({ const Value t137551[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box4_742, undefined, t137551, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t137549, NM(127), SITE(83601), t137550, uint32_t(4)); }); });
(void)({ const Value t137552 = P15_60526; ({ const Value t137553[] = {({ const Value t137554[] = {TX(11079)}; call(G.arch_738, undefined, t137554, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137552, NM(117), SITE(83602), t137553, uint32_t(4)); }); });
(void)({ const Value t137555 = P15_60526; ({ const Value t137556[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t137555, NM(153), SITE(83603), t137556, uint32_t(4)); }); });
(void)({ const Value t137557 = P15_60526; ({ const Value t137558[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t137557, NM(136), SITE(83604), t137558, uint32_t(4)); }); });
(void)({ const Value t137559 = P15_60526; ({ const Value t137560[] = {({ const Value t137561[] = {TX(11080)}; call(G.run2_740, undefined, t137561, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137559, NM(128), SITE(83605), t137560, uint32_t(4)); }); });
return undefined;
}
// draw 34826
Value w9127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60678 = c[0]; 
Value c2_60679 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t138509[] = {P15_60678, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_60679}; call(G.spoke2_749, undefined, t138509, uint32_t(5)); });
(void)({ const Value t138510[] = {P15_60678, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_60679}; call(G.spoke2_749, undefined, t138510, uint32_t(5)); });
(void)({ const Value t138511[] = {P15_60678, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_60679}; call(G.spoke2_749, undefined, t138511, uint32_t(5)); });
for (Walk t138512(listed({TX(11263), TX(11264), TX(11200)})); t138512.next();) { Value s2_60680 = t138512.now();
(void)({ const Value t138513 = P15_60678; ({ const Value t138514[] = {s2_60680, Value(0.5), TX(92), Value(0.1)}; invoke(t138513, NM(117), SITE(83956), t138514, uint32_t(4)); }); });
}
(void)({ const Value t138515[] = {P15_60678, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim_748, undefined, t138515, uint32_t(4)); });
for (Walk t138516(listed({Value(1.0), Value((-1.0))})); t138516.next();) { Value s2_60681 = t138516.now();
{
Value q2_60682 = glue({TX(89), Value((num(s2_60681) * 8.2)), TX(11265), Value((num(s2_60681) * 12.8)), TX(11266), Value((num(s2_60681) * 13.0)), TX(11267), Value((num(s2_60681) * 8.4)), TX(10664)});
(void)({ const Value t138517 = P15_60678; ({ const Value t138518[] = {q2_60682, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t138517, NM(116), SITE(83957), t138518, uint32_t(2)); }); });
(void)({ const Value t138519 = P15_60678; ({ const Value t138520[] = {glue({TX(89), Value((num(s2_60681) * 9.2)), TX(11268), Value((num(s2_60681) * 12.0)), TX(9407)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t138519, NM(117), SITE(83958), t138520, uint32_t(4)); }); });
}
}
(void)({ const Value t138521 = P15_60678; ({ const Value t138522[] = {({ const Value t138523[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138523, uint32_t(3)); }), c2_60679}; invoke(t138521, NM(116), SITE(83959), t138522, uint32_t(2)); }); });
(void)({ const Value t138524 = P15_60678; ({ const Value t138525[] = {({ const Value t138526[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138526, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t138524, NM(117), SITE(83960), t138525, uint32_t(4)); }); });
{ double i_60683 = 0.0;
for (; (i_60683 < 6.0); (i_60683 = (i_60683 + 1.0))) {
{
double t_60684 = (((i_60683 * M_PI) / 3.0) + 0.52);
(void)({ const Value t138528 = P15_60678; ({ const Value t138529[] = {({ const Value t138530[] = {Value((std::cos(t_60684) * 4.2)), Value((std::sin(t_60684) * 4.2)), Value(0.5)}; call(G.ov4_741, undefined, t138530, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t138528, NM(116), SITE(83961), t138529, uint32_t(2)); }); });
}
} }
(void)({ const Value t138531 = P15_60678; ({ const Value t138532[] = {({ const Value t138533[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138533, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t138531, NM(127), SITE(83962), t138532, uint32_t(4)); }); });
(void)({ const Value t138534 = P15_60678; ({ const Value t138535[] = {({ const Value t138536[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138536, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t138534, NM(117), SITE(83963), t138535, uint32_t(4)); }); });
(void)({ const Value t138537 = P15_60678; ({ const Value t138538[] = {({ const Value t138539[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138539, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t138537, NM(116), SITE(83964), t138538, uint32_t(2)); }); });
(void)({ const Value t138540 = P15_60678; ({ const Value t138541[] = {({ const Value t138542[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138542, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t138540, NM(116), SITE(83965), t138541, uint32_t(2)); }); });
return undefined;
}
// bonnet 34983
Value w9130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60714 = c[0]; 
for (Walk t138780(listed({Value(1.0), Value((-1.0))})); t138780.next();) { Value s2_60716 = t138780.now();
{
(void)({ const Value t138781[] = {P15_60714, Value((num(s2_60716) * 14.0)), Value((-15.0)), Value((num(s2_60716) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod2_917, undefined, t138781, uint32_t(6)); });
(void)({ const Value t138782[] = {P15_60714, Value((num(s2_60716) * 15.0)), Value((-21.0)), Value((num(s2_60716) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod2_917, undefined, t138782, uint32_t(6)); });
Value T6_60717 = ({ const Value t138783[] = {glue({Value((num(s2_60716) * 33.0)), TX(11305), Value((num(s2_60716) * 33.0)), TX(11306), Value((num(s2_60716) * 34.4)), TX(8771), Value((num(s2_60716) * 47.0)), TX(8771), Value((num(s2_60716) * 48.4)), TX(11306), Value((num(s2_60716) * 48.4)), TX(11307)})}; call(G.shut_739, undefined, t138783, uint32_t(1)); });
(void)({ const Value t138784 = P15_60714; ({ const Value t138785[] = {T6_60717, TX(154)}; invoke(t138784, NM(116), SITE(84056), t138785, uint32_t(2)); }); });
(void)({ const Value t138786 = P15_60714; ({ const Value t138787[] = {T6_60717, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t138786, NM(127), SITE(84057), t138787, uint32_t(4)); }); });
{ double y_60718 = (-42.0);
for (; (y_60718 < (-7.0)); (void)(y_60718 = (y_60718 + 2.6))) {
for (Walk t138789(listed({Value(35.4), Value(40.4)})); t138789.next();) { Value x_60719 = t138789.now();
(void)({ const Value t138790 = P15_60714; ({ const Value t138791[] = {glue({TX(89), Value((num(s2_60716) * num(x_60719))), TX(1), Value(y_60718), TX(2726), Value((num(s2_60716) * 2.5)), TX(11308), Value((num(s2_60716) * 2.5))}), Value(0.5), TX(70), Value(0.7)}; invoke(t138790, NM(117), SITE(84058), t138791, uint32_t(4)); }); });
}
} }
}
}
Value N8_60715 = ({ const Value t138792[] = {TX(11309)}; call(G.half_737, undefined, t138792, uint32_t(1)); });
(void)({ const Value t138793 = P15_60714; ({ const Value t138794[] = {N8_60715, TX(120)}; invoke(t138793, NM(116), SITE(84059), t138794, uint32_t(2)); }); });
(void)({ const Value t138795 = P15_60714; ({ const Value t138796[] = {N8_60715, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t138795, NM(127), SITE(84060), t138796, uint32_t(4)); }); });
(void)({ const Value t138797 = P15_60714; ({ const Value t138798[] = {N8_60715, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.28), TX(92), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.72), TX(92), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.45)})})}; invoke(t138797, NM(131), SITE(84061), t138798, uint32_t(4)); }); });
(void)({ const Value t138799 = P15_60714; ({ const Value t138800[] = {({ const Value t138801[] = {TX(11310)}; call(G.half_737, undefined, t138801, uint32_t(1)); }), ({ const Value t138802[] = {P15_60714}; call(G.T44_916, undefined, t138802, uint32_t(1)); })}; invoke(t138799, NM(116), SITE(84062), t138800, uint32_t(2)); }); });
(void)({ const Value t138803 = P15_60714; ({ const Value t138804[] = {({ const Value t138805[] = {TX(11310)}; call(G.half_737, undefined, t138805, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138803, NM(127), SITE(84063), t138804, uint32_t(4)); }); });
(void)({ const Value t138806 = P15_60714; ({ const Value t138807[] = {({ const Value t138808[] = {TX(11311)}; call(G.shut_739, undefined, t138808, uint32_t(1)); }), TX(70)}; invoke(t138806, NM(116), SITE(84064), t138807, uint32_t(2)); }); });
(void)({ const Value t138809 = P15_60714; ({ const Value t138810[] = {({ const Value t138811[] = {TX(11312)}; call(G.run2_740, undefined, t138811, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138809, NM(117), SITE(84065), t138810, uint32_t(4)); }); });
return undefined;
}
// jets 35130
Value w9150(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60841 = c[0]; Value x_60842 = c[1]; Value y_60843 = c[2]; 
return ({ const Value t139088 = P15_60841; ({ const Value t139089[] = {({ const Value t139090[] = {Value((num(x_60842) - 1.4)), Value((num(y_60843) - 0.8)), add(x_60842, Value(1.4)), add(y_60843, Value(0.8)), Value(0.5)}; call(G.box6_932, undefined, t139090, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t139088, NM(129), SITE(84165), t139089, uint32_t(3)); }); });
}
// draw 35470
Value w9196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61082 = c[0]; Value L5_61083 = c[1]; Value X_61084 = c[2]; 
const Value t139653 = listOf(({ const Value t139652[] = {P15_61082, L5_61083, X_61084, made(SHAPE(1479), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139652, uint32_t(4)); })); Value x_61085 = element(t139653, 0.0); Value y_61086 = element(t139653, 1.0);
(void)({ const Value t139654[] = {P15_61082, ({ const Value t139655[] = {Value((num(x_61085) * 0.62)), Value(0.0), Value((num(x_61085) * 0.5)), Value((num(y_61086) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139655, uint32_t(5)); }), Value(0.0), y_61086, Value(0.08)}; call(G.raise_929, undefined, t139654, uint32_t(5)); });
(void)({ const Value t139656[] = {P15_61082, ({ const Value t139657[] = {Value((num(x_61085) * 0.62)), Value(0.0), Value((num(x_61085) * 0.5)), Value((num(y_61086) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139657, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_928, undefined, t139656, uint32_t(4)); });
Value q2_61087 = ({ const Value t139658[] = {Value((num(L5_61083) - 28.0))}; call(X_61084, undefined, t139658, uint32_t(1)); });
(void)({ const Value t139659[] = {P15_61082, Value((num(q2_61087) * 0.84)), Value((num(q2_61087) * 0.76)), Value(0.0), add(L5_61083, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139659, uint32_t(8)); });
(void)({ const Value t139660[] = {P15_61082, Value((num(q2_61087) * 0.54)), Value((num(q2_61087) * 0.86)), Value((num(L5_61083) - 44.0)), Value((num(L5_61083) - 13.0))}; call(G.lid3_933, undefined, t139660, uint32_t(5)); });
return undefined;
}
// mirror 35799
Value w9263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_61411 = c[0]; 
const Value t140262 = self; needObject(t140262); Value P15_61412 = get(t140262, NM(892), SITE(84477)); Value O2_61413 = get(t140262, NM(2900), SITE(84478)); Value s2_61414 = get(t140262, NM(103), SITE(84479)); const Value t140263 = listOf(get(q2_61411, NM(81), SITE(84480))); Value u_61415 = element(t140263, 0.0); Value v_61416 = element(t140263, 1.0); const Value t140264 = listOf(get(q2_61411, NM(111), SITE(84481))); Value w_61417 = element(t140264, 0.0); Value h4_61418 = element(t140264, 1.0); Value col_61419 = ({ const Value t140265 = get(q2_61411, NM(178), SITE(84482)); truthy(t140265) ? t140265 : TX(120); }); Value k_61420 = ({ const Value t140266 = get(q2_61411, NM(68), SITE(84483)); truthy(t140266) ? t140266 : Value(0.86); }); double e_61421 = (({ double t140267 = (1.0 - num(k_61420)); (t140267 * num(add(w_61417, h4_61418))); }) / 4.0); Value a2_61422 = ({ Value t140270 = ({ const Value t140268 = get(q2_61411, NM(628), SITE(84484)); truthy(t140268) ? t140268 : TX(178); }); f365(t140270, w_61417, h4_61418, ({ const Value t140269 = get(q2_61411, NM(610), SITE(84485)); truthy(t140269) ? t140269 : Value(0.0); })); }); Value S44_61423 = Value(function(w9264, "S44", 1, {a2_61422, u_61415, v_61416, self}, 2));
if (truthy(get(q2_61411, NM(191), SITE(84486)))) {
{
Value t_61435 = ({ const Value t140271[] = {get(q2_61411, NM(191), SITE(84487))}; call(G.list2_948, undefined, t140271, uint32_t(1)); }); double low9_61436 = num(add(({ const Value t140272 = global(NM(14), SITE(84488)); ({ Arr* t140273 = array(1); spread(t140273, ({ const Value t140274 = t_61435; ({ const Value t140275[] = {Value(function(w9266, "", 1, {}, 2))}; invoke(t140274, NM(16), SITE(84489), t140275, uint32_t(1)); }); })); const Value t140273r = invoke(t140272, NM(134), SITE(84490), t140273->a, uint32_t(t140273->n)); keep(t140273); t140273r; }); }), Value(2.3))); Value us_61437 = ({ const Value t140278 = ({ const Value t140276 = t_61435; ({ const Value t140277[] = {Value(function(w9267, "", 1, {Value(low9_61436)}, 2))}; invoke(t140276, NM(70), SITE(84491), t140277, uint32_t(1)); }); }); ({ const Value t140279[] = {Value(function(w9268, "", 1, {}, 2))}; invoke(t140278, NM(16), SITE(84492), t140279, uint32_t(1)); }); }); double b0_61438 = num(({ const Value t140280 = global(NM(14), SITE(84493)); ({ Arr* t140281 = array(1); spread(t140281, us_61437); const Value t140281r = invoke(t140280, NM(134), SITE(84494), t140281->a, uint32_t(t140281->n)); keep(t140281); t140281r; }); })); double b1_61439 = num(({ const Value t140282 = global(NM(14), SITE(84495)); ({ Arr* t140283 = array(1); spread(t140283, us_61437); const Value t140283r = invoke(t140282, NM(130), SITE(84496), t140283->a, uint32_t(t140283->n)); keep(t140283); t140283r; }); })); double n3_61440 = ((b1_61439 - b0_61438) * 0.36); Value m3_61441 = add(u_61415, Value((num(({ const Value t140284[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t140286 = ({ double t140285 = (b0_61438 - num(u_61415)); (t140285 + (num(w_61417) * 0.7)); }); (t140286 / (num(w_61417) * 0.7)); }))))}; call(G.mix5_947, undefined, t140284, uint32_t(3)); })) * num(w_61417)))); double y_61442 = (num(v_61416) - (num(h4_61418) * 0.2)); Value g_61443 = ({ const Value t140287 = self; ({ const Value t140288[] = {Value(((b0_61438 + b1_61439) / 2.0))}; invoke(t140287, NM(13), SITE(84497), t140288, uint32_t(1)); }); });
Value sink_61444 = Value(function(w9269, "sink", 1, {self}, 2)); Value f3_61445 = ({ const Value t140289 = self; ({ const Value t140290[] = {listed({listed({Value(b0_61438), ({ const Value t140291[] = {Value(b0_61438)}; call(sink_61444, undefined, t140291, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_61441) - n3_61440)), Value(y_61442), Value(true)}), listed({add(m3_61441, Value(n3_61440)), Value(y_61442), Value(true)}), listed({Value(b1_61439), ({ const Value t140292[] = {Value(b1_61439)}; call(sink_61444, undefined, t140292, uint32_t(1)); }), Value(true)})})}; invoke(t140289, NM(124), SITE(84498), t140290, uint32_t(1)); }); });
(void)({ const Value t140293 = O2_61413; ({ const Value t140294[] = {f3_61445, ({ const Value t140295 = get(q2_61411, NM(270), SITE(84499)); truthy(t140295) ? t140295 : col_61419; })}; invoke(t140293, NM(116), SITE(84500), t140294, uint32_t(2)); }); });
(void)({ const Value t140296 = O2_61413; ({ const Value t140297[] = {f3_61445, Value((num(g_61443) - 1.0)), Value(y_61442), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t140296, NM(127), SITE(84501), t140297, uint32_t(4)); }); });
(void)({ const Value t140298 = O2_61413; ({ const Value t140299[] = {f3_61445, Value(0.35), TX(70), Value(0.7)}; invoke(t140298, NM(117), SITE(84502), t140299, uint32_t(4)); }); });
}
}
Value shell5_61424 = ({ const Value t140300[] = {Value(0.0)}; call(S44_61423, undefined, t140300, uint32_t(1)); });
(void)({ const Value t140301 = O2_61413; ({ const Value t140302[] = {shell5_61424, col_61419}; invoke(t140301, NM(116), SITE(84503), t140302, uint32_t(2)); }); });
(void)({ const Value t140303 = O2_61413; ({ const Value t140304[] = {shell5_61424, Value((num(v_61416) - (num(h4_61418) / 2.0))), add(v_61416, Value((num(h4_61418) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.55), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t140303, NM(127), SITE(84504), t140304, uint32_t(4)); }); });
(void)({ const Value t140305 = O2_61413; ({ const Value t140306[] = {shell5_61424, Value(0.35), TX(70), Value(0.8)}; invoke(t140305, NM(117), SITE(84505), t140306, uint32_t(4)); }); });
Value glass3_61425 = ({ const Value t140307[] = {Value(e_61421)}; call(S44_61423, undefined, t140307, uint32_t(1)); }); double lo_61426 = ((num(v_61416) - (num(h4_61418) / 2.0)) + e_61421); double hi_61427 = (num(add(v_61416, Value((num(h4_61418) / 2.0)))) - e_61421);
(void)({ const Value t140308 = O2_61413; ({ const Value t140309[] = {({ const Value t140310[] = {Value((e_61421 - 0.4))}; call(S44_61423, undefined, t140310, uint32_t(1)); }), TX(70)}; invoke(t140308, NM(116), SITE(84506), t140309, uint32_t(2)); }); });
(void)({ const Value t140311 = O2_61413; ({ const Value t140312[] = {glass3_61425, Value(lo_61426), Value(hi_61427)}; invoke(t140311, NM(148), SITE(84507), t140312, uint32_t(3)); }); });
Value B14_61428 = get(get(O2_61413, NM(171), SITE(84508)), NM(1507), SITE(84509)); Value flank4_61429 = ({ const Value t140313 = self; ({ const Value t140314[] = {listed({listed({Value((num(u_61415) - (num(w_61417) * 0.6))), Value((lo_61426 - 1.0)), Value(true)}), listed({Value((num(u_61415) - (num(w_61417) * 0.6))), add(v_61416, Value((num(h4_61418) * 0.6))), Value(true)}), listed({Value((num(u_61415) - (num(w_61417) * 0.46))), add(v_61416, Value((num(h4_61418) * 0.6))), Value(true)}), listed({Value((num(u_61415) - (num(w_61417) * 0.3))), Value((num(v_61416) - (num(h4_61418) * 0.04))), Value(true)}), listed({Value((num(u_61415) - (num(w_61417) * 0.24))), Value((lo_61426 - 1.0)), Value(true)})})}; invoke(t140313, NM(124), SITE(84510), t140314, uint32_t(1)); }); });
(void)({ Value t140316; t140316 = ({ const Value t140317 = get(get(O2_61413, NM(171), SITE(84511)), NM(2517), SITE(84512)); if (t140317.none()) goto L140315; ({ const Value t140318[] = {made(SHAPE(1503), {glass3_61425, flank4_61429, Value((num(add(u_61415, Value((num(w_61417) * 0.1)))) * num(s2_61414))), Value((num(v_61416) - (num(h4_61418) * 0.04))), w_61417, s2_61414})}; invoke(t140317, NM(2), SITE(84513), t140318, uint32_t(1)); }); }); L140315: t140316; });
Value c2_61430 = get(O2_61413, NM(186), SITE(84514));
(void)({ const Value t140319 = c2_61430; invoke(t140319, NM(35), SITE(84515), nullptr, uint32_t(0)); });
(void)({ const Value t140320 = c2_61430; ({ const Value t140321[] = {({ const Value t140322[] = {glass3_61425}; construct(global(NM(274), SITE(84516)), t140322, uint32_t(1)); })}; invoke(t140320, NM(121), SITE(84517), t140321, uint32_t(1)); }); });
Value way4_61431 = ({ const Value t140323 = self; ({ const Value t140324[] = {listed({listed({add(u_61415, Value((num(w_61417) * 0.02))), Value((lo_61426 - 1.0)), Value(true)}), listed({add(u_61415, Value((num(w_61417) * 0.17))), Value((num(v_61416) - (num(h4_61418) * 0.03))), Value(true)}), listed({add(u_61415, Value((num(w_61417) * 0.21))), Value((num(v_61416) - (num(h4_61418) * 0.03))), Value(true)}), listed({add(u_61415, Value((num(w_61417) * 0.6))), Value((lo_61426 - 1.0)), Value(true)})})}; invoke(t140323, NM(124), SITE(84518), t140324, uint32_t(1)); }); });
if (truthy(({ Value t140326; t140326 = ({ const Value t140327 = B14_61428; if (t140327.none()) goto L140325; get(t140327, NM(780), SITE(84519)); }); L140325: t140326; }))) {
{
}
} else {
if (truthy(({ const Value t140328 = B14_61428; !truthy(t140328) ? t140328 : Value(!truthy(get(B14_61428, NM(638), SITE(84520)))); }))) {
{
(void)({ const Value t140331 = glue({TX(470), ({ const Value t140329 = get(B14_61428, NM(670), SITE(84521)); ({ const Value t140330[] = {Value(function(w9270, "", 1, {}, 2))}; invoke(t140329, NM(16), SITE(84522), t140330, uint32_t(1)); }); }), TX(22)}); set(c2_61430, NM(27), t140331, SITE(84523)); t140331; });
(void)({ const Value t140332 = c2_61430; ({ const Value t140333[] = {({ const Value t140334[] = {way4_61431}; construct(global(NM(274), SITE(84524)), t140334, uint32_t(1)); })}; invoke(t140332, NM(204), SITE(84525), t140333, uint32_t(1)); }); });
}
} else {
(void)({ const Value t140335 = O2_61413; ({ const Value t140336[] = {way4_61431, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t140335, NM(116), SITE(84526), t140336, uint32_t(3)); }); });
}
}
if (truthy(({ Value t140338; t140338 = ({ const Value t140339 = B14_61428; if (t140339.none()) goto L140337; get(t140339, NM(638), SITE(84527)); }); L140337: t140338; }))) {
for (Walk t140340(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t140340.next();) { const Value t140341 = listOf(t140340.now()); Value t_61451 = element(t140341, 0.0); Value r4_61452 = element(t140341, 1.0);
{
Value x_61453 = add(u_61415, Value((num(w_61417) * (0.19 + (0.13 * num(t_61451)))))); Value y_61454 = add(v_61416, Value((num(h4_61418) * (0.02 + (0.5 * num(t_61451)))))); double a3_61455 = ((num(w_61417) * num(r4_61452)) * 1.5); double b_61456 = ((num(w_61417) * num(r4_61452)) * 0.6);
(void)({ const Value t140342 = O2_61413; ({ const Value t140343[] = {({ const Value t140344 = self; ({ const Value t140345[] = {listed({listed({Value((num(x_61453) - a3_61455)), Value((num(y_61454) - b_61456)), Value(true)}), listed({add(x_61453, Value(a3_61455)), Value((num(y_61454) - b_61456)), Value(true)}), listed({add(x_61453, Value(a3_61455)), add(y_61454, Value(b_61456)), Value(true)}), listed({Value((num(x_61453) - a3_61455)), add(y_61454, Value(b_61456)), Value(true)})})}; invoke(t140344, NM(124), SITE(84528), t140345, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t140342, NM(116), SITE(84529), t140343, uint32_t(2)); }); });
}
}
}
(void)({ const Value t140346 = O2_61413; ({ const Value t140347[] = {({ const Value t140348 = self; ({ const Value t140349[] = {listed({listed({Value((num(u_61415) - (num(w_61417) * 0.6))), Value((lo_61426 - 1.0)), Value(true)}), listed({Value((num(u_61415) - (num(w_61417) * 0.6))), add(v_61416, Value((num(h4_61418) * 0.24))), Value(true)}), listed({Value((num(u_61415) - (num(w_61417) * 0.3))), Value((num(v_61416) - (num(h4_61418) * 0.04))), Value(true)}), listed({Value((num(u_61415) - (num(w_61417) * 0.24))), Value((lo_61426 - 1.0)), Value(true)})})}; invoke(t140348, NM(124), SITE(84530), t140349, uint32_t(1)); }); }), ({ const Value t140350 = get(q2_61411, NM(2061), SITE(84531)); truthy(t140350) ? t140350 : TX(120); })}; invoke(t140346, NM(116), SITE(84532), t140347, uint32_t(2)); }); });
(void)({ const Value t140351 = O2_61413; ({ const Value t140352[] = {({ const Value t140353 = self; ({ const Value t140354[] = {listed({listed({Value((num(u_61415) - (num(w_61417) * 0.6))), add(v_61416, Value((num(h4_61418) * 0.24))), Value(true)}), listed({Value((num(u_61415) - (num(w_61417) * 0.6))), add(v_61416, Value((num(h4_61418) * 0.6))), Value(true)}), listed({Value((num(u_61415) - (num(w_61417) * 0.46))), add(v_61416, Value((num(h4_61418) * 0.6))), Value(true)}), listed({Value((num(u_61415) - (num(w_61417) * 0.3))), Value((num(v_61416) - (num(h4_61418) * 0.04))), Value(true)})})}; invoke(t140353, NM(124), SITE(84533), t140354, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t140351, NM(116), SITE(84534), t140352, uint32_t(2)); }); });
(void)({ const Value t140355 = c2_61430; invoke(t140355, NM(40), SITE(84535), nullptr, uint32_t(0)); });
(void)({ P15_61412; undefined; });
(void)({ s2_61414; undefined; });
return undefined;
}
// door 36082
Value w9282(const Call& c) { (void)c;     Value D11_61489 = c[0]; 
(void)({ const Value t140630 = D11_61489; ({ const Value t140631[] = {TX(11379), Value(0.5), TX(70), Value(0.7)}; invoke(t140630, NM(117), SITE(84667), t140631, uint32_t(4)); }); });
(void)({ const Value t140632 = D11_61489; ({ const Value t140633[] = {TX(11380), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t140632, NM(116), SITE(84668), t140633, uint32_t(2)); }); });
(void)({ const Value t140634 = D11_61489; ({ const Value t140635[] = {TX(11380), Value(0.4), TX(70), Value(0.7)}; invoke(t140634, NM(48), SITE(84669), t140635, uint32_t(4)); }); });
(void)({ const Value t140636 = D11_61489; ({ const Value t140637[] = {({ const Value t140638 = D11_61489; ({ const Value t140639[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t140638, NM(488), SITE(84670), t140639, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140636, NM(116), SITE(84671), t140637, uint32_t(2)); }); });
(void)({ const Value t140640 = D11_61489; ({ const Value t140641[] = {TX(11381), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t140640, NM(127), SITE(84672), t140641, uint32_t(3)); }); });
(void)({ const Value t140642 = D11_61489; ({ const Value t140643[] = {TX(11382), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t140642, NM(116), SITE(84673), t140643, uint32_t(4)); }); });
(void)({ const Value t140644 = D11_61489; ({ const Value t140645[] = {TX(11383), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t140644, NM(117), SITE(84674), t140645, uint32_t(5)); }); });
(void)({ const Value t140646 = D11_61489; ({ const Value t140647[] = {({ const Value t140648 = D11_61489; ({ const Value t140649[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140648, NM(15), SITE(84675), t140649, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140646, NM(116), SITE(84676), t140647, uint32_t(2)); }); });
(void)({ const Value t140650 = D11_61489; ({ const Value t140651[] = {({ const Value t140652 = D11_61489; ({ const Value t140653[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140652, NM(15), SITE(84677), t140653, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140650, NM(48), SITE(84678), t140651, uint32_t(4)); }); });
return undefined;
}
// grown2 37753
Value w9396(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61888 = c[0]; Value x_61889 = c[1]; Value y_61890 = c[2]; Value T6_61891 = c[3]; Value l_61892 = c[4]; 
if (!truthy(G.plant_1011)) {
return undefined;
}
double w_61893 = 0.12;
for (Walk t142454(l_61892); t142454.next();) { Value p_61894 = t142454.now();
{
double e_61895 = std::fabs(num(element(p_61894, 0.0)));
if ((e_61895 > w_61893)) {
(void)(w_61893 = e_61895);
}
}
}
(void)({ const Value t142455[] = {c2_61888, Value((num(x_61889) - (w_61893 * num(T6_61891)))), Value((num(y_61890) - num(T6_61891))), add(x_61889, Value((w_61893 * num(T6_61891)))), add(y_61890, Value((0.02 * num(T6_61891))))}; call(G.plant_1011, undefined, t142455, uint32_t(5)); });
return undefined;
}
// rect 38663
Value w9424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62031 = c[0]; Value y_62032 = c[1]; Value w_62033 = c[2]; Value h4_62034 = c[3]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142641[] = {x_62031, y_62032}; call(G.see_1056, undefined, t142641, uint32_t(2)); });
(void)({ const Value t142642[] = {add(x_62031, w_62033), add(y_62032, h4_62034)}; call(G.see_1056, undefined, t142642, uint32_t(2)); });
(void)({ const Value t142643 = get(G.P2_1043, NM(120), SITE(85747)); ({ const Value t142644[] = {self, x_62031, y_62032, w_62033, h4_62034}; invoke(t142643, NM(467), SITE(85748), t142644, uint32_t(5)); }); });
return undefined;
}
// rowers 39478
Value w9487(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62323 = c[0]; Value i_62324 = c[1]; Value T6_62325 = c[2]; 
const Value t143307 = T6_62325; needObject(t143307); Value r4_62326 = get(t143307, NM(61), SITE(86266)); Value R6_62327 = ({ const Value t143308[] = {K2_62323}; call(G.river_1106, undefined, t143308, uint32_t(1)); });
if (((!truthy(R6_62327) || less(get(get(K2_62323, NM(207), SITE(86267)), NM(577), SITE(86268)), Value((-2.5)), 0)) || less(get(get(K2_62323, NM(504), SITE(86269)), NM(608), SITE(86270)), Value(8.0), 0))) {
return undefined;
}
double z_62328 = (130.0 + (30.0 * num(({ const Value t143309[] = {Value(1.0)}; call(r4_62326, undefined, t143309, uint32_t(1)); })))); double dir_62329 = (less(({ const Value t143310[] = {Value(2.0)}; call(r4_62326, undefined, t143310, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_62330 = ({ Value t143311 = get(K2_62323, NM(116), SITE(86271)); (num(t143311) / num(add(Value(z_62328), get(K2_62323, NM(517), SITE(86272))))); }); Value y_62331 = ({ const Value t143312 = K2_62323; ({ const Value t143313[] = {get(R6_62327, NM(677), SITE(86273)), Value(z_62328)}; invoke(t143312, NM(524), SITE(86274), t143313, uint32_t(2)); }); }); double h4_62332 = Jmod(num(get(get(K2_62323, NM(268), SITE(86275)), NM(174), SITE(86276))), 24.0); bool eight_62333 = ((h4_62332 < 10.0) || (h4_62332 > 16.5)); Value x_62334 = ({ Value t143316 = get(i_62324, NM(103), SITE(86277)); add(t143316, ({ const Value t143314[] = {K2_62323, Value(400.0), Value((eight_62333 ? 4.6 : 1.4)), ({ const Value t143315[] = {Value(3.0)}; call(r4_62326, undefined, t143315, uint32_t(1)); }), Value(dir_62329)}; call(G.run4_1107, undefined, t143314, uint32_t(5)); })); }); const Value t143317 = K2_62323; needObject(t143317); Value c2_62335 = get(t143317, NM(186), SITE(86278));
{ double b_62336 = 0.0;
for (; (b_62336 < (eight_62333 ? 1.0 : 4.0)); (b_62336 = (b_62336 + 1.0))) {
{
Value X_62337 = ({ const Value t143319 = K2_62323; ({ const Value t143320[] = {Value((num(add(x_62334, Value((b_62336 * 9.0)))) - 12.0)), Value((z_62328 + (b_62336 * 3.0)))}; invoke(t143319, NM(523), SITE(86279), t143320, uint32_t(2)); }); }); double L5_62338 = (eight_62333 ? 17.6 : 4.4); double n3_62339 = (eight_62333 ? 9.0 : 1.0);
if ((less(X_62337, Value((num(get(get(K2_62323, NM(488), SITE(86280)), NM(7), SITE(86281))) - 40.0)), 0) || less(X_62337, add(get(K2_62323, NM(526), SITE(86282)), Value(40.0)), 1))) {
continue;
}
Value P15_62340 = ({ const Value t143321[] = {K2_62323, X_62337, y_62331, Value(m3_62330), get(T6_62325, NM(49), SITE(86283)), Value(dir_62329)}; call(G.pen_1102, undefined, t143321, uint32_t(6)); });
(void)({ const double t143322 = 0.7; set(get(K2_62323, NM(186), SITE(86284)), NM(290), Value(t143322), SITE(86285)); t143322; });
(void)({ const Value t143323 = P15_62340; ({ const Value t143324[] = {listed({listed({Value(((-L5_62338) / 2.0)), Value(0.05)}), listed({Value((((-L5_62338) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L5_62338 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L5_62338 / 2.0)), Value(0.05)})}), ({ const Value t143325 = T6_62325; ({ const Value t143326[] = {(eight_62333 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t143327 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t143327, Jmod(b_62336, 3.0)); }))}; invoke(t143325, NM(484), SITE(86286), t143326, uint32_t(1)); }); })}; invoke(t143323, NM(487), SITE(86287), t143324, uint32_t(2)); }); });
double beat3_62341 = (({ Value t143328 = get(K2_62323, NM(507), SITE(86288)); (num(t143328) * G.TAU10_1097); }) / (eight_62333 ? 2.0 : 2.6)); double lean6_62342 = (0.34 * std::sin(beat3_62341));
{ double e_62343 = 0.0;
for (; (e_62343 < n3_62339); (e_62343 = (e_62343 + 1.0))) {
{
double a2_62344 = (eight_62333 ? ((-6.6) + (e_62343 * 1.55)) : 0.0);
(void)({ const Value t143330 = P15_62340; ({ const Value t143331[] = {listed({listed({listed({Value(a2_62344), Value(0.3)}), listed({Value((a2_62344 + lean6_62342)), Value(1.1)})})}), ({ const Value t143332 = T6_62325; ({ const Value t143333[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t143332, NM(484), SITE(86289), t143333, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_62330)))}; invoke(t143330, NM(210), SITE(86290), t143331, uint32_t(3)); }); });
(void)({ const Value t143336 = ({ const Value t143334 = T6_62325; ({ const Value t143335[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t143334, NM(484), SITE(86291), t143335, uint32_t(1)); }); }); set(c2_62335, NM(27), t143336, SITE(86292)); t143336; });
(void)({ const Value t143337 = c2_62335; invoke(t143337, NM(119), SITE(86293), nullptr, uint32_t(0)); });
(void)({ const Value t143338 = c2_62335; ({ const Value t143339[] = {({ const Value t143340 = P15_62340; ({ const Value t143341[] = {Value((a2_62344 + (lean6_62342 * 1.1)))}; invoke(t143340, NM(481), SITE(86294), t143341, uint32_t(1)); }); }), ({ const Value t143342 = P15_62340; ({ const Value t143343[] = {Value(1.28)}; invoke(t143342, NM(485), SITE(86295), t143343, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_62330))), Value(0.0), Value(G.TAU10_1097)}; invoke(t143338, NM(275), SITE(86296), t143339, uint32_t(5)); }); });
(void)({ const Value t143344 = c2_62335; invoke(t143344, NM(204), SITE(86297), nullptr, uint32_t(0)); });
if ((e_62343 < 8.0)) {
{
double q2_62345 = (std::cos(beat3_62341) * 1.3);
(void)({ const Value t143345 = P15_62340; ({ const Value t143346[] = {listed({listed({listed({Value((a2_62344 + lean6_62342)), Value(0.75)}), listed({Value((a2_62344 + q2_62345)), Value((0.02 + ((std::sin(beat3_62341) > 0.0) ? 0.5 : 0.0)))})})}), get(T6_62325, NM(49), SITE(86298)), Value(0.7)}; invoke(t143345, NM(210), SITE(86299), t143346, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// dykesheep 39917
Value w9525(const Call& c) { (void)c;     Value K2_62592 = c[0]; Value q2_62593 = c[1]; Value T6_62594 = c[2]; 
(void)({ const Value t143928 = K2_62592; ({ const Value t143929[] = {q2_62593, TX(1688), made(SHAPE(1516), {Value((9.0 + double(i32((num(({ const Value t143930 = T6_62594; ({ const Value t143931[] = {Value(1.0)}; invoke(t143930, NM(61), SITE(86717), t143931, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(11603), TX(11603)}), listed({TX(11604), TX(11604)}), listed({TX(11604), TX(11605)})})})}; invoke(t143928, NM(1579), SITE(86718), t143929, uint32_t(3)); }); });
return undefined;
}
// paintChurch 40178
Value w9548(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62709 = c[0]; Value kind3_62710 = c[1]; Value G23_62711 = c[2]; Value r4_62712 = c[3]; Value seed2_62713 = c[4]; 
return ({ const Value t144308 = P15_62709; ({ const Value t144309[] = {Value(Jmax(0.0, ((num(G23_62711) - num(get(element(G.CHURCH_1135, kind3_62710), NM(4), SITE(86874)))) / 2.0))), Value(function(w9549, "", 0, {kind3_62710, P15_62709, r4_62712, seed2_62713}, 2))}; invoke(t144308, NM(224), SITE(86875), t144309, uint32_t(2)); }); });
}
// bank 40217
Value w9558(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62752 = c[0]; Value X_62753 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t144364[] = {sd_62752, Value(1428.0), Value((num(X_62753) / 1900.0))}; call(G.noise_269, undefined, t144364, uint32_t(3)); })))));
}
// slabTop 40917
Value w9614(const Call& c) { (void)c;     Value S44_63096 = c[0]; Value o_63097 = c[1]; 
double m3_63098 = (num(({ Value t145259 = get(S44_63096, NM(1095), SITE(87494)); add(t145259, get(S44_63096, NM(1096), SITE(87495))); })) / 2.0);
return ({ Value t145265 = ({ Value t145262 = ({ const Value t145260 = S44_63096; ({ const Value t145261[] = {o_63097}; invoke(t145260, NM(140), SITE(87496), t145261, uint32_t(1)); }); }); add(t145262, get(S44_63096, NM(174), SITE(87497))); }); add(t145265, Value((truthy(get(S44_63096, NM(627), SITE(87500))) ? ({ Value t145264 = get(S44_63096, NM(627), SITE(87498)); (num(t145264) * Jmax(0.0, (1.0 - ({ double t145263 = std::fabs((num(o_63097) - m3_63098)); (t145263 / (m3_63098 - num(get(S44_63096, NM(1095), SITE(87499))))); })))); }) : 0.0))); });
}
// function 41217
Value w9690(const Call& c) { (void)c;   const Value S44_63235 = c.fn->held_()[0];  Value x_63250 = c[0]; 
return listed({x_63250, ({ const Value t145552 = S44_63235; ({ const Value t145553[] = {x_63250, ({ const Value t145554 = S44_63235; ({ const Value t145555[] = {x_63250}; invoke(t145554, NM(57), SITE(87693), t145555, uint32_t(1)); }); })}; invoke(t145552, NM(140), SITE(87694), t145553, uint32_t(2)); }); })});
}
// face7 41362
Value f9711(double q2_63373, Value fill_63374, Value c2_63363, Value l_63361) { 
(void)({ const Value t145881 = c2_63363; invoke(t145881, NM(119), SITE(87902), nullptr, uint32_t(0)); });
(void)({ const Value t145882 = l_63361; ({ const Value t145883[] = {Value(function(w9712, "", 2, {c2_63363, Value(q2_63373)}, 2))}; invoke(t145882, NM(21), SITE(87903), t145883, uint32_t(1)); }); });
(void)({ const Value t145884 = c2_63363; invoke(t145884, NM(277), SITE(87904), nullptr, uint32_t(0)); });
(void)({ const Value t145885 = fill_63374; set(c2_63363, NM(27), t145885, SITE(87905)); t145885; });
(void)({ const Value t145886 = c2_63363; invoke(t145886, NM(204), SITE(87906), nullptr, uint32_t(0)); });
return undefined;
}
// sag 42186
Value f9800(Value p_63791, Value q2_63792, double u2_63793, double d_63794) { Globals& G = *now_; 
return listed({({ const Value t147016[] = {element(p_63791, 0.0), element(q2_63792, 0.0), Value(u2_63793)}; call(G.mix3_265, undefined, t147016, uint32_t(3)); }), Value((num(({ const Value t147017[] = {element(p_63791, 1.0), element(q2_63792, 1.0), Value(u2_63793)}; call(G.mix3_265, undefined, t147017, uint32_t(3)); })) - (((d_63794 * 4.0) * u2_63793) * (1.0 - u2_63793))))});
}
// veil4 42351
Value f9821(double a2_63907, double b0_63908, double b1_63909, double w0_63910, double w1_63911, Value c2_63859, Value X_63863, Value r4_63865, Value m3_63862, Value y_63864) { Globals& G = *now_; 
(void)({ const Value t147298 = c2_63859; invoke(t147298, NM(119), SITE(88812), nullptr, uint32_t(0)); });
{ double e_63912 = 0.0;
for (; (e_63912 <= 6.0); (e_63912 = (e_63912 + 1.0))) {
{
double u_63913 = (e_63912 / 6.0);
(void)({ const Value t147300 = c2_63859; ({ const Value t147301[] = {add(X_63863, Value(((((a2_63907 - (w0_63910 / 2.0)) - (((w1_63911 - w0_63910) / 2.0) * u_63913)) - (0.5 * num(({ const Value t147302[] = {Value(50.0), Value(e_63912)}; call(r4_63865, undefined, t147302, uint32_t(2)); })))) * num(m3_63862)))), Value((num(y_63864) - (num(({ const Value t147303[] = {Value(b0_63908), Value(b1_63909), Value(u_63913)}; call(G.mix3_265, undefined, t147303, uint32_t(3)); })) * num(m3_63862))))}; invoke(t147300, NM(276), SITE(88813), t147301, uint32_t(2)); }); });
}
} }
{ double e_63914 = 6.0;
for (; (e_63914 >= 0.0); (e_63914 = (e_63914 - 1.0))) {
{
double u_63915 = (e_63914 / 6.0);
(void)({ const Value t147305 = c2_63859; ({ const Value t147306[] = {add(X_63863, Value(((((a2_63907 + (w0_63910 / 2.0)) + (((w1_63911 - w0_63910) / 2.0) * u_63915)) + (0.5 * num(({ const Value t147307[] = {Value(51.0), Value(e_63914)}; call(r4_63865, undefined, t147307, uint32_t(2)); })))) * num(m3_63862)))), Value((num(y_63864) - (num(({ const Value t147308[] = {Value(b0_63908), Value(b1_63909), Value(u_63915)}; call(G.mix3_265, undefined, t147308, uint32_t(3)); })) * num(m3_63862))))}; invoke(t147305, NM(276), SITE(88814), t147306, uint32_t(2)); }); });
}
} }
(void)({ const Value t147309 = c2_63859; invoke(t147309, NM(277), SITE(88815), nullptr, uint32_t(0)); });
(void)({ const Value t147310 = c2_63859; invoke(t147310, NM(204), SITE(88816), nullptr, uint32_t(0)); });
return undefined;
}
// river2 43673
Value w9878(const Call& c) { (void)c;     Value K2_64369 = c[0]; 
return ({ const Value t148929 = get(({ Value t148927 = get(K2_64369, NM(619), SITE(90069)); element(t148927, get(K2_64369, NM(620), SITE(90070))); }), NM(676), SITE(90071)); truthy(t148929) ? t148929 : get(({ Value t148928 = get(K2_64369, NM(619), SITE(90072)); element(t148928, get(K2_64369, NM(622), SITE(90073))); }), NM(676), SITE(90074)); });
}
// function 44505
Value w9934(const Call& c) { (void)c;   const double n3_64879 = num(c.fn->held_()[0]);  Value e_64887 = c[0]; 
return listed({listed({Value(((((-n3_64879) * 3.8) - 1.0) - (num(e_64887) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_64879) * 3.8) - 1.0) - (num(e_64887) * 3.4))), Value(1.2)})});
}
// farmstead 44714
Value w9947(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64995 = c[0]; Value i_64996 = c[1]; Value T6_64997 = c[2]; 
double k_64998 = double(i32((num(({ const Value t150784 = T6_64997; ({ const Value t150785[] = {Value(1.0)}; invoke(t150784, NM(61), SITE(91174), t150785, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P15_64999 = f419(K2_64995, T6_64997, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t150786 = T6_64997; ({ const Value t150787[] = {Value(2.0)}; invoke(t150786, NM(61), SITE(91175), t150787, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65000 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_64998);
(void)({ const Value t150788 = P15_64999; ({ const Value t150789[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_1035, Value(((k_64998 == 1.0) ? 2.0 : 0.0))}; invoke(t150788, NM(282), SITE(91176), t150789, uint32_t(8)); }); });
(void)({ const Value t150790 = P15_64999; ({ const Value t150791[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t150790, NM(488), SITE(91177), t150791, uint32_t(5)); }); });
(void)({ const Value t150792 = P15_64999; ({ const Value t150793[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t150792, NM(488), SITE(91178), t150793, uint32_t(5)); }); });
(void)({ const Value t150794 = P15_64999; ({ const Value t150795[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall6_65000, G.TILE_1035}; invoke(t150794, NM(494), SITE(91179), t150795, uint32_t(7)); }); });
(void)({ const Value t150796 = P15_64999; ({ const Value t150797[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_64996, NM(516), SITE(91180)), made(SHAPE(67), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t150796, NM(495), SITE(91181), t150797, uint32_t(10)); }); });
(void)({ const Value t150798 = P15_64999; ({ const Value t150799[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t150798, NM(282), SITE(91182), t150799, uint32_t(8)); }); });
if (less(({ const Value t150800 = T6_64997; ({ const Value t150801[] = {Value(3.0)}; invoke(t150800, NM(61), SITE(91183), t150801, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t150802 = P15_64999; ({ const Value t150803[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t150802, NM(496), SITE(91184), t150803, uint32_t(5)); }); });
(void)({ const Value t150804 = P15_64999; ({ const Value t150805[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t150804, NM(490), SITE(91185), t150805, uint32_t(5)); }); });
}
}
(void)({ const Value t150806 = P15_64999; ({ const Value t150807[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(225), Value(Jmod(num(get(i_64996, NM(516), SITE(91186))), 5.0))}; invoke(t150806, NM(500), SITE(91187), t150807, uint32_t(5)); }); });
if ((k_64998 == 0.0)) {
{
(void)({ const Value t150808 = P15_64999; ({ const Value t150809[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t150808, NM(487), SITE(91188), t150809, uint32_t(2)); }); });
}
}
return undefined;
}
// postKind 48332
Value w10187(const Call& c) { Globals& G = *now_; (void)c;     Value w_66194 = c[0]; Value X_66195 = c[1]; 
Value id_66196 = element(({ const Value t153660 = w_66194; ({ const Value t153661[] = {X_66195}; invoke(t153660, NM(658), SITE(92951), t153661, uint32_t(1)); }); }), 0.0); Value R6_66197 = element(get(get(w_66194, NM(104), SITE(92952)), NM(649), SITE(92953)), id_66196); Value k_66198 = ({ const Value t153663 = ({ const Value t153662 = get(R6_66197, NM(1098), SITE(92954)); !t153662.none() ? t153662 : get(get(w_66194, NM(104), SITE(92955)), NM(1098), SITE(92956)); }); !t153663.none() ? t153663 : TX(121); });
return (truthy(get(R6_66197, NM(462), SITE(92958))) ? TX(305) : (equal(k_66198, TX(121)) ? ({ const Value t153666 = ({ Value t153665 = G.NEAR2_1442; element(t153665, ({ const Value t153664[] = {get(w_66194, NM(104), SITE(92957)), id_66196}; call(G.kitOf3_1433, undefined, t153664, uint32_t(2)); })); }); truthy(t153666) ? t153666 : TX(1118); }) : k_66198));
}
// dim3 48532
Value w10197(const Call& c) { (void)c;     Value c2_66231 = c[0]; Value k_66232 = c[1]; 
return ({ const Value t153731 = c2_66231; ({ const Value t153732[] = {Value(function(w10198, "", 1, {k_66232}, 2))}; invoke(t153731, NM(16), SITE(93006), t153732, uint32_t(1)); }); });
}
// rail 48864
Value w10232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66359 = c[0]; Value side8_66360 = c[1]; 
double i_66361 = std::floor((num(s2_66359) / G.STEP_1503));
if (!truthy(({ const Value t153931 = self; ({ const Value t153932[] = {Value(i_66361), side8_66360}; invoke(t153931, NM(220), SITE(93152), t153932, uint32_t(2)); }); }))) {
return null;
}
double a2_66362 = i_66361; double b_66363 = (i_66361 + 1.0);
{ double e_66371 = 0.0;
for (; truthy(({ const bool t153936 = (e_66371 < 4.0); !t153936 ? Value(t153936) : ({ const Value t153934 = self; ({ const Value t153935[] = {Value((a2_66362 - 1.0)), side8_66360}; invoke(t153934, NM(220), SITE(93153), t153935, uint32_t(2)); }); }); })); (e_66371 = (e_66371 + 1.0))) {
(a2_66362 = (a2_66362 - 1.0));
} }
{ double e_66372 = 0.0;
for (; truthy(({ const bool t153940 = (e_66372 < 4.0); !t153940 ? Value(t153940) : ({ const Value t153938 = self; ({ const Value t153939[] = {Value(b_66363), side8_66360}; invoke(t153938, NM(220), SITE(93154), t153939, uint32_t(2)); }); }); })); (e_66372 = (e_66372 + 1.0))) {
(b_66363 = (b_66363 + 1.0));
} }
double A3_66364 = ({ double t153941 = a2_66362; (t153941 * G.STEP_1503); }); double B14_66365 = ({ double t153942 = b_66363; (t153942 * G.STEP_1503); }); Value w_66366 = get(self, NM(4), SITE(93155)); Value R6_66367 = ({ Value t153945 = get(get(w_66366, NM(104), SITE(93156)), NM(649), SITE(93157)); element(t153945, get(({ const Value t153943 = w_66366; ({ const Value t153944[] = {s2_66359}; invoke(t153943, NM(455), SITE(93158), t153944, uint32_t(1)); }); }), NM(199), SITE(93159))); }); Value k_66368 = (truthy(get(R6_66367, NM(681), SITE(93161))) ? ({ const Value t153946[] = {get(w_66366, NM(516), SITE(93160)), Value(646.0), Value(std::floor(((i_66361 * G.STEP_1503) / 2600.0)))}; call(G.hash_268, undefined, t153946, uint32_t(3)); }) : Value(0.0));
double left_66369 = (truthy(({ const Value t153951 = ({ const Value t153947 = self; ({ const Value t153948[] = {Value((a2_66362 - 1.0)), side8_66360}; invoke(t153947, NM(220), SITE(93162), t153948, uint32_t(2)); }); }); truthy(t153951) ? t153951 : Value(equal(({ const Value t153949 = self; ({ const Value t153950[] = {Value((A3_66364 - 6.0)), side8_66360}; invoke(t153949, NM(629), SITE(93163), t153950, uint32_t(2)); }); }), TX(592))); })) ? 99.0 : (num(s2_66359) - A3_66364)); double right3_66370 = (truthy(({ const Value t153956 = ({ const Value t153952 = self; ({ const Value t153953[] = {Value(b_66363), side8_66360}; invoke(t153952, NM(220), SITE(93164), t153953, uint32_t(2)); }); }); truthy(t153956) ? t153956 : Value(equal(({ const Value t153954 = self; ({ const Value t153955[] = {Value((B14_66365 + 6.0)), side8_66360}; invoke(t153954, NM(629), SITE(93165), t153955, uint32_t(2)); }); }), TX(592))); })) ? 99.0 : (B14_66365 - num(s2_66359)));
return made(SHAPE(1602), {Value(A3_66364), Value(B14_66365), Value((less(k_66368, Value(0.4), 0) ? 0.0 : (less(k_66368, Value(0.7), 0) ? 1.0 : (truthy(get(w_66366, NM(654), SITE(93166))) ? 0.0 : 2.0)))), ({ const Value t153957[] = {({ const Value t153958[] = {Value((Jmin(left_66369, right3_66370) / 9.0))}; call(G.clamp4_264, undefined, t153958, uint32_t(1)); })}; call(G.S2_266, undefined, t153957, uint32_t(1)); })});
}
// each 50089
Value w10366(const Call& c) { (void)c;     Value a2_67078 = c[0]; Value n3_67079 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_67078))), (1.0 / num(n3_67079)))));
}
// function 50215
Value w10368(const Call& c) { Globals& G = *now_; (void)c;   const double sun_67091 = num(c.fn->held_()[0]); const Value a2_67087 = c.fn->held_()[1]; const Value b_67088 = c.fn->held_()[2]; const double t_67089 = num(c.fn->held_()[3]); const double grey2_67092 = num(c.fn->held_()[4]); const Value wet7_67090 = c.fn->held_()[5];  Value k_67093 = c[0]; 
return Value(({ double t155268 = (sun_67091 * num(({ const Value t155264[] = {element(a2_67087, k_67093), element(b_67088, k_67093), Value(t_67089)}; call(G.mix3_265, undefined, t155264, uint32_t(3)); }))); (t155268 + (grey2_67092 * num(({ const Value t155265[] = {({ Value t155266 = G.CLOUDY_1595; element(t155266, (num(k_67093) - 1.0)); }), ({ Value t155267 = G.RAIN_1596; element(t155267, (num(k_67093) - 1.0)); }), wet7_67090}; call(G.mix3_265, undefined, t155265, uint32_t(3)); })))); }));
}
// function 51441
Value w10447(const Call& c) { (void)c;     Value q2_67317 = c[0]; Value e_67318 = c[1]; 
return add(q2_67317, element(e_67318, 1.0));
}
// horn 51645
Value w10470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t155941 = self; needObject(t155941); Value Q6_67401 = get(t155941, NM(1262), SITE(94556)); Value T6_67402 = get(t155941, NM(807), SITE(94557)); Value A3_67403 = get(Q6_67401, NM(2137), SITE(94558)); Value s2_67404 = get(T6_67402, NM(103), SITE(94559));
(void)({ const double t155942 = Jmin(6.0, num(add(get(self, NM(2262), SITE(94560)), Value(1.0)))); set(self, NM(2262), Value(t155942), SITE(94561)); t155942; });
bool still13_67405 = less(get(self, NM(2262), SITE(94562)), Value(3.4), 1); Value l_67406 = ({ const Value t155945 = ({ const Value t155943 = get(T6_67402, NM(117), SITE(94563)); ({ const Value t155944[] = {Value(function(w10471, "", 1, {s2_67404}, 2))}; invoke(t155943, NM(70), SITE(94564), t155944, uint32_t(1)); }); }); ({ const Value t155946[] = {Value(function(w10472, "", 2, {s2_67404}, 2))}; invoke(t155945, NM(78), SITE(94565), t155946, uint32_t(1)); }); });
Box* n3_67407 = box(Value(0.0));
Value soon2_67408 = Value(function(w10473, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_67407), 0), self}, 2));
if (!still13_67405) {
(void)({ const Value t155947 = self; ({ const Value t155948[] = {Value(false)}; invoke(t155947, NM(751), SITE(94566), t155948, uint32_t(1)); }); });
}
if (still13_67405) {
return Value(0.0);
}
for (Walk t155949(l_67406); t155949.next();) { Value o_67414 = t155949.now();
{
Value c2_67415 = ({ const Value t155950[] = {o_67414}; call(G.classOf_1705, undefined, t155950, uint32_t(1)); }); Value r4_67416 = ({ const Value t155951 = self; invoke(t155951, NM(1391), SITE(94567), nullptr, uint32_t(0)); }); bool truck3_67417 = (equal(c2_67415, TX(770)) || equal(c2_67415, TX(2193)));
if (less(n3_67407->v, Value(2.0), 3)) {
break;
}
if (equal(c2_67415, TX(776))) {
{
(void)({ const double t155952 = 2.4; set(o_67414, NM(822), Value(t155952), SITE(94568)); t155952; });
(n3_67407->v = Value((num(n3_67407->v) + 1.0)));
if (less(r4_67416, get(A3_67403, NM(158), SITE(94569)), 0)) {
(void)({ const Value t155953[] = {o_67414, Value(function(w10474, "", 1, {self}, 2))}; call(soon2_67408, undefined, t155953, uint32_t(2)); });
}
continue;
}
}
if (({ Value t155955 = ({ const Value t155954 = self; invoke(t155954, NM(1391), SITE(94570), nullptr, uint32_t(0)); }); less(t155955, get(A3_67403, NM(399), SITE(94571)), 0); })) {
{
(n3_67407->v = Value((num(n3_67407->v) + 1.0)));
(void)({ const Value t155956[] = {o_67414, Value(function(w10475, "", 1, {}, 2))}; call(soon2_67408, undefined, t155956, uint32_t(2)); });
}
}
if (less(r4_67416, (truck3_67417 ? ({ const Value t155957 = get(A3_67403, NM(1839), SITE(94572)); !t155957.none() ? t155957 : get(A3_67403, NM(158), SITE(94573)); }) : get(A3_67403, NM(158), SITE(94574))), 0)) {
{
(n3_67407->v = Value((num(n3_67407->v) + 1.0)));
(void)({ const Value t155958[] = {o_67414, Value(function(w10476, "", 1, {Value(truck3_67417), A3_67403, self}, 2))}; call(soon2_67408, undefined, t155958, uint32_t(2)); });
}
}
}
}
return n3_67407->v;
}
// constructor 53079
Value w10615(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68007 = c[0]; 
(void)({ const Value t157523 = T6_68007; set(self, NM(807), t157523, SITE(96197)); t157523; });
(void)({ const Value t157524 = null; set(self, NM(860), t157524, SITE(96198)); t157524; });
(void)({ const double t157525 = (-9.0); set(self, NM(1507), Value(t157525), SITE(96199)); t157525; });
(void)({ const double t157526 = 0.0; set(self, NM(1973), Value(t157526), SITE(96200)); t157526; });
(void)({ const double t157527 = 0.0; set(self, NM(3028), Value(t157527), SITE(96201)); t157527; });
(void)({ const Value t157528 = null; set(self, NM(1852), t157528, SITE(96202)); t157528; });
(void)({ const double t157529 = 0.0; set(self, NM(2981), Value(t157529), SITE(96203)); t157529; });
(void)({ const double t157530 = 0.0; set(self, NM(1091), Value(t157530), SITE(96204)); t157530; });
return self;
}
// ask 53792
Value w10690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_68437 = c[0]; 
Value T6_68438 = get(self, NM(807), SITE(97060)); Value s2_68439 = get(T6_68438, NM(103), SITE(97061)); Value v_68440 = get(T6_68438, NM(296), SITE(97062));
if (truthy(({ const Value t158427 = ({ const bool t158426 = less(side8_68437, Value(0.0), 1); !t158426 ? Value(t158426) : get(self, NM(3030), SITE(97063)); }); !truthy(t158427) ? t158427 : Value(!equal(get(self, NM(152), SITE(97064)), null)); }))) {
{
if (truthy(get(self, NM(3045), SITE(97065)))) {
{
(void)({ const bool t158428 = false; set(self, NM(3045), Value(t158428), SITE(97066)); t158428; });
if (({ Value t158437 = get(T6_68438, NM(143), SITE(97067)); less(t158437, add(({ Value t158436 = ({ Value t158433 = get(self, NM(152), SITE(97068)); add(t158433, ({ const Value t158432 = ({ Value t158430; t158430 = ({ const Value t158431 = get(self, NM(779), SITE(97069)); if (t158431.none()) goto L158429; get(t158431, NM(126), SITE(97070)); }); L158429: t158430; }); !t158432.none() ? t158432 : get(self, NM(126), SITE(97071)); })); }); add(t158436, ({ const Value t158434 = self; ({ const Value t158435[] = {Value(99.0)}; invoke(t158434, NM(440), SITE(97072), t158435, uint32_t(1)); }); })); }), Value(0.15)), 1); })) {
return Value(true);
}
}
}
(void)({ const bool t158438 = false; set(self, NM(3030), Value(t158438), SITE(97073)); t158438; });
(void)({ const double t158441 = (num(({ const Value t158439 = self; ({ const Value t158440[] = {s2_68439, v_68440}; invoke(t158439, NM(1893), SITE(97074), t158440, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t158441), SITE(97075)); t158441; });
return Value(true);
}
}
if (less(side8_68437, Value(0.0), 1)) {
{
if (equal(get(self, NM(152), SITE(97076)), null)) {
{
bool ok2_68441 = less(get(self, NM(117), SITE(97077)), Value(0.0), 1);
(void)({ const double t158442 = Jmax(0.0, (num(get(self, NM(117), SITE(97078))) - 1.0)); set(self, NM(117), Value(t158442), SITE(97079)); t158442; });
return Value(ok2_68441);
}
}
if (less(get(self, NM(152), SITE(97080)), Value(0.0), 1)) {
{
({ const Value t158443 = self; const Value t158445 = get(t158443, NM(152), SITE(97081)); const double t158446 = (num(t158445) - 1.0); set(t158443, NM(152), Value(t158446), SITE(97082)); t158446; });
return Value(true);
}
}
if (truthy(get(self, NM(629), SITE(97083)))) {
return Value(false);
}
(void)({ const Value t158447 = null; set(self, NM(152), t158447, SITE(97084)); t158447; });
(void)({ const double t158448 = Jmax(0.0, (num(get(self, NM(126), SITE(97085))) - 1.0)); set(self, NM(117), Value(t158448), SITE(97086)); t158448; });
return Value(true);
}
}
if (!equal(get(self, NM(152), SITE(97087)), null)) {
{
if (({ Value t158451 = add(get(self, NM(152), SITE(97088)), Value(1.0)); less(t158451, ({ const Value t158449 = self; ({ const Value t158450[] = {s2_68439, v_68440}; invoke(t158449, NM(1893), SITE(97089), t158450, uint32_t(2)); }); }), 3); })) {
{
if (truthy(get(self, NM(629), SITE(97090)))) {
return Value(false);
}
if (truthy(get(self, NM(3030), SITE(97091)))) {
{
if (truthy(({ const Value t158459 = get(self, NM(3045), SITE(97092)); truthy(t158459) ? t158459 : Value(({ Value t158458 = (truthy(get(self, NM(459), SITE(97095))) ? ({ const Value t158452 = self; ({ const Value t158453[] = {s2_68439, v_68440}; invoke(t158452, NM(615), SITE(97093), t158453, uint32_t(2)); }); }) : ({ const Value t158454 = self; ({ const Value t158455[] = {s2_68439, v_68440}; invoke(t158454, NM(611), SITE(97094), t158455, uint32_t(2)); }); })); less(t158458, add(({ const Value t158456 = self; ({ const Value t158457[] = {Value(99.0)}; invoke(t158456, NM(440), SITE(97096), t158457, uint32_t(1)); }); }), Value(0.15)), 0); })); }))) {
return Value(false);
}
return Value(({ const bool t158460 = true; set(self, NM(3045), Value(t158460), SITE(97097)); t158460; }));
}
}
(void)({ const bool t158461 = false; set(self, NM(3045), Value(t158461), SITE(97098)); t158461; });
(void)({ const Value t158464 = ({ const Value t158462 = self; ({ const Value t158463[] = {s2_68439, (truthy(get(self, NM(459), SITE(97099))) ? Value((num(v_68440) * 0.5)) : v_68440)}; invoke(t158462, NM(611), SITE(97100), t158463, uint32_t(2)); }); }); set(self, NM(62), t158464, SITE(97101)); t158464; });
if (({ Value t158465 = get(self, NM(62), SITE(97102)); less(t158465, Value((G.SLIM_1814 + 0.08)), 0); })) {
{
(void)({ const Value t158466 = get(T6_68438, NM(507), SITE(97103)); set(self, NM(2059), t158466, SITE(97104)); t158466; });
return Value(false);
}
}
(void)({ const Value t158472 = ({ const Value t158467 = self; ({ const Value t158468[] = {(truthy(get(self, NM(459), SITE(97107))) ? Value(({ double t158471 = (G.SLIM_1814 + 0.08); Jmax(t158471, num(({ const Value t158469 = self; ({ const Value t158470[] = {s2_68439, v_68440}; invoke(t158469, NM(615), SITE(97105), t158470, uint32_t(2)); }); }))); })) : get(self, NM(62), SITE(97106)))}; invoke(t158467, NM(440), SITE(97108), t158468, uint32_t(1)); }); }); set(self, NM(62), t158472, SITE(97109)); t158472; });
(void)({ const bool t158473 = true; set(self, NM(3030), Value(t158473), SITE(97110)); t158473; });
({ const Value t158474 = get(self, NM(1973), SITE(97111)); const Value t158476 = get(t158474, NM(3044), SITE(97112)); const double t158477 = (num(t158476) + 1.0); set(t158474, NM(3044), Value(t158477), SITE(97113)); t158477; });
return Value(true);
}
}
({ const Value t158478 = self; const Value t158480 = get(t158478, NM(152), SITE(97114)); const double t158481 = (num(t158480) + 1.0); set(t158478, NM(152), Value(t158481), SITE(97115)); t158481; });
return Value(true);
}
}
if (({ Value t158482 = get(self, NM(117), SITE(97116)); less(t158482, Value((num(get(self, NM(126), SITE(97117))) - 1.0)), 0); })) {
{
({ const Value t158483 = self; const Value t158485 = get(t158483, NM(117), SITE(97118)); const double t158486 = (num(t158485) + 1.0); set(t158483, NM(117), Value(t158486), SITE(97119)); t158486; });
return Value(true);
}
}
if (!equal(({ const Value t158487 = self; ({ const Value t158488[] = {s2_68439, ({ const Value t158489 = self; ({ const Value t158490[] = {v_68440, Value(1.35)}; invoke(t158489, NM(656), SITE(97120), t158490, uint32_t(2)); }); })}; invoke(t158487, NM(740), SITE(97121), t158488, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t158491 = get(T6_68438, NM(507), SITE(97122)); set(self, NM(1291), t158491, SITE(97123)); t158491; });
return Value(false);
}
}
(void)({ const double t158492 = 0.0; set(self, NM(152), Value(t158492), SITE(97124)); t158492; });
return Value(true);
}
// beside 53966
Value w10699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68498 = c[0]; Value s2_68499 = c[1]; Value v_68500 = c[2]; Value N8_68501 = c[3]; Value x_68502 = c[4]; 
(void)({ const Value t158659 = self; ({ const Value t158660[] = {s2_68499, v_68500, N8_68501}; invoke(t158659, NM(670), SITE(97307), t158660, uint32_t(3)); }); });
(void)({ const Value t158661 = x_68502; set(self, NM(3016), t158661, SITE(97308)); t158661; });
(void)({ const Value t158662 = self; invoke(t158662, NM(142), SITE(97309), nullptr, uint32_t(0)); });
(void)({ const Value t158663 = self; ({ const Value t158664[] = {dt_68498, s2_68499, v_68500, N8_68501, ({ const Value t158665 = self; ({ const Value t158666[] = {x_68502}; invoke(t158665, NM(8), SITE(97310), t158666, uint32_t(1)); }); })}; invoke(t158663, NM(3055), SITE(97311), t158664, uint32_t(5)); }); });
return undefined;
}
// asks 55630
Value w10831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_69263 = c[0]; 
Value H7_69264 = get(self, NM(1520), SITE(99995));
if (truthy(({ const bool t161138 = less(side8_69263, Value(0.0), 0); !t161138 ? Value(t161138) : get(self, NM(1931), SITE(99996)); }))) {
{
if (truthy(({ const Value t161142 = get(self, NM(3045), SITE(99997)); !truthy(t161142) ? t161142 : Value(({ Value t161141 = get(self, NM(143), SITE(99998)); less(t161141, Value((num(({ const Value t161139 = self; ({ const Value t161140[] = {get(self, NM(103), SITE(99999)), get(self, NM(296), SITE(100000)), Value(false)}; invoke(t161139, NM(3105), SITE(100001), t161140, uint32_t(3)); }); })) - 0.3)), 0); })); }))) {
(void)({ const bool t161143 = false; set(self, NM(3045), Value(t161143), SITE(100002)); t161143; });
} else {
{
(void)({ const double t161144 = 0.0; set(self, NM(1931), Value(t161144), SITE(100003)); t161144; });
(void)({ const bool t161145 = false; set(self, NM(3045), Value(t161145), SITE(100004)); t161145; });
}
}
return Value(true);
}
}
Value waits_69265 = ({ const bool t161148 = (((less(side8_69263, Value(0.0), 1) && !truthy(get(H7_69264, NM(220), SITE(100005)))) && less(get(self, NM(1517), SITE(100006)), Value(2.0), 0)) && !less(get(self, NM(1132), SITE(100007)), Value(0.0), 1)); !t161148 ? Value(t161148) : ({ const Value t161146 = get(self, NM(117), SITE(100008)); ({ const Value t161147[] = {Value(function(w10832, "", 1, {self}, 2))}; invoke(t161146, NM(73), SITE(100009), t161147, uint32_t(1)); }); }); });
if (truthy(({ const Value t161152 = ({ const bool t161150 = (less(side8_69263, Value(0.0), 1) && !truthy(waits_69265)); !t161150 ? Value(t161150) : ({ const Value t161149 = get(H7_69264, NM(220), SITE(100010)); truthy(t161149) ? t161149 : Value((!truthy(get(self, NM(12), SITE(100011))) && !less(get(self, NM(1136), SITE(100012)), Value(0.0), 1))); }); }); !truthy(t161152) ? t161152 : ({ const Value t161151 = self; invoke(t161151, NM(2052), SITE(100013), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
if (truthy(get(H7_69264, NM(220), SITE(100014)))) {
{
return ({ const Value t161153 = H7_69264; ({ const Value t161154[] = {side8_69263}; invoke(t161153, NM(751), SITE(100015), t161154, uint32_t(1)); }); });
}
}
if (less(side8_69263, Value(0.0), 0)) {
{
Value N8_69267 = get(self, NM(1517), SITE(100016)); Value out10_69268 = ({ const Value t161156 = ({ const Value t161155 = get(self, NM(12), SITE(100017)); truthy(t161155) ? t161155 : Value(less(get(self, NM(1136), SITE(100018)), Value(0.0), 1)); }); truthy(t161156) ? t161156 : Value(less(get(self, NM(143), SITE(100019)), Value(0.5), 1)); }); Value busy3_69269 = ({ const bool t161159 = less(N8_69267, Value(2.0), 0); !t161159 ? Value(t161159) : ({ const Value t161157 = get(self, NM(117), SITE(100020)); ({ const Value t161158[] = {Value(function(w10833, "", 1, {self}, 2))}; invoke(t161157, NM(73), SITE(100021), t161158, uint32_t(1)); }); }); });
if (truthy((less(N8_69267, Value(2.0), 0) ? ({ const Value t161160 = out10_69268; truthy(t161160) ? t161160 : Value(!truthy(busy3_69269)); }) : out10_69268))) {
{
(void)({ const Value t161161 = N8_69267; set(H7_69264, NM(126), t161161, SITE(100022)); t161161; });
(void)({ const double t161164 = (less(N8_69267, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t161163 = (num(N8_69267) - 1.0); Jmin(t161163, Jround(({ Value t161162 = get(self, NM(143), SITE(100023)); Jmax(num(t161162), num(get(self, NM(809), SITE(100024)))); }))); }))); set(H7_69264, NM(753), Value(t161164), SITE(100025)); t161164; });
Value ok2_69271 = ({ const Value t161165 = H7_69264; ({ const Value t161166[] = {Value((-1.0))}; invoke(t161165, NM(751), SITE(100026), t161166, uint32_t(1)); }); });
if (truthy(ok2_69271)) {
{
(void)({ const bool t161168 = ({ const bool t161167 = true; set(H7_69264, NM(220), Value(t161167), SITE(100027)); t161167; }); set(self, NM(1892), Value(t161168), SITE(100028)); t161168; });
(void)({ const bool t161169 = false; set(self, NM(12), Value(t161169), SITE(100029)); t161169; });
(void)({ const double t161170 = 0.0; set(self, NM(1136), Value(t161170), SITE(100030)); t161170; });
return Value(true);
}
}
if (less(N8_69267, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1517), SITE(100031)), Value(1.0), 1)) {
(void)({ const bool t161171 = less(side8_69263, Value(0.0), 0); set(self, NM(12), Value(t161171), SITE(100032)); t161171; });
} else {
{
(void)({ const bool t161172 = false; set(self, NM(12), Value(t161172), SITE(100033)); t161172; });
(void)({ const double t161173 = (less(side8_69263, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(1136), Value(t161173), SITE(100034)); t161173; });
(void)({ const double t161174 = (less(side8_69263, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(1132), Value(t161174), SITE(100035)); t161174; });
}
}
return Value(true);
}
// function 56328
Value w10853(const Call& c) { (void)c;   const Value o_69496 = c.fn->held_()[0]; const Value s2_69498 = c.fn->held_()[1]; const Value me_69509 = c.fn->held_()[2];  Value x_69529 = c[0]; 
return Value(((((!equal(x_69529, o_69496) && less(get(x_69529, NM(370), SITE(101434)), Value(0.0), 1)) && !truthy(get(x_69529, NM(757), SITE(101435)))) && ({ Value t162232 = get(x_69529, NM(103), SITE(101436)); less(t162232, get(o_69496, NM(103), SITE(101437)), 1); })) && ({ double t162234 = ({ Value t162233 = get(x_69529, NM(103), SITE(101438)); (num(t162233) - (num(get(x_69529, NM(85), SITE(101439))) / 2.0)); }); less(Value(t162234), add(s2_69498, me_69509), 0); })));
}
// function 57024
Value w10903(const Call& c) { Globals& G = *now_; (void)c;   const Value w_69689 = c.fn->held_()[0];  Value X_69715 = c[0]; 
return Value((({ Value t162645 = ({ const Value t162642[] = {({ const Value t162643 = w_69689; ({ const Value t162644[] = {X_69715}; invoke(t162643, NM(661), SITE(101794), t162644, uint32_t(1)); }); })}; call(G.base_295, undefined, t162642, uint32_t(1)); }); (num(t162645) - G.OURS_289); }) - 2.4));
}
// function 57147
Value w10934(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69742 = num(c.fn->held_()[0]); const Value on14_69768 = c.fn->held_()[1]; const Value w_69740 = c.fn->held_()[2]; const Value near14_69751 = c.fn->held_()[3]; const Value far8_69752 = c.fn->held_()[4]; const Value area6_69748 = c.fn->held_()[5]; const Value free4_69750 = c.fn->held_()[6]; const Value N8_69743 = c.fn->held_()[7]; const bool fresh5_69763 = truthy(c.fn->held_()[8]); const Value D11_69765 = c.fn->held_()[9]; const Value out10_69739 = c.fn->held_()[10];  Value h4_69874 = c[0]; 
double l_69875 = (0.55 + (0.7 * num(({ const Value t162930[] = {Value(0.0)}; call(h4_69874, undefined, t162930, uint32_t(1)); })))); double X_69876 = (S03_69742 + ({ Value t162932 = ({ const Value t162931[] = {Value(1.0)}; call(h4_69874, undefined, t162931, uint32_t(1)); }); (num(t162932) * G.CELL8_1903); }));
if (!truthy(f10930(Value((X_69876 - 3.0)), Value(((X_69876 + l_69875) + 3.0)), free4_69750, N8_69743))) {
return undefined;
}
Value Q6_69877 = ({ const Value t162933 = w_69740; ({ const Value t162934[] = {Value(X_69876)}; invoke(t162933, NM(661), SITE(101923), t162934, uint32_t(1)); }); }); bool all6_69878 = less(get(Q6_69877, NM(740), SITE(101924)), Value(0.5), 0); double n3_69879 = f10916(Value(X_69876), w_69740); double e_69880 = (all6_69878 ? (less(({ const Value t162936[] = {Value(2.0)}; call(h4_69874, undefined, t162936, uint32_t(1)); }), Value(0.3), 0) ? ({ double t162935 = G.LANE_288; (t162935 * (num(get(Q6_69877, NM(126), SITE(101925))) - 0.5)); }) : f10917(Value(X_69876), w_69740)) : ({ double t162937 = G.LANE_288; (t162937 * (num(get(Q6_69877, NM(126), SITE(101926))) - 0.5)); })); double k_69881 = ((num(({ const Value t162938[] = {Value(3.0)}; call(h4_69874, undefined, t162938, uint32_t(1)); })) - 0.5) * 1.4); Value f3_69882 = f10929(({ const Value t162939[] = {Value(4.0)}; call(h4_69874, undefined, t162939, uint32_t(1)); }), fresh5_69763, D11_69765);
(void)({ Value t162940 = listed({listed({Value(X_69876), Value(n3_69879)}), listed({Value((X_69876 + l_69875)), Value(n3_69879)}), listed({Value(((X_69876 + l_69875) + k_69881)), Value(e_69880)}), listed({Value((X_69876 + k_69881)), Value(e_69880)})}); f10913(t162940, f3_69882, made(SHAPE(1697), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_69739); });
return undefined;
}
// function 57294
Value w10955(const Call& c) { Globals& G = *now_; (void)c;   const Value X_70027 = c.fn->held_()[0]; const Value l_70028 = c.fn->held_()[1];  Value i_70040 = c[0]; 
return Value((({ Value t163208 = add(X_70027, l_70028); less(t163208, Value((({ Value t163207 = get(i_70040, NM(103), SITE(101978)); (num(t163207) - num(get(G.STOP_1423, NM(123), SITE(101979)))); }) - 28.0)), 1); }) && less(X_70027, add(({ Value t163209 = get(i_70040, NM(103), SITE(101980)); add(t163209, get(G.STOP_1423, NM(123), SITE(101981))); }), Value(28.0)), 0)));
}
// binoc 57581
Value w11070(const Call& c) { Globals& G = *now_; (void)c;     Value t_70279 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t163634[] = {Value((num(t_70279) * 0.8))}; call(G.sin4_1932, undefined, t163634, uint32_t(1)); })))))});
}
// golf 57595
Value w11081(const Call& c) { Globals& G = *now_; (void)c;     Value t_70290 = c[0]; 
double u_70291 = Jmod(num(t_70290), 5.0); double a2_70292 = ({ Value t163649 = ({ const Value t163647[] = {Value(u_70291), Value(0.8), Value(1.8)}; call(G.ease3_1942, undefined, t163647, uint32_t(3)); }); (num(t163649) * (1.0 - num(({ const Value t163648[] = {Value(u_70291), Value(2.1), Value(2.3)}; call(G.ease3_1942, undefined, t163648, uint32_t(3)); })))); }); double b_70293 = ({ Value t163652 = ({ const Value t163650[] = {Value(u_70291), Value(2.1), Value(2.5)}; call(G.ease3_1942, undefined, t163650, uint32_t(3)); }); (num(t163652) * (1.0 - num(({ const Value t163651[] = {Value(u_70291), Value(3.6), Value(4.4)}; call(G.ease3_1942, undefined, t163651, uint32_t(3)); })))); });
return made(SHAPE(1714), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_70292)) + (0.25 * b_70293))), Value((((-0.4) + (0.55 * a2_70292)) + (0.6 * b_70293)))}), listed({Value(((0.28 - (0.5 * a2_70292)) + (0.25 * b_70293))), Value((((-0.38) + (0.5 * a2_70292)) + (0.58 * b_70293)))}), Value((0.25 - (0.4 * b_70293)))});
}
// slap 57614
Value w11091(const Call& c) { Globals& G = *now_; (void)c;     Value t_70304 = c[0]; 
Value u_70305 = ({ const Value t163671[] = {t_70304, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_1943, undefined, t163671, uint32_t(4)); });
return made(SHAPE(1709), {({ const Value t163672[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_70305}; call(G.mid2_1944, undefined, t163672, uint32_t(3)); }), ({ const Value t163673[] = {G.E_1946, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_70305)))}; call(G.mid2_1944, undefined, t163673, uint32_t(3)); }), Value((0.1 * num(u_70305)))});
}
// function 61765
Value w11199(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_70660 = c.fn->held_()[0];  Value a2_70663 = c[0]; 
return Value(((((((!truthy(get(a2_70663, NM(1144), SITE(102403))) && !truthy(get(a2_70663, NM(1167), SITE(102404)))) && !truthy(get(a2_70663, NM(1152), SITE(102405)))) && less(({ const Value t164297[] = {Value((num(get(a2_70663, NM(7), SITE(102406))) - num(D11_70660)))}; call(G.abs6_2073, undefined, t164297, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_70663, NM(522), SITE(102407)), Value(23.5), 1)) && less(get(a2_70663, NM(522), SITE(102408)), Value(26.3), 0)) && (({ Value t164298 = get(a2_70663, NM(784), SITE(102409)); !equal(t164298, ({ 0.0; undefined; })); }) || (less(get(a2_70663, NM(522), SITE(102410)), Value(24.6), 1) && less(get(a2_70663, NM(522), SITE(102411)), Value(25.5), 0)))));
}
// guest 61954
static Sleeper g11221(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70726 = c[0]; Value there2_70727 = c[1]; Value t164607 = c[2]; if (t164607.undef()) t164607 = Value(0.0); Value i_70728 = t164607; 
Value p_70729 = get(self, NM(124), SITE(102688));
Value a2_70730 = undefined;
if (truthy(there2_70727)) {
{
(void)(a2_70730 = ({ const Value t164608 = S44_70726; ({ const Value t164609[] = {({ const Value t164610 = S44_70726; ({ const Value t164611[] = {TX(1135)}; invoke(t164610, NM(425), SITE(102689), t164611, uint32_t(1)); }); }), ({ Value t164612 = get(p_70729, NM(1084), SITE(102690)); add(t164612, Value((truthy(double(i32(num(i_70728)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_2080, NM(149), SITE(102691))}; invoke(t164608, NM(691), SITE(102692), t164609, uint32_t(3)); }); }));
(void)({ const bool t164613 = true; set(a2_70730, NM(638), Value(t164613), SITE(102693)); t164613; });
if (equal(get(a2_70730, NM(84), SITE(102694)), TX(2563))) {
(void)({ Value t164615 = a2_70730; ({ const Value t164614 = ({ 0.0; undefined; }); set(t164615, NM(84), t164614, SITE(102695)); t164614; }); });
}
if (truthy(({ const Value t164622 = ({ const bool t164619 = !looseEqual(get(p_70729, NM(807), SITE(102696)), null); !t164619 ? Value(t164619) : ({ const bool t164618 = equal(i_70728, Value(0.0)); t164618 ? Value(t164618) : ({ const Value t164616 = S44_70726; ({ const Value t164617[] = {Value(0.35)}; invoke(t164616, NM(124), SITE(102697), t164617, uint32_t(1)); }); }); }); }); !truthy(t164622) ? t164622 : ({ const Value t164620 = get(self, NM(1174), SITE(102698)); ({ const Value t164621[] = {null}; invoke(t164620, NM(443), SITE(102699), t164621, uint32_t(1)); }); }); }))) {
{
(void)({ Value t164625 = a2_70730; ({ const Value t164624 = ({ Value t164623 = get(p_70729, NM(807), SITE(102700)); add(t164623, Value((truthy(element(get(self, NM(1174), SITE(102701)), 0.0)) ? 0.62 : (-0.62)))); }); set(t164625, NM(7), t164624, SITE(102702)); t164624; }); });
(void)({ Value t164627 = a2_70730; ({ const Value t164626 = add(get(G.IN_2080, NM(149), SITE(102703)), Value(0.3)); set(t164627, NM(522), t164626, SITE(102704)); t164626; }); });
(void)(co_await Each{({ const Value t164628 = self; ({ const Value t164629[] = {a2_70730, ({ const Value t164630 = S44_70726; ({ const Value t164631[] = {Value(20.0), Value(80.0)}; invoke(t164630, NM(126), SITE(102705), t164631, uint32_t(2)); }); })}; invoke(t164628, NM(244), SITE(102706), t164629, uint32_t(2)); }); })});
}
} else {
{
Value q2_70731 = ({ const Value t164632 = self; ({ const Value t164633[] = {S44_70726}; invoke(t164632, NM(1059), SITE(102707), t164633, uint32_t(1)); }); });
(void)({ Value t164635 = a2_70730; ({ const Value t164634 = get(q2_70731, NM(7), SITE(102708)); set(t164635, NM(7), t164634, SITE(102709)); t164634; }); });
(void)({ Value t164637 = a2_70730; ({ const Value t164636 = get(q2_70731, NM(522), SITE(102710)); set(t164637, NM(522), t164636, SITE(102711)); t164636; }); });
(void)(co_await Each{({ const Value t164638 = a2_70730; ({ const Value t164639[] = {({ const Value t164640 = S44_70726; ({ const Value t164641[] = {TX(117), TX(1446), TX(1213)}; invoke(t164640, NM(1137), SITE(102712), t164641, uint32_t(3)); }); }), ({ const Value t164642 = S44_70726; ({ const Value t164643[] = {Value(1.0), Value(5.0)}; invoke(t164642, NM(126), SITE(102713), t164643, uint32_t(2)); }); })}; invoke(t164638, NM(1140), SITE(102714), t164639, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_70730 = ({ const Value t164644 = S44_70726; ({ const Value t164645[] = {TX(1135), ({ const Value t164646 = S44_70726; ({ const Value t164647[] = {TX(13), TX(9)}; invoke(t164646, NM(1137), SITE(102715), t164647, uint32_t(2)); }); }), Value(23.7)}; invoke(t164644, NM(1138), SITE(102716), t164645, uint32_t(3)); }); }));
}
if (!truthy(there2_70727)) {
{
(void)(co_await Each{({ const Value t164648 = a2_70730; ({ const Value t164649[] = {get(p_70729, NM(1084), SITE(102717)), Value(24.2)}; invoke(t164648, NM(1136), SITE(102718), t164649, uint32_t(2)); }); })});
(void)({ const Value t164650 = S44_70726; ({ const Value t164651[] = {TX(1593), Value((-20.0)), a2_70730}; invoke(t164650, NM(1122), SITE(102719), t164651, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t164652 = self; ({ const Value t164653[] = {a2_70730, ({ const Value t164654 = S44_70726; ({ const Value t164655[] = {Value(9.0), Value(38.0)}; invoke(t164654, NM(126), SITE(102720), t164655, uint32_t(2)); }); })}; invoke(t164652, NM(2599), SITE(102721), t164653, uint32_t(2)); }); })});
if (truthy(({ const bool t164658 = !truthy(there2_70727); !t164658 ? Value(t164658) : ({ const Value t164656 = S44_70726; ({ const Value t164657[] = {Value(0.6)}; invoke(t164656, NM(124), SITE(102722), t164657, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t164659 = self; ({ const Value t164660[] = {a2_70730, ({ const Value t164661 = S44_70726; ({ const Value t164662[] = {Value(40.0), Value(150.0)}; invoke(t164661, NM(126), SITE(102723), t164662, uint32_t(2)); }); })}; invoke(t164659, NM(244), SITE(102724), t164660, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t164663 = a2_70730; ({ const Value t164664[] = {get(p_70729, NM(1084), SITE(102725)), Value(24.2)}; invoke(t164663, NM(1136), SITE(102726), t164664, uint32_t(2)); }); })});
(void)({ const Value t164665 = S44_70726; ({ const Value t164666[] = {TX(1593), Value((-22.0)), a2_70730}; invoke(t164665, NM(1122), SITE(102727), t164666, uint32_t(3)); }); });
if (truthy(({ const Value t164667 = S44_70726; ({ const Value t164668[] = {Value(0.25)}; invoke(t164667, NM(124), SITE(102728), t164668, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t164669 = a2_70730; ({ const Value t164670[] = {({ const Value t164671 = S44_70726; ({ const Value t164672[] = {TX(1125), TX(636), TX(1126), TX(1182)}; invoke(t164671, NM(1137), SITE(102729), t164672, uint32_t(4)); }); }), ({ const Value t164673 = S44_70726; ({ const Value t164674[] = {Value(3.0), Value(9.0)}; invoke(t164673, NM(126), SITE(102730), t164674, uint32_t(2)); }); }), made(SHAPE(182), {({ const Value t164675 = S44_70726; ({ const Value t164676[] = {TX(1078), TX(636), TX(1127)}; invoke(t164675, NM(1137), SITE(102731), t164676, uint32_t(3)); }); })})}; invoke(t164669, NM(1140), SITE(102732), t164670, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t164677 = a2_70730; ({ const Value t164678[] = {Value(0.0), made(SHAPE(561), {Value(23.7)})}; invoke(t164677, NM(143), SITE(102733), t164678, uint32_t(2)); }); })});
co_return undefined;
}
Value w11221(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11221(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 63138
Value w11282(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71088 = c[0]; Value i_71089 = c[1]; Value B14_71090 = c[2]; Value T6_71091 = c[3]; 
(void)({ const Value t165740 = B14_71090; ({ const Value t165741[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t165742 = T6_71091; ({ const Value t165743[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t165742, NM(892), SITE(103229), t165743, uint32_t(1)); }); })}; invoke(t165740, NM(120), SITE(103230), t165741, uint32_t(5)); }); });
(void)({ const Value t165744 = B14_71090; ({ const Value t165745[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t165746 = T6_71091; ({ const Value t165747[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t165746, NM(892), SITE(103231), t165747, uint32_t(1)); }); })}; invoke(t165744, NM(509), SITE(103232), t165745, uint32_t(2)); }); });
(void)({ const Value t165748 = B14_71090; ({ const Value t165749[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t165750 = T6_71091; ({ const Value t165751[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t165750, NM(892), SITE(103233), t165751, uint32_t(1)); }); })}; invoke(t165748, NM(120), SITE(103234), t165749, uint32_t(5)); }); });
(void)({ const Value t165752 = B14_71090; ({ const Value t165753[] = {({ const Value t165754 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t165755[] = {Value(function(w11283, "", 1, {}, 2))}; invoke(t165754, NM(16), SITE(103235), t165755, uint32_t(1)); }); })}; invoke(t165752, NM(210), SITE(103236), t165753, uint32_t(1)); }); });
(void)({ const Value t165756 = B14_71090; ({ const Value t165757[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t165758 = T6_71091; ({ const Value t165759[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t165758, NM(892), SITE(103237), t165759, uint32_t(1)); }); })}; invoke(t165756, NM(120), SITE(103238), t165757, uint32_t(5)); }); });
(void)({ const Value t165760 = B14_71090; ({ const Value t165761[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t165762 = T6_71091; ({ const Value t165763[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t165762, NM(892), SITE(103239), t165763, uint32_t(1)); }); })}; invoke(t165760, NM(120), SITE(103240), t165761, uint32_t(5)); }); });
(void)({ const Value t165764 = T6_71091; ({ const Value t165765[] = {B14_71090}; invoke(t165764, NM(647), SITE(103241), t165765, uint32_t(1)); }); });
(void)({ const Value t165766 = B14_71090; ({ const Value t165767[] = {TX(11672), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t165768 = K2_71088; ({ const Value t165769[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t165768, NM(479), SITE(103242), t165769, uint32_t(2)); }); })}; invoke(t165766, NM(39), SITE(103243), t165767, uint32_t(5)); }); });
{ double q2_71093 = 0.0;
for (; (q2_71093 < 4.0); (q2_71093 = (q2_71093 + 1.0))) {
(void)({ const Value t165771 = B14_71090; ({ const Value t165772[] = {Value(11.6), Value((q2_71093 * 0.24)), Value(0.8), Value(0.24), ({ const Value t165773 = T6_71091; ({ const Value t165774[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t165773, NM(892), SITE(103244), t165774, uint32_t(1)); }); })}; invoke(t165771, NM(120), SITE(103245), t165772, uint32_t(5)); }); });
} }
(void)({ const Value t165775[] = {B14_71090, T6_71091, listed({listed({TX(11910), Value((-7.4))}), listed({TX(11909), Value(2.3)}), listed({TX(1737), Value(5.0)})})}; call(G.front2_2109, undefined, t165775, uint32_t(3)); });
return undefined;
}
// function 63593
Value w11338(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_71308 = c.fn->held_()[0];  Value q2_71309 = c[0]; 
Value o_71310 = ({ const Value t166574 = K2_71308; ({ const Value t166575[] = {({ const Value t166576 = get(K2_71308, NM(207), SITE(104118)); ({ const Value t166577[] = {q2_71309}; invoke(t166576, NM(193), SITE(104119), t166577, uint32_t(1)); }); }), get(get(K2_71308, NM(207), SITE(104120)), NM(104), SITE(104121)), Value(0.12)}; invoke(t166574, NM(480), SITE(104122), t166575, uint32_t(3)); }); });
return (less(get(get(K2_71308, NM(207), SITE(104126)), NM(65), SITE(104127)), Value(0.01), 1) ? ({ const Value t166578 = K2_71308; ({ const Value t166579[] = {o_71310, ({ const Value t166580[] = {q2_71309}; call(G.lampOn_2105, undefined, t166580, uint32_t(1)); }), Value((0.3 * num(get(get(K2_71308, NM(207), SITE(104123)), NM(65), SITE(104124)))))}; invoke(t166578, NM(480), SITE(104125), t166579, uint32_t(3)); }); }) : o_71310);
}
// function 69071
static Sleeper g11501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71784 = c[0]; 
Value s2_71785 = ({ const Value t169410 = S44_71784; ({ const Value t169411[] = {TX(13), TX(9)}; invoke(t169410, NM(1137), SITE(106150), t169411, uint32_t(2)); }); }); Value a2_71786 = ({ const Value t169412 = S44_71784; ({ const Value t169413[] = {({ const Value t169414 = S44_71784; ({ const Value t169415[] = {TX(1372), TX(1346), TX(1123)}; invoke(t169414, NM(1137), SITE(106151), t169415, uint32_t(3)); }); }), s2_71785}; invoke(t169412, NM(1138), SITE(106152), t169413, uint32_t(2)); }); });
(void)({ const Value t169416 = TX(568); set(a2_71786, NM(84), t169416, SITE(106153)); t169416; });
(void)({ const Value t169419 = ({ const Value t169417 = S44_71784; ({ const Value t169418[] = {TX(1315), TX(648), TX(11934)}; invoke(t169417, NM(1137), SITE(106154), t169418, uint32_t(3)); }); }); set(a2_71786, NM(792), t169419, SITE(106155)); t169419; });
(void)(co_await Each{({ const Value t169420 = a2_71786; ({ const Value t169421[] = {get(S44_71784, NM(7), SITE(106156)), get(S44_71784, NM(522), SITE(106157))}; invoke(t169420, NM(1136), SITE(106158), t169421, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169422 = a2_71786; ({ const Value t169423[] = {TX(636), Value(6.0), made(SHAPE(182), {TX(636)})}; invoke(t169422, NM(1140), SITE(106159), t169423, uint32_t(3)); }); })});
if (truthy(({ const Value t169424 = S44_71784; ({ const Value t169425[] = {Value(0.3)}; invoke(t169424, NM(124), SITE(106160), t169425, uint32_t(1)); }); }))) {
{
Value c2_71787 = ({ const Value t169426 = S44_71784; ({ const Value t169427[] = {TX(568), add(get(S44_71784, NM(7), SITE(106161)), Value(0.4)), get(S44_71784, NM(522), SITE(106162))}; invoke(t169426, NM(411), SITE(106163), t169427, uint32_t(3)); }); });
(void)({ const Value t169428 = S44_71784; ({ const Value t169429[] = {TX(1442), Value((-18.0)), c2_71787}; invoke(t169428, NM(1122), SITE(106164), t169429, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169430 = a2_71786; ({ const Value t169431[] = {TX(1386), Value(1.6), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t169430, NM(1140), SITE(106165), t169431, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169432 = a2_71786; ({ const Value t169433[] = {TX(1239), Value(4.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t169432, NM(1140), SITE(106166), t169433, uint32_t(3)); }); })});
(void)({ const bool t169434 = true; set(c2_71787, NM(1144), Value(t169434), SITE(106167)); t169434; });
}
}
(void)(co_await Each{({ const Value t169435 = a2_71786; ({ const Value t169436[] = {Value((equal(s2_71785, TX(13)) ? 1.0 : (-1.0)))}; invoke(t169435, NM(143), SITE(106168), t169436, uint32_t(1)); }); })});
co_return undefined;
}
Value w11501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// indoors 70790
Value w11656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_72332 = get(self, NM(1145), SITE(107677));
return (!truthy(P15_72332) ? Value(array()) : ({ const Value t171083 = ({ const Value t171081 = ({ const Value t171080 = self; invoke(t171080, NM(292), SITE(107678), nullptr, uint32_t(0)); }); ({ const Value t171082[] = {Value(function(w11657, "", 1, {}, 2))}; invoke(t171081, NM(70), SITE(107679), t171082, uint32_t(1)); }); }); ({ const Value t171084[] = {Value(function(w11658, "", 1, {self}, 2))}; invoke(t171083, NM(16), SITE(107680), t171084, uint32_t(1)); }); }));
}
// function 72528
Value w11784(const Call& c) { Globals& G = *now_; (void)c;   const double s2_73099 = num(c.fn->held_()[0]);  Value q3_73104 = c[0]; 
return Value((((!equal(get(q3_73104, NM(83), SITE(108732)), TX(587)) && !equal(get(q3_73104, NM(83), SITE(108733)), TX(614))) && !equal(get(q3_73104, NM(83), SITE(108734)), TX(595))) || (equal(get(q3_73104, NM(83), SITE(108735)), TX(614)) && (std::fabs(({ double t172677 = (num(get(q3_73104, NM(103), SITE(108736))) - s2_73099); (t172677 + G.SIGN2_2264); })) < 40.0))));
}
// function 72706
Value w11805(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_73216 = c.fn->held_()[0]; const double up6_73221 = num(c.fn->held_()[1]); const Value m3_73224 = c.fn->held_()[2];   
(void)({ const Value t172927 = get(K2_73216, NM(186), SITE(109014)); invoke(t172927, NM(35), SITE(109015), nullptr, uint32_t(0)); });
(void)({ const double t172928 = up6_73221; set(get(K2_73216, NM(186), SITE(109016)), NM(30), Value(t172928), SITE(109017)); t172928; });
(void)({ const Value t172929 = K2_73216; ({ const Value t172930[] = {get(m3_73224, NM(481), SITE(109018)), get(m3_73224, NM(522), SITE(109019)), ({ const Value t172931[] = {m3_73224, K2_73216}; call(G.herdsman_2271, undefined, t172931, uint32_t(2)); })}; invoke(t172929, NM(579), SITE(109020), t172930, uint32_t(3)); }); });
(void)({ const Value t172932 = get(K2_73216, NM(186), SITE(109021)); invoke(t172932, NM(40), SITE(109022), nullptr, uint32_t(0)); });
return undefined;
}
// function 73435
Value w11913(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73510 = c.fn->held_()[0]; const Value ph_73508 = c.fn->held_()[1]; const double cx_73514 = num(c.fn->held_()[2]); const double rx_73515 = num(c.fn->held_()[3]); const Value tilt2_73511 = c.fn->held_()[4]; const Value hi_73516 = c.fn->held_()[5]; const Value lo_73517 = c.fn->held_()[6]; const Value lay5_73512 = c.fn->held_()[7]; const bool cap5_73513 = truthy(c.fn->held_()[8]); const double off3_73518 = num(c.fn->held_()[9]);  Value x_73519 = c[0]; Value y_73520 = c[1]; 
Value m3_73521 = ({ const Value t173396[] = {add(Value((num(x_73519) * 0.13)), s2_73510), Value(({ double t173397 = (num(y_73520) * 0.22); (t173397 + (num(ph_73508) * 0.008)); }))}; call(G.fb_2288, undefined, t173396, uint32_t(2)); }); Value f3_73522 = ({ const Value t173398[] = {add(Value((num(x_73519) * 0.3)), s2_73510), Value(({ double t173399 = (num(y_73520) * 1.5); (t173399 + (num(ph_73508) * 0.01)); }))}; call(G.fb_2288, undefined, t173398, uint32_t(2)); }); Value fine2_73523 = ({ const Value t173400[] = {add(Value((num(x_73519) * 0.8)), s2_73510), Value((num(y_73520) * 3.2))}; call(G.fb_2288, undefined, t173400, uint32_t(2)); });
double X_73524 = ((num(x_73519) - cx_73514) / rx_73515); double Y_73525 = ({ double t173402 = ({ double t173401 = (num(y_73520) - 0.42); (t173401 - (num(tilt2_73511) * (num(x_73519) - cx_73514))); }); (t173402 - (0.07 * num(m3_73521))); });
double w1_73526 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_73524), 1.9))), 0.75); double top3_73527 = ({ double t173403 = (num(hi_73516) * w1_73526); (t173403 + (0.012 * num(f3_73522))); }); double low9_73528 = ({ double t173404 = ((-num(lo_73517)) * w1_73526); (t173404 * (0.8 + (0.5 * num(m3_73521)))); }); double step5_73529 = (0.5 + (0.5 * std::sin((({ double t173405 = ((Y_73525 * num(lay5_73512)) * 6.28); (t173405 + (3.0 * num(m3_73521))); }) + ((1.2 * X_73524) * X_73524)))));
double a2_73530 = ({ double t173410 = ({ Value t173408 = ({ const Value t173406[] = {Value(Y_73525), Value(((low9_73528 - 0.075) - (0.05 * num(f3_73522)))), Value(((low9_73528 + 0.11) + (0.06 * step5_73529)))}; call(G.ease_267, undefined, t173406, uint32_t(3)); }); (num(t173408) * (1.0 - num(({ const Value t173407[] = {Value(Y_73525), Value((top3_73527 - 0.035)), Value((top3_73527 + 0.012))}; call(G.ease_267, undefined, t173407, uint32_t(3)); })))); }); (t173410 * num(({ const Value t173409[] = {Value(w1_73526), Value(0.02), Value(0.32)}; call(G.ease_267, undefined, t173409, uint32_t(3)); }))); }); Value t_73531 = ({ const Value t173411[] = {Value(((Y_73525 - low9_73528) / Jmax(0.02, (top3_73527 - low9_73528))))}; call(G.clamp4_264, undefined, t173411, uint32_t(1)); }); Value h4_73532 = Value(({ double t173413 = ((0.22 * std::sqrt(num(({ const Value t173412[] = {Value((num(t_73531) * (1.6 - num(t_73531))))}; call(G.clamp4_264, undefined, t173412, uint32_t(1)); })))) * w1_73526); (t173413 + ((0.012 * step5_73529) * (1.0 - num(t_73531)))); })); Value o_73533 = Value(({ double t173417 = ({ double t173416 = (0.62 * (1.0 - num(({ const Value t173414[] = {t_73531, Value(0.08), Value(0.72)}; call(G.ease_267, undefined, t173414, uint32_t(3)); })))); (t173416 + ((0.16 * (step5_73529 - 0.5)) * (1.0 - num(({ const Value t173415[] = {t_73531, Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t173415, uint32_t(3)); }))))); }); (t173417 + (0.1 * num(fine2_73523))); }));
if (cap5_73513) {
{
double X2_73534 = (((num(x_73519) - cx_73514) - off3_73518) / (rx_73515 * 0.62)); double w2_73535 = Jpow(Jmax(0.0, (1.0 - (X2_73534 * X2_73534))), 0.8); Value t2_73536 = ({ Value t173418 = add(hi_73516, Value((0.11 * w2_73535))); add(t173418, Value((0.01 * num(f3_73522)))); }); double l2_73537 = (num(add(hi_73516, Value(0.012))) - (0.05 * w2_73535)); double e_73538 = (({ double t173423 = ({ Value t173421 = ({ const Value t173419[] = {Value(Y_73525), Value((l2_73537 - 0.03)), Value((l2_73537 + 0.05))}; call(G.ease_267, undefined, t173419, uint32_t(3)); }); (num(t173421) * (1.0 - num(({ const Value t173420[] = {Value(Y_73525), Value((num(t2_73536) - 0.03)), add(t2_73536, Value(0.012))}; call(G.ease_267, undefined, t173420, uint32_t(3)); })))); }); (t173423 * num(({ const Value t173422[] = {Value(w2_73535), Value(0.03), Value(0.4)}; call(G.ease_267, undefined, t173422, uint32_t(3)); }))); }) * 0.9);
if ((e_73538 > 0.004)) {
{
(void)(a2_73530 = (1.0 - ((1.0 - a2_73530) * (1.0 - e_73538))));
(void)(h4_73532 = ({ const Value t173424[] = {h4_73532, Value((0.2 + (0.3 * (Y_73525 - l2_73537)))), Value(e_73538)}; call(G.mix3_265, undefined, t173424, uint32_t(3)); }));
(void)(o_73533 = ({ const Value t173425[] = {o_73533, Value((0.32 * (1.0 - num(({ const Value t173426[] = {Value(Y_73525), Value(l2_73537), t2_73536}; call(G.ease_267, undefined, t173426, uint32_t(3)); }))))), Value(e_73538)}; call(G.mix3_265, undefined, t173425, uint32_t(3)); }));
}
}
}
}
(void)(G.A_2290 = Value(({ double t173427 = a2_73530; (t173427 * (0.96 + (0.1 * num(fine2_73523)))); })));
(void)(G.H3_2291 = h4_73532);
(void)(G.O_2292 = ({ const Value t173428[] = {o_73533}; call(G.clamp4_264, undefined, t173428, uint32_t(1)); }));
return undefined;
}
// function 75305
Value w12013(const Call& c) { (void)c;     Value e_74164 = c[0]; 
return Value(less(element(e_74164, 1.0), Value(0.0), 1));
}
// pools 75661
Value w12029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74292 = c[0]; Value b_74293 = c[1]; 
Value pool4_74294 = get(get(self, NM(611), SITE(110644)), NM(769), SITE(110645)); Value out10_74295 = Value(array());
if ((less(pool4_74294, Value(0.8), 0) || less(({ const Value t175359 = ({ Value t175357; t175357 = ({ const Value t175358 = get(self, NM(1294), SITE(110646)); if (t175358.none()) goto L175356; get(t175358, NM(1393), SITE(110647)); }); L175356: t175357; }); truthy(t175359) ? t175359 : Value(0.0); }), Value(0.5), 1))) {
return out10_74295;
}
{ double i_74296 = std::floor(({ double t175361 = (num(a2_74292) - 8.0); (t175361 / G.CELL10_2379); }));
for (; ({ double t175363 = i_74296; (t175363 <= std::floor(({ Value t175362 = add(b_74293, Value(8.0)); (num(t175362) / G.CELL10_2379); }))); }); (i_74296 = (i_74296 + 1.0))) {
{
Value q2_74297 = ({ const Value t175364 = get(self, NM(3205), SITE(110648)); ({ const Value t175365[] = {Value(i_74296)}; invoke(t175364, NM(75), SITE(110649), t175365, uint32_t(1)); }); });
if (({ Value t175366 = q2_74297; equal(t175366, ({ 0.0; undefined; })); })) {
{
(void)(q2_74297 = ({ const Value t175367 = self; ({ const Value t175368[] = {Value(i_74296)}; invoke(t175367, NM(357), SITE(110650), t175368, uint32_t(1)); }); }));
if (less(get(get(self, NM(3205), SITE(110651)), NM(111), SITE(110652)), Value(400.0), 1)) {
(void)({ const Value t175369 = get(self, NM(3205), SITE(110653)); invoke(t175369, NM(478), SITE(110654), nullptr, uint32_t(0)); });
}
(void)({ const Value t175370 = get(self, NM(3205), SITE(110655)); ({ const Value t175371[] = {Value(i_74296), q2_74297}; invoke(t175370, NM(76), SITE(110656), t175371, uint32_t(2)); }); });
}
}
if ((((!truthy(q2_74297) || less(pool4_74294, get(q2_74297, NM(1328), SITE(110657)), 2)) || less(({ Value t175372 = get(q2_74297, NM(103), SITE(110658)); add(t175372, get(q2_74297, NM(85), SITE(110659))); }), a2_74292, 0)) || less(Value(({ Value t175373 = get(q2_74297, NM(103), SITE(110660)); (num(t175373) - num(get(q2_74297, NM(85), SITE(110661)))); })), b_74293, 1))) {
continue;
}
(void)f2026(q2_74297, pool4_74294, MISSING);
(void)({ const Value t175374 = out10_74295; ({ const Value t175375[] = {q2_74297}; invoke(t175374, NM(2), SITE(110662), t175375, uint32_t(1)); }); });
}
} }
for (Walk t175376(({ const Value t175377 = self; ({ const Value t175378[] = {a2_74292, b_74293}; invoke(t175377, NM(3220), SITE(110663), t175378, uint32_t(2)); }); })); t175376.next();) { Value q2_74298 = t175376.now();
{
(void)f2026(q2_74298, pool4_74294, 0.78);
(void)({ const Value t175379 = out10_74295; ({ const Value t175380[] = {q2_74298}; invoke(t175379, NM(2), SITE(110664), t175380, uint32_t(1)); }); });
}
}
return out10_74295;
}
// function 75738
Value w12039(const Call& c) { (void)c;   const Value p_74359 = c.fn->held_()[0]; const Value side8_74353 = c.fn->held_()[1]; const Value e_74361 = c.fn->held_()[2]; const Value s2_74352 = c.fn->held_()[3]; const Value y_74360 = c.fn->held_()[4];  Value o2_74362 = c[0]; 
return Value(({ double t175509 = ({ Value t175507 = add(add(side8_74353, e_74361), o2_74362); (num(t175507) - num(get(p_74359, NM(7), SITE(110746)))); }); f956(p_74359, t175509, ({ Value t175508 = add(s2_74352, y_74360); (num(t175508) - num(get(p_74359, NM(103), SITE(110747)))); }), undefined); }));
}
// share2 75862
Value w12044(const Call& c) { Globals& G = *now_; (void)c;     Value R6_74380 = c[0]; Value name_74381 = c[1]; 
Value m3_74382 = ({ const Value t175573 = G.known2_2401; ({ const Value t175574[] = {R6_74380}; invoke(t175573, NM(75), SITE(110802), t175574, uint32_t(1)); }); });
if (!truthy(m3_74382)) {
(void)({ const Value t175575 = G.known2_2401; ({ const Value t175576[] = {R6_74380, (m3_74382 = Value(object()))}; invoke(t175575, NM(76), SITE(110803), t175576, uint32_t(2)); }); });
}
if (({ Value t175577 = element(m3_74382, name_74381); equal(t175577, ({ 0.0; undefined; })); })) {
{
double n3_74383 = 0.0;
if (truthy(get(R6_74380, NM(1114), SITE(110804)))) {
{ double i_74384 = 0.0;
for (; (i_74384 < 40.0); (i_74384 = (i_74384 + 1.0))) {
{
Value q2_74385 = null;
{ try {
(void)(q2_74385 = ({ const Value t175580 = R6_74380; ({ const Value t175581[] = {Value(((i_74384 + 0.5) / 40.0)), Value(0.0), Value(100.0)}; invoke(t175580, NM(1114), SITE(110805), t175581, uint32_t(3)); }); }));
}
 catch (Thrown& t175579) { (void)t175579; 
} }
if (truthy(({ const Value t175582 = q2_74385; !truthy(t175582) ? t175582 : Value(equal(element(q2_74385, 0.0), name_74381)); }))) {
(n3_74383 = (n3_74383 + 1.0));
}
}
} }
}
(void)({ Value t175584 = m3_74382; ({ const double t175583 = (n3_74383 / 40.0); put(t175584, name_74381, Value(t175583)); t175583; }); });
}
}
return element(m3_74382, name_74381);
}
// when 75925
Value w12049(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74390 = c[0]; 
return ({ const Value t175593[] = {get(q2_74390, NM(268), SITE(110812)), Value(0.28), Value(0.8)}; call(G.ease_267, undefined, t175593, uint32_t(3)); });
}
// function 77242
Value w12164(const Call& c) { (void)c;   const Value R6_75020 = c.fn->held_()[0];  Value i_75072 = c[0]; 
return add(element(get(R6_75020, NM(1511), SITE(112445)), i_75072), Value(0.1));
}
// mixc2 79133
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76275 = c[0]; Value b_76276 = c[1]; Value t_76277 = c[2]; 
return listed({({ const Value t180015[] = {element(a2_76275, 0.0), element(b_76276, 0.0), t_76277}; call(G.mix3_265, undefined, t180015, uint32_t(3)); }), ({ const Value t180016[] = {element(a2_76275, 1.0), element(b_76276, 1.0), t_76277}; call(G.mix3_265, undefined, t180016, uint32_t(3)); }), ({ const Value t180017[] = {element(a2_76275, 2.0), element(b_76276, 2.0), t_76277}; call(G.mix3_265, undefined, t180017, uint32_t(3)); })});
}
// function 82146
Value w12554(const Call& c) { (void)c;   Box* l_77357 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_77359 = c[0]; Value z_77360 = c[1]; 
return ({ const Value t182118 = get(get(l_77357->v, NM(843), SITE(115416)), NM(1454), SITE(115417)); ({ const Value t182119[] = {g_77359, z_77360}; invoke(t182118, NM(1533), SITE(115418), t182119, uint32_t(2)); }); });
}
// function 87558
Value w12600(const Call& c) { (void)c;     Value v2_77701 = c[0]; 
return Value((num(v2_77701) * 0.93));
}
// r 88080
Value w12656(const Call& c) { Globals& G = *now_; (void)c;   const Value i_78052 = c.fn->held_()[0]; const Value e_78078 = c.fn->held_()[1];  Value n3_78084 = c[0]; 
return ({ const Value t184006[] = {get(i_78052, NM(516), SITE(116567)), e_78078, n3_78084}; call(G.hash_268, undefined, t184006, uint32_t(3)); });
}
// function 88459
Value w12702(const Call& c) { (void)c;   const Value K2_78276 = c.fn->held_()[0]; const Value mat5_78282 = c.fn->held_()[1]; const Value css12_78278 = c.fn->held_()[2]; const Value mixc18_78279 = c.fn->held_()[3]; const Value z_78277 = c.fn->held_()[4]; const Value L5_78280 = c.fn->held_()[5]; const double dark5_78281 = num(c.fn->held_()[6]);  Value q2_78285 = c[0]; 
return (less(get(K2_78276, NM(559), SITE(116839)), Value(0.3), 1) ? f12701(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_78278, mixc18_78279, K2_78276, z_78277, L5_78280, dark5_78281) : ({ const Value t184498[] = {({ const Value t184499[] = {({ const Value t184500 = K2_78276; ({ const Value t184501[] = {z_78277, ({ const Value t184502 = L5_78280; ({ const Value t184503[] = {q2_78285}; invoke(t184502, NM(624), SITE(116836), t184503, uint32_t(1)); }); })}; invoke(t184500, NM(372), SITE(116837), t184501, uint32_t(2)); }); }), get(L5_78280, NM(104), SITE(116838)), Value(dark5_78281)}; call(mixc18_78279, undefined, t184499, uint32_t(3)); })}; call(css12_78278, undefined, t184498, uint32_t(1)); }));
}
// species 88905
Value w12754(const Call& c) { (void)c;     Value r4_78490 = c[0]; 
return (less(r4_78490, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : (less(r4_78490, Value(0.8), 0) ? listed({TX(1982), Value(12.0), Value(22.0)}) : listed({TX(24), Value(1.2), Value(3.0)})));
}
// watertrough 89244
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78629 = c[0]; Value q2_78630 = c[1]; Value T6_78631 = c[2]; 
Value P15_78632 = f419(K2_78629, T6_78631, undefined); double t_78633 = (num(get(K2_78629, NM(507), SITE(117271))) * 1.6);
Value l_78634 = Value(array());
{ double e_78635 = 0.0;
for (; (e_78635 < 8.0); (e_78635 = (e_78635 + 1.0))) {
(void)({ const Value t185143 = l_78634; ({ const Value t185144[] = {listed({listed({Value(((-10.0) + (e_78635 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_78635 * 2.8))), Value((1.5 - (e_78635 * 0.09)))})})}; invoke(t185143, NM(2), SITE(117272), t185144, uint32_t(1)); }); });
} }
(void)({ const Value t185145 = P15_78632; ({ const Value t185146[] = {l_78634, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t185145, NM(210), SITE(117273), t185146, uint32_t(3)); }); });
(void)({ const Value t185147 = P15_78632; ({ const Value t185148[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t185147, NM(487), SITE(117274), t185148, uint32_t(2)); }); });
if (less(get(get(K2_78629, NM(504), SITE(117275)), NM(608), SITE(117276)), Value(1.0), 1)) {
{
(void)({ const Value t185149 = P15_78632; ({ const Value t185150[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t185151 = K2_78629; ({ const Value t185152[] = {({ const Value t185153 = K2_78629; ({ const Value t185154[] = {get(get(K2_78629, NM(207), SITE(117277)), NM(506), SITE(117278)), G.WHITE3_1030, Value(0.5)}; invoke(t185153, NM(480), SITE(117279), t185154, uint32_t(3)); }); }), Value(0.85)}; invoke(t185151, NM(479), SITE(117280), t185152, uint32_t(2)); }); }), Value(1.3)}; invoke(t185149, NM(210), SITE(117281), t185150, uint32_t(3)); }); });
(void)({ const Value t185155 = P15_78632; ({ const Value t185156[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t185157 = K2_78629; ({ const Value t185158[] = {({ const Value t185159 = K2_78629; ({ const Value t185160[] = {get(get(K2_78629, NM(207), SITE(117282)), NM(506), SITE(117283)), G.WHITE3_1030, Value(0.5)}; invoke(t185159, NM(480), SITE(117284), t185160, uint32_t(3)); }); }), Value(0.85)}; invoke(t185157, NM(479), SITE(117285), t185158, uint32_t(2)); }); }), Value(1.4)}; invoke(t185155, NM(210), SITE(117286), t185156, uint32_t(3)); }); });
}
}
(void)({ const Value t185161 = P15_78632; ({ const Value t185162[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t185161, NM(349), SITE(117287), t185162, uint32_t(4)); }); });
(void)({ const Value t185163 = P15_78632; ({ const Value t185164[] = {({ const Value t185165 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t185166[] = {Value(function(w12790, "", 1, {Value(t_78633)}, 2))}; invoke(t185165, NM(16), SITE(117288), t185166, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t185163, NM(210), SITE(117289), t185164, uint32_t(3)); }); });
if (truthy(({ const Value t185167[] = {K2_78629}; call(G.out4_2813, undefined, t185167, uint32_t(1)); }))) {
(void)({ const Value t185168 = K2_78629; ({ const Value t185169[] = {({ Obj* t185170 = object(2); copyInto(t185170, q2_78630); t185170->put(NM(103), Value((num(get(q2_78630, NM(103), SITE(117290))) - 4.0))); Value{t185170}; }), Value(14.0), Value(1.1), ({ Obj* t185171 = object(2); copyInto(t185171, ({ const Value t185172 = K2_78629; ({ const Value t185173[] = {get(q2_78630, NM(532), SITE(117291))}; invoke(t185172, NM(578), SITE(117292), t185173, uint32_t(1)); }); })); t185171->put(NM(84), TX(510)); Value{t185171}; })}; invoke(t185168, NM(1606), SITE(117293), t185169, uint32_t(4)); }); });
}
return undefined;
}
// wrestling 89296
Value w12794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78655 = c[0]; Value q2_78656 = c[1]; Value T6_78657 = c[2]; 
if (!truthy(({ const Value t185218[] = {K2_78655}; call(G.out4_2813, undefined, t185218, uint32_t(1)); }))) {
return undefined;
}
Value P15_78658 = f419(K2_78655, T6_78657, undefined);
(void)({ const Value t185219 = P15_78658; ({ const Value t185220[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t185219, NM(490), SITE(117318), t185220, uint32_t(5)); }); });
{ double e_78660 = 0.0;
for (; (e_78660 < 9.0); (e_78660 = (e_78660 + 1.0))) {
(void)({ const Value t185222[] = {K2_78655, q2_78656, Value(({ double t185223 = ((-8.0) + (e_78660 * 0.8)); (t185223 + ((e_78660 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1574), {Value(((e_78660 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K2_78655, NM(507), SITE(117319))), 9.0) > 7.4) ? TX(1417) : ((Jmod(e_78660, 3.0) == 0.0) ? TX(1324) : TX(509)))}), Value(e_78660)}; call(G.one6_2816, undefined, t185222, uint32_t(5)); });
} }
double u_78659 = (std::sin((num(get(K2_78655, NM(507), SITE(117320))) * 1.1)) * 0.25);
(void)({ const Value t185224 = K2_78655; ({ const Value t185225[] = {Value(((num(get(q2_78656, NM(103), SITE(117321))) - 0.42) + u_78659)), get(q2_78656, NM(522), SITE(117322)), ({ Obj* t185226 = object(5); copyInto(t185226, ({ const Value t185227 = K2_78655; ({ const Value t185228[] = {get(q2_78656, NM(532), SITE(117323))}; invoke(t185227, NM(578), SITE(117324), t185228, uint32_t(1)); }); })); t185226->put(NM(588), TX(12468)); t185226->put(NM(258), TX(12469)); t185226->put(NM(370), Value(1.0)); t185226->put(NM(361), TX(1080)); Value{t185226}; })}; invoke(t185224, NM(579), SITE(117325), t185225, uint32_t(3)); }); });
(void)({ const Value t185229 = K2_78655; ({ const Value t185230[] = {add(add(get(q2_78656, NM(103), SITE(117326)), Value(0.5)), Value(u_78659)), get(q2_78656, NM(522), SITE(117327)), ({ Obj* t185231 = object(5); copyInto(t185231, ({ const Value t185232 = K2_78655; ({ const Value t185233[] = {add(get(q2_78656, NM(532), SITE(117328)), Value(4.0))}; invoke(t185232, NM(578), SITE(117329), t185233, uint32_t(1)); }); })); t185231->put(NM(588), TX(12470)); t185231->put(NM(258), TX(12469)); t185231->put(NM(370), Value((-1.0))); t185231->put(NM(361), TX(1080)); Value{t185231}; })}; invoke(t185229, NM(579), SITE(117330), t185230, uint32_t(3)); }); });
return undefined;
}
// set4 90061
Value w12872(const Call& c) { (void)c;     Value n3_78979 = c[0]; Value f3_78980 = c[1]; 
return ({ const Value t185932 = global(NM(122), SITE(117763)); ({ const Value t185933[] = {made(SHAPE(6), {n3_78979}), Value(function(w12873, "", 2, {f3_78980}, 2))}; invoke(t185932, NM(123), SITE(117764), t185933, uint32_t(2)); }); });
}
// function 90215
Value w12903(const Call& c) { (void)c;   const Value a2_79116 = c.fn->held_()[0]; const Value b_79117 = c.fn->held_()[1]; const Value n3_79118 = c.fn->held_()[2]; const Value y02_79119 = c.fn->held_()[3]; const Value y12_79120 = c.fn->held_()[4];  Value __79121 = c[0]; Value i_79122 = c[1]; 
return glue({TX(89), ({ const Value t186102 = add(a2_79116, Value(({ double t186101 = ({ double t186100 = (num(b_79117) - num(a2_79116)); (t186100 * num(add(i_79122, Value(1.0)))); }); (t186101 / num(add(n3_79118, Value(1.0)))); }))); ({ const Value t186103[] = {Value(2.0)}; invoke(t186102, NM(437), SITE(117800), t186103, uint32_t(1)); }); }), TX(67), y02_79119, TX(1829), y12_79120});
}
// dogs 91349
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79626 = c[0]; Value q2_79627 = c[1]; Value T6_79628 = c[2]; 
Value P15_79629 = ({ const Value t187826[] = {K2_79626, q2_79627, T6_79628}; call(G.straight2_2888, undefined, t187826, uint32_t(3)); });
Value lies3_79630 = (less(({ const Value t187830 = T6_79628; ({ const Value t187831[] = {Value(1.0)}; invoke(t187830, NM(61), SITE(118923), t187831, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t187827[] = {K2_79626, ({ const Value t187828 = T6_79628; ({ const Value t187829[] = {Value(5.0)}; invoke(t187828, NM(61), SITE(118922), t187829, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__2883, undefined, t187827, uint32_t(4)); }));
(void)({ const Value t187832[] = {K2_79626, lies3_79630, Value(function(w12985, "", 0, {K2_79626, P15_79629, q2_79627, T6_79628}, 2))}; call(G.shown_2884, undefined, t187832, uint32_t(3)); });
if (less(lies3_79630, Value(0.985), 0)) {
{
double u_79631 = Jmod(num(({ double t187835 = (num(get(K2_79626, NM(507), SITE(118924))) / 30.0); add(Value(t187835), ({ const Value t187833 = T6_79628; ({ const Value t187834[] = {Value(3.0)}; invoke(t187833, NM(61), SITE(118925), t187834, uint32_t(1)); }); })); })), 2.0); double go4_79632 = (((u_79631 < 1.0) ? u_79631 : (2.0 - u_79631)) * 34.0); double dir_79633 = ((u_79631 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t187836[] = {K2_79626, Value((1.0 - num(lies3_79630))), Value(function(w12986, "", 0, {K2_79626, q2_79627, Value(go4_79632), Value(dir_79633)}, 2))}; call(G.shown_2884, undefined, t187836, uint32_t(3)); });
}
}
return undefined;
}
// dino 91459
Value w12999(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79717 = c[0]; Value q2_79718 = c[1]; Value T6_79719 = c[2]; 
Value P15_79720 = ({ const Value t188101[] = {K2_79717, q2_79718, T6_79719}; call(G.straight2_2888, undefined, t188101, uint32_t(3)); }); Value g_79721 = ({ const Value t188102 = T6_79719; ({ const Value t188103[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t188102, NM(204), SITE(119109), t188103, uint32_t(1)); }); }); Value d_79722 = ({ const Value t188104 = T6_79719; ({ const Value t188105[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t188104, NM(204), SITE(119110), t188105, uint32_t(1)); }); });
(void)({ const Value t188106 = T6_79719; ({ const Value t188107[] = {get(T6_79719, NM(7), SITE(119111)), get(T6_79719, NM(8), SITE(119112)), Value(5.0)}; invoke(t188106, NM(239), SITE(119113), t188107, uint32_t(3)); }); });
(void)({ const Value t188108 = P15_79720; ({ const Value t188109[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_79722}; invoke(t188108, NM(487), SITE(119114), t188109, uint32_t(2)); }); });
(void)({ const Value t188110 = P15_79720; ({ const Value t188111[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_79722}; invoke(t188110, NM(487), SITE(119115), t188111, uint32_t(2)); }); });
(void)({ const Value t188112 = P15_79720; ({ const Value t188113[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_79721}; invoke(t188112, NM(487), SITE(119116), t188113, uint32_t(2)); }); });
(void)({ const Value t188114 = P15_79720; ({ const Value t188115[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_79721}; invoke(t188114, NM(487), SITE(119117), t188115, uint32_t(2)); }); });
(void)({ const Value t188116 = P15_79720; ({ const Value t188117[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_79721}; invoke(t188116, NM(487), SITE(119118), t188117, uint32_t(2)); }); });
(void)({ const Value t188118 = P15_79720; ({ const Value t188119[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t188120 = K2_79717; ({ const Value t188121[] = {G.BLACK9_2844, Value(0.9)}; invoke(t188120, NM(479), SITE(119119), t188121, uint32_t(2)); }); })}; invoke(t188118, NM(349), SITE(119120), t188119, uint32_t(4)); }); });
(void)({ const Value t188122 = P15_79720; ({ const Value t188123[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t188124 = K2_79717; ({ const Value t188125[] = {G.BLACK9_2844, Value(0.4)}; invoke(t188124, NM(479), SITE(119121), t188125, uint32_t(2)); }); }), Value(0.9)}; invoke(t188122, NM(210), SITE(119122), t188123, uint32_t(3)); }); });
(void)({ const Value t188126 = P15_79720; ({ const Value t188127[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_79722}; invoke(t188126, NM(488), SITE(119123), t188127, uint32_t(5)); }); });
(void)({ const Value t188128 = P15_79720; ({ const Value t188129[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t188130 = T6_79719; ({ const Value t188131[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t188130, NM(204), SITE(119124), t188131, uint32_t(1)); }); })}; invoke(t188128, NM(488), SITE(119125), t188129, uint32_t(5)); }); });
(void)({ const Value t188132 = P15_79720; ({ const Value t188133[] = {TX(12597), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t188134 = K2_79717; ({ const Value t188135[] = {G.BLACK9_2844, Value(0.8)}; invoke(t188134, NM(479), SITE(119126), t188135, uint32_t(2)); }); })}; invoke(t188132, NM(39), SITE(119127), t188133, uint32_t(5)); }); });
(void)({ const Value t188136 = K2_79717; ({ const Value t188137[] = {add(get(q2_79718, NM(103), SITE(119128)), Value(7.6)), Value((num(get(q2_79718, NM(522), SITE(119129))) - 1.0)), ({ Obj* t188138 = object(3); copyInto(t188138, ({ const Value t188139 = K2_79717; ({ const Value t188140[] = {get(q2_79718, NM(532), SITE(119130))}; invoke(t188139, NM(578), SITE(119131), t188140, uint32_t(1)); }); })); t188138->put(NM(361), TX(1417)); t188138->put(NM(370), Value((-1.0))); Value{t188138}; })}; invoke(t188136, NM(579), SITE(119132), t188137, uint32_t(3)); }); });
return undefined;
}
// species 92912
Value w13114(const Call& c) { (void)c;     Value r4_80169 = c[0]; 
return (less(r4_80169, Value(0.7), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_80169, Value(0.84), 0) ? listed({TX(12812), Value(2.4), Value(4.4)}) : listed({TX(504), Value(0.6), Value(2.6)})));
}
// function 92915
Value w13115(const Call& c) { Globals& G = *now_; (void)c;     Value e_80170 = c[0]; 
return ({ const Value t188944 = ({ const Value t188943[] = {e_80170}; call(G.warm8_2964, undefined, t188943, uint32_t(1)); }); !truthy(t188944) ? t188944 : Value(less(get(get(e_80170, NM(504), SITE(119609)), NM(608), SITE(119610)), Value(22.0), 1)); });
}
// stampmill 94004
Value w13186(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80498 = c[0]; Value i_80499 = c[1]; Value T6_80500 = c[2]; 
Value P15_80501 = ({ const Value t189545[] = {K2_80498, T6_80500, made(SHAPE(273), {Value((less(({ const Value t189546 = T6_80500; ({ const Value t189547[] = {Value(1.0)}; invoke(t189546, NM(61), SITE(119905), t189547, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189545, uint32_t(3)); });
(void)({ const Value t189548 = P15_80501; ({ const Value t189549[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t189550 = K2_80498; ({ const Value t189551[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t189550, NM(512), SITE(119906), t189551, uint32_t(2)); }); })}; invoke(t189548, NM(487), SITE(119907), t189549, uint32_t(2)); }); });
(void)({ const Value t189552[] = {K2_80498, P15_80501, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade5_3015, undefined, t189552, uint32_t(5)); });
{ double e_80502 = 0.0;
for (; (e_80502 < 4.0); (e_80502 = (e_80502 + 1.0))) {
{
double a2_80503 = ((-20.0) + (e_80502 * 9.0)); double b_80504 = (1.0 + (e_80502 * 5.0));
(void)({ const Value t189554 = P15_80501; ({ const Value t189555[] = {Value(a2_80503), Value((b_80504 - 2.0)), Value(10.0), Value(8.0), ({ Value t189556 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t189556, e_80502); })}; invoke(t189554, NM(488), SITE(119908), t189555, uint32_t(5)); }); });
(void)({ const Value t189557 = P15_80501; ({ const Value t189558[] = {listed({listed({Value((a2_80503 - 0.8)), Value((b_80504 + 5.0))}), listed({Value((a2_80503 - 0.8)), Value((b_80504 + 5.4))}), listed({Value((a2_80503 + 10.6)), Value((b_80504 + 8.8))}), listed({Value((a2_80503 + 10.6)), Value((b_80504 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t189557, NM(487), SITE(119909), t189558, uint32_t(2)); }); });
if (less(get(P15_80501, NM(302), SITE(119910)), Value(1.6), 1)) {
(void)({ const Value t189559 = P15_80501; ({ const Value t189560[] = {({ const Value t189561 = global(NM(122), SITE(119911)); ({ const Value t189562[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13187, "", 2, {Value(a2_80503), Value(b_80504)}, 2))}; invoke(t189561, NM(123), SITE(119912), t189562, uint32_t(2)); }); }), ({ const Value t189563 = K2_80498; ({ const Value t189564[] = {G.BLACK3_1032, Value(0.2)}; invoke(t189563, NM(479), SITE(119913), t189564, uint32_t(2)); }); }), Value(0.6)}; invoke(t189559, NM(210), SITE(119914), t189560, uint32_t(3)); }); });
}
(void)({ const Value t189565 = P15_80501; ({ const Value t189566[] = {Value((a2_80503 + 2.0)), Value((b_80504 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t189567 = get(i_80499, NM(516), SITE(119915)); add(t189567, Value(e_80502)); }), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t189565, NM(495), SITE(119916), t189566, uint32_t(10)); }); });
}
} }
(void)({ const Value t189568 = P15_80501; ({ const Value t189569[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t189568, NM(487), SITE(119917), t189569, uint32_t(2)); }); });
(void)({ const Value t189570 = P15_80501; ({ const Value t189571[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t189570, NM(210), SITE(119918), t189571, uint32_t(3)); }); });
(void)({ const Value t189572 = P15_80501; ({ const Value t189573[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t189572, NM(349), SITE(119919), t189573, uint32_t(4)); }); });
(void)({ const Value t189574 = P15_80501; ({ const Value t189575[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_3006}; invoke(t189574, NM(488), SITE(119920), t189575, uint32_t(5)); }); });
return undefined;
}
// snowy6 95264
Value w13305(const Call& c) { (void)c;     Value K2_81247 = c[0]; 
return Value(less(get(K2_81247, NM(559), SITE(121262)), Value(0.4), 1));
}
// R6 96086
Value f13405(Value l_81787) { 
return ({ const Value t193024 = l_81787; ({ const Value t193025[] = {Value(function(w13406, "", 1, {}, 2))}; invoke(t193024, NM(16), SITE(122068), t193025, uint32_t(1)); }); });
}
// palm3 97911
Value w13556(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82674 = c[0]; 
double lean6_82676 = (0.2 * (num(f13557(1.0, s2_82674)) - 0.5)); Value L5_82677 = Value(array()); Value W9_82678 = listed({({ const Value t195112[] = {Value(0.0), Value(0.0), Value((lean6_82676 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_3079, undefined, t195112, uint32_t(6)); }), ({ const Value t195113[] = {Value((lean6_82676 * 0.5)), Value(0.5), Value(lean6_82676), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_3079, undefined, t195113, uint32_t(6)); })}); double n3_82679 = 9.0;
{ double i_82681 = 0.0;
for (; (i_82681 < n3_82679); (i_82681 = (i_82681 + 1.0))) {
{
double a2_82682 = ({ double t195115 = ((-1.9) + ((3.8 * i_82681) / (n3_82679 - 1.0))); (t195115 + (0.16 * (num(f13557((3.0 + i_82681), s2_82674)) - 0.5))); }); double r4_82683 = (0.26 + (0.05 * num(f13557((20.0 + i_82681), s2_82674)))); double x_82684 = (lean6_82676 + (std::sin(a2_82682) * r4_82683)); double y_82685 = ((0.84 + ((std::cos(a2_82682) * r4_82683) * 0.62)) - (0.03 * std::fabs(a2_82682))); double cx_82686 = (lean6_82676 + ((std::sin(a2_82682) * r4_82683) * 0.55)); double cy_82687 = ((0.84 + ((std::cos(a2_82682) * r4_82683) * 0.62)) + 0.05);
(void)({ const Value t195116 = L5_82677; ({ const Value t195117[] = {listed({listed({Value(lean6_82676), Value(0.84)}), listed({Value(cx_82686), Value(cy_82687)}), listed({Value(x_82684), Value(y_82685)}), listed({Value((((cx_82686 * 0.96) + (lean6_82676 * 0.04)) + (std::cos(a2_82682) * 0.03))), Value((cy_82687 - 0.06))})})}; invoke(t195116, NM(2), SITE(123300), t195117, uint32_t(1)); }); });
}
} }
return ({ const Value t195118[] = {({ const Value t195119[] = {L5_82677, W9_82678}; call(G.many2_3078, undefined, t195119, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3082, undefined, t195118, uint32_t(2)); });
}
// lala 98028
Value w13589(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195251[] = {Value(6.0), G.palm3_3091}; call(G.set6_3077, undefined, t195251, uint32_t(2)); });
}
// cheetah 98476
Value w13659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83064 = c[0]; Value q2_83065 = c[1]; Value T6_83066 = c[2]; 
Value P15_83067 = ({ const Value t195633[] = {K2_83064, q2_83065, T6_83066}; call(G.straight3_3121, undefined, t195633, uint32_t(3)); });
(void)({ const Value t195634 = P15_83067; ({ const Value t195635[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t195636 = T6_83066; ({ const Value t195637[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t195636, NM(204), SITE(123530), t195637, uint32_t(1)); }); })}; invoke(t195634, NM(487), SITE(123531), t195635, uint32_t(2)); }); });
(void)({ const Value t195638 = K2_83064; ({ const Value t195639[] = {TX(13040), get(q2_83065, NM(103), SITE(123532)), get(q2_83065, NM(522), SITE(123533)), made(SHAPE(2039), {Value((less(({ const Value t195640 = T6_83066; ({ const Value t195641[] = {Value(3.0)}; invoke(t195640, NM(61), SITE(123534), t195641, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t195642 = P15_83067; ({ const Value t195643[] = {Value(0.92)}; invoke(t195642, NM(485), SITE(123535), t195643, uint32_t(1)); }); }), Value((num(get(K2_83064, NM(507), SITE(123536))) * 0.7))})}; invoke(t195638, NM(1161), SITE(123537), t195639, uint32_t(4)); }); });
return undefined;
}
// hipponight 98517
Value w13667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83106 = c[0]; Value q2_83107 = c[1]; Value T6_83108 = c[2]; 
(void)({ Value t195721 = ({ const Value t195720[] = {T6_83108, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195720, uint32_t(4)); }); f3002(K2_83106, q2_83107, T6_83108, TX(13045), t195721, 14.0, made(SHAPE(2044), {Value(1.2)})); });
return undefined;
}
// flamingos 98521
Value w13668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83109 = c[0]; Value q2_83110 = c[1]; Value T6_83111 = c[2]; 
const Value t195722 = K2_83109; needObject(t195722); Value c2_83112 = get(t195722, NM(186), SITE(123595)); Value L5_83113 = get(t195722, NM(207), SITE(123596)); Value e_83114 = Value(array());
{ double j_83116 = 0.0;
for (; (j_83116 <= 24.0); (j_83116 = (j_83116 + 1.0))) {
{
double a2_83117 = ({ double t195724 = (j_83116 / 24.0); (t195724 * G.TAU39_3108); }); Value X_83118 = ({ Value t195726 = get(q2_83110, NM(103), SITE(123597)); add(t195726, Value((std::cos(a2_83117) * ({ double t195725 = (21.0 + (3.0 * std::sin(num(add(Value((a2_83117 * 3.0)), get(q2_83110, NM(532), SITE(123598))))))); (t195725 + (2.0 * std::sin(((a2_83117 * 5.0) + (num(get(q2_83110, NM(532), SITE(123599))) * 2.0))))); })))); }); Value z_83119 = ({ Value t195727 = add(get(q2_83110, NM(522), SITE(123600)), Value(1.6)); add(t195727, Value((std::sin(a2_83117) * (4.2 + (0.7 * std::sin(num(add(Value((a2_83117 * 4.0)), get(q2_83110, NM(532), SITE(123601)))))))))); });
(void)({ const Value t195728 = e_83114; ({ const Value t195729[] = {listed({({ const Value t195730 = K2_83109; ({ const Value t195731[] = {X_83118, z_83119}; invoke(t195730, NM(523), SITE(123602), t195731, uint32_t(2)); }); }), ({ const Value t195732 = K2_83109; ({ const Value t195733[] = {({ const Value t195734 = get(K2_83109, NM(104), SITE(123603)); ({ const Value t195735[] = {X_83118, z_83119}; invoke(t195734, NM(81), SITE(123604), t195735, uint32_t(2)); }); }), z_83119}; invoke(t195732, NM(524), SITE(123605), t195733, uint32_t(2)); }); })})}; invoke(t195728, NM(2), SITE(123606), t195729, uint32_t(1)); }); });
}
} }

(void)f13669(({ const Value t195736 = K2_83109; ({ const Value t195737[] = {({ const Value t195738 = K2_83109; ({ const Value t195739[] = {({ const Value t195740 = K2_83109; ({ const Value t195741[] = {get(L5_83113, NM(13), SITE(123607)), get(L5_83113, NM(506), SITE(123608)), Value(0.7)}; invoke(t195740, NM(480), SITE(123609), t195741, uint32_t(3)); }); }), get(L5_83113, NM(104), SITE(123610)), Value(0.3)}; invoke(t195738, NM(480), SITE(123611), t195739, uint32_t(3)); }); }), Value(0.9)}; invoke(t195736, NM(479), SITE(123612), t195737, uint32_t(2)); }); }), c2_83112, e_83114);
(void)({ Value t195743 = ({ const Value t195742[] = {T6_83111, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_3122, undefined, t195742, uint32_t(4)); }); f3002(K2_83109, q2_83110, T6_83111, TX(1248), t195743, 30.0, made(SHAPE(2028), {Value(1.0), Value(0.1)})); });
return undefined;
}
// tailor 98758
Value w13702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83292 = c[0]; Value q2_83293 = c[1]; Value T6_83294 = c[2]; 
Value P15_83295 = ({ const Value t196348[] = {K2_83292, q2_83293, T6_83294}; call(G.straight3_3121, undefined, t196348, uint32_t(3)); });
(void)({ const Value t196349[] = {K2_83292, P15_83295, Value(0.0), Value(3.4), Value(2.2), ({ const Value t196350 = T6_83294; ({ const Value t196351[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t196350, NM(204), SITE(123987), t196351, uint32_t(1)); }); })}; call(G.shade6_3131, undefined, t196349, uint32_t(6)); });
(void)({ const Value t196352 = P15_83295; ({ const Value t196353[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T6_83294, NM(190), SITE(123988)), Value(0.9)}; invoke(t196352, NM(210), SITE(123989), t196353, uint32_t(3)); }); });
{ Box* e_83296 = box(Value(0.0));
for (bool t196354 = false;; t196354 = true) { if (t196354) { e_83296 = box(e_83296->v); (e_83296->v = Value((num(e_83296->v) + 1.0)));
 } if (!less(e_83296->v, Value(4.0), 0)) break;
{
double a2_83297 = ((-1.5) + (num(e_83296->v) * 0.8)); Value col_83298 = ({ const Value t196355 = T6_83294; ({ const Value t196356[] = {({ const Value t196357 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t196358[] = {Value(function(w13703, "", 1, {q2_83293, Value(reinterpret_cast<uint64_t>(e_83296), 0)}, 2))}; invoke(t196357, NM(16), SITE(123990), t196358, uint32_t(1)); }); })}; invoke(t196355, NM(204), SITE(123991), t196356, uint32_t(1)); }); });
(void)({ const Value t196359 = P15_83295; ({ const Value t196360[] = {listed({listed({Value(a2_83297), Value(1.84)}), listed({Value((a2_83297 - 0.12)), Value(1.6)}), listed({Value((a2_83297 + 0.02)), Value(1.55)}), listed({Value((a2_83297 - 0.08)), Value(0.95)}), listed({Value((a2_83297 + 0.5)), Value(0.95)}), listed({Value((a2_83297 + 0.4)), Value(1.55)}), listed({Value((a2_83297 + 0.54)), Value(1.6)}), listed({Value((a2_83297 + 0.42)), Value(1.84)})}), col_83298}; invoke(t196359, NM(487), SITE(123992), t196360, uint32_t(2)); }); });
}
} }
(void)({ const Value t196361[] = {K2_83292, P15_83295, T6_83294, Value(0.5), Value(1.2), ({ const Value t196362 = T6_83294; ({ const Value t196363[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t196362, NM(204), SITE(123993), t196363, uint32_t(1)); }); })}; call(G.table6_3130, undefined, t196361, uint32_t(6)); });
(void)({ const Value t196364 = P15_83295; ({ const Value t196365[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t196366 = T6_83294; ({ const Value t196367[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t196366, NM(204), SITE(123994), t196367, uint32_t(1)); }); })}; invoke(t196364, NM(487), SITE(123995), t196365, uint32_t(2)); }); });
(void)({ const Value t196368 = P15_83295; ({ const Value t196369[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t196370 = T6_83294; ({ const Value t196371[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t196370, NM(204), SITE(123996), t196371, uint32_t(1)); }); }), Value(true)}; invoke(t196368, NM(349), SITE(123997), t196369, uint32_t(5)); }); });
(void)({ const Value t196372 = K2_83292; ({ const Value t196373[] = {Value((num(get(q2_83293, NM(103), SITE(123998))) - 0.5)), get(q2_83293, NM(522), SITE(123999)), ({ Obj* t196374 = object(3); copyInto(t196374, ({ const Value t196375 = K2_83292; ({ const Value t196376[] = {get(q2_83293, NM(532), SITE(124000))}; invoke(t196375, NM(578), SITE(124001), t196376, uint32_t(1)); }); })); t196374->put(NM(361), TX(1324)); t196374->put(NM(818), TX(1501)); Value{t196374}; })}; invoke(t196372, NM(579), SITE(124002), t196373, uint32_t(3)); }); });
return undefined;
}
// ripple 98997
Value w13728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83448 = c[0]; Value x_83449 = c[1]; Value y_83450 = c[2]; Value w_83451 = c[3]; Value t196755 = c[4]; if (t196755.undef()) t196755 = Value(3.0); Value n3_83452 = t196755; 
const Value t196756 = K2_83448; needObject(t196756); Value c2_83453 = get(t196756, NM(186), SITE(124247));
(void)({ const Value t196759 = ({ const Value t196757 = K2_83448; ({ const Value t196758[] = {G.WHITE12_3109, Value((0.35 * (0.3 + (0.7 * num(get(get(K2_83448, NM(207), SITE(124248)), NM(502), SITE(124249)))))))}; invoke(t196757, NM(479), SITE(124250), t196758, uint32_t(2)); }); }); set(c2_83453, NM(289), t196759, SITE(124251)); t196759; });
(void)({ const double t196760 = 0.8; set(c2_83453, NM(290), Value(t196760), SITE(124252)); t196760; });
(void)({ const Value t196761 = c2_83453; invoke(t196761, NM(119), SITE(124253), nullptr, uint32_t(0)); });
{ double e_83454 = 0.0;
for (; less(Value(e_83454), n3_83452, 0); (e_83454 = (e_83454 + 1.0))) {
{
Value u_83455 = ({ Value t196763 = get(K2_83448, NM(507), SITE(124254)); f379(t196763, 0.3, e_83454, n3_83452, undefined); });
(void)({ const Value t196764 = c2_83453; ({ const Value t196765[] = {Value((num(x_83449) - (num(w_83451) * num(add(Value(0.6), u_83455))))), add(y_83450, Value((num(u_83455) * 3.0)))}; invoke(t196764, NM(326), SITE(124255), t196765, uint32_t(2)); }); });
(void)({ const Value t196766 = c2_83453; ({ const Value t196767[] = {add(x_83449, Value((num(w_83451) * num(add(Value(0.6), u_83455))))), add(y_83450, Value((num(u_83455) * 3.0)))}; invoke(t196766, NM(276), SITE(124256), t196767, uint32_t(2)); }); });
}
} }
(void)({ const Value t196768 = c2_83453; invoke(t196768, NM(291), SITE(124257), nullptr, uint32_t(0)); });
return undefined;
}
// function 100378
Value w13851(const Call& c) { (void)c;   const Value l_84079 = c.fn->held_()[0]; const Value S44_84078 = c.fn->held_()[1];   
return ({ const Value t198767 = l_84079; ({ const Value t198768[] = {Value(function(w13852, "", 2, {S44_84078}, 2))}; invoke(t198767, NM(21), SITE(125607), t198768, uint32_t(1)); }); });
}
// plastic 100453
Value w13865(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84113 = c[0]; 
const Value t198882 = S44_84113; needObject(t198882); Value P15_84114 = get(t198882, NM(892), SITE(125666)); Value mat5_84115 = get(t198882, NM(484), SITE(125667)); Value r4_84116 = get(t198882, NM(61), SITE(125668));
(void)({ const Value t198883 = S44_84113; ({ const Value t198884[] = {Value(function(w13866, "", 0, {r4_84116, S44_84113, P15_84114, mat5_84115}, 2))}; invoke(t198883, NM(233), SITE(125669), t198884, uint32_t(1)); }); });
(void)({ const Value t198885 = P15_84114; ({ const Value t198886[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S44_84113, NM(53), SITE(125670)), get(S44_84113, NM(407), SITE(125671))}; invoke(t198885, NM(210), SITE(125672), t198886, uint32_t(3)); }); });
(void)({ const Value t198887[] = {S44_84113, Value(0.2)}; call(G.seller_3176, undefined, t198887, uint32_t(2)); });
(void)({ const Value t198888[] = {S44_84113, listed({Value(1.2)})}; call(G.buyers_3177, undefined, t198888, uint32_t(2)); });
return undefined;
}
// kinds 100756
Value w13907(const Call& c) { Globals& G = *now_; (void)c;     Value R6_84252 = c[0]; 
return ({ Value t199356 = G.SETS2_3180; element(t199356, get(R6_84252, NM(1675), SITE(125945))); });
}
// rear 102724
Value w14060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85252 = c[0]; Value k_85253 = c[1]; Value f3_85254 = c[2]; 
Value h4_85255 = ({ Value t201872 = G.BIKES_3261; element(t201872, Jmod(num(k_85253), 7.0)); }); Value q2_85256 = ({ const Value t201873 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t201874[] = {Value(function(w14061, "", 1, {h4_85255}, 2))}; invoke(t201873, NM(16), SITE(127431), t201874, uint32_t(1)); }); }); double g_85257 = ((Jmod((num(k_85253) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t201875 = P15_85252; ({ const Value t201876[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t201877[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_85254, undefined, t201877, uint32_t(1)); })}; invoke(t201875, NM(488), SITE(127432), t201876, uint32_t(5)); }); });
(void)({ const Value t201878 = P15_85252; ({ const Value t201879[] = {listed({listed({listed({Value(((-0.3) + g_85257)), Value(1.03)}), listed({Value((0.32 + g_85257)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t201880[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_85254, undefined, t201880, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P15_85252, NM(302), SITE(127433))))))}; invoke(t201878, NM(210), SITE(127434), t201879, uint32_t(3)); }); });
for (Walk t201881(listed({Value((-1.0)), Value(1.0)})); t201881.next();) { Value d_85259 = t201881.now();
(void)({ const Value t201882 = P15_85252; ({ const Value t201883[] = {Value(((num(d_85259) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t201884[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_85254, undefined, t201884, uint32_t(1)); })}; invoke(t201882, NM(488), SITE(127435), t201883, uint32_t(5)); }); });
}
(void)({ const Value t201885 = P15_85252; ({ const Value t201886[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t201887[] = {q2_85256}; call(f3_85254, undefined, t201887, uint32_t(1)); })}; invoke(t201885, NM(487), SITE(127436), t201886, uint32_t(2)); }); });
(void)({ const Value t201888 = P15_85252; ({ const Value t201889[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t201890[] = {q2_85256}; call(f3_85254, undefined, t201890, uint32_t(1)); })}; invoke(t201888, NM(487), SITE(127437), t201889, uint32_t(2)); }); });
(void)({ const Value t201891 = P15_85252; ({ const Value t201892[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t201893[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_85254, undefined, t201893, uint32_t(1)); })}; invoke(t201891, NM(487), SITE(127438), t201892, uint32_t(2)); }); });
(void)({ const Value t201894 = P15_85252; ({ const Value t201895[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t201896[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_85254, undefined, t201896, uint32_t(1)); }), Value(false)}; invoke(t201894, NM(488), SITE(127439), t201895, uint32_t(6)); }); });
(void)({ const Value t201897 = P15_85252; ({ const Value t201898[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t201899[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_85254, undefined, t201899, uint32_t(1)); })}; invoke(t201897, NM(488), SITE(127440), t201898, uint32_t(5)); }); });
(void)({ const Value t201900 = P15_85252; ({ const Value t201901[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t201902[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_85254, undefined, t201902, uint32_t(1)); })}; invoke(t201900, NM(488), SITE(127441), t201901, uint32_t(5)); }); });
return undefined;
}
// function 103519
Value w14108(const Call& c) { (void)c;     const Value t203116 = listOf(c[0]); Value k_85689 = element(t203116, 0.0); Value g_85690 = element(t203116, 1.0); 
return listed({k_85689, Value(function(w14109, "", 0, {g_85690}, 2))});
}
// floatvillage 104305
Value w14142(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85840 = c[0]; Value i_85841 = c[1]; Value T6_85842 = c[2]; 
const Value t203408 = T6_85842; needObject(t203408); Value r4_85843 = get(t203408, NM(61), SITE(128505)); Value y_85844 = ({ const Value t203409 = K2_85840; ({ const Value t203410[] = {Value(0.0), get(i_85841, NM(522), SITE(128506))}; invoke(t203409, NM(524), SITE(128507), t203410, uint32_t(2)); }); }); Value P15_85845 = ({ const Value t203411[] = {K2_85840, get(T6_85842, NM(481), SITE(128508)), y_85844, get(T6_85842, NM(302), SITE(128509)), get(T6_85842, NM(49), SITE(128510))}; call(G.pen5_3198, undefined, t203411, uint32_t(5)); }); const Value t203412 = K2_85840; needObject(t203412); Value c2_85846 = get(t203412, NM(186), SITE(128511)); Value L5_85847 = get(t203412, NM(207), SITE(128512)); double n3_85848 = (5.0 + double(i32((num(({ const Value t203413[] = {Value(1.0)}; call(r4_85843, undefined, t203413, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_85849 = Value(array());
(void)({ const double t203414 = 0.9; set(c2_85846, NM(290), Value(t203414), SITE(128513)); t203414; });
double a2_85850 = ((-n3_85848) * 5.4);
{ double j_85854 = 0.0;
for (; (j_85854 < n3_85848); (j_85854 = (j_85854 + 1.0))) {
{
double w_85855 = (6.0 + (3.0 * num(({ const Value t203416[] = {Value((10.0 + j_85854))}; call(r4_85843, undefined, t203416, uint32_t(1)); })))); bool school3_85856 = ({ double t203418 = j_85854; (t203418 == double(i32((num(({ const Value t203417[] = {Value(2.0)}; call(r4_85843, undefined, t203417, uint32_t(1)); })) * n3_85848)) | i32(0.0))); }); double h4_85857 = (school3_85856 ? 3.0 : (2.3 + (0.4 * num(({ const Value t203419[] = {Value((20.0 + j_85854))}; call(r4_85843, undefined, t203419, uint32_t(1)); }))))); Value wall6_85858 = ({ const Value t203420 = T6_85842; ({ const Value t203421[] = {(school3_85856 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t203423 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t203423, double(i32((num(({ const Value t203422[] = {Value((30.0 + j_85854))}; call(r4_85843, undefined, t203422, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t203420, NM(484), SITE(128514), t203421, uint32_t(1)); }); }); double W9_85859 = (school3_85856 ? 11.0 : w_85855);
(void)({ const Value t203424[] = {K2_85840, ({ const Value t203425 = P15_85845; ({ const Value t203426[] = {Value((a2_85850 + (W9_85859 / 2.0)))}; invoke(t203425, NM(481), SITE(128515), t203426, uint32_t(1)); }); }), add(y_85844, Value(1.0)), Value(((W9_85859 + 2.0) * num(get(T6_85842, NM(302), SITE(128516))))), Value((2.4 * num(get(T6_85842, NM(302), SITE(128517))))), Value(0.24)}; call(G.mirrorOf_3255, undefined, t203424, uint32_t(6)); });
(void)({ const Value t203427 = P15_85845; ({ const Value t203428[] = {Value((a2_85850 - 1.2)), Value((-0.1)), Value((W9_85859 + 2.4)), Value(0.45), ({ const Value t203429 = T6_85842; ({ const Value t203430[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t203429, NM(484), SITE(128518), t203430, uint32_t(1)); }); })}; invoke(t203427, NM(488), SITE(128519), t203428, uint32_t(5)); }); });
(void)({ const Value t203431 = P15_85845; ({ const Value t203432[] = {Value((a2_85850 - 1.4)), Value(0.35), Value((W9_85859 + 2.8)), Value(0.22), ({ const Value t203433 = T6_85842; ({ const Value t203434[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t203433, NM(484), SITE(128520), t203434, uint32_t(1)); }); })}; invoke(t203431, NM(488), SITE(128521), t203432, uint32_t(5)); }); });
(void)({ const Value t203435 = P15_85845; ({ const Value t203436[] = {Value(a2_85850), Value(0.57), Value(W9_85859), Value(h4_85857), wall6_85858}; invoke(t203435, NM(488), SITE(128522), t203436, uint32_t(5)); }); });
if (less(({ const Value t203437[] = {Value((40.0 + j_85854))}; call(r4_85843, undefined, t203437, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t203438 = P15_85845; ({ const Value t203439[] = {listed({listed({Value((a2_85850 - 0.7)), Value((h4_85857 + 0.4))}), listed({Value((a2_85850 + 0.4)), Value((h4_85857 + 1.9))}), listed({Value(((a2_85850 + W9_85859) - 0.4)), Value((h4_85857 + 1.9))}), listed({Value(((a2_85850 + W9_85859) + 0.7)), Value((h4_85857 + 0.4))})}), ({ const Value t203440 = T6_85842; ({ const Value t203441[] = {({ Value t203443 = G.TIN3_3244; element(t203443, double(i32((num(({ const Value t203442[] = {Value((50.0 + j_85854))}; call(r4_85843, undefined, t203442, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t203440, NM(484), SITE(128523), t203441, uint32_t(1)); }); })}; invoke(t203438, NM(487), SITE(128524), t203439, uint32_t(2)); }); });
} else {
(void)({ const Value t203444 = P15_85845; ({ const Value t203445[] = {listed({listed({Value((a2_85850 - 0.7)), Value((h4_85857 + 0.5))}), listed({Value((a2_85850 + (W9_85859 / 2.0))), Value((h4_85857 + 1.9))}), listed({Value(((a2_85850 + W9_85859) + 0.7)), Value((h4_85857 + 0.5))})}), ({ const Value t203446 = T6_85842; ({ const Value t203447[] = {({ Value t203449 = G.TIN3_3244; element(t203449, double(i32((num(({ const Value t203448[] = {Value((50.0 + j_85854))}; call(r4_85843, undefined, t203448, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t203446, NM(484), SITE(128525), t203447, uint32_t(1)); }); })}; invoke(t203444, NM(487), SITE(128526), t203445, uint32_t(2)); }); });
}
(void)({ const Value t203450 = P15_85845; ({ const Value t203451[] = {Value((a2_85850 + (W9_85859 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t203452[] = {K2_85840, ({ const Value t203453[] = {Value((60.0 + j_85854))}; call(r4_85843, undefined, t203453, uint32_t(1)); }), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t203452, uint32_t(3)); })}; invoke(t203450, NM(488), SITE(128527), t203451, uint32_t(5)); }); });
{ double e_85860 = 0.0;
for (; (e_85860 < (school3_85856 ? 4.0 : 1.0)); (e_85860 = (e_85860 + 1.0))) {
(void)({ const Value t203455 = P15_85845; ({ const Value t203456[] = {Value(({ double t203457 = a2_85850; (t203457 + (W9_85859 * (0.36 + (0.16 * e_85860)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t203458[] = {K2_85840, ({ const Value t203459[] = {Value(({ double t203460 = (70.0 + j_85854); (t203460 + e_85860); }))}; call(r4_85843, undefined, t203459, uint32_t(1)); }), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t203458, uint32_t(3)); })}; invoke(t203455, NM(488), SITE(128528), t203456, uint32_t(5)); }); });
} }
if (school3_85856) {
{
(void)({ const Value t203461 = P15_85845; ({ const Value t203462[] = {listed({listed({listed({Value(((a2_85850 + W9_85859) + 0.8)), Value(0.5)}), listed({Value(((a2_85850 + W9_85859) + 0.8)), Value(6.4)})})}), ({ const Value t203463 = T6_85842; ({ const Value t203464[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t203463, NM(484), SITE(128529), t203464, uint32_t(1)); }); }), Value(1.1)}; invoke(t203461, NM(210), SITE(128530), t203462, uint32_t(3)); }); });
(void)({ const Value t203465 = P15_85845; ({ const Value t203466[] = {listed({listed({Value(((a2_85850 + W9_85859) + 0.8)), Value(6.4)}), listed({Value(({ double t203467 = ((a2_85850 + W9_85859) + 2.5); (t203467 + (0.15 * std::sin((num(get(K2_85840, NM(507), SITE(128531))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_85850 + W9_85859) + 2.4)), Value(5.2)}), listed({Value(((a2_85850 + W9_85859) + 0.8)), Value(5.3)})}), ({ const Value t203468 = T6_85842; ({ const Value t203469[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t203468, NM(484), SITE(128532), t203469, uint32_t(1)); }); })}; invoke(t203465, NM(487), SITE(128533), t203466, uint32_t(2)); }); });
}
}
(void)({ const Value t203470 = l_85849; ({ const Value t203471[] = {listed({Value((a2_85850 + (W9_85859 * 0.2))), Value(2.6)})}; invoke(t203470, NM(2), SITE(128534), t203471, uint32_t(1)); }); });
if (less(({ const Value t203472[] = {Value((80.0 + j_85854))}; call(r4_85843, undefined, t203472, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t203473[] = {K2_85840, P15_85845, Value(((a2_85850 + W9_85859) + 3.4)), Value(4.6), ({ const Value t203474 = T6_85842; ({ const Value t203475[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t203474, NM(484), SITE(128535), t203475, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t203473, uint32_t(5)); });
}
if ((less(get(T6_85842, NM(302), SITE(128536)), Value(2.0), 1) && less(({ const Value t203476[] = {Value((90.0 + j_85854))}; call(r4_85843, undefined, t203476, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t203477[] = {K2_85840, P15_85845, Value((a2_85850 + (W9_85859 * 0.5))), Value(((a2_85850 + W9_85859) + 0.9)), Value(1.8), ({ Value t203478 = get(i_85841, NM(516), SITE(128537)); add(t203478, Value(j_85854)); }), get(T6_85842, NM(484), SITE(128538))}; call(G.washing_3253, undefined, t203477, uint32_t(7)); });
}
(void)(a2_85850 = ({ double t203480 = a2_85850; (t203480 + ((W9_85859 + 3.6) + (less(({ const Value t203479[] = {Value((80.0 + j_85854))}; call(r4_85843, undefined, t203479, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_85861 = (a2_85850 + 1.0);
(void)({ const Value t203481 = P15_85845; ({ const Value t203482[] = {({ const Value t203483 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t203484[] = {Value(function(w14143, "", 1, {Value(b_85861)}, 2))}; invoke(t203483, NM(206), SITE(128539), t203484, uint32_t(1)); }); }), ({ const Value t203485 = T6_85842; ({ const Value t203486[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t203485, NM(484), SITE(128540), t203486, uint32_t(1)); }); }), Value(1.2)}; invoke(t203481, NM(210), SITE(128541), t203482, uint32_t(3)); }); });
{ double e_85863 = 0.0;
for (; (e_85863 < 5.0); (e_85863 = (e_85863 + 1.0))) {
(void)({ const Value t203488 = P15_85845; ({ const Value t203489[] = {Value((b_85861 + (e_85863 * 3.0))), Value(0.12), Value(0.34), ({ const Value t203490 = T6_85842; ({ const Value t203491[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t203490, NM(484), SITE(128542), t203491, uint32_t(1)); }); })}; invoke(t203488, NM(349), SITE(128543), t203489, uint32_t(4)); }); });
} }
}
double run9_85851 = (Jmod((Jmod(({ double t203493 = (num(get(K2_85840, NM(507), SITE(128544))) * 1.3); (t203493 + (60.0 * num(({ const Value t203492[] = {Value(3.0)}; call(r4_85843, undefined, t203492, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q6_85852 = ({ const Value t203494[] = {K2_85840, ({ Value t203495 = get(T6_85842, NM(481), SITE(128545)); add(t203495, Value((run9_85851 * num(get(T6_85842, NM(302), SITE(128546)))))); }), add(y_85844, Value(2.0)), get(T6_85842, NM(302), SITE(128547)), get(T6_85842, NM(49), SITE(128548))}; call(G.pen5_3198, undefined, t203494, uint32_t(5)); }); Value fade_85853 = ({ const Value t203496[] = {Value(std::fabs(run9_85851)), Value(65.0), Value(58.0)}; call(G.ease_267, undefined, t203496, uint32_t(3)); });
(void)({ const Value t203497 = c2_85846; const Value t203499 = get(t203497, NM(30), SITE(128549)); const double t203500 = (num(t203499) * num(fade_85853)); set(t203497, NM(30), Value(t203500), SITE(128550)); t203500; });
(void)({ const Value t203501[] = {K2_85840, Q6_85852, Value(0.0), Value(5.0), ({ const Value t203502 = T6_85842; ({ const Value t203503[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t203502, NM(484), SITE(128551), t203503, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t203501, uint32_t(5)); });
if (less(get(T6_85842, NM(302), SITE(128552)), Value(1.5), 1)) {
{
(void)({ const Value t203504 = Q6_85852; ({ const Value t203505[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t203506 = T6_85842; ({ const Value t203507[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t203506, NM(484), SITE(128553), t203507, uint32_t(1)); }); })}; invoke(t203504, NM(487), SITE(128554), t203505, uint32_t(2)); }); });
(void)({ const Value t203508[] = {K2_85840, ({ const Value t203509 = Q6_85852; ({ const Value t203510[] = {Value((-0.6))}; invoke(t203509, NM(481), SITE(128555), t203510, uint32_t(1)); }); }), ({ const Value t203511 = Q6_85852; ({ const Value t203512[] = {Value(0.35)}; invoke(t203511, NM(485), SITE(128556), t203512, uint32_t(1)); }); }), get(T6_85842, NM(302), SITE(128557)), Value(1.25), Value(0.28), get(i_85841, NM(522), SITE(128558))}; call(G.cone4_3247, undefined, t203508, uint32_t(7)); });
(void)({ const Value t203513 = Q6_85852; ({ const Value t203514[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K2_85840, NM(507), SITE(128559))) * 2.0))))), Value((-0.2))})})}), get(T6_85842, NM(49), SITE(128560)), Value(0.9)}; invoke(t203513, NM(210), SITE(128561), t203514, uint32_t(3)); }); });
}
}
(void)({ const double t203515 = 1.0; set(c2_85846, NM(30), Value(t203515), SITE(128562)); t203515; });
if (less(get(L5_85847, NM(65), SITE(128563)), Value(0.01), 1)) {
{
(void)({ const Value t203516[] = {K2_85840, P15_85845, l_85849, G.KEROSENE_3243, Value(1.0), Value(2.6)}; call(G.lampRow_3258, undefined, t203516, uint32_t(6)); });
(void)({ const Value t203519 = ({ const Value t203517 = K2_85840; ({ const Value t203518[] = {G.KEROSENE_3243, Value((0.2 * num(get(L5_85847, NM(65), SITE(128564)))))}; invoke(t203517, NM(479), SITE(128565), t203518, uint32_t(2)); }); }); set(c2_85846, NM(27), t203519, SITE(128566)); t203519; });
for (Walk t203520(l_85849); t203520.next();) { const Value t203521 = listOf(t203520.now()); Value x_85864 = element(t203521, 0.0);
(void)({ const Value t203522 = c2_85846; ({ const Value t203523[] = {Value((num(({ const Value t203524 = P15_85845; ({ const Value t203525[] = {x_85864}; invoke(t203524, NM(481), SITE(128567), t203525, uint32_t(1)); }); })) - 0.6)), add(y_85844, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t203522, NM(46), SITE(128568), t203523, uint32_t(4)); }); });
}
}
}
return undefined;
}
// nightmarket 104942
Value w14197(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86312 = c[0]; Value i_86313 = c[1]; Value T6_86314 = c[2]; 
const Value t204944 = T6_86314; needObject(t204944); Value r4_86315 = get(t204944, NM(61), SITE(129386)); Value P15_86316 = ({ const Value t204945[] = {K2_86312, i_86313, T6_86314}; call(G.PT_3280, undefined, t204945, uint32_t(3)); }); const Value t204946 = K2_86312; needObject(t204946); Value L5_86317 = get(t204946, NM(207), SITE(129387)); Value c2_86318 = get(t204946, NM(186), SITE(129388)); Value time_86319 = get(t204946, NM(507), SITE(129389)); double t_86320 = Jmod((Jmod(num(get(get(K2_86312, NM(268), SITE(129390)), NM(174), SITE(129391))), 24.0) + 24.0), 24.0); Value open11_86321 = ({ Value t204949 = ({ const Value t204947[] = {Value(t_86320), Value(16.2), Value(17.6)}; call(G.ease_267, undefined, t204947, uint32_t(3)); }); add(t204949, Value(((1.0 - num(({ const Value t204948[] = {Value(t_86320), Value(1.0), Value(2.4)}; call(G.ease_267, undefined, t204948, uint32_t(3)); }))) * ((t_86320 < 12.0) ? 1.0 : 0.0)))); }); Value q2_86322 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_86323 = 2.0;
for (; (y_86323 >= 0.0); (y_86323 = (y_86323 - 1.0))) {
{ double e_86324 = 0.0;
for (; (e_86324 < 11.0); (e_86324 = (e_86324 + 1.0))) {
{
double a2_86325 = ({ double t204952 = ((-24.0) + (e_86324 * 4.4)); (t204952 + (double(i32(y_86323) & i32(1.0)) * 2.2)); }); double b_86326 = (y_86323 * 0.5);
(void)({ const Value t204953 = P15_86316; ({ const Value t204954[] = {listed({listed({Value(a2_86325), Value((b_86326 + 2.1))}), listed({Value((a2_86325 + 2.0)), Value((b_86326 + 3.3))}), listed({Value((a2_86325 + 4.0)), Value((b_86326 + 2.1))})}), ({ const Value t204955 = T6_86314; ({ const Value t204956[] = {element(q2_86322, Jmod(num(({ double t204958 = ({ double t204957 = (e_86324 * 3.0); (t204957 + y_86323); }); add(Value(t204958), get(i_86313, NM(516), SITE(129392))); })), 5.0))}; invoke(t204955, NM(484), SITE(129393), t204956, uint32_t(1)); }); })}; invoke(t204953, NM(487), SITE(129394), t204954, uint32_t(2)); }); });
(void)({ const Value t204959 = P15_86316; ({ const Value t204960[] = {listed({listed({listed({Value((a2_86325 + 0.1)), Value(b_86326)}), listed({Value((a2_86325 + 0.1)), Value((b_86326 + 2.1))})}), listed({listed({Value((a2_86325 + 3.9)), Value(b_86326)}), listed({Value((a2_86325 + 3.9)), Value((b_86326 + 2.1))})})}), ({ const Value t204961 = T6_86314; ({ const Value t204962[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t204961, NM(484), SITE(129395), t204962, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T6_86314, NM(302), SITE(129396))))))}; invoke(t204959, NM(210), SITE(129397), t204960, uint32_t(3)); }); });
if ((y_86323 == 0.0)) {
{
(void)({ const Value t204963 = P15_86316; ({ const Value t204964[] = {Value((a2_86325 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t204965 = T6_86314; ({ const Value t204966[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t204965, NM(484), SITE(129398), t204966, uint32_t(1)); }); })}; invoke(t204963, NM(488), SITE(129399), t204964, uint32_t(5)); }); });
if (less(open11_86321, Value(0.5), 1)) {
{ double k_86327 = 0.0;
for (; (k_86327 < 6.0); (k_86327 = (k_86327 + 1.0))) {
(void)({ const Value t204968 = P15_86316; ({ const Value t204969[] = {Value(((a2_86325 + 0.7) + (k_86327 * 0.5))), Value(1.05), Value(0.18), ({ const Value t204970 = T6_86314; ({ const Value t204971[] = {({ Value t204973 = G.FRUIT3_3260; element(t204973, Jmod(({ double t204972 = e_86324; (t204972 + k_86327); }), 5.0)); })}; invoke(t204970, NM(484), SITE(129400), t204971, uint32_t(1)); }); }), Value(false)}; invoke(t204968, NM(349), SITE(129401), t204969, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_86321, Value(0.02), 1) && less(get(L5_86317, NM(65), SITE(129402)), Value(0.01), 1))) {
{
(void)({ const Value t204977 = ({ const Value t204974 = K2_86312; ({ const Value t204975[] = {G.WARM16_3275, Value(({ double t204976 = (0.34 * num(open11_86321)); (t204976 * num(get(L5_86317, NM(65), SITE(129403)))); }))}; invoke(t204974, NM(479), SITE(129404), t204975, uint32_t(2)); }); }); set(c2_86318, NM(27), t204977, SITE(129405)); t204977; });
(void)({ const Value t204978 = c2_86318; invoke(t204978, NM(119), SITE(129406), nullptr, uint32_t(0)); });
(void)({ const Value t204979 = c2_86318; ({ const Value t204980[] = {({ const Value t204981 = P15_86316; ({ const Value t204982[] = {Value(a2_86325)}; invoke(t204981, NM(481), SITE(129407), t204982, uint32_t(1)); }); }), ({ const Value t204983 = P15_86316; ({ const Value t204984[] = {Value((b_86326 + 2.1))}; invoke(t204983, NM(485), SITE(129408), t204984, uint32_t(1)); }); })}; invoke(t204979, NM(326), SITE(129409), t204980, uint32_t(2)); }); });
(void)({ const Value t204985 = c2_86318; ({ const Value t204986[] = {({ const Value t204987 = P15_86316; ({ const Value t204988[] = {Value((a2_86325 + 4.0))}; invoke(t204987, NM(481), SITE(129410), t204988, uint32_t(1)); }); }), ({ const Value t204989 = P15_86316; ({ const Value t204990[] = {Value((b_86326 + 2.1))}; invoke(t204989, NM(485), SITE(129411), t204990, uint32_t(1)); }); })}; invoke(t204985, NM(276), SITE(129412), t204986, uint32_t(2)); }); });
(void)({ const Value t204991 = c2_86318; ({ const Value t204992[] = {({ const Value t204993 = P15_86316; ({ const Value t204994[] = {Value((a2_86325 + 4.0))}; invoke(t204993, NM(481), SITE(129413), t204994, uint32_t(1)); }); }), ({ const Value t204995 = P15_86316; ({ const Value t204996[] = {Value(b_86326)}; invoke(t204995, NM(485), SITE(129414), t204996, uint32_t(1)); }); })}; invoke(t204991, NM(276), SITE(129415), t204992, uint32_t(2)); }); });
(void)({ const Value t204997 = c2_86318; ({ const Value t204998[] = {({ const Value t204999 = P15_86316; ({ const Value t205000[] = {Value(a2_86325)}; invoke(t204999, NM(481), SITE(129416), t205000, uint32_t(1)); }); }), ({ const Value t205001 = P15_86316; ({ const Value t205002[] = {Value(b_86326)}; invoke(t205001, NM(485), SITE(129417), t205002, uint32_t(1)); }); })}; invoke(t204997, NM(276), SITE(129418), t204998, uint32_t(2)); }); });
(void)({ const Value t205003 = c2_86318; invoke(t205003, NM(204), SITE(129419), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_86321, Value(0.3), 1)) {
{
{ double e_86328 = 0.0;
for (; (e_86328 < 9.0); (e_86328 = (e_86328 + 1.0))) {
(void)({ const Value t205005 = K2_86312; ({ const Value t205006[] = {Value(({ double t205009 = ({ double t205007 = (num(get(i_86313, NM(103), SITE(129420))) - 22.0); (t205007 + (e_86328 * 5.2)); }); (t205009 + (2.0 * std::sin(({ double t205008 = (num(time_86319) * 0.15); (t205008 + (e_86328 * 2.0)); })))); })), Value((num(get(i_86313, NM(522), SITE(129421))) - 1.8)), ({ Obj* t205010 = object(5); copyInto(t205010, ({ const Value t205011 = K2_86312; ({ const Value t205012[] = {Value(({ double t205013 = Jmod(num(get(i_86313, NM(516), SITE(129422))), 60.0); (t205013 + e_86328); }))}; invoke(t205011, NM(578), SITE(129423), t205012, uint32_t(1)); }); })); t205010->put(NM(370), Value(((std::cos(({ double t205014 = (num(time_86319) * 0.15); (t205014 + (e_86328 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t205010->put(NM(784), (truthy(Jmod(e_86328, 3.0)) ? Value(({ double t205015 = (num(time_86319) * 2.4); (t205015 + e_86328); })) : ({ 0.0; undefined; }))); t205010->put(NM(84), ((Jmod(e_86328, 4.0) == 0.0) ? TX(1078) : ({ 0.0; undefined; }))); t205010->put(NM(152), Value(((Jmod(e_86328, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t205010}; })}; invoke(t205005, NM(579), SITE(129424), t205006, uint32_t(3)); }); });
} }
{ double j_86329 = 0.0;
for (; (j_86329 < 3.0); (j_86329 = (j_86329 + 1.0))) {
{ double e_86330 = 0.0;
for (; (e_86330 < 4.0); (e_86330 = (e_86330 + 1.0))) {
{
Value u_86331 = ({ double t205018 = e_86330; f379(time_86319, 0.2, t205018, Value(4.0), Value((j_86329 * 0.1))); });
(void)({ Value t205027 = ({ const Value t205019 = P15_86316; ({ const Value t205020[] = {add(Value(((-15.0) + (j_86329 * 14.0))), u_86331)}; invoke(t205019, NM(481), SITE(129425), t205020, uint32_t(1)); }); }); Value t205028 = ({ const Value t205021 = P15_86316; ({ const Value t205022[] = {Value((1.4 + (4.4 * num(u_86331))))}; invoke(t205021, NM(485), SITE(129426), t205022, uint32_t(1)); }); }); double t205029 = ({ double t205023 = (0.3 + (1.2 * num(u_86331))); (t205023 * num(get(T6_86314, NM(302), SITE(129427)))); }); Value t205030 = ({ const Value t205024 = K2_86312; ({ const Value t205025[] = {get(L5_86317, NM(506), SITE(129428)), G.WARM16_3275, Value((0.3 * num(get(L5_86317, NM(65), SITE(129429)))))}; invoke(t205024, NM(480), SITE(129430), t205025, uint32_t(3)); }); }); double t205031 = ({ double t205026 = (0.34 * num(open11_86321)); (t205026 * (1.0 - num(u_86331))); }); f417(c2_86318, t205027, t205028, t205029, t205030, Value(t205031), Value(e_86330)); });
}
} }
} }
if (less(get(L5_86317, NM(65), SITE(129431)), Value(0.01), 1)) {
{
(void)({ const Value t205032[] = {K2_86312, P15_86316, ({ const Value t205033 = global(NM(122), SITE(129432)); ({ const Value t205034[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14198, "", 2, {}, 2))}; invoke(t205033, NM(123), SITE(129433), t205034, uint32_t(2)); }); }), G.WARM16_3275, open11_86321, Value(2.2)}; call(G.lampRow_3258, undefined, t205032, uint32_t(6)); });
(void)({ const Value t205035[] = {K2_86312, ({ const Value t205036 = P15_86316; ({ const Value t205037[] = {Value(0.0)}; invoke(t205036, NM(481), SITE(129434), t205037, uint32_t(1)); }); }), ({ const Value t205038 = P15_86316; ({ const Value t205039[] = {Value(3.0)}; invoke(t205038, NM(485), SITE(129435), t205039, uint32_t(1)); }); }), Value((27.0 * num(get(T6_86314, NM(302), SITE(129436))))), G.WARM16_3275, Value(((0.3 * num(get(L5_86317, NM(65), SITE(129437)))) * num(open11_86321)))}; call(G.glow3_3199, undefined, t205035, uint32_t(6)); });
}
}
}
}
(void)({ r4_86315; undefined; });
return undefined;
}
// flip2 105423
Value w14236(const Call& c) { (void)c;     Value T6_86638 = c[0]; Value t205864 = c[1]; if (t205864.undef()) t205864 = Value(1.0); Value n3_86639 = t205864; 
return Value((less(({ const Value t205865 = T6_86638; ({ const Value t205866[] = {n3_86639}; invoke(t205865, NM(61), SITE(130008), t205866, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// faded 106620
Value w14330(const Call& c) { (void)c;     Value K2_87262 = c[0]; Value a2_87263 = c[1]; Value f3_87264 = c[2]; 
Value g_87265 = get(get(K2_87262, NM(186), SITE(131027)), NM(30), SITE(131028));
(void)({ Value t207704 = get(K2_87262, NM(186), SITE(131029)); ({ const double t207703 = (num(g_87265) * num(a2_87263)); set(t207704, NM(30), Value(t207703), SITE(131030)); t207703; }); });
(void)call(f3_87264, undefined, nullptr, uint32_t(0));
(void)({ const Value t207705 = g_87265; set(get(K2_87262, NM(186), SITE(131031)), NM(30), t207705, SITE(131032)); t207705; });
return undefined;
}
// function 106653
Value w14335(const Call& c) { (void)c;   const double n3_87298 = num(c.fn->held_()[0]); const Value K2_87292 = c.fn->held_()[1]; const Value q2_87293 = c.fn->held_()[2]; const double dir_87295 = num(c.fn->held_()[3]); const Value u_87296 = c.fn->held_()[4];   
{ double j_87299 = 0.0;
for (; (j_87299 < n3_87298); (j_87299 = (j_87299 + 1.0))) {
(void)({ const Value t207764 = K2_87292; ({ const Value t207765[] = {((j_87299 == (n3_87298 - 1.0)) ? TX(2033) : TX(1614)), ({ Value t207766 = get(q2_87293, NM(103), SITE(131071)); add(t207766, Value((dir_87295 * (num(u_87296) - (j_87299 * 2.7))))); }), ({ Value t207767 = get(q2_87293, NM(522), SITE(131072)); add(t207767, Value((Jmod(j_87299, 3.0) * 0.9))); }), made(SHAPE(2105), {Value(dir_87295), Value(({ double t207768 = (num(u_87296) * 1.6); (t207768 + j_87299); })), ({ Value t207769 = get(K2_87292, NM(507), SITE(131073)); add(t207769, Value(j_87299)); }), TX(12520), Value(double(i32(j_87299) & i32(3.0)))})}; invoke(t207764, NM(1161), SITE(131074), t207765, uint32_t(4)); }); });
} }
(void)({ Value t207771 = ({ Value t207770 = get(q2_87293, NM(103), SITE(131075)); add(t207770, Value((dir_87295 * num(add(u_87296, Value(3.0)))))); }); Value t207772 = get(q2_87293, NM(522), SITE(131076)); Value t207773 = get(q2_87293, NM(532), SITE(131077)); f3275(K2_87292, t207771, t207772, t207773, dir_87295, Value((num(u_87296) * 4.2))); });
(void)({ Value t207775 = ({ Value t207774 = get(q2_87293, NM(103), SITE(131078)); add(t207774, Value((dir_87295 * ((num(u_87296) - (n3_87298 * 2.7)) - 0.6)))); }); double t207776 = (num(get(q2_87293, NM(522), SITE(131079))) - 0.3); Value t207777 = add(get(q2_87293, NM(532), SITE(131080)), Value(1.0)); f3275(K2_87292, t207775, Value(t207776), t207777, dir_87295, Value(((num(u_87296) * 4.2) + 1.0))); });
return undefined;
}
// marina 110427
Value w14621(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88446 = c[0]; Value i_88447 = c[1]; Value T6_88448 = c[2]; 
const Value t210314 = T6_88448; needObject(t210314); Value r4_88449 = get(t210314, NM(61), SITE(132520)); const Value t210315 = K2_88446; needObject(t210315); Value c2_88450 = get(t210315, NM(186), SITE(132521)); Value L5_88451 = get(t210315, NM(207), SITE(132522)); Value time_88452 = get(t210315, NM(507), SITE(132523)); Value P15_88453 = ({ const Value t210316[] = {K2_88446, i_88447, T6_88448}; call(G.float_3447, undefined, t210316, uint32_t(3)); }); Value mat5_88454 = ({ const Value t210317[] = {K2_88446}; call(G.near6_3195, undefined, t210317, uint32_t(1)); });
{ double e_88455 = 8.0;
for (; (e_88455 >= 0.0); (e_88455 = (e_88455 - 1.0))) {
{
Value x_88456 = ({ double t210320 = ((-21.0) + (e_88455 * 5.4)); add(Value(t210320), ({ const Value t210319[] = {Value(e_88455)}; call(r4_88449, undefined, t210319, uint32_t(1)); })); }); double b_88457 = (0.12 * std::sin(({ double t210321 = (num(time_88452) * 0.9); (t210321 + e_88455); }))); bool sail2_88458 = less(({ const Value t210322[] = {Value((20.0 + e_88455))}; call(r4_88449, undefined, t210322, uint32_t(1)); }), Value(0.4), 0); Value col_88459 = ({ const Value t210323[] = {(truthy(Jmod(e_88455, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t210324 = G.TRIM_3439; element(t210324, Jmod(e_88455, 5.0)); }))}; call(mat5_88454, undefined, t210323, uint32_t(1)); });
Value B_2_88460 = ({ const Value t210325[] = {K2_88446, ({ const Value t210326 = P15_88453; ({ const Value t210327[] = {Value(0.0)}; invoke(t210326, NM(481), SITE(132524), t210327, uint32_t(1)); }); }), ({ const Value t210328 = P15_88453; ({ const Value t210329[] = {Value(b_88457)}; invoke(t210328, NM(485), SITE(132525), t210329, uint32_t(1)); }); }), get(P15_88453, NM(302), SITE(132526)), get(P15_88453, NM(190), SITE(132527))}; call(G.pen5_3198, undefined, t210325, uint32_t(5)); });
(void)({ const Value t210330[] = {K2_88446, B_2_88460, x_88456, Value(6.4), col_88459, made(SHAPE(575), {Value(1.0)})}; call(G.boat2_3432, undefined, t210330, uint32_t(6)); });
if (sail2_88458) {
(void)({ const Value t210331 = B_2_88460; ({ const Value t210332[] = {listed({listed({listed({x_88456, Value(1.2)}), listed({x_88456, Value((11.0 + (3.0 * num(({ const Value t210333[] = {Value((30.0 + e_88455))}; call(r4_88449, undefined, t210333, uint32_t(1)); })))))})}), listed({listed({x_88456, Value(2.3)}), listed({Value((num(x_88456) - 2.6)), Value(2.4)})})}), ({ const Value t210334 = K2_88446; ({ const Value t210335[] = {({ const Value t210336 = K2_88446; ({ const Value t210337[] = {({ const Value t210338 = get(K2_88446, NM(207), SITE(132528)); ({ const Value t210339[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t210338, NM(193), SITE(132529), t210339, uint32_t(1)); }); }), get(K2_88446, NM(49), SITE(132530)), Value(0.3)}; invoke(t210336, NM(480), SITE(132531), t210337, uint32_t(3)); }); })}; invoke(t210334, NM(479), SITE(132532), t210335, uint32_t(1)); }); }), Value(1.0)}; invoke(t210331, NM(210), SITE(132533), t210332, uint32_t(3)); }); });
} else {
{
(void)({ const Value t210340 = B_2_88460; ({ const Value t210341[] = {listed({listed({Value((num(x_88456) - 1.4)), Value(1.2)}), listed({Value((num(x_88456) - 1.1)), Value(2.7)}), listed({add(x_88456, Value(0.8)), Value(2.7)}), listed({add(x_88456, Value(1.5)), Value(1.2)})}), ({ const Value t210342[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_88454, undefined, t210342, uint32_t(1)); })}; invoke(t210340, NM(487), SITE(132534), t210341, uint32_t(2)); }); });
(void)({ const Value t210343 = B_2_88460; ({ const Value t210344[] = {listed({listed({Value((num(x_88456) - 0.9)), Value(1.7)}), listed({Value((num(x_88456) - 0.8)), Value(2.4)}), listed({add(x_88456, Value(0.7)), Value(2.4)}), listed({add(x_88456, Value(1.0)), Value(1.7)})}), ({ const Value t210345 = K2_88446; ({ const Value t210346[] = {({ const Value t210347 = K2_88446; ({ const Value t210348[] = {({ const Value t210349 = L5_88451; ({ const Value t210350[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t210349, NM(193), SITE(132535), t210350, uint32_t(1)); }); }), G.WARM18_3435, Value((0.5 * num(get(L5_88451, NM(65), SITE(132536)))))}; invoke(t210347, NM(480), SITE(132537), t210348, uint32_t(3)); }); })}; invoke(t210345, NM(479), SITE(132538), t210346, uint32_t(1)); }); }), Value(false)}; invoke(t210343, NM(487), SITE(132539), t210344, uint32_t(3)); }); });
if (truthy(double(i32(e_88455) & i32(1.0)))) {
(void)({ const Value t210351 = B_2_88460; ({ const Value t210352[] = {listed({listed({listed({Value((num(x_88456) - 0.8)), Value(2.7)}), listed({Value((num(x_88456) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_88456) - 0.2)), Value(2.7)}), listed({Value((num(x_88456) - 2.0)), Value(6.4)})})}), ({ const Value t210353 = K2_88446; ({ const Value t210354[] = {get(K2_88446, NM(49), SITE(132540)), Value(0.7)}; invoke(t210353, NM(479), SITE(132541), t210354, uint32_t(2)); }); }), Value(0.8)}; invoke(t210351, NM(210), SITE(132542), t210352, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t210355 = P15_88453; ({ const Value t210356[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t210357[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_88454, undefined, t210357, uint32_t(1)); })}; invoke(t210355, NM(488), SITE(132543), t210356, uint32_t(5)); }); });
(void)({ const Value t210358 = P15_88453; ({ const Value t210359[] = {({ const Value t210360 = global(NM(122), SITE(132544)); ({ const Value t210361[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14622, "", 2, {}, 2))}; invoke(t210360, NM(123), SITE(132545), t210361, uint32_t(2)); }); }), ({ const Value t210362[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_88454, undefined, t210362, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P15_88453, NM(302), SITE(132546))))))}; invoke(t210358, NM(210), SITE(132547), t210359, uint32_t(3)); }); });
(void)({ const Value t210363 = P15_88453; ({ const Value t210364[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t210365[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_88454, undefined, t210365, uint32_t(1)); })}; invoke(t210363, NM(488), SITE(132548), t210364, uint32_t(5)); }); });
(void)({ const Value t210366 = P15_88453; ({ const Value t210367[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t210368[] = {element(G.TIN4_3443, 0.0)}; call(mat5_88454, undefined, t210368, uint32_t(1)); })}; invoke(t210366, NM(487), SITE(132549), t210367, uint32_t(2)); }); });
(void)({ const Value t210369 = P15_88453; ({ const Value t210370[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t210371[] = {K2_88446, ({ const Value t210372[] = {Value(3.0)}; call(r4_88449, undefined, t210372, uint32_t(1)); })}; call(G.pane7_3197, undefined, t210371, uint32_t(2)); })}; invoke(t210369, NM(488), SITE(132550), t210370, uint32_t(5)); }); });
(void)({ const Value t210373 = P15_88453; ({ const Value t210374[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t210375[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_88454, undefined, t210375, uint32_t(1)); })}; invoke(t210373, NM(488), SITE(132551), t210374, uint32_t(5)); }); });
(void)({ const Value t210376 = P15_88453; ({ const Value t210377[] = {TX(13353), Value(20.0), Value(2.92), Value(0.5), ({ const Value t210378 = K2_88446; ({ const Value t210379[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t210378, NM(479), SITE(132552), t210379, uint32_t(1)); }); })}; invoke(t210376, NM(39), SITE(132553), t210377, uint32_t(5)); }); });
(void)({ const Value t210380[] = {K2_88446, P15_88453, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_3193, NM(1663), SITE(132554)), Value(1.2)}; call(G.tube6_3200, undefined, t210380, uint32_t(5)); });
{ double e_88463 = 0.0;
for (; (e_88463 < 3.0); (e_88463 = (e_88463 + 1.0))) {
if (less(({ const Value t210382[] = {Value((50.0 + e_88463))}; call(r4_88449, undefined, t210382, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t210383 = K2_88446; ({ const Value t210384[] = {TX(1251), Value(({ double t210385 = (num(get(i_88447, NM(103), SITE(132555))) - 20.0); (t210385 + (e_88463 * 12.0)); })), get(i_88447, NM(522), SITE(132556)), made(SHAPE(2118), {({ const Value t210386 = P15_88453; ({ const Value t210387[] = {Value(1.7)}; invoke(t210386, NM(485), SITE(132557), t210387, uint32_t(1)); }); }), Value((less(({ const Value t210388[] = {Value((54.0 + e_88463))}; call(r4_88449, undefined, t210388, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13354)})}; invoke(t210383, NM(1161), SITE(132558), t210384, uint32_t(4)); }); });
}
} }
(void)({ const Value t210389[] = {K2_88446, P15_88453, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t210389, uint32_t(4)); });
return undefined;
}
// man4 111270
Value f14696(double a2_89038, double b_89039, Value col_89040, Value P15_89035, Value f3_89036, double m3_89034) { 
(void)({ const Value t212305 = P15_89035; ({ const Value t212306[] = {listed({listed({listed({Value(a2_89038), Value(b_89039)}), listed({Value(a2_89038), Value((b_89039 + 0.8))})})}), ({ const Value t212307[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_89036, undefined, t212307, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_89034)))}; invoke(t212305, NM(210), SITE(133750), t212306, uint32_t(3)); }); });
(void)({ const Value t212308 = P15_89035; ({ const Value t212309[] = {listed({listed({listed({Value(a2_89038), Value((b_89039 + 0.8))}), listed({Value((a2_89038 + 0.05)), Value((b_89039 + 1.4))})})}), ({ const Value t212310[] = {col_89040}; call(f3_89036, undefined, t212310, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_89034)))}; invoke(t212308, NM(210), SITE(133751), t212309, uint32_t(3)); }); });
(void)({ const Value t212311 = P15_89035; ({ const Value t212312[] = {Value((a2_89038 + 0.06)), Value((b_89039 + 1.62)), Value(0.15), ({ const Value t212313[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_89036, undefined, t212313, uint32_t(1)); }), Value(false)}; invoke(t212311, NM(349), SITE(133752), t212312, uint32_t(5)); }); });
(void)({ const Value t212314 = P15_89035; ({ const Value t212315[] = {Value((a2_89038 - 0.16)), Value((b_89039 + 1.7)), Value(0.5), Value(0.08), ({ const Value t212316[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_89036, undefined, t212316, uint32_t(1)); }), Value(false)}; invoke(t212314, NM(488), SITE(133753), t212315, uint32_t(6)); }); });
return undefined;
}
// function 111426
Value w14716(const Call& c) { (void)c;   const Value K2_89154 = c.fn->held_()[0]; const Value q2_89155 = c.fn->held_()[1];  Value X_89162 = c[0]; 
return ({ const Value t212682 = get(K2_89154, NM(104), SITE(134005)); ({ const Value t212683[] = {X_89162, get(q2_89155, NM(522), SITE(134006))}; invoke(t212682, NM(81), SITE(134007), t212683, uint32_t(2)); }); });
}
// function 112745
Value w14792(const Call& c) { (void)c;   const double X_89594 = num(c.fn->held_()[0]);  Value __89604 = c[0]; Value e_89605 = c[1]; 
return listed({listed({Value((X_89594 - 0.9)), Value((num(e_89605) * 3.0))}), listed({Value((X_89594 + 0.9)), Value(((num(e_89605) * 3.0) + 3.0))})});
}
// glass 115672
Value w15050(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90857 = c[0]; const Value t217399 = c[1]; needObject(t217399); Value put7_90858 = get(t217399, NM(691), SITE(136694)); Value r4_90859 = get(t217399, NM(61), SITE(136695)); Value name_90860 = get(t217399, NM(91), SITE(136696)); Value fuel2_90861 = get(t217399, NM(685), SITE(136697)); Value seed2_90862 = get(t217399, NM(516), SITE(136698)); 
double R6_90863 = ({ Value t217403 = ({ const Value t217400[] = {Value((((num(get(c2_90857, NM(207), SITE(136699))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_264, undefined, t217400, uint32_t(3)); }); (num(t217403) * num(({ const Value t217401[] = {Value(0.7), Value(1.0), ({ const Value t217402[] = {seed2_90862, Value(7010.0), get(c2_90857, NM(80), SITE(136700))}; call(G.hash_268, undefined, t217402, uint32_t(3)); })}; call(G.mix3_265, undefined, t217401, uint32_t(3)); }))); }); double zc_90864 = (0.3 * R6_90863); double half6_90865 = std::sqrt(((R6_90863 * R6_90863) - Jpow((zc_90864 - 31.0), 2.0))); double cx_90866 = (num(get(c2_90857, NM(207), SITE(136701))) / 2.0);
(void)({ const Value t217404[] = {TX(486), Value(((cx_90866 - half6_90865) + 98.0)), made(SHAPE(2142), {TX(2), Value((num(add(add(get(c2_90857, NM(461), SITE(136702)), Value(cx_90866)), Value(half6_90865))) - 98.0)), Value(true)})}; call(put7_90858, undefined, t217404, uint32_t(3)); });
Value d_90867 = ({ const Value t217405[] = {TX(779), Value((cx_90866 - half6_90865)), made(SHAPE(2143), {Value((2.0 * half6_90865)), add(add(get(c2_90857, NM(461), SITE(136703)), Value(cx_90866)), Value(half6_90865)), add(get(c2_90857, NM(461), SITE(136704)), Value(cx_90866)), Value(zc_90864), Value(R6_90863), Value((0.36 * R6_90863)), Value(half6_90865), call(name_90860, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t217406[] = {seed2_90862, Value(7003.0), get(c2_90857, NM(80), SITE(136705))}; call(G.hash_268, undefined, t217406, uint32_t(3)); })))))})}; call(put7_90858, undefined, t217405, uint32_t(3)); });
(void)({ Value t217410 = ({ const Value t217407 = get(c2_90857, NM(637), SITE(136707)); ({ const Value t217408[] = {Value(function(w15051, "", 1, {}, 2))}; invoke(t217407, NM(208), SITE(136708), t217408, uint32_t(1)); }); }); ({ const Value t217409 = get(d_90867, NM(91), SITE(136706)); set(t217410, NM(91), t217409, SITE(136709)); t217409; }); });
(void)({ const Value t217411 = d_90867; set(c2_90857, NM(1075), t217411, SITE(136710)); t217411; });
(void)({ const Value t217412 = f3391(d_90867, TX(273)); set(d_90867, NM(2939), t217412, SITE(136711)); t217412; });
for (Walk t217413(listed({listed({Value(0.0), Value(((cx_90866 - half6_90865) - 1250.0))}), listed({Value(1.0), Value(((cx_90866 + half6_90865) + 1250.0))})})); t217413.next();) { const Value t217414 = listOf(t217413.now()); Value i_90869 = element(t217414, 0.0); Value x_90870 = element(t217414, 1.0);
if ((less(x_90870, Value(120.0), 1) && less(x_90870, Value((num(get(c2_90857, NM(207), SITE(136712))) - 60.0)), 0))) {
{
Value what_90871 = (truthy(i_90869) ? ({ Value t217416 = listed({TX(13561), TX(13562), TX(12617)}); element(t217416, double(i32((num(({ const Value t217415[] = {seed2_90862, Value(7015.0), get(c2_90857, NM(80), SITE(136713))}; call(G.hash_268, undefined, t217415, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(13563));
(void)({ const Value t217417[] = {TX(587), x_90870, made(SHAPE(94), {what_90871, Value((truthy(i_90869) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t217418[] = {seed2_90862, Value(7014.0), get(c2_90857, NM(80), SITE(136714))}; call(G.hash_268, undefined, t217418, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t217419[] = {seed2_90862, add(Value(7016.0), i_90869), get(c2_90857, NM(80), SITE(136715))}; call(G.hash_268, undefined, t217419, uint32_t(3)); }))))), TX(2)})}; call(put7_90858, undefined, t217417, uint32_t(3)); });
}
}
}
(void)({ const Value t217420[] = {Value((cx_90866 + ({ double t217422 = ((less(call(r4_90859, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half6_90865); (t217422 * num(({ const Value t217421[] = {Value(0.34), Value(0.55), call(r4_90859, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t217421, uint32_t(3)); }))); }))), TX(273)}; call(fuel2_90861, undefined, t217420, uint32_t(2)); });
return d_90867;
}
// line 115827
Value w15078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90967 = c[0]; Value v_90968 = c[1]; Value t217585 = c[2]; if (t217585.undef()) t217585 = Value(0.0); Value w_90969 = t217585; Value t217586 = c[3]; if (t217586.undef()) t217586 = Value(1.0); Value a2_90970 = t217586; 
(void)({ const Value t217587 = self; ({ const Value t217588[] = {l_90967}; invoke(t217587, NM(314), SITE(136835), t217588, uint32_t(1)); }); });
if (truthy(v_90968)) {
(void)({ Value t217594 = get(self, NM(186), SITE(136839)); ({ const Value t217593 = (!truthy(({ const Value t217591 = global(NM(122), SITE(136837)); ({ const Value t217592[] = {v_90968}; invoke(t217591, NM(773), SITE(136838), t217592, uint32_t(1)); }); })) ? v_90968 : ({ const Value t217589 = self; ({ const Value t217590[] = {v_90968, a2_90970}; invoke(t217589, NM(779), SITE(136836), t217590, uint32_t(2)); }); })); set(t217594, NM(289), t217593, SITE(136840)); t217593; }); });
} else {
(void)({ const Value t217595 = self; ({ const Value t217596[] = {(equal(a2_90970, Value(1.0)) ? Value(0.34) : a2_90970)}; invoke(t217595, NM(190), SITE(136841), t217596, uint32_t(1)); }); });
}
(void)({ Value t217598 = get(self, NM(186), SITE(136843)); ({ const double t217597 = Jmax(num(w_90969), (0.8 * num(get(self, NM(185), SITE(136842))))); set(t217598, NM(290), Value(t217597), SITE(136844)); t217597; }); });
(void)({ const Value t217599 = get(self, NM(186), SITE(136845)); invoke(t217599, NM(291), SITE(136846), nullptr, uint32_t(0)); });
return undefined;
}
// step2 115917
Value w15087(const Call& c) { (void)c;     Value q2_91040 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_91040)) / std::log(1.22)) - 0.02))));
}
// function 116264
Value w15127(const Call& c) { (void)c;   const Value k_91269 = c.fn->held_()[0];  Value v_91270 = c[0]; 
return Value(((num(v_91270) * num(k_91269)) + 14.0));
}
// chess 116543
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91451 = c[0]; 
(void)({ const Value t218544 = B14_91451; ({ const Value t218545[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_3655, 2.0)}; invoke(t218544, NM(488), SITE(137232), t218545, uint32_t(5)); }); });
(void)({ const Value t218546 = B14_91451; ({ const Value t218547[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_3655, 1.0)}; invoke(t218546, NM(488), SITE(137233), t218547, uint32_t(5)); }); });
{ double i_91452 = 0.0;
for (; (i_91452 < 6.0); (i_91452 = (i_91452 + 1.0))) {
(void)({ const Value t218549 = B14_91451; ({ const Value t218550[] = {Value(((-0.38) + (i_91452 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_91452, 3.0)))), ((i_91452 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t218549, NM(488), SITE(137234), t218550, uint32_t(6)); }); });
} }
for (Walk t218551(listed({Value((-1.0)), Value(1.0)})); t218551.next();) { Value s2_91453 = t218551.now();
(void)({ const Value t218552 = B14_91451; ({ const Value t218553[] = {Value(((num(s2_91453) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_3655, 1.0)}; invoke(t218552, NM(488), SITE(137235), t218553, uint32_t(5)); }); });
}
return undefined;
}
// orchard 116694
Value w15181(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91540 = c[0]; 
for (Walk t218776(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t218776.next();) { Value x_91541 = t218776.now();
(void)({ const Value t218777 = E2_91540; ({ const Value t218778[] = {x_91541, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_91540, NM(532), SITE(137349)))) & i32(1.0)) * 3.0)))}; invoke(t218777, NM(500), SITE(137350), t218778, uint32_t(5)); }); });
}
(void)({ const Value t218779 = get(E2_91540, NM(892), SITE(137351)); ({ const Value t218780[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t218781 = E2_91540; ({ const Value t218782[] = {G.POST2_3688}; invoke(t218781, NM(178), SITE(137352), t218782, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_91540, NM(302), SITE(137353))))))}; invoke(t218779, NM(210), SITE(137354), t218780, uint32_t(3)); }); });
if (less(get(E2_91540, NM(1141), SITE(137355)), Value(0.3), 1)) {
{
(void)({ const Value t218783 = E2_91540; ({ const Value t218784[] = {Value(1.0), Value(0.95), made(SHAPE(2148), {TX(286), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t218783, NM(425), SITE(137356), t218784, uint32_t(4)); }); });
(void)({ const Value t218785 = E2_91540; ({ const Value t218786[] = {Value(2.0), Value(2.2), made(SHAPE(2150), {TX(1379), TX(178), Value((-1.0)), Value(0.0)})}; invoke(t218785, NM(425), SITE(137357), t218786, uint32_t(3)); }); });
}
}
return undefined;
}
// bikes 116796
Value w15193(const Call& c) { (void)c;     Value E2_91589 = c[0]; 
{ double k_91590 = 0.0;
for (; (k_91590 < 6.0); (k_91590 = (k_91590 + 1.0))) {
{
if (less(({ const Value t218932 = E2_91589; ({ const Value t218933[] = {Value((5.0 + k_91590))}; invoke(t218932, NM(61), SITE(137473), t218933, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_91591 = ((-2.4) + (k_91590 * 0.9)); Value q2_91592 = ({ const Value t218934 = E2_91589; ({ const Value t218935[] = {({ Value t218937 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t218937, double(i32(num(({ double t218936 = k_91590; add(Value(t218936), get(E2_91589, NM(532), SITE(137474))); }))) & i32(3.0))); })}; invoke(t218934, NM(178), SITE(137475), t218935, uint32_t(1)); }); }); Value P15_91593 = get(E2_91589, NM(892), SITE(137476));
for (Walk t218938(listed({Value((-0.34)), Value(0.34)})); t218938.next();) { Value e_91594 = t218938.now();
(void)({ const Value t218939 = P15_91593; ({ const Value t218940[] = {add(Value(x_91591), e_91594), Value(0.33), Value(0.32), null, Value(true)}; invoke(t218939, NM(349), SITE(137477), t218940, uint32_t(5)); }); });
}
(void)({ const Value t218941 = P15_91593; ({ const Value t218942[] = {listed({listed({listed({Value((x_91591 - 0.34)), Value(0.33)}), listed({Value((x_91591 - 0.12)), Value(0.8)}), listed({Value((x_91591 + 0.24)), Value(0.82)}), listed({Value(x_91591), Value(0.33)}), listed({Value((x_91591 - 0.12)), Value(0.8)})}), listed({listed({Value((x_91591 + 0.34)), Value(0.33)}), listed({Value((x_91591 + 0.22)), Value(0.98)}), listed({Value((x_91591 + 0.36)), Value(1.0)})})}), q2_91592, Value(Jmax(1.0, (0.05 * num(get(E2_91589, NM(302), SITE(137478))))))}; invoke(t218941, NM(210), SITE(137479), t218942, uint32_t(3)); }); });
}
} }
return undefined;
}
// mat5 120666
Value f15403(Value q2_92492, Value K2_92485, Value T6_92488) { 
return ({ const Value t221267 = K2_92485; ({ const Value t221268[] = {({ const Value t221269 = T6_92488; ({ const Value t221270[] = {q2_92492}; invoke(t221269, NM(892), SITE(138863), t221270, uint32_t(1)); }); })}; invoke(t221267, NM(479), SITE(138864), t221268, uint32_t(1)); }); });
}
Value w15403(const Call& c) { (void)c; const Value K2_92485 = c.fn->held_()[0]; const Value T6_92488 = c.fn->held_()[1]; return Value(f15403(c[0], K2_92485, T6_92488)); }
// hourOf 122108
Value w15503(const Call& c) { (void)c;     Value K2_93025 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K2_93025, NM(268), SITE(139635)), NM(174), SITE(139636))), 24.0) + 24.0), 24.0));
}
// JF 122109
Value w15504(const Call& c) { (void)c;     Value px3_93026 = c[0]; Value t222515 = c[1]; if (t222515.undef()) t222515 = Value(700.0); Value w_93027 = t222515; 
return glue({w_93027, TX(67), Value(Jmax(1.0, (Jround((num(px3_93026) * 2.0)) / 2.0))), TX(13658)});
}
// function 122231
Value w15539(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93126 = c.fn->held_()[0]; const Value a2_93127 = c.fn->held_()[1]; const Value b_93128 = c.fn->held_()[2]; const Value w_93129 = c.fn->held_()[3]; const Value h4_93130 = c.fn->held_()[4]; const Value K2_93125 = c.fn->held_()[5]; const Value q2_93132 = c.fn->held_()[6]; const Value on14_93135 = c.fn->held_()[7]; const Value o_93133 = c.fn->held_()[8];   
return ({ const Value t222702 = P15_93126; ({ const Value t222703[] = {a2_93127, b_93128, w_93129, h4_93130, ({ const Value t222704[] = {K2_93125, q2_93132, on14_93135}; call(G.lit6_3930, undefined, t222704, uint32_t(3)); }), ({ const Value t222705 = get(o_93133, NM(49), SITE(139733)); !t222705.none() ? t222705 : Value(less(get(P15_93126, NM(302), SITE(139734)), Value(6.0), 1)); })}; invoke(t222702, NM(488), SITE(139735), t222703, uint32_t(6)); }); });
}
// add11 122529
Value f15583(Value e_93441, Value c2_93433, Value at19_93436) { 
(void)({ const Value t223229 = e_93441; ({ const Value t223230[] = {Value(function(w15584, "", 2, {c2_93433, at19_93436}, 2))}; invoke(t223229, NM(21), SITE(139936), t223230, uint32_t(1)); }); });
(void)({ const Value t223231 = c2_93433; invoke(t223231, NM(277), SITE(139937), nullptr, uint32_t(0)); });
return undefined;
}
// suburb 123720
Value w15636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93693 = c[0]; Value P15_93694 = c[1]; Value r4_93695 = c[2]; Value i_93696 = c[3]; Value G23_93697 = c[4]; Value X_93698 = c[5]; 
Value u_93699 = ({ const Value t223602[] = {Value(1.0)}; call(r4_93695, undefined, t223602, uint32_t(1)); }); double n3_93700 = ((std::fabs(num(i_93696)) * 4.0) + 7.0);
if (less(u_93699, Value(0.14), 0)) {
(void)({ const Value t223603[] = {K2_93693, P15_93694, Value(0.5), Value((num(G23_93697) - 2.0)), Value(n3_93700), X_93698, Value((3.0 + double(i32((num(({ const Value t223604[] = {Value(2.0)}; call(r4_93695, undefined, t223604, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_4007, undefined, t223603, uint32_t(7)); });
} else {
if (less(u_93699, Value(0.24), 0)) {
{
(void)f3884(K2_93693, P15_93694, 0.4, (num(G23_93697) - 0.8), n3_93700, X_93698);
}
} else {
if (less(u_93699, Value(0.3), 0)) {
{
(void)({ const Value t223605[] = {K2_93693, P15_93694, Value(0.0), Value((num(G23_93697) * 0.6)), Value(n3_93700), X_93698}; call(G.oldshop_4009, undefined, t223605, uint32_t(6)); });
(void)f3846(K2_93693, P15_93694, Value((num(G23_93697) * 0.68)), Value(n3_93700), MISSING);
}
} else {
{
(void)({ const Value t223606[] = {K2_93693, P15_93694, Value(0.4), Value((num(G23_93697) - 0.8)), Value(n3_93700), X_93698}; call(G.villa_4014, undefined, t223606, uint32_t(6)); });
}
}
}
}
return undefined;
}
// townhouse2 123734
Value w15638(const Call& c) { Globals& G = *now_; (void)c;     Value l_93707 = restArgs(c, 0); 
return ({ Arr* t223608 = array(3); t223608->push(TX(13676)); t223608->push(G.townhouse__7964); spread(t223608, l_93707); const Value t223608r = call(G.whole_3986, undefined, t223608->a, uint32_t(t223608->n)); keep(t223608); t223608r; });
}
// storehouse 124493
Value w15659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93799 = c[0]; Value P15_93800 = c[1]; Value a2_93801 = c[2]; Value w_93802 = c[3]; Value s2_93803 = c[4]; 
Value f3_93804 = ({ const Value t223749[] = {K2_93799}; call(G.near6_3195, undefined, t223749, uint32_t(1)); });
(void)({ const Value t223750 = P15_93800; ({ const Value t223751[] = {a2_93801, Value(0.0), w_93802, Value(5.6), ({ const Value t223752[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_93804, undefined, t223752, uint32_t(1)); })}; invoke(t223750, NM(488), SITE(140198), t223751, uint32_t(5)); }); });
(void)({ const Value t223753 = P15_93800; ({ const Value t223754[] = {a2_93801, Value(0.0), w_93802, Value(1.9), ({ const Value t223755[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_93804, undefined, t223755, uint32_t(1)); })}; invoke(t223753, NM(488), SITE(140199), t223754, uint32_t(5)); }); });
if (less(get(P15_93800, NM(302), SITE(140200)), Value(4.0), 1)) {
{
Value l_93805 = Value(array());
{ double e_93806 = (-3.0);
for (; ({ double t223757 = e_93806; (t223757 < ((num(w_93802) / 0.8) + 1.0)); }); (e_93806 = (e_93806 + 1.0))) {
(void)({ const Value t223758 = l_93805; ({ const Value t223759[] = {listed({listed({({ const Value t223760[] = {add(a2_93801, Value((e_93806 * 0.8))), a2_93801, add(a2_93801, w_93802)}; call(G.clamp4_264, undefined, t223760, uint32_t(3)); }), ({ const Value t223761[] = {Value((num(a2_93801) - num(add(a2_93801, Value((e_93806 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223761, uint32_t(3)); })}), listed({({ const Value t223762[] = {add(add(a2_93801, Value((e_93806 * 0.8))), Value(1.9)), a2_93801, add(a2_93801, w_93802)}; call(G.clamp4_264, undefined, t223762, uint32_t(3)); }), ({ const Value t223763[] = {Value(({ Value t223764 = add(a2_93801, w_93802); (num(t223764) - num(add(a2_93801, Value((e_93806 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223763, uint32_t(3)); })})}), listed({listed({({ const Value t223765[] = {add(a2_93801, Value((e_93806 * 0.8))), a2_93801, add(a2_93801, w_93802)}; call(G.clamp4_264, undefined, t223765, uint32_t(3)); }), ({ const Value t223766[] = {Value((1.9 - Jmax(0.0, ((-e_93806) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223766, uint32_t(3)); })}), listed({({ const Value t223767[] = {add(add(a2_93801, Value((e_93806 * 0.8))), Value(1.9)), a2_93801, add(a2_93801, w_93802)}; call(G.clamp4_264, undefined, t223767, uint32_t(3)); }), ({ const Value t223768[] = {Value((1.9 - ({ Value t223769 = add(a2_93801, w_93802); (num(t223769) - num(add(a2_93801, Value((e_93806 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223768, uint32_t(3)); })})})}; invoke(t223758, NM(2), SITE(140201), t223759, uint32_t(2)); }); });
} }
(void)({ const Value t223770 = P15_93800; ({ const Value t223771[] = {l_93805, ({ const Value t223772[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_93804, undefined, t223772, uint32_t(1)); }), Value(1.0)}; invoke(t223770, NM(210), SITE(140202), t223771, uint32_t(3)); }); });
}
}
(void)({ const Value t223773 = P15_93800; ({ const Value t223774[] = {add(a2_93801, Value((num(w_93802) * 0.38))), Value(0.0), Value((num(w_93802) * 0.24)), Value(2.6), ({ const Value t223775[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_93804, undefined, t223775, uint32_t(1)); })}; invoke(t223773, NM(488), SITE(140203), t223774, uint32_t(5)); }); });
(void)({ const Value t223776 = P15_93800; ({ const Value t223777[] = {add(a2_93801, Value((num(w_93802) * 0.42))), Value(3.6), Value((num(w_93802) * 0.16)), Value(0.9), ({ const Value t223778[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_93804, undefined, t223778, uint32_t(1)); })}; invoke(t223776, NM(488), SITE(140204), t223777, uint32_t(5)); }); });
(void)({ const Value t223779 = P15_93800; ({ const Value t223780[] = {add(a2_93801, Value((num(w_93802) * 0.32))), Value(3.5), Value((num(w_93802) * 0.09)), Value(1.1), ({ const Value t223781[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93804, undefined, t223781, uint32_t(1)); })}; invoke(t223779, NM(488), SITE(140205), t223780, uint32_t(5)); }); });
(void)({ const Value t223782 = P15_93800; ({ const Value t223783[] = {add(a2_93801, Value((num(w_93802) * 0.59))), Value(3.5), Value((num(w_93802) * 0.09)), Value(1.1), ({ const Value t223784[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93804, undefined, t223784, uint32_t(1)); })}; invoke(t223782, NM(488), SITE(140206), t223783, uint32_t(5)); }); });
(void)({ const Value t223785[] = {K2_93799, P15_93800, add(a2_93801, Value((num(w_93802) / 2.0))), w_93802, Value(5.5), Value(2.0), ({ const Value t223786[] = {({ Value t223788 = G.TILE5_4024; element(t223788, ({ const Value t223787[] = {s2_93803, Value(3.0)}; call(G.mod2_3982, undefined, t223787, uint32_t(2)); })); })}; call(f3_93804, undefined, t223786, uint32_t(1)); }), made(SHAPE(2211), {TX(574), Value(0.5)})}; call(G.roof4_3937, undefined, t223785, uint32_t(8)); });
return undefined;
}
// greenhouses 125362
Value w15686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94012 = c[0]; Value i_94013 = c[1]; Value T6_94014 = c[2]; 
Value P15_94015 = ({ const Value t224259[] = {K2_94012, T6_94014}; call(G.at10_4036, undefined, t224259, uint32_t(2)); }); Value f3_94016 = ({ const Value t224260[] = {K2_94012}; call(G.near6_3195, undefined, t224260, uint32_t(1)); }); double n3_94017 = (4.0 + double(i32((num(({ const Value t224261 = T6_94014; ({ const Value t224262[] = {Value(1.0)}; invoke(t224261, NM(61), SITE(140480), t224262, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_94018 = 0.0;
for (; (e_94018 < n3_94017); (e_94018 = (e_94018 + 1.0))) {
{
double a2_94019 = ((e_94018 - (n3_94017 / 2.0)) * 7.4); double on14_94020 = ({ Value t224267 = ({ const Value t224264[] = {K2_94012}; call(G.eve3_3928, undefined, t224264, uint32_t(1)); }); (num(t224267) * (less(({ const Value t224265 = T6_94014; ({ const Value t224266[] = {Value((10.0 + e_94018))}; invoke(t224265, NM(61), SITE(140481), t224266, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t224268 = P15_94015; ({ const Value t224269[] = {listed({listed({Value(a2_94019), Value(0.0)}), listed({Value(a2_94019), Value(2.0), Value((a2_94019 + 0.8)), Value(2.8)}), listed({Value((a2_94019 + 3.3)), Value(4.6), Value((a2_94019 + 5.8)), Value(2.8)}), listed({Value((a2_94019 + 6.6)), Value(2.0), Value((a2_94019 + 6.6)), Value(0.0)})}), ({ const Value t224270 = K2_94012; ({ const Value t224271[] = {({ const Value t224272 = K2_94012; ({ const Value t224273[] = {({ const Value t224274 = K2_94012; ({ const Value t224275[] = {({ const Value t224276 = get(K2_94012, NM(207), SITE(140482)); ({ const Value t224277[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t224276, NM(193), SITE(140483), t224277, uint32_t(1)); }); }), get(get(K2_94012, NM(207), SITE(140484)), NM(506), SITE(140485)), Value(0.3)}; invoke(t224274, NM(480), SITE(140486), t224275, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on14_94020)}; invoke(t224272, NM(480), SITE(140487), t224273, uint32_t(3)); }); }), Value(0.92)}; invoke(t224270, NM(479), SITE(140488), t224271, uint32_t(2)); }); })}; invoke(t224268, NM(722), SITE(140489), t224269, uint32_t(2)); }); });
(void)({ const Value t224278 = P15_94015; ({ const Value t224279[] = {listed({listed({listed({Value((a2_94019 + 3.3)), Value(0.0)}), listed({Value((a2_94019 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_94019 + 0.4)), Value(2.0)}), listed({Value((a2_94019 + 6.2)), Value(2.0)})})}), ({ const Value t224280[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_94016, undefined, t224280, uint32_t(1)); }), Value(0.8)}; invoke(t224278, NM(210), SITE(140490), t224279, uint32_t(3)); }); });
(void)({ const Value t224281 = P15_94015; ({ const Value t224282[] = {Value((a2_94019 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t224283[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_94016, undefined, t224283, uint32_t(1)); })}; invoke(t224281, NM(488), SITE(140491), t224282, uint32_t(5)); }); });
}
} }
(void)f3987(K2_94012, P15_94015, (((-n3_94017) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(13688), undefined);
(void)f3987(K2_94012, P15_94015, (((-n3_94017) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(13689), undefined);
return undefined;
}
// step3 126427
Value w15778(const Call& c) { (void)c;     Value u_94685 = c[0]; 
return Value(((num(u_94685) / 0.72) * M_PI));
}
// snowman 127384
Value w15890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95406 = c[0]; Value q2_95407 = c[1]; Value T6_95408 = c[2]; 
Value P15_95409 = ({ const Value t228308[] = {K2_95406, T6_95408}; call(G.at11_4075, undefined, t228308, uint32_t(2)); }); Value w_95410 = ({ const Value t228309 = K2_95406; ({ const Value t228310[] = {({ const Value t228311 = K2_95406; ({ const Value t228312[] = {({ const Value t228313 = get(K2_95406, NM(207), SITE(142654)); ({ const Value t228314[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t228313, NM(193), SITE(142655), t228314, uint32_t(1)); }); }), get(get(K2_95406, NM(207), SITE(142656)), NM(104), SITE(142657)), Value(0.1)}; invoke(t228311, NM(480), SITE(142658), t228312, uint32_t(3)); }); })}; invoke(t228309, NM(479), SITE(142659), t228310, uint32_t(1)); }); }); Value f3_95411 = ({ const Value t228315[] = {K2_95406}; call(G.near6_3195, undefined, t228315, uint32_t(1)); });
if (less(get(K2_95406, NM(559), SITE(142660)), Value(0.3), 0)) {
return ({ const Value t228316 = P15_95409; ({ const Value t228317[] = {Value(0.0), Value(0.12), Value(0.14), w_95410, Value(false)}; invoke(t228316, NM(349), SITE(142661), t228317, uint32_t(5)); }); });
}
(void)({ const Value t228318 = T6_95408; ({ const Value t228319[] = {get(T6_95408, NM(7), SITE(142662)), get(T6_95408, NM(8), SITE(142663)), Value(0.6)}; invoke(t228318, NM(239), SITE(142664), t228319, uint32_t(3)); }); });
(void)({ const Value t228320 = P15_95409; ({ const Value t228321[] = {Value(0.0), Value(0.42), Value(0.46), w_95410}; invoke(t228320, NM(349), SITE(142665), t228321, uint32_t(4)); }); });
(void)({ const Value t228322 = P15_95409; ({ const Value t228323[] = {Value(0.0), Value(1.08), Value(0.34), w_95410}; invoke(t228322, NM(349), SITE(142666), t228323, uint32_t(4)); }); });
(void)({ const Value t228324 = P15_95409; ({ const Value t228325[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t228326[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_95411, undefined, t228326, uint32_t(1)); })}; invoke(t228324, NM(488), SITE(142667), t228325, uint32_t(5)); }); });
(void)({ const Value t228327 = P15_95409; ({ const Value t228328[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t228329[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_95411, undefined, t228329, uint32_t(1)); }), Value(false)}; invoke(t228327, NM(349), SITE(142668), t228328, uint32_t(5)); }); });
(void)({ const Value t228330 = P15_95409; ({ const Value t228331[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t228332[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_95411, undefined, t228332, uint32_t(1)); }), Value(false)}; invoke(t228330, NM(349), SITE(142669), t228331, uint32_t(5)); }); });
(void)({ const Value t228333 = P15_95409; ({ const Value t228334[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t228335[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_95411, undefined, t228335, uint32_t(1)); }), Value(1.2)}; invoke(t228333, NM(210), SITE(142670), t228334, uint32_t(3)); }); });
if ((less(({ const Value t228336 = T6_95408; ({ const Value t228337[] = {Value(1.0)}; invoke(t228336, NM(61), SITE(142671), t228337, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K2_95406, NM(207), SITE(142672)), NM(502), SITE(142673)), Value(0.3), 1))) {
(void)({ const Value t228338 = K2_95406; ({ const Value t228339[] = {add(get(q2_95407, NM(103), SITE(142674)), Value(1.3)), get(q2_95407, NM(522), SITE(142675)), ({ Obj* t228340 = object(5); copyInto(t228340, ({ const Value t228341 = K2_95406; ({ const Value t228342[] = {get(q2_95407, NM(532), SITE(142676))}; invoke(t228341, NM(578), SITE(142677), t228342, uint32_t(1)); }); })); t228340->put(NM(152), Value(0.66)); t228340->put(NM(297), Value(3.0)); t228340->put(NM(597), TX(1008)); t228340->put(NM(370), Value((-1.0))); Value{t228340}; })}; invoke(t228338, NM(579), SITE(142678), t228339, uint32_t(3)); }); });
}
return undefined;
}
// r4 127604
Value f15907(Value n3_95509, Value i_95499) { Globals& G = *now_; 
return ({ const Value t228618[] = {get(i_95499, NM(516), SITE(142831)), n3_95509}; call(G.hash_268, undefined, t228618, uint32_t(2)); });
}
// knot 128845
Value w15997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_95843 = c[0]; 
Value q2_95844 = ({ const Value t229275 = get(self, NM(817), SITE(143183)); ({ const Value t229276[] = {i_95843}; invoke(t229275, NM(75), SITE(143184), t229276, uint32_t(1)); }); });
if (!truthy(q2_95844)) {
{
Value p_95845 = ({ const Value t229277 = self; ({ const Value t229278[] = {Value((num(i_95843) * G.KNOT_4158)), G.P11_4168}; invoke(t229277, NM(81), SITE(143185), t229278, uint32_t(2)); }); });
if (less(get(get(self, NM(817), SITE(143186)), NM(111), SITE(143187)), Value(2000.0), 1)) {
(void)({ const Value t229279 = get(self, NM(817), SITE(143188)); invoke(t229279, NM(478), SITE(143189), nullptr, uint32_t(0)); });
}
(void)({ const Value t229280 = get(self, NM(817), SITE(143190)); ({ const Value t229281[] = {i_95843, (q2_95844 = listed({get(p_95845, NM(7), SITE(143191)), get(p_95845, NM(522), SITE(143192))}))}; invoke(t229280, NM(76), SITE(143193), t229281, uint32_t(2)); }); });
}
}
return q2_95844;
}
// function 131417
Value w16175(const Call& c) { (void)c;   const Value T6_96733 = c.fn->held_()[0]; const double m3_96739 = num(c.fn->held_()[1]); const double O2_96740 = num(c.fn->held_()[2]);  Value x_96745 = c[0]; 
return ({ const Value t230608 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t230609[] = {Value(function(w16176, "", 1, {T6_96733, Value(m3_96739), x_96745, Value(O2_96740)}, 2))}; invoke(t230608, NM(16), SITE(144091), t230609, uint32_t(1)); }); });
}
// lamp 133012
Value w16275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97297 = c[0]; Value d_97298 = c[1]; Value y_97299 = c[2]; Value t231283 = c[3]; if (t231283.undef()) t231283 = Value(object()); Value o_97300 = t231283; 
(void)({ const Value t231284 = get(self, NM(197), SITE(144523)); ({ const Value t231285[] = {({ Obj* t231286 = object(8); t231286->put(NM(481), X_97297); t231286->put(NM(473), d_97298); t231286->put(NM(8), y_97299); t231286->put(NM(61), Value(4.6)); t231286->put(NM(186), listed({Value(1.0), Value(0.95), Value(0.84)})); t231286->put(NM(60), Value(0.85)); t231286->put(NM(769), Value(4.4)); copyInto(t231286, o_97300); Value{t231286}; })}; invoke(t231284, NM(2), SITE(144524), t231285, uint32_t(1)); }); });
return undefined;
}
// odds 133730
Value w16344(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97841 = c[0]; Value a2_97842 = c[1]; Value b_97843 = c[2]; 
Box* MAKE_97852 = box();
Value g_97844 = get(get(K2_97841, NM(1903), SITE(145064)), NM(359), SITE(145065)); Value lime_97845 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_97846 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S44_97847 = add(get(K2_97841, NM(103), SITE(145066)), Value(2.0));

MAKE_97852->v = made(SHAPE(2257), {Value(function(w16350, "straw", 2, {K2_97841, a2_97842, b_97843, g_97844, S44_97847}, 2)), Value(function(w16352, "tyres", 2, {lime_97845, K2_97841, a2_97842, b_97843, g_97844, S44_97847}, 2)), Value(function(w16354, "drums", 2, {lime_97845, K2_97841, g_97844, a2_97842, b_97843, S44_97847}, 2)), Value(function(w16356, "bags", 2, {K2_97841, a2_97842, b_97843, g_97844, S44_97847}, 2)), Value(function(w16358, "bamboo", 2, {K2_97841, bam_97846, a2_97842, b_97843, g_97844, S44_97847}, 2)), Value(function(w16360, "rope", 2, {K2_97841, lime_97845, a2_97842, b_97843, g_97844, S44_97847, bam_97846}, 2)), Value(function(w16362, "bricks", 2, {K2_97841, a2_97842, b_97843, g_97844, S44_97847}, 2)), Value(function(w16364, "cloth", 2, {K2_97841, a2_97842, b_97843, g_97844, S44_97847, bam_97846}, 2)), Value(function(w16366, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_97852), 0), K2_97841, a2_97842, b_97843, g_97844, S44_97847}, 2))});
for (Walk t232429(({ const Value t232431[] = {get(K2_97841, NM(103), SITE(145067))}; call(G.runs3_4402, undefined, t232431, uint32_t(1)); })); t232429.next();) { const Value t232430 = listOf(t232429.now()); Value A3_97966 = element(t232430, 0.0); Value B14_97967 = element(t232430, 1.0); Value kind3_97968 = element(t232430, 2.0);
if ((less(B14_97967, a2_97842, 1) && less(A3_97966, b_97843, 0))) {
(void)({ const Value t232432 = MAKE_97852->v; const Value t232433 = element(t232432, kind3_97968); ({ const Value t232434[] = {A3_97966, B14_97967}; call(t232433, t232432, t232434, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t232436 = ({ const Value t232435 = g_97844; !truthy(t232435) ? t232435 : Value(less(element(g_97844, 0.0), a2_97842, 3)); }); !truthy(t232436) ? t232436 : Value(less(element(g_97844, 0.0), b_97843, 0)); }))) {
for (Walk t232437(listed({Value((num(element(g_97844, 0.0)) - 0.1)), add(element(g_97844, 1.0), Value(0.1))})); t232437.next();) { Value X_97969 = t232437.now();
{
(void)f16348(X_97969, 0.3, 2.3, MISSING, K2_97841, bam_97846);
(void)({ const Value t232438 = K2_97841; ({ const Value t232439[] = {listed({listed({X_97969, Value(1.9), Value(0.28)}), listed({add(X_97969, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_97969, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_97969, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t232438, NM(169), SITE(145068), t232439, uint32_t(2)); }); });
}
}
}
return undefined;
}
// rope 133802
Value w16360(const Call& c) { (void)c;   const Value K2_97841 = c.fn->held_()[0]; const Value lime_97845 = c.fn->held_()[1]; const Value a2_97842 = c.fn->held_()[2]; const Value b_97843 = c.fn->held_()[3]; const Value g_97844 = c.fn->held_()[4]; const Value S44_97847 = c.fn->held_()[5]; const Value bam_97846 = c.fn->held_()[6];  Value A3_97932 = c[0]; Value B14_97933 = c[1]; 
return f16345(A3_97932, B14_97933, 4.2, Value(function(w16361, "", 3, {K2_97841, lime_97845, bam_97846}, 2)), a2_97842, b_97843, g_97844, S44_97847);
}
// fogAt 136149
Value w16500(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_98643 = c[0]; Value day17_98644 = c[1]; 
return ({ const Value t234566[] = {({ const Value t234567[] = {element(G.FOG_4492, kind3_98643), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc11_4488, undefined, t234567, uint32_t(3)); }), element(G.FOG_4492, kind3_98643), day17_98644}; call(G.mixc11_4488, undefined, t234566, uint32_t(3)); });
}
// add11 136335
Value w16537(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_98748 = c.fn->held_()[0]; const Value S03_98744 = c.fn->held_()[1]; const Value S110_98745 = c.fn->held_()[2]; const Value out10_98739 = c.fn->held_()[3];  Value q2_98818 = c[0]; Value a2_98819 = c[1]; Value b_98820 = c[2]; 
Value A3_98821 = ({ const Value t234833 = self; ({ const Value t234834[] = {q2_98818}; invoke(t234833, NM(775), SITE(146520), t234834, uint32_t(1)); }); });
if (!truthy(({ const Value t234835 = sheets2_98748; ({ const Value t234836[] = {A3_98821}; invoke(t234835, NM(84), SITE(146521), t234836, uint32_t(1)); }); }))) {
{
(void)({ const Value t234837 = sheets2_98748; ({ const Value t234838[] = {A3_98821}; invoke(t234837, NM(307), SITE(146522), t234838, uint32_t(1)); }); });
({ const Value t234839 = A3_98821; const Value t234841 = get(t234839, NM(3443), SITE(146523)); const double t234842 = (num(t234841) + 1.0); set(t234839, NM(3443), Value(t234842), SITE(146524)); t234842; });
}
}
{ double k_98822 = std::floor((Jmax(num(a2_98819), num(S03_98744)) / G.CHUNK_4486));
for (; (({ double t234844 = k_98822; (t234844 * G.CHUNK_4486); }) < Jmin(num(b_98820), num(S110_98745))); (k_98822 = (k_98822 + 1.0))) {
(void)({ const Value t234845 = get(out10_98739, NM(637), SITE(146525)); ({ const Value t234846[] = {made(SHAPE(2285), {TX(2836), Value(true), A3_98821, Value(k_98822), Value((({ double t234847 = k_98822; (t234847 * G.CHUNK_4486); }) + 50.0)), ({ const Value t234848 = get(out10_98739, NM(100), SITE(146526)); ({ const Value t234849[] = {Value(function(w16538, "", 1, {}, 2))}; invoke(t234848, NM(70), SITE(146527), t234849, uint32_t(1)); }); })})}; invoke(t234845, NM(2), SITE(146528), t234846, uint32_t(1)); }); });
} }
return undefined;
}
// function 136403
Value w16558(const Call& c) { (void)c;     Value f3_98900 = c[0]; 
return add(get(f3_98900, NM(770), SITE(146593)), Value(0.8));
}
// function 136479
Value w16574(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98986 = c.fn->held_()[0];  Value i_98987 = c[0]; 
return Value(({ double t235264 = std::fabs((num(get(i_98987, NM(103), SITE(146687))) - num(s2_98986))); less(Value(t235264), add(get(G.STOP_1423, NM(123), SITE(146688)), Value(30.0)), 0); }));
}
// function 136817
Value w16653(const Call& c) { (void)c;   const Value o_99453 = c.fn->held_()[0]; const Value e_99462 = c.fn->held_()[1];  Value f3_99466 = c[0]; 
return add(({ const Value t235806[] = {f3_99466}; call(o_99453, undefined, t235806, uint32_t(1)); }), e_99462);
}
// function 136894
Value w16697(const Call& c) { (void)c;   const Value o_99604 = c.fn->held_()[0];  Value f3_99609 = c[0]; 
return add(({ const Value t235946[] = {f3_99609}; call(o_99604, undefined, t235946, uint32_t(1)); }), Value(1.15));
}
// P15 136936
Value f16708(double e_99687, double r4_99688, Value pt_99683, Value f3_99684, Value o_99685, Value wd_99677) { 
Value p_99689 = ({ const Value t236029[] = {f3_99684, add(o_99685, Value(((std::sin(e_99687) * r4_99688) * 34.0))), Value((-0.18))}; call(pt_99683, undefined, t236029, uint32_t(3)); }); double d_99690 = (((std::cos(e_99687) * r4_99688) * num(wd_99677)) * 0.8);
return listed({({ Value t236030 = element(p_99689, 0.0); add(t236030, Value((num(get(f3_99684, NM(126), SITE(147150))) * d_99690))); }), element(p_99689, 1.0), Value(({ Value t236031 = element(p_99689, 2.0); (num(t236031) - (num(get(f3_99684, NM(186), SITE(147151))) * d_99690)); }))});
}
// function 137326
Value w16763(const Call& c) { (void)c;   const Value D11_99951 = c.fn->held_()[0];  Value __99971 = c[0]; Value i_99972 = c[1]; 
return ({ Value t236512 = add(TX(13895), i_99972); f16759(t236512, 1.5, 0.0, 0.52, 50.0, f16761(1.5, 0.52, add(TX(13896), add(i_99972, Value(1.0))), undefined), undefined, D11_99951); });
}
// nevada 140852
Value w16914(const Call& c) { (void)c;     Value K2_100496 = c[0]; Value n3_100497 = c[1]; Value z_100498 = c[2]; 
return f2966(K2_100496, z_100498);
}
// function 141498
Value w16986(const Call& c) { (void)c;     Value a2_100809 = c[0]; Value b_100810 = c[1]; 
return Value((num(a2_100809) - num(b_100810)));
}
// line10 141820
Value w17034(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T6_101106 = c.fn->held_()[0]; const Value w_101105 = c.fn->held_()[1]; const Value ox_101109 = c.fn->held_()[2]; const Value oy_101110 = c.fn->held_()[3]; const Value oz_101111 = c.fn->held_()[4]; const Value stops2_101124 = c.fn->held_()[5]; const Value tun_101121 = c.fn->held_()[6];  Value s2_101152 = c[0]; 
Value p_101153 = ({ const Value t239276 = T6_101106; ({ const Value t239277[] = {s2_101152, Value(object())}; invoke(t239276, NM(81), SITE(149803), t239277, uint32_t(2)); }); }); Value q2_101154 = ({ const Value t239278 = w_101105; ({ const Value t239279[] = {s2_101152}; invoke(t239278, NM(661), SITE(149804), t239279, uint32_t(1)); }); });
return ({ Obj* t239280 = object(13); t239280->put(NM(103), s2_101152); copyInto(t239280, ({ const Value t239281 = T6_101106; ({ const Value t239282[] = {s2_101152, Value(object())}; invoke(t239281, NM(1197), SITE(149805), t239282, uint32_t(2)); }); })); t239280->put(NM(7), Value((num(get(p_101153, NM(7), SITE(149806))) - num(ox_101109)))); t239280->put(NM(8), Value((num(get(p_101153, NM(8), SITE(149807))) - num(oy_101110)))); t239280->put(NM(522), Value((num(get(p_101153, NM(522), SITE(149808))) - num(oz_101111)))); t239280->put(NM(186), Value(std::cos(num(get(p_101153, NM(60), SITE(149809)))))); t239280->put(NM(126), Value(std::sin(num(get(p_101153, NM(60), SITE(149810)))))); t239280->put(NM(552), get(p_101153, NM(8), SITE(149811))); t239280->put(NM(779), q2_101154); t239280->put(NM(768), Value((num(({ const Value t239283[] = {q2_101154}; call(G.farOf_299, undefined, t239283, uint32_t(1)); })) - 30.0))); t239280->put(NM(774), ({ double t239288 = (30.0 - num(({ const Value t239284[] = {q2_101154}; call(G.nearOf_298, undefined, t239284, uint32_t(1)); }))); add(Value(t239288), (truthy(f17032(s2_101152, stops2_101124)) ? ({ const Value t239285 = self; ({ const Value t239286[] = {f17032(s2_101152, stops2_101124), s2_101152, Value((30.0 - num(({ const Value t239287[] = {q2_101154}; call(G.nearOf_298, undefined, t239287, uint32_t(1)); }))))}; invoke(t239285, NM(1533), SITE(149812), t239286, uint32_t(3)); }); }) : Value(0.0))); })); t239280->put(NM(770), Value((30.0 - num(({ const Value t239289[] = {q2_101154}; call(G.nearOf_298, undefined, t239289, uint32_t(1)); }))))); t239280->put(NM(1797), f17028(s2_101152, tun_101121)); Value{t239280}; });
}
// function 141943
Value w17055(const Call& c) { (void)c;     Value q2_101255 = c[0]; 
return get(q2_101255, NM(140), SITE(149981));
}
// function 142097
Value w17077(const Call& c) { (void)c;   const Value X2_101368 = c.fn->held_()[0]; const Value r4_101369 = c.fn->held_()[1];  Value q2_101370 = c[0]; 
return Value((less(X2_101368, Value((num(get(q2_101370, NM(103), SITE(150019))) - num(r4_101369))), 1) && less(X2_101368, add(get(q2_101370, NM(101), SITE(150020)), r4_101369), 0)));
}
// signal 142430
Value w17141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101651 = c[0]; Value i_101652 = c[1]; Value at19_101653 = c[2]; Value out10_101654 = c[3]; 
Value p_101655 = ({ const Value t240025 = self; ({ const Value t240026[] = {Value((num(get(i_101652, NM(103), SITE(150468))) - 1.0)), out10_101654}; invoke(t240025, NM(178), SITE(150469), t240026, uint32_t(2)); }); });
for (Walk t240027(listed({listed({add(({ Value t240029 = get(p_101655, NM(774), SITE(150470)); add(t240029, Value(G.KERB_1510)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t240030 = (-num(get(p_101655, NM(768), SITE(150471)))); (t240030 - G.KERB_1510); }) - 0.07)), Value((-1.0))})})); t240027.next();) { const Value t240028 = listOf(t240027.now()); Value o_101656 = element(t240028, 0.0); Value dir_101657 = element(t240028, 1.0);
{
(void)({ const Value t240031 = self; ({ const Value t240032[] = {L5_101651, p_101655, at19_101653, o_101656, Value(0.14), Value(5.4), Value(0.14), G.DARK13_4715}; invoke(t240031, NM(766), SITE(150472), t240032, uint32_t(8)); }); });
(void)({ const Value t240033 = self; ({ const Value t240034[] = {L5_101651, p_101655, at19_101653, Value((num(o_101656) - (Jsign(num(o_101656)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK13_4715, Value(5.3)}; invoke(t240033, NM(766), SITE(150473), t240034, uint32_t(9)); }); });
(void)({ const Value t240035 = self; ({ const Value t240036[] = {L5_101651, p_101655, at19_101653, Value((num(o_101656) - (Jsign(num(o_101656)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t240035, NM(766), SITE(150474), t240036, uint32_t(9)); }); });
if (less(dir_101657, Value(0.0), 1)) {
(void)({ const Value t240039 = ({ const Value t240038 = out10_101654; Value t240037 = get(t240038, NM(3515), SITE(150475)); if (!truthy(t240037)) { t240037 = Value(array()); set(t240038, NM(3515), t240037, SITE(150476)); } t240037; }); ({ const Value t240040[] = {made(SHAPE(2329), {i_101652, listed({({ const Value t240041[] = {p_101655, Value((num(o_101656) - 2.9)), add(get(p_101655, NM(552), SITE(150477)), Value(5.6))}; call(at19_101653, undefined, t240041, uint32_t(3)); }), ({ const Value t240042[] = {p_101655, Value((num(o_101656) - 2.9)), add(get(p_101655, NM(552), SITE(150478)), Value(5.27))}; call(at19_101653, undefined, t240042, uint32_t(3)); }), ({ const Value t240043[] = {p_101655, Value((num(o_101656) - 2.9)), add(get(p_101655, NM(552), SITE(150479)), Value(4.94))}; call(at19_101653, undefined, t240043, uint32_t(3)); })})})}; invoke(t240039, NM(2), SITE(150480), t240040, uint32_t(1)); }); });
}
}
}
return undefined;
}
// fence 142447
Value w17145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101666 = c[0]; Value at19_101667 = c[1]; Value out10_101668 = c[2]; 
Value a2_101669 = get(out10_101668, NM(103), SITE(150508)); Value b_101670 = add(a2_101669, get(out10_101668, NM(85), SITE(150509))); Value E2_101671 = get(self, NM(271), SITE(150510)); Value WALL8_101672 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols3_101674 = construct(global(NM(653), SITE(150511)), nullptr, uint32_t(0)); Value C7_101675 = Value(function(w17148, "C7", 1, {cols3_101674, out10_101668, self}, 2));
for (Walk t240068(listed({Value((-1.0)), Value(1.0)})); t240068.next();) { Value side8_101687 = t240068.now();
{
Value runs5_101688 = ({ Arr* t240069 = array(1); spread(t240069, ({ const Value t240070 = E2_101671; ({ const Value t240071[] = {Value((num(a2_101669) - 32.0)), add(b_101670, Value(32.0)), side8_101687}; invoke(t240070, NM(293), SITE(150512), t240071, uint32_t(3)); }); })); Value{t240069}; }); Value bri_101689 = ({ const Value t240072 = get(out10_101668, NM(100), SITE(150513)); ({ const Value t240073[] = {Value(function(w17150, "", 1, {}, 2))}; invoke(t240072, NM(70), SITE(150514), t240073, uint32_t(1)); }); }); Value steel_101690 = ({ const Value t240074 = runs5_101688; ({ const Value t240075[] = {Value(function(w17151, "", 1, {}, 2))}; invoke(t240074, NM(70), SITE(150515), t240075, uint32_t(1)); }); });
for (Walk t240076(bri_101689); t240076.next();) { Value i_101693 = t240076.now();
for (Walk t240077(listed({listed({get(i_101693, NM(103), SITE(150516)), Value((-1.0))}), listed({get(i_101693, NM(101), SITE(150517)), Value(1.0)})})); t240077.next();) { const Value t240078 = listOf(t240077.now()); Value s2_101694 = element(t240078, 0.0); Value d_101695 = element(t240078, 1.0);
{
Value f3_101696 = add(s2_101694, Value((num(d_101695) * 16.0)));
if (((!truthy(({ const Value t240079 = steel_101690; ({ const Value t240080[] = {Value(function(w17152, "", 1, {d_101695, s2_101694}, 2))}; invoke(t240079, NM(73), SITE(150518), t240080, uint32_t(1)); }); })) && !truthy(({ const Value t240081 = bri_101689; ({ const Value t240082[] = {Value(function(w17153, "", 1, {i_101693, s2_101694, f3_101696}, 2))}; invoke(t240081, NM(73), SITE(150519), t240082, uint32_t(1)); }); }))) && !truthy(({ const Value t240083 = get(out10_101668, NM(100), SITE(150520)); ({ const Value t240084[] = {Value(function(w17154, "", 1, {s2_101694, f3_101696}, 2))}; invoke(t240083, NM(73), SITE(150521), t240084, uint32_t(1)); }); })))) {
(void)({ const Value t240085 = runs5_101688; ({ const Value t240086[] = {made(SHAPE(2330), {Value(Jmin(num(s2_101694), num(f3_101696))), Value(Jmax(num(s2_101694), num(f3_101696))), Value(0.0), Value(1.0), Value(function(w17155, "up", 1, {s2_101694}, 2))})}; invoke(t240085, NM(2), SITE(150522), t240086, uint32_t(1)); }); });
}
}
}
}
for (Walk t240087(runs5_101688); t240087.next();) { Value g_101701 = t240087.now();
{
Box* ga_101702 = box(get(g_101701, NM(60), SITE(150523))); Box* gb_101703 = box(get(g_101701, NM(129), SITE(150524)));
Value to2_101704 = (equal(get(g_101701, NM(83), SITE(150527)), Value(2.0)) ? Value(array()) : ({ const Value t240088 = get(out10_101668, NM(100), SITE(150525)); ({ const Value t240089[] = {Value(function(w17156, "", 1, {}, 2))}; invoke(t240088, NM(70), SITE(150526), t240089, uint32_t(1)); }); }));
for (Walk t240090(to2_101704); t240090.next();) { Value i_101713 = t240090.now();
{
if ((({ Value t240091 = get(i_101713, NM(103), SITE(150528)); less(t240091, Value((num(gb_101703->v) - 1.0)), 3); }) && ({ Value t240092 = get(i_101713, NM(103), SITE(150529)); less(t240092, add(gb_101703->v, Value(32.0)), 0); }))) {
(void)(gb_101703->v = get(i_101713, NM(103), SITE(150530)));
}
if ((({ Value t240093 = get(i_101713, NM(101), SITE(150531)); less(t240093, add(ga_101702->v, Value(1.0)), 2); }) && ({ Value t240094 = get(i_101713, NM(101), SITE(150532)); less(t240094, Value((num(ga_101702->v) - 32.0)), 1); }))) {
(void)(ga_101702->v = get(i_101713, NM(101), SITE(150533)));
}
}
}
double x02_101705 = Jmax(num(ga_101702->v), num(a2_101669)); double x12_101706 = Jmin(num(gb_101703->v), num(b_101670));
if (((x12_101706 - x02_101705) < 0.5)) {
continue;
}
Value o_101708 = Value(function(w17158, "o", 1, {to2_101704, side8_101687, self}, 2)); Value l_101711 = f17149(x02_101705, x12_101706, (10.0 / num(({ const Value t240095 = self; ({ const Value t240096[] = {Value(std::floor((({ Value t240097 = get(out10_101668, NM(103), SITE(150534)); (num(t240097) / G.PIECE_4692); }) + 0.5)))}; invoke(t240095, NM(2688), SITE(150535), t240096, uint32_t(1)); }); }))));
if (equal(get(g_101701, NM(83), SITE(150536)), Value(2.0))) {
{
{ Box* X_101726 = box(Value((std::ceil(((x02_101705 + 0.9) / 5.0)) * 5.0)));
for (bool t240098 = false;; t240098 = true) { if (t240098) { X_101726 = box(X_101726->v); (void)(X_101726->v = add(X_101726->v, Value(5.0)));
 } if (!less(X_101726->v, Value(x12_101706), 0)) break;
if (((({ Value t240099 = add(X_101726->v, Value(1.7)); less(t240099, get(g_101701, NM(129), SITE(150537)), 0); }) && !truthy(({ const Value t240100 = bri_101689; ({ const Value t240101[] = {Value(function(w17161, "", 1, {Value(reinterpret_cast<uint64_t>(X_101726), 0)}, 2))}; invoke(t240100, NM(73), SITE(150538), t240101, uint32_t(1)); }); }))) && !truthy(({ const Value t240102 = runs5_101688; ({ const Value t240103[] = {Value(function(w17162, "", 1, {Value(reinterpret_cast<uint64_t>(X_101726), 0)}, 2))}; invoke(t240102, NM(73), SITE(150539), t240103, uint32_t(1)); }); })))) {
{
Value p_101729 = ({ const Value t240104[] = {X_101726->v}; call(C7_101675, undefined, t240104, uint32_t(1)); });
(void)({ const Value t240105 = self; ({ const Value t240106[] = {L5_101666, p_101729, at19_101667, ({ const Value t240107[] = {p_101729}; call(o_101708, undefined, t240107, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t240108 = self; ({ const Value t240109[] = {WALL8_101672, Value(0.6)}; invoke(t240108, NM(512), SITE(150540), t240109, uint32_t(2)); }); })}; invoke(t240105, NM(766), SITE(150541), t240106, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_101730 = 0.0;
for (; ({ double t240111 = (i_101730 + 1.0); less(Value(t240111), lengthOf(l_101711, SITE(150542)), 0); }); (i_101730 = (i_101730 + 1.0))) {
{
Value A3_101731 = element(l_101711, i_101730); Value B14_101732 = element(l_101711, (i_101730 + 1.0));
if (equal(get(g_101701, NM(83), SITE(150543)), Value(1.0))) {
{
Value f3_101739 = Value(function(w17164, "f3", 1, {C7_101675, o_101708, self}, 2)); Value fa_101740 = ({ const Value t240112[] = {A3_101731}; call(f3_101739, undefined, t240112, uint32_t(1)); }); Value fb2_101741 = ({ const Value t240113[] = {B14_101732}; call(f3_101739, undefined, t240113, uint32_t(1)); });
if ((Jmin(num(fa_101740), num(fb2_101741)) < (-0.2))) {
(void)({ const Value t240114 = L5_101666; ({ const Value t240115[] = {f17160(A3_101731, 0.0, fa_101740, C7_101675, at19_101667, o_101708, side8_101687, gb_101703, g_101701, ga_101702, to2_101704), f17160(B14_101732, 0.0, fb2_101741, C7_101675, at19_101667, o_101708, side8_101687, gb_101703, g_101701, ga_101702, to2_101704), f17160(B14_101732, 0.0, Value((-0.1)), C7_101675, at19_101667, o_101708, side8_101687, gb_101703, g_101701, ga_101702, to2_101704), f17160(A3_101731, 0.0, Value((-0.1)), C7_101675, at19_101667, o_101708, side8_101687, gb_101703, g_101701, ga_101702, to2_101704), f17146(WALL8_101672, 0.86), Value(3.0)}; invoke(t240114, NM(767), SITE(150544), t240115, uint32_t(6)); }); });
}
(void)f17163((-0.1), 0.78, f17146(WALL8_101672, 0.92), MISSING, MISSING, L5_101666, A3_101731, B14_101732, C7_101675, at19_101667, o_101708, side8_101687, gb_101703, g_101701, ga_101702, to2_101704);
(void)f17163(0.78, 0.78, ({ const Value t240116 = self; ({ const Value t240117[] = {f17146(WALL8_101672, 1.06), Value(0.9)}; invoke(t240116, NM(512), SITE(150545), t240117, uint32_t(2)); }); }), 0.0, 0.42, L5_101666, A3_101731, B14_101732, C7_101675, at19_101667, o_101708, side8_101687, gb_101703, g_101701, ga_101702, to2_101704);
(void)f17163(0.78, (-0.6), f17146(WALL8_101672, 0.7), 0.42, MISSING, L5_101666, A3_101731, B14_101732, C7_101675, at19_101667, o_101708, side8_101687, gb_101703, g_101701, ga_101702, to2_101704);
}
} else {
{
(void)f17163(0.44, 0.74, G.STEEL11_4712, MISSING, MISSING, L5_101666, A3_101731, B14_101732, C7_101675, at19_101667, o_101708, side8_101687, gb_101703, g_101701, ga_101702, to2_101704);
(void)f17163(0.74, 0.77, G.WHITE32_4714, MISSING, MISSING, L5_101666, A3_101731, B14_101732, C7_101675, at19_101667, o_101708, side8_101687, gb_101703, g_101701, ga_101702, to2_101704);
}
}
}
} }
if (!truthy(get(g_101701, NM(83), SITE(150546)))) {
{ double X_101744 = (std::ceil((x02_101705 / 5.0)) * 5.0);
for (; (X_101744 < x12_101706); (void)(X_101744 = (X_101744 + 5.0))) {
{
Value p_101745 = ({ const Value t240119[] = {Value(X_101744)}; call(C7_101675, undefined, t240119, uint32_t(1)); }); Value u_101746 = f17157(Value(X_101744), gb_101703, g_101701, ga_101702);
if (less(u_101746, Value(0.15), 1)) {
{
double b2_101747 = Jmin((-0.5), (num(({ const Value t240120 = self; ({ const Value t240121[] = {p_101745, ({ Value t240123 = ({ const Value t240122[] = {p_101745}; call(o_101708, undefined, t240122, uint32_t(1)); }); add(t240123, Value((num(side8_101687) * 0.06))); })}; invoke(t240120, NM(1934), SITE(150547), t240121, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t240124 = self; ({ const Value t240125[] = {L5_101666, p_101745, at19_101667, ({ Value t240127 = ({ const Value t240126[] = {p_101745}; call(o_101708, undefined, t240126, uint32_t(1)); }); add(t240127, Value((num(side8_101687) * 0.06))); }), Value(0.1), Value((((0.5 + f17159(Value(X_101744), g_101701, to2_101704)) * num(u_101746)) - b2_101747)), Value(0.1), G.POLE4_4713, Value(b2_101747)}; invoke(t240124, NM(766), SITE(150548), t240125, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t240128 = E2_101671; ({ const Value t240129[] = {add(a2_101669, Value(1.0))}; invoke(t240128, NM(1623), SITE(150549), t240129, uint32_t(1)); }); }))) {
{
Value ch2_101748 = ({ const Value t240130 = get(self, NM(4), SITE(150550)); ({ const Value t240131[] = {add(a2_101669, Value(1.0))}; invoke(t240130, NM(455), SITE(150551), t240131, uint32_t(1)); }); }); Value m3_101749 = (less(side8_101687, Value(0.0), 1) ? ({ Value t240132 = get(ch2_101748, NM(461), SITE(150552)); add(t240132, get(ch2_101748, NM(101), SITE(150553))); }) : Value(0.0)); Value l_101750 = (less(side8_101687, Value(0.0), 0) ? ({ const Value t240133 = get(self, NM(268), SITE(150554)); ({ const Value t240134[] = {a2_101669, b_101670}; invoke(t240133, NM(1815), SITE(150555), t240134, uint32_t(2)); }); }) : ({ const Value t240135 = get(self, NM(268), SITE(150556)); ({ const Value t240136[] = {Value((num(m3_101749) - num(b_101670))), Value((num(m3_101749) - num(a2_101669)))}; invoke(t240135, NM(1815), SITE(150557), t240136, uint32_t(2)); }); }));
for (Walk t240137(l_101750); t240137.next();) { Value q2_101751 = t240137.now();
{
Value X_101752 = (less(side8_101687, Value(0.0), 0) ? get(q2_101751, NM(103), SITE(150558)) : Value((num(m3_101749) - num(get(q2_101751, NM(103), SITE(150559))))));
if (truthy(({ const Value t240146 = ({ const Value t240143 = ({ const Value t240142 = ({ const Value t240141 = ({ const Value t240138 = get(q2_101751, NM(1508), SITE(150560)); truthy(t240138) ? t240138 : Value(less(get(q2_101751, NM(522), SITE(150561)), Value(46.0), 0)); }); truthy(t240141) ? t240141 : Value(!truthy(({ const Value t240139 = E2_101671; ({ const Value t240140[] = {get(q2_101751, NM(91), SITE(150562))}; invoke(t240139, NM(1514), SITE(150563), t240140, uint32_t(1)); }); }))); }); truthy(t240142) ? t240142 : Value(less(X_101752, a2_101669, 0)); }); truthy(t240143) ? t240143 : Value(less(X_101752, b_101670, 3)); }); truthy(t240146) ? t240146 : Value(!truthy(({ const Value t240144 = E2_101671; ({ const Value t240145[] = {X_101752, get(q2_101751, NM(522), SITE(150564)), side8_101687}; invoke(t240144, NM(1565), SITE(150565), t240145, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_101753 = ({ const Value t240147 = self; ({ const Value t240148[] = {X_101752, out10_101668}; invoke(t240147, NM(178), SITE(150566), t240148, uint32_t(2)); }); }); Value e_101754 = (less(side8_101687, Value(0.0), 0) ? get(p_101753, NM(768), SITE(150567)) : get(p_101753, NM(770), SITE(150568))); double o1_101755 = (less(side8_101687, Value(0.0), 0) ? ((num(get(q2_101751, NM(522), SITE(150569))) - 30.0) + 2.0) : ((num(({ Value t240149 = get(p_101753, NM(774), SITE(150570)); add(t240149, get(q2_101751, NM(522), SITE(150571))); })) - 35.6) + 2.0)); Value col_101756 = ({ const Value t240150 = self; ({ const Value t240151[] = {({ const Value t240152[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t240153 = self; ({ const Value t240154[] = {X_101752, Value(56.0), Value(0.0), side8_101687}; invoke(t240153, NM(1792), SITE(150572), t240154, uint32_t(4)); }); }), NM(186), SITE(150573)), Value(0.4)}; call(G.mixc12_4711, undefined, t240152, uint32_t(3)); }), Value(0.6)}; invoke(t240150, NM(512), SITE(150574), t240151, uint32_t(2)); }); }); Value P15_101757 = Value(function(w17165, "P15", 2, {e_101754, X_101752, out10_101668, at19_101667, side8_101687, self}, 2));
{ double o_101762 = (num(e_101754) - 0.05);
for (; (o_101762 < o1_101755); (void)(o_101762 = (o_101762 + 2.5))) {
{
double u_101763 = Jmin(o1_101755, (o_101762 + 2.5));
for (Walk t240156(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t240156.next();) { const Value t240157 = listOf(t240156.now()); Value d0_101764 = element(t240157, 0.0); Value d1_101765 = element(t240157, 1.0);
{
Value s0_101766 = (less(side8_101687, Value(0.0), 0) ? d1_101765 : d0_101764); Value s1_101767 = (less(side8_101687, Value(0.0), 0) ? d0_101764 : d1_101765);
(void)({ const Value t240158 = L5_101666; ({ const Value t240159[] = {({ const Value t240160[] = {Value(o_101762), s0_101766}; call(P15_101757, undefined, t240160, uint32_t(2)); }), ({ const Value t240161[] = {Value(o_101762), s1_101767}; call(P15_101757, undefined, t240161, uint32_t(2)); }), ({ const Value t240162[] = {Value(u_101763), s1_101767}; call(P15_101757, undefined, t240162, uint32_t(2)); }), ({ const Value t240163[] = {Value(u_101763), s0_101766}; call(P15_101757, undefined, t240163, uint32_t(2)); }), col_101756, Value(0.0), listed({add(X_101752, d0_101764), Value(o_101762)}), listed({add(X_101752, d1_101765), Value(o_101762)}), listed({add(X_101752, d1_101765), Value(u_101763)}), listed({add(X_101752, d0_101764), Value(u_101763)})}; invoke(t240158, NM(767), SITE(150575), t240159, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t240164(({ const Value t240165 = E2_101671; ({ const Value t240166[] = {a2_101669, b_101670, side8_101687}; invoke(t240165, NM(1562), SITE(150576), t240166, uint32_t(3)); }); })); t240164.next();) { Value q2_101768 = t240164.now();
if (!truthy(get(q2_101768, NM(462), SITE(150577)))) {
{
Value l_101769 = ({ double t240167 = Jmax(num(a2_101669), num(get(q2_101768, NM(60), SITE(150578)))); f17149(t240167, Jmin(num(b_101670), num(get(q2_101768, NM(129), SITE(150579)))), 2.5); }); Value tar5_101772 = ({ const Value t240171 = get(({ const Value t240169 = ({ const Value t240168[] = {get(self, NM(4), SITE(150580))}; call(G.ageOf_1930, undefined, t240168, uint32_t(1)); }); ({ const Value t240170[] = {get(q2_101768, NM(103), SITE(150581))}; invoke(t240169, NM(256), SITE(150582), t240170, uint32_t(1)); }); }), NM(168), SITE(150583)); ({ const Value t240172[] = {Value(function(w17168, "", 1, {}, 2))}; invoke(t240171, NM(16), SITE(150584), t240172, uint32_t(1)); }); }); Value col_101773 = ({ const Value t240173 = self; ({ const Value t240174[] = {(truthy(get(q2_101768, NM(1512), SITE(150588))) ? tar5_101772 : ({ const Value t240175[] = {listed({Value(156.0), Value(147.0), Value(133.0)}), get(({ const Value t240176 = self; ({ const Value t240177[] = {get(q2_101768, NM(103), SITE(150585)), Value(46.0), Value(0.0), side8_101687}; invoke(t240176, NM(1792), SITE(150586), t240177, uint32_t(4)); }); }), NM(186), SITE(150587)), Value(0.1)}; call(G.mixc12_4711, undefined, t240175, uint32_t(3)); })), Value(0.95)}; invoke(t240173, NM(512), SITE(150589), t240174, uint32_t(2)); }); });
{ double i_101777 = 0.0;
for (; ({ double t240179 = (i_101777 + 1.0); less(Value(t240179), lengthOf(l_101769, SITE(150590)), 0); }); (i_101777 = (i_101777 + 1.0))) {
{
Value A3_101778 = element(l_101769, i_101777); Value B14_101779 = element(l_101769, (i_101777 + 1.0)); bool j_101782 = less(side8_101687, Value(0.0), 0); double k0_101783 = double(j_101782); double k1_101784 = (1.0 - k0_101783);
(void)({ const Value t240180 = L5_101666; ({ const Value t240181[] = {(j_101782 ? f17169(A3_101778, 1.0, C7_101675, at19_101667, side8_101687, q2_101768) : f17169(A3_101778, 0.0, C7_101675, at19_101667, side8_101687, q2_101768)), (j_101782 ? f17169(A3_101778, 0.0, C7_101675, at19_101667, side8_101687, q2_101768) : f17169(A3_101778, 1.0, C7_101675, at19_101667, side8_101687, q2_101768)), (j_101782 ? f17169(B14_101779, 0.0, C7_101675, at19_101667, side8_101687, q2_101768) : f17169(B14_101779, 1.0, C7_101675, at19_101667, side8_101687, q2_101768)), (j_101782 ? f17169(B14_101779, 1.0, C7_101675, at19_101667, side8_101687, q2_101768) : f17169(B14_101779, 0.0, C7_101675, at19_101667, side8_101687, q2_101768)), col_101773, Value(0.0), f17170(A3_101778, k0_101783, side8_101687), f17170(A3_101778, k1_101784, side8_101687), f17170(B14_101779, k1_101784, side8_101687), f17170(B14_101779, k0_101783, side8_101687)}; invoke(t240180, NM(767), SITE(150591), t240181, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 142462
Value w17152(const Call& c) { (void)c;   const Value d_101695 = c.fn->held_()[0]; const Value s2_101694 = c.fn->held_()[1];  Value g_101697 = c[0]; 
return Value((less(d_101695, Value(0.0), 0) ? (({ Value t240195 = get(g_101697, NM(129), SITE(150600)); less(t240195, Value((num(s2_101694) - 32.0)), 1); }) && less(get(g_101697, NM(60), SITE(150601)), s2_101694, 0)) : (({ Value t240196 = get(g_101697, NM(60), SITE(150602)); less(t240196, add(s2_101694, Value(32.0)), 0); }) && less(get(g_101697, NM(129), SITE(150603)), s2_101694, 1))));
}
// function 142570
Value w17176(const Call& c) { (void)c;   const Value X_101829 = c.fn->held_()[0]; const Value z_101819 = c.fn->held_()[1];  Value q3_101854 = c[0]; 
return Value(((less(X_101829, Value((num(get(q3_101854, NM(103), SITE(150798))) - 6.0)), 1) && less(X_101829, add(get(q3_101854, NM(101), SITE(150799)), Value(6.0)), 0)) && less(z_101819, Value(300.0), 0)));
}
// STREET2 142838
Value f17213(Value q2_102125, Value out10_102110, Value i_102109) { 
return ({ const bool t241268 = less(get(q2_102125, NM(522), SITE(151788)), Value(60.0), 0); !t241268 ? Value(t241268) : ({ const Value t241266 = get(out10_102110, NM(100), SITE(151789)); ({ const Value t241267[] = {Value(function(w17214, "", 1, {i_102109}, 2))}; invoke(t241266, NM(73), SITE(151790), t241267, uint32_t(1)); }); }); });
}
// at19 143126
Value w17240(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_102250 = num(c.fn->held_()[0]); const Value i_102247 = c.fn->held_()[1]; const Value c2_102249 = c.fn->held_()[2]; const Value out10_102248 = c.fn->held_()[3]; const bool wet7_102252 = truthy(c.fn->held_()[4]);  Value e_102257 = c[0]; 
double u_102258 = (num(e_102257) / n3_102250); double X_102259 = ({ Value t241394 = get(i_102247, NM(481), SITE(151986)); (num(t241394) - ({ Value t241393 = get(i_102247, NM(271), SITE(151987)); (num(t241393) * num(({ const Value t241392[] = {get(c2_102249, NM(321), SITE(151988)), get(c2_102249, NM(322), SITE(151989)), Value(u_102258)}; call(G.mix3_265, undefined, t241392, uint32_t(3)); }))); })); }); Value p_102260 = ({ const Value t241395 = self; ({ const Value t241396[] = {Value(X_102259), out10_102248}; invoke(t241395, NM(178), SITE(151990), t241396, uint32_t(2)); }); }); Value edge8_102261 = (less(get(i_102247, NM(271), SITE(151993)), Value(0.0), 0) ? get(p_102260, NM(768), SITE(151991)) : get(p_102260, NM(774), SITE(151992))); double lat2_102262 = ({ Value t241398 = get(i_102247, NM(271), SITE(151994)); (num(t241398) * ({ double t241397 = std::fabs(num(get(i_102247, NM(651), SITE(151995)))); Jmax(t241397, num(add(edge8_102261, Value(12.0)))); })); }); Value o_102263 = ({ const Value t241399[] = {p_102260, Value(lat2_102262)}; call(G.lay3_4171, undefined, t241399, uint32_t(2)); }); Value h4_102264 = (wet7_102252 ? Value(1000000000.0) : ({ const Value t241400 = self; ({ const Value t241401[] = {p_102260, get(i_102247, NM(271), SITE(151996)), Value(std::fabs(lat2_102262)), Value(X_102259)}; invoke(t241400, NM(775), SITE(151997), t241401, uint32_t(4)); }); }));
return made(SHAPE(2350), {({ Value t241402 = get(p_102260, NM(7), SITE(151998)); add(t241402, element(o_102263, 0.0)); }), ({ Value t241403 = get(p_102260, NM(522), SITE(151999)); add(t241403, element(o_102263, 1.0)); }), Value(u_102258), Value(Jmax((-40.0), Jmin(0.0, ({ double t241405 = ({ double t241404 = (num(h4_102264) - 0.6); (t241404 - num(get(i_102247, NM(191), SITE(152000)))); }); (t241405 - num(get(c2_102249, NM(368), SITE(152001)))); }))))});
}
// function 143404
Value w17284(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102646 = c[0]; 
return ({ const Value t241946 = self; ({ const Value t241947[] = {k_102646}; invoke(t241946, NM(2493), SITE(152485), t241947, uint32_t(1)); }); });
}
// function 144032
Value w17346(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_102926 = c.fn->held_()[0];  Value n3_102936 = c[0]; Value i_102937 = c[1]; 
return ({ const Value t242907[] = {n3_102936, element(get(B14_102926, NM(506), SITE(153506)), i_102937), Value(0.55)}; call(G.mix11_4752, undefined, t242907, uint32_t(3)); });
}
// warm13 145905
Value w17467(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_4792) && !equal(Value(kindOf(globalOr(NM(3576)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2095)))), TX(0)))) {
(void)(G.spare2_4792 = call(G.born_4791, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t243746 = G.spare2_4792; !truthy(t243746) ? t243746 : Value(!truthy(G.spare22_4793)); }))) {
(void)(G.spare22_4793 = call(G.born_4791, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t243745) { (void)t243745; 
(void)(G.spare22_4793 = null);
} }
return undefined;
}
// function 146659
Value w17557(const Call& c) { (void)c;   Box* L5_103766 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_103767 = c.fn->held_()[1]; const Value m3_103768 = c.fn->held_()[2];  Value e_103771 = c[0]; Value i_103772 = c[1]; 
Value q2_103773 = ({ const Value t244707 = L5_103766->v; ({ const Value t244708[] = {e_103771}; invoke(t244707, NM(193), SITE(155062), t244708, uint32_t(1)); }); });
{ double k_103774 = 0.0;
for (; (k_103774 < 3.0); (k_103774 = (k_103774 + 1.0))) {
(void)({ double t244713 = ({ double t244711 = (num(i_103772) * 4.0); (t244711 + k_103774); }); ({ const double t244712 = (({ Value t244710 = element(q2_103773, k_103774); (num(t244710) - num(element(z_103767, k_103774))); }) / 255.0); put(m3_103768, Value(t244713), Value(t244712)); t244712; }); });
} }
return undefined;
}
// white 146823
Value w17575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103892 = c[0]; 
Value m3_103893 = ({ Value t244988; t244988 = ({ const Value t244989 = get(get(self, NM(537), SITE(155277)), NM(3595), SITE(155278)); if (t244989.none()) goto L244987; get(t244989, NM(3591), SITE(155279)); }); L244987: t244988; }); Value inn_103894 = ({ const Value t244991 = ({ const Value t244990[] = {get(self, NM(4), SITE(155280)), s2_103892}; call(G.underAt_3630, undefined, t244990, uint32_t(2)); }); !truthy(t244991) ? t244991 : m3_103893; }); Value D11_103895 = (truthy(inn_103894) ? ({ const Value t244992 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t244993[] = {Value(function(w17576, "", 1, {m3_103893}, 2))}; invoke(t244992, NM(16), SITE(155281), t244993, uint32_t(1)); }); }) : ({ const Value t244997 = ({ Value t244995; t244995 = ({ const Value t244996 = get(get(self, NM(537), SITE(155282)), NM(3595), SITE(155283)); if (t244996.none()) goto L244994; get(t244996, NM(3596), SITE(155284)); }); L244994: t244995; }); truthy(t244997) ? t244997 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_103896 = Jmax(0.0, (0.46 - num(({ const Value t244998 = global(NM(14), SITE(155285)); ({ Arr* t244999 = array(1); spread(t244999, D11_103895); const Value t244999r = invoke(t244998, NM(130), SITE(155286), t244999->a, uint32_t(t244999->n)); keep(t244999); t244999r; }); }))));
return listed({add(element(D11_103895, 0.0), Value(d_103896)), add(element(D11_103895, 1.0), Value((d_103896 * 0.86))), add(element(D11_103895, 2.0), Value((d_103896 * 0.68)))});
}
// dumb 148078
Value w17636(const Call& c) { (void)c;     Value p_104344 = c[0]; Value lit8_104345 = c[1]; 
return Value((!!truthy(get(p_104344, NM(393), SITE(156223))) && less(lit8_104345, Value(0.1), 2)));
}
// place 148192
Value w17646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104403 = c[0]; Value K2_104404 = c[1]; Value s2_104405 = c[2]; Value own9_104406 = c[3]; 
Value w_104407 = get(A3_104403, NM(4), SITE(156459)); Value t_104408 = get(A3_104403, NM(1565), SITE(156460)); Value l_104409 = get(self, NM(117), SITE(156461)); Value tail4_104410 = ({ const Value t246405 = self; Value t246404 = get(t246405, NM(394), SITE(156462)); if (!truthy(t246404)) { t246404 = Value(array()); set(t246405, NM(394), t246404, SITE(156463)); } t246404; });
(void)({ const double t246407 = ({ const double t246406 = 0.0; set(tail4_104410, NM(82), Value(t246406), SITE(156464)); t246406; }); set(l_104409, NM(82), Value(t246407), SITE(156465)); t246407; });
Value land3_104411 = get(get(w_104407, NM(104), SITE(156466)), NM(80), SITE(156467)); Value H7_104412 = Value(function(w17647, "H7", 1, {w_104407}, 2));
Value rolls_104413 = Value(function(w17648, "rolls", 1, {self}, 2));
for (Walk t246408(get(get(self, NM(807), SITE(156468)), NM(117), SITE(156469))); t246408.next();) { Value o_104419 = t246408.now();
{
double d_104420 = (num(get(o_104419, NM(103), SITE(156470))) - num(s2_104405));
if (((d_104420 < (-G.TAIL_4927)) || (d_104420 > 1500.0))) {
continue;
}
bool past_104421 = (d_104420 < (-14.0));
if ((past_104421 && !(less(get(o_104419, NM(370), SITE(156471)), Value(0.0), 1) && less(get(o_104419, NM(3629), SITE(156472)), Value(0.02), 1)))) {
continue;
}
(void)({ const Value t246409[] = {o_104419}; call(rolls_104413, undefined, t246409, uint32_t(1)); });
const Value t246411 = listOf(({ const Value t246410[] = {o_104419, land3_104411}; call(G.keyOf_4926, undefined, t246410, uint32_t(2)); })); Value key7_104422 = element(t246411, 0.0); Value spec2_104423 = element(t246411, 1.0);
Value parts5_104424 = ({ const Value t246412 = get(A3_104403, NM(173), SITE(156473)); ({ const Value t246413[] = {key7_104422, spec2_104423}; invoke(t246412, NM(1146), SITE(156474), t246413, uint32_t(2)); }); });
if (!truthy(parts5_104424)) {
continue;
}
Value aside7_104425 = ({ double t246420 = (-(num(({ const Value t246414 = w_104407; ({ const Value t246415[] = {get(o_104419, NM(103), SITE(156475)), get(o_104419, NM(81), SITE(156476)), get(o_104419, NM(370), SITE(156477))}; invoke(t246414, NM(522), SITE(156478), t246415, uint32_t(3)); }); })) - 30.0)); add(Value(t246420), ({ const Value t246419 = ({ Value t246417; t246417 = get(({ const Value t246418 = get(o_104419, NM(1572), SITE(156479)); if (t246418.none()) goto L246416; get(t246418, NM(124), SITE(156480)); }), NM(271), SITE(156481)); L246416: t246417; }); truthy(t246419) ? t246419 : Value(0.0); })); }); Value bad_104426 = ({ Value t246422; t246422 = ({ const Value t246423 = get(o_104419, NM(1572), SITE(156482)); if (t246423.none()) goto L246421; get(t246423, NM(124), SITE(156483)); }); L246421: t246422; }); Value own__104427 = ({ const Value t246425 = o_104419; Value t246424 = get(t246425, NM(3630), SITE(156484)); if (!truthy(t246424)) { t246424 = Value(object()); set(t246425, NM(3630), t246424, SITE(156485)); } t246424; }); Value st6_104428 = ({ const Value t246426[] = {o_104419, Value(function(w17649, "", 0, {o_104419, H7_104412}, 2))}; call(G.sure_4925, undefined, t246426, uint32_t(2)); });
if (!truthy(st6_104428)) {
continue;
}
if (({ Value t246427 = get(own__104427, NM(507), SITE(156486)); !equal(t246427, get(self, NM(507), SITE(156487))); })) {
{
(void)({ const Value t246428 = get(self, NM(507), SITE(156488)); set(own__104427, NM(507), t246428, SITE(156489)); t246428; });
(void)({ Value t246444 = get(o_104419, NM(103), SITE(156490)); Value t246445 = get(o_104419, NM(370), SITE(156491)); double t246446 = (0.28 * num(get(element(parts5_104424, 0.0), NM(85), SITE(156492)))); Value t246447 = get(self, NM(2649), SITE(156493)); double t246448 = ({ double t246433 = ({ double t246432 = Jpow(num(({ const Value t246429 = get(o_104419, NM(296), SITE(156494)); truthy(t246429) ? t246429 : Value(0.0); })), 2.0); (t246432 * num(get(({ const Value t246430 = t_104408; ({ const Value t246431[] = {get(o_104419, NM(103), SITE(156495)), Value(object())}; invoke(t246430, NM(81), SITE(156496), t246431, uint32_t(2)); }); }), NM(152), SITE(156497)))); }); (t246433 * num(get(o_104419, NM(370), SITE(156498)))); }); Value t246449 = ({ const Value t246434 = get(o_104419, NM(60), SITE(156499)); truthy(t246434) ? t246434 : Value(0.0); }); Value t246450 = (truthy(get(o_104419, NM(1518), SITE(156504))) ? ({ const Value t246435 = G.BIKES2_4921; ({ const Value t246436[] = {get(o_104419, NM(152), SITE(156500))}; invoke(t246435, NM(84), SITE(156501), t246436, uint32_t(1)); }); }) : ({ const Value t246437 = G.TWO_4922; ({ const Value t246438[] = {get(o_104419, NM(152), SITE(156502))}; invoke(t246437, NM(84), SITE(156503), t246438, uint32_t(1)); }); })); Value t246451 = element(parts5_104424, 1.0); f923(own__104427, t246444, aside7_104425, t246445, t246446, t246447, t246448, t246449, t246450, t246451, (truthy((truthy(get(o_104419, NM(1518), SITE(156510))) ? ({ const Value t246440 = G.BIKES2_4921; ({ const Value t246441[] = {get(o_104419, NM(152), SITE(156506))}; invoke(t246440, NM(84), SITE(156507), t246441, uint32_t(1)); }); }) : ({ const Value t246442 = G.TWO_4922; ({ const Value t246443[] = {get(o_104419, NM(152), SITE(156508))}; invoke(t246442, NM(84), SITE(156509), t246443, uint32_t(1)); }); }))) ? ({ const Value t246439 = get(o_104419, NM(804), SITE(156505)); truthy(t246439) ? t246439 : Value(0.0); }) : null)); });
if (truthy(get(o_104419, NM(3033), SITE(156511)))) {
{
if (truthy(get(own__104427, NM(683), SITE(156512)))) {
(void)({ const Value t246452 = get(own__104427, NM(683), SITE(156513)); const Value t246454 = get(t246452, NM(278), SITE(156514)); const Value t246455 = add(t246454, Value(({ double t246456 = (0.8 * num(get(o_104419, NM(3033), SITE(156515)))); (t246456 * num(get(o_104419, NM(370), SITE(156516)))); }))); set(t246452, NM(278), t246455, SITE(156517)); t246455; });
} else {
(void)({ const Value t246457 = own__104427; const Value t246459 = get(t246457, NM(374), SITE(156518)); const Value t246460 = add(t246459, Value(({ double t246461 = (0.09 * num(get(o_104419, NM(3033), SITE(156519)))); (t246461 * num(get(o_104419, NM(370), SITE(156520)))); }))); set(t246457, NM(374), t246460, SITE(156521)); t246460; });
}
(void)({ const double t246462 = 0.0; set(o_104419, NM(3033), Value(t246462), SITE(156522)); t246462; });
}
}
Value g_104429 = get(o_104419, NM(639), SITE(156523));
if (truthy(({ const Value t246464 = g_104429; !truthy(t246464) ? t246464 : Value(({ Value t246463 = get(g_104429, NM(81), SITE(156524)); equal(t246463, get(get(self, NM(807), SITE(156525)), NM(507), SITE(156526))); })); }))) {
{
(void)({ const Value t246465 = get(g_104429, NM(857), SITE(156527)); set(own__104427, NM(857), t246465, SITE(156528)); t246465; });
(void)({ const Value t246466 = get(g_104429, NM(864), SITE(156529)); set(own__104427, NM(864), t246466, SITE(156530)); t246466; });
(void)({ const Value t246467 = get(g_104429, NM(394), SITE(156531)); set(own__104427, NM(394), t246467, SITE(156532)); t246467; });
}
}
}
}
(void)({ const Value t246468 = parts5_104424; ({ const Value t246469[] = {Value(function(w17650, "", 2, {st6_104428, o_104419, t_104408, aside7_104425, own__104427, Value(past_104421), tail4_104410, l_104409, s2_104405, bad_104426}, 2))}; invoke(t246468, NM(21), SITE(156533), t246469, uint32_t(1)); }); });
}
}
Value G23_104414 = (truthy(({ const bool t246471 = ({ Value t246470 = get(get(self, NM(807), SITE(156536)), NM(117), SITE(156537)); equal(t246470, ({ 0.0; undefined; })); }); t246471 ? Value(t246471) : get(w_104407, NM(457), SITE(156538)); })) ? null : get(get(K2_104404, NM(104), SITE(156534)), NM(1524), SITE(156535))); Value here3_104415 = ({ const Value t246476 = G23_104414; !truthy(t246476) ? t246476 : ({ const Value t246474 = ({ const Value t246472 = w_104407; ({ const Value t246473[] = {Value((num(s2_104405) - 260.0)), add(s2_104405, Value(900.0))}; invoke(t246472, NM(100), SITE(156539), t246473, uint32_t(2)); }); }); ({ const Value t246475[] = {Value(function(w17651, "", 1, {}, 2))}; invoke(t246474, NM(70), SITE(156540), t246475, uint32_t(1)); }); }); });
if (truthy(here3_104415)) {
for (Walk t246477(here3_104415); t246477.next();) { Value i_104438 = t246477.now();
for (Walk t246478(({ Arr* t246479 = array(2); spread(t246479, f4568(w_104407, i_104438)); spread(t246479, (equal(get(G23_104414, NM(532), SITE(156542)), i_104438) ? get(G23_104414, NM(117), SITE(156541)) : Value(array()))); Value{t246479}; })); t246478.next();) { Value o_104439 = t246478.now();
{
double d_104440 = (num(get(o_104439, NM(103), SITE(156543))) - num(s2_104405));
if (((d_104440 < (-14.0)) || (d_104440 > 900.0))) {
continue;
}
(void)({ const Value t246480[] = {o_104439}; call(rolls_104413, undefined, t246480, uint32_t(1)); });
if (truthy(({ const Value t246483 = get(o_104439, NM(3624), SITE(156544)); !truthy(t246483) ? t246483 : Value(({ Value t246482 = get(o_104439, NM(3631), SITE(156545)); !equal(t246482, ({ const Value t246481[] = {o_104439}; call(G.nobody_4784, undefined, t246481, uint32_t(1)); })); })); }))) {
{
Value k_104447 = ({ const Value t246484[] = {o_104439, land3_104411}; call(G.specOf_4786, undefined, t246484, uint32_t(2)); });
if (truthy(({ const Value t246485 = get(A3_104403, NM(173), SITE(156546)); ({ Arr* t246486 = array(1); spread(t246486, k_104447); const Value t246486r = invoke(t246485, NM(1146), SITE(156547), t246486->a, uint32_t(t246486->n)); keep(t246486); t246486r; }); }))) {
{
(void)({ const Value t246487 = k_104447; set(o_104439, NM(3624), t246487, SITE(156548)); t246487; });
(void)({ const Value t246489 = ({ const Value t246488[] = {o_104439}; call(G.nobody_4784, undefined, t246488, uint32_t(1)); }); set(o_104439, NM(3631), t246489, SITE(156549)); t246489; });
}
}
}
} else {
if (!truthy(get(o_104439, NM(3624), SITE(156550)))) {
(void)({ const Value t246491 = ({ const Value t246490[] = {o_104439}; call(G.nobody_4784, undefined, t246490, uint32_t(1)); }); set(o_104439, NM(3631), t246491, SITE(156551)); t246491; });
}
}
const Value t246495 = listOf(({ const Value t246493 = o_104439; Value t246492 = get(t246493, NM(3624), SITE(156552)); if (!truthy(t246492)) { t246492 = ({ const Value t246494[] = {o_104439, land3_104411}; call(G.specOf_4786, undefined, t246494, uint32_t(2)); }); set(t246493, NM(3624), t246492, SITE(156553)); } t246492; })); Value key7_104441 = element(t246495, 0.0); Value spec2_104442 = element(t246495, 1.0); Value parts5_104443 = ({ const Value t246496 = get(A3_104403, NM(173), SITE(156554)); ({ const Value t246497[] = {key7_104441, spec2_104442}; invoke(t246496, NM(1146), SITE(156555), t246497, uint32_t(2)); }); });
if (!truthy(parts5_104443)) {
continue;
}
bool still13_104444 = ((less(get(o_104439, NM(442), SITE(156556)), Value(20.0), 1) && equal(get(o_104439, NM(174), SITE(156557)), Value(99.0))) && !truthy(get(o_104439, NM(1594), SITE(156558)))); Value st6_104445 = ({ const Value t246498[] = {o_104439, Value(function(w17652, "", 0, {o_104439, H7_104412}, 2))}; call(G.sure_4925, undefined, t246498, uint32_t(2)); }); Value lie2_104446 = (still13_104444 ? Value(0.0) : ({ const Value t246499[] = {Value(({ Value t246500 = get(o_104439, NM(103), SITE(156559)); (num(t246500) - num(get(i_104438, NM(103), SITE(156560)))); })), get(o_104439, NM(442), SITE(156561))}; call(G.slope_1756, undefined, t246499, uint32_t(2)); }));
if (truthy(st6_104445)) {
(void)({ const Value t246501 = parts5_104443; ({ const Value t246502[] = {Value(function(w17653, "", 2, {st6_104445, Value(still13_104444), o_104439, t_104408, i_104438, l_104409, s2_104405, H7_104412, lie2_104446, w_104407}, 2))}; invoke(t246501, NM(21), SITE(156562), t246502, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_104407, NM(457), SITE(156563)))) {
(void)({ const Value t246503 = self; ({ const Value t246504[] = {A3_104403, K2_104404, s2_104405, H7_104412}; invoke(t246503, NM(1486), SITE(156564), t246504, uint32_t(4)); }); });
}
(void)({ const Value t246505 = l_104409; ({ const Value t246506[] = {Value(function(w17654, "", 2, {}, 2))}; invoke(t246505, NM(78), SITE(156565), t246506, uint32_t(1)); }); });
if (truthy(own9_104406)) {
{
Value W9_104456 = get(own9_104406, NM(1572), SITE(156566)); Value b_104457 = ({ Value t246508; t246508 = ({ const Value t246509 = W9_104456; if (t246509.none()) goto L246507; get(t246509, NM(124), SITE(156567)); }); L246507: t246508; }); Value gone2_104458 = (truthy(({ const Value t246518 = ({ const Value t246517 = ({ const Value t246516 = W9_104456; !truthy(t246516) ? t246516 : ({ Value t246514; t246514 = ({ const Value t246515 = get(W9_104456, NM(744), SITE(156572)); if (t246515.none()) goto L246513; get(t246515, NM(2210), SITE(156573)); }); L246513: t246514; }); }); !truthy(t246517) ? t246517 : get(get(W9_104456, NM(744), SITE(156574)), NM(1785), SITE(156575)); }); !truthy(t246518) ? t246518 : Value(equal(get(get(W9_104456, NM(186), SITE(156576)), NM(83), SITE(156577)), TX(776))); })) ? ({ const Value t246510 = get(A3_104403, NM(173), SITE(156568)); ({ const Value t246511[] = {add(get(own9_104406, NM(221), SITE(156569)), TX(252)), ({ Obj* t246512 = object(2); copyInto(t246512, get(own9_104406, NM(2444), SITE(156570))); t246512->put(NM(172), Value(true)); Value{t246512}; })}; invoke(t246510, NM(1146), SITE(156571), t246511, uint32_t(2)); }); }) : null); Value left_104459 = (truthy(({ const Value t246525 = get(own9_104406, NM(1580), SITE(156582)); !truthy(t246525) ? t246525 : ({ const Value t246524 = get(({ Value t246522 = G.ART2_708; element(t246522, get(get(own9_104406, NM(2444), SITE(156583)), NM(1518), SITE(156584))); }), NM(137), SITE(156585)); truthy(t246524) ? t246524 : get(({ Value t246523 = G.ART2_708; element(t246523, get(get(own9_104406, NM(2444), SITE(156586)), NM(1518), SITE(156587))); }), NM(378), SITE(156588)); }); })) ? ({ const Value t246519 = get(A3_104403, NM(173), SITE(156578)); ({ const Value t246520[] = {add(get(own9_104406, NM(221), SITE(156579)), TX(252)), ({ Obj* t246521 = object(2); copyInto(t246521, get(own9_104406, NM(2444), SITE(156580))); t246521->put(NM(172), Value(true)); Value{t246521}; })}; invoke(t246519, NM(1146), SITE(156581), t246520, uint32_t(2)); }); }) : null); Value parts5_104460 = ({ const Value t246529 = ({ const Value t246526 = gone2_104458; truthy(t246526) ? t246526 : left_104459; }); truthy(t246529) ? t246529 : ({ const Value t246527 = get(A3_104403, NM(173), SITE(156589)); ({ const Value t246528[] = {get(own9_104406, NM(221), SITE(156590)), get(own9_104406, NM(2444), SITE(156591))}; invoke(t246527, NM(1146), SITE(156592), t246528, uint32_t(2)); }); }); });
if (truthy(({ const Value t246531 = ({ const Value t246530 = W9_104456; !truthy(t246530) ? t246530 : Value(equal(get(get(W9_104456, NM(186), SITE(156593)), NM(83), SITE(156594)), TX(776))); }); !truthy(t246531) ? t246531 : get(own9_104406, NM(1322), SITE(156595)); }))) {
(void)({ const Value t246532 = get(A3_104403, NM(173), SITE(156596)); ({ const Value t246533[] = {add(get(own9_104406, NM(221), SITE(156597)), TX(252)), ({ Obj* t246534 = object(2); copyInto(t246534, get(own9_104406, NM(2444), SITE(156598))); t246534->put(NM(172), Value(true)); Value{t246534}; })}; invoke(t246532, NM(1146), SITE(156599), t246533, uint32_t(2)); }); });
}
Value at19_104461 = ({ const Value t246535 = t_104408; ({ const Value t246536[] = {s2_104405, Value(object())}; invoke(t246535, NM(81), SITE(156600), t246536, uint32_t(2)); }); }); double g_104462 = std::atan((({ Value t246537 = f17647(add(s2_104405, Value(1.5)), w_104407); (num(t246537) - num(f17647(Value((num(s2_104405) - 1.5)), w_104407))); }) / 3.0));
(void)({ const Value t246595 = ({ const Value t246594 = parts5_104460; !truthy(t246594) ? t246594 : made(SHAPE(2409), {null, ({ const Value t246538 = get(own9_104406, NM(610), SITE(156601)); truthy(t246538) ? t246538 : Value(0.0); }), element(parts5_104460, 0.0), Value(0.0), ({ Value t246540; t246540 = ({ const Value t246541 = W9_104456; if (t246541.none()) goto L246539; ({ const Value t246542[] = {element(parts5_104460, 0.0)}; invoke(t246541, NM(3632), SITE(156602), t246542, uint32_t(1)); }); }); L246539: t246540; }), ({ Value t246549 = get(at19_104461, NM(7), SITE(156603)); add(t246549, Value(({ double t246548 = std::cos(num(get(at19_104461, NM(60), SITE(156604)))); (t246548 * num(({ Value t246547 = get(self, NM(271), SITE(156605)); add(t246547, ({ const Value t246546 = ({ Value t246544; t246544 = ({ const Value t246545 = b_104457; if (t246545.none()) goto L246543; get(t246545, NM(271), SITE(156606)); }); L246543: t246544; }); truthy(t246546) ? t246546 : Value(0.0); })); }))); }))); }), ({ Value t246558 = ({ Value t246557 = ({ Value t246556 = ({ Value t246551 = get(at19_104461, NM(8), SITE(156607)); add(t246551, ({ const Value t246550 = get(own9_104406, NM(145), SITE(156608)); truthy(t246550) ? t246550 : Value(0.0); })); }); add(t246556, ({ const Value t246555 = ({ Value t246553; t246553 = ({ const Value t246554 = b_104457; if (t246554.none()) goto L246552; get(t246554, NM(145), SITE(156609)); }); L246552: t246553; }); truthy(t246555) ? t246555 : Value(0.0); })); }); add(t246557, get(self, NM(3626), SITE(156610))); }); add(t246558, get(get(self, NM(3197), SITE(156611)), NM(898), SITE(156612))); }), ({ Value t246565 = get(at19_104461, NM(522), SITE(156613)); add(t246565, Value(({ double t246564 = std::sin(num(get(at19_104461, NM(60), SITE(156614)))); (t246564 * num(({ Value t246563 = get(self, NM(271), SITE(156615)); add(t246563, ({ const Value t246562 = ({ Value t246560; t246560 = ({ const Value t246561 = b_104457; if (t246561.none()) goto L246559; get(t246561, NM(271), SITE(156616)); }); L246559: t246560; }); truthy(t246562) ? t246562 : Value(0.0); })); }))); }))); }), ({ Value t246573 = ({ Value t246568 = ({ Value t246566 = get(at19_104461, NM(60), SITE(156617)); add(t246566, get(self, NM(610), SITE(156618))); }); add(t246568, ({ const Value t246567 = get(own9_104406, NM(2222), SITE(156619)); truthy(t246567) ? t246567 : Value(0.0); })); }); add(t246573, ({ const Value t246572 = ({ Value t246570; t246570 = ({ const Value t246571 = b_104457; if (t246571.none()) goto L246569; get(t246571, NM(857), SITE(156620)); }); L246569: t246570; }); truthy(t246572) ? t246572 : Value(0.0); })); }), ({ Value t246581 = ({ Value t246576 = ({ Value t246574 = add(Value(g_104462), get(self, NM(865), SITE(156621))); add(t246574, get(get(self, NM(3197), SITE(156622)), NM(865), SITE(156623))); }); add(t246576, ({ const Value t246575 = get(own9_104406, NM(380), SITE(156624)); truthy(t246575) ? t246575 : Value(0.0); })); }); add(t246581, ({ const Value t246580 = ({ Value t246578; t246578 = ({ const Value t246579 = b_104457; if (t246579.none()) goto L246577; get(t246579, NM(380), SITE(156625)); }); L246577: t246578; }); truthy(t246580) ? t246580 : Value(0.0); })); }), ({ Value t246591 = ({ Value t246586 = ({ Value t246584 = ({ Value t246583 = ({ Value t246582 = get(self, NM(374), SITE(156626)); add(t246582, get(self, NM(3625), SITE(156627))); }); add(t246583, get(self, NM(566), SITE(156628))); }); add(t246584, get(get(self, NM(3197), SITE(156629)), NM(374), SITE(156630))); }); add(t246586, ({ const Value t246585 = get(own9_104406, NM(374), SITE(156631)); truthy(t246585) ? t246585 : Value(0.0); })); }); add(t246591, ({ const Value t246590 = ({ Value t246588; t246588 = ({ const Value t246589 = b_104457; if (t246589.none()) goto L246587; get(t246589, NM(374), SITE(156632)); }); L246587: t246588; }); truthy(t246590) ? t246590 : Value(0.0); })); }), ({ const Value t246592 = get(own9_104406, NM(392), SITE(156633)); truthy(t246592) ? t246592 : Value(0.0); }), Value(!!truthy(get(own9_104406, NM(158), SITE(156634)))), ({ const Value t246593 = get(own9_104406, NM(66), SITE(156635)); truthy(t246593) ? t246593 : Value(0.0); })}); }); set(self, NM(1077), t246595, SITE(156636)); t246595; });
}
} else {
(void)({ const Value t246596 = null; set(self, NM(1077), t246596, SITE(156637)); t246596; });
}
(void)({ const Value t246597 = get(A3_104403, NM(173), SITE(156638)); invoke(t246597, NM(2455), SITE(156639), nullptr, uint32_t(0)); });
return undefined;
}
// beam 148295
Value w17661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_104488 = c[0]; Value A3_104489 = c[1]; Value K2_104490 = c[2]; Value L5_104491 = c[3]; 
return (truthy(({ const Value t246725 = ({ const Value t246724[] = {o_104488}; call(G.unlit_4918, undefined, t246724, uint32_t(1)); }); truthy(t246725) ? t246725 : Value((less(get(o_104488, NM(174), SITE(156782)), Value(2.0), 1) && !truthy(get(o_104488, NM(1144), SITE(156783))))); })) ? Value(0.0) : ({ const Value t246722[] = {L5_104491, ({ const Value t246723[] = {get(get(A3_104489, NM(4), SITE(156778)), NM(516), SITE(156779)), Value(991.0), Value(double(i32(num(get(o_104488, NM(80), SITE(156780)))) | i32(0.0)))}; call(G.hash_268, undefined, t246723, uint32_t(3)); }), get(K2_104490, NM(1328), SITE(156781))}; call(G.driver2_2618, undefined, t246722, uint32_t(3)); }));
}
// sure 149210
Value w17737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_104790 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_104915 = c[0]; Value f3_104916 = c[1]; 
{ try {
return call(f3_104916, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t247624) { (void)t247624; Value e_104917 = t247624.v;
Value T6_104918 = ({ const Value t247626 = _Ahead_104790->v; Value t247625 = get(t247626, NM(2251), SITE(157490)); if (!truthy(t247625)) { t247625 = construct(global(NM(653), SITE(157492)), nullptr, uint32_t(0)); set(t247626, NM(2251), t247625, SITE(157491)); } t247625; }); Value k_104919 = ({ Value t247627 = add(name_104915, TX(2954)); add(t247627, get(e_104917, NM(2831), SITE(157493))); }); Value n3_104920 = ({ const Value t247630 = ({ const Value t247628 = T6_104918; ({ const Value t247629[] = {k_104919}; invoke(t247628, NM(75), SITE(157494), t247629, uint32_t(1)); }); }); truthy(t247630) ? t247630 : Value(0.0); });
(void)({ const Value t247631 = T6_104918; ({ const Value t247632[] = {k_104919, add(n3_104920, Value(1.0))}; invoke(t247631, NM(76), SITE(157495), t247632, uint32_t(2)); }); });
if (!truthy(n3_104920)) {
(void)({ const Value t247633 = global(NM(2510), SITE(157496)); ({ const Value t247634[] = {TX(2904), k_104919, ({ const Value t247640 = ({ const Value t247638 = ({ const Value t247636 = ({ const Value t247635 = get(e_104917, NM(1620), SITE(157497)); truthy(t247635) ? t247635 : TX(2); }); ({ const Value t247637[] = {TX(2066)}; invoke(t247636, NM(20), SITE(157498), t247637, uint32_t(1)); }); }); ({ const Value t247639[] = {Value(1.0), Value(4.0)}; invoke(t247638, NM(74), SITE(157499), t247639, uint32_t(2)); }); }); ({ const Value t247641[] = {TX(67)}; invoke(t247640, NM(17), SITE(157500), t247641, uint32_t(1)); }); })}; invoke(t247633, NM(32), SITE(157501), t247634, uint32_t(3)); }); });
}
return null;
} }
}
// function 150003
Value w17814(const Call& c) { (void)c;     Value l2_105423 = c[0]; 
return Value(equal(get(l2_105423, NM(83), SITE(159127)), TX(117)));
}
// state 150271
Value w17850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// unlike 150305
Value w17857(const Call& c) { (void)c;     Value a2_105648 = c[0]; Value b_105649 = c[1]; 
if (({ Value t249709 = get(a2_105648, NM(638), SITE(159370)); !equal(t249709, get(b_105649, NM(638), SITE(159371))); })) {
return Value(true);
}
if (truthy(get(a2_105648, NM(638), SITE(159372)))) {
return Value(false);
}
double most2_105650 = 0.0;
for (Walk t249710(listed({TX(1721), TX(14024), TX(1971), TX(3063)})); t249710.next();) { Value k_105651 = t249710.now();
(void)(most2_105650 = ({ double t249716 = most2_105650; Jmax(t249716, ({ double t249715 = ({ double t249713 = std::fabs(({ Value t249711 = element(element(a2_105648, k_105651), 0.0); (num(t249711) - num(element(element(b_105649, k_105651), 0.0))); })); (t249713 + std::fabs(({ Value t249712 = element(element(a2_105648, k_105651), 1.0); (num(t249712) - num(element(element(b_105649, k_105651), 1.0))); }))); }); (t249715 + std::fabs(({ Value t249714 = element(element(a2_105648, k_105651), 2.0); (num(t249714) - num(element(element(b_105649, k_105651), 2.0))); }))); })); }));
}
return Value((most2_105650 > 24.0));
}
// function 151157
Value w17917(const Call& c) { (void)c;   const Value L5_106143 = c.fn->held_()[0];  Value v_106174 = c[0]; 
return Value(Jmax(num(v_106174), (90.0 * num(({ const Value t251066 = get(L5_106143, NM(65), SITE(160624)); truthy(t251066) ? t251066 : Value(0.0); })))));
}
// Wreck 151384
Value w17925(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_5120;
}
// P14 151588
Value w17944(const Call& c) { (void)c;     Value kind3_106321 = c[0]; Value out10_106322 = c[1]; Value sill3_106323 = c[2]; Value top3_106324 = c[3]; Value eng_106325 = c[4]; Value deg_106326 = c[5]; Value hz_106327 = c[6]; Value shake_106328 = c[7]; Value order3_106329 = c[8]; Value more8_106330 = c[9]; 
return ({ Obj* t251257 = object(10); t251257->put(NM(83), kind3_106321); t251257->put(NM(143), out10_106322); t251257->put(NM(813), sill3_106323); t251257->put(NM(13), top3_106324); t251257->put(NM(2149), eng_106325); t251257->put(NM(2076), deg_106326); t251257->put(NM(2706), hz_106327); t251257->put(NM(2450), shake_106328); t251257->put(NM(3754), order3_106329); copyInto(t251257, more8_106330); Value{t251257}; });
}
// rest 153006
Value w18055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106788 = c[0]; 
bool fun_106789 = less(get(self, NM(677), SITE(161895)), Value(1.0), 1);
if ((less(get(t_106788, NM(2001), SITE(161896)), Value(0.0), 2) || less(get(t_106788, NM(1326), SITE(161897)), Value(0.03), 1))) {
return ({ const Value t252852 = self; ({ const Value t252853[] = {TX(1567), t_106788}; invoke(t252852, NM(3241), SITE(161898), t252853, uint32_t(2)); }); });
}
if (less(get(t_106788, NM(2008), SITE(161899)), Value(0.0), 2)) {
return ({ const Value t252854 = self; ({ const Value t252855[] = {TX(178), t_106788}; invoke(t252854, NM(3241), SITE(161900), t252855, uint32_t(2)); }); });
}
if (less(get(t_106788, NM(2260), SITE(161901)), Value(0.0), 1)) {
return ({ const Value t252856 = self; ({ const Value t252857[] = {TX(11935), t_106788}; invoke(t252856, NM(3241), SITE(161902), t252857, uint32_t(2)); }); });
}
if (truthy(({ const Value t252858 = get(self, NM(575), SITE(161903)); truthy(t252858) ? t252858 : Value(less(get(t_106788, NM(2596), SITE(161904)), Value(0.0), 2)); }))) {
return ({ const Value t252859 = self; ({ const Value t252860[] = {TX(14048), t_106788}; invoke(t252859, NM(3241), SITE(161905), t252860, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2086), SITE(161906)))) {
(void)({ const Value t252861 = made(SHAPE(2463), {Value(0.0), TX(14036)}); set(self, NM(404), t252861, SITE(161907)); t252861; });
} else {
if (((less(get(self, NM(3778), SITE(161908)), Value(2.5), 0) && fun_106789) && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t252862 = self; ({ const Value t252863[] = {TX(5328), t_106788}; invoke(t252862, NM(3241), SITE(161909), t252863, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t252865 = fun_106789; !t252865 ? Value(t252865) : ({ const Value t252864 = get(self, NM(2235), SITE(161910)); truthy(t252864) ? t252864 : Value(less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t252866 = made(SHAPE(2463), {Value(0.0), TX(1417)}); set(self, NM(404), t252866, SITE(161911)); t252866; });
}
}
}
return undefined;
}
// step 154406
Value w18136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107467 = c[0]; 
if (((!truthy(get(self, NM(459), SITE(163826))) || less(get(self, NM(174), SITE(163827)), Value(0.0), 0)) || !less(dt_107467, Value(0.0), 1))) {
return get(self, NM(124), SITE(163828));
}
Value p_107468 = get(self, NM(124), SITE(163829)); Value C7_107469 = get(self, NM(186), SITE(163830)); Value L5_107470 = get(self, NM(459), SITE(163831)); Value k_107471 = get(self, NM(83), SITE(163832)); Value m3_107472 = get(self, NM(302), SITE(163833)); double n3_107473 = Jmax(1.0, std::ceil((num(dt_107467) / 0.004))); double h4_107474 = (num(dt_107467) / n3_107473);
(void)({ const Value t254928 = self; const Value t254930 = get(t254928, NM(174), SITE(163834)); const Value t254931 = add(t254930, dt_107467); set(t254928, NM(174), t254931, SITE(163835)); t254931; });
Value u_107475 = get(self, NM(174), SITE(163836));
(void)({ const Value t254932 = global(NM(50), SITE(163837)); ({ const Value t254933[] = {p_107468, G.REST4_5118}; invoke(t254932, NM(55), SITE(163838), t254933, uint32_t(2)); }); });
if (equal(k_107471, TX(2788))) {
{
Value c2_107476 = ({ const Value t254934[] = {get(self, NM(196), SITE(163839)), u_107475}; call(G.travel_4592, undefined, t254934, uint32_t(2)); });
(void)({ const Value t254935 = get(c2_107476, NM(482), SITE(163840)); set(L5_107470, NM(482), t254935, SITE(163841)); t254935; });
(void)({ const Value t254937 = ({ Value t254936 = get(c2_107476, NM(482), SITE(163842)); add(t254936, get(C7_107469, NM(148), SITE(163843))); }); set(L5_107470, NM(321), t254937, SITE(163844)); t254937; });
if ((!truthy(get(self, NM(3837), SITE(163845))) && less(u_107475, Value((num(get(c2_107476, NM(807), SITE(163846))) * 0.3)), 1))) {
{
(void)({ const bool t254938 = true; set(self, NM(3837), Value(t254938), SITE(163847)); t254938; });
(void)({ const double t254941 = (truthy(({ const Value t254939 = L5_107470; ({ const Value t254940[] = {c2_107476}; invoke(t254939, NM(1155), SITE(163849), t254940, uint32_t(1)); }); })) ? (less(element(get(self, NM(516), SITE(163848)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(441), Value(t254941), SITE(163850)); t254941; });
}
}
(void)({ const Value t254942 = get(c2_107476, NM(482), SITE(163851)); set(p_107468, NM(615), t254942, SITE(163852)); t254942; });
(void)({ const Value t254943 = get(c2_107476, NM(116), SITE(163853)); set(p_107468, NM(1991), t254943, SITE(163854)); t254943; });
(void)({ const Value t254944 = self; ({ const Value t254945[] = {p_107468, u_107475, get(c2_107476, NM(203), SITE(163855)), Value((-num(({ const Value t254946[] = {c2_107476, u_107475, get(C7_107469, NM(83), SITE(163856)), Value(({ Value t254947 = get(C7_107469, NM(149), SITE(163857)); (num(t254947) - num(get(C7_107469, NM(148), SITE(163858)))); }))}; call(G.tail2_4593, undefined, t254946, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t254944, NM(891), SITE(163859), t254945, uint32_t(6)); }); });
if ((less(get(c2_107476, NM(203), SITE(163860)), Value(0.25), 1) && less(u_107475, Value(0.5), 1))) {
{ Value i_107477 = ({ const Value t254949 = L5_107470; ({ const Value t254950[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_107475) - 0.5)) * 0.25)))), dt_107467}; invoke(t254949, NM(643), SITE(163861), t254950, uint32_t(3)); }); });
for (; truthy(({ const double t254951 = num(i_107477); i_107477 = Value((t254951 - 1.0)); t254951; })); ) {
(void)({ const Value t254952 = L5_107470; ({ const Value t254953[] = {Value(1.0), Value(({ Value t254955 = ({ Value t254954 = get(c2_107476, NM(482), SITE(163862)); add(t254954, get(C7_107469, NM(2149), SITE(163863))); }); (num(t254955) - (num(get(c2_107476, NM(116), SITE(163864))) * 0.5)); })), Value((num(get(C7_107469, NM(140), SITE(163865))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t254956[] = {({ double t254957 = (num(u_107475) * 90.0); add(Value(t254957), i_107477); })}; call(G.rand_5116, undefined, t254956, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t254952, NM(1033), SITE(163866), t254953, uint32_t(7)); }); });
} }
}
(void)({ const bool t254958 = less(u_107475, Value(2.1), 1); set(self, NM(159), Value(t254958), SITE(163867)); t254958; });
}
} else {
if (equal(k_107471, TX(14078))) {
{
{ double i_107478 = 0.0;
for (; (i_107478 < n3_107473); (i_107478 = (i_107478 + 1.0))) {
(void)({ const Value t254960 = self; ({ const Value t254961[] = {Value(h4_107474), L5_107470}; invoke(t254960, NM(3840), SITE(163868), t254961, uint32_t(2)); }); });
} }
(void)({ const Value t254962 = get(m3_107472, NM(7), SITE(163869)); set(p_107468, NM(615), t254962, SITE(163870)); t254962; });
(void)({ const Value t254963 = get(m3_107472, NM(804), SITE(163871)); set(p_107468, NM(380), t254963, SITE(163872)); t254963; });
(void)({ const Value t254964 = get(self, NM(898), SITE(163873)); set(p_107468, NM(145), t254964, SITE(163874)); t254964; });
if (truthy(get(self, NM(1009), SITE(163875)))) {
{
{ Value i_107479 = ({ const Value t254966 = L5_107470; ({ const Value t254967[] = {Value(1.0), Value((num(({ const Value t254968[] = {Value((num(get(m3_107472, NM(2877), SITE(163876))) / 12.0))}; call(G.clamp22_5110, undefined, t254968, uint32_t(1)); })) * 90.0)), dt_107467}; invoke(t254966, NM(643), SITE(163877), t254967, uint32_t(3)); }); });
for (; truthy(({ const double t254969 = num(i_107479); i_107479 = Value((t254969 - 1.0)); t254969; })); ) {
(void)({ const Value t254970 = L5_107470; ({ const Value t254971[] = {({ Value t254975 = get(m3_107472, NM(7), SITE(163878)); add(t254975, Value((({ double t254974 = (num(({ const Value t254972[] = {({ double t254973 = (num(u_107475) * 77.0); add(Value(t254973), i_107479); })}; call(G.rand_5116, undefined, t254972, uint32_t(1)); })) - 0.5); (t254974 * num(get(C7_107469, NM(85), SITE(163879)))); }) * 0.6))); }), Value(0.03), Value(({ Value t254977 = get(m3_107472, NM(2877), SITE(163880)); (num(t254977) * (0.4 + (0.5 * num(({ const Value t254976[] = {add(i_107479, u_107475)}; call(G.rand_5116, undefined, t254976, uint32_t(1)); }))))); })), Value((num(({ const Value t254978[] = {({ double t254979 = (num(u_107475) * 31.0); add(Value(t254979), i_107479); })}; call(G.rand_5116, undefined, t254978, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t254980[] = {i_107479}; call(G.rand_5116, undefined, t254980, uint32_t(1)); })))))}; invoke(t254970, NM(3469), SITE(163881), t254971, uint32_t(5)); }); });
} }
{ Value i_107480 = ({ const Value t254982 = L5_107470; ({ const Value t254983[] = {Value(2.0), Value((num(({ const Value t254984[] = {Value((num(get(m3_107472, NM(2877), SITE(163882))) / 10.0))}; call(G.clamp22_5110, undefined, t254984, uint32_t(1)); })) * 20.0)), dt_107467}; invoke(t254982, NM(643), SITE(163883), t254983, uint32_t(3)); }); });
for (; truthy(({ const double t254985 = num(i_107480); i_107480 = Value((t254985 - 1.0)); t254985; })); ) {
(void)({ const Value t254986 = L5_107470; ({ const Value t254987[] = {Value(5.0), get(m3_107472, NM(7), SITE(163884)), Value(0.1), Value((num(get(m3_107472, NM(2877), SITE(163885))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t254986, NM(1033), SITE(163886), t254987, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t254991 = ({ const Value t254990 = ({ const Value t254989 = ({ const Value t254988 = get(self, NM(1009), SITE(163887)); !truthy(t254988) ? t254988 : Value(less(get(m3_107472, NM(2877), SITE(163888)), Value(0.2), 0)); }); !truthy(t254989) ? t254989 : Value((std::fabs(num(get(m3_107472, NM(3839), SITE(163889)))) < 0.1)); }); !truthy(t254990) ? t254990 : Value(less(u_107475, Value(1.5), 1)); }); set(self, NM(159), t254991, SITE(163890)); t254991; });
}
} else {
{
if (!truthy(get(self, NM(3091), SITE(163891)))) {
{ double i_107481 = 0.0;
for (; (i_107481 < n3_107473); (i_107481 = (i_107481 + 1.0))) {
(void)({ const Value t254993 = self; ({ const Value t254994[] = {Value(h4_107474), L5_107470, k_107471}; invoke(t254993, NM(1184), SITE(163892), t254994, uint32_t(3)); }); });
} }
}
(void)({ const Value t254995 = global(NM(50), SITE(163893)); ({ const Value t254996[] = {p_107468, made(SHAPE(2484), {(truthy(get(self, NM(3091), SITE(163895))) ? Value(0.0) : get(m3_107472, NM(7), SITE(163894))), get(m3_107472, NM(522), SITE(163896)), get(m3_107472, NM(60), SITE(163897)), get(m3_107472, NM(1991), SITE(163898)), ({ const Value t254997[] = {Value(((-num(get(self, NM(651), SITE(163899)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp22_5110, undefined, t254997, uint32_t(3)); })})}; invoke(t254995, NM(55), SITE(163900), t254996, uint32_t(2)); }); });
(void)({ const Value t254998 = self; ({ const Value t254999[] = {dt_107467, L5_107470, k_107471, u_107475}; invoke(t254998, NM(611), SITE(163901), t254999, uint32_t(4)); }); });
(void)({ const bool t255000 = (less(get(self, NM(1119), SITE(163902)), Value(0.2), 0) && less(u_107475, Value(1.0), 1)); set(self, NM(159), Value(t255000), SITE(163903)); t255000; });
}
}
}
(void)({ const double t255001 = 0.0; set(L5_107470, NM(166), Value(t255001), SITE(163904)); t255001; });
(void)({ const Value t255003 = ({ double t255002 = (num(get(C7_107469, NM(85), SITE(163905))) / 2.0); add(Value(t255002), (equal(k_107471, TX(2788)) ? Value(0.0) : get(m3_107472, NM(7), SITE(163906)))); }); set(L5_107470, NM(166), t255003, SITE(163907)); t255003; });
(void)({ const Value t255005 = ({ Value t255004 = (equal(k_107471, TX(2788)) ? get(L5_107470, NM(482), SITE(163908)) : get(m3_107472, NM(7), SITE(163909))); add(t255004, get(C7_107469, NM(148), SITE(163910))); }); set(L5_107470, NM(321), t255005, SITE(163911)); t255005; });
(void)({ const Value t255006 = L5_107470; ({ const Value t255007[] = {dt_107467}; invoke(t255006, NM(2744), SITE(163912), t255007, uint32_t(1)); }); });
return p_107468;
}
// function 154834
Value w18164(const Call& c) { Globals& G = *now_; (void)c;     Value v_107862 = c[0]; 
return ({ const Value t255742[] = {Value(Jround(num(v_107862))), Value(0.0), Value(255.0)}; call(G.clamp22_5110, undefined, t255742, uint32_t(3)); });
}
// broken 155391
Value w18225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108067 = c[0]; Value rival_108068 = c[1]; Value dt_108069 = c[2]; Value s2_108070 = c[3]; 
Value sc_108071 = get(self, NM(2217), SITE(165220)); Value a2_108072 = ({ Value t256406 = G.ART2_708; element(t256406, get(self, NM(83), SITE(165221))); }); Value g_108073 = get(sc_108071, NM(3464), SITE(165222)); Value W9_108074 = ({ const Value t256408 = self; Value t256407 = get(t256408, NM(1572), SITE(165223)); if (!truthy(t256407)) { t256407 = construct(get(self, NM(3872), SITE(165225)), nullptr, uint32_t(0)); set(t256408, NM(1572), t256407, SITE(165224)); } t256407; }); Value l_108075 = Value(array());
if (truthy(({ const Value t256409 = get(sc_108071, NM(677), SITE(165226)); !truthy(t256409) ? t256409 : g_108073; }))) {
{
Value coat3_108086 = get(({ const Value t256410[] = {get(self, NM(83), SITE(165227))}; call(G.worn_383, undefined, t256410, uint32_t(1)); }), NM(186), SITE(165228)); Value k_108087 = add(add(get(self, NM(83), SITE(165229)), TX(254)), coat3_108086);
if (!equal(({ Value t256412; t256412 = ({ const Value t256413 = get(W9_108074, NM(186), SITE(165230)); if (t256413.none()) goto L256411; get(t256413, NM(80), SITE(165231)); }); L256411: t256412; }), k_108087)) {
(void)({ const Value t256414 = W9_108074; ({ const Value t256415[] = {({ Obj* t256416 = object(2); copyInto(t256416, ({ Value t256417 = get(self, NM(83), SITE(165232)); Value t256418 = get(sc_108071, NM(83), SITE(165233)); f18226(t256417, t256418, get(sc_108071, NM(652), SITE(165234)), coat3_108086, k_108087); })); t256416->put(NM(2149), Value(({ Value t256420 = get(get(sc_108071, NM(186), SITE(165235)), NM(2149), SITE(165236)); (num(t256420) - (num(({ Value t256419 = get(g_108073, NM(166), SITE(165237)); add(t256419, get(g_108073, NM(394), SITE(165238))); })) / 2.0)); }))); Value{t256416}; })}; invoke(t256414, NM(1146), SITE(165239), t256415, uint32_t(1)); }); });
}
(void)({ const Value t256421 = W9_108074; ({ const Value t256422[] = {sc_108071, Value(({ Value t256427 = ({ Value t256424 = get(sc_108071, NM(321), SITE(165240)); add(t256424, Value((num(({ Value t256423 = get(g_108073, NM(166), SITE(165241)); add(t256423, get(g_108073, NM(394), SITE(165242))); })) / 2.0))); }); (num(t256427) - ({ Value t256426 = ({ const Value t256425 = get(t_108067, NM(1912), SITE(165243)); truthy(t256425) ? t256425 : Value(0.0); }); (num(t256426) - (num(lengthOf(a2_108072, SITE(165244))) / 2.0)); })); })), dt_108069}; invoke(t256421, NM(2707), SITE(165245), t256422, uint32_t(3)); }); });
(void)({ const Value t256428 = l_108075; ({ const Value t256429[] = {listed({W9_108074, made(SHAPE(2504), {s2_108070, Value(0.0)})})}; invoke(t256428, NM(2), SITE(165246), t256429, uint32_t(1)); }); });
}
}
Value V5_108077 = ({ const Value t256431 = self; Value t256430 = get(t256431, NM(3874), SITE(165247)); if (!truthy(t256430)) { t256430 = construct(get(self, NM(3872), SITE(165249)), nullptr, uint32_t(0)); set(t256431, NM(3874), t256430, SITE(165248)); } t256430; });
if (truthy(({ const Value t256435 = ({ const Value t256433 = rival_108068; !truthy(t256433) ? t256433 : Value(({ Value t256432 = get(rival_108068, NM(2162), SITE(165250)); !equal(t256432, ({ 0.0; undefined; })); })); }); !truthy(t256435) ? t256435 : Value(({ Value t256434 = get(rival_108068, NM(1912), SITE(165251)); less(t256434, get(rival_108068, NM(2162), SITE(165252)), 3); })); }))) {
{
Value i_108088 = get(rival_108068, NM(83), SITE(165253)); Value A3_108089 = element(G.ART2_708, i_108088); Value k_108090 = add(i_108088, get(rival_108068, NM(91), SITE(165254)));
if (!equal(({ Value t256437; t256437 = ({ const Value t256438 = get(V5_108077, NM(186), SITE(165255)); if (t256438.none()) goto L256436; get(t256438, NM(80), SITE(165256)); }); L256436: t256437; }), k_108090)) {
(void)({ const Value t256439 = V5_108077; ({ const Value t256440[] = {({ Obj* t256441 = object(2); copyInto(t256441, ({ Value t256445 = (equal(i_108088, Value(5.0)) ? TX(13908) : (less(lengthOf(A3_108089, SITE(165257)), Value(2.6), 0) ? TX(776) : TX(2744))); f18226(i_108088, t256445, Value(2000.0), ({ Value t256443; t256443 = ({ const Value t256444 = get(rival_108068, NM(1232), SITE(165258)); if (t256444.none()) goto L256442; get(t256444, NM(186), SITE(165259)); }); L256442: t256443; }), k_108090); })); t256441->put(NM(2149), Value((num(lengthOf(A3_108089, SITE(165260))) * 0.22))); Value{t256441}; })}; invoke(t256439, NM(1146), SITE(165261), t256440, uint32_t(1)); }); });
}
Value v_108091 = ({ const Value t256449 = ({ Value t256447; t256447 = ({ const Value t256448 = get(self, NM(3875), SITE(165262)); if (t256448.none()) goto L256446; get(t256448, NM(296), SITE(165263)); }); L256446: t256447; }); truthy(t256449) ? t256449 : Value(0.0); });
if (!truthy(get(V5_108077, NM(220), SITE(165264)))) {
{
(void)({ const Value t256450 = V5_108077; ({ const Value t256451[] = {made(SHAPE(2505), {TX(1567), Value(Jmax(20.0, (num(v_108091) * 3.6))), add(i_108088, Value(1.0))})}; invoke(t256450, NM(1148), SITE(165265), t256451, uint32_t(1)); }); });
(void)({ const double t256453 = ({ Value t256452 = get(rival_108068, NM(1912), SITE(165266)); (num(t256452) - (num(lengthOf(A3_108089, SITE(165267))) / 2.0)); }); set(V5_108077, NM(123), Value(t256453), SITE(165268)); t256453; });
}
}
(void)({ const Value t256454 = V5_108077; ({ const Value t256455[] = {Value(({ double t256457 = ({ Value t256456 = get(rival_108068, NM(1912), SITE(165269)); (num(t256456) - (num(lengthOf(A3_108089, SITE(165270))) / 2.0)); }); (t256457 - num(get(V5_108077, NM(123), SITE(165271)))); })), v_108091}; invoke(t256454, NM(721), SITE(165272), t256455, uint32_t(2)); }); });
(void)({ const Value t256458 = V5_108077; ({ const Value t256459[] = {dt_108069}; invoke(t256458, NM(655), SITE(165273), t256459, uint32_t(1)); }); });
(void)({ const Value t256460 = V5_108077; set(rival_108068, NM(1572), t256460, SITE(165274)); t256460; });
(void)({ const Value t256461 = l_108075; ({ const Value t256462[] = {listed({V5_108077, made(SHAPE(2504), {add(s2_108070, get(V5_108077, NM(123), SITE(165275))), Value((-3.7))})})}; invoke(t256461, NM(2), SITE(165276), t256462, uint32_t(1)); }); });
}
} else {
if (truthy(get(V5_108077, NM(220), SITE(165277)))) {
(void)({ const Value t256463 = V5_108077; invoke(t256463, NM(478), SITE(165278), nullptr, uint32_t(0)); });
}
}
return l_108075;
}
// paved2 156662
Value w18365(const Call& c) { (void)c;     Value t258353 = c[0]; if (t258353.undef()) t258353 = Value(object()); Value o_108607 = t258353; 
return ({ Obj* t258354 = object(9); t258354->put(NM(176), Value(0.0)); t258354->put(NM(520), Value(0.0)); t258354->put(NM(3920), Value((-1.0))); t258354->put(NM(2021), Value(1000000000.0)); t258354->put(NM(183), Value(1.0)); t258354->put(NM(2020), Value(0.0)); t258354->put(NM(647), Value(1.0)); t258354->put(NM(221), TX(2)); copyInto(t258354, o_108607); Value{t258354}; });
}
// constructor 157537
Value w18423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t258932 = 0.0; set(self, NM(7), Value(t258932), SITE(167748)); t258932; });
return self;
}
// nudged 157674
Value w18428(const Call& c) { (void)c;     Value W9_108822 = c[0]; Value d_108823 = c[1]; Value v_108824 = c[2]; 
if (((num(get(W9_108822, NM(866), SITE(167767))) * num(d_108823)) >= 0.0)) {
return undefined;
}
(void)({ const Value t258957 = W9_108822; const Value t258959 = get(t258957, NM(866), SITE(167768)); const double t258960 = (num(t258959) * 0.3); set(t258957, NM(866), Value(t258960), SITE(167769)); t258960; });
(void)({ const Value t258961 = W9_108822; const Value t258963 = get(t258961, NM(645), SITE(167770)); const double t258964 = (num(t258963) * 0.96); set(t258961, NM(645), Value(t258964), SITE(167771)); t258964; });
(void)({ const double t258967 = ({ double t258966 = (-num(({ Value t258965 = get(W9_108822, NM(866), SITE(167772)); add(t258965, Value((num(v_108824) * std::sin(num(get(W9_108822, NM(645), SITE(167773))))))); }))); (t258966 / std::cos(num(get(W9_108822, NM(645), SITE(167774))))); }); set(W9_108822, NM(4), Value(t258967), SITE(167775)); t258967; });
return undefined;
}
// revs 158155
Value w18472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109011 = c[0]; Value H7_109012 = c[1]; 
Value q2_109013 = get(self, NM(779), SITE(168197)); Value D11_109014 = get(self, NM(425), SITE(168198)); Value W9_109015 = get(H7_109012, NM(219), SITE(168199)); Value t_109016 = ({ const Value t259514 = self; const Value t259516 = get(t259514, NM(1298), SITE(168200)); const Value t259517 = add(t259516, dt_109011); set(t259514, NM(1298), t259517, SITE(168201)); t259517; }); Value k_109017 = add(Value(1.0), get(self, NM(245), SITE(168202))); bool late3_109018 = ({ Value t259518 = get(H7_109012, NM(2227), SITE(168203)); less(t259518, Value((1.3 + (num(get(self, NM(3055), SITE(168204))) * 2.0))), 1); }); double want_109019 = (truthy(get(W9_109015, NM(1576), SITE(168213))) ? 0.0 : (truthy(({ const Value t259524 = get(H7_109012, NM(1136), SITE(168211)); truthy(t259524) ? t259524 : Value((equal(get(W9_109015, NM(1913), SITE(168212)), TX(616)) && late3_109018)); })) ? ({ double t259520 = ({ double t259519 = (0.26 + (0.2 * num(get(D11_109014, NM(2998), SITE(168205))))); (t259519 + (0.05 * num(get(self, NM(245), SITE(168206))))); }); (t259520 + (0.015 * std::sin((num(t_109016) * (5.0 + (3.0 * num(k_109017))))))); }) : (({ double t259523 = std::sin(num(({ double t259522 = ((num(t_109016) * num(add(Value(1.9), get(D11_109014, NM(2998), SITE(168208))))) * num(k_109017)); add(Value(t259522), ({ const Value t259521 = self; invoke(t259521, NM(3949), SITE(168209), nullptr, uint32_t(0)); })); }))); (t259523 > (0.8 - (0.25 * num(get(D11_109014, NM(2998), SITE(168210)))))); }) ? (0.2 + (0.3 * num(get(D11_109014, NM(2998), SITE(168207))))) : 0.0)));
Value to2_109020 = ({ Value t259526 = get(q2_109013, NM(2025), SITE(168214)); add(t259526, Value((want_109019 * ({ Value t259525 = get(q2_109013, NM(24), SITE(168215)); (num(t259525) - num(get(q2_109013, NM(2025), SITE(168216)))); })))); }); bool up6_109021 = less(to2_109020, get(self, NM(1162), SITE(168217)), 1);
(void)({ const double t259530 = ({ Value t259529 = get(q2_109013, NM(2025), SITE(168218)); Jmax(num(t259529), num(({ Value t259528 = get(self, NM(1162), SITE(168219)); add(t259528, Value(({ double t259527 = (num(to2_109020) - num(get(self, NM(1162), SITE(168220)))); (t259527 * Jmin(1.0, (num(dt_109011) * (up6_109021 ? 8.0 : 3.0)))); }))); }))); }); set(self, NM(1162), Value(t259530), SITE(168221)); t259530; });
(void)({ const double t259532 = (!truthy(want_109019) ? 0.0 : ((up6_109021 && ({ double t259531 = (num(to2_109020) - num(get(self, NM(1162), SITE(168222)))); (t259531 > (0.03 * num(get(q2_109013, NM(24), SITE(168223))))); })) ? 0.7 : 0.15)); set(self, NM(2027), Value(t259532), SITE(168224)); t259532; });
return undefined;
}
// now 158746
Value w18522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109329 = get(self, NM(2609), SITE(169017));
if (!truthy(get(self, NM(220), SITE(169018)))) {
return null;
}
(void)({ const Value t260313 = self; invoke(t260313, NM(1973), SITE(169019), nullptr, uint32_t(0)); });
Value two11_109330 = get(get(self, NM(472), SITE(169020)), NM(736), SITE(169021)); Value who3_109331 = ({ const Value t260314 = get(self, NM(91), SITE(169022)); truthy(t260314) ? t260314 : get(get(self, NM(472), SITE(169023)), NM(424), SITE(169024)); });
return made(SHAPE(2554), {two11_109330, get(self, NM(1892), SITE(169025)), (truthy(get(L5_109329, NM(441), SITE(169031))) ? glue({get(L5_109329, NM(441), SITE(169026)), TX(67), (equal(get(L5_109329, NM(2307), SITE(169027)), TX(13)) ? TX(13) : TX(14303)), TX(14304)}) : (truthy(get(self, NM(3957), SITE(169030))) ? glue({TX(14305), element(get(self, NM(2438), SITE(169028)), 0.0), TX(2835), who3_109331, TX(67), element(get(self, NM(2438), SITE(169029)), 1.0), TX(2884)}) : TX(2))), (!truthy(two11_109330) ? TX(2) : (truthy(get(self, NM(1892), SITE(169033))) ? glue({TX(5144), who3_109331, TX(2884)}) : (truthy(get(self, NM(1893), SITE(169032))) ? glue({who3_109331, TX(14306)}) : TX(2))))});
}
// function 159945
Value w18646(const Call& c) { (void)c;      
return null;
}
// function 160384
Value w18836(const Call& c) { Globals& G = *now_; (void)c;     Value e_109977 = c[0]; 
return Value((({ Value t263521 = ({ const Value t263516 = ({ const Value t263509 = e_109977; ({ const Value t263510[] = {TX(14494), Value(800.0)}; invoke(t263509, NM(2429), SITE(171687), t263510, uint32_t(2)); }); }); truthy(t263516) ? t263516 : Value((0.5 * num(({ const Value t263515 = ({ const Value t263511 = e_109977; ({ const Value t263512[] = {TX(12682), Value(800.0)}; invoke(t263511, NM(2429), SITE(171688), t263512, uint32_t(2)); }); }); truthy(t263515) ? t263515 : ({ const Value t263513 = e_109977; ({ const Value t263514[] = {TX(1472), Value(800.0)}; invoke(t263513, NM(2429), SITE(171689), t263514, uint32_t(2)); }); }); })))); }); (num(t263521) * num(({ Value t263520 = get(e_109977, NM(502), SITE(171690)); add(t263520, (equal(get(e_109977, NM(104), SITE(171693)), TX(531)) ? ({ Value t263519 = get(e_109977, NM(426), SITE(171691)); add(t263519, Value(({ double t263518 = (0.7 * num(get(e_109977, NM(549), SITE(171692)))); (t263518 * num(({ const Value t263517[] = {e_109977, Value(18.0), Value(21.5)}; call(G.hours_5368, undefined, t263517, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// eve5 160422
Value w18873(const Call& c) { (void)c;     Value e_110016 = c[0]; 
return Value(({ Value t263727 = ({ Value t263726 = get(e_110016, NM(426), SITE(171803)); add(t263726, get(e_110016, NM(549), SITE(171804))); }); (num(t263727) * double((less(get(e_110016, NM(633), SITE(171805)), Value(4.0), 1) || less(get(e_110016, NM(633), SITE(171806)), Value(1.0), 0)))); }));
}
// function 160586
Value w18975(const Call& c) { (void)c;     Value e_110124 = c[0]; 
return Value(({ double t264304 = ({ Value t264301 = add(({ const Value t264298 = e_110124; ({ const Value t264299[] = {Value(2000.0)}; invoke(t264298, NM(450), SITE(172097), t264299, uint32_t(1)); }); }), Value(0.06)); (num(t264301) * ({ double t264300 = (0.5 + (0.6 * num(get(e_110124, NM(426), SITE(172098))))); (t264300 + (0.7 * num(get(e_110124, NM(549), SITE(172099))))); })); }); (t264304 * (truthy(({ const Value t264302 = e_110124; ({ const Value t264303[] = {TX(1952)}; invoke(t264302, NM(81), SITE(172100), t264303, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 160622
Value w19007(const Call& c) { (void)c;     Value e_110156 = c[0]; 
return Value((({ Value t264515 = ({ const Value t264511 = e_110156; ({ const Value t264512[] = {TX(618), TX(14457)}; invoke(t264511, NM(81), SITE(172222), t264512, uint32_t(2)); }); }); (num(t264515) * num(({ const Value t264513 = e_110156; ({ const Value t264514[] = {Value(1.0), Value(6.0)}; invoke(t264513, NM(624), SITE(172223), t264514, uint32_t(2)); }); }))); }) * 0.8));
}
// write 162984
Value w19354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_111317 = c[0]; Value w_111318 = c[1]; Value cut3_111319 = c[2]; 
if (truthy(cut3_111319)) {
(void)({ const Value t268663 = self; invoke(t268663, NM(180), SITE(175936), nullptr, uint32_t(0)); });
}
if (less(ms_111317, Value(20.0), 0)) {
(void)({ Value t268665; t268665 = ({ const Value t268666 = self; const Value t268667 = get(t268666, NM(4179), SITE(175937)); if (t268667.none()) goto L268664; ({ Arr* t268668 = array(1); spread(t268668, w_111318); const Value t268668r = call(t268667, t268666, t268668->a, uint32_t(t268668->n)); keep(t268668); t268668r; }); }); L268664: t268665; });
} else {
(void)({ const Value t268671 = ({ const Value t268670 = self; Value t268669 = get(t268670, NM(2425), SITE(175938)); if (!truthy(t268669)) { t268669 = Value(array()); set(t268670, NM(2425), t268669, SITE(175939)); } t268669; }); ({ const Value t268672[] = {({ const Value t268673[] = {Value(function(w19355, "", 0, {w_111318, self}, 2)), ms_111317}; call(global(NM(223), SITE(175940)), undefined, t268673, uint32_t(2)); })}; invoke(t268671, NM(2), SITE(175941), t268672, uint32_t(1)); }); });
}
return undefined;
}
// function 163728
Value w19421(const Call& c) { (void)c;     Value q2_111650 = c[0]; Value n3_111651 = c[1]; 
return listed({Value((num(n3_111651) * 100.0)), q2_111650});
}
// wander 164359
Value w19456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111893 = c[0]; Value dt_111894 = c[1]; Value t270523 = c[2]; if (t270523.undef()) t270523 = Value(object()); const Value t270524 = t270523; needObject(t270524); Value t270525 = get(t270524, NM(1853), SITE(177503)); if (t270525.undef()) t270525 = Value(200.0); Value finish2_111895 = t270525; Value t270526 = get(t270524, NM(780), SITE(177504)); if (t270526.undef()) t270526 = Value(true); Value live3_111896 = t270526; Value t270527 = get(t270524, NM(2539), SITE(177505)); if (t270527.undef()) t270527 = null; Value send2_111897 = t270527; 
Value c2_111898 = get(self, NM(234), SITE(177506));
if (!truthy(({ Value t270529; t270529 = ({ const Value t270530 = c2_111898; if (t270530.none()) goto L270528; get(t270530, NM(1915), SITE(177507)); }); L270528: t270529; }))) {
return Value(array());
}
(void)({ const Value t270531 = c2_111898; ({ const Value t270532[] = {dt_111894, made(SHAPE(2680), {({ const Value t270533 = get(t_111893, NM(1913), SITE(177508)); truthy(t270533) ? t270533 : Value(0.0); }), ({ const Value t270534 = get(t_111893, NM(1912), SITE(177509)); truthy(t270534) ? t270534 : Value(0.0); }), ({ const Value t270535 = get(t_111893, NM(1527), SITE(177510)); truthy(t270535) ? t270535 : Value(0.0); }), get(get(self, NM(3870), SITE(177511)), NM(633), SITE(177512)), finish2_111895, live3_111896})}; invoke(t270531, NM(655), SITE(177513), t270532, uint32_t(2)); }); });
Value S44_111899 = ({ const Value t270537 = self; Value t270536 = get(t270537, NM(2253), SITE(177514)); if (!truthy(t270536)) { t270536 = Value(object()); set(t270537, NM(2253), t270536, SITE(177515)); } t270536; }); double v_111900 = (truthy(get(c2_111898, NM(1141), SITE(177516))) ? 1.0 : 0.0);
if (truthy(({ const Value t270538 = send2_111897; !truthy(t270538) ? t270538 : Value(!equal(element(S44_111899, 125.0), Value(v_111900))); }))) {
{
(void)({ const double t270539 = v_111900; put(S44_111899, Value(125.0), Value(t270539)); t270539; });
(void)({ const Value t270540[] = {Value(125.0), Value(v_111900)}; call(send2_111897, undefined, t270540, uint32_t(2)); });
}
}
return ({ const Value t270541 = get(c2_111898, NM(1339), SITE(177517)); ({ const Value t270542[] = {Value(0.0)}; invoke(t270541, NM(540), SITE(177518), t270542, uint32_t(1)); }); });
}
// step 167513
Value w19749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ds_113441 = c[0]; Value dt_113442 = c[1]; Value t274713 = c[2]; if (t274713.undef()) t274713 = Value(true); Value on14_113443 = t274713; 
(void)(dt_113442 = ({ const Value t274714[] = {dt_113442, Value(0.0), Value(0.1)}; call(G.clamp36_5562, undefined, t274714, uint32_t(3)); }));
(void)({ const Value t274715 = self; const Value t274717 = get(t274715, NM(2055), SITE(181392)); const Value t274718 = add(t274717, dt_113442); set(t274715, NM(2055), t274718, SITE(181393)); t274718; });
if ((less(ds_113441, Value(0.0), 0) || less(ds_113441, Value(8.0), 1))) {
(void)({ const double t274719 = 0.0; set(get(self, NM(113), SITE(181394)), NM(82), Value(t274719), SITE(181395)); t274719; });
}
if (!truthy(on14_113443)) {
for (Walk t274720(listed({get(self, NM(116), SITE(181396)), get(self, NM(61), SITE(181397)), get(self, NM(174), SITE(181398))})); t274720.next();) { Value q2_113447 = t274720.now();
(void)({ const double t274722 = ({ const double t274721 = 0.0; set(q2_113447, NM(129), Value(t274721), SITE(181399)); t274721; }); set(q2_113447, NM(522), Value(t274722), SITE(181400)); t274722; });
}
}
Value done2_113444 = Value(0.0);
for (Walk t274723(get(self, NM(113), SITE(181401))); t274723.next();) { Value q2_113448 = t274723.now();
{
(void)({ const Value t274724 = q2_113448; const Value t274726 = get(t274724, NM(7), SITE(181402)); const double t274727 = (num(t274726) - num(ds_113441)); set(t274724, NM(7), Value(t274727), SITE(181403)); t274727; });
if (less(get(q2_113448, NM(7), SITE(181404)), Value(0.0), 1)) {
continue;
}
double rest5_113449 = (less(ds_113441, Value(0.000001), 1) ? ({ Value t274729 = ({ const Value t274728[] = {Value(((-num(get(q2_113448, NM(7), SITE(181405)))) / num(ds_113441)))}; call(G.clamp36_5562, undefined, t274728, uint32_t(1)); }); (num(t274729) * num(dt_113442)); }) : 0.0);
(void)({ const Value t274730 = self; ({ const Value t274731[] = {Value(({ double t274732 = (num(dt_113442) - rest5_113449); (t274732 - num(done2_113444)); }))}; invoke(t274730, NM(610), SITE(181406), t274731, uint32_t(1)); }); });
(void)(done2_113444 = ({ const Value t274733[] = {done2_113444, Value((num(dt_113442) - rest5_113449))}; call(G.max12_5568, undefined, t274733, uint32_t(2)); }));
(void)({ const bool t274734 = true; set(q2_113448, NM(862), Value(t274734), SITE(181407)); t274734; });
if (less(get(q2_113448, NM(152), SITE(181408)), Value(0.0), 1)) {
(void)({ const Value t274736 = ({ const Value t274735[] = {get(self, NM(1315), SITE(181409)), get(q2_113448, NM(152), SITE(181410))}; call(G.max12_5568, undefined, t274735, uint32_t(2)); }); set(self, NM(1315), t274736, SITE(181411)); t274736; });
}
if (truthy(on14_113443)) {
{
(void)({ const Value t274737 = get(q2_113448, NM(116), SITE(181412)); ({ const Value t274738[] = {Value((-num(get(q2_113448, NM(60), SITE(181413)))))}; invoke(t274737, NM(860), SITE(181414), t274738, uint32_t(1)); }); });
if (truthy(get(q2_113448, NM(271), SITE(181415)))) {
(void)({ const Value t274739 = get(self, NM(174), SITE(181416)); ({ const Value t274740[] = {Value(({ double t274743 = (({ double t274741 = (-num(get(q2_113448, NM(271), SITE(181417)))); (t274741 * num(get(q2_113448, NM(60), SITE(181418)))); }) * 0.27); (t274743 * (({ Value t274742 = get(q2_113448, NM(116), SITE(181419)); equal(t274742, get(self, NM(116), SITE(181420))); }) ? 1.0 : 0.6)); }))}; invoke(t274739, NM(860), SITE(181421), t274740, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t274744 = self; ({ const Value t274745[] = {Value(({ Value t274746 = dt_113442; (num(t274746) - num(done2_113444)); }))}; invoke(t274744, NM(610), SITE(181422), t274745, uint32_t(1)); }); });
if (truthy(({ const Value t274747 = get(self, NM(113), SITE(181423)); ({ const Value t274748[] = {Value(function(w19750, "", 1, {}, 2))}; invoke(t274747, NM(73), SITE(181424), t274748, uint32_t(1)); }); }))) {
(void)({ const Value t274751 = ({ const Value t274749 = get(self, NM(113), SITE(181425)); ({ const Value t274750[] = {Value(function(w19751, "", 1, {}, 2))}; invoke(t274749, NM(70), SITE(181426), t274750, uint32_t(1)); }); }); set(self, NM(113), t274751, SITE(181427)); t274751; });
}
Value f3_113445 = get(get(self, NM(116), SITE(181428)), NM(522), SITE(181429)); Value r4_113446 = get(get(self, NM(61), SITE(181430)), NM(522), SITE(181431));
(void)({ const double t274752 = (num(add(f3_113445, r4_113446)) / 2.0); set(self, NM(898), Value(t274752), SITE(181432)); t274752; });
(void)({ const Value t274755 = ({ const Value t274753[] = {Value(({ double t274754 = (num(f3_113445) - num(r4_113446)); (t274754 / num(get(self, NM(435), SITE(181433)))); })), Value((-G.TIP_5579)), Value(G.TIP_5579)}; call(G.clamp36_5562, undefined, t274753, uint32_t(3)); }); set(self, NM(865), t274755, SITE(181434)); t274755; });
(void)({ const Value t274756 = get(get(self, NM(174), SITE(181435)), NM(522), SITE(181436)); set(self, NM(374), t274756, SITE(181437)); t274756; });
(void)({ const double t274757 = (num(get(self, NM(898), SITE(181438))) * 0.5); set(self, NM(818), Value(t274757), SITE(181439)); t274757; });
{
double x_113452 = ({ double t274758 = (num(get(self, NM(865), SITE(181440))) * 0.5); (t274758 / G.HEAD4_5578); });
(void)({ const double t274761 = ({ double t274760 = (G.HEAD4_5578 * x_113452); (t274760 / num(({ const Value t274759[] = {Value((1.0 + (x_113452 * x_113452)))}; call(G.sqrt5_5564, undefined, t274759, uint32_t(1)); }))); }); set(self, NM(255), Value(t274761), SITE(181441)); t274761; });
}
return self;
}
// rest3 168011
Value w19796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_113575 = get(self, NM(1603), SITE(182106));
(void)({ const Value t275322 = null; set(self, NM(1603), t275322, SITE(182107)); t275322; });
(void)({ Value t275324; t275324 = ({ const Value t275325 = r4_113575; if (t275325.none()) goto L275323; invoke(t275325, NM(101), SITE(182108), nullptr, uint32_t(0)); }); L275323: t275324; });
return undefined;
}
// lit8 168627
Value f19853(double on14_113856, Value x_113822) { 
(void)({ const Value t276476 = (truthy(on14_113856) ? TX(15) : TX(496)); set(x_113822, NM(37), t276476, SITE(183533)); t276476; });
(void)({ const double t276477 = (truthy(on14_113856) ? 5.0 : 0.0); set(x_113822, NM(25), Value(t276477), SITE(183534)); t276477; });
return undefined;
}
// flat12 168731
Value w19861(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_113866 = c.fn->held_()[0]; const Value box11_113882 = c.fn->held_()[1]; const Value st6_113881 = c.fn->held_()[2];   
return f2279(x_113866, box11_113882, get(self, NM(515), SITE(184454)), st6_113881);
}
// rnd 170717
Value w20071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t279136[] = {get(self, NM(516), SITE(186109)), Value(771.0), Value(({ const Value t279137 = self; const Value t279139 = get(t279137, NM(126), SITE(186110)); const double t279140 = (num(t279139) + 1.0); set(t279137, NM(126), Value(t279140), SITE(186111)); t279140; }))}; call(G.hash_268, undefined, t279136, uint32_t(3)); });
}
// none 172327
Value w20182(const Call& c) { (void)c;      
return TX(15081);
}
// tease 172577
Value w20258(const Call& c) { (void)c;      
return TX(15402);
}
// ask 172872
Value w20340(const Call& c) { Globals& G = *now_; (void)c;     Value x_115297 = c[0]; 
return (truthy(({ const Value t280451[] = {x_115297}; call(G.know_5716, undefined, t280451, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2330), TX(15702), TX(15703)}), listed({TX(970), TX(15704), TX(15705)})})}) : null);
}
// with 172999
Value w20379(const Call& c) { (void)c;      
return made(SHAPE(2814), {TX(15874)});
}
// function 173073
Value w20402(const Call& c) { (void)c;     Value x_115358 = c[0]; 
return get(get(x_115358, NM(116), SITE(187875)), NM(2233), SITE(187876));
}
// function 173954
Value w20520(const Call& c) { (void)c;     Value l_115560 = c[0]; 
return get(l_115560, NM(2105), SITE(188099));
}
// ok 174537
Value w20667(const Call& c) { (void)c;     Value s2_115760 = c[0]; 
return Value((less(get(s2_115760, NM(2136), SITE(188376)), Value(3.0), 1) && looseEqual(get(get(s2_115760, NM(2158), SITE(188377)), NM(2327), SITE(188378)), null)));
}
// function 174540
Value w20679(const Call& c) { (void)c;     Value x_115766 = c[0]; 
return Value(!truthy(get(x_115766, NM(833), SITE(188395))));
}
// function 174681
Value w20707(const Call& c) { (void)c;   const Value id_115799 = c.fn->held_()[0];  Value x_115801 = c[0]; 
return Value(({ Value t281243 = get(x_115801, NM(80), SITE(188447)); equal(t281243, Value(num(id_115799))); }));
}
// check 174885
Value w20740(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115892 = c[0]; Value id_115893 = c[1]; Value who3_115894 = c[2]; 
(void)({ const Value t281603[] = {s2_115892}; call(G.free2_5944, undefined, t281603, uint32_t(1)); });
Value c2_115895 = ({ const Value t281604[] = {s2_115892, id_115893}; call(G.own8_5871, undefined, t281604, uint32_t(2)); }); double p_115896 = (equal(who3_115894, TX(3159)) ? 50.0 : 140.0);
(void)({ const Value t281605[] = {({ const Value t281609 = ({ const Value t281606 = c2_115895; !truthy(t281606) ? t281606 : Value(!truthy(get(c2_115895, NM(2148), SITE(188715)))); }); !truthy(t281609) ? t281609 : Value(({ Value t281608 = get(c2_115895, NM(143), SITE(188716)); less(t281608, ({ const Value t281607[] = {s2_115892}; call(G.stamp2_5870, undefined, t281607, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5943, undefined, t281605, uint32_t(2)); });
(void)({ const Value t281610[] = {s2_115892, Value(p_115896)}; call(G.cash_5946, undefined, t281610, uint32_t(2)); });
(void)f5774(s2_115892, Value((-p_115896)), TX(3206));
(void)({ const Value t281611[] = {c2_115895, Value(0.03)}; call(G.learn_5889, undefined, t281611, uint32_t(2)); });
Value found2_115897 = Value(array());
for (Walk t281612(get(c2_115895, NM(2147), SITE(188717))); t281612.next();) { Value x_115898 = t281612.now();
if ((!truthy(get(x_115898, NM(833), SITE(188718))) && !truthy(({ const Value t281613[] = {s2_115892, get(element(G.HANDS_5801, who3_115894), NM(3039), SITE(188719))}; call(G.hit_5763, undefined, t281613, uint32_t(2)); })))) {
{
(void)({ const bool t281615 = ({ const bool t281614 = true; set(x_115898, NM(2131), Value(t281614), SITE(188720)); t281614; }); set(x_115898, NM(833), Value(t281615), SITE(188721)); t281615; });
(void)({ const Value t281616 = found2_115897; ({ const Value t281617[] = {get(({ const Value t281618[] = {get(x_115898, NM(116), SITE(188722)), get(c2_115895, NM(532), SITE(188723))}; call(G.faultOf_5799, undefined, t281618, uint32_t(2)); }), NM(91), SITE(188724))}; invoke(t281616, NM(2), SITE(188725), t281617, uint32_t(1)); }); });
}
}
}
(void)({ const Value t281620 = ({ const Value t281619[] = {s2_115892}; call(G.stamp2_5870, undefined, t281619, uint32_t(1)); }); set(c2_115895, NM(2156), t281620, SITE(188726)); t281620; });
(void)({ const Value t281621[] = {s2_115892, (truthy(lengthOf(found2_115897, SITE(188733))) ? glue({get(element(G.HANDS_5801, who3_115894), NM(91), SITE(188727)), TX(3728), ({ const Value t281622[] = {get(c2_115895, NM(532), SITE(188728))}; call(G.the_5777, undefined, t281622, uint32_t(1)); }), TX(2954), ({ const Value t281625 = ({ const Value t281623 = found2_115897; ({ const Value t281624[] = {TX(16079)}; invoke(t281623, NM(17), SITE(188729), t281624, uint32_t(1)); }); }); invoke(t281625, NM(2208), SITE(188730), nullptr, uint32_t(0)); }), TX(2884)}) : glue({get(element(G.HANDS_5801, who3_115894), NM(91), SITE(188731)), TX(16080), ({ const Value t281626[] = {get(c2_115895, NM(532), SITE(188732))}; call(G.the_5777, undefined, t281626, uint32_t(1)); }), TX(3039), (equal(who3_115894, TX(3159)) ? TX(16081) : TX(16082))}))}; call(G.note_5833, undefined, t281621, uint32_t(2)); });
return undefined;
}
// function 175133
Value w20767(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115992 = c[0]; 
return Value((less(get(get(c3_115992, NM(1845), SITE(189141)), NM(12), SITE(189142)), Value(40.0), 1) && equal(get(({ Value t282211 = G.CARS6_5767; element(t282211, get(c3_115992, NM(532), SITE(189143))); }), NM(83), SITE(189144)), TX(2744))));
}
// no 175359
Value w20784(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116038 = c[0]; Value k_116039 = c[1]; 
(void)({ const Value t282293[] = {s2_116038}; call(G.free2_5944, undefined, t282293, uint32_t(1)); });
Value g_116040 = ({ Value t282294 = get(s2_116038, NM(2166), SITE(189219)); element(t282294, num(k_116039)); });
(void)({ const Value t282295[] = {g_116040, TX(16198)}; call(G.need2_5943, undefined, t282295, uint32_t(2)); });
(void)({ const Value t282296 = get(s2_116038, NM(2166), SITE(189220)); ({ const Value t282297[] = {Value(num(k_116039)), Value(1.0)}; invoke(t282296, NM(540), SITE(189221), t282297, uint32_t(2)); }); });
if (less(get(({ Value t282298 = get(s2_116038, NM(2181), SITE(189222)); element(t282298, get(g_116040, NM(1914), SITE(189223))); }), NM(2297), SITE(189224)), Value(2.0), 1)) {
(void)({ const Value t282299 = ({ Value t282303 = get(s2_116038, NM(2181), SITE(189225)); element(t282303, get(g_116040, NM(1914), SITE(189226))); }); const Value t282301 = get(t282299, NM(2297), SITE(189227)); const Value t282302 = add(t282301, Value(1.0)); set(t282299, NM(2297), t282302, SITE(189228)); t282302; });
}
return undefined;
}
// suits3 176544
Value w20868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116215 = c[0]; Value q2_116216 = c[1]; 
return Value((truthy(get(c2_116215, NM(2182), SITE(189585))) ? 1000000.0 : (truthy(({ const Value t282682 = get(q2_116216, NM(2305), SITE(189583)); truthy(t282682) ? t282682 : get(q2_116216, NM(211), SITE(189584)); })) ? ({ double t282680 = ({ Value t282676 = get(c2_116215, NM(2001), SITE(189575)); Value t282677 = get(c2_116215, NM(2008), SITE(189576)); Value t282678 = get(c2_116215, NM(2152), SITE(189577)); Jmin(Jmin(Jmin(Jmin(num(t282676), num(t282677)), num(t282678)), (num(get(get(c2_116215, NM(1845), SITE(189578)), NM(12), SITE(189579))) * 2.0)), 85.0); }); (t282680 + (num(({ const Value t282679 = get(c2_116215, NM(2201), SITE(189580)); truthy(t282679) ? t282679 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t282681[] = {c2_116215, get(q2_116216, NM(1458), SITE(189581)), get(q2_116216, NM(611), SITE(189582))}; call(G.expected_5864, undefined, t282681, uint32_t(3)); })) * 10.0)))));
}
// function 176723
Value w20934(const Call& c) { (void)c;     Value x_116359 = c[0]; 
return element(x_116359, 1.0);
}
// function 176822
Value w21019(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116497 = c.fn->held_()[0];  Value v_116505 = c[0]; 
return ({ const Value t284075[] = {glue({TX(16721), ({ const Value t284076[] = {v_116505}; call(G.money_5756, undefined, t284076, uint32_t(1)); })}), listed({TX(3345), v_116505}), made(SHAPE(2853), {v_116505, glue({TX(16722), ({ const Value t284077[] = {Value((num(v_116505) * 1.12))}; call(G.money_5756, undefined, t284077, uint32_t(1)); }), TX(2884)}), (({ Value t284079 = get(get(s2_116497, NM(2158), SITE(191028)), NM(4365), SITE(191029)); less(t284079, ({ const Value t284078[] = {s2_116497}; call(G.stamp2_5870, undefined, t284078, uint32_t(1)); }), 1); }) ? TX(16117) : TX(2))})}; call(G.ch_6013, undefined, t284075, uint32_t(3)); });
}
// id 176945
Value f21061(Value n3_116589, Value ids2_116584) { 
return ({ const Value t284230 = element(({ const Value t284229 = ({ const Value t284227 = ids2_116584; ({ const Value t284228[] = {Value(function(w21062, "", 1, {n3_116589}, 2))}; invoke(t284227, NM(208), SITE(191230), t284228, uint32_t(1)); }); }); truthy(t284229) ? t284229 : Value(array()); }), 1.0); truthy(t284230) ? t284230 : TX(2); });
}
// still 177934
Value w21173(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_8382;
}
// function 179281
Value w21339(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117263 = c[0]; 
(void)({ const Value t286078 = p2_117263; ({ const Value t286079[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_6116, Value(0.008)}; invoke(t286078, NM(117), SITE(193023), t286079, uint32_t(3)); }); });
(void)({ const Value t286080 = p2_117263; ({ const Value t286081[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_6116}; invoke(t286080, NM(171), SITE(193024), t286081, uint32_t(4)); }); });
return undefined;
}
// function 179660
Value w21419(const Call& c) { (void)c;   const Value m3_117473 = c.fn->held_()[0]; const Value t_117472 = c.fn->held_()[1]; const Value t0_117466 = c.fn->held_()[2]; const Value t1_117469 = c.fn->held_()[3];  Value p_117474 = c[0]; 
return ({ const Value t286558 = p_117474; ({ const Value t286559[] = {add(get(m3_117473, NM(7), SITE(193417)), Value(0.14)), add(({ Value t286560 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t286560, (less(t_117472, add(t0_117466, Value(1.6)), 0) ? 0.0 : (less(t_117472, Value((num(t1_117469) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w21420, "", 1, {}, 2))}; invoke(t286558, NM(638), SITE(193418), t286559, uint32_t(3)); }); });
}
// function 179716
Value w21440(const Call& c) { (void)c;      
return Value(1.0);
}
// HIGH 179730
Value w21448(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH10_6198);
}
// function 180242
Value w21516(const Call& c) { (void)c;   const Value u_117601 = c.fn->held_()[0]; const Value c2_117599 = c.fn->held_()[1]; Box* n3_117600 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_117602 = c[0]; 
return ({ const Value t286917 = p_117602; ({ const Value t286918[] = {Value(({ double t286920 = (num(u_117601) * 0.5); (t286920 + (0.05 * std::sin(num(({ Value t286919 = get(c2_117599, NM(174), SITE(193734)); add(t286919, Value((num(n3_117600->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_117601) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_117601))))}; invoke(t286917, NM(470), SITE(193735), t286918, uint32_t(5)); }); });
}
// function 180245
Value w21517(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117603 = c[0]; 
const Value t286921 = c2_117603; needObject(t286921); Value P15_117604 = get(t286921, NM(892), SITE(193736)); Value V5_117605 = get(t286921, NM(806), SITE(193737)); Value s2_117606 = get(c2_117603, NM(103), SITE(193738));
if (equal(get(s2_117606, NM(1468), SITE(193739)), TX(4370))) {
{ Box* n3_117607 = box(Value(0.0));
for (bool t286922 = false;; t286922 = true) { if (t286922) { n3_117607 = box(n3_117607->v); (n3_117607->v = Value((num(n3_117607->v) + 1.0)));
 } if (!less(n3_117607->v, Value(5.0), 0)) break;
{
const Value t286924 = listOf(({ Value t286923 = get(c2_117603, NM(174), SITE(193740)); f380(t286923, Value(0.09), n3_117607->v, Value(7.0)); })); Value u_117608 = element(t286924, 0.0); Value r4_117609 = element(t286924, 1.0); Value a2_117610 = ({ Value t286929 = ({ const Value t286925[] = {get(P15_117604, NM(12), SITE(193741)), get(P15_117604, NM(526), SITE(193742)), Value(({ double t286927 = (num(({ const Value t286926[] = {Value(1.0)}; call(r4_117609, undefined, t286926, uint32_t(1)); })) * 0.8); (t286927 + (num(u_117608) * 0.2)); }))}; call(G.mix22_6170, undefined, t286925, uint32_t(3)); }); add(t286929, Value((0.2 * std::sin(num(({ Value t286928 = get(c2_117603, NM(174), SITE(193743)); add(t286928, n3_117607->v); })))))); }); double y_117611 = (3.4 * (1.0 - num(u_117608)));
(void)({ const Value t286930 = get(c2_117603, NM(124), SITE(193744)); ({ const Value t286931[] = {({ const Value t286932 = c2_117603; ({ const Value t286933[] = {a2_117610}; invoke(t286932, NM(481), SITE(193745), t286933, uint32_t(1)); }); }), Value(({ Value t286934 = get(V5_117605, NM(8), SITE(193746)); (num(t286934) - (y_117611 * num(get(V5_117605, NM(152), SITE(193747))))); })), Value(function(w21518, "", 1, {r4_117609, c2_117603, Value(reinterpret_cast<uint64_t>(n3_117607), 0)}, 2))}; invoke(t286930, NM(81), SITE(193748), t286931, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 180249
Value w21519(const Call& c) { (void)c;   const Value r4_117609 = c.fn->held_()[0];  Value p2_117613 = c[0]; 
return ({ const Value t286940 = p2_117613; ({ const Value t286941[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t286943 = listed({TX(16997), TX(16998), TX(16994)}); element(t286943, double(i32((num(({ const Value t286942[] = {Value(2.0)}; call(r4_117609, undefined, t286942, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t286940, NM(472), SITE(193751), t286941, uint32_t(6)); }); });
}
// function 181246
Value w21656(const Call& c) { (void)c;     Value c2_117955 = c[0]; 
return Value((less(get(c2_117955, NM(633), SITE(194484)), Value(21.0), 1) || less(get(c2_117955, NM(633), SITE(194485)), Value(5.0), 0)));
}
// function 183258
Value w21827(const Call& c) { (void)c;     Value l_118420 = c[0]; 
return listed({element(l_118420, 0.0), l_118420});
}
// function 183501
Value w21896(const Call& c) { (void)c;   const Value m3_118608 = c.fn->held_()[0]; const Value r4_118598 = c.fn->held_()[1]; const Value G23_118597 = c.fn->held_()[2]; const Value c2_118595 = c.fn->held_()[3];  Value p_118610 = c[0]; 
Value x_118611 = ({ Value t289492 = get(m3_118608, NM(7), SITE(195459)); add(t289492, Value(({ Value t289491 = ({ const Value t289490 = get(m3_118608, NM(370), SITE(195460)); truthy(t289490) ? t289490 : Value(1.0); }); (num(t289491) * num(add(r4_118598, Value(0.24)))); }))); });
(void)({ const Value t289493 = p_118610; ({ const Value t289494[] = {x_118611, Value(0.0), Value(function(w21897, "", 1, {}, 2))}; invoke(t289493, NM(638), SITE(195461), t289494, uint32_t(3)); }); });
(void)({ const Value t289495 = p_118610; ({ const Value t289496[] = {x_118611, r4_118598, Value(function(w21898, "", 1, {G23_118597, x_118611, r4_118598, c2_118595}, 2))}; invoke(t289495, NM(638), SITE(195462), t289496, uint32_t(3)); }); });
return undefined;
}
// at 183512
Value w21901(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_118616 = c.fn->held_()[0]; const Value w_118617 = c.fn->held_()[1];  Value t_118618 = c[0]; 
Value x02_118619 = add(get(P15_118616, NM(690), SITE(195476)), Value(0.95)); Value hit3_118620 = add(get(P15_118616, NM(690), SITE(195477)), Value(0.3)); Value u_118621 = (less(t_118618, Value(3.0), 0) ? ({ const Value t289511[] = {add(x02_118619, Value(0.4)), hit3_118620, ({ const Value t289512[] = {Value((num(t_118618) / 3.0))}; call(G.clamp55_6323, undefined, t289512, uint32_t(1)); })}; call(G.mix27_6324, undefined, t289511, uint32_t(3)); }) : (less(t_118618, Value(3.5), 0) ? add(hit3_118620, Value(((num(t_118618) - 3.0) * 0.16))) : (less(t_118618, Value(4.4), 0) ? ({ const Value t289513[] = {add(hit3_118620, Value(0.08)), hit3_118620, Value(((num(t_118618) - 3.5) / 0.9))}; call(G.mix27_6324, undefined, t289513, uint32_t(3)); }) : (less(t_118618, Value(5.0), 0) ? add(hit3_118620, Value(((num(t_118618) - 4.4) * 0.2))) : ({ const Value t289514[] = {add(hit3_118620, Value(0.12)), add(x02_118619, Value(0.6)), ({ const Value t289515[] = {Value(((num(t_118618) - 5.0) / 4.0))}; call(G.clamp55_6323, undefined, t289515, uint32_t(1)); })}; call(G.mix27_6324, undefined, t289514, uint32_t(3)); })))));
return made(SHAPE(2943), {({ const Value t289516 = w_118617; ({ const Value t289517[] = {t_118618}; invoke(t289516, NM(81), SITE(195478), t289517, uint32_t(1)); }); }), made(SHAPE(3003), {Value(1.0)}), listed({Value(function(w21902, "", 1, {u_118621, t_118618}, 2))})});
}
// function 184830
Value w22108(const Call& c) { (void)c;   const Value G23_119141 = c.fn->held_()[0]; const double up6_119149 = num(c.fn->held_()[1]);  Value p2_119191 = c[0]; 
return ({ const Value t291597 = p2_119191; ({ const Value t291598[] = {get(G23_119141, NM(2149), SITE(197435)), Value(0.0), Value(function(w22109, "", 1, {Value(up6_119149), G23_119141}, 2))}; invoke(t291597, NM(638), SITE(197436), t291598, uint32_t(3)); }); });
}
// function 185507
Value w22237(const Call& c) { (void)c;   const Value d_119529 = c.fn->held_()[0];  Value c2_119530 = c[0]; 
return f6685(c2_119530, d_119529);
}
// hourOf2 185720
Value w22266(const Call& c) { (void)c;     Value e_119609 = c[0]; 
Value k_119610 = get(e_119609, NM(544), SITE(198291));
return (truthy(k_119610) ? Value(Jmod(num(({ Value t292526 = get(k_119610, NM(140), SITE(198292)); add(t292526, Value(({ Value t292525 = get(k_119610, NM(655), SITE(198293)); (num(t292525) * (truthy(get(e_119609, NM(1177), SITE(198297))) ? (Jmax(0.0, (num(get(e_119609, NM(15), SITE(198294))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_119609, NM(2104), SITE(198295)), SITE(198296))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// function 186157
Value w22336(const Call& c) { Globals& G = *now_; (void)c;   const Value col_119827 = c.fn->held_()[0];  Value p2_119841 = c[0]; 
return ({ const Value t293101 = p2_119841; ({ const Value t293102[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS6_6473, col_119827), 1.0), Value(0.0)}; invoke(t293101, NM(472), SITE(198676), t293102, uint32_t(6)); }); });
}
// function 188018
Value w22576(const Call& c) { (void)c;     Value p2_120853 = c[0]; 
return ({ const Value t295846 = p2_120853; ({ const Value t295847[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t295846, NM(239), SITE(200783), t295847, uint32_t(4)); }); });
}
// prace 189012
Value w22717(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121419 = c[0]; 
Value la_121420 = ({ const Value t297177[] = {get(q2_121419, NM(1077), SITE(201477))}; call(G.long3_6579, undefined, t297177, uint32_t(1)); }); Value lb_121421 = ({ const Value t297178[] = {get(q2_121419, NM(2938), SITE(201478))}; call(G.long3_6579, undefined, t297178, uint32_t(1)); }); double w_121422 = Jmax(11.5, num(add(add(la_121420, Value(Jmin(num(lb_121421), 5.0))), Value(3.4)))); double a2_121423 = (0.3 + (num(la_121420) / 2.0)); Value b_121424 = ({ Value t297179 = add(la_121420, Value(2.9)); add(t297179, Value((num(lb_121421) / 2.0))); });
return made(SHAPE(3102), {Value(w_121422), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t297180 = G.UNDER6_6594; ({ const Value t297181[] = {Value(function(w22718, "", 1, {Value(w_121422)}, 2))}; invoke(t297180, NM(16), SITE(201479), t297181, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4722), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14543), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14544), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4714), Value((-4.0)), Value(0.6)})}), Value(function(w22719, "back", 3, {la_121420, lb_121421}, 2)), Value(function(w22720, "live", 2, {q2_121419, Value(a2_121423), b_121424, la_121420}, 2))});
}
// back 189020
Value w22719(const Call& c) { Globals& G = *now_; (void)c;   const Value la_121420 = c.fn->held_()[0]; const Value lb_121421 = c.fn->held_()[1];  Value p_121427 = c[0]; Value w2_121428 = c[1]; Value h4_121429 = c[2]; 
return ({ const Value t297184[] = {p_121427, w2_121428, h4_121429, made(SHAPE(3108), {Value((num(w2_121428) * 0.62)), listed({listed({Value(1.0), Value((num(la_121420) * 0.45))}), listed({Value(2.0), add(add(la_121420, Value(3.6)), Value((Jmin(num(lb_121421), 4.0) * 0.5)))})}), listed({add(la_121420, Value(1.05))})})}; call(G.fore_6593, undefined, t297184, uint32_t(4)); });
}
// pjob 189051
Value w22724(const Call& c) { (void)c;     Value q2_121445 = c[0]; 
return made(SHAPE(3110), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17948), listed({listed({Value(1.2), TX(1143), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4714), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4714), Value((-5.0)), Value(0.6)})}), Value(function(w22725, "back", 1, {}, 2)), Value(function(w22728, "live", 2, {q2_121445}, 2))});
}
// function 189519
Value w22800(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121641 = c[0]; 
return ({ const Value t297836[] = {p3_121641, Value(object())}; call(G.gearbox_2450, undefined, t297836, uint32_t(2)); });
}
// pick5 189795
Value w22845(const Call& c) { (void)c;     Value d_121751 = c[0]; 
return (equal(get(d_121751, NM(152), SITE(201858)), TX(3040)) ? add(TX(3040), ({ const Value t298191 = get(d_121751, NM(762), SITE(201856)); truthy(t298191) ? t298191 : TX(622); })) : get(d_121751, NM(152), SITE(201857)));
}
// rail2 190199
Value w22878(const Call& c) { Globals& G = *now_; (void)c;     Value p_121891 = c[0]; Value a2_121892 = c[1]; Value b_121893 = c[2]; Value t298416 = c[3]; if (t298416.undef()) t298416 = Value(0.2); Value y_121894 = t298416; Value t298417 = c[4]; if (t298417.undef()) t298417 = Value(object()); Value o_121895 = t298417; 
Value C7_121896 = (truthy(get(o_121895, NM(584), SITE(202045))) ? listed({listed({Value(0.0), TX(5030)}), listed({Value(0.45), TX(5029)}), listed({Value(1.0), TX(5028)})}) : listed({listed({Value(0.0), TX(5024)}), listed({Value(0.45), TX(5025)}), listed({Value(1.0), TX(1832)})}));
{ Value x_121897 = add(a2_121892, Value(0.3));
for (; less(x_121897, b_121893, 0); (void)(x_121897 = add(x_121897, Value(1.5)))) {
(void)({ const Value t298419 = p_121891; ({ const Value t298420[] = {x_121897, y_121894, Value(0.09), Value(0.62), (truthy(get(o_121895, NM(584), SITE(202046))) ? TX(18129) : TX(1832))}; invoke(t298419, NM(61), SITE(202047), t298420, uint32_t(5)); }); });
} }
(void)({ const Value t298421 = p_121891; ({ const Value t298422[] = {a2_121892, add(y_121894, Value(0.34)), Value((num(b_121893) - num(a2_121892))), Value(0.3), ({ const Value t298423 = p_121891; ({ Arr* t298424 = array(5); t298424->push(Value(0.0)); t298424->push(add(y_121894, Value(0.34))); t298424->push(Value(0.0)); t298424->push(add(y_121894, Value(0.64))); spread(t298424, C7_121896); const Value t298424r = invoke(t298423, NM(127), SITE(202048), t298424->a, uint32_t(t298424->n)); keep(t298424); t298424r; }); })}; invoke(t298421, NM(61), SITE(202049), t298422, uint32_t(5)); }); });
(void)({ const Value t298425 = p_121891; ({ const Value t298426[] = {a2_121892, add(y_121894, Value(0.475)), Value((num(b_121893) - num(a2_121892))), Value(0.025), TX(18130), Value(0.0)}; invoke(t298425, NM(61), SITE(202050), t298426, uint32_t(6)); }); });
if (truthy(get(o_121895, NM(584), SITE(202051)))) {
{ double i_121898 = 0.0;
for (; ({ double t298428 = i_121898; (t298428 < ((num(b_121893) - num(a2_121892)) * 9.0)); }); (i_121898 = (i_121898 + 1.0))) {
(void)({ const Value t298429 = p_121891; ({ const Value t298430[] = {({ Value t298433 = add(a2_121892, Value(0.05)); add(t298433, Value(({ Value t298432 = ({ const Value t298431[] = {Value(i_121898), Value(3.0)}; call(G.hash_268, undefined, t298431, uint32_t(2)); }); (num(t298432) * ((num(b_121893) - num(a2_121892)) - 0.1)); }))); }), ({ Value t298435 = add(y_121894, Value(0.37)); add(t298435, Value((0.24 * num(({ const Value t298434[] = {Value(i_121898), Value(4.0)}; call(G.hash_268, undefined, t298434, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t298436[] = {Value(i_121898), Value(5.0)}; call(G.hash_268, undefined, t298436, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t298437[] = {Value(i_121898), Value(6.0)}; call(G.hash_268, undefined, t298437, uint32_t(2)); }))))), (truthy(Jmod(i_121898, 3.0)) ? TX(18131) : TX(18132)), Value(0.0)}; invoke(t298429, NM(472), SITE(202052), t298430, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 190346
Value w22905(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122028 = c[0]; 
return ({ const Value t298712[] = {p2_122028, TX(2), Value(object())}; call(G.box9_2475, undefined, t298712, uint32_t(3)); });
}
// over 190545
Value w22937(const Call& c) { (void)c;     Value p_122107 = c[0]; 
(void)({ const Value t298952 = p_122107; ({ const Value t298953[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4786), Value(0.02)}; invoke(t298952, NM(117), SITE(202316), t298953, uint32_t(3)); }); });
(void)({ const Value t298954 = p_122107; ({ const Value t298955[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17848)}; invoke(t298954, NM(124), SITE(202317), t298955, uint32_t(2)); }); });
(void)({ const Value t298956 = p_122107; ({ const Value t298957[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t298956, NM(470), SITE(202318), t298957, uint32_t(5)); }); });
return undefined;
}
// function 190554
Value w22940(const Call& c) { (void)c;      
return Value(0.0);
}
// live 190760
Value w22980(const Call& c) { (void)c;     Value p_122204 = c[0]; Value t_122205 = c[1]; Value q2_122206 = c[2]; 
(void)({ const Value t299281 = p_122204; ({ const Value t299282[] = {Value(3.5), Value(0.0), Value(function(w22981, "", 1, {q2_122206}, 2))}; invoke(t299281, NM(638), SITE(202458), t299282, uint32_t(3)); }); });
(void)({ const Value t299283 = q2_122206; ({ const Value t299284[] = {p_122204, t_122205, TX(2652), Value(4.95), made(SHAPE(3148), {Value(1.0), TX(1324), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t299283, NM(2205), SITE(202459), t299284, uint32_t(6)); }); });
return undefined;
}
// function 191536
Value w23109(const Call& c) { (void)c;   const Value t_122540 = c.fn->held_()[0];  Value p2_122545 = c[0]; 
return ({ const Value t300272 = p2_122545; ({ const Value t300273[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(3189), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_122540) * 40.0))})}; invoke(t300272, NM(1146), SITE(202886), t300273, uint32_t(5)); }); });
}
// over 191595
Value w23125(const Call& c) { (void)c;     Value p_122589 = c[0]; 
return ({ const Value t300372 = p_122589; ({ const Value t300373[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t300372, NM(470), SITE(202933), t300373, uint32_t(5)); }); });
}
// function 191596
Value w23127(const Call& c) { Globals& G = *now_; (void)c;     Value p_122591 = c[0]; Value w_122592 = c[1]; Value h4_122593 = c[2]; 
(void)({ const Value t300375 = p_122591; ({ const Value t300376[] = {Value((-0.1)), Value((-0.1)), add(w_122592, Value(0.2)), add(h4_122593, Value(0.2)), TX(18258), Value(0.0)}; invoke(t300375, NM(61), SITE(202934), t300376, uint32_t(6)); }); });
for (Walk t300377(listed({Value(0.12), Value(0.56)})); t300377.next();) { Value a2_122594 = t300377.now();
(void)({ const Value t300378 = p_122591; ({ const Value t300379[] = {a2_122594, Value((num(h4_122593) * 0.42)), Value(0.34), h4_122593, TX(18467), G.INK22_6622, Value(0.01), Value(0.003)}; invoke(t300378, NM(61), SITE(202935), t300379, uint32_t(8)); }); });
}
(void)({ const Value t300380 = p_122591; ({ const Value t300381[] = {Value((-0.1)), Value((-0.1)), add(w_122592, Value(0.2)), Value((num(h4_122593) * 0.4)), ({ const Value t300382 = p_122591; ({ const Value t300383[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_122593) * 0.3)), listed({Value(0.0), TX(18357)}), listed({Value(1.0), TX(18468)})}; invoke(t300382, NM(127), SITE(202936), t300383, uint32_t(6)); }); }), G.INK22_6622}; invoke(t300380, NM(61), SITE(202937), t300381, uint32_t(6)); }); });
(void)({ const Value t300384 = p_122591; ({ const Value t300385[] = {listed({listed({Value((-0.1)), Value((num(h4_122593) * 0.1))}), listed({add(w_122592, Value(0.1)), Value((num(h4_122593) * 0.1))}), listed({add(w_122592, Value(0.1)), Value((num(h4_122593) * 0.17))}), listed({Value((-0.1)), Value((num(h4_122593) * 0.17))})}), TX(18469), Value(0.0)}; invoke(t300384, NM(124), SITE(202938), t300385, uint32_t(3)); }); });
return undefined;
}
// bracket 191761
Value w23157(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122693 = c[0]; 
return ({ const Value t300682[] = {Value(0.74), Value(0.0), Value(function(w23158, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(2111), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(4247), Value((-16.0)), Value(0.5)})}), Value(function(w23159, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300682, uint32_t(4)); });
}
// function 191793
Value w23166(const Call& c) { Globals& G = *now_; (void)c;     Value p_122723 = c[0]; Value w_122724 = c[1]; Value h4_122725 = c[2]; Value q3_122726 = c[3]; 
(void)({ const Value t300740[] = {p_122723, w_122724, h4_122725, ({ Obj* t300741 = object(4); copyInto(t300741, G.NIGHTFIELD_6664); t300741->put(NM(8), Value(0.62)); t300741->put(NM(152), Value(0.34)); t300741->put(NM(670), Value(0.0)); Value{t300741}; })}; call(G.FAR15_6674, undefined, t300740, uint32_t(4)); });
Value f3_122727 = ({ const Value t300745 = ({ Value t300743; t300743 = ({ const Value t300744 = get(q3_122726, NM(267), SITE(203101)); if (t300744.none()) goto L300742; get(t300744, NM(116), SITE(203102)); }); L300742: t300743; }); truthy(t300745) ? t300745 : Value(object()); });
(void)({ const Value t300746[] = {p_122723, w_122724, Value((num(h4_122725) * 0.5)), TX(18525), TX(18526), Value(110.0), Value(0.2)}; call(G.grass2_6630, undefined, t300746, uint32_t(7)); });
if (truthy(get(f3_122727, NM(100), SITE(203103)))) {
{
(void)({ const Value t300747[] = {p_122723, Value((-0.1)), Value(0.5), Value((num(h4_122725) * 0.34)), Value(object())}; call(G.rail2_6635, undefined, t300747, uint32_t(5)); });
(void)({ const Value t300748 = p_122723; ({ const Value t300749[] = {glue({TX(18527), Value(((num(h4_122725) * 0.34) + 0.34)), TX(18528), Value(((num(h4_122725) * 0.34) + 0.2)), TX(18529), Value(((num(h4_122725) * 0.34) + 0.34)), TX(1829), Value(((num(h4_122725) * 0.34) + 0.64)), TX(18528), Value(((num(h4_122725) * 0.34) + 0.5)), TX(4739), Value(((num(h4_122725) * 0.34) + 0.64)), TX(4008)}), ({ const Value t300750 = p_122723; ({ const Value t300751[] = {Value(0.0), Value(((num(h4_122725) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_122725) * 0.34) + 0.64)), listed({Value(0.0), TX(5024)}), listed({Value(0.45), TX(5025)}), listed({Value(1.0), TX(1832)})}; invoke(t300750, NM(127), SITE(203104), t300751, uint32_t(7)); }); }), G.INK22_6622, Value(0.004)}; invoke(t300748, NM(473), SITE(203105), t300749, uint32_t(4)); }); });
(void)({ const Value t300752[] = {p_122723, Value(1.5), Value(2.1), Value((num(h4_122725) * 0.34)), Value(object())}; call(G.rail2_6635, undefined, t300752, uint32_t(5)); });
}
} else {
{
(void)({ const Value t300753[] = {p_122723, Value((-0.1)), Value(0.4), Value((num(h4_122725) * 0.34)), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6635, undefined, t300753, uint32_t(5)); });
(void)({ const Value t300754 = p_122723; ({ const Value t300755[] = {Value(0.4), Value(((num(h4_122725) * 0.34) + 0.5)), Value(function(w23167, "", 1, {}, 2)), Value((-0.8))}; invoke(t300754, NM(638), SITE(203106), t300755, uint32_t(4)); }); });
(void)({ const Value t300756[] = {p_122723, Value(1.72), Value(2.1), Value((num(h4_122725) * 0.34)), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6635, undefined, t300756, uint32_t(5)); });
}
}
return undefined;
}
// function 192582
Value w23313(const Call& c) { (void)c;     Value p2_123171 = c[0]; 
return ({ const Value t301943 = get(p2_123171, NM(18), SITE(203912)); ({ const Value t301944[] = {TX(5281)}; invoke(t301943, NM(2593), SITE(203913), t301944, uint32_t(1)); }); });
}
// start 192768
Value w23345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_123237 = c[0]; 
Value e_123238 = get(s2_123237, NM(2255), SITE(204147)); Value f3_123239 = ({ const Value t302163 = self; ({ const Value t302164[] = {s2_123237}; invoke(t302163, NM(1567), SITE(204148), t302164, uint32_t(1)); }); });
return made(SHAPE(3229), {get(s2_123237, NM(677), SITE(204149)), get(get(f3_123239, NM(1077), SITE(204150)), NM(2511), SITE(204151)), get(e_123238, NM(80), SITE(204152)), glue({get(e_123238, NM(91), SITE(204153)), TX(2835), ({ const Value t302165[] = {s2_123237}; call(G.dayOf3_6001, undefined, t302165, uint32_t(1)); })}), made(SHAPE(3230), {get(f3_123239, NM(2601), SITE(204154)), get(f3_123239, NM(1000), SITE(204155)), get(e_123238, NM(516), SITE(204156)), get(get(f3_123239, NM(1077), SITE(204157)), NM(2011), SITE(204158)), get(get(f3_123239, NM(1077), SITE(204159)), NM(449), SITE(204160)), get(get(f3_123239, NM(1077), SITE(204161)), NM(459), SITE(204162)), get(get(get(f3_123239, NM(1077), SITE(204163)), NM(2511), SITE(204164)), NM(183), SITE(204165))})});
}
// function 192794
Value w23360(const Call& c) { (void)c;   const Value V5_123280 = c.fn->held_()[0];  Value c3_123291 = c[0]; 
return ({ const Value t302304 = V5_123280; ({ const Value t302305[] = {c3_123291}; invoke(t302304, NM(1502), SITE(204286), t302305, uint32_t(1)); }); });
}
// bark 194061
Value w23594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123931 = c[0]; Value t_123932 = c[1]; 
return glue({TX(18946), ({ const Value t304182[] = {({ const Value t304186 = ({ Value t304184; t304184 = ({ const Value t304185 = element(G.RIVALS_5820, id_123931); if (t304185.none()) goto L304183; get(t304185, NM(126), SITE(205784)); }); L304183: t304184; }); truthy(t304186) ? t304186 : TX(2); })}; call(G.h3_6769, undefined, t304182, uint32_t(1)); }), TX(18947), ({ const Value t304187[] = {t_123932}; call(G.h3_6769, undefined, t304187, uint32_t(1)); }), TX(2804)});
}
// function 194161
Value w23641(const Call& c) { (void)c;     Value f3_124033 = c[0]; 
return Value(!equal(element(f3_124033, 0.0), TX(3965)));
}
// setHand 195564
Value w23842(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_6912 = equal(get(G.S43_6810, NM(1230), SITE(207561)), TX(3063)));
(void)(G.heldIn_6929 = get(get(G.host4_6791, NM(219), SITE(207562)), NM(38), SITE(207563)));
(void)({ const Value t305984[] = {Value(true)}; call(G.hand6_6913, undefined, t305984, uint32_t(1)); });
(void)({ const Value t305985[] = {glue({call(G.handName_6908, undefined, nullptr, uint32_t(0)), TX(19258)}), (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) ? TX(19259) : (G.handSelf_6912 ? TX(19260) : TX(19261))), Value(1800.0)}; call(G.say4_8514, undefined, t305985, uint32_t(3)); });
return undefined;
}
// easy 195884
Value w23894(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S43_6810, NM(2548), SITE(207813)), NM(743), SITE(207814)), Value(2.0), 0));
}
// function 196357
Value w23959(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t306588 = ({ const Value t306587 = ({ const Value t306586 = ({ const bool t306585 = !truthy(G.hello_7031); !t306585 ? Value(t306585) : get(get(G.S43_6810, NM(2577), SITE(208126)), NM(1237), SITE(208127)); }); !truthy(t306586) ? t306586 : Value(!truthy(get(G.tilt_7032, NM(220), SITE(208128)))); }); !truthy(t306587) ? t306587 : Value(!equal(get(G.tilt_7032, NM(754), SITE(208129)), TX(3059))); }); !truthy(t306588) ? t306588 : Value(!equal(get(G.tilt_7032, NM(754), SITE(208130)), TX(305))); }))) {
(void)call(G.tiltNow_7035, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 196652
Value w24098(const Call& c) { Globals& G = *now_; (void)c;     Value k_124702 = c[0]; 
return ({ const Value t307375 = ({ const Value t307372 = G.ELSE2_7108; ({ const Value t307373[] = {k_124702}; invoke(t307372, NM(443), SITE(208792), t307373, uint32_t(1)); }); }); truthy(t307375) ? t307375 : Value(({ Value t307374 = element(get(G.S43_6810, NM(2577), SITE(208793)), k_124702); equal(t307374, element(G.CONTROLS_6808, k_124702)); })); });
}
// drive 197292
Value w24172(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124774 = c[0]; Value o_124775 = c[1]; 
return ({ const Value t307864 = G.runs4_7137; ({ const Value t307865[] = {car3_124774, o_124775}; invoke(t307864, NM(2009), SITE(209214), t307865, uint32_t(2)); }); });
}
// function 197726
Value w24242(const Call& c) { Globals& G = *now_; (void)c;     Value e_124867 = c[0]; 
return ({ const bool t308267 = !truthy(({ const Value t308265[] = {e_124867}; call(G.still__7187, undefined, t308265, uint32_t(1)); })); !t308267 ? Value(t308267) : ({ const Value t308266[] = {e_124867}; call(G.inSight_7177, undefined, t308266, uint32_t(1)); }); });
}
// function 197789
Value w24269(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308370 = G.tour_7129; ({ const Value t308371[] = {Value((-1.0))}; invoke(t308370, NM(2625), SITE(209601), t308371, uint32_t(1)); }); });
}
// wake6 199018
Value w24375(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on13_7248) {
{
(void)(G.on13_7248 = true);
(void)({ const Value t308831[] = {G.go3_7254, Value(0.0)}; call(global(NM(223), SITE(210043)), undefined, t308831, uint32_t(2)); });
}
}
return undefined;
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)w22, "leafwork.js:28 function"},
{(const void*)f74, "loads.js:48 at19"},
{(const void*)f78, "loads.js:56 kin"},
{(const void*)f201, "bones.js:72 ring7"},
{(const void*)f273, "carart.js:1403 ray"},
{(const void*)f321, "carart.js:1544 seam"},
{(const void*)w402, "mould.js:34 closePath"},
{(const void*)w732, "road.js:51 function"},
{(const void*)f733, "road.js:52 owns"},
{(const void*)f785, "roadkit.js:23 marksAt"},
{(const void*)f802, "gallery.js:15 ro"}, {(const void*)w802, "gallery.js:15 ro"},
{(const void*)f820, "tunnelwall.js:20 fittings"},
{(const void*)f839, "townfolk.js:56 dressed"},
{(const void*)f932, "massif.js:7 peak2"},
{(const void*)f952, "townlight.js:24 one11"},
{(const void*)w973, "figure.js:158 function"},
{(const void*)w1032, "figure.js:211 loot"},
{(const void*)w1040, "figure.js:211 club"},
{(const void*)w1087, "figure.js:215 balls"},
{(const void*)f1136, "fauna.js:287 wing4"},
{(const void*)w1212, "stationroom.js:89 function"},
{(const void*)w1300, "restplace.js:41 function"},
{(const void*)g1349, "stationlocal.js:54 function"}, {(const void*)w1349, "stationlocal.js:54 function"},
{(const void*)w1504, "stationlocal.js:149 function"},
{(const void*)w1549, "stationwild.js:17 function"},
{(const void*)w1584, "stationwild.js:30 function"},
{(const void*)g1697, "stationrest.js:45 function"}, {(const void*)w1697, "stationrest.js:45 function"},
{(const void*)w1716, "stationrest.js:54 function"},
{(const void*)w1729, "stationrest.js:59 function"},
{(const void*)w1739, "stationrest.js:63 function"},
{(const void*)g1821, "stationplays.js:25 poo"}, {(const void*)w1821, "stationplays.js:25 poo"},
{(const void*)g1843, "stationmoon.js:16 function"}, {(const void*)w1843, "stationmoon.js:16 function"},
{(const void*)w1847, "stationmoon.js:16 function"},
{(const void*)w1859, "stationmoon.js:20 function"},
{(const void*)w1928, "stationway.js:57 function"},
{(const void*)f2032, "weather.js:241 fromReport"},
{(const void*)w2068, "shopwrecks.js:42 function"},
{(const void*)w2087, "roadcut.js:18 function"},
{(const void*)w2107, "roadcut.js:43 function"},
{(const void*)w2190, "roadpaint.js:73 function"},
{(const void*)f2263, "light.js:167 w"},
{(const void*)w2389, "roadview.js:516 function"},
{(const void*)f2400, "roadview.js:534 trees4"}, {(const void*)w2400, "roadview.js:534 trees4"},
{(const void*)w2482, "roadview.js:679 function"},
{(const void*)f2521, "roadview.js:759 base11"},
{(const void*)f2540, "roadview.js:809 shadow3"},
{(const void*)f2570, "roadview.js:877 skip"},
{(const void*)w2659, "roadview.js:320 function"},
{(const void*)w2798, "nevadaview.js:110 function"},
{(const void*)w2816, "nevadaview.js:136 function"},
{(const void*)f2915, "nevadaland.js:167 stucco"},
{(const void*)f2946, "nevadacanyon.js:63 flush2"},
{(const void*)w2974, "nevadacity.js:155 function"},
{(const void*)f3033, "africaview.js:100 mat5"}, {(const void*)w3033, "africaview.js:100 mat5"},
{(const void*)f3206, "asiaplaces.js:100 oldstreet"},
{(const void*)f3237, "africaplaces.js:45 at19"},
{(const void*)w3329, "floridaview.js:331 function"},
{(const void*)f3375, "floridaplaces.js:128 band7"},
{(const void*)w3484, "mooncity.js:97 function"},
{(const void*)f3580, "mooncity.js:193 side8"},
{(const void*)w3624, "mooncity.js:247 paint"},
{(const void*)w3754, "dreamview.js:170 function"},
{(const void*)w3861, "japantokyo.js:135 function"},
{(const void*)f4058, "coarse.js:40 crowns"},
{(const void*)f4097, "bridges.js:12 Q6"},
{(const void*)w4226, "gorge.js:16 tri2"},
{(const void*)w4239, "gorge.js:56 function"},
{(const void*)w4284, "sown.js:11 function"},
{(const void*)f4350, "roofs.js:100 pumps2"},
{(const void*)w4531, "canyon.js:28 function"},
{(const void*)f4608, "form3.js:102 sideWindows"},
{(const void*)w4650, "form3.js:158 function"},
{(const void*)f4678, "form3.js:136 back6"},
{(const void*)f4751, "houses.js:34 deep4"},
{(const void*)f4945, "tokyo.js:31 deck3"},
{(const void*)f4952, "tokyo.js:35 up6"}, {(const void*)w4952, "tokyo.js:35 up6"},
{(const void*)w4986, "wetland.js:10 function"},
{(const void*)f5024, "skin.js:18 sx"},
{(const void*)w5097, "solid.js:39 function"},
{(const void*)f5218, "solid.js:134 four4"},
{(const void*)w5243, "solid.js:145 function"},
{(const void*)f5275, "out.js:79 s2"},
{(const void*)f5280, "fleet.js:8 add11"},
{(const void*)f5335, "rear.js:61 drops"},
{(const void*)f5338, "rear.js:67 rainy"},
{(const void*)f5340, "rear.js:68 show2"},
{(const void*)w5538, "realnames.js:20 real2"},
{(const void*)w5574, "builder.js:90 function"},
{(const void*)w5579, "builder.js:104 function"},
{(const void*)w5591, "builder.js:119 function"},
{(const void*)w5654, "builder.js:69 ok"},
{(const void*)f5661, "builder.js:98 steps3"},
{(const void*)f5676, "story.js:541 joining"},
{(const void*)f5678, "story.js:545 begin4"}, {(const void*)w5678, "story.js:545 begin4"},
{(const void*)f5714, "careerroad.js:18 u"},
{(const void*)w5749, "careerroad.js:64 function"},
{(const void*)w5766, "career.js:75 function"},
{(const void*)f5854, "career.js:473 tell2"},
{(const void*)w5997, "career.js:937 function"},
{(const void*)f6000, "career.js:940 firstRace"},
{(const void*)f6034, "shoprudy.js:9 plan4"}, {(const void*)w6034, "shoprudy.js:9 plan4"},
{(const void*)w6046, "shoprudy.js:31 function"},
{(const void*)f6239, "shopdrive.js:34 hang3"},
{(const void*)w6266, "shopdrive.js:48 function"},
{(const void*)w6316, "shophome.js:64 function"},
{(const void*)w6438, "shopshed.js:219 fx"},
{(const void*)w6477, "shopshed.js:263 function"},
{(const void*)w6554, "shopacts.js:18 function"},
{(const void*)w6725, "shopbig.js:15 at"},
{(const void*)w6762, "shopbig.js:74 function"},
{(const void*)w6813, "careerfield.js:16 function"},
{(const void*)w6995, "draw.js:94 constructor"},
{(const void*)w7012, "draw.js:132 function"},
{(const void*)w7069, "draw.js:244 wear"},
{(const void*)w7075, "draw.js:255 function"},
{(const void*)w7129, "draw.js:326 function"},
{(const void*)w7195, "dials2.js:71 function"},
{(const void*)w7311, "dials2.js:376 function"},
{(const void*)w7418, "dials.js:128 hue"},
{(const void*)w7445, "dials.js:151 oilT"},
{(const void*)w7448, "dials.js:151 press"},
{(const void*)w7456, "dials.js:172 live"},
{(const void*)w7495, "dials.js:278 live"},
{(const void*)w7575, "dials.js:416 function"},
{(const void*)w7589, "dials.js:427 cell"},
{(const void*)f7721, "clocks.js:155 a2"},
{(const void*)w7827, "report.js:23 fault"},
{(const void*)f7872, "ready.js:36 r4"},
{(const void*)w8043, "threewheel.js:21 function"},
{(const void*)w8091, "traffic.js:16 function"},
{(const void*)w8196, "traffic.js:259 back"},
{(const void*)w8278, "traffic.js:406 lamps"},
{(const void*)w8309, "traffic.js:465 face"},
{(const void*)w8313, "traffic.js:467 back"},
{(const void*)w8326, "traffic.js:482 drawbar"},
{(const void*)w8371, "traffic.js:559 rear"},
{(const void*)w8445, "traffic.js:666 face"},
{(const void*)w8471, "eight.js:20 band2"},
{(const void*)w8518, "eight.js:573 draw"},
{(const void*)w8568, "bones.js:20 HAND"},
{(const void*)w8573, "bones.js:23 TORSO"},
{(const void*)w8670, "carart.js:1486 mix4"},
{(const void*)f8671, "carart.js:1486 f3"},
{(const void*)w8774, "young.js:482 dash"},
{(const void*)w8799, "young.js:665 draw"},
{(const void*)w8888, "street.js:286 front"},
{(const void*)w8910, "street.js:484 rear"},
{(const void*)w8941, "icons.js:34 wheelM"},
{(const void*)f8963, "icons.js:308 p"},
{(const void*)w9101, "cars2.js:395 rear"},
{(const void*)w9127, "groupc.js:139 draw"},
{(const void*)w9130, "groupc.js:185 bonnet"},
{(const void*)w9150, "hoods.js:27 jets"},
{(const void*)w9196, "hoods.js:91 draw"},
{(const void*)w9263, "room.js:64 mirror"},
{(const void*)w9282, "young.js:63 door"},
{(const void*)w9396, "mould.js:15 grown2"},
{(const void*)w9424, "form.js:40 rect"},
{(const void*)w9487, "germanyview.js:57 rowers"},
{(const void*)w9525, "germanyview.js:131 dykesheep"},
{(const void*)w9548, "germanchurches.js:54 paintChurch"},
{(const void*)w9558, "germanydom.js:7 bank"},
{(const void*)w9614, "slabs.js:32 slabTop"},
{(const void*)w9690, "pumproofs.js:63 function"},
{(const void*)f9711, "germanystation.js:38 face7"},
{(const void*)f9800, "alpsview.js:70 sag"},
{(const void*)f9821, "alpsview.js:92 veil4"},
{(const void*)w9878, "germanysights.js:4 river2"},
{(const void*)w9934, "germanysights.js:112 function"},
{(const void*)w9947, "germanysights.js:137 farmstead"},
{(const void*)w10187, "roadkit.js:36 postKind"},
{(const void*)w10197, "gallery.js:4 dim3"},
{(const void*)w10232, "roadside.js:60 rail"},
{(const void*)w10366, "shadows.js:12 each"},
{(const void*)w10368, "meadow.js:10 function"},
{(const void*)w10447, "roadcars.js:178 function"},
{(const void*)w10470, "roadhorn.js:65 horn"},
{(const void*)w10615, "roadsolid.js:35 constructor"},
{(const void*)w10690, "roadhand.js:58 ask"},
{(const void*)w10699, "roadhand.js:80 beside"},
{(const void*)w10831, "traffic.js:138 asks"},
{(const void*)w10853, "traffic.js:255 function"},
{(const void*)w10903, "roadage.js:78 function"},
{(const void*)w10934, "roadage.js:114 function"},
{(const void*)w10955, "roadage.js:148 function"},
{(const void*)w11070, "figure.js:93 binoc"},
{(const void*)w11081, "figure.js:104 golf"},
{(const void*)w11091, "figure.js:114 slap"},
{(const void*)w11199, "stationroom.js:24 function"},
{(const void*)g11221, "stationroom.js:62 guest"}, {(const void*)w11221, "stationroom.js:62 guest"},
{(const void*)w11282, "roadstop.js:98 shop"},
{(const void*)w11338, "restplace.js:18 function"},
{(const void*)g11501, "stationplays.js:132 function"}, {(const void*)w11501, "stationplays.js:132 function"},
{(const void*)w11656, "stationlife.js:217 indoors"},
{(const void*)w11784, "roadherd.js:17 function"},
{(const void*)w11805, "roadherd.js:65 function"},
{(const void*)w11913, "cloudpaint.js:146 function"},
{(const void*)w12013, "weather.js:90 function"},
{(const void*)w12029, "weather.js:189 pools"},
{(const void*)w12039, "weather.js:214 function"},
{(const void*)w12044, "drift.js:7 share2"},
{(const void*)w12049, "wild.js:12 when"},
{(const void*)w12164, "weatherview.js:89 function"},
{(const void*)w12367, "crops.js:15 mixc2"},
{(const void*)w12554, "roadview.js:166 function"},
{(const void*)w12600, "alpssights.js:55 function"},
{(const void*)w12656, "alpsvillage.js:24 r"},
{(const void*)w12702, "alpsland.js:22 function"},
{(const void*)w12754, "alpsregions.js:24 species"},
{(const void*)w12789, "alpslittles.js:38 watertrough"},
{(const void*)w12794, "alpslittles.js:45 wrestling"},
{(const void*)w12872, "nevadaview.js:25 set4"},
{(const void*)w12903, "nevadaview.js:64 function"},
{(const void*)w12984, "nevadaview.js:282 dogs"},
{(const void*)w12999, "nevadaview.js:299 dino"},
{(const void*)w13114, "nevadaregions.js:35 species"},
{(const void*)w13115, "nevadaregions.js:37 function"},
{(const void*)w13186, "nevadasights.js:42 stampmill"},
{(const void*)w13305, "nevadalittles.js:12 snowy6"},
{(const void*)f13405, "nevadalittles.js:134 R6"},
{(const void*)w13556, "africaplants.js:20 palm3"},
{(const void*)w13589, "africaplants.js:35 lala"},
{(const void*)w13659, "africalittles.js:47 cheetah"},
{(const void*)w13667, "africalittles.js:54 hipponight"},
{(const void*)w13668, "africalittles.js:56 flamingos"},
{(const void*)w13702, "africalittles.js:83 tailor"},
{(const void*)w13728, "africaview.js:14 ripple"},
{(const void*)w13851, "africamarket.js:6 function"},
{(const void*)w13865, "africamarket.js:19 plastic"},
{(const void*)w13907, "africamarket.js:56 kinds"},
{(const void*)w14060, "asiaview.js:343 rear"},
{(const void*)w14108, "asiaview.js:458 function"},
{(const void*)w14142, "asiaplaces.js:145 floatvillage"},
{(const void*)w14197, "asiaplaces.js:210 nightmarket"},
{(const void*)w14236, "africaplaces.js:7 flip2"},
{(const void*)w14330, "africaplaces.js:200 faded"},
{(const void*)w14335, "africaplaces.js:207 function"},
{(const void*)w14621, "floridaview.js:170 marina"},
{(const void*)f14696, "floridaview.js:256 man4"},
{(const void*)w14716, "floridaview.js:278 function"},
{(const void*)w14792, "floridaplaces.js:158 function"},
{(const void*)w15050, "moonplace.js:16 glass"},
{(const void*)w15078, "moonstamp.js:17 line"},
{(const void*)w15087, "moonstamp.js:35 step2"},
{(const void*)w15127, "moontown.js:13 function"},
{(const void*)w15156, "moontown.js:55 chess"},
{(const void*)w15181, "moontown.js:82 orchard"},
{(const void*)w15193, "moontown.js:97 bikes"},
{(const void*)f15403, "moonstation.js:72 mat5"}, {(const void*)w15403, "moonstation.js:72 mat5"},
{(const void*)w15503, "japankit.js:7 hourOf"},
{(const void*)w15504, "japankit.js:9 JF"},
{(const void*)w15539, "japankit.js:50 function"},
{(const void*)f15583, "japankit.js:116 add11"},
{(const void*)w15636, "japantokyo.js:157 suburb"},
{(const void*)w15638, "japantokyo.js:160 townhouse2"},
{(const void*)w15659, "japantowns.js:43 storehouse"},
{(const void*)w15686, "japanplaces.js:29 greenhouses"},
{(const void*)w15778, "japanlittles.js:26 step3"},
{(const void*)w15890, "japanlittles.js:145 snowman"},
{(const void*)f15907, "japancars.js:37 r4"},
{(const void*)w15997, "track.js:50 knot"},
{(const void*)w16175, "roofs.js:112 function"},
{(const void*)w16275, "sites.js:37 lamp"},
{(const void*)w16344, "sites.js:137 odds"},
{(const void*)w16360, "sites.js:145 rope"},
{(const void*)w16500, "moon.js:8 fogAt"},
{(const void*)w16537, "moon.js:56 add11"},
{(const void*)w16558, "moon.js:74 function"},
{(const void*)w16574, "moon.js:89 function"},
{(const void*)w16653, "moon.js:152 function"},
{(const void*)w16697, "moon.js:161 function"},
{(const void*)f16708, "moon.js:166 P15"},
{(const void*)w16763, "moon.js:235 function"},
{(const void*)w16914, "skyline.js:8 nevada"},
{(const void*)w16986, "scene.js:116 function"},
{(const void*)w17034, "scene.js:192 line10"},
{(const void*)w17055, "scene.js:207 function"},
{(const void*)w17077, "scene.js:224 function"},
{(const void*)w17141, "scene.js:287 signal"},
{(const void*)w17145, "scene.js:291 fence"},
{(const void*)w17152, "scene.js:294 function"},
{(const void*)w17176, "scene.js:312 function"},
{(const void*)f17213, "scene.js:373 STREET2"},
{(const void*)w17240, "scene.js:402 at19"},
{(const void*)w17284, "scene.js:469 function"},
{(const void*)w17346, "pen.js:38 function"},
{(const void*)w17467, "mirror.js:7 warm13"},
{(const void*)w17557, "moonview.js:48 function"},
{(const void*)w17575, "moonview.js:85 white"},
{(const void*)w17636, "others.js:10 dumb"},
{(const void*)w17646, "others.js:40 place"},
{(const void*)w17661, "others.js:59 beam"},
{(const void*)w17737, "view.js:37 sure"},
{(const void*)w17814, "view.js:175 function"},
{(const void*)w17850, "cab.js:26 state"},
{(const void*)w17857, "cab.js:38 unlike"},
{(const void*)w17917, "glass.js:95 function"},
{(const void*)w17925, "crash.js:1 Wreck"},
{(const void*)w17944, "scene.js:21 P14"},
{(const void*)w18055, "scene.js:424 rest"},
{(const void*)w18136, "crash.js:44 step"},
{(const void*)w18164, "crash.js:126 function"},
{(const void*)w18225, "strip.js:27 broken"},
{(const void*)w18365, "ground.js:6 paved2"},
{(const void*)w18423, "manual.js:13 constructor"},
{(const void*)w18428, "manual.js:64 nudged"},
{(const void*)w18472, "rivals.js:71 revs"},
{(const void*)w18522, "eveningroad.js:44 now"},
{(const void*)w18646, "crowd.js:260 function"},
{(const void*)w18836, "surroundlife.js:175 function"},
{(const void*)w18873, "surroundlife.js:206 eve5"},
{(const void*)w18975, "surround.js:110 function"},
{(const void*)w19007, "surround.js:145 function"},
{(const void*)w19354, "announcer.js:107 write"},
{(const void*)w19421, "stage.js:119 function"},
{(const void*)w19456, "venue.js:27 wander"},
{(const void*)w19749, "jolt.js:22 step"},
{(const void*)w19796, "tour.js:76 rest3"},
{(const void*)f19853, "tour.js:226 lit8"},
{(const void*)w19861, "tour.js:247 flat12"},
{(const void*)w20071, "others.js:17 rnd"},
{(const void*)w20182, "story.js:96 none"},
{(const void*)w20258, "story.js:240 tease"},
{(const void*)w20340, "story.js:368 ask"},
{(const void*)w20379, "story.js:435 with"},
{(const void*)w20402, "story.js:486 function"},
{(const void*)w20520, "career.js:240 function"},
{(const void*)w20667, "career.js:500 ok"},
{(const void*)w20679, "career.js:503 function"},
{(const void*)w20707, "career.js:554 function"},
{(const void*)w20740, "career.js:572 check"},
{(const void*)w20767, "career.js:600 function"},
{(const void*)w20784, "career.js:626 no"},
{(const void*)w20868, "career.js:924 suits3"},
{(const void*)w20934, "career.js:1014 function"},
{(const void*)w21019, "career.js:1056 function"},
{(const void*)f21061, "careerrun.js:36 id"},
{(const void*)w21173, "shopmarta.js:1 still"},
{(const void*)w21339, "shopollie.js:102 function"},
{(const void*)w21419, "shopollie.js:183 function"},
{(const void*)w21440, "shopollie.js:191 function"},
{(const void*)w21448, "shophome.js:1 HIGH"},
{(const void*)w21516, "shopdrive.js:66 function"},
{(const void*)w21517, "shopdrive.js:67 function"},
{(const void*)w21519, "shopdrive.js:67 function"},
{(const void*)w21656, "shophome.js:146 function"},
{(const void*)w21827, "shoplines.js:36 function"},
{(const void*)w21896, "shoplife.js:36 function"},
{(const void*)w21901, "shoplife.js:37 at"},
{(const void*)w22108, "shop.js:92 function"},
{(const void*)w22237, "shopdeal.js:104 function"},
{(const void*)w22266, "shopbig.js:61 hourOf2"},
{(const void*)w22336, "firstplaces.js:57 function"},
{(const void*)w22576, "tin.js:104 function"},
{(const void*)w22717, "weekcard.js:113 prace"},
{(const void*)w22719, "weekcard.js:113 back"},
{(const void*)w22724, "weekcard.js:118 pjob"},
{(const void*)w22800, "weekcard.js:170 function"},
{(const void*)w22845, "weekcard.js:196 pick5"},
{(const void*)w22878, "storyart.js:26 rail2"},
{(const void*)w22905, "storyart.js:55 function"},
{(const void*)w22937, "storyart.js:79 over"},
{(const void*)w22940, "storyart.js:84 function"},
{(const void*)w22980, "storyart.js:102 live"},
{(const void*)w23109, "storyart.js:174 function"},
{(const void*)w23125, "storyart.js:181 over"},
{(const void*)w23127, "storyart.js:182 function"},
{(const void*)w23157, "storyart.js:193 bracket"},
{(const void*)w23166, "storyart.js:196 function"},
{(const void*)w23313, "storyview.js:46 function"},
{(const void*)w23345, "roadpages.js:28 start"},
{(const void*)w23360, "roadpages.js:42 function"},
{(const void*)w23594, "careerview.js:160 bark"},
{(const void*)w23641, "careerview.js:210 function"},
{(const void*)w23842, "main.js:273 setHand"},
{(const void*)w23894, "main.js:306 easy"},
{(const void*)w23959, "main.js:374 function"},
{(const void*)w24098, "main.js:474 function"},
{(const void*)w24172, "main.js:553 drive"},
{(const void*)w24242, "main.js:621 function"},
{(const void*)w24269, "main.js:634 function"},
{(const void*)w24375, "makerwork.js:4 wake6"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
